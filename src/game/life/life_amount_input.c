/* LifeAmountInput. Code from 0x4BE6FC to 0x4BF7EC of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/life/types.h"
#include "game/screen.h"
#include "engine/sound/sound.h"
#include "engine/2d/update_task.h"
#include "engine/system/engine.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/match/hud/pitching_practice_panel.h"
#include "game/arrange/arrange_teams_menu.h"
#include "game/arrange/fielder_role_menu.h"
#include "game/roster/player_card.h"
#include "game/roster/player_code.h"
#include "game/roster/player_sheet.h"
#include "game/ui/label_and_slides.h"
#include "game/ui/number_text.h"
#include "game/ui/points_screen.h"
#include "game/arrange/home_stadium_menu.h"
#include "game/arrange/uniform_editor.h"
#include "game/ui/batter_grade_row.h"
#include "game/roster/pitch_chart.h"

void LifeAmountInput_StepWait(void *);
void LifeAmountInput_StepChange(void *);
typedef struct L4BD37C_Ptmf { int this_delta; int vtbl_offset; void (*func)(void *); } L4BD37C_Ptmf;
const int lbl_1_rodata_2EA38[4] = { 13, 14, 15, 16 };
const int lbl_1_rodata_2EA48[8] = { 12, 11, 10, 9, 8, 7, 6, 0 };
__declspec(section ".rodata") L4BD37C_Ptmf lbl_1_rodata_2EA68[2] = { { 0, -1, LifeAmountInput_StepWait }, { 0, -1, LifeAmountInput_StepChange } };
typedef struct L4BF290_Obj {
    u8 pad0[0x48];
    u8 unk48[0x6C];
    int unkB4;
    int unkB8;
    int unkBC;
    int unkC0;
    u8 padC4[0x10];
    int unkD4;
    int unkD8;
    u8 padDC[0x390 - 0xDC];
    void* unk390[3];
} L4BF290_Obj;

typedef struct { s32 x, y, z; } L4BE9A0_Tri;
typedef struct { L4BE9A0_Tri e[2]; } L4BE9A0_Tbl;
extern void LifeAmountInput_CopyStep(void *, s32 *);
extern void *LifeAmountInput_Create(void *, void *, void *, void *);
extern f64 sin(f64);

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

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma cplusplus reset
extern void __construct_array(void *, void *, void *, int, int);
extern void *memset(void *, int, unsigned long);
extern void *lbl_1_data_13DF30[];

typedef struct LifeAmountInput {
    /* 0000 */ u8 pad0[0x38];
    /* 0038 */ u8 obj38[0xC];
    /* 0044 */ s32 unk44;
    /* 0048 */ u8 unk48;
    /* 0049 */ u8 pad49[0x6B];
    /* 00B4 */ int unkB4;
    /* 00B8 */ s32 unkB8;
    /* 00BC */ s32 unkBC;
    /* 00C0 */ s32 unkC0;
    /* 00C4 */ int unkC4;
    /* 00C8 */ int unkC8;
    /* 00CC */ int unkCC;
    /* 00D0 */ s32 unkD0;
    /* 00D4 */ s32 unkD4;
    /* 00D8 */ s32 unkD8;
    /* 00DC */ s32 unkDC;
    /* 00E0 */ int unkE0;
    /* 00E4 */ int unkE4;
    /* 00E8 */ void *unkE8;
    /* 00EC */ void *unkEC;
    /* 00F0 */ u8 objF0[0x2A0];
    /* 0390 */ void *unk390;
    /* 0394 */ u8 pad394[0x8];
    /* 039C */ void *unk39C;
    /* 03A0 */ void *unk3A0;
} LifeAmountInput;
/* Gives the number that is changed digit by digit its starting values. */
void *LifeAmountInput_Create(void *arg0, void *arg1, void *arg2, void *arg3) {
    UpdateTask_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_13DF30);
    ((LifeAmountInput *)arg0)->unk44 = 1;
    ListCursor_Create((u8 *)&((LifeAmountInput *)arg0)->unk48);
    *(void **)((u8 *)&((LifeAmountInput *)arg0)->unkB4) = arg1;
    ((LifeAmountInput *)arg0)->unkB8 = 0;
    ((LifeAmountInput *)arg0)->unkBC = 0;
    ((LifeAmountInput *)arg0)->unkC0 = 0;
    *(s32 *)((u8 *)&((LifeAmountInput *)arg0)->unkC4) = 0;
    ((LifeAmountInput *)arg0)->unkD0 = 0;
    *(void **)((u8 *)&((LifeAmountInput *)arg0)->unkD8) = arg2;
    *(void **)((u8 *)&((LifeAmountInput *)arg0)->unkDC) = arg3;
    *(s32 *)((u8 *)&((LifeAmountInput *)arg0)->unkE0) = 0;
    *(s32 *)((u8 *)&((LifeAmountInput *)arg0)->unkE8) = 0;
    *(s32 *)((u8 *)&((LifeAmountInput *)arg0)->unkEC) = 0;
    __construct_array(((LifeAmountInput *)arg0)->objF0, Pane_Create, Pane_Destroy, 0xE0, 3);
    *(s32 *)((u8 *)&((LifeAmountInput *)arg0)->unk39C) = 0;
    memset((u8 *)&((LifeAmountInput *)arg0)->unkC8, 0, 8);
    memset((u8 *)&((LifeAmountInput *)arg0)->unk3A0, 0, 8);
    memset((u8 *)&((LifeAmountInput *)arg0)->unk390, 0, 0xC);
    return arg0;
}

#pragma cplusplus on
extern "C" void __destroy_arr(void *, void *, s32, s32);
#pragma opt_strength_reduction off
#pragma opt_common_subs off
/* Deletes the number that is changed digit by digit and what it holds. */
extern "C" void *LifeAmountInput_Destroy(u8 *arg0, s32 arg1) {
    if (arg0 != 0) {
        s32 off;
        s32 i;
        *(void **)arg0 = (void *)((u8 *)lbl_1_data_13DF30);
        for (i = 0, off = 0; i < 2; i++, off += 4) {
            if (*(L4BDE78_Del **)(arg0 + off + 0x3A0)) {
                delete *(L4BDE78_Del **)(arg0 + off + 0x3A0);
                *(L4BDE78_Del **)(arg0 + off + 0x3A0) = 0;
            }
        }
        for (s32 j = 0, joff = 0; j < 3; j++, joff += 4) {
            if (*(L4BDE78_Del **)(arg0 + joff + 0x390)) {
                delete *(L4BDE78_Del **)(arg0 + joff + 0x390);
                *(L4BDE78_Del **)(arg0 + joff + 0x390) = 0;
            }
        }
        if (((L4BDE78_Del *)((LifeAmountInput *)arg0)->unkE8)) {
            delete ((L4BDE78_Del *)((LifeAmountInput *)arg0)->unkE8);
            *(L4BDE78_Del **)((u8 *)&((LifeAmountInput *)arg0)->unkE8) = 0;
        }
        if (((L4BDE78_Del *)((LifeAmountInput *)arg0)->unkEC)) {
            delete ((L4BDE78_Del *)((LifeAmountInput *)arg0)->unkEC);
            *(L4BDE78_Del **)((u8 *)&((LifeAmountInput *)arg0)->unkEC) = 0;
        }
        if (((L4BDE78_Del *)((LifeAmountInput *)arg0)->unk39C)) {
            delete ((L4BDE78_Del *)((LifeAmountInput *)arg0)->unk39C);
            *(L4BDE78_Del **)((u8 *)&((LifeAmountInput *)arg0)->unk39C) = 0;
        }
        __destroy_arr(((LifeAmountInput *)arg0)->objF0, (void *)Pane_Destroy, 0xE0, 3);
        ListCursor_Destroy((u8 *)&((LifeAmountInput *)arg0)->unk48, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset

#pragma cplusplus on
/* Runs the present step of the number that is changed digit by digit. */
extern "C" void LifeAmountInput_Update(Obj6928D8 *self) { (self->*self->m38)(); }

#pragma cplusplus reset
#pragma dont_inline on
/* Chooses if the number is waiting or being changed. */
void LifeAmountInput_SetStep(void *arg0, int arg1) {
    L4BE9A0_Tbl tbl;
    L4BE9A0_Tri v;
    ((LifeAmountInput *)arg0)->unk44 = arg1;
    tbl = *(L4BE9A0_Tbl *)lbl_1_rodata_2EA68;
    v = tbl.e[arg1];
    LifeAmountInput_CopyStep(arg0, (s32 *)&v);
}

/* Copies which work goes with a step of the number. */
void LifeAmountInput_CopyStep(void *__restrict arg0, s32 *__restrict arg1) {
    s32 *__restrict dst = (s32 *)(((LifeAmountInput *)arg0)->obj38);
    dst[0] = arg1[0];
    dst[1] = arg1[1];
    dst[2] = arg1[2];
}

/* Waits until the number is opened to change it. */
void LifeAmountInput_StepWait(void *arg0) {
    if (((int *)arg0)[0x11]) {
        LifeAmountInput_SetStep(arg0, 1);
    }
}

#pragma dont_inline reset

f64 Math_SinOfFrame(s32 arg0);
extern void Node_SetColor(void *, void *);
extern int Input_IsUpPressed(int);
extern int Input_IsDownPressed(int);
extern int Input_IsRightPressed(int);
extern int Input_IsLeftPressed(int);
extern int Input_IsAcceptPressed(int);
extern int Input_IsCancelPressed(int);
extern int LifeAmountInput_StepDigit(void *, int, int, int);
extern void LifeAmountInput_SetValue(void*, int);
extern int ListCursor_MoveLeft(void *);
extern int ListCursor_MoveRight(void *);
extern void LifeAmountInput_Close(void*, int);
extern void LifeAmountInput_PlaceMark(void *);
extern void LifeAmountInput_SetStep(void *, int);
#pragma cplusplus on
struct L4BF0C8_VObj {
    virtual void vf0();
    virtual void vf4();
    virtual void vf10(int);
};
#pragma cplusplus reset
#pragma fp_contract off
/* Changes the number: up and down the digit, left and right the place, A accepts and B cancels. */
void LifeAmountInput_StepChange(void *arg0) {
    f32 v[4] __attribute__((aligned(16)));
    int n;
    Math_SetFourFloats(v, 1.0f, 1.0f, 0.0f, 0.5f);
    v[1] = 0.75 + 0.25 * Math_SinOfFrame(((LifeAmountInput *)arg0)->unkCC);
    if (((LifeAmountInput *)arg0)->unkC8 % 2 == 0) {
        ((LifeAmountInput *)arg0)->unkCC++;
    }
    ((LifeAmountInput *)arg0)->unkC8++;
    Node_SetColor(((LifeAmountInput *)arg0)->unkEC, v);
    n = ((LifeAmountInput *)arg0)->unkB4 - 1 - ListCursor_GetIndex((u8 *)&((LifeAmountInput *)arg0)->unk48);
    if (Input_IsUpPressed(0)) {
        LifeAmountInput_SetValue(arg0, LifeAmountInput_StepDigit(arg0, ((int)((LifeAmountInput *)arg0)->unkB8), n, 1));
    } else if (Input_IsDownPressed(0)) {
        LifeAmountInput_SetValue(arg0, LifeAmountInput_StepDigit(arg0, ((int)((LifeAmountInput *)arg0)->unkB8), n, 0));
    } else if (Input_IsLeftPressed(0)) {
        if (ListCursor_MoveLeft((u8 *)&((LifeAmountInput *)arg0)->unk48)) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
        if (((LifeAmountInput *)arg0)->unkE0 == 1 && ListCursor_DidWrap((u8 *)&((LifeAmountInput *)arg0)->unk48)) {
            LifeAmountInput_Close(arg0, 3);
        } else {
            LifeAmountInput_PlaceMark(arg0);
        }
    } else if (Input_IsRightPressed(0)) {
        if (ListCursor_MoveRight((u8 *)&((LifeAmountInput *)arg0)->unk48)) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
        if (((LifeAmountInput *)arg0)->unkE0 == 1 && ListCursor_DidWrap((u8 *)&((LifeAmountInput *)arg0)->unk48)) {
            LifeAmountInput_Close(arg0, 3);
        } else {
            LifeAmountInput_PlaceMark(arg0);
        }
    } else if (Input_IsAcceptPressed(0)) {
        LifeAmountInput_Close(arg0, 1);
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
    } else if (Input_IsCancelPressed(0)) {
        LifeAmountInput_Close(arg0, 2);
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
    }
}
#pragma fp_contract reset
/* Gives the wave used to make a mark shine as the frames go by. */
f64 Math_SinOfFrame(s32 arg0) {
    return sin(arg0);
}
#pragma ppc_iro_level 0
#pragma opt_strength_reduction off
extern void Pane_SetPos(void *, void *);
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V4BECE8;
typedef V4BECE8 A4BECE8 __attribute__((aligned(16)));
A4BECE8 lbl_1_bss_1DF90 = {0}; static A4BECE8 lbl_1_bss_1DFA0 = {0}; static A4BECE8 lbl_1_bss_1DFB0 = {0}; static A4BECE8 lbl_1_bss_1DFC0 = {0};
/* Puts the mark and the arrows over the digit that is being changed. */
void LifeAmountInput_PlaceMark(void *self_) {
    u8 *self = (u8 *)self_;
    V4BECE8 v;
    V4BECE8 pos;
    f32 k;
    f32 x;
    s32 i;

    ((void (*)(void *, void *))Math_CopyPoint)(&v, ((LifeAmountInput *)self)->unkDC == 1 ? &lbl_1_bss_1DFA0 : &lbl_1_bss_1DF90);
    ((void (*)(void *))Math_ClearVec4)(&pos);
    k = (f32)((((s32)((LifeAmountInput *)self)->unkB4) - 1 - ListCursor_GetIndex((u8 *)&((LifeAmountInput *)self)->unk48)) / 3 * 13);

    x = -v.x - (f32)(((LifeAmountInput *)self)->unkD4 * (((s32)((LifeAmountInput *)self)->unkB4) - 1 - ListCursor_GetIndex((u8 *)&((LifeAmountInput *)self)->unk48))) - k;
    pos.y = -v.y;
    pos.x = x;
    ((void (*)(void *, void *))Pane_SetPos)(((LifeAmountInput *)self)->unkEC, &pos);
    if (((LifeAmountInput *)self)->unkDC == 1) {
        ((void (*)(void *, f32))Pane_AddX)(((LifeAmountInput *)self)->unkEC, 3.0f);
        ((void (*)(void *, f32))Pane_AddY)(((LifeAmountInput *)self)->unkEC, 1.0f);
        pos.x += 3.0f;
    } else {
        ((void (*)(void *, f32))Pane_AddX)(((LifeAmountInput *)self)->unkEC, 1.0f);
        pos.x += 1.0f;
    }
    for (i = 0; i < 2; i++) {
        pos.y = i == 0 ? -v.y + lbl_1_bss_1DFB0.y : -v.y + lbl_1_bss_1DFC0.y;
        ((void (*)(void *, void *))Pane_SetPos)(*(void **)(self + 0x3a0 + i * 4), &pos);
    }
}
#pragma ppc_iro_level reset

#pragma use_lmw_stmw on
/* Adds or takes one from a digit without touching the others. */
int LifeAmountInput_StepDigit(void *arg0, int arg1, int arg2, int arg3) {
    int a = Math_IntPower(10, arg2);
    int b = Math_IntPower(10, arg2 + 1);
    int x = b - a;
    int lo;
    int base;
    int hi;
    int res;
    if (arg3 != 0) {
        x = a;
    }
    base = (arg1 / b) * b;
    lo = ((LifeAmountInput *)arg0)->unkC0;
    { int off;
    off = arg1;
    off -= base;
    res = base + (off + x) % b; }
    if (res < lo) {
        res = lo;
    }
    hi = ((LifeAmountInput *)arg0)->unkBC;
    if (res > hi) {
        res = hi;
    }
    if (arg1 == res && res == lo) {
        res = hi;
    } else if (arg1 == res && res == hi) {
        res = lo;
    }
    if (res != ((LifeAmountInput *)arg0)->unkD0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        ((LifeAmountInput *)arg0)->unkD0 = res;
    } else {
        Sound_PlayEffect(Engine_GetSound(), 0x1003);
    }
    return res;
}
#pragma use_lmw_stmw reset

#pragma cplusplus on
/* Starts changing the number, from the third digit. */
extern "C" void LifeAmountInput_Open(void *arg0) {
    int i;
    u8 *p;
    ((LifeAmountInput *)arg0)->unkC4 = ((int)((LifeAmountInput *)arg0)->unkB8);
    ((LifeAmountInput *)arg0)->unkC8 = 0;
    ((LifeAmountInput *)arg0)->unkCC = 0;
    p = (u8 *)arg0;
    for (i = 0; i < 2; i++) {
        (((L4BF0C8_VObj *)((LifeAmountInput *)p)->unk3A0))->vf10(1);
        p += 4;
    }
    p = (u8 *)arg0;
    for (i = 0; i < 3; i++) {
        (((L4BF0C8_VObj *)((LifeAmountInput *)p)->unk390))->vf10(1);
        p += 4;
    }
    (((L4BF0C8_VObj *)((LifeAmountInput *)arg0)->unkEC))->vf10(1);
    M2C_FIELD(arg0, int *, 0x44) = 1;
    LifeAmountInput_PlaceMark(arg0);
    ((LifeAmountInput *)arg0)->unkE4 = 0;
    ListCursor_SetIndex(&((LifeAmountInput *)arg0)->unk48, ((LifeAmountInput *)arg0)->unkB4 - 3);
    LifeAmountInput_PlaceMark(arg0);
}

#pragma cplusplus on
/* Ends changing the number and keeps how it ended. */
extern "C" void LifeAmountInput_Close(void *arg0, int arg1) {
    u8 *p;
    int i;
    if (((LifeAmountInput *)arg0)->unkE0 != 1 && arg1 == 2) {
        LifeAmountInput_SetValue(arg0, ((LifeAmountInput *)arg0)->unkC4);
        *(int *)((u8 *)&((LifeAmountInput *)arg0)->unkD0) = *(int *)((u8 *)&((LifeAmountInput *)arg0)->unkB8) = ((LifeAmountInput *)arg0)->unkC4;
    }
    ListCursor_SetIndex((u8 *)&((LifeAmountInput *)arg0)->unk48, ((LifeAmountInput *)arg0)->unkB4 - 1);
    LifeAmountInput_PlaceMark(arg0);
    p = (u8 *)arg0;
    for (i = 0; i < 2; i++, p += 4) {
        (((L4BF0C8_VObj *)((LifeAmountInput *)p)->unk3A0))->vf10(0);
    }
    (((L4BF0C8_VObj *)((LifeAmountInput *)arg0)->unkEC))->vf10(0);
    ((LifeAmountInput *)arg0)->unkE4 = arg1;
    LifeAmountInput_SetStep(arg0, 0);
}
#pragma cplusplus reset

extern "C" void NumberText_SetValue(void *, s32, s32, s32);
/* Writes the number, kept between its limits. */
void LifeAmountInput_SetValue(void *arg0, int arg1) {
    u8 *p = (u8 *)arg0;
    u8 i;
    s32 mode;
    if (arg1 < ((LifeAmountInput *)p)->unkC0) {
        arg1 = ((LifeAmountInput *)p)->unkC0;
    }
    if (arg1 > ((LifeAmountInput *)p)->unkBC) {
        arg1 = ((LifeAmountInput *)p)->unkBC;
    }
    mode = ((LifeAmountInput *)p)->unkD8;
    ((LifeAmountInput *)p)->unkB8 = arg1;
    ((LifeAmountInput *)p)->unkD0 = arg1;
    if (mode == 0 || mode == 2) {
        for (i = 0; i < 3; i++) {
            NumberText_SetValue(*(void **)(p + i * 4 + 0x390), ((LifeAmountInput *)p)->unkB8, 1, 0);
        }
    }
    if (((LifeAmountInput *)p)->unkD8 == 1) {
        GradeIcon_SetPicture(((LifeAmountInput *)p)->unk39C, lbl_1_rodata_2EA48[((LifeAmountInput *)p)->unkB8]);
    } else if (((LifeAmountInput *)p)->unkD8 == 2) {
        GradeIcon_SetPicture(((LifeAmountInput *)p)->unk39C, lbl_1_rodata_2EA38[((LifeAmountInput *)p)->unkB8 - 1]);
    }
}

#pragma cplusplus reset
extern void LifeAmountInput_SetValue(void*, int);
extern void fn_1_A433C(void*, s16);
extern void LifeAmountInput_Build(void*, void*);
extern void ListCursor_DisableEntry(void*, u16);
extern void LifeAmountInput_Close(void*, int);
#pragma optimize_for_size on
/* Sets the highest and the lowest value of the number. */
void LifeAmountInput_SetLimits(L4BF290_Obj* arg0, int arg1, int arg2) {
    int v = arg0->unkB8;
    arg0->unkBC = arg1;
    arg0->unkC0 = arg2;
    if (v < arg2) {
        LifeAmountInput_SetValue(arg0, arg2);
    } else if (v > arg1) {
        LifeAmountInput_SetValue(arg0, arg1);
    }
}
#pragma optimize_for_size reset

/* Sets how far apart the digits are. */
void LifeAmountInput_SetDigitWidth(L4BF290_Obj* p, int arg1) {
    u8 i;

    p->unkD4 = arg1;
    switch (p->unkD8) {
    case 0:
    case 2:
        for (i = 0; i < 3; i++) {
            fn_1_A433C(p->unk390[i], (s16)p->unkD4);
        }
        break;
    }
}

/* Builds the number and leaves the last two digits out, since the amounts are in hundreds. */
void LifeAmountInput_Start(L4BF290_Obj* p) {
    ((void (*)(void *))LifeAmountInput_Build)(p);
    ListCursor_InitLine(&p->unk48, p->unkB4, 1, 0);
    ListCursor_SetHorizontalMode(&p->unk48, 0);
    ListCursor_DisableEntry(&p->unk48, p->unkB4 - 1);
    ListCursor_DisableEntry(&p->unk48, p->unkB4 - 2);
    LifeAmountInput_Close(p, 1);
}
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec4BF3AC;
typedef struct { u8 b[0xE0]; } Spr4BF3AC;
typedef struct {
    u8 pad0[0xB4];
    s32 unkB4;
    u8 padB8[0xD4 - 0xB8];
    s32 unkD4;
    s32 unkD8;
    s32 unkDC;
    u8 padE0[8];
    void *unkE8;
    void *unkEC;
    Spr4BF3AC spr[3];
    void *h[3];
    void *unk39C;
    void *unk3A0[2];
} Obj4BF3AC;
extern void *lbl_1_data_13DF28[];
void *Picture_AddFromFile(void *, s32, void *, s32);
void NumberText_SetAlign(void *, s32);
void Pane_SetRect(void *, void *);
void LifeAmountInput_SetDigitWidth(L4BF290_Obj *, int);
void LifeAmountInput_SetLimits(L4BF290_Obj *, int, int);
#pragma cplusplus on
class VObj4BF3AC {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
};
#pragma opt_common_subs off
#pragma opt_strength_reduction off
#pragma opt_optimizecontrolflow off
#pragma dont_inline on
/* Builds the number: three groups of three digits, the mark and the two arrows. */
extern "C" void LifeAmountInput_Build(void *self_, void *src) {
    u32 i;
    Obj4BF3AC *self = (Obj4BF3AC *)self_;
    Vec4BF3AC v[3];
    self->unkE8 = Node_AddChild(src);
    self->unkEC = Picture_AddFromFile(self->unkE8, FILE_season_common, lbl_1_data_13DF28[0], 0);
    ((VObj4BF3AC *)self->unkEC)->vf10(0);
    Math_SetRect(&v[0], -60.0f, -lbl_1_bss_1DF90.y, 0.0f, 0.0f);
    Math_SetRect(&v[1], -133.0f, -lbl_1_bss_1DF90.y, -73.0f, 0.0f);
    Math_SetRect(&v[2], -206.0f, -lbl_1_bss_1DF90.y, -146.0f, 0.0f);
    for (i = 0; i < 3; i++) {
        Screen_AttachNode(&self->spr[(u8)i], self->unkE8);
        Pane_SetRoot(&self->spr[(u8)i], 0);
        Pane_SetRect(&self->spr[(u8)i], &v[(u8)i]);
        Pane_SetRectTransformed(&self->spr[(u8)i], 1);
        Pane_SetClipping(&self->spr[(u8)i], 1);
    }
    if (self->unkD8 == 0 || self->unkD8 == 2) {
        u32 j;
        Vec4BF3AC t;
        Math_ClearVec4(&t);
        for (j = 0; j < 3; j++) {
            void *h = NumberText_Create(&self->spr[(u8)j], 0, 0x10);
            self->h[(u8)j] = h;
            Pane_SetRoot(h, 0);
            NumberText_SetAlign(self->h[(u8)j], 1);
            Pane_AddX(self->h[(u8)j], (f32)((u8)j * -13));
        }
        LifeAmountInput_SetDigitWidth((L4BF290_Obj *)self, 0x14);
        if (self->unkD8 == 0) {
            LifeAmountInput_SetLimits((L4BF290_Obj *)self, Math_IntPower(10, self->unkB4) - 1, 0);
        }
    }
    if (self->unkD8 == 1 || self->unkD8 == 2) {
        Vec4BF3AC o;
        Vec4BF3AC p;
        {
            V4BECE8 *src;
            if (self->unkDC == 0) src = &lbl_1_bss_1DF90;
            else src = &lbl_1_bss_1DFA0;
            ((void (*)(void *, void *))Math_CopyPoint)(&o, src);
        }
        Math_ClearVec4(&p);
        {
            void *h = GradeIcon_CreateIn(self->unkE8);
            self->unk39C = h;
            Pane_SetRoot(h, 0);
        }
        if (self->unkD8 == 1) {
            p.x = 1.0f + -o.x;
            p.y = 1.0f + -o.y;
            LifeAmountInput_SetLimits((L4BF290_Obj *)self, 6, 0);
        } else if (self->unkD8 == 2) {
            p.x = 5.0f + (-o.x - (f32)(self->unkD4 - self->unkD4 * 2));
            p.y = 1.0f + -o.y;
            LifeAmountInput_SetLimits((L4BF290_Obj *)self, 4, 1);
        }
        Pane_SetPos(self->unk39C, &p);
    }
    for (s32 k = 0; k < 2; k++) {
        s32 n;
        void *h;
        switch (k) {
        default:
            n = 5;
            break;
        case 0:
            n = 4;
        }
        h = Screen_CreateButtonIcon(self->unkE8, n);
        self->unk3A0[k] = h;
        Pane_SetRoot(h, 0);
    }
}
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma opt_optimizecontrolflow reset
#pragma dont_inline reset
#pragma cplusplus reset
/* sinit of the file */
void Math_SetPoint(void *, f32, f32);
/* Prepares once the sizes used to place the mark and the arrows. */
void LifeAmountInput_InitPlaces(void) {
    Math_SetPoint(&lbl_1_bss_1DF90, 17.0f, 22.0f);
    Math_SetPoint(&lbl_1_bss_1DFA0, 18.0f, 22.0f);
    Math_SetPoint(&lbl_1_bss_1DFB0, 0.0f, -21.0f);
    Math_SetPoint(&lbl_1_bss_1DFC0, 0.0f, 27.0f);
}

void * lbl_1_data_13DF28[2] = { (void *)0x40034894, 0 };
void *lbl_1_data_13DF30[8] = {
    0, 0, (void *)LifeAmountInput_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)LifeAmountInput_Update,
    (void *)UpdateTask_End_4B1C, (void *)LifeAmountInput_Start
};
u32 gLifeRetirementScene[2];
#pragma force_active on
__declspec(section ".ctors") static void (*const LifeAmountInput_InitPlaces_ctor)(void) = LifeAmountInput_InitPlaces;
#pragma force_active reset
