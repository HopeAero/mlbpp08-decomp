/* LifeNewTeammatesPanel, LifeTeammateList and LifeTeammateListNode. Code from 0x4633E8 to 0x46474C of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "engine/2d/types.h"
#include "game/roster/player.h"
#include "game/ui/screen_types.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/life/types.h"
#include "game/screen.h"
#include "engine/sound/sound.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/arrange/fielder_select_menu.h"
#include "game/arrange/player_pick_menu.h"
#include "game/league/league_options_menu.h"
#include "game/league/league_team_entry_menu.h"
#include "game/life/life_player.h"
#include "game/life/life_store_panel.h"
#include "game/life/life_talk_day.h"
#include "game/life/life_talk_match.h"
#include "game/life/life_talk_stage.h"
#include "game/roster/player_card.h"
#include "game/roster/player_code.h"
#include "game/season/message_queue.h"
#include "game/season/player_generator.h"
#include "game/season/team_news.h"
#include "game/season/ui/retired_players_panel.h"
#include "game/ui/panel.h"
#include "game/ui/stretch_frame.h"
#include "game/ui/talk_log.h"
#include "game/arrange/home_stadium_menu.h"
#include "game/arrange/pitcher_role_menu.h"
#include "game/match/hud/zone_grid.h"
#include "game/league/league_flow.h"
#include "game/season/ui/season_change_gauge.h"
#include "game/success/success_game_over.h"
#include "game/life/life_event_ids.h"
#pragma pack(push, 1)
#pragma pack(pop)
extern void InsertPanel_SetStepDone(void *, s32);
extern void InsertPanel_SetNeedsAccept(void *, int);
extern void InsertPanel_Update(void);
extern u8 lbl_1_bss_1D774[4];
void *LifeTeammateListNode_Create(void *, void *);
extern s32 ListCursor_GetFirstRow(void *);
extern unsigned int lbl_1_data_13AC88[6];
extern void *lbl_1_data_13AC70[];
int LifeTeammateListNode_DestroyBase(int, int);
void LifeTeammateListNode_InitBase(void *);
int LifeTeammateListNode_Destroy(int, int);
void LifeTeammateListNode_Free(void *);

extern void TalkPanel_Create(void*);
extern u8 *TalkPanel_GetKind(void *);
extern void InsertPanel_LoadFiles(void*, void*);
extern void PanelHolder_Init(void *, int);
extern void CursorFrameHolder_Init(void *, int);
extern void *NodeGroup_Create(void *);
extern void *LifeTeammateList_Create(void *);
extern void *lbl_1_data_13AC60[];
void *LifeTeammateListNode_InitSentinel(void *arg0);
extern void *lbl_1_data_13AC00[];
void LifeTeammateListIter_Set(int* arg0, int arg1);

#pragma cplusplus on
struct Unk463678V {
    u8 pad0[4];
    Unk463678VNode unk4;
    u8 padC[0xF4 - 0x10];
    s32 unkF4;
};
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);
extern s32 Input_IsAcceptPressed(s32);
#pragma cplusplus on
extern "C" void *PanelHolder_Destroy(void *, s32);

#pragma cplusplus reset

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
void *CursorFrameHolder_Destroy(void *, s32);
}
#pragma cplusplus reset
#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma opt_common_subs reset

#pragma opt_optimizecontrolflow off
#pragma opt_optimizecontrolflow reset

#pragma cplusplus on
extern "C" void *CursorFrameHolder_Access(void *);
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline on
extern "C" {
void PanelHolder_Set(void *, void *); void *PanelHolder_Access(void *);  
 void Pane_SetRect(void *, void *); 
    void ListCursor_SetScrollByLine(void *, s32); s32 ListCursor_GetVisibleRows(void *); void *ScrollBar_Add(void *, void *, void *, f32, s32, s32, s32, s32, s32); void *fn_1_10D1C(void); 
 void CursorFrameHolder_Set(void *, void *); }
#define V(o) ((O461614 *)(o))
#pragma cplusplus reset
#pragma dont_inline reset

#pragma opt_common_subs off
#pragma opt_common_subs reset

#pragma opt_common_subs reset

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

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma cplusplus on
extern "C" {
u8 (LifeSeason_GetTeamMood)(void *arg0);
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
extern void InsertPanel_StepNone(void);
extern void InsertPanel_StepDone(void);
extern void InsertPanel_FreeFiles(u8 *);
extern u8 InsertPanel_IsStepDone(void *);
extern void fn_1_5E2AC4(void);
extern void TalkPanel_StepEnter(void *);
extern void TalkPanel_TurnPage(void *);

}
#pragma cplusplus reset
#pragma fp_contract reset

/* Tells the mood of the MLB Life player's team, 0 to 100. */

#pragma opt_optimizecontrolflow off
#pragma dont_inline on
#pragma dont_inline reset
#pragma opt_optimizecontrolflow reset

/* 0xF0 bytes */
typedef struct LifeTeammateListNode {
    /* 00 */ void *vtbl;
    /* 04 */ void *previous;
    /* 08 */ void *next;
    /* 0C */ Player player;
} LifeTeammateListNode;

/* 0xF8 bytes */
typedef struct LifeTeammateList {
    /* 00 */ void *vtbl;
    /* 04 */ LifeTeammateListNode lifeTeammateListNode;
    /* F4 */ s32 count;
} LifeTeammateList;

/* 0x610 bytes */
typedef struct LifeNewTeammatesPanel {
    /* 000 */ void *vtbl;
    /* 004 */ u8 pad4[0x198];
    /* 19C */ f32 unk19C;
    /* 1A0 */ f32 unk1A0;
    /* 1A4 */ u8 unk1A4;
    /* 1A8 */ ListCursor cursor;
    /* 214 */ u8 pad214[0xC];
    /* 220 */ Picture picture;
    /* 314 */ u8 pad314[0xC];
    /* 320 */ Pane pane320;
    /* 3FC */ u8 pad3FC[0x4];
    /* 400 */ Pane pane400;
    /* 4DC */ u8 pad4DC[0x4];
    /* 4E0 */ void *panel4E0;
    /* 4E4 */ void *panel4E4;
    /* 4E8 */ void *cursorFrame;
    /* 4EC */ void *scrollBar;
    /* 4F0 */ void *playerCard;
    /* 4F4 */ u8 nodeGroup[28];
    /* 510 */ s16 unk510;
    /* 512 */ s16 unk512;
    /* 514 */ s32 unk514;
    /* 518 */ LifeTeammateList lifeTeammates;
} LifeNewTeammatesPanel;

/* Gives the panel with the players who came to the team this year its starting values. */
void *LifeNewTeammatesPanel_Create(void *p, void *arg1, void *arg2) {
    u8 *arg0 = (u8 *)p;
    TalkPanel_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_13AC00);
    ListCursor_Create(&((LifeNewTeammatesPanel *)arg0)->cursor);
    Picture_Create(&((LifeNewTeammatesPanel *)arg0)->picture);
    Pane_Create(&((LifeNewTeammatesPanel *)arg0)->pane320);
    Pane_Create(&((LifeNewTeammatesPanel *)arg0)->pane400);
    PanelHolder_Init(&((LifeNewTeammatesPanel *)arg0)->panel4E0, 0);
    PanelHolder_Init(&((LifeNewTeammatesPanel *)arg0)->panel4E4, 0);
    CursorFrameHolder_Init(&((LifeNewTeammatesPanel *)arg0)->cursorFrame, 0);
    NodeGroup_Create(((LifeNewTeammatesPanel *)arg0)->nodeGroup);
    LifeTeammateList_Create(&((LifeNewTeammatesPanel *)arg0)->lifeTeammates);
    *((u8 *)&((LifeNewTeammatesPanel *)arg0)->unk1A4) = 0;
    ((LifeNewTeammatesPanel *)arg0)->unk19C = 0.0f;
    ((LifeNewTeammatesPanel *)arg0)->unk1A0 = 0.0f;
    return arg0;
}

/* Prepares the list of new teammates, still empty. */
void *LifeTeammateList_Create(void *arg0) {
    ((LifeTeammateList *)arg0)->vtbl = ((unsigned int *)lbl_1_data_13AC60);
    LifeTeammateListNode_InitSentinel(&((LifeTeammateList *)arg0)->lifeTeammateListNode);
    *(int *)((u8 *)&((LifeTeammateList *)arg0)->count) = 0;
    return arg0;
}

/* Prepares the mark that closes the list of new teammates. */
void *LifeTeammateListNode_InitSentinel(void *arg0) {
    LifeTeammateListNode_InitBase(arg0);
    ((LifeTeammateListNode *)arg0)->vtbl = (void *)((unsigned int *)lbl_1_data_13AC70);
    Player_Create(&((LifeTeammateListNode *)arg0)->player);
    ((LifeTeammateListNode *)arg0)->next = arg0;
    ((LifeTeammateListNode *)arg0)->previous = arg0;
    return arg0;
}

#pragma dont_inline on
/* Prepares the common part of an entry of the list of new teammates. */
void LifeTeammateListNode_InitBase(void *arg0) {
    ((LifeTeammateListNode *)arg0)->vtbl = (void *)lbl_1_data_13AC88;
}

#pragma dont_inline on
/* Deletes one entry of the list of new teammates. */
int LifeTeammateListNode_Destroy(int arg0, int arg1) {
    if (arg0 != 0) {
        Player_Destroy(&((LifeTeammateListNode *)arg0)->player, -1);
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

void LifeTeammateList_Clear(void *);
void *LifeTeammateList_Destroy(void *, int);
/* Deletes the list of new teammates with all its entries. */
void *LifeTeammateList_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        ((LifeTeammateList *)arg0)->vtbl = ((unsigned int *)lbl_1_data_13AC60);
        LifeTeammateList_Clear(arg0);
        *(int *)((u8 *)&((LifeTeammateList *)arg0)->lifeTeammateListNode.previous) = 0;
        ((LifeTeammateList *)arg0)->lifeTeammateListNode.next = 0;
        LifeTeammateListNode_Destroy((s32)(&((LifeTeammateList *)arg0)->lifeTeammateListNode), -1);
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
void LifeTeammateList_GetBegin(void* arg0, void* arg1) { LifeTeammateListIter_Set((int*)arg0, (int)((LifeTeammateList *)arg1)->lifeTeammateListNode.next); }

/* Points at one place of the list of new teammates. */
void LifeTeammateListIter_Set(int* arg0, int arg1) { *(int *)&((LifeTeammateList *)arg0)->vtbl = arg1; }

#pragma dont_inline on
/* Gives the place after the last one of the list of new teammates. */
void LifeTeammateList_GetEnd(void* arg0, void* arg1) { LifeTeammateListIter_Set((int*)arg0, (int)&((LifeTeammateList *)arg1)->lifeTeammateListNode); }
typedef struct LifeTeammateListIter {
    /* 00 */ void *unk0;
} LifeTeammateListIter;

#pragma dont_inline reset
/* Tells if two places of the list of new teammates are different. */
int LifeTeammateListIter_NotEqual(void *arg0, void *arg1) { return (int)((LifeTeammateListIter *)arg0)->unk0 != *(int *)arg1; }

extern void *NodeGroup_Destroy(void *, s32);
extern void *CursorFrameHolder_Destroy(void *, s32);
extern void *PanelHolder_Destroy(void *, s32);
#pragma dont_inline on
/* Deletes the panel with the players who came to the team this year and what it holds. */
void *LifeNewTeammatesPanel_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        LifeTeammateList_Destroy(&((LifeNewTeammatesPanel *)arg0)->lifeTeammates, -1);
        NodeGroup_Destroy(((LifeNewTeammatesPanel *)arg0)->nodeGroup, -1);
        CursorFrameHolder_Destroy(&((LifeNewTeammatesPanel *)arg0)->cursorFrame, -1);
        PanelHolder_Destroy(&((LifeNewTeammatesPanel *)arg0)->panel4E4, -1);
        PanelHolder_Destroy(&((LifeNewTeammatesPanel *)arg0)->panel4E0, -1);
        Pane_Destroy(&((LifeNewTeammatesPanel *)arg0)->pane400, -1);
        Pane_Destroy(&((LifeNewTeammatesPanel *)arg0)->pane320, -1);
        Picture_Destroy(&((LifeNewTeammatesPanel *)arg0)->picture, -1);
        ListCursor_Destroy(&((LifeNewTeammatesPanel *)arg0)->cursor, -1);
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
 void *Player_GetTeam(void *); void *PlayerTable_GetById(u16); void Player_Unpack(void *, void *); 
void Player_ReadRosterEntry(void *, void *); 
s16 PlayerPlate_GetWidth(void); 
void *PlayerPlate_New(void *, s32); 
void *PlayerCard_CreateIn(void *, void *, s32, s32, s32); void *PlayerCard_GetNode(void);
void *PlayerCard_SetPos(void *, f32, f32); 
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
            if (r.x1E != 0 && r.x20 == Season_GetShortYear() && r.x24 == 0x2B && team == (s32)Player_GetTeam((void *)r.x1E)) {
                Str463880 s;
                o = PlayerTable_GetById(r.x1E);
                Player_Create(&s);
                Player_Unpack(&s, o);
                Player_ReadRosterEntry(&s, (void *)((s32)Roster_GetPlayerSlot((void *)r.x1E)));
                LifeTeammateList_PushBack(self + OFFSET_OF(LifeNewTeammatesPanel, lifeTeammates), &s);
                Player_Destroy(&s, -1);
            }
        }
    }
    ListCursor_SetOrientation(&((LifeNewTeammatesPanel *)self)->cursor, 1);
    ListCursor_SetCount(self + OFFSET_OF(LifeNewTeammatesPanel, cursor), LifeTeammateList_GetCount(&((LifeNewTeammatesPanel *)self)->lifeTeammates));
    ListCursor_SetColumns(self + OFFSET_OF(LifeNewTeammatesPanel, cursor), 1);
    if ((u32)LifeTeammateList_GetCount(self + OFFSET_OF(LifeNewTeammatesPanel, lifeTeammates)) < 5) ListCursor_SetVisibleRows(self + OFFSET_OF(LifeNewTeammatesPanel, cursor), LifeTeammateList_GetCount(self + OFFSET_OF(LifeNewTeammatesPanel, lifeTeammates)));
    else ListCursor_SetVisibleRows(self + OFFSET_OF(LifeNewTeammatesPanel, cursor), 5);
    ListCursor_SetScrollByLine(self + OFFSET_OF(LifeNewTeammatesPanel, cursor), 1);
    PanelHolder_Set(&((LifeNewTeammatesPanel *)self)->panel4E0, ((void *(*)(void *, s32))Screen_CreatePanel)(TalkPanel_GetContent(self), 0));
    Pane_SetRoot(PanelHolder_Access(self + OFFSET_OF(LifeNewTeammatesPanel, panel4E0)), 0);
    p = Layout_GetPlace(FILE_mylife_event_player_select, 0x40000044);
    x = p[0];
    y = p[1];
    p = Layout_GetPlace(FILE_mylife_event_player_select, 0x40000040);
    x -= p[0];
    y -= p[1];
    q = Layout_GetPlace(FILE_mylife_disp_event, 0x40000038);
    ((O463880 *)PanelHolder_Access(self + OFFSET_OF(LifeNewTeammatesPanel, panel4E0)))->vf3C(x, y);
    Pane_SetPosXY(PanelHolder_Access(self + OFFSET_OF(LifeNewTeammatesPanel, panel4E0)), q[0], q[1]);
    PanelHolder_Set(&((LifeNewTeammatesPanel *)self)->panel4E4, ((void *(*)(void *, s32))Screen_CreatePanel)((void *)PanelHolder_Get((s32 *)(self + OFFSET_OF(LifeNewTeammatesPanel, panel4E0))), 1));
    Pane_SetRoot(PanelHolder_Access(self + OFFSET_OF(LifeNewTeammatesPanel, panel4E4)), 0);
    p = Layout_GetPlace(FILE_mylife_event_player_select, 0x4000004C);
    x2 = p[0];
    y2 = p[1];
    q = Layout_GetPlace(FILE_mylife_event_player_select, 0x40000048);
    x2 -= q[0];
    y2 -= q[1];
    ((O463880 *)PanelHolder_Access(self + OFFSET_OF(LifeNewTeammatesPanel, panel4E4)))->vf3C(x2, y2);
    Pane_SetPosXY(PanelHolder_Access(self + OFFSET_OF(LifeNewTeammatesPanel, panel4E4)), q[0], q[1]);
    Screen_AttachNode(&((LifeNewTeammatesPanel *)self)->picture, (void *)PanelHolder_Get((s32 *)(self + OFFSET_OF(LifeNewTeammatesPanel, panel4E0))));
    Pane_SetRoot(self + OFFSET_OF(LifeNewTeammatesPanel, picture), 0);
    Picture_Load(self + OFFSET_OF(LifeNewTeammatesPanel, picture), FILE_mylife_event_player_select, 0x40000108);
    Screen_AttachNode(&((LifeNewTeammatesPanel *)self)->pane320, (void *)PanelHolder_Get((s32 *)(self + OFFSET_OF(LifeNewTeammatesPanel, panel4E0))));
    Pane_SetRoot(self + OFFSET_OF(LifeNewTeammatesPanel, pane320), 0);
    {
        B463880 rc;
        Math_ClearRect(&rc);
        p = Layout_GetPlace(FILE_mylife_event_player_select, 0x40000058);
        ((LifeNewTeammatesPanel *)self)->unk514 = p[1];
        corner = Layout_GetPlace(FILE_mylife_event_player_select, 0x40000054);
        ((LifeNewTeammatesPanel *)self)->unk514 -= corner[1];
        fn_1_71920(self + OFFSET_OF(LifeNewTeammatesPanel, unk510), corner);
        rc.a = corner[0];
        rc.b = corner[1];
        rc.c = corner[0] + PlayerPlate_GetWidth();
        rc.d = corner[1] + ((LifeNewTeammatesPanel *)self)->unk514 * 5;
        Pane_SetRectTransformed(self + OFFSET_OF(LifeNewTeammatesPanel, pane320), 1);
        Pane_SetRect(self + OFFSET_OF(LifeNewTeammatesPanel, pane320), &rc);
    }
    Pane_SetClipping(self + OFFSET_OF(LifeNewTeammatesPanel, pane320), 1);
    Screen_AttachNode(&((LifeNewTeammatesPanel *)self)->pane400, self + OFFSET_OF(LifeNewTeammatesPanel, pane320));
    Pane_SetRoot(self + OFFSET_OF(LifeNewTeammatesPanel, pane400), 0);
    for (jj = 0; jj < (u32)LifeTeammateList_GetCount(self + OFFSET_OF(LifeNewTeammatesPanel, lifeTeammates)); jj++) {
        O463880 *o = (O463880 *)PlayerPlate_New(self + OFFSET_OF(LifeNewTeammatesPanel, pane400), 1);
        Pane_SetRoot(o, 0);
        o->vf44(LifeTeammateList_GetAt(self + OFFSET_OF(LifeNewTeammatesPanel, lifeTeammates), jj));
        Pane_SetPosXY(o, ((LifeNewTeammatesPanel *)self)->unk510, ((LifeNewTeammatesPanel *)self)->unk512 + ((LifeNewTeammatesPanel *)self)->unk514 * jj);
        ((O463880 *)(self + OFFSET_OF(LifeNewTeammatesPanel, nodeGroup)))->vf10(o);
    }
    ((O463880 *)(self + OFFSET_OF(LifeNewTeammatesPanel, nodeGroup)))->vf1C(1);
    {
        ((LifeNewTeammatesPanel *)self)->scrollBar = ScrollBar_Add(self, (void *)PanelHolder_Get((s32 *)(self + OFFSET_OF(LifeNewTeammatesPanel, panel4E0))), (void *)LifeTeammateList_GetCount(self + OFFSET_OF(LifeNewTeammatesPanel, lifeTeammates)), 0.125f, 5, 0, ((LifeNewTeammatesPanel *)self)->unk514 * 5, 0, 1);
    }
    Pane_SetRoot(fn_1_10D1C(), 0);
    p = Layout_GetPlace(FILE_mylife_event_player_select, 0x4000005C);
    ScrollBar_SetPos(((LifeNewTeammatesPanel *)self)->scrollBar, p[0], p[1]);
    if ((u32)LifeTeammateList_GetCount(self + OFFSET_OF(LifeNewTeammatesPanel, lifeTeammates)) > 5) {
        s32 h = ListCursor_GetVisibleRows(self + OFFSET_OF(LifeNewTeammatesPanel, cursor));
        s32 last = ListCursor_GetFirstRow(self + OFFSET_OF(LifeNewTeammatesPanel, cursor));
        last += h - 1;
        ScrollBar_SetPosition(((LifeNewTeammatesPanel *)self)->scrollBar, (s32)last, 0);
    }
    ((LifeNewTeammatesPanel *)self)->playerCard = PlayerCard_CreateIn(self, (void *)PanelHolder_Get((s32 *)(self + OFFSET_OF(LifeNewTeammatesPanel, panel4E0))), 0, 0, 0);
    Pane_SetRoot(PlayerCard_GetNode(), 0);
    PlayerCard_SetPlayer(((LifeNewTeammatesPanel *)self)->playerCard, LifeTeammateList_GetAt(self + OFFSET_OF(LifeNewTeammatesPanel, lifeTeammates), ListCursor_GetIndex(self + OFFSET_OF(LifeNewTeammatesPanel, cursor))));
    PlayerCard_SetSideByPosition(((LifeNewTeammatesPanel *)self)->playerCard);
    p = Layout_GetPlace(FILE_mylife_event_player_select, 0x40000050);
    PlayerCard_SetPos(((LifeNewTeammatesPanel *)self)->playerCard, p[0], p[1]);
    CursorFrameHolder_Set(&((LifeNewTeammatesPanel *)self)->cursorFrame, CursorFrame_New((void *)PanelHolder_Get((s32 *)(self + OFFSET_OF(LifeNewTeammatesPanel, panel4E0))), 1));
    Pane_SetRoot(CursorFrameHolder_Access(self + OFFSET_OF(LifeNewTeammatesPanel, cursorFrame)), 0);
    LifeNewTeammatesPanel_ShowChosen((char *)self);
    InsertPanel_SetNeedsAccept(self, 0);
    InsertPanel_SetStepDone(self, 0);
}
#pragma dont_inline reset
#pragma cplusplus reset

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
    *(void **)((char *)node + 4) = ((LifeTeammateList *)list)->lifeTeammateListNode.previous;
    *(void **)((char *)node + 8) = &((LifeTeammateList *)list)->lifeTeammateListNode;
    *(void **)((char *)((LifeTeammateList *)list)->lifeTeammateListNode.previous + 8) = node;
    ((LifeTeammateList *)list)->lifeTeammateListNode.previous = node;
    ((LifeTeammateList *)list)->count += 1;
}

void *LifeTeammateListNode_Create(void *, void *);
/* Makes one entry of the list of new teammates with its value. */
void *LifeTeammateListNode_Create(void *arg0, void *arg1) { LifeTeammateListNode_InitBase(arg0); ((LifeTeammateListNode *)arg0)->vtbl = (void *)((unsigned int *)lbl_1_data_13AC70); Player_CreateCopy(&((LifeTeammateListNode *)arg0)->player, arg1); ((LifeTeammateListNode *)arg0)->next = arg0; ((LifeTeammateListNode *)arg0)->previous = arg0; return arg0; }

/* Tells how many entries the list of new teammates has. */
s32 LifeTeammateList_GetCount(void *arg0) {
    return ((LifeTeammateList *)arg0)->count;
}

extern void *LifeTeammateList_FindEntry(void *, unsigned int);
extern void *LifeTeammateListIter_Next(void *);
extern void *LifeTeammateListIter_GetValue(void *);
extern void *LifeTeammateListIter_Previous(void *);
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
    if (arg1 <= (((u32)((LifeTeammateList *)arg0)->count) >> 1)) {
        for (i = 0; i < arg1; i++) {
            LifeTeammateListIter_Next(&it);
        }
        return LifeTeammateListIter_GetValue(&it);
    }
    LifeTeammateList_GetEnd(&last, arg0);
    LifeTeammateListIter_Copy(&it, &last);
    for (i = ((u32)((LifeTeammateList *)arg0)->count); i > arg1; i--) {
        LifeTeammateListIter_Previous(&it);
    }
    return LifeTeammateListIter_GetValue(&it);
}

#pragma cplusplus on
/* Moves on to the next entry of the list of new teammates. */
extern "C" void *LifeTeammateListIter_Next(void *arg0) {
    *(void **)arg0 = (((Obj4620C4 *)((LifeTeammateListIter *)arg0)->unk0))->vf10();
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus on
/* Gives what is kept at one place of the list of new teammates. */
extern "C" void *LifeTeammateListIter_GetValue(void *arg0) {
    return (((Obj464214 *)((LifeTeammateListIter *)arg0)->unk0))->vf14();
}
#pragma cplusplus reset

/* Copies one place of the list of new teammates. */
void LifeTeammateListIter_Copy(s32 *arg0, s32 *arg1) { *(s32 *)&((LifeTeammateListIter *)arg0)->unk0 = (s32)((LifeTeammateListIter *)arg1)->unk0; }

#pragma cplusplus on
/* Moves back to the entry before in the list of new teammates. */
extern "C" void *LifeTeammateListIter_Previous(void *arg0) {
    *(void **)arg0 = (((Obj462128 *)((LifeTeammateListIter *)arg0)->unk0))->vf0C();
    return arg0;
}
#pragma cplusplus reset

extern struct Unk16 lbl_1_rodata_2B5A8;
/* Asks for the files the panel with the players who came to the team this year needs. */
void LifeNewTeammatesPanel_RequestFiles(void *arg0) {
    struct Unk16 s = lbl_1_rodata_2B5A8;
    InsertPanel_LoadFiles(arg0, &s);
}
__declspec(section ".rodata") struct Unk16 lbl_1_rodata_2B5A8 = {
    FILE_mylife_event_player_select, FILE_env_ability_chr, FILE_env_ability_block, 0 };

/* Runs one frame of the panel with the new teammates. */
void LifeNewTeammatesPanel_Update(void) {
    InsertPanel_Update();
}

extern void PlayerCard_SetInputLocked(void *, s32);
extern s32 ListCursor_MoveUp(void *);
extern s32 ListCursor_DidMove(void *);
extern s32 ListCursor_MoveDown(void *);
void LifeNewTeammatesPanel_UpdateScroll(u8 *arg0);
void LifeNewTeammatesPanel_ShowChosen(char *arg0);
void LifeNewTeammatesPanel_StartScroll(char *arg0);
void *LifeTeammateList_GetAt(void *arg0, unsigned int arg1);
/* Chooses which new teammate to greet. */
void LifeNewTeammatesPanel_UpdateOpen(u8 *arg0) {
    TalkPanel_UpdateOpen(arg0);
    InsertPanel_SetStepDone(arg0, 0);
    if (((LifeNewTeammatesPanel *)arg0)->unk1A4 != 0) {
        LifeNewTeammatesPanel_UpdateScroll(arg0);
        return;
    }
    if (TalkLog_Get() != NULL && TalkLog_IsVisible(TalkLog_Get()) != 0) {
        PlayerCard_SetInputLocked(((LifeNewTeammatesPanel *)arg0)->playerCard, 1);
        return;
    }
    PlayerCard_SetInputLocked(((LifeNewTeammatesPanel *)arg0)->playerCard, 0);
    if (Input_IsUpPressed(0) != 0) {
        ListCursor_MoveUp(&((LifeNewTeammatesPanel *)arg0)->cursor);
        if (ListCursor_DidMove(arg0 + OFFSET_OF(LifeNewTeammatesPanel, cursor)) == 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        } else if (ListCursor_DidWrap(arg0 + OFFSET_OF(LifeNewTeammatesPanel, cursor)) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
        LifeNewTeammatesPanel_StartScroll((char *)arg0);
    } else if (Input_IsDownPressed(0) != 0) {
        ListCursor_MoveDown(&((LifeNewTeammatesPanel *)arg0)->cursor);
        if (ListCursor_DidMove(arg0 + OFFSET_OF(LifeNewTeammatesPanel, cursor)) == 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        } else if (ListCursor_DidWrap(arg0 + OFFSET_OF(LifeNewTeammatesPanel, cursor)) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
        LifeNewTeammatesPanel_StartScroll((char *)arg0);
    } else if (Input_IsAcceptPressed(0) != 0) {
        LifeTalk_GreetTeammate(Player_GetId(LifeTeammateList_GetAt(&((LifeNewTeammatesPanel *)arg0)->lifeTeammates, ListCursor_GetIndex(&((LifeNewTeammatesPanel *)arg0)->cursor))));
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        InsertPanel_SetStepDone(arg0, 1);
    }
    LifeNewTeammatesPanel_ShowChosen((char *)arg0);
}

/* Moves the list of new teammates until it reaches its place. */
void LifeNewTeammatesPanel_UpdateScroll(u8 *arg0) {
    f32 speed;
    f32 cur;
    if (((LifeNewTeammatesPanel *)arg0)->unk1A4 != 0) {
        if (Pane_GetY(&((LifeNewTeammatesPanel *)arg0)->pane400) != ((LifeNewTeammatesPanel *)arg0)->unk19C) {
            Pane_AddY(arg0 + OFFSET_OF(LifeNewTeammatesPanel, pane400), ((LifeNewTeammatesPanel *)arg0)->unk1A0);
            speed = ((LifeNewTeammatesPanel *)arg0)->unk1A0;
            if (speed > 0.0f) {
                cur = Pane_GetY(arg0 + OFFSET_OF(LifeNewTeammatesPanel, pane400));
                if (cur >= ((LifeNewTeammatesPanel *)arg0)->unk19C) {
                    Pane_SetY(arg0 + OFFSET_OF(LifeNewTeammatesPanel, pane400), ((LifeNewTeammatesPanel *)arg0)->unk19C);
                    ((LifeNewTeammatesPanel *)arg0)->unk1A4 = 0;
                }
            } else if (speed < 0.0f) {
                cur = Pane_GetY(arg0 + OFFSET_OF(LifeNewTeammatesPanel, pane400));
                if (cur <= ((LifeNewTeammatesPanel *)arg0)->unk19C) {
                    Pane_SetY(arg0 + OFFSET_OF(LifeNewTeammatesPanel, pane400), ((LifeNewTeammatesPanel *)arg0)->unk19C);
                    ((LifeNewTeammatesPanel *)arg0)->unk1A4 = 0;
                }
            }
        } else {
            ((LifeNewTeammatesPanel *)arg0)->unk1A4 = 0;
        }
    }
}

extern void *CursorFrameHolder_Access(void *);
extern void PlayerCard_SetPlayer(void *, void *);
extern void PlayerCard_SetSideByPosition(void *);
/* Puts the frame over the chosen teammate and shows his card. */
void LifeNewTeammatesPanel_ShowChosen(char *arg0) {
    f32 a = (f32)(((LifeNewTeammatesPanel *)arg0)->unk512 + ((LifeNewTeammatesPanel *)arg0)->unk514 * fn_1_83590(&((LifeNewTeammatesPanel *)arg0)->cursor));
    Pane_SetPosXY(CursorFrameHolder_Access(&((LifeNewTeammatesPanel *)arg0)->cursorFrame), (f32)((LifeNewTeammatesPanel *)arg0)->unk510, a);
    PlayerCard_SetPlayer(((LifeNewTeammatesPanel *)arg0)->playerCard, LifeTeammateList_GetAt(&((LifeNewTeammatesPanel *)arg0)->lifeTeammates, ListCursor_GetIndex(arg0 + OFFSET_OF(LifeNewTeammatesPanel, cursor))));
    PlayerCard_SetSideByPosition(((LifeNewTeammatesPanel *)arg0)->playerCard);
}

/* Starts moving the list of new teammates towards the cursor. */
void LifeNewTeammatesPanel_StartScroll(char *arg0) {
    f32 f;
    f32 v;
    ((LifeNewTeammatesPanel *)arg0)->unk1A4 = 1;
    f = Pane_GetY(&((LifeNewTeammatesPanel *)arg0)->pane400);
    v = (f32)(-(((LifeNewTeammatesPanel *)arg0)->unk514 * ListCursor_GetFirstRow(&((LifeNewTeammatesPanel *)arg0)->cursor)));
    ((LifeNewTeammatesPanel *)arg0)->unk19C = v;
    ((LifeNewTeammatesPanel *)arg0)->unk1A0 = (v - f) / 8.0f;
}

/* Gives the entry before this one in the list of new teammates. */
int LifeTeammateListNode_GetPrevious(int* arg0) { return (int)((LifeTeammateListNode *)arg0)->previous; }

/* Gives the entry after this one in the list of new teammates. */
s32 LifeTeammateListNode_GetNext(void *arg0) {
    return (s32)((LifeTeammateListNode *)arg0)->next;
}

/* Gives what one entry of the list of new teammates keeps. */
void *LifeTeammateListNode_GetValue(void *arg0) {
    return (&((LifeTeammateListNode *)arg0)->player);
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
        LifeTalk_QueueLine(EV_BG_AFTERGAME_OUT, 0);
        lbl_1_bss_1D774[idx] = 0;
    }
}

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
