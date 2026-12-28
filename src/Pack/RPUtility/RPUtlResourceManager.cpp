#include <Pack/RPUtility/RPUtlResourceManager.h>

#include <Pack/RPSystem/RPSysResourceManager.h>

RP_SINGLETON_IMPL(RPUtlResourceManager);

inline RPUtlResourceManager::RPUtlResourceManager() {
    for (int i = 0; i < ArchiveCount; ++i) {
        mpArchives[i] = NULL;
    }

    mpArchives[StaticCommon] =
        RP_GET_INSTANCE(RPSysResourceManager)->GetStaticCommonArchive();
    mpArchives[StaticLocal] =
        RP_GET_INSTANCE(RPSysResourceManager)->GetStaticLocalArchive();
}

RPUtlResourceManager::~RPUtlResourceManager() {}

void RPUtlResourceManager::LoadCommonArchive() {
    mpArchives[GameCommon] = RPSysResourceManager::LoadGameCommonArchive();
}

void RPUtlResourceManager::LoadLocalArchive() {
    mpArchives[GameLocal] = RPSysResourceManager::LoadGameLocalArchive();
}

void RPUtlResourceManager::LoadStageArchive(const char* pName) {
    mpArchives[GameStage] = RPSysResourceManager::LoadGameStageArchive(pName);
}

void* RPUtlResourceManager::GetFile(const char* pName, ArchiveType type) const {
    return RPSysResourceManager::GetFileFromArchive(mpArchives[type], pName);
}

EGG::Archive* RPUtlResourceManager::GetArchive(ArchiveType type) const {
    return mpArchives[type];
}
