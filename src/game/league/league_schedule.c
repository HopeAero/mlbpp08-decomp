/* Functions from 0x003A94E0 to 0x003AC104 of ovl_main. */
#include "common.h"
#include "pair.h"
extern void Pane_SetRoot(void *, s32);
#pragma cplusplus on
class Obj4620C4 { public: virtual void vf08(); virtual void vf0C(); virtual void *vf10(); };
#pragma cplusplus reset
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
#pragma cplusplus on
struct VObjDel44E4D4 { virtual ~VObjDel44E4D4(); };
#pragma cplusplus reset
extern void *Text_GetSeasonText(s32, s32);
extern s32 League_SetSkipDay(s32);
extern void League_StartSkip(void);
extern void CursorFrame_SetSize(void *, f32, f32);
extern void Math_ClearVec4(void *);
#pragma cplusplus on
class Obj3A9CE4 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual s32 vf2C(); };
#pragma cplusplus reset
extern void *lbl_1_data_12C6A8[];
#pragma cplusplus on
class VObj3AAFAC { public: virtual void v08(s32); };
#pragma cplusplus reset
extern void NumberText_SetColor(void *, s32);
void LeaguePairTable_Init(void *);
void *LeagueRoundList_Create(void *);
void LeaguePairTable_Free(void *);
#pragma cplusplus on
class Obj3AA5 { public: virtual void vf08(s32); };
#pragma cplusplus reset
extern void NumberText_SetValue(s32, s32, s32, s32);
extern void League_SetStandingsEntry(s32, s32, s32);

/* Index of the first of the four records whose counter has run out, or -1. */

extern u8 lbl_1_data_12C420[8];
extern u8 lbl_1_data_12C428[48];
extern void LeagueScheduleMenu_ShowDay(void *, s32);
extern void LeagueScheduleMenu_RefreshArrows(void *);
extern s32 Pane_SetPos();
extern s32 League_GetDay(void);
void LeagueScheduleMenu_PlaceCursor(void *arg0);
u8 League_GetDayCount(void *);
void LeagueScheduleMenu_SetCursor(u8 *arg0, s32 arg1, s32 arg2);
extern void *memcpy(void *, const void *, unsigned long);
extern s32 League_GetTeamCount(void *);
extern int League_GetGamesPerTeam(void *);
extern int League_GetStandings(void);
void TeamList_Clear(void *);
s32 TeamList_DestroyEnd(s32, int);
#pragma cplusplus on
class Obj38BA { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
#pragma cplusplus reset
extern int fn_1_C4044(void);
extern void SeasonScreen_Init(void *);
typedef struct P3ABADC { u32 a:8; u8 b; u16 c; } P3ABADC;
extern void StandingsEntry_Set(void *, s32, u8);
extern void *lbl_1_data_12C638[];
void *LeagueScheduleRowStore_Create(void *);
int LeagueScheduleRowStore_Clear(void *);
void *LeagueScheduleRowList_Destroy(void *, int);
extern void *lbl_1_data_12C548[];
#pragma cplusplus on
class Obj3AAEFC { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void *vf14(); };
extern u8 lbl_1_bss_13628[];
extern void *lbl_1_data_12C6B4[];
#pragma cplusplus reset
extern int League_IsMatchPlayed(s32 arg0);
extern s32 League_GetMatchesPerDay(void);
void Memory_DeleteArray(void *);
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
struct Obj38DEEC {
    char pad[0x2ba4];
    void (Obj38DEEC::*pmf)();
};
typedef void (Obj38DEEC::*Obj38DEEC_PMF)();
#pragma cplusplus reset

extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
u8 League_GetMagicNumber(void *arg0);
extern s32 League_GetStandingsEntry(s32);
extern s32 StandingsRow_GetTeam(void *);
extern void *memset(void *, int, u32);
typedef struct { s32 w[6]; } Blk24;
extern unsigned int lbl_1_data_129580[4];
void LeagueRound_Clear(s32 *);
void LeagueRoundList_GetFirst(void *, void *);
void LeagueRoundList_Add(s32 *, Blk24 *);
void LeagueRoundList_GetEnd(void *, void *);
int LeagueRoundList_AreDifferent(void *, void *);
void *LeagueRoundList_CreateEnd(void *);
void *LeagueRoundList_GetEntry(void *);
void *LeagueRoundList_MoveNext(void *);
void LeagueRound_Copy(void *, void *);
void *LeagueRoundList_Destroy(void *, int);
void LeagueRoundList_Clear(void *);
u8 *League_GetState(void *);
typedef struct { s32 f00, f04, f08, f0C, f10, f14, f18; } Unk3ABC14;
extern Unk3ABC14 League_GetMatch(s32 arg0, s32 arg1);
extern void *Picture_AddFromFile(void *, s32, u32, s32);
extern void *NumberText_Create(void *, s32, s32);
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

extern void *Memory_NewInHeap(s32, s32);
typedef struct Pair3AB { s32 a; s32 b; } Pair3AB;
extern void *LeaguePairList_CreateLink(void *, Pair3AB);
void TeamList_InitPosition(int *, int);
extern void Memory_Delete(void *);
void League_StopSkip(s32);
void *Engine_GetSound(void);
s32 League_IsSkipping(void);
void Sound_PlayEffect(void *, s32);
void *Screen_GetLayer(s32, s32);
void *CursorFrame_New(void *, s32);
void Pane_SetRoot(void *, s32);
void CursorFrame_SetKind(void *, s32);


extern __declspec(section ".data") u32 gSeasonFeats;

extern __declspec(section ".data") u32 gModeFormations;

extern __declspec(section ".data") u32 gLeagueManagedTeam;


extern void Memory_Delete(void *);
void *Memory_New(u32);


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


extern s32 League_GetTeamCount();

#pragma dont_inline on

#pragma dont_inline reset


void *Memory_New(u32);


#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

extern void Math_CopyVec4_F118(void *, void *);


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
extern void LeagueRoundList_GetFirst(void *, void *);
extern void *LeagueRoundList_GetEntry(void *);
extern void *LeagueRoundList_MoveNext(void *);
extern int LeagueRoundList_AreDifferent(void *, void *);
extern void LeagueRoundList_GetEnd(void *, void *);
extern void *LeagueRoundList_Destroy(void *, int);
extern void League_SetMatch(s32, s32, void *);
extern u8 LeagueSettings_GetSeriesLength(void *);
extern u8 LeagueSettings_GetCycles(u8 *);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset


#pragma dont_inline on


void LeagueRound_Copy(void *, void *);


extern unsigned int lbl_1_data_129580[4];
void LeagueRoundList_Clear(void *);

void LeagueRoundList_GetEnd(void *, void *);
void LeagueRoundList_GetFirst(void *, void *);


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


extern "C" void *Memory_NewArray(u32);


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


extern "C" void NumberText_SetSpacing(void *obj, s32 value);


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
s32  League_GetMatchesPerDay(void);
int  League_IsMatchPlayed(s32 arg0);


extern void Screen_GoToNextScene(void *);


/* NONMATCHING: the two-word rodata copy differs by one addi. */


s32 League_GetMatchesPerDay(void);

#pragma use_lmw_stmw on

extern void NumberText_SetSpacing(void *, s32);


#pragma cplusplus on

extern "C" void *Engine_GetSound(void);

#pragma cplusplus reset

#pragma use_lmw_stmw reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset


extern void *Node_AddChild(void *);

#pragma cplusplus on
#pragma opt_common_subs off
#pragma use_lmw_stmw on


#pragma opt_common_subs reset
#pragma cplusplus reset


#pragma cplusplus on
class D397EEC { public: virtual ~D397EEC(); };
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
extern s32 League_GetMatchesPerDay(void);


extern void* memset(void*, int, unsigned long);
extern void NumberText_SetValue(s32, s32, s32, s32);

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


void Memory_Delete(void *);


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

void* League_GetSettings(void);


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

void SeasonScreen_Init(void *);

#pragma cplusplus on
#define DEL39E9D8(p) if (p) { delete p; p = 0; }

#pragma cplusplus reset


#pragma cplusplus on
extern "C" {
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
}

#pragma cplusplus reset


#pragma opt_strength_reduction_strict on
void NumberText_SetValue(s32, s32, s32, s32);


#pragma cplusplus on
extern "C" {
extern void Math_ClearVec4(void *);
extern void Math_CopyVec4_F118(void *, void *);
extern void *Screen_GetLayer(s32, s32);
extern void *Picture_AddFromFile(void *, s32, u32, s32);
extern void Pane_SetRoot(void *, s32);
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
extern "C" void StandingsEntry_Copy(s32 *, s32 *);
extern "C" void League_SetStandings(s32 *, u32);

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset

extern void League_SetMagicNumber(s32);


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


extern void NumberText_SetColor(void *, s32);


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


extern void *Memory_New(u32);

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
extern "C" void *Screen_GetLayer(s32, s32);
extern "C" s32 StandingsRow_GetTeam(void *);
extern "C" u8 League_GetMagicNumber(void *);
extern "C" void Pane_SetRoot(void *, s32);
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset


#pragma dont_inline on

extern void LeagueScheduleRow_SetToday(u8 *, s32);

#pragma dont_inline reset


#pragma dont_inline on


extern void *Screen_CreateButtonIcon(void *, u32);
extern void *ButtonPicture_New(void *);
extern void ButtonPicture_SetButton(void *, u32, s32);
#pragma opt_strength_reduction reset


#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on


#pragma cplusplus on
extern "C" void Sound_PlayEffect(void *, s32);


#pragma cplusplus reset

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

extern "C" void Pane_SetRoot(void *, s32);
struct V3A7844 { f32 v[4]; };
typedef V3A7844 W3A7844 __attribute__((aligned(16)));
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus  on
#pragma ppc_iro_level 1
extern "C" void NumberText_SetAlign(void *, s32);
extern "C" u8 League_GetDayCount(void *);
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern "C" void NumberText_SetValue(s32, s32, s32, s32);
extern "C" void Math_ClearVec4(void *);
extern "C" void Math_CopyVec4_F118(void *, void *);

extern "C" void Pane_SetRoot(void *, s32);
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
extern "C" s32 *LeagueScheduleRowList_GetAt(void *, u32);
#define DEL(p) delete (p)

#undef DEL
#pragma cplusplus reset


s32 *LeagueScheduleRowStore_GetRow(void *, u32);
s32 LeagueScheduleMenu_GetCursor(void *, s32);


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
extern "C" s32 LeagueScheduleMenu_GetFocus(u8 *arg0);

#pragma cplusplus reset

s32 LeagueScheduleMenu_GetCursorSlot(u8 *arg0, s32 arg1);
s32 LeagueScheduleMenu_GetFirstItem(u8 *arg0, s32 arg1);
s32 LeagueScheduleMenu_GetLastItem(u8 *arg0, s32 arg1);
void LeagueScheduleMenu_SetCursor(u8 *arg0, s32 arg1, s32 arg2);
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
extern "C" void AnimatedSprite_SetData(void *, s32, s32, s32, s32);

void LeagueScheduleMenu_BuildCursor(void *arg0) {
    u8 *self = (u8 *)arg0;
    f32 *c = (f32 *)((u8 *)lbl_1_rodata_284D8);
    s32 *d = (s32 *)lbl_1_data_12C420;
    void *h = Screen_GetLayer((s32)arg0, 0xC);
    *(void **)(self + 0x2BBC) = CursorFrame_New(h, 0);
    Pane_SetRoot(*(void **)(self + 0x2BBC), 0);
    CursorFrame_SetSize(*(void **)(self + 0x2BBC), c[11], c[12]);
    CursorFrame_SetKind(*(void **)(self + 0x2BBC), 0);
    *(void **)(self + 0x2BC0) = AnimatedSprite_New(arg0, h);
    Pane_SetRoot(*(void **)(self + 0x2BC0), 0);
    fn_1_21CC4(*(void **)(self + 0x2BC0), c[13]);
    AnimatedSprite_SetData(*(void **)(self + 0x2BC0), 0xA98, d[0x118 / 4], 0xA98, d[0x120 / 4]);
    *(void **)(self + 0x2BC4) = Picture_AddFromFile(h, 0xA98, d[0x11C / 4], 0);
    Pane_SetRoot(*(void **)(self + 0x2BC4), 0);
}

#pragma cplusplus on
extern "C" s32 LeagueScheduleMenu_GetCursor(void *, s32);
extern "C" void LeagueScheduleMenu_PlaceCursor(void *p) {
    u8 *arg0 = (u8 *)p;
    f32 buf[4] __attribute__((aligned(16)));
    s32 state;
    SeasonLayout_GetPicturePosition(buf, 0xA98, ((s32 *)lbl_1_data_12C428)[LeagueScheduleMenu_GetCursor(arg0, 0)]);
    Pane_SetPos(*(void **)(arg0 + 0x2BBC), buf);
    state = LeagueScheduleMenu_GetFocus(arg0);
    if (state == 0) {
        goto first;
    }
    if (state == 1) {
        goto second;
    }
    return;
first:
    (*(V3A95C8 **)(arg0 + 0x2BBC))->vf10(1);
    (*(V3A95C8 **)(arg0 + 0x2BC0))->vf10(0);
    (*(V3A95C8 **)(arg0 + 0x2BC4))->vf10(0);
    return;
second:
    (*(V3A95C8 **)(arg0 + 0x2BBC))->vf10(0);
    (*(V3A95C8 **)(arg0 + 0x2BC0))->vf10(1);
    (*(V3A95C8 **)(arg0 + 0x2BC4))->vf10(1);
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline reset

void LeagueScheduleMenu_PlayCursorSound(void *arg0) {
    extern void *Engine_GetSound(void);
    extern void Sound_PlayEffect(void *, s32);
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
void LeagueScheduleMenu_BuildButtons(void *arg0) {
    u8 buf[0x10] __attribute__((aligned(16)));
    s32 *a = (s32 *)lbl_1_data_12C420;
    u8 *p = arg0;
    s32 *b = (s32 *)lbl_1_data_12C428;
    s32 i;
    for (i = 0; i < 0x2; i++) {
        void *h = Picture_AddFromFile(Screen_GetLayer((s32)arg0, 0xc), 0x945, *a, 0);
        *(void **)(p + 0x2C08) = h;
        Pane_SetRoot(h, 0);
        SeasonLayout_GetPicturePosition(buf, 0xA98, *b);
        Pane_SetPos(*(void **)(p + 0x2C08), buf);
        a++;
        p += 4;
        b++;
    }
}

void LeagueScheduleMenu_BuildHeading(void *p) {
    s32 *t = (s32 *)lbl_1_data_12C420;
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    void *h = Screen_GetLayer((s32)p, 0xC);
    u8 *arg0 = (u8 *)p;
    *(void **)(arg0 + 0x2C10) = Picture_AddFromFile(h, 0x945, fn_1_C4044() != 0 ? t[5] : t[4], 0);
    Pane_SetRoot(*(void **)(arg0 + 0x2C10), 0);
    SeasonLayout_GetPicturePosition(a, 0xA98, t[6]);
    Pane_SetPos(*(void **)(arg0 + 0x2C10), a);
    if (fn_1_C4044() == 0) {
        *(void **)(arg0 + 0x2C14) = NumberText_Create(h, 0, 0x10);
        Pane_SetRoot(*(void **)(arg0 + 0x2C14), 0);
        SeasonLayout_GetPicturePosition(b, 0xA98, t[7]);
        Pane_SetPos(*(void **)(arg0 + 0x2C14), b);
        NumberText_SetColor(*(void **)(arg0 + 0x2C14), 3);
        NumberText_SetAlign(*(void **)(arg0 + 0x2C14), 2);
        NumberText_SetSpacing(*(void **)(arg0 + 0x2C14), -2);
        NumberText_SetValue(*(s32 *)(arg0 + 0x2C14), League_GetDay() + 1, 1, 0);
    }
}

#pragma cplusplus on
class Obj3AA194 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(f32, f32, s32); virtual void vf14(); virtual void vf18(s32); };
#pragma cplusplus reset
extern const f32 lbl_1_rodata_284FC[];
extern int LeagueScheduleRowStore_Push();
void LeagueScheduleMenu_RefreshRows(void *);
s32 LeagueScheduleMenu_IsSliding(void *);
/* The score screen: a moving list of four rows. */
typedef struct S3AA044 {
    u8 pad0[0x2C18];
    void *list;              /* 0x2C18 */
    u8 rows[0x1B4];          /* 0x2C1C: read through LeagueScheduleRowList_GetAt */
    f32 listPos[4];          /* 0x2DD0 */
    s32 rowHeight;           /* 0x2DE0 */
} S3AA044;
#pragma cplusplus on
#pragma dont_inline on
#pragma ppc_iro_level 1
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec3A9984;
static s32 h_3A9984[8] = { 0x40022c84, 0x40000640, 0x40000924, 0x40000928, 0x40022c3c, 0x40022bf4, 0x40000920, 0x4000092c };
static s32 p20 = 0x40000954;
static s32 p24 = 0x40000958;
static s32 p28 = 0x40000490;
static s32 p2c = 0x40000930;
static s32 p30 = 0x40000b00;
static s32 p34 = 0x40000b48;
static s32 t38_3A9984[2][8] = { { 0x0, 0x0, 0x0, 0x1, 0x1, 0x1, 0x4, 0x5 }, { 0x8, 0x8, 0x8, 0x9, 0x9, 0x9, 0x4, 0x5 } };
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
extern "C" void *Screen_GetLayer(s32, s32);
extern "C" void Math_ClearVec4(void *);
extern "C" void Math_CopyVec4_F118(void *, void *);
extern "C" void *Picture_AddFromFile(void *, s32, u32, s32);
extern "C" void *Node_AddChild(void *);
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern "C" void *Screen_CreateButtonIcon(void *, u32);
extern "C" void *ButtonPicture_New(void *);
extern "C" void ButtonPicture_SetButton(void *, u32, s32);
extern "C" void Pane_SetX(void *, f32);
extern "C" void Pane_SetRoot(void *, s32);
extern "C" void *LeagueScheduleRow_New(s32);
extern "C" void LeagueScheduleRow_SetDay(u8 *, s32);
extern "C" void LeagueScheduleRowList_Add(void);
extern "C" void MenuScreen_BuildBackground(void);
extern "C" void MenuScreen_BuildParts(void);
extern "C" void MenuScreen_HideSheet(void);
extern "C" void MenuScreen_OpenSheet(void);
extern "C" void MenuScreen_ShowSheet(void);
extern "C" void Screen_EndSheet(void);
extern "C" void Screen_ForgetChild(void);
extern "C" void Screen_IsEnterOver(void);
extern "C" void Screen_IsLeaveOver(void);
extern "C" void Screen_Resume(void);
extern "C" void Screen_RunState(void);
extern "C" void Screen_SetNextScene(void);
extern "C" void Screen_ShowMainLayers(void);
extern "C" void Screen_StartBuild(void);
extern "C" void Screen_StartSlideIn(void);
extern "C" void Screen_StartSlideOut(void);
extern "C" void Screen_Suspend(void);
extern "C" void Screen_UpdateEnter(void);
extern "C" void Screen_UpdateHide(void);
extern "C" void Screen_UpdateReturn(void);
extern "C" void Screen_WaitFiles(void);
extern "C" void SeasonScreen_AreFilesReady(void);
extern "C" void SeasonScreen_BuildSceneHelp(void);
extern "C" void SeasonScreen_FinishPictureBuild(void);
extern "C" void SeasonScreen_HasSceneHelpMode(void);
extern "C" void SeasonScreen_UpdateHelpOverlay(void);
extern "C" void SeasonScreen_UpdateLeave(void);
extern "C" void fn_1_10CA0(void);
extern "C" void fn_1_1431C(void);
extern "C" void fn_1_14320(void);
extern "C" void fn_1_14330(void);
extern "C" void fn_1_14334(void);
extern "C" void fn_1_14338(void);
extern "C" void fn_1_1433C(void);
extern "C" void fn_1_14340(void);
extern "C" void fn_1_14344(void);
extern "C" void fn_1_230DD0(void);
extern "C" void fn_1_34748(void);
extern "C" void LeagueScheduleMenu_Destroy(void);
extern "C" void LeagueScheduleMenu_Release(void);
extern "C" void LeagueScheduleMenu_SelectOption(void);
extern "C" void LeagueScheduleMenu_GoBack(void);
extern "C" void LeagueScheduleMenu_RequestFiles(void);
extern "C" void LeagueScheduleMenu_Build(void);
extern "C" void LeagueScheduleMenu_Update(void);
extern "C" void LeagueScheduleMenu_StartEnter(void);
extern "C" void LeagueScheduleMenu_Refresh(void);
extern "C" void LeagueScheduleMenu_StartLeave(void);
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
extern "C" void SeasonScreen_UpdateSceneAudio(void);
extern "C" void SeasonScreen_GetSceneHelpMode(void);
extern "C" void fn_1_CD8D8(void);
extern "C" void ScreenBase_UpdateDone(void);
extern "C" void ScreenBase_UpdateExtraState(void);
extern "C" void ScreenBase_OnSuspend(void);
extern "C" void ScreenBase_OnResume(void);
extern "C" void UpdateTask_TryCast(void);
const u32 lbl_1_rodata_284D8[9] = { 31, 2373, 2366, 2712, 1671, 3037, 537, 0, 0x3e800000 };
const f32 lbl_1_rodata_284FC[5] = { 0.0f, 1.0f, 65.0f, 45.0f, 0.25f };

extern "C" void LeagueScheduleMenu_BuildRows(void *self_) {
    s32 i;
    void *res;
    u8 *self;
    self = (u8 *)self_;
    res = Screen_GetLayer((s32)self, 0xB);
    Vec3A9984 pos;
    Math_ClearVec4(&pos);
    *(void **)(self + 0x2D3C) = Picture_AddFromFile(res, 0x945, p28, 0);
    Pane_SetRoot(*(void **)(self + 0x2D3C), 0);
    {
        Vec3A9984 v;
        SeasonLayout_GetPicturePosition(&v, 0xA98, p2c);
        ((void (*)(void *, void *))Pane_SetPos)(*(void **)(self + 0x2D3C), &v);
    }
    *(void **)(self + 0x2D40) = Picture_AddFromFile(res, 0xA98, p30, 0);
    Pane_SetRoot(*(void **)(self + 0x2D40), 0);
    *(void **)(self + 0x2D44) = Picture_AddFromFile(res, 0xA98, p34, 0);
    Pane_SetRoot(*(void **)(self + 0x2D44), 0);
    if (((Self3A9984 *)self)->mode != 3) {
        for (i = 0; i < 4; i++) {
            Vec3A9984 v;
            void *h = ButtonPicture_New(res);
            ((Self3A9984 *)self)->b[i] = h;
            Pane_SetRoot(h, 0);
            ButtonPicture_SetButton(((Self3A9984 *)self)->b[i], tB8_3A9984[i], 0);
            SeasonLayout_GetPicturePosition(&v, 0xA98, tD8_3A9984[((Self3A9984 *)self)->mode][i]);
            ((void (*)(void *, void *))Pane_SetPos)(((Self3A9984 *)self)->b[i], &v);
        }
    } else {
        for (i = 0; i < 4; i++) {
            Vec3A9984 v;
            void *h = Picture_AddFromFile(res, 0x945, tC8_3A9984[i], 0);
            ((Self3A9984 *)self)->c[i] = h;
            Pane_SetRoot(h, 0);
            SeasonLayout_GetPicturePosition(&v, 0xA98, tD8_3A9984[((Self3A9984 *)self)->mode][i]);
            ((void (*)(void *, void *))Pane_SetPos)(((Self3A9984 *)self)->c[i], &v);
        }
    }
    for (i = 0; i < 8; i++) {
        Vec3A9984 v;
        void *h = Screen_CreateButtonIcon(res, t38_3A9984[((Self3A9984 *)self)->sel][i]);
            ((Self3A9984 *)self)->a[i] = h;
        Pane_SetRoot(h, 0);
        SeasonLayout_GetPicturePosition(&v, 0xA98, t78_3A9984[((Self3A9984 *)self)->sel][i]);
        ((void (*)(void *, void *))Pane_SetPos)(((Self3A9984 *)self)->a[i], &v);
    }
    *(void **)(self + 0x2C18) = Node_AddChild(res);
    Pane_SetRoot(*(void **)(self + 0x2C18), 0);
    {
        Vec3A9984 v;
        SeasonLayout_GetPicturePosition(&v, 0xA98, p20);
        Math_CopyVec4_F118(self + 0x2DD0, &v);
    }
    {
        Vec3A9984 v;
        SeasonLayout_GetPicturePosition(&v, 0xA98, p24);
        Math_CopyVec4_F118(&pos, &v);
    }
    *(s32 *)(self + 0x2DE0) = (s32)(pos.x - *(f32 *)(self + 0x2DD0));
    *(f32 *)(self + 0x2DD0) -= (f32) * (s32 *)(self + 0x2DE0);
    for (i = 0; i < 4; i++) {
        void *h = LeagueScheduleRow_New(*(s32 *)(self + 0x2C18));
        Pane_SetRoot(h, 0);
        Pane_SetX(h, (f32)(*(s32 *)(self + 0x2DE0) * i));
        LeagueScheduleRow_SetDay((u8 *)h, i + 1);
        ((void (*)(void *, void *))LeagueScheduleRowList_Add)(self + 0x2C1C, &h);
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
    ((Obj3A9CE4 *)((u8 *)arg0 + 0x2D50))->vf1C();
    if (LeagueScheduleMenu_IsSliding(arg0) == 0) {
        LeagueScheduleMenu_RefreshRows(arg0);
        LeagueScheduleMenu_SetStep(arg0, 0);
    }
}
#pragma cplusplus reset
#pragma cplusplus on
class V3A9D4C { public: virtual void v0(); virtual void v1(); virtual void show(s32 f); };
#define SH3A9D4C(off, f) (*(V3A9D4C **)(self + (off)))->show(f)
struct S3A9D4C { u8 pad[0x2BC8]; V3A9D4C *arr[8]; };
#pragma use_lmw_stmw on
#pragma opt_propagation off
void LeagueScheduleMenu_RefreshArrows(void * self_) {
    u8 * self = (u8 *)self_;
    extern u8 lbl_1_data_12C458[];
    s32 a;
    s32 b;


    a = ((s32 (*)(void *, s32))LeagueScheduleMenu_GetCursor)(self, 1);
    b = (a > ((s32 (*)(void *, s32))LeagueScheduleMenu_GetFirstItem)(self, 1));
    SH3A9D4C(0x2D40, b);
    for (s32 i = 0; i < 8; i++) {
        s32 k = ((s32 (*)[8])lbl_1_data_12C458)[*(s32 *)(self + 0x2BA8)][i];
        if (k == 0 || k == 8) {
            ((S3A9D4C *)self)->arr[i]->show(b);
        }
    }
    if (*(s32 *)(self + 0x2BAC) != 3) {
        SH3A9D4C(0x2BE8, b);
        SH3A9D4C(0x2BEC, b);
    } else {
        SH3A9D4C(0x2BF8, b);
        SH3A9D4C(0x2BFC, b);
    }
    b = (((s32 (*)(void *, s32))LeagueScheduleMenu_GetLastItem)(self, 1) > a);
    SH3A9D4C(0x2D44, b);
    for (s32 i = 0; i < 8; i++) {
        s32 k = ((s32 (*)[8])lbl_1_data_12C458)[*(s32 *)(self + 0x2BA8)][i];
        if (k == 1 || k == 9) {
            ((S3A9D4C *)self)->arr[i]->show(b);
        }
    }
    if (*(s32 *)(self + 0x2BAC) != 3) {
        SH3A9D4C(0x2BF0, b);
        SH3A9D4C(0x2BF4, b);
    } else {
        SH3A9D4C(0x2C00, b);
        SH3A9D4C(0x2C04, b);
    }
}
#pragma use_lmw_stmw reset
#pragma opt_propagation reset
#pragma cplusplus reset


extern void LeagueScheduleMenu_SetStep(void *, int);
void LeagueScheduleMenu_SetStep(void* arg0, int arg1) { *(s32*)((u8*)arg0 + 0x2BA4) = arg1; }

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
extern "C" void LeagueScheduleRow_SetDay(u8 *arg0, s32 arg1);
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
            v = *(s32 *)(p + 0x2DE0);
        } else {
            v = -*(s32 *)(p + 0x2DE0);
        }
        ((Obj3AA194 *)(p + 0x2D50))->vf10((f32)v, (*(f32 *)lbl_1_rodata_284FC), arg2);
        ((Obj3AA194 *)(p + 0x2D50))->vf18(*(s32 *)(p + 0x2C18));
        LeagueScheduleMenu_SetStep(p, 1);
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" long LeagueScheduleMenu_IsSliding(void *arg0) {
    return ((Obj3A9CE4 *)((u8 *)arg0 + 0x2D50))->vf2C();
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

extern "C" void *MessageWindow_New(void *, s32, s32);
extern "C" s32 Window_IsMoving(void *);
extern "C" void MessageWindow_SetText(void *, void *, s32);
extern "C" void MessageWindow_Open(void *, s32, s32);
extern "C" void LeagueScheduleMenu_BuildMessage(void *arg0) {
    *(void **)((u8 *)arg0 + 0x2DE4) = MessageWindow_New(Screen_GetLayer((s32)arg0, 0xD), 1, 5);
}

extern "C" void LeagueScheduleMenu_UpdateMessage(void *arg0) {
    if (Window_IsMoving(*(void **)((u8 *)arg0 + 0x2DE4)) == 0) {
        LeagueScheduleMenu_SetStep(arg0, 0);
    }
}

extern "C" void LeagueScheduleMenu_ShowMessage(void *arg0) {
    MessageWindow_SetText(*(void **)((u8 *)arg0 + 0x2DE4), Text_GetSeasonText(0x28, 3), 1);
    MessageWindow_Open(*(void **)((u8 *)arg0 + 0x2DE4), 1, 1);
    LeagueScheduleMenu_SetStep(arg0, 2);
}

#pragma cplusplus reset

extern void *lbl_1_data_12C644[];
void *LeagueScheduleRowStore_Create(void *);
void *LeagueScheduleRowChunk_Create(void *);
void *LeagueScheduleRowStore_Create(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_12C644);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    LeagueScheduleRowChunk_Create((char *)arg0 + 0x10);
    return arg0;
}

int LeagueScheduleRowStore_Clear(void *);
s32 *LeagueScheduleRowStore_GetAt(void *, u32);
void *LeagueScheduleRowChunk_Destroy(void *, s32);
void *LeagueScheduleRowStore_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_12C644);
        LeagueScheduleRowStore_Clear(arg0);
        *(int *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
        *(int *)((char *)arg0 + 0x18) = 0;
        LeagueScheduleRowChunk_Destroy((char *)arg0 + 0x10, -1);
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
    *(s32 *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    p = *(Obj3AA5 **)((char *)arg0 + 0x14);
    if (p != 0) {
        p->vf08(1);
    }
    *(void **)((char *)arg0 + 0x18) = (char *)arg0 + 0x10;
    *(void **)((char *)arg0 + 0x14) = (char *)arg0 + 0x10;
    *(s32 *)((char *)arg0 + 4) = 0;
    *(s32 *)((char *)arg0 + 8) = 1;
    *(s32 *)((char *)arg0 + 0xc) = 0;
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
    *(void **)((char *)node + 8) = *(void **)((char *)arg0 + 0x18);
    *(void **)((char *)node + 4) = (char *)arg0 + 0x10;
    *(void **)((char *)*(void **)((char *)arg0 + 0x18) + 4) = node;
    *(void **)((char *)arg0 + 0x18) = node;
    *(s32 *)((char *)arg0 + 8) += 1;
    *(s32 *)((char *)arg0 + 0xc) = 0;
    return 1;
}

extern void *lbl_1_data_12C650[];
void *LeagueScheduleRowChunk_Create(void *arg0) {
    M2C_FIELD(arg0, void **, 0) = ((u32 *)lbl_1_data_12C650);
    M2C_FIELD(arg0, s32 *, 8) = (s32)arg0;
    M2C_FIELD(arg0, s32 *, 4) = (s32)arg0;
    return arg0;
}

#pragma cplusplus on
extern "C" void *LeagueScheduleRowChunk_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Obj3AA5 *obj = *(Obj3AA5 **)((char *)arg0 + 4);
        *(void **)arg0 = ((u32 *)lbl_1_data_12C650);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(Obj3AA5 **)((char *)arg0 + 4) = 0;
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
    char *node = (char *)arg0 + 0x10;
    u32 i;
    for (i = 0; i < n; i++) {
        node = *(char **)(node + 4);
    }
    return (s32 *)(node + off * 4 + 0xc);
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
    *(void **)arg0 = ((unsigned int *)lbl_1_data_12C6A8);
    LeaguePairTable_Init((void *)(self + 4));
    LeagueRoundList_Create((void *)(self + 0x10));
    *(s32 *)(self + 0x48) = 1;
    LeagueRoundList_Create((void *)(self + 0x4C));
    LeagueRoundList_Clear((void *)(self + 0x4C));
    *(s32 *)(self + 4) = 0;
    return arg0;
}

void LeaguePairTable_Init(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

extern void *lbl_1_data_12C6A8[];
void *LeagueRoundList_Create(void *arg0) {
    *(void **)arg0 = lbl_1_data_129580;
    LeagueRoundList_CreateEnd((char *)arg0 + 4);
    *(s32 *)((char *)arg0 + 0x28) = 0;
    return arg0;
}

void *LeagueSchedule_Destroy(void *arg0, int arg1) {
    s32 self = (s32)arg0;
    if (arg0 != 0) {
        *(void **)arg0 = ((unsigned int *)lbl_1_data_12C6A8);
        LeaguePairTable_Free((void *)(self + 4));
        LeagueRoundList_Clear((void *)(self + 0x4C));
        LeagueRoundList_Destroy((void *)(self + 0x4C), -1);
        LeagueRoundList_Destroy((void *)(self + 0x10), -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void LeaguePairTable_Free(void *arg0) {
    s32 i;
    if (*(void **)arg0 != 0) {
        for (i = 0; i < *(s32 *)((u8 *)arg0 + 4); i++) {
            if ((*(void ***)arg0)[i] != 0) {
                Memory_DeleteArray((*(void ***)arg0)[i]);
            }
            (*(void ***)arg0)[i] = 0;
        }
        if (*(void **)arg0 != 0) {
            Memory_DeleteArray(*(void **)arg0);
        }
        *(void **)arg0 = 0;
    }
    *(s32 *)((u8 *)arg0 + 4) = 0;
    *(s32 *)((u8 *)arg0 + 8) = 0;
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
    if (*(s32 *)((u8 *)arg0 + 0x3C) % 2 == 0) {
        LeagueSchedule_InitEvenTable(arg0);
        LeagueSchedule_FillTable(arg0);
        LeagueSchedule_ReplaceSelfPairs(arg0, *(u32 *)((u8 *)arg0 + 0x40));
        LeagueSchedule_FillLastTeam(arg0);
    } else {
        LeagueSchedule_InitOddTable(arg0);
        LeagueSchedule_FillTable(arg0);
        LeagueSchedule_ReplaceSelfPairs(arg0, 0x2c);
    }
}

void LeaguePairTable_Alloc(void *arg0, s32 n, s32 m);
void LeaguePairTable_Free(void *);
void *Memory_NewArray(u32);
void LeagueSchedule_InitEvenTable(void *arg0) {
    s32 n = *(s32 *)((u8 *)arg0 + 0x3C);
    *(s32 *)((u8 *)arg0 + 0x40) = n - 1;
    LeaguePairTable_Alloc((u8 *)arg0 + 4, n, n - 1);
}

#pragma use_lmw_stmw on
void LeaguePairTable_Alloc(void *arg0, s32 n, s32 m) {
    s32 i;
    if (*(void **)arg0 != 0) {
        LeaguePairTable_Free(arg0);
    }
    *(void ***)arg0 = Memory_NewArray(n * 4);
    memset(*(void **)arg0, 0, n * 4);
    for (i = 0; i < n; i++) {
        (*(void ***)arg0)[i] = Memory_NewArray(m * 4);
        memset((*(void ***)arg0)[i], 0, m * 4);
    }
    *(s32 *)((u8 *)arg0 + 4) = n;
    *(s32 *)((u8 *)arg0 + 8) = m;
}
#pragma use_lmw_stmw reset
void LeagueSchedule_InitOddTable(void *arg0) {
    s32 n = *(s32 *)((u8 *)arg0 + 0x3C);
    *(s32 *)((u8 *)arg0 + 0x40) = n;
    LeaguePairTable_Alloc((u8 *)arg0 + 4, n, n);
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
    for (TeamList_Create(list), i = 0; i < *(u32 *)(arg0 + 0x40); i++) {
        v = i;
        TeamList_Add(list, &v);
    }
    for (j = 0; j < *(u32 *)(arg0 + 0x3c); j++) {
        TeamList_GetFirst(&it, list);
        k = 0;
        while ((TeamList_GetEnd(&end, list), TeamList_ArePositionsDifferent(&it, &end)) || k < *(int *)(arg0 + 0x40)) {
            (*(u32 ***)(arg0 + 4))[j][k] = *(u32 *)TeamList_GetTeamAtPosition(&it);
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
    *(void **)arg0 = ((unsigned int *)lbl_1_data_12C6B4);
    TeamList_CreateEnd((char *)arg0 + 4);
    *(int *)((char *)arg0 + 0x14) = 0;
    return arg0;
}

extern void *lbl_1_data_12C6C0[];
void *TeamList_CreateEnd(void *);
void TeamList_InitLink(void *);
void *TeamList_CreateEnd(void *arg0) {
    TeamList_InitLink(arg0);
    *(void **)arg0 = ((unsigned char *)lbl_1_data_12C6C0);
    *(void **)((char *)arg0 + 8) = arg0;
    *(void **)((char *)arg0 + 4) = arg0;
    return arg0;
}

extern s32 lbl_1_data_12C6D8[];
void TeamList_InitLink(void *arg0) {
    *(void **)arg0 = ((unsigned char *)lbl_1_data_12C6D8);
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
        *(void **)arg0 = ((unsigned int *)lbl_1_data_12C6B4);
        TeamList_Clear(arg0);
        *(int *)((char *)arg0 + 8) = 0;
        *(int *)((char *)arg0 + 0xc) = 0;
        TeamList_DestroyEnd((s32)((char *)arg0 + 4), -1);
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
    *(void **)((char *)node + 4) = *(void **)((char *)arg0 + 8);
    *(void **)((char *)node + 8) = (char *)arg0 + 4;
    *(void **)((char *)*(void **)((char *)arg0 + 8) + 8) = node;
    *(void **)((char *)arg0 + 8) = node;
    *(unsigned int *)((char *)arg0 + 0x14) += 1;
}

void *TeamList_CreateLink(void *arg0, void *arg1) {
    TeamList_InitLink(arg0);
    *(void **)((char *)arg0 + 0xc) = arg1;
    *(void **)arg0 = (void *)((unsigned char *)lbl_1_data_12C6C0);
    *(void **)((char *)arg0 + 8) = arg0;
    *(void **)((char *)arg0 + 4) = arg0;
    return arg0;
}

void TeamList_GetFirst(void *arg0, void *arg1) { TeamList_InitPosition((int *)arg0, *(int *)((char *)arg1 + 0xc)); }

void TeamList_InitPosition(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
extern "C" void *TeamList_GetTeamAtPosition(void *arg0) {
    return (*(Obj3AAEFC **)arg0)->vf14();
}

#pragma cplusplus on
extern "C" void *TeamList_AdvancePosition(void *arg0) {
    *(void **)arg0 = (*(Obj4620C4 **)arg0)->vf10();
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus reset

void TeamList_GetEnd(void *arg0, void *arg1) { TeamList_InitPosition((int *)arg0, (int)((char *)arg1 + 4)); }

int TeamList_ArePositionsDifferent(void *arg0, void *arg1) { return *(int *)arg0 != *(int *)arg1; }

#pragma cplusplus on
extern "C" void *TeamList_GetBack(u8 *arg0) {
    Obj3AAEFC *obj = *(Obj3AAEFC **)(arg0 + 8);
    if (obj != (Obj3AAEFC *)(arg0 + 4)) {
        return obj->vf14();
    }
    return lbl_1_bss_13628;
}
#pragma cplusplus reset

void *TeamList_GetLinkValue(void *arg0) {
    return (char *)arg0 + 0xC;
}

void TeamList_AddFront(void *arg0, void *arg1) {
    void *node = (void *)Memory_NewInHeap(0x10, 1);
    if (node != 0) {
        node = TeamList_CreateLink(node, *(void **)arg1);
    }
    *(void **)((char *)node + 8) = *(void **)((char *)arg0 + 0xC);
    *(void **)((char *)node + 4) = (char *)arg0 + 4;
    *(void **)((char *)*(void **)((char *)arg0 + 0xC) + 4) = node;
    *(void **)((char *)arg0 + 0xC) = node;
    *(unsigned int *)((char *)arg0 + 0x14) += 1;
}

#pragma cplusplus on
extern "C" void TeamList_RemoveLast(void *arg0) {
    s32 *list = (s32 *)arg0;
    u8 *sentinel = (u8 *)list + 4;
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
    for (i = 0, io = 0; i < *(u32 *)(arg0 + 0x40); io += 4, i++) {
        for (j = 0, jo = 0; j < *(u32 *)(arg0 + 0x40); jo += 4, j++) {
            u8 *row = *(u8 **)(io + *(u32 *)(arg0 + 4));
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
    for (i = 0, io = 0; i < *(u32 *)(arg0 + 0x40); io += 4, i++) {
        for (j = 0, jo = 0; j < (n = *(u32 *)(arg0 + 0x40)); jo += 4, j++) {
            u8 *row;
            table = *(u32 *)(arg0 + 4);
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

    LeagueRoundList_Clear(self + 0x10);
    for (i = 0; (u32)i < *(u32 *)(self + 0x40); i++) {
        LeaguePairList_Create(&set);
        for (j = 0; (u32)j < *(u32 *)(self + 0x3c); j++) {
            in.a = j;
            in.b = (*(s32 ***)(self + 4))[j][i];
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
        LeagueRoundList_Add((s32 *)(self + 0x10), &blk);
        LeaguePairList_Destroy(&set, -1);
    }
}

extern void *lbl_1_data_12C6F0[];
void *LeaguePairList_Create(void *);
void *LeaguePairList_CreateEnd(void *);
void *LeaguePairList_Create(void *arg0) {
    *(void **)arg0 = ((unsigned int *)lbl_1_data_12C6F0);
    LeaguePairList_CreateEnd((char *)arg0 + 4);
    *(int *)((char *)arg0 + 0x18) = 0;
    return arg0;
}

extern void *lbl_1_data_12C700[];
void LeaguePairList_InitLink(void *);
void *LeaguePairList_CreateEnd(void *arg0) {
    LeaguePairList_InitLink(arg0);
    *(void **)arg0 = ((unsigned char *)lbl_1_data_12C700);
    *(void **)((char *)arg0 + 8) = arg0;
    *(void **)((char *)arg0 + 4) = arg0;
    return arg0;
}

extern s32 lbl_1_data_12C718[];
void LeaguePairList_InitLink(void *arg0) {
    *(void **)arg0 = ((unsigned char *)lbl_1_data_12C718);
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
        *(void **)arg0 = ((unsigned int *)lbl_1_data_12C6F0);
        LeaguePairList_Clear(arg0);
        *(int *)((char *)arg0 + 8) = 0;
        *(int *)((char *)arg0 + 0xc) = 0;
        LeaguePairList_DestroyEnd((s32)((char *)arg0 + 4), -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
void LeaguePairList_RemoveLast(void *);
#pragma cplusplus on
struct D6A40_Del { virtual ~D6A40_Del(); };
#pragma cplusplus reset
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
    u8 *sentinel = (u8 *)list + 4;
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
    *(void **)((u8 *)node + 4) = *(void **)(arg0 + 8);
    *(void **)((u8 *)node + 8) = arg0 + 4;
    *(void **)(*(u8 **)(arg0 + 8) + 8) = node;
    *(void **)(arg0 + 8) = node;
    *(s32 *)(arg0 + 0x18) += 1;
}

#pragma cplusplus reset

void *LeaguePairList_CreateLink(void *arg0, const Pair3AB arg1) {
    LeaguePairList_InitLink(arg0);
    *(void **)arg0 = ((unsigned char *)lbl_1_data_12C700);
    *(Pair3AB *)((char *)arg0 + 0xc) = arg1;
    *(void **)((char *)arg0 + 8) = arg0;
    *(void **)((char *)arg0 + 4) = arg0;
    return arg0;
}

void LeaguePairList_InitPosition(int *, int);
void LeaguePairList_GetFirst(void *arg0, void *arg1) { LeaguePairList_InitPosition((int *)arg0, *(int *)((char *)arg1 + 0xc)); }

void LeaguePairList_InitPosition(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
extern "C" void *LeaguePairList_GetPairAtPosition(void *arg0) {
    return (*(Obj3AAEFC **)arg0)->vf14();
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
    *(void **)arg0 = (*(Obj4620C4 **)arg0)->vf10();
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
    for (; j < *(u32 *)(self + 0x44); j++) {
        for (LeagueRoundList_GetFirst(&it, (void *)(self + 0x10));
             (LeagueRoundList_GetEnd(&end, (void *)(self + 0x10)), LeagueRoundList_AreDifferent(&it, &end));
             LeagueRoundList_MoveNext(&it)) {
            for (k = 0; k < *(u32 *)(self + 0x48); k++) {
                LeagueRound_Copy(tmp, LeagueRoundList_GetEntry(&it));
                if (flag) LeagueRound_SwapSides((u32 *)tmp);
                LeagueRoundList_Add((s32 *)(self + 0x4c), (Blk24 *)tmp);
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
    return M2C_FIELD(arg0, s32 *, 8);
}

int LeaguePairList_GetPrevLink(int* arg0) { return arg0[1]; }

s32 LeaguePairList_GetNextLink(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8);
}

void *LeaguePairList_GetLinkValue(void *arg0) {
    return (char *)arg0 + 0xC;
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
    StandingsEntry_Set(League_GetState((void *)arg0) + arg0 * 4 + 0x1C, arg1, (u8)arg2);
}

void StandingsEntry_Set(void *arg0, s32 arg1, u8 arg2) {
    P3ABADC *p = arg0;
    p->a = arg1;
    p->b = arg2;
}

s32 League_GetStandingsEntry(s32 arg0) {
    return *(s32 *)(League_GetState((void *)arg0) + arg0 * 4 + 0x1C);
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
    return (int)(League_GetState(arg0) + 0x1C);
}

extern u8 LeagueSettings_GetSeriesLength(void *);
u8 *League_GetDayMatches(s32 arg0) {
    return League_GetState((void *)arg0) + arg0 * 0x54 + 0x40;
}

Unk3ABC14 League_GetMatch(s32 arg0, s32 arg1) {
    return *(Unk3ABC14 *)(((u8 *(*)(void))League_GetState)() + arg0 * 0x54 + arg1 * 0x1C + 0x40);
}

int League_GetGamesPerTeam(void *arg0) {
    return LeagueSettings_GetSeriesLength(League_GetSettings()) * (LeagueSettings_GetCycles(League_GetSettings()) * (((s32 (*)(void))League_GetTeamCount)() - 1));
}

void League_SetMagicNumber(s32 arg0) { u8 v = arg0; ((u8 *(*)(void))League_GetState)()[0x34] = v; }

u8 League_GetMagicNumber(void *arg0) {
    return League_GetState(arg0)[0x34];
}

void League_SetChampion(s32 arg0) { *(s32 *)(League_GetState((void *)arg0) + 0x38) = arg0; }

s32 League_GetChampion(void *arg0) { return *(s32 *)(League_GetState(arg0) + 0x38); }

void League_ClearChampion(void *arg0) { *(s32 *)(League_GetState(arg0) + 0x38) = 0x2c; }

void League_MarkChampionDecided(void *arg0) { League_GetState(arg0)[0x3c] = 1; }

s32 League_IsChampionDecided(void) {
    void *arg0;
    return League_GetState(arg0)[0x3C] != 0;
}

void League_ClearChampionDecided(void *arg0) { League_GetState(arg0)[0x3c] = 0; }

void League_SetDay(s32 arg0) {
    League_GetState((void *)arg0)[0x35] = arg0;
}

void League_AdvanceDay(void *arg0) {
    League_GetState(arg0)[0x35]++;
}

s32 League_GetDay(void) {
    void *arg0;
    return League_GetState(arg0)[0x35];
}

void League_SetDayCount(s32 arg0) {
    League_GetState((void *)arg0)[0x36] = arg0;
}

u8 League_GetDayCount(void *arg0) {
    return League_GetState(arg0)[0x36];
}

s32 League_IsSeasonOver(void) { return ((s32 (*)(void))League_GetDayCount)() <= League_GetDay(); }

s32 League_SetSkipDay(s32 arg0) {
    League_GetState((void *)arg0)[0x3664] = arg0;
}

u8 League_GetSkipDay(void *arg0) {
    return League_GetState(arg0)[0x3664];
}

void League_StartSkip(void) {
    void *arg0;
    League_GetState(arg0)[0x3665] = 1;
}

s32 League_IsSkipping(void) {
    void *arg0;
    return League_GetState(arg0)[0x3665] != 0;
}

void League_StopSkip(s32 arg0) { League_GetState((void *)arg0)[0x3665] = 0; }

void League_ClearPlayedMatches(void) {
    void *arg0;
    League_GetState(arg0)[0x37] = 0;
}

void League_MarkMatchPlayed(s32 arg0) {
    void *arg1;
    u8 *p = League_GetState(arg1);
    p[0x37] = p[0x37] | (1 << arg0);
}

int League_IsMatchPlayed(s32 arg0) {
    void *arg1;
    return (League_GetState(arg1)[0x37] & (1 << arg0)) != 0;
}


s32 League_GetMatchesPerDay(void);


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
