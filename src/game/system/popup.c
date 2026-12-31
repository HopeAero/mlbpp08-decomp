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
extern unsigned int lbl_1_data_6DBE8[6];
extern unsigned char lbl_1_data_6DC00[];
extern unsigned int lbl_1_data_6DBDC[4];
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
extern s32 Font_GetLetterWidth(s32, s32);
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
extern "C" void *lbl_1_data_6DB10[];
/* a line of the window that asks for a number */
const u16 numberText_27A51C[17] = { 0xF4, 0xE0, 0xEE, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0xE9, 0xEA, 0xFFFF };
/* the picture file of the window edges */
const s32 edgeFile_27A51C[2] = { 0x1F, 0 };
extern s32 marginY_27A51C;
extern f32 cursorX_27A51C;
extern f32 cursorY_27A51C;
#pragma opt_unroll_instr_count 16
#pragma opt_strength_reduction off

extern "C" void *Popup_Create(void *arg0) {
    u8 *self = (u8 *)arg0;
    Vec279DBC *p;
    s32 i;
    ScreenBase_Create(self);
    *(void **)self = ((u8 *)lbl_1_data_6DB10);
    Scene_Init(self + 0x50);
    Camera_Create(self + 0x150);
    Pane_Create(self + 0x410);
    *(s32 *)(self + 0x4F0) = -1;
    *(s32 *)(self + 0x4F4) = -1;
    *(s32 *)(self + 0x4F8) = -1;
    *(s32 *)(self + 0x4FC) = -1;
    *(s32 *)(self + 0x500) = 0;
    __construct_array(self + 0x550, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 2);
    p = (Vec279DBC *)(self + 0x750);
    p->x = p->y = p->z = 0.0f;
    p->w = 1.0f;
    *(s32 *)(self + 0x760) = 0;
    *(s32 *)(self + 0x764) = -1;
    *(s32 *)(self + 0x768) = -1;
    self[0x774] = 0;
    self[0x775] = 0;
    self[0x776] = 0;
    *(s32 *)(self + 0x77C) = 0;
    *(s32 *)(self + 0x780) = 0;
    *(s32 *)(self + 0x784) = 0;
    *(s32 *)(self + 0x788) = 0;
    self[0x78C] = 0;
    *(s32 *)(self + 0x790) = 0;
    p = (Vec279DBC *)(self + 0x7A0);
    do {
        p->x = p->y = p->z = 0.0f;
        p->w = 1.0f;
        p++;
    } while (p < (Vec279DBC *)(self + 0x7D0));
    *(s32 *)(self + 0x794) = 0;
    *(s32 *)(self + 0x798) = 0;
    for (i = 0; i < 16; i++) {
        ((s32 *)(self + 0x504))[i] = 0;
    }
    return self;
}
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
void *Popup_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        gPopup[0] = 0;
        __destroy_arr((u8 *)arg0 + 0x550, Picture_Destroy, 0x100, 2);
        Pane_Destroy((u8 *)arg0 + 0x410, -1);
        Camera_Destroy((u8 *)arg0 + 0x150, -1);
        Scene_Destroy((u8 *)arg0 + 0x50, -1);
        ScreenBase_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void *Memory_New(u32);
void *Popup_Create(void *);
void *Popup_New(void *arg0) {
    void *p;
    if (gPopup[0] != 0) {
        return gPopup[0];
    }
    p = Memory_New(0x7D0);
    if (p != 0) {
        p = Popup_Create(p);
    }
    if (p != 0) {
        gPopup[0] = Task_Start(p, arg0, -1);
    }
    return p;
}

void* Popup_Get(void);
void* Popup_Get(void) { return gPopup[0]; }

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
extern "C" void Popup_Init(u8 *self) {
    ScreenBase_Init(self);
    Screen_AttachNode(self + 0x50, Engine_GetRootNode());
    ((V27A080 *)(self + 0x50))->vf10(0);
    Screen_AttachNode(self + 0x150, self + 0x50);
    Camera_SetClearsDepth(self + 0x150, 0);
    Screen_AttachNode(self + 0x410, self + 0x150);
    self[0x774] = 1;
}

#pragma cplusplus on
void Popup_Release(u8 *self) {
    VDelObj **obj = (VDelObj **)self;
    int i;
    Screen_DetachNode(self + 0x50);
    Screen_DetachNode(self + 0x150);
    Screen_DetachNode(self + 0x410);
    if (obj[0x140] != 0) {
        delete obj[0x140];
        obj[0x140] = 0;
    }
    for (i = 0; i < 16; i++) {
        if (obj[0x141 + i] != 0) {
            delete obj[0x141 + i];
            obj[0x141 + i] = 0;
        }
    }
    for (s16 j = 0; j < 2; j++) {
        Screen_DetachNode(((u8 (*)[0x100])(self + 0x550))[j]);
    }
    if (obj[0x1D8] != 0) {
        delete obj[0x1D8];
        obj[0x1D8] = 0;
    }
    if (obj[0x1E0] != 0) {
        delete obj[0x1E0];
        obj[0x1E0] = 0;
    }
    FileLoader_ReleaseList(Engine_GetFiles(), (void *)edgeFile_27A51C);
    ScreenBase_Release(self);
}
#pragma cplusplus reset

#pragma cplusplus reset
}
#pragma cplusplus reset

extern void *Engine_GetFiles(void);
extern void FileLoader_AreLoaded(void *, void *);
void Popup_AreFilesReady(void) {
    FileLoader_AreLoaded(Engine_GetFiles(), (void *)edgeFile_27A51C);
}

extern void FileLoader_RequestList(void *, void *);
void Popup_LoadFiles(void *arg0) {
    FileLoader_RequestList(Engine_GetFiles(), (void *)edgeFile_27A51C);
    M2C_FIELD(arg0, s32 *, 0x38) = 2;
}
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
extern "C" void Popup_Build(S27A2C4 *self)
{
    s32 i;
    u8 *o;
    ScreenBase_Build(self);
    self->x760 = ScreenShade_Add(self->x410);
    self->x760->v10(0);
    self->x500 = (Vc27A2C4 *)WindowBox_New(self->x410, 5);
    o = (u8 *)self->x500;
    if (*(s32 *)(o + 0x14c) != 1) {
        *(s32 *)(o + 0x14c) = 1;
        Panel_PlacePieces(o);
    }
    self->x500->v10(0);
    {
        f32 x = Layout_GetWidth() / 2;
        f32 y = Layout_GetHeight() / 2;
        Pane_SetPosXY(self->x500, x, y);
    }
    for (i = 0; i < 16; i++) {
        self->x504[i] = (Vc27A2C4 *)((void *(*)(void *, s32, s32))Label_Add)(self->x410, 0x50, 0x50);
        self->x504[i]->v10(0);
    }
    self->x76c = *(u16 *)((u8 *)self->x504[0] + 0x178);
    self->x770 = *(u16 *)((u8 *)self->x504[0] + 0x17a);
    {
        Tx27A2C4 *t = (Tx27A2C4 *)Picture_ResolveData(0x1f, 0x40092b14);
        for (i = 0; i < 2; i++) {
            Screen_AttachNode(&self->items[i], self->x410);
            self->items[i].v10(0);
            Picture_SetData(&self->items[i], t);
        }
        self->x750 = t->r->x1 - t->r->x0;
        self->x754 = t->r->y1 - t->r->y0;
    }
    self->x780 = Screen_CreateButtonIcon(self->x410, 10);
    self->x780->v10(0);
    HomeMenu_SetBlocked(1);
    self->x774 = 0;
}
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma pop
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
#pragma fp_contract off
struct VecBase_27A51C {
    f32 x, y, z, w;
    VecBase_27A51C() { x = y = z = 0.0f; w = 1.0f; }
    VecBase_27A51C(const VecBase_27A51C &o) {
        f32 a = o.x, b = o.y, c = o.z, d = o.w;
        x = a; y = b; z = c; w = d;
    }
    VecBase_27A51C &operator=(const VecBase_27A51C &o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};
typedef VecBase_27A51C Vec_27A51C __attribute__((aligned(16)));
extern "C" void Quad_SetCornerColor(void *, s32, void *);
extern "C" void WindowBox_SetScale(void *, f32, f32);
extern "C" void Screen_DetachNode(void *);
extern "C" void Screen_InsertNode(void *, void *, s32);
/* anything drawn on the screen: a picture, a text line or a window */
class Sprite_27A51C {
public:
    virtual void v08();
    virtual void v0C();
    virtual void show(s32 on);
    virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void setText(void *text);
    virtual void v44();
    virtual void setSize(f32 width, f32 height);
    virtual void v4C(); virtual void v50();
    virtual void getOrigin(Vec_27A51C *pos);
    u8 pad4[0x10];
    void *parent;                      /* 0x14 */
    u8 pad18[0xC];
    u8 flag7 : 1;                      /* 0x24 */
    u8 dirty : 1;
    u8 flags0 : 6;
    u8 pad25[0xDB];
    void reattach() {
        void *p = parent;
        Screen_DetachNode(this);
        if (p) Screen_InsertNode(this, p, -1);
    }
};
/* the dark picture behind the window */
class Shade_27A51C : public Sprite_27A51C {
public:
    f32 red, green, blue, alpha;       /* 0x100 */
};
class Window_27A51C : public Sprite_27A51C {
public:
    u8 pad100[0x44];
    s32 style;                         /* 0x144 */
    u8 pad148[0x10];
    s32 state;                         /* 0x158: 0 closed, 2 open, 3 closing */
    u8 pad15C[0x10];
    f32 openness;                      /* 0x16C */
    u8 pad170[0xC];
    u8 opening;                        /* 0x17C */
    u8 closing;                        /* 0x17D */
    u8 changed;                        /* 0x17E */
    s32 isClosed() {
        s32 closed = 0;
        if (state == 0 && opening == 0) closed = 1;
        return closed;
    }
    void open() { opening = 1; WindowBox_SetScale(this, 0.0f, 0.0f); }
    void close() { closing = 1; WindowBox_SetScale(this, 1.0f, 1.0f); }
    s32 isOpen() {
        s32 open = 0;
        if (state == 2 && closing == 0) open = 1;
        return open;
    }
};
/* the message window: up to 16 lines, a yes/no question, a number or up to 3 options */
extern "C" {
void Screen_DetachNode(void *);
void Screen_InsertNode(void *, void *, s32);
void *Label_SetFont(void *, s32);
void Quad_SetCornerColor(void *, s32, void *);
Vec_27A51C *Pane_GetPos(void *);
void Pane_SetPos(void *, void *);
void Pane_SetPosXY(void *, f32, f32);
void Pane_SetX(void *, f32);
void Panel_GetCenter(void *, void *);
}
struct Popup_27A51C {
    u8 pad0[0x50];
    Sprite_27A51C scene;               /* 0x50 */
    u8 pad150[0x3A0];
    s32 message;                       /* 0x4F0: -1 when there is none */
    s32 form;
    s32 pad;                           /* 0x4F8: the controller that answers */
    s32 lastMessage;
    Window_27A51C *window;             /* 0x500 */
    Sprite_27A51C *lines[16];          /* 0x504 */
    u8 pad544[0xC];
    Sprite_27A51C edges[2];            /* 0x550: top and bottom */
    Vec_27A51C edgeSize;               /* 0x750 */
    Shade_27A51C *shade;               /* 0x760 */
    s32 columns;                       /* 0x764 */
    s32 lineCount;                     /* 0x768 */
    s32 charWidth;
    s32 charHeight;                    /* 0x770 */
    u8 active;                         /* 0x774 */
    u8 needsAnswer;                    /* 0x775 */
    bool asksYesNo;                    /* 0x776 */
    bool answer;                       /* 0x777 */
    bool onYes;                        /* 0x778 */
    Sprite_27A51C *yesNoLine;          /* 0x77C */
    Sprite_27A51C *cursor;             /* 0x780 */
    Sprite_27A51C *numberLine;         /* 0x784 */
    s32 digits;                        /* 0x788 */
    u8 asksNumber;                     /* 0x78C */
    s32 unk790;
    s32 optionCount;                   /* 0x794 */
    s32 option;                        /* 0x798 */
    Vec_27A51C optionPos[3];           /* 0x7A0 */
    bool isYes() const { return onYes; }
    s32 getOptionCount() const { return optionCount; }
    void placeNumber() {
        Vec_27A51C middle;
        Panel_GetCenter(window, &middle);
        Pane_SetX(numberLine, middle.x - (f32)(*(u16 *)((u8 *)numberLine + 0x178) * 10 / 2));
    }
    void placeYesNo() {
        if (asksYesNo) {
            Vec_27A51C pos;
            f32 left = onYes ? -26.0f : 56.0f;
            pos = *Pane_GetPos(yesNoLine);
            pos.x += left;
            Pane_SetPos(cursor, &pos);
        }
    }
    /* the shade of the window unless another one is given */
    Shade_27A51C *pickShade(Shade_27A51C *other = 0) {
        if (other == 0) other = shade;
        return other;
    }
    s32 hasMessage() { return message != -1 ? 1 : 0; }
    s32 hasOptions() { return optionCount > 0 ? 1 : 0; }
    s32 isClosed() { return window->isClosed() ? 1 : 0; }
    s32 isDone() { return isClosed() ? 1 : 0; }
};
extern "C" {
void ScreenBase_Update(void *);
void Popup_UpdateInput(Popup_27A51C *);
void Popup_PlaceEdges(Popup_27A51C *);
void Popup_DrawProgress(u8 *, s32);
}
inline f32 atLeast_27A51C(f32 a, f32 b) { return a < b ? b : a; }
inline f32 atMost_27A51C(f32 a, f32 b) { return a > b ? b : a; }
/* every frame: input, the state of the window, how dark the back is and where the cursor goes */
extern "C" void Popup_Update(Popup_27A51C *self) {
    s32 n, i;
    bool shown = false;
    ScreenBase_Update(self);
    if (self->scene.dirty) {
        self->scene.reattach();
    }
    Popup_UpdateInput(self);
    if (self->hasMessage()) {
        Popup_PlaceEdges(self);
        if (self->window->changed) {
            switch (self->window->state) {
            case 2:
                if (self->columns < 0 || self->lineCount < 0) {
                    shown = false;
                } else {
                    shown = true;
                    for (i = 0; i < self->lineCount; i++) self->lines[i]->show(1);
                }
                if (self->asksYesNo) self->cursor->show(1);
                if (self->hasOptions()) self->cursor->show(1);
                break;
            case 3:
                for (i = 0; i < 16; i++) self->lines[i]->show(0);
                self->columns = self->lineCount = -1;
                if (self->asksYesNo) {
                    self->cursor->show(0);
                    self->asksYesNo = 0;
                    self->yesNoLine = 0;
                }
                if (self->asksNumber) {
                    self->asksNumber = 0;
                    Label_SetFont(self->numberLine, 0);
                    self->numberLine = 0;
                    self->digits = 0;
                }
                if (self->hasOptions()) self->cursor->show(0);
                break;
            }
        }
        {
            f32 dark;
            dark = 0.5f * (self->window->openness / 0.5f);
            dark = atLeast_27A51C(dark, 0.0f);
            dark = atMost_27A51C(dark, 0.5f);
            Shade_27A51C *shade = self->pickShade();
            shade->alpha = (f64)dark;
            for (i = 0; i < 4; i++) Quad_SetCornerColor(shade, i, &shade->red);
            if (dark == 0.0f) {
                self->shade->show(0);
            } else {
                self->shade->show(1);
            }
        }
        self->placeYesNo();
        if (self->getOptionCount()) {
            if (self->hasOptions()) {
                Vec_27A51C pos = self->optionPos[self->option];
                Pane_SetPosXY(self->cursor, pos.x + cursorX_27A51C, pos.y + cursorY_27A51C);
            }
        }
        Popup_DrawProgress((u8 *)self, 0);
        if (self->isDone()) {
            self->message = -1;
            self->form = -1;
            self->pad = -1;
            self->scene.show(0);
            self->window->show(0);
            for (n = 0; n < 2; n++) self->edges[n].show(0);
            self->active = 0;
        }
    }
}
#pragma cplusplus reset



struct Popup_27A51C;
void Popup_ShowMessage(struct Popup_27A51C *, s32, s32, s32, s32);
s32 Sound_CheckPlaying(void *, s32);
s32 Popup_Open(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (M2C_FIELD(arg0, u8 *, 0x774) != 0) {
        return 0;
    }
    Popup_ShowMessage(arg0, arg1, arg3, arg2, arg4);
    Sound_PlayEffect(Engine_GetSound(), 0x1007);
    return 1;
}

void Popup_Close(void *arg0) {
    extern void WindowBox_SetScale(void *, f32, f32);
    void *p = M2C_FIELD(arg0, void **, 0x500);
    M2C_FIELD(p, u8 *, 0x17D) = 1;
    WindowBox_SetScale(p, 1.0f, 1.0f);
    Sound_PlayEffect(Engine_GetSound(), 0x1008);
}
#pragma cplusplus on
#pragma ppc_iro_level 1
extern "C" void Popup_BuildLines(Popup_27A51C *, s32, s32);
/* shows a message: its number, one of its two forms, the controller that answers and if the back goes dark */
extern "C" void Popup_ShowMessage(Popup_27A51C *self, s32 message, s32 form, s32 pad, s32 dim) {
    Shade_27A51C *shade;
    s32 i;
    Sprite_27A51C *edge;
    s32 n;
    f32 dark;
    if ((u32)message > 0xC0) return;
    self->message = message;
    if ((u32)form > 1) return;
    self->form = form;
    if ((u32)pad > 1) return;
    self->pad = pad;
    self->needsAnswer = 0;
    Popup_BuildLines(self, message, form);
    self->scene.show(1);
    self->window->show(1);
    edge = self->edges;
    for (n = 0; n < 2; n++, edge++) edge->show(1);
    self->shade->show(dim);
    dark = 0.5f * (self->window->openness / 0.5f);
    dark = dark < 0.0f ? 0.0f : dark;
    dark = dark > 0.5f ? 0.5f : dark;
    shade = self->pickShade();
    shade->alpha = (f64)dark;
    for (i = 0; i < 4; i++) Quad_SetCornerColor(shade, i, &shade->red);
    if (dark == 0.0f) {
        self->shade->show(0);
    } else {
        self->shade->show(1);
    }
    self->lastMessage = message;
    self->active = 1;
}
#pragma ppc_iro_level reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma opt_common_subs off
extern "C" {
s32 Input_IsUpPressed(s32 pad);
s32 Input_IsDownPressed(s32 pad);
s32 Input_IsRightPressed(s32 pad);
s32 Input_IsLeftPressed(s32 pad);
s32 Input_IsAcceptPressed(s32 pad);
s32 Input_IsCancelPressed(s32 pad);
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);
void WindowBox_SetScale(void *, f32, f32);
}
/* the buttons: left and right for the yes/no question, up and down for the options, A and B to close */
extern "C" void Popup_UpdateInput(Popup_27A51C *self) {
    if (self->active != 0 && self->pad != -1) {
    if (Input_IsRightPressed(self->pad)) {
        if (self->window->isOpen()) {
            if (self->asksYesNo && self->isYes()) {
                self->onYes = !self->onYes;
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
            }
        }
    } else if (Input_IsLeftPressed(self->pad)) {
        if (self->window->isOpen()) {
            if (self->asksYesNo && !self->isYes()) {
                self->onYes = !self->onYes;
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
            }
        }
    } else if (Input_IsUpPressed(self->pad)) {
        if (self->window->isOpen()) {
            if (self->optionCount > 0 && self->option > 0) {
                self->option--;
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
            }
        }
    } else if (Input_IsDownPressed(self->pad)) {
        if (self->window->isOpen()) {
            if (self->getOptionCount() > 0 && self->option < self->optionCount - 1) {
                self->option++;
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
            }
        }
    } else if (Input_IsAcceptPressed(self->pad)) {
        if (self->window->isOpen()) {
            if (self->needsAnswer) {
                self->window->close();
                Sound_PlayEffect(Engine_GetSound(), 0x1008);
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
            }
            if (self->asksYesNo) {
                self->answer = self->onYes;
                return;
            }
            return;
        }
    } else if (Input_IsCancelPressed(self->pad)) {
        if (self->window->isOpen()) {
            if (self->optionCount <= 0) {
                if (self->needsAnswer) {
                    self->window->close();
                    Sound_PlayEffect(Engine_GetSound(), 0x1008);
                    Sound_PlayEffect(Engine_GetSound(), 0x1002);
                }
                if (self->asksYesNo) self->answer = 0;
            }
        }
    }
    }
}
#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma cplusplus on
extern "C" {
void Panel_CalcTextBounds(void *, void *, void *, s32, s32, s32, s32);
s32 Layout_GetWidth(void);
}
/* opens the window with room for the text and gives back where the text starts */
extern "C" void Popup_OpenWindow(Popup_27A51C *self, Vec_27A51C *pos, s32 columns, s32 lines, s32 width) {
    s32 closed;
    Window_27A51C *window;
    s32 state;
    bool opened;
    closed = 0;
    window = self->window;
    state = window->state;
    if (state == 0 && window->opening == 0) closed = 1;
    if ((closed ? 1 : 0) == 0) {
        opened = false;
        return;
    }
    Vec_27A51C size;
    Panel_CalcTextBounds(self->window, &size, pos, columns, lines, self->charWidth, self->charHeight);
    size.x = width;
    size.y += marginY_27A51C * 2;
    size.x = size.x > 290.0f ? size.x : 290.0f;
    if (size.x > 462.0f) size.x = 462.0f;
    if (size.y > 376.0f) size.y = 376.0f;
    self->window->setSize(size.x, size.y);
    self->window->getOrigin(pos);
    pos->y += marginY_27A51C;
    pos->x = (f32)(Layout_GetWidth() / 2) - (f32)(width / 2);
    self->window->open();
    Popup_PlaceEdges(self);
}
#pragma cplusplus reset
#pragma cplusplus on
#pragma fp_contract off
extern "C" {
void WindowBox_GetCurrentSize(void *, void *);
void Panel_GetCornerSizes(void *, void *, s32);
void Pane_SetScaleX(void *, f32);
}
inline f32 smaller_27B1C4(const f32 &a, const f32 &b) { return a < b ? a : b; }
/* puts the two decorated edges above and below the window, not wider than the window */
extern "C" void Popup_PlaceEdges(Popup_27A51C *self) {
    Vec_27A51C middle;
    Vec_27A51C size, top, bottom;
    middle = *Pane_GetPos(self->window);
    WindowBox_GetCurrentSize(self->window, &size);
    Panel_GetCornerSizes(&top, &bottom, self->window->style);
    Vec_27A51C pos;
    Vec_27A51C edge;
    edge.x = smaller_27B1C4(size.x, self->edgeSize.x);
    edge.y = self->edgeSize.y;
    for (s32 i = 0; i < 2; i++) {
        pos.x = middle.x - 0.5f * edge.x;
        pos.y = middle.y;
        if (i == 0) {
            pos.y += -(0.5f * size.y + top.y) + 14.0f;
        } else {
            pos.y += 0.5f * size.y + bottom.y - self->edgeSize.y - 14.0f - 1.0f;
        }
        Pane_SetPosXY(&self->edges[i], pos.x, pos.y);
        Pane_SetScaleX(&self->edges[i], edge.x / self->edgeSize.x);
    }
}
#pragma fp_contract reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma fp_contract off
#pragma function_align 4
/* the letters of a line are kept in blocks of 200 */
struct LetterPlace_27B42C {
    u32 index;
    u8 *list;
    LetterPlace_27B42C(u8 *l, u32 i) : index(i), list(l) {}
    bool operator==(const LetterPlace_27B42C &o) const { return list == o.list && index == o.index; }
    bool operator!=(const LetterPlace_27B42C &o) const { return !(*this == o); }
    void operator++(int) {
        LetterPlace_27B42C old = *this;
        index++;
    }
    static u16 &at(u8 *l, u32 i) {
        u32 k;
        u8 *node;
        u32 rest;
        u32 block;
        block = i / 200;
        rest = i % 200;
        node = l + 0x10;
        for (k = 0; k < block; k++) node = *(u8 **)(node + 4);
        return *(u16 *)(node + rest * 2 + 0xC);
    }
    u16 &operator*() const { return at(list, index); }
};
struct Line_27B42C {
    u8 pad0[4];
    u8 list[4];
    u32 length;                        /* 8 */
    u8 padC[0x1AC];
    s32 flags;                         /* 0x1B8: 1 centred, 2 needs an answer, 4 yes/no, 8 number, 0x10 option */
    s32 columns;
    s32 blanks;                        /* 0x1C0 */
    bool isBefore(const LetterPlace_27B42C &it, u32 n) {
        LetterPlace_27B42C end(list, n);
        return it != end;
    }
};
struct LineSource_27B42C {
    s8 flags;
    u16 *text;
};
extern "C" {
void *memset(void *, int, u32);
s32 Font_GetLetterWidth(s32, s32);
void *GlyphText_GetString(void *);
void *Popup_GetMessageLines(s32);
void *Popup_GetLineSource(s32);
void Popup_SetSlotLetter(u16 *, u32);
s32 PopupLine_Create(s32);
void *PopupLine_Destroy(void *, int);
void Popup_SetButtonWords(void *, u16 *, void *);
void Popup_SetRemoteNumber(void *, u16 *, u32);
void Popup_FillCodes(void *, u16 *);
void Popup_OpenWindow(Popup_27A51C *, Vec_27A51C *, s32, s32, s32);
void Panel_GetCenter(void *, void *);
void Pane_SetX(void *, f32);
void Pane_AddX(void *, f32);
}
static inline void copyText_27B42C(u16 *to, const u16 *from) {
    while (*from != 0xFFFF) *to++ = *from++;
    *to = 0xFFFF;
}
static inline s32 textWidth_27B42C(u16 *text) {
    s32 width = 0;
    for (s32 i = 0; text[i] != 0xFFFF; i++) width += Font_GetLetterWidth(0, text[i]);
    return width;
}
/* builds the lines of a message, opens the window with the room they need and places them */
extern "C" void Popup_BuildLines(Popup_27A51C *self, s32 message, s32 form) {
    Line_27B42C lines[16];
    s32 *sources = (s32 *)Popup_GetMessageLines(message);
    __construct_array(lines, (void *)PopupLine_Create, (void *)PopupLine_Destroy, sizeof(Line_27B42C), 16);
    Line_27B42C *line;
    s32 count = 0;
    s32 widest = 0;
    self->columns = 0;
    self->lineCount = 0;
    self->optionCount = 0;
    self->option = 0;
    for (; sources[count] >= 0 && count < 16; count++) {
        LineSource_27B42C *source = (LineSource_27B42C *)Popup_GetLineSource(sources[count]);
        line = &lines[count];
        u16 text[80];
        line->flags = source->flags;
        memset(text, 0, sizeof(text));
        if (line->flags & 4) {
            copyText_27B42C(text, numberText_27A51C);
        } else if (line->flags & 8) {
            s32 i;
            for (i = 0; i < 10; i++) text[i] = 0x59;
            text[i] = 0xFFFF;
        } else if (line->flags & 0x10) {
            copyText_27B42C(text, source->text);
        } else {
            copyText_27B42C(text, source->text);
        }
        Popup_SetSlotLetter(text, form);
        Popup_SetButtonWords(self, text, (void *)self->pad);
        Popup_SetRemoteNumber(self, text, form);
        Popup_FillCodes(line, text);
        s32 length = line->length;
        s32 blanks = 0;
        for (LetterPlace_27B42C it(line->list, 0); line->isBefore(it, length); it++) {
            if (*it == 0) blanks++;
        }
        line->blanks = blanks;
        line->columns = length;
        if (self->columns < line->columns) self->columns = line->columns;
        if ((line->flags & 2) || (line->flags & 4) || (line->flags & 0x10)) self->needsAnswer = 1;
        s32 width = textWidth_27B42C((u16 *)GlyphText_GetString(line));
        if (widest < width) widest = width;
    }
    self->lineCount = count;
    if (self->columns > 80) {
        __destroy_arr(lines, (void *)PopupLine_Destroy, sizeof(Line_27B42C), 16);
        return;
    }
    if (count > 16) {
        __destroy_arr(lines, (void *)PopupLine_Destroy, sizeof(Line_27B42C), 16);
        return;
    }
    f32 height = count * self->charHeight;    /* never used, as in the original */
    Vec_27A51C origin;
    Vec_27A51C centre;
    Popup_OpenWindow(self, &origin, self->columns, count, widest);
    Panel_GetCenter(self->window, &centre);
    for (s32 i = 0; i < self->lineCount; i++) {
        line = &lines[i];
        Sprite_27A51C *out = self->lines[i];
        if (line->flags & 1) {
            s32 width = textWidth_27B42C((u16 *)GlyphText_GetString(line));
            Pane_SetPosXY(out, centre.x - 0.5f * width, origin.y + i * self->charHeight);
        } else {
            Pane_SetPosXY(out, origin.x, origin.y + i * self->charHeight);
        }
        out->setText(GlyphText_GetString(line));
        if (line->flags & 4) {
            Pane_SetX(out, 210.0f);
            self->yesNoLine = out;
            self->asksYesNo = 1;
            self->onYes = 1;
            self->answer = 1;
            self->cursor->show(0);
            self->placeYesNo();
        } else if (line->flags & 8) {
            self->numberLine = out;
            Label_SetFont(out, 2);
            self->placeNumber();
            self->asksNumber = 1;
        } else if (line->flags & 0x10) {
            Pane_AddX(out, 32.0f);
            Vec_27A51C pos = *Pane_GetPos(out);
            self->optionPos[self->optionCount] = pos;
            self->optionCount++;
        }
    }
    if (self->getOptionCount() > 0) {
        if (self->hasOptions()) self->cursor->show(0);
    }
    __destroy_arr(lines, (void *)PopupLine_Destroy, sizeof(Line_27B42C), 16);
}
#pragma function_align reset
#pragma fp_contract reset
#pragma cplusplus reset






M2C_UNK GlyphText_Create();
s32 PopupLine_Create(s32 arg0) {
    GlyphText_Create();
    return arg0;
}

void *GlyphText_Destroy(void *, int);
void *PopupLine_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        GlyphText_Destroy(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma opt_propagation off
#pragma cplusplus on
#pragma cplusplus on
#pragma opt_propagation off
#pragma opt_lifetimes off
extern "C" void Popup_DrawProgress(u8 *arg0, s32 arg1) {
    extern void GlyphText_AppendGlyph(void *, u16);
    extern void *GlyphText_GetString(void *);
    extern u32 gFrameCount;
    u8 buf[0x1B8];
    u16 a;
    u16 b;
    s32 i;
    u16 first;
    u32 v;
    if (arg0[0x78C] != 0) {
        v = gFrameCount;
        if (arg1 == 0 && (v & 0xF) != 0) {
            return;
        }
        first = 0x59;
        b = 0x59;
        a = first | 0xA000;
        if (v & 0x10) {
            a = first | 0x8000;
        }
        b = b | 0x8000;
        GlyphText_Create(buf);
        for (i = 0; i < 10; i++) {
            if (i < 10 - *(s32 *)(arg0 + 0x788)) {
                GlyphText_AppendGlyph(buf, 0);
            } else if (i == 10 - *(s32 *)(arg0 + 0x788)) {
                GlyphText_AppendGlyph(buf, a);
            } else {
                GlyphText_AppendGlyph(buf, b);
            }
        }
        (*(VObj270154b **)(arg0 + 0x784))->vf40(GlyphText_GetString(buf));
        GlyphText_Destroy(buf, -1);
    }
}
#pragma opt_lifetimes reset
#pragma opt_propagation reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma opt_propagation reset
typedef struct { u16 c[9]; } Tab27BD58;
__declspec(section ".rodata") static Tab27BD58 from_27BD58_22FF4 = { { 0xDC, 0, 0xDD, 0x110, 0x10F, 0x10F, 0x10A, 0x109, 0xFFFF } };
__declspec(section ".rodata") static Tab27BD58 lbl_1_rodata_23008 = { { 0xFC, 0, 0xDD, 0x110, 0x10F, 0x10F, 0x10A, 0x109, 0xFFFF } };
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
void Popup_SetButtonWords(void *unused, u16 *s, void *who) {
    extern s32 Input_GetControllerType(void *);
    s32 len;
    s32 i;
    if (Input_GetControllerType(who) == 2) {
        union { Tab27BD58 tab; s32 align; } from;
        Tab27BD58 to;
        from.tab = from_27BD58_22FF4;
        to = lbl_1_rodata_23008;
        for (len = 0; from.tab.c[len] != 0xFFFF; len++) {
        }
        for (; *s != 0xFFFF; s++) {
            if (ncmp27BD58(s, from.tab.c, len) == 0) {
                for (i = 0; i < len; i++) {
                    s[i] = to.c[i];
                }
                s += len;
            }
        }
    }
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
__declspec(section ".rodata") static Table27BF88_1 lbl_1_rodata_2301C = { { 0x00f2,0x0104,0x0104,0x0000,0x00ed,0x0100,0x0108,0x010a,0x010f,0x0100,0x0000,0x00cc,0x00eb,0xffff } };
typedef struct Table27BF88_2 { u16 v[14]; } Table27BF88_2;
__declspec(section ".rodata") static Table27BF88_2 lbl_1_rodata_23038 = { { 0x00f2,0x0104,0x0104,0x0000,0x00ed,0x0100,0x0108,0x010a,0x010f,0x0100,0x0000,0x00cd,0x00eb,0xffff } };
/* seven numbers that no function of the file reads */
const f32 lbl_1_rodata_23054[7] = { -26.0f, 56.0f, 0.5f, 0.5f, 210.0f, 32.0f, 0.0f };
#pragma legacy_struct_alignment on
void Popup_SetRemoteNumber(void *arg0, u16 *dst, u32 mode) {
    if (mode <= 1) {
        Table27BF88_1 tb = lbl_1_rodata_2301C;
        Table27BF88_2 ta = lbl_1_rodata_23038;
        const u16 *src = ta.v;
        s32 n;
        if (mode == 0) {
            src = tb.v;
        }
        n = len27BF88(src);
        while (*dst != 0xFFFF) {
            if (cmp27BF88(dst, tb.v, n) == 0) {
                s32 i;
                for (i = 0; i < n; i++) {
                    dst[i] = src[i];
                }
                dst += n;
            }
            dst++;
        }
    }
}
#pragma legacy_struct_alignment reset
#pragma function_align reset
#pragma dont_inline reset
#pragma function_align 4
typedef struct { u16 c[11]; } Digits27C208;
typedef struct { u16 c[2]; } Sign27C208;
typedef struct { u16 c[32]; } __attribute__((aligned(8))) Buf27C208;
typedef struct { Digits27C208 d; } __attribute__((aligned(4))) Wrap27C208;
extern char numberFormatB3CD8[];   /* "%d" */
extern char lbl_1_data_EC24[];   /* "" */
__declspec(section ".rodata") static Digits27C208 lbl_1_rodata_23070 = { { 0xCB, 0xCC, 0xCD, 0xCE, 0xCF, 0xD0, 0xD1, 0xD2, 0xD3, 0xD4, 0xFFFF } };
__declspec(section ".rodata") static Sign27C208 lbl_1_rodata_23088 = { { 0x1B, 0xFFFF } };
extern u16 gNumberText[];
void GlyphText_Clear(void *);
void GlyphText_AppendString(void *, u16 *);
void *Popup_Get(void);
int sprintf(char *, const char *, ...);
#pragma legacy_struct_alignment on
#pragma dont_inline off
#pragma inline_depth(8)
#pragma inline_max_size(20000)
#pragma inline_max_total_size(100000)
static inline void cat27C208(u16 *dst, const u16 *src, s32 count) {
    const u16 *p = src;
    s32 n = count;
    s32 i = 0;
    while (dst[i] != 0xFFFF) i++;
    while (*p != 0xFFFF) {
        dst[i++] = *p++;
        if (--n <= 0) break;
    }
    dst[i] = 0xFFFF;
}
static inline void copy27C208(u16 *dst, const u16 *src) {
    u16 *d = dst;
    while (*src != 0xFFFF) {
        *d++ = *src++;
    }
    *d = 0xFFFF;
}
static inline void number27C208(void *self, s32 n) {
    s32 i;
    s32 len;
    Wrap27C208 digits;
    Buf27C208 b;
    s32 v;
    v = n;
    digits.d = lbl_1_rodata_23070;
    memset(gNumberText, 0xFFFF, 0x20);
    memset(b.c, 0xFFFF, 0x20);
    if (n < 0) {
        Sign27C208 sign = lbl_1_rodata_23088;
        copy27C208(gNumberText, sign.c);
        v = -n;
    }
    {
        s32 str[0x20] = { 0 };
        sprintf((char *)str, numberFormatB3CD8, v);
        len = strlen((char *)str);
        strcpy((char *)str, lbl_1_data_EC24);
    }
    for (i = 0; i < len; i++) {
        cat27C208(b.c, &digits.d.c[v % 10], 1);
        v /= 10;
    }
    for (i = len - 1; i >= 0; i--) {
        cat27C208(gNumberText, &b.c[i], 1);
    }
    GlyphText_AppendString(self, gNumberText);
}
extern void ScreenBase_ForgetChild(void);
extern void Screen_EndSheet(void);
extern void Screen_OpenSheet(void);
extern void Screen_Resume(void);
extern void Screen_RunState(void);
extern void Screen_StartBuild(void);
extern void Screen_Suspend(void);
extern void Screen_WaitFiles(void);
extern void ScreenBase_CompilePictures(void);
extern void ScreenBase_UpdateHide(void);
extern void ScreenBase_ShowHiddenPage(void);
extern void ScreenBase_UpdateReturn(void);
extern void ScreenBase_UpdateEnter(void);
extern void ScreenBase_UpdateLeave(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateSheet(void);
extern void ScreenBase_UpdateHelpOverlay(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_ShowSheetLayer(void);
extern void ScreenBase_HideSheetLayer(void);
extern void ScreenBase_ShowMainLayers(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void UpdateTask_TryCast(void);
s32 marginY_27A51C = 20;
f32 cursorX_27A51C = -26.0f;
void *lbl_1_data_6DB10[34] = {
    0, 0, (void *)Popup_Destroy, (void *)UpdateTask_TryCast, (void *)ScreenBase_ForgetChild, (void *)Screen_RunState,
    (void *)Popup_Release, (void *)Popup_Init, (void *)Popup_AreFilesReady, (void *)Popup_LoadFiles, (void *)Screen_WaitFiles,
    (void *)Screen_StartBuild, (void *)Popup_Build, (void *)ScreenBase_UpdateEnter, (void *)Popup_Update, (void *)ScreenBase_UpdateLeave,
    (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)ScreenBase_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay,
    (void *)ScreenBase_UpdateHide, (void *)ScreenBase_ShowHiddenPage, (void *)ScreenBase_UpdateReturn, (void *)ScreenBase_CompilePictures, (void *)Screen_OpenSheet,
    (void *)ScreenBase_ShowSheetLayer, (void *)ScreenBase_HideSheetLayer, (void *)ScreenBase_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, 0
};

void Popup_WriteCodeNumber(void *self, u32 kind) {
    GlyphText_Clear(self);
    switch (kind) {
    case 0:
        number27C208(self, 7);
        break;
    case 3:
        number27C208(self, 9);
        break;
    case 4:
        number27C208(self, 8);
        break;
    case 5:
        number27C208(self, 7);
        break;
    case 6:
        number27C208(self, 10);
        break;
    case 7:
        number27C208(self, 8);
        break;
    case 8:
        number27C208(self, 0x3a);
        break;
    case 9:
        number27C208(self, 0x3b);
        break;
    case 1:
        number27C208(self, 0x200);
        break;
    case 2:
        number27C208(self, *(s32 *)((u8 *)Popup_Get() + 0x790));
        break;
    }
}
#pragma inline_max_total_size reset
#pragma inline_max_size reset
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma legacy_struct_alignment reset
#pragma function_align reset

#pragma inline_depth(smart)


extern u8 lbl_1_data_6DBC0[];
extern const f32 lbl_1_rodata_23090[];
void *TalkLogList_Create(void *);
void *WindowLineList_Create(void *);

f32 cursorY_27A51C;
void * gPopup[1];
