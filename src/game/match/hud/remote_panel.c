/* RemotePanel. Code from 0xB46EC to 0xB5F88 of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/match/match_state.h"
#include "game/types.h"
#include "game/screen.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/match/at_bat/bat.h"
#include "game/system/mode_loader.h"
#include "engine/file/surf_builder.h"
#include "game/match/at_bat/at_bat_state.h"
#include "game/match/game_state.h"
static inline f32 Rate8DF28(const f32 *k, f32 t, f32 start, f32 end) {
    f32 len;
    f32 cur;
    if (start > end) start = end;
    len = end - start;
    if (len < k[0]) len = k[0];
    cur = t - start;
    if (cur < k[0]) cur = k[0];
    if (cur > len) cur = len;
    return cur / len;
}
/* ScoreCard_UpdateMotion: progress (0..1) of t through the window [start, end] */
#define RATE_8DF28(dst, t, start, end)                  \
    {                                                   \
        f32 s_ = (start);                               \
        f32 len_;                                       \
        f32 cur_;                                       \
        if (s_ > (end)) s_ = (end);                     \
        len_ = (end) - s_;                              \
        if (len_ < k[0]) len_ = k[0];                   \
        cur_ = (t) - s_;                                \
        if (cur_ < k[0]) cur_ = k[0];                   \
        if (cur_ > len_) cur_ = len_;                   \
        (dst) = cur_ / len_;                            \
    }
extern void __construct_array(void *, void *, void *, s32, s32);
extern u8 *gGameState;
extern void *RemotePanel_Create(void *);
extern void RemotePanel_Build(void *, void *);
extern __declspec(section ".data") u16 gPlayerPostseasonStatsFirstId;
extern __declspec(section ".data") u32 gPlayerPostseasonStats;
extern __declspec(section ".data") u32 gPlayerPostseasonStatsSize;

extern __declspec(section ".data") u32 gPlayerSeasonStats;
extern __declspec(section ".data") u32 gPlayerSeasonStatsSize;
extern __declspec(section ".data") u16 gPlayerSeasonStatsFirstId;
#pragma cplusplus on
static inline void DelSlot91358(VCallObj89274 **slot) {
    VCallObj89274 *o = *slot;
    if (o != 0) {
        if (o != 0) {
            o->vf08(1);
        }
    }
    *slot = 0;
}
#pragma cplusplus reset
extern u8 *gAtBat;
extern void NumberText_SetValue(void *, s32, s32, s32);
extern MatchState *gMatch;
extern void __destroy_arr(void *, void *, s32, s32);

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma inline_depth(0)

#pragma inline_depth(reset)

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma dont_inline on
#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma dont_inline on
#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma dont_inline reset

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma fp_contract off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma fp_contract reset

#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset

#pragma cplusplus on
#pragma function_align 4

#pragma cplusplus reset
#pragma function_align reset

#pragma cplusplus off
#pragma function_align 4

#pragma cplusplus reset
#pragma function_align reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma cplusplus reset
#pragma opt_common_subs reset

#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus on
#pragma push
#pragma opt_common_subs off
#pragma pop
#pragma cplusplus reset

#pragma optimization_level 1

#pragma optimization_level reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma opt_lifetimes off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_lifetimes reset

#pragma optimization_level 1
#pragma optimization_level reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma function_align 4

#pragma fp_contract off

#pragma fp_contract reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma scheduling reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma push
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off

#pragma pop

#pragma scheduling off
#pragma scheduling reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma fp_contract off

#pragma fp_contract reset

#pragma cplusplus reset

#pragma dont_inline on
#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma cplusplus on

#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma cplusplus on

#pragma cplusplus reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

extern void NumberText_SetAlign(void *, s32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma schedule off
#pragma schedule reset

#pragma schedule off
#pragma schedule reset

#pragma schedule off

#pragma schedule reset

#pragma use_lmw_stmw on
#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma pool_data on
#pragma inline_depth(8)

#pragma inline_depth(reset)
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma pool_data on
#pragma inline_depth(8)

#pragma inline_depth(reset)
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma push
#pragma scheduling off

#pragma pop

#pragma push
#pragma scheduling off

#pragma pop

#pragma scheduling off

#pragma scheduling reset

#pragma schedule off

#pragma schedule reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma pool_data on
#pragma inline_depth(8)

#pragma inline_depth(reset)
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma use_lmw_stmw reset

#pragma push
#pragma scheduling off
#pragma optimization_level 2

#pragma pop

/* Steps of this scene; the first call fills in their member pointers. */

#pragma use_lmw_stmw on

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
extern "C" void NumberText_SetAlign(void *, s32);

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

/* With the Wii Remote, creates the help of the at-bat: how to pitch, how to swing and how the swing went. */
extern "C" void *RemotePanel_New(void *arg0, void *arg1) {
    void *p;
    if (arg0 == 0) {
        return 0;
    }
    p = Memory_New(0x1250);
    if (p != 0) {
        p = RemotePanel_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    RemotePanel_Build(p, arg1);
    return p;
}

typedef struct RemotePanel {
    /* 0000 */ void *unk0;
    u8 pad4[0x34];
    /* 0038 */ s32 unk38;
    /* 003C */ f32 unk3C;
    /* 0040 */ u8 unk40;
    /* 0041 */ u8 pad41[0xF];
    /* 0050 */ u8 obj50[0xE0];
    /* 0130 */ void *unk130;
    /* 0134 */ u8 pad134[0xC];
    /* 0140 */ u8 picture1[0x100];
    /* 0240 */ u8 picture2[0x11C];
    /* 035C */ void *unk35C;
    /* 0360 */ void *unk360;
    /* 0364 */ s32 unk364;
    /* 0368 */ s32 unk368;
    /* 036C */ void *unk36C;
    /* 0370 */ s32 unk370;
    /* 0374 */ s32 unk374;
    /* 0378 */ void *unk378;
    /* 037C */ s32 unk37C;
    /* 0380 */ void *unk380;
    /* 0384 */ s32 unk384;
    /* 0388 */ void *unk388;
    /* 038C */ s32 unk38C;
    /* 0390 */ s32 unk390;
    /* 0394 */ void *unk394;
    /* 0398 */ s32 unk398;
    /* 039C */ u8 pad39C[0x4];
    /* 03A0 */ u8 obj3A0[0x1C0];
    /* 0560 */ u8 obj560[0x200];
    /* 0760 */ u8 obj760[0x200];
    /* 0960 */ u8 obj960[0x200];
    /* 0B60 */ u8 objB60[0x200];
    /* 0D60 */ u8 objD60[0x200];
    /* 0F60 */ u8 objF60[0xE0];
    /* 1040 */ void *unk1040;
    /* 1044 */ u8 pad1044[0xC];
    /* 1050 */ u8 picture3[0x100];
    /* 1150 */ u8 picture4[0x4];
} RemotePanel;
extern void *lbl_1_data_ED90[];
/* Prepares the empty help of the Remote. */
void *RemotePanel_Create(void *arg0) {
    UpdateTask_Create(arg0);
    ((RemotePanel *)arg0)->unk0 = ((u8 *)lbl_1_data_ED90);
    ((RemotePanel *)arg0)->unk38 = 0;
    ((RemotePanel *)arg0)->unk3C = 0.0f;
    ((RemotePanel *)arg0)->unk40 = 0;
    Pane_Create(((RemotePanel *)arg0)->obj50);
    *(s32 *)&((RemotePanel *)arg0)->unk130 = 0;
    Picture_Create(((RemotePanel *)arg0)->picture1);
    Picture_Create(((RemotePanel *)arg0)->picture2);
    *(s32 *)&((RemotePanel *)arg0)->unk35C = 0;
    __construct_array(((RemotePanel *)arg0)->obj3A0, (void *)Pane_Create, (void *)Pane_Destroy, 0xE0, 2);
    __construct_array(((RemotePanel *)arg0)->obj560, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 2);
    __construct_array(((RemotePanel *)arg0)->obj760, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 2);
    __construct_array(((RemotePanel *)arg0)->obj960, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 2);
    __construct_array(((RemotePanel *)arg0)->objB60, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 2);
    __construct_array(((RemotePanel *)arg0)->objD60, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 2);
    Pane_Create(((RemotePanel *)arg0)->objF60);
    *(s32 *)&((RemotePanel *)arg0)->unk1040 = 0;
    Picture_Create(((RemotePanel *)arg0)->picture3);
    Picture_Create(((RemotePanel *)arg0)->picture4);
    *(s32 *)&((RemotePanel *)arg0)->unk360 = 0;
    *(s32 *)&((RemotePanel *)arg0)->unk36C = 0;
    *(s32 *)&((RemotePanel *)arg0)->unk388 = 0;
    ((RemotePanel *)arg0)->unk364 = 0;
    ((RemotePanel *)arg0)->unk370 = 0;
    ((RemotePanel *)arg0)->unk38C = 0;
    ((RemotePanel *)arg0)->unk368 = 0;
    ((RemotePanel *)arg0)->unk374 = 0;
    ((RemotePanel *)arg0)->unk390 = 0;
    *(s32 *)&((RemotePanel *)arg0)->unk378 = 0;
    *(s32 *)&((RemotePanel *)arg0)->unk380 = 0;
    *(s32 *)&((RemotePanel *)arg0)->unk394 = 0;
    ((RemotePanel *)arg0)->unk37C = 0;
    ((RemotePanel *)arg0)->unk384 = 0;
    ((RemotePanel *)arg0)->unk398 = 0;
    return arg0;
}

/* Frees the help of the Remote. */
extern "C" void *RemotePanel_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        Picture_Destroy(((RemotePanel *)arg0)->picture4, -1);
        Picture_Destroy(((RemotePanel *)arg0)->picture3, -1);
        Pane_Destroy(((RemotePanel *)arg0)->objF60, -1);
        __destroy_arr(((RemotePanel *)arg0)->objD60, (void *)Picture_Destroy, 0x100, 2);
        __destroy_arr(((RemotePanel *)arg0)->objB60, (void *)Picture_Destroy, 0x100, 2);
        __destroy_arr(((RemotePanel *)arg0)->obj960, (void *)Picture_Destroy, 0x100, 2);
        __destroy_arr(((RemotePanel *)arg0)->obj760, (void *)Picture_Destroy, 0x100, 2);
        __destroy_arr(((RemotePanel *)arg0)->obj560, (void *)Picture_Destroy, 0x100, 2);
        __destroy_arr(((RemotePanel *)arg0)->obj3A0, (void *)Pane_Destroy, 0xE0, 2);
        Picture_Destroy(((RemotePanel *)arg0)->picture2, -1);
        Picture_Destroy(((RemotePanel *)arg0)->picture1, -1);
        Pane_Destroy(((RemotePanel *)arg0)->obj50, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
/* one drawn layer (0xE0 bytes) and one drawn part (0x100 bytes); both are shown or hidden through the same virtual function */
struct Layer_B4A34 { virtual void vf08(); virtual void vf0C(); virtual void show(s32); u8 pad4[0xDC]; };
struct Part_B4A34 { virtual void vf08(); virtual void vf0C(); virtual void show(s32); u8 pad4[0xFC]; };
struct NumberSetup_B4A34 { s32 count; s16 x, y, width, height, w4C, w4E; u32 start, digits; s32 w58; };
/* the marks of the two teams and the counter shown beside them */
struct TeamMarks_B4A34 {
    u8 pad0[0x38];
    s32 frame;              /* 0x38 */
    f32 messageTime;        /* 0x3C */
    u8 showCounter;         /* 0x40 */
    u8 pad41[0xF];
    Layer_B4A34 root;       /* 0x50 */
    void *counterTexture;   /* 0x130 */
    u8 pad134[0xC];
    Part_B4A34 counter;     /* 0x140 */
    Part_B4A34 counterText; /* 0x240 */
    NumberSetup_B4A34 numberSetup; /* 0x340 */
    void *number;           /* 0x35C */
    void *ball[2][3];       /* 0x360 */
    void *turnBall[2][2];   /* 0x378 */
    void *name[3];          /* 0x388 */
    void *turnName[2];      /* 0x394 */
    u8 pad39C[4];
    Layer_B4A34 team[2];    /* 0x3A0 */
    Part_B4A34 mark[2];     /* 0x560 */
    Part_B4A34 frameOf[2];  /* 0x760 */
    Part_B4A34 frameText[2]; /* 0x960 */
    Part_B4A34 nameOf[2];   /* 0xB60 */
    Part_B4A34 side[2];     /* 0xD60 */
    Layer_B4A34 message;    /* 0xF60 */
    void *messageTexture;   /* 0x1040 */
    u8 pad1044[0xC];
    Part_B4A34 messageBack; /* 0x1050 */
    Part_B4A34 messageText; /* 0x1150 */
};
u32 sSideText_B4A34[2] = { 0x40001928, 0x40001970 };
u32 sMarkPlace_B4A34[2] = { 0x400000bc, 0x400000b0 };
u32 sFramePlace_B4A34[2] = { 0x400000c4, 0x400000b8 };
u32 sTurnMarkPlace_B4A34[2] = { 0x400000d0, 0x400000c8 };
u32 sTurnFramePlace_B4A34[2] = { 0x400000d4, 0x400000cc };
u32 sSoloMarkPlace_B4A34[2] = { 0x400000bc, 0x400000d8 };
u32 sSpecialMarkPlace_B4A34[2] = { 0x400000dc, 0x400000dc };
u32 sSpecialFramePlace_B4A34[2] = { 0x400000e4, 0x400000e4 };
u32 sBallImages_B4A34[2][3][5] = { { { 0x400014a8, 0x40001580, 0, 0, 0 }, { 0x400015c8, 0x400013d0, 0x40001418, 0x40001610, 0 }, { 0x40001658, 0, 0, 0, 0 } }, { { 0x400010fc, 0x4000121c, 0, 0, 0 }, { 0x40001264, 0x4000106c, 0x400010b4, 0x400012ac, 0 }, { 0x400012f4, 0, 0, 0, 0 } } };
u32 sTurnBallImages_B4A34[2][2][3] = { { { 0x40001538, 0, 0 }, { 0x400014f0, 0, 0 } }, { { 0x400011d4, 0, 0 }, { 0x4000118c, 0, 0 } } };
u32 sNameImages_B4A34[3][3] = { { 0x40001898, 0x40001778, 0 }, { 0x40001898, 0x400017c0, 0 }, { 0x400018e0, 0, 0 } };
u32 sTurnNameImages_B4A34[2][3] = { { 0x40001808, 0, 0 }, { 0x40001850, 0, 0 } };
extern "C" void *NumberText_CreateWithStyle(void *, void *, s32);
/* moves a part to one of the places of the screen layout */
static inline void place_B4A34(void *part, u32 id) {
    s16 *at = Layout_GetPlace(FILE_env_game_remopawa, id);
    Pane_SetPosXY(part, at[0], at[1]);
}
#pragma push
#pragma dont_inline off
#pragma use_lmw_stmw on
/* Shows the moving pictures of the gesture each player has to make, the warm-up throws left and the word about the
   swing. */
extern "C" void RemotePanel_Update(TeamMarks_B4A34 *self) {
    u8 other = gMatch->firstTeamHome ^ gMatch->bottom;
    s32 i;
    s16 *at;
    s32 now;
    self->counter.show(0);
    u8 solo = gMatch->leftBatter == 0;
    self->frame++;
    for (i = 0; i < 2; i++) {
        if (((u8 *)gMatch)[0x6DC + i * 0x89C] == 1) {
            continue;
        }
        /* scenes of the match in which the marks are not drawn */
        if (gMatch->menuTeam != 0 || (((AtBatState *)gAtBat)->state >= 0x21 && ((AtBatState *)gAtBat)->state <= 0x24) || (((AtBatState *)gAtBat)->state >= 0xB && ((AtBatState *)gAtBat)->state <= 0x11) || ((AtBatState *)gAtBat)->state == 0x1D || (((AtBatState *)gAtBat)->state >= 0x2A && ((AtBatState *)gAtBat)->state <= 0x2B)) {
            if (self->showCounter != 0) {
                self->counter.show(1);
            }
            self->frame = 0;
            self->team[i].show(0);
            continue;
        }
        if (self->frame > 360) {
            self->frame = 0;
        }
        if (self->showCounter != 0) {
            if (((AtBatState *)gAtBat)->warmUpPitches <= 1) {
                Picture_Load(&self->counterText, FILE_env_game_remopawa, 0x40001A6C);
            } else {
                Picture_Load(&self->counterText, FILE_env_game_remopawa, 0x40001A00);
            }
            self->counter.show(1);
            if (((AtBatState *)gAtBat)->view == 1) {
                at = Layout_GetPlace(FILE_env_game_remopawa, 0x400000E0);
            } else if (solo == 0) {
                at = Layout_GetPlace(FILE_env_game_remopawa, 0x400000C0);
            } else {
                at = Layout_GetPlace(FILE_env_game_remopawa, 0x400000B4);
            }
            Pane_SetPosXY(&self->counter, at[0], at[1]);
            if (((AtBatState *)gAtBat)->view == 1) {
                at = Layout_GetPlace(FILE_env_game_remopawa, 0x400000F8);
            } else if (solo == 0) {
                at = Layout_GetPlace(FILE_env_game_remopawa, 0x400000F0);
            } else {
                at = Layout_GetPlace(FILE_env_game_remopawa, 0x400000E8);
            }
            Pane_SetPosXY(&self->counterText, at[0], at[1]);
            NumberText_SetValue(self->number, ((AtBatState *)gAtBat)->warmUpPitches, 1, 0);
            if (((AtBatState *)gAtBat)->view == 1) {
                at = Layout_GetPlace(FILE_env_game_remopawa, 0x400000FC);
            } else if (solo == 0) {
                at = Layout_GetPlace(FILE_env_game_remopawa, 0x400000F4);
            } else {
                at = Layout_GetPlace(FILE_env_game_remopawa, 0x400000EC);
            }
            Pane_SetPosXY(self->number, at[0], at[1]);
            self->team[i].show(i != other);
            if (((AtBatState *)gAtBat)->view == 1) {
                now = self->frame / 60 % 3;
                Picture_SetData(&self->mark[i], SurfBuilder_Build(self->ball[0][now], 1));
                Picture_SetData(&self->nameOf[i], SurfBuilder_Build(self->name[now], 1));
                place_B4A34(&self->mark[i], sSpecialMarkPlace_B4A34[1]);
                place_B4A34(&self->frameOf[i], sSpecialFramePlace_B4A34[1]);
            } else {
                now = self->frame / 60 % 3;
                Picture_SetData(&self->mark[i], SurfBuilder_Build(self->ball[1][now], 1));
                Picture_SetData(&self->nameOf[i], SurfBuilder_Build(self->name[now], 1));
                place_B4A34(&self->mark[i], sMarkPlace_B4A34[1]);
                place_B4A34(&self->frameOf[i], sFramePlace_B4A34[1]);
            }
        } else {
            self->team[i].show(1);
            if (((AtBatState *)gAtBat)->view == 1) {
                now = self->frame / 60 % 3;
                Picture_SetData(&self->mark[i], SurfBuilder_Build(self->ball[0][now], 1));
                Picture_SetData(&self->nameOf[i], SurfBuilder_Build(self->name[now], 1));
                place_B4A34(&self->mark[i], sSpecialMarkPlace_B4A34[1]);
                place_B4A34(&self->frameOf[i], sSpecialFramePlace_B4A34[1]);
            } else {
                if (i == other) {
                    now = self->frame / 60 % 2;
                    Picture_SetData(&self->mark[i], SurfBuilder_Build(self->turnBall[solo][now], 1));
                    Picture_SetData(&self->nameOf[i], SurfBuilder_Build(self->turnName[now], 1));
                } else {
                    now = self->frame / 60 % 3;
                    Picture_SetData(&self->mark[i], SurfBuilder_Build(self->ball[solo][now], 1));
                    Picture_SetData(&self->nameOf[i], SurfBuilder_Build(self->name[now], 1));
                }
                if (((GameState *)gGameState)->players == 1) {
                    if (i == other) {
                        place_B4A34(&self->mark[i], sTurnMarkPlace_B4A34[solo]);
                        place_B4A34(&self->frameOf[i], sTurnFramePlace_B4A34[solo]);
                    } else {
                        place_B4A34(&self->mark[i], sMarkPlace_B4A34[solo]);
                        place_B4A34(&self->frameOf[i], sFramePlace_B4A34[solo]);
                    }
                } else {
                    if (i == other) {
                        place_B4A34(&self->mark[i], sSoloMarkPlace_B4A34[solo]);
                        place_B4A34(&self->frameOf[i], sFramePlace_B4A34[solo]);
                    } else {
                        place_B4A34(&self->mark[i], sMarkPlace_B4A34[solo]);
                        place_B4A34(&self->frameOf[i], sFramePlace_B4A34[solo]);
                    }
                }
            }
        }
    }
    if (self->messageTime > 0.0f) {
        self->messageTime -= 1.0f;
        if (self->messageTime < 0.0f) {
            self->messageTime = 0.0f;
        }
        self->message.show(1);
    } else {
        self->message.show(0);
    }
}
#pragma pop

#pragma opt_propagation off
struct D54DC { virtual ~D54DC(); };
/* Frees the pictures of the help of the Remote. */
extern "C" void RemotePanel_FreeParts(u8 *self) {
    if (((D54DC *)((RemotePanel *)self)->unk130)) {
        delete ((D54DC *)((RemotePanel *)self)->unk130);
        *(D54DC **)&((RemotePanel *)self)->unk130 = 0;
    }
    if (((D54DC *)((RemotePanel *)self)->unk35C)) {
        delete ((D54DC *)((RemotePanel *)self)->unk35C);
        *(D54DC **)&((RemotePanel *)self)->unk35C = 0;
    }
    D54DC *none;
    u8 *p;
    s32 i;
    s32 j;
    u8 *q;
    D54DC *none2;
    p = self;
    for (i = 0; i < 3; i++, p += 4) {
        none = 0;
        if (((D54DC *)((RemotePanel *)p)->unk360)) {
            delete ((D54DC *)((RemotePanel *)p)->unk360);
            *(D54DC **)((u8 *)&((RemotePanel *)p)->unk360) = none;
        }
        if (((D54DC *)((RemotePanel *)p)->unk36C)) {
            delete ((D54DC *)((RemotePanel *)p)->unk36C);
            *(D54DC **)((u8 *)&((RemotePanel *)p)->unk36C) = none;
        }
        if (((D54DC *)((RemotePanel *)p)->unk388)) {
            delete ((D54DC *)((RemotePanel *)p)->unk388);
            *(D54DC **)((u8 *)&((RemotePanel *)p)->unk388) = none;
        }
    }
    q = self;
    for (j = 0; j < 2; j++, q += 4) {
        none2 = 0;
        if (((D54DC *)((RemotePanel *)q)->unk378)) {
            delete ((D54DC *)((RemotePanel *)q)->unk378);
            *(D54DC **)((u8 *)&((RemotePanel *)q)->unk378) = none2;
        }
        if (((D54DC *)((RemotePanel *)q)->unk380)) {
            delete ((D54DC *)((RemotePanel *)q)->unk380);
            *(D54DC **)((u8 *)&((RemotePanel *)q)->unk380) = none2;
        }
        if (((D54DC *)((RemotePanel *)q)->unk394)) {
            delete ((D54DC *)((RemotePanel *)q)->unk394);
            *(D54DC **)((u8 *)&((RemotePanel *)q)->unk394) = none2;
        }
    }
    if (((D54DC *)((RemotePanel *)self)->unk1040)) {
        delete ((D54DC *)((RemotePanel *)self)->unk1040);
        *(D54DC **)&((RemotePanel *)self)->unk1040 = 0;
    }
}
#pragma opt_propagation reset
/* builds the marks of both teams, the counter and the message */
#pragma push
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma opt_common_subs off
/* Creates the pictures of the help of the Remote. */
extern "C" void RemotePanel_Build(void *arg0, void *parent) {
    TeamMarks_B4A34 *self = (TeamMarks_B4A34 *)arg0;
    s32 i;
    s32 j;
    Screen_AttachNode(&self->root, (void *)parent);
    u8 other = gMatch->firstTeamHome ^ gMatch->bottom;
    self->counterTexture = SurfBuilder_Create(0x40);
    SurfBuilder_AddFromFile(self->counterTexture, FILE_env_game_remopawa, 0x40001144);
    SurfBuilder_AddFromFile(self->counterTexture, FILE_env_game_remopawa, 0x4000133C);
    Screen_AttachNode(&self->counter, (void *)&self->root);
    Pane_SetRoot(&self->counter, 0);
    Picture_SetData(&self->counter, SurfBuilder_Build(self->counterTexture, 1));
    self->counter.show(0);
    Screen_AttachNode(&self->counterText, (void *)&self->counter);
    Picture_Load(&self->counterText, FILE_env_game_remopawa, 0x40001A00);
    self->numberSetup.count = FILE_env_game;
    self->numberSetup.x = 0;
    self->numberSetup.y = 0;
    self->numberSetup.width = 17;
    self->numberSetup.height = 30;
    self->numberSetup.w4C = 0;
    self->numberSetup.w4E = 0;
    self->numberSetup.start = 0x400D8520;
    self->numberSetup.digits = 0x400DC760;
    self->numberSetup.w58 = 0;
    self->number = NumberText_CreateWithStyle(&self->counter, &self->numberSetup, 3);
    NumberText_SetAlign(self->number, 1);
    for (i = 0; i < 3; i++) {
        self->ball[0][i] = SurfBuilder_Create(0x40);
        for (j = 0; sBallImages_B4A34[0][i][j] != 0; j++) {
            SurfBuilder_AddFromFile(self->ball[0][i], FILE_env_game_remopawa, sBallImages_B4A34[0][i][j]);
        }
        SurfBuilder_Build(self->ball[0][i], 1);
        self->ball[1][i] = SurfBuilder_Create(0x40);
        for (j = 0; sBallImages_B4A34[1][i][j] != 0; j++) {
            SurfBuilder_AddFromFile(self->ball[1][i], FILE_env_game_remopawa, sBallImages_B4A34[1][i][j]);
        }
        SurfBuilder_Build(self->ball[1][i], 1);
        self->name[i] = SurfBuilder_Create(0x40);
        for (j = 0; sNameImages_B4A34[i][j] != 0; j++) {
            SurfBuilder_AddFromFile(self->name[i], FILE_env_game_remopawa, sNameImages_B4A34[i][j]);
        }
        SurfBuilder_Build(self->name[i], 1);
    }
    for (i = 0; i < 2; i++) {
        self->turnBall[0][i] = SurfBuilder_Create(0x40);
        for (j = 0; sTurnBallImages_B4A34[0][i][j] != 0; j++) {
            SurfBuilder_AddFromFile(self->turnBall[0][i], FILE_env_game_remopawa, sTurnBallImages_B4A34[0][i][j]);
        }
        SurfBuilder_Build(self->turnBall[0][i], 1);
        self->turnBall[1][i] = SurfBuilder_Create(0x40);
        for (j = 0; sTurnBallImages_B4A34[1][i][j] != 0; j++) {
            SurfBuilder_AddFromFile(self->turnBall[1][i], FILE_env_game_remopawa, sTurnBallImages_B4A34[1][i][j]);
        }
        SurfBuilder_Build(self->turnBall[1][i], 1);
        self->turnName[i] = SurfBuilder_Create(0x40);
        for (j = 0; sTurnNameImages_B4A34[i][j] != 0; j++) {
            SurfBuilder_AddFromFile(self->turnName[i], FILE_env_game_remopawa, sTurnNameImages_B4A34[i][j]);
        }
        SurfBuilder_Build(self->turnName[i], 1);
    }
    for (i = 0; i < 2; i++) {
        Screen_AttachNode(&self->team[i], (void *)&self->root);
        self->team[i].show(0);
        Screen_AttachNode(&self->mark[i], (void *)&self->team[i]);
        Pane_SetRoot(&self->mark[i], 0);
        Screen_AttachNode(&self->frameOf[i], (void *)&self->team[i]);
        Pane_SetRoot(&self->frameOf[i], 0);
        Picture_Load(&self->frameOf[i], FILE_env_game_remopawa, 0x400016E8);
        Screen_AttachNode(&self->frameText[i], (void *)&self->frameOf[i]);
        Pane_SetRoot(&self->frameText[i], 0);
        Picture_Load(&self->frameText[i], FILE_env_game_remopawa, 0x40001730);
        Screen_AttachNode(&self->nameOf[i], (void *)&self->frameOf[i]);
        Pane_SetRoot(&self->nameOf[i], 0);
        if (i == other) {
            Picture_SetData(&self->nameOf[i], SurfBuilder_Build(self->turnName[0], 1));
        } else {
            Picture_SetData(&self->nameOf[i], SurfBuilder_Build(self->name[0], 1));
        }
        Screen_AttachNode(&self->side[i], (void *)&self->frameOf[i]);
        Pane_SetRoot(&self->side[i], 0);
        Picture_Load(&self->side[i], FILE_env_game_remopawa, sSideText_B4A34[i]);
    }
    Screen_AttachNode(&self->message, (void *)&self->root);
    Pane_SetRoot(&self->message, 0);
    self->message.show(0);
    self->messageTexture = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(self->messageTexture, FILE_env_game_remopawa, 0x40000E48);
    Screen_AttachNode(&self->messageBack, (void *)&self->message);
    Pane_SetRoot(&self->messageBack, 0);
    Picture_SetData(&self->messageBack, SurfBuilder_Build(self->messageTexture, 1));
    Screen_AttachNode(&self->messageText, (void *)&self->message);
    Pane_SetRoot(&self->messageText, 0);
}
#pragma pop

extern MatchState *gMatch;
extern u8 *gGameState;
extern u8 *gAtBat;
/* Tells for a second whether the swing with the Remote was early or late, in six words. */
extern "C" void RemotePanel_ShowSwingTiming(u8 *self) {
    s16 *p;
    s8 d;
    ((RemotePanel *)self)->unk3C = 60.0f;
    d = (s8)((s8)((AtBatState *)gAtBat)->unk376AE - (s8)Pitch_GetInsideOutside());
    switch (d) {
    default: Picture_Load(((RemotePanel *)self)->picture4, FILE_env_game_remopawa, 0x40000f5c); break;
    case 1: case 2: Picture_Load(((RemotePanel *)self)->picture4, FILE_env_game_remopawa, 0x40000fec); break;
    case 3: case 4: case 5: case 6: Picture_Load(((RemotePanel *)self)->picture4, FILE_env_game_remopawa, 0x40000fa4); break;
    case 7: case 8: case 9: case 10: Picture_Load(((RemotePanel *)self)->picture4, FILE_env_game_remopawa, 0x40000ecc); break;
    case 11: case 12: case 13: Picture_Load(((RemotePanel *)self)->picture4, FILE_env_game_remopawa, 0x40000f14); break;
    case 14 ... 0x7f: Picture_Load(((RemotePanel *)self)->picture4, FILE_env_game_remopawa, 0x40000e84); break;
    }
    if (((GameState *)gGameState)->players == 1) {
        if (gMatch->leftBatter == 0) {
            p = Layout_GetPlace(FILE_env_game_remopawa, 0x400000a0);
            Pane_SetPosXY(((RemotePanel *)self)->picture3, p[0], p[1]);
            p = Layout_GetPlace(FILE_env_game_remopawa, 0x400000a4);
            Pane_SetPosXY(self + 0x1150, p[0], p[1]);
        } else {
            p = Layout_GetPlace(FILE_env_game_remopawa, 0x400000a8);
            Pane_SetPosXY(((RemotePanel *)self)->picture3, p[0], p[1]);
            p = Layout_GetPlace(FILE_env_game_remopawa, 0x400000ac);
            Pane_SetPosXY(self + 0x1150, p[0], p[1]);
        }
    } else {
        if (gMatch->leftBatter == 0) {
            p = Layout_GetPlace(FILE_env_game_remopawa, 0x400000a0);
            Pane_SetPosXY(((RemotePanel *)self)->picture3, p[0], p[1]);
            p = Layout_GetPlace(FILE_env_game_remopawa, 0x400000a4);
            Pane_SetPosXY(self + 0x1150, p[0], p[1]);
        } else {
            p = Layout_GetPlace(FILE_env_game_remopawa, 0x400000a8);
            Pane_SetPosXY(((RemotePanel *)self)->picture3, p[0], p[1]);
            p = Layout_GetPlace(FILE_env_game_remopawa, 0x400000ac);
            Pane_SetPosXY(self + 0x1150, p[0], p[1]);
        }
    }
}

void *lbl_1_data_ED90[8] = {
    0, 0, (void *)RemotePanel_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)RemotePanel_Update,
    (void *)RemotePanel_FreeParts, 0
};
