/* Functions from 0x0025E1B4 to 0x0027F338 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#pragma cplusplus on
struct VObjC0 {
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
    virtual void vfB8(); virtual void vfBC();
    virtual void vfC0(void *, int);
};
struct VDelObj { virtual ~VDelObj(); };
#pragma cplusplus reset
extern u16 VoiceSearchMenu_GetKeyAt(void *, int, int);
extern f32 gPitchSpins[];
extern void *Math_SetFourFloats(void *, f32, f32, f32, f32);
extern void Node_SetColor(void *, void *);

extern void *gFirstCommentator;
extern void *gSecondCommentator;
extern void Commentary_Reset(void *);
extern u8 lbl_1_data_65B1C[236];
extern void Pane_Destroy(void *, s32);
extern void Picture_Destroy(void *, s32);
extern void ListCursor_Destroy(void *, s32);
extern void MenuScreen_Destroy(void *, s32);
extern void Memory_Delete(void *);
void VoiceMenu_RestorePhrases(void);
extern s32 VoiceSearchMenu_CanScrollUp(u8 *);
extern void VoicePlayerMenu_RefreshCursor(void *);
extern void VoicePlayerMenu_BuildPanels(void *);
extern void VoicePlayerMenu_DrawVoice(void *);
extern void Screen_AddHelpButton(void *, s32, s32);
extern s32 lbl_1_data_65D90;
extern void *VoiceSearchMenu_GetCursorIndex(u8 *);
extern void VoiceSearchMenu_GetCursorKey(void);
extern u32 Rotation_GetPitcher(void *, s32);
extern u32 Player_GetId(void *);
extern s32 Commentary_GetPitcher(void);
extern u32 Player_GetSeasonHittingStreak(u16);
extern s32 CommentaryFacts_IsSpringGame(void *);
extern s32 CommentaryFacts_IsAllStarGame(void *);
extern void *Engine_GetFiles(void);
extern u8 edgeFile_27A51C[8];
extern void FileLoader_ReleaseList(void *, void *);
extern void Screen_DetachNode(void *);
extern void ScreenBase_Release(void *);
extern int FileLoader_Request(void *, int);
extern int FileLoader_IsLoaded(void *, int);
extern void Task_Init(void *);
extern void CommentaryTask_Reset(void *);
extern s32 CommentaryTask_ResolveScript(void *, s32);
extern s32 gCommentaryScripts[];
extern u8 lbl_1_data_65990[];
extern s32 Math_ClampBetween(s32, s32, s32);
extern void Text_SetLineSpacing(void *);
extern s32 Voice_GetPlayerNameText(s32);
extern s16 Voice_GetLetterStart();
extern s32 Layout_GetWidth(void);
extern void *MessageWindow_New(void *, s32, s32);
extern void Pane_SetPosXY(void *, f32, f32);
extern void MessageWindow_SetText(void *, void *, s32);
extern f32 lbl_1_rodata_21FBC;
extern f32 lbl_1_rodata_210F0;
extern f32 lbl_1_rodata_210F8;
extern f64 lbl_1_rodata_21100;
extern f32 lbl_1_rodata_210F4;
extern f32 lbl_1_rodata_21108;
extern f32 lbl_1_rodata_2110C;
extern f32 lbl_1_rodata_2111C;
extern f32 lbl_1_rodata_21120;
extern s32 Pitch_CalcSpeedKept();
u32 VoiceLetterMenu_CountNames(void);
u32 VoiceLetterMenu_CanScrollDown(u8 *);
extern s32 Pitch_GetStrength(s32);
extern u8 Player_GetOwnPitchType(void *);
extern s8 Player_GetOwnPitchDrop(void *);
void *VoiceLetterMenu_GetCursorIndex(u8 *);
void VoiceLetterMenu_GetCursorKey(void);
s32 VoiceLetterMenu_CanScrollUp(void *);
s8 VoiceLetterMenu_GetCursorLetter(void *);
extern u8 keyIndex2722[];
typedef struct { u8 pad[0x40]; void (*f40)(void *, s32); } VT27386C;
typedef struct { VT27386C *vt; } Obj27386C;
extern s8 Player_GetOwnPitchSpeedCut(void *);
extern f32 curveDivisor[];
extern f32 pitchDivisor[];
typedef struct { s32 w[29]; } Blob27E8F4;
typedef struct { s32 a, b, c; } Unk12_25E;
typedef struct { Unk12_25E e[19]; } Tbl26EB54;
extern const Tbl26EB54 gCommentaryIdleTalk;
typedef struct { s32 a[2]; } Pair2710D4;
extern void VoiceTeamMenu_RefreshPage(void *);
extern void *Screen_GetLayer(void *, s32);
extern void Screen_AttachNode(void *, void *);
extern void Pane_SetRoot(void *, s32);
extern void Picture_Load(void *, s32, s32);
extern s32 lbl_1_data_65C0C;
extern s32 lbl_1_data_65C08;
typedef struct VT2764F0 { u8 pad[0xF8]; void (*vf)(void *, void *, void *); } VT2764F0;
typedef struct Obj2764F0 { VT2764F0 *vt; } Obj2764F0;
typedef struct { u8 pad[0x10]; void (*f10)(void *, s32); } VT272908;
typedef struct { VT272908 *vt; } Obj272908;
extern void *Picture_ResolveData(s32, s32);
extern void YesNoWindow_SetPicture(void *, void *, s32, s32);
extern void __ptmf_scall(void *, s32);
extern void *Scene_CreateManager(void);
extern void Scene_RequestChange(void *, s32);
extern void *Panel_Create(void *, s32);
extern u8 lbl_1_data_65408[];
extern u8 lbl_1_data_65414[];
extern u8 lbl_1_data_65440[];
void *TalkLogList_CreateLink(void *, void *);
extern void fn_1_17308(void *);
extern void Screen_SetState(void *, s32);
typedef struct { u32 w[12]; } Blk30_264C;
extern u8 *gAtBat;
extern const f32 lbl_1_rodata_211C8[];
extern f32 lbl_1_rodata_212D0;
extern void *AtBatScene_Get(void);
extern f32 PitcherAnim_GetReleaseFrame(void *);
extern void *PlateGroup_GetPitcherAnim(void *);
extern f32 Anim_GetControllerFrame(void *);
void *AtBatScene_GetPlateGroup(void *);
extern void *fn_1_235EE4(void *);
extern u16 Pitch_GetSlotStrength(s32);
extern void AtBatScene_ScaleModel(void *, void *);
extern void Node3D_SetChanged(void *, s32);
extern f32 lbl_1_rodata_21858;
extern void Memory_Delete(void*);
extern u8 *gGameState;
typedef struct { u8 b0; s8 b1; s8 b2; s8 pad3; f32 f4; f32 f8; u8 pad[0x14]; } Rodata20BA8Entry;
extern Rodata20BA8Entry pitchTypes[];
extern f32 lbl_1_rodata_210E8;
extern f32 lbl_1_rodata_210EC;
f32 Pitch_GetTypeBreakX(s32 i);
extern void *ModeMatch_Get(void);
extern void Math_ClearVec4(void *);
s32 fn_1_268A50(void *arg0);
int League_IsSeasonKind(void);
extern s32 Commentary_GetFirstTeam(void);
extern u32 TeamRecord_GetGamesPlayed(s32);
extern s32 League_GetDay(void);
extern s32 League_IsSeasonOver(void);
s32 CommentaryFacts_IsSeasonMode(void *);
s32 CommentaryFacts_IsLeagueMode(void *);
s32 CommentaryFacts_IsExhibitionMode(void *);
u32 Player_GetCareerWins(void *);
u32 Player_GetSeasonPitchingGames(u16);
extern void *SeasonMatch_GetDivisionClincher(void *, void *);
s32 CommentaryFacts_IsSuccessMode(void *);
s32 CommentaryFacts_IsLifeMode(void *);
s32 CommentaryFacts_IsInterleagueGame(void *);
s32 CommentaryFacts_WonAward(void *, void *, s32);
s32 MonthlyAward_IsRookieWinner(s32, s32, void *);
u8 *Record_GetSeasonPitching(s32, s32);
s32 Record_IsActive(void);
extern int Season_IsAllStarGame(void);
extern u8 *Commentary_GetBattingTeam(void);
u8 *Commentary_GetFieldingTeam(void);
s32 Season_GetRivalry(u8, u8);
void *Season_GetCalendar(void);
s32 Season_IsInPeriod(void *, s32, s32);
s32 fn_1_26B92C(void *);
s32 Season_IsPostseason(void *);
void TalkLogList_InitLink(void *);
extern void *lbl_1_data_6DBE8[];
extern s32 lbl_1_data_6DC00[];
extern void *lbl_1_data_6DBDC[];
void TalkLogLine_Clear(void *);
void TalkLogList_ClearLinks(void *);
s32 CommentaryFacts_IsStatLeader(void *, void *, s32, void *);
s32 CommentaryFacts_IsMajorsStatLeader(void *, void *, s32, void *);
u32 CommentaryFacts_GetRankedValue(void *, void *, s32, s32);
u16 VoiceLetterMenu_GetKeyAt(void *arg0, int arg1, int arg2);
extern f32 lbl_1_rodata_21A58[];
extern f32 lbl_1_rodata_21A5C;
extern u16 Stadium_GetRightFieldDistance(void *, s32);
extern void LeaderSnapshot_Close(void *);
extern void LeaderSnapshot_GetOrCreate(void);
extern f32 lbl_1_rodata_21A68;
extern f32 lbl_1_rodata_21A6C;
extern f32 lbl_1_rodata_21A70;
extern f32 lbl_1_rodata_21A74;
extern f32 lbl_1_rodata_21A80;
extern f32 lbl_1_rodata_21A84;
extern s32 fn_1_295A40(void *, s32);
extern f32 lbl_1_rodata_20A08;
extern f32 lbl_1_rodata_20A0C;
extern f32 lbl_1_rodata_20A10;
extern void Panel_SetOuterWidth(void *, f32);
extern s32 Panel_Init(void *);
extern void Panel_Destroy(void *, int);
extern void Pane_SetY(void *, f32);
extern u8 lbl_1_data_65440[96];
typedef struct Vt25ED { u8 pad0[0x3C]; void (*f3C)(void *, f32, f32); void (*f40)(void *); void (*f44)(void *, f32); } Vt25ED;
typedef struct Ob25ED { Vt25ED *vt; } Ob25ED;
typedef struct Hd25ED { u8 pad0[0x158]; Ob25ED *o158; } Hd25ED;
extern u8 *gMatch;
extern u8 **lbl_1_bss_12068;
extern u32 Schedule_CountSeriesGames(u8, u8);
extern u8 *League_GetSettings(void);
extern void Math_SetVec4(f32 *, f32, f32, f32);
extern f32 Vec_GetAngle(f32 *, f32 *);
extern s32 CommentaryFacts_IsRegularSeasonGame(void *);
extern s32 StatKind_GetCurrentValue(s32, s32);
extern u16 Player_GetSeasonWins(u16 arg0);
u8 *CommentaryFacts_FindPitcher(int, u8 *);
s32 CommentaryFacts_IsStatLeader(void *, void *, s32, void *);
s32 CommentaryFacts_IsTiedForStatLead(void *, void *, s32, void *);
s32 LeaderSnapshot_Get();
s32 LeaderSnapshot_GetRankedValue();
extern s32 CommentaryFacts_GetProYears(void *, void *);
extern void *TeamRecord_GetWins(u8);
extern void *LeagueTeam_GetWins(u8);
typedef struct {
    s32 unk0;
    s32 unk4;
} D7CF0_Pair;
typedef struct DCF0Node DCF0Node;
typedef struct { char pad[8]; void (*dtor)(DCF0Node *, int); } DCF0VT;
struct DCF0Node { DCF0VT *vt; DCF0Node *next; DCF0Node *prev; };
#pragma cplusplus on
struct DCF0Obj {
    virtual void vf08(int);
    DCF0Obj *next;
    DCF0Obj *prev;
};
#pragma cplusplus reset

extern u8 lbl_1_data_65398[80];
extern void *Memory_New(u32);
extern void VoiceSearchMenu_FindFirstMatch(void *);
extern u32 Voice_CountPlayerNames(void);
extern void *VoiceLetterMenu_Create(void *, s32, s32);
extern void Pane_Create(void *);
extern void Picture_Create(void *);
extern void MenuScreen_Create(void *);
extern void ListCursor_Create(void *);
void VoiceMenu_LowerPhrases(void);
extern u8 lbl_1_data_65B1C[];
extern void Picture_Destroy(void *, s32);
extern void Pane_Destroy(void *, s32);
extern s32 Font_GetLetterWidth();
#pragma cplusplus on
struct Obj25E1B4 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
};
struct VObj27E198 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(int);
};
struct VObj27E5B4 {
    virtual void vf08(); virtual void *vf0C(); virtual void *vf10(); virtual void *vf14();
};
extern "C" void Screen_AttachNode(void *, void *);
extern "C" void *BatterStatsPanel_Create(void *);

struct VObj25E364 { virtual void vf08(int); };

struct P25E {
    char pad0[0x38];
    void (P25E::*m38)(int);
    s32 f44;
    s32 f48;
};
typedef void (P25E::*P25EFn)(int);

extern "C" void UpdateTask_Create(void *);
extern "C" void *Task_Start(void *, void *, int);
extern "C" void MainFlowTask_SetStep(P25E *self, const P25EFn &fn, s32 arg2);
extern "C" void *MainFlowTask_Create(void *arg0);
extern u8 lbl_1_data_653E0[];
extern u8 lbl_1_data_65420[];
extern s32 lbl_1_bss_EA38[2];

extern "C" u32 __cvt_fp2unsigned(f32);
extern "C" u32 Random_Next(void);

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

void* SeasonMatch_GetChampionClincher(void);
void *VoiceChoiceList_CreateBase(void *);
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);
s32 Sound_CheckPlaying(void *, s32);
void Sound_PlayEffect_8002047C(void *, s32);
s32 VoicePreview_GetSound();
extern s32 gVoiceMenuCount[2];
typedef struct {
    u8 f80 : 1;
    u8 f40 : 1;
    u8 f20 : 1;
    u8 f10 : 1;
    u8 rest : 4;
} Flags29C;
extern int WindowLineList_GetSize(int *);
extern u32 TalkLogList_GetCount(void *);
extern void *TalkLogIter_MovePrev(void *);
extern void *TalkLogIter_Get(void *);
extern void TalkLog_SetVisible(void *, int);
extern void TalkLog_UpdateInput(void *);
extern void TextWindow_SetRunning(void *, int);
extern void fn_1_32EB0(void *);
void *PlayerPointerList_CreateBase(void *);

#pragma cplusplus on
struct Unk274718V {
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
};
#pragma cplusplus reset

typedef struct Unk274718VTable {
    u8 pad0[0xE4];
    void (*unkE4)(void *);
} Unk274718VTable;

typedef struct Unk274718 {
    Unk274718VTable *vtable;
} Unk274718;

typedef struct Unk27EF90 {
    u8 pad0[0x38];
    void *unk38;
    u8 pad3C[4];
    u8 list[0x88];
    u8 pool[0x128];
    struct VDelObj *icons[0x28];
    s32 unk290;
    s32 unk294;
    f32 unk298;
    u8 flag80 : 1;
    u8 flag40 : 1;
    u8 flag20 : 1;
    u8 flag10 : 1;
    u8 rest : 4;
} Unk27EF90;
extern void Season_GetClubId(void*);
void* Player_GetSeasonStatsById(void);
extern u32 SeasonPitching_GetGames(void*);
void* RemoteShake_Get(void);
extern void* gRemoteShake[];
extern s32 lbl_1_bss_EA38[2];
extern void UpdateTask_Destroy(void *, int);
extern void UpdateTask_OnMessage(void *, void *);

#pragma cplusplus on
struct Pmf25EA {
    char pad0[0x38];
    void (Pmf25EA::*m38)(int);
};

extern void __ptmf_scall(void *, s32);
extern void *Scene_CreateManager(void);
extern void Scene_RequestChange(void *, s32);
extern void *Panel_Create(void *, s32);
extern u8 lbl_1_data_65408[];
extern u8 lbl_1_data_65414[];
extern u8 lbl_1_data_65440[];
struct Cls25EB {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual s32 vf58();
};

extern "C" s32 Memory_NewInHeap(s32, s32);
extern "C" void *Label_Add(void *, void *, void *);
extern const f32 lbl_1_rodata_20A14;
extern const f32 lbl_1_rodata_20A18;

struct VObj25EC40 {
    virtual void vf08(s32);
};
struct Cls25ED {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38();
    virtual void vf3C(f32, f32);
    virtual void vf40();
    virtual void vf44(f32);
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual s32 vf58();
};
struct Hdr25ED { char pad0[0x158]; Cls25ED *o158; };

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern s8 Player_GetOwnPitchSideBreak(void *);
extern s32 abs(s32);
extern u32 Math_ClampUnsigned(u32, u32, u32);
extern u8 pitchLevels[];

#pragma dont_inline on
#pragma fp_contract off

#pragma fp_contract on
#pragma dont_inline reset

extern u32 Player_GetPitchType(void *, u8);
extern f32 Pitch_CalcBreakX(s32);
extern u32 Pitch_GetBreakMultiplier(u32, u32);
extern f32 Pitch_CalcPlateSpeed(f32);
extern f32 Pitch_ScaleFlightTime(f32, f32);
void Pitch_SelectSlot(u32 buttons);
void Pitch_SelectFastball(void);
extern s32 fn_1_952A4();
extern const f32 lbl_1_rodata_21184;
extern const f64 lbl_1_rodata_211B8;
extern u8 lbl_1_rodata_211E8[];
#pragma dont_inline on
#pragma fp_contract off

#pragma fp_contract on
#pragma dont_inline reset

extern f32 Pitch_CalcBreakY(u32);

extern const u32 lbl_1_rodata_211D8[4];

/* 0 or 1 from the byte at gMatch+0x19, inverted when gAtBat+0x375D8 is 1. */
static inline s32 SelectedVariant(void) {
    s32 variant = gMatch[0x19] != 0;
    if (gAtBat[0x375D8] == 1) {
        variant ^= 1;
    }
    return variant;
}

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset
extern void Pitch_UpdateLateRelease(void);
extern void RemoteShake_CountStrong(void *, u8, s32);
extern void RemoteShake_CountWeak(void *, u8, s32);
extern void Sound_PlayForBatter(s32);

extern s32 Player_HasGyroballTrait(void *);
extern s32 Player_HasNaturalCutTrait(void *);
extern u8 Rand_TestChance(f32);
extern void Pitch_RollArrivalPoint(void);
extern void Pitcher_SpendStamina(void);

extern f32 lbl_1_rodata_21854;
extern void SceneObject_SetShape(void *, s32, s32);
extern void Bat_ShowCursor(void *);
extern void AtBatScene_HideBuntMark(void *);
void Bat_SetContactCursor(void *arg0);
void Bat_SetPowerCursor(void *arg0);
void Bat_SetCursorSize(u8 *arg0, f32 arg1);

extern f32 Pitch_CalcSpeed(u8);

#pragma use_lmw_stmw on
typedef struct { u8 pad[0x37836]; s16 v[15]; u8 b37854; u8 pad2[0x62]; u8 b378b7; } S262EFC;

#pragma use_lmw_stmw reset


#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
class V263638 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
};

#pragma cplusplus reset

#pragma cplusplus on
extern "C" s8 Player_HasSameDeliveryTrait(void *);
extern "C" f32 Math_GetAbsoluteFloat(f32);
extern "C" void Node_SetAlpha(void *, f32);
extern "C" void Pitch_MoveArrivalMark(void *);
extern "C" const f32 lbl_1_rodata_21880;
extern "C" const f32 lbl_1_rodata_21850;

#pragma cplusplus reset

extern void AtBatScene_ScaleModel(void *, void *);
extern void Node3D_SetChanged(void *, s32);
extern f32 lbl_1_rodata_21858;
extern void Memory_Delete(void*);
#pragma cplusplus on
class V263B48 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
};
extern "C" {
#pragma cplusplus on

#pragma cplusplus reset
}
#pragma cplusplus reset

#pragma use_lmw_stmw on
typedef struct { u8 pad0[0x37936]; s16 w[13]; u8 sel; u8 pad37951[0x37960 - 0x37951]; u8 done; } G265010;

#pragma use_lmw_stmw reset
#pragma function_align 4
#pragma push
#pragma dont_inline off
#pragma inline_depth(8)
typedef struct { u8 a, b, c, d[13]; } E265184;
typedef struct { E265184 e[300]; s32 n; } H265184;
extern u32 Player_GetPitchType(void *, u8);
static inline E265184 *get265184(H265184 *h, s32 k) {
    if (k >= 0 && k <= h->n) return &h->e[h->n - k];
    return 0;
}

#pragma pop
#pragma function_align reset



extern const f32 sChance[];
#pragma peephole off

#pragma peephole reset

extern u16 Stadium_GetLeftFieldDistance(void *, s32);

#pragma inline_depth (smart)

s32 Season_IsSpringGame(void);

s32 Season_IsInterleagueGame(u8, u8);

#pragma inline_depth (smart)

extern int Season_IsWorldSeriesGame(void);

extern int Season_IsFirstRoundGame(void);

extern int Season_IsChampionshipGame(void);

extern int Season_IsEventDay(void *, int, int);

s32 CommentaryFacts_GetTeamLeague(void *, u8 *);

extern u8 Player_GetArmStrength(void *);

s32 Leaders_IsPlayerIn(s32, s32, void *);

extern f32 lbl_1_rodata_21A78;

extern f32 lbl_1_rodata_21A7C;

u8 LeagueSettings_GetSeriesLength(u8 *arg0);

s32 Awards_IsWinner(s32, s32, void *);
s32 Schedule_CountSeriesWins(u8);
s32 Season_GetSeriesGamesPlayed(void);
s32 League_GetMatchIndex(void);
s32 League_GetDay(void);
s32 League_GetSeriesGameNumber(s32, s32);
s32 CommentaryFacts_IsSeasonMode(void *);
s32 CommentaryFacts_IsLeagueMode(void *);
s32 CommentaryFacts_IsLifeMode(void *);
s32 CommentaryFacts_IsRegularSeasonGame(void *);
s32 CommentaryFacts_WonAward(void *, void *, s32);
s32 CommentaryFacts_WonTitle(void *, void *, s32);

s32 CommentaryFacts_WonAward(void *, void *, s32);
s32 Awards_IsWinner(s32, s32, void *);
s32 Schedule_CountSeriesWins(u8);
s32 Season_GetSeriesGamesPlayed(void);
s32 League_GetMatchIndex(void);
s32 League_GetDay(void);
s32 League_GetSeriesGameNumber(s32, s32);
s32 CommentaryFacts_IsSeasonMode(void *);
s32 CommentaryFacts_IsLifeMode(void *);
s32 fn_1_60B3EC(s32, void *);
s32 Leaders_IsPlayerIn(s32, s32, void *);
#pragma dont_inline on

#pragma dont_inline reset

extern void LeaderSnapshot_SortCategory();
extern u16 LeaderSnapshot_GetRankedPlayer();
#pragma use_lmw_stmw on

extern s32 LeaderSnapshot_FindPlayerRank();

#pragma use_lmw_stmw reset

extern s32 StatKind_GetSeasonValue(s32, void *);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

s32 CommentaryFacts_IsStatLeader(void *, void *, s32, void *);
s32 CommentaryFacts_IsSeasonMode(void *);
s32 CommentaryFacts_IsLifeMode(void *);

s32 CommentaryFacts_WonHomeRunTitle(void *, void *);

#pragma dont_inline on

#pragma dont_inline reset

typedef struct L26A_Ent { u32 p0; u32 p1; s32 v[2]; s32 pad:25; s32 sel:3; s32 rest:4; } L26A_Ent;
extern L26A_Ent *Postseason_GetSeriesOfYear(u8, s32);

s32 CommentaryFacts_IsSeasonMode(void *);
s32 CommentaryFacts_IsLifeMode(void *);
extern s32 Team_GetLeague(u8);
extern s32 Team_GetDivision(u8);

s32 MonthlyAward_IsWinner(s32, s32, s32, s32);
#pragma use_lmw_stmw on

s32 MonthlyAward_IsWinner(s32, s32, s32, s32);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

s32 CommentaryFacts_WonPitcherOfMonth();
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

s32 CommentaryFacts_IsStatLeader(void *, void *, s32, void *);
s32 CommentaryFacts_IsSeasonMode(void *);
s32 CommentaryFacts_IsLeagueMode(void *);
s32 CommentaryFacts_IsLifeMode(void *);
s32 Player_GetSeasonSaves(u16);
s32 fn_1_60B3E4(s32, void *);

s32 CommentaryFacts_IsMajorsStatLeader(void *, void *, s32, void *);

s32 CommentaryFacts_IsTiedForStatLead(void *, void *, s32, void *);

s32 CommentaryFacts_IsTiedForMajorsStatLead(void *, void *, s32, void *);

s32 CommentaryFacts_GetStatRank(void *, void *, s32, void *);

#pragma dont_inline on

#pragma dont_inline reset

extern s32 Postseason_GetQualifierNow(s32);
extern void *SeasonMatch_GetFirstRoundClincher(void *);
extern void *SeasonMatch_GetPennantClincher(void *);
extern s32 TeamHistory_CountWorldSeriesRun(u8);
extern s32 TeamHistory_GetLastWorldSeries(u8);
extern s32 Season_GetYear(void *);

u8 fn_1_188E68(u8 *);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern s32 TeamHistory_CountPennantRun(u8);

extern s32 TeamHistory_GetLastPennant(u8);

extern s32 TeamHistory_CountChampionshipRun(u8);

extern s32 TeamHistory_GetLastChampionship(u8);

extern s32 *Standings_GetLeagueRow(u8, s32);
extern s32 Standings_HasMagicNumber(s32, s32);
extern u8 Standings_GetMagicNumber(s32, s32);
extern s32 League_GetTeamPlace(s32);
extern s32 League_GetMagicNumber(void);

extern s32 TeamHistory_CountPostseasonRun(u8);

extern s32 TeamHistory_GetLastPostseason(u8);

#pragma use_lmw_stmw on
#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma use_lmw_stmw reset

extern s32 CommentaryFacts_GetDivisionPlace(void *, void *);
extern f32 TeamRecord_CalcGamesBehind(s32, s32);
extern f32 lbl_1_rodata_21A8C;

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern void *TeamRecord_GetLosses(u8);
extern void *LeagueTeam_GetLosses(u8);

extern void* Team_GetVoiceNumber(void*);

extern f32 fn_1_189A8C(int);
extern f32 fn_1_189AF0(int);
extern f32 Commentary_GetLandingX(void);
extern f32 fn_1_18AC10(void);

#pragma optimize_for_size on

#pragma optimize_for_size reset

extern u8 Trait_IsWalkOffHitActive(void);
extern u8 Trait_IsWalkOffHomeRunActive(void);

extern u16 Player_GetSeasonWins(u16 arg0);

extern s32 Player_GetPitchSpeed(void *);
extern u16 MatchMember_GetId();
extern s32 StatKind_GetCurrentValue(s32, s32);

unsigned int Player_GetSeasonWinningHits();

extern int Player_GetProYears(void *);
extern int Season_IsRegularSeasonDay(void);
extern int Season_IsAllStarGame(void);
extern int League_IsSeasonKind(void);
extern int Commentary_GetBatterSlot(void);
extern u8 *Commentary_GetBattingTeam(void);
#pragma optimize_for_size on

#pragma optimize_for_size reset

unsigned int SeasonStats_GetWinningHits(unsigned int* arg0);

#pragma dont_inline on

#pragma dont_inline reset

extern u16 CommentaryFacts_GetWinningHomeRuns(void *, int);
unsigned int Player_GetSeasonWinningHomeRuns(int arg0);
unsigned int Player_GetSeasonLeadOffHomeRuns(int arg0);
unsigned int Player_GetSeasonPinchHomeRuns(int arg0);

#pragma dont_inline on

unsigned int SeasonStats_GetWinningHomeRuns(unsigned int* arg0);

#pragma dont_inline on

unsigned int SeasonStats_GetLeadOffHomeRuns(unsigned int* arg0);

#pragma dont_inline reset

unsigned int SeasonStats_GetPinchHomeRuns(unsigned int* arg0);

u16 CommentaryFacts_GetGrandSlams(void *arg0, u16 *arg1);
unsigned int Player_GetSeasonGrandSlams(void);

unsigned int SeasonStats_GetGrandSlams(unsigned int* arg0);

extern void *Commentary_GetWinningTeam(void);
extern void *Commentary_GetLosingTeam(void);
extern s32 fn_1_188648(s32);

s32 WeeklyAward_WonLastWeek(s32);

#pragma push
#pragma use_lmw_stmw on

#pragma pop

extern s32 CommentaryFacts_WonRookieOfMonth(void *, s32, s32, s32);

void* Player_GetCareerStats(void);
extern u32 CareerPitching_GetWins(u32*);

u32 Player_GetCareerStrikeouts(void *);

extern void *gCommentaryTask[];
extern void FileLoader_Release(void *, s32);
extern void Task_Destroy(void *, s32);

void* CommentaryTask_Get(void);
extern void* gCommentaryTask[];

extern void *CommentaryTask_Create(void *);
extern void *Commentary_New(void *, s32);
extern void *Task_Start(void *, void *, int);

#pragma global_optimizer off

#pragma global_optimizer reset

typedef struct { u8 pad[0x38]; s32 items[8]; u32 count; } Q26CC20;

extern int FileLoader_Request(void *, int);
extern int FileLoader_IsLoaded(void *, int);
extern void Task_Init(void *);
extern void CommentaryTask_Reset(void *);
extern s32 CommentaryTask_ResolveScript(void *, s32);
extern s32 gCommentaryScripts[];
extern u8 lbl_1_data_65990[];

s32 fn_1_B84E0(void *);
void CommentaryTask_RunEvents(u8 *arg0);

extern void *gFirstCommentator;
extern void *gSecondCommentator;
extern void Commentary_CountBallPastOutfielder(void *);
extern void Commentary_ResetSide(void *);
extern void Commentary_CancelQueue(void *);
extern void CommentaryTask_ClearEvents(void *);
extern void fn_1_188880(void *, void *);

void *Commentary_GetTeamNameLine(u8 *arg0);
extern void Commentary_CopyTeamName(void *, void *);
extern u32 Commentary_GetKeptName(void *, u32);
extern void Commentary_AddVoiceName(void *, u32);
extern void *fn_1_188724(void *);
extern void fn_1_18872C(void *, void *);

extern void Commentary_ResetPlay(void *);

extern void Commentary_NoteInjuryEnd(void *);

extern void Commentary_StopTalking(void *);

extern void Commentary_SetFirstBaseRounded(void *);

extern void Commentary_SetThirdBaseRounded(void *);

extern void Commentary_SetSecondBaseRounded(void *);

extern void Commentary_ResetFormationNotes(void *);

extern void Commentary_UpdateBigMoment(void *);

extern void Commentary_ResetBatter(void *);

void fn_1_26E5F0(void *arg0, s32 arg1);

extern void Commentary_NoteMenBeforeChange(void *);

extern void Commentary_SetBigMoment(void *);

extern void Commentary_ClearBigMoment(void *);

extern void Commentary_AskReset(void *);

extern s32 Commentary_NeedsReset(u8 *);

void Commentary_KeepFielderPlace(void *arg0, s32 arg1);

extern void CommentaryTask_AddEvent(void *, int);

extern s32 Rand_RangeFromMatch(s32);
#pragma function_align 4

#pragma function_align reset

extern void Commentary_CountStepOffs(void *);

extern void Commentary_UpdateFormationNotes(void *);

extern void Commentary_NoteHomeRunDistance(void *);

extern void MenuScreen_Build(void *);
extern void *fn_1_CC724(void *);
extern void Screen_AddHelpItem(void *, s32);
extern void Screen_AddHelpButtonPicture(void *, s32, s32);
extern void Screen_AddHelpLabel(void *, s32, s32, s32);
extern void Screen_Update(void *);
extern void VoiceSearchMenu_BuildParts(void *);
extern void VoiceSearchMenu_DrawCurrentName(void *);
extern void VoiceSearchMenu_UpdateButtons(void *);
extern void VoiceSearchMenu_UpdateList(void *);
extern void VoiceSearchMenu_UpdateKeys(void *);
extern void VoiceSearchMenu_ConfirmTyped(void *);
extern void VoiceSearchMenu_ConfirmChoice(void *);
extern void VoiceSearchMenu_WaitNotFound(void *);
extern s32 s_help_27064C;

extern void* gVoiceMenuHelpTexts[68];

void *Memory_New(u32);
void *VoiceSearchMenu_Create(void *, s32, s32);
void *Task_Start(void *, void *, int);

extern u8 lbl_1_data_65A08[];
extern void __construct_array(void *, void *, void *, s32, s32);
void *VoicePreview_Create(void *arg0);

extern unsigned int lbl_1_data_65AE4[3];

extern void Memory_Delete(void *);

extern u8 lbl_1_data_65A08[];

extern void MenuScreen_Init();
#pragma cplusplus on
struct VObj2777 { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };
#pragma cplusplus reset
extern s32 Player_IsUsed(void *);
extern s32 Player_GetVoiceKey(void *);
void VoiceChoice_Clear(void *arg0);
int PlayerPointerList_Add(void *arg0, s32 *arg1);
int VoiceChoiceList_Add(void *arg0, void *arg1);

void VoiceSearchMenu_RefreshStep(void *);
void MenuScreen_Refresh(void *);

#pragma cplusplus on

#pragma cplusplus reset

s32 Input_IsUpPressed(s32);
s32 Input_IsDownPressed(s32);
s32 Input_IsAcceptPressed(s32);
s32 Input_IsCancelPressed(s32);
s32 Input_IsNextTabPressed(s32);
s32 Input_IsPreviousTabPressed(s32);
s32 VoicePreview_ChooseMain(void *);
s32 VoicePreview_ChooseColor(void *);
void VoicePreview_Reset(void *);
u16 VoiceSearchMenu_GetFirstMatch(void *);
s32 Voice_GetGeneralNameKey(void *);
void VoiceSearchMenu_AskChoice(u8 *);
void VoiceSearchMenu_PlayChoice(u8 *);
s32 VoiceSearchMenu_MoveUp(u8 *);
s32 VoiceSearchMenu_MoveDown(u8 *);

#pragma cplusplus on
extern "C" void VoiceSearchMenu_PlayTyped(u8 *obj);
#pragma cplusplus reset
void VoiceSearchMenu_TypeKey(void *obj);
void VoiceSearchMenu_EraseLetter(void *obj);
int VoiceSearchMenu_IsFieldEmpty(void *__restrict obj);
void ListCursor_SetIndex(void *list, s32 idx);
s32 VoiceSearchMenu_MoveKeyCursor(u8 *obj, s32 dx, s32 dy);
s32 Input_IsRightPressed(s32 pad);
s32 Input_IsLeftPressed(s32 pad);

extern u32 VoiceSearchMenu_CanScrollDown(u8 *);
extern s32 VoiceSearchMenu_CountMatches(u8 *);

extern s32 YesNoWindow_IsWaiting(void *);
extern s32 YesNoWindow_ReadAnswer(void *);
extern void *Voice_GetNameText(s32);
extern void StretchFrame_SetStill(void *, s32);
#pragma cplusplus on
struct VObj270154 {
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
    virtual s32 vfB8(s32);
    virtual s32 vfBC(); virtual void vfC0(); virtual void vfC4(); virtual void vfC8();
    virtual void vfCC(); virtual void vfD0(); virtual void vfD4(); virtual void vfD8();
    virtual void vfDC(); virtual void vfE0(); virtual void vfE4(); virtual void vfE8();
    virtual void vfEC(); virtual void vfF0();
};
struct VObj27386C {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(int);
};
struct VObj270154b {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(void *);
};

struct VObjC270 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual s32 vf3C();
};

extern "C" u16 VoiceSearchMenu_GetLastMatch(void *);
extern "C" u16 VoiceSearchMenu_GetFirstMatch(void *);
extern "C" s32 Voice_GetGeneralNameKey(void *);

extern "C" s32 Window_IsMoving(void *);
extern "C" void MessageWindow_Open(void *, s32, s32);
extern "C" void YesNoWindow_Open(void *, s32, s32);
extern "C" s32 VoiceSearchMenu_FindTypedName(u8 *, s32 *);
extern "C" s32 Voice_IsSet(s32);
extern "C" void VoicePreview_Play(void *, s32);

extern "C" void VoiceLetterMenu_RefreshStep(void *);
extern "C" void *VoiceLetterMenu_GetCursorIndex(u8 *);
extern "C" s32 Voice_GetPlayerNameText(s32);

extern "C" void *Voice_GetGeneralNameText(s32 arg0);
#pragma opt_loop_invariants off
#pragma legacy_struct_alignment on
#pragma use_lmw_stmw on
struct Line270F6C {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void setText(const u16 *text);
};
struct List270F6C {
    u8 pad0[0x2948];
    s32 ready;
    u8 pad294C[0x370C - 0x294C];
    s32 cursor;
    u8 pad3710[4];
    s32 count;
    Line270F6C *line[8];
};
/* fills the eight lines of the list on screen */

#pragma use_lmw_stmw reset
#pragma legacy_struct_alignment reset
#pragma opt_loop_invariants reset


typedef struct { u16 a[2]; } Pair272E88;
extern u16 noText2722[2];
extern s32 lbl_1_rodata_21F68[2];

#pragma cplusplus reset
s32 Season_IsSpringGame(void);
s32 Season_IsInterleagueGame(u8, u8);











extern void *Screen_CreatePanel(void *, s32);
extern const f32 s_row1_27064C[];
#pragma cplusplus on
struct VObj2718 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(int);
    virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20();
    virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30();
    virtual void vf34(); virtual void vf38(); virtual void vf3C(f32, f32);
};
extern "C" void Layout_LoadPoint(void *, s32, s32);
extern "C" void *YesNoWindow_Add(void *, s32, s32, s32, s32);
extern "C" void fn_1_4C488(void *, s32);
extern "C" void YesNoWindow_SetPictureFromFile(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
extern "C" void YesNoWindow_SetBoxSize(void *arg0, s32 arg1, s32 arg2);
extern "C" void Screen_SetNodePos(void *, f32, f32);
extern "C" void YesNoWindow_SetKeepsOpen(u8 *arg0, u8 arg1);

#pragma cplusplus reset

void* VoiceSearchMenu_GetCursorIndex();
extern s32 Voice_GetGeneralNameKey(void*);

void MessageWindow_SetBoxSize(void *arg0, s32 arg1, s32 arg2);

#pragma cplusplus on

#pragma cplusplus reset

u16 VoiceSearchMenu_GetKeyAt(void *, int, int);
#pragma dont_inline on

#pragma dont_inline reset

extern u16 *s_rows_27064C[];
extern u16 s_typed_27064C[2];
u16 VoiceSearchMenu_GetKeyAt(void *arg0, int arg1, int arg2);
u16 VoiceSearchMenu_GetCursorKeyLetter(void *arg0);
void TextField_TypeChar(int);
int TextField_GetCursor(int);
void TextField_GetChars(int);
int Text_GetEndLength(void);
void TextField_EraseAt(int, int);
void TextField_CursorLeft(int);

extern s32 Voice_CountGeneralNames(void);
extern void *Voice_GetGeneralNameText(s32);
#pragma use_lmw_stmw on
#pragma function_align 4

#pragma use_lmw_stmw reset
#pragma function_align reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma push
#pragma  cplusplus on
struct D272530 { virtual ~D272530(); };
extern "C" void fn_1_E4D1C(void *);
typedef struct {
    u8 p0[0x2948];
    D272530 *x2948;
    u8 p1[0x29bc - 0x294c];
    D272530 *x29bc, *x29c0, *x29c4, *x29c8, *x29cc;
    u8 p2[0x2ad0 - 0x29d0];
    D272530 *x2ad0, *x2ad4, *x2ad8;
    u8 p3[0x2cc0 - 0x2adc];
    D272530 *x2cc0;
    D272530 *a[3];
    u8 p4[0x2ec0 - 0x2cd0];
    D272530 *x2ec0;
    u8 p5[0x2ee0 - 0x2ec4];
    D272530 *b[5];
    u8 p6[0x2fe0 - 0x2ef4];
    D272530 *x2fe0;
} S272530;

#pragma pop

extern void VoiceLetterMenu_BuildParts(void *);
extern void VoiceLetterMenu_DrawCurrentName(void *);
extern s32 helpTex2722;

void VoiceLetterMenu_RefreshStep(void *);

#pragma cplusplus on

#pragma cplusplus reset
s32 Input_IsUpPressed(s32);
s32 Input_IsDownPressed(s32);
s32 Input_IsRightPressed(s32);
s32 Input_IsLeftPressed(s32);
s32 Input_IsAcceptPressed(s32);
s32 Input_IsCancelPressed(s32);
s32 Input_IsNextTabPressed(s32);
s32 Input_IsPreviousTabPressed(s32);
s32 VoicePreview_ChooseMain(void *);
s32 VoicePreview_ChooseColor(void *);
s32 VoiceLetterMenu_HasNames(void *);
void VoiceLetterMenu_PlayVoice(u8 *);
void VoiceLetterMenu_OpenLetter(u8 *);
void VoiceLetterMenu_MoveLetterCursor(u8 *, s32, s32);

#pragma cplusplus on

#pragma cplusplus reset

s32 Input_IsAcceptPressed(s32);
s32 Input_IsCancelPressed(s32);
s32 Input_IsPreviousTabPressed(s32);
s32 Input_IsNextTabPressed(s32);
s32 Input_IsUpPressed(s32);
s32 Input_IsDownPressed(s32);
s32 VoiceLetterMenu_MoveUp(u8 *);
s32 VoiceLetterMenu_MoveDown(u8 *);
s32 VoicePreview_ChooseMain(void *);
s32 VoicePreview_ChooseColor(void *);
void VoicePreview_Reset(void *);
void VoiceLetterMenu_PlayVoice(u8 *);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern void Math_ClearVec4(void *);
extern void Layout_LoadPoint(void *, s32, s32);
extern void *YesNoWindow_Add(void *, s32, s32, s32, s32);
extern void fn_1_4C488(void *, s32);
extern void Screen_SetNodePos(void *, f32, f32);
extern s32 iconTex2722;
extern const f32 lbl_1_rodata_2209C;
extern const f32 lbl_1_rodata_220A0;

u32 VoiceLetterMenu_CountNames(void);
void VoicePreview_Play();
void VoiceLetterMenu_GetCursorKey(void);
extern u16 *keyRows2722[];

void* VoiceLetterMenu_GetCursorIndex();
u32 VoiceLetterMenu_CountNames(void);
s32 Voice_IsSet(s32);
extern s32 Voice_GetPlayerNameKey(void*);

extern u8 lbl_1_data_65D24[12];
extern u8 lbl_1_data_65D18[12];
void *Memory_New(u32);
void *VoiceTeamMenu_Create(void *, int);
extern u8 lbl_1_data_65C1C[252];
extern void __construct_array(void *, void *, void *, s32, s32);
void *LeagueTeamRoster_Create(void *);
void *PlayerPointerList_Create(void *);
void *VoiceChoiceList_Create(void *);
extern void ListCursor_Create(void *);
void VoiceMenu_LowerPhrases(void);
void *Task_Start(void *, void *, int);

void LineupMenu_Init(void *);
void *fn_1_1B450(void *);
void fn_1_1B458(void *, int);
void fn_1_1B460(void *, int);
u32 PlayerPointerList_GetCount(void *);

extern void LineupMenu_Create(void *);
extern void NodeGroup_Create(void *);
extern void PictureList_Create(void *);

extern u8 lbl_1_data_65D30[36];
extern void LeagueRoster_Create(void*);

extern void LeagueRoster_Destroy(void*, int);
extern void Memory_Delete(void*);

void *PlayerPointerList_DestroyBase(void *, int);

void *VoiceChoiceList_DestroyBase(void *, int);

extern u8 lbl_1_data_65C1C[252];
extern void *PictureList_Destroy(void *, s32);
extern void *NodeGroup_Destroy(void *, s32);
extern void LineupMenu_Destroy(void *, s32);

#pragma cplusplus on

#pragma cplusplus reset
extern int PlayerPointerList_GetSize(int *);

extern void LineupMenu_Release(void *);
#pragma cplusplus on

#pragma cplusplus reset

extern u8 lbl_1_rodata_220A8[68];
void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);

extern void LineupMenu_Build(void *);
extern void LineupMenu_Update(void *);
extern s32 MainSavePort_New(void *, s32);
extern void VoiceTeamMenu_BuildParts(void *);
extern void VoiceTeamMenu_DrawPlayers(void *);
extern void VoiceTeamMenu_UpdateButton(void *);
extern void VoiceTeamMenu_UpdatePlayers(void *);
extern void VoiceTeamMenu_StartSave(void *);
extern void VoiceTeamMenu_WaitSave(void *);
extern s32 lbl_1_data_65C18;

void VoiceTeamMenu_RefreshStep(void *);

#pragma cplusplus on

#pragma cplusplus reset

s32 VoiceTeamMenu_GetPagePlayerCount(void *arg0);
extern void ListCursor_SetIndex(void *, s32);
extern s32 ListCursor_GetRowEnd(void *, s32);
#pragma cplusplus on
struct VObj274B24 {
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
    virtual void vfB8();
    virtual s32 vfBC();
    virtual void vfC0(); virtual void vfC4(); virtual void vfC8();
    virtual void vfCC(); virtual void vfD0(); virtual void vfD4(); virtual void vfD8();
    virtual void vfDC(); virtual void vfE0(); virtual void vfE4(); virtual void vfE8();
    virtual void vfEC(); virtual void vfF0(); virtual void vfF4();
};

#pragma cplusplus reset

extern s32 VoiceTeamMenu_RunVoiceMenu(void *);
extern void VoiceTeamMenu_DrawPlayerVoice(void *);

#pragma cplusplus on
extern "C" void *LineupMenu_GetCard(void *, s32);
extern "C" void PlayerCard_SetInputLocked(void *, s32);

#pragma cplusplus reset

s32 *VoiceChoiceList_GetAt(void *, u32);
s32 VoiceTeamMenu_GetCursorPlayer(void *);
void VoiceMenu_OpenWithDefault(void *, s32, s32);
s32 VoiceMenu_GetVoice(void *);
u8 VoiceMenu_IsOpen(void *);

u8 VoiceTeamMenu_GetCursorIndex(void *arg0);

s32 *PlayerPointerList_FindEntry(void *arg0, u32 arg1);

u32 VoiceTeamMenu_CountPlayers(void *arg0);
void *PlayerPointerList_GetAt(void *arg0, s32 arg1);
s32 LeagueTeamRoster_GetCount(void *arg0);
u8 *LeagueTeamRoster_GetPlayers(void *arg0);
void *League_GetManagedTeam(void);
void PackedPlayer_Copy(void *arg0, void *arg1);
void Player_SetVoiceKey(void *, s32);
void Player_Pack(void *, void *);
s32 Roster_GetPlayerIdAt(void *, s32, s32);
void *PlayerTable_GetById(u16);
s32 SavePort_IsBusy(s32);
void CursorFrame_SetStill(s32, s32);
#pragma cplusplus on

#pragma cplusplus reset

s32 *PlayerPointerList_FindEntry(void *arg0, u32 arg1);
s32 RosterList_GetCount(void *arg0);
u8 *RosterList_GetPlayers(void *arg0);

void* League_GetManagedTeam(void);
extern void* gLeagueManagedTeam[];

extern void VoiceTeamMenu_RefreshPage(void *);
extern void VoiceTeamMenu_RefreshStep(void *);
extern void *Screen_GetLayer(void *, s32);
extern void Screen_AttachNode(void *, void *);
extern void Pane_SetRoot(void *, s32);
extern void Picture_Load(void *, s32, s32);
extern void *LineupMenu_SetCardVisible(void *, s32, s32);
extern void *LineupMenu_GetCard(void *, s32);
extern void PlayerCard_SetInputLocked(void *, s32);
extern s32 lbl_1_data_65C0C;
extern s32 lbl_1_data_65C08;
#pragma cplusplus on
class V2764F0 {
public:
    virtual void m0(); virtual void m1(); virtual void m2(); virtual void m3(); virtual void m4();
    virtual void m5(); virtual void m6(); virtual void m7(); virtual void m8(); virtual void m9();
    virtual void m10(); virtual void m11(); virtual void m12(); virtual void m13(); virtual void m14();
    virtual void m15(); virtual void m16(); virtual void m17(); virtual void m18(); virtual void m19();
    virtual void m20(); virtual void m21(); virtual void m22(); virtual void m23(); virtual void m24();
    virtual void m25(); virtual void m26(); virtual void m27(); virtual void m28(); virtual void m29();
    virtual void m30(); virtual void m31(); virtual void m32(); virtual void m33(); virtual void m34();
    virtual void m35(); virtual void m36(); virtual void m37(); virtual void m38(); virtual void m39();
    virtual void m40(); virtual void m41(); virtual void m42(); virtual void m43(); virtual void m44();
    virtual void m45(); virtual void m46(); virtual void m47(); virtual void m48(); virtual void m49();
    virtual void m50(); virtual void m51(); virtual void m52(); virtual void m53(); virtual void m54();
    virtual void m55(); virtual void m56(); virtual void m57(); virtual void m58(); virtual void m59();
    virtual void vF8(void *, void *);
};
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void VoiceTeamMenu_RefreshCard(V2764F0 *arg0);
extern "C" void VoiceTeamMenu_RefreshPageArrows(u8 *arg0);
struct V2760D4 { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); virtual void *vf14(int); };
extern "C" {
extern void Pane_GetWorldPos(void *, void *);
extern void Math_CopyVec4_F118(void *, void *);
extern void CursorFrame_SetSizeKind(void *, int);
extern void CursorFrame_SetWidth(void *, f32);
extern void Pane_SetPosXY(void *, f32, f32);
extern const f32 lbl_1_rodata_220E8;
}

#pragma cplusplus reset


#pragma cplusplus on
extern "C" s32 Voice_GetNameList(s32);
extern "C" void Picture_SetAutoPos(void *, s32);
extern "C" s32 lbl_1_data_65C10;
extern "C" s32 lbl_1_data_65C14;
#pragma push
#pragma use_lmw_stmw off
#pragma opt_common_subs off

#pragma pop
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset
struct PageNumberCells { s32 cell[6]; };
void VoiceTeamMenu_DrawPage(void *);
void VoiceTeamMenu_DrawPageNumbers(void *, s32, s32);
void *PlayerPointerList_GetAt(void *, s32);
void PlayerCard_SetPlayer(void *, void *);
u8 Player_GetMainPosition(void *);
void PlayerCard_SetSide(void *, s32);

#pragma cplusplus on
extern "C" s32 ListCursor_GetIndex(void *);
struct V276668 { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); virtual void *vf14(int); virtual void vf18(); virtual void vf1C(int);
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(int); };
extern "C" void ListCursor_SetCount(void *, int);
#pragma use_lmw_stmw on
#pragma ppc_iro_level 0

#pragma use_lmw_stmw reset
#pragma ppc_iro_level reset
#pragma cplusplus reset


#pragma cplusplus on
extern "C" void PageCounter_SetPartPos(void *, s32, f32, f32);
extern "C" void PageCounter_SetPage(void *, s32);
extern "C" void PageCounter_SetTotal(void *, s32);
extern "C" PageNumberCells lbl_1_rodata_220F0;

#pragma cplusplus reset

int PlayerPointerList_AddEntry(void *arg0, s32 *arg1);

int VoiceChoiceList_AddEntry(void *arg0, void *arg1);

u8 Arrange_CountPlayers(void);
void *Arrange_GetEditedPlayer(s32);
s32 Match_IsLoadedPlayerUsed(s32);
void *Match_GetLoadedPlayer(s32);
void VoiceTeamMenu_AddPlayer(u8 *arg0, void *arg1);
void LeagueTeamRoster_Fill(void *arg0, void *arg1);

extern u8 lbl_1_data_65D54[12];
extern u8 lbl_1_data_65D60[12];
void *VoiceChoiceList_CreateBase(void *);
void *VoiceChoiceList_CreateBlock(void *);

int VoiceChoiceList_FreeBlocks(void *);
void *VoiceChoiceList_DestroyBlock(void *, s32);

#pragma cplusplus on

#pragma cplusplus reset

s32 Memory_NewInHeap(s32, s32);

extern u8 lbl_1_data_65D6C[12];
void *PlayerPointerList_CreateBase(void *);
void *PlayerPointerList_CreateBlock(void *);

int PlayerPointerList_FreeBlocks(void *);
void *PlayerPointerList_DestroyBlock(void *, s32);

int PlayerPointerList_AddBlock(void *arg0);

s32 *PlayerPointerList_FindInBlocks(void *, u32);

#pragma cplusplus on

#pragma cplusplus reset

extern u32 lbl_1_data_65D78[3];

#pragma cplusplus on

#pragma cplusplus reset

#pragma scheduling off

#pragma scheduling reset
void *VoicePlayerMenu_Create(void *, void *, void *, void *);
#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus reset

s32 ListCursor_GetIndex(void *);

#pragma dont_inline reset

#pragma push
#pragma use_lmw_stmw on

extern u8 lbl_1_data_65D94[220];
extern void MenuScreen_Create(void *);
extern void ListCursor_Create(void *);
extern void __construct_array(void *, void *, void *, s32, s32);
void VoiceMenu_LowerPhrases(void);

extern void fn_1_E4D1C(void *);
#pragma cplusplus on

#pragma cplusplus reset

#pragma pop

void VoicePlayerMenu_RefreshCursor(void *);

extern void fn_1_17308(void *);
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 lbl_1_data_65D88;
extern "C" s32 lbl_1_data_65D8C;
extern "C" void VoicePlayerMenu_SetRestoreEnabled(u8 *arg0, int arg1);
extern "C" void VoicePlayerMenu_SetClearEnabled(u8 *arg0, int arg1);

#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern s32 Node_IsVisible(void *);

#pragma cplusplus on

extern "C" void UpdateTask_Create(void *);
extern "C" u8 lbl_1_data_65E70[];
extern "C" void *VoiceMenu_Create(void *arg0, void *arg1);

#pragma cplusplus reset

extern void UpdateTask_Destroy(void *, int);
void VoiceMenu_OpenWithDefault(void *arg0, s32 arg1, s32 arg2);

#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset

void VoiceMenu_OpenWithDefault(void *arg0, s32 arg1, s32 arg2);

extern s32 Voice_IsListC(s32);

void *FileData_GetAddress(s32, s32);

extern s32 lbl_1_rodata_22170[];
extern s32 lbl_1_rodata_22178[];
extern s32 Voice_GetExcitedName(s32);
extern s32 Voice_GetMainName(s32);
extern s32 Voice_GetColorName(s32);
extern s32 Voice_GetNameVariant(s32, s32);
#pragma push
#pragma dont_inline off
static inline s32 convert278DC8(s32 kind, s32 val) {
    switch (kind) {
    case 3:
        return val;
    case 4:
        return Voice_GetExcitedName(val);
    case 0:
        return Voice_GetMainName(val);
    case 1:
        return Voice_GetExcitedName(Voice_GetMainName(val));
    case 2:
        return Voice_GetColorName(val);
    case 5:
        return Voice_GetNameVariant(val, 1);
    case 6:
        return Voice_GetNameVariant(val, 0);
    default:
        return val;
    }
}

static inline s32 getKind278DC8(void *arg0) {
    switch (M2C_FIELD(arg0, s32 *, 4)) {
    case 1:
        return lbl_1_rodata_22170[M2C_FIELD(arg0, s32 *, 8)];
    case 2:
        return lbl_1_rodata_22178[M2C_FIELD(arg0, s32 *, 0xc)];
    default:
        return 3;
    }
}

#pragma pop

#pragma cplusplus on
struct Vec279DBC {
    f32 x, y, z, w;
};
#pragma cplusplus reset

extern void* gPopupMessages[68];

#pragma function_align 4
#pragma dont_inline off
typedef struct { u16 code[5]; } Word27903C;
typedef struct { u16 code[2]; } Forms27903C;


/* compares n codes of two 16-bit texts */
static inline s32 textCompare27903C(const u16 *a, const u16 *b, s32 n) {
    while (*a == *b) {
        n--;
        a++;
        b++;
        if (n <= 0) {
            return 0;
        }
    }
    return *a - *b;
}
static inline s32 textLength27903C(const u16 *text) {
    s32 n = 0;
    while (text[n] != 0xFFFF) {
        n++;
    }
    return n;
}
static inline s32 isForm27903C(u16 code, const u16 *forms) {
    s32 found = 0;
    if (code == forms[0]) {
        found = 1;
    }
    if (code == forms[1]) {
        found = 1;
    }
    return found;
}
static inline s32 isForm27903Cb(u16 code, const u16 *forms) {
    s32 found = 0;
    s32 i;
    for (i = 0; i < 2; i++) {
        if (code == forms[i]) {
            found = 1;
        }
    }
    return found;
}
#pragma legacy_struct_alignment on
/* in a text, changes the code that follows every copy of a fixed word (it has two forms) to the form asked for */

#pragma legacy_struct_alignment reset
#pragma dont_inline reset
#pragma opt_propagation reset
#pragma opt_common_subs reset
#pragma opt_lifetimes reset
#pragma function_align reset


#pragma cplusplus on
extern "C" void ScreenBase_Create(void *);
extern "C" void Scene_Init(void *);
extern "C" void Camera_Create(void *);
extern "C" void Pane_Create(void *);
extern "C" void Picture_Create(void *);
extern "C" void Picture_Destroy(void *, s32);
extern "C" void __construct_array(void *, void *, void *, s32, s32);
extern "C" u8 lbl_1_data_6DB10[];
extern "C" const f32 lbl_1_rodata_22FC0;
extern "C" const f32 lbl_1_rodata_22FC4;
#pragma opt_unroll_instr_count 16
#pragma opt_strength_reduction off

#pragma opt_strength_reduction reset
#pragma opt_unroll_instr_count reset
#pragma cplusplus reset

extern void* gPopup[];
extern void __destroy_arr(void *, void *, s32, s32);
extern void Picture_Destroy(void *, s32);
extern void Pane_Destroy(void *, s32);
extern void Camera_Destroy(void *, s32);
extern void Scene_Destroy(void *, s32);
extern void ScreenBase_Destroy(void *, s32);

void *Memory_New(u32);
void *Popup_Create(void *);

void* Popup_Get(void);

#pragma cplusplus on
class V27A080 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
};
extern "C" {
void ScreenBase_Init(void *);
void *Engine_GetRootNode(void);
void Screen_AttachNode(void *, void *);
void Camera_SetClearsDepth(void *, int);
#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset
}
#pragma cplusplus reset

extern void *Engine_GetFiles(void);
extern void FileLoader_AreLoaded(void *, void *);
extern u8 edgeFile_27A51C[8];

extern void FileLoader_RequestList(void *, void *);

#pragma push
#pragma  cplusplus on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
struct Vc27A2C4 { virtual void v08(); virtual void v0C(); virtual void v10(s32); };
struct It27A2C4 : Vc27A2C4 { u8 pad[0x100 - 4]; };
typedef struct { s16 a[2]; s16 x0, y0, x1, y1; } Rc27A2C4;
typedef struct { u8 p[0x18]; Rc27A2C4 *r; } Tx27A2C4;
typedef struct {
    u8 p0[0x410];
    u8 x410[0xf0];
    Vc27A2C4 *x500;
    Vc27A2C4 *x504[16];
    u8 p1[0x550 - 0x544];
    It27A2C4 items[2];
    f32 x750;
    f32 x754;
    u8 p2[0x760 - 0x758];
    Vc27A2C4 *x760;
    u8 p3[0x76c - 0x764];
    u32 x76c;
    u32 x770;
    u8 x774;
    u8 p4[0x780 - 0x775];
    Vc27A2C4 *x780;
} S27A2C4;
extern "C" s32 Layout_GetWidth(void);
extern "C" s32 Layout_GetHeight(void);
extern "C" void Pane_SetPosXY(void *, f32, f32);
extern "C" void *Picture_ResolveData(s32, s32);
extern "C" void Screen_AttachNode(void *, void *);
extern "C" void *Label_Add(void *, void *, void *);
extern "C" void ScreenBase_Build(void *);
extern "C" Vc27A2C4 *ScreenShade_Add(void *);
extern "C" u8 *WindowBox_New(void *, s32);
extern "C" void Panel_PlacePieces(void *);
extern "C" Vc27A2C4 *Screen_CreateButtonIcon(void *, s32);
extern "C" void Picture_SetData(void *, void *);
extern "C" void HomeMenu_SetBlocked(s32);

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma pop


void Popup_ShowMessage(void *, s32, s32, s32, s32);
s32 Sound_CheckPlaying(void *, s32);

M2C_UNK GlyphText_Create();

void *GlyphText_Destroy(void *, int);

#pragma opt_propagation off
#pragma cplusplus on

#pragma cplusplus reset
#pragma opt_propagation reset
typedef struct { u16 c[9]; } Tab27BD58;


#pragma legacy_struct_alignment on
#pragma dont_inline off
static inline s32 ncmp27BD58(u16 *a, u16 *b, s32 n) {
    while (*a == *b) {
        a++;
        b++;
        if (--n <= 0) {
            return 0;
        }
    }
    return *a - *b;
}

#pragma dont_inline reset
#pragma legacy_struct_alignment reset
#pragma inline_depth(8)
#pragma dont_inline off
#pragma function_align 4
static inline s32 cmp27BF88(const u16 *a, const u16 *b, s32 n) {
    while (*a == *b) {
        n--;
        a++;
        b++;
        if (n <= 0) {
            return 0;
        }
    }
    return *a - *b;
}
static inline s32 len27BF88(const u16 *s) {
    s32 n = 0;
    while (s[n] != 0xFFFF) {
        n++;
    }
    return n;
}
typedef struct Table27BF88_1 { u16 v[14]; } Table27BF88_1;

typedef struct Table27BF88_2 { u16 v[14]; } Table27BF88_2;

#pragma legacy_struct_alignment on

#pragma legacy_struct_alignment reset
#pragma function_align reset
#pragma dont_inline reset
#pragma inline_depth(smart)


extern void *lbl_1_data_6DBC0[];
extern const f32 lbl_1_rodata_23090[];
void *TalkLogList_Create(void *);
void *WindowLineList_Create(void *);

#pragma optimization_level 3

void *TalkLog_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 *p = (u8 *)arg0;
    s32 i;
    UpdateTask_Create(arg0);
    *(void **)p = ((u8 *)lbl_1_data_6DBC0);
    *(s32 *)(p + 0x38) = 0;
    *(s32 *)(p + 0x3C) = 0;
    TalkLogList_Create(p + 0x40);
    WindowLineList_Create(p + 0xC8);
    *(s32 *)(p + 0x1E8) = 0;
    *(s32 *)(p + 0x1EC) = 0;
    *(s32 *)(p + 0x290) = 0;
    *(s32 *)(p + 0x294) = 0;
    *(f32 *)(p + 0x298) = lbl_1_rodata_23090[0];
    *(u8 *)(p + 0x29C) = (*(u8 *)(p + 0x29C) | 0xC0) & ~0x30;
    TalkLogList_ClearLinks(p + 0x40);
    for (i = 0; i < 40; i++) {
        ((s32 *)(p + 0x1F0))[i] = 0;
    }
    return arg0;
}
#pragma optimization_level reset
void *TalkLogList_CreateEnd(void *);
void *TalkLogList_Create(void *arg0) {
    *(void **)arg0 = ((unsigned int *)lbl_1_data_6DBDC);
    TalkLogList_CreateEnd((char *)arg0 + 4);
    *(int *)((char *)arg0 + 0x84) = 0;
    return arg0;
}

void *TalkLogList_CreateEnd(void *arg0) {
    TalkLogList_InitLink(arg0);
    *(void **)arg0 = ((unsigned int *)lbl_1_data_6DBE8);
    TalkLogLine_Clear((char *)arg0 + 0xc);
    *(void **)((char *)arg0 + 8) = arg0;
    *(void **)((char *)arg0 + 4) = arg0;
    return arg0;
}

#pragma dont_inline on
void TalkLogList_InitLink(void *arg0) {
    *(void **)arg0 = ((unsigned char *)lbl_1_data_6DC00);
}

extern void *TalkLogList_DestroyLink(void*, int);
extern void TalkLogList_FreeLink(void*);
void* TalkLogList_DestroyEnd(register void* arg0, register int arg1) {
    if (arg0 != 0) {
        TalkLogList_DestroyLink(arg0, 0);
        if (arg1 > 0) TalkLogList_FreeLink(arg0);
    }
    return arg0;
}

extern s32 lbl_1_data_6DC00[];
extern void *lbl_1_data_6DBDC[];
void TalkLogLine_Clear(void *);
void TalkLogList_FreeLink(void *arg0) {
    Memory_Delete(arg0);
}

s32 TalkLogList_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((unsigned int *)lbl_1_data_6DBDC);
        TalkLogList_ClearLinks(arg0);
        *(int *)((char *)arg0 + 8) = 0;
        *(int *)((char *)arg0 + 0xc) = 0;
        TalkLogList_DestroyEnd((char *)arg0 + 4, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return (s32)arg0;
}

extern u8 lbl_1_data_19C78[12];
void *WindowLineList_Init(void *);
void *WindowLineList_Create(void *arg0) {
    M2C_FIELD(arg0, u32 *, 0x11C) = (u32)lbl_1_data_19C78;
    WindowLineList_Init(arg0);
    return arg0;
}

void TalkLogList_ClearLinks(void *);
void TalkLogList_RemoveLast(void *);
void TalkLogList_End(void *, void *);
void TalkLogList_Begin(void *, void *);
void TalkLogList_ClearLinks(void *arg0) {
    void *begin;
    void *end;
    while ((TalkLogList_End)(&end, arg0), (TalkLogList_Begin)(&begin, arg0), TalkLogIter_NotEqual(&begin, &end))
        TalkLogList_RemoveLast(arg0);
}

#pragma cplusplus on
extern "C" void TalkLogList_RemoveLast(void *arg0) {
    char *self = (char *)arg0;
    DCF0Obj *node = *(DCF0Obj **)(self + 8);
    node->next->prev = (DCF0Obj *)(self + 4);
    *(DCF0Obj **)(self + 8) = (*(DCF0Obj **)(self + 8))->next;
    if (node != (DCF0Obj *)(self + 4)) {
        node->prev = 0;
        node->next = 0;
        if (node != 0) {
            node->vf08(1);
        }
    }
    *(int *)(self + 0x84) -= 1;
}
#pragma cplusplus reset
void TalkLogIter_Set(int* arg0, int arg1);
void TalkLogList_Begin(void *arg0, void *arg1) { TalkLogIter_Set((int *)arg0, *(int *)((char *)arg1 + 0xc)); }

void TalkLogIter_Set(int* arg0, int arg1) { *arg0 = arg1; }

#pragma dont_inline on
void TalkLogList_End(void *arg0, void *arg1) { TalkLogIter_Set((int *)arg0, (int)((char *)arg1 + 4)); }
#pragma dont_inline reset

int TalkLogIter_NotEqual(void *arg0, void *arg1) { return *(int *)arg0 != *(int *)arg1; }

extern s32 WindowLineList_DestroyInline(void *, s32);
extern s32 TalkLogList_Destroy(void *, s32);
extern void Memory_Delete(void *);
void *TalkLog_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        WindowLineList_DestroyInline((char *)arg0 + 0xC8, -1);
        TalkLogList_Destroy((char *)arg0 + 0x40, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void *TalkLog_Create(void *, s32, s32, s32);
void TalkLog_Build(void *, s32);
#pragma push
#pragma use_lmw_stmw on
void *TalkLog_New(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *p = (void *)Memory_NewInHeap(0x2A0, 1);
    if (p != 0) {
        p = TalkLog_Create(p, arg1, arg2, arg3);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
        TalkLog_Build(p, arg1);
    }
    return p;
}
#pragma dont_inline off
#pragma inline_depth(8)
#pragma cplusplus  on
struct V27DEA4a { virtual void v0(); virtual void v1(); virtual void f10(s32); };
struct V27DEA4b { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void f18(void *); };
static inline void Ca27DEA4(void *o, s32 n) { ((V27DEA4a *)o)->f10(n); }
static inline void Cb27DEA4(void *o, void *p) { ((V27DEA4b *)o)->f18(p); }
#pragma cplusplus off
typedef struct Q27DEA4 { f32 v[4]; } Q27DEA4 __attribute__((aligned(16)));
struct Unk27EF90;
void TalkLog_BuildLines(struct Unk27EF90 *);
void Node_SetDrawPass(void *, s32);
extern void Quad_Create(void *);
extern void Color_SetAlpha(void *arg0, f32 arg1);
extern void *Math_SetRect(void *, f32, f32, f32, f32);
extern void *Slide_Create(void *arg0);
void TalkLog_Build(void *self, s32 arg1) {
    Q27DEA4 a;
    Q27DEA4 b;
    Q27DEA4 c;
    void *p;
    s32 i;
    f32 f;
    p = (void *)(Memory_NewInHeap)(0x100, 1);
    if (p != 0) {
        p = (void *)((void *(*)(void *))Quad_Create)(p);
    }
    *(void **)((u8 *)self + 0x3C) = p;
    Screen_AttachNode(p, (void *)arg1);
    Ca27DEA4(*(void **)((u8 *)self + 0x3C), 0);
    for (i = 0; i < 4; i++) {
        Color_Copy(&a, Math_SetFourFloats(&b, 0.0f, 0.0f, 0.0f, 1.0f));
        Quad_SetCornerColor(*(void **)((u8 *)self + 0x3C), i, ((void *(*)(void *, f32))Color_SetAlpha)(&a, 0.75f));
    }
    f = Layout_GetHeight();
    Quad_SetRect(*(void **)((u8 *)self + 0x3C), ((void *(*)(void *, f32, f32, f32, f32))Math_SetRect)(&c, 0.0f, 0.0f, (f32)Layout_GetWidth(), f));
    Node_SetDrawPass(*(void **)((u8 *)self + 0x3C), 8);
    p = (void *)(Memory_NewInHeap)(0xE0, 1);
    if (p != 0) {
        p = (void *)((void *(*)(void *))Pane_Create)(p);
    }
    *(void **)((u8 *)self + 0x38) = p;
    Screen_AttachNode(p, (void *)arg1);
    p = (void *)(Memory_NewInHeap)(0x80, 1);
    if (p != 0) {
        p = (void *)(Slide_Create)(p);
    }
    *(void **)((u8 *)self + 0x1E8) = p;
    Cb27DEA4(p, *(void **)((u8 *)self + 0x38));
    TalkLog_BuildLines((struct Unk27EF90 *)self);
}
#pragma dont_inline reset
#pragma inline_depth(smart)


#pragma cplusplus on
extern "C" void UpdateTask_End_4B1C(void *);
extern "C" void TalkLog_End(char *arg0) {
    VObj25EC40 *p;
    char *q;
    s32 i;
    p = *(VObj25EC40 **)(arg0 + 0x38);
    if (p != 0) {
        if (p != 0) p->vf08(1);
        *(void **)(arg0 + 0x38) = 0;
    }
    p = *(VObj25EC40 **)(arg0 + 0x3C);
    if (p != 0) {
        if (p != 0) p->vf08(1);
        *(void **)(arg0 + 0x3C) = 0;
    }
    q = arg0;
    for (i = 0; i < 40; i++) {
        p = *(VObj25EC40 **)(q + 0x1F0);
        if (p != 0) {
            if (p != 0) p->vf08(1);
            *(void **)(q + 0x1F0) = 0;
        }
        q += 4;
    }
    p = *(VObj25EC40 **)(arg0 + 0x1E8);
    if (p != 0) {
        if (p != 0) p->vf08(1);
        *(void **)(arg0 + 0x1E8) = 0;
    }
    UpdateTask_End_4B1C(arg0);
}

#pragma pop
void TalkLog_ScrollToEnd(void *);
void TalkLog_SetWindow(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x1EC) = arg1;
    M2C_FIELD(arg0, s32 *, 0x290) = M2C_FIELD(arg1, s32 *, 0x1A824);
    TalkLog_ScrollToEnd(arg0);
}

void TalkLog_ClearWindow(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x1EC) = 0;
}

#pragma cplusplus on
extern "C" void TalkLog_SetVisible(void *p, int arg1) {
    u8 *arg0 = (u8 *)p;
    ((Flags29C *)(arg0 + 0x29C))->f20 = arg1;
    (*(VObj27E198 **)(arg0 + 0x3C))->vf10(arg1);
    (*(VObj27E198 **)(arg0 + 0x38))->vf10(arg1);
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void TalkLog_FillLastLine(void *arg0);
extern "C" void TalkLog_AddLine(void *arg0);
extern "C" s32 TalkLog_CanScrollDown(void *arg0);
extern "C" s32 TalkLog_CanScrollUp(void *arg0);
extern "C" void TalkLog_HideOutsideLines(void *arg0);
struct V27E204 { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32, f32, f32); virtual void vf14(); virtual void vf18(s32); virtual s32 vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual s32 vf2C(); };
struct S27E204 {
    u8 p0[0x38];
    s32 x38;
    u8 p3c[0x1E8 - 0x3C];
    V27E204 *obj;
    u8 *other;
    u8 p1f0[0x290 - 0x1F0];
    s32 step;
    s32 index;
    u8 p298[4];
    u8 fa:2, fb:1, fc:5;
};
extern "C" s32 Input_IsLogPressed(void);
extern "C" s32 Input_IsLogHeld(void);
extern "C" s32 Input_IsLogUpHeld(void);
extern "C" s32 Input_IsLogDownHeld(void);
void TalkLog_UpdateInput(void * self_) {
    S27E204 * self = (S27E204 *)self_;
    self->fb = 0;
    if (Input_IsLogPressed()) {
        TalkLog_ScrollToEnd(self);
        TalkLog_HideOutsideLines(self);
        TalkLog_SetVisible(self, 1);
    }
    if (Input_IsLogHeld()) {
        TalkLog_SetVisible(self, 1);
        if (self->obj->vf1C() || !self->obj->vf2C()) {
            if (Input_IsLogUpHeld()) {
                if (TalkLog_CanScrollUp(self)) {
                    self->index++;
                    self->obj->vf10(5, lbl_1_rodata_23090[0], self->step);
                    self->obj->vf18(self->x38);
                    self->obj->vf1C();
                    TalkLog_HideOutsideLines(self);
                }
            } else if (Input_IsLogDownHeld()) {
                if (TalkLog_CanScrollDown(self)) {
                    self->index--;
                    self->obj->vf10(5, lbl_1_rodata_23090[0], -self->step);
                    self->obj->vf18(self->x38);
                    self->obj->vf1C();
                    TalkLog_HideOutsideLines(self);
                }
            }
        }
    } else {
        TalkLog_SetVisible(self, 0);
        if (self->other != 0) {
            if (self->other[0xA4]) TalkLog_AddLine(self);
            if (self->other[0xA5]) TalkLog_FillLastLine(self);
        }
    }
}
#pragma cplusplus reset


void TalkLog_Update(void *arg0) {
    Flags29C *fl = (Flags29C *)((u8 *)arg0 + 0x29C);
    fn_1_32EB0(arg0);
    if (!fl->f80) {
        TalkLog_SetVisible(arg0, 0);
    } else {
        if (fl->f10) {
            TalkLog_UpdateInput(arg0);
        }
        if (M2C_FIELD(arg0, void **, 0x1EC) != 0) {
            if (fl->f20) {
                TextWindow_SetRunning(M2C_FIELD(arg0, void **, 0x1EC), 0);
            } else {
                TextWindow_SetRunning(M2C_FIELD(arg0, void **, 0x1EC), 1);
            }
        }
    }
}

#pragma cplusplus on
extern "C" void *memcpy(void *, const void *, unsigned long);
class VObj27E4C4 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40(void *);
};

extern "C" void TalkLog_FillLastLine(void *arg0) {
    u8 buf[16];
    void *obj;
    if (TalkLogList_GetCount((u8 *)arg0 + 0x40) >= 1) {
        TalkLogList_End(buf, (void *)((s32)arg0 + 0x40));
        TalkLogIter_MovePrev(buf);
        memcpy(TalkLogIter_Get(buf), *(u8 **)((u8 *)arg0 + 0x1EC) + 0x36, 0x6E);
        obj = TalkLogIter_Get(buf);
        (*(VObj27E4C4 **)((u8 *)TalkLogIter_Get(buf) + 0x70))->vf40(obj);
        *((u8 *)arg0 + 0x29C) |= 0x40;
    }
}

extern "C" void *TalkLogIter_MovePrev(void *arg0) {
    *(void **)arg0 = (*(VObj27E5B4 **)arg0)->vf0C();
    return arg0;
}

extern "C" void *TalkLogIter_Get(void *arg0) {
    return (*(VObj27E5B4 **)arg0)->vf14();
}

extern "C" void WindowLineList_Push(void *, void *);
extern "C" void TalkLogList_RemoveFirst(void *);
extern "C" void WindowLineList_GetLast(void *, void *);
extern "C" void *WindowLineIter_Get(void *);
extern "C" void WindowLineList_Pop(void *);
extern "C" void TalkLogList_Add(u8 *, Blob27E8F4 *);
extern "C" void *TalkLogList_GetFirst(void *);
extern "C" void *TalkLogIter_MoveNext(void *);
extern "C" const u16 lbl_1_rodata_230A8;
#pragma opt_common_subs off
#pragma opt_loop_invariants off
extern "C" void TalkLog_AddLine(void *arg0) {
    struct Id27E5C8 {
        u16 v;
    };
    struct VObj27E5C8 {
        virtual void vf08() = 0; virtual void vf0C() = 0; virtual void vf10() = 0; virtual void vf14() = 0;
        virtual void vf18() = 0; virtual void vf1C() = 0; virtual void vf20() = 0; virtual void vf24() = 0;
        virtual void vf28() = 0; virtual void vf2C() = 0; virtual void vf30() = 0; virtual void vf34() = 0;
        virtual void vf38() = 0; virtual void vf3C() = 0; virtual void vf40(Id27E5C8 id) = 0;
    };
    Blob27E8F4 blob;
    void *res[2];
    void *it;
    void *end;
    VObj27E5C8 *p;
    s32 i;
    if ((*((u8 *)arg0 + 0x29C) >> 6) & 1) {
        *((u8 *)arg0 + 0x29C) = *((u8 *)arg0 + 0x29C) & 0xFFFFFFBF;
        if (TalkLogList_GetCount((u8 *)arg0 + 0x40) >= 0x28) {
            WindowLineList_Push((u8 *)arg0 + 0xC8, (u8 *)TalkLogList_GetFirst((u8 *)arg0 + 0x40) + 0x70);
            TalkLogList_RemoveFirst((u8 *)arg0 + 0x40);
        }
        TalkLogLine_Clear(&blob);
        WindowLineList_GetLast(res, (u8 *)arg0 + 0xC8);
        p = *(VObj27E5C8 **)WindowLineIter_Get(res);
        *(VObj27E5C8 **)((u8 *)&blob + 0x70) = p;
        if (p != 0) {
            p->vf40(*(const Id27E5C8 *)&lbl_1_rodata_230A8);
        }
        WindowLineList_Pop((u8 *)arg0 + 0xC8);
        TalkLogList_Add((u8 *)arg0 + 0x40, &blob);
        TalkLogList_Begin(&it, (u8 *)arg0 + 0x40);
        for (i = 0; (TalkLogList_End(&end, (u8 *)arg0 + 0x40), TalkLogIter_NotEqual(&it, &end)); i++) {
            Pane_SetY(*(void **)((u8 *)TalkLogIter_Get(&it) + 0x70), (f32)(*(s32 *)((u8 *)arg0 + 0x290) * i));
            TalkLogIter_MoveNext(&it);
        }
    }
}
#pragma opt_loop_invariants reset
#pragma opt_common_subs reset
#pragma cplusplus reset

u32 TalkLogList_GetCount(void *arg0) {
    return M2C_FIELD(arg0, u32 *, 0x84);
}

extern u8 lbl_1_bss_EA60[116];
#pragma cplusplus on
extern "C" void *TalkLogList_GetFirst(void *arg0) {
    VObj27E5B4 *node = M2C_FIELD(arg0, VObj27E5B4 **, 0xC);
    if (node != (VObj27E5B4 *)((char *)arg0 + 4)) {
        return node->vf14();
    }
    return lbl_1_bss_EA60;
}
#pragma cplusplus reset

void *TalkLogList_GetLinkValue(void *arg0) {
    return (char *)arg0 + 0xC;
}

#pragma cplusplus on
struct VObj27E7 { virtual void vf08(int); };
#pragma cplusplus reset

void WindowLineList_Push(void *arg0, void *arg1) {
    int WindowLineList_PushEntry();
    WindowLineList_PushEntry(arg0);
}

#pragma cplusplus on
extern "C" void TalkLogList_RemoveFirst(void *arg0) {
    u8 *list = (u8 *)arg0;
    u8 *node = *(u8 **)(list + 0xC);
    *(u8 **)(*(u8 **)(node + 8) + 4) = list + 4;
    *(s32 *)(list + 0xC) = *(s32 *)(*(u8 **)(list + 0xC) + 8);
    if (node != list + 4) {
        *(s32 *)(node + 8) = 0;
        *(s32 *)(node + 4) = 0;
        if (node != 0) {
            ((VObj27E7 *)node)->vf08(1);
        }
    }
    (*(s32 *)(list + 0x84))--;
}
#pragma cplusplus reset
int WindowLineList_IsEmpty(void *);
void WindowLineList_GetEnd(void *, void *);
void WindowLineIter_Set(void *, s32, s32);
void WindowLineList_GetLast(void *arg0, void *arg1) {
    if (WindowLineList_IsEmpty(arg1)) {
        WindowLineList_GetEnd(arg0, arg1);
    } else {
        WindowLineIter_Set(arg0, WindowLineList_GetCount(arg1) - 1, (s32)arg1);
    }
}

int WindowLineList_IsEmpty(void *arg0) {
    return !WindowLineList_GetCount(arg0);
}

void WindowLineList_GetEnd(void *arg0, void *arg1) {
    WindowLineIter_Set(arg0, WindowLineList_GetCount(arg1), (s32)arg1);
}

int WindowLineList_GetCount(int *arg0) {
    return WindowLineList_GetSize(arg0);
}

void WindowLineIter_Set(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
}

extern void *WindowLineList_GetAt(void *, void *);
void *WindowLineIter_Get();
void *WindowLineIter_Get(void *arg0) {
    register void *base = arg0;
    register void *field = *(void **)((u8 *)arg0 + 4);
    register void *value = *(void **)base;
    return WindowLineList_GetAt(field, value);
}

void WindowLineList_Pop(void *arg0) {
    WindowLineList_PopEntry(arg0);
}

void TalkLogList_Add(u8 *arg0, Blob27E8F4 *arg1) {
    Blob27E8F4 tmp;
    void *node = (void *)Memory_NewInHeap(0x80, 1);
    if (node != 0) {
        tmp = *arg1;
        node = TalkLogList_CreateLink(node, &tmp);
    }
    *(void **)((char *)node + 4) = *(void **)(arg0 + 8);
    *(void **)((char *)node + 8) = arg0 + 4;
    *(void **)(*(char **)(arg0 + 8) + 8) = node;
    *(void **)(arg0 + 8) = node;
    (*(s32 *)(arg0 + 0x84))++;
}

extern void *lbl_1_data_6DBE8[];
void TalkLogList_InitLink();
void *TalkLogList_CreateLink(void *, void *);
void TalkLogLine_Copy(void *, void *);
void *TalkLogList_CreateLink(void *arg0, void *arg1) { TalkLogList_InitLink(); *(void **)arg0 = (void *)((unsigned int *)lbl_1_data_6DBE8); TalkLogLine_Copy((char *)arg0 + 0xc, arg1); *(void **)((char *)arg0 + 8) = arg0; *(void **)((char *)arg0 + 4) = arg0; return arg0; }

#pragma optimize_for_size on
#pragma scheduling off
void TalkLogLine_Copy(void *arg0, void *arg1) {
    const u16 *s;
    u16 *d;
    s32 i;
    for (i = 27, d = (u16 *)arg0 - 1, s = (const u16 *)arg1 - 1; i > 0; i--) {
        u16 a = s[1];
        u16 b = *(s += 2);
        d[1] = a;
        *(d += 2) = b;
    }
    d[1] = s[1];
    *(s32 *)((u8 *)arg0 + 0x70) = *(s32 *)((u8 *)arg1 + 0x70);
}
#pragma scheduling reset
#pragma optimize_for_size reset
#pragma cplusplus on
extern "C" void *TalkLogIter_MoveNext(void *arg0) {
    *(void **)arg0 = (*(VObj27E5B4 **)arg0)->vf10();
    return arg0;
}
#pragma cplusplus reset

extern s32 Layout_GetHeight(void);
extern void Pane_SetY(void *, f32);
#pragma dont_inline on
#pragma cplusplus on
extern "C" void TalkLog_ScrollToEnd(void *arg0) {
    Obj25E1B4 *obj;
    s32 n;
    obj = M2C_FIELD(arg0, Obj25E1B4 **, 0x1E8);
    if (obj != 0) {
        obj->vf20();
    }
    n = TalkLogList_GetCount((char *)arg0 + 0x40) + 1;
    M2C_FIELD(arg0, f32 *, 0x298) = (f32)Layout_GetHeight() - (f32)(n * M2C_FIELD(arg0, s32 *, 0x290));
    Pane_SetY(M2C_FIELD(arg0, void **, 0x38), M2C_FIELD(arg0, f32 *, 0x298));
    M2C_FIELD(arg0, s32 *, 0x294) = 0;
}
#pragma cplusplus reset
s32 TalkLog_CanScrollUp(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x294) < (s32)TalkLogList_GetCount((char *)arg0 + 0x40);
}
#pragma dont_inline reset

s32 TalkLog_CanScrollDown(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x294) > 0;
}

extern f32 Pane_GetWorldY(void *);
#pragma cplusplus on
#pragma opt_common_subs off
#pragma opt_loop_invariants off
extern "C" void TalkLog_HideOutsideLines(void *arg0) {
    s32 width = Layout_GetHeight();
    void *it;
    void *end;
    VObj2777 *obj;
    f32 x;
    for (TalkLogList_Begin(&it, (u8 *)arg0 + 0x40); (TalkLogList_End(&end, (u8 *)arg0 + 0x40), TalkLogIter_NotEqual(&it, &end));
         TalkLogIter_MoveNext(&it)) {
        obj = *(VObj2777 **)((u8 *)TalkLogIter_Get(&it) + 0x70);
        x = Pane_GetWorldY(obj);
        if (x < (f32)-M2C_FIELD(arg0, s32 *, 0x290) || x > (f32)(width + M2C_FIELD(arg0, s32 *, 0x290))) {
            obj->vf10(0);
        } else {
            obj->vf10(1);
        }
    }
}

#pragma cplusplus on
extern "C" void WindowLineList_Clear(void *);
extern "C" void TalkLog_BuildLines(Unk27EF90 *);
extern "C" void TalkLog_SetEnabled(Unk27EF90 *, s32);
extern "C" void TalkLog_SetActive(Unk27EF90 *arg0, u32 arg1) {
    void *it;
    void *end;
    s32 i;
    TalkLog_SetEnabled(arg0, arg1);
    if (arg0->flag10 != arg1) {
        arg0->flag10 = arg1;
        if (arg0->flag10 == 0) {
            for (i = 0; i < 0x28; i++) {
                if (arg0->icons[i] != 0) {
                    delete arg0->icons[i];
                    arg0->icons[i] = 0;
                }
            }
            for (TalkLogList_Begin(&it, (u8 *)arg0 + 0x40); (TalkLogList_End(&end, (u8 *)arg0 + 0x40), TalkLogIter_NotEqual(&it, &end));
                 TalkLogIter_MoveNext(&it)) {
                *(void **)((u8 *)TalkLogIter_Get(&it) + 0x70) = 0;
            }
            WindowLineList_Clear((u8 *)arg0 + 0xC8);
        } else {
            TalkLog_BuildLines(arg0);
        }
    }
}
#pragma cplusplus reset

#pragma opt_loop_invariants reset
#pragma opt_common_subs reset
#pragma cplusplus reset

int WindowLineList_FreeBlocks(void *);
void WindowLineList_Clear(void *arg0) {
    WindowLineList_FreeBlocks(arg0);
}

#pragma cplusplus on
extern "C" int WindowLineList_IsEmpty(void *);
extern "C" void TalkLogIter_Copy(s32 *, s32 *);
extern "C" void Pane_SetX(void *, f32);
extern "C" void Node_SetDrawPass(void *, s32);
extern "C" const f32 lbl_1_rodata_230AC;
extern "C" int TalkLogList_GetPrevLink(int* arg0);
extern "C" s32 TalkLogList_GetNextLink(void *arg0);
extern "C" void UpdateTask_TryCast(void);
const u16 lbl_1_rodata_230A8 = 65535;

extern "C" void TalkLog_BuildLines(Unk27EF90 *arg0) {
    void *res[2];
    void *it;
    void *end;
    s32 i;
    if (WindowLineList_IsEmpty(arg0->pool)) {
        for (i = 0; i < 0x28; i++) {
            arg0->icons[i] = (VDelObj *)Label_Add(arg0->unk38, (void *)0x33, (void *)0x31);
            Pane_SetRoot(arg0->icons[i], 0);
            Pane_SetX(arg0->icons[i], 10.0f);
            Node_SetDrawPass(arg0->icons[i], 8);
            WindowLineList_Push(arg0->pool, &arg0->icons[i]);
        }
        for (TalkLogList_Begin(&it, arg0->list); (TalkLogList_End(&end, arg0->list), TalkLogIter_NotEqual(&it, &end)); TalkLogIter_MoveNext(&it)) {
            WindowLineList_GetLast(res, arg0->pool);
            *(void **)((u8 *)TalkLogIter_Get(&it) + 0x70) = *(void **)WindowLineIter_Get(res);
            (*(VObj27E4C4 **)((u8 *)TalkLogIter_Get(&it) + 0x70))->vf40(TalkLogIter_Get(&it));
            WindowLineList_Pop(arg0->pool);
        }
        {
            void *begin;
            void *last;
            s32 n;
            TalkLogList_Begin(&begin, arg0->list);
            TalkLogIter_Copy((s32 *)&it, (s32 *)&begin);
            for (n = 0; (TalkLogList_End(&last, arg0->list), TalkLogIter_NotEqual(&it, &last)); n++) {
                Pane_SetY(*(void **)((u8 *)TalkLogIter_Get(&it) + 0x70), (f32)(arg0->unk290 * n));
                TalkLogIter_MoveNext(&it);
            }
        }
        TalkLog_HideOutsideLines(arg0);
    }
}
#pragma cplusplus reset

void TalkLogIter_Copy(s32 *arg0, s32 *arg1) { *arg0 = *arg1; }

u32 TalkLog_IsVisible(void *arg0) {
    return (M2C_FIELD(arg0, u8 *, 0x29C) >> 5) & 1;
}

void TalkLog_SetEnabled(Unk27EF90 *arg0, s32 arg1) {
    arg0->flag80 = arg1;
}

extern u8 lbl_1_data_19C84[12];
void *WindowLineList_Init(void *);
void *WindowLineList_InitBlock(void *);
void *WindowLineList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)lbl_1_data_19C84;
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    WindowLineList_InitBlock((char *)arg0 + 0x10);
    return arg0;
}

int WindowLineList_PushEntry(s32 *__restrict arg0, s32 *__restrict arg1) {
    s32 n;
    s32 t;
    ((s32 *)arg0[6])[arg0[3] + 3] = *arg1;
    n = arg0[3];
    t = arg0[1];
    arg0[3] = n + 1;
    arg0[1] = t + 1;
    if (arg0[3] >= 0x40) {
        WindowLineList_AddBlock(arg0);
    }
    return 1;
}

int WindowLineList_DropBlock(void *);
int WindowLineList_PopEntry(void *arg0) {
    s32 *p = (s32 *)arg0;
    p[1]--;
    if (--p[3] < 0) {
        WindowLineList_DropBlock(arg0);
    }
    return 1;
}

void *WindowLineList_GetAt(void *arg0, void *arg1) {
    u32 n = (u32)arg1 >> 6;
    u32 off = (u32)arg1 & 0x3F;
    char *node = (char *)arg0 + 0x10;
    u32 i;
    for (i = 0; i < n; i++) {
        node = *(char **)(node + 4);
    }
    return (s32 *)(node + off * 4 + 0xc);
}

int WindowLineList_GetSize(int* arg0) { return arg0[1]; }

#pragma cplusplus on
extern "C" int WindowLineList_FreeBlocks(void *arg0) {
    DCF0Obj *p;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    p = M2C_FIELD(arg0, DCF0Obj **, 0x14);
    if (p != 0) {
        p->vf08(1);
    }
    M2C_FIELD(arg0, void **, 0x18) = (char *)arg0 + 0x10;
    M2C_FIELD(arg0, void **, 0x14) = (char *)arg0 + 0x10;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 1;
    M2C_FIELD(arg0, s32 *, 0xc) = 0;
    return 1;
}
#pragma cplusplus reset

#pragma dont_inline on
int WindowLineList_AddBlock(void *arg0) {
    void *node = (void *)Memory_NewInHeap(0x10c, 1);
    if (node != 0) {
        node = WindowLineList_InitBlock(node);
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
#pragma dont_inline reset

#pragma cplusplus on
extern "C" int WindowLineList_DropBlock(void *arg0) {
    DCF0Obj *node = M2C_FIELD(arg0, DCF0Obj **, 0x18);
    if ((void *)node == (char *)arg0 + 0x10) {
        return 0;
    }
    node->prev->next = node->next;
    node->next->prev = node->prev;
    node->prev = 0;
    node->next = 0;
    if (node != 0) {
        node->vf08(1);
    }
    M2C_FIELD(arg0, s32 *, 0xc) = 0x3f;
    M2C_FIELD(arg0, s32 *, 8) -= 1;
    return 1;
}
#pragma cplusplus reset
int TalkLogList_GetPrevLink(int* arg0) { return arg0[1]; }

s32 TalkLogList_GetNextLink(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8);
}

void *TalkLogList_DestroyLink(void *arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern u32 lbl_1_data_19C90[3];
void *WindowLineList_InitBlock(void *arg0) {
    M2C_FIELD(arg0, void **, 0) = lbl_1_data_19C90;
    M2C_FIELD(arg0, s32 *, 8) = (s32)arg0;
    M2C_FIELD(arg0, s32 *, 4) = (s32)arg0;
    return arg0;
}
#pragma cplusplus reset

void *lbl_1_data_6DBC0[7] = {
    0, 0, (void *)TalkLog_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)TalkLog_Update, (void *)TalkLog_End
};
void *lbl_1_data_6DBDC[3] = { 0, 0, (void *)TalkLogList_Destroy };
void *lbl_1_data_6DBE8[6] = {
    0, 0, (void *)TalkLogList_DestroyEnd, (void *)TalkLogList_GetPrevLink, (void *)TalkLogList_GetNextLink, (void *)TalkLogList_GetLinkValue
};
#pragma explicit_zero_data on
s32 lbl_1_data_6DC00[6] = { 0, 0, 0, 0, 0, 0 };
#pragma explicit_zero_data reset
