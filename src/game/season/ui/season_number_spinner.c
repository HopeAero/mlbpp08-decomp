/* SeasonNumberSpinner and NumberSpinner. Code from 0x57B64C to 0x57C428 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/season/ui/types.h"
#include "engine/sound/sound.h"
#include "engine/2d/update_task.h"
#include "engine/system/engine.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/match/hud/pitching_practice_panel.h"
#include "game/arrange/arrange_teams_menu.h"
#include "game/life/life_amount_input.h"
#include "game/roster/pitch_chart.h"
#include "game/roster/player_card.h"
#include "game/roster/player_sheet.h"
#include "game/ui/label_and_slides.h"
#include "game/ui/number_text.h"
#include "game/ui/points_screen.h"
#include "game/arrange/home_stadium_menu.h"
#include "game/arrange/uniform_editor.h"
#include "game/ui/batter_grade_row.h"
#include "game/season/ui/season_number_spinner_data.h"
#define L57B958_DEFINED
typedef struct L57B958_Ptmf { int this_delta; int vtbl_offset; void (*func)(void *); } L57B958_Ptmf;
typedef struct L57B958_Tbl { L57B958_Ptmf e[2]; } L57B958_Tbl;
extern void SeasonNumberSpinner_InstallStepMethod(void *, L57B958_Ptmf *);
extern void *ListCursor_Create(void *);
extern void *lbl_1_data_14B630[];
extern void *SeasonNumberSpinner_Create(void *, s32, s32, s32);
extern void NumberText_SetValue(void *, s32, s32, s32);
extern void Pane_SetPos(void *, void *);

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

extern void NumberText_SetAlign(void *, s32);
#pragma dont_inline on
#pragma dont_inline reset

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

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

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
    ((SeasonNumberSpinner *)p)->vtable = ((u8 *)lbl_1_data_14B630);
    ((SeasonNumberSpinner *)p)->unk44 = 1;
    ListCursor_Create(((SeasonNumberSpinner *)p)->obj48);
    ((SeasonNumberSpinner *)p)->unkB4 = arg1;
    ((SeasonNumberSpinner *)p)->unkB8 = 0;
    ((SeasonNumberSpinner *)p)->unkBC = 0;
    ((SeasonNumberSpinner *)p)->unkC0 = 0;
    ((SeasonNumberSpinner *)p)->unkC4 = 0;
    ((SeasonNumberSpinner *)p)->unkD0 = 0;
    ((SeasonNumberSpinner *)p)->unkD8 = arg2;
    ((SeasonNumberSpinner *)p)->unkDC = arg3;
    ((SeasonNumberSpinner *)p)->unkE0 = 0;
    *(s32 *)&((SeasonNumberSpinner *)p)->unkE8 = 0;
    *(s32 *)&((SeasonNumberSpinner *)p)->unkEC = 0;
    *(s32 *)&((SeasonNumberSpinner *)p)->unkF0 = 0;
    *(s32 *)&((SeasonNumberSpinner *)p)->unkF4 = 0;
    memset((u8 *)&((SeasonNumberSpinner *)p)->unkC8, 0, 8);
    memset((u8 *)((SeasonNumberSpinner *)p)->unkF8, 0, 8);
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
        ((SeasonNumberSpinner *)arg0)->vtable = ((u8 *)lbl_1_data_14B630);
        for (i = 0, off = 0; i < 2; i++, off += 4) {
            if (*(VObjDel44E4D4 * *)((u8 *)((SeasonNumberSpinner *)arg0)->unkF8 + off)) {
                delete *(VObjDel44E4D4 **)((u8 *)((SeasonNumberSpinner *)arg0)->unkF8 + off);
                *(VObjDel44E4D4 * *)((u8 *)((SeasonNumberSpinner *)arg0)->unkF8 + off) = 0;
            }
        }
        if (((VObjDel44E4D4 *)((SeasonNumberSpinner *)arg0)->unkE8)) {
            delete *(VObjDel44E4D4 **)&((SeasonNumberSpinner *)arg0)->unkE8;
            ((VObjDel44E4D4 *)((SeasonNumberSpinner *)arg0)->unkE8) = 0;
        }
        if (((VObjDel44E4D4 *)((SeasonNumberSpinner *)arg0)->unkEC)) {
            delete *(VObjDel44E4D4 **)&((SeasonNumberSpinner *)arg0)->unkEC;
            ((VObjDel44E4D4 *)((SeasonNumberSpinner *)arg0)->unkEC) = 0;
        }
        if (((VObjDel44E4D4 *)((SeasonNumberSpinner *)arg0)->unkF0)) {
            delete *(VObjDel44E4D4 **)&((SeasonNumberSpinner *)arg0)->unkF0;
            ((VObjDel44E4D4 *)((SeasonNumberSpinner *)arg0)->unkF0) = 0;
        }
        if (((VObjDel44E4D4 *)((SeasonNumberSpinner *)arg0)->unkF4)) {
            delete *(VObjDel44E4D4 **)&((SeasonNumberSpinner *)arg0)->unkF4;
            ((VObjDel44E4D4 *)((SeasonNumberSpinner *)arg0)->unkF4) = 0;
        }
        ListCursor_Destroy(((SeasonNumberSpinner *)arg0)->obj48, -1);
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
__declspec(section ".rodata") L57B958_Ptmf lbl_1_rodata_3A8E0[2] = { { 0, -1, SeasonNumberSpinner_StartEditing }, { 0, -1, SeasonNumberSpinner_UpdateDigits } };
/* Selects the active step for the Season number selector. */
void SeasonNumberSpinner_SetStep(void *arg0, int arg1) {
    L57B958_Tbl tbl;
    L57B958_Ptmf v;
    ((SeasonNumberSpinner *)arg0)->unk44 = arg1;
    tbl = *(L57B958_Tbl *)lbl_1_rodata_3A8E0;
    v = tbl.e[arg1];
    SeasonNumberSpinner_InstallStepMethod(arg0, &v);
}

/* Installs the behavior for the active step of the Season number selector. */
void SeasonNumberSpinner_InstallStepMethod(void *__restrict arg0, L57B958_Ptmf *__restrict arg1) {
    s32 *dst = (s32 *)((SeasonNumberSpinner *)arg0)->obj38;
    s32 *src = (s32 *)arg1;
    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
}

/* Activates the spinner so the player can change digits. */
void SeasonNumberSpinner_StartEditing(void *arg0) {
    if (((SeasonNumberSpinner *)arg0)->unk44 == 0) {
        return;
    }
    SeasonNumberSpinner_SetStep(arg0, 1);
}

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
    v[1] = 0.75 + 0.25 * Math_SinOfFrame(((SeasonNumberSpinner *)arg0)->unkCC);
    if (((SeasonNumberSpinner *)arg0)->unkC8 % 2 == 0) {
        ((SeasonNumberSpinner *)arg0)->unkCC++;
    }
    ((SeasonNumberSpinner *)arg0)->unkC8++;
    Node_SetColor(((SeasonNumberSpinner *)arg0)->unkEC, v);
    n = ((SeasonNumberSpinner *)arg0)->unkB4 - 1 - ListCursor_GetIndex(((SeasonNumberSpinner *)arg0)->obj48);
    if (Input_IsUpPressed(0)) {
        NumberSpinner_SetValue(arg0, SeasonNumberSpinner_StepSelectedDigit(arg0, ((SeasonNumberSpinner *)arg0)->unkB8, n, 1));
    } else if (Input_IsDownPressed(0)) {
        NumberSpinner_SetValue(arg0, SeasonNumberSpinner_StepSelectedDigit(arg0, ((SeasonNumberSpinner *)arg0)->unkB8, n, 0));
    } else if (Input_IsLeftPressed(0)) {
        if (ListCursor_MoveLeft(((SeasonNumberSpinner *)arg0)->obj48)) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
        if (((SeasonNumberSpinner *)arg0)->unkE0 == 1 && ListCursor_DidWrap(((SeasonNumberSpinner *)arg0)->obj48)) {
            SeasonNumberSpinner_FinishEditing(arg0, 3);
        } else {
            SeasonNumberSpinner_PlaceDigitCursor(arg0);
        }
    } else if (Input_IsRightPressed(0)) {
        if (ListCursor_MoveRight(((SeasonNumberSpinner *)arg0)->obj48)) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
        if (((SeasonNumberSpinner *)arg0)->unkE0 == 1 && ListCursor_DidWrap(((SeasonNumberSpinner *)arg0)->obj48)) {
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
    min = ((SeasonNumberSpinner *)self)->unkC0;
    if (v < min) v = min;
    if (v > ((SeasonNumberSpinner *)self)->unkBC) v = ((SeasonNumberSpinner *)self)->unkBC;
    if (cur == v && v == min) v = ((SeasonNumberSpinner *)self)->unkBC;
    if (cur == v && v == ((SeasonNumberSpinner *)self)->unkBC) v = min;
    Sound_PlayEffect(Engine_GetSound(), 0x1000);
    ((SeasonNumberSpinner *)self)->unkD0 = v;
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
    (((V578B *)((SeasonNumberSpinner *)arg0)->unkEC))->vf10(1);
    ((SeasonNumberSpinner *)arg0)->unk44 = 1;
    SeasonNumberSpinner_PlaceDigitCursor(arg0);
    ((SeasonNumberSpinner *)arg0)->unkE4 = 0;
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
    if (((SeasonNumberSpinner *)p)->unkE0 != 1 && arg1 == 2) {
        NumberSpinner_SetValue(arg0, ((SeasonNumberSpinner *)p)->unkC4);
        ((SeasonNumberSpinner *)p)->unkB8 = ((SeasonNumberSpinner *)p)->unkC4;
        ((SeasonNumberSpinner *)p)->unkD0 = ((SeasonNumberSpinner *)p)->unkC4;
    }
    set57BEBC(p);
    SeasonNumberSpinner_PlaceDigitCursor(arg0);
    for (i = 0; i < 2; i++) {
        (*(V57BEBC * *)((u8 *)&((SeasonNumberSpinner *)p)->vtable + i * 4 + OFFSET_OF(SeasonNumberSpinner, unkF8)))->v10(0);
    }
    (((V57BEBC *)((SeasonNumberSpinner *)p)->unkEC))->v10(0);
    ((SeasonNumberSpinner *)p)->unkE4 = arg1;
    SeasonNumberSpinner_SetStep(arg0, 0);
}
typedef struct NumberSpinner {
    /* 0000 */ u8 pad0[0xB8];
    /* 00B8 */ s32 unkB8;
    /* 00BC */ s32 unkBC;
    /* 00C0 */ s32 unkC0;
    /* 00C4 */ u8 padC4[0xC];
    /* 00D0 */ s32 unkD0;
    /* 00D4 */ u8 padD4[0x4];
    /* 00D8 */ s32 unkD8;
    /* 00DC */ u8 padDC[0x14];
    /* 00F0 */ void *unkF0;
    /* 00F4 */ void *unkF4;
} NumberSpinner;
#pragma inline_depth(smart)
#pragma cplusplus reset
#pragma cplusplus reset
/* Puts a number in a box with arrows, kept between its lowest and highest. */
void NumberSpinner_SetValue(void *arg0, int arg1) {
    u8 *p = (u8 *)arg0;
    s32 mode;
    if (arg1 < ((NumberSpinner *)p)->unkC0) {
        arg1 = ((NumberSpinner *)p)->unkC0;
    }
    if (arg1 > ((NumberSpinner *)p)->unkBC) {
        arg1 = ((NumberSpinner *)p)->unkBC;
    }
    mode = ((NumberSpinner *)p)->unkD8;
    ((NumberSpinner *)p)->unkB8 = arg1;
    ((NumberSpinner *)p)->unkD0 = arg1;
    if (mode == 0 || mode == 2) {
        NumberText_SetValue(((NumberSpinner *)p)->unkF0, ((NumberSpinner *)p)->unkB8, 1, 0);
    }
    if (((NumberSpinner *)p)->unkD8 == 1) {
        GradeIcon_SetPicture(((NumberSpinner *)p)->unkF4, lbl_1_rodata_3A8C0[((NumberSpinner *)p)->unkB8]);
    } else if (((NumberSpinner *)p)->unkD8 == 2) {
        GradeIcon_SetPicture(((NumberSpinner *)p)->unkF4, lbl_1_rodata_3A8B0[((NumberSpinner *)p)->unkB8 - 1]);
    }
}

/* Sets the minimum and maximum selectable values. */
extern "C" void SeasonNumberSpinner_SetValueRange(void *arg0, int arg1, int arg2) {
    int v = ((SeasonNumberSpinner *)arg0)->unkB8;
    ((SeasonNumberSpinner *)arg0)->unkBC = arg1;
    ((SeasonNumberSpinner *)arg0)->unkC0 = arg2;
    if (v < arg2) {
        NumberSpinner_SetValue(arg0, arg2);
    } else if (v > arg1) {
        NumberSpinner_SetValue(arg0, arg1);
    }
}

#pragma cplusplus reset

void SeasonNumberSpinner_SetDigitSpacing(u8 *arg0, s32 arg1) {
    s32 mode = ((SeasonNumberSpinner *)arg0)->unkD8;
    ((SeasonNumberSpinner *)arg0)->unkD4 = arg1;
    if (mode == 0 || mode == 2) {
        fn_1_A433C(((SeasonNumberSpinner *)arg0)->unkF0, (s16)*(s32 *)&((SeasonNumberSpinner *)arg0)->unkD4);
    }
}

void ListCursor_InitLine(void *, s32, s32, s32);
void SeasonNumberSpinner_BuildNumberDisplay(void *, void *);

/* Resets the selected digit and refreshes the cursor position. */
void SeasonNumberSpinner_ResetDigitCursor(u8 *arg0, u8 arg1) {
    ListCursor_SetIndex(((SeasonNumberSpinner *)arg0)->obj48);
    SeasonNumberSpinner_PlaceDigitCursor(arg0);
}

/* Sets up the cursor used to choose a digit. */
void SeasonNumberSpinner_InitDigitCursor(u8 *arg0) {
    ((void (*)(void *))SeasonNumberSpinner_BuildNumberDisplay)(arg0);
    ListCursor_InitLine(((SeasonNumberSpinner *)arg0)->obj48, ((SeasonNumberSpinner *)arg0)->unkB4, 1, 0);
    ListCursor_SetHorizontalMode((u8 *)&((SeasonNumberSpinner *)arg0)->vtable + OFFSET_OF(SeasonNumberSpinner, obj48), 0);
    SeasonNumberSpinner_FinishEditing(arg0, 1);
}

#pragma fp_contract reset// x
#pragma cplusplus on
extern "C" {
void *Picture_AddFromFile(void *, s32, s32, s32);
void NumberText_SetAlign(void *, s32);
void SeasonNumberSpinner_SetValueRange(void *, int, int);
void SeasonNumberSpinner_SetDigitSpacing(u8 *, s32);
void Pane_SetPos(void *, void *);
}
s32 lbl_1_data_14B628 = 0x40034894;
#pragma dont_inline on
// x
#pragma cplusplus on
struct Obj57C14Cs { virtual void v08(); virtual void v0C(); virtual void v10(s32); };
extern "C" {
void SeasonNumberSpinner_SetValueRange(void *, int, int);
void SeasonNumberSpinner_SetDigitSpacing(u8 *, s32);
}
/* Creates the number, digit highlight and optional grade icon. */
extern "C" void SeasonNumberSpinner_BuildNumberDisplay(void *self_, void *arg1) {
    s32 i;
    u8 *self = (u8 *)self_;
    ((SeasonNumberSpinner *)self)->unkE8 = Node_AddChild(arg1);
    ((SeasonNumberSpinner *)self)->unkEC = Picture_AddFromFile(((SeasonNumberSpinner *)self)->unkE8, FILE_season_common, lbl_1_data_14B628, 0);
    (((Obj57C14Cs *)((SeasonNumberSpinner *)self)->unkEC))->v10(0);
    if (((SeasonNumberSpinner *)self)->unkD8 == 0 || ((SeasonNumberSpinner *)self)->unkD8 == 2) {
        f32 a[4] __attribute__((aligned(16)));
        Math_ClearVec4(a);
        ((SeasonNumberSpinner *)self)->unkF0 = NumberText_Create(((SeasonNumberSpinner *)self)->unkE8, 0, 0x10);
        Pane_SetRoot(((SeasonNumberSpinner *)self)->unkF0, 0);
        NumberText_SetAlign(((SeasonNumberSpinner *)self)->unkF0, 1);
        SeasonNumberSpinner_SetDigitSpacing(self, 0x14);
        if (((SeasonNumberSpinner *)self)->unkD8 == 0) {
            SeasonNumberSpinner_SetValueRange(self, Math_IntPower(0xA, ((SeasonNumberSpinner *)self)->unkB4) - 1, 0);
        }
    }
    if (((SeasonNumberSpinner *)self)->unkD8 == 1 || ((SeasonNumberSpinner *)self)->unkD8 == 2) {
        u8 *p;
        if (((SeasonNumberSpinner *)self)->unkDC == 0) {
            p = (u8 *)&lbl_1_bss_1EA50;
        } else {
            p = (u8 *)&lbl_1_bss_1EA60;
        }
        f32 b[4] __attribute__((aligned(16)));
        Math_CopyPoint(b, p);
        f32 c[4] __attribute__((aligned(16)));
        Math_ClearVec4(c);
        ((SeasonNumberSpinner *)self)->unkF4 = GradeIcon_CreateIn(((SeasonNumberSpinner *)self)->unkE8);
        Pane_SetRoot(((SeasonNumberSpinner *)self)->unkF4, 0);
        if (((SeasonNumberSpinner *)self)->unkD8 == 1) {
            c[0] = 2.0f + -b[0];
            c[1] = 1.0f + -b[1];
            SeasonNumberSpinner_SetValueRange(self, 6, 0);
        } else if (((SeasonNumberSpinner *)self)->unkD8 == 2) {
            s32 n = ((SeasonNumberSpinner *)self)->unkD4;
            c[0] = 5.0f + (-b[0] - (f32)(n - n * 2));
            c[1] = 1.0f + -b[1];
            SeasonNumberSpinner_SetValueRange(self, 4, 1);
        }
        Pane_SetPos(((SeasonNumberSpinner *)self)->unkF4, c);
    }
    for (i = 0; i < 2; i++) {
        void *obj = Screen_CreateButtonIcon(((SeasonNumberSpinner *)self)->unkE8, i ? 5 : 4);
        ((SeasonNumberSpinner *)self)->unkF8[i] = obj;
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
#pragma force_active on
__declspec(section ".ctors") static void (*const fn_1_57C3AC_ctor)(void) = fn_1_57C3AC;
#pragma force_active reset

void *lbl_1_data_14B630[8] = {
    0, 0, (void *)SeasonNumberSpinner_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage,
    (void *)SeasonNumberSpinner_Update, (void *)UpdateTask_End_4B1C, (void *)SeasonNumberSpinner_InitDigitCursor
};
