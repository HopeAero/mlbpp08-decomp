/* ByteMap, LastSeason and MatchRoster. Code from 0x5F5B9C to 0x5FC0EC of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/season/types.h"
#include "game/screen.h"
#include "engine/scene/node.h"
#include "engine/2d/picture.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/match/hud/pause_stats.h"
#include "game/league/league_team_menus.h"
#include "game/life/life_team_role.h"
#include "game/life/life_trait_panel.h"
#include "game/roster/batting_record_panel.h"
#include "game/roster/pitch_chart.h"
#include "game/roster/player_card.h"
#include "game/roster/player_ranking.h"
#include "game/season/all_star.h"
#include "game/season/contract.h"
#include "game/season/decline.h"
#include "game/season/player_stat_records.h"
#include "game/season/roster_and_period_stats.h"
#include "game/season/schedule_maker.h"
#include "game/season/season_save.h"
#include "game/season/trade.h"
#include "game/season/ui/season_character.h"
#include "game/season/ui/season_team_cell.h"
#include "game/sound/commentary_task.h"
#include "game/success/success_mates.h"
#include "game/system/mode_checks_and_memory.h"
#include "game/ui/label_and_slides.h"
#include "game/ui/number_text.h"
#include "game/ui/scroll_window.h"
#include "engine/2d/picture_group.h"
#include "game/league/league_options_menu.h"
#include "game/league/league_team_entry_menu.h"
#include "game/match/state/exhibition_match_state.h"
#include "game/menu/team_grid.h"
#include "game/season/menu/skip_days_menu.h"
#include "game/season/player_search.h"
#include "game/season/ui/season_echo_effect.h"
#include "game/sound/voice_team_menu.h"
#include "game/ui/batter_grade_row.h"
#include "game/ui/glyph_text.h"
#include "game/edit/edit_number_menu.h"
#include "game/league/league_stats_menu.h"
#include "game/season/ui/season_change_gauge.h"

#pragma cplusplus on
inline void operator delete(void *p) { Memory_Delete(p); }
#pragma cplusplus reset

/* Byte Map: 0x14 bytes. */
typedef struct ByteMap {
    /* 00 */ s32 unk0;
    /* 04 */ s32 unk4;
    u8 pad8[0xC];
} ByteMap;

/* Match Entry Chunk: 0x10C bytes. */
typedef struct MatchEntryChunk {
    /* 000 */ void *vtable;
    /* 004 */ s32 unk4;
    /* 008 */ s32 unk8;
    u8 padC[0x100];
} MatchEntryChunk;

typedef void (*ScreenCallback)(void);

#include "unk8003E330.h"
#include "pair.h"

typedef struct S603C8C {
    u8 pad0[0x5c];
    u32 a5c : 22;
    u32 type : 4;
    u32 r5c : 6;
    u8 pad60[8];
    u32 a68 : 23;
    u32 v68 : 4;
    u32 r68 : 5;
    u32 top : 8;
    u32 v1 : 4;
    u32 v2 : 4;
    u32 v3 : 4;
    u32 r6c : 12;
    u8 pad70[4];
    u32 a74 : 15;
    u32 flag : 1;
    u32 r74 : 16;
    u32 a78 : 6;
    u32 v78 : 8;
    u32 r78 : 18;
} S603C8C;
/* The match being set up (*gGameState), as Season mode's 0x80B6F00C fills it. */
typedef struct MatchStadiums { s32 id[2]; } MatchStadiums;

extern void PackedPlayer_SetAptitude(void *, u8, u8); /* set the level at a position */
extern void PackedPlayer_SetRoleAptitude(void *, u8, u8); /* set a pitcher role's level: 0..2 */
extern const s32 gMadeUpPositions[10][10]; /* [main position][position] */
extern const s32 lbl_1_rodata_3DFF8[2];
void *TalkLog_Get(void);
void TalkLog_Free(void);
u8 Match_GetGameMode(void);
s32 Season_PickStadium(s32);
s32 Random_GetSecondBelow(s32);
s32 Schedule_GetWeather(void *, s32);
extern u8 *lbl_1_bss_12060;
extern u8 *lbl_1_bss_12064;
extern s32 Team_GetLeague();
extern s32 Season_IsSpringTraining(void *);
void SeasonOptions_IsWindOn(void);
void SeasonOptions_AreErrorsOn(void);
void SeasonOptions_IsConditionHidden(void);
void SeasonOptions_GetReplayAmount(void);
void SeasonOptions_IsMatchInfoHidden(void);
void SeasonOptions_GetPitchSpeed(void);
extern void __destroy_arr(void *, void *, s32, s32);
/* Object with 32 numbered child icons on a layout. */
extern void StandingsTable_Build(Obj605F00 *, void *);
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
extern void Memory_Clear(void *arg0, u32 arg1);
extern void *LineupBackup_DestroyTeam(void *arg0, s32 arg1);
extern ScreenCallback lbl_1_data_154058[];
extern void Lineup_SetGroups(s32, void *);
extern void Match_SetOptions(s32, void *);
extern s32 gSeasonPlayerCount;
extern u16 gSeasonFirstPlayerId;
extern void *PlayerTable_GetById(u16);
extern s32 PackedPlayer_IsUsed(void);
extern void AllStar_ClearPlayerVotes(u16);
void LastSeason_ClearPlayer(void *arg0, void *arg1);
#pragma cplusplus on
class Obj5FA058 {
public:
    virtual void vf08();
    virtual void *vf0C(s32);
    virtual void vf10();
    virtual void *vf14(s32);
};
#pragma cplusplus reset
extern void Schedule_FindRival(u32, s32, s32 *, s32 *);
typedef struct Unk5F3978 {
    u8 unk0[0x100];
    u16 unk100;
    u16 unk102;
    u8 unk104_0 : 2;
    u32 unk104_2 : 1;
    u32 unk104_3 : 29;
} Unk5F3978;
extern void fn_1_5F605C(void *, s32);
extern void *lbl_1_data_15403C[];
u16 Season_GetToday(void);
extern void *Season_GetCalendar(void);
extern int Rand_TestPerMille(int);
extern int Season_IsRegularSeason(void *);
extern s32 Season_IsInPeriod(void *, s32, s32);
typedef struct F9520_Node {
    u8 pad0[0x8];
    struct F9520_Node *unk8;
    struct F9520_Node *unkC;
    struct F9520_Node *unk10;
} F9520_Node;
F9520_Node *ByteMap_FindRemovalSuccessor(F9520_Node *node);
#pragma cplusplus on
class Ptr5F0FCC {
public:
    Unk5F0FCCDel *p;
    inline ~Ptr5F0FCC() { if (p != 0) delete p; }
};
#pragma cplusplus reset
extern void *memset(void *, int, unsigned long);

#define VT_FN(obj, off) ((*(void ***)(obj))[(off) / 4])
extern s32 Season_IsAllStarDay(void *);
extern void NumberText_SetValue(void *, s32, s32, s32);
void ByteMap_InitTree(void *arg0);
void ByteMap_Clear(void *arg0);
s32 ByteMap_DestroyTree(s32 arg0, int arg1);
void ByteMap_SetPosition(int *arg0, int arg1);
u16 Season_GetToday(void);
extern u8 *gGameState;

extern void *Season_GetUserTeam(void);
u8 Postseason_GetGamesToday(void);
s32 Schedule_GetTeamInSlot(s32, s32, s32);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern void Pane_SetPos(void *, void *);
#pragma cplusplus on
typedef void (Obj60A7B0::*Obj60A7B0Fn)();
#pragma cplusplus reset

extern int Player_GetRecordTeam(void *);
#define VCALL(o, off) (*(void (**)(void *, int))((u8 *)*(void **)(o) + (off)))

typedef struct D8008_Node {
    u8 pad0[0x8];
    s32 unk8;
    struct D8008_Node *unkC;
    struct D8008_Node *unk10;
    struct D8008_Node *unk14;
} D8008_Node;
typedef struct {
    D8008_Node *root;
    s32 unk4;
    s32 cmp;
} D8008_Tree;
extern void *lbl_1_data_154088[];
void ByteMap_Find(int *arg0, void *arg1, void *arg2);
void ByteMap_GetEnd(int *arg0, void *arg1);
int ByteMap_ArePositionsDifferent(void *arg0, void *arg1);
s32 *ByteMap_CopyPosition(s32 *arg0, s32 *arg1);
s32 *PlayerSlotMap_CopyPosition(s32 *arg0, s32 *arg1);
void ByteMap_RemoveEntryAtPosition(u8 *, int *);
void PlayerSlotMap_RemoveEntryAtPosition(u8 *, int *);
void PlayerSlotMap_Find(void *arg0, void *arg1, void *arg2);
void PlayerSlotMap_GetEnd(void *arg0, void *arg1);
int PlayerSlotMap_ArePositionsDifferent(void *, void *);
void PlayerSlotMap_SetPosition(int *, int);
D8008_Node *PlayerSlotMap_FindFirstTreeEntry(D8008_Tree *);

typedef struct Unk85028Node {
    u8 pad0[4];
    s32 unk4;
    struct Unk85028Node *unk8;
    struct Unk85028Node *unkC;
    struct Unk85028Node *unk10;
} Unk85028Node;
typedef struct {
    Unk85028Node *root;
    s32 unk4;
    s32 cmp;
} Unk85028Tree;

extern ScreenCallback lbl_1_data_1540B0[];

extern void __construct_array(void *, void *, void *, s32, s32);

#pragma cplusplus on
typedef void (C5ED744::*PM5ED744)();

#pragma inline_depth(8)
#pragma inline_depth(smart)
#pragma cplusplus reset

#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus on
#pragma push
#pragma use_lmw_stmw on

#pragma pop
#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline reset

extern void *Season_GetArrangeRecord();
extern s32 Season_GetClubId(u32);

#pragma optimize_for_size reset

#pragma cplusplus on

#pragma push
#pragma opt_optimizecontrolflow off

#pragma pop

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma inline_depth reset

#pragma cplusplus reset
#pragma inline_depth (smart)

#pragma dont_inline on

#pragma dont_inline on

#pragma cplusplus on
#pragma dont_inline reset
#pragma inline_depth reset

#pragma cplusplus reset
#pragma dont_inline on
#pragma inline_depth (smart)

#pragma dont_inline on

#pragma dont_inline on

#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma dont_inline off
#pragma inline_depth(8)
extern s32 PlayerTable_IsPitcher(void *);
extern s32 *Season_GetTeamList();
extern s32 Season_CountTeams();
extern int Roster_CountPlayers(void *);

#pragma inline_depth(0)
#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma cplusplus on
#pragma inline_depth (smart)

#pragma cplusplus reset
#pragma inline_depth (0)

#pragma cplusplus on
struct VObj53EA30 {
    virtual void vf08();
    virtual void vf0C();
    virtual int vf10(s32);
    virtual int vf14(u16);
};

#pragma cplusplus reset

extern void *Player_GetTeam(void *);

extern u16 PlayerRanking_GetPlayer(void *, s32);

extern void *memcpy(void *, const void *, unsigned long);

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

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on

/* Records of the two 0x696-entry tables of the block built by SeasonData_Clear. */
/* The 0x119828-byte block that SeasonSaveBlock_Init allocates at +0x60 (SeasonWork_FillSave saves it). */
typedef struct Unk5F3884 {
    u8 unk0[0x47D9C];                   /* SeasonData_ClearLeague */
    Unk5F3978 unk47D9C;
    u8 unk47EA4[0x3564];                /* SeasonUserData_Init */
    u8 unk4B408[0x48720];
    Unk5F3AE4 unk93B28[0x696];
    u8 unk9D938[0x2C00];
    u8 unkA0538[0xFA0];
    u8 padA14D8[0xE3298 - 0xA14D8];
    Unk5F3B14 unkE3298[0x696];
    u32 unk1197F0[7];                   /* fn_1_5F3B54 */
    u8 unk11980C[0x1C];
} Unk5F3884;

/* Tail of the Season block: three plain words and four packed ones; only the low bits of each are kept. */

/* Texture and position ids of StandingsHeading_SetDivision's two pictures: they start their original file's .data. */
#pragma cplusplus on
extern "C" {
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *ScoreLine_Destroy(u8 *arg0, s32 arg1);
#pragma cplusplus reset

void fn_1_5F6048(void *, int);
#pragma cplusplus on
extern "C" void *ScoreLine_Create(void *);

extern "C" void ScoreLine_ShowPlainScore(u8 *, int, int);

extern "C" void ScoreLine_ShowResult(u8 *arg0, u32 arg1, u32 arg2);

#pragma dont_inline off
#pragma inline_depth(8)

#pragma dont_inline reset
#pragma inline_depth reset

extern "C" void fn_1_5F605C(void *, s32);
extern "C" void ScoreLine_SetTeams(u8 *, int, int, int);
extern "C" void ScoreLine_ShowResult(u8 *, u32, u32);

extern "C" ScreenCallback lbl_1_data_153FA8[];

/* Prepares the empty panel that shows two teams and their score. */
extern "C" void *ScoreLine_Create(void *arg0) {
    s32 *p = (s32 *)arg0;
    Pane_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_153FA8);
    p[0xDC / 4] = 0;
    p[0xE0 / 4] = 0;
    p[0xE4 / 4] = 0;
    p[0xE8 / 4] = 0;
    p[0xEC / 4] = 0;
    p[0xF0 / 4] = 0;
    p[0xF4 / 4] = 0;
    p[0xF8 / 4] = 0;
    p[0xFC / 4] = 0;
    p[0x100 / 4] = 0;
    return arg0;
}

typedef struct ScoreLine {
    /* 0000 */ u8 pad0[0xDC];
    /* 00DC */ VObjDel44E4D4 *unkDC;
    /* 00E0 */ VObjDel44E4D4 *unkE0;
    /* 00E4 */ VObjDel44E4D4 *unkE4;
    /* 00E8 */ u8 padE8[0x8];
    /* 00F0 */ void *unkF0;
    /* 00F4 */ u8 padF4[0x4];
    /* 00F8 */ void *unkF8;
    /* 00FC */ void *unkFC;
} ScoreLine;
#pragma cplusplus on
extern ScreenCallback lbl_1_data_153FA8[];
#pragma opt_common_subs off
/* Puts away the panel with two teams and their score. */
extern "C" void *ScoreLine_Destroy(u8 *arg0, s32 arg1) {
    if (arg0 != 0) {
        s32 off;
        u32 i;
        u32 j;
        s32 joff;
        u32 k;
        s32 koff;
        *(void **)arg0 = (void *)((u8 *)lbl_1_data_153FA8);
        for (i = 0, off = 0; i < 3; i++, off += 4) {
            if (*(VObjDel44E4D4 **)(arg0 + off + 0xF8)) {
                delete *(VObjDel44E4D4 **)(arg0 + off + 0xF8);
                *(VObjDel44E4D4 **)(arg0 + off + 0xF8) = 0;
            }
        }
        for (j = 0, joff = 0; j < 2; j++, joff += 4) {
            if (*(VObjDel44E4D4 **)(arg0 + joff + 0xE8)) {
                delete *(VObjDel44E4D4 **)(arg0 + joff + 0xE8);
                *(VObjDel44E4D4 **)(arg0 + joff + 0xE8) = 0;
            }
        }
        for (k = 0, koff = 0; k < 2; k++, koff += 4) {
            if (*(VObjDel44E4D4 **)(arg0 + koff + 0xF0)) {
                delete *(VObjDel44E4D4 **)(arg0 + koff + 0xF0);
                *(VObjDel44E4D4 **)(arg0 + koff + 0xF0) = 0;
            }
        }
        if (((ScoreLine *)arg0)->unkE0) {
            delete ((ScoreLine *)arg0)->unkE0;
            ((ScoreLine *)arg0)->unkE0 = 0;
        }
        if (((ScoreLine *)arg0)->unkDC) {
            delete ((ScoreLine *)arg0)->unkDC;
            ((ScoreLine *)arg0)->unkDC = 0;
        }
        if (((ScoreLine *)arg0)->unkE4) {
            delete ((ScoreLine *)arg0)->unkE4;
            ((ScoreLine *)arg0)->unkE4 = 0;
        }
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma cplusplus on
struct V5F5DCC { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };
static inline void vis5F5DCC(void *o, int v) { ((V5F5DCC *)o)->vf10(v); }
/* where the numbers of the score panel stand (one or two digits, for each side) */
s32 sidePictures_153F68[2] = { 0x40010B00, 0x40010AB8 };
static s32 titlePlace = 0x400104A0;
static s32 titleSize = 0x400104A8;
static s32 sidePlace = 0x400104B4;
static s32 namePlaces[2] = { 0x400104D4, 0x400104D8 };
s32 numberPlaces_153F88[6] = { 0x400104C4, 0x400104C8, 0x400104CC, 0x400104B8, 0x400104BC, 0x400104C0 };
static s32 dashPlace = 0x400104D0;
struct Place5F5DCC { f32 x, y, z, w; } __attribute__((aligned(16)));
typedef struct {
    u8 pad0[0xDC];
    void *xDC;
    void *xE0;
    void *xE4;
    void *xE8[2];
    void *xF0[2];
    void *xF8[2];
    void *x100;
} S5F5DCC;
extern "C" {
void Window_AddPanelByIds(void *, s32, s32, s32, s32, void *);
void NumberText_SetAlign(void *, s32);
void NumberText_SetSymbol(void *, s32);
void ScoreLine_ShowSideMark(u8 *, int);
}

static inline void *mkB5F5DCC() {
    void *p = Memory_New(0x100);
    if (p != 0) {
        p = Picture_Create(p);
    }
    return p;
}
static inline void *mkA5F5DCC() {
    void *p = Memory_New(0xE0);
    if (p != 0) {
        p = (void *)((void *(*)(void *))Pane_Create)(p);
    }
    return p;
}
#pragma inline_depth(8)
#pragma dont_inline off
/* Makes the pieces of the score panel: title, two team names, sides, two numbers and the dash. */
extern "C" void ScoreLine_Build(void *self_) {
    Place5F5DCC v;
    u32 i;
    u32 side;
    u32 digits;
    void *name;
    void *picture;
    void *number;
    void *dash;
    S5F5DCC *self = (S5F5DCC *)self_;

    Math_ClearVec4(&v);
    self->xE4 = Window_New(self);
    Pane_SetRoot(self->xE4, 0);
    Window_AddPanelByIds(self->xE4, FILE_season_match, titlePlace, titleSize, 0, 0);
    self->xDC = (void *)Node_AddChild(self);
    for (i = 0; i < 2; i++) {
        name = SeasonTeamCell_New(self->xDC, 1, 0);
        self->xF0[i] = name;
        Pane_SetRoot(name, 0);
        Layout_LoadPoint(&v, FILE_season_match, namePlaces[i]);
        Pane_SetPos(name, &v);
    }
    for (side = 0; side < 2; side++) {
        picture = mkB5F5DCC();
        self->xE8[side] = picture;
        Screen_AttachNode(picture, self->xDC);
        Pane_SetRoot(picture, 0);
        Picture_SetAutoPos(picture, 0);
        Layout_LoadPoint(&v, FILE_season_match, sidePlace);
        Pane_SetPos(picture, &v);
        Picture_Load(picture, FILE_season_match, sidePictures_153F68[side]);
        vis5F5DCC(picture, 0);
    }
    ScoreLine_ShowSideMark((u8 *)self, 1);
    self->xE0 = mkA5F5DCC();
    Screen_AttachNode(self->xE0, self->xDC);
    Pane_SetRoot(self->xE0, 0);
    vis5F5DCC(self->xE0, 0);
    for (digits = 0; digits < 2; digits++) {
        number = NumberText_Create(self->xE0, 0, 0x10);
        self->xF8[digits] = number;
        Pane_SetRoot(number, 0);
        NumberText_SetAlign(number, 1);
    }
    dash = NumberText_Create(self->xE0, 0, 0x10);
    self->x100 = dash;
    Pane_SetRoot(dash, 0);
    NumberText_SetAlign(dash, 1);
    NumberText_SetSymbol(dash, 0xC);
    Layout_LoadPoint(&v, FILE_season_match, dashPlace);
    Pane_SetPos(dash, &v);
    Node_SetDrawPassTree(self->xE0, 8);
}
#pragma dont_inline reset
#pragma inline_depth(smart)
#pragma cplusplus reset

extern "C" void Window_SetPanelColor(void *, int);
extern "C" void ScoreLine_SetNumbers(u8 *, u32, u32);
extern "C" void fn_1_5F6048(void *arg0, int arg1) {
    (*(VObj606088 **)((u8 *)arg0 + 0xDC))->vf10(arg1);
}

extern "C" void fn_1_5F605C(void *arg0, s32 arg1) {
    (*(V5EF1D4 **)((u8 *)arg0 + 0xE0))->vf10(arg1);
}

/* Lights the mark of one side of the score panel and puts out the other. */
extern "C" void ScoreLine_ShowSideMark(u8 *arg0, int arg1) {
    (*(VObj606088 **)(arg0 + 0xE8 + arg1 * 4))->vf10(1);
    (*(VObj606088 **)(arg0 + 0xE8 + (arg1 == 0) * 4))->vf10(0);
}

#pragma use_lmw_stmw on
/* Writes the two teams on the score panel, visitor first. */
extern "C" void ScoreLine_SetTeams(u8 *arg0, int arg1, int arg2, int arg3) {
    u8 *p = arg0;
    u32 i;
    for (i = 0; i < 2; i++) {
        SeasonTeamCell_SetTeam(((ScoreLine *)p)->unkF0, i == 0 ? arg2 : arg1, 2, 0);
        p += 4;
    }
    if (arg3 != 0) {
        Window_SetPanelColor(((void *)((ScoreLine *)arg0)->unkE4), 6);
    } else {
        Window_SetPanelColor(((void *)((ScoreLine *)arg0)->unkE4), 0);
    }
}
#pragma use_lmw_stmw reset
/* Shows the score of the panel without marking who wins. */
extern "C" void ScoreLine_ShowPlainScore(u8 *arg0, int arg1, int arg2) {
    ScoreLine_SetNumbers(arg0, arg1, arg2);
    NumberText_SetColor(((ScoreLine *)arg0)->unkF8, 0);
    NumberText_SetColor(((ScoreLine *)arg0)->unkFC, 0);
}

/* Shows the final score of the panel and colours the winner, the loser or a tie. */
extern "C" void ScoreLine_ShowResult(u8 *arg0, u32 arg1, u32 arg2) {
    ScoreLine_SetNumbers(arg0, arg1, arg2);
    if (arg1 > arg2) {
        NumberText_SetColor(((ScoreLine *)arg0)->unkF8, 3);
        NumberText_SetColor(((ScoreLine *)arg0)->unkFC, 1);
    } else if (arg1 == arg2) {
        NumberText_SetColor(((ScoreLine *)arg0)->unkF8, 6);
        NumberText_SetColor(((ScoreLine *)arg0)->unkFC, 6);
    } else {
        NumberText_SetColor(((ScoreLine *)arg0)->unkF8, 1);
        NumberText_SetColor(((ScoreLine *)arg0)->unkFC, 3);
    }
}

#pragma cplusplus on
/* Writes the two scores of the panel and moves them if they have two digits. */
extern "C" void ScoreLine_SetNumbers(u8 *arg0, u32 arg1, u32 arg2) {
    if (arg1 >= 10) {
        f32 v[4] __attribute__((aligned(16)));
        SeasonLayout_GetPicturePosition(v, FILE_season_match, numberPlaces_153F88[1]);
        Pane_SetPos(((ScoreLine *)arg0)->unkF8, v);
    } else {
        f32 v[4] __attribute__((aligned(16)));
        SeasonLayout_GetPicturePosition(v, FILE_season_match, numberPlaces_153F88[2]);
        Pane_SetPos(((ScoreLine *)arg0)->unkF8, v);
    }
    if (arg2 >= 10) {
        f32 v[4] __attribute__((aligned(16)));
        SeasonLayout_GetPicturePosition(v, FILE_season_match, numberPlaces_153F88[4]);
        Pane_SetPos(((ScoreLine *)arg0)->unkFC, v);
    } else {
        f32 v[4] __attribute__((aligned(16)));
        SeasonLayout_GetPicturePosition(v, FILE_season_match, numberPlaces_153F88[5]);
        Pane_SetPos(((ScoreLine *)arg0)->unkFC, v);
    }
    NumberText_SetValue(((ScoreLine *)arg0)->unkF8, Math_LimitRange(0, arg1, 99), 1, 0);
    NumberText_SetValue(((ScoreLine *)arg0)->unkFC, Math_LimitRange(0, arg2, 99), 1, 0);
}
#pragma cplusplus reset
extern void* lbl_1_bss_20720[];
extern void *lbl_1_data_154030[];
/* Prepares empty the copy of one team's players for a match. */
extern "C" void *LineupBackup_CreateTeam(void *arg0) {
    *(void **)arg0 = ((u8 *)lbl_1_data_15403C);
    *(s32 *)((u8 *)arg0 + 4) = 0;
    memset((u8 *)arg0 + 0x24, 0, 0x1B80);
    memset((u8 *)arg0 + 0x1BA4, 0, 0x280);
    return arg0;
}

/* Puts away the copy of one team's players for a match. */
extern "C" void *LineupBackup_DestroyTeam(void *arg0, s32 arg1) {
    void *child;
    if (arg0 != 0) {
        child = *(void **)((u8 *)arg0 + 4);
        *(void **)arg0 = ((u8 *)lbl_1_data_15403C);
        if (child != 0) {
            if (child != 0) {
                Memory_Delete(child);
            }
            *(void **)((u8 *)arg0 + 4) = 0;
        }
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

/* Puts away the copy of the players of both teams. */
extern "C" void *LineupBackup_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        __destroy_arr((u8 *)arg0 + 4, (void *)LineupBackup_DestroyTeam, 0x1E24, 2);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Makes the place where the players of both teams are kept before a Season match. */
extern "C" void *LineupBackup_New(void) {
    s32 i;
    u8 *s;
    u8 *p = (u8 *)Memory_New(0x3C4C);
    if (p != 0) {
        *(void **)p = ((char *)lbl_1_data_154030);
        __construct_array(p + 4, (void *)LineupBackup_CreateTeam, (void *)LineupBackup_DestroyTeam, 0x1E24, 2);
    }
    lbl_1_bss_20720[0] = p;
    if (p != 0) {
        for (i = 0; i < 2; i++) {
            s = (u8 *)Memory_New(0x107);
            if (s != 0) {
                memset(s, 0, 0xF0);
                memset(s + 0xF0, 0, 0x17);
            }
            *(void **)(p + 8) = s;
            p += 0x1E24;
        }
    }
    return lbl_1_bss_20720[0];
}

#pragma cplusplus reset

void* LineupBackup_Get(void);
#pragma cplusplus on
class VObj5F65C0 {
public:
    virtual void vf08(s32);
};
#pragma cplusplus reset
/* Gives the copy of the players of both teams. */
void* LineupBackup_Get(void) { return lbl_1_bss_20720[0]; }

#pragma cplusplus on
/* Throws away the copy of the players of both teams, if there is one. */
extern "C" void LineupBackup_Free(void) {
    VObj5F65C0 *p = (VObj5F65C0 *)lbl_1_bss_20720[0];
    if (p != 0) {
        if (p != 0) {
            p->vf08(1);
        }
        lbl_1_bss_20720[0] = 0;
    }
}
#pragma cplusplus reset
typedef struct A5F6610 { u8 v[6]; } A5F6610;
typedef struct T5F6610 { u8 p0[8]; A5F6610 *p; u8 name[25]; u8 p25[0x1E24 - 0x25]; } T5F6610;
extern u8 *Lineup_GetRow(s32, s16);
extern s8 *Match_GetLineupGroups(s32);
extern s8 *Match_GetOptions(s32);
/* Keeps a copy of both teams' lineups before a match. */
void Match_BackupLineups(T5F6610 *t) {
    s32 i;
    s32 k;
    for (i = 0; i < 2; i++) {
        u8 *src;
        u8 *d;
        for (k = 0; k < 40; k++) {
            src = Lineup_GetRow((u8)i, k);
            d = (u8 *)&t[i].p[(u8)k];
            d[0] = src[0];
            d[1] = src[1];
            d[2] = src[2];
            d[3] = src[3];
            d[4] = src[4];
            d[5] = src[5];
        }
        src = (u8 *)Match_GetLineupGroups(i);
        d = (u8 *)t[i].p;
        d[0xF0 + 0] = src[0];
        d[0xF0 + 1] = src[1];
        d[0xF0 + 2] = src[2];
        d[0xF0 + 3] = src[3];
        d[0xF0 + 4] = src[4];
        d[0xF0 + 5] = src[5];
        d[0xF0 + 6] = src[6];
        d[0xF0 + 7] = src[7];
        d[0xF0 + 8] = src[8];
        d[0xF0 + 9] = src[9];
        d[0xF0 + 10] = src[10];
        d[0xF0 + 11] = src[11];
        d[0xF0 + 12] = src[12];
        d[0xF0 + 13] = src[13];
        d[0xF0 + 14] = src[14];
        d[0xF0 + 15] = src[15];
        d[0xF0 + 16] = src[16];
        d[0xF0 + 17] = src[17];
        d[0xF0 + 18] = src[18];
        d[0xF0 + 19] = src[19];
        d[0xF0 + 20] = src[20];
        d[0xF0 + 21] = src[21];
        d[0xF0 + 22] = src[22];
        src = (u8 *)Match_GetOptions(i);
        t[i].name[0] = src[0];
        t[i].name[1] = src[1];
        t[i].name[2] = src[2];
        t[i].name[3] = src[3];
        t[i].name[4] = src[4];
        t[i].name[5] = src[5];
        t[i].name[6] = src[6];
        t[i].name[7] = src[7];
        t[i].name[8] = src[8];
        t[i].name[9] = src[9];
        t[i].name[10] = src[10];
        t[i].name[11] = src[11];
        t[i].name[12] = src[12];
        t[i].name[13] = src[13];
        t[i].name[14] = src[14];
        t[i].name[15] = src[15];
        t[i].name[16] = src[16];
        t[i].name[17] = src[17];
        t[i].name[18] = src[18];
        t[i].name[19] = src[19];
        t[i].name[20] = src[20];
        t[i].name[21] = src[21];
        t[i].name[22] = src[22];
        t[i].name[23] = src[23];
        t[i].name[24] = src[24];
    }
}
#pragma legacy_struct_alignment on
typedef struct { s32 a, b, c, d; } B5F6848;
typedef struct { u16 v[9]; } H9_5F6848;
typedef struct { u16 v[13]; } H13_5F6848;
typedef struct { u8 v[8]; } Q8_5F6848;
typedef union { u16 h; u32 w[18]; } U5F6848;
typedef struct {
    u16 h0; H9_5F6848 p1; u16 h14; H13_5F6848 p2; u16 h30; H13_5F6848 p3;
    U5F6848 u;
    Q8_5F6848 q1; u8 c0, c1, c2, c3; Q8_5F6848 q2; u8 d0, d1, d2, d3, d4, d5, d6;
} A5F6848;
typedef struct { u8 pad[0x24]; A5F6848 records[40]; B5F6848 heads[40]; } Team5F6848;
typedef struct { u32 x; Team5F6848 team[2]; } Game5F6848;
#define COPY5F6848(m) game->team[idx].records[i].m = records[i].m
/* Keeps the forty players of one team with their marks. */
void LineupBackup_StoreTeam(Game5F6848 *game, void *idx_, B5F6848 *heads, A5F6848 *records) {
    s32 idx = (s32)idx_;
    s32 i;
    memset(game->team[idx].records, 0, sizeof(game->team[idx].records));
    memset(game->team[idx].heads, 0, sizeof(game->team[idx].heads));
    for (i = 0; i < 40; i++) {
        game->team[idx].heads[i].a = heads[i].a;
        game->team[idx].heads[i].b = heads[i].b;
        game->team[idx].heads[i].c = heads[i].c;
        game->team[idx].heads[i].d = heads[i].d;
        COPY5F6848(h0); COPY5F6848(p1);
        COPY5F6848(h14); COPY5F6848(p2);
        COPY5F6848(h30); COPY5F6848(p3);
        COPY5F6848(u.h);
        COPY5F6848(u.w[0]);
        COPY5F6848(u.w[1]);
        COPY5F6848(u.w[2]);
        COPY5F6848(u.w[3]);
        COPY5F6848(u.w[4]);
        COPY5F6848(u.w[5]);
        COPY5F6848(u.w[6]);
        COPY5F6848(u.w[7]);
        COPY5F6848(u.w[8]);
        COPY5F6848(u.w[9]);
        COPY5F6848(u.w[10]);
        COPY5F6848(u.w[11]);
        COPY5F6848(u.w[12]);
        COPY5F6848(u.w[13]);
        COPY5F6848(u.w[14]);
        COPY5F6848(u.w[15]);
        COPY5F6848(u.w[16]);
        COPY5F6848(u.w[17]);
        COPY5F6848(q1);
        COPY5F6848(c0); COPY5F6848(c1); COPY5F6848(c2); COPY5F6848(c3);
        COPY5F6848(q2);
        COPY5F6848(d0); COPY5F6848(d1); COPY5F6848(d2); COPY5F6848(d3); COPY5F6848(d4); COPY5F6848(d5); COPY5F6848(d6);
    }
}
#pragma legacy_struct_alignment reset
#pragma legacy_struct_alignment on
typedef struct { s32 a, b, c, d; } B5F6BA0;
typedef struct { u16 v[9]; } H9_5F6BA0;
typedef struct { u16 v[13]; } H13_5F6BA0;
typedef struct { u8 v[8]; } Q8_5F6BA0;
typedef union { u16 h; u32 w[18]; } U5F6BA0;
typedef struct {
    u16 h0; H9_5F6BA0 p1; u16 h14; H13_5F6BA0 p2; u16 h30; H13_5F6BA0 p3;
    U5F6BA0 u;
    Q8_5F6BA0 q1; u8 c0, c1, c2, c3; Q8_5F6BA0 q2; u8 d0, d1, d2, d3, d4, d5, d6;
} A5F6BA0;
typedef struct { u8 p[0x28]; A5F6BA0 a[40]; B5F6BA0 b[40]; } T5F6BA0;
#define COPY5F6BA0(m) recordsOut[i].m = t->a[i].m
/* Gives back the forty players of one team that were kept. */
void LineupBackup_CopyTeam(u8 *self, s32 idx, B5F6BA0 *headsOut, A5F6BA0 *recordsOut) {
    T5F6BA0 *t = (T5F6BA0 *)(self + idx * 0x1E24);
    s32 i;
    for (i = 0; i < 40; i++) {
        headsOut[i].a = t->b[i].a;
        headsOut[i].b = t->b[i].b;
        headsOut[i].c = t->b[i].c;
        headsOut[i].d = t->b[i].d;
        COPY5F6BA0(h0); COPY5F6BA0(p1);
        COPY5F6BA0(h14); COPY5F6BA0(p2);
        COPY5F6BA0(h30); COPY5F6BA0(p3);
        COPY5F6BA0(u.h);
        COPY5F6BA0(u.w[0]);
        COPY5F6BA0(u.w[1]);
        COPY5F6BA0(u.w[2]);
        COPY5F6BA0(u.w[3]);
        COPY5F6BA0(u.w[4]);
        COPY5F6BA0(u.w[5]);
        COPY5F6BA0(u.w[6]);
        COPY5F6BA0(u.w[7]);
        COPY5F6BA0(u.w[8]);
        COPY5F6BA0(u.w[9]);
        COPY5F6BA0(u.w[10]);
        COPY5F6BA0(u.w[11]);
        COPY5F6BA0(u.w[12]);
        COPY5F6BA0(u.w[13]);
        COPY5F6BA0(u.w[14]);
        COPY5F6BA0(u.w[15]);
        COPY5F6BA0(u.w[16]);
        COPY5F6BA0(u.w[17]);
        COPY5F6BA0(q1);
        COPY5F6BA0(c0); COPY5F6BA0(c1); COPY5F6BA0(c2); COPY5F6BA0(c3);
        COPY5F6BA0(q2);
        COPY5F6BA0(d0); COPY5F6BA0(d1); COPY5F6BA0(d2); COPY5F6BA0(d3); COPY5F6BA0(d4); COPY5F6BA0(d5); COPY5F6BA0(d6);
        headsOut[i].b = (s32)&recordsOut[i];
    }
}
#pragma legacy_struct_alignment reset

/* Puts back the lineups of both teams as they were before the game. */
void Season_RestoreLineups(void *arg0) {
    s32 j;
    u8 *p = (u8 *)arg0;
    u8 *q = p + 0xC;
    s32 i;
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 0x28; j++) {
            Lineup_SetEntry(i, j, *(u8 **)(p + 8) + (u8)j * 6);
        }
        Lineup_SetGroups(i, *(u8 **)(p + 8) + 0xF0);
        Match_SetOptions(i, q);
        p += 0x1E24;
        q += 0x1E24;
    }
}

typedef struct MatchRoster {
    /* 0000 */ u8 pad0[0x4];
    /* 0004 */ u8 obj4[0x1B80];
    /* 1B84 */ u8 obj1B84[0x280];
    /* 1E04 */ u8 unk1E04;
} MatchRoster;
/* Prepares the empty list of up to forty players that goes to a Season match. */
void *MatchRoster_Create(void *arg0) {
    MatchRosterBase_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_154058);
    ((MatchRoster *)arg0)->unk1E04 = 1;
    Memory_Clear(((MatchRoster *)arg0)->obj4, 0x1B80);
    Memory_Clear(((MatchRoster *)arg0)->obj1B84, 0x280);
    return arg0;
}

extern u8 *gMatch;
extern s32 MatchRoster_FillTeam(void *, void *, s32, s32);
extern void Match_CopyTeamsToLineups(void);
extern void *MatchRoster_Create(void*);
extern void fn_1_77A10(void *, u8);
extern void Lineup_InitRequest(void *);
extern void Match_BuildTeamFromList(u8, void *, u16, void *);
extern void MatchRoster_MarkUniform(void *, s32);
extern s32 MatchRosterBase_Destroy(void *, s32);
void* MatchRoster_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { MatchRosterBase_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

/* Empties the list of players that goes to a match. */
void MatchRoster_Clear(void *arg0) {
    Memory_Clear(((MatchRoster *)arg0)->obj4, 0x1B80);
    Memory_Clear(((MatchRoster *)arg0)->obj1B84, 0x280);
}

/* Fills the lists of both teams of today's match with their season players. */
void MatchRoster_MeasureTeams(void *arg0_, s32 arg1) {
    s32 arg0 = (s32)arg0_;
    u8 buf[0x1E00];
    MatchRoster_Create(buf);
    MatchRoster_FillTeam(buf, gMatch + 0x6D8, arg0, 0);
    MatchRoster_FillTeam(buf, gMatch + 0xF74, arg1, 1);
    Match_CopyTeamsToLineups();
    MatchRoster_Destroy(buf, -1);
}

/* Gives each of the forty players of a team in the match the uniform of its side. */
void MatchRoster_MarkUniform(void *arg0, s32 arg1) {
    s32 i;
    for (i = 0; i < 0x28; i++) {
        fn_1_77A10(*(void **)((u8 *)Lineup_GetPlayer(arg1, i) + 0xC), gGameState[arg1 + 0x18]);
    }
}

void MatchRoster_SetSeasonMode(u8 *arg0, s32 arg1) {
    ((MatchRoster *)arg0)->unk1E04 = arg1;
}

s32 fn_1_5F7124(void) { return 0; }

/* Passes the list of players to the match, with the designated hitter and the team's strategy. */
void MatchRoster_SendToMatch(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    u8 buf[0x8];
    Lineup_InitRequest(buf);
    buf[0] = arg1[6];
    buf[3] = 1;
    if (arg4 != 0) {
        buf[1] = arg1[0x888];
    }
    Match_BuildTeamFromList(arg2, ((MatchRoster *)arg0)->obj1B84, arg3, buf);
    MatchRoster_MarkUniform(arg0, arg2);
}
#pragma use_lmw_stmw off
int Season_GetPlayStyle();
#pragma cplusplus on
class V_5F71AC {
public:
    virtual void m0(); virtual void m1();
    virtual s32 m2(u8 *, s32, s32);
    virtual s32 m3(u8 *, s32, s32);
    virtual s32 m4(u8 *, s32, s32);
    virtual void m5(); virtual void m6(); virtual void m7();
    virtual s32 m8(s32);
};
extern "C" {
void MatchRoster_ClearSettings(void *, u8 *, void *);
void MatchRoster_SendToMatch(u8 *, u8 *, s32, s32, s32);
void *Season_GetCalendar(void);
s32 Season_IsAllStarDay(void *);
s32 Season_IsSpringTraining(void *);
}
/* Prepares a team's players for a Season match according to the day: All-Star Game, spring training or an ordinary
   one. */
extern "C" void MatchRoster_SetupTeam(u8 *self, u8 *a, s32 b, s32 c) {
    MatchRoster_ClearSettings(self, a, (void *)b);
    if (self[0x1E04] == 0) {
        MatchRoster_SendToMatch(self, a, c, ((V_5F71AC *)self)->m8(c), 0);
    } else if (Season_IsAllStarDay(Season_GetCalendar()) != 0) {
        MatchRoster_SendToMatch(self, a, c, ((V_5F71AC *)self)->m3(a, b, c), 0);
    } else if (Season_IsSpringTraining(Season_GetCalendar()) != 0) {
        s32 r;
        if (b == ((s32 (*)(void))Season_GetUserTeam)() && Season_GetPlayStyle() == 2) {
            r = ((V_5F71AC *)self)->m2(a, b, c);
        } else {
            r = ((V_5F71AC *)self)->m4(a, b, c);
        }
        MatchRoster_SendToMatch(self, a, c, r, 1);
    } else {
        MatchRoster_SendToMatch(self, a, c, ((V_5F71AC *)self)->m2(a, b, c), 1);
    }
}

#pragma cplusplus reset
#pragma use_lmw_stmw on
int MatchRoster_UsesTodaysStarter(void) { return 1; }
extern u16 Roster_GetSlotPlayerId();
extern s32 Season_IsRuleDay();
#pragma cplusplus on
typedef struct {
    u32 b0 : 1; u32 b1 : 1; u32 b2 : 1; u32 b3 : 1; u32 f4 : 4; u32 b8 : 1; u32 f9 : 4; u32 b13 : 1; u32 f14 : 4; u32 b18 : 1; u32 pad19 : 13;
} Flg5F7354;
typedef struct { s32 player; void *p4; s32 x8; Flg5F7354 f; } Ent5F7354;
typedef struct { u8 d[0xb0]; } Pl5F7354;
typedef struct { u16 id; u16 pos : 4; u16 dh : 1; u16 pad : 11; } Order5F7354;
class List5F7354 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual s32 vf1C(); virtual s32 vf20(u16); virtual s32 vf24();
    virtual void vf28(); virtual void vf2C(s32, s32, u8 *);
    Pl5F7354 pl[40];
    Ent5F7354 e[40];
};
struct Season5F7354 { virtual void vf08(); virtual s32 vf0C(s32); };
extern "C" Season5F7354 *fn_1_CD824(void);
extern "C" s32 Season_HasLineupFlags(s32, s32);
extern "C" u16 *Lineup_GetSavedWithoutDh(void *);
extern "C" u16 *Lineup_GetSavedWithDh(void *);
extern "C" int Roster_CountPlayers(void *);
extern "C" s32 Roster_GetSlot(s32, s32);
extern "C" u8 Roster_GetSlotLevel(void *);
extern "C" s32 PlayerTable_IsPitcher(void *);
extern "C" void *Season_GetCalendar(void);
extern "C" u16 Season_GetToday(void);
extern "C" void *LineupFiller_New(void);
extern "C" void *LineupFiller_Get(void);
extern "C" void LineupFiller_ReplaceInjured(void *, void *, void *);
extern "C" void LineupFiller_Delete(void);
extern "C" s32 fn_1_107A00(s32, s32, s32);
extern "C" s32 Player_GetSourceId(u16);
extern "C" void PackedPlayer_SetId(void *, u16);
extern "C" void PackedPlayer_SetBatType(void *, s32);
extern "C" u8 PackedPlayer_GetAccessory1(void *);
extern "C" void PackedPlayer_SetAccessory1(void *, s32);
extern "C" u8 PackedPlayer_GetAccessory2(void *);
extern "C" void PackedPlayer_SetAccessory2(void *, s32);
extern "C" s32 Player_GetCondition(u16);

/* Fills the list with the major league players of a team, today's starter and the batting order. */
extern "C" s32 MatchRoster_FillTeam(void *self, void *settings, s32 team, s32 side) {
    u8 *args = (u8 *)settings;
    u8 useOrder;
    Order5F7354 order[9];
    Order5F7354 *lineup;
    s32 starter;
    s32 num;
    s32 count;
    s32 i;

    starter = fn_1_CD824()->vf0C(team);
    lineup = 0;
    useOrder = 0;
    if (team == (s32)Season_GetUserTeam()) {
        useOrder = 1;
    }
    if (args[6] != 0) {
        if (Season_HasLineupFlags(team, 4) == 0) useOrder = 1;
    } else {
        if (Season_HasLineupFlags(team, 2) == 0) useOrder = 1;
    }
    ((List5F7354 *)self)->vf2C(team, args[6] != 0, &useOrder);
    if (useOrder != 0) {
        Order5F7354 *src;
        s32 j;
        if (args[6] == 0) {
            src = (Order5F7354 *)Lineup_GetSavedWithoutDh((void *)team);
        } else {
            src = (Order5F7354 *)Lineup_GetSavedWithDh((void *)team);
        }
        for (j = 0; j < 9; j++) {
            LineupRow_Copy(&order[j], &src[j]);
        }
        lineup = order;
        LineupFiller_New();
        LineupFiller_ReplaceInjured(LineupFiller_Get(), (void *)team, lineup);
        LineupFiller_Delete();
    }
    count = 0;
    num = Roster_CountPlayers((void *)team);
    for (i = 0; i < (u32)num; i++) {
        s32 id;
        s32 player;
        if (num < count) break;
        id = fn_1_107A00(team, i, 0x2C);
        player = Roster_GetSlot(team, i);
        if (Roster_GetSlotLevel((void *)player) == 1 && ((List5F7354 *)self)->vf20(id) != 0) {
            s32 faceId;
            ((List5F7354 *)self)->e[count].player = player;
            PackedPlayer_Copy(&((List5F7354 *)self)->pl[count], PlayerTable_GetById(id));
            faceId = Player_GetSourceId(id);
            PackedPlayer_SetId(&((List5F7354 *)self)->pl[count], faceId);
            ((List5F7354 *)self)->e[count].p4 = &((List5F7354 *)self)->pl[count];
            ((List5F7354 *)self)->e[count].f.b0 = 1;
            ((List5F7354 *)self)->e[count].f.b1 = 1;
            if (((List5F7354 *)self)->vf1C() != 0 && ((s32 (*)(void *, s32, s32))Season_IsRuleDay)(Season_GetCalendar(), 4, ((s32 (*)(void))Season_GetToday)()) != 0) {
                void *look = ((List5F7354 *)self)->e[count].p4;
                PackedPlayer_SetBatType(look, 11);
                if (PackedPlayer_GetAccessory1(look) != 0) PackedPlayer_SetAccessory1(look, 5);
                if (PackedPlayer_GetAccessory2(look) != 0) PackedPlayer_SetAccessory2(look, 5);
            }
            if (((List5F7354 *)self)->vf24() != 0 && (u16)id == (u16)starter) {
                ((List5F7354 *)self)->e[count].f.b2 = 1;
                ((List5F7354 *)self)->e[count].f.b3 = 1;
                ((List5F7354 *)self)->e[count].f.f4 = 1;
                ((List5F7354 *)self)->e[count].f.b8 = 1;
                if (lineup != 0) {
                    s32 j;
                    for (j = 0; j < 9; j++) {
                        if (lineup[j].pos == 1) {
                            ((List5F7354 *)self)->e[count].f.f9 = j + 1;
                            ((List5F7354 *)self)->e[count].f.b13 = lineup[j].dh;
                        }
                    }
                }
            }
            if (lineup != 0) {
                Ent5F7354 *e = &((List5F7354 *)self)->e[count];
                s32 j;
                for (j = 0; j < 9; j++) {
                    if (PlayerTable_IsPitcher((void *)(((u16 (*)(s32))Roster_GetSlotPlayerId)(player))) == 0 && lineup[j].id == ((u16 (*)(s32))Roster_GetSlotPlayerId)(player)) {
                        e->f.b2 = 1;
                        e->f.b3 = 1;
                        e->f.f9 = j + 1;
                        e->f.b13 = lineup[j].dh;
                        e->f.f4 = lineup[j].pos;
                        e->f.b8 = 1;
                        break;
                    }
                }
            }
            ((List5F7354 *)self)->e[count].f.f14 = Player_GetCondition(id);
            ((List5F7354 *)self)->e[count].f.b18 = 1;
            count++;
        }
    }
    return count;
}
#pragma cplusplus reset
#pragma dont_inline off
#pragma inline_depth(8)
#pragma opt_optimizecontrolflow off
typedef struct {
    u32 b0 : 1;
    u32 b1 : 1;
    u32 b2 : 1;
    u32 b3 : 1;
    u32 f4 : 4;
    u32 b8 : 1;
    u32 f9 : 4;
    u32 b13 : 1;
    u32 f14 : 4;
    u32 b18 : 1;
    u32 pad19 : 9;
    u32 b28 : 1;
    u32 pad29 : 3;
} Flg5F77A0;
typedef struct { s32 x0; void *p4; s32 x8; Flg5F77A0 f; } Ent5F77A0;
typedef struct { u8 d[0xb0]; } Pl5F77A0;
typedef struct {
    s32 x0;
    Pl5F77A0 pl[40];
    Ent5F77A0 e[40];
} Self5F77A0;
typedef struct { u8 d[0x10]; } O10_5F77A0;
typedef struct { u8 d[0x120]; } Q5F77A0;
typedef struct { u8 d[0x2110]; } B5F77A0;
typedef struct { s32 a, b; } It5F77A0;
void *NumberMap_Create(void *);
void *NumberMap_Destroy(void *, int);
void *ByteMap_Create(void *);
void *ByteMap_Destroy(void *, int);
void *MatchEntryList_Create(void *);
void *MatchEntryList_Destroy(register void *, register int);
u8 PackedPlayer_GetMainPosition(void *);
void *PlayerTable_GetById(u16);
void PackedPlayer_SetId(void *, u16);
s32 Player_GetCondition(u16);
s32 AllStar_CountLeaguePlayers(s32);
s32 AllStar_GetPlayerId(s32, s32);
s32 Player_GetSourceId(u16);
/* Fills the list with the All-Star players of a league, in their positions and with a starting pitcher. */
s32 MatchRoster_FillAllStars(Self5F77A0 *self, u8 *a, s32 c) {
    void ByteMap_GetFirst(int *arg0, void *arg1);
    void ByteMap_Remove(u8 *arg0, void *arg1);
    void ByteMap_Insert(void *arg0, void *arg1, void *arg2, void *arg3);
    void MatchEntryIter_Copy(void *arg0, void *arg1);
    void MatchEntryList_End(void *arg0, void *arg1);
    void MatchEntryIter_Next(s32 *arg0);
    void *MatchEntryIter_Get(void *arg0);
    int MatchEntryIter_NotEqual(void);
    void MatchEntryList_Begin(void *arg0, s32 arg1);
    void MatchEntryList_Add(void);
    u8 MatchRoster_GetAllStarPosition(void *arg0, void *arg1, int *arg2);
    B5F77A0 big;
    Q5F77A0 q;
    O10_5F77A0 x58;
    O10_5F77A0 map;
    It5F77A0 it;
    It5F77A0 end1;
    It5F77A0 beg;
    It5F77A0 end2;
    s32 n;
    s32 team;
    s32 num;
    s32 sel;
    s32 j;
    s32 count;
    s32 i;
    team = Team_GetLeague(c);
    num = AllStar_CountLeaguePlayers(team);
    n = count = 0;
    NumberMap_Create(&x58);
    ByteMap_Create(&map);
    MatchEntryList_Create(&q);
    for (j = 0; j < 3; j++) {
        s32 res;
        u8 v = j + 7;
        ByteMap_Insert(&res, &map, &v, &v);
    }
    AllStarPicker_Init(&big);
    sel = AllStarPicker_PickStartingPitcher(&big, team);
    for (i = 0; i < num; i++) {
        s32 faceId;
        s32 r;
        u32 id;
        Ent5F77A0 *ep;
        id = AllStar_GetPlayerId(team, i);
        self->e[count].x0 = (s32)Roster_GetPlayerSlot((void *)((u16)id));
        PackedPlayer_Copy(&self->pl[count], PlayerTable_GetById((u16)id));
        faceId = Player_GetSourceId((u16)id);
        PackedPlayer_SetId(&self->pl[count], faceId);
        self->e[count].p4 = &self->pl[count];
        self->e[count].f.b0 = 1;
        self->e[count].f.b1 = 1;
        self->e[count].f.b28 = 1;
        if ((u16)id == (u16)sel) {
            self->e[count].f.b2 = 1;
            self->e[count].f.b3 = 1;
            self->e[count].f.f4 = 1;
            self->e[count].f.b8 = 1;
            if (a[6] == 0) {
                self->e[count].f.f9 = 9;
                self->e[count].f.b13 = 1;
            }
        }
        r = ((s32 (*)(void *, void *, s32 *))MatchRoster_GetAllStarPosition)(self, (void *)(u32)(u16)id, &n);
        if ((u8)r != 0) {
            self->e[count].f.b2 = 1;
            self->e[count].f.b3 = 1;
            self->e[count].f.f4 = r;
            if ((u8)r != 7 && (u8)r != 8 && (u8)r != 9) {
                self->e[count].f.b8 = 1;
            } else {
                ep = &self->e[count];
                ((void (*)(void *, void *))MatchEntryList_Add)(&q, &ep);
                self->e[count].f.f4 = 0;
            }
        }
        self->e[count].f.f14 = Player_GetCondition((u16)id);
        self->e[count].f.b18 = 1;
        count++;
    }
    for (((void (*)(void *, void *))MatchEntryList_Begin)(&it, &q);
         MatchEntryList_End(&end1, &q), ((int (*)(void *, void *))MatchEntryIter_NotEqual)(&it, &end1);
         MatchEntryIter_Next((s32 *)&it)) {
        Ent5F77A0 *e = *(Ent5F77A0 **)MatchEntryIter_Get(&it);
        s32 found, last;
        u8 v = PackedPlayer_GetMainPosition(*(void **)((u8 *)e + 4));
        ((s32 (*)())ByteMap_GetEnd)(&last, &map);
        ((s32 (*)())ByteMap_Find)(&found, &map, &v);
        if (!ByteMap_ArePositionsEqual(&found, &last)) {
            e->f.f4 = v;
            ByteMap_Remove((u8 *)&map, &v);
        }
    }
    ((void (*)(void *, void *))MatchEntryList_Begin)(&beg, &q);
    for (MatchEntryIter_Copy(&it, &beg);
         MatchEntryList_End(&end2, &q), ((int (*)(void *, void *))MatchEntryIter_NotEqual)(&it, &end2);
         MatchEntryIter_Next((s32 *)&it)) {
        Ent5F77A0 *e = *(Ent5F77A0 **)MatchEntryIter_Get(&it);
        if (e->f.f4 == 0) {
            s32 first;
            u8 v;
            ((s32 (*)())ByteMap_GetFirst)(&first, &map);
            v = *(u8 *)ByteMap_GetEntryAtPosition(&first);
            e->f.f4 = v;
            ByteMap_Remove((u8 *)&map, &v);
        }
    }
    AllStarPicker_Release(&big, -1);
    MatchEntryList_Destroy(&q, -1);
    ByteMap_Destroy(&map, -1);
    NumberMap_Destroy(&x58, -1);
    return count;
}
#pragma opt_optimizecontrolflow reset
#pragma inline_depth(smart)
#pragma dont_inline reset

int MatchEntryIter_NotEqual(void) {
    return !MatchEntryIter_Equal();
}

int MatchEntryIter_Equal(void *arg0, void *arg1) {
    u32 first = *(u32 *)((u8 *)arg0 + 4);
    int result = 0;
    if (first == *(u32 *)((u8 *)arg1 + 4) &&
        *(u32 *)arg0 == *(u32 *)arg1) {
        result = 1;
    }
    return result;
}

void *MatchEntryList_Init(void *);
typedef struct MatchEntryList {
    /* 0000 */ u8 pad0[0x4];
    /* 0004 */ s32 unk4;
    /* 0008 */ s32 unk8;
    /* 000C */ s32 unkC;
    /* 0010 */ u8 obj10[0x4];
    /* 0014 */ void *unk14;
    /* 0018 */ void *unk18;
    /* 001C */ u8 pad1C[0x100];
    /* 011C */ u32 unk11C;
} MatchEntryList;
extern void *lbl_1_data_154048[];
void *MatchEntryList_Create(void *arg0) {
    ((MatchEntryList *)arg0)->unk11C = (u32)((u8 *)lbl_1_data_154048);
    MatchEntryList_Init(arg0);
    return arg0;
}

void *MatchEntryList_Release(void *, int);
void *MatchEntryList_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        MatchEntryList_Release(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void MatchEntryIter_Init(void *arg0, s32 arg1, s32 arg2);

int MatchEntryList_Push();
int MatchEntryList_AddChunk(void *);
void MatchEntryList_Add(void) { MatchEntryList_Push(); }

void MatchEntryList_Begin(void *arg0, s32 arg1) { MatchEntryIter_Init(arg0, 0, arg1); }

int MatchEntryList_GetCount(int *arg0);
s32 MatchEntryList_GetSize(int *arg0);
int ByteMap_ArePositionsEqual();

void MatchEntryIter_Init(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
}

extern void *MatchEntryList_GetAt(void *, void *);
void *MatchEntryIter_Get();
void *MatchEntryIter_Get(void *arg0) {
    register void *base = arg0;
    register void *field = *(void **)((u8 *)arg0 + 4);
    register void *value = *(void **)base;
    return MatchEntryList_GetAt(field, value);
}

int ByteMap_ArePositionsEqual(void *arg0, void *arg1) { return ((ByteMap *)arg0)->unk0 == *(s32 *)arg1; }

void MatchEntryIter_Next(s32 *arg0) {
    *arg0 += 1;
}

extern s32 MatchEntryList_GetSize();
void MatchEntryList_End(void *, void *);
void MatchEntryList_End(void *arg0, void *arg1) {
    MatchEntryIter_Init(arg0, MatchEntryList_GetSize(arg1), (s32)arg1);
}

s32 MatchEntryList_GetSize(int *arg0) { return MatchEntryList_GetCount(arg0); }

#pragma scheduling off
void MatchEntryIter_Copy(void *arg0, void *arg1) { *(D7CF0_Pair *)arg0 = *(D7CF0_Pair *)arg1; }
#pragma scheduling reset
extern s32 PlayerSearch_RemoveCandidate();
#pragma cplusplus on
typedef struct {
    u32 b0 : 1; u32 b1 : 1; u32 b2 : 1; u32 b3 : 1; u32 f4 : 4; u32 b8 : 1; u32 f9 : 4; u32 b13 : 1; u32 f14 : 4; u32 b18 : 1; u32 pad19 : 9; u32 b28 : 1; u32 pad29 : 3;
} Flg5F7CAC;
typedef struct { s32 player; void *p4; s32 x8; Flg5F7CAC f; } Ent5F7CAC;
typedef struct { u8 d[0xb0]; } Pl5F7CAC;
typedef struct { void *vt; Pl5F7CAC pl[40]; Ent5F7CAC e[40]; } List5F7CAC;
typedef struct { s32 option, chance, minBench, minPitchers, starter; } Level5F7CAC;
typedef struct { s32 position; u8 kind; } Slot5F7CAC;
typedef struct { u16 id; s32 player; } Item5F7CAC;
struct Sorter5F7CAC { virtual s32 count(); virtual void clear(); };
typedef struct { u32 d[0x6B8]; } SorterData5F7CAC;
extern "C" void PlayerSearch_FillFromTeam(void *, void *, s32, s32, s32, s32);
extern "C" void *PlayerSlotMap_Create(void *);
extern "C" int Roster_CountPlayers(void *);
extern "C" s32 Roster_GetSlot(s32, s32);
extern "C" u8 Roster_GetSlotLevel(void *);
extern "C" void PlayerSlotMap_Insert(void *, void *, void *, void *);
extern "C" u16 Season_GetToday(void);
extern "C" void *Season_GetCalendar(void);
extern "C" s32 Season_IsStopDay(void *, s32, s32);
extern "C" s32 Roster_CountMajorsAtPosition(void *, u8);
extern "C" s32 Rotation_GetCount(void *);
extern "C" u16 Rotation_GetStarterAt(void *, s32);
extern "C" u8 Roster_CountFitFielders(void *);
extern "C" u32 Random_GetBelow(s32);
extern "C" u16 PlayerRanking_GetPlayer(void *, s32);
extern "C" void PlayerSlotMap_Remove(u8 *, void *);
extern "C" void PlayerSlotMap_GetFirst(int *, void *);
extern "C" int PlayerSlotMap_GetEntryAtPosition(void *);
extern "C" void *PlayerTable_GetById(u16);
extern "C" s32 Player_GetSourceId(u16);
extern "C" void PackedPlayer_SetId(void *, u16);
extern "C" s32 Player_GetCondition(u16);
extern "C" int *PlayerSlotMap_AdvancePosition(int *);
extern "C" void PlayerSlotMap_GetEnd(void *, void *);
extern "C" int PlayerSlotMap_ArePositionsDifferent(void *, void *);
extern "C" s32 PlayerSlotMap_GetCount(void *);
extern "C" void *PlayerSlotMap_Destroy(void *, s32);

#pragma cplusplus reset

int ByteMap_GetEntryAtPosition(int* arg0) { return *arg0; }

#pragma auto_inline on
#pragma cplusplus on
#pragma dont_inline off
/* Picks who plays a spring training game: fewer minor leaguers as the days go by. */
extern "C" s32 MatchRoster_FillSpringTeam(void *self, s32 unused, void *team) {
    s32 player;
    s32 player2;
    s32 it;
    s32 list[4];
    SorterData5F7CAC sorter;
    int inserted;
    s32 end;
    u16 id;
    s32 bench;
    s32 pitchers;
    s32 chance;
    s32 i2;
    u16 starterId;
    s32 starter;
    s32 i1;
    s32 total;
    u16 pick;
    s32 i4;
    s32 num;
    PlayerRanking_Create(&sorter);
    PlayerSearch_ExcludeLifePlayer(&sorter);
    PlayerSearch_FillFromTeam(&sorter, team, 3, 0, 1, 1);
    ((Sorter5F7CAC *)&sorter)->clear();
    PlayerSlotMap_Create(list);
    for (num = Roster_CountPlayers(team), i1 = 0; i1 < num; ++i1) {
        id = fn_1_107A00((s32)team, i1, 0x2C);
        player = Roster_GetSlot((s32)team, i1);
        if (Roster_GetSlotLevel((void *)player) == 1) {
            PlayerSlotMap_Insert(&inserted, list, &id, &player);
        }
    }
    Level5F7CAC levels[4] =  { { 16, 3, 12, 7, 3 } , { 17, 20, 13, 9, 2 } , { 18, 50, 14, 11, 1 } , { 19, 100, 15, 13, 0 } };
    bench = 12;
    pitchers = 7;
    starter = 0;
    chance = 100;
    for (i2 = 0; i2 < 4; i2++) {
        Level5F7CAC *level;
        level = &levels[i2];
        if (Season_IsStopDay(Season_GetCalendar(), level->option, ((s32(*)(void))Season_GetToday)()) != 0) {
            chance = level->chance;
            bench = level->minBench;
            pitchers = level->minPitchers;
            starter = level->starter;
            break;
        }
    }
    Slot5F7CAC slots[9] =  { { 0, 1 } , { 1, 2 } , { 2, 3 } , { 3, 4 } , { 4, 5 } , { 5, 6 } , { 6, 7 } , { 8, 9 } , { 7, 8 } };
    s32 have[11] =  { 0 };
    for (s32 i3 = 1; i3 <= 10; i3++) {
        have[i3] = Roster_CountMajorsAtPosition(team, i3);
    }
    s32 n = Rotation_GetCount(team);
    if (starter > n - 1) {
        starter = n - 1;
    }
    s32 turn = starter > 0 ? starter : 0;
    starterId = 0;
    if (n > 0) {
        starterId = Rotation_GetStarterAt(team, turn);
    }
    total = Roster_CountFitFielders(team);
    for (i4 = 0; i4 < 9; i4++) {
        s32 enough;
        int position;
        position = slots[i4].position;
        enough = 1;
        ((Sorter5F7CAC *)&sorter)->clear();
        PlayerSearch_SetPositionFilter(&sorter, position);
        s32 count = ((Sorter5F7CAC *)&sorter)->count();
        if (count > 1) {
            PlayerList_SortByKey(&sorter, 0, 1);
            s32 last = count - 1;
            for (s32 j = 0; j < last; j++) {
                if (Random_GetBelow(100) < chance) {
                    continue;
                }
                if (!position) {
                    if (have[slots[i4].kind] <= pitchers) {
                        enough = 0;
                    }
                } else {
                    if (have[slots[i4].kind] < 1 || total <= bench) {
                        enough = 0;
                    }
                }
                if (enough == 0) {
                    break;
                }
                pick = PlayerRanking_GetPlayer(&sorter, j);
                if (pick != 0 && pick != starterId) {
                    have[slots[i4].kind] -= 1;
                    if (position != 0) {
                        --total;
                    }
                    PlayerSlotMap_Remove((u8 *)list, &pick);
                    ((void(*)(void *, u16))PlayerSearch_RemoveCandidate)(&sorter, pick);
                }
            }
        }
    }
    s32 i5 = 0;
    for (PlayerSlotMap_GetFirst((int *)&it, list); PlayerSlotMap_GetEnd(&end, list), PlayerSlotMap_ArePositionsDifferent(&it, &end); PlayerSlotMap_AdvancePosition((int *)&it), i5++) {
        u16 id2 = ((const Item5F7CAC *)PlayerSlotMap_GetEntryAtPosition(&it))->id;
        player2 = ((Item5F7CAC *)PlayerSlotMap_GetEntryAtPosition(&it))->player;
        void *info;
        s32 faceId;
        info = PlayerTable_GetById(id2);
        ((List5F7CAC *)self)->e[i5].player = player2;
        PackedPlayer_Copy(&((List5F7CAC *)self)->pl[i5], info);
        faceId = Player_GetSourceId(id2);
        PackedPlayer_SetId(&((List5F7CAC *)self)->pl[i5], faceId);
        ((List5F7CAC *)self)->e[i5].p4 = &((List5F7CAC *)self)->pl[i5];
        ((List5F7CAC *)self)->e[i5].f.b0 = 1;
        ((List5F7CAC *)self)->e[i5].f.b1 = 1;
        if (((u8 (*)(void *))PackedPlayer_GetMainPosition)(info) == 1) ((List5F7CAC *)self)->e[i5].f.b28 = 1;
        ((List5F7CAC *)self)->e[i5].f.f14 = Player_GetCondition(id2);
        ((List5F7CAC *)self)->e[i5].f.b18 = 1;
        if (starterId == id2) {
            ((List5F7CAC *)self)->e[i5].f.b2 = 1;
            ((List5F7CAC *)self)->e[i5].f.b3 = 1;
            ((List5F7CAC *)self)->e[i5].f.f4 = 1;
            ((List5F7CAC *)self)->e[i5].f.b8 = 1;
        }
    }
    n = PlayerSlotMap_GetCount(list);
    PlayerSlotMap_Destroy(list, -1);
    PlayerRanking_Destroy(&sorter, -1);
    return n;
}
#pragma dont_inline reset
#pragma cplusplus reset
#pragma auto_inline reset

int PlayerSlotMap_FindSuccessor(int);
int *PlayerSlotMap_AdvancePosition(int *arg0) {
    if (*arg0 != 0) {
        *arg0 = PlayerSlotMap_FindSuccessor(*arg0);
    }
    return arg0;
}

/* Empties the list and the match's settings of a team and writes which club it is. */
void MatchRoster_ClearSettings(void *arg0, u8 *arg1, void *arg2) {
    MatchRoster_Clear(arg0);
    Memory_Clear(arg1, 0x89C);
    Season_GetClubId((u32)arg2);
    arg1[0] = Season_GetClubId((u32)arg2);
    arg1[1] = Season_GetClubId((u32)arg2);
    arg1[3] = (u8)(u32)arg2;
    arg1[6] = gGameState[0x10];
}

extern void *lbl_1_data_1540A0[];
extern u8 AllStar_GetVotedStarterPosition(void *);
extern int AllStar_IsVotedOutfielder(void *);
extern u8 PlayerTable_GetMainPosition(void *);
extern void *ByteMap_InsertTreeEntry(Unk85028Tree *, s32 *, s32 *);
#pragma scheduling once
/* Tells in which position an All-Star starts; the three outfielders are shared out. */
u8 MatchRoster_GetAllStarPosition(void *arg0, void *arg1, int *arg2) {
    u8 r31 = AllStar_GetVotedStarterPosition(arg1);
    if (r31 == 0 && *arg2 < 3 && AllStar_IsVotedOutfielder(arg1) != 0) {
        r31 = PlayerTable_GetMainPosition(arg1);
        if ((u8)(r31 + 0xF9) > 2) {
            r31 = *arg2 + 7;
        }
        *arg2 = *arg2 + 1;
    }
    return r31;
}
#pragma scheduling reset

void *ByteMap_Create(void *arg0) {
    *(void **)arg0 = ((u8 *)lbl_1_data_1540A0);
    ByteMap_InitTree((char *)arg0 + 4);
    return arg0;
}

void *ByteMap_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_1540A0);
        ByteMap_Clear(arg0);
        ByteMap_DestroyTree((s32)arg0 + 4, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void ByteMap_Insert(void *arg0, void *arg1, void *arg2, void *arg3) {
    ByteMap_SetPosition((int *)arg0, (int)ByteMap_InsertTreeEntry((Unk85028Tree *)((char *)arg1 + 4), arg2, arg3));
}

void ByteMap_Remove(u8 *arg0, void *arg1) {
    int it;
    int end;
    s32 tmp;
    ByteMap_Find(&it, arg0, arg1);
    ByteMap_GetEnd(&end, arg0);
    if (ByteMap_ArePositionsDifferent(&it, &end)) {
        ByteMap_RemoveEntryAtPosition(arg0, (int *)ByteMap_CopyPosition(&tmp, (s32 *)&it));
    }
}

extern void ByteMap_ClearTree(void *);
void ByteMap_FreeTreeBranch(void *, void *);
void ByteMap_SetPosition(int *arg0, int arg1);
Unk85028Node *ByteMap_FindTreeEntry(Unk85028Tree *tree, void *key);
D8008_Node *ByteMap_FindFirstTreeEntry(D8008_Tree *);
void ByteMap_Clear(void *arg0) {
    ByteMap_ClearTree((char *)arg0 + 4);
}

void ByteMap_GetFirst(int *arg0, void *arg1) {
    ByteMap_SetPosition(arg0, (int)ByteMap_FindFirstTreeEntry((D8008_Tree *)((char *)arg1 + 4)));
}

void ByteMap_GetEnd(int *arg0, void *arg1) {
    ByteMap_SetPosition(arg0, 0);
}

void ByteMap_Find(int *arg0, void *arg1, void *arg2) {
    ByteMap_SetPosition(arg0, (int)ByteMap_FindTreeEntry((Unk85028Tree *)((char *)arg1 + 4), arg2));
}

s32 PlayerSlotMap_GetCount(void *arg0) {
    return PlayerSlotMap_GetTreeCount((char *)arg0 + 4);
}

void PlayerSlotMap_Remove(u8 *arg0, void *arg1) {
    int it;
    int end;
    s32 tmp;
    PlayerSlotMap_Find(&it, arg0, arg1);
    PlayerSlotMap_GetEnd(&end, arg0);
    if (PlayerSlotMap_ArePositionsDifferent(&it, &end)) {
        PlayerSlotMap_RemoveEntryAtPosition(arg0, (int *)PlayerSlotMap_CopyPosition(&tmp, (s32 *)&it));
    }
}

void PlayerSlotMap_GetFirst(int *arg0, void *arg1) {
    PlayerSlotMap_SetPosition(arg0, (int)PlayerSlotMap_FindFirstTreeEntry((D8008_Tree *)((char *)arg1 + 4)));
}

int PlayerSlotMap_FindSuccessor(int arg0) {
    D8008_Node *node = (D8008_Node *)arg0;
    D8008_Node *next = node->unk14;
    if (next != 0) {
        while (next->unk10 != 0) {
            next = next->unk10;
        }
    } else {
        while ((next = node->unkC) != 0 && next->unk14 == node) {
            node = next;
        }
    }
    return (int)next;
}

void *MatchEntryChunk_Create(void *arg0);
void *MatchEntryList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_154088);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    MatchEntryChunk_Create(((MatchEntryList *)arg0)->obj10);
    return arg0;
}

int MatchEntryList_FreeAll(void *);
void *MatchEntryChunk_Destroy(void *, s32);
void *MatchEntryList_Release(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_154088);
        MatchEntryList_FreeAll(arg0);
        *(int *)(((char *)((MatchEntryList *)arg0)->unk18) + 4) = 0;
        *(int *)((u8 *)&((MatchEntryList *)arg0)->unk18) = 0;
        MatchEntryChunk_Destroy(((MatchEntryList *)arg0)->obj10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

int MatchEntryList_Push(s32 *__restrict arg0, s32 *__restrict arg1) {
    s32 n;
    s32 t;
    ((s32 *)arg0[6])[arg0[3] + 3] = *arg1;
    n = arg0[3];
    t = arg0[1];
    arg0[3] = n + 1;
    arg0[1] = t + 1;
    if (arg0[3] >= 0x40) {
        MatchEntryList_AddChunk(arg0);
    }
    return 1;
}

void *MatchEntryList_GetAt(void *arg0, void *arg1) {
    u32 n = (u32)arg1 >> 6;
    u32 off = (u32)arg1 & 0x3F;
    char *node = (char *)arg0 + 0x10;
    u32 i;
    for (i = 0; i < n; i++) {
        node = *(char **)(node + 4);
    }
    return (s32 *)(node + off * 4 + 0xc);
}

int MatchEntryList_GetCount(int* arg0) { return arg0[1]; }

#pragma cplusplus on
extern "C" int MatchEntryList_FreeAll(void *arg0) {
    V5F875C *p;
    *(s32 *)(((char *)((MatchEntryList *)arg0)->unk18) + 4) = 0;
    *(s32 *)((u8 *)&((MatchEntryList *)arg0)->unk18) = 0;
    p = ((V5F875C *)((MatchEntryList *)arg0)->unk14);
    if (p != 0) {
        p->vf08(1);
    }
    ((MatchEntryList *)arg0)->unk18 = ((MatchEntryList *)arg0)->obj10;
    ((MatchEntryList *)arg0)->unk14 = ((MatchEntryList *)arg0)->obj10;
    ((MatchEntryList *)arg0)->unk4 = 0;
    ((MatchEntryList *)arg0)->unk8 = 1;
    ((MatchEntryList *)arg0)->unkC = 0;
    return 1;
}
#pragma cplusplus reset

int MatchEntryList_AddChunk(void *arg0) {
    void *node = (void *)Memory_NewInHeap(0x10c, 1);
    if (node != 0) {
        node = MatchEntryChunk_Create(node);
    }
    if (node == 0) {
        return 0;
    }
    *(void **)((char *)node + 8) = ((MatchEntryList *)arg0)->unk18;
    *(void **)((char *)node + 4) = ((MatchEntryList *)arg0)->obj10;
    *(void **)((char *)((MatchEntryList *)arg0)->unk18 + 4) = node;
    ((MatchEntryList *)arg0)->unk18 = node;
    ((MatchEntryList *)arg0)->unk8 += 1;
    ((MatchEntryList *)arg0)->unkC = 0;
    return 1;
}

int ByteMap_ArePositionsDifferent(void *arg0, void *arg1) {
    return !ByteMap_ArePositionsEqual(arg0, arg1);
}

extern void *lbl_1_data_154094[];
void *MatchEntryChunk_Create(void *arg0) {
    ((MatchEntryChunk *)arg0)->vtable = ((u32 *)lbl_1_data_154094);
    ((MatchEntryChunk *)arg0)->unk8 = (s32)arg0;
    ((MatchEntryChunk *)arg0)->unk4 = (s32)arg0;
    return arg0;
}

#pragma cplusplus on
extern "C" void *MatchEntryChunk_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        V5F88A8 *p;
        *(void **)arg0 = ((u32 *)lbl_1_data_154094);
        p = *(V5F88A8 **)((char *)arg0 + 4);
        if (p != 0) {
            delete p;
            *(V5F88A8 **)((char *)arg0 + 4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

s32 *PlayerSlotMap_CopyPosition(s32 *arg0, s32 *arg1) { *arg0 = *arg1; return arg0; }

int PlayerSlotMap_GetTreeCount(int* arg0) { return arg0[1]; }

s32 *ByteMap_CopyPosition(s32 *arg0, s32 *arg1) { *arg0 = *arg1; return arg0; }

void ByteMap_SetPosition(int* arg0, int arg1) { *arg0 = arg1; }

void ByteMap_InitTree(void *arg0) {
    ((ByteMap *)arg0)->unk0 = 0;
    ((ByteMap *)arg0)->unk4 = 0;
}

extern void ByteMap_ClearTree(void *);
s32 ByteMap_DestroyTree(s32 arg0, int arg1);
s32 ByteMap_DestroyTree(s32 arg0, int arg1) {
    if (arg0 != 0) {
        ByteMap_ClearTree((void *)arg0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void ByteMap_MarkNewTreeEntry(Unk85028Tree *tree, Unk85028Node *node);
void ByteMap_RebalanceAfterInsert(Unk85028Tree *tree, Unk85028Node *node);
s32 *ByteMap_InitTreeEntry(s32 *arg0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
void ByteMap_CopyKeyedValue(u8 *arg0, u8 *arg1, u8 *arg2);
#pragma use_lmw_stmw on
void *ByteMap_InsertTreeEntry(Unk85028Tree *tree, s32 *key, s32 *value)
{
    Unk85028Node *parent = 0;
    Unk85028Node *node = tree->root;
    while (node != 0) {
        parent = node;
        if (AllStarGroupMap_IsLess(&tree->cmp, node, key)) {
            node = node->unk10;
        } else if (AllStarGroupMap_IsLess(&tree->cmp, key, node)) {
            node = node->unkC;
        } else {
            return 0;
        }
    }
    node = (Unk85028Node *)Memory_NewInHeap(0x14, 1);
    if (node != 0) {
        node = (Unk85028Node *)ByteMap_InitTreeEntry((s32 *)node, (s32)key, (s32)value, 1, 0, 0, 0);
    }
    if (parent == 0) {
        tree->root = node;
    } else if (AllStarGroupMap_IsLess(&tree->cmp, parent, node)) {
        parent->unk10 = node;
        node->unk8 = parent;
        if (parent->unkC != 0 && parent->unkC->unk4 == 1) {
            ByteMap_MarkNewTreeEntry(tree, parent);
        }
        if (parent->unk4 == 1) {
            ByteMap_RebalanceAfterInsert(tree, node);
        }
    } else {
        parent->unkC = node;
        node->unk8 = parent;
        if (parent->unk10 != 0 && parent->unk10->unk4 == 1) {
            ByteMap_MarkNewTreeEntry(tree, parent);
        }
        if (parent->unk4 == 1) {
            ByteMap_RebalanceAfterInsert(tree, node);
        }
    }
    tree->root->unk4 = 0;
    tree->unk4++;
    return node;
}

void ByteMap_ClearTree(void *arg0) {
    D8008_Tree *tree = (D8008_Tree *)arg0;
    if (tree->root != 0) {
        ByteMap_FreeTreeBranch(tree, tree->root);
        tree->root = 0;
        ((ByteMap *)arg0)->unk4 = 0;
    }
}

#pragma use_lmw_stmw reset

Unk85028Node *ByteMap_FindTreeEntry(Unk85028Tree *tree, void *key);
Unk85028Node *ByteMap_FindTreeEntry(Unk85028Tree *tree, void *key) {
    Unk85028Node *node = tree->root;
    while (node != 0) {
        if (AllStarGroupMap_IsLess(&tree->cmp, node, key)) {
            node = node->unk10;
        } else if (AllStarGroupMap_IsLess(&tree->cmp, key, node)) {
            node = node->unkC;
        } else {
            return node;
        }
    }
    return 0;
}

D8008_Node *ByteMap_FindFirstTreeEntry(D8008_Tree *tree) {
    D8008_Node *node = tree->root;
    if (node != 0) {
        while (node->unkC != 0) {
            node = node->unkC;
        }
        return node;
    }
    return 0;
}

void ByteMap_MarkNewTreeEntry(Unk85028Tree *tree, Unk85028Node *node) {
    node->unkC->unk4 = 0;
    node->unk10->unk4 = 0;
    if (node == tree->root) {
        return;
    }
    node->unk4 = 1;
    if (node->unk8->unk4 == 1) {
        ByteMap_RebalanceAfterInsert(tree, node);
    }
}

void ByteMap_RebalanceAfterInsert(Unk85028Tree * arg0_, Unk85028Node * arg1_) {
    void * arg0 = (void *)arg0_;
    void * arg1 = (void *)arg1_;
    typedef struct Link {
        s32 key;
        s32 color;
        struct Link *parent;
    } Link;
    static Unk85028Node *a[4];
    static Unk85028Node *b[4];
    Unk85028Tree *tree = arg0;
    Unk85028Node *node = arg1;
    Unk85028Node *great = (Unk85028Node *)((Link *)node)->parent->parent->parent;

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
        ByteMap_RebalanceAfterInsert(tree, a[1]);
    }
}

void ByteMap_FreeTreeBranch(void *, void *);
void ByteMap_FreeTreeBranch(void *arg0, void *p) {
    s32 *arg1 = p;
    if (arg1[3] != 0) ByteMap_FreeTreeBranch(arg0, (void *)arg1[3]);
    if (arg1[4] != 0) ByteMap_FreeTreeBranch(arg0, (void *)arg1[4]);
    Memory_Delete(arg1);
}

D8008_Node *PlayerSlotMap_FindFirstTreeEntry(D8008_Tree *);
D8008_Node *PlayerSlotMap_FindFirstTreeEntry(D8008_Tree *tree)
{
    D8008_Node *node = tree->root;
    if (node != 0) {
        while (node->unk10 != 0) {
            node = node->unk10;
        }
        return node;
    }
    return 0;
}

void ByteMap_RemoveEntryAtPosition(u8 *, int *);
void ByteMap_RemoveTreeEntry(void *, int);
void ByteMap_RemoveEntryAtPosition(u8 *arg0, int *arg1)
{
    ByteMap_RemoveTreeEntry(arg0 + 4, ByteMap_GetEntryAtPosition(arg1));
}

void PlayerSlotMap_RemoveEntryAtPosition(u8 *, int *);
void PlayerSlotMap_RemoveTreeEntry(void *, int);
void PlayerSlotMap_RemoveEntryAtPosition(u8 *arg0, int *arg1)
{
    PlayerSlotMap_RemoveTreeEntry(arg0 + 4, PlayerSlotMap_GetEntryAtPosition(arg1));
}

s32 *ByteMap_InitTreeEntry(s32 *arg0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6) {
    ByteMap_CopyKeyedValue((u8 *)arg0, (u8 *)a1, (u8 *)a2);
    arg0[1] = a3;
    arg0[2] = a4;
    arg0[3] = a5;
    arg0[4] = a6;
    return arg0;
}

void ByteMap_CopyKeyedValue(u8 *arg0, u8 *__restrict arg1, u8 *__restrict arg2) {
    arg0[0] = *arg1;
    arg0[1] = *arg2;
}

void ByteMap_RemoveTreeEntry(void *arg0, int arg1) {
    Unk85028Tree *tree = arg0;
    Unk85028Node *node = ByteMap_FindTreeEntry(arg0, (void *)arg1);
    Unk85028Node *succ;
    Unk85028Node *parent;
    if (node == 0) {
        return;
    }
    if (node->unkC == 0 && node->unk10 == 0) {
        parent = node->unk8;
        if (parent == 0) {
            tree->root = 0;
        } else if (parent->unkC == node) {
            parent->unkC = 0;
        } else {
            parent->unk10 = 0;
        }
    } else if (node->unkC == 0 || node->unk10 == 0) {
        if (node->unkC != 0) {
            node->unkC->unk8 = node->unk8;
            parent = node->unk8;
            if (parent != 0) {
                if (parent->unkC == node) {
                    parent->unkC = node->unkC;
                } else {
                    parent->unk10 = node->unkC;
                }
            } else {
                tree->root = node->unkC;
                tree->root->unk4 = 0;
            }
        } else {
            node->unk10->unk8 = node->unk8;
            parent = node->unk8;
            if (parent != 0) {
                if (parent->unkC == node) {
                    parent->unkC = node->unk10;
                } else {
                    parent->unk10 = node->unk10;
                }
            } else {
                tree->root = node->unk10;
                tree->root->unk4 = 0;
            }
        }
    } else {
        succ = (Unk85028Node *)ByteMap_FindRemovalSuccessor((F9520_Node *)node);
        if (succ->unk8 == node) {
            succ->unk10 = node->unk10;
            succ->unk8 = node->unk8;
            node->unk10->unk8 = succ;
        } else {
            succ->unk8->unk10 = succ->unkC;
            if (succ->unkC != 0) {
                succ->unkC->unk8 = succ->unk8;
            }
            succ->unk8 = node->unk8;
            succ->unk10 = node->unk10;
            succ->unkC = node->unkC;
            node->unkC->unk8 = succ;
            node->unk10->unk8 = succ;
        }
        parent = node->unk8;
        if (parent != 0) {
            if (parent->unkC == node) {
                parent->unkC = succ;
            } else {
                parent->unk10 = succ;
            }
        } else {
            tree->root = succ;
        }
        succ->unk4 = node->unk4;
    }
    tree->unk4--;
    Memory_Delete(node);
}

void *PlayerSlotMap_FindTreeEntry(void *, void *);
D8008_Node *PlayerSlotMap_FindRemovalSuccessor(D8008_Node *node);
void PlayerSlotMap_RemoveTreeEntry(void *arg0, int key) {
    D8008_Node *node;
    D8008_Tree *tree = (D8008_Tree *)arg0;
    D8008_Node *succ;
    D8008_Node *parent;
    node = PlayerSlotMap_FindTreeEntry(tree, (void *)key);
    if (node == 0) {
        return;
    }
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
                tree->root = node->unk10;
                *(s32 *)((char *)tree->root + 8) = 0;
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
                tree->root = node->unk14;
                *(s32 *)((char *)tree->root + 8) = 0;
            }
        }
    } else {
        succ = PlayerSlotMap_FindRemovalSuccessor(node);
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

F9520_Node *ByteMap_FindRemovalSuccessor(F9520_Node *node) {
    F9520_Node *p = node->unkC;
    if (p != 0) {
        while (p->unk10 != 0) p = p->unk10;
    } else {
        while ((p = node->unk8) != 0 && p->unkC == node) node = p;
    }
    return p;
}

D8008_Node *PlayerSlotMap_FindRemovalSuccessor(D8008_Node *node)
{
    D8008_Node *p = node->unk10;
    if (p != 0) {
        while (p->unk14 != 0) p = p->unk14;
    } else {
        while ((p = node->unkC) != 0 && p->unk10 == node) node = p;
    }
    return p;
}

#pragma push
#pragma dont_inline on
void* LifeMatchRoster_Create(void* arg0) {
    MatchRoster_Create(arg0);
    *(u32*)arg0 = (u32)((u8 *)lbl_1_data_1540B0);
    return arg0;
}

void* LifeMatchRoster_Destroy(register void* arg0, s32 arg1) {
    if (arg0 != 0) {
        MatchRoster_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma pop
typedef struct {
    u8 p0[0x14C];
    u32 : 15;
    u32 f15 : 1;
    u32 : 10;
    u32 b5 : 1;
    u32 : 5;
} F5F964C;
extern u8 *lbl_1_bss_12060;
extern u8 *lbl_1_bss_12064;
extern u8 *gGameState;

extern s32 Season_IsSeptember(void *);
extern s32 Arrange_IsTeamUnedited();
extern void Schedule_IsNightGameAt(void *, s32);
extern void SeasonOptions_AreInjuriesOn(void);
extern void Season_SetTodaysGameSlot(s8 arg0);
extern void Season_SetMatchRules(void *arg0, s32 teamA, s32 teamB, s32 home);
extern u16 Season_GetToday(void);
extern void *Season_GetUserTeam(void);
extern void *Season_GetArrangeRecord();
extern void *Team_GetTactics(s32);
extern void Team_CopyTactics(void *, void *);
extern s32 Season_IsSpringTraining(void *);
extern void *Season_GetCalendar(void);
#pragma use_lmw_stmw on
#pragma cplusplus on
class V5F964C { public: virtual void v08(); virtual void v0C(u8 *, s32, s32); };
/* Sets up a game of the season: teams, designated hitter, stadium, day or night and uniforms. */
extern "C" void Season_PrepareMatch(void *self_, s32 x, s32 y, s32 z) {
    s32 a, b, p;
    ((void (*)(s32))Season_SetTodaysGameSlot)(z);
    ((F5F964C *)gGameState)->f15 = ((s32 (*)(void))SeasonOptions_AreInjuriesOn)() != 0;
    gGameState[0x12] = ((s32 (*)(s32, s32))Schedule_IsNightGameAt)(((s32 (*)(void))Season_GetToday)(), z);
    if (Season_IsSeptember(Season_GetCalendar()) || Season_IsSpringTraining(Season_GetCalendar())) {
        ((F5F964C *)gGameState)->b5 = 1;
    } else {
        ((F5F964C *)gGameState)->b5 = 0;
    }
    if (x == (s32)Season_GetUserTeam()) {
        a = x;
        b = y;
    } else {
        a = y;
        b = x;
    }
    ((void (*)(void *, s32, s32, s32, s32))Season_SetMatchRules)(self_, a, b, x, y);
    ((V5F964C *)self_)->v0C(lbl_1_bss_12060, a, 0);
    ((V5F964C *)self_)->v0C(lbl_1_bss_12064, b, 1);
    Team_CopyTactics(lbl_1_bss_12060 + 0x888, (void *)Team_GetTactics(a));
    Team_CopyTactics(lbl_1_bss_12064 + 0x888, (void *)Team_GetTactics(b));
    Season_MarkPlayed(lbl_1_bss_12060);
    Season_MarkPlayed(lbl_1_bss_12064);
    MatchTeam_LoadInjuries(lbl_1_bss_12060);
    MatchTeam_LoadInjuries(lbl_1_bss_12064);
    p = (s32)Season_GetArrangeRecord(a);
    if (p && !Arrange_IsTeamUnedited(p)) *(s32 *)(lbl_1_bss_12060 + 0x894) = p;
    p = (s32)Season_GetArrangeRecord(b);
    if (p && !Arrange_IsTeamUnedited(p)) *(s32 *)(lbl_1_bss_12064 + 0x894) = p;
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset

void* SeasonOptions_GetData(void);
extern u32 SeasonOptionBits_AreInjuriesOn(void*);
/* Tells whether injuries are on in the options of Season. */
void SeasonOptions_AreInjuriesOn(void) { SeasonOptionBits_AreInjuriesOn(SeasonOptions_GetData()); }

u32 SeasonOptionBits_AreInjuriesOn(void *arg0) {
    return (*(u32 *)arg0 >> 28) & 1;
}
typedef struct {
    u8 p0[0x14C];
    u32 : 15;
    u32 b16 : 1;
    u32 : 10;
    u32 b5 : 1;
    u32 : 5;
} G5F9858;
typedef struct { u8 pad[0x2118]; } Obj5F9858;
extern s32 Season_GetUserLeague(void);
extern s32 AllStar_GetHostLeague();
extern s32 Season_GetYearIndex(void);
extern void Season_SetTodaysGameSlot(s8 arg0);
extern void Season_SetMatchRules(void *arg0, s32 teamA, s32 teamB, s32 home);
#pragma cplusplus on
class V5F9858 { public: virtual void v08(); virtual void v0C(u8 *, s32, s32); };
/* Prepares the All-Star Game: both teams, who is at home and the designated hitter. */
extern "C" void AllStar_SetupMatch(void *self_) {
    Obj5F9858 obj;
    s32 a, b, c, d;
    s32 t;
    AllStarPicker_Init(&obj);
    AllStarPicker_CompleteTeams(&obj);
    t = Season_GetUserLeague();
    a = 0x25;
    if (!t) {
        a = 0x21;
    }
    b = a == 0x21 ? 0x25 : 0x21;
    {
        s32 s = AllStar_GetHostLeague(Season_GetYearIndex());
        if (s == t) {
            c = a;
            d = b;
        } else {
            c = b;
            d = a;
        }
        t = s;
    }
    Season_SetTodaysGameSlot(0);
    ((G5F9858 *)gGameState)->b16 = 0;
    gGameState[0x12] = 1;
    ((G5F9858 *)gGameState)->b5 = 1;
    ((void( *)(void *, s32, s32, s32, s32))Season_SetMatchRules)(self_, a, b, c, d);
    if (!t) {
        gGameState[0x10] = 1;
    } else {
        gGameState[0x10] = 0;
    }
    ((V5F9858 *)self_)->v0C(lbl_1_bss_12060, a, 0);
    ((V5F9858 *)self_)->v0C(lbl_1_bss_12064, b, 1);
    *(s32 *)(lbl_1_bss_12064 + 0x894) = *(s32 *)(lbl_1_bss_12060 + 0x894) = 0;
    AllStarPicker_Release(&obj, -1);
}
#pragma cplusplus reset

/* Sets the conditions of a match of the season: teams, stadium, weather, sides and designated hitter. */
void Season_SetMatchRules(void *arg0, s32 teamA, s32 teamB, s32 home) {
    s32 player = (s32)Season_GetUserTeam();
    if ((player == teamA || player == teamB) && TalkLog_Get() != 0) {
        TalkLog_Free();
    }
    ((MatchSetup *)gGameState)->fD = Match_GetGameMode();
    ((MatchSetup *)gGameState)->b3 = 0;
    if (Season_IsInPeriod(Season_GetCalendar(), 7, ((s32 (*)(void))Season_GetToday)()) != 0) {
        ((MatchSetup *)gGameState)->b16 = 0;
    } else {
        ((MatchSetup *)gGameState)->b16 = 3;
    }
    ((MatchSetup *)gGameState)->b5 = 0;
    ((MatchSetup *)gGameState)->b10 = ((s32 (*)(void))SeasonOptions_IsWindOn)() != 0;
    ((MatchSetup *)gGameState)->b9 = ((s32 (*)(void))SeasonOptions_AreErrorsOn)() != 0;
    ((MatchSetup *)gGameState)->b13 = ((s32 (*)(void))SeasonOptions_IsConditionHidden)() != 0;
    ((MatchSetup *)gGameState)->b14 = 0;
    ((MatchSetup *)gGameState)->b19 = 0;
    ((MatchSetup *)gGameState)->stadium = Season_PickStadium(home);
    if (Season_IsSpringTraining(Season_GetCalendar()) != 0) {
        MatchStadiums parks = *(MatchStadiums *)lbl_1_rodata_3DFF8;
        ((MatchSetup *)gGameState)->stadium = parks.id[Random_GetSecondBelow(2)];
    }
    ((MatchSetup *)gGameState)->b11 = Schedule_GetWeather((void *)(((s32 (*)(void))Season_GetToday)()), home);
    ((MatchSetup *)gGameState)->b22 = ((s32 (*)(void))SeasonOptions_GetReplayAmount)();
    ((MatchSetup *)gGameState)->b24 = ((s32 (*)(void))SeasonOptions_IsMatchInfoHidden)();
    ((MatchSetup *)gGameState)->b27 = ((s32 (*)(void))SeasonOptions_GetPitchSpeed)();
    ((MatchSetup *)gGameState)->b25 = 0;
    ((MatchSetup *)gGameState)->dh = Team_GetLeague(home) == 0;
    ((MatchSetup *)gGameState)->fE = 2;
    ((MatchSetup *)gGameState)->teamAHome = home == teamA;
    ((MatchSetup *)gGameState)->f6 = 0;
    ((MatchSetup *)gGameState)->teamA = teamA;
    ((MatchSetup *)gGameState)->teamB = teamB;
    if (home == teamA) {
        ((MatchSetup *)gGameState)->sideA = 0;
        ((MatchSetup *)gGameState)->sideB = 1;
    } else {
        ((MatchSetup *)gGameState)->sideA = 1;
        ((MatchSetup *)gGameState)->sideB = 0;
    }
    lbl_1_bss_12060 = gMatch + 0x6D8;
    lbl_1_bss_12064 = gMatch + 0xF74;
}

extern u32 SeasonOptionBits_IsWindOn(void*);
/* Tells whether wind is on in the options of Season. */
void SeasonOptions_IsWindOn(void) { SeasonOptionBits_IsWindOn(SeasonOptions_GetData()); }

u32 SeasonOptionBits_IsWindOn(void *arg0) {
    return *(u32 *)arg0 >> 31;
}

extern u32 SeasonOptionBits_AreErrorsOn(void*);
/* Tells whether players can make errors in the options of Season. */
void SeasonOptions_AreErrorsOn(void) { SeasonOptionBits_AreErrorsOn(SeasonOptions_GetData()); }

u32 SeasonOptionBits_AreErrorsOn(void *arg0) {
    return (*(u32 *)arg0 >> 27) & 1;
}

extern u32 SeasonOptionBits_IsConditionHidden(void*);
/* Tells whether the players' condition is hidden in the options of Season. */
void SeasonOptions_IsConditionHidden(void) { SeasonOptionBits_IsConditionHidden(SeasonOptions_GetData()); }

u32 SeasonOptionBits_IsConditionHidden(void *arg0) {
    return (*(u32 *)arg0 >> 29) & 1;
}

extern u32 SeasonOptionBits_GetReplayAmount(void*);
/* Tells how many instant replays the options of Season ask for: none, few, some or many. */
void SeasonOptions_GetReplayAmount(void) { SeasonOptionBits_GetReplayAmount(SeasonOptions_GetData()); }

u32 SeasonOptionBits_GetReplayAmount(void *arg0) {
    return (*(u32 *)arg0 >> 23) & 3;
}

extern u32 SeasonOptionBits_IsMatchInfoHidden(void*);
/* Tells whether the players' data is hidden for a while during the game in the options of Season. */
void SeasonOptions_IsMatchInfoHidden(void) { SeasonOptionBits_IsMatchInfoHidden(SeasonOptions_GetData()); }

u32 SeasonOptionBits_IsMatchInfoHidden(void *arg0) {
    return (*(u32 *)arg0 >> 22) & 1;
}

extern u32 SeasonOptionBits_GetPitchSpeed(void*);
/* Tells the speed at which pitches appear in the options of Season: slow, regular or fast. */
void SeasonOptions_GetPitchSpeed(void) { SeasonOptionBits_GetPitchSpeed(SeasonOptions_GetData()); }

u32 SeasonOptionBits_GetPitchSpeed(void *arg0) {
    return (*(u32 *)arg0 >> 25) & 3;
}

/* Finds today's game of the user's team: rival, home team, visitor and place in the day's list. */
void Season_FindTodaysGame(void *arg0, s32 *a, s32 *b, s32 *c, s32 *d, s32 *e) {
    s32 mode;
    u32 hi;
    s32 i;
    *a = (s32)Season_GetUserTeam();
    mode = 2;
    hi = ((s32 (*)(void))Season_GetToday)();
    Schedule_FindRival(hi, *a, b, &mode);
    *c = (mode == 0) ? *a : *b;
    *d = (mode == 1) ? *a : *b;
    Postseason_GetGamesToday();
    for (i = 0; i < 0x10; i++) {
        if (*c == Schedule_GetTeamInSlot(hi, i, 0)) {
            *e = i;
            break;
        }
    }
}

extern int ArrangeRecord_HasOwnUniform(void *);
extern int Player_GetSeasonArrangeRecord(int);
/* Gives the uniform and name of the Arrange team a season player belongs to, if his club is one. */
int Player_GetSeasonArrangeRecord(int arg0) {
    void *p;
    if (Match_IsSeasonMode() == 0) {
        return 0;
    }
    if (arg0 == 0) {
        return 0;
    }
    Player_GetTeam((void *)arg0);
    p = Season_GetArrangeRecord();
    if (p != 0 && ArrangeRecord_HasOwnUniform(p) != 0) {
        return (int)p;
    }
    return 0;
}

extern int ArrangeRecord_HasFlag(void *, int);
int ArrangeRecord_HasOwnUniform(void *arg0) {
    return ArrangeRecord_HasFlag(arg0, 4);
}

int LineupPlayer_GetSeasonArrangeRecord(u16 *arg0) {
    return Player_GetSeasonArrangeRecord(*arg0);
}

s32 LineupPlayer_GetIconClub(u16 *arg0) {
    u8 r = Player_GetRecordTeam(*(void **)((u8 *)arg0 + 0xc));
    if (LineupPlayer_GetSeasonArrangeRecord(arg0) != 0) {
        r = 0x21;
    }
    return r;
}

extern s32 AllStar_GetHostLeague(void);
u32 AllStar_IsTeamVisiting(void) {
    s32 a = Team_GetLeague();
    Season_GetYearIndex();
    return a != AllStar_GetHostLeague();
}

void **fn_1_5F9F74(void **arg0) {
    extern void *lbl_1_data_1540E0[];
    *arg0 = ((unsigned char *)lbl_1_data_1540E0);
    return arg0;
}

int fn_1_5F9F84(void *arg0_, int arg1) {
    int arg0 = (int)arg0_;
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete((void *)arg0);
        }
    }
    return arg0;
}

void fn_1_5F9FC4(void) {
    fn_1_63AB78();
}

void fn_1_5F9FC8(s32 arg0) {
    fn_1_63AB90();
}

void SeasonStats_ClearAll(void) {
    memset(LastSeason_GetTable(), 0, gSeasonPlayerCount * 0xA0);
}

/* Empties last season's numbers of one player. */
void LastSeason_ClearPlayer(void *arg0, void *arg1) {
    memset(arg1, 0, 0x1C);
    memset((u8 *)arg1 + 0x1C, 0, 0x14);
    memset((u8 *)arg1 + 0x30, 0, 0x14);
}

#pragma cplusplus on
/* Empties last season's numbers of every player. */
extern "C" void LastSeason_ClearStats(Obj5FA058 *arg0) {
    s32 i;
    for (i = 0; i < gSeasonPlayerCount; i++) {
        PlayerTable_GetById(i + gSeasonFirstPlayerId);
        if (PackedPlayer_IsUsed() != 0) {
            LastSeason_ClearPlayer(arg0, arg0->vf14(i));
        }
    }
}
#pragma cplusplus reset

/* Puts the All-Star votes of every player to zero. */
void AllStar_ClearVotes(void) {
    s32 i;
    for (i = 0; i < gSeasonPlayerCount; i++) {
        AllStar_ClearPlayerVotes(i + gSeasonFirstPlayerId);
    }
}

extern void LastSeason_StorePitching(void *, void *, void *);
extern void LastSeason_StoreBatting(void *, void *, void *);
extern void LastSeason_StoreFielding(void *, void *, void *);
#pragma cplusplus on
/* Keeps the numbers of every player of the season that ends as those of last season. */
extern "C" void LastSeason_StoreStats(Obj5FA058 *arg0) {
    LastSeason_ClearStats(arg0);
    u8 *p = (u8 *)LastSeason_GetTable();
    for (s32 i = 0; i < gSeasonPlayerCount; i++) {
        PlayerTable_GetById(i + gSeasonFirstPlayerId);
        if (PackedPlayer_IsUsed() == 0) {
            arg0->vf0C(i);
        } else {
            u8 *q = (u8 *)arg0->vf14(i);
            LastSeason_StoreBatting(arg0, p + 0x40, q);
            LastSeason_StorePitching(arg0, p, q + 8);
            LastSeason_StoreFielding(arg0, p + 0x84, q + 0x18);
        }
        p += 0xA0;
    }
}
#pragma cplusplus reset

unsigned int SeasonStats_GetAtBats(unsigned int *arg0);
unsigned int SeasonStats_GetPlateAppearances(unsigned int *arg0);
unsigned int SeasonStats_GetSteals(unsigned int *arg0);
extern void *SeasonStats_GetHits(void *);
extern void *SeasonStats_GetHomeRuns(void *);
extern void *SeasonStats_GetRunsBattedIn(void *);
void LastSeason_SetAtBats(void *arg0, int arg1);
void LastSeason_SetHits(void *arg0, int arg1);
void LastSeason_SetHomeRuns(void *arg0, int arg1);
void LastSeason_SetRunsBattedIn(void *arg0, int arg1);
void LastSeason_SetSteals(void *arg0, int arg1);
void LastSeason_SetPlateAppearances(void *arg0, int arg1);
/* Keeps a player's batting of last season: at-bats, hits, home runs, runs batted in and stolen bases. */
void LastSeason_StoreBatting(void *arg0, void *arg1, void *arg2) {
    LastSeason_SetAtBats(arg2, SeasonStats_GetAtBats(arg1));
    LastSeason_SetHits(arg2, (int)SeasonStats_GetHits(arg1));
    LastSeason_SetHomeRuns(arg2, (int)SeasonStats_GetHomeRuns(arg1));
    LastSeason_SetRunsBattedIn(arg2, (int)SeasonStats_GetRunsBattedIn(arg1));
    LastSeason_SetSteals(arg2, SeasonStats_GetSteals(arg1));
    LastSeason_SetPlateAppearances(arg2, SeasonStats_GetPlateAppearances(arg1));
}

void LastSeason_SetAtBats(void *arg0, int arg1) { struct { unsigned int a:10; unsigned int b:10; unsigned int c:10; unsigned int d:2; } *p = arg0; p->a = Math_LimitTop(arg1, 999); }

void LastSeason_SetHits(void *arg0, int arg1) { struct { unsigned int a:10; unsigned int b:10; unsigned int c:10; unsigned int d:2; } *p = arg0; p->b = Math_LimitTop(arg1, 999); }

void LastSeason_SetHomeRuns(void *arg0, int arg1) { struct { unsigned int a:10; unsigned int b:10; unsigned int c:10; unsigned int d:2; } *p = arg0; p->c = Math_LimitTop(arg1, 999); }

typedef struct LastSeason {
    /* 0000 */ u8 pad0[0x1];
    /* 0001 */ u8 obj1[0x1];
    /* 0002 */ u8 obj2[0x1];
    /* 0003 */ u8 obj3[0x1];
    /* 0004 */ u8 obj4[0x4];
} LastSeason;
void LastSeason_SetRunsBattedIn(void *arg0, int arg1) { struct { unsigned int a:10; unsigned int b:10; unsigned int c:10; unsigned int d:2; } *p = (void *)(((LastSeason *)arg0)->obj4); p->a = Math_LimitTop(arg1, 999); }

void LastSeason_SetSteals(void *arg0, int arg1) { struct { unsigned int a:10; unsigned int b:10; unsigned int c:10; unsigned int d:2; } *p = (void *)(((LastSeason *)arg0)->obj4); p->b = Math_LimitTop(arg1, 999); }

void LastSeason_SetPlateAppearances(void *arg0, int arg1) { struct { unsigned int a:10; unsigned int b:10; unsigned int c:10; unsigned int d:2; } *p = (void *)(((LastSeason *)arg0)->obj4); p->c = Math_LimitTop(arg1, 999); }

extern u32 SeasonPitching_GetGamesStarted(void *);
extern u32 SeasonPitching_GetSaves(void *);
extern u32 SeasonPitching_GetHomeRuns(void *);
extern u32 SeasonPitching_GetStrikeouts(void *);
extern void LastSeason_SetWins(void *, int);
extern void LastSeason_SetLosses(unsigned int *, int);
extern void fn_1_5FA5F4(unsigned int *, int);
extern void fn_1_5FA634(unsigned int *, int);
extern void LastSeason_SetSaves(unsigned int *, int);
extern void fn_1_5FA6B4(unsigned int *, int);
extern void fn_1_5FA6F4(unsigned int *, int);
extern void fn_1_5FA734(unsigned int *, int);
extern void LastSeason_SetStrikeouts(unsigned int *, int);
extern void LastSeason_SetOuts(unsigned int *, int);
extern void LastSeason_SetEra(unsigned int *, int);
/* Keeps a player's pitching of last season: wins, losses, saves, earned run average, strikeouts and others. */
void LastSeason_StorePitching(void *arg0, void *arg1, void *arg2) {
    LastSeason_SetWins(arg2, SeasonPitching_GetWins(arg1));
    LastSeason_SetLosses(arg2, SeasonPitching_GetLosses(arg1));
    fn_1_5FA5F4(arg2, SeasonPitching_GetGames(arg1));
    fn_1_5FA634(arg2, SeasonPitching_GetGamesStarted(arg1));
    LastSeason_SetSaves(arg2, SeasonPitching_GetSaves(arg1));
    fn_1_5FA6B4(arg2, SeasonPitching_GetHits(arg1));
    fn_1_5FA6F4(arg2, SeasonPitching_GetHomeRuns(arg1));
    fn_1_5FA734(arg2, SeasonPitching_GetWalks(arg1));
    LastSeason_SetStrikeouts(arg2, SeasonPitching_GetStrikeouts(arg1));
    LastSeason_SetOuts(arg2, SeasonPitching_GetOuts(arg1));
    LastSeason_SetEra(arg2, SeasonPitching_CalcEra(arg1));
}

void LastSeason_SetWins(void *arg0, int arg1) { struct { unsigned int a:7; unsigned int b:25; } *p = arg0; p->a = Math_LimitTop(arg1, 99); }

void LastSeason_SetLosses(unsigned int *arg0, int arg1) { struct { unsigned int pad:7; unsigned int a:7; unsigned int b:18; } *p = (void *)arg0; p->a = Math_LimitTop(arg1, 99); }

void fn_1_5FA5F4(unsigned int *arg0, int arg1) { struct { unsigned int pad:14; unsigned int a:7; unsigned int b:11; } *p = (void *)arg0; p->a = Math_LimitTop(arg1, 999); }

void fn_1_5FA634(unsigned int *arg0, int arg1) { struct { unsigned int pad:21; unsigned int a:7; unsigned int b:4; } *p = (void *)arg0; p->a = Math_LimitTop(arg1, 99); }

void LastSeason_SetSaves(unsigned int *arg0, int arg1) { struct { unsigned int a:7; unsigned int b:25; } *p = (void *)(arg0 + 1); p->a = Math_LimitTop(arg1, 99); }

void fn_1_5FA6B4(unsigned int *arg0, int arg1) { struct { unsigned int a:7; unsigned int b:10; unsigned int c:15; } *p = (void *)(arg0 + 1); p->b = Math_LimitTop(arg1, 999); }

void fn_1_5FA6F4(unsigned int *arg0, int arg1) { struct { unsigned int a:17; unsigned int b:10; unsigned int c:5; } *p = (void *)(arg0 + 1); p->b = Math_LimitTop(arg1, 999); }

void fn_1_5FA734(unsigned int *arg0, int arg1) { struct { unsigned int b:10; unsigned int c:22; } *p = (void *)(arg0 + 2); p->b = Math_LimitTop(arg1, 999); }

void LastSeason_SetStrikeouts(unsigned int *arg0, int arg1) { struct { unsigned int a:10; unsigned int b:10; unsigned int c:12; } *p = (void *)(arg0 + 2); p->b = Math_LimitTop(arg1, 999); }

void LastSeason_SetOuts(unsigned int *arg0, int arg1) { struct { unsigned int pad:20; unsigned int a:10; unsigned int b:2; } *p = (void *)(arg0 + 2); p->a = Math_LimitTop(arg1, 999); }

void fn_1_5FA8A4(void *arg0, int arg1);
void fn_1_5FA8E4(void *arg0, int arg1);
void fn_1_5FA924(void *arg0, int arg1);
void LastSeason_SetEra(unsigned int *arg0, int arg1) {
    struct { unsigned int a:10; unsigned int b:22; } *p = (void *)(arg0 + 3);
    p->a = Math_LimitTop(arg1, 999);
}

/* Keeps three fielding numbers of last season of a player. */
void LastSeason_StoreFielding(void *self, void *a, void *b) {
    fn_1_5FA8A4(b, fn_1_5C8244(a));
    fn_1_5FA8E4(b, fn_1_5C822C(a));
    fn_1_5FA924(b, fn_1_5C8238(a));
}

void fn_1_5FA8A4(void *arg0, int arg1) { struct { unsigned int a:10; unsigned int b:10; unsigned int c:10; unsigned int d:2; } *p = arg0; p->a = Math_LimitTop(arg1, 999); }

void fn_1_5FA8E4(void *arg0, int arg1) { struct { unsigned int a:10; unsigned int b:10; unsigned int c:10; unsigned int d:2; } *p = arg0; p->b = Math_LimitTop(arg1, 999); }

void fn_1_5FA924(void *arg0, int arg1);
void fn_1_5FA924(void *arg0, int arg1) { struct { unsigned int a:10; unsigned int b:10; unsigned int c:10; unsigned int d:2; } *p = arg0; p->c = Math_LimitTop(arg1, 999); }

extern void Season_CollectTeams(void *, int);
#pragma cplusplus on
struct V3474C_5FC4C8 {
    virtual void vf08(); virtual void vf0C(); virtual s32 vf10(void *); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(s32, u16);
};
extern "C" V3474C_5FC4C8 *Season_GetMode(void);
#pragma cplusplus reset
extern s32 Roster_GetSlot(s32, s32);
extern void TeamIdListIter_Next(void *);
extern int TeamIdListIter_AreDifferent(void *, void *);
extern void TeamIdList_Destroy(void *, int);
extern int Roster_CountPlayers(void *);
extern unsigned int Roster_GetPlayerIdAt(void *, int, int);
extern int fn_1_5C822C(void *);
extern int fn_1_5C8238(void *);
void MonthStats_ClearTeam(void *self, void *arg);
/* Puts to zero the figures of the month of every player. */
void MonthStats_ClearAll(void *self) {
    char list[0x120];
    char it[8];
    char end[8];
    TeamIdList_Create(list);
    Season_CollectTeams(list, 1);
    TeamIdList_Begin(it, list);
    while (TeamIdList_End(end, list), TeamIdListIter_AreDifferent(it, end)) {
        MonthStats_ClearTeam(self, (void *)*(s32 *)TeamIdListIter_GetItem(it));
        TeamIdListIter_Next(it);
    }
    TeamIdList_Destroy(list, -1);
}

/* Puts to zero the figures of the month of a team's players. */
void MonthStats_ClearTeam(void *self, void *arg) {
    int n = Roster_CountPlayers(arg);
    int i;
    for (i = 0; i < n; i++) {
        MonthStats_Clear((unsigned short)Roster_GetPlayerIdAt(arg, i, 1));
    }
}

void WeekStats_ClearTeam(void *self, void *arg);
extern u8 PackedPlayer_GetOrigin(void);
extern void ScheduleGame_Copy(void *, void *);
/* Puts to zero the figures of the week of every player and team. */
void WeekStats_ClearAll(void *self) {
    char list[0x120];
    char it[8];
    char end[8];
    TeamIdList_Create(list);
    Season_CollectTeams(list, 1);
    TeamIdList_Begin(it, list);
    while (TeamIdList_End(end, list), TeamIdListIter_AreDifferent(it, end)) {
        WeekStats_ClearTeam(self, (void *)*(s32 *)TeamIdListIter_GetItem(it));
        TeamIdListIter_Next(it);
    }
    TeamIdList_Destroy(list, -1);
}

/* Puts to zero the figures of the week of a team and its players. */
void WeekStats_ClearTeam(void *self, void *arg) {
    int n = Roster_CountPlayers(arg);
    int i;
    for (i = 0; i < n; i++) {
        WeekStats_Clear((unsigned short)Roster_GetPlayerIdAt(arg, i, 1));
    }
    TeamWeek_Clear(arg);
}

void Season_ClearClubRecords(void *arg0, int arg1) {
    u8 buf[0x18];
    int i;
    memset((u8 *)((void *(*)(void *))fn_1_5F9FC4)(arg0) + 0x2B18, 0, 0x380);
    if (arg1 != 0) {
        memset((u8 *)((void *(*)(void *))fn_1_5F9FC4)(arg0) + 0x2E98, 0, 0xE80);
    } else {
        fn_1_4DF2B0(buf);
        for (i = 0; i < 32; i++) {
            memcpy(buf, (u8 *)((void *(*)(void *))fn_1_5F9FC4)(arg0) + i * 0x74 + 0x2EF4, 0x18);
            memset((u8 *)((void *(*)(void *))fn_1_5F9FC4)(arg0) + i * 0x74 + 0x2E98, 0, 0x74);
            memcpy((u8 *)((void *(*)(void *))fn_1_5F9FC4)(arg0) + i * 0x74 + 0x2EF4, buf, 0x18);
        }
    }
}

void PostseasonData_Reset(void *self) {
    struct { char a[0xF08]; char b[0x10]; char c[0x20]; } s;
    char *base;
    s32 x;
    u16 y;
    PostseasonData_Clear(s.a);
    x = *(s32 *)(s.a + 0x280);
    base = (char *)((void *(*)(void *))fn_1_5F9FC4)(self);
    *(s32 *)(base + 0x28358) = x;
    y = *(u16 *)(s.a + 0x284);
    base = (char *)((void *(*)(void *))fn_1_5F9FC4)(self);
    *(u16 *)(base + 0x2835C) = y;
    base = (char *)((void *(*)(void *))fn_1_5F9FC4)(self);
    ScheduleGame_Copy(base + 0x28FE0, s.b);
    base = (char *)((void *(*)(void *))fn_1_5F9FC4)(self);
    ((void (*)(void *, void *))AwardEntry_CopyPlayerEntry)(base + 0x28FF0, s.c);
}

void ScheduleGame_Copy(void *__restrict arg0, void *__restrict arg1) {
    ((s32 *)arg0)[0] = ((s32 *)arg1)[0];
    ((s32 *)arg0)[1] = ((s32 *)arg1)[1];
    ((s32 *)arg0)[2] = ((s32 *)arg1)[2];
    ((s32 *)arg0)[3] = ((s32 *)arg1)[3];
}

#pragma push
#pragma use_lmw_stmw on
#pragma ppc_iro_level 1
/* Closes the gaps in the list of players of a team and corrects the team written in each place. */
void Roster_CompactTeam(void *arg0, s32 arg1) {
    struct Slot5FAD18 { u32 b0 : 18; u32 b18 : 8; u32 rest : 6; u32 unk4; };
    s32 n = 0x2C;
//P
    struct Slot5FAD18 *src;
    struct Slot5FAD18 *dst;
    u32 size;
    struct Slot5FAD18 *buf;
    s32 i;
//E
    u8 empty[8];
    if (arg1 == 0x20) {
        n = 0x1F4;
    }
    size = n * 8;
    buf = (struct Slot5FAD18 *)Memory_NewArray(size);
    memset(buf, 0, size);
    src = (struct Slot5FAD18 *)Roster_GetSlot(arg1, 0);
    dst = buf;
    for (i = 0; i < n; i++, src++) {
        if (Roster_GetSlotPlayerId(src) != 0) {
            if (arg1 != src->b18) {
                Roster_SetSlotTeam(src, (u8)arg1);
            }
            memcpy(dst, src, 8);
            dst++;
        }
    }
    memset(empty, 0, 8);
    src = buf;
    for (i = 0; i < n; i++, src++) {
        void *slot = (void *)Roster_GetSlot(arg1, i);
        if (Roster_GetSlotPlayerId(src) != 0) {
            Roster_CopySlot((s32 *)slot, (const s32 *)src);
        } else {
            Roster_CopySlot((s32 *)slot, (const s32 *)empty);
        }
    }
    if (buf != 0) {
        Memory_DeleteArray(buf);
    }
}
#pragma ppc_iro_level reset
#pragma pop

void Roster_GetCreatedPlayersRoom(void) {
    int count = 0xB2;
    int i;
    for (i = 0; i < gSeasonPlayerCount; i++) {
        PlayerTable_GetById(i + gSeasonFirstPlayerId);
        if (PackedPlayer_GetOrigin() == 6) {
            continue;
        }
        count--;
    }
    Math_LimitBottom(count, 0);
}

extern s32 gSeasonPlayerCount;
extern u16 gSeasonFirstPlayerId;
extern void *PlayerTable_GetById(u16);
extern u8 PackedPlayer_GetOrigin(void);
/* Tells how many of the user's Success players can still join the season, one hundred at most. */
void Roster_GetOwnPlayersRoom(void) {
    int count = 100;
    int i;
    for (i = 0; i < gSeasonPlayerCount; i++) {
        PlayerTable_GetById(i + gSeasonFirstPlayerId);
        if (PackedPlayer_GetOrigin() == 5) {
            count--;
        }
    }
    Math_LimitBottom(count, 0);
}

#pragma cplusplus on
class VCls5FB2 {
public:
    virtual void *vf08();
};
#pragma cplusplus reset
/* Lets a team of the machine sign players without a club: always when it has fewer than 24, otherwise by chance on
   a day of the season. */
s32 CpuTeam_SignFreeAgents(void) {
    s32 Season_GetMonth(void *);
    void RosterPlan_LoadTeam(void *, void *, s32);
    s32 PlayerSearch_RemoveCandidate();
    s32 Roster_MovePlayerToTeam(void *, s32, u16);
    void *CpuTeam_PickFreeAgent(void ***arg0);
    s32 Season_GetDaysToRule(s32, s32);
    void SeasonOptions_AreTradesOn(void);
    s32 Season_IsSigningTime();
    u8 buf[0x1ae8];
    s32 ret;
    u8 kind;
    u32 extra;
    u32 extra2;
    s32 n;
    void *team;
        s32 count;
    s32 who;
    s32 i;
    u16 id;
    ret = 0;
    if (!((s32 (*)(void *))Season_IsSigningTime)(Season_GetCalendar())) {
        return 0;
    }
    if (!CpuTeam_WantsFreeAgent()) {
        return 0;
    }
    team = RosterPlan_GetShared();
    n = (s8)(0x28 - RosterPlan_CountPlayers(team));
    kind = ((s32 (*)())Season_GetMonth)(Season_GetCalendar());
    if (((s32 (*)(void))SeasonOptions_AreTradesOn)()) {
        if ((u8)(kind + 0xfa) <= 1 && ((s32 (*)(void *, s32))Season_GetDaysToRule)(Season_GetCalendar(), 0) < 0) {
            n = (s8)(0x2a - RosterPlan_CountPlayers(team));
        }
    } else {
        n = (s8)(0x2a - RosterPlan_CountPlayers(team));
    }
    if (kind == 0xc) {
        n = (s8)(n / 3);
        if (n == 0) {
            n = 1;
        }
        if (n > 0x28 - RosterPlan_CountPlayers(team)) {
            n = (s8)(0x28 - RosterPlan_CountPlayers(team));
        }
    }
    extra = 0;
    if (((s32 (*)(void *))RosterPlan_GetFielderCount)(team) < 9) {
        extra = (u8)(9 - ((s32 (*)(void *))RosterPlan_GetFielderCount)(team));
    }
    extra2 = 0;
    if (((s32 (*)(void *))RosterPlan_GetPitcherCount)(team) < 1) {
        extra2 = (u8)(1 - ((s32 (*)(void *))RosterPlan_GetPitcherCount)(team));
    }
    if (n < (s32)(extra + extra2)) {
        n = (s8)(n + (extra + extra2));
    }
    if (n > 0) {
        who = RosterPlan_GetTeam(RosterPlan_GetShared());
        PlayerRanking_Create(buf);
        extra = n - 1;
        for (i = 0; (u32)i < (u32)n; i++) {
            id = ((u16 (*)(void *))CpuTeam_PickFreeAgent)(buf);
            if (id != 0) {
                ret = 1;
                ((void (*)(void *, s32, u16))Roster_MovePlayerToTeam)(Roster_GetManager(), who, id);
                ((void (*)(void *, u16))PlayerSearch_RemoveCandidate)(buf, id);
                if (i != 0 && (u32)i != extra) {
                    ((void (*)(void *, s32, s32))RosterPlan_LoadTeam)(team, who, 0);
                }
            }
        }
        PlayerRanking_Destroy(buf, -1);
    }
    return ret;
}

extern u32 SeasonOptions_CanTradeCreated(void);
extern u32 SeasonOptions_ReadTradesField(void*);
/* Tells whether trades are allowed in the options of Season. */
void SeasonOptions_AreTradesOn(void) { SeasonOptions_ReadTradesField(Season_GetOptions()); }

u32 SeasonOptions_ReadTradesField(void *arg0) {
    return (*(u32 *)arg0 >> 28) & 1;
}

/* Decides whether a team of the machine looks for a player without a club today. */
int CpuTeam_WantsFreeAgent(void) {
    void *p = RosterPlan_GetShared();
    int r;
    RosterPlan_GetTeam(p);
    r = 0;
    if (RosterPlan_CountPlayers(p) < 0x18) {
        return 1;
    }
    if (Season_IsRegularSeason(Season_GetCalendar()) != 0 && Rand_TestPerMille(0xc8) == 0) {
        r = 1;
    }
    return r;
}

extern int Draft_NeedsBatter(void);
extern void *RosterPlan_FilterNeededFielders(void *, void *);
extern void *RosterPlan_FilterNeededPitchers(void *, void *);
extern void *RosterPlan_PickFromList(void *, void *, void *, void *, int);
#pragma cplusplus on
/* Picks the player without a club that a team of the machine signs, batter or pitcher by what it lacks. */
extern "C" void *CpuTeam_PickFreeAgent(void ***arg0) {
    void *r30 = RosterPlan_GetShared();
    void *r29 = 0;
    void *r31;
    s32 mode;
    void *vr;
    int c = Draft_NeedsBatter();
    mode = 2;
    if (c != 0) {
        mode = 1;
    }
    PlayerSearch_FillFromFreeAgents(arg0, mode, SeasonOptions_CanTradeCreated() != 0, 1);
    if (mode == 1) {
        r31 = RosterPlan_FilterNeededFielders(r30, arg0);
    } else {
        r31 = RosterPlan_FilterNeededPitchers(r30, arg0);
    }
    vr = ((VCls5FB2 *)arg0)->vf08();
    if (vr != 0) {
        r29 = RosterPlan_PickFromList(r30, arg0, r31, vr, 0);
    }
    return r29;
}
#pragma cplusplus reset
extern u32 SeasonOptions_ReadCreatedPlayerTradesField(void*);
/* Tells whether the machine may trade created players in the options of Season. */
u32 SeasonOptions_CanTradeCreated(void) { return SeasonOptions_ReadCreatedPlayerTradesField(Season_GetOptions()); }

u32 SeasonOptions_ReadCreatedPlayerTradesField(void *arg0) {
    return (*(u32 *)arg0 >> 26) & 1;
}

void **GrowthPolicy_Create(void **arg0) {
    extern void *lbl_1_data_154150[];
    *arg0 = ((unsigned char *)lbl_1_data_154150);
    return arg0;
}

int GrowthPolicy_Destroy(void *arg0_, int arg1) {
    int arg0 = (int)arg0_;
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete((void *)arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
struct V5FB3F0 {
    virtual void vf08();
    virtual int vf0C();
    virtual int vf10(s32);
};
#pragma cplusplus reset
extern void Growth_ImproveCpuTeam(struct V5FB3F0 *, s32);
#pragma use_lmw_stmw on
/* Makes the players of all the teams of the machine improve. */
void Growth_ImproveCpuTeams(void *arg0) {
    s32 cur = (s32)Season_GetUserTeam();
    u32 n = Season_CountTeams();
    s32 *p = Season_GetTeamList();
    u32 i;
    for (i = 0; i < n; p++, i++) {
        if (*p != cur) {
            Growth_ImproveCpuTeam(arg0, *p);
        }
    }
}

/* One player of a CPU team in Growth_ImproveCpuTeam's growth pass (12 bytes). */
extern u32 PlayerTable_GetPitcherStars(void *);
extern u32 PlayerTable_GetBatterStars(void *);
extern s32 Random_GetBelowSafe(s32);
void Growth_CopyScore(CpuPlayerScore *dst, const CpuPlayerScore *src);
int Growth_CompareScores(u32 *a, u32 *b);
void Growth_RaiseAbility(void *self, CpuPlayerScore *entry, u32 flag);
#pragma cplusplus on
/* Chooses at random the three to five players of a team who improve. */
extern "C" void Growth_ImproveCpuTeam(V5FB3F0 *self, s32 team) {
    CpuPlayerScore e;
    CpuPlayerScore list[44];
    CpuPlayerScore *p;
    u32 count;
    u32 i;
    u32 n;
    u16 id;
    s32 age;
    s32 result;
    u32 picks;
    u32 j;

    if (self->vf0C() == 0) {
        return;
    }
    if (Season_IsRegularSeason(Season_GetCalendar()) == 0) {
        return;
    }
    memset(list, 0, sizeof(list));
    count = 0;
    n = Roster_CountPlayers((void *)team);
    p = list;
    for (i = 0; i < n; i++) {
        e.player = 0;
        e.slot = 0;
        e.score = 0;
        e.slot = Roster_GetSlot(team, i);
        id = Roster_GetSlotPlayerId(e.slot);
        if (id == 0) {
            continue;
        }
        if (((VObj53EA30 *)PlayerFilter_Get())->vf14(id) == 0) {
            continue;
        }
        e.player = PlayerTable_GetById(Roster_GetSlotPlayerId(e.slot));
        e.score = 0;
        if (PackedPlayer_IsRookie(e.player) == 1) {
            e.score += 2;
        }
        if (PackedPlayer_GetMainPosition(e.player) == 1) {
            e.score += PlayerTable_GetPitcherStars((void *)id);
        } else {
            e.score += PlayerTable_GetBatterStars((void *)id);
        }
        age = Season_GetMode()->vf10(e.player);
        if (age <= 22) {
            e.score += 5;
        } else if (age < 25) {
            e.score += 4;
        } else if (age < 30) {
            e.score += 3;
        } else if (age < 35) {
            e.score += 2;
        } else {
            e.score += 1;
        }
        e.score = Random_GetBelowSafe(e.score + 1);
        Growth_CopyScore(p, &e);
        p++;
        count++;
    }
    Memory_Sort(list, count, sizeof(CpuPlayerScore), Growth_CompareScores);
    result = self->vf10(team);
    if (result > 0) {
        picks = 3;
    } else {
        picks = 4 + (result < 0);
    }
    p = list;
    for (j = 0; j < picks; j++) {
        if (result > 0) {
            Growth_RaiseAbility(self, p, 0);
        } else {
            Growth_RaiseAbility(self, p, 1);
        }
        p++;
    }
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset
void Growth_CopyScore(CpuPlayerScore *dst, const CpuPlayerScore *src) {
    dst->player = src->player;
    dst->slot = src->slot;
    dst->score = src->score;
}

/* Abilities Growth_RaiseAbility can raise; the selectors return one of these. */
enum CpuGrowthAbility {
    CPU_GROW_CONTACT = 0,
    CPU_GROW_POWER = 1,
    CPU_GROW_SPEED = 2,
    CPU_GROW_ARM = 3,
    CPU_GROW_FIELDING = 4,
    CPU_GROW_ERROR = 5,
    CPU_GROW_PITCH_SPEED = 6,
    CPU_GROW_CONTROL = 7,
    CPU_GROW_STAMINA = 8,
    CPU_GROW_PITCH = 9, /* + pitch slot 1..12 */
    CPU_GROW_NONE = 22
};

extern u8 PackedPlayer_GetContact(void *);  /* contact 0x357/4 */
extern u8 PackedPlayer_GetPower(void *);  /* power 0x360/8 */
extern u8 PackedPlayer_GetRunSpeed(void *);  /* speed 0x368/4 */
extern u8 PackedPlayer_GetArmStrength(void *);  /* arm 0x36C/4 */
extern u8 PackedPlayer_GetFielding(void *);  /* fielding 0x370/4 */
extern u8 PackedPlayer_GetErrorResistance(void *);  /* error 0x374/4 */
 /* pitch speed km/h 0x3C6/8 */
extern u8 PackedPlayer_GetControl(void *);  /* control 0x3CE/8 */
extern u8 PackedPlayer_GetStamina(void *);  /* stamina 0x3D6/8 */
      /* pitch slot level */
 /* set pitch slot level */
extern void *PlayerGenerator_Destroy(void *arg0, int arg1);
extern s32 PlayerGenerator_TryAfterHit(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryBaseRunning(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryBasesLoaded(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryBattler(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryBlocker(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryBreakingSpin(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryBreakup(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryBunt(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryBuntTactic(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryCatcherSkill(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryClutch(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryConsistency(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryDrK(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryErrorProne(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryFastballLife(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryFirstBase(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryFirstPitch(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryGoldGlover(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryGyroball(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryHeadfirstSlide(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryHeavyBall(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryHitForAvg(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryHotHitter(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryHotZone(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryInfieldHit(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryInjury(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryIntimidatingHitter(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryIntimidatingPitcher(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryLaserBeam(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryLuck(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryMoodMaker(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryNaturalCut(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryOppositeField(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryPickoff(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryPinchHitter(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryPinchPitching(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryPitcherConsistency(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryPokerFace(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryPoorCloser(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryPoorSetPosition(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryPopular(void *self, S603C8C *p);
extern s32 PlayerGenerator_TryPowerHitter(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryQuickRelease(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryRallyHitter(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryRecovery(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryReflexes(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TrySafePitch(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TrySameDelivery(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryShortTemper(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TrySlowStarter(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TrySpiderCatch(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TrySprayHitter(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryStealing(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryStrongFinisher(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryTableSetter(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryTackle(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryThrowing(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryToughOut(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryTrashTalk(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryTwoStrikeWeakness(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryVersusLefty(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryVersusLeftyBatter(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryWalkOff(void *arg0, u8 *arg1);
extern s32 PlayerGenerator_TryWild(void *arg0, u8 *arg1);
extern void fn_1_3FFF3C(void);
extern s32 fn_1_3FFF40(void);
extern s32 fn_1_3FFF48(void);
const s32 lbl_1_rodata_3DFF8[2] = { 33, 37 };

/* Picks the ability to raise for a player of a team with a bad or an even month (flag 1): the "highest" one. By the bug
   below it only finds one at its maximum, which cannot rise: docs/curiosities.md. */
u32 Growth_PickBestAbility(void *self, CpuPlayerScore *entry) {
    u32 roll = Random_GetBelowSafe(100);
    f32 best = 0.0f;
    u32 pick = CPU_GROW_NONE;
    f32 rate;

    if (PackedPlayer_GetMainPosition(entry->player) != 1) {
        if (roll < 40) {
            return CPU_GROW_POWER;
        }
        /* BUG (original): integer division, so the rate is 0 or 1 */
        rate = PackedPlayer_GetContact(entry->player) / 15;
        if (best < rate) {
            pick = CPU_GROW_CONTACT;
            best = rate;
        }
        rate = PackedPlayer_GetRunSpeed(entry->player) / 15;
        if (best < rate) {
            pick = CPU_GROW_SPEED;
            best = rate;
        }
        rate = PackedPlayer_GetArmStrength(entry->player) / 15;
        if (best < rate) {
            pick = CPU_GROW_ARM;
            best = rate;
        }
        rate = PackedPlayer_GetFielding(entry->player) / 15;
        if (best < rate) {
            pick = CPU_GROW_FIELDING;
            best = rate;
        }
        rate = PackedPlayer_GetErrorResistance(entry->player) / 15;
        if (best < rate) {
            pick = CPU_GROW_ERROR;
            best = rate;
        }
        return pick;
    }
    if (roll < 25) {
        u8 slot = 0;
        u32 level = 0;
        u32 i;
        for (i = 1; i < 12; i++) {
            u8 cur = PackedPlayer_GetPitchLevel(entry->player, i);
            if (cur != 0 && level < cur) {
                slot = i;
                level = cur;
            }
        }
        if (slot != 0) {
            return slot + CPU_GROW_PITCH;
        }
    }
    if (roll < 60) {
        return CPU_GROW_PITCH_SPEED;
    }
    rate = PackedPlayer_GetControl(entry->player) / 255;
    if (best < rate) {
        pick = CPU_GROW_CONTROL;
        best = rate;
    }
    rate = PackedPlayer_GetStamina(entry->player) / 255;
    if (best < rate) {
        pick = CPU_GROW_STAMINA;
        best = rate;
    }
    return pick;
}

u32 Growth_PickWorstAbility(void *self, CpuPlayerScore *entry);
extern void Pane_Update(void *);
extern void Pane_Draw(void *);
extern void Pane_UpdateMatrix(void *);
ScreenCallback lbl_1_data_153FA8[34] = {
    0, 0, (ScreenCallback)ScoreLine_Destroy, (ScreenCallback)Pane_TryCast, (ScreenCallback)Node_SetVisible,
    (ScreenCallback)Pane_Draw, (ScreenCallback)Pane_Update, (ScreenCallback)Node_DrawEntry,
    (ScreenCallback)Screen_AttachNodeAt, (ScreenCallback)Node_DrawChildren, (ScreenCallback)Pane_UpdateMatrix,
    (ScreenCallback)Pane_ClearChanged, (ScreenCallback)Pane_StartClip, (ScreenCallback)Pane_EndClip,
    (ScreenCallback)Pane_GetLocalRect, (ScreenCallback)ScoreLine_Build, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0,
};
void *lbl_1_data_154030[3] = { 0, 0, (void *)LineupBackup_Destroy };
void *lbl_1_data_15403C[3] = { 0, 0, (void *)LineupBackup_DestroyTeam };
void *lbl_1_data_154048[4] = { 0, 0, (void *)MatchEntryList_Destroy, 0 };
ScreenCallback lbl_1_data_154058[12] = {
    0, 0, (ScreenCallback)MatchRoster_Destroy, (ScreenCallback)MatchRoster_SetupTeam,
    (ScreenCallback)MatchRoster_FillTeam, (ScreenCallback)MatchRoster_FillAllStars,
    (ScreenCallback)MatchRoster_FillSpringTeam, (ScreenCallback)fn_1_3FFF48, (ScreenCallback)fn_1_3FFF40,
    (ScreenCallback)MatchRoster_UsesTodaysStarter, (ScreenCallback)fn_1_5F7124, (ScreenCallback)fn_1_3FFF3C,
};
void *lbl_1_data_154088[3] = { 0, 0, (void *)MatchEntryList_Release };
void *lbl_1_data_154094[3] = { 0, 0, (void *)MatchEntryChunk_Destroy };
void *lbl_1_data_1540A0[4] = { 0, 0, (void *)ByteMap_Destroy, 0 };
ScreenCallback lbl_1_data_1540B0[12] = {
    0, 0, (ScreenCallback)LifeMatchRoster_Destroy, (ScreenCallback)MatchRoster_SetupTeam,
    (ScreenCallback)MatchRoster_FillTeam, (ScreenCallback)MatchRoster_FillAllStars,
    (ScreenCallback)MatchRoster_FillSpringTeam, (ScreenCallback)fn_1_3FFF48, (ScreenCallback)fn_1_3FFF40,
    (ScreenCallback)MatchRoster_UsesTodaysStarter, (ScreenCallback)fn_1_5F7124, (ScreenCallback)fn_1_3FFF3C,
};
void *lbl_1_data_1540E0[6] = { 0, 0, 0, 0, (void *)fn_1_5F9F84, 0 };

/* Raises one ability of a CPU team's player picked by Growth_ImproveCpuTeam. */
void Growth_RaiseAbility(void *self, CpuPlayerScore *entry, u32 flag) {
    u32 pick;
    int v;

    if (flag == 1) {
        pick = Growth_PickBestAbility(self, entry);
    } else {
        pick = Growth_PickWorstAbility(self, entry);
    }
    /* No case for pitch slot 1 (pick 10) nor CPU_GROW_NONE: nothing rises. */
    /* BUG (original): power, control and stamina add 0..3 after checking only < 255, so 253-254 can wrap to 0-1. */
    switch (pick) {
    case CPU_GROW_CONTACT:
        v = PackedPlayer_GetContact(entry->player);
        if (v < 15) {
            PackedPlayer_SetContact(entry->player, v + 1);
        }
        break;
    case CPU_GROW_POWER:
        v = PackedPlayer_GetPower(entry->player);
        if (v < 255) {
            PackedPlayer_SetPower(entry->player, v + Random_GetBelowSafe(4));
        }
        break;
    case CPU_GROW_SPEED:
        v = PackedPlayer_GetRunSpeed(entry->player);
        if (v < 15) {
            PackedPlayer_SetRunSpeed(entry->player, v + 1);
        }
        break;
    case CPU_GROW_ARM:
        v = PackedPlayer_GetArmStrength(entry->player);
        if (v < 15) {
            PackedPlayer_SetArmStrength(entry->player, v + 1);
        }
        break;
    case CPU_GROW_FIELDING:
        v = PackedPlayer_GetFielding(entry->player);
        if (v < 15) {
            PackedPlayer_SetFielding(entry->player, v + 1);
        }
        break;
    case CPU_GROW_ERROR:
        v = PackedPlayer_GetErrorResistance(entry->player);
        if (v < 15) {
            PackedPlayer_SetErrorResistance(entry->player, v + 1);
        }
        break;
    case CPU_GROW_PITCH_SPEED:
        v = PackedPlayer_GetPitchSpeed(entry->player);
        if (v < 165) {
            PackedPlayer_SetPitchSpeed(entry->player, v + 1);
        }
        break;
    case CPU_GROW_CONTROL:
        v = PackedPlayer_GetControl(entry->player);
        if (v < 255) {
            PackedPlayer_SetControl(entry->player, v + Random_GetBelowSafe(4));
        }
        break;
    case CPU_GROW_STAMINA:
        v = PackedPlayer_GetStamina(entry->player);
        if (v < 255) {
            PackedPlayer_SetStamina(entry->player, v + Random_GetBelowSafe(4));
        }
        break;
    case CPU_GROW_PITCH + 2:
        v = PackedPlayer_GetPitchLevel(entry->player, 2);
        if (v < 7) {
            PackedPlayer_SetPitchLevel(entry->player, 2, v + 1);
        }
        break;
    case CPU_GROW_PITCH + 3:
        v = PackedPlayer_GetPitchLevel(entry->player, 3);
        if (v < 7) {
            PackedPlayer_SetPitchLevel(entry->player, 3, v + 1);
        }
        break;
    case CPU_GROW_PITCH + 4:
        v = PackedPlayer_GetPitchLevel(entry->player, 4);
        if (v < 7) {
            PackedPlayer_SetPitchLevel(entry->player, 4, v + 1);
        }
        break;
    case CPU_GROW_PITCH + 5:
        v = PackedPlayer_GetPitchLevel(entry->player, 5);
        if (v < 7) {
            PackedPlayer_SetPitchLevel(entry->player, 5, v + 1);
        }
        break;
    case CPU_GROW_PITCH + 6:
        v = PackedPlayer_GetPitchLevel(entry->player, 6);
        if (v < 7) {
            PackedPlayer_SetPitchLevel(entry->player, 6, v + 1);
        }
        break;
    case CPU_GROW_PITCH + 7:
        v = PackedPlayer_GetPitchLevel(entry->player, 7);
        if (v < 3) {
            PackedPlayer_SetPitchLevel(entry->player, 7, v + 1);
        }
        break;
    case CPU_GROW_PITCH + 8:
        v = PackedPlayer_GetPitchLevel(entry->player, 8);
        if (v < 7) {
            PackedPlayer_SetPitchLevel(entry->player, 8, v + 1);
        }
        break;
    case CPU_GROW_PITCH + 9:
        v = PackedPlayer_GetPitchLevel(entry->player, 9);
        if (v < 7) {
            PackedPlayer_SetPitchLevel(entry->player, 9, v + 1);
        }
        break;
    case CPU_GROW_PITCH + 10:
        v = PackedPlayer_GetPitchLevel(entry->player, 10);
        if (v < 7) {
            PackedPlayer_SetPitchLevel(entry->player, 10, v + 1);
        }
        break;
    case CPU_GROW_PITCH + 11:
        v = PackedPlayer_GetPitchLevel(entry->player, 11);
        if (v < 7) {
            PackedPlayer_SetPitchLevel(entry->player, 11, v + 1);
        }
        break;
    case CPU_GROW_PITCH + 12:
        v = PackedPlayer_GetPitchLevel(entry->player, 12);
        if (v < 7) {
            PackedPlayer_SetPitchLevel(entry->player, 12, v + 1);
        }
        break;
    }
}

/* Picks the ability to raise for a player of a team with a good month (flag 0): the "lowest" one. By the bug below it is
   always the first one that is not at its maximum. */
u32 Growth_PickWorstAbility(void *self, CpuPlayerScore *entry) {
    u32 roll = Random_GetBelowSafe(100);
    f32 best = 10000.0f;
    u32 pick = CPU_GROW_NONE;
    f32 rate;

    if (PackedPlayer_GetMainPosition(entry->player) != 1) {
        if (roll < 40) {
            return CPU_GROW_POWER;
        }
        /* BUG (original): integer division, so the rate is 0 or 1 */
        rate = PackedPlayer_GetContact(entry->player) / 15;
        if (rate < best) {
            pick = CPU_GROW_CONTACT;
            best = rate;
        }
        rate = PackedPlayer_GetRunSpeed(entry->player) / 15;
        if (rate < best) {
            pick = CPU_GROW_SPEED;
            best = rate;
        }
        rate = PackedPlayer_GetArmStrength(entry->player) / 15;
        if (rate < best) {
            pick = CPU_GROW_ARM;
            best = rate;
        }
        rate = PackedPlayer_GetFielding(entry->player) / 15;
        if (rate < best) {
            pick = CPU_GROW_FIELDING;
            best = rate;
        }
        rate = PackedPlayer_GetErrorResistance(entry->player) / 15;
        if (rate < best) {
            pick = CPU_GROW_ERROR;
            best = rate;
        }
        return pick;
    }
    if (roll < 25) {
        u8 slot = 0;
        u32 level = 10000;
        u32 i;
        for (i = 1; i < 12; i++) {
            u8 cur = PackedPlayer_GetPitchLevel(entry->player, i);
            if (cur != 0 && cur < level) {
                slot = i;
                level = cur;
            }
        }
        if (slot != 0) {
            return slot + CPU_GROW_PITCH;
        }
    }
    if (roll < 60) {
        return CPU_GROW_PITCH_SPEED;
    }
    rate = PackedPlayer_GetControl(entry->player) / 255;
    if (rate < best) {
        pick = CPU_GROW_CONTROL;
        best = rate;
    }
    rate = PackedPlayer_GetStamina(entry->player) / 255;
    if (rate < best) {
        pick = CPU_GROW_STAMINA;
        best = rate;
    }
    return pick;
}

int Growth_CompareScores(u32 *a, u32 *b) {
    u32 y = b[2];
    u32 x = a[2];
    if (x <= y) {
        return 1;
    }
    if (x > y) {
        return -1;
    }
    return 0;
}

#pragma cplusplus on
#pragma inline_depth (smart)

#pragma cplusplus reset

#pragma inline_depth (smart)

extern void* Season_GetCalendar(void);
extern s32 Season_GetMonth(void *);
extern u32 Random_GetBelow(s32);

extern u16 Season_GetToday(void);
extern void *Season_GetCalendar(void);
#pragma dont_inline off
#pragma inline_depth(8)

#pragma inline_depth(smart)
#pragma dont_inline reset

#pragma dont_inline off
#pragma cplusplus on
#pragma pool_data off
#pragma function_align 4
typedef struct P5FFC1C {
    u8 pad0[0x32]; u16 h32; u8 pad34[0x18];
    u32 a0 : 16; u32 a16 : 3; u32 a19 : 6; u32 a25 : 7;
    u32 b0 : 4; u32 b4 : 1; u32 b5 : 8; u32 b13 : 19;
    u8 pad54[8];
    u32 pad5C : 22; u32 pos : 4; u32 pad5C_6 : 6;
    u8 pad60[0x2C];
    u32 c0 : 14; u32 c14 : 5; u32 c19 : 13;
    s32 x90;
} P5FFC1C;
struct C5FFC1C {
    u8 pad[0x38]; s32 x38;
    void PlayerGenerator_TryClutch(P5FFC1C *);
    void PlayerGenerator_TryVersusLefty(P5FFC1C *);
    void PlayerGenerator_TryInjury(P5FFC1C *);
    void PlayerGenerator_TryStealing(P5FFC1C *);
    void PlayerGenerator_TryBaseRunning(P5FFC1C *);
    void PlayerGenerator_TryThrowing(P5FFC1C *);
    void PlayerGenerator_TryConsistency(P5FFC1C *);
    void PlayerGenerator_TryPitcherConsistency(P5FFC1C *);
    void PlayerGenerator_TryPinchPitching(P5FFC1C *);
    void PlayerGenerator_TryVersusLeftyBatter(P5FFC1C *);
    void PlayerGenerator_TryPoorSetPosition(P5FFC1C *);
    void PlayerGenerator_TryAfterHit(P5FFC1C *);
    void PlayerGenerator_TryFastballLife(P5FFC1C *);
    void PlayerGenerator_TryBreakingSpin(P5FFC1C *);
    void PlayerGenerator_TryQuickRelease(P5FFC1C *);
    void PlayerGenerator_TryRecovery(P5FFC1C *);
    void PlayerGenerator_TryHitForAvg(P5FFC1C *);
    void PlayerGenerator_TryPowerHitter(P5FFC1C *);
    void PlayerGenerator_TrySprayHitter(P5FFC1C *);
    void PlayerGenerator_TryOppositeField(P5FFC1C *);
    void PlayerGenerator_TryHotHitter(P5FFC1C *);
    void PlayerGenerator_TryToughOut(P5FFC1C *);
    void PlayerGenerator_TryBunt(P5FFC1C *);
    void PlayerGenerator_TryInfieldHit(P5FFC1C *);
    void PlayerGenerator_TryFirstPitch(P5FFC1C *);
    void PlayerGenerator_TryTableSetter(P5FFC1C *);
    void PlayerGenerator_TryTwoStrikeWeakness(P5FFC1C *);
    void PlayerGenerator_TryBasesLoaded(P5FFC1C *);
    void PlayerGenerator_TryWalkOff(P5FFC1C *);
    void PlayerGenerator_TryRallyHitter(P5FFC1C *);
    void PlayerGenerator_TryPinchHitter(P5FFC1C *);
    void PlayerGenerator_TryHotZone(P5FFC1C *);
    void PlayerGenerator_TryHeadfirstSlide(P5FFC1C *);
    void PlayerGenerator_TryIntimidatingHitter(P5FFC1C *);
    void PlayerGenerator_TryLaserBeam(P5FFC1C *);
    void PlayerGenerator_TryGoldGlover(P5FFC1C *);
    void PlayerGenerator_TryBlocker(P5FFC1C *);
    void PlayerGenerator_TryCatcherSkill(P5FFC1C *);
    void PlayerGenerator_TrySpiderCatch(P5FFC1C *);
    void PlayerGenerator_TryGyroball(P5FFC1C *);
    void PlayerGenerator_TryHeavyBall(P5FFC1C *);
    void PlayerGenerator_TrySafePitch(P5FFC1C *);
    void PlayerGenerator_TryPoorCloser(P5FFC1C *);
    void PlayerGenerator_TryWild(P5FFC1C *);
    void PlayerGenerator_TryStrongFinisher(P5FFC1C *);
    void PlayerGenerator_TrySlowStarter(P5FFC1C *);
    void PlayerGenerator_TryDrK(P5FFC1C *);
    void PlayerGenerator_TryPickoff(P5FFC1C *);
    void PlayerGenerator_TrySameDelivery(P5FFC1C *);
    void PlayerGenerator_TryReflexes(P5FFC1C *);
    void PlayerGenerator_TryLuck(P5FFC1C *);
    void PlayerGenerator_TryShortTemper(P5FFC1C *);
    void PlayerGenerator_TryBattler(P5FFC1C *);
    void PlayerGenerator_TryPokerFace(P5FFC1C *);
    void PlayerGenerator_TryNaturalCut(P5FFC1C *);
    void PlayerGenerator_TryIntimidatingPitcher(P5FFC1C *);
    void PlayerGenerator_TryPopular(P5FFC1C *);
    void PlayerGenerator_TryMoodMaker(P5FFC1C *);
    void PlayerGenerator_TryFirstBase(P5FFC1C *);
    void PlayerGenerator_TryTackle(P5FFC1C *);
    void PlayerGenerator_TryBreakup(P5FFC1C *);
    void PlayerGenerator_TryTrashTalk(P5FFC1C *);
    void PlayerGenerator_TryErrorProne(P5FFC1C *);
    void PlayerGenerator_TryBuntTactic(P5FFC1C *);
};
extern "C" {
void *memset(void *, int, unsigned long);
u32 Random_GetBelow(s32);
}
typedef void (C5FFC1C::*M5FFC1C)(P5FFC1C *);
/* every change of form, by number */
extern void *lbl_1_data_154630[];

#define ME ((C5FFC1C *)self_)

#pragma cplusplus reset
#pragma pool_data reset
#pragma cplusplus on
#pragma pool_data off
#pragma function_align 4
struct N600198 {
    virtual ~N600198();
    N600198 *next;
    N600198 *prev;
    s32 d[64];
};
struct L600198 {
    s32 x0; s32 size; s32 nodes; s32 last; N600198 head;
    u8 pad[4];
    inline void swap(u32 i, u32 j) { s32 v = at(i); at(i) = at(j); at(j) = v; }
    inline s32 &at(u32 n) {
        u32 i = n;
        u32 q = i / 64;
        L600198 *self = this;
        N600198 *const &hd = &self->head;
        N600198 *x = hd;
        u32 r = i % 64;
        for (u32 k = 0; k < q; k++) x = x->next;
        return x->d[r];
    }
};
struct Pools600198 {
    u8 pad[0x3C];
    L600198 lists[10];
    inline s32 read(s32 h, u32 i) {
        L600198 *self = &lists[h];
        u32 q = i / 64;
        u32 r = i % 64;
        u32 k = 0;
        N600198 *const &hd = &self->head;
        N600198 *x = hd;
        for (; k < q; k++) x = x->next;
        return x->d[r];
    }
    inline void pop(s32 h, L600198 &list) {
        list.size--;
        list.last--;
        if (list.last < 0) {
            N600198 *t = list.head.prev;
            if (t != &list.head) {
                t->prev->next = t->next;
                t->next->prev = t->prev;
                t->prev = 0;
                t->next = 0;
                delete t;
                ((Pools600198 *)this)->lists[h].nodes--;
                list.last = 0x3F;
            }
        }
    }
};

#pragma cplusplus reset
#pragma pool_data reset
#pragma function_align reset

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
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
#pragma auto_inline on
#pragma use_lmw_stmw on
extern "C" u8 lbl_1_data_2870[];
extern "C" u8 lbl_1_data_2A00[];
extern "C" u8 lbl_1_data_2A0C[];
struct Node601448 { virtual void destroy(int); };
/* A block of 64 numbers in a ring. */
struct NumberBlock601448 {
    void *vtable;
    NumberBlock601448 *next;
    NumberBlock601448 *prev;
    u8 number[64];
    void init() {
        vtable = lbl_1_data_2A0C;
        prev = this;
        next = this;
    }
};
/* A list of player numbers. */
struct NumberList601448 {
    void *vtable;
    s32 count;
    s32 blocks;
    s32 lastCount;
    NumberBlock601448 ring;
    void *vtable5C;
    NumberList601448() {
        vtable5C = lbl_1_data_2870;
        vtable = lbl_1_data_2A00;
        count = 0;
        blocks = 1;
        lastCount = 0;
        ring.init();
    }
    ~NumberList601448() {
        NumberBlock601448 *head;
        vtable = lbl_1_data_2A00;
        ring.prev->next = 0;
        ring.prev = 0;
        if (ring.next != 0) {
            ((Node601448 *)ring.next)->destroy(1);
        }
        head = &ring;
        count = 0;
        blocks = 1;
        lastCount = 0;
        head->next = 0;
        ring.prev = 0;
        if (head != 0) {
            ring.vtable = lbl_1_data_2A0C;
            if (head->next != 0) {
                if (head->next != 0) {
                    ((Node601448 *)head->next)->destroy(1);
                }
                ring.next = 0;
            }
        }
    }
    void add(u8 value) {
        ring.prev->number[lastCount] = value;
        count++;
        if (++lastCount >= 64) {
            NumberBlock601448 *node = (NumberBlock601448 *)Memory_NewInHeap(sizeof(NumberBlock601448), 1);
            if (node != 0) {
                node->init();
            }
            if (node != 0) {
                node->prev = ring.prev;
                node->next = &ring;
                ring.prev->next = node;
                ring.prev = node;
                blocks++;
                lastCount = 0;
            }
        }
    }
    u8 &at(u32 i) {
        u32 block;
        u32 index;
        NumberBlock601448 *node;
        u32 j;
        block = i >> 6;
        index = i & 0x3F;
        node = &ring;
        for (j = 0; j < block; j++) {
            node = node->next;
        }
        return node->number[index];
    }
};
/* a place in the list */
struct KindPlace601448 {
    u32 index;
    NumberList601448 *list;
    KindPlace601448(NumberList601448 *l, u32 i) : list(l), index(i) {}
    s32 operator==(const KindPlace601448 &o) const {
        s32 same = 0;
        if (list == o.list && index == o.index) {
            same = 1;
        }
        return same;
    }
    u8 &operator*() {
        u32 at;
    u32 q;
    u32 block;
    NumberBlock601448 *node;
        node = (NumberBlock601448 *)((u8 *)list + 0x10);
        block = index >> 6;
        at = index & 0x3F;
        for (q = 0; q < block; q++) {
            node = node->next;
        }
        return node->number[at];
    }
    KindPlace601448 &operator++() { index++; return *this; }
};
extern "C" {
}

/* a place in the list of kinds, which is kept in blocks of 64 */
struct Walk601448 {
    u32 index;
    NumberList601448 *list;
    Walk601448(NumberList601448 *l, u32 i) : index(i), list(l) {}
    Walk601448 &operator++() { index++; return *this; }
    u8 &operator*() {
        Walk601448 *it = this;
        u32 k;
        u32 i = it->index;
        u32 rest = i % 64;
        NumberBlock601448 *node = (NumberBlock601448 *)((u8 *)it->list + 0x10);
        for (k = 0; k < i / 64; k++) {
            node = node->next;
        }
        return node->number[rest];
    }
};

#pragma use_lmw_stmw reset
#pragma auto_inline reset
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma cplusplus reset
#pragma function_align reset

extern void *LifeMatchRoster_Destroy(void *, s32);

#pragma opt_propagation off
#pragma opt_propagation reset

extern void Season_PrepareMatch(void *, s32, s32, s32);
extern void *Team_GetTactics(s32);
extern void Team_CopyTactics(void *, void *);

extern void AllStar_SetupMatch(void *);

#pragma opt_propagation off
#pragma dont_inline off
#pragma inline_depth(8)

#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma opt_propagation reset

extern u8 Roster_GetSlotLevel(void *);
extern void *PlayerTable_GetById(u16);
extern s32 Roster_GetSlot(s32, s32);
extern int Roster_CountPlayers(void *);

extern u16 *Lineup_GetSavedWithDh(void *);
extern u16 *Lineup_GetSavedWithoutDh(void *);

void *Season_GetCalendar(void);
#pragma push
#pragma dont_inline off
#pragma auto_inline on
#pragma inline_depth(8)
#pragma cplusplus on

#pragma inline_depth(smart)
#pragma auto_inline reset
#pragma dont_inline reset
#pragma pop

#pragma cplusplus on

#pragma cplusplus on

void *lbl_1_data_154150[6] = { 0, 0, (void *)GrowthPolicy_Destroy, 0, 0, 0 };

void * lbl_1_bss_20720[2];
