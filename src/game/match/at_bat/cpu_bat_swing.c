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

/* Gives each of the pitcher's pitches a first weight, by how good it is, for the computer batter's guess. */
void CpuBat_InitPitchWeights(void) {
    s32 off = 2;
    s32 i;
    for (i = 1; i < 13; i++) {
        u16 v = Pitch_GetSlotStrength(i);
        *(u16 *)(gAtBat + off + 0x37936) = v;
        off += 2;
    }
}
/* how often a batter saw each kind of pitch, and where it went */
typedef struct Tendency264D10 {
    u8 kind[14];           /* from 1 */
    u8 unkE[14];
    u8 course[5][5][14];
} Tendency264D10;
typedef struct Batter264D10 {
    Tendency264D10 count[7];    /* 0: all, 1: with no balls and no strikes */
    u8 unkA56;
} Batter264D10;
typedef struct Pitch264D10 {
    Batter264D10 batter[2][41];
    u8 pad34FDE[0x37904 - 2 * 41 * sizeof(Batter264D10)];
    s16 course[25];        /* weight of each place, 5 by 5 */
    s16 kind[13];          /* weight of each kind of pitch */
    u8 guess;
    u8 guessPlace;
    u8 pad37952[0x3864A - 0x37952];
    u8 batterUp[2];
} Pitch264D10;
#define PITCH_264D10 ((Pitch264D10 *)gAtBat)
extern const u8 lbl_1_rodata_20A30[2][13];

#pragma push
#pragma dont_inline off
#pragma inline_depth(8)
#define BATTERS_264D10(team) ((Batter264D10 *)(gAtBat + (team) * (s32)(41 * sizeof(Batter264D10))))
static inline s32 team264D10(void) { return gMatch[3] ^ gMatch[2] ^ 1; }
static inline s16 *kindWeight264D10(s32 kind) { return &PITCH_264D10->kind[kind]; }
/* The computer batter gives more weight to the pitches this pitcher throws most. */
void CpuBat_WeighPitcherHabits(void) {
    s32 n;
    s32 i;
    s32 team;
    u8 *seen;
    s32 kind;
    s32 times;
    s32 total;

    team = team264D10();
    if (gMatch[0x1A] == 0 && gMatch[0x1B] == 0) {
        seen = &BATTERS_264D10(team)[(gAtBat + 0x3864A)[team]].count[1].kind[1];
    } else {
        seen = &BATTERS_264D10(team)[(gAtBat + 0x3864A)[team]].count[0].kind[1];
    }

    total = 0;
    for (i = 0; i < 13; i++) {
        total += seen[i];
    }
    if (total != 0) {
        for (n = 0; n < 13; n++) {
            kind = lbl_1_rodata_20A30[gMatch[0x19]][n];
            times = seen[n];
            times = times * *kindWeight264D10(kind) / total;
            *kindWeight264D10(kind) += times;
        }
    }
}
#pragma pop

#pragma use_lmw_stmw on
typedef struct { u8 pad0[0x37936]; s16 w[13]; u8 sel; u8 pad37951[0x37960 - 0x37951]; u8 done; } G265010;
/* The computer batter picks which pitch to expect. */
void CpuBat_PickExpectedPitch(void) {
    void *team = *(void **)(gMatch + 0x19FA0);
    s32 r;
    s32 i;
    s32 v;
    s32 total = 0;
    for (i = 1; i < 13; i++) {
        v = ((G265010 *)gAtBat)->w[i];
        if ((u8)Player_GetPitchType(team, i) == 0) {
            v = 0;
        } else if (v < 0) {
            v = 0;
        }
        total += v;
        ((G265010 *)gAtBat)->w[i] = v;
    }
    r = Random_GetRange(0, total);
    {
        G265010 *g = (G265010 *)gAtBat;
        s32 k;
        for (k = 1; k < 13; k++) {
            r -= g->w[k];
            if (r < 0) {
                break;
            }
        }
        g->sel = k;
    }
    ((G265010 *)gAtBat)->done = 1;
}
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
/* The computer batter spots a repeated order of pitches and expects the next one. */
void CpuBat_SpotPitchPattern(void)
{
    H265184 *h = (H265184 *)(gAtBat + 0x34fe0) + ((gMatch[3] ^ gMatch[2]) ^ 1);
    E265184 *last = get265184(h, 1);
    s32 r = 0;
    if (last) {
        s32 i, j;
        s32 cnt = 0;
        for (i = 2; i < 7; i++) {
            E265184 *p = get265184(h, i);
            if (!p) break;
            if (last->c == p->c) {

                for (j = 0, cnt = 1; j < 10; j++) {
                    E265184 *x = get265184(h, i + j + 1);
                    E265184 *y = get265184(h, j + 1);
                    if (!x || !y) break;
                    if (last->c == x->c || y->c != x->c) break;
                    cnt++;
                }
                break;
            }
        }
        if (3 <= cnt && cnt <= 5) {
            E265184 *p = get265184(h, cnt - 1);
            if (p) r = p->c;
        }
        {
            E265184 *b = get265184(h, 2);
            E265184 *c = get265184(h, 3);
            E265184 *d = get265184(h, 4);
            if (b && c && d && last->c == c->c && b->c == d->c && gMatch[0x1a] < 2) r = b->c;
        }
    }
    if (r && (u8)Player_GetPitchType(*(void **)(gMatch + 0x20000 - 0x6060), (u8)r)) gAtBat[0x37950] = r;
}
#pragma pop
#pragma function_align reset
/* how often a batter saw each kind of pitch, and where it went */
typedef struct Tendency2655C4 {
    u8 kind[14];           /* from 1 */
    u8 unkE[14];
    u8 course[5][5][14];
} Tendency2655C4;
typedef struct Batter2655C4 {
    Tendency2655C4 count[7];    /* 0: all, 1: with no balls and no strikes */
    u8 unkA56;
} Batter2655C4;
typedef struct Pitch2655C4 {
    Batter2655C4 batter[2][41];
    u8 pad34FDE[0x37904 - 2 * 41 * sizeof(Batter2655C4)];
    s16 course[25];        /* weight of each place, 5 by 5 */
    s16 kind[13];          /* weight of each kind of pitch */
    u8 guess;
    u8 guessPlace;
    u8 pad37952[0x3864A - 0x37952];
    u8 batterUp[2];
} Pitch2655C4;
#define PITCH_2655C4 ((Pitch2655C4 *)gAtBat)
#define TEAM_2655C4 ((gMatch[3] ^ gMatch[2]) ^ 1)
#pragma push
#pragma dont_inline off
#pragma inline_depth(8)
#define BATTERS_2655C4(team) ((Batter2655C4 *)(gAtBat + (team) * (s32)(41 * sizeof(Batter2655C4))))
static inline u8 *placesSeen2655C4(s32 team) {
    if (gMatch[0x1A] == 0 && gMatch[0x1B] == 0) {
        return &BATTERS_2655C4(team)[(gAtBat + 0x3864A)[team]].count[1].course[0][0][1];
    }
    return &BATTERS_2655C4(team)[(gAtBat + 0x3864A)[team]].count[0].course[0][0][1];
}
static inline s16 *placeWeight2655C4(s32 place) { return &PITCH_2655C4->course[place]; }
static inline s32 timesSeen2655C4(u8 *line) {
    s32 total = 0;
    s32 i;
    for (i = 0; i <= 4; i++) {
        s32 j;
        u8 *cell = line;
        for (j = 0; j <= 4; j++) {
            s32 n;
            for (n = 0; n < 13; n++) {
                total += cell[n];
            }
            cell += 14;
        }
        line += 70;
    }
    return total;
}
/* how often a batter saw each kind of pitch, and where it went */
typedef struct Tendency265474 {
    u8 kind[14];           /* from 1 */
    u8 unkE[14];
    u8 course[5][5][14];
} Tendency265474;
typedef struct Batter265474 {
    Tendency265474 count[7];    /* 0: all, 1: with no balls and no strikes */
    u8 unkA56;
} Batter265474;
typedef struct Pitch265474 {
    Batter265474 batter[2][41];
    u8 pad34FDE[0x37904 - 2 * 41 * sizeof(Batter265474)];
    s16 course[25];        /* weight of each place, 5 by 5 */
    s16 kind[13];          /* weight of each kind of pitch */
    u8 guess;
    u8 guessPlace;
    u8 pad37952[0x3864A - 0x37952];
    u8 batterUp[2];
} Pitch265474;
#define PITCH_265474 ((Pitch265474 *)gAtBat)
#define TEAM_265474 ((gMatch[3] ^ gMatch[2]) ^ 1)
extern const u8 lbl_1_rodata_20A4C[4][5][5];

/* a player's record: strength of the batter in each of the nine zones */
typedef struct Zones265474 { u8 pad0[0xCD]; s8 zone[3][3]; } Zones265474;
#pragma push
#pragma dont_inline off
#pragma inline_depth(8)
static inline s32 zone265474(Zones265474 *batter, u32 row, u32 column, u8 leftHanded) {
    if (column > 2) column = 2;
    if (row > 2) row = 2;
    if (leftHanded == 1) column = 2 - column;
    return (&batter->zone[0][column])[row * 3];
}
/* first weight of each place: a fixed table and the zones where the batter is weak */
#pragma function_align 4
/* Gives each part of the strike zone a first weight for the computer batter's guess. */
void CpuBat_InitPlaceWeights(void) {
    s32 i, j;
    s32 leftHanded;
    s32 row;    /* offset of the row in bytes */
    Zones265474 *batter;
    u8 side;
    side = gMatch[0x19];
    leftHanded = gMatch[0x18];
    batter = *(Zones265474 **)(gMatch + 0x19FA0);
    for (i = 0, row = 0; i < 5; i++, row += 10) {
        for (j = 0; j < 5; j++) {
            *(s16 *)((u32)gAtBat + (row + j * sizeof(s16) + 0x37904)) = lbl_1_rodata_20A4C[side * 2 + leftHanded][i][j];
        }
    }
    for (i = 1; i <= 3; i++) {
        for (j = 1; j <= 3; j++) {
            s32 place = i * 5 + j;
            PITCH_265474->course[place] += zone265474(batter, i - 1, j - 1, leftHanded) * 15;
        }
    }
}
#pragma function_align reset
#pragma pop

/* gives more weight to the places where this batter was pitched most */
#pragma function_align 4
/* The computer batter gives more weight to the places this pitcher aims at most. */
void CpuBat_WeighPitcherPlaces(void) {
    s32 row;
    s32 column;
    s32 m;
    s32 place;
    s32 count;
    s32 total;
    u8 *seen;
    u8 *spot;
    seen = placesSeen2655C4(TEAM_2655C4);
    total = timesSeen2655C4(seen);
    if (total != 0) {
        for (row = 0; row <= 4; row++) {
            for (column = 0; column <= 4; column++) {
                place = column * 5 + row;
                count = 0;
                spot = seen + column * 14;
                for (m = 0; m < 13; m++) {
                    count += spot[m];
                }
                *placeWeight2655C4(place) += count * *placeWeight2655C4(place) / total;
            }
            seen += 70;
        }
    }
}
#pragma function_align reset
#pragma pop
/* how often a batter saw each kind of pitch, and where it went */
typedef struct Tendency2657C4 {
    u8 kind[14];           /* from 1 */
    u8 unkE[14];
    u8 course[5][5][14];
} Tendency2657C4;
typedef struct Batter2657C4 {
    Tendency2657C4 count[7];    /* 0: all, 1: with no balls and no strikes */
    u8 unkA56;
} Batter2657C4;
typedef struct Pitch2657C4 {
    Batter2657C4 batter[2][41];
    u8 pad34FDE[0x37904 - 2 * 41 * sizeof(Batter2657C4)];
    s16 course[25];        /* weight of each place, 5 by 5 */
    s16 kind[13];          /* weight of each kind of pitch */
    u8 guess;
    u8 guessPlace;
    u8 pad37952[0x3864A - 0x37952];
    u8 batterUp[2];
} Pitch2657C4;
#define PITCH_2657C4 ((Pitch2657C4 *)gAtBat)
#define TEAM_2657C4 ((gMatch[3] ^ gMatch[2]) ^ 1)
#pragma dont_inline off
static inline s32 Draw2657C4(s32 total) {
    return Random_GetRange(0, total);
}
#pragma cplusplus on
/* the first of the nine inner places where the draw runs out; 1 = found */
static inline s32 Pick2657C4(s32 *at, s32 draw) {
    s32 i, j;
    for (i = 1; i <= 3; i++) {
        for (j = 1; j <= 3; j++) {
            *at = i * 5 + j;
            draw -= PITCH_2657C4->course[*at];
            if (draw < 0) return 1;
        }
    }
    return 0;
}
/* draws one of the nine inner places by weight */
extern "C" void CpuBat_PickExpectedPlace(void) {
    s32 i, j, at;
    s32 total = 0;
    s32 draw;
    for (i = 1; i <= 3; i++) {
        for (j = 1; j <= 3; j++) {
            Pitch2657C4 *const &pitch = PITCH_2657C4;
            s32 place = i * 5 + j;
            s32 offset = place * sizeof(s16) + 0x37904;    /* of course[place] */
            s32 weight = *(s16 *)((u8 *)pitch + offset);
            if (weight < 0) {
                weight = 0;
            }
            *(s16 *)((u8 *)pitch + offset) = weight;
            total += weight;
        }
    }
    draw = Draw2657C4(total);
    Pick2657C4(&at, draw);
    PITCH_2657C4->guessPlace = at;
}
#pragma cplusplus reset
#pragma dont_inline reset





/* FAKEMATCH: the table and the numbers are the original's; they belong to a function that nothing called and the linker dropped. Its body is a guess */
static const u8 sChance[4][3] = { { 10, 10, 5 }, { 30, 20, 10 }, { 60, 50, 40 }, { 80, 70, 50 } };
static s32 chance_265900(u32 level, u32 count, u32 random) {
    f32 chance = 0.0f;
    chance += 0.01f * sChance[level][count];
    chance += 0.2f;
    chance *= 0.5f;
    chance = 1.0f - chance;
    return random / 65535.0f < chance;
}
#pragma peephole off
/* Turns the part of the zone the computer batter expects into a point. */
void CpuBat_SetExpectedAim(void) {
    u8 v = gAtBat[0x37951];
    f32 a;
    f32 b;
    switch (v % 5) {
    case 1: a = -3.5f; break;
    case 2: a = 0.0f; break;
    case 3: a = 3.5f; break;
    default: a = 0.0f; break;
    }
    switch (v / 5) {
    case 1: b = 6.300724f; break;
    case 2: b = 10.26739f; break;
    case 3: b = 14.234056f; break;
    default: b = 10.26739f; break;
    }
    *(f32 *)(gAtBat + 0x37964) = a;
    *(f32 *)(gAtBat + 0x37968) = b;
}
#pragma peephole reset
typedef struct AtBat265E0C {
    u8 pad0[0x37588];
    u8 history[15];
    u8 count;
    u8 pad37598[0x37658 - 0x37598];
    u8 batContact;
    u8 baseContact;
    u8 pad3765A[2];
    f32 reachNormal;
    f32 reachShown;
    f32 reachPower;
    u8 pad37668[0x3768C - 0x37668];
    u16 batPower;
    u8 pad3768E[0x37770 - 0x3768E];
    u8 runner[3];          /* somebody on first, second and third base */
    u8 pad37773[0x37CCC - 0x37773];
    s32 lastPitcherRecord;
    u8 lastPitcherPlayer;
    u8 unk37CD1;
} AtBat265E0C;
/* a player of the line-up, in the match's own copy of the team */
typedef struct Entry265E0C {
    u8 pad0[6];
    u8 unk6;
    u8 pad7[0x14 - 7];
    u8 *results;           /* of the match, 0x42: the last eight times at bat */
    u8 pad18[0x2C - 0x18];
} Entry265E0C;
typedef struct Order265E0C {
    u8 player;
    u8 pad1[5];
} Order265E0C;
typedef struct Team265E0C {
    u8 pad0[5];
    u8 atBat;              /* place in the batting order */
    u8 pad6[2];
    Order265E0C order[9];
    u8 pad3E[0xF8 - 0x3E];
    Entry265E0C entry[40];
} Team265E0C;
#define AT_BAT_265E0C ((AtBat265E0C *)gAtBat)
#define MATCH_265E0C(type, off) (*(type *)(gMatch + (off)))
#define ADD_POWER_265E0C(n) (AT_BAT_265E0C->batPower = Math_ClampToU16(AT_BAT_265E0C->batPower + (n)))
#define ADD_CONTACT_265E0C(n) (AT_BAT_265E0C->batContact = Math_ClampToU8(AT_BAT_265E0C->batContact + (n)))
extern u8 Math_ClampToU8(s32);
extern u16 Math_ClampToU16(s32);
extern u8 Player_GetContact(void *);
extern u8 Player_GetPower(void *);
extern s8 Player_GetConsistencyTrait(void *);
extern s32 Match_IsLeagueMode(void);
extern s32 Match_IsSeasonMode(void);
extern s32 Match_IsLifeMode(void);
extern u8 Injury_GetLoweredBatterAbilities(u32);
extern s8 Player_GetVersusLeftyTrait(void *);
extern s8 Player_GetClutchTrait(void *);
extern s8 Player_HasTrashTalkTrait(void *);
extern s8 Player_HasTableSetterTrait(void *);
extern s8 Player_HasPinchHitterTrait(void *);
extern s8 Player_HasTwoStrikeWeaknessTrait(void *);
extern s8 Player_HasFirstPitchTrait(void *);
extern s8 Player_HasIntimidatingPitcherTrait(void *);
extern u8 Match_IsStarterPitching(void);
extern s32 Match_GetBattingDeficit(void);
extern s8 Player_HasToughOutTrait(void *);
extern s8 Player_HasHotHitterTrait(void *);
extern s8 Player_HasBackToBackTrait(void *);
extern s8 Player_HasRallyHitterTrait(void *);
extern s32 Trait_CalcBattingMorale(void);
extern u8 Player_GetWalkOffTrait(void *);
extern s32 Bases_CountOccupied(void);
extern u8 Player_GetBasesLoadedTrait(void *);
extern void AtBat_ClearPitchList(void);
extern void SuccessMatch_MarkOwnCharge(void *, s32);

#pragma push
/* the player who bats in that place of the batting order */
#define ENTRY_265E0C(order) (&((Team265E0C *)*lbl_1_bss_12068)->entry[(*lbl_1_bss_12068 + (order) * 6)[8]])

#pragma dont_inline off
#pragma inline_depth(8)
static inline Entry265E0C *entryNow265E0C(void) {
    return ENTRY_265E0C((*lbl_1_bss_12068)[5]);
}
typedef struct Pitch2659DC {
    u8 pad0[0x37950];
    u8 guess;
    u8 guessPlace;
    u8 wantPower;
} Pitch2659DC;
#define PITCH_2659DC ((Pitch2659DC *)gAtBat)
extern s32 Pitch_CalcFlightFrames(f32, u8);
extern s32 Pitch_GetInsideOutside(void);
static const u8 sSpread[5] = { 6, 4, 2, 1, 0 };   /* luck, by level of the game */
/* how hard the chosen pitch is to hit: from its speed, its level and a bit of luck */
#pragma opt_lifetimes off
/* Works out when the computer batter will swing, for the pitch it expects. */
s32 CpuBat_CalcSwingTimer(void) {
    f32 speed;
    s32 result;
    s32 spread;
    u8 level;
    if (PITCH_2659DC->guess == 0) {
        level = 1;
    } else {
        level = Player_GetPitchType(*(void **)(gMatch + 0x19FA0), PITCH_2659DC->guess);
    }
    speed = Pitch_CalcSpeed(level);
    result = Pitch_CalcFlightFrames(speed, level);
    result -= PITCH_2659DC->wantPower ? 7 : 8;
    result = Pitch_GetInsideOutside() - 2 + result;
    if (speed > 165.0f) {
        result += Random_GetRange(0, 6);
    } else if (speed > 160.0f) {
        result += Random_GetRange(0, 5);
    } else if (speed > 155.0f) {
        result += Random_GetRange(0, 4);
    } else if (speed > 150.0f) {
        result += Random_GetRange(0, 3);
    } else if (speed > 145.0f) {
        result += Random_GetRange(0, 2);
    }
    spread = sSpread[gMatch[0x6D0]];
    return result + (spread - Random_GetRange(0, spread * 2 + 1));
}
#pragma opt_lifetimes reset
typedef struct Pitch265B64 {
    u8 pad0[0x37750];
    f32 ballX, ballY;      /* where the ball crosses the plate */
    u8 pad37758[0x37950 - 0x37758];
    u8 guess;
    u8 pad37951[0x37964 - 0x37951];
    f32 aimX, aimY;
} Pitch265B64;
typedef struct Batter265B64 {
    u8 pad0[0x72];
    u8 patience;
    u8 pad73[9];
    u8 record[1];
} Batter265B64;
#define PITCH_265B64 ((Pitch265B64 *)gAtBat)
extern s32 Match_GetFieldingLead(void);
extern f32 Pitch_GetSlotBreakX(s32);
extern f32 Pitch_GetSlotBreakY(s32);
extern f32 Math_GetPointDistance(f32, f32, f32, f32);
extern s32 Traits_GetPatience(void *);
extern u32 Traits_HasGoodEye(void *);
static const f32 sLevelLimit[5][3] = {
    { 0.03f, 0.06f, 0.08f },
    { 0.035f, 0.085f, 0.1f },
    { 0.04f, 0.09f, 0.1f },
    { 0.045f, 0.095f, 0.1f },
    { 0.05f, 0.1f, 0.1f }
};
static const f32 sCountLimit[4][3] = {
    { 0.08f, 0.36f, 0.4f },
    { 0.22f, 0.34f, 0.39f },
    { 0.14f, 0.3f, 0.38f },
    { 0.08f, 0.24f, 0.37f }
};
/* decides whether to throw the ball out of the zone (0) or go on (2) */
#pragma fp_contract off
/* The computer batter decides whether to go for the pitch or let it go. */
s32 CpuBat_ChooseSwingOrTake(void) {
    f32 miss;
    Pitch265B64 *pitch;
    f32 aimX;
    s32 level;
    f32 x;
    Batter265B64 *batter;
    f32 middle;
    f32 y;
    f32 aimY;
    s32 strikes;
    s32 balls;
    s32 lead;
    f32 near;
    f32 limit;
    level = gMatch[0x6D0];
    batter = *(Batter265B64 **)(gMatch + 0x19F10);
    strikes = gMatch[0x1B];
    balls = gMatch[0x1A];
    lead = Match_GetFieldingLead();
    pitch = PITCH_265B64;
    aimX = 0.050051667f * pitch->aimX;
    aimY = 0.050051667f * pitch->aimY;
    x = 0.050051667f * (pitch->ballX + Pitch_GetSlotBreakX(pitch->guess));
    y = 0.050051667f * (PITCH_265B64->ballY + Pitch_GetSlotBreakY(pitch->guess));
    miss = Math_GetPointDistance(aimX, aimY, x, y);
    limit = 0.0f;
    limit += sLevelLimit[level][balls];
    limit += sCountLimit[strikes][balls];
    limit += 0.0039999997f * ((lead > -5 ? (lead < 5 ? lead : 5) : -5) + 5);
    limit += 0.0026666666f * batter->patience;
    limit += 0.04f * ((s8)Traits_GetPatience(batter->record) + 1);
    if (gMatch[0] <= gMatch[1]) {
        limit += 0.04f * gMatch[0] / gMatch[1];
    } else {
        limit += 0.04f;
    }
    middle = Math_GetPointDistance(0.0f, 1.0f, x, y);
    near = 0.0f;
    near += sCountLimit[strikes][balls];
    near += 0.05f * Traits_HasGoodEye(batter->record);
    if (balls >= 2) {
        return 0;
    }
    if (balls >= 1 && middle < near) {
        return 0;
    }
    if (miss < limit) {
        return 0;
    }
    return 2;
}
#pragma fp_contract reset



/* contact and power of the batter for this pitch: his ratings, his condition and his special abilities */
#pragma fp_contract off
