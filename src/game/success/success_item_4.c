/* SuccessItemMenu and SuccessBlinkWindow. Code from 0x1EE4BC to 0x1EFBD0 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "game/success/success_blink_window_data.h"
#include "engine/file/files.h"
#include "game/success/types.h"
#include "engine/2d/update_task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "engine/system/sound.h"
#include "game/roster/player_card.h"
#include "game/roster/player_sheet.h"
#include "game/success/success_shop.h"
#include "game/success/success_window.h"
#include "game/ui/label_and_slides.h"
#include "engine/2d/picture.h"
#include "engine/file/surf_builder.h"
#include "game/success/success_stage.h"
#include "game/success/success_item_menu_data.h"

/* a picture and the place where it is drawn */

typedef void (*MenuCallback)(void);

#include "item_data.h"
typedef struct { u8 pad[0xD8]; u8 items[4]; } Items1EE9F0;
extern u8 lbl_1_bss_BA58[];
#pragma cplusplus on
extern "C" void SuccessItemMenu_AskDiscard(SuccessItemMenu *);
#pragma cplusplus reset
extern ItemData5EB70 gSuccessItemTable[];

extern void *SuccessBlinkWindow_Destroy(void *, int);
extern MenuCallback lbl_1_data_52A58[];
extern void SuccessItemMenu_PlaceMessage(void *);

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
extern "C" int Input_IsCancelPressed(int);
extern "C" int Input_IsAcceptPressed(int);

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SuccessWindow_SetHelpBox(void *, void *, void *, s32, s32, s32);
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

extern void *SuccessBlinkWindow_Create(void *);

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
extern int Input_IsRightPressed(int);
extern int Input_IsLeftPressed(int);

#pragma cplusplus reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
namespace q1E6D1C { extern "C" struct G1E6D1C lbl_1_bss_BA58; }
#pragma cplusplus reset

#pragma dont_inline on
#pragma dont_inline off

extern s32 SuccessItem_RemoveFromBag(void *, s32);
#pragma dont_inline on

#pragma function_align 4

#pragma function_align reset

/* Takes one item out of the bag. */
s32 SuccessItem_RemoveFromBag(void *arg0, s32 arg1);

#pragma dont_inline on

#pragma opt_lifetimes off
#pragma opt_lifetimes reset

#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

extern int Input_IsAcceptPressed(int);
extern int Input_IsCancelPressed(int);
extern int Input_IsRightPressed(int);
extern int Input_IsLeftPressed(int);
#pragma cplusplus on

extern "C" void SuccessItemMenu_DrawDescription(void *);

#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_lifetimes off
#pragma opt_lifetimes reset
#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma explicit_zero_data on
#pragma explicit_zero_data reset

#pragma use_lmw_stmw reset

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

#pragma cplusplus on
#pragma cplusplus reset

#pragma cplusplus reset

extern u32 SuccessItemMenu_Slide(void*, int);
extern void SuccessItemMenu_UpdateIconJump(void *);
extern void SuccessItemMenu_UpdateDiscard(void *);
extern void SuccessItemMenu_UpdateMessage(void *);
extern s32 SuccessItem_TestUse(void *, s32);
extern s32 SuccessItem_IsPresent(void *, s32);
extern void SuccessItemMenu_StartIconJump(void *);
extern void SuccessItemMenu_ShowMessage(void *, s32);

extern void SuccessItemMenu_AskDiscard(SuccessItemMenu *);

/* Checks whether an item can be used now, without using it. */
s32 SuccessItem_TestUse(void *arg0, s32 arg1);

/* Tells whether an item can be given to a girl. */
s32 SuccessItem_IsPresent(void *arg0, s32 arg1);

#pragma cplusplus on
extern "C" void SuccessItemMenu_BuildMessage(SuccessItemMenu *);
extern "C" void SuccessItemMenu_Refresh(void *p);
extern "C" void SuccessItemMenu_BuildDiscardWindow(SuccessItemMenu *);
#pragma cplusplus reset

#pragma cplusplus on
const u16 lbl_1_rodata_18068[] = { /* My Equip Item Power Skill has gone up! */
    0x00E8, 0x0114, 0x0000, 0x00E0, 0x010C, 0x0110, 0x0104, 0x010B, 0x0000, 0x00E4, 0x010F, 0x0100, 0x0108, 0x0000,
    0x00EB, 0x010A, 0x0112, 0x0100, 0x010D, 0x0000, 0x00EE, 0x0106, 0x0104, 0x0107, 0x0107, 0x0000, 0x0103, 0x00FC,
    0x010E, 0x0000, 0x0102, 0x010A, 0x0109, 0x0100, 0x0000, 0x0110, 0x010B, 0x0009, 0xFFFF,
};
const u16 lbl_1_rodata_180B8[] = { /* My Equip Item Top Pitch Speed Skill has increased! */
    0x00E8, 0x0114, 0x0000, 0x00E0, 0x010C, 0x0110, 0x0104, 0x010B, 0x0000, 0x00E4, 0x010F, 0x0100, 0x0108, 0x0000,
    0x00EF, 0x010A, 0x010B, 0x0000, 0x00EB, 0x0104, 0x010F, 0x00FE, 0x0103, 0x0000, 0x00EE, 0x010B, 0x0100, 0x0100,
    0x00FF, 0x0000, 0x00EE, 0x0106, 0x0104, 0x0107, 0x0107, 0x0000, 0x0103, 0x00FC, 0x010E, 0x0000, 0x0104, 0x0109,
    0x00FE, 0x010D, 0x0100, 0x00FC, 0x010E, 0x0100, 0x00FF, 0x0009, 0xFFFF,
};
const u16 lbl_1_rodata_18120[48] = { /* My Equip Item Fielding Skill has gotten higher! */
    0x00E8, 0x0114, 0x0000, 0x00E0, 0x010C, 0x0110, 0x0104, 0x010B, 0x0000, 0x00E4, 0x010F, 0x0100, 0x0108, 0x0000,
    0x00E1, 0x0104, 0x0100, 0x0107, 0x00FF, 0x0104, 0x0109, 0x0102, 0x0000, 0x00EE, 0x0106, 0x0104, 0x0107, 0x0107,
    0x0000, 0x0103, 0x00FC, 0x010E, 0x0000, 0x0102, 0x010A, 0x010F, 0x010F, 0x0100, 0x0109, 0x0000, 0x0103, 0x0104,
    0x0102, 0x0103, 0x0100, 0x010D, 0x0009, 0xFFFF,
};
const u16 lbl_1_rodata_18180[] = { /* My Equip Item Speed Skill has gone up! */
    0x00E8, 0x0114, 0x0000, 0x00E0, 0x010C, 0x0110, 0x0104, 0x010B, 0x0000, 0x00E4, 0x010F, 0x0100, 0x0108, 0x0000,
    0x00EE, 0x010B, 0x0100, 0x0100, 0x00FF, 0x0000, 0x00EE, 0x0106, 0x0104, 0x0107, 0x0107, 0x0000, 0x0103, 0x00FC,
    0x010E, 0x0000, 0x0102, 0x010A, 0x0109, 0x0100, 0x0000, 0x0110, 0x010B, 0x0009, 0xFFFF,
};
const u16 lbl_1_rodata_181D0[] = { /* I've got more Energy now! */
    0x00E4, 0x0026, 0x0111, 0x0100, 0x0000, 0x0102, 0x010A, 0x010F, 0x0000, 0x0108, 0x010A, 0x010D, 0x0100, 0x0000,
    0x00E0, 0x0109, 0x0100, 0x010D, 0x0102, 0x0114, 0x0000, 0x0109, 0x010A, 0x0112, 0x0009, 0xFFFF,
};
const u16 lbl_1_rodata_18208[100] = { /* Now, for a period of time,  my Carryover Points will come back faster! */
    0x00E9, 0x010A, 0x0112, 0x0003, 0x0000, 0x0101, 0x010A, 0x010D, 0x0000, 0x00FC, 0x0000, 0x010B, 0x0100, 0x010D,
    0x0104, 0x010A, 0x00FF, 0x0000, 0x010A, 0x0101, 0x0000, 0x010F, 0x0104, 0x0108, 0x0100, 0x0003, 0x0000, 0x0000,
    0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000,
    0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000,
    0x0000, 0x0108, 0x0114, 0x0000, 0x00DE, 0x00FC, 0x010D, 0x010D, 0x0114, 0x010A, 0x0111, 0x0100, 0x010D, 0x0000,
    0x00EB, 0x010A, 0x0104, 0x0109, 0x010F, 0x010E, 0x0000, 0x0112, 0x0104, 0x0107, 0x0107, 0x0000, 0x00FE, 0x010A,
    0x0108, 0x0100, 0x0000, 0x00FD, 0x00FC, 0x00FE, 0x0106, 0x0000, 0x0101, 0x00FC, 0x010E, 0x010F, 0x0100, 0x010D,
    0x0009, 0xFFFF,
};
const u16 lbl_1_rodata_182D0[] = { /* Oh, inside there's a Bat Wax! */
    0x00EA, 0x0103, 0x0003, 0x0000, 0x0104, 0x0109, 0x010E, 0x0104, 0x00FF, 0x0100, 0x0000, 0x010F, 0x0103, 0x0100,
    0x010D, 0x0100, 0x0026, 0x010E, 0x0000, 0x00FC, 0x0000, 0x00DD, 0x00FC, 0x010F, 0x0000, 0x00F2, 0x00FC, 0x0113,
    0x0009, 0xFFFF,
};
const u16 lbl_1_rodata_18310[32] = { /* Oh, inside there's a Glove Wax! */
    0x00EA, 0x0103, 0x0003, 0x0000, 0x0104, 0x0109, 0x010E, 0x0104, 0x00FF, 0x0100, 0x0000, 0x010F, 0x0103, 0x0100,
    0x010D, 0x0100, 0x0026, 0x010E, 0x0000, 0x00FC, 0x0000, 0x00E2, 0x0107, 0x010A, 0x0111, 0x0100, 0x0000, 0x00F2,
    0x00FC, 0x0113, 0x0009, 0xFFFF,
};
const u16 lbl_1_rodata_18350[] = { /* Oh, inside there's a Spikes Wax! */
    0x00EA, 0x0103, 0x0003, 0x0000, 0x0104, 0x0109, 0x010E, 0x0104, 0x00FF, 0x0100, 0x0000, 0x010F, 0x0103, 0x0100,
    0x010D, 0x0100, 0x0026, 0x010E, 0x0000, 0x00FC, 0x0000, 0x00EE, 0x010B, 0x0104, 0x0106, 0x0100, 0x010E, 0x0000,
    0x00F2, 0x00FC, 0x0113, 0x0009, 0xFFFF,
};
const u16 lbl_1_rodata_18394[] = { /* Oh, inside there's a Active Drink! */
    0x00EA, 0x0103, 0x0003, 0x0000, 0x0104, 0x0109, 0x010E, 0x0104, 0x00FF, 0x0100, 0x0000, 0x010F, 0x0103, 0x0100,
    0x010D, 0x0100, 0x0026, 0x010E, 0x0000, 0x00FC, 0x0000, 0x00DC, 0x00FE, 0x010F, 0x0104, 0x0111, 0x0100, 0x0000,
    0x00DF, 0x010D, 0x0104, 0x0109, 0x0106, 0x0009, 0xFFFF,
};
const u16 lbl_1_rodata_183DC[42] = { /* Oh, inside there's a Carryover Chocolate! */
    0x00EA, 0x0103, 0x0003, 0x0000, 0x0104, 0x0109, 0x010E, 0x0104, 0x00FF, 0x0100, 0x0000, 0x010F, 0x0103, 0x0100,
    0x010D, 0x0100, 0x0026, 0x010E, 0x0000, 0x00FC, 0x0000, 0x00DE, 0x00FC, 0x010D, 0x010D, 0x0114, 0x010A, 0x0111,
    0x0100, 0x010D, 0x0000, 0x00DE, 0x0103, 0x010A, 0x00FE, 0x010A, 0x0107, 0x00FC, 0x010F, 0x0100, 0x0009, 0xFFFF,
};
/* Slides the bag screen in or out. */
extern "C" u32 SuccessItemMenu_Slide(void *arg0, int arg1) {
    s32 r;
    if (arg1 != 0) {
        if (arg1 == 1) {
            ((VObj1E9440 *)arg0)->vf30(0, -0x168, 0, 0x28);
        } else {
            ((VObj1E9440 *)arg0)->vf30(0, 0, -0x168, 0x28);
        }
    }
    r = ((VObj1E9440 *)arg0)->vf34();
    Pane_SetPosXY(((SuccessItemMenu *)arg0)->successWindow, 0.0f, ((SuccessItemMenu *)arg0)->window.slides[0].current);
    return r != 0;
}

#pragma cplusplus on
/* Fills the twelve places of the bag and draws them. */
extern "C" void SuccessItemMenu_Refresh(void *p) {
    extern u8 lbl_1_bss_BA58[];
    extern s32 SuccessItemMenu_TakeNextSorted(u8 *);
    extern void SuccessItemMenu_DrawPlace(u8 *, s32);
    u8 *arg0 = (u8 *)p;
    Obj1EBD04 *cursor;
    s32 i;
    s32 on;

    ((SuccessItemMenu *)arg0)->unkD4 = 0;
    for (i = 0; i < 12; i++) {
        if ((s8)((SuccessItemMenu *)arg0)->unk68 == 0) {
            (arg0 + i)[0xD8] = lbl_1_bss_BA58[0x2AE3 + i];
        } else if ((s8)((SuccessItemMenu *)arg0)->unk68 == 1) {
            (arg0 + i)[0xD8] = SuccessItemMenu_TakeNextSorted(arg0);
        }
    }
    cursor = ((Obj1EBD04 *)((SuccessItemMenu *)arg0)->unkBC);
    ((SuccessItemMenu *)arg0)->unkD0 = 0.0f;
    if (cursor != 0) {
        cursor->vf10(0);
    }
    for (i = 1; i <= 3; i++) {
        if (*(Obj1F01B0 **)(arg0 + i * 4 + OFFSET_OF(SuccessItemMenu, surfBuilders)) != 0) {
            delete *(Obj1F01B0 **)(arg0 + i * 4 + OFFSET_OF(SuccessItemMenu, surfBuilders));
            *(Obj1F01B0 **)(arg0 + i * 4 + OFFSET_OF(SuccessItemMenu, surfBuilders)) = 0;
        }
        *(void **)(arg0 + i * 4 + OFFSET_OF(SuccessItemMenu, surfBuilders)) = SurfBuilder_Create(0x40);
    }
    ((SuccessItemMenu *)arg0)->unkCC = 0;
    for (i = 0; i < 12; i++) {
        SuccessItemMenu_DrawPlace(arg0, i);
    }
    for (i = 1; i <= 3; i++) {
        if (((SuccessItemMenu *)arg0)->unkCC & (1 << i)) {
            Picture_SetData(*(void **)(arg0 + i * 4 + OFFSET_OF(SuccessItemMenu, successWindow)), (void *)((s32)SurfBuilder_Build((void *)(*(s32 *)(arg0 + i * 4 + OFFSET_OF(SuccessItemMenu, surfBuilders))), 1)));
            on = 1;
        } else {
            on = 0;
        }
        (*(Obj1EBD04 **)(arg0 + i * 4 + OFFSET_OF(SuccessItemMenu, successWindow)))->vf10(on);
    }
    SuccessItemMenu_DrawDescription(arg0);
}
#pragma cplusplus reset

/* Gives the next item of the bag in order of its number. */
extern "C" s32 SuccessItemMenu_TakeNextSorted(u8 *arg0) {
    extern u8 lbl_1_bss_BA58[];
    s32 min = 0x80;
    s32 v;
    s32 idx;
    s32 i;
    for (i = 0; i < 12; i++) {
        v = lbl_1_bss_BA58[0x2AE3 + i];
        if (!(((SuccessItemMenu *)arg0)->unkD4 & (1 << i)) && v != 0 && v < min) {
            min = v;
            idx = i;
        }
    }
    if (min != 0x80) {
        ((SuccessItemMenu *)arg0)->unkD4 |= 1 << idx;
        return min;
    }
    return 0;
}

#pragma cplusplus on
/* Draws one place of the bag, darker if the item cannot be used now. */
extern "C" void SuccessItemMenu_DrawPlace(u8 *arg0, s32 arg1) {
    extern s16 lbl_1_data_505F8[];
    extern void SuccessItemMenu_DrawPicture(u8 *, s32, s32, s32);
    extern void SuccessItem_AddIcon(s32, void *, s32, s32);
    extern s32 SuccessItem_TestUse(void *, s32);
    extern s32 SuccessItem_IsPresent(void *, s32);
    s32 item = (arg0 + arg1)[0xD8];
    if (item != 0) {
        s32 ok;
        SuccessItemMenu_DrawPicture(arg0, 1, item < 0x50 ? 4 : 5, arg1);
        SuccessItem_AddIcon(item, ((SuccessItemMenu *)arg0)->surfBuilders[2], lbl_1_data_505F8[arg1 * 2] + 2, lbl_1_data_505F8[arg1 * 2 + 1] + 2);
        ok = 1;
        ((SuccessItemMenu *)arg0)->unkCC |= 4;
        if (((SuccessItemMenu *)arg0)->unk64 == 3) {
            if (SuccessItem_IsPresent(arg0, item) != 0) {
                ok = 0;
            }
        } else if (((SuccessItemMenu *)arg0)->unk64 == 2 || SuccessItem_TestUse(arg0, item) == 1) {
            ok = 0;
        }
        if (ok) {
            SuccessItemMenu_DrawPicture(arg0, 3, 6, arg1);
        }
    } else {
        SuccessItemMenu_DrawPicture(arg0, 1, 7, arg1);
    }
}

extern s16 lbl_1_data_505F8[];
extern s32 lbl_1_data_505D0[];
/* Draws one picture at a place of the bag. */
extern "C" void SuccessItemMenu_DrawPicture(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    SuccessItemMenu *self = (SuccessItemMenu *)arg0;
    SurfBuilder_AddGroupAt((void *)((s32)self->surfBuilders[arg1]), FILE_ScsDispBase1, lbl_1_data_505D0[arg2],
        lbl_1_data_505F8[arg3 * 2], lbl_1_data_505F8[arg3 * 2 + 1]);
    self->unkCC = self->unkCC | (1 << arg1);
}

#pragma cplusplus reset

#pragma cplusplus reset

extern void SuccessItemMenu_BlinkDiscardChoice(u8 *);
extern int Input_IsRightPressed(int);
extern int Input_IsLeftPressed(int);

/* Starts the jump of the icon of the item just used. */
void SuccessItemMenu_StartIconJump(void *arg0)
{
    u8 *obj = (u8 *)arg0;
    ((SuccessItemMenu *)obj)->unkD0 = 0.2f;
    SuccessItem_ShowIcon(((SuccessItemMenu *)obj)->unkBC, ((Items1EE9F0 *)obj)->items[(s8)((SuccessItemMenu *)obj)->window.unk40], 0, 0);
    SuccessItemMenu_UpdateIconJump(obj);
}

#pragma fp_contract off
/* Makes the icon of the used item bounce, then refreshes the bag. */
void SuccessItemMenu_UpdateIconJump(void *self) {
    extern s16 lbl_1_data_505F8[];
    extern void SuccessItemMenu_RefreshAfterRemoval(u8 *);
    typedef struct {
        u8 pad00[0x40];
        s8 slot;
        u8 pad41[0x7B];
        void *cursor;
        u8 padC0[0x10];
        f32 angle;
    } Obj;
    Obj *obj = (Obj *)self;
    if (obj->angle) {
        f32 wave;
        s32 idx;
        obj->angle += 0.25f;
        wave = ((f32 (*)(f32))Math_SinFloat)(obj->angle);
        if (wave < 0.0f) {
            wave = -wave;
        }
        idx = obj->slot * 2;
        Pane_SetPosXY(obj->cursor, (f32)(lbl_1_data_505F8[idx] + 5) - 16.0f * wave,
                    (f32)(lbl_1_data_505F8[idx + 1] + 5) - 16.0f * wave);
        wave /= 1.5f;
        wave += 1.0f;
        ((void (*)(void *, f32, f32))Pane_SetScaleXY)(obj->cursor, wave, wave);
        if (obj->angle >= 9.424778f) {
            SuccessItemMenu_RefreshAfterRemoval((u8 *)obj);
        }
    }
}
#pragma fp_contract reset
#pragma cplusplus on
extern "C" void SuccessItemMenu_Refresh(void *);
extern "C" void SuccessItemMenu_DrawDescription(void *);
extern "C" void SuccessItemMenu_PlaceDiscardWindow(void *);

extern u8 lbl_1_data_50648[];
/* Draws the bag again after an item is gone and fixes the cursor. */
extern "C" void SuccessItemMenu_RefreshAfterRemoval(u8 *arg0) {
    Obj1EF804 *self = (Obj1EF804 *)arg0;
    s32 idx;
    SuccessItemMenu_Refresh(arg0);
    idx = (s8)((SuccessItemMenu *)arg0)->window.unk40;
    if ((arg0 + idx)[0xD8] == 0) {
        if (idx != 0) {
            ((SuccessItemMenu *)arg0)->window.unk40 = ((SuccessItemMenu *)arg0)->window.unk40 - 1;
        }
        self->vf24();
        SuccessItemMenu_DrawDescription(arg0);
    }
}

#pragma cplusplus on
extern u8 lbl_1_data_50628[];
/* Draws icon, name and description of the item being pointed at. */
extern "C" void SuccessItemMenu_DrawDescription(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0;
    };
    typedef struct { s32 name, text; u8 a[8]; } Item;
    u8 *p = (u8 *)arg0;
    s32 id = (p + (s8)((SuccessItemMenu *)p)->window.unk40)[0xD8];
    Item *it;
    s32 off;
    s32 k;
    if (id != 0) {
        it = (Item *)((u8 *)gSuccessItemTable + (id - 1) * 0x10);
    }
    off = 0;
    if (id != 0) {
        if (((SuccessItemMenu *)p)->surfBuilders[5] != 0) {
            V *o = ((V *)((SuccessItemMenu *)p)->surfBuilders[5]);
            if (o != 0) {
                o->v08(1);
            }
            ((SuccessItemMenu *)p)->surfBuilders[5] = 0;
        }
        ((SuccessItemMenu *)p)->surfBuilders[5] = (void *)SurfBuilder_Create(0x40);
        k = id < 0x50 ? 4 : 5;
        ((s32 (*)(s32, s32, s32, s32, s32))SurfBuilder_AddGroupAt)((s32)(((SuccessItemMenu *)p)->surfBuilders[5]), (s32)(FILE_ScsDispBase1),
            (s32)(((s32 *)lbl_1_data_505D0)[k]), (s32)(0x24), (s32)(0xC4));
        k = ((s32 (*)(s32))Text_CountLetters)((s32)(it->name));
        if (k < 0x18) {
            k = 2;
            off = 3;
        } else if (k < 0x1A) {
            k = 3;
            off = 2;
        } else {
            k = 9;
            off = 3;
        }
        ((s32 (*)(s32, s32, s32, s32, s32))SurfBuilder_AddGroupAt)((s32)(((SuccessItemMenu *)p)->surfBuilders[5]), (s32)(FILE_ScsDispBase1),
            (s32)(((s32 *)lbl_1_data_505D0)[k]), (s32)(0x50), (s32)(0xC4));
        Picture_SetData(((SuccessItemMenu *)p)->unk98, (void *)(((s32 (*)(s32, s32))SurfBuilder_Build)((s32)(((SuccessItemMenu *)p)->surfBuilders[5]), (s32)(1))));
        (((V *)((SuccessItemMenu *)p)->unk98))->v10(1);
        SuccessItem_ShowIcon(((SuccessItemMenu *)p)->unkC0, id, 0x26, 0xC6);
    } else {
        (((V *)((SuccessItemMenu *)p)->unk98))->v10(0);
        (((V *)((SuccessItemMenu *)p)->unkC0))->v10(0);
    }
    if (id != 0) {
        ((s32 (*)(s32, s32, s32, s32))SuccessWindow_ShowText)((s32)(((SuccessItemMenu *)p)->unkB4), (s32)(it->name), (s32)(off + 0x5A), (s32)(0xCC));
    } else {
        (((V *)((SuccessItemMenu *)p)->unkB4))->v10(0);
    }
    ((s32 (*)(s32, s32, s32, s32))SuccessWindow_ShowText)((s32)(((SuccessItemMenu *)p)->unkB8), (s32)(id != 0 ? it->text : (s32)lbl_1_data_50628), (s32)(0x30), (s32)(0xF5));
}
#pragma cplusplus reset

#pragma cplusplus on
/* Draws the cursor of the bag screen. */
extern "C" void SuccessItemMenu_DrawCursor(SuccessItemMenu *self) {
    s32 flag = 0;
    if (((u8 *)self + (s8)self->window.unk40)[0xD8] != 0) {
        Obj1F01B0 *obj;
        s32 idx;
        if ((s8)self->unkE4 != 0 || self->unkEC != 0) {
            self->window.unk42 = 1;
        }
        obj = ((Obj1F01B0 *)self->window.unk38);
        if (obj != 0) {
            delete obj;
            self->window.unk38 = 0;
        }
        self->window.unk38 = SurfBuilder_Create(0x40);
        SurfBuilder_AddGroup(self->window.unk38, FILE_ScsDispBase1, lbl_1_data_505D0[(s8)self->window.unk42]);
        Picture_SetData(self->window.picture, (void *)((s32)SurfBuilder_Build((void *)((s32)self->window.unk38), 1)));
        idx = (s8)self->window.unk40 * 2;
        Pane_SetPosXY(self->window.picture, (f32)lbl_1_data_505F8[idx], (f32)lbl_1_data_505F8[idx + 1]);
        flag = 1;
    }
    (((Obj1EBD04 *)self->window.picture))->vf10(flag);
}

#pragma cplusplus on
/* Builds the hidden window that asks whether to discard. */
extern "C" void SuccessItemMenu_BuildDiscardWindow(SuccessItemMenu *self) {
    s32 mgr;

    self->emptyA0 = Picture_AddEmpty(self->successWindow);
    self->surfBuilder9C = SurfBuilder_Create(0x40);
    mgr = (s32)SuccessStage_Get();
    if (mgr != 0) {
        SuccessWindow_SetHelpBox((void *)mgr, self->emptyA0, self->surfBuilder9C, 0, 0xE, 5);
    }
    ((Obj1EBD04 *)self->emptyA0)->vf10(0);
    self->textAC = SuccessWindow_CreateText(self->emptyA0, 0x1A, 0x1A, 0);
    self->unkE8 = 0;
    self->unkEB = 0;
    self->unkEA = 0;
    self->surfBuilderC4 = SurfBuilder_Create(0x40);
    self->emptyC8 = Picture_AddEmpty(self->successWindow);
    SurfBuilder_AddFromFile(self->surfBuilderC4, FILE_ScsDispBase1, 0x4000C704);
    Picture_SetData(self->emptyC8, (void *)((s32)SurfBuilder_Build((void *)((s32)self->surfBuilderC4), 1)));
    ((Obj1EBD04 *)self->emptyC8)->vf10(0);
    self->unkE4 = 0;
}
#pragma cplusplus reset

#pragma cplusplus reset

/* Asks whether to throw away the item. */
extern "C" void SuccessItemMenu_AskDiscard(SuccessItemMenu *self) {
    self->unkE4 = 1;
    ((Obj1EBD04 *)self->emptyA0)->vf10(1);
    SuccessWindow_ShowText(self->textAC, lbl_1_data_50648, 0x2E, 0x16);
    self->unkE6 = -0x50;
    SuccessItemMenu_PlaceDiscardWindow((u8 *)self);
    self->unkE8 = 0;
    self->unkE9 = 0;
}

#pragma cplusplus on
extern "C" void SuccessItemMenu_BlinkDiscardChoice(u8 *arg0);
extern "C" s32 SuccessItemMenu_AnswerDiscard(u8 *arg0);
/* Moves the discard question in and out and waits for the answer. */
extern "C" void SuccessItemMenu_UpdateDiscard(void *p) {
    u8 *arg0 = (u8 *)p;
    s8 state = ((SuccessItemMenu *)arg0)->unkE4;
    if (state != 0) {
        if (state == 1) {
            ((SuccessItemMenu *)arg0)->unkE6 += 0x14;
            if (((SuccessItemMenu *)arg0)->unkE6 >= 0xF) {
                ((SuccessItemMenu *)arg0)->unkE6 = 0xF;
                ((SuccessItemMenu *)arg0)->unkE8 = 1;
                ((SuccessItemMenu *)arg0)->unkEA = 0xC;
                ((SuccessItemMenu *)arg0)->unkEB = 0;
                ((SuccessItemMenu *)arg0)->unkE4++;
            }
            SuccessItemMenu_PlaceDiscardWindow(arg0);
        } else if (state < 0x5A) {
            if (SuccessItemMenu_AnswerDiscard(arg0) != 0) {
                ((SuccessItemMenu *)arg0)->unkE8 = 0;
                SuccessItemMenu_BlinkDiscardChoice(arg0);
                ((SuccessItemMenu *)arg0)->unkE4 = 0x5A;
            }
        } else if (state == 0x5A) {
            ((SuccessItemMenu *)arg0)->unkE6 -= 0x14;
            SuccessItemMenu_PlaceDiscardWindow(arg0);
            if (((SuccessItemMenu *)arg0)->unkE6 <= -0x50) {
                ((Obj1EBD04 *)((SuccessItemMenu *)arg0)->emptyA0)->vf10(0);
                ((Obj1EBD04 *)((SuccessItemMenu *)arg0)->textAC)->vf10(0);
                ((SuccessItemMenu *)arg0)->unkE4 = 0;
            }
        } else {
            ((SuccessItemMenu *)arg0)->unkE4++;
        }
        if ((s8)((SuccessItemMenu *)arg0)->unkE8 != 0) {
            u8 count = ((SuccessItemMenu *)arg0)->unkEA + 1;
            ((SuccessItemMenu *)arg0)->unkEA = count;
            if ((s8)count >= 0xC) {
                ((SuccessItemMenu *)arg0)->unkEA = 0;
                ((SuccessItemMenu *)arg0)->unkEB ^= 1;
                SuccessItemMenu_BlinkDiscardChoice(arg0);
            }
        }
    }
}
#pragma cplusplus reset

/* Takes the yes or no; with yes the item is thrown away. */
extern "C" s32 SuccessItemMenu_AnswerDiscard(u8 *arg0) {
    extern u8 lbl_1_bss_E850[];
    s32 flip = 0;
    if (Input_IsAcceptPressed(0) != 0) {
        Sound_Post(0x1001);
        if (((SuccessItemMenu *)arg0)->unkE9 == 0) {
            SuccessItem_RemoveFromBag(lbl_1_bss_E850, (arg0 + (s8)((SuccessItemMenu *)arg0)->window.unk40)[0xD8]);
            SuccessItemMenu_RefreshAfterRemoval(arg0);
            return 1;
        }
        return -1;
    }
    if (Input_IsCancelPressed(0) != 0) {
        Sound_Post(0x1002);
        return -1;
    }
    if (Input_IsRightPressed(0) != 0) {
        if (((SuccessItemMenu *)arg0)->unkE9 == 0) {
            flip = 1;
        }
    } else if (Input_IsLeftPressed(0) != 0) {
        if (((SuccessItemMenu *)arg0)->unkE9 != 0) {
            flip = 1;
        }
    }
    if (flip != 0) {
        *(u8 *)&((SuccessItemMenu *)arg0)->unkE9 ^= 1;
        ((SuccessItemMenu *)arg0)->unkEA = 0;
        ((SuccessItemMenu *)arg0)->unkEB = 1;
        SuccessItemMenu_BlinkDiscardChoice(arg0);
        Sound_Post(0x1000);
    }
    return 0;
}

#pragma cplusplus reset

#pragma cplusplus on
/* Places the discard window at its current height. */
extern "C" void SuccessItemMenu_PlaceDiscardWindow(void *p) {
    u8 *arg0 = (u8 *)p;
    Pane_SetPosXY(((SuccessItemMenu *)arg0)->emptyA0, 0.0f, (f32)*(s16 *)&((SuccessItemMenu *)arg0)->unkE6);
}

#pragma cplusplus on
extern "C" void SuccessItemMenu_Refresh(void *);
extern "C" void SuccessItemMenu_DrawDescription(void *);
extern "C" void SuccessItemMenu_PlaceDiscardWindow(void *);
/* Shows or hides the mark on yes or no in the discard question. */
extern "C" void SuccessItemMenu_BlinkDiscardChoice(u8 *arg0) {
    SuccessItemMenu *self = (SuccessItemMenu *)arg0;
    s32 on;
    if ((s8)self->unkE8 != 0 && (s8)self->unkEB != 0) {
        Pane_SetPosXY(self->emptyC8, (f32)(self->unkE9 * 0x47 + 0x116), 17.0f);
        on = 1;
    } else {
        on = 0;
    }
    ((Obj1EBD04 *)self->emptyC8)->vf10(on);
}
#pragma cplusplus reset

/* Builds the hidden message that tells what an item did. */
extern "C" void SuccessItemMenu_BuildMessage(SuccessItemMenu *self) {
    self->emptyA8 = Picture_AddEmpty(self->successWindow);
    self->textB0 = SuccessWindow_CreateText(self->successWindow, 0x2E, 0x17, 0);
    self->unkEC = 0;
    self->unkEE = 0x200;
    SuccessItemMenu_PlaceMessage((u8 *)self);
}

#pragma cplusplus on
#pragma opt_propagation off
/* Shows what the item did, or that it cannot be used now. */
extern "C" void SuccessItemMenu_ShowMessage(void *p, s32 result) {
    u8 *arg0 = (u8 *)p;
    u8 *data = (u8 *)lbl_1_data_505D0;
    const u16 *text;
    Obj1F01B0 *obj;
    s32 wide;
    s32 mgr;

    if (result == 1) {
        if (((SuccessItemMenu *)arg0)->unkF6 != 0) {
            const u16 **table = (const u16 **)(data + 0x2304);
            text = table[*(s16 *)(arg0 + 0xF6) - 1];
        } else {
            const u16 **table = (const u16 **)(data + 0x2268);
            s8 kind = ((SuccessItemMenu *)arg0)->unkF3;
            s32 item = kind;
            s32 index = item - 0x29;
            text = table[index];
        }
    } else {
        text = (const u16 *)(data + 0xF8);
        if (result == 0) {
            text = (const u16 *)(data + 0x124);
        }
    }
    obj = ((Obj1F01B0 *)((SuccessItemMenu *)arg0)->surfBuilder);
    if (obj != 0) {
        delete obj;
        ((SuccessItemMenu *)arg0)->surfBuilder = 0;
    }
    ((SuccessItemMenu *)arg0)->surfBuilder = SurfBuilder_Create(0x40);
    if (Text_CountLetters(text) <= 0x39) {
        *(s16 *)(arg0 + OFFSET_OF(SuccessItemMenu, unkF0)) = 0xFF;
        wide = 0;
    } else {
        *(s16 *)(arg0 + OFFSET_OF(SuccessItemMenu, unkF0)) = 0xFD;
        wide = 1;
    }
    mgr = (s32)SuccessStage_Get();
    if (mgr != 0) {
        SuccessWindow_SetHelpBox((void *)mgr, ((SuccessItemMenu *)arg0)->emptyA8, ((SuccessItemMenu *)arg0)->surfBuilder, wide, 0xE, 6);
    }
    SuccessWindow_ShowText(((SuccessItemMenu *)arg0)->textB0, (void *)text, ((SuccessItemMenu *)arg0)->unkEE + 0x26, *(s16 *)(arg0 + OFFSET_OF(SuccessItemMenu, unkF0)));
    SuccessItemMenu_PlaceMessage(arg0);
    ((SuccessItemMenu *)arg0)->unkEC = 1;
}
#pragma opt_propagation reset
#pragma cplusplus reset

/* Places the message at its current position. */
extern "C" void SuccessItemMenu_PlaceMessage(void *p) {
    u8 *arg0 = (u8 *)p;
    Pane_SetPosXY(((SuccessItemMenu *)arg0)->emptyA8, (f32)*(s16 *)&((SuccessItemMenu *)arg0)->unkEE, 232.0f);
    Pane_SetPosXY(((SuccessItemMenu *)arg0)->textB0, (f32)(((SuccessItemMenu *)arg0)->unkEE + 0x26), (f32)*(s16 *)&((SuccessItemMenu *)arg0)->unkF0);
}

/* Slides the message in, waits for a button or a second and a half, and slides it out. */
void SuccessItemMenu_UpdateMessage(void * p_) {
    u8 * p = (u8 *)p_;
    switch (((SuccessItemMenu *)p)->unkEC) {
    case 0:
        break;
    case 1:
        ((SuccessItemMenu *)p)->unkED = 0x5A;
        (*(u8 *)&((SuccessItemMenu *)p)->unkEC)++;
        break;
    case 2:
        ((SuccessItemMenu *)p)->unkEE -= 0x60;
        if (((SuccessItemMenu *)p)->unkEE <= 0) {
            ((SuccessItemMenu *)p)->unkEE = 0;
            if (((SuccessItemMenu *)p)->unkF8 != 0) {
                Sound_Post(((SuccessItemMenu *)p)->unkF8);
            }
            (*(u8 *)&((SuccessItemMenu *)p)->unkEC)++;
        }
        SuccessItemMenu_PlaceMessage(p);
        break;
    case 3:
        if (Input_IsAcceptPressed(0) != 0) {
            Sound_Post(0x1002);
            (*(u8 *)&((SuccessItemMenu *)p)->unkEC)++;
        } else if (Input_IsCancelPressed(0) != 0) {
            Sound_Post(0x1002);
            (*(u8 *)&((SuccessItemMenu *)p)->unkEC)++;
        } else if ((s8)((SuccessItemMenu *)p)->unkED != 0) {
            ((SuccessItemMenu *)p)->unkED--;
        } else {
            (*(u8 *)&((SuccessItemMenu *)p)->unkEC)++;
        }
        break;
    case 4:
        ((SuccessItemMenu *)p)->unkEE += 0x60;
        if (((SuccessItemMenu *)p)->unkEE >= 0x200) {
            ((SuccessItemMenu *)p)->unkEE = 0x200;
            ((SuccessItemMenu *)p)->unkEC = 0;
        }
        SuccessItemMenu_PlaceMessage(p);
        break;
    default:
        ((SuccessItemMenu *)p)->unkEC = 0;
        break;
    }
}

#pragma cplusplus reset

#pragma cplusplus on
#pragma cplusplus on
/* Prepares the base of a Success screen whose parts change colour. */
extern "C" void *SuccessBlinkWindow_Create(void *arg0) {
    class V {
    public:
        virtual void v08() = 0; virtual void v0C() = 0; virtual void v10() = 0; virtual void v14() = 0; virtual void v18() = 0; virtual void v1C() = 0; virtual void v20() = 0; virtual void v24() = 0; virtual void v28() = 0; virtual void v2C() = 0; virtual void v30() = 0; virtual void v34() = 0; virtual void v38() = 0;
    };
    typedef struct { void *vt; u8 a[0x34]; s32 x38; u8 b[8]; s16 x44; u8 c[4]; s16 x4A; u8 d[4]; s16 x50; u8 e[4]; s16 x56; } S;
    S *p = (S *)arg0;
    UpdateTask_Create(p);
    p->vt = ((u8 *)lbl_1_data_52A58);
    p->x44 = 0;
    p->x4A = 0;
    p->x50 = 0;
    p->x56 = 0;
    ((V *)p)->v38();
    p->x38 = 0;
    return p;
}
#pragma cplusplus reset
#pragma cplusplus reset

#pragma cplusplus on
/* Destroys the base of a Success screen with blinking parts. */
extern "C" void *SuccessBlinkWindow_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        Obj1EF804 *obj = ((Obj1EF804 *)((SuccessBlinkWindow *)arg0)->picture);
        *(void **)arg0 = ((u8 *)lbl_1_data_52A58);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            ((SuccessBlinkWindow *)arg0)->picture = 0;
        }
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

/* Sets the step a screen is in. */
void SuccessBlinkWindow_SetState(void *arg0, u8 arg1) { *((u8 *)arg0 + 0x35) = arg1; }

#pragma cplusplus on
/* Creates the cursor of the screen at a choice. */
extern "C" void SuccessBlinkWindow_CreateCursor(Obj1EF804 *self, void *arg1, u8 arg2) {
    ((SuccessBlinkWindow *)self)->unk3C = arg2;
    ((SuccessBlinkWindow *)self)->unk3E = 0;
    ((SuccessBlinkWindow *)self)->unk3D = 0;
    ((SuccessBlinkWindow *)self)->picture = Picture_AddEmpty(arg1);
    self->vf24();
}
#pragma cplusplus reset

#pragma cplusplus on
/* Makes the cursor blink every nine frames. */
extern "C" void SuccessBlinkWindow_BlinkCursor(Obj1EF804 *self) {
    u8 *p = (u8 *)self;
    ((SuccessBlinkWindow *)p)->unk3D++;
    if ((s8)p[0x3D] < 9) return;
    ((SuccessBlinkWindow *)p)->unk3D = 0;
    ((SuccessBlinkWindow *)p)->unk3E ^= 1;
    self->vf24();
}

extern "C" void fn_1_1EF9B0(void) {
}

/* Deletes the cursor of the screen. */
extern "C" void SuccessBlinkWindow_DestroyCursor(u8 *arg0) {
    Obj1F01B0 *p = ((Obj1F01B0 *)((SuccessBlinkWindow *)arg0)->picture);
    if (p != 0) {
        delete p;
        ((SuccessBlinkWindow *)arg0)->picture = 0;
    }
}

/* Starts moving one of the four slide values from a place to another. */
extern "C" void SuccessBlinkWindow_StartSlide(u8 *arg0, s32 arg1, s16 arg2, s16 arg3, s16 arg4) {
    s16 *p = (s16 *)(arg0 + arg1 * 6);
    p[0x20] = arg2;
    p[0x21] = arg3;
    p[0x22] = arg4;
}

#pragma push
#pragma function_align 4
/* Moves the slides one step and tells whether any still moves. */
extern "C" s32 SuccessBlinkWindow_UpdateSlides(void *arg0) {
    typedef struct { s16 cur, goal, spd; } M;
    typedef struct { u8 a[0x40]; M m[4]; } S;
    S *p = (S *)arg0;
    s32 i;
    s32 k;
    for (i = 0; i < 4; i++) {
        {
            M *m = &p->m[i];
            if (m->spd != 0) {
                if (m->cur < m->goal) {
                    m->cur += m->spd;
                    if (m->cur >= m->goal) {
                        m->cur = m->goal;
                        m->spd = 0;
                    }
                } else {
                    m->cur -= m->spd;
                    if (m->cur <= m->goal) {
                        m->cur = m->goal;
                        m->spd = 0;
                    }
                }
            }
        }
    }
    for (i = 0; i < 4; i++) {
        {
            if (p->m[i].spd != 0) {
                return 1;
            }
        }
    }
    return 0;
}
#pragma pop

/* Turns off all the colour blinks. */
extern "C" void SuccessBlinkWindow_InitBlinks(L1EFCA8_Obj *arg0) {
    s32 i;
    for (i = 0; i < 12; i++) {
        arg0->vf44(i, 0);
    }
    ((SuccessBlinkWindow *)arg0)->groups[0].speed = 0;
    ((SuccessBlinkWindow *)arg0)->groups[1].speed = 0;
    ((SuccessBlinkWindow *)arg0)->groups[2].speed = 0;
    ((SuccessBlinkWindow *)arg0)->groups[3].speed = 0;
}

extern "C" void SuccessBlinkWindow_StopBlink(void *, s32, s32, s32);
extern "C" void fn_1_32EB0(void *);
extern u8 lbl_1_data_506F4[52];
extern u8 lbl_1_data_50728[64];
extern u8 lbl_1_data_50768[40];
extern u8 lbl_1_data_50790[72];
extern u8 lbl_1_data_507D8[76];
extern u8 lbl_1_data_50824[60];
extern u8 lbl_1_data_50860[80];
extern u8 lbl_1_data_508B0[68];
extern u8 lbl_1_data_508F4[60];
extern u8 lbl_1_data_50930[48];
extern u8 lbl_1_data_50960[56];
extern u8 lbl_1_data_50998[60];
extern u8 lbl_1_data_509D4[100];
extern u8 lbl_1_data_50A38[160];
extern u8 lbl_1_data_50AD8[112];
extern u8 lbl_1_data_50B48[160];
extern u8 lbl_1_data_50BE8[144];
extern u8 lbl_1_data_50C78[164];
extern u8 lbl_1_data_50D1C[180];
extern u8 lbl_1_data_50DD0[188];
extern u8 lbl_1_data_50E8C[94];
extern u8 lbl_1_data_50EEC[60];
extern u8 lbl_1_data_50F28[56];
extern u8 lbl_1_data_50F60[56];
extern u8 lbl_1_data_50F98[52];
extern u8 lbl_1_data_50FCC[44];
extern u8 lbl_1_data_50FF8[56];
extern u8 lbl_1_data_51030[36];
extern u8 lbl_1_data_51054[44];
extern u8 lbl_1_data_51080[40];
extern u8 lbl_1_data_510A8[36];
extern u8 lbl_1_data_510CC[36];
extern u8 lbl_1_data_510F0[40];
extern u8 lbl_1_data_51118[40];
extern u8 lbl_1_data_51140[40];
extern u8 lbl_1_data_51168[32];
extern u8 lbl_1_data_51188[40];
extern u8 lbl_1_data_511B0[60];
extern u8 lbl_1_data_511EC[60];
extern u8 lbl_1_data_51228[36];
extern u8 lbl_1_data_5124C[60];
extern u8 lbl_1_data_51288[60];
extern u8 lbl_1_data_512C4[54];
extern u8 lbl_1_data_512FC[38];
extern u8 lbl_1_data_51324[60];
extern u8 lbl_1_data_51360[48];
extern u8 lbl_1_data_51390[40];
extern u8 lbl_1_data_513B8[40];
extern u8 lbl_1_data_513E0[40];
extern u8 lbl_1_data_51408[40];
extern u8 lbl_1_data_51430[40];
extern u8 lbl_1_data_51458[40];
extern u8 lbl_1_data_51480[44];
extern u8 lbl_1_data_514AC[38];
extern u8 lbl_1_data_514D4[38];
extern u8 lbl_1_data_514FC[38];
extern u8 lbl_1_data_51524[28];
extern u8 lbl_1_data_51540[48];
extern u8 lbl_1_data_51570[36];
extern u8 lbl_1_data_51594[140];
extern u8 lbl_1_data_51620[180];
extern u8 lbl_1_data_516D4[60];
extern u8 lbl_1_data_51710[68];
extern u8 lbl_1_data_51754[76];
extern u8 lbl_1_data_517A0[80];
extern u8 lbl_1_data_517F0[88];
extern u8 lbl_1_data_51848[88];
extern u8 lbl_1_data_518A0[88];
extern u8 lbl_1_data_518F8[76];
extern u8 lbl_1_data_51944[84];
extern u8 lbl_1_data_51998[92];
extern u8 lbl_1_data_519F4[92];
extern u8 lbl_1_data_51A50[92];
extern u8 lbl_1_data_51AAC[76];
extern u8 lbl_1_data_51AF8[72];
extern u8 lbl_1_data_51B40[72];
extern u8 lbl_1_data_51B88[68];
extern u8 lbl_1_data_51BCC[70];
extern u8 lbl_1_data_51C14[62];
extern u8 lbl_1_data_51C54[68];
extern u8 lbl_1_data_51C98[88];
extern u8 lbl_1_data_51CF0[56];
extern u8 lbl_1_data_51D28[76];
extern u8 lbl_1_data_51D74[76];
extern u8 lbl_1_data_51DC0[80];
extern u8 lbl_1_data_51E10[72];
extern u8 lbl_1_data_51E58[76];
extern u8 lbl_1_data_51EA4[68];
extern u8 lbl_1_data_51EE8[72];
extern u8 lbl_1_data_51F30[92];
extern u8 lbl_1_data_51F8C[100];
extern u8 lbl_1_data_51FF0[88];
extern u8 lbl_1_data_52048[92];
extern u8 lbl_1_data_520A4[76];
extern u8 lbl_1_data_520F0[96];
extern u8 lbl_1_data_52150[80];
extern u8 lbl_1_data_521A0[84];
extern u8 lbl_1_data_521F4[92];
extern u8 lbl_1_data_52250[80];
extern u8 lbl_1_data_522A0[84];
extern u8 lbl_1_data_522F4[76];
extern u8 lbl_1_data_52340[80];
extern u8 lbl_1_data_52390[156];
extern u8 lbl_1_data_5242C[108];
extern u8 lbl_1_data_52498[112];
extern u8 lbl_1_data_52508[168];
extern u8 lbl_1_data_525B0[204];
extern u8 lbl_1_data_5267C[206];
extern u8 lbl_1_data_5274C[52];
extern u8 lbl_1_data_52780[52];
extern u8 lbl_1_data_527B4[60];
extern void *lbl_1_data_527F0[154];
s32 lbl_1_data_505D0[10] = {
    0x40042824, 0x40042aa4, 0x40042d70, 0x4004303c, 0x400422d8, 0x4004200c, 0x400425a4, 0x40041d40, 0x40041a74,
    0x40043308
};
s16 lbl_1_data_505F8[24] = {
    30, 86, 74, 86, 118, 86, 162, 86, 206, 86, 250, 86, 30, 131, 74, 131, 118, 131, 162, 131, 206, 131, 250, 131
};
u8 lbl_1_data_50628[32] = { /* No items owned */
    0, 233, 1, 10, 0, 0, 1, 4, 1, 15, 1, 0, 1, 8, 1, 14, 0, 0, 1, 10, 1, 18, 1, 9, 1, 0, 0, 255, 255, 255, 0, 0
};
u8 lbl_1_data_50648[172] = { /* Discard this item?  Yes  No */
    0, 223, 1, 4, 1, 14, 0, 254, 0, 252, 1, 13, 0, 255, 0, 0, 1, 15, 1, 3, 1, 4, 1, 14, 0, 0, 1, 4, 1, 15, 1, 0, 1,
    8, 0, 8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 244, 1, 0, 1, 14, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 233, 1, 10, 255, 255, 0, 0, 0, 222, 0, 252, 1, 9, 0, 38, 1, 15, 0,
    0, 1, 16, 1, 14, 1, 0, 0, 0, 1, 15, 1, 3, 1, 4, 1, 14, 0, 0, 1, 4, 1, 15, 1, 0, 1, 8, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_506F4[52] = { /* Can't use this item now. */
    0, 222, 0, 252, 1, 9, 0, 38, 1, 15, 0, 0, 1, 16, 1, 14, 1, 0, 0, 0, 1, 15, 1, 3, 1, 4, 1, 14, 0, 0, 1, 4, 1, 15,
    1, 0, 1, 8, 0, 0, 1, 9, 1, 10, 1, 18, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_50728[64] = { /* Recovered a little vitality. */
    0, 237, 1, 0, 0, 254, 1, 10, 1, 17, 1, 0, 1, 13, 1, 0, 0, 255, 0, 0, 0, 252, 0, 0, 1, 7, 1, 4, 1, 15, 1, 15, 1,
    7, 1, 0, 0, 0, 1, 17, 1, 4, 1, 15, 0, 252, 1, 7, 1, 4, 1, 15, 1, 20, 0, 4, 255, 255, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_50768[40] = { /* Recovered vitality. */
    0, 237, 1, 0, 0, 254, 1, 10, 1, 17, 1, 0, 1, 13, 1, 0, 0, 255, 0, 0, 1, 17, 1, 4, 1, 15, 0, 252, 1, 7, 1, 4, 1,
    15, 1, 20, 0, 4, 255, 255
};
u8 lbl_1_data_50790[72] = { /* Recovered vitality and motivation. */
    0, 237, 1, 0, 0, 254, 1, 10, 1, 17, 1, 0, 1, 13, 1, 0, 0, 255, 0, 0, 1, 17, 1, 4, 1, 15, 0, 252, 1, 7, 1, 4, 1,
    15, 1, 20, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 1, 8, 1, 10, 1, 15, 1, 4, 1, 17, 0, 252, 1, 15, 1, 4, 1, 10, 1, 9,
    0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_507D8[76] = { /* Your max vitality increased a little. */
    0, 244, 1, 10, 1, 16, 1, 13, 0, 0, 1, 8, 0, 252, 1, 19, 0, 0, 1, 17, 1, 4, 1, 15, 0, 252, 1, 7, 1, 4, 1, 15, 1,
    20, 0, 0, 1, 4, 1, 9, 0, 254, 1, 13, 1, 0, 0, 252, 1, 14, 1, 0, 0, 255, 0, 0, 0, 252, 0, 0, 1, 7, 1, 4, 1, 15,
    1, 15, 1, 7, 1, 0, 0, 4, 255, 255
};
u8 lbl_1_data_50824[60] = { /* Max vitality increased a lot. */
    0, 232, 0, 252, 1, 19, 0, 0, 1, 17, 1, 4, 1, 15, 0, 252, 1, 7, 1, 4, 1, 15, 1, 20, 0, 0, 1, 4, 1, 9, 0, 254, 1,
    13, 1, 0, 0, 252, 1, 14, 1, 0, 0, 255, 0, 0, 0, 252, 0, 0, 1, 7, 1, 10, 1, 15, 0, 4, 255, 255
};
u8 lbl_1_data_50860[80] = { /* Wooden bat is now less likely to break. */
    0, 242, 1, 10, 1, 10, 0, 255, 1, 0, 1, 9, 0, 0, 0, 253, 0, 252, 1, 15, 0, 0, 1, 4, 1, 14, 0, 0, 1, 9, 1, 10, 1,
    18, 0, 0, 1, 7, 1, 0, 1, 14, 1, 14, 0, 0, 1, 7, 1, 4, 1, 6, 1, 0, 1, 7, 1, 20, 0, 0, 1, 15, 1, 10, 0, 0, 0, 253,
    1, 13, 1, 0, 0, 252, 1, 6, 0, 4, 255, 255
};
u8 lbl_1_data_508B0[68] = { /* Fate Cards have been reshuffled! */
    0, 225, 0, 252, 1, 15, 1, 0, 0, 0, 0, 222, 0, 252, 1, 13, 0, 255, 1, 14, 0, 0, 1, 3, 0, 252, 1, 17, 1, 0, 0, 0,
    0, 253, 1, 0, 1, 0, 1, 9, 0, 0, 1, 13, 1, 0, 1, 14, 1, 3, 1, 16, 1, 1, 1, 1, 1, 7, 1, 0, 0, 255, 0, 9, 255, 255,
    0, 0
};
u8 lbl_1_data_508F4[60] = { /* Fastball Life ability gained! */
    0, 225, 0, 252, 1, 14, 1, 15, 0, 253, 0, 252, 1, 7, 1, 7, 0, 0, 0, 231, 1, 4, 1, 1, 1, 0, 0, 0, 0, 252, 0, 253,
    1, 4, 1, 7, 1, 4, 1, 15, 1, 20, 0, 0, 1, 2, 0, 252, 1, 4, 1, 9, 1, 0, 0, 255, 0, 9, 255, 255
};
u8 lbl_1_data_50930[48] = { /* Spin ability gained! */
    0, 238, 1, 11, 1, 4, 1, 9, 0, 0, 0, 252, 0, 253, 1, 4, 1, 7, 1, 4, 1, 15, 1, 20, 0, 0, 1, 2, 0, 252, 1, 4, 1, 9,
    1, 0, 0, 255, 0, 9, 255, 255, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_50960[56] = { /* Hit for Avg ability gained! */
    0, 227, 1, 4, 1, 15, 0, 0, 1, 1, 1, 10, 1, 13, 0, 0, 0, 220, 1, 17, 1, 2, 0, 0, 0, 252, 0, 253, 1, 4, 1, 7, 1,
    4, 1, 15, 1, 20, 0, 0, 1, 2, 0, 252, 1, 4, 1, 9, 1, 0, 0, 255, 0, 9, 255, 255
};
u8 lbl_1_data_50998[60] = { /* Power Hitter ability gained! */
    0, 235, 1, 10, 1, 18, 1, 0, 1, 13, 0, 0, 0, 227, 1, 4, 1, 15, 1, 15, 1, 0, 1, 13, 0, 0, 0, 252, 0, 253, 1, 4, 1,
    7, 1, 4, 1, 15, 1, 20, 0, 0, 1, 2, 0, 252, 1, 4, 1, 9, 1, 0, 0, 255, 0, 9, 255, 255, 0, 0
};
u8 lbl_1_data_509D4[100] = { /* More experience will be gained in next practice! */
    0, 232, 1, 10, 1, 13, 1, 0, 0, 0, 1, 0, 1, 19, 1, 11, 1, 0, 1, 13, 1, 4, 1, 0, 1, 9, 0, 254, 1, 0, 0, 0, 1, 18,
    1, 4, 1, 7, 1, 7, 0, 0, 0, 253, 1, 0, 0, 0, 1, 2, 0, 252, 1, 4, 1, 9, 1, 0, 0, 255, 0, 0, 1, 4, 1, 9, 0, 0, 1,
    9, 1, 0, 1, 19, 1, 15, 0, 0, 1, 11, 1, 13, 0, 252, 0, 254, 1, 15, 1, 4, 0, 254, 1, 0, 0, 9, 255, 255, 0, 0
};
u8 lbl_1_data_50A38[160] = { /* More experience will be gained in next practice!  Received Tooth Decay! */
    0, 232, 1, 10, 1, 13, 1, 0, 0, 0, 1, 0, 1, 19, 1, 11, 1, 0, 1, 13, 1, 4, 1, 0, 1, 9, 0, 254, 1, 0, 0, 0, 1, 18,
    1, 4, 1, 7, 1, 7, 0, 0, 0, 253, 1, 0, 0, 0, 1, 2, 0, 252, 1, 4, 1, 9, 1, 0, 0, 255, 0, 0, 1, 4, 1, 9, 0, 0, 1,
    9, 1, 0, 1, 19, 1, 15, 0, 0, 1, 11, 1, 13, 0, 252, 0, 254, 1, 15, 1, 4, 0, 254, 1, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 237, 1, 0, 0, 254, 1, 0, 1, 4, 1, 17, 1, 0, 0, 255, 0, 0, 0, 239, 1, 10, 1,
    10, 1, 15, 1, 3, 0, 0, 0, 223, 1, 0, 0, 254, 0, 252, 1, 20, 0, 9, 255, 255, 0, 0
};
u8 lbl_1_data_50AD8[112] = { /* Now little chance of getting injured in next practice! */
    0, 233, 1, 10, 1, 18, 0, 0, 1, 7, 1, 4, 1, 15, 1, 15, 1, 7, 1, 0, 0, 0, 0, 254, 1, 3, 0, 252, 1, 9, 0, 254, 1,
    0, 0, 0, 1, 10, 1, 1, 0, 0, 1, 2, 1, 0, 1, 15, 1, 15, 1, 4, 1, 9, 1, 2, 0, 0, 1, 4, 1, 9, 1, 5, 1, 16, 1, 13, 1,
    0, 0, 255, 0, 0, 1, 4, 1, 9, 0, 0, 1, 9, 1, 0, 1, 19, 1, 15, 0, 0, 1, 11, 1, 13, 0, 252, 0, 254, 1, 15, 1, 4, 0,
    254, 1, 0, 0, 9, 255, 255, 0, 0
};
u8 lbl_1_data_50B48[160] = { /* Now little chance of getting injured in next practice!  Received Tooth Decay! */
    0, 233, 1, 10, 1, 18, 0, 0, 1, 7, 1, 4, 1, 15, 1, 15, 1, 7, 1, 0, 0, 0, 0, 254, 1, 3, 0, 252, 1, 9, 0, 254, 1,
    0, 0, 0, 1, 10, 1, 1, 0, 0, 1, 2, 1, 0, 1, 15, 1, 15, 1, 4, 1, 9, 1, 2, 0, 0, 1, 4, 1, 9, 1, 5, 1, 16, 1, 13, 1,
    0, 0, 255, 0, 0, 1, 4, 1, 9, 0, 0, 1, 9, 1, 0, 1, 19, 1, 15, 0, 0, 1, 11, 1, 13, 0, 252, 0, 254, 1, 15, 1, 4, 0,
    254, 1, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 237, 1, 0, 0, 254, 1, 0, 1, 4, 1, 17, 1, 0, 0, 255, 0, 0, 0, 239, 1, 10,
    1, 10, 1, 15, 1, 3, 0, 0, 0, 223, 1, 0, 0, 254, 0, 252, 1, 20, 0, 9, 255, 255, 0, 0
};
u8 lbl_1_data_50BE8[144] = { /* Now, for some time, it's easier to dazzle scouts  and managers! */
    0, 233, 1, 10, 1, 18, 0, 3, 0, 0, 1, 1, 1, 10, 1, 13, 0, 0, 1, 14, 1, 10, 1, 8, 1, 0, 0, 0, 1, 15, 1, 4, 1, 8,
    1, 0, 0, 3, 0, 0, 1, 4, 1, 15, 0, 38, 1, 14, 0, 0, 1, 0, 0, 252, 1, 14, 1, 4, 1, 0, 1, 13, 0, 0, 1, 15, 1, 10,
    0, 0, 0, 255, 0, 252, 1, 21, 1, 21, 1, 7, 1, 0, 0, 0, 1, 14, 0, 254, 1, 10, 1, 16, 1, 15, 1, 14, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 1, 8, 0, 252, 1, 9, 0, 252, 1, 2, 1, 0, 1,
    13, 1, 14, 0, 9, 255, 255, 0, 0
};
u8 lbl_1_data_50C78[164] = { /* Now, for a period of time,vitality will decrease  very little in practice! */
    0, 233, 1, 10, 1, 18, 0, 3, 0, 0, 1, 1, 1, 10, 1, 13, 0, 0, 0, 252, 0, 0, 1, 11, 1, 0, 1, 13, 1, 4, 1, 10, 0,
    255, 0, 0, 1, 10, 1, 1, 0, 0, 1, 15, 1, 4, 1, 8, 1, 0, 0, 3, 1, 17, 1, 4, 1, 15, 0, 252, 1, 7, 1, 4, 1, 15, 1,
    20, 0, 0, 1, 18, 1, 4, 1, 7, 1, 7, 0, 0, 0, 255, 1, 0, 0, 254, 1, 13, 1, 0, 0, 252, 1, 14, 1, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 17, 1, 0, 1, 13, 1, 20, 0, 0, 1, 7, 1, 4, 1, 15, 1, 15, 1, 7, 1, 0, 0,
    0, 1, 4, 1, 9, 0, 0, 1, 11, 1, 13, 0, 252, 0, 254, 1, 15, 1, 4, 0, 254, 1, 0, 0, 9, 255, 255
};
u8 lbl_1_data_50D1C[180] = { /* Now, for a period of time,  Hyper Recovery is easier to use! */
    0, 233, 1, 10, 1, 18, 0, 3, 0, 0, 1, 1, 1, 10, 1, 13, 0, 0, 0, 252, 0, 0, 1, 11, 1, 0, 1, 13, 1, 4, 1, 10, 0,
    255, 0, 0, 1, 10, 1, 1, 0, 0, 1, 15, 1, 4, 1, 8, 1, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 227, 1, 20, 1, 11, 1, 0, 1, 13, 0, 0, 0, 237, 1, 0, 0, 254, 1, 10, 1, 17, 1, 0, 1,
    13, 1, 20, 0, 0, 1, 4, 1, 14, 0, 0, 1, 0, 0, 252, 1, 14, 1, 4, 1, 0, 1, 13, 0, 0, 1, 15, 1, 10, 0, 0, 1, 16, 1,
    14, 1, 0, 0, 9, 255, 255
};
u8 lbl_1_data_50DD0[188] = { /* Now, for a period of time,  the Hyper Recovery gauge is visible! */
    0, 233, 1, 10, 1, 18, 0, 3, 0, 0, 1, 1, 1, 10, 1, 13, 0, 0, 0, 252, 0, 0, 1, 11, 1, 0, 1, 13, 1, 4, 1, 10, 0,
    255, 0, 0, 1, 10, 1, 1, 0, 0, 1, 15, 1, 4, 1, 8, 1, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 227, 1, 20, 1, 11, 1, 0, 1, 13, 0, 0, 0, 237, 1, 0, 0, 254,
    1, 10, 1, 17, 1, 0, 1, 13, 1, 20, 0, 0, 1, 2, 0, 252, 1, 16, 1, 2, 1, 0, 0, 0, 1, 4, 1, 14, 0, 0, 1, 17, 1, 4,
    1, 14, 1, 4, 0, 253, 1, 7, 1, 0, 0, 9, 255, 255
};
u8 lbl_1_data_50E8C[94] = { /* Recovery rate while in hospital has increased! */
    0, 237, 1, 0, 0, 254, 1, 10, 1, 17, 1, 0, 1, 13, 1, 20, 0, 0, 1, 13, 0, 252, 1, 15, 1, 0, 0, 0, 1, 18, 1, 3, 1,
    4, 1, 7, 1, 0, 0, 0, 1, 4, 1, 9, 0, 0, 1, 3, 1, 10, 1, 14, 1, 11, 1, 4, 1, 15, 0, 252, 1, 7, 0, 0, 1, 3, 0, 252,
    1, 14, 0, 0, 1, 4, 1, 9, 0, 254, 1, 13, 1, 0, 0, 252, 1, 14, 1, 0, 0, 255, 0, 9, 255, 255
};
u8 lbl_1_data_50EEC[60] = { /* Spray Hitter ability gained! */
    0, 238, 1, 11, 1, 13, 0, 252, 1, 20, 0, 0, 0, 227, 1, 4, 1, 15, 1, 15, 1, 0, 1, 13, 0, 0, 0, 252, 0, 253, 1, 4,
    1, 7, 1, 4, 1, 15, 1, 20, 0, 0, 1, 2, 0, 252, 1, 4, 1, 9, 1, 0, 0, 255, 0, 9, 255, 255, 0, 0
};
u8 lbl_1_data_50F28[56] = { /* Push Hitter ability gained! */
    0, 235, 1, 16, 1, 14, 1, 3, 0, 0, 0, 227, 1, 4, 1, 15, 1, 15, 1, 0, 1, 13, 0, 0, 0, 252, 0, 253, 1, 4, 1, 7, 1,
    4, 1, 15, 1, 20, 0, 0, 1, 2, 0, 252, 1, 4, 1, 9, 1, 0, 0, 255, 0, 9, 255, 255
};
u8 lbl_1_data_50F60[56] = { /* Hot Hitter ability gained! */
    0, 227, 1, 10, 1, 15, 0, 0, 0, 227, 1, 4, 1, 15, 1, 15, 1, 0, 1, 13, 0, 0, 0, 252, 0, 253, 1, 4, 1, 7, 1, 4, 1,
    15, 1, 20, 0, 0, 1, 2, 0, 252, 1, 4, 1, 9, 1, 0, 0, 255, 0, 9, 255, 255, 0, 0
};
u8 lbl_1_data_50F98[52] = { /* Tough out ability gained! */
    0, 239, 1, 10, 1, 16, 1, 2, 1, 3, 0, 0, 1, 10, 1, 16, 1, 15, 0, 0, 0, 252, 0, 253, 1, 4, 1, 7, 1, 4, 1, 15, 1,
    20, 0, 0, 1, 2, 0, 252, 1, 4, 1, 9, 1, 0, 0, 255, 0, 9, 255, 255
};
u8 lbl_1_data_50FCC[44] = { /* Bunt ability gained! */
    0, 221, 1, 16, 1, 9, 1, 15, 0, 0, 0, 252, 0, 253, 1, 4, 1, 7, 1, 4, 1, 15, 1, 20, 0, 0, 1, 2, 0, 252, 1, 4, 1,
    9, 1, 0, 0, 255, 0, 9, 255, 255, 0, 0
};
u8 lbl_1_data_50FF8[56] = { /* Good IF Htr ability gained! */
    0, 226, 1, 10, 1, 10, 0, 255, 0, 0, 0, 228, 0, 225, 0, 0, 0, 227, 1, 15, 1, 13, 0, 0, 0, 252, 0, 253, 1, 4, 1,
    7, 1, 4, 1, 15, 1, 20, 0, 0, 1, 2, 0, 252, 1, 4, 1, 9, 1, 0, 0, 255, 0, 9, 255, 255
};
u8 lbl_1_data_51030[36] = { /* Now a Gd B2B Htr! */
    0, 233, 1, 10, 1, 18, 0, 0, 0, 252, 0, 0, 0, 226, 0, 255, 0, 0, 0, 221, 0, 205, 0, 221, 0, 0, 0, 227, 1, 15, 1,
    13, 0, 9, 255, 255
};
u8 lbl_1_data_51054[44] = { /* Now a Firstball Htr! */
    0, 233, 1, 10, 1, 18, 0, 0, 0, 252, 0, 0, 0, 225, 1, 4, 1, 13, 1, 14, 1, 15, 0, 253, 0, 252, 1, 7, 1, 7, 0, 0,
    0, 227, 1, 15, 1, 13, 0, 9, 255, 255, 0, 0
};
u8 lbl_1_data_51080[40] = { /* Now a Table Setter! */
    0, 233, 1, 10, 1, 18, 0, 0, 0, 252, 0, 0, 0, 239, 0, 252, 0, 253, 1, 7, 1, 0, 0, 0, 0, 238, 1, 0, 1, 15, 1, 15,
    1, 0, 1, 13, 0, 9, 255, 255
};
u8 lbl_1_data_510A8[36] = { /* Now a RBI Hitter! */
    0, 233, 1, 10, 1, 18, 0, 0, 0, 252, 0, 0, 0, 237, 0, 221, 0, 228, 0, 0, 0, 227, 1, 4, 1, 15, 1, 15, 1, 0, 1, 13,
    0, 9, 255, 255
};
u8 lbl_1_data_510CC[36] = { /* Now a Clutch Htr! */
    0, 233, 1, 10, 1, 18, 0, 0, 0, 252, 0, 0, 0, 222, 1, 7, 1, 16, 1, 15, 0, 254, 1, 3, 0, 0, 0, 227, 1, 15, 1, 13,
    0, 9, 255, 255
};
u8 lbl_1_data_510F0[40] = { /* Now a Rally Hitter! */
    0, 233, 1, 10, 1, 18, 0, 0, 0, 252, 0, 0, 0, 237, 0, 252, 1, 7, 1, 7, 1, 20, 0, 0, 0, 227, 1, 4, 1, 15, 1, 15,
    1, 0, 1, 13, 0, 9, 255, 255
};
u8 lbl_1_data_51118[40] = { /* Now a Pinch Hitter! */
    0, 233, 1, 10, 1, 18, 0, 0, 0, 252, 0, 0, 0, 235, 1, 4, 1, 9, 0, 254, 1, 3, 0, 0, 0, 227, 1, 4, 1, 15, 1, 15, 1,
    0, 1, 13, 0, 9, 255, 255
};
u8 lbl_1_data_51140[40] = { /* Now a Pull Hitter! */
    0, 233, 1, 10, 1, 18, 0, 0, 0, 252, 0, 0, 0, 235, 1, 16, 1, 7, 1, 7, 0, 0, 0, 227, 1, 4, 1, 15, 1, 15, 1, 0, 1,
    13, 0, 9, 255, 255, 0, 0
};
u8 lbl_1_data_51168[32] = { /* Now a Refined! */
    0, 233, 1, 10, 1, 18, 0, 0, 0, 252, 0, 0, 0, 237, 1, 0, 1, 1, 1, 4, 1, 9, 1, 0, 0, 255, 0, 9, 255, 255, 0, 0
};
u8 lbl_1_data_51188[40] = { /* Now a Gold Glover! */
    0, 233, 1, 10, 1, 18, 0, 0, 0, 252, 0, 0, 0, 226, 1, 10, 1, 7, 0, 255, 0, 0, 0, 226, 1, 7, 1, 10, 1, 17, 1, 0,
    1, 13, 0, 9, 255, 255, 0, 0
};
u8 lbl_1_data_511B0[60] = { /* Barehand Cth ability gained! */
    0, 221, 0, 252, 1, 13, 1, 0, 1, 3, 0, 252, 1, 9, 0, 255, 0, 0, 0, 222, 1, 15, 1, 3, 0, 0, 0, 252, 0, 253, 1, 4,
    1, 7, 1, 4, 1, 15, 1, 20, 0, 0, 1, 2, 0, 252, 1, 4, 1, 9, 1, 0, 0, 255, 0, 9, 255, 255, 0, 0
};
u8 lbl_1_data_511EC[60] = { /* Spider Catch ability gained! */
    0, 238, 1, 11, 1, 4, 0, 255, 1, 0, 1, 13, 0, 0, 0, 222, 0, 252, 1, 15, 0, 254, 1, 3, 0, 0, 0, 252, 0, 253, 1, 4,
    1, 7, 1, 4, 1, 15, 1, 20, 0, 0, 1, 2, 0, 252, 1, 4, 1, 9, 1, 0, 0, 255, 0, 9, 255, 255, 0, 0
};
u8 lbl_1_data_51228[36] = { /* Now a Pivot Man! */
    0, 233, 1, 10, 1, 18, 0, 0, 0, 252, 0, 0, 0, 235, 1, 4, 1, 17, 1, 10, 1, 15, 0, 0, 0, 232, 0, 252, 1, 9, 0, 9,
    255, 255, 0, 0
};
u8 lbl_1_data_5124C[60] = { /* Hd 1st Slide ability gained! */
    0, 227, 0, 255, 0, 0, 0, 204, 1, 14, 1, 15, 0, 0, 0, 238, 1, 7, 1, 4, 0, 255, 1, 0, 0, 0, 0, 252, 0, 253, 1, 4,
    1, 7, 1, 4, 1, 15, 1, 20, 0, 0, 1, 2, 0, 252, 1, 4, 1, 9, 1, 0, 0, 255, 0, 9, 255, 255, 0, 0
};
u8 lbl_1_data_51288[60] = { /* Tackle Runner ability gained! */
    0, 239, 0, 252, 0, 254, 1, 6, 1, 7, 1, 0, 0, 0, 0, 237, 1, 16, 1, 9, 1, 9, 1, 0, 1, 13, 0, 0, 0, 252, 0, 253, 1,
    4, 1, 7, 1, 4, 1, 15, 1, 20, 0, 0, 1, 2, 0, 252, 1, 4, 1, 9, 1, 0, 0, 255, 0, 9, 255, 255
};
u8 lbl_1_data_512C4[54] = { /* Breakup DP ability gained! */
    0, 221, 1, 13, 1, 0, 0, 252, 1, 6, 1, 16, 1, 11, 0, 0, 0, 223, 0, 235, 0, 0, 0, 252, 0, 253, 1, 4, 1, 7, 1, 4,
    1, 15, 1, 20, 0, 0, 1, 2, 0, 252, 1, 4, 1, 9, 1, 0, 0, 255, 0, 9, 255, 255
};
u8 lbl_1_data_512FC[38] = { /* Now a Laser Beam ! */
    0, 233, 1, 10, 1, 18, 0, 0, 0, 252, 0, 0, 0, 231, 0, 252, 1, 14, 1, 0, 1, 13, 0, 0, 0, 221, 1, 0, 0, 252, 1, 8,
    0, 0, 0, 9, 255, 255
};
u8 lbl_1_data_51324[60] = { /* Trash Talk ability gained! */
    0, 239, 1, 13, 0, 252, 1, 14, 1, 3, 0, 0, 0, 239, 0, 252, 1, 7, 1, 6, 0, 0, 0, 252, 0, 253, 1, 4, 1, 7, 1, 4, 1,
    15, 1, 20, 0, 0, 1, 2, 0, 252, 1, 4, 1, 9, 1, 0, 0, 255, 0, 9, 255, 255, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_51360[48] = { /* Blocker ability gained! */
    0, 221, 1, 7, 1, 10, 0, 254, 1, 6, 1, 0, 1, 13, 0, 0, 0, 252, 0, 253, 1, 4, 1, 7, 1, 4, 1, 15, 1, 20, 0, 0, 1,
    2, 0, 252, 1, 4, 1, 9, 1, 0, 0, 255, 0, 9, 255, 255
};
u8 lbl_1_data_51390[40] = { /* Now a Good Catcher! */
    0, 233, 1, 10, 1, 18, 0, 0, 0, 252, 0, 0, 0, 226, 1, 10, 1, 10, 0, 255, 0, 0, 0, 222, 0, 252, 1, 15, 0, 254, 1,
    3, 1, 0, 1, 13, 0, 9, 255, 255
};
u8 lbl_1_data_513B8[40] = { /* Now a Grt Catcher! */
    0, 233, 1, 10, 1, 18, 0, 0, 0, 252, 0, 0, 0, 226, 1, 13, 1, 15, 0, 0, 0, 222, 0, 252, 1, 15, 0, 254, 1, 3, 1, 0,
    1, 13, 0, 9, 255, 255, 0, 0
};
u8 lbl_1_data_513E0[40] = { /* Now a Gd Low Pitch! */
    0, 233, 1, 10, 1, 18, 0, 0, 0, 252, 0, 0, 0, 226, 0, 255, 0, 0, 0, 231, 1, 10, 1, 18, 0, 0, 0, 235, 1, 4, 1, 15,
    0, 254, 1, 3, 0, 9, 255, 255
};
u8 lbl_1_data_51408[40] = { /* Now a Groundball P! */
    0, 233, 1, 10, 1, 18, 0, 0, 0, 252, 0, 0, 0, 226, 1, 13, 1, 10, 1, 16, 1, 9, 0, 255, 0, 253, 0, 252, 1, 7, 1, 7,
    0, 0, 0, 235, 0, 9, 255, 255
};
u8 lbl_1_data_51430[40] = { /* Now a Safe Pitch! */
    0, 233, 1, 10, 1, 18, 0, 0, 0, 252, 0, 0, 0, 238, 0, 252, 1, 1, 1, 0, 0, 0, 0, 235, 1, 4, 1, 15, 0, 254, 1, 3,
    0, 9, 255, 255, 0, 0, 0, 0
};
u8 lbl_1_data_51458[40] = { /* Now a Str Finisher! */
    0, 233, 1, 10, 1, 18, 0, 0, 0, 252, 0, 0, 0, 238, 1, 15, 1, 13, 0, 0, 0, 225, 1, 4, 1, 9, 1, 4, 1, 14, 1, 3, 1,
    0, 1, 13, 0, 9, 255, 255
};
u8 lbl_1_data_51480[44] = { /* Dr.K ability gained! */
    0, 223, 1, 13, 0, 4, 0, 230, 0, 0, 0, 252, 0, 253, 1, 4, 1, 7, 1, 4, 1, 15, 1, 20, 0, 0, 1, 2, 0, 252, 1, 4, 1,
    9, 1, 0, 0, 255, 0, 9, 255, 255, 0, 0
};
u8 lbl_1_data_514AC[38] = { /* Now a Gd Pickoff ! */
    0, 233, 1, 10, 1, 18, 0, 0, 0, 252, 0, 0, 0, 226, 0, 255, 0, 0, 0, 235, 1, 4, 0, 254, 1, 6, 1, 10, 1, 1, 1, 1,
    0, 0, 0, 9, 255, 255
};
u8 lbl_1_data_514D4[38] = { /* Now a Gd Delivery! */
    0, 233, 1, 10, 1, 18, 0, 0, 0, 252, 0, 0, 0, 226, 0, 255, 0, 0, 0, 223, 1, 0, 1, 7, 1, 4, 1, 17, 1, 0, 1, 13, 1,
    20, 0, 9, 255, 255
};
u8 lbl_1_data_514FC[38] = { /* Now a Gd Reflexes! */
    0, 233, 1, 10, 1, 18, 0, 0, 0, 252, 0, 0, 0, 226, 0, 255, 0, 0, 0, 237, 1, 0, 1, 1, 1, 7, 1, 0, 1, 19, 1, 0, 1,
    14, 0, 9, 255, 255
};
u8 lbl_1_data_51524[28] = { /* Now a Lucky! */
    0, 233, 1, 10, 1, 18, 0, 0, 0, 252, 0, 0, 0, 231, 1, 16, 0, 254, 1, 6, 1, 20, 0, 9, 255, 255, 0, 0
};
u8 lbl_1_data_51540[48] = { /* Battler ability gained! */
    0, 221, 0, 252, 1, 15, 1, 15, 1, 7, 1, 0, 1, 13, 0, 0, 0, 252, 0, 253, 1, 4, 1, 7, 1, 4, 1, 15, 1, 20, 0, 0, 1,
    2, 0, 252, 1, 4, 1, 9, 1, 0, 0, 255, 0, 9, 255, 255
};
u8 lbl_1_data_51570[36] = { /* Now a Poker Face! */
    0, 233, 1, 10, 1, 18, 0, 0, 0, 252, 0, 0, 0, 235, 1, 10, 1, 6, 1, 0, 1, 13, 0, 0, 0, 225, 0, 252, 0, 254, 1, 0,
    0, 9, 255, 255
};
u8 lbl_1_data_51594[140] = { /* Now, buy items for a little less during next trip  to the Shop! */
    0, 233, 1, 10, 1, 18, 0, 3, 0, 0, 0, 253, 1, 16, 1, 20, 0, 0, 1, 4, 1, 15, 1, 0, 1, 8, 1, 14, 0, 0, 1, 1, 1, 10,
    1, 13, 0, 0, 0, 252, 0, 0, 1, 7, 1, 4, 1, 15, 1, 15, 1, 7, 1, 0, 0, 0, 1, 7, 1, 0, 1, 14, 1, 14, 0, 0, 0, 255,
    1, 16, 1, 13, 1, 4, 1, 9, 1, 2, 0, 0, 1, 9, 1, 0, 1, 19, 1, 15, 0, 0, 1, 15, 1, 13, 1, 4, 1, 11, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 15, 1, 10, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 238, 1, 3, 1, 10, 1, 11, 0, 9,
    255, 255
};
u8 lbl_1_data_51620[180] = { /* Now, for a period of time,  protected against Broken Nails! */
    0, 233, 1, 10, 1, 18, 0, 3, 0, 0, 1, 1, 1, 10, 1, 13, 0, 0, 0, 252, 0, 0, 1, 11, 1, 0, 1, 13, 1, 4, 1, 10, 0,
    255, 0, 0, 1, 10, 1, 1, 0, 0, 1, 15, 1, 4, 1, 8, 1, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 1, 11, 1, 13, 1, 10, 1, 15, 1, 0, 0, 254, 1, 15, 1, 0, 0, 255, 0, 0, 0, 252, 1, 2, 0,
    252, 1, 4, 1, 9, 1, 14, 1, 15, 0, 0, 0, 221, 1, 13, 1, 10, 1, 6, 1, 0, 1, 9, 0, 0, 0, 233, 0, 252, 1, 4, 1, 7,
    1, 14, 0, 9, 255, 255, 0, 0
};
u8 lbl_1_data_516D4[60] = { /* Oh, inside there's a POWERIN! */
    0, 234, 1, 3, 0, 3, 0, 0, 1, 4, 1, 9, 1, 14, 1, 4, 0, 255, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 1, 13, 1, 0, 0, 38, 1,
    14, 0, 0, 0, 252, 0, 0, 0, 235, 0, 234, 0, 242, 0, 224, 0, 237, 0, 228, 0, 233, 0, 9, 255, 255
};
u8 lbl_1_data_51710[68] = { /* Oh, inside there's a POWERIN DX! */
    0, 234, 1, 3, 0, 3, 0, 0, 1, 4, 1, 9, 1, 14, 1, 4, 0, 255, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 1, 13, 1, 0, 0, 38, 1,
    14, 0, 0, 0, 252, 0, 0, 0, 235, 0, 234, 0, 242, 0, 224, 0, 237, 0, 228, 0, 233, 0, 0, 0, 223, 0, 243, 0, 9, 255,
    255, 0, 0
};
u8 lbl_1_data_51754[76] = { /* Oh, inside there's a POWERIN Special! */
    0, 234, 1, 3, 0, 3, 0, 0, 1, 4, 1, 9, 1, 14, 1, 4, 0, 255, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 1, 13, 1, 0, 0, 38, 1,
    14, 0, 0, 0, 252, 0, 0, 0, 235, 0, 234, 0, 242, 0, 224, 0, 237, 0, 228, 0, 233, 0, 0, 0, 238, 1, 11, 1, 0, 0,
    254, 1, 4, 0, 252, 1, 7, 0, 9, 255, 255
};
u8 lbl_1_data_517A0[80] = {
    0, 234, 1, 3, 0, 3, 0, 0, 1, 4, 1, 9, 1, 14, 1, 4, 0, 255, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 1, 13, 1, 0, 0, 38, 1,
    14, 0, 0, 0, 252, 0, 0, 0, 221, 0, 252, 1, 15, 0, 60, 1, 14, 1, 3, 1, 4, 1, 9, 1, 4, 1, 9, 1, 2, 0, 0, 0, 239,
    1, 10, 1, 18, 1, 0, 1, 7, 0, 9, 255, 255
};
u8 lbl_1_data_517F0[88] = { /* Oh, inside there's a Legends of Baseball! */
    0, 234, 1, 3, 0, 3, 0, 0, 1, 4, 1, 9, 1, 14, 1, 4, 0, 255, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 1, 13, 1, 0, 0, 38, 1,
    14, 0, 0, 0, 252, 0, 0, 0, 231, 1, 0, 1, 2, 1, 0, 1, 9, 0, 255, 1, 14, 0, 0, 1, 10, 1, 1, 0, 0, 0, 221, 0, 252,
    1, 14, 1, 0, 0, 253, 0, 252, 1, 7, 1, 7, 0, 9, 255, 255, 0, 0, 0, 0
};
u8 lbl_1_data_51848[88] = { /* Oh, inside there's a Chocolate Sponge Cake! */
    0, 234, 1, 3, 0, 3, 0, 0, 1, 4, 1, 9, 1, 14, 1, 4, 0, 255, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 1, 13, 1, 0, 0, 38, 1,
    14, 0, 0, 0, 252, 0, 0, 0, 222, 1, 3, 1, 10, 0, 254, 1, 10, 1, 7, 0, 252, 1, 15, 1, 0, 0, 0, 0, 238, 1, 11, 1,
    10, 1, 9, 1, 2, 1, 0, 0, 0, 0, 222, 0, 252, 1, 6, 1, 0, 0, 9, 255, 255
};
u8 lbl_1_data_518A0[88] = { /* Oh, inside there's a Invincible Chocolate! */
    0, 234, 1, 3, 0, 3, 0, 0, 1, 4, 1, 9, 1, 14, 1, 4, 0, 255, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 1, 13, 1, 0, 0, 38, 1,
    14, 0, 0, 0, 252, 0, 0, 0, 228, 1, 9, 1, 17, 1, 4, 1, 9, 0, 254, 1, 4, 0, 253, 1, 7, 1, 0, 0, 0, 0, 222, 1, 3,
    1, 10, 0, 254, 1, 10, 1, 7, 0, 252, 1, 15, 1, 0, 0, 9, 255, 255, 0, 0
};
u8 lbl_1_data_518F8[76] = { /* Oh, inside there's a Fancy Fragrance! */
    0, 234, 1, 3, 0, 3, 0, 0, 1, 4, 1, 9, 1, 14, 1, 4, 0, 255, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 1, 13, 1, 0, 0, 38, 1,
    14, 0, 0, 0, 252, 0, 0, 0, 225, 0, 252, 1, 9, 0, 254, 1, 20, 0, 0, 0, 225, 1, 13, 0, 252, 1, 2, 1, 13, 0, 252,
    1, 9, 0, 254, 1, 0, 0, 9, 255, 255
};
u8 lbl_1_data_51944[84] = { /* Oh, inside there's a Booster Supplement! */
    0, 234, 1, 3, 0, 3, 0, 0, 1, 4, 1, 9, 1, 14, 1, 4, 0, 255, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 1, 13, 1, 0, 0, 38, 1,
    14, 0, 0, 0, 252, 0, 0, 0, 221, 1, 10, 1, 10, 1, 14, 1, 15, 1, 0, 1, 13, 0, 0, 0, 238, 1, 16, 1, 11, 1, 11, 1,
    7, 1, 0, 1, 8, 1, 0, 1, 9, 1, 15, 0, 9, 255, 255, 0, 0
};
u8 lbl_1_data_51998[92] = { /* Oh, inside there's a The Secrets of Hitting! */
    0, 234, 1, 3, 0, 3, 0, 0, 1, 4, 1, 9, 1, 14, 1, 4, 0, 255, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 1, 13, 1, 0, 0, 38, 1,
    14, 0, 0, 0, 252, 0, 0, 0, 239, 1, 3, 1, 0, 0, 0, 0, 238, 1, 0, 0, 254, 1, 13, 1, 0, 1, 15, 1, 14, 0, 0, 1, 10,
    1, 1, 0, 0, 0, 227, 1, 4, 1, 15, 1, 15, 1, 4, 1, 9, 1, 2, 0, 9, 255, 255, 0, 0
};
u8 lbl_1_data_519F4[92] = { /* Oh, inside there's a The Secrets of Defense! */
    0, 234, 1, 3, 0, 3, 0, 0, 1, 4, 1, 9, 1, 14, 1, 4, 0, 255, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 1, 13, 1, 0, 0, 38, 1,
    14, 0, 0, 0, 252, 0, 0, 0, 239, 1, 3, 1, 0, 0, 0, 0, 238, 1, 0, 0, 254, 1, 13, 1, 0, 1, 15, 1, 14, 0, 0, 1, 10,
    1, 1, 0, 0, 0, 223, 1, 0, 1, 1, 1, 0, 1, 9, 1, 14, 1, 0, 0, 9, 255, 255, 0, 0
};
u8 lbl_1_data_51A50[92] = { /* Oh, inside there's a The Secrets of Pitching! */
    0, 234, 1, 3, 0, 3, 0, 0, 1, 4, 1, 9, 1, 14, 1, 4, 0, 255, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 1, 13, 1, 0, 0, 38, 1,
    14, 0, 0, 0, 252, 0, 0, 0, 239, 1, 3, 1, 0, 0, 0, 0, 238, 1, 0, 0, 254, 1, 13, 1, 0, 1, 15, 1, 14, 0, 0, 1, 10,
    1, 1, 0, 0, 0, 235, 1, 4, 1, 15, 0, 254, 1, 3, 1, 4, 1, 9, 1, 2, 0, 9, 255, 255
};
u8 lbl_1_data_51AAC[76] = { /* Oh, inside there's a Discount Coupon! */
    0, 234, 1, 3, 0, 3, 0, 0, 1, 4, 1, 9, 1, 14, 1, 4, 0, 255, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 1, 13, 1, 0, 0, 38, 1,
    14, 0, 0, 0, 252, 0, 0, 0, 223, 1, 4, 1, 14, 0, 254, 1, 10, 1, 16, 1, 9, 1, 15, 0, 0, 0, 222, 1, 10, 1, 16, 1,
    11, 1, 10, 1, 9, 0, 9, 255, 255
};
u8 lbl_1_data_51AF8[72] = { /* Oh, inside there's a Nail Care Set! */
    0, 234, 1, 3, 0, 3, 0, 0, 1, 4, 1, 9, 1, 14, 1, 4, 0, 255, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 1, 13, 1, 0, 0, 38, 1,
    14, 0, 0, 0, 252, 0, 0, 0, 233, 0, 252, 1, 4, 1, 7, 0, 0, 0, 222, 0, 252, 1, 13, 1, 0, 0, 0, 0, 238, 1, 0, 1,
    15, 0, 9, 255, 255
};
u8 lbl_1_data_51B40[72] = { /* Oh, inside there's a Heart Pendant! */
    0, 234, 1, 3, 0, 3, 0, 0, 1, 4, 1, 9, 1, 14, 1, 4, 0, 255, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 1, 13, 1, 0, 0, 38, 1,
    14, 0, 0, 0, 252, 0, 0, 0, 227, 1, 0, 0, 252, 1, 13, 1, 15, 0, 0, 0, 235, 1, 0, 1, 9, 0, 255, 0, 252, 1, 9, 1,
    15, 0, 9, 255, 255
};
u8 lbl_1_data_51B88[68] = { /* Oh, inside there's a Giant Bear! */
    0, 234, 1, 3, 0, 3, 0, 0, 1, 4, 1, 9, 1, 14, 1, 4, 0, 255, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 1, 13, 1, 0, 0, 38, 1,
    14, 0, 0, 0, 252, 0, 0, 0, 226, 1, 4, 0, 252, 1, 9, 1, 15, 0, 0, 0, 221, 1, 0, 0, 252, 1, 13, 0, 9, 255, 255, 0,
    0
};
u8 lbl_1_data_51BCC[70] = { /* Oh, inside there's a Chic Handbag! */
    0, 234, 1, 3, 0, 3, 0, 0, 1, 4, 1, 9, 1, 14, 1, 4, 0, 255, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 1, 13, 1, 0, 0, 38, 1,
    14, 0, 0, 0, 252, 0, 0, 0, 222, 1, 3, 1, 4, 0, 254, 0, 0, 0, 227, 0, 252, 1, 9, 0, 255, 0, 253, 0, 252, 1, 2, 0,
    9, 255, 255
};
u8 lbl_1_data_51C14[62] = { /* Oh, inside there's a Compress! */
    0, 234, 1, 3, 0, 3, 0, 0, 1, 4, 1, 9, 1, 14, 1, 4, 0, 255, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 1, 13, 1, 0, 0, 38, 1,
    14, 0, 0, 0, 252, 0, 0, 0, 222, 1, 10, 1, 8, 1, 11, 1, 13, 1, 0, 1, 14, 1, 14, 0, 9, 255, 255
};
u8 lbl_1_data_51C54[68] = { /* Oh, inside there's a Painkiller! */
    0, 234, 1, 3, 0, 3, 0, 0, 1, 4, 1, 9, 1, 14, 1, 4, 0, 255, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 1, 13, 1, 0, 0, 38, 1,
    14, 0, 0, 0, 252, 0, 0, 0, 235, 0, 252, 1, 4, 1, 9, 1, 6, 1, 4, 1, 7, 1, 7, 1, 0, 1, 13, 0, 9, 255, 255, 0, 0
};
u8 lbl_1_data_51C98[88] = { /* Oh, inside there's a Inspiration Medicine! */
    0, 234, 1, 3, 0, 3, 0, 0, 1, 4, 1, 9, 1, 14, 1, 4, 0, 255, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 1, 13, 1, 0, 0, 38, 1,
    14, 0, 0, 0, 252, 0, 0, 0, 228, 1, 9, 1, 14, 1, 11, 1, 4, 1, 13, 0, 252, 1, 15, 1, 4, 1, 10, 1, 9, 0, 0, 0, 232,
    1, 0, 0, 255, 1, 4, 0, 254, 1, 4, 1, 9, 1, 0, 0, 9, 255, 255, 0, 0
};
u8 lbl_1_data_51CF0[56] = { /* Oh, inside there's a Candy! */
    0, 234, 1, 3, 0, 3, 0, 0, 1, 4, 1, 9, 1, 14, 1, 4, 0, 255, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 1, 13, 1, 0, 0, 38, 1,
    14, 0, 0, 0, 252, 0, 0, 0, 222, 0, 252, 1, 9, 0, 255, 1, 20, 0, 9, 255, 255
};
u8 lbl_1_data_51D28[76] = { /* Oh, inside there's a Rookie's Charm! */
    0, 234, 1, 3, 0, 3, 0, 0, 1, 4, 1, 9, 1, 14, 1, 4, 0, 255, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 1, 13, 1, 0, 0, 38, 1,
    14, 0, 0, 0, 252, 0, 0, 0, 237, 1, 10, 1, 10, 1, 6, 1, 4, 1, 0, 0, 38, 1, 14, 0, 0, 0, 222, 1, 3, 0, 252, 1, 13,
    1, 8, 0, 9, 255, 255, 0, 0
};
u8 lbl_1_data_51D74[76] = { /* Oh, inside there's a Batting Weight! */
    0, 234, 1, 3, 0, 3, 0, 0, 1, 4, 1, 9, 1, 14, 1, 4, 0, 255, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 1, 13, 1, 0, 0, 38, 1,
    14, 0, 0, 0, 252, 0, 0, 0, 221, 0, 252, 1, 15, 1, 15, 1, 4, 1, 9, 1, 2, 0, 0, 0, 242, 1, 0, 1, 4, 1, 2, 1, 3, 1,
    15, 0, 9, 255, 255, 0, 0
};
u8 lbl_1_data_51DC0[80] = { /* Oh, inside there's a Batting Weight 2! */
    0, 234, 1, 3, 0, 3, 0, 0, 1, 4, 1, 9, 1, 14, 1, 4, 0, 255, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 1, 13, 1, 0, 0, 38, 1,
    14, 0, 0, 0, 252, 0, 0, 0, 221, 0, 252, 1, 15, 1, 15, 1, 4, 1, 9, 1, 2, 0, 0, 0, 242, 1, 0, 1, 4, 1, 2, 1, 3, 1,
    15, 0, 0, 0, 205, 0, 9, 255, 255, 0, 0
};
u8 lbl_1_data_51E10[72] = { /* Oh, inside there's a Ankle Weight! */
    0, 234, 1, 3, 0, 3, 0, 0, 1, 4, 1, 9, 1, 14, 1, 4, 0, 255, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 1, 13, 1, 0, 0, 38, 1,
    14, 0, 0, 0, 252, 0, 0, 0, 220, 1, 9, 1, 6, 1, 7, 1, 0, 0, 0, 0, 242, 1, 0, 1, 4, 1, 2, 1, 3, 1, 15, 0, 9, 255,
    255, 0, 0
};
u8 lbl_1_data_51E58[76] = { /* Oh, inside there's a Ankle Weight 2! */
    0, 234, 1, 3, 0, 3, 0, 0, 1, 4, 1, 9, 1, 14, 1, 4, 0, 255, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 1, 13, 1, 0, 0, 38, 1,
    14, 0, 0, 0, 252, 0, 0, 0, 220, 1, 9, 1, 6, 1, 7, 1, 0, 0, 0, 0, 242, 1, 0, 1, 4, 1, 2, 1, 3, 1, 15, 0, 0, 0,
    205, 0, 9, 255, 255, 0, 0
};
u8 lbl_1_data_51EA4[68] = { /* Oh, inside there's a Focus Stone! */
    0, 234, 1, 3, 0, 3, 0, 0, 1, 4, 1, 9, 1, 14, 1, 4, 0, 255, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 1, 13, 1, 0, 0, 38, 1,
    14, 0, 0, 0, 252, 0, 0, 0, 225, 1, 10, 0, 254, 1, 16, 1, 14, 0, 0, 0, 238, 1, 15, 1, 10, 1, 9, 1, 0, 0, 9, 255,
    255
};
u8 lbl_1_data_51EE8[72] = { /* Oh, inside there's a Focus Stone 2! */
    0, 234, 1, 3, 0, 3, 0, 0, 1, 4, 1, 9, 1, 14, 1, 4, 0, 255, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 1, 13, 1, 0, 0, 38, 1,
    14, 0, 0, 0, 252, 0, 0, 0, 225, 1, 10, 0, 254, 1, 16, 1, 14, 0, 0, 0, 238, 1, 15, 1, 10, 1, 9, 1, 0, 0, 0, 0,
    205, 0, 9, 255, 255
};
u8 lbl_1_data_51F30[92] = { /* Oh, inside there's a Concentration Earplugs! */
    0, 234, 1, 3, 0, 3, 0, 0, 1, 4, 1, 9, 1, 14, 1, 4, 0, 255, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 1, 13, 1, 0, 0, 38, 1,
    14, 0, 0, 0, 252, 0, 0, 0, 222, 1, 10, 1, 9, 0, 254, 1, 0, 1, 9, 1, 15, 1, 13, 0, 252, 1, 15, 1, 4, 1, 10, 1, 9,
    0, 0, 0, 224, 0, 252, 1, 13, 1, 11, 1, 7, 1, 16, 1, 2, 1, 14, 0, 9, 255, 255, 0, 0
};
u8 lbl_1_data_51F8C[100] = { /* Oh, inside there's a Concentration Earplugs 2! */
    0, 234, 1, 3, 0, 3, 0, 0, 1, 4, 1, 9, 1, 14, 1, 4, 0, 255, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 1, 13, 1, 0, 0, 38, 1,
    14, 0, 0, 0, 252, 0, 0, 0, 222, 1, 10, 1, 9, 0, 254, 1, 0, 1, 9, 1, 15, 1, 13, 0, 252, 1, 15, 1, 4, 1, 10, 1, 9,
    0, 0, 0, 224, 0, 252, 1, 13, 1, 11, 1, 7, 1, 16, 1, 2, 1, 14, 0, 0, 0, 205, 0, 9, 255, 255, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_51FF0[88] = {
    0, 234, 1, 3, 0, 3, 0, 0, 1, 4, 1, 9, 1, 14, 1, 4, 0, 255, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 1, 13, 1, 0, 0, 38, 1,
    14, 0, 0, 0, 252, 0, 0, 0, 232, 1, 16, 1, 7, 1, 15, 1, 4, 0, 60, 0, 254, 1, 10, 1, 7, 1, 10, 1, 13, 0, 0, 0,
    238, 1, 11, 1, 4, 1, 9, 0, 0, 0, 221, 0, 252, 1, 7, 1, 7, 0, 9, 255, 255
};
u8 lbl_1_data_52048[92] = {
    0, 234, 1, 3, 0, 3, 0, 0, 1, 4, 1, 9, 1, 14, 1, 4, 0, 255, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 1, 13, 1, 0, 0, 38, 1,
    14, 0, 0, 0, 252, 0, 0, 0, 232, 1, 16, 1, 7, 1, 15, 1, 4, 0, 60, 0, 254, 1, 10, 1, 7, 1, 10, 1, 13, 0, 0, 0,
    238, 1, 11, 1, 4, 1, 9, 0, 0, 0, 221, 0, 252, 1, 7, 1, 7, 0, 0, 0, 205, 0, 9, 255, 255
};
u8 lbl_1_data_520A4[76] = { /* Oh, inside there's a Psychic Goggles! */
    0, 234, 1, 3, 0, 3, 0, 0, 1, 4, 1, 9, 1, 14, 1, 4, 0, 255, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 1, 13, 1, 0, 0, 38, 1,
    14, 0, 0, 0, 252, 0, 0, 0, 235, 1, 14, 1, 20, 0, 254, 1, 3, 1, 4, 0, 254, 0, 0, 0, 226, 1, 10, 1, 2, 1, 2, 1, 7,
    1, 0, 1, 14, 0, 9, 255, 255
};
u8 lbl_1_data_520F0[96] = { /* Oh, inside there's a Super Romance Necklace! */
    0, 234, 1, 3, 0, 3, 0, 0, 1, 4, 1, 9, 1, 14, 1, 4, 0, 255, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 1, 13, 1, 0, 0, 38, 1,
    14, 0, 0, 0, 252, 0, 0, 0, 238, 1, 16, 1, 11, 1, 0, 1, 13, 0, 0, 0, 237, 1, 10, 1, 8, 0, 252, 1, 9, 0, 254, 1,
    0, 0, 0, 0, 233, 1, 0, 0, 254, 1, 6, 1, 7, 0, 252, 0, 254, 1, 0, 0, 9, 255, 255, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_52150[80] = { /* Oh, inside there's a Recovery Necklace! */
    0, 234, 1, 3, 0, 3, 0, 0, 1, 4, 1, 9, 1, 14, 1, 4, 0, 255, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 1, 13, 1, 0, 0, 38, 1,
    14, 0, 0, 0, 252, 0, 0, 0, 237, 1, 0, 0, 254, 1, 10, 1, 17, 1, 0, 1, 13, 1, 20, 0, 0, 0, 233, 1, 0, 0, 254, 1,
    6, 1, 7, 0, 252, 0, 254, 1, 0, 0, 9, 255, 255
};
u8 lbl_1_data_521A0[84] = {
    0, 234, 1, 3, 0, 3, 0, 0, 1, 4, 1, 9, 1, 14, 1, 4, 0, 255, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 1, 13, 1, 0, 0, 38, 1,
    14, 0, 0, 0, 252, 0, 0, 0, 220, 1, 9, 1, 15, 1, 4, 0, 60, 1, 14, 1, 7, 1, 10, 1, 15, 1, 3, 0, 0, 0, 233, 1, 0,
    0, 254, 1, 6, 1, 7, 0, 252, 0, 254, 1, 0, 0, 9, 255, 255
};
u8 lbl_1_data_521F4[92] = {
    0, 234, 1, 3, 0, 3, 0, 0, 1, 4, 1, 9, 1, 14, 1, 4, 0, 255, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 1, 13, 1, 0, 0, 38, 1,
    14, 0, 0, 0, 252, 0, 0, 0, 220, 1, 9, 1, 15, 1, 4, 0, 60, 1, 4, 1, 9, 1, 5, 1, 16, 1, 13, 1, 20, 0, 0, 0, 233,
    1, 0, 0, 254, 1, 6, 1, 7, 0, 252, 0, 254, 1, 0, 0, 9, 255, 255, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_52250[80] = { /* Oh, inside there's a Prince's Necklace! */
    0, 234, 1, 3, 0, 3, 0, 0, 1, 4, 1, 9, 1, 14, 1, 4, 0, 255, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 1, 13, 1, 0, 0, 38, 1,
    14, 0, 0, 0, 252, 0, 0, 0, 235, 1, 13, 1, 4, 1, 9, 0, 254, 1, 0, 0, 38, 1, 14, 0, 0, 0, 233, 1, 0, 0, 254, 1, 6,
    1, 7, 0, 252, 0, 254, 1, 0, 0, 9, 255, 255
};
u8 lbl_1_data_522A0[84] = { /* Oh, inside there's a Tourmaline Necklace! */
    0, 234, 1, 3, 0, 3, 0, 0, 1, 4, 1, 9, 1, 14, 1, 4, 0, 255, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 1, 13, 1, 0, 0, 38, 1,
    14, 0, 0, 0, 252, 0, 0, 0, 239, 1, 10, 1, 16, 1, 13, 1, 8, 0, 252, 1, 7, 1, 4, 1, 9, 1, 0, 0, 0, 0, 233, 1, 0,
    0, 254, 1, 6, 1, 7, 0, 252, 0, 254, 1, 0, 0, 9, 255, 255
};
u8 lbl_1_data_522F4[76] = { /* Oh, inside there's a Gambler's Ring! */
    0, 234, 1, 3, 0, 3, 0, 0, 1, 4, 1, 9, 1, 14, 1, 4, 0, 255, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 1, 13, 1, 0, 0, 38, 1,
    14, 0, 0, 0, 252, 0, 0, 0, 226, 0, 252, 1, 8, 0, 253, 1, 7, 1, 0, 1, 13, 0, 38, 1, 14, 0, 0, 0, 237, 1, 4, 1, 9,
    1, 2, 0, 9, 255, 255, 0, 0
};
u8 lbl_1_data_52340[80] = { /* Oh, inside there's a Gambler's Ticket! */
    0, 234, 1, 3, 0, 3, 0, 0, 1, 4, 1, 9, 1, 14, 1, 4, 0, 255, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 1, 13, 1, 0, 0, 38, 1,
    14, 0, 0, 0, 252, 0, 0, 0, 226, 0, 252, 1, 8, 0, 253, 1, 7, 1, 0, 1, 13, 0, 38, 1, 14, 0, 0, 0, 239, 1, 4, 0,
    254, 1, 6, 1, 0, 1, 15, 0, 9, 255, 255, 0, 0
};
u8 lbl_1_data_52390[156] = { /* Read Annie's theorem and learned how to throw a ball  with a lot of spin! */
    0, 237, 1, 0, 0, 252, 0, 255, 0, 0, 0, 220, 1, 9, 1, 9, 1, 4, 1, 0, 0, 38, 1, 14, 0, 0, 1, 15, 1, 3, 1, 0, 1,
    10, 1, 13, 1, 0, 1, 8, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 1, 7, 1, 0, 0, 252, 1, 13, 1, 9, 1, 0, 0, 255, 0, 0, 1,
    3, 1, 10, 1, 18, 0, 0, 1, 15, 1, 10, 0, 0, 1, 15, 1, 3, 1, 13, 1, 10, 1, 18, 0, 0, 0, 252, 0, 0, 0, 253, 0, 252,
    1, 7, 1, 7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 18, 1, 4, 1, 15, 1, 3, 0, 0, 0, 252, 0, 0, 1, 7, 1, 10, 1, 15, 0,
    0, 1, 10, 1, 1, 0, 0, 1, 14, 1, 11, 1, 4, 1, 9, 0, 9, 255, 255, 0, 0
};
u8 lbl_1_data_5242C[108] = { /* Looked at Sarah's photos and became a Consistency 4 ! */
    0, 231, 1, 10, 1, 10, 1, 6, 1, 0, 0, 255, 0, 0, 0, 252, 1, 15, 0, 0, 0, 238, 0, 252, 1, 13, 0, 252, 1, 3, 0, 38,
    1, 14, 0, 0, 1, 11, 1, 3, 1, 10, 1, 15, 1, 10, 1, 14, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 0, 253, 1, 0, 0, 254, 0,
    252, 1, 8, 1, 0, 0, 0, 0, 252, 0, 0, 0, 222, 1, 10, 1, 9, 1, 14, 1, 4, 1, 14, 1, 15, 1, 0, 1, 9, 0, 254, 1, 20,
    0, 0, 0, 207, 0, 0, 0, 9, 255, 255
};
u8 lbl_1_data_52498[112] = { /* Looked at Sarah's photos and became a Consistency 4 ! */
    0, 231, 1, 10, 1, 10, 1, 6, 1, 0, 0, 255, 0, 0, 0, 252, 1, 15, 0, 0, 0, 238, 0, 252, 1, 13, 0, 252, 1, 3, 0, 38,
    1, 14, 0, 0, 1, 11, 1, 3, 1, 10, 1, 15, 1, 10, 1, 14, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 0, 253, 1, 0, 0, 254, 0,
    252, 1, 8, 1, 0, 0, 0, 0, 252, 0, 0, 0, 222, 1, 10, 1, 9, 1, 14, 1, 4, 1, 14, 1, 15, 1, 0, 1, 9, 0, 254, 1, 20,
    0, 0, 0, 207, 0, 0, 0, 9, 255, 255, 0, 0, 0, 0
};
u8 lbl_1_data_52508[168] = { /* Looked at the commemorative home run ball  and became an Intimidator! */
    0, 231, 1, 10, 1, 10, 1, 6, 1, 0, 0, 255, 0, 0, 0, 252, 1, 15, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 254, 1, 10, 1,
    8, 1, 8, 1, 0, 1, 8, 1, 10, 1, 13, 0, 252, 1, 15, 1, 4, 1, 17, 1, 0, 0, 0, 1, 3, 1, 10, 1, 8, 1, 0, 0, 0, 1, 13,
    1, 16, 1, 9, 0, 0, 0, 253, 0, 252, 1, 7, 1, 7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 0, 253, 1, 0, 0, 254, 0, 252, 1, 8, 1, 0, 0, 0, 0,
    252, 1, 9, 0, 0, 0, 228, 1, 9, 1, 15, 1, 4, 1, 8, 1, 4, 0, 255, 0, 252, 1, 15, 1, 10, 1, 13, 0, 9, 255, 255
};
u8 lbl_1_data_525B0[204] = { /* Now, for a period of time,  jammed fingers and bruises will heal faster! */
    0, 233, 1, 10, 1, 18, 0, 3, 0, 0, 1, 1, 1, 10, 1, 13, 0, 0, 0, 252, 0, 0, 1, 11, 1, 0, 1, 13, 1, 4, 1, 10, 0,
    255, 0, 0, 1, 10, 1, 1, 0, 0, 1, 15, 1, 4, 1, 8, 1, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 1, 5, 0, 252, 1, 8, 1, 8, 1, 0, 0, 255, 0, 0, 1, 1, 1, 4, 1, 9, 1, 2, 1, 0, 1, 13, 1,
    14, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 0, 253, 1, 13, 1, 16, 1, 4, 1, 14, 1, 0, 1, 14, 0, 0, 1, 18, 1, 4, 1, 7,
    1, 7, 0, 0, 1, 3, 1, 0, 0, 252, 1, 7, 0, 0, 1, 1, 0, 252, 1, 14, 1, 15, 1, 0, 1, 13, 0, 9, 255, 255
};
u8 lbl_1_data_5267C[206] = { /* Now, for a period of time,  feel no pain from jammed fingers and bruises! */
    0, 233, 1, 10, 1, 18, 0, 3, 0, 0, 1, 1, 1, 10, 1, 13, 0, 0, 0, 252, 0, 0, 1, 11, 1, 0, 1, 13, 1, 4, 1, 10, 0,
    255, 0, 0, 1, 10, 1, 1, 0, 0, 1, 15, 1, 4, 1, 8, 1, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 1, 1, 1, 0, 1, 0, 1, 7, 0, 0, 1, 9, 1, 10, 0, 0, 1, 11, 0, 252, 1, 4, 1, 9, 0, 0, 1, 1,
    1, 13, 1, 10, 1, 8, 0, 0, 1, 5, 0, 252, 1, 8, 1, 8, 1, 0, 0, 255, 0, 0, 1, 1, 1, 4, 1, 9, 1, 2, 1, 0, 1, 13, 1,
    14, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 0, 253, 1, 13, 1, 16, 1, 4, 1, 14, 1, 0, 1, 14, 0, 9, 255, 255
};
u8 lbl_1_data_5274C[52] = { /* Timidity has been cured! */
    0, 239, 1, 4, 1, 8, 1, 4, 0, 255, 1, 4, 1, 15, 1, 20, 0, 0, 1, 3, 0, 252, 1, 14, 0, 0, 0, 253, 1, 0, 1, 0, 1, 9,
    0, 0, 0, 254, 1, 16, 1, 13, 1, 0, 0, 255, 0, 9, 255, 255, 0, 0
};
u8 lbl_1_data_52780[52] = { /* Laziness has been cured! */
    0, 231, 0, 252, 1, 21, 1, 4, 1, 9, 1, 0, 1, 14, 1, 14, 0, 0, 1, 3, 0, 252, 1, 14, 0, 0, 0, 253, 1, 0, 1, 0, 1,
    9, 0, 0, 0, 254, 1, 16, 1, 13, 1, 0, 0, 255, 0, 9, 255, 255, 0, 0
};
u8 lbl_1_data_527B4[60] = { /* Lovesickness has been cured! */
    0, 231, 1, 10, 1, 17, 1, 0, 1, 14, 1, 4, 0, 254, 1, 6, 1, 9, 1, 0, 1, 14, 1, 14, 0, 0, 1, 3, 0, 252, 1, 14, 0,
    0, 0, 253, 1, 0, 1, 0, 1, 9, 0, 0, 0, 254, 1, 16, 1, 13, 1, 0, 0, 255, 0, 9, 255, 255, 0, 0
};
#pragma pool_data off
void *lbl_1_data_527F0[154] = {
    (void *)0xf4010a, (void *)0x1100026, (void *)0x1110100, (void *)0x10d, (void *)0x10000fe, (void *)0x10a0111,
    (void *)0x100010d, (void *)0x10000ff, (void *)0xfc, (void *)0x107, (void *)0x104010f, (void *)0x10f0107,
    (void *)0x1000000, (void *)0x1110104, (void *)0x10f00fc, (void *)0x1070104, (void *)0x10f0114, (void *)0x4ffff,
    (void *)&lbl_1_data_50728, (void *)&lbl_1_data_50768, (void *)&lbl_1_data_50790, (void *)&lbl_1_data_507D8,
    (void *)&lbl_1_data_50824, (void *)&lbl_1_data_50860, (void *)&lbl_1_data_508B0, (void *)&lbl_1_data_508F4,
    (void *)&lbl_1_data_509D4, (void *)&lbl_1_data_50AD8, (void *)&lbl_1_data_50BE8, (void *)&lbl_1_data_50C78,
    (void *)&lbl_1_data_50D1C, (void *)&lbl_1_data_50DD0, (void *)&lbl_1_data_50E8C, (void *)&lbl_1_data_50EEC,
    (void *)&lbl_1_data_51188, (void *)&lbl_1_data_513E0, (void *)&lbl_1_data_51594, (void *)&lbl_1_data_51620,
    (void *)&lbl_1_data_506F4, (void *)&lbl_1_data_506F4, (void *)&lbl_1_data_506F4, (void *)&lbl_1_data_506F4,
    (void *)&lbl_1_data_506F4, (void *)&lbl_1_data_52390, (void *)&lbl_1_data_5242C, (void *)&lbl_1_data_52508,
    (void *)&lbl_1_data_525B0, (void *)&lbl_1_data_5267C, (void *)&lbl_1_data_5274C, (void *)&lbl_1_data_52780,
    (void *)&lbl_1_data_527B4, (void *)&lbl_1_data_527F0, (void *)&lbl_1_rodata_18068, (void *)&lbl_1_rodata_180B8,
    (void *)&lbl_1_rodata_18180, (void *)&lbl_1_rodata_181D0, (void *)&lbl_1_rodata_18208,
    (void *)&lbl_1_data_508F4, (void *)&lbl_1_data_50930, (void *)&lbl_1_data_50960, (void *)&lbl_1_data_50998,
    (void *)&lbl_1_data_509D4, (void *)&lbl_1_data_50A38, (void *)&lbl_1_data_50AD8, (void *)&lbl_1_data_50B48,
    (void *)&lbl_1_data_50EEC, (void *)&lbl_1_data_50F28, (void *)&lbl_1_data_50F60, (void *)&lbl_1_data_50F98,
    (void *)&lbl_1_data_50FCC, (void *)&lbl_1_data_50FF8, (void *)&lbl_1_data_51030, (void *)&lbl_1_data_51054,
    (void *)&lbl_1_data_51080, (void *)&lbl_1_data_510A8, (void *)&lbl_1_data_510CC, (void *)&lbl_1_data_510F0,
    (void *)&lbl_1_data_51118, (void *)&lbl_1_data_51140, (void *)&lbl_1_data_51168, (void *)&lbl_1_data_51188,
    (void *)&lbl_1_data_511B0, (void *)&lbl_1_data_511EC, (void *)&lbl_1_data_51228, (void *)&lbl_1_data_5124C,
    (void *)&lbl_1_data_51288, (void *)&lbl_1_data_512C4, (void *)&lbl_1_data_512FC, (void *)&lbl_1_data_51324,
    (void *)&lbl_1_data_51360, (void *)&lbl_1_data_51390, (void *)&lbl_1_data_513B8, (void *)&lbl_1_data_513E0,
    (void *)&lbl_1_data_51408, (void *)&lbl_1_data_51430, (void *)&lbl_1_data_51458, (void *)&lbl_1_data_51480,
    (void *)&lbl_1_data_514AC, (void *)&lbl_1_data_514D4, (void *)&lbl_1_data_514FC, (void *)&lbl_1_data_51524,
    (void *)&lbl_1_data_51540, (void *)&lbl_1_data_51570, (void *)&lbl_1_data_51570, (void *)&lbl_1_data_5242C,
    (void *)&lbl_1_data_52498, (void *)&lbl_1_rodata_180B8, (void *)&lbl_1_rodata_18120, (void *)&lbl_1_data_516D4,
    (void *)&lbl_1_data_51710, (void *)&lbl_1_data_51754, (void *)&lbl_1_data_517A0, (void *)&lbl_1_data_517F0,
    (void *)&lbl_1_data_51848, (void *)&lbl_1_data_518A0, (void *)&lbl_1_data_518F8, (void *)&lbl_1_data_51944,
    (void *)&lbl_1_data_51998, (void *)&lbl_1_data_519F4, (void *)&lbl_1_data_51A50, (void *)&lbl_1_data_51AAC,
    (void *)&lbl_1_data_51AF8, (void *)&lbl_1_data_51B40, (void *)&lbl_1_data_51B88, (void *)&lbl_1_data_51BCC,
    (void *)&lbl_1_data_51C14, (void *)&lbl_1_data_51C54, (void *)&lbl_1_data_51C98, (void *)&lbl_1_data_51CF0,
    (void *)&lbl_1_rodata_182D0, (void *)&lbl_1_rodata_18310, (void *)&lbl_1_rodata_18350,
    (void *)&lbl_1_rodata_18394, (void *)&lbl_1_rodata_183DC, (void *)&lbl_1_data_51D28, (void *)&lbl_1_data_51D74,
    (void *)&lbl_1_data_51DC0, (void *)&lbl_1_data_51E10, (void *)&lbl_1_data_51E58, (void *)&lbl_1_data_51EA4,
    (void *)&lbl_1_data_51EE8, (void *)&lbl_1_data_51F30, (void *)&lbl_1_data_51F8C, (void *)&lbl_1_data_51FF0,
    (void *)&lbl_1_data_52048, (void *)&lbl_1_data_520A4, (void *)&lbl_1_data_520F0, (void *)&lbl_1_data_52150,
    (void *)&lbl_1_data_521A0, (void *)&lbl_1_data_521F4, (void *)&lbl_1_data_52250, (void *)&lbl_1_data_522A0,
    (void *)&lbl_1_data_522F4, (void *)&lbl_1_data_52340
};
MenuCallback lbl_1_data_52A58[22] = {
    0, 0, (MenuCallback)SuccessBlinkWindow_Destroy, (MenuCallback)UpdateTask_TryCast, (MenuCallback)UpdateTask_OnMessage,
    (MenuCallback)fn_1_32EB0, (MenuCallback)UpdateTask_End_4B1C, (MenuCallback)SuccessBlinkWindow_SetState,
    (MenuCallback)SuccessBlinkWindow_CreateCursor, (MenuCallback)fn_1_1EF9B0,
    (MenuCallback)SuccessBlinkWindow_BlinkCursor, (MenuCallback)SuccessBlinkWindow_DestroyCursor,
    (MenuCallback)SuccessBlinkWindow_StartSlide, (MenuCallback)SuccessBlinkWindow_UpdateSlides,
    (MenuCallback)SuccessBlinkWindow_InitBlinks, (MenuCallback)SuccessBlinkWindow_SetBlinkGroup,
    (MenuCallback)SuccessBlinkWindow_StopBlink, (MenuCallback)SuccessBlinkWindow_SetBlinkOn,
    (MenuCallback)SuccessBlinkWindow_IsBlinkOn, (MenuCallback)SuccessBlinkWindow_StartBlink,
    (MenuCallback)SuccessBlinkWindow_UpdateBlinks, 0,
};
#pragma pool_data reset

