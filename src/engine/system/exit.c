/* Functions from 0x80051474 to 0x80053924. */
#include "common.h"
#include "engine/gfx/gfx.h"
#include "engine/types.h"
#include "engine/system/engine.h"
#include "unk8003E330.h"
#include "engine/gfx/home_menu.h"
#include "engine/sound/sound_voice.h"
#include "engine/system/exit.h"
#include "engine/system/sound.h"


#pragma cplusplus on


#pragma cplusplus reset


extern struct { u8 unk0[32]; } gMem2Heap;
extern s32 gExitMode;
extern s32 gExitState;
extern u8 gResetCallbackSet;
extern u8 lbl_8031AE59;
void Exit_OnResetButton(void);
void Exit_OnPowerButton(void);
void OSSetResetCallback(void (*)(void));
void OSSetPowerCallback_800A5A80(void (*)(void));
void HBMStartBlackOut(void);
void Exit_Finish(void);

#pragma cplusplus on

#pragma cplusplus on
extern "C" { void WPADControlMotor(s32, s32); }

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" { void PADControlMotor(s32, s32); }

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma push
#pragma ppc_iro_level 1

#pragma pop

#pragma dont_inline on

#pragma dont_inline reset

#pragma schedule twice
#pragma scheduling reset


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma scheduling 603
#pragma scheduling 750
#pragma scheduling once

#pragma scheduling reset
#pragma scheduling reset

#pragma push
#pragma fp_contract off

#pragma push
#pragma fp_contract off
#pragma ppc_iro_level 1

#pragma pop

#pragma pop
#pragma push
#pragma fp_contract off
#pragma ppc_iro_level 1

#pragma pop


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma opt_propagation off

#pragma opt_propagation reset
#pragma cplusplus reset
#pragma push
#pragma cplusplus on
#pragma function_align 4
extern "C" {
M2C_UNK VIWaitForRetrace();
}
#pragma push
#pragma use_lmw_stmw on
#pragma opt_propagation off
#pragma dont_inline on
#pragma cplusplus on
#pragma cplusplus reset
#pragma pop

#pragma pop

#pragma cplusplus on
#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset
#pragma cplusplus reset

#pragma push
#pragma dont_inline on
#pragma opt_optimizecontrolflow off

#pragma pop

#pragma opt_propagation off

#pragma opt_propagation reset


#pragma use_lmw_stmw on
#pragma opt_propagation off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_propagation reset
#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw off

#pragma use_lmw_stmw reset

#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus reset
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset

#pragma scheduling on
#pragma scheduling reset

#pragma dont_inline on
#pragma scheduling 603
#pragma scheduling on
#pragma scheduling reset
#pragma scheduling reset
#pragma dont_inline reset

#pragma peephole on

#pragma peephole reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma optimize_for_size on
#pragma optimize_for_size reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma optimize_for_size on
#pragma optimize_for_size reset

#pragma scheduling off
void Exit_OnResetButton(void) {
    extern s8 gResetIgnored;
    if ((u8)gResetIgnored == 0) {
        gExitMode = 3;
        gExitState = 1;
        return;
    }
    gResetCallbackSet = 0;
}

void Exit_OnPowerButton(void) {
    gExitMode = 0;
    gExitState = 1;
}
#pragma scheduling reset
s32 Exit_InstallCallbacks(void) {
    if (gResetCallbackSet == 0) {
        OSSetResetCallback(Exit_OnResetButton);
        gResetCallbackSet = 1;
    }
    OSSetPowerCallback_800A5A80(Exit_OnPowerButton);
    return 1;
}

#pragma scheduling off
void Exit_Request(s32 arg0) {
    gExitMode = arg0;
    gExitState = 1;
}
#pragma scheduling reset
void Exit_SetBlocked(s8 arg0) {
    extern u8 gExitBlocked;
    gExitBlocked = arg0;
}

u8 Exit_IsBlocked(void) {
    extern u8 gExitBlocked;
    return gExitBlocked;
}

void Exit_SetResetIgnored(s32 arg0) {
    extern s8 gResetIgnored;
    gResetIgnored = arg0;
}

void Exit_SetLoopWaiting(void) {
    extern s8 gExitLoopWaiting;
    gExitLoopWaiting = 1;
}

void Exit_SetEnabled(s8 arg0) {
    extern u8 gExitEnabled;
    gExitEnabled = arg0;
}

s32 Exit_IsExiting(void) {
    extern s32 gExitState;
    return (gExitState - 2) == 0;
}

#pragma dont_inline on
/* Run every frame: once an exit is asked for, enabled and not blocked, starts it (HBMStartBlackOut first when HomeMenu_IsOpen() is 1). */
void Exit_Update(void) {
    extern u8 gExitEnabled;
    extern u8 gExitBlocked;
    if (gResetCallbackSet == 0) {
        OSSetResetCallback(Exit_OnResetButton);
        gResetCallbackSet = 1;
    }
    switch (gExitState) {
    case 1:
        if (gExitEnabled != 0) {
            if (lbl_8031AE59 != 0) {
                lbl_8031AE59 = 0;
            } else if (gExitBlocked == 0) {
                if (HomeMenu_IsOpen() == 1) {
                    HBMStartBlackOut();
                }
                gExitState = 2;
            }
        }
        break;
    case 2:
        Exit_Finish();
        break;
    }
}

void PADControlMotor(s32, s32);
void PADRecalibrate(u32);
void WPADControlMotor(s32, s32);
s32 DVDCancelAllAsync(s32);
void VISetBlack(s32);
void GXAbortFrame(void);
void GXDrawDone(void);
void OSShutdownSystem(void);
void OSReturnToMenu(void);
void OSReturnToDataManager(void);
void OSRestart(u32);
/* Stops the motors and the disc, waits a little for the main loop, blacks the screen and shuts down, restarts or leaves as gExitMode says. */
void Exit_Finish(void) {
    M2C_UNK VIWaitForRetrace(void);
    M2C_UNK VIFlush(void);
    extern s8 gExitLoopWaiting;
    u32 i;

    PADControlMotor(0, 0);
    PADControlMotor(1, 0);
    PADRecalibrate(0xC0000000);
    WPADControlMotor(0, 0);
    WPADControlMotor(1, 0);
    WPADControlMotor(2, 0);
    WPADControlMotor(3, 0);
    while (DVDCancelAllAsync(0) == 0) {
        VIWaitForRetrace();
    }
    Sound_Post(0x400);
    Sound_StopAll();
    i = 0;
    do {
        if ((u8)gExitLoopWaiting != 0) {
            break;
        }
        VIWaitForRetrace();
        i++;
    } while (i < 10);
    Sound_GetStopFlags();
    Gfx_FinishAndCopy(Engine_GetGraphics());
    Gfx_FinishAndCopy(Engine_GetGraphics());
    VISetBlack(1);
    VIFlush();
    VIWaitForRetrace();
    GXAbortFrame();
    GXDrawDone();
    switch (gExitMode) {
        default:
            OSShutdownSystem();
            break;
        case 1:
            OSReturnToMenu();
            break;
        case 2:
            OSReturnToDataManager();
            break;
        case 3:
            OSRestart(0x30000);
            break;
    }
    for (;;) {
        VIWaitForRetrace();
    }
}

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

s8 gResetIgnored = 1;
s32 gExitMode = 3;

u8 gResetCallbackSet;
s32 gExitState;
s8 gExitLoopWaiting;
u8 gExitBlocked;
u8 lbl_8031AE59;
u8 gExitEnabled;
