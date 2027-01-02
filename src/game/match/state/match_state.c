/* MatchState, Replay and FieldScene. Code from 0x2F0A24 to 0x2F7518 of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/match/match_state.h"
#include "game/types.h"
#include "game/match/types.h"
#include "engine/sound/sound.h"
#include "engine/2d/update_task.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "game/match/at_bat/at_bat.h"
#include "game/match/at_bat/at_bat_calls.h"
#include "game/match/at_bat/at_bat_scene.h"
#include "game/match/at_bat/bat.h"
#include "game/match/decision.h"
#include "game/match/field/play.h"
#include "game/match/field/play_result.h"
#include "game/match/hud/edge_marks.h"
#include "game/match/hud/pause_menu.h"
#include "game/match/lineup_sort.h"
#include "game/match/match_end_scene.h"
#include "game/match/match_load.h"
#include "game/match/match_plate_appearance.h"
#include "game/match/match_setup.h"
#include "game/match/record_scene.h"
#include "game/match/scene_party.h"
#include "game/match/side_change_scene.h"
#include "game/match/walked_in_run_scene.h"
#include "game/anim/umpire_anim_and_dressing.h"
#include "game/life/life_player.h"
#include "game/menu/ability_plate.h"
#include "game/model/plate_group.h"
#include "game/quick_play/quick_play.h"
#include "game/replay/replay.h"
#include "game/roster/batting_record_panel.h"
#include "game/roster/player_card.h"
#include "game/roster/player_pack.h"
#include "game/stadium/ballpark.h"
#include "game/stadium/particle_emitter.h"
#include "engine/2d/palette_anim.h"
#include "game/match/field/defense_formation.h"
#include "game/menu/keyboard.h"
#include "engine/gfx/file_loader.h"
#include "game/match/announcer.h"
#include "game/replay/replay_data.h"
#include "game/match/at_bat/at_bat_state.h"
#include "game/match/game_state.h"
#include "game/quick_play/mini_match_state.h"
#include "game/match/input_pad.h"
#include "game/match/state/match_state_task.h"
#include "game/match/hud/pause_menu_data.h"
void MatchState_ReleaseClubData(void);
void MatchState_RequestBallpark(void);
s32 MatchState_GetPhase(void *arg0);

static inline void Copy2E7F7C(Ids2E7F7C *dst, const Ids2E7F7C *src) {
    *dst = *src;
}
static inline void Copy302304(Dst302304 *dst, const Src302304 *src) {
    dst->a = src->a;
    dst->b = src->b;
    dst->c = src->c;
}
#pragma cplusplus on
typedef void (Base302304::*BaseFn302304)();
typedef void (SeqOwner41D334::*SeqFn41D334)();
typedef struct SeqStep41D334 { SeqFn41D334 fn; s32 unkC; } SeqStep41D334;
typedef struct SeqSm41D334 {
    SeqOwner41D334 *owner;
    s32 count[3];
    s32 index;
    s32 cur[3];
    SeqStep41D334 *steps[3];
    s32 mode[3];
} SeqSm41D334;
#pragma cplusplus reset
extern s32 Match_IsSeasonMode(void);
extern s32 Match_IsLeagueMode(void);
extern s32 Match_IsSuccessMode(void);
extern s32 Match_IsLifeMode(void);
extern void FileLoader_RequestList(void *, intptr_t);
extern void MatchState_NextStep(void *);
#pragma cplusplus on
inline u8 *VObj2F4F00_call20(void *o) { return ((VObj2F4F00 *)o)->v20(); }
#pragma cplusplus reset
extern void *ModelFiles_Get(void);
extern void *MotionFiles_Get(void);
extern void *PauseMenu_New(void *, void *);
void MatchState_EnterPreparation();
void MatchState_EnterInjury();
void MatchState_EnterReplay();
s32 Scene_IsMatchBack(u8 *arg0);
extern f32 Fade_GetOpacity(void);
#pragma cplusplus on
typedef int (Pm31F530::*Pmf31F530)();
#pragma cplusplus reset
#pragma cplusplus reset
extern s32 SuccessMatch_GetOccasion(void);
typedef struct { s32 a, b, c, d; } __attribute__((aligned(16))) V16A;
static inline void Copy124278(V12D *d, V12D *s) {
    s32 a = s->a, b = s->b, c = s->c;
    d->a = a;
    d->b = b;
    d->c = c;
}
static inline void Set2F8534(V16D *d, V12D v) {
    d->a = v.a;
    d->b = v.b;
    d->c = v.c;
}
/* A pointer to a member function as the compiler lays it out, and one step of a scene's step table. */
static inline void V16D_set(V16D *d, const V12D *s) {
    d->a = s->a;
    d->b = s->b;
    d->c = s->c;
}
extern s8 lbl_1_bss_11F57;
extern s8 lbl_1_bss_11F54;
extern s8 lbl_1_bss_11F4B;
s32 MatchState_IsInnerOver(void *, s32);
extern s8 lbl_1_bss_11F51;
extern s8 lbl_1_bss_11F55;
extern s8 lbl_1_bss_11F49;
extern s8 lbl_1_bss_11F4D;
void MatchState_RunLevel(s32 *arg0, s32 arg1, s32 arg2);
#pragma cplusplus on
typedef void (Cls302040::*Pmf302040)();
#pragma push
#pragma always_inline on
struct Pmf16_302040 {
    Pmf302040 fn;
    s32 pad;
    inline Pmf16_302040(const Pmf302040 &f) : fn(f) {}
    inline void set(const Pmf302040 &f) { fn = f; }
};
struct PmfWrap302040 {
    Pmf302040 fn;
    inline PmfWrap302040(const Pmf302040 &f) : fn(f) {}
};
#pragma pop
#pragma cplusplus reset
#pragma cplusplus on
inline void Vec4Set_3190B4(f32 *o, f32 a, f32 b, f32 c, f32 d) {
    o[0] = a;
    o[1] = b;
    o[2] = c;
    o[3] = d;
}
#pragma cplusplus reset
void MatchState_SetBallparkTime(void);
extern s32 Fade_SetOpacity(f32);
void MatchState_SetPhase(void *, s32);
extern void MatchState_ChooseAfterMatch(void *);
extern void *CommentaryTask_Get(void);
extern void CommentaryTask_StopSpeech(void *);
extern s32 MatchIntro_IsLoaded();
extern void CommentaryTask_AskReset(void *);
extern void CommentaryTask_StartConditions(void *);
extern void MatchState_ResetForReturn(void *);
void *Stadium_Get(void);
s32 Replay_HasHighlights(void *arg0);
extern void Fade_CoverWith(int, int, int, int);
extern void MatchState_NextStep(void *);
extern void MatchState_SetStep(s32 *, s32);
extern u8 Match_ShouldHandOver(void);
extern s32 Match_CheckInningEnd(void);
s32 Fade_IsRunning(void);
#pragma cplusplus on
#define VT327B3C_DEFINED
class Vt327B3C {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual s32 v14(s32);
    virtual s32 v18(s32); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(void *);
};
extern "C" Vt327B3C *PadManager_GetRemote(void *, s32);
#pragma cplusplus reset
extern u8 Player_GetBattingSide(void *);
extern void CommentaryTask_CallClosing(void *);
extern void CommentaryTask_CallMatchOver(void *);
void* MatchState_GetSpareScene(void);
void* MatchState_GetWalkedInRunScene(void);
void* MatchState_GetResultScene(void);
extern s32 lbl_1_bss_1E138[2];
void Ballpark_Create(void *, s32, s32);
extern __declspec(section ".data") u32 lbl_1_bss_11F30;

extern __declspec(section ".data") u32 lbl_1_bss_11F14;

extern __declspec(section ".data") u32 lbl_1_bss_11F0C;

extern __declspec(section ".data") u32 lbl_1_bss_11EE8;

extern __declspec(section ".data") u32 lbl_1_bss_11EE4;

extern __declspec(section ".data") u32 lbl_1_bss_11EE0;

extern __declspec(section ".data") u32 lbl_1_bss_11EDC;

extern __declspec(section ".data") u32 lbl_1_bss_11ED8;

extern __declspec(section ".data") u32 lbl_1_bss_11ED4;

extern __declspec(section ".data") u32 lbl_1_bss_11F18;
extern __declspec(section ".data") u32 lbl_1_bss_11F04[2];
extern __declspec(section ".data") s32 lbl_1_bss_11F00;
extern __declspec(section ".data") u32 lbl_1_bss_11EF8[9];
extern __declspec(section ".data") u32 lbl_1_bss_11EC8[11];
/* One 0xE4-byte record; its last part has a constructor (Player_ClearAbilities) and a destructor (Traits_Destroy). */
/* The object gEditSession points to. */
#pragma cplusplus on
#pragma always_inline on
extern "C" int Traits_Destroy(void *, int);
struct Inner2ED15C {
    u8 pad[0xE4];
    inline ~Inner2ED15C() {
        Traits_Destroy((u8 *)this + 0x7C, -1);
    }
};
struct Outer2ED15C {
    u8 pad[0x24];
    Inner2ED15C a;
    Inner2ED15C b;
    Inner2ED15C c;
    Inner2ED15C d;
    inline ~Outer2ED15C() {}
    static void operator delete(void *p) {
        Memory_Delete(p);
    }
};
#pragma always_inline reset
#pragma cplusplus reset
extern void *fn_1_2F0A34(void *);
extern u8 *gMatch;
extern s8 Traits_HasSprayHitter(u8 *);
extern s8 Traits_HasOppositeField(u8 *);
static inline s32 Ovl210Ok(void) {
    if (Traits_HasSprayHitter((u8 *)((Player *)((MatchState *)gMatch)->batter.who)->traits) != 0 && ((MatchState *)gMatch)->batter.form < 4) {
        return 1;
    }
    return 0;
}
static inline s32 Ovl1E8Ok(void) {
    if (Traits_HasOppositeField((u8 *)((Player *)((MatchState *)gMatch)->batter.who)->traits) != 0 && ((MatchState *)gMatch)->batter.form < 4) {
        return 1;
    }
    return 0;
}
extern void *lbl_1_data_120748[];
void MatchState_CreateSteps(s32 *);
void fn_1_2F6FD8(int *, int);
s32 MatchState_DestroySteps(s32, s32);

void *Scene_GetManager(void);

#pragma cplusplus on

static inline s32 PageDigits(s32 x) {
    s32 digits = 1;
    digits += (x / 10 >= 1);
    return digits;
}
#pragma fp_contract off

#pragma fp_contract reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma dont_inline reset

#pragma cplusplus on

#pragma fp_contract off

#pragma fp_contract reset
#pragma cplusplus reset

#pragma pool_data on

#pragma pool_data reset

#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma opt_lifetimes off

#pragma opt_lifetimes reset

#pragma optimize_for_size reset

#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

extern Tri2E4E38 lbl_1_rodata_256D0; /* non-const: the copy stays after the state stores */

#pragma cplusplus on
extern s8 *gGameState;
#pragma use_lmw_stmw on

#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma use_lmw_stmw on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus on
#pragma use_lmw_stmw off

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma cplusplus on
#pragma opt_common_subs off

#pragma cplusplus reset

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_common_subs reset

#pragma cplusplus reset

#pragma dont_inline off

#pragma dont_inline on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma peephole off

#pragma peephole reset

#pragma peephole off

#pragma peephole reset

#pragma opt_propagation off

#pragma opt_propagation reset

#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

/* Tells whether the match is loading, being played, finished or abandoned. */
s32 MatchState_GetPhase(void *arg0) {
    return ((MatchStateTask *)arg0)->phase;
}

void fn_1_2F0A2C(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x60) = arg1;
}

void *fn_1_2F0A34(void *arg0) {
    return (void *)((MatchStateTask *)arg0)->unk65;
}

void *fn_1_2F0A3C(void *arg0) {
    return (void *)((MatchStateTask *)arg0)->unk66;
}
/* Prepares the base shared by the matches of every mode. */
void *MatchState_Create(u8 *self) {
    UpdateTask_Create(self);
    *(u32 **)&((MatchStateTask *)self)->vtable = ((u32 *)lbl_1_data_120748);
    *(s32 *)&((MatchStateTask *)self)->fileList = 0;
    *(s32 *)&((MatchStateTask *)self)->extraFileList = 0;
    ((MatchStateTask *)self)->filesAsked = 0;
    ((MatchStateTask *)self)->extraFilesAsked = 0;
    ((MatchStateTask *)self)->timer = 0;
    ((MatchStateTask *)self)->unk48 = 0;
    ((MatchStateTask *)self)->next = 0;
    ((MatchStateTask *)self)->phase = 1;
    ((MatchStateTask *)self)->pauseMenu = 0;
    ((MatchStateTask *)self)->pauseKind = 0;
    ((s32 (*)())LineupChange_Create)(((MatchStateTask *)self)->lineupChange);
    ((MatchStateTask *)self)->unk60 = 0;
    ((MatchStateTask *)self)->unk65 = 0;
    ((MatchStateTask *)self)->unk66 = 0;
    UniformPainter_Create(((MatchStateTask *)self)->uniformPainter);
    ((s32 (*)())MatchState_CreateSteps)((u8 *)&((MatchStateTask *)self)->steps);
    ((s32 (*)())fn_1_2F6FD8)(self + 0x3A70, self);
    return self;
}

/* Takes apart the base shared by the matches of every mode. */
void *MatchState_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        ((s32 (*)())MatchState_DestroySteps)((u8 *)&((MatchStateTask *)arg0)->steps, -1);
        UniformPainter_Destroy(((MatchStateTask *)arg0)->uniformPainter, -1);
        ((s32 (*)())LineupChange_Destroy)(((MatchStateTask *)arg0)->lineupChange, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern void MatchState_RunRoot(void *);
/* Runs one frame of what is happening in the match: at-bat, play, change of side. */
void MatchState_Update(void *arg0) {
    MatchState_RunRoot(arg0);
}

/* Lets go of everything a match used and puts the player's sound settings back. */
void MatchState_Release(void *arg0) {
    extern s8 *gGameState;
    extern void *Text_GetLanguage(void);
    void RemoteSpeaker_Close(void);
    void RecordWatch_Close(void);
    void MatchState_ReleaseReplay(void);
    void SoundOptions_Apply(void);
    void Sound_FadeOutAll(void);
    void MatchState_ReleaseFiles(u8 *);
    if (((GameState *)gGameState)->controllers[0] == 0 || ((GameState *)gGameState)->controllers[1] == 0) {
        RemoteSpeaker_Close();
    }
    AtBat_CloseScene();
    PlayTask_Close();
    RecordWatch_Close();
    MatchState_ReleaseReplay();
    MatchState_ReleaseFiles(arg0);
    SoundOptions_Apply();
    *(u8 *)Text_GetLanguage() = ((GameState *)gGameState)->savedDisplayStyle.language;
    ((u8 *)Text_GetLanguage())[1] = ((GameState *)gGameState)->savedDisplayStyle.batterView;
    ((u8 *)Text_GetLanguage())[2] = ((GameState *)gGameState)->savedDisplayStyle.unk2;
    ((u8 *)Text_GetLanguage())[3] = ((GameState *)gGameState)->savedDisplayStyle.unk3;
    Engine_GetSound();
    Sound_FadeOutAll();
}

/* Closes the replay recorder of the match. */
void MatchState_ReleaseReplay(void) {
    extern void *gReplay;
    if (gReplay != 0) {
        UpdateTask_SetFinished(gReplay, 1);
    }
}

/* First preparation of a match: sound settings, uniforms of the two teams and head loader. */
s32 MatchState_Init(u8 *arg0) {
    extern u8 *gMatch;
    void SoundOptions_StartMatch(void);
    s32 UniformPainter_Load(void *, s32);
    void MatchLooks_Create(u8 *);
    ((MatchState *)gMatch)->unk1A0B0 = 0;
    ((MatchState *)gMatch)->unk30 = 0;
    SoundOptions_StartMatch();
    UniformPainter_Load(((MatchStateTask *)arg0)->uniformPainter, 2);
    MatchLooks_Create(arg0);
    return 1;
}

s32 fn_1_2F0CA4(void) { return 0; }

/* Notes whether the match is being played, finished or abandoned. */
void MatchState_SetPhase(void *arg0, s32 arg1) {
    ((MatchStateTask *)arg0)->phase = arg1;
}

/* Tells why the last part of the match ended, so the mode knows what comes next. */
int MatchState_GetResult(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x4C);
}

/* Notes the two lists of files the match has to load. */
void MatchState_SetFileLists(void *arg0, const void *arg1, const void *arg2) {
    ((MatchStateTask *)arg0)->fileList = arg1;
    ((MatchStateTask *)arg0)->extraFileList = arg2;
}

/* Clears the marks of the match before the first pitch. */
void MatchState_ResetForStart(void *arg0) {
    extern u8 *gMatch;
    extern u8 *gMiniMatch;
    extern u8 *gAtBat;
    extern s8 *gGameState;
    extern void Match_ApplyRules(void);
    extern void Match_SetPhase(s32);
    extern void RemoteSpeaker_Open(void);
    ((MatchState *)gMatch)->isReplay = 0;
    Match_ApplyRules();
    ((MiniMatchState *)gMiniMatch)->playsOwnPart = 0;
    lbl_1_bss_1E138[0] = 1;
    ((MatchState *)gMatch)->unk3C1 = 0;
    ((MatchState *)gMatch)->unk3DB = 0;
    Match_SetPhase(0);
    ((AtBatState *)gAtBat)->cursorColor = 0;
    ((MatchState *)gMatch)->unk88 = 0;
    ((MatchState *)gMatch)->subKind = 0;
    ((MatchState *)gMatch)->unk8C = 0;
    ((MatchState *)gMatch)->isReplay = 0;
    ((MatchState *)gMatch)->unk3D5 = 0;
    ((MatchState *)gMatch)->unk3D6 = 0;
    ((MatchState *)gMatch)->unk3D7 = 0;
    Defense_ResetFormation();
    Umpire_PlaceBeforePitch();
    if (((GameState *)gGameState)->controllers[0] == 0 || ((GameState *)gGameState)->controllers[1] == 0) {
        RemoteSpeaker_Open();
    }
}

/* Clears the marks of the match when the field comes back after a pause or a quick play. */
void MatchState_ResetForReturn(void *arg0) {
    extern u8 *gMatch;
    extern u8 *gAtBat;
    extern void Match_SetPhase(s32);
    ((MatchState *)gMatch)->isReplay = 0;
    lbl_1_bss_1E138[0] = 1;
    ((MatchState *)gMatch)->isReplay = 0;
    ((MatchState *)gMatch)->unk3D5 = 0;
    Match_SetPhase(3);
    ((MatchState *)gMatch)->menuTeam = 0;
    ((MatchState *)gMatch)->pauseBlocked = 1;
    ((MatchState *)gMatch)->unk25 = 0;
    ((MatchState *)gMatch)->phaseTimer = 0;
    ((MatchState *)gMatch)->unk88 = 0;
    ((AtBatState *)gAtBat)->cameraReady = 0;
    ((AtBatState *)gAtBat)->unk375D0 = 0;
    if (CommentaryTask_Get() != 0) {
        CommentaryTask_StartConditions(CommentaryTask_Get());
    }
}

void MatchState_CreateModelMemory(void *);
void MatchState_CreateBallpark(void *);
/* Creates the ballpark and the memory for the player models. */
void MatchState_CreateStadium(void *arg0) {
    MatchState_CreateBallpark(arg0);
    MatchState_CreateModelMemory(arg0);
}

/* Lets go of the ballpark, the player models and the cut-in pictures. */
void MatchState_ReleaseStadium(void *arg0)
{
    void MatchState_ReleaseModelMemory(void *);
    void MatchState_ReleaseBallpark(void *);
    void *MatchState_GetCutIns(void);
    MatchState_ReleaseModelMemory(arg0);
    MatchState_ReleaseBallpark(arg0);
    if (MatchState_GetCutIns() != 0) {
        Task_Kill(MatchState_GetCutIns());
    }
}

void* MatchState_GetCutIns(void);
extern void* gCutIn[];
/* Gives the object that shows the cut-in pictures during a match. */
void* MatchState_GetCutIns(void) { return gCutIn[0]; }

void MatchState_SetLevelStep(s32 *, s32, s32);
void FileLoader_ReleaseList(void *, intptr_t);
/* Starts loading the last files of the match. */
void MatchState_EnterLoad(u8 *arg0)
{
    MatchState_SetLevelStep((s32 *)(arg0 + 0x3a70), 0, 1);
}

int MatchState_IsLoadOver(arg0)
    u8 *arg0;
{
    s32 MatchState_GetLevelStep(s32 *, s32);
    return MatchState_GetLevelStep((s32 *)(arg0 + 0x3a70), 0) == 0;
}

/* Lets go of the files loaded for the match. */
void MatchState_ReleaseFiles(u8 *arg0)
{
    if (arg0[0x40] != 0) {
        FileLoader_ReleaseList(Engine_GetFiles(), *(s32 *)(arg0 + 0x38));
        arg0[0x40] = 0;
    }
    if (arg0[0x41] != 0) {
        FileLoader_ReleaseList(Engine_GetFiles(), *(s32 *)(arg0 + 0x3c));
        arg0[0x41] = 0;
    }
}

/* Creates the ballpark if there is none. */
void MatchState_CreateBallpark(void *arg0)
{
    if (Stadium_Get() == 0) {
        Ballpark_Create(arg0, 0, -1);
    }
}

extern s8 *gGameState;
/* Removes the ballpark. */
void MatchState_ReleaseBallpark(void *arg0)
{
    if (Stadium_Get() != 0) {
        Task_Kill(Stadium_Get());
    }
}

/* Asks for the files of the ballpark where the match is played. */
void MatchState_RequestBallpark(void)
{
    Ballpark_Request(Stadium_Get(), (*(s8 *)&((GameState *)gGameState)->stadium), 0);
}

/* Tells whether the ballpark is ready. */
s32 MatchState_IsBallparkLoaded(void)
{
    if (fn_1_9D474(Stadium_Get()) == 5) {
        return 1;
    }
    if (fn_1_9D474(Stadium_Get()) == 4) {
        Ballpark_IsReady(Stadium_Get(), 0);
    }
    return 0;
}

/* Gives the ballpark the time of day and the state of the match. */
void MatchState_SetBallparkTime(void) {
    s8 *p;
    Match_RefreshPlace();
    p = gGameState;
    Ballpark_SetTimeOfDay(Stadium_Get(), (((GameState *)p)->rules >> 19) & 3, ((GameState *)p)->night, gMatch);
}

extern s32 ModelFiles_CreateMemory(void *, s32, s32);
extern s32 MotionFiles_CreateMemory(void *, s32, s32, s32);
extern s32 ModelFiles_HasMemory();
extern void ModelFiles_ReleaseMemory();
extern s32 MotionFiles_HasMemory();
extern void MotionFiles_ReleaseMemory();
extern void *CommentaryTask_New(void *);
extern u32 CommentaryTask_NeedsReset();
extern void CommentaryTask_Reset(void *);
/* Reserves the memory for the models and motions of the players. */
void MatchState_CreateModelMemory(void *arg0) {
    ModelFiles_CreateMemory(ModelFiles_Get(), 1, 0);
    MotionFiles_CreateMemory(MotionFiles_Get(), 1, 0, 0);
}

/* Frees the memory of the models and motions of the players. */
void MatchState_ReleaseModelMemory(void *arg0) {
    ModelFiles_Get();
    if (ModelFiles_HasMemory() != 0) {
        ModelFiles_Get();
        ModelFiles_ReleaseMemory();
    }
    MotionFiles_Get();
    if (MotionFiles_HasMemory() != 0) {
        MotionFiles_Get();
        MotionFiles_ReleaseMemory();
    }
}

/* Creates the voices of the commentators and of the ballpark announcer. */
void MatchState_CreateCommentary(void *arg0) {
    if (CommentaryTask_Get() == 0) {
        if (Match_IsSuccessMode() != 0) {
            if (SuccessMatch_GetOccasion() == 3) {
                CommentaryTask_New(arg0);
            }
        } else if (Match_IsLifeMode() != 0) {
            if (Life_IsPlayerInMinors() == 0) {
                CommentaryTask_New(arg0);
            }
        } else {
            CommentaryTask_New(arg0);
        }
    } else if (CommentaryTask_NeedsReset(CommentaryTask_Get()) == 1) {
        CommentaryTask_Reset(CommentaryTask_Get());
    }
    if (Announcer_Get() == 0) {
        Announcer_Create();
    }
}

/* Removes the voices of the commentators and of the announcer. */
void MatchState_ReleaseCommentary(void *arg0)
{
    void CommentaryTask_Free(void);
    void Announcer_Destroy(void);
    if (CommentaryTask_Get() != 0) {
        CommentaryTask_Free();
    }
    if (Announcer_Get() != 0) {
        Announcer_Destroy();
    }
}

/* Loads a table with data of each club, used in Season and Life matches. */
void MatchState_CreateClubData(void *arg0)
{
    void *ClubData_New(void *);
    if (ClubData_Get() == 0) {
        ClubData_Get();
        ClubData_New(arg0);
    }
}

/* Removes the table with data of each club. */
void MatchState_ReleaseClubData(void) {
    M2C_UNK ClubData_Release();
    if (ClubData_Get() != 0) {
        ClubData_Release();
    }
}

/* Clears the at-bat and chooses from where it is seen: behind the batter or the pitcher. */
void MatchState_ResetView(void) {
    s32 AtBat_PickView();
    s32 Match_IsExhibitionMode(void);
    extern u8 *gAtBat;
    ((MatchState *)gMatch)->pauseBlocked = 1;
    ((void (*)(void))Match_Start)();
    if (Stadium_Get()) {
        ((void (*)(void *, s32))Ballpark_UpdateScoreboard)(Stadium_Get(), 1);
    }
    ((AtBatState *)gAtBat)->quick = 0;
    ((AtBatState *)gAtBat)->unk3756E = 0;
    ((AtBatState *)gAtBat)->cameraReady = 0;
    ((AtBatState *)gAtBat)->view = 0;
    if ((((s32 (*)(void))Match_IsExhibitionMode)() || Match_IsLeagueMode() || Match_IsSeasonMode()) && (u8)((GameState *)gGameState)->players == 2) {
        if (((MatchState *)gMatch)->isDemo != 0) {
            s32 v = 2;
            if (((MatchState *)gMatch)->unk3D3 % 2 != 0) {
                v = 0;
            }
            ((AtBatState *)gAtBat)->view = v;
            ((AtBatState *)gAtBat)->unk375D9 = 0;
        } else {
            ((AtBatState *)gAtBat)->view = 2;
            ((AtBatState *)gAtBat)->unk375D9 = 1;
        }
    } else {
        ((AtBatState *)gAtBat)->view = ((s32 (*)(void))AtBat_PickView)();
    }
}

void MatchState_EnterIntro(arg0) u8 *arg0; {
    MatchState_SetLevelStep((s32 *)(arg0 + 0x3a70), 0, 2);
}

int MatchState_IsIntroOver(arg0)
    u8 *arg0;
{
    s32 MatchState_GetLevelStep(s32 *, s32);
    return MatchState_GetLevelStep((s32 *)(arg0 + 0x3a70), 0) == 0;
}

void MatchState_EnterPreparation(arg0)
u8 *arg0;
{
    MatchState_SetLevelStep((s32 *)(arg0 + 0x3a70), 0, 3);
}

int MatchState_IsPreparationOver(arg0)
    u8 *arg0;
{
    s32 MatchState_GetLevelStep(s32 *, s32);
    return MatchState_GetLevelStep((s32 *)(arg0 + 0x3a70), 0) == 0;
}

void MatchState_EnterPlay(arg0) u8 *arg0; {
    MatchState_SetLevelStep((s32 *)(arg0 + 0x3a70), 0, 4);
}

int MatchState_IsPlayOver(arg0)
    u8 *arg0;
{
    s32 MatchState_GetLevelStep(s32 *, s32);
    return MatchState_GetLevelStep((s32 *)(arg0 + 0x3a70), 0) == 0;
}

void MatchState_EnterSideChange(arg0) u8 *arg0; {
    MatchState_SetLevelStep((s32 *)(arg0 + 0x3a70), 0, 5);
}

int MatchState_IsSideChangeOver(arg0)
    u8 *arg0;
{
    s32 MatchState_GetLevelStep(s32 *, s32);
    return MatchState_GetLevelStep((s32 *)(arg0 + 0x3a70), 0) == 0;
}

void MatchState_EnterMatchEnd(arg0) u8 *arg0; {
    MatchState_SetLevelStep((s32 *)(arg0 + 0x3a70), 0, 6);
}

int MatchState_IsMatchEndOver(arg0)
    u8 *arg0;
{
    s32 MatchState_GetLevelStep(s32 *, s32);
    return MatchState_GetLevelStep((s32 *)(arg0 + 0x3a70), 0) == 0;
}

void MatchState_EnterInjury(arg0)
u8 *arg0;
{
    MatchState_SetLevelStep((s32 *)(arg0 + 0x3a70), 0, 7);
}

int MatchState_IsInjuryOver(arg0)
    u8 *arg0;
{
    s32 MatchState_GetLevelStep(s32 *, s32);
    return MatchState_GetLevelStep((s32 *)(arg0 + 0x3a70), 0) == 0;
}
/* Opens the pause menu, or goes straight to the change of an injured player. */
void MatchState_EnterPause(void *p, s32 arg1) {
    u8 *arg0 = p;
    arg0[0x58] = arg1;
    MatchState_SetLevelStep((s32 *)(arg0 + 0x3a70), 0, 8);
    if (arg0[0x58] != 0) {
        MatchState_SetLevelStep((s32 *)(arg0 + 0x3a70), 1, 0x12);
    }
}

int MatchState_IsPauseOver(arg0)
    u8 *arg0;
{
    s32 MatchState_GetLevelStep(s32 *, s32);
    return MatchState_GetLevelStep((s32 *)(arg0 + 0x3a70), 0) == 0;
}

void MatchState_EnterReplay(arg0)
u8 *arg0;
{
    MatchState_SetLevelStep((s32 *)(arg0 + 0x3a70), 0, 9);
}

int MatchState_IsReplayOver(arg0)
    u8 *arg0;
{
    s32 MatchState_GetLevelStep(s32 *, s32);
    return MatchState_GetLevelStep((s32 *)(arg0 + 0x3a70), 0) == 0;
}

/* Starts leaving the field so that quick play goes on with the match. */
void MatchState_EnterHandOver(void *p, s32 arg1)
{
    u8 *arg0 = p;
    MatchState_SetLevelStep((s32 *)(arg0 + 0x3a70), 0, 10);
    if (arg1 == 0) {
        MatchState_SetLevelStep((s32 *)(arg0 + 0x3a70), 1, 2);
    }
}

int MatchState_IsHandOverOver(arg0)
    u8 *arg0;
{
    s32 MatchState_GetLevelStep(s32 *, s32);
    return MatchState_GetLevelStep((s32 *)(arg0 + 0x3a70), 0) == 0;
}

void MatchState_EnterDemoEnd(arg0)
u8 *arg0;
{
    MatchState_SetLevelStep((s32 *)(arg0 + 0x3a70), 0, 11);
}

int MatchState_IsDemoEndOver(arg0)
    u8 *arg0;
{
    s32 MatchState_GetLevelStep(s32 *, s32);
    return MatchState_GetLevelStep((s32 *)(arg0 + 0x3a70), 0) == 0;
}

#pragma cplusplus on
extern "C" Vt2F172C *PadManager_GetMergedPad(void *, s32);
/* Tells whether the demo match must stop: time is up, the fifth inning begins or a button is pressed. */
extern "C" s32 MatchState_IsDemoOver(void *arg0) {
    if (Fade_IsRunning() != 0) {
        return 0;
    }
    if (((MatchState *)gMatch)->unk3D0 == 0) {
        return 1;
    }
    if (((MatchState *)gMatch)->inning == 5 && ((MatchState *)gMatch)->bottom == 0) {
        return 1;
    }
    if (PadManager_GetMergedPad(Engine_GetPad(), 0)->v18(6) != 0) {
        return 1;
    }
    return 0;
}
#pragma cplusplus reset

/* Closes the match: stops the comments, plays the last sound and marks it as finished. */
void MatchState_FinishMatch(void *arg0) {
    if (CommentaryTask_Get() != 0) {
        CommentaryTask_StopSpeech(CommentaryTask_Get());
    }
    Sound_PlayEffect(Engine_GetSound(), 0x40F);
    ((MatchState *)gMatch)->unk36 = 4;
    lbl_1_bss_1E138[0] = 0;
    ((MatchState *)gMatch)->step = 0xB;
    MatchState_SetPhase(arg0, 3);
}
/* Tells after a play whether to show the spare scene: switched off, it always says no. */
s32 MatchState_WantsSpareScene(u8 *arg0) { return 0; }

#pragma push
#pragma use_lmw_stmw on
#pragma pool_data on
extern s8 lbl_1_bss_11F48;
void fn_1_2F1AF0(void);
void MatchState_RunLoad(u8 *arg0);
void MatchState_RunIntro(u8 *arg0);
void MatchState_RunPreparation(u8 *arg0);
void MatchState_RunPlay(u8 *arg0);
void MatchState_RunSideChange(u8 *arg0);
void MatchState_RunMatchEnd(u8 *arg0);
void MatchState_RunInjury(u8 *arg0);
void MatchState_RunPause(u8 *arg0);
void MatchState_RunReplay(u8 *arg0);
void MatchState_RunHandOver(u8 *arg0);
void MatchState_RunDemoEnd(u8 *arg0);
void MatchState_RunHighlights(u8 *arg0);
void MatchState_RunResult(u8 *arg0);
void MatchState_RunSpareScene(u8 *arg0);
void MatchState_RunWalkedInRun(u8 *arg0);
void MatchState_RunRecordScene(u8 *arg0);
#pragma dont_reuse_strings on
typedef struct Step_2F1850 { V12D v; char *label; } Step_2F1850;
Step_2F1850 lbl_1_data_11F698[17] = {
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
};
V12D lbl_1_data_11F7A8 = { 0, -1, (s32)fn_1_2F1AF0 };
V12D lbl_1_data_11F7B4 = { 0, -1, (s32)MatchState_RunLoad };
V12D lbl_1_data_11F7C0 = { 0, -1, (s32)MatchState_RunIntro };
V12D lbl_1_data_11F7CC = { 0, -1, (s32)MatchState_RunPreparation };
V12D lbl_1_data_11F7D8 = { 0, -1, (s32)MatchState_RunPlay };
V12D lbl_1_data_11F7E4 = { 0, -1, (s32)MatchState_RunSideChange };
V12D lbl_1_data_11F7F0 = { 0, -1, (s32)MatchState_RunMatchEnd };
V12D lbl_1_data_11F7FC = { 0, -1, (s32)MatchState_RunInjury };
V12D lbl_1_data_11F808 = { 0, -1, (s32)MatchState_RunPause };
V12D lbl_1_data_11F814 = { 0, -1, (s32)MatchState_RunReplay };
V12D lbl_1_data_11F820 = { 0, -1, (s32)MatchState_RunHandOver };
V12D lbl_1_data_11F82C = { 0, -1, (s32)MatchState_RunDemoEnd };
V12D lbl_1_data_11F838 = { 0, -1, (s32)MatchState_RunHighlights };
V12D lbl_1_data_11F844 = { 0, -1, (s32)MatchState_RunResult };
V12D lbl_1_data_11F850 = { 0, -1, (s32)MatchState_RunSpareScene };
V12D lbl_1_data_11F85C = { 0, -1, (s32)MatchState_RunWalkedInRun };
V12D lbl_1_data_11F868 = { 0, -1, (s32)MatchState_RunRecordScene };
/* Picks the present stage of the match and runs it. */
void MatchState_RunRoot(void *self) {
    u8 *arg0 = (u8 *)self;
    if (!lbl_1_bss_11F48) {
        lbl_1_data_11F698[0].v = lbl_1_data_11F7A8;
        lbl_1_data_11F698[1].v = lbl_1_data_11F7B4;
        lbl_1_data_11F698[2].v = lbl_1_data_11F7C0;
        lbl_1_data_11F698[3].v = lbl_1_data_11F7CC;
        lbl_1_data_11F698[4].v = lbl_1_data_11F7D8;
        lbl_1_data_11F698[5].v = lbl_1_data_11F7E4;
        lbl_1_data_11F698[6].v = lbl_1_data_11F7F0;
        lbl_1_data_11F698[7].v = lbl_1_data_11F7FC;
        lbl_1_data_11F698[8].v = lbl_1_data_11F808;
        lbl_1_data_11F698[9].v = lbl_1_data_11F814;
        lbl_1_data_11F698[10].v = lbl_1_data_11F820;
        lbl_1_data_11F698[11].v = lbl_1_data_11F82C;
        lbl_1_data_11F698[12].v = lbl_1_data_11F838;
        lbl_1_data_11F698[13].v = lbl_1_data_11F844;
        lbl_1_data_11F698[14].v = lbl_1_data_11F850;
        lbl_1_data_11F698[15].v = lbl_1_data_11F85C;
        lbl_1_data_11F698[16].v = lbl_1_data_11F868;
        lbl_1_bss_11F48 = 1;
    }
    MatchState_RunLevel((s32 *)((u8 *)&((MatchStateTask *)arg0)->steps), (s32)lbl_1_data_11F698, 0x11);
}
#pragma pop

void fn_1_2F1AF0(void) {
}

#pragma use_lmw_stmw on
#pragma pool_data on
void MatchState_RequestFiles(u8 *arg0);
void MatchState_WaitFiles(u8 *arg0);
void MatchState_RequestExtraFiles(u8 *arg0);
void MatchState_WaitExtraFiles(u8 *arg0);
void fn_1_2F1D30(void);
#pragma push
#pragma use_lmw_stmw on
#pragma pool_data on
#pragma dont_reuse_strings on
typedef struct Step_2F1AF4 { V12D v; char *label; } Step_2F1AF4;
Step_2F1AF4 lbl_1_data_11F888[5] = {
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
};
V12D lbl_1_data_11F8D8 = { 0, -1, (s32)MatchState_RequestFiles };
V12D lbl_1_data_11F8E4 = { 0, -1, (s32)MatchState_WaitFiles };
V12D lbl_1_data_11F8F0 = { 0, -1, (s32)MatchState_RequestExtraFiles };
V12D lbl_1_data_11F8FC = { 0, -1, (s32)MatchState_WaitExtraFiles };
V12D lbl_1_data_11F908 = { 0, -1, (s32)fn_1_2F1D30 };
/* Loads the two lists of files of the match, step by step. */
void MatchState_RunLoad(u8 *arg0) {
    if (!lbl_1_bss_11F49) {
        lbl_1_data_11F888[0].v = lbl_1_data_11F8D8;
        lbl_1_data_11F888[1].v = lbl_1_data_11F8E4;
        lbl_1_data_11F888[2].v = lbl_1_data_11F8F0;
        lbl_1_data_11F888[3].v = lbl_1_data_11F8FC;
        lbl_1_data_11F888[4].v = lbl_1_data_11F908;
        lbl_1_bss_11F49 = 1;
    }
    MatchState_RunLevel((s32 *)((u8 *)&((MatchStateTask *)arg0)->steps), (s32)lbl_1_data_11F888, 5);
    if (MatchState_IsInnerOver(arg0 + 0x3a70, 5) != 0) {
        MatchState_SetStep((s32 *)(arg0 + 0x3a70), 0);
    }
}
#pragma pop
#pragma pool_data reset
#pragma use_lmw_stmw reset

/* Asks for the first list of files of the match. */
void MatchState_RequestFiles(u8 *arg0) {
    FileLoader_RequestList(Engine_GetFiles(), ((s32)((MatchStateTask *)arg0)->fileList));
    ((MatchStateTask *)arg0)->filesAsked = 1;
    MatchState_NextStep((u8 *)&((MatchStateTask *)arg0)->steps);
}

/* Waits until the first list of files is loaded. */
void MatchState_WaitFiles(u8 *arg0)
{
    if (FileLoader_AreLoaded(Engine_GetFiles(), (void *)((s32)((MatchStateTask *)arg0)->fileList)) != 0) {
        MatchState_NextStep((u8 *)&((MatchStateTask *)arg0)->steps);
    }
}

/* Asks for the second list of files, if there is one. */
void MatchState_RequestExtraFiles(u8 *arg0)
{
    s32 v = (s32)((MatchStateTask *)arg0)->extraFileList;
    if (v != 0) {
        FileLoader_RequestList(Engine_GetFiles(), v);
        ((MatchStateTask *)arg0)->extraFilesAsked = 1;
        MatchState_NextStep((u8 *)&((MatchStateTask *)arg0)->steps);
    } else {
        MatchState_SetStep((s32 *)((u8 *)&((MatchStateTask *)arg0)->steps), 4);
    }
}

/* Waits until the second list of files is loaded. */
void MatchState_WaitExtraFiles(u8 *arg0)
{
    if (FileLoader_AreLoaded(Engine_GetFiles(), (void *)((s32)((MatchStateTask *)arg0)->extraFileList)) != 0) {
        MatchState_NextStep((u8 *)&((MatchStateTask *)arg0)->steps);
    }
}

void fn_1_2F1D30(void)
{
}
extern s8 lbl_1_bss_11F4A;
void MatchState_CreateIntro(u8 *arg0);
void MatchState_WaitIntroFiles(u8 *arg0);
void MatchState_StartIntro(u8 *arg0);
void fn_1_2F1F60(u8 *arg0);
void MatchState_WaitIntro(u8 *arg0);
void fn_1_2F201C(u8 *arg0);
void MatchState_WaitIntroFade(u8 *arg0);
void MatchState_EndIntro(u8 *arg0);
void fn_1_2F20EC(void);
#pragma push
#pragma use_lmw_stmw on
#pragma pool_data on
#pragma dont_reuse_strings on
typedef struct Step_2F1D34 { V12D v; char *label; } Step_2F1D34;
Step_2F1D34 lbl_1_data_11F938[9] = {
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
};
V12D lbl_1_data_11F9C8 = { 0, -1, (s32)MatchState_CreateIntro };
V12D lbl_1_data_11F9D4 = { 0, -1, (s32)MatchState_WaitIntroFiles };
V12D lbl_1_data_11F9E0 = { 0, -1, (s32)MatchState_StartIntro };
V12D lbl_1_data_11F9EC = { 0, -1, (s32)fn_1_2F1F60 };
V12D lbl_1_data_11F9F8 = { 0, -1, (s32)MatchState_WaitIntro };
V12D lbl_1_data_11FA04 = { 0, -1, (s32)fn_1_2F201C };
V12D lbl_1_data_11FA10 = { 0, -1, (s32)MatchState_WaitIntroFade };
V12D lbl_1_data_11FA1C = { 0, -1, (s32)MatchState_EndIntro };
V12D lbl_1_data_11FA28 = { 0, -1, (s32)fn_1_2F20EC };
/* Runs the scene that opens the match. */
void MatchState_RunIntro(u8 *arg0) {
    if (!lbl_1_bss_11F4A) {
        lbl_1_data_11F938[0].v = lbl_1_data_11F9C8;
        lbl_1_data_11F938[1].v = lbl_1_data_11F9D4;
        lbl_1_data_11F938[2].v = lbl_1_data_11F9E0;
        lbl_1_data_11F938[3].v = lbl_1_data_11F9EC;
        lbl_1_data_11F938[4].v = lbl_1_data_11F9F8;
        lbl_1_data_11F938[5].v = lbl_1_data_11FA04;
        lbl_1_data_11F938[6].v = lbl_1_data_11FA10;
        lbl_1_data_11F938[7].v = lbl_1_data_11FA1C;
        lbl_1_data_11F938[8].v = lbl_1_data_11FA28;
        lbl_1_bss_11F4A = 1;
    }
    MatchState_RunLevel((s32 *)((u8 *)&((MatchStateTask *)arg0)->steps), (s32)lbl_1_data_11F938, 9);
    if (MatchState_IsInnerOver(arg0 + 0x3a70, 9) != 0) {
        MatchState_SetStep((s32 *)(arg0 + 0x3a70), 0);
    }
}
#pragma pop

/* Creates the scene that opens the match. */
void MatchState_CreateIntro(u8 *arg0) {
    MatchIntro_New(arg0, 0);
    MatchState_NextStep((u8 *)&((MatchStateTask *)arg0)->steps);
}

void* MatchState_GetIntroScene(void);
extern void* lbl_1_bss_12008[];
#pragma dont_inline on
/* Waits until the opening scene is loaded. */
void MatchState_WaitIntroFiles(u8 *arg0) {
    MatchState_GetIntroScene();
    if (MatchIntro_IsLoaded() != 0) {
        MatchState_NextStep((u8 *)&((MatchStateTask *)arg0)->steps);
    }
}
#pragma dont_inline reset
/* Gives the scene that opens the match. */
void* MatchState_GetIntroScene(void) { return lbl_1_bss_12008[0]; }

/* Clears the mark of a cut demo before the opening scene. */
void MatchState_StartIntro(u8 *arg0) {
    ((MatchStateTask *)arg0)->unk64 = 0;
    MatchState_NextStep((u8 *)&((MatchStateTask *)arg0)->steps);
}

void fn_1_2F1F60(u8 *arg0) {
    MatchState_NextStep(arg0 + 0x3A70);
}

extern s32 FieldScene_IsOver();
extern s32 MatchState_IsDemoOver(void *);
extern void MatchIntro_Cut();
#pragma dont_inline on
/* Waits until the opening scene ends; in the demo a button cuts it. */
void MatchState_WaitIntro(u8 *arg0) {
    MatchState_GetIntroScene();
    if (FieldScene_IsOver() != 0) {
        MatchIntro_Delete();
        MatchState_NextStep((u8 *)&((MatchStateTask *)arg0)->steps);
    } else if (((MatchState *)gMatch)->isDemo != 0) {
        if (MatchState_IsDemoOver(arg0) != 0) {
            ((MatchStateTask *)arg0)->unk64 = 1;
            MatchState_GetIntroScene();
            MatchIntro_Cut();
        } else if (((MatchState *)gMatch)->unk3D0 != 0) {
            ((MatchState *)gMatch)->unk3D0 -= 1;
        }
    }
}

s32 FieldScene_IsOver(p)
void *p;
{
    return *(s32 *)((u8 *)p + 0x38) == 7;
}

void fn_1_2F201C(u8 *arg0) {
    MatchState_NextStep(arg0 + 0x3A70);
}

/* Waits until the picture has faded after the opening scene. */
void MatchState_WaitIntroFade(u8 *arg0) {
    if (Fade_IsRunning() == 0) {
        ((MatchStateTask *)arg0)->timer = 3;
        MatchState_NextStep((u8 *)&((MatchStateTask *)arg0)->steps);
    }
}

/* After a short wait, has the announcer call the first batter; a cut demo ends here. */
void MatchState_EndIntro(u8 *arg0) {
    s32 n = ((MatchStateTask *)arg0)->timer;
    if (n <= 0) {
        if (((MatchState *)gMatch)->isDemo != 0 && ((MatchStateTask *)arg0)->unk64 != 0) {
            MatchState_SetPhase(arg0, 3);
        }
        if (Announcer_Get() != 0) {
            Announcer_CallSideChange(Announcer_Get());
        }
        MatchState_NextStep((u8 *)&((MatchStateTask *)arg0)->steps);
    } else {
        ((MatchStateTask *)arg0)->timer = n - 1;
    }
}

void fn_1_2F20EC(void) {}

void MatchState_StartPreparation(u8 *self);
void MatchState_PrepareAtBat(u8 *arg0);
void fn_1_2F24A0(void);
#pragma push
#pragma use_lmw_stmw on
#pragma pool_data on
#pragma dont_reuse_strings on
typedef struct Step_2F20F0 { V12D v; char *label; } Step_2F20F0;
Step_2F20F0 lbl_1_data_11FA40[3] = {
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
};
V12D lbl_1_data_11FA70 = { 0, -1, (s32)MatchState_StartPreparation };
V12D lbl_1_data_11FA7C = { 0, -1, (s32)MatchState_PrepareAtBat };
V12D lbl_1_data_11FA88 = { 0, -1, (s32)fn_1_2F24A0 };
/* Prepares the at-bat, or sends the match to another part if something is pending. */
void MatchState_RunPreparation(u8 *arg0) {
    if (!lbl_1_bss_11F4B) {
        lbl_1_data_11FA40[0].v = lbl_1_data_11FA70;
        lbl_1_data_11FA40[1].v = lbl_1_data_11FA7C;
        lbl_1_data_11FA40[2].v = lbl_1_data_11FA88;
        lbl_1_bss_11F4B = 1;
    }
    MatchState_RunLevel((s32 *)((u8 *)&((MatchStateTask *)arg0)->steps), (s32)lbl_1_data_11FA40, 3);
    if (MatchState_IsInnerOver(arg0 + 0x3a70, 3) != 0) {
        MatchState_SetStep((s32 *)(arg0 + 0x3a70), 0);
    }
}
#pragma pop
#pragma cplusplus on
extern "C" void MatchCrew_RefillBench(void *);
extern "C" void *MatchState_CreateReplay(void *arg0);
extern "C" s32 Match_IsExhibitionMode(void);
struct O2F21D8 { virtual void v08(); virtual s32 v0C(void *); };
/* Looks for pending things before the at-bat: hand over to quick play, injuries; also starts the replay recorder
   and the record watcher. */
extern "C" void MatchState_StartPreparation(u8 *self) {
    ((MatchStateTask *)self)->next = 0;
    if (Match_ShouldHandOver()) {
        if (((s32 (*)(void))Match_CheckInningEnd)() == 3) {
            ((MatchStateTask *)self)->next = 0xc;
            MatchState_SetStep((s32 *)((u8 *)&((MatchStateTask *)self)->steps), 2);
        } else {
            ((MatchStateTask *)self)->next = 0xb;
            MatchState_SetStep((s32 *)((u8 *)&((MatchStateTask *)self)->steps), 2);
        }
        return;
    }
    if ((((s32 (*)(void))Match_IsExhibitionMode)() && ((MatchState *)gMatch)->isDemo == 0) || ((s32 (*)(void))Match_IsLeagueMode)() || ((s32 (*)(void))Match_IsSeasonMode)()) {
        MatchState_CreateReplay(((void *(*)(s32))fn_1_301D40)(((s32 (*)(void))MatchLoad_Get)()));
    }
    if (((s32 (*)(void))Match_IsSeasonMode)() && !((void *(*)(void))RecordWatch_Get)()) {
        if (((O2F21D8 *(*)(void))ModeMatch_Get)()->v0C((u8 *)&((MatchState *)gMatch)->teamData[0])) {
            ((void (*)(void))RecordWatch_Open)();
        }
    } else if (((s32 (*)(void))Match_IsLifeMode)() && !((void *(*)(void))RecordWatch_Get)() && !((s32 (*)(void))Life_IsPlayerInMinors)()) {
        if (((O2F21D8 *(*)(void))ModeMatch_Get)()->v0C((u8 *)&((MatchState *)gMatch)->teamData[0])) {
            ((void (*)(void))RecordWatch_Open)();
        }
    }
    ((MatchState *)gMatch)->isStepDone = 0;
    ((MatchState *)gMatch)->unk2B = 1;
    ((MatchState *)gMatch)->unk3C = 0;
    Match_RefreshPlace();
    Announcer_CallSituation();
    if (Injury_FindInTeams() == 1 || Injury_FindOnField() == 1) {
        ((MatchStateTask *)self)->next = 3;
        MatchState_SetStep((s32 *)((u8 *)&((MatchStateTask *)self)->steps), 2);
    } else {
        MatchState_NextStep((u8 *)&((MatchStateTask *)self)->steps);
    }
    MatchCrew_RefillBench(((void *(*)(s32))MatchLoad_GetCrew)(((s32 (*)(void))MatchLoad_Get)()));
}
#pragma cplusplus reset

/* Creates the replay recorder of the match if there is none. */
void *MatchState_CreateReplay(void *arg0) {
    extern void *gReplay;
    extern void *Replay_Create(void *);
    if (gReplay == 0) {
        void *p = Memory_New(0x26C);
        if (p != 0) {
            p = Replay_Create(p);
        }
        gReplay = p;
        if (p != 0) {
            gReplay = Task_Start(p, arg0, -1);
        }
    }
    return gReplay;
}

/* Waits until the next batter is ready and moves on to the at-bat. */
void MatchState_PrepareAtBat(u8 *arg0) {
    extern u8 *gMatch;
    extern u8 AtBat_RunPreparation(void);
    extern void MatchState_SetStep(s32 *, s32);
    if (AtBat_RunPreparation() != 0) {
        ((MatchState *)gMatch)->phaseTimer = 0;
        if (((MatchState *)gMatch)->outs > 2) {
            ((MatchStateTask *)arg0)->next = 4;
            MatchState_SetStep((s32 *)((u8 *)&((MatchStateTask *)arg0)->steps), 2);
        } else {
            ((MatchStateTask *)arg0)->next = 2;
            MatchState_SetStep((s32 *)((u8 *)&((MatchStateTask *)arg0)->steps), 2);
        }
    }
}

void fn_1_2F24A0(void) {
}
extern s8 lbl_1_bss_11F4C;
void MatchState_UpdateAtBat(u8 *arg0);
void MatchState_EndAtBat(u8 *arg0);
void MatchState_CloseAtBatView(u8 *arg0);
void MatchState_WaitFieldView(u8 *arg0);
void MatchState_StartFieldPlay(u8 *arg0);
void MatchState_FadeInFieldPlay(u8 *arg0);
void MatchState_UpdateFieldPlay(u8 *arg0);
void MatchState_FadeOutFieldPlay(u8 *arg0);
void MatchState_EndFieldPlay(u8 *arg0);
void MatchState_HoldView(u8 *arg0);
void MatchState_PrepareNextAtBat(u8 *arg0);
void MatchState_WaitInningEnd(u8 *arg0);
void MatchState_EndHalfInning(u8 *arg0);
void fn_1_2F3550(void);
#pragma push
#pragma use_lmw_stmw on
#pragma pool_data on
#pragma dont_reuse_strings on
typedef struct Step_2F24A4 { V12D v; char *label; } Step_2F24A4;
Step_2F24A4 lbl_1_data_11FAD0[14] = {
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
};
V12D lbl_1_data_11FBB0 = { 0, -1, (s32)MatchState_UpdateAtBat };
V12D lbl_1_data_11FBBC = { 0, -1, (s32)MatchState_EndAtBat };
V12D lbl_1_data_11FBC8 = { 0, -1, (s32)MatchState_CloseAtBatView };
V12D lbl_1_data_11FBD4 = { 0, -1, (s32)MatchState_WaitFieldView };
V12D lbl_1_data_11FBE0 = { 0, -1, (s32)MatchState_StartFieldPlay };
V12D lbl_1_data_11FBEC = { 0, -1, (s32)MatchState_FadeInFieldPlay };
V12D lbl_1_data_11FBF8 = { 0, -1, (s32)MatchState_UpdateFieldPlay };
V12D lbl_1_data_11FC04 = { 0, -1, (s32)MatchState_FadeOutFieldPlay };
V12D lbl_1_data_11FC10 = { 0, -1, (s32)MatchState_EndFieldPlay };
V12D lbl_1_data_11FC1C = { 0, -1, (s32)MatchState_HoldView };
V12D lbl_1_data_11FC28 = { 0, -1, (s32)MatchState_PrepareNextAtBat };
V12D lbl_1_data_11FC34 = { 0, -1, (s32)MatchState_WaitInningEnd };
V12D lbl_1_data_11FC40 = { 0, -1, (s32)MatchState_EndHalfInning };
V12D lbl_1_data_11FC4C = { 0, -1, (s32)fn_1_2F3550 };
/* Runs the game itself: the at-bat, the ball in play and what comes after, step by step. */
void MatchState_RunPlay(u8 *arg0) {
    if (!lbl_1_bss_11F4C) {
        lbl_1_data_11FAD0[0].v = lbl_1_data_11FBB0;
        lbl_1_data_11FAD0[1].v = lbl_1_data_11FBBC;
        lbl_1_data_11FAD0[2].v = lbl_1_data_11FBC8;
        lbl_1_data_11FAD0[3].v = lbl_1_data_11FBD4;
        lbl_1_data_11FAD0[4].v = lbl_1_data_11FBE0;
        lbl_1_data_11FAD0[5].v = lbl_1_data_11FBEC;
        lbl_1_data_11FAD0[6].v = lbl_1_data_11FBF8;
        lbl_1_data_11FAD0[7].v = lbl_1_data_11FC04;
        lbl_1_data_11FAD0[8].v = lbl_1_data_11FC10;
        lbl_1_data_11FAD0[9].v = lbl_1_data_11FC1C;
        lbl_1_data_11FAD0[10].v = lbl_1_data_11FC28;
        lbl_1_data_11FAD0[11].v = lbl_1_data_11FC34;
        lbl_1_data_11FAD0[12].v = lbl_1_data_11FC40;
        lbl_1_data_11FAD0[13].v = lbl_1_data_11FC4C;
        lbl_1_bss_11F4C = 1;
    }
    MatchState_RunLevel((s32 *)((u8 *)&((MatchStateTask *)arg0)->steps), (s32)lbl_1_data_11FAD0, 14);
    if ((u32)((MatchState *)gMatch)->unk30 >= 0xFFFFFFFF) {
        ((MatchState *)gMatch)->unk30 = 0xFFFFFFFF;
    } else {
        *(u32 *)&((MatchState *)gMatch)->unk30 += 1;
    }
    if (MatchState_IsInnerOver(arg0 + 0x3a70, 14) != 0) {
        MatchState_SetStep((s32 *)(arg0 + 0x3a70), 0);
    }
}
#pragma pop
#define G gMatch
#define S3 ((s32 *)(self + 0x3A70))
#define ST(v) (*(s32 *)(self + 0x4C) = (v))
/* One frame of the at-bat: when the ball is hit, the batter is done or someone pauses, it goes to the next part. */
void MatchState_UpdateAtBat(u8 *self) {
    s32 Replay_IsSignFading(void *);
    s32 Replay_IsIdle(s32 arg0);
    u16 RecordWatch_CheckPlay(void *);
    extern u8 *gAtBat;
    if (((MatchState *)G)->menuTeam == 0) {
        if (Match_ShouldHandOver()) {
            if (Match_CheckInningEnd() == 3) {
                ST(0xC);
                MatchState_SetStep(S3, 0xD);
            } else {
                ST(0xB);
                MatchState_SetStep(S3, 0xD);
            }
            return;
        }
        ((void (*)(void))AtBat_Update)();
        if (((MatchState *)G)->isStepDone != 0) {
            ((MatchState *)G)->isStepDone = 0;
            ((MatchState *)G)->unk2B = 2;
            Match_RefreshPlace();
            lbl_1_bss_1E138[0] = 2;
            Fade_CoverWith(1, 0, 0, 0);
            MatchState_SetStep(S3, 2);
        } else if (((MatchState *)G)->atBatOver != 0) {
            if (((MatchState *)G)->lastResults[0] == 0x1F || ((MatchState *)G)->lastResults[0] == 0x20 || ((MatchState *)G)->lastResults[0] == 0x23) {
                if (((MatchState *)G)->runner[1].player != 0xFF && ((MatchState *)G)->runner[2].player != 0xFF && ((MatchState *)G)->runner[3].player != 0xFF) {
                    ((MatchState *)G)->hitter = ((MatchState *)G)->runner[3].player;
                    ((MatchTeam *)((MatchState *)G)->teams[0])->runs++;
                    if (!(u8)((s32 (*)(void))Match_IsOver)()) {
                        MatchState_SetLevelStep(S3, 0, 0xF);
                        ((MatchTeam *)((MatchState *)G)->teams[0])->runs--;
                        return;
                    }
                    ((MatchTeam *)((MatchState *)G)->teams[0])->runs--;
                }
                Bases_AdvanceForced();
            }
            MatchState_SetStep(S3, 1);
        }
    } else if (Replay_Get() != 0 && Replay_IsIdle((s32)Replay_Get()) != 0) {
        ((void (*)(void))AtBat_Update)();
    }
    if (Fade_IsRunning() == 0) {
        lbl_1_bss_1E138[0] = 0;
        if (((MatchState *)G)->cpuSubKind != 0) {
            ((void (*)(void))fn_1_2B8734)();
        } else {
            ((void (*)(void))Match_ReadPauseButton)();
        }
    }
    if (((MatchState *)G)->menuTeam != 0) {
        ((MatchState *)G)->pauseBlocked = 0;
        ST(6);
        MatchState_SetStep(S3, 0xD);
        return;
    }
    if (((MatchState *)G)->unk3B3 != 0 && Replay_Get() != 0 && ((s32 (*)())Replay_IsSignFading)(Replay_Get()) == 0 && ((s32 (*)(void *))Replay_IsRecordingDone)(Replay_Get()) != 0) {
        ST(0xA);
        MatchState_SetStep(S3, 0xD);
        return;
    }
    switch (Match_CheckInningEnd()) {
    case 1:
        if (RecordWatch_Get() != 0) {
            ((MatchState *)G)->unk90 = ((s32 (*)())RecordWatch_CheckPlay)(RecordWatch_Get());
            if (Match_IsSeasonMode() != 0 && ((MatchState *)G)->unk90 != 0 && ((s32 (*)())Season_AreMilestonesOff)() != 0) {
                ((MatchState *)G)->unk90 = 0;
            }
        }
        if (((MatchState *)G)->unk90 != 0) {
            MatchState_SetLevelStep(S3, 0, 0x10);
            return;
        }
        ((MatchStateTask *)self)->timer = 0x78;
        MatchState_SetStep(S3, 0xB);
        return;
    case 2:
        ST(5);
        MatchState_SetStep(S3, 0xD);
        break;
    case 3:
        if (RecordWatch_Get() != 0) {
            ((MatchState *)G)->unk90 = ((s32 (*)())RecordWatch_CheckPlay)(RecordWatch_Get());
            if (Match_IsSeasonMode() != 0 && ((MatchState *)G)->unk90 != 0 && ((s32 (*)())Season_AreMilestonesOff)() != 0) {
                ((MatchState *)G)->unk90 = 0;
            }
        }
        if (((MatchState *)G)->unk90 != 0) {
            MatchState_SetLevelStep(S3, 0, 0x10);
            return;
        }
        ST(0xC);
        MatchState_SetStep(S3, 0xD);
        return;
    }
    if (Injury_FindInTeams() == 1 && ((MatchState *)G)->unk2B != 2) {
        if (((BattingLine *)(u8 *)((MatchState *)G)->batter.batting)->injury == 1) {
            ((MatchState *)G)->subKind = 2;
            Match_FinishPlay();
            ST(3);
            MatchState_SetStep(S3, 0xD);
        } else if (((BattingLine *)(u8 *)((MatchState *)G)->batter.batting)->injury & 2) {
            ((MatchState *)G)->subKind = 1;
            ST(3);
            MatchState_SetStep(S3, 0xD);
        } else if (((BattingLine *)(u8 *)((MatchState *)G)->fielder[0].batting)->injury == 3 && ((AtBatState *)gAtBat)->state == 7) {
            ((MatchState *)G)->subKind = 3;
            ST(3);
            MatchState_SetStep(S3, 0xD);
        }
    }
    if (((MatchState *)G)->isDemo != 0) {
        if (MatchState_IsDemoOver(self) != 0) {
            ST(0xD);
            MatchState_SetStep(S3, 0xD);
        } else if (((MatchState *)G)->unk3D0 != 0) {
            (((MatchState *)G)->unk3D0)--;
        }
    }
}
#undef G
#undef S3
#undef ST

extern u16 RecordWatch_CheckPlay(void *);
/* Tells whether no replay is being recorded or shown. */
s32 Replay_IsIdle(s32 arg0) {
    return ((Replay *)arg0)->state == 0;
}

#pragma dont_inline on
/* Closes a finished at-bat without a ball in play: record, injury, replay or next batter. */
void MatchState_EndAtBat(u8 *arg0) {
    if (RecordWatch_Get() != 0) {
        ((MatchState *)gMatch)->unk90 = RecordWatch_CheckPlay(RecordWatch_Get());
        if (Match_IsSeasonMode() != 0 && ((MatchState *)gMatch)->unk90 != 0 && Season_AreMilestonesOff() != 0) {
            ((MatchState *)gMatch)->unk90 = 0;
        }
    }
    Match_FinishPlay();
    ((MatchState *)gMatch)->step = 0;
    if (((MatchState *)gMatch)->unk90 != 0) {
        MatchState_SetLevelStep((s32 *)((u8 *)&((MatchStateTask *)arg0)->steps), 0, 0x10);
        return;
    }
    if (Injury_FindOnField() == 1) {
        ((MatchStateTask *)arg0)->next = 3;
        MatchState_SetStep((s32 *)((u8 *)&((MatchStateTask *)arg0)->steps), 0xD);
        return;
    }
    if (Replay_Get() != 0) {
        Replay_StopRecording(Replay_Get());
        Replay_DecideToShow(Replay_Get());
    }
    if (((MatchState *)gMatch)->unk3B3 != 0) {
        ((MatchStateTask *)arg0)->next = 0xA;
        MatchState_SetStep((s32 *)((u8 *)&((MatchStateTask *)arg0)->steps), 0xD);
        return;
    }
    if (MatchState_WantsSpareScene(arg0) != 0) {
        MatchState_SetLevelStep((s32 *)((u8 *)&((MatchStateTask *)arg0)->steps), 0, 0xE);
        return;
    }
    MatchState_SetStep((s32 *)((u8 *)&((MatchStateTask *)arg0)->steps), 0);
}
#pragma dont_inline reset

/* The ball is hit: closes the view of the at-bat. */
void MatchState_CloseAtBatView(u8 *arg0)
{
    AtBat_CloseScene();
    ((MatchStateTask *)arg0)->timer = 0;
    MatchState_NextStep((u8 *)&((MatchStateTask *)arg0)->steps);
}

/* Waits a moment before the view of the field. */
void MatchState_WaitFieldView(u8 *arg0) {
    s32 n = ((MatchStateTask *)arg0)->timer;
    if (n <= 0) {
        ((MatchStateTask *)arg0)->timer = 0;
        MatchState_NextStep((u8 *)&((MatchStateTask *)arg0)->steps);
    } else {
        ((MatchStateTask *)arg0)->timer = n - 1;
    }
}

/* Creates the play in the field. */
void MatchState_StartFieldPlay(u8 *arg0)
{
    void PlayTask_LaunchPlay(void);
    extern u8 *gMatch;
    ((MatchState *)gMatch)->phase = 4;
    ((MatchState *)gMatch)->step = 0;
    PlayTask_LaunchPlay();
    Announcer_CallSituation();
    MatchState_NextStep((u8 *)&((MatchStateTask *)arg0)->steps);
}

/* Uncovers the view of the field and starts the play at once. */
void MatchState_FadeInFieldPlay(u8 *arg0) {
    s32 Fade_UncoverFrom(s32, s32, s32, s32);
    void MatchState_RunNextStep(s32 *);
    Fade_UncoverFrom(1, 0, 0, 0);
    MatchState_RunNextStep((s32 *)((u8 *)&((MatchStateTask *)arg0)->steps));
}

/* Waits until the play in the field ends, or until the inning or the match is over. */
void MatchState_UpdateFieldPlay(u8 *arg0) {
    extern u8 *gMatch;
    extern s32 Match_CheckInningEnd(void);
    if (((MatchState *)gMatch)->isStepDone != 0) {
        ((MatchState *)gMatch)->isStepDone = 0;
        MatchState_NextStep((u8 *)&((MatchStateTask *)arg0)->steps);
    }
    switch (Match_CheckInningEnd()) {
    case 1:
        ((MatchStateTask *)arg0)->timer = 0x3C;
        MatchState_SetStep((s32 *)((u8 *)&((MatchStateTask *)arg0)->steps), 0xB);
        break;
    case 2:
        ((MatchStateTask *)arg0)->next = 5;
        MatchState_SetStep((s32 *)((u8 *)&((MatchStateTask *)arg0)->steps), 0xD);
        break;
    case 3:
        ((MatchStateTask *)arg0)->next = 0xC;
        MatchState_SetStep((s32 *)((u8 *)&((MatchStateTask *)arg0)->steps), 0xD);
        return;
    }
    if (((MatchState *)gMatch)->isDemo != 0) {
        if (MatchState_IsDemoOver(arg0) != 0) {
            ((MatchStateTask *)arg0)->next = 0xD;
            MatchState_SetStep((s32 *)((u8 *)&((MatchStateTask *)arg0)->steps), 0xD);
        } else if (((MatchState *)gMatch)->unk3D0 != 0) {
            ((MatchState *)gMatch)->unk3D0 -= 1;
        }
    }
}

extern u8 Match_CheckOwnPartNext(void);
/* The play is over: checks records and the replay and covers the picture. */
void MatchState_FadeOutFieldPlay(u8 *arg0) {
    if (RecordWatch_Get() != 0) {
        ((MatchState *)gMatch)->unk90 = RecordWatch_CheckPlay(RecordWatch_Get());
        if (Match_IsSeasonMode() != 0 && ((MatchState *)gMatch)->unk90 != 0 && Season_AreMilestonesOff() != 0) {
            ((MatchState *)gMatch)->unk90 = 0;
        }
    }
    if (Replay_Get() != 0) {
        Replay_StopRecording(Replay_Get());
        if (((MatchState *)gMatch)->unk90 == 0 && Match_IsLifeMode() == 0) {
            if (Match_IsSuccessMode() != 0 || Match_IsSeasonMode() != 0) {
                if (Match_CheckOwnPartNext() == 0) {
                    Replay_DecideToShow(Replay_Get());
                }
            } else {
                Replay_DecideToShow(Replay_Get());
            }
        }
    }
    if (((MatchState *)gMatch)->unk3B3 == 0) {
        Fade_CoverWith(0xC, 0, 0, 0);
    }
    MatchState_NextStep((u8 *)&((MatchStateTask *)arg0)->steps);
}
/* Closes the view of the field and decides what comes next. */
void MatchState_EndFieldPlay(u8 *self) {
    s32 Replay_IsSignFading(void *);
    extern u8 *gAtBat;
    s32 ok = 1;
    if (((MatchState *)gMatch)->unk3B3 != 0) {
        if (((s32 (*)())Replay_IsSignFading)(Replay_Get())) {
            ok = 0;
        }
    } else if (Fade_IsRunning()) {
        ok = 0;
    }
    if (ok) {
        ((MatchState *)gMatch)->unk2B = 1;
        PlayTask_Close();
        ((MatchState *)gMatch)->unk3D7 = 1;
        ((AtBatState *)gAtBat)->step = 0;
        Match_RefreshPlace();
        Match_FinishPlay();
        if (((MatchState *)gMatch)->unk90 != 0) {
            MatchState_SetLevelStep((s32 *)((u8 *)&((MatchStateTask *)self)->steps), 0, 0x10);
            ((MatchState *)gMatch)->unk3B3 = 0;
        } else if (((MatchState *)gMatch)->unk3B3 != 0) {
            ((MatchStateTask *)self)->next = 10;
            MatchState_SetStep((s32 *)((u8 *)&((MatchStateTask *)self)->steps), 0xD);
        } else if (Match_ShouldHandOver()) {
            if (Match_CheckInningEnd() == 3) {
                ((MatchStateTask *)self)->next = 12;
                MatchState_SetStep((s32 *)((u8 *)&((MatchStateTask *)self)->steps), 0xD);
            } else {
                ((MatchStateTask *)self)->next = 11;
                MatchState_SetStep((s32 *)((u8 *)&((MatchStateTask *)self)->steps), 0xD);
            }
        } else {
            switch (Match_CheckInningEnd()) {
            case 0:
                if (MatchState_WantsSpareScene(self)) {
                    MatchState_SetLevelStep((s32 *)((u8 *)&((MatchStateTask *)self)->steps), 0, 0xE);
                } else {
                    MatchState_SetStep((s32 *)((u8 *)&((MatchStateTask *)self)->steps), 9);
                }
                break;
            case 1:
                ((MatchStateTask *)self)->timer = 0x3C;
                MatchState_SetStep((s32 *)((u8 *)&((MatchStateTask *)self)->steps), 0xB);
                break;
            case 2:
                ((MatchStateTask *)self)->next = 5;
                MatchState_SetStep((s32 *)((u8 *)&((MatchStateTask *)self)->steps), 0xD);
                break;
            case 3:
                ((MatchStateTask *)self)->next = 12;
                MatchState_SetStep((s32 *)((u8 *)&((MatchStateTask *)self)->steps), 0xD);
                break;
            }
            if (Injury_FindInTeams() == 1 || Injury_FindOnField() == 1) {
                ((MatchState *)gMatch)->unk2B = 2;
                ((MatchStateTask *)self)->next = 3;
                MatchState_SetStep((s32 *)((u8 *)&((MatchStateTask *)self)->steps), 0xD);
            }
        }
    }
}

/* Keeps the view of the match waiting while the at-bat is made ready. */
void MatchState_HoldView(u8 *arg0)
{
    lbl_1_bss_1E138[0] = 1;
    MatchState_NextStep((u8 *)&((MatchStateTask *)arg0)->steps);
}

/* Makes the at-bat ready again after a play in the field. */
void MatchState_PrepareNextAtBat(u8 *arg0) {
    extern u8 *gMatch;
    extern u8 AtBat_RunPreparation(void);
    extern s32 Match_CheckInningEnd(void);
    if (AtBat_RunPreparation() != 0) {
        if (((MatchState *)gMatch)->unk61 == 0) {
            ((MatchState *)gMatch)->unk61 = 2;
        }
        switch (Match_CheckInningEnd()) {
        case 0:
            MatchState_SetStep((s32 *)((u8 *)&((MatchStateTask *)arg0)->steps), 0);
            break;
        case 1:
            ((MatchStateTask *)arg0)->timer = 0x3C;
            MatchState_SetStep((s32 *)((u8 *)&((MatchStateTask *)arg0)->steps), 0xB);
            break;
        case 2:
            ((MatchStateTask *)arg0)->next = 5;
            MatchState_SetStep((s32 *)((u8 *)&((MatchStateTask *)arg0)->steps), 0xD);
            break;
        case 3:
            ((MatchStateTask *)arg0)->next = 0xC;
            MatchState_SetStep((s32 *)((u8 *)&((MatchStateTask *)arg0)->steps), 0xD);
            break;
        }
    }
}

/* Three outs: waits a moment and covers the picture. */
void MatchState_WaitInningEnd(u8 *arg0) {
    if (--((MatchStateTask *)arg0)->timer < 0) {
        if (Replay_Get() != 0) {
            Replay_StopRecording(Replay_Get());
            Replay_DecideToShow(Replay_Get());
        }
        if (((MatchState *)gMatch)->unk3B3 == 0) {
            Fade_CoverWith(0xc, 0, 0, 0);
        }
        MatchState_NextStep((u8 *)&((MatchStateTask *)arg0)->steps);
    }
}

/* Closes the views and asks for the change of sides. */
void MatchState_EndHalfInning(u8 *arg0) {
    s32 Replay_IsSignFading(void *);
    s32 ok = 1;
    if (((MatchState *)gMatch)->unk3B3 != 0) {
        if (Replay_IsSignFading(Replay_Get()) != 0) {
            ok = 0;
        }
    } else {
        if (Fade_IsRunning() != 0) {
            ok = 0;
        }
    }
    if (ok != 0) {
        AtBat_CloseScene();
        PlayTask_Close();
        if (((MatchState *)gMatch)->unk3B3 != 0) {
            ((MatchStateTask *)arg0)->next = 0xA;
            MatchState_SetStep((s32 *)((u8 *)&((MatchStateTask *)arg0)->steps), 0xD);
        } else {
            ((MatchStateTask *)arg0)->next = 4;
            MatchState_SetStep((s32 *)((u8 *)&((MatchStateTask *)arg0)->steps), 0xD);
        }
    }
}

void fn_1_2F3550(void) {
}

#pragma use_lmw_stmw on
#pragma pool_data on
void MatchState_StartSideChange(u8 *arg0);
void MatchState_OpenSideChangeScene(u8 *arg0);
void MatchState_WaitSideChangeScene(u8 *arg0);
void MatchState_SwapSides(u8 *arg0);
void MatchState_WaitSideChange(u8 *arg0);
void MatchState_EndSideChange(u8 *arg0);
void fn_1_2F3918(void);
#pragma push
#pragma use_lmw_stmw on
#pragma pool_data on
#pragma dont_reuse_strings on
typedef struct Step_2F3554 { V12D v; char *label; } Step_2F3554;
Step_2F3554 lbl_1_data_11FC78[7] = {
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
};
V12D lbl_1_data_11FCE8 = { 0, -1, (s32)MatchState_StartSideChange };
V12D lbl_1_data_11FCF4 = { 0, -1, (s32)MatchState_OpenSideChangeScene };
V12D lbl_1_data_11FD00 = { 0, -1, (s32)MatchState_WaitSideChangeScene };
V12D lbl_1_data_11FD0C = { 0, -1, (s32)MatchState_SwapSides };
V12D lbl_1_data_11FD18 = { 0, -1, (s32)MatchState_WaitSideChange };
V12D lbl_1_data_11FD24 = { 0, -1, (s32)MatchState_EndSideChange };
V12D lbl_1_data_11FD30 = { 0, -1, (s32)fn_1_2F3918 };
/* Runs the change of sides. */
void MatchState_RunSideChange(u8 *arg0) {
    if (!lbl_1_bss_11F4D) {
        lbl_1_data_11FC78[0].v = lbl_1_data_11FCE8;
        lbl_1_data_11FC78[1].v = lbl_1_data_11FCF4;
        lbl_1_data_11FC78[2].v = lbl_1_data_11FD00;
        lbl_1_data_11FC78[3].v = lbl_1_data_11FD0C;
        lbl_1_data_11FC78[4].v = lbl_1_data_11FD18;
        lbl_1_data_11FC78[5].v = lbl_1_data_11FD24;
        lbl_1_data_11FC78[6].v = lbl_1_data_11FD30;
        lbl_1_bss_11F4D = 1;
    }
    MatchState_RunLevel((s32 *)((u8 *)&((MatchStateTask *)arg0)->steps), (s32)lbl_1_data_11FC78, 7);
    if (MatchState_IsInnerOver(arg0 + 0x3a70, 7) != 0) {
        MatchState_SetStep((s32 *)(arg0 + 0x3a70), 0);
    }
}
#pragma pop
#pragma pool_data reset
#pragma use_lmw_stmw reset

/* Marks the start of the change of sides. */
void MatchState_StartSideChange(u8 *arg0) {
    ((MatchState *)gMatch)->unk3D7 = 1;
    if (((MatchState *)gMatch)->isReplay != 0) {
        ((MatchState *)gMatch)->phase = 0xF;
    }
    MatchState_NextStep((u8 *)&((MatchStateTask *)arg0)->steps);
}

/* Opens the scene between two half innings. */
void MatchState_OpenSideChangeScene(u8 *arg0) {
    ((MatchState *)gMatch)->phase = 5;
    Ballpark_StartSideChange(Stadium_Get());
    SideChangeScene_Open(arg0, 0);
    MatchState_NextStep((u8 *)&((MatchStateTask *)arg0)->steps);
}

extern void *MatchState_GetSideChangeScene(void);
extern void Ballpark_EndSideChange();
/* Waits until the scene between half innings ends. */
void MatchState_WaitSideChangeScene(u8 *arg0) {
    MatchState_GetSideChangeScene();
    if (FieldScene_IsOver() != 0) {
        SideChangeScene_Close();
        Stadium_Get();
        Ballpark_EndSideChange();
        ((MatchState *)gMatch)->phaseTimer = 0;
        ((MatchState *)gMatch)->step = 0;
        MatchState_NextStep((u8 *)&((MatchStateTask *)arg0)->steps);
    } else if (((MatchState *)gMatch)->isDemo != 0) {
        if (MatchState_IsDemoOver(arg0) != 0) {
            SideChangeScene_Close();
            Stadium_Get();
            Ballpark_EndSideChange();
            ((MatchStateTask *)arg0)->next = 0xD;
            MatchState_SetStep((s32 *)((u8 *)&((MatchStateTask *)arg0)->steps), 6);
        } else if (((MatchState *)gMatch)->unk3D0 != 0) {
            ((MatchState *)gMatch)->unk3D0 -= 1;
        }
    }
}

#pragma dont_inline reset

void* MatchState_GetSideChangeScene(void);
extern void* lbl_1_bss_EAF8[];
/* Gives the scene shown between two half innings. */
void* MatchState_GetSideChangeScene(void) { return lbl_1_bss_EAF8[0]; }

/* The team at bat takes the field and the other one goes to bat. */
void MatchState_SwapSides(u8 *arg0) {
    u8 SideChange_Update(void);
    if (SideChange_Update() != 0) {
        ((MatchStateTask *)arg0)->timer = 5;
        MatchState_NextStep(&((MatchStateTask *)arg0)->steps);
    }
}

u8 SideChange_Update(void);

/* Waits some frames after the change of sides. */
void MatchState_WaitSideChange(u8 *arg0) {
    s32 n = ((MatchStateTask *)arg0)->timer;
    if (n <= 0) {
        ((MatchStateTask *)arg0)->timer = 10;
        MatchState_NextStep((u8 *)&((MatchStateTask *)arg0)->steps);
    } else {
        ((MatchStateTask *)arg0)->timer = n - 1;
    }
}

/* Goes on with the match, or to the substitution that was asked for. */
void MatchState_EndSideChange(u8 *arg0) {
    s32 n = ((MatchStateTask *)arg0)->timer;
    if (n <= 0) {
        if (((MatchState *)gMatch)->phase == 0x10) {
            if (fn_1_2B87F4() != 0) {
                ((MatchState *)gMatch)->pauseBlocked = 0;
                ((MatchStateTask *)arg0)->next = 6;
                MatchState_SetStep((s32 *)((u8 *)&((MatchStateTask *)arg0)->steps), 6);
            } else {
                ((MatchStateTask *)arg0)->next = 7;
                MatchState_SetStep((s32 *)((u8 *)&((MatchStateTask *)arg0)->steps), 6);
            }
        } else {
            ((MatchStateTask *)arg0)->next = 1;
            MatchState_SetStep((s32 *)((u8 *)&((MatchStateTask *)arg0)->steps), 6);
        }
    } else {
        ((MatchStateTask *)arg0)->timer = n - 1;
    }
}

void fn_1_2F3918(void) {
}

extern s8 lbl_1_bss_11F4E;
#pragma use_lmw_stmw on
#pragma pool_data on
void MatchState_StartMatchEnd(u8 *arg0);
void MatchState_WaitMatchEndFade(u8 *arg0);
void MatchState_CloseMatchViews(u8 *arg0);
void MatchState_OpenMatchEndScene(u8 *arg0);
void MatchState_WaitMatchEndScene(u8 *arg0);
void fn_1_2F3D70(void);
#pragma push
#pragma use_lmw_stmw on
#pragma pool_data on
#pragma dont_reuse_strings on
typedef struct Step_2F391C { V12D v; char *label; } Step_2F391C;
Step_2F391C lbl_1_data_11FD58[7] = {
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
};
V12D lbl_1_data_11FDC8 = { 0, -1, (s32)MatchState_StartMatchEnd };
V12D lbl_1_data_11FDD4 = { 0, -1, (s32)MatchState_WaitMatchEndFade };
V12D lbl_1_data_11FDE0 = { 0, -1, (s32)MatchState_CloseMatchViews };
V12D lbl_1_data_11FDEC = { 0, -1, (s32)MatchState_OpenMatchEndScene };
V12D lbl_1_data_11FDF8 = { 0, -1, (s32)MatchState_WaitMatchEndScene };
V12D lbl_1_data_11FE04 = { 0, 36, 0 };
V12D lbl_1_data_11FE10 = { 0, -1, (s32)fn_1_2F3D70 };
/* Runs what happens after the last out. */
void MatchState_RunMatchEnd(u8 *arg0) {
    if (!lbl_1_bss_11F4E) {
        lbl_1_data_11FD58[0].v = lbl_1_data_11FDC8;
        lbl_1_data_11FD58[1].v = lbl_1_data_11FDD4;
        lbl_1_data_11FD58[2].v = lbl_1_data_11FDE0;
        lbl_1_data_11FD58[3].v = lbl_1_data_11FDEC;
        lbl_1_data_11FD58[4].v = lbl_1_data_11FDF8;
        lbl_1_data_11FD58[5].v = lbl_1_data_11FE04;
        lbl_1_data_11FD58[6].v = lbl_1_data_11FE10;
        lbl_1_bss_11F4E = 1;
    }
    MatchState_RunLevel((s32 *)((u8 *)&((MatchStateTask *)arg0)->steps), (s32)lbl_1_data_11FD58, 7);
    if (MatchState_IsInnerOver(arg0 + 0x3a70, 7) != 0) {
        MatchState_SetStep((s32 *)(arg0 + 0x3a70), 0);
    }
}
#pragma pop
#pragma pool_data reset
#pragma use_lmw_stmw reset

/* The match is over: sound of the end and covers the picture. */
void MatchState_StartMatchEnd(u8 *arg0) {
    extern u8 *gMatch;
    extern const f32 lbl_1_rodata_25EE8[];
    Sound_PlayEffect(Engine_GetSound(), 0x20D5);
    ((MatchState *)gMatch)->unk3D7 = 1;
    ((MatchStateTask *)arg0)->timer = 0x3C;
    ((MatchState *)gMatch)->matchOver = 1;
    if (Fade_GetOpacity() != (*(const f32 *)lbl_1_rodata_25EE8)) {
        Fade_CoverWith(0xc, 0, 0, 0);
    }
    MatchState_NextStep((u8 *)&((MatchStateTask *)arg0)->steps);
}

/* Waits until the picture is covered and stops the recording. */
void MatchState_WaitMatchEndFade(u8 *arg0) {
    if (Fade_IsRunning() == 0) {
        lbl_1_bss_1E138[0] = 1;
        if (Replay_Get() != 0) {
            Replay_StopRecording(Replay_Get());
        }
        MatchState_NextStep((u8 *)&((MatchStateTask *)arg0)->steps);
    }
}

/* Closes the view of the last play and has the announcers say that the match is over. */
void MatchState_CloseMatchViews(u8 *arg0) {
    if (((MatchState *)gMatch)->unk2B == 1) {
        AtBat_CloseScene();
        Match_SetEndPlace();
    } else {
        PlayTask_Close();
    }
    if (CommentaryTask_Get() != 0) {
        CommentaryTask_CallMatchOver(CommentaryTask_Get());
        if (((MatchState *)gMatch)->winner == 0) {
            CommentaryTask_CallClosing(CommentaryTask_Get());
        }
    }
    if (Announcer_Get() != 0) {
        Announcer_CallMatchEnd(Announcer_Get());
    }
    ((MatchStateTask *)arg0)->timer = 5;
    MatchState_NextStep((u8 *)&((MatchStateTask *)arg0)->steps);
}

/* Opens the scene of the end of the match: the winners celebrate. */
void MatchState_OpenMatchEndScene(u8 *arg0) {
    s32 n = ((MatchStateTask *)arg0)->timer;
    if (n <= 0) {
        ((MatchState *)gMatch)->phase = 6;
        MatchEndScene_New(arg0, 0);
        MatchState_NextStep((u8 *)&((MatchStateTask *)arg0)->steps);
    } else {
        ((MatchStateTask *)arg0)->timer = n - 1;
    }
}
#pragma dont_inline reset

void* MatchState_GetMatchEndScene(void);
/* Waits until the scene of the end of the match is over. */
void MatchState_WaitMatchEndScene(u8 *arg0) {
    MatchState_GetMatchEndScene();
    if (FieldScene_IsOver() != 0) {
        MatchEndScene_Delete();
        MatchState_NextStep((u8 *)&((MatchStateTask *)arg0)->steps);
    }
}

extern void* gMatchEndScene[];
/* Gives the scene of the end of the match. */
void* MatchState_GetMatchEndScene(void) { return gMatchEndScene[0]; }

/* After the last scene: shows the best plays, or the result, or closes the match. */
void MatchState_ChooseAfterMatch(void *self) {
    u8 *arg0 = self;
    if (Injury_HasPending() != 0) {
        Injury_MarkAllPending();
    }
    Injury_ResolvePending();
    arg0[0x67] = 1;
    if (Replay_Get() != 0 && Replay_HasHighlights(Replay_Get()) != 0) {
        MatchState_SetLevelStep((s32 *)(arg0 + 0x3A70), 0, 0xC);
    } else if (Match_IsSuccessMode() == 0
               && ((MatchTeam *)(s32)((MatchState *)gMatch)->teams[0])->runs
                      != ((MatchTeam *)(s32)((MatchState *)gMatch)->teams[1])->runs) {
        MatchState_SetLevelStep((s32 *)(arg0 + 0x3A70), 0, 0xD);
    } else {
        MatchState_FinishMatch(arg0);
        MatchState_NextStep(arg0 + 0x3A70);
    }
}

/* Tells whether plays were kept to show them after the match. */
s32 Replay_HasHighlights(void *arg0) {
    s32 v = ((Replay *)arg0)->unk164;
    return v > 1;
}

void fn_1_2F3D70(void) {
}
extern s8 lbl_1_bss_11F4F;
void MatchState_StartInjury(u8 *arg0);
void MatchState_FadeOutInjury(u8 *arg0);
void MatchState_WaitInjuryFade(u8 *arg0);
void MatchState_OpenInjuryScene(u8 *arg0);
void MatchState_StartInjuryPlay(u8 *arg0);
void MatchState_WaitInjuryScene(u8 *arg0);
void MatchState_CloseInjuryScene(u8 *arg0);
void MatchState_EndInjury(u8 *arg0);
void fn_1_2F4264(void);
#pragma push
#pragma use_lmw_stmw on
#pragma pool_data on
#pragma dont_reuse_strings on
typedef struct Step_2F3D74 { V12D v; char *label; } Step_2F3D74;
Step_2F3D74 lbl_1_data_11FE40[9] = {
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
};
V12D lbl_1_data_11FED0 = { 0, -1, (s32)MatchState_StartInjury };
V12D lbl_1_data_11FEDC = { 0, -1, (s32)MatchState_FadeOutInjury };
V12D lbl_1_data_11FEE8 = { 0, -1, (s32)MatchState_WaitInjuryFade };
V12D lbl_1_data_11FEF4 = { 0, -1, (s32)MatchState_OpenInjuryScene };
V12D lbl_1_data_11FF00 = { 0, -1, (s32)MatchState_StartInjuryPlay };
V12D lbl_1_data_11FF0C = { 0, -1, (s32)MatchState_WaitInjuryScene };
V12D lbl_1_data_11FF18 = { 0, -1, (s32)MatchState_CloseInjuryScene };
V12D lbl_1_data_11FF24 = { 0, -1, (s32)MatchState_EndInjury };
V12D lbl_1_data_11FF30 = { 0, -1, (s32)fn_1_2F4264 };
/* Runs the scene of an injured player. */
void MatchState_RunInjury(u8 *arg0) {
    if (!lbl_1_bss_11F4F) {
        lbl_1_data_11FE40[0].v = lbl_1_data_11FED0;
        lbl_1_data_11FE40[1].v = lbl_1_data_11FEDC;
        lbl_1_data_11FE40[2].v = lbl_1_data_11FEE8;
        lbl_1_data_11FE40[3].v = lbl_1_data_11FEF4;
        lbl_1_data_11FE40[4].v = lbl_1_data_11FF00;
        lbl_1_data_11FE40[5].v = lbl_1_data_11FF0C;
        lbl_1_data_11FE40[6].v = lbl_1_data_11FF18;
        lbl_1_data_11FE40[7].v = lbl_1_data_11FF24;
        lbl_1_data_11FE40[8].v = lbl_1_data_11FF30;
        lbl_1_bss_11F4F = 1;
    }
    MatchState_RunLevel((s32 *)((u8 *)&((MatchStateTask *)arg0)->steps), (s32)lbl_1_data_11FE40, 9);
    if (MatchState_IsInnerOver(arg0 + 0x3a70, 9) != 0) {
        MatchState_SetStep((s32 *)(arg0 + 0x3a70), 0);
    }
}
#pragma pop

/* Clears the mark that tells whether the injury was seen. */
void MatchState_StartInjury(u8 *arg0) {
    extern u8 *gMatch;
    extern void MatchState_NextStep(void *);
    ((MatchState *)gMatch)->stepDone = 0;
    MatchState_NextStep((u8 *)&((MatchStateTask *)arg0)->steps);
}

/* Covers the picture before the scene of the injury. */
void MatchState_FadeOutInjury(u8 *arg0) {
    extern void MatchState_NextStep(void *);
    Fade_CoverWith(0xc, 0, 0, 0);
    MatchState_NextStep((u8 *)&((MatchStateTask *)arg0)->steps);
}

/* Waits until the picture is covered. */
void MatchState_WaitInjuryFade(u8 *arg0) {
    if (Fade_IsRunning() == 0) {
        MatchState_NextStep((u8 *)&((MatchStateTask *)arg0)->steps);
    }
}

/* Closes the views of the match and opens the scene of the injury. */
void MatchState_OpenInjuryScene(u8 *arg0) {
    extern u8 *gMatch;
    extern void InjuryScene_Open(void *, s32);
    AtBat_CloseScene();
    PlayTask_Close();
    ((MatchState *)gMatch)->isStepDone = 0;
    Match_RefreshPlace();
    lbl_1_bss_1E138[0] = 1;
    InjuryScene_Open(arg0, 0);
    MatchState_NextStep((u8 *)&((MatchStateTask *)arg0)->steps);
}

/* When the scene is running, puts the injured player in the field. */
void MatchState_StartInjuryPlay(u8 *arg0) {
    extern void PlayTask_LaunchInjury(void);
    extern s32 FieldScene_GetState(void *);
    extern void *MatchState_GetInjuryScene(void);
    if (FieldScene_GetState(MatchState_GetInjuryScene()) == 5) {
        PlayTask_LaunchInjury();
        MatchState_NextStep((u8 *)&((MatchStateTask *)arg0)->steps);
    }
}

#pragma dont_inline on
/* Tells in which state a scene of the match is. */
s32 FieldScene_GetState(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x38);
}
#pragma dont_inline reset

void* MatchState_GetInjuryScene(void);
extern void* gInjuryScene[];
#pragma dont_inline on
/* Gives the scene of the injury. */
void* MatchState_GetInjuryScene(void) { return gInjuryScene[0]; }
#pragma dont_inline reset

/* Waits until the scene of the injury ends. */
void MatchState_WaitInjuryScene(u8 *arg0) {
    if (FieldScene_IsOver(MatchState_GetInjuryScene()) != 0) {
        lbl_1_bss_1E138[0] = 1;
        MatchState_NextStep((u8 *)&((MatchStateTask *)arg0)->steps);
    }
}

/* Closes the scene of the injury. */
void MatchState_CloseInjuryScene(u8 *arg0) {
    extern u8 *gMatch;
    extern u8 *gAtBat;
    extern void InjuryScene_Close(void);
    ((MatchState *)gMatch)->unk2B = 1;
    PlayTask_Close();
    InjuryScene_Close();
    ((MatchState *)gMatch)->unk3D7 = 1;
    ((AtBatState *)gAtBat)->step = 0;
    ((MatchState *)gMatch)->stepDone = 1;
    MatchState_NextStep((u8 *)&((MatchStateTask *)arg0)->steps);
}

/* Asks for the change of the injured player, or goes on with the match. */
void MatchState_EndInjury(u8 *arg0) {
    extern u8 *gMatch;
    extern u8 *gAtBat;
    if (((MatchState *)gMatch)->stepDone == 1) {
        ((MatchState *)gMatch)->outfieldFormation = 0;
        ((MatchState *)gMatch)->infieldFormation = 0;
        ((AtBatState *)gAtBat)->powerSwing = 0;
        if (Injury_FindOnField() == 1) {
            ((MatchState *)gMatch)->menuTeam = 0;
            if (((AtBatState *)gAtBat)->state != 0) {
                ((AtBatState *)gAtBat)->state = 7;
            }
            if (fn_1_2B87F4() != 0) {
                ((MatchState *)gMatch)->pauseBlocked = 0;
                ((MatchStateTask *)arg0)->next = 6;
                MatchState_SetStep((s32 *)((u8 *)&((MatchStateTask *)arg0)->steps), 8);
            } else {
                ((MatchStateTask *)arg0)->next = 7;
                MatchState_SetStep((s32 *)((u8 *)&((MatchStateTask *)arg0)->steps), 8);
            }
        } else {
            ((MatchState *)gMatch)->menuTeam = 0;
            if (((AtBatState *)gAtBat)->state != 0 && ((AtBatState *)gAtBat)->state != 0x1A && ((AtBatState *)gAtBat)->state != 0x25) {
                ((AtBatState *)gAtBat)->state = 7;
            }
            ((MatchStateTask *)arg0)->next = 1;
            MatchState_SetStep((s32 *)((u8 *)&((MatchStateTask *)arg0)->steps), 8);
        }
    }
}

void fn_1_2F4264(void) {
}
extern s8 lbl_1_bss_11F50;
void MatchState_OpenPauseMenu(u8 *arg0);
void MatchState_UpdatePause(u8 *arg0);
void MatchState_ClosePause(u8 *arg0);
void MatchState_FadeOutPause(u8 *arg0);
void MatchState_WaitPauseFade(u8 *arg0);
void MatchState_ClosePauseViews(u8 *arg0);
void MatchState_ChoosePauseExit(u8 *arg0);
void MatchState_LeavePauseToScreen(u8 *arg0);
void MatchState_WaitPauseScreen(u8 *arg0);
void MatchState_RequestPauseFiles(u8 *arg0);
void MatchState_WaitPauseFiles(u8 *arg0);
void MatchState_WaitPauseModeFiles(void **arg0);
void MatchState_WaitPausePanels(u8 *arg0);
void MatchState_CreatePauseCutIns(u8 *arg0);
void MatchState_WaitPauseCutIns(u8 *arg0);
void MatchState_RequestPauseExtraFiles(u8 *arg0);
void MatchState_WaitPauseExtraFiles(u8 *arg0);
void MatchState_ReturnFromPause(u8 *arg0);
void MatchState_StartForcedChange(u8 *arg0);
void MatchState_WaitSubstitutionCall(u8 *arg0);
void MatchState_ApplyMachineChange(u8 *arg0);
void MatchState_OpenPlayerChangeScene(u8 *arg0);
void MatchState_WaitPlayerChangeScene(u8 *arg0);
void MatchState_ClosePlayerChangeScene(u8 *arg0);
void MatchState_QuitMatch(u8 *arg0);
void fn_1_2F55D4(void);
#pragma push
#pragma use_lmw_stmw on
#pragma pool_data on
#pragma dont_reuse_strings on
typedef struct Step_2F4268 { V12D v; char *label; } Step_2F4268;
Step_2F4268 lbl_1_data_11FFA8[26] = {
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
};
V12D lbl_1_data_120148 = { 0, -1, (s32)MatchState_OpenPauseMenu };
V12D lbl_1_data_120154 = { 0, -1, (s32)MatchState_UpdatePause };
V12D lbl_1_data_120160 = { 0, -1, (s32)MatchState_ClosePause };
V12D lbl_1_data_12016C = { 0, -1, (s32)MatchState_FadeOutPause };
V12D lbl_1_data_120178 = { 0, -1, (s32)MatchState_WaitPauseFade };
V12D lbl_1_data_120184 = { 0, -1, (s32)MatchState_ClosePauseViews };
V12D lbl_1_data_120190 = { 0, -1, (s32)MatchState_ChoosePauseExit };
V12D lbl_1_data_12019C = { 0, -1, (s32)MatchState_LeavePauseToScreen };
V12D lbl_1_data_1201A8 = { 0, -1, (s32)MatchState_WaitPauseScreen };
V12D lbl_1_data_1201B4 = { 0, -1, (s32)MatchState_RequestPauseFiles };
V12D lbl_1_data_1201C0 = { 0, -1, (s32)MatchState_WaitPauseFiles };
V12D lbl_1_data_1201CC = { 0, -1, (s32)MatchState_WaitPauseModeFiles };
V12D lbl_1_data_1201D8 = { 0, -1, (s32)MatchState_WaitPausePanels };
V12D lbl_1_data_1201E4 = { 0, -1, (s32)MatchState_CreatePauseCutIns };
V12D lbl_1_data_1201F0 = { 0, -1, (s32)MatchState_WaitPauseCutIns };
V12D lbl_1_data_1201FC = { 0, -1, (s32)MatchState_RequestPauseExtraFiles };
V12D lbl_1_data_120208 = { 0, -1, (s32)MatchState_WaitPauseExtraFiles };
V12D lbl_1_data_120214 = { 0, -1, (s32)MatchState_ReturnFromPause };
V12D lbl_1_data_120220 = { 0, -1, (s32)MatchState_StartForcedChange };
V12D lbl_1_data_12022C = { 0, -1, (s32)MatchState_WaitSubstitutionCall };
V12D lbl_1_data_120238 = { 0, -1, (s32)MatchState_ApplyMachineChange };
V12D lbl_1_data_120244 = { 0, -1, (s32)MatchState_OpenPlayerChangeScene };
V12D lbl_1_data_120250 = { 0, -1, (s32)MatchState_WaitPlayerChangeScene };
V12D lbl_1_data_12025C = { 0, -1, (s32)MatchState_ClosePlayerChangeScene };
V12D lbl_1_data_120268 = { 0, -1, (s32)MatchState_QuitMatch };
V12D lbl_1_data_120274 = { 0, -1, (s32)fn_1_2F55D4 };
/* Runs the pause: menu, change of players, screens outside the field and the way back. */
void MatchState_RunPause(u8 *arg0) {
    if (!lbl_1_bss_11F50) {
        lbl_1_data_11FFA8[0].v = lbl_1_data_120148;
        lbl_1_data_11FFA8[1].v = lbl_1_data_120154;
        lbl_1_data_11FFA8[2].v = lbl_1_data_120160;
        lbl_1_data_11FFA8[3].v = lbl_1_data_12016C;
        lbl_1_data_11FFA8[4].v = lbl_1_data_120178;
        lbl_1_data_11FFA8[5].v = lbl_1_data_120184;
        lbl_1_data_11FFA8[6].v = lbl_1_data_120190;
        lbl_1_data_11FFA8[7].v = lbl_1_data_12019C;
        lbl_1_data_11FFA8[8].v = lbl_1_data_1201A8;
        lbl_1_data_11FFA8[9].v = lbl_1_data_1201B4;
        lbl_1_data_11FFA8[10].v = lbl_1_data_1201C0;
        lbl_1_data_11FFA8[11].v = lbl_1_data_1201CC;
        lbl_1_data_11FFA8[12].v = lbl_1_data_1201D8;
        lbl_1_data_11FFA8[13].v = lbl_1_data_1201E4;
        lbl_1_data_11FFA8[14].v = lbl_1_data_1201F0;
        lbl_1_data_11FFA8[15].v = lbl_1_data_1201FC;
        lbl_1_data_11FFA8[16].v = lbl_1_data_120208;
        lbl_1_data_11FFA8[17].v = lbl_1_data_120214;
        lbl_1_data_11FFA8[18].v = lbl_1_data_120220;
        lbl_1_data_11FFA8[19].v = lbl_1_data_12022C;
        lbl_1_data_11FFA8[20].v = lbl_1_data_120238;
        lbl_1_data_11FFA8[21].v = lbl_1_data_120244;
        lbl_1_data_11FFA8[22].v = lbl_1_data_120250;
        lbl_1_data_11FFA8[23].v = lbl_1_data_12025C;
        lbl_1_data_11FFA8[24].v = lbl_1_data_120268;
        lbl_1_data_11FFA8[25].v = lbl_1_data_120274;
        lbl_1_bss_11F50 = 1;
    }
    MatchState_RunLevel((s32 *)((u8 *)&((MatchStateTask *)arg0)->steps), (s32)lbl_1_data_11FFA8, 26);
    if (MatchState_IsInnerOver(arg0 + 0x3a70, 26) != 0) {
        MatchState_SetStep((s32 *)(arg0 + 0x3a70), 0);
    }
}
#pragma pop

/* Opens the pause menu, or goes straight to the changes the machine or an injury asked for. */
void MatchState_OpenPauseMenu(u8 *arg0) {
    ((MatchState *)gMatch)->unk25 = 0;
    if (((MatchState *)gMatch)->menuTeam == 3) {
        MatchState_SetStep((s32 *)((u8 *)&((MatchStateTask *)arg0)->steps), 3);
    } else if (((MatchState *)gMatch)->cpuSubKind == 0) {
        *(void **)&((MatchStateTask *)arg0)->pauseMenu = PauseMenu_New(arg0, Engine_GetRootNode());
        MatchState_NextStep((u8 *)&((MatchStateTask *)arg0)->steps);
    } else {
        MatchState_SetStep((s32 *)((u8 *)&((MatchStateTask *)arg0)->steps), 0x13);
    }
}
#pragma cplusplus on
extern "C" void Input_IsDeletePressed(void *);
extern "C" void Input_IsMinusPressed(void *);
extern "C" u32 Input_GetControllerType(s32);
class V2F4750 { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual s32 v14(s32); virtual s32 v18(s32); };
/* Lets a switch hitter change the side he bats from before the pitch. */
extern "C" void MatchState_UpdatePause(u8 *self) {
    V2F4750 *x;
    s32 done;

    if (((MatchState *)gMatch)->pauseBlocked != 0) {
        return;
    }
    if (((MatchState *)gMatch)->menuTeam == 0) {
        ((void (*)(void))Match_ResumeFromPause)();
        ((MatchStateTask *)self)->timer = 10;
        MatchState_SetStep((s32 *)((u8 *)&((MatchStateTask *)self)->steps), 2);
    } else if (((MatchState *)gMatch)->pauseChoice != 0) {
        MatchState_SetStep((s32 *)((u8 *)&((MatchStateTask *)self)->steps), 3);
        return;
    }
    if (((s32 (*)(void))fn_1_74FF0C)() != 0) {
        if (((s32 (*)(s32))Input_GetControllerType)(0) == 3) {
            if (((s32 (*)(s32))Input_IsMinusPressed)(0) != 0) {
                ((MatchState *)gMatch)->unk25 ^= 1;
            }
        } else if (((s32 (*)(s32))Input_IsDeletePressed)(0) != 0) {
            ((MatchState *)gMatch)->unk25 ^= 1;
        }
    }
    if ((u8)Player_GetBattingSide((void *)((MatchState *)gMatch)->batter.who) != 2) {
        return;
    }
    if (((MatchState *)gMatch)->cpuSubKind != 0) {
        return;
    }
    done = 0;
    if (((GameState *)gGameState)->controllers[((s32 (*)(void))Match_GetBattingPlayer)()] == 0) {
        x = (V2F4750 *)((void *(*)(void *, s32))PadManager_GetRemote)(Engine_GetPad(), ((s32 (*)(void))Match_GetBattingPlayer)());
        if (((MatchState *)gMatch)->cpuBats == 0 && ((MatchState *)gMatch)->leftBatter == 0 && x->v14(8) != 0) {
            ((MatchState *)gMatch)->leftBatter = 1;
            done = 1;
        } else if (((MatchState *)gMatch)->cpuBats == 0 && ((MatchState *)gMatch)->leftBatter != 0 && x->v14(9) != 0) {
            ((MatchState *)gMatch)->leftBatter = 0;
            done = 1;
        }
    } else if (((GameState *)gGameState)->controllers[((s32 (*)(void))Match_GetBattingPlayer)()] == 1) {
        x = (V2F4750 *)((void *(*)(void *, s32))PadManager_GetRemote)(Engine_GetPad(), ((s32 (*)(void))Match_GetBattingPlayer)());
        if (((MatchState *)gMatch)->cpuBats == 0 && x->v18(9) != 0) {
            if (((MatchState *)gMatch)->leftBatter != 0) {
                ((MatchState *)gMatch)->leftBatter = 0;
            } else {
                ((MatchState *)gMatch)->leftBatter = 1;
            }
            done = 1;
        }
    } else {
        if (((MatchState *)gMatch)->cpuBats == 0 && ((MatchState *)gMatch)->leftBatter == 0 && (*(u32 *)((u8 *)((void *(*)(s32))Input_GetPad)(((s32 (*)(void))Match_GetBattingPlayer)()) + 0x14) & 4) != 0) {
            ((MatchState *)gMatch)->leftBatter = 1;
            done = 1;
        } else if (((MatchState *)gMatch)->cpuBats == 0 && ((MatchState *)gMatch)->leftBatter != 0 && (*(u32 *)((u8 *)((void *(*)(s32))Input_GetPad)(((s32 (*)(void))Match_GetBattingPlayer)()) + 0x14) & 8) != 0) {
            ((MatchState *)gMatch)->leftBatter = 0;
            done = 1;
        }
    }
    if (done != 0) {
        if (AtBatScene_Get() != 0) {
            ((void (*)(void *))AtBatScene_HideBuntMark)(AtBatScene_Get());
            ((void (*)(void *))AtBatScene_SwitchBatterSide)(AtBatScene_Get());
        }
    }
}
#pragma cplusplus reset

extern void PauseMenu_Close(void *arg0);
/* Closes the pause after some frames and goes back to the at-bat. */
void MatchState_ClosePause(u8 *arg0) {
    s32 n = ((MatchStateTask *)arg0)->timer;
    if (n <= 0) {
        ((MatchStateTask *)arg0)->next = 2;
        MatchState_SetStep((s32 *)((u8 *)&((MatchStateTask *)arg0)->steps), 0x19);
    } else {
        ((MatchStateTask *)arg0)->timer = n - 1;
    }
}

/* Covers the picture to leave the pause menu. */
void MatchState_FadeOutPause(u8 *arg0) {
    extern void MatchState_NextStep(void *);
    Fade_CoverWith(0xc, 0, 0, 0);
    MatchState_NextStep((u8 *)&((MatchStateTask *)arg0)->steps);
}

/* With the picture covered, goes to the replay that was chosen or prepares a screen. */
void MatchState_WaitPauseFade(u8 *arg0) {
    if (Fade_IsRunning() == 0) {
        if (((MatchState *)gMatch)->pauseChoice == 3 || ((MatchState *)gMatch)->pauseChoice == 4) {
            PauseMenu_Close(((void *)((MatchStateTask *)arg0)->pauseMenu));
            ((MatchStateTask *)arg0)->next = 9;
            MatchState_SetStep((s32 *)((u8 *)&((MatchStateTask *)arg0)->steps), 0x19);
        } else {
            ((MatchState *)gMatch)->phase = 9;
            ((MatchState *)gMatch)->step = 0;
            lbl_1_bss_1E138[0] = 1;
            ((MatchStateTask *)arg0)->timer = 1;
            MatchState_NextStep((u8 *)&((MatchStateTask *)arg0)->steps);
        }
    }
}

/* Tells the pause menu to close. */
void PauseMenu_Close(void *arg0) {
    ((PauseMenu *)arg0)->unk40 = 1;
}

/* Closes the views of the match to leave the field. */
void MatchState_ClosePauseViews(u8 *arg0) {
    extern s32 Ballpark_Show(void *, s32);
    s32 v = ((MatchStateTask *)arg0)->timer;
    if (v >= 0) {
        AtBat_CloseScene();
        PlayTask_Close();
        Ballpark_Show(Stadium_Get(), 0);
        MatchState_NextStep((u8 *)&((MatchStateTask *)arg0)->steps);
    } else {
        ((MatchStateTask *)arg0)->timer = v - 1;
    }
}

#pragma dont_inline on
/* Leaves the match if the player quit; otherwise goes to the chosen screen. */
void MatchState_ChoosePauseExit(u8 *arg0) {
    if (((MatchState *)gMatch)->pauseChoice == 2 && ((MatchStateTask *)arg0)->pauseKind == 0) {
        PauseMenu_Close(((void *)((MatchStateTask *)arg0)->pauseMenu));
        MatchState_SetStep((s32 *)((u8 *)&((MatchStateTask *)arg0)->steps), 0x18);
    } else {
        ((MatchStateTask *)arg0)->timer = 0xF;
        MatchState_NextStep((u8 *)&((MatchStateTask *)arg0)->steps);
    }
}

#pragma cplusplus on
extern "C" s32 fn_1_2F4DDC(u8 *);
/* Lets go of files and pictures and opens the screen outside the field (line-up, pitchers, settings). */
extern "C" void MatchState_LeavePauseToScreen(u8 *arg0) {
    s32 n = ((MatchStateTask *)arg0)->timer;
    u8 *v;
    void *p;
    if (n >= 0) {
        if (((MatchStateTask *)arg0)->extraFilesAsked != 0) {
            FileLoader_ReleaseList(Engine_GetFiles(), ((s32)((MatchStateTask *)arg0)->extraFileList));
            ((MatchStateTask *)arg0)->extraFilesAsked = 0;
        }
        if (MatchState_GetCutIns() != 0) {
            p = MatchState_GetCutIns();
            if (p != 0) {
                Task_Kill(p);
            }
        }
        if (Match_IsSeasonMode() != 0 || Match_IsLeagueMode() != 0 || Match_IsSuccessMode() != 0 || Match_IsLifeMode() != 0) {
            MatchLoad_Get();
            v = MatchLoad_GetHudFiles();
            FileLoader_ReleaseList(Engine_GetFiles(), (s32)v);
            v = ((VObj2F4F00 *)arg0)->v20();
            if (v != 0) {
                FileLoader_ReleaseList(Engine_GetFiles(), (s32)v);
            }
        }
        if ((u8 *)((MatchStateTask *)arg0)->pauseMenu != 0) {
            fn_1_2F4DDC(((u8 *)((MatchStateTask *)arg0)->pauseMenu));
            if (Match_IsSuccessMode() != 0 && SuccessMatch_GetOccasion() != 3) {
                Sound_FadeOutMusic(Engine_GetSound(), 0x408);
            }
            PauseMenu_Close(((void *)((MatchStateTask *)arg0)->pauseMenu));
        }
        if (((MatchState *)gMatch)->menuTeam == 3) {
            Scene_RequestChange(Scene_GetManager(), 0x14);
            Match_PrepareMenuData();
        }
        if (((MatchStateTask *)arg0)->pauseKind != 0) {
            Match_OpenChangeScreen();
        }
        MatchState_NextStep((u8 *)&((MatchStateTask *)arg0)->steps);
    } else {
        ((MatchStateTask *)arg0)->timer = n - 1;
    }
}
#pragma cplusplus reset

#pragma dont_inline reset

extern s32 Fade_StartCover(void);
extern void Fade_SetFrames();
extern s32 Fade_SetSeconds(f32);
extern const f32 lbl_1_rodata_25EE8[];
s32 fn_1_2F4DDC(u8 *arg0) {
    return *(s32 *)(arg0 + 0x474);
}

/* Waits until the match is on screen again. */
void MatchState_WaitPauseScreen(u8 *arg0) {
    extern void *Scene_GetManager(void);
    extern s32 Match_IsSeasonMode(void);
    extern s32 Match_IsLeagueMode(void);
    extern s32 Match_IsSuccessMode(void);
    extern s32 Match_IsLifeMode(void);
    extern s32 Fade_StartCover(void);
    extern void Fade_SetFrames();
    extern s32 Fade_SetSeconds(f32);
    extern s32 Fade_SetOpacity(f32);
    extern const f32 lbl_1_rodata_25EE8[];
    extern void MatchState_NextStep(void *);
    extern s32 Scene_IsMatchBack();
    Scene_GetManager();
    if (Scene_IsMatchBack() != 0) {
        Fade_StartCover();
        Fade_SetFrames(1);
        Fade_SetSeconds((*(const f32 *)lbl_1_rodata_25EE8));
        Fade_SetOpacity((*(const f32 *)lbl_1_rodata_25EE8));
        if (Match_IsSeasonMode() == 0 && Match_IsLeagueMode() == 0 && Match_IsSuccessMode() == 0) {
            Match_IsLifeMode();
        }
        MatchState_NextStep((u8 *)&((MatchStateTask *)arg0)->steps);
    }
}

#pragma dont_inline on
/* Tells whether the scene manager has come back from a screen to the match. */
s32 Scene_IsMatchBack(u8 *arg0) {
    return *(u8 *)(arg0 + 0x444);
}

/* Asks again for the files of the match after a screen. */
void MatchState_RequestPauseFiles(u8 *arg0) {
    extern s32 Match_IsSeasonMode(void);
    extern s32 Match_IsLeagueMode(void);
    extern s32 Match_IsSuccessMode(void);
    extern s32 Match_IsLifeMode(void);
    extern void FileLoader_RequestList(void *, intptr_t);
    extern void MatchState_NextStep(void *);
    u8 *v;
    Match_KeepOnlyHudFiles();
    if (Match_IsSeasonMode() != 0 || Match_IsLeagueMode() != 0 || Match_IsSuccessMode() != 0 || Match_IsLifeMode() != 0) {
        MatchLoad_Get();
        v = MatchLoad_GetHudFiles();
        FileLoader_RequestList(Engine_GetFiles(), (s32)v);
    }
    MatchState_NextStep((u8 *)&((MatchStateTask *)arg0)->steps);
}

#pragma cplusplus on
struct C2F4F00 { virtual void c(); virtual void d(); virtual void e(); virtual void f(); virtual void h(); virtual void i(); virtual u8 *g(); };
/* Waits for those files and asks for the ones of the mode. */
extern "C" void MatchState_WaitPauseFiles(u8 *arg0) {
    extern s32 Match_IsSeasonMode(void);
    extern s32 Match_IsLeagueMode(void);
    extern s32 Match_IsSuccessMode(void);
    extern s32 Match_IsLifeMode(void);
    extern void FileLoader_RequestList(void *, intptr_t);
    extern void MatchState_NextStep(void *);
    u8 *v;
    ((s32 (*)(void))MatchLoad_Get)();
    v = MatchLoad_GetHudFiles();
    if (!(Match_IsSeasonMode() != 0 || Match_IsLeagueMode() != 0 || Match_IsSuccessMode() != 0 || Match_IsLifeMode() != 0)) {
        if (FileLoader_IsLoaded(Engine_GetFiles(), FILE_env_game_mlb) == 0) return;
    } else if (FileLoader_AreLoaded(Engine_GetFiles(), (void *)v) == 0) return;
    {
        {
            v = ((C2F4F00 *)arg0)->g();
            if (v != 0) {
                FileLoader_RequestList(Engine_GetFiles(), (s32)v);
            }
            MatchState_NextStep((u8 *)&((MatchStateTask *)arg0)->steps);
        }
    }
}
#pragma cplusplus reset

#pragma dont_inline reset

extern void *MatchState_GetCutIns(void);
#pragma cplusplus on
inline s32 V2F4FCC_call20(void *o) { return ((V2F4FCC *)o)->v20(); }
#pragma cplusplus reset
/* Waits for the files of the mode and asks for the panels. */
void MatchState_WaitPauseModeFiles(void **arg0) {
    extern void MatchState_NextStep(void *);
    s32 p = V2F4FCC_call20(arg0);
    if (p == 0 || FileLoader_AreLoaded(Engine_GetFiles(), (void *)p) != 0) {
        Match_RequestHudFiles();
        MatchState_NextStep((u8 *)&((MatchStateTask *)arg0)->steps);
    }
}

/* Waits until the files of the panels are loaded. */
void MatchState_WaitPausePanels(u8 *arg0) {
    extern void *Scene_GetManager(void);
    extern s32 Scene_AreFilesLoaded(void);
    extern void MatchState_NextStep(void *);
    Scene_GetManager();
    if (Scene_AreFilesLoaded() != 0) {
        MatchState_NextStep((u8 *)&((MatchStateTask *)arg0)->steps);
    }
}

/* Creates the cut-in pictures again. */
void MatchState_CreatePauseCutIns(u8 *arg0) {
    extern void *Text_GetLanguage(void);
    extern void CutIn_New(void *, s32);
    extern void MatchState_NextStep(void *);
    if (*(s8 *)Text_GetLanguage() == 0) {
        CutIn_New(arg0, 0);
    } else {
        CutIn_New(arg0, 1);
    }
    MatchState_NextStep((u8 *)&((MatchStateTask *)arg0)->steps);
}

#pragma dont_inline on
/* Waits until the cut-in pictures are ready. */
void MatchState_WaitPauseCutIns(u8 *arg0) {
    extern s32 CutIn_IsLoaded(void *);
    extern void MatchState_NextStep(void *);
    if (MatchState_GetCutIns() != 0 && CutIn_IsLoaded(MatchState_GetCutIns()) != 0) {
        MatchState_NextStep((u8 *)&((MatchStateTask *)arg0)->steps);
    }
}

extern void PauseMenu_Close(void *);
/* Asks again for the second list of files. */
void MatchState_RequestPauseExtraFiles(u8 *arg0) {
    if (((MatchStateTask *)arg0)->extraFilesAsked == 0) {
        FileLoader_RequestList(Engine_GetFiles(), ((s32)((MatchStateTask *)arg0)->extraFileList));
        ((MatchStateTask *)arg0)->extraFilesAsked = 1;
        MatchState_NextStep((u8 *)&((MatchStateTask *)arg0)->steps);
    } else {
        MatchState_SetStep((s32 *)((u8 *)&((MatchStateTask *)arg0)->steps), 0x11);
    }
}

/* Waits until the second list of files is back. */
void MatchState_WaitPauseExtraFiles(u8 *arg0)
{
    if (FileLoader_AreLoaded(Engine_GetFiles(), (void *)((s32)((MatchStateTask *)arg0)->extraFileList)) != 0) {
        MatchState_NextStep((u8 *)&((MatchStateTask *)arg0)->steps);
    }
}

/* Goes back to the match and applies the changes; if a player was changed, first shows who comes in. */
void MatchState_ReturnFromPause(u8 *arg0) {
    extern u8 *gMatch;
    extern s8 *Match_GetChangeState(void);
    extern s32 Ballpark_Show(void *, s32);
    extern void MatchState_SetStep(s32 *, s32);
    u8 *q = (u8 *)Match_GetChangeState();
    s32 found = 0;
    if (q != 0) {
        if (*(s32 *)(q + 0xA8) != 0) {
            found = 1;
        }
        if (q[0xA5] != 0) {
            found = 1;
        }
        if (q[0xB1] & 1) {
            found = 1;
            ((MatchState *)gMatch)->unk9A = 0;
        }
        if (q[0xB1] & 2) {
            found = 1;
        }
        if (q[0xB1] & 4) {
            found = 1;
        }
        if (q[0xB1] & 8) {
            found = 1;
        }
        if (found != 0) {
            MatchState_SetStep((s32 *)((u8 *)&((MatchStateTask *)arg0)->steps), 0x14);
            return;
        }
    }
    {
        u8 b = ((MatchState *)gMatch)->batter.player;
        u8 a = ((MatchState *)gMatch)->leftBatter;
        Match_RefreshFielders();
        if (((MatchState *)gMatch)->batter.player == b) {
            ((MatchState *)gMatch)->leftBatter = a;
        }
    }
    LineupChange_Resolve(((MatchStateTask *)arg0)->lineupChange);
    MatchState_ResetForReturn(arg0);
    Ballpark_Show(Stadium_Get(), 1);
    ((MatchStateTask *)arg0)->next = 1;
    MatchState_SetStep((s32 *)((u8 *)&((MatchStateTask *)arg0)->steps), 0x19);
}

/* Prepares the change of an injured player. */
void MatchState_StartForcedChange(u8 *arg0)
{
    if (Fade_IsRunning() == 0) {
        ((MatchState *)gMatch)->phase = 0x10;
        ((MatchState *)gMatch)->step = 0;
        lbl_1_bss_1E138[0] = 1;
        ((MatchStateTask *)arg0)->timer = 1;
        ((MatchStateTask *)arg0)->pauseMenu = 0;
        MatchState_SetStep((s32 *)((u8 *)&((MatchStateTask *)arg0)->steps), 5);
    }
}

/* Waits for the call of a change made by the machine and covers the picture. */
void MatchState_WaitSubstitutionCall(u8 *arg0)
{
    extern s8 *gGameState;
    if ((u16)((GameState *)gGameState)->pauseTimer == 0) {
        Fade_CoverWith(0xc, 0, 0, 0);
        MatchState_NextStep((u8 *)&((MatchStateTask *)arg0)->steps);
    } else {
        *(u16 *)&((GameState *)gGameState)->pauseTimer -= 1;
    }
}

/* Makes the change the machine decided. */
void MatchState_ApplyMachineChange(u8 *arg0)
{
    extern u8 *gMatch;
    extern void CpuSub_ApplyChanges(void);
    if (Fade_IsRunning() == 0) {
        if (((MatchState *)gMatch)->cpuSubKind != 0) {
            CpuSub_ApplyChanges();
        }
        AtBat_CloseScene();
        PlayTask_Close();
        MatchState_NextStep((u8 *)&((MatchStateTask *)arg0)->steps);
    }
}

/* Opens the scene in which the new player comes in. */
void MatchState_OpenPlayerChangeScene(u8 *arg0) {
    extern s32 Match_IsSuccessMode(void);
    extern s32 SuccessMatch_GetOccasion(void);
    extern void MatchCrew_RefillBench(void *);
    extern void PlayerChangeScene_Open(void *, s32);
    if (Match_IsSuccessMode() != 0) {
        switch (SuccessMatch_GetOccasion()) {
        case 1:
            Sound_PlayMusic(Engine_GetSound(), 0x3C3C, 0);
            break;
        case 2:
            Sound_PlayMusic(Engine_GetSound(), 0x3C3D, 0);
            break;
        case 3:
            Sound_PlayMusic(Engine_GetSound(), 0x3C3E, 0);
            break;
        default:
            Sound_PlayMusic(Engine_GetSound(), 0x3C3C, 0);
            break;
        }
    }
    MatchCrew_RefillBench(MatchLoad_GetCrew((void *)MatchLoad_Get()));
    PlayerChangeScene_Open(arg0, 0);
    MatchState_NextStep((u8 *)&((MatchStateTask *)arg0)->steps);
}

#pragma dont_inline reset
void *MatchState_GetPlayerChangeScene(void);
/* Waits until the new player has come in. */
void MatchState_WaitPlayerChangeScene(u8 *arg0) {
    MatchState_GetPlayerChangeScene();
    if (FieldScene_IsOver() != 0) {
        MatchState_NextStep((u8 *)&((MatchStateTask *)arg0)->steps);
    }
}

void* MatchState_GetPlayerChangeScene(void);
extern void* lbl_1_bss_EB00[];
/* Gives the scene in which a new player comes in. */
void* MatchState_GetPlayerChangeScene(void) { return lbl_1_bss_EB00[0]; }

/* Closes that scene and goes back to the match with the changes done. */
void MatchState_ClosePlayerChangeScene(u8 *arg0) {
    extern void PlayerChangeScene_Close(void *);
    extern s32 Ballpark_Show(void *, s32);
    extern void MatchState_SetStep(s32 *, s32);
    PlayerChangeScene_Close(arg0);
    lbl_1_bss_1E138[0] = 0;
    LineupChange_Resolve(((MatchStateTask *)arg0)->lineupChange);
    MatchState_ResetForReturn(arg0);
    Ballpark_Show(Stadium_Get(), 1);
    ((MatchStateTask *)arg0)->next = 1;
    MatchState_SetStep((s32 *)(&((MatchStateTask *)arg0)->steps), 0x19);
}

/* The player leaves the match from the pause menu. */
void MatchState_QuitMatch(u8 *arg0) {
    extern void MatchState_SetPhase(void *, s32);
    extern void MatchState_SetStep(s32 *, s32);
    MatchState_SetPhase(arg0, 4);
    MatchState_SetStep((s32 *)((u8 *)&((MatchStateTask *)arg0)->steps), 0x19);
}

void fn_1_2F55D4(void)
{
}

#pragma use_lmw_stmw on
#pragma pool_data on
void MatchState_CloseViewsForReplay(u8 *arg0);
void MatchState_StartReplay(char *arg0);
void MatchState_WaitReplay(char *arg0);
void MatchState_EndReplay(u8 *self);
void fn_1_2F5970(void);
#pragma push
#pragma use_lmw_stmw on
#pragma pool_data on
#pragma dont_reuse_strings on
typedef struct Step_2F55D8 { V12D v; char *label; } Step_2F55D8;
Step_2F55D8 lbl_1_data_120298[5] = {
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
};
V12D lbl_1_data_1202E8 = { 0, -1, (s32)MatchState_CloseViewsForReplay };
V12D lbl_1_data_1202F4 = { 0, -1, (s32)MatchState_StartReplay };
V12D lbl_1_data_120300 = { 0, -1, (s32)MatchState_WaitReplay };
V12D lbl_1_data_12030C = { 0, -1, (s32)MatchState_EndReplay };
V12D lbl_1_data_120318 = { 0, -1, (s32)fn_1_2F5970 };
/* Runs a replay, chosen by the game or from the pause menu. */
void MatchState_RunReplay(u8 *arg0) {
    if (!lbl_1_bss_11F51) {
        lbl_1_data_120298[0].v = lbl_1_data_1202E8;
        lbl_1_data_120298[1].v = lbl_1_data_1202F4;
        lbl_1_data_120298[2].v = lbl_1_data_120300;
        lbl_1_data_120298[3].v = lbl_1_data_12030C;
        lbl_1_data_120298[4].v = lbl_1_data_120318;
        lbl_1_bss_11F51 = 1;
    }
    MatchState_RunLevel((s32 *)((u8 *)&((MatchStateTask *)arg0)->steps), (s32)lbl_1_data_120298, 5);
    if (MatchState_IsInnerOver(arg0 + 0x3a70, 5) != 0) {
        MatchState_SetStep((s32 *)(arg0 + 0x3a70), 0);
    }
}
#pragma pop
#pragma pool_data reset
#pragma use_lmw_stmw reset

/* Closes the views of the match before a replay. */
void MatchState_CloseViewsForReplay(u8 *arg0)
{
    AtBat_CloseScene();
    PlayTask_Close();
    ((MatchStateTask *)arg0)->timer = 3;
    MatchState_NextStep((u8 *)&((MatchStateTask *)arg0)->steps);
}

/* Starts the replay with its music. */
void MatchState_StartReplay(char *arg0) {
    extern void Replay_Play(void *, s32);
    s32 v = ((MatchStateTask *)arg0)->timer;
    if (v <= 0) {
        if (Replay_Get() != 0) {
            if (((MatchStateTask *)arg0)->next == 10) {
                Replay_Play(Replay_Get(), 1);
            } else {
                Replay_Play(Replay_Get(), 0);
            }
            Sound_PlayMusic(Engine_GetSound(), 0x3C07, 0);
        }
        MatchState_NextStep((char *)&((MatchStateTask *)arg0)->steps);
    } else {
        ((MatchStateTask *)arg0)->timer = v - 1;
    }
}

/* Waits until the replay ends. */
void MatchState_WaitReplay(char *arg0) {
    extern s32 Replay_IsIdle(s32);
    if (Replay_IsIdle((s32)Replay_Get()) != 0) {
        Sound_FadeOutMusic(Engine_GetSound(), 0x407);
        ((MatchStateTask *)arg0)->timer = 0xF;
        MatchState_NextStep((char *)&((MatchStateTask *)arg0)->steps);
    }
}
/* After the replay goes back to the pause, to the change of sides or to the match. */
void MatchState_EndReplay(u8 *self) {
    extern u8 *gAtBat;
    s32 Replay_GetReason(char *arg0);
    if (((MatchStateTask *)self)->timer <= 0) {
        if (((MatchState *)gMatch)->pauseChoice != 3 && ((MatchState *)gMatch)->pauseChoice != 4) {
            if (((s32 (*)(void))Match_CheckInningEnd)() == 1) {
                ((MatchStateTask *)self)->next = 4;
                MatchState_SetStep((s32 *)((u8 *)&((MatchStateTask *)self)->steps), 4);
            } else {
                if (((s32 (*)(void *))Replay_GetReason)(Replay_Get()) == 1) {
                    ((AtBatState *)*(u8 **)&gAtBat)->state = 7;
                }
                ((MatchStateTask *)self)->next = 1;
                {
                    ((void (*)(void *, u32, u32, void *))Ballpark_SetTimeOfDay)(Stadium_Get(), (((GameState *)gGameState)->rules >> 19) & 3, (u8)((GameState *)gGameState)->night, gMatch);
                }
                ((void (*)(void *, s32))Ballpark_UpdateScoreboard)(Stadium_Get(), 0);
                MatchState_SetStep((s32 *)((u8 *)&((MatchStateTask *)self)->steps), 4);
            }
        } else {
            ((MatchState *)gMatch)->menuTeam = ((MatchState *)gMatch)->pauseChoice - 2;
            ((MatchState *)gMatch)->pauseChoice = 0;
            ((AtBatState *)*(u8 **)&gAtBat)->state = 7;
            ((MatchStateTask *)self)->next = 1;
            {
                ((void (*)(void *, u32, u32, void *))Ballpark_SetTimeOfDay)(Stadium_Get(), (((GameState *)gGameState)->rules >> 19) & 3, (u8)((GameState *)gGameState)->night, gMatch);
            }
            ((void (*)(void *, s32))Ballpark_UpdateScoreboard)(Stadium_Get(), 0);
            MatchState_SetStep((s32 *)((u8 *)&((MatchStateTask *)self)->steps), 4);
        }
    } else {
        ((MatchStateTask *)self)->timer -= 1;
    }
}

/* Tells why a play deserves its replay. */
s32 Replay_GetReason(char *arg0) {
    return ((Replay *)arg0)->reason;
}

extern s8 lbl_1_bss_11F52;
#pragma use_lmw_stmw on
#pragma pool_data on
void fn_1_2F5970(void) {
}

void MatchState_FadeOutInningEnd(u8 *arg0);
void MatchState_EndInningForHandOver(u8 *arg0);
void MatchState_FadeOutHandOver(u8 *arg0);
void MatchState_WaitHandOverFade(u8 *arg0);
void MatchState_WaitHandOver(u8 *arg0);
void MatchState_CloseViewsForHandOver(u8 *arg0);
void fn_1_2F5F0C(void);
#pragma push
#pragma use_lmw_stmw on
#pragma pool_data on
#pragma dont_reuse_strings on
typedef struct Step_2F5974 { V12D v; char *label; } Step_2F5974;
Step_2F5974 lbl_1_data_120340[7] = {
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
};
V12D lbl_1_data_1203B0 = { 0, -1, (s32)MatchState_FadeOutInningEnd };
V12D lbl_1_data_1203BC = { 0, -1, (s32)MatchState_EndInningForHandOver };
V12D lbl_1_data_1203C8 = { 0, -1, (s32)MatchState_FadeOutHandOver };
V12D lbl_1_data_1203D4 = { 0, -1, (s32)MatchState_WaitHandOverFade };
V12D lbl_1_data_1203E0 = { 0, -1, (s32)MatchState_WaitHandOver };
V12D lbl_1_data_1203EC = { 0, -1, (s32)MatchState_CloseViewsForHandOver };
V12D lbl_1_data_1203F8 = { 0, -1, (s32)fn_1_2F5F0C };
/* Closes the field when the user's part ends and quick play goes on. */
void MatchState_RunHandOver(u8 *arg0) {
    if (!lbl_1_bss_11F52) {
        lbl_1_data_120340[0].v = lbl_1_data_1203B0;
        lbl_1_data_120340[1].v = lbl_1_data_1203BC;
        lbl_1_data_120340[2].v = lbl_1_data_1203C8;
        lbl_1_data_120340[3].v = lbl_1_data_1203D4;
        lbl_1_data_120340[4].v = lbl_1_data_1203E0;
        lbl_1_data_120340[5].v = lbl_1_data_1203EC;
        lbl_1_data_120340[6].v = lbl_1_data_1203F8;
        lbl_1_bss_11F52 = 1;
    }
    MatchState_RunLevel((s32 *)((u8 *)&((MatchStateTask *)arg0)->steps), (s32)lbl_1_data_120340, 7);
    if (MatchState_IsInnerOver(arg0 + 0x3a70, 7) != 0) {
        MatchState_SetStep((s32 *)(arg0 + 0x3a70), 0);
    }
}
#pragma pop

/* The half inning ended: looks for injuries and covers the picture. */
void MatchState_FadeOutInningEnd(u8 *arg0) {
    extern u8 *gMatch;
    extern u8 *gAtBat;
    u8 *p;
    if (Injury_FindInTeams() == 1) {
        p = gMatch;
        if (((MatchState *)p)->unk2B != 2) {
            u8 flags = ((BattingLine *)(u8 *)((MatchState *)p)->batter.batting)->injury;
            if (flags == 1) {
                ((MatchState *)p)->subKind = 2;
                Match_FinishPlay();
                ((MatchStateTask *)arg0)->next = 3;
                MatchState_SetStep((s32 *)((u8 *)&((MatchStateTask *)arg0)->steps), 6);
                return;
            }
            if (flags & 2) {
                ((MatchState *)p)->subKind = 1;
                ((MatchStateTask *)arg0)->next = 3;
                MatchState_SetStep((s32 *)((u8 *)&((MatchStateTask *)arg0)->steps), 6);
                return;
            }
            if (((BattingLine *)(u8 *)((MatchState *)p)->fielder[0].batting)->injury == 3 && ((AtBatState *)gAtBat)->state == 7) {
                ((MatchState *)p)->subKind = 3;
                ((MatchStateTask *)arg0)->next = 3;
                MatchState_SetStep((s32 *)((u8 *)&((MatchStateTask *)arg0)->steps), 6);
                return;
            }
            if (Injury_FindInTeams() == 1 || Injury_FindOnField() == 1) {
                ((MatchStateTask *)arg0)->next = 3;
                MatchState_SetStep((s32 *)((u8 *)&((MatchStateTask *)arg0)->steps), 6);
                return;
            }
        }
    }
    Fade_CoverWith(0xC, 0, 0, 0);
    MatchState_NextStep((u8 *)&((MatchStateTask *)arg0)->steps);
}

#pragma pool_data reset
#pragma use_lmw_stmw reset

extern s32 Fade_IsRunning(void);
/* Closes the half inning so that quick play starts with the next one. */
void MatchState_EndInningForHandOver(u8 *arg0) {
    if (Fade_IsRunning() == 0) {
        Match_EndBatterTurn();
        QuickPlay_EndHalfInning();
        AtBat_ResetPitcherSide();
        if (((MatchState *)gMatch)->inning == 1 && ((((MatchState *)gMatch)->bottom == 0 && ((MatchState *)gMatch)->unk9C == 0) || (((MatchState *)gMatch)->bottom != 0 && ((MatchState *)gMatch)->unk9D == 0))) {
            AtBat_SetUpStartingPitcher();
            AtBat_RegisterPitcher();
        } else if (((MatchState *)gMatch)->inning >= 2) {
            Decision_CheckStarterWin();
            ((MatchTeam *)(s32)((MatchState *)gMatch)->teams[0])->newPitcher = 0;
        }
        ((MatchState *)gMatch)->phase = 0xD;
        AtBat_ClearPitchList();
        MatchState_SetStep((s32 *)((u8 *)&((MatchStateTask *)arg0)->steps), 3);
    }
}

/* Hand over in the middle of an inning: looks for injuries and covers the picture. */
void MatchState_FadeOutHandOver(u8 *arg0) {
    extern u8 *gMatch;
    extern u8 *gAtBat;
    u8 *p;
    if (Injury_FindInTeams() == 1) {
        p = gMatch;
        if (((MatchState *)p)->unk2B != 2) {
            u8 flags = ((BattingLine *)(u8 *)((MatchState *)p)->batter.batting)->injury;
            if (flags == 1) {
                ((MatchState *)p)->subKind = 2;
                Match_FinishPlay();
                ((MatchStateTask *)arg0)->next = 3;
                MatchState_SetStep((s32 *)((u8 *)&((MatchStateTask *)arg0)->steps), 6);
                return;
            }
            if (flags & 2) {
                ((MatchState *)p)->subKind = 1;
                ((MatchStateTask *)arg0)->next = 3;
                MatchState_SetStep((s32 *)((u8 *)&((MatchStateTask *)arg0)->steps), 6);
                return;
            }
            if (((BattingLine *)(u8 *)((MatchState *)p)->fielder[0].batting)->injury == 3 && ((AtBatState *)gAtBat)->state == 7) {
                ((MatchState *)p)->subKind = 3;
                ((MatchStateTask *)arg0)->next = 3;
                MatchState_SetStep((s32 *)((u8 *)&((MatchStateTask *)arg0)->steps), 6);
                return;
            }
            if (Injury_FindInTeams() == 1 || Injury_FindOnField() == 1) {
                ((MatchStateTask *)arg0)->next = 3;
                MatchState_SetStep((s32 *)((u8 *)&((MatchStateTask *)arg0)->steps), 6);
                return;
            }
        }
    }
    Fade_CoverWith(0xC, 0, 0, 0);
    ((MatchState *)gMatch)->phase = 0xD;
    AtBat_ClearPitchList();
    MatchState_NextStep((u8 *)&((MatchStateTask *)arg0)->steps);
}

/* With the picture covered, stops the comments. */
void MatchState_WaitHandOverFade(u8 *arg0)
{
    if (Fade_IsRunning() == 0) {
        if (CommentaryTask_Get() != 0) {
            CommentaryTask_StopSpeech(CommentaryTask_Get());
        }
        Sound_PlayEffect(Engine_GetSound(), 0x413);
        if (CommentaryTask_Get() != 0) {
            CommentaryTask_AskReset(CommentaryTask_Get());
        }
        ((MatchState *)gMatch)->inningOver = 0;
        ((MatchStateTask *)arg0)->timer = 1;
        ((MatchState *)gMatch)->phase = 0xD;
        MatchState_NextStep((u8 *)&((MatchStateTask *)arg0)->steps);
    }
}

/* Waits some frames. */
void MatchState_WaitHandOver(u8 *arg0)
{
    s32 n = ((MatchStateTask *)arg0)->timer;
    if (n <= 0) {
        MatchState_NextStep((u8 *)&((MatchStateTask *)arg0)->steps);
    } else {
        ((MatchStateTask *)arg0)->timer = n - 1;
    }
}

/* Closes the views of the match. */
void MatchState_CloseViewsForHandOver(u8 *arg0)
{
    AtBat_CloseScene();
    PlayTask_Close();
    MatchState_NextStep((u8 *)&((MatchStateTask *)arg0)->steps);
}

void fn_1_2F5F0C(void) {
}

extern s8 lbl_1_bss_11F53;
s32 MatchState_IsInnerOver(void *, s32);
#pragma use_lmw_stmw on
void MatchState_FadeOutDemo(u8 *arg0);
void MatchState_CloseDemoViews(u8 *arg0);
void MatchState_FinishDemo(u8 *arg0);
void fn_1_2F60EC(void);
#pragma push
#pragma use_lmw_stmw on
#pragma pool_data on
#pragma dont_reuse_strings on
typedef struct Step_2F5F10 { V12D v; char *label; } Step_2F5F10;
Step_2F5F10 lbl_1_data_120418[4] = {
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
};
V12D lbl_1_data_120458 = { 0, -1, (s32)MatchState_FadeOutDemo };
V12D lbl_1_data_120464 = { 0, -1, (s32)MatchState_CloseDemoViews };
V12D lbl_1_data_120470 = { 0, -1, (s32)MatchState_FinishDemo };
V12D lbl_1_data_12047C = { 0, -1, (s32)fn_1_2F60EC };
/* Closes the demo match. */
void MatchState_RunDemoEnd(u8 *arg0) {
    if (!lbl_1_bss_11F53) {
        lbl_1_data_120418[0].v = lbl_1_data_120458;
        lbl_1_data_120418[1].v = lbl_1_data_120464;
        lbl_1_data_120418[2].v = lbl_1_data_120470;
        lbl_1_data_120418[3].v = lbl_1_data_12047C;
        lbl_1_bss_11F53 = 1;
    }
    MatchState_RunLevel((s32 *)((u8 *)&((MatchStateTask *)arg0)->steps), (s32)lbl_1_data_120418, 4);
    if (MatchState_IsInnerOver(arg0 + 0x3a70, 4) != 0) {
        MatchState_SetStep((s32 *)(arg0 + 0x3a70), 0);
    }
}
#pragma pop
#pragma use_lmw_stmw reset

/* Covers the picture of the demo. */
void MatchState_FadeOutDemo(u8 *arg0) {
    extern void MatchState_NextStep(void *);
    Fade_CoverWith(0xc, 0, 0, 0);
    MatchState_NextStep((u8 *)&((MatchStateTask *)arg0)->steps);
}

/* Closes the views of the demo. */
void MatchState_CloseDemoViews(u8 *arg0) {
    if (Fade_IsRunning() == 0) {
        lbl_1_bss_1E138[0] = 1;
        PlayTask_Close();
        AtBat_CloseScene();
        ((MatchStateTask *)arg0)->timer = 1;
        MatchState_NextStep((u8 *)&((MatchStateTask *)arg0)->steps);
    }
}

/* Marks the demo as finished. */
void MatchState_FinishDemo(u8 *arg0) {
    s32 n = ((MatchStateTask *)arg0)->timer;
    if (n <= 0) {
        MatchState_SetPhase(arg0, 3);
        MatchState_NextStep((u8 *)&((MatchStateTask *)arg0)->steps);
    } else {
        ((MatchStateTask *)arg0)->timer = n - 1;
    }
}

void fn_1_2F60EC(void) {
}

#pragma use_lmw_stmw on
void MatchState_RequestHighlights(u8 *arg0);
void MatchState_StartHighlights(u8 *arg0);
void MatchState_WaitHighlights(void *self);
void fn_1_2F63B0(void);
#pragma push
#pragma use_lmw_stmw on
#pragma pool_data on
#pragma dont_reuse_strings on
typedef struct Step_2F60F0 { V12D v; char *label; } Step_2F60F0;
Step_2F60F0 lbl_1_data_120498[4] = {
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
};
V12D lbl_1_data_1204D8 = { 0, -1, (s32)MatchState_RequestHighlights };
V12D lbl_1_data_1204E4 = { 0, -1, (s32)MatchState_StartHighlights };
V12D lbl_1_data_1204F0 = { 0, -1, (s32)MatchState_WaitHighlights };
V12D lbl_1_data_1204FC = { 0, -1, (s32)fn_1_2F63B0 };
/* Shows the best plays of the match after the end. */
void MatchState_RunHighlights(u8 *arg0) {
    if (!lbl_1_bss_11F54) {
        lbl_1_data_120498[0].v = lbl_1_data_1204D8;
        lbl_1_data_120498[1].v = lbl_1_data_1204E4;
        lbl_1_data_120498[2].v = lbl_1_data_1204F0;
        lbl_1_data_120498[3].v = lbl_1_data_1204FC;
        lbl_1_bss_11F54 = 1;
    }
    MatchState_RunLevel((s32 *)((u8 *)&((MatchStateTask *)arg0)->steps), (s32)lbl_1_data_120498, 4);
    if (MatchState_IsInnerOver(arg0 + 0x3a70, 4) != 0) {
        MatchState_SetStep((s32 *)(arg0 + 0x3a70), 0);
    }
}
#pragma pop
#pragma use_lmw_stmw reset

/* Asks for the files needed to show the best plays. */
void MatchState_RequestHighlights(u8 *arg0) {
    extern void *Text_GetLanguage(void);
    extern void CutIn_New(void *, s32);
    extern s32 FileLoader_Request(void *, s32);
    if (MatchState_GetCutIns() == 0) {
        if (*(s8 *)Text_GetLanguage() == 0) {
            CutIn_New(arg0, 0);
        } else {
            CutIn_New(arg0, 1);
        }
    }
    if (FileLoader_Request(Engine_GetFiles(), FILE_herodemo) != 0) {
        MatchState_NextStep((u8 *)&((MatchStateTask *)arg0)->steps);
    }
}

/* Starts the best plays, with a comment. */
void MatchState_StartHighlights(u8 *arg0) {
    extern s32 CutIn_IsLoaded(void *);
    extern void Replay_Play(void *, s32);
    extern void CommentaryTask_CallHighlights(void *);
    if (MatchState_GetCutIns() != 0 && CutIn_IsLoaded(MatchState_GetCutIns()) == 0) {
        return;
    }
    if (FileLoader_IsLoaded(Engine_GetFiles(), FILE_herodemo) == 0) {
        return;
    }
    if (Replay_Get() != 0) {
        Replay_Play(Replay_Get(), 2);
    }
    if (CommentaryTask_Get() != 0) {
        CommentaryTask_CallHighlights(CommentaryTask_Get());
    }
    MatchState_NextStep((u8 *)&((MatchStateTask *)arg0)->steps);
}

extern void FileLoader_Release(void *, s32);
/* Waits for the best plays to end and goes to the result. */
void MatchState_WaitHighlights(void *self) {
    void *p = Replay_Get();
    s32 flag = 0;
    u8 *arg0 = self;
    if (p != 0 && Replay_IsIdle((s32)p) != 0) {
        flag = 1;
    }
    if (p == 0 || flag != 0) {
        lbl_1_bss_1E138[0] = 0;
        FileLoader_Release(Engine_GetFiles(), FILE_herodemo);
        if (((MatchTeam *)(s32)((MatchState *)gMatch)->teams[0])->runs
            != ((MatchTeam *)(s32)((MatchState *)gMatch)->teams[1])->runs) {
            MatchState_SetLevelStep((s32 *)((u8 *)&((MatchStateTask *)arg0)->steps), 0, 0xD);
        } else {
            MatchState_FinishMatch(arg0);
            MatchState_NextStep((u8 *)&((MatchStateTask *)arg0)->steps);
        }
    }
}

void fn_1_2F63B0(void) {
}

#pragma use_lmw_stmw on
#pragma pool_data on
void MatchState_OpenResult(u8 *arg0);
void MatchState_WaitResult(u8 *arg0);
void MatchState_UpdateResult(u8 *arg0);
void MatchState_ReturnToHighlights(u8 *arg0);
void MatchState_CloseResult(u8 *arg0);
void fn_1_2F67E0(void);
#pragma push
#pragma use_lmw_stmw on
#pragma pool_data on
#pragma dont_reuse_strings on
typedef struct Step_2F63B4 { V12D v; char *label; } Step_2F63B4;
Step_2F63B4 lbl_1_data_120520[6] = {
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
};
V12D lbl_1_data_120580 = { 0, -1, (s32)MatchState_OpenResult };
V12D lbl_1_data_12058C = { 0, -1, (s32)MatchState_WaitResult };
V12D lbl_1_data_120598 = { 0, -1, (s32)MatchState_UpdateResult };
V12D lbl_1_data_1205A4 = { 0, -1, (s32)MatchState_ReturnToHighlights };
V12D lbl_1_data_1205B0 = { 0, -1, (s32)MatchState_CloseResult };
V12D lbl_1_data_1205BC = { 0, -1, (s32)fn_1_2F67E0 };
/* Runs the last picture of the match, with the ballpark and the result, until a button is pressed. */
void MatchState_RunResult(u8 *arg0) {
    if (!lbl_1_bss_11F55) {
        lbl_1_data_120520[0].v = lbl_1_data_120580;
        lbl_1_data_120520[1].v = lbl_1_data_12058C;
        lbl_1_data_120520[2].v = lbl_1_data_120598;
        lbl_1_data_120520[3].v = lbl_1_data_1205A4;
        lbl_1_data_120520[4].v = lbl_1_data_1205B0;
        lbl_1_data_120520[5].v = lbl_1_data_1205BC;
        lbl_1_bss_11F55 = 1;
    }
    MatchState_RunLevel((s32 *)((u8 *)&((MatchStateTask *)arg0)->steps), (s32)lbl_1_data_120520, 6);
    if (MatchState_IsInnerOver(arg0 + 0x3a70, 6) != 0) {
        MatchState_SetStep((s32 *)(arg0 + 0x3a70), 0);
    }
}
#pragma pop
#pragma pool_data reset
#pragma use_lmw_stmw reset

/* Opens the last picture of the match. */
void MatchState_OpenResult(u8 *arg0) {
    if (MatchState_GetResultScene() == 0) {
        ResultScene_Open(Stadium_Get());
    }
    if (((MatchStateTask *)arg0)->unk67 != 0) {
        ((MatchStateTask *)arg0)->unk67 = 0;
    }
    MatchState_NextStep((u8 *)&((MatchStateTask *)arg0)->steps);
}

extern void* lbl_1_bss_12078[];
#pragma dont_inline on
/* Gives the scene with the last picture of the match. */
void* MatchState_GetResultScene(void) { return lbl_1_bss_12078[0]; }
#pragma dont_inline reset

/* Waits until that picture is shown, with the last comments. */
void MatchState_WaitResult(u8 *arg0) {
    extern void CommentaryTask_CallResultScreen(void *);
    extern void fn_1_26EA5C(void *);
    extern void CommentaryTask_CallClosing(void *);
    if (Fade_IsRunning() == 0) {
        if (FieldScene_GetState(MatchState_GetResultScene()) == 5) {
            if (CommentaryTask_Get() != 0) {
                CommentaryTask_CallResultScreen(CommentaryTask_Get());
                fn_1_26EA5C(CommentaryTask_Get());
                CommentaryTask_CallClosing(CommentaryTask_Get());
            }
            MatchState_NextStep((u8 *)&((MatchStateTask *)arg0)->steps);
        }
    }
}

#pragma dont_inline on
/* Waits for a button: go on, or see the best plays again. */
void MatchState_UpdateResult(u8 *arg0) {
    extern s8 *gGameState;
    extern void Screen_StartFadeOut(s32);
    s32 result = 0;
    s32 mask;

    if ((((InputPad *)Input_GetPad(0))->pressed & 0x3C1) != 0 || (((InputPad *)Input_GetPad(1))->pressed & 0x3C1) != 0) {
        result = 1;
    }
    if (((GameState *)gGameState)->controllers[0] == 0 || ((GameState *)gGameState)->controllers[1] == 0) {
        if ((((InputPad *)Input_GetPad(0))->pressed & 4) != 0 || (((InputPad *)Input_GetPad(1))->pressed & 4) != 0) {
            result = 1;
        }
    }
    if (result != 0) {
        MatchState_SetStep((s32 *)((u8 *)&((MatchStateTask *)arg0)->steps), 4);
        Screen_StartFadeOut(0xC);
        return;
    }
    if (Replay_Get() != 0 && Replay_HasHighlights(Replay_Get()) == 0) {
        return;
    }
    mask = 0x14;
    switch (((GameState *)gGameState)->controllers[0]) {
    case 3:
        mask = 4;
        break;
    case 1:
        mask = 4;
        break;
    case 2:
        mask = 4;
        break;
    case 0:
        mask = 0x10;
        break;
    }
    if ((mask & ((InputPad *)Input_GetPad(0))->pressed) != 0 || (mask & ((InputPad *)Input_GetPad(1))->pressed) != 0) {
        if (Replay_Get() != 0) {
            MatchState_SetStep((s32 *)((u8 *)&((MatchStateTask *)arg0)->steps), 3);
            Screen_StartFadeOut(0xC);
        }
    }
}
#pragma dont_inline reset
extern s32 lbl_1_bss_1E138[2];
s32 Fade_IsRunning(void);
#pragma dont_inline on
/* Closes the result and shows the best plays again. */
void MatchState_ReturnToHighlights(u8 *arg0)
{
    if (Fade_IsRunning() == 0) {
        if (MatchState_GetResultScene() != 0) {
            ResultScene_Close();
        }
        lbl_1_bss_1E138[0] = 0;
        MatchState_SetLevelStep((s32 *)((u8 *)&((MatchStateTask *)arg0)->steps), 0, 0xc);
    }
}

/* Closes the result and the match. */
void MatchState_CloseResult(u8 *arg0)
{
    s32 Fade_IsRunning(void);
    void MatchState_FinishMatch(void *);
    if (Fade_IsRunning() == 0) {
        if (MatchState_GetResultScene() != 0) {
            ResultScene_Close();
        }
        MatchState_FinishMatch(arg0);
        MatchState_NextStep((u8 *)&((MatchStateTask *)arg0)->steps);
    }
}
#pragma dont_inline reset

void fn_1_2F67E0(void) {
}

extern s8 lbl_1_bss_11F56;
#pragma use_lmw_stmw on
void MatchState_FadeOutSpareScene(u8 *arg0);
void MatchState_OpenSpareScene(u8 *arg0);
void MatchState_WaitSpareScene(u8 *arg0);
void MatchState_EndSpareScene(u8 *arg0);
#pragma push
#pragma use_lmw_stmw on
#pragma pool_data on
#pragma dont_reuse_strings on
typedef struct Step_2F67E4 { V12D v; char *label; } Step_2F67E4;
Step_2F67E4 lbl_1_data_1205D8[4] = {
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
};
V12D lbl_1_data_120618 = { 0, -1, (s32)MatchState_FadeOutSpareScene };
V12D lbl_1_data_120624 = { 0, -1, (s32)MatchState_OpenSpareScene };
V12D lbl_1_data_120630 = { 0, -1, (s32)MatchState_WaitSpareScene };
V12D lbl_1_data_12063C = { 0, -1, (s32)MatchState_EndSpareScene };
/* Runs a scene that the finished game never shows. */
void MatchState_RunSpareScene(u8 *arg0) {
    if (!lbl_1_bss_11F56) {
        lbl_1_data_1205D8[0].v = lbl_1_data_120618;
        lbl_1_data_1205D8[1].v = lbl_1_data_120624;
        lbl_1_data_1205D8[2].v = lbl_1_data_120630;
        lbl_1_data_1205D8[3].v = lbl_1_data_12063C;
        lbl_1_bss_11F56 = 1;
    }
    MatchState_RunLevel((s32 *)((u8 *)&((MatchStateTask *)arg0)->steps), (s32)lbl_1_data_1205D8, 4);
}
#pragma pop
#pragma use_lmw_stmw reset
/* Covers the picture before the unused scene. */
void MatchState_FadeOutSpareScene(u8 *arg0)
{
    void Fade_CoverWith(int, int, int, int);
    Fade_CoverWith(10, 0, 0, 0);
    MatchState_NextStep((u8 *)&((MatchStateTask *)arg0)->steps);
}

/* Opens the unused scene. */
void MatchState_OpenSpareScene(u8 *arg0)
{
    s32 Fade_IsRunning(void);
    void SpareScene_Open(void *, s32);
    if (Fade_IsRunning() == 0) {
        AtBat_CloseScene();
        PlayTask_Close();
        SpareScene_Open(arg0, 0);
        MatchState_NextStep((u8 *)&((MatchStateTask *)arg0)->steps);
    }
}

#pragma dont_inline on
/* Waits until the unused scene ends. */
void MatchState_WaitSpareScene(u8 *arg0) {
    void SpareScene_Close(void);
    MatchState_GetSpareScene();
    if (FieldScene_IsOver() != 0) {
        SpareScene_Close();
        MatchState_NextStep((u8 *)&((MatchStateTask *)arg0)->steps);
    }
}

void* MatchState_GetSpareScene(void);
extern void* lbl_1_bss_1E0A8[];
/* Gives the unused scene. */
void* MatchState_GetSpareScene(void) { return lbl_1_bss_1E0A8[0]; }

/* Goes back to the at-bat after the unused scene. */
void MatchState_EndSpareScene(u8 *arg0)
{
    void MatchState_SetStep(s32 *, s32);
    MatchState_SetLevelStep((s32 *)((u8 *)&((MatchStateTask *)arg0)->steps), 0, 4);
    MatchState_SetStep((s32 *)(arg0 + 0x3a70), 9);
}

#pragma use_lmw_stmw on
void MatchState_FadeOutWalkedInRun(u8 *arg0);
void MatchState_OpenWalkedInRunScene(u8 *arg0);
void MatchState_WaitWalkedInRunScene(u8 *arg0);
void MatchState_EndWalkedInRun(u8 *arg0);
#pragma push
#pragma use_lmw_stmw on
#pragma pool_data on
#pragma dont_reuse_strings on
typedef struct Step_2F69D4 { V12D v; char *label; } Step_2F69D4;
Step_2F69D4 lbl_1_data_120658[4] = {
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
};
V12D lbl_1_data_120698 = { 0, -1, (s32)MatchState_FadeOutWalkedInRun };
V12D lbl_1_data_1206A4 = { 0, -1, (s32)MatchState_OpenWalkedInRunScene };
V12D lbl_1_data_1206B0 = { 0, -1, (s32)MatchState_WaitWalkedInRunScene };
V12D lbl_1_data_1206BC = { 0, -1, (s32)MatchState_EndWalkedInRun };
/* Runs the scene in which a walk with the bases loaded brings in a run. */
void MatchState_RunWalkedInRun(u8 *arg0) {
    if (!lbl_1_bss_11F57) {
        lbl_1_data_120658[0].v = lbl_1_data_120698;
        lbl_1_data_120658[1].v = lbl_1_data_1206A4;
        lbl_1_data_120658[2].v = lbl_1_data_1206B0;
        lbl_1_data_120658[3].v = lbl_1_data_1206BC;
        lbl_1_bss_11F57 = 1;
    }
    MatchState_RunLevel((s32 *)((u8 *)&((MatchStateTask *)arg0)->steps), (s32)lbl_1_data_120658, 4);
}
#pragma pop
/* Closes the recording and covers the picture. */
void MatchState_FadeOutWalkedInRun(u8 *arg0)
{
    if (Replay_Get() != 0) {
        Replay_StopRecording(Replay_Get());
        Replay_DecideToShow(Replay_Get());
    }
    Fade_CoverWith(10, 0, 0, 0);
    MatchState_NextStep((u8 *)&((MatchStateTask *)arg0)->steps);
}

/* Opens the scene of the run that walks in. */
void MatchState_OpenWalkedInRunScene(u8 *arg0)
{
    s32 Fade_IsRunning(void);
    void WalkedInRunScene_Open(void *, s32);
    if (Fade_IsRunning() == 0) {
        AtBat_CloseScene();
        PlayTask_Close();
        WalkedInRunScene_Open(arg0, 0);
        MatchState_NextStep((u8 *)&((MatchStateTask *)arg0)->steps);
    }
}

/* Waits until that scene ends. */
void MatchState_WaitWalkedInRunScene(u8 *arg0) {
    void WalkedInRunScene_Close(void);
    MatchState_GetWalkedInRunScene();
    if (FieldScene_IsOver() != 0) {
        WalkedInRunScene_Close();
        MatchState_NextStep((u8 *)&((MatchStateTask *)arg0)->steps);
    }
}

void* MatchState_GetWalkedInRunScene(void);
extern void* lbl_1_bss_1E0B0[];
/* Gives the scene of the run that walks in. */
void* MatchState_GetWalkedInRunScene(void) { return lbl_1_bss_1E0B0[0]; }

/* Moves the runners and goes on with the match. */
void MatchState_EndWalkedInRun(u8 *arg0) {
    Bases_AdvanceForced();
    Match_FinishPlay();
    MatchState_SetLevelStep((s32 *)(&((MatchStateTask *)arg0)->steps), 0, 4);
    if (Match_ShouldHandOver() != 0) {
        if (Match_CheckInningEnd() == 3) {
            ((MatchStateTask *)arg0)->next = 0xC;
            MatchState_SetStep((s32 *)(arg0 + 0x3A70), 0xD);
        } else {
            ((MatchStateTask *)arg0)->next = 0xB;
            MatchState_SetStep((s32 *)(arg0 + 0x3A70), 0xD);
        }
    } else if (Injury_FindInTeams() == 1 || Injury_FindOnField() == 1) {
        ((MatchState *)gMatch)->unk2B = 1;
        ((MatchStateTask *)arg0)->next = 3;
        MatchState_SetStep((s32 *)(arg0 + 0x3A70), 0xD);
    } else {
        MatchState_SetStep((s32 *)(arg0 + 0x3A70), 9);
    }
}

extern s8 lbl_1_bss_11F58;
#pragma use_lmw_stmw on
void MatchState_FadeOutRecordScene(s32 arg0);
void MatchState_OpenRecordScene(u8 *arg0);
void MatchState_WaitRecordScene(u8 *arg0);
void MatchState_EndRecordScene(u8 *arg0);
#pragma push
#pragma use_lmw_stmw on
#pragma pool_data on
#pragma dont_reuse_strings on
typedef struct Step_2F6C78 { V12D v; char *label; } Step_2F6C78;
Step_2F6C78 lbl_1_data_1206D8[4] = {
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
};
V12D lbl_1_data_120718 = { 0, -1, (s32)MatchState_FadeOutRecordScene };
V12D lbl_1_data_120724 = { 0, -1, (s32)MatchState_OpenRecordScene };
V12D lbl_1_data_120730 = { 0, -1, (s32)MatchState_WaitRecordScene };
V12D lbl_1_data_12073C = { 0, -1, (s32)MatchState_EndRecordScene };
/* Runs the scene that tells of a record or milestone. */
void MatchState_RunRecordScene(u8 *arg0) {
    if (!lbl_1_bss_11F58) {
        lbl_1_data_1206D8[0].v = lbl_1_data_120718;
        lbl_1_data_1206D8[1].v = lbl_1_data_120724;
        lbl_1_data_1206D8[2].v = lbl_1_data_120730;
        lbl_1_data_1206D8[3].v = lbl_1_data_12073C;
        lbl_1_bss_11F58 = 1;
    }
    MatchState_RunLevel((s32 *)((u8 *)&((MatchStateTask *)arg0)->steps), (s32)lbl_1_data_1206D8, 4);
}
#pragma pop
/* Closes the recording and covers the picture. */
void MatchState_FadeOutRecordScene(s32 arg0) {
    if (Replay_Get() != 0) {
        Replay_StopRecording(Replay_Get());
    }
    Fade_CoverWith(10, 0, 0, 0);
    MatchState_NextStep((void *)((s32)&((MatchStateTask *)arg0)->steps));
}

/* Opens the scene of the record. */
void MatchState_OpenRecordScene(u8 *arg0)
{
    s32 Fade_IsRunning(void);
    void RecordScene_Open(void *, s32);
    if (Fade_IsRunning() == 0) {
        AtBat_CloseScene();
        PlayTask_Close();
        RecordScene_Open(arg0, 0);
        MatchState_NextStep((u8 *)&((MatchStateTask *)arg0)->steps);
    }
}

/* Waits until the scene of the record ends. */
void MatchState_WaitRecordScene(u8 *arg0) {
    extern void *MatchState_GetRecordScene(void);
    MatchState_GetRecordScene();
    if (FieldScene_IsOver() != 0) {
        RecordScene_Close();
        MatchState_NextStep((u8 *)&((MatchStateTask *)arg0)->steps);
    }
}

void* MatchState_GetRecordScene(void);
extern void* gRecordScene[];
/* Gives the scene of the record. */
void* MatchState_GetRecordScene(void) { return gRecordScene[0]; }

extern u8 Match_ShouldHandOver(void);
extern s32 Match_CheckInningEnd(void);
extern void MatchState_SetLevelStep(s32 *, s32, s32);
/* After the record goes on with the match: next batter, change of sides or end. */
void MatchState_EndRecordScene(u8 *arg0) {
    MatchState_SetLevelStep((s32 *)(&((MatchStateTask *)arg0)->steps), 0, 4);
    if (Match_ShouldHandOver() != 0) {
        if (Match_CheckInningEnd() == 3) {
            ((MatchStateTask *)arg0)->next = 0xC;
            MatchState_SetStep((s32 *)(arg0 + 0x3A70), 0xD);
        } else {
            ((MatchStateTask *)arg0)->next = 0xB;
            MatchState_SetStep((s32 *)(arg0 + 0x3A70), 0xD);
        }
        return;
    }
    switch (Match_CheckInningEnd()) {
    case 1:
        ((MatchStateTask *)arg0)->next = 4;
        MatchState_SetStep((s32 *)(arg0 + 0x3A70), 0xD);
        break;
    case 2:
        ((MatchStateTask *)arg0)->next = 5;
        MatchState_SetStep((s32 *)(arg0 + 0x3A70), 0xD);
        break;
    default:
        if (Injury_FindInTeams() == 1 || Injury_FindOnField() == 1) {
            ((MatchState *)gMatch)->unk2B = 1;
            ((MatchStateTask *)arg0)->next = 3;
            MatchState_SetStep((s32 *)(arg0 + 0x3A70), 0xD);
        } else {
            MatchState_SetStep((s32 *)(arg0 + 0x3A70), 9);
        }
        break;
    }
}

/* Prepares the counters of states and steps. */
void MatchState_CreateSteps(s32 *arg0) {
    s32 i;
    *(s32 *)&((MatchStateSteps *)arg0)->owner = 0;
    ((MatchStateSteps *)arg0)->level = -1;
    for (i = 1; i < 4; i++) {
        ((MatchStateSteps *)arg0)->step[i - 1] = 0;
        ((MatchStateSteps *)arg0)->unk14[i - 1] = -1;
        ((MatchStateSteps *)arg0)->unk14[i + 2] = 0;
        ((MatchStateSteps *)arg0)->unk20[i + 2] = -1;
    }
}

/* Takes apart the counters of states and steps. */
s32 MatchState_DestroySteps(s32 arg0, s32 arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void fn_1_2F6FD8(int* arg0, int arg1) { *(int *)&((MatchStateSteps *)arg0)->owner = arg1; }

/* Goes to a given step of the present level. */
void MatchState_SetStep(s32 *p, s32 val)
{
    s32 i;

    ((MatchStateSteps *)p)->step[((MatchStateSteps *)p)->level] = val;
    for (i = ((MatchStateSteps *)p)->level + 1; i < 3; i++) {
        ((MatchStateSteps *)p)->step[i] = 0;
    }
}

/* Goes to the next step of the present level. */
void MatchState_NextStep(void *arg0) {
    s32 *p = arg0;
    s32 i;
    ((MatchStateSteps *)p)->step[((MatchStateSteps *)p)->level]++;
    for (i = ((MatchStateSteps *)p)->level + 1; i < 3; i++) {
        ((MatchStateSteps *)p)->step[i] = 0;
    }
}

/* Goes to a given step of a given level; level 0 is the state of the match. */
void MatchState_SetLevelStep(s32 *arg0, s32 arg1, s32 arg2) {
    s32 i;
    arg0[arg1 + 1] = arg2;
    for (i = arg1 + 1; i < 3; i++) {
        arg0[i + 1] = 0;
    }
}

/* Tells the step of a given level. */
s32 MatchState_GetLevelStep(s32 *arg0, s32 arg1) {
    return arg0[arg1 + 1];
}

#pragma cplusplus on
/* Runs the present step of one level of the match's stages. */
extern "C" void MatchState_RunLevel(s32 *p, s32 arg1, s32 arg2) {
    SeqSm41D334 *arg0 = (SeqSm41D334 *)p;
    SeqStep41D334 *steps = (SeqStep41D334 *)arg1;
    s32 v;
    ((MatchStateSteps *)arg0)->level++;
    v = ((MatchStateSteps *)arg0)->step[((MatchStateSteps *)arg0)->level];
    ((MatchStateSteps *)arg0)->unk14[((MatchStateSteps *)arg0)->level] = v;
    *(SeqStep41D334 **)&((MatchStateSteps *)arg0)->unk20[((MatchStateSteps *)arg0)->level] = steps;
    ((MatchStateSteps *)arg0)->unk2C[((MatchStateSteps *)arg0)->level] = arg2;
    ((SeqOwner41D334 *)((MatchStateSteps *)arg0)->owner->*(steps[v].fn))();
    ((MatchStateSteps *)arg0)->unk14[((MatchStateSteps *)arg0)->level] = -1;
    arg0->steps[((MatchStateSteps *)arg0)->level] = 0;
    ((MatchStateSteps *)arg0)->unk2C[((MatchStateSteps *)arg0)->level] = -1;
    ((MatchStateSteps *)arg0)->level--;
}
#pragma cplusplus reset

#pragma dont_inline on
#pragma cplusplus on
extern "C" s32 MatchState_GetStep(void *arg0);
/* Goes to the next step and runs it in the same frame. */
extern "C" void MatchState_RunNextStep(void *p) {
    SeqSm41D334 *arg0 = (SeqSm41D334 *)p;
    s32 v;
    MatchState_NextStep(p);
    v = MatchState_GetStep(p);
    ((SeqOwner41D334 *)((MatchStateSteps *)arg0)->owner->*(((SeqStep41D334 *)((MatchStateSteps *)arg0)->unk20[((MatchStateSteps *)arg0)->level])[v].fn))();
}
#pragma cplusplus reset
#pragma dont_inline reset

/* Tells whether the steps inside this one have reached the last. */
s32 MatchState_IsInnerOver(void *arg0, s32 arg1) {
    s32 MatchState_HasStepChanged(void *);
    s32 MatchState_GetInnerStep(void *);
    if (MatchState_HasStepChanged(arg0) != 0 || arg1 - 1 != MatchState_GetInnerStep(arg0)) {
        return 0;
    }
    return 1;
}

/* Tells the step of the present level. */
s32 MatchState_GetStep(void *arg0) {
    return ((MatchStateSteps *)arg0)->step[((MatchStateSteps *)arg0)->level];
}

/* Tells the step of the level inside. */
s32 MatchState_GetInnerStep(void *arg0) {
    u32 i = ((MatchStateSteps *)arg0)->level + 1;
    return ((MatchStateSteps *)arg0)->step[i];
}

#pragma push
#pragma optimize_for_size on
/* Tells whether a step was changed during this frame. */
s32 MatchState_HasStepChanged(void *arg0) {
    s32 *p = arg0;
    s32 n = p[4];
    s32 i;
    if (n == -1) {
        return 0;
    }
    for (i = 0; i <= n; i++, p++) {
        if (p[5] != p[1]) {
            return 1;
        }
    }
    return 0;
}
#pragma pop

const f32 lbl_1_rodata_25EE8[2] = { 1.0f, 0.0f };
void *lbl_1_data_120748[10] = {
    0, 0, (void *)MatchState_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)MatchState_Update,
    (void *)MatchState_Release, (void *)MatchState_Init, (void *)fn_1_2F0CA4, (void *)MatchState_ChooseAfterMatch
};
s8 lbl_1_bss_11F58;
s8 lbl_1_bss_11F57;
s8 lbl_1_bss_11F56;
s8 lbl_1_bss_11F55;
s8 lbl_1_bss_11F54;
s8 lbl_1_bss_11F53;
s8 lbl_1_bss_11F52;
s8 lbl_1_bss_11F51;
s8 lbl_1_bss_11F50;
s8 lbl_1_bss_11F4F;
s8 lbl_1_bss_11F4E;
s8 lbl_1_bss_11F4D;
s8 lbl_1_bss_11F4C;
s8 lbl_1_bss_11F4B;
s8 lbl_1_bss_11F4A;
s8 lbl_1_bss_11F49;
s8 lbl_1_bss_11F48;
