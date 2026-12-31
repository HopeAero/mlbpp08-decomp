/* Functions from 0x005ED614 to 0x0060C988 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "unk8003E330.h"
#include "pair.h"
/* The match being set up (*gGameState), as Season mode's 0x80B6F00C fills it. */
#pragma cplusplus on
struct VDel5ED620 { virtual ~VDel5ED620(); };
#pragma cplusplus reset
#pragma cplusplus on
struct V6071A4 { virtual void vf08(int); };
#pragma cplusplus reset
extern void *lbl_1_data_154C98[];
extern void StandingsHelpPrompt_Destroy(void *, s32);
extern void Memory_Delete(void *);
#pragma cplusplus on
#define OBJ62B680_DEFINED
#pragma cplusplus reset
#pragma cplusplus on
class Obj603FD4;
typedef void (Obj603FD4::*Obj603FD4Fn)();
class Obj603FD4 {
public:
    char pad[0x50];
    u8 unk50;
    u8 unk51;
    u8 unk52;
    char pad2[1];
    Obj603FD4Fn pmf;
    char sub[4];
};
#pragma cplusplus reset
extern void *Memory_NewInHeap(s32, s32);
extern void *Memory_New(u32);
#define VT_FN(obj, off) ((*(void ***)(obj))[(off) / 4])
extern void Layout_LoadPoint(void *, s32, s32);
extern void Pane_SetRoot(void *, s32);
extern void Screen_AttachNode(void *, void *);
extern void Pane_SetPos(void *, void *);
extern void Picture_Load(void *, s32, s32);
#pragma cplusplus on
class Obj60A7B0 {
public:
    u8 pad0[0x38];
    int state;
};
typedef void (Obj60A7B0::*Obj60A7B0Fn)();
#pragma cplusplus reset

#pragma cplusplus on
struct VObj606088 {
    virtual void vf08(int);
    virtual void vf0C();
    virtual void vf10(int);
};
#pragma cplusplus reset
#define VCALL(o, off) (*(void (**)(void *, int))((u8 *)*(void **)(o) + (off)))


extern void Math_ClearVec4(void *);

#pragma cplusplus on
struct C5ED744 { void upd(); };
typedef void (C5ED744::*PM5ED744)();
#pragma inline_depth(8)
#pragma dont_inline off

#pragma dont_inline reset
#pragma inline_depth(smart)
#pragma cplusplus reset


extern void Memory_Delete(void *);
extern void Math_ClearVec4(void *);
extern void *Memory_New(u32);
extern void Pane_SetRoot(void *, s32);
#pragma dont_inline on


#pragma dont_inline reset


#pragma scheduling on

#pragma scheduling reset


#pragma cplusplus on


#pragma scheduling on

#pragma scheduling reset
#pragma cplusplus reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma inline_depth reset

#pragma cplusplus reset
#pragma inline_depth (smart)

extern void *Memory_New(u32);

extern void Memory_Delete(void*);


#pragma dont_inline on

#pragma dont_inline reset


extern void *Memory_New(u32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma cplusplus on
#pragma dont_inline reset
#pragma inline_depth reset

#pragma cplusplus reset
#pragma dont_inline on
#pragma inline_depth (smart)

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

extern void Memory_Delete();

#pragma dont_inline reset


#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma use_lmw_stmw on
#pragma dont_inline off
#pragma inline_depth(8)

#pragma inline_depth(0)
#pragma use_lmw_stmw reset
#pragma dont_inline reset


#pragma cplusplus on
#pragma inline_depth (smart)

#pragma cplusplus reset
#pragma inline_depth (0)


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma dont_inline on
#pragma dont_inline reset


#pragma cplusplus on
#ifndef OBJ62B680_DEFINED
#endif

#pragma cplusplus reset


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma use_lmw_stmw on

#pragma use_lmw_stmw on


extern void Memory_Delete(void *);


void Memory_Delete(void *);


/* Texture and position ids of StandingsHeading_SetDivision's two pictures: they start their original file's .data. */
#pragma cplusplus on
extern "C" {
u32 lbl_1_data_154C20[3][4] = {
    { 0x40028F54, 0x40028F9C, 0x40028EC4, 0x40028D5C },
    { 0x40028F0C, 0x40028FE4, 0x40028E7C, 0x40028D14 },
    { 0, 0, 0, 0x40028DA4 },
};
u32 lbl_1_data_154C50[3] = { 0x40028E34, 0x40028DEC, 0 };
u32 lbl_1_data_154C60[2] = { 0x40028A40, 0x40028A44 };
u32 lbl_1_data_154C68[4] = { 0x40028A60, 0x40028A60, 0x40028A60, 0x40028A5C };
u32 lbl_1_data_154C78[3] = { 0x40028A58, 0x40028A58, 0x40028A5C };
u32 lbl_1_data_154C88[2] = { 0x40028A50, 0x40028A54 };
u32 lbl_1_data_154C90[2] = { 0x40028A48, 0x40028A4C };
}
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma cplusplus on
extern "C" void *Memory_New(u32);
extern "C" void Screen_AttachNode(void *, void *);
extern "C" void Picture_Load(void *, s32, s32);

#pragma function_align 4

#pragma function_align reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma dont_inline off
#pragma inline_depth(8)


#pragma dont_inline reset
#pragma inline_depth reset


#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma cplusplus reset


#pragma use_lmw_stmw off
#pragma use_lmw_stmw reset


#pragma scheduling off

#pragma scheduling reset


#pragma scheduling once

#pragma scheduling reset


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


/* Raises one ability of a CPU team's player picked by Growth_ImproveCpuTeam. */


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma cplusplus on
#pragma inline_depth (smart)

#pragma cplusplus reset
#pragma inline_depth (smart)


extern void *Memory_New(u32);


#pragma dont_inline off

#pragma dont_inline reset


/* Weather rolled for a scheduled game at `stadium` (Season_RollDayWeather keeps it in the top 6 flag bits
 * of the schedule entry): 0 none, else 1 (one roll in five) or 2. The chance, out of 15, is
 * lbl_1_rodata_3E018[stadium][month - 4]: rows of 7 months (April..October), row 0 unused, rows
 * 1..37 = stadiums BAL..ml01. Nothing when SeasonOptions_IsRainOn() is off. */

/* Stadium number for a game whose home team is the slot `team` (0..0x1F, or the All-Star slots
 * 0x21/0x25). In spring training (tramo 7, 1-18 March) it is the camp's region: camp 2 (Cactus
 * League) -> Chase Field (26), else (Grapefruit) Tropicana Field (4) or Dolphin Stadium (16) by the
 * parity of the game's schedule slot (state +0xA, set by Season_PrepareMatch); Season_SetMatchRules then replaces
 * it with org03/ml01 for the match itself. Otherwise the slot's park (Season_GetTeamStadium). */

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline off
#pragma inline_depth(8)

#pragma inline_depth(smart)
#pragma dont_inline reset


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma opt_lifetimes off

#pragma opt_lifetimes reset


#pragma dont_inline off

#pragma dont_inline reset
#pragma dont_inline off
#pragma inline_depth(8)
#pragma dont_inline off
#pragma auto_inline on
#pragma inline_depth(8)

#pragma function_align 4

#pragma inline_depth(smart)
#pragma auto_inline reset
#pragma dont_inline reset
#pragma function_align reset

#pragma inline_depth reset
#pragma dont_inline reset

#pragma function_align 4
#pragma function_align reset


#pragma opt_propagation off
#pragma legacy_struct_alignment on

#pragma legacy_struct_alignment reset
#pragma opt_propagation reset


#pragma opt_propagation off
#pragma dont_inline off
#pragma inline_depth(8)

#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma opt_propagation reset


#pragma cplusplus on

#pragma cplusplus on

#pragma use_lmw_stmw on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma use_lmw_stmw reset

extern "C" s32 Rect_GetWidth(void *);
extern "C" void SeasonLayout_GetIntegerBounds(void *, s32, u32, u32);

#pragma dont_inline on

#pragma dont_inline reset


#pragma cplusplus reset

#pragma cplusplus reset

extern void *lbl_1_data_154C98[];
extern void *StandingsHelpPrompt_Create(void *);
void *StandingsHeading_Create(void *arg0);
#pragma cplusplus on
struct V607268 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C();
};

#pragma cplusplus reset

/* Prepares the heading of the standings: league and division. */
void *StandingsHeading_Create(void *arg0) {
    StandingsHelpPrompt_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_154C98);
    M2C_FIELD(arg0, s32 *, 0x164) = 0;
    M2C_FIELD(arg0, s32 *, 0x168) = 0;
    return arg0;
}

#pragma cplusplus on
/* Puts away the heading of the standings. */
extern "C" void *StandingsHeading_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        V6071A4 *obj = *(V6071A4 **)((char *)arg0 + 0x168);
        *(void **)arg0 = ((u8 *)lbl_1_data_154C98);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)((char *)arg0 + 0x168) = 0;
        }
        obj = *(V6071A4 **)((char *)arg0 + 0x164);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)((char *)arg0 + 0x164) = 0;
        }
        StandingsHelpPrompt_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on
/* Makes the heading of the standings. */
extern "C" void *StandingsHeading_New(void *arg0) {
    void *p = Memory_New(0x170);
    if (p != 0) {
        p = StandingsHeading_Create(p);
    }
    if (p != 0) {
        Screen_AttachNode(p, arg0);
        ((V607268 *)p)->vf4C();
    }
    return p;
}

#pragma cplusplus on
extern "C" void StandingsHelpPrompt_Build(void *);
extern "C" void PageArrows_MoveIconsToLayout(void *, s32, void *);
extern "C" void SeasonHelpArrows_SetButtonPositions(void *, s32, void *);
extern "C" void StandingsHelpPrompt_SetPromptVisible(void *, s32);
extern "C" void *Picture_Create(void *);
extern "C" void Picture_SetAutoPos(void *, s32);
extern "C" void SeasonLayout_GetIntegerBounds(void *, s32, u32, u32);
extern "C" s32 Rect_GetWidth(void *);
extern "C" void StandingsHelpPrompt_UpdatePrompt(void *, f32);
/* Builds the heading of the standings with its two pictures and its frame. */
extern "C" void StandingsHeading_Build(u8 *arg0) {
    void *p;
    s32 size[4];
    StandingsHelpPrompt_Build(arg0);
    PageArrows_MoveIconsToLayout(arg0, 0xD2F, lbl_1_data_154C88);
    SeasonHelpArrows_SetButtonPositions(arg0, 0xD2F, lbl_1_data_154C90);
    StandingsHelpPrompt_SetPromptVisible(arg0, 1);
    p = Memory_New(0x100);
    if (p != 0) {
        p = Picture_Create(p);
    }
    *(void **)(arg0 + 0x164) = p;
    Screen_AttachNode(p, arg0);
    Pane_SetRoot(*(void **)(arg0 + 0x164), 0);
    Picture_SetAutoPos(*(void **)(arg0 + 0x164), 0);
    p = Memory_New(0x100);
    if (p != 0) {
        p = Picture_Create(p);
    }
    *(void **)(arg0 + 0x168) = p;
    Screen_AttachNode(p, arg0);
    Pane_SetRoot(*(void **)(arg0 + 0x168), 0);
    Picture_SetAutoPos(*(void **)(arg0 + 0x168), 0);
    SeasonLayout_GetIntegerBounds(size, 0xD2F, lbl_1_data_154C60[0], lbl_1_data_154C60[1]);
    StandingsHelpPrompt_UpdatePrompt(arg0, Rect_GetWidth(size));
}
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on
/* Writes on the heading which league and division are shown. */
extern "C" void StandingsHeading_SetDivision(u8 *arg0, s32 arg1, s32 arg2) {
    f32 pos[4] __attribute__((aligned(16)));
    s32 off;
    s32 cell;
    u8 *cells;
    Math_ClearVec4((char *)pos);
    if (arg1 < 2 && arg2 < 3) {
        off = arg1 * 4;
        Picture_Load(*(void **)(arg0 + 0x164), 0xD2F, *(u32 *)((u8 *)lbl_1_data_154C50 + off));
        Layout_LoadPoint((char *)pos, 0xD2F, *(u32 *)((u8 *)lbl_1_data_154C78 + off));
        Pane_SetPos(*(void **)(arg0 + 0x164), pos);
        (*(VObj606088 **)(arg0 + 0x164))->vf10(1);
    } else {
        (*(VObj606088 **)(arg0 + 0x164))->vf10(0);
    }
    off = arg2 * 4;
    cells = (u8 *)lbl_1_data_154C20;
    cell = off + arg1 * 0x10;
    Picture_Load(*(void **)(arg0 + 0x168), 0xD2F, *(u32 *)(cells + cell));
    Layout_LoadPoint((char *)pos, 0xD2F, *(u32 *)((u8 *)lbl_1_data_154C68 + off));
    Pane_SetPos(*(void **)(arg0 + 0x168), pos);
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset

extern void *ScheduleMaker_Create(void *);
extern void ScheduleMaker_Init(void *);
/* Makes the generator of the season's schedule. */
void *ScheduleMaker_New(void) {
    void *p = (void *)Memory_NewInHeap(0x60bc, 1);
    if (p != 0) {
        p = ScheduleMaker_Create(p);
    }
    ScheduleMaker_Init(p);
    return p;
}

#pragma cplusplus on
extern "C" void ScheduleMaker_Free(void *obj) {
    if (obj != 0) {
        delete (VDel5ED620 *)obj;
    }
}

/* Prepares the lists of the schedule generator: 245 days and the rounds of each kind. */
void *ScheduleMaker_Create(void *arg0);

#pragma cplusplus reset


#pragma dont_inline on
#pragma dont_inline reset


#pragma opt_lifetimes off
#pragma opt_common_subs off
#pragma dont_inline on
#pragma opt_loop_invariants off
/* Leaves the generator ready: lists empty and the teams of each division and league shuffled in two halves. */
void ScheduleMaker_Init(void *__restrict arg0);

#pragma opt_loop_invariants reset
#pragma dont_inline reset
#pragma opt_common_subs reset
#pragma opt_lifetimes reset


#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset


#pragma pool_data on
#pragma pool_data reset


#pragma opt_common_subs off
#pragma opt_loop_invariants off

#pragma opt_loop_invariants reset
#pragma opt_common_subs reset


#pragma cplusplus on
#pragma peephole off

#pragma peephole reset
#pragma cplusplus reset


extern void Screen_AttachNodeAt(void);
extern void SeasonHelpArrows_PlayTabSound(void);
extern void SeasonHelpArrows_SyncIconVisibility(void);
extern void PageArrows_MoveLeft(void);
extern void PageArrows_MoveRight(void);
extern void PageArrows_SetIndex(void);
extern void SeasonHelpArrows_InitCount(void);
extern void Node_SetVisible(void);
extern void Node_DrawEntry(void);
extern void Node_DrawChildren(void);
extern void Pane_TryCast(void);
extern void Pane_GetLocalRect(void);
extern void Pane_Update(void);
extern void Pane_Draw(void);
extern void Pane_UpdateMatrix(void);
extern void Pane_ClearChanged(void);
extern void Pane_StartClip(void);
extern void Pane_EndClip(void);


#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset


#pragma cplusplus on
extern "C" void Memory_Delete(void *);
#pragma cplusplus reset


#pragma opt_optimizecontrolflow off
void *lbl_1_data_154C98[22] = {
    0, 0, (void *)StandingsHeading_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)SeasonHelpArrows_InitCount,
    (void *)PageArrows_SetIndex, (void *)PageArrows_MoveLeft, (void *)PageArrows_MoveRight, (void *)StandingsHeading_Build,
    (void *)SeasonHelpArrows_SyncIconVisibility, (void *)SeasonHelpArrows_PlayTabSound
};
#pragma explicit_zero_data on
#pragma explicit_zero_data reset


#pragma opt_optimizecontrolflow reset


#pragma cplusplus on

#pragma dont_inline on
#pragma dont_inline reset
#pragma cplusplus reset


#pragma use_lmw_stmw on

#pragma use_lmw_stmw on
#pragma dont_inline reset

#pragma use_lmw_stmw reset


#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
