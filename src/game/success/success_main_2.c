/* SuccessMain. Code from 0x1C1630 to 0x1C33B8 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "game/success/success_state_data.h"
#include "game/match/match_state.h"
#include "game/types.h"
#include "game/success/types.h"
#include "engine/2d/update_task.h"
#include "engine/memory.h"
#include "engine/system/sound.h"
#include "game/success/success_auto_boost.h"
#include "game/success/success_event.h"
#include "game/success/success_faces.h"
#include "game/success/success_log.h"
#include "game/success/success_main.h"
#include "game/success/success_settings.h"
#include "game/success/success_stage.h"
#include "game/success/success_window.h"
#include "game/system/mode_checks_and_memory.h"
#include "engine/2d/palette_anim.h"
#include "game/match/game_root.h"
#include "game/success/success_item.h"
#include "game/success/success_match.h"
#include "game/success/success_main_data.h"
/* not from their header: this file has another function of it with other types */
#ifdef __cplusplus
extern "C" {
#endif
void *SuccessDataMenu_Get(void);
void *SuccessDataMenu_Open(void *, void *);
void *SuccessMain_Create(void *);
s32 SuccessMain_GetMarkedCommand(u8 *);
s32 SuccessMain_GetMarkedPlace(u8 *);
#ifdef __cplusplus
}
#endif
extern void SuccessMain_PickOutings(void *);
extern s16 lbl_1_bss_93EE;
extern void *lbl_1_data_46390[];
extern u16 gSuccessCommand;
struct Flags31B { u8 a : 2; u8 m : 4; u8 d : 1; u8 e : 1; };
extern u8 lbl_1_bss_BA58[];
#pragma cplusplus on
extern "C" void MatchResult_DrawExtraNumber(void *, s32 = 0);
#pragma cplusplus reset
extern s32 gSuccessPhase;
#pragma cplusplus on
struct V1C2EBC { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); };
#pragma cplusplus reset

extern MatchState *gMatch;

extern u8 lbl_1_bss_BA58[];

extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsCancelPressed(s32);
extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);
extern s32 Input_IsRightPressed(s32);
extern s32 Input_IsLeftPressed(s32);

#pragma dont_inline on

#pragma cplusplus on

#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma dont_inline reset

#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma ppc_iro_level 0

#pragma ppc_iro_level reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma fp_contract off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma fp_contract reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma ppc_iro_level 0

#pragma ppc_iro_level reset
#pragma function_align 4
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma function_align reset

#pragma ppc_iro_level reset

#pragma fp_contract off

#pragma fp_contract reset

#pragma cplusplus reset

#pragma auto_inline off

#pragma auto_inline reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma dont_inline off

#pragma dont_inline reset

#pragma dont_inline on

#pragma scheduling reset
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma peephole off
#pragma peephole on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma peephole reset

#pragma peephole reset

#pragma dont_inline reset

#pragma cplusplus on

typedef void (fn_1_1B8064_cls::*fn_1_1B8064_pmf)(s32 *);
#pragma scheduling once
#pragma dont_inline off

#pragma dont_inline reset
#pragma scheduling reset

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline off
#pragma dont_inline reset

#pragma optimize_for_size reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw off

/* pieces of the scroll bar image: [vertical, horizontal][first end, middle, last end] */

#pragma use_lmw_stmw reset

#pragma opt_propagation off

#pragma opt_propagation reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus on
extern "C" s32 Fade_StartTo(f32);
extern "C" void Fade_SetFrames(s32);
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 Fade_StartUncover(void);
extern "C" s32 Fade_StartTo(f32);
extern "C" void Fade_SetFrames(s32);
extern "C" f32 Fade_GetOpacity(void);
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

extern void* SuccessMain_Destroy(void* arg0, int arg1);
extern void SuccessMain_ForgetChild(SuccessMain *, void *arg1);
extern void SuccessMain_Release(void);
extern void SuccessMain_Update(SuccessMain *);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma cplusplus on
extern "C" u8 Player_GetMainPosition(void *);
#pragma cplusplus reset

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on
#pragma opt_lifetimes off
#pragma opt_lifetimes reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_propagation off
#pragma opt_propagation reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma opt_propagation off

#pragma opt_propagation reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma opt_propagation reset
/* Opens the View data screen of Success. */

/* Gives the View data screen, if it is open. */

extern void* gSuccessMain[];
M2C_UNK SuccessStatusPanel_Close();

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on
#pragma dont_inline on
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset
#pragma dont_inline on
#pragma dont_inline reset

/* Sets up the main screen of Success. */
void *SuccessMain_Create(void *p) {
    u8 *arg0 = (u8 *)p;
    ((void (*)(void *))SuccessWindow_Create)(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_46390);
    ((SuccessMain *)arg0)->unk5C = SuccessStage_Get();
    ((SuccessMain *)arg0)->unk60 = 0;
    ((SuccessMain *)arg0)->unk319 = 0;
    ((SuccessMain *)arg0)->unk33C = 0;
    ((SuccessMain *)arg0)->unk300 = 0;
    ((SuccessMain *)arg0)->unk301 = 1;
    ((SuccessMain *)arg0)->unk302 = 0;
    ((SuccessMain *)arg0)->unk303 = 0;
    ((SuccessMain *)arg0)->unk304 = 0;
    ((SuccessMain *)arg0)->unk305 = 1;
    ((SuccessMain *)arg0)->unk318 = 0;
    ((struct Flags31B *)(arg0 + OFFSET_OF(SuccessMain, unk31B)))->a = 0;
    ((struct Flags31B *)(arg0 + OFFSET_OF(SuccessMain, unk31B)))->d = 0;
    SuccessMain_Init(arg0);
    ((SuccessState *)lbl_1_bss_BA58)->flags138 |= 0x40;
    ((struct V1D3C0C *)arg0)->vf1C(1);
    return arg0;
}

/* Closes the main screen of Success. */
void* SuccessMain_Destroy(void* arg0, int arg1) {
    if (arg0 != 0) {
        gSuccessMain[0] = 0;
        SuccessWindow_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Forgets the screen it opened when that one closes. */
void SuccessMain_ForgetChild(SuccessMain *self, void *arg1) {
    extern void *Task_GetCaller(void);
    if (fn_1_B84E0(arg1) == 4) {
        if (Task_GetCaller() == self->unk60) {
            self->unk60 = 0;
        }
    }
    UpdateTask_OnMessage(self, arg1);
}

extern f32 Fade_GetOpacity(void);
extern void Fade_SetFrames(s32);
extern s32 Fade_StartTo(f32);
extern s32 Fade_StartUncover(void);
extern void SuccessMain_ShowAbilityPlate(void *);
extern void SuccessMain_StartIntro(void *, u8);
extern const s32 lbl_1_rodata_172E8[];
extern s32 SuccessMain_StartEntry(SuccessMain *);
extern s32 SuccessMain_RunWeek(void *);
extern s32 SuccessMain_UpdateExit(SuccessMain *);
extern void SuccessMain_HideAbilityPlate();
extern void SuccessMain_GoToMatch();
extern int SuccessMain_Close(void *);
#pragma cplusplus on
namespace q1C19D0 { extern "C" struct G1C19D0 lbl_1_bss_BA58; }
extern "C" s32 SuccessMain_RunIntro(u8 *p);
extern "C" s32 SuccessMain_RunMenu(u8 *p);
struct V1C1D68 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); };
#pragma cplusplus reset
/* Takes the main screen of Success through its steps. */
void SuccessMain_Update(SuccessMain *self) {
    switch (*(s8 *)((u8 *)self + 0x35)) {
    case 1:
        if ((u32)SuccessMain_StartEntry(self) == 1) ((struct V1D3C0C *)self)->vf1C(3);
        break;
    case 3:
        if ((u32)SuccessMain_RunWeek(self) == 1) {
            ((SuccessState *)lbl_1_bss_BA58)->flags138 |= 0x40;
            self->unk319 = 0;
            ((struct V1D3C0C *)self)->vf1C(4);
        }
        break;
    case 4:
        if ((u32)SuccessMain_UpdateExit(self) == 1) ((struct V1D3C0C *)self)->vf1C(5);
        break;
    case 5:
        if ((u32)SuccessMain_Close(self) == 1) ((struct V1D3C0C *)self)->vf1C(6);
        break;
    }
}

#pragma cplusplus on
/* Builds the main screen and decides if a scene goes first. */
s32 SuccessMain_StartEntry(SuccessMain *self) {
    if (SuccessStage_IsReady(self->unk5C) == 0) {
        return 0;
    }
    SuccessMap_Show(self->unk5C, 0);
    SuccessDate_Show((u8 *)self->unk5C);
    SuccessMain_Build(self);
    SuccessMain_ShowAbilityPlate(self);
    if ((*(const f32 *)lbl_1_rodata_172E8) != Fade_GetOpacity()) {
        Fade_SetFrames(30);
        Fade_StartTo((*(const f32 *)lbl_1_rodata_172E8));
        Fade_StartUncover();
        gSuccessCommand = 0;
    }
    if (((struct Flags1BC *)&((SuccessState *)lbl_1_bss_BA58)->flags139)->b1) {
        ((struct Flags1BC *)&((SuccessState *)lbl_1_bss_BA58)->flags139)->b1 = 0;
        SuccessMain_StartIntro(self, 1);
    } else if ((((SuccessState *)lbl_1_bss_BA58)->flags139 >> 2) & 1) {
        SuccessMain_StartIntro(self, 4);
    } else {
        SuccessMain_StartIntro(self, 0);
    }
    ((SuccessState *)lbl_1_bss_BA58)->flags138 |= 4;
    ((struct Flags1BC *)&((SuccessState *)lbl_1_bss_BA58)->flags138)->b1 = 0;
    Success_PlayMusic();
    return 1;
}

#pragma cplusplus on
#pragma dont_inline on
/* Plays one week: story events, choice of command, its result and the change of week. */
extern "C" s32 SuccessMain_RunWeek(void *arg0) {
    class V {
    public:
        virtual void v08() = 0; virtual void v0C() = 0; virtual void v10() = 0; virtual void v14() = 0; virtual void v18() = 0; virtual void v1C() = 0; virtual void v20() = 0; virtual void v24() = 0; virtual void v28() = 0;
    };
    typedef struct { u8 a[0x5C]; void *x5C; u8 b[0x2B8]; s8 x318, x319, x31A; u8 c[0x25]; s8 x340; } S;
    s32 r;
    S *p = (S *)arg0;
    if (p->x340 != 0) {
        return SuccessMain_RunIntro((u8 *)p);
    }
    switch ((s8)q1C19D0::lbl_1_bss_BA58.step) {
    default:
        q1C19D0::lbl_1_bss_BA58.unk13E = 0;
        q1C19D0::lbl_1_bss_BA58.unk2C4D = 0;
        gSuccessCommand = 0;
        p->x319 = 0;
        q1C19D0::lbl_1_bss_BA58.unk109 = 0;
        if (p->x318 != 0) {
            if (SuccessMain_GetWeekPictureStep(p) != 0) {
                break;
            }
            r = 0x17;
            if (p->x318 == 1) {
                r = 0xE;
            }
            gSuccessPhase = r;
            Sound_Post(0x409);
            return 1;
        }
        Success_PlayMusic();
        if (q1C19D0::lbl_1_bss_BA58.unk2C48 != 1 || q1C19D0::lbl_1_bss_BA58.unk2C49 != 2) {
            lbl_1_bss_93EE = 0;
            if (q1C19D0::lbl_1_bss_BA58.unk2C4A == 1 && q1C19D0::lbl_1_bss_BA58.unk2C49 >= 3 && q1C19D0::lbl_1_bss_BA58.unk2C49 <= 11) {
                lbl_1_bss_93EE |= 2;
            }
            if (lbl_1_bss_93EE == 0 && q1C19D0::lbl_1_bss_BA58.unk13A.a != 0 && Rand_Range(99) < 30) {
                lbl_1_bss_93EE |= 1;
            }
            if (lbl_1_bss_93EE != 0) {
                SuccessStage_PlayEvent(p->x5C, (void *)0x5C);
            }
        }
        q1C19D0::lbl_1_bss_BA58.step = 1;
        break;
    case 1:
        if (SuccessTalk_Get() != 0) {
            break;
        }
        r = SuccessEvent_PlayFixed(0);
        if (r == 0) {
            r = Success_PickEvent(0);
        }
        if (r == 0) {
            SuccessEvent_MarkPlaces();
            q1C19D0::lbl_1_bss_BA58.step = 3;
        } else {
            q1C19D0::lbl_1_bss_BA58.step = 2;
        }
        break;
    case 2:
        if (SuccessTalk_Get() != 0) {
            break;
        }
        SuccessEvent_MarkPlaces();
        q1C19D0::lbl_1_bss_BA58.step = 3;
        if (q1C19D0::lbl_1_bss_BA58.unk139.c) {
            return 1;
        }
        if (q1C19D0::lbl_1_bss_BA58.unk13E == 0) {
            Success_PlayMusic();
        }
        break;
    case 3:
        if (SuccessMain_GetWeekPictureStep(p) != 0) {
            break;
        }
        if (q1C19D0::lbl_1_bss_BA58.unk13E != 0) {
            SuccessMain_SpendCommand(p);
            q1C19D0::lbl_1_bss_BA58.step = 4;
            ((void (*)(void *))SuccessMain_GoToMatch)(p);
            return 1;
        }
        r = SuccessMain_RunMenu((u8 *)p);
        if (r == 3) {
            q1C19D0::lbl_1_bss_BA58.step = 4;
        } else if (r == 4) {
            return 1;
        }
        break;
    case 4:
        Success_PlayMusic();
        r = SuccessEvent_PlayFixed(1);
        if (r == 0) {
            r = Success_PickEvent(1);
        }
        if (r == 0) {
            q1C19D0::lbl_1_bss_BA58.step = 6;
        } else {
            q1C19D0::lbl_1_bss_BA58.step = 5;
        }
        break;
    case 5:
        if (SuccessTalk_Get() != 0) {
            break;
        }
        q1C19D0::lbl_1_bss_BA58.step = 6;
        if (q1C19D0::lbl_1_bss_BA58.unk139.c) {
            return 1;
        }
        Success_PlayMusic();
        break;
    case 6:
        p->x31A = 0;
        q1C19D0::lbl_1_bss_BA58.step = 7;
    case 7:
        if ((u32)SuccessMain_StartNextWeek(p) == 1) {
            q1C19D0::lbl_1_bss_BA58.step = 0;
        }
        if (p->x318 != 0) {
            SuccessMain_StartIntro(p, 3);
        }
        break;
    }
    SuccessMain_UpdateParts(p);
    ((V *)p)->v28();
    SuccessMain_UpdateWeekPicture(p);
    return 0;
}
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset
/* Takes the main screen away. */
s32 SuccessMain_UpdateExit(SuccessMain *self) {
    if (self->unk319 == 0) {
        SuccessMap_HideAtExit(self->unk5C, 0);
        self->unk319 += 1;
    } else if (self->unk319 == 1) {
        if (SuccessStage_GetFade(self->unk5C) == 0) {
            SuccessDate_Hide((u8 *)self->unk5C);
            SuccessMain_HideAbilityPlate(self);
            self->unk319 += 1;
        }
    }
    {
        s32 r = SuccessMain_UpdateParts(self);
        if (self->unk319 >= 2 && r == 0) {
            if ((s16)gSuccessCommand == 8) {
                gSuccessPhase = 8;
            }
            if (((((SuccessState *)lbl_1_bss_BA58)->flags139 >> 2) & 1) != 0) {
                SuccessMain_GoToMatch(self);
            }
            SuccessMain_Close(self);
            return 1;
        }
    }
    ((struct V1C1D68 *)self)->vf28();
    return 0;
}

extern void SuccessStatusPanel_Show(void);
extern u8 lbl_1_bss_BA58[232];
/* Closes the main screen. */
int SuccessMain_Close(void *arg0) {
    UpdateTask_SetFinished(arg0, 1);
    return 1;
}

/* Lets go of the parts of the main screen. */
void SuccessMain_Release(void) {
    extern void* gSuccessMain[];
    ((void (*)(void))SuccessMain_DestroyParts)();
    gSuccessMain[0] = 0;
}

/* Shows the plate with the player's abilities. */
void SuccessMain_ShowAbilityPlate(void *arg0) {
    s32 result = (s32)SuccessStatusPanel_Get();
    if (result == 0) {
        result = (s32)SuccessStatusPanel_Open(((SuccessMain *)arg0)->unk5C);
    }
    if (result != 0) {
        SuccessStatusPanel_Show();
    }
}

/* Hides the plate with the player's abilities. */
void SuccessMain_HideAbilityPlate(void) {
    M2C_UNK SuccessStatusPanel_Close();
    if ((s32)SuccessStatusPanel_Get() != 0) {
        SuccessStatusPanel_Close();
    }
}

/* Sends the game to the phase of the match that is waiting. */
void SuccessMain_GoToMatch(void) {
    if (((SuccessState *)lbl_1_bss_BA58)->matchKind == 3) {
        gSuccessPhase = 0x15;
    } else if (((SuccessState *)lbl_1_bss_BA58)->matchKind == 2) {
        gSuccessPhase = 0x16;
    } else {
        gSuccessPhase = 0x14;
    }
    Sound_Post(0x409);
}

/* Starts a scene to be seen before the player can choose. */
void SuccessMain_StartIntro(void *arg0, u8 arg1) {
    SuccessMain *self = (SuccessMain *)arg0;
    self->unk340 = arg1;
    self->unk341 = 0;
    SuccessMain_HideCursor(self);
}

/* Plays the scene that goes before the choice, such as the congratulations at the end. */
s32 SuccessMain_RunIntro(u8 *p) {
    SuccessMain *self = (SuccessMain *)p;
    void* SuccessCongrats_Get(void);
    void *SuccessCongrats_Open(void *arg0, void *arg1, u8 arg2);
    if ((s8)self->unk340 == 1) {
        if ((s8)self->unk341 == 0) {
            ((s32 (*)())SuccessStage_PlayEvent)(self->unk5C, 0x309);
            self->unk341++;
        } else if (((s32 (*)())SuccessTalk_Get)() == 0) {
            Success_PlayMusic();
            self->unk340 = 0;
        }
    } else if ((s8)self->unk340 == 2) {
        self->unk340 = 0;
    } else if ((s8)self->unk340 == 3) {
        if ((s32)self->unk318 != 1 || ((s32 (*)(s32))SuccessEvent_IsFlagSet)(0xD) == 0) {
            self->unk340 = 0;
            return 0;
        }
        if ((s8)self->unk341 == 0) {
            SuccessMain_HideParts((u8 *)self);
            ((s32 (*)())SuccessMain_HideAbilityPlate)((u8 *)self);
            *(s32 *)&self->unk60 = ((s32 (*)(void *, void *, s32))SuccessCongrats_Open)((u8 *)self, gMatch->unk1A0AC + 0x380, ((s32 (*)(s32))SuccessEvent_IsFlagSet)(0xD));
            self->unk341++;
        } else if (SuccessCongrats_Get() == 0) {
            self->unk340 = 0;
        }
    } else if ((s8)self->unk340 == 4) {
        if ((s8)self->unk341 == 0) {
            Success_PlayMusic();
            ((s32 (*)())SuccessStage_PlayEvent)(self->unk5C, 1);
            self->unk341++;
        } else if (((s32 (*)())SuccessTalk_Get)() == 0) {
            self->unk340 = 0;
        }
    } else {
        self->unk340 = 0;
    }
    SuccessMain_UpdateParts((u8 *)self);
    SuccessMain_UpdateWeekPicture((u8 *)self);
    return 0;
}

#pragma function_align 4
/* Opens the command menu, waits for the choice and carries it out. */
s32 SuccessMain_RunMenu(u8 *p) {
    void SuccessMain_ShowPlaceOnMap(u8 *arg0);
    void SuccessMain_ListCommands(u8 *p);
    s32 SuccessMain_RunCommand(SuccessMain *);
    s32 SuccessMain_ReadButtons(struct V1C2EBC *arg0);
    typedef struct { u8 a : 1; u8 b : 1; u8 c : 4; u8 d : 1; u8 e : 1; } F;
    if (((SuccessMain *)p)->unk319 == 0) {
        ((F *)(p + OFFSET_OF(SuccessMain, unk31B)))->a = 1;
        ((F *)(p + OFFSET_OF(SuccessMain, unk31B)))->b = 0;
        ((SuccessMain *)p)->unk300 = 0;
        SuccessMain_ListCommands(p);
        SuccessMain_RefreshCommandGauge(p, 1);
        if (!((F *)(p + OFFSET_OF(SuccessMain, unk31B)))->d) {
            if (*(s16 *)&gSuccessCommand != 0) {
                s32 i;
                for (i = 0; i < (s8)((SuccessMain *)p)->unk303; i++) {
                    if (*(s16 *)&gSuccessCommand == (s8)(p + i * 12)[0x198]) {
                        ((SuccessMain *)p)->window.unk40 = i;
                        break;
                    }
                }
            } else {
                ((SuccessMain *)p)->window.unk40 = 1;
            }
        } else {
            ((F *)(p + OFFSET_OF(SuccessMain, unk31B)))->d = 0;
        }
        SuccessMain_ShowPlaceOnMap(p);
        (*(u8 *)&((SuccessMain *)p)->unk319)++;
    } else if (((SuccessMain *)p)->unk319 == 1) {
        if (((s32 (*)(void *))SuccessMain_ReadButtons)(p) != 0) {
            ((F *)(p + OFFSET_OF(SuccessMain, unk31B)))->a = 0;
            if (*(s16 *)&gSuccessCommand == 0xA) {
                return 3;
            }
            if (*(s16 *)&gSuccessCommand == 8) {
                return 4;
            }
            ((F *)(p + OFFSET_OF(SuccessMain, unk31B)))->b = 1;
            (*(u8 *)&((SuccessMain *)p)->unk319)++;
            ((SuccessMain *)p)->unk31A = 0;
        }
    } else {
        s32 r = ((s32 (*)(void *))SuccessMain_RunCommand)(p);
        if (r != 0) {
            ((SuccessMain *)p)->unk319 = 0;
            ((F *)(p + OFFSET_OF(SuccessMain, unk31B)))->b = 0;
            if (r == 3) {
                return r;
            }
            if (r == 4) {
                return r;
            }
            if (r != 1) {
                *(s16 *)&gSuccessCommand = 0;
            }
        }
    }
    return 0;
}

/* Tells which menu is open: none, the main one, training or the others. */
int SuccessMain_GetMenuKind(SuccessMain *self) {
    int result = 0;
    if ((self->unk31B >> 7) & 1) {
        if (self->unk300 == 0) {
            result = 1;
        } else {
            if (*(s8 *)((u8 *)self + self->unk301 * 12 + 0x198) == 2)
                result = 2;
            else
                result = 3;
        }
    }
    return result;
}

/* Lists the eight commands of the main menu and the places to go this week. */
void SuccessMain_ListCommands(u8 *p) {
    void SuccessMain_InitCommand(void *arg0, void *arg1, s32 arg2);
    s32 i;
    ((SuccessMain *)p)->unk303 = 0;
    i = (s8)((SuccessMain *)p)->unk303++;
    SuccessMain_InitCommand(p, p + OFFSET_OF(SuccessMain, unk16C[11]) + i * 0xC, 1);
    i = (s8)((SuccessMain *)p)->unk303++;
    SuccessMain_InitCommand(p, p + OFFSET_OF(SuccessMain, unk16C[11]) + i * 0xC, 2);
    i = (s8)((SuccessMain *)p)->unk303++;
    SuccessMain_InitCommand(p, p + OFFSET_OF(SuccessMain, unk16C[11]) + i * 0xC, 3);
    i = (s8)((SuccessMain *)p)->unk303++;
    SuccessMain_InitCommand(p, p + OFFSET_OF(SuccessMain, unk16C[11]) + i * 0xC, 4);
    i = (s8)((SuccessMain *)p)->unk303++;
    SuccessMain_InitCommand(p, p + OFFSET_OF(SuccessMain, unk16C[11]) + i * 0xC, 5);
    i = (s8)((SuccessMain *)p)->unk303++;
    SuccessMain_InitCommand(p, p + OFFSET_OF(SuccessMain, unk16C[11]) + i * 0xC, 6);
    i = (s8)((SuccessMain *)p)->unk303++;
    SuccessMain_InitCommand(p, p + OFFSET_OF(SuccessMain, unk16C[11]) + i * 0xC, 7);
    i = (s8)((SuccessMain *)p)->unk303++;
    SuccessMain_InitCommand(p, p + OFFSET_OF(SuccessMain, unk16C[11]) + i * 0xC, 8);
    ((SuccessMain *)p)->unk304 = 0;
    SuccessMain_PickOutings(p);
    SuccessMain_SlideIcons(p, 1);
}

/* Lists the choices under a command: the practices for a pitcher or a batter, or the places to go. */
void SuccessMain_ListSubcommands(u8 * arg0_) {
    u8 Player_GetMainPosition(void *);
    void * arg0 = (void *)arg0_;
    void SuccessMain_InitCommand(void *arg0, void *arg1, s32 arg2);
    typedef struct { s8 kind; u8 b[11]; } E;
    typedef struct { u8 a[0x198]; E e[8]; E out[22]; u8 c; s8 sel; u8 d[2]; s8 n; } S;
    S *p = (S *)arg0;
    s32 kind = p->e[p->sel].kind;
    p->n = 0;
    if (kind == 1) {
        SuccessMain_InitCommand(p, &p->out[p->n++], 10);
        SuccessMain_InitCommand(p, &p->out[p->n++], 11);
    } else if (kind == 2) {
        if ((u8)((s32 (*)())Player_GetMainPosition)(lbl_1_bss_BA58) == 1) {
            SuccessMain_InitCommand(p, &p->out[p->n++], 12);
            SuccessMain_InitCommand(p, &p->out[p->n++], 13);
            SuccessMain_InitCommand(p, &p->out[p->n++], 14);
            SuccessMain_InitCommand(p, &p->out[p->n++], 15);
            SuccessMain_InitCommand(p, &p->out[p->n++], 16);
        } else {
            SuccessMain_InitCommand(p, &p->out[p->n++], 17);
            SuccessMain_InitCommand(p, &p->out[p->n++], 18);
            SuccessMain_InitCommand(p, &p->out[p->n++], 19);
            SuccessMain_InitCommand(p, &p->out[p->n++], 20);
            SuccessMain_InitCommand(p, &p->out[p->n++], 21);
        }
    } else if (kind == 3) {
        SuccessMain_PickOutings(p);
    }
    ((s32 (*)())SuccessMain_SlideIcons)(p, 3);
}
/* Decides which places can be visited this week, partly by chance. */
void SuccessMain_PickOutings(void *arg0) {
    void SuccessMain_AddOuting(SuccessMain *, s32 arg1);
    typedef struct { u8 a : 3, b : 1, c : 4; } B8;
    typedef struct { u8 a[0x304]; s8 x304; u8 b[7]; s32 x30C; } S;
    S *p = (S *)arg0;
    s32 f;
    s32 v;
    p->x30C = 0;
    if ((s8)lbl_1_bss_BA58[0x109] != 0) {
        while (p->x304 < 7) {
            v = (s8)lbl_1_bss_BA58[p->x304 + 0x109];
            if (v == 0) {
                break;
            }
            ((s32 (*)())SuccessMain_AddOuting)(p, v);
        }
        return;
    }
    ((SuccessState *)lbl_1_bss_BA58)->outings[0] = 0;
    ((SuccessState *)lbl_1_bss_BA58)->outings[1] = 0;
    ((SuccessState *)lbl_1_bss_BA58)->outings[2] = 0;
    ((SuccessState *)lbl_1_bss_BA58)->outings[3] = 0;
    ((SuccessState *)lbl_1_bss_BA58)->outings[4] = 0;
    ((SuccessState *)lbl_1_bss_BA58)->outings[5] = 0;
    ((SuccessState *)lbl_1_bss_BA58)->outings[6] = 0;
    SuccessEvent_ListAilments();
    if (((SuccessState *)lbl_1_bss_BA58)->eventResult != 0) {
        ((s32 (*)())SuccessMain_AddOuting)(p, 0x17);
    }
    if (((s32 (*)(s32))SuccessEvent_IsFlagSet)(0x68) != 0) {
        ((s32 (*)())SuccessMain_AddOuting)(p, 0x16);
    }
    f = 0;
    if (((B8 *)&((SuccessState *)lbl_1_bss_BA58)->ailments)->b != 0) {
        f = 1;
    } else if ((s8)lbl_1_bss_BA58[0x2D10] == 15) {
        f = 1;
    } else if (Rand_Range(99) < 30) {
        f = 1;
    }
    if (f != 0) {
        ((s32 (*)())SuccessMain_AddOuting)(p, 0x1D);
    }
    f = 0;
    if (((s32 (*)(s32))SuccessEvent_IsFlagSet)(0x3E) != 0) {
        f = 1;
    } else if ((s8)lbl_1_bss_BA58[0x2D10] == 13) {
        f = 1;
    } else if (Rand_Range(99) < 30) {
        f = 1;
    }
    if (f != 0) {
        ((s32 (*)())SuccessMain_AddOuting)(p, 0x1B);
    }
    if (((s32 (*)(s32))SuccessEvent_IsFlagSet)(0xEF) != 0 && Rand_Range(99) < 50) {
        ((s32 (*)())SuccessMain_AddOuting)(p, 0x18);
    }
    if ((((SuccessState *)lbl_1_bss_BA58)->year >= 2 || ((SuccessState *)lbl_1_bss_BA58)->month != 2) && lbl_1_bss_BA58[OFFSET_OF(SuccessState, week)] == 2) {
        ((s32 (*)())SuccessMain_AddOuting)(p, 0x1C);
    }
    f = 0;
    if (lbl_1_bss_BA58[OFFSET_OF(SuccessState, week)] == 3) {
        f = 1;
    } else if ((s8)lbl_1_bss_BA58[0x2D10] == 16) {
        f = 1;
    }
    if (f != 0) {
        ((s32 (*)())SuccessMain_AddOuting)(p, 0x1E);
    }
    if (p->x304 >= 7) {
        return;
    }
    f = 0;
    if (((s32 (*)(s32))SuccessEvent_IsFlagSet)(0xD8) != 0) {
        f = 1;
    } else if ((s8)lbl_1_bss_BA58[0x2D10] == 18) {
        f = 1;
    } else if (Rand_Range(99) < 50) {
        f = 1;
    } else if (((SuccessState *)lbl_1_bss_BA58)->month == 12 && lbl_1_bss_BA58[OFFSET_OF(SuccessState, week)] == 3 && ((s32 (*)(s32))SuccessEvent_IsFlagSet)(0xE7) == 0 && ((s32 (*)(s32))SuccessEvent_IsFlagSet)(0xE6) != 0 && ((SuccessState *)lbl_1_bss_BA58)->unk2D00 != 3 && ((SuccessState *)lbl_1_bss_BA58)->unk2D06 > 1) {
        f = 1;
    }
    if (f != 0) {
        ((s32 (*)())SuccessMain_AddOuting)(p, 0x20);
    }
    if (p->x304 >= 7) {
        return;
    }
    f = 0;
    if (((s32 (*)(s32))SuccessEvent_IsFlagSet)(0xD6) != 0 && ((s32 (*)(s32))SuccessEvent_IsFlagSet)(0xD7) == 0 && (s8)lbl_1_bss_BA58[0x2D08] > 0) {
        f = 1;
    } else if ((s8)lbl_1_bss_BA58[0x2D10] == 17) {
        f = 1;
    } else if (Rand_Range(99) < 50) {
        f = 1;
    }
    if (f != 0) {
        ((s32 (*)())SuccessMain_AddOuting)(p, 0x1F);
    }
    if (p->x304 >= 7) {
        return;
    }
    if (((s32 (*)(s32))SuccessEvent_IsFlagSet)(0xA4) == 0) {
        ((s32 (*)())SuccessMain_AddOuting)(p, 0x19);
    }
    if (p->x304 >= 7) {
        return;
    }
    ((s32 (*)())SuccessMain_AddOuting)(p, 0x1A);
}

/* Prepares an entry of the menu with its starting place. */
void SuccessMain_InitCommand(void *arg0, void *arg1, s32 arg2)
{
    *(u8 *)arg1 = arg2;
    if ((s32)lbl_1_bss_BA58[0x108] == 3 && ((SuccessMain *)arg0)->unk319 != 0) {
        *(s16 *)((u8 *)arg1 + 2) = 0x12;
    } else {
        *(s16 *)((u8 *)arg1 + 2) = -0x3C;
    }
    *(s16 *)((u8 *)arg1 + 4) = 0x15;
}

#pragma dont_inline on
/* Adds a place to go to this week's list. */
void SuccessMain_AddOuting(SuccessMain *self, s32 arg1) {
    extern u8 lbl_1_bss_BA58[232];
    extern void SuccessMain_InitCommand(void *, void *, s32);
    u8 n;
    u32 mask;
    (lbl_1_bss_BA58 + (s8)self->unk304)[0x109] = arg1;
    mask = 1 << SuccessMain_GetCommandPlace((u8 *)self, arg1);
    n = self->unk304;
    self->unk30C |= mask;
    self->unk304 = n + 1;
    SuccessMain_InitCommand((u8 *)self, (u8 *)self + (s8)n * 0xC + OFFSET_OF(SuccessMain, unk16C[35]), arg1);
}

extern s32 Input_IsLogHeld(void);
extern s32 Input_IsFinishPressed(s32);
extern s32 SuccessMain_SelectCommand(struct V1C2EBC *);
extern s32 SuccessMain_GoBack(struct V1C2EBC *);
extern void SuccessMain_MoveCursor(struct V1C2EBC *, s32);
/* Reads the buttons of the command menu. */
s32 SuccessMain_ReadButtons(struct V1C2EBC *arg0) {
    if (Input_IsLogHeld()) {
        return 0;
    }
    if (Input_IsAcceptPressed(0)) {
        return SuccessMain_SelectCommand(arg0);
    }
    if (Input_IsCancelPressed(0)) {
        return SuccessMain_GoBack(arg0);
    }
    if (!Input_IsFinishPressed(0)) {
        if (Input_IsUpPressed(0)) {
            SuccessMain_MoveCursor(arg0, 3);
        } else if (Input_IsDownPressed(0)) {
            SuccessMain_MoveCursor(arg0, 4);
        } else if (Input_IsRightPressed(0)) {
            SuccessMain_MoveCursor(arg0, 1);
        } else if (Input_IsLeftPressed(0)) {
            SuccessMain_MoveCursor(arg0, 2);
        }
    }
    return 0;
}

#pragma cplusplus on
extern "C" void SuccessMain_ShowPlaceOnMap(u8 *);
struct Bits1C2CC0 { u8 a : 4; u8 on : 1; u8 b : 3; };
/* Moves the cursor among the commands. */
extern "C" void SuccessMain_MoveCursor(V1C2EBC *arg0, s32 arg1) {
    u8 *p = (u8 *)arg0;
    s32 old = *(s8 *)(p + OFFSET_OF(SuccessMain, window.unk40));
    s32 max;
    if (((SuccessMain *)p)->unk300 == 0) {
        max = *(s8 *)&((SuccessMain *)p)->unk303;
    } else {
        max = *(s8 *)&((SuccessMain *)p)->unk304;
    }
    switch (arg1) {
    case 1:
        ((SuccessMain *)p)->window.unk40 = (s8)(u8)(((SuccessMain *)p)->window.unk40 + 1) % max;
        break;
    case 2:
        if (*(s8 *)(p + OFFSET_OF(SuccessMain, window.unk40)) != 0) {
            ((SuccessMain *)p)->window.unk40--;
        } else {
            ((SuccessMain *)p)->window.unk40 = max - 1;
        }
        break;
    }
    if (old != (s8)((SuccessMain *)p)->window.unk40) {
        Sound_Post(0x1000);
        arg0->vf24();
        SuccessMain_ShowCommandName(p);
        SuccessMain_ShowPlaceOnMap(p);
        ((Bits1C2CC0 *)(p + OFFSET_OF(SuccessMain, unk31B)))->on = 0;
        SuccessMain_DrawInjuryPanel(p);
    }
}
#pragma cplusplus reset
extern s32 SuccessMain_CloseSubmenu(u8 *);
extern void SuccessMain_ListSubcommands(u8 *);

/* Takes the command under the cursor, or opens its choices. */
s32 SuccessMain_SelectCommand(struct V1C2EBC *arg0) {
    u8 *p = (u8 *)arg0;
    s8 v;
    if (((SuccessMain *)p)->unk305 != 0) {
        return 0;
    }
    Sound_Post(0x1001);
    if ((s32)p[0x300] == 1) {
        ((SuccessMain *)p)->unk302 = ((SuccessMain *)p)->window.unk40;
        v = *(s8 *)(p + (s8)((SuccessMain *)p)->unk302 * 0xC + 0x1F8);
        gSuccessCommand = v;
        if (v == 0xB) {
            return SuccessMain_CloseSubmenu(p);
        }
        SuccessMain_SlideIcons(p, 6);
        return 1;
    }
    ((SuccessMain *)p)->unk301 = ((SuccessMain *)p)->window.unk40;
    v = *(s8 *)(p + ((SuccessMain *)p)->unk301 * 0xC + 0x198);
    gSuccessCommand = v;
    if (v >= 4) {
        SuccessMain_SlideIcons(p, 6);
        return 1;
    }
    ((SuccessMain *)p)->window.unk40 = 0;
    ((SuccessMain *)p)->unk302 = 0;
    ((SuccessMain *)p)->unk300 = 1;
    SuccessMain_ListSubcommands(p);
    SuccessMain_ShowPlaceOnMap(p);
    return 0;
}

#pragma cplusplus on
/* Closes the second menu, or returns the cursor to the first command. */
extern "C" s32 SuccessMain_GoBack(V1C2EBC *arg0) {
    u8 *p = (u8 *)arg0;
    if (((SuccessMain *)p)->unk305 != 0) {
        return 0;
    }
    if (((SuccessMain *)p)->unk300 == 0) {
        if ((s8)((SuccessMain *)p)->window.unk40 != 0) {
            Sound_Post(0x1002);
            ((SuccessMain *)p)->window.unk40 = 0;
            arg0->vf24();
            SuccessMain_ShowCommandName(p);
        }
        return 0;
    }
    return SuccessMain_CloseSubmenu(p);
}
#pragma cplusplus reset

#pragma dont_inline reset
/* Goes back from the choices to the main commands. */
s32 SuccessMain_CloseSubmenu(u8 *arg0) {
    SuccessMain *self = (SuccessMain *)arg0;
    void SuccessMain_ShowPlaceOnMap(u8 *);
    Sound_Post(0x1002);
    self->window.unk40 = (u8)self->unk301;
    self->unk300 = 0;
    SuccessMain_SlideIcons((u8 *)self, 5);
    SuccessMain_ShowPlaceOnMap((u8 *)self);
    return 0;
}

/* Moves the map to the place of the marked command. */
void SuccessMain_ShowPlaceOnMap(u8 *arg0) {
    SuccessMain *self = (SuccessMain *)arg0;
    extern void SuccessMain_MarkMiniMapPlace(u8 *);
    if ((s32)(u8)self->unk300 == 1) {
        SuccessMain_MarkMiniMapPlace((u8 *)self);
    }
    SuccessMap_CenterOn(self->unk5C, 0, SuccessMain_GetMarkedPlace((u8 *)self));
}

/* Gives the place on the map of the marked command. */
s32 SuccessMain_GetMarkedPlace(u8 *arg0) {
    return SuccessMain_GetCommandPlace(arg0, SuccessMain_GetMarkedCommand(arg0));
}

#pragma cplusplus on
namespace q1C306C { extern "C" struct G1C306C lbl_1_bss_BA58; }
#pragma cplusplus reset

/* Gives the command under the cursor. */
s32 SuccessMain_GetMarkedCommand(u8 *arg0) {
    SuccessMain *self = (SuccessMain *)arg0;
    s8 *p;
    if (self->unk300 == 0) {
        p = (s8 *)((u8 *)self + (s8)self->window.unk40 * 0xC + 0x198);
    } else {
        p = (s8 *)((u8 *)self + (s8)self->window.unk40 * 0xC + 0x1F8);
    }
    return *p;
}

extern u8 lbl_1_data_463D0[16];
extern void *SuccessBoostMenu_Open(void *, void *);
#pragma cplusplus on
#pragma dont_inline on

/* Carries out the chosen command: train, go out, raise abilities, items, gear, data or settings. */
extern "C" s32 SuccessMain_RunCommand(SuccessMain *self) {
    switch (*(s16 *)&gSuccessCommand) {
    default:
        return 1;
    case 4:
        if (self->unk31A == 0) {
            SuccessMain_HideParts((u8 *)self);
            ((void (*)(void *))SuccessMain_HideAbilityPlate)((u8 *)self);
            self->unk60 = SuccessBoostMenu_Open((u8 *)self, (void *)(SuccessStage_GetFaceLayer(self->unk5C)));
        } else if (SuccessBoostMenu_Get() == 0) {
            SuccessMain_ShowParts((u8 *)self);
            SuccessMain_ShowAbilityPlate((u8 *)self);
            return 1;
        }
        break;
    case 5:
        if (self->unk31A == 0) {
            SuccessMain_HideParts((u8 *)self);
            self->unk60 = SuccessItemMenu_Open((u8 *)self, (void *)(SuccessStage_GetFaceLayer(self->unk5C)), 0);
        } else if (SuccessItemMenu_Get() == 0) {
            SuccessMain_ShowParts((u8 *)self);
            return 1;
        }
        break;
    case 6:
        if (self->unk31A == 0) {
            SuccessMain_HideParts((u8 *)self);
            self->unk60 = SuccessEquipMenu_Open((u8 *)self, (void *)(SuccessStage_GetFaceLayer(self->unk5C)));
        } else if (SuccessEquipMenu_Get() == 0) {
            SuccessMain_ShowParts((u8 *)self);
            return 1;
        }
        break;
    case 7:
        if (self->unk31A == 0) {
            SuccessMain_HideParts((u8 *)self);
            self->unk60 = SuccessDataMenu_Open((u8 *)self, SuccessStage_GetScreenLayer(self->unk5C));
        } else if (SuccessDataMenu_Get() == 0) {
            SuccessMain_ShowParts((u8 *)self);
            return 1;
        }
        break;
    case 8:
        return 1;
    case 9:
        return 1;
    case 10: case 11:
        return 1;
    case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21:
        if (self->unk31A == 0) {
            q1C306C::lbl_1_bss_BA58.no = SuccessMain_GetCommandPlace((u8 *)self, *(s16 *)&gSuccessCommand);
            q1C306C::lbl_1_bss_BA58.kind = lbl_1_data_463D0[*(s16 *)&gSuccessCommand - 12];
            SuccessWipe_Start((u8 *)self->unk5C, q1C306C::lbl_1_bss_BA58.used[(s8)q1C306C::lbl_1_bss_BA58.no] != 0 ? 5 : 2);
        } else if (self->unk31A == 1) {
            if (SuccessWipe_GetStep(((s8 *)self->unk5C)) <= 0) {
                (*(u8 *)&self->unk31A)++;
            }
        } else if (self->unk31A == 2) {
            SuccessDate_Hide((u8 *)self->unk5C);
            self->unk60 = SuccessTraining_Open((u8 *)self);
            (*(u8 *)&self->unk31A)++;
        } else if (SuccessTraining_Get() == 0) {
            SuccessDate_Show((u8 *)self->unk5C);
            return SuccessMain_SpendCommand((u8 *)self);
        }
        break;
    case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32:
        if (self->unk31A == 0) {
            q1C306C::lbl_1_bss_BA58.no = SuccessMain_GetCommandPlace((u8 *)self, *(s16 *)&gSuccessCommand);
            SuccessWipe_Start((u8 *)self->unk5C, q1C306C::lbl_1_bss_BA58.used[(s8)q1C306C::lbl_1_bss_BA58.no] != 0 ? 4 : 1);
        } else if (self->unk31A == 1) {
            if (SuccessWipe_GetStep(((s8 *)self->unk5C)) <= 0) {
                (*(u8 *)&self->unk31A)++;
            }
        } else if (self->unk31A == 2) {
            SuccessStage_PlayEvent(self->unk5C, (void *)0x1A3);
            (*(u8 *)&self->unk31A)++;
        } else if (SuccessTalk_Get() == 0) {
            Success_PlayMusic();
            return SuccessMain_SpendCommand((u8 *)self);
        }
        break;
    }
    if (self->unk31A == 0) {
        (*(u8 *)&self->unk31A)++;
    }
    return 0;
}
#pragma dont_inline reset
#pragma cplusplus reset

#pragma opt_lifetimes off

const s32 lbl_1_rodata_172E8[2] = { 0, 0 };
void *lbl_1_data_46390[14] = {
    0, 0, (void *)SuccessMain_Destroy, (void *)UpdateTask_TryCast, (void *)SuccessMain_ForgetChild,
    (void *)SuccessMain_Update, (void *)SuccessMain_Release, (void *)SuccessWindow_SetState,
    (void *)SuccessWindow_CreateCursor, (void *)SuccessMain_DrawCursor, (void *)SuccessMain_BlinkCursor,
    (void *)SuccessWindow_DestroyCursor, (void *)SuccessWindow_StartSlide, (void *)SuccessWindow_UpdateSlides
};
extern u16 gSuccessCommand;
