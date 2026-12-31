/* Functions from 0x005E3664 to 0x005E4200 of ovl_main. */
#include "common.h"

#include "unk8003E330.h"
#include "pair.h"
/* Layout ids (file 0x714) of the gauge set up by BracketSegment_PlaceFirst and BracketSegment_Place: start/end pairs, then positions per kind. */
extern void *AllStarVotesPanel_Create(void *, void *, void *);
extern void PlayerRowHolder_Destroy();
extern void NumberTextHolder_Destroy();
extern void PanelHolder_Destroy();
extern void ComposedPictureHolder_Destroy();
extern void Picture_Destroy();
#pragma cplusplus on
struct Obj5DAE4C {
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
    virtual void vfE8(); virtual void vfEC(); virtual void vfF0(); virtual void vfF4();
    virtual void vfF8(); virtual void vfFC(); virtual void vf100(); virtual void vf104();
    virtual void vf108(); virtual void vf10C(); virtual void vf110(); virtual void vf114();
    virtual void vf118(); virtual void vf11C(); virtual void vf120(); virtual void vf124();
    virtual void vf128(); virtual void vf12C(); virtual void vf130(); virtual void vf134();
    virtual void vf138(); virtual void vf13C(); virtual void vf140(); virtual void vf144();
    virtual void vf148(); virtual void vf14C(); virtual void vf150(); virtual void vf154();
    virtual void vf158(); virtual void vf15C(); virtual void vf160(); virtual void vf164();
    virtual void vf168(); virtual void vf16C(); virtual void vf170(); virtual void *vf174();
    virtual void *vf178(); virtual void *vf17C(); virtual void *vf180(); virtual void vf184();
    virtual void vf188(); virtual void vf18C(); virtual void vf190(); virtual void vf194();
    virtual void vf198(); virtual s32 vf19C(); virtual void vf1A0();
    char pad4[0x2B94]; void *m2B98; void *m2B9C; void *m2BA0; void *m2BA4; s32 m2BA8; void *m2BAC; void *m2BB0; void *m2BB4;
};
typedef void (Obj5DAE4C::*Obj5DAE4CFn)();
#pragma cplusplus reset
s32 Season_GetYearIndex(void);
int AllStar_GetHostLeague(s32);

typedef struct { s32 a, b, c; } fn_1_1B812C_vec;
extern void Memory_Delete(void *);

extern void Memory_Delete(void *);
#pragma cplusplus on
class Obj5D3D7C;
typedef void (Obj5D3D7C::*Obj5D3D7CFn)();
class Obj5D3D7C {
public:
    char pad[0x38];
    Obj5D3D7CFn pmf;
    char pad2[0x16C - 0x38 - 12];
    char sub[4];
};
#pragma cplusplus reset


extern void *Memory_New(s32);


extern void Memory_Delete(void *);
extern void Task_Start(void *, s32, s32);
void UpdateTask_End_4B1C(void *);
#pragma dont_inline on


#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset


/* New salary from the raise percent: service boosts (Contract_ScaleRaise), rounding
   of the percent, pre-arbitration ceiling, then clamp to 390..30000 and give
   back the percent that the clamped salary really means. */
#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma cplusplus reset

#pragma dont_inline reset


extern void Screen_AttachNode(void *, void *);
extern void Pane_SetRoot(void *, s32);


#pragma dont_inline on
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset


#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma optimize_for_size on
#pragma optimize_for_size reset
#pragma opt_propagation off
#pragma opt_propagation reset


#pragma dont_inline on

#pragma dont_inline reset

extern void __construct_array(void *, void *, void *, s32, s32);
extern void __destroy_arr(void *, void *, s32, s32);

#pragma scheduling off


#pragma scheduling reset

#pragma dont_inline on


#pragma opt_lifetimes off
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma opt_lifetimes reset

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset
#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma dont_inline reset


/* Free-agent market: every player of every team who becomes a free agent
   this winter (Contract_WillBeFreeAgent with 0 years) gets a market row with his
   requested salary and a CPU contract length (Contract_PickYears). */
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma use_lmw_stmw on
#pragma dont_inline on
#pragma dont_inline reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on


#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


extern void __construct_array(void *, void *, void *, s32, s32);
extern void __destroy_arr(void *, void *, s32, s32);


#pragma dont_inline on

#pragma dont_inline reset
#pragma dont_inline on

#pragma dont_inline reset


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma use_lmw_stmw reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma dont_inline reset


s32 Season_GetYearIndex(void);
int AllStar_GetHostLeague(s32);


#pragma opt_propagation off
#pragma dont_inline on

#pragma dont_inline reset
#pragma opt_propagation reset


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


#pragma inline_depth(0)

#pragma inline_depth(1000)


#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma opt_common_subs off
#pragma opt_loop_invariants off
#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma opt_loop_invariants reset
#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma opt_lifetimes off
#pragma opt_propagation off
#pragma dont_inline on

#pragma dont_inline reset
#pragma opt_propagation reset
#pragma opt_lifetimes reset


#pragma use_lmw_stmw on

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw on
#pragma scheduling 7400

#pragma use_lmw_stmw reset
#pragma scheduling reset


#pragma dont_inline on
#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma cplusplus on
#pragma dont_inline on
#pragma opt_common_subs off
#pragma opt_loop_invariants off

#pragma opt_loop_invariants reset
#pragma opt_common_subs reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma scheduling off

#pragma scheduling reset

#pragma scheduling reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset


void UpdateTask_End_4B1C(void *);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline reset


#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma peephole off

#pragma peephole reset

#pragma dont_inline on
/* Is day `arg1` inside the tramo {first, last} (days of the year, gSeasonPeriods)? A tramo with
 * first >= last wraps the new year: first..Dec 31 and Jan 1..last. */

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma cplusplus on
extern "C" s32 Season_GetYearIndex(void);

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on


#pragma use_lmw_stmw on

#pragma optimize_for_size reset

#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma use_lmw_stmw off

#pragma use_lmw_stmw on

#pragma optimize_for_size reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma use_lmw_stmw on

#pragma cplusplus reset


#pragma use_lmw_stmw reset

#pragma cplusplus reset


#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset


#pragma optimize_for_size on
#pragma dont_inline on

#pragma dont_inline reset
#pragma optimize_for_size reset
#pragma cplusplus on

#pragma use_lmw_stmw on
#pragma function_align 4

#pragma function_align reset
#pragma use_lmw_stmw reset
#pragma optimize_for_size reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset


#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma optimize_for_size off
#pragma cplusplus on
#pragma inline_depth(0)

#pragma inline_depth(1000)
#pragma cplusplus reset
#pragma optimize_for_size reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset

extern void *Memory_New(s32);
extern void Task_Start(void *, s32, s32);
extern void __construct_array(void *, void *, void *, s32, s32);
extern void __destroy_arr(void *, void *, s32, s32);

#pragma dont_inline on

#pragma dont_inline reset


#pragma cplusplus on
#pragma opt_common_subs off


#pragma opt_common_subs reset
#pragma cplusplus reset


#pragma cplusplus on
#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma opt_lifetimes off

#pragma dont_inline reset
#pragma opt_lifetimes reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus on

#pragma function_align 4
#pragma use_lmw_stmw on

#pragma function_align reset
#pragma use_lmw_stmw reset

#pragma dont_inline on
#pragma opt_lifetimes off
#pragma use_lmw_stmw on

#pragma opt_lifetimes reset
#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma cplusplus reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset


extern void *Memory_New(s32);
extern void Task_Start(void *, s32, s32);

#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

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


#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma scheduling off

#pragma scheduling reset

#pragma cplusplus reset


#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset


#pragma cplusplus on
struct Obj5DECAC {
    char pad[0x2ba4];
    void (Obj5DECAC::*pmf)();
};
typedef void (Obj5DECAC::*Obj5DECAC_PMF)();
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset


/* The screen SkipDaysMenu_Build builds: its virtual slots from 0xF0 on. */


#pragma dont_inline on

#pragma dont_inline reset


#pragma cplusplus on
class Cls5E00F0 {
public:
    void SkipDaysMenu_StepFinish();
    void SkipDaysMenu_StepBegin();
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62();
    virtual s32 q104();
    virtual s32 q108();
    virtual s32 q10C();
};
typedef void (Cls5E00F0::*Fn5E00F0)();


#pragma cplusplus reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on


#pragma cplusplus reset


#pragma optimize_for_size off


#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset


#pragma optimization_level 4
#define CAP(x) ((x) + 3 > 7 ? 7 : (x) + 3)
#pragma optimization_level reset


#pragma function_align 4
#pragma opt_lifetimes off
#pragma opt_lifetimes reset
#pragma function_align reset

extern void fn_1_457928(void);
extern void InsertPanel_Update(void *arg0);
extern void InsertPanel_StepNone(void);
extern void InsertPanel_StepDone(void);
extern void InsertPanel_FreeFiles(u8 *arg0);
extern u8 InsertPanel_IsStepDone(void *arg0);
extern void *AllStarVotesPanel_Destroy(void *arg0, int arg1);
extern void AllStarVotesPanel_Build(u8 *self_);
extern void AllStarVotesPanel_RequestFiles(void *arg0);
extern void AllStarVotesPanel_ShowPage(u8 *self);
extern void TalkPanel_StepEnter(void);
extern void TalkPanel_UpdateOpen(void);
extern void TalkPanel_StepLeave(void);
extern void TalkPanel_StartEnter(void);
extern void TalkPanel_StartLeave(void);
extern void TalkPanel_TurnPage(void);
extern void TalkPanel_HasMorePages(void);
extern void TalkPanel_NeedsAccept(void);
extern void EventPanel_LoadFiles();
extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);


#pragma function_align 4
#pragma function_align reset


#pragma scheduling off


#pragma scheduling reset
#pragma scheduling off

#pragma scheduling on
#pragma scheduling reset

#pragma scheduling on
#pragma scheduling reset
#pragma scheduling on
#pragma scheduling reset
#pragma cplusplus on
#pragma scheduling on
extern "C" void InsertPanel_Update(void *arg0);
#pragma scheduling reset
#pragma cplusplus reset
void InsertPanel_StepNone(void);

#pragma scheduling reset


void InsertPanel_StepDone(void);

#pragma dont_inline on
void InsertPanel_FreeFiles(u8 *arg0);
#pragma dont_inline reset


u8 InsertPanel_IsStepDone(void *arg0);


#pragma dont_inline on


#pragma dont_inline reset


#pragma cplusplus on
class Obj5E2E7C {
public:
    u8 pad0[0x5c];
    int state;
};
typedef void (Obj5E2E7C::*Obj5E2E7CFn)();


#pragma cplusplus reset


#pragma dont_inline on


#pragma scheduling off

#pragma scheduling reset


#pragma cplusplus on

#pragma scheduling reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma scheduling reset


 


extern void EventPanel_Create(void *);
extern void PanelHolder_Init(void *, s32);
extern void PlayerRowHolder_InitNull();
extern void NumberTextHolder_InitNull();
extern void PanelHolder_InitNull();
extern void ComposedPictureHolder_InitNull();
extern void Picture_Create();
extern void *lbl_1_data_1520D8[];
void *AllStarVotesPanel_Create(void *arg0, void *arg1, void *arg2) {
    EventPanel_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_1520D8);
    __construct_array((u8 *)arg0 + 0x19C, PlayerRowHolder_InitNull, PlayerRowHolder_Destroy, 4, 0xE);
    __construct_array((u8 *)arg0 + 0x1D4, NumberTextHolder_InitNull, NumberTextHolder_Destroy, 4, 0xE);
    PanelHolder_Init((u8 *)arg0 + 0x20C, 0);
    __construct_array((u8 *)arg0 + 0x210, PanelHolder_InitNull, PanelHolder_Destroy, 4, 4);
    __construct_array((u8 *)arg0 + 0x220, ComposedPictureHolder_InitNull, ComposedPictureHolder_Destroy, 4, 4);
    __construct_array((u8 *)arg0 + 0x270, Picture_Create, Picture_Destroy, 0x100, 4);
    return arg0;
}

extern void Picture_Destroy();
extern void ComposedPictureHolder_Destroy();
extern void PanelHolder_Destroy();
extern void NumberTextHolder_Destroy();
extern void PlayerRowHolder_Destroy();
extern void EventPanel_Destroy();
extern void Memory_Delete();
void *AllStarVotesPanel_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        __destroy_arr((u8 *)arg0 + 0x270, Picture_Destroy, 0x100, 4);
        __destroy_arr((u8 *)arg0 + 0x220, ComposedPictureHolder_Destroy, 4, 4);
        __destroy_arr((u8 *)arg0 + 0x210, PanelHolder_Destroy, 4, 4);
        PanelHolder_Destroy((u8 *)arg0 + 0x20C, -1);
        __destroy_arr((u8 *)arg0 + 0x1D4, NumberTextHolder_Destroy, 4, 0xE);
        __destroy_arr((u8 *)arg0 + 0x19C, PlayerRowHolder_Destroy, 4, 0xE);
        EventPanel_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void *AllStarVotesPanel_New(void *arg0, void *arg1, void *arg2) {
    void *p = Memory_New(0x6A0);
    if (p != 0) {
        p = AllStarVotesPanel_Create(p, arg1, arg2);
    }
    if (p != 0) {
        Task_Start(p, (s32)arg0, -1);
    }
    return p;
}
#pragma dont_inline off
#pragma cplusplus on
class V5E38B4 { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(f32, f32); };
static inline void p5E38B4(void *o, s32 a, s32 b) { ((V5E38B4 *)o)->v3C(a, b); }
#pragma cplusplus reset
typedef struct { u32 a, b, c; } T5E38B4;
typedef struct { s16 x, y; } P5E38B4;
typedef struct {
    u8 pad0[0x19C]; void *pieces[14]; void *digits[14]; void *panel; void *rows[4]; void *lists[4]; u8 pad230[0x40];
    u8 pictures[4][0x100]; u8 pad670[0xC]; P5E38B4 pos; P5E38B4 step; s32 x684; u8 x688[4]; s32 count; s32 rowX; s32 rowY; s32 moveX; s32 moveY;
} S5E38B4;
extern const u32 lbl_1_rodata_3D808[4];
int Pane_SetPosXY();
s16 *Layout_GetPlace(s32, s32);

const u32 lbl_1_rodata_3D808[4] = { 0x40000090, 0x40000098, 0, 0 };
void AllStarVotesPanel_Build(u8 *self_) {
    S5E38B4 *self = (S5E38B4 *)self_;
    s16 *p;
    s32 x;
    s32 y;
    s32 x2;
    s32 h;
    s32 i;
    s32 count;
    s32 kind;
    EventPanel_Build(self);
    TalkPanel_ShowBack(self, 0);
    p = Layout_GetPlace(0x111E, 0x400000C0);
    x = p[0];
    y = p[1];
    p = Layout_GetPlace(0x111E, 0x400000BC);
    x -= p[0];
    y -= p[1];
    PanelHolder_Set(&self->panel, Screen_CreatePanel(TalkPanel_GetContent(self), 0));
    Pane_SetRoot((void *)PanelHolder_Access(&self->panel), 0);
    p5E38B4((void *)PanelHolder_Access(&self->panel), x, y);
    p = Layout_GetPlace(0x111E, 0x400000C8);
    x = p[0];
    y = p[1];
    p = Layout_GetPlace(0x111E, 0x400000C4);
    x -= p[0];
    y -= p[1];
    self->moveX = x;
    self->moveY = y;
    p = Layout_GetPlace(0x111E, 0x400000AC);
    x2 = p[0];
    x = p[1];
    p = Layout_GetPlace(0x111E, 0x400000A8);
    x2 -= p[0];
    x -= p[1];
    self->rowX = x2;
    self->rowY = x;
    p = Layout_GetPlace(0x111E, 0x400000B0);
    self->pos.x = p[0];
    self->pos.y = p[1];
    p = Layout_GetPlace(0x111E, 0x400000B8);
    self->step.x = p[0];
    p = Layout_GetPlace(0x111E, 0x400000B4);
    self->step.y = p[1];
    self->step.x -= self->pos.x;
    self->step.y -= self->pos.y;
    for (i = 0; i < 4; i++) {
        PanelHolder_Set(&self->rows[i], Screen_CreatePanel(PanelHolder_Get(&self->panel), 1));
        Pane_SetRoot((void *)PanelHolder_Access(&self->rows[i]), 0);
        p5E38B4((void *)PanelHolder_Access(&self->rows[i]), x2, x);
        ((void(*)(s32, f32, f32))Pane_SetPosXY)(PanelHolder_Access(&self->rows[i]), self->pos.x + i % 2 * self->step.x, self->pos.y + i / 2 * self->step.y);
    }
    for (i = 0; i < 4; i++) {
        ComposedPictureHolder_Set(&self->lists[i], SurfBuilder_Create(0x40));
        Screen_AttachNode(self->pictures[i], (void *)PanelHolder_Get(&self->rows[i]));
        Pane_SetRoot(self->pictures[i], 0);
    }
    {
        T5E38B4 t = (*(T5E38B4 *)lbl_1_rodata_3D808);
        p = Layout_GetPlace(0x111E, 0x40000094);
        h = p[1];
        p = Layout_GetPlace(0x111E, 0x40000090);
        h -= p[1];
        self->x684 = h;
        for (i = 0; i < 14; i++) {
            PlayerRowHolder_Set(&self->pieces[i], PlayerNameCard_New(PanelHolder_Get(&self->rows[0])));
            Pane_SetRoot((void *)PlayerRowHolder_Get(&self->pieces[i]), 0);
            PlayerNameCard_PlaceParts(PlayerRowHolder_Get(&self->pieces[i]), 0x111E, &t);
        }
    }
    p = Layout_GetPlace(0x111E, 0x400000A4);
    fn_1_71920(self->x688, Layout_GetPlace(0x111E, 0x400000A0));
    for (i = 0; i < 14; i++) {
        NumberTextHolder_Set(&self->digits[i], NumberText_Create(PanelHolder_Get(&self->rows[0]), 2, 0x10));
        Pane_SetRoot((void *)NumberTextHolder_Access(&self->digits[i]), 0);
        NumberText_SetAlign(NumberTextHolder_Access(&self->digits[i]), 1);
        NumberText_SetColor(NumberTextHolder_Access(&self->digits[i]), 3);
    }
    count = 0;
    kind = AllStar_GetHostLeague(Season_GetYearIndex());
    for (i = 0; i < 8; i++) {
        if (i == 7) {
            continue;
        }
        if (i == 6 && (kind == 1 || TalkPanel_GetKind(self) == 1)) {
            continue;
        }
        count++;
    }
    self->count = count;
    if (count > 4) {
        TalkPanel_SetPageCount(self, 2);
    } else {
        TalkPanel_SetPageCount(self, 1);
    }
}
#pragma dont_inline reset


extern void EventPanel_LoadFiles();
struct Unk8 { s32 a; s32 b; };
extern struct Unk8 lbl_1_rodata_3D820;
void AllStarVotesPanel_RequestFiles(void *arg0) {
    struct Unk8 s = lbl_1_rodata_3D820;
    EventPanel_LoadFiles(arg0, &s);
}
__declspec(section ".rodata") struct Unk8 lbl_1_rodata_3D820 = { 4382, 0 };
const f32 lbl_1_rodata_3D828[2] = { 0.0f, 0.0f };
#pragma dont_inline off
#pragma cplusplus on
class V5E3D94 { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(f32, f32); };
static inline void s5E3D94(void *o, s32 a) { ((V5E3D94 *)o)->v10(a); }
static inline void p5E3D94(void *o, s32 a, s32 b) { ((V5E3D94 *)o)->v3C(a, b); }
#pragma cplusplus reset
extern s32 lbl_1_data_152098[][8];
extern const f32 lbl_1_rodata_3D828[2];
int Pane_SetPosXY();

void AllStarVotesPanel_ShowPage(u8 *self)
{
    s32 s;
    s32 j;
    s32 x;
    s32 i;
    s32 n;
    s32 k;

    x = TalkPanel_GetKind(self);
    i = 0;
    for (j = 0; j < 4; j++) {
        n = j + TalkPanel_GetPage(self) * 4;
        if (*(s32 *)(self + 0x68C) > n) {
            if (n == 5) {
                { void *o = (void *)PanelHolder_Access(self + 0x210 + j * 4); p5E3D94(o, *(s32 *)(self + 0x698), *(s32 *)(self + 0x69C)); }
                SurfBuilder_AddGroup(ComposedPictureHolder_Get(self + 0x220 + j * 4), 0x111E, 0x400015C4);
                SurfBuilder_AddGroup(ComposedPictureHolder_Get(self + 0x220 + j * 4), 0x111E, 0x40001760);
            } else {
                { void *o = (void *)PanelHolder_Access(self + 0x210 + j * 4); p5E3D94(o, *(s32 *)(self + 0x690), *(s32 *)(self + 0x694)); }
                SurfBuilder_AddGroup(ComposedPictureHolder_Get(self + 0x220 + j * 4), 0x111E, 0x40000CF4);
                SurfBuilder_AddGroup(ComposedPictureHolder_Get(self + 0x220 + j * 4), 0x111E, 0x4000102C);
            }
                SurfBuilder_AddGroup(ComposedPictureHolder_Get(self + 0x220 + j * 4), 0x111E, 0x40001130);
            {
                s32 m = (TalkPanel_GetPage(self) * 4 + j) * 4;
                m += *(s8 *)Text_GetLanguage() * 32;
                SurfBuilder_AddFromFile(ComposedPictureHolder_Get(self + 0x220 + j * 4), 0x111E, *(s32 *)((u8 *)lbl_1_data_152098 + m));
            }
            k = 3;
            if (n == 5) k = 5;
            for (s = 0; s < k; i++, s++) {
                u8 *p = (u8 *)AllStar_GetCandidate(x, n, s + 1);
                Screen_AttachNode((void *)PlayerRowHolder_Get(self + 0x19C + i * 4), (void *)PanelHolder_Get(self + 0x210 + j * 4));
                Pane_SetRoot((void *)PlayerRowHolder_Get(self + 0x19C + i * 4), 0);
                ((void (*)(s32, f32, f32))Pane_SetPosXY)(PlayerRowHolder_Get(self + 0x19C + i * 4), (*(f32 *)lbl_1_rodata_3D828), s * *(s32 *)(self + 0x684));
                PlayerNameCard_ShowRecord(PlayerRowHolder_Get(self + 0x19C + i * 4), p);
                s5E3D94((void *)PlayerRowHolder_Get(self + 0x19C + i * 4), 1);
                Screen_AttachNode((void *)NumberTextHolder_Access(self + 0x1D4 + i * 4), (void *)PanelHolder_Get(self + 0x210 + j * 4));
                Pane_SetRoot((void *)NumberTextHolder_Access(self + 0x1D4 + i * 4), 0);
                ((void (*)(s32, f32, f32))Pane_SetPosXY)(NumberTextHolder_Access(self + 0x1D4 + i * 4), *(s16 *)(self + 0x688), *(s16 *)(self + 0x68A) + s * *(s32 *)(self + 0x684));
                NumberText_SetValue(NumberTextHolder_Access(self + 0x1D4 + i * 4), *(s32 *)(p + 0x28), 1, 0);
                s5E3D94((void *)NumberTextHolder_Access(self + 0x1D4 + i * 4), 1);
            }
            Picture_SetData(self + 0x270 + j * 0x100, SurfBuilder_Build(ComposedPictureHolder_Get(self + 0x220 + j * 4), 1));
            s5E3D94((void *)PanelHolder_Access(self + 0x210 + j * 4), 1);
        } else {
            s5E3D94((void *)PanelHolder_Access(self + 0x210 + j * 4), 0);
        }
    }
    for (; i < 14; i++) {
        s5E3D94((void *)PlayerRowHolder_Get(self + 0x19C + i * 4), 0);
        s5E3D94((void *)NumberTextHolder_Access(self + 0x1D4 + i * 4), 0);
    }
}
#pragma dont_inline reset


void ScriptCmd_GetRun(fn_1_1B812C_vec *arg0, fn_1_1B812C_vec *arg1) {
    *arg0 = *arg1;
}

void ScriptCmd_GetCheck(fn_1_1B812C_vec *arg0, void *arg1) {
    *arg0 = *(fn_1_1B812C_vec *)((u8 *)arg1 + 0xC);
}

 int ScriptCmd_GetArgCount(void *p) { return *(int *)((char *)p + 0x18); }

void ScriptValue_Read(void **arg0) {
    ((void (*)(void *))arg0[0])(arg0);
}

void ScriptCompare_GetTest(fn_1_1B812C_vec *arg0, fn_1_1B812C_vec *arg1) {
    *arg0 = *arg1;
}

extern void EventPanel_LoadFiles(void *, void *);




#pragma cplusplus on
struct Cls5E44BC {};
typedef void (Cls5E44BC::*Pm5E44BC)();
/* the script interpreter: gScriptCommands has one entry per command */
struct Script5E4A70 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual s32 vf34();
    u8 pad4[0x208 - 4];
    s32 unk208;
};
typedef void (Script5E4A70::*ScriptRun5E4A70)();
typedef s32 (Script5E4A70::*ScriptDone5E4A70)();


extern "C" void ScriptCmd_GetRun(fn_1_1B812C_vec *, fn_1_1B812C_vec *);


#pragma cplusplus reset


#pragma dont_inline on
#pragma dont_inline reset


#pragma cplusplus on
#pragma dont_inline off
#pragma dont_inline reset
#pragma cplusplus reset


#pragma cplusplus reset


#pragma cplusplus on
#pragma dont_inline on
#pragma dont_inline reset
#pragma cplusplus reset


#pragma cplusplus on
#pragma dont_inline off

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline reset
#pragma cplusplus reset


s32 lbl_1_data_152098[2][8] = {
    { 0x40000d78, 0x40000dc0, 0x40000e08, 0x40000e50, 0x40000ee0, 0x40000e98, 0x40000d30, 0 },
    { 0x40000d78, 0x40000dc0, 0x40000e08, 0x40000e50, 0x40000ee0, 0x40000e98, 0x40000d30, 0 }
};
void *lbl_1_data_1520D8[24] = {
    0, 0, (void *)AllStarVotesPanel_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)InsertPanel_Update, (void *)UpdateTask_End_4B1C,
    (void *)AllStarVotesPanel_Build, (void *)InsertPanel_IsStepDone, (void *)TalkPanel_HasMorePages, (void *)TalkPanel_StartEnter, (void *)TalkPanel_StartLeave,
    (void *)TalkPanel_TurnPage, (void *)AllStarVotesPanel_RequestFiles, (void *)InsertPanel_FreeFiles, (void *)AllStarVotesPanel_ShowPage, (void *)TalkPanel_NeedsAccept,
    (void *)fn_1_457928, (void *)InsertPanel_StepNone, (void *)TalkPanel_StepEnter, (void *)TalkPanel_UpdateOpen, (void *)InsertPanel_StepDone,
    (void *)TalkPanel_StepLeave, (void *)EventPanel_LoadFiles
};
