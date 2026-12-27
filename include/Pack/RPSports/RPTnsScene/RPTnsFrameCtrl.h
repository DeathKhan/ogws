#ifndef RP_SPORTS_TNS_FRAME_CTRL_H
#define RP_SPORTS_TNS_FRAME_CTRL_H
#include <Pack/types_pack.h>

//! @addtogroup rp_tns
//! @{

/**
 * @brief Animation frame controller for Tennis
 */
class RPTnsFrameCtrl {
public:
    enum EPlayMode {
        PLAY_ONCE,
        PLAY_LOOP,
    };

    RPTnsFrameCtrl();

    void init(f32 startFrame, f32 endFrame, f32 speed, EPlayMode mode);
    void update();
    BOOL isEnd() const;

    f32 getFrame() const {
        return mFrame;
    }

private:
    f32 mFrame;      // at 0x0
    f32 mEndFrame;   // at 0x4
    f32 mSpeed;      // at 0x8
    EPlayMode mMode; // at 0xC
};

//! @}

#endif
