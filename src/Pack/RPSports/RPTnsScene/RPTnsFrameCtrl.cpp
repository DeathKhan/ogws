#include <Pack/RPSports/RPTnsScene/RPTnsFrameCtrl.h>

/**
 * @brief Constructor
 */
RPTnsFrameCtrl::RPTnsFrameCtrl() {
    mFrame = 0.0f;
    mEndFrame = 0.0f;
    mSpeed = 1.0f;
    mMode = PLAY_ONCE;
}

/**
 * @brief Initializes frame playback parameters
 */
void RPTnsFrameCtrl::init(f32 startFrame, f32 endFrame, f32 speed,
                          EPlayMode mode) {
    mFrame = startFrame;
    mEndFrame = endFrame;
    mSpeed = speed;
    mMode = mode;
}

/**
 * @brief Advances the frame counter according to the active play mode
 */
void RPTnsFrameCtrl::update() {
    mFrame += mSpeed;

    switch (mMode) {
    case PLAY_ONCE:
        if (mFrame > mEndFrame) {
            mFrame = mEndFrame;
        }
        break;

    case PLAY_LOOP:
        if (mFrame > mEndFrame) {
            mFrame -= mEndFrame;
        }
        break;
    }
}

/**
 * @brief Tests whether a one-shot animation has reached its end frame
 */
BOOL RPTnsFrameCtrl::isEnd() const {
    BOOL ended = FALSE;
    if (mMode == PLAY_ONCE && mFrame == mEndFrame) {
        ended = TRUE;
    }
    return ended;
}
