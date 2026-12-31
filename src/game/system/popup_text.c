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
__attribute__((never_inline)) inline void Math_ClearVec4(void *arg) {
    f32 *v = (f32 *)arg;
    v[0] = v[1] = v[2] = 0.0f;
    v[3] = 1.0f;
}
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

#pragma cplusplus on
class D26F274 { public: virtual ~D26F274(); };
typedef struct { u8 p0[0x2BE4]; D26F274 *a[3]; u8 p1[0x3718 - 0x2BF0]; D26F274 *b[8]; } S26F274;
extern "C" { void fn_1_E4D1C(void *); }

#pragma cplusplus reset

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

#pragma inline_depth(smart)
#pragma dont_inline reset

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

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void YesNoWindow_Open(void *, s32, s32);

#pragma cplusplus reset

#pragma cplusplus on


extern "C" s32 Window_IsMoving(void *);
extern "C" void MessageWindow_Open(void *, s32, s32);
extern "C" void YesNoWindow_Open(void *, s32, s32);
extern "C" s32 VoiceSearchMenu_FindTypedName(u8 *, s32 *);
extern "C" s32 Voice_IsSet(s32);
extern "C" void VoicePreview_Play(void *, s32);

#pragma cplusplus reset

#pragma cplusplus on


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
extern "C" void VoiceLetterMenu_BuildQuestion(u8 *arg0);
struct V2730C8 { virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(f32, f32); };
extern "C" {
void Math_ClearVec4(void *); void Layout_LoadPoint(void *, s32, s32); void *Screen_GetLayer(void *, s32);
void *Screen_CreatePanel(void *, s32); void Pane_SetRoot(void *, s32); void Pane_SetPosXY(void *, f32, f32);
void Panel_SetPalette(void *, s32); void Screen_AddPictureGroup(void *, s32, s32, s32); void Screen_AddTitle(void *, s32, s32);
void Screen_AddPicture(void *, s32, s32, s32); void Screen_AttachNode(void *, void *); void Picture_Load(void *, s32, s32);
void *Label_Add(void *, void *, void *); void *PlayerPlate_New(void *, s32); void *Picture_AddFromFileAt(void *, s32, s32, f32, f32);
void *CursorFrame_New(void *, s32); void *LineupMenu_GetCardSlot(void *, s32); s32 Input_IsWiiRemote(s32); void *Screen_CreateButtonIcon(void *, s32);
void *Input_GetButtonPicture(s32, s32); void *PageCounter_New(void *, s32); void ListCursor_SetOrientation(void *, s32); void ListCursor_SetCount(void *, int);
void ListCursor_SetColumns(void *, s32); void ListCursor_SetVerticalMode(void *, s32); void ListCursor_SetHorizontalMode(void *, s32); void ListCursor_SetIndex(void *, s32);
void *YesNoWindow_Add(void *, s32, s32, s32, s32); void fn_1_4C488(void *, s32); s32 Layout_GetHeight(void); s32 Layout_GetWidth(void);
extern s32 sheetTexA[];
extern const f32 letterRow0[];
extern const s32 lbl_1_rodata_14CE8;
void *SurfBuilder_Create(s32);
void SurfBuilder_AddGroup(void *, s32, s32);
void SurfBuilder_AddFromFile(void *, s32, s32);
void *SurfBuilder_Build(void *, s32);
void Picture_SetData(void *, void *);
void *HelpBox_New(void *, s32, s32);
void HelpBox_SetLines(void *, s32);
void *StretchFrame_New(void *, s32);
void VoiceLetterMenu_BuildLetters(u8 *);
void VoiceLetterMenu_BuildList(u8 *);
s32 Voice_GetNameList(s32);
}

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

extern u8 lbl_1_rodata_220A8[68];
extern const s32 lbl_1_rodata_14CE8;
struct Vec275804 { f32 x, y; } __attribute__((aligned(16)));
struct Tbl275804 { u16 a[5]; };
#pragma legacy_struct_alignment on
#pragma fp_contract off
#pragma cplusplus  on
struct O275804 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(int); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(f32, f32); virtual void vf40(const void *);
};
struct L275804 { virtual void vf08(); virtual void vf0C(); virtual void vf10(void *); };
struct S275804 {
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
    virtual void vfE8();
};
extern "C" {
void Math_ClearVec4(void *); void Layout_LoadPoint(void *, s32, s32); void *Screen_GetLayer(void *, s32);
void *Screen_CreatePanel(void *, s32); void Pane_SetRoot(void *, s32); void Pane_SetPosXY(void *, f32, f32);
void Panel_SetPalette(void *, s32); void Screen_AddPictureGroup(void *, s32, s32, s32); void Screen_AddTitle(void *, s32, s32);
void Screen_AddPicture(void *, s32, s32, s32); void Screen_AttachNode(void *, void *); void Picture_Load(void *, s32, s32);
void *Label_Add(void *, void *, void *); void *PlayerPlate_New(void *, s32); void *Picture_AddFromFileAt(void *, s32, s32, f32, f32);
void *CursorFrame_New(void *, s32); void *LineupMenu_GetCardSlot(void *, s32); s32 Input_IsWiiRemote(s32); void *Screen_CreateButtonIcon(void *, s32);
void *Input_GetButtonPicture(s32, s32); void *PageCounter_New(void *, s32); void ListCursor_SetOrientation(void *, s32); void ListCursor_SetCount(void *, int);
void ListCursor_SetColumns(void *, s32); void ListCursor_SetVerticalMode(void *, s32); void ListCursor_SetHorizontalMode(void *, s32); void ListCursor_SetIndex(void *, s32);
void *YesNoWindow_Add(void *, s32, s32, s32, s32); void fn_1_4C488(void *, s32); s32 Layout_GetHeight(void); s32 Layout_GetWidth(void);
void Screen_SetNodePos(void *, f32, f32); void *VoiceMenu_GetHelpText(s32); void YesNoWindow_SetText(void *, void *, s32, s32, s32);
void VoiceMenu_New(void *, void *);
extern s32 lbl_1_data_65C10;
}
#define P(o) (*(void **)(self + (o)))
#define OB(o) (*(O275804 **)(self + (o)))

#pragma cplusplus reset
#pragma legacy_struct_alignment reset
#pragma fp_contract reset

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
extern "C" void VoicePlayerMenu_PlayVoice(u8 *arg0);
extern "C" int VoicePlayerMenu_CanClearVoice(u8 *arg0);
extern "C" int VoicePlayerMenu_CanRestoreVoice(u8 *arg0);
class V277764 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64();
    virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C(); virtual void v80(); virtual void v84();
    virtual void v88(); virtual void v8C(); virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9C(); virtual void vA0(); virtual void vA4();
    virtual void vA8(); virtual void vAC(); virtual void vB0(); virtual void vB4(); virtual int vB8(int); virtual int vBC();
};

#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
struct O277B90 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(int); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28();
    virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C(f32, f32);
};
struct E277B90 { u8 p[0x100]; };
struct S277B90 { u8 p[0x3200]; E277B90 e[2]; };
struct V2_277B90 { f32 x, y; } __attribute__((aligned(16)));
extern "C" {
void *Screen_GetLayer(void *, s32);
void *Screen_CreatePanel(void *, s32);
void Screen_AddPictureGroup(void *, s32, s32, s32);
void Screen_AddPicture(void *, s32, s32, s32);
void Screen_AddTitle(void *, s32, s32);
void *CursorFrame_New(void *, s32);
void CursorFrame_SetKind(void *, s32);
void CursorFrame_SetSize(void *, f32, f32);
void *HelpBox_New(void *, s32, s32);
void HelpBox_SetLines(void *, s32);
void VoicePlayerMenu_BuildOptions(u8 *);
void ListCursor_InitLine(void *, s32, s32, s32);
}
extern const s32 lbl_1_rodata_14CE8;
#define PX(o) (*(void **)(self + (o)))
#define OBX(o) (*(O277B90 **)(self + (o)))

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset
#pragma cplusplus on
class O277FB8 { public: virtual void a(); virtual void b(); virtual void Show(s32 on); };
struct V2_277FB8 { f32 x, y; } __attribute__((aligned(16)));
struct E277FB8 { u8 p[0x100]; };
struct S277FB8 { u8 p[0x2DD0]; E277FB8 e[4]; };
extern "C" {
void *SurfBuilder_Create(s32);
void SurfBuilder_AddGroup(void *, s32, s32);
void *SurfBuilder_Build(void *, s32);
void Picture_SetData(void *, void *);
}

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
void *VoiceLetterMenu_New(void *, s32, s32);
void *VoicePlayerMenu_New(void *, void *, void *, void *);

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

extern void *gPopupMessages[];

void *Popup_GetMessageLines(s32 arg0) {
    return gPopupMessages[arg0];
}

extern u8 lbl_1_data_65E90[];
extern u8 lbl_1_data_65EBC[];
extern u8 lbl_1_data_65EC0[];
extern u8 lbl_1_data_65EE0[];
extern u8 lbl_1_data_65F10[];
extern u8 lbl_1_data_65F40[];
extern u8 lbl_1_data_65F80[];
extern u8 lbl_1_data_65F90[];
extern u8 lbl_1_data_65FD4[];
extern u8 lbl_1_data_66014[];
extern u8 lbl_1_data_66040[];
extern u8 lbl_1_data_660B8[];
extern u8 lbl_1_data_66138[];
extern u8 lbl_1_data_661C0[];
extern u8 lbl_1_data_661FC[];
extern u8 lbl_1_data_66214[];
extern u8 lbl_1_data_66224[];
extern u8 lbl_1_data_66268[];
extern u8 lbl_1_data_662B0[];
extern u8 lbl_1_data_66300[];
extern u8 lbl_1_data_66338[];
extern u8 lbl_1_data_66368[];
extern u8 lbl_1_data_663A0[];
extern u8 lbl_1_data_663E0[];
extern u8 lbl_1_data_663F4[];
extern u8 lbl_1_data_66438[];
extern u8 lbl_1_data_6648C[];
extern u8 lbl_1_data_664B8[];
extern u8 lbl_1_data_664FC[];
extern u8 lbl_1_data_66520[];
extern u8 lbl_1_data_66550[];
extern u8 lbl_1_data_66570[];
extern u8 lbl_1_data_665E4[];
extern u8 lbl_1_data_66658[];
extern u8 lbl_1_data_666B8[];
extern u8 lbl_1_data_66700[];
extern u8 lbl_1_data_66748[];
extern u8 lbl_1_data_66778[];
extern u8 lbl_1_data_66788[];
extern u8 lbl_1_data_667AC[];
extern u8 lbl_1_data_667D8[];
extern u8 lbl_1_data_667FC[];
extern u8 lbl_1_data_66838[];
extern u8 lbl_1_data_6686C[];
extern u8 lbl_1_data_668D0[];
extern u8 lbl_1_data_668FC[];
extern u8 lbl_1_data_66940[];
extern u8 lbl_1_data_669A0[];
extern u8 lbl_1_data_669D4[];
extern u8 lbl_1_data_66A20[];
extern u8 lbl_1_data_66A50[];
extern u8 lbl_1_data_66AA0[];
extern u8 lbl_1_data_66AF8[];
extern u8 lbl_1_data_66B28[];
extern u8 lbl_1_data_66B58[];
extern u8 lbl_1_data_66B90[];
extern u8 lbl_1_data_66BF0[];
extern u8 lbl_1_data_66C28[];
extern u8 lbl_1_data_66C60[];
extern u8 lbl_1_data_66CC0[];
extern u8 lbl_1_data_66CF8[];
extern u8 lbl_1_data_66D30[];
extern u8 lbl_1_data_66D90[];
extern u8 lbl_1_data_66DC8[];
extern u8 lbl_1_data_66E04[];
extern u8 lbl_1_data_66E6C[];
extern u8 lbl_1_data_66EAC[];
extern u8 lbl_1_data_66EE8[];
extern u8 lbl_1_data_66F50[];
extern u8 lbl_1_data_66F90[];
extern u8 lbl_1_data_66FCC[];
extern u8 lbl_1_data_67034[];
extern u8 lbl_1_data_67074[];
extern u8 lbl_1_data_670C0[];
extern u8 lbl_1_data_67104[];
extern u8 lbl_1_data_6716C[];
extern u8 lbl_1_data_671CC[];
extern u8 lbl_1_data_67200[];
extern u8 lbl_1_data_6722C[];
extern u8 lbl_1_data_67260[];
extern u8 lbl_1_data_67290[];
extern u8 lbl_1_data_672CC[];
extern u8 lbl_1_data_67308[];
extern u8 lbl_1_data_67344[];
extern u8 lbl_1_data_67380[];
extern u8 lbl_1_data_673BC[];
extern u8 lbl_1_data_673F8[];
extern u8 lbl_1_data_67440[];
extern u8 lbl_1_data_67480[];
extern u8 lbl_1_data_674C8[];
extern u8 lbl_1_data_67508[];
extern u8 lbl_1_data_67550[];
extern u8 lbl_1_data_67590[];
extern u8 lbl_1_data_675B4[];
extern u8 lbl_1_data_675D4[];
extern u8 lbl_1_data_675F4[];
extern u8 lbl_1_data_67620[];
extern u8 lbl_1_data_67648[];
extern u8 lbl_1_data_67670[];
extern u8 lbl_1_data_67698[];
extern u8 lbl_1_data_676D4[];
extern u8 lbl_1_data_676F0[];
extern u8 lbl_1_data_67724[];
extern u8 lbl_1_data_67760[];
extern u8 lbl_1_data_6779C[];
extern u8 lbl_1_data_677D8[];
extern u8 lbl_1_data_6781C[];
extern u8 lbl_1_data_67860[];
extern u8 lbl_1_data_678A4[];
extern u8 lbl_1_data_678C0[];
extern u8 lbl_1_data_678E4[];
extern u8 lbl_1_data_67918[];
extern u8 lbl_1_data_67958[];
extern u8 lbl_1_data_679B8[];
extern u8 lbl_1_data_67A1C[];
extern u8 lbl_1_data_67A48[];
extern u8 lbl_1_data_67A90[];
extern u8 lbl_1_data_67ABC[];
extern u8 lbl_1_data_67B04[];
extern u8 lbl_1_data_67B30[];
extern u8 lbl_1_data_67B78[];
extern u8 lbl_1_data_67BAC[];
extern u8 lbl_1_data_67BF8[];
extern u8 lbl_1_data_67C2C[];
extern u8 lbl_1_data_67C78[];
extern u8 lbl_1_data_67CAC[];
extern u8 lbl_1_data_67CF8[];
extern u8 lbl_1_data_67D2C[];
extern u8 lbl_1_data_67D64[];
extern u8 lbl_1_data_67DB8[];
extern u8 lbl_1_data_67DE4[];
extern u8 lbl_1_data_67E30[];
extern u8 lbl_1_data_67E60[];
extern u8 lbl_1_data_67EA8[];
extern u8 lbl_1_data_67EF8[];
extern u8 lbl_1_data_67F44[];
extern u8 lbl_1_data_67F94[];
extern u8 lbl_1_data_67FF8[];
extern u8 lbl_1_data_68070[];
extern u8 lbl_1_data_680F0[];
extern u8 lbl_1_data_68168[];
extern u8 lbl_1_data_681CC[];
extern u8 lbl_1_data_68238[];
extern u8 lbl_1_data_68298[];
extern u8 lbl_1_data_682F8[];
extern u8 lbl_1_data_6830C[];
extern u8 lbl_1_data_6833C[];
extern u8 lbl_1_data_68388[];
extern u8 lbl_1_data_683E0[];
extern u8 lbl_1_data_68418[];
extern u8 lbl_1_data_68478[];
extern u8 lbl_1_data_684AC[];
extern u8 lbl_1_data_68508[];
extern u8 lbl_1_data_68548[];
extern u8 lbl_1_data_685A0[];
extern u8 lbl_1_data_685F8[];
extern u8 lbl_1_data_68640[];
extern u8 lbl_1_data_68670[];
extern u8 lbl_1_data_686D0[];
extern u8 lbl_1_data_68728[];
extern u8 lbl_1_data_68774[];
extern u8 lbl_1_data_687E8[];
extern u8 lbl_1_data_68838[];
extern u8 lbl_1_data_6888C[];
extern u8 lbl_1_data_688E8[];
extern u8 lbl_1_data_68940[];
extern u8 lbl_1_data_689B4[];
extern u8 lbl_1_data_68A40[];
extern u8 lbl_1_data_68AB0[];
extern u8 lbl_1_data_68B10[];
extern u8 lbl_1_data_68B40[];
extern u8 lbl_1_data_68BC4[];
extern u8 lbl_1_data_68C50[];
extern u8 lbl_1_data_68CD8[];
extern u8 lbl_1_data_68D38[];
extern u8 lbl_1_data_68D9C[];
extern u8 lbl_1_data_68E08[];
extern u8 lbl_1_data_68EA0[];
extern u8 lbl_1_data_68F00[];
extern u8 lbl_1_data_68F48[];
extern u8 lbl_1_data_68F84[];
extern u8 lbl_1_data_68FD4[];
extern u8 lbl_1_data_69038[];
extern u8 lbl_1_data_69068[];
extern u8 lbl_1_data_690B0[];
extern u8 lbl_1_data_690F0[];
extern u8 lbl_1_data_69140[];
extern u8 lbl_1_data_69180[];
extern u8 lbl_1_data_691F8[];
extern u8 lbl_1_data_69240[];
extern u8 lbl_1_data_692B8[];
extern u8 lbl_1_data_69304[];
extern u8 lbl_1_data_69378[];
extern u8 lbl_1_data_693C4[];
extern u8 lbl_1_data_693F8[];
extern u8 lbl_1_data_69440[];
extern u8 lbl_1_data_69488[];
extern u8 lbl_1_data_694EC[];
extern u8 lbl_1_data_69538[];
extern u8 lbl_1_data_6959C[];
extern u8 lbl_1_data_695E4[];
extern u8 lbl_1_data_69630[];
extern u8 lbl_1_data_69658[];
extern u8 lbl_1_data_6967C[];
extern u8 lbl_1_data_696A8[];
extern u8 lbl_1_data_696F0[];
extern u8 lbl_1_data_69720[];
extern u8 lbl_1_data_69788[];
extern u8 lbl_1_data_697D4[];
extern u8 lbl_1_data_69818[];
extern u8 lbl_1_data_69848[];
extern u8 lbl_1_data_69898[];
extern u8 lbl_1_data_698E0[];
extern u8 lbl_1_data_6990C[];
extern u8 lbl_1_data_69958[];
extern u8 lbl_1_data_69984[];
extern u8 lbl_1_data_699A8[];
extern u8 lbl_1_data_699D8[];
extern u8 lbl_1_data_69A08[];
extern u8 lbl_1_data_69A50[];
extern u8 lbl_1_data_69A9C[];
extern u8 lbl_1_data_69AE8[];
extern u8 lbl_1_data_69B30[];
extern u8 lbl_1_data_69B68[];
extern u8 lbl_1_data_69BB0[];
extern u8 lbl_1_data_69BE8[];
extern u8 lbl_1_data_69C30[];
extern u8 lbl_1_data_69C78[];
extern u8 lbl_1_data_69CB0[];
extern u8 lbl_1_data_69CE0[];
extern u8 lbl_1_data_69D28[];
extern u8 lbl_1_data_69D60[];
extern u8 lbl_1_data_69D90[];
extern u8 lbl_1_data_69DC8[];
extern u8 lbl_1_data_69E00[];
extern u8 lbl_1_data_69E30[];
extern u8 lbl_1_data_69E68[];
extern u8 lbl_1_data_69E98[];
extern u8 lbl_1_data_69ED0[];
extern u8 lbl_1_data_69F08[];
extern u8 lbl_1_data_69F3C[];
extern u8 lbl_1_data_69F80[];
extern u8 lbl_1_data_69FC8[];
extern u8 lbl_1_data_6A008[];
extern u8 lbl_1_data_6A038[];
extern u8 lbl_1_data_6A080[];
extern u8 lbl_1_data_6A0E0[];
extern u8 lbl_1_data_6A110[];
extern u8 lbl_1_data_6A170[];
extern u8 lbl_1_data_6A1B8[];
extern u8 lbl_1_data_6A1CC[];
extern u8 lbl_1_data_6A210[];
extern u8 lbl_1_data_6A260[];
extern u8 lbl_1_data_6A2AC[];
extern u8 lbl_1_data_6A2E0[];
extern u8 lbl_1_data_6A2FC[];
extern u8 lbl_1_data_6A324[];
extern u8 lbl_1_data_6A340[];
extern u8 lbl_1_data_6A380[];
extern u8 lbl_1_data_6A3C8[];
extern u8 lbl_1_data_6A428[];
extern u8 lbl_1_data_6A480[];
extern u8 lbl_1_data_6A4A4[];
extern u8 lbl_1_data_6A4F0[];
extern u8 lbl_1_data_6A538[];
extern u8 lbl_1_data_6A590[];
extern u8 lbl_1_data_6A5C8[];
extern u8 lbl_1_data_6A620[];
extern u8 lbl_1_data_6A680[];
extern u8 lbl_1_data_6A6DC[];
extern u8 lbl_1_data_6A6F0[];
extern u8 lbl_1_data_6A730[];
extern u8 lbl_1_data_6A778[];
extern u8 lbl_1_data_6A7C0[];
extern u8 lbl_1_data_6A804[];
extern u8 lbl_1_data_6A858[];
extern u8 lbl_1_data_6A894[];
extern u8 lbl_1_data_6A8C8[];
extern u8 lbl_1_data_6A8F0[];
extern u8 lbl_1_data_6A944[];
extern u8 lbl_1_data_6A968[];
extern u8 lbl_1_data_6A9A0[];
extern u8 lbl_1_data_6A9C0[];
extern u8 lbl_1_data_6AA00[];
extern u8 lbl_1_data_6AA44[];
extern u8 lbl_1_data_6AA94[];
extern u8 lbl_1_data_6AAE0[];
extern u8 lbl_1_data_6AB20[];
extern u8 lbl_1_data_6AB68[];
extern u8 lbl_1_data_6ABA8[];
extern u8 lbl_1_data_6ABE4[];
extern u8 lbl_1_data_6AC0C[];
extern u8 lbl_1_data_6AC48[];
extern u8 lbl_1_data_6AC98[];
extern u8 lbl_1_data_6ACE0[];
extern u8 lbl_1_data_6AD20[];
extern u8 lbl_1_data_6AD68[];
extern u8 lbl_1_data_6AD80[];
extern u8 lbl_1_data_6ADD0[];
extern u8 lbl_1_data_6AE20[];
extern u8 lbl_1_data_6AE70[];
extern u8 lbl_1_data_6AEC4[];
extern u8 lbl_1_data_6AF18[];
extern u8 lbl_1_data_6AF70[];
extern u8 lbl_1_data_6AFB8[];
extern u8 lbl_1_data_6AFD4[];
extern u8 lbl_1_data_6B020[];
extern u8 lbl_1_data_6B044[];
extern u8 lbl_1_data_6B0A8[];
extern u8 lbl_1_data_6B0D8[];
extern u8 lbl_1_data_6B138[];
extern u8 lbl_1_data_6B160[];
extern u8 lbl_1_data_6B1B0[];
extern u8 lbl_1_data_6B208[];
extern u8 lbl_1_data_6B258[];
extern u8 lbl_1_data_6B294[];
extern u8 lbl_1_data_6B2B0[];
extern u8 lbl_1_data_6B304[];
extern u8 lbl_1_data_6B364[];
extern u8 lbl_1_data_6B3A8[];
extern u8 lbl_1_data_6B3DC[];
extern u8 lbl_1_data_6B420[];
extern u8 lbl_1_data_6B480[];
extern u8 lbl_1_data_6B4A0[];
extern u8 lbl_1_data_6B504[];
extern u8 lbl_1_data_6B554[];
extern u8 lbl_1_data_6B580[];
extern u8 lbl_1_data_6B5B0[];
extern u8 lbl_1_data_6B600[];
extern u8 lbl_1_data_6B668[];
extern u8 lbl_1_data_6B6A8[];
extern u8 lbl_1_data_6B6E8[];
extern u8 lbl_1_data_6B754[];
extern u8 lbl_1_data_6B778[];
extern u8 lbl_1_data_6B7B8[];
extern u8 lbl_1_data_6B808[];
extern u8 lbl_1_data_6B848[];
extern u8 lbl_1_data_6B88C[];
extern u8 lbl_1_data_6B8C0[];
extern u8 lbl_1_data_6B90C[];
extern u8 lbl_1_data_6B964[];
extern u8 lbl_1_data_6B9A0[];
extern u8 lbl_1_data_6B9D4[];
extern u8 lbl_1_data_6BA08[];
extern u8 lbl_1_data_6BA58[];
extern u8 lbl_1_data_6BAA8[];
extern u8 lbl_1_data_6BAC0[];
extern u8 lbl_1_data_6BB04[];
extern u8 lbl_1_data_6BB50[];
extern u8 lbl_1_data_6BBB0[];
extern u8 lbl_1_data_6BC00[];
extern u8 lbl_1_data_6BC48[];
extern u8 lbl_1_data_6BC64[];
extern u8 lbl_1_data_6BCA8[];
extern u8 lbl_1_data_6BCD8[];
extern u8 lbl_1_data_6BD20[];
extern u8 lbl_1_data_6BD6C[];
extern u8 lbl_1_data_6BDC0[];
extern u8 lbl_1_data_6BE2C[];
extern u8 lbl_1_data_6BE94[];
extern u8 lbl_1_data_6BEC0[];
extern u8 lbl_1_data_6BEDC[];
extern u8 lbl_1_data_6BF18[];
extern u8 lbl_1_data_6BF7C[];
extern u8 lbl_1_data_6BFC4[];
extern u8 lbl_1_data_6C010[];
extern u8 lbl_1_data_6C068[];
extern u8 lbl_1_data_6C0E0[];
extern u8 lbl_1_data_6C130[];
extern u8 lbl_1_data_6C168[];
extern u8 lbl_1_data_6C1B0[];
extern u8 lbl_1_data_6C1F0[];
extern u8 lbl_1_data_6C208[];
extern u8 lbl_1_data_6C280[];
extern u8 lbl_1_data_6C2A0[];
extern u8 lbl_1_data_6C2F4[];
extern u8 lbl_1_data_6C348[];
extern u8 lbl_1_data_6C374[];
extern u8 lbl_1_data_6C3A4[];
extern u8 lbl_1_data_6C3C0[];
extern u8 lbl_1_data_6C430[];
extern u8 lbl_1_data_6C470[];
extern u8 lbl_1_data_6C4A4[];
extern u8 lbl_1_data_6C504[];
extern u8 lbl_1_data_6C528[];
extern u8 lbl_1_data_6C560[];
extern u8 lbl_1_data_6C5C0[];
extern u8 lbl_1_data_6C5E0[];
extern u8 lbl_1_data_6C638[];
extern u8 lbl_1_data_6C690[];
extern u8 lbl_1_data_6C6D8[];
extern u8 lbl_1_data_6C70C[];
extern u8 lbl_1_data_6C730[];
typedef struct { u16 flags, value; const u8 *text; } Entry279028;
__declspec(section ".rodata") static Entry279028 entries279028[] = {
    { 0x0100, 0x0000, lbl_1_data_65E90 },
    { 0x0000, 0x0000, lbl_1_data_65EBC },
    { 0x0300, 0x0000, lbl_1_data_65EC0 },
    { 0x0000, 0x0000, lbl_1_data_65E90 },
    { 0x0000, 0x0000, lbl_1_data_65EE0 },
    { 0x0000, 0x0000, lbl_1_data_65F10 },
    { 0x0000, 0x0000, lbl_1_data_65F40 },
    { 0x0000, 0x0000, lbl_1_data_65F80 },
    { 0x0000, 0x0000, lbl_1_data_65F90 },
    { 0x0000, 0x0000, lbl_1_data_65FD4 },
    { 0x0000, 0x0000, lbl_1_data_66014 },
    { 0x0000, 0x0000, lbl_1_data_66040 },
    { 0x0000, 0x0000, lbl_1_data_660B8 },
    { 0x0000, 0x0000, lbl_1_data_66138 },
    { 0x0000, 0x0000, lbl_1_data_661C0 },
    { 0x0000, 0x0000, lbl_1_data_661FC },
    { 0x0100, 0x0000, lbl_1_data_66214 },
    { 0x0000, 0x0000, lbl_1_data_66224 },
    { 0x0000, 0x0000, lbl_1_data_66268 },
    { 0x0000, 0x0000, lbl_1_data_662B0 },
    { 0x0000, 0x0000, lbl_1_data_66300 },
    { 0x0000, 0x0000, lbl_1_data_66338 },
    { 0x0000, 0x0000, lbl_1_data_66368 },
    { 0x0400, 0x0000, lbl_1_data_65EBC },
    { 0x0000, 0x0000, lbl_1_data_663A0 },
    { 0x0000, 0x0000, lbl_1_data_663E0 },
    { 0x0000, 0x0000, lbl_1_data_663F4 },
    { 0x0000, 0x0000, lbl_1_data_66438 },
    { 0x0000, 0x0000, lbl_1_data_6648C },
    { 0x0000, 0x0000, lbl_1_data_664B8 },
    { 0x0000, 0x0000, lbl_1_data_664FC },
    { 0x0000, 0x0000, lbl_1_data_66520 },
    { 0x0100, 0x0000, lbl_1_data_66550 },
    { 0x0000, 0x0000, lbl_1_data_66570 },
    { 0x0000, 0x0000, lbl_1_data_665E4 },
    { 0x0000, 0x0000, lbl_1_data_66658 },
    { 0x0000, 0x0000, lbl_1_data_666B8 },
    { 0x0000, 0x0000, lbl_1_data_66700 },
    { 0x0000, 0x0000, lbl_1_data_66748 },
    { 0x0000, 0x0000, lbl_1_data_66778 },
    { 0x0000, 0x0000, lbl_1_data_66788 },
    { 0x0000, 0x0000, lbl_1_data_667AC },
    { 0x0000, 0x0000, lbl_1_data_667D8 },
    { 0x0000, 0x0000, lbl_1_data_667FC },
    { 0x0000, 0x0000, lbl_1_data_66838 },
    { 0x0000, 0x0000, lbl_1_data_6686C },
    { 0x0000, 0x0000, lbl_1_data_668D0 },
    { 0x0000, 0x0000, lbl_1_data_668FC },
    { 0x0000, 0x0000, lbl_1_data_66940 },
    { 0x0000, 0x0000, lbl_1_data_669A0 },
    { 0x0000, 0x0000, lbl_1_data_669D4 },
    { 0x0000, 0x0000, lbl_1_data_66A20 },
    { 0x0000, 0x0000, lbl_1_data_66A50 },
    { 0x0000, 0x0000, lbl_1_data_66AA0 },
    { 0x0000, 0x0000, lbl_1_data_66AF8 },
    { 0x0000, 0x0000, lbl_1_data_66B28 },
    { 0x0000, 0x0000, lbl_1_data_66B58 },
    { 0x0000, 0x0000, lbl_1_data_66B90 },
    { 0x0000, 0x0000, lbl_1_data_66BF0 },
    { 0x0000, 0x0000, lbl_1_data_66C28 },
    { 0x0000, 0x0000, lbl_1_data_66C60 },
    { 0x0000, 0x0000, lbl_1_data_66CC0 },
    { 0x0000, 0x0000, lbl_1_data_66CF8 },
    { 0x0000, 0x0000, lbl_1_data_66D30 },
    { 0x0000, 0x0000, lbl_1_data_66D90 },
    { 0x0000, 0x0000, lbl_1_data_66DC8 },
    { 0x0000, 0x0000, lbl_1_data_66E04 },
    { 0x0000, 0x0000, lbl_1_data_66E6C },
    { 0x0000, 0x0000, lbl_1_data_66EAC },
    { 0x0000, 0x0000, lbl_1_data_66EE8 },
    { 0x0000, 0x0000, lbl_1_data_66F50 },
    { 0x0000, 0x0000, lbl_1_data_66F90 },
    { 0x0000, 0x0000, lbl_1_data_66FCC },
    { 0x0000, 0x0000, lbl_1_data_67034 },
    { 0x0000, 0x0000, lbl_1_data_67074 },
    { 0x0000, 0x0000, lbl_1_data_670C0 },
    { 0x0800, 0x0000, lbl_1_data_65EBC },
    { 0x0000, 0x0000, lbl_1_data_67104 },
    { 0x0000, 0x0000, lbl_1_data_6716C },
    { 0x0000, 0x0000, lbl_1_data_671CC },
    { 0x0000, 0x0000, lbl_1_data_67200 },
    { 0x0000, 0x0000, lbl_1_data_6722C },
    { 0x0000, 0x0000, lbl_1_data_67260 },
    { 0x0000, 0x0000, lbl_1_data_67290 },
    { 0x0000, 0x0000, lbl_1_data_672CC },
    { 0x0000, 0x0000, lbl_1_data_67308 },
    { 0x0000, 0x0000, lbl_1_data_67344 },
    { 0x0000, 0x0000, lbl_1_data_67380 },
    { 0x0000, 0x0000, lbl_1_data_673BC },
    { 0x0000, 0x0000, lbl_1_data_673F8 },
    { 0x0000, 0x0000, lbl_1_data_67440 },
    { 0x0000, 0x0000, lbl_1_data_67480 },
    { 0x0000, 0x0000, lbl_1_data_674C8 },
    { 0x0000, 0x0000, lbl_1_data_67508 },
    { 0x0000, 0x0000, lbl_1_data_67550 },
    { 0x0000, 0x0000, lbl_1_data_67590 },
    { 0x0000, 0x0000, lbl_1_data_675B4 },
    { 0x0000, 0x0000, lbl_1_data_675D4 },
    { 0x0000, 0x0000, lbl_1_data_675F4 },
    { 0x0000, 0x0000, lbl_1_data_67620 },
    { 0x0000, 0x0000, lbl_1_data_67648 },
    { 0x0000, 0x0000, lbl_1_data_67670 },
    { 0x0000, 0x0000, lbl_1_data_67698 },
    { 0x0100, 0x0000, lbl_1_data_676D4 },
    { 0x0000, 0x0000, lbl_1_data_676D4 },
    { 0x0100, 0x0000, lbl_1_data_676F0 },
    { 0x0000, 0x0000, lbl_1_data_676F0 },
    { 0x0100, 0x0000, lbl_1_data_67724 },
    { 0x0000, 0x0000, lbl_1_data_67724 },
    { 0x0100, 0x0000, lbl_1_data_67760 },
    { 0x0000, 0x0000, lbl_1_data_67760 },
    { 0x0100, 0x0000, lbl_1_data_6779C },
    { 0x0000, 0x0000, lbl_1_data_6779C },
    { 0x0100, 0x0000, lbl_1_data_677D8 },
    { 0x0000, 0x0000, lbl_1_data_677D8 },
    { 0x0100, 0x0000, lbl_1_data_6781C },
    { 0x0000, 0x0000, lbl_1_data_6781C },
    { 0x0100, 0x0000, lbl_1_data_67860 },
    { 0x0000, 0x0000, lbl_1_data_67860 },
    { 0x0000, 0x0000, lbl_1_data_678A4 },
    { 0x0000, 0x0000, lbl_1_data_678C0 },
    { 0x0000, 0x0000, lbl_1_data_678E4 },
    { 0x0000, 0x0000, lbl_1_data_67918 },
    { 0x0000, 0x0000, lbl_1_data_67958 },
    { 0x0000, 0x0000, lbl_1_data_679B8 },
    { 0x0000, 0x0000, lbl_1_data_67A1C },
    { 0x0000, 0x0000, lbl_1_data_67A48 },
    { 0x0000, 0x0000, lbl_1_data_67A90 },
    { 0x0000, 0x0000, lbl_1_data_67ABC },
    { 0x0000, 0x0000, lbl_1_data_67B04 },
    { 0x0000, 0x0000, lbl_1_data_67B30 },
    { 0x0000, 0x0000, lbl_1_data_67B78 },
    { 0x0000, 0x0000, lbl_1_data_67BAC },
    { 0x0000, 0x0000, lbl_1_data_67BF8 },
    { 0x0000, 0x0000, lbl_1_data_67C2C },
    { 0x0000, 0x0000, lbl_1_data_67C78 },
    { 0x0000, 0x0000, lbl_1_data_67CAC },
    { 0x0000, 0x0000, lbl_1_data_67CF8 },
    { 0x0000, 0x0000, lbl_1_data_67D2C },
    { 0x0000, 0x0000, lbl_1_data_67D64 },
    { 0x0000, 0x0000, lbl_1_data_67DB8 },
    { 0x0000, 0x0000, lbl_1_data_67DE4 },
    { 0x0000, 0x0000, lbl_1_data_67E30 },
    { 0x0000, 0x0000, lbl_1_data_67E60 },
    { 0x0000, 0x0000, lbl_1_data_67EA8 },
    { 0x0000, 0x0000, lbl_1_data_67EF8 },
    { 0x0000, 0x0000, lbl_1_data_67F44 },
    { 0x0000, 0x0000, lbl_1_data_67F94 },
    { 0x0000, 0x0000, lbl_1_data_67FF8 },
    { 0x0000, 0x0000, lbl_1_data_68070 },
    { 0x0000, 0x0000, lbl_1_data_680F0 },
    { 0x0000, 0x0000, lbl_1_data_68168 },
    { 0x0000, 0x0000, lbl_1_data_681CC },
    { 0x0000, 0x0000, lbl_1_data_68238 },
    { 0x0000, 0x0000, lbl_1_data_68298 },
    { 0x1000, 0x0000, lbl_1_data_682F8 },
    { 0x1000, 0x0000, lbl_1_data_6830C },
    { 0x0000, 0x0000, lbl_1_data_6833C },
    { 0x0000, 0x0000, lbl_1_data_68388 },
    { 0x0000, 0x0000, lbl_1_data_683E0 },
    { 0x0000, 0x0000, lbl_1_data_68418 },
    { 0x0000, 0x0000, lbl_1_data_68478 },
    { 0x0000, 0x0000, lbl_1_data_684AC },
    { 0x0000, 0x0000, lbl_1_data_68508 },
    { 0x0000, 0x0000, lbl_1_data_68548 },
    { 0x0000, 0x0000, lbl_1_data_685A0 },
    { 0x0000, 0x0000, lbl_1_data_685F8 },
    { 0x0000, 0x0000, lbl_1_data_68640 },
    { 0x0000, 0x0000, lbl_1_data_68670 },
    { 0x0000, 0x0000, lbl_1_data_686D0 },
    { 0x0000, 0x0000, lbl_1_data_68728 },
    { 0x0000, 0x0000, lbl_1_data_68774 },
    { 0x0000, 0x0000, lbl_1_data_687E8 },
    { 0x0000, 0x0000, lbl_1_data_68838 },
    { 0x0000, 0x0000, lbl_1_data_6888C },
    { 0x0000, 0x0000, lbl_1_data_688E8 },
    { 0x0000, 0x0000, lbl_1_data_68940 },
    { 0x0000, 0x0000, lbl_1_data_689B4 },
    { 0x0000, 0x0000, lbl_1_data_68A40 },
    { 0x0000, 0x0000, lbl_1_data_68AB0 },
    { 0x1000, 0x0000, lbl_1_data_68B10 },
    { 0x0000, 0x0000, lbl_1_data_68B40 },
    { 0x0000, 0x0000, lbl_1_data_68BC4 },
    { 0x0000, 0x0000, lbl_1_data_68C50 },
    { 0x0000, 0x0000, lbl_1_data_68CD8 },
    { 0x0000, 0x0000, lbl_1_data_68D38 },
    { 0x0000, 0x0000, lbl_1_data_68D9C },
    { 0x0000, 0x0000, lbl_1_data_68E08 },
    { 0x0000, 0x0000, lbl_1_data_68EA0 },
    { 0x0000, 0x0000, lbl_1_data_68F00 },
    { 0x0000, 0x0000, lbl_1_data_68F48 },
    { 0x0000, 0x0000, lbl_1_data_68F84 },
    { 0x0000, 0x0000, lbl_1_data_68FD4 },
    { 0x0000, 0x0000, lbl_1_data_69038 },
    { 0x0000, 0x0000, lbl_1_data_69068 },
    { 0x0000, 0x0000, lbl_1_data_690B0 },
    { 0x0000, 0x0000, lbl_1_data_690F0 },
    { 0x0000, 0x0000, lbl_1_data_69140 },
    { 0x0000, 0x0000, lbl_1_data_69180 },
    { 0x0000, 0x0000, lbl_1_data_691F8 },
    { 0x0000, 0x0000, lbl_1_data_69240 },
    { 0x0000, 0x0000, lbl_1_data_692B8 },
    { 0x0000, 0x0000, lbl_1_data_69304 },
    { 0x0000, 0x0000, lbl_1_data_69378 },
    { 0x0000, 0x0000, lbl_1_data_693C4 },
    { 0x0000, 0x0000, lbl_1_data_693F8 },
    { 0x0000, 0x0000, lbl_1_data_69440 },
    { 0x0000, 0x0000, lbl_1_data_69488 },
    { 0x0000, 0x0000, lbl_1_data_694EC },
    { 0x0000, 0x0000, lbl_1_data_69538 },
    { 0x0000, 0x0000, lbl_1_data_6959C },
    { 0x0000, 0x0000, lbl_1_data_695E4 },
    { 0x0000, 0x0000, lbl_1_data_69630 },
    { 0x0000, 0x0000, lbl_1_data_69658 },
    { 0x0000, 0x0000, lbl_1_data_6967C },
    { 0x0000, 0x0000, lbl_1_data_696A8 },
    { 0x0000, 0x0000, lbl_1_data_696F0 },
    { 0x0000, 0x0000, lbl_1_data_69720 },
    { 0x0000, 0x0000, lbl_1_data_69788 },
    { 0x0000, 0x0000, lbl_1_data_697D4 },
    { 0x0000, 0x0000, lbl_1_data_69818 },
    { 0x0000, 0x0000, lbl_1_data_69848 },
    { 0x0000, 0x0000, lbl_1_data_69898 },
    { 0x0000, 0x0000, lbl_1_data_698E0 },
    { 0x0000, 0x0000, lbl_1_data_6990C },
    { 0x0000, 0x0000, lbl_1_data_69958 },
    { 0x0000, 0x0000, lbl_1_data_69984 },
    { 0x0000, 0x0000, lbl_1_data_699A8 },
    { 0x0000, 0x0000, lbl_1_data_699D8 },
    { 0x0000, 0x0000, lbl_1_data_69A08 },
    { 0x0000, 0x0000, lbl_1_data_69A50 },
    { 0x0000, 0x0000, lbl_1_data_69A9C },
    { 0x0000, 0x0000, lbl_1_data_69AE8 },
    { 0x0000, 0x0000, lbl_1_data_69B30 },
    { 0x0000, 0x0000, lbl_1_data_69B68 },
    { 0x0000, 0x0000, lbl_1_data_69BB0 },
    { 0x0000, 0x0000, lbl_1_data_69BE8 },
    { 0x0000, 0x0000, lbl_1_data_69C30 },
    { 0x0000, 0x0000, lbl_1_data_69C78 },
    { 0x0000, 0x0000, lbl_1_data_69CB0 },
    { 0x0000, 0x0000, lbl_1_data_69CE0 },
    { 0x0000, 0x0000, lbl_1_data_69D28 },
    { 0x0000, 0x0000, lbl_1_data_69D60 },
    { 0x0000, 0x0000, lbl_1_data_69D90 },
    { 0x0000, 0x0000, lbl_1_data_69DC8 },
    { 0x0000, 0x0000, lbl_1_data_69E00 },
    { 0x0000, 0x0000, lbl_1_data_69E30 },
    { 0x0000, 0x0000, lbl_1_data_69E68 },
    { 0x0000, 0x0000, lbl_1_data_69E98 },
    { 0x0000, 0x0000, lbl_1_data_69ED0 },
    { 0x0000, 0x0000, lbl_1_data_69F08 },
    { 0x0000, 0x0000, lbl_1_data_69F3C },
    { 0x0000, 0x0000, lbl_1_data_69F80 },
    { 0x0000, 0x0000, lbl_1_data_69FC8 },
    { 0x0000, 0x0000, lbl_1_data_6A008 },
    { 0x0000, 0x0000, lbl_1_data_6A038 },
    { 0x0000, 0x0000, lbl_1_data_6A080 },
    { 0x0000, 0x0000, lbl_1_data_6A0E0 },
    { 0x0000, 0x0000, lbl_1_data_6A110 },
    { 0x0000, 0x0000, lbl_1_data_6A170 },
    { 0x0000, 0x0000, lbl_1_data_6A1B8 },
    { 0x0000, 0x0000, lbl_1_data_6A1CC },
    { 0x0000, 0x0000, lbl_1_data_6A210 },
    { 0x0000, 0x0000, lbl_1_data_6A260 },
    { 0x0000, 0x0000, lbl_1_data_6A2AC },
    { 0x0000, 0x0000, lbl_1_data_6A2E0 },
    { 0x0000, 0x0000, lbl_1_data_6A2FC },
    { 0x0000, 0x0000, lbl_1_data_6A324 },
    { 0x0000, 0x0000, lbl_1_data_6A340 },
    { 0x0000, 0x0000, lbl_1_data_6A380 },
    { 0x0000, 0x0000, lbl_1_data_6A3C8 },
    { 0x0000, 0x0000, lbl_1_data_6A428 },
    { 0x0000, 0x0000, lbl_1_data_6A480 },
    { 0x0000, 0x0000, lbl_1_data_6A4A4 },
    { 0x0000, 0x0000, lbl_1_data_6A4F0 },
    { 0x0000, 0x0000, lbl_1_data_6A538 },
    { 0x0000, 0x0000, lbl_1_data_6A590 },
    { 0x0000, 0x0000, lbl_1_data_6A5C8 },
    { 0x0000, 0x0000, lbl_1_data_6A620 },
    { 0x0000, 0x0000, lbl_1_data_6A680 },
    { 0x0000, 0x0000, lbl_1_data_6A6DC },
    { 0x0000, 0x0000, lbl_1_data_6A6F0 },
    { 0x0000, 0x0000, lbl_1_data_6A730 },
    { 0x0000, 0x0000, lbl_1_data_6A778 },
    { 0x0000, 0x0000, lbl_1_data_6A7C0 },
    { 0x0000, 0x0000, lbl_1_data_6A804 },
    { 0x0000, 0x0000, lbl_1_data_6A858 },
    { 0x0000, 0x0000, lbl_1_data_6A894 },
    { 0x0000, 0x0000, lbl_1_data_66214 },
    { 0x0000, 0x0000, lbl_1_data_6A8C8 },
    { 0x0000, 0x0000, lbl_1_data_6A8F0 },
    { 0x0000, 0x0000, lbl_1_data_6A944 },
    { 0x0000, 0x0000, lbl_1_data_6A968 },
    { 0x0000, 0x0000, lbl_1_data_6A9A0 },
    { 0x0000, 0x0000, lbl_1_data_6A9C0 },
    { 0x0000, 0x0000, lbl_1_data_6AA00 },
    { 0x0000, 0x0000, lbl_1_data_6AA44 },
    { 0x0000, 0x0000, lbl_1_data_6AA94 },
    { 0x0000, 0x0000, lbl_1_data_6AAE0 },
    { 0x0000, 0x0000, lbl_1_data_6AB20 },
    { 0x0000, 0x0000, lbl_1_data_6AB68 },
    { 0x0000, 0x0000, lbl_1_data_6ABA8 },
    { 0x0000, 0x0000, lbl_1_data_6ABE4 },
    { 0x0000, 0x0000, lbl_1_data_6AC0C },
    { 0x0000, 0x0000, lbl_1_data_6AC48 },
    { 0x0000, 0x0000, lbl_1_data_6AC98 },
    { 0x0000, 0x0000, lbl_1_data_6ACE0 },
    { 0x1000, 0x0000, lbl_1_data_6AD20 },
    { 0x1000, 0x0000, lbl_1_data_6AD68 },
    { 0x0000, 0x0000, lbl_1_data_6AD80 },
    { 0x0000, 0x0000, lbl_1_data_6ADD0 },
    { 0x0000, 0x0000, lbl_1_data_6AE20 },
    { 0x0000, 0x0000, lbl_1_data_6AE70 },
    { 0x0000, 0x0000, lbl_1_data_6AEC4 },
    { 0x0000, 0x0000, lbl_1_data_6AF18 },
    { 0x0000, 0x0000, lbl_1_data_6AF70 },
    { 0x0000, 0x0000, lbl_1_data_6AFB8 },
    { 0x0000, 0x0000, lbl_1_data_6AFD4 },
    { 0x0000, 0x0000, lbl_1_data_6B020 },
    { 0x0000, 0x0000, lbl_1_data_6B044 },
    { 0x0000, 0x0000, lbl_1_data_6B0A8 },
    { 0x0000, 0x0000, lbl_1_data_6B0D8 },
    { 0x0000, 0x0000, lbl_1_data_6B138 },
    { 0x0000, 0x0000, lbl_1_data_6B160 },
    { 0x0000, 0x0000, lbl_1_data_6B1B0 },
    { 0x0000, 0x0000, lbl_1_data_6B208 },
    { 0x0000, 0x0000, lbl_1_data_6B258 },
    { 0x0000, 0x0000, lbl_1_data_6B294 },
    { 0x0000, 0x0000, lbl_1_data_6B2B0 },
    { 0x0000, 0x0000, lbl_1_data_6B304 },
    { 0x0000, 0x0000, lbl_1_data_6B364 },
    { 0x0000, 0x0000, lbl_1_data_6B3A8 },
    { 0x0000, 0x0000, lbl_1_data_6B3DC },
    { 0x0000, 0x0000, lbl_1_data_6B420 },
    { 0x0000, 0x0000, lbl_1_data_6B480 },
    { 0x0000, 0x0000, lbl_1_data_6B4A0 },
    { 0x0000, 0x0000, lbl_1_data_6B504 },
    { 0x0000, 0x0000, lbl_1_data_6B554 },
    { 0x0000, 0x0000, lbl_1_data_6B580 },
    { 0x0000, 0x0000, lbl_1_data_6B5B0 },
    { 0x0000, 0x0000, lbl_1_data_6B600 },
    { 0x0000, 0x0000, lbl_1_data_6B668 },
    { 0x0000, 0x0000, lbl_1_data_6B6A8 },
    { 0x0000, 0x0000, lbl_1_data_6B6E8 },
    { 0x0000, 0x0000, lbl_1_data_6B754 },
    { 0x0000, 0x0000, lbl_1_data_6B778 },
    { 0x0000, 0x0000, lbl_1_data_6B7B8 },
    { 0x0000, 0x0000, lbl_1_data_6B808 },
    { 0x0000, 0x0000, lbl_1_data_6B848 },
    { 0x0000, 0x0000, lbl_1_data_6B88C },
    { 0x0000, 0x0000, lbl_1_data_6B8C0 },
    { 0x0000, 0x0000, lbl_1_data_6B90C },
    { 0x0000, 0x0000, lbl_1_data_6B964 },
    { 0x0000, 0x0000, lbl_1_data_6B9A0 },
    { 0x0000, 0x0000, lbl_1_data_6B9D4 },
    { 0x0000, 0x0000, lbl_1_data_6BA08 },
    { 0x0000, 0x0000, lbl_1_data_6BA58 },
    { 0x0000, 0x0000, lbl_1_data_6BAA8 },
    { 0x0000, 0x0000, lbl_1_data_6BAC0 },
    { 0x0000, 0x0000, lbl_1_data_6BB04 },
    { 0x0000, 0x0000, lbl_1_data_6BB50 },
    { 0x0000, 0x0000, lbl_1_data_6BBB0 },
    { 0x0000, 0x0000, lbl_1_data_6BC00 },
    { 0x0000, 0x0000, lbl_1_data_6BC48 },
    { 0x0000, 0x0000, lbl_1_data_6BC64 },
    { 0x0000, 0x0000, lbl_1_data_6BCA8 },
    { 0x0000, 0x0000, lbl_1_data_6BCD8 },
    { 0x0000, 0x0000, lbl_1_data_6BD20 },
    { 0x0000, 0x0000, lbl_1_data_6BD6C },
    { 0x0000, 0x0000, lbl_1_data_6BDC0 },
    { 0x0000, 0x0000, lbl_1_data_6BE2C },
    { 0x0000, 0x0000, lbl_1_data_6BE94 },
    { 0x0100, 0x0000, lbl_1_data_6BEC0 },
    { 0x0000, 0x0000, lbl_1_data_6BEDC },
    { 0x0000, 0x0000, lbl_1_data_6BF18 },
    { 0x0000, 0x0000, lbl_1_data_6BF7C },
    { 0x0000, 0x0000, lbl_1_data_6BFC4 },
    { 0x0000, 0x0000, lbl_1_data_6C010 },
    { 0x0000, 0x0000, lbl_1_data_6C068 },
    { 0x0000, 0x0000, lbl_1_data_6C0E0 },
    { 0x0000, 0x0000, lbl_1_data_6C130 },
    { 0x0000, 0x0000, lbl_1_data_6C168 },
    { 0x0000, 0x0000, lbl_1_data_6C1B0 },
    { 0x0100, 0x0000, lbl_1_data_6C1F0 },
    { 0x0500, 0x0000, lbl_1_data_65EBC },
    { 0x0000, 0x0000, lbl_1_data_6C208 },
    { 0x0000, 0x0000, lbl_1_data_6C280 },
    { 0x0000, 0x0000, lbl_1_data_6C2A0 },
    { 0x0000, 0x0000, lbl_1_data_6C2F4 },
    { 0x0000, 0x0000, lbl_1_data_6C348 },
    { 0x0000, 0x0000, lbl_1_data_6C374 },
    { 0x0100, 0x0000, lbl_1_data_6C3A4 },
    { 0x0000, 0x0000, lbl_1_data_6C3C0 },
    { 0x0000, 0x0000, lbl_1_data_6C430 },
    { 0x0000, 0x0000, lbl_1_data_6C470 },
    { 0x0000, 0x0000, lbl_1_data_6C4A4 },
    { 0x0000, 0x0000, lbl_1_data_6C504 },
    { 0x0000, 0x0000, lbl_1_data_6C528 },
    { 0x0000, 0x0000, lbl_1_data_6C560 },
    { 0x0000, 0x0000, lbl_1_data_6C5C0 },
    { 0x0000, 0x0000, lbl_1_data_6C5E0 },
    { 0x0000, 0x0000, lbl_1_data_6C638 },
    { 0x0000, 0x0000, lbl_1_data_6C690 },
    { 0x0000, 0x0000, lbl_1_data_6C6D8 },
    { 0x0000, 0x0000, lbl_1_data_6C70C },
    { 0x0000, 0x0000, lbl_1_data_6C730 },
};
void* Popup_GetLineSource(s32 arg0) {
    return &entries279028[arg0];
}
#pragma function_align 4
#pragma dont_inline off
typedef struct { u16 code[5]; } Word27903C;
typedef struct { u16 code[2]; } Forms27903C;
__declspec(section ".rodata") static Word27903C lbl_1_rodata_22E30 = { { 238, 231, 234, 239, 0xFFFF } };
__declspec(section ".rodata") static Forms27903C forms27903C_22E3C = { { 220, 221 } };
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
void Popup_SetSlotLetter(u16 *text, u32 form) {
    Word27903C word = lbl_1_rodata_22E30;
    Forms27903C forms = forms27903C_22E3C;
    s32 length;
    if (form > 1) {
        return;
    }
    length = textLength27903C(word.code);
    while (*text != 0xFFFF) {
        if (textCompare27903C(text, word.code, length) == 0) {
            s32 found;
            text += length;
            found = isForm27903Cb(*text, forms.code);
            if (found == 0) {
                return;
            }
            *text = forms.code[form];
        }
        text++;
    }
}
#pragma legacy_struct_alignment reset
#pragma dont_inline reset
#pragma opt_propagation reset
#pragma opt_common_subs reset
#pragma opt_lifetimes reset
#pragma function_align reset
#pragma function_align 4
#pragma dont_inline off
#pragma inline_depth(8)
typedef struct { u8 pad0[8]; s32 count; u8 padC[0x1b8 - 0xC]; } Msg27914C;
void GlyphText_Create(Msg27914C *);
void Popup_WriteCodeNumber(Msg27914C *, s32);
u16 *GlyphText_GetString(Msg27914C *);
void GlyphText_Destroy(Msg27914C *, s32);
void GlyphText_Clear(void *);
void GlyphText_AppendString(void *, u16 *);

static inline s32 len27914C(const u16 *text) {
    const u16 *s = text;
    s32 n = 0;
    while (*s != 0xFFFF) {
        s++;
        n++;
    }
    return n;
}
static inline void cpy27914C(u16 *d, const u16 *s) {
    while (*s != 0xFFFF) {
        *d++ = *s++;
    }
    *d = 0xFFFF;
}
static inline void ncpy27914C(u16 *dst, const u16 *src, s32 n) {
    if (n > 0) {
        const u16 *s = src;
        u16 *d = dst;
        while (*s != 0xFFFF) {
            *d++ = *s++;
            if (--n <= 0) {
                break;
            }
        }
        *d = 0xFFFF;
    }
}
static inline void cat27914C(u16 *d, const u16 *s) {
    s32 n = len27914C(d);
    while (*s != 0xFFFF) {
        d[n++] = *s++;
    }
    d[n] = 0xFFFF;
}
static inline u16 *str27914C(u16 *p, const u16 *w) {
    const u16 *b;
    const u16 *a;
    s32 found;
    s32 k;
    s32 n;
    n = 0;
    while (w[n] != 0xFFFF) n++;
    while (*p != 0xFFFF) {
        if ((*p & 0x1FFF) == (w[0] & 0x1FFF)) {
            found = 1;
            a = w;
            b = p;
            for (k = 0; k < n && found; k++) {
                if ((*b & 0x1FFF) != (*a & 0x1FFF)) {
                    found = 0;
                }
                a++;
                b++;
            }
            if (found) {
                return p;
            }
        }
        p++;
    }
    return NULL;
}

typedef struct { u16 v[10]; } Tw0_27914C;
typedef struct { Tw0_27914C t; } __attribute__((aligned(8))) Ww0_27914C;
__declspec(section ".rodata") static Tw0_27914C lbl_1_rodata_22E40 = {{0x42, 0x55, 0xE8, 0xDE, 0x11, 0xE9, 0xE0, 0xDE, 0x43, 0xFFFF}};
typedef struct { u16 v[11]; } Tw1_27914C;
typedef struct { Tw1_27914C t; } __attribute__((aligned(8))) Ww1_27914C;
__declspec(section ".rodata") static Tw1_27914C lbl_1_rodata_22E54 = {{0x42, 0x55, 0xE3, 0xDF, 0xDF, 0x11, 0xE9, 0xE0, 0xDE, 0x43, 0xFFFF}};
typedef struct { u16 v[11]; } Tw2_27914C;
typedef struct { Tw2_27914C t; } __attribute__((aligned(8))) Ww2_27914C;
__declspec(section ".rodata") static Tw2_27914C lbl_1_rodata_22E6C = {{0x42, 0x55, 0xE3, 0xDF, 0xDF, 0x11, 0xF1, 0xDC, 0xDE, 0x43, 0xFFFF}};
typedef struct { u16 v[12]; } Tw3_27914C;
typedef struct { Tw3_27914C t; } __attribute__((aligned(8))) Ww3_27914C;
__declspec(section ".rodata") static Tw3_27914C lbl_1_rodata_22E88 = {{0x42, 0x55, 0xE8, 0xDE, 0x11, 0xE9, 0xE0, 0xDE, 0x11, 0xEE, 0x43, 0xFFFF}};
typedef struct { u16 v[13]; } Tw4_27914C;
typedef struct { Tw4_27914C t; } __attribute__((aligned(8))) Ww4_27914C;
__declspec(section ".rodata") static Tw4_27914C lbl_1_rodata_22EA0 = {{0x42, 0x55, 0xE8, 0xDE, 0x11, 0xE9, 0xE0, 0xDE, 0x11, 0xE8, 0xF4, 0x43, 0xFFFF}};
typedef struct { u16 v[17]; } Tw5_27914C;
typedef struct { Tw5_27914C t; } __attribute__((aligned(8))) Ww5_27914C;
__declspec(section ".rodata") static Tw5_27914C lbl_1_rodata_22EBC = {{0x42, 0x55, 0xE8, 0xDE, 0x11, 0xE9, 0xE0, 0xDE, 0x11, 0xDD, 0xDC, 0xE9, 0xE9, 0xE0, 0xED, 0x43, 0xFFFF}};
typedef struct { u16 v[19]; } Tw6_27914C;
typedef struct { Tw6_27914C t; } __attribute__((aligned(8))) Ww6_27914C;
__declspec(section ".rodata") static Tw6_27914C lbl_1_rodata_22EE0 = {{0x42, 0x55, 0xE8, 0xDE, 0x11, 0xE9, 0xE0, 0xDE, 0x11, 0xEE, 0x11, 0xDD, 0xDC, 0xE9, 0xE9, 0xE0, 0xED, 0x43, 0xFFFF}};
typedef struct { u16 v[20]; } Tw7_27914C;
typedef struct { Tw7_27914C t; } __attribute__((aligned(8))) Ww7_27914C;
__declspec(section ".rodata") static Tw7_27914C lbl_1_rodata_22F08 = {{0x42, 0x55, 0xE8, 0xDE, 0x11, 0xE9, 0xE0, 0xDE, 0x11, 0xE8, 0xF4, 0x11, 0xDD, 0xDC, 0xE9, 0xE9, 0xE0, 0xED, 0x43, 0xFFFF}};
typedef struct { u16 v[19]; } Tw8_27914C;
typedef struct { Tw8_27914C t; } __attribute__((aligned(4))) Ww8_27914C;
__declspec(section ".rodata") static Tw8_27914C lbl_1_rodata_22F30 = {{0x42, 0x55, 0xE8, 0xDE, 0x11, 0xE9, 0xE0, 0xDE, 0x11, 0xE8, 0xF4, 0x11, 0xEF, 0xEA, 0xEF, 0xDC, 0xE7, 0x43, 0xFFFF}};
typedef struct { u16 v[26]; } Tw9_27914C;
typedef struct { Tw9_27914C t; } __attribute__((aligned(4))) Ww9_27914C;
__declspec(section ".rodata") static Tw9_27914C lbl_1_rodata_22F58 = {{0x42, 0x55, 0xE8, 0xDE, 0x11, 0xE9, 0xE0, 0xDE, 0x11, 0xE8, 0xF4, 0x11, 0xEF, 0xEA, 0xEF, 0xDC, 0xE7, 0x11, 0xDD, 0xDC, 0xE9, 0xE9, 0xE0, 0xED, 0x43, 0xFFFF}};
#pragma legacy_struct_alignment on
void Popup_FillCodes(void *dst, u16 *text) {
    if (len27914C(text) >= 0x50) {
        return;
    }
    {
        Msg27914C msg;
        u16 storage[0x80];
        u16 *buf;
        u16 tmp[0x80];
        Ww0_27914C w0;
        Ww1_27914C w1;
        Ww2_27914C w2;
        Ww3_27914C w3;
        Ww4_27914C w4;
        Ww5_27914C w5;
        Ww6_27914C w6;
        Ww7_27914C w7;
        Ww8_27914C w8;
        Ww9_27914C w9;
        u16 *words[10];
        u16 end;
        s32 changed;

        w0.t = lbl_1_rodata_22E40;
        w1.t = lbl_1_rodata_22E54;
        w2.t = lbl_1_rodata_22E6C;
        w3.t = lbl_1_rodata_22E88;
        w4.t = lbl_1_rodata_22EA0;
        w5.t = lbl_1_rodata_22EBC;
        w6.t = lbl_1_rodata_22EE0;
        w7.t = lbl_1_rodata_22F08;
        w8.t = lbl_1_rodata_22F30;
        w9.t = lbl_1_rodata_22F58;
        words[0] = w0.t.v; words[1] = w1.t.v; words[2] = w2.t.v; words[3] = w3.t.v; words[4] = w4.t.v;
        words[5] = w5.t.v; words[6] = w6.t.v; words[7] = w7.t.v; words[8] = w8.t.v; words[9] = w9.t.v;
        buf = storage;
        GlyphText_Create(&msg);
        memset(buf, 0, 0x100);
        cpy27914C(buf, text);
        do {
            s32 i;
            changed = 0;
            for (i = 0; i < 10; i++) {
                u16 *p = str27914C(storage, words[i]);
                u16 m;
                if (p != NULL) {
                    memset(tmp, 0, 0x100);
                    end = 0xFFFF;
                    cpy27914C(tmp, &end);
                    ncpy27914C(tmp, buf, ((u32)p - (u32)buf) / 2);
                    Popup_WriteCodeNumber(&msg, i);
                    cat27914C(tmp, GlyphText_GetString(&msg));
                    m = *p & 0xE000;
                    if (m) {
                        s32 n = len27914C(tmp);
                        int k;
                        for (k = n - msg.count; k < n; k++) {
                            tmp[k] |= m;
                        }
                    }
                    cat27914C(tmp, p + len27914C(words[i]));
                    memset(storage, 0, 0x100);
                    cpy27914C(storage, tmp);
                    changed = 1;
                }
            }
        } while (changed);
        if (len27914C(storage) >= 0x50) {
            GlyphText_Destroy(&msg, -1);
            return;
        }
        GlyphText_Clear(dst);
        GlyphText_AppendString(dst, storage);
        GlyphText_Destroy(&msg, -1);
    }
}
#pragma legacy_struct_alignment reset
#pragma inline_depth(smart)
#pragma dont_inline reset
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

extern u8 lbl_1_data_6C790[];
extern u8 lbl_1_data_6C7A0[];
extern u8 lbl_1_data_6C7AC[];
extern u8 lbl_1_data_6C7B8[];
extern u8 lbl_1_data_6C7D0[];
extern u8 lbl_1_data_6C7E0[];
extern u8 lbl_1_data_6C7F0[];
extern u8 lbl_1_data_6C800[];
extern u8 lbl_1_data_6C810[];
extern u8 lbl_1_data_6C820[];
extern u8 lbl_1_data_6C830[];
extern u8 lbl_1_data_6C840[];
extern u8 lbl_1_data_6C850[];
extern u8 lbl_1_data_6C868[];
extern u8 lbl_1_data_6C87C[];
extern u8 lbl_1_data_6C890[];
extern u8 lbl_1_data_6C8A4[];
extern u8 lbl_1_data_6C8B8[];
extern u8 lbl_1_data_6C8CC[];
extern u8 lbl_1_data_6C8E0[];
extern u8 lbl_1_data_6C8F4[];
extern u8 lbl_1_data_6C908[];
extern u8 lbl_1_data_6C920[];
extern u8 lbl_1_data_6C938[];
extern u8 lbl_1_data_6C950[];
extern u8 lbl_1_data_6C968[];
extern u8 lbl_1_data_6C980[];
extern u8 lbl_1_data_6C998[];
extern u8 lbl_1_data_6C9B0[];
extern u8 lbl_1_data_6C9C0[];
extern u8 lbl_1_data_6C9C8[];
extern u8 lbl_1_data_6C9D0[];
extern u8 lbl_1_data_6C9D8[];
extern u8 lbl_1_data_6C9EC[];
extern u8 lbl_1_data_6CA00[];
extern u8 lbl_1_data_6CA08[];
extern u8 lbl_1_data_6CA10[];
extern u8 lbl_1_data_6CA20[];
extern u8 lbl_1_data_6CA30[];
extern u8 lbl_1_data_6CA40[];
extern u8 lbl_1_data_6CA50[];
extern u8 lbl_1_data_6CA60[];
extern u8 lbl_1_data_6CA70[];
extern u8 lbl_1_data_6CA80[];
extern u8 lbl_1_data_6CA90[];
extern u8 lbl_1_data_6CAA0[];
extern u8 lbl_1_data_6CAA8[];
extern u8 lbl_1_data_6CAB0[];
extern u8 lbl_1_data_6CAC0[];
extern u8 lbl_1_data_6CAD0[];
extern u8 lbl_1_data_6CAF0[];
extern u8 lbl_1_data_6CB00[];
extern u8 lbl_1_data_6CB10[];
extern u8 lbl_1_data_6CB20[];
extern u8 lbl_1_data_6CB30[];
extern u8 lbl_1_data_6CB40[];
extern u8 lbl_1_data_6CB50[];
extern u8 lbl_1_data_6CB60[];
extern u8 lbl_1_data_6CB68[];
extern u8 lbl_1_data_6CB70[];
extern u8 lbl_1_data_6CB80[];
extern u8 lbl_1_data_6CB88[];
extern u8 lbl_1_data_6CBB8[];
extern u8 lbl_1_data_6CBE8[];
extern u8 lbl_1_data_6CC18[];
extern u8 lbl_1_data_6CC48[];
extern u8 lbl_1_data_6CC7C[];
extern u8 lbl_1_data_6CCB0[];
extern u8 lbl_1_data_6CCE4[];
extern u8 lbl_1_data_6CD08[];
extern u8 lbl_1_data_6CD38[];
extern u8 lbl_1_data_6CD68[];
extern u8 lbl_1_data_6CD98[];
extern u8 lbl_1_data_6CDC8[];
extern u8 lbl_1_data_6CDFC[];
extern u8 lbl_1_data_6CE30[];
extern u8 lbl_1_data_6CE64[];
extern u8 lbl_1_data_6CE88[];
extern u8 lbl_1_data_6CEB0[];
extern u8 lbl_1_data_6CEC4[];
extern u8 lbl_1_data_6CED8[];
extern u8 lbl_1_data_6CEF0[];
extern u8 lbl_1_data_6CF08[];
extern u8 lbl_1_data_6CF20[];
extern u8 lbl_1_data_6CF38[];
extern u8 lbl_1_data_6CF50[];
extern u8 lbl_1_data_6CF68[];
extern u8 lbl_1_data_6CF80[];
extern u8 lbl_1_data_6CF94[];
extern u8 lbl_1_data_6CFA8[];
extern u8 lbl_1_data_6CFBC[];
extern u8 lbl_1_data_6CFD0[];
extern u8 lbl_1_data_6CFE8[];
extern u8 lbl_1_data_6D000[];
extern u8 lbl_1_data_6D018[];
extern u8 lbl_1_data_6D030[];
extern u8 lbl_1_data_6D048[];
extern u8 lbl_1_data_6D060[];
extern u8 lbl_1_data_6D078[];
extern u8 lbl_1_data_6D088[];
extern u8 lbl_1_data_6D098[];
extern u8 lbl_1_data_6D0A8[];
extern u8 lbl_1_data_6D0B8[];
extern u8 lbl_1_data_6D0C8[];
extern u8 lbl_1_data_6D0D8[];
extern u8 lbl_1_data_6D0E8[];
extern u8 lbl_1_data_6D0F8[];
extern u8 lbl_1_data_6D108[];
extern u8 lbl_1_data_6D118[];
extern u8 lbl_1_data_6D128[];
extern u8 lbl_1_data_6D138[];
extern u8 lbl_1_data_6D148[];
extern u8 lbl_1_data_6D158[];
extern u8 lbl_1_data_6D16C[];
extern u8 lbl_1_data_6D180[];
extern u8 lbl_1_data_6D198[];
extern u8 lbl_1_data_6D1B0[];
extern u8 lbl_1_data_6D1C8[];
extern u8 lbl_1_data_6D1E0[];
extern u8 lbl_1_data_6D1F8[];
extern u8 lbl_1_data_6D218[];
extern u8 lbl_1_data_6D230[];
extern u8 lbl_1_data_6D248[];
extern u8 lbl_1_data_6D260[];
extern u8 lbl_1_data_6D278[];
extern u8 lbl_1_data_6D28C[];
extern u8 lbl_1_data_6D2A0[];
extern u8 lbl_1_data_6D2B8[];
extern u8 lbl_1_data_6D2C8[];
extern u8 lbl_1_data_6D2E0[];
extern u8 lbl_1_data_6D2F8[];
extern u8 lbl_1_data_6D318[];
extern u8 lbl_1_data_6D330[];
extern u8 lbl_1_data_6D350[];
extern u8 lbl_1_data_6D364[];
extern u8 lbl_1_data_6D378[];
extern u8 lbl_1_data_6D394[];
extern u8 lbl_1_data_6D3A8[];
extern u8 lbl_1_data_6D3C0[];
extern u8 lbl_1_data_6D3D8[];
extern u8 lbl_1_data_6D3F0[];
extern u8 lbl_1_data_6D408[];
extern u8 lbl_1_data_6D420[];
extern u8 lbl_1_data_6D438[];
extern u8 lbl_1_data_6D450[];
extern u8 lbl_1_data_6D468[];
extern u8 lbl_1_data_6D478[];
extern u8 lbl_1_data_6D484[];
extern u8 lbl_1_data_6D490[];
extern u8 lbl_1_data_6D49C[];
extern u8 lbl_1_data_6D4A8[];
extern u8 lbl_1_data_6D4B4[];
extern u8 lbl_1_data_6D4C0[];
extern u8 lbl_1_data_6D4CC[];
extern u8 lbl_1_data_6D4D8[];
extern u8 lbl_1_data_6D4E4[];
extern u8 lbl_1_data_6D4F0[];
extern u8 lbl_1_data_6D4FC[];
extern u8 lbl_1_data_6D508[];
extern u8 lbl_1_data_6D514[];
extern u8 lbl_1_data_6D520[];
extern u8 lbl_1_data_6D534[];
extern u8 lbl_1_data_6D540[];
extern u8 lbl_1_data_6D54C[];
extern u8 lbl_1_data_6D560[];
extern u8 lbl_1_data_6D570[];
extern u8 lbl_1_data_6D57C[];
extern u8 lbl_1_data_6D588[];
extern u8 lbl_1_data_6D594[];
extern u8 lbl_1_data_6D5A0[];
extern u8 lbl_1_data_6D5C0[];
extern u8 lbl_1_data_6D5D8[];
extern u8 lbl_1_data_6D5F4[];
extern u8 lbl_1_data_6D610[];
extern u8 lbl_1_data_6D62C[];
extern u8 lbl_1_data_6D640[];
extern u8 lbl_1_data_6D658[];
extern u8 lbl_1_data_6D668[];
extern u8 lbl_1_data_6D680[];
extern u8 lbl_1_data_6D698[];
extern u8 lbl_1_data_6D6B0[];
extern u8 lbl_1_data_6D6C8[];
extern u8 lbl_1_data_6D6E8[];
extern u8 lbl_1_data_6D700[];
extern u8 lbl_1_data_6D718[];
extern u8 lbl_1_data_6D740[];
extern u8 lbl_1_data_6D760[];
extern u8 lbl_1_data_6D774[];
extern u8 lbl_1_data_6D790[];
extern u8 lbl_1_data_6D7A8[];
extern u8 lbl_1_data_6D7C0[];
extern u8 lbl_1_data_6D7D8[];
extern s32 lbl_1_data_6D7F0[5];
const s32 lbl_1_rodata_22F8C[1] = { 2 };
s32 lbl_1_data_6D7F0[5] = { 372, 405, 1, 2, -1 };
void * gPopupMessages[193] = {
    (void *)&lbl_1_data_6C790, (void *)&lbl_1_data_6C7A0, (void *)&lbl_1_data_6C7AC, (void *)&lbl_1_data_6C7B8,
    (void *)&lbl_1_data_6C7D0, (void *)&lbl_1_data_6C7E0, (void *)&lbl_1_data_6C7F0, (void *)&lbl_1_data_6C800,
    (void *)&lbl_1_data_6C810, (void *)&lbl_1_data_6C820, (void *)&lbl_1_data_6C830, (void *)&lbl_1_data_6C840,
    (void *)&lbl_1_data_6C850, (void *)&lbl_1_data_6C868, (void *)&lbl_1_data_6C87C, (void *)&lbl_1_data_6C890,
    (void *)&lbl_1_data_6C8A4, (void *)&lbl_1_data_6C8B8, (void *)&lbl_1_data_6C8CC, (void *)&lbl_1_data_6C8E0,
    (void *)&lbl_1_data_6C8F4, (void *)&lbl_1_data_6C908, (void *)&lbl_1_data_6C920, (void *)&lbl_1_data_6C938,
    (void *)&lbl_1_data_6C950, (void *)&lbl_1_data_6C968, (void *)&lbl_1_data_6C980, (void *)&lbl_1_data_6C998,
    (void *)&lbl_1_data_6C9B0, (void *)&lbl_1_data_6C9C0, (void *)&lbl_1_data_6C9C8, (void *)&lbl_1_data_6C9D0,
    (void *)&lbl_1_data_6C9D8, (void *)&lbl_1_data_6C9EC, (void *)&lbl_1_data_6CA00, (void *)&lbl_1_data_6CA08,
    (void *)&lbl_1_data_6CA10, (void *)&lbl_1_data_6CA20, (void *)&lbl_1_data_6CA30, (void *)&lbl_1_data_6CA40,
    (void *)&lbl_1_data_6CA50, (void *)&lbl_1_data_6CA60, (void *)&lbl_1_data_6CA70, (void *)&lbl_1_data_6CA80,
    (void *)&lbl_1_data_6CA90, (void *)&lbl_1_data_6CAA0, (void *)&lbl_1_data_6CAA8, (void *)&lbl_1_data_6CAB0,
    (void *)&lbl_1_data_6CAC0, (void *)&lbl_1_data_6CAD0, (void *)&lbl_1_data_6CAF0, (void *)&lbl_1_data_6CB00,
    (void *)&lbl_1_data_6CB10, (void *)&lbl_1_data_6CB20, (void *)&lbl_1_data_6CB30, (void *)&lbl_1_data_6CB40,
    (void *)&lbl_1_data_6CB50, (void *)&lbl_1_data_6CB60, (void *)&lbl_1_data_6CB68, (void *)&lbl_1_data_6CB70,
    (void *)&lbl_1_data_6CB80, (void *)&lbl_1_data_6CB88, (void *)&lbl_1_data_6CBB8, (void *)&lbl_1_data_6CBE8,
    (void *)&lbl_1_data_6CC18, (void *)&lbl_1_data_6CC48, (void *)&lbl_1_data_6CC7C, (void *)&lbl_1_data_6CCB0,
    (void *)&lbl_1_data_6CCE4, (void *)&lbl_1_data_6CD08, (void *)&lbl_1_data_6CD38, (void *)&lbl_1_data_6CD68,
    (void *)&lbl_1_data_6CD98, (void *)&lbl_1_data_6CDC8, (void *)&lbl_1_data_6CDFC, (void *)&lbl_1_data_6CE30,
    (void *)&lbl_1_data_6CE64, (void *)&lbl_1_data_6CE88, (void *)&lbl_1_data_6CEB0, (void *)&lbl_1_data_6CEC4,
    (void *)&lbl_1_data_6CED8, (void *)&lbl_1_data_6CEF0, (void *)&lbl_1_data_6CF08, (void *)&lbl_1_data_6CF20,
    (void *)&lbl_1_data_6CF38, (void *)&lbl_1_data_6CF50, (void *)&lbl_1_data_6CF68, (void *)&lbl_1_data_6CF80,
    (void *)&lbl_1_data_6CF94, (void *)&lbl_1_data_6CFA8, (void *)&lbl_1_data_6CFBC, (void *)&lbl_1_data_6CFD0,
    (void *)&lbl_1_data_6CFE8, (void *)&lbl_1_data_6D000, (void *)&lbl_1_data_6D018, (void *)&lbl_1_data_6D030,
    (void *)&lbl_1_data_6D048, (void *)&lbl_1_data_6D060, (void *)&lbl_1_data_6D078, (void *)&lbl_1_data_6D088,
    (void *)&lbl_1_data_6D098, (void *)&lbl_1_data_6D0A8, (void *)&lbl_1_data_6D0B8, (void *)&lbl_1_data_6D0C8,
    (void *)&lbl_1_data_6D0D8, (void *)&lbl_1_data_6D0E8, (void *)&lbl_1_data_6D0F8, (void *)&lbl_1_data_6D108,
    (void *)&lbl_1_data_6D118, (void *)&lbl_1_data_6D128, (void *)&lbl_1_data_6D138, (void *)&lbl_1_data_6D148,
    (void *)&lbl_1_data_6D158, (void *)&lbl_1_data_6D16C, (void *)&lbl_1_data_6D180, (void *)&lbl_1_data_6D198,
    (void *)&lbl_1_data_6D1B0, (void *)&lbl_1_data_6D1C8, (void *)&lbl_1_data_6D1E0, (void *)&lbl_1_data_6D1F8,
    (void *)&lbl_1_data_6D218, (void *)&lbl_1_data_6D230, (void *)&lbl_1_data_6D248, (void *)&lbl_1_data_6D260,
    (void *)&lbl_1_data_6D278, (void *)&lbl_1_data_6D28C, (void *)&lbl_1_data_6D2A0, (void *)&lbl_1_data_6D2B8,
    (void *)&lbl_1_data_6D2C8, (void *)&lbl_1_data_6D2E0, (void *)&lbl_1_data_6D2F8, (void *)&lbl_1_data_6D318,
    (void *)&lbl_1_data_6D330, (void *)&lbl_1_data_6D350, (void *)&lbl_1_data_6D364, (void *)&lbl_1_data_6D378,
    (void *)&lbl_1_data_6D394, (void *)&lbl_1_data_6D3A8, (void *)&lbl_1_data_6D3C0, (void *)&lbl_1_data_6D3D8,
    (void *)&lbl_1_data_6D3F0, (void *)&lbl_1_data_6D408, (void *)&lbl_1_data_6D420, (void *)&lbl_1_data_6D438,
    (void *)&lbl_1_data_6D450, (void *)&lbl_1_data_6D468, (void *)&lbl_1_data_6D478, (void *)&lbl_1_data_6D484,
    (void *)&lbl_1_data_6D490, (void *)&lbl_1_data_6D49C, (void *)&lbl_1_data_6D4A8, (void *)&lbl_1_data_6D4B4,
    (void *)&lbl_1_data_6D4C0, (void *)&lbl_1_data_6D4CC, (void *)&lbl_1_data_6D4D8, (void *)&lbl_1_data_6D4E4,
    (void *)&lbl_1_data_6D4F0, (void *)&lbl_1_data_6D4FC, (void *)&lbl_1_data_6D508, (void *)&lbl_1_data_6D514,
    (void *)&lbl_1_data_6D520, (void *)&lbl_1_data_6D534, (void *)&lbl_1_data_6D540, (void *)&lbl_1_data_6D54C,
    (void *)&lbl_1_data_6D560, (void *)&lbl_1_data_6D570, (void *)&lbl_1_data_6D57C, (void *)&lbl_1_data_6D588,
    (void *)&lbl_1_data_6D594, (void *)&lbl_1_data_6D5A0, (void *)&lbl_1_data_6D5C0, (void *)&lbl_1_data_6D5D8,
    (void *)&lbl_1_data_6D5F4, (void *)&lbl_1_data_6D610, (void *)&lbl_1_data_6D62C, (void *)&lbl_1_data_6D640,
    (void *)&lbl_1_data_6D658, (void *)&lbl_1_data_6D668, (void *)&lbl_1_data_6D680, (void *)&lbl_1_data_6D698,
    (void *)&lbl_1_data_6D6B0, (void *)&lbl_1_data_6D6C8, (void *)&lbl_1_data_6D6E8, (void *)&lbl_1_data_6D700,
    (void *)&lbl_1_data_6D718, (void *)&lbl_1_data_6D740, (void *)&lbl_1_data_6D760, (void *)&lbl_1_data_6D774,
    (void *)&lbl_1_data_6D790, (void *)&lbl_1_data_6D7A8, (void *)&lbl_1_data_6D7C0, (void *)&lbl_1_data_6D7D8,
    (void *)&lbl_1_data_6D7F0
};
