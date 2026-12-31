/* Functions from 0x00236D68 to 0x0024FF18 of ovl_main, found by decomp-toolkit. */
#include "common.h"

extern void Memory_Delete(void *);
#pragma cplusplus on
extern "C" s16 PlayerPlate_GetHeight(void);
#pragma cplusplus reset
extern u8 *Match_GetChangeState(void);
extern void MatchSub_BuildBenchList(void *, s32);
extern void Math_ClearVec4(void *);
extern void Layout_LoadPoint(void *, s32, s32);
extern void Picture_SetData(void *, void *);
extern u8 *Match_GetChangeState(void);
extern void Screen_AttachNode(void *, void *);
extern void Pane_SetRoot(void *, s32);


typedef struct Unk24E004 {
    void* unk0;
} Unk24E004;


typedef struct Unk24DEB0SubVTable {
    u8 pad0[0x10];
    void (*unk10)(void *, s32);
} Unk24DEB0SubVTable;

typedef struct Unk24DEB0Sub {
    Unk24DEB0SubVTable *vtable;
} Unk24DEB0Sub;

typedef struct Unk24DEB0 {
    u8 pad0[0x3860];
    Unk24DEB0Sub unk3860;
} Unk24DEB0;


extern void MenuScreen_ShowSheet(void *);
extern void MenuScreen_HideSheet(void *);
extern Unk24DEB0Sub *CursorFrame_New(void *, s32);
extern void CursorFrame_SetStill(void *, s32);

extern void *lbl_1_data_645E4[];
extern void *DefenseSubMenu_Create(void*);

extern void Memory_Delete(void *);
void *TeamPicker_GetEntry();
extern void Pane_SetPos(void *);

#pragma auto_inline off

#pragma auto_inline reset

#pragma function_align 4
#pragma dont_inline on

#pragma dont_inline reset
#pragma function_align reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma auto_inline off


#pragma dont_inline off
#pragma auto_inline off

#pragma auto_inline reset
#pragma dont_inline reset

#pragma dont_inline reset

#pragma function_align 4


#pragma dont_inline off
#pragma auto_inline off

#pragma auto_inline reset
#pragma dont_inline reset

#pragma dont_inline on

#pragma function_align reset

#pragma function_align 4

#pragma dont_inline reset
#pragma auto_inline off

#pragma dont_inline off
#pragma auto_inline off

#pragma dont_inline off
#pragma auto_inline off
#pragma function_align 4

#pragma auto_inline reset
#pragma dont_inline on

#pragma function_align 4

#pragma function_align reset

#pragma dont_inline reset


/* How good a pitcher is for a pitching job: the start of CpuSub_RateWarmUp and CpuSub_RateReliever. */

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset







#pragma push
#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma push
#pragma dont_inline on
#pragma use_lmw_stmw on


#pragma dont_inline off
#pragma use_lmw_stmw on

#pragma dont_inline off
#pragma use_lmw_stmw on

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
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

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline reset

#pragma opt_propagation off

#pragma ppc_iro_level 1

#pragma ppc_iro_level reset


#pragma dont_inline off

#pragma dont_inline reset
#pragma opt_propagation off

#pragma opt_propagation reset

#pragma dont_inline off


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on
#pragma dont_inline reset


#pragma opt_propagation off
#pragma opt_propagation reset


#pragma dont_inline on

#pragma dont_inline off
#pragma opt_propagation off

#pragma opt_propagation reset

#pragma dont_inline reset


#pragma cplusplus reset

void Picture_SetData(void *, void *);


#pragma cplusplus on

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset


#pragma dont_inline on

#pragma scheduling off

#pragma scheduling reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma scheduling off

#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma fp_contract off

#pragma fp_contract reset
#pragma fp_contract off

#pragma fp_contract reset


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma cplusplus on


typedef struct { s32 x0; s32 x4; s32 x8; u8 padC[5]; u8 b11; u8 pad12[2]; void *x14; } P241B34;
#define C241B34(p) ((P241B34 *)TeamPicker_GetEntry(p))
#pragma opt_common_subs off

#pragma opt_common_subs reset


#pragma cplusplus on
extern "C" void Pane_SetClipping(void *, s32);
extern "C" void Pane_SetRectTransformed(void *, s32);
extern "C" void Pane_SetRect(void *, void *);

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on


#pragma use_lmw_stmw reset

extern void (Pane_SetPos)(void *);

#pragma cplusplus reset


extern void Math_ClearVec4(void *);
extern void Layout_LoadPoint(void *, s32, s32);


#pragma dont_inline on


#pragma optimize_for_size off

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

s32 ListCursor_GetIndex(void *);
void ListCursor_SetIndex(void *, s32);


#pragma cplusplus on
extern "C" {
void Pane_GetWorldPos(void *, void *);

}
#pragma cplusplus reset


#pragma push
/* The next two belong right after CpuSub_RatePinchHitter, in the original file that comes before the text
 * sprites. They sit here until this file is split, because their float constants would move the
 * constants NameText_PlaceLetters uses. Move them back when splitting. */
#pragma cplusplus on


/* TeamCell_Build belongs right after TeamCell_CreateOtherIn; same reason as below. */
#pragma cplusplus on
extern "C" void Pane_SetPosXY(void *, f32, f32);
/* CpuSub_PickPinchRunners belongs right before CpuSub_PickPinchRunner; same reason as below. */


#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma use_lmw_stmw reset
/* CpuSub_PickWarmUps and its tables belong right before CpuSub_PickWarmUp; same reason as below. */



#pragma dont_inline off
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
/* CpuSub_RateWarmUp belongs right after CpuSub_PickWarmUp: it sits here until this file is split, like
 * CpuSub_RatePowerHitter above. */
#pragma dont_inline off
#pragma use_lmw_stmw off
#pragma fp_contract off
#pragma opt_lifetimes off

#pragma opt_lifetimes reset
#pragma fp_contract reset
/* Same as the two above: belongs right after CpuSub_PickReliever, waits here for the split. */
/* This one also belongs with CpuSub_RatePowerHitter's original file; see the note above it. */

#pragma cplusplus reset
#pragma cplusplus reset
#pragma pop


#pragma cplusplus on
extern "C" void *fn_1_1B450(void *);

extern "C" void *Engine_GetSound(void);

class Unk2472D4Sub {
public:
    virtual void vf08(); virtual void vf0C();
    virtual void unk10(s32);
};

class Unk248778 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74();
    virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84();
    virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4();
    virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4();
    virtual void vfB8(); virtual void vfBC();
    virtual void unkC0(s32, s32);
    virtual void *vfC4(); virtual void vfC8(); virtual void vfCC(); virtual void vfD0();
    virtual void vfD4(); virtual void vfD8(); virtual void vfDC(); virtual void vfE0();
    virtual void vfE4();
    virtual void unkE8();
    virtual void unkEC();

    u8 pad4[0x3384];
    Unk2472D4Sub *unk3388;
    Unk2472D4Sub *unk338C;
    u8 pad3390[0x1030];
    Unk2472D4Sub unk43C0;
    u8 pad43C4[0xFC];
    Unk2472D4Sub unk44C0;
};

extern "C" void MatchSub_FadeIfLeaving(void *);

#pragma cplusplus reset

#pragma cplusplus on

class Unk24E0DC {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74();
    virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84();
    virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4();
    virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4();
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4();
    virtual void vfD8(); virtual void vfDC(); virtual void vfE0(); virtual void vfE4();
    virtual void vfE8(); virtual void vfEC();
    virtual s32 unkF0();
    virtual void vfF4(); virtual void vfF8(); virtual void vfFC(); virtual void vf100();
    virtual s32 vf104(); virtual s32 vf108(); virtual s32 vf10C(u8, u8); virtual s32 vf110(u8, u8);
    virtual void vf114(); virtual void vf118(); virtual void vf11C(); virtual void vf120();
    virtual void vf124(); virtual void vf128(); virtual void vf12C(); virtual void vf130();
    virtual s32 vf134(); virtual s32 vf138();
    virtual void unk13C();
    virtual void vf140(); virtual void vf144(); virtual void vf148(); virtual void vf14C();
    virtual void vf150();

    u8 pad4[0x2E74];
    u8 unk2E78[0x328];
    s32 unk31A0;
    s32 unk31A4;
    s32 unk31A8;
    u8 pad31AC[4];
    s32 unk31B0;
    s32 unk31B4;
    s32 unk31B8;
};
class Unk24EC24Sub {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40();
    virtual void vf44(void *);
};

extern "C" void MatchSub_UndoFieldingChanges(void *);
extern "C" void MatchSub_UndoBullpenAndSubs(void);
extern "C" void Pane_SetY(void *, f32);
extern "C" void *Match_GetFieldingTeam(void);
extern "C" void *Match_MakeRowDisplayPlayer(void *, void *);
extern "C" u8 Match_GetRowForm(void *, void *);
extern "C" Unk24EC24Sub *PlayerRow_GetPlate(void *);
extern "C" void *PlayerRow_GetFormIcon(void *);
extern "C" void FormIcon_SetPicture(void *, int);

extern "C" s32 ListCursor_GetIndex(void *);
extern "C" void *Engine_GetSound(void);
extern "C" void Sound_PlayEffect(void *, s32);
extern "C" s32 DefenseSubMenu_SelectOption(Unk248778 *arg0, s32 arg1);

#pragma cplusplus reset
#pragma opt_propagation off
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);
void ListCursor_SetIndex(void *, s32);
s32 ListCursor_GetIndex(void *);
#pragma cplusplus  on
#pragma cplusplus reset
#pragma inline_depth(8)
#pragma dont_inline off

#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma opt_propagation reset


#pragma cplusplus on


extern "C" void ListCursor_InitLine(void *, s32, s32, s32);
extern "C" void Pane_SetPosXY(void *, f32, f32);
extern "C" s32 PauseLineup_GetButtonPicture(...);
extern "C" s32 Screen_GetLayer(...);
typedef f32 V248BAC[4] __attribute__((aligned(16)));

extern "C" {
extern "C" void Screen_AttachNode(void *, void *);
void Pane_SetPosXY(void *, f32, f32);
void Pane_SetRoot(void *, s32);
void Picture_SetData(void *, void *);
}

extern "C" s32 WarmUpGauge_SetValue(...);
#pragma opt_propagation off
struct S249DC4 { u8 p0[0x4090]; void *o90[1]; u8 p1[0x44a0 - 0x4094]; void *a[2]; void *b[2]; void *c[2]; u8 p2[0x4b04 - 0x44b8]; u8 *e[1]; };
#define S ((S249DC4 *)self)
#define P(o) (*(void **)(self + (o)))
#define CP(f) ((void (*)(void *, void *))f)
#define CI(f) ((void (*)(void *, s32))f)

#pragma opt_propagation reset


#pragma cplusplus on
#pragma opt_lifetimes off

#pragma opt_lifetimes reset
#pragma cplusplus reset


extern s32 ListCursor_GetIndex(void *);


#pragma cplusplus reset


extern u8 *Match_GetChangeState(void);


#pragma inline_depth(8)
#pragma dont_inline off

#pragma dont_inline reset

extern int Match_GetRowMark(void *, int);

extern int Match_GetRowMark(void *, int);

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset


extern u8 *Match_GetChangeState(void);


#pragma dont_inline off

#pragma dont_inline reset

#pragma dont_inline off

#pragma dont_inline reset


#pragma always_inline on
#pragma dont_inline off
#pragma inline_depth(8)
extern u8 Match_IsDhUsed(void);
extern u8 Match_GetRowPlayerIndex(void *, u8);
extern u8 *Match_GetChangeState(void);

#pragma inline_depth reset
#pragma dont_inline reset
#pragma always_inline reset

extern u8 Match_GetRowPlayerIndex(void *, u8);
extern u8 Match_IsDhUsed(void);

extern u8 Match_IsDhUsed(void);
extern u8 Match_GetRowPlayerIndex(void *, u8);
#define SW24C590(a, b) { u8 tmp = (a); (a) = (b); (b) = tmp; }

#pragma always_inline on
#pragma dont_inline off
#pragma inline_depth(8)
extern u8 Match_IsDhUsed(void);
extern u8 Match_GetRowPlayerIndex(void *, u8);
extern u8 *Match_GetChangeState(void);

#pragma inline_depth reset
#pragma dont_inline reset
#pragma always_inline reset


#define SW24CBE8(a, b) { u8 tmp = (a); (a) = (b); (b) = tmp; }


void MatchSub_BuildBenchList(void *, s32);
#pragma opt_propagation off
#pragma dont_inline off
#pragma auto_inline on

#pragma auto_inline reset
#pragma dont_inline reset

#pragma opt_propagation reset

extern u8 *Match_GetChangeState(void);
extern void *Match_GetFieldingTeam(void);
extern int Lineup_CountStarters();
extern u8 Match_GetRowPosition(void *, u8);
#pragma dont_inline off
#pragma inline_depth(8)

#pragma inline_depth reset
#pragma dont_inline reset


extern void *fn_1_1B450(void *);
extern void fn_1_1B460(void *, s32);
extern void *Engine_GetSound(void);


#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 DefenseSubMenu_CanLeave(void);

extern "C" void MatchSub_FadeIfLeaving(void *);

#pragma cplusplus reset


Unk24E004 *FieldingSubMenu_Create(Unk24E004 *);

/* Initializes the in-match fielding substitution screen object. */
Unk24E004* FieldingSubMenu_Create(Unk24E004* arg0) {
    DefenseSubMenu_Create(arg0);
    arg0->unk0 = ((u8 *)((s32 *)lbl_1_data_645E4));
    return arg0;
}

extern void *DefenseSubMenu_Destroy(void *, int);
/* Destroys the in-match fielding substitution screen. */
s32 FieldingSubMenu_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        DefenseSubMenu_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

/* Initializes the in-match fielding substitution screen. */
void FieldingSubMenu_Init(void *arg0) {
    void DefenseSubMenu_Init(void *);
    DefenseSubMenu_Init(arg0);
}

/* Configures shared lineup flags and sets the player cards to batter mode on the fielding sub screen. */
void FieldingSubMenu_SetupFlags(void *arg0) {
    void DefenseSubMenu_SetupFlags(void *);
    void *fn_1_1B450(void *);
    void fn_1_1B460(void *, s32);
    DefenseSubMenu_SetupFlags(arg0);
    fn_1_1B460(fn_1_1B450(arg0), 0);
}

/* Releases resources owned by the in-match fielding substitution screen. */
void FieldingSubMenu_Release(void *arg0) {
    void DefenseSubMenu_Release(void *);
    DefenseSubMenu_Release(arg0);
}

#pragma cplusplus on
/* Moves focus from the top tabs to the bottom of the starters or bench list on the fielding sub screen. */
extern "C" void FieldingSubMenu_EnterFromBottom(Unk24E0DC *arg0) {
    arg0->unk31A0 = 1;
    if (ListCursor_GetIndex(&arg0->unk2E78) == 0) {
        arg0->unk31A4 = 0;
        arg0->unk31A8 = 8;
    } else if (arg0->unk31B0 + arg0->unk31B4 > 0) {
        arg0->unk31A4 = 2;
        arg0->unk31A8 = 9;
        arg0->unk13C();
    } else {
        arg0->unk31A4 = 0;
        arg0->unk31A8 = 8;
    }
    arg0->unkF0();
    Sound_PlayEffect(Engine_GetSound(), 0x1000);
}
#pragma cplusplus on
/* Moves focus from the top tabs to the top of the starters or bench list on the fielding sub screen. */
extern "C" void FieldingSubMenu_EnterFromTop(Unk24E0DC *arg0) {
    arg0->unk31A0 = 1;
    arg0->unk31A8 = 0;
    if (ListCursor_GetIndex(&arg0->unk2E78) == 0) {
        arg0->unk31A4 = 0;
    } else if (arg0->unk31B0 + arg0->unk31B4 > 0) {
        arg0->unk31A4 = 2;
        arg0->unk13C();
    } else {
        arg0->unk31A4 = 0;
    }
    arg0->unkF0();
    Sound_PlayEffect(Engine_GetSound(), 0x1000);
}
/* Routes a top tab choice on the fielding sub screen, sending tab 1 to pitching changes. */
extern "C" s32 FieldingSubMenu_SelectOption(Unk248778 *arg0, s32 arg1) {
    if (arg1 == 1) {
        arg0->unkC0(0x16, 0);
        return 1;
    }
    return DefenseSubMenu_SelectOption(arg0, arg1);
}

#pragma cplusplus on
/* Validates substitutions and returns from the fielding sub screen to the match. */
extern "C" s32 FieldingSubMenu_GoBack(Unk248778 *arg0) {
    if (DefenseSubMenu_CanLeave() == 0) {
        return 0;
    }
    arg0->unkC0(0x1C, 0);
    return 1;
}

/* Starts a screen fade when exiting the fielding sub screen back to the match. */
extern "C" void FieldingSubMenu_OnLeave(Unk248778 *arg0) {
    MatchSub_FadeIfLeaving(arg0->vfC4());
}
#pragma cplusplus on
typedef f32 V24E318[4] __attribute__((aligned(16)));
class VPos24E318 {
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void vf3C(f32, f32);
};
class VList24E318 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(void *);
    virtual void *vf14(s32);
    virtual void vf18();
    virtual void vf1C(s32);
};
class VAdd24E318 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(void *);
};
class VShow24E318 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};
class VSelf24E318 {
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void vF4();
};
extern "C" void *Match_GetFieldingTeam(void);
extern "C" void Screen_AddPictureGroup(void *, s32, s32, s32);
extern "C" void Layout_LoadPoint(void *, s32, s32);
extern "C" void Screen_AttachNode(void *, void *);
extern "C" void Pane_SetRoot(void *, s32);
extern "C" void *Screen_CreatePanel(void *, s32);
extern "C" void Pane_SetPosXY(void *, f32, f32);
extern "C" void *ScrollBar_Add(void *, void *, s32, s32, s32, s32, s32, s32, f32);
extern "C" void *fn_1_10D1C(void);
extern "C" void ScrollBar_SetPos(void *, f32, f32);
extern "C" void Pane_SetRect(void *, void *);
extern "C" void Pane_SetRectTransformed(void *, s32);
extern "C" void Pane_SetClipping(void *, s32);
extern "C" u8 Match_IsDhUsed(void);
extern "C" void *LineupColumn_New(void *, void *, s32, s32);
extern "C" void *LineupColumn_GetSecondPicture(void *);
extern "C" void *PlayerRow_New(void *, void *, s32, s32);
extern "C" s16 PlayerPlate_GetHeight(void);
extern "C" void CursorFrame_SetStill(void *, s32);
extern "C" s32 lbl_1_data_645E0[];
extern "C" u8 lbl_1_bss_E9A0[];
extern "C" u8 lbl_1_bss_E9B0[];
#define LIST24E318 ((VList24E318 *)(self + 0x2E5C))
/* Builds the starting lineup board, scrollable bench panel, 39 bench rows, and cursor frames for fielding subs. */
extern "C" void FieldingSubMenu_BuildParts(u8 *self) {
    s32 i;
    Match_GetFieldingTeam();
    Screen_AddPictureGroup(self, 0x6AF, lbl_1_data_645E0[0], 9);
    V24E318 a;
    Math_ClearVec4(a);
    Layout_LoadPoint(a, 0x6AF, 0x40000058);
    V24E318 b;
    V24E318 c;
    Math_ClearVec4(b);
    Math_ClearVec4(c);
    Layout_LoadPoint(b, 0x6AF, 0x4000007C);
    Layout_LoadPoint(c, 0x6AF, 0x40000080);
    Screen_AttachNode(self + 0x2EF0, ((void *(*)(void *, s32))Screen_GetLayer)(self, 2));
    Pane_SetRoot(self + 0x2EF0, 0);
    {
        void *p = Screen_CreatePanel(self + 0x2EF0, 0);
        *(void **)(self + 0x3190) = p;
        Pane_SetRoot(p, 0);
    }
    (*(VPos24E318 **)(self + 0x3190))->vf3C(159.0f, 328.0f);
    Pane_SetPosXY(*(void **)(self + 0x3190), a[0], a[1]);
    {
        void *p = ScrollBar_Add(self, self + 0x2EF0, 0x28, 0xA, 9, (s32)(c[1] - b[1]), 0, 0, 0.125f);
        *(void **)(self + 0x3194) = p;
    }
    Pane_SetRoot(fn_1_10D1C(), 0);
    ScrollBar_SetPos(*(void **)(self + 0x3194), b[0], b[1]);
    Screen_AttachNode(self + 0x2FD0, self + 0x2EF0);
    Pane_SetRoot(self + 0x2FD0, 0);
    Pane_SetRect(self + 0x2FD0, lbl_1_bss_E9A0);
    Pane_SetRectTransformed(self + 0x2FD0, 1);
    Pane_SetClipping(self + 0x2FD0, 1);
    Screen_AttachNode(self + 0x30B0, self + 0x2FD0);
    Pane_SetRoot(self + 0x30B0, 0);
    V24E318 d;
    Math_ClearVec4(d);
    Layout_LoadPoint(d, 0x6AF, 0x40000054);
    {
        /* nested */
        void *p = LineupColumn_New(((void *(*)(void *, s32))Screen_GetLayer)(self, 0xA), self, ((s32 (*)(void))Match_IsDhUsed)(), 0);
        *(void **)(self + 0x2B34) = p;
        Pane_SetRoot(p, 0);
    }
    Pane_SetPosXY(*(void **)(self + 0x2B34), d[0], d[1]);
    ((VShow24E318 *)LineupColumn_GetSecondPicture(*(void **)(self + 0x2B34)))->vf10(0);
    V24E318 e;
    Math_ClearVec4(e);
    Layout_LoadPoint(e, 0x6AF, 0x4000005C);
    for (i = 0; i < 0x27; i++) {
        void *p = PlayerRow_New(self + 0x30B0, self, 0, 1);
        Pane_SetRoot(p, 0);
        Pane_SetPosXY(p, e[0], 1.0f + (e[1] + (f32)(i * PlayerPlate_GetHeight())));
        ((VAdd24E318 *)(self + 0x2E40))->vf10(p);
    }
    ((VSelf24E318 *)self)->vF4();
    {
        s32 tbl[5] = {6, 1, 1, 2, 2};
        s32 j;
        for (j = 0; j < 5; j++) {
            void *p = CursorFrame_New(((void *(*)(void *, s32))Screen_GetLayer)(self, 0xC), tbl[j]);
            Pane_SetRoot(p, 0);
            LIST24E318->vf10(p);
        }
    }
    Pane_SetRect(LIST24E318->vf14(1), lbl_1_bss_E9B0);
    Pane_SetClipping(LIST24E318->vf14(1), 1);
    CursorFrame_SetStill(LIST24E318->vf14(1), 1);
    CursorFrame_SetStill(LIST24E318->vf14(3), 1);
    LIST24E318->vf1C(0);
}
#undef LIST24E318
#pragma cplusplus reset

extern "C" s32 ListCursor_DisableEntry(...);
extern "C" s32 fn_1_82174(...);
extern "C" void ListCursor_InitLine(void *, s32, s32, s32);
extern "C" void Pane_SetPosXY(void *, f32, f32);
extern "C" s32 PauseLineup_GetButtonPicture(...);
extern "C" s32 Screen_GetLayer(...);
extern "C" s32 Match_GetRules(...);
typedef f32 V24E754[4] __attribute__((aligned(16)));
class O24E754 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
extern "C" void DefenseSubMenu_SetResetEnabled(Unk24DEB0 *arg0, s32 arg1);
/* Builds the top navigation tabs for the fielding sub screen, hiding bullpen if disabled by rules. */
extern "C" void FieldingSubMenu_BuildTopButtons(u8 *self) {
    V24E754 v[6];
    s32 id[6];
    s32 i;
    Math_ClearVec4(v[0]);
    Math_ClearVec4(v[1]);
    Math_ClearVec4(v[2]);
    Math_ClearVec4(v[3]);
    Math_ClearVec4(v[4]);
    Math_ClearVec4(v[5]);
    if (!((*(u32 *)((void *(*)(void))Match_GetRules)() >> 6) & 1)) {
        Layout_LoadPoint(v[0], 0x6AF, 0x40000060);
        Layout_LoadPoint(v[1], 0x6AF, 0x40000064);
        Layout_LoadPoint(v[2], 0x6AF, 0x40000068);
        Layout_LoadPoint(v[3], 0x6AF, 0x4000006C);
        Layout_LoadPoint(v[5], 0x6AF, 0x40000070);
        id[0] = 6;
        id[1] = 5;
        id[2] = 7;
        id[3] = 9;
        id[4] = 0x14;
        id[5] = 1;
    } else {
        Layout_LoadPoint(v[0], 0x6AF, 0x40000084);
        Layout_LoadPoint(v[1], 0x6AF, 0x40000088);
        Layout_LoadPoint(v[2], 0x6AF, 0x4000008C);
        Layout_LoadPoint(v[3], 0x6AF, 0x40000090);
        Layout_LoadPoint(v[4], 0x6AF, 0x40000094);
        Layout_LoadPoint(v[5], 0x6AF, 0x40000098);
        id[0] = 6;
        id[1] = 5;
        id[2] = 7;
        id[3] = 9;
        id[4] = 8;
        id[5] = 1;
    }
    for (i = 0; i < 6; i++) {
        void *p;
        Screen_AttachNode(self + 0x3260 + i * 0x100, ((void *(*)(void *, s32))Screen_GetLayer)(self, 0xC));
        Pane_SetRoot(self + 0x3260 + i * 0x100, 0);
        p = ((void *(*)(s32))PauseLineup_GetButtonPicture)(id[i]);
        if (p != 0) {
            Picture_SetData(self + 0x3260 + i * 0x100, p);
            Pane_SetPosXY(self + 0x3260 + i * 0x100, v[i][0], v[i][1]);
        } else {
            ((O24E754 *)(self + 0x3260 + i * 0x100))->vf10(0);
        }
    }
    Screen_AttachNode(self + 0x3860, ((void *(*)(void *, s32))Screen_GetLayer)(self, 0xC));
    Pane_SetRoot(self + 0x3860, 0);
    Picture_SetData(self + 0x3860, ((void *(*)(s32))PauseLineup_GetButtonPicture)(10));
    Pane_SetPosXY(self + 0x3860, v[5][0], v[5][1]);
    if (Match_GetChangeState()[0xA5] != 0 || Match_GetChangeState()[0xA6] != 0) {
        ((void (*)(void *, s32))DefenseSubMenu_SetResetEnabled)(self, 1);
    } else {
        ((void (*)(void *, s32))DefenseSubMenu_SetResetEnabled)(self, 0);
    }
    ListCursor_InitLine(self + 0x2E78, 6, 1, 0);
    if (!((*(u32 *)((void *(*)(void))Match_GetRules)() >> 6) & 1)) {
        ((void (*)(void *, s32))fn_1_82174)(self + 0x2E78, 0);
        ((void (*)(void *, s32))ListCursor_DisableEntry)(self + 0x2E78, 4);
    }
}
extern "C" void LineupColumn_GetPlate();
#pragma dont_inline off
#pragma inline_depth(8)
#pragma  cplusplus off
static inline u8 count24EA60(void *t) { return Lineup_CountStarters(t); }
#pragma  cplusplus reset
class V24EA60 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void *v14(s32);
    virtual void v18(); virtual void v1C(s32); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(void *);
};
class S24EA60 {
public:
    virtual void v008(); virtual void v00C(); virtual void v010(); virtual void v014();
    virtual void v018(); virtual void v01C(); virtual void v020(); virtual void v024();
    virtual void v028(); virtual void v02C(); virtual void v030(); virtual void v034();
    virtual void v038(); virtual void v03C(); virtual void v040(); virtual void v044();
    virtual void v048(); virtual void v04C(); virtual void v050(); virtual void v054();
    virtual void v058(); virtual void v05C(); virtual void v060(); virtual void v064();
    virtual void v068(); virtual void v06C(); virtual void v070(); virtual void v074();
    virtual void v078(); virtual void v07C(); virtual void v080(); virtual void v084();
    virtual void v088(); virtual void v08C(); virtual void v090(); virtual void v094();
    virtual void v098(); virtual void v09C(); virtual void v0A0(); virtual void v0A4();
    virtual void v0A8(); virtual void v0AC(); virtual void v0B0(); virtual void v0B4();
    virtual void v0B8(); virtual void v0BC(); virtual void v0C0(); virtual void v0C4();
    virtual void v0C8(); virtual void v0CC(); virtual void v0D0(); virtual void v0D4();
    virtual void v0D8(); virtual void v0DC(); virtual void v0E0(); virtual void v0E4();
    virtual void v0E8(); virtual void v0EC(); virtual void v0F0(); virtual void v0F4();
    virtual void v0F8(); virtual void v0FC(); virtual void v100(); virtual void v104();
    virtual void v108(); virtual void v10C(); virtual void v110(); virtual void v114();
    virtual void v118(); virtual void v11C(); virtual void v120(); virtual void v124();
    virtual void v128(); virtual void v12C(); virtual void v130(); virtual void v134();
    virtual void v138(); virtual void v13C(); virtual void v140(); virtual void v144();
    virtual void v148(); virtual void v14C();
    u8 pad4[0x2B34 - 4];
    void *list;
    u8 pad2B38[0x2E40 - 0x2B38];
    u8 sub[0x3194 - 0x2E40];
    void *p3194;
    s32 x3198;
    u8 pad319C[0x31AC - 0x319C];
    s32 count;
    s32 n31B0;
    s32 pad31B4;
    s32 n31B8;
};
extern "C" void MatchSub_BuildBenchList(void *, s32);
extern "C" void *Match_GetRowPlayer(void *, u8);
extern "C" u8 Match_GetRowPosition(void *, u8);
extern "C" void LineupColumn_GetPositionBadge();
extern "C" void *LineupColumn_GetFormIcon(void *, s32);
extern "C" void *LineupColumn_GetWarmUpGauge(void *, s32);
extern "C" void PositionBadge_SetPosition(void *, u8);
extern "C" u8 MatchSub_GetBenchCount(void);
extern "C" u8 MatchSub_GetBenchRow(u8);
extern "C" void FieldingSubMenu_FillBenchRow(void *, Unk2472D4Sub *, void *);
extern "C" void ScrollBar_SetCount(void *, s32);
/* Populates the starting fielders board and the available bench player list. */
extern "C" void FieldingSubMenu_FillLists(S24EA60 *self) {

    void *team = Match_GetFieldingTeam();
    s32 i;
    MatchSub_BuildBenchList(team, 0);
    self->count = count24EA60(team);
    for (i = 0; i < self->count; i++) {
        void *a = ((void *(*)(void *, u8))Match_MakeRowDisplayPlayer)(team, i);
        u8 *b = (u8 *)Match_GetRowPlayer(team, i);
        u8 c = Match_GetRowPosition(team, i);
        s32 d = ((u8 (*)(void *, u8))Match_GetRowForm)(team, i);
        ((V24EA60 *(*)(void *, s32))LineupColumn_GetPlate)(self->list, i)->v44(a);
        PositionBadge_SetPosition(((void *(*)(void *, s32))LineupColumn_GetPositionBadge)(self->list, i), c);
        FormIcon_SetPicture(LineupColumn_GetFormIcon(self->list, i), d);
        if (LineupColumn_GetWarmUpGauge(self->list, i) != 0) {
            ((void (*)(void *, u16))WarmUpGauge_SetValue)(LineupColumn_GetWarmUpGauge(self->list, i), *(u16 *)(*(u8 **)(b + 0x10) + 2));
        }
    }
    self->n31B8 = self->n31B0 = MatchSub_GetBenchCount();
    ((V24EA60 *)self->sub)->v1C(0);
    for (s32 j = 0; j < self->n31B0; j++) {
        u8 v = MatchSub_GetBenchRow(j);
        FieldingSubMenu_FillBenchRow(self, (Unk2472D4Sub *)((V24EA60 *)self->sub)->v14(j), (void *)v);
    }
    ScrollBar_SetCount(self->p3194, self->n31B8);
    if (self->x3198 > 0 && self->n31B8 - self->x3198 < 10) {
        self->v14C();
    }
}


/* Displays a bench player's name and condition icon in a fielding sub list row. */
extern "C" void FieldingSubMenu_FillBenchRow(void *arg0, Unk2472D4Sub *arg1, void *arg2) {
    void *p = Match_GetFieldingTeam();
    arg1->unk10(1);
    void *b = Match_MakeRowDisplayPlayer(p, arg2);
    PlayerRow_GetPlate(arg1)->vf44(b);
    s32 c = Match_GetRowForm(p, arg2);
    FormIcon_SetPicture(PlayerRow_GetFormIcon(arg1), c);
}

extern "C" int LineupPick_IsActive(u8 *);

/* Undoes fielding and bullpen substitutions and resets the bench list scroll position. */
extern "C" void FieldingSubMenu_ResetChanges(Unk248778 *arg0) {
    MatchSub_UndoFieldingChanges(arg0);
    MatchSub_UndoBullpenAndSubs();
    if (M2C_FIELD(arg0, s32 *, 0x3198) > 0) {
        M2C_FIELD(arg0, s32 *, 0x3198) = 0;
        Pane_SetY((u8 *)arg0 + 0x30B0, 0.0f);
    }
    DefenseSubMenu_SetResetEnabled((Unk24DEB0 *)arg0, 0);
    arg0->unkEC();
}
extern "C" int LineupPick_GetIndex(void *);
extern "C" int LineupPick_GetColumn(void *);
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V24ED48;
extern "C" {
extern "C" void Math_CopyVec4_F118();
extern "C" void CursorFrame_SetSize();
extern "C" void CursorFrame_SetSizeKind();
extern "C" void LineupColumn_GetPlate();
extern "C" void LineupColumn_GetPositionBadge();
extern "C" void FielderMenu_RefreshCards();
}
class O24ED48 { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); };
class L24ED48 { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void *v14(s32); virtual void v18(); virtual void v1C(s32); };
#define OBJS ((L24ED48 *)(self + 0x2E5C))
#define ALT ((L24ED48 *)(self + 0x2E40))
#define AT(n) OBJS->v14(n)
#define SHOW(n) ((O24ED48 *)AT(n))->v10(1)
#define KIND(n, k) ((void (*)(void *, s32))CursorFrame_SetSizeKind)(AT(n), k)
#define GETPOS(o) ((V24ED48 (*)(void *))Pane_GetWorldPos)(o)
#define SET(v) ((void (*)(void *, const V24ED48 &))Math_CopyVec4_F118)(&pos, v)
#define MOVE(o) Pane_SetPosXY(o, pos.x, pos.y)
#define LIST(f, n) ((void *(*)(void *, s32))f)(*(void **)(self + 0x2B34), n)
#pragma opt_optimizecontrolflow off
/* Positions the selection and held-player cursor frames across tabs, starters, positions, and bench. */
extern "C" void FieldingSubMenu_DrawCursor(u8 *self) {
    V24ED48 pos;
    Math_ClearVec4(&pos);
    OBJS->v1C(0);
    if (*(s32 *)(self + 0x31A0) == 0) {
        void *o;
        o = OBJS->v14(0);
        ((O24ED48 *)o)->v10(1);
        ((void (*)(void *, f32, f32))CursorFrame_SetSize)(o, 62.0f, 45.0f);
        SET(GETPOS(self + 0x3260 + (ListCursor_GetIndex(self + 0x2E78) << 8)));
        MOVE(o);
    } else if (*(s32 *)(self + 0x31A0) == 1) {
        switch (*(s32 *)(self + 0x31A4)) {
        case 0:
            if (LineupPick_IsActive(self + 0x31BC) != 0 && LineupPick_GetColumn(self + 0x31BC) == 2) {
                SET(GETPOS(PlayerRow_GetPlate(ALT->v14(LineupPick_GetIndex(self + 0x31BC)))));
                SHOW(1);
                KIND(1, 4);
                Pane_SetClipping(AT(1), 1);
                MOVE(AT(1));
            }
            SHOW(2);
            KIND(2, 5);
            SET(GETPOS(LIST(LineupColumn_GetPlate, *(s32 *)(self + 0x31A8))));
            MOVE(AT(2));
            break;
        case 1:
            if (LineupPick_IsActive(self + 0x31BC) != 0 && LineupPick_GetColumn(self + 0x31BC) == 1) {
                SET(GETPOS(LIST(LineupColumn_GetPositionBadge, LineupPick_GetIndex(self + 0x31BC))));
                SHOW(3);
                KIND(3, 2);
                MOVE(AT(3));
            }
            SET(GETPOS(LIST(LineupColumn_GetPositionBadge, *(s32 *)(self + 0x31A8))));
            SHOW(4);
            KIND(4, 2);
            MOVE(AT(4));
            break;
        case 2:
            if (LineupPick_IsActive(self + 0x31BC) != 0 && LineupPick_GetColumn(self + 0x31BC) == 0) {
                SET(GETPOS(LIST(LineupColumn_GetPlate, LineupPick_GetIndex(self + 0x31BC))));
                SHOW(1);
                KIND(1, 4);
                Pane_SetClipping(AT(1), 0);
                MOVE(AT(1));
            }
            SHOW(2);
            KIND(2, 4);
            SET(GETPOS(ALT->v14(*(s32 *)(self + 0x31A8) + *(s32 *)(self + 0x3198))));
            MOVE(AT(2));
            break;
        }
    }
    ((void (*)(u8 *))FielderMenu_RefreshCards)(self);
}
#pragma opt_optimizecontrolflow reset


extern "C" void ListCursor_SetIndex(void *, s32);
extern "C" int LineupPick_IsActive(u8 *);
extern "C" int LineupPick_GetColumn(void *);
/* Moves the cursor up within the starters, positions, or scrollable bench list on the fielding sub screen. */
extern "C" void FieldingSubMenu_MoveUp(Unk24E0DC *arg0) {
    s32 old = arg0->unk31A8;
    if (arg0->unk31A4 == 2) {
        if (arg0->vf134() && arg0->unk31A8 == 1) {
            arg0->vf14C();
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            return;
        }
        if (arg0->unk31A8 > 0) {
            arg0->unk31A8 = arg0->unk31A8 - 1;
        } else if (LineupPick_IsActive((u8 *)arg0 + 0x31BC)) {
            arg0->unk31A8 = 9;
            arg0->unk13C();
        } else {
            arg0->unk31A0 = 0;
            ListCursor_SetIndex(&arg0->unk2E78, 1);
        }
    } else {
        if (old > 0) {
            arg0->unk31A8 = old - 1;
        } else if (LineupPick_IsActive((u8 *)arg0 + 0x31BC)) {
            arg0->unk31A8 = 8;
        } else {
            arg0->unk31A0 = 0;
            ListCursor_SetIndex(&arg0->unk2E78, 0);
        }
    }
    if (old != arg0->unk31A8 || arg0->unk31A0 == 0) {
        arg0->unkF0();
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    }
}

#pragma opt_common_subs off
/* Moves the cursor down within the starters, positions, or scrollable bench list on the fielding sub screen. */
extern "C" void FieldingSubMenu_MoveDown(Unk24E0DC *arg0) {
    s32 old = arg0->unk31A8;
    if (arg0->unk31A4 == 2) {
        if (arg0->vf138() && arg0->unk31A8 == 8) {
            arg0->vf150();
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            return;
        }
        if (arg0->unk31A8 + *(s32 *)((u8 *)arg0 + 0x3198) < arg0->unk31B8 - 1) {
            arg0->unk31A8 = arg0->unk31A8 + 1;
        } else if (LineupPick_IsActive((u8 *)arg0 + 0x31BC) && LineupPick_GetColumn((u8 *)arg0 + 0x31BC) == 2) {
            arg0->unk31A8 = 0;
            arg0->unk13C();
        } else if (LineupPick_IsActive((u8 *)arg0 + 0x31BC)) {
            arg0->unk31A8 = 0;
            arg0->unk13C();
        } else {
            arg0->unk31A0 = 0;
            ListCursor_SetIndex(&arg0->unk2E78, 1);
        }
    } else {
        if (old < 8) {
            arg0->unk31A8 = old + 1;
        } else if (LineupPick_IsActive((u8 *)arg0 + 0x31BC)) {
            arg0->unk31A8 = 0;
        } else {
            arg0->unk31A0 = 0;
            ListCursor_SetIndex(&arg0->unk2E78, 0);
        }
    }
    if (old != arg0->unk31A8 || arg0->unk31A0 == 0) {
        arg0->unkF0();
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    }
}
#pragma opt_common_subs reset
/* Moves the cursor right between the starter, position, and bench columns on the fielding sub screen. */
extern "C" void FieldingSubMenu_MoveRight(Unk24E0DC *arg0) {
    u8 *p = (u8 *)arg0;
    s32 old = *(s32 *)(p + 0x31A4);
    if (LineupPick_IsActive(p + 0x31BC) == 0) {
        if ((s32)*(u32 *)(p + 0x31A4) != 1 || *(s32 *)(p + 0x31B8) != 0) {
            *(s32 *)(p + 0x31A4) = (*(s32 *)(p + 0x31A4) + 1) % 3;
            if (*(s32 *)(p + 0x31A4) == 2) {
                arg0->unk13C();
            } else if (*(s32 *)(p + 0x31A4) == 0) {
                if (*(s32 *)(p + 0x31A8) > 8) {
                    *(s32 *)(p + 0x31A8) = 8;
                }
            }
            if (old != *(s32 *)(p + 0x31A4)) {
                arg0->unkF0();
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
            }
        }
    }
}

/* Moves the cursor left between the starter, position, and bench columns on the fielding sub screen. */
extern "C" void FieldingSubMenu_MoveLeft(Unk24E0DC *arg0) {
    u8 *p = (u8 *)arg0;
    s32 old = *(s32 *)(p + 0x31A4);
    if (LineupPick_IsActive(p + 0x31BC) == 0) {
        if (*(s32 *)(p + 0x31A4) != 0 || *(s32 *)(p + 0x31B8) != 0) {
            *(s32 *)(p + 0x31A4) -= 1;
            if (*(s32 *)(p + 0x31A4) < 0) {
                *(s32 *)(p + 0x31A4) = 2;
            }
            if (*(s32 *)(p + 0x31A4) == 2) {
                arg0->unk13C();
            } else if (*(s32 *)(p + 0x31A4) == 1) {
                if (*(s32 *)(p + 0x31A8) > 8) {
                    *(s32 *)(p + 0x31A8) = 8;
                }
            }
            if (old != *(s32 *)(p + 0x31A4)) {
                arg0->unkF0();
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
            }
        }
    }
}
extern "C" u8 Match_GetRowPosition(void *, u8);
extern "C" void LineupPick_Clear(void *);
class C24F7B0 {
public:
    virtual int v8();
    virtual int vC();
    virtual int v10();
    virtual int v14();
    virtual int v18();
    virtual int v1C();
    virtual int v20();
    virtual int v24();
    virtual int v28();
    virtual int v2C();
    virtual int v30();
    virtual int v34();
    virtual int v38();
    virtual int v3C();
    virtual int v40();
    virtual int v44();
    virtual int v48();
    virtual int v4C();
    virtual int v50();
    virtual int v54();
    virtual int v58();
    virtual int v5C();
    virtual int v60();
    virtual int v64();
    virtual int v68();
    virtual int v6C();
    virtual int v70();
    virtual int v74();
    virtual int v78();
    virtual int v7C();
    virtual int v80();
    virtual int v84();
    virtual int v88();
    virtual int v8C();
    virtual int v90();
    virtual int v94();
    virtual int v98();
    virtual int v9C();
    virtual int vA0();
    virtual int vA4();
    virtual int vA8();
    virtual int vAC();
    virtual int vB0();
    virtual int vB4();
    virtual int vB8();
    virtual int vBC();
    virtual int vC0();
    virtual int vC4();
    virtual int vC8();
    virtual int vCC();
    virtual int vD0();
    virtual int vD4();
    virtual int vD8();
    virtual int vDC();
    virtual int vE0();
    virtual int vE4();
    virtual int vE8();
    virtual int vEC();
    virtual int vF0();
    virtual int vF4();
    virtual int vF8();
    virtual int vFC();
    virtual int v100();
    virtual int v104();
    virtual int v108();
    virtual int v10C();
    virtual int v110();
    virtual int v114();
    virtual int v118();
    virtual int v11C();
    virtual int v120();
    virtual int v124();
    virtual int v128();
    virtual int v12C();
    virtual int v130();
    virtual int v134();
    virtual int v138();
    virtual int v13C();
    virtual int v140();
    virtual int v144();
    virtual int v148();
    virtual int v14C();
    virtual int v150();
    virtual int v154();
    virtual int v158();
    virtual int v15C();
    virtual int v160();
    virtual int v164();
    virtual int v168();
    virtual int v16C();
    virtual int v170();
    virtual int v174();
    virtual int v178();
    virtual int v17C();
    virtual int v180();
    virtual int v184();
    virtual int v188();
    virtual int v18C();
    virtual int v190();
    virtual int v194();
    virtual int v198();
};
extern "C" void LineupPick_Set(void *, s32, s32);
/* Picks up a fielder or bench player, or completes a defensive substitution or position swap. */
extern "C" void FieldingSubMenu_PressAccept(u8 *obj) {
    void *team = Match_GetFieldingTeam();
    if (LineupPick_IsActive(obj + 0x31BC)) {
        if (((C24F7B0 *)obj)->v100()) {
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            ((C24F7B0 *)obj)->vEC();
            ((C24F7B0 *)obj)->v13C();
            LineupPick_Clear(obj + 0x31BC);
            DefenseSubMenu_SetResetEnabled((Unk24DEB0 *)obj, 1);
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
            return;
        }
    } else {
        s32 ok = 1;
        s32 idx = 0;
        s32 kind;
        if (*(s32 *)(obj + 0x31A4) == 0) {
            if (*(s32 *)(obj + 0x31B8) == 0) {
                ok = 0;
            } else {
                idx = *(s32 *)(obj + 0x31A8);
                kind = 0;
                *(s32 *)(obj + 0x31A4) = 2;
                *(s32 *)(obj + 0x31A8) = 0;
            }
        } else if (*(s32 *)(obj + 0x31A4) == 1) {
            if ((u8)Match_GetRowPosition(team, *(s32 *)(obj + 0x31A8)) == 10) {
                ok = 0;
            } else {
                idx = *(s32 *)(obj + 0x31A8);
                kind = 1;
            }
        } else if (*(s32 *)(obj + 0x31A4) == 2) {
            idx = *(s32 *)(obj + 0x31A8) + *(s32 *)(obj + 0x3198);
            kind = 2;
            *(s32 *)(obj + 0x31A4) = 0;
            *(s32 *)(obj + 0x31A8) = 0;
        }
        if (ok) {
            LineupPick_Set(obj + 0x31BC, idx, kind);
            Sound_PlayEffect(Engine_GetSound(), 0x100A);
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
            return;
        }
    }
    ((C24F7B0 *)obj)->vF0();
}


extern "C" int LineupPick_IsActive(u8 *);
extern "C" int LineupPick_GetColumn(void *);
extern "C" int LineupPick_GetIndex(void *);
extern "C" void LineupPick_Clear(void *);
extern "C" void ListCursor_SetIndex(void *, s32);
extern "C" u8 Match_GetRowPlayerIndex(void *, u8);
extern "C" u8 MatchSub_GetBenchRow(u8);
#pragma opt_common_subs off
/* Drops the currently picked player or returns cursor focus to the top tabs. */
extern "C" void FieldingSubMenu_PressCancel(Unk24E0DC *arg0) {
    if (LineupPick_IsActive((u8 *)arg0 + 0x31BC)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        LineupPick_Clear((u8 *)arg0 + 0x31BC);
    } else {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        arg0->unk31A0 = 0;
        ListCursor_SetIndex(&arg0->unk2E78, 0);
    }
    arg0->unkF0();
}

extern "C" s32 Match_FindRowOfPlayer(void *, u8);
extern "C" void MatchSub_ApplyFieldingSub(int, int);
extern "C" void MatchSub_SwapFieldingPositions(int, int);
#pragma cplusplus on
#pragma dont_inline on
/* Executes either a defensive position swap or a starter-bench substitution if allowed by match rules. */
extern "C" s32 FieldingSubMenu_TrySwap(Unk24E0DC *arg0) {
    void *p = Match_GetFieldingTeam();
    if (LineupPick_GetColumn((u8 *)arg0 + 0x31BC) == 1) {
        u8 a = arg0->unk31A8;
        u8 b = LineupPick_GetIndex((u8 *)arg0 + 0x31BC);
        if (arg0->vf10C(a, b)) {
            MatchSub_SwapFieldingPositions(a, b);
            return 1;
        }
    } else {
        s32 c = Match_FindRowOfPlayer(p, arg0->vf104());
        s32 d = Match_FindRowOfPlayer(p, arg0->vf108());
        if (arg0->vf110(c, d)) {
            s32 x = 0;
            s32 y = 0;
            if (arg0->unk31A4 == 0) {
                x = c;
                y = d;
            } else if (arg0->unk31A4 == 2) {
                x = d;
                y = c;
            }
            MatchSub_ApplyFieldingSub((u8)x, (u8)y);
            return 1;
        }
    }
    return 0;
}
#pragma dont_inline reset
#pragma cplusplus reset

extern "C" u8 Match_GetRowPosition(void *, u8);
extern "C" BOOL MatchSub_IsPitcherLocked(void *arg0);
/* Checks whether two starting players are allowed to trade defensive positions. */
extern "C" BOOL FieldingSubMenu_CanSwapPositions(void *arg0, u8 arg1, u8 arg2) {
    void *p = Match_GetFieldingTeam();
    if (Match_GetRowPosition(p, arg1) == 0xA || Match_GetRowPosition(p, arg2) == 0xA) {
        return 0;
    }
    if (MatchSub_IsPitcherLocked(p) != 0) {
        if (Match_GetRowPosition(p, arg1) == 1 || Match_GetRowPosition(p, arg2) == 1) {
            return 0;
        }
    }
    return 1;
}

/* Checks whether a bench player can legally replace a starting fielder. */
extern "C" BOOL FieldingSubMenu_CanSubPlayer(void *arg0, u8 arg1, u8 arg2) {
    void *p = Match_GetFieldingTeam();
    if (MatchSub_IsPitcherLocked(p) != 0) {
        if (Match_GetRowPosition(p, arg1) == 1 || Match_GetRowPosition(p, arg2) == 1) {
            return 0;
        }
    }
    if (Match_GetRowPosition(p, arg1) == 0xA && (Match_GetRowMark(p, arg1) & 2) == 0) {
        return 0;
    }
    if (Match_GetRowPosition(p, arg2) == 0xA && (Match_GetRowMark(p, arg2) & 2) == 0) {
        return 0;
    }
    return 1;
}

/* Returns the player index currently highlighted by the cursor on the fielding sub screen. */
extern "C" s32 FieldingSubMenu_GetFocusedPlayer(Unk24E0DC *arg0) {
    void *p = Match_GetFieldingTeam();
    s32 ret = -1;
    if (arg0->unk31A0 == 1) {
        if ((u32)arg0->unk31A4 <= 1) {
            ret = Match_GetRowPlayerIndex(p, arg0->unk31A8);
        } else if (arg0->unk31A4 == 2) {
            ret = Match_GetRowPlayerIndex(p, MatchSub_GetBenchRow(arg0->unk31A8 + *(s32 *)((u8 *)arg0 + 0x3198)));
        }
    }
    return ret;
}

/* Returns the player index currently picked up for swapping on the fielding sub screen. */
extern "C" s32 FieldingSubMenu_GetPickedPlayer(Unk24E0DC *arg0) {
    void *p = Match_GetFieldingTeam();
    s32 ret = -1;
    if (LineupPick_GetColumn((u8 *)arg0 + 0x31BC) == 0 || LineupPick_GetColumn((u8 *)arg0 + 0x31BC) == 1) {
        ret = Match_GetRowPlayerIndex(p, LineupPick_GetIndex((u8 *)arg0 + 0x31BC));
    } else if (LineupPick_GetColumn((u8 *)arg0 + 0x31BC) == 2) {
        ret = Match_GetRowPlayerIndex(p, MatchSub_GetBenchRow(LineupPick_GetIndex((u8 *)arg0 + 0x31BC)));
    }
    return ret;
}

/* Keeps the bench cursor row inside the visible window after a substitution or scroll. */
extern "C" void FieldingSubMenu_ClampBenchCursor(Unk24E0DC *arg0) {
    if (arg0->unk31A4 == 2) {
        if (arg0->unk31A8 == 0 && arg0->vf134()) {
            arg0->unk31A8 = 1;
        } else if (arg0->unk31A8 >= 9 && arg0->vf138()) {
            arg0->unk31A8 = 8;
        } else {
            s32 n = arg0->unk31B8;
            if (n > 0) {
                if (n > 10) {
                    n = 10;
                }
                if (arg0->unk31A8 > n - 1) {
                    arg0->unk31A8 = n - 1;
                }
            } else {
                arg0->unk31A8 = 0;
                arg0->unk31A4 = 0;
            }
        }
    }
}

#pragma opt_common_subs reset


extern "C" void DefenseSubMenu_Build(void);
extern "C" void DefenseSubMenu_LoadFiles(void);
extern "C" void DefenseSubMenu_Refresh(void);
extern "C" void DefenseSubMenu_ScrollDown(void);
extern "C" void DefenseSubMenu_ScrollUp(void);
extern "C" void DefenseSubMenu_StartBuild(void);
extern "C" void DefenseSubMenu_Update(void);
extern "C" void DefenseSubMenu_UpdateTopButtons(void);
extern "C" void FielderMenu_CanScrollDown(void);
extern "C" void FielderMenu_CanScrollUp(void);
extern "C" void FielderMenu_EndScroll(void);
extern "C" void FielderMenu_UpdateList(void);
extern "C" void LineupMenu_BuildParts(void);
extern "C" void LineupMenu_GetSide(void);
extern "C" void LineupMenu_GetTeam(void);
extern "C" void LineupMenu_UpdateSheet(void);
extern "C" void MenuScreen_BuildBackground(void);
extern "C" void MenuScreen_CompilePictures(void);
extern "C" void MenuScreen_OpenSheet(void);
extern "C" void Screen_EndSheet(void);
extern "C" void Screen_GoToNextScene(void);
extern "C" void Screen_IsEnterOver(void);
extern "C" void Screen_IsLeaveOver(void);
extern "C" void Screen_Resume(void);
extern "C" void Screen_SetNextScene(void);
extern "C" void Screen_ShowMainLayers(void);
extern "C" void Screen_StartSlideIn(void);
extern "C" void Screen_StartSlideOut(void);
extern "C" void Screen_Suspend(void);
extern "C" void Screen_UpdateEnter(void);
extern "C" void Screen_UpdateHide(void);
extern "C" void Screen_UpdateLeave(void);
extern "C" void Screen_UpdateReturn(void);
extern "C" void Screen_WaitFiles(void);
extern "C" void fn_1_10CA0(void);
extern "C" void fn_1_14320(void);
extern "C" void fn_1_14330(void);
extern "C" void fn_1_14334(void);
extern "C" void fn_1_14338(void);
extern "C" void fn_1_1433C(void);
extern "C" void fn_1_14340(void);
extern "C" void fn_1_14344(void);
extern "C" void fn_1_14348(void);
extern "C" void fn_1_230DD0(void);
extern "C" void fn_1_24DD28(void);
extern "C" void ScreenBase_UpdateDone(void);
extern "C" void ScreenBase_UpdateHelpOverlay(void);
extern "C" void ScreenBase_UpdateExtraState(void);
extern "C" void ScreenBase_OnSuspend(void);
extern "C" void ScreenBase_OnResume(void);
extern "C" void fn_1_F68F0(void);
const f32 lbl_1_rodata_204CC[5] = { 197.0f, 111.0f, 322.0f, 390.0f, 10.0f };
s32 lbl_1_data_645E0[1] = { 0x4000062c };

extern "C" void Screen_AreFilesReady(void);
extern "C" void Screen_ForgetChild(void);
extern "C" void Screen_RunState(void);
extern "C" void UpdateTask_TryCast(void);
void *lbl_1_data_645E4[85] = {
    0, 0, (void *)FieldingSubMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)FieldingSubMenu_Release, (void *)FieldingSubMenu_Init, (void *)Screen_AreFilesReady,
    (void *)DefenseSubMenu_LoadFiles, (void *)Screen_WaitFiles, (void *)DefenseSubMenu_StartBuild,
    (void *)DefenseSubMenu_Build, (void *)Screen_UpdateEnter, (void *)DefenseSubMenu_Update,
    (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)LineupMenu_UpdateSheet,
    (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348,
    (void *)fn_1_14344, (void *)DefenseSubMenu_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340,
    (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)FieldingSubMenu_OnLeave, (void *)fn_1_14338,
    (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver,
    (void *)FieldingSubMenu_SelectOption, (void *)FieldingSubMenu_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_F68F0, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)LineupMenu_BuildParts, (void *)LineupMenu_GetSide,
    (void *)LineupMenu_GetTeam, (void *)FieldingSubMenu_SetupFlags, (void *)FieldingSubMenu_BuildParts,
    (void *)FieldingSubMenu_FillLists, (void *)FieldingSubMenu_DrawCursor, (void *)FieldingSubMenu_BuildTopButtons,
    (void *)DefenseSubMenu_UpdateTopButtons, (void *)FielderMenu_UpdateList, (void *)FieldingSubMenu_TrySwap,
    (void *)FieldingSubMenu_GetFocusedPlayer, (void *)FieldingSubMenu_GetPickedPlayer,
    (void *)FieldingSubMenu_CanSwapPositions, (void *)FieldingSubMenu_CanSubPlayer, (void *)FieldingSubMenu_MoveUp,
    (void *)FieldingSubMenu_MoveDown, (void *)FieldingSubMenu_MoveLeft, (void *)FieldingSubMenu_MoveRight,
    (void *)FieldingSubMenu_PressAccept, (void *)FieldingSubMenu_PressCancel, (void *)fn_1_24DD28,
    (void *)FielderMenu_EndScroll, (void *)FielderMenu_CanScrollUp, (void *)FielderMenu_CanScrollDown,
    (void *)FieldingSubMenu_ClampBenchCursor, (void *)FieldingSubMenu_EnterFromBottom,
    (void *)FieldingSubMenu_EnterFromTop, (void *)FieldingSubMenu_ResetChanges, (void *)DefenseSubMenu_ScrollUp,
    (void *)DefenseSubMenu_ScrollDown
};
