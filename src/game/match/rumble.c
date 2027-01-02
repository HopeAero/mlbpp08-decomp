/* Input. Code from 0x327B3C to 0x327D84 of ovl_main. */
#include "common.h"
#include "game/match/match_state.h"
#include "game/match/types.h"
#include "engine/system/engine.h"
#include "game/match/game_state.h"

#pragma cplusplus on
class Vt327B3C {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual s32 v14(s32);
    virtual s32 v18(s32); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(void *);
};
extern "C" {
Vt327B3C *PadManager_GetRemote(void *, s32);
Vt327B3C *PadManager_GetGcPad(void *, s32);
Vt2F172C *PadManager_GetMergedPad(void *, s32);
void Pad_SetRumblePaused(void *, s32);
s32 fn_1_17C268(void);
}

extern u8 *gMatch;
extern s8 *gGameState;

/* How a controller shakes: for how long and how hard. */
struct RumbleState { s32 a; f32 b; s32 c; f32 d; };
struct RumbleEntry { s32 value; void *state; };
RumbleState lbl_1_bss_12018[4];
RumbleEntry lbl_1_data_125AA0[4] = {
    { 0, &lbl_1_bss_12018[0] }, { 0, &lbl_1_bss_12018[1] }, { 0, 0 }, { 0, 0 }
};

/* Makes the controller of a side shake, if the vibration is on. */
extern "C" void Input_StartRumble(u8 arg0, s32 arg1, u8 arg2, u8 arg3) {
    if (arg3 == fn_1_17C268()) {
        if (((MatchOptions *)((MatchTeam *)((MatchState *)gMatch)->teams[0])->options)->unk2 == 0) {
            return;
        }
        if ((((MatchState *)gMatch)->teams[0])[4] == 1) {
            return;
        }
    } else {
        if (((MatchOptions *)((MatchTeam *)((MatchState *)gMatch)->teams[1])->options)->unk2 == 0) {
            return;
        }
        if ((((MatchState *)gMatch)->teams[1])[4] == 1) {
            return;
        }
    }
    if (((GameState *)gGameState)->players == 2) {
        return;
    }
    if (((MatchState *)gMatch)->unk88 == 1) {
        return;
    }
    f32 duration = arg2;
    lbl_1_bss_12018[arg3].a = duration * (arg0 / 255.0f);
    lbl_1_bss_12018[arg3].b = 1.0f;
    lbl_1_bss_12018[arg3].c = 0;
    lbl_1_bss_12018[arg3].d = 0.0f;
    Pad_SetRumblePaused(PadManager_GetMergedPad(Engine_GetPad(), arg3), 1);
    switch (((GameState *)gGameState)->controllers[arg3]) {
    case 3:
        PadManager_GetGcPad(Engine_GetPad(), arg3)->v60((u8 *)&lbl_1_data_125AA0[arg3]);
        break;
    case 2:
        break;
    default:
        PadManager_GetRemote(Engine_GetPad(), arg3)->v60((u8 *)&lbl_1_data_125AA0[arg3]);
        break;
    }
}

/* Makes the controller shake with the bat. */
extern "C" void Input_StartSwingRumble(u8 arg0, f32 arg1, f32 arg2) {
    if (((GameState *)gGameState)->players == 0 && (((MatchState *)gMatch)->teams[0])[4] == 1) {
        return;
    }
    Input_StartRumble(255.0f * arg1, 0, arg2, arg0);
}

#pragma cplusplus reset
