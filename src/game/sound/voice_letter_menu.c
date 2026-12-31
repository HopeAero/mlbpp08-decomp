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
extern void *lbl_1_data_65B1C[];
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
extern void *lbl_1_data_65B1C[];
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

const u16 letterRow0[10] = { 0xDC, 0xDD, 0xDE, 0xDF, 0xE0, 0xE1, 0xE2, 0xE3, 0xE4, 0xFFFF };
static const u16 letterRow1[10] = { 0xE5, 0xE6, 0xE7, 0xE8, 0xE9, 0xEA, 0xEB, 0xEC, 0xED, 0xFFFF };
static const u16 letterRow2[10] = { 0xEE, 0xEF, 0xF0, 0xF1, 0xF2, 0xF3, 0xF4, 0xF5, 0, 0xFFFF };
const s8 keyIndex2722[3][9] = { { 0, 1, 2, 3, 4, 5, 6, 7, 8 }, { 9, 10, 11, 12, 13, 14, 15, 16, 17 }, { 18, 19, 20, 21, 22, 23, 24, 25, -1 } };
const u16 noText2722[2] = { 0, 0xFFFF };
s32 sheetTexA = 0x40027A14;
static s32 sheetTexB = 0x40027A5C;
static s32 sheetTexKind1 = 0x40027AA4;
static s32 sheetTexC = 0x40027AEC;
static s32 sheetTexKind2 = 0x40027B34;
s32 iconTex2722 = 0x40027CD4;
s32 helpTex2722 = 0x40027E90;
static s32 tilePos2722 = 0x40005B1C;
const u16 *keyRows2722[3] = { letterRow0, letterRow1, letterRow2 };
void *VoiceLetterMenu_New(void *arg0, s32 arg1, s32 arg2) {
    void *p = Memory_New(0x2FF0);
    if (p != 0) {
        p = VoiceLetterMenu_Create(p, arg1, arg2);
    }
    Task_Start(p, arg0, -1);
    return p;
}

void *VoiceLetterMenu_Create(void *arg0, s32 arg1, s32 arg2) {
    u8 *p;
    MenuScreen_Create(arg0);
    p = (u8 *)arg0;
    *(void **)p = ((u8 *)lbl_1_data_65B1C);
    ListCursor_Create(p + 0x2950);
    Picture_Create(p + 0x29D0);
    Pane_Create(p + 0x2AE0);
    Picture_Create(p + 0x2BC0);
    Pane_Create(p + 0x2CE0);
    Picture_Create(p + 0x2DC0);
    VoicePreview_Create(p + 0x2ECC);
    Pane_Create(p + 0x2F00);
    *(s32 *)(p + 0x2938) = arg2;
    *(s32 *)(p + 0x2944) = 0;
    *(s32 *)(p + 0x2940) = arg1;
    *(u8 *)(p + 0x293C) = 0;
    *(s32 *)(p + 0x2CD0) = 0;
    *(s32 *)(p + 0x2CD4) = 0;
    *(s32 *)(p + 0x2EC4) = 0;
    *(s32 *)(p + 0x2EC8) = 0;
    *(s32 *)(p + 0x2948) = 0;
    *(s32 *)(p + 0x29BC) = 0;
    *(s32 *)(p + 0x29C0) = 0;
    *(s32 *)(p + 0x29C4) = 0;
    *(s32 *)(p + 0x29C8) = 0;
    *(s32 *)(p + 0x2AD8) = 0;
    *(s32 *)(p + 0x2AD4) = 0;
    *(s32 *)(p + 0x2AD0) = 0;
    *(s32 *)(p + 0x29CC) = 0;
    *(s32 *)(p + 0x2CC0) = 0;
    *(s32 *)(p + 0x2EC0) = 0;
    *(s32 *)(p + 0x2FE0) = 0;
    *(s32 *)(p + 0x294C) = 0;
    *(s32 *)(p + 0x2CC4) = 0;
    *(s32 *)(p + 0x2CC8) = 0;
    *(s32 *)(p + 0x2CCC) = 0;
    *(s32 *)(p + 0x2EE0) = 0;
    *(s32 *)(p + 0x2EE4) = 0;
    *(s32 *)(p + 0x2EE8) = 0;
    *(s32 *)(p + 0x2EEC) = 0;
    *(s32 *)(p + 0x2EF0) = 0;
    VoiceMenu_LowerPhrases();
    return arg0;
}

void *VoiceLetterMenu_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_65B1C);
        VoiceMenu_RestorePhrases();
        Pane_Destroy((u8 *)arg0 + 0x2F00, -1);
        VoicePreview_Destroy((u8 *)arg0 + 0x2ECC, -1);
        Picture_Destroy((u8 *)arg0 + 0x2DC0, -1);
        Pane_Destroy((u8 *)arg0 + 0x2CE0, -1);
        Picture_Destroy((u8 *)arg0 + 0x2BC0, -1);
        Pane_Destroy((u8 *)arg0 + 0x2AE0, -1);
        Picture_Destroy((u8 *)arg0 + 0x29D0, -1);
        ListCursor_Destroy((u8 *)arg0 + 0x2950, -1);
        MenuScreen_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void VoiceLetterMenu_Init(void *arg0) {
    extern void MenuScreen_Init(void *);
    MenuScreen_Init(arg0);
}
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
extern "C" void VoiceLetterMenu_Release(S272530 *self)
{
    s32 i;
    if (self->x2948) { delete self->x2948; self->x2948 = 0; }
    if (self->x29bc) { delete self->x29bc; self->x29bc = 0; }
    if (self->x29c0) { delete self->x29c0; self->x29c0 = 0; }
    if (self->x29c4) { delete self->x29c4; self->x29c4 = 0; }
    if (self->x29c8) { delete self->x29c8; self->x29c8 = 0; }
    if (self->x2ad8) { delete self->x2ad8; self->x2ad8 = 0; }
    if (self->x2ad4) { delete self->x2ad4; self->x2ad4 = 0; }
    if (self->x2ad0) { delete self->x2ad0; self->x2ad0 = 0; }
    if (self->x29cc) { delete self->x29cc; self->x29cc = 0; }
    if (self->x2cc0) { delete self->x2cc0; self->x2cc0 = 0; }
    if (self->x2ec0) { delete self->x2ec0; self->x2ec0 = 0; }
    if (self->x2fe0) { delete self->x2fe0; self->x2fe0 = 0; }
    for (i = 0; i < 3; i++) {
        if (self->a[i]) { delete self->a[i]; self->a[i] = 0; }
    }
    for (i = 0; i < 5; i++) {
        if (self->b[i]) { delete self->b[i]; self->b[i] = 0; }
    }
    fn_1_E4D1C(self);
}
#pragma pop


void VoiceLetterMenu_LoadFiles(void *arg0) {
    Screen_SetState(arg0, 3);
}

extern void VoiceLetterMenu_BuildParts(void *);
extern void VoiceLetterMenu_DrawCurrentName(void *);
void VoiceLetterMenu_Build(void *arg0) {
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
    Screen_AddHelpLabel(arg0, 5, 0xBD1, helpTex2722);
    VoiceLetterMenu_BuildParts(arg0);
    VoiceLetterMenu_DrawCurrentName(arg0);
    Screen_SetState(arg0, 5);
}

void VoiceLetterMenu_RefreshStep(void *);
void VoiceLetterMenu_Refresh(void *arg0) {
    MenuScreen_Refresh(arg0);
    VoiceLetterMenu_RefreshStep(arg0);
}

#pragma cplusplus on
extern "C" void VoiceLetterMenu_StartLeave(u8 *arg0) {
    fn_1_17308(arg0);
    (*(VObj2777 **)(arg0 + 0x2948))->vf10(0);
}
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
void VoiceLetterMenu_Update(u8 *arg0) {
    extern void Screen_Update(void *);
    extern void VoiceLetterMenu_UpdateLetters(void *);
    extern void VoiceLetterMenu_UpdateList(void *);
    extern void VoiceLetterMenu_Confirm(void *);
    Screen_Update(arg0);
    switch (*(s32 *)(arg0 + 0x2944)) {
    case 0:
        VoiceLetterMenu_UpdateLetters(arg0);
        break;
    case 1:
        VoiceLetterMenu_UpdateList(arg0);
        break;
    case 2:
        VoiceLetterMenu_Confirm(arg0);
        break;
    }
}

#pragma cplusplus on
extern "C" void VoiceLetterMenu_UpdateLetters(void *a) {
    u8 *arg0 = (u8 *)a;
    if (Input_IsAcceptPressed(0)) {
        if (VoiceLetterMenu_HasNames(arg0)) {
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            *(s32 *)(arg0 + 0x2944) = 1;
            VoiceLetterMenu_OpenLetter(arg0);
            VoiceLetterMenu_RefreshStep(arg0);
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
        }
    } else if (Input_IsCancelPressed(0)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        if (((VObj270154 *)arg0)->vfBC()) {
            Screen_SetState(arg0, 7);
        }
    } else if (Input_IsPreviousTabPressed(0)) {
        if (VoicePreview_ChooseMain(arg0 + 0x2ECC)) {
            VoiceLetterMenu_PlayVoice(arg0);
        }
    } else if (Input_IsNextTabPressed(0)) {
        if (VoicePreview_ChooseColor(arg0 + 0x2ECC)) {
            VoiceLetterMenu_PlayVoice(arg0);
        }
    } else if (Input_IsLeftPressed(0)) {
        VoiceLetterMenu_MoveLetterCursor(arg0, -1, 0);
        VoiceLetterMenu_RefreshStep(arg0);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsRightPressed(0)) {
        VoiceLetterMenu_MoveLetterCursor(arg0, 1, 0);
        VoiceLetterMenu_RefreshStep(arg0);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsUpPressed(0)) {
        VoiceLetterMenu_MoveLetterCursor(arg0, 0, -1);
        VoiceLetterMenu_RefreshStep(arg0);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsDownPressed(0)) {
        VoiceLetterMenu_MoveLetterCursor(arg0, 0, 1);
        VoiceLetterMenu_RefreshStep(arg0);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    }
}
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
void VoiceLetterMenu_UpdateList(void *a) {
    s32 done = 0;
    u8 *arg0 = (u8 *)a;
    if (Input_IsAcceptPressed(0)) {
        VoiceLetterMenu_ChooseName(arg0);
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        VoicePreview_Reset(arg0 + 0x2ECC);
    } else if (Input_IsCancelPressed(0)) {
        *(s32 *)(arg0 + 0x2944) = 0;
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        VoiceLetterMenu_RefreshStep(arg0);
        VoicePreview_Reset(arg0 + 0x2ECC);
    } else if (Input_IsPreviousTabPressed(0)) {
        if (VoicePreview_ChooseMain(arg0 + 0x2ECC)) {
            VoiceLetterMenu_PlayVoice(arg0);
        }
    } else if (Input_IsNextTabPressed(0)) {
        if (VoicePreview_ChooseColor(arg0 + 0x2ECC)) {
            VoiceLetterMenu_PlayVoice(arg0);
        }
    } else if (Input_IsUpPressed(0)) {
        if (VoiceLetterMenu_MoveUp(arg0)) {
            done = 1;
        }
    } else if (Input_IsDownPressed(0)) {
        if (VoiceLetterMenu_MoveDown(arg0)) {
            done = 1;
        }
    }
    if (done) {
        VoiceLetterMenu_RefreshStep(arg0);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        VoicePreview_Reset(arg0 + 0x2ECC);
    }
}

s32 VoiceLetterMenu_MoveUp(u8 *arg0) {
    s32 r = 0;
    if ((s32)VoiceLetterMenu_GetCursorIndex(arg0) == 1) {
        return 0;
    }
    do {
        if (VoiceLetterMenu_CanScrollUp(arg0) != 0 && *(s32 *)(arg0 + 0x2EC4) == 1) {
            *(s32 *)(arg0 + 0x2EC8) -= 1;
            r = 1;
        } else if (*(s32 *)(arg0 + 0x2EC4) > 0) {
            *(s32 *)(arg0 + 0x2EC4) -= 1;
            r = 1;
        }
    } while (((u32 (*)(void *))VoiceLetterMenu_GetCursorKey)(arg0) == 0xFEFE);
    return r;
}

s32 VoiceLetterMenu_MoveDown(u8 *arg0) {
    void *last;
    s32 r;
    r = 0;
    last = (void *)(((u32 (*)(void *))VoiceLetterMenu_CountNames)(arg0) - 1);
    if (VoiceLetterMenu_GetCursorIndex(arg0) == last) {
        return 0;
    }
    do {
        if (VoiceLetterMenu_CanScrollDown(arg0) != 0 && *(s32 *)(arg0 + 0x2EC4) == 3) {
            *(s32 *)(arg0 + 0x2EC8) += 1;
            r = 1;
        } else if ((u32)(*(s32 *)(arg0 + 0x2EC8) + *(s32 *)(arg0 + 0x2EC4)) < ((u32 (*)(void *))VoiceLetterMenu_CountNames)(arg0) - 1) {
            *(s32 *)(arg0 + 0x2EC4) += 1;
            r = 1;
        }
    } while (((u32 (*)(void *))VoiceLetterMenu_GetCursorKey)(arg0) == 0xFEFE);
    return r;
}

#pragma cplusplus on
/* Asks whether to keep the chosen player's recorded name and saves it with yes. */
extern "C" void VoiceLetterMenu_Confirm(u8 *arg0) {
    (*(VObj2777 **)(arg0 + 0x2FE0))->vf10(1);
    if (YesNoWindow_IsWaiting(*(void **)(arg0 + 0x2FE0)) == 0) {
        if (YesNoWindow_ReadAnswer(*(void **)(arg0 + 0x2FE0)) != 0) {
            if (((VObj270154 *)arg0)->vfB8(0) != 0) {
                **(s32 **)(arg0 + 0x2940) = ((s32 (*)(void *))VoiceLetterMenu_GetCursorKey)(arg0);
                arg0[0x293C] = 1;
                Screen_SetState(arg0, 7);
            }
            (*(VObj27386C **)(arg0 + 0x2AD4))->vf40(Voice_GetPlayerNameText((s32)VoiceLetterMenu_GetCursorIndex(arg0)));
        } else {
            Pair272E88 tmp;
            *(s32 *)(arg0 + 0x2944) = 1;
            StretchFrame_SetStill(*(void **)(arg0 + 0x2948), 0);
            VoiceLetterMenu_RefreshStep(arg0);
            u16 *src = (u16 *)noText2722;
            tmp.a[0] = *src++;
            tmp.a[1] = *src;
            (*(VObj270154b **)(arg0 + 0x2AD8))->vf40(&tmp);
        }
    }
}
#pragma cplusplus reset

/* Opens the list of recorded players' names at the chosen letter. */
void VoiceLetterMenu_OpenLetter(u8 *arg0) {
    s16 v = Voice_GetLetterStart(VoiceLetterMenu_GetCursorLetter(arg0));
    if (v + 5 < Voice_CountPlayerNames()) {
        *(s32 *)(arg0 + 0x2EC8) = v;
        *(s32 *)(arg0 + 0x2EC4) = 1;
    } else {
        *(s32 *)(arg0 + 0x2EC8) = Voice_CountPlayerNames() - 5;
        *(s32 *)(arg0 + 0x2EC4) = 5 - (Voice_CountPlayerNames() - v);
    }
    VoiceLetterMenu_RefreshStep(arg0);
}

#pragma cplusplus on
/* Takes the name under the cursor and opens the question to keep it. */
extern "C" void VoiceLetterMenu_ChooseName(u8 *arg0) {
    (*(VObj2777 **)(arg0 + 0x2FE0))->vf10(0);
    YesNoWindow_Open(*(void **)(arg0 + 0x2FE0), 0, 0);
    *(s32 *)(arg0 + 0x2944) = 2;
    VoiceLetterMenu_RefreshStep(arg0);
    StretchFrame_SetStill(*(void **)(arg0 + 0x2948), 1);
    (*(VObj27386C **)(arg0 + 0x2AD8))->vf40(Voice_GetPlayerNameText((s32)VoiceLetterMenu_GetCursorIndex(arg0)));
}
#pragma cplusplus reset


s32 VoiceLetterMenu_SelectOption(void *arg0) {
    *(u8 *)((u8 *)arg0 + 0x293C) = 1;
    return 1;
}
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
#pragma cplusplus on
void VoiceLetterMenu_BuildParts(void * self__) {
    u8 * self_ = (u8 *)self__;
    f32 pos[2] __attribute__((aligned(16)));
    u8 *self;
    self = self_;
    Math_ClearVec4(pos);
    Layout_LoadPoint(pos, 0xBD1, 0x40005AD0);
    *(void **)(self + 0x29BC) = Screen_CreatePanel(Screen_GetLayer(self, 0xC), 0);
    Pane_SetRoot(*(void **)(self + 0x29BC), 0);
    (*(V2730C8 **)(self + 0x29BC))->v3C(484.0f, 82.0f);
    Pane_SetPosXY(*(void **)(self + 0x29BC), pos[0], pos[1]);
    Panel_SetPalette(*(void **)(self + 0x29BC), 3);
    *(void **)(self + 0x29CC) = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(*(void **)(self + 0x29CC), 0xBD1, 0x40006624);
    SurfBuilder_AddFromFile(*(void **)(self + 0x29CC), 0xBD1, 0x40006868);
    SurfBuilder_AddFromFile(*(void **)(self + 0x29CC), 0xBD1, sheetTexA);
    SurfBuilder_AddFromFile(*(void **)(self + 0x29CC), 0xBD1, sheetTexB);
    SurfBuilder_AddFromFile(*(void **)(self + 0x29CC), 0xBD1, sheetTexC);
    {
        s32 k = Voice_GetNameList(**(s32 **)(self + 0x2940));
        if (k == 1) {
            SurfBuilder_AddFromFile(*(void **)(self + 0x29CC), 0xBD1, sheetTexKind1);
        } else if (k == 2) {
            SurfBuilder_AddFromFile(*(void **)(self + 0x29CC), 0xBD1, sheetTexKind2);
        }
    }
    Screen_AttachNode(self + 0x29D0, Screen_GetLayer(self, 0xC));
    Pane_SetRoot(self + 0x29D0, 0);
    Picture_SetData(self + 0x29D0, SurfBuilder_Build(*(void **)(self + 0x29CC), 1));
    Layout_LoadPoint(pos, 0xBD1, 0x40005AD8);
    *(void **)(self + 0x29C0) = Screen_CreatePanel(Screen_GetLayer(self, 3), 0);
    Pane_SetRoot(*(void **)(self + 0x29C0), 0);
    (*(V2730C8 **)(self + 0x29C0))->v3C(145.0f, 85.0f);
    Pane_SetPosXY(*(void **)(self + 0x29C0), pos[0], pos[1]);
    Layout_LoadPoint(pos, 0xBD1, 0x40005AD4);
    *(void **)(self + 0x29C4) = Screen_CreatePanel(Screen_GetLayer(self, 2), 0);
    Pane_SetRoot(*(void **)(self + 0x29C4), 0);
    (*(V2730C8 **)(self + 0x29C4))->v3C(337.0f, 170.0f);
    Pane_SetPosXY(*(void **)(self + 0x29C4), pos[0], pos[1]);
    Layout_LoadPoint(pos, 0xBD1, 0x40005AE4);
    *(void **)(self + 0x29C8) = Screen_CreatePanel(Screen_GetLayer(self, 2), 1);
    Pane_SetRoot(*(void **)(self + 0x29C8), 0);
    (*(V2730C8 **)(self + 0x29C8))->v3C(325.0f, 158.0f);
    Pane_SetPosXY(*(void **)(self + 0x29C8), pos[0], pos[1]);
    Screen_AddTitle(self, 0xBD1, 0x40006DF0);
    Screen_AddPicture(self, 0xBD1, 0x40027BFC, 0xA);
    Layout_LoadPoint(pos, 0xBD1, 0x400000F8);
    *(void **)(self + 0x2AD0) = HelpBox_New(Screen_GetLayer(self, 4), 0x100, 0x30);
    Pane_SetRoot(*(void **)(self + 0x2AD0), 0);
    Pane_SetPosXY(*(void **)(self + 0x2AD0), pos[0], pos[1]);
    HelpBox_SetLines(*(void **)(self + 0x2AD0), 2);
    Layout_LoadPoint(pos, 0xBD1, 0x40005B04);
    *(void **)(self + 0x2AD4) = Label_Add(Screen_GetLayer(self, 0xC), (void *)0x20, (void *)(u16)lbl_1_rodata_14CE8);
    Pane_SetRoot(*(void **)(self + 0x2AD4), 0);
    Pane_SetPosXY(*(void **)(self + 0x2AD4), pos[0], pos[1]);
    Layout_LoadPoint(pos, 0xBD1, 0x40005B0C);
    *(void **)(self + 0x2AD8) = Label_Add(Screen_GetLayer(self, 0xC), (void *)0x20, (void *)(u16)lbl_1_rodata_14CE8);
    Pane_SetRoot(*(void **)(self + 0x2AD8), 0);
    Pane_SetPosXY(*(void **)(self + 0x2AD8), pos[0], pos[1]);
    VoiceLetterMenu_BuildLetters(self);
    VoiceLetterMenu_BuildList(self);
    VoiceLetterMenu_BuildQuestion(self);
    *(void **)(self + 0x2948) = StretchFrame_New(Screen_GetLayer(self, 0xD), 1);
    Pane_SetRoot(*(void **)(self + 0x2948), 0);
    (*(V2730C8 **)(self + 0x2948))->v10(0);
}
#pragma cplusplus reset
#pragma cplusplus reset


#pragma cplusplus on
/* Shows the recorded name the player has now, before choosing a letter. */
extern "C" void VoiceLetterMenu_DrawCurrentName(void *p0) {
    u8 *arg0 = (u8 *)p0;
    void *p = Voice_GetNameText(**(s32 **)(arg0 + 0x2940));
    if (p != 0) {
        (*(VObj2777 **)(arg0 + 0x2AD4))->vf10(1);
        (*(VObj270154b **)(arg0 + 0x2AD4))->vf40(p);
    } else {
        (*(VObj2777 **)(arg0 + 0x2AD4))->vf10(0);
    }
    ((VObj2777 *)(arg0 + 0x2AE0))->vf10(1);
    ((VObj2777 *)(arg0 + 0x2CE0))->vf10(0);
    ((VObj2777 *)(arg0 + 0x2F00))->vf10(0);
}
#pragma cplusplus reset
#pragma cplusplus on
struct V2735C0 { virtual void v08(); virtual void v0C(); virtual void v10(s32); };
typedef struct { u16 a, b; } P2735C0;
__declspec(section ".rodata") static P2735C0 lbl_1_rodata_2204C = { 0, 0xFFFF };
#pragma legacy_struct_alignment on
extern "C" {
void Layout_LoadPoint(void *, s32, s32);
void StretchFrame_SetSize(void *, f32, f32);
void HelpBox_SetText(void *, void *);
void ScrollBar_SetPosition(void *, s32, s32);
void VoiceLetterMenu_DrawList(void *);
void Math_ClearVec4(void *);
void Pane_SetPosXY(void *, f32, f32);
void *VoiceMenu_GetHelpText(s32);
}
extern "C" void VoiceLetterMenu_RefreshStep(void *arg0) {
    u8 *self = (u8 *)arg0;
    f32 pos[2] __attribute__((aligned(16)));
    Math_ClearVec4(pos);
    ((V2735C0 *)(self + 0x2AE0))->v10(0);
    ((V2735C0 *)(self + 0x2CE0))->v10(0);
    ((V2735C0 *)(self + 0x2F00))->v10(0);
    (*(V2735C0 **)(self + 0x2948))->v10(0);
    switch (*(s32 *)(self + 0x2944)) {
    case 0:
        ((V2735C0 *)(self + 0x2AE0))->v10(1);
        Layout_LoadPoint(pos, 0xBD1, tilePos2722);
        (*(V2735C0 **)(self + 0x2948))->v10(1);
        StretchFrame_SetSize(*(void **)(self + 0x2948), 33.0f, 38.0f);
        Pane_SetPosXY(*(void **)(self + 0x2948), -5.0f + pos[0] + (f32)(*(s32 *)(self + 0x2CD0) * 0x19), -5.0f + pos[1] + (f32)(*(s32 *)(self + 0x2CD4) * 0x1E));
        HelpBox_SetText(*(void **)(self + 0x2AD0), VoiceMenu_GetHelpText(4));
        break;
    case 1:
        ((V2735C0 *)(self + 0x2CE0))->v10(1);
        VoiceLetterMenu_DrawList(self);
        Layout_LoadPoint(pos, 0xBD1, 0x40005AFC);
        (*(V2735C0 **)(self + 0x2948))->v10(1);
        StretchFrame_SetSize(*(void **)(self + 0x2948), 300.0f, 36.0f);
        Pane_SetPosXY(*(void **)(self + 0x2948), -3.0f + pos[0], -3.0f + pos[1] + (f32)(*(s32 *)(self + 0x2EC4) * 0x1E));
        ScrollBar_SetPosition(*(void **)(self + 0x294C), *(s32 *)(self + 0x2EC8) + 4, 1);
        HelpBox_SetText(*(void **)(self + 0x2AD0), VoiceMenu_GetHelpText(5));
        break;
    case 2: {
        ((V2735C0 *)(self + 0x2F00))->v10(1);
        P2735C0 p = lbl_1_rodata_2204C;
        HelpBox_SetText(*(void **)(self + 0x2AD0), &p);
        break;
    }
    }
}
#pragma legacy_struct_alignment reset
#pragma cplusplus reset


#pragma cplusplus on
/* Writes the five lines of the list of recorded players' names. */
extern "C" void VoiceLetterMenu_DrawList(void *p) {
    VObj27386C **q = (VObj27386C **)p;
    s32 base = *(s32 *)((u8 *)p + 0x2EC8);
    s32 i;
    for (i = 0; i < 5; i++, q++) {
        s32 v = Voice_GetPlayerNameText(base + i);
        q[0x2EE0 / 4]->vf40(v);
    }
}
#pragma cplusplus reset
#pragma cplusplus on
struct O2738DC { virtual void p08(); virtual void p0C(); virtual void p10(); virtual void p14(); virtual void p18(); virtual void p1C(); virtual void p20(); virtual void p24(); virtual void p28(); virtual void p2C(); virtual void p30(); virtual void p34(); virtual void p38(); virtual void p3C(); virtual void m40(void *); };
typedef struct { f32 x, y; } V2738DC __attribute__((aligned(16)));
typedef struct { u16 v[10]; } T2738DC;
__declspec(section ".rodata") static T2738DC lbl_1_rodata_22070 = { { 0xFFFF } };
#pragma legacy_struct_alignment on
struct S2738DC { u8 pad[0x2cc4]; O2738DC *o[3]; };
extern "C" void SurfBuilder_AddGroupAt(void *, s32, s32, s16, s16);
extern "C" void Text_Copy(void *arg0, void *arg1);
extern "C" void *BigText_Add(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
extern "C" void BigText_SetLetterWidth(void *p, s16 v);
extern "C" void Text_SetLetterSpacing(void *arg0, s32 arg1);
extern "C" void VoiceLetterMenu_BuildLetters(u8 *self) {
    V2738DC pos;
    s32 i;

    Math_ClearVec4(&pos);
    Screen_AttachNode(self + 0x2ae0, (Screen_GetLayer)(self, 9));
    Pane_SetRoot(self + 0x2ae0, 0);
    Layout_LoadPoint(&pos, 0xbd1, tilePos2722);
    *(void **)(self + 0x2cc0) = ((void *(*)(s32))SurfBuilder_Create)(0x40);
    for (i = 0; i < 3; i++) {
        const u16 *p = keyRows2722[i];
        for (s32 j = 0; j < 9; j++) {
            if (p[j] == 0xffff) break;
            if (p[j] != 0) {
                f32 x = pos.x + (j * 25);
                f32 y = pos.y + (i * 30);
                ((void (*)(void *, s32, s32, s16, s16))SurfBuilder_AddGroupAt)(*(void **)(self + 0x2cc0), 0xbd1, 0x40006728, x, y);
            }
        }
    }
    Screen_AttachNode(self + 0x2bc0, self + 0x2ae0);
    Pane_SetRoot(self + 0x2bc0, 0);
    ((void (*)(void *, void *))Picture_SetData)(self + 0x2bc0, ((void *(*)(void *, s32))SurfBuilder_Build)(*(void **)(self + 0x2cc0), 1));
    for (i = 0; i < 3; i++) {
        T2738DC buf = lbl_1_rodata_22070;
        ((void (*)(void *, const void *))Text_Copy)(&buf, keyRows2722[i]);
        const u16 *p = keyRows2722[i];
        for (s32 j = 0; j < 9; j++, p++) {
            if (*p != 0 && *p != 0xffff) {
                s8 n;
                buf.v[j] = buf.v[j] | 0x2000;
                n = keyIndex2722[i][j];
                if (n >= 0) {
                    if ((Voice_GetLetterStart)(n) < 0) {
                        buf.v[j] = (buf.v[j] & 0x1FFF) | 0x4000;
                    }
                }
            }
        }

        ((S2738DC *)self)->o[i] = (O2738DC *)((void *(*)(void *, s32, s32, s32, s32))BigText_Add)(self + 0x2ae0, 0x80, 9, 0, 0);
        Pane_SetRoot(((S2738DC *)self)->o[i], 0);
        ((void (*)(void *, s32))BigText_SetLetterWidth)(((S2738DC *)self)->o[i], 0x17);
        ((void (*)(void *, s32))Text_SetLetterSpacing)(((S2738DC *)self)->o[i], 2);
        Pane_SetPosXY(((S2738DC *)self)->o[i], pos.x, pos.y + (i * 30));
        ((S2738DC *)self)->o[i]->m40(&buf);
    }
}
#pragma legacy_struct_alignment reset
#pragma cplusplus reset


void BigText_SetLetterWidth(void *p, s16 v) {
    *(s16 *)((u8 *)p + 0x1AA) = v;
}
#pragma cplusplus on
struct O273C38 { virtual void p08(); virtual void p0C(); virtual void p10(); virtual void p14(); virtual void p18(); virtual void p1C(); virtual void p20(); virtual void p24(); virtual void p28(); virtual void p2C(); virtual void p30(); virtual void p34(); virtual void p38(); virtual void p3C(); virtual void m40(void *); };
typedef struct { f32 x, y, z, w; } V273C38 __attribute__((aligned(16)));
typedef struct { u16 v[8]; } T273C38;
struct S273C38 { u8 pad[0x2ee0]; O273C38 *o[5]; };
extern "C" const s32 lbl_1_rodata_14CE8;
__declspec(section ".rodata") static T273C38 lbl_1_rodata_22088 = { { 0xE9, 0xEA, 0, 0xDF, 0xDC, 0xEF, 0xDC, 0xFFFF } };
#pragma legacy_struct_alignment on
#pragma push
#pragma dont_inline off
#pragma auto_inline on
static inline void addPart273C38(void *sheet, s32 file, s32 id, f32 x, f32 y) {
    ((void (*)(void *, s32, s32, s16, s16))SurfBuilder_AddGroupAt)(sheet, file, id, x, y);
}
extern "C" void *ScrollBar_Add(void *arg0, void *arg1, void *arg2, void *arg3, void *arg4, void *arg5, void *arg6, void *arg7, f32 arg8);
extern "C" void *fn_1_10D1C(void *arg0);
extern "C" void ScrollBar_SetPos(void *arg0, f32 arg1, f32 arg2);
extern "C" void VoiceLetterMenu_BuildList(u8 *self) {
    V273C38 a;
    Math_ClearVec4(&a);
    V273C38 b;
    Math_ClearVec4(&b);
    Screen_AttachNode(self + 0x2ce0, (Screen_GetLayer)(self, 9));
    Pane_SetRoot(self + 0x2ce0, 0);
    *(void **)(self + 0x2ec0) = ((void *(*)(s32))SurfBuilder_Create)(0x40);
    Screen_AttachNode(self + 0x2dc0, self + 0x2ce0);
    Pane_SetRoot(self + 0x2dc0, 0);
    Layout_LoadPoint(&a, 0xbd1, 0x40005b10);
    Layout_LoadPoint(&b, 0xbd1, 0x40005afc);
    for (s32 i = 0; i < 5; i++) {
        ((S273C38 *)self)->o[i] = (O273C38 *)((void *(*)(void *, s32, u16))Label_Add)(self + 0x2ce0, 0x80, lbl_1_rodata_14CE8);
        Pane_SetRoot(((S273C38 *)self)->o[i], 0);
        Pane_SetPosXY(((S273C38 *)self)->o[i], a.x, a.y + (i * 30));
        T273C38 buf = lbl_1_rodata_22088;
        ((S273C38 *)self)->o[i]->m40(&buf);
        addPart273C38(*(void **)(self + 0x2ec0), 0xbd1, 0x4000682c, b.x, b.y + (i * 30));
    }
    ((void (*)(void *, void *))Picture_SetData)(self + 0x2dc0, ((void *(*)(void *, s32))SurfBuilder_Build)(*(void **)(self + 0x2ec0), 1));
    V273C38 c, d;
    Math_ClearVec4(&c);
    Math_ClearVec4(&d);
    Layout_LoadPoint(&c, 0xbd1, 0x40005af0);
    Layout_LoadPoint(&d, 0xbd1, 0x40005af4);
    *(void **)(self + 0x294c) = ((void *(*)(void *, void *, s32, s32, s32, s32, s32, s32, f32))ScrollBar_Add)(self, self + 0x2ce0, (s32)((u32 (*)(void *))VoiceLetterMenu_CountNames)(self), 5, 4, (s32)(d.y - c.y), 0, 0, 0.125f);
    Pane_SetRoot(((void *(*)(void *))fn_1_10D1C)(*(void **)(self + 0x294c)), 0);
    ((void (*)(void *, f32, f32))ScrollBar_SetPos)(*(void **)(self + 0x294c), c.x, c.y);
}
#pragma pop
#pragma legacy_struct_alignment reset
#pragma cplusplus reset


extern void Math_ClearVec4(void *);
extern void Layout_LoadPoint(void *, s32, s32);
extern void *YesNoWindow_Add(void *, s32, s32, s32, s32);
extern void fn_1_4C488(void *, s32);
extern void Screen_SetNodePos(void *, f32, f32);
extern const f32 lbl_1_rodata_2209C;
extern const f32 lbl_1_rodata_220A0;
void VoiceLetterMenu_BuildQuestion(u8 *arg0) {
    f32 pos[2] __attribute__((aligned(16)));
    Math_ClearVec4(pos);
    Screen_AttachNode(arg0 + 0x2F00, Screen_GetLayer(arg0, 9));
    Pane_SetRoot(arg0 + 0x2F00, 0);
    Layout_LoadPoint(pos, 0xBD1, 0x40005AE4);
    *(void **)(arg0 + 0x2FE0) = YesNoWindow_Add(arg0 + 0x2F00, 0, 1, 0, 0);
    fn_1_4C488(*(void **)(arg0 + 0x2FE0), 0);
    YesNoWindow_SetPictureFromFile(*(void **)(arg0 + 0x2FE0), 0xBD1, iconTex2722, 1, 0x19);
    YesNoWindow_SetBoxSize(*(void **)(arg0 + 0x2FE0), 0x145, 0x9E);
    Screen_SetNodePos(*(void **)(arg0 + 0x2FE0), 162.5f + pos[0], 79.0f + pos[1]);
    YesNoWindow_SetKeepsOpen(*(void **)(arg0 + 0x2FE0), 1);
}

void VoiceLetterMenu_MoveLetterCursor(u8 *arg0, s32 arg1, s32 arg2) {
    *(s32 *)(arg0 + 0x2CD0) += arg1;
    *(s32 *)(arg0 + 0x2CD4) += arg2;
    if (*(s32 *)(arg0 + 0x2CD4) < 0) {
        *(s32 *)(arg0 + 0x2CD4) = 2;
    } else if (*(s32 *)(arg0 + 0x2CD4) > 2) {
        *(s32 *)(arg0 + 0x2CD4) = 0;
    }
    if (*(s32 *)(arg0 + 0x2CD0) < 0) {
        *(s32 *)(arg0 + 0x2CD0) = 8;
    } else if (*(s32 *)(arg0 + 0x2CD0) > 8) {
        *(s32 *)(arg0 + 0x2CD0) = 0;
    }
    if (VoiceLetterMenu_GetKeyAt(arg0, *(s32 *)(arg0 + 0x2CD0), *(s32 *)(arg0 + 0x2CD4)) == 0) {
        VoiceLetterMenu_MoveLetterCursor(arg0, arg1, arg2);
    }
}

u32 VoiceLetterMenu_CountNames(void);
void VoicePreview_Play();
void VoiceLetterMenu_GetCursorKey(void);
u16 VoiceLetterMenu_GetKeyAt(void *arg0, int arg1, int arg2) {
    return keyRows2722[arg2][arg1];
}

s8 VoiceLetterMenu_GetCursorLetter(void *p) {
    s32 n = *(s32 *)((u8 *)p + 0x2CD4);
    u8 *e = (u8 *)keyIndex2722 + n * 9;
    s8 r = *(u8 *)((s32)e + *(s32 *)((u8 *)p + 0x2CD0));
    return r;
}

/* Tells whether any recorded player's name starts with the letter under the cursor. */
s32 VoiceLetterMenu_HasNames(void *p) {
    s8 r = VoiceLetterMenu_GetCursorLetter(p);
    if (r >= 0 && Voice_GetLetterStart(r) >= 0) {
        return 1;
    }
    return 0;
}

s32 VoiceLetterMenu_CanScrollUp(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x2EC8) > 0;
}

u32 VoiceLetterMenu_CanScrollDown(u8 *arg0) {
    return VoiceLetterMenu_CountNames() > *(u32 *)(arg0 + 0x2EC8) + 5;
}

void *VoiceLetterMenu_GetCursorIndex(u8 *arg0) {
    return (void *)(*(s32 *)(arg0 + 0x2EC4) + *(s32 *)(arg0 + 0x2EC8));
}

u32 VoiceLetterMenu_CountNames(void) {
    return Voice_CountPlayerNames();
}

void* VoiceLetterMenu_GetCursorIndex();
u32 VoiceLetterMenu_CountNames(void);
s32 Voice_IsSet(s32);
extern s32 Voice_GetPlayerNameKey(void*);
/* Tells which recording is under the cursor of the players' list. */
void VoiceLetterMenu_GetCursorKey(void) { Voice_GetPlayerNameKey(VoiceLetterMenu_GetCursorIndex()); }

void VoiceLetterMenu_PlayVoice(u8 *arg0) {
    void *x;
    if (*(s32 *)(arg0 + 0x2944) == 1) {
        x = ((void *(*)(void))VoiceLetterMenu_GetCursorKey)();
    } else {
        x = **(void ***)(arg0 + 0x2940);
    }
    if (Voice_IsSet((s32)x) != 0) {
        VoicePreview_Play(arg0 + 0x2ECC, x);
    }
}

void VoiceLetterMenu_GoToNextScene(void) {
}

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
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateHelpOverlay(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void UpdateTask_TryCast(void);
void *lbl_1_data_65B1C[59] = {
    0, 0, (void *)VoiceLetterMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)VoiceLetterMenu_Release, (void *)VoiceLetterMenu_Init, (void *)Screen_AreFilesReady, (void *)VoiceLetterMenu_LoadFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)VoiceLetterMenu_Build, (void *)Screen_UpdateEnter,
    (void *)VoiceLetterMenu_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)VoiceLetterMenu_Refresh, (void *)Screen_StartSlideIn,
    (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)VoiceLetterMenu_StartLeave, (void *)fn_1_14338,
    (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver,
    (void *)VoiceLetterMenu_SelectOption, (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320,
    (void *)VoiceLetterMenu_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground,
    (void *)MenuScreen_BuildParts, 0, 0, 0, 0
};
