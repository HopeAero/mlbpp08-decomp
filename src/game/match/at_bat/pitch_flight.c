/* Functions from 0x0025E1B4 to 0x0027F338 of ovl_main, found by decomp-toolkit. */
#include "common.h"
extern void AtBatScene_ScaleModel(void *, void *, f32);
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
extern f32 *Math_SetVec4(f32 *, f32, f32, f32);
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
/* a 3D model as this file sees it */
struct Model_263084 {
    virtual void v08(); virtual void v0C(); virtual void show(s32);
    u8 pad04[0x3C];
    f32 pos[3];     /* 0x40 */
    u8 pad4C[4];
    f32 rot[3];     /* 0x50 */
    u8 pad5C[0x40];
};
struct Release_263084 { virtual void release(); };
struct Vec_263084 { f32 v[4]; } __attribute__((aligned(16)));
/* a vector or colour made in place and passed on */
struct Temp_263084 { f32 v[4]; Temp_263084() {} } __attribute__((aligned(16)));
/* a quaternion object: table of methods and the four numbers */
struct Quat_263084 { void *vt; u8 pad04[0xC]; f32 q[4]; } __attribute__((aligned(16)));
/* the ball with its shadow, marks and effects */
struct Ball_263084 {
    u8 pad00[0x80];
    Quat_263084 turn;       /* 0x80 */
    Quat_263084 turnBefore; /* 0xA0 */
    u8 padC0[8];
    Model_263084 *shadow;   /* 0xC8 */
    Model_263084 *shadow2;  /* 0xCC */
    Model_263084 *ball;     /* 0xD0 */
    Model_263084 *flash;    /* 0xD4 */
    Model_263084 *ring;     /* 0xD8 */
    Model_263084 *ring2;    /* 0xDC */
    Model_263084 *wave;     /* 0xE0 */
    Model_263084 *smoke;    /* 0xE4 */
    u8 padE8[0x23E60 - 0xE8];
    u8 node[0x88];          /* 0x23E60 */
    void *trail;            /* 0x23EE8 */
};
/* the state of the pitch in the game's big block */
struct Game_263084 {
    u8 pad0[0x375D8];
    u8 mode;                /* 0x375D8 */
    u8 pad375D9[0x37668 - 0x375D9];
    f32 cursor[2];          /* 0x37668 */
    u8 pad37670[0x37682 - 0x37670];
    s16 angle;              /* 0x37682 */
    u8 pad37684[0x376D0 - 0x37684];
    f32 mark[4];            /* 0x376D0 */
    u8 pad376E0[0x376FC - 0x376E0];
    f32 u376FC;
    f32 timing;
    f32 u37704;
    f32 u37708;
    f32 u3770C;
    u8 pitchSlot;
    u8 pitch;               /* 0x37711 */
    u8 pad37712[0x37728 - 0x37712];
    s32 frame;              /* 0x37728 */
    s32 frameOut;           /* 0x3772C */
    u8 pad37730[5];
    u8 ringOn;              /* 0x37735 */
    u8 ring2On;
    u8 waveOn;
    u8 fading;              /* 0x37738 */
    u8 pad37739[0x37750 - 0x37739];
    f32 place[2];           /* 0x37750 */
};
struct Option_263084 { u8 pad0[0x15]; s8 marks; s8 bigBall; };
struct Options_263084 { u8 pad0[0x890]; Option_263084 *option; };
struct Match_263084 {
    u8 pad0[0x18];
    u8 mirrored;            /* 0x18 */
    u8 leftHanded;          /* 0x19 */
    u8 pad1A[0x19EF4 - 0x1A];
    Options_263084 *options; /* 0x19EF4 */
    u8 pad19EF8[0x19FA0 - 0x19EF8];
    void *pitcher;          /* 0x19FA0 */
};
#define GAME_263084 ((Game_263084 *)gAtBat)
#define MATCH_263084 ((Match_263084 *)gMatch)
/* for each pitch: how the ball is turned at the start (axis and angle) and how it spins every frame (axis and angle) */
struct Spin_263084 { f32 axis[3]; f32 angle; f32 spinAxis[3]; f32 spin; };
extern "C" const Spin_263084 gPitchSpins[28];
extern "C" const Spin_263084 gPitchSpins[28] = {
    { { 0.0f, 0.0f, 0.0f }, 0.0f, { 0.0f, 0.0f, 0.0f }, 0.0f },
    { { 0.0f, 1.0f, 0.0f }, 1.5707964f, { -1.0f, 0.0f, 0.0f }, 0.3926991f },
    { { 0.0f, 0.0f, 1.0f }, 0.0f, { -1.0f, 0.0f, 0.0f }, 0.37699112f },
    { { 1.0f, 0.0f, 0.0f }, 1.5707964f, { 0.0f, 1.0f, 0.0f }, 0.3455752f },
    { { 1.0f, 0.0f, 0.0f }, 1.5707964f, { 0.0f, 1.0f, 0.0f }, 0.36128318f },
    { { 1.0f, 0.0f, 0.0f }, 1.5707964f, { 0.0f, 1.0f, 0.0f }, 0.37699112f },
    { { 1.0f, -1.0f, 0.0f }, 1.5707964f, { 0.5f, 0.5f, 0.0f }, 0.3298672f },
    { { 1.0f, -1.0f, 0.0f }, 1.5707964f, { 0.5f, 0.5f, 0.0f }, 0.31415927f },
    { { 1.0f, -1.0f, 0.0f }, 1.5707964f, { 0.5f, 0.5f, 0.0f }, 0.2984513f },
    { { 1.0f, -1.0f, 0.0f }, 1.5707964f, { 0.5f, 0.5f, 0.0f }, 0.28274336f },
    { { 1.0f, -1.0f, 0.0f }, 1.5707964f, { -0.5f, 0.5f, 0.0f }, 0.31415927f },
    { { 1.0f, -1.0f, 0.0f }, 1.5707964f, { -0.5f, 0.5f, 0.0f }, 0.37699112f },
    { { 0.0f, 0.0f, 1.0f }, 0.0f, { -1.0f, 0.0f, 0.0f }, 0.31415927f },
    { { 0.0f, 1.0f, 0.0f }, 1.5707964f, { -1.0f, 0.0f, 0.0f }, 0.2670354f },
    { { 0.0f, 1.0f, 0.0f }, 1.5707964f, { -1.0f, 0.0f, 0.0f }, 0.2670354f },
    { { 0.0f, 0.0f, 1.0f }, 0.0f, { -1.0f, 0.0f, 0.0f }, 0.28274336f },
    { { 1.0f, 0.0f, 0.0f }, 1.5707964f, { 0.0f, 1.0f, 0.0f }, 0.3298672f },
    { { 0.0f, 1.0f, 0.0f }, 1.5707964f, { -1.0f, 0.0f, 0.0f }, 0.03141593f },
    { { 0.0f, 0.0f, 1.0f }, 0.0f, { -1.0f, 0.0f, 0.0f }, 0.3455752f },
    { { 0.0f, 0.0f, 1.0f }, 0.0f, { -1.0f, 0.0f, 0.0f }, 0.31415927f },
    { { 1.0f, 1.0f, 0.0f }, 1.5707964f, { -0.5f, 0.5f, 0.0f }, -0.3298672f },
    { { 1.0f, 1.0f, 0.0f }, 1.5707964f, { -0.5f, 0.5f, 0.0f }, -0.3455752f },
    { { 1.0f, 1.0f, 0.0f }, 1.5707964f, { -0.5f, 0.5f, 0.0f }, -0.3298672f },
    { { 1.0f, 0.0f, 0.0f }, 1.5707964f, { 0.0f, -1.0f, 0.0f }, 0.3298672f },
    { { 1.0f, 0.0f, 0.0f }, 1.5707964f, { 0.0f, -1.0f, 0.0f }, 0.3455752f },
    { { 1.0f, 0.0f, 0.0f }, 1.5707964f, { 0.0f, -1.0f, 0.0f }, 0.36128318f },
    { { 0.0f, 1.0f, 0.0f }, 1.5707964f, { -1.0f, 0.0f, 0.0f }, 0.40840703f },
    { { 0.0f, 0.0f, 1.0f }, 0.0f, { 0.0f, 0.0f, 1.0f }, 0.47123894f },
};
extern "C" void *RenderState_Create(void);
extern "C" void RenderState_SetDepthCompare(void *, s32);
extern "C" void RenderState_SetDepthTest(void *, s32);
extern "C" void RenderState_SetDepthWrite(void *, s32);
extern "C" void RenderState_SetLighting(void *, s32);
extern "C" void RenderState_SetBlend(void *, s32);
extern "C" void RenderState_SetCulling(void *, s32);
extern "C" void *Stadium_Get(void);
extern "C" void *Ballpark_GetNode(void *);
extern "C" void *fn_1_2359B4(void *, void *, void *, void *);
extern "C" void fn_1_235D00(void *);
extern "C" Vec_263084 Vec_Scale(const void *, f32);
extern "C" void fn_1_235AB0(void *, Vec_263084);
extern "C" void fn_1_235AF8(void *, s32);
extern "C" void Pitch_RedrawStrikeZoneFrame(u8 *);
extern "C" void *ModelNode_Init(void *);
extern "C" void ModelNode_SetRenderState(void *, void *);
extern "C" void AtBatScene_PlaceModel(void *, void *, f32, f32, f32);
extern "C" void AtBatScene_ScaleModel(void *, void *, f32);
extern "C" u8 SuccessMatch_IsPractice(void);
extern "C" s32 Match_IsPracticeMode(void);
#pragma push
#pragma dont_inline off
static inline Model_263084 *newModel_263084(void) {
    void *model = Memory_New(0x110);
    if (model) {
        model = ModelNode_Init(model);
    }
    return (Model_263084 *)model;
}
/* creates the models: shadows, ball, marks and effects */
extern "C" void Pitch_CreateModels(Ball_263084 *self) {
    void *look = RenderState_Create();
    void *parent;
    void *trail;
    void *ballLook;
    RenderState_SetDepthCompare(look, 3);
    RenderState_SetDepthTest(look, 1);
    RenderState_SetDepthWrite(look, 0);
    RenderState_SetLighting(look, 0);
    RenderState_SetBlend(look, 1);
    if (GAME_263084->mode == 1) {
        parent = self->node;
    } else {
        parent = Ballpark_GetNode(Stadium_Get());
    }
    trail = Memory_New(0x280);
    if (trail) {
        trail = fn_1_2359B4(trail, parent, self->node, look);
    }
    self->trail = trail;
    fn_1_235D00(trail);
    fn_1_235AB0(self->trail, Vec_Scale(Math_SetVec4(Temp_263084().v, 0.0f, 10.26739f, -10.909102f), 0.5139f));
    Pitch_RedrawStrikeZoneFrame((u8 *)self);
    self->shadow2 = newModel_263084();
    Screen_AttachNode(self->shadow2, self->node);
    SceneObject_SetShape(self->shadow2, 0xC, 0x40012500);
    AtBatScene_PlaceModel(self, self->shadow2, 0.0f, 10.26739f, -10.909102f);
    ModelNode_SetRenderState(self->shadow2, look);
    self->flash = newModel_263084();
    Screen_AttachNode(self->flash, self->node);
    SceneObject_SetShape(self->flash, 0xC, 0x40008560);
    AtBatScene_ScaleModel(self, self->flash, 0.5139f);
    ModelNode_SetRenderState(self->flash, look);
    self->flash->show(0);
    self->ring = newModel_263084();
    Screen_AttachNode(self->ring, self->node);
    SceneObject_SetShape(self->ring, 0xC, 0x40008840);
    ModelNode_SetRenderState(self->ring, look);
    self->ring->show(0);
    self->ring2 = newModel_263084();
    Screen_AttachNode(self->ring2, self->node);
    SceneObject_SetShape(self->ring2, 0xC, 0x40007DC8);
    ModelNode_SetRenderState(self->ring2, look);
    self->ring2->show(0);
    self->shadow = newModel_263084();
    Screen_AttachNode(self->shadow, self->node);
    SceneObject_SetShape(self->shadow, 0xC, 0x4000EAC0);
    Node_SetColor(self->shadow, Math_SetFourFloats(Temp_263084().v, 1.0f, 1.0f, 1.0f, 1.0f));
    AtBatScene_PlaceModel(self, self->shadow, 0.0f, 10.26739f, -10.909102f);
    ModelNode_SetRenderState(self->shadow, look);
    self->smoke = newModel_263084();
    Screen_AttachNode(self->smoke, self->node);
    SceneObject_SetShape(self->smoke, 0xC, 0x4000B400);
    ModelNode_SetRenderState(self->smoke, look);
    self->smoke->show(0);
    self->wave = newModel_263084();
    Screen_AttachNode(self->wave, self->node);
    SceneObject_SetShape(self->wave, 0xC, 0x4000BA70);
    ModelNode_SetRenderState(self->wave, look);
    self->wave->show(0);
    if (look) {
        ((Release_263084 *)look)->release();
    }
    ballLook = RenderState_Create();
    RenderState_SetLighting(ballLook, 0);
    RenderState_SetCulling(ballLook, 1);
    RenderState_SetBlend(ballLook, 1);
    self->ball = newModel_263084();
    Screen_AttachNode(self->ball, self->node);
    SceneObject_SetShape(self->ball, 0xC, 0x400095C0);
    AtBatScene_PlaceModel(self, self->ball, 0.0f, 10.26739f, -10.909102f);
    ModelNode_SetRenderState(self->ball, ballLook);
    self->ball->show(0);
    if (ballLook) {
        ((Release_263084 *)ballLook)->release();
    }
    if (!(SuccessMatch_IsPractice() || Match_IsPracticeMode()) || *(u16 *)(gGameState + 0x138) != 1) {
        fn_1_235AF8(self->trail, 1);
    } else {
        fn_1_235AF8(self->trail, 0);
    }
}
#pragma pop
#pragma cplusplus reset



#pragma cplusplus on

/* Shows the cursor of the batter. */
extern "C" void Bat_ShowCursor(void *arg0) {
    if (gAtBat[0x375D8] != 2 && gGameState[0x2B8] != 0) {
        (*(VObj27E198 **)((u8 *)arg0 + 0xC8))->vf10(1);
        (*(VObj27E198 **)((u8 *)arg0 + 0xCC))->vf10(1);
    }
}
#pragma cplusplus reset

#pragma cplusplus on
class V263638 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
};
/* Hides the cursor of the batter. */
extern "C" void Bat_HideCursor(u8 *self) {
    ((V263638 *)*(void **)(self + 0xC8))->vf10(0);
    ((V263638 *)*(void **)(self + 0xCC))->vf10(0);
}
#pragma cplusplus reset

/* Draws the cursor of the batter again for a normal or a power swing. */
void Bat_RefreshCursor(void *arg0) {
    if (gAtBat[0x3767C] != 0) {
        Bat_SetPowerCursor(arg0);
    } else {
        Bat_SetContactCursor(arg0);
    }
    Bat_ShowCursor(arg0);
    AtBatScene_HideBuntMark(arg0);
}

/* Gives the batter the cursor of a normal swing. */
void Bat_SetContactCursor(void *arg0) {
    SceneObject_SetShape(*(void **)((u8 *)arg0 + 0xC8), 0xC, 0x4000EAC0);
    Bat_SetCursorSize((u8 *)arg0, *(f32 *)(gAtBat + 0x37660) / 2.5f);
}

/* Gives the batter the cursor of a power swing. */
void Bat_SetPowerCursor(void *arg0) {
    SceneObject_SetShape(*(void **)((u8 *)arg0 + 0xC8), 0xC, 0x40010A20);
    Bat_SetCursorSize((u8 *)arg0, *(f32 *)(gAtBat + 0x37664) / 2.5f);
}

/* Changes the size of the batter's cursor. */
void Bat_SetCursorSize(u8 *arg0, f32 arg1) {
    AtBatScene_ScaleModel(arg0, *(void **)(arg0 + 0xC8), arg1);
    *(f32 *)(*(u8 **)(arg0 + 0xC8) + 0x68) = 0.5f;
    Node3D_SetChanged(*(void **)(arg0 + 0xC8), 1);
}
typedef struct Model_2637F8 { u8 pad0[0x40]; f32 pos[3]; u8 pad4C[4]; f32 rot[3]; } Model_2637F8;
typedef struct Ball_2637F8 { u8 pad0[0xC8]; Model_2637F8 *shadow; Model_2637F8 *shadow2; } Ball_2637F8;
/* Moves and tilts the batter's cursor to where the bat is aimed. */
void Bat_PlaceCursor(u8 *arg0) {
    Ball_2637F8 *self = (Ball_2637F8 *)arg0;
    f32 angle;
    self->shadow->pos[0] = 0.5139f * *(f32 *)(gAtBat + 0x37668);
    self->shadow->pos[1] = 0.5139f * *(f32 *)(gAtBat + 0x3766C);
    if (gMatch[0x18] != 0) {
        angle = 180.0f - *(s16 *)(gAtBat + 0x37682);
        if (angle > 180.0f) {
            angle -= 360.0f;
        }
    } else {
        angle = *(s16 *)(gAtBat + 0x37682);
    }
    self->shadow->rot[2] = 3.1415927f * angle / 180.0f;
    self->shadow2->pos[0] = self->shadow->pos[0];
    self->shadow2->pos[1] = self->shadow->pos[1];
    self->shadow2->rot[2] = self->shadow->rot[2];
    Node3D_SetChanged(self->shadow, 1);
    Node3D_SetChanged(self->shadow2, 1);
}


/* Colours the batter's cursor by how well the ball was hit. */
void Bat_SetCursorColor(u8 *arg0, u8 arg1) {
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    f32 c[4] __attribute__((aligned(16)));
    f32 d[4] __attribute__((aligned(16)));
    void *p;
    arg0[0x3E] = arg1;
    p = *(void **)(arg0 + 0xC8);
    if (arg1 == 1) goto one;
    if (arg1 == 2) goto two;
    if (arg1 == 3) goto three;
    Node_SetColor(p, Math_SetFourFloats(a, 1.0f, 1.0f, 1.0f, 1.0f));
    return;
one:
    Node_SetColor(p, Math_SetFourFloats(b, 1.0f, 0.0f, 0.0f, 1.0f));
    return;
two:
    Node_SetColor(p, Math_SetFourFloats(c, 1.0f, 0.47f, 0.04f, 1.0f));
    return;
three:
    Node_SetColor(p, Math_SetFourFloats(d, 1.0f, 0.8f, 0.1f, 1.0f));
}

#pragma cplusplus on
extern "C" s8 Player_HasSameDeliveryTrait(void *);
extern "C" f32 Math_GetAbsoluteFloat(f32);
extern "C" void Node_SetAlpha(void *, f32);
struct Ball_263084;
extern "C" void Pitch_MoveArrivalMark(Ball_263084 *);
extern "C" const f32 lbl_1_rodata_21880;
extern "C" const f32 lbl_1_rodata_21850;
/* Makes the mark of where the pitch will arrive appear a few frames after the release, and moves it. */
extern "C" void Pitch_UpdateArrivalMark(u8 *self) {
    V263638 *obj = *(V263638 **)(self + 0xD0);
    s32 n = *(s32 *)(gAtBat + 0x37648) - *(s32 *)(gAtBat + 0x37644);
    n -= 5;
    if (Player_HasSameDeliveryTrait(*(void **)(gMatch + 0x19FA0)) != 0) {
        n -= 5;
    }
    if (n < 0) {
        obj->vf10(0);
    } else if (n < 5) {
        Node_SetAlpha(obj, Math_GetAbsoluteFloat((f32)n / 5.0f));
        obj->vf10(1);
    } else {
        Node_SetAlpha(obj, 1.0f);
    }
    Pitch_MoveArrivalMark((Ball_263084 *)self);
}
#pragma cplusplus reset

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
/* Hides the arrival mark and the aim rings of the pitch. */
extern "C" void Pitch_HideMarks(u8 *self) {
    ((V263B48 *)*(void **)(self + 0xD0))->vf10(0);
    ((V263B48 *)*(void **)(self + 0xD4))->vf10(0);
    ((V263B48 *)*(void **)(self + 0xD8))->vf10(0);
    ((V263B48 *)*(void **)(self + 0xDC))->vf10(0);
    ((V263B48 *)*(void **)(self + 0xE0))->vf10(0);
}
#pragma cplusplus reset
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void *QuatObj_SetAxisAngle(void *, const void *, f32);
extern "C" void *ModelNode_GetRenderState(void *);
extern "C" void Math_CopyQuat(f32 *__restrict arg0, f32 *__restrict arg1);
/* turns the ball the way this pitch starts and chooses its model */
extern "C" void Pitch_InitArrivalMark(Ball_263084 *self) {
    f32 axis[4] __attribute__((aligned(16)));
    Model_263084 *ball = self->ball;
    u32 pitch = GAME_263084->pitch;
    const Spin_263084 *start;
    f32 x;
    f32 y;
    f32 z;
    f32 angle;
    if (pitch == 0x1C) {
        pitch = Player_GetOwnPitchType(MATCH_263084->pitcher);
    }
    start = &gPitchSpins[pitch];
    x = start->axis[0];
    y = start->axis[1];
    z = start->axis[2];
    angle = start->angle;
    if (MATCH_263084->leftHanded) {
        x *= -1.0f;
        angle *= -1.0f;
    }
    QuatObj_SetAxisAngle(&self->turn, Math_SetVec4(axis, x, y, z), angle);
    Math_CopyQuat((f32 *)&self->turnBefore, (f32 *)&self->turn);
    if (MATCH_263084->options->option->bigBall) {
        if ((u32)(GAME_263084->mode - 1) <= 1) {
            SceneObject_SetShape(ball, 0xC, 0x40007320);
            RenderState_SetCulling(ModelNode_GetRenderState(ball), 0);
            AtBatScene_ScaleModel(self, ball, 1.15f);
        } else {
            SceneObject_SetShape(ball, 0xC, 0x40007A20);
            RenderState_SetCulling(ModelNode_GetRenderState(ball), 0);
            AtBatScene_ScaleModel(self, ball, 0.85f);
        }
    } else {
        SceneObject_SetShape(ball, 0xC, 0x400095C0);
        RenderState_SetCulling(ModelNode_GetRenderState(ball), 1);
        AtBatScene_ScaleModel(self, ball, 0.37129274f);
    }
}
#pragma cplusplus reset

/* Copies a rotation. */
void Math_CopyQuat(f32 *__restrict arg0, f32 *__restrict arg1) {
    arg0[4] = arg1[4];
    arg0[5] = arg1[5];
    arg0[6] = arg1[6];
    arg0[7] = arg1[7];
}

/* Destroys a rotation object. */
void *Math_DestroyQuat(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus on
extern "C" u32 Engine_GetFrameCount(void);
extern "C" void QuatObj_GetMatrix(void *, const void *);
extern "C" void Mtx_Translate(const void *, f32 *);
extern "C" void Mtx_ScaleColumns(const void *, f32 *);
extern "C" void Node3D_SetLocalMatrix(void *, void *);
extern "C" void *Math_DestroyQuat(void *arg0, s32 arg1);
extern "C" void **Math_CreateQuat(void **arg0);
/* a turn made here: the first kind only gets its table of methods, the second is the result of a product and is destroyed */
struct Turn_263E24 { void *vt; u8 pad04[0xC]; f32 q[4]; Turn_263E24() { Math_CreateQuat((void **)this); } } __attribute__((aligned(16)));
struct Product_263E24 { void *vt; u8 pad04[0xC]; f32 q[4]; Product_263E24() {} ~Product_263E24() { Math_DestroyQuat(this, -1); } } __attribute__((aligned(16)));
struct Matrix_263E24 { f32 m[3][4]; Matrix_263E24() {} } __attribute__((aligned(16)));
extern "C" Product_263E24 QuatObj_Multiply(const void *, const void *);
#pragma push
#pragma dont_inline off
/* moves the ball and gives it one frame of its pitch's spin */
#pragma cplusplus on
extern "C" u32 Engine_GetFrameCount(void);
extern "C" void QuatObj_GetMatrix(void *, const void *);
extern "C" void Mtx_Translate(const void *, f32 *);
extern "C" void Mtx_ScaleColumns(const void *, f32 *);
extern "C" void Node3D_SetLocalMatrix(void *, void *);
extern "C" void *Math_DestroyQuat(void *arg0, s32 arg1);
extern "C" void **Math_CreateQuat(void **arg0);
/* a turn made here: the first kind only gets its table of methods, the second is the result of a product and is destroyed */
extern "C" Product_263E24 QuatObj_Multiply(const void *, const void *);
#pragma push
#pragma dont_inline off
#pragma opt_dead_assignments off
/* Puts the arrival mark where the pitch will reach the plate and spins it like the ball. */
extern "C" void Pitch_MoveArrivalMark(Ball_263084 *self) {
    Model_263084 *ball = self->ball;
    AtBatScene_PlaceModel(self, ball, GAME_263084->place[0], GAME_263084->place[1], -10.755092f);
    Option_263084 *option = MATCH_263084->options->option;
    if (option->bigBall) {
        if ((u32)(GAME_263084->mode - 1) <= 1) {
            if (Engine_GetFrameCount() & 2) {
                SceneObject_SetShape(ball, 0xC, 0x40007320);
            } else {
                SceneObject_SetShape(ball, 0xC, 0x40006FC0);
            }
        } else {
            if (Engine_GetFrameCount() & 2) {
                SceneObject_SetShape(ball, 0xC, 0x40007A20);
            } else {
                SceneObject_SetShape(ball, 0xC, 0x40007680);
            }
        }
    } else {
        u32 pitch = GAME_263084->pitch;
        const Spin_263084 *start;
        f32 x;
        f32 y;
        f32 z;
        f32 angle;
        if (pitch == 0x1C) {
            pitch = Player_GetOwnPitchType(MATCH_263084->pitcher);
        }
        start = &gPitchSpins[pitch];
        x = start->spinAxis[0];
        y = start->spinAxis[1];
        z = start->spinAxis[2];
        angle = start->spin;
        if (MATCH_263084->leftHanded) {
            x *= -1.0f;
            angle *= -1.0f;
        }
        Turn_263E24 turn;
        Matrix_263E24 matrix;
        QuatObj_SetAxisAngle(&turn, Math_SetVec4(Temp_263084().v, x, y, z), angle);
        Math_CopyQuat((f32 *)&self->turn, (f32 *)&QuatObj_Multiply(&turn, &self->turn));
        QuatObj_GetMatrix(&matrix, &self->turn);
        Mtx_Translate(&matrix, ball->pos);
        Mtx_ScaleColumns(&matrix, (f32 *)((u8 *)ball + 0x60));
        Node3D_SetLocalMatrix(ball, &matrix);
        Node3D_SetChanged(ball, 0);
    }
}
#pragma opt_dead_assignments reset
#pragma pop
#pragma cplusplus reset
#pragma pop
#pragma cplusplus reset


/* Creates a rotation object. */
void **Math_CreateQuat(void **arg0) {
    extern void *lbl_1_data_654A0[];
    *arg0 = ((unsigned char *)lbl_1_data_654A0);
    return arg0;
}
#pragma cplusplus on
extern "C" f32 Math_ClampFloat(f32, f32, f32);
extern "C" void AtBatScene_PlaceModelAt(void *, void *, f32 *);
extern "C" void Node_SetAlpha(void *, f32);
extern "C" void Node3D_SetUniformScale(void *, f32);
extern "C" void Node3D_SetRotationZ(void *, f32);
extern "C" void Math_CopyVec4_F118(void *, void *);
#pragma push
#pragma use_lmw_stmw off
#pragma fp_contract off
#pragma function_align 4
#pragma dont_inline off
/* draws the marks of the pitch: flash and ring, second ring, wave and smoke, each with its size and transparency */
extern "C" void Pitch_UpdateAimRings(Ball_263084 *self) {
    Temp_263084 place;
    Model_263084 *flash = self->flash;
    Model_263084 *ring = self->ring;
    Model_263084 *ring2 = self->ring2;
    Model_263084 *wave = self->wave;
    Model_263084 *smoke = self->smoke;
    s32 visible = 0;
    f32 alphaRing2;
    f32 alphaWave;
    f32 alphaSmoke;
    f32 size;
    f32 size2;
    f32 growWave;
    f32 growSmoke;
    f32 alpha;
    f32 scale;
    f32 turn;
    if (GAME_263084->mode != 2 && MATCH_263084->options->option->marks != 2) {
        visible = 1;
    }
    if (gGameState[0x2B8] == 0) {
        visible = 0;
    }
    Math_SetVec4(place.v, 0.0f, 10.26739f, -10.755092f);
    if (MATCH_263084->options->option->marks != 1) {
        Math_CopyVec4_F118(place.v, GAME_263084->mark);
    }
    growWave = 1.0f;
    growSmoke = 1.0f;
    alpha = 1.0f;
    size = 0.875f - 0.25f * GAME_263084->timing;
    size2 = (3.0f + GAME_263084->u376FC) * GAME_263084->u3770C;
    size2 += size;
    if (GAME_263084->fading) {
        if (GAME_263084->frameOut < 6) {
            alpha = (6 - GAME_263084->frameOut) / 6.0f;
        } else {
            alpha = 0.0f;
        }
    }
    alphaRing2 = alpha;
    alphaWave = alpha;
    alphaSmoke = alpha;
    if (GAME_263084->waveOn) {
        alphaRing2 = 1.0f;
        alphaRing2 -= 0.25f * GAME_263084->frame;
        alphaRing2 = Math_ClampFloat(0.0f, alphaRing2, 1.0f);
        alphaWave = 1.8f;
        alphaWave -= 0.2f * GAME_263084->frame;
        alphaWave = Math_ClampFloat(0.0f, alphaWave, 1.0f);
        alphaSmoke = 1.0f;
        alphaSmoke -= 0.16666667f * GAME_263084->frame;
        alphaSmoke = Math_ClampFloat(0.0f, alphaSmoke, 1.0f);
        growWave = 1.0f;
        growSmoke = 1.0f;
        growWave += 0.04 * GAME_263084->frame;
        growSmoke += 0.3333333333333333 * GAME_263084->frame;
    }
    if ((u32)(GAME_263084->mode - 1) <= 1) {
        scale = 1.15f;
    } else {
        scale = 0.85f;
    }
    if (GAME_263084->ringOn) {
        turn = 6.2831855f * GAME_263084->timing;
        while (turn > 3.1415927f) {
            turn -= 6.2831855f;
        }
        AtBatScene_PlaceModelAt(self, flash, place.v);
        Node_SetAlpha(flash, alpha);
        flash->show(visible);
        AtBatScene_PlaceModelAt(self, ring, place.v);
        Node3D_SetUniformScale(ring, size * (0.5139f * scale));
        Node3D_SetRotationZ(ring, turn);
        Node_SetAlpha(ring, alpha);
        ring->show(visible);
    } else {
        Node_SetAlpha(flash, 1.0f);
        flash->show(0);
        Node_SetAlpha(ring, 1.0f);
        ring->show(0);
    }
    if (GAME_263084->ring2On) {
        AtBatScene_PlaceModelAt(self, ring2, place.v);
        Node3D_SetUniformScale(ring2, size2 * (0.5139f * scale));
        Node_SetAlpha(ring2, alphaRing2);
        ring2->show(visible);
    } else {
        Node_SetAlpha(ring2, 1.0f);
        ring2->show(0);
    }
    if (GAME_263084->waveOn) {
        AtBatScene_PlaceModelAt(self, wave, place.v);
        Node3D_SetUniformScale(wave, 0.5139f * scale * (growWave * size2));
        Node_SetAlpha(wave, alphaWave);
        wave->show(visible);
        if (-4.0f < GAME_263084->u37704 && GAME_263084->u37704 <= -0.0f) {
            if (GAME_263084->u37704 > -1.0f) {
                Node_SetColor(smoke, Math_SetFourFloats(Temp_263084().v, 1.0f, 1.0f, 0.0f, 0.85f * alphaSmoke));
                Node3D_SetUniformScale(smoke, 0.5139f * scale * (size + growSmoke));
            } else {
                Node_SetColor(smoke, Math_SetFourFloats(Temp_263084().v, 1.0f, 1.0f, 0.25f, 0.7f * alphaSmoke));
                Node3D_SetUniformScale(smoke, 0.5139f * scale * (size + 0.75f * growSmoke));
            }
            AtBatScene_PlaceModelAt(self, smoke, place.v);
            smoke->show(visible);
        }
    } else {
        Node_SetAlpha(wave, 1.0f);
        wave->show(0);
        Node_SetAlpha(smoke, 1.0f);
        smoke->show(0);
    }
}
#pragma pop
#pragma cplusplus reset
void *Pitch_GetStrikeZoneFrame(void *);
void fn_1_235B18();
void fn_1_235C4C();
void *PlateGroup_GetBatter();
void *Node3D_GetLocalMatrix();
void Mtx_MakeFromDir();
void Mtx_GetRotation();
#pragma cplusplus  on
class V264764 { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); };
class W264764 { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual s32 v38(); };
#pragma dont_inline off
#pragma inline_depth(8)
static inline void V10_264764(void *p, s32 n) { ((V264764 *)p)->v10(n); }
static inline s32 V38_264764(void *p) { return ((W264764 *)p)->v38(); }
#pragma cplusplus reset
#define S gAtBat
#define G gMatch
#define P (*(void **)(self + 0x23EE8))
#define STOP(n) ((void (*)(void *, s32))fn_1_235C4C)(P, n)
#pragma opt_common_subs off
#pragma opt_optimizecontrolflow off
/* Shows, hides and places the box of the strike zone, turned towards the camera. */
void Pitch_UpdateStrikeZone(u8 *self) {
    void Math_CopyMatrix(Blk30_264C *arg0, const Blk30_264C *arg1);
    void *obj = Pitch_GetStrikeZoneFrame(P);
    if (S[0x375D8] == 2) {
        V10_264764(obj, 0);
        STOP(0);
    } else if ((s8)(*(u8 **)(*(u8 **)(G + 0x19EF4) + 0x890))[0x10] != 0) {
        V10_264764(obj, 0);
        if (P != 0) {
            STOP(0);
        }
    } else {
        switch ((s32)S[0x37650]) {
        case 0:
            V10_264764(obj, 1);
            break;
        case 1:
            V10_264764(obj, 0);
            if (P != 0) {
                STOP(0);
            }
            break;
        case 4:
            if (S[0x3767A] != 2) {
                V10_264764(obj, 1);
            }
            break;
        }
        if (S[0x37734] != 0) {
            V10_264764(obj, 1);
        } else if (SuccessMatch_IsPractice() || Match_IsPracticeMode() != 0) {
            if (*(u16 *)(gGameState + 0x138) == 1) {
                V10_264764(obj, 1);
            }
        }
        if (*(s32 *)(self + 0x78) != 0) {
            V10_264764(obj, 0);
            if (P != 0) {
                STOP(0);
            }
        } else if (Match_IsPracticeMode() != 0 && *(u16 *)(gGameState + 0x138) == 0) {
            if (P != 0) {
                STOP(1);
            }
        } else if (S[0x37568] >= 5 && S[0x37568] <= 7) {
            if (P != 0) {
                STOP(1);
            }
        }
    }
    if (S[0x37734] == 0 && !SuccessMatch_IsPractice() && Match_IsPracticeMode() == 0 && *(u16 *)(gGameState + 0x138) != 1 && V38_264764(((void *(*)(u8 *))PlateGroup_GetBatter)(self + 0x1B10)) == 0) {
        V10_264764(obj, 0);
    }
    {
        Blk30_264C blk;
        Math_CopyMatrix(&blk, (const Blk30_264C *)((void *(*)(void *))Node3D_GetLocalMatrix)(obj));
        if ((S[0x375D8] != 1 && G[0x18] == 0) || (S[0x375D8] == 1 && G[0x18] != 0)) {
            f32 *v = *(f32 **)(self + 0x170);
            ((void (*)(void *, f32, f32, f32))Mtx_MakeFromDir)(&blk, -(v[0x60 / 4] - v[0x40 / 4]), -(v[0x64 / 4] - v[0x44 / 4]), -(v[0x68 / 4] - v[0x48 / 4]));
        } else {
            f32 *v = *(f32 **)(self + 0x170);
            ((void (*)(void *, f32, f32, f32))Mtx_MakeFromDir)(&blk, v[0x60 / 4] - v[0x40 / 4], v[0x64 / 4] - v[0x44 / 4], v[0x68 / 4] - v[0x48 / 4]);
        }
        ((void (*)(void *, void *))Mtx_GetRotation)(&blk, (u8 *)obj + 0x50);
        Mtx_Translate(&blk, (f32 *)((u8 *)obj + 0x40));
        Mtx_ScaleColumns(&blk, (f32 *)((u8 *)obj + 0x60));
        Node3D_SetChanged(obj, 0);
        Node3D_SetLocalMatrix(obj, &blk);
        if (P != 0) {
            ((void (*)(void *, Blk30_264C))fn_1_235B18)(P, blk);
        }
    }
}
#pragma inline_depth(smart)
#pragma dont_inline reset
#undef S
#undef G
#undef P
#undef STOP
#pragma opt_common_subs reset
#pragma opt_optimizecontrolflow reset



/* Gives the border of the strike zone box. */
void *Pitch_GetStrikeZoneFrame(void *arg0) {
    return (u8 *)arg0 + 0x150;
}

/* Copies the matrix that places an object in the world. */
void Math_CopyMatrix(Blk30_264C *arg0, const Blk30_264C *arg1) {
    *arg0 = *arg1;
}

/* Draws the border of the strike zone again for the current camera. */
void Pitch_RedrawStrikeZoneFrame(u8 *arg0) {
    void *p = *(void **)(arg0 + 0x23EE8);
    if (p == NULL) {
        return;
    }
    fn_1_235EE4(p);
}

void *lbl_1_data_654A0[4] = { 0, 0, (void *)Math_DestroyQuat, 0 };
