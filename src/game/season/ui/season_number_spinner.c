/* Functions from 0x00575228 to 0x0057C3AC of ovl_main, found by decomp-toolkit. */
#include "common.h"
#define L57B958_DEFINED
typedef struct L57B958_Ptmf { int this_delta; int vtbl_offset; void (*func)(void *); } L57B958_Ptmf;
typedef struct L57B958_Tbl { L57B958_Ptmf e[2]; } L57B958_Tbl;
extern u8 lbl_1_rodata_3A8E0[];
extern void SeasonNumberSpinner_InstallStepMethod(void *, L57B958_Ptmf *);
#pragma cplusplus on
struct VObjDel44E4D4 { virtual ~VObjDel44E4D4(); };
#pragma cplusplus reset
extern void Math_ClearVec4(void *);
extern void UpdateTask_Create(void *);
extern void ListCursor_Create(void *);
extern void *lbl_1_data_14B630[];
#pragma cplusplus on
struct Obj6928D8 { char pad0[0x38]; void (Obj6928D8::*m38)(); };
#pragma cplusplus reset
extern void *SeasonNumberSpinner_Create(void *, s32, s32, s32);
extern void NumberText_SetValue(void *, s32, s32, s32);
extern void Pane_SetPos(void *, void *);
#pragma cplusplus on
class V578B { public: virtual void v0(); virtual void v1(); virtual void vf10(int); };
#pragma cplusplus reset


extern void Memory_Delete(void *);
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);

void Pane_SetRoot(void *, s32);
extern void *memset(void *, int, unsigned long);
#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset


#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma dont_inline reset

#pragma dont_inline reset

extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);


extern void *memset(void *, int, unsigned long);

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma cplusplus on

#pragma cplusplus on
extern "C" void *Math_SetFourFloats(void *out, f32 r, f32 g, f32 b, f32 a);

#pragma cplusplus reset
#pragma use_lmw_stmw reset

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


#pragma scheduling on
#pragma use_lmw_stmw on


#pragma cplusplus on
#pragma inline_depth(0)

#pragma inline_depth(smart)
#pragma cplusplus reset


#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset


#pragma cplusplus on
#pragma inline_depth(0)

#pragma inline_depth(smart)
#pragma cplusplus reset


#pragma dont_inline on

#pragma dont_inline reset


extern void Pane_SetRoot(void *, s32);
extern void *NumberText_Create(void *, s32, s32);
extern void NumberText_SetAlign(void *, s32);
#pragma dont_inline on
#pragma dont_inline reset

extern void Pane_SetPos(void *, void *);

extern void UpdateTask_Destroy(void *, int);


#pragma scheduling on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma opt_propagation off
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma opt_strength_reduction off
#pragma opt_loop_invariants off
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma opt_loop_invariants reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma opt_propagation reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma scheduling reset

extern void Pane_SetRoot(void *, s32);
void Pane_SetRoot(void *, s32);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


extern void *Node_AddChild(void *);
void Pane_SetRoot(void *, s32);

#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma cplusplus reset


#pragma dont_inline on

#pragma dont_inline reset


extern void *memset(void *, int, unsigned long);

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma use_lmw_stmw on
#pragma cplusplus on

/* Prepares the Season number selector. */
void *SeasonNumberSpinner_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 *p = (u8 *)arg0;
    UpdateTask_Create(arg0);
    *(void **)p = ((u8 *)lbl_1_data_14B630);
    *(s32 *)(p + 0x44) = 1;
    ListCursor_Create(p + 0x48);
    *(s32 *)(p + 0xB4) = arg1;
    *(s32 *)(p + 0xB8) = 0;
    *(s32 *)(p + 0xBC) = 0;
    *(s32 *)(p + 0xC0) = 0;
    *(s32 *)(p + 0xC4) = 0;
    *(s32 *)(p + 0xD0) = 0;
    *(s32 *)(p + 0xD8) = arg2;
    *(s32 *)(p + 0xDC) = arg3;
    *(s32 *)(p + 0xE0) = 0;
    *(s32 *)(p + 0xE8) = 0;
    *(s32 *)(p + 0xEC) = 0;
    *(s32 *)(p + 0xF0) = 0;
    *(s32 *)(p + 0xF4) = 0;
    memset(p + 0xC8, 0, 8);
    memset(p + 0xF8, 0, 8);
    return arg0;
}

extern "C" void *ListCursor_Destroy(void *, s32);
#pragma opt_strength_reduction off
#pragma opt_common_subs off
/* Cleans up the Season number selector. */
extern "C" void *SeasonNumberSpinner_Destroy(u8 *arg0, s32 arg1) {
    if (arg0 != 0) {
        s32 off;
        s32 i;
        *(void **)arg0 = ((u8 *)lbl_1_data_14B630);
        for (i = 0, off = 0; i < 2; i++, off += 4) {
            if (*(VObjDel44E4D4 **)(arg0 + off + 0xF8)) {
                delete *(VObjDel44E4D4 **)(arg0 + off + 0xF8);
                *(VObjDel44E4D4 **)(arg0 + off + 0xF8) = 0;
            }
        }
        if (*(VObjDel44E4D4 **)(arg0 + 0xE8)) {
            delete *(VObjDel44E4D4 **)(arg0 + 0xE8);
            *(VObjDel44E4D4 **)(arg0 + 0xE8) = 0;
        }
        if (*(VObjDel44E4D4 **)(arg0 + 0xEC)) {
            delete *(VObjDel44E4D4 **)(arg0 + 0xEC);
            *(VObjDel44E4D4 **)(arg0 + 0xEC) = 0;
        }
        if (*(VObjDel44E4D4 **)(arg0 + 0xF0)) {
            delete *(VObjDel44E4D4 **)(arg0 + 0xF0);
            *(VObjDel44E4D4 **)(arg0 + 0xF0) = 0;
        }
        if (*(VObjDel44E4D4 **)(arg0 + 0xF4)) {
            delete *(VObjDel44E4D4 **)(arg0 + 0xF4);
            *(VObjDel44E4D4 **)(arg0 + 0xF4) = 0;
        }
        ListCursor_Destroy(arg0 + 0x48, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus on
/* Updates the Season number selector. */
extern "C" void SeasonNumberSpinner_Update(Obj6928D8 *self) { (self->*self->m38)(); }

#pragma cplusplus reset


#pragma cplusplus reset
#pragma use_lmw_stmw reset

void SeasonNumberSpinner_StartEditing(void *);
void SeasonNumberSpinner_UpdateDigits(void *);
#ifndef L57B958_DEFINED
typedef struct L57B958_Ptmf { int this_delta; int vtbl_offset; void (*func)(void *); } L57B958_Ptmf;
#endif
const int lbl_1_rodata_3A8B0[4] = { 13, 14, 15, 16 };
const int lbl_1_rodata_3A8C0[8] = { 12, 11, 10, 9, 8, 7, 6, 0 };
const L57B958_Ptmf lbl_1_rodata_3A8E0_pool[2] = { { 0, -1, SeasonNumberSpinner_StartEditing }, { 0, -1, SeasonNumberSpinner_UpdateDigits } };
/* Selects the active step for the Season number selector. */
void SeasonNumberSpinner_SetStep(void *arg0, int arg1) {
    L57B958_Tbl tbl;
    L57B958_Ptmf v;
    M2C_FIELD(arg0, s32 *, 0x44) = arg1;
    tbl = *(L57B958_Tbl *)lbl_1_rodata_3A8E0;
    v = tbl.e[arg1];
    SeasonNumberSpinner_InstallStepMethod(arg0, &v);
}

/* Installs the behavior for the active step of the Season number selector. */
void SeasonNumberSpinner_InstallStepMethod(void *__restrict arg0, L57B958_Ptmf *__restrict arg1) {
    s32 *dst = (s32 *)((u8 *)arg0 + 0x38);
    s32 *src = (s32 *)arg1;
    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
}

/* Activates the spinner so the player can change digits. */
void SeasonNumberSpinner_StartEditing(void *arg0) {
    if (*(s32 *)((u8 *)arg0 + 0x44) == 0) {
        return;
    }
    SeasonNumberSpinner_SetStep(arg0, 1);
}

extern void *Math_SetFourFloats(void *, f32, f32, f32, f32);
f64 Math_SinOfFrame(s32 arg0);
extern void Node_SetColor(void *, void *);
extern int ListCursor_GetIndex(void *);
extern int Input_IsUpPressed(int);
extern int Input_IsDownPressed(int);
extern int Input_IsRightPressed(int);
extern int Input_IsLeftPressed(int);
extern int Input_IsAcceptPressed(int);
extern int Input_IsCancelPressed(int);
extern int SeasonNumberSpinner_StepSelectedDigit(void *, int, int, int);
extern void NumberSpinner_SetValue(void*, int);
extern int ListCursor_MoveLeft(void *);
extern int ListCursor_MoveRight(void *);
extern int ListCursor_DidWrap(void *);
extern void SeasonNumberSpinner_FinishEditing(void*, int);
extern void SeasonNumberSpinner_PlaceDigitCursor(void *);
extern void ListCursor_SetIndex();
extern void fn_1_A433C(void *, s16);
#pragma fp_contract off
/* Lets the player move between digits and change the displayed number. */
void SeasonNumberSpinner_UpdateDigits(void *arg0) {
    f32 v[4] __attribute__((aligned(16)));
    int n;
    Math_SetFourFloats(v, 1.0f, 1.0f, 0.0f, 0.5f);
    v[1] = 0.75 + 0.25 * Math_SinOfFrame(M2C_FIELD(arg0, int *, 0xCC));
    if (M2C_FIELD(arg0, int *, 0xC8) % 2 == 0) {
        M2C_FIELD(arg0, int *, 0xCC)++;
    }
    M2C_FIELD(arg0, int *, 0xC8)++;
    Node_SetColor(M2C_FIELD(arg0, void **, 0xEC), v);
    n = M2C_FIELD(arg0, int *, 0xB4) - 1 - ListCursor_GetIndex((char *)arg0 + 0x48);
    if (Input_IsUpPressed(0)) {
        NumberSpinner_SetValue(arg0, SeasonNumberSpinner_StepSelectedDigit(arg0, M2C_FIELD(arg0, int *, 0xB8), n, 1));
    } else if (Input_IsDownPressed(0)) {
        NumberSpinner_SetValue(arg0, SeasonNumberSpinner_StepSelectedDigit(arg0, M2C_FIELD(arg0, int *, 0xB8), n, 0));
    } else if (Input_IsLeftPressed(0)) {
        if (ListCursor_MoveLeft((char *)arg0 + 0x48)) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
        if (M2C_FIELD(arg0, int *, 0xE0) == 1 && ListCursor_DidWrap((char *)arg0 + 0x48)) {
            SeasonNumberSpinner_FinishEditing(arg0, 3);
        } else {
            SeasonNumberSpinner_PlaceDigitCursor(arg0);
        }
    } else if (Input_IsRightPressed(0)) {
        if (ListCursor_MoveRight((char *)arg0 + 0x48)) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
        if (M2C_FIELD(arg0, int *, 0xE0) == 1 && ListCursor_DidWrap((char *)arg0 + 0x48)) {
            SeasonNumberSpinner_FinishEditing(arg0, 3);
        } else {
            SeasonNumberSpinner_PlaceDigitCursor(arg0);
        }
    } else if (Input_IsAcceptPressed(0)) {
        SeasonNumberSpinner_FinishEditing(arg0, 1);
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
    } else if (Input_IsCancelPressed(0)) {
        SeasonNumberSpinner_FinishEditing(arg0, 2);
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
    }
}
extern void Pane_AddX(void *, f32);
extern void Pane_AddY(void *, f32);
extern void Math_CopyPoint(void *, void *);
typedef struct Vec57BBAC { f32 x, y, z, w; } __attribute__((aligned(16))) Vec57BBAC;
typedef struct { u8 p0[0x48]; u8 x48[0x6C]; s32 xb4; u8 p1[0x1C]; s32 xd4; u8 p2[4]; s32 xdc; u8 p3[0xC]; void *xec; u8 p4[8]; void *spr[2]; } Self57BBAC;
#pragma opt_strength_reduction off
typedef Vec57BBAC A57BBAC __attribute__((aligned(16)));
A57BBAC lbl_1_bss_1EA50 = {0};
A57BBAC lbl_1_bss_1EA60 = {0};
A57BBAC lbl_1_bss_1EA70 = {0};
A57BBAC lbl_1_bss_1EA80 = {0};
#pragma dont_inline off
#pragma auto_inline on
/* A plain static function, not `static inline`: the compiler expands it here and also emits it (the order of the constants
   shows it), and the linker drops the copy nobody calls. FAKEMATCH only in that this copy is not in the game. */
static f32 Width57BBAC(Self57BBAC *self, s32 n) {
    return self->xd4 * n;
}
/* Positions the cursor over the selected digit. */
void SeasonNumberSpinner_PlaceDigitCursor(void *self_) {
    Self57BBAC *self = (Self57BBAC *)self_;
    Vec57BBAC src;
    Vec57BBAC pos;
    s32 i;
    { Vec57BBAC *p;
    if (self->xdc == 0) p = &lbl_1_bss_1EA50;
    else p = &lbl_1_bss_1EA60;
    Math_CopyPoint(&src, p); }
    Math_ClearVec4(&pos);
    i = ListCursor_GetIndex(self->x48);
    {
        s32 n = self->xb4 - 1 - i;
        f32 w = Width57BBAC(self, n);
        pos.x = -src.x - w;
        pos.y = -src.y;
    }
    Pane_SetPos(self->xec, &pos);
    if (self->xdc == 1) {
        Pane_AddX(self->xec, 3.0f);
        Pane_AddY(self->xec, 1.0f);
        pos.x += 3.0f;
    } else {
        Pane_AddX(self->xec, 1.0f);
        pos.x += 1.0f;
    }
    for (i = 0; i < 2; i++) {
        {
        f32 y;
        if (i == 0) y = -src.y + lbl_1_bss_1EA70.y;
        else y = -src.y + lbl_1_bss_1EA80.y;
        pos.y = y;
        }
        Pane_SetPos(self->spr[i], &pos);
    }
}
#pragma opt_strength_reduction reset
#pragma auto_inline reset
#pragma dont_inline reset


extern s32 Math_IntPower(s32, s32);
/* Changes the selected digit and wraps at the configured limits. */
int SeasonNumberSpinner_StepSelectedDigit(void *p, int cur, int arg, int inc) {
    u8 *self = p;
    s32 delta;
    s32 min;
    s32 base;
    s32 start;
    s32 rest;
    s32 v;
    s32 step;
    step = Math_IntPower(10, arg);
    base = step * 10;
    delta = inc ? step : -step;
    start = cur / base * base;
    rest = cur - start;
    rest += delta;
    v = start + rest;
    min = *(s32 *)(self + 0xC0);
    if (v < min) v = min;
    if (v > *(s32 *)(self + 0xBC)) v = *(s32 *)(self + 0xBC);
    if (cur == v && v == min) v = *(s32 *)(self + 0xBC);
    if (cur == v && v == *(s32 *)(self + 0xBC)) v = min;
    Sound_PlayEffect(Engine_GetSound(), 0x1000);
    *(s32 *)(self + 0xD0) = v;
    return v;
}

#pragma cplusplus on
/* Refreshes the editing cursor and its display state. */
extern "C" void SeasonNumberSpinner_RefreshDigitCursor(void *arg0) {
    u8 *p = (u8 *)arg0;
    s32 i;
    *(s32 *)(p + 0xC4) = *(s32 *)(p + 0xB8);
    *(s32 *)(p + 0xC8) = 0;
    *(s32 *)(p + 0xCC) = 0;
    for (i = 0; i < 2; i++) {
        (*(V578B **)(p + 0xF8))->vf10(1);
        p += 4;
    }
    (*(V578B **)((u8 *)arg0 + 0xEC))->vf10(1);
    *(s32 *)((u8 *)arg0 + 0x44) = 1;
    SeasonNumberSpinner_PlaceDigitCursor(arg0);
    *(s32 *)((u8 *)arg0 + 0xE4) = 0;
}

#pragma cplusplus on
#pragma cplusplus on
class V57BEBC { public: virtual void v08(); virtual void v0C(); virtual void v10(int); };
#pragma dont_inline off
#pragma inline_depth(8)
static inline void set57BEBC(u8 *p) { ((void (*)(void *, s32))ListCursor_SetIndex)(p + 0x48, *(s32 *)(p + 0xB4) - 1); }
/* Closes digit editing and restores the old value on cancel. */
extern "C" void SeasonNumberSpinner_FinishEditing(void *arg0, int arg1) {
    u8 *p = (u8 *)arg0;
    s32 i;
    if (*(s32 *)(p + 0xE0) != 1 && arg1 == 2) {
        NumberSpinner_SetValue(arg0, *(s32 *)(p + 0xC4));
        *(s32 *)(p + 0xB8) = *(s32 *)(p + 0xC4);
        *(s32 *)(p + 0xD0) = *(s32 *)(p + 0xC4);
    }
    set57BEBC(p);
    SeasonNumberSpinner_PlaceDigitCursor(arg0);
    for (i = 0; i < 2; i++) {
        (*(V57BEBC **)(p + i * 4 + 0xF8))->v10(0);
    }
    (*(V57BEBC **)(p + 0xEC))->v10(0);
    *(s32 *)(p + 0xE4) = arg1;
    SeasonNumberSpinner_SetStep(arg0, 0);
}
#pragma inline_depth(smart)
#pragma cplusplus reset
#pragma cplusplus reset
extern "C" void GradeIcon_SetPicture(void *, s32);
/* Puts a number in a box with arrows, kept between its lowest and highest. */
void NumberSpinner_SetValue(void *arg0, int arg1) {
    u8 *p = (u8 *)arg0;
    s32 mode;
    if (arg1 < *(s32 *)(p + 0xC0)) {
        arg1 = *(s32 *)(p + 0xC0);
    }
    if (arg1 > *(s32 *)(p + 0xBC)) {
        arg1 = *(s32 *)(p + 0xBC);
    }
    mode = *(s32 *)(p + 0xD8);
    *(s32 *)(p + 0xB8) = arg1;
    *(s32 *)(p + 0xD0) = arg1;
    if (mode == 0 || mode == 2) {
        NumberText_SetValue(*(void **)(p + 0xF0), *(s32 *)(p + 0xB8), 1, 0);
    }
    if (*(s32 *)(p + 0xD8) == 1) {
        GradeIcon_SetPicture(*(void **)(p + 0xF4), lbl_1_rodata_3A8C0[*(s32 *)(p + 0xB8)]);
    } else if (*(s32 *)(p + 0xD8) == 2) {
        GradeIcon_SetPicture(*(void **)(p + 0xF4), lbl_1_rodata_3A8B0[*(s32 *)(p + 0xB8) - 1]);
    }
}

/* Sets the minimum and maximum selectable values. */
extern "C" void SeasonNumberSpinner_SetValueRange(void *arg0, int arg1, int arg2) {
    int v = *(int *)((u8 *)arg0 + 0xB8);
    *(int *)((u8 *)arg0 + 0xBC) = arg1;
    *(int *)((u8 *)arg0 + 0xC0) = arg2;
    if (v < arg2) {
        NumberSpinner_SetValue(arg0, arg2);
    } else if (v > arg1) {
        NumberSpinner_SetValue(arg0, arg1);
    }
}

#pragma cplusplus reset


void SeasonNumberSpinner_SetDigitSpacing(u8 *arg0, s32 arg1) {
    s32 mode = *(s32 *)(arg0 + 0xD8);
    *(s32 *)(arg0 + 0xD4) = arg1;
    if (mode == 0 || mode == 2) {
        fn_1_A433C(*(void **)(arg0 + 0xF0), (s16)*(s32 *)(arg0 + 0xD4));
    }
}

void ListCursor_InitLine(void *, s32, s32, s32);
void ListCursor_SetHorizontalMode(void *, s32);
void SeasonNumberSpinner_BuildNumberDisplay(void *, void *);

/* Resets the selected digit and refreshes the cursor position. */
void SeasonNumberSpinner_ResetDigitCursor(u8 *arg0) {
    ListCursor_SetIndex(arg0 + 0x48);
    SeasonNumberSpinner_PlaceDigitCursor(arg0);
}

/* Sets up the cursor used to choose a digit. */
void SeasonNumberSpinner_InitDigitCursor(u8 *arg0) {
    ((void (*)(void *))SeasonNumberSpinner_BuildNumberDisplay)(arg0);
    ListCursor_InitLine(arg0 + 0x48, *(s32 *)(arg0 + 0xB4), 1, 0);
    ListCursor_SetHorizontalMode(arg0 + 0x48, 0);
    SeasonNumberSpinner_FinishEditing(arg0, 1);
}

#pragma fp_contract reset// x
#pragma cplusplus on
extern "C" {
void *Node_AddChild(void *);
void *Picture_AddFromFile(void *, s32, s32, s32);
void NumberText_SetAlign(void *, s32);
void Math_CopyPoint(void *, void *);
void SeasonNumberSpinner_SetValueRange(void *, int, int);
void SeasonNumberSpinner_SetDigitSpacing(u8 *, s32);
void *Screen_CreateButtonIcon(void *, s32);
void *GradeIcon_CreateIn(void *);
s32 Math_IntPower(s32, s32);
void *NumberText_Create(void *, s32, s32);
void Math_ClearVec4(void *);
void Pane_SetPos(void *, void *);
void Pane_SetRoot(void *, s32);
}
static s32 d14B628_57C14C = 0x40034894;
#pragma dont_inline on
// x
#pragma cplusplus on
struct Obj57C14Cs { virtual void v08(); virtual void v0C(); virtual void v10(s32); };
extern "C" {
void *Node_AddChild(void *);
void *Picture_AddFromFile(void *, s32, s32, s32);
void NumberText_SetAlign(void *, s32);
void Math_CopyPoint(void *, void *);
void SeasonNumberSpinner_SetValueRange(void *, int, int);
void SeasonNumberSpinner_SetDigitSpacing(u8 *, s32);
void *Screen_CreateButtonIcon(void *, s32);
void *GradeIcon_CreateIn(void *);
s32 Math_IntPower(s32, s32);
void *NumberText_Create(void *, s32, s32);
void Math_ClearVec4(void *);
void Pane_SetPos(void *, void *);
void Pane_SetRoot(void *, s32);
}
extern s32 lbl_1_data_14B628;
/* Creates the number, digit highlight and optional grade icon. */
extern "C" void SeasonNumberSpinner_BuildNumberDisplay(void *self_, void *arg1) {
    s32 i;
    u8 *self = (u8 *)self_;
    *(void **)(self + 0xE8) = Node_AddChild(arg1);
    *(void **)(self + 0xEC) = Picture_AddFromFile(*(void **)(self + 0xE8), 0x29, lbl_1_data_14B628, 0);
    (*(Obj57C14Cs **)(self + 0xEC))->v10(0);
    if (*(s32 *)(self + 0xD8) == 0 || *(s32 *)(self + 0xD8) == 2) {
        f32 a[4] __attribute__((aligned(16)));
        Math_ClearVec4(a);
        *(void **)(self + 0xF0) = NumberText_Create(*(void **)(self + 0xE8), 0, 0x10);
        Pane_SetRoot(*(void **)(self + 0xF0), 0);
        NumberText_SetAlign(*(void **)(self + 0xF0), 1);
        SeasonNumberSpinner_SetDigitSpacing(self, 0x14);
        if (*(s32 *)(self + 0xD8) == 0) {
            SeasonNumberSpinner_SetValueRange(self, Math_IntPower(0xA, *(s32 *)(self + 0xB4)) - 1, 0);
        }
    }
    if (*(s32 *)(self + 0xD8) == 1 || *(s32 *)(self + 0xD8) == 2) {
        u8 *p;
        if (*(s32 *)(self + 0xDC) == 0) {
            p = (u8 *)&lbl_1_bss_1EA50;
        } else {
            p = (u8 *)&lbl_1_bss_1EA60;
        }
        f32 b[4] __attribute__((aligned(16)));
        Math_CopyPoint(b, p);
        f32 c[4] __attribute__((aligned(16)));
        Math_ClearVec4(c);
        *(void **)(self + 0xF4) = GradeIcon_CreateIn(*(void **)(self + 0xE8));
        Pane_SetRoot(*(void **)(self + 0xF4), 0);
        if (*(s32 *)(self + 0xD8) == 1) {
            c[0] = 2.0f + -b[0];
            c[1] = 1.0f + -b[1];
            SeasonNumberSpinner_SetValueRange(self, 6, 0);
        } else if (*(s32 *)(self + 0xD8) == 2) {
            s32 n = *(s32 *)(self + 0xD4);
            c[0] = 5.0f + (-b[0] - (f32)(n - n * 2));
            c[1] = 1.0f + -b[1];
            SeasonNumberSpinner_SetValueRange(self, 4, 1);
        }
        Pane_SetPos(*(void **)(self + 0xF4), c);
    }
    for (i = 0; i < 2; i++) {
        void *obj = Screen_CreateButtonIcon(*(void **)(self + 0xE8), i ? 5 : 4);
        *(void **)(self + i * 4 + 0xF8) = obj;
        Pane_SetRoot(obj, 0);
    }
}
#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset
/* sinit of the file */
extern void Math_SetPoint(void *arg0, f32 arg1, f32 arg2);
void fn_1_57C3AC(void) {
    ((void (*)(void *, f32, f32))Math_SetPoint)(&lbl_1_bss_1EA50, 17.0f, 22.0f);
    ((void (*)(void *, f32, f32))Math_SetPoint)(&lbl_1_bss_1EA60, 18.0f, 22.0f);
    ((void (*)(void *, f32, f32))Math_SetPoint)(&lbl_1_bss_1EA70, 0.0f, -21.0f);
    ((void (*)(void *, f32, f32))Math_SetPoint)(&lbl_1_bss_1EA80, 0.0f, 27.0f);
}
__declspec(section ".ctors") static void (*const fn_1_57C3AC_ctor)(void) = fn_1_57C3AC;


extern void UpdateTask_End_4B1C(void);
extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);
void *lbl_1_data_14B630[8] = {
    0, 0, (void *)SeasonNumberSpinner_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage,
    (void *)SeasonNumberSpinner_Update, (void *)UpdateTask_End_4B1C, (void *)SeasonNumberSpinner_InitDigitCursor
};
