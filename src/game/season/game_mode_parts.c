/* The parts every mode of the game creates when it starts. */
#include "common.h"
#include "engine/file/files.h"
#include "game/match/match_team.h"
#include "game/types.h"
#include "engine/memory.h"
#include "engine/gfx/random.h"
#include "game/season/team_news.h"

#pragma cplusplus on
class Obj5A3F10 {
public:
    virtual ~Obj5A3F10();
};

extern "C" {
s32 gGameModeParts;
Obj5A3F10 *gGameModeCleanup;
u8 gGameModeReady;
}

class Obj5A3DEC {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual int vf2C();
};
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void GameModeParts_Create(Obj5A3DEC *arg0) {
    void *obj = Memory_New(0x1C);
    if (obj != 0) {
        obj = CleanupList_Create(obj);
    }
    gGameModeCleanup = (Obj5A3F10 *)obj;
    arg0->vf08();
    arg0->vf0C();
    arg0->vf10();
    arg0->vf14();
    arg0->vf18();
    arg0->vf1C();
    arg0->vf20();
    arg0->vf24();
    arg0->vf28();
    gGameModeParts = arg0->vf2C();
    gGameModeReady = 1;
}

#pragma opt_lifetimes off
#pragma use_lmw_stmw on
extern "C" void GameModeParts_Destroy(void) {
    if (gGameModeCleanup != 0) {
        delete gGameModeCleanup;
        gGameModeCleanup = 0;
    }
    gGameModeParts = 0;
    gGameModeReady = 0;
}
#pragma cplusplus reset
u32 Random_GetBelow_8005F600(u32 arg0);

#pragma cplusplus on
extern "C" void Random_SkipSome(void) {
    u32 n = Random_Next() & 0x7F;
    u32 i;
    for (i = 0; i < n; i++) {
        Random_GetBelow_8005F600(1);
    }
}

extern "C" int Roster_GetTablePlace(int arg0) {
    int r;
    if (arg0 < 30) return arg0 + 1;
    if (arg0 < 32) return arg0 + 35;
    r = 146;
    if (arg0 == 32) r = 0;
    return r;
}
#pragma cplusplus reset
#pragma opt_lifetimes reset
#pragma use_lmw_stmw reset
