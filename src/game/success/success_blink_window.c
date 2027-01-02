/* SuccessBlinkWindow. Code from 0x1EFBD0 to 0x1EFFEC of ovl_main. */
#include "common.h"
#include "game/success/success_blink_window_data.h"
#include "game/roster/offset_of.h"
#include "engine/file/files.h"
#include "game/success/types.h"
#include "game/roster/player_sheet.h"
#include "game/ui/label_and_slides.h"
#include "engine/2d/picture.h"
extern u8 lbl_1_bss_BA58[];
extern u8 *Picture_GetData(void *);

#pragma cplusplus on
struct L1EFCA8_Ent { u8 pad[0x14]; u8 r; u8 g; u8 b; u8 pad2[0x1C - 0x17]; };
struct L1EFCA8_List { u8 pad[0x16]; u16 count; L1EFCA8_Ent *ents; };
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma cplusplus on
/* Texts in the game's character codes, each ended by 0x0009 0xFFFF. */

#pragma cplusplus reset

#pragma dont_inline reset

#pragma cplusplus on
#pragma push
#pragma use_lmw_stmw on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline reset

extern u8 lbl_1_bss_BA58[];

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
namespace q1E6D1C { extern "C" struct G1E6D1C lbl_1_bss_BA58; }
#pragma cplusplus reset

#pragma dont_inline on

#pragma cplusplus on

#ifdef __cplusplus
extern "C" {
#endif
#ifdef __cplusplus
}
#endif

#pragma cplusplus reset

#pragma cplusplus on

#pragma opt_propagation on
#pragma opt_common_subs on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

const u8 sBlinkColor[4][3] = { { 0x80, 0, 0 }, { 0, 0x80, 0 }, { 0, 0, 0x80 }, { 0, 0, 0 } };

/* Sets the starting colour and the speed of a group of blinking parts, taking the colour from a picture. */
extern "C" void SuccessBlinkWindow_SetBlinkGroup(u8 *arg0, s32 file, s32 arg2, void *arg3, s32 offset, s32 arg5, u8 arg6) {
    if (arg2 < 4) {
        Obj1F01B0 *p = (Obj1F01B0 *)Picture_AddEmpty(arg3);
        L1EFCA8_List *list;
        u8 *dst;
        Picture_Load(p, file, offset);
        Picture_SetPaletteOffset(p, arg5);
        list = (L1EFCA8_List *)Picture_GetData(p);
        dst = arg0 + arg2 * 12;
        *(f32 *)(dst + OFFSET_OF(SuccessBlinkWindow, groups[0].phase)) = 3.1415927f;
        ((SuccessBlinkWindow *)arg0)->groups[arg2].r = list->ents[0].r;
        ((SuccessBlinkWindow *)arg0)->groups[arg2].g = list->ents[0].g;
        ((SuccessBlinkWindow *)arg0)->groups[arg2].b = list->ents[0].b;
        ((SuccessBlinkWindow *)arg0)->groups[arg2].speed = arg6;
        if (p != 0) {
            delete p;
        }
    }
}

#pragma cplusplus on
/* Stops the colour change of a part and gives it back its own colour. */
extern "C" void SuccessBlinkWindow_StopBlink(L1EFCA8_Obj *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg2 < 4) {
        L1EFCA8_List *list;
                struct Row { u8 r, g, b, a[9]; } *src;
        s32 i;
        arg0->vf44(arg1, 0);
        list = (L1EFCA8_List *)Picture_GetData((void *)arg3);
        src = (Row *)&((SuccessBlinkWindow *)arg0)->groups[0].r + arg2;
        for (i = 0; i < list->count; i++) {
            list->ents[i].r = src->r;
            list->ents[i].g = src->g;
            list->ents[i].b = src->b;
        }
    }
}
#pragma cplusplus reset
/* Turns the colour change of a part on or off. */
extern "C" void SuccessBlinkWindow_SetBlinkOn(u8 *arg0, int idx, u8 val) {
    ((SuccessBlinkWindow *)arg0)->blinks[idx].on = val;
}

/* Tells whether a part is changing colour. */
extern "C" u8 SuccessBlinkWindow_IsBlinkOn(u8 *arg0, int idx) {
    return ((SuccessBlinkWindow *)arg0)->blinks[idx].on;
}

/* Makes a part of the screen change colour with a group. */
extern "C" void SuccessBlinkWindow_StartBlink(u8 *arg0, int idx, s32 a, u8 b, u8 c) {
    u8 *p;
    if (idx >= 12) {
        return;
    }
    p = arg0 + (idx << 3);
    p[OFFSET_OF(SuccessBlinkWindow, blinks[0].on)] = 1;
    *(s32 *)(p + OFFSET_OF(SuccessBlinkWindow, blinks)) = a;
    p[OFFSET_OF(SuccessBlinkWindow, blinks[0].unk0[4])] = b;
    p[OFFSET_OF(SuccessBlinkWindow, blinks[0].unk0[5])] = c;
}

#pragma cplusplus on
#pragma fp_contract off
/* Moves the colour of the blinking parts between their own colour and the highlight, like a wave. */
extern "C" void SuccessBlinkWindow_UpdateBlinks(void *arg0) {
    typedef struct { void *sprite; u8 group; u8 color; u8 on; u8 pad; } Slot;
    typedef struct { f32 phase; f32 wave; u8 r, g, b, speed; } Group;
    typedef struct { u8 pad00[0x58]; Slot slots[12]; Group groups[4]; u8 timer; } Obj;
    Obj *p = (Obj *)arg0;
    s32 i;

    p->timer++;
    if (p->timer & 3) {
        return;
    }
    for (i = 0; i < 4; i++) {
        Group *group = &p->groups[i];
        if (group->speed != 0) {
            group->phase -= 3.1415927f / group->speed;
            if (group->phase <= 0.0f) {
                group->phase = 3.1415927f;
            }
            group->wave = ((f32 (*)(f32))Math_SinFloat)(group->phase);
        }
    }
    for (i = 0; i < 12; i++) {
        Slot *slot = &p->slots[i];
        if (slot->on != 0) {
            Group *group = &p->groups[slot->group];
            s32 r = group->r + group->wave * (sBlinkColor[slot->color][0] - group->r);
            s32 g = group->g + group->wave * (sBlinkColor[slot->color][1] - group->g);
            s32 b = group->b + group->wave * (sBlinkColor[slot->color][2] - group->b);
            L1EFCA8_List *list = (L1EFCA8_List *)Picture_GetData(slot->sprite);
            s32 j;
            for (j = 0; j < list->count; j++) {
                list->ents[j].r = r;
                list->ents[j].g = g;
                list->ents[j].b = b;
            }
        }
    }
}
#pragma fp_contract reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma push
#pragma function_align 4

#pragma pop

#pragma dont_inline on

extern u8 *Picture_GetData(void *);

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma push
#pragma dont_inline off
#pragma inline_depth(8)

#pragma pop
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset
