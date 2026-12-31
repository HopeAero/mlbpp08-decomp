/* Functions from 0x00201C1C to 0x00201F30 of ovl_main. */
#include "common.h"
#include "engine/2d/pane.h"
#include "game/success/success_ability_learn.h"
#include "game/success/success_ability_list.h"
#include "game/success/success_ability_list_data.h"

typedef void (*VF214AF8)(void *, int);
typedef struct VT214AF8 { VF214AF8 *vt; } VT214AF8;
typedef void (*VF214AF8_0)(void *);
typedef struct VT214AF8_0 { VF214AF8_0 *vt; } VT214AF8_0;
#define VCALL214AF8(o, off, a) (((VT214AF8 *)(o))->vt[(off) / 4]((o), (a)))
#define VCALL214AF8_0(o, off) (((VT214AF8_0 *)(o))->vt[(off) / 4]((o)))
extern void CursorFrame_SetSize(void *, f32, f32);

#include "item_data.h"

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma fp_contract off

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma fp_contract reset

#pragma dont_inline on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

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

#pragma dont_inline on

#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma cplusplus reset

#pragma dont_inline reset

extern void CursorFrame_SetSize(void *, f32, f32);

extern const s16 sPos18968_18A88[23][2];

const s16 sPos18968_18A88[23][2] = {
    { 10, 109 },
    { 133, 109 },
    { 256, 109 },
    { 379, 109 },
    { 10, 139 },
    { 133, 139 },
    { 256, 139 },
    { 379, 139 },
    { 10, 201 },
    { 108, 201 },
    { 206, 201 },
    { 304, 201 },
    { 402, 201 },
    { 10, 230 },
    { 108, 230 },
    { 206, 230 },
    { 304, 230 },
    { 402, 230 },
    { 10, 259 },
    { 108, 259 },
    { 206, 259 },
    { 304, 259 },
    { 402, 259 }
};
/* Adds one ability, or an empty place, to the fielding page. */
void SuccessAbilityList_AddFieldingPlate(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (arg3 != 0) {
        SuccessAbilityList_PlacePlate(arg0, arg1, arg2, arg3, sPos18968_18A88[arg4][0], sPos18968_18A88[arg4][1]);
        arg0[arg4 * 2 + 0x1E8] = arg2;
        arg0[arg4 * 2 + 0x1E9] = arg3;
    } else {
        SuccessAbilityList_DrawFramePicture(arg0, 1, 4, sPos18968_18A88[arg4][0], sPos18968_18A88[arg4][1]);
        ((SuccessAbilityList *)arg0)->unk239++;
    }
    ((SuccessAbilityList *)arg0)->unk238++;
}

/* Moves the cursor on the fielding page. */
s32 SuccessAbilityList_MoveOnFielding(u8 *p, s32 dir) {
    switch (dir) {
    case 1:
        ((SuccessAbilityList *)p)->unk3C++;
        if ((s8)((SuccessAbilityList *)p)->unk3C >= 0x17) {
            ((SuccessAbilityList *)p)->unk3C = 0;
        }
        break;
    case 2:
        ((SuccessAbilityList *)p)->unk3C--;
        if ((s8)((SuccessAbilityList *)p)->unk3C < 0) {
            ((SuccessAbilityList *)p)->unk3C = 0x16;
        }
        break;
    case 3:
        switch ((s8)((SuccessAbilityList *)p)->unk3C) {
        case 0:
        case 1:
        case 2:
        case 3:
            return 0;
        case 4:
        case 5:
        case 6:
        case 7:
            ((SuccessAbilityList *)p)->unk3C -= 4;
            break;
        case 8:
            ((SuccessAbilityList *)p)->unk3C = 4;
            break;
        case 9:
            ((SuccessAbilityList *)p)->unk3C = 5;
            break;
        case 10:
            ((SuccessAbilityList *)p)->unk3C = 5;
            break;
        case 11:
            ((SuccessAbilityList *)p)->unk3C = 6;
            break;
        case 12:
            ((SuccessAbilityList *)p)->unk3C = 7;
            break;
        default:
            ((SuccessAbilityList *)p)->unk3C -= 5;
            break;
        }
        break;
    case 4:
        switch ((s8)((SuccessAbilityList *)p)->unk3C) {
        case 0:
        case 1:
        case 2:
        case 3:
            ((SuccessAbilityList *)p)->unk3C += 4;
            break;
        case 4:
            ((SuccessAbilityList *)p)->unk3C = 8;
            break;
        case 5:
            ((SuccessAbilityList *)p)->unk3C = 9;
            break;
        case 6:
            ((SuccessAbilityList *)p)->unk3C = 0xB;
            break;
        case 7:
            ((SuccessAbilityList *)p)->unk3C = 0xC;
            break;
        case 0x12:
        case 0x13:
        case 0x14:
        case 0x15:
        case 0x16:
            return 0;
        default:
            ((SuccessAbilityList *)p)->unk3C += 5;
            break;
        }
        break;
    }
    return 1;
}

/* Places the cursor on the fielding page. */
void SuccessAbilityList_PlaceFieldingCursor(u8 *arg0) {
    s8 i;
    CursorFrame_SetSize(((SuccessAbilityList *)arg0)->unk1E0, (f32)((s8)((SuccessAbilityList *)arg0)->unk3C < 8 ? 122 : 98), 28.0f);
    i = ((SuccessAbilityList *)arg0)->unk3C;
    Pane_SetPosXY(*(void **)(arg0 + 0x1E0), (f32)sPos18968_18A88[i][0], (f32)sPos18968_18A88[i][1]);
    SuccessAbilityList_PickDescription(arg0);
}

