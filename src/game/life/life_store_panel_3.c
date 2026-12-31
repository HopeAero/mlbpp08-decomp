/* Functions from 0x004633E8 to 0x0046474C of ovl_main. */
#include "common.h"
#pragma cplusplus on
class Obj464214 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10();
    virtual void *vf14();
};
class Obj4620C4 {
public:
    virtual void vf08(); virtual void vf0C();
    virtual void *vf10();
};
class Obj462128 {
public:
    virtual void vf08(); virtual void *vf0C();
};
#pragma cplusplus reset
#pragma pack(push, 1)
#pragma pack(pop)
extern void TalkPanel_UpdateOpen(void *);
extern void InsertPanel_SetStepDone(void *, s32);
extern void InsertPanel_SetNeedsAccept(void *, int);
extern void InsertPanel_Update(void);
extern void LifeTalk_QueueLine(s32, s32);
extern u8 lbl_1_bss_1D774[4];
void *LifeTeammateListNode_Create(void *, void *);
void Player_CreateCopy(void *, void *);
extern f32 Pane_GetY(void *);
extern void Pane_AddY(void *, f32);
extern void Pane_SetY(void *, f32);
extern void ScrollBar_SetPosition(void *, void *, s32);
extern s32 ListCursor_GetFirstRow(void *);
extern unsigned int lbl_1_data_13AC88[6];
extern void *lbl_1_data_13AC70[];
int LifeTeammateListNode_DestroyBase(int, int);
void LifeTeammateListNode_InitBase(void *);
int LifeTeammateListNode_Destroy(int, int);
void LifeTeammateListNode_Free(void *);
void *Player_Create(void *);
void *Player_Destroy(void *, int);


extern void TalkPanel_Create(void*);
extern void TalkPanel_Build(void*);
extern void TalkPanel_Destroy(void *, int);
extern void Task_Start(void *, void *, s32);
extern void *Memory_New(u32);
extern void *TalkPanel_GetKind(void *);
extern void *TalkPanel_GetContent(void *);
extern s16 *Layout_GetPlace(s32, s32);
extern void Pane_SetPosXY(void *, f32, f32);
extern void *Screen_CreatePanel(void *);
extern void InsertPanel_LoadFiles(void*, void*);
extern void Picture_Create(void*);
extern void PanelHolder_Init(void *, int);
extern void CursorFrameHolder_Init(void *, int);
extern void NodeGroup_Create(void *);
extern void ListCursor_Create(void *);
extern void *LifeTeammateList_Create(void *);
extern void *lbl_1_data_13AC60[];
void *LifeTeammateListNode_InitSentinel(void *arg0);
extern const f32 lbl_1_rodata_2B598;
extern void *lbl_1_data_13AC00[];
void LifeTeammateListIter_Set(int* arg0, int arg1);


#pragma cplusplus on
class Unk463678VNode {
public:
    virtual void vf08(s32 flag);
    Unk463678VNode *unk4;
    Unk463678VNode *unk8;
};
struct Unk463678V {
    u8 pad0[4];
    Unk463678VNode unk4;
    u8 padC[0xF4 - 0x10];
    s32 unkF4;
};
#pragma cplusplus reset

extern void Pane_Create(void *);
extern void Pane_Destroy(void *, int);
extern void Memory_Delete(void *);

#pragma dont_inline on

extern void Screen_AttachNode(void *, void *);
extern void Pane_SetRoot(void *, int);
#pragma dont_inline reset

#pragma dont_inline reset


#pragma dont_inline reset

extern void Memory_Delete(void *);


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset

extern void *TalkLog_Get(void);
extern s32 TalkLog_IsVisible(void *);
extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);
extern s32 Input_IsAcceptPressed(s32);
#pragma cplusplus on
extern void PanelHolder_Destroy(void *, int);

#pragma cplusplus reset


extern void TalkPanel_Destroy(void *, int);

extern void *Memory_New(u32);
extern void Task_Start(void *, void *, s32);


#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset


#pragma dont_inline on


#pragma dont_inline reset
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma dont_inline on
#pragma opt_common_subs off
extern "C" {
void CursorFrameHolder_Destroy(void *, int);
void ListCursor_Destroy(void *, s32);
void Pane_Destroy(void *, int);
void Picture_Destroy(void *, int);
void Memory_Delete(void *);
}
#pragma cplusplus reset
#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma opt_common_subs reset


extern void InsertPanel_SetNeedsAccept(void *, int);
#pragma opt_optimizecontrolflow off
#pragma opt_optimizecontrolflow reset


extern s32 ListCursor_GetIndex(void *);

#pragma cplusplus on
extern "C" void *CursorFrameHolder_Access(void *);
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline on
struct O461614 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(f32, f32);
};
extern "C" {
void PanelHolder_Set(void *, void *); void *PanelHolder_Access(void *); void fn_1_71920(void *, void *); void Math_ClearRect(void *);
void Pane_SetRectTransformed(void *, s32); void Pane_SetRect(void *, void *); void Pane_SetClipping(void *, s32);
void ListCursor_SetOrientation(void *, s32); void ListCursor_SetCount(void *, s32); void ListCursor_SetColumns(void *, s32); void ListCursor_SetVisibleRows(void *, s32); void ListCursor_SetScrollByLine(void *, s32); s32 ListCursor_GetVisibleRows(void *); void *ScrollBar_Add(void *, void *, void *, f32, s32, s32, s32, s32, s32); void *fn_1_10D1C(void); void ScrollBar_SetPos(void *, f32, f32);
void *CursorFrame_New(void *, s32); void CursorFrameHolder_Set(void *, void *); }
#define V(o) ((O461614 *)(o))
#pragma cplusplus reset
#pragma dont_inline reset


#pragma opt_common_subs off
#pragma opt_common_subs reset

#pragma opt_common_subs reset


void Pane_SetPosXY(void *, f32, f32);
f32 Pane_GetY(void *);
#pragma dont_inline on
#pragma opt_loop_invariants off
#pragma dont_inline reset
#pragma opt_loop_invariants reset


extern void *CursorFrameHolder_Access(void *);


#pragma cplusplus on
#pragma dont_inline on
#pragma opt_common_subs off
#pragma opt_common_subs reset
#pragma dont_inline reset
#pragma cplusplus reset


#pragma cplusplus on
extern "C" void Memory_Delete(void *);


#pragma cplusplus reset


#pragma dont_inline on
#pragma dont_inline reset


#pragma dont_inline on
#pragma dont_inline reset

extern void Picture_Destroy(void *, int);

#pragma cplusplus on
extern "C" {
void fn_1_71920(void *, void *); u8 (LifeSeason_GetTeamMood)(void *arg0);
void TalkPanel_Build(void *); void Screen_AttachNode(void *, void *); void *TalkPanel_GetContent(void *);
void Pane_SetRoot(void *, int); s16 *Layout_GetPlace(s32, s32); void Pane_SetPosXY(void *, f32, f32);
#pragma fp_contract off
extern void LifeNewTeammatesPanel_Build(u8 *self);
extern void *LifeNewTeammatesPanel_Destroy(void *arg0, s32 arg1);
extern void LifeNewTeammatesPanel_RequestFiles(void *arg0);
extern void LifeNewTeammatesPanel_Update(void);
extern void LifeNewTeammatesPanel_UpdateOpen(u8 *arg0);
extern s32 LifeTeammateListNode_GetNext(void *arg0);
extern int LifeTeammateListNode_GetPrevious(int* arg0);
extern void *LifeTeammateListNode_GetValue(void *arg0);
extern void *LifeTeammateList_Destroy(void *, int);
extern void fn_1_457928(void);
extern void UpdateTask_End_4B1C(void);
extern void InsertPanel_StepNone(void);
extern void InsertPanel_StepDone(void);
extern void InsertPanel_FreeFiles(void);
extern void InsertPanel_IsStepDone(void);
extern void fn_1_5E2AC4(void);
extern void TalkPanel_StepEnter(void);
extern void TalkPanel_StepLeave(void);
extern void TalkPanel_StartEnter(void);
extern void TalkPanel_StartLeave(void);
extern void TalkPanel_TurnPage(void);
extern void TalkPanel_HasMorePages(void);
extern void TalkPanel_NeedsAccept(void);
extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);


}
#pragma cplusplus reset
#pragma fp_contract reset


/* Tells the mood of the MLB Life player's team, 0 to 100. */
u8 LifeSeason_GetTeamMood(void *arg0);

void InsertPanel_SetStepDone(void *, s32);
void TalkPanel_UpdateOpen(void *);
#pragma opt_optimizecontrolflow off
#pragma dont_inline on
#pragma dont_inline reset
#pragma opt_optimizecontrolflow reset


/* Gives the panel with the players who came to the team this year its starting values. */
void *LifeNewTeammatesPanel_Create(void *p, void *arg1, void *arg2) {
    u8 *arg0 = (u8 *)p;
    TalkPanel_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_13AC00);
    ListCursor_Create(arg0 + 0x1A8);
    Picture_Create(arg0 + 0x220);
    Pane_Create(arg0 + 0x320);
    Pane_Create(arg0 + 0x400);
    PanelHolder_Init(arg0 + 0x4E0, 0);
    PanelHolder_Init(arg0 + 0x4E4, 0);
    CursorFrameHolder_Init(arg0 + 0x4E8, 0);
    NodeGroup_Create(arg0 + 0x4F4);
    LifeTeammateList_Create(arg0 + 0x518);
    *(arg0 + 0x1A4) = 0;
    *(f32 *)(arg0 + 0x19C) = 0.0f;
    *(f32 *)(arg0 + 0x1A0) = 0.0f;
    return arg0;
}

/* Prepares the list of new teammates, still empty. */
void *LifeTeammateList_Create(void *arg0) {
    *(void **)arg0 = ((unsigned int *)lbl_1_data_13AC60);
    LifeTeammateListNode_InitSentinel((char *)arg0 + 4);
    *(int *)((char *)arg0 + 0xf4) = 0;
    return arg0;
}

/* Prepares the mark that closes the list of new teammates. */
void *LifeTeammateListNode_InitSentinel(void *arg0) {
    LifeTeammateListNode_InitBase(arg0);
    *(void **)arg0 = (void *)((unsigned int *)lbl_1_data_13AC70);
    Player_Create((char *)arg0 + 0xc);
    *(void **)((char *)arg0 + 8) = arg0;
    *(void **)((char *)arg0 + 4) = arg0;
    return arg0;
}

#pragma dont_inline on
/* Prepares the common part of an entry of the list of new teammates. */
void LifeTeammateListNode_InitBase(void *arg0) {
    *(void **)arg0 = (void *)lbl_1_data_13AC88;
}

#pragma dont_inline on
/* Deletes one entry of the list of new teammates. */
int LifeTeammateListNode_Destroy(int arg0, int arg1) {
    if (arg0 != 0) {
        Player_Destroy((char *)arg0 + 0xc, -1);
        LifeTeammateListNode_DestroyBase(arg0, 0);
        if (arg1 > 0) {
            LifeTeammateListNode_Free((void *)arg0);
        }
    }
    return arg0;
}
#pragma dont_inline reset

/* Gives back the memory of one entry of the list of new teammates. */
void LifeTeammateListNode_Free(void *arg0) { Memory_Delete(arg0); }

extern void *lbl_1_data_13AC60[];
void LifeTeammateList_Clear(void *);
void *LifeTeammateList_Destroy(void *, int);
/* Deletes the list of new teammates with all its entries. */
void *LifeTeammateList_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((unsigned int *)lbl_1_data_13AC60);
        LifeTeammateList_Clear(arg0);
        *(int *)((char *)arg0 + 8) = 0;
        *(int *)((char *)arg0 + 0xc) = 0;
        LifeTeammateListNode_Destroy((s32)((char *)arg0 + 4), -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void LifeTeammateList_PopBack(void *);
void LifeTeammateList_GetEnd(void *, void *);
void LifeTeammateList_GetBegin(void *, void *);
/* Takes every entry out of the list of new teammates. */
void LifeTeammateList_Clear(void *arg0) {
    void *begin;
    void *end;
    while ((LifeTeammateList_GetEnd)(&end, arg0), (LifeTeammateList_GetBegin)(&begin, arg0), LifeTeammateListIter_NotEqual(&begin, &end))
        LifeTeammateList_PopBack(arg0);
}

#pragma cplusplus on
/* Takes the last entry out of the list of new teammates and deletes it. */
extern "C" void LifeTeammateList_PopBack(void *self) {
    Unk463678V *arg0 = (Unk463678V *)self;
    Unk463678VNode *node = arg0->unk4.unk4;
    node->unk4->unk8 = &arg0->unk4;
    arg0->unk4.unk4 = arg0->unk4.unk4->unk4;
    if (node != &arg0->unk4) {
        node->unk8 = 0;
        node->unk4 = 0;
        if (node != 0) {
            node->vf08(1);
        }
    }
    arg0->unkF4 -= 1;
}
#pragma cplusplus reset
/* Gives the first place of the list of new teammates. */
void LifeTeammateList_GetBegin(void* arg0, void* arg1) { LifeTeammateListIter_Set((int*)arg0, *(int*)((char*)arg1 + 0xC)); }

/* Points at one place of the list of new teammates. */
void LifeTeammateListIter_Set(int* arg0, int arg1) { *arg0 = arg1; }

#pragma dont_inline on
/* Gives the place after the last one of the list of new teammates. */
void LifeTeammateList_GetEnd(void* arg0, void* arg1) { LifeTeammateListIter_Set((int*)arg0, (int)((char*)arg1 + 4)); }
#pragma dont_inline reset
/* Tells if two places of the list of new teammates are different. */
int LifeTeammateListIter_NotEqual(void *arg0, void *arg1) { return *(int *)arg0 != *(int *)arg1; }

extern void NodeGroup_Destroy(void *, s32);
extern void CursorFrameHolder_Destroy(void *, int);
extern void PanelHolder_Destroy(void *, int);
extern void ListCursor_Destroy(void *, s32);
#pragma dont_inline on
/* Deletes the panel with the players who came to the team this year and what it holds. */
void *LifeNewTeammatesPanel_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        LifeTeammateList_Destroy((u8 *)arg0 + 0x518, -1);
        NodeGroup_Destroy((u8 *)arg0 + 0x4F4, -1);
        CursorFrameHolder_Destroy((u8 *)arg0 + 0x4E8, -1);
        PanelHolder_Destroy((u8 *)arg0 + 0x4E4, -1);
        PanelHolder_Destroy((u8 *)arg0 + 0x4E0, -1);
        Pane_Destroy((u8 *)arg0 + 0x400, -1);
        Pane_Destroy((u8 *)arg0 + 0x320, -1);
        Picture_Destroy((u8 *)arg0 + 0x220, -1);
        ListCursor_Destroy((u8 *)arg0 + 0x1A8, -1);
        TalkPanel_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern void *LifeNewTeammatesPanel_Create(void *, void *, void *);
/* Creates the panel with the players who came to the team this year. */
void *LifeNewTeammatesPanel_New(void *arg0, void *arg1, void *arg2) {
    void *p = Memory_New(0x610);
    if (p != NULL) {
        p = LifeNewTeammatesPanel_Create(p, arg1, arg2);
    }
    if (p != NULL) {
        Task_Start(p, arg0, -1);
    }
    return p;
}
#pragma cplusplus on
extern "C" void *TradeMove_Copy(u8 *dst, u8 *src);
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void LifeTeammateList_PushBack(void *list, void *arg);
#pragma cplusplus reset
#pragma cplusplus on
extern "C" s32 LifeTeammateList_GetCount(void *arg0);
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void *LifeTeammateList_GetAt(void *arg0, unsigned int arg1);
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void PlayerCard_SetPlayer(void *, void *);
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void PlayerCard_SetSideByPosition(void *);
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void LifeNewTeammatesPanel_ShowChosen(char *arg0);
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline on
struct O463880 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(void *); virtual void vf14();
    virtual void vf18(); virtual void vf1C(s32); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(f32, f32); virtual void vf40(); virtual void vf44(void *);
};
struct R463880 { u8 pad0[0x1E]; u16 x1E; u8 x20; u8 pad21[3]; s32 x24; };
struct B463880 { f32 a, b, c, d; };
struct Str463880 { u8 pad[0xE8]; };
extern "C" {
void TradeRecord_Init(void *); s32 Life_GetPlayerTeam(void); s32 TeamNews_GetTradeCount(s32); void *TeamNews_GetTrade(s32, s32);
s32 Season_GetShortYear(void); s32 Player_GetTeam(u16); void *PlayerTable_GetById(u16); void Player_Unpack(void *, void *); s32 Roster_GetPlayerSlot(u16);
void Player_ReadRosterEntry(void *, s32); void ListCursor_SetOrientation(void *, s32); void ListCursor_SetCount(void *, s32); void ListCursor_SetColumns(void *, s32);
void ListCursor_SetVisibleRows(void *, s32); void ListCursor_SetScrollByLine(void *, s32); void PanelHolder_Set(void *, void *); void *PanelHolder_Access(void *);
void *PanelHolder_Get(void *); void Picture_Load(void *, s32, s32); void Math_ClearRect(void *); void fn_1_71920(void *, void *);
s16 PlayerPlate_GetWidth(void); void Pane_SetRectTransformed(void *, s32); void Pane_SetRect(void *, void *); void Pane_SetClipping(void *, s32);
void *PlayerPlate_New(void *, s32); void *ScrollBar_Add(void *, void *, void *, f32, s32, s32, s32, s32, s32); void *fn_1_10D1C(void);
void ScrollBar_SetPos(void *, f32, f32); s32 ListCursor_GetVisibleRows(void *); void *PlayerCard_CreateIn(void *, void *, s32, s32, s32); void *PlayerCard_GetNode(void);
void PlayerCard_SetPos(void *, f32, f32); void *CursorFrame_New(void *, s32); void CursorFrameHolder_Set(void *, void *);
extern const f32 lbl_1_rodata_2B59C;
}
#pragma dont_inline off
#pragma auto_inline off
#pragma inline_depth(1)
/* Lists the players traded to the team this year, with the card of the chosen one. */
extern "C" void LifeNewTeammatesPanel_Build(u8 *self) {
    void *o;
    s32 team;
    s16 *corner;
    s32 i;
    s32 n;
    s32 x;
    s32 y;
    s32 x2;
    s32 y2;
    s32 jj;
    s16 *q;
    s16 *p;
    TalkPanel_Build(self);
    if (TalkPanel_GetKind(self) == 0) {
        R463880 r;
        TradeRecord_Init(&r);
        team = Life_GetPlayerTeam();
        n = TeamNews_GetTradeCount(team);
        for (i = 0; i < n; i++) {
            TradeMove_Copy((u8 *)&r, (u8 *)TeamNews_GetTrade(team, i));
            if (r.x1E != 0 && r.x20 == Season_GetShortYear() && r.x24 == 0x2B && team == Player_GetTeam(r.x1E)) {
                Str463880 s;
                o = PlayerTable_GetById(r.x1E);
                Player_Create(&s);
                Player_Unpack(&s, o);
                Player_ReadRosterEntry(&s, Roster_GetPlayerSlot(r.x1E));
                LifeTeammateList_PushBack(self + 0x518, &s);
                Player_Destroy(&s, -1);
            }
        }
    }
    ListCursor_SetOrientation(self + 0x1A8, 1);
    ListCursor_SetCount(self + 0x1A8, LifeTeammateList_GetCount(self + 0x518));
    ListCursor_SetColumns(self + 0x1A8, 1);
    if ((u32)LifeTeammateList_GetCount(self + 0x518) < 5) ListCursor_SetVisibleRows(self + 0x1A8, LifeTeammateList_GetCount(self + 0x518));
    else ListCursor_SetVisibleRows(self + 0x1A8, 5);
    ListCursor_SetScrollByLine(self + 0x1A8, 1);
    PanelHolder_Set(self + 0x4E0, ((void *(*)(void *, s32))Screen_CreatePanel)(TalkPanel_GetContent(self), 0));
    Pane_SetRoot(PanelHolder_Access(self + 0x4E0), 0);
    p = Layout_GetPlace(0x10F0, 0x40000044);
    x = p[0];
    y = p[1];
    p = Layout_GetPlace(0x10F0, 0x40000040);
    x -= p[0];
    y -= p[1];
    q = Layout_GetPlace(0x10AD, 0x40000038);
    ((O463880 *)PanelHolder_Access(self + 0x4E0))->vf3C(x, y);
    Pane_SetPosXY(PanelHolder_Access(self + 0x4E0), q[0], q[1]);
    PanelHolder_Set(self + 0x4E4, ((void *(*)(void *, s32))Screen_CreatePanel)(PanelHolder_Get(self + 0x4E0), 1));
    Pane_SetRoot(PanelHolder_Access(self + 0x4E4), 0);
    p = Layout_GetPlace(0x10F0, 0x4000004C);
    x2 = p[0];
    y2 = p[1];
    q = Layout_GetPlace(0x10F0, 0x40000048);
    x2 -= q[0];
    y2 -= q[1];
    ((O463880 *)PanelHolder_Access(self + 0x4E4))->vf3C(x2, y2);
    Pane_SetPosXY(PanelHolder_Access(self + 0x4E4), q[0], q[1]);
    Screen_AttachNode(self + 0x220, PanelHolder_Get(self + 0x4E0));
    Pane_SetRoot(self + 0x220, 0);
    Picture_Load(self + 0x220, 0x10F0, 0x40000108);
    Screen_AttachNode(self + 0x320, PanelHolder_Get(self + 0x4E0));
    Pane_SetRoot(self + 0x320, 0);
    {
        B463880 rc;
        Math_ClearRect(&rc);
        p = Layout_GetPlace(0x10F0, 0x40000058);
        *(s32 *)(self + 0x514) = p[1];
        corner = Layout_GetPlace(0x10F0, 0x40000054);
        *(s32 *)(self + 0x514) -= corner[1];
        fn_1_71920(self + 0x510, corner);
        rc.a = corner[0];
        rc.b = corner[1];
        rc.c = corner[0] + PlayerPlate_GetWidth();
        rc.d = corner[1] + *(s32 *)(self + 0x514) * 5;
        Pane_SetRectTransformed(self + 0x320, 1);
        Pane_SetRect(self + 0x320, &rc);
    }
    Pane_SetClipping(self + 0x320, 1);
    Screen_AttachNode(self + 0x400, self + 0x320);
    Pane_SetRoot(self + 0x400, 0);
    for (jj = 0; jj < (u32)LifeTeammateList_GetCount(self + 0x518); jj++) {
        O463880 *o = (O463880 *)PlayerPlate_New(self + 0x400, 1);
        Pane_SetRoot(o, 0);
        o->vf44(LifeTeammateList_GetAt(self + 0x518, jj));
        Pane_SetPosXY(o, *(s16 *)(self + 0x510), *(s16 *)(self + 0x512) + *(s32 *)(self + 0x514) * jj);
        ((O463880 *)(self + 0x4F4))->vf10(o);
    }
    ((O463880 *)(self + 0x4F4))->vf1C(1);
    {
        *(void **)(self + 0x4EC) = ScrollBar_Add(self, PanelHolder_Get(self + 0x4E0), (void *)LifeTeammateList_GetCount(self + 0x518), 0.125f, 5, 0, *(s32 *)(self + 0x514) * 5, 0, 1);
    }
    Pane_SetRoot(fn_1_10D1C(), 0);
    p = Layout_GetPlace(0x10F0, 0x4000005C);
    ScrollBar_SetPos(*(void **)(self + 0x4EC), p[0], p[1]);
    if ((u32)LifeTeammateList_GetCount(self + 0x518) > 5) {
        s32 h = ListCursor_GetVisibleRows(self + 0x1A8);
        s32 last = ListCursor_GetFirstRow(self + 0x1A8);
        last += h - 1;
        ScrollBar_SetPosition(*(void **)(self + 0x4EC), (void *)last, 0);
    }
    *(void **)(self + 0x4F0) = PlayerCard_CreateIn(self, PanelHolder_Get(self + 0x4E0), 0, 0, 0);
    Pane_SetRoot(PlayerCard_GetNode(), 0);
    PlayerCard_SetPlayer(*(void **)(self + 0x4F0), LifeTeammateList_GetAt(self + 0x518, ListCursor_GetIndex(self + 0x1A8)));
    PlayerCard_SetSideByPosition(*(void **)(self + 0x4F0));
    p = Layout_GetPlace(0x10F0, 0x40000050);
    PlayerCard_SetPos(*(void **)(self + 0x4F0), p[0], p[1]);
    CursorFrameHolder_Set(self + 0x4E8, CursorFrame_New(PanelHolder_Get(self + 0x4E0), 1));
    Pane_SetRoot(CursorFrameHolder_Access(self + 0x4E8), 0);
    LifeNewTeammatesPanel_ShowChosen((char *)self);
    InsertPanel_SetNeedsAccept(self, 0);
    InsertPanel_SetStepDone(self, 0);
}
#pragma dont_inline reset
#pragma cplusplus reset


void *AwardEntry_CopyExtendedEntry(u8 *dst, u8 *src);
/* Copies the note of one trade. */
void *TradeMove_Copy(u8 *dst, u8 *src) {
    AwardEntry_CopyExtendedEntry(dst, src);
    *(u32 *)(dst + 0x24) = *(u32 *)(src + 0x24);
    return dst;
}

/* Adds one entry at the end of the list of new teammates. */
void LifeTeammateList_PushBack(void *list, void *arg) {
    int built = 0;
    char tmp[0xE8];
    void *node = (void *)Memory_NewInHeap(0xF0, 1);
    if (node != 0) {
        Player_CreateCopy(tmp, arg);
        built = 1;
        node = LifeTeammateListNode_Create(node, tmp);
    }
    if (built != 0) {
        Player_Destroy(tmp, -1);
    }
    *(void **)((char *)node + 4) = *(void **)((char *)list + 8);
    *(void **)((char *)node + 8) = (char *)list + 4;
    *(void **)((char *)*(void **)((char *)list + 8) + 8) = node;
    *(void **)((char *)list + 8) = node;
    *(s32 *)((char *)list + 0xF4) += 1;
}

extern void *lbl_1_data_13AC70[];
void *LifeTeammateListNode_Create(void *, void *);
void Player_CreateCopy(void *, void *);
/* Makes one entry of the list of new teammates with its value. */
void *LifeTeammateListNode_Create(void *arg0, void *arg1) { LifeTeammateListNode_InitBase(arg0); *(void **)arg0 = (void *)((unsigned int *)lbl_1_data_13AC70); Player_CreateCopy((char *)arg0 + 0xc, arg1); *(void **)((char *)arg0 + 8) = arg0; *(void **)((char *)arg0 + 4) = arg0; return arg0; }

/* Tells how many entries the list of new teammates has. */
s32 LifeTeammateList_GetCount(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xF4);
}

extern void *LifeTeammateList_FindEntry(void *, unsigned int);
extern void *LifeTeammateListIter_Next(void *);
extern void *LifeTeammateListIter_GetValue(void *);
extern void *LifeTeammateListIter_Previous(void *);
extern const f32 lbl_1_rodata_2B59C;
/* Gives one entry of the list of new teammates by its place. */
void *LifeTeammateList_GetAt(void *arg0, unsigned int arg1) {
    return LifeTeammateList_FindEntry(arg0, arg1);
}

void LifeTeammateListIter_Copy(s32 *, s32 *);
/* Walks the list of new teammates to the place asked, from the nearer end. */
void *LifeTeammateList_FindEntry(void *arg0, unsigned int arg1) {
    s32 it;
    s32 last;
    u32 i;
    LifeTeammateList_GetBegin(&it, arg0);
    if (arg1 <= (*(u32 *)((u8 *)arg0 + 0xF4) >> 1)) {
        for (i = 0; i < arg1; i++) {
            LifeTeammateListIter_Next(&it);
        }
        return LifeTeammateListIter_GetValue(&it);
    }
    LifeTeammateList_GetEnd(&last, arg0);
    LifeTeammateListIter_Copy(&it, &last);
    for (i = *(u32 *)((u8 *)arg0 + 0xF4); i > arg1; i--) {
        LifeTeammateListIter_Previous(&it);
    }
    return LifeTeammateListIter_GetValue(&it);
}

#pragma cplusplus on
/* Moves on to the next entry of the list of new teammates. */
extern "C" void *LifeTeammateListIter_Next(void *arg0) {
    *(void **)arg0 = (*(Obj4620C4 **)arg0)->vf10();
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus on
/* Gives what is kept at one place of the list of new teammates. */
extern "C" void *LifeTeammateListIter_GetValue(void *arg0) {
    return (*(Obj464214 **)arg0)->vf14();
}
#pragma cplusplus reset

/* Copies one place of the list of new teammates. */
void LifeTeammateListIter_Copy(s32 *arg0, s32 *arg1) { *arg0 = *arg1; }

#pragma cplusplus on
/* Moves back to the entry before in the list of new teammates. */
extern "C" void *LifeTeammateListIter_Previous(void *arg0) {
    *(void **)arg0 = (*(Obj462128 **)arg0)->vf0C();
    return arg0;
}
#pragma cplusplus reset

struct Unk16 { s32 a; s32 b; s32 c; s32 d; };
extern struct Unk16 lbl_1_rodata_2B5A8;
/* Asks for the files the panel with the players who came to the team this year needs. */
void LifeNewTeammatesPanel_RequestFiles(void *arg0) {
    struct Unk16 s = lbl_1_rodata_2B5A8;
    InsertPanel_LoadFiles(arg0, &s);
}
__declspec(section ".rodata") struct Unk16 lbl_1_rodata_2B5A8 = { 4336, 1673, 308, 0 };

/* Runs one frame of the panel with the new teammates. */
void LifeNewTeammatesPanel_Update(void) {
    InsertPanel_Update();
}

extern void PlayerCard_SetInputLocked(void *, s32);
extern void ListCursor_MoveUp(void *);
extern s32 ListCursor_DidMove(void *);
extern s32 ListCursor_DidWrap(void *);
extern void ListCursor_MoveDown(void *);
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
extern u16 Player_GetId(void *);
extern void LifeTalk_GreetTeammate(u16);
void LifeNewTeammatesPanel_UpdateScroll(u8 *arg0);
void LifeNewTeammatesPanel_ShowChosen(char *arg0);
void LifeNewTeammatesPanel_StartScroll(char *arg0);
void *LifeTeammateList_GetAt(void *arg0, unsigned int arg1);
/* Chooses which new teammate to greet. */
void LifeNewTeammatesPanel_UpdateOpen(u8 *arg0) {
    TalkPanel_UpdateOpen(arg0);
    InsertPanel_SetStepDone(arg0, 0);
    if (arg0[0x1A4] != 0) {
        LifeNewTeammatesPanel_UpdateScroll(arg0);
        return;
    }
    if (TalkLog_Get() != NULL && TalkLog_IsVisible(TalkLog_Get()) != 0) {
        PlayerCard_SetInputLocked(*(void **)(arg0 + 0x4F0), 1);
        return;
    }
    PlayerCard_SetInputLocked(*(void **)(arg0 + 0x4F0), 0);
    if (Input_IsUpPressed(0) != 0) {
        ListCursor_MoveUp(arg0 + 0x1A8);
        if (ListCursor_DidMove(arg0 + 0x1A8) == 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        } else if (ListCursor_DidWrap(arg0 + 0x1A8) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
        LifeNewTeammatesPanel_StartScroll((char *)arg0);
    } else if (Input_IsDownPressed(0) != 0) {
        ListCursor_MoveDown(arg0 + 0x1A8);
        if (ListCursor_DidMove(arg0 + 0x1A8) == 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        } else if (ListCursor_DidWrap(arg0 + 0x1A8) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
        LifeNewTeammatesPanel_StartScroll((char *)arg0);
    } else if (Input_IsAcceptPressed(0) != 0) {
        LifeTalk_GreetTeammate(Player_GetId(LifeTeammateList_GetAt(arg0 + 0x518, ListCursor_GetIndex(arg0 + 0x1A8))));
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        InsertPanel_SetStepDone(arg0, 1);
    }
    LifeNewTeammatesPanel_ShowChosen((char *)arg0);
}

extern void Pane_AddY(void *, f32);
extern void Pane_SetY(void *, f32);
/* Moves the list of new teammates until it reaches its place. */
void LifeNewTeammatesPanel_UpdateScroll(u8 *arg0) {
    f32 speed;
    f32 cur;
    if (*(u8 *)(arg0 + 0x1A4) != 0) {
        if (Pane_GetY(arg0 + 0x400) != *(f32 *)(arg0 + 0x19C)) {
            Pane_AddY(arg0 + 0x400, *(f32 *)(arg0 + 0x1A0));
            speed = *(f32 *)(arg0 + 0x1A0);
            if (speed > 0.0f) {
                cur = Pane_GetY(arg0 + 0x400);
                if (cur >= *(f32 *)(arg0 + 0x19C)) {
                    Pane_SetY(arg0 + 0x400, *(f32 *)(arg0 + 0x19C));
                    *(u8 *)(arg0 + 0x1A4) = 0;
                }
            } else if (speed < 0.0f) {
                cur = Pane_GetY(arg0 + 0x400);
                if (cur <= *(f32 *)(arg0 + 0x19C)) {
                    Pane_SetY(arg0 + 0x400, *(f32 *)(arg0 + 0x19C));
                    *(u8 *)(arg0 + 0x1A4) = 0;
                }
            }
        } else {
            *(u8 *)(arg0 + 0x1A4) = 0;
        }
    }
}

extern s32 fn_1_83590(void *);
extern void *CursorFrameHolder_Access(void *);
extern void PlayerCard_SetPlayer(void *, void *);
extern void PlayerCard_SetSideByPosition(void *);
/* Puts the frame over the chosen teammate and shows his card. */
void LifeNewTeammatesPanel_ShowChosen(char *arg0) {
    f32 a = (f32)(*(s16 *)(arg0 + 0x512) + *(s32 *)(arg0 + 0x514) * fn_1_83590(arg0 + 0x1A8));
    Pane_SetPosXY(CursorFrameHolder_Access(arg0 + 0x4E8), (f32)*(s16 *)(arg0 + 0x510), a);
    PlayerCard_SetPlayer(*(void **)(arg0 + 0x4F0), LifeTeammateList_GetAt(arg0 + 0x518, ListCursor_GetIndex(arg0 + 0x1A8)));
    PlayerCard_SetSideByPosition(*(void **)(arg0 + 0x4F0));
}

/* Starts moving the list of new teammates towards the cursor. */
void LifeNewTeammatesPanel_StartScroll(char *arg0) {
    f32 f;
    f32 v;
    arg0[0x1A4] = 1;
    f = Pane_GetY(arg0 + 0x400);
    v = (f32)(-(*(s32 *)(arg0 + 0x514) * ListCursor_GetFirstRow(arg0 + 0x1A8)));
    *(f32 *)(arg0 + 0x19C) = v;
    *(f32 *)(arg0 + 0x1A0) = (v - f) / 8.0f;
}

/* Gives the entry before this one in the list of new teammates. */
int LifeTeammateListNode_GetPrevious(int* arg0) { return arg0[1]; }

/* Gives the entry after this one in the list of new teammates. */
s32 LifeTeammateListNode_GetNext(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8);
}

/* Gives what one entry of the list of new teammates keeps. */
void *LifeTeammateListNode_GetValue(void *arg0) {
    return (char *)arg0 + 0xC;
}

/* Deletes the common part of an entry of the list of new teammates. */
int LifeTeammateListNode_DestroyBase(int arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete((void *)arg0);
        }
    }
    return arg0;
}

/* Takes away the scene shown after the match, if it is still there. */
void LifeTalk_CloseAfterMatch(s32 idx) {
    if (lbl_1_bss_1D774[idx] != 0) {
        LifeTalk_QueueLine(0x41, 0);
        lbl_1_bss_1D774[idx] = 0;
    }
}

extern void LifeTalk_CloseAfterMatch(s32 idx);

void *lbl_1_data_13AC00[24] = {
    0, 0, (void *)LifeNewTeammatesPanel_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage,
    (void *)LifeNewTeammatesPanel_Update, (void *)UpdateTask_End_4B1C, (void *)LifeNewTeammatesPanel_Build,
    (void *)InsertPanel_IsStepDone, (void *)TalkPanel_HasMorePages, (void *)TalkPanel_StartEnter, (void *)TalkPanel_StartLeave, (void *)TalkPanel_TurnPage,
    (void *)LifeNewTeammatesPanel_RequestFiles, (void *)InsertPanel_FreeFiles, (void *)fn_1_5E2AC4, (void *)TalkPanel_NeedsAccept,
    (void *)fn_1_457928, (void *)InsertPanel_StepNone, (void *)TalkPanel_StepEnter, (void *)LifeNewTeammatesPanel_UpdateOpen,
    (void *)InsertPanel_StepDone, (void *)TalkPanel_StepLeave, (void *)InsertPanel_LoadFiles
};
void *lbl_1_data_13AC60[4] = { 0, 0, (void *)LifeTeammateList_Destroy, 0 };
void *lbl_1_data_13AC70[6] = {
    0, 0, (void *)LifeTeammateListNode_Destroy, (void *)LifeTeammateListNode_GetPrevious,
    (void *)LifeTeammateListNode_GetNext, (void *)LifeTeammateListNode_GetValue
};
#pragma explicit_zero_data on
unsigned int lbl_1_data_13AC88[6] = { 0, 0, 0, 0, 0, 0 };
#pragma explicit_zero_data reset
