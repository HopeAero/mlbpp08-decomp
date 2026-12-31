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

void* RemoteShake_Get(void) { return gRemoteShake[0]; }

extern s32 Player_HasGyroballTrait(void *);
extern s32 Player_HasNaturalCutTrait(void *);
extern s32 Rand_TestChance(f32);
extern void Pitch_RollArrivalPoint(void);
extern void Pitcher_SpendStamina(void);
void Pitch_RollDelivery(void) {
    void Pitch_SetSpeed(void);
    gAtBat[0x37715] = 0;
    gAtBat[0x37730] = 0;
    gAtBat[0x37731] = 0;
    if (gAtBat[0x37732] == 0) {
        if (gAtBat[0x37711] == 1 && (s8)Player_HasGyroballTrait(*(void **)(gMatch + 0x19FA0)) != 0 && gMatch[0x19F9B] < 4) {
            gAtBat[0x37730] = 1;
            gAtBat[0x37711] = 0x1B;
        }
        if (gAtBat[0x37711] == 1 && (s8)Player_HasNaturalCutTrait(*(void **)(gMatch + 0x19FA0)) != 0) {
            if (gMatch[0x19F9B] < 2) {
                gAtBat[0x37731] = Rand_TestChance(0.15f);
            } else {
                gAtBat[0x37731] = Rand_TestChance(0.3f);
            }
        }
    }
    Pitch_SetSpeed();
    Pitch_RollArrivalPoint();
    Pitcher_SpendStamina();
}
#pragma fp_contract off
#define PITCH_F32(off) (*(f32 *)(gAtBat + (off)))
#define PITCHER (*(void **)(gMatch + 0x19FA0))
extern f32 Math_ClampFloat(f32, f32, f32);
extern u8 Player_GetPitchSpeed(void *);
extern s8 Player_HasShortTemperTrait(void *);
extern u8 fn_1_762E0(void *);
extern u32 Trait_IsPoorCloserActive(void);
extern u32 Trait_IsPoorSetPositionActive(void);
extern u32 Trait_IsIntimidatingHitterNear(void);
extern s8 Trait_CalcStrongFinish(void);
extern s8 Trait_CalcSlowStart(void);
extern s8 Trait_GetVersusLefty(void);
extern s8 Trait_IsCarelessActive(void);
extern s32 Rand_GetUpTo(s32);
extern s32 Pitch_GetSpeedCut(u32);
/* guess: a second copy of Rand_TestChance that nobody calls; its constants are in the original file */
static s32 rollChance(f32 chance) {
    u32 limit;
    chance = 0.0f < chance ? (chance < 1.0f ? chance : 1.0f) : 0.0f;
    limit = __cvt_fp2unsigned(65535.0f * chance);
    return Random_Next() % 0xFFFF < limit;
}
f32 Pitch_CalcSpeed(u8 kind) {
    f32 best = (u32)Player_GetPitchSpeed(PITCHER);
    s32 adjust = 0;
    f32 speed = PITCH_F32(0x376F0);
    f32 loss;
    switch (gAtBat[0x37713]) {
        case 3:
            adjust = -10;
            break;
        case 2:
            if (Player_HasShortTemperTrait(PITCHER) != 0) {
                adjust = -5;
            } else {
                adjust = -7;
            }
            break;
        case 1:
            if (Player_HasShortTemperTrait(PITCHER) != 0) {
                adjust = -2;
            } else {
                adjust = -4;
            }
            break;
    }
    if (fn_1_762E0(PITCHER) == 1) {
        adjust += 4;
    }
    adjust -= Trait_IsPoorCloserActive() * 2;
    adjust -= Trait_IsPoorSetPositionActive() * 2;
    adjust -= Trait_IsIntimidatingHitterNear() != 0 ? 2 : 0;
    adjust += Trait_CalcStrongFinish() * 2;
    adjust += Trait_CalcSlowStart() * 2;
    adjust += Trait_GetVersusLefty() * 2;
    adjust += Trait_IsCarelessActive() * 3;
    adjust -= Rand_GetUpTo(4);
    speed = Math_ClampFloat(80.0f, speed + adjust, best);
    loss = gAtBat[0x37732] != 0 ? 16.0f : (f32)Pitch_GetSpeedCut(kind);
    speed -= loss * (speed - 80.0f) / 80.0f;
    speed -= 0.125f * PITCH_F32(0x37700) * (best - 80.0f);
    return speed;
}
#pragma fp_contract reset



extern f32 lbl_1_rodata_21854;
extern void SceneObject_SetShape(void *, s32, s32);
extern void Bat_ShowCursor(void *);
extern void AtBatScene_HideBuntMark(void *);
void Bat_SetContactCursor(void *arg0);
void Bat_SetPowerCursor(void *arg0);
void Bat_SetCursorSize(u8 *arg0, f32 arg1);
extern f32 Pitch_CalcSpeed(u8);
void Pitch_SetSpeed(void) {
    *(f32 *)(gAtBat + 0x376F4) = Pitch_CalcSpeed(gAtBat[0x37711]);
}
#pragma push
#pragma ppc_iro_level 0
#pragma fp_contract off
extern s8 Player_HasLowPitchTrait(void *);
extern s8 Player_HasWildTrait(void *);
extern f32 Math_GetAbsoluteFloat(f32);
extern f32 Math_Sqrt(f32);
extern f32 Math_CosFloat(f32);
extern f32 Math_SinFloat(f32);
extern f32 Math_Square(f32);
void Pitch_ScatterTarget(f32 control) {
    f32 miss;
    f32 spread = 0.0f;
    f32 dx, dist, dy, angle;
    f32 tired;
    miss = 0.75f - 0.25f * PITCH_F32(0x37700) + (3.0f + PITCH_F32(0x376FC)) * PITCH_F32(0x37708);
    miss *= 1.5f;
    spread += 0.75f * (1.0f - control);
    if (Player_HasWildTrait(PITCHER) != 0 && gMatch[0x1B] == 3) {
        spread += 0.75f;
    }
    if (PITCH_F32(0x376D4) < 10.26739f && (Player_HasLowPitchTrait(PITCHER) == 0 || gMatch[0x19F9B] >= 4)) {
        spread += 0.75f;
    }
    dx = Math_GetAbsoluteFloat(PITCH_F32(0x376D0));
    dy = Math_GetAbsoluteFloat(PITCH_F32(0x376D4) - 10.26739f);
    spread += 0.1f * Math_Sqrt(Math_Square(dx) + Math_Square(dy) / (Math_Square(10.5f) + Math_Square(11.9f)));
    tired = (255.0f - PITCH_F32(0x376F8)) / 255.0f;
    if (gMatch[0x6C8] != 0) {
        spread += tired * (0.8f * (u32)(4 - (gMatch[0x6CF] <= 4 ? gMatch[0x6CF] : 4)));
    } else {
        spread += 3.0f * tired;
    }
    angle = 0.0062831854f * (Rand_GetUpTo(1001) - 500);
    dist = (miss + spread) * Math_Sqrt((Rand_GetUpTo(601) + Rand_GetUpTo(401)) / 1000.0f);
    dist *= 0.037f;
    dist *= 19.979355f;
    PITCH_F32(0x37768) = PITCH_F32(0x37750) = PITCH_F32(0x376D0) + dist * Math_CosFloat(angle);
    PITCH_F32(0x3776C) = PITCH_F32(0x37754) = PITCH_F32(0x376D4) + dist * Math_SinFloat(angle);
}
#pragma fp_contract reset
#pragma pop


f32 Math_Square(f32 x) {
    return x * x;
}
#pragma fp_contract off
extern s8 Player_GetCatcherTrait(void *);
extern s32 Trait_CalcFieldingMorale(void);
static const f32 s_formBonus[5] = { -0.03f, -0.005f, 0.0f, 0.005f, 0.015f };
f32 Pitch_CalcControlChance(void) {
    f32 chance = 1.0f;
    s32 lead = **(s16 **)(gMatch + 0x19FA4);
    s32 stamina = (s32)PITCH_F32(0x376F8);
    u32 kind = gAtBat[0x37711];
    if (kind == 0x1C) {
        kind = Player_GetOwnPitchType(PITCHER);
    }
    switch (kind) {
        case 1:
        case 2:
            chance -= 0.01f;
            break;
        case 12:
        case 13:
        case 14:
        case 15:
        case 16:
        case 18:
        case 19:
            chance -= 0.03f;
            break;
        case 11:
        case 17:
            chance -= 0.04f;
        default:
            chance -= 0.02f;
            break;
    }
    chance += s_formBonus[Player_GetCatcherTrait(*(void **)(gMatch + 0x19FB8))];
    chance += 0.002f * Trait_CalcFieldingMorale();
    chance -= 0.01f * Trait_IsPoorCloserActive();
    chance -= 0.01f * Trait_IsPoorSetPositionActive();
    chance -= 0.01f * Trait_IsIntimidatingHitterNear();
    chance += 0.005f * Trait_CalcStrongFinish();
    chance += 0.005f * Trait_CalcSlowStart();
    chance += 0.005f * Trait_GetVersusLefty();
    switch (gAtBat[0x37713]) {
        case 1:
            if (Player_HasShortTemperTrait(PITCHER) != 0) {
                chance -= 0.018f;
            } else {
                chance -= 0.012f;
            }
            break;
        case 2:
            if (Player_HasShortTemperTrait(PITCHER) != 0) {
                chance -= 0.026f;
            } else {
                chance -= 0.016f;
            }
            break;
        case 3:
            chance -= 0.1f;
            break;
    }
    if (lead < -30) {
        chance -= 0.1f;
    }
    chance -= 0.05f;
    if (stamina < 0) {
        chance += 0.0f;
    } else if (stamina < 255) {
        chance += 0.00039215687f * stamina;
    } else {
        chance += 0.1f;
    }
    if (gAtBat[0x37713] == 3) {
        return Math_ClampFloat(0.67f, chance, 0.82f);
    } else if (lead < -30) {
        return Math_ClampFloat(0.67f, chance, 0.82f);
    } else if (lead < 0) {
        return Math_ClampFloat(0.8f, chance, 0.95f);
    } else {
        return Math_ClampFloat(0.84f, chance, 0.99f);
    }
}
#pragma fp_contract reset
#pragma push
#pragma ppc_iro_level 0
#pragma fp_contract off
extern s32 Match_IsHomeRunMode(void);
extern s32 Practice_IsBatting(void);
extern s32 Practice_IsPitching(void);
extern s8 Player_GetSafePitchTrait(void *);
extern s32 Trait_IsLostWinActive(void);
extern s32 Pitcher_IsFielderPitching(void);
extern s32 Rand_Range(s32);
extern s32 Rand_Get(void);
extern f32 Pitch_GetZoneLeft(void);
extern f32 Pitch_GetZoneRight(void);
extern void Pitch_InitArrivalMark(void *);
extern f32 Pitch_CalcControlChance(void);
void Pitch_RollArrivalPoint(void) {
    s32 stamina = (s32)PITCH_F32(0x376F8);
    f32 chance = Pitch_CalcControlChance();
    f32 left, right, outside;
    s32 span;
    if (Match_IsHomeRunMode() != 0 || Practice_IsBatting() != 0) {
        PITCH_F32(0x37750) = PITCH_F32(0x376D0);
        PITCH_F32(0x37754) = PITCH_F32(0x376D4);
    } else if (Practice_IsPitching() != 0) {
        Pitch_ScatterTarget(chance);
    } else if (gMatch[0x26] == 0 || Rand_TestChance(chance) != 0 || gAtBat[0x37732] != 0) {
        Pitch_ScatterTarget(chance);
    } else {
        gAtBat[0x37712] = gAtBat[0x37711];
        chance = 1.0f;
        gAtBat[0x37710] = 0;
        gAtBat[0x37711] = 1;
        if (Player_GetSafePitchTrait(PITCHER) != 0) {
            if (Player_GetSafePitchTrait(PITCHER) > 0) {
                chance *= 0.9f;
            } else {
                chance *= 0.5f;
            }
        } else {
            chance *= 0.7f;
        }
        if (Trait_IsLostWinActive() != 0) {
            chance *= 0.5f;
        }
        if (Pitcher_IsFielderPitching() != 0) {
            chance *= 0.5f;
        }
        if (Rand_TestChance(chance) != 0) {
            gAtBat[0x37715] |= 0x20;
            PITCH_F32(0x376F4) -= 10.0f;
            PITCH_F32(0x37750) = Rand_Range(50) / 100.0f;
            PITCH_F32(0x37754) = 10.26739f + Rand_Range(50) / 50.0f - 0.5f;
        } else if (gAtBat[0x37712] != 1 && Rand_TestChance(0.5f) != 0) {
            gAtBat[0x37715] |= 2;
            PITCH_F32(0x376F4) -= 10.0f;
            PITCH_F32(0x37750) = PITCH_F32(0x376D0);
            PITCH_F32(0x37754) = PITCH_F32(0x376D4);
        } else {
            gAtBat[0x37715] |= 2;
            PITCH_F32(0x37750) = PITCH_F32(0x376D0);
            PITCH_F32(0x37754) = PITCH_F32(0x376D4);
            span = (240 - stamina) / 4;
            if (span > 36) {
                span = 36;
            }
            if (span < 6) {
                span = 6;
            }
            outside = 3.5f * span / 17.0f;
            left = Pitch_GetZoneLeft();
            right = Pitch_GetZoneRight();
            switch (Rand_Get() & 3) {
                case 0:
                    PITCH_F32(0x37750) = left - outside;
                    if (PITCH_F32(0x37750) < -10.65f) {
                        PITCH_F32(0x37750) = -10.65f;
                    }
                    break;
                case 1:
                    PITCH_F32(0x37750) = right + outside;
                    if (PITCH_F32(0x37750) > 10.65f) {
                        PITCH_F32(0x37750) = 10.65f;
                    }
                    break;
                case 2:
                    PITCH_F32(0x37754) = 16.21739f + outside;
                    if (PITCH_F32(0x37754) > 20.61739f) {
                        PITCH_F32(0x37754) = 20.61739f;
                    }
                    break;
                default:
                    PITCH_F32(0x37754) = 4.3173904f - outside;
                    if (PITCH_F32(0x37754) < 2.8173904f) {
                        PITCH_F32(0x37754) = 2.8173904f;
                    }
                    break;
            }
        }
    }
    if (AtBatScene_Get() != 0) {
        Pitch_InitArrivalMark(AtBatScene_Get());
    }
}
#pragma fp_contract reset
#pragma pop



void CpuPitch_LoadSlotWeights(void) {
    s32 off = 2;
    u32 i;
    for (i = 1; i < 13; i++) {
        u16 v = Pitch_GetSlotStrength(i);
        *(u16 *)(gAtBat + off + 0x37836) = v;
        off += 2;
    }
}
#pragma use_lmw_stmw on
typedef struct { u8 pad[0x37836]; s16 v[15]; u8 b37854; u8 pad2[0x62]; u8 b378b7; } S262EFC;

const f32 lbl_1_rodata_21400[2] = { 16.21739f, 4.3173904f };
