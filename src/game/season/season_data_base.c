/* SeasonDataBase, ImportPlaceList and ImportRotationMap. Code from 0x63ABA8 to 0x63D7F4 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "game/roster/block_list.h"
#include "game/match/match_state.h"
#include "game/types.h"
#include "game/season/types.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/match/hud/pause_stats.h"
#include "engine/gfx/random.h"
#include "game/arrange/pitcher_select_menu.h"
#include "game/arrange/player_pick_menu.h"
#include "game/home_run/home_run_stadium_menu.h"
#include "game/league/league_schedule.h"
#include "game/league/league_stats_menu.h"
#include "game/league/league_team_menus.h"
#include "game/life/life_talk_call.h"
#include "game/menu/boot_scene.h"
#include "game/menu/keyboard.h"
#include "game/roster/player_sheet.h"
#include "game/roster/player_table.h"
#include "game/save/save_jobs.h"
#include "game/season/all_star_data.h"
#include "game/season/day_simulator.h"
#include "game/season/decline.h"
#include "game/season/draft_prospects.h"
#include "game/season/message_queue.h"
#include "game/season/postseason_and_records.h"
#include "game/season/season_scenes.h"
#include "game/season/season_setup_and_calendar.h"
#include "game/season/team_score_list.h"
#include "game/season/trade.h"
#include "game/season/ui/award_display.h"
#include "game/season/ui/calendar_month.h"
#include "game/system/mode_checks_and_memory.h"
#include "game/match/at_bat/broken_bat.h"
#include "game/season/player_stat_records.h"
#include "game/season/ui/weekly_award_row.h"
#include "game/ui/picture_model.h"
#include "game/edit/form_menu.h"
#include "game/league/league_team_entry_menu.h"
#include "game/season/condition_and_rotation.h"
#include "game/season/roster_plan.h"

/* Import Place List: 0x8C bytes. */
typedef struct ImportPlaceList {
    /* 00 */ void *vtable;
    /* 04 */ s32 unk4;
    /* 08 */ s32 unk8;
    /* 0C */ s32 unkC;
    /* 0010 */ u8 obj10[0x4];
    /* 14 */ void *unk14;
    /* 18 */ void *unk18;
    u8 pad1C[0x70];
    /* 008C */ u8 pad8C[0x10];
    /* 009C */ u32 unk9C;
} ImportPlaceList;

/* Import Rotation Tree: 0x18 bytes. */
typedef struct ImportRotationTree {
    /* 00 */ s32 unk0;
    /* 04 */ s32 unk4;
    /* 08 */ s32 unk8;
    /* 0C */ void *unkC;
    u8 pad10[0x8];
} ImportRotationTree;
/* Picture ids (layout 0x369) of the June draft screen. Defined here and first in .data: DraftMenu_DrawProspect reads them
   from one base register (lbl_1_data_156E48 + offset), which the compiler only does for data of its own
   translation unit. Groups after 0x156E70 are split by their uses where known, otherwise one word each. */
extern u32 lbl_1_data_156E48[2];
extern u32 positionTex644[2]; /* main position: [0] fielder, [1] pitcher */
extern u32 handsTex644[6]; /* throws * 3 + bats */
extern u32 skinTex644[6]; /* skin tone */
extern u32 starTex644[2];
/* Picture ids (layout 0x6A0) read by CalendarEventRow_ShowMonth from one base register, each its own variable. They belong to
   another original file: there they come first in .data. */
extern s32 lbl_1_data_155BE8[3];
 /* March exhibition events 16-19 */
extern const u8 lbl_1_rodata_3F1A0[16];

#pragma cplusplus on
 /* the season retire candidates */
   /* 0x81049DDC: +0xC age of a player id, +0x10 a number of a record (draft row; probably its age) */
#pragma cplusplus reset
extern void *memset(void *, int, unsigned long);
extern u32 fn_1_107A00(s32, s32, s32);

/* record list refreshed by RenewalPlayerList_DrawVisibleRows: ten visible rows */
extern s32 lbl_1_data_156970[3]; /* picture for values[0] above, equal to or below values[1] */
extern s32 lbl_1_data_15697C[1];
#pragma cplusplus on
struct VCls63D8C4 { virtual void vf08(); virtual void vf0C(); };
#pragma cplusplus reset
#pragma cplusplus on
typedef void (Obj63999C::*Obj63999CFn)();
#pragma cplusplus reset
extern u32 lbl_1_data_156E48[2];
extern void *gGrowthTraits[];
extern s32 GrowthTrait_CallHas(s32 (**arg0)(void *), s32 arg1, void *arg2);
extern s32 GrowthTrait_CallSet(s32 (**arg0)(void *, s32), s32 arg1, void *arg2, s32 arg3);
extern s32 PlayerTable_IsPitcher();
extern u64 *lbl_1_bss_13434;
#pragma cplusplus on
/* The table descriptor Season_ConnectPlayerTables fills in on its stack (same layout). Declared as a C++ type: its
 * assignment from a const source is member-wise, all loads before the stores (PlayerTables_SetPlaces). */
struct SeasonTableDesc {
    void *players;
    void *rosters;
    void *freeAgents;
    u32 slotsPerTeam;
    u32 capacity;
    u32 freeAgentSlots;
    u16 firstId;
    u16 lastId;
};
#pragma cplusplus reset
/* The league editor's team slots: 2 leagues x 3 divisions x 7, and how they were on entering the screen. */
extern s32 Season_CalcEventDate(void *, s32, s32);
extern s32 fn_1_63C580(void *);
extern s32 Player_GetSourceId(u16);
struct D8008_Tree;
extern s32 Roster_CountPlayers();
void ClubSet_Clear(void *arg0);
extern void *lbl_1_data_1565F8[];
extern void UpdateTask_End_4B1C(void *);
extern void *ClubSet_Destroy(void *, s32);
extern void *ImportPlaceList_Init(void *);
extern void *ImportPlaceList_Create(void *);
extern s32 SeasonPractice_GetKind(void);
extern void *lbl_1_data_156930[];
extern void *lbl_1_data_156920[];
extern void fn_1_32EB0(void *);
typedef struct L63C6_Dst { u16 id; u16 a : 4; u16 b : 1; u16 rest : 11; } L63C6_Dst;
extern void ArrangeImport_ConvertLineupRow(char *, L63C6_Dst *, u8 *, int);
extern int ImportRotationMap_GetNodeAtPosition(int *);
extern void *lbl_1_data_156954[];
void ImportRotationTree_Init(void *arg0);
void ImportRotationMap_Clear(void *arg0);
void ImportRotationMap_SetPosition(int *, int);
s32 ImportRotationTree_Destroy(s32 arg0, int arg1);
struct D8008_Tree;
extern void *ImportRotationTree_Insert(struct D8008_Tree *, s32 *, s32 *);
#pragma cplusplus on
class L63AC84_Obj {
public:
    u8 pad[0x38];
    void (L63AC84_Obj::*pmf)();
};
struct L63AC_VObj {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18(int);
};
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void (L62EB20_Obj::*lbl_1_data_1560E0[])();
extern "C" void fn_1_32EB0(void *);
#pragma cplusplus reset

extern __declspec(section ".data") u32 gTeamHistory;
extern __declspec(section ".data") u32 gTeamHistorySize[2];
extern void TeamIdList_Add(void*, void*);

extern const u8 gPitchTypeSlots[];
int ImportPlaceList_Push(void *arg0, void *arg1);
int ImportPlaceList_AddBlock(void *);

struct D8008_Tree;
#include "unk8003E330.h"
#include "pair.h"

typedef struct D8008_Node {
    u8 pad0[0x8];
    s32 unk8;
    struct D8008_Node *unkC;
    struct D8008_Node *unk10;
    struct D8008_Node *unk14;
} D8008_Node;
typedef struct D8008_Tree {
    D8008_Node *root;
    s32 unk4;
    s32 cmp;
} D8008_Tree;

#pragma push
#pragma ppc_iro_level 0

#pragma pop

#pragma cplusplus on

extern "C" s32 SeasonAwardEntry_IsForPlayer(void *, int);

#pragma cplusplus reset

#pragma optimize_for_size reset

#pragma cplusplus on
struct VObj08 {
    virtual void vf08(int);
};

#pragma cplusplus reset

extern void *memset(void *, int, unsigned long);

/* One ranked player: id, place and value. */

#pragma cplusplus on
#pragma push
#pragma dont_inline on
#pragma function_align 4
#pragma use_lmw_stmw on

#pragma pop
#pragma cplusplus reset

extern void *memcpy(void *, const void *, unsigned long);
extern void Roster_SetSlotPlayerId(u16 *, u16);

#pragma use_lmw_stmw on
#pragma inline_depth(0)

#pragma inline_depth(smart)
#pragma use_lmw_stmw reset

extern void PackedPlayer_SetId(void *, u16);

#pragma opt_common_subs off
#pragma opt_loop_invariants off

extern void *TeamIdList_Destroy(void *, int);
extern void TeamIdListIter_Next(void *);
extern s32 TeamIdListIter_AreDifferent(void *, void *);

#pragma opt_loop_invariants reset
#pragma opt_common_subs reset

#define CT(t, a, b) ((void *(*)(void *, s32, s32))TodayParkEntry_Init)(t, a, b)
#define F6316(x) ((s32 (*)(void *))Season_GetTeamStadium)(x)
#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma dont_inline reset
#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma cplusplus on
class Obj614804;
typedef void (Obj614804::*Pmf614804)(int);
class Obj614804 {
public:
    char pad0[0x58];
    Pmf614804 pmf;
};

#pragma cplusplus reset
#pragma cplusplus on
#pragma optimization_level reset
#pragma cplusplus reset

#pragma push
#pragma use_lmw_stmw on
#pragma pop

#pragma scheduling reset

extern s32 (*fn_1_613134(void))[8];

extern s32 (*fn_1_613134(void))[8];

#pragma dont_inline on

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline reset

#pragma cplusplus on

#pragma inline_depth(0)

#pragma cplusplus reset

#pragma cplusplus on
#define DEL614A00(p) if (p) { delete p; p = 0; }
#pragma cplusplus reset

#pragma inline_depth(0)

#pragma push
#pragma dont_inline on

#pragma pop

#pragma inline_depth reset

#pragma push
#pragma use_lmw_stmw on

#pragma pop

#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)

#pragma cplusplus reset

#pragma dont_inline reset

#pragma inline_depth(0)

#pragma inline_depth(8)

#pragma dont_inline reset

extern s32 Roster_CountPlayers(s32);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw on
#pragma inline_depth(8)
#pragma dont_inline off

#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma use_lmw_stmw reset

#pragma dont_inline on
#pragma use_lmw_stmw on
#define END() (TieList_End(&e2, &t), &e2)

#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma dont_inline reset

#pragma scheduling on

#pragma cplusplus on
#pragma dont_inline off

#pragma dont_inline on

#pragma auto_inline reset
#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset

extern void *memset(void *, int, u32);

#define M61B4A8(p) if (((s32 (*)(void *, s32))AwardEntry_IsPlayer)(p, id)) { fn_1_61F0A0(p); }
#define N61B4A8(p) if (SeasonAwardEntry_IsForPlayer(p, id)) { AwardEntry_ClearPlayer(p); }

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma dont_inline on
#pragma use_lmw_stmw on
extern "C" {
}
#define B2D(p) (*(s8 *)((u8 *)(p) + 0x2d))

#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

extern int ClubSet_GetTreeCount(int *);
extern int ImportRotationTree_GetCount(int *);
extern void *ImportRotationTree_SetPair(void *, const u16 *, const s32 *);

#pragma dont_inline reset

#pragma use_lmw_stmw on

void ImportRotationTree_FreeNodes(D8008_Tree *tree, D8008_Node *node);

#pragma use_lmw_stmw reset

extern void PackedPlayer_SetOrigin(void *, u8);
extern void Contract_SetYears(void *, u32);

extern u16 PackedPlayer_GetId();
#pragma cplusplus on
#pragma dont_inline on

/* Moves player id to team: to the free-agent pool through Roster_AddFreeAgent, otherwise into the team's
 * slot right after its last one (none when it already has 0x2C). src is the slot to copy (NULL
 * builds a new one). */
extern "C" int Roster_IsNumberFree(void *arg0, u16 arg1);

#pragma dont_inline reset
#pragma cplusplus reset

/* Swaps the players in teamA's slotA and teamB's slotB (the draft passes the team's count slot and
 * the prospect's free-agent slot, with arg5 = 1). */

/* After a move: level 1 (MLB) for the player if the team's MLB count is below Roster_GetMajorsLimit and the
 * groups hold at least 1 and 9, otherwise level 2 (AAA). The group test reads the moved player's
 * record (id), not the slot's, so every MLB player lands in the same group and the 1-and-9 test
 * never passes: in the shipped game a moved player always ends up in AAA. */

/* Swaps the players in teamA/slotA and teamB/slotB: each slot takes the other's id and data (Roster_GetSlotUniformNumber
 * field), level 2, and the team the player comes from (Roster_SetSlotTeam). */

extern void ClubSet_InsertEntry(void *, void *, void *, void *);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on

#pragma cplusplus on

#pragma use_lmw_stmw on

#pragma push
#pragma use_lmw_stmw on
#pragma opt_propagation off

#pragma pop

#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on
extern "C" s32 lbl_1_data_155BE8[];
#pragma cplusplus reset

#pragma cplusplus reset

#pragma scheduling reset

#pragma dont_inline on

/* Adds the three counts of both 0x1368-byte records (League_CountTeams adds one record's). */
#pragma push
#pragma opt_propagation off
#pragma opt_lifetimes off
#pragma scheduling once

#pragma pop

/* Values the current game mode reports, cached by Season_ConnectMode. Code elsewhere
 * reaches the fields from +0x34 on through their own split symbols
 * (gSeasonPlayerCount, 20968, 2096A, 2096C). */
/* lbl_1_bss_20930 spans 0x48 bytes (dtk): the cache plus a word nobody here uses.
 * Season_ConnectMode writes the cache through a ModeCache pointer to that member. */

#pragma cplusplus on
#define DEL62B(p) if (p) { delete p; p = 0; }
#define G (*g)

#pragma cplusplus reset

#pragma dont_inline on

#pragma legacy_struct_alignment on
#pragma function_align 4

#pragma legacy_struct_alignment reset
#pragma function_align reset

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline off

#pragma cplusplus reset

#pragma dont_inline reset

void Roster_SetSlotPlayerId(u16 *arg0, u16 arg1);
void PlayerTables_CopyClubRosters(void *arg0);
void PlayerTables_NoteExisting(void *);

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

void* ModeMatch_Get(void);

extern void *ModeMatch_Get(void);

#pragma cplusplus on
extern "C" void *ModeMatch_Get(void);

#pragma cplusplus reset

extern void *memset(void *, int, unsigned long);

#pragma dont_inline off
#pragma inline_depth(8)
#pragma inline_depth(8)
#pragma inline_depth(8)
#pragma dont_inline reset

#pragma push
#pragma opt_optimizecontrolflow off

#pragma pop

void TeamIdList_Add(void *, void *);
s32 TeamIdListIter_AreDifferent(void *, void *);

extern void TradeResult_Copy(Pk9 *__restrict, const Pk9 *__restrict);

#pragma cplusplus on
class Pk9Cpp {
public:
    u32 a;
    u32 b;
    u8 c;
    Pk9Cpp() { TradeResult_Init(this); }
    Pk9Cpp(const Pk9Cpp &o) { a = o.a; b = o.b; c = o.c; }
    Pk9Cpp &operator=(const Pk9Cpp &o) { TradeResult_Copy((Pk9 *)this, (const Pk9 *)&o); return *this; }
};
#pragma cplusplus reset

#pragma dont_inline on

#pragma cplusplus on
#pragma dont_inline off
#define F_AE4 ((s32 (*)(Obj634C9C *, s32, s32))TeamRanking_IsAboveAverage)
#define F_DD0 ((u32 (*)(Obj634C9C *, s32, s32))TeamRanking_GetValue)
#define F_C04 ((s32 (*)(Obj634C9C *, s32, s32, s32))TeamRanking_IsNearBottom)

#pragma inline_depth(8)
#pragma auto_inline off
#pragma cplusplus reset
#pragma auto_inline reset
#pragma inline_depth(smart)
#pragma  cplusplus on
#pragma dont_inline off
#pragma always_inline on

#pragma cplusplus reset
#pragma always_inline reset

#pragma inline_depth(8)

#pragma inline_depth(smart)
#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)

#pragma cplusplus reset
#pragma dont_inline reset

#pragma dont_inline on
#pragma function_align 4

#pragma dont_inline reset
#pragma function_align reset

// x

#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
extern "C" {
}
struct It2_638704 {
    It2_638704() {}
    It2_638704(const It2_638704 &);
    u32 a, b;
    It2_638704 &operator=(const It2_638704 &o) { IdListIter_Copy(this, (void *)&o); return *this; }
};

#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma cplusplus reset

#pragma push
#pragma use_lmw_stmw on
#pragma dont_inline off

#pragma pop

typedef struct { s32 a, b, c; } Words3_63AB;
extern s32 lbl_1_data_156468[3];

typedef struct SeasonDataBase {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x40];
    /* 0044 */ void *unk44;
    /* 0048 */ void *unk48;
    /* 004C */ s32 unk4C;
} SeasonDataBase;
#pragma dont_inline on
#pragma pool_data off
void *SeasonDataBase_Create(u8 *arg0) {
    UpdateTask_Create(arg0);
    ((SeasonDataBase *)arg0)->vtable = ((u8 *)lbl_1_data_1565F8);
    *(Words3_63AB *)(arg0 + 0x38) = (*(Words3_63AB *)lbl_1_data_156468);
    *(s32 *)((u8 *)&((SeasonDataBase *)arg0)->unk44) = 0;
    *(s32 *)((u8 *)&((SeasonDataBase *)arg0)->unk48) = 0;
    ((SeasonDataBase *)arg0)->unk4C = 0;
    return arg0;
}
#pragma pool_data reset

void *SeasonDataBase_Destroy(void **arg0, s32 arg1) {
    if (arg0 != 0) {
        *arg0 = ((u8 *)lbl_1_data_1565F8);
        GameData_DisconnectTables();
        GameData_ConnectTables();
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void fn_1_63AC80(void) {
}

#pragma cplusplus on
extern "C" void SeasonDataBase_Update(L63AC84_Obj *arg0) {
    fn_1_32EB0(arg0);
    (arg0->*(arg0->pmf))();
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SeasonDataBase_Release(u8 *arg0) {
    L63AC_VObj *obj;
    Roster_GetManager();
    Roster_ResetFreeIds();
    Condition_ClearAll();
    obj = ((L63AC_VObj *)((SeasonDataBase *)arg0)->unk44);
    if (obj != 0) {
        if (obj != 0) {
            obj->vf18(1);
        }
        *(L63AC_VObj **)((u8 *)&((SeasonDataBase *)arg0)->unk44) = 0;
    }
    UpdateTask_End_4B1C(arg0);
}
#pragma cplusplus reset

extern s32 lbl_1_data_156474[3];
extern s32 lbl_1_data_156480[3];
extern void *SeasonFileLoader_New(void);
extern void SeasonFileLoader_Load(void);
extern s32 SeasonFileLoader_IsLoading(void *);
void SeasonDataBase_StepLoadFiles(u8 *arg0) {
    ((SeasonDataBase *)arg0)->unk48 = SeasonFileLoader_New();
    SeasonFileLoader_Load();
    *(Unk3DD330 *)(arg0 + 0x38) = *(Unk3DD330 *)lbl_1_data_156474;
}

void SeasonDataBase_StepWaitFiles(u8 *arg0) {
    if (SeasonFileLoader_IsLoading(((SeasonDataBase *)arg0)->unk48) == 0) {
        *(Unk3DD330 *)(arg0 + 0x38) = *(Unk3DD330 *)lbl_1_data_156480;
    }
}

extern s32 lbl_1_data_156498[3];
extern s32 lbl_1_data_15648C[3];
extern s32 lbl_1_data_1564A4[3];
extern s32 lbl_1_data_1564B0[3];
extern s32 SeasonDataBase_IsReady();
extern void SeasonDataBase_FreeFileLoader(void *);
#pragma cplusplus on
struct L63AD_Sub {
    virtual void vf00(); virtual void vf04(); virtual void vf08(); virtual void vf0C();
    virtual void vf10(); virtual void vf14();
};
struct L63AD_V8C { virtual void vf00(); virtual void vf04(); virtual void vf08(); virtual void vf0C(); };
struct L63AD_V68 { virtual void vf00(); virtual void vf04(); virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(int); virtual void vf1C(); virtual void vf20(); };
struct L63AD_Obj {
    virtual void vf00(); virtual void vf04(); virtual void vf08(); virtual void vf0C();
    virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C();
    virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C();
    virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual char *vf4C();
    virtual void vf50(); virtual char *vf54();
    u8 pad04[0x34];
    Unk3DD330 u38;
    L63AD_Sub *p44;
    u8 pad48[4];
    u32 flags4C;
};
extern "C" void fn_1_63ADCC(L63AD_Obj *arg0) {
    arg0->vf38();
    arg0->p44->vf00();
    arg0->p44->vf04();
    arg0->u38 = *(Unk3DD330 *)lbl_1_data_15648C;
}
#pragma cplusplus reset
void fn_1_63AE48(u8 *arg0) {
    *(Unk3DD330 *)(arg0 + 0x38) = *(Unk3DD330 *)lbl_1_data_156498;
}

#pragma cplusplus on
extern "C" void SeasonDataBase_StepMarkLoaded(L63AD_Obj *arg0) {
    arg0->vf3C();
    arg0->flags4C |= 2;
    arg0->u38 = *(Unk3DD330 *)lbl_1_data_1564A4;
}

extern "C" void SeasonDataBase_StepWaitReady(L63AD_Obj *arg0) {
    if (SeasonDataBase_IsReady() != 0) {
        SeasonDataBase_FreeFileLoader(arg0);
        arg0->u38 = *(Unk3DD330 *)lbl_1_data_1564B0;
    }
}
#pragma cplusplus reset

void fn_1_63AF20(void) {
}
s32 lbl_1_data_156468[3] = { 0, 44, 0 };
s32 lbl_1_data_156474[3] = { 0, 48, 0 };
s32 lbl_1_data_156480[3] = { 0, 52, 0 };
s32 lbl_1_data_15648C[3] = { 0, 56, 0 };
s32 lbl_1_data_156498[3] = { 0, 60, 0 };
s32 lbl_1_data_1564A4[3] = { 0, 40, 0 };
s32 lbl_1_data_1564B0[3] = { 0, 36, 0 };
#pragma dont_inline on
#pragma cplusplus on
struct Cls63AF24 {
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual u8 *v54();
};
extern "C" {
void League_GetAwards(void *);
}
extern "C" void fn_1_63B798(f32 *p, f32 v);
extern "C" void fn_1_63B7A0(f32 *total, const char *name, f32 size);
extern "C" void fn_1_63B7B0(f32 *total, const char *name, f32 size);
extern "C" void SeasonDataBase_DescribeParts(Cls63AF24 *self) {
    f32 total[2];
    fn_1_63B798(total, 294300.0f);
    ((void (*)(f32 *, const char *, f32))fn_1_63B7A0)(total, "\x83\x56\x81\x5B\x83\x59\x83\x93\x83\x56\x83\x58\x83\x65\x83\x80\x83\x66\x81\x5B\x83\x5E", 294300.0f);
    League_GetAwards(LeagueData_GetLeague(self->v54() + 0x29010, 0));
    ((void (*)(f32 *, const char *, f32))fn_1_63B7B0)(total, "MonthMVP", 480.0f);
    ((void (*)(f32 *, const char *, f32))fn_1_63B7B0)(total, "MonthRookieMVP", 240.0f);
    ((void (*)(f32 *, const char *, f32))fn_1_63B7B0)(total, "MonthClouserMVP", 240.0f);
    ((void (*)(f32 *, const char *, f32))fn_1_63B7B0)(total, "WeekMVP", 2000.0f);
    ((void (*)(f32 *, const char *, f32))fn_1_63B7B0)(total, "SeasonAward", 800.0f);
    ((void (*)(f32 *, const char *, f32))fn_1_63B7B0)(total, "PersonalTitle", 960.0f);
    ((void (*)(f32 *, const char *, f32))fn_1_63B7B0)(total, "nPersonalTitleNum", 20.0f);
    ((void (*)(f32 *, const char *, f32))fn_1_63B7B0)(total, "m_SeriesData", 11032.0f);
    ((void (*)(f32 *, const char *, f32))fn_1_63B7B0)(total, "m_CommonTeamStats", 896.0f);
    ((void (*)(f32 *, const char *, f32))fn_1_63B7B0)(total, "m_SeasonTeamStats", 3712.0f);
    ((void (*)(f32 *, const char *, f32))fn_1_63B7B0)(total, "m_TransactionData", 111744.0f);
    ((void (*)(f32 *, const char *, f32))fn_1_63B7B0)(total, "m_TeamData", 35520.0f);
    ((void (*)(f32 *, const char *, f32))fn_1_63B7B0)(total, "m_TradeData", 1152.0f);
    ((void (*)(f32 *, const char *, f32))fn_1_63B7B0)(total, "m_PlayoffData", 3896.0f);
    ((void (*)(f32 *, const char *, f32))fn_1_63B7B0)(total, "m_SeasonSeriesData", 88560.0f);
    ((void (*)(f32 *, const char *, f32))fn_1_63B7B0)(total, "m_SuccessiveRecordData", 37760.0f);
    ((void (*)(f32 *, const char *, f32))fn_1_63B7B0)(total, "m_ModeData", 28.0f);
}
#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus on
extern "C" void SeasonSettings_SetData(u8 *);
extern "C" void TeamHistory_SetTable(u8 *, int);
extern "C" void TradeOffer_SetTable(u8 *, int);
extern "C" void SeasonDataBase_ConnectTables(VCls58 *arg0) {
    u8 *p = (u8 *)arg0->vf54();
    SeasonFeats_SetTable((u32)p);
    PlaceRecord_SetTable(p + 0x1F198);
    Postseason_SetData(p + 0x280D8);
    LeagueData_SetData(p + 0x29010);
    Record_SetTable(p + 0x3EA00);
    SeasonSettings_SetData(p + 0x47D80);
    SavedTeams_SetTable((u32)(p + 0x25F98), 0xAA);
    SavedConditions_SetTable((u32)(p + 0x1F198), 0x14);
    TeamRecord_SetTable((u32)(p + 0x2B18), 0x1C);
    TeamHistory_SetTable(p + 0x2E98, 0x74);
    TeamNews_SetTable((u32)(p + 0x3D18), 0xDA4);
    TradeOffer_SetTable(p + 0x27C58, 0x24);
}
#pragma cplusplus reset
extern void DayWork_StartSeason(void);
extern void SeasonDataBase_AssignPlayerTeams(void *);
extern void Season_ClearTeamsPlayed(void);
#pragma cplusplus on
extern "C" void SeasonStats_ClearAll(void *);
extern "C" void Season_ClearClubRecords(void *, s32);
extern "C" void SeasonDataBase_ClearRecords(L63AD_Obj *arg0) {
    arg0->p44->vf08();
    SeasonStats_ClearAll(LastSeason_GetManager());
    ((L63AD_V8C *)LastSeason_GetManager())->vf00();
    Season_ClearClubRecords(LastSeason_GetManager(), 1);
}

extern "C" void SeasonDataBase_CopyRosterIds(L63AD_Obj *arg0);
extern "C" void SeasonDataBase_RunSetup(L63AD_Obj *arg0, s32 arg1) {
    if (arg1 & 4) {
        arg0->vf40();
    }
    if (arg1 & 8) {
        arg0->vf44();
    }
    arg0->flags4C |= arg1;
    if (SeasonDataBase_IsReady(arg0) != 0) {
        arg0->vf48();
    }
}

extern "C" void SeasonDataBase_StartSeason(void) {
    DayWork_GetManager();
    DayWork_StartSeason();
    Season_ClearTeamsPlayed();
    ModeMatch_Reset(ModeMatch_Get());
    ((L63AD_V68 *)DayWork_GetManager())->vf18(0);
}

extern s32 lbl_1_data_1565E4[];
struct Pad63B3E0 { char pad[0x34D0]; };
struct VObj63B3E0 : Pad63B3E0 { virtual void vf08(s32); };
extern "C" void SeasonDataBase_CopyStartingData(L63AD_Obj *arg0) {
    PlayerTables_CopyClubRosters(arg0->p44);
    SeasonDataBase_CopyRosterIds(arg0);
    arg0->p44->vf0C();
    ((L63AD_V8C *)Season_GetModeDataCopier())->vf00();
    ((L63AD_V8C *)Season_GetModeDataCopier())->vf04();
    SeasonDataBase_AssignPlayerTeams(arg0);
    PlayerTables_NoteExisting((char *)arg0->p44);
}

extern "C" void SeasonDataBase_CopyRosterIds(L63AD_Obj *arg0) {
    s32 n = Season_CountTeams();
    s32 o8;
    s32 o14;
    s32 i;
    i = 0;
    o8 = 0;
    o14 = 0;
    for (; i < n; i++) {
        s32 j;
        for (j = 0; j < 0x2c; j++) {
            u16 id = Roster_GetSlotPlayerId(*(char **)((char *)arg0->p44 + 8) + o8);
            *(u16 *)(arg0->vf4C() + o14 + 0x1F198) = id;
            o14 += 0x14;
            o8 += 8;
        }
    }
}

extern "C" void SeasonDataBase_AssignPlayerTeams(void *arg0) {
    s32 k;
    u8 buf[0x120];
    s32 it[2];
    s32 end[2];
    s32 tmp;
    s32 n;
    s32 a;
    s32 j;
    s32 v;
    ((VObj63B3E0 *)Roster_GetManager())->vf08(1);
    TeamIdList_Create(buf);
    n = Season_CountTeams();
    k = 0;
    while (k < n) {
        tmp = k;
        TeamIdList_Add(buf, &tmp);
        k++;
    }
    TeamIdList_Add(buf, ((u8 *)lbl_1_data_1565E4));
    for (TeamIdList_Begin(it, buf); TeamIdList_End(end, buf), TeamIdListIter_AreDifferent(it, end); TeamIdListIter_Next(it)) {
        a = *(s32 *)TeamIdListIter_GetItem(it);
        n = Roster_CountPlayers(a);
        for (j = 0; j < n; j++) {
            v = fn_1_107A00(a, j, 0x2c);
            Player_SetTeam((void *)(u16)v, a);
            ((VObj620834 *)Season_GetMode())->vf3C(a, (void *)(u16)v);
        }
    }
    TeamIdList_Destroy(buf, -1);
}

extern "C" void Roster_DeleteLostPlayers(void *);
extern "C" void Lineup_BuildAllTeams(void);
extern "C" void Rotation_BuildAllTeams(void *);
extern "C" void SpringCamp_PlaceTeams(void);
extern "C" void Season_UpdateRookies(void);
extern "C" void fn_1_63B6A4(void *);
/* Prepares the league for a new game: lineups, standings, rotations and the condition of the players. */
extern "C" void Season_SetupLeague(L63AD_Obj *arg0) {
    Roster_DeleteLostPlayers((char *)arg0->p44);
    Lineup_BuildAllTeams();
    Standings_FillAtStart();
    Rotation_BuildAllTeams(arg0);
    Rotation_ResetAllTeams();
    Condition_RollStartForms();
    TirednessRules_RefillAllEnergy();
    Condition_ClearAllFatigue();
    HeadToHead_ClearAll();
    AllStar_InitHostTeams();
    SpringCamp_PlaceTeams();
    Season_UpdateRookies();
    fn_1_63B6A4(arg0);
}
#pragma cplusplus reset

extern void SeasonFileLoader_Unload(void *);
/* Makes the order of the starting pitchers of every team and leaves their tactics as they come. */
void Rotation_BuildAllTeams(void *arg0) {
    s32 buf[2];
    s32 n;
    s32 i;
    buf[0] = 0;
    buf[1] = 0;
    n = Season_CountTeams();
    for (i = 0; i < n; i++) {
        Rotation_Build((void *)i);
        Team_SetTactics((void *)i, buf);
    }
}

#pragma cplusplus on
extern "C" void SeasonDataBase_AfterLoad(L63AD_Obj *arg0) {
    arg0->p44->vf0C();
    Rotation_ResetAllTeams();
    Season_ClearTeamsPlayed();
    ModeMatch_Reset(ModeMatch_Get());
    MessageQueue_SortById(SeasonMessage_GetQueue());
    arg0->flags4C = 0xE;
}

#pragma cplusplus on
extern "C" void SeasonDataBase_FreeFileLoader(void *p) {
    u8 *arg0 = (u8 *)p;
    if (((SeasonDataBase *)arg0)->unk48 != 0) {
        SeasonFileLoader_Unload(((SeasonDataBase *)arg0)->unk48);
    }
    if (((SeasonDataBase *)arg0)->unk48 != 0) {
        Task_Kill(((SeasonDataBase *)arg0)->unk48);
        ((SeasonDataBase *)arg0)->unk48 = 0;
    }
}
#pragma cplusplus reset

#pragma cplusplus reset

extern s32 lbl_1_data_1565E8[];
void fn_1_63B6A4(void *arg0) {
    u8 buf[0x120];
    s32 it[2];
    s32 end[2];
    s32 i;
    s32 n;
    s32 sum;
    s32 tmp;
    TeamIdList_Create(buf);
    n = Season_CountTeams();
    for (i = 0; i < n; i++) {
        tmp = i;
        TeamIdList_Add(buf, &tmp);
    }
    TeamIdList_Add(buf, ((u8 *)lbl_1_data_1565E8));
    sum = 0;
    for (TeamIdList_Begin(it, buf); TeamIdList_End(end, buf), TeamIdListIter_AreDifferent(it, end); TeamIdListIter_Next(it)) {
        sum += Roster_CountPlayers(*(s32 *)TeamIdListIter_GetItem(it));
    }
    Roster_GetManager();
    Roster_GetFreeIdCount();
    TeamIdList_Destroy(buf, -1);
}

u32 SeasonDataBase_IsLoaded(u8 *arg0) {
    return (((u32)((SeasonDataBase *)arg0)->unk4C) >> 1) & 1;
}

s32 SeasonDataBase_IsReady(void *p) {
    return ((SeasonDataBase *)p)->unk4C == 0xe;
}

/* the total of a list of sizes. FAKEMATCH: the original pool has a 0.0f here that no instruction reads (the printing of
   the list is gone from the game); that it was a percentage that starts at zero is a guess */
void fn_1_63B798(f32 *p, f32 v) {
    f32 percent = 0.0f;
    *p = v;
}

/* one line of the list: a name and its size, in KB from 1024 bytes on */
void fn_1_63B7A0(f32 *total, const char *name, f32 size) {
    f32 kb = size / 1024.0f;
    if (size > 1024.0f) {
        size = kb;
    }
}

/* one line of the list: a name, its size and how much of the total it is */
void fn_1_63B7B0(f32 *total, const char *name, f32 size) {
    f32 kb = size / 1024.0f;
    f32 percent = size / total[0] * 100.0f;
    if (size > 1024.0f) {
        size = kb;
    }
}

typedef struct GrowthTraitCheck {
    /* 0000 */ void *vtable;
} GrowthTraitCheck;
extern void *lbl_1_data_156670[];
void* GrowthTraitCheck_Create(void* arg0) {
    void* result = arg0;
    DeclineTraitCheck_Create(result);
    ((GrowthTraitCheck *)result)->vtable = ((u8 *)lbl_1_data_156670);
    return result;
}

extern void DeclineTraitCheck_Destroy(void *, int);
s32 GrowthTraitCheck_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        DeclineTraitCheck_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

extern void *GrowthTrait_GetRules(s32);
extern s32 Growth_HasTrait(s32, void *);
void *GrowthTraitCheck_CanGain(void *arg0, u8 arg1, void *arg2) {
    if (Growth_HasTrait(arg1, arg2) != 0) {
        return 0;
    }
    return DeclineTraitCheck_RunRules(arg0, GrowthTrait_GetRules(arg1), (s32)arg2, 0);
}

s32 Growth_GetTraitGrade(u8 arg0, void *arg1, s32 arg2) {
    u8 *row = ((u8 (*)[0x14])gGrowthTraits)[arg0];
    if (row[0x10] == 0) {
        return 0;
    }
    {
        s32 v = GrowthTrait_CallHas((s32 (**)(void *))row, arg0, arg1);
        if (arg2 != 0) {
            v = Math_LimitTop(v + 1, 1);
        }
        return v + 3;
    }
}

s32 GrowthTrait_CallHas(s32 (**arg0)(void *), s32 arg1, void *arg2) {
    return (*arg0)(arg2);
}

s32 Growth_HasTrait(s32 arg0, void *arg1) {
    return GrowthTrait_CallHas((s32 (**)(void *))((u8 (*)[0x14])gGrowthTraits)[arg0], arg0, arg1) >= 1;
}

s32 Growth_GiveTrait(u8 arg0, void *arg1, s32 arg2) {
    u8 *row = ((u8 (*)[0x14])gGrowthTraits)[arg0];
    s32 ret = 0;
    if (row[0x10] != 0) {
        s32 v = Math_LimitTop(GrowthTrait_CallHas((s32 (**)(void *))row, arg0, arg1) + 1, 1);
        ret = v + 3;
        GrowthTrait_CallSet((s32 (**)(void *, s32))row, arg0, arg1, v != 0);
    } else {
        GrowthTrait_CallSet((s32 (**)(void *, s32))row, arg0, arg1, arg2);
    }
    return ret;
}

s32 GrowthTrait_CallSet(s32 (**arg0)(void *, s32), s32 arg1, void *arg2, s32 arg3) {
    return arg0[1](arg2, arg3);
}

s32 Growth_PickRandomTrait(u16 arg0) {
    s32 base;
    s32 n;
    if (PlayerTable_IsPitcher() != 0) {
        base = 0x16;
        n = 0xB;
    } else {
        base = 0;
        n = 0x16;
    }
    return base + Random_GetBelow(n);
}

extern s32 fn_1_63BAE4(void *, s32);
extern s32 fn_1_63BAE4(void *, s32);
s32 fn_1_63BACC(u8 arg0) {
    return fn_1_63BAE4(((u8 (*)[0x14])gGrowthTraits)[arg0], arg0);
}
s32 fn_1_63BAE4(void *arg0, s32 arg1) {
    return ((s32 *)arg0)[3];
}

void *fn_1_63BAEC(char *arg0) {
    int c = SeasonPractice_GetKind();
    char *p = arg0 - 0x20;
    if (c != 5) {
        p = (char *)0x22;
    }
    return p;
}

void *ClubSet_Create(void *);
void *ImportPlaceList_Destroy(register void *arg0, register int arg1);
typedef struct ArrangeImport {
    /* 0000 */ u8 pad0[0x4];
    /* 0004 */ u8 obj4[0x10];
    /* 0014 */ u8 obj14[0xA0];
    /* 00B4 */ u8 objB4[0xA0];
    /* 0154 */ u8 obj154[0xA0];
    /* 01F4 */ u8 *unk1F4;
} ArrangeImport;
extern void* gArrangeImport[];
void *ArrangeImport_Create(void *arg0) {
    *(u32 *)arg0 = (u32)((u8 *)lbl_1_data_156920);
    ClubSet_Create(((ArrangeImport *)arg0)->obj4);
    ImportPlaceList_Create(((ArrangeImport *)arg0)->obj14);
    ImportPlaceList_Create(((ArrangeImport *)arg0)->objB4);
    IdList_Create(((ArrangeImport *)arg0)->obj154);
    *(u32 *)((u8 *)&((ArrangeImport *)arg0)->unk1F4) = 0;
    return arg0;
}

void *ImportPlaceList_Create(void *arg0) {
    ((ImportPlaceList *)arg0)->unk9C = (u32)((u8 *)lbl_1_data_156930);
    ImportPlaceList_Init(arg0);
    return arg0;
}

void *ImportPlaceList_Free(void *, int);
void *ImportPlaceList_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        ImportPlaceList_Free(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void *ArrangeImport_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        IdList_Destroy(((ArrangeImport *)arg0)->obj154, -1);
        ImportPlaceList_Destroy(((ArrangeImport *)arg0)->objB4, -1);
        ImportPlaceList_Destroy(((ArrangeImport *)arg0)->obj14, -1);
        ClubSet_Destroy(((ArrangeImport *)arg0)->obj4, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void *ArrangeImport_New(void) {
    VCls63D8C4 *p = (VCls63D8C4 *)Memory_New(0x1F8);
    if (p != 0) {
        p = (VCls63D8C4 *)ArrangeImport_Create(p);
    }
    gArrangeImport[0] = p;
    if (p != 0) {
        p->vf0C();
    }
    return gArrangeImport[0];
}
#pragma cplusplus reset
void ArrangeImport_Init(s32 arg0) {
    s32 i;
    s32 v;
    s32 out;
    ClubSet_Clear((void *)((s32)((ArrangeImport *)arg0)->obj4));
    for (i = 1; i <= 30; i++) {
        v = i;
        ClubSet_InsertEntry(&out, (void *)(arg0 + OFFSET_OF(ArrangeImport, obj4)), &v, &v);
    }
}

void Season_NoteArrangePlace(void *, int);
void ArrangeImport_AddExpansionPlace(void *, void *);
extern s32 Arrange_GetTeam(s32);
void* ArrangeImport_Get(void);
/* Gives the object that brings the Arrange teams into a new season. */
void* ArrangeImport_Get(void) {
    return gArrangeImport[0];
}

#pragma cplusplus on
extern "C" void ArrangeImport_Free(void) {
    VObj610A34 *p = (VObj610A34 *)gArrangeImport[0];
    if (p != 0) {
        if (p != 0) {
            p->vf08(1);
        }
        gArrangeImport[0] = 0;
    }
}
#pragma cplusplus reset

/* Puts a team made in Arrange in a place of a new season. */
void Season_AddArrangeTeam(void *arg0, u32 arg1, void *arg2_) {
    s32 arg2 = (s32)arg2_;
    s32 p;
    if ((u32)(arg1 - 0x21) <= 0x1f) {
        p = Arrange_GetTeam(arg1);
        Season_SetArrangeFlag(arg2, 1);
        Team_SetTactics((void *)arg2, (void *)(p + 0x39));
        Season_SetArrangeRecord((void *)arg2, p + 0x42);
        if ((u32)(arg2 - 0x1e) <= 1) {
            ArrangeImport_AddExpansionPlace(arg0, (void *)arg2);
        } else {
            Season_NoteArrangePlace(arg0, arg2);
        }
    }
}

extern void ImportPlaceList_Append(void *, void *);
extern u16 PackedPlayer_GetId(void);
extern u8 PackedPlayer_GetOrigin(void *);
extern s32 fn_1_63C5F4(u16, u8);
void ArrangeImport_RemoveClub(void *, void *);
/* Takes a club off the list of those that leave the league to make room for an Arrange team. */
void ArrangeImport_KeepClub(void *arg0, void *arg1) {
    void *local = arg1;
    ArrangeImport_RemoveClub(((ArrangeImport *)arg0)->obj4, &local);
}

/* Writes down that a place of the new season is for a team made in Arrange. */
void Season_NoteArrangePlace(void *arg0, int arg1) {
    int local = arg1;
    ImportPlaceList_Append((u8 *)arg0 + 0x14, &local);
}

void ImportPlaceList_Append(void *arg0, void *arg1) {
    ImportPlaceList_Push(arg0, arg1);
}

/* Notes that an Arrange team takes one of the two expansion places. */
void ArrangeImport_AddExpansionPlace(void *arg0, void *arg1) {
    void *local = arg1;
    ImportPlaceList_Append(((ArrangeImport *)arg0)->objB4, &local);
}

/* Season start, after every team has its place (Season_AddArrangeTeam / ArrangeImport_KeepClub): each Arrange team in a place 0-29 takes
   the players of one MLB team that left, in order; one in the expansion places 0x1E / 0x1F gets the default
   rosters 0x41 / 0x42. ArrangeImport_CopyPlayers copies them. */
int ClubSet_IsEmpty();
int ImportPlaceList_IsEmpty();
void ClubSet_GetEndPosition();
int ClubSet_ArePositionsDifferent();
int ImportPlaceIter_NotEqual();
void ArrangeImport_CopyPlayers();
void *ImportPlaceIter_Get();
void ImportPlaceList_Begin();
void ImportPlaceIter_Next();
void ImportPlaceList_End();
typedef struct ArrangeSwap {
    u8 unk0[4];
    u8 replaced[0x10];           /* +0x04: set of the MLB teams not entered (ArrangeImport_KeepClub takes them out) */
    u8 teams[0xA0];              /* +0x14: places 0-29 given to an Arrange team (Season_NoteArrangePlace) */
    u8 expansion[0x10];          /* +0xB4: places 0x1E / 0x1F given to an Arrange team (ArrangeImport_AddExpansionPlace) */
} ArrangeSwap;
/* When a season is created, gives each Arrange team the place of a club that leaves and brings its players. */
void Season_BringArrangePlayers(ArrangeSwap *arg0) {
    s32 pos[2];
    s32 cur[2];
    s32 last[2];
    int it;
    int end;
    s32 *team;
    s32 code;

    if (!ClubSet_IsEmpty(arg0->replaced)) {
        ClubSet_GetFirstPosition(&it, arg0->replaced);
        ImportPlaceList_Begin(pos, arg0->teams);
        while (ClubSet_GetEndPosition(&end, arg0->replaced), ClubSet_ArePositionsDifferent(&it, &end)) {
            team = ImportPlaceIter_Get(pos);
            ArrangeImport_CopyPlayers(arg0, *(s32 *)ClubSet_GetNodeAtPosition(&it), *team);
            ClubSet_AdvancePosition(&it);
            ImportPlaceIter_Next(pos);
        }
    }
    if (!ImportPlaceList_IsEmpty(arg0->expansion)) {
        ImportPlaceList_Begin(cur, arg0->expansion);
        while (ImportPlaceList_End(last, arg0->expansion), ImportPlaceIter_NotEqual(cur, last)) {
            team = ImportPlaceIter_Get(cur);
            code = 0x42;
            if (*team == 0x1E) {
                code = 0x41;
            }
            ArrangeImport_CopyPlayers(arg0, code, *(s32 *)ImportPlaceIter_Get(cur));
            ImportPlaceIter_Next(cur);
        }
    }
}

int ImportPlaceIter_NotEqual(void) {
    return !ImportPlaceIter_Equal();
}

typedef struct ImportPlaceIter {
    /* 0000 */ s32 unk0;
    /* 0004 */ u32 unk4;
} ImportPlaceIter;
extern int ImportPlaceIter_Equal();
int ImportPlaceIter_Equal(void *arg0, void *arg1) {
    u32 first = ((ImportPlaceIter *)arg0)->unk4;
    int result = 0;
    if (first == *(u32 *)((u8 *)arg1 + 4) &&
        *(u32 *)arg0 == *(u32 *)arg1) {
        result = 1;
    }
    return result;
}

void ImportPlaceIter_Set(void *arg0, s32 arg1, s32 arg2);
void ImportPlaceList_Begin(void *arg0, s32 arg1) {
    ImportPlaceIter_Set(arg0, 0, arg1);
}

void ImportPlaceIter_Set(void *arg0, s32 arg1, s32 arg2) {
    ((ImportPlaceIter *)arg0)->unk0 = arg1;
    *(s32 *)&((ImportPlaceIter *)arg0)->unk4 = arg2;
}

extern void *ImportPlaceList_GetAt(void *, void *);
void *ImportPlaceIter_Get();
void *ImportPlaceIter_Get(void *arg0) {
    register void *base = arg0;
    register void *field = ((void *)((ImportPlaceIter *)arg0)->unk4);
    register void *value = ((void *)((ImportPlaceIter *)base)->unk0);
    return ImportPlaceList_GetAt(field, value);
}

void ImportPlaceIter_Next(s32 *arg0) {
    *arg0 += 1;
}

int ImportPlaceList_IsEmpty(void) {
    return !ImportPlaceList_GetSize();
}

int ImportPlaceList_GetCount(int *arg0);
int ImportPlaceList_GetSize(int *arg0) {
    return ImportPlaceList_GetCount(arg0);
}

void ImportPlaceList_End(void *, void *);
void ImportPlaceList_End(void *arg0, void *arg1) {
    ImportPlaceIter_Set(arg0, ImportPlaceList_GetSize(arg1), (s32)arg1);
}

/* Season block (Season_GetData): the player records and the team rosters. */
#include "game/season/season_data_data.h"
/* One imported Arrange team (Arrange_GetTeam). */
/* Built by ArrangeImport_Create (0x1F8 bytes). */
/* Set of slot indices (ImportRotationMap_Create / ImportRotationMap_Destroy): vtable + tree. */
typedef struct IdSet { void *vtable; D8008_Tree tree; } IdSet;
extern SeasonData *Season_GetData(void);
extern u16 Player_GetSavedNameLetter(void *, s32);
extern void Player_Pack(void *, void *);
extern void Player_GetRoleSettings(void *, void *);
extern s32 Contract_CalcSalaryByValue(void *, s32);
extern s32 lbl_1_data_156918[];
void *ImportRotationMap_Create(void *);
void *ImportRotationMap_Destroy(void *, int);
void ImportRotationMap_Insert(void *, void *, void *, void *);
int ImportRotationMap_IsEmpty(void *);
void ImportRotationMap_Find(void *, void *, void *);
void ImportRotationMap_GetEnd(void *, void *);
int ImportRotationMap_ArePositionsDifferent(void *, void *);
int *ImportRotationMap_CopyPosition(int *, int *);
void ImportRotationMap_RemoveAt(u8 *, int *);
s32 fn_1_63C530(void *);
void ArrangeImport_CopyLineup(char *, void *, int);

/* Puts an Arrange team into Season mode: player records, roster slots and the batting order. */
#pragma use_lmw_stmw on
/* Copies the players of an Arrange team into the league, in the place of a club. */
void ArrangeImport_CopyPlayers(ArrangeLoader *arg0, s32 arg1, s32 team) {
    s32 i;
    int it;
    int inserted;
    s32 key;
    s32 value;
    int end;
    int copy;
    u64 slot;
    IdSet set;
    PackedPlayer rec;
    s32 order;
    void *src;
    RosterSlot *dst;
    u64 *def;
    u16 id;
    s32 idx;
    PackedPlayer *pl;
    void *obj;
    s32 n;
    s32 j;

    ImportRotationMap_Create(&set);
    arg0->team = (ArrangeTeam *)Arrange_GetTeam(Season_GetClubId(team));
    for (j = 0; j < arg0->team->orderCount; j++) {
        key = value = arg0->team->order[j];
        ImportRotationMap_Insert(&inserted, &set, &key, &value);
    }
    obj = Season_GetLeagueData();
    Season_SetTeamClub(obj, team, arg0->team->unk2);
    order = 0;
    n = 0;
    fn_1_86644(arg0->ids);
    for (i = 0; i < 40; i++) {
        memset(&slot, 0, 8);
        memset(&rec, 0, 0xB0);
        List_AddPlayerId(arg0->ids, &(*(u16 *)lbl_1_data_156918));
        src = &arg0->team->players[i];
        if (Player_GetSavedNameLetter(src, 0) == 0xFFFF) {
            break;
        }
        n++;
        Player_Pack(&rec, src);
        Player_GetRoleSettings(&slot, src);
        dst = &Season_GetData()->rosters[team * 44 + i];
        if (Season_IsExpansionPlace(team) != 0) {
            id = Roster_GetSlotPlayerId(&Season_GetData()->rosters[team * 44 + i]);
        } else {
            def = &lbl_1_bss_13434[i + (arg1 - 1) * 40];
            if (Roster_GetSlotPlayerId(def) == 0) {
                id = Roster_AddArrangePlayer(Roster_GetManager(), (u16 *)&slot, &rec);
            } else {
                id = Roster_GetSlotPlayerId(def);
            }
        }
        idx = 0;
        if (id >= 1 && id <= 1300) {
            idx = id - 1;
            id = idx + 7001;
        } else if (id >= 7001 && id <= 9000) {
            idx = id - 7001;
        }
        Roster_SetSlotPlayerId((u16 *)&slot, id);
        memcpy(dst, &slot, 8);
        pl = &Season_GetData()->players[idx];
        PackedPlayer_SetId((u16 *)&rec, id);
        memcpy(pl, &rec, 0xB0);
        PackedPlayer_SetOrigin(pl, Player_GetOrigin(src));
        if (fn_1_63C530(src) == 0) {
            Player_ClearSeasonData((void *)id);
            Contract_SetSalary((void *)id, Contract_CalcSalaryByValue((void *)id, 0));
            Contract_SetYears((void *)id, (u8)(Random_GetBelow(4) + 1));
        }
        Player_SetSourceId((void *)id, Player_GetId(src));
        *(u16 *)fn_1_87FE8(arg0->ids, (s32)i) = id;
        if (ImportRotationMap_IsEmpty(&set) == 0) {
            ImportRotationMap_Find(&it, &set, &i);
            ImportRotationMap_GetEnd(&end, &set);
            if (ImportRotationMap_ArePositionsDifferent(&it, &end) != 0) {
                Rotation_SetPitcher((void *)team, id, order++);
                ImportRotationMap_RemoveAt((u8 *)&set, ImportRotationMap_CopyPosition(&copy, &it));
            }
        }
    }
    for (; n < 44; n++) {
        memset(&Season_GetData()->rosters[team * 44 + n], 0, 8);
    }
    ArrangeImport_CopyLineup((char *)arg0, (void *)team, 0);
    ArrangeImport_CopyLineup((char *)arg0, (void *)team, 1);
    ImportRotationMap_Destroy(&set, -1);
}
#pragma use_lmw_stmw reset

int ImportRotationMap_ArePositionsDifferent(void *arg0, void *arg1) {
    return !ImportRotationMap_ArePositionsEqual(arg0, arg1);
}

int ImportRotationMap_ArePositionsEqual(void *arg0, void *arg1) {
    return *(s32 *)arg0 == *(s32 *)arg1;
}

int *ImportRotationMap_CopyPosition(int *arg0, int *arg1) {
    *arg0 = *arg1; return arg0;
}

s32 fn_1_63C530(void *arg0) {
    u16 a = Player_GetId(arg0);
    return fn_1_63C5F4(a, Player_GetOrigin(arg0));
}

s32 fn_1_63C580(void *arg0) {
    u16 a;
    u16 b;
    a = PackedPlayer_GetId();
    if (a == 0) {
        return 0;
    }
    b = ((u16 (*)(u16))Player_GetSourceId)(a);
    if (b == 0) {
        return 0;
    }
    return fn_1_63C5F4(b, PackedPlayer_GetOrigin(arg0));
}

s32 fn_1_63C5F4(u16 arg0, u8 arg1) {
    if (arg1 != 1) {
        return 0;
    }
    return fn_1_19F1C4(arg0, arg1);
}

void ArrangeImport_CopyLineup(char *arg0, void *arg1, int arg2) {
    L63C6_Dst buf;
    int i;
    for (i = 0; i < 9; i++) {
        if (arg2 != 0) {
            ArrangeImport_ConvertLineupRow(arg0, &buf, ((ArrangeImport *)arg0)->unk1F4 + i * 3 + 3, arg2);
            Lineup_SetSavedRowWithoutDh(arg1, i, &buf);
        } else {
            ArrangeImport_ConvertLineupRow(arg0, &buf, ((ArrangeImport *)arg0)->unk1F4 + i * 3 + 0x1E, arg2);
            Lineup_SetSavedRowWithDh(arg1, i, &buf);
        }
    }
}

void ArrangeImport_ConvertLineupRow(char *arg0, L63C6_Dst *arg1, u8 *__restrict arg2, int arg3) {
    u16 id;
    if (arg3 == 0 && arg2[1] == 1) {
        id = 0;
    } else {
        id = *(u16 *)fn_1_87FE8(((ArrangeImport *)arg0)->obj154, (s32)arg2[0]);
    }
    arg1->a = arg2[1]; arg1->b = arg2[2]; arg1->id = id;
}

void *ImportRotationMap_Create(void *arg0) {
    *(void **)arg0 = ((u8 *)lbl_1_data_156954);
    ImportRotationTree_Init((char *)arg0 + 4);
    return arg0;
}

void *ImportRotationMap_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_156954);
        ImportRotationMap_Clear(arg0);
        ImportRotationTree_Destroy((s32)((char *)arg0 + 4), -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

int ImportRotationMap_IsEmpty(void *arg0) {
    return !ImportRotationMap_GetCount(arg0);
}

void ImportRotationMap_Insert(void *arg0, void *arg1, void *arg2, void *arg3) {
    ImportRotationMap_SetPosition((int *)arg0, (int)ImportRotationTree_Insert((struct D8008_Tree *)((char *)arg1 + 4), arg2, arg3));
}

void ImportRotationMap_SetPosition(int *, int);
void ImportRotationTree_Clear(void *);
D8008_Node *ImportRotationTree_Find(D8008_Tree *tree, void *key);
void ClubSet_RemoveAtPosition(void *, int *);
void ImportRotationMap_RemoveAt(u8 *, int *);
void ImportRotationTree_Remove(void *, int);
void ImportRotationMap_RemoveAt(u8 *arg0, int *arg1)
{
    ImportRotationTree_Remove(arg0 + 4, ImportRotationMap_GetNodeAtPosition(arg1));
}

void ImportRotationMap_Clear(void *arg0) {
    ImportRotationTree_Clear((char *)arg0 + 4);
}

void ImportRotationMap_GetEnd(void *arg0, void *arg1) {
    ImportRotationMap_SetPosition(arg0, 0);
}

void ImportRotationMap_Find(void *arg0, void *arg1, void *arg2) {
    ImportRotationMap_SetPosition((int *)arg0, (int)ImportRotationTree_Find((D8008_Tree *)((char *)arg1 + 4), arg2));
}

int ClubSet_IsEmpty(void) {
    return !ClubSet_GetCount();
}

#pragma dont_inline on
/* Removes a club from the set of those that leave the league. */
void ArrangeImport_RemoveClub(void *arg0, void *arg1) {
    s32 it;
    s32 end;
    s32 tmp;
    ClubSet_FindPosition(&it, arg0, arg1);
    ClubSet_GetEndPosition(&end, arg0);
    if (ClubSet_ArePositionsDifferent(&it, &end)) {
        ClubSet_RemoveAtPosition(arg0, (int *)ClubSet_CopyPosition(&tmp, &it));
    }
}
#pragma dont_inline reset

extern void *lbl_1_data_15693C[];
void *ImportPlaceList_Init(void *);
void *ImportPlaceList_InitBlock(void *);
void *ImportPlaceList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_15693C);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    ImportPlaceList_InitBlock(((ImportPlaceList *)arg0)->obj10);
    return arg0;
}

int ImportPlaceList_Clear(void *);
void *ImportPlaceList_DestroyBlock(void *, s32);
void *ImportPlaceList_Free(void *arg0, int arg1) {
    if (arg0 != 0) {
        ((ImportPlaceList *)arg0)->vtable = ((u8 *)lbl_1_data_15693C);
        ImportPlaceList_Clear(arg0);
        *(int *)(((char *)((ImportPlaceList *)arg0)->unk18) + 4) = 0;
        *(int *)((u8 *)&((ImportPlaceList *)arg0)->unk18) = 0;
        ImportPlaceList_DestroyBlock(((ImportPlaceList *)arg0)->obj10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
int ImportPlaceList_Push(void *__restrict a0, void *__restrict a1) {
    s32 *__restrict arg0 = (s32 *)a0;
    s32 *__restrict arg1 = (s32 *)a1;
    s32 n;
    s32 t;
    ((s32 *)arg0[6])[arg0[3] + 3] = *arg1;
    n = arg0[3];
    t = arg0[1];
    arg0[3] = n + 1;
    arg0[1] = t + 1;
    if (arg0[3] >= 0x20) {
        ImportPlaceList_AddBlock(arg0);
    }
    return 1;
}
#pragma cplusplus reset
void *ImportPlaceList_GetAt(void *arg0, void *arg1) {
    u32 idx = (u32)arg1;
    u32 n = idx >> 5;
    u32 off = idx & 0x1F;
    char *node = (char *)arg0 + OFFSET_OF(ImportPlaceList, obj10);
    u32 i;
    for (i = 0; i < n; i++) {
        node = (char *)((ListBlock *)node)->next;
    }
    return node + off * 4 + OFFSET_OF(ListBlock, items);
}

int ImportPlaceList_GetCount(int* arg0) {
    return arg0[1];
}

#pragma cplusplus on
extern "C" int ImportPlaceList_Clear(void *arg0) {
    VObj08 *p;
    *(s32 *)(((char *)((ImportPlaceList *)arg0)->unk18) + 4) = 0;
    *(s32 *)((u8 *)&((ImportPlaceList *)arg0)->unk18) = 0;
    p = ((VObj08 *)((ImportPlaceList *)arg0)->unk14);
    if (p != 0) {
        p->vf08(1);
    }
    ((ImportPlaceList *)arg0)->unk18 = ((ImportPlaceList *)arg0)->obj10;
    ((ImportPlaceList *)arg0)->unk14 = ((ImportPlaceList *)arg0)->obj10;
    ((ImportPlaceList *)arg0)->unk4 = 0;
    ((ImportPlaceList *)arg0)->unk8 = 1;
    ((ImportPlaceList *)arg0)->unkC = 0;
    return 1;
}
#pragma cplusplus reset

int ImportPlaceList_AddBlock(void *arg0) {
    void *node = (void *)Memory_NewInHeap(0x8c, 1);
    if (node != 0) {
        node = ImportPlaceList_InitBlock(node);
    }
    if (node == 0) {
        return 0;
    }
    (*(void **)&((ListBlock *)node)->prev) = ((ImportPlaceList *)arg0)->unk18;
    (*(void **)&((ListBlock *)node)->next) = ((ImportPlaceList *)arg0)->obj10;
    *(void **)((char *)((ImportPlaceList *)arg0)->unk18 + 4) = node;
    ((ImportPlaceList *)arg0)->unk18 = node;
    ((ImportPlaceList *)arg0)->unk8 += 1;
    ((ImportPlaceList *)arg0)->unkC = 0;
    return 1;
}

extern void *lbl_1_data_156948[];
void *ImportPlaceList_InitBlock(void *arg0) {
    ((ImportPlaceList *)arg0)->vtable = ((u32 *)lbl_1_data_156948);
    ((ImportPlaceList *)arg0)->unk8 = (s32)arg0;
    ((ImportPlaceList *)arg0)->unk4 = (s32)arg0;
    return arg0;
}

#pragma cplusplus on
extern "C" void *ImportPlaceList_DestroyBlock(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObj610A34 *obj = *(VObj610A34 **)((u8 *)&((ImportPlaceList *)arg0)->unk4);
        ((ImportPlaceList *)arg0)->vtable = ((u32 *)lbl_1_data_156948);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(VObj610A34 **)((u8 *)&((ImportPlaceList *)arg0)->unk4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

int ImportRotationMap_GetNodeAtPosition(int* arg0) {
    return *arg0;
}

void ImportRotationMap_SetPosition(int* arg0, int arg1) {
    *arg0 = arg1;
}

void ImportRotationTree_Init(void *arg0) {
    ((ImportRotationTree *)arg0)->unk0 = 0;
    ((ImportRotationTree *)arg0)->unk4 = 0;
}

extern void ImportRotationTree_Clear(void *);
s32 ImportRotationTree_Destroy(s32 arg0, int arg1);
s32 ImportRotationTree_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        ImportRotationTree_Clear((void *)arg0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

int ImportRotationTree_IsLess(void *, void *, void *);
D8008_Node *ImportRotationTree_InitNode(D8008_Node *, s32 *, s32 *, s32, D8008_Node *, D8008_Node *, D8008_Node *);
void ImportRotationTree_SplitNode(D8008_Tree *tree, D8008_Node *node);
void ImportRotationTree_Rebalance(D8008_Tree *tree, D8008_Node *node);

#pragma use_lmw_stmw on
void *ImportRotationTree_Insert(D8008_Tree *tree, s32 *key, s32 *value)
{
    D8008_Node *parent = 0;
    D8008_Node *node = tree->root;
    while (node != 0) {
        parent = node;
        if (ImportRotationTree_IsLess(&tree->cmp, node, key)) {
            node = node->unk14;
        } else if (ImportRotationTree_IsLess(&tree->cmp, key, node)) {
            node = node->unk10;
        } else {
            return 0;
        }
    }
    node = (D8008_Node *)Memory_NewInHeap(0x18, 1);
    if (node != 0) {
        node = ImportRotationTree_InitNode(node, key, value, 1, 0, 0, 0);
    }
    if (parent == 0) {
        tree->root = node;
    } else if (ImportRotationTree_IsLess(&tree->cmp, parent, node)) {
        parent->unk14 = node;
        node->unkC = parent;
        if (parent->unk10 != 0 && parent->unk10->unk8 == 1) {
            ImportRotationTree_SplitNode(tree, parent);
        }
        if (parent->unk8 == 1) {
            ImportRotationTree_Rebalance(tree, node);
        }
    } else {
        parent->unk10 = node;
        node->unkC = parent;
        if (parent->unk14 != 0 && parent->unk14->unk8 == 1) {
            ImportRotationTree_SplitNode(tree, parent);
        }
        if (parent->unk8 == 1) {
            ImportRotationTree_Rebalance(tree, node);
        }
    }
    tree->root->unk8 = 0;
    tree->unk4++;
    return node;
}

extern D8008_Node *ImportRotationTree_Find(D8008_Tree *, void *);
extern D8008_Node *ImportRotationTree_GetPrevious(D8008_Node *);
void ImportRotationTree_Remove(void *arg0, int key) {
    D8008_Node *node;
    D8008_Tree *tree = (D8008_Tree *)arg0;
    D8008_Node *parent;
    D8008_Node *succ;
    D8008_Node *child;
    node = ImportRotationTree_Find(tree, (void *)key);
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
            succ = ImportRotationTree_GetPrevious(node);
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
        Memory_Delete(node);
    }
}

void ImportRotationTree_Clear(void *arg0) {
    D8008_Tree *tree = (D8008_Tree *)arg0;
    if (tree->root != 0) {
        ImportRotationTree_FreeNodes(tree, tree->root);
        tree->root = 0;
        tree->unk4 = 0;
    }
}

#pragma use_lmw_stmw reset

D8008_Node *ImportRotationTree_Find(D8008_Tree *tree, void *key) {
    D8008_Node *node = tree->root;
    while (node != 0) {
        if (ImportRotationTree_IsLess(&tree->cmp, node, key)) {
            node = node->unk14;
        } else if (ImportRotationTree_IsLess(&tree->cmp, key, node)) {
            node = node->unk10;
        } else {
            return node;
        }
    }
    return 0;
}

void ImportRotationTree_SplitNode(D8008_Tree *tree, D8008_Node *node)
{
    node->unk10->unk8 = 0;
    node->unk14->unk8 = 0;
    if (node != tree->root) {
        node->unk8 = 1;
        if (node->unkC->unk8 == 1) {
            ImportRotationTree_Rebalance(tree, node);
        }
    }
}
extern void DeclineTrait_SetSafePitch(void *, s32);
extern s32 Ability_HasSafePitchById_5FCA40(void *);
extern void DeclineTrait_SetHeavyBall(void *, s32);
extern s32 Ability_HasHeavyBallById_5FCA88(void *);
extern void DeclineTrait_SetQuickRelease(void *, s32);
extern s32 DeclineTrait_GetQuickRelease(void *);
extern void DeclineTrait_SetGreatCatcher(void *, s32);
extern s32 Ability_HasGreatCatcherById_5FCAFC(void *);
extern void DeclineTrait_SetGoodCatcher(void *, s32);
extern s32 Ability_HasGoodCatcherById_5FCB44(void *);
extern void DeclineTrait_SetHeadfirstSlide(void *, s32);
extern s32 DeclineTrait_HasHeadfirstSlide(void *);
extern void DeclineTrait_SetGreatInfieldHitter(void *, s32);
extern s32 Ability_HasGreatInfieldHitterById_5FCBD4(void *);
extern void DeclineTrait_SetInfieldHitter(void *, s32);
extern s32 Ability_HasInfieldHitterById_5FCC1C(void *);
extern void DeclineTrait_SetBuntMaster(void *, s32);
extern s32 Ability_HasBuntMasterById_5FCC64(void *);
extern void DeclineTrait_SetBunter(void *, s32);
extern s32 Ability_HasBunterById_5FCCAC(void *);
void * gArrangeImport[1];

void ImportRotationTree_Rebalance(D8008_Tree *tree, D8008_Node *node)
{
    typedef struct Link {
        s32 key;
        s32 value;
        s32 color;
        struct Link *parent;
    } Link;
    static D8008_Node *a[3];
    static D8008_Node *b[4];
    D8008_Node *great = (D8008_Node *)((Link *)node)->parent->parent->parent;

    if (node->unkC->unk10 == node && node->unkC->unkC->unk10 == node->unkC) {
        a[0] = node;
        a[1] = node->unkC;
        a[2] = node->unkC->unkC;
        b[0] = node->unk10;
        b[1] = node->unk14;
        b[2] = node->unkC->unk14;
        b[3] = node->unkC->unkC->unk14;
    } else if (node->unkC->unk14 == node && node->unkC->unkC->unk14 == node->unkC) {
        a[0] = node->unkC->unkC;
        a[1] = node->unkC;
        a[2] = node;
        b[0] = node->unkC->unkC->unk10;
        b[1] = node->unkC->unk10;
        b[2] = node->unk10;
        b[3] = node->unk14;
    } else if (node->unkC->unk14 == node) {
        a[0] = node->unkC;
        a[1] = node;
        a[2] = node->unkC->unkC;
        b[0] = node->unkC->unk10;
        b[1] = node->unk10;
        b[2] = node->unk14;
        b[3] = node->unkC->unkC->unk14;
    } else {
        a[0] = node->unkC->unkC;
        a[1] = node;
        a[2] = node->unkC;
        b[0] = node->unkC->unkC->unk10;
        b[1] = node->unk10;
        b[2] = node->unk14;
        b[3] = node->unkC->unk14;
    }
    if (great != 0) {
        if (great->unk10 == node->unkC->unkC) {
            great->unk10 = a[1];
        } else {
            great->unk14 = a[1];
        }
    } else {
        tree->root = a[1];
    }
    a[1]->unk10 = a[0];
    a[1]->unk14 = a[2];
    a[1]->unkC = great;
    if (great != 0) {
        a[1]->unk8 = 1;
    } else {
        a[1]->unk8 = 0;
    }
    a[0]->unk10 = b[0];
    a[0]->unk14 = b[1];
    a[0]->unkC = a[1];
    a[0]->unk8 = 0;
    a[2]->unk10 = b[2];
    a[2]->unk14 = b[3];
    a[2]->unkC = a[1];
    a[2]->unk8 = 0;
    if (b[0] != 0) b[0]->unkC = a[0];
    if (b[1] != 0) b[1]->unkC = a[0];
    if (b[2] != 0) b[2]->unkC = a[2];
    if (b[3] != 0) b[3]->unkC = a[2];
    if (great != 0 && great->unk8 == 1) {
        ImportRotationTree_Rebalance(tree, a[1]);
    }
}

void ImportRotationTree_FreeNodes(D8008_Tree *tree, D8008_Node *node)
{
    if (node->unk10 != 0) {
        ImportRotationTree_FreeNodes(tree, node->unk10);
    }
    if (node->unk14 != 0) {
        ImportRotationTree_FreeNodes(tree, node->unk14);
    }
    Memory_Delete(node);
}

int ImportRotationMap_GetCount(void *arg0) {
    return ImportRotationTree_GetCount((int *)((char *)arg0 + 4));
}

int ClubSet_GetCount(void *arg0) {
    return ClubSet_GetTreeCount((int *)((char *)arg0 + 4));
}

#pragma use_lmw_stmw on
D8008_Node *ImportRotationTree_InitNode(D8008_Node *arg0, s32 *arg1, s32 *arg2, s32 arg3, D8008_Node *arg4, D8008_Node *arg5, D8008_Node *arg6) {
    ImportRotationTree_SetPair(arg0, (const u16 *)arg1, arg2);
    ((ImportRotationTree *)arg0)->unk8 = arg3;
    ((D8008_Node *)arg0)->unkC = arg4;
    arg0->unk10 = arg5;
    arg0->unk14 = arg6;
    return arg0;
}

#pragma use_lmw_stmw reset
D8008_Node *ImportRotationTree_GetPrevious(D8008_Node *node) {
    D8008_Node *p = node->unk10;
    if (p != 0) {
        while (p->unk14 != 0) p = p->unk14;
    } else {
        while ((p = ((D8008_Node *)node)->unkC) != 0 && p->unk10 == node) node = p;
    }
    return p;
}

void *ImportRotationTree_SetPair(void *arg0, const u16 *__restrict arg1, const s32 *__restrict arg2) {
    ((ImportRotationTree *)arg0)->unk0 = *(const s32 *)arg1;
    ((ImportRotationTree *)arg0)->unk4 = *arg2;
    return arg0;
}

int ImportRotationTree_IsLess(void *unused, void *a, void *b) {
    return *(s32 *)a < *(s32 *)b;
}

int ClubSet_GetTreeCount(int* arg0) {
    return arg0[1];
}

int ImportRotationTree_GetCount(int* arg0) {
    return arg0[1];
}

u8 PitchSlot_GetForType(u8 idx, s32 flag) {
    u8 x = gPitchTypeSlots[idx];
    if (flag == 0) {
        return x;
    }
    if (x >= 2 && x <= 6) {
        x = 8 - x;
    }
    if (x >= 8 && x <= 12) {
        x = 20 - x;
    }
    return x;
}

u8 PitchSlot_GetSecondForType(u8 idx, s32 flag) {
    u8 x = gPitchTypeSlots[idx];
    if (flag != 0) {
        if (x >= 2 && x <= 6) {
            x = 8 - x;
        }
        if (x >= 8 && x <= 12) {
            x = 20 - x;
        }
    }
    return x + 6;
}

u8 PitchSlot_Mirror(u8 x) {
    if (x >= 2 && x <= 6) {
        x = 8 - x;
    }
    if (x >= 8 && x <= 12) {
        x = 20 - x;
    }
    return x;
}

extern u8 Player_GetPitchType(void *, u8);
extern void Season_NoteArrangePlace(void *, int);
extern void ArrangeImport_AddExpansionPlace(void *, void *);
u8 PitchSlot_MirrorForHand(u8 x, u8 *p) {
    if (p[0x6F] == 1) {
        if (x >= 2 && x <= 6) {
            x = 8 - x;
        }
        if (x >= 8 && x <= 12) {
            x = 20 - x;
        }
    }
    return x;
}

u8 PitchSlot_HasPitch(u8 a, void *b) {
    if (Player_GetPitchType(b, a) == 0 || Player_GetPitchType(b, a) == 1 || Player_GetPitchLevel(b, a) == 0) {
        return 0;
    }
    return 1;
}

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

#pragma cplusplus on
#pragma use_lmw_stmw on

const u8 gPitchTypeSlots[32] = {
    0, 1, 1, 2, 2, 2, 3, 3, 3, 3, 3, 3, 4, 4, 4, 4, 4, 4, 4, 4, 5, 5, 5, 6, 6, 6, 1, 1, 1, 0, 0, 0
};

s32 lbl_1_data_1565E4[1] = { 32 };
s32 lbl_1_data_1565E8[4] = { 32, 0, 0, 0 };
void *lbl_1_data_1565F8[30] = {
    0, 0, (void *)SeasonDataBase_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)SeasonDataBase_Update, (void *)SeasonDataBase_Release,
    (void *)SeasonDataBase_AfterLoad, (void *)fn_1_63AC80, (void *)fn_1_63AF20, (void *)SeasonDataBase_StepWaitReady, (void *)SeasonDataBase_StepLoadFiles,
    (void *)SeasonDataBase_StepWaitFiles, (void *)fn_1_63ADCC, (void *)fn_1_63AE48, (void *)SeasonDataBase_StepMarkLoaded, (void *)SeasonDataBase_ConnectTables,
    (void *)SeasonDataBase_ClearRecords, (void *)SeasonDataBase_CopyStartingData, (void *)Season_SetupLeague, (void *)SeasonDataBase_StartSeason, 0,
    (void *)SeasonDataBase_DescribeParts, 0, 0, 0, 0, 0, 0, 0
};
void *lbl_1_data_156670[4] = { 0, 0, (void *)GrowthTraitCheck_Destroy, 0 };
void *gGrowthTraits[166] = {
    (void *)PlayerTable_HasHitForAvgTrait, (void *)PlayerTable_SetHitForAvgTrait, 0, (void *)0x12, 0,
    (void *)PlayerTable_HasPowerHitterTrait, (void *)PlayerTable_SetPowerHitterTrait, (void *)0x1, (void *)0x13, 0,
    (void *)PlayerTable_HasSprayHitterTrait, (void *)PlayerTable_SetSprayHitterTrait, (void *)0x2, (void *)0x14, 0,
    (void *)PlayerTable_HasOppositeFieldTrait, (void *)PlayerTable_SetOppositeFieldTrait, (void *)0x3, (void *)0x15, 0,
    (void *)PlayerTable_HasHotHitterTrait, (void *)PlayerTable_SetHotHitterTrait, (void *)0x4, (void *)0x16, 0,
    (void *)PlayerTable_HasToughOutTrait, (void *)PlayerTable_SetToughOutTrait, (void *)0x5, (void *)0x17, 0, (void *)Ability_HasBunterById_5FCCAC,
    (void *)DeclineTrait_SetBunter, (void *)0x6, (void *)0x18, 0, (void *)Ability_HasBuntMasterById_5FCC64, (void *)DeclineTrait_SetBuntMaster, (void *)0x7,
    (void *)0x19, 0, (void *)Ability_HasInfieldHitterById_5FCC1C, (void *)DeclineTrait_SetInfieldHitter, (void *)0x8, (void *)0x1a, 0, (void *)Ability_HasGreatInfieldHitterById_5FCBD4,
    (void *)DeclineTrait_SetGreatInfieldHitter, (void *)0x9, (void *)0x1b, 0, (void *)PlayerTable_HasFirstPitchTrait, (void *)PlayerTable_SetFirstPitchTrait,
    (void *)0xa, (void *)0x1d, 0, (void *)PlayerTable_HasTableSetterTrait, (void *)PlayerTable_SetTableSetterTrait,
    (void *)0xb, (void *)0x1e, 0, (void *)PlayerTable_HasRallyHitterTrait, (void *)PlayerTable_SetRallyHitterTrait, (void *)0xc,
    (void *)0x22, 0, (void *)PlayerTable_HasPinchHitterTrait, (void *)PlayerTable_SetPinchHitterTrait, (void *)0xd, (void *)0x23, 0,
    (void *)DeclineTrait_HasHeadfirstSlide, (void *)DeclineTrait_SetHeadfirstSlide, (void *)0xe, (void *)0x2d, 0,
    (void *)PlayerTable_HasIntimidatingHitterTrait, (void *)PlayerTable_SetIntimidatingHitterTrait, (void *)0xf, (void *)0x24, 0,
    (void *)PlayerTable_HasLaserBeamTrait, (void *)PlayerTable_SetLaserBeamTrait, (void *)0x10, (void *)0x2b, 0,
    (void *)PlayerTable_HasGoldGloverTrait, (void *)PlayerTable_SetGoldGloverTrait, (void *)0x11, (void *)0x27, 0,
    (void *)PlayerTable_HasBlockerTrait, (void *)PlayerTable_SetBlockerTrait, (void *)0x12, (void *)0x31, 0, (void *)Ability_HasGoodCatcherById_5FCB44,
    (void *)DeclineTrait_SetGoodCatcher, (void *)0x13, (void *)0x32, 0, (void *)Ability_HasGreatCatcherById_5FCAFC, (void *)DeclineTrait_SetGreatCatcher, (void *)0x14,
    (void *)0x33, 0, (void *)PlayerTable_HasSpiderCatchTrait, (void *)PlayerTable_SetSpiderCatchTrait, (void *)0x15, (void *)0x29, 0,
    (void *)PlayerTable_HasGyroballTrait, (void *)PlayerTable_SetGyroballTrait, (void *)0x16, (void *)0x47, 0, (void *)DeclineTrait_GetQuickRelease,
    (void *)DeclineTrait_SetQuickRelease, (void *)0x17, (void *)0x10, (void *)0x1000000, (void *)Ability_HasHeavyBallById_5FCA88, (void *)DeclineTrait_SetHeavyBall,
    (void *)0x18, (void *)0x35, 0, (void *)Ability_HasSafePitchById_5FCA40, (void *)DeclineTrait_SetSafePitch, (void *)0x19, (void *)0x37, 0,
    (void *)PlayerTable_HasStrongFinisherTrait, (void *)PlayerTable_SetStrongFinisherTrait, (void *)0x1a, (void *)0x3b, 0,
    (void *)PlayerTable_HasDrKTrait, (void *)PlayerTable_SetDrKTrait, (void *)0x1b, (void *)0x3d, 0,
    (void *)PlayerTable_HasPickoffTrait, (void *)PlayerTable_SetPickoffTrait, (void *)0x1c, (void *)0x3e, 0,
    (void *)PlayerTable_HasSameDeliveryTrait, (void *)PlayerTable_SetSameDeliveryTrait, (void *)0x1d, (void *)0x3f, 0,
    (void *)PlayerTable_HasReflexesTrait, (void *)PlayerTable_SetReflexesTrait, (void *)0x1e, (void *)0x40, 0,
    (void *)PlayerTable_HasBattlerTrait, (void *)PlayerTable_SetBattlerTrait, (void *)0x1f, (void *)0x44, 0,
    (void *)PlayerTable_HasIntimidatingPitcherTrait, (void *)PlayerTable_SetIntimidatingPitcherTrait, (void *)0x20, (void *)0x46, 0, 0
};
#pragma explicit_zero_data on
s32 lbl_1_data_156918[2] = { 0, 0 };
#pragma explicit_zero_data reset
void *lbl_1_data_156920[4] = { 0, 0, (void *)ArrangeImport_Destroy, (void *)ArrangeImport_Init };
void *lbl_1_data_156930[3] = { 0, 0, (void *)ImportPlaceList_Destroy };
void *lbl_1_data_15693C[3] = { 0, 0, (void *)ImportPlaceList_Free };
void *lbl_1_data_156948[3] = { 0, 0, (void *)ImportPlaceList_DestroyBlock };
void *lbl_1_data_156954[3] = { 0, 0, (void *)ImportRotationMap_Destroy };
