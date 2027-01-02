/* RosterPlan, CandidateList and TabList. Code from 0x5B1840 to 0x5B8634 of ovl_main. */
#include "common.h"
#include "game/season/condition_data.h"
#include "game/roster/block_list.h"
#include "game/roster/offset_of.h"
#include "game/season/draft_data.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/screen.h"
#include "engine/scene/node.h"
#include "engine/2d/update_task.h"
#include "engine/system/task.h"
#include "engine/2d/pane.h"
#include "engine/gfx/random.h"
#include "engine/math/mtx.h"
#include "game/edit/form_menu.h"
#include "game/life/life_team_role.h"
#include "game/menu/boot_scene.h"
#include "game/roster/pitch_chart.h"
#include "game/roster/player_code.h"
#include "game/roster/player_ranking.h"
#include "game/season/condition.h"
#include "game/season/injuries_and_player_worth.h"
#include "game/season/performance_score.h"
#include "game/season/player_stat_records.h"
#include "game/season/season_setup_and_calendar.h"
#include "game/season/ui/leader_snapshot.h"
#include "game/season/ui/season_message_panel.h"
#include "game/season/ui/team_player_info_list.h"
#include "game/ui/label_and_slides.h"
#include "game/ui/stretch_frame.h"
#include "game/league/league_team_entry_menu.h"
#include "game/match/menu/batter_stats_panel.h"
#include "game/ui/batter_grade_row.h"
#include "game/life/life_talk_call.h"
#include "game/season/roster_plan_data.h"

/* Candidate List: 0x2190 bytes. */
typedef struct CandidateList {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x950];
    /* 0954 */ s32 unk954;
    /* 0958 */ s32 unk958;
    /* 095C */ s32 unk95C;
    /* 0960 */ s32 unk960;
    /* 0964 */ s32 unk964;
    /* 0968 */ s32 unk968;
    /* 096C */ u8 obj96C[0x24];
    /* 0990 */ u8 obj990[0xBB8];
    /* 1548 */ u8 obj1548[0x1F4];
    /* 173C */ u8 obj173C[0x1F4];
    /* 1930 */ s32 unk1930;
    /* 1934 */ void *unk1934;
    /* 1938 */ u8 obj1938[0x7D0];
    /* 2108 */ u8 obj2108[0x28];
    /* 2130 */ u8 obj2130[0x28];
    /* 2158 */ u8 obj2158[0x28];
    /* 2180 */ u8 obj2180[0x4];
    /* 2184 */ u8 pad2184[0xC];
} CandidateList;

/* Condition Pool: 0x160C bytes. */
#include "game/season/condition_pool_data.h"

/* Role Tree: 0x24 bytes. */
typedef struct RoleTree {
    /* 00 */ s32 unk0;
    /* 04 */ s32 unk4;
    u8 pad8[0xC];
    /* 14 */ s32 unk14;
    /* 18 */ s32 unk18;
    /* 1C */ s32 unk1C;
    /* 20 */ s32 unk20;
} RoleTree;

/* Tab List: 0x10C bytes. */
typedef struct TabList {
    /* 000 */ void *vtable;
    /* 004 */ s32 unk4;
    /* 008 */ s32 unk8;
    /* 00C */ s32 unkC;
    /* 0010 */ u8 obj10[0x4];
    /* 014 */ void *unk14;
    /* 018 */ s32 unk18;
    u8 pad1C[0xF0];
    /* 010C */ u8 pad10C[0x10];
    /* 011C */ u32 unk11C;
} TabList;
void *RoleMap_Create(void *arg0);
extern int RosterPlan_AddPlayer(void *, u16);
extern int RoleMap_GetCount(void *);
extern u32 PlayerTable_GetMainPosition(u16);
void RoleEntry_Init(void *);
void RoleMap_Insert(void *, void *, void *, void *);
void RosterPlan_AddPitcherHand();
void RosterPlan_AddBatterSide();
void RosterPlan_AddMainPosition(u8 *, s32);
void RosterPlan_UpdateCanPlay(u8 *, void *, s32);
void *RoleMap_Destroy(void *arg0, int arg1);
extern void ScrollList_SetCount(void *, s32, s32);
extern void *lbl_1_data_14F5E8[];
extern void *TeamRanking_Init(void *);
void ConditionMapIter_Copy(s32 *arg0, s32 *arg1);
s32 ConditionPool_TakeLast(void);
void ConditionMap_Find(void *arg0, void *arg1, void *arg2);
void ConditionMap_Erase(u8 *, int *);
int ConditionPool_Append(void *arg0, s32 *arg1);
extern void *Team_GetSavedBlock();
extern u8 Rotation_GetCount(void *arg0);
extern void *ConditionPool_GetAt(void *, u32);
extern int ConditionPool_DropLast(void *);
extern u8 gFreeConditions[];
extern u8 gPlayerConditions[];
extern void ConditionMap_Clear(void *);
extern void ConditionPool_Push(void *, void *);
extern int ConditionPool_Clear(void *);
extern u32 Condition_GetSavedEntry(void);
extern void ConditionPool_Reset(void *arg0);
extern void Condition_ClearAll(void);
extern void ConditionMap_Insert(void *, void *, void *, void *);
extern void Rotation_SetPitcher(void *, u16, s32);
extern u32 SavedConditions_GetEntry(s32 arg0);
extern u32 SavedTeams_GetEntry(s32 arg0);
#pragma cplusplus on
class VObj5B1B34 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual VObj5B1B34 *vf6(void *, int);
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
};
#pragma cplusplus reset
void *TabPanel_Create(void *arg0, int arg1);
extern __declspec(section ".data") u32 gSavedTeams;
extern __declspec(section ".data") u32 gSavedTeamSize[2];

extern __declspec(section ".data") u32 gSavedConditions;
extern __declspec(section ".data") u32 gSavedConditionSize[2];

extern s32 lbl_1_data_14F5C0[10];
s32 RosterPlan_HasEnough(void *, s32);
extern void *PlayerFilter_Get(void);
extern void PlayerSearch_FillFromTeam(void *, s32, s32, s32, s32, s32);
extern void PlayerSearch_FillFromLeagueModeTeam(void *, s32, s32, s32);
void PlayerSearch_ExcludePosition(void *, s32);
void PlayerSearch_SetPositionFilter(void *, s32);
void PlayerSearch_SetPitcherType(void *, s32);
s32 PlayerRanking_GetPlayer(void *, s32);
s32 *TabList_Get(void *, u32);
int RoleMapIter_AreSame(void *, void *);
void RosterPlan_Reset(void *);
void RosterPlan_ClearPositionCounts(void *);
void *RoleMap_Clear(void *);
void RosterPlan_ClearPicks(void *);
void RoleMap_Find(void *, void *, void *);
int RoleMapIter_GetNode(int *);
typedef struct { u8 pad[8]; u8 cont[4]; } Unk5B59F8;
void RoleMap_Begin(int *, void *);
void RoleMap_End(void *, void *);
int *RoleMapIter_Next(int *);
int RoleMapIter_AreDifferent(void *, void *);
extern void *lbl_1_data_14F508[];
extern void *lbl_1_data_14F4B0[];
void *TabList_Init(void *);
void PlayerSearch_RemoveCandidate(void *, u16);
typedef u8 Arg5B43F0;
void RosterPlan_SetRole(void *, u16, s32, s32, Arg5B43F0);
#pragma cplusplus on
class VObj5B4770 {
public:
    virtual s32 vf08();
    virtual void vf0C();
};
struct Outer5B4770 {
    u8 pad[0xEC];
    VObj5B4770 obj;
};
class VObj53EA30 {
public:
    virtual s32 vf08();
    virtual s32 vf0C();
};
#pragma cplusplus reset
typedef struct Sub5B449C { s32 unk0; } Sub5B449C;
typedef struct Obj5B449C {
    s32 unk0;
    s32 unk4;
    u8 pad8[0x7C - 8];
    s32 unk7C;
    s32 unk80;
    s32 unk84;
    s32 unk88;
    s32 unk8C;
    s32 unk90;
    u8 pad94[0x36A4 - 0x94];
    Sub5B449C unk36A4;
} Obj5B449C;
s32 RosterPlan_CountStarterPitchers(s32 *);
s32 TeamRanking_IsAboveAverage(u8 *, s32, s32);
s32 TeamRanking_IsNearBottom(void *, s32, s32, s32);
s32 TeamRanking_PickWeakerCategory(void *, s32, s32, s32 *, s32);
void *TabList_Free(void *, int);
int TabList_Clear(void *);
void *TabList_Create(void *);
void TabList_Reset(void *);
void Memory_Delete();
extern const s32 gLineupFillOrder[];
extern const s32 lbl_1_rodata_3C820[];
int Rand_TestPerMille(int);
extern void *Memory_NewInHeap(s32, s32);
extern void *TabbedScrollList_Create(void *);
extern void CandidateList_Clear(void *);
extern void *memset(void *, int, u32);
extern void *lbl_1_data_14F530[];
typedef struct Node5B277C { u8 pad0[4]; void *unk4; void *unk8; } Node5B277C;
typedef struct List5B277C { u8 pad0[8]; s32 unk8; s32 unkC; u8 pad10[8]; Node5B277C *unk18; } List5B277C;

typedef struct D8008_Node {
    u8 pad0[8];
    s32 unk8;
    struct D8008_Node *unkC;
    struct D8008_Node *unk10;
    struct D8008_Node *unk14;
} D8008_Node;
D8008_Node *ConditionTree_GetPrevNode(D8008_Node *node);
extern u8 *Player_FindConditionEntry(void *);
void Condition_SetAbsence(void *, u32);
typedef struct {
    D8008_Node *root;
    s32 unk4;
    s32 cmp;
} D8008_Tree;

extern void *lbl_1_data_14F470[];
void *ConditionPool_Get(void *, u32);
#pragma cplusplus on
class V80FC {
public:
    virtual void vf0(s32);
};
class V82BC {
public:
    virtual ~V82BC();
};
#pragma cplusplus reset
extern void *Memory_New(u32);
void *SeasonMessagePanel_SetMessageText(void *, void *);
void HelpBox_SetText(void *, void *);
typedef struct O5B1840 { u32 *vt; u8 pad[0xDC - 4]; void *f_dc; void *f_e0; s32 f_e4; } O5B1840;
#pragma cplusplus on
class V5B1840 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12();
    virtual void vf3c(void *);
};
class Del5B18EC {
public:
    virtual ~Del5B18EC();
};
class Ptr5B18EC {
public:
    Del5B18EC *p;
    ~Ptr5B18EC() { if (p != 0) delete p; }
};
class Unk5B18EC {
public:
    char pad[0xDC];
    Ptr5B18EC m_DC;
    Ptr5B18EC m_E0;
};
#pragma cplusplus on
extern "C" void *HelpPane_New(void *arg0, void *arg1, s32 arg2) {
    O5B1840 *p = (O5B1840 *)Memory_New(0xF0);
    if (p != 0) {
        Pane_Create(p);
        p->vt = (u32 *)((u8 *)lbl_1_data_14F470);
        p->f_dc = 0;
        p->f_e0 = 0;
        p->f_e4 = arg2;
    }
    if (p != 0) {
        Screen_AttachNode(p, arg1);
        ((V5B1840 *)p)->vf3c(arg0);
    }
    return p;
}
#pragma cplusplus reset
extern "C" void *HelpPane_Destroy(Unk5B18EC *arg0, s32 arg1) {
    if (arg0 != 0) {
        arg0->m_E0.~Ptr5B18EC();
        arg0->m_DC.~Ptr5B18EC();
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus on
class V5B19A0 {
public:
    virtual void vf08(s32);
};
extern "C" void SeasonMessagePanel_SetCharacter(void *, s32);
extern "C" void *HelpBox_New(void *, s32, s32);
extern "C" void HelpPane_Build(O5B1840 *arg0, void *arg1) {
    V5B19A0 *n;
    V5B19A0 *old;
    if (arg0->f_e4 == 0) {
        n = (V5B19A0 *)SeasonMessagePanel_New(arg1, arg0);
        old = (V5B19A0 *)arg0->f_dc;
        if (old != 0 && old != n && old != 0) {
            old->vf08(1);
        }
        arg0->f_dc = n;
        Pane_SetRoot(n, 0);
        SeasonMessagePanel_SetCharacter(arg0->f_dc, 3);
    } else {
        n = (V5B19A0 *)HelpBox_New(arg0, 0x100, 0x30);
        old = (V5B19A0 *)arg0->f_e0;
        if (old != 0 && old != n && old != 0) {
            old->vf08(1);
        }
        arg0->f_e0 = n;
        Pane_SetRoot(n, 0);
        HelpBox_SetLines(arg0->f_e0, 2);
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void HelpPane_SetText(O5B1840 *arg0, s32 arg1) {
    if (arg1 != 0) {
        if (arg0->f_e4 == 0) {
            SeasonMessagePanel_SetMessageText(arg0->f_dc, (void *)arg1);
        } else {
            HelpBox_SetText(arg0->f_e0, (void *)arg1);
        }
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *SeasonMessagePanelHolder_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        D6A40_Del *p = *(D6A40_Del **)arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *TabPanel_New(void *arg0, void *arg1, void *arg2) {
    void *obj = Memory_New(0x290);
    if (obj != 0) {
        obj = ((void *(*)(void *, void *, void *))TabPanel_Create)(obj, arg1, arg2);
    }
    VObj5B1B34 *p = (VObj5B1B34 *)obj;
    if (p != 0) {
        p = p->vf6(arg0, -1);
        if (p != 0) {
            p->vf17();
        }
    }
    return p;
}
#pragma cplusplus reset

typedef struct TabPanel {
    /* 0000 */ void *unk0;
    /* 0004 */ u8 pad4[0x15C];
    /* 0160 */ u8 obj160[0x120];
    /* 0280 */ s32 unk280;
    /* 0284 */ s32 unk284;
} TabPanel;
void *TabPanel_Create(void *arg0, int arg1) {
    SeasonHelpArrows_Create(arg0);
    ((TabPanel *)arg0)->unk0 = ((u8 *)lbl_1_data_14F4B0);
    TabList_Create((void *)((u8 *)&((TabPanel *)arg0)->unk0 + OFFSET_OF(TabPanel, obj160)));
    *(int *)&((TabPanel *)arg0)->unk280 = arg1;
    *(int *)&((TabPanel *)arg0)->unk284 = 0;
    TabList_Reset(((TabPanel *)arg0)->obj160);
    Pane_SetRoot(arg0, 0);
    return arg0;
}

void *TabList_Create(void *arg0) {
    ((TabList *)arg0)->unk11C = (u32)((u8 *)lbl_1_data_14F508);
    TabList_Init(arg0);
    return arg0;
}

void *TabList_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        TabList_Free(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void TabList_Reset(void *arg0) {
    TabList_Clear(arg0);
}
#pragma cplusplus on
extern "C" int TabListIter_AreDifferent(void);
extern "C" void TabList_End(void *arg0, int *arg1);
extern "C" void TabListIter_Next(s32 *arg0);
extern "C" s32 *TabListIter_Get(void *arg0);
extern "C" void TabList_Begin(void *arg0, s32 arg1);
#pragma opt_loop_invariants off
#pragma opt_common_subs off
class V5B1CDC { public: virtual ~V5B1CDC(); };
struct N5B1CDC { u8 pad[0x10]; V5B1CDC *a; V5B1CDC *b; V5B1CDC *c; };
struct I5B1CDC { s32 v[2]; };
extern "C" void *TabPanel_Destroy(void *self, s32 flag) {
    I5B1CDC it;
    I5B1CDC end;
    if (self) {
        ((TabPanel *)self)->unk0 = ((u8 *)lbl_1_data_14F4B0);
        ((void (*)(void *, void *))TabList_Begin)(&it, ((TabPanel *)self)->obj160);
        goto test;
        do {
            if ((*(N5B1CDC **)TabListIter_Get(&it))->c) {
                delete (*(N5B1CDC **)TabListIter_Get(&it))->c;
                (*(N5B1CDC **)TabListIter_Get(&it))->c = 0;
            }
            if ((*(N5B1CDC **)TabListIter_Get(&it))->a) {
                delete (*(N5B1CDC **)TabListIter_Get(&it))->a;
                (*(N5B1CDC **)TabListIter_Get(&it))->a = 0;
            }
            if ((*(N5B1CDC **)TabListIter_Get(&it))->b) {
                delete (*(N5B1CDC **)TabListIter_Get(&it))->b;
                (*(N5B1CDC **)TabListIter_Get(&it))->b = 0;
            }
            if (*(N5B1CDC **)TabListIter_Get(&it)) {
                ((void (*)(void *))Memory_Delete)(*(N5B1CDC **)TabListIter_Get(&it));
                *(N5B1CDC **)TabListIter_Get(&it) = 0;
            }
            ((void (*)(void *))TabListIter_Next)(&it);
        test:
            ((void (*)(void *, void *))TabList_End)(&end, ((TabPanel *)self)->obj160);
        } while (((s32 (*)(void *, void *))TabListIter_AreDifferent)(&it, &end));
        ((void (*)(void *, s32))TabList_Destroy)(((TabPanel *)self)->obj160, -1);
        ((void (*)(void *, s32))SeasonHelpArrows_Destroy)(self, 0);
        if (flag > 0) ((void (*)(void *))Memory_Delete)(self);
    }
    return self;
}
#pragma opt_common_subs reset
#pragma opt_loop_invariants reset
#pragma cplusplus reset

int TabListIter_AreDifferent(void) {
    return !TabListIter_AreSame();
}

typedef struct TabListIter {
    /* 0000 */ s32 unk0;
    /* 0004 */ u32 unk4;
} TabListIter;
int TabListIter_AreSame(void *arg0, void *arg1) {
    u32 first = ((TabListIter *)arg0)->unk4;
    int result = 0;
    if (first == *(u32 *)((u8 *)arg1 + 4) &&
        *(u32 *)arg0 == *(u32 *)arg1) {
        result = 1;
    }
    return result;
}

void TabListIter_Set(void *arg0, s32 arg1, s32 arg2);
int TabList_GetCount(int *arg0);
s32 TabList_Size(int *arg0);
#pragma dont_inline on
void TabList_Begin(void *arg0, s32 arg1) {
    TabListIter_Set(arg0, 0, arg1);
}
#pragma dont_inline reset

void TabListIter_Set(void *arg0, s32 arg1, s32 arg2) {
    ((TabListIter *)arg0)->unk0 = arg1;
    *(s32 *)&((TabListIter *)arg0)->unk4 = arg2;
}

#pragma dont_inline on
s32 *TabListIter_Get(void *arg0) {
    register void *base = arg0;
    register void *field = ((void *)((TabListIter *)arg0)->unk4);
    register u32 value = *(u32 *)base;
    return TabList_Get(field, value);
}

void TabListIter_Next(s32 *arg0) {
    *arg0 += 1;
}

void TabList_End(void *arg0, int *arg1) {
    TabListIter_Set(arg0, TabList_Size(arg1), (s32)arg1);
}
#pragma dont_inline reset

s32 TabList_Size(int *arg0) {
    return TabList_GetCount(arg0);
}

int TabList_Append();
s32 PageArrows_GetIndex(void *);
void TabPanel_ShowCurrentPage(void *);
extern void *TabPanel_GetTab(void *);
#pragma cplusplus on
struct VObj5B242C { virtual void v00(); virtual void v04(); virtual void v08(s32); };
#pragma cplusplus reset
typedef struct { s32 index; u8 b; u8 pad[3]; s32 prev; s32 next; void *a; void *c; void *d; } Node5B1FA0;
void TabPanel_BuildPages(u8 *self) {
    void TabList_Add(void *arg0);
    void *Window_New(void *);
    s32 i;
    Node5B1FA0 *node;
    ((void (*)(void *))SeasonHelp_SetControllerButton)(self);
    for (i = 0; i < ((TabPanel *)self)->unk280; i++) {
        node = (Node5B1FA0 *)Memory_New(0x1C);
        node->a = 0;
        node->c = 0;
        node->d = 0;
        if (((TabPanel *)self)->unk280 >= 2) {
            node->prev = (i + ((TabPanel *)self)->unk280 - 1) % ((TabPanel *)self)->unk280;
            node->next = (i + 1) % ((TabPanel *)self)->unk280;
        } else {
            node->prev = -(i == 0);
            node->next = (i == 0) ? 1 : -1;
        }
        node->index = i;
        node->d = ((void *(*)(void *))Node_AddChild)(self);
        node->a = ((void *(*)(void *))Window_New)(node->d);
        Pane_SetRoot(node->a, 0);
        node->c = ((void *(*)(void *))Window_New)(self);
        Pane_SetRoot(node->c, 0);
        node->b = 1;
        ((void (*)(void *, void *))TabList_Add)(self + OFFSET_OF(TabPanel, obj160), &node);
    }
}

void TabList_Add(void *arg0) {
    TabList_Append(arg0);
}

extern void Window_AddPictureArray(void *, s32, s32, s32, s32, s32);
extern void Window_AddPicture(void *, s32, s32, s32, s32);
extern void Window_AddText(void *, s32, s32, s32, s32);
#pragma cplusplus on
class V5B210C {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12();
    virtual void vf3c();
};
extern "C" void TabPanel_SetTabPictures(u8 *self, s32 arg1, s32 *arg2, s32 arg3) {
    void *p = ((void *(*)(void *, s32))TabPanel_GetTab)(((TabPanel *)self)->obj160, ((TabPanel *)self)->unk284);
    s32 i, lim;
    Window_AddPictureArray(*(void **)(*(u8 **)p + 0x10), arg1, (s32)arg2, arg3 - 1, 0, 0);
    p = ((void *(*)(void *, s32))TabPanel_GetTab)((u8 *)&((TabPanel *)self)->unk0 + OFFSET_OF(TabPanel, obj160), ((TabPanel *)self)->unk284);
    Window_AddPicture(*(void **)(*(u8 **)p + 0x14), arg1, arg2[arg3 - 1], 0, 0);
    i = ((TabPanel *)self)->unk284;
    lim = ((TabPanel *)self)->unk280;
    ((TabPanel *)self)->unk284 = i + 1;
    if (i + 1 == lim) {
        ((V5B210C *)self)->vf3c();
        TabPanel_ShowCurrentPage(self);
    }
}
#pragma cplusplus reset

extern void *TabList_GetAt();
extern void TabPanel_SetTabTexts(void *, void *, void *);
extern void *PageArrows_MoveLeft(void *);
#pragma dont_inline on
/* Gives one of the tabs of a panel. */
void *TabPanel_GetTab(void *arg0) {
    return TabList_GetAt(arg0);
}

#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" void TabPanel_SetTabTexts(void *arg0, void *arg1, void *arg2) {
    void *v0; void *v1;
#define A ((s32 *)arg2)
#define B ((s32)arg1)
    v0 = *(void **)(*(u8 **)((void *(*)(void *, s32))TabPanel_GetTab)(((TabPanel *)arg0)->obj160, ((TabPanel *)arg0)->unk284) + 0x10);
    v1 = *(void **)(*(u8 **)((void *(*)(void *, s32))TabPanel_GetTab)(((TabPanel *)arg0)->obj160, ((TabPanel *)arg0)->unk284) + 0x14);
    Window_AddText(v0, B, A[0], 0, 0);
    Window_AddText(v0, B, A[1], 0, 0);
    Window_AddPicture(v0, B, A[2], 0, 0);
    Window_AddPicture(v1, B, A[3], 0, 0);
    {
        s32 step = ((TabPanel *)arg0)->unk284;
        s32 lim = ((TabPanel *)arg0)->unk280;
        ((TabPanel *)arg0)->unk284 = step + 1;
        if (step + 1 == lim) {
            ((VObj5B1B34 *)arg0)->vf13();
            TabPanel_ShowCurrentPage(((u8 *)arg0));
        }
    }
}

#pragma cplusplus reset
#pragma opt_common_subs reset

#pragma dont_inline reset

#pragma optimize_for_size on
void TabPanel_SetAllTabTexts(void *arg0, void *arg1, char *arg2, int arg3) {
    char *p = arg2;
    int i;
    for (i = 0; i < arg3; i++) {
        TabPanel_SetTabTexts(arg0, arg1, p);
        p += 0x10;
    }
}
#pragma optimize_for_size reset

void *TabPanel_GetPage(void *arg0, s32 arg1) {
    void *p = TabPanel_GetTab(((TabPanel *)arg0)->obj160);
    return *(void **)(*(char **)p + 0x18);
}

void *TabPanel_MoveLeft(void *arg0) {
    void *r = PageArrows_MoveLeft(arg0);
    if (r != 0) {
        TabPanel_ShowCurrentPage(arg0);
    }
    return r;
}

extern void *PageArrows_MoveRight(void *);
void *TabPanel_MoveRight(void *arg0) {
    void *r = PageArrows_MoveRight(arg0);
    if (r != 0) {
        TabPanel_ShowCurrentPage(arg0);
    }
    return r;
}

void PageArrows_SetIndex(void *);
void TabPanel_SetPage(void *arg0) {
    PageArrows_SetIndex(arg0);
    TabPanel_ShowCurrentPage(arg0);
}

#pragma cplusplus on
extern "C" void TabPanel_ShowCurrentPage(void *arg0) {
    s32 i = 0;
    u8 *self = (u8 *)arg0;
    s32 it[2];
    s32 end[2];
    for (TabList_Begin(it, (s32)(((TabPanel *)self)->obj160)); (TabList_End(end, (int *)(self + OFFSET_OF(TabPanel, obj160))), ((int (*)(void *, void *))TabListIter_AreDifferent)(it, end)) != 0; TabListIter_Next(it)) {
        if (i == PageArrows_GetIndex((void *)self)) {
            (*(VObj5B242C **)(*(u8 **)TabListIter_Get(it) + 0x18))->v08(1);
            (*(VObj5B242C **)(*(u8 **)TabListIter_Get(it) + 0x14))->v08(0);
        } else {
            (*(VObj5B242C **)(*(u8 **)TabListIter_Get(it) + 0x18))->v08(0);
            (*(VObj5B242C **)(*(u8 **)TabListIter_Get(it) + 0x14))->v08(1);
        }
        i++;
    }
}
#pragma cplusplus reset
extern void *lbl_1_data_14F514[];
void *TabList_Init(void *);
void *TabList_InitBlock(void *);
void *TabList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_14F514);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    TabList_InitBlock(((TabList *)arg0)->obj10);
    return arg0;
}

void *TabList_DestroyBlock(void *, s32);
void *TabList_Free(void *arg0, int arg1) {
    if (arg0 != 0) {
        ((TabList *)arg0)->vtable = ((u8 *)lbl_1_data_14F514);
        TabList_Clear(arg0);
        *(int *)(*(char **)((u8 *)&((TabList *)arg0)->unk18) + 4) = 0;
        *(int *)((u8 *)&((TabList *)arg0)->unk18) = 0;
        TabList_DestroyBlock(((TabList *)arg0)->obj10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

int TabList_AddBlock();
int TabList_Append(s32 *__restrict arg0, s32 *__restrict arg1) {
    s32 n;
    s32 t;
    ((s32 *)arg0[6])[arg0[3] + 3] = *arg1;
    n = arg0[3];
    t = arg0[1];
    arg0[3] = n + 1;
    arg0[1] = t + 1;
    if (arg0[3] >= 0x40) {
        TabList_AddBlock(arg0);
    }
    return 1;
}

s32 *TabList_Get(void *, u32);
#pragma dont_inline on
s32 *TabList_Get(void *arg0, u32 arg1) {
    u32 n = arg1 >> 6;
    u32 off = arg1 & 0x3F;
    char *node = (char *)arg0 + OFFSET_OF(TabList, obj10);
    u32 i;
    for (i = 0; i < n; i++) {
        node = (char *)((ListBlock *)node)->next;
    }
    return (s32 *)(node + off * 4 + OFFSET_OF(ListBlock, items));
}
#pragma dont_inline reset

void *TabList_GetAt(void *arg0, u32 arg1) {
    return TabList_Get(arg0, arg1);
}

int TabList_GetCount(int* arg0) { return arg0[1]; }

#pragma cplusplus on
class VNode5B26FC {
public:
    virtual void vf08(s32);
};
extern "C" int TabList_Clear(void *arg0) {
    VNode5B26FC *p;
    *(s32 *)(*(char **)((u8 *)&((TabList *)arg0)->unk18) + 4) = 0;
    ((TabList *)arg0)->unk18 = 0;
    p = ((VNode5B26FC *)((TabList *)arg0)->unk14);
    if (p != 0) {
        p->vf08(1);
    }
    *(void **)((u8 *)&((TabList *)arg0)->unk18) = ((TabList *)arg0)->obj10;
    ((TabList *)arg0)->unk14 = ((TabList *)arg0)->obj10;
    ((TabList *)arg0)->unk4 = 0;
    ((TabList *)arg0)->unk8 = 1;
    ((TabList *)arg0)->unkC = 0;
    return 1;
}
#pragma cplusplus reset

int TabList_AddBlock(List5B277C *arg0) {
    Node5B277C *node = (Node5B277C *)Memory_NewInHeap(0x10c, 1);
    if (node != 0) {
        node = (Node5B277C *)TabList_InitBlock(node);
    }
    if (node == 0) {
        return 0;
    }
    node->unk8 = arg0->unk18;
    node->unk4 = ((TabList *)arg0)->obj10;
    arg0->unk18->unk4 = node;
    arg0->unk18 = node;
    arg0->unk8 += 1;
    arg0->unkC = 0;
    return 1;
}

extern void *lbl_1_data_14F520[];
void *TabList_InitBlock(void *arg0) {
    ((TabList *)arg0)->vtable = ((u32 *)lbl_1_data_14F520);
    ((TabList *)arg0)->unk8 = (s32)arg0;
    ((TabList *)arg0)->unk4 = (s32)arg0;
    return arg0;
}

#pragma cplusplus on
class Del5B2820 {
public:
    virtual ~Del5B2820();
};
extern "C" void *TabList_DestroyBlock(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Del5B2820 *p;
        ((TabList *)arg0)->vtable = ((u32 *)lbl_1_data_14F520);
        p = *(Del5B2820 **)((u8 *)&((TabList *)arg0)->unk4);
        if (p != 0) {
            delete p;
            *(Del5B2820 **)((u8 *)&((TabList *)arg0)->unk4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

void *CandidateList_Create(void *arg0, s32 arg1);
#pragma cplusplus on
class VObj5B28AC {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14(void *);
};
extern "C" void *CandidateList_New(void *arg0, void *arg1, void *arg2) {
    void *obj = Memory_New(0x2190);
    if (obj != 0) {
        obj = CandidateList_Create(obj, (s32)arg2);
    }
    VObj5B28AC *p = (VObj5B28AC *)obj;
    if (p != 0) {
        p = (VObj5B28AC *)Task_Start(p, arg0, -1);
        if (p != 0) {
            p->vf14(arg1);
        }
    }
    return p;
}
#pragma cplusplus reset

void *CandidateList_Create(void *arg0, s32 arg1) {
    TabbedScrollList_Create(arg0);
    ((CandidateList *)arg0)->vtable = ((u8 *)lbl_1_data_14F530);
    ((CandidateList *)arg0)->unk954 = arg1;
    ((CandidateList *)arg0)->unk1930 = 0;
    *(s32 *)((u8 *)&((CandidateList *)arg0)->unk1934) = 0;
    CandidateList_Clear(arg0);
    memset(((CandidateList *)arg0)->obj1938, 0, 0x7d0);
    memset(((CandidateList *)arg0)->obj2158, 0, 0x28);
    memset(((CandidateList *)arg0)->obj2108, 0, 0x28);
    memset(((CandidateList *)arg0)->obj2130, 0, 0x28);
    memset(((CandidateList *)arg0)->obj2180, 0, 0xc);
    return arg0;
}
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma opt_strength_reduction off
#pragma opt_loop_invariants off
#pragma opt_propagation off
class D5B29F0 { public: virtual ~D5B29F0(); };
extern "C" void *TabbedScrollList_Destroy(void *, s32);
extern "C" void *lbl_1_data_14F530[];
/* Destructor: frees every part, then the base class. */
extern "C" void *CandidateList_Destroy(void *self, s32 flag) {
    D5B29F0 *none1;
    D5B29F0 *none2;
    D5B29F0 *none3;
    s32 off1;
    s32 off2;
    s32 off3;
    s32 i1;
    s32 i2;
    s32 i3;
    u8 *part;
    if (self != 0) {
        ((CandidateList *)self)->vtable = ((u8 *)lbl_1_data_14F530);
        for (i1 = 0, off1 = 0, none1 = 0; i1 < 500; i1++, off1 += 4) {
            part = (u8 *)&((CandidateList *)self)->vtable + off1;
            if (*(D5B29F0 * *)((CandidateList *)part)->obj1938 != 0) {
                delete *(D5B29F0 **)((CandidateList *)part)->obj1938;
                part = (u8 *)&((CandidateList *)self)->vtable + off1;
                *(D5B29F0 * *)((CandidateList *)part)->obj1938 = none1;
            }
        }
        for (i2 = 0, off2 = 0, none2 = 0; i2 < 3; i2++, off2 += 4) {
            part = (u8 *)&((CandidateList *)self)->vtable + off2;
            if (*(D5B29F0 * *)((CandidateList *)part)->obj2180 != 0) {
                delete *(D5B29F0 **)((CandidateList *)part)->obj2180;
                part = (u8 *)&((CandidateList *)self)->vtable + off2;
                *(D5B29F0 * *)((CandidateList *)part)->obj2180 = none2;
            }
        }
        for (i3 = 0, off3 = 0, none3 = 0; i3 < 10; i3++, off3 += 4) {
            part = (u8 *)&((CandidateList *)self)->vtable + off3;
            if (*(D5B29F0 * *)((CandidateList *)part)->obj2130 != 0) {
                delete *(D5B29F0 **)((CandidateList *)part)->obj2130;
                part = (u8 *)&((CandidateList *)self)->vtable + off3;
                *(D5B29F0 * *)((CandidateList *)part)->obj2130 = none3;
            }
            if (*(D5B29F0 * *)((CandidateList *)part)->obj2108 != 0) {
                delete *(D5B29F0 **)((CandidateList *)part)->obj2108;
                part = (u8 *)&((CandidateList *)self)->vtable + off3;
                *(D5B29F0 * *)((CandidateList *)part)->obj2108 = none3;
            }
            if (*(D5B29F0 * *)((CandidateList *)part)->obj2158 != 0) {
                delete *(D5B29F0 **)((CandidateList *)part)->obj2158;
                part = (u8 *)&((CandidateList *)self)->vtable + off3;
                *(D5B29F0 * *)((CandidateList *)part)->obj2158 = none3;
            }
        }
        if (((D5B29F0 *)((CandidateList *)self)->unk1934) != 0) {
            delete ((D5B29F0 *)((CandidateList *)self)->unk1934);
            *(D5B29F0 **)((u8 *)&((CandidateList *)self)->unk1934) = 0;
        }
        if (*(D5B29F0 **)((u8 *)&((CandidateList *)self)->unk1930) != 0) {
            delete *(D5B29F0 **)((u8 *)&((CandidateList *)self)->unk1930);
            *(D5B29F0 **)((u8 *)&((CandidateList *)self)->unk1930) = 0;
        }
        TabbedScrollList_Destroy(self, 0);
        if (flag > 0) Memory_Delete(self);
    }
    return self;
}
#pragma opt_propagation reset
#pragma opt_loop_invariants reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

void CandidateList_BuildParts(void *);
void TabbedScrollList_Build(void *);
void CandidateList_Build(void *arg0) {
    TabbedScrollList_Build(arg0);
    CandidateList_BuildParts(arg0);
}

void CandidateList_UpdateRowCount(void *);
#pragma cplusplus on
class V5B2C18 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14();
    virtual void vf44(); virtual void vf48();
};
extern "C" void CandidateList_NextTab(void *arg0) {
    (*(V5B2C18 **)((u8 *)&((CandidateList *)arg0)->unk1930))->vf48();
    CandidateList_UpdateRowCount(arg0);
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void CandidateList_PrevTab(void *arg0) {
    (*(V5B2C18 **)((u8 *)&((CandidateList *)arg0)->unk1930))->vf44();
    CandidateList_UpdateRowCount(arg0);
}
#pragma cplusplus reset

#pragma dont_inline on
s32 CandidateList_GetSelectedIndex(void *arg0) {
    extern s32 CandidateList_GetTabStart(void *);
    s32 temp = CandidateList_GetTabStart(arg0);
    return (s32)((u8 *)ScrollListBase_GetIndex(arg0) + temp);
}
#pragma dont_inline reset

s32 CandidateList_GetTabStart(void *arg0) {
    int sum = 0;
    int n = PageArrows_GetIndex((void *)(((CandidateList *)arg0)->unk1930));
    if (n >= 2) {
        sum = ((CandidateList *)arg0)->unk95C;
    }
    if (n >= 3) {
        sum += ((CandidateList *)arg0)->unk960;
    }
    if (n >= 4) {
        sum += ((CandidateList *)arg0)->unk964;
    }
    return sum;
}

int CandidateList_GetTabCount(u8 *arg0) {
    return *(int *)((u8 *)&((CandidateList *)arg0)->unk958 + PageArrows_GetIndex((void *)(((CandidateList *)arg0)->unk1930)) * 4);
}

u16 CandidateList_GetSelectedId(u8 *arg0) {
    return *(u16 *)(((CandidateList *)arg0)->obj990 + CandidateList_GetSelectedIndex(arg0) * 2);
}

void CursorFrame_SetStill(void *);
void CandidateList_SetCursorStill(u8 *arg0) {
    CursorFrame_SetStill(((CandidateList *)arg0)->unk1934);
}

void CandidateList_CheckRow(u8 *arg0, s32 arg1, s32 arg2) {
    *(u8 *)(((CandidateList *)arg0)->obj1548 + arg1) = 1;
}

void CandidateList_SetSelectedChecked(u8 *arg0, u8 arg1) {
    ((CandidateList *)arg0)->obj1548[CandidateList_GetSelectedIndex(arg0)] = arg1;
    CandidateList_UpdateRowCount(arg0);
}

void CandidateList_SetPlateMark(u8 *arg0, s32 arg1, u8 arg2) {
    arg0[arg1 + 0x173C] = arg2;
}

void CandidateList_UpdateRowCount(void *arg0) {
    u8 *p = arg0;
    s32 v = *(s32 *)((u8 *)&((CandidateList *)p)->unk958 + PageArrows_GetIndex((void *)(((CandidateList *)p)->unk1930)) * 4);
    ScrollList_SetCount(p, v != 0 ? v : 1, -1);
}
#pragma dont_inline off
#pragma inline_depth(8)
#pragma cplusplus on
struct Obj5B2E88 { virtual void v08(); virtual void v0C(); virtual void v10(s32); };
static inline void v10_5B2E88(void *o, s32 v) { ((Obj5B2E88 *)o)->v10(v); }
#pragma cplusplus reset
typedef struct { s32 a, b; } It5B2E88;
typedef struct { s32 a, b, c, d; } Iter5B2E88;
int ScrollRangeList_Begin();
int ScrollRangeList_End();
s32 ScrollRangeListIter_NotEqual(void *, void *);
void ScrollRangeListIter_Next(void *);
void ScrollList_AttachRowWidget(void *, void *, void *);
int PlayerNameCard_ShowPlayer();
void PlayerNameCard_ShowTeam(void *, s32);
void PlayerNameCard_SetMarkVisible(void *, u8);
void *ScrollList_BuildVisibleRange(void *);
void *ScrollRangeListIter_Deref(void *);
#define P(o) (*(void **)(self + (o)))

void CandidateList_UpdateRows(u8 *self) {
    if (*(s32 *)((u8 *)&((CandidateList *)self)->unk958 + PageArrows_GetIndex((void *)(((CandidateList *)self)->unk1930)) * 4) != 0) {
        s32 base;
        s32 k;
        s32 n;
        s32 e;

        Iter5B2E88 it;
        It5B2E88 t1;
        It5B2E88 t2;
        It5B2E88 t3;
        It5B2E88 end;

        base = ((s32 (*)(void *))CandidateList_GetTabStart)(self);
        n = (s32)ScrollList_BuildVisibleRange(self);

        ScrollRangeList_Begin(&it, n);
        while (ScrollRangeList_End(&end, n), ((s32 (*)(void *, void *))ScrollRangeListIter_NotEqual)(&it, &end)) {
            k = ((s32 *(*)(void *))ScrollRangeListIter_Deref)(&it)[1];
            e = base + ((s32 *(*)(void *))ScrollRangeListIter_Deref)(&it)[0];

            ScrollList_AttachRowWidget(self, *(void **)(self + k * 4 + OFFSET_OF(CandidateList, obj2158)), ((void *(*)(void *, void *))ScrollRangeListIter_Copy)(&t1, &it));
            ScrollList_AttachRowWidget(self, *(void **)(self + k * 4 + 0x2108), ((void *(*)(void *, void *))ScrollRangeListIter_Copy)(&t2, &it));
            ScrollList_AttachRowWidget(self, *(void **)(self + k * 4 + OFFSET_OF(CandidateList, obj2130)), ((void *(*)(void *, void *))ScrollRangeListIter_Copy)(&t3, &it));
            PlayerNameCard_ShowPlayer(*(void **)(self + k * 4 + OFFSET_OF(CandidateList, obj2158)), *(u16 *)((u8 *)&((CandidateList *)self)->vtable + e * 2 + OFFSET_OF(CandidateList, obj990)));
            PlayerNameCard_SetMarkVisible(*(void **)(self + k * 4 + OFFSET_OF(CandidateList, obj2158)), *(u8 *)(self + e + OFFSET_OF(CandidateList, obj173C)));
            v10_5B2E88(*(void **)(self + k * 4 + OFFSET_OF(CandidateList, obj2158)), 1);
            if (((CandidateList *)self)->unk954 == 1) {
                s32 v = *(s32 *)(self + e * 4 + 0xd78);
                if (v == 0x20) {
                    PlayerNameCard_ShowTeam(*(void **)(self + k * 4 + OFFSET_OF(CandidateList, obj2158)), 0x2c);
                } else {
                    PlayerNameCard_ShowTeam(*(void **)(self + k * 4 + OFFSET_OF(CandidateList, obj2158)), v);
                    v10_5B2E88(*(void **)(self + k * 4 + 0x2108), 0);
                }
            } else {
                v10_5B2E88(*(void **)(self + k * 4 + OFFSET_OF(CandidateList, obj2108)), 0);
            }
            v10_5B2E88(*(void **)(self + k * 4 + OFFSET_OF(CandidateList, obj2130)), *(u8 *)(self + e + OFFSET_OF(CandidateList, obj1548)));
            ScrollRangeListIter_Next(&it);
        }
        v10_5B2E88(P(0x2180), 0);
        v10_5B2E88(P(0x2184), 0);
        v10_5B2E88(P(0x2188), 0);
    } else {
        v10_5B2E88(P(0x2180), 1);
        v10_5B2E88(P(0x2184), 1);
        v10_5B2E88(P(0x2188), 1);
        v10_5B2E88(P(0x2158), 0);
        v10_5B2E88(P(0x2130), 0);
    }
}
#undef P
#pragma inline_depth(smart)
#pragma dont_inline reset

s32 PlayerTable_GetById(s32);
u8 PackedPlayer_GetMainPosition(void *);
void CandidateList_AddPlayer(u8 *arg0, u16 arg1, s32 arg2) {
    u8 k = PackedPlayer_GetMainPosition((void *)PlayerTable_GetById(arg1));
    *(s32 *)(arg0 + ((CandidateList *)arg0)->unk958 * 4 + 0xD78) = arg2;
    *(u16 *)(((CandidateList *)arg0)->obj990 + ((CandidateList *)arg0)->unk958 * 2) = arg1;
    switch (k) {
    case 1:
        (((CandidateList *)arg0)->unk95C)++;
        break;
    case 2:
        (((CandidateList *)arg0)->unk960)++;
        break;
    case 3:
    case 4:
    case 5:
    case 6:
        (((CandidateList *)arg0)->unk964)++;
        break;
    case 7:
    case 8:
    case 9:
        (((CandidateList *)arg0)->unk968)++;
        break;
    }
    (((CandidateList *)arg0)->unk958)++;
    (*(s32 *)(((CandidateList *)arg0)->obj96C + (k - 1) * 4))++;
}

void CandidateList_Clear(void *arg0) {
    s32 *p = (s32 *)arg0;
    s32 i;
    for (i = 0; i < 500; i++) {
        p[0xD78 / 4 + i] = 0x2C;
    }
    memset(((CandidateList *)p)->obj990, 0, 0x3E8);
    memset((u8 *)&((CandidateList *)p)->unk958, 0, 0x14);
    memset(((CandidateList *)p)->obj96C, 0, 0x24);
    memset(((CandidateList *)p)->obj1548, 0, 0x1F4);
    memset(((CandidateList *)p)->obj173C, 0, 0x1F4);
}
#pragma legacy_struct_alignment on
#pragma optimization_level 3
#pragma cplusplus on
#pragma dont_inline on
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec5B330C;
struct Screen5B330C {
    u8 pad0[0x1930];
    void *list;         /* 1930 */
    void *cursor;       /* 1934 */
    void *rows[500];    /* 1938 */
    void *lineA[10];    /* 2108 */
    void *lineB[10];    /* 2130 */
    void *lineC[10];    /* 2158 */
    void *heads[3];     /* 2180 */
};
extern "C" {
void *ScrollListBase_GetBackNode(void *);
void *ScrollListBase_GetRootNode(void *);
void *ScrollListBase_GetContentNode(void *);
void PageArrows_MoveIconsToLayout(void *, s32, s32 *);
void SeasonLayout_GetPicturePosition(void *, s32, s32);
void SeasonLayout_GetIntegerBounds(void *, s32, s32, s32);
s32 Rect_GetHeight(void *);
s32 Rect_GetWidth(void *);
void Pane_SetPos(void *, void *);
void PlayerNameCard_PlacePartsAt(void *, void *, void *);
void *Picture_AddFromFile(void *, s32, s32, s32);
void CursorFrame_SetSize(void *, f32, f32);
void ScrollList_Init(void *, void *, void *, void *, s32, s32, s32);
void ScrollListBase_AddRowNode(void *, void *, s32);
void ScrollListBase_AddScrollBarByIds(void *, s32, s32 *, s32);
}
extern "C" void CandidateList_BuildParts(void *self_) {
    s32 columns1[15] = { 0x40083A64, 0x40083AAC, 0x40083AF4, 0x40083B68, 0x40083BB0, 0x40083BF8, 0x40083C40, 0x40083C88, 0x40083CD0, 0x40083D18, 0x40083D60, 0x40083DA8, 0x40083DF0, 0x400853D4, 0x40085450 };
    s32 columns2[15] = { 0x40083E80, 0x40083EC8, 0x40083F10, 0x40083F84, 0x40083FCC, 0x40084014, 0x4008405C, 0x400840A4, 0x400840EC, 0x40084134, 0x4008417C, 0x400841C4, 0x4008420C, 0x400852FC, 0x40085498 };
    s32 columns3[15] = { 0x4008429C, 0x400842E4, 0x4008432C, 0x400843A0, 0x400843E8, 0x40084430, 0x40084478, 0x400844C0, 0x40084508, 0x40084550, 0x40084598, 0x400845E0, 0x40084628, 0x4008538C, 0x400854E0 };
    s32 columns4[15] = { 0x400846B8, 0x40084700, 0x40084748, 0x400847BC, 0x40084804, 0x4008484C, 0x40084894, 0x400848DC, 0x40084924, 0x4008496C, 0x400849B4, 0x400849FC, 0x40084A44, 0x400852B4, 0x40085528 };
    s32 columns5[15] = { 0x40084AD4, 0x40084B1C, 0x40084B64, 0x40084BD8, 0x40084C20, 0x40084C68, 0x40084CB0, 0x40084CF8, 0x40084D40, 0x40084D88, 0x40084DD0, 0x40084E18, 0x40084E60, 0x40085344, 0x40085570 };
    s32 headTex[3] = { 0x40085248, 0x4008518C, 0x400851D4 };
    s32 scrollPos[2] __attribute__((aligned(8))) = { 0x40082490, 0x40082494 };
    s32 windowPos[2] __attribute__((aligned(8))) = { 0x40082498, 0x4008249C };
    s32 rowPos[8] __attribute__((aligned(16))) = { 0x400824A0, 0x400824A4, 0x400824A8, 0x400824AC, 0x400824B0, 0x400824B4, 0x400824B8, 0x400824BC };
    s32 cursorPos[2] __attribute__((aligned(8))) = { 0x400824C0, 0x400824C4 };
    Screen5B330C *self = (Screen5B330C *)self_;
    s32 lineTexA = 0x40085144;
    s32 lineTexB = 0x40084EF0;
    Vec5B330C place[3];
    Vec5B330C pos, size, start;
    self->list = TabPanel_New(ScrollListBase_GetBackNode(self), (void *)5, (void *)0);
    Pane_SetRoot(self->list, 0);
    TabPanel_SetTabPictures((u8 *)self->list, FILE_season_fa, columns1, 15);
    TabPanel_SetTabPictures((u8 *)self->list, FILE_season_fa, columns2, 15);
    TabPanel_SetTabPictures((u8 *)self->list, FILE_season_fa, columns3, 15);
    TabPanel_SetTabPictures((u8 *)self->list, FILE_season_fa, columns4, 15);
    TabPanel_SetTabPictures((u8 *)self->list, FILE_season_fa, columns5, 15);
    PageArrows_MoveIconsToLayout(self->list, FILE_season_fa, scrollPos);
    SeasonHelpArrows_SetButtonPositions(self->list, FILE_season_fa, windowPos);
    Math_ClearVec4(&pos);
    for (s32 i = 0; i < 500; i++) {
        self->rows[i] = (void *)Node_AddChild(ScrollListBase_GetContentNode(self));
        Vec5B330C top;
        SeasonLayout_GetPicturePosition(&top, FILE_season_fa, rowPos[0]);
        Math_CopyVec4_F118(&pos, &top);
        pos.x = 0.0f;
        Vec5B330C step;
        SeasonLayout_GetIntegerBounds(&step, FILE_season_fa, rowPos[0], rowPos[1]);
        pos.y += (f32)(i * Rect_GetHeight(&step));
        Pane_SetPos(self->rows[i], &pos);
    }
    u8 color[3] = { 1, 1, 1 };
    Math_ClearVec4(&place[0]);
    Math_ClearVec4(&place[1]);
    Math_ClearVec4(&place[2]);
    Vec5B330C p1, p2, p3;
    SeasonLayout_GetPicturePosition(&p1, FILE_season_fa, rowPos[0]);
    Math_CopyVec4_F118(&place[1], &p1);
    SeasonLayout_GetPicturePosition(&p2, FILE_season_fa, rowPos[2]);
    Math_CopyVec4_F118(&place[0], &p2);
    SeasonLayout_GetPicturePosition(&p3, FILE_season_fa, rowPos[4]);
    Math_CopyVec4_F118(&place[2], &p3);
    place[1].y = 0.0f;
    place[0].y = 0.0f;
    place[2].y = 0.0f;
    for (s32 i = 0; i < 10; i++) {
        self->lineC[i] = PlayerNameCard_New(self->rows[i]);
        Pane_SetRoot(self->lineC[i], 0);
        PlayerNameCard_PlacePartsAt(self->lineC[i], color, &place[0]);
        self->lineA[i] = Picture_AddFromFile(self->rows[i], FILE_season_fa, lineTexA, 0);
        Pane_SetRoot(self->lineA[i], 0);
        Pane_SetPos(self->lineA[i], &place[1]);
        Vec5B330C p4;
        SeasonLayout_GetPicturePosition(&p4, FILE_season_fa, rowPos[6]);
        Math_CopyVec4_F118(&pos, &p4);
        pos.y = 0.0f;
        self->lineB[i] = Picture_AddFromFile(self->rows[i], FILE_season_fa, lineTexB, 0);
        Pane_SetRoot(self->lineB[i], 0);
        Pane_SetPos(self->lineB[i], &pos);
    }
    for (s32 i = 0; i < 3; i++) {
        self->heads[i] = Picture_AddFromFile(ScrollListBase_GetBackNode(self), FILE_season_fa, headTex[i], 0);
        place[i].y = Pane_GetY(self->rows[0]);
        Pane_SetPos(self->heads[i], &place[i]);
    }
    Math_ClearVec4(&size);
    Math_ClearVec4(&start);
    Vec5B330C d1, d2, d3;
    SeasonLayout_GetIntegerBounds(&d1, FILE_season_fa, rowPos[2], rowPos[4]);
    f32 width = Rect_GetWidth(&d1);
    SeasonLayout_GetIntegerBounds(&d2, FILE_season_fa, rowPos[2], rowPos[3]);
    f32 height = Rect_GetHeight(&d2);
    self->cursor = CursorFrame_New(ScrollListBase_GetRootNode(self), 0);
    Pane_SetRoot(self->cursor, 0);
    CursorFrame_SetSize(self->cursor, width, height);
    size.x = 0.0f;
    size.y = height;
    SeasonLayout_GetPicturePosition(&d3, FILE_season_fa, rowPos[2]);
    Math_CopyVec4_F118(&start, &d3);
    ScrollList_Init(self, self->cursor, &size, &start, 8, 500, 1);
    for (s32 i = 0; i < 500; i++) {
        ScrollListBase_AddRowNode(self, self->rows[i], 0);
    }
    ScrollListBase_AddScrollBarByIds(self, FILE_season_fa, cursorPos, 1);
}
#pragma dont_inline reset
#pragma cplusplus reset
#pragma optimization_level reset
#pragma legacy_struct_alignment reset

#pragma dont_inline on
void *RosterPlan_Create(u32 *arg0) {
    arg0[0] = (u32)((u8 *)lbl_1_data_14F5E8);
    arg0[1] = 0x2c;
    RoleMap_Create(arg0 + OFFSET_OF(RosterPlan, obj2));
    arg0[0x8c / 4] = 0;
    arg0[0x90 / 4] = 0;
    arg0[0xdc / 4] = 0;
    arg0[0xe0 / 4] = 0;
    arg0[0xe4 / 4] = 0;
    arg0[0xe8 / 4] = 0;
    PlayerRanking_Create(((RosterPlan *)arg0)->objEC);
    PlayerRanking_Create(((RosterPlan *)arg0)->obj1BC8);
    TeamRanking_Init(((RosterPlan *)arg0)->obj36A4);
    RosterPlan_Reset(arg0);
    return arg0;
}
#pragma dont_inline reset

extern void Memory_Delete(void);
#pragma dont_inline on
int fn_1_5B3C60(int arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete();
        }
    }
    return arg0;
}
#pragma dont_inline reset

void *RosterPlan_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        fn_1_5B3C60((s32)(((RosterPlan *)arg0)->obj36A4), -1);
        PlayerRanking_Destroy(((RosterPlan *)arg0)->obj1BC8, -1);
        PlayerRanking_Destroy(((RosterPlan *)arg0)->objEC, -1);
        RoleMap_Destroy(((RosterPlan *)arg0)->obj8, -1);
        if (arg1 > 0) ((void (*)(void *))Memory_Delete)(arg0);
    }
    return arg0;
}

extern void *gRosterPlan;
void *RosterPlan_CreateShared(void) {
    void *p = gRosterPlan;
    if (p != 0) {
        return p;
    }
    p = Memory_New(0x5A1C);
    if (p != 0) {
        p = RosterPlan_Create(p);
    }
    gRosterPlan = p;
    return p;
}

#pragma cplusplus on
extern "C" void RosterPlan_DestroyShared(void) {
    V5B19A0 *p = (V5B19A0 *)gRosterPlan;
    if (p != 0) {
        if (p != 0) {
            p->vf08(1);
        }
        gRosterPlan = 0;
    }
}
#pragma cplusplus reset

int RosterPlan_AddPlayer(void *p, u16 id) {
    u8 *arg0 = p;
    struct { u16 id; s32 b; s32 c; u8 d; } st;
    u32 out;
    s32 t;
    if (id == 0) {
        return 0;
    }
    if (RoleMap_GetCount(((RosterPlan *)arg0)->obj8) >= 0x2C) {
        return 0;
    }
    RoleEntry_Init(&st);
    st.id = id;
    RoleMap_Insert(&out, arg0 + OFFSET_OF(RosterPlan, obj8), &id, &st);
    if (PlayerTable_IsPitcher(id) != 0) {
        ((RosterPlan *)arg0)->unk90 += 1;
        RosterPlan_AddPitcherHand(arg0, id);
    } else {
        ((RosterPlan *)arg0)->unk8C += 1;
        RosterPlan_AddBatterSide(arg0, id);
    }
    t = PlayerTable_GetMainPosition(id);
    RosterPlan_AddMainPosition(arg0, (u8)t);
    RosterPlan_UpdateCanPlay(arg0, (void *)id, 1);
    return 1;
}

typedef struct RoleEntry {
    /* 0000 */ s16 unk0;
    /* 0002 */ u8 pad2[0x2];
    /* 0004 */ s32 unk4;
    /* 0008 */ s32 unk8;
    /* 000C */ u8 objC[0x4];
} RoleEntry;
#pragma dont_inline on
void RoleEntry_Init(void *arg0) {
    ((RoleEntry *)arg0)->unk0 = 0;
    ((RoleEntry *)arg0)->unk4 = 0;
    ((RoleEntry *)arg0)->unk8 = 0;
    *(((RoleEntry *)arg0)->objC) = 0;
}
#pragma dont_inline reset

void RosterPlan_AddPlayers(void *arg0, u16 *arg1) {
    while (RosterPlan_AddPlayer(arg0, *arg1++) != 0) {
    }
}

void RosterPlan_LoadTeam(void *arg0, void *arg1, int arg2) {
    void RosterPlan_AssignRoles(Unk5B59F8 *arg0, s32 arg1, s32 arg2);
    extern s32 Roster_CountPlayers(void *);
    extern u16 Roster_GetPlayerIdAt(void *, s32, s32);
    extern void RosterPlan_CalcTargets(void *);
    s32 n;
    s32 i;
    RosterPlan_Reset(arg0);
    *(void * *)&((RosterPlan *)arg0)->unk4 = arg1;
    n = Roster_CountPlayers(arg1);
    for (i = 0; i < (u32)n; i++) {
        ((int (*)(void *, u16))RosterPlan_AddPlayer)(arg0, Roster_GetPlayerIdAt(((void *)((RosterPlan *)arg0)->unk4), i, 1));
    }
    RosterPlan_CalcTargets(arg0);
    if (arg2 != 0) {
        ((s32 (*)())RosterPlan_AssignRoles)(arg0, 1, 0);
    }
    ((s32 (*)())RosterPlan_AssignRoles)(arg0, 0, 0);
}

void RosterPlan_Reset(void *arg0) {
    u32 *p = (u32 *)arg0;
    p[1] = 0x2c;
    p[0x8c / 4] = 0;
    p[0x90 / 4] = 0;
    p[0xdc / 4] = 0;
    p[0xe0 / 4] = 0;
    p[0xe4 / 4] = 0;
    p[0xe8 / 4] = 0;
    RosterPlan_ClearPositionCounts(arg0);
    RoleMap_Clear(((RosterPlan *)arg0)->obj8);
    RosterPlan_ClearPicks(arg0);
}

#pragma dont_inline on
int RoleMapIter_AreSame(void *arg0, void *arg1) {
    return *(s32 *)arg0 == *(s32 *)arg1;
}
#pragma dont_inline reset
#pragma ppc_iro_level 0
s32 RosterPlan_GetImportance(u8 *self, s16 id) {
    s32 it;
    s16 key;
    s32 n;
    u8 flag;
    s32 r;
    key = id;
    RoleMap_Find(&it, ((RosterPlan *)self)->obj8, &key);
    n = *(s32 *)(((s32 (*)())RoleMapIter_GetNode)(&it) + 8);
    flag = *(u8 *)(((s32 (*)())RoleMapIter_GetNode)(&it) + 0x10);
    r = 0;
    if (n >= 1 && n <= 8) {
        r = 4;
        if (flag) r = 5;
    }
    if (n >= 9 && n <= 0xE) r = 3;
    if (n == 0xF) {
        r = 4;
        if (flag) r = 5;
    }
    if (n == 0x10) {
        r = 3;
        if (flag) r = 4;
    }
    if (n == 0x11) {
        r = 3;
        if (flag) r = 4;
    }
    if (n == 0x12) {
        r = 3;
        if (flag) r = 4;
    }
    if (n == 0x13) {
        r = 4;
        if (flag) r = 5;
    }
    if ((u32)(n - 0x15) <= 1) r = 2;
    if (n == 0x17) r = 1;
    return r;
}
#pragma ppc_iro_level reset

#pragma dont_inline on
int RoleMapIter_GetNode(int* arg0) { return *arg0; }
#pragma dont_inline reset

u8 RosterPlan_IsOnlyChoice(void *arg0, s16 arg1) {
    s16 v = arg1;
    u8 out[4];
    RoleMap_Find(out, ((RosterPlan *)arg0)->obj8, &v);
    return *((u8 *)RoleMapIter_GetNode((int *)out) + 0x10);
}

int RosterPlan_GetRole(void *arg0, s16 arg1) {
    s16 v = arg1;
    int out[1];
    RoleMap_Find(out, ((RosterPlan *)arg0)->obj8, &v);
    return *(int *)(RoleMapIter_GetNode(out) + 8);
}

int RosterPlan_GetWholeTeamRole(void *arg0, s16 arg1) {
    s16 v = arg1;
    int out[1];
    RoleMap_Find(out, ((RosterPlan *)arg0)->obj8, &v);
    return *(int *)(RoleMapIter_GetNode(out) + 0xC);
}

#pragma opt_optimizecontrolflow off
int RosterPlan_IsLineupRole(int arg0, int arg1) {
    int r = 0;
    if (arg1 >= 1 && arg1 <= 8) r = 1;
    return r;
}
#pragma opt_optimizecontrolflow reset
extern void RosterPlan_InitLineupOrder(u8 *p);
extern void RosterPlan_FillLists(u32 *arg0, s32 arg1);
extern void RosterPlan_PickLineup(void *, s32);
extern void RosterPlan_PickBench(void *, s32);
extern void RosterPlan_PickRotation(void *, s32);
extern void RosterPlan_PickCloser(void *, s32);
extern void fn_1_5B5090(void *, s32);
extern void RosterPlan_PickRelievers(void *, s32);
extern void RosterPlan_MarkSpares(void *);
extern void PlayerSearch_Refill(void *);
void RosterPlan_AssignRoles(Unk5B59F8 *arg0, s32 arg1, s32 arg2) {
    int it[1];
    int end[1];

    RosterPlan_InitLineupOrder((u8 *)arg0);
    for (RoleMap_Begin(it, arg0->cont); RoleMap_End(end, arg0->cont), RoleMapIter_AreDifferent(it, end); RoleMapIter_Next(it)) {
        *(s32 *)(RoleMapIter_GetNode(it) + 0xC) = 0;
        if (arg1 == 0) {
            *(u8 *)(RoleMapIter_GetNode(it) + 0x10) = 0;
        }
    }
    RosterPlan_ClearPicks(arg0);
    if (arg2 == 0) {
        RosterPlan_FillLists((u32 *)arg0, arg1);
    } else {
        ((RosterPlan *)arg0)->unk7C = 0xE;
        ((RosterPlan *)arg0)->unk80 = 0xB;
    }
    RosterPlan_PickLineup(arg0, arg1);
    RosterPlan_PickBench(arg0, arg1);
    RosterPlan_PickRotation(arg0, arg1);
    RosterPlan_PickCloser(arg0, arg1);
    fn_1_5B5090(arg0, arg1);
    RosterPlan_PickRelievers(arg0, arg1);
    if (arg1 == 0) {
        RosterPlan_MarkSpares(arg0);
    }
    PlayerSearch_Refill(((RosterPlan *)arg0)->objEC);
    PlayerSearch_Refill(((RosterPlan *)arg0)->obj1BC8);
}

#pragma dont_inline reset
int RoleMapIter_AreDifferent(void *arg0, void *arg1) {
    return !RoleMapIter_AreSame(arg0, arg1);
}

int RoleTree_GetNextNode(int);
int *RoleMapIter_Next(int *arg0) {
    if (*arg0 != 0) {
        *arg0 = RoleTree_GetNextNode(*arg0);
    }
    return arg0;
}

#pragma dont_inline on
void RosterPlan_SetRole(void *arg0, u16 arg1, s32 arg2, s32 arg3, Arg5B43F0 arg4) {
    u16 v = arg1;
    int out[1];
    RoleMap_Find(out, ((RosterPlan *)arg0)->obj8, &v);
    if (arg3 != 0) {
        *(s32 *)(RoleMapIter_GetNode(out) + 0xC) = arg2;
    } else {
        *(s32 *)(RoleMapIter_GetNode(out) + 8) = arg2;
        *(u8 *)(RoleMapIter_GetNode(out) + 0x10) = arg4;
    }
    if (PlayerTable_IsPitcher(v) != 0) {
        ((RosterPlan *)arg0)->unk78 += 1;
    }
}

#pragma cplusplus on
extern "C" void RosterPlan_CalcTargets(Obj5B449C *self) {
    s32 ready = 0;
    s32 kind;

    self->unk7C = 0xE;
    self->unk80 = 0xB;
    if (self->unk90 >= 6 && RosterPlan_CountStarterPitchers((s32 *)self) >= 5) {
        ready = 1;
    }
    if (TeamRanking_IsNearBottom(&self->unk36A4, 7, self->unk4, 1) != 0
        && TeamRanking_IsAboveAverage((u8 *)&self->unk36A4, 7, self->unk4) == 0) {
        ready = 0;
    }
    if (ready == 0) {
        self->unk7C = 0xD;
        self->unk80 = 0xC;
    }
    self->unk84 = 0x16;
    self->unk88 = 0x12;
    if (((VObj53EA30 *)PlayerFilter_Get())->vf0C() != 0 && Season_IsExpansionPlace(self->unk4) == 0
        && TeamRanking_PickWeakerCategory(&self->unk36A4, 9, 10, &kind, self->unk4) == 1 && kind == 10
        && TeamRanking_IsAboveAverage((u8 *)&self->unk36A4, 10, self->unk4) == 0) {
        self->unk84 = 0x15;
        self->unk88 = 0x13;
    }
}
#pragma cplusplus reset
#pragma dont_inline off
#pragma inline_depth(8)
#pragma cplusplus on
extern "C" s32 RosterPlan_PickBest(Outer5B4770 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
extern "C" void RosterPlan_SetPositionFilled(int arg0, int arg1, u8 arg2);
#pragma opt_propagation off
#pragma opt_common_subs off
#pragma opt_strength_reduction off
#pragma use_lmw_stmw on
class V5B45DC {
public:
    virtual s32 v08();
    virtual void v0C();
};
struct O5B45DC { u8 pad0[0x18]; s32 type[8]; s32 sort[8]; u8 pad1[0xEC - 0x58]; V5B45DC list; };
/* No runner of that kind is free: looks for one by the kind of the slot. */
static inline void startOther5B45DC(void *self, u32 n, s32 arg) {
    O5B45DC *q = (O5B45DC *)((u8 *)self + n * 4);
    s32 t = q->type[0];
            switch (t) {
            case 1:
                ((s32 (*)(void *, s32, s32, s32, s32))RosterPlan_PickBest)(self, 0xB, 0x1C, t, arg);
                break;
            case 2:
            case 3:
            case 4:
            case 5:
                if (((s32 (*)(void *, s32, s32, s32, s32))RosterPlan_PickBest)(self, 9, 0x19, t, arg) == 0)
                ((s32 (*)(void *, s32, s32, s32, s32))RosterPlan_PickBest)(self, 0xB, 0x19, q->type[0], arg);
                break;
            default:
                if (((s32 (*)(void *, s32, s32, s32, s32))RosterPlan_PickBest)(self, 0xA, 0x19, t, arg) == 0)
                ((s32 (*)(void *, s32, s32, s32, s32))RosterPlan_PickBest)(self, 0xB, 0x19, q->type[0], arg);
                break;
            }
}
extern "C" void RosterPlan_PickLineup(void *self, s32 arg) {
    s32 n;
    O5B45DC *p;
    u32 i;
    for (i = 0; i < 8; i++) {
        ((O5B45DC *)self)->list.v0C();
        p = (O5B45DC *)((u8 *)self + i * 4);
        ((void (*)(void *, s32))PlayerSearch_SetPositionFilter)(&((O5B45DC *)self)->list, p->sort[0]);
        n = ((O5B45DC *)self)->list.v08();
        if (n) {
            s32 cnt;
            ((void (*)(void *, s32, s32))PlayerList_SortByKey)(&((O5B45DC *)self)->list, 0x19, 0);
            cnt = n;
            n = ((s32 (*)(void *, s32))PlayerRanking_GetPlayer)(&((O5B45DC *)self)->list, 0);
            ((void (*)(void *, s32, s32, s32, s32))RosterPlan_SetRole)(self, (u16)n, p->type[0], arg, cnt == 1);
            ((void (*)(void *, s32))PlayerSearch_RemoveCandidate)(&((O5B45DC *)self)->list, (u16)n);
            ((void (*)(void *, s32, s32))RosterPlan_SetPositionFilled)(self, p->sort[0], 1);
        } else {
            startOther5B45DC(self, i, arg);
        }
    }
}
#pragma use_lmw_stmw reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma opt_propagation reset
#pragma cplusplus reset
#pragma dont_inline reset

extern int PlayerTable_IsPitcher(int);
void RosterPlan_SetPositionFilled(int arg0, int arg1, u8 arg2) { *(u8 *)(arg1 + arg0 + OFFSET_OF(RosterPlan, unk57)) = arg2; }

#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" s32 RosterPlan_PickBest(Outer5B4770 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 result;
    s32 idx;
    arg0->obj.vf0C();
    PlayerSearch_SetPositionFilter(&arg0->obj, arg1);
    result = arg0->obj.vf08();
    if (result != 0) {
        PlayerList_SortByKey(&arg0->obj, arg2, 0);
        idx = PlayerRanking_GetPlayer(&arg0->obj, 0);
        RosterPlan_SetRole(arg0, (u16)idx, arg3, arg4, 0);
        PlayerSearch_RemoveCandidate(&arg0->obj, (u16)idx);
    }
    return result;
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma cplusplus on
struct Obj5B4830 { virtual void v08(); virtual void v0C(); };
struct S5B4830 { u8 p0[0xec]; Obj5B4830 obj; };
#define v08_5B4830(o) ((S5B4830 *)self)->obj.v08()
#define v0C_5B4830(o) ((S5B4830 *)self)->obj.v0C()
extern "C" {
void PlayerSearch_SetPositionFilter(void *, s32);
void PlayerSearch_RemoveCandidate(void *, u16);
s32 PlayerSearch_GetResultId(...);
s32 PlayerSearch_CountCandidates(void *);
void RosterPlan_SetBackupCatcher(void *, u8);
void RosterPlan_SetBenchInfielder(u8 *, s32, u8);
void RosterPlan_SetBenchOutfielder(u8 *, s32, u8);
void RosterPlan_SetBenchFielder(u8 *, u8);
}
typedef void (*F43_5B4830)(void *, u16, s32, s32, s32);
typedef s32 (*F77_5B4830)(void *, s32, s32, s32, s32);
#define T(a, b, c) ((F77_5B4830)RosterPlan_PickBest)(self, a, b, c, p)
#define O (&((S5B4830 *)self)->obj)

#pragma ppc_iro_level 1
extern "C" void RosterPlan_PickBench(void *self, s32 p) {
    s32 n;

    if (p != 0) {
        n = ((s32 (*)(void *))PlayerSearch_CountCandidates)(O);
    } else {
        s32 m; n = ((RosterPlan *)self)->unk7C - 8; m = ((RosterPlan *)self)->unk8C - 8; if (n > m) n = m;
    }
    if (n > 0) {
        if (T(1, 0x19, 9)) {
            RosterPlan_SetBackupCatcher(self, 1);
            n--;
        } else if (T(0xb, 0x1c, 9)) {
            n--;
        }
    }
    if (n > 0) {
        if (T(9, 0x1b, 0xa)) {
            RosterPlan_SetBenchInfielder((u8 *)self, 0, 1);
            n--;
        } else if (T(0xb, 0x1b, 0xa)) {
            n--;
        }
    }
    if (n > 0) {
        if (T(0xa, 0x1b, 0xc)) {
            RosterPlan_SetBenchOutfielder((u8 *)self, 0, 1);
            n--;
        } else if (T(0xb, 0x1b, 0xc)) {
            n--;
        }
    }
    if (n > 0) {
        if (T(9, 0x1c, 0xb)) {
            RosterPlan_SetBenchInfielder((u8 *)self, 1, 1);
            n--;
        } else if (T(0xb, 0x1c, 0xb)) {
            n--;
        }
    }
    if (n > 0) {
        if (T(0xa, 0x1c, 0xd)) {
            RosterPlan_SetBenchOutfielder((u8 *)self, 1, 1);
            n--;
        } else if (T(0xb, 0x1c, 0xd)) {
            n--;
        }
    }
    if (n > 0) {
        if (T(0xb, 0x1d, 0xe)) {
            RosterPlan_SetBenchFielder((u8 *)self, 1);
            n--;
        }
    }
    if (n > 0 && p != 0) {
        v0C_5B4830(O);
        PlayerSearch_SetPositionFilter(O, 0xb);
        v08_5B4830(O);
        for (u32 i = 0; i < n; i++) {
            s32 r = ((s32 (*)(void *, s32))PlayerSearch_GetResultId)(O, i);
            ((F43_5B4830)RosterPlan_SetRole)(self, r, 0x14, 1, 0);
            PlayerSearch_RemoveCandidate(O, r);
        }
    }
}
#undef T
#undef O
#undef v08_5B4830
#undef v0C_5B4830
#pragma cplusplus reset
#pragma opt_propagation reset
#pragma ppc_iro_level reset
#pragma opt_common_subs reset

void RosterPlan_SetBackupCatcher(void *arg0, u8 arg1) {
    ((RosterPlan *)arg0)->unk60 = arg1;
}

void RosterPlan_SetBenchInfielder(u8 *arg0, s32 arg1, u8 arg2) {
    (arg0 + arg1)[0x61] = arg2;
}

void RosterPlan_SetBenchOutfielder(u8 *arg0, s32 arg1, u8 arg2) {
    (arg0 + arg1)[0x63] = arg2;
}

void RosterPlan_SetBenchFielder(u8 *arg0, u8 arg1) {
    ((RosterPlan *)arg0)->unk65 = arg1;
}
#pragma cplusplus on
struct Obj5B4B84 { virtual u32 v08(); virtual void v0C(); };
struct S5B4B84 { u8 p0[0x90]; s32 x90; u8 p1[0x1bc8 - 0x94]; Obj5B4B84 obj; };
typedef struct { u8 d[0x1ae8]; } Tmp5B4B84;
extern "C" {
s32 PlayerSearch_CountCandidates(void *);
s32 PlayerSearch_GetResultId(...);
void PlayerSearch_SetStaminaRange(void *, s32, s32);
void PlayerSearch_SetPitcherType(void *, s32);
s32 PlayerRanking_GetPlayer(void *, s32);
void RosterPlan_SetRotationSize(void *, s32);
s8 Math_ClampS8(s8, s8, s8);
}
typedef void (*F43_5B4B84)(void *, u16, s32, s32, s32);
typedef s32 (*F2_5B4B84)(void *, s32);
typedef s32 (*F1_5B4B84)(void *);
#define O (&((S5B4B84 *)self)->obj)

#pragma ppc_iro_level 1
extern "C" void RosterPlan_PickRotation(void *self, s32 p) {
    s8 k;
    s8 x;
    u32 c;
    u32 count;
    u32 i;
    Tmp5B4B84 tmp;

    if (p != 0) {
        x = ((F1_5B4B84)PlayerSearch_CountCandidates)(O) - 1;
    } else {
        x = ((RosterPlan *)self)->unk90 - 1;
    }
    k = Math_ClampS8(x, 1, 5);
    PlayerRanking_Create(&tmp);
    ((S5B4B84 *)self)->obj.v0C();
    PlayerSearch_SetPositionFilter(O, 0);
    PlayerSearch_SetStaminaRange(O, 2, 0);
    PlayerSearch_SetPitcherType(O, 0);
    count = ((S5B4B84 *)self)->obj.v08();
    if (count > (u32)k) {
        PlayerList_SortByKey(O, 0x1a, 0);
        for (count = 0; count < k; count++) {
            s32 r = PlayerRanking_GetPlayer(O, count);
            ((F43_5B4B84)RosterPlan_SetRole)(self, r, 0xf, p, 0);
            PlayerSearch_RemoveCandidate(O, r);
        }
        RosterPlan_SetRotationSize(self, k);
    } else {
        for (i = 0; i < count; i++) {
            s32 r = ((F2_5B4B84)PlayerSearch_GetResultId)(O, i);
            ((void (*)(void *, u16, s32, s32, bool))RosterPlan_SetRole)(self, r, 0xf, p, count == 1);
            PlayerSearch_RemoveCandidate(O, r);
        }
        RosterPlan_SetRotationSize(self, count);
        i = k - count;
        if (i != 0) {
            ((S5B4B84 *)self)->obj.v0C();
            PlayerSearch_SetPositionFilter(O, 0);
            PlayerSearch_ExcludePitcherType(O, 2);
            c = ((S5B4B84 *)self)->obj.v08();
            if (c == 0) {
                ((S5B4B84 *)self)->obj.v0C();
                PlayerSearch_SetPositionFilter(O, 0);
                c = ((S5B4B84 *)self)->obj.v08();
            }
            if (c != 0) {
                PlayerList_SortByKey(O, 0x11, 0);
                if (c > i) c = i;
                for (u32 i = 0; i < c; i++) {
                    s32 r = PlayerRanking_GetPlayer(O, i);
                    ((F43_5B4B84)RosterPlan_SetRole)(self, r, 0xf, p, 0);
                    PlayerSearch_RemoveCandidate(O, r);
                }
            }
        }
    }
    PlayerRanking_Destroy(&tmp, -1);
}
#pragma opt_propagation reset
#pragma ppc_iro_level reset
#pragma opt_common_subs reset
#undef O
#pragma cplusplus reset

void RosterPlan_SetRotationSize(void *arg0, s32 arg1) {
    ((RosterPlan *)arg0)->unk68 = arg1;
}

s8 Math_ClampS8(s8 arg0, s8 arg1, s8 arg2) {
    if (arg0 < arg1) {
        return arg1;
    }
    if (arg0 > arg2) {
        return arg2;
    }
    return arg0;
}
#pragma cplusplus on
extern "C" void fn_1_5B4FE4(void *arg0, u8 arg1);
#pragma opt_propagation off
#pragma opt_common_subs off
#pragma use_lmw_stmw on
typedef struct Outer Outer;
extern "C" s32 RosterPlan_FindBestPitcherOfType(Outer *arg0, s32 arg1);
class V5B4E54 {
public:
    virtual s32 v08();
    virtual void v0C();
};
struct O5B4E54 { u8 pad[0x1BC8]; V5B4E54 list; };
extern "C" void RosterPlan_PickCloser(void *self_, s32 arg_) {
    s32 a;
    s32 b;
    
    s32 arg;
    void *self;
    s32 half;
    s32 res = 0;
    s32 flag = 0;
    self = self_;
    arg = arg_;
    a = ((s32 (*)(void *, s32))RosterPlan_FindBestPitcherOfType)(self, 2);
    b = ((s32 (*)(void *, s32))RosterPlan_FindBestPitcherOfType)(self, 1);
    if ((u16)a != 0 && (u16)b == 0) {
        res = a;
        flag = 1;
        ((void (*)(void *, s32))fn_1_5B4FE4)(self, 1);
    } else if ((u16)a == 0 && (u16)b != 0) {
        res = b;
        flag = 1;
    } else if ((u16)a == 0 && (u16)b == 0) {
        ((O5B4E54 *)self)->list.v0C();
        ((void (*)(void *, s32))PlayerSearch_SetPositionFilter)(&((O5B4E54 *)self)->list, 0);
        if (((O5B4E54 *)self)->list.v08()) {
            ((void (*)(void *, s32, s32))PlayerList_SortByKey)(&((O5B4E54 *)self)->list, 0x1A, 0);
            res = ((s32 (*)(void *, s32))PlayerRanking_GetPlayer)(&((O5B4E54 *)self)->list, 0);
            flag = 0;
        }
    } else {
        half = ((s32 (*)(s32, s32, s32))PlayerWorth_CalcPitcher)((u16)a, 0, 1) * 120 / 100;
        if (((s32 (*)(s32, s32, s32))PlayerWorth_CalcPitcher)((u16)b, 0, 1) > half) {
            res = b;
        } else {
            res = a;
            ((void (*)(void *, s32))fn_1_5B4FE4)(self, 1);
        }
        flag = 0;
    }
    if ((u16)res != 0) {
        ((void (*)(void *, s32, s32, s32, s32))RosterPlan_SetRole)(self, (u16)res, 0x13, arg, flag);
        ((void (*)(void *, s32))PlayerSearch_RemoveCandidate)(&((O5B4E54 *)self)->list, (u16)res);
    }
}
#pragma use_lmw_stmw reset
#pragma opt_common_subs reset
#pragma opt_propagation reset
#pragma cplusplus reset

void fn_1_5B4FE4(void *arg0, u8 arg1) {
    M2C_FIELD(arg0, u8 *, 0x6C) = arg1;
}

#pragma cplusplus on
class VObj {
public:
    virtual s32 vf08();
    virtual void vf0C();
    virtual void vf10();
};
struct Outer {
    u8 pad[0x1BC8];
    VObj obj;
};
extern "C" s32 RosterPlan_FindBestPitcherOfType(Outer *arg0, s32 arg1) {
    s32 result;
    arg0->obj.vf0C();
    PlayerSearch_SetPositionFilter(&arg0->obj, 0);
    PlayerSearch_SetPitcherType(&arg0->obj, arg1);
    result = 0;
    if (arg0->obj.vf08()) {
        PlayerList_SortByKey(&arg0->obj, 0x1A, 0);
        result = PlayerRanking_GetPlayer(&arg0->obj, 0);
    }
    return result;
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" s32 PlayerSearch_GetResultId(...);
extern "C" void fn_1_5B5264(void *arg0, s32 arg1);
extern "C" void PlayerSearch_SetStaminaRange(void *, s32, s32);
extern "C" s32 PlayerSearch_CountCandidates(void *);
#pragma opt_loop_invariants off
#pragma opt_common_subs off
#pragma use_lmw_stmw on
class V5B5090 {
public:
    virtual s32 v08();
    virtual void v0C();
};
struct O5B5090 { u8 pad0[4]; s32 team; u8 pad1[0x70]; s32 base; u8 pad2[4]; s32 kind; u8 pad3[0xC]; s32 num; u8 pad4[0x1BC8 - 0x94]; V5B5090 list; };
extern "C" void fn_1_5B5090(void *self, s32 arg) {
    s8 x;
    s8 y;
    u32 n;
    s32 id;
    if (arg != 0) {
        x = ((s32 (*)(void *))PlayerSearch_CountCandidates)(&((O5B5090 *)self)->list);
        y = ((u8)((s32 (*)(s32))Roster_CountMajorsPitchers)(((O5B5090 *)self)->team) <= 0xB) ? 1 : 2;
    } else {
        x = ((O5B5090 *)self)->num - ((O5B5090 *)self)->base;
        y = (((O5B5090 *)self)->kind == 0xB) ? 1 : 2;
    }
    x = ((s8 (*)(s8, s32, s8))Math_ClampS8)(x, 0, y);
    if (x == 0) return;
    ((O5B5090 *)self)->list.v0C();
    ((void (*)(void *, s32))PlayerSearch_SetPositionFilter)(&((O5B5090 *)self)->list, 0);
    ((void (*)(void *, s32, s32))PlayerSearch_SetStaminaRange)(&((O5B5090 *)self)->list, 3, 0);
    ((void (*)(void *, s32))PlayerSearch_ExcludePitcherType)(&((O5B5090 *)self)->list, 2);
    n = ((O5B5090 *)self)->list.v08();
    if (n > (u32)x) {
        ((void (*)(void *, s32, s32))PlayerList_SortByKey)(&((O5B5090 *)self)->list, 0x1A, 0);
        for (u32 i = 0; i < (u32)x; i++) {
            id = ((s32 (*)(void *, u32))PlayerRanking_GetPlayer)(&((O5B5090 *)self)->list, i);
            ((void (*)(void *, s32, s32, s32, s32))RosterPlan_SetRole)(self, (u16)id, 0x10, arg, 0);
            ((void (*)(void *, s32))PlayerSearch_RemoveCandidate)(&((O5B5090 *)self)->list, (u16)id);
        }
        ((void (*)(void *, s32))fn_1_5B5264)(self, x);
    } else {
        for (u32 i = 0; i < n; i++) {
            id = ((s32 (*)(void *, u32))PlayerSearch_GetResultId)(&((O5B5090 *)self)->list, i);
            ((void (*)(void *, s32, s32, s32, s32))RosterPlan_SetRole)(self, (u16)id, 0x10, arg, n == 1);
            ((void (*)(void *, s32))PlayerSearch_RemoveCandidate)(&((O5B5090 *)self)->list, (u16)id);
        }
        ((void (*)(void *, s32))fn_1_5B5264)(self, n);
    }
}
#pragma use_lmw_stmw reset
#pragma opt_common_subs reset
#pragma opt_loop_invariants reset
#pragma cplusplus reset

void fn_1_5B5264(void *arg0, s32 arg1);
void fn_1_5B5264(void *arg0, s32 arg1) {
    ((s32 *)arg0)[0x70 / 4] = arg1;
}
#pragma cplusplus on
struct Obj5B526C { virtual u32 v08(); virtual void v0C(); };
struct S5B526C { u8 p0[0x78]; s32 x78; u8 q0[4]; s32 x80; u8 q1[0x90 - 0x84]; s32 x90; u8 p1[0x1bc8 - 0x94]; Obj5B526C obj; };
extern "C" {
void PlayerSearch_SetThrowingHandFilter(void *, s32);
void RosterPlan_SetLeftReliever(u8 *, u8);
void RosterPlan_SetRotationSize(void *, s32);
s8 Math_ClampS8(s8, s8, s8);
}
typedef void (*F43_5B526C)(void *, u16, s32, s32, s32);
typedef s32 (*F2_5B526C)(void *, s32);
typedef s32 (*F1_5B526C)(void *);
#define O (&self->obj)

#pragma opt_propagation off
void RosterPlan_PickRelievers(void * self__, s32 p_) {
    S5B526C * self_ = (S5B526C *)self__;
    s8 n;
    s32 p = p_;
    S5B526C *self = self_;
    s32 m;
    u32 c;
    u32 i;

    if (p != 0) {
        n = ((F1_5B526C)PlayerSearch_CountCandidates)(O);
    } else {
        n = Math_ClampS8(self->x90 - self->x78, 0, self->x80 - self->x78);
    }
    if (n > 0) {
        self->obj.v0C();
        PlayerSearch_SetPositionFilter(O, 0);
        PlayerSearch_SetThrowingHandFilter(O, 1);
        PlayerSearch_ExcludePitcherType(O, 0);
        c = self->obj.v08();
        if (c != 0) {
            s32 r;
            PlayerList_SortByKey(O, 0x1a, 0);
            r = PlayerRanking_GetPlayer(O, 0);
            ((void (*)(void *, u16, s32, s32, bool))RosterPlan_SetRole)(self, r, 0x12, p, c == 1);
            RosterPlan_SetLeftReliever((u8 *)self, 1);
            PlayerSearch_RemoveCandidate(O, r);
            n--;
        }
    }
    if (n > 0) {
        self->obj.v0C();
        PlayerSearch_SetPositionFilter(O, 0);
        PlayerSearch_ExcludePitcherType(O, 0);
        c = self->obj.v08();
        if (c != 0) {
            s32 r;
            PlayerList_SortByKey(O, 0x12, 0);
            r = PlayerRanking_GetPlayer(O, 0);
            ((void (*)(void *, u16, s32, s32, bool))RosterPlan_SetRole)(self, r, 0x11, p, c == 1);
            PlayerSearch_RemoveCandidate(O, r);
            n--;
        }
    }
    if (n > 0) {
        self->obj.v0C();
        PlayerSearch_SetPositionFilter(O, 0);
        PlayerSearch_ExcludePitcherType(O, 0);
        c = self->obj.v08();
        if (c > n) {
            PlayerList_SortByKey(O, 0x1a, 0);
            for (c = 0; c < n; c++) {
                s32 r = PlayerRanking_GetPlayer(O, c);
                ((F43_5B526C)RosterPlan_SetRole)(self, r, 0x11, p, 0);
                PlayerSearch_RemoveCandidate(O, r);
            }
            n = 0;
        } else {
            for (i = 0; i < c; i++) {
                s32 r = ((F2_5B526C)PlayerSearch_GetResultId)(O, i);
                ((F43_5B526C)RosterPlan_SetRole)(self, r, 0x11, p, 0);
                PlayerSearch_RemoveCandidate(O, r);
                n--;
            }
        }
    }
    if (n > 0) {
        self->obj.v0C();
        PlayerSearch_SetPositionFilter(O, 0);
        m = self->obj.v08();
        if ((u32)m > n) {
            PlayerList_SortByKey(O, 0x1a, 0);
            for (u32 i = 0; i < n; i++) {
                s32 r = PlayerRanking_GetPlayer(O, i);
                ((F43_5B526C)RosterPlan_SetRole)(self, r, 0x11, p, 0);
                PlayerSearch_RemoveCandidate(O, r);
            }
        } else {
            for (u32 i = 0; i < (u32)m; i++) {
                s32 r = ((F2_5B526C)PlayerSearch_GetResultId)(O, i);
                ((F43_5B526C)RosterPlan_SetRole)(self, r, 0x11, p, 0);
                PlayerSearch_RemoveCandidate(O, r);
            }
        }
    }
}
#pragma opt_propagation reset
#undef O
#pragma cplusplus reset

void RosterPlan_SetLeftReliever(u8 *arg0, u8 arg1) {
    ((RosterPlan *)arg0)->unk74 = arg1;
}
#pragma cplusplus on
extern "C" void *RosterPlan_CountCanPlay(u8 *arg0, u32 arg1);
extern "C" s8 RosterPlan_CalcSurplus(void *arg0, s32 arg1);
#pragma opt_common_subs off
#pragma opt_loop_invariants off
#pragma use_lmw_stmw on
class V5B563C { public: virtual s32 v08(); virtual s32 v0C(); };
struct P5B563C { s32 a; u16 id; u16 pad; s32 state; };
#pragma dont_inline off
static inline s32 Count5B563C(void *self, s32 k) {
    return ((s32 (*)(void *, u8))RosterPlan_CountCanPlay)(self, (u8)k);
}
extern "C" void RosterPlan_MarkSpares(void *self) {
    u8 list[0x1AE0];
    s32 it;
    s32 end;
    ((void (*)(void *))PlayerRanking_Create)(list);
    ((void (*)(void *, void *))RoleMap_Begin)(&it, ((RosterPlan *)self)->obj8);
    goto test;
    do {
        P5B563C *p = (P5B563C *)((int (*)(void *))RoleMapIter_GetNode)(&it);
        if (p->id != 0 && p->state == 0) {
            s32 n = (u8)((s32 (*)(s32))PlayerTable_GetMainPosition)(p->id) - 1;
            s32 c = ((s8 (*)(void *, s32))RosterPlan_CalcSurplus)(self, n);
            if (c > 0 && ((V5B563C *)((void *(*)(void))PlayerFilter_Get)())->v0C()) {
                if (n == 0) {
                    ((void (*)(void *, s32, s32, s32, s32, s32))PlayerSearch_FillFromTeam)(list, ((RosterPlan *)self)->unk4, 2, 1, 1, 1);
                } else {
                    ((void (*)(void *, s32, s32, s32, s32, s32))PlayerSearch_FillFromTeam)(list, ((RosterPlan *)self)->unk4, 1, 1, 1, 1);
                }
                ((V5B563C *)list)->v0C();
                ((void (*)(void *, s32))PlayerSearch_SetPositionFilter)(list, n);
                n = ((V5B563C *)list)->v08();
                ((void (*)(void *, s32, s32))PlayerList_SortByKey)(list, 0x18, 0);
                u32 i;
                for (i = 0; i < (u32)n; i++) {
                    if (p->id == (u16)((s32 (*)(void *, u32))PlayerRanking_GetPlayer)(list, i)) break;
                }
                if (i >= (u32)(Count5B563C(self, ((s32 (*)(s32))PlayerTable_GetMainPosition)(p->id)) - c))
                    p->state = 0x17;
            }
            if (p->state == 0) {
                if (((s32 (*)(s32))PlayerTable_IsFielder)(p->id)) p->state = 0x15;
                else p->state = 0x16;
            }
        }
        ((void (*)(void *))RoleMapIter_Next)(&it);
    test:
        ((void (*)(void *, void *))RoleMap_End)(&end, ((RosterPlan *)self)->obj8);
    } while (((s32 (*)(void *, void *))RoleMapIter_AreDifferent)(&it, &end));
    ((void (*)(void *, s32))PlayerRanking_Destroy)(list, -1);
}
#pragma use_lmw_stmw reset
#pragma opt_loop_invariants reset
#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma dont_inline reset

#pragma dont_inline on
s32 RosterPlan_CountMainPosition(u8 *arg0, u32 arg1) {
    if (arg1 != 0 && arg1 < 10) {
        return *(s32 *)(arg0 + (arg1 - 1) * 4 + OFFSET_OF(RosterPlan, unk94));
    }
    return 0;
}
#pragma dont_inline reset
s32 RosterPlan_CountInfielders(u8 *arg0) {
    return RosterPlan_CountMainPosition(arg0, 3) + RosterPlan_CountMainPosition(arg0, 4) + RosterPlan_CountMainPosition(arg0, 5) + RosterPlan_CountMainPosition(arg0, 6);
}

s32 RosterPlan_CountOutfielders(u8 *arg0) {
    return RosterPlan_CountMainPosition(arg0, 7) + RosterPlan_CountMainPosition(arg0, 8) + RosterPlan_CountMainPosition(arg0, 9);
}

void *RosterPlan_CountCanPlay(u8 *arg0, u32 arg1) {
    if (arg1 != 0 && arg1 < 10) {
        return *(void **)(arg0 + (arg1 - 1) * 4 + OFFSET_OF(RosterPlan, unkB8));
    }
    return 0;
}

void RosterPlan_ListIds(u8 *arg0, void *arg1) {
    int it;
    int end;
    fn_1_86644(arg1);
    for (RoleMap_Begin(&it, ((RosterPlan *)arg0)->obj8); RoleMap_End(&end, arg0 + OFFSET_OF(RosterPlan, obj8)), RoleMapIter_AreDifferent(&it, &end); RoleMapIter_Next(&it)) {
        List_AddPlayerId(arg1, (u16 *)RoleMapIter_GetNode(&it));
    }
}

#pragma dont_inline on
s32 RosterPlan_CountIf(void *a0, void *arg1) {
    Unk5B59F8 *arg0 = a0;
    int it[1];
    int end[1];
    s32 count = 0;
    for (RoleMap_Begin(it, arg0->cont); RoleMap_End(end, arg0->cont), RoleMapIter_AreDifferent(it, end); RoleMapIter_Next(it)) {
        if (((s32 (*)(u16))arg1)(*(u16 *)RoleMapIter_GetNode(it)) != 0) {
            count++;
        }
    }
    return count;
}
#pragma dont_inline reset

s32 RosterPlan_CountIf(void *, void *);
extern u8 Roster_IsPlayerInMajors[12];
s32 RosterPlan_CountMajors(void *arg0) {
    return RosterPlan_CountIf(arg0, Roster_IsPlayerInMajors);
}

extern u8 Roster_IsMajorsFielder[12];
s32 RosterPlan_CountMajorsFielders(void *arg0) {
    return RosterPlan_CountIf(arg0, Roster_IsMajorsFielder);
}

#pragma dont_inline on
s32 RosterPlan_CountMajorsPitchers(void *arg0) {
    return RosterPlan_CountMajors(arg0) - RosterPlan_CountMajorsFielders(arg0);
}
int RosterPlan_HasEnoughMajorsFielders(void *arg0) {
    return RosterPlan_CountMajorsFielders(arg0) >= ((RosterPlan *)arg0)->unk7C;
}

int RosterPlan_HasEnoughMajorsPitchers(void *arg0) {
    return RosterPlan_CountMajorsPitchers(arg0) >= ((RosterPlan *)arg0)->unk80;
}

u32 RosterPlan_HasTooManyMajorsFielders(u8 *arg0) {
    return RosterPlan_CountMajorsFielders(arg0) > ((RosterPlan *)arg0)->unk7C;
}

u32 RosterPlan_HasTooManyMajorsPitchers(u8 *arg0) {
    return RosterPlan_CountMajorsPitchers(arg0) > ((RosterPlan *)arg0)->unk80;
}

s32 RosterPlan_CountMissingMajorsFielders(u8 *arg0) {
    s8 d = ((RosterPlan *)arg0)->unk7C - RosterPlan_CountMajorsFielders(arg0);
    return d > 0 ? d : 0;
}

void *PlayerSearch_CreateFiltered(void *);
void PlayerSearch_ClearFilters(u8 *);
void PlayerSearch_SetStaminaRange(void *, s32, s32);
s32 PlayerSearch_ApplyFiltered(void *);
void *PlayerSearch_DestroyFiltered(void *, s32);
void RosterPlan_ListTeamPitchers(s32 *arg0, void *arg1);
s32 RosterPlan_CountMissingMajorsPitchers(u8 *arg0) {
    s8 d = ((RosterPlan *)arg0)->unk80 - RosterPlan_CountMajorsPitchers(arg0);
    return d > 0 ? d : 0;
}

s32 RosterPlan_CountExtraMajorsFielders(u8 *arg0) {
    s32 d = RosterPlan_CountMajorsFielders(arg0) - ((RosterPlan *)arg0)->unk7C;
    return d > 0 ? d : 0;
}

s32 RosterPlan_CountExtraMajorsPitchers(u8 *arg0) {
    s32 d = RosterPlan_CountMajorsPitchers(arg0) - ((RosterPlan *)arg0)->unk80;
    return d > 0 ? d : 0;
}

s32 RosterPlan_CountStarterPitchers(s32 *arg0) {
    u8 obj[0x1AC0];
    s32 ret;
    PlayerSearch_CreateFiltered(obj);
    RosterPlan_ListTeamPitchers(arg0, obj);
    PlayerSearch_ClearFilters(obj);
    PlayerSearch_SetStaminaRange(obj, 2, 0);
    PlayerSearch_SetPitcherType(obj, 0);
    ret = PlayerSearch_ApplyFiltered(obj);
    PlayerSearch_DestroyFiltered(obj, -1);
    return ret;
}

#pragma cplusplus on
typedef VObj53EA30 VObj5B5D90;
extern "C" void RosterPlan_ListTeamPitchers(s32 *arg0, void *arg1) {
    if (((VObj5B5D90 *)PlayerFilter_Get())->vf0C()) {
        PlayerSearch_FillFromTeam(arg1, arg0[1], 2, 1, 1, 1);
    } else {
        PlayerSearch_FillFromLeagueModeTeam(arg1, arg0[1], 2, 1);
    }
}
#pragma cplusplus reset

extern s32 gPositionMinPlayers[];
s32 RosterPlan_GetRightBatters(void *arg0);
void *RosterPlan_GetLeftBatters(void *arg0);
s8 RosterPlan_CalcSurplus(void *arg0, s32 arg1) {
    s8 ret;
    switch (arg1) {
    default: {
        s32 idx = arg1 - 1;
        ret = (s32)RosterPlan_CountCanPlay(arg0, (u8)(arg1 + 1)) - gPositionMinPlayers[idx];
        break;
    }
    case 0:
        ret = ((RosterPlan *)arg0)->unk90 - ((RosterPlan *)arg0)->unk88;
        break;
    case 9:
        ret = RosterPlan_CountInfielders(arg0) - 14;
        break;
    case 10:
        ret = RosterPlan_CountOutfielders(arg0) - 12;
        break;
    case 11:
        ret = ((RosterPlan *)arg0)->unk8C - ((RosterPlan *)arg0)->unk84;
        break;
    }
    return ret;
}

s32 RosterPlan_HasEnough(void *arg0, s32 arg1) {
    return RosterPlan_CalcSurplus(arg0, arg1) >= 0;
}

s32 RosterPlan_FindCoveredKind(s32 *arg0) {
    s32 ret = 14;
    u32 i;
    if (RosterPlan_HasEnough(arg0, 0) != 0) {
        return 0;
    }
    for (i = 0; i < 8; i++) {
        if (RosterPlan_HasEnough(arg0, arg0[14 + i]) != 0) {
            ret = arg0[14 + i];
            break;
        }
    }
    if (ret == 14 && RosterPlan_HasEnough(arg0, 9) != 0) {
        ret = 9;
    }
    if (ret == 14 && RosterPlan_HasEnough(arg0, 10) != 0) {
        ret = 10;
    }
    return ret;
}

s32 RosterPlan_LacksLeftBatters(void *arg0) {
    if (RosterPlan_GetRightBatters(arg0)) {
        return (s32)RosterPlan_GetLeftBatters(arg0) < 6;
    }
    return 0;
}

#pragma dont_inline reset
s32 RosterPlan_GetRightPitchers(void *arg0);
s32 RosterPlan_GetLeftPitchers(void *arg0);
s32 RosterPlan_GetRightBatters(void *arg0) {
    return ((RosterPlan *)arg0)->unkDC;
}

void *RosterPlan_GetLeftBatters(void *arg0) {
    return ((void *)((RosterPlan *)arg0)->unkE0);
}

#pragma dont_inline on
s32 RosterPlan_LacksRightBatters(void *arg0) {
    return (s32)RosterPlan_GetLeftBatters(arg0) * 2 > ((RosterPlan *)arg0)->unk8C;
}
#pragma dont_inline reset

s32 RosterPlan_LacksLeftPitchers(void *arg0) {
    if (RosterPlan_GetRightPitchers(arg0)) {
        return RosterPlan_GetLeftPitchers(arg0) < 3;
    }
    return 0;
}

#pragma dont_inline on
s32 RosterPlan_GetRightPitchers(void *arg0) {
    return ((RosterPlan *)arg0)->unkE4;
}

s32 RosterPlan_GetLeftPitchers(void *arg0) {
    return ((RosterPlan *)arg0)->unkE8;
}
#pragma dont_inline reset

s32 RosterPlan_LacksRightPitchers(void *arg0) {
    return (s32)RosterPlan_GetLeftPitchers(arg0) * 2 > ((RosterPlan *)arg0)->unk90;
}
/* Decides whether a team controlled by the machine should look for a batter or for a pitcher. */
s32 Draft_NeedsBatter(u8 *self) {
    s32 a = (((RosterPlan *)self)->unk90);
    s32 b;
    s8 x;
    s8 y;
    if (a < 1) return 0;
    b = (((RosterPlan *)self)->unk8C);
    if (b < 9) return 1;
    if (a >= 0x1E) return 1;
    if (b >= 0x26) return 0;
    x = (((RosterPlan *)self)->unk88) - a;
    y = (((RosterPlan *)self)->unk84) - b;
    if (x > 0 && y > 0) {
        if (x > y) return 0;
        if (y > x) return 1;
        return Rand_TestPerMille(500);
    }
    if (x > 0 && y <= 0) return 0;
    if (y > 0 && x <= 0) return 1;
    x = (((RosterPlan *)self)->unk80) - a;
    y = (((RosterPlan *)self)->unk7C) - b;
    if (x > 0 && y > 0) {
        if (x > y) return 0;
        if (y > x) return 1;
        return Rand_TestPerMille(500);
    }
    if (x > 0 && y <= 0) return 0;
    if (y > 0 && x <= 0) return 1;
    return Rand_TestPerMille(500);
}


#pragma dont_inline on
int Rand_TestPerMille(int arg0) {
    return arg0 >= Random_GetRange(0, 999) + 1;
}
#pragma cplusplus on
extern "C" void *TeamRanking_PickFielderNeed(void *, s32);
extern "C" void RosterPlan_AddCoveredKinds(void *arg0, void *arg1);
extern "C" void *RosterPlan_HasBenchFielder(void *);
extern "C" u8 RosterPlan_HasBenchOutfielder(u8 *, u32);
extern "C" u8 RosterPlan_HasBenchInfielder(u8 *, u32);
extern "C" unsigned char RosterPlan_HasBackupCatcher(unsigned char *arg0);
extern "C" u8 RosterPlan_IsPositionFilled(s32 arg0, s32 arg1);
extern "C" void PlayerSearch_SetBattingSideFilter(u8 *, s32);
#pragma use_lmw_stmw on
struct O5B62D0 { u8 pad[0x38]; s32 kinds[8]; };
class V5B62D0 {
public:
    virtual s32 v08();
    virtual void v0C();
};
extern "C" s32 RosterPlan_FilterNeededFielders(void *self, V5B62D0 *list) {
    s32 msg = 0;
    s32 kind;
    u32 i;
    list->v0C();
    if (((s32 (*)(void *))RosterPlan_LacksLeftBatters)(self)) {
        ((void (*)(void *, s32))PlayerSearch_SetBattingSideFilter)(list, 1);
    } else if (((s32 (*)(void *))RosterPlan_LacksRightBatters)(self)) {
        ((void (*)(void *, s32))PlayerSearch_SetBattingSideFilter)(list, 0);
    }
    kind = 0xE;
    for (i = 0; i < 8; i++) {
        if (((s32 (*)(void *, s32))RosterPlan_IsPositionFilled)(self, ((O5B62D0 *)self)->kinds[i]) == 0) {
            msg = 0x19;
            kind = ((O5B62D0 *)self)->kinds[i];
            break;
        }
    }
    if (kind == 0xE && ((s32 (*)(void *))RosterPlan_HasBackupCatcher)(self) == 0) {
        kind = 1;
        msg = 0x1C;
    }
    if (kind == 0xE && ((s32 (*)(void *, s32))RosterPlan_HasBenchInfielder)(self, 0) == 0) {
        kind = 9;
        msg = 0x1B;
    }
    if (kind == 0xE && ((s32 (*)(void *, s32))RosterPlan_HasBenchInfielder)(self, 0) == 0) {
        kind = 9;
        msg = 0x1C;
    }
    if (kind == 0xE && ((s32 (*)(void *, s32))RosterPlan_HasBenchOutfielder)(self, 0) == 0) {
        kind = 0xA;
        msg = 0x1B;
    }
    if (kind == 0xE && ((s32 (*)(void *, s32))RosterPlan_HasBenchOutfielder)(self, 0) == 0) {
        kind = 0xA;
        msg = 0x1C;
    }
    if (kind == 0xE && ((RosterPlan *)self)->unk7C == 0xE && ((s32 (*)(void *))RosterPlan_HasBenchFielder)(self) == 0) {
        kind = 0xB;
        msg = 0x1D;
    }
    if (kind == 0xE) kind = 0xB;
    ((void (*)(void *, s32))PlayerSearch_SetPositionFilter)(list, kind);
    ((void (*)(void *, void *))RosterPlan_AddCoveredKinds)(self, list);
    if (msg == 0) msg = ((s32 (*)(void *, s32))TeamRanking_PickFielderNeed)(((RosterPlan *)self)->obj36A4, ((RosterPlan *)self)->unk4);
    return msg;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

u8 RosterPlan_IsPositionFilled(s32 arg0, s32 arg1) {
    return ((RosterPlan *)arg0)->unk57[arg1];
}

unsigned char RosterPlan_HasBackupCatcher(unsigned char *arg0) {
    return *(char *)&((RosterPlan *)arg0)->unk60;
}

void RosterPlan_AddCoveredKinds(void *arg0, void *arg1) {
    u32 i;
    for (i = 0; i < 10; i++) {
        if (RosterPlan_HasEnough(arg0, lbl_1_data_14F5C0[i]) != 0) {
            PlayerSearch_ExcludePosition(arg1, lbl_1_data_14F5C0[i]);
        }
    }
}

#pragma cplusplus on
extern "C" void PlayerSearch_SetThrowingHandFilter(void *, s32);
extern "C" s32 TeamRanking_PickPitcherNeed(void *, s32);
extern "C" s32 RosterPlan_GetRotationSize(void *);
extern "C" s32 fn_1_5B66B4(void *);
extern "C" s32 RosterPlan_HasLeftReliever(void *);
extern "C" s32 RosterPlan_FilterNeededPitchers(s32 *arg0, void *arg1) {
    s32 ret = 0;
    ((VObj5B4770 *)arg1)->vf0C();
    PlayerSearch_SetPositionFilter(arg1, 0);
    if (RosterPlan_LacksLeftPitchers(arg0) != 0) {
        PlayerSearch_SetThrowingHandFilter(arg1, 1);
    } else if (RosterPlan_LacksRightPitchers(arg0) != 0) {
        PlayerSearch_SetThrowingHandFilter(arg1, 0);
    }
    if (RosterPlan_GetRotationSize(arg0) < 5) {
        PlayerSearch_SetPitcherType(arg1, 0);
        ret = 0x1A;
    } else if (fn_1_5B66B4(arg0) == 0) {
        PlayerSearch_SetPitcherType(arg1, 2);
        ret = 0x1A;
    } else if (RosterPlan_HasLeftReliever(arg0) == 0) {
        PlayerSearch_SetThrowingHandFilter(arg1, 1);
        PlayerSearch_SetPitcherType(arg1, 1);
        ret = 0x1A;
    } else if (RosterPlan_CountStarterPitchers(arg0) > 12) {
        PlayerSearch_ExcludePitcherType(arg1, 0);
        ret = TeamRanking_PickPitcherNeed(((RosterPlan *)arg0)->obj36A4, arg0[1]);
        if (ret == 0x11) {
            ret = 0x1A;
        }
    }
    if (ret == 0) {
        ret = TeamRanking_PickPitcherNeed(((RosterPlan *)arg0)->obj36A4, arg0[1]);
    }
    return ret;
}
#pragma cplusplus reset

s32 RosterPlan_GetRotationSize(void *arg0) {
    return ((RosterPlan *)arg0)->unk68;
}

s32 fn_1_5B66B4(void *arg0) {
    return ((u8 *)arg0)[0x6C];
}
s32 RosterPlan_HasLeftReliever(void *arg0) { return ((u8 *)arg0)[0x74]; }

#pragma cplusplus on
extern "C" void *PlayerScoreList_Destroy(void *, s32);
extern "C" s32 fn_1_5BEDF0(...);
extern "C" s32 PlayerRanking_SetPlayers(...);
extern "C" void PlayerScoreEntry_Init(void *, u16, void *);
#pragma use_lmw_stmw on
class V5B66C4 { public: virtual s32 v08(); virtual s32 v0C(); };
extern "C" s32 RosterPlan_PickFromList(void *self, void *src, s32 sort, u32 n_, s32 flag) {
    s32 r;
    u32 n = n_;
    if (!((V5B66C4 *)((void *(*)(void))PlayerFilter_Get)())->v0C()) return 0;
    u8 list[0x528];
    ((void (*)(void *))PlayerScoreList_Create)(list);
    if (flag) n = n >> 1;
    else n = n * 2 / 3;
    if (n == 0) n = 1;
    ((void (*)(void *, s32, s32))PlayerList_SortByKey)(src, sort, 0);
    for (u32 i = 0; i < n; i++) {
        u8 a[0x14];
        s32 id = ((s32 (*)(void *, u32))PlayerRanking_GetPlayer)(src, i);
        ((void (*)(void *, void *))PlayerScoreList_Add)(list, ((void *(*)(void *, u16, s32))PlayerScoreEntry_Init)(a, id, 0));
    }
    ((void (*)(void *, void *))PlayerRanking_SetPlayers)(src, list);
    switch (((s32 (*)(s32))fn_1_5BEDF0)(((s32 (*)(s32))Season_GetClubId)(((RosterPlan *)self)->unk4))) {
    case 0:
        ((void (*)(void *, s32, s32))PlayerList_SortByKey)(src, 3, 1);
        n = ((s32 (*)(void *))PlayerRanking_GetRankedCount)(src) / 3;
        break;
    case 1:
        ((void (*)(void *, s32, s32))PlayerList_SortByKey)(src, 3, 1);
        n = ((s32 (*)(void *))PlayerRanking_GetRankedCount)(src) / 2;
        break;
    case 2:
        ((void (*)(void *, s32, s32))PlayerList_SortByKey)(src, 3, 0);
        n = ((s32 (*)(void *))PlayerRanking_GetRankedCount)(src);
        break;
    case 3:
        ((void (*)(void *, s32, s32))PlayerList_SortByKey)(src, 3, 0);
        n = ((s32 (*)(void *))PlayerRanking_GetRankedCount)(src) / 2;
        break;
    case 4:
        ((void (*)(void *, s32, s32))PlayerList_SortByKey)(src, 3, 0);
        n = ((s32 (*)(void *))PlayerRanking_GetRankedCount)(src);
        if ((s32)n > 3) n = 3;
        break;
    }
    if (n == 0) n = 1;
    r = ((s32 (*)(void *, s32))PlayerRanking_GetPlayer)(src, ((s32 (*)(s32, s32))Random_GetIntRange)(0, n - 1));
    ((void (*)(void *, s32))PlayerScoreList_Destroy)(list, -1);
    return r;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

void RosterPlan_ClearPositionCounts(void *arg0) {
    s32 i;
    for (i = 0; i < 9; i++) {
        M2C_FIELD(arg0, s32 *, 0x94 + i * 4) = 0;
        M2C_FIELD(arg0, s32 *, 0xb8 + i * 4) = 0;
    }
}

void RosterPlan_AddCanPlay(u8 *arg0, s32 arg1);
void RosterPlan_RemoveCanPlay(u8 *arg0, s32 arg1);
void RosterPlan_AddMainPosition(u8 *arg0, s32 arg1) {
    if (arg1 != 0) {
        (*(s32 *)((u8 *)((RosterPlan *)arg0)->unk94 + (arg1 - 1) * 4))++;
    }
}

void RosterPlan_AddCanPlay(u8 *arg0, s32 arg1) {
    if (arg1 != 0) {
        (*(s32 *)((u8 *)((RosterPlan *)arg0)->unkB8 + (arg1 - 1) * 4))++;
    }
}

void RosterPlan_RemoveCanPlay(u8 *arg0, s32 arg1) {
    if (arg1 != 0) {
        u8 *p = arg0 + (arg1 - 1) * 4;
        if (*(s32 *)(p + 0xB8) > 0) {
            (*(s32 *)(p + 0xB8))--;
        }
    }
}

#pragma optimize_for_size on
void RosterPlan_UpdateCanPlay(u8 *arg0, void *arg1, s32 arg2) {
    u32 i;
    for (i = 0; i < 9; i++) {
        u8 idx = i + 1;
        if (PlayerTable_CanPlayPosition(arg1, idx) != 0) {
            if (arg2 != 0) {
                RosterPlan_AddCanPlay(arg0, idx);
            } else {
                RosterPlan_RemoveCanPlay(arg0, idx);
            }
        }
    }
}
#pragma optimize_for_size reset
void RosterPlan_AddBatterSide(void *arg0, void *arg1, s32 arg2) {
    void RosterPlan_CountBatterSide(void *, void *, s32);
    RosterPlan_CountBatterSide(arg0, arg1, 1);
}

extern u8 PlayerTable_GetBattingSide(void *);
void RosterPlan_CountBatterSide(void *arg0_, void *arg1, s32 arg2) {
    u8 *arg0 = arg0_;
    switch (PlayerTable_GetBattingSide(arg1)) {
    case 0:
        if (arg2 != 0) {
            ((RosterPlan *)arg0)->unkDC += 1;
        } else if (((RosterPlan *)arg0)->unkDC > 0) {
            ((RosterPlan *)arg0)->unkDC -= 1;
        }
        break;
    case 1:
        if (arg2 != 0) {
            ((RosterPlan *)arg0)->unkE0 += 1;
        } else if (((RosterPlan *)arg0)->unkE0 > 0) {
            ((RosterPlan *)arg0)->unkE0 -= 1;
        }
        break;
    case 2:
        if (arg2 != 0) {
            ((RosterPlan *)arg0)->unkDC += 1;
            ((RosterPlan *)arg0)->unkE0 += 1;
        } else {
            if (((RosterPlan *)arg0)->unkDC > 0) {
                ((RosterPlan *)arg0)->unkDC -= 1;
            }
            if (((RosterPlan *)arg0)->unkE0 > 0) {
                ((RosterPlan *)arg0)->unkE0 -= 1;
            }
        }
        break;
    }
}

void RosterPlan_AddPitcherHand(void *arg0, void *arg1, s32 arg2) {
    void RosterPlan_CountPitcherHand(void *, void *, s32);
    RosterPlan_CountPitcherHand(arg0, arg1, 1);
}

void RosterPlan_CountPitcherHand(void *arg0, void *arg1, s32 arg2) {
    u8 *p = arg0;
    switch ((u8)PlayerTable_GetThrowingHand(arg1)) {
    case 0:
        if (arg2 != 0) {
            ((RosterPlan *)p)->unkE4 += 1;
        } else if (((RosterPlan *)p)->unkE4 > 0) {
            ((RosterPlan *)p)->unkE4 -= 1;
        }
        break;
    case 1:
        if (arg2 != 0) {
            ((RosterPlan *)p)->unkE8 += 1;
        } else if (((RosterPlan *)p)->unkE8 > 0) {
            ((RosterPlan *)p)->unkE8 -= 1;
        }
        break;
    case 2:
        if (arg2 != 0) {
            ((RosterPlan *)p)->unkE4 += 1;
            ((RosterPlan *)p)->unkE8 += 1;
        } else {
            if (((RosterPlan *)p)->unkE4 > 0) {
                ((RosterPlan *)p)->unkE4 -= 1;
            }
            if (((RosterPlan *)p)->unkE8 > 0) {
                ((RosterPlan *)p)->unkE8 -= 1;
            }
        }
        break;
    }
}

#pragma cplusplus on
extern "C" void RosterPlan_FillLists(u32 *arg0, s32 arg1) {
    if (arg1 != 0) {
        if (((VObj5B5D90 *)PlayerFilter_Get())->vf0C()) {
            PlayerSearch_FillFromTeam(((RosterPlan *)arg0)->objEC, arg0[1], 4, 0, 1, 1);
            PlayerSearch_FillFromTeam(((RosterPlan *)arg0)->obj1BC8, arg0[1], 5, 0, 1, 1);
        } else {
            PlayerSearch_FillFromLeagueModeTeam(((RosterPlan *)arg0)->objEC, arg0[1], 4, 0);
            PlayerSearch_FillFromLeagueModeTeam(((RosterPlan *)arg0)->obj1BC8, arg0[1], 5, 0);
        }
    } else {
        if (((VObj5B5D90 *)PlayerFilter_Get())->vf0C()) {
            PlayerSearch_FillFromTeam(((RosterPlan *)arg0)->objEC, arg0[1], 1, 1, 1, 1);
            PlayerSearch_FillFromTeam(((RosterPlan *)arg0)->obj1BC8, arg0[1], 2, 1, 1, 1);
        } else {
            PlayerSearch_FillFromLeagueModeTeam(((RosterPlan *)arg0)->objEC, arg0[1], 1, 1);
            PlayerSearch_FillFromLeagueModeTeam(((RosterPlan *)arg0)->obj1BC8, arg0[1], 2, 1);
        }
    }
}
#pragma cplusplus reset

void RosterPlan_InitLineupOrder(u8 *p) {
    memcpy(((RosterPlan *)p)->obj18, ((u8 *)gLineupFillOrder), 0x20);
    memcpy(((RosterPlan *)p)->obj38, ((u8 *)lbl_1_rodata_3C820), 0x20);
    if (Rand_TestPerMille(500) != 0) {
        ((RosterPlan *)p)->unk1C = 5;
        ((RosterPlan *)p)->unk20 = 3;
        ((RosterPlan *)p)->unk3C = 5;
        ((RosterPlan *)p)->unk40 = 3;
    }
    if (Rand_TestPerMille(500) != 0) {
        ((RosterPlan *)p)->unk24 = 8;
        ((RosterPlan *)p)->unk28 = 7;
        ((RosterPlan *)p)->unk44 = 8;
        ((RosterPlan *)p)->unk48 = 7;
    }
}

void RosterPlan_ClearPicks(void *p) {
    u8 *arg0 = (u8 *)p;
    ((RosterPlan *)arg0)->unk57[1] = 0;
    ((RosterPlan *)arg0)->unk57[2] = 0;
    ((RosterPlan *)arg0)->unk57[3] = 0;
    ((RosterPlan *)arg0)->unk57[4] = 0;
    ((RosterPlan *)arg0)->unk57[5] = 0;
    ((RosterPlan *)arg0)->unk57[6] = 0;
    ((RosterPlan *)arg0)->unk57[7] = 0;
    ((RosterPlan *)arg0)->unk57[8] = 0;
    RosterPlan_SetBackupCatcher(arg0, 0);
    RosterPlan_SetBenchInfielder(arg0, 0, 0);
    RosterPlan_SetBenchInfielder(arg0, 1, 0);
    RosterPlan_SetBenchOutfielder(arg0, 0, 0);
    RosterPlan_SetBenchOutfielder(arg0, 1, 0);
    RosterPlan_SetBenchFielder(arg0, 0);
    RosterPlan_SetRotationSize(arg0, 0);
    fn_1_5B4FE4(arg0, 0);
    fn_1_5B5264(arg0, 0);
    RosterPlan_SetLeftReliever(arg0, 0);
    ((RosterPlan *)arg0)->unk78 = 0;
}

extern void *lbl_1_data_14F5F4[];
void RoleTree_Init(void *);
void RoleMapIter_Set(int *, int);
void *RoleTree_Destroy(void *, s32);
void *RoleTree_Insert();
int Rand_TestPerMille(int);
void *RoleMap_Create(void *arg0) {
    *(void **)arg0 = ((u8 *)lbl_1_data_14F5F4);
    RoleTree_Init((char *)arg0 + 4);
    return arg0;
}

void *RoleMap_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_14F5F4);
        RoleMap_Clear(arg0);
        RoleTree_Destroy((char *)arg0 + 4, -1);
        if (arg1 > 0) ((void (*)(void *))Memory_Delete)(arg0);
    }
    return arg0;
}

void RoleMap_Insert(void *arg0, void *arg1, void *arg2, void *arg3) {
    RoleMapIter_Set((int *)arg0, (int)RoleTree_Insert((char *)arg1 + 4, arg2, arg3));
}

void *RoleTree_Clear(void *);
void RoleTree_FreeNodes(void *arg0, void *arg1);
void *RoleMap_Clear(void *arg0) { extern void *RoleTree_Clear(void *); return RoleTree_Clear((char *)arg0 + 4); }

void RoleMapIter_Set(int* arg0, int arg1);
void *RoleTree_Find(void *tree, void *key);
void *RoleTree_GetFirstNode(void *tree);

void RoleMap_Begin(int *arg0, void *arg1) {
    RoleMapIter_Set(arg0, (int)RoleTree_GetFirstNode((char *)arg1 + 4));
}

void RoleMap_End(void *arg0, void *arg1) {
    RoleMapIter_Set(arg0, 0);
}

void RoleMap_Find(void *arg0, void *arg1, void *arg2) {
    RoleMapIter_Set((int *)arg0, (int)RoleTree_Find((char *)arg1 + 4, arg2));
}

typedef struct RbNode {
    u8 pad0[0x18];
    struct RbNode *parent;
    struct RbNode *left;
    struct RbNode *right;
} RbNode;

int RoleTree_GetNextNode(int arg0) {
    RbNode *node = (RbNode *)arg0;
    RbNode *p = node->right;
    if (p != 0) {
        while (p->left != 0) {
            p = p->left;
        }
    } else {
        while ((p = node->parent) != 0 && p->right == node) {
            node = p;
        }
    }
    return (int)p;
}

void RoleMapIter_Set(int* arg0, int arg1) { *arg0 = arg1; }

void RoleTree_Init(void *arg0) {
    ((RoleTree *)arg0)->unk0 = 0;
    ((RoleTree *)arg0)->unk4 = 0;
}

typedef struct RbN {
    u8 pad0[0x14];
    s32 color;
    struct RbN *parent;
    struct RbN *left;
    struct RbN *right;
} RbN;
typedef struct {
    RbN *root;
    s32 unk4;
    s32 cmp;
} RbTree;
extern void *RoleTree_Rebalance(void *, void *);
void RoleTree_SplitNode(RbTree *tree, RbN *node);
void *RoleTree_InitNode(u16 *arg0, const u16 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);

void *RoleTree_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        RoleTree_Clear(arg0);
        if (arg1 > 0) ((void (*)(void *))Memory_Delete)(arg0);
    }
    return arg0;
}

#pragma use_lmw_stmw on
void *RoleTree_Insert(RbTree *tree, void *key, s32 value) {
    RbN *parent = 0;
    RbN *node = tree->root;
    while (node != 0) {
        parent = node;
        if (NumberTree_IsLess(&tree->cmp, node, key)) {
            node = node->right;
        } else if (NumberTree_IsLess(&tree->cmp, key, node)) {
            node = node->left;
        } else {
            return 0;
        }
    }
    node = (RbN *)Memory_NewInHeap(0x24, 1);
    if (node != 0) {
        node = (RbN *)RoleTree_InitNode((u16 *)node, key, value, 1, 0, 0, 0);
    }
    if (parent == 0) {
        tree->root = node;
    } else if (NumberTree_IsLess(&tree->cmp, parent, node)) {
        parent->right = node;
        node->parent = parent;
        if (parent->left != 0 && parent->left->color == 1) {
            RoleTree_SplitNode(tree, parent);
        }
        if (parent->color == 1) {
            RoleTree_Rebalance(tree, node);
        }
    } else {
        parent->left = node;
        node->parent = parent;
        if (parent->right != 0 && parent->right->color == 1) {
            RoleTree_SplitNode(tree, parent);
        }
        if (parent->color == 1) {
            RoleTree_Rebalance(tree, node);
        }
    }
    tree->root->color = 0;
    tree->unk4++;
    return node;
}

void *RoleTree_Clear(void *arg0) {
    D8008_Tree *tree = (D8008_Tree *)arg0;
    if (tree->root != 0) {
        RoleTree_FreeNodes(tree, tree->root);
        tree->root = 0;
        ((RoleTree *)arg0)->unk4 = 0;
    }
}

#pragma use_lmw_stmw reset

void *RoleTree_Find(void *tree, void *key) {
    RbTree *t = tree;
    RbN *node = t->root;
    while (node != 0) {
        if (NumberTree_IsLess(&t->cmp, node, key)) {
            node = node->right;
        } else if (NumberTree_IsLess(&t->cmp, key, node)) {
            node = node->left;
        } else {
            return node;
        }
    }
    return 0;
}

void *RoleTree_GetFirstNode(void *tree) {
    RbN *node = ((RbTree *)tree)->root;
    if (node != 0) {
        while (node->left != 0) {
            node = node->left;
        }
        return node;
    }
    return 0;
}

void RoleTree_SplitNode(RbTree *tree, RbN *node) {
    node->left->color = 0;
    node->right->color = 0;
    if (node != tree->root) {
        node->color = 1;
        if (node->parent->color == 1) {
            RoleTree_Rebalance(tree, node);
            return;
        }
    }
}
typedef struct Unk85028Node_5B7414 {
    u8 pad_0[0x14];
    s32 unk4;
    struct Unk85028Node_5B7414 *unk8;
    struct Unk85028Node_5B7414 *unkC;
    struct Unk85028Node_5B7414 *unk10;
} Unk85028Node_5B7414;
typedef struct {
    Unk85028Node_5B7414 *root;
    u8 pad_0[0x10];
    s32 unk4;
    s32 cmp;
} Unk85028Tree_5B7414;
extern void ScrollListBase_ClearCustomSteps(void *);
extern void ScrollListBase_Init(u8 *, void *, s32);
extern void ScrollListBase_InitClip(u8 *, s32);
extern u8 ScrollListBase_IsActive(void *);
extern void ScrollListBase_SetPosition(void *, void *);
extern void ScrollListBase_SetVisible(void *, void *);
extern s32 ScrollList_IsCursorActive(const void *);
extern s32 ScrollList_IsFocusedObject(void *, void *);
extern s32 ScrollList_IsSliding(void *);
extern void ScrollList_Relayout(void *);
extern void ScrollList_SetCursorActive(void *, s32, s32);
extern void ScrollList_SetPageCurrent(void *, u8 *);
extern void ScrollList_SetPageTotal(s32, s32);
extern void TabbedScrollList_EnterHeader(void *);
extern s32 TabbedScrollList_GetEvent(void *);
extern s32 TabbedScrollList_IsBusy(void *);
extern void TabbedScrollList_SetEnabled(void *, s32);
extern void TabbedScrollList_ShowHeaderCursor(u8 *);
extern void TabbedScrollList_Update(void *);
extern void fn_1_5449E4(void *);
extern void fn_1_547984(void);
extern void Pane_Update(void *);
extern void Pane_Draw(void *);
extern void Pane_UpdateMatrix(void *);
void * gRosterPlan;

void * RoleTree_Rebalance(void * arg0, void * arg1) {

    typedef struct Link {
    s32 key;
    u8 pad_0[0x10];
    s32 color;
    struct Link *parent;
} Link;
    static Unk85028Node_5B7414 *a[3];
    static Unk85028Node_5B7414 *b[4];
    Unk85028Tree_5B7414 *tree = arg0;
    Unk85028Node_5B7414 *node = arg1;
    Unk85028Node_5B7414 *great = (Unk85028Node_5B7414 *)((Link *)node)->parent->parent->parent;

    if (node->unk8->unkC == node && node->unk8->unk8->unkC == node->unk8) {
        a[0] = node;
        a[1] = node->unk8;
        a[2] = node->unk8->unk8;
        b[0] = node->unkC;
        b[1] = node->unk10;
        b[2] = node->unk8->unk10;
        b[3] = node->unk8->unk8->unk10;
    } else if (node->unk8->unk10 == node && node->unk8->unk8->unk10 == node->unk8) {
        a[0] = node->unk8->unk8;
        a[1] = node->unk8;
        a[2] = node;
        b[0] = node->unk8->unk8->unkC;
        b[1] = node->unk8->unkC;
        b[2] = node->unkC;
        b[3] = node->unk10;
    } else if (node->unk8->unk10 == node) {
        a[0] = node->unk8;
        a[1] = node;
        a[2] = node->unk8->unk8;
        b[0] = node->unk8->unkC;
        b[1] = node->unkC;
        b[2] = node->unk10;
        b[3] = node->unk8->unk8->unk10;
    } else {
        a[0] = node->unk8->unk8;
        a[1] = node;
        a[2] = node->unk8;
        b[0] = node->unk8->unk8->unkC;
        b[1] = node->unkC;
        b[2] = node->unk10;
        b[3] = node->unk8->unk10;
    }
    if (great != 0) {
        if (great->unkC == node->unk8->unk8) {
            great->unkC = a[1];
        } else {
            great->unk10 = a[1];
        }
    } else {
        tree->root = a[1];
    }
    a[1]->unkC = a[0];
    a[1]->unk10 = a[2];
    a[1]->unk8 = great;
    if (great != 0) {
        a[1]->unk4 = 1;
    } else {
        a[1]->unk4 = 0;
    }
    a[0]->unkC = b[0];
    a[0]->unk10 = b[1];
    a[0]->unk8 = a[1];
    a[0]->unk4 = 0;
    a[2]->unkC = b[2];
    a[2]->unk10 = b[3];
    a[2]->unk8 = a[1];
    a[2]->unk4 = 0;
    if (b[0] != 0) b[0]->unk8 = a[0];
    if (b[1] != 0) b[1]->unk8 = a[0];
    if (b[2] != 0) b[2]->unk8 = a[2];
    if (b[3] != 0) b[3]->unk8 = a[2];
    if (great != 0 && great->unk4 == 1) {
        RoleTree_Rebalance(tree, a[1]);
    }
}

void *RoleTree_SetPair(u16 *arg0, const u16 *arg1, s32 arg2);

#pragma dont_inline on
void RoleTree_FreeNodes(void *arg0, void *arg1) {
    if (((void **)arg1)[7] != 0) {
        RoleTree_FreeNodes(arg0, ((void **)arg1)[7]);
    }
    if (((void **)arg1)[8] != 0) {
        RoleTree_FreeNodes(arg0, ((void **)arg1)[8]);
    }
    ((void (*)(void *))Memory_Delete)(arg1);
}
#pragma optimization_level 1
void *RoleTree_InitNode(u16 *arg0, const u16 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    RoleTree_SetPair(arg0, arg1, arg2);
    ((RoleTree *)arg0)->unk14 = arg3;
    ((RoleTree *)arg0)->unk18 = arg4;
    ((RoleTree *)arg0)->unk1C = arg5;
    ((RoleTree *)arg0)->unk20 = arg6;
    return arg0;
}
#pragma optimization_level reset
extern void RoleEntry_Copy(void *, const void *);
void *RoleTree_SetPair(u16 *arg0, const u16 *arg1, s32 arg2) {
    arg0[0] = arg1[0];
    RoleEntry_Copy(arg0 + 2, (const void *)arg2);
    return arg0;
}

void RoleEntry_Copy(void *__restrict arg0, const void *__restrict arg1) {
    ((u16 *)&((RoleEntry *)arg0)->unk0)[0] = ((const u16 *)arg1)[0];
    ((s32 *)arg0)[1] = ((const s32 *)arg1)[1];
    ((s32 *)arg0)[2] = ((const s32 *)arg1)[2];
    ((u8 *)arg0)[12] = ((const u8 *)arg1)[12];
}

void *Team_GetSavedBlock() { return ((void *(*)(void))SavedTeams_GetEntry)(); }

u32 Condition_GetSavedEntry(void) { return ((u32 (*)(void))SavedConditions_GetEntry)(); }

void Rotation_Clear(void *arg0) {
    u32 i;
    for (i = 0; i < 0x2c; i++) {
        Rotation_SetPitcher(arg0, 0, i);
    }
}

void Rotation_SetPitcher(void *arg0, u16 arg1, s32 arg2) {
    *(u16 *)((u8 *)Team_GetSavedBlock() + arg2 * 2 + 0x50) = arg1;
}

s32 Rotation_FindPitcher(void *arg0, u32 arg1) {
    s32 off = 0;
    s32 i = 0;
    while (i < ((s32 (*)(void *))Rotation_GetCount)(arg0)) {
        if (arg1 == *(u16 *)((u8 *)((void *(*)(void *))Team_GetSavedBlock)(arg0) + off + 0x50)) {
            return i + 1;
        }
        off += 2;
        i++;
    }
    return 0;
}

void Rotation_SetCount(void *arg0, s32 arg1) {
    ((u8 *)Team_GetSavedBlock())[0xA9] = (u8)arg1;
}

u8 Rotation_GetCount(void *arg0) {
    return ((u8 *)Team_GetSavedBlock())[0xA9];
}

/* Tells which pitcher has a given turn in a team's rotation. */
u16 Rotation_GetPitcher(void *arg0, s32 arg1) {
    return *(u16 *)((u8 *)Team_GetSavedBlock() + arg1 * 2 + 0x50);
}

void Rotation_SetTurn(void *arg0, u8 arg1) {
    ((u8 *)Team_GetSavedBlock())[0xA8] = arg1;
}

/* Tells whose turn it is in a team's rotation. */
u8 Rotation_GetTurn(void *arg0) {
    return ((u8 *)Team_GetSavedBlock())[0xA8];
}

/* Copies to a team its tactics, the orders the machine follows in its matches. */
void Team_SetTactics(void *arg0, void *arg1) {
    memcpy(Team_GetSavedBlock(), arg1, 8);
}

/* Gives a team's tactics, the orders the machine follows in its matches. */
void *Team_GetTactics(s32 arg0) {
    return Team_GetSavedBlock();
}

void Lineup_SetSavedRowWithoutDh(void *arg0, s32 arg1, void *arg2) {
    LineupRow_Copy(Lineup_GetClubOrderRow((u8 *)Team_GetSavedBlock() + 8, 0, (u16)arg1), arg2);
}

void* Lineup_GetSavedWithoutDh(void);
/* Gives the lineup a team keeps for matches without the designated hitter. */
void *Lineup_GetSavedWithoutDh(void) { return (char *)Team_GetSavedBlock() + 8; }

void Lineup_SetSavedRowWithDh(void *arg0, s32 arg1, void *arg2) {
    LineupRow_Copy(Lineup_GetClubOrderRow((u8 *)Team_GetSavedBlock() + 8, 1, (u16)arg1), arg2);
}

/* Gives the lineup a team keeps for matches with the designated hitter. */
void *Lineup_GetSavedWithDh(void *arg0) { return (char *)Team_GetSavedBlock() + 0x2C; }

void Condition_ClearAll(void) { ConditionPool_Reset(gFreeConditions); ConditionMap_Clear(gPlayerConditions); }

extern u8 gFreeConditions[];
extern u8 gPlayerConditions[];
extern void ConditionMap_Clear(void *);
extern void ConditionPool_Push(void *, void *);
extern void ConditionMap_Insert(void *, void *, void *, void *);
extern int ConditionPool_Clear(void *);
void ConditionPool_Reset(void *arg0) { ConditionPool_Clear(arg0); }

#pragma use_lmw_stmw on
void Condition_BuildTable(s32 arg0) {
    void *a;
    u8 tmp[4];
    void *b;
    u16 *p;
    s32 i;
    Condition_ClearAll();
    p = (u16 *)((void *(*)(s32))Condition_GetSavedEntry)(0);
    for (i = 0; i < arg0; i++) {
        if (*p == 0) {
            a = p;
            ConditionPool_Push(gFreeConditions, &a);
        } else {
            b = p;
            ConditionMap_Insert(tmp, gPlayerConditions, p, &b);
        }
        p += 10;
    }
}

void ConditionPool_Push(void *arg0, void *arg1) {
    ConditionPool_Append(arg0, arg1);
}

/* Looks up the data on a player's condition. */
u8 *Player_FindConditionEntry(void *arg0) {
    u16 key;
    s32 it[1];
    s32 end[1];
    key = (u16)(u32)arg0;
    if (key == 0) {
        return 0;
    }
    ConditionMap_Find(it, gPlayerConditions, &key);
    ConditionMap_GetEnd(end, gPlayerConditions);
    if (ConditionMap_ArePositionsDifferent(it, end)) {
        return (u8 *)((s32 *)ConditionMap_GetEntryAtPosition(it))[1];
    }
    return 0;
}

void Condition_AddEntry(u16 arg0) {
    struct { u16 id; u8 pad[0xE]; u32 a : 8; u32 b : 1; u32 c : 23; } *obj;
    s32 end[1];
    obj = (void *)ConditionPool_TakeLast();
    if (obj) {
        obj->id = arg0;
        obj->b = 0;
        *((u8 *)obj + 0x10) = 0;
        Condition_Reset((u8 *)obj + 4);
        ConditionMap_Insert(end, gPlayerConditions, &arg0, &obj);
    }
}

void Condition_RemoveEntry(void *arg0) {
    u16 key;
    s32 it[1];
    u16 *obj;
    s32 end[1];
    s32 tmp[1];
    key = (u16)(u32)arg0;
    ConditionMap_Find(it, gPlayerConditions, &key);
    ConditionMap_GetEnd(end, gPlayerConditions);
    if (ConditionMap_ArePositionsDifferent(it, end)) {
        obj = (u16 *)((s32 *)ConditionMap_GetEntryAtPosition(it))[1];
        *obj = 0;
        ConditionMap_Erase(gPlayerConditions, (int *)((int (*)(void *, void *))ConditionMapIter_Copy)(tmp, it));
        ConditionPool_Push(gFreeConditions, &obj);
    }
}

#pragma use_lmw_stmw reset
void ConditionMapIter_Copy(s32 *arg0, s32 *arg1) { *arg0 = *arg1; }

s32 ConditionPool_TakeLast(void) {
    s32 r = 0;
    if (ConditionPool_GetCount(gFreeConditions)) {
        r = *(s32 *)ConditionPool_GetAt(gFreeConditions, ConditionPool_GetCount(gFreeConditions) - 1);
        ConditionPool_DropLast(gFreeConditions);
    }
    return r;
}

int ConditionPool_GetCount(int *arg0) { return ConditionPool_GetSize(arg0); }

void *ConditionPool_GetAt(void *arg0, u32 idx) { return ConditionPool_Get(arg0, idx); }

void *ConditionPool_Get(void *, u32);
int ConditionPool_RemoveLast(void *);
int ConditionPool_DropLast(void *arg0) { return ConditionPool_RemoveLast(arg0); }

void Player_SetAbsence(void *arg0, u32 *arg1) {
    Condition_SetAbsence(Player_FindConditionEntry(arg0) + 4, *arg1);
}

extern u8 *Player_FindConditionEntry(void *);
s32 Player_GetAbsence(void *arg0) {
    return Condition_GetAbsence((u32 *)(Player_FindConditionEntry(arg0) + 4));
}

u8 fn_1_5B7EA0(void *arg0) {
    return Player_FindConditionEntry(arg0)[0x10];
}

u32 SavedConditions_GetEntry(s32 arg0) {
    return gSavedConditions + gSavedConditionSize[0] * arg0;
}

u32 SavedTeams_GetEntry(s32 arg0) {
    return gSavedTeams + gSavedTeamSize[0] * arg0;
}

void ConditionMap_SetPosition(int *arg0, int arg1);
void *ConditionMap_InsertTreeEntry(void *, void *, void *);
void ConditionMap_Insert(void *arg0, void *arg1, void *arg2, void *arg3) {
    ConditionMap_SetPosition((int *)arg0, (int)ConditionMap_InsertTreeEntry((char *)arg1 + 4, arg2, arg3));
}

void ConditionMap_Erase(u8 *, int *);
void ConditionTree_Erase(void *, int);
void ConditionMap_Erase(u8 *arg0, int *arg1)
{
    ConditionTree_Erase(arg0 + 4, ConditionMap_GetEntryAtPosition(arg1));
}

D8008_Node *ConditionTree_Find(D8008_Tree *tree, void *key);
void ConditionMap_Find(void *arg0, void *arg1, void *arg2) {
    ConditionMap_SetPosition((int *)arg0, (int)ConditionTree_Find((D8008_Tree *)((char *)arg1 + 4), arg2));
}

int ConditionPool_AddBlock(void *);
void *ConditionPool_InitBlock(void *);
#pragma cplusplus on
int ConditionPool_Append(void *__restrict a0, s32 *__restrict arg1) {
    s32 *__restrict arg0 = (s32 *)a0;
    s32 n;
    s32 t;
    ((s32 *)arg0[6])[arg0[3] + 3] = *arg1;
    n = arg0[3];
    t = arg0[1];
    arg0[3] = n + 1;
    arg0[1] = t + 1;
    if (arg0[3] >= 0x580) {
        ConditionPool_AddBlock(arg0);
    }
    return 1;
}
#pragma cplusplus reset
int ConditionPool_RemoveBlock(void *);
int ConditionPool_RemoveLast(void *arg0) {
    s32 *p = (s32 *)arg0;
    p[1]--;
    if (--p[3] < 0) {
        ConditionPool_RemoveBlock(arg0);
    }
    return 1;
}

void *ConditionPool_Get(void *arg0, u32 idx) {
    u32 n = idx / 0x580;
    char *node = (char *)arg0 + OFFSET_OF(ConditionPool, obj10);
    u32 i;
    idx -= n * 0x580;
    for (i = 0; i < n; i++) {
        node = (char *)((ListBlock *)node)->next;
    }
    return node + idx * 4 + OFFSET_OF(ListBlock, items);
}

int ConditionPool_GetSize(int* arg0) { return arg0[1]; }

#pragma cplusplus on
extern "C" int ConditionPool_Clear(void *arg0) {
    V80FC *p;
    *(s32 *)(((char *)((ConditionPool *)arg0)->unk18) + 4) = 0;
    *(s32 *)&((ConditionPool *)arg0)->unk18 = 0;
    p = ((V80FC *)((ConditionPool *)arg0)->unk14);
    if (p != 0) {
        p->vf0(1);
    }
    ((ConditionPool *)arg0)->unk18 = ((ConditionPool *)arg0)->obj10;
    ((ConditionPool *)arg0)->unk14 = ((ConditionPool *)arg0)->obj10;
    ((ConditionPool *)arg0)->unk4 = 0;
    ((ConditionPool *)arg0)->unk8 = 1;
    ((ConditionPool *)arg0)->unkC = 0;
    return 1;
}
#pragma cplusplus reset

int ConditionPool_AddBlock(void *arg0) {
    void *node = Memory_NewInHeap(0x160C, 1);
    if (node != 0) {
        node = ConditionPool_InitBlock(node);
    }
    if (node == 0) {
        return 0;
    }
    (*(void **)&((ListBlock *)node)->prev) = ((ConditionPool *)arg0)->unk18;
    (*(void **)&((ListBlock *)node)->next) = ((ConditionPool *)arg0)->obj10;
    *(void **)((char *)((ConditionPool *)arg0)->unk18 + 4) = node;
    ((ConditionPool *)arg0)->unk18 = node;
    ((ConditionPool *)arg0)->unk8 += 1;
    ((ConditionPool *)arg0)->unkC = 0;
    return 1;
}

#pragma cplusplus on
class VNodeV5B {
public:
    virtual void vf0(s32);
    VNodeV5B *prev;
    VNodeV5B *next;
};
extern "C" int ConditionPool_RemoveBlock(void *arg0) {
    VNodeV5B *n = ((VNodeV5B *)((ConditionPool *)arg0)->unk18);
    if ((void *)n == ((ConditionPool *)arg0)->obj10) {
        return 0;
    }
    n->next->prev = n->prev;
    n->prev->next = n->next;
    n->next = 0;
    n->prev = 0;
    if (n != 0) {
        n->vf0(1);
    }
    ((ConditionPool *)arg0)->unkC = 0x57F;
    ((ConditionPool *)arg0)->unk8 -= 1;
    return 1;
}
#pragma cplusplus reset

extern u32 lbl_1_data_14F600[3];
void *ConditionPool_InitBlock(void *arg0) {
    ((ConditionPool *)arg0)->vtable = lbl_1_data_14F600;
    ((ConditionPool *)arg0)->unk8 = (s32)arg0;
    ((ConditionPool *)arg0)->unk4 = (s32)arg0;
    return arg0;
}

#pragma cplusplus on
extern "C" void *ConditionPool_DestroyBlock(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        V82BC *p;
        ((ConditionPool *)arg0)->vtable = lbl_1_data_14F600;
        p = ((V82BC *)((ConditionPool *)arg0)->unk4);
        if (p != 0) {
            delete p;
            *(V82BC * *)&((ConditionPool *)arg0)->unk4 = 0;
        }
        if (arg1 > 0) ((void (*)(void *))Memory_Delete)(arg0);
    }
    return arg0;
}

void ConditionTree_Erase(void *arg0, int key) {
    D8008_Node *node;
    D8008_Tree *tree = (D8008_Tree *)arg0;
    D8008_Node *parent;
    D8008_Node *succ;
    D8008_Node *child;
    node = ConditionTree_Find(tree, (void *)key);
    if (node != 0) {
        if (node->unk10 == 0 && node->unk14 == 0) {
            parent = node->unkC;
            if (parent == 0) {
                tree->root = 0;
            } else if (parent->unk10 == node) {
                parent->unk10 = 0;
            } else {
                parent->unk14 = 0;
            }
        } else if (node->unk10 == 0 || node->unk14 == 0) {
            if (node->unk10 != 0) {
                node->unk10->unkC = node->unkC;
                parent = node->unkC;
                if (parent != 0) {
                    if (parent->unk10 == node) {
                        parent->unk10 = node->unk10;
                    } else {
                        parent->unk14 = node->unk10;
                    }
                } else {
                    child = node->unk10;
                    tree->root = child;
                    child->unk8 = 0;
                }
            } else {
                node->unk14->unkC = node->unkC;
                parent = node->unkC;
                if (parent != 0) {
                    if (parent->unk10 == node) {
                        parent->unk10 = node->unk14;
                    } else {
                        parent->unk14 = node->unk14;
                    }
                } else {
                    child = node->unk14;
                    tree->root = child;
                    child->unk8 = 0;
                }
            }
        } else {
            succ = ConditionTree_GetPrevNode(node);
            if (succ->unkC == node) {
                succ->unk14 = node->unk14;
                succ->unkC = node->unkC;
                node->unk14->unkC = succ;
            } else {
                succ->unkC->unk14 = succ->unk10;
                if (succ->unk10 != 0) {
                    succ->unk10->unkC = succ->unkC;
                }
                succ->unkC = node->unkC;
                succ->unk14 = node->unk14;
                succ->unk10 = node->unk10;
                node->unk10->unkC = succ;
                node->unk14->unkC = succ;
            }
            parent = node->unkC;
            if (parent != 0) {
                if (parent->unk10 == node) {
                    parent->unk10 = succ;
                } else {
                    parent->unk14 = succ;
                }
            } else {
                tree->root = succ;
            }
            succ->unk8 = node->unk8;
        }
        tree->unk4--;
        ((void (*)(void *))Memory_Delete)(node);
    }
}

#pragma cplusplus reset

D8008_Node *ConditionTree_Find(D8008_Tree *tree, void *key) {
    D8008_Node *node = tree->root;
    while (node != 0) {
        if (NumberTree_IsLess(&tree->cmp, node, key)) {
            node = node->unk14;
        } else if (NumberTree_IsLess(&tree->cmp, key, node)) {
            node = node->unk10;
        } else {
            return node;
        }
    }
    return 0;
}

D8008_Node *ConditionTree_GetPrevNode(D8008_Node *node)
{
    D8008_Node *p = node->unk10;
    if (p != 0) {
        while (p->unk14 != 0) p = p->unk14;
    } else {
        while ((p = node->unkC) != 0 && p->unk10 == node) node = p;
    }
    return p;
}
const f32 lbl_1_rodata_3C7F8[2] = { 1.0f, 0.0f };
const s32 gLineupFillOrder[8] = { 1, 3, 5, 7, 8, 4, 6, 2 };
const s32 lbl_1_rodata_3C820[8] = { 1, 3, 5, 7, 8, 4, 6, 2 };
void *lbl_1_data_14F470[16] = {
    0, 0, (void *)HelpPane_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)HelpPane_Build
};
void *lbl_1_data_14F4B0[22] = {
    0, 0, (void *)TabPanel_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)SeasonHelpArrows_InitCount, (void *)TabPanel_SetPage,
    (void *)TabPanel_MoveLeft, (void *)TabPanel_MoveRight, (void *)TabPanel_BuildPages, (void *)SeasonHelpArrows_SyncIconVisibility,
    (void *)SeasonHelpArrows_PlayTabSound
};
void *lbl_1_data_14F508[3] = { 0, 0, (void *)TabList_Destroy };
void *lbl_1_data_14F514[3] = { 0, 0, (void *)TabList_Free };
void *lbl_1_data_14F520[4] = { 0, 0, (void *)TabList_DestroyBlock, 0 };
void *lbl_1_data_14F530[28] = {
    0, 0, (void *)CandidateList_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)TabbedScrollList_Update,
    (void *)fn_1_547984, (void *)ScrollListBase_ClearCustomSteps, (void *)ScrollList_Relayout,
    (void *)ScrollListBase_InitClip, (void *)ScrollListBase_SetPosition, (void *)ScrollListBase_SetVisible,
    (void *)TabbedScrollList_SetEnabled, (void *)ScrollListBase_IsActive, (void *)ScrollList_IsCursorActive,
    (void *)ScrollList_IsSliding, (void *)CandidateList_Build, (void *)fn_1_5449E4, (void *)ScrollListBase_Init,
    (void *)TabbedScrollList_GetEvent, (void *)ScrollList_SetCursorActive, (void *)ScrollList_IsFocusedObject,
    (void *)CandidateList_UpdateRows, (void *)ScrollList_SetPageCurrent, (void *)ScrollList_SetPageTotal,
    (void *)TabbedScrollList_IsBusy, (void *)TabbedScrollList_EnterHeader, (void *)TabbedScrollList_ShowHeaderCursor
};
s32 gPositionMinPlayers[8] = { 4, 4, 6, 5, 6, 4, 6, 6 };
s32 lbl_1_data_14F5C0[10] = { 1, 2, 3, 4, 5, 6, 7, 8, 9, 10 };
void *lbl_1_data_14F5E8[3] = { 0, 0, (void *)RosterPlan_Destroy };
void *lbl_1_data_14F5F4[3] = { 0, 0, (void *)RoleMap_Destroy };
