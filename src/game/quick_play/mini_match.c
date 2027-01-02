/* MiniMatch, Injury and Match. Code from 0x287938 to 0x294DC0 of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/match/match_team.h"
#include "game/match/match_state.h"
#include "game/match/field/field_play.h"
#include "game/types.h"
#include "engine/sound/sound.h"
#include "engine/system/engine.h"
#include "engine/memory.h"
#include "game/match/at_bat/pitch_controls.h"
#include "game/match/decision.h"
#include "game/match/hud/match_title.h"
#include "game/match/hud/replay_wipe.h"
#include "game/match/match_plate_appearance.h"
#include "game/match/match_queries.h"
#include "game/match/state/exhibition_match_state.h"
#include "game/model/plate_group.h"
#include "game/quick_play/quick_play.h"
#include "game/season/season_setup_and_calendar.h"
#include "game/sound/commentary.h"
#include "game/success/success_ability_learn.h"
#include "game/success/success_ability_list.h"
#include "game/arrange/strength_chart.h"
#include "game/match/at_bat/at_bat_calls.h"
#include "game/match/field/play.h"
#include "game/match/match_heroes_and_sides.h"
#include "game/match/walked_in_run_scene.h"
#include "game/roster/player_card.h"
#include "game/season/ui/travel_map.h"
#include "game/roster/player_code.h"
#include "game/roster/player_sheet.h"
#include "game/match/at_bat/at_bat_state.h"
#include "game/match/game_state.h"
#include "game/quick_play/mini_match_state.h"
#include "game/match/input_pad.h"
const f32 lbl_1_rodata_231A8_t[29] = {
    0.0f, 0.0f, -0.2f, 0.5f, 0.5f, 0.3f, 0.5f, 0.7f, 0.5f, 0.6f, 0.5f, 0.4f, 0.0f, 0.0f, 0.0f, -0.3f, 0.0f, 0.0f, 0.0f, 0.0f, -0.5f, -0.5f, -0.5f, -0.5f, -0.5f, -0.4f, 0.0f, 0.0f, 0.0f
};
const s8 lbl_1_rodata_2321C[29] = { 0, 1, 1, 6, 5, 5, 5, 5, 5, 5, 6, 5, 7, 5, 5, 5, 6, 5, 7, 6, 5, 5, 5, 7, 6, 5, 1, 1, 0 };

extern MSortState I296;
#define MS_I (I296.i)
#define MS_J (I296.j)
#define MS_K (I296.k)
#define MS_N (I296.n)
#define MS_A (I296.a)
#define MS_B (I296.b)
static inline void Fn2C39AC_fill(Fn2C39ACS *s, s32 lo, s32 hi) {
    s32 k;
    for (k = lo; k < hi; k++) {
        s->tbl[k].a = 0;
        s->tbl[k].b = -1;
    }
}
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) FQuat2AB260;
void Match_SetOptionPreset(int, int);
static inline void h2A0138(int a, u8 *p) {
    Match_SetOptionPreset(a, p[0xE]);
}
typedef struct E294 { u8 a; u8 b; u8 pad[2]; s32 c; s32 d; s32 e; } E294;
typedef struct S291 { u8 a; u8 pad1; u8 b; u8 c; void *d; void *e; } S291;
void MiniMatch_CopyNotice(E294 *dst, E294 *src);
extern u8 *gMiniMatch;
extern s32 Math_GetDirTo(f32, f32, f32, f32);
extern void MiniMatch_SetManRunSpeed(u8 *);
extern void *FileData_GetAddress();
extern u8 gMem1Heap[];
void *memset(void *, int, unsigned long);
/* Work area of this module: freed, reallocated and cleared section by section. */
#pragma push
#pragma dont_inline off
static inline void FreeWork_29509C(void) {
    if (gMiniMatch != NULL) {
        Memory_Free(gMiniMatch);
        gMiniMatch = NULL;
    }
}
static inline void AllocWork_29509C(void) {
    if (gMiniMatch == NULL) {
        gMiniMatch = Heap_Alloc(gMem1Heap, 0xCA4, 0x20);
    }
}
static inline void ClearWork_29509C(void) {
    memset(gMiniMatch, 0, 0x1C4);
    memset(&((MiniMatchState *)gMiniMatch)->unk1C4, 0, 4);
    memset(((MiniMatchState *)gMiniMatch)->obj1C8, 0, 0x16);
    memset(&((MiniMatchState *)gMiniMatch)->unk1DE, 0, 1);
    memset(((MiniMatchState *)gMiniMatch)->obj1DF, 0, 0x1A);
    memset(&((MiniMatchState *)gMiniMatch)->ballState, 0, 0x2C4);
    memset((u8 *)&((MiniMatchState *)gMiniMatch)->man[0], 0, 0x3F0);
    memset((u8 *)&((MiniMatchState *)gMiniMatch)->run[0], 0, 0x1C0);
    memset((u8 *)&((MiniMatchState *)gMiniMatch)->marks[0], 0, 0x230);
    memset(&((MiniMatchState *)gMiniMatch)->unkCA0, 0, 2);
}
#pragma pop
extern void *Picture_ResolveData(s32, uintptr_t);
typedef struct S288274Sub { u8 pad[1]; u8 b1; } S288274Sub;
typedef struct S288274 { u8 pad0[2]; u8 b2; u8 pad1[9]; u8 timer; u8 pad2[0x19F]; S288274Sub *p1ac; s32 v1b0; } S288274;
void MiniMatch_CalcBounceSpeed(void);
extern void MiniMatch_ResetFielder(void);
extern void MiniMatch_ThrowBall(void);
void MiniMatch_SetManPushedSpeed(u8 *p);
extern void MiniMatch_MoveMan(u8 *);
extern u8 Bases_IsPointOnBase(u8, f32, f32);
extern void MiniMatch_ReachNextBase(void);
int Bases_HasRunner(void);
extern void MiniMatch_AnimateFielder(u8);
extern void MiniMatch_ThrowPitch(void);
extern void MiniMatch_InitPitchFlight(void);
extern void MiniMatch_NextManState(u8 *);
void MiniMatch_SetBatterBuntPose(void);
void MiniMatch_SetBatterSwingPose(void);
extern void MiniMatch_DecideSwing(void);
extern u8 MiniMatch_IsRunnerSent(void);
extern void MiniMatch_AdvanceRunner(void);
extern void MiniMatch_AddRunnerProgress(u8 *);
extern void MiniMatch_TakeRunnerProgress(u8 *);
extern void fn_1_2909D4(void);
extern void MiniMatch_AimAtNextBase(void);
extern u8 MiniMatch_IsRunnerCalledBack(void);
extern void MiniMatch_SendRunnerBack(void);
extern u8 **lbl_1_bss_12068;
extern u8 *gAtBat;
extern f32 lbl_1_data_6E438[];
extern void Math_GetDirVector(u16, f32 *, f32 *);
extern u8 MiniMatch_GetFacingPicture(u16, u8);
extern s32 MiniMatch_StepMovement(void *, void *, void *, void *, void *, void *, s32, u8);
extern u8 *gGameState;
extern u8 lbl_1_data_6E3E8[];
#pragma cplusplus on
extern "C" {
}
#pragma cplusplus reset
extern u8 fn_1_291B40();
extern void (*lbl_1_data_6E324[3])(void);

extern void (*lbl_1_data_6E298[])(void);

extern void (*lbl_1_data_6E3D0[5])(void);

extern void (*lbl_1_data_6E318[3])(void);

extern void (*lbl_1_data_6E3C0[4])(void);

extern void (*lbl_1_data_6E3B0[4])(void);

extern void (*lbl_1_data_6E3A0[4])(void);



#define GAME_EAD8 ((Unk28FA58 *)gMiniMatch)

s32 Injury_AreChecksOff(void);
u8 Injury_FindFielderByMark(int);
u8 Injury_FindRunnerByMark(int);
u8 Injury_BatterHasMark(int);
int Match_IsSeasonMode(void);
int Match_IsLeagueMode(void);
int QuickPlay_IsShown(void);
void MiniMatch_ShowCall(int, int);
void MiniMatch_AddFielderMark(int, int);
void MiniMatch_SetBatterHurtPose(void);
void MiniMatch_AnimateRunner(int);
void PitchLog_SetResult(int);
void Match_FinishPlay(void);
extern f32 Math_GetAbsolute(f32);
extern f32 Math_GetDistance(f32, f32, f32, f32);
extern f32 MiniMatch_GetPitchSideBreak(void);
extern u8 Player_GetThrowingHand(void *);
extern u8 *gMatch;
static inline s32 fn_1_290D50_ok(s32 i) {
    if (gMatch[i * 0x18 + 0x1DF38] == 0xFF) return 1;
    if (((MiniMatchState *)gMiniMatch)->run[i].state != 0) return 1;
    if (((MiniMatchState *)gMiniMatch)->run[i].step >= 2) return 1;
    return 0;
}
extern int Season_IsRegularSeason(void *);
extern int fn_1_3F1650(int, int);

extern void (*lbl_1_data_6E368[10])(void);
extern void (*lbl_1_data_6E390[4])(void);
void MiniMatch_OrderRunner(Unk28FA58Elem *);
void MiniMatch_UpdateBatter(void);
void MiniMatch_UpdateRunner(void);
void MiniMatch_SetManMovement(Unk28FA58Elem *, u32);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

s32 Match_IsLifeMode(void *);

#pragma dont_inline reset

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma function_align 4

#pragma function_align reset

#pragma function_align 4
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma function_align reset

#pragma use_lmw_stmw on

#pragma opt_optimizecontrolflow off
typedef struct V28295C { f32 x, y, z, w; } __attribute__((aligned(16))) V28295C;

#pragma opt_optimizecontrolflow reset

#pragma ppc_iro_level 0
#define ABS282C0C(x) ((x) >= 0 ? (x) : -(x))
#define MAX282C0C(a, b) ((a) > (b) ? (a) : (b))

#pragma ppc_iro_level reset




#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

void MiniMatch_AddNotice(int, int, int, int, void *);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
/* the small functions of this file are called, never copied into their callers */
#pragma auto_inline off
/* one man of the scene: where he is, where he goes to and what he is doing */
typedef struct Man287938 {
    /* 00 */ u8 unk0;
    /* 01 */ u8 unk1;
    /* 02 */ u8 unk2;
    /* 03 */ u8 unk3;
    /* 04 */ u16 unk4;
    /* 08 */ f32 unk8;
    /* 0C */ f32 unkC;
    /* 10 */ u16 unk10;
    /* 12 */ u16 unk12;
    /* 14 */ f32 x;
    /* 18 */ f32 y;
    /* 1C */ f32 z;
    /* 20 */ f32 unk20;
    /* 24 */ f32 unk24;
    /* 28 */ f32 unk28;
    /* 2C */ f32 toX;
    /* 30 */ f32 toY;
    /* 34 */ s16 way;
    /* 36 */ u16 unk36;
    /* 38 */ u16 unk38;
    /* 3A */ u16 unk3A;
    /* 3C */ u16 unk3C;
    /* 3E */ s16 unk3E;
    /* 40 */ u16 unk40;
    /* 42 */ u16 unk42;
    /* 44 */ u8 unk44;
    /* 45 */ s8 unk45;
    u8 pad46[1];
    /* 47 */ u8 unk47;
    /* 48 */ s8 unk48;
    /* 49 */ u8 unk49;
    /* 4A */ u8 unk4A;
    u8 pad4B[0x50 - 0x4B];
    /* 50 */ u32 unk50;
    u8 pad54[0x68 - 0x54];
    /* 68 */ u32 unk68;
    /* 6C */ u8 unk6C;
    /* 6D */ u8 unk6D;
    u8 pad6E[1];
    /* 6F */ u8 unk6F;
} Man287938;
/* the state of the scene: nine fielders and up to four runners */
typedef struct State287938 {
    /* 000 */ u8 unk0;
    /* 001 */ u8 unk1;
    /* 002 */ u8 unk2;
    u8 pad3[3];
    /* 006 */ u16 unk6;
    /* 008 */ s32 unk8;
    /* 00C */ u8 unkC;
    /* 00D */ u8 unkD;
    u8 padE[1];
    /* 00F */ u8 unkF;
    /* 010 */ u8 unk10;
    u8 pad11[0x25 - 0x11];
    /* 025 */ u8 unk25;
    u8 pad26[0x2A - 0x26];
    /* 02A */ u8 unk2A;
    u8 pad2B[0x34 - 0x2B];
    /* 034 */ f32 unk34;
    u8 pad38[0x1AB - 0x38];
    /* 1AB */ u8 unk1AB;
    /* 1AC */ u8 *unk1AC;
    /* 1B0 */ u32 unk1B0;
    /* 1B4 */ u32 unk1B4;
    /* 1B8 */ u8 unk1B8;
    /* 1B9 */ u8 unk1B9;
    /* 1BA */ u8 unk1BA;
    u8 pad1BB[0x1CA - 0x1BB];
    /* 1CA */ u16 unk1CA;
    u8 pad1CC[0x1FD - 0x1CC];
    /* 1FD */ u8 unk1FD;
    /* 1FE */ u8 unk1FE;
    u8 pad1FF[0x204 - 0x1FF];
    /* 204 */ f32 unk204;
    /* 208 */ f32 ballX;
    /* 20C */ f32 ballY;
    /* 210 */ f32 ballZ;
    /* 214 */ f32 speedX;
    /* 218 */ f32 speedY;
    /* 21C */ f32 speedZ;
    /* 220 */ f32 pullX;
    /* 224 */ f32 pullY;
    /* 228 */ f32 pullZ;
    /* 22C */ f32 unk22C;
    u8 pad230[0x2C0 - 0x230];
    /* 2C0 */ u16 unk2C0;
    /* 2C2 */ s8 unk2C2;
    /* 2C3 */ s8 unk2C3;
    /* 2C4 */ s8 unk2C4;
    u8 pad2C5[0x4C0 - 0x2C5];
    /* 4C0 */ Man287938 man[9];
    /* 8B0 */ Man287938 run[4];
} State287938;
/* a point of the field */
typedef struct Spot287938 { f32 x, y; } Spot287938;
extern u8 *gField;
s32 QuickPlay_IsActive(void);
#define ST287938 ((State287938 *)gMiniMatch)
#define SPOT287938 ((Spot287938 *)gBasePositions)

/* a fielder of the match */
typedef struct Fielder287938 {
    /* 00 */ u8 kind;
    /* 01 */ u8 unk1;
    u8 pad2[0xC - 2];
    /* 0C */ f32 x;
    /* 10 */ f32 y;
    /* 14 */ f32 z;
    u8 pad18[0x26 - 0x18];
    /* 26 */ u16 unk26;
    u8 pad28[4];
    /* 2C */ u16 unk2C;
    /* 2E */ u8 unk2E;
    /* 30 */ s16 unk30;
    u8 pad32[0x37 - 0x32];
    /* 37 */ s8 base;
    u8 pad38[0x80 - 0x38];
    /* 80 */ f32 unk80;
    u8 pad84[0x150 - 0x84];
} Fielder287938;
/* a runner of the match */
typedef struct Runner287938 {
    /* 00 */ f32 x;
    /* 04 */ f32 y;
    /* 08 */ f32 z;
    u8 padC[0x1A - 0xC];
    /* 1A */ u16 unk1A;
    u8 pad1C[4];
    /* 20 */ u16 unk20;
    /* 22 */ u8 unk22;
    /* 24 */ s16 unk24;
    u8 pad26[0xAC - 0x26];
} Runner287938;
typedef struct Field287938 {
    u8 pad0[9];
    /* 0009 */ s8 unk9;
    u8 padA[0x2BC - 0xA];
    /* 02BC */ Fielder287938 fielder[9];
    u8 padE8C[0x2234 - 0xE8C];
    /* 2234 */ Runner287938 runner[4];
    u8 pad24E4[0x2FAC - 0x24E4];
    /* 2FAC */ f32 unk2FAC;
    u8 pad2FB0[0x31FC - 0x2FB0];
    /* 31FC */ u8 unk31FC;
    u8 pad31FD[0x3210 - 0x31FD];
    /* 3210 */ f32 ballX;
    /* 3214 */ f32 ballY;
    /* 3218 */ f32 ballZ;
} Field287938;
#define FD287938 ((Field287938 *)gField)
/* Small field: runs the real play for one frame and copies fielders, runners and ball to the small men. */
void MiniMatch_UpdatePlay(void) {
    extern void MiniMatch_UpdateMarks(void);
    extern u8 Math_GetEighth(u16);
    extern f32 MiniMatch_GetThrowFrame(u8);
    extern void MiniMatch_HoldRunners(void);
    extern s32 Match_CheckEndState(void);
    extern void Match_CheckWalkOff(void);
    void MiniMatch_GoToEnd(void);
    u8 i;
    u8 how;

    ((MiniMatchState *)ST287938)->timer++;
    Play_Update();
    MiniMatch_UpdateMarks();
    for (i = 0; i < 9; i++) {
        f32 far;
        State287938 *st;
        u32 m;
        Man287938 *man;
        ((MiniMatchState *)ST287938)->man[i].x = ((FieldPlay *)FD287938)->fielder[i].x;
        ((MiniMatchState *)ST287938)->man[i].y = ((FieldPlay *)FD287938)->fielder[i].z;
        ((MiniMatchState *)ST287938)->man[i].z = ((FieldPlay *)FD287938)->fielder[i].y;
        ((MiniMatchState *)ST287938)->man[i].look = ((FieldPlay *)FD287938)->fielder[i].way;
        if ((gField + 0x2BC)[i * 0x150] == 0 || (gField + 0x2BC)[i * 0x150] == 1 || (gField + 0x2BC)[i * 0x150] == 2 || (gField + 0x2BC)[i * 0x150] == 7 || (gField + 0x2BC)[i * 0x150] == 8) {
            ((MiniMatchState *)ST287938)->man[i].tiltTo = 0xB4;
            ((MiniMatchState *)ST287938)->man[i].tilt = Math_GetEighth(((MiniMatchState *)ST287938)->man[i].tiltTo);
            ((MiniMatchState *)ST287938)->man[i].tiltSide = 0;
        } else {
            ((MiniMatchState *)ST287938)->man[i].tiltTo = ((FieldPlay *)FD287938)->fielder[i].head;
            ((MiniMatchState *)ST287938)->man[i].tilt = ((FieldPlay *)FD287938)->fielder[i].headDir;
            ((MiniMatchState *)ST287938)->man[i].tiltSide = ((FieldPlay *)FD287938)->fielder[i].tiltTo;
        }
        MiniMatch_AnimateFielder(i);
        far = MiniMatch_GetThrowFrame(i);
        if (far >= 100.0f) {
            ((FieldPlay *)FD287938)->fielder[((FieldPlay *)FD287938)->now].motionFrame = far;
            st = ST287938;
            m = (u32)FileData_GetAddress(FILE_season_speed_game_common, 0x40120C68);
            man = &st->man[i];
            if (((MiniFieldMan *)man)->movement == m && ((MiniFieldMan *)man)->frame < 4) {
                ((MiniFieldMan *)man)->unk49 = 0;
                ((MiniMatchState *)ST287938)->man[i].frame = 3;
                MiniMatch_AnimateFielder(i);
            } else {
                st = ST287938;
                m = (u32)FileData_GetAddress(FILE_season_speed_game_common, 0x40120C98);
                man = &st->man[i];
                if (((MiniFieldMan *)man)->movement == m && ((MiniFieldMan *)man)->frame < 3) {
                    ((MiniFieldMan *)man)->unk49 = 0;
                    ((MiniMatchState *)ST287938)->man[i].frame = 2;
                    MiniMatch_AnimateFielder(i);
                }
            }
        }
    }
    if (((FieldPlay *)FD287938)->overFence != 0) {
        ((MiniMatchState *)ST287938)->man[1].look = 0xB4;
        MiniMatch_SetManMovement((Unk28FA58Elem *)&((MiniMatchState *)ST287938)->man[1], 0x4011F460);
        ((MiniMatchState *)ST287938)->man[1].pose = 0;
    }
    if (((MiniMatchState *)ST287938)->timer > 60 || ((FieldPlay *)FD287938)->runner[0].x > ((MiniMatchState *)ST287938)->run[0].x) {
        ((MiniMatchState *)ST287938)->unkD = 0;
    }
    MiniMatch_HoldRunners();
    for (i = 0; i < 4; i++) {
        if (100.0f == ((FieldPlay *)FD287938)->runner[i].y) {
            ((MiniMatchState *)ST287938)->run[i].shown = 0;
        }
        if (i != 0 || ((MiniMatchState *)ST287938)->unkD == 0) {
            ((MiniMatchState *)ST287938)->run[i].x = ((FieldPlay *)FD287938)->runner[i].x;
            ((MiniMatchState *)ST287938)->run[i].y = ((FieldPlay *)FD287938)->runner[i].z;
            ((MiniMatchState *)ST287938)->run[i].z = ((FieldPlay *)FD287938)->runner[i].y;
            ((MiniMatchState *)ST287938)->run[i].look = ((FieldPlay *)FD287938)->runner[i].way;
            ((MiniMatchState *)ST287938)->run[i].tiltTo = ((FieldPlay *)FD287938)->runner[i].head;
            ((MiniMatchState *)ST287938)->run[i].tilt = ((FieldPlay *)FD287938)->runner[i].headDir;
            ((MiniMatchState *)ST287938)->run[i].tiltSide = ((FieldPlay *)FD287938)->runner[i].tiltTo;
        } else {
            ((MiniMatchState *)ST287938)->run[i].x = (((FieldPlay *)FD287938)->runner[i].x + ((MiniMatchState *)ST287938)->run[i].x) / 2.0f;
            ((MiniMatchState *)ST287938)->run[i].y = (((FieldPlay *)FD287938)->runner[i].z + ((MiniMatchState *)ST287938)->run[i].y) / 2.0f;
            ((MiniMatchState *)ST287938)->run[i].z = (((FieldPlay *)FD287938)->runner[i].y + ((MiniMatchState *)ST287938)->run[i].z) / 2.0f;
        }
        if (i == 0) {
            MiniMatch_AnimateRunner(i);
        } else if (((MatchState *)gMatch)->runner[i].player != 0xFF) {
            MiniMatch_AnimateRunner(i);
        }
    }
    ((MiniMatchState *)ST287938)->ballX = ((FieldPlay *)FD287938)->ballX;
    ((MiniMatchState *)ST287938)->ballY = ((FieldPlay *)FD287938)->ballZ;
    ((MiniMatchState *)ST287938)->ballZ = ((FieldPlay *)FD287938)->ballY;
    if (!((FieldPlay *)FD287938)->speed) {
        ((MiniMatchState *)ST287938)->unk8++;
    }
    if (((MiniMatchState *)ST287938)->unk8 > 1200) {
        ((MatchState *)gMatch)->isStepDone = 1;
    }
    if (((MatchState *)gMatch)->isStepDone != 0 || ((MatchState *)gMatch)->outs >= 3) {
        how = Match_CheckEndState();
        if (how == 1) {
            ((MiniMatchState *)ST287938)->step = 11;
        } else if (how == 2) {
            MiniMatch_GoToEnd();
        } else {
            ((MiniMatchState *)ST287938)->step = 9;
        }
    }
    Match_CheckWalkOff();
    if (((MatchState *)gMatch)->walkOff != 0) {
        MiniMatch_GoToEnd();
    }
}

/* Small field: after the play, goes on with the same batter or brings the next one. */
void MiniMatch_EndPlay(void) {
    extern u8 *gMiniMatch;
    extern u8 *gMatch;
    extern u8 *gField;
    ((MiniMatchState *)gMiniMatch)->unk59 = 0;
    if (((FieldPlay *)gField)->foul != 0 || (((MatchState *)gMatch)->play == 1 && ((MatchState *)gMatch)->atBatOver == 0)
        || ((MatchState *)gMatch)->play == 2 || ((MatchState *)gMatch)->play == 3 || ((MatchState *)gMatch)->play == 6) {
        ((MiniMatchState *)gMiniMatch)->step = 2;
        ((MiniMatchState *)gMiniMatch)->unk2B = 1;
    } else {
        ((MiniMatchState *)gMiniMatch)->step = 1;
        ((MiniMatchState *)gMiniMatch)->unk2C = 1;
        ((MiniMatchState *)gMiniMatch)->unk1A8 = 0;
    }
    Match_FinishPlay();
}
/* Small field: finds the next injured player to look after and shows the notice. */
void MiniMatch_PickInjured(void) {
    extern u8 Injury_GetNewRole(void);
    extern u8 Injury_GetPostponedRole(void);
    extern void Injury_FindUntreatedPlayer(s32, u32 *, u32 *, u8 *, s32, s32);
    extern void Injury_FindMarkedPlayer(s32, u32 *, u32 *, u8 *, s32);
    u32 id;
    u32 mask;
    u8 at;
    u8 *used;
    u8 *p;
    ((MiniMatchState *)ST287938)->injuredPlayer = 0;
    ((MiniMatchState *)ST287938)->unkC = 10;
    ((MiniMatchState *)ST287938)->unk2++;
    switch (Injury_GetNewRole()) {
    case 2:
    case 3:
    case 4:
        Injury_FindUntreatedPlayer(1, &id, &mask, &at, 2, 4);
        ((MiniMatchState *)ST287938)->injuredTeam = ((MatchTeam *)((MatchState *)gMatch)->teams[0])->recordTeam;
        ((MiniMatchState *)ST287938)->injuredEntry = ((MatchState *)gMatch)->teams[0];
        ((MiniMatchState *)ST287938)->unk1B8 = at;
        ((MiniMatchState *)ST287938)->injuredPlayer = id;
        MiniMatch_AddNotice(5, ((MatchTeam *)((MiniMatchState *)ST287938)->injuredEntry)->recordTeam, id, 0, ((MiniMatchState *)ST287938)->injuredEntry);
        break;
    case 1:
        Injury_FindUntreatedPlayer(0, &id, &mask, &at, 2, 4);
        ((MiniMatchState *)ST287938)->injuredTeam = ((MatchTeam *)((MatchState *)gMatch)->teams[1])->recordTeam;
        ((MiniMatchState *)ST287938)->injuredEntry = ((MatchState *)gMatch)->teams[1];
        ((MiniMatchState *)ST287938)->unk1B8 = at;
        ((MiniMatchState *)ST287938)->injuredPlayer = id;
        MiniMatch_AddNotice(5, ((MatchTeam *)((MiniMatchState *)ST287938)->injuredEntry)->recordTeam, id, 0, ((MiniMatchState *)ST287938)->injuredEntry);
        break;
    default:
        switch (Injury_GetPostponedRole()) {
        case 1:
        Injury_FindMarkedPlayer(0, &id, &mask, &at, 4);
        ((MiniMatchState *)ST287938)->injuredTeam = ((MatchTeam *)((MatchState *)gMatch)->teams[1])->recordTeam;
        ((MiniMatchState *)ST287938)->injuredEntry = ((MatchState *)gMatch)->teams[1];
        ((MiniMatchState *)ST287938)->unk1B8 = at;
        ((MiniMatchState *)ST287938)->injuredPlayer = id;
            break;
        case 2:
        case 3:
        Injury_FindMarkedPlayer(1, &id, &mask, &at, 4);
        ((MiniMatchState *)ST287938)->injuredTeam = ((MatchTeam *)((MatchState *)gMatch)->teams[0])->recordTeam;
        ((MiniMatchState *)ST287938)->injuredEntry = ((MatchState *)gMatch)->teams[0];
        ((MiniMatchState *)ST287938)->unk1B8 = at;
        ((MiniMatchState *)ST287938)->injuredPlayer = id;
            break;
        }
        ((MiniMatchState *)ST287938)->unkC = 1;
        ((MiniMatchState *)ST287938)->unk2 = 2;
        break;
    }
    if (((MiniMatchState *)ST287938)->injuredPlayer == ((MiniMatchState *)ST287938)->unk1B4 && ((MiniMatchState *)ST287938)->injuredPlayer != 0) {
        p = ((MiniMatchState *)ST287938)->injuredEntry;
        at = ((MiniMatchState *)ST287938)->unk1B8;
        used = (u8 *)((MatchTeam *)p)->players[(p + at * 6)[8]].batting;
        ((MatchTeam *)p)->rows[at].flags = (p + at * 6)[7] & ~4;
        ((MatchTeam *)p)->rows[at].flags = ((MatchTeam *)p)->rows[at].flags & ~2;
        ((BattingLine *)used)->injury = 0;
        ((MiniMatchState *)ST287938)->unk2 = 4;
    } else {
        ((MiniMatchState *)ST287938)->unk1B4 = ((MiniMatchState *)ST287938)->injuredPlayer;
    }
}

/* Small field: after a moment puts up the second notice about the injured player. */
void MiniMatch_NoticeTreatment(void) {
    if (((MiniMatchState *)gMiniMatch)->unkC-- == 0) {
        MiniMatch_AddNotice(6, ((MatchTeam *)((MiniMatchState *)gMiniMatch)->injuredEntry)->recordTeam, ((s32)((MiniMatchState *)gMiniMatch)->injuredPlayer), 0, ((S288274Sub *)((MiniMatchState *)gMiniMatch)->injuredEntry));
        ((MiniMatchState *)gMiniMatch)->unkC = 10;
        ((MiniMatchState *)gMiniMatch)->unk2++;
    }
}
#pragma use_lmw_stmw on
#pragma function_align 4
/* Small field: decides whether the injured player goes on or has to be replaced. */
void MiniMatch_ResolveInjury(void) {
    extern s32 Injury_CanBaseRunnerBeHurt(s32);
    extern s32 Injury_CanFielderBeHurt(s32);
    extern void Injury_RollRecovery(void *, u8);
    extern u8 Injury_HasMarkedBatter(int, int);
    extern u8 Injury_HasMarkedRunner(int, int);
    u8 *entry;
    u8 at;
    u32 id;
    u8 *used;
    u8 *p;
    u8 i;
    u8 a;
    u8 b;
    at = ((MiniMatchState *)ST287938)->unk1B8;
    p = ((MiniMatchState *)ST287938)->injuredEntry;
    entry = p + at * 6;
    id = (u32)((MatchTeam *)p)->players[entry[8]].player;
    used = (u8 *)((MatchTeam *)p)->players[entry[8]].batting;
    if (p == ((MatchState *)gMatch)->teams[0]) {
        if ((u8)(a = Injury_HasMarkedBatter(2, 0), b = Injury_HasMarkedRunner(2, 0), a | b)) {
            for (i = 0; i < 4; i++) {
                if (((MatchState *)gMatch)->runner[i].who != 0) {
                    if (Injury_CanBaseRunnerBeHurt(i) == 0) {
                        (p + at * 6)[7] = (p + at * 6)[7] & ~6;
                        ((BattingLine *)used)->injury = 0;
                        MiniMatch_AddNotice(8, ((MatchTeam *)p)->recordTeam, ((MiniMatchState *)ST287938)->injuredPlayer, 0, p);
                    } else {
                        Injury_RollRecovery(p, at);
                        if (((BattingLine *)used)->injury == 0) {
                            (p + at * 6)[7] = (p + at * 6)[7] & ~2;
                            MiniMatch_AddNotice(8, ((u8 **)lbl_1_bss_12068)[0][1], ((MiniMatchState *)ST287938)->injuredPlayer, 0, ((u8 **)lbl_1_bss_12068)[0]);
                        } else {
                            (p + at * 6)[7] |= 0x10;
                            MiniMatch_AddNotice(7, ((u8 **)lbl_1_bss_12068)[0][1], ((MiniMatchState *)ST287938)->injuredPlayer, 0, ((u8 **)lbl_1_bss_12068)[0]);
                        }
                    }
                    break;
                }
            }
        } else {
            (p + at * 6)[7] |= 4;
        }
    } else if (Injury_CanFielderBeHurt(entry[9]) == 0) {
        (p + at * 6)[7] = (p + at * 6)[7] & ~6;
        ((BattingLine *)used)->injury = 0;
        MiniMatch_AddNotice(8, ((u8 **)lbl_1_bss_12068)[1][1], id, 0, ((u8 **)lbl_1_bss_12068)[1]);
    } else {
        (p + at * 6)[7] = (p + at * 6)[7] & ~4;
        Injury_RollRecovery(p, at);
        if (((BattingLine *)used)->injury == 0) {
            (p + at * 6)[7] = (p + at * 6)[7] & ~2;
            MiniMatch_AddNotice(8, ((MatchTeam *)p)->recordTeam, id, 0, p);
        } else {
            (p + at * 6)[7] |= 0x10;
            MiniMatch_AddNotice(7, ((MatchTeam *)p)->recordTeam, id, 0, p);
        }
    }
    ((MiniMatchState *)ST287938)->unk2++;
}
#pragma use_lmw_stmw reset

/* Small field: goes back for another injured player if there is one. */
void MiniMatch_CheckMoreInjured(void) {
    extern u8 *gMiniMatch;
    extern u8 Injury_GetNewRole(void);
    extern u8 Injury_GetPostponedRole(void);
    if (Injury_GetNewRole()) {
        ((MiniMatchState *)gMiniMatch)->unk2 = 0;
    } else if (Injury_GetPostponedRole()) {
        ((MiniMatchState *)gMiniMatch)->unk2 = 0;
    } else {
        ((MiniMatchState *)gMiniMatch)->unk2++;
        ((MiniMatchState *)gMiniMatch)->unk1BA = 0;
    }
}
/* Small field: the machine replaces the injured player, or asks the user to do it. */
void MiniMatch_ReplaceInjured(void) {
    int Match_GetBattingTeamNumber(void);
    u8 Match_GetFieldingTeamNumber(void);
    extern u8 Injury_GetInjuredRole(void);
    s32 MiniMatch_IsMachineSide(void);
    u8 Match_IsSideAutomatic(s32 arg0);
    s32 MiniMatch_GetSideOwner();
    extern void MiniMatch_KeepLineup(void);
    extern void QuickPlay_MakeSubstitutions(void);
    extern void MiniMatch_NoticeChanges(void);
    s32 one;
    s32 two;
    ((MiniMatchState *)ST287938)->unk1BA++;
    one = (u8)Match_GetBattingTeamNumber();
    two = (u8)Match_GetFieldingTeamNumber();
    switch (Injury_GetInjuredRole()) {
    case 1:
        if (((s32 (*)(s32))MiniMatch_IsMachineSide)(two) != 0 || ((s8 (*)(s32))Match_IsSideAutomatic)(two) > 0) {
            MiniMatch_KeepLineup();
            ((MatchState *)gMatch)->subOrdered = 0;
            QuickPlay_MakeSubstitutions();
            MiniMatch_NoticeChanges();
        } else {
            if (((MatchState *)gMatch)->subKind == 4) {
                ((MiniMatchState *)ST287938)->unk2A = 1;
            } else {
                ((MiniMatchState *)ST287938)->unk2A = 2;
            }
            if (Match_GetFieldingTeamNumber()) {
                ((MiniMatchState *)ST287938)->unk2A |= 4;
            }
        }
        break;
    case 2:
        if (MiniMatch_GetSideOwner(one) == 1 || ((s8 (*)(s32))Match_IsSideAutomatic)(one) > 0) {
            MiniMatch_KeepLineup();
            ((MatchState *)gMatch)->subOrdered = 0;
            QuickPlay_MakeSubstitutions();
            MiniMatch_NoticeChanges();
        } else {
            ((MiniMatchState *)ST287938)->unk2A = 2;
            if (one) {
                ((MiniMatchState *)ST287938)->unk2A |= 4;
            }
        }
        break;
    case 3:
        if (MiniMatch_GetSideOwner(one) == 1 || ((s8 (*)(s32))Match_IsSideAutomatic)(one) > 0) {
            MiniMatch_KeepLineup();
            ((MatchState *)gMatch)->subOrdered = 0;
            QuickPlay_MakeSubstitutions();
            MiniMatch_NoticeChanges();
        } else {
            ((MiniMatchState *)ST287938)->unk2A = 1;
            if (one) {
                ((MiniMatchState *)ST287938)->unk2A |= 4;
            }
        }
        break;
    default:
        ((MiniMatchState *)ST287938)->step = ((MiniMatchState *)ST287938)->unk1B9;
        ((MiniMatchState *)ST287938)->unk2 = 0;
        ((MatchState *)gMatch)->subKind = 0;
        break;
    }
    if (((MiniMatchState *)ST287938)->unk1BA > 100) {
        ((MiniMatchState *)ST287938)->step = ((MiniMatchState *)ST287938)->unk1B9;
        ((MiniMatchState *)ST287938)->unk2 = 0;
        ((MatchState *)gMatch)->subKind = 0;
    }
}

/* Small field: runs the steps of looking after injured players. */
void MiniMatch_UpdateInjuries(void) {
    lbl_1_data_6E298[((MiniMatchState *)gMiniMatch)->unk2]();
}
typedef struct Slot28884C { u8 a; u8 hi : 5; u8 x : 1; u8 lo : 2; u8 b[4]; } Slot28884C;
/* Takes from a line-up the marks of the injured players left for later. */
void Injury_ClearPostponed(u8 side) {
    u8 *match;
    u8 *team;
    u8 i;
    u8 n;
    if (side == 0) {
        team = (u8 *)&((MatchState *)gMatch)->teamData[0];
    } else {
        team = (u8 *)&((MatchState *)gMatch)->teamData[1];
    }
    match = gMatch;
    n = 9;
    n += (((MatchState *)match)->hasDesignatedHitter != 0);
    for (i = 0; i < n; i++) {
        ((Slot28884C *)(team + 6))[i].x = 0;
    }
}

/* Small field: after the third out, looks after injuries and sees whether the match is over. */
void MiniMatch_CheckInningEnd(void) {
    extern u8 *gMatch;
    extern u8 *gMiniMatch;
    extern u8 Injury_GetPostponedRole(void);
    extern u8 Injury_GetNewRole(void);
    extern void MiniMatch_GoToInjuries(void);
    extern void MiniMatch_GoToEnd(void);
    if (Injury_GetPostponedRole() || Injury_GetNewRole()) {
        MiniMatch_GoToInjuries();
    } else if (Match_IsOver()) {
        MiniMatch_GoToEnd();
    } else if (((MatchState *)gMatch)->outs >= 3) {
        ((MiniMatchState *)gMiniMatch)->unk29 = 1;
        ((MiniMatchState *)gMiniMatch)->step = 12;
    }
}

extern void MiniMatch_GoToEnd(void);
extern void Match_EndBatterTurn(void);
extern void MiniMatch_ResetRunners(void);
extern void MiniMatch_ResetBall(void);
extern void MiniMatch_PlaceFielders(void);
extern void fn_1_294F2C(void);
/* Small field: closes the half inning and changes sides. */
void MiniMatch_ChangeSides(void) {
    u8 t;
    Match_EndBatterTurn();
    Decision_UpdateReliefWin();
    Match_KeepInningRuns();
    QuickPlay_ChangeSides();
    MiniMatch_ResetRunners();
    MiniMatch_ResetBall();
    MiniMatch_PlaceFielders();
    ((MatchState *)gMatch)->runner[1].player = 0xFF;
    ((MatchState *)gMatch)->runner[2].player = 0xFF;
    ((MatchState *)gMatch)->runner[3].player = 0xFF;
    t = ((MiniMatchState *)gMiniMatch)->unk1CF;
    ((MiniMatchState *)gMiniMatch)->unk1CF = ((MiniMatchState *)gMiniMatch)->unk1D5;
    ((MiniMatchState *)gMiniMatch)->unk1D5 = t;
    ((MiniMatchState *)gMiniMatch)->step = 0;
    fn_1_294F2C();
}

/* Small field: closes the results of the match. */
void MiniMatch_EndMatch(void) {
    extern u8 *gMatch;
    extern u8 *gMiniMatch;
    extern u8 *gAtBat;
    Match_CloseResults();
    Match_SumErrors();
    ((MatchState *)gMatch)->unk84 = 0xFF;
    ((AtBatState *)gAtBat)->viewPitch = 1;
    ((MiniMatchState *)gMiniMatch)->unk29 = 1;
    ((MiniMatchState *)gMiniMatch)->step = 14;
}

void fn_1_288AD4(void) {
}

/* Small field: the match is over; goes to the closing. */
void MiniMatch_GoToEnd(void) {
    extern u8 *gMiniMatch;
    ((MiniMatchState *)gMiniMatch)->step = 0xd;
    Match_SumErrors();
}

/* Small field: stops to look after an injury and remembers where to go on. */
void MiniMatch_GoToInjuries(void) {
    extern u8 *gMiniMatch;
    ((MiniMatchState *)gMiniMatch)->unk1B9 = ((MiniMatchState *)gMiniMatch)->step;
    ((MiniMatchState *)gMiniMatch)->step = 0xa;
    ((MiniMatchState *)gMiniMatch)->unk2 = 0;
    ((MiniMatchState *)gMiniMatch)->unk1B4 = 0;
}

/* Small field: copies where the nine fielders stand to the at-bat. */
void MiniMatch_CopyFielderPlaces(void) {
    extern u8 *gMiniMatch;
    extern u8 *gAtBat;
    int i;
    for (i = 0; i < 3; i++) {
        ((AtBatState *)gAtBat)->fielder[i * 3].x = ((MiniMatchState *)gMiniMatch)->man[i * 3].x;
        ((AtBatState *)gAtBat)->fielder[i * 3].z = ((MiniMatchState *)gMiniMatch)->man[i * 3].y;
        ((AtBatState *)gAtBat)->fielder[i * 3 + 1].x = ((MiniMatchState *)gMiniMatch)->man[i * 3 + 1].x;
        ((AtBatState *)gAtBat)->fielder[i * 3 + 1].z = ((MiniMatchState *)gMiniMatch)->man[i * 3 + 1].y;
        ((AtBatState *)gAtBat)->fielder[i * 3 + 2].x = ((MiniMatchState *)gMiniMatch)->man[i * 3 + 2].x;
        ((AtBatState *)gAtBat)->fielder[i * 3 + 2].z = ((MiniMatchState *)gMiniMatch)->man[i * 3 + 2].y;
    }
}

/* Small field: rolls whether a pitch that got away goes at the batter, by the pitcher's control. */
s32 MiniMatch_RollHitByPitch(void) {
    extern u8 *gAtBat;
    s32 Rand_Range(s32);
    s32 v;
    s32 r;
    if (!(((AtBatState *)gAtBat)->pitchFlags & 2) || ((AtBatState *)gAtBat)->intentionalWalk != 0 || ((AtBatState *)gAtBat)->pitchOut != 0) {
        return 0;
    }
    v = Player_GetControl((void *)((s32)((MatchState *)gMatch)->fielder[0].who));
    v = 100 - v / 3;
    r = Rand_Range(100);
    return r < v / 20;
}
/* the options of the match that this scene writes */
typedef struct Opt288C9C {
    u8 pad0[0x375D7];
    /* 375D7 */ u8 unk375D7;
    u8 pad375D8[0x376D0 - 0x375D8];
    /* 376D0 */ f32 unk376D0;
    /* 376D4 */ f32 unk376D4;
    u8 pad376D8[0x37710 - 0x376D8];
    /* 37710 */ u8 unk37710;
    /* 37711 */ u8 unk37711;
    u8 pad37712[0x37732 - 0x37712];
    /* 37732 */ u8 unk37732;
    u8 pad37733[0x37750 - 0x37733];
    /* 37750 */ f32 unk37750;
    /* 37754 */ f32 unk37754;
    u8 pad37758[0x37854 - 0x37758];
    /* 37854 */ u8 unk37854;
    u8 pad37855[2];
    /* 37857 */ u8 unk37857;
    u8 pad37858[1];
    /* 37859 */ u8 unk37859;
    u8 pad3785A[0x378B8 - 0x3785A];
    /* 378B8 */ f32 unk378B8;
    /* 378BC */ f32 unk378BC;
    u8 pad378C0[0x37CC8 - 0x378C0];
    /* 37CC8 */ u8 unk37CC8;
} Opt288C9C;
#define OP288C9C ((Opt288C9C *)gAtBat)
static inline s32 slot288C9C(void) {
    return ((AtBatState *)gAtBat)->batterUp[((s32 (*)(void))fn_1_18A72C)()] * 0xA57;
}
#pragma opt_common_subs off
#pragma dont_inline off
typedef struct { u8 b[0xA57]; } Sl288C9C;
typedef struct { Sl288C9C s[41]; } Si288C9C;
/* Small field: chooses the pitch and its place, with a pitchout, a walk or a wild one, and counts it. */
void MiniMatch_ThrowPitch(void) {
    extern void QuickPlay_ChoosePitch(void);
    extern f32 MiniMatch_GetBatterX(void);
    extern f32 MiniMatch_ConvertFieldXToPlate(f32);
    extern f32 MiniMatch_ConvertFieldYToPlate(f32);
    QuickPlay_ChoosePitch();
    if (((MiniMatchState *)gMiniMatch)->pitchingOrder == 1 || ((MiniMatchState *)gMiniMatch)->pitchingOrder == 2) {
         ((AtBatState *)OP288C9C)->intentionalBall = 1;
        ((AtBatState *)OP288C9C)->pitchSlot = 1;
        ((AtBatState *)OP288C9C)->pitchKind = 1;
        ((AtBatState *)OP288C9C)->cpuSlot = 1;
        ((AtBatState *)OP288C9C)->course = 0xFF;
        if (((MiniMatchState *)gMiniMatch)->pitchingOrder == 1) {
            ((AtBatState *)OP288C9C)->intentionalWalk = 1;
        } else {
            ((AtBatState *)OP288C9C)->pitchOut = 1;
        }
        if (MiniMatch_GetBatterX() > 0.0f) {
            ((AtBatState *)OP288C9C)->cpuTargetX = MiniMatch_ConvertFieldXToPlate(-2.0f);
        } else {
            ((AtBatState *)OP288C9C)->cpuTargetX = MiniMatch_ConvertFieldXToPlate(2.0f);
        }
        ((AtBatState *)OP288C9C)->cpuTargetY = MiniMatch_ConvertFieldYToPlate(2.0f);
        ((AtBatState *)OP288C9C)->catchX = ((AtBatState *)OP288C9C)->ballX = ((AtBatState *)OP288C9C)->cpuTargetX;
        ((AtBatState *)OP288C9C)->catchY = ((AtBatState *)OP288C9C)->ballY = ((AtBatState *)OP288C9C)->cpuTargetY;
    }
    if ((u8)MiniMatch_RollHitByPitch()) {
        if (MiniMatch_GetBatterX() > 0.0f) {
            ((AtBatState *)OP288C9C)->ballX = MiniMatch_ConvertFieldXToPlate(6.5f);
        } else {
            ((AtBatState *)OP288C9C)->ballX = MiniMatch_ConvertFieldXToPlate(-6.5f);
        }
    }
    ((AtBatState *)OP288C9C)->viewPitch = 1;
    Pitch_CountThrown();
    PitchLog_AddQuickPitch();
    Pitch_CountInGrid((u8 *)&((AtBatState *)gAtBat)->pitches[((s32 (*)(void))fn_1_18A72C)()][(gAtBat + 0x40000)[((s32 (*)(void))fn_1_18A72C)() - 0x79B6]].tally[0]);
    if ((((MatchState *)gMatch)->strikes | ((MatchState *)gMatch)->balls) == 0 ) {
        Pitch_CountInGrid((u8 *)&((AtBatState *)gAtBat)->pitches[((s32 (*)(void))fn_1_18A72C)()][(gAtBat + 0x40000)[((s32 (*)(void))fn_1_18A72C)() - 0x79B6]].tally[1]);
        ((void (*)(u16))PitchLog_SetResult)(0x8000);
    }
}
#pragma opt_common_subs reset
/* the cards of the match: one for each place, runners first */
typedef struct Place288F0C {
    u8 pad0[2];
    /* 02 */ u8 unk2;
    /* 04 */ u32 card;
    /* 08 */ u32 player;
    u8 padC[0x18 - 0xC];
} Place288F0C;
typedef struct Match288F0C {
    u8 pad0[0x19F08];
    /* 19F08 */ Place288F0C place[2];
    /* 19F38 */ Place288F0C base[4];
    /* 19F98 */ Place288F0C field[9];
} Match288F0C;
#define MT288F0C ((Match288F0C *)gMatch)
/* Small field: tells each small man which player he is and his number. */
void MiniMatch_LoadPlayers(void) {
    s32 i;
    *(u32 *)&((MiniMatchState *)ST287938)->run[0].player = (u32)((MatchState *)MT288F0C)->batter.entry;
    ((MiniMatchState *)ST287938)->run[0].recordTeam = ((MatchState *)MT288F0C)->batter.recordTeam;
    *(u32 *)&((MiniMatchState *)ST287938)->run[1].player = (u32)((MatchState *)MT288F0C)->runner[1].entry;
    ((MiniMatchState *)ST287938)->run[1].recordTeam = ((MatchState *)MT288F0C)->runner[1].recordTeam;
    *(u32 *)&((MiniMatchState *)ST287938)->run[2].player = (u32)((MatchState *)MT288F0C)->runner[2].entry;
    ((MiniMatchState *)ST287938)->run[2].recordTeam = ((MatchState *)MT288F0C)->runner[2].recordTeam;
    *(u32 *)&((MiniMatchState *)ST287938)->run[3].player = (u32)((MatchState *)MT288F0C)->runner[3].entry;
    ((MiniMatchState *)ST287938)->run[3].recordTeam = ((MatchState *)MT288F0C)->runner[3].recordTeam;
    for (i = 0; i < 3; i++) {
        *(u32 *)&((MiniMatchState *)gMiniMatch)->man[i * 3].player = (u32)((MatchState *)gMatch)->fielder[i * 3].entry;
        ((MiniMatchState *)gMiniMatch)->man[i * 3].recordTeam = ((MatchState *)gMatch)->fielder[i * 3].recordTeam;
        *(u32 *)(gMiniMatch + i * 0x150 + 0x598) = (u32)((MatchState *)gMatch)->fielder[i * 3 + 1].entry;
        ((MiniMatchState *)gMiniMatch)->man[i * 3 + 1].recordTeam = ((MatchState *)gMatch)->fielder[i * 3 + 1].recordTeam;
        *(u32 *)(gMiniMatch + i * 0x150 + 0x608) = (u32)((MatchState *)gMatch)->fielder[i * 3 + 2].entry;
        ((MiniMatchState *)gMiniMatch)->man[i * 3 + 2].recordTeam = ((MatchState *)gMatch)->fielder[i * 3 + 2].recordTeam;
    }
}

/* Makes the hit a little harder or softer if the batter is good or bad in the rain, by day or by night. */
s32 Bat_ApplyWeatherToSpeed(f32 *arg0) {
    s32 r = 0;
    if (Trait_IsRainActive(1)) {
        r = 1;
        *arg0 *= 1.02f;
    } else if (Trait_IsRainActive(0)) {
        r = -1;
        *arg0 *= 0.98f;
    }
    if (Trait_IsTimeOfDayActive(1)) {
        r++;
        *arg0 *= 1.02f;
    } else if (Trait_IsTimeOfDayActive(0)) {
        r--;
        *arg0 *= 0.98f;
    }
    return r;
}

/* Small field: moves the limit of the batter's timing error by his rain and day or night abilities. */
s32 MiniMatch_ApplyWeatherToTiming(s16 *arg0) {
    s32 ret = 0;
    if (Trait_IsRainActive(1) != 0) {
        *arg0 += 6;
        ret = 1;
    } else if (Trait_IsRainActive(0) != 0) {
        *arg0 -= 6;
        ret = -1;
    }
    if (Trait_IsTimeOfDayActive(1) != 0) {
        *arg0 += 6;
        ret++;
    } else if (Trait_IsTimeOfDayActive(0) != 0) {
        *arg0 -= 6;
        ret--;
    }
    return ret;
}

/* Quick play: changes by one km/h the pitch speed used for the hit, by the batter's rain and day or night
   abilities. */
s32 QuickPlay_ApplyWeatherToPitch(f32 *arg0) {
    s32 r = 0;
    if (Trait_IsRainActive(1)) {
        r = 1;
        *arg0 += 1.0f;
    } else if (Trait_IsRainActive(0)) {
        r = -1;
        *arg0 -= 1.0f;
    }
    if (Trait_IsTimeOfDayActive(1)) {
        r++;
        *arg0 += 1.0f;
    } else if (Trait_IsTimeOfDayActive(0)) {
        r--;
        *arg0 -= 1.0f;
    }
    return r;
}

/* Makes the hit a little harder or softer if the pitch is in a zone where the batter is good or bad. */
s32 Bat_ApplyHotZoneToSpeed(f32 *arg0) {
    extern u8 Pitch_GetZonePart(void);
    u8 t = Pitch_GetZonePart();
    s32 r = 0;
    if (Trait_IsHotZone(t, 1)) {
        r = 1;
        *arg0 *= 1.02f;
    } else if (Trait_IsHotZone(t, 0)) {
        r = -1;
        *arg0 *= 0.98f;
    }
    return r;
}
/* Small field: decides whether the batter swings, bunts, lets it go or misses on purpose, with the user's order. */
void MiniMatch_DecideSwing(void) {
    extern void CpuBat_GuessPitch(void);
    extern void CpuBat_GuessPlace(void);
    extern void CpuBat_PlanSwing(void);
    extern void CpuBat_RollAimError(void);
    extern u8 CpuBat_ChooseBunt(void);
    extern u32 MiniMatch_CorrectSwingChoice(u32);
    extern s32 Rand_Range(s32);
    void MiniMatch_RollTakePitch(void);
    s32 r = 1;
    s32 t;
    CpuBat_GuessPitch();
    CpuBat_GuessPlace();
    CpuBat_PlanSwing();
    CpuBat_RollAimError();
    ((AtBatState *)gAtBat)->batPlan.choice = 0;
    MiniMatch_RollTakePitch();
    if (((AtBatState *)gAtBat)->batPlan.choice != 0) {
        r = 0;
    }
    if (CpuBat_ChooseBunt()) {
        r = 3;
    }
    t = (u16)((2 - ((MatchState *)gMatch)->strikes) * 30);
    r = MiniMatch_CorrectSwingChoice(r);
    switch (((MiniMatchState *)gMiniMatch)->battingOrder) {
    case 0xE:
        ((AtBatState *)gAtBat)->batPlan.wantPower = r = 0;
        break;
    case 0xF:
        ((AtBatState *)gAtBat)->batPlan.wantPower = 1;
        ((AtBatState *)gAtBat)->powerSwing = 1;
        break;
    case 0x10:
        ((AtBatState *)gAtBat)->batPlan.wantPower = 0;
        ((AtBatState *)gAtBat)->powerSwing = 0;
        break;
    case 0x11:
        if (t > Rand_Range(100)) {
            r = 2;
        } else {
            r = 0;
        }
        break;
    case 0x12:
        ((AtBatState *)gAtBat)->batPlan.wantPower = 0;
        r = 1;
        break;
    case 0x13:
    case 0x14:
        ((AtBatState *)gAtBat)->batPlan.wantPower = 0;
        r = 3;
        break;
    }
    if (((MiniMatchState *)gMiniMatch)->unk1AA != 0) {
        r = (t > Rand_Range(100)) ? 2 : 0;
    }
    ((MiniMatchState *)ST287938)->run[0].timer = r;
}

extern s32 SuccessMatch_IsSpecialNow(void);
extern s32 Rand_Percent(s32);
#pragma opt_lifetimes off
/* chance out of a hundred, by outs and balls */
const u8 odds289560[3][4] = { { 50, 55, 60, 80 }, { 25, 30, 35, 50 }, { 5, 10, 15, 20 } };
#pragma opt_lifetimes off
/* Small field: rolls whether the batter lets the pitch go, by balls, strikes and patience. */
void MiniMatch_RollTakePitch(void) {
    s16 v;
    if (SuccessMatch_IsSpecialNow()) {
        ((AtBatState *)gAtBat)->batPlan.choice = 0;
    } else {
        v = odds289560[((MatchState *)gMatch)->strikes][((MatchState *)gMatch)->balls];
        if (Player_GetPatienceTrait((void *)((MatchState *)gMatch)->batter.who) > 0) {
            v = v / 2;
        }
        if (Player_GetPatienceTrait((void *)((MatchState *)gMatch)->batter.who) < 0) {
            v = v * 3;
            v = v / 2;
        }
        if (v > 0x5F) {
            v = 0x5F;
        }
        if (Rand_Percent(v)) {
            ((AtBatState *)gAtBat)->batPlan.choice = 0;
        }
    }
}
#pragma opt_lifetimes reset
#pragma opt_lifetimes reset
/* Small field: a good contact hitter lays off balls and goes for strikes. */
u32 MiniMatch_CorrectSwingChoice(u32 kind) {
    extern s32 Rand_Range(s32);
    s16 odds;
    Pitch_IsTakenStrike();
    if (kind == 1 && Pitch_IsTakenStrike() == 0) {
        odds = Player_GetContact((void *)((MatchState *)gMatch)->batter.who) * 10;
        if (Player_GetPatienceTrait((void *)((MatchState *)gMatch)->batter.who) > 0) {
            odds /= 2;
        }
        if (Player_GetPatienceTrait((void *)((MatchState *)gMatch)->batter.who) < 0) {
            odds += 10;
        }
        if (((AtBatState *)gAtBat)->intentionalWalk != 0 || ((AtBatState *)gAtBat)->pitchOut != 0) {
            odds = (s16)(odds + 95);
        }
        if (odds > Rand_Range(100)) {
            kind = 0;
        }
    } else if (kind == 3 && Pitch_IsTakenStrike() == 0) {
        odds = Player_GetContact((void *)((MatchState *)gMatch)->batter.who) * 5;
        if (Player_GetBuntTrait((void *)((MatchState *)gMatch)->batter.who) == 1) {
            odds *= 2;
        }
        if (Player_GetBuntTrait((void *)((MatchState *)gMatch)->batter.who) == 2) {
            odds *= 3;
        }
        if (((AtBatState *)gAtBat)->intentionalWalk != 0 || ((AtBatState *)gAtBat)->pitchOut != 0) {
            odds = (s16)(odds + 95);
        }
        if (odds > Rand_Range(100)) {
            kind = 0;
        }
    } else if (kind == 0 && Pitch_IsTakenStrike() != 0) {
        odds = Player_GetContact((void *)((MatchState *)gMatch)->batter.who) * 4;
        if (((AtBatState *)gAtBat)->intentionalWalk != 0 || ((AtBatState *)gAtBat)->pitchOut != 0) {
            odds = 0;
        }
        if (odds > Rand_Range(100)) {
            kind = 1;
        }
    }
    return kind;
}

/* Small field: works out how hard the pitch is to time, from its speed and the pitcher's abilities. */
void MiniMatch_CalcPitchDifficulty(void) {
    s16 val;
    u8 *g;
    f32 f;
    s16 v;
    val = 0;
    g = gAtBat;
    f = ((AtBatState *)g)->speed;
    if (f > 155.0f) v = 0xC;
    else v = 0xC - (0x9B - (s16)f) / 2;
    val = v;
    if (v < 0) val = 0;
    val = val + (Pitch_GetStrength(((AtBatState *)g)->pitchSlot) << 1);
    if (((AtBatState *)gAtBat)->pitchKind == 1) {
        if (Player_GetPitchMixTrait((void *)((MatchState *)gMatch)->fielder[0].who) > 0) val++;
        val += Player_GetFastballLifeTrait((void *)((MatchState *)gMatch)->fielder[0].who);
    }
    if (Pitch_FindBestBreakingSlot() == ((AtBatState *)gAtBat)->pitchSlot) {
        val += Player_GetBreakingSpinTrait((void *)((MatchState *)gMatch)->fielder[0].who);
    }
    MiniMatch_ApplyWeatherToTiming(&val);
    if (val > 0xF) val = 0xF;
    ((MiniMatchState *)gMiniMatch)->unk1A4 = val;
}
/* Small field: rolls how early or late the batter swings. */
void MiniMatch_RollSwingTiming(void) {
    s32 Rand_Range(s32 n);
    s16 val;
    s16 r;
    f32 f;
    MiniMatch_CalcPitchDifficulty();
    f = ((AtBatState *)gAtBat)->speed;
    if (f > 155.0f) {
        val = 8;
    } else if (f < 130.0f) {
        val = 0;
    } else {
        val = 8 - (s16)((0x9F - (s16)f) / 4);
        if (val < 0) val = 0;
    }
    MiniMatch_ApplyWeatherToTiming(&val);
    if (val < 0) val = 0;
    if (((AtBatState *)gAtBat)->batPlan.guess == ((AtBatState *)gAtBat)->pitchSlot) val /= 2;
    r = Rand_Range(val);
    {
        u16 h = ((AtBatState *)gAtBat)->batPower;
        val = h >= 0x8C ? 0 : (s16)(6 - h / 20);
    }
    if (((AtBatState *)gAtBat)->batPlan.guess == ((AtBatState *)gAtBat)->pitchSlot) val /= 2;
    { s32 t = Rand_Range(val); r = t + r - 1; }
    if (((AtBatState *)gAtBat)->powerSwing == 0 && r < 0) r = r + Rand_Range(6);
    if (((AtBatState *)gAtBat)->powerSwing != 0) r = r - Rand_Range(2);
    else r = r + Rand_Range(1);
    if (((AtBatState *)gAtBat)->batPlan.guess != ((AtBatState *)gAtBat)->pitchSlot) { s32 t = Rand_Range(7); r = t + r - 1; }
    ((AtBatState *)gAtBat)->contactFrames = r;
}
s32 Rand_Range(s32 n);
#define PF289C30(off, T) M2C_FIELD(gAtBat + 0x30000, T *, off)
const f32 miss289C30[4] = { 0.0f, 0.01f, 0.02f, 0.03f };
/* where the bat goes: towards the ball, step by step, with an error that depends on the pitch */
#pragma fp_contract off
/* Small field: rolls how near the bat gets to the ball. */
void MiniMatch_RollContactPoint(void) {
    extern void Bat_CalcCursorTilt(void);
    f32 dx;
    f32 dy;
    f32 x;
    f32 y;
    f32 toX;
    f32 toY;
    f32 far;
    f32 low;
    f32 sx;
    f32 sy;
    s32 steps;
    s32 n;
    s32 m;
    s32 i;
    toX = ((AtBatState *)gAtBat)->ballX / 10.26739f;
    toY = ((AtBatState *)gAtBat)->ballY / 10.26739f;
    x = ((AtBatState *)gAtBat)->cursorX / 10.26739f;
    y = ((AtBatState *)gAtBat)->cursorY / 10.26739f;
    dx = 0.0f;
    dy = 0.0f;
    if (((AtBatState *)gAtBat)->batPlan.guess == ((AtBatState *)gAtBat)->pitchSlot && Rand_Range(5)) {
        x = toX;
        y = toY;
    }
    if ((((AtBatState *)gAtBat)->pitchFlags & 2) && Rand_Range(3)) {
        x = toX;
        y = toY;
    }
    n = Pitch_GetStrength(((AtBatState *)gAtBat)->pitchSlot);
    dx = dy + 0.1f * (f32)(Rand_Range(n * 2) - n);
    dy += 0.1f * (f32)(Rand_Range(n * 2) - n);
    x += dx;
    y += dy;
    m = ((AtBatState *)gAtBat)->control / 50.0f;
    dx += 0.01f * (f32)(Rand_Range(m * 2) - m);
    dy += 0.01f * (f32)(Rand_Range(m * 2) - m);
    x += dx;
    y += dy;
    toY *= -1.0f;
    y *= -1.0f;
    if (((AtBatState *)gAtBat)->powerSwing != 0) {
        if (((BattingLine *)(u8 *)((MatchState *)gMatch)->batter.batting)->strikeouts != 0) {
            steps = ((AtBatState *)gAtBat)->batContact / 24 + 1;
        } else {
            steps = ((AtBatState *)gAtBat)->batContact / 32 + 1;
        }
    } else {
        steps = ((AtBatState *)gAtBat)->batContact / 16 + 1;
    }
    if (((AtBatState *)gAtBat)->batPlan.guess == ((AtBatState *)OP288C9C)->pitchSlot || Player_HasToughOutTrait((void *)((MatchState *)gMatch)->batter.who) != 0 || (((AtBatState *)gAtBat)->pitchFlags & 0x20)) {
        if (((AtBatState *)gAtBat)->powerSwing != 0) {
            if (Rand_Range(1) && steps < 4) {
                steps = 4;
            }
        } else if (steps < 6) {
            steps = 6;
        }
    }
    low = miss289C30[Player_GetTrajectory((void *)((MatchState *)gMatch)->batter.who) & 3];
    for (i = 0; i < steps; i++) {
        far = Math_GetDistance(toX, toY, x, y);
        Math_GetDirVector(Math_GetDirTo(x, y, toX, toY + low), &sx, &sy);
        if (far > 0.21210001f) {
            far = 0.15f;
        } else {
            far = 0.5f * far;
        }
        x += sx * far;
        y += sy * far;
    }
    toY *= -1.0f;
    y *= -1.0f;
    x += 0.05f * (0.05f - (f32)(Rand_Range(2000) / 1000));
    y += 0.05f * (0.05f - (f32)(Rand_Range(2000) / 1000));
    ((AtBatState *)gAtBat)->ballX = 10.26739f * toX;
    ((AtBatState *)gAtBat)->ballY = 10.26739f * toY;
    ((AtBatState *)gAtBat)->cursorX = 10.26739f * x;
    ((AtBatState *)gAtBat)->cursorY = 10.26739f * y;
    Bat_CalcCursorTilt();
}
#pragma fp_contract reset
#define PF28A118(off, T) M2C_FIELD(gAtBat, T *, 0x30000 + off)
#define CARD28A118 (*(void **)(gMatch + 0x19F10))
#define FORM28A118 (*(u8 **)(gMatch + 0x19F18))
/* how the timing of the swing (eight early to ten late) changes the speed of the ball */
const f32 timing28A118[19] = {
    0.7f, 0.85f, 0.95f, 1.0f, 1.05f, 1.08f, 1.15f, 1.08f, 1.05f, 1.0f,
    1.0f, 0.97f, 0.94f, 0.9f, 0.85f, 0.8f, 0.75f, 0.7f, 0.6f
};
f32 Math_CosDegrees(f32 arg0);
f32 Math_SinDegrees(f32 arg0);
s32 Bat_ApplyWeatherToSpeed(f32 *arg0);
s32 Bat_ApplyHotZoneToSpeed(f32 *arg0);
extern u8 *lbl_1_bss_1205C;
/* GUESSED helper: with this ability the swing may start two steps later and still touch the ball */
static inline s16 swingEnd28A118(s16 v) { if (Trait_IsToughOutActive() && lbl_1_bss_1205C[0x1A] == 2) v += 2; return v; }
/* works out the hit: how far from the centre of the bat the ball is, and from that its speed and its two angles */
#pragma fp_contract off
/* Small field: works out what a swing does: miss, or speed, height and direction of the hit. */
u8 MiniMatch_ResolveSwing(void) {
    extern s32 Rand_Range(s32);
    extern f32 Pitch_GetHitSpeedBonus(u8, u8);
    extern u8 Pitch_GetArrivalStep(s32);
    extern f32 Bat_AddPitchPull(f32);
    extern f32 Bat_RollQuickSwingAngle(f32, f32);
    extern void Bat_SetHitAngles(f32, f32);
    extern u8 Bat_CanFoulOffBody(f32, f32, f32);
    extern u8 *lbl_1_bss_1205C;
    f32 speed;
    f32 t;
    f32 half;
    f32 dist;
    f32 power;
    f32 up;
    f32 limit;
    f32 wide;
    f32 rx;
    f32 high;
    f32 x;
    f32 y;
    f32 u;
    f32 near;
    f32 ry;
    f32 v;
    f32 spanX;
    f32 rate;
    f32 part;
    f32 scale;
    u8 *bat;
    s32 at;
    s32 sign;
    s32 off;
    s16 last;
    u8 how;
    s32 sweet;
    s32 first;
    s32 n;

    sign = ((MatchState *)gMatch)->leftBatter != 0 ? -1 : 1;
    if (((AtBatState *)gAtBat)->batAngle >= 0) {
        half = 12.30045f;
    } else {
        half = 11.58971f;
    }
    off = ((AtBatState *)gAtBat)->contactFrames;
    if (Player_GetOrigin(((void *)((MatchState *)gMatch)->batter.who)) != 8) {
        n = 3;
        if (((AtBatState *)gAtBat)->powerSwing != 0) {
            n = 5;
        }
        ((MatchCondition *)(s16 *)((MatchState *)gMatch)->batter.condition)->stamina -= n;
    }
    u = (f32)sign * (((AtBatState *)gAtBat)->ballX - ((AtBatState *)gAtBat)->cursorX) + half / 0.5139f * Math_CosDegrees(((AtBatState *)gAtBat)->batAngle);
    v = ((AtBatState *)gAtBat)->ballY - 12.6483755f;
    x = u * Math_CosDegrees(((AtBatState *)gAtBat)->batAngle) + v * Math_SinDegrees(((AtBatState *)gAtBat)->batAngle) - half / 0.5139f;
    y = v * Math_CosDegrees(((AtBatState *)gAtBat)->batAngle) - u * Math_SinDegrees(((AtBatState *)gAtBat)->batAngle);
    if (((AtBatState *)gAtBat)->powerSwing != 0) {
        limit = ((AtBatState *)gAtBat)->reachPower * ((AtBatState *)gAtBat)->reachPower / 0.7f;
        wide = Math_Sqrt(limit);
        high = Math_Sqrt(limit);
        dist = x * x + y * y;
        half = limit - x * x;
        spanX = limit - y * y;
        last = 5;
    } else {
        limit = ((AtBatState *)gAtBat)->reachNormal * ((AtBatState *)gAtBat)->reachNormal / 1.6f;
        wide = Math_Sqrt(9.0f * limit);
        high = Math_Sqrt(limit);
        if (x >= 0.0f) {
            dist = x * x / 4.0f + y * y;
            half = limit - x * x / 4.0f;
            spanX = 4.0f * (limit - y * y);
        } else {
            dist = x * x / 9.0f + y * y;
            half = limit - x * x / 9.0f;
            spanX = 9.0f * (limit - y * y);
        }
        last = 6;
    }
    first = (s16)-last;
    last = swingEnd28A118(last);
    if (off < first) {
        ((AtBatState *)gAtBat)->swingMarks |= 0x10;
        return 0;
    }
    if (off > last) {
        ((AtBatState *)gAtBat)->swingMarks |= 8;
        return 0;
    }
    if (((MiniMatchState *)gMiniMatch)->pitchingOrder == 2) {
        return 0;
    }
    if (dist >= limit) {
        return 0;
    }
    if (spanX < 0.1f) {
        spanX = 0.1f;
    }
    if (half < 0.1f) {
        half = 0.1f;
    }
    ((AtBatState *)gAtBat)->contactQuality = 0;
    near = x * x + y * y;
    t = 0.04f;
    how = 0;
    sweet = 0;
    if (((AtBatState *)gAtBat)->powerSwing != 0) {
        if (7.5625f * near < limit) {
            ((AtBatState *)gAtBat)->contactQuality = 1;
            if (Trait_IsPowerHitterActive()) {
                t += 0.01f;
            }
            if (Trait_IsGrandSlamActive()) {
                t += 0.01f;
            }
            if (Trait_IsWalkOffHomeRunActive()) {
                t += 0.01f;
            }
            if (((MatchState *)gMatch)->swingHelp == 0 && near < t) {
                sweet = 1;
            }
        } else if (((MatchState *)gMatch)->swingHelp == 1) {
            ((AtBatState *)gAtBat)->contactQuality = 2;
        }
    } else if (5.0625f * near < limit) {
        how = 1;
        if (((MatchState *)gMatch)->swingHelp == 0 && near < 0.02f) {
            how = 2;
        }
    }
    rate = 0.0f;
    if (half > 0.0f) {
        rate = y / Math_Sqrt(half);
    }
    half = rate * (0.8f + Math_GetAbsoluteFloat(x / wide) / 4.0f);
    half += Math_Sqrt((f32)Rand_Range(100)) / 100.0f;
    if (half > 1.0f) {
        half = 1.0f;
    }
    if (how != 0 && Math_GetAbsoluteFloat(half) > 0.6f) {
        how = 0;
    }
    if (half < 0.0f) {
        half *= 0.8f;
    }
    up = 180.0f * (half * Math_GetAbsoluteFloat(half));
    power = 5.5f;
    power += Pitch_GetHitSpeedBonus(((AtBatState *)gAtBat)->pitchKind, (gAtBat + 0x30000 + ((AtBatState *)gAtBat)->pitchSlot)[0x76E0] ) / 20.0f;
    if (((AtBatState *)gAtBat)->pitchFlags & 0x20) {
        power += 1.1f;
    }
    speed = 375.0f;
    if (((AtBatState *)gAtBat)->fakeBunt == 0) {
        speed += (f32)((AtBatState *)gAtBat)->batPower;
    }
    speed += (f32)Rand_Range(20);
    if (Player_GetHeavyBallTrait((void *)((MatchState *)gMatch)->fielder[0].who) > 0) {
        speed -= 10.0f;
    } else if (Player_GetHeavyBallTrait((void *)((MatchState *)gMatch)->fielder[0].who) < 0) {
        speed += 10.0f;
    }
    at = off;
    speed *= 0.0185f;
    if (Pitch_GetArrivalStep(0) <= 2) {
        if (off > 0) {
            if (((AtBatState *)gAtBat)->powerSwing != 0) {
                speed *= 0.98f;
            } else {
                speed *= 0.99f;
            }
        } else if (off < 0) {
            if (((AtBatState *)gAtBat)->powerSwing != 0) {
                speed *= 1.02f;
            } else {
                speed *= 1.01f;
            }
        }
    }
    if (Trait_IsSprayHitterActive()) {
        if (off >= 2) {
            at = off - 2;
        }
    } else if (((AtBatState *)gAtBat)->powerSwing != 0) {
        if (off > 2) {
            at = off + 2;
        }
    }
    rate = timing28A118[at + 8]; speed *= rate;
    if (((AtBatState *)gAtBat)->powerSwing == 0) {
        part = 1.0f;
        part -= 0.25f * (1.0f - Math_GetAbsoluteFloat(half));
        power *= part;
    }
    part = 1.0f; part -= half * half; speed *= part;
    Bat_ApplyWeatherToSpeed(&speed);
    Bat_ApplyHotZoneToSpeed(&speed);
    power += speed;
    rx = x / wide;
    ry = y / 1.5f;
     bat = gAtBat;
    scale = 1.0f;
    if (((AtBatState *)bat)->powerSwing != 0) {
        limit = Math_Sqrt(limit);
        scale -= 0.07f + 0.03f * (Math_Sqrt(dist) / limit);
        if (((AtBatState *)bat)->contactQuality != 0) {
            scale *= 1.04f;
            if (sweet) {
                scale *= 1.02f;
                if (off == -3) {
                    scale *= 1.015f;
                } else if (off == -2) {
                    scale *= 1.01f;
                }
            }
        } else {
            scale *= 1.0f - 0.3f * (1.0f - Math_GetAbsoluteFloat(half));
        }
        if (rx > 0.0f) {
            scale *= 0.98f + 0.01999998f * (1.0f - rx);
        } else {
            scale *= 0.95f + 0.050000012f * (1.0f + rx);
        }
        scale *= 0.98f + 0.01999998f * (1.0f - Math_GetAbsoluteFloat(ry));
    } else {
        if (how != 0) {
            if (how == 2) {
                scale *= 1.02f;
            }
        } else {
            scale -= 0.1f + 0.5f * Math_GetAbsoluteFloat(rx);
        }
        if (rx > 0.0f) {
            scale *= 0.98f + 0.01999998f * (1.0f - rx);
        } else {
            scale *= 0.95f + 0.050000012f * (1.0f + rx);
        }
        scale *= 0.98f + 0.01999998f * (1.0f - Math_GetAbsoluteFloat(ry));
    }
    power *= scale;
    if (Trait_CalcRunSupport() > 0) {
        power *= 1.04f;
    } else if (Trait_CalcRunSupport() < 0) {
        power *= 0.95f;
    }
    if (Trait_IsLostWinActive()) {
        power *= 1.02f;
    }
    if (Pitch_IsTakenStrike() == 0) {
        power *= 0.9f;
    }
    if (Trait_IsContactHitterActive() && how == 0 && power > 9.5f && power < 13.5f && y >= 0.0f && y / high <= 0.2f) {
        power = 12.5f + (power - 12.0f) / 2.0f;
    } else if (Trait_IsOppositeFieldActive() && how == 0 && x >= 0.0f && y >= 0.0f && off >= 2) {
        power = 10.0f + (f32)Rand_Range(50) / 100.0f;
    }
    if (off > 0 && (Trait_IsOppositeFieldActive() || Trait_IsRefinedActive())) {
        half = 7.5f * (f32)off + (f32)(Rand_Range(40) - 20) / 10.0f;
    } else {
        half = 8.333333f * (f32)off + (f32)(Rand_Range(60) - 30) / 10.0f;
        if (half > 45.0f) {
            half += (f32)Rand_Range(10);
        } else if (half < -45.0f) {
            half -= (f32)Rand_Range(10);
        }
    }
    if (Trait_IsPullHitter()) {
        if (off > 0 && Rand_Range(100) < 90) {
            half -= 30.0f;
        } else if (half > -35.0f) {
            half -= 10.0f;
        }
    }
    half *= (f32)sign;
    half = Bat_AddPitchPull(half);
    if (up >= 0.0f) {
        if (((AtBatState *)gAtBat)->powerSwing != 0) {
            up = Bat_RollQuickSwingAngle(up, y);
        } else if (how == 0) {
            if ((Trait_IsContactHitterActive() || Trait_IsRefinedActive()) && y >= 0.0f && y / high <= 0.2f && power <= 14.0 && power >= 11.0) {
                up = 11.0 + 4.0 * (14.0f - power);
            } else if (Trait_IsOppositeFieldActive() && x >= 0.0f && y >= 0.0f && off >= 2) {
                up = 12.0f + (f32)Rand_Range(100) / 10.0f;
            }
        }
    }
    if (Match_GetBattingDeficit() < 0) {
        power -= 0.2f;
    }
    if (Match_GetBattingDeficit() < -4) {
        power -= 1.0f;
    }
    if (Match_GetBattingDeficit() < -4 && (*(u8 **)lbl_1_bss_12068)[0x803] > 9) {
        power -= 0.5f;
    }
    if (((BattingLine *)(u8 *)((MatchState *)gMatch)->batter.batting)->hits >= 2) {
        power -= 1.0f;
    }
    if (Rand_Range(Player_GetContact(((void *)((MatchState *)gMatch)->batter.who))) > 6 && up > 50.0f) {
        up *= 0.5f;
    }
    if (((BattingLine *)(u8 *)((MatchState *)gMatch)->batter.batting)->hitless == 0) {
        power -= 0.25f;
    }
    if (power > 19.5f) {
        power = 19.5f;
    }
    if (((AtBatState *)gAtBat)->powerSwing != 0) {
        ((AtBatState *)gAtBat)->hitFlags = 8;
        if (((AtBatState *)gAtBat)->contactQuality == 1) {
            if (sweet) {
                ((AtBatState *)gAtBat)->hitFlags |= 1;
            } else {
                ((AtBatState *)gAtBat)->hitFlags |= 2;
            }
        } else {
            ((AtBatState *)gAtBat)->hitFlags |= 4;
        }
    } else {
        ((AtBatState *)gAtBat)->hitFlags = 0;
        if (how == 2) {
            ((AtBatState *)gAtBat)->hitFlags |= 1;
        } else if (how == 1) {
            ((AtBatState *)gAtBat)->hitFlags |= 2;
        } else {
            ((AtBatState *)gAtBat)->hitFlags |= 4;
        }
    }
    if (up >= 90.0f || up <= -90.0f) {
        Sound_PlayBatHit(0);
    } else if (power > 10.5f) {
        Sound_PlayBatHit(3);
    } else if (power > 8.0f) {
        Sound_PlayBatHit(2);
    } else {
        Sound_PlayBatHit(1);
    }
    power *= 0.98f;
    ((AtBatState *)gAtBat)->velY = power * Math_SinDegrees(up);
    power *= Math_CosDegrees(up);
    ((AtBatState *)gAtBat)->velX = power * Math_SinDegrees(half);
    ((AtBatState *)gAtBat)->velZ = -1.0f * power * Math_CosDegrees(half);
    ((AtBatState *)gAtBat)->accX = 0.0f;
    ((AtBatState *)gAtBat)->accY = -0.047229998f;
    ((AtBatState *)gAtBat)->accZ = 0.0f;
    Bat_SetHitAngles(half, up);
    if (Bat_CanFoulOffBody(x, y, dist)) {
        ((AtBatState *)gAtBat)->velZ = 0.0f;
    }
    Ball_KeepStart();
    if (Rand_Range(((BattingLine *)(u8 *)((MatchState *)gMatch)->batter.batting)->homeRuns)) {
        power *= 0.5f;
    }
    ((AtBatState *)gAtBat)->hitSpeed = power;
    HitForecast_PredictLanding();
    HitForecast_Resolve();
    return 1;
}
#pragma fp_contract reset

/* Cosine of an angle in degrees. */
f32 Math_CosDegrees(f32 arg0) {
    return Math_CosFloat(3.1415927f * arg0 / 180.0f);
}

/* Sine of an angle in degrees. */
f32 Math_SinDegrees(f32 arg0) {
    return ((f32 (*)(f32))Math_SinFloat)(3.1415927f * arg0 / 180.0f);
}
#define PF28B27C(off, T) M2C_FIELD(gAtBat + 0x30000, T *, off)
#define CARD28B27C (*(void **)(gMatch + 0x19F10))
/* chance out of a hundred of a good hit, by skill */
const u8 chance28B27C[8] = { 50, 80, 85, 87, 90, 93, 96, 99 };
/* Small field: works out a bunt: missed, good or bad, and where it goes. */
u8 MiniMatch_ResolveBunt(void) {
    extern u8 Player_GetRunSpeed(void *);
    extern s32 Rand_Range(s32);
    extern void Bat_SetHitAngles(f32, f32);
    s16 skill;
    s32 good;
    f32 speed;
    f32 side;
    f32 up;
    if (((MiniMatchState *)gMiniMatch)->pitchingOrder == 2) {
        return 0;
    }
    if (Pitch_IsTakenStrike() == 0 && Player_GetContact(((void *)((MatchState *)gMatch)->batter.who)) < 3) {
        s32 n = 30 - Player_GetContact(((void *)((MatchState *)gMatch)->batter.who)) * 10;
        if (Rand_Range(100) < n) {
            return 0;
        }
    }
    skill = Player_GetContact(((void *)((MatchState *)gMatch)->batter.who));
    if (Player_GetBuntTrait(((void *)((MatchState *)gMatch)->batter.who)) == 1) {
        skill = (s16)(skill + 1);
    } else if (Player_GetBuntTrait(((void *)((MatchState *)gMatch)->batter.who)) == 2) {
        skill += 2;
    }
    if (((AtBatState *)gAtBat)->speed > 145.0f) {
        skill -= 1;
    }
    if (skill < 0) {
        skill = 0;
    }
    if (skill > 7) {
        skill = 7;
    }
    good = chance28B27C[skill] > Rand_Range(99);
    speed = 2.0f;
    if (good) {
        speed += (f32)(Rand_Range(2) - Rand_Range(1));
    } else {
        speed += (f32)(Rand_Range(4) - Rand_Range(1));
    }
    up = -10.0f;
    if (good) {
        up += (f32)(Rand_Range(20) - Rand_Range(10));
    } else {
        up += (f32)(Rand_Range(100) - Rand_Range(50));
    }
    if (!(u8)Bases_HasRunner() && Player_GetRunSpeed(((void *)((MatchState *)gMatch)->batter.who)) > 11) {
        side = -20.0f;
    } else {
        side = 0.0f;
    }
    if (good) {
        side += (f32)(Rand_Range(20) - Rand_Range(10));
    } else {
        side += (f32)(Rand_Range(100) - Rand_Range(50));
    }
    ((AtBatState *)gAtBat)->velY = speed * Math_SinDegrees(up);
    ((AtBatState *)gAtBat)->velX = speed * Math_SinDegrees(side);
    ((AtBatState *)gAtBat)->velZ = -1.0f * speed * Math_CosDegrees(side);
    ((AtBatState *)gAtBat)->accX = 0.0f;
    ((AtBatState *)gAtBat)->accY = -0.047229998f;
    ((AtBatState *)gAtBat)->accZ = 0.0f;
    Bat_SetHitAngles(side, up);
    Sound_PlayBatHit(0);
    Ball_KeepStart();
    if (speed > 6.0f) {
        speed = 6.0f;
    }
    ((AtBatState *)gAtBat)->hitSpeed = speed;
    HitForecast_PredictLanding();
    return 1;
}
f32 Math_AtanDegrees(f32);
#define OPF28B67C(off, T) M2C_FIELD(gAtBat + 0x30000, T *, off)
/* Small field: the ball gets to the bat: takes the aim of the machine and works out the swing or the bunt. */
u8 MiniMatch_ResolveContact(void) {
    extern void CpuBat_UpdateAim(void);
    extern void MiniMatch_RollContactPoint(void);
    extern u8 MiniMatch_ResolveBunt(void);
    extern u8 MiniMatch_ResolveSwing(void);
    u8 r;
    if (((MiniMatchState *)ST287938)->run[0].timer == 0) {
        return 0;
    }
    if (((MiniMatchState *)ST287938)->run[0].timer == 2) {
        return 0;
    }
    CpuBat_UpdateAim();
    ((AtBatState *)gAtBat)->cursorX = ((AtBatState *)gAtBat)->batPlan.aimX;
    ((AtBatState *)gAtBat)->cursorY = ((AtBatState *)gAtBat)->batPlan.aimY;
    if (12.6483755f == ((AtBatState *)gAtBat)->cursorY) {
        ((AtBatState *)gAtBat)->batAngle = 0;
    } else if (((AtBatState *)gAtBat)->cursorY > 12.6483755f) {
        ((AtBatState *)gAtBat)->batAngle = Math_AtanDegrees((((AtBatState *)gAtBat)->cursorY - 12.6483755f) / 23.935495f);
    } else {
        ((AtBatState *)gAtBat)->batAngle = Math_AtanDegrees((((AtBatState *)gAtBat)->cursorY - 12.6483755f) / 22.552464f);
    }
    ((AtBatState *)gAtBat)->contactFrames = ((AtBatState *)gAtBat)->batPlan.reaction;
    ((AtBatState *)gAtBat)->powerSwing = ((AtBatState *)gAtBat)->batPlan.wantPower;
    MiniMatch_RollSwingTiming();
    MiniMatch_RollContactPoint();
    if (((MiniMatchState *)ST287938)->run[0].timer == 3) {
        r = MiniMatch_ResolveBunt();
    } else if (((MiniMatchState *)ST287938)->run[0].timer == 1) {
        ((AtBatState *)gAtBat)->calm = 100.0f;
        r = MiniMatch_ResolveSwing();
    }
    ((AtBatState *)gAtBat)->keptX = 0.0f;
    ((AtBatState *)gAtBat)->pitchX = 0.0f;
    ((AtBatState *)gAtBat)->keptY = 10.26739f;
    ((AtBatState *)gAtBat)->pitchY = 10.26739f;
    if (r) {
        ((MiniMatchState *)gMiniMatch)->unk2D = 1;
    }
    return r;
}

/* Angle in degrees whose tangent is the number given. */
f32 Math_AtanDegrees(f32 arg0) {
    extern f32 Math_Atan(f32);
    return 180.0f * Math_Atan(arg0) / 3.1415927f;
}

extern f64 asin(f64);
/* Angle whose tangent is the number given. */
f32 Math_Atan(f32 arg0) {
    return asin(arg0);
}

/* Notes how the match ended. */
void Match_SetEndKind(s8 arg0) {
    extern u8 *gMatch;
    ((MatchState *)gMatch)->endKind = arg0;
}
/* Tells whether play goes on, the half inning is over or the match has ended. */
s32 Match_CheckEndState(void) {
    extern void Match_CheckRunLimit(void);
    extern void Match_CheckWalkOff(void);
    u8 a = ((MatchState *)gMatch)->teamData[0].runs;
    u8 b = ((MatchState *)gMatch)->teamData[1].runs;
    if (((MatchState *)gMatch)->runLimit == 0) {
        Match_CheckRunLimit();
    }
    Match_CheckWalkOff();
    if (((MatchState *)gMatch)->walkOff != 0) {
        Match_SetEndKind(1);
        return 2;
    }
    if (((MatchState *)gMatch)->runLimit != 0) {
        Match_SetEndKind(0);
        return 2;
    }
    if (((MatchState *)gMatch)->outs != 3) return 0;
    if (((MatchState *)gMatch)->inning >= ((MatchState *)gMatch)->lastInning && ((MatchState *)gMatch)->bottom == 1) {
        Match_SetEndKind(0);
        return 2;
    }
    if (((MatchState *)gMatch)->inning >= ((MatchState *)gMatch)->innings) {
        if (((MatchState *)gMatch)->bottom == 0) {
            u16 x;
            u16 y;
            if (((MatchState *)gMatch)->firstTeamHome == 0) {
                x = a;
                y = b;
            } else {
                x = b;
                y = a;
            }
            if (x < y) {
                Match_SetEndKind(2);
                return 2;
            }
        } else if (a != b) {
            Match_SetEndKind(0);
            return 2;
        }
    }
    return 1;
}
/* Small field: tells how far a fielder's throwing motion has gone; 100 means the ball leaves the hand. */
f32 MiniMatch_GetThrowFrame(u8 arg0) {
    f32 r;
    u8 *fd;
    u8 *f;
    if (!QuickPlay_IsActive()) {
        return 0.0f;
    }
    fd = gField;
    f = (u8 *)&((FieldPlay *)fd)->fielder[arg0 - 3].unk140;
    if ((gField + arg0 * 0x150)[0x2BC] == 8 && ((FieldPlay *)gField)->fielder[arg0].step == 1) {
        switch (((FieldPlay *)fd)->throwKind26 ) {
        case 1:
            if (((MiniMatchState *)ST287938)->man[arg0].frame >= 3) {
                r = 100.0f;
            }
            break;
        case 2:
            if (((MiniMatchState *)ST287938)->man[arg0].frame >= 3) {
                r = 100.0f;
            }
            break;
        case 3:
        case 4:
            if (((MiniMatchState *)ST287938)->man[arg0].frame >= 4) {
                r = 100.0f;
            }
            break;
        case 5:
            if (((MiniMatchState *)ST287938)->man[arg0].frame >= 4) {
                r = 100.0f;
            }
            break;
        default:
            r = ((FieldPlay *)FD287938)->fielder[arg0].motionFrame + 1.0f;
            break;
        }
    } else {
        r = 0.0f;
    }
    return r;
}

f32 MiniMatch_GetThrowFrame(u8);
f32 MiniMatch_GetBatterX(void);
/* Small field: the same for the fielder being handled. */
f32 MiniMatch_GetCurrentThrowFrame(void)
{
    extern u8 *gField;
    return MiniMatch_GetThrowFrame(((FieldPlay *)gField)->now);
}

#pragma dont_inline on
/* Small field: tells whether the pitch meets the batter's body. */
s32 MiniMatch_IsBatterHit(void)
{
    extern u8 *gMiniMatch;
    s32 ret = 0;

    if ((s8)((MiniMatchState *)gMiniMatch)->unk2C3 <= 0) {
        if (MiniMatch_GetBatterX() > 0.0f) {
            f32 v = ((MiniMatchState *)gMiniMatch)->ballX;
            if (v > 6.0f && v < 7.0f) {
                ret = 1;
            }
        } else {
            f32 v = ((MiniMatchState *)gMiniMatch)->ballX;
            if (v < -6.0f && v > -7.0f) {
                ret = 1;
            }
        }
    }
    return ret;
}
#pragma dont_inline reset

void fn_1_28BC04(void)
{
}

void fn_1_28BC08(void)
{
}

/* Small field: moves the ball, whether pitched or hit. */
void MiniMatch_UpdateBall(void) {
    extern u8 *gMiniMatch;
    extern void (*lbl_1_data_6E2AC[])(void);
    lbl_1_data_6E2AC[((MiniMatchState *)gMiniMatch)->ballState]();
}

void fn_1_28BC30(void)
{
}

/* Small field: runs the steps of the ball on its way to the plate. */
void MiniMatch_UpdatePitchedBall(void) {
    extern u8 *gMiniMatch;
    extern void (*lbl_1_data_6E2B8[])(void);
    lbl_1_data_6E2B8[((MiniMatchState *)gMiniMatch)->ballStep]();
}

/* Small field: moves the pitch and sees whether it hits the batter or the bat hits it. */
void MiniMatch_UpdatePitchFlight(void) {
    extern u8 *gMiniMatch;
    extern void MiniMatch_MovePitch(void);
    extern void MiniMatch_PutBallInPlay(void);
    MiniMatch_MovePitch();
    if ((u8)MiniMatch_IsBatterHit()) {
        ((MiniMatchState *)gMiniMatch)->step = 5;
        ((MiniMatchState *)gMiniMatch)->unk2 = 0;
    } else {
        if (((MiniMatchState *)gMiniMatch)->unk2D != 0) {
            MiniMatch_PutBallInPlay();
        }
        if (((MiniMatchState *)gMiniMatch)->ballY >= 1.0f) {
            ((MiniMatchState *)gMiniMatch)->ballStep++;
        }
    }
}

/* Small field: moves the pitch from the plate to the catcher. */
void MiniMatch_UpdatePitchPastPlate(void) {
    extern void MiniMatch_MovePitch(void);
    MiniMatch_MovePitch();
    if (((MiniMatchState *)gMiniMatch)->ballY >= 1.0f) {
        ((MiniMatchState *)gMiniMatch)->ballStep++;
    }
}

extern void MiniMatch_SetCatcherCatchPose(void);
extern void MiniMatch_ApplyAirDrag(void);
extern void MiniMatch_ApplyGravity(void);
extern void MiniMatch_BounceBall(void);
extern void MiniMatch_AddSlideDust(f32, f32);
extern void MiniMatch_StartBallRolling(void);
extern void MiniMatch_MoveHitBall(void);
extern void MiniMatch_ApplyGroundDrag(void);
/* Small field: the catcher takes the pitch. */
void MiniMatch_CatchPitch(void) {
    Sound_PlayEffect(Engine_GetSound(), 0x2015);
    ((MiniMatchState *)gMiniMatch)->unk1FE = 0;
    ((MiniMatchState *)gMiniMatch)->holder = ((MiniMatchState *)gMiniMatch)->man[1].number;
    ((MiniMatchState *)gMiniMatch)->pitchCaught = 1;
    MiniMatch_SetCatcherCatchPose();
}

void fn_1_28BD88(void) {
    extern void MiniMatch_PutBallInPlay(void);
    MiniMatch_PutBallInPlay();
}

/* Small field: tells whether the pitch is already in the catcher's glove. */
s32 MiniMatch_IsPitchCaught(void) {
    extern u8 *gMiniMatch;
    if (((MiniMatchState *)gMiniMatch)->ballState == 1 && ((MiniMatchState *)gMiniMatch)->ballStep == 2) {
        return 1;
    }
    return 0;
}

/* Small field: tells the runners that the ball has been hit. */
u8 MiniMatch_HasBallBeenHit(void) {
    extern u8 *gMiniMatch;
    return ((MiniMatchState *)gMiniMatch)->ballState == 2;
}

#pragma dont_inline on
/* Small field: tells whether the ball is in play. */
u8 MiniMatch_IsBallInPlay(void) {
    extern u8 *gMiniMatch;
    return ((MiniMatchState *)gMiniMatch)->ballState == 2;
}
#pragma dont_inline reset

/* Small field: moves a ball in play: in the air, rolling or in a hand. */
void MiniMatch_UpdateHitBall(void) {
    extern u8 *gMiniMatch;
    extern void (*lbl_1_data_6E2C8[])(void);
    extern void MiniMatch_UpdateBallSpeed(void);
    MiniMatch_UpdateBallSpeed();
    lbl_1_data_6E2C8[((MiniMatchState *)gMiniMatch)->ballStep]();
}

/* Small field: the ball flies, falls and bounces until it only rolls. */
void MiniMatch_UpdateBallInAir(void) {
    MiniMatch_ApplyAirDrag();
    MiniMatch_ApplyGravity();
    if (((MiniMatchState *)gMiniMatch)->ballZ <= 0.08f) {
        MiniMatch_BounceBall();
        MiniMatch_AddSlideDust(((MiniMatchState *)gMiniMatch)->ballX, ((MiniMatchState *)gMiniMatch)->ballY);
        if (((MiniMatchState *)gMiniMatch)->speedZ < 0.125f) {
            MiniMatch_StartBallRolling();
        }
    }
    MiniMatch_MoveHitBall();
}

/* Small field: the ball rolls and slows down. */
void MiniMatch_UpdateBallRolling(void) {
    f32 a = 0.08f;
    (((MiniMatchState *)gMiniMatch)->unk2C0)++;
    ((MiniMatchState *)gMiniMatch)->ballZ = a;
    if (((MiniMatchState *)gMiniMatch)->unk204 > 0.8f && (((MiniMatchState *)gMiniMatch)->unk4 & 6) == 0) {
        ((MiniMatchState *)gMiniMatch)->ballZ = 0.13f;
    }
    MiniMatch_ApplyGroundDrag();
    MiniMatch_MoveHitBall();
}

/* Small field: the ball stays where the man who holds it is. */
void MiniMatch_KeepBallWithHolder(void) {
    extern u8 *gMiniMatch;
    ((MiniMatchState *)gMiniMatch)->ballX = ((MiniMatchState *)gMiniMatch)->man[((MiniMatchState *)gMiniMatch)->holder - 1].x;
    ((MiniMatchState *)gMiniMatch)->ballY = ((MiniMatchState *)gMiniMatch)->man[((MiniMatchState *)gMiniMatch)->holder - 1].y;
    ((MiniMatchState *)gMiniMatch)->ballZ = ((MiniMatchState *)gMiniMatch)->man[((MiniMatchState *)gMiniMatch)->holder - 1].z;
}

/* Small field: takes the ball away until the next pitch. */
void MiniMatch_ResetBall(void) {
    extern u8 *gMiniMatch;
    ((MiniMatchState *)gMiniMatch)->ballState = 0;
    ((MiniMatchState *)gMiniMatch)->ballStep = 0;
    ((MiniMatchState *)gMiniMatch)->unk1FE = 0;
    ((MiniMatchState *)gMiniMatch)->unk201 = 0;
}

/* Small field: the ball leaves the pitcher's hand. */
void MiniMatch_ReleasePitch(void) {
    extern u8 *gMiniMatch;
    ((MiniMatchState *)gMiniMatch)->unk1FE = 1;
    ((MiniMatchState *)gMiniMatch)->ballState = 1;
    ((MiniMatchState *)gMiniMatch)->ballStep = 0;
}

/* Small field: the ball passes from pitched to in play. */
void MiniMatch_PutBallInPlay(void) {
    extern u8 *gMiniMatch;
    ((MiniMatchState *)gMiniMatch)->ballState = 2;
    ((MiniMatchState *)gMiniMatch)->ballStep = 0;
}

/* Small field: the ball stops bouncing and begins to roll. */
void MiniMatch_StartBallRolling(void) {
    extern u8 *gMiniMatch;
    f32 b;
    f32 a = 0.0f;
    ((MiniMatchState *)gMiniMatch)->pullZ = a;
    b = 0.08f;
    ((MiniMatchState *)gMiniMatch)->speedZ = a;
    ((MiniMatchState *)gMiniMatch)->ballZ = b;
    ((MiniMatchState *)gMiniMatch)->unk1FF = 2;
    ((MiniMatchState *)gMiniMatch)->ballStep = 1;
}

/* Small field: turns the side place of a pitch in the at-bat into metres on the small field. */
f32 MiniMatch_ConvertPlateXToField(f32 arg0) {
    return 0.0626087f * arg0;
}

/* Small field: turns the height of a pitch in the at-bat into metres on the small field. */
f32 MiniMatch_ConvertPlateYToField(f32 arg0) {
    return 0.10097323f * arg0;
}

/* Small field: turns metres to a side into the units of the at-bat. */
f32 MiniMatch_ConvertFieldXToPlate(f32 arg0) {
    return 15.972222f * arg0;
}

/* Small field: turns metres of height into the units of the at-bat. */
f32 MiniMatch_ConvertFieldYToPlate(f32 arg0) {
    return 9.903615f * arg0;
}
void MiniMatch_CalcBreakFrame(void);
#pragma fp_contract off
#pragma opt_dead_assignments off
/* Small field: gives the pitch its start, speed, frames to the plate and break. */
void MiniMatch_InitPitchFlight(void) {
    f32 x, y, z;
    f32 t;
    f32 from;
    f32 r;
    x = MiniMatch_ConvertPlateXToField(((AtBatState *)OP288C9C)->ballX);
    y = 0.0f;
    z = MiniMatch_ConvertPlateYToField(((AtBatState *)OP288C9C)->ballY);
    from = -17.44f;
    t = Math_GetAbsolute(y - from);
    ((MiniMatchState *)ST287938)->unk204 = ((AtBatState *)gAtBat)->speed;
    if (Player_GetThrowingHand((void *)((MatchState *)gMatch)->fielder[0].who)) {
        ((MiniMatchState *)ST287938)->ballX = 1.0f;
    } else {
        ((MiniMatchState *)ST287938)->ballX = -1.0f;
    }
    ((MiniMatchState *)ST287938)->ballY = -17.44f;
    ((MiniMatchState *)ST287938)->ballZ = 1.0f;
    ((MiniMatchState *)ST287938)->speedY = 1000.0f * ((MiniMatchState *)ST287938)->unk204 / 3600.0f;
    ((MiniMatchState *)ST287938)->pullX = 0.0f;
    ((MiniMatchState *)ST287938)->pullX = 0.0f;
    ((MiniMatchState *)ST287938)->pullZ = 0.0f;
    t = t / ((MiniMatchState *)ST287938)->speedY;
    ((MiniMatchState *)ST287938)->speedX = (x - ((MiniMatchState *)ST287938)->ballX) / t;
    ((MiniMatchState *)ST287938)->speedZ = (z - ((MiniMatchState *)ST287938)->ballZ) / t;
    ((MiniMatchState *)ST287938)->unk2C2 = ((MiniMatchState *)ST287938)->unk2C3 = 60.0f * t;
    ((MiniMatchState *)ST287938)->unk2C0 = 0;
    MiniMatch_CalcBreakFrame();
    r = MiniMatch_GetPitchSideBreak();
    ((MiniMatchState *)ST287938)->speedX = (x - (f32)(((MiniMatchState *)ST287938)->unk2C2 - ((MiniMatchState *)ST287938)->unk2C4) * r / 60.0f - ((MiniMatchState *)ST287938)->ballX) / t;
}
#pragma fp_contract reset
#pragma opt_dead_assignments reset

/* Small field: works out when the pitch starts to break. */
#pragma pool_data off
void MiniMatch_CalcBreakFrame(void) {
    extern u8 *gAtBat;
    extern u8 *gMatch;
    extern u8 *gMiniMatch;
    s8 val;
    if (((AtBatState *)gAtBat)->pitchKind >= 0x1c) {
        val = Player_GetOwnPitchLateness((u8 *)((s32)((MatchState *)gMatch)->fielder[0].who)) + 3;
        if (val > 7) {
            val = 7;
        }
    } else {
        val = ((MiniMatchState *)gMiniMatch)->unk2C2 * ((u8 *)lbl_1_rodata_2321C)[((AtBatState *)gAtBat)->pitchKind] / 10;
    }
    ((MiniMatchState *)gMiniMatch)->unk2C4 = val;
}
#pragma pool_data reset

static inline f32 mirrorForSide(u8 side, f32 value) {
    if (side != 1) {
        return value;
    }
    return -value;
}

#pragma dont_inline off
/* Small field: tells how much each type of pitch breaks to the side, mirrored for left-handers. */
f32 MiniMatch_GetPitchSideBreak(void) {
    f32 v;
    if (((AtBatState *)gAtBat)->pitchKind >= 0x1C) {
        v = Math_ClampFloat(-0.5f, (f32)Player_GetOwnPitchSideBreak((void *)((MatchState *)gMatch)->fielder[0].who) / 50.0f, 0.5f);
    } else {
        v = lbl_1_rodata_231A8_t[((AtBatState *)gAtBat)->pitchKind];
    }
    v = mirrorForSide(Player_GetThrowingHand((void *)((MatchState *)gMatch)->fielder[0].who), v);
    return v;
}
#pragma dont_inline on
/* Small field: the pitch begins to break. */
void MiniMatch_StartPitchBreak(void) {
    ((MiniMatchState *)gMiniMatch)->pullX = MiniMatch_GetPitchSideBreak();
}

/* Small field: works out how fast the ball goes and where it will be in a tenth of a second. */
void MiniMatch_UpdateBallSpeed(void) {
    ((MiniMatchState *)gMiniMatch)->unk204 = Math_GetDistance(
        ((MiniMatchState *)gMiniMatch)->speedX,
        ((MiniMatchState *)gMiniMatch)->speedY,
        0.0f,
        0.0f
    );
    if (((MiniMatchState *)gMiniMatch)->unk204 < 0.005f) {
        ((MiniMatchState *)gMiniMatch)->unk204 = 0.0f;
    }
    ((MiniMatchState *)gMiniMatch)->unk244 = ((MiniMatchState *)gMiniMatch)->ballX + ((MiniMatchState *)gMiniMatch)->speedX / 10.0f;
    ((MiniMatchState *)gMiniMatch)->unk248 = ((MiniMatchState *)gMiniMatch)->ballY + ((MiniMatchState *)gMiniMatch)->speedY / 10.0f;
}

extern void MiniMatch_StartPitchBreak(void);
/* Small field: moves the pitch one frame and starts its break in time. */
void MiniMatch_MovePitch(void) {
    if (((MiniMatchState *)gMiniMatch)->unk2C3-- == ((MiniMatchState *)gMiniMatch)->unk2C4) {
        MiniMatch_StartPitchBreak();
    }
    ((MiniMatchState *)gMiniMatch)->ballX += ((MiniMatchState *)gMiniMatch)->speedX / 60.0f;
    ((MiniMatchState *)gMiniMatch)->ballY += ((MiniMatchState *)gMiniMatch)->speedY / 60.0f;
    ((MiniMatchState *)gMiniMatch)->ballZ += ((MiniMatchState *)gMiniMatch)->speedZ / 60.0f;
    ((MiniMatchState *)gMiniMatch)->speedX += ((MiniMatchState *)gMiniMatch)->pullX / 60.0f;
    ((MiniMatchState *)gMiniMatch)->speedY += ((MiniMatchState *)gMiniMatch)->pullY / 60.0f;
    ((MiniMatchState *)gMiniMatch)->speedZ += ((MiniMatchState *)gMiniMatch)->pullZ / 60.0f;
}
/* Small field: moves a ball in play one frame without letting it go under the ground. */
void MiniMatch_MoveHitBall(void) {
    ((MiniMatchState *)ST287938)->ballX += ((MiniMatchState *)ST287938)->speedX / 60.0f;
    ((MiniMatchState *)ST287938)->ballY += ((MiniMatchState *)ST287938)->speedY / 60.0f;
    ((MiniMatchState *)ST287938)->ballZ += ((MiniMatchState *)ST287938)->speedZ / 60.0f;
    ((MiniMatchState *)ST287938)->speedX += ((MiniMatchState *)ST287938)->pullX / 60.0f;
    ((MiniMatchState *)ST287938)->speedY += ((MiniMatchState *)ST287938)->pullY / 60.0f;
    ((MiniMatchState *)ST287938)->speedZ += ((MiniMatchState *)ST287938)->pullZ / 60.0f;
    if (((MiniMatchState *)ST287938)->ballZ < 0.0f) {
        ((MiniMatchState *)ST287938)->ballZ = 0.0f;
    }
    ((MiniMatchState *)ST287938)->unk22C = (u16)Math_GetDistance(((MiniMatchState *)ST287938)->speedX, ((MiniMatchState *)ST287938)->speedY, 0.0f, 0.0f);
}

/* Small field: shows or hides the ball. */
void MiniMatch_ShowBall(s32 arg0) {
    ((MiniMatchState *)gMiniMatch)->unk1FE = arg0;
}

/* Small field: the ball bounces. */
void MiniMatch_BounceBall(void) {
    MiniMatch_CalcBounceSpeed();
    ((MiniMatchState *)gMiniMatch)->ballZ = 0.08f;
    ((MiniMatchState *)gMiniMatch)->unk1FF++;
    ((MiniMatchState *)gMiniMatch)->unk200++;
}

/* Small field: a bounce takes speed off the ball. */
void MiniMatch_CalcBounceSpeed(void) {
    ((MiniMatchState *)gMiniMatch)->speedX *= 0.8f;
    ((MiniMatchState *)gMiniMatch)->speedY *= 0.8f;
    ((MiniMatchState *)gMiniMatch)->speedZ = 0.32f * Math_GetAbsolute(((MiniMatchState *)gMiniMatch)->speedZ);
}

/* Small field: the ball in the air falls. */
void MiniMatch_ApplyGravity(void) {
    extern u8 *gMiniMatch;
    ((MiniMatchState *)gMiniMatch)->pullZ = -9.8f;
}

extern f32 MiniMatch_GetPitchSideBreak(void);
extern void MiniMatch_SetManState(u8 *arg0, int arg1);
extern u8 MiniMatch_ChoosePickoff(void);
extern u8 MiniMatch_AreRunnersSet(void);
extern void MiniMatch_SetPitcherWindupPose(void);
/* Small field: the air slows the ball. */
void MiniMatch_ApplyAirDrag(void) {
    ((MiniMatchState *)gMiniMatch)->speedX *= 0.997f;
    ((MiniMatchState *)gMiniMatch)->speedY *= 0.997f;
}

/* Small field: the ground slows a rolling ball. */
void MiniMatch_ApplyGroundDrag(void) {
    ((MiniMatchState *)gMiniMatch)->speedX *= 0.99f;
    ((MiniMatchState *)gMiniMatch)->speedY *= 0.99f;
}

#pragma dont_inline on
/* Small field: runs the pitcher's steps, unless the match is stopped. */
void MiniMatch_UpdatePitcher(void) {
    extern void (*lbl_1_data_6E2D8[])(void);
    u8 *p = gMiniMatch;
    if (!((MiniMatchState *)p)->unk51) {
        lbl_1_data_6E2D8[((MiniMatchState *)p)->man[0].state]();
    }
}
#pragma dont_inline reset

extern void MiniMatch_SetPitcherShakenPose(void);
extern void MiniMatch_SetPitcherExhaustedPose(void);
extern void MiniMatch_SetPitcherTiredPose(void);
extern void MiniMatch_SetPitcherReadyPose(void);
extern void MiniMatch_SetPitcherShakenPose(void);
extern void MiniMatch_SetPitcherExhaustedPose(void);
extern void MiniMatch_SetPitcherTiredPose(void);
extern void MiniMatch_SetPitcherReadyPose(void);
/* Small field: the pitcher waits on the mound with the look of how he feels. */
void MiniMatch_StartPitcherWait(void) {
    if ((void *)((MatchState *)gMatch)->fielder[0].who != 0) {
        ((MiniMatchState *)gMiniMatch)->man[0].flipped = Player_GetThrowingHand((void *)((MatchState *)gMatch)->fielder[0].who);
        ((MiniMatchState *)gMiniMatch)->man[0].shown = 1;
        if (((MiniMatchState *)gMiniMatch)->man[0].unk40 != 0) {
            ((MiniMatchState *)gMiniMatch)->man[0].unk40 -= 1;
        }
        if (((AtBatState *)gAtBat)->pressure != 0) {
            MiniMatch_SetPitcherShakenPose();
        } else {
            s16 v = ((MatchCondition *)(s16 *)((MatchState *)gMatch)->fielder[0].condition)->stamina;
            if (v <= -0x32) {
                MiniMatch_SetPitcherExhaustedPose();
            } else if (v <= 0) {
                MiniMatch_SetPitcherTiredPose();
            } else {
                MiniMatch_SetPitcherReadyPose();
            }
        }
        ((MiniMatchState *)gMiniMatch)->man[0].unk40 = 0x3C;
        ((MiniMatchState *)gMiniMatch)->man[0].vx = 0.0f;
        ((MiniMatchState *)gMiniMatch)->man[0].vy = 0.0f;
        MiniMatch_NextManState((u8 *)&((MiniMatchState *)gMiniMatch)->man[0]);
    }
}

/* Small field: when all is ready the pitcher starts his windup or throws to a base. */
void MiniMatch_WaitToPitch(void) {
    if (((MiniMatchState *)gMiniMatch)->man[0].unk40 != 0) {
        (((MiniMatchState *)gMiniMatch)->man[0].unk40)--;
    }
    MiniMatch_AnimateFielder(0);
    if (((MiniMatchState *)gMiniMatch)->man[0].unk40 == 0 && ((MiniMatchState *)gMiniMatch)->run[0].state == 4 && MiniMatch_AreRunnersSet()) {
        ((MiniMatchState *)gMiniMatch)->unk3 = 0;
        ((MiniMatchState *)gMiniMatch)->unkE = MiniMatch_ChoosePickoff();
        if (((MiniMatchState *)gMiniMatch)->unkE != 0) {
            ((MiniMatchState *)gMiniMatch)->unk1FE = 1;
            MiniMatch_SetManState((u8 *)&((MiniMatchState *)gMiniMatch)->man[0], 4);
        } else {
            MiniMatch_SetPitcherWindupPose();
            ((MiniMatchState *)gMiniMatch)->unk59 = 0;
            MiniMatch_NextManState((u8 *)&((MiniMatchState *)gMiniMatch)->man[0]);
        }
    }
}

/* Small field: the pitcher winds up and lets the ball go. */
void MiniMatch_UpdateWindup(void) {
    s32 n;
    MiniMatch_AnimateFielder(0);
    n = (u8)Bases_HasRunner() ? 7 : 9;
    if (((MiniMatchState *)gMiniMatch)->man[0].frame > n - 3) {
        ((MiniMatchState *)gMiniMatch)->man[0].vy = 2.0f;
    }
    MiniMatch_MoveMan((u8 *)&((MiniMatchState *)gMiniMatch)->man[0]);
    if (((MiniMatchState *)gMiniMatch)->man[0].frame > (u32)n) {
        MiniMatch_ThrowPitch();
        MiniMatch_InitPitchFlight();
        MiniMatch_ReleasePitch();
        if (((AtBatState *)gAtBat)->pitchFlags & 0x22) {
            MiniMatch_AddFielderMark(0, 0);
        }
        MiniMatch_NextManState((u8 *)&((MiniMatchState *)gMiniMatch)->man[0]);
    }
}

/* GUESS: a number of the original that no code reads (only its place among the constants is known) */
const f32 lbl_1_rodata_23464[1] = { -130.0f };
/* Small field: the pitcher ends his movement and steps back to the rubber. */
void MiniMatch_UpdateFollowThrough(void) {
    s32 n = (u8)Bases_HasRunner() ? 7 : 9;
    if (((MiniMatchState *)gMiniMatch)->man[0].frame > n + 2) {
        ((MiniMatchState *)gMiniMatch)->man[0].vy = -3.0f;
    }
    MiniMatch_MoveMan((u8 *)&((MiniMatchState *)gMiniMatch)->man[0]);
    if (((MiniMatchState *)gMiniMatch)->man[0].y < -18.4f) {
        ((MiniMatchState *)gMiniMatch)->man[0].y = -18.4f;
    }
    MiniMatch_AnimateFielder(0);
}

void MiniMatch_SetManState(u8 *, int);
void MiniMatch_SetPitcherReadyPose(void);
void fn_1_28CBA0(void) {
}

void fn_1_28CBA4(void) {
}

/* Small field: with the ball hit, the pitcher becomes one more fielder. */
void MiniMatch_MakePitcherFielder(void) {
    ((MiniMatchState *)gMiniMatch)->man[0].number = 1;
    ((MiniMatchState *)gMiniMatch)->man[0].state = 0;
    ((MiniMatchState *)gMiniMatch)->man[0].step = 0;
}

/* Small field: puts the pitcher at the start of his steps. */
void MiniMatch_ResetPitcher(void) {
    ((MiniMatchState *)gMiniMatch)->man[0].unk40 = 0x1e;
    MiniMatch_SetManState((u8 *)&((MiniMatchState *)gMiniMatch)->man[0], 0);
    MiniMatch_SetPitcherReadyPose();
}

/* Small field: normal pose of the pitcher before the pitch. */
void MiniMatch_SetPitcherReadyPose(void) {
    MiniMatch_SetManMovement((Unk28FA58Elem *)((u8 *)&((MiniMatchState *)gMiniMatch)->man[0]), 0x4011F460);
    ((MiniMatchState *)gMiniMatch)->man[0].pose = 0;
}

/* Small field: pose of a pitcher with no strength left. */
void MiniMatch_SetPitcherExhaustedPose(void) {
    ((MiniMatchState *)gMiniMatch)->man[0].look = 0;
    MiniMatch_SetManMovement((Unk28FA58Elem *)((u8 *)&((MiniMatchState *)gMiniMatch)->man[0]), 0x40120080);
    ((MiniMatchState *)gMiniMatch)->man[0].pose = 0;
}

/* Small field: pose of a tired pitcher. */
void MiniMatch_SetPitcherTiredPose(void) {
    ((MiniMatchState *)gMiniMatch)->man[0].look = 0;
    MiniMatch_SetManMovement((Unk28FA58Elem *)((u8 *)&((MiniMatchState *)gMiniMatch)->man[0]), 0x401200A0);
    ((MiniMatchState *)gMiniMatch)->man[0].pose = 0;
}

/* Small field: pose of a pitcher under pressure. */
void MiniMatch_SetPitcherShakenPose(void) {
    ((MiniMatchState *)gMiniMatch)->man[0].look = 0;
    MiniMatch_SetManMovement((Unk28FA58Elem *)((u8 *)&((MiniMatchState *)gMiniMatch)->man[0]), 0x40120220);
    ((MiniMatchState *)gMiniMatch)->man[0].pose = 0;
}
/* Small field: starts the windup, by the pitcher's kind of delivery and whether there are runners. */
void MiniMatch_SetPitcherWindupPose(void) {
    extern s32 PitchingForm_GetKind(u16);
    s32 r = PitchingForm_GetKind(Player_GetPitchingForm((void *)((MatchState *)gMatch)->fielder[0].who));
    ((MiniMatchState *)gMiniMatch)->man[0].look = 0;
    ((MiniMatchState *)gMiniMatch)->man[0].pose = 0;
    if ((u8)Bases_HasRunner() != 0) {
        switch (r) {
        case 1: MiniMatch_SetManMovement((Unk28FA58Elem *)((u8 *)&((MiniMatchState *)gMiniMatch)->man[0]), 0x4011FDF0); break;
        case 2: MiniMatch_SetManMovement((Unk28FA58Elem *)((u8 *)&((MiniMatchState *)gMiniMatch)->man[0]), 0x4011FD88); break;
        case 3: MiniMatch_SetManMovement((Unk28FA58Elem *)((u8 *)&((MiniMatchState *)gMiniMatch)->man[0]), 0x4011FE58); break;
        default: MiniMatch_SetManMovement((Unk28FA58Elem *)((u8 *)&((MiniMatchState *)gMiniMatch)->man[0]), 0x4011FD20); break;
        }
    } else {
        switch (r) {
        case 1: MiniMatch_SetManMovement((Unk28FA58Elem *)((u8 *)&((MiniMatchState *)gMiniMatch)->man[0]), 0x4011FC30); break;
        case 2: MiniMatch_SetManMovement((Unk28FA58Elem *)((u8 *)&((MiniMatchState *)gMiniMatch)->man[0]), 0x4011FBB8); break;
        case 3: MiniMatch_SetManMovement((Unk28FA58Elem *)((u8 *)&((MiniMatchState *)gMiniMatch)->man[0]), 0x4011FCA8); break;
        default: MiniMatch_SetManMovement((Unk28FA58Elem *)((u8 *)&((MiniMatchState *)gMiniMatch)->man[0]), 0x4011FB40); break;
        }
    }
}

/* Small field: the catcher's pose as he takes the pitch: high or low, to one side or in the middle. */
void MiniMatch_SetCatcherCatchPose(void) {
    ((MiniMatchState *)gMiniMatch)->man[1].look = 0;
    if (((MiniMatchState *)gMiniMatch)->ballX > 0.2f) {
        if (((MiniMatchState *)gMiniMatch)->ballZ > 0.5f) {
            MiniMatch_SetManMovement((Unk28FA58Elem *)((u8 *)&((MiniMatchState *)gMiniMatch)->man[1]), 0x40121498);
        } else {
            MiniMatch_SetManMovement((Unk28FA58Elem *)((u8 *)&((MiniMatchState *)gMiniMatch)->man[1]), 0x401214B8);
        }
    } else if (((MiniMatchState *)gMiniMatch)->ballX < -0.2f) {
        if (((MiniMatchState *)gMiniMatch)->ballZ > 0.5f) {
            MiniMatch_SetManMovement((Unk28FA58Elem *)((u8 *)&((MiniMatchState *)gMiniMatch)->man[1]), 0x40121488);
        } else {
            MiniMatch_SetManMovement((Unk28FA58Elem *)((u8 *)&((MiniMatchState *)gMiniMatch)->man[1]), 0x401214A8);
        }
    } else {
        MiniMatch_SetManMovement((Unk28FA58Elem *)((u8 *)&((MiniMatchState *)gMiniMatch)->man[1]), 0x40121378);
    }
    ((MiniMatchState *)gMiniMatch)->man[1].pose = 0;
}

extern u8 CpuPitch_PickPickoffBase(void);
extern void MiniMatch_UpdatePitcher(void);
extern void MiniMatch_UpdateFielder(void);
extern void MiniMatch_StartFielderRun(void);
extern u8 MiniMatch_IsBallInPlay(void);
extern void MiniMatch_SetFielderAlert(void);
#pragma dont_inline on
/* Small field: tells whether the pitcher has already started to throw to the plate. */
u8 MiniMatch_HasWindupBegun(void) {
    if (((MiniMatchState *)gMiniMatch)->man[0].state > 1 && ((MiniMatchState *)gMiniMatch)->man[0].frame > 3) {
        return 1;
    }
    return 0;
}
#pragma dont_inline reset

/* Small field: decides whether the pitcher throws to a base, at most once for each batter. */
u8 MiniMatch_ChoosePickoff(void)
{
  u8 r = CpuPitch_PickPickoffBase();
  if (((MiniMatchState *)gMiniMatch)->unk1A8 >= 1)
  {
    r = 0;
  }
  ((AtBatState *)gAtBat)->mode = r;
  if (r)
  {
    ((MiniMatchState *)gMiniMatch)->unk1A8++;
  }
  return r;
}

/* Small field: runs the pitcher and the other fielders for one frame. */
void MiniMatch_UpdateFielders(void) {
    for (((MiniMatchState *)gMiniMatch)->fielder = 0; ((MiniMatchState *)gMiniMatch)->fielder < 9; ((MiniMatchState *)gMiniMatch)->fielder++) {
        if (((MiniMatchState *)gMiniMatch)->fielder == 0 && ((MiniMatchState *)gMiniMatch)->man[0].number == 0) {
            MiniMatch_UpdatePitcher();
        } else {
            MiniMatch_UpdateFielder();
        }
    }
}

extern void (*lbl_1_data_6E2F0[])(void);
extern void MiniMatch_SteerFielder(void *);
extern void MiniMatch_SendInfieldForBunt(void);
extern void MiniMatch_SendInfieldForSteal(void);
extern void MiniMatch_FindFielderBases(void);
extern void MiniMatch_CountFielderTimer(s32);
/* Small field: runs one fielder, who also moves for a bunt or a steal. */
void MiniMatch_UpdateFielder(void) {
    MiniMatch_SteerFielder((u8 *)&((MiniMatchState *)gMiniMatch)->man[((MiniMatchState *)gMiniMatch)->fielder]);
    if (((MiniMatchState *)gMiniMatch)->infieldOrder == 0xA && MiniMatch_HasWindupBegun()) {
        MiniMatch_SendInfieldForBunt();
    } else if (((AtBatState *)gAtBat)->stealTime[0] >= 0x48
               && ((MatchState *)gMatch)->runner[1].player != 0xFF
               && ((MatchState *)gMatch)->runner[2].player == 0xFF
               && MiniMatch_HasWindupBegun()) {
        MiniMatch_SendInfieldForSteal();
    }
    MiniMatch_CountFielderTimer(((MiniMatchState *)gMiniMatch)->fielder);
    lbl_1_data_6E2F0[((MiniMatchState *)gMiniMatch)->man[((MiniMatchState *)gMiniMatch)->fielder].state]();
    MiniMatch_FindFielderBases();
}

/* Small field: a fielder in his place: crouches when the pitcher starts, or runs if he is told to. */
void MiniMatch_UpdateFielderReady(void) {
    u8 *p = gMiniMatch;
    void *v = *(void **)&((MatchState *)gMatch)->fielder[((MiniMatchState *)p)->fielder].who;
    if (v != 0) {
        ((MiniMatchState *)p)->man[((MiniMatchState *)p)->fielder].flipped = Player_GetThrowingHand(v);
        ((MiniMatchState *)gMiniMatch)->man[((MiniMatchState *)gMiniMatch)->fielder].shown = 1;
        if (((MiniMatchState *)gMiniMatch)->man[((MiniMatchState *)gMiniMatch)->fielder].speed >= 0x28) {
            MiniMatch_StartFielderRun();
        }
        if (MiniMatch_IsBallInPlay() == 0 && MiniMatch_HasWindupBegun() != 0) {
            MiniMatch_SetFielderAlert();
        }
    }
}

/* Small field: a fielder crouched for the pitch: runs or stands up when the ball is hit. */
void MiniMatch_UpdateFielderAlert(void) {
    u8 *p = gMiniMatch + ((MiniMatchState *)gMiniMatch)->fielder * 0x70;
    if (*(u16 *)(p + 0x4d0) >= 0x28) {
        MiniMatch_StartFielderRun();
    }
    if (MiniMatch_IsBallInPlay()) {
        MiniMatch_ResetFielder();
    }
}

#pragma dont_inline reset
/* Small field: a fielder runs until the push stops. */
void MiniMatch_UpdateFielderRun(void) {
    MiniMatch_SetManPushedSpeed((u8 *)&((MiniMatchState *)gMiniMatch)->man[((MiniMatchState *)gMiniMatch)->fielder]);
    MiniMatch_MoveMan((u8 *)&((MiniMatchState *)gMiniMatch)->man[((MiniMatchState *)gMiniMatch)->fielder]);
    MiniMatch_AnimateFielder(((MiniMatchState *)gMiniMatch)->fielder);
    if (((MiniMatchState *)gMiniMatch)->man[((MiniMatchState *)gMiniMatch)->fielder].speed < 0x28) {
        MiniMatch_ResetFielder();
    }
}

void fn_1_28D33C(void) {
    u8 *p = gMiniMatch + ((MiniMatchState *)gMiniMatch)->fielder * 0x70;
    lbl_1_data_6E318[p[0x4C1]]();
}

void MiniMatch_SetFielderHolding(void);
void fn_1_28D36C(void) {
    u8 *p = gMiniMatch + ((MiniMatchState *)gMiniMatch)->fielder * 0x70;
    p[0x4C1]++;
}

void fn_1_28D390(void) {
    u8 *p = gMiniMatch + ((MiniMatchState *)gMiniMatch)->fielder * 0x70;
    p[0x4C1]++;
}

void fn_1_28D3B4(void) {
    MiniMatch_SetFielderHolding();
}

void fn_1_28D3B8(void) {
}

s8 MiniMatch_ChooseThrow(u16 *, f32 *);
void MiniMatch_SetFielderThrowing(void);
void fn_1_28D3BC(void) {
}

/* Small field: a fielder with the ball waits for the order of where to throw. */
void MiniMatch_UpdateFielderHold(void) {
    u16 a;
    f32 b;
    if (MiniMatch_ChooseThrow(&a, &b) > 0) {
        ((MiniMatchState *)gMiniMatch)->throwWay = a;
        ((MiniMatchState *)gMiniMatch)->throwDistance = b;
        MiniMatch_SetFielderThrowing();
    }
}

void fn_1_28D410(void) {
}

/* Small field: a fielder begins his throw. */
void MiniMatch_StartFielderThrow(void) {
    MiniMatch_SetManState((u8 *)&((MiniMatchState *)gMiniMatch)->man[((MiniMatchState *)gMiniMatch)->fielder], 9);
}

/* Small field: runs the steps of a fielder's throw. */
void MiniMatch_UpdateFielderThrow(void) {
    u8 *p = gMiniMatch + ((MiniMatchState *)gMiniMatch)->fielder * 0x70;
    lbl_1_data_6E324[p[0x4C1]]();
}

void fn_1_28D464(void) {
    u8 *p = gMiniMatch + ((MiniMatchState *)gMiniMatch)->fielder * 0x70;
    p[0x4C1]++;
}

/* Small field: the ball leaves the fielder's hand. */
void MiniMatch_ReleaseFielderThrow(void) {
    u8 *p;
    MiniMatch_ThrowBall();
    ((MiniMatchState *)gMiniMatch)->man[((MiniMatchState *)gMiniMatch)->fielder].unk40 = 0x3c;
    p = gMiniMatch + ((MiniMatchState *)gMiniMatch)->fielder * 0x70;
    p[0x4c1]++;
}

/* Small field: a fielder rests a second after his throw. */
void MiniMatch_WaitAfterThrow(void) {
    if (((MiniMatchState *)ST287938)->man[((MiniMatchState *)ST287938)->fielder].unk40 != 0) {
        ((MiniMatchState *)ST287938)->man[((MiniMatchState *)ST287938)->fielder].unk40--;
        return;
    }
    MiniMatch_ResetFielder();
}

#pragma opt_optimizecontrolflow off
/* Small field: puts the nine fielders in their places, with the formation chosen. */
void MiniMatch_PlaceFielders(void) {
    extern f32 lbl_1_data_126950[];
    extern u16 lbl_1_data_6E1F8[];
    void MiniMatch_PlaceInfieldIn(void);
    void fn_1_28DA4C(void);
    void MiniMatch_PlaceInfieldDeep(void);
    void MiniMatch_PlaceOutfieldIn(void);
    void MiniMatch_PlaceOutfieldDeep(void);
    void MiniMatch_PlaceOutfieldNormal(void);
    int Match_IsSeasonMode(void);
    int Match_IsLeagueMode(void);
    u8 i;
    for (i = 0; i < 9; i++) {
        ((MiniMatchState *)ST287938)->man[i].shown = 1;
        ((MiniMatchState *)ST287938)->man[i].number = i + 1;
        ((MiniMatchState *)ST287938)->man[i].recordTeam = ((MatchState *)gMatch)->fielder[i].recordTeam;
        ((MiniMatchState *)ST287938)->man[i].pose = 0;
        if (((MatchState *)gMatch)->outs < 2) {
            ((MiniMatchState *)ST287938)->man[i].x = ((Spot287938 *)lbl_1_data_126950)[i].x;
            ((MiniMatchState *)ST287938)->man[i].y = ((Spot287938 *)lbl_1_data_126950)[i].y;
        } else {
            ((MiniMatchState *)ST287938)->man[i].x = ((Spot287938 *)lbl_1_data_126950)[i].x;
            ((MiniMatchState *)ST287938)->man[i].y = ((Spot287938 *)lbl_1_data_126950)[i].y;
        }
        ((MiniMatchState *)ST287938)->man[i].toX = ((MiniMatchState *)ST287938)->man[i].x;
        ((MiniMatchState *)ST287938)->man[i].toY = ((MiniMatchState *)ST287938)->man[i].y;
        if (i == 1) {
            ((MiniMatchState *)ST287938)->man[i].y = 4.0f;
        }
        ((MiniMatchState *)ST287938)->man[i].z = 0.0f;
        ((MiniMatchState *)ST287938)->man[i].state = 0;
        ((MiniMatchState *)ST287938)->man[i].step = 0;
        ((MiniMatchState *)ST287938)->man[i].moving = 0;
        ((MiniMatchState *)ST287938)->man[i].unk48 = 0;
        ((MiniMatchState *)ST287938)->man[i].pushX = 0.0f;
        ((MiniMatchState *)ST287938)->man[i].pushY = 0.0f;
        ((MiniMatchState *)ST287938)->man[i].speed = 0;
        ((MiniMatchState *)ST287938)->man[i].unk42 = 0;
        ((MiniMatchState *)ST287938)->man[i].look = lbl_1_data_6E1F8[i];
        ((MiniMatchState *)ST287938)->man[i].tilt = 4;
        if (ST287938->man[i].unk68 != 0) {
            ((MiniMatchState *)ST287938)->man[i].unk6D = Player_GetThrowingHand(*(void **)((u32)&((Player *)ST287938->man[i].unk68)->shortName[6]));
            ((MiniMatchState *)ST287938)->man[i].flipped = Player_GetThrowingHand(*(void **)((u32)&((Player *)((MiniMatchState *)ST287938)->man[i].player)->shortName[6]));
        } else {
            ((MiniMatchState *)ST287938)->man[i].shown = 0;
        }
        if (Match_IsSeasonMode() || Match_IsLeagueMode()) {
            MiniMatch_SetManMovement((Unk28FA58Elem *)&((MiniMatchState *)ST287938)->man[i], 0x4011F460);
            ((MiniMatchState *)ST287938)->man[i].pose = 0;
            if (i == 1) {
                MiniMatch_SetManMovement((Unk28FA58Elem *)&((MiniMatchState *)ST287938)->man[i], 0x40121378);
                ((MiniMatchState *)ST287938)->man[i].pose = 0;
            }
        }
    }
    if (((MiniMatchState *)gMiniMatch)->infieldOrder == 0xB) {
        MiniMatch_PlaceInfieldIn();
    } else if (((MiniMatchState *)gMiniMatch)->infieldOrder == 0xA) {
        fn_1_28DA4C();
    } else if (((MiniMatchState *)gMiniMatch)->infieldOrder == 0xD) {
        MiniMatch_PlaceInfieldDeep();
    }
    if (((MiniMatchState *)gMiniMatch)->outfieldOrder == 6) {
        MiniMatch_PlaceOutfieldIn();
    } else if (((MiniMatchState *)gMiniMatch)->outfieldOrder == 8) {
        MiniMatch_PlaceOutfieldDeep();
    } else {
        MiniMatch_PlaceOutfieldNormal();
    }
    for (i = 2; i < 9; i++) {
        ((MiniMatchState *)ST287938)->man[i].x = ((MiniMatchState *)ST287938)->man[i].toX;
        ((MiniMatchState *)ST287938)->man[i].y = ((MiniMatchState *)ST287938)->man[i].toY;
        ((MiniMatchState *)ST287938)->man[i].moving = 0;
    }
    ((MiniMatchState *)ST287938)->man[0].number = 0;
}
#pragma opt_optimizecontrolflow reset

/* Small field: counts down a wait of one fielder. */
void MiniMatch_CountFielderTimer(s32 arg0) {
    extern u8 *gMiniMatch;
    u8 *p = gMiniMatch + arg0 * 0x70;
    if (*(u16 *)(p + 0x502) != 0) {
        *(u16 *)(p + 0x502) = *(u16 *)(p + 0x502) - 1;
    }
}

extern f32 gInfieldPlacesRight[];
extern u8 lbl_1_data_6E330[];
#pragma opt_common_subs off
/* Small field: normal infield, closer to second for the double play with a runner on first. */
void MiniMatch_PlaceInfieldNormal(void) {
    s32 i;
    for (i = 0; i < 4; i++) {
        u8 a;
        u8 *g = gMatch;
        a = ((MatchState *)g)->runner[1].player;
        if ((a != 0xFF && ((MatchState *)g)->runner[2].player == 0xFF && i == 2) || (a != 0xFF && ((MatchState *)g)->outs < 2 && i == 1)) {
            ((MiniMatchState *)gMiniMatch)->man[lbl_1_data_6E330[i]].toX = gInfieldPlacesRight[24 + i * 2];
            ((MiniMatchState *)gMiniMatch)->man[lbl_1_data_6E330[i]].toY = gInfieldPlacesRight[25 + i * 2];
        } else {
            ((MiniMatchState *)gMiniMatch)->man[lbl_1_data_6E330[i]].toX = gInfieldPlacesRight[i * 2];
            ((MiniMatchState *)gMiniMatch)->man[lbl_1_data_6E330[i]].toY = gInfieldPlacesRight[i * 2 + 1];
        }
        ((MiniMatchState *)gMiniMatch)->man[lbl_1_data_6E330[i]].moving = 1;
    }
}
#pragma opt_common_subs reset

void MiniMatch_PlaceInfieldIn(void);
void fn_1_28DA4C(void) {
    MiniMatch_PlaceInfieldIn();
}

/* Small field: the infielders charge for the bunt. */
void MiniMatch_SendInfieldForBunt(void) {
    extern u8 *gMiniMatch;
    extern u8 lbl_1_data_6E330[4];
    extern f32 gInfieldPlacesRight[];
    s32 i;
    for (i = 0; i < 4; i++) {
        ((MiniMatchState *)gMiniMatch)->man[lbl_1_data_6E330[i]].toX = gInfieldPlacesRight[32 + i * 2];
        ((MiniMatchState *)gMiniMatch)->man[lbl_1_data_6E330[i]].toY = gInfieldPlacesRight[32 + i * 2 + 1];
        ((MiniMatchState *)gMiniMatch)->man[lbl_1_data_6E330[i]].moving = 1;
    }
}

/* Small field: the middle infielders go to second for the steal. */
void MiniMatch_SendInfieldForSteal(void) {
    extern u8 *gMiniMatch;
    extern u8 lbl_1_data_6E330[];
    extern f32 gInfieldPlacesRight[];
    s32 i;
    for (i = 0; i < 4; i++) {
        ((MiniMatchState *)gMiniMatch)->man[lbl_1_data_6E330[i]].toX = gInfieldPlacesRight[48 + i * 2];
        ((MiniMatchState *)gMiniMatch)->man[lbl_1_data_6E330[i]].toY = gInfieldPlacesRight[48 + i * 2 + 1];
        ((MiniMatchState *)gMiniMatch)->man[lbl_1_data_6E330[i]].moving = 1;
    }
}

/* Small field: infield in. */
void MiniMatch_PlaceInfieldIn(void) {
    typedef struct {
        u8 pad0[0x4ec];
        f32 x;
        f32 y;
        u8 pad1[0x13];
        u8 flag;
    } Obj;
    extern u8 *gMiniMatch;
    extern u8 lbl_1_data_6E330[];
    extern f32 gInfieldPlacesRight[];
    s32 i;
    for (i = 0; i < 4; i++) {
        ((Obj *)(gMiniMatch + lbl_1_data_6E330[i] * 0x70))->x = gInfieldPlacesRight[8 + i * 2];
        ((Obj *)(gMiniMatch + lbl_1_data_6E330[i] * 0x70))->y = gInfieldPlacesRight[9 + i * 2];
        ((Obj *)(gMiniMatch + lbl_1_data_6E330[i] * 0x70))->flag = 1;
    }
}

/* Small field: infield deep. */
void MiniMatch_PlaceInfieldDeep(void) {
    typedef struct { f32 x; f32 y; u8 pad2[0x13]; u8 on; u8 pad3[0x54]; } E;
    extern u8 *gMiniMatch;
    extern u8 lbl_1_data_6E330[];
    extern f32 gInfieldPlacesRight[];
    #define P ((E *)(gMiniMatch + 0x4ec))
    P[lbl_1_data_6E330[0]].x = gInfieldPlacesRight[16];
    P[lbl_1_data_6E330[0]].y = gInfieldPlacesRight[17];
    P[lbl_1_data_6E330[0]].on = 1;
    P[lbl_1_data_6E330[1]].x = gInfieldPlacesRight[18];
    P[lbl_1_data_6E330[1]].y = gInfieldPlacesRight[19];
    P[lbl_1_data_6E330[1]].on = 1;
    P[lbl_1_data_6E330[2]].x = gInfieldPlacesRight[20];
    P[lbl_1_data_6E330[2]].y = gInfieldPlacesRight[21];
    P[lbl_1_data_6E330[2]].on = 1;
    P[lbl_1_data_6E330[3]].x = gInfieldPlacesRight[22];
    P[lbl_1_data_6E330[3]].y = gInfieldPlacesRight[23];
    P[lbl_1_data_6E330[3]].on = 1;
}

/* Small field: normal outfield. */
void MiniMatch_PlaceOutfieldNormal(void) {
    extern u8 *gMiniMatch;
    extern u8 lbl_1_data_6E334[];
    extern f32 gOutfieldPlacesRight[];
    s32 i;
    for (i = 0; i < 3; i++) {
        ((MiniMatchState *)gMiniMatch)->man[lbl_1_data_6E334[i]].toX = gOutfieldPlacesRight[i * 2];
        ((MiniMatchState *)gMiniMatch)->man[lbl_1_data_6E334[i]].toY = gOutfieldPlacesRight[i * 2 + 1];
        ((MiniMatchState *)gMiniMatch)->man[lbl_1_data_6E334[i]].moving = 1;
    }
}

int MiniMatch_DecideSteal(void);
/* Small field: outfield in. */
void MiniMatch_PlaceOutfieldIn(void) {
    extern u8 *gMiniMatch;
    extern u8 lbl_1_data_6E334[];
    extern f32 gOutfieldPlacesRight[];
    s32 i;
    for (i = 0; i < 3; i++) {
        ((MiniMatchState *)gMiniMatch)->man[lbl_1_data_6E334[i]].toX = gOutfieldPlacesRight[6 + i * 2];
        ((MiniMatchState *)gMiniMatch)->man[lbl_1_data_6E334[i]].toY = gOutfieldPlacesRight[6 + i * 2 + 1];
        ((MiniMatchState *)gMiniMatch)->man[lbl_1_data_6E334[i]].moving = 1;
    }
}

/* Small field: outfield deep. */
void MiniMatch_PlaceOutfieldDeep(void) {
    extern u8 *gMiniMatch;
    extern u8 lbl_1_data_6E334[];
    extern f32 gOutfieldPlacesRight[];
    s32 i;
    for (i = 0; i < 3; i++) {
        ((MiniMatchState *)gMiniMatch)->man[lbl_1_data_6E334[i]].toX = gOutfieldPlacesRight[12 + i * 2];
        ((MiniMatchState *)gMiniMatch)->man[lbl_1_data_6E334[i]].toY = gOutfieldPlacesRight[12 + i * 2 + 1];
        ((MiniMatchState *)gMiniMatch)->man[lbl_1_data_6E334[i]].moving = 1;
    }
}

typedef struct MiniMatch {
    /* 0000 */ u8 pad0[0x8];
    /* 0008 */ f32 unk8;
    /* 000C */ f32 unkC;
    /* 0010 */ u16 unk10;
    /* 0012 */ s16 unk12;
    /* 0014 */ f32 unk14;
    /* 0018 */ f32 unk18;
    /* 001C */ f32 unk1C;
    /* 0020 */ f32 unk20;
    /* 0024 */ f32 unk24;
    /* 0028 */ f32 unk28;
    /* 002C */ f32 unk2C;
    /* 0030 */ f32 unk30;
    /* 0034 */ u8 pad34[0x2];
    /* 0036 */ u16 unk36;
} MiniMatch;
/* Small field: pushes a fielder towards the place he has to go and brakes him near it. */
void MiniMatch_SteerFielder(void *arg0) {
    extern u8 Math_ArePointsClose(f32, f32, f32, f32);
    extern void MiniMatch_PushMan(u8 *);
    u8 *p = (u8 *)arg0;
    ((MiniFieldMan *)p)->pushX = 0.0f;
    ((MiniFieldMan *)p)->pushY = 0.0f;
    ((MiniFieldMan *)p)->unk12 = 0;
    if (((MiniFieldMan *)p)->state <= 2 && ((MiniFieldMan *)p)->moving != 0) {
        if (Math_ArePointsClose(((MiniFieldMan *)p)->x, ((MiniFieldMan *)p)->y, ((MiniFieldMan *)p)->toX, ((MiniFieldMan *)p)->toY)) {
            ((MiniFieldMan *)p)->pushX = 0.0f;
            ((MiniFieldMan *)p)->pushY = 0.0f;
            ((MiniFieldMan *)p)->moving = 0;
        } else {
            ((MiniFieldMan *)p)->look = Math_GetDirTo(((MiniFieldMan *)p)->x, ((MiniFieldMan *)p)->y, ((MiniFieldMan *)p)->toX, ((MiniFieldMan *)p)->toY);
            MiniMatch_PushMan(p);
            if (Math_GetDistance(((MiniFieldMan *)p)->x, ((MiniFieldMan *)p)->y, ((MiniFieldMan *)p)->toX, ((MiniFieldMan *)p)->toY) < 2.0f) {
                ((MiniFieldMan *)p)->pushX *= 0.6f;
                ((MiniFieldMan *)p)->pushY *= 0.6f;
            }
        }
    }
    ((MiniFieldMan *)p)->speed = Math_GetDistance(((MiniFieldMan *)p)->pushX, ((MiniFieldMan *)p)->pushY, 0.0f, 0.0f);
}

extern s32 CpuRun_DecideSteal();
/* Small field: the machine decides a steal; with two outs and a full count the forced runners always go. */
int MiniMatch_DecideSteal(void) {
    s32 ret = 0;
    if (((MatchState *)gMatch)->strikes == 2 && ((MatchState *)gMatch)->balls == 3 && ((MatchState *)gMatch)->outs == 2) {
        if (((AtBatState *)gAtBat)->runner[0] == 1) {
            ((AtBatState *)gAtBat)->runner[0] = 2;
            if (((AtBatState *)gAtBat)->runner[1] == 1) {
                ((AtBatState *)gAtBat)->runner[1] = 2;
                if (((AtBatState *)gAtBat)->runner[2] == 1) {
                    ((AtBatState *)gAtBat)->runner[2] = 2;
                }
            }
            ret = 1;
        }
    } else if (Match_GetBattingDeficit() > -2) {
        ret = CpuRun_DecideSteal();
    }
    return ret;
}

#pragma dont_inline on
/* Small field: if there is a runner, asks the machine whether to steal. */
int MiniMatch_CheckSteal(void) {
    int ret = 0;
    int i;
    u8 *p = &((MatchState *)gMatch)->leftBatter;
    int found = 0;
    for (i = 0; i < 3; i++) {
        if ((p + 0x20000)[-0x60c8] != 0xff) {
            found = 1;
        }
        p += 0x18;
    }
    if (found) {
        ret = MiniMatch_DecideSteal();
    }
    return ret;
}
#pragma dont_inline reset

/* Small field: forgets which runners were going. */
void MiniMatch_ClearStealMarks(void) {
    extern u8 *gAtBat;
    ((AtBatState *)gAtBat)->runner[0] = 0;
    ((AtBatState *)gAtBat)->stealTime[0] = 0;
    ((AtBatState *)gAtBat)->stealing[0] = 0;
    ((AtBatState *)gAtBat)->runner[1] = 0;
    ((AtBatState *)gAtBat)->stealTime[1] = 0;
    ((AtBatState *)gAtBat)->stealing[1] = 0;
    ((AtBatState *)gAtBat)->runner[2] = 0;
    ((AtBatState *)gAtBat)->stealTime[2] = 0;
    ((AtBatState *)gAtBat)->stealing[2] = 0;
}

/* The batter (0) and the runners on each base (1-3). */
static inline MatchSlot *getBaseSlot(s32 base) {
    return &((MatchState *)gMatch)->runner[base];
}

/* Small field: notes for the at-bat which bases have a runner. */
void MiniMatch_MarkRunnersOnBase(void)
{
    s32 i;
    for (i = 0; i < 3; i++) {
        if (getBaseSlot(i)[1].player != 0xFF) {
            gAtBat[i + 0x37770] = 1;
            gAtBat[i + 0x37782] = 0;
            gAtBat[i + 0x37773] = 0;
        }
    }
}
#pragma opt_lifetimes off
#pragma use_lmw_stmw on
/* Small field: rolls how much head start a stealing runner has, by his stealing ability. */
s8 MiniMatch_RollStealHeadStart(u8 i) {
    s32 v = 60;
    s32 limit = 10;
    if ((gMatch + 0x20000 + i * 0x18 - 0x60C8)[0] != 0xFF && *(void **)&((MatchState *)gMatch)->runner[i].who != 0) {
        v = (s16)(Player_GetStealingTrait(((void *)((MatchState *)gMatch)->runner[i].who)) * 3 + 60);
        if (Player_GetStealingTrait((*(void **)&((MatchState *)gMatch)->runner[i].who)) > 0) {
            v = (s16)(v + 6);
            limit = 5;
        } else if (Player_GetStealingTrait(*(void **)(gMatch + 0x20000 + i * 0x18 - 0x60C0)) < 0) {
            v = (s16)(v - 20);
            limit = 20;
        }
    }
    v = (s16)(v + Rand_Range(40));
    if (i != 1) {
        v = (s16)(v / 3);
    } else if (limit > Rand_Range(100)) {
        v = (s16)(v / 3);
    }
    if (v < 0) {
        v = 0;
    } else if (v > 120) {
        v = 120;
    }
    return v;
}
#pragma use_lmw_stmw reset
#pragma opt_lifetimes reset

/* Small field: tells whether there are runners on first and third only. */
int MiniMatch_AreCornersOccupied(void) {
    int ret = 0;
    if (((MatchState *)gMatch)->runner[1].player != 0xFF && ((MatchState *)gMatch)->runner[2].player == 0xFF && ((MatchState *)gMatch)->runner[3].player != 0xFF) {
        ret = 1;
    }
    return ret;
}
void MiniMatch_PushMan(u8 *arg0);
void MiniMatch_OrderRunnerForward(void);
void MiniMatch_OrderRunnerBack(void);
int MiniMatch_HasRunnerFurtherGoal(void);
int MiniMatch_AreCornersOccupied(void);
s32 MiniMatch_IsPitchCaught(void);
u8 MiniMatch_HasBallBeenHit(void);
u8 MiniMatch_HasWindupBegun(void);
/* Small field: tells each runner to go or come back, by the order given, the pitch and the hit. */
void MiniMatch_OrderRunner(Unk28FA58Elem *who) {
    Man287938 *arg0 = (Man287938 *)who;
    extern s8 MiniMatch_RollStealHeadStart(u8);
    extern u8 Math_ArePointsClose(f32, f32, f32, f32);
    if (((MiniFieldMan *)arg0)->state == 9) {
        return;
    }
    ((MiniFieldMan *)arg0)->pushX = 0.0f;
    ((MiniFieldMan *)arg0)->pushY = 0.0f;
    ((MiniFieldMan *)arg0)->unk12 = 0;
    switch (((MiniFieldMan *)arg0)->state) {
    case 0:
        if ((((MiniMatchState *)ST287938)->battingOrder == 0x11 || ((MiniMatchState *)ST287938)->battingOrder == 0x12) && (MiniMatch_HasWindupBegun() || ((MatchState *)gMatch)->play == 2)) {
            if (!((u8)MiniMatch_AreCornersOccupied() && ((MiniMatchState *)ST287938)->runner == 3)) {
                ((u8 *)&((AtBatState *)gAtBat)->pitches[1][33].tally[1].byPlace[4][3][1])[((MiniMatchState *)ST287938)->runner + 0x776F] = 2;
                (gAtBat + 0x30000)[((MiniMatchState *)ST287938)->runner + 0x7781] = MiniMatch_RollStealHeadStart(((MiniMatchState *)ST287938)->runner);
                (gAtBat + 0x30000)[((MiniMatchState *)ST287938)->runner + 0x7772] = 0;
                MiniMatch_OrderRunnerForward();
            }
        } else if (((MiniMatchState *)ST287938)->battingOrder == 0x13 && ((MiniMatchState *)ST287938)->runner == 3 && MiniMatch_HasWindupBegun()) {
            ((u8 *)&((AtBatState *)gAtBat)->pitches[1][33].tally[1].byPlace[4][3][1])[((MiniMatchState *)ST287938)->runner + 0x776F] = 2;
            (gAtBat + 0x30000)[((MiniMatchState *)ST287938)->runner + 0x7781] = 100;
            (gAtBat + 0x30000)[((MiniMatchState *)ST287938)->runner + 0x7772] = 0;
            MiniMatch_OrderRunnerForward();
        } else if (((MiniMatchState *)ST287938)->battingOrder == 0x14 && MiniMatch_HasBallBeenHit()) {
            ((u8 *)&((AtBatState *)gAtBat)->pitches[1][33].tally[1].byPlace[4][3][1])[((MiniMatchState *)ST287938)->runner + 0x776F] = 2;
            (gAtBat + 0x30000)[((MiniMatchState *)ST287938)->runner + 0x7781] = 70;
            (gAtBat + 0x30000)[((MiniMatchState *)ST287938)->runner + 0x7772] = 0;
            MiniMatch_OrderRunnerForward();
        } else if (((MiniMatchState *)gMiniMatch)->unk1AA != 0) {
            if (!((u8)MiniMatch_AreCornersOccupied() && ((MiniMatchState *)ST287938)->runner == 3)) {
                ((u8 *)&((AtBatState *)gAtBat)->pitches[1][33].tally[1].byPlace[4][3][1])[((MiniMatchState *)ST287938)->runner + 0x776F] = 2;
                (gAtBat + 0x30000)[((MiniMatchState *)ST287938)->runner + 0x7781] = MiniMatch_RollStealHeadStart(((MiniMatchState *)ST287938)->runner);
                (gAtBat + 0x30000)[((MiniMatchState *)ST287938)->runner + 0x7772] = 0;
                MiniMatch_OrderRunnerForward();
            }
        } else if (MiniMatch_HasBallBeenHit() && ((MatchState *)gMatch)->outs == 2 && ((MatchState *)gMatch)->strikes == 2 && ((MatchState *)gMatch)->balls == 3) {
            MiniMatch_OrderRunnerForward();
        } else if ((u8)MiniMatch_IsPitchCaught()) {
            ((u8 *)&((AtBatState *)gAtBat)->pitches[1][33].tally[1].byPlace[4][3][1])[((MiniMatchState *)ST287938)->runner + 0x776F] = 1;
            MiniMatch_OrderRunnerBack();
        } else if (MiniMatch_HasBallBeenHit()) {
            MiniMatch_OrderRunnerForward();
        }
        break;
    case 5:
        if (((MiniMatchState *)gMiniMatch)->unk14 >= 0x79 && ((MiniMatchState *)gMiniMatch)->unk14 <= 0x81) {
            if (((MiniMatchState *)gMiniMatch)->unk23 != 0 && (u8)MiniMatch_HasRunnerFurtherGoal()) {
                MiniMatch_OrderRunnerForward();
            }
        } else if ((u8)MiniMatch_HasRunnerFurtherGoal()) {
            MiniMatch_OrderRunnerForward();
        }
        break;
    case 7:
        if (((MiniFieldMan *)arg0)->moving != 0) {
            ((MiniFieldMan *)arg0)->look = Math_GetDirTo(((MiniFieldMan *)arg0)->x, ((MiniFieldMan *)arg0)->y, ((MiniFieldMan *)arg0)->toX, ((MiniFieldMan *)arg0)->toY);
            MiniMatch_PushMan((u8 *)arg0);
            if (Math_ArePointsClose(((MiniFieldMan *)arg0)->x, ((MiniFieldMan *)arg0)->y, ((MiniFieldMan *)arg0)->toX, ((MiniFieldMan *)arg0)->toY)) {
                ((MiniFieldMan *)arg0)->pushX = 0.0f;
                ((MiniFieldMan *)arg0)->pushY = 0.0f;
                if (((MiniFieldMan *)arg0)->unk48 > 0) {
                    ((MiniFieldMan *)arg0)->moving = 0;
                }
            } else if (Math_GetDistance(((MiniFieldMan *)arg0)->x, ((MiniFieldMan *)arg0)->y, ((MiniFieldMan *)arg0)->toX, ((MiniFieldMan *)arg0)->toY) < 2.0f) {
                ((MiniFieldMan *)arg0)->pushX *= 0.6f;
                ((MiniFieldMan *)arg0)->pushY *= 0.6f;
            }
        }
        break;
    }
    ((MiniFieldMan *)arg0)->speed = Math_GetDistance(((MiniFieldMan *)arg0)->pushX, ((MiniFieldMan *)arg0)->pushY, 0.0f, 0.0f);
}

extern u16 lbl_1_data_6E1F8[];
/* Small field: a fielder stops and goes back to his normal pose. */
void MiniMatch_ResetFielder(void) {
    ((MiniMatchState *)gMiniMatch)->man[((MiniMatchState *)gMiniMatch)->fielder].vx = 0.0f;
    ((MiniMatchState *)gMiniMatch)->man[((MiniMatchState *)gMiniMatch)->fielder].vy = 0.0f;
    if (MiniMatch_IsBallInPlay() == 0) {
        ((MiniMatchState *)gMiniMatch)->man[((MiniMatchState *)gMiniMatch)->fielder].look = lbl_1_data_6E1F8[((MiniMatchState *)gMiniMatch)->fielder];
    }
    MiniMatch_SetManMovement((Unk28FA58Elem *)((u8 *)&((MiniMatchState *)gMiniMatch)->man[((MiniMatchState *)gMiniMatch)->fielder]), 0x4011F460);
    ((MiniMatchState *)gMiniMatch)->man[((MiniMatchState *)gMiniMatch)->fielder].pose = 1;
    MiniMatch_SetManState((u8 *)&((MiniMatchState *)gMiniMatch)->man[((MiniMatchState *)gMiniMatch)->fielder], 0);
}

extern s8 MiniMatch_FindFreeMark();
void MiniMatch_StartMark();
/* Small field: a fielder starts to run. */
void MiniMatch_StartFielderRun(void) {
    MiniMatch_SetManMovement((Unk28FA58Elem *)((u8 *)&((MiniMatchState *)gMiniMatch)->man[((MiniMatchState *)gMiniMatch)->fielder]), 0x401209c0);
    ((MiniMatchState *)gMiniMatch)->man[((MiniMatchState *)gMiniMatch)->fielder].pose = 1;
    MiniMatch_SetManState((u8 *)&((MiniMatchState *)gMiniMatch)->man[((MiniMatchState *)gMiniMatch)->fielder], 2);
}

/* Small field: a fielder crouches for the pitch; the catcher keeps his own pose. */
void MiniMatch_SetFielderAlert(void) {
    MiniMatch_SetManMovement((Unk28FA58Elem *)((u8 *)&((MiniMatchState *)gMiniMatch)->man[((MiniMatchState *)gMiniMatch)->fielder]), 0x40121548);
    if (((MiniMatchState *)gMiniMatch)->fielder == 1) {
        MiniMatch_SetManMovement((Unk28FA58Elem *)((u8 *)&((MiniMatchState *)gMiniMatch)->man[((MiniMatchState *)gMiniMatch)->fielder]), 0x40121378);
    }
    ((MiniMatchState *)gMiniMatch)->man[((MiniMatchState *)gMiniMatch)->fielder].pose = 0;
    MiniMatch_SetManState((u8 *)&((MiniMatchState *)gMiniMatch)->man[((MiniMatchState *)gMiniMatch)->fielder], 1);
}

/* Small field: a fielder has the ball in his hand. */
void MiniMatch_SetFielderHolding(void) {
    MiniMatch_SetManState((u8 *)&((MiniMatchState *)gMiniMatch)->man[((MiniMatchState *)gMiniMatch)->fielder], 6);
}

/* Small field: a fielder is going to throw. */
void MiniMatch_SetFielderThrowing(void) {
    MiniMatch_SetManState((u8 *)&((MiniMatchState *)gMiniMatch)->man[((MiniMatchState *)gMiniMatch)->fielder], 8);
}

extern f32 gBasePositions[];
/* Small field: gives the place of the base the ball is thrown to. */
void MiniMatch_GetThrowGoal(f32 *arg0, f32 *arg1) {
    u8 idx = ((MiniMatchState *)gMiniMatch)->unk25;
    if (idx >= 5) {
        return;
    }
    *arg0 = ((f32 (*)[2])gBasePositions)[idx][0];
    *arg1 = ((f32 (*)[2])gBasePositions)[((MiniMatchState *)gMiniMatch)->unk25][1];
}
#pragma fp_contract off
#pragma opt_lifetimes off
/* Small field: launches a fielder's throw to a base. */
void MiniMatch_ThrowBall(void) {
    extern f32 lbl_1_data_6E338[];
    f32 toX;
    f32 toY;
    f32 sx;
    f32 sy;
    f32 v;
    f32 t;
    f32 k;
    ((MiniMatchState *)ST287938)->ballStep = 0;
    ((MiniMatchState *)ST287938)->unk1FE = 1;
    ((MiniMatchState *)ST287938)->ballX = lbl_1_data_6E338[0] + ((MiniMatchState *)ST287938)->man[((MiniMatchState *)ST287938)->fielder].x;
    ((MiniMatchState *)ST287938)->ballY = lbl_1_data_6E338[1] + ((MiniMatchState *)ST287938)->man[((MiniMatchState *)ST287938)->fielder].y;
    ((MiniMatchState *)ST287938)->ballZ = lbl_1_data_6E338[2] + ((MiniMatchState *)ST287938)->man[((MiniMatchState *)ST287938)->fielder].z;
    MiniMatch_GetThrowGoal(&toX, &toY);
    Math_GetDirVector(Math_GetDirTo(((MiniMatchState *)ST287938)->ballX, ((MiniMatchState *)ST287938)->ballY, toX, toY), &sx, &sy);
    if (((MiniMatchState *)ST287938)->throwDistance > 60.0f) {
        v = 27.8f;
    } else if (((MiniMatchState *)ST287938)->throwDistance > 42.0f) {
        v = 27.8f;
    } else if (((MiniMatchState *)ST287938)->throwDistance > 25.0f) {
        v = 27.8f;
    } else if (((MiniMatchState *)ST287938)->throwDistance > 7.0f) {
        v = 27.8f;
    } else {
        v = 10.0f;
    }
    k = 1.0f;
    v = v * k;
    t = ((MiniMatchState *)ST287938)->throwDistance / v;
    ((MiniMatchState *)ST287938)->speedZ = 4.9f * t + (1.5f - ((MiniMatchState *)ST287938)->ballZ) / t;
    if (((MiniMatchState *)ST287938)->speedZ > v) {
        ((MiniMatchState *)ST287938)->speedZ = v;
    }
    ((MiniMatchState *)ST287938)->speedX = v * sx;
    ((MiniMatchState *)ST287938)->speedY = v * sy;
    ((MiniMatchState *)ST287938)->pullX = 0.0f;
    ((MiniMatchState *)ST287938)->pullY = 0.0f;
    ((MiniMatchState *)ST287938)->pullZ = 0.0f;
    ((MiniMatchState *)gMiniMatch)->holder = 0;
}
#pragma fp_contract reset
#pragma opt_lifetimes reset

extern void (*lbl_1_data_6E348[])(void);
void MiniMatch_ReplaceBatterInStance(void);
void MiniMatch_MakePitcherFielder(void);
/* Small field: tells which base the buttons order the throw to. */
u32 MiniMatch_ReadThrowOrder(void) {
    u16 v = ((MiniMatchState *)gMiniMatch)->man[((MiniMatchState *)gMiniMatch)->fielder].unk12;
    if (v & 4) return 5;
    if (v & 0x80) return 4;
    if (v & 0x200) return 3;
    if (v & 0x40) return 2;
    if (v & 0x100) return 1;
    return 0;
}

#pragma dont_inline on
/* Small field: takes the order of throw and gives its direction and distance; none to the base he stands on. */
s8 MiniMatch_ChooseThrow(u16 *arg0, f32 *arg1) {
    Spot287938 *p;
    Man287938 *man;
    u32 r;
    man = (Man287938 *)&((MiniMatchState *)ST287938)->man[((MiniMatchState *)ST287938)->fielder];
    r = MiniMatch_ReadThrowOrder();
    if ((u8)r == 0) {
        return 0;
    }
    if ((u8)r == (s8)((FieldPlay *)gField)->fielder[((FieldPlay *)gField)->now].base) {
        return -1;
    }
    if ((u8)r == 5) {
        return -1;
    }
    ((MiniMatchState *)ST287938)->unk25 = r;
    p = SPOT287938;
    *arg0 = Math_GetDirTo(((MiniFieldMan *)man)->x, ((MiniFieldMan *)man)->y, SPOT287938[(u8)r].x, p[(u8)r].y);
    *arg1 = Math_GetDistance(man->x, man->y, SPOT287938[(u8)r].x, SPOT287938[(u8)r].y);
    return (s8)((MiniMatchState *)ST287938)->unk25;
}
#pragma dont_inline reset
#pragma dont_inline on
/* Small field: runs the batter's steps. */
void MiniMatch_UpdateBatter(void) {
    lbl_1_data_6E348[((MiniMatchState *)gMiniMatch)->run[0].state]();
}
#pragma dont_inline reset

void MiniMatch_BringBatter(void);
void MiniMatch_PlaceBatter(void);
void MiniMatch_ResetOrders(void);
void fn_1_28F0D8(void) {
    u8 *p = gMatch;
    if (((MatchState *)p)->batter.who != 0) {
        if (((MatchState *)p)->teams[0] == 0) {
            MiniMatch_BringBatter();
        }
    }
}

void MiniMatch_SetBatterStandPose(void);
void MiniMatch_NextManState(u8 *);

/* Small field: the batter stands and gets ready to step in. */
void MiniMatch_StartBatterEntry(void) {
    MiniMatch_SetBatterStandPose();
    MiniMatch_NextManState((u8 *)&((MiniMatchState *)gMiniMatch)->run[0]);
}

u8 MiniMatch_ResolveContact(void);
void MiniMatch_StartBatterRun(void);
void MiniMatch_SetRunnerRunPose(s32 arg0);
u8 Player_GetBattingSide(void *);
/* Small field: when his movement ends, the batter takes his place at the plate. */
void MiniMatch_UpdateBatterEntry(void) {
    ((MiniMatchState *)gMiniMatch)->unk1A = 0;
    if (((u8 (*)(int))MiniMatch_AnimateRunner)(0)) {
        MiniMatch_PlaceBatter();
    }
}

/* Small field: the batter is in his stance and waits for the pitch. */
void MiniMatch_FinishBatterEntry(void) {
    if (((u8 (*)(int))MiniMatch_AnimateRunner)(0)) {
        MiniMatch_ReplaceBatterInStance();
        MiniMatch_NextManState((u8 *)&((MiniMatchState *)gMiniMatch)->run[0]);
    }
}

/* Small field: with the pitch near, the batter decides and starts his swing or his bunt. */
void MiniMatch_UpdateBatterStance(void) {
    u16 v;
    if (((MiniMatchState *)gMiniMatch)->run[0].timer == 3 && MiniMatch_HasWindupBegun()) {
        MiniMatch_SetBatterBuntPose();
    }
    if ((s32)((MiniMatchState *)gMiniMatch)->unk2C3 == 8) {
        MiniMatch_DecideSwing();
        v = ((MiniMatchState *)gMiniMatch)->run[0].timer;
        if ((u16)(v + 0xFFFF) <= 1) {
            ((AtBatState *)gAtBat)->swingMarks = 1;
            MiniMatch_SetBatterSwingPose();
            MiniMatch_NextManState((u8 *)&((MiniMatchState *)gMiniMatch)->run[0]);
        } else if (v == 3) {
            ((AtBatState *)gAtBat)->swingMarks = 4;
            MiniMatch_SetBatterBuntPose();
            MiniMatch_SetManState((u8 *)&((MiniMatchState *)gMiniMatch)->run[0], 6);
        }
    }
}

#pragma dont_inline on
/* Small field: the batter swings; if he hits the ball he runs and the play begins. */
void MiniMatch_UpdateBatterSwing(void) {
    MiniMatch_AnimateRunner(0);
    if ((s8)((MiniMatchState *)gMiniMatch)->unk2C3 == 0 && MiniMatch_ResolveContact()) {
        MiniMatch_StartBatterRun();
        MiniMatch_MakePitcherFielder();
        ((MiniMatchState *)gMiniMatch)->step = 7;
        MiniMatch_SetRunnerRunPose(0);
    }
}

#pragma dont_inline on
/* Small field: the batter bunts; if he touches the ball he runs and the play begins. */
void MiniMatch_UpdateBatterBunt(void) {
    MiniMatch_AnimateRunner(0);
    if ((s8)((MiniMatchState *)gMiniMatch)->unk2C3 == 0 && MiniMatch_ResolveContact()) {
        MiniMatch_StartBatterRun();
        MiniMatch_MakePitcherFielder();
        ((MiniMatchState *)gMiniMatch)->step = 7;
        ((MatchState *)gMatch)->play = 4;
        MiniMatch_SetRunnerRunPose(0);
    }
}
#pragma dont_inline reset
u8 MiniMatch_ResolveContact(void);
void MiniMatch_StartBatterRun(void);
void MiniMatch_SetRunnerRunPose(s32 arg0);
void fn_1_28F368(void) {
}

#pragma dont_inline on
/* Small field: tells whether the batter is at the plate and the ball is not in play. */
u8 MiniMatch_IsBatterUp(void) {
    if (((MiniMatchState *)gMiniMatch)->run[0].state < 2) {
        return 0;
    }
    return MiniMatch_IsBallInPlay() == 0;
}
#pragma dont_inline reset
/* Small field: tells on which side of the plate the batter stands. */
f32 MiniMatch_GetBatterX(void) {
    if (Player_GetBattingSide((void *)((MatchState *)gMatch)->batter.who) == 1) {
        return 6.0f;
    }
    if (Player_GetBattingSide((void *)((MatchState *)gMatch)->batter.who) == 2) {
        if (Player_GetThrowingHand((void *)((MatchState *)gMatch)->fielder[0].who)) {
            return -6.0f;
        }
        return 6.0f;
    }
    return -6.0f;
}

/* Small field: tells whether the batter bats left-handed against this pitcher. */
u8 MiniMatch_IsBatterLeftSide(void) {
    if (Player_GetBattingSide((void *)((MatchState *)gMatch)->batter.who) == 1) {
        return 1;
    }
    if (Player_GetBattingSide((void *)((MatchState *)gMatch)->batter.who) == 2) {
        return Player_GetThrowingHand((void *)((MatchState *)gMatch)->fielder[0].who) == 0;
    }
    return 0;
}

/* Small field: the same for the batter of the at-bat that is being shown. */
u8 MiniMatch_IsAtBatLeftSide(void) {
    if (Player_GetBattingSide(((AtBatState *)gAtBat)->viewBatterEntry) == 1) {
        return 1;
    }
    if (Player_GetBattingSide(((AtBatState *)gAtBat)->viewBatterEntry) == 2) {
        return Player_GetThrowingHand(((AtBatState *)gAtBat)->viewPitcher) == 0;
    }
    return 0;
}

extern void MiniMatch_SetBatterStancePose(void);
/* Small field: puts the batter at the plate in his stance. */
void MiniMatch_PlaceBatter(void) {
    ((MiniMatchState *)gMiniMatch)->run[0].unk40 = 0;
    ((MiniMatchState *)gMiniMatch)->run[0].x = MiniMatch_GetBatterX();
    ((MiniMatchState *)gMiniMatch)->run[0].z = 0.0f;
    ((MiniMatchState *)gMiniMatch)->run[0].unk6E = Player_GetBattingSide((void *)((MatchState *)gMatch)->batter.who);
    ((MiniMatchState *)gMiniMatch)->run[0].flipped = MiniMatch_IsBatterLeftSide();
    ((MiniMatchState *)gMiniMatch)->run[0].y = 0.0f;
    ((MiniMatchState *)gMiniMatch)->run[0].look = 0xb4;
    ((MiniMatchState *)gMiniMatch)->run[0].vx = 0.0f;
    ((MiniMatchState *)gMiniMatch)->run[0].vy = 0.0f;
    ((MiniMatchState *)gMiniMatch)->run[0].shown = 1;
    ((MiniMatchState *)gMiniMatch)->run[0].state = 3;
    ((MiniMatchState *)gMiniMatch)->run[0].number = 10;
    MiniMatch_SetManState((u8 *)&((MiniMatchState *)gMiniMatch)->run[0], 3);
    MiniMatch_SetBatterStancePose();
}

void MiniMatch_SetBatterStancePose(void);
/* Small field: puts the batter again in his stance without touching his height. */
void MiniMatch_ReplaceBatterInStance(void) {
    ((MiniMatchState *)gMiniMatch)->run[0].unk40 = 0;
    ((MiniMatchState *)gMiniMatch)->run[0].x = MiniMatch_GetBatterX();
    ((MiniMatchState *)gMiniMatch)->run[0].unk6E = Player_GetBattingSide((void *)((MatchState *)gMatch)->batter.who);
    ((MiniMatchState *)gMiniMatch)->run[0].flipped = MiniMatch_IsBatterLeftSide();
    ((MiniMatchState *)gMiniMatch)->run[0].y = 0.0f;
    ((MiniMatchState *)gMiniMatch)->run[0].look = 0xb4;
    ((MiniMatchState *)gMiniMatch)->run[0].vx = 0.0f;
    ((MiniMatchState *)gMiniMatch)->run[0].vy = 0.0f;
    ((MiniMatchState *)gMiniMatch)->run[0].shown = 1;
    ((MiniMatchState *)gMiniMatch)->run[0].state = 3;
    ((MiniMatchState *)gMiniMatch)->run[0].number = 10;
    MiniMatch_SetManState((u8 *)&((MiniMatchState *)gMiniMatch)->run[0], 3);
    MiniMatch_SetBatterStancePose();
}

/* GUESS: a number of the original that no code reads (only its place among the constants is known) */
const f32 lbl_1_rodata_23484[1] = { -9.0f };
/* Small field: the batter leaves for first base. */
void MiniMatch_StartBatterRun(void) {
    ((MiniMatchState *)gMiniMatch)->run[0].number = 0xb;
    ((MiniMatchState *)gMiniMatch)->run[0].toX = 19.4f;
    ((MiniMatchState *)gMiniMatch)->run[0].toY = -19.4f;
    ((MiniMatchState *)gMiniMatch)->run[0].look = Math_GetDirTo(((MiniMatchState *)gMiniMatch)->run[0].x, ((MiniMatchState *)gMiniMatch)->run[0].y, ((MiniMatchState *)gMiniMatch)->run[0].toX, ((MiniMatchState *)gMiniMatch)->run[0].toY);
    ((MiniMatchState *)gMiniMatch)->run[0].flipped = 0;
    MiniMatch_SetRunnerRunPose(0);
    MiniMatch_SetManRunSpeed((u8 *)&((MiniMatchState *)gMiniMatch)->run[0]);
    ((MiniMatchState *)gMiniMatch)->run[0].base = 1;
    MiniMatch_SetManState((u8 *)&((MiniMatchState *)gMiniMatch)->run[0], 1);
}

/* Small field: brings the batter to the plate and, if he is new, forgets the orders given. */
void MiniMatch_BringBatter(void) {
    u32 cur = ((MiniMatchState *)gMiniMatch)->unk48;
    u32 v = (u32)((MatchState *)gMatch)->batter.who;
    if (v != cur || cur == 0) {
        ((MiniMatchState *)gMiniMatch)->unk48 = v;
        MiniMatch_PlaceBatter();
        MiniMatch_ResetOrders();
    } else {
        MiniMatch_PlaceBatter();
    }
    ((MiniMatchState *)gMiniMatch)->run[0].shown = 1;
    ((MiniMatchState *)gMiniMatch)->run[0].timer = 1;
}

void MiniMatch_ResetOrders(void);
/* Small field: the batter stands. */
void MiniMatch_SetBatterStandPose(void) {
    MiniMatch_SetManMovement((Unk28FA58Elem *)((u8 *)&((MiniMatchState *)gMiniMatch)->run[0]), 0x4011F4F0);
    ((MiniMatchState *)gMiniMatch)->run[0].pose = 0;
}

/* Small field: the batter in his stance. */
void MiniMatch_SetBatterStancePose(void) {
    ((MiniMatchState *)gMiniMatch)->run[0].look = 0;
    MiniMatch_SetManMovement((Unk28FA58Elem *)((u8 *)&((MiniMatchState *)gMiniMatch)->run[0]), 0x40120400);
    ((MiniMatchState *)gMiniMatch)->run[0].pose = 0;
}

void MiniMatch_SetBatterSwingPose(void);
/* Small field: the batter swings. */
void MiniMatch_SetBatterSwingPose(void) {
    ((MiniMatchState *)gMiniMatch)->run[0].look = 0;
    MiniMatch_SetManMovement((Unk28FA58Elem *)((u8 *)&((MiniMatchState *)gMiniMatch)->run[0]), 0x40120410);
    ((MiniMatchState *)gMiniMatch)->run[0].pose = 0;
}

/* Small field: the batter shows the bunt. */
void MiniMatch_SetBatterBuntPose(void) {
    ((MiniMatchState *)gMiniMatch)->run[0].look = 0;
    MiniMatch_SetManMovement((Unk28FA58Elem *)((u8 *)&((MiniMatchState *)gMiniMatch)->run[0]), 0x40120460);
    ((MiniMatchState *)gMiniMatch)->run[0].pose = 0;
}

/* Small field: the batter hit by the pitch. */
void MiniMatch_SetBatterHurtPose(void) {
    ((MiniMatchState *)gMiniMatch)->run[0].look = 0;
    MiniMatch_SetManMovement((Unk28FA58Elem *)((u8 *)&((MiniMatchState *)gMiniMatch)->run[0]), 0x401204F0);
    ((MiniMatchState *)gMiniMatch)->run[0].pose = 0;
}

/* Small field: a runner stands. */
void MiniMatch_SetRunnerStandPose(s32 arg0) {
    ((MiniMatchState *)gMiniMatch)->run[arg0].look = 0;
    MiniMatch_SetManMovement((Unk28FA58Elem *)((u8 *)&((MiniMatchState *)gMiniMatch)->run[arg0]), 0x4011F4F0);
    ((MiniMatchState *)gMiniMatch)->run[arg0].pose = 0;
}

#pragma dont_inline on
/* Small field: a runner runs. */
void MiniMatch_SetRunnerRunPose(s32 arg0) {
    extern u8 *gMiniMatch;
    MiniMatch_SetManMovement((Unk28FA58Elem *)&((MiniMatchState *)GAME_EAD8)->run[arg0], 0x40120708);
    ((MiniMatchState *)GAME_EAD8)->run[arg0].pose = 1;
}
#pragma dont_inline reset

/* Small field: runs the batter and the three runners for one frame. */
void MiniMatch_UpdateRunners(void) {
    extern u8 *gMiniMatch;
    for (((MiniMatchState *)GAME_EAD8)->runner = 0; ((MiniMatchState *)GAME_EAD8)->runner < 4; ((MiniMatchState *)GAME_EAD8)->runner++) {
        if (((MiniMatchState *)GAME_EAD8)->runner == 0 && ((MiniMatchState *)GAME_EAD8)->run[0].number == 10) {
            MiniMatch_UpdateBatter();
        } else {
            MiniMatch_UpdateRunner();
        }
    }
}

/* Small field: gives a runner his orders and runs his present step. */
void MiniMatch_UpdateRunner(void) {
    extern u8 *gMiniMatch;
    MiniMatch_OrderRunner((Unk28FA58Elem *)&((MiniMatchState *)GAME_EAD8)->run[((MiniMatchState *)GAME_EAD8)->runner]);
    lbl_1_data_6E368[((MiniMatchState *)GAME_EAD8)->run[((MiniMatchState *)GAME_EAD8)->runner].state]();
}

/* Small field: runs the steps of a runner on base before the pitch. */
void MiniMatch_UpdateRunnerOnBase(void) {
    extern u8 *gMiniMatch;
    lbl_1_data_6E390[((MiniMatchState *)GAME_EAD8)->run[((MiniMatchState *)GAME_EAD8)->runner].step]();
}
/* Small field: when the pitcher is set, the runner starts to take his lead. */
void MiniMatch_StartRunnerLead(void) {
    extern f32 lbl_1_data_6E1D8[];
    extern void MiniMatch_SetManLeadSpeed(u8 *);
    extern void MiniMatch_NextManStep(u8 *);
    ((MiniMatchState *)gMiniMatch)->unk40 = 1;
    ((MiniMatchState *)ST287938)->run[((MiniMatchState *)ST287938)->runner].x = SPOT287938[((MiniMatchState *)ST287938)->runner].x;
    ((MiniMatchState *)ST287938)->run[((MiniMatchState *)ST287938)->runner].y = SPOT287938[((MiniMatchState *)ST287938)->runner].y;
    if (((MiniMatchState *)ST287938)->man[0].state == 1) {
        ((MiniMatchState *)ST287938)->run[((MiniMatchState *)ST287938)->runner].toX = ((Spot287938 *)lbl_1_data_6E1D8)[((MiniMatchState *)ST287938)->runner].x;
        ((MiniMatchState *)ST287938)->run[((MiniMatchState *)ST287938)->runner].toY = ((Spot287938 *)lbl_1_data_6E1D8)[((MiniMatchState *)ST287938)->runner].y;
        ((MiniMatchState *)ST287938)->run[((MiniMatchState *)ST287938)->runner].look = Math_GetDirTo(((MiniMatchState *)ST287938)->run[((MiniMatchState *)ST287938)->runner].x, ((MiniMatchState *)ST287938)->run[((MiniMatchState *)ST287938)->runner].y, ((MiniMatchState *)ST287938)->run[((MiniMatchState *)ST287938)->runner].toX, ((MiniMatchState *)ST287938)->run[((MiniMatchState *)ST287938)->runner].toY);
        MiniMatch_SetManLeadSpeed((u8 *)&((MiniMatchState *)ST287938)->run[((MiniMatchState *)ST287938)->runner]);
        ((MiniMatchState *)ST287938)->run[((MiniMatchState *)ST287938)->runner].unk40 = 30;
        MiniMatch_NextManStep((u8 *)&((MiniMatchState *)ST287938)->run[((MiniMatchState *)ST287938)->runner]);
    }
}

extern u8 Math_ArePointsClose(f32, f32, f32, f32);
extern void MiniMatch_NextManStep(u8 *);
extern void MiniMatch_SetManStep(void *, s32);
int Match_GetBattingTeamNumber(void);
s32 MiniMatch_IsMachineSide();
/* Small field: the runner walks to the end of his lead. */
void MiniMatch_UpdateRunnerLeadOff(void) {
    MiniMatch_MoveMan((u8 *)&((MiniMatchState *)gMiniMatch)->run[((MiniMatchState *)gMiniMatch)->runner]);
    {
        u8 *p = gMiniMatch + ((MiniMatchState *)gMiniMatch)->runner * 0x70;
        if (Math_ArePointsClose(*(f32 *)(p + 0x8c4), *(f32 *)(p + 0x8c8), *(f32 *)(p + 0x8dc), *(f32 *)(p + 0x8e0))) {
            ((MiniMatchState *)gMiniMatch)->unk40 = 0;
            MiniMatch_AddRunnerProgress((u8 *)&((MiniMatchState *)gMiniMatch)->run[((MiniMatchState *)gMiniMatch)->runner]);
            MiniMatch_NextManStep((u8 *)&((MiniMatchState *)gMiniMatch)->run[((MiniMatchState *)gMiniMatch)->runner]);
        }
    }
}

/* Small field: a runner with his lead goes or comes back when told; the machine's steal starts here. */
void MiniMatch_UpdateRunnerLeading(void) {
    if (((MiniMatchState *)gMiniMatch)->runner == 1 && ((MiniMatchState *)gMiniMatch)->unk1A9 != 0 && MiniMatch_IsMachineSide((u8)Match_GetBattingTeamNumber()) && MiniMatch_HasWindupBegun()) {
        ((MiniMatchState *)gMiniMatch)->unk1AA = 1;
    }
    if (MiniMatch_IsRunnerSent()) {
        MiniMatch_AdvanceRunner();
    } else if (MiniMatch_IsRunnerCalledBack()) {
        MiniMatch_SendRunnerBack();
    }
}

void fn_1_28FE50(void) {
    u8 *p = gMiniMatch + ((MiniMatchState *)gMiniMatch)->runner * 0x70;
    if (*(u16 *)(p + 0x8f0) != 0) {
        *(u16 *)(p + 0x8f0) -= 1;
    } else {
        MiniMatch_MoveMan(p + 0x8b0);
        p = gMiniMatch + ((MiniMatchState *)gMiniMatch)->runner * 0x70;
        if (Math_ArePointsClose(*(f32 *)(p + 0x8c4), *(f32 *)(p + 0x8c8), *(f32 *)(p + 0x8dc), *(f32 *)(p + 0x8e0))) {
            MiniMatch_SetManStep((u8 *)&((MiniMatchState *)gMiniMatch)->run[((MiniMatchState *)gMiniMatch)->runner], 0);
        }
    }
}

/* Small field: runs the steps of the batter on his way to first. */
void MiniMatch_UpdateBatterRunner(void) {
    extern u8 *gMiniMatch;
    lbl_1_data_6E3A0[((MiniMatchState *)GAME_EAD8)->run[((MiniMatchState *)GAME_EAD8)->runner].step]();
}

/* Small field: the batter runs to first and arrives. */
void MiniMatch_RunToFirst(void) {
    u8 *p = gMiniMatch + ((MiniMatchState *)gMiniMatch)->runner * 0x70;
    if (Bases_IsPointOnBase(((s8)p[0x8f5] >> 1) + 1, *(f32 *)(p + 0x8c4), *(f32 *)(p + 0x8c8))) {
        MiniMatch_ReachNextBase();
    }
    MiniMatch_MoveMan((u8 *)&((MiniMatchState *)gMiniMatch)->run[((MiniMatchState *)gMiniMatch)->runner]);
}

extern void MiniMatch_NextManStep(u8 *);
extern void MiniMatch_ReachNextBase(void);
extern void MiniMatch_SetManRunSpeed(u8 *);
void fn_1_28FF98(void) {
}

void fn_1_28FF9C(void) {
}

/* Small field: runs the steps of a runner going to the next base. */
void MiniMatch_UpdateRunnerAdvance(void) {
    extern u8 *gMiniMatch;
    lbl_1_data_6E3B0[((MiniMatchState *)GAME_EAD8)->run[((MiniMatchState *)GAME_EAD8)->runner].step]();
}

/* Small field: a runner turns towards the next base and starts to run. */
void MiniMatch_StartRunnerAdvance(void) {
    u8 *p = gMiniMatch;
    u16 a = Math_GetDirTo(((MiniMatchState *)p)->run[((MiniMatchState *)p)->runner].x, ((MiniMatchState *)p)->run[((MiniMatchState *)p)->runner].y, ((MiniMatchState *)p)->run[((MiniMatchState *)p)->runner].toX, ((MiniMatchState *)p)->run[((MiniMatchState *)p)->runner].toY);
    ((MiniMatchState *)p)->run[((MiniMatchState *)p)->runner].look = a;
    MiniMatch_SetManRunSpeed((u8 *)&((MiniMatchState *)gMiniMatch)->run[((MiniMatchState *)gMiniMatch)->runner]);
    MiniMatch_SetRunnerRunPose(((MiniMatchState *)gMiniMatch)->runner);
    MiniMatch_NextManStep((u8 *)&((MiniMatchState *)gMiniMatch)->run[((MiniMatchState *)gMiniMatch)->runner]);
}

/* Small field: a runner runs to the next base, and turns back if he is called. */
void MiniMatch_RunToNextBase(void) {
    u8 *p = gMiniMatch + ((MiniMatchState *)gMiniMatch)->runner * 0x70;
    if (Bases_IsPointOnBase(((s8)p[0x8f5] >> 1) + 1, *(f32 *)(p + 0x8c4), *(f32 *)(p + 0x8c8))) {
        MiniMatch_ReachNextBase();
    }
    if (MiniMatch_IsRunnerCalledBack()) {
        MiniMatch_SendRunnerBack();
    }
    MiniMatch_MoveMan((u8 *)&((MiniMatchState *)gMiniMatch)->run[((MiniMatchState *)gMiniMatch)->runner]);
    MiniMatch_AnimateRunner(((MiniMatchState *)gMiniMatch)->runner);
}

void fn_1_29010C(void) {}

void fn_1_290110(void) {}

/* Small field: runs the steps of a runner going back. */
void MiniMatch_UpdateRunnerReturn(void) {
    extern u8 *gMiniMatch;
    lbl_1_data_6E3C0[((MiniMatchState *)GAME_EAD8)->run[((MiniMatchState *)GAME_EAD8)->runner].step]();
}

/* Small field: a runner turns towards the base behind him. */
void MiniMatch_StartRunnerReturn(void) {
    ((MiniMatchState *)gMiniMatch)->run[((MiniMatchState *)gMiniMatch)->runner].look = Math_GetDirTo(((MiniMatchState *)gMiniMatch)->run[((MiniMatchState *)gMiniMatch)->runner].x, ((MiniMatchState *)gMiniMatch)->run[((MiniMatchState *)gMiniMatch)->runner].y, ((MiniMatchState *)gMiniMatch)->run[((MiniMatchState *)gMiniMatch)->runner].toX, ((MiniMatchState *)gMiniMatch)->run[((MiniMatchState *)gMiniMatch)->runner].toY);
    MiniMatch_SetManRunSpeed((u8 *)&((MiniMatchState *)gMiniMatch)->run[((MiniMatchState *)gMiniMatch)->runner]);
    MiniMatch_NextManStep((u8 *)&((MiniMatchState *)gMiniMatch)->run[((MiniMatchState *)gMiniMatch)->runner]);
}

void MiniMatch_ReachBaseBehind(void);
/* Small field: a runner runs back until he is on his base. */
void MiniMatch_RunBackToBase(void) {
    u8 *p = gMiniMatch + ((MiniMatchState *)gMiniMatch)->runner * 0x70;
    if (Bases_IsPointOnBase((s8)p[0x8f5] >> 1, *(f32 *)(p + 0x8c4), *(f32 *)(p + 0x8c8))) {
        MiniMatch_ReachBaseBehind();
    }
    MiniMatch_MoveMan((u8 *)&((MiniMatchState *)gMiniMatch)->run[((MiniMatchState *)gMiniMatch)->runner]);
}

void fn_1_290248(void) {}

void fn_1_29024C(void) {}

void fn_1_290250(void) {
    if (MiniMatch_IsRunnerSent()) {
        MiniMatch_AdvanceRunner();
    } else if (MiniMatch_IsRunnerCalledBack()) {
        MiniMatch_SendRunnerBack();
    }
}

/* Small field: runs the steps of a runner who has just reached a base. */
void MiniMatch_UpdateRunnerAtBase(void) {
    extern u8 *gMiniMatch;
    lbl_1_data_6E3D0[((MiniMatchState *)GAME_EAD8)->run[((MiniMatchState *)GAME_EAD8)->runner].step]();
}

extern void MiniMatch_SetManSlowSpeed(u8 *);
extern void MiniMatch_MoveMan(u8 *);
extern void MiniMatch_SetManStep(void *, s32);
/* Small field: a runner who arrives goes on to the middle of the base. */
void MiniMatch_StepOntoBase(void) {
    MiniMatch_SetManSlowSpeed((u8 *)&((MiniMatchState *)gMiniMatch)->run[((MiniMatchState *)gMiniMatch)->runner]);
    MiniMatch_MoveMan((u8 *)&((MiniMatchState *)gMiniMatch)->run[((MiniMatchState *)gMiniMatch)->runner]);
    {
        u8 *p = gMiniMatch + ((MiniMatchState *)gMiniMatch)->runner * 0x70;
        if (Math_ArePointsClose(*(f32 *)(p + 0x8c4), *(f32 *)(p + 0x8c8), *(f32 *)(p + 0x8dc), *(f32 *)(p + 0x8e0))) {
            MiniMatch_SetManStep((u8 *)&((MiniMatchState *)gMiniMatch)->run[((MiniMatchState *)gMiniMatch)->runner], 1);
        }
    }
}

/* Small field: a runner on a base leaves for the next one if he is told. */
void MiniMatch_WaitOnBase(void) {
    u8 *p = gMiniMatch + ((MiniMatchState *)gMiniMatch)->runner * 0x70;
    if ((s8)p[0x8f5] >= 8) {
        fn_1_2909D4();
    } else if (MiniMatch_IsRunnerSent()) {
        MiniMatch_AimAtNextBase();
    }
}

/* Small field: once off the base, the runner goes for the next one. */
void MiniMatch_LeaveBase(void) {
    u8 *p = gMiniMatch + ((MiniMatchState *)gMiniMatch)->runner * 0x70;
    if (!Bases_IsPointOnBase(((s8)p[0x8f5] >> 1) + 1, *(f32 *)(p + 0x8c4), *(f32 *)(p + 0x8c8))) {
        MiniMatch_AddRunnerProgress((u8 *)&((MiniMatchState *)gMiniMatch)->run[((MiniMatchState *)gMiniMatch)->runner]);
        MiniMatch_AdvanceRunner();
    }
}

void fn_1_290434(void) {
}

/* Small field: a runner who came back goes on to the middle of the base. */
void MiniMatch_StepBackOntoBase(void) {
    MiniMatch_SetManSlowSpeed((u8 *)&((MiniMatchState *)gMiniMatch)->run[((MiniMatchState *)gMiniMatch)->runner]);
    MiniMatch_MoveMan((u8 *)&((MiniMatchState *)gMiniMatch)->run[((MiniMatchState *)gMiniMatch)->runner]);
    {
        u8 *p = gMiniMatch + ((MiniMatchState *)gMiniMatch)->runner * 0x70;
        if (Math_ArePointsClose(*(f32 *)(p + 0x8c4), *(f32 *)(p + 0x8c8), *(f32 *)(p + 0x8dc), *(f32 *)(p + 0x8e0))) {
            MiniMatch_SetManStep((u8 *)&((MiniMatchState *)gMiniMatch)->run[((MiniMatchState *)gMiniMatch)->runner], 1);
        }
    }
}

void fn_1_2904D8(void) {}

void fn_1_2904DC(void) {
    MiniMatch_SetManPushedSpeed((u8 *)&((MiniMatchState *)gMiniMatch)->run[((MiniMatchState *)gMiniMatch)->runner]);
    MiniMatch_MoveMan((u8 *)&((MiniMatchState *)gMiniMatch)->run[((MiniMatchState *)gMiniMatch)->runner]);
}

void fn_1_290534(void) {}

void fn_1_290538(void) {}

#pragma optimize_for_size off
/* Small field: takes the runners off the bases. */
void MiniMatch_ResetRunners(void) {
    u8 i;
    ((MiniMatchState *)GAME_EAD8)->run[0].state = 0;
    for (i = 1; i < 4; i++) {
        ((MiniMatchState *)GAME_EAD8)->run[i].shown = 0;
        ((MiniMatchState *)GAME_EAD8)->run[i].state = 9;
        MiniMatch_SetManMovement((Unk28FA58Elem *)&((MiniMatchState *)GAME_EAD8)->run[i], 0x4011F4F0);
        ((MiniMatchState *)GAME_EAD8)->run[i].pose = 0;
    }
    ((MiniMatchState *)GAME_EAD8)->run[0].timer = 1;
}

/* Small field: puts the runners of the match on their bases. */
void MiniMatch_PlaceRunners(void) {
    u8 i;
    f32 z = 0.0f;
    for (i = 1; i < 4; i++) {
        if (((MatchState *)gMatch)->runner[i].who != 0) {
            ((AtBatState *)gAtBat)->viewRunner[i] = ((MatchState *)gMatch)->runner[i].who;
            ((MiniMatchState *)gMiniMatch)->run[i].x = gBasePositions[i * 2];
            ((MiniMatchState *)gMiniMatch)->run[i].y = gBasePositions[i * 2 + 1];
            ((MiniMatchState *)gMiniMatch)->run[i].z = z;
            ((MiniMatchState *)gMiniMatch)->run[i].shown = 1;
            ((MiniMatchState *)gMiniMatch)->run[i].state = 0;
            ((MiniMatchState *)gMiniMatch)->run[i].step = 0;
            ((MiniMatchState *)gMiniMatch)->run[i].base = i * 2;
            ((MiniMatchState *)gMiniMatch)->run[i].look = 0;
            ((MiniMatchState *)gMiniMatch)->run[i].flipped = 0;
            MiniMatch_SetRunnerStandPose(i);
        } else {
            ((MiniMatchState *)gMiniMatch)->run[i].shown = 0;
            ((MiniMatchState *)gMiniMatch)->run[i].state = 9;
        }
    }
}

/* Small field: a runner is half a base further. */
void MiniMatch_AddRunnerProgress(u8 *arg0) {
    ((MiniFieldMan *)arg0)->base = ((MiniFieldMan *)arg0)->base + 1;
}

/* Small field: a runner is half a base further back. */
void MiniMatch_TakeRunnerProgress(u8 *arg0) {
    ((MiniFieldMan *)arg0)->base = ((MiniFieldMan *)arg0)->base - 1;
}

/* Small field: sends a runner to the next base. */
void MiniMatch_AdvanceRunner(void) {
    u8 i = (((MiniMatchState *)ST287938)->run[((MiniMatchState *)ST287938)->runner].base >> 1) + 1;
    if (i <= 4) {
        ((MiniMatchState *)ST287938)->run[((MiniMatchState *)ST287938)->runner].toX = SPOT287938[i].x;
        ((MiniMatchState *)ST287938)->run[((MiniMatchState *)ST287938)->runner].toY = SPOT287938[i].y;
        ((MiniMatchState *)ST287938)->run[((MiniMatchState *)ST287938)->runner].way = Math_GetDirTo(((MiniMatchState *)ST287938)->run[((MiniMatchState *)ST287938)->runner].x, ((MiniMatchState *)ST287938)->run[((MiniMatchState *)ST287938)->runner].y, ((MiniMatchState *)ST287938)->run[((MiniMatchState *)ST287938)->runner].toX, ((MiniMatchState *)ST287938)->run[((MiniMatchState *)ST287938)->runner].toY);
        MiniMatch_SetManState((u8 *)&((MiniMatchState *)ST287938)->run[((MiniMatchState *)ST287938)->runner], 2);
    }
}

#pragma opt_lifetimes off
/* Small field: sends a runner back to the base behind. */
void MiniMatch_SendRunnerBack(void) {
    u8 i = (((MiniMatchState *)ST287938)->run[((MiniMatchState *)ST287938)->runner].base >> 1);
    if (i == 0) {
        i = 1;
    }
    ((Man287938 *)(gMiniMatch + 0x8B0))[((MiniMatchState *)ST287938)->runner].toX = SPOT287938[i].x;
    ((MiniMatchState *)ST287938)->run[((MiniMatchState *)ST287938)->runner].toY = SPOT287938[i].y;
    ((MiniMatchState *)ST287938)->run[((MiniMatchState *)ST287938)->runner].way = Math_GetDirTo(((MiniMatchState *)ST287938)->run[((MiniMatchState *)ST287938)->runner].x, ((MiniMatchState *)ST287938)->run[((MiniMatchState *)ST287938)->runner].y, ((MiniMatchState *)ST287938)->run[((MiniMatchState *)ST287938)->runner].toX, ((MiniMatchState *)ST287938)->run[((MiniMatchState *)ST287938)->runner].toY);
    MiniMatch_SetManState((u8 *)&((MiniMatchState *)ST287938)->run[((MiniMatchState *)ST287938)->runner], 3);
}
#pragma opt_lifetimes reset

/* Small field: a runner reaches the next base. */
void MiniMatch_ReachNextBase(void) {
    MiniMatch_AddRunnerProgress((u8 *)&((MiniMatchState *)gMiniMatch)->run[((MiniMatchState *)gMiniMatch)->runner]);
    MiniMatch_SetManState((u8 *)&((MiniMatchState *)gMiniMatch)->run[((MiniMatchState *)gMiniMatch)->runner], 5);
}

/* Small field: a runner gets back to his base. */
void MiniMatch_ReachBaseBehind(void) {
    MiniMatch_TakeRunnerProgress((u8 *)&((MiniMatchState *)gMiniMatch)->run[((MiniMatchState *)gMiniMatch)->runner]);
    MiniMatch_SetManState((u8 *)&((MiniMatchState *)gMiniMatch)->run[((MiniMatchState *)gMiniMatch)->runner], 5);
    MiniMatch_SetManStep((u8 *)&((MiniMatchState *)gMiniMatch)->run[((MiniMatchState *)gMiniMatch)->runner], 4);
}

void fn_1_2909D4(void) {
}

/* Small field: a runner on a base takes the next one as his goal. */
void MiniMatch_AimAtNextBase(void) {
    u8 i = (((MiniMatchState *)ST287938)->run[((MiniMatchState *)ST287938)->runner].base >> 1) + 1;
    ((MiniMatchState *)ST287938)->run[((MiniMatchState *)ST287938)->runner].toX = SPOT287938[i].x;
    ((MiniMatchState *)ST287938)->run[((MiniMatchState *)ST287938)->runner].toY = SPOT287938[i].y;
    ((MiniMatchState *)ST287938)->run[((MiniMatchState *)ST287938)->runner].way = Math_GetDirTo(((MiniMatchState *)ST287938)->run[((MiniMatchState *)ST287938)->runner].x, ((MiniMatchState *)ST287938)->run[((MiniMatchState *)ST287938)->runner].y, ((MiniMatchState *)ST287938)->run[((MiniMatchState *)ST287938)->runner].toX, ((MiniMatchState *)ST287938)->run[((MiniMatchState *)ST287938)->runner].toY);
    MiniMatch_SetManStep((Man287938 *)&((MiniMatchState *)ST287938)->run[((MiniMatchState *)ST287938)->runner], 2);
}

/* Small field: tells whether a runner has the order to go on. */
u8 MiniMatch_IsRunnerSent(void) {
    u8 *p = gMiniMatch;
    u8 ret = 0;
    s32 idx;
    u32 flags;
    p += p[0x10] * 0x70;
    idx = (s8)p[0x8f5];
    if (idx >= 8) {
        return 0;
    }
    flags = *(u16 *)(p + 0x8c2);
    if (flags & 0x40) {
        return 1;
    }
    if (idx >= 2 && idx <= 3) goto first;
    if (idx >= 4 && idx <= 5) goto second;
    if (idx >= 6 && idx <= 7) goto third;
    goto end;
first:
    if (flags & 0x600) ret = 1;
    goto end;
second:
    if (flags & 0x2200) ret = 1;
    goto end;
third:
    if (flags & 0xa00) ret = 1;
end:
    return ret;
}

/* Small field: tells whether a runner has the order to go back. */
u8 MiniMatch_IsRunnerCalledBack(void) {
    if (((MiniMatchState *)ST287938)->run[((MiniMatchState *)ST287938)->runner].base <= 2) {
        return 0;
    }
    switch (((MiniMatchState *)ST287938)->run[((MiniMatchState *)ST287938)->runner].base) {
    case 3:
    case 4:
        if (((Man287938 *)(gMiniMatch + 0x8B0) + ((MiniMatchState *)ST287938)->runner)->unk12 & 0x1080) {
            return 1;
        }
        break;
    case 5:
    case 6:
        if (((Man287938 *)(gMiniMatch + 0x8B0) + ((MiniMatchState *)ST287938)->runner)->unk12 & 0x480) {
            return 1;
        }
        break;
    case 7 ... 8:
        if (((Man287938 *)(gMiniMatch + 0x8B0) + ((MiniMatchState *)ST287938)->runner)->unk12 & 0x2080) {
            return 1;
        }
        break;
    default:
        if (*(u16 *)((u8 *)&ST287938->run[((MiniMatchState *)ST287938)->runner] + 0x12) & 0x100) {
            return 1;
        }
        break;
    }
    return 0;
}

/* Small field: orders a runner to go to the next base. */
void MiniMatch_OrderRunnerForward(void) {
    u8 *p = gMiniMatch;
    s32 off = ((MiniMatchState *)p)->runner * 0x70;
    s32 k = (s8)(u8)((MiniMatchState *)p)->run[((MiniMatchState *)p)->runner].base;
    if (k >= 2 && k <= 3) goto a;
    if (k >= 4 && k <= 5) goto b;
    if (k >= 6 && k <= 7) goto c;
    goto d;
a:
    ((MiniMatchState *)p)->run[((MiniMatchState *)p)->runner].unk12 |= 0x600;
    return;
b:
    ((MiniMatchState *)p)->run[((MiniMatchState *)p)->runner].unk12 |= 0x2200;
    return;
c:
    ((MiniMatchState *)p)->run[((MiniMatchState *)p)->runner].unk12 |= 0xa00;
    return;
d:
    *(u16 *)(p + off + 0x8c2) |= 0x40;
}

/* Small field: orders a runner to go back. */
void MiniMatch_OrderRunnerBack(void) {
    u8 *p = gMiniMatch;
    s32 off = ((MiniMatchState *)p)->runner * 0x70;
    s32 k = (s8)(u8)((MiniMatchState *)p)->run[((MiniMatchState *)p)->runner].base;
    if (k >= 3 && k <= 4) goto a;
    if (k >= 5 && k <= 6) goto b;
    if (k >= 7 && k <= 8) goto c;
    goto d;
a:
    ((MiniMatchState *)p)->run[((MiniMatchState *)p)->runner].unk12 |= 0x1080;
    return;
b:
    ((MiniMatchState *)p)->run[((MiniMatchState *)p)->runner].unk12 |= 0x480;
    return;
c:
    ((MiniMatchState *)p)->run[((MiniMatchState *)p)->runner].unk12 |= 0x2080;
    return;
d:
    *(u16 *)(p + off + 0x8c2) |= 0x100;
}

u8 MiniMatch_UpdateMark(int arg0);
/* Small field: tells whether a runner still has bases to go in this play. */
int MiniMatch_HasRunnerFurtherGoal(void)
{
    extern u8 *gMiniMatch;
    u8 *p = gMiniMatch + ((MiniMatchState *)gMiniMatch)->runner * 0x70;
    return (*(u16 *)(p + 0x8b6) & 0xf) > (s8)p[0x8f5];
}

#pragma opt_strength_reduction off
/* Small field: tells whether all the runners have taken their lead, so the pitcher can throw. */
u8 MiniMatch_AreRunnersSet(void) {
    u8 ok = 1;
    u8 i;
    for (i = 1; i < 4; i++) {
        if (((MatchState *)gMatch)->runner[i].player != 0xFF && ((MiniMatchState *)ST287938)->run[i].state == 0 && ((MiniMatchState *)ST287938)->run[i].step < 2) {
            ok = 0;
            break;
        }
    }
    return ok;
}
#pragma opt_strength_reduction reset
/* Small field: if a runner left with the pitch, turns it into a steal. */
u8 MiniMatch_CheckRunnersGoing(void)
{
    extern u8 *gAtBat;
    extern u8 *gMatch;
    void Runner_AdjustStealStart(void);
    u8 *q = &((AtBatState *)gAtBat)->pitches[1][33].tally[1].byPlace[4][3][1];
    if ((q[0x7770] | q[0x7771] | q[0x7772]) > 1) {
        ((MatchState *)gMatch)->play = 1;
        Runner_AdjustStealStart();
    }
    return ((MatchState *)gMatch)->play;
}

/* Small field: moves the dust and the marks over the men. */
void MiniMatch_UpdateMarks(void)
{
    extern u8 *gMiniMatch;
    u32 i;
    for (i = 0; i < 20; i++) {
        u8 *p = gMiniMatch + (u8)i * 0x1c;
        if (p[0xa73] != 0) {
            MiniMatch_UpdateMark((u8)i);
        } else {
            p[0xa70] = 0;
        }
    }
}

/* Small field: raises the dust of a slide, a stop or a bounce of the ball. */
void MiniMatch_AddSlideDust(f32 a, f32 b) {
    s8 i = MiniMatch_FindFreeMark();
    if (i >= 0) {
        int o = i * 0x1c;
        ((MiniMatchState *)gMiniMatch)->marks[i].x = a;
        ((MiniMatchState *)gMiniMatch)->marks[i].y = b;
        ((MiniMatchState *)gMiniMatch)->marks[i].z = 0.0f;
        ((MiniMatchState *)gMiniMatch)->marks[i].kind = 0;
        MiniMatch_StartMark((u8 *)&((MiniMatchState *)gMiniMatch)->marks[i], 0x40121558);
    }
}

/* Small field: raises the dust of the feet. */
void MiniMatch_AddFootDust(f32 a, f32 b) {
    s8 i = MiniMatch_FindFreeMark();
    if (i >= 0) {
        int o = i * 0x1c;
        ((MiniMatchState *)gMiniMatch)->marks[i].x = a;
        ((MiniMatchState *)gMiniMatch)->marks[i].y = b;
        ((MiniMatchState *)gMiniMatch)->marks[i].z = 0.0f;
        ((MiniMatchState *)gMiniMatch)->marks[i].kind = 0;
        MiniMatch_StartMark((u8 *)&((MiniMatchState *)gMiniMatch)->marks[i], 0x40121580);
    }
}

/* Small field: shows the mark of trouble or of pain over a fielder. */
void MiniMatch_AddFielderMark(int arg0, int arg1) {
    s8 i = MiniMatch_FindFreeMark(arg0, arg1);
    if (i >= 0) {
        int o = i * 0x1c;
        ((MiniMatchState *)gMiniMatch)->marks[i].man = arg0;
        ((MiniMatchState *)gMiniMatch)->marks[i].unk19 = 0;
        ((MiniMatchState *)gMiniMatch)->marks[i].kind = 1;
        if (arg1 == 0) {
            MiniMatch_StartMark((S291 *)((u8 *)&((MiniMatchState *)gMiniMatch)->marks[i]), 0x40121598);
        } else {
            MiniMatch_StartMark((S291 *)((u8 *)&((MiniMatchState *)gMiniMatch)->marks[i]), 0x401215A8);
        }
    }
}

extern s8 MiniMatch_FindFreeMark(int, int);
void MiniMatch_StartMark(S291 *, s32);
/* Small field: shows the mark of trouble or of pain over a runner. */
void MiniMatch_AddRunnerMark(int arg0, int arg1) {
    s8 i = MiniMatch_FindFreeMark(arg0, arg1);
    if (i >= 0) {
        int o = i * 0x1c;
        ((MiniMatchState *)gMiniMatch)->marks[i].man = arg0;
        ((MiniMatchState *)gMiniMatch)->marks[i].unk19 = 1;
        ((MiniMatchState *)gMiniMatch)->marks[i].kind = 1;
        if (arg1 == 0) {
            MiniMatch_StartMark((S291 *)((u8 *)&((MiniMatchState *)gMiniMatch)->marks[i]), 0x40121598);
        } else {
            MiniMatch_StartMark((S291 *)((u8 *)&((MiniMatchState *)gMiniMatch)->marks[i]), 0x401215A8);
        }
    }
}

/* Small field: finds a free place for a new mark or puff of dust. */
s8 MiniMatch_FindFreeMark(int arg0, int arg1) {
    extern u8 *gMiniMatch;
    s8 ret = -1;
    u8 i;
    for (i = 0; i < 20; i++) {
        if (((MiniMatchState *)gMiniMatch)->marks[i].unk3 == 0) {
            ret = i;
            break;
        }
    }
    return ret;
}

/* Small field: starts the pictures of a mark. */
void MiniMatch_StartMark(S291 *arg0, s32 arg1) {
    s32 *p;
    ((MiniMark *)arg0)->on = 1;
    ((MiniMark *)arg0)->unk3 = 1;
    p = FileData_GetAddress(FILE_season_speed_game_common);
    ((MiniMark *)arg0)->unk8 = p;
    *(void **)&((MiniMark *)arg0)->picture = Picture_ResolveData(FILE_season_speed_game_common, p[((MiniMark *)arg0)->unk3 * 2]);
    ((MiniMark *)arg0)->unk2 = ((u8 *)(p + ((MiniMark *)arg0)->unk3 * 2))[4];
}

extern u8 MiniMatch_StepMark(u8 *, u8 *, u8 *, s32);
extern s32 MiniMatch_StepFielderMovement(u8 *, u8 *, u8 *, u8 *, u8 *, u8 *, s32, u8, u8);
extern const u8 voice_293318[];
/* Small field: moves one mark and removes it when it ends. */
u8 MiniMatch_UpdateMark(int arg0) {
    int o = arg0 * 0x1c;
    u8 *p = gMiniMatch + o;
    u8 *q = p + 0xa73;
    u8 r;
    if (*q == 0) {
        return 1;
    }
    r = MiniMatch_StepMark(q, p + 0xa72, p + 0xa74, *(s32 *)(p + 0xa78));
    if (r) {
        (o + gMiniMatch)[0xa70] = 0;
    }
    return r;
}

/* Small field: one frame of the movement of a fielder. */
void MiniMatch_AnimateFielder(u8 arg0) {
    int o = arg0 * 0x70;
    ((MiniMatchState *)gMiniMatch)->man[arg0].facingPicture = MiniMatch_GetFacingPicture(((MiniMatchState *)gMiniMatch)->man[arg0].look, ((MiniMatchState *)gMiniMatch)->man[arg0].flipped);
    MiniMatch_StepFielderMovement(&((MiniMatchState *)gMiniMatch)->man[arg0].frame, &((MiniMatchState *)gMiniMatch)->man[arg0].unk49, (u8 *)&((MiniMatchState *)gMiniMatch)->man[arg0].picture58, (u8 *)&((MiniMatchState *)gMiniMatch)->man[arg0].picture5C, (u8 *)&((MiniMatchState *)gMiniMatch)->man[arg0].picture60, (u8 *)&((MiniMatchState *)gMiniMatch)->man[arg0].picture64, ((s32)((MiniMatchState *)gMiniMatch)->man[arg0].movement), ((MiniMatchState *)gMiniMatch)->man[arg0].facingPicture, arg0);
}

/* Small field: one frame of the movement of a runner; says when it ends. */
void MiniMatch_AnimateRunner(int arg0) {
    int o = arg0 * 0x70;
    ((MiniMatchState *)gMiniMatch)->run[arg0].facingPicture = MiniMatch_GetFacingPicture(((MiniMatchState *)gMiniMatch)->run[arg0].look, ((MiniMatchState *)gMiniMatch)->run[arg0].flipped);
    MiniMatch_StepMovement(&((MiniMatchState *)gMiniMatch)->run[arg0].frame, &((MiniMatchState *)gMiniMatch)->run[arg0].unk49, (u8 *)&((MiniMatchState *)gMiniMatch)->run[arg0].picture58, (u8 *)&((MiniMatchState *)gMiniMatch)->run[arg0].picture5C, (u8 *)&((MiniMatchState *)gMiniMatch)->run[arg0].picture60, (u8 *)&((MiniMatchState *)gMiniMatch)->run[arg0].picture64, ((s32)((MiniMatchState *)gMiniMatch)->run[arg0].movement), ((MiniMatchState *)gMiniMatch)->run[arg0].facingPicture);
}
typedef struct E291494 { u32 a; u8 b; u8 pad[3]; } E291494;
typedef struct F291494 { u32 a, b, c, d; } F291494;
typedef struct S291494 { u8 pad0[0x36]; u16 h36; u8 h38; u8 pad1[0x10]; u8 h49; u8 h4a; u8 pad2[5]; E291494 *m50; u8 pad3[4]; void *m58, *m5C, *m60, *m64; u8 pad4[7]; u8 h6f; } S291494;
/* Small field: gives a small man a new movement and its first drawing. */
void MiniMatch_SetManMovement(Unk28FA58Elem *arg, u32 x) {
    s32 Match_IsSuccessMode(void);
    S291494 *e = (S291494 *)arg;
    E291494 *t;
    F291494 *p;
    u8 r;
    if (Match_IsSuccessMode() != 0 || ((s32 (*)())Match_IsLifeMode)() != 0) return;
    t = (E291494 *)FileData_GetAddress(FILE_season_speed_game_common, x);
    *(E291494 **)&((MiniFieldMan *)e)->movement = t;
    ((MiniFieldMan *)e)->frame = 1;
    r = MiniMatch_GetFacingPicture(((MiniFieldMan *)e)->look, ((MiniFieldMan *)e)->flipped);
    ((MiniFieldMan *)e)->facingPicture = r;
    p = (F291494 *)FileData_GetAddress(FILE_season_speed_game_common, t[((MiniFieldMan *)e)->frame].a);
    ((MiniFieldMan *)e)->picture58 = Picture_ResolveData(FILE_season_speed_game_common, p[r].a);
    ((MiniFieldMan *)e)->picture5C = Picture_ResolveData(FILE_season_speed_game_common, p[r].b);
    ((MiniFieldMan *)e)->picture60 = Picture_ResolveData(FILE_season_speed_game_common, p[r].c);
    ((MiniFieldMan *)e)->picture64 = Picture_ResolveData(FILE_season_speed_game_common, p[r].d);
    ((MiniFieldMan *)e)->unk49 = t[((MiniFieldMan *)e)->frame].b;
}

/* Small field: goes to the next picture of a mark when its time is up. */
u8 MiniMatch_StepMark(u8 *arg0, u8 *arg1, u8 *arg2, s32 arg3) {
    u8 *table = FileData_GetAddress(FILE_season_speed_game_common, arg3);
    if (*arg0 == 0 || (*arg1)-- != 0) {
        return 0;
    }
    *arg0 += 1;
    if (*arg0 > *(u8 *)(arg3 + 4)) {
        *arg0 = 0;
        return 1;
    }
    *(void **)arg2 = Picture_ResolveData(FILE_season_speed_game_common, *(s32 *)(table + *arg0 * 8));
    *arg1 = *(table + *arg0 * 8 + 4);
    return 0;
}
/* a movement: how long each of its drawings stays; the first entry holds whether it repeats and how many there are */
typedef struct Step291664 { u32 id; u8 wait; } Step291664;
/* the four pieces of one drawing */
typedef struct Shape291664 { u32 a, b, c, d; } Shape291664;
#pragma use_lmw_stmw on
/* Small field: goes to the next picture of a small man, and starts again if the movement repeats. */
s32 MiniMatch_StepMovement(void *count, void *timer, void *o1, void *o2, void *o3, void *o4, s32 id, u8 at) {
    u8 *now = (u8 *)count;
    u8 *wait = (u8 *)timer;
    void **out1 = (void **)o1;
    void **out2 = (void **)o2;
    void **out3 = (void **)o3;
    void **out4 = (void **)o4;
    Step291664 *step;
    u32 loop;
    Shape291664 *shape;
    if (*now == 0) {
        return 1;
    }
    if ((*wait)-- != 0) {
        return 0;
    }
    (*now)++;
    step = (Step291664 *)FileData_GetAddress(FILE_season_speed_game_common, id);
    loop = step->id;
    if (*now > step->wait) {
        if (loop == 1) {
            *now = 1;
            shape = (Shape291664 *)FileData_GetAddress(FILE_season_speed_game_common, step[1].id);
            *out1 = Picture_ResolveData(FILE_season_speed_game_common, shape[at].a);
            *out2 = Picture_ResolveData(FILE_season_speed_game_common, shape[at].b);
            *out3 = Picture_ResolveData(FILE_season_speed_game_common, shape[at].c);
            *out4 = Picture_ResolveData(FILE_season_speed_game_common, shape[at].d);
            *wait = step[*now].wait;
            return 0;
        }
        *now = 0;
        return 1;
    }
    shape = (Shape291664 *)FileData_GetAddress(FILE_season_speed_game_common, step[*now].id);
    *out1 = Picture_ResolveData(FILE_season_speed_game_common, shape[at].a);
    *out2 = Picture_ResolveData(FILE_season_speed_game_common, shape[at].b);
    *out3 = Picture_ResolveData(FILE_season_speed_game_common, shape[at].c);
    *out4 = Picture_ResolveData(FILE_season_speed_game_common, shape[at].d);
    *wait = step[*now].wait;
    return 0;
}
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw on
/* Small field: the same for a fielder, whose throws last by his fielding ability. */
s32 MiniMatch_StepFielderMovement(u8 *count, u8 *timer, u8 *o1, u8 *o2, u8 *o3, u8 *o4, s32 id, u8 at, u8 who) {
    extern u8 lbl_1_data_6E210[];
    extern u8 lbl_1_data_143B6C[][5];
    extern u8 lbl_1_data_143B48[][5];
    extern u8 lbl_1_data_143B90[][4];
    u8 *now = (u8 *)count;
    u8 *wait = (u8 *)timer;
    void **out1 = (void **)o1;
    void **out2 = (void **)o2;
    void **out3 = (void **)o3;
    void **out4 = (void **)o4;
    Step291664 *step;
    u32 loop;
    Shape291664 *shape;
    if (*now == 0) {
        return 1;
    }
    if ((*wait)-- != 0) {
        return 0;
    }
    (*now)++;
    step = (Step291664 *)FileData_GetAddress(FILE_season_speed_game_common, id);
    loop = step->id;
    if (*now > step->wait) {
        if (loop == 1) {
            *now = 1;
            shape = (Shape291664 *)FileData_GetAddress(FILE_season_speed_game_common, step[1].id);
            *out1 = Picture_ResolveData(FILE_season_speed_game_common, shape[at].a);
            *out2 = Picture_ResolveData(FILE_season_speed_game_common, shape[at].b);
            *out3 = Picture_ResolveData(FILE_season_speed_game_common, shape[at].c);
            *out4 = Picture_ResolveData(FILE_season_speed_game_common, shape[at].d);
            *wait = step[*now].wait;
            return 0;
        }
        *now = 0;
        return 1;
    }
    shape = (Shape291664 *)FileData_GetAddress(FILE_season_speed_game_common, step[*now].id);
    *out1 = Picture_ResolveData(FILE_season_speed_game_common, shape[at].a);
    *out2 = Picture_ResolveData(FILE_season_speed_game_common, shape[at].b);
    *out3 = Picture_ResolveData(FILE_season_speed_game_common, shape[at].c);
    *out4 = Picture_ResolveData(FILE_season_speed_game_common, shape[at].d);
    *wait = step[*now].wait;
    if (step == (Step291664 *)FileData_GetAddress(FILE_season_speed_game_common, 0x40120C68)) {
        if (((MatchState *)gMatch)->pickoff != 0) {
            *wait = lbl_1_data_143B6C[lbl_1_data_6E210[((FieldPlay *)gField)->fielder[who].fielding]][*now];
        } else {
            *wait = lbl_1_data_143B48[lbl_1_data_6E210[((FieldPlay *)gField)->fielder[who].fielding]][*now];
        }
    }
    if (step == (Step291664 *)FileData_GetAddress(FILE_season_speed_game_common, 0x40120C98)) {
        *wait = lbl_1_data_143B90[lbl_1_data_6E210[((FieldPlay *)gField)->fielder[who].fielding]][*now];
    }
    return 0;
}
#pragma use_lmw_stmw reset

/* Small field: tells which of the eight drawings a direction needs, mirrored for left-handers. */
u8 MiniMatch_GetFacingPicture(u16 arg0, u8 arg1) {
    u32 v = ((s32)((22.5f + (f32)arg0) / 45.0f)) & 7;
    if (arg1 != 0) return lbl_1_data_6E3E8[v];
    return v;
}

#pragma dont_inline on
u8 fn_1_291B40(arg0) u32 arg0; {
    return ((s32)((22.5f + (f32)arg0) / 45.0f)) & 7;
}

#pragma dont_inline off

static inline void Move_292000(V3_292000 *pos, const V3_292000 *vel, f32 div)
{
    pos->z += vel->z / div;
    pos->x += vel->x / div;
    pos->y += vel->y / div;
}
void (*lbl_1_data_6E298[5])(void) = {
    (void (*)(void))MiniMatch_PickInjured, (void (*)(void))MiniMatch_NoticeTreatment,
    (void (*)(void))MiniMatch_ResolveInjury, (void (*)(void))MiniMatch_CheckMoreInjured,
    (void (*)(void))MiniMatch_ReplaceInjured
};
void (*lbl_1_data_6E2AC[3])(void) = {
    (void (*)(void))fn_1_28BC30, (void (*)(void))MiniMatch_UpdatePitchedBall,
    (void (*)(void))MiniMatch_UpdateHitBall
};
void (*lbl_1_data_6E2B8[4])(void) = {
    (void (*)(void))MiniMatch_UpdatePitchFlight, (void (*)(void))MiniMatch_UpdatePitchPastPlate,
    (void (*)(void))MiniMatch_CatchPitch, (void (*)(void))fn_1_28BD88
};
void (*lbl_1_data_6E2C8[4])(void) = {
    (void (*)(void))MiniMatch_UpdateBallInAir, (void (*)(void))MiniMatch_UpdateBallRolling,
    (void (*)(void))MiniMatch_KeepBallWithHolder, 0
};
void (*lbl_1_data_6E2D8[6])(void) = {
    (void (*)(void))MiniMatch_StartPitcherWait, (void (*)(void))MiniMatch_WaitToPitch,
    (void (*)(void))MiniMatch_UpdateWindup, (void (*)(void))MiniMatch_UpdateFollowThrough,
    (void (*)(void))fn_1_28CBA0, (void (*)(void))fn_1_28CBA4
};
void (*lbl_1_data_6E2F0[10])(void) = {
    (void (*)(void))MiniMatch_UpdateFielderReady, (void (*)(void))MiniMatch_UpdateFielderAlert,
    (void (*)(void))MiniMatch_UpdateFielderRun, (void (*)(void))fn_1_28D33C, (void (*)(void))fn_1_28D3B8,
    (void (*)(void))fn_1_28D3BC, (void (*)(void))MiniMatch_UpdateFielderHold, (void (*)(void))fn_1_28D410,
    (void (*)(void))MiniMatch_StartFielderThrow, (void (*)(void))MiniMatch_UpdateFielderThrow
};
void (*lbl_1_data_6E318[3])(void) = {
    (void (*)(void))fn_1_28D36C, (void (*)(void))fn_1_28D390, (void (*)(void))fn_1_28D3B4
};
void (*lbl_1_data_6E324[3])(void) = {
    (void (*)(void))fn_1_28D464, (void (*)(void))MiniMatch_ReleaseFielderThrow,
    (void (*)(void))MiniMatch_WaitAfterThrow
};
/* places of the infielders and of the outfielders in the list of players */
u8 lbl_1_data_6E330[4] = { 3, 5, 2, 4 };
u8 lbl_1_data_6E334[3] = { 6, 7, 8 };
f32 lbl_1_data_6E338[4] = { -1.0f, -1.0f, 1.8f, 0.0f };
void (*lbl_1_data_6E348[8])(void) = {
    (void (*)(void))fn_1_28F0D8, (void (*)(void))MiniMatch_StartBatterEntry,
    (void (*)(void))MiniMatch_UpdateBatterEntry, (void (*)(void))MiniMatch_FinishBatterEntry,
    (void (*)(void))MiniMatch_UpdateBatterStance, (void (*)(void))MiniMatch_UpdateBatterSwing,
    (void (*)(void))MiniMatch_UpdateBatterBunt, (void (*)(void))fn_1_28F368
};
void (*lbl_1_data_6E368[10])(void) = {
    (void (*)(void))MiniMatch_UpdateRunnerOnBase, (void (*)(void))MiniMatch_UpdateBatterRunner,
    (void (*)(void))MiniMatch_UpdateRunnerAdvance, (void (*)(void))MiniMatch_UpdateRunnerReturn,
    (void (*)(void))fn_1_290250, (void (*)(void))MiniMatch_UpdateRunnerAtBase, (void (*)(void))fn_1_2904D8,
    (void (*)(void))fn_1_2904DC, (void (*)(void))fn_1_290534, (void (*)(void))fn_1_290538
};
void (*lbl_1_data_6E390[4])(void) = {
    (void (*)(void))MiniMatch_StartRunnerLead, (void (*)(void))MiniMatch_UpdateRunnerLeadOff,
    (void (*)(void))MiniMatch_UpdateRunnerLeading, (void (*)(void))fn_1_28FE50
};
void (*lbl_1_data_6E3A0[4])(void) = {
    (void (*)(void))MiniMatch_RunToFirst, (void (*)(void))fn_1_28FF98, (void (*)(void))fn_1_28FF9C, 0
};
void (*lbl_1_data_6E3B0[4])(void) = {
    (void (*)(void))MiniMatch_StartRunnerAdvance, (void (*)(void))MiniMatch_RunToNextBase,
    (void (*)(void))fn_1_29010C, (void (*)(void))fn_1_290110
};
void (*lbl_1_data_6E3C0[4])(void) = {
    (void (*)(void))MiniMatch_StartRunnerReturn, (void (*)(void))MiniMatch_RunBackToBase,
    (void (*)(void))fn_1_290248, (void (*)(void))fn_1_29024C
};
void (*lbl_1_data_6E3D0[5])(void) = {
    (void (*)(void))MiniMatch_StepOntoBase, (void (*)(void))MiniMatch_WaitOnBase,
    (void (*)(void))MiniMatch_LeaveBase, (void (*)(void))fn_1_290434, (void (*)(void))MiniMatch_StepBackOntoBase
};
u8 lbl_1_data_6E3E8[8] = { 0, 7, 6, 5, 4, 3, 2, 1 };

/* starts one movement for a runner (side not 0) or a fielder */
void MiniMatch_PlayMovement(s32 side, s32 i, s32 what) {
    switch (what) {
    case 1:
        if (side != 0) {
            MiniMatch_SetManMovement((Unk28FA58Elem *)&((MiniMatchState *)ST287938)->run[i], 0x4011F4F0);
            ((MiniMatchState *)ST287938)->run[i].pose = 1;
        } else {
            MiniMatch_SetManMovement((Unk28FA58Elem *)&((MiniMatchState *)ST287938)->man[i], 0x4011F460);
            ((MiniMatchState *)ST287938)->man[i].pose = 1;
        }
        break;
    case 2:
        if (side != 0) {
            MiniMatch_SetManMovement((Unk28FA58Elem *)&((MiniMatchState *)ST287938)->run[i], 0x40120708);
            ((MiniMatchState *)ST287938)->run[i].pose = 1;
        } else {
            MiniMatch_SetManMovement((Unk28FA58Elem *)&((MiniMatchState *)ST287938)->man[i], 0x401209C0);
            ((MiniMatchState *)ST287938)->man[i].pose = 1;
        }
        break;
    case 3:
        if (side == 0) {
            MiniMatch_SetManMovement((Unk28FA58Elem *)&((MiniMatchState *)ST287938)->man[i], 0x40120C68);
            ((MiniMatchState *)ST287938)->man[i].pose = 1;
        }
        break;
    case 4:
        if (side == 0) {
            MiniMatch_SetManMovement((Unk28FA58Elem *)&((MiniMatchState *)ST287938)->man[i], 0x40120C98);
            ((MiniMatchState *)ST287938)->man[i].pose = 1;
        }
        break;
    case 5:
        if (side == 0) {
            MiniMatch_SetManMovement((Unk28FA58Elem *)&((MiniMatchState *)ST287938)->man[i], 0x40120DC0);
            ((MiniMatchState *)ST287938)->man[i].pose = 1;
        }
        break;
    case 6:
        if (side == 0) {
            MiniMatch_SetManMovement((Unk28FA58Elem *)&((MiniMatchState *)ST287938)->man[i], 0x40120E58);
            ((MiniMatchState *)ST287938)->man[i].pose = 1;
        }
        break;
    case 7:
        if (side == 0) {
            MiniMatch_SetManMovement((Unk28FA58Elem *)&((MiniMatchState *)ST287938)->man[i], 0x40121018);
            ((MiniMatchState *)ST287938)->man[i].pose = 1;
        }
        break;
    case 8:
        if (side == 0) {
            MiniMatch_SetManMovement((Unk28FA58Elem *)&((MiniMatchState *)ST287938)->man[i], 0x401210A8);
            ((MiniMatchState *)ST287938)->man[i].pose = 1;
        }
        break;
    case 9:
        if (side == 0) {
            MiniMatch_SetManMovement((Unk28FA58Elem *)&((MiniMatchState *)ST287938)->man[i], 0x40120EE8);
            ((MiniMatchState *)ST287938)->man[i].pose = 1;
        }
        break;
    case 10:
        if (side == 0) {
            MiniMatch_SetManMovement((Unk28FA58Elem *)&((MiniMatchState *)ST287938)->man[i], 0x40120F88);
            ((MiniMatchState *)ST287938)->man[i].pose = 1;
        }
        break;
    case 11:
        if (side == 0) {
            MiniMatch_SetManMovement((Unk28FA58Elem *)&((MiniMatchState *)ST287938)->man[i], 0x40121138);
            ((MiniMatchState *)ST287938)->man[i].pose = 0;
        }
        break;
    case 12:
        if (side == 0) {
            MiniMatch_SetManMovement((Unk28FA58Elem *)&((MiniMatchState *)ST287938)->man[i], 0x401211C8);
            ((MiniMatchState *)ST287938)->man[i].pose = 0;
        }
        break;
    case 13:
        if (side == 0) {
            MiniMatch_SetManMovement((Unk28FA58Elem *)&((MiniMatchState *)ST287938)->man[i], 0x40120EF8);
            ((MiniMatchState *)ST287938)->man[i].pose = 1;
        }
        break;
    case 14:
        if (side == 0) {
            MiniMatch_SetManMovement((Unk28FA58Elem *)&((MiniMatchState *)ST287938)->man[i], 0x40121258);
            ((MiniMatchState *)ST287938)->man[i].pose = 0;
        }
        break;
    case 15:
        if (side == 0) {
            MiniMatch_SetManMovement((Unk28FA58Elem *)&((MiniMatchState *)ST287938)->man[i], 0x401212E8);
            ((MiniMatchState *)ST287938)->man[i].pose = 0;
        }
        break;
    case 16:
        if (side != 0) {
            MiniMatch_SetManMovement((Unk28FA58Elem *)&((MiniMatchState *)ST287938)->run[i], 0x401207B0);
            ((MiniMatchState *)ST287938)->man[i].pose = 0;
        }
        break;
    case 0:
        break;
    }
}

/* Small field: moves a small man one frame. */
void MiniMatch_MoveMan(u8 *arg0) {
    if (((MiniFieldMan *)arg0)->z > 0.08f) {
        ((MiniFieldMan *)arg0)->vz += -0.16333334f;
    }
    ((MiniFieldMan *)arg0)->x += ((MiniFieldMan *)arg0)->vx / 60.0f;
    ((MiniFieldMan *)arg0)->y += ((MiniFieldMan *)arg0)->vy / 60.0f;
    ((MiniFieldMan *)arg0)->z += ((MiniFieldMan *)arg0)->vz / 60.0f;
    if (((MiniFieldMan *)arg0)->z < 0.08f) {
        ((MiniFieldMan *)arg0)->z = 0.0f;
    }
}
#pragma dont_inline reset

/* Small field: sets the speed of a runner in his direction. */
void MiniMatch_SetManRunSpeed(u8 *p) {
    f32 a, b;
    Math_GetDirVector(((MiniFieldMan *)p)->look, &a, &b);
    ((MiniFieldMan *)p)->vx = 3.0f * a;
    ((MiniFieldMan *)p)->vy = 3.0f * b;
}

extern u8 MiniMatch_GetFacingPicture(u16, u8);
extern s32 MiniMatch_StepMovement(void *, void *, void *, void *, void *, void *, s32, u8);
/* Small field: sets the speed of a fielder by how hard he is pushed. */
void MiniMatch_SetManPushedSpeed(u8 *p) {
    f32 a, b;
    s32 i;
    Math_GetDirVector(((MiniFieldMan *)p)->look, &a, &b);
    if (((MiniFieldMan *)p)->speed >= 0x70) i = 0;
    else if (((MiniFieldMan *)p)->speed >= 0x60) i = 1;
    else i = (((MiniFieldMan *)p)->speed >= 0x50) ? 2 : 3;
    ((MiniFieldMan *)p)->vx = 10.0f * (a * lbl_1_data_6E438[(u8)i]);
    ((MiniFieldMan *)p)->vy = 10.0f * (b * lbl_1_data_6E438[(u8)i]);
}

/* Small field: sets the slow speed for the last steps on to the base. */
void MiniMatch_SetManSlowSpeed(u8 *p) {
    f32 a, b;
    Math_GetDirVector(((MiniFieldMan *)p)->look, &a, &b);
    ((MiniFieldMan *)p)->vx = a;
    ((MiniFieldMan *)p)->vy = b;
}

/* Small field: sets the speed of a runner taking his lead. */
void MiniMatch_SetManLeadSpeed(u8 *p) {
    f32 a, b;
    Math_GetDirVector(((MiniFieldMan *)p)->look, &a, &b);
    ((MiniFieldMan *)p)->vx = 3.0f * a;
    ((MiniFieldMan *)p)->vy = 3.0f * b;
}

/* Small field: pushes a small man at full in his direction, as a stick would. */
void MiniMatch_PushMan(u8 *arg0) {
    f32 ang = 3.1415927f * (f32)((MiniFieldMan *)arg0)->look / 180.0f;
    ((MiniFieldMan *)arg0)->pushX = (s16)(112.0f * ((f32 (*)(f32))Math_SinFloat)(ang));
    ((MiniFieldMan *)arg0)->pushY = (s16)(112.0f * -Math_CosFloat(ang));
}

/* Small field: notes which base each fielder is standing on. */
void MiniMatch_FindFielderBases(void) {
    extern u8 Bases_IsPointOnBase(u8, f32, f32);
    typedef struct {
        u8 unk0[0x34];
        f32 unk34;
        f32 unk38;
        u8 unk3C[0x2A];
        s8 unk66;
        u8 unk67[9];
    } Slot;
    typedef struct {
        u8 unk0[0x4A0];
        Slot slots[9];
    } Mgr;
    u8 i, j;
    for (i = 0; i < 9; i++) {
        ((Mgr *)gMiniMatch)->slots[i].unk66 = -1;
        for (j = 1; j < 5; j++) {
            if (Bases_IsPointOnBase(j, ((Mgr *)gMiniMatch)->slots[i].unk34, ((Mgr *)gMiniMatch)->slots[i].unk38)) {
                ((Mgr *)gMiniMatch)->slots[i].unk66 = j;
                break;
            }
        }
    }
}
/* GUESS: a number of the original that no code reads (only its place among the constants is known) */
const f32 lbl_1_rodata_234A0[1] = { 1.3f };
/* place on the small map of the screen for a point of the field, and the same place on the ground */
#pragma fp_contract off
/* Small field: turns metres of the field into a place on the picture, with the height and the shadow. */
void MiniMatch_FieldToScreen(f32 *outX, f32 *outY, f32 *groundY, f32 x, f32 y, f32 z) {
    if (Math_GetAbsolute(x) <= 19.4f) {
        *outX = 256.0f + 94.0f * x / Math_GetAbsolute(19.4f);
    } else if (x > 19.4f) {
        *outX = 350.0f + 157.0f * (x - 19.4f) / Math_GetAbsolute(51.309998f);
    } else {
        *outX = 159.0f + 157.0f * (x - -19.4f) / Math_GetAbsolute(-51.309998f);
    }
    if (y >= -19.4f) {
        *outY = 333.0f + 79.0f * y / Math_GetAbsolute(-19.4f);
    } else if (y > -38.8f) {
        *outY = 254.0f + 74.0f * (y - -19.4f) / Math_GetAbsolute(19.4f);
    } else if (y > -70.71f) {
        *outY = 180.0f + 69.0f * (y - -38.8f) / Math_GetAbsolute(31.91f);
    } else {
        *outY = 111.0f + 115.0f * (y - -70.71f) / Math_GetAbsolute(51.29f);
    }
    *groundY = *outY;
    if (z > 0.08f) {
        if (z < 10.0f) {
            *outY = *outY - 24.0f * z / 1.8f;
        } else {
            *outY = *outY - Math_Sqrt(1777.78f * z);
        }
    }
    *outY += 4.0f;
    *groundY += 4.0f;
}
#pragma fp_contract reset

/* Small field: keeps a copy of strikes, balls and outs. */
void MiniMatch_KeepCount(void) {
    extern u8 *gAtBat;
    ((AtBatState *)gAtBat)->viewStrikes = ((MatchState *)gMatch)->strikes;
    ((AtBatState *)gAtBat)->viewBalls = ((MatchState *)gMatch)->balls;
    ((AtBatState *)gAtBat)->viewOuts = ((MatchState *)gMatch)->outs;
}

/* Tells whether there is a runner on any base. */
int Bases_HasRunner(void) {
    u8 i;
    for (i = 1; i < 4; i++) {
        if (((MatchState *)gMatch)->runner[i].player != 0xff) {
            return 1;
        }
    }
    return 0;
}

/* Small field: changes what a small man is doing. */
void MiniMatch_SetManState(u8 *arg0, int arg1) {
    ((MiniFieldMan *)arg0)->state = arg1;
    ((MiniFieldMan *)arg0)->step = 0;
}

void MiniMatch_SetManStep(void *, s32);
/* Small field: changes the step of what a small man is doing. */
void MiniMatch_SetManStep(void *arg0, s32 arg1) { ((MiniFieldMan *)arg0)->step = arg1; }

/* Small field: a small man goes on to what comes next. */
void MiniMatch_NextManState(u8 *arg0) {
    ((MiniFieldMan *)arg0)->step = 0;
    ((MiniFieldMan *)arg0)->state = ((MiniFieldMan *)arg0)->state + 1;
}

/* Small field: a small man goes on to the next step. */
void MiniMatch_NextManStep(u8 *arg0) {
    ((MiniFieldMan *)arg0)->step = ((MiniFieldMan *)arg0)->step + 1;
}

/* Small field: forgets the orders of the managers and puts the fielders in normal formation. */
void MiniMatch_ResetOrders(void) {
    ((MiniMatchState *)gMiniMatch)->pitchingOrder = 0;
    ((MiniMatchState *)gMiniMatch)->battingOrder = 0;
    ((MiniMatchState *)gMiniMatch)->infieldOrder = 9;
    ((MiniMatchState *)gMiniMatch)->outfieldOrder = 5;
    ((MiniMatchState *)gMiniMatch)->unk1D8 = 0;
    ((MiniMatchState *)gMiniMatch)->unk1DC = 0;
}

/* Tells whether the machine makes the changes for one team. */
u8 Match_IsSideAutomatic(s32 arg0) {
    if (arg0 == 0) {
        return ((GameState *)gGameState)->options[0].cpuSubs;
    }
    return ((GameState *)gGameState)->options[1].cpuSubs;
}
#define PAD292780(who, off) M2C_FIELD(Input_GetPad(who), u32 *, off)
#pragma use_lmw_stmw on
/* what the two controllers ask for while the ball is not in play: pause, the pitch, the steal and where the fielders stand */
void MiniMatch_ReadButtons(void) {
    extern u8 *gGameState;
    extern void Input_ClearPressed(s32, s32);
    extern void Input_ClearPressedButtons(s32, s32);
    extern void Input_ClearHeldButtons(s32, s32);
    extern void Input_ClearHeld(s32, s32);
    int Match_GetBattingTeamNumber(void);
    u8 Match_GetFieldingTeamNumber(void);
    s32 MiniMatch_IsMachineSide(void);
    extern u8 QuickPlay_GetSpeed(void);
    void MiniMatch_PlaceOutfieldNormal(void);
    void MiniMatch_PlaceOutfieldDeep(void);
    void MiniMatch_PlaceOutfieldIn(void);
    void MiniMatch_PlaceInfieldIn(void);
    void MiniMatch_PlaceInfieldNormal(void);
    void MiniMatch_PlaceInfieldDeep(void);
    void fn_1_28DA4C(void);
    s32 i;
    u8 one;
    s32 j;
    s32 done;
    u8 two;
    s32 k;
    u16 was;
    u16 run;
    u16 deep;
    u16 side;
    one = ((u8 (*)(void))Match_GetBattingTeamNumber)();
    two = Match_GetFieldingTeamNumber();
    if (((s32 (*)(s32))MiniMatch_IsMachineSide)(0) != 0) {
        if (((s32 (*)(void))Match_GetBattingPlayer)() != 0) {
            Input_ClearPressed(two, 0x3FD2);
            Input_ClearPressedButtons(two, 0x3FD2);
            Input_ClearHeldButtons(two, 0x3FD2);
            Input_ClearHeld(two, 0x3FD2);
        } else {
            Input_ClearPressed(one, 0x3FD2);
            Input_ClearPressedButtons(one, 0x3FD2);
            Input_ClearHeldButtons(one, 0x3FD2);
            Input_ClearHeld(one, 0x3FD2);
        }
    }
    if (((s32 (*)(s32))MiniMatch_IsMachineSide)(1) != 0) {
        if (((s32 (*)(void))Match_GetBattingPlayer)() != 0) {
            Input_ClearPressed(one, 0x3FD2);
            Input_ClearPressedButtons(one, 0x3FD2);
            Input_ClearHeldButtons(one, 0x3FD2);
            Input_ClearHeld(one, 0x3FD2);
        } else {
            Input_ClearPressed(two, 0x3FD2);
            Input_ClearPressedButtons(two, 0x3FD2);
            Input_ClearHeldButtons(two, 0x3FD2);
            Input_ClearHeld(two, 0x3FD2);
        }
    }
    if (((InputPad *)Input_GetPad(one))->allPressed & 2) {
        ((MiniMatchState *)gMiniMatch)->unk1CF ^= 1;
    }
    if (((InputPad *)Input_GetPad(two))->allPressed & 2) {
        ((MiniMatchState *)gMiniMatch)->unk1D5 ^= 1;
    }
    done = 0;
    for (i = 0; i < 2; i++) {
        if ((((InputPad *)Input_GetPad(i))->pressed & 0x10) && ((MiniMatchState *)gMiniMatch)->unk51 != 0) {
            ((MiniMatchState *)gMiniMatch)->unk51 = 0;
            done = 1;
            ((MiniMatchState *)gMiniMatch)->unk52 = 0;
            ((MiniMatchState *)gMiniMatch)->unk53 = 60;
            Sound_PlayEffect(Engine_GetSound(), 0);
        }
    }
    if (((MiniMatchState *)gMiniMatch)->unk53 != 0) {
        ((MiniMatchState *)gMiniMatch)->unk53--;
    }
    if (((MiniMatchState *)ST287938)->man[0].state > 1 || (u8)MiniMatch_IsBallInPlay() || ((MiniMatchState *)ST287938)->run[0].shown == 0 || (u8)Match_CheckEndState()) {
        for (j = 0; j < 2; j++) {
            if ((((InputPad *)Input_GetPad(j))->pressed & 0x10) && !done) {
                ((MiniMatchState *)gMiniMatch)->unk52 = 1;
            }
        }
        return;
    }
    for (k = 0; k < 2; k++) {
        if ((((InputPad *)Input_GetPad(k))->held & 0x10) && !(((InputPad *)Input_GetPad(k))->pressed & 0x10) && !done && ((MiniMatchState *)gMiniMatch)->unk53 == 0) {
            if (((MiniMatchState *)gMiniMatch)->unk51 == 0) {
                Sound_PlayEffect(Engine_GetSound(), 0);
            }
            ((MiniMatchState *)gMiniMatch)->unk51 = 1;
        } else if ((((InputPad *)Input_GetPad(k))->pressed & 0x10) && !done) {
            ((MiniMatchState *)gMiniMatch)->unk51 ^= 1;
            Sound_PlayEffect(Engine_GetSound(), 0);
        }
    }
    if (((MiniMatchState *)gMiniMatch)->unk52 != 0 && ((MiniMatchState *)gMiniMatch)->unk51 == 0) {
        Sound_PlayEffect(Engine_GetSound(), 0);
        ((MiniMatchState *)gMiniMatch)->unk51 = 1;
    }
    if (QuickPlay_GetSpeed() == 1) {
        return;
    }
    was = ((MiniMatchState *)gMiniMatch)->battingOrder;
    if (((GameState *)gGameState)->controllers[0] == 1) {
        if (((InputPad *)Input_GetPad(one))->stickHeld & 0x800) {
            ((MiniMatchState *)gMiniMatch)->battingOrder = 0;
        } else if (((InputPad *)Input_GetPad(one))->stickHeld & 0x1000) {
            ((MiniMatchState *)gMiniMatch)->battingOrder = 15;
        } else if (((InputPad *)Input_GetPad(one))->stickHeld & 0x2000) {
            ((MiniMatchState *)gMiniMatch)->battingOrder = 16;
        } else if (((InputPad *)Input_GetPad(one))->stickHeld & 0x400) {
            ((MiniMatchState *)gMiniMatch)->battingOrder = 14;
        } else if (((InputPad *)Input_GetPad(one))->allHeld & 0x80) {
            ((MiniMatchState *)gMiniMatch)->battingOrder = 20;
        } else if (((InputPad *)Input_GetPad(one))->allHeld & 0x200) {
            ((MiniMatchState *)gMiniMatch)->battingOrder = 19;
        } else if (((InputPad *)Input_GetPad(one))->allHeld & 0x100) {
            ((MiniMatchState *)gMiniMatch)->battingOrder = 17;
        } else if (((InputPad *)Input_GetPad(one))->allHeld & 0x40) {
            ((MiniMatchState *)gMiniMatch)->battingOrder = 18;
        }
    } else {
        if (((InputPad *)Input_GetPad(one))->allHeld & 0x800) {
            ((MiniMatchState *)gMiniMatch)->battingOrder = 0;
        } else if (((InputPad *)Input_GetPad(one))->allHeld & 0x1000) {
            ((MiniMatchState *)gMiniMatch)->battingOrder = 15;
        } else if (((InputPad *)Input_GetPad(one))->allHeld & 0x2000) {
            ((MiniMatchState *)gMiniMatch)->battingOrder = 16;
        } else if (((InputPad *)Input_GetPad(one))->allHeld & 0x400) {
            ((MiniMatchState *)gMiniMatch)->battingOrder = 14;
        } else if (((InputPad *)Input_GetPad(one))->allHeld & 0x80) {
            ((MiniMatchState *)gMiniMatch)->battingOrder = 20;
        } else if (((InputPad *)Input_GetPad(one))->allHeld & 0x200) {
            ((MiniMatchState *)gMiniMatch)->battingOrder = 19;
        } else if (((InputPad *)Input_GetPad(one))->allHeld & 0x100) {
            ((MiniMatchState *)gMiniMatch)->battingOrder = 17;
        } else if (((InputPad *)Input_GetPad(one))->allHeld & 0x40) {
            ((MiniMatchState *)gMiniMatch)->battingOrder = 18;
        }
    }
    if (((MiniMatchState *)gMiniMatch)->battingOrder != was) {
        Sound_PlayEffect(Engine_GetSound(), 0x1004);
    }
    run = ((MiniMatchState *)gMiniMatch)->pitchingOrder;
    deep = ((MiniMatchState *)gMiniMatch)->infieldOrder;
    side = ((MiniMatchState *)gMiniMatch)->outfieldOrder;
    if (((GameState *)gGameState)->controllers[0] == 1) {
        if (((InputPad *)Input_GetPad(two))->stickHeld & 0x800) {
            ((MiniMatchState *)gMiniMatch)->pitchingOrder = 0;
        } else if (((InputPad *)Input_GetPad(two))->stickHeld & 0x1000) {
            ((MiniMatchState *)gMiniMatch)->pitchingOrder = 3;
        } else if (((InputPad *)Input_GetPad(two))->stickHeld & 0x2000) {
            ((MiniMatchState *)gMiniMatch)->pitchingOrder = 4;
        } else if (((InputPad *)Input_GetPad(two))->stickHeld & 0x400) {
            if (((MatchState *)gMatch)->balls < 3) {
                ((MiniMatchState *)gMiniMatch)->pitchingOrder = 2;
            } else {
                ((MiniMatchState *)gMiniMatch)->pitchingOrder = 1;
            }
        }
    } else {
        if (((InputPad *)Input_GetPad(two))->allHeld & 0x800) {
            ((MiniMatchState *)gMiniMatch)->pitchingOrder = 0;
        } else if (((InputPad *)Input_GetPad(two))->allHeld & 0x1000) {
            ((MiniMatchState *)gMiniMatch)->pitchingOrder = 3;
        } else if (((InputPad *)Input_GetPad(two))->allHeld & 0x2000) {
            ((MiniMatchState *)gMiniMatch)->pitchingOrder = 4;
        } else if (((InputPad *)Input_GetPad(two))->allHeld & 0x400) {
            if (((MatchState *)gMatch)->balls < 3) {
                ((MiniMatchState *)gMiniMatch)->pitchingOrder = 2;
            } else {
                ((MiniMatchState *)gMiniMatch)->pitchingOrder = 1;
            }
        }
    }
    if (((InputPad *)Input_GetPad(two))->allPressed & 0x40) {
        if (((MiniMatchState *)gMiniMatch)->outfieldOrder == 6) {
            ((MiniMatchState *)gMiniMatch)->outfieldOrder = 5;
            MiniMatch_PlaceOutfieldNormal();
        } else {
            ((MiniMatchState *)gMiniMatch)->outfieldOrder = 8;
            MiniMatch_PlaceOutfieldDeep();
        }
        ((MiniMatchState *)gMiniMatch)->unk1DC = 30;
    } else if (((InputPad *)Input_GetPad(two))->allPressed & 0x100) {
        if (((MiniMatchState *)gMiniMatch)->outfieldOrder == 8) {
            ((MiniMatchState *)gMiniMatch)->outfieldOrder = 5;
            MiniMatch_PlaceOutfieldNormal();
        } else {
            ((MiniMatchState *)gMiniMatch)->outfieldOrder = 6;
            MiniMatch_PlaceOutfieldIn();
        }
        ((MiniMatchState *)gMiniMatch)->unk1DC = 30;
    } else if (((InputPad *)Input_GetPad(two))->allPressed & 0x200) {
        if (((MiniMatchState *)gMiniMatch)->infieldOrder == 10) {
            ((MiniMatchState *)gMiniMatch)->infieldOrder = 11;
            MiniMatch_PlaceInfieldIn();
        } else if (((MiniMatchState *)gMiniMatch)->infieldOrder == 11) {
            ((MiniMatchState *)gMiniMatch)->infieldOrder = 9;
            MiniMatch_PlaceInfieldNormal();
        } else {
            ((MiniMatchState *)gMiniMatch)->infieldOrder = 13;
            MiniMatch_PlaceInfieldDeep();
        }
        ((MiniMatchState *)gMiniMatch)->unk1DC = 30;
    } else if (((InputPad *)Input_GetPad(two))->allPressed & 0x80) {
        if (((MiniMatchState *)gMiniMatch)->infieldOrder == 13) {
            ((MiniMatchState *)gMiniMatch)->infieldOrder = 9;
            MiniMatch_PlaceInfieldNormal();
        } else if (((MiniMatchState *)gMiniMatch)->infieldOrder == 9 || ((MiniMatchState *)gMiniMatch)->infieldOrder == 12) {
            ((MiniMatchState *)gMiniMatch)->infieldOrder = 11;
            MiniMatch_PlaceInfieldIn();
        } else {
            ((MiniMatchState *)gMiniMatch)->infieldOrder = 10;
            fn_1_28DA4C();
        }
        ((MiniMatchState *)gMiniMatch)->unk1DC = 30;
    }
    if (((MatchState *)gMatch)->balls < 3 && ((MiniMatchState *)gMiniMatch)->pitchingOrder == 1) {
        ((MiniMatchState *)gMiniMatch)->pitchingOrder = 2;
    } else if (((MatchState *)gMatch)->balls > 2 && ((MiniMatchState *)gMiniMatch)->pitchingOrder == 2) {
        ((MiniMatchState *)gMiniMatch)->pitchingOrder = 1;
    }
    if (((MiniMatchState *)gMiniMatch)->pitchingOrder != run || ((MiniMatchState *)gMiniMatch)->infieldOrder != deep || ((MiniMatchState *)gMiniMatch)->outfieldOrder != side) {
        Sound_PlayEffect(Engine_GetSound(), 0x1004);
    }
}
#pragma use_lmw_stmw reset

/* Small field: a pitchout against the squeeze, or a pickoff during a steal, sends the runners back to their lead. */
void MiniMatch_HoldRunners(void) {
    extern u8 *gMiniMatch;
    extern u8 *gMatch;
    extern u8 *gAtBat;
    extern s32 Rand_Range(s32);
    extern void Runner_ResetToLead(u8);
    u8 i;
    s32 flag = 0;
    if (((MiniMatchState *)gMiniMatch)->battingOrder == 0x13 && ((MiniMatchState *)gMiniMatch)->pitchingOrder == 2) {
        flag = 1;
    }
    if (((MatchState *)gMatch)->play == 2 && ((MiniMatchState *)gMiniMatch)->battingOrder == 0x11 && Rand_Range(100) > 20) {
        flag = 1;
    }
    if (((MiniMatchState *)gMiniMatch)->timer > 300) {
        flag = 0;
    }
    if (flag) {
        for (i = 0; i < 3; i++) {
            if (((AtBatState *)gAtBat)->runner[i] > 1) {
                Runner_ResetToLead(i + 1);
            }
        }
    }
}

/* Tells which of the two teams is batting, 0 or 1. */
int Match_GetBattingTeamNumber(void) {
    return ((MatchState *)gMatch)->teams[0] != (u8 *)&((MatchState *)gMatch)->teamData[0];
}

/* Tells which of the two teams is in the field, 0 or 1. */
u8 Match_GetFieldingTeamNumber(void) {
    return ((MatchState *)gMatch)->teams[0] == (u8 *)&((MatchState *)gMatch)->teamData[0];
}

/* Small field: leaves both teams to the machine at its highest level. */
void MiniMatch_SetMachineControl(void) {
    ((MatchState *)gMatch)->cpuBatting = 1;
    ((MatchState *)gMatch)->cpuFielding = 1;
    (((MatchState *)gMatch)->teams[0])[4] = 1;
    (((MatchState *)gMatch)->teams[1])[4] = 1;
    ((MatchState *)gMatch)->cpuPitchLevel = 4;
    ((MatchState *)gMatch)->batLevel = 4;
    ((MatchState *)gMatch)->fieldLevel = 4;
    ((MatchState *)gMatch)->runLevel = 4;
    ((MatchState *)gMatch)->battingSubLevel = 4;
    ((MatchState *)gMatch)->fieldingSubLevel = 4;
}

/* Small field: puts up a call such as strike, ball, out or home run for some frames. */
void MiniMatch_ShowCall(int arg0, int arg1) {
    if (QuickPlay_IsActive()) {
        ((MiniMatchState *)gMiniMatch)->call = arg0;
        ((MiniMatchState *)gMiniMatch)->callTimer = arg1;
    }
}

/* Small field: puts up the call the umpire makes. */
void MiniMatch_ShowUmpireCall(u8 arg0, int arg1) {
    if (arg0 <= 7 && QuickPlay_IsActive()) {
        MiniMatch_ShowCall(voice_293318[arg0], arg1);
    }
}

/* Small field: puts up the home run with the batter's number of home runs. */
void MiniMatch_ShowHomeRunCall(void) {
    int v;
    MiniMatch_ShowCall(3, 1000);
    if (Match_IsSeasonMode() != 0) {
        if (Season_IsRegularSeason(Season_GetCalendar()) != 0) {
            v = fn_1_3F1650(*(int *)lbl_1_bss_12068, ((MatchState *)gMatch)->batter.player) + 1;
        } else {
            v = 0;
        }
    } else if (Match_IsLeagueMode() != 0) {
        if (fn_1_C4044() != 0) {
            v = 0;
        } else {
            v = fn_1_3F1650(*(int *)lbl_1_bss_12068, ((MatchState *)gMatch)->batter.player) + 1;
        }
    } else {
        v = 0;
    }
    ((MiniMatchState *)gMiniMatch)->unk47 = v;
}

/* Small field: puts up single, double or triple. */
void MiniMatch_ShowHitCall(s32 arg0) {
    int idx;
    if (Match_IsSeasonMode() == 0 && Match_IsLeagueMode() == 0) return;
    if (QuickPlay_IsShown() == 0) return;
    switch (arg0) {
    case 0: case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8:
        idx = 0;
        break;
    case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17:
        idx = 1;
        break;
    case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26:
        idx = 2;
        break;
    default:
        return;
    }
    MiniMatch_ShowCall(idx, 0x3c);
}
typedef struct Cards2934D4 {
    u8 pad0[0x37C70];
    /* 37C70 */ u8 *card[9];
} Cards2934D4;
/* Small field: shows the pitcher and the fielders of the at-bat while the player has control. */
void MiniMatch_ShowAtBatFielders(void) {
    extern s32 PitchingForm_GetKind(u16);
    void MiniMatch_PlaceFielders(void);
    u8 i;
    s32 hand;
    ((MiniMatchState *)gMiniMatch)->infieldOrder = 9;
    ((MiniMatchState *)gMiniMatch)->outfieldOrder = 5;
    for (i = 0; i < 9; i += 3) {
        *(u32 *)&((MiniMatchState *)gMiniMatch)->man[i].player = (u32)((MatchSlot *)(u8 *)((AtBatState *)gAtBat)->viewFielder[i])->entry;
        ((MiniMatchState *)gMiniMatch)->man[i].recordTeam = ((MatchSlot *)(u8 *)((AtBatState *)gAtBat)->viewFielder[i])->recordTeam;
        *(u32 *)(gMiniMatch + i * 0x70 + 0x598) = (u32)((MatchSlot *)((AtBatState *)gAtBat)->viewFielder[i + 1])->entry;
        ((MiniMatchState *)gMiniMatch)->man[i + 1].recordTeam = ((MatchSlot *)((AtBatState *)gAtBat)->viewFielder[i + 1])->recordTeam;
        *(u32 *)(gMiniMatch + i * 0x70 + 0x608) = (u32)((MatchSlot *)((AtBatState *)gAtBat)->viewFielder[i + 2])->entry;
        ((MiniMatchState *)gMiniMatch)->man[i + 2].recordTeam = ((MatchSlot *)((AtBatState *)gAtBat)->viewFielder[i + 2])->recordTeam;
    }
    MiniMatch_PlaceFielders();
    hand = PitchingForm_GetKind(Player_GetPitchingForm(((void *)((MatchSlot *)(u8 *)((AtBatState *)gAtBat)->viewFielder[0])->who)));
    ((MiniMatchState *)ST287938)->man[0].pose = 0;
    switch (hand) {
    case 1:
        MiniMatch_SetManMovement((Unk28FA58Elem *)&((MiniMatchState *)ST287938)->man[0], 0x4011FEE0);
        break;
    case 2:
        MiniMatch_SetManMovement((Unk28FA58Elem *)&((MiniMatchState *)ST287938)->man[0], 0x4011FED0);
        break;
    case 3:
        MiniMatch_SetManMovement((Unk28FA58Elem *)&((MiniMatchState *)ST287938)->man[0], 0x4011FEF0);
        break;
    default:
        MiniMatch_SetManMovement((Unk28FA58Elem *)&((MiniMatchState *)ST287938)->man[0], 0x4011FEC0);
        break;
    }
}
/* who is on each base when the scene begins */
typedef struct Bases29367C {
    u8 pad0[0x37C94];
    /* 37C94 */ void *card[4];
    /* 37CA4 */ u8 *info[4];
} Bases29367C;
/* Small field: shows the batter and the runners of the at-bat while the player has control. */
void MiniMatch_ShowAtBatRunners(void) {
    u8 i;
    if (((AtBatState *)gAtBat)->viewBatterEntry == 0) {
        return;
    }
    ((MiniMatchState *)ST287938)->run[0].shown = 1;
    if (MiniMatch_IsAtBatLeftSide()) {
        ((MiniMatchState *)ST287938)->run[0].x = 6.0f;
    } else {
        ((MiniMatchState *)ST287938)->run[0].x = -6.0f;
    }
    ((MiniMatchState *)ST287938)->run[0].flipped = MiniMatch_IsAtBatLeftSide();
    ((MiniMatchState *)ST287938)->run[0].y = 0.0f;
    ((MiniMatchState *)ST287938)->run[0].z = 0.0f;
    ((MiniMatchState *)ST287938)->run[0].recordTeam = ((u8 *)((AtBatState *)gAtBat)->viewBatterSlot)[2];
    *(u32 *)&((MiniMatchState *)ST287938)->run[0].player = *(u32 *)((u8 *)((AtBatState *)gAtBat)->viewBatterSlot + 4);
    MiniMatch_SetBatterStancePose();
    for (i = 1; i < 4; i++) {
        if (((AtBatState *)gAtBat)->viewRunner[i] == 0) {
            ((MiniMatchState *)ST287938)->run[i].shown = 0;
        } else {
            ((MiniMatchState *)ST287938)->run[i].x = SPOT287938[i].x;
            ((MiniMatchState *)ST287938)->run[i].y = SPOT287938[i].y;
            ((MiniMatchState *)ST287938)->run[i].shown = 1;
            ((MiniMatchState *)ST287938)->run[i].flipped = 0;
            *(u32 *)&((MiniMatchState *)ST287938)->run[i].player = (u32)((MatchSlot *)(u8 *)((AtBatState *)gAtBat)->viewRunnerSlot[i])->entry;
            ((MiniMatchState *)ST287938)->run[i].recordTeam = Player_GetRecordTeam(((AtBatState *)gAtBat)->viewRunner[i]);
            if (((MatchState *)gMatch)->runner[i].who != 0) {
                ((MiniMatchState *)ST287938)->run[i].recordTeam = ((MatchState *)gMatch)->runner[i].recordTeam;
            }
            MiniMatch_SetRunnerStandPose(i);
        }
    }
}

/* Small field: asks to stop and show the notice of a change or an injury. */
void MiniMatch_StopForNotice(void) {
    extern u8 *gMiniMatch;
    ((MiniMatchState *)gMiniMatch)->stopAsked = 1;
}

typedef struct Hand29387C { u8 pad0[6]; struct { u8 a, f7, f8, f9, b, c; } slot[11]; } Hand29387C;
#pragma function_align 4
/* Tells whether a fielder has one injury mark and not another, and whether he is the pitcher. */
u8 Injury_HasMarkedFielder(int arg0, int arg1) {
    u8 i;
    u8 ret;
    u8 n;
    ret = 0;
    if (!((((GameState *)gGameState)->rules >> 16) & 1)) {
        return 0;
    }
    if ((u8)Injury_AreChecksOff()) {
        return 0;
    }
    n = (((MatchState *)gMatch)->hasDesignatedHitter != 0) + 9;
    for (i = 0; i < (u8)n; i++) {
        if ((arg0 & ((Hand29387C *)((u8 **)lbl_1_bss_12068)[1])->slot[i].f7) && !(arg1 & ((Hand29387C *)((u8 **)lbl_1_bss_12068)[1])->slot[i].f7)) {
            ret = 1;
            if (((Hand29387C *)((u8 **)lbl_1_bss_12068)[1])->slot[i].f9 == 1) {
                ((MatchState *)gMatch)->subKind = 4;
            } else {
                ((MatchState *)gMatch)->subKind = 3;
            }
            break;
        }
    }
    return ret;
}
#pragma function_align reset
typedef struct F29397C { u32 a : 15; u32 on : 1; u32 b : 16; } F29397C;
/* Tells whether a runner on base has one injury mark and not another. */
u8 Injury_HasMarkedRunner(int a_, int b_) {
    u32 a = (u32)a_;
    u32 b = (u32)b_;
    s32 ret = 0;
    u32 k;
    u8 i;
    if (!((F29397C *)((u8 *)&((GameState *)gGameState)->rules))->on) return 0;
    if ((u8)Injury_AreChecksOff() != 0) return 0;
    for (k = 1; k < 4; k++) {
        for (i = 0; i < 40; i++) {
            u8 *e = *lbl_1_bss_12068 + i * 6;
            u8 v = ((MatchState *)gMatch)->runner[(u8)k].player;
            if (v == e[8] && (a & e[7]) && !(b & e[7])) {
                ((MatchState *)gMatch)->subKind = 2;
                ret = 1;
                break;
            }
        }
    }
    return ret;
}
typedef struct F293B4C { u32 a : 15; u32 on : 1; u32 b : 16; } F293B4C;
/* Tells whether the batter has one injury mark and not another. */
u8 Injury_HasMarkedBatter(int a_, int b_) {
    u32 a = (u32)a_;
    u32 b = (u32)b_;
    s32 ret = 0;
    u8 i;
    if (!((F293B4C *)((u8 *)&((GameState *)gGameState)->rules))->on) return 0;
    if ((u8)Injury_AreChecksOff() != 0) return 0;
    for (i = 0; i < 40; i++) {
        u8 *e = *lbl_1_bss_12068 + i * 6;
        if (((MatchState *)gMatch)->batter.player == e[8] && (a & e[7]) && !(b & e[7])) {
            ret = 1;
            break;
        }
    }
    return ret;
}

/* Tells whether the marked injured player is a fielder, a runner or the batter. */
u8 Injury_GetMarkedRole(int arg0) {
    u8 r;
    if (!((((GameState *)gGameState)->rules >> 16) & 1)) {
        return 0;
    }
    if ((u8)Injury_AreChecksOff()) {
        return 0;
    }
    if (((MatchState *)gMatch)->isReplay == 1) {
        return 0;
    }
    r = Injury_FindFielderByMark(arg0);
    if (r) {
        r = 1;
    }
    if (!r) {
        r = Injury_FindRunnerByMark(arg0);
        if (r) {
            r = 2;
        }
        if (!r) {
            r = Injury_BatterHasMark(arg0);
            if (r) {
                ((MatchState *)gMatch)->subKind = 1;
                r = 3;
            }
        }
    }
    return r;
}

#pragma function_align 4
/* Tells who has just been injured and not looked after yet. */
u8 Injury_GetNewRole(void) {
    typedef struct {
        u8 flags;
        u8 id;
        u8 pad[4];
    } Entry;
    typedef struct {
        u8 header[7];
        Entry entries[1];
    } List;
    u8 result = 0;
    u8 i;
    u8 n;

    if (((((GameState *)gGameState)->rules >> 16) & 1) == 0) {
        return 0;
    }
    if ((u8)Injury_AreChecksOff()) {
        return 0;
    }
    if (((MatchState *)gMatch)->isReplay == 1) {
        return 0;
    }
    n = (((MatchState *)gMatch)->hasDesignatedHitter != 0) + 9;
    for (i = 0; i < n; i++) {
        Entry *a = &((List **)lbl_1_bss_12068)[1]->entries[i];
        Entry *b;
        if ((a->flags & 2) && !(a->flags & 0x14)) {
            result = 1;
        }
        b = &((List **)lbl_1_bss_12068)[0]->entries[i];
        if ((b->flags & 2) && !(b->flags & 0x14)) {
            if (((MatchState *)gMatch)->batter.player == b->id) {
                result = 3;
            } else if (((MatchState *)gMatch)->runner[1].player == b->id) {
                result = 2;
            } else if (((MatchState *)gMatch)->runner[2].player == b->id) {
                result = 2;
            } else if (((MatchState *)gMatch)->runner[3].player == b->id) {
                result = 2;
            } else {
                result = 4;
            }
        }
    }
    return result;
}
#pragma function_align reset
/* Tells whether an injured fielder, runner or batter is waiting to be replaced. */
u8 Injury_GetInjuredRole(void) {
    return Injury_GetMarkedRole(2);
}

u8 Injury_HasMarkedFielder(int, int);
u8 Injury_HasMarkedRunner(int, int);
u8 Injury_HasMarkedBatter(int, int);
/* Tells who of the injured players left for later has to be looked after now. */
u8 Injury_GetPostponedRole(void) {
    u8 r;
    if (!((((GameState *)gGameState)->rules >> 16) & 1)) {
        return 0;
    }
    if ((u8)Injury_AreChecksOff()) {
        return 0;
    }
    if (((MatchState *)gMatch)->isReplay == 1) {
        return 0;
    }
    r = Injury_HasMarkedFielder(4, 0x10);
    if (r) {
        r = 1;
    }
    if (!r) {
        r = Injury_HasMarkedRunner(4, 0x10);
        if (r) {
            r = 2;
        }
        if (!r) {
            r = Injury_HasMarkedBatter(4, 0x10);
            if (r) {
                ((MatchState *)gMatch)->subKind = 1;
                r = 3;
            }
        }
    }
    return r;
}
#pragma function_align 4
#pragma use_lmw_stmw on
/* Finds the player of a team with an injury mark: batter first, then runners, then the rest. */
void Injury_FindMarkedPlayer(s32 side, u32 *id, u32 *mask, u8 *at, s32 flags) {
    s32 n = (((MatchState *)gMatch)->hasDesignatedHitter != 0) + 9;
    s32 found = 0;
    u8 i;
    u8 k;
    if (side != 0) {
        for (i = 0; i < 40; i++) {
            if (((MatchState *)gMatch)->batter.player == (((u8 **)lbl_1_bss_12068)[0] + i * 6)[8] && (flags & (((u8 **)lbl_1_bss_12068)[0] + i * 6)[7])) {
                found = 1;
                *id = (u32)((MatchState *)gMatch)->batter.who;
                *at = i;
                break;
            }
        }
        if (!found) {
            for (i = 1; i < 4; i++) {
                for (k = 0; k < 40; k++) {
                    if (((MatchState *)gMatch)->runner[i].player == (((u8 **)lbl_1_bss_12068)[0] + k * 6)[8] && (flags & (((u8 **)lbl_1_bss_12068)[0] + k * 6)[7])) {
                        found = 1;
                        *id = (u32)((MatchState *)gMatch)->runner[i].who;
                        *at = k;
                        break;
                    }
                }
            }
            if (!found) {
                for (i = 0; i < (u8)n; i++) {
                    if ((flags & (((u8 **)lbl_1_bss_12068)[0] + i * 6)[7])) {
                        *id = *(u32 *)(((u8 **)lbl_1_bss_12068)[0] + (((u8 **)lbl_1_bss_12068)[0] + i * 6)[8] * 0x2C + 0x104);
                        *at = i;
                        break;
                    }
                }
            }
        }
    } else {
        for (i = 0; i < (u8)n; i++) {
            if ((flags & (((u8 **)lbl_1_bss_12068)[1] + i * 6)[7])) {
                *id = *(u32 *)(((u8 **)lbl_1_bss_12068)[1] + (((u8 **)lbl_1_bss_12068)[1] + i * 6)[8] * 0x2C + 0x104);
                *at = i;
                break;
            }
        }
    }
}
#pragma use_lmw_stmw reset
#pragma function_align reset
#pragma function_align 4
#pragma use_lmw_stmw on
/* Finds the player of a team with one injury mark but not another, in the same order. */
void Injury_FindUntreatedPlayer(s32 side, u32 *id, u32 *mask, u8 *at, s32 flags, s32 without) {
    u8 m;
    u8 i;
    s32 n;
    u8 l;
    u8 k;
    s32 found;
    found = 0;
    n = (((MatchState *)gMatch)->hasDesignatedHitter != 0) + 9;
    if (side != 0) {
        for (i = 0; i < 40; i++) {
            if (((MatchState *)gMatch)->batter.player == (((u8 **)lbl_1_bss_12068)[0] + i * 6)[8] && (flags & (((u8 **)lbl_1_bss_12068)[0] + i * 6)[7]) && !(without & (((u8 **)lbl_1_bss_12068)[0] + i * 6)[7])) {
                found = 1;
                *id = (u32)((MatchState *)gMatch)->batter.who;
                *at = i;
                break;
            }
        }
        if (!found) {
            for (i = 1; i < 4; i++) {
                for (k = 0; k < 40; k++) {
                    if (((MatchState *)gMatch)->runner[i].player == (((u8 **)lbl_1_bss_12068)[0] + k * 6)[8] && (flags & (((u8 **)lbl_1_bss_12068)[0] + k * 6)[7]) && !(without & (((u8 **)lbl_1_bss_12068)[0] + k * 6)[7])) {
                        found = 1;
                        *id = (u32)((MatchState *)gMatch)->runner[i].who;
                        *at = k;
                        break;
                    }
                }
            }
            if (!found) {
                for (l = 0; l < (u8)n; l++) {
                    if ((flags & (((u8 **)lbl_1_bss_12068)[0] + l * 6)[7]) && !(without & (((u8 **)lbl_1_bss_12068)[0] + l * 6)[7])) {
                        *id = *(u32 *)(((u8 **)lbl_1_bss_12068)[0] + (((u8 **)lbl_1_bss_12068)[0] + l * 6)[8] * 0x2C + 0x104);
                        *at = l;
                        break;
                    }
                }
            }
        }
    } else {
        for (m = 0; m < (u8)n; m++) {
            if ((flags & (((u8 **)lbl_1_bss_12068)[1] + m * 6)[7]) && !(without & (((u8 **)lbl_1_bss_12068)[1] + m * 6)[7])) {
                *id = *(u32 *)(((u8 **)lbl_1_bss_12068)[1] + (((u8 **)lbl_1_bss_12068)[1] + m * 6)[8] * 0x2C + 0x104);
                *at = m;
                break;
            }
        }
    }
}
#pragma use_lmw_stmw reset
#pragma function_align reset

#pragma opt_unroll_loops off
/* Small field: remembers who is batting, on base and in the field, to notice the changes. */
void MiniMatch_KeepLineup(void) {
    u8 i;
    *(s32 *)&((MiniMatchState *)gMiniMatch)->keptBatter = (s32)((MatchState *)gMatch)->batter.who;
    *(s32 *)&((MiniMatchState *)gMiniMatch)->keptRunners[0] = (s32)((MatchState *)gMatch)->runner[1].who;
    *(s32 *)&((MiniMatchState *)gMiniMatch)->keptRunners[1] = (s32)((MatchState *)gMatch)->runner[2].who;
    *(s32 *)&((MiniMatchState *)gMiniMatch)->keptRunners[2] = (s32)((MatchState *)gMatch)->runner[3].who;
    for (i = 0; i < 9; i += 3) {
        *(s32 *)&((MiniMatchState *)gMiniMatch)->keptFielders[i] = *(s32 *)(gMatch + i * 0x18 + 0x19FA0);
        *(s32 *)(gMiniMatch + i * 4 + 0x168) = (s32)((MatchState *)gMatch)->fielder[i + 1].who;
        *(s32 *)(gMiniMatch + i * 4 + 0x16C) = *(s32 *)(gMatch + i * 0x18 + 0x19FD0);
    }
}
/* Small field: adds a notice of a change or an injury to the list. */
void MiniMatch_AddNotice(int a_, int b_, int c_, int d_, void * e_) {
    s32 a = (s32)a_;
    s32 b = (s32)b_;
    s32 c = (s32)c_;
    s32 d = (s32)d_;
    s32 e = (s32)e_;
    u8 idx = 0xFF;
    u8 i;
    for (i = 0; i < 10; i++) {
        if (((MiniMatchState *)gMiniMatch)->notices[i].kind == 0) {
            idx = i;
            break;
        }
    }
    if (idx != 0xFF) {
        ((MiniMatchState *)gMiniMatch)->notices[idx].kind = a;
        ((MiniMatchState *)gMiniMatch)->notices[idx].unk1 = b;
        *(s32 *)&((MiniMatchState *)gMiniMatch)->notices[idx].args[0] = c;
        *(s32 *)&((MiniMatchState *)gMiniMatch)->notices[idx].args[1] = d;
        *(s32 *)&((MiniMatchState *)gMiniMatch)->notices[idx].args[2] = e;
    }
}

/* Small field: tells the kind of the first notice waiting. */
u8 MiniMatch_GetNextNotice(void) {
    extern u8 *gMiniMatch;
    return ((MiniMatchState *)gMiniMatch)->notices[0].kind;
}

/* Small field: takes the first notice off the list. */
void MiniMatch_RemoveNotice(void) {
    s32 i;
    for (i = 0; i < 9; i++) {
        E294 *p = (E294 *)((u8 *)&((MiniMatchState *)gMiniMatch)->notices[0]);
        s32 j = i + 1;
        MiniMatch_CopyNotice((E294 *)&((MiniNotice *)p)[i], (E294 *)&((MiniNotice *)p)[j]);
    }
    ((MiniMatchState *)gMiniMatch)->notices[9].kind = 0;
    ((MiniMatchState *)gMiniMatch)->notices[9].unk1 = 0;
    *(s32 *)&((MiniMatchState *)gMiniMatch)->notices[9].args[0] = 0;
    *(s32 *)&((MiniMatchState *)gMiniMatch)->notices[9].args[1] = 0;
    *(s32 *)&((MiniMatchState *)gMiniMatch)->notices[9].args[2] = 0;
}

/* Small field: copies a notice to another place of the list. */
void MiniMatch_CopyNotice(E294 *__restrict dst, E294 *__restrict src) {
    dst->a = src->a;
    dst->b = src->b;
    dst->c = src->c;
    dst->d = src->d;
    dst->e = src->e;
}
#define P294AE0(off) (*(u8 **)(gMatch + (off)))
/* Small field: compares with what it remembered and announces pinch hitters, runners, pitchers and fielders. */
void MiniMatch_NoticeChanges(void) {
    u8 i;
    u8 j;
    if ((u32)((MiniMatchState *)gMiniMatch)->keptBatter != (u32)((MatchState *)gMatch)->batter.who) {
        MiniMatch_AddNotice(1, ((MatchTeam *)((MatchState *)gMatch)->teams[0])->recordTeam, ((u32)((MiniMatchState *)gMiniMatch)->keptBatter), ((u32)((MatchState *)gMatch)->batter.who), ((MatchState *)gMatch)->teams[0]);
    }
    for (i = 0; i < 3; i++) {
        if (*(u32 *)(gMiniMatch + i * 4 + 0x158) != ((u32 *)(gMatch + i * 0x18 + 0x19F40))[6]) {
            MiniMatch_AddNotice(9, ((MatchTeam *)((MatchState *)gMatch)->teams[0])->recordTeam, *(u32 *)(gMiniMatch + i * 4 + 0x158),
                        ((u32 *)(gMatch + i * 0x18 + 0x19F40))[6], ((MatchState *)gMatch)->teams[0]);
        }
    }
    if (*(u32 *)(gMiniMatch + 0x164) != (u32)((MatchState *)gMatch)->fielder[0].who) {
        MiniMatch_AddNotice(3, ((MatchTeam *)((MatchState *)gMatch)->teams[1])->recordTeam, *(u32 *)(gMiniMatch + 0x164), ((u32)((MatchState *)gMatch)->fielder[0].who), ((MatchState *)gMatch)->teams[1]);
    }
    for (j = 1; j < 9; j++) {
        if ((u32)((MiniMatchState *)gMiniMatch)->keptFielders[j] != (u32)((MatchState *)MT288F0C)->fielder[j].who) {
            MiniMatch_AddNotice(4, ((MatchTeam *)((MatchState *)gMatch)->teams[1])->recordTeam, 0, 0, ((MatchState *)gMatch)->teams[1]);
            break;
        }
    }
}

/* Small field: hides fielders, batter and runners. */
void MiniMatch_HideMen(void) {
    s32 i;
    for (i = 0; i < 4; i++) {
        ((MiniMatchState *)gMiniMatch)->run[i].shown = 0;
    }
    for (i = 0; i < 3; i++) {
        u8 n = i * 3;
        gMiniMatch[n * 0x70 + 0x4C3] = 0;
        gMiniMatch[n * 0x70 + 0x533] = 0;
        gMiniMatch[n * 0x70 + 0x5A3] = 0;
    }
}

/* Small field: when it starts in the middle of a pitching change, finishes putting the new pitcher in. */
void MiniMatch_FinishPitcherChange(void) {
    u8 t = ((AtBatState *)gAtBat)->state;
    u8 *p;
    if (t == 0x1A) {
        fn_1_73BEB4();
        AtBat_RegisterPitcher();
    } else if (t == 0x25) {
        p = ((MatchState *)gMatch)->fielder[0].record;
        if (((PitchingLine *)p)->pitches == 0 && ((PitchingLine *)p)->outs == 0) {
            fn_1_73BEB4();
        } else {
            fn_1_73BECC();
        }
        AtBat_RegisterPitcher();
    }
}

/* Tells whether injuries are not looked at: the option is off, or it is the top of the first inning. */
s32 Injury_AreChecksOff(void) {
    if (!((((GameState *)gGameState)->rules >> 16) & 1)) {
        return 1;
    }
    if (((MatchState *)gMatch)->inning == 1 && ((MatchState *)gMatch)->bottom == 0) {
        return 1;
    }
    return 0;
}

const u8 voice_293318[8] = { 16, 7, 6, 12, 15, 17, 14, 4 };
f32 lbl_1_data_6E438[4] = { 1.0f, 0.8f, 0.5f, 0.25f };
