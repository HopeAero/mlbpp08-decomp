/* SuccessItem, SuccessItemMenu and Success. Code from 0x1EC2B8 to 0x1EE4BC of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "game/success/success_state_data.h"
#include "engine/file/files.h"
#include "game/success/types.h"
#include "engine/2d/update_task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "engine/system/sound.h"
#include "game/success/success_auto_boost.h"
#include "game/success/success_log.h"
#include "game/success/success_window.h"
#include "game/system/mode_checks_and_memory.h"
#include "game/ui/label_and_slides.h"
#include "engine/2d/palette_anim.h"
#include "game/match/game_root.h"
#include "engine/file/surf_builder.h"
#include "game/success/success_match.h"
#include "game/success/success_stage.h"
#include "game/success/success_item_menu_data.h"
#ifdef __cplusplus
extern "C" {
#endif
void SuccessItemMenu_AskDiscard(u8 *);
void SuccessItemMenu_BuildDiscardWindow(u8 *);
void SuccessItemMenu_BuildMessage(u8 *);
void SuccessItemMenu_DrawCursor(u8 *);
void SuccessItemMenu_DrawDescription(void *);
void SuccessItemMenu_Refresh(void *);
void SuccessItemMenu_ShowMessage(void *, s32);
u32 SuccessItemMenu_Slide(void *, s32);
void SuccessItemMenu_StartIconJump(void *);
void SuccessItemMenu_UpdateDiscard(void *);
void SuccessItemMenu_UpdateIconJump(void *);
void SuccessItemMenu_UpdateMessage(void *);
s32 SuccessItem_Add(void *, s32);
s32 SuccessItem_CanAdd(void *, s32);
s32 SuccessItem_CountBag(void *);
s32 SuccessItem_CountInBag(void *, s32);
s32 SuccessItem_IsPresent(void *, s32);
void SuccessItem_RemoveBagPlace(void *, s32);
s32 SuccessItem_RemoveFromBag(void *, s32);
s32 SuccessItem_TestUse(void *, s32);
#ifdef __cplusplus
}
#endif

/* a picture and the place where it is drawn */

typedef void (*MenuCallback)(void);

#include "item_data.h"
extern s32 SuccessItem_UsePowerin(u8 *arg0);
extern s32 SuccessItem_UsePowerinDx(u8 *arg0);
extern s32 SuccessItem_UsePowerinSpecial(u8 *arg0);
extern s32 SuccessItem_UsePowerinBuilder(void);
extern s32 SuccessItem_UsePowerinBuilderDx(void);
extern s32 SuccessItem_UseBatTowel(u8 *arg0);
extern s32 SuccessItem_UseShuffleWhistle(void);
extern s32 SuccessItem_UseLegendaryPlayers(u8 *arg0);
extern s32 SuccessItem_UseChocolateCake(u8 *arg0);
extern s32 SuccessItem_UseInvincibleChocolate(u8 *arg0);
extern s32 SuccessItem_UseShinyFragrance(void *arg0);
extern s32 SuccessItem_UseBoosterSupplement(void *arg0);
extern s32 SuccessItem_UseHyperRecoverySupplement(void);
extern s32 SuccessItem_UseVisionSupplement(void);
extern s32 SuccessItem_UseRecoverySupplement(void);
extern s32 SuccessItem_UseSecretsOfHitting(u8 *arg0);
extern s32 SuccessItem_UseSecretsOfDefense(u8 *arg0);
extern s32 SuccessItem_UseSecretsOfPitching(u8 *arg0);
extern s32 SuccessItem_UseDiscountCoupon(void *arg0);
extern s32 SuccessItem_UseNailcareSet(void *arg0);
extern s32 Success_OpenSurpriseBag(u8 *arg0);
extern s32 SuccessItem_UseHeartPendant(void);
extern s32 SuccessItem_UseGiantBear(void);
extern s32 SuccessItem_UsePriceyHandbag(void);
extern s32 SuccessItem_UseLoveOde(void);
extern s32 SuccessItem_UseAnniePaper(void);
extern s32 SuccessItem_UsePlayerILoved(u8 *arg0);
extern s32 SuccessItem_UseAutographedBall(void);
extern s32 SuccessItem_UseCompress(void *arg0);
extern s32 SuccessItem_UsePainkiller(void *arg0);
extern s32 SuccessItem_UseCourageBooster(void);
extern s32 SuccessItem_UseInspirationMedicine(void *arg0);
extern s32 SuccessItem_UseHeadStraightener(void);
extern s32 SuccessItem_UseCandy(u8 *arg0);
extern void SuccessItem_UseBatWax(void *arg0);
extern void SuccessItem_UseGloveWax(u8 *arg0);
extern void SuccessItem_UseSpikesWax(void *arg0);
extern s32 SuccessItem_UseActiveDrink(void *arg0);
extern s32 SuccessItem_UseCarryoverChocolate(void *arg0);
extern u8 lbl_1_bss_BA58[];
extern u8 lbl_1_bss_E854[4];
typedef struct { u32 high : 19; u32 state : 3; u32 state2 : 3; u32 low : 7; } Flags1ED404;
typedef struct { u32 high : 3; u32 state : 3; u32 low : 26; } Flags1ED7B0;
typedef struct { u32 high : 12; u32 state : 3; u32 low : 17; } Flags1EDE44;
typedef struct { u32 high : 9; u32 state : 3; u32 low : 20; } Flags1EDA18;
typedef struct { u32 high : 6; u32 state : 3; u32 low : 23; } Flags1EDA84;
typedef struct { u8 a : 3; u8 f27 : 1; u8 f28 : 1; u8 f29 : 1; u8 b : 2; } Flags13A;
typedef struct { u32 hi : 16; u32 st : 3; u32 lo : 13; } Flags2C2C_1ED000;
extern ItemData5EB70 gSuccessItemTable[];
extern s32 SuccessItem_ImproveGear(void *, void *, s32, s32);
extern u8 Player_GetMainPosition(void *);

typedef struct { u8 hi : 2; u8 f26 : 1; u8 lo : 5; } Flags2C2D;
typedef struct { u8 hi : 1; u8 f25 : 1; u8 lo : 6; } Flags13A_1ED358;

#pragma cplusplus on

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma fp_contract off

#pragma fp_contract reset

#pragma dont_inline off

#pragma dont_inline reset
#pragma cplusplus on
#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma cplusplus on
extern "C" void SuccessWindow_BlinkCursor(void *);

#pragma cplusplus reset

#pragma dont_inline reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma push
#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma inline_depth(0)

#pragma inline_depth reset

#pragma cplusplus on
extern "C" int Input_IsLeftPressed(int);
extern "C" int Input_IsRightPressed(int);
extern "C" int Input_IsDownPressed(int);
extern "C" int Input_IsUpPressed(int);
extern "C" int Input_IsCancelPressed(int);
extern "C" int Input_IsAcceptPressed(int);

#pragma cplusplus reset

#pragma cplusplus on
#pragma fp_contract off

#pragma fp_contract reset
#pragma cplusplus reset

#pragma cplusplus on
extern u8 lbl_1_bss_E850[];

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma auto_inline off

#pragma auto_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset
extern u8 lbl_1_bss_BA58[];
extern u8 lbl_1_bss_E850[];

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern int Input_IsAcceptPressed(int);
extern int Input_IsCancelPressed(int);
extern int Input_IsUpPressed(int);
extern int Input_IsDownPressed(int);
extern int Input_IsRightPressed(int);
extern int Input_IsLeftPressed(int);

#pragma cplusplus reset

extern void *Picture_AddFromImage(void *, void *, s16 *);

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
namespace q1E6D1C { extern "C" struct G1E6D1C lbl_1_bss_BA58; }
#pragma cplusplus reset

#pragma dont_inline on
/* Gives the player an item of any kind. */
#pragma dont_inline off

#pragma dont_inline on

#pragma function_align 4

/* Takes out the item at one place of the bag and closes the gap. */

#pragma function_align reset

/* Takes one item out of the bag. */

/* Counts how many things are in the bag. */

/* Counts how many of one item are in the bag. */

/* Tells whether one more of an item fits: there is room and it is not over its limit. */

#pragma dont_inline on

#pragma opt_lifetimes off
#pragma opt_lifetimes reset

#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

extern int Input_IsAcceptPressed(int);
extern int Input_IsCancelPressed(int);
extern int Input_IsUpPressed(int);
extern int Input_IsDownPressed(int);
extern int Input_IsRightPressed(int);
extern int Input_IsLeftPressed(int);

M2C_UNK SuccessStatusPanel_Refresh(s32 manager);

#pragma cplusplus on

#pragma cplusplus on
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_lifetimes off
#pragma opt_lifetimes reset
#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma explicit_zero_data on
#pragma explicit_zero_data reset

#pragma use_lmw_stmw reset

extern int Input_IsDeletePressed(int);
#pragma cplusplus on

#ifdef __cplusplus
extern "C" {
#endif
#ifdef __cplusplus
}
#endif

#pragma cplusplus reset

#pragma cplusplus on
#pragma function_align 4
#pragma function_align reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_lifetimes off
#pragma opt_lifetimes reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma opt_propagation on
#pragma opt_common_subs on

#pragma cplusplus reset
#pragma cplusplus on
#pragma opt_lifetimes off
#pragma opt_lifetimes reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on

extern void* gSuccessItemMenu[];
extern "C" void *SuccessItemMenu_Create(Obj1EA *obj, void *arg1, s32 arg2);

#pragma cplusplus reset

extern void* gSuccessItemMenu[];

extern void SuccessItemMenu_Build(void *);
extern s32 SuccessItemMenu_ReadButtons(void *);
extern void SuccessItemMenu_Init(void *);
extern s32 SuccessItem_Use(void *, s32, s32);
extern s32 SuccessItemMenu_DiscardSelected(u8 *, s32);
extern MenuCallback lbl_1_data_50598[];
#pragma cplusplus on
/* Prepares the bag screen for one use: use items, make room, or choose a present. */
extern "C" void *SuccessItemMenu_Create(Obj1EA *obj, void *arg1, s32 arg2) {
    u8 *arg0 = (u8 *)obj;
    SuccessWindow_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_50598);
    ((SuccessItemMenu *)arg0)->unk5C = arg1;
    if (arg2 == 0) {
        arg2 = 1;
    }
    ((SuccessItemMenu *)arg0)->unk64 = arg2;
    ((SuccessItemMenu *)arg0)->unkF3 = 0;
    ((SuccessItemMenu *)arg0)->unkF4 = 0;
    SuccessItemMenu_Init(arg0);
    obj->vf1C(0);
    return arg0;
}
#pragma cplusplus reset

/* Destroys the bag screen. */
void* SuccessItemMenu_Destroy(void* arg0, int arg1) {
    if (arg0 != 0) {
        gSuccessItemMenu[0] = 0;
        SuccessWindow_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Notes that a text of the bag screen is gone. */
void SuccessItemMenu_ForgetChild(SuccessItemMenu *self, void *arg1) {
    extern void Task_GetCaller(void);
    void *p;
    if (fn_1_B84E0(arg1) == 4) {
        p = ((void *(*)(void))Task_GetCaller)();
        if (p == self->textAC) {
            self->textAC = 0;
        }
        if (p == self->unkB4) {
            self->unkB4 = 0;
        }
        if (p == self->unkB8) {
            self->unkB8 = 0;
        }
    }
    UpdateTask_OnMessage(self, arg1);
}

#pragma cplusplus on
/* Runs the bag screen through its steps. */
extern "C" void SuccessItemMenu_Update(void *arg0) {
    extern int fn_1_1EC58C(void);
    extern int SuccessItemMenu_StartEntry(void *);
    extern int SuccessItemMenu_WaitEntry(void *);
    extern int SuccessItemMenu_UpdateUse(Obj1EA *);
    extern int SuccessItemMenu_WaitExit(void *);
    extern int SuccessItemMenu_Finish(void *);
    switch (*(s8 *)((u8 *)((SuccessItemMenu *)arg0) + 0x35)) {
    case 0:
        if ((u32)fn_1_1EC58C() == 1) ((MenuStateObj *)arg0)->vf1C(1);
        break;
    case 1:
        if ((u32)SuccessItemMenu_StartEntry(arg0) == 1) ((MenuStateObj *)arg0)->vf1C(2);
        break;
    case 2:
        if ((u32)SuccessItemMenu_WaitEntry(arg0) == 1) ((MenuStateObj *)arg0)->vf1C(3);
        break;
    case 3:
        if ((u32)SuccessItemMenu_UpdateUse((Obj1EA *)arg0) == 1) ((MenuStateObj *)arg0)->vf1C(4);
        break;
    case 4:
        if ((u32)SuccessItemMenu_WaitExit(arg0) == 1) ((MenuStateObj *)arg0)->vf1C(5);
        break;
    case 5:
        if ((u32)SuccessItemMenu_Finish(arg0) == 1) ((MenuStateObj *)arg0)->vf1C(6);
        break;
    }
}
#pragma cplusplus reset

int fn_1_1EC58C(void) { return 1; }

/* Builds the bag screen and starts sliding it in. */
int SuccessItemMenu_StartEntry(void *arg0) {
    SuccessItemMenu_Build(arg0);
    SuccessItemMenu_Slide(arg0, 1);
    return 1;
}

/* Waits until the bag screen has finished sliding in. */
int SuccessItemMenu_WaitEntry(void* arg0) {
    return SuccessItemMenu_Slide(arg0, 0) == 0;
}

#pragma cplusplus on
/* One frame of use of the bag screen. */
extern "C" int SuccessItemMenu_UpdateUse(Obj1EA *obj) {
    u8 *arg0 = (u8 *)obj;
    u8 raw;
    s32 r = 0;
    raw = ((SuccessItemMenu *)arg0)->unkF4;
    if ((s8)raw != 0) {
        if (!((SuccessItemMenu *)arg0)->unkD0) {
            ((SuccessItemMenu *)arg0)->unkF4 = raw - 1;
            if ((s8)(u8)(raw - 1) == 0) {
                r = 1;
            }
        }
    } else {
        r = SuccessItemMenu_ReadButtons(obj);
    }
    if (r != 0) {
        SuccessItemMenu_Slide(obj, -1);
        return 1;
    }
    obj->vf28();
    SuccessItemMenu_UpdateIconJump(obj);
    SuccessItemMenu_UpdateDiscard(obj);
    SuccessItemMenu_UpdateMessage(obj);
    return 0;
}
#pragma cplusplus reset

/* Waits until the bag screen has finished sliding out. */
int SuccessItemMenu_WaitExit(void* arg0) {
    return SuccessItemMenu_Slide(arg0, 0) == 0;
}

/* Ends the task of the bag screen. */
int SuccessItemMenu_Finish(void *arg0) {
    UpdateTask_SetFinished(arg0, 1);
    return 1;
}

extern void SuccessItemMenu_DestroyParts(void *);
/* Frees what the bag screen made. */
void SuccessItemMenu_Release(void *arg0) {
    extern void* gSuccessItemMenu[];
    extern void SuccessItemMenu_DestroyParts(void *);
    SuccessItemMenu_DestroyParts(arg0);
    gSuccessItemMenu[0] = 0;
}

/* Reads the buttons in the bag: use, discard, move or leave. */
s32 SuccessItemMenu_ReadButtons(void * p_) {
    void SuccessItemMenu_MoveCursor(void *p, s32 arg1);
    s32 SuccessItemMenu_UseSelected(SuccessItemMenu *);
    u8 * p = (u8 *)p_;
    if ((s8)((SuccessItemMenu *)p)->unkE4 != 0 || ((SuccessItemMenu *)p)->unkEC != 0 || ((SuccessItemMenu *)p)->unkD0) {
        return 0;
    }
    if (Input_IsAcceptPressed(0) != 0) {
        return ((s32 (*)(void *))SuccessItemMenu_UseSelected)(p);
    }
    if (Input_IsCancelPressed(0) != 0) {
        if (((SuccessItemMenu *)p)->unk64 == 2) {
            if (((s32 (*)(void *))SuccessItem_CountBag)(lbl_1_bss_E850) < 12) {
                Sound_Post(0x1002);
                return -1;
            }
            Sound_Post(0x1003);
        } else {
            Sound_Post(0x1002);
            if (((SuccessItemMenu *)p)->unk64 == 3) {
                ((SuccessState *)lbl_1_bss_BA58)->eventResult = 0;
            }
            return -1;
        }
    } else if (Input_IsDeletePressed(0) != 0) {
        if (((SuccessItemMenu *)p)->unk64 != 3) {
            if (((s32 (*)(void *, s32))SuccessItemMenu_DiscardSelected)(p, 1) == 1u) {
                Sound_Post(0x1001);
            }
            return 0;
        }
    } else if (Input_IsUpPressed(0) != 0) {
        SuccessItemMenu_MoveCursor(p, 3);
    } else if (Input_IsDownPressed(0) != 0) {
        SuccessItemMenu_MoveCursor(p, 4);
    } else if (Input_IsRightPressed(0) != 0) {
        SuccessItemMenu_MoveCursor(p, 1);
    } else if (Input_IsLeftPressed(0) != 0) {
        SuccessItemMenu_MoveCursor(p, 2);
    }
    return 0;
}

#pragma cplusplus on
/* Moves the cursor over the two rows of six items. */
extern "C" void SuccessItemMenu_MoveCursor(void *p, s32 arg1) {
    s8 *arg0 = (s8 *)p;
    s32 old = *(s8 *)&((SuccessItemMenu *)arg0)->window.unk40;
    switch (arg1) {
    case 1:
        (*(s8 *)&((SuccessItemMenu *)arg0)->window.unk40)++;
        *(s8 *)&((SuccessItemMenu *)arg0)->window.unk40 %= 12;
        if (((u8 *)arg0 + (s8)((SuccessItemMenu *)arg0)->window.unk40)[0xD8] == 0) {
            ((SuccessItemMenu *)arg0)->window.unk40 = 0;
        }
        break;
    case 2:
        (*(s8 *)&((SuccessItemMenu *)arg0)->window.unk40)--;
        if ((s8)((SuccessItemMenu *)arg0)->window.unk40 < 0) {
            ((SuccessItemMenu *)arg0)->window.unk40 = 11;
        }
        while (((u8 *)arg0 + (s8)((SuccessItemMenu *)arg0)->window.unk40)[0xD8] == 0) {
            (*(s8 *)&((SuccessItemMenu *)arg0)->window.unk40)--;
            if ((s8)((SuccessItemMenu *)arg0)->window.unk40 == 0) {
                break;
            }
        }
        break;
    case 3:
    case 4:
        *(s8 *)&((SuccessItemMenu *)arg0)->window.unk40 += 6;
        *(s8 *)&((SuccessItemMenu *)arg0)->window.unk40 %= 12;
        if (((u8 *)arg0 + (s8)((SuccessItemMenu *)arg0)->window.unk40)[0xD8] == 0) {
            ((SuccessItemMenu *)arg0)->window.unk40 = old;
        }
        break;
    }
    if (old != (s8)((SuccessItemMenu *)arg0)->window.unk40) {
        Sound_Post(0x1000);
        ((Obj1EA *)p)->vf24();
        SuccessItemMenu_DrawDescription(arg0);
    }
}

/* Uses the item being pointed at, or picks it as a present. */
extern "C" s32 SuccessItemMenu_UseSelected(SuccessItemMenu *self) {
    s32 result;
    s32 item;
    if (self->unkD0 || (item = ((u8 *)self + (s8)self->window.unk40)[0xD8]) == 0) {
        return 0;
    }
    self->unkF3 = item;
    switch (self->unk64) {
    case 0:
    case 1:
    case 2:
    case 4:
        result = SuccessItem_TestUse((u8 *)self, self->unkF3);
        if (result == 1) {
            if (SuccessItem_Use((u8 *)self, self->unkF3, 1) == 1) {
                if (self->unkF3 != 0x3D) {
                    SuccessItemMenu_DiscardSelected((u8 *)self, 0);
                }
                SuccessItemMenu_StartIconJump((u8 *)self);
            } else {
                result = 0;
            }
        } else {
            Sound_Post(0x1003);
            self->unkF8 = 0;
        }
        SuccessItemMenu_ShowMessage((u8 *)self, result);
        break;
    case 3:
        if (SuccessItem_IsPresent((u8 *)self, self->unkF3) != 0) {
            self->unkF4 = 0x17;
            SuccessItemMenu_StartIconJump((u8 *)self);
            ((SuccessState *)lbl_1_bss_BA58)->eventResult = self->unkF3;
            Sound_Post(0x1001);
        } else {
            Sound_Post(0x1003);
        }
        break;
    }
    return 0;
}

#pragma cplusplus reset

/* Takes the item being pointed at out of the bag, asking first when it is thrown away. */
s32 SuccessItemMenu_DiscardSelected(u8 *arg0, s32 arg1) {
    SuccessItemMenu *self = (SuccessItemMenu *)arg0;
    if (self->unkD0 || ((u8 *)self + (s8)self->window.unk40)[0xD8] == 0) {
        Sound_Post(0x1003);
        return 0;
    }
    if (arg1 != 0) {
        SuccessItemMenu_AskDiscard((u8 *)self);
    } else if ((s8)self->unk68 == 0) {
        SuccessItem_RemoveBagPlace(lbl_1_bss_E850, (s8)self->window.unk40);
    } else {
        SuccessItem_RemoveFromBag(lbl_1_bss_E850, ((u8 *)self + (s8)self->window.unk40)[0xD8]);
    }
    return 1;
}

/* Uses an item, or only checks whether it can be used now. */
s32 SuccessItem_Use(void *arg0, s32 id, s32 fl) {
    typedef struct { u8 a[0xF2]; u8 fl; u8 b[3]; s16 xF6; s32 xF8; } S;
    s32 r;
    s32 a;
    s32 b;
    S *p = (S *)arg0;
    p->fl = fl;
    p->xF6 = 0;
    r = 0;
    a = 0x1001;
    b = 0;
    switch (id) {
    case 41:
        r = ((s32 (*)(void *))SuccessItem_UsePowerin)(p);
        break;
    case 42:
        r = ((s32 (*)(void *))SuccessItem_UsePowerinDx)(p);
        break;
    case 43:
        r = ((s32 (*)(void *))SuccessItem_UsePowerinSpecial)(p);
        b = 0x2363;
        break;
    case 44:
        r = ((s32 (*)(void *))SuccessItem_UsePowerinBuilder)(p);
        break;
    case 45:
        r = ((s32 (*)(void *))SuccessItem_UsePowerinBuilderDx)(p);
        break;
    case 46:
        r = ((s32 (*)(void *))SuccessItem_UseBatTowel)(p);
        b = 0x2363;
        break;
    case 47:
        r = ((s32 (*)(void *))SuccessItem_UseShuffleWhistle)(p);
        a = 0x2359;
        b = 0x1001;
        break;
    case 48:
        r = ((s32 (*)(void *))SuccessItem_UseLegendaryPlayers)(p);
        b = 0x2228;
        break;
    case 49:
        r = ((s32 (*)(void *))SuccessItem_UseChocolateCake)(p);
        b = 0x2363;
        break;
    case 50:
        r = ((s32 (*)(void *))SuccessItem_UseInvincibleChocolate)(p);
        b = 0x2363;
        break;
    case 51:
        r = ((s32 (*)(void *))SuccessItem_UseShinyFragrance)(p);
        b = 0x2363;
        break;
    case 52:
        r = ((s32 (*)(void *))SuccessItem_UseBoosterSupplement)(p);
        b = 0x2363;
        break;
    case 53:
        r = ((s32 (*)(void *))SuccessItem_UseHyperRecoverySupplement)(p);
        b = 0x2363;
        break;
    case 54:
        r = ((s32 (*)(void *))SuccessItem_UseVisionSupplement)(p);
        b = 0x2363;
        break;
    case 55:
        r = ((s32 (*)(void *))SuccessItem_UseRecoverySupplement)(p);
        b = 0x2363;
        break;
    case 56:
        r = ((s32 (*)(void *))SuccessItem_UseSecretsOfHitting)(p);
        b = 0x2228;
        break;
    case 57:
        r = ((s32 (*)(void *))SuccessItem_UseSecretsOfDefense)(p);
        b = 0x2228;
        break;
    case 58:
        r = ((s32 (*)(void *))SuccessItem_UseSecretsOfPitching)(p);
        b = 0x2228;
        break;
    case 59:
        r = ((s32 (*)(void *))SuccessItem_UseDiscountCoupon)(p);
        b = 0x2363;
        break;
    case 60:
        r = ((s32 (*)(void *))SuccessItem_UseNailcareSet)(p);
        b = 0x2363;
        break;
    case 61:
        r = ((s32 (*)(void *))Success_OpenSurpriseBag)(p);
        b = 0x2228;
        break;
    case 62:
        r = ((s32 (*)(void *))SuccessItem_UseHeartPendant)(p);
        break;
    case 63:
        r = ((s32 (*)(void *))SuccessItem_UseGiantBear)(p);
        break;
    case 64:
        r = ((s32 (*)(void *))SuccessItem_UsePriceyHandbag)(p);
        break;
    case 65:
        r = ((s32 (*)(void *))SuccessItem_UseLoveOde)(p);
        break;
    case 66:
        r = ((s32 (*)(void *))SuccessItem_UseAnniePaper)(p);
        b = 0x2228;
        break;
    case 67:
        r = ((s32 (*)(void *))SuccessItem_UsePlayerILoved)(p);
        b = 0x2228;
        break;
    case 68:
        r = ((s32 (*)(void *))SuccessItem_UseAutographedBall)(p);
        b = 0x2228;
        break;
    case 69:
        r = ((s32 (*)(void *))SuccessItem_UseCompress)(p);
        b = 0x2363;
        break;
    case 70:
        r = ((s32 (*)(void *))SuccessItem_UsePainkiller)(p);
        b = 0x2363;
        break;
    case 71:
        r = ((s32 (*)(void *))SuccessItem_UseCourageBooster)(p);
        b = 0x2228;
        break;
    case 72:
        r = ((s32 (*)(void *))SuccessItem_UseInspirationMedicine)(p);
        b = 0x2228;
        break;
    case 73:
        r = ((s32 (*)(void *))SuccessItem_UseHeadStraightener)(p);
        b = 0x2228;
        break;
    case 74:
        r = ((s32 (*)(void *))SuccessItem_UseCandy)(p);
        break;
    case 75:
        r = ((s32 (*)(void *))SuccessItem_UseBatWax)(p);
        b = 0x2228;
        break;
    case 76:
        r = ((s32 (*)(void *))SuccessItem_UseGloveWax)(p);
        b = 0x2228;
        break;
    case 77:
        r = ((s32 (*)(void *))SuccessItem_UseSpikesWax)(p);
        b = 0x2228;
        break;
    case 78:
        r = ((s32 (*)(void *))SuccessItem_UseActiveDrink)(p);
        b = 0x2363;
        break;
    case 79:
        r = ((s32 (*)(void *))SuccessItem_UseCarryoverChocolate)(p);
        b = 0x2363;
        break;
    }
    if (p->fl == 1) {
        if (r == 1) {
            Sound_Post(a);
            p->xF8 = b;
        } else {
            Sound_Post(0x1003);
            p->xF8 = 0;
        }
    }
    return r;
}

/* POWERIN: gives back a little vitality. */
s32 SuccessItem_UsePowerin(u8 *arg0) {
    if (((SuccessItemMenu *)arg0)->unk64 == 4 || ((SuccessState *)lbl_1_bss_BA58)->player.vitality >= ((SuccessState *)lbl_1_bss_BA58)->player.maxVitality) {
        return 0;
    }
    if (((SuccessItemMenu *)arg0)->unkF2 == 1) {
        return SuccessParam_AddVitality(lbl_1_bss_E854, 10);
    }
    return 1;
}

/* POWERIN DX: gives back more vitality. */
s32 SuccessItem_UsePowerinDx(u8 *arg0) {
    if (((SuccessItemMenu *)arg0)->unk64 == 4 || ((SuccessState *)lbl_1_bss_BA58)->player.vitality >= ((SuccessState *)lbl_1_bss_BA58)->player.maxVitality) {
        return 0;
    }
    if (((SuccessItemMenu *)arg0)->unkF2 == 1) {
        return SuccessParam_AddVitality(lbl_1_bss_E854, 20);
    }
    return 1;
}

/* POWERIN Special: gives back vitality and motivation and helps injuries heal. */
s32 SuccessItem_UsePowerinSpecial(u8 *arg0) {
    if (((SuccessItemMenu *)arg0)->unk64 == 4 || (((SuccessState *)lbl_1_bss_BA58)->player.vitality >= ((SuccessState *)lbl_1_bss_BA58)->player.maxVitality && ((SuccessState *)lbl_1_bss_BA58)->player.condition == 0)) {
        return 0;
    }
    if (((SuccessItemMenu *)arg0)->unkF2 == 1) {
        s32 a, b;
        ((Flags2C2C_1ED000 *)(lbl_1_bss_BA58 + OFFSET_OF(SuccessState, effects)))->st = 4;
        a = SuccessParam_AddMotivation(lbl_1_bss_E854, 1);
        b = SuccessParam_AddVitality(lbl_1_bss_E854, 0x1E);
        return (a | b) != 0;
    }
    return 1;
}

/* POWERIN Builder: cannot be used in this game. */
s32 SuccessItem_UsePowerinBuilder(void) { return 0; }

/* POWERIN Builder DX: cannot be used in this game. */
s32 SuccessItem_UsePowerinBuilderDx(void) { return 0; }

/* Bat-shining Towel: the bat in use will hardly break in a game. */
s32 SuccessItem_UseBatTowel(u8 *arg0) {
    if (((SuccessItemMenu *)arg0)->unk64 == 4 || ((lbl_1_bss_BA58[0x2C2D] >> 7) & 1) || ((SuccessState *)lbl_1_bss_BA58)->bat == 0) {
        return 0;
    }
    if (((SuccessItemMenu *)arg0)->unkF2 == 1) {
        lbl_1_bss_BA58[0x2C2D] |= 0x80;
    }
    return 1;
}

/* Shuffle Whistle: cannot be used in this game. */
s32 SuccessItem_UseShuffleWhistle(void) { return 0; }

/* Legendary Players of Baseball: teaches one great ability to a pitcher or a batter. */
s32 SuccessItem_UseLegendaryPlayers(u8 *arg0) {
    s32 ret = 1;
    if (((SuccessItemMenu *)arg0)->unkF2 == 1) {
        if (((SuccessItemMenu *)arg0)->unk60 == 1) {
            if ((u32)SuccessParam_SetAbility((s32)lbl_1_bss_E854, 0xE, 4) == 1) {
                ((SuccessItemMenu *)arg0)->unkF6 = 1;
            } else if ((u32)SuccessParam_SetAbility((s32)lbl_1_bss_E854, 0xF, 4) == 1) {
                ((SuccessItemMenu *)arg0)->unkF6 = 2;
            } else {
                ret = 0;
            }
        } else {
            if ((u32)SuccessParam_SetAbility((s32)lbl_1_bss_E854, 0x12, 4) == 1) {
                ((SuccessItemMenu *)arg0)->unkF6 = 3;
            } else if ((u32)SuccessParam_SetAbility((s32)lbl_1_bss_E854, 0x13, 4) == 1) {
                ((SuccessItemMenu *)arg0)->unkF6 = 4;
            } else {
                ret = 0;
            }
        }
        return ret;
    }
    if (((SuccessItemMenu *)arg0)->unk60 == 1) {
        if ((u32)SuccessParam_HasAbility((s32)lbl_1_bss_E854, 0xE, 4) == 1 && (u32)SuccessParam_HasAbility((s32)lbl_1_bss_E854, 0xF, 4) == 1) {
            ret = 0;
        }
    } else {
        if ((u32)SuccessParam_HasAbility((s32)lbl_1_bss_E854, 0x12, 4) == 1 && (u32)SuccessParam_HasAbility((s32)lbl_1_bss_E854, 0x13, 4) == 1) {
            ret = 0;
        }
    }
    return ret;
}

/* Chocolate Sponge Cake: more experience in the next practice, with a risk of toothache. */
s32 SuccessItem_UseChocolateCake(u8 *arg0) {
    if (((SuccessItemMenu *)arg0)->unk64 == 4 || ((Flags13A_1ED358 *)(lbl_1_bss_BA58 + 0x2C2D))->f25) {
        return 0;
    }
    if (((SuccessItemMenu *)arg0)->unkF2 == 1) {
        ((Flags13A_1ED358 *)(lbl_1_bss_BA58 + 0x2C2D))->f25 = 1;
        if (!((Flags13A_1ED358 *)(lbl_1_bss_BA58 + OFFSET_OF(SuccessState, ailments)))->f25 && Rand_Range(0x63) < 0x1E) {
            ((SuccessItemMenu *)arg0)->unkF6 = 6;
            ((Flags13A_1ED358 *)(lbl_1_bss_BA58 + OFFSET_OF(SuccessState, ailments)))->f25 = 1;
        } else {
            ((SuccessItemMenu *)arg0)->unkF6 = 5;
        }
    }
    return 1;
}

/* Invincible Chocolate: hardly any injuries in the next practice, with a risk of toothache. */
s32 SuccessItem_UseInvincibleChocolate(u8 *arg0) {
    if (((SuccessItemMenu *)arg0)->unk64 == 4 || ((Flags2C2D *)(lbl_1_bss_BA58 + 0x2C2D))->f26) {
        return 0;
    }
    if (((SuccessItemMenu *)arg0)->unkF2 == 1) {
        ((Flags2C2D *)(lbl_1_bss_BA58 + 0x2C2D))->f26 = 1;
        if (!((Flags13A_1ED358 *)(lbl_1_bss_BA58 + OFFSET_OF(SuccessState, ailments)))->f25 && Rand_Range(0x63) < 0x1E) {
            ((SuccessItemMenu *)arg0)->unkF6 = 8;
            ((Flags13A_1ED358 *)(lbl_1_bss_BA58 + OFFSET_OF(SuccessState, ailments)))->f25 = 1;
        } else {
            ((SuccessItemMenu *)arg0)->unkF6 = 7;
        }
    }
    return 1;
}

/* Shiny Fragrance: for some weeks it is easier to impress scouts and managers. */
s32 SuccessItem_UseShinyFragrance(void *arg0) {
    if (((SuccessItemMenu *)arg0)->unk64 == 4 || ((Flags1ED404 *)(lbl_1_bss_BA58 + OFFSET_OF(SuccessState, effects)))->state != 0) {
        return 0;
    }
    if (((SuccessItemMenu *)arg0)->unkF2 == 1) {
        ((Flags1ED404 *)(lbl_1_bss_BA58 + OFFSET_OF(SuccessState, effects)))->state = 4;
    }
    return 1;
}

/* Booster Supplement: for some weeks practice takes little vitality. */
s32 SuccessItem_UseBoosterSupplement(void *arg0) {
    if (((SuccessItemMenu *)arg0)->unk64 == 4 || ((Flags1ED404 *)(lbl_1_bss_BA58 + OFFSET_OF(SuccessState, effects)))->state2 != 0) {
        return 0;
    }
    if (((SuccessItemMenu *)arg0)->unkF2 == 1) {
        ((Flags1ED404 *)(lbl_1_bss_BA58 + OFFSET_OF(SuccessState, effects)))->state2 = 4;
    }
    return 1;
}

/* H-Recovery Bonus Supplement: cannot be used in this game. */
s32 SuccessItem_UseHyperRecoverySupplement(void) { return 0; }

/* Vision Supplement: cannot be used in this game. */
s32 SuccessItem_UseVisionSupplement(void) { return 0; }

/* Recovery Supplement: cannot be used in this game. */
s32 SuccessItem_UseRecoverySupplement(void) { return 0; }

extern const u8 lbl_1_rodata_1802C[11];
extern const u8 lbl_1_rodata_1800C[30];
extern const u8 lbl_1_rodata_17FFC[15];
#pragma push
#pragma use_lmw_stmw on
const u8 lbl_1_rodata_17FFC[15] = { 20, 21, 22, 23, 24, 26, 28, 29, 30, 128, 33, 34, 35, 37, 38 };
const u8 lbl_1_rodata_1800C[30] = {
    39, 24, 40, 25, 41, 26, 44, 27, 0, 0, 39, 24, 40, 25, 41, 26, 44, 27, 43, 31, 39, 24, 48, 32, 49, 33, 50, 34,
    51, 35
};
const u8 lbl_1_rodata_1802C[11] = { 52, 53, 55, 59, 61, 62, 63, 64, 65, 68, 69 };
const u8 lbl_1_rodata_18038[47] = {
    41, 42, 43, 46, 48, 49, 50, 51, 52, 56, 57, 58, 59, 60, 62, 63, 64, 69, 70, 72, 74, 75, 76, 77, 78, 79, 80, 86,
    87, 88, 89, 90, 91, 92, 93, 94, 95, 96, 97, 98, 101, 102, 105, 108, 111, 112, 0
};
/* The Secrets of Hitting: teaches a batting ability at random. */
s32 SuccessItem_UseSecretsOfHitting(u8 *arg0) {
    s32 i;
    s32 index = Rand_Range(14);

    for (i = 0; i < 15; i++) {
        if (SuccessParam_HasAbility((s32)lbl_1_bss_E854, lbl_1_rodata_17FFC[index], 4) == 0) {
            break;
        }
        index++;
        index %= 15;
    }
    if (i >= 15) {
        return 0;
    }
    if (((SuccessItemMenu *)arg0)->unkF2 == 1) {
        SuccessParam_SetAbility((s32)lbl_1_bss_E854, lbl_1_rodata_17FFC[index], 4);
        ((SuccessItemMenu *)arg0)->unkF6 = index + 9;
    }
    return 1;
}

/* The Secrets of Defense: teaches a fielding ability that suits the player's position. */
s32 SuccessItem_UseSecretsOfDefense(u8 *arg0) {
    s32 off;
    s32 i;
    s32 t;
    s32 index;
    s32 st = Player_GetMainPosition(lbl_1_bss_BA58);
    if (st == 2) {
        t = 2;
    } else {
        t = st >= 7;
    }
    index = Rand_Range(4);
    off = t * 10;
    for (i = 0; i < 5; i++) {
        t = lbl_1_rodata_1800C[off + index * 2];
        if (t != 0) {
            if (SuccessParam_HasAbility((s32)lbl_1_bss_E854, t, 4) == 0) {
                break;
            }
        }
        index++;
        index %= 5;
    }
    if (i >= 5) {
        return 0;
    }
    if (((SuccessItemMenu *)arg0)->unkF2 == 1) {
        SuccessParam_SetAbility((s32)lbl_1_bss_E854, t, 4);
        ((SuccessItemMenu *)arg0)->unkF6 = lbl_1_rodata_1800C[off + index * 2 + 1];
    }
    return 1;
}

/* The Secrets of Pitching: teaches a pitching ability at random. */
s32 SuccessItem_UseSecretsOfPitching(u8 *arg0) {
    s32 i;
    s32 index = Rand_Range(10);

    for (i = 0; i < 11; i++) {
        if (SuccessParam_HasAbility((s32)lbl_1_bss_E854, lbl_1_rodata_1802C[index], 4) == 0) {
            break;
        }
        index++;
        index %= 11;
    }
    if (i >= 11) {
        return 0;
    }
    if (((SuccessItemMenu *)arg0)->unkF2 == 1) {
        SuccessParam_SetAbility((s32)lbl_1_bss_E854, lbl_1_rodata_1802C[index], 4);
        ((SuccessItemMenu *)arg0)->unkF6 = index + 0x24;
    }
    return 1;
}
#pragma pop

/* Discount Coupon: the next visit to the shop is cheaper. */
s32 SuccessItem_UseDiscountCoupon(void *arg0) {
    if ((lbl_1_bss_BA58[0x2C2D] >> 4) & 1) {
        return 0;
    }
    if (((SuccessItemMenu *)arg0)->unkF2 == 1) {
        lbl_1_bss_BA58[0x2C2D] |= 0x10;
    }
    return 1;
}

/* Nailcare Set: for some weeks it protects the nails. */
s32 SuccessItem_UseNailcareSet(void *arg0) {
    if (((SuccessItemMenu *)arg0)->unk64 == 4 || ((Flags1ED7B0 *)(lbl_1_bss_BA58 + OFFSET_OF(SuccessState, effects[1])))->state != 0) {
        return 0;
    }
    if (((SuccessItemMenu *)arg0)->unkF2 == 1) {
        ((Flags1ED7B0 *)(lbl_1_bss_BA58 + OFFSET_OF(SuccessState, effects[1])))->state = 4;
    }
    return 1;
}

typedef struct SuccessItem {
    /* 00 */ u8 pad0[0xF2];
    /* F2 */ u8 unkF2;
    /* F3 */ u8 padF3[0x3];
    /* F6 */ s16 unkF6;
} SuccessItem;

extern const u8 lbl_1_rodata_18038[47];
/* Gives a random object from the surprise bag that the player does not have yet. */
s32 Success_OpenSurpriseBag(u8 *arg0) {
    extern u8 lbl_1_bss_E850[];
    s32 id;
    s32 i;
    s32 index = Rand_Range(0x2D);

    for (i = 0; i < 0x2E; i++) {
        id = lbl_1_rodata_18038[index];
        if (id < 0x29) {
            if ((u32)SuccessItem_CanAdd(lbl_1_bss_E850, id) == 1) {
                break;
            }
        } else if (SuccessItem_CountInBag(lbl_1_bss_E850, id) < gSuccessItemTable[id - 1].f9) {
            break;
        }
        index++;
        index %= 0x2E;
    }
    if (i >= 0x2E) {
        return 0;
    }
    if (((SuccessItem *)arg0)->unkF2 == 1) {
        SuccessItemMenu_DiscardSelected(arg0, 0);
        SuccessItem_Add(lbl_1_bss_E850, id);
        ((SuccessItem *)arg0)->unkF6 = index + 0x34;
    }
    return 1;
}

/* Heart Pendant: it is a present, not for the player. */
s32 SuccessItem_UseHeartPendant(void) { return -1; }

/* Giant Bear: it is a present, not for the player. */
s32 SuccessItem_UseGiantBear(void) { return -1; }

/* Pricey Handbag: it is a present, not for the player. */
s32 SuccessItem_UsePriceyHandbag(void) { return -1; }

/* Self-composed Love Ode: it is a present, not for the player. */
s32 SuccessItem_UseLoveOde(void) { return -1; }

/* Annie's Paper: cannot be used in this game. */
s32 SuccessItem_UseAnniePaper(void) { return 0; }

/* The Player I Loved: Sarah's album makes the player more consistent. */
s32 SuccessItem_UsePlayerILoved(u8 *arg0) {
    if (((SuccessItemMenu *)arg0)->unkF2 == 1) {
        s32 ret = 0;
        if (((SuccessItemMenu *)arg0)->unk60 == 1) {
            if ((u32)SuccessParam_SetAbility((s32)lbl_1_bss_E854, 9, 4) == 1) {
                ((SuccessItemMenu *)arg0)->unkF6 = 0x30;
                ret = 1;
            }
        } else {
            if ((u32)SuccessParam_SetAbility((s32)lbl_1_bss_E854, 8, 4) == 1) {
                ((SuccessItemMenu *)arg0)->unkF6 = 0x31;
                ret = 1;
            }
        }
        return ret;
    }
    if (((SuccessItemMenu *)arg0)->unk60 == 1) {
        return SuccessParam_HasAbility((s32)lbl_1_bss_E854, 9, 4) ^ 1;
    }
    return SuccessParam_HasAbility((s32)lbl_1_bss_E854, 8, 4) ^ 1;
}

/* Autographed Ball: cannot be used in this game. */
s32 SuccessItem_UseAutographedBall(void) { return 0; }

/* Compress: for some weeks jammed fingers and bruises heal faster. */
s32 SuccessItem_UseCompress(void *arg0) {
    if (((SuccessItemMenu *)arg0)->unk64 == 4 || (((Flags13A *)(lbl_1_bss_BA58 + OFFSET_OF(SuccessState, ailments)))->f28 == 0 && ((Flags13A *)(lbl_1_bss_BA58 + OFFSET_OF(SuccessState, ailments)))->f29 == 0)) {
        return 0;
    }
    if (((Flags1EDA18 *)(lbl_1_bss_BA58 + OFFSET_OF(SuccessState, effects[1])))->state != 0) {
        return 0;
    }
    if (((SuccessItemMenu *)arg0)->unkF2 == 1) {
        ((Flags1EDA18 *)(lbl_1_bss_BA58 + OFFSET_OF(SuccessState, effects[1])))->state = 4;
    }
    return 1;
}

/* Painkiller: for some weeks an injury does not cost experience. */
s32 SuccessItem_UsePainkiller(void *arg0) {
    if (((SuccessItemMenu *)arg0)->unk64 == 4 || (((Flags13A *)(lbl_1_bss_BA58 + OFFSET_OF(SuccessState, ailments)))->f28 == 0 && ((Flags13A *)(lbl_1_bss_BA58 + OFFSET_OF(SuccessState, ailments)))->f29 == 0)) {
        return 0;
    }
    if (((Flags1EDA84 *)(lbl_1_bss_BA58 + OFFSET_OF(SuccessState, effects[1])))->state != 0) {
        return 0;
    }
    if (((SuccessItemMenu *)arg0)->unkF2 == 1) {
        ((Flags1EDA84 *)(lbl_1_bss_BA58 + OFFSET_OF(SuccessState, effects[1])))->state = 4;
    }
    return 1;
}

/* Courage Booster: cannot be used in this game. */
s32 SuccessItem_UseCourageBooster(void) { return 0; }

/* Inspiration Medicine: cures laziness. */
s32 SuccessItem_UseInspirationMedicine(void *arg0) {
    if (((SuccessItemMenu *)arg0)->unk64 != 4) {
        if (((Flags13A *)(lbl_1_bss_BA58 + OFFSET_OF(SuccessState, ailments)))->f27 != 0) {
            if (((SuccessItemMenu *)arg0)->unkF2 == 1) {
                ((Flags13A *)(lbl_1_bss_BA58 + OFFSET_OF(SuccessState, ailments)))->f27 = 0;
            }
            return 1;
        }
    }
    return 0;
}

/* Head Straightener: cannot be used in this game. */
s32 SuccessItem_UseHeadStraightener(void) { return 0; }

/* Candy: gives back a tiny bit of vitality. */
s32 SuccessItem_UseCandy(u8 *arg0) {
    if (((SuccessItemMenu *)arg0)->unk64 == 4 || ((SuccessState *)lbl_1_bss_BA58)->player.vitality >= ((SuccessState *)lbl_1_bss_BA58)->player.maxVitality) {
        return 0;
    }
    if (((SuccessItemMenu *)arg0)->unkF2 == 1) {
        return SuccessParam_AddVitality(lbl_1_bss_E854, 1);
    }
    return 1;
}

/* Bat Wax: the bat in use gives more power. */
void SuccessItem_UseBatWax(void *arg0) {
    SuccessItem_ImproveGear(arg0, &((SuccessState *)lbl_1_bss_BA58)->bats[(s8)lbl_1_bss_BA58[0x2A55]], 2, 3);
}

/* Finds where to write a better bonus on a piece of gear. */
s32 SuccessItem_FindBonusPlace(void *arg0, u8 *arg1, s32 arg2) {
    s32 i;
    for (i = 0; i < 3; i++) {
        if (arg2 == arg1[1 + i] && (s8)arg1[5 + i] < 99) {
            return i;
        }
    }
    for (i = 0; i < 3; i++) {
        if ((s8)arg1[5 + i] == 0) {
            return i;
        }
    }
    return -1;
}

/* Raises one ability of a piece of gear; the cheap ones cannot be improved. */
s32 SuccessItem_ImproveGear(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    s32 index;
    s32 manager;
    M2C_UNK SuccessStatusPanel_Refresh();

    if ((((u8 *)arg1)[0] & 0x7F) == 1 || (((u8 *)arg1)[0] & 0x7F) == 12 || (((u8 *)arg1)[0] & 0x7F) == 24) {
        return 0;
    }
    index = SuccessItem_FindBonusPlace(arg0, arg1, arg2);
    if (index < 0) {
        return 0;
    }
    if (((SuccessItem *)arg0)->unkF2 == 1) {
        u8 *record = (u8 *)arg1 + index;
        record[1] = arg2;
        if ((s8)(record[5] = record[5] + arg3) >= 100) {
            record[5] = 99;
        }
    }
    manager = (s32)SuccessStatusPanel_Get();
    if (manager != 0) {
        SuccessStatusPanel_Refresh(manager);
    }
    return 1;
}

/* Glove Wax: the glove in use gives more pitch speed or better fielding. */
void SuccessItem_UseGloveWax(u8 *arg0) {
    s32 a;
    s32 b;
    if (Player_GetMainPosition(lbl_1_bss_BA58) == 1) {
        ((SuccessItemMenu *)arg0)->unkF6 = 0x32;
        a = 8;
        b = 2;
    } else {
        ((SuccessItemMenu *)arg0)->unkF6 = 0x33;
        a = 6;
        b = 1;
    }
    SuccessItem_ImproveGear(arg0, &((SuccessState *)lbl_1_bss_BA58)->gloves[(s8)lbl_1_bss_BA58[0x2A57]], a, b);
}

/* Spikes Wax: the spikes in use give more running speed. */
void SuccessItem_UseSpikesWax(void *arg0) {
    SuccessItem_ImproveGear(arg0, &((SuccessState *)lbl_1_bss_BA58)->spikesList[(s8)lbl_1_bss_BA58[0x2A59]], 4, 1);
}

/* Active Drink: gives more energy. */
s32 SuccessItem_UseActiveDrink(void *arg0) {
    if (((SuccessItemMenu *)arg0)->unk64 == 4 || ((SuccessState *)lbl_1_bss_BA58)->unk2C4C >= 100) {
        return 0;
    }
    if (((SuccessItemMenu *)arg0)->unkF2 == 1) {
        ((SuccessState *)lbl_1_bss_BA58)->unk2C4C += 2;
    }
    return 1;
}

/* Carryover Chocolate: for some weeks changes how the leftover points work. */
s32 SuccessItem_UseCarryoverChocolate(void *arg0) {
    if (((SuccessItemMenu *)arg0)->unk64 == 4 || ((Flags1EDE44 *)(lbl_1_bss_BA58 + OFFSET_OF(SuccessState, effects[1])))->state != 0) {
        return 0;
    }
    if (((SuccessItemMenu *)arg0)->unkF2 == 1) {
        ((Flags1EDE44 *)(lbl_1_bss_BA58 + OFFSET_OF(SuccessState, effects[1])))->state = 4;
    }
    return 1;
}

extern s32 SuccessItem_Use(void *, s32, s32);
/* Checks whether an item can be used now, without using it. */
s32 SuccessItem_TestUse(void *arg0, s32 arg1) {
    if ((u32)(arg1 - 0x29) <= 0x26) {
        return SuccessItem_Use(arg0, arg1, 0);
    }
    return -1;
}

/* Tells whether an item can be given to a girl. */
s32 SuccessItem_IsPresent(void *arg0, s32 arg1) {
    s32 result = 0;
    switch (arg1) {
    case 62:
    case 63:
    case 64:
    case 65:
    case 123:
        result = 1;
        break;
    case 61:
    case 85:
        if (((SuccessState *)lbl_1_bss_BA58)->eventResult != 0) {
            result = 1;
        }
        break;
    }
    return result;
}

/* Clears the bag screen and notes whether the player is a pitcher. */
void SuccessItemMenu_Init(void *p) {
    u8 *arg0 = p;
    ((SuccessItemMenu *)arg0)->surfBuilders[0] = 0;
    ((SuccessItemMenu *)arg0)->surfBuilders[1] = 0;
    ((SuccessItemMenu *)arg0)->surfBuilders[2] = 0;
    ((SuccessItemMenu *)arg0)->surfBuilders[3] = 0;
    ((SuccessItemMenu *)arg0)->surfBuilders[4] = 0;
    ((SuccessItemMenu *)arg0)->surfBuilders[5] = 0;
    ((SuccessItemMenu *)arg0)->successWindow = 0;
    ((SuccessItemMenu *)arg0)->unk88 = 0;
    ((SuccessItemMenu *)arg0)->unk8C = 0;
    ((SuccessItemMenu *)arg0)->unk90 = 0;
    ((SuccessItemMenu *)arg0)->unk94 = 0;
    ((SuccessItemMenu *)arg0)->unk98 = 0;
    ((SuccessItemMenu *)arg0)->surfBuilder9C = 0;
    ((SuccessItemMenu *)arg0)->emptyA0 = 0;
    ((SuccessItemMenu *)arg0)->textAC = 0;
    ((SuccessItemMenu *)arg0)->surfBuilder = 0;
    ((SuccessItemMenu *)arg0)->emptyA8 = 0;
    ((SuccessItemMenu *)arg0)->textB0 = 0;
    ((SuccessItemMenu *)arg0)->unkB4 = 0;
    ((SuccessItemMenu *)arg0)->unkB8 = 0;
    ((SuccessItemMenu *)arg0)->unkC0 = 0;
    ((SuccessItemMenu *)arg0)->unkBC = 0;
    ((SuccessItemMenu *)arg0)->surfBuilderC4 = 0;
    ((SuccessItemMenu *)arg0)->emptyC8 = 0;
    if (Player_GetMainPosition(lbl_1_bss_BA58) == 1) {
        ((SuccessItemMenu *)arg0)->unk60 = 1;
    } else {
        ((SuccessItemMenu *)arg0)->unk60 = 0;
    }
    ((SuccessItemMenu *)arg0)->unk68 = 0;
    ((SuccessItemMenu *)arg0)->window.unk40 = 0;
}

#pragma cplusplus on
/* Deletes the windows, icons and texts of the bag screen. */
extern "C" void SuccessItemMenu_DestroyParts(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0; virtual void v14() = 0; virtual void v18() = 0; virtual void v1C(s32) = 0; virtual void v20(void *, s32) = 0; virtual void v24() = 0; virtual void v28() = 0; virtual void v2C() = 0;
    };
    typedef struct { u8 a[0x6C]; V *x6C[6]; V *x84[6]; V *x9C, *xA0, *xA4, *xA8, *xAC, *xB0, *xB4, *xB8, *xBC, *xC0, *xC4, *xC8; } S;
    s32 i;
    S *p = (S *)arg0;
    if (p->x84[0] != 0) {
        ((V *)p)->v2C();
        if (p->xC8 != 0) {
            V *o = p->xC8;
            if (o != 0) {
                o->v08(1);
            }
            p->xC8 = 0;
        }
        if (p->xC4 != 0) {
            V *o = p->xC4;
            if (o != 0) {
                o->v08(1);
            }
            p->xC4 = 0;
        }
        if (p->xBC != 0) {
            V *o = p->xBC;
            if (o != 0) {
                o->v08(1);
            }
            p->xBC = 0;
        }
        if (p->xC0 != 0) {
            V *o = p->xC0;
            if (o != 0) {
                o->v08(1);
            }
            p->xC0 = 0;
        }
        if (p->xB8 != 0) {
            V *o = p->xB8;
            if (o != 0) {
                o->v08(1);
            }
            p->xB8 = 0;
        }
        if (p->xB4 != 0) {
            V *o = p->xB4;
            if (o != 0) {
                o->v08(1);
            }
            p->xB4 = 0;
        }
        if (p->xB0 != 0) {
            V *o = p->xB0;
            if (o != 0) {
                o->v08(1);
            }
            p->xB0 = 0;
        }
        if (p->xA8 != 0) {
            V *o = p->xA8;
            if (o != 0) {
                o->v08(1);
            }
            p->xA8 = 0;
        }
        if (p->xA4 != 0) {
            V *o = p->xA4;
            if (o != 0) {
                o->v08(1);
            }
            p->xA4 = 0;
        }
        if (p->xAC != 0) {
            V *o = p->xAC;
            if (o != 0) {
                o->v08(1);
            }
            p->xAC = 0;
        }
        if (p->xA0 != 0) {
            V *o = p->xA0;
            if (o != 0) {
                o->v08(1);
            }
            p->xA0 = 0;
        }
        if (p->x9C != 0) {
            V *o = p->x9C;
            if (o != 0) {
                o->v08(1);
            }
            p->x9C = 0;
        }
        for (i = 0; i < 6; i++) {
            if (p->x84[i] != 0) {
                V *o = p->x84[i];
                if (o != 0) {
                    o->v08(1);
                }
                p->x84[i] = 0;
            }
        }
        for (i = 0; i < 6; i++) {
            if (p->x6C[i] != 0) {
                V *o = p->x6C[i];
                if (o != 0) {
                    o->v08(1);
                }
                p->x6C[i] = 0;
            }
        }
    }
}
#pragma cplusplus reset

#pragma cplusplus on
/* Builds the windows, icons and texts of the bag screen. */
extern "C" void SuccessItemMenu_Build(void *arg0) {
    class V {
    public:
        virtual void v08() = 0; virtual void v0C() = 0; virtual void v10(s32) = 0; virtual void v14() = 0;
        virtual void v18() = 0; virtual void v1C() = 0; virtual void v20(s32, s32) = 0;
    };
    typedef struct { u8 a[0x5C]; s32 font; u8 b[0xC]; s32 text; u8 c[0xC]; s32 text2; u8 d[4]; s32 w[4]; s32 pic; s32 card; u8 e[0x18]; s32 name; s32 desc; s32 cur; s32 icon; } S;
    s32 i;
    s32 m;
    S *p = (S *)arg0;
    p->text = (s32)SurfBuilder_Create(0x40);
    m = (s32)SuccessStage_Get();
    if (m != 0) {
        ((s32 (*)(s32, s32))SuccessWindow_AddTitleBar)((s32)(m), (s32)(p->text));
    }
    SurfBuilder_AddFromFileAt((void *)p->text, FILE_ScsItemUse, 0x40009430, 0, 0);
    SurfBuilder_AddGroupAt((void *)p->text, FILE_ScsItemUse, 0x40000C08, 0, 0);
    p->w[0] = ((s32 (*)(s32, s32, s32))Picture_AddFromImage)((s32)(p->font), (s32)((s32)SurfBuilder_Build((void *)p->text, 1)), (s32)(0));
    ((s32 (*)(s32, s32))Pane_SetRoot)((s32)(p->w[0]), (s32)(1));
    p->text2 = (s32)SurfBuilder_Create(0x40);
    SurfBuilder_AddGroupAt((void *)p->text2, FILE_ScsItemUse, 0x40001134, 0, 0);
    SuccessWindow_DrawButton(2, p->text2, 0x139, 0x93);
    SurfBuilder_AddGroupAt((void *)p->text2, FILE_ScsItemUse, 0x40001134, 0, 0);
    SuccessWindow_DrawButton(5, p->text2, 0x189, 0x93);
    p->pic = ((s32 (*)(s32, s32, s32))Picture_AddFromImage)((s32)(p->w[0]), (s32)((s32)SurfBuilder_Build((void *)p->text2, 1)), (s32)(0));
    for (i = 1; i <= 3; i++) {
        p->w[i] = ((s32 (*)(s32))Picture_AddEmpty)((s32)(p->w[0]));
    }
    p->card = ((s32 (*)(s32))Picture_AddEmpty)((s32)(p->w[0]));
    p->icon = ((s32 (*)(s32))Picture_AddEmpty)((s32)(p->w[0]));
    ((V *)p->icon)->v10(0);
    ((s32 (*)(s32))SuccessItemMenu_BuildDiscardWindow)((s32)(p));
    p->name = ((s32 (*)(s32, s32, s32, s32))SuccessWindow_CreateText)((s32)(p->w[0]), (s32)(0x10), (s32)(0x10), (s32)(0));
    p->desc = ((s32 (*)(s32, s32, s32, s32))SuccessWindow_CreateText)((s32)(p->w[0]), (s32)(0x2A), (s32)(0x15), (s32)(0));
    SuccessItemMenu_Refresh(p);
    ((V *)p)->v20(p->w[0], 0);
    p->cur = ((s32 (*)(s32))Picture_AddEmpty)((s32)(p->w[0]));
    ((V *)p->cur)->v10(0);
    ((s32 (*)(s32))SuccessItemMenu_BuildMessage)((s32)(p));
}
#pragma cplusplus reset

#pragma cplusplus on
/* Slides the bag screen in or out. */

#pragma cplusplus on
/* Fills the twelve places of the bag and draws them. */
#pragma cplusplus reset

#pragma cplusplus reset

extern int Input_IsRightPressed(int);
extern int Input_IsLeftPressed(int);

/* Starts the jump of the icon of the item just used. */

#pragma fp_contract off
/* Makes the icon of the used item bounce, then refreshes the bag. */
#pragma fp_contract reset
#pragma cplusplus on

#pragma cplusplus on
/* Draws icon, name and description of the item being pointed at. */
#pragma cplusplus reset

#pragma cplusplus on
/* Draws the cursor of the bag screen. */

#pragma cplusplus on
/* Builds the hidden window that asks whether to discard. */
#pragma cplusplus reset

#pragma cplusplus reset

/* Asks whether to throw away the item. */

#pragma cplusplus on
/* Moves the discard question in and out and waits for the answer. */
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on
#pragma cplusplus reset

/* Builds the hidden message that tells what an item did. */

#pragma cplusplus on
#pragma opt_propagation off
/* Shows what the item did, or that it cannot be used now. */
#pragma opt_propagation reset
#pragma cplusplus reset

/* Slides the message in, waits for a button or a second and a half, and slides it out. */

#pragma cplusplus reset

#pragma cplusplus on

MenuCallback lbl_1_data_50598[14] = {
    0, 0, (MenuCallback)SuccessItemMenu_Destroy, (MenuCallback)UpdateTask_TryCast,
    (MenuCallback)SuccessItemMenu_ForgetChild, (MenuCallback)SuccessItemMenu_Update,
    (MenuCallback)SuccessItemMenu_Release, (MenuCallback)SuccessWindow_SetState,
    (MenuCallback)SuccessWindow_CreateCursor, (MenuCallback)SuccessItemMenu_DrawCursor,
    (MenuCallback)SuccessWindow_BlinkCursor, (MenuCallback)SuccessWindow_DestroyCursor,
    (MenuCallback)SuccessWindow_StartSlide, (MenuCallback)SuccessWindow_UpdateSlides,
};
#pragma pool_data off
void * gSuccessItemMenu[2];
#pragma pool_data reset

