/* Functions from 0x0025E1B4 to 0x0027F338 of ovl_main, found by decomp-toolkit. */
#include "common.h"
void *VoiceMenu_GetHelpText(s32 arg0);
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
extern u32 VoiceSearchMenu_GetCursorKey(u8 *);
extern void VoiceLetterMenu_ChooseName(u8 *);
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
extern void *VoiceMenu_GetHelpText(s32 arg0);
extern void *VoiceSearchMenu_New(void *arg0, s32 arg1, s32 arg2);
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

extern void* gVoiceMenuHelpTexts[68];

void *Memory_New(u32);
void *VoiceSearchMenu_Create(void *, s32, s32);
void *Task_Start(void *, void *, int);

/* the letters on the keyboard, row by row, and the end mark */
const u16 s_row1_27064C[12] = { 0xDC, 0xDD, 0xDE, 0xDF, 0xE0, 0xE1, 0xE2, 0xE3, 0xE4, 0xE5, 0xFFFF, 0x0 };
const u16 lbl_1_rodata_21ED0[12] = { 0xE6, 0xE7, 0xE8, 0xE9, 0xEA, 0xEB, 0xEC, 0xED, 0xEE, 0xEF, 0xFFFF, 0x0 };
const u16 lbl_1_rodata_21EE8[12] = { 0xF0, 0xF1, 0xF2, 0xF3, 0xF4, 0xF5, 0x1D, 0x4, 0x0, 0x0, 0xFFFF, 0x0 };
/* pictures: the frame, the background, one for each kind of team and the line under the name */
s32 s_frame_27064C = 0x40027A14;
static s32 s_shade_27064C = 0x40027A5C;
static s32 s_kindA_27064C = 0x40027AA4;
static s32 s_kindB_27064C = 0x40027B34;
static s32 s_line_27064C = 0x40027B7C;
s32 s_help_27064C = 0x40027E90;
static s32 s_keysPlace_27064C = 0x40005B38;
extern s32 s_keysOrigin_27064C;

extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_BuildParts(void);
extern void MenuScreen_CompilePictures(void);
extern void MenuScreen_HideSheet(void);
extern void MenuScreen_OpenSheet(void);
extern void MenuScreen_ShowSheet(void);
extern void Screen_AreFilesReady(void);
extern void Screen_EndSheet(void);
extern void Screen_ForgetChild(void);
extern void Screen_GoBack(void);
extern void Screen_IsEnterOver(void);
extern void Screen_IsLeaveOver(void);
extern void Screen_Resume(void);
extern void Screen_RunState(void);
extern void Screen_SetNextScene(void);
extern void Screen_ShowMainLayers(void);
extern void Screen_StartBuild(void);
extern void Screen_StartSlideIn(void);
extern void Screen_StartSlideOut(void);
extern void Screen_Suspend(void);
extern void Screen_UpdateEnter(void);
extern void Screen_UpdateHide(void);
extern void Screen_UpdateLeave(void);
extern void Screen_UpdateReturn(void);
extern void Screen_UpdateSheet(void);
extern void Screen_WaitFiles(void);
extern void fn_1_10CA0(void);
extern void fn_1_1431C(void);
extern void fn_1_14320(void);
extern void fn_1_14330(void);
extern void fn_1_14334(void);
extern void fn_1_14338(void);
extern void fn_1_1433C(void);
extern void fn_1_14340(void);
extern void fn_1_14344(void);
extern void fn_1_14348(void);
extern void fn_1_230DD0(void);
extern void *VoicePreview_Destroy(void *arg0, s32 arg1);
extern void *VoiceSearchMenu_Destroy(void *arg0, s32 arg1);
extern void VoiceSearchMenu_Init(void);
extern void VoiceSearchMenu_Release(u8 *self);
extern void VoiceSearchMenu_LoadFiles(void *arg0);
extern void VoiceSearchMenu_Build(void *arg0);
extern void VoiceSearchMenu_Refresh(void *arg0);
extern void VoiceSearchMenu_StartLeave(u8 *arg0);
extern void VoiceSearchMenu_Update(void *arg0);
extern int VoiceSearchMenu_SelectOption(void);
extern void VoiceSearchMenu_GoToNextScene(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateHelpOverlay(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void UpdateTask_TryCast(void);
s32 s_keysOrigin_27064C = 0x40005b3c;
const u16 *s_rows_27064C[3] = { s_row1_27064C, lbl_1_rodata_21ED0, lbl_1_rodata_21EE8 };
extern u16 s_typed_27064C[];
void *VoiceSearchMenu_New(void *arg0, s32 arg1, s32 arg2) {
    void *p = Memory_New(0x3820);
    if (p != 0) {
        p = VoiceSearchMenu_Create(p, arg1, arg2);
    }
    Task_Start(p, arg0, -1);
    return p;
}

extern void *lbl_1_data_65A08[];
extern void __construct_array(void *, void *, void *, s32, s32);
void *VoicePreview_Create(void *arg0);
void *VoiceSearchMenu_Create(void *arg0, s32 arg1, s32 arg2) {
    MenuScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_65A08);
    ListCursor_Create((u8 *)arg0 + 0x2954);
    Picture_Create((u8 *)arg0 + 0x29E0);
    Picture_Create((u8 *)arg0 + 0x2AE0);
    __construct_array((u8 *)arg0 + 0x2C00, Picture_Create, Picture_Destroy, 0x100, 2);
    Picture_Create((u8 *)arg0 + 0x2E00);
    Picture_Create((u8 *)arg0 + 0x2F00);
    Picture_Create((u8 *)arg0 + 0x3000);
    VoicePreview_Create((u8 *)arg0 + 0x3108);
    Pane_Create((u8 *)arg0 + 0x3120);
    Picture_Create((u8 *)arg0 + 0x3200);
    Picture_Create((u8 *)arg0 + 0x3300);
    Picture_Create((u8 *)arg0 + 0x3420);
    Pane_Create((u8 *)arg0 + 0x3520);
    Picture_Create((u8 *)arg0 + 0x3600);
    Pane_Create((u8 *)arg0 + 0x3740);
    M2C_FIELD(arg0, s32 *, 0x2938) = arg2;
    M2C_FIELD(arg0, s32 *, 0x2948) = 2;
    M2C_FIELD(arg0, s32 *, 0x2940) = arg1;
    M2C_FIELD(arg0, s32 *, 0x2944) = 0;
    M2C_FIELD(arg0, u8 *, 0x293C) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BF0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BF4) = 0;
    M2C_FIELD(arg0, s32 *, 0x3708) = 0;
    M2C_FIELD(arg0, s32 *, 0x370C) = 0;
    M2C_FIELD(arg0, s32 *, 0x3710) = 0;
    M2C_FIELD(arg0, s32 *, 0x294C) = 0;
    M2C_FIELD(arg0, s32 *, 0x2950) = 0;
    M2C_FIELD(arg0, s32 *, 0x29C0) = 0;
    M2C_FIELD(arg0, s32 *, 0x29C4) = 0;
    M2C_FIELD(arg0, s32 *, 0x29C8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BE0) = 0;
    M2C_FIELD(arg0, s32 *, 0x29CC) = 0;
    M2C_FIELD(arg0, s32 *, 0x29D0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BF8) = 0;
    M2C_FIELD(arg0, s32 *, 0x3100) = 0;
    M2C_FIELD(arg0, s32 *, 0x3104) = 0;
    M2C_FIELD(arg0, s32 *, 0x3404) = 0;
    M2C_FIELD(arg0, s32 *, 0x3704) = 0;
    M2C_FIELD(arg0, s32 *, 0x3408) = 0;
    M2C_FIELD(arg0, s32 *, 0x340C) = 0;
    M2C_FIELD(arg0, s32 *, 0x3410) = 0;
    M2C_FIELD(arg0, s32 *, 0x3414) = 0;
    M2C_FIELD(arg0, s32 *, 0x3738) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BE4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BE8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BEC) = 0;
    M2C_FIELD(arg0, s32 *, 0x3718) = 0;
    M2C_FIELD(arg0, s32 *, 0x371C) = 0;
    M2C_FIELD(arg0, s32 *, 0x3720) = 0;
    M2C_FIELD(arg0, s32 *, 0x3724) = 0;
    M2C_FIELD(arg0, s32 *, 0x3728) = 0;
    M2C_FIELD(arg0, s32 *, 0x372C) = 0;
    M2C_FIELD(arg0, s32 *, 0x3730) = 0;
    M2C_FIELD(arg0, s32 *, 0x3734) = 0;
    VoiceMenu_LowerPhrases();
    return arg0;
}

extern void *lbl_1_data_65AE4[];
void *VoicePreview_Create(void *arg0) {
    *(void **)arg0 = ((unsigned int *)lbl_1_data_65AE4);
    M2C_FIELD(arg0, s32 *, 0x4) = 0;
    M2C_FIELD(arg0, s32 *, 0x8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    return arg0;
}

extern void Memory_Delete(void *);
void *VoicePreview_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern void *lbl_1_data_65A08[];
void *VoiceSearchMenu_Destroy(void *arg0, s32 arg1) {
    extern void __destroy_arr(void *, void *, s32, s32);
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_65A08);
        VoiceMenu_RestorePhrases();
        Pane_Destroy((u8 *)arg0 + 0x3740, -1);
        Picture_Destroy((u8 *)arg0 + 0x3600, -1);
        Pane_Destroy((u8 *)arg0 + 0x3520, -1);
        Picture_Destroy((u8 *)arg0 + 0x3420, -1);
        Picture_Destroy((u8 *)arg0 + 0x3300, -1);
        Picture_Destroy((u8 *)arg0 + 0x3200, -1);
        Pane_Destroy((u8 *)arg0 + 0x3120, -1);
        VoicePreview_Destroy((u8 *)arg0 + 0x3108, -1);
        Picture_Destroy((u8 *)arg0 + 0x3000, -1);
        Picture_Destroy((u8 *)arg0 + 0x2F00, -1);
        Picture_Destroy((u8 *)arg0 + 0x2E00, -1);
        __destroy_arr((u8 *)arg0 + 0x2C00, Picture_Destroy, 0x100, 2);
        Picture_Destroy((u8 *)arg0 + 0x2AE0, -1);
        Picture_Destroy((u8 *)arg0 + 0x29E0, -1);
        ListCursor_Destroy((u8 *)arg0 + 0x2954, -1);
        MenuScreen_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern void MenuScreen_Init();
#pragma cplusplus on
struct VObj2777 { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };
#pragma cplusplus reset
extern s32 Player_IsUsed(void *);
extern s32 Player_GetVoiceKey(void *);
void VoiceChoice_Clear(void *arg0);
int PlayerPointerList_Add(void *arg0, s32 *arg1);
int VoiceChoiceList_Add(void *arg0, void *arg1);
void VoiceSearchMenu_Init(void) {
    MenuScreen_Init();
}
#pragma cplusplus on
class D26F274 { public: virtual ~D26F274(); };
typedef struct { u8 p0[0x2BE4]; D26F274 *a[3]; u8 p1[0x3718 - 0x2BF0]; D26F274 *b[8]; } S26F274;
extern "C" { void fn_1_E4D1C(void *); }
extern "C" void VoiceSearchMenu_Release(u8 *self) {
    s32 i;
    if (*(D26F274 **)(self + 0x294C) != 0) { delete *(D26F274 **)(self + 0x294C); *(D26F274 **)(self + 0x294C) = 0; }
    if (*(D26F274 **)(self + 0x2950) != 0) { delete *(D26F274 **)(self + 0x2950); *(D26F274 **)(self + 0x2950) = 0; }
    if (*(D26F274 **)(self + 0x29C0) != 0) { delete *(D26F274 **)(self + 0x29C0); *(D26F274 **)(self + 0x29C0) = 0; }
    if (*(D26F274 **)(self + 0x29C4) != 0) { delete *(D26F274 **)(self + 0x29C4); *(D26F274 **)(self + 0x29C4) = 0; }
    if (*(D26F274 **)(self + 0x29C8) != 0) { delete *(D26F274 **)(self + 0x29C8); *(D26F274 **)(self + 0x29C8) = 0; }
    if (*(D26F274 **)(self + 0x2BE0) != 0) { delete *(D26F274 **)(self + 0x2BE0); *(D26F274 **)(self + 0x2BE0) = 0; }
    if (*(D26F274 **)(self + 0x29CC) != 0) { delete *(D26F274 **)(self + 0x29CC); *(D26F274 **)(self + 0x29CC) = 0; }
    if (*(D26F274 **)(self + 0x29D0) != 0) { delete *(D26F274 **)(self + 0x29D0); *(D26F274 **)(self + 0x29D0) = 0; }
    if (*(D26F274 **)(self + 0x2BF8) != 0) { delete *(D26F274 **)(self + 0x2BF8); *(D26F274 **)(self + 0x2BF8) = 0; }
    if (*(D26F274 **)(self + 0x3100) != 0) { delete *(D26F274 **)(self + 0x3100); *(D26F274 **)(self + 0x3100) = 0; }
    if (*(D26F274 **)(self + 0x3104) != 0) { delete *(D26F274 **)(self + 0x3104); *(D26F274 **)(self + 0x3104) = 0; }
    for (i = 0; i < 3; i++) { if (((S26F274 *)self)->a[i] != 0) { delete ((S26F274 *)self)->a[i]; ((S26F274 *)self)->a[i] = 0; } }
    for (i = 0; i < 8; i++) { if (((S26F274 *)self)->b[i] != 0) { delete ((S26F274 *)self)->b[i]; ((S26F274 *)self)->b[i] = 0; } }
    if (*(D26F274 **)(self + 0x3404) != 0) { delete *(D26F274 **)(self + 0x3404); *(D26F274 **)(self + 0x3404) = 0; }
    if (*(D26F274 **)(self + 0x3400) != 0) { delete *(D26F274 **)(self + 0x3400); *(D26F274 **)(self + 0x3400) = 0; }
    if (*(D26F274 **)(self + 0x3410) != 0) { delete *(D26F274 **)(self + 0x3410); *(D26F274 **)(self + 0x3410) = 0; }
    if (*(D26F274 **)(self + 0x3408) != 0) { delete *(D26F274 **)(self + 0x3408); *(D26F274 **)(self + 0x3408) = 0; }
    if (*(D26F274 **)(self + 0x340C) != 0) { delete *(D26F274 **)(self + 0x340C); *(D26F274 **)(self + 0x340C) = 0; }
    if (*(D26F274 **)(self + 0x3414) != 0) { delete *(D26F274 **)(self + 0x3414); *(D26F274 **)(self + 0x3414) = 0; }
    if (*(D26F274 **)(self + 0x3738) != 0) { delete *(D26F274 **)(self + 0x3738); *(D26F274 **)(self + 0x3738) = 0; }
    fn_1_E4D1C(self);
}
#pragma cplusplus reset


void VoiceSearchMenu_LoadFiles(void *arg0) {
    Screen_SetState(arg0, 3);
}

void VoiceSearchMenu_Build(void *arg0) {
    void *p;
    MenuScreen_Build(arg0);
    p = *(void **)((char *)arg0 + 0x2938);
    if (p != 0) {
        Screen_AttachNode(fn_1_CC724(arg0), p);
    }
    Screen_AddHelpItem(arg0, 0);
    Screen_AddHelpItem(arg0, 1);
    Screen_AddHelpItem(arg0, 4);
    Screen_AddHelpButtonPicture(arg0, 4, 0);
    Screen_AddHelpLabel(arg0, 5, 0xBD1, s_help_27064C);
    VoiceSearchMenu_BuildParts(arg0);
    VoiceSearchMenu_DrawCurrentName(arg0);
    Screen_SetState(arg0, 5);
}

void VoiceSearchMenu_RefreshStep(void *);
void MenuScreen_Refresh(void *);
void VoiceSearchMenu_Refresh(void *arg0) {
    MenuScreen_Refresh(arg0);
    VoiceSearchMenu_RefreshStep(arg0);
}

#pragma cplusplus on
extern "C" void VoiceSearchMenu_StartLeave(u8 *arg0) {
    fn_1_17308(arg0);
    (*(VObj2777 **)(arg0 + 0x294C))->vf10(0);
    (*(VObj2777 **)(arg0 + 0x2950))->vf10(0);
}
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
void VoiceSearchMenu_Update(void *arg0) {
    Screen_Update(arg0);
    switch (*(s32 *)((char *)arg0 + 0x2948)) {
    case 0:
        VoiceSearchMenu_UpdateButtons(arg0);
        break;
    case 1:
        VoiceSearchMenu_UpdateList(arg0);
        break;
    case 2:
        VoiceSearchMenu_UpdateKeys(arg0);
        break;
    case 3:
        VoiceSearchMenu_ConfirmTyped(arg0);
        break;
    case 4:
        VoiceSearchMenu_ConfirmChoice(arg0);
        break;
    case 5:
        VoiceSearchMenu_WaitNotFound(arg0);
        break;
    }
}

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
void VoiceSearchMenu_UpdateKeys(void *a) {
    u8 *arg0 = (u8 *)a;
    if (Input_IsAcceptPressed(0)) {
        VoiceSearchMenu_TypeKey(arg0);
        VoicePreview_Reset(arg0 + 0x3108);
    } else if (Input_IsCancelPressed(0)) {
        if (VoiceSearchMenu_IsFieldEmpty(arg0)) {
            ListCursor_SetIndex(arg0 + 0x2954, 0);
            *(s32 *)(arg0 + 0x2948) = 0;
            ListCursor_SetIndex(arg0 + 0x2954, 0);
            VoiceSearchMenu_RefreshStep(arg0);
            Sound_PlayEffect(Engine_GetSound(), 0x1002);
        } else {
            VoiceSearchMenu_EraseLetter(arg0);
            VoicePreview_Reset(arg0 + 0x3108);
        }
    } else if (Input_IsPreviousTabPressed(0)) {
        if (VoicePreview_ChooseMain(arg0 + 0x3108)) {
            VoiceSearchMenu_PlayTyped(arg0);
        }
    } else if (Input_IsNextTabPressed(0)) {
        if (VoicePreview_ChooseColor(arg0 + 0x3108)) {
            VoiceSearchMenu_PlayTyped(arg0);
        }
    } else if (Input_IsLeftPressed(0)) {
        VoiceSearchMenu_MoveKeyCursor(arg0, -1, 0);
        VoiceSearchMenu_RefreshStep(arg0);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsRightPressed(0)) {
        VoiceSearchMenu_MoveKeyCursor(arg0, 1, 0);
        VoiceSearchMenu_RefreshStep(arg0);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsUpPressed(0)) {
        if (VoiceSearchMenu_MoveKeyCursor(arg0, 0, -1)) {
            *(s32 *)(arg0 + 0x2948) = 0;
            ListCursor_SetIndex(arg0 + 0x2954, 0);
        }
        VoiceSearchMenu_RefreshStep(arg0);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsDownPressed(0)) {
        if (VoiceSearchMenu_MoveKeyCursor(arg0, 0, 1)) {
            *(s32 *)(arg0 + 0x2948) = 0;
            ListCursor_SetIndex(arg0 + 0x2954, 0);
        }
        VoiceSearchMenu_RefreshStep(arg0);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    }
}
s32 Input_IsUpPressed(s32);
s32 Input_IsDownPressed(s32);
s32 Input_IsRightPressed(s32);
s32 Input_IsLeftPressed(s32);
s32 Input_IsAcceptPressed(s32);
s32 Input_IsCancelPressed(s32);
s32 Input_IsNextTabPressed(s32);
s32 Input_IsPreviousTabPressed(s32);
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);
s32 ListCursor_GetIndex(void *);
s32 ListCursor_MoveLeft(void *);
s32 ListCursor_MoveRight(void *);
void Screen_SetState(void *, s32);
void NumberText_SetValue(void *, s32, s32, s32);
#pragma cplusplus  on
class V26FA7C {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual s32 v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual s32 v44(s32);
    virtual s32 v45();
    virtual void v46();
};
static inline s32 a26FA7C(void *o) { return ((V26FA7C *)o)->v13(); }
static inline s32 b26FA7C(void *o, s32 x) { return ((V26FA7C *)o)->v44(x); }
static inline s32 c26FA7C(void *o) { return ((V26FA7C *)o)->v45(); }
#pragma cplusplus reset
#pragma inline_depth(8)
#pragma dont_inline off
void VoiceSearchMenu_UpdateButtons(void * self_) {
    void VoiceSearchMenu_ShowNotFound(u8 *arg0);
    s32 VoiceSearchMenu_CountMatches(u8 *arg0);
    void VoiceSearchMenu_ResetList(u8 *arg0);
    s32 VoiceSearchMenu_HasMatches(u8 *arg0);
    s32 VoiceSearchMenu_FindTypedName(u8 *arg0, s32 *out);
    u8 * self = (u8 *)self_;
    extern void VoiceSearchMenu_DrawList(void *);
    if (Input_IsAcceptPressed(0)) {
        s32 state = ListCursor_GetIndex(self + 0x2954);
        if (state == 0) {
            *(s32 *)(self + 0x3714) = 0;
            if (a26FA7C(*(void **)(self + 0x2BF8))) {
                if (((s32 (*)(u8 *, s32 *))VoiceSearchMenu_FindTypedName)(self, (s32 *)(self + 0x2944))) {
                    ((void (*)(u8 *))VoiceSearchMenu_AskChoice)(self);
                    ((void (*)(u8 *))VoiceSearchMenu_RefreshStep)(self);
                    VoiceSearchMenu_DrawList(self);
                    NumberText_SetValue(*(void **)(self + 0x3738), 1, 1, 0);
                    Sound_PlayEffect(Engine_GetSound(), 0x1001);
                } else if (((s32 (*)(u8 *))VoiceSearchMenu_HasMatches)(self)) {
                    s32 n;
                    Sound_PlayEffect(Engine_GetSound(), 0x1001);
                    *(s32 *)(self + 0x2948) = 1;
                    ((void (*)(u8 *))VoiceSearchMenu_ResetList)(self);
                    ((void (*)(u8 *))VoiceSearchMenu_RefreshStep)(self);
                    ((s32 (*)(u8 *))VoiceSearchMenu_CountMatches)(self);
                    n = *(s32 *)(self + 0x3714);
                    if (n >= 1000) NumberText_SetValue(*(void **)(self + 0x3738), n, 4, 0);
                    else if (n >= 100) NumberText_SetValue(*(void **)(self + 0x3738), n, 3, 0);
                    else if (n >= 10) NumberText_SetValue(*(void **)(self + 0x3738), n, 2, 0);
                    else NumberText_SetValue(*(void **)(self + 0x3738), n, 1, 0);
                } else {
                    NumberText_SetValue(*(void **)(self + 0x3738), 0, 1, 0);
                    ((void (*)(u8 *))VoiceSearchMenu_ShowNotFound)(self);
                    Sound_PlayEffect(Engine_GetSound(), 0x1001);
                }
            } else {
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
            }
        } else if (state == 1) {
            if (b26FA7C(self, 0)) {
                Screen_SetState(self, 7);
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
            }
        }
    } else if (Input_IsCancelPressed(0)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        if (((int (*)(u8 *))VoiceSearchMenu_IsFieldEmpty)(self)) {
            if (ListCursor_GetIndex(self + 0x2954) == 1) {
                if (c26FA7C(self)) Screen_SetState(self, 7);
            } else {
                if (ListCursor_MoveRight(self + 0x2954)) {
                    ((void (*)(u8 *))VoiceSearchMenu_RefreshStep)(self);
                    Sound_PlayEffect(Engine_GetSound(), 0x1000);
                }
            }
        } else {
            ((void (*)(u8 *))VoiceSearchMenu_EraseLetter)(self);
            ((void (*)(u8 *))VoicePreview_Reset)(self + 0x3108);
        }
    } else if (Input_IsPreviousTabPressed(0)) {
        if (((s32 (*)(u8 *))VoicePreview_ChooseMain)(self + 0x3108)) ((void (*)(u8 *))VoiceSearchMenu_PlayTyped)(self);
    } else if (Input_IsNextTabPressed(0)) {
        if (((s32 (*)(u8 *))VoicePreview_ChooseColor)(self + 0x3108)) ((void (*)(u8 *))VoiceSearchMenu_PlayTyped)(self);
    } else if (Input_IsLeftPressed(0)) {
        if (ListCursor_MoveLeft(self + 0x2954)) {
            ((void (*)(u8 *))VoiceSearchMenu_RefreshStep)(self);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsRightPressed(0)) {
        if (ListCursor_MoveRight(self + 0x2954)) {
            ((void (*)(u8 *))VoiceSearchMenu_RefreshStep)(self);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsUpPressed(0)) {
        *(s32 *)(self + 0x2948) = 2;
        *(s32 *)(self + 0x2BF0) = 0;
        *(s32 *)(self + 0x2BF4) = 2;
        ((void (*)(u8 *))VoiceSearchMenu_RefreshStep)(self);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsDownPressed(0)) {
        *(s32 *)(self + 0x2948) = 2;
        *(s32 *)(self + 0x2BF0) = 0;
        *(s32 *)(self + 0x2BF4) = 0;
        ((void (*)(u8 *))VoiceSearchMenu_RefreshStep)(self);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    }
}
#pragma inline_depth(smart)
#pragma dont_inline reset


/* Moves through the list of recorded names that match what was typed, plays them and picks one. */
void VoiceSearchMenu_UpdateList(void *a) {
    s32 done = 0;
    u8 *arg0 = (u8 *)a;
    if (Input_IsAcceptPressed(0)) {
        *(s32 *)(arg0 + 0x2944) = Voice_GetGeneralNameKey((void *)(VoiceSearchMenu_GetFirstMatch(arg0) + (u32)VoiceSearchMenu_GetCursorIndex(arg0)));
        VoiceSearchMenu_AskChoice(arg0);
        VoiceSearchMenu_RefreshStep(arg0);
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        VoicePreview_Reset(arg0 + 0x3108);
    } else if (Input_IsCancelPressed(0)) {
        *(s32 *)(arg0 + 0x2948) = 2;
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        VoiceSearchMenu_RefreshStep(arg0);
        VoicePreview_Reset(arg0 + 0x3108);
    } else if (Input_IsPreviousTabPressed(0)) {
        if (VoicePreview_ChooseMain(arg0 + 0x3108)) {
            VoiceSearchMenu_PlayChoice(arg0);
        }
    } else if (Input_IsNextTabPressed(0)) {
        if (VoicePreview_ChooseColor(arg0 + 0x3108)) {
            VoiceSearchMenu_PlayChoice(arg0);
        }
    } else if (Input_IsUpPressed(0)) {
        if (VoiceSearchMenu_MoveUp(arg0)) {
            done = 1;
        }
    } else if (Input_IsDownPressed(0)) {
        if (VoiceSearchMenu_MoveDown(arg0)) {
            done = 1;
        }
    }
    if (done) {
        VoiceSearchMenu_RefreshStep(arg0);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        VoicePreview_Reset(arg0 + 0x3108);
    }
}

s32 VoiceSearchMenu_MoveUp(u8 *arg0) {
    s32 r = 0;
    VoiceSearchMenu_GetCursorIndex(arg0);
    do {
        if (VoiceSearchMenu_CanScrollUp(arg0) != 0 && *(s32 *)(arg0 + 0x3708) == 1) {
            *(s32 *)(arg0 + 0x370C) -= 1;
            r = 1;
        } else if (*(s32 *)(arg0 + 0x3708) > 0) {
            *(s32 *)(arg0 + 0x3708) -= 1;
            r = 1;
        }
    } while (((u32 (*)(u8 *))VoiceSearchMenu_GetCursorKey)(arg0) == 0xFEFE);
    return r;
}

extern u32 VoiceSearchMenu_CanScrollDown(u8 *);
extern s32 VoiceSearchMenu_CountMatches(u8 *);
s32 VoiceSearchMenu_MoveDown(u8 *arg0) {
    s32 last;
    s32 r;
    u16 sum;
    s32 cur;
    r = 0;
    sum = *(s32 *)(arg0 + 0x370C) + *(s32 *)(arg0 + 0x3708);
    last = VoiceSearchMenu_CountMatches(arg0) - 1;
    cur = (s32)VoiceSearchMenu_GetCursorIndex(arg0);
    if (cur == last && *(s32 *)(arg0 + 0x3708) == 7) {
        return 0;
    }
    do {
        if (VoiceSearchMenu_CanScrollDown(arg0) != 0 && *(s32 *)(arg0 + 0x3708) == 6) {
            *(s32 *)(arg0 + 0x370C) += 1;
            r = 1;
        } else if (sum < VoiceSearchMenu_CountMatches(arg0) - 1) {
            *(s32 *)(arg0 + 0x3708) += 1;
            r = 1;
        }
    } while (((u32 (*)(void *))VoiceSearchMenu_GetCursorKey)(arg0) == 0xFEFE);
    return r;
}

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
/* Asks whether to keep the recorded name and saves it with yes. */
extern "C" void VoiceSearchMenu_ConfirmTyped(void *arg0) {
    void *p;
    (*(VObj2777 **)((u8 *)arg0 + 0x3100))->vf10(1);
    if (YesNoWindow_IsWaiting(*(void **)((u8 *)arg0 + 0x3100)) == 0) {
        if (YesNoWindow_ReadAnswer(*(void **)((u8 *)arg0 + 0x3100)) != 0) {
            if (((VObj270154 *)arg0)->vfB8(0) != 0) {
                **(s32 **)((u8 *)arg0 + 0x2940) = *(s32 *)((u8 *)arg0 + 0x2944);
                ((u8 *)arg0)[0x293C] = 1;
                Screen_SetState(arg0, 7);
            }
            p = Voice_GetNameText(*(s32 *)((u8 *)arg0 + 0x2944));
            if (p != 0) {
                (*(VObj270154b **)((u8 *)arg0 + 0x2BE0))->vf40(p);
            }
        } else {
            *(s32 *)((u8 *)arg0 + 0x2948) = 2;
            StretchFrame_SetStill(*(void **)((u8 *)arg0 + 0x294C), 0);
            VoiceSearchMenu_RefreshStep(arg0);
        }
    }
}

/* Asks whether to keep the chosen recorded name and saves it with yes. */
extern "C" void VoiceSearchMenu_ConfirmChoice(void *arg0) {
    void *p;
    (*(VObj2777 **)((u8 *)arg0 + 0x3100))->vf10(1);
    if (YesNoWindow_IsWaiting(*(void **)((u8 *)arg0 + 0x3100)) == 0) {
        if (YesNoWindow_ReadAnswer(*(void **)((u8 *)arg0 + 0x3100)) != 0) {
            if (((VObj270154 *)arg0)->vfB8(0) != 0) {
                **(s32 **)((u8 *)arg0 + 0x2940) = *(s32 *)((u8 *)arg0 + 0x2944);
                ((u8 *)arg0)[0x293C] = 1;
                Screen_SetState(arg0, 7);
            }
            p = Voice_GetNameText(*(s32 *)((u8 *)arg0 + 0x2944));
            if (p != 0) {
                (*(VObj270154b **)((u8 *)arg0 + 0x2BE0))->vf40(p);
            }
        } else {
            *(s32 *)((u8 *)arg0 + 0x2948) = 2;
            StretchFrame_SetStill(*(void **)((u8 *)arg0 + 0x294C), 0);
            VoiceSearchMenu_RefreshStep(arg0);
        }
    }
}

struct VObjC270 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual s32 vf3C();
};

extern "C" u16 VoiceSearchMenu_GetLastMatch(void *);
extern "C" u16 VoiceSearchMenu_GetFirstMatch(void *);
extern "C" s32 Voice_GetGeneralNameKey(void *);

extern "C" s32 VoiceSearchMenu_CanScrollUp(u8 *arg0) {
    return *(s32 *)(arg0 + 0x370C) > 0;
}

extern "C" u32 VoiceSearchMenu_CanScrollDown(u8 *arg0) {
    VoiceSearchMenu_GetLastMatch(arg0);
    VoiceSearchMenu_GetFirstMatch(arg0);
    return *(u32 *)(arg0 + 0x370C) + 8 < *(u32 *)(arg0 + 0x3714);
}

extern "C" void *VoiceSearchMenu_GetCursorIndex(u8 *arg0) {
    return (void *)(*(s32 *)(arg0 + 0x3708) + *(s32 *)(arg0 + 0x370C));
}

extern "C" s32 VoiceSearchMenu_CountMatches(u8 *arg0) {
    VoiceSearchMenu_GetLastMatch(arg0);
    VoiceSearchMenu_GetFirstMatch(arg0);
    return *(s32 *)(arg0 + 0x3714);
}

#pragma cplusplus reset
/* Tells which recording is under the cursor of the list. */
u32 VoiceSearchMenu_GetCursorKey(u8 *arg0) { return Voice_GetGeneralNameKey(VoiceSearchMenu_GetCursorIndex(arg0)); }

#pragma cplusplus on
extern "C" void YesNoWindow_Open(void *, s32, s32);
extern "C" void VoiceSearchMenu_AskChoice(u8 *arg0) {
    (*(VObj2777 **)(arg0 + 0x3100))->vf10(0);
    YesNoWindow_Open(*(void **)(arg0 + 0x3100), 0, 0);
    *(s32 *)(arg0 + 0x2948) = 4;
    StretchFrame_SetStill(*(void **)(arg0 + 0x294C), 1);
    (*(VObj2777 **)(arg0 + 0x2950))->vf10(0);
}
#pragma cplusplus reset

#pragma cplusplus on


extern "C" s32 Window_IsMoving(void *);
extern "C" void MessageWindow_Open(void *, s32, s32);
extern "C" void YesNoWindow_Open(void *, s32, s32);
extern "C" s32 VoiceSearchMenu_FindTypedName(u8 *, s32 *);
extern "C" s32 Voice_IsSet(s32);
extern "C" void VoicePreview_Play(void *, s32);

extern "C" void VoiceSearchMenu_WaitNotFound(void *p) {
    u8 *arg0 = (u8 *)p;
    if (Window_IsMoving(*(void **)(arg0 + 0x3104)) == 0) {
        *(s32 *)(arg0 + 0x2948) = 0;
        StretchFrame_SetStill(*(void **)(arg0 + 0x294C), 0);
        VoiceSearchMenu_RefreshStep(arg0);
    }
}

extern "C" void VoiceSearchMenu_ShowNotFound(u8 *arg0) {
    MessageWindow_Open(*(void **)(arg0 + 0x3104), 1, 1);
    (*(VObj2777 **)(arg0 + 0x3104))->vf10(1);
    *(s32 *)(arg0 + 0x2948) = 5;
    StretchFrame_SetStill(*(void **)(arg0 + 0x294C), 1);
    (*(VObj2777 **)(arg0 + 0x2950))->vf10(0);
}


extern "C" void VoiceSearchMenu_PlayTyped(u8 *arg0) {
    s32 x = 0;
    if ((*(VObjC270 **)(arg0 + 0x2BF8))->vf3C() != 0) {
        VoiceSearchMenu_FindTypedName((u8 *)arg0, &x);
    } else {
        x = **(s32 **)(arg0 + 0x2940);
    }
    if (Voice_IsSet(x) != 0) {
        VoicePreview_Play(arg0 + 0x3108, x);
    }
}

#pragma cplusplus on
/* Plays the recorded name under the cursor. */
extern "C" void VoiceSearchMenu_PlayChoice(u8 *arg0) {
    s32 x = VoiceSearchMenu_GetFirstMatch(arg0) + (s32)VoiceSearchMenu_GetCursorIndex(arg0);
    (*(VObjC270 **)(arg0 + 0x2BF8))->vf3C();
    x = Voice_GetGeneralNameKey((void *)x);
    if (Voice_IsSet(x) != 0) {
        VoicePreview_Play(arg0 + 0x3108, x);
    }
}
#pragma cplusplus reset

#pragma cplusplus reset
/* The screen where a name is written letter by letter; on the right, the list of the names that start like it. */
#pragma cplusplus on
struct Pos_27064C {
    f32 x, y, z, w;
} __attribute__((aligned(16)));
class Node_27064C {
public:
    virtual void v08(s32); virtual void v0C(); virtual void show(s32); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void setSize(f32, f32);
    u8 pad4[0xDC];
};
class Sprite_27064C : public Node_27064C {
public:
    u8 padE0[0x20];
};
class Text_27064C {
public:
    virtual void v08(s32); virtual void v0C(); virtual void show(s32); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void setText(const u16 *);
};
struct Screen_27064C {
    u8 pad0[0x2940];
    s32 *choice;                       /* 0x2940 */
    s32 changed;                       /* 0x2944 */
    s32 state;                         /* 0x2948 */
    Node_27064C *hand;                 /* 0x294C: the cursor */
    Text_27064C *caret;                /* 0x2950 */
    u8 blink[0x6C];                    /* 0x2954 */
    Node_27064C *namePanel;            /* 0x29C0 */
    Node_27064C *lettersPanel;         /* 0x29C4 */
    Node_27064C *keysPanel;            /* 0x29C8 */
    void *image;                       /* 0x29CC */
    void *keysImage;                   /* 0x29D0 */
    u8 pad29D4[0xC];
    Sprite_27064C imageNode;           /* 0x29E0 */
    Sprite_27064C keysNode;            /* 0x2AE0 */
    Text_27064C *title;                /* 0x2BE0 */
    Text_27064C *rowText[3];           /* 0x2BE4 */
    s32 column, row;                   /* 0x2BF0 */
    void *field;                       /* 0x2BF8: the name being written */
    u8 pad2BFC[4];
    Sprite_27064C buttons[2];          /* 0x2C00 */
    Sprite_27064C pad2E00;
    Sprite_27064C listIcon;            /* 0x2F00 */
    Sprite_27064C listNode;            /* 0x3000 */
    u8 pad3100[0x20];
    Node_27064C nothing;               /* 0x3120 */
    Sprite_27064C linesNode;           /* 0x3200 */
    Sprite_27064C pad3300;
    Node_27064C *countPanel;           /* 0x3400 */
    void *linesImage;                  /* 0x3404 */
    Node_27064C *listPanel;            /* 0x3408 */
    Node_27064C *headPanel;            /* 0x340C */
    Node_27064C *footPanel;            /* 0x3410 */
    u8 pad3414[0xC];
    Sprite_27064C letters;             /* 0x3420 */
    Node_27064C list;                  /* 0x3520 */
    Sprite_27064C listTop;             /* 0x3600 */
    u8 pad3700[4];
    void *bar;                         /* 0x3704 */
    s32 line;                          /* 0x3708 */
    s32 first;                         /* 0x370C */
    u8 pad3710[8];
    Text_27064C *lines[8];             /* 0x3718 */
    void *number;                      /* 0x3738 */
    u8 pad373C[4];
    Node_27064C message;               /* 0x3740 */
};
extern "C" {
extern const u32 lbl_1_rodata_14CE8;   /* the usual style of a text */
void *Screen_CreatePanel(void *, s32);
void Layout_LoadPoint(void *, s32, s32);
void Panel_SetPalette(void *, s32);
void *SurfBuilder_Create(s32);
void SurfBuilder_AddGroup(void *, s32, s32);
void SurfBuilder_AddFromFile(void *, s32, s32);
void *SurfBuilder_Build(void *, s32);
void Picture_SetData(void *, void *);
s32 Voice_GetNameList(s32);
void Screen_AddTitle(void *, s32, s32);
void *TextField_New(void *, s32, s32);
void TextField_ShowCursor(void *, s32);
void *StretchFrame_New(void *, s32);
void ListCursor_InitLine(void *, s32, s32, s32);
void VoiceSearchMenu_BuildKeys(Screen_27064C *);
void VoiceSearchMenu_BuildList(Screen_27064C *);
void VoiceSearchMenu_BuildButtons(u8 *);
void VoiceSearchMenu_BuildQuestion(void *);
void VoiceSearchMenu_BuildNotFoundMessage(u8 *);
}
/* the constructor of a position is in a header: every file has its copy, and the program keeps the first */
#pragma dont_inline on
/* Sets a point to zero. */
extern "C" inline void Math_ClearVec4(void *place) {
    Pos_27064C *at = (Pos_27064C *)place;
    at->x = at->y = at->z = 0.0f;
    at->w = 1.0f;
}
#pragma dont_inline reset
#define NEW_TEXT_27064C(parent, length, style) ((Text_27064C *(*)(void *, s32, u16))Label_Add)(parent, length, style)
#define NEW_PANEL_27064C(parent, kind) (Node_27064C *)Screen_CreatePanel(parent, kind)
#pragma ppc_iro_level 1
#pragma legacy_struct_alignment on
/* makes every part of the screen */
extern "C" void VoiceSearchMenu_BuildParts(void *screen) {
    Screen_27064C *self = (Screen_27064C *)screen;
    Pos_27064C at;
    Math_ClearVec4(&at);
    Layout_LoadPoint(&at, 0xBD1, 0x40005AD0);
    self->namePanel = NEW_PANEL_27064C(Screen_GetLayer(self, 0xC), 0);
    Pane_SetRoot(self->namePanel, 0);
    self->namePanel->setSize(484.0f, 82.0f);
    Pane_SetPosXY(self->namePanel, at.x, at.y);
    Panel_SetPalette(self->namePanel, 3);
    self->image = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(self->image, 0xBD1, 0x40006624);
    SurfBuilder_AddFromFile(self->image, 0xBD1, 0x40006868);
    SurfBuilder_AddFromFile(self->image, 0xBD1, s_frame_27064C);
    SurfBuilder_AddFromFile(self->image, 0xBD1, s_shade_27064C);
    SurfBuilder_AddFromFile(self->image, 0xBD1, s_line_27064C);
    s32 kind = Voice_GetNameList(*self->choice);
    if (kind == 1) {
        SurfBuilder_AddFromFile(self->image, 0xBD1, s_kindA_27064C);
    } else if (kind == 2) {
        SurfBuilder_AddFromFile(self->image, 0xBD1, s_kindB_27064C);
    }
    Screen_AttachNode(&self->imageNode, Screen_GetLayer(self, 0xC));
    Pane_SetRoot(&self->imageNode, 0);
    Picture_SetData(&self->imageNode, SurfBuilder_Build(self->image, 1));
    Screen_AttachNode(&self->letters, Screen_GetLayer(self, 0xB));
    Pane_SetRoot(&self->letters, 0);
    Layout_LoadPoint(&at, 0xBD1, 0x40005B20);
    self->lettersPanel = NEW_PANEL_27064C(&self->letters, 0);
    Pane_SetRoot(self->lettersPanel, 0);
    self->lettersPanel->setSize(484.0f, 255.0f);
    Pane_SetPosXY(self->lettersPanel, at.x, at.y);
    Layout_LoadPoint(&at, 0xBD1, s_keysPlace_27064C);
    self->keysPanel = NEW_PANEL_27064C(&self->letters, 1);
    Pane_SetRoot(self->keysPanel, 0);
    self->keysPanel->setSize(439.0f, 145.0f);
    Pane_SetPosXY(self->keysPanel, at.x, at.y);
    Screen_AddTitle(self, 0xBD1, 0x40006DF0);
    Layout_LoadPoint(&at, 0xBD1, 0x40005B04);
    self->title = NEW_TEXT_27064C(Screen_GetLayer(self, 0xC), 0x20, lbl_1_rodata_14CE8);
    Pane_SetRoot(self->title, 0);
    Pane_SetPosXY(self->title, at.x, at.y);
    Layout_LoadPoint(&at, 0xBD1, 0x40005B0C);
    self->field = TextField_New(Screen_GetLayer(self, 0xC), 0x14, 2);
    Pane_SetRoot(self->field, 0);
    Pane_SetPosXY(self->field, at.x, at.y);
    TextField_ShowCursor(self->field, 0);
    VoiceSearchMenu_BuildButtons((u8 *)self);
    VoiceSearchMenu_BuildKeys(self);
    VoiceSearchMenu_BuildList(self);
    VoiceSearchMenu_BuildQuestion(self);
    self->hand = (Node_27064C *)StretchFrame_New(Screen_GetLayer(self, 0xD), 0);
    Pane_SetRoot(self->hand, 0);
    self->hand->show(0);
    self->caret = NEW_TEXT_27064C(Screen_GetLayer(self, 0xD), 0x10, lbl_1_rodata_14CE8);
    Pane_SetRoot(self->caret, 0);
    self->caret->show(0);
    {
        u16 bar[] = { 0x6011, 0xFFFF };
        self->caret->setText(bar);
    }
    VoiceSearchMenu_BuildNotFoundMessage((u8 *)self);
    ListCursor_InitLine(self->blink, 2, 1, 0);
}
#pragma legacy_struct_alignment reset
#pragma ppc_iro_level reset
#pragma cplusplus reset

int VoiceSearchMenu_SelectOption(void) { return 1; }
#pragma cplusplus on


extern "C" void VoiceLetterMenu_RefreshStep(void *);
extern "C" void *VoiceLetterMenu_GetCursorIndex(u8 *);
extern "C" s32 Voice_GetPlayerNameText(s32);

/* Shows the recorded name the player has now. */
extern "C" void VoiceSearchMenu_DrawCurrentName(void *p0) {
    u8 *arg0 = (u8 *)p0;
    void *p = Voice_GetNameText(**(s32 **)(arg0 + 0x2940));
    if (p != 0) {
        (*(VObj2777 **)(arg0 + 0x2BE0))->vf10(1);
        (*(VObj270154b **)(arg0 + 0x2BE0))->vf40(p);
    } else {
        (*(VObj2777 **)(arg0 + 0x2BE0))->vf10(0);
    }
    ((VObj2777 *)(arg0 + 0x3520))->vf10(0);
}
extern "C" void *Voice_GetGeneralNameText(s32 arg0);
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
#pragma cplusplus on
struct List270F6C;
extern "C" {
void VoiceSearchMenu_DrawList(List270F6C *);
void Pane_GetWorldPos(Pos_27064C *, void *);
void Math_CopyVec4_F118(void *, void *);
void StretchFrame_SetKind(void *, s32);
void StretchFrame_SetSize(void *, f32, f32);
void ScrollBar_SetCount(void *, s32);
void ScrollBar_SetPosition(void *, s32, s32);
s32 ListCursor_GetIndex(void *);
void TextField_GetChars(int);
int TextField_GetCursor(int);
s32 Font_GetLetterWidth(s32, s32);
}
#pragma ppc_iro_level 1
#pragma opt_optimizecontrolflow off
/* shows what belongs to the present state and puts the cursor in its place */
extern "C" void VoiceSearchMenu_RefreshStep(void *screen) {
    Screen_27064C *self = (Screen_27064C *)screen;
    Pos_27064C at;
    Math_ClearVec4(&at);
    self->nothing.show(0);
    self->list.show(0);
    self->message.show(0);
    self->letters.show(0);
    switch (self->state) {
    case 0: {
        self->nothing.show(1);
        self->keysNode.show(1);
        self->letters.show(1);
        Pos_27064C button;
        Pane_GetWorldPos(&button, &self->buttons[ListCursor_GetIndex(self->blink)]);
        Math_CopyVec4_F118(&at, &button);
        StretchFrame_SetKind(self->hand, 0);
        self->hand->show(1);
        StretchFrame_SetSize(self->hand, 71.0f, 51.0f);
        Pane_SetPosXY(self->hand, -3.0f + at.x, -3.0f + at.y);
        break;
    }
    case 1: {
        self->list.show(1);
        VoiceSearchMenu_DrawList((List270F6C *)self);
        Layout_LoadPoint(&at, 0xBD1, 0x40005AFC);
        self->hand->show(1);
        StretchFrame_SetSize(self->hand, 300.0f, 36.0f);
        Pane_SetPosXY(self->hand, -3.0f + at.x, -3.0f + at.y + (f32)(self->line * 30));
        s32 count = VoiceSearchMenu_CountMatches((u8 *)self);
        if (count > 7) {
            ScrollBar_SetCount(self->bar, count);
            ScrollBar_SetPosition(self->bar, self->first + 7, 1);
        } else {
            ScrollBar_SetCount(self->bar, 8);
            ScrollBar_SetPosition(self->bar, 0, 1);
        }
        break;
    }
    case 2:
        self->keysNode.show(1);
        self->nothing.show(1);
        self->letters.show(1);
        Layout_LoadPoint(&at, 0xBD1, s_keysOrigin_27064C);
        StretchFrame_SetKind(self->hand, 1);
        self->hand->show(1);
        StretchFrame_SetSize(self->hand, 29.0f, 34.0f);
        Pane_SetPosXY(self->hand, -3.0f + at.x + (f32)(self->column * 25), -3.0f + at.y + (f32)(self->row * 30));
        break;
    case 4:
        self->message.show(1);
        self->list.show(1);
        self->hand->show(0);
        break;
    }
    Layout_LoadPoint(&at, 0xBD1, 0x40005B0C);
    TextField_GetCursor((s32)self->field);
    u16 *name = ((u16 *(*)(int))TextField_GetChars)((s32)self->field);
    s32 width = 0;
    for (s32 i = 0; name[i] != 0xFFFF; i++) {
        if (i >= 0x13) break;
        width += Font_GetLetterWidth(0, name[i]);
    }
    self->caret->show(1);
    Pane_SetPosXY(self->caret, at.x + (f32)width, at.y);
}
#pragma opt_optimizecontrolflow reset
#pragma ppc_iro_level reset
#pragma cplusplus reset

#pragma opt_loop_invariants off
#pragma legacy_struct_alignment on
#pragma use_lmw_stmw on
/* fills the eight lines of the list on screen */
extern "C" void VoiceSearchMenu_DrawList(List270F6C *self) {
    s32 cursor = self->cursor;
    s32 first = (u16)VoiceSearchMenu_GetFirstMatch(self);
    s32 end = (u16)VoiceSearchMenu_GetLastMatch(self);
    for (s32 i = 0; i < 8; i++) {
        s32 item = first + cursor + i;
        if (self->ready != 0) {
            if (item <= end && self->count > 0) {
                self->line[i]->setText((const u16 *)Voice_GetGeneralNameText(item));
            } else {
                u16 blank[] = { 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF };
                self->line[i]->setText(blank);
            }
        } else {
            u16 blank[] = { 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF };
            self->line[i]->setText(blank);
        }
    }
}
#pragma use_lmw_stmw reset
#pragma legacy_struct_alignment reset
#pragma opt_loop_invariants reset


typedef struct { u16 a[2]; } Pair272E88;
extern u16 noText2722[2];
extern s32 lbl_1_rodata_21F68[2];
extern "C" void VoiceSearchMenu_BuildButtons(u8 *arg0) {
    Pair2710D4 tbl = { 0x40027D8C, 0x40027DD4 };
    s32 i;
    for (i = 0; i < 2; i++) {
        Screen_AttachNode(arg0 + 0x2C00 + i * 0x100, arg0 + 0x3420);
        Pane_SetRoot(arg0 + 0x2C00 + i * 0x100, 0);
        Picture_Load(arg0 + 0x2C00 + i * 0x100, 0xBD1, tbl.a[i]);
    }
    Screen_AttachNode(arg0 + 0x2E00, arg0 + 0x3420);
    Pane_SetRoot(arg0 + 0x2E00, 0);
    Picture_Load(arg0 + 0x2E00, 0xBD1, 0x40027E1C);
}

#pragma cplusplus reset
s32 Season_IsSpringGame(void);
s32 Season_IsInterleagueGame(u8, u8);











extern void *Screen_CreatePanel(void *, s32);
#pragma cplusplus on
struct VObj2718 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(int);
    virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20();
    virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30();
    virtual void vf34(); virtual void vf38(); virtual void vf3C(f32, f32);
};
#pragma cplusplus on
extern "C" {
void SurfBuilder_AddGroupAt(void *, s32, s32, s16, s16);
void Label_SetFont(void *, s32);
void fn_1_E3D60(void *, s32);
void Text_SetLetterSpacing(void *, s32);
}
#pragma opt_strength_reduction off
#pragma opt_common_subs off
/* the keys: a frame for each letter and one text for each of the three rows */
extern "C" void VoiceSearchMenu_BuildKeys(Screen_27064C *self) {
    Pos_27064C at;
    s32 i;
    const u16 *row;
    s32 j;
    s32 k;
    Math_ClearVec4(&at);
    Layout_LoadPoint(&at, 0xBD1, s_keysOrigin_27064C);
    self->keysImage = SurfBuilder_Create(0x40);
    for (i = 0; i < 3; i++) {
        row = s_rows_27064C[i];
        for (j = 0; j < 10; j++) {
            if (row[j] == 0xFFFF) break;
            if (row[j] == 0x70) continue;
            f32 x = at.x + (f32)(j * 25);
            f32 y = at.y + (f32)(i * 30);
            SurfBuilder_AddGroupAt(self->keysImage, 0xBD1, 0x40006728, (s16)x, (s16)y);
        }
    }
    Screen_AttachNode(&self->keysNode, &self->letters);
    Pane_SetRoot(&self->keysNode, 0);
    Picture_SetData(&self->keysNode, SurfBuilder_Build(self->keysImage, 1));
    for (k = 0; k < 3; k++) {
        self->rowText[k] = NEW_TEXT_27064C(&self->letters, 0x80, 10);
        Pane_SetRoot(self->rowText[k], 0);
        Label_SetFont(self->rowText[k], 2);
        fn_1_E3D60(self->rowText[k], 0x17);
        Text_SetLetterSpacing(self->rowText[k], 2);
        Pane_SetPosXY(self->rowText[k], at.x, at.y + (f32)(k * 30));
        self->rowText[k]->setText(s_rows_27064C[k]);
    }
}
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset
#pragma cplusplus on
extern "C" {
void *NumberText_Create(void *, s32, s32);
void NumberText_SetSpacing(void *, s32);
void NumberText_SetAlign(void *, s32);
void NumberText_SetValue(void *, s32, s32, s32);
void *ScrollBar_Add(void *, void *, s32, s32, s32, s32, s32, s32, f32);
void *fn_1_10D1C(void *);
void ScrollBar_SetPos(void *, f32, f32);
}
/* what an empty line shows until it is filled */
struct Sample_2713EC { u16 text[8]; };
__declspec(section ".rodata") static Sample_2713EC sample_2713EC = { { 0xE9, 0xEA, 0, 0xDF, 0xDC, 0xEF, 0xDC, 0xFFFF } };
#pragma ppc_iro_level 1
#pragma legacy_struct_alignment on
/* the list of names: its panels, the eight lines and the bar at the side */
extern "C" void VoiceSearchMenu_BuildList(Screen_27064C *self) {
    Pos_27064C textAt;
    Pos_27064C lineAt;
    Pos_27064C at;
    s32 i;
    Math_ClearVec4(&textAt);
    Math_ClearVec4(&lineAt);
    Math_ClearVec4(&at);
    Screen_AttachNode(&self->list, Screen_GetLayer(self, 0xB));
    Pane_SetRoot(&self->list, 0);
    Screen_AttachNode(&self->listTop, &self->list);
    Pane_SetRoot(&self->listTop, 0);
    Layout_LoadPoint(&at, 0xBD1, 0x40005ADC);
    self->listPanel = NEW_PANEL_27064C(&self->list, 0);
    Pane_SetRoot(self->listPanel, 0);
    self->listPanel->setSize(145.0f, 128.0f);
    Pane_SetPosXY(self->listPanel, at.x, at.y);
    at.x = 29.0f;
    at.y = 279.0f;
    self->headPanel = NEW_PANEL_27064C(&self->list, 1);
    Pane_SetRoot(self->headPanel, 0);
    self->headPanel->setSize(115.0f, 40.0f);
    Pane_SetPosXY(self->headPanel, at.x, at.y);
    Screen_AttachNode(&self->listNode, &self->list);
    Pane_SetRoot(&self->listNode, 0);
    Screen_AttachNode(&self->listIcon, &self->list);
    Pane_SetRoot(&self->listIcon, 0);
    Picture_Load(&self->listIcon, 0xBD1, 0x40027C68);
    self->number = NumberText_Create(&self->list, 0, 0x10);
    NumberText_SetSpacing(self->number, 3);
    Pane_SetRoot(self->number, 0);
    NumberText_SetAlign(self->number, 1);
    NumberText_SetValue(self->number, 100, 3, 0);
    Pane_SetPosXY(self->number, 122.0f, 309.0f);
    Layout_LoadPoint(&at, 0xBD1, 0x40005AD4);
    self->countPanel = NEW_PANEL_27064C(&self->list, 0);
    Pane_SetRoot(self->countPanel, 0);
    self->countPanel->setSize(337.0f, 260.0f);
    Pane_SetPosXY(self->countPanel, at.x, at.y);
    Layout_LoadPoint(&at, 0xBD1, 0x40005AE4);
    self->footPanel = NEW_PANEL_27064C(&self->list, 1);
    Pane_SetRoot(self->footPanel, 0);
    self->footPanel->setSize(325.0f, 248.0f);
    Pane_SetPosXY(self->footPanel, at.x, at.y);
    self->linesImage = SurfBuilder_Create(0x40);
    Layout_LoadPoint(&textAt, 0xBD1, 0x40005B10);
    Layout_LoadPoint(&lineAt, 0xBD1, 0x40005AFC);
    for (s32 j = 0; j < 8; j++) {
        f32 y = lineAt.y + (f32)(j * 30);
        SurfBuilder_AddGroupAt(self->linesImage, 0xBD1, 0x4000682C, (s16)lineAt.x, (s16)y);
    }
    Screen_AttachNode(&self->linesNode, &self->list);
    Pane_SetRoot(&self->linesNode, 0);
    Picture_SetData(&self->linesNode, SurfBuilder_Build(self->linesImage, 1));
    Layout_LoadPoint(&textAt, 0xBD1, 0x40005B10);
    for (i = 0; i < 8; i++) {
        self->lines[i] = NEW_TEXT_27064C(&self->list, 0x80, lbl_1_rodata_14CE8);
        Pane_SetRoot(self->lines[i], 0);
        Pane_SetPosXY(self->lines[i], textAt.x, textAt.y + (f32)(i * 30));
        Sample_2713EC sample = sample_2713EC;
        self->lines[i]->setText(sample.text);
    }
    Pos_27064C top;
    Pos_27064C bottom;
    Math_ClearVec4(&top);
    Math_ClearVec4(&bottom);
    top.x = 161.0f;
    top.y = 170.0f;
    Layout_LoadPoint(&top, 0xBD1, 0x40005AF0);
    Layout_LoadPoint(&bottom, 0xBD1, 0x40005AF8);
    self->bar = ScrollBar_Add(self, &self->list, 0, 8, 7, (s32)(bottom.y - top.y), 0, 0, 0.125f);
    Pane_SetRoot(fn_1_10D1C(self->bar), 0);
    ScrollBar_SetPos(self->bar, top.x, top.y);
}
#pragma legacy_struct_alignment reset
#pragma ppc_iro_level reset
#pragma cplusplus reset


extern "C" void Layout_LoadPoint(void *, s32, s32);
extern "C" void *YesNoWindow_Add(void *, s32, s32, s32, s32);
extern "C" void fn_1_4C488(void *, s32);
extern "C" void YesNoWindow_SetPictureFromFile(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
extern "C" void YesNoWindow_SetBoxSize(void *arg0, s32 arg1, s32 arg2);
extern "C" void Screen_SetNodePos(void *, f32, f32);
extern "C" void YesNoWindow_SetKeepsOpen(u8 *arg0, u8 arg1);
extern "C" void VoiceSearchMenu_BuildQuestion(void *p) {
    u8 *arg0 = (u8 *)p;
    f32 pos[2] __attribute__((aligned(16)));
    Math_ClearVec4(pos);
    Screen_AttachNode(arg0 + 0x3740, Screen_GetLayer(arg0, 0xB));
    Pane_SetRoot(arg0 + 0x3740, 0);
    ((VObj2777 *)(arg0 + 0x3740))->vf10(0);
    Layout_LoadPoint(pos, 0xBD1, 0x40005AE0);
    *(void **)(arg0 + 0x3414) = Screen_CreatePanel(arg0 + 0x3740, 0);
    Pane_SetRoot(*(void **)(arg0 + 0x3414), 0);
    (*(VObj2718 **)(arg0 + 0x3414))->vf3C(337.0f, 170.0f);
    Pane_SetPosXY(*(void **)(arg0 + 0x3414), pos[0], pos[1]);
    Layout_LoadPoint(pos, 0xBD1, 0x40005AE8);
    *(void **)(arg0 + 0x3100) = YesNoWindow_Add(arg0 + 0x3740, 0, 1, 0, 0);
    fn_1_4C488(*(void **)(arg0 + 0x3100), 0);
    YesNoWindow_SetPictureFromFile(*(void **)(arg0 + 0x3100), 0xBD1, 0x40027CD4, 1, 0x19);
    YesNoWindow_SetBoxSize(*(void **)(arg0 + 0x3100), 0x145, 0x9E);
    Screen_SetNodePos(*(void **)(arg0 + 0x3100), 162.5f + pos[0], 79.0f + pos[1]);
    YesNoWindow_SetKeepsOpen(*(u8 **)(arg0 + 0x3100), (u8)1);
    ((VObj2777 *)(*(void **)(arg0 + 0x3100)))->vf10(0);
}



#pragma cplusplus reset

void* VoiceSearchMenu_GetCursorIndex();
extern s32 Voice_GetGeneralNameKey(void*);


void YesNoWindow_SetPictureFromFile(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    YesNoWindow_SetPicture(arg0, Picture_ResolveData(arg1, arg2), arg3, arg4);
}

void MessageWindow_SetBoxSize(void *arg0, s32 arg1, s32 arg2);
void YesNoWindow_SetBoxSize(void *arg0, s32 arg1, s32 arg2) {
    MessageWindow_SetBoxSize(arg0, arg1, arg2);
}

#pragma cplusplus on
extern "C" void MessageWindow_SetBoxSize(void *arg0, s32 arg1, s32 arg2) {
    Cls25ED *o = *(Cls25ED **)((u8 *)arg0 + 0xE8);
    o->vf3C((f32)arg1, (f32)arg2);
}
#pragma cplusplus reset
void MessageWindow_SetKeepsOpen(u8 *arg0, u8 arg1);
void YesNoWindow_SetKeepsOpen(u8 *arg0, u8 arg1) { MessageWindow_SetKeepsOpen(arg0, arg1); }
void MessageWindow_SetKeepsOpen(u8 *arg0, u8 arg1) {
    *(u8 *)((u32)arg0 + 0x241) = arg1;
}

void VoiceSearchMenu_BuildNotFoundMessage(u8 *arg0) {
    s32 half = Layout_GetWidth() / 2;
    void *p = MessageWindow_New(Screen_GetLayer(arg0, 0xD), 1, 5);
    *(void **)(arg0 + 0x3104) = p;
    Pane_SetRoot(p, 0);
    Pane_SetPosXY(*(void **)(arg0 + 0x3104), (f32)half, 240.0f);
    MessageWindow_SetText(*(void **)(arg0 + 0x3104), VoiceMenu_GetHelpText(9), 1);
}

s32 VoiceSearchMenu_MoveKeyCursor(u8 *arg0, s32 arg1, s32 arg2) {
    *(s32 *)(arg0 + 0x2BF0) += arg1;
    *(s32 *)(arg0 + 0x2BF4) += arg2;
    if (*(s32 *)(arg0 + 0x2BF4) < 0) {
        *(s32 *)(arg0 + 0x2BF4) = 0;
        return 1;
    } else if (*(s32 *)(arg0 + 0x2BF4) > 2) {
        *(s32 *)(arg0 + 0x2BF4) = 2;
        return 1;
    }
    if (*(s32 *)(arg0 + 0x2BF0) < 0) {
        *(s32 *)(arg0 + 0x2BF0) = 9;
    } else if (*(s32 *)(arg0 + 0x2BF0) > 9) {
        *(s32 *)(arg0 + 0x2BF0) = 0;
    }
    if (VoiceSearchMenu_GetKeyAt(arg0, *(s32 *)(arg0 + 0x2BF0), *(s32 *)(arg0 + 0x2BF4)) == 0x70) {
        return VoiceSearchMenu_MoveKeyCursor(arg0, arg1, arg2);
    }
    return 0;
}

u16 VoiceSearchMenu_GetKeyAt(void *, int, int);
#pragma dont_inline on
u16 VoiceSearchMenu_GetCursorKeyLetter(void *arg0) {
    return VoiceSearchMenu_GetKeyAt(arg0, *(int *)((char *)arg0 + 0x2bf0), *(int *)((char *)arg0 + 0x2bf4));
}
#pragma dont_inline reset

extern u16 s_typed_27064C[];
u16 VoiceSearchMenu_GetKeyAt(void *arg0, int arg1, int arg2);
u16 VoiceSearchMenu_GetCursorKeyLetter(void *arg0);
void TextField_TypeChar(int);
int TextField_GetCursor(int);
void TextField_GetChars(int);
int Text_GetEndLength(void);
void TextField_EraseAt(int, int);
void TextField_CursorLeft(int);
u16 VoiceSearchMenu_GetKeyAt(void *arg0, int arg1, int arg2) {
    return s_rows_27064C[arg2][arg1];
}

void VoiceSearchMenu_TypeKey(void *arg0) {
    s_typed_27064C[0] = VoiceSearchMenu_GetCursorKeyLetter(arg0) & 0x1FFF;
    s_typed_27064C[1] = 0xFFFF;
    TextField_TypeChar(*(int *)((char *)arg0 + 0x2bf8));
    VoiceSearchMenu_RefreshStep(arg0);
    Sound_PlayEffect(Engine_GetSound(), 0x1001);
    *(int *)((char *)arg0 + 0x2944) = 0;
}

void VoiceSearchMenu_EraseLetter(void *arg0) {
    int n = TextField_GetCursor(*(int *)((char *)arg0 + 0x2bf8));
    if (n > 0) {
        TextField_GetChars(*(int *)((char *)arg0 + 0x2bf8));
        if (Text_GetEndLength() == 0x14) {
            TextField_EraseAt(*(int *)((char *)arg0 + 0x2bf8), n);
        } else {
            TextField_EraseAt(*(int *)((char *)arg0 + 0x2bf8), n);
            TextField_CursorLeft(*(int *)((char *)arg0 + 0x2bf8));
        }
        VoiceSearchMenu_RefreshStep(arg0);
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
    }
    *(int *)((char *)arg0 + 0x2944) = 0;
}

int VoiceSearchMenu_IsFieldEmpty(void *__restrict arg0) {
    return !TextField_GetCursor(*(int *)((char *)arg0 + 0x2bf8));
}
extern s32 Voice_CountGeneralNames(void);
extern void *Voice_GetGeneralNameText(s32);
#pragma use_lmw_stmw on
#pragma function_align 4
/* Looks for the typed name among the recorded ones; tells whether it is there. */
s32 VoiceSearchMenu_FindTypedName(u8 *arg0, s32 *out) {
    s32 found = 0;
    u32 exact = 0;
    s32 first = 0;
    u16 *name = ((u16 *(*)(s32))TextField_GetChars)(*(s32 *)(arg0 + 0x2BF8));
    s32 len = Text_GetEndLength();
    s32 n = Voice_CountGeneralNames();
    u16 head = name[0];
    u16 cnt;
    s32 j;
    s32 i;
    u16 *p;
    j = 0;
    cnt = 0;
    for (i = 0; i < n; i++) {
        if (head == *(u16 *)Voice_GetGeneralNameText(i)) {
            j = i;
            for (; i < n; i++) {
                if (head != *(u16 *)Voice_GetGeneralNameText(i)) {
                    n = i;
                    break;
                }
            }
            break;
        }
    }
    for (; j < n; j++) {
        p = (u16 *)Voice_GetGeneralNameText(j);
        if (len <= Text_GetEndLength()) {
            s32 ok = 1;
            s32 k;
            for (k = 0; k < len; k++) {
                if (name[k] != p[k]) {
                    ok = 0;
                    break;
                }
            }
            if (ok) {
                if (len == ((int (*)(u16 *))Text_GetEndLength)(p)) exact = 1;
                if (exact == 1) found = 1;
                if (cnt == 0) first = j;
                cnt++;
            }
        }
    }
    if (found && out != 0) {
        *(s32 *)(arg0 + 0x2944) = first;
        *out = Voice_GetGeneralNameKey((void *)first);
    }
    if (cnt > 1) found = 0;
    *(s32 *)(arg0 + 0x3714) = cnt;
    return found;
}
#pragma use_lmw_stmw reset
#pragma function_align reset
/* Finds the first recorded name that starts like the typed text. */
u16 VoiceSearchMenu_GetFirstMatch(void *__restrict arg0) {
    u16 *s = ((u16 *(*)(int))TextField_GetChars)(*(s32 *)((u8 *)arg0 + 0x2BF8));
    s32 len = Text_GetEndLength();
    s32 n = Voice_CountGeneralNames();
    u16 key = s[0];
    s32 i;
    s32 start = 0;
    for (i = 0; i < n; i++) {
        if (key == *(u16 *)Voice_GetGeneralNameText(i)) {
            start = i;
            for (; i < n; i++) {
                if (key != *(u16 *)Voice_GetGeneralNameText(i)) {
                    n = i;
                    break;
                }
            }
            break;
        }
    }
    for (; start < n; start++) {
        u16 *p = Voice_GetGeneralNameText(start);
        if (len <= Text_GetEndLength()) {
            u16 *a = s;
            s32 same = 1;
            s32 k;
            for (k = 0; k < len; k++) {
                if (a[k] != p[k]) {
                    same = 0;
                    break;
                }
            }
            if (same) {
                return (u16)start;
            }
        }
    }
    return 0;
}



#pragma optimize_for_size on
/* Finds the last recorded name that starts like the typed text. */
u16 VoiceSearchMenu_GetLastMatch(void *__restrict arg0) {
    extern s32 Voice_CountGeneralNames(void);
    extern void *Voice_GetGeneralNameText(s32);
    s32 count;
    u16 result = 0;
    u16 *list = ((u16 *(*)(s32))TextField_GetChars)(*(s32 *)((u8 *)arg0 + 0x2BF8));
    s32 n;
    u16 key;
    s32 i;
    s32 start;
    u16 *entry;
    u16 *p;
    s32 same;
    s32 k;
    count = ((s32 (*)(u16 *))Text_GetEndLength)(list);
    n = Voice_CountGeneralNames();
    key = *list;
    start = 0;
    for (i = 0; i < n; i++) {
        if (key == *(u16 *)Voice_GetGeneralNameText(i)) {
            start = i;
            for (; i < n; i++) {
                if (key != *(u16 *)Voice_GetGeneralNameText(i)) {
                    n = i;
                    break;
                }
            }
            break;
        }
    }
    for (; start < n; start++) {
        entry = Voice_GetGeneralNameText(start);
        if (count <= ((s32 (*)(u16 *))Text_GetEndLength)(entry)) {
            p = list;
            same = 1;
            for (k = 0; k < count; k++) {
                if (*p != *entry) {
                    same = 0;
                    break;
                }
                entry++;
                p++;
            }
            if (same != 0) {
                result = start;
            }
        }
    }
    return result;
}
#pragma optimize_for_size reset
void VoiceSearchMenu_FindFirstMatch(void *arg0) {
    TextField_GetChars(*(int *)((char *)arg0 + 0x2bf8));
    VoiceSearchMenu_GetFirstMatch(arg0);
}

s32 VoiceSearchMenu_HasMatches(u8 *arg0) {
    VoiceSearchMenu_FindFirstMatch(arg0);
    return *(s32 *)(arg0 + 0x3714) > 0;
}

/* Puts the list of recorded names back at its start after a new search. */
void VoiceSearchMenu_ResetList(u8 *arg0) {
    VoiceSearchMenu_FindFirstMatch(arg0);
    if (Voice_CountPlayerNames() > 8) {
        *(s32 *)(arg0 + 0x370C) = 0;
        *(s32 *)(arg0 + 0x3708) = 0;
    } else {
        *(s32 *)(arg0 + 0x370C) = Voice_CountPlayerNames() - 8;
        *(s32 *)(arg0 + 0x3708) = 8 - Voice_CountPlayerNames();
    }
    VoiceSearchMenu_RefreshStep(arg0);
}

void VoiceSearchMenu_GoToNextScene(void) {
}

const s32 lbl_1_rodata_21FC0[2] = { 240, 0 };
u16 s_typed_27064C[2] = { 0x197, 0xFFFF };
void *lbl_1_data_65A08[55] = {
    0, 0, (void *)VoiceSearchMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)VoiceSearchMenu_Release, (void *)VoiceSearchMenu_Init, (void *)Screen_AreFilesReady, (void *)VoiceSearchMenu_LoadFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)VoiceSearchMenu_Build, (void *)Screen_UpdateEnter,
    (void *)VoiceSearchMenu_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)VoiceSearchMenu_Refresh, (void *)Screen_StartSlideIn,
    (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)VoiceSearchMenu_StartLeave, (void *)fn_1_14338,
    (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver,
    (void *)VoiceSearchMenu_SelectOption, (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320,
    (void *)VoiceSearchMenu_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground,
    (void *)MenuScreen_BuildParts
};
void *lbl_1_data_65AE4[3] = { 0, 0, (void *)VoicePreview_Destroy };
