/* SeasonSaveReader, WinterFreeAgents and PlayerMover. Code from 0x5F1088 to 0x5F4B5C of ovl_main. */
#include "common.h"
#include "game/season/season_state.h"
#include "game/roster/block_list.h"
#include "game/roster/offset_of.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/season/types.h"
#include "engine/2d/update_task.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "unk8003E330.h"
#include "pair.h"
#include "game/life/life_talk_stage.h"
#include "game/life/life_team_role.h"
#include "game/roster/player_card.h"
#include "game/roster/player_code.h"
#include "game/roster/player_ranking.h"
#include "game/season/draft_prospects.h"
#include "game/season/menu/season_team_picker.h"
#include "game/season/message_queue.h"
#include "game/season/player_generator.h"
#include "game/season/player_search.h"
#include "game/season/postseason_and_records.h"
#include "game/season/ui/award_display.h"
#include "game/season/ui/dream_draft_window.h"
#include "game/season/ui/season_character.h"
#include "game/season/ui/season_picture.h"
#include "game/season/ui/retired_players_panel.h"
#include "game/season/ui/trade_panel.h"
#include "game/season/ui/weekly_award_row.h"
#include "game/ui/scroll_window.h"
#include "game/match/hud/formation_menu.h"
#include "game/roster/packed_player.h"
#include "game/save/save_jobs.h"
#include "game/save/save_port.h"
#include "game/season/day_simulator.h"
#include "game/season/performance_score.h"
#include "game/season/roster_work.h"
#include "game/season/ui/season_change_gauge.h"
#include "game/season/season_save_reader_data.h"
#include "game/season/season_event_ids.h"
#include "game/roster/roster_slot.h"
#include "game/season/season_data_data.h"
/* The match being set up (*gGameState), as Season mode's 0x80B6F00C fills it. */
/* Player record, word 0x5C: main fielding position (1 = pitcher). */
extern void FreeAgents_ListUserPlayers(u8 *);
extern void TalkPanel_StepEnter(void *);
extern void TalkPanel_TurnPage(void *);
extern void WeeklyAwardPanel_Build(void *arg0);
extern void WeeklyAwardPanel_RequestFiles(void* arg0);
extern void* WinterFreeAgents_Destroy(void* arg0, int arg1);
extern void WinterFreeAgents_RecordSigning(u8 *arg0, void *arg1);
extern void *SlotMap_Destroy(void *arg0, int arg1);
extern void SeasonSaveReader_StepBeginCheck(void *arg0);
extern void SeasonSaveReader_StepReadCheck(u8 *arg0);
extern void SeasonSaveReader_StepEndCheck(u8 *arg0);
extern void SeasonSaveReader_StepBeginSummaries(u8 *arg0);
extern void SeasonSaveReader_StepReadSummaries(u8 *arg0);
extern void SeasonSaveReader_StepEndSummaries(u8 *self);
extern void SeasonSaveReader_StepCheckAgain(u8 *arg0);
extern void SeasonSaveReader_StepPrepareSave(u8 *arg0);
extern void SeasonSaveReader_StepWrite(u8 *arg0);
extern void fn_1_5F4428(u8 *arg0);
extern void SeasonSaveReader_StepBeginLoad(void *arg0);
extern void SeasonSaveReader_StepRead(u8 *arg0);
extern void fn_1_5F45F8(u8 *arg0);
extern void SeasonSaveReader_StepIdle(void);
void * gWinterFreeAgents[2];
void * gPlayerMover;
extern void * gSeasonSaveReader[2];

static inline void SetPlayerPos(PlayerPos5C *player, u8 pos) {
    if (pos < 1) {
        pos = 1;
    }
    if (pos > 10) {
        pos = 10;
    }
    player->pos = pos;
}
 /* set the level at a position */
 /* set a pitcher role's level: 0..2 */
extern const s32 gMadeUpPositions[10][10]; /* [main position][position] */
extern const s32 lbl_1_rodata_3DFF8[2];
#pragma cplusplus on
struct MsgMgr5F1EE4 { virtual u8 *vf08(s32, s32); };
#pragma cplusplus reset
typedef struct N5F2C48 {
    s32 unk0, unk4, unk8, unkC;
    struct N5F2C48 *unk10;
    struct N5F2C48 *unk14;
    struct N5F2C48 *unk18;
} N5F2C48;
typedef struct T5F2C48 {
    N5F2C48 *root;
    s32 unk4;
    u8 cmp[4];
} T5F2C48;
/* Object with 32 numbered child icons on a layout. */
typedef struct Node5F2538 {
    u8 pad0[0x54];
    struct Node5F2538 *unk54;
    struct Node5F2538 *unk58;
    struct Node5F2538 *unk5C;
} Node5F2538;
typedef struct Node5F2330 {
    u8 pad0[0x50];
    struct Node5F2330 *unk50;
    struct Node5F2330 *unk54;
    struct Node5F2330 *unk58;
    struct Node5F2330 *unk5C;
} Node5F2330;
typedef struct Tree5F2330 {
    Node5F2330 *root;
    s32 unk4;
} Tree5F2330;
extern void *FreeAgentTree_Find(void *, void *);
extern Node5F2538 *MarketTree_GetPrevious(Node5F2538 *);
#pragma cplusplus on
#define OBJ62B680_DEFINED
class Obj62B680 {
public:
    u8 pad0[0x34D0];
    virtual void vf08(int);
    virtual void vf0C(int, u16);
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
};
extern "C" Obj62B680 *Roster_GetManager(void);
#pragma cplusplus reset
extern void WinterFreeAgents_AnswerOffers();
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
extern s32 gFreeAgentLastDayRounds;
extern void RosterFiller_New(void);
extern void *RosterFiller_Get(void);
extern void RosterFiller_Complete();
extern void RosterFiller_Free(void);
void* fn_1_5F3A6C(u8* arg0);
extern s32 gSeasonSaveLastSlot[];
extern void SeasonSaveReader_SetStep(void *, s32);
typedef struct Unk5F36E4 {
    s32 league;
    s32 division;
    s32 clubId;
    u32 unkC_hi : 12;
    u32 unkC_lo : 20;
    s32 unk10;
    s32 unk14;
    s32 money;
    s32 payroll;
    u32 unk20_hi : 29;
    u32 unk20_lo : 3;
    u32 unk24_hi : 21;
    u32 unk24_lo : 11;
} Unk5F36E4;
typedef struct Unk5F3978 {
    u8 unk0[0x100];
    u16 dayGameCount;
    u16 unk102;
    u8 unk104_0 : 2;
    u32 finished : 1;
    u32 unk104_3 : 29;
} Unk5F3978;
void *SeasonSaveBlock_Init(u8 *arg0);
extern s32 SlotSavePort_StartRead(void *, s32, void *, s32);
extern s32 SlotSavePort_StartWrite(void *, s32, void *, s32);
extern void *Season_GetCalendar(void);
void SlotMap_Remove(void *arg0, void *arg1);
extern void fn_1_5F2EFC(void *, void *);
extern void *SeasonSaveReader_Init(void *, void *, void *);
#pragma cplusplus on
struct VObj5F3560 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
};
#pragma cplusplus reset
typedef struct Node5F2E24 {
    u8 pad0[0x14];
    struct Node5F2E24 *unk14;
    struct Node5F2E24 *unk18;
} Node5F2E24;
typedef struct {
    Node5F2E24 *root;
    s32 unk4;
    s32 cmp;
} Tree5F2E24;
typedef struct Node5F330C {
    u8 pad0[0xC];
    s32 unkC;
    struct Node5F330C *parent;
    struct Node5F330C *left;
    struct Node5F330C *right;
} Node5F330C;
#pragma cplusplus on
class Ptr5F0FCC {
public:
    Unk5F0FCCDel *p;
    inline ~Ptr5F0FCC() { if (p != 0) delete p; }
};
#pragma cplusplus reset
extern void *lbl_1_data_153DB8[];
extern void *lbl_1_data_153E1C[];
extern void *FreeAgents_Create(void *);
extern void* gWinterFreeAgents[];
void *WinterFreeAgents_Init(void *);
extern void *memset(void *, int, unsigned long);

#define VT_FN(obj, off) ((*(void ***)(obj))[(off) / 4])
extern void SlotTree_Remove(void *, int);
extern void fn_1_5F32F0(void *, void *, void *);
extern s32 Season_IsEventDay(void *, s32, u32);

extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
void *EventPanel_Create();
#pragma cplusplus on
typedef void (Obj60A7B0::*Obj60A7B0Fn)();
#pragma cplusplus reset

extern void *gPlayerMover;
void *PlayerMover_Init(void *arg0);
#pragma cplusplus on
static inline void Call3C_5F4DD4(VObj5F4DD4 *o) {
    o->vf3C();
}
static inline void Call10_5F4DD4(VObj5F4DD4 *o) {
    o->vf10();
}
#pragma cplusplus reset
#pragma cplusplus on
static inline void Del606088(VObj606088 *o) {
    if (o != 0) {
        o->vf08(1);
    }
}
#pragma cplusplus reset
#pragma cplusplus on
static inline void Call10_5EF468(VObj5EF468 *o) {
    o->vf10(0);
}
static inline void Call3C_5EF468(VObj5EF468 *o, f32 a, f32 b) {
    o->vf3C(a, b);
}
#pragma cplusplus reset
#pragma cplusplus on
static inline void Call5F59EC(VObj5F59EC *o) {
    o->vf1C();
}
#pragma cplusplus reset
#pragma cplusplus on
struct VObj5F19A0 {
    virtual void vf08();
    virtual void vf0C(void *);
};
#pragma cplusplus reset
void PlayerIdList_SetPlace(void *, s32, s32);
#define VCALL(o, off) (*(void (**)(void *, int))((u8 *)*(void **)(o) + (off)))

extern void* gSeasonSaveReader[];

extern void __construct_array(void *, void *, void *, s32, s32);

#pragma cplusplus on
typedef void (C5ED744::*PM5ED744)();
extern "C" PM5ED744 lbl_1_data_1538C8;
typedef struct {
    void *vt;
    u8 pad4[0x48];
    PM5ED744 st;
    V5ED744 *x58;
    V5ED744 *x5C;
    V5ED744 *x60;
    V5ED744 *x64;
    W5ED744 *x68[6];
    u8 pad80[4];
    s32 x84;
    u8 x88, x89, x8A;
} S5ED744;
extern "C" u8 lbl_1_data_153910[];
static inline void *rst5ED744(V5ED744 *&m, void *q) {
    if (m != 0 && m != q) delete m;
    m = (V5ED744 *)q;
    return q;
}
static inline void rstW5ED744(W5ED744 *&m, void *q) {
    if (m != 0 && m != q) delete m;
    m = (W5ED744 *)q;
}
static inline void fill5ED744(S5ED744 *self) {
    s32 i;
    for (i = 0; i < 6; i++) {
        rstW5ED744(self->x68[i], TimedValue_New());
    }
}
#pragma inline_depth(8)
#pragma dont_inline off
static inline S5ED744 *mk5ED744(void) {
    S5ED744 *self = (S5ED744 *)Memory_New(0x8C);
    if (self != 0) {
        SeasonPictureFrame_Create(self);
        self->vt = lbl_1_data_153910;
        self->st = lbl_1_data_1538C8;
        self->x58 = 0;
        self->x5C = 0;
        self->x60 = 0;
        self->x64 = 0;
        __construct_array(self->x68, (void *)TimedValueHolder_InitNull, (void *)TimedValueHolder_Destroy, 4, 6);
        self->x84 = 0;
        self->x88 = 0;
        self->x89 = 0;
        self->x8A = 0;
    }
    return self;
}

#pragma dont_inline reset
#pragma inline_depth(smart)
#pragma cplusplus reset

#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus on
extern "C" void Window_AddText(void *, u32, s32, s32, s32);
#pragma push
#pragma use_lmw_stmw on

#pragma pop
#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline reset

#pragma scheduling on

#pragma scheduling reset

#pragma cplusplus on

#pragma scheduling on

#pragma scheduling reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

extern void *SeasonMessage_GetQueue(void);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma push
#pragma opt_optimizecontrolflow off

#pragma pop

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma inline_depth reset

#pragma cplusplus reset
#pragma inline_depth (smart)

#pragma dont_inline on

#pragma dont_inline reset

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

#pragma dont_inline reset

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on

typedef struct WeeklyAwardPanel {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x198];
    /* 019C */ s32 unk19C;
    /* 01A0 */ s32 unk1A0;
} WeeklyAwardPanel;
extern "C" void *WeeklyAwardPanel_New(void *arg0, void *arg1, void *arg2) {
    u8 *p = (u8 *)Memory_New(0x1A4);
    if (p != 0) {
        EventPanel_Create(p, arg1, arg2);
        ((WeeklyAwardPanel *)p)->vtable = ((u32 *)lbl_1_data_153DB8);
        ((WeeklyAwardPanel *)p)->unk19C = 0;
        ((WeeklyAwardPanel *)p)->unk1A0 = 0;
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}

#pragma cplusplus reset
#pragma cplusplus on
struct V5F1124 { virtual ~V5F1124(); };
/* gives an owner pointer a new object and deletes the old one */
static inline V5F1124 *own5F1124(V5F1124 *&owner, void *made) {
    if (owner != 0 && owner != made) delete owner;
    owner = (V5F1124 *)made;
    return owner;
}
struct Page5F1124 {
    u8 pad0[0x19C];
    V5F1124 *text;      /* 0x19C */
    V5F1124 *marks;     /* 0x1A0 */
};
extern "C" {
void Window_AddPanelByPair(void *, s32, void *, s32, void *);
void Window_AddText(void *, u32, s32, s32, s32);
void SeasonLayout_GetPicturePosition(void *, s32, s32);
s32 WeeklyAward_GetLastWeek(void);
}
static inline void mark5F1124(void *marks, const s32 &cell, s32 i, s32 j) {
    f32 at[4] __attribute__((aligned(16)));
    SeasonLayout_GetPicturePosition(at, FILE_season_event_week_mvp, cell);
    WeeklyAwardRow_SetWinnerPos(marks, at, i, j);
}
#pragma inline_depth(8)
#pragma dont_inline off
extern "C" void WeeklyAwardPanel_Build(void *arg0) {
    EventPanel_Build(arg0);
    Page5F1124 *self = (Page5F1124 *)arg0;
    s32 first[2] = { 0x40000098, 0x4000009C };
    s32 second[2] = { 0x400000A0, 0x400000A4 };
    s32 places[2][2] = { { 0x40000088, 0x4000008C }, { 0x40000090, 0x40000094 } };
    
    Window_AddPanelByPair(own5F1124(self->text, Window_New(TalkPanel_GetContent(self))), FILE_season_event_week_mvp, first, 1, 0);
    Window_AddPanelByPair(self->text, FILE_season_event_week_mvp, second, 1, 0);
    Window_AddText(self->text, FILE_season_event_week_mvp, 0x400006FC, 0, 0);
    Pane_SetRoot(own5F1124(self->marks, WeeklyAwardRow_New(TalkPanel_GetContent(self))), 0);
    WeeklyAwardRow_ResetTitlePos(self->marks);
    WeeklyAwardRow_SetTitlePosXY(self->marks, 16.0f, 23.0f);
    s32 kind = WeeklyAward_GetLastWeek();
    if (kind != 25) {
        WeeklyAwardRow_ShowWeek(self->marks, kind);
        s32 *row;
        s32 i, j;
        for (i = 0; i < 2; i++) {
            row = places[i];
            for (j = 0; j < 2; j++) {
                mark5F1124(self->marks, row[j], i, j);
            }
        }
    }
}
#pragma dont_inline reset
#pragma inline_depth(smart)
#pragma cplusplus reset

struct Unk12 { s32 a; s32 b; s32 c; };
__declspec(section ".rodata") static struct Unk12 lbl_1_rodata_3DE98 = { FILE_season_event_week_mvp, FILE_season_player_stats, 0 };
void WeeklyAwardPanel_RequestFiles(void* arg0) {
    struct Unk12 s = lbl_1_rodata_3DE98;
    EventPanel_LoadFiles(arg0, &s);
}
const s32 lbl_1_rodata_3DEA4 = 0xD57;

typedef struct WinterFreeAgents {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x4C98];
    /* 4C9C */ u8 obj4C9C[0x1088];
    /* 5D24 */ u8 obj5D24[0x10];
    /* 5D34 */ u8 obj5D34[0x36D4];
    /* 9408 */ u8 obj9408[0x80];
    /* 9488 */ u8 obj9488[0x80];
    /* 9508 */ u8 obj9508[0x4];
} WinterFreeAgents;
void *WinterFreeAgents_Init(void *arg0) {
    u8 *p = (u8 *)arg0;
    FreeAgents_Create(arg0);
    ((WinterFreeAgents *)p)->vtable = ((u32 *)lbl_1_data_153E1C);
    memset(((WinterFreeAgents *)p)->obj9408, 0, 0x80);
    memset(((WinterFreeAgents *)p)->obj9488, 0, 0x80);
    memset(((WinterFreeAgents *)p)->obj9508, 0, 0x80);
    return arg0;
}

extern void *FreeAgents_Destroy(void *, s32);
void* WinterFreeAgents_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { FreeAgents_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

void WinterFreeAgents_New(void) {
    void *p = Memory_New(0x10000 - 0x6A78);
    if (p != 0) {
        p = WinterFreeAgents_Init(p);
    }
    gWinterFreeAgents[0] = p;
}
void* WinterFreeAgents_Get(void) { return gWinterFreeAgents[0]; }

#pragma cplusplus on
#pragma inline_depth (smart)
extern "C" void WinterFreeAgents_Free(void) {
    VDel5ED *p = *(VDel5ED **)gWinterFreeAgents;
    if (p != 0) {
        if (p != 0) {
            p->vf08(1);
        }
        gWinterFreeAgents[0] = 0;
    }
}
#pragma cplusplus reset
#pragma inline_depth (0)

void* WinterFreeAgents_Get(void);
extern void FreeAgentMarket_MakeOffers(void*);
void fn_1_5F14D4(void) { FreeAgentMarket_MakeOffers(WinterFreeAgents_Get()); }

#pragma use_lmw_stmw on
#pragma dont_inline off
#pragma inline_depth(8)
int PlayerIdList_AreDifferent(void);
void PlayerIdList_GetFirst(void *arg0, u32 arg1);
extern s32 PlayerTable_IsPitcher(void *);
extern int FreeAgentMapIter_AreDifferent(void *, void *);
extern s32 FreeAgentMapIter_GetNode(s32 *);
extern s32 *FreeAgentMapIter_Next(s32 *);
extern void FreeAgentMap_Insert();
extern void FreeAgentMap_Clear(void *);
extern void FreeAgentMap_Begin(s32 *, void *);
extern void FreeAgentMap_End(int *, void *);
extern void FreeAgentMap_Find(s32 *, void *, void *);
extern s32 RosterRow_HasNewTeam(void *);
extern void RosterRow_SetOfferingTeam(void *, s32, s32);
extern s32 RosterRow_IsOfferingTeam(void *, s32);
extern s32 RosterRow_CountOfferingTeams(void *);
extern s32 PlayerOffers_RateUserOffer(void *, void *, s32, s32);
extern void PlayerOffers_AddTeamOffer(void *, void *, s32);
extern s32 PlayerOffers_PickOffer(void *);
extern void *PlayerIdList_GetEntry(void *arg0);
extern s32 *fn_1_5F1938(s32 *arg0, s32 *arg1);
extern void PlayerIdList_MoveNext(s32 *arg0);
extern void PlayerIdList_GetEnd(void *arg0, void *arg1);
extern void fn_1_5F218C(u8 *arg0, int *arg1);
extern s32 *Season_GetTeamList();
extern s32 Season_CountTeams();
extern int Roster_CountPlayers(void *);
typedef struct { u8 p0[0x9408]; s32 a[32]; s32 b[32]; s32 c[32]; } S5F14F8;
typedef struct { u8 p0[0xC]; u16 id; u8 pe[2]; s32 from; s32 to; } E5F14F8;
#pragma cplusplus on
static inline s32 v14_5F14F8(void *o, s32 x) { return ((V5F14F8 *)o)->v14(x); }
static inline s32 v10_5F14F8(void *o, s32 x) { return ((V5F14F8 *)o)->v10(x); }
#pragma cplusplus reset
void WinterFreeAgents_AnswerOffers(u8 *self) {
    S5F14F8 *s = (S5F14F8 *)self;
    s32 n = Season_CountTeams();
    s32 *list = Season_GetTeamList();
    s32 i;
    s32 j;
    s32 obj[32];
    s32 it28[2];
    s32 it20[2];
    s32 it[2];
    s32 it14;
    int end10;
    s32 t0c;
    s32 t8;
    for (i = 0; i < n; i++) {
        s->a[i] = ((int (*)(s32))Roster_CountPlayers)(i);
        s->b[i] = (u8)Roster_CountFielders((void *)i);
        s->c[i] = (u8)Roster_CountPitchers((void *)i);
    }
    RosterIdList_Create(obj);
    for (FreeAgentMap_Begin(it, ((WinterFreeAgents *)self)->obj5D24); FreeAgentMap_End(&end10, self + OFFSET_OF(WinterFreeAgents, obj5D24)), FreeAgentMapIter_AreDifferent(it, &end10); FreeAgentMapIter_Next(it)) {
        E5F14F8 *e;
        s32 t;
        if (v14_5F14F8(PlayerFilter_Get(), *(u16 *)FreeAgentMapIter_GetNode((s32 *)it)) == 0) continue;
        e = (E5F14F8 *)(FreeAgentMapIter_GetNode((s32 *)it) + 4);
        if (RosterRow_HasNewTeam(e) != 0) continue;
        if (RosterRow_CountOfferingTeams(e) == 0) continue;
        if (e->from < 0x20) {
            s32 ok = PlayerTable_IsPitcher((void *)(*(u16 *)FreeAgentMapIter_GetNode((s32 *)it)));
            s32 k = e->from;
            if (ok) {
                if (s->c[k] <= 1) continue;
            } else {
                if (s->b[k] <= 9) continue;
            }
        }
        for (j = 0; j < n; j++) {
            s32 v = list[j];
            if (v == 0x2C) continue;
            if (s->a[j] >= 0x2C) {
                RosterRow_SetOfferingTeam(e, v, 0);
            } else if (RosterRow_IsOfferingTeam(e, v)) {
                if (v10_5F14F8(PlayerFilter_Get(), v) == 0 && RosterRow_CountOfferingTeams((void *)(FreeAgentMapIter_GetNode((s32 *)it) + 4)) == 1) {
                    PlayerOffers_RateUserOffer(self, (void *)(FreeAgentMapIter_GetNode((s32 *)it) + 4), v, 1);
                } else {
                    PlayerOffers_AddTeamOffer(self, (void *)(FreeAgentMapIter_GetNode((s32 *)it) + 4), v);
                }
            }
        }
        if (PlayerOffers_PickOffer(self) == 0) continue;
        RosterIdList_Add(obj, (u16 *)FreeAgentMapIter_GetNode((s32 *)it));
        t = PlayerTable_IsPitcher((void *)e->id);
        if (e->from < 0x20) {
            S5F14F8 *k = (S5F14F8 *)((u8 *)&((WinterFreeAgents *)self)->vtable + e->from * 4);
            k->a[0]--;
            if (t) k->c[0]--;
            else k->b[0]--;
        }
        if (e->to < 0x20) {
            S5F14F8 *m = (S5F14F8 *)((u8 *)&((WinterFreeAgents *)self)->vtable + e->to * 4);
            m->a[0]++;
            if (t) m->c[0]++;
            else m->b[0]++;
        }
    }
    FreeAgentMap_Clear(((WinterFreeAgents *)self)->obj5D34);
    for (((void (*)(void *, void *))PlayerIdList_GetFirst)(it28, obj); PlayerIdList_GetEnd(it20, obj), ((int (*)(void *, void *))PlayerIdList_AreDifferent)(it28, it20); PlayerIdList_MoveNext(it28)) {
        s32 p;
        s32 q;
        FreeAgentMap_Find(&it14, self + OFFSET_OF(WinterFreeAgents, obj5D24), PlayerIdList_GetEntry(it28));
        p = FreeAgentMapIter_GetNode((s32 *)&it14);
        q = FreeAgentMapIter_GetNode((s32 *)&it14);
        FreeAgentMap_Insert(&t0c, self + OFFSET_OF(WinterFreeAgents, obj5D34), q, p + 4);
        fn_1_5F218C(self + OFFSET_OF(WinterFreeAgents, obj5D24), (int *)fn_1_5F1938(&t8, &it14));
    }
    RosterIdList_Destroy(obj, -1);
}
#pragma inline_depth(0)
#pragma use_lmw_stmw reset
#pragma dont_inline reset

int PlayerIdList_AreDifferent(void) {
    return !PlayerIdList_AreSame();
}

typedef struct PlayerIdList {
    /* 0000 */ s32 unk0;
    /* 0004 */ u32 unk4;
} PlayerIdList;
int PlayerIdList_AreSame(void *arg0, void *arg1) {
    u32 first = ((PlayerIdList *)arg0)->unk4;
    int result = 0;
    if (first == *(u32 *)((u8 *)arg1 + 4) &&
        *(u32 *)arg0 == *(u32 *)arg1) {
        result = 1;
    }
    return result;
}

void PlayerIdList_GetFirst(void *arg0, u32 arg1) {
    PlayerIdList_SetPlace(arg0, 0, arg1);
}

void PlayerIdList_SetPlace(void *arg0, s32 arg1, s32 arg2) {
    ((PlayerIdList *)arg0)->unk0 = arg1;
    *(s32 *)&((PlayerIdList *)arg0)->unk4 = arg2;
}

extern void *RosterIdList_Get(void *, void *);
void *PlayerIdList_GetEntry();
void *PlayerIdList_GetEntry(void *arg0) {
    register void *base = arg0;
    register void *field = ((void *)((PlayerIdList *)arg0)->unk4);
    register void *value = ((void *)((PlayerIdList *)base)->unk0);
    return RosterIdList_Get(field, value);
}

extern void *OfferRowList_Create(void *);
extern void RosterRow_CreateCopy();
extern void OfferRowList_Push(void *, void *);
extern void OfferRowList_Begin();
extern void MarketMap_Remove();
extern void WinterFreeAgents_ApplySignings(void *);
extern void OfferRowList_Destroy();
extern s32 FreeAgentMap_GetCount(void *);

s32 *fn_1_5F1938(s32 *arg0, s32 *arg1) { *arg0 = *arg1; return arg0; }

void PlayerIdList_MoveNext(s32 *arg0) {
    *arg0 += 1;
}

extern s32 fn_1_5CA5D0(void *);
void PlayerIdList_GetEnd(void *, void *);
void PlayerIdList_GetEnd(void *arg0, void *arg1) {
    PlayerIdList_SetPlace(arg0, fn_1_5CA5D0(arg1), (s32)arg1);
}

#pragma cplusplus on
extern "C" void WinterFreeAgents_SignFromRow(VObj5F19A0 *arg0, s32 arg1) {
    u8 sp68[0x4c20];
    u8 sp24[0x44];
    u8 sp18[0xC];
    u8 sp10[8];
    u8 sp8[8];
    OfferRowList_Create(sp68);
    RosterRow_CreateCopy(sp18, arg1);
    OfferRowList_Push(sp68, sp18);
    OfferRowList_Begin(sp10, sp68);
    arg0->vf0C(sp10);
    FreeAgentMap_Insert(sp8, ((WinterFreeAgents *)arg0)->obj5D34, sp24, sp18);
    MarketMap_Remove(((WinterFreeAgents *)arg0)->obj5D24, sp24);
    WinterFreeAgents_ApplySignings(arg0);
    OfferRowList_Destroy(sp68, -1);
}
#pragma cplusplus reset

extern void *OfferRowIter_Get(void *);
extern void WinterFreeAgents_DropFromOtherTeams(u8 *, s32, u16);
extern void Contract_SetYears(void *, u32);
extern void Contract_SetNextSalary(s32, s32);
#pragma cplusplus on
struct VObj53EA30 {
    virtual void vf08();
    virtual void vf0C();
    virtual int vf10(s32);
    virtual int vf14(u16);
};
extern "C" void WinterFreeAgents_RecordSigning(u8 *arg0, void *arg1) {
    s32 it;
    s32 tmp;
    u16 id;
    u8 *e;
    s32 team;
    FreeAgentMap_Find(&it, ((WinterFreeAgents *)arg0)->obj5D24, (u8 *)OfferRowIter_Get(arg1) + 0xC);
    e = (u8 *)FreeAgentMapIter_GetNode((s32 *)&it);
    team = *(s32 *)((u8 *)OfferRowIter_Get(arg1) + 0x14);
    id = *(u16 *)(e + 0x10);
    *(s32 *)(e + 0xC) = *(s32 *)((u8 *)OfferRowIter_Get(arg1) + 8);
    *(s32 *)(e + 8) = *(s32 *)((u8 *)OfferRowIter_Get(arg1) + 4);
    *(s32 *)(e + 0x18) = team;
    NumberMap_Insert(&tmp, ((WinterFreeAgents *)arg0)->obj4C9C + team * 0x88, &id, &id);
    WinterFreeAgents_DropFromOtherTeams(arg0, team, id);
    if (((VObj53EA30 *)PlayerFilter_Get())->vf10(team) == 0) {
        RosterIdList_Add(&((WinterFreeAgents *)arg0)->obj5D34[13916], &id);
        Contract_SetYears((void *)id, (s32)(*(s32 *)(e + 0xC) & 0xFF));
        Contract_SetNextSalary(id, (u16) * (s32 *)(e + 8));
    }
}
#pragma cplusplus reset

#pragma use_lmw_stmw on
void WinterFreeAgents_DropFromOtherTeams(u8 *arg0, s32 arg1, u16 arg2) {
    u16 sp8 = arg2;
    s32 *p = Season_GetTeamList();
    s32 n = Season_CountTeams();
    s32 i;
    for (i = 0; i < n; p++, i++) {
        if (*p != 0x2c && *p != arg1) {
            NumberMap_Erase((u8 *)&((WinterFreeAgents *)arg0)->vtable + *p * 0x88 + OFFSET_OF(WinterFreeAgents, obj4C9C), &sp8);
        }
    }
}
#pragma use_lmw_stmw reset
s32 WinterFreeAgents_AreFewLeft(u8 *arg0) {
    s32 r = 0;
    if (FreeAgentMap_GetCount(((WinterFreeAgents *)arg0)->obj5D24) <= 0x32) {
        r = 1;
    }
    return r;
}

#pragma cplusplus on
extern "C" void WinterFreeAgents_FinishMarket(u8 *arg0) {
    s32 i;
    for (i = 0; i < gFreeAgentLastDayRounds; i++) {
        if (WinterFreeAgents_AreFewLeft(arg0) != 0) {
            break;
        }
        FreeAgentMarket_MakeOffers(arg0);
        WinterFreeAgents_AnswerOffers(arg0);
        WinterFreeAgents_ApplySignings(arg0);
    }
    RosterFiller_New();
    RosterFiller_Get();
    RosterFiller_Complete();
    RosterFiller_Free();
    Roster_GetManager()->vf08(0);
}
#pragma cplusplus reset

extern void *Player_GetTeam(void *);
extern void *PlayerMover_Get(void);
extern void PlayerMover_Free(void);
extern void SeasonPlayerRecord_SetPlayerId(void *, void *);
extern void fn_1_5F1ED8(s32 *, s32 *);
extern int PlayerMover_TakeOut(void *, s32, s32);
extern void Contract_ApplyNextSalary(void *);
extern void PlayerMover_AfterMove(void *, u16, int);
extern int PlayerMover_PutIn(void *, u16, int);
#pragma cplusplus on
extern "C" void WinterFreeAgents_ApplySignings(void *self) {
    u8 *arg0 = (u8 *)self;
    void *r30 = PlayerMover_Get();
    u16 i;
    s32 it;
    int end;
    s32 beg2;
    int end2;
    s32 beg3;
    int end3;
    for (FreeAgentMap_Begin(&it, ((WinterFreeAgents *)arg0)->obj5D34); FreeAgentMap_End(&end, arg0 + OFFSET_OF(WinterFreeAgents, obj5D34)), FreeAgentMapIter_AreDifferent(&it, &end); FreeAgentMapIter_Next(&it)) {
        i = *(u16 *)(FreeAgentMapIter_GetNode((s32 *)&it) + 0x10);
        s32 t = (s32)Player_GetTeam((void *)i);
        PlayerMover_TakeOut(r30, i, (s32)Roster_GetPlayerSlot((void *)i));
        Roster_CompactPlace(Roster_GetManager(), t);
    }
    FreeAgentMap_Begin(&beg2, (u8 *)&((WinterFreeAgents *)arg0)->vtable + OFFSET_OF(WinterFreeAgents, obj5D34));
    fn_1_5F1ED8(&it, &beg2);
    for (; FreeAgentMap_End(&end2, arg0 + OFFSET_OF(WinterFreeAgents, obj5D34)), FreeAgentMapIter_AreDifferent(&it, &end2); FreeAgentMapIter_Next(&it)) {
        i = *(u16 *)(FreeAgentMapIter_GetNode((s32 *)&it) + 0x10);
        s32 f = *(s32 *)(FreeAgentMapIter_GetNode((s32 *)&it) + 0x18);
        if (f == 0x2C) f = 0x20;
        PlayerMover_AfterMove(r30, i, f);
    }
    FreeAgentMap_Begin(&beg3, arg0 + OFFSET_OF(WinterFreeAgents, obj5D34));
    fn_1_5F1ED8(&it, &beg3);
    for (; FreeAgentMap_End(&end3, arg0 + OFFSET_OF(WinterFreeAgents, obj5D34)), FreeAgentMapIter_AreDifferent(&it, &end3); FreeAgentMapIter_Next(&it)) {
        i = *(u16 *)(FreeAgentMapIter_GetNode((s32 *)&it) + 0x10);
        s32 f = *(s32 *)(FreeAgentMapIter_GetNode((s32 *)&it) + 0x18);
        if (f == 0x2C) f = 0x20;
        PlayerMover_PutIn(r30, i, f);
        Contract_ApplyNextSalary((void *)i);
        Contract_SetYears((void *)i, (s32)(*(s32 *)(FreeAgentMapIter_GetNode((s32 *)&it) + 0xC) & 0xFF));
    }
    PlayerMover_Free();
    Player_RefreshConditionList(Roster_GetManager());
    Roster_GetManager()->vf18();
    Roster_RefreshPlayerTeams();
    Roster_ReplanTeam((void *)Season_GetUserTeam());
    Roster_GetManager()->vf08(0);
}
#pragma cplusplus reset

void fn_1_5F1ED8(s32 *arg0, s32 *arg1) { *arg0 = *arg1; }

extern void *PlayerScoreList_Destroy(void *, s32);
extern void *PlayerScoreEntry_Init(void *, u16, s32);
extern void PlayerRanking_SetPlayers(void *, void *);
extern u16 PlayerRanking_GetPlayer(void *, s32);
extern int FreeAgentMapIter_AreSame(void *, void *);
extern int PlayerRecordList_Add(void *, void *);
extern int MarketMap_IsEmpty(void *);
#pragma dont_inline on
#pragma cplusplus on
extern "C" void WinterFreeAgents_EndDay(u8 *arg0) {
    u8 players[0x520];
    u8 sorter[0x1AE0];
    u8 item[0x20];
    u8 info[0x14];
    s32 it;
    s32 found;
    int end;
    s32 beg;
    int end2;
    int end3;
    u16 key;
    s32 n;
    s32 i;
    u8 *msg;

    WinterFreeAgents_ApplySignings(arg0);
    if (Season_IsEventDay(Season_GetCalendar(), 0x1D, ((s32 (*)(void))Season_GetToday)()) != 0) {
        WinterFreeAgents_FinishMarket(arg0);
    }
    n = (s32)Season_GetUserTeam();
    i = 0;
    for (FreeAgentMap_Begin(&it, ((WinterFreeAgents *)arg0)->obj5D34); FreeAgentMap_End(&end, arg0 + OFFSET_OF(WinterFreeAgents, obj5D34)), FreeAgentMapIter_AreDifferent(&it, &end); FreeAgentMapIter_Next(&it)) {
        if (n == *(s32 *)(FreeAgentMapIter_GetNode((s32 *)&it) + 0x18)) {
            i++;
        }
    }
    if (MarketMap_IsEmpty((u8 *)&((WinterFreeAgents *)arg0)->vtable + OFFSET_OF(WinterFreeAgents, obj5D34)) == 0) {
        msg = 0;
        if (i == 0) {
            msg = ((MsgMgr5F1EE4 *)SeasonMessage_GetQueue())->vf08(SEV_FA_01, 0);
        } else if (i > 0) {
            msg = ((MsgMgr5F1EE4 *)SeasonMessage_GetQueue())->vf08(SEV_FA_02, 0);
            *(s32 *)(msg + 0x18) = i;
        }
        if (msg != 0) {
            PlayerScoreList_Create(players);
            FreeAgentMap_Begin(&beg, arg0 + OFFSET_OF(WinterFreeAgents, obj5D34));
            fn_1_5F1ED8(&it, &beg);
            for (; FreeAgentMap_End(&end2, arg0 + OFFSET_OF(WinterFreeAgents, obj5D34)), FreeAgentMapIter_AreDifferent(&it, &end2); FreeAgentMapIter_Next(&it)) {
                u16 id = *(u16 *)FreeAgentMapIter_GetNode((s32 *)&it);
                PlayerScoreList_Add(players, PlayerScoreEntry_Init(info, id, 0));
            }
            PlayerRanking_Create(sorter);
            PlayerRanking_SetPlayers(sorter, players);
            PlayerList_SortByKey(sorter, 0x18, 0);
            n = PlayerRanking_GetCount(sorter);
            for (i = 0; i < n && i < 6; i++) {
                key = PlayerRanking_GetPlayer(sorter, i);
                FreeAgentMap_Find(&found, arg0 + OFFSET_OF(WinterFreeAgents, obj5D34), &key);
                FreeAgentMap_End(&end3, arg0 + OFFSET_OF(WinterFreeAgents, obj5D34));
                if (FreeAgentMapIter_AreSame(&found, &end3) == 0) {
                    AwardEntry_InitPlayerEntry(item);
                    SeasonPlayerRecord_SetPlayerId(item, (void *)key);
                    *(s32 *)(item + 0x18) = *(s32 *)(FreeAgentMapIter_GetNode((s32 *)&found) + 0x14);
                    PlayerRecordList_Add(msg + 0x2BC, item);
                }
            }
            PlayerRanking_Destroy(sorter, -1);
            PlayerScoreList_Destroy(players, -1);
        }
    }
}
#pragma cplusplus reset
#pragma dont_inline reset

int PlayerRecordList_Append();
int PlayerRecordList_Add(void *arg0, void *arg1) {
    return PlayerRecordList_Append(arg0, arg1);
}

int MarketMap_IsEmpty(void *arg0) {
    return !FreeAgentMap_GetCount(arg0);
}

void fn_1_5F218C(u8 *, int *);
void MarketTree_Remove(void *, int);
void fn_1_5F218C(u8 *arg0, int *arg1)
{
    MarketTree_Remove(arg0 + 4, FreeAgentMapIter_GetNode((s32 *)arg1));
}

void MarketMap_Remove(void *arg0, void *arg1) {
    s32 it;
    int end;
    s32 tmp;
    FreeAgentMap_Find(&it, arg0, arg1);
    FreeAgentMap_End(&end, arg0);
    if (FreeAgentMapIter_AreDifferent(&it, &end)) {
        fn_1_5F218C(arg0, (int *)fn_1_5F1938(&tmp, &it));
    }
}

typedef struct PlayerRecordList {
    /* 0000 */ u8 pad0[0x4];
    /* 0004 */ s32 unk4;
    /* 0008 */ s32 unk8;
    /* 000C */ s32 unkC;
    /* 0010 */ u8 obj10[0x8];
    /* 0018 */ void *unk18;
} PlayerRecordList;
int PlayerRecordList_Append(void *arg0) {
    void AwardEntry_CopyPlayerEntry(void *);
    int PlayerRecordList_AddBlock(void *);
    AwardEntry_CopyPlayerEntry(((char *)((PlayerRecordList *)arg0)->unk18) + ((PlayerRecordList *)arg0)->unkC * 0x20 + 0xc);
    ((PlayerRecordList *)arg0)->unk4 += 1;
    if (++((PlayerRecordList *)arg0)->unkC >= 0x40) {
        PlayerRecordList_AddBlock(arg0);
    }
    return 1;
}

int PlayerRecordList_AddBlock(void *arg0) {
    void *node = (void *)Memory_NewInHeap(0x80c, 1);
    if (node != 0) {
        node = SeasonMessageExtraList_InitBlock(node);
    }
    if (node == 0) {
        return 0;
    }
    (*(void **)&((ListBlock *)node)->prev) = ((PlayerRecordList *)arg0)->unk18;
    (*(void **)&((ListBlock *)node)->next) = ((PlayerRecordList *)arg0)->obj10;
    *(void **)((char *)((PlayerRecordList *)arg0)->unk18 + 4) = node;
    ((PlayerRecordList *)arg0)->unk18 = node;
    ((PlayerRecordList *)arg0)->unk8 += 1;
    ((PlayerRecordList *)arg0)->unkC = 0;
    return 1;
}

void MarketTree_Remove(void *a0, int key) {
    Node5F2330 *node;
    Node5F2330 *parent;
    Node5F2330 *succ;
    Node5F2330 *child;
    Tree5F2330 *arg0 = (Tree5F2330 *)a0;
    node = FreeAgentTree_Find(arg0, (void *)key);
    if (node != 0) {
        if (node->unk58 == 0 && node->unk5C == 0) {
            parent = node->unk54;
            if (parent == 0) {
                arg0->root = 0;
            } else if (parent->unk58 == node) {
                parent->unk58 = 0;
            } else {
                parent->unk5C = 0;
            }
        } else if (node->unk58 == 0 || node->unk5C == 0) {
            if (node->unk58 != 0) {
                node->unk58->unk54 = node->unk54;
                parent = node->unk54;
                if (parent != 0) {
                    if (parent->unk58 == node) {
                        parent->unk58 = node->unk58;
                    } else {
                        parent->unk5C = node->unk58;
                    }
                } else {
                    child = node->unk58;
                    arg0->root = child;
                    child->unk50 = 0;
                }
            } else {
                node->unk5C->unk54 = node->unk54;
                parent = node->unk54;
                if (parent != 0) {
                    if (parent->unk58 == node) {
                        parent->unk58 = node->unk5C;
                    } else {
                        parent->unk5C = node->unk5C;
                    }
                } else {
                    child = node->unk5C;
                    arg0->root = child;
                    child->unk50 = 0;
                }
            }
        } else {
            succ = (Node5F2330 *)MarketTree_GetPrevious((Node5F2538 *)node);
            if (succ->unk54 == node) {
                succ->unk5C = node->unk5C;
                succ->unk54 = node->unk54;
                node->unk5C->unk54 = succ;
            } else {
                succ->unk54->unk5C = succ->unk58;
                if (succ->unk58 != 0) {
                    succ->unk58->unk54 = succ->unk54;
                }
                succ->unk54 = node->unk54;
                succ->unk5C = node->unk5C;
                succ->unk58 = node->unk58;
                node->unk58->unk54 = succ;
                node->unk5C->unk54 = succ;
            }
            parent = node->unk54;
            if (parent != 0) {
                if (parent->unk58 == node) {
                    parent->unk58 = succ;
                } else {
                    parent->unk5C = succ;
                }
            } else {
                arg0->root = succ;
            }
            succ->unk50 = node->unk50;
        }
        arg0->unk4--;
        Memory_Delete(node);
    }
}

Node5F2538 *MarketTree_GetPrevious(Node5F2538 *node) {
    Node5F2538 *next = node->unk58;
    if (next != 0) {
        while (next->unk5C != 0) {
            next = next->unk5C;
        }
    } else {
        while ((next = node->unk54) != 0 && next->unk58 == node) {
            node = next;
        }
    }
    return next;
}

void *PlayerMover_Get(void) {
    void *p = gPlayerMover;
    if (p != 0) {
        return p;
    }
    p = Memory_New(0x20);
    if (p != 0) {
        p = PlayerMover_Init(p);
    }
    gPlayerMover = p;
    return p;
}

void *PlayerMover_Destroy(void *arg0, int arg1);
void *SlotMap_Create(void *arg0);
void *SlotMap_Destroy(void *arg0, int arg1);
void SlotMap_Clear(void *arg0);
void PlayerMover_Free(void) {
    if (gPlayerMover != 0) {
        PlayerMover_Destroy(gPlayerMover, 1);
    }
    gPlayerMover = 0;
}

typedef struct PlayerMover {
    /* 0000 */ u8 pad0[0x10];
    /* 0010 */ u8 obj10[0x4];
} PlayerMover;
void *PlayerMover_Init(void *arg0) {
    SlotMap_Create(arg0);
    SlotMap_Create(((PlayerMover *)arg0)->obj10);
    SlotMap_Clear(arg0);
    return arg0;
}

void *PlayerMover_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        SlotMap_Clear(arg0);
        SlotMap_Destroy(((PlayerMover *)arg0)->obj10, -1);
        SlotMap_Destroy(arg0, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern void *memcpy(void *, const void *, unsigned long);
void SlotMap_End(void *arg0, void *arg1);
void SlotMap_Find(void *arg0, void *arg1, void *arg2);
void Roster_SetSlotTeam(void *arg0, int arg1);
void Roster_SetSlotUniformNumber(void *arg0, int arg1);
int SlotMap_AreDifferent(void *arg0, void *arg1);
int SlotMap_AreSame(void *arg0, void *arg1);
void SlotMap_Insert(void *arg0, void *arg1, void *arg2, void *arg3);
int PlayerMover_TakeOut(void *arg0, s32 arg1, s32 arg2) {
    u8 buf[8];
    s32 it;
    s32 end;
    s32 it2;
    s32 end2;
    s16 key;
    s16 key2;
    if (arg1 == 0) {
        return 0;
    }
    key = arg1;
    SlotMap_End(&end, arg0);
    SlotMap_Find(&it, arg0, &key);
    if (SlotMap_AreDifferent(&it, &end)) {
        return 0;
    }
    memcpy(buf, (void *)arg2, 8);
    Roster_SetSlotLevel(buf, 2);
    Roster_SetSlotTeam(buf, 0);
    Roster_SetSlotUniformNumber(buf, 0xFFF);
    key2 = arg1;
    SlotMap_End(&end2, arg0);
    SlotMap_Insert(&it2, arg0, &key2, buf);
    if (SlotMap_AreSame(&it2, &end2)) {
        return 0;
    }
    memset((void *)arg2, 0, 8);
    return 1;
}

/* Writes in a roster slot which team the player belongs to. */
void Roster_SetSlotTeam(void *arg0, int arg1) {
    RosterSlot *p = arg0;
    p->team = arg1;
}

void Roster_SetSlotUniformNumber(void *arg0, int arg1) {
    RosterSlot *p = arg0;
    p->uniformNumber = arg1;
}

int SlotMap_AreSame(void *arg0, void *arg1);
int SlotMap_AreDifferent(void *arg0, void *arg1) {
    return !SlotMap_AreSame(arg0, arg1);
}

int SlotMap_AreSame(void *arg0, void *arg1) {
    return *(s32 *)arg0 == *(s32 *)arg1;
}

#pragma cplusplus on
#ifndef OBJ62B680_DEFINED
class Obj62B680 {
public:
    u8 pad0[0x34D0];
    virtual void vf08(int);
    virtual void vf0C(int, u16);
};
extern "C" Obj62B680 *Roster_GetManager(void);
#endif
extern "C" void PlayerMover_Forget(void *, int);
extern "C" int PlayerMover_ReadSlot(void *arg0, u16 arg1, void *arg2);
extern "C" void PlayerMover_AfterMove(void *arg0, u16 arg1, int arg2) {
    Roster_AfterMove(Roster_GetManager(), arg2, arg1);
}

extern "C" int PlayerMover_PutIn(void *arg0, u16 arg1, int arg2) {
    u8 buf[8];
    memset(buf, 0, 8);
    if (!PlayerMover_ReadSlot(arg0, arg1, buf)) {
        return 0;
    }
    Roster_GetManager()->vf0C(arg2, arg1);
    if (Roster_FillEmptySlot(Roster_GetManager(), arg2, buf)) {
        PlayerMover_Forget(arg0, arg1);
        return 1;
    }
    return 0;
}

void PlayerMover_Forget(void *arg0, int arg1) {
    s16 v = arg1;
    if ((u16)arg1 != 0) {
        SlotMap_Remove(arg0, &v);
    }
}

#pragma cplusplus reset

int PlayerMover_ReadSlot(void *arg0, u16 arg1, void *arg2) {
    char a[8];
    char b[4];
    s16 key;
    if (arg1 == 0) return 0;
    key = arg1;
    SlotMap_Find(a, arg0, &key);
    SlotMap_End(b, arg0);
    if (SlotMap_AreSame(a, b) != 0) {
        memset(arg2, 0, 8);
        return 0;
    }
    memcpy(arg2, (char *)fn_1_5F2A10((int *)a) + 4, 8);
    return 1;
}

int fn_1_5F2A10(int* arg0) { return *arg0; }

extern void *lbl_1_data_153E30[];
extern void SlotTree_Init(void *);
extern s32 SlotTree_Destroy(s32, int);
extern void *SlotTree_Insert();
void SlotMap_Clear(void *arg0);
void fn_1_5F2BDC(int *arg0, int arg1);
void *SlotMap_Create(void *arg0) {
    *(void **)arg0 = ((u8 *)lbl_1_data_153E30);
    SlotTree_Init((char *)arg0 + 4);
    return arg0;
}

void *SlotMap_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_153E30);
        SlotMap_Clear(arg0);
        SlotTree_Destroy((s32)((char *)arg0 + 4), -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void SlotMap_Insert(void *arg0, void *arg1, void *arg2, void *arg3) {
    fn_1_5F2BDC((int *)arg0, (int)SlotTree_Insert((T5F2C48 *)((char *)arg1 + 4), (s32 *)arg2, (s32 *)arg3));
}

s32 *fn_1_5F2BD0(s32 *arg0, s32 *arg1);
void fn_1_5F2BDC(int *arg0, int arg1);
extern void SlotTree_Clear(void *);
int SlotTree_Find(void *tree, void *key);
void fn_1_5F3264(void *, s32 *);
void SlotMap_Remove(void *arg0, void *arg1);
void SlotMap_Clear(void *arg0);
void SlotMap_End(void *arg0, void *arg1);
void SlotMap_Find(void *arg0, void *arg1, void *arg2);

void SlotMap_Remove(void *arg0, void *arg1) {
    s32 it;
    int end;
    s32 tmp;
    SlotMap_Find(&it, arg0, arg1);
    SlotMap_End(&end, arg0);
    if (SlotMap_AreDifferent(&it, &end)) {
        fn_1_5F3264(arg0, fn_1_5F2BD0(&tmp, &it));
    }
}

void SlotMap_Clear(void *arg0) {
    SlotTree_Clear((char *)arg0 + 4);
}

void SlotMap_End(void *arg0, void *arg1) {
    fn_1_5F2BDC(arg0, 0);
}

void SlotMap_Find(void *arg0, void *arg1, void *arg2) {
    fn_1_5F2BDC(arg0, SlotTree_Find((Tree5F2E24 *)((char *)arg1 + 4), arg2));
}

s32 *fn_1_5F2BD0(s32 *arg0, s32 *arg1) { *arg0 = *arg1; return arg0; }

void fn_1_5F2BDC(int* arg0, int arg1) { *arg0 = arg1; }

typedef struct SlotTree {
    /* 0000 */ s32 unk0;
    /* 0004 */ s32 unk4;
} SlotTree;
void SlotTree_Init(void *arg0) {
    ((SlotTree *)arg0)->unk0 = 0;
    ((SlotTree *)arg0)->unk4 = 0;
}

extern void SlotTree_Clear(void *);
s32 SlotTree_Destroy(s32 arg0, int arg1);
s32 SlotTree_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        SlotTree_Clear((void *)arg0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void *fn_1_5F32A0(void *arg0, void *arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
void SlotTree_SplitNode(void **arg0, int *arg1);
#pragma use_lmw_stmw on
void *SlotTree_Insert(T5F2C48 *tree, void *key, void *value) {
    N5F2C48 *parent = 0;
    N5F2C48 *node = tree->root;
    while (node != 0) {
        parent = node;
        if (NumberTree_IsLess(tree->cmp, node, key)) {
            node = node->unk18;
        } else if (NumberTree_IsLess(tree->cmp, key, node)) {
            node = node->unk14;
        } else {
            return 0;
        }
    }
    node = Memory_NewInHeap(0x1c, 1);
    if (node != 0) {
        node = fn_1_5F32A0(node, key, value, 1, 0, 0, 0);
    }
    if (parent == 0) {
        tree->root = node;
    } else if (NumberTree_IsLess(tree->cmp, parent, node)) {
        parent->unk18 = node;
        node->unk10 = parent;
        if (parent->unk14 != 0 && parent->unk14->unkC == 1) {
            SlotTree_SplitNode((void **)tree, (int *)parent);
        }
        if (parent->unkC == 1) {
            fn_1_5F2EFC(tree, node);
        }
    } else {
        parent->unk14 = node;
        node->unk10 = parent;
        if (parent->unk18 != 0 && parent->unk18->unkC == 1) {
            SlotTree_SplitNode((void **)tree, (int *)parent);
        }
        if (parent->unkC == 1) {
            fn_1_5F2EFC(tree, node);
        }
    }
    tree->root->unkC = 0;
    tree->unk4++;
    return node;
}
#pragma use_lmw_stmw reset
void fn_1_5F3200(void *arg0, void *arg1);
void SlotTree_Clear(void *arg0) {
    s32 *p = (s32 *)arg0;
    if (p[0] != 0) {
        fn_1_5F3200(arg0, (void *)p[0]);
        p[0] = 0;
        p[1] = 0;
    }
}
int SlotTree_Find(void *arg0, void *key) {
    Tree5F2E24 *tree = arg0;
    Node5F2E24 *node = tree->root;
    while (node != 0) {
        if (NumberTree_IsLess(&tree->cmp, node, key)) {
            node = node->unk18;
        } else if (NumberTree_IsLess(&tree->cmp, key, node)) {
            node = node->unk14;
        } else {
            return (int)node;
        }
    }
    return 0;
}

void SlotTree_SplitNode(void **arg0, int *arg1) {
    ((int *)arg1[5])[3] = 0;
    ((int *)arg1[6])[3] = 0;
    if (arg1 == (int *)*arg0) return;
    arg1[3] = 1;
    if (((int *)arg1[4])[3] != 1) return;
    fn_1_5F2EFC(arg0, arg1);
}
typedef struct Unk85028Node_5F2EFC {
    u8 pad_0[0xC];
    s32 unk4;
    struct Unk85028Node_5F2EFC *unk8;
    struct Unk85028Node_5F2EFC *unkC;
    struct Unk85028Node_5F2EFC *unk10;
} Unk85028Node_5F2EFC;
typedef struct {
    Unk85028Node_5F2EFC *root;
    u8 pad_0[0x8];
    s32 unk4;
    s32 cmp;
} Unk85028Tree_5F2EFC;
void fn_1_5F2EFC(void *arg0, void *arg1)
{
    typedef struct Link {
    s32 key;
    u8 pad_0[0x8];
    s32 color;
    struct Link *parent;
} Link;
    static Unk85028Node_5F2EFC *a[3];
    static Unk85028Node_5F2EFC *b[4];
    Unk85028Tree_5F2EFC *tree = arg0;
    Unk85028Node_5F2EFC *node = arg1;
    Unk85028Node_5F2EFC *great = (Unk85028Node_5F2EFC *)((Link *)node)->parent->parent->parent;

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
        fn_1_5F2EFC(tree, a[1]);
    }
}

void fn_1_5F3200(void *arg0, void *arg1)
{
    if (M2C_FIELD(arg1, void **, 0x14) != 0) {
        fn_1_5F3200(arg0, M2C_FIELD(arg1, void **, 0x14));
    }
    if (M2C_FIELD(arg1, void **, 0x18) != 0) {
        fn_1_5F3200(arg0, M2C_FIELD(arg1, void **, 0x18));
    }
    Memory_Delete(arg1);
}

void fn_1_5F3264(void *arg0, s32 *arg1)
{
    SlotTree_Remove((u8 *)arg0 + 4, fn_1_5F2A10((int *)arg1));
}

#pragma use_lmw_stmw on
void *fn_1_5F32A0(void *arg0, void *arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6)
{
    fn_1_5F32F0(arg0, arg1, arg2);
    M2C_FIELD(arg0, s32 *, 0xC) = arg3;
    M2C_FIELD(arg0, s32 *, 0x10) = arg4;
    M2C_FIELD(arg0, s32 *, 0x14) = arg5;
    M2C_FIELD(arg0, s32 *, 0x18) = arg6;
    return arg0;
}

#pragma use_lmw_stmw on
void fn_1_5F32F0(void *__restrict arg0, void *arg1, void *arg2)
{
    M2C_FIELD(arg0, u16 *, 0) = M2C_FIELD(arg1, u16 *, 0);
    *(D7CF0_Pair *)((u8 *)arg0 + 4) = *(D7CF0_Pair *)arg2;
}

void SlotTree_Remove(void *arg0, int key) {
    Node5F330C *node;
    Tree5F2E24 *tree = (Tree5F2E24 *)arg0;
    Node5F330C *parent;
    Node5F330C *succ;
    Node5F330C *child;
    node = (Node5F330C *)SlotTree_Find(tree, (void *)key);
    if (node != 0) {
        if (node->left == 0 && node->right == 0) {
            parent = node->parent;
            if (parent == 0) {
                tree->root = 0;
            } else if (parent->left == node) {
                parent->left = 0;
            } else {
                parent->right = 0;
            }
        } else if (node->left == 0 || node->right == 0) {
            if (node->left != 0) {
                node->left->parent = node->parent;
                parent = node->parent;
                if (parent != 0) {
                    if (parent->left == node) {
                        parent->left = node->left;
                    } else {
                        parent->right = node->left;
                    }
                } else {
                    child = node->left;
                    tree->root = (Node5F2E24 *)child;
                    child->unkC = 0;
                }
            } else {
                node->right->parent = node->parent;
                parent = node->parent;
                if (parent != 0) {
                    if (parent->left == node) {
                        parent->left = node->right;
                    } else {
                        parent->right = node->right;
                    }
                } else {
                    child = node->right;
                    tree->root = (Node5F2E24 *)child;
                    child->unkC = 0;
                }
            }
        } else {
            succ = (Node5F330C *)SlotTree_GetPrevious((int)node);
            if (succ->parent == node) {
                succ->right = node->right;
                succ->parent = node->parent;
                node->right->parent = succ;
            } else {
                succ->parent->right = succ->left;
                if (succ->left != 0) {
                    succ->left->parent = succ->parent;
                }
                succ->parent = node->parent;
                succ->right = node->right;
                succ->left = node->left;
                node->left->parent = succ;
                node->right->parent = succ;
            }
            parent = node->parent;
            if (parent != 0) {
                if (parent->left == node) {
                    parent->left = succ;
                } else {
                    parent->right = succ;
                }
            } else {
                tree->root = (Node5F2E24 *)succ;
            }
            succ->unkC = node->unkC;
        }
        tree->unk4--;
        Memory_Delete(node);
    }
}

int SlotTree_GetPrevious(int arg0) {
    Node5F2E24 *node = (Node5F2E24 *)arg0;
    Node5F2E24 *next = node->unk14;
    if (next != 0) {
        while (*(Node5F2E24 **)((u8 *)next + 0x18) != 0) {
            next = *(Node5F2E24 **)((u8 *)next + 0x18);
        }
    } else {
        while ((next = *(Node5F2E24 **)((u8 *)node + 0x10)) != 0 && next->unk14 == node) {
            node = next;
        }
    }
    return (int)next;
}

#pragma cplusplus on
extern "C" void *SeasonSaveReader_Create(void *arg0, void *arg1, void *arg2) {
    void *p = Memory_NewInHeap(0x3C0, 1);
    if (p != 0) {
        p = SeasonSaveReader_Init(p, arg1, arg2);
    }
    gSeasonSaveReader[0] = p;
    Task_Start(p, arg0, -1);
    ((VObj5F3560 *)gSeasonSaveReader[0])->vf1C();
    return gSeasonSaveReader[0];
}
#pragma cplusplus reset
void SeasonSaveReader_Forget(void) {
    gSeasonSaveReader[0] = 0;
}

void* SeasonSaveReader_Get(void);
extern void* gSeasonSaveReader[];
void* SeasonSaveReader_Get(void) { return gSeasonSaveReader[0]; }

extern void *lbl_1_data_153E48[];
void SeasonSaveSummary_Clear(Unk5F36E4 *arg0);
void *LifeSaveSummary_Clear(void *);
void SeasonSaveReader_ClearSummaries(u8 *arg0);
int SeasonSaveReader_IsOpen(void) {
    return gSeasonSaveReader[0] != 0;
}

void *SeasonSaveReader_Init(void *arg0, void *arg1, void *arg2) {
    struct Obj5F3620 {
        u8 pad0[0x3BC];
        u32 unk3BC;
    };
    u8 *p;
    u8 *q;
    UpdateTask_Create(arg0);
    ((SeasonSaveReader *)arg0)->vtable = ((u8 *)lbl_1_data_153E48);
    *(void * *)&((SeasonSaveReader *)arg0)->unk44 = arg1;
    *(void * *)&((SeasonSaveReader *)arg0)->unk48 = arg2;
    *(u32 *)&((SeasonSaveReader *)arg0)->unk4C = 0;
    *((u8 *)&((SeasonSaveReader *)arg0)->unk50) = 0;
    *((u8 *)&((SeasonSaveReader *)arg0)->unk51) = 0;
    *((u8 *)&((SeasonSaveReader *)arg0)->unk55) = 0;
    *((u8 *)&((SeasonSaveReader *)arg0)->unk56) = 0;
    *((u8 *)&((SeasonSaveReader *)arg0)->unk57) = 0;
    *(u32 *)&((SeasonSaveReader *)arg0)->unk60 = 0;
    *(u32 *)&((SeasonSaveReader *)arg0)->unk64 = 0;
    p = ((SeasonSaveReader *)arg0)->obj68;
    do {
        SeasonSaveSummary_Clear((Unk5F36E4 *)p);
        p += 0x60;
    } while (p < ((SeasonSaveReader *)arg0)->obj188);
    q = ((SeasonSaveReader *)arg0)->obj188;
    do {
        LifeSaveSummary_Clear(q);
        q += 0xBC;
    } while (q < (u8 *)arg0 + OFFSET_OF(SeasonSaveReader, slotSavePort));
    ((struct Obj5F3620 *)arg0)->unk3BC = 0;
    memset((u8 *)&((SeasonSaveReader *)arg0)->unk52, 0, 3);
    SeasonSaveReader_ClearSummaries(arg0);
    return arg0;
}

extern s32 SlotSavePort_New(void *, s32, s32);
/* Records of the two 0x696-entry tables of the block built by SeasonData_Clear. */
/* The 0x119828-byte block that SeasonSaveBlock_Init allocates at +0x60 (SeasonWork_FillSave saves it). */
typedef struct Unk5F3884 {
    u8 unk0[0x47D9C];                   /* SeasonData_ClearLeague */
    Unk5F3978 state;
    u8 userData[0x3564];                /* SeasonUserData_Init */
    u8 players[0x48720];
    Unk5F3AE4 playerSeasonData[0x696];
    u8 rosters[0x2C00];
    u8 freeAgents[0xFA0];
    u8 padA14D8[0xE3298 - 0xA14D8];
    Unk5F3B14 periodStats[0x696];
    u32 unk1197F0[7];                   /* fn_1_5F3B54 */
    u8 unk11980C[0x1C];
} Unk5F3884;
extern void *SeasonData_Clear(void *);
extern Unk5F3978 *SeasonState_Init(Unk5F3978 *);
extern void *SeasonUserData_Init(u8 *);
extern Unk5F3AE4 *PlayerSeasonData_Create_5F3AE4(Unk5F3AE4 *);
extern void *PeriodStats_Create(void *);
extern void fn_1_5F3B54(u32 *);
extern void *LifeSaveBlock_Init(u8 *);
extern void SeasonState_Clear(void *);
void SeasonSaveSummary_Clear(Unk5F36E4 *arg0) {
    arg0->league = 2;
    arg0->division = 3;
    arg0->clubId = 0;
    arg0->unkC_hi = 0;
    arg0->unkC_lo = 0;
    arg0->unk10 = 0;
    arg0->unk14 = 0;
    arg0->money = 0;
    arg0->payroll = 0;
    arg0->unk20_hi = 0;
    arg0->unk24_hi = 0;
}

void* SeasonSaveReader_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { UpdateTask_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

void SeasonSaveReader_Start(u8 *arg0) {
    void *p;
    if (((SeasonSaveReader *)arg0)->unk44 == 0) {
        *(s32 *)&((SeasonSaveReader *)arg0)->slotSavePort = SlotSavePort_New(arg0, 1, 0);
        if (((SeasonSaveReader *)arg0)->unk48 == 1) {
            p = Memory_New(0x119888);
            if (p != 0) {
                p = SeasonSaveBlock_Init(p);
            }
            ((SeasonSaveReader *)arg0)->unk60 = p;
        }
    } else if (((SeasonSaveReader *)arg0)->unk44 == 1) {
        *(s32 *)&((SeasonSaveReader *)arg0)->slotSavePort = SlotSavePort_New(arg0, 2, 0);
        if (((SeasonSaveReader *)arg0)->unk48 == 1) {
            p = Memory_New(0xF2264);
            if (p != 0) {
                p = LifeSaveBlock_Init(p);
            }
            ((SeasonSaveReader *)arg0)->unk64 = p;
        }
    }
    SeasonSaveReader_SetStep(arg0, 0xD);
}

typedef struct SeasonSaveBlock {
    /* 0000 */ u8 pad0[0x60];
    /* 0060 */ u8 obj60[0x4];
} SeasonSaveBlock;
void *SeasonSaveBlock_Init(u8 *arg0) {
    SeasonSaveSummary_Clear((Unk5F36E4 *)arg0);
    SeasonData_Clear(((SeasonSaveBlock *)arg0)->obj60);
    return arg0;
}

extern void *SeasonData_ClearLeague(u8 *);
void *SeasonData_Clear(void *arg0) {
    Unk5F3AE4 *a;
    Unk5F3B14 *c;
    Unk5F3884 *self = arg0;
    SeasonData_ClearLeague((u8 *)self);
    SeasonState_Init(&self->state);
    SeasonUserData_Init(self->userData);
    a = self->playerSeasonData;
    do {
        PlayerSeasonData_Create_5F3AE4(a);
        a++;
    } while (a < &self->playerSeasonData[0x696]);
    c = self->periodStats;
    do {
        PeriodStats_Create(c);
        c++;
    } while (c < &self->periodStats[0x696]);
    fn_1_5F3B54(self->unk1197F0);
    memset(self->rosters, 0, sizeof(self->rosters));
    memset(self->freeAgents, 0, sizeof(self->freeAgents));
    memset(self->players, 0, sizeof(self->players));
    return self;
}

Unk5F3978 *SeasonState_Init(Unk5F3978 *arg0) {
    SeasonState_Clear(arg0);
    arg0->dayGameCount = 0;
    arg0->unk104_0 = 0;
    arg0->unk102 = 0;
    arg0->finished = 0;
    memset(arg0->unk0 + 0x10, 0, 0x78);
    memset(arg0->unk0 + 0x88, 0, 0x78);
    return arg0;
}

#include "game/season/season_user_data_data.h"
void *SeasonUserData_Init(u8 *arg0) {
    u8 *end;
    u8 *p;
    fn_1_4DFC94(arg0);
    p = ((SeasonUserData *)arg0)->objD;
    end = ((SeasonUserData *)arg0)->obj2F;
    do {
        fn_1_5F3A6C(p);
        p += 2;
    } while (p < end);
    ((SeasonUserData *)arg0)->unk30 = 0;
    ((SeasonUserData *)arg0)->unk34 = 0;
    ((SeasonUserData *)arg0)->unk38 = 0;
    ((SeasonUserData *)arg0)->unk53C = 0;
    Finance_InitLedger(((SeasonUserData *)arg0)->obj540);
    SeasonPracticeData_Create(((SeasonUserData *)arg0)->obj934);
    return arg0;
}

void* fn_1_5F3A6C(u8* arg0) {
    arg0[0] = 0;
    arg0[1] = 0;
    return arg0;
}

void *SeasonUserData_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        SeasonPracticeData_Destroy(((SeasonUserData *)arg0)->obj934, -1);
        Finance_DestroyLedger(((SeasonUserData *)arg0)->obj540, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern void *PlayerSeasonData_Clear(void *);
Unk5F3AE4 *PlayerSeasonData_Create_5F3AE4(Unk5F3AE4 *arg0) {
    PlayerSeasonData_Clear(arg0);
    return arg0;
}

void *PeriodStats_Create(void *arg0) {
    fn_1_4DFD74(arg0);
    memset(arg0, 0, 0x84);
    return arg0;
}

void *SeasonData_DestroyLeague(void *, s32);

/* Tail of the Season block: three plain words and four packed ones; only the low bits of each are kept. */

/* Tail of the Season block: packed numbers, all set to zero; the widths of the fields are a guess, only the bits left alone at the end of each word are known. */
typedef struct {
    struct { u32 a : 7, b : 7, c : 7, d : 7, rest : 4; } ids[5];
    u32 x5a : 8, x5b : 8, x5c : 8, x5rest : 8;
    u32 x6a : 8, x6b : 8, x6c : 9, x6rest : 7;
} Packed5F3B54;

void fn_1_5F3B54(u32 *raw) {
    Packed5F3B54 *arg0 = (Packed5F3B54 *)raw;
    s32 i;
    for (i = 0; i < 5; i++) {
        arg0->ids[i].a = 0;
        arg0->ids[i].b = 0;
        arg0->ids[i].c = 0;
        arg0->ids[i].d = 0;
    }
    arg0->x5a = 0;
    arg0->x5b = 0;
    arg0->x5c = 0;
    arg0->x6a = 0;
    arg0->x6b = 0;
    arg0->x6c = 0;
}

void *SeasonData_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        SeasonUserData_Destroy((u8 *)&((SeasonData *)arg0)->state.messagesShown[9], -1);
        SeasonData_DestroyLeague(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void *LifeData_ClearCareer(void *);
void *SeasonSaveBlock_Destroy(void *, int);
void *LifeSaveBlock_Destroy(void *, int);

typedef struct LifeSaveBlock {
    /* 0000 */ u8 pad0[0xBC];
    /* 00BC */ u8 objBC[0x4];
} LifeSaveBlock;
void *LifeSaveBlock_Init(u8 *arg0) {
    LifeSaveSummary_Clear(arg0);
    LifeData_ClearCareer(((LifeSaveBlock *)arg0)->objBC);
    return arg0;
}

void SeasonSaveReader_Release(u8 *arg0) {
    if (((SeasonSaveReader *)arg0)->unk60 != 0) {
        SeasonSaveBlock_Destroy(((SeasonSaveReader *)arg0)->unk60, 1);
        ((SeasonSaveReader *)arg0)->unk60 = 0;
    }
    if (((SeasonSaveReader *)arg0)->unk64 != 0) {
        LifeSaveBlock_Destroy(((SeasonSaveReader *)arg0)->unk64, 1);
        ((SeasonSaveReader *)arg0)->unk64 = 0;
    }
}

void *SeasonSaveBlock_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        SeasonData_Destroy(((SeasonSaveBlock *)arg0)->obj60, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void *LifeSaveBlock_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        LifeData_DestroyCareer(((LifeSaveBlock *)arg0)->objBC, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void SeasonSaveReader_StartSave(u8 *arg0, s32 arg1) {
    ((SeasonSaveReader *)arg0)->unk4C = arg1;
    (*(s32 *)gSeasonSaveLastSlot) = arg1;
    SeasonSaveReader_SetStep(arg0, 7);
}

void SeasonSaveReader_StartLoad(u8 *arg0, s32 arg1) {
    ((SeasonSaveReader *)arg0)->unk4C = arg1;
    (*(s32 *)gSeasonSaveLastSlot) = arg1;
    SeasonSaveReader_SetStep(arg0, 10);
}

void SeasonSaveReader_StartCheck(u8 *arg0, s32 arg1) {
    if (arg1 != 0) {
        s32 state = ((SeasonSaveReader *)arg0)->unk48;
        if (state == 0) {
            SeasonSaveReader_SetStep(arg0, 0);
        } else if (state == 1) {
            SeasonSaveReader_SetStep(arg0, 3);
        }
    } else {
        SeasonSaveReader_SetStep(arg0, 0xD);
    }
}

void SeasonSaveReader_SetStep(void *, s32);
typedef struct Unk5F3E24_Entry {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Unk5F3E24_Entry;
typedef struct Unk5F3E24_Table { Unk5F3E24_Entry e[14]; } Unk5F3E24_Table;
extern void *const gSeasonSaveReaderSteps[];
extern void SeasonSaveReader_CopyStep(void *, Unk5F3E24_Entry *);
extern void SeasonSaveReader_UpdateSlotStates();

u8 *SeasonSaveReader_GetSeasonSummary(u8 *arg0, s32 arg1) {
    return ((SeasonSaveReader *)arg0)->obj68 + arg1 * 0x60;
}

void *SeasonSaveReader_GetSeasonBlock(void *arg0) {
    return ((SeasonSaveReader *)arg0)->unk60;
}

u8 *SeasonSaveReader_GetLifeSummary(u8 *arg0, s32 arg1) {
    return ((SeasonSaveReader *)arg0)->obj188 + arg1 * 0xBC;
}

void *SeasonSaveReader_GetLifeBlock(void *arg0) {
    return ((SeasonSaveReader *)arg0)->unk64;
}

#pragma cplusplus on
extern "C" void fn_1_5F3DFC(Obj6928D8 *self) { (self->*self->m38)(); }
#pragma cplusplus reset

void SeasonSaveReader_SetStep(void *arg0, s32 arg1) {
    Unk5F3E24_Table tbl;
    Unk5F3E24_Entry sel;
    ((SeasonSaveReader *)arg0)->unk5C = arg1;
    tbl = (*(Unk5F3E24_Table *)gSeasonSaveReaderSteps);
    sel = tbl.e[((SeasonSaveReader *)arg0)->unk5C];
    SeasonSaveReader_CopyStep(arg0, &sel);
}

void SeasonSaveReader_CopyStep(void *__restrict arg0, Unk5F3E24_Entry *__restrict arg1) {
    s32 *dst = (s32 *)((SeasonSaveReader *)arg0)->obj38;
    s32 *src = (s32 *)arg1;
    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
}

void SeasonSaveReader_StepBeginCheck(void *arg0) {
    ((SeasonSaveReader *)arg0)->unk50 = 0;
    SeasonSaveReader_SetStep(arg0, 1);
}

void SeasonSaveReader_StepReadCheck(u8 *arg0) {
    if (SavePort_IsBusy(((SeasonSaveReader *)arg0)->slotSavePort) == 0) {
        SlotSavePort_StartFilesCheck(((SeasonSaveReader *)arg0)->slotSavePort);
        SeasonSaveReader_SetStep(arg0, 2);
    }
}

void SeasonSaveReader_StepEndCheck(u8 *arg0) {
    switch (SavePort_GetResult(((SeasonSaveReader *)arg0)->slotSavePort)) {
    case 1:
        if (SlotSavePort_HasAnyFile(((SeasonSaveReader *)arg0)->slotSavePort) != 0) {
            ((SeasonSaveReader *)arg0)->unk51 = 1;
        } else {
            ((SeasonSaveReader *)arg0)->unk51 = 0;
        }
        SeasonSaveReader_UpdateSlotStates(arg0, 0);
        ((SeasonSaveReader *)arg0)->unk50 = 1;
        break;
    case 2:
        ((SeasonSaveReader *)arg0)->unk51 = 0;
        ((SeasonSaveReader *)arg0)->unk50 = 1;
        ((SeasonSaveReader *)arg0)->unk56 = 1;
        break;
    }
}

extern void SeasonSaveReader_SetStep(void *, s32);
void SeasonSaveReader_ClearSummaries(u8 *arg0);
void SeasonSaveReader_StepBeginSummaries(u8 *arg0) {
    ((SeasonSaveReader *)arg0)->unk50 = 0;
    SeasonSaveReader_SetStep(arg0, 4);
}

void SeasonSaveReader_StepReadSummaries(u8 *arg0) {
    if (SavePort_IsBusy(((SeasonSaveReader *)arg0)->slotSavePort) == 0) {
        SeasonSaveReader_ClearSummaries(arg0);
        if (((SeasonSaveReader *)arg0)->unk44 == 0) {
            SlotSavePort_StartSummaryRead(((SeasonSaveReader *)arg0)->slotSavePort, ((SeasonSaveReader *)arg0)->obj68, ((SeasonSaveReader *)arg0)->objC8, ((SeasonSaveReader *)arg0)->obj128, 0x60);
        } else if (((SeasonSaveReader *)arg0)->unk44 == 1) {
            SlotSavePort_StartSummaryRead(((SeasonSaveReader *)arg0)->slotSavePort, ((SeasonSaveReader *)arg0)->obj188, ((SeasonSaveReader *)arg0)->obj244, ((SeasonSaveReader *)arg0)->obj300, 0xBC);
        }
        SeasonSaveReader_SetStep(arg0, 5);
    }
}

void SeasonSaveReader_ClearSummaries(u8 *arg0) {
    memset(((SeasonSaveReader *)arg0)->obj68, 0, 0x120);
    memset(((SeasonSaveReader *)arg0)->obj188, 0, 0x234);
}
void SeasonSaveReader_StepEndSummaries(u8 *self) {
    void NandSavePort_StartCheck(void *);
    s32 fn_1_49718C(void *);
    s32 LifePastFile_HasOldVersion(void *);
    switch (SavePort_GetResult(((SeasonSaveReader *)self)->slotSavePort)) {
    case 1:
        if (((s32 (*)())LifePastFile_HasOldVersion)(((SeasonSaveReader *)self)->slotSavePort) != 0) {
            ((SeasonSaveReader *)self)->unk58 = 2;
            ((SeasonSaveReader *)self)->unk50 = 1;
            ((SeasonSaveReader *)self)->unk56 = 0;
            ((SeasonSaveReader *)self)->unk51 = 1;
        } else {
            SeasonSaveReader_UpdateSlotStates(self, 1);
            ((SeasonSaveReader *)self)->unk58 = 1;
            ((SeasonSaveReader *)self)->unk50 = 1;
            ((SeasonSaveReader *)self)->unk56 = 0;
            ((SeasonSaveReader *)self)->unk51 = 1;
        }
        ((SeasonSaveReader *)self)->unk57 = 0;
        ((s32 (*)())NandSavePort_StartCheck)(((SeasonSaveReader *)self)->slotSavePort);
        SeasonSaveReader_SetStep(self, 6);
        break;
    case 2:
        if (((s32 (*)())fn_1_49718C)(((SeasonSaveReader *)self)->slotSavePort) == 1) {
            ((SeasonSaveReader *)self)->unk52 = 1;
            ((SeasonSaveReader *)self)->unk53 = 1;
            ((SeasonSaveReader *)self)->unk54 = 1;
            ((SeasonSaveReader *)self)->unk55 = 1;
            ((SeasonSaveReader *)self)->unk58 = 1;
            ((SeasonSaveReader *)self)->unk50 = 1;
            ((SeasonSaveReader *)self)->unk56 = 0;
            ((SeasonSaveReader *)self)->unk51 = 1;
            ((SeasonSaveReader *)self)->unk57 = 1;
        } else {
            ((SeasonSaveReader *)self)->unk58 = 2;
            ((SeasonSaveReader *)self)->unk50 = 1;
            ((SeasonSaveReader *)self)->unk56 = 0;
            ((SeasonSaveReader *)self)->unk51 = 0;
            ((SeasonSaveReader *)self)->unk57 = 0;
        }
        ((s32 (*)())NandSavePort_StartCheck)(((SeasonSaveReader *)self)->slotSavePort);
        SeasonSaveReader_SetStep(self, 6);
        break;
    }
}

void SeasonSaveReader_StepCheckAgain(u8 *arg0) {
    extern s32 LifePastFile_HasOldVersion(void *);
    extern s32 fn_1_49718C(void *);
    extern void NandSavePort_StartCheck(void *);
    s32 side = SavePort_GetResult(((SeasonSaveReader *)arg0)->slotSavePort);
    if ((side == 2 && ((SeasonSaveReader *)arg0)->unk58 == 1) || (((SeasonSaveReader *)arg0)->unk58 == 2 && side == 1)) {
        if (side == 2) {
            SeasonSaveReader_SetStep(arg0, 5);
        } else {
            SeasonSaveReader_SetStep(arg0, 3);
        }
        ((SeasonSaveReader *)arg0)->unk52 = 1;
        ((SeasonSaveReader *)arg0)->unk53 = 1;
        ((SeasonSaveReader *)arg0)->unk54 = 1;
        ((SeasonSaveReader *)arg0)->unk55 = 1;
        (*(s32 *)gSeasonSaveLastSlot) = -1;
        ((SeasonSaveReader *)arg0)->unk50 = 0;
        ((SeasonSaveReader *)arg0)->unk56 = 1;
    } else if (LifePastFile_HasOldVersion(((SeasonSaveReader *)arg0)->slotSavePort) != 0) {
        SeasonSaveReader_SetStep(arg0, 3);
        ((SeasonSaveReader *)arg0)->unk52 = 1;
        ((SeasonSaveReader *)arg0)->unk53 = 1;
        ((SeasonSaveReader *)arg0)->unk54 = 1;
        ((SeasonSaveReader *)arg0)->unk55 = 1;
        (*(s32 *)gSeasonSaveLastSlot) = -1;
        ((SeasonSaveReader *)arg0)->unk50 = 0;
        ((SeasonSaveReader *)arg0)->unk56 = 1;
    } else if (fn_1_49718C(((SeasonSaveReader *)arg0)->slotSavePort) == 1 && ((SeasonSaveReader *)arg0)->unk57 == 0) {
        SeasonSaveReader_SetStep(arg0, 3);
        ((SeasonSaveReader *)arg0)->unk52 = 1;
        ((SeasonSaveReader *)arg0)->unk53 = 1;
        ((SeasonSaveReader *)arg0)->unk54 = 1;
        ((SeasonSaveReader *)arg0)->unk55 = 1;
        (*(s32 *)gSeasonSaveLastSlot) = -1;
        ((SeasonSaveReader *)arg0)->unk50 = 0;
        ((SeasonSaveReader *)arg0)->unk56 = 1;
    }
    if (SavePort_IsBusy(((SeasonSaveReader *)arg0)->slotSavePort) == 0) {
        NandSavePort_StartCheck(((SeasonSaveReader *)arg0)->slotSavePort);
    }
}

void SeasonSaveReader_StepPrepareSave(u8 *arg0) {
    s32 mode = ((SeasonSaveReader *)arg0)->unk44;
    if (mode == 0) {
        SeasonWork_FillSave(Season_GetData(), ((SeasonSaveReader *)arg0)->unk60);
    } else if (mode == 1) {
        Life_FillSaveSummary(LifeData_Get(), ((SeasonSaveReader *)arg0)->unk64);
    }
    ((SeasonSaveReader *)arg0)->unk50 = 0;
    SeasonSaveReader_SetStep(arg0, 8);
}

void SeasonSaveReader_StepWrite(u8 *arg0) {
    SavePort_GetResult(((SeasonSaveReader *)arg0)->slotSavePort);
    if (SavePort_IsBusy(((SeasonSaveReader *)arg0)->slotSavePort) == 0) {
        if (((SeasonSaveReader *)arg0)->unk44 == 0) {
            SlotSavePort_StartWrite(((SeasonSaveReader *)arg0)->slotSavePort, ((SeasonSaveReader *)arg0)->unk4C, (void *)(((s32)((SeasonSaveReader *)arg0)->unk60)), 0x119888);
        } else if (((SeasonSaveReader *)arg0)->unk44 == 1) {
            SlotSavePort_StartWrite(((SeasonSaveReader *)arg0)->slotSavePort, ((SeasonSaveReader *)arg0)->unk4C, (void *)(((s32)((SeasonSaveReader *)arg0)->unk64)), 0xF2264);
        }
        SeasonSaveReader_SetStep(arg0, 9);
    }
}

void fn_1_5F4428(u8 *arg0)
{
    extern s32 fn_1_49718C(void *);
    extern s32 fn_1_3303DC(void *);
    extern s32 SlotSavePort_GetSlotState(void *, s32);
    extern void NandSavePort_StartCheck(void *);
    switch (SavePort_GetResult(*(void **)(arg0 + 0x3BC))) {
    case 1:
        if (fn_1_49718C(*(void **)(arg0 + 0x3BC)) == 2) {
            *(s32 *)(arg0 + 0x58) = 2;
            arg0[0x51] = 0;
            arg0[0x50] = 1;
            arg0[0x57] = 1;
            SeasonSaveReader_SetStep(arg0, 6);
        } else {
            *(s32 *)(arg0 + 0x58) = 1;
            arg0[0x51] = 1;
            arg0[0x50] = 1;
            arg0[0x57] = 0;
            SeasonSaveReader_SetStep(arg0, 6);
        }
        NandSavePort_StartCheck(*(void **)(arg0 + 0x3BC));
        break;
    case 2:
        if (fn_1_3303DC(*(void **)(arg0 + 0x3BC)) != 0 &&
            SlotSavePort_GetSlotState(*(void **)(arg0 + 0x3BC), *(s32 *)(arg0 + 0x4C)) == 2) {
            *(s32 *)(arg0 + 0x58) = 1;
            arg0[0x51] = 0;
            arg0[0x50] = 1;
            arg0[0x57] = 0;
            SeasonSaveReader_SetStep(arg0, 6);
        } else {
            *(s32 *)(arg0 + 0x58) = 2;
            arg0[0x51] = 0;
            arg0[0x50] = 1;
            arg0[0x57] = 0;
            SeasonSaveReader_SetStep(arg0, 6);
        }
        NandSavePort_StartCheck(*(void **)(arg0 + 0x3BC));
        break;
    }
}

void SeasonSaveReader_StepBeginLoad(void *arg0) {
    ((SeasonSaveReader *)arg0)->unk50 = 0;
    SeasonSaveReader_SetStep(arg0, 0xB);
}

void SeasonSaveReader_StepRead(u8 *arg0) {
    SavePort_GetResult(((SeasonSaveReader *)arg0)->slotSavePort);
    if (SavePort_IsBusy(((SeasonSaveReader *)arg0)->slotSavePort) == 0) {
        if (((SeasonSaveReader *)arg0)->unk44 == 0) {
            SlotSavePort_StartRead(((SeasonSaveReader *)arg0)->slotSavePort, ((SeasonSaveReader *)arg0)->unk4C, (void *)(((s32)((SeasonSaveReader *)arg0)->unk60)), 0x119888);
        } else if (((SeasonSaveReader *)arg0)->unk44 == 1) {
            SlotSavePort_StartRead(((SeasonSaveReader *)arg0)->slotSavePort, ((SeasonSaveReader *)arg0)->unk4C, (void *)(((s32)((SeasonSaveReader *)arg0)->unk64)), 0xF2264);
        }
        SeasonSaveReader_SetStep(arg0, 0xC);
    }
}

void fn_1_5F45F8(u8 *arg0)
{
    extern void SeasonWork_TakeSave(s32, void *);
    extern void LifeData_TakeSave(s32, void *);
    extern void NandSavePort_StartCheck(void *);
    switch (SavePort_GetResult(*(void **)(arg0 + 0x3BC))) {
    case 1:
        if (*(s32 *)(arg0 + 0x44) == 0) {
            SeasonWork_TakeSave(Season_GetData(), *(void **)(arg0 + 0x60));
        } else if (*(s32 *)(arg0 + 0x44) == 1) {
            LifeData_TakeSave(LifeData_Get(), *(void **)(arg0 + 0x64));
        }
        *(s32 *)(arg0 + 0x58) = 1;
        arg0[0x50] = 1;
        arg0[0x51] = 1;
        arg0[0x57] = 0;
        SeasonSaveReader_SetStep(arg0, 0xD);
        break;
    case 2:
        *(s32 *)(arg0 + 0x58) = 2;
        arg0[0x50] = 1;
        arg0[0x51] = 0;
        arg0[0x57] = 0;
        SeasonSaveReader_SetStep(arg0, 6);
        NandSavePort_StartCheck(*(void **)(arg0 + 0x3BC));
        break;
    }
}

/* Texture and position ids of StandingsHeading_SetDivision's two pictures: they start their original file's .data. */
#pragma cplusplus on
extern "C" {
}
#pragma cplusplus reset

void SeasonSaveReader_StepIdle(void) {
}

void SeasonSaveReader_UpdateSlotStates(u8 *arg0, s32 arg1) {
    extern s32 SlotSavePort_GetSlotState(void *, s32);
    extern s32 SlotSavePort_GetMainFileState(void *);
    extern s32 SeasonSave_FindNewest(void *);
    if (SlotSavePort_GetSlotState(((SeasonSaveReader *)arg0)->slotSavePort, 0) == 1) {
        ((SeasonSaveReader *)arg0)->unk52 = 0;
    } else {
        ((SeasonSaveReader *)arg0)->unk52 = 1;
    }
    if (SlotSavePort_GetSlotState(((SeasonSaveReader *)arg0)->slotSavePort, 1) == 1) {
        ((SeasonSaveReader *)arg0)->unk53 = 0;
    } else {
        ((SeasonSaveReader *)arg0)->unk53 = 1;
    }
    if (SlotSavePort_GetSlotState(((SeasonSaveReader *)arg0)->slotSavePort, 2) == 1) {
        ((SeasonSaveReader *)arg0)->unk54 = 0;
    } else {
        ((SeasonSaveReader *)arg0)->unk54 = 1;
    }
    if (SlotSavePort_GetMainFileState(((SeasonSaveReader *)arg0)->slotSavePort) == 1) {
        ((SeasonSaveReader *)arg0)->unk55 = 0;
    } else {
        ((SeasonSaveReader *)arg0)->unk55 = 1;
    }
    if (arg1 != 0 && (*(s32 *)gSeasonSaveLastSlot) == -1 && (arg0[0x52] != 0 || arg0[0x53] != 0 || arg0[0x54] != 0)) {
        (*(s32 *)gSeasonSaveLastSlot) = SeasonSave_FindNewest(arg0);
    }
}
#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma function_align 4
typedef struct A5F47E4 { u32 p : 4; u32 a : 11; u32 b : 7; u32 c : 7; u32 r : 3; } A5F47E4;
typedef struct C5F47E4 { u32 d : 7; u32 e : 7; u32 f : 7; u32 s : 11; } C5F47E4;
typedef struct B5F47E4 { u32 a : 11; u32 b : 7; u32 c : 7; u32 d : 7; } B5F47E4;
typedef struct D5F47E4 { u32 e : 7; u32 f : 7; u32 s : 18; } D5F47E4;
typedef struct SeasonSave {
    /* 0000 */ u8 pad0[0x44];
    /* 0044 */ s32 unk44;
    /* 0048 */ u8 pad48[0x40];
    /* 0088 */ u8 obj88[0x4];
    /* 008C */ u8 obj8C[0x100];
    /* 018C */ u8 obj18C[0x4];
    /* 0190 */ u8 obj190[0x4];
} SeasonSave;
extern "C" void SeasonSave_CompareThree(void *self, s32 *a, s32 *b, s32 *c);
/* Finds the newest of the three saved seasons. */
extern "C" s32 SeasonSave_FindNewest(u8 *self) {
    u8 skip[3] = { 0, 0, 0 };
    s32 v[3][6];
    s32 i;
    s32 k;
    for (i = 0; i < 3; i++) {
        if (self[0x52 + i] == 0) {
            skip[i] = 1;
        } else if (((SeasonSave *)self)->unk44 == 0) {
            A5F47E4 *q = (A5F47E4 *)(((SeasonSave *)self)->obj88 + i * 0x60);
            v[i][0] = q->a;
            v[i][1] = q->b;
            v[i][2] = q->c;
            v[i][3] = ((C5F47E4 *)(self + 0x8C + i * 0x60))->d;
            v[i][4] = ((C5F47E4 *)(self + 0x8C + i * 0x60))->e;
            v[i][5] = ((C5F47E4 *)(self + 0x8C + i * 0x60))->f;
        } else if (((SeasonSave *)self)->unk44 == 1) {
            B5F47E4 *q = (B5F47E4 *)(((SeasonSave *)self)->obj18C + i * 0xBC);
            v[i][0] = q->a;
            v[i][1] = q->b;
            v[i][2] = q->c;
            v[i][3] = q->d;
            v[i][4] = ((D5F47E4 *)(self + 0x190 + i * 0xBC))->e;
            v[i][5] = ((D5F47E4 *)(self + 0x190 + i * 0xBC))->f;
            }
        }
    if (skip[1] && skip[2] && skip[3]) return -1;
    for (k = 0; k < 6; k++) {
        s32 x = skip[0] ? 0 : v[0][k];
        s32 y = skip[1] ? 0 : v[1][k];
        s32 z = skip[2] ? 0 : v[2][k];
        SeasonSave_CompareThree(self, &x, &y, &z);
        if (x == 2) return 0;
        if (y == 2) return 1;
        if (z == 2) return 2;
        if (x == 0) {
            skip[0] = 1;
        } else if (y == 0) {
            skip[1] = 1;
        } else if (z == 0) {
            skip[2] = 1;
        }
    }
    return -1;
}
#pragma function_align reset

extern "C" void SeasonSave_CompareThree(void *self, s32 *a, s32 *b, s32 *c) {
    if (*a > *b) {
        if (*a > *c) {
            *a = 2; *b = 0; *c = 0;
        } else if (*a == *c) {
            *a = 1; *b = 0; *c = 1;
        } else if (*a < *c) {
            *a = 0; *b = 0; *c = 2;
        }
    } else if (*a == *b) {
        if (*a > *c) {
            *a = 1; *b = 1; *c = 0;
        } else if (*a == *c) {
            *a = 1; *b = 1; *c = 1;
        } else if (*a < *c) {
            *a = 0; *b = 0; *c = 2;
        }
    } else if (*a < *b) {
        if (*b > *c) {
            *a = 0; *b = 2; *c = 0;
        } else if (*b == *c) {
            *a = 0; *b = 1; *c = 1;
        } else if (*b < *c) {
            *a = 0; *b = 0; *c = 2;
        }
    }
}

void *const  gSeasonSaveReaderSteps[42] = {
    0, (void *)0xffffffff, (void *)SeasonSaveReader_StepBeginCheck, 0, (void *)0xffffffff, (void *)SeasonSaveReader_StepReadCheck, 0, (void *)0xffffffff,
    (void *)SeasonSaveReader_StepEndCheck, 0, (void *)0xffffffff, (void *)SeasonSaveReader_StepBeginSummaries, 0, (void *)0xffffffff, (void *)SeasonSaveReader_StepReadSummaries, 0,
    (void *)0xffffffff, (void *)SeasonSaveReader_StepEndSummaries, 0, (void *)0xffffffff, (void *)SeasonSaveReader_StepCheckAgain, 0, (void *)0xffffffff,
    (void *)SeasonSaveReader_StepPrepareSave, 0, (void *)0xffffffff, (void *)SeasonSaveReader_StepWrite, 0, (void *)0xffffffff, (void *)fn_1_5F4428, 0,
    (void *)0xffffffff, (void *)SeasonSaveReader_StepBeginLoad, 0, (void *)0xffffffff, (void *)SeasonSaveReader_StepRead, 0, (void *)0xffffffff,
    (void *)fn_1_5F45F8, 0, (void *)0xffffffff, (void *)SeasonSaveReader_StepIdle
};
void *lbl_1_data_153DB8[24] = {
    0, 0, (void *)WeeklyAwardPanel_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)InsertPanel_Update, (void *)UpdateTask_End_4B1C,
    (void *)WeeklyAwardPanel_Build, (void *)InsertPanel_IsStepDone, (void *)TalkPanel_HasMorePages, (void *)TalkPanel_StartEnter, (void *)TalkPanel_StartLeave,
    (void *)TalkPanel_TurnPage, (void *)WeeklyAwardPanel_RequestFiles, (void *)InsertPanel_FreeFiles, (void *)fn_1_5E2AC4, (void *)TalkPanel_NeedsAccept,
    (void *)fn_1_457928, (void *)InsertPanel_StepNone, (void *)TalkPanel_StepEnter, (void *)TalkPanel_UpdateOpen, (void *)InsertPanel_StepDone,
    (void *)TalkPanel_StepLeave, (void *)EventPanel_LoadFiles
};
s32 gFreeAgentLastDayRounds = 5;
void *lbl_1_data_153E1C[5] = { 0, 0, (void *)WinterFreeAgents_Destroy, (void *)WinterFreeAgents_RecordSigning, (void *)FreeAgents_ListUserPlayers };
void *lbl_1_data_153E30[4] = { 0, 0, (void *)SlotMap_Destroy, 0 };
s32 gSeasonSaveLastSlot[2] = { -1, 0 };

void *lbl_1_data_153E48[8] = {
    0, 0, (void *)SeasonSaveReader_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)fn_1_5F3DFC, (void *)SeasonSaveReader_Release,
    (void *)SeasonSaveReader_Start
};
__declspec(weak) void * gSeasonSaveReader[2];
