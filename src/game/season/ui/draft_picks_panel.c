/* TalkCalls, DraftPicksPanel and TalkCall. Code from 0x5E71E4 to 0x5E792C of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/season/types.h"
#include "engine/2d/update_task.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/league/league_flow.h"
#include "game/life/life_talk_stage.h"
#include "game/roster/player_card.h"
#include "game/season/draft_prospects.h"
#include "game/season/menu/season_team_picker.h"
#include "game/season/season_setup_and_calendar.h"
#include "game/season/ui/retired_players_panel.h"
#include "game/season/ui/team_player_info_list.h"
#include "game/ui/scroll_window.h"
#include "game/ui/batter_grade_row.h"
#pragma cplusplus on
/* The Season day object (0x80B5C4D4 starts each day): +0x38/+0x3C/+0x40 tasks it starts. */
#pragma cplusplus reset
extern s32 gSeasonMaxYears[3]; /* [0]: the number of seasons (10) */
extern const s32 lbl_1_rodata_3D918[11]; /* events 1-10, 12: news of the first kind */
extern const s32 lbl_1_rodata_3D944[5];  /* events 13-17: news of the second kind */
s32 Season_IsStartOfMonth(void *, s32, void *);
#pragma cplusplus on
class Ptr5EBDCC {
public:
    VObjDel5EBDCC *p;
    inline ~Ptr5EBDCC() { if (p != 0) delete p; }
};
class Unk5EBDCC {
public:
    char pad[0xE0];
    Ptr5EBDCC m_E0;
    Ptr5EBDCC m_E4;
    Ptr5EBDCC m_E8;
    struct V5EBDCCSlot { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(s32);     } *m_EC;
};
class Unk5EBDCCb {
public:
    char pad[0xE0];
    Ptr5EBDCC m_E0;
    Ptr5EBDCC m_E4;
    Ptr5EBDCC m_E8;
    class PtrEC {
    public:
        Unk5EBDCC::V5EBDCCSlot *p;
        inline ~PtrEC() { if (p != 0) p->vf18(1); }
    } m_EC;
};
class PtrEC2 {
public:
    V5EBDCCDel *p;
    inline ~PtrEC2() { if (p != 0) delete p; }
};
#pragma cplusplus reset
#pragma cplusplus on
struct V5E7870Res { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); };
typedef V5E7870Res *(*Fn5E7870)(void *, void *);
struct V5E7870 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void *vf1C();
    u8 pad4[0x40];
    V5E7870Res *f44;
};
extern "C" void *lbl_1_data_152A08[];
#pragma cplusplus on
#pragma cplusplus reset
typedef void (Obj5E6988::*Obj5E6988Fn)();
#pragma cplusplus reset
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);

typedef struct DraftPicksPanel {
    /* 0000 */ u8 pad0[0x19C];
    /* 019C */ u8 obj19C[0x8];
    /* 01A4 */ u8 obj1A4[0x8];
    /* 01AC */ u8 obj1AC[0x4];
} DraftPicksPanel;
extern void __construct_array(void *, void *, void *, s32, s32);
extern void __destroy_arr(void *, void *, s32, s32);
extern void EventPanel_Create();
extern void EventPanel_Destroy(void *, int);
extern void *WindowHolder_Destroy(void *, s32);
extern void WindowHolder_Init(void *, s32);
extern void *PictureHolder_Destroy(void *, s32);
extern void *lbl_1_data_1529A8[];
void *DraftPicksPanel_Create(void *arg0, int arg1, int arg2);

#pragma dont_inline on

#pragma dont_inline reset

extern void *MessageQueue_GetDetails();
extern void *WindowHolder_Access(void *);
extern void *PlayerRowHolder_Get(void *);
extern void PlayerNameCard_ShowPlayer(void *, void *);
#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma cplusplus reset
#pragma use_lmw_stmw reset

struct Rod12_5E77 { u32 a, b, c; };
extern void *lbl_1_data_152A40[];
extern void *lbl_1_data_152A30[];


#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

void DraftPicksPanel_New(void *arg0, int arg1, int arg2) {
    void *p = Memory_New(0x1B0);
    if (p != 0) {
        p = DraftPicksPanel_Create(p, arg1, arg2);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
}

void *DraftPicksPanel_Create(void *arg0, int arg1, int arg2) {
    EventPanel_Create(arg0);
    *(void **)arg0 = ((u32 *)lbl_1_data_1529A8);
    __construct_array(((DraftPicksPanel *)arg0)->obj19C, PlayerRowHolder_InitNull, PlayerRowHolder_Destroy, 4, 2);
    __construct_array(((DraftPicksPanel *)arg0)->obj1A4, PictureHolder_InitNull, PictureHolder_Destroy, 4, 2);
    WindowHolder_Init(((DraftPicksPanel *)arg0)->obj1AC, 0);
    return arg0;
}

void *DraftPicksPanel_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        WindowHolder_Destroy(((DraftPicksPanel *)arg0)->obj1AC, -1);
        __destroy_arr(((DraftPicksPanel *)arg0)->obj1A4, PictureHolder_Destroy, 4, 2);
        __destroy_arr(((DraftPicksPanel *)arg0)->obj19C, PlayerRowHolder_Destroy, 4, 2);
        EventPanel_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void *DraftPicksPanel_Create(void *arg0, int arg1, int arg2);
struct Scenes5E7374 { s32 a, b; };
__declspec(section ".rodata") static struct Scenes5E7374 scenes_5E7374 = { FILE_season_event_draft, 0 };
void DraftPicksPanel_RequestFiles(void *arg0) {
    struct Unk2B200 { u32 a; u32 b; };
    struct Scenes5E7374 s = scenes_5E7374;
    EventPanel_LoadFiles(arg0, &s);
}
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma legacy_struct_alignment on
struct V5E73AC { s32 a[4]; } __attribute__((aligned(16)));
struct F5E73AC { f32 x, y, z, w; } __attribute__((aligned(16)));
struct T5E73AC { s32 x[3]; };
struct P5E73AC { s32 a, b; } __attribute__((aligned(8)));
struct Q5E73AC { s32 x[2][2]; };
struct C5E73AC { u8 x[3]; };
struct O5E73AC { virtual void v08(); virtual void v0C(); virtual void v10(int); };
struct S5E73AC { u8 pad[0x19C]; u32 b[2]; u32 a[2]; u32 m1ac; };
struct D5E73AC { u8 pad0[4]; u16 m4, m6; u8 pad1[0x2B8 - 8]; u8 b8, b9; };
__declspec(section ".rodata") static T5E73AC k8 = { { 0x400006A8, 0x400008FC, 0x40000A4C } };
__declspec(section ".rodata") static P5E73AC k18 = { 0x40000088, 0x4000008C };
__declspec(section ".rodata") static P5E73AC k20 = { 0x40000090, 0x40000094 };
__declspec(section ".rodata") static P5E73AC k28 = { 0x40000080, 0x40000084 };
__declspec(section ".rodata") static Q5E73AC k30 = { { { 0x40000070, 0x40000078 }, { 0x40000074, 0x4000007C } } };
__declspec(section ".rodata") static C5E73AC kc = { { 1, 0, 1 } };
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern "C" void WindowHolder_Set(void *, void *);
extern "C" void Window_AddPanelByPair(void *, s32, void *, s32, void *);
extern "C" void Window_AddTextArray(void *, s32, void *, s32, s32, s32);
extern "C" void *Picture_AddFromFile(void *, s32, s32, s32);
extern "C" void PictureHolder_Set(void *, void *);
extern "C" void *PictureHolder_Access(void *);
extern "C" void PlayerRowHolder_Set(void *, void *);
extern "C" void PlayerNameCard_PlacePartsAt(void *, void *, void *);
extern "C" void DraftPicksPanel_Build(S5E73AC *self) {
    F5E73AC d;
    F5E73AC b;
    F5E73AC a;
    T5E73AC t8 = k8;
    P5E73AC t18 = k18;
    P5E73AC t20 = k20;
    P5E73AC t28 = k28;
    Q5E73AC t30 = k30;
    EventPanel_Build(self);
    WindowHolder_Set(&self->m1ac, Window_New(TalkPanel_GetContent(self)));
    Window_AddPanelByPair(WindowHolder_Access(&self->m1ac), FILE_season_event_draft, &t18, 1, 0);
    Window_AddPanelByPair(WindowHolder_Access(&self->m1ac), FILE_season_event_draft, &t20, 1, 0);
    Window_AddTextArray(WindowHolder_Access(&self->m1ac), FILE_season_event_draft, &t8, 3, 0, 0);
    C5E73AC col = kc;
    Math_ClearVec4(&a);
    Math_ClearVec4(&b);
    Math_ClearVec4(&d);
    s32 *place;
    s32 i;
    for (i = 0; i < 2; i++) {
        PictureHolder_Set(&self->a[i], Picture_AddFromFile(TalkPanel_GetContent(self), FILE_season_event_draft,
            0x400006E4, ((s32 *)&t28)[i]));
        V5E73AC v;
        s32 first = i * 2;
        place = (s32 *)&t30 + first;
        SeasonLayout_GetPicturePosition(&v, FILE_season_event_draft, place[0]);
        Math_CopyVec4_F118(&a, &v);
        V5E73AC w;
        SeasonLayout_GetPicturePosition(&w, FILE_season_event_draft, place[1]);
        Math_CopyVec4_F118(&d, &w);
        PlayerRowHolder_Set(&self->b[i], PlayerNameCard_New(TalkPanel_GetContent(self)));
        Pane_SetRoot(PlayerRowHolder_Get(&self->b[i]), 0);
        PlayerNameCard_PlacePartsAt(PlayerRowHolder_Get(&self->b[i]), &col, &a);
    }
    SeasonMessage_GetQueue();
    D5E73AC *p = (D5E73AC *)MessageQueue_GetDetails();
    if (p->b8) {
        PlayerNameCard_ShowPlayer(PlayerRowHolder_Get(&self->b[0]), (void *)p->m4);
        ((O5E73AC *)PictureHolder_Access(&self->a[0]))->v10(0);
    } else {
        ((O5E73AC *)PlayerRowHolder_Get(&self->b[0]))->v10(0);
    }
    if (p->b9) {
        if ((p->b8 && !p->b9) || (!p->b8 && p->b9)) {
            PlayerNameCard_ShowPlayer(PlayerRowHolder_Get(&self->b[1]), (void *)p->m4);
        } else {
            PlayerNameCard_ShowPlayer(PlayerRowHolder_Get(&self->b[1]), (void *)p->m6);
        }
        ((O5E73AC *)PictureHolder_Access(&self->a[1]))->v10(0);
    } else {
        ((O5E73AC *)PlayerRowHolder_Get(&self->b[1]))->v10(0);
    }
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

typedef struct TalkCall {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x31];
    /* 0035 */ u8 unk35;
} TalkCall;
void *TalkCall_Create(u8 *arg0) {
    UpdateTask_Create(arg0);
    ((TalkCall *)arg0)->vtable = ((u8 *)lbl_1_data_152A08);
    ((TalkCall *)arg0)->unk35 = 0;
    return arg0;
}

s32 TalkCall_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        UpdateTask_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void fn_1_5E776C(void) {
}

void fn_1_5E7770(void) {
}

u8 TalkCall_IsDone(void *p) {
    return *((u8 *)&((TalkCall *)p)->unk35);
}

void TalkCall_SetDone(void *arg0, u8 arg1) { *((u8 *)&((TalkCall *)arg0)->unk35) = arg1; }

void fn_1_5E7784(void *arg0) {
}

typedef struct TalkCalls {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x40];
    /* 0044 */ s32 unk44;
} TalkCalls;
void *TalkCalls_Create(void *arg0) {
    UpdateTask_Create(arg0);
    ((TalkCalls *)arg0)->vtable = ((u32 *)lbl_1_data_152A40);
    *(struct Rod12_5E77 *)((u8 *)arg0 + 0x38) = (*(struct Rod12_5E77 *)lbl_1_data_152A30);
    ((TalkCalls *)arg0)->unk44 = 0;
    return arg0;
}

s32 TalkCalls_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        UpdateTask_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void TalkCalls_Update(Obj6928D8 *self) { (self->*self->m38)(); }
#pragma cplusplus reset

void fn_1_5E7868(void) {
}

void fn_1_5E786C(void) {
}

#pragma cplusplus on
extern "C" void TalkCalls_Start(V5E7870 *arg0) {
    void *res = arg0->vf1C();
    arg0->f44 = (*(Fn5E7870 *)res)(arg0, (u8 *)res + 4);
    arg0->f44->vf20();
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void TalkCalls_End(V5E7870 *arg0) {
    if (arg0->f44 != 0) {
        Task_Kill(arg0->f44);
        arg0->f44 = 0;
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void TalkCalls_IsDone(V5E7870 *arg0) {
    arg0->f44->vf1C();
}
#pragma cplusplus reset

extern void TalkPanel_StepEnter(void *);
extern void TalkPanel_TurnPage(void *);
void *lbl_1_data_1529A8[24] = {
    0, 0, (void *)DraftPicksPanel_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)InsertPanel_Update, (void *)UpdateTask_End_4B1C,
    (void *)DraftPicksPanel_Build, (void *)InsertPanel_IsStepDone, (void *)TalkPanel_HasMorePages, (void *)TalkPanel_StartEnter, (void *)TalkPanel_StartLeave,
    (void *)TalkPanel_TurnPage, (void *)DraftPicksPanel_RequestFiles, (void *)InsertPanel_FreeFiles, (void *)fn_1_5E2AC4, (void *)TalkPanel_NeedsAccept,
    (void *)fn_1_457928, (void *)InsertPanel_StepNone, (void *)TalkPanel_StepEnter, (void *)TalkPanel_UpdateOpen, (void *)InsertPanel_StepDone,
    (void *)TalkPanel_StepLeave, (void *)EventPanel_LoadFiles
};
void *lbl_1_data_152A08[10] = {
    0, 0, (void *)TalkCall_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)fn_1_5E776C, (void *)fn_1_5E7770,
    (void *)TalkCall_IsDone, (void *)fn_1_5E7784, 0
};
void *lbl_1_data_152A30[4] = { 0, (void *)0xffffffff, (void *)fn_1_5E786C, 0 };
void *lbl_1_data_152A40[8] = {
    0, 0, (void *)TalkCalls_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)TalkCalls_Update, (void *)fn_1_5E7868, 0
};
/* numbers that no code left in the file reads */
const f32 lbl_1_rodata_3D99C = 0.0f;
const f32 lbl_1_rodata_3D9A0 = 1.0f;
