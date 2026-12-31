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
extern const u32 lbl_1_rodata_212D0[];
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
#pragma dont_inline on
#pragma fp_contract off

#pragma fp_contract on
#pragma dont_inline reset
static const u32 masks260868[4] = { 0, 0x100, 0x200, 0x400 };
#pragma use_lmw_stmw on
/* Reads whether the pitcher is told to throw to a base with a runner, and to which one. */
void Pitch_ReadPickoffOrder(void) {
    void AtBat_NotifyPitcher(s32);
    s32 Player_HasPickoffTrait(void *);
    u8 Rand_GetUpTo(s32);
    u32 pad;
    s32 k;

    if (gAtBat[0x37584] == 0) {
        if (!(*(u32 *)(gAtBat + 0x377f8) & 0xf800)) {
            pad = *(u32 *)(gAtBat + 0x377fc);
            for (k = 1; k <= 3; k++) {
                if ((pad & masks260868[k]) && *(gMatch + 0x20000 - 0x60c8 + k * 0x18) != 0xff) {
                    gAtBat[0x37584] = k;
                    gMatch[0x60] = 1;
                    if (gAtBat[0x37584] != 0) {
                        AtBat_NotifyPitcher(6);
                    }
                }
            }
        }
    } else {
        if ((*(u32 *)(gAtBat + 0x377e4) & *(u32 *)(gAtBat + 0x377e0) & masks260868[gAtBat[0x37584]])
            & (*(u32 *)(gAtBat + 0x377ec) & *(u32 *)(gAtBat + 0x377e8))) {
            if (gMatch[0x60] == 1) {
                gMatch[0x60] = 0;
            }
        }
        if ((s8)Player_HasPickoffTrait(*(void **)(gMatch + 0x20000 - 0x6060))) {
            gMatch[0x60] = 1;
        } else if (gMatch[0x6c8] != 0) {
            gMatch[0x60] = Rand_GetUpTo(2);
        }
    }
}
#pragma use_lmw_stmw reset


extern f32 Pitch_CalcBreakY(u32);

static const u32 lbl_1_rodata_211D8[4] = { 0, 0x100, 0x200, 0x400 };
static const u8 lbl_1_rodata_211E8[32] = { 0,0,1,1, 4,4,0,0, 6,2,1,1, 5,3,6,2, 2,6,1,1, 3,5,2,6, 0,0,1,1, 4,4,0,0 };

s32 Pitch_IsPickoffOrdered(void) {
    u8 *p = gAtBat;
    s32 ret = 0;
    u8 b = p[0x37584];
    s32 i;
    if (b == 0) {
        u32 f = *(u32 *)(p + 0x377F8);
        if ((f & 0xF800) == 0) {
            for (i = 1; i < 4; i++) {
                if ((f & lbl_1_rodata_211D8[i]) && gMatch[i * 0x18 + 0x19F38] != 0xFF) {
                    return 1;
                }
            }
        }
    } else if ((*(u32 *)(p + 0x377E4) & *(u32 *)(p + 0x377E0) & lbl_1_rodata_211D8[b])
               & (*(u32 *)(p + 0x377EC) & *(u32 *)(p + 0x377E8))) {
        ret = 1;
    }
    return ret;
}

/* 0 or 1 from the byte at gMatch+0x19, inverted when gAtBat+0x375D8 is 1. */
static inline s32 SelectedVariant(void) {
    s32 variant = gMatch[0x19] != 0;
    if (gAtBat[0x375D8] == 1) {
        variant ^= 1;
    }
    return variant;
}

u32 Pitch_GetSlotForStick(u32 buttons) {
    s32 kind = fn_1_952A4(buttons);
    return lbl_1_rodata_211E8[kind * 2 + SelectedVariant()];
}

#pragma dont_inline on
void Pitch_SelectSlot(u32 buttons) {
    void *pitcher = *(void **)(gMatch + 0x19FA0);
    u32 kind = Pitch_GetSlotForStick(buttons);
    u8 level;
    if (kind == 0) {
        kind = gAtBat[0x37710];
    }
    if (*(u32 *)(gAtBat + 0x377F8) & 0x20) {
        if (1 <= kind && kind <= 6) {
            kind += 6;
        } else if (kind == 0) {
            kind = 7;
        }
    }
    level = Player_GetPitchType(pitcher, kind);
    if (level != 0) {
        gAtBat[0x37710] = kind;
        gAtBat[0x37712] = level;
        gAtBat[0x37711] = level;
        gAtBat[0x37732] = 0;
        *(s32 *)(gAtBat + 0x3771C) = 0;
    } else {
        Pitch_SelectFastball();
        *(s32 *)(gAtBat + 0x3771C) = 1;
    }
}
#pragma dont_inline reset
void Pitch_SelectHeldSlot(void) {
    u32 v = *(u32 *)(gAtBat + 0x377F8);
    if (v & 0xF) {
        Pitch_SelectSlot(v);
    }
}


#pragma dont_inline on
u32 Pitch_GetRecentStick(u32 arg0, u32 *arg1) {
    u32 res = arg0;
    u32 i;
    if ((res & 0xF) == 0 && (arg1[0] & 0xF) != 0) {
        for (i = 0; i < 4; i++) {
            res |= fn_1_952A4(arg1[i]);
        }
    }
    return res;
}
#pragma dont_inline reset

void Pitch_UpdateSelection(void) {
    u32 a = Pitch_GetRecentStick(*(u32 *)(gAtBat + 0x377F8), (u32 *)(gAtBat + 0x377E0)) & 0x2F;
    if (a ^ (*(u32 *)(gAtBat + 0x377E0) & 0x2F)) {
        Pitch_SelectSlot(a);
    }
    if (*(u32 *)(gAtBat + 0x377FC) & 0x80) {
        gAtBat[0x37732] = 1;
        gAtBat[0x37710] = 1;
        gAtBat[0x37711] = 1;
        *(s32 *)(gAtBat + 0x3771C) = 0;
    }
    if (*(s32 *)(gAtBat + 0x3771C) > 0) {
        (*(s32 *)(gAtBat + 0x3771C))++;
        if (*(s32 *)(gAtBat + 0x3771C) > 6) {
            *(s32 *)(gAtBat + 0x3771C) = 0;
            gAtBat[0x37733] = 1;
        }
    }
}

void Pitch_SelectFastball(void) {
    gAtBat[0x37710] = 1;
    gAtBat[0x37711] = Player_GetPitchType(*(void **)(gMatch + 0x19FA0), 1);
    gAtBat[0x37732] = 0;
}
#pragma opt_common_subs off
#pragma fp_contract off
typedef struct P260E2C { f32 x, y; } P260E2C;
const P260E2C lbl_1_rodata_21208[16] = { { 0,0 }, { 0,0.42f }, { 0,-0.42f }, { 0,0 }, { -0.42f,0 }, { -0.3f,0.3f }, { -0.3f,-0.3f }, { 0,0 }, { 0.42f,0 }, { 0.3f,0.3f }, { 0.3f,-0.3f }, { 0,0 }, { 0,0 }, { 0,0 }, { 0,0 }, { 0,0 } };
static inline s32 Mode260E2C(void) {
    if (gMatch[0x6c8] != 0) {
        return 1;
    }
    if (gAtBat[0x377ad] == 1) {
        return 2;
    }
    if (gAtBat[0x377ad] == 2) {
        return 3;
    }
    return 1;
}
#pragma opt_generateconditionalassignments off
#pragma opt_lifetimes off
void Pitch_MoveTarget(void) {
    f32 Math_ClampFloat(f32 arg0, f32 arg1, f32 arg2);
    s32 dir;
    s32 mode;
    f32 x;
    f32 y;
    if (*(u32 *)(gAtBat + 0x377fc) & 0x80) {
        gAtBat[0x37732] = 1;
        gAtBat[0x37710] = 1;
        gAtBat[0x37711] = 1;
    }
    if (gAtBat[0x375d7] != 0 || gAtBat[0x37732] != 0) {
        *(f32 *)(gAtBat + 0x376d0) = gMatch[0x18] != 0 ? -10.25f : 10.25f;
        *(f32 *)(gAtBat + 0x376d4) = 20.2173904f;
        return;
    }
    if (gAtBat[0x375d8] == 1) {
        if (gMatch[0x6c8] != 0) {
            dir = 1;
        } else {
            dir = -1;
        }
    } else {
        dir = 1;
    }
    mode = Mode260E2C();
    if (mode == 1) {
        s32 idx = fn_1_952A4(*(s32 *)(gAtBat + 0x377f8));
        x = lbl_1_rodata_21208[idx].x;
        y = lbl_1_rodata_21208[idx].y;
        *(f32 *)(gAtBat + 0x376d0) += x * (f32)dir;
        *(f32 *)(gAtBat + 0x376d4) += y;
    } else if (mode == 2) {
        x = *(f32 *)(gAtBat + 0x377b8);
        y = *(f32 *)(gAtBat + 0x377bc);
        if (x > 16.0f) {
            x -= 16.0f;
        } else if (x < -16.0f) {
            x += 16.0f;
        } else {
            x = 0.0f;
        }
        if (y > 16.0f) {
            y -= 16.0f;
        } else if (y < -16.0f) {
            y += 16.0f;
        } else {
            y = 0.0f;
        }
        x *= 0.009375f;
        y *= 0.009375f;
        *(f32 *)(gAtBat + 0x376d0) += x * (f32)dir;
        *(f32 *)(gAtBat + 0x376d4) += y;
    } else if (mode == 3) {
        x = *(f32 *)(gAtBat + 0x377b8);
        y = *(f32 *)(gAtBat + 0x377bc);
        x += 80.0f;
        y += 80.0f;
        x *= 0.128125f;
        x += -10.25f;
        y *= 0.10875f;
        y += 1.5673904f;
        *(f32 *)(gAtBat + 0x376d0) = x * (f32)dir;
        *(f32 *)(gAtBat + 0x376d4) = y;
    }
    *(f32 *)(gAtBat + 0x376d0) = Math_ClampFloat(-10.25f, *(f32 *)(gAtBat + 0x376d0), 10.25f);
    *(f32 *)(gAtBat + 0x376d4) = Math_ClampFloat(2.8173904f, *(f32 *)(gAtBat + 0x376d4), 20.2173904f);
}
#pragma fp_contract reset
#pragma opt_common_subs reset
#pragma opt_lifetimes reset
#pragma opt_generateconditionalassignments reset


#pragma dont_inline on
f32 Math_ClampFloat(f32 arg0, f32 arg1, f32 arg2) {
    if (arg0 < arg1) {
        if (arg1 < arg2) {
            arg1 = arg1;
        } else {
            arg1 = arg2;
        }
    } else {
        arg1 = arg0;
    }
    return arg1;
}

void Pitch_UpdateHeldRelease(void) {
    const f32 *c = lbl_1_rodata_211C8;
    f32 r;
    f32 v;
    gAtBat[0x37735] = 1;
    if (*(u32 *)(gAtBat + 0x377FC) & 0x10) {
        r = Math_ClampFloat(c[0xD4 / 4], *(f32 *)(gAtBat + 0x37700) - c[0xF8 / 4], c[0xFC / 4]);
        v = c[0x100 / 4] * (c[0x104 / 4] - r / c[0xFC / 4]);
        *(f32 *)(gAtBat + 0x37700) = r;
        *(f32 *)(gAtBat + 0x37708) = v;
    }
}

void Pitch_CheckReleasePassed(void) {
    void *p = AtBatScene_GetPlateGroup(AtBatScene_Get());
    f32 t = PitcherAnim_GetReleaseFrame(p);
    if (Anim_GetControllerFrame(PlateGroup_GetPitcherAnim(p)) - t >= (*(f32 *)lbl_1_rodata_212D0)) {
        gAtBat[0x37738] = 1;
        (*(s32 *)(gAtBat + 0x3772C))++;
    }
}

void *AtBatScene_GetPlateGroup(void *arg0) { return (u8 *)arg0 + 0x1B10; }

void Pitch_CountAfterRelease(void) {
    if (gAtBat[0x37738] != 0) {
        (*(s32 *)(gAtBat + 0x3772C))++;
    }
}

#pragma dont_inline on
void Pitch_ChargeRelease(void) {
    const f32 *c = lbl_1_rodata_211C8;
    gAtBat[0x37735] = 1;
    (*(s32 *)(gAtBat + 0x37724))++;
    if (*(s32 *)(gAtBat + 0x37724) <= 0x20 && (*(u32 *)(gAtBat + 0x377F8) & 0x10)) {
        *(f32 *)(gAtBat + 0x37700) = Math_ClampFloat(c[0xD4 / 4],
            *(f32 *)(gAtBat + 0x37700) - c[0x10C / 4],
            c[0x104 / 4]);
    }
}
#pragma fp_contract off
void Pitch_ReadReleaseTiming(void) {
    s32 Math_GetAbsoluteFloat();
    const f32 *c = lbl_1_rodata_211C8;
    void *obj = AtBatScene_GetPlateGroup(AtBatScene_Get());
    f32 t = PitcherAnim_GetReleaseFrame(obj);
    f32 d = Anim_GetControllerFrame(PlateGroup_GetPitcherAnim(obj)) - t;
    if (d >= c[0x110 / 4]) {
        f32 s = c[0x114 / 4] + d;
        f32 v;
        f32 m = c[0x118 / 4] * s;
        gAtBat[0x37736] = 1;
        v = Math_ClampFloat(c[0xd4 / 4], ((f32 (*)(f32))Math_GetAbsoluteFloat)(c[0x104 / 4] - m * s), c[0x104 / 4]);
        if (gAtBat[0x37737] == 0) {
            *(f32 *)(gAtBat + 0x3770c) = v;
            if (*(u32 *)(gAtBat + 0x377fc) & 0x10) {
                gAtBat[0x37737] = 1;
                *(f32 *)(gAtBat + 0x37708) = v;
                *(f32 *)(gAtBat + 0x37704) = d;
            }
        }
    }
    if (gAtBat[0x37737] != 0) {
        (*(s32 *)(gAtBat + 0x37728))++;
    }
}
#pragma fp_contract reset
#pragma fp_contract off
void Pitch_UpdateLateRelease(void) {
    s32 Math_GetAbsoluteFloat();
    const f32 *c = lbl_1_rodata_211C8;
    void *obj = AtBatScene_GetPlateGroup(AtBatScene_Get());
    f32 t = PitcherAnim_GetReleaseFrame(obj);
    f32 d = Anim_GetControllerFrame(PlateGroup_GetPitcherAnim(obj)) - t;
    if (gAtBat[0x37736] != 0) {
        f32 s = c[0x114 / 4] + d;
        f32 v;
        f32 m = c[0x118 / 4] * s;
        v = Math_ClampFloat(c[0xd4 / 4], ((f32 (*)(f32))Math_GetAbsoluteFloat)(c[0x104 / 4] - m * s), c[0x104 / 4]);
        if (gAtBat[0x37737] == 0) {
            *(f32 *)(gAtBat + 0x3770c) = v;
        }
    }
    if (gAtBat[0x37737] != 0) {
        (*(s32 *)(gAtBat + 0x37728))++;
    }
    if (d >= c[0x11c / 4]) {
        gAtBat[0x37738] = 1;
        (*(s32 *)(gAtBat + 0x3772c))++;
    }
}
#pragma fp_contract reset



void Pitch_ResetRelease(void) {
    extern u8 *gAtBat;
    extern u8 *gMatch;
    const f32 *c = lbl_1_rodata_211C8;
    s8 *p;
    gAtBat[0x37732] = 0;
    *(s32 *)(gAtBat + 0x37724) = 0;
    *(s32 *)(gAtBat + 0x37728) = 0;
    *(s32 *)(gAtBat + 0x3772C) = 0;
    gAtBat[0x37735] = 0;
    gAtBat[0x37736] = 0;
    gAtBat[0x37737] = 0;
    gAtBat[0x37738] = 0;
    p = *(s8 **)(*(u8 **)(gMatch + 0x19EF4) + 0x890);
    if (p[9] == 0 && p[0x14] != 0) {
        *(f32 *)(gAtBat + 0x376FC) = c[0x104 / 4] - *(f32 *)(gAtBat + 0x376F8) / c[0x120 / 4];
        *(f32 *)(gAtBat + 0x37700) = c[0x104 / 4];
        *(f32 *)(gAtBat + 0x37708) = c[0x104 / 4];
        *(f32 *)(gAtBat + 0x3770C) = c[0x104 / 4];
        *(f32 *)(gAtBat + 0x37704) = c[0x124 / 4];
    } else {
        *(f32 *)(gAtBat + 0x376FC) = c[0x104 / 4] - *(f32 *)(gAtBat + 0x376F8) / c[0x120 / 4];
        *(f32 *)(gAtBat + 0x37700) = c[0xFC / 4];
        *(f32 *)(gAtBat + 0x37708) = c[0xD4 / 4];
        *(f32 *)(gAtBat + 0x3770C) = c[0x100 / 4];
        *(f32 *)(gAtBat + 0x37704) = c[0x124 / 4];
    }
    *(f32 *)(gAtBat + 0x3773C) = c[0xD4 / 4];
    *(f32 *)(gAtBat + 0x37740) = c[0xD4 / 4];
}

#pragma dont_inline reset
#pragma opt_optimizecontrolflow off
typedef struct Pl261794 { u8 pad[0x410]; u8 p[8][0x10]; } Pl261794;
#pragma opt_common_subs off
typedef struct V261794 { f32 v[4]; } __attribute__((aligned(16))) V261794;
extern u8 *gGameState;
extern void Vec_AddSelf(void *, void *);
void Pitch_UpdateWindupControls(void) {
    void Pitch_MoveTarget(void);
    s32 Vec_GetLength();
    s32 Vec_ScaleSelf();
    s32 Math_CopyPoint();
    s32 Engine_GetPad();
    s32 PadManager_GetRemote();
    s32 Sound_PlayForPitcher();
    s32 PitcherAnim_GetMotion();
    const f32 *c = lbl_1_rodata_211C8;
    s32 s = ((s32 (*)(void *))PitcherAnim_GetMotion)(PlateGroup_GetPitcherAnim(AtBatScene_GetPlateGroup(AtBatScene_Get())));
    s32 idx = (gMatch[2] ^ gMatch[3]) ^ 1;
    if (gMatch[0x6c8] == 0 && (*(u8 **)&gGameState)[idx + 0x2b8] == 0) {
        if (gAtBat[0x375d7] != 0 || gAtBat[0x37732] != 0) {
            *(f32 *)(gAtBat + 0x376d0) = gMatch[0x18] != 0 ? c[0xc0 / 4] : c[0xc4 / 4];
            *(f32 *)(gAtBat + 0x376d4) = c[0xc8 / 4];
            if (gAtBat[0x37717]++ == 3) {
                ((void (*)(s32))Sound_PlayForPitcher)(0x2080);
            }
        } else {
            V261794 a;
            V261794 b;
            s32 i;
            f32 r;
            ((void (*)(void *, s32))PadManager_GetRemote)(((void *(*)(void))Engine_GetPad)(), idx);
            ((void (*)(void *, void *))Math_CopyPoint)(&a, gMatch + idx * 0x170 + 0x410);
            ((void (*)(void *, void *))Math_CopyPoint)(&b, &a);
            for (i = 1; i < 5; i++) {
                V261794 t;
                ((void (*)(void *, void *))Math_CopyPoint)(&t, ((Pl261794 *)(gMatch + idx * 0x170))->p[i]);
                Vec_AddSelf(&b, &t);
            }
            ((void (*)(void *, f32))Vec_ScaleSelf)(&b, c[0x100 / 4]);
            r = ((f32 (*)(void *))Vec_GetLength)(&b);
            if (gAtBat[0x375d8] == 1) {
                *(f32 *)(gAtBat + 0x376d0) = -*(f32 *)(gAtBat + 0x37740);
            } else {
                *(f32 *)(gAtBat + 0x376d0) = *(f32 *)(gAtBat + 0x37740);
            }
            if (r > *(f32 *)(gAtBat + 0x3773c)) {
                *(f32 *)(gAtBat + 0x3773c) = r;
                if (r > c[0x128 / 4]) {
                    *(f32 *)(gAtBat + 0x376d4) = c[0x12c / 4];
                    *(f32 *)(gAtBat + 0x37700) = c[0xd4 / 4];
                } else if (r > c[0x130 / 4]) {
                    *(f32 *)(gAtBat + 0x376d4) = c[0x134 / 4];
                    *(f32 *)(gAtBat + 0x37700) = c[0x100 / 4];
                } else {
                    *(f32 *)(gAtBat + 0x376d4) = c[0x138 / 4];
                    *(f32 *)(gAtBat + 0x37700) = c[0x104 / 4];
                }
            }
            if (gAtBat[0x37717]++ == 3) {
                if (c[0x104 / 4] == *(f32 *)(gAtBat + 0x37700)) {
                    ((void (*)(s32))Sound_PlayForPitcher)(0x207f);
                } else if (c[0xd4 / 4] == *(f32 *)(gAtBat + 0x37700)) {
                    ((void (*)(s32))Sound_PlayForPitcher)(0x2081);
                } else {
                    ((void (*)(s32))Sound_PlayForPitcher)(0x2080);
                }
            }
        }
    } else {
        s8 *o = *(s8 **)(*(u8 **)(gMatch + 0x19ef4) + 0x890);
        if (o[9] == 0 && o[0x14] != 0) {
            if (gAtBat[0x37717]++ > 10) {
                ((void (*)(void))Pitch_MoveTarget)();
            }
            if (s == 2 || s == 1) {
                Pitch_ChargeRelease();
            }
            if (s == 2) {
                ((void (*)(void))Pitch_ReadReleaseTiming)();
            }
        } else {
            if (gAtBat[0x37717]++ > 10) {
                ((void (*)(void))Pitch_MoveTarget)();
            }
            if (s == 2 || s == 1) {
                Pitch_UpdateHeldRelease();
            }
            if (s == 2) {
                Pitch_CheckReleasePassed();
            }
        }
    }
}
#pragma opt_common_subs reset
#pragma opt_optimizecontrolflow reset

extern void Pitch_UpdateLateRelease(void);
extern void RemoteShake_CountStrong(void *, u8, s32);
extern void RemoteShake_CountWeak(void *, u8, s32);
extern void Sound_PlayForBatter(s32);
const f32 lbl_1_rodata_212C0[4] = { 0.060000002f, 0.6f, 0.5f, 1.0f };
const u32 lbl_1_rodata_212D0[8] = {
    0xc1b00000, 0x3d000000, 0xc1a00000, 0x41a00000, 0x3b23d70a, 0x40800000, 0x437f0000, 0x800000
};

void Pitch_UpdateFlightControls(void) {
    u8 *p = *(u8 **)(*(u8 **)(gMatch + 0x19EF4) + 0x890);
    s32 side;
    if ((s8)p[9] == 0 && (s8)p[0x14] != 0) {
        Pitch_UpdateLateRelease();
    } else {
        Pitch_CountAfterRelease();
    }
    side = gMatch[2] ^ gMatch[3] ^ 1;
    if (*(s32 *)(gAtBat + 0x37644) == 0xA && gGameState[0x2B8 + side] == 0) {
        if (*(f32 *)(gAtBat + 0x3773C) > 12.4f) {
            RemoteShake_CountStrong(RemoteShake_Get(), side, 1);
        } else {
            RemoteShake_CountWeak(RemoteShake_Get(), side, 1);
        }
    }
    {
        s32 s = gMatch[2] ^ gMatch[3];
        if (gMatch[0x6C7] == 0 && gGameState[0x2B8 + s] == 0 && *(s32 *)(gAtBat + 0x37644) == 0x18) {
            Sound_PlayForBatter(0x207A);
        }
    }
}

const u8 lbl_1_rodata_212F4[20] = { 65, 107, 122, 110, 65, 32, 0, 0, 65, 36, 71, 59, 64, 185, 91, 67, 0, 0, 0, 4 };
