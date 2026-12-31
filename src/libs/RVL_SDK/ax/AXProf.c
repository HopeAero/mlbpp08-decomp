#include <revolution/AX.h>

extern BOOL __AXProfileInitialized;
extern AXPROFILE* __AXProfile;
extern u32 __AXMaxProfiles;
extern u32 __AXCurrentProfile;

AXPROFILE* __AXGetCurrentProfile(void) {
    if (__AXProfileInitialized) {
        AXPROFILE* prof = &__AXProfile[__AXCurrentProfile];

        __AXCurrentProfile++;
        __AXCurrentProfile %= __AXMaxProfiles;

        return prof;
    }

    return NULL;
}

AXPROFILE * __AXProfile;
u32 __AXMaxProfiles;
u32 __AXCurrentProfile;
BOOL __AXProfileInitialized;
