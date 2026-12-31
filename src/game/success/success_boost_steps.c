/* Functions from 0x001F43D4 to 0x00224BA8 of ovl_main, found by decomp-toolkit. */
#include "common.h"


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
extern void Pane_SetPosXY(void *, f32, f32);
extern void UpdateTask_Create(void *);
extern void Sound_Post(int);
#pragma cplusplus on
class V1FC75C {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(int);
};

#pragma cplusplus reset


#include "item_data.h"
extern void SuccessBoostMenu_PlaceGridCursor(u8 *arg0);
extern void *Memory_New(s32);
extern void Task_Start(void *, void *, s32);
extern void Quad_Create(void *, void *);


extern s32 SuccessBoostMenu_GetAbility(void *, s32);
extern void SuccessBoostMenu_Refresh(void *, s32);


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


extern void UpdateTask_Create(void *);


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

void *Memory_New(s32);
void Task_Start(void *, void *, s32);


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

#pragma cplusplus on
extern "C" void SuccessBoostMenu_MoveOnGrid(u8 *arg0, s32 arg1);

#pragma cplusplus reset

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


extern void *Memory_New(s32);
extern void Task_Start(void *, void *, s32);

#pragma dont_inline on

#pragma dont_inline reset


extern void Sound_Post(int);


extern u8 gSuccessBoostTable[];


#pragma cplusplus on
extern "C" void Pane_SetPosXY(void *, f32, f32);


#pragma cplusplus reset


#pragma opt_loop_invariants off

#pragma opt_loop_invariants reset


#pragma dont_inline on


#pragma dont_inline reset


#pragma cplusplus on
extern "C" s16 SuccessBoostMenu_GetGridPos(u8 *arg0, s32 arg1, s32 arg2);

#pragma cplusplus reset

/* Gives the place of a plate on the page shown. */
s16 SuccessBoostMenu_GetGridPos(u8 *arg0, s32 arg1, s32 arg2) {
    switch (*(s8 *)(arg0 + 0x74)) {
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
void SuccessBoostMenu_PlaceGridCursor(u8 *arg0);
#pragma dont_inline on
/* Moves the cursor over the plates of a page. */
void SuccessBoostMenu_MoveOnGrid(u8 *arg0, s32 arg1) {
    s32 old = *(s8 *)(arg0 + 0x40);
    switch (arg1) {
    case 1:
        arg0[0x40]++;
        if ((s8)arg0[0x40] >= *(s8 *)(arg0 + *(s8 *)(arg0 + 0x74) + 0x816)) {
            arg0[0x40] = 0;
        }
        break;
    case 2:
        arg0[0x40]--;
        if ((s8)arg0[0x40] < 0) {
            arg0[0x40] = *(s8 *)(arg0 + *(s8 *)(arg0 + 0x74) + 0x816) - 1;
        }
        break;
    default:
        switch (*(s8 *)(arg0 + 0x74)) {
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
    if (old != *(s8 *)(arg0 + 0x40)) {
        Sound_Post(0x1000);
        SuccessBoostMenu_PlaceGridCursor(arg0);
        SuccessBoostMenu_Refresh(arg0, 1);
    }
}
#pragma dont_inline reset

/* Moves the cursor up or down on the page of pitching abilities. */
void SuccessBoostMenu_MoveOnPitchingGrid(u8 *arg0, s32 arg1) {
    if (arg1 == 3) {
        switch (*(s8 *)(arg0 + 0x40)) {
        case 0:
        case 1:
            *(s8 *)(arg0 + 0x40) += 16;
            break;
        case 2:
        case 3:
            *(s8 *)(arg0 + 0x40) += 12;
            break;
        default:
            *(s8 *)(arg0 + 0x40) -= 4;
            break;
        }
    } else {
        switch (*(s8 *)(arg0 + 0x40)) {
        case 14:
        case 15:
            *(s8 *)(arg0 + 0x40) -= 12;
            break;
        case 16:
        case 17:
            *(s8 *)(arg0 + 0x40) -= 16;
            break;
        default:
            *(s8 *)(arg0 + 0x40) += 4;
            break;
        }
    }
}

/* Moves the cursor up or down on the page of batting abilities. */
void SuccessBoostMenu_MoveOnBattingGrid(u8 *arg0, s32 arg1) {
    if (arg1 == 3) {
        switch (*(s8 *)(arg0 + 0x40)) {
        case 0:
        case 1:
            *(s8 *)(arg0 + 0x40) += 14;
            break;
        case 2:
        case 3:
            *(s8 *)(arg0 + 0x40) -= 2;
            break;
        case 4:
            *(s8 *)(arg0 + 0x40) = 1;
            break;
        case 5:
            *(s8 *)(arg0 + 0x40) = 13;
            break;
        default:
            *(s8 *)(arg0 + 0x40) -= 4;
            break;
        }
    } else {
        switch (*(s8 *)(arg0 + 0x40)) {
        case 0:
        case 1:
            *(s8 *)(arg0 + 0x40) += 2;
            break;
        case 12:
            *(s8 *)(arg0 + 0x40) = 1;
            break;
        case 13:
            *(s8 *)(arg0 + 0x40) -= 8;
            break;
        case 14:
        case 15:
            *(s8 *)(arg0 + 0x40) -= 14;
            break;
        default:
            *(s8 *)(arg0 + 0x40) += 4;
            break;
        }
    }
}

/* Moves the cursor up or down on the page of running and fielding abilities. */
void SuccessBoostMenu_MoveOnFieldingGrid(u8 *p, s32 dir) {
    if (dir == 3) {
        switch (*(s8 *)(p + 0x40)) {
        case 0:
        case 1:
            p[0x40] += 0xD;
            break;
        case 2:
            p[0x40] = 0xB;
            break;
        case 3:
        case 4:
            p[0x40] -= 3;
            break;
        case 5:
        case 6:
            p[0x40] -= 2;
            break;
        case 7:
        case 8:
            p[0x40] = 2;
            break;
        default:
            p[0x40] -= 4;
            break;
        }
    } else {
        switch (*(s8 *)(p + 0x40)) {
        case 0:
        case 1:
            p[0x40] += 3;
            break;
        case 2:
            p[0x40] = 7;
            break;
        case 3:
        case 4:
            p[0x40] += 2;
            break;
        case 0xB:
        case 0xC:
            p[0x40] = 2;
            break;
        case 0xD:
        case 0xE:
            p[0x40] -= 0xD;
            break;
        default:
            p[0x40] += 4;
            break;
        }
    }
}

#pragma cplusplus on
const f32 lbl_1_rodata_1A0F0 = 28.0f;

/* Places the cursor over a plate. */
extern "C" void SuccessBoostMenu_PlaceGridCursor(u8 *arg0) {
    extern const f32 lbl_1_rodata_1A0F0;
    s32 x;
    s32 index;

    *(s8 *)(arg0 + 0x1C4) = *(s8 *)(arg0 + 0x40);
    index = SuccessBoostMenu_GetAbility(arg0, *(s8 *)(arg0 + 0x1C4)) - 1;
    x = *(u16 *)(gSuccessBoostTable + index * 0x1C + 0xC) <= 17 ? 122 : 98;
    CursorFrame_SetSize(*(void **)(arg0 + 0x188), (f32)x, lbl_1_rodata_1A0F0);
    Pane_SetPosXY(*(void **)(arg0 + 0x188), (f32)((s32 (*)(u8 *, s32, s32))SuccessBoostMenu_GetGridPos)(arg0, *(s8 *)(arg0 + 0x1C4), 0),
                (f32)((s32 (*)(u8 *, s32, s32))SuccessBoostMenu_GetGridPos)(arg0, *(s8 *)(arg0 + 0x1C4), 1));
    (*(V1FC75C **)(arg0 + 0x188))->vf10(1);
}
#pragma cplusplus reset

/* Opens the opening scene of the story. */
void *SuccessPrologue_Open(void *arg0, void *arg1) {
    extern void* gSuccessPrologue[];
    extern void *Memory_New(s32);
    extern void *SuccessPrologue_Create(void *, void *);
    extern void Task_Start(void *, void *, s32);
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
extern void SuccessPrologue_ResetFadeIn(void *);
extern void SuccessPrologue_ResetFadeOut(void *);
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

