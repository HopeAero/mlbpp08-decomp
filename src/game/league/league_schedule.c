/* League, LeaguePairList and LeagueScheduleMenu. Code from 0x3A94E0 to 0x3AC104 of ovl_main. */
#include "common.h"
#include "game/roster/block_list.h"
#include "game/league/team_list_data.h"
#include "game/league/league_save_data.h"
#include "game/roster/offset_of.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/league/types.h"
#include "engine/sound/sound.h"
#include "engine/2d/update_task.h"
#include "engine/system/engine.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "pair.h"
#include "game/match/hud/match_title.h"
#include "game/arrange/arrange_teams_menu.h"
#include "game/arrange/pitcher_role_menu.h"
#include "game/arrange/pitcher_select_menu.h"
#include "game/league/league_flow.h"
#include "game/league/league_schedule_menu.h"
#include "game/league/league_stats_menu.h"
#include "game/league/league_team_entry_menu.h"
#include "game/menu/keyboard.h"
#include "game/menu/name_keyboard.h"
#include "game/save/save_block.h"
#include "game/season/ui/season_screen.h"
#include "game/season/ui/travel_map.h"
#include "game/ui/label_and_slides.h"
#include "game/ui/message_window.h"
#include "game/ui/number_text.h"
#include "game/ui/stretch_frame.h"
#include "game/sound/commentary_task.h"
#include "game/ui/batter_grade_row.h"
#include "game/edit/looks_editor.h"
#include "game/edit/pitch_name_keyboard.h"
#include "game/league/league_schedule_data.h"
#include "game/league/league_schedule_menu_data.h"

/* League Schedule Row Chunk: 0x10C bytes. */
typedef struct LeagueScheduleRowChunk {
    /* 000 */ void *vtable;
    /* 004 */ s32 unk4;
    /* 008 */ s32 unk8;
    u8 padC[0x100];
} LeagueScheduleRowChunk;
extern void *Text_GetSeasonText(s32, s32);
extern s32 League_SetSkipDay(s32);
extern void League_StartSkip(void);
extern void CursorFrame_SetSize(void *, f32, f32);
#pragma cplusplus on
class Obj3A9CE4 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual s32 vf2C(); };
#pragma cplusplus reset
extern void *lbl_1_data_12C6A8[];
#pragma cplusplus on
class VObj3AAFAC { public: virtual void v08(s32); };
#pragma cplusplus reset
void LeaguePairTable_Init(void *);
void *LeagueRoundList_Create(void *);
void LeaguePairTable_Free(void *);
#pragma cplusplus on
class Obj3AA5 { public: virtual void vf08(s32); };
#pragma cplusplus reset
extern void NumberText_SetValue(void *, s32, s32, s32);
extern void League_SetStandingsEntry(s32, s32, s32);

/* Index of the first of the four records whose counter has run out, or -1. */

extern s32 lbl_1_data_12C420[2];
extern s32 lbl_1_data_12C428[6];
extern void LeagueScheduleMenu_ShowDay(void *, s32);
extern void LeagueScheduleMenu_RefreshArrows(void *);
extern void Pane_SetPos(void *, void *);
extern s32 League_GetDay(void);
void LeagueScheduleMenu_PlaceCursor(void *arg0);
u8 League_GetDayCount(void *);
extern void *memcpy(void *, const void *, unsigned long);
extern int League_GetGamesPerTeam(void *);
extern int League_GetStandings(void);
void TeamList_Clear(void *);
s32 TeamList_DestroyEnd(s32, int);
extern void SeasonScreen_Init(void *);
typedef struct P3ABADC { u32 a:8; u8 b; u16 c; } P3ABADC;
extern void StandingsEntry_Set(void *, s32, u8);
extern void *lbl_1_data_12C638[];
void *LeagueScheduleRowStore_Create(void *);
int LeagueScheduleRowStore_Clear(void *);
extern void *lbl_1_data_12C548[];
#pragma cplusplus on
class Obj3AAEFC { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void *vf14(); };
extern u8 lbl_1_bss_13628[];
extern void *lbl_1_data_12C6B4[];
#pragma cplusplus reset
extern int League_IsMatchPlayed(s32 arg0);
extern s32 League_GetMatchesPerDay(void);
void LeagueSchedule_FillTable(void *);
void *TeamList_Create(void *);
void TeamList_Add(void *, void *);
void TeamList_GetFirst(void *, void *);
void *TeamList_GetTeamAtPosition(void *);
void *TeamList_AdvancePosition(void *);
void TeamList_GetEnd(void *, void *);
int TeamList_ArePositionsDifferent(void *, void *);
void *TeamList_GetBack(u8 *);
void TeamList_AddFront(void *, void *);
void TeamList_RemoveLast(void *);
void *TeamList_Destroy(void *, int);
void LeagueSchedule_ReplaceSelfPairs(u8 *, u32);
void LeagueSchedule_InitOddTable(void *);
void LeagueSchedule_FillLastTeam(u8 *);
void LeagueSchedule_InitEvenTable(void *);
#pragma cplusplus on
typedef void (Obj38DEEC::*Obj38DEEC_PMF)();
#pragma cplusplus reset

extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
u8 League_GetMagicNumber(void *arg0);
extern s32 League_GetStandingsEntry(s32);
extern s32 StandingsRow_GetTeam(void *);
extern void *memset(void *, int, u32);
extern unsigned int lbl_1_data_129580[4];
extern Unk3ABC14 League_GetMatch(s32 arg0, s32 arg1);
extern void *Picture_AddFromFile(void *, s32, u32, s32);
extern void NumberText_SetAlign(void *, s32);
extern __declspec(section ".data") u32 gSavedTeams;
extern __declspec(section ".data") u32 gSavedTeamSize[2];

extern __declspec(section ".data") u32 gSavedConditions;
extern __declspec(section ".data") u32 gSavedConditionSize[2];

extern __declspec(section ".data") u32 gTeamNews;
extern __declspec(section ".data") u32 gTeamNewsSize[2];

extern __declspec(section ".data") u32 gLeagueTeams;
extern __declspec(section ".data") u32 gLeagueTeamSize[2];

extern __declspec(section ".data") u32 gTeamRecords;
extern __declspec(section ".data") u32 gTeamRecordSize[2];

typedef struct Pair3AB { s32 a; s32 b; } Pair3AB;
extern void *LeaguePairList_CreateLink(void *, Pair3AB);
void TeamList_InitPosition(int *, int);
void League_StopSkip(s32);
s32 League_IsSkipping(void);
void CursorFrame_SetKind(void *, s32);

extern __declspec(section ".data") u32 gSeasonFeats;

extern __declspec(section ".data") u32 gModeFormations;

extern __declspec(section ".data") u32 gLeagueManagedTeam;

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

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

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

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern s32 League_GetChampion();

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

#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma dont_inline on

#pragma dont_inline reset

typedef struct VObjDel44E4D4 VObjDel44E4D4;

typedef struct VObjDel44E4D4 VObjDel44E4D4;

#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma cplusplus reset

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

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
extern "C" s32 League_IsSeasonOver(void);
extern "C" void League_SetMatch(s32 arg0, s32 arg1, void *arg2);
extern "C" void League_AdvanceDay(void *arg0);
extern "C" void League_ClearPlayedMatches(void);

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern void *LeagueSchedule_New(void);
extern void League_SetDay(s32);
extern void League_SetDayCount(s32);
extern void League_SetMatch(s32, s32, void *);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma cplusplus on
extern "C" s32 League_IsChampionDecided(void);
extern "C" void League_SetChampion(s32);
extern "C" void League_MarkChampionDecided(void *);

#pragma cplusplus reset

extern void *League_GetSettings(void);

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma opt_loop_invariants off

#pragma opt_loop_invariants reset

#pragma dont_inline on
extern "C" {
void *Text_GetSeasonText(s32, s32); }

#pragma dont_inline reset

#pragma cplusplus reset

#pragma optimize_for_size on
#pragma peephole off

#pragma peephole reset
#pragma optimize_for_size reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on
#pragma cplusplus on

#pragma dont_inline on
#pragma dont_inline reset

#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline reset

#pragma dont_inline reset

#pragma cplusplus on
#define DEL3957E8(p) if (p) { delete p; p = 0; }

#pragma cplusplus reset

#pragma cplusplus on
extern "C" { int League_IsMatchPlayed(s32); s32 League_IsSkipping(void); }

#pragma cplusplus reset

u8 League_GetSkipDay();
s32  League_GetDay(void);
int  League_IsMatchPlayed(s32 arg0);

extern void Screen_GoToNextScene(void *);

/* NONMATCHING: the two-word rodata copy differs by one addi. */

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma opt_common_subs off
#pragma use_lmw_stmw on

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma cplusplus on
#define DEL397EEC(p) if (p) { delete p; p = 0; }
#define LOOP397EEC(n, base) { s32 i; s32 off; for (i = 0, off = 0; i < n; i++, off += 4) { DEL397EEC(*(D397EEC **)((u8 *)self + off + base)); } }
#define LOOPB397EEC(n, base) { s32 off; s32 i; for (i = 0, off = 0; i < n; i++, off += 4) { DEL397EEC(*(D397EEC **)((u8 *)self + off + base)); } }
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

extern Unk3ABC14 League_GetMatch(s32 arg0, s32 arg1);
extern int League_IsMatchPlayed(s32 arg0);

extern void* memset(void*, int, unsigned long);
extern void NumberText_SetValue(void *, s32, s32, s32);

#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma push
#pragma dont_inline on

#pragma fp_contract off

#pragma fp_contract reset

#pragma cplusplus on
extern "C" { void *memset(void *, int, unsigned long); }

#pragma cplusplus reset

#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset
#pragma opt_strength_reduction off

#undef self
#pragma opt_strength_reduction reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#define Q ((void *)((u8 *)self + 0x2bb4))
#define SE() Sound_PlayEffect(Engine_GetSound(), 0x1000)

#pragma opt_common_subs off

#undef Q
#undef SE
#pragma opt_common_subs reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

extern __declspec(section ".data") u32 gPlayerSeasonStats;
extern __declspec(section ".data") u32 gPlayerSeasonStatsSize;
extern __declspec(section ".data") u16 gPlayerSeasonStatsFirstId;

extern __declspec(section ".data") u32 gLeaguePlayoffRound;

#pragma dont_inline on

#pragma peephole off

#pragma peephole reset

#pragma optimize_for_size reset

#pragma dont_inline reset

#pragma opt_unroll_loops off
#pragma function_align 4
#pragma opt_unroll_loops off

#pragma opt_unroll_loops reset
#pragma function_align reset
#pragma opt_unroll_loops reset

#pragma cplusplus on
#define DEL39E9D8(p) if (p) { delete p; p = 0; }

#pragma cplusplus reset

#pragma cplusplus on
extern "C" {
}

#pragma cplusplus reset

#pragma opt_strength_reduction_strict on
void NumberText_SetValue(void *, s32, s32, s32);

#pragma cplusplus on
extern "C" {
extern void *Picture_AddFromFile(void *, s32, u32, s32);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
}
struct Vec3A02C8 { f32 v[4]; Vec3A02C8() {} } __attribute__((aligned(16)));

#pragma cplusplus reset

#pragma cplusplus on

#pragma use_lmw_stmw on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on
#pragma dont_inline off
extern "C" void League_SetStandings(s32 *, u32);

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset

extern void League_SetMagicNumber(s32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma opt_common_subs off
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_common_subs off
#pragma use_lmw_stmw on

#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma cplusplus on
#pragma optimize_for_size on
#pragma scheduling once
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma scheduling reset
#pragma optimize_for_size reset
#pragma cplusplus reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma scheduling once
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma scheduling reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus  on
extern "C" s32 StandingsRow_GetTeam(void *);
extern "C" u8 League_GetMagicNumber(void *);
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

extern void ButtonPicture_SetButton(void *, s32, s32);
#pragma opt_strength_reduction reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus off

#pragma cplusplus on
extern "C" void League_StopSkip(s32);

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset

#pragma cplusplus  on

extern "C" void SeasonLayout_GetPicturePosition(void *, s32, s32);

typedef V3A7844 W3A7844 __attribute__((aligned(16)));
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus  on
#pragma ppc_iro_level 1
extern "C" void NumberText_SetAlign(void *, s32);
extern "C" u8 League_GetDayCount(void *);
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern "C" void NumberText_SetValue(void *, s32, s32, s32);

struct V3A7994 { f32 x, y, z, w; } __attribute__((aligned(16)));
#pragma dont_inline on

#pragma dont_inline reset
#pragma ppc_iro_level reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma cplusplus reset

void *LeagueScheduleRowStore_Destroy(void *, int);

#pragma cplusplus on
#define DEL(p) delete (p)

#undef DEL
#pragma cplusplus reset

s32 *LeagueScheduleRowStore_GetRow(void *, u32);

extern const u32 lbl_1_rodata_284D8[];

extern void LeagueScheduleMenu_BuildButtons(void *);
extern void LeagueScheduleMenu_BuildHeading(void *);
extern void LeagueScheduleMenu_BuildRows(void *);
extern void LeagueScheduleMenu_BuildCursor(void *);
extern void LeagueScheduleMenu_BuildMessage(void *);
extern void LeagueScheduleMenu_UpdateSlide(void *);
extern void LeagueScheduleMenu_UpdateMessage(void *);

#pragma dont_inline off

#pragma dont_inline reset

void LeagueScheduleMenu_PlaceCursor(void *arg0);

void LeagueScheduleMenu_RefreshCursor(u8 *arg0);

#pragma cplusplus on
class V3A95C8 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };

#pragma cplusplus reset

s32 LeagueScheduleMenu_GetCursorSlot(u8 *arg0, s32 arg1);
s32 LeagueScheduleMenu_GetFirstItem(u8 *arg0, s32 arg1);
s32 LeagueScheduleMenu_GetLastItem(u8 *arg0, s32 arg1);
void LeagueScheduleMenu_PlayCursorSound(void *arg0);

s32 LeagueScheduleMenu_StepDay(void *arg0, s32 arg1);
void LeagueScheduleMenu_StartSlide(void *arg0, s32 arg1, s32 arg2);
void LeagueScheduleMenu_PlaySlideSound(void *arg0);
void LeagueScheduleMenu_PlayFastSlideSound(void *arg0);

#pragma cplusplus on
extern "C" void LeagueScheduleMenu_ShowMessage(void *);

#pragma cplusplus reset

#pragma cplusplus on

extern "C" void *AnimatedSprite_New(void *, void *);
extern "C" void fn_1_21CC4(void *, f32);

#pragma pool_data off
void LeagueScheduleMenu_BuildCursor(void *arg0) {
    u8 *self = (u8 *)arg0;
    f32 *c = (f32 *)((u8 *)lbl_1_rodata_284D8);
    s32 *d = (s32 *)((u8 *)lbl_1_data_12C420);
    void *h = (void *)Screen_GetLayer((void *)arg0, 0xC);
    ((LeagueScheduleMenu *)self)->unk2BBC = CursorFrame_New(h, 0);
    Pane_SetRoot(((LeagueScheduleMenu *)self)->unk2BBC, 0);
    CursorFrame_SetSize(((LeagueScheduleMenu *)self)->unk2BBC, c[11], c[12]);
    CursorFrame_SetKind(((LeagueScheduleMenu *)self)->unk2BBC, 0);
    *(void * *)&((LeagueScheduleMenu *)self)->unk2BC0 = AnimatedSprite_New(arg0, h);
    Pane_SetRoot(((void *)((LeagueScheduleMenu *)self)->unk2BC0), 0);
    fn_1_21CC4(((void *)((LeagueScheduleMenu *)self)->unk2BC0), c[13]);
    AnimatedSprite_SetData((u8 *)(((void *)((LeagueScheduleMenu *)self)->unk2BC0)), FILE_league_schedule, d[0x118 / 4], FILE_league_schedule, d[0x120 / 4]);
    *(void * *)&((LeagueScheduleMenu *)self)->unk2BC4 = Picture_AddFromFile(h, FILE_league_schedule, d[0x11C / 4], 0);
    Pane_SetRoot(((void *)((LeagueScheduleMenu *)self)->unk2BC4), 0);
}
#pragma pool_data reset

#pragma cplusplus on
extern "C" void LeagueScheduleMenu_PlaceCursor(void *p) {
    u8 *arg0 = (u8 *)p;
    f32 buf[4] __attribute__((aligned(16)));
    s32 state;
    SeasonLayout_GetPicturePosition(buf, FILE_league_schedule, ((s32 *)lbl_1_data_12C428)[LeagueScheduleMenu_GetCursor(arg0, 0)]);
    Pane_SetPos(((LeagueScheduleMenu *)arg0)->unk2BBC, buf);
    state = LeagueScheduleMenu_GetFocus(arg0);
    if (state == 0) {
        goto first;
    }
    if (state == 1) {
        goto second;
    }
    return;
first:
    (((V3A95C8 *)((LeagueScheduleMenu *)arg0)->unk2BBC))->vf10(1);
    (((V3A95C8 *)((LeagueScheduleMenu *)arg0)->unk2BC0))->vf10(0);
    (((V3A95C8 *)((LeagueScheduleMenu *)arg0)->unk2BC4))->vf10(0);
    return;
second:
    (((V3A95C8 *)((LeagueScheduleMenu *)arg0)->unk2BBC))->vf10(0);
    (((V3A95C8 *)((LeagueScheduleMenu *)arg0)->unk2BC0))->vf10(1);
    (((V3A95C8 *)((LeagueScheduleMenu *)arg0)->unk2BC4))->vf10(1);
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline reset

void LeagueScheduleMenu_PlayCursorSound(void *arg0) {
    Sound_PlayEffect(Engine_GetSound(), 0x1000);
}

void LeagueScheduleMenu_RefreshCursor(u8 *arg0) {
    LeagueScheduleMenu_PlaceCursor(arg0);
}

u8 League_GetDayCount(void *arg0);
s32 LeagueScheduleMenu_GetFirstItem(u8 *arg0, s32 arg1) {
    switch (arg1) {
    case 0:
        return 0;
    case 1:
        return 0;
    default:
        return -1;
    }
}

s32 LeagueScheduleMenu_GetLastItem(u8 *arg0, s32 arg1) {
    switch (arg1) {
    case 0:
        return 1;
    case 1:
        return ((s32 (*)(void *))League_GetDayCount)(arg0) - 1;
    default:
        return -1;
    }
}

s32 LeagueScheduleMenu_GetCursorSlot(u8 *arg0, s32 arg1) {
    s32 ret = 2;
    switch (arg1) {
    case 0:
        ret = 0;
        break;
    case 1:
        ret = 1;
        break;
    }
    return ret;
}

u8 League_GetDayCount(void *);
#pragma use_lmw_stmw on
#pragma pool_data off
void LeagueScheduleMenu_BuildButtons(void *arg0) {
    u8 buf[0x10] __attribute__((aligned(16)));
    s32 *a = (s32 *)((u8 *)lbl_1_data_12C420);
    u8 *p = arg0;
    s32 *b = (s32 *)lbl_1_data_12C428;
    s32 i;
    for (i = 0; i < 0x2; i++) {
        void *h = Picture_AddFromFile((void *)Screen_GetLayer((void *)arg0, 0xc), FILE_league_com, *a, 0);
        *(void **)(p + 0x2C08) = h;
        Pane_SetRoot(h, 0);
        SeasonLayout_GetPicturePosition(buf, FILE_league_schedule, *b);
        Pane_SetPos(*(void **)(p + 0x2C08), buf);
        a++;
        p += 4;
        b++;
    }
}
#pragma pool_data reset

#pragma pool_data off
void LeagueScheduleMenu_BuildHeading(void *p) {
    s32 *t = (s32 *)((u8 *)lbl_1_data_12C420);
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    void *h = (void *)Screen_GetLayer((void *)p, 0xC);
    u8 *arg0 = (u8 *)p;
    *(void * *)&((LeagueScheduleMenu *)arg0)->unk2C10 = Picture_AddFromFile(h, FILE_league_com, fn_1_C4044() != 0 ? t[5] : t[4], 0);
    Pane_SetRoot(((void *)((LeagueScheduleMenu *)arg0)->unk2C10), 0);
    SeasonLayout_GetPicturePosition(a, FILE_league_schedule, t[6]);
    Pane_SetPos(((void *)((LeagueScheduleMenu *)arg0)->unk2C10), a);
    if (fn_1_C4044() == 0) {
        *(void * *)&((LeagueScheduleMenu *)arg0)->unk2C14 = NumberText_Create(h, 0, 0x10);
        Pane_SetRoot(((void *)((LeagueScheduleMenu *)arg0)->unk2C14), 0);
        SeasonLayout_GetPicturePosition(b, FILE_league_schedule, t[7]);
        Pane_SetPos(((void *)((LeagueScheduleMenu *)arg0)->unk2C14), b);
        NumberText_SetColor(((void *)((LeagueScheduleMenu *)arg0)->unk2C14), 3);
        NumberText_SetAlign(((void *)((LeagueScheduleMenu *)arg0)->unk2C14), 2);
        NumberText_SetSpacing(((void *)((LeagueScheduleMenu *)arg0)->unk2C14), -2);
        NumberText_SetValue((void *)(((LeagueScheduleMenu *)arg0)->unk2C14), League_GetDay() + 1, 1, 0);
    }
}
#pragma pool_data reset

#pragma cplusplus on
class Obj3AA194 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(f32, f32, s32); virtual void vf14(); virtual void vf18(s32); };
#pragma cplusplus reset
extern const f32 lbl_1_rodata_284FC[];
extern int LeagueScheduleRowStore_Push();
void LeagueScheduleMenu_RefreshRows(void *);
s32 LeagueScheduleMenu_IsSliding(void *);
/* The score screen: a moving list of four rows. */
#pragma cplusplus on
#pragma dont_inline on
#pragma ppc_iro_level 1
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec3A9984;
s32 lbl_1_data_12C420[2] = { 0x40022c84, 0x40000640 };
s32 lbl_1_data_12C428[6] = { 0x40000924, 0x40000928, 0x40022c3c, 0x40022bf4, 0x40000920, 0x4000092c };
static s32 p20 = 0x40000954;
static s32 p24 = 0x40000958;
static s32 p28 = 0x40000490;
static s32 p2c = 0x40000930;
static s32 p30 = 0x40000b00;
static s32 p34 = 0x40000b48;
s32 lbl_1_data_12C458[2][8] = { { 0x0, 0x0, 0x0, 0x1, 0x1, 0x1, 0x4, 0x5 }, { 0x8, 0x8, 0x8, 0x9, 0x9, 0x9, 0x4, 0x5 } };
static s32 t78_3A9984[2][8] = { { 0x40000934, 0x40000938, 0x4000093c, 0x40000948, 0x4000094c, 0x40000950, 0x40000940, 0x40000944 }, { 0x4000099c, 0x400009a0, 0x400009a4, 0x400009a8, 0x400009ac, 0x400009b0, 0x40000940, 0x40000944 } };
static s32 tB8_3A9984[4] = { 0x6, 0x8, 0x7, 0x9 };
static s32 tC8_3A9984[4] = { 0x40000b98, 0x40000b50, 0x40000be0, 0x40000c28 };
static s32 tD8_3A9984[4][4] = { { 0x40000960, 0x4000095c, 0x40000964, 0x40000968 }, { 0x40000970, 0x4000096c, 0x40000974, 0x40000978 }, { 0x40000980, 0x4000097c, 0x40000984, 0x40000988 }, { 0x40000990, 0x4000098c, 0x40000994, 0x40000998 } };
class Obj3A9984 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
};
struct Self3A9984 {
    u8 pad0[0x2BA8];
    s32 sel;
    s32 mode;
    u8 pad1[0x2BC8 - 0x2BB0];
    void *a[8];
    void *b[4];
    void *c[4];
    u8 pad4[0x10];
    void *d;
    u8 pad2[0x2D3C - 0x2C1C];
    void *e, *f, *g;
    u8 pad3[0x2D50 - 0x2D48];
    Obj3A9984 obj;
};
extern "C" void *Picture_AddFromFile(void *, s32, u32, s32);
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern "C" void ButtonPicture_SetButton(void *, s32, s32);
extern "C" void LeagueScheduleRowList_Add(void);
extern "C" void Screen_EndSheet(void *);
extern "C" void Screen_ForgetChild(void *, void *);
extern "C" void Screen_Resume(void *);
extern "C" void Screen_RunState(void *);
extern "C" void Screen_Suspend(void *);
extern "C" void Screen_UpdateReturn(void *);
extern "C" void Screen_WaitFiles(void *);
extern "C" void SeasonScreen_UpdateHelpOverlay(void *);
extern "C" void *LeagueScheduleRowChunk_Destroy(void *, s32);
extern "C" void *LeagueSchedule_Destroy(void *arg0, int arg1);
extern "C" void *TeamList_GetLinkValue(void *arg0);
extern "C" s32 LeaguePairList_DestroyEnd(s32 arg0, int arg1);
extern "C" void *LeaguePairList_Destroy(void *, int);
extern "C" int TeamList_GetPrevLink(int* arg0);
extern "C" s32 TeamList_GetNextLink(void *arg0);
extern "C" int LeaguePairList_GetPrevLink(int* arg0);
extern "C" s32 LeaguePairList_GetNextLink(void *arg0);
extern "C" void *LeaguePairList_GetLinkValue(void *arg0);
const u32 lbl_1_rodata_284D8[9] = { FILE_env_common, FILE_league_com, FILE_league_main, FILE_league_schedule,
    FILE_env_team_logo, FILE_env_team_logo_bg, FILE_env_arrange_teamflag, 0, 0x3e800000 };
const f32 lbl_1_rodata_284FC[5] = { 0.0f, 1.0f, 65.0f, 45.0f, 0.25f };

extern "C" void LeagueScheduleMenu_BuildRows(void *self_) {
    s32 i;
    void *res;
    u8 *self;
    self = (u8 *)self_;
    res = (void *)Screen_GetLayer((void *)self, 0xB);
    Vec3A9984 pos;
    Math_ClearVec4(&pos);
    *(void * *)&((LeagueScheduleMenu *)self)->unk2D3C = Picture_AddFromFile(res, FILE_league_com, p28, 0);
    Pane_SetRoot(((void *)((LeagueScheduleMenu *)self)->unk2D3C), 0);
    {
        Vec3A9984 v;
        SeasonLayout_GetPicturePosition(&v, FILE_league_schedule, p2c);
        ((void (*)(void *, void *))Pane_SetPos)(((void *)((LeagueScheduleMenu *)self)->unk2D3C), &v);
    }
    *(void * *)&((LeagueScheduleMenu *)self)->unk2D40 = Picture_AddFromFile(res, FILE_league_schedule, p30, 0);
    Pane_SetRoot(((void *)((LeagueScheduleMenu *)self)->unk2D40), 0);
    *(void * *)&((LeagueScheduleMenu *)self)->unk2D44 = Picture_AddFromFile(res, FILE_league_schedule, p34, 0);
    Pane_SetRoot(((void *)((LeagueScheduleMenu *)self)->unk2D44), 0);
    if (((Self3A9984 *)self)->mode != 3) {
        for (i = 0; i < 4; i++) {
            Vec3A9984 v;
            void *h = ButtonPicture_New(res);
            ((Self3A9984 *)self)->b[i] = h;
            Pane_SetRoot(h, 0);
            ButtonPicture_SetButton(((Self3A9984 *)self)->b[i], (u32)tB8_3A9984[i], 0);
            SeasonLayout_GetPicturePosition(&v, FILE_league_schedule, tD8_3A9984[((Self3A9984 *)self)->mode][i]);
            ((void (*)(void *, void *))Pane_SetPos)(((Self3A9984 *)self)->b[i], &v);
        }
    } else {
        for (i = 0; i < 4; i++) {
            Vec3A9984 v;
            void *h = Picture_AddFromFile(res, FILE_league_com, tC8_3A9984[i], 0);
            ((Self3A9984 *)self)->c[i] = h;
            Pane_SetRoot(h, 0);
            SeasonLayout_GetPicturePosition(&v, FILE_league_schedule, tD8_3A9984[((Self3A9984 *)self)->mode][i]);
            ((void (*)(void *, void *))Pane_SetPos)(((Self3A9984 *)self)->c[i], &v);
        }
    }
    for (i = 0; i < 8; i++) {
        Vec3A9984 v;
        void *h = Screen_CreateButtonIcon(res, lbl_1_data_12C458[((Self3A9984 *)self)->sel][i]);
            ((Self3A9984 *)self)->a[i] = h;
        Pane_SetRoot(h, 0);
        SeasonLayout_GetPicturePosition(&v, FILE_league_schedule, t78_3A9984[((Self3A9984 *)self)->sel][i]);
        ((void (*)(void *, void *))Pane_SetPos)(((Self3A9984 *)self)->a[i], &v);
    }
    *(void * *)&((LeagueScheduleMenu *)self)->unk2C18 = Node_AddChild(res);
    Pane_SetRoot(((void *)((LeagueScheduleMenu *)self)->unk2C18), 0);
    {
        Vec3A9984 v;
        SeasonLayout_GetPicturePosition(&v, FILE_league_schedule, p20);
        Math_CopyVec4_F118((u8 *)&((LeagueScheduleMenu *)self)->unk2DD0, &v);
    }
    {
        Vec3A9984 v;
        SeasonLayout_GetPicturePosition(&v, FILE_league_schedule, p24);
        Math_CopyVec4_F118(&pos, &v);
    }
    ((LeagueScheduleMenu *)self)->unk2DE0 = (s32)(pos.x - ((LeagueScheduleMenu *)self)->unk2DD0);
    ((LeagueScheduleMenu *)self)->unk2DD0 -= (f32) * (s32 *)&((LeagueScheduleMenu *)self)->unk2DE0;
    for (i = 0; i < 4; i++) {
        void *h = LeagueScheduleRow_New(((LeagueScheduleMenu *)self)->unk2C18);
        Pane_SetRoot(h, 0);
        Pane_SetX(h, (f32)(((LeagueScheduleMenu *)self)->unk2DE0 * i));
        LeagueScheduleRow_SetDay((u8 *)h, i + 1);
        ((void (*)(void *, void *))LeagueScheduleRowList_Add)(((LeagueScheduleMenu *)self)->obj2C1C, &h);
    }
    ((Self3A9984 *)self)->obj.v8();
}
#pragma ppc_iro_level reset
#pragma dont_inline reset
#pragma cplusplus reset

void LeagueScheduleMenu_SetStep(void *, int);
void LeagueScheduleRowList_Add(void) {
    LeagueScheduleRowStore_Push();
}

#pragma cplusplus on
extern "C" void LeagueScheduleMenu_UpdateSlide(void *arg0) {
    ((Obj3A9CE4 *)((u8 *)arg0 + OFFSET_OF(LeagueScheduleMenu, obj2D50)))->vf1C();
    if (LeagueScheduleMenu_IsSliding(arg0) == 0) {
        LeagueScheduleMenu_RefreshRows(arg0);
        LeagueScheduleMenu_SetStep(arg0, 0);
    }
}
#pragma cplusplus reset
#pragma cplusplus on
#define SH3A9D4C(off, f) (*(V3A9D4C **)(self + (off)))->show(f)
struct S3A9D4C { u8 pad[0x2BC8]; V3A9D4C *arr[8]; };
#pragma use_lmw_stmw on
#pragma opt_propagation off

#pragma use_lmw_stmw reset
#pragma opt_propagation reset
#pragma cplusplus reset

extern void LeagueScheduleMenu_SetStep(void *, int);
void LeagueScheduleMenu_SetStep(void* arg0, int arg1) { ((LeagueScheduleMenu *)arg0)->unk2BA4 = arg1; }

#pragma cplusplus on
#pragma opt_propagation off
#pragma pool_data off
void LeagueScheduleMenu_RefreshArrows(void * self_) {
    u8 * self = (u8 *)self_;
    s32 a;
    s32 b;

    a = ((s32 (*)(void *, s32))LeagueScheduleMenu_GetCursor)(self, 1);
    b = (a > ((s32 (*)(void *, s32))LeagueScheduleMenu_GetFirstItem)(self, 1));
    SH3A9D4C(0x2D40, b);
    for (s32 i = 0; i < 8; i++) {
        s32 k = ((s32 (*)[8])((u8 *)lbl_1_data_12C458))[((LeagueScheduleMenu *)self)->unk2BA8][i];
        if (k == 0 || k == 8) {
            ((S3A9D4C *)self)->arr[i]->show(b);
        }
    }
    if (((LeagueScheduleMenu *)self)->unk2BAC != 3) {
        SH3A9D4C(0x2BE8, b);
        SH3A9D4C(0x2BEC, b);
    } else {
        SH3A9D4C(0x2BF8, b);
        SH3A9D4C(0x2BFC, b);
    }
    b = (((s32 (*)(void *, s32))LeagueScheduleMenu_GetLastItem)(self, 1) > a);
    SH3A9D4C(0x2D44, b);
    for (s32 i = 0; i < 8; i++) {
        s32 k = ((s32 (*)[8])((u8 *)lbl_1_data_12C458))[((LeagueScheduleMenu *)self)->unk2BA8][i];
        if (k == 1 || k == 9) {
            ((S3A9D4C *)self)->arr[i]->show(b);
        }
    }
    if (((LeagueScheduleMenu *)self)->unk2BAC != 3) {
        SH3A9D4C(0x2BF0, b);
        SH3A9D4C(0x2BF4, b);
    } else {
        SH3A9D4C(0x2C00, b);
        SH3A9D4C(0x2C04, b);
    }
}
#pragma pool_data reset
#pragma opt_propagation reset
#pragma cplusplus reset

s32 LeagueScheduleMenu_StepDay(void *arg0, s32 arg1) {
    s32 next;
    if (LeagueScheduleMenu_IsSliding(arg0) != 0) {
        return 0;
    }
    next = LeagueScheduleMenu_GetCursor(arg0, 1);
    if (arg1 == 0) {
        next = next - 1;
        if (next < LeagueScheduleMenu_GetFirstItem(arg0, 1)) {
            return 0;
        }
    } else {
        next = next + 1;
        if (next > LeagueScheduleMenu_GetLastItem(arg0, 1)) {
            return 0;
        }
    }
    LeagueScheduleMenu_SetCursor(arg0, 1, next);
    return 1;
}

#pragma cplusplus on
extern "C" void LeagueScheduleRow_SetMatch(u8 *arg0, s32 arg1, const Unk3ABC14 &score);
#pragma use_lmw_stmw on
extern "C" void LeagueScheduleMenu_ShowDay(void *arg0, s32 arg1) {
    s32 n;
    s32 i;
    Obj38BA *row;
    s32 idx;
    s32 j;
    s32 count;
    S3AA044 *self = (S3AA044 *)arg0;
    if (LeagueScheduleMenu_IsSliding(self) != 0) {
        return;
    }
    n = arg1 - 1;
    if (n < LeagueScheduleMenu_GetFirstItem((u8 *)self, 1) || n > LeagueScheduleMenu_GetLastItem((u8 *)self, 1)) {
        return;
    }
    LeagueScheduleMenu_SetCursor((u8 *)self, 1, n);
    count = League_GetMatchesPerDay();
    for (i = 0; i < 4; i++) {
        row = *(Obj38BA **)LeagueScheduleRowList_GetAt(self->rows, i);
        idx = n + i - 1;
        if (idx < 0 || idx >= ((s32 (*)(void))League_GetDayCount)()) {
            row->vf10(0);
        } else {
            row->vf10(1);
            LeagueScheduleRow_SetDay((u8 *)row, idx + 1);
            LeagueScheduleRow_SetToday((u8 *)row, League_GetDay() == idx);
            for (j = 0; j < count; j++) {
                LeagueScheduleRow_SetMatch((u8 *)row, j, League_GetMatch(idx, j));
            }
        }
    }
    Pane_SetPos(self->list, self->listPos);
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void LeagueScheduleMenu_StartSlide(void *arg0, s32 arg1, s32 arg2) {
    if (LeagueScheduleMenu_IsSliding(arg0) == 0) {
        u8 *p = (u8 *)arg0;
        s32 v;
        if (arg1 == 0) {
            v = ((LeagueScheduleMenu *)p)->unk2DE0;
        } else {
            v = -((LeagueScheduleMenu *)p)->unk2DE0;
        }
        ((Obj3AA194 *)(p + OFFSET_OF(LeagueScheduleMenu, obj2D50)))->vf10((f32)v, (*(f32 *)lbl_1_rodata_284FC), arg2);
        ((Obj3AA194 *)(p + OFFSET_OF(LeagueScheduleMenu, obj2D50)))->vf18(((LeagueScheduleMenu *)p)->unk2C18);
        LeagueScheduleMenu_SetStep(p, 1);
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" long LeagueScheduleMenu_IsSliding(void *arg0) {
    return ((Obj3A9CE4 *)((u8 *)arg0 + OFFSET_OF(LeagueScheduleMenu, obj2D50)))->vf2C();
}

extern "C" void LeagueScheduleMenu_PlaySlideSound(void *arg0) {
    LeagueScheduleMenu_RefreshArrows(arg0);
    Sound_PlayEffect(Engine_GetSound(), 0x218A);
}

extern "C" void LeagueScheduleMenu_PlayFastSlideSound(void *arg0) {
    LeagueScheduleMenu_RefreshArrows(arg0);
    Sound_PlayEffect(Engine_GetSound(), 0x218B);
}

extern "C" void LeagueScheduleMenu_RefreshRows(void *arg0) {
    LeagueScheduleMenu_ShowDay(arg0, LeagueScheduleMenu_GetCursor(arg0, 1) + 1);
}

extern "C" void MessageWindow_SetText(void *, void *, s32);
extern "C" void LeagueScheduleMenu_BuildMessage(void *arg0) {
    ((LeagueScheduleMenu *)arg0)->messageWindow = MessageWindow_New((void *)Screen_GetLayer((void *)arg0, 0xD), 1, 5);
}

extern "C" void LeagueScheduleMenu_UpdateMessage(void *arg0) {
    if (Window_IsMoving(((LeagueScheduleMenu *)arg0)->messageWindow) == 0) {
        LeagueScheduleMenu_SetStep(arg0, 0);
    }
}

extern "C" void LeagueScheduleMenu_ShowMessage(void *arg0) {
    MessageWindow_SetText(((LeagueScheduleMenu *)arg0)->messageWindow, Text_GetSeasonText(0x28, 3), 1);
    MessageWindow_Open(((LeagueScheduleMenu *)arg0)->messageWindow, 1, 1);
    LeagueScheduleMenu_SetStep(arg0, 2);
}

#pragma cplusplus reset

extern void *lbl_1_data_12C644[];
void *LeagueScheduleRowStore_Create(void *);
void *LeagueScheduleRowChunk_Create(void *);
typedef struct LeagueScheduleRowStore {
    /* 0000 */ u8 pad0[0x4];
    /* 0004 */ s32 unk4;
    /* 0008 */ s32 unk8;
    /* 000C */ s32 unkC;
    /* 0010 */ u8 obj10[0x4];
    /* 0014 */ void *unk14;
    /* 0018 */ void *unk18;
} LeagueScheduleRowStore;
void *LeagueScheduleRowStore_Create(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_12C644);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    LeagueScheduleRowChunk_Create(((LeagueScheduleRowStore *)arg0)->obj10);
    return arg0;
}

int LeagueScheduleRowStore_Clear(void *);
s32 *LeagueScheduleRowStore_GetAt(void *, u32);
void *LeagueScheduleRowChunk_Destroy(void *, s32);
void *LeagueScheduleRowStore_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_12C644);
        LeagueScheduleRowStore_Clear(arg0);
        *(int *)(((char *)((LeagueScheduleRowStore *)arg0)->unk18) + 4) = 0;
        *(int *)((u8 *)&((LeagueScheduleRowStore *)arg0)->unk18) = 0;
        LeagueScheduleRowChunk_Destroy(((LeagueScheduleRowStore *)arg0)->obj10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern int LeagueScheduleRowStore_AddChunk(void *);
int LeagueScheduleRowStore_Push(s32 *__restrict arg0, s32 *__restrict arg1) {
    s32 n;
    s32 t;
    ((s32 *)arg0[6])[arg0[3] + 3] = *arg1;
    n = arg0[3];
    t = arg0[1];
    arg0[3] = n + 1;
    arg0[1] = t + 1;
    if (arg0[3] >= 0x40) {
        LeagueScheduleRowStore_AddChunk(arg0);
    }
    return 1;
}

s32 *LeagueScheduleRowStore_GetRow(void *arg0, u32 arg1) {
    return LeagueScheduleRowStore_GetAt(arg0, arg1);
}

#pragma cplusplus on
extern "C" int LeagueScheduleRowStore_Clear(void *arg0) {
    Obj3AA5 *p;
    *(s32 *)(((char *)((LeagueScheduleRowStore *)arg0)->unk18) + 4) = 0;
    *(s32 *)((u8 *)&((LeagueScheduleRowStore *)arg0)->unk18) = 0;
    p = ((Obj3AA5 *)((LeagueScheduleRowStore *)arg0)->unk14);
    if (p != 0) {
        p->vf08(1);
    }
    ((LeagueScheduleRowStore *)arg0)->unk18 = ((LeagueScheduleRowStore *)arg0)->obj10;
    ((LeagueScheduleRowStore *)arg0)->unk14 = ((LeagueScheduleRowStore *)arg0)->obj10;
    ((LeagueScheduleRowStore *)arg0)->unk4 = 0;
    ((LeagueScheduleRowStore *)arg0)->unk8 = 1;
    ((LeagueScheduleRowStore *)arg0)->unkC = 0;
    return 1;
}
#pragma cplusplus reset

int LeagueScheduleRowStore_AddChunk(void *arg0) {
    void *node = Memory_NewInHeap(0x10c, 1);
    if (node != 0) {
        node = LeagueScheduleRowChunk_Create(node);
    }
    if (node == 0) {
        return 0;
    }
    (*(void **)&((ListBlock *)node)->prev) = ((LeagueScheduleRowStore *)arg0)->unk18;
    (*(void **)&((ListBlock *)node)->next) = ((LeagueScheduleRowStore *)arg0)->obj10;
    *(void **)((char *)((LeagueScheduleRowStore *)arg0)->unk18 + 4) = node;
    ((LeagueScheduleRowStore *)arg0)->unk18 = node;
    ((LeagueScheduleRowStore *)arg0)->unk8 += 1;
    ((LeagueScheduleRowStore *)arg0)->unkC = 0;
    return 1;
}

extern void *lbl_1_data_12C650[];
void *LeagueScheduleRowChunk_Create(void *arg0) {
    ((LeagueScheduleRowChunk *)arg0)->vtable = ((u32 *)lbl_1_data_12C650);
    ((LeagueScheduleRowChunk *)arg0)->unk8 = (s32)arg0;
    ((LeagueScheduleRowChunk *)arg0)->unk4 = (s32)arg0;
    return arg0;
}

#pragma cplusplus on
extern "C" void *LeagueScheduleRowChunk_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Obj3AA5 *obj = ((Obj3AA5 *)((LeagueScheduleRowChunk *)arg0)->unk4);
        ((LeagueScheduleRowChunk *)arg0)->vtable = ((u32 *)lbl_1_data_12C650);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(Obj3AA5 * *)&((LeagueScheduleRowChunk *)arg0)->unk4 = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

s32 *LeagueScheduleRowStore_GetAt(void *, u32);
s32 *LeagueScheduleRowStore_GetAt(void *arg0, u32 arg1) {
    u32 n = arg1 >> 6;
    u32 off = arg1 & 0x3F;
    char *node = (char *)arg0 + OFFSET_OF(LeagueScheduleRowStore, obj10);
    u32 i;
    for (i = 0; i < n; i++) {
        node = (char *)((ListBlock *)node)->next;
    }
    return (s32 *)(node + off * 4 + OFFSET_OF(ListBlock, items));
}

extern void *LeagueSchedule_Create(void *);
void *LeagueSchedule_New(void) {
    void *p = Memory_New(0x78);
    if (p != 0) {
        p = LeagueSchedule_Create(p);
    }
    return p;
}

#pragma cplusplus on
extern "C" void LeagueSchedule_Free(void *obj) {
    if (obj != 0) {
        delete (VObjDel44E4D4 *)obj;
    }
}
#pragma cplusplus reset

void *LeagueSchedule_Create(void *arg0) {
    s32 self = (s32)arg0;
    ((LeagueSchedule *)arg0)->vtable = ((unsigned int *)lbl_1_data_12C6A8);
    LeaguePairTable_Init((void *)&((LeagueSchedule *)self)->unk4);
    LeagueRoundList_Create((void *)((LeagueSchedule *)self)->obj10);
    ((LeagueSchedule *)self)->unk48 = 1;
    LeagueRoundList_Create((void *)((LeagueSchedule *)self)->obj4C);
    LeagueRoundList_Clear((void *)(self + OFFSET_OF(LeagueSchedule, obj4C)));
    *(s32 *)((u8 *)&((LeagueSchedule *)self)->vtable + OFFSET_OF(LeagueSchedule, unk4)) = 0;
    return arg0;
}

typedef struct LeaguePairTable {
    /* 0000 */ void *vtable;
    /* 0004 */ s32 unk4;
    /* 0008 */ s32 unk8;
} LeaguePairTable;
void LeaguePairTable_Init(void *arg0) {
    *(s32 *)&((LeaguePairTable *)arg0)->vtable = 0;
    ((LeaguePairTable *)arg0)->unk4 = 0;
    ((LeaguePairTable *)arg0)->unk8 = 0;
}

void *LeagueRoundList_Create(void *arg0) {
    *(void **)arg0 = lbl_1_data_129580;
    LeagueRoundList_CreateEnd((char *)arg0 + 4);
    *(s32 *)((char *)arg0 + 0x28) = 0;
    return arg0;
}

void *LeagueSchedule_Destroy(void *arg0, int arg1) {
    s32 self = (s32)arg0;
    if (arg0 != 0) {
        ((LeagueSchedule *)arg0)->vtable = ((unsigned int *)lbl_1_data_12C6A8);
        LeaguePairTable_Free((void *)&((LeagueSchedule *)self)->unk4);
        LeagueRoundList_Clear((void *)((LeagueSchedule *)self)->obj4C);
        LeagueRoundList_Destroy((void *)(self + OFFSET_OF(LeagueSchedule, obj4C)), -1);
        LeagueRoundList_Destroy((void *)((LeagueSchedule *)self)->obj10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void LeaguePairTable_Free(void *arg0) {
    s32 i;
    if (((LeaguePairTable *)arg0)->vtable != 0) {
        for (i = 0; i < ((LeaguePairTable *)arg0)->unk4; i++) {
            if ((((void **)((LeaguePairTable *)arg0)->vtable))[i] != 0) {
                Memory_DeleteArray((((void **)((LeaguePairTable *)arg0)->vtable))[i]);
            }
            (((void **)((LeaguePairTable *)arg0)->vtable))[i] = 0;
        }
        if (((LeaguePairTable *)arg0)->vtable != 0) {
            Memory_DeleteArray(((LeaguePairTable *)arg0)->vtable);
        }
        ((LeaguePairTable *)arg0)->vtable = 0;
    }
    ((LeaguePairTable *)arg0)->unk4 = 0;
    ((LeaguePairTable *)arg0)->unk8 = 0;
}

void LeagueSchedule_MakeRounds(void *);
void LeagueSchedule_MakeTable(void *);
void LeagueSchedule_RepeatRounds(void *);
void LeagueSchedule_Run(void *arg0) {
    LeagueSchedule_MakeTable(arg0);
    LeagueSchedule_MakeRounds(arg0);
    LeagueSchedule_RepeatRounds(arg0);
}

void LeagueSchedule_MakeTable(void *arg0) {
    if (((LeagueSchedule *)arg0)->unk3C % 2 == 0) {
        LeagueSchedule_InitEvenTable(arg0);
        LeagueSchedule_FillTable(arg0);
        LeagueSchedule_ReplaceSelfPairs(arg0, ((LeagueSchedule *)arg0)->unk40);
        LeagueSchedule_FillLastTeam(arg0);
    } else {
        LeagueSchedule_InitOddTable(arg0);
        LeagueSchedule_FillTable(arg0);
        LeagueSchedule_ReplaceSelfPairs(arg0, 0x2c);
    }
}

void LeaguePairTable_Alloc(void *arg0, s32 n, s32 m);
void LeaguePairTable_Free(void *);
void LeagueSchedule_InitEvenTable(void *arg0) {
    s32 n = ((LeagueSchedule *)arg0)->unk3C;
    *(s32 *)&((LeagueSchedule *)arg0)->unk40 = n - 1;
    LeaguePairTable_Alloc((u8 *)&((LeagueSchedule *)arg0)->unk4, n, n - 1);
}

#pragma use_lmw_stmw on
void LeaguePairTable_Alloc(void *arg0, s32 n, s32 m) {
    s32 i;
    if (((LeaguePairTable *)arg0)->vtable != 0) {
        LeaguePairTable_Free(arg0);
    }
    ((void **)((LeaguePairTable *)arg0)->vtable) = Memory_NewArray(n * 4);
    memset(((LeaguePairTable *)arg0)->vtable, 0, n * 4);
    for (i = 0; i < n; i++) {
        (((void **)((LeaguePairTable *)arg0)->vtable))[i] = Memory_NewArray(m * 4);
        memset((((void **)((LeaguePairTable *)arg0)->vtable))[i], 0, m * 4);
    }
    ((LeaguePairTable *)arg0)->unk4 = n;
    ((LeaguePairTable *)arg0)->unk8 = m;
}
#pragma use_lmw_stmw reset
void LeagueSchedule_InitOddTable(void *arg0) {
    s32 n = ((LeagueSchedule *)arg0)->unk3C;
    *(s32 *)&((LeagueSchedule *)arg0)->unk40 = n;
    LeaguePairTable_Alloc((u8 *)&((LeagueSchedule *)arg0)->unk4, n, n);
}

void LeagueSchedule_FillTable(void *p) {
    u8 *arg0 = (u8 *)p;
    u8 list[0x18];
    u32 i;
    u32 j;
    int k;
    int it;
    int v;
    int end;
    for (TeamList_Create(list), i = 0; i < ((LeagueSchedule *)arg0)->unk40; i++) {
        v = i;
        TeamList_Add(list, &v);
    }
    for (j = 0; j < ((u32)((LeagueSchedule *)arg0)->unk3C); j++) {
        TeamList_GetFirst(&it, list);
        k = 0;
        while ((TeamList_GetEnd(&end, list), TeamList_ArePositionsDifferent(&it, &end)) || k < ((int)((LeagueSchedule *)arg0)->unk40)) {
            (((u32 **)((LeagueSchedule *)arg0)->unk4))[j][k] = *(u32 *)TeamList_GetTeamAtPosition(&it);
            k++;
            TeamList_AdvancePosition(&it);
        }
        TeamList_AddFront(list, TeamList_GetBack(list));
        TeamList_RemoveLast(list);
    }
    TeamList_Clear(list);
    TeamList_Destroy(list, -1);
}

#pragma dont_inline reset
void *TeamList_Create(void *);
void TeamList_Add(void *, void *);
void TeamList_GetFirst(void *, void *);
void *TeamList_GetTeamAtPosition(void *);
void *TeamList_AdvancePosition(void *);
void TeamList_GetEnd(void *, void *);
int TeamList_ArePositionsDifferent(void *, void *);
void *TeamList_GetBack(u8 *);
void TeamList_AddFront(void *, void *);
void TeamList_RemoveLast(void *);
void *TeamList_Destroy(void *, int);

void *TeamList_Create(void *);
void TeamList_Add(void *, void *);
void TeamList_GetFirst(void *, void *);
void *TeamList_GetTeamAtPosition(void *);
void *TeamList_AdvancePosition(void *);
void TeamList_GetEnd(void *, void *);
int TeamList_ArePositionsDifferent(void *, void *);
void *TeamList_GetBack(u8 *);
void TeamList_AddFront(void *, void *);
void TeamList_RemoveLast(void *);
void *TeamList_Destroy(void *, int);
void *TeamList_CreateEnd(void *);
void *TeamList_Create(void *arg0) {
    ((TeamList *)arg0)->vtable = ((unsigned int *)lbl_1_data_12C6B4);
    TeamList_CreateEnd((u8 *)&((TeamList *)arg0)->unk4);
    ((TeamList *)arg0)->unk14 = 0;
    return arg0;
}

extern void *lbl_1_data_12C6C0[];
void *TeamList_CreateEnd(void *);
void TeamList_InitLink(void *);
void *TeamList_CreateEnd(void *arg0) {
    TeamList_InitLink(arg0);
    ((TeamList *)arg0)->vtable = ((unsigned char *)lbl_1_data_12C6C0);
    ((TeamList *)arg0)->unk8 = arg0;
    ((TeamList *)arg0)->unk4 = arg0;
    return arg0;
}

extern s32 lbl_1_data_12C6D8[];
void TeamList_InitLink(void *arg0) {
    ((TeamList *)arg0)->vtable = ((unsigned char *)lbl_1_data_12C6D8);
}

extern void *TeamList_DestroyLink(void *, int);
extern void TeamList_FreeLink(void *);
s32 TeamList_DestroyEnd(s32 arg0, int arg1) {
    if (arg0 != 0) {
        TeamList_DestroyLink((void *)arg0, 0);
        if (arg1 > 0) TeamList_FreeLink((void *)arg0);
    }
    return arg0;
}

void TeamList_FreeLink(void *arg0) { Memory_Delete(arg0); }

void *TeamList_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        ((TeamList *)arg0)->vtable = ((unsigned int *)lbl_1_data_12C6B4);
        TeamList_Clear(arg0);
        *(int *)&((TeamList *)arg0)->unk8 = 0;
        *(int *)&((TeamList *)arg0)->unkC = 0;
        TeamList_DestroyEnd((s32)((u8 *)&((TeamList *)arg0)->unk4), -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void TeamList_Add(void *, void *);
void *TeamList_CreateLink(void *, void *);
void TeamList_Add(void *arg0, void *arg1) {
    void *node = (void *)Memory_NewInHeap(0x10, 1);
    if (node != 0) {
        node = TeamList_CreateLink(node, *(void **)arg1);
    }
    *(void **)((char *)node + 4) = ((TeamList *)arg0)->unk8;
    *(void **)((char *)node + 8) = (u8 *)&((TeamList *)arg0)->unk4;
    *(void **)((char *)*(void **)&((TeamList *)arg0)->unk8 + 8) = node;
    ((TeamList *)arg0)->unk8 = node;
    *(unsigned int *)&((TeamList *)arg0)->unk14 += 1;
}

void *TeamList_CreateLink(void *arg0, void *arg1) {
    TeamList_InitLink(arg0);
    ((TeamList *)arg0)->unkC = arg1;
    ((TeamList *)arg0)->vtable = (void *)((unsigned char *)lbl_1_data_12C6C0);
    ((TeamList *)arg0)->unk8 = arg0;
    ((TeamList *)arg0)->unk4 = arg0;
    return arg0;
}

void TeamList_GetFirst(void *arg0, void *arg1) { TeamList_InitPosition((int *)arg0, *(int *)((char *)arg1 + 0xc)); }

void TeamList_InitPosition(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
extern "C" void *TeamList_GetTeamAtPosition(void *arg0) {
    return (((Obj3AAEFC *)((TeamList *)arg0)->vtable))->vf14();
}

#pragma cplusplus on
extern "C" void *TeamList_AdvancePosition(void *arg0) {
    ((TeamList *)arg0)->vtable = (((Obj4620C4 *)((TeamList *)arg0)->vtable))->vf10();
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus reset

void TeamList_GetEnd(void *arg0, void *arg1) { TeamList_InitPosition((int *)arg0, (int)((char *)arg1 + 4)); }

int TeamList_ArePositionsDifferent(void *arg0, void *arg1) { return *(int *)arg0 != *(int *)arg1; }

#pragma cplusplus on
extern "C" void *TeamList_GetBack(u8 *arg0) {
    Obj3AAEFC *obj = ((Obj3AAEFC *)((TeamList *)arg0)->unk8);
    if (obj != (Obj3AAEFC *)&((TeamList *)arg0)->unk4) {
        return obj->vf14();
    }
    return lbl_1_bss_13628;
}
#pragma cplusplus reset

void *TeamList_GetLinkValue(void *arg0) {
    return (u8 *)&((TeamList *)arg0)->unkC;
}

void TeamList_AddFront(void *arg0, void *arg1) {
    void *node = (void *)Memory_NewInHeap(0x10, 1);
    if (node != 0) {
        node = TeamList_CreateLink(node, *(void **)arg1);
    }
    *(void **)((char *)node + 8) = ((TeamList *)arg0)->unkC;
    *(void **)((char *)node + 4) = (u8 *)&((TeamList *)arg0)->unk4;
    *(void **)((char *)*(void **)&((TeamList *)arg0)->unkC + 4) = node;
    ((TeamList *)arg0)->unkC = node;
    *(unsigned int *)&((TeamList *)arg0)->unk14 += 1;
}

#pragma cplusplus on
extern "C" void TeamList_RemoveLast(void *arg0) {
    s32 *list = (s32 *)arg0;
    u8 *sentinel = (u8 *)&((TeamList *)list)->unk4;
    u8 *node = (u8 *)list[2];
    *(u8 **)(*(u8 **)(node + 4) + 8) = sentinel;
    list[2] = *(s32 *)(list[2] + 4);
    if (node != sentinel) {
        *(s32 *)(node + 8) = 0;
        *(s32 *)(node + 4) = 0;
        if (node != 0) ((VObj3AAFAC *)node)->v08(1);
    }
    list[5]--;
}
#pragma cplusplus reset
void TeamList_Clear(void *);
void TeamList_RemoveLast(void *);
void TeamList_GetEnd(void *, void *);
void TeamList_GetFirst(void *, void *);
void TeamList_Clear(void *arg0) {
    void *begin;
    void *end;
    while ((TeamList_GetEnd)(&end, arg0), (TeamList_GetFirst)(&begin, arg0), TeamList_ArePositionsDifferent(&begin, &end))
        TeamList_RemoveLast(arg0);
}

#pragma optimize_for_size on
void LeagueSchedule_ReplaceSelfPairs(u8 *arg0, u32 arg1) {
    u32 io;
    u32 jo;
    u32 i;
    u32 j;
    for (i = 0, io = 0; i < ((LeagueSchedule *)arg0)->unk40; io += 4, i++) {
        for (j = 0, jo = 0; j < ((LeagueSchedule *)arg0)->unk40; jo += 4, j++) {
            u8 *row = *(u8 **)(io + ((LeagueSchedule *)arg0)->unk4);
            if (i == *(u32 *)(row + jo)) {
                *(u32 *)(row + jo) = arg1;
            }
        }
    }
}
#pragma function_align 4
void LeagueSchedule_FillLastTeam(u8 *arg0) {
    u32 io;
    u32 jo;
    u32 n;
    u32 table;
    u32 i;
    u32 j;
    for (i = 0, io = 0; i < ((LeagueSchedule *)arg0)->unk40; io += 4, i++) {
        for (j = 0, jo = 0; j < (n = ((LeagueSchedule *)arg0)->unk40); jo += 4, j++) {
            u8 *row;
            table = ((LeagueSchedule *)arg0)->unk4;
            row = *(u8 **)(io + table);
            if ((s32)n == *(s32 *)(row + jo)) {
                row = *(u8 **)(table + n * 4);
                *(u32 *)(row + jo) = i;
            }
        }
    }
}
#pragma function_align reset

#pragma optimize_for_size reset
typedef struct L5D0D0_Node L5D0D0_Node;
typedef struct { s32 w[8]; } Set3AB150;
void LeagueSchedule_MakeRounds(void * self_) {
    void LeaguePair_Copy(void *arg0, void *arg1);
    void *LeaguePairList_AdvancePosition(void *arg0);
    void LeaguePairList_SetPosition(s32 *arg0, s32 *arg1);
    void LeaguePairList_RemoveAt(void *arg0, void *arg1, L5D0D0_Node **arg2);
    void *LeaguePairList_GetPairAtPosition(void *arg0);
    void LeaguePairList_Add(u8 *arg0, const Pair3AB *arg1);
    void LeaguePairList_GetFirst(void *arg0, void *arg1);
    void LeaguePairList_GetEnd(void *arg0, void *arg1);
    void *LeaguePairList_Destroy(void *arg0, int arg1);
    void *LeaguePairList_Create(void *arg0);
    void LeaguePairList_CopyPosition(s32 *arg0, s32 *arg1);
    u8 * self = (u8 *)self_;
    Set3AB150 set;
    Blk24 blk;
    Pair3AB in;
    Pair3AB out;
    s32 it;
    s32 erased;
    s32 conv;
    s32 end;
    s32 begin;
    s32 end2;
    s32 i;
    u8 *p;
    s32 j;
    s32 mask;
    s32 flag;

    LeagueRoundList_Clear(((LeagueSchedule *)self)->obj10);
    for (i = 0; (u32)i < ((LeagueSchedule *)self)->unk40; i++) {
        LeaguePairList_Create(&set);
        for (j = 0; (u32)j < ((u32)((LeagueSchedule *)self)->unk3C); j++) {
            in.a = j;
            in.b = (((s32 **)((LeagueSchedule *)self)->unk4))[j][i];
            LeaguePairList_Add((u8 *)&set, &in);
        }
        mask = 0;
        LeaguePairList_GetFirst(&it, &set);
        while (LeaguePairList_GetEnd(&end, &set), LeaguePairList_ArePositionsDifferent(&it, &end)) {
            out = *(Pair3AB *)LeaguePairList_GetPairAtPosition(&it);
            flag = 0;
            if (out.a == 0x2c || out.b == 0x2c) {
                flag = 1;
            } else if (mask & (1 << out.a)) {
                flag = 1;
            } else {
                mask |= 1 << out.a;
                mask |= 1 << out.b;
            }
            if (flag) {
                LeaguePairList_RemoveAt(&erased, &set, (L5D0D0_Node **)((void *(*)(s32 *, s32 *))LeaguePairList_CopyPosition)(&conv, &it));
                LeaguePairList_SetPosition(&it, &erased);
            } else {
                LeaguePairList_AdvancePosition(&it);
            }
        }
        LeagueRound_Clear((s32 *)&blk);
        LeaguePairList_GetFirst(&begin, &set);
        LeaguePairList_SetPosition(&it, &begin);
        p = (u8 *)&blk;
        while (LeaguePairList_GetEnd(&end2, &set), LeaguePairList_ArePositionsDifferent(&it, &end2)) {
            LeaguePair_Copy(p, LeaguePairList_GetPairAtPosition(&it));
            p += 8;
            LeaguePairList_AdvancePosition(&it);
        }
        LeagueRoundList_Add((s32 *)(self + OFFSET_OF(LeagueSchedule, obj10)), &blk);
        LeaguePairList_Destroy(&set, -1);
    }
}

extern void *lbl_1_data_12C6F0[];
void *LeaguePairList_Create(void *);
void *LeaguePairList_CreateEnd(void *);
typedef struct LeaguePairList {
    /* 0000 */ void *vtable;
    /* 0004 */ void *unk4;
    /* 0008 */ void *unk8;
    /* 000C */ int unkC;
    /* 0010 */ u8 pad10[0x8];
    /* 0018 */ int unk18;
} LeaguePairList;
void *LeaguePairList_Create(void *arg0) {
    ((LeaguePairList *)arg0)->vtable = ((unsigned int *)lbl_1_data_12C6F0);
    LeaguePairList_CreateEnd((u8 *)&((LeaguePairList *)arg0)->unk4);
    ((LeaguePairList *)arg0)->unk18 = 0;
    return arg0;
}

extern void *lbl_1_data_12C700[];
void LeaguePairList_InitLink(void *);
void *LeaguePairList_CreateEnd(void *arg0) {
    LeaguePairList_InitLink(arg0);
    ((LeaguePairList *)arg0)->vtable = ((unsigned char *)lbl_1_data_12C700);
    ((LeaguePairList *)arg0)->unk8 = arg0;
    ((LeaguePairList *)arg0)->unk4 = arg0;
    return arg0;
}

extern s32 lbl_1_data_12C718[];
void LeaguePairList_InitLink(void *arg0) {
    ((LeaguePairList *)arg0)->vtable = ((unsigned char *)lbl_1_data_12C718);
}

extern void *LeaguePairList_DestroyLink(void *, int);
extern void LeaguePairList_FreeLink(void *);
s32 LeaguePairList_DestroyEnd(s32 arg0, int arg1) {
    if (arg0 != 0) {
        LeaguePairList_DestroyLink((void *)arg0, 0);
        if (arg1 > 0) LeaguePairList_FreeLink((void *)arg0);
    }
    return arg0;
}

void LeaguePairList_FreeLink(void *arg0) {
    Memory_Delete(arg0);
}

void LeaguePairList_Clear(void *);
void *LeaguePairList_Destroy(void *, int);
void *LeaguePairList_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        ((LeaguePairList *)arg0)->vtable = ((unsigned int *)lbl_1_data_12C6F0);
        LeaguePairList_Clear(arg0);
        *(int *)((u8 *)&((LeaguePairList *)arg0)->unk8) = 0;
        ((LeaguePairList *)arg0)->unkC = 0;
        LeaguePairList_DestroyEnd((s32)((u8 *)&((LeaguePairList *)arg0)->unk4), -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
void LeaguePairList_RemoveLast(void *);
void LeaguePairList_GetEnd(void *, void *);
void LeaguePairList_GetFirst(void *, void *);
void LeaguePairList_Clear(void *arg0) {
    void *begin;
    void *end;
    while ((LeaguePairList_GetEnd)(&end, arg0), (LeaguePairList_GetFirst)(&begin, arg0), LeaguePairList_ArePositionsDifferent(&begin, &end))
        LeaguePairList_RemoveLast(arg0);
}

#pragma cplusplus on
extern "C" void LeaguePairList_RemoveLast(void *arg0) {
    s32 *list = (s32 *)arg0;
    u8 *sentinel = (u8 *)&((LeaguePairList *)list)->unk4;
    u8 *node = (u8 *)list[2];
    *(u8 **)(*(u8 **)(node + 4) + 8) = sentinel;
    list[2] = *(s32 *)(list[2] + 4);
    if (node != sentinel) {
        *(s32 *)(node + 8) = 0;
        *(s32 *)(node + 4) = 0;
        delete (D6A40_Del *)node;
    }
    list[6]--;
}

extern "C" void LeaguePairList_Add(u8 *arg0, const Pair3AB *arg1) {
    void *node = Memory_NewInHeap(0x14, 1);
    if (node != 0) {
        node = LeaguePairList_CreateLink(node, *arg1);
    }
    *(void **)((u8 *)node + 4) = ((LeaguePairList *)arg0)->unk8;
    *(void **)((u8 *)node + 8) = (u8 *)&((LeaguePairList *)arg0)->unk4;
    *(void **)(((u8 *)((LeaguePairList *)arg0)->unk8) + 8) = node;
    ((LeaguePairList *)arg0)->unk8 = node;
    *(s32 *)((u8 *)&((LeaguePairList *)arg0)->unk18) += 1;
}

#pragma cplusplus reset

void *LeaguePairList_CreateLink(void *arg0, const Pair3AB arg1) {
    LeaguePairList_InitLink(arg0);
    ((LeaguePairList *)arg0)->vtable = ((unsigned char *)lbl_1_data_12C700);
    *(Pair3AB *)((u8 *)&((LeaguePairList *)arg0)->unkC) = arg1;
    ((LeaguePairList *)arg0)->unk8 = arg0;
    ((LeaguePairList *)arg0)->unk4 = arg0;
    return arg0;
}

void LeaguePairList_InitPosition(int *, int);
void LeaguePairList_GetFirst(void *arg0, void *arg1) { LeaguePairList_InitPosition((int *)arg0, *(int *)((char *)arg1 + 0xc)); }

void LeaguePairList_InitPosition(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
extern "C" void *LeaguePairList_GetPairAtPosition(void *arg0) {
    return (((Obj3AAEFC *)((LeaguePairList *)arg0)->vtable))->vf14();
}
#pragma cplusplus reset

void LeaguePairList_CopyPosition(s32 *arg0, s32 *arg1) { *arg0 = *arg1; }

typedef struct L5D0D0_Node L5D0D0_Node;
struct L5D0D0_Node { void **vtable; L5D0D0_Node *prev; L5D0D0_Node *next; };
L5D0D0_Node *LeaguePairList_GetLinkAtPosition(void *arg0, L5D0D0_Node **arg1);
#pragma cplusplus on
class V3AB69C { public: virtual void vf08(int); };
extern "C" void LeaguePairList_RemoveAt(void *arg0, void *arg1, L5D0D0_Node **arg2) {
    L5D0D0_Node *node = LeaguePairList_GetLinkAtPosition(arg1, arg2);
    LeaguePairList_InitPosition((int *)arg0, (int)node->next);
    if (node->prev != 0) node->prev->next = node->next;
    if (node->next != 0) node->next->prev = node->prev;
    node->prev = 0;
    node->next = 0;
    if (node != 0) ((V3AB69C *)node)->vf08(1);
    *(int *)((char *)arg1 + 0x18) -= 1;
}
#pragma cplusplus reset
L5D0D0_Node *LeaguePairList_GetLinkAtPosition(void *arg0, L5D0D0_Node **arg1) { return *arg1; }

void LeaguePairList_SetPosition(s32 *arg0, s32 *arg1) { *arg0 = *arg1; }

#pragma cplusplus on
extern "C" void *LeaguePairList_AdvancePosition(void *arg0) {
    ((LeaguePairList *)arg0)->vtable = (((Obj4620C4 *)((LeaguePairList *)arg0)->vtable))->vf10();
    return arg0;
}
#pragma cplusplus reset

void LeaguePairList_GetEnd(void *arg0, void *arg1) { LeaguePairList_InitPosition((int *)arg0, (int)((char *)arg1 + 4)); }

int LeaguePairList_ArePositionsDifferent(void *arg0, void *arg1) { return *(int *)arg0 != *(int *)arg1; }

#pragma scheduling off
void LeaguePair_Copy(void *arg0, void *arg1)
{
    *(D7CF0_Pair *)arg0 = *(D7CF0_Pair *)arg1;
}
#pragma scheduling reset

void LeagueRound_SwapSides(u32 *p);
void LeagueSchedule_RepeatRounds(void *arg0) {
    s32 self = (s32)arg0;
    u32 flag = 1;
    u32 j = 0;
    u32 k;
    int it;
    int end;
    int tmp[6];
    for (; j < ((u32)((LeagueSchedule *)self)->unk44); j++) {
        for (LeagueRoundList_GetFirst(&it, (void *)(self + OFFSET_OF(LeagueSchedule, obj10)));
             (LeagueRoundList_GetEnd(&end, (void *)(self + OFFSET_OF(LeagueSchedule, obj10))), LeagueRoundList_AreDifferent(&it, &end));
             LeagueRoundList_MoveNext(&it)) {
            for (k = 0; k < ((u32)((LeagueSchedule *)self)->unk48); k++) {
                LeagueRound_Copy(tmp, LeagueRoundList_GetEntry(&it));
                if (flag) LeagueRound_SwapSides((u32 *)tmp);
                LeagueRoundList_Add((s32 *)(self + OFFSET_OF(LeagueSchedule, obj4C)), (Blk24 *)tmp);
            }
        }
        flag = !flag;
    }
}

#pragma scheduling off
#pragma opt_propagation off
void LeagueRound_SwapSides(u32 *p) {
    u32 f, d, b, e, c, a;
    a = p[0];
    b = p[1];
    c = p[2];
    d = p[3];
    e = p[4];
    f = p[5];
    p[0] = b;
    p[1] = a;
    p[2] = d;
    p[3] = c;
    p[4] = f;
    p[5] = e;
}
#pragma opt_propagation reset
#pragma scheduling reset
int TeamList_GetPrevLink(int* arg0) { return arg0[1]; }

s32 TeamList_GetNextLink(void *arg0) {
    return ((s32)((TeamList *)arg0)->unk8);
}

int LeaguePairList_GetPrevLink(int* arg0) { return arg0[1]; }

s32 LeaguePairList_GetNextLink(void *arg0) {
    return ((s32)((LeaguePairList *)arg0)->unk8);
}

void *LeaguePairList_GetLinkValue(void *arg0) {
    return (u8 *)&((LeaguePairList *)arg0)->unkC;
}

void *TeamList_DestroyLink(void *arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void *LeaguePairList_DestroyLink(void *arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void League_SetMatch(s32 arg0, s32 arg1, void *arg2) {
    extern void *memcpy(void *, const void *, unsigned long);
    u8 *p = League_GetState((void *)arg0);
    p += arg0 * 0x54;
    p += arg1 * 0x1C;
    memcpy(p + 0x40, arg2, 0x1C);
}

void League_SetStandings(s32 *arg0, u32 arg1) {
    u32 n = arg1;
    s32 *p = arg0;
    s32 off = 0;
    u32 i = 0;
    for (; i < n; i++) {
        StandingsEntry_Copy((s32 *)(((u8 *(*)(void))League_GetState)() + off + 0x1C), p);
        p++;
        off += 4;
    }
}

void League_SetStandingsEntry(s32 arg0, s32 arg1, s32 arg2) {
    StandingsEntry_Set((u8 *)&((LeagueSeason *)League_GetState((void *)arg0))->standings[arg0], arg1, (u8)arg2);
}

void StandingsEntry_Set(void *arg0, s32 arg1, u8 arg2) {
    P3ABADC *p = arg0;
    p->a = arg1;
    p->b = arg2;
}

s32 League_GetStandingsEntry(s32 arg0) {
    return *(s32 *)&((LeagueSeason *)League_GetState((void *)arg0))->standings[arg0];
}

u8 League_GetTeamPlace(s32 arg0) {
    s32 i;
    for (i = 0; i < ((s32 (*)(void))League_GetTeamCount)(); i++) {
        if (arg0 == StandingsRow_GetTeam(((u8 *(*)(void))League_GetState)() + i * 4 + 0x1C)) {
            return (u8)Standings_GetRowPlace(((u8 *(*)(void))League_GetState)() + i * 4 + 0x1C);
        }
    }
    return 0;
}

int League_GetStandings(void) {
    void *arg0;
    return (int)((u8 *)((LeagueSeason *)League_GetState(arg0))->standings);
}

u8 *League_GetDayMatches(s32 arg0) {
    return (u8 *)&((LeagueSeason *)League_GetState((void *)arg0))->games[arg0];
}

Unk3ABC14 League_GetMatch(s32 arg0, s32 arg1) {
    return *(Unk3ABC14 *)(((u8 *(*)(void))League_GetState)() + arg0 * 0x54 + arg1 * 0x1C + 0x40);
}

int League_GetGamesPerTeam(void *arg0) {
    return LeagueSettings_GetSeriesLength(League_GetSettings()) * (LeagueSettings_GetCycles(League_GetSettings()) * (((s32 (*)(void))League_GetTeamCount)() - 1));
}

void League_SetMagicNumber(s32 arg0) { u8 v = arg0; ((u8 *(*)(void))League_GetState)()[0x34] = v; }

u8 League_GetMagicNumber(void *arg0) {
    return ((LeagueSeason *)League_GetState(arg0))->magicNumber;
}

void League_SetChampion(s32 arg0) { ((LeagueSeason *)League_GetState((void *)arg0))->champion = arg0; }

s32 League_GetChampion(void *arg0) { return *(s32 *)&((LeagueSeason *)League_GetState(arg0))->champion; }

void League_ClearChampion(void *arg0) { ((LeagueSeason *)League_GetState(arg0))->champion = 0x2c; }

void League_MarkChampionDecided(void *arg0) { ((LeagueSeason *)League_GetState(arg0))->championDecided = 1; }

s32 League_IsChampionDecided(void) {
    void *arg0;
    return ((LeagueSeason *)League_GetState(arg0))->championDecided != 0;
}

void League_ClearChampionDecided(void *arg0) { ((LeagueSeason *)League_GetState(arg0))->championDecided = 0; }

void League_SetDay(s32 arg0) {
    ((LeagueSeason *)League_GetState((void *)arg0))->day = arg0;
}

void League_AdvanceDay(void *arg0) {
    ((LeagueSeason *)League_GetState(arg0))->day++;
}

s32 League_GetDay(void) {
    void *arg0;
    return ((LeagueSeason *)League_GetState(arg0))->day;
}

void League_SetDayCount(s32 arg0) {
    ((LeagueSeason *)League_GetState((void *)arg0))->dayCount = arg0;
}

u8 League_GetDayCount(void *arg0) {
    return ((LeagueSeason *)League_GetState(arg0))->dayCount;
}

s32 League_IsSeasonOver(void) { return ((s32 (*)(void))League_GetDayCount)() <= League_GetDay(); }

s32 League_SetSkipDay(s32 arg0) {
    ((LeagueSeason *)League_GetState((void *)arg0))->skipDay = arg0;
}

u8 League_GetSkipDay(void *arg0) {
    return ((LeagueSeason *)League_GetState(arg0))->skipDay;
}

void League_StartSkip(void) {
    void *arg0;
    ((LeagueSeason *)League_GetState(arg0))->skipping = 1;
}

s32 League_IsSkipping(void) {
    void *arg0;
    return ((LeagueSeason *)League_GetState(arg0))->skipping != 0;
}

void League_StopSkip(s32 arg0) { ((LeagueSeason *)League_GetState((void *)arg0))->skipping = 0; }

void League_ClearPlayedMatches(void) {
    void *arg0;
    ((LeagueSeason *)League_GetState(arg0))->playedMatches = 0;
}

void League_MarkMatchPlayed(s32 arg0) {
    void *arg1;
    u8 *p = League_GetState(arg1);
    ((LeagueSeason *)p)->playedMatches = ((LeagueSeason *)p)->playedMatches | (1 << arg0);
}

int League_IsMatchPlayed(s32 arg0) {
    void *arg1;
    return (((LeagueSeason *)League_GetState(arg1))->playedMatches & (1 << arg0)) != 0;
}

#pragma push
#pragma ppc_iro_level 1

/* identifiers that no code left in the file reads */
s32 lbl_1_data_12C538[3] = { 0x40000BB8, 0x40000C24, 0x400008C0 };
void *lbl_1_data_12C548[60] = {
    0, 0, (void *)LeagueScheduleMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)LeagueScheduleMenu_Release, (void *)SeasonScreen_Init, (void *)SeasonScreen_AreFilesReady, (void *)LeagueScheduleMenu_RequestFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)LeagueScheduleMenu_Build, (void *)Screen_UpdateEnter,
    (void *)LeagueScheduleMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)fn_1_CD8D8, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)SeasonScreen_FinishPictureBuild,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)LeagueScheduleMenu_StartEnter, (void *)fn_1_14344, (void *)LeagueScheduleMenu_Refresh, (void *)Screen_StartSlideIn,
    (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)LeagueScheduleMenu_StartLeave, (void *)fn_1_14338,
    (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver,
    (void *)LeagueScheduleMenu_SelectOption, (void *)LeagueScheduleMenu_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320,
    (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground,
    (void *)MenuScreen_BuildParts, (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp,
    (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode
};
void *lbl_1_data_12C638[3] = { 0, 0, (void *)LeagueScheduleRowList_Destroy };
void *lbl_1_data_12C644[3] = { 0, 0, (void *)LeagueScheduleRowStore_Destroy };
void *lbl_1_data_12C650[22] = { 0, 0, (void *)LeagueScheduleRowChunk_Destroy, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
void *lbl_1_data_12C6A8[3] = { 0, 0, (void *)LeagueSchedule_Destroy };
void *lbl_1_data_12C6B4[3] = { 0, 0, (void *)TeamList_Destroy };
void *lbl_1_data_12C6C0[6] = {
    0, 0, (void *)TeamList_DestroyEnd, (void *)TeamList_GetPrevLink, (void *)TeamList_GetNextLink, (void *)TeamList_GetLinkValue
};
#pragma explicit_zero_data on
s32 lbl_1_data_12C6D8[6] = { 0, 0, 0, 0, 0, 0 };
#pragma explicit_zero_data reset
void *lbl_1_data_12C6F0[4] = { 0, 0, (void *)LeaguePairList_Destroy, 0 };
void *lbl_1_data_12C700[6] = {
    0, 0, (void *)LeaguePairList_DestroyEnd, (void *)LeaguePairList_GetPrevLink, (void *)LeaguePairList_GetNextLink, (void *)LeaguePairList_GetLinkValue
};
#pragma explicit_zero_data on
s32 lbl_1_data_12C718[6] = { 0, 0, 0, 0, 0, 0 };
#pragma explicit_zero_data reset
