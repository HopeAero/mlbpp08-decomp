/* SuccessBoostMenu and SuccessPrologue. Code from 0x211CCC to 0x2123C4 of ovl_main. */
#include "common.h"
#include "game/success/types.h"
#include "engine/2d/update_task.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "engine/system/sound.h"
#include "game/success/success_boost_menu.h"
#include "game/success/success_boost_steps.h"
#include "game/success/success_gamble.h"
#include "game/success/success_prologue.h"
#include "game/success/success_boost_menu_data.h"

typedef void (*VF214AF8)(void *, int);
typedef struct VT214AF8 { VF214AF8 *vt; } VT214AF8;
typedef void (*VF214AF8_0)(void *);
typedef struct VT214AF8_0 { VF214AF8_0 *vt; } VT214AF8_0;
#define VCALL214AF8(o, off, a) (((VT214AF8 *)(o))->vt[(off) / 4]((o), (a)))
#define VCALL214AF8_0(o, off) (((VT214AF8_0 *)(o))->vt[(off) / 4]((o)))
const s16 lbl_1_rodata_19FF8[20][2] = {
    { 12, 225 }, { 134, 225 }, { 256, 225 }, { 378, 225 },
    { 12, 255 }, { 134, 255 }, { 256, 255 }, { 378, 255 },
    { 24, 285 }, { 146, 285 }, { 268, 285 }, { 390, 285 },
    { 24, 315 }, { 146, 315 }, { 268, 315 }, { 390, 315 },
    { 24, 345 }, { 146, 345 }, { 268, 345 }, { 390, 345 },
};
static const s16 s211CCC_tbl3[16][2] = {
    { 34, 225 }, { 169, 225 }, { 34, 255 }, { 146, 255 },
    { 258, 255 }, { 370, 255 }, { 34, 285 }, { 146, 285 },
    { 258, 285 }, { 370, 285 }, { 34, 315 }, { 146, 315 },
    { 258, 315 }, { 370, 315 }, { 34, 345 }, { 146, 345 },
};
static const s16 s211CCC_tbl4[15][2] = {
    { 34, 225 }, { 169, 225 }, { 304, 225 }, { 34, 255 },
    { 169, 255 }, { 34, 285 }, { 146, 285 }, { 258, 285 },
    { 370, 285 }, { 34, 315 }, { 146, 315 }, { 258, 315 },
    { 370, 315 }, { 34, 345 }, { 146, 345 },
};
static const s16 s211CCC_tbl5[11][2] = {
    { 34, 225 }, { 146, 225 }, { 258, 225 }, { 370, 225 },
    { 34, 259 }, { 146, 259 }, { 258, 259 }, { 370, 259 },
    { 34, 293 }, { 146, 293 }, { 258, 293 },
};
extern u8 gSuccessBoostTable[];
extern void CursorFrame_SetSize(void *, f32, f32);

#include "item_data.h"
extern void Quad_Create(void *, void *);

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

#pragma cplusplus on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma cplusplus reset

#pragma dont_inline reset

extern void CursorFrame_SetSize(void *, f32, f32);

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

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus on

#pragma optimization_level reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma function_align 4

#pragma function_align reset

#pragma dont_inline on

#pragma dont_inline reset

extern u8 gSuccessBoostTable[];

#pragma opt_loop_invariants off

#pragma opt_loop_invariants reset

#pragma dont_inline on

#pragma dont_inline reset

/* Gives the place of a plate on the page shown. */
s16 SuccessBoostMenu_GetGridPos(u8 *arg0, s32 arg1, s32 arg2) {
    switch (((SuccessBoostMenu *)arg0)->unk74) {
    case 1:
        return lbl_1_rodata_19FF8[arg1][arg2];
    case 3:
        return s211CCC_tbl3[arg1][arg2];
    case 4:
        return s211CCC_tbl4[arg1][arg2];
    case 5:
        return s211CCC_tbl5[arg1][arg2];
    }
}

void SuccessBoostMenu_MoveOnPitchingGrid(u8 *arg0, s32 arg1);
void SuccessBoostMenu_MoveOnBattingGrid(u8 *arg0, s32 arg1);
void SuccessBoostMenu_MoveOnFieldingGrid(u8 *arg0, s32 arg1);
#pragma dont_inline on
/* Moves the cursor over the plates of a page. */
void SuccessBoostMenu_MoveOnGrid(u8 *arg0, s32 arg1) {
    s32 old = ((SuccessBoostMenu *)arg0)->unk40;
    switch (arg1) {
    case 1:
        arg0[0x40]++;
        if ((s8)(u8)((SuccessBoostMenu *)arg0)->unk40 >= *(s8 *)(arg0 + ((SuccessBoostMenu *)arg0)->unk74 + 0x816)) {
            arg0[0x40] = 0;
        }
        break;
    case 2:
        arg0[0x40]--;
        if ((s8)(u8)((SuccessBoostMenu *)arg0)->unk40 < 0) {
            arg0[0x40] = *(s8 *)(arg0 + ((SuccessBoostMenu *)arg0)->unk74 + 0x816) - 1;
        }
        break;
    default:
        switch (((SuccessBoostMenu *)arg0)->unk74) {
        case 1:
            SuccessBoostMenu_MoveOnPitchingGrid(arg0, arg1);
            break;
        case 3:
            SuccessBoostMenu_MoveOnBattingGrid(arg0, arg1);
            break;
        case 4:
            SuccessBoostMenu_MoveOnFieldingGrid(arg0, arg1);
            break;
        }
        break;
    }
    if (old != ((SuccessBoostMenu *)arg0)->unk40) {
        Sound_Post(0x1000);
        SuccessBoostMenu_PlaceGridCursor(arg0);
        SuccessBoostMenu_Refresh(arg0, 1);
    }
}
#pragma dont_inline reset

/* Moves the cursor up or down on the page of pitching abilities. */
void SuccessBoostMenu_MoveOnPitchingGrid(u8 *arg0, s32 arg1) {
    SuccessBoostMenu *self = (SuccessBoostMenu *)arg0;
    if (arg1 == 3) {
        switch (self->unk40) {
        case 0:
        case 1:
            self->unk40 += 16;
            break;
        case 2:
        case 3:
            self->unk40 += 12;
            break;
        default:
            self->unk40 -= 4;
            break;
        }
    } else {
        switch (self->unk40) {
        case 14:
        case 15:
            self->unk40 -= 12;
            break;
        case 16:
        case 17:
            self->unk40 -= 16;
            break;
        default:
            self->unk40 += 4;
            break;
        }
    }
}

/* Moves the cursor up or down on the page of batting abilities. */
void SuccessBoostMenu_MoveOnBattingGrid(u8 *arg0, s32 arg1) {
    SuccessBoostMenu *self = (SuccessBoostMenu *)arg0;
    if (arg1 == 3) {
        switch (self->unk40) {
        case 0:
        case 1:
            self->unk40 += 14;
            break;
        case 2:
        case 3:
            self->unk40 -= 2;
            break;
        case 4:
            self->unk40 = 1;
            break;
        case 5:
            self->unk40 = 13;
            break;
        default:
            self->unk40 -= 4;
            break;
        }
    } else {
        switch (self->unk40) {
        case 0:
        case 1:
            self->unk40 += 2;
            break;
        case 12:
            self->unk40 = 1;
            break;
        case 13:
            self->unk40 -= 8;
            break;
        case 14:
        case 15:
            self->unk40 -= 14;
            break;
        default:
            self->unk40 += 4;
            break;
        }
    }
}

/* Moves the cursor up or down on the page of running and fielding abilities. */
void SuccessBoostMenu_MoveOnFieldingGrid(u8 *p, s32 dir) {
    SuccessBoostMenu *self = (SuccessBoostMenu *)p;
    if (dir == 3) {
        switch (self->unk40) {
        case 0:
        case 1:
            ((u8 *)self)[0x40] += 0xD;
            break;
        case 2:
            ((u8 *)self)[0x40] = 0xB;
            break;
        case 3:
        case 4:
            ((u8 *)self)[0x40] -= 3;
            break;
        case 5:
        case 6:
            ((u8 *)self)[0x40] -= 2;
            break;
        case 7:
        case 8:
            ((u8 *)self)[0x40] = 2;
            break;
        default:
            ((u8 *)self)[0x40] -= 4;
            break;
        }
    } else {
        switch (self->unk40) {
        case 0:
        case 1:
            ((u8 *)self)[0x40] += 3;
            break;
        case 2:
            ((u8 *)self)[0x40] = 7;
            break;
        case 3:
        case 4:
            ((u8 *)self)[0x40] += 2;
            break;
        case 0xB:
        case 0xC:
            ((u8 *)self)[0x40] = 2;
            break;
        case 0xD:
        case 0xE:
            ((u8 *)self)[0x40] -= 0xD;
            break;
        default:
            ((u8 *)self)[0x40] += 4;
            break;
        }
    }
}

#pragma cplusplus on
const f32 lbl_1_rodata_1A0F0 = 28.0f;

/* Places the cursor over a plate. */
extern "C" void SuccessBoostMenu_PlaceGridCursor(u8 *arg0) {
    SuccessBoostMenu *self = (SuccessBoostMenu *)arg0;
    extern const f32 lbl_1_rodata_1A0F0;
    s32 x;
    s32 index;

    self->unk1C4 = self->unk40;
    index = SuccessBoostMenu_GetAbility((u8 *)self, self->unk1C4) - 1;
    x = *(u16 *)(gSuccessBoostTable + index * 0x1C + 0xC) <= 17 ? 122 : 98;
    CursorFrame_SetSize(self->unk188, (f32)x, lbl_1_rodata_1A0F0);
    Pane_SetPosXY(*(void **)((u8 *)self + 0x188), (f32)((s32 (*)(u8 *, s32, s32))SuccessBoostMenu_GetGridPos)((u8 *)self, self->unk1C4, 0),
                (f32)((s32 (*)(u8 *, s32, s32))SuccessBoostMenu_GetGridPos)((u8 *)self, self->unk1C4, 1));
    (*(V1FC75C **)((u8 *)self + 0x188))->vf10(1);
}
#pragma cplusplus reset

/* Opens the opening scene of the story. */
void *SuccessPrologue_Open(void *arg0, void *arg1) {
    extern void* gSuccessPrologue[];
    extern void *SuccessPrologue_Create(void *, void *);
    void *obj;
    if (gSuccessPrologue[0] != 0) {
        return 0;
    }
    obj = Memory_New(0x1C0);
    if (obj != 0) {
        obj = SuccessPrologue_Create(obj, arg1);
    }
    gSuccessPrologue[0] = obj;
    if (obj == 0) {
        return 0;
    }
    Task_Start(obj, arg0, -1);
    return gSuccessPrologue[0];
}

void* SuccessPrologue_Get(void);
extern void* gSuccessPrologue[];
/* Gives the opening scene while it runs. */
void* SuccessPrologue_Get(void) { return gSuccessPrologue[0]; }

extern void *lbl_1_data_5A30C[];
/* Prepares the opening scene. */
void *SuccessPrologue_Create(void *arg0, void *arg1) {
    u8 *p = (u8 *)arg0;
    s32 i;

    UpdateTask_Create(arg0);
    *(void **)p = lbl_1_data_5A30C;
    *(void **)(p + 0x38) = arg1;
    Quad_Create(p + 0xA0, lbl_1_data_5A30C);

    *(s32 *)(p + 0x1A0) = 0;
    *(s32 *)(p + 0x1A4) = 1;
    *(s32 *)(p + 0x1A8) = 1;
    *(s32 *)(p + 0x1B4) = 0;
    *(s32 *)(p + 0x1B8) = 0;
    *(s32 *)(p + 0x3C) = 0;

    for (i = 0; i < 4; i++) {
        *(s32 *)(p + 0x40 + i * 4) = 0;
        *(s32 *)(p + 0x54 + i * 4) = 0;
        *(s32 *)(p + 0x64 + i * 4) = 0;
        *(s32 *)(p + 0x88 + i * 4) = 0;
    }

    for (i = 0; i < 5; i++) {
        *(s32 *)(p + 0x74 + i * 4) = 0;
    }

    SuccessPrologue_ResetFadeIn(arg0);
    SuccessPrologue_ResetFadeOut(arg0);
    return arg0;
}

