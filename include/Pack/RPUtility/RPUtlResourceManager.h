#ifndef RP_UTILITY_RESOURCE_MANAGER_H
#define RP_UTILITY_RESOURCE_MANAGER_H
#include <Pack/RPSingleton.h>

//! @addtogroup rp_utility
//! @{

/**
 * @brief Provides game and pack archives to a scene.
 */
class RPUtlResourceManager {
    RP_SINGLETON_DECL(RPUtlResourceManager);

public:
    enum ArchiveType {
        GameCommon,
        GameLocal,
        GameStage,
        StaticCommon,
        StaticLocal,
        ArchiveCount
    };

    void LoadCommonArchive();
    void LoadLocalArchive();
    void LoadStageArchive(const char* pName);

    void* GetFile(const char* pName, ArchiveType type) const;
    EGG::Archive* GetArchive(ArchiveType type) const;

private:
    EGG::Archive* mpArchives[ArchiveCount]; // at 0x4
};

//! @}
#endif
