/* ScoreCard and DROP. Code from 0x8D6DC to 0x912AC of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/match/match_state.h"
#include "game/types.h"
#include "game/match/hud/types.h"
#include "engine/sound/sound.h"
#include "engine/scene/node.h"
#include "engine/2d/update_task.h"
#include "engine/system/engine.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "engine/file/file_data.h"
#include "engine/scene/node3d.h"
#include "engine/sound/sound_director.h"
#include "engine/system/scene.h"
#include "engine/gfx/file_loader.h"
#include "engine/gfx/render_state.h"
#include "engine/math/math.h"
#include "game/arrange/arrange_team.h"
#include "game/menu/boot_scene.h"
#include "game/match/game_root.h"
#include "game/screen.h"
#include "game/season/menu/season_team_picker.h"
#include "game/ui/team_wordmark.h"

/* Score Card: 0xE60 bytes. */
typedef struct ScoreCard {
    /* 000 */ u32 *unk0;
    u8 pad4[0x3C];
    /* 0040 */ u8 obj40[0x100];
    /* 0140 */ u8 obj140[0x2C0];
    /* 400 */ void *heap;
    /* 404 */ s32 mode;
    /* 408 */ s32 state;
    /* 40C */ f32 time;
    /* 410 */ void *texture;
    /* 414 */ void *palette;
    /* 418 */ void *flash;
    /* 41C */ void *burst;
    /* 420 */ u8 before[2][0xf0]; /* Part */
    /* 600 */ void *beforeDigit[2][2];
    /* 610 */ u8 after[2][0xf0]; /* Part */
    /* 7F0 */ void *afterDigit[2][2];
    /* 800 */ void *logo[2];
    /* 0808 */ u8 pad808[0x8];
    /* 0810 */ u8 obj810[0x200];
    /* 0A10 */ u8 objA10[0x200];
    /* 0C10 */ u8 objC10[0x220];
    /* E30 */ s32 unkE30;
    /* E34 */ u8 unkE34;
    /* 0E35 */ u8 padE35[0x3];
    /* E38 */ s32 team[2];
    /* E40 */ u8 *teamData[2];
    /* E48 */ u16 score[2];
    /* E4C */ u8 runs;
    u8 padE4D[0x3];
    /* E50 */ s32 side;
    /* E54 */ s32 wait;
    /* E58 */ u8 sounds[2];
    /* E5A */ u8 digitSound[2];
    u8 padE5C[0x4];
} ScoreCard;
/* not from their header: this file has another function of it with other types */
#ifdef __cplusplus
extern "C" {
#endif
void *ScoreCard_Create(void *);
void ScoreCard_FreeParts(void *);
#ifdef __cplusplus
}
#endif
extern void ScoreCard_SetOldScore(void *, u16, u16);
extern void ScoreCard_SetNewScore(void *, u16, u16);
extern void Node3D_SetUniformScale(void *, f32);
extern void Node3D_SetRotationZ(void *, f32);
extern void Node3D_SetChanged(void *, s32);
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
extern s32 lbl_1_bss_12068;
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
extern MatchState *gMatch;
extern void *gScoreCard[2];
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

extern void FileLoader_Release(void *, s32);

#pragma cplusplus on
#define D(off) if (*(V8AFF4 **)(s + off) != 0) { delete *(V8AFF4 **)(s + off); *(V8AFF4 **)(s + off) = 0; }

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

/* Prepares the empty card of the score. */
void *ScoreCard_Create(void *p) {
    extern void *lbl_1_data_9580[];
    s32 i;
    s32 j;

    UpdateTask_Create(p);
    ((ScoreCard *)p)->unk0 = (u32 *)((u8 *)lbl_1_data_9580);
    ((s32 (*)())Scene_Init)(((ScoreCard *)p)->obj40);
    ((s32 (*)())Camera_Create)(((ScoreCard *)p)->obj140);
    ((ScoreCard *)p)->heap = 0;
    ((ScoreCard *)p)->mode = 0;
    ((ScoreCard *)p)->state = 4;
    ((ScoreCard *)p)->texture = 0;
    ((ScoreCard *)p)->palette = 0;
    ((ScoreCard *)p)->flash = 0;
    ((ScoreCard *)p)->burst = 0;
    __construct_array(((ScoreCard *)p)->before[0], (void *)Node3D_Init, (void *)Node3D_Destroy, 0xF0, 2);
    __construct_array(((ScoreCard *)p)->after[0], (void *)Node3D_Init, (void *)Node3D_Destroy, 0xF0, 2);
    __construct_array(((ScoreCard *)p)->obj810, (void *)Node3D_Init, (void *)Node3D_Destroy, 0xF0, 2);
    __construct_array(((ScoreCard *)p)->objA10, (void *)Node3D_Init, (void *)Node3D_Destroy, 0xF0, 2);
    __construct_array(((ScoreCard *)p)->objC10, (void *)Node3D_Init, (void *)Node3D_Destroy, 0xF0, 2);
    ((ScoreCard *)p)->unkE30 = 1;
    ((ScoreCard *)p)->side = 1;
    ((ScoreCard *)p)->unkE34 = 0;
    ((ScoreCard *)p)->runs = 0;
    ((ScoreCard *)p)->wait = 0;
    ((ScoreCard *)p)->sounds[0] = 0;
    ((ScoreCard *)p)->sounds[1] = 0;
    ((ScoreCard *)p)->beforeDigit[0][0] = 0;
    ((ScoreCard *)p)->beforeDigit[0][1] = 0;
    ((ScoreCard *)p)->afterDigit[0][0] = 0;
    ((ScoreCard *)p)->afterDigit[0][1] = 0;
    ((ScoreCard *)p)->logo[0] = 0;
    for (j = 0; j < 4; j++) {
        *(s32 *)((u8 *)p + 0x9F0 + j * 4) = 0;
        *(s32 *)((u8 *)p + 0xBF0 + j * 4) = 0;
        *(s32 *)((u8 *)p + 0xDF0 + j * 4) = 0;
        *(s32 *)((u8 *)p + 0xE10 + j * 4) = 0;
    }
    ((ScoreCard *)p)->team[0] = 0;
    ((ScoreCard *)p)->teamData[0] = 0;
    ((ScoreCard *)p)->score[0] = 0;
    ((ScoreCard *)p)->digitSound[0] = 0;
    ((ScoreCard *)p)->beforeDigit[1][0] = 0;
    ((ScoreCard *)p)->beforeDigit[1][1] = 0;
    ((ScoreCard *)p)->afterDigit[1][0] = 0;
    ((ScoreCard *)p)->afterDigit[1][1] = 0;
    ((ScoreCard *)p)->logo[1] = 0;
    for (j = 0; j < 4; j++) {
        *(s32 *)((u8 *)p + 0xA00 + j * 4) = 0;
        *(s32 *)((u8 *)p + 0xC00 + j * 4) = 0;
        *(s32 *)((u8 *)p + 0xE00 + j * 4) = 0;
        *(s32 *)((u8 *)p + 0xE20 + j * 4) = 0;
    }
    ((ScoreCard *)p)->team[1] = 0;
    ((ScoreCard *)p)->teamData[1] = 0;
    ((ScoreCard *)p)->score[1] = 0;
    ((ScoreCard *)p)->digitSound[1] = 0;
    return p;
}
void ScoreCard_BuildLogos(void *card);
void ScoreCard_BuildEffects(void *card);
/* Starts the card that shows the score before and after the runs just scored. */
void ScoreCard_Start(u8 *self, s32 a, s32 b) {
    u32 v;

    ((ScoreCard *)self)->mode = a;
    ((ScoreCard *)self)->beforeDigit[0][0] = 0;
    ((ScoreCard *)self)->beforeDigit[0][1] = 0;
    ((ScoreCard *)self)->afterDigit[0][0] = 0;
    ((ScoreCard *)self)->afterDigit[0][1] = 0;
    ((ScoreCard *)self)->beforeDigit[1][0] = 0;
    ((ScoreCard *)self)->beforeDigit[1][1] = 0;
    ((ScoreCard *)self)->afterDigit[1][0] = 0;
    ((ScoreCard *)self)->afterDigit[1][1] = 0;
    Screen_AttachNode(((ScoreCard *)self)->obj40, (void *)GameRoot_GetCardLayer());
    Screen_AttachNode(((ScoreCard *)self)->obj140, (void *)((self + 0x40)));
    *(u8 **)&((ScoreCard *)self)->heap = self + 0x40;
    ((ScoreCard *)self)->team[0] = **(u8 **)((u8 *)lbl_1_bss_12068 + 8);
    ((ScoreCard *)self)->team[1] = **(u8 **)((u8 *)lbl_1_bss_12068 + 0xC);
    ((ScoreCard *)self)->teamData[0] = *(u8 **)((u8 *)lbl_1_bss_12068 + 8);
    ((ScoreCard *)self)->teamData[1] = *(u8 **)((u8 *)lbl_1_bss_12068 + 0xC);
    if (gMatch->bottom != 0) {
        ((ScoreCard *)self)->score[0] = (*(u8 **)((u8 *)lbl_1_bss_12068 + 8))[0x803];
        ((ScoreCard *)self)->score[1] = (*(u8 **)((u8 *)lbl_1_bss_12068 + 0xC))[0x803];
        ((ScoreCard *)self)->side = 1;
        if (gMatch->walkOff != 0) {
            ((ScoreCard *)self)->score[1] = ((ScoreCard *)self)->score[1] - b;
        }
    } else {
        ((ScoreCard *)self)->score[0] = (*(u8 **)((u8 *)lbl_1_bss_12068 + 8))[0x803];
        ((ScoreCard *)self)->score[1] = (*(u8 **)((u8 *)lbl_1_bss_12068 + 0xC))[0x803];
        ((ScoreCard *)self)->side = 0;
    }
    *(u16 *)(self + 0xE48) = *(u16 *)(self + 0xE48) > 0x63 ? 0x63 : *(u16 *)(self + 0xE48);
    *(u16 *)(self + 0xE4A) = *(u16 *)(self + 0xE4A) > 0x63 ? 0x63 : *(u16 *)(self + 0xE4A);
    if (((ScoreCard *)self)->mode == 0) {
        ((ScoreCard *)self)->runs = 0;
        ((ScoreCard *)self)->state = 1;
    } else {
        ((ScoreCard *)self)->runs = b;
        ((ScoreCard *)self)->state = 0;
    }
    ((ScoreCard *)self)->time = 0.0f;
    ((ScoreCard *)self)->texture = FileData_LoadTexture(FILE_env_bigscore, 0x40000020);
    ((ScoreCard *)self)->palette = FileData_LoadPalette(FILE_env_bigscore, 0x40040260);
    ((void (*)(u8 *))ScoreCard_BuildLogos)(self);
    ((void (*)(u8 *))ScoreCard_BuildEffects)(self);
    if (gMatch->phase == 6) {
        ScoreCard_SetOldScore(self, *(u16 *)(self + 0xE48), *(u16 *)(self + 0xE4A));
        ScoreCard_SetNewScore(self, *(u16 *)(self + 0xE48), *(u16 *)(self + 0xE4A));
    }
    ((ScoreCard *)self)->sounds[0] = 0;
    ((ScoreCard *)self)->sounds[1] = 0;
    ((ScoreCard *)self)->digitSound[0] = 0;
    ((ScoreCard *)self)->digitSound[1] = 0;
}
#pragma use_lmw_stmw on
#pragma opt_propagation off
#pragma cplusplus on
struct Quad8DAF4 { virtual ~Quad8DAF4(); };
struct Card8DAF4 {
    u8 pad0[0x408];
    s32 state;
    u8 pad40C[0x418 - 0x40C];
    Quad8DAF4 *flash;
    Quad8DAF4 *burst;
    u8 pad420[0x600 - 0x420];
    Quad8DAF4 *beforeDigit[2][2];
    u8 pad610[0x7F0 - 0x610];
    Quad8DAF4 *afterDigit[2][2];
    Quad8DAF4 *logo[2];
    u8 pad808[0x9F0 - 0x808];
    Quad8DAF4 *logoLight[2][4];
    u8 padA10[0xBF0 - 0xA10];
    Quad8DAF4 *sparkRay[2][4];
    u8 padC10[0xDF0 - 0xC10];
    Quad8DAF4 *ringBig[2][4];
    Quad8DAF4 *ringSmall[2][4];
};
#define DROP_8DAF4(quad) if (quad) { if (quad) { delete quad; quad = 0; } }
/* deletes everything the score card made */
extern "C" void ScoreCard_FreeParts(void *card) {
    Card8DAF4 *self = (Card8DAF4 *)card;
    s32 i;
    s32 j;
    for (i = 0; i < 2; i++) {
        DROP_8DAF4(((Quad8DAF4 *)((ScoreCard *)self)->logo[i]));
    }
    for (i = 0; i < 2; i++) {
        DROP_8DAF4(((Quad8DAF4 *)((ScoreCard *)self)->beforeDigit[i][0]));
        DROP_8DAF4(((Quad8DAF4 *)((ScoreCard *)self)->beforeDigit[i][1]));
        DROP_8DAF4(((Quad8DAF4 *)((ScoreCard *)self)->afterDigit[i][0]));
        DROP_8DAF4(((Quad8DAF4 *)((ScoreCard *)self)->afterDigit[i][1]));
        for (j = 0; j < 4; j++) {
            DROP_8DAF4(self->logoLight[i][j]);
            DROP_8DAF4(self->sparkRay[i][j]);
            DROP_8DAF4(self->ringBig[i][j]);
            DROP_8DAF4(self->ringSmall[i][j]);
        }
    }
    DROP_8DAF4(((Quad8DAF4 *)((ScoreCard *)self)->flash));
    DROP_8DAF4(((Quad8DAF4 *)((ScoreCard *)self)->burst));
    ((ScoreCard *)self)->state = 4;
}
#pragma cplusplus reset
#pragma opt_propagation reset
#pragma use_lmw_stmw reset

extern void Camera_Destroy(void *, s32);
/* Destroys the card of the score. */
void *ScoreCard_Destroy(u8 *self, s32 deleting) {
    if (self != 0) {
        gScoreCard[0] = 0;
        __destroy_arr(((ScoreCard *)self)->objC10, Node3D_Destroy, 0xF0, 2);
        __destroy_arr(((ScoreCard *)self)->objA10, Node3D_Destroy, 0xF0, 2);
        __destroy_arr(((ScoreCard *)self)->obj810, Node3D_Destroy, 0xF0, 2);
        __destroy_arr(((ScoreCard *)self)->after[0], Node3D_Destroy, 0xF0, 2);
        __destroy_arr(((ScoreCard *)self)->before[0], Node3D_Destroy, 0xF0, 2);
        Camera_Destroy(((ScoreCard *)self)->obj140, -1);
        Scene_Destroy(((ScoreCard *)self)->obj40, -1);
        UpdateTask_Destroy(self, 0);
        if (deleting > 0) {
            Memory_Delete(self);
        }
    }
    return self;
}

extern void ScoreCard_UpdateMotion(u8 *);
/* Loads the file of the card of the score and then moves the card. */
void ScoreCard_Update(ScoreCard *self) {
    s32 ok;
    switch (self->unkE30) {
    case 1:
        if (self->unkE34 != 0) {
            ok = 1;
        } else if (FileLoader_Request(Engine_GetFiles(), FILE_env_bigscore) != 0) {
            self->unkE34 = 1;
            ok = 1;
        } else {
            ok = 0;
        }
        if (ok != 0) {
            self->unkE30 = 2;
        }
        break;
    case 2:
        if (self->unkE34 != 0) {
            ok = FileLoader_IsLoaded(Engine_GetFiles(), FILE_env_bigscore);
        } else {
            ok = 0;
        }
        if (ok != 0) {
            self->unkE30 = 3;
        }
        break;
    case 3:
        ScoreCard_UpdateMotion((u8 *)self);
        break;
    }
}

#pragma fp_contract off
#pragma opt_common_subs off
#pragma dont_inline off
#pragma inline_depth(8)
#pragma ppc_iro_level 0
typedef struct { u8 bytes[0xF0]; } Part8DF28;
/* card with the score of both teams; group 0 and 1 are the two teams */
typedef struct {
    u8 pad0[0x400];
    void *heap;
    s32 mode;
    s32 state;
    f32 time;
    void *texture;
    void *palette;
    u8 *flash;
    u8 *burst;
    Part8DF28 before[2];
    u8 *beforeDigit[2][2];
    Part8DF28 after[2];
    u8 *afterDigit[2][2];
    void *logo[2];
    u8 pad808[8];
    Part8DF28 logoPlace[2];
    u8 *logoLight[2][4];
    Part8DF28 spark[2];
    u8 *sparkRay[2][4];
    Part8DF28 ring[2];
    u8 *ringBig[2][4];
    u8 *ringSmall[2][4];
    u8 padE30[8];
    s32 team[2];
    u8 *teamData[2];
    u16 score[2];
    u8 runs;
    s32 side;
    s32 wait;
    u8 sounds[2];
    u8 digitSound[2];
} Card8DF28;
/* progress from 0 to 1 of the card's time between start and end */
static inline f32 progress8DF28(Card8DF28 *self, f32 start, f32 end) {
    f32 length;
    f32 past;
    if (start > end) {
        start = end;
    }
    length = end - start;
    if (length < 0.0f) {
        length = 0.0f;
    }
    past = ((ScoreCard *)self)->time - start;
    if (past < 0.0f) {
        past = 0.0f;
    }
    if (past > length) {
        past = length;
    }
    return past / length;
}
/* the card: the logos, the old score, the flash and the new score come and go by the frame counter */
void ScoreCard_UpdateMotion(u8 *card) {
    Card8DF28 *self = (Card8DF28 *)card;
    f32 a;
    f32 b;
    f32 c;
    s32 i;
    u8 *q;
    switch (((ScoreCard *)self)->state) {
    case 0:
        ScoreCard_SetOldScore(self, ((ScoreCard *)self)->score[0], ((ScoreCard *)self)->score[1]);
        ScoreCard_SetNewScore(self, ((ScoreCard *)self)->score[0], ((ScoreCard *)self)->score[1]);
        ((ScoreCard *)self)->state = 1;
    case 1:
        ((ScoreCard *)self)->wait = 0;
        ((ScoreCard *)self)->state = 2;
    case 2:
        if (++((ScoreCard *)self)->wait > 5) {
            ((ScoreCard *)self)->state = 3;
        }
        break;
    case 3:
        ((ScoreCard *)self)->time += 1.0f;
        if (((ScoreCard *)self)->mode == 0) {
            a = progress8DF28(self, 0.0f, 15.0f);
            Node_SetAlphaTree(((void *)((ScoreCard *)self)->logo[0]), a);
            Node_SetAlphaTree(((void *)((ScoreCard *)self)->logo[1]), a);
            a = progress8DF28(self, 0.0f, 8.0f);
            if (0.0f != a && ((ScoreCard *)self)->sounds[0] == 0) {
                Sound_PlayEffect(Engine_GetSound(), 0x2051);
                ((ScoreCard *)self)->sounds[0] = 1;
            }
            Node_SetAlphaTree((Part8DF28 *)((ScoreCard *)self)->obj810, a);
            Node_SetAlphaTree(&self->logoPlace[1], a);
            b = progress8DF28(self, 8.0f, 15.0f);
            if (b > 0.0f) {
                Node_SetAlphaTree((Part8DF28 *)((ScoreCard *)self)->obj810, 1.0f - b);
                Node_SetAlphaTree(&self->logoPlace[1], 1.0f - b);
            }
            a = progress8DF28(self, 15.0f, 30.0f);
            Node3D_SetUniformScale((Part8DF28 *)((ScoreCard *)self)->before[0], 3.0f - 2.2f * a);
            Node_SetAlphaTree((Part8DF28 *)((ScoreCard *)self)->before[0], a);
            a = progress8DF28(self, 30.0f, 50.0f);
            if (a > 0.0f) {
                Node3D_SetUniformScale((Part8DF28 *)((ScoreCard *)self)->before[0], 0.8f + 0.2f * a);
            }
            a = progress8DF28(self, 20.0f, 35.0f);
            Node3D_SetUniformScale((Part8DF28 *)((ScoreCard *)self)->after[0], 3.0f - 2.2f * a);
            Node_SetAlphaTree((Part8DF28 *)((ScoreCard *)self)->after[0], a);
            b = progress8DF28(self, 35.0f, 40.0f);
            if (b > 0.0f) {
                if (((ScoreCard *)self)->digitSound[0] == 0) {
                    Sound_PlayEffect(Engine_GetSound(), 0x2052);
                    ((ScoreCard *)self)->digitSound[0] = 1;
                }
                Node3D_SetUniformScale((Part8DF28 *)((ScoreCard *)self)->after[0], 0.8f + 0.2f * b);
                Node_SetAlphaTree((Part8DF28 *)((ScoreCard *)self)->after[0], 1.0f - b);
            }
            a = progress8DF28(self, 40.0f, 50.0f);
            if (a > 0.0f) {
                Node3D_SetUniformScale((Part8DF28 *)((ScoreCard *)self)->after[0], 1.0f + 0.2f * a);
                Node_SetAlphaTree((Part8DF28 *)((ScoreCard *)self)->after[0], a);
            }
            b = progress8DF28(self, 50.0f, 60.0f);
            if (b > 0.0f) {
                Node3D_SetUniformScale((Part8DF28 *)((ScoreCard *)self)->after[0], 1.2f - 0.2f * b);
                Node_SetAlphaTree((Part8DF28 *)((ScoreCard *)self)->after[0], 1.0f - b);
            }
            b = progress8DF28(self, 10.0f, 60.0f);
            Node3D_SetUniformScale((Part8DF28 *)((ScoreCard *)self)->objC10, 3.0f * (1.0f - b));
            Node3D_SetUniformScale((Part8DF28 *)((ScoreCard *)self)->objA10, 3.0f * (1.0f - b));
            Node3D_SetRotationZ((Part8DF28 *)((ScoreCard *)self)->objA10, Angle_WrapOnce(3.1415927f * (-180.0f * b) / 180.0f));
            a = progress8DF28(self, 20.0f, 40.0f);
            Node_SetAlphaTree((Part8DF28 *)((ScoreCard *)self)->objC10, a);
            Node_SetAlphaTree((Part8DF28 *)((ScoreCard *)self)->objA10, a);
            b = progress8DF28(self, 40.0f, 60.0f);
            if (b > 0.0f) {
                Node_SetAlphaTree((Part8DF28 *)((ScoreCard *)self)->objC10, 1.0f - b);
                Node_SetAlphaTree((Part8DF28 *)((ScoreCard *)self)->objA10, 1.0f - b);
            }
            a = progress8DF28(self, 50.0f, 60.0f);
            Node_SetAlpha((u8 *)((ScoreCard *)self)->flash + 0x160, a);
            Node_SetAlpha((u8 *)((ScoreCard *)self)->flash + 0x160, a);
            a = progress8DF28(self, 60.0f, 70.0f);
            q = (u8 *)((ScoreCard *)self)->burst;
            *(f32 *)(q + 0x1C0) = 1.0f + 0.2f * a;
            Node3D_SetChanged(q + 0x160, 1);
            q = (u8 *)((ScoreCard *)self)->burst;
            *(f32 *)(q + 0x1C4) = 1.0f + 0.2f * a;
            Node3D_SetChanged(q + 0x160, 1);
            Node_SetAlpha((u8 *)((ScoreCard *)self)->burst + 0x160, a);
            Node_SetAlpha((u8 *)((ScoreCard *)self)->burst + 0x160, a);
            b = progress8DF28(self, 70.0f, 80.0f);
            if (b > 0.0f) {
                q = (u8 *)((ScoreCard *)self)->burst;
                *(f32 *)(q + 0x1C0) = 1.2f - 0.2f * b;
                Node3D_SetChanged(q + 0x160, 1);
                q = (u8 *)((ScoreCard *)self)->burst;
                *(f32 *)(q + 0x1C4) = 1.2f - 0.2f * b;
                Node3D_SetChanged(q + 0x160, 1);
                Node_SetAlpha((u8 *)((ScoreCard *)self)->burst + 0x160, 1.0f - b);
                Node_SetAlpha((u8 *)((ScoreCard *)self)->burst + 0x160, 1.0f - b);
            }
            a = progress8DF28(self, 65.0f, 80.0f);
            Node3D_SetUniformScale((Part8DF28 *)((ScoreCard *)self)->before[1], 3.0f - 2.2f * a);
            Node_SetAlphaTree((Part8DF28 *)((ScoreCard *)self)->before[1], a);
            a = progress8DF28(self, 80.0f, 100.0f);
            if (a > 0.0f) {
                Node3D_SetUniformScale((Part8DF28 *)((ScoreCard *)self)->before[1], 0.8f + 0.2f * a);
            }
            a = progress8DF28(self, 70.0f, 85.0f);
            Node3D_SetUniformScale((Part8DF28 *)((ScoreCard *)self)->after[1], 3.0f - 2.2f * a);
            Node_SetAlphaTree((Part8DF28 *)((ScoreCard *)self)->after[1], a);
            b = progress8DF28(self, 85.0f, 90.0f);
            if (b > 0.0f) {
                if (((ScoreCard *)self)->digitSound[1] == 0) {
                    Sound_PlayEffect(Engine_GetSound(), 0x2052);
                    ((ScoreCard *)self)->digitSound[1] = 1;
                }
                Node3D_SetUniformScale((Part8DF28 *)((ScoreCard *)self)->after[1], 0.8f + 0.2f * b);
                Node_SetAlphaTree((Part8DF28 *)((ScoreCard *)self)->after[1], 1.0f - b);
            }
            a = progress8DF28(self, 90.0f, 100.0f);
            if (a > 0.0f) {
                Node3D_SetUniformScale((Part8DF28 *)((ScoreCard *)self)->after[1], 1.0f + 0.2f * a);
                Node_SetAlphaTree((Part8DF28 *)((ScoreCard *)self)->after[1], a);
            }
            b = progress8DF28(self, 100.0f, 110.0f);
            if (b > 0.0f) {
                Node3D_SetUniformScale((Part8DF28 *)((ScoreCard *)self)->after[1], 1.2f - 0.2f * b);
                Node_SetAlphaTree((Part8DF28 *)((ScoreCard *)self)->after[1], 1.0f - b);
            }
            b = progress8DF28(self, 60.0f, 110.0f);
            Node3D_SetUniformScale(&self->ring[1], 3.0f * (1.0f - b));
            Node3D_SetUniformScale(&self->spark[1], 3.0f * (1.0f - b));
            Node3D_SetRotationZ(&self->spark[1], Angle_WrapOnce(3.1415927f * (-180.0f * b) / 180.0f));
            a = progress8DF28(self, 70.0f, 90.0f);
            Node_SetAlphaTree(&self->ring[1], a);
            Node_SetAlphaTree(&self->spark[1], a);
            b = progress8DF28(self, 90.0f, 110.0f);
            if (b > 0.0f) {
                Node_SetAlphaTree(&self->ring[1], 1.0f - b);
                Node_SetAlphaTree(&self->spark[1], 1.0f - b);
            }
        } else {
            a = progress8DF28(self, 0.0f, 15.0f);
            Node_SetAlphaTree(((void *)((ScoreCard *)self)->logo[0]), a);
            Node_SetAlphaTree(((void *)((ScoreCard *)self)->logo[1]), a);
            a = progress8DF28(self, 0.0f, 8.0f);
            if (0.0f != a && ((ScoreCard *)self)->sounds[0] == 0) {
                Sound_PlayEffect(Engine_GetSound(), 0x2056);
                ((ScoreCard *)self)->sounds[0] = 1;
            }
            Node_SetAlphaTree((Part8DF28 *)((ScoreCard *)self)->obj810, a);
            Node_SetAlphaTree(&self->logoPlace[1], a);
            b = progress8DF28(self, 8.0f, 15.0f);
            if (b > 0.0f) {
                Node_SetAlphaTree((Part8DF28 *)((ScoreCard *)self)->obj810, 1.0f - b);
                Node_SetAlphaTree(&self->logoPlace[1], 1.0f - b);
            }
            a = progress8DF28(self, 15.0f, 40.0f);
            Node_SetAlpha((u8 *)((ScoreCard *)self)->flash + 0x160, a);
            for (i = 0; i < 2; i++) {
                Node_SetAlphaTree((Part8DF28 *)((ScoreCard *)self)->before[i], a);
                Node_SetAlphaTree((Part8DF28 *)((ScoreCard *)self)->before[i], a);
                Node3D_SetUniformScale((Part8DF28 *)((ScoreCard *)self)->before[i], 1.0f);
            }
            a = progress8DF28(self, 40.0f, 50.0f);
            if (0.0f != a && ((ScoreCard *)self)->sounds[1] == 0) {
                Sound_PlayEffect(Engine_GetSound(), 0x2057);
                ((ScoreCard *)self)->sounds[1] = 1;
            }
            q = (u8 *)((ScoreCard *)self)->burst;
            *(f32 *)(q + 0x1C0) = 1.0f + 0.2f * a;
            Node3D_SetChanged(q + 0x160, 1);
            q = (u8 *)((ScoreCard *)self)->burst;
            *(f32 *)(q + 0x1C4) = 1.0f + 0.2f * a;
            Node3D_SetChanged(q + 0x160, 1);
            Node_SetAlpha((u8 *)((ScoreCard *)self)->burst + 0x160, a);
            for (i = 0; i < 2; i++) {
                Node3D_SetUniformScale((Part8DF28 *)((ScoreCard *)self)->after[i], 1.0f + 0.2f * a);
                Node_SetAlphaTree((Part8DF28 *)((ScoreCard *)self)->after[i], a);
            }
            c = progress8DF28(self, 50.0f, 60.0f);
            if (c > 0.0f) {
                q = (u8 *)((ScoreCard *)self)->burst;
                *(f32 *)(q + 0x1C0) = 1.2f - 0.2f * c;
                Node3D_SetChanged(q + 0x160, 1);
                q = (u8 *)((ScoreCard *)self)->burst;
                *(f32 *)(q + 0x1C4) = 1.2f - 0.2f * c;
                Node3D_SetChanged(q + 0x160, 1);
                Node_SetAlpha((u8 *)((ScoreCard *)self)->burst + 0x160, 1.0f - c);
                for (i = 0; i < 2; i++) {
                    Node3D_SetUniformScale((Part8DF28 *)((ScoreCard *)self)->after[i], 1.2f - 0.2f * c);
                    Node_SetAlphaTree((Part8DF28 *)((ScoreCard *)self)->after[i], 1.0f - c);
                }
                Node_SetAlphaTree((Part8DF28 *)((ScoreCard *)self)->before[((ScoreCard *)self)->side], 1.0f - c);
            }
            if (((ScoreCard *)self)->time >= 60.0f && ((ScoreCard *)self)->time <= 61.0f) {
                if (((ScoreCard *)self)->side == 0) {
                    ScoreCard_SetOldScore(self, ((ScoreCard *)self)->score[0] + ((ScoreCard *)self)->runs, ((ScoreCard *)self)->score[1]);
                    ScoreCard_SetNewScore(self, ((ScoreCard *)self)->score[0] + ((ScoreCard *)self)->runs, ((ScoreCard *)self)->score[1]);
                } else {
                    ScoreCard_SetOldScore(self, ((ScoreCard *)self)->score[0], ((ScoreCard *)self)->score[1] + ((ScoreCard *)self)->runs);
                    ScoreCard_SetNewScore(self, ((ScoreCard *)self)->score[0], ((ScoreCard *)self)->score[1] + ((ScoreCard *)self)->runs);
                }
            }
            a = progress8DF28(self, 60.0f, 75.0f);
            if (a > 0.0f) {
                Node3D_SetUniformScale((Part8DF28 *)((ScoreCard *)self)->before[((ScoreCard *)self)->side], 3.0f - 2.2f * a);
                Node_SetAlphaTree((Part8DF28 *)((ScoreCard *)self)->before[((ScoreCard *)self)->side], a);
            }
            a = progress8DF28(self, 75.0f, 95.0f);
            if (a > 0.0f) {
                Node3D_SetUniformScale((Part8DF28 *)((ScoreCard *)self)->before[((ScoreCard *)self)->side], 0.8f + 0.2f * a);
            }
            a = progress8DF28(self, 65.0f, 80.0f);
            if (a > 0.0f) {
                Node3D_SetUniformScale((Part8DF28 *)((ScoreCard *)self)->after[((ScoreCard *)self)->side], 3.0f - 2.2f * a);
                Node_SetAlphaTree((Part8DF28 *)((ScoreCard *)self)->after[((ScoreCard *)self)->side], a);
            }
            c = progress8DF28(self, 80.0f, 85.0f);
            if (c > 0.0f) {
                Node3D_SetUniformScale((Part8DF28 *)((ScoreCard *)self)->after[((ScoreCard *)self)->side], 0.8f + 0.2f * c);
                Node_SetAlphaTree((Part8DF28 *)((ScoreCard *)self)->after[((ScoreCard *)self)->side], 1.0f - c);
            }
            a = progress8DF28(self, 85.0f, 95.0f);
            if (a > 0.0f) {
                if (((ScoreCard *)self)->digitSound[((ScoreCard *)self)->side] == 0) {
                    Sound_PlayEffect(Engine_GetSound(), 0x2058);
                    ((ScoreCard *)self)->digitSound[((ScoreCard *)self)->side] = 1;
                }
                Node3D_SetUniformScale((Part8DF28 *)((ScoreCard *)self)->after[((ScoreCard *)self)->side], 1.0f + 0.2f * a);
                Node_SetAlphaTree((Part8DF28 *)((ScoreCard *)self)->after[((ScoreCard *)self)->side], a);
            }
            c = progress8DF28(self, 95.0f, 105.0f);
            if (c > 0.0f) {
                Node3D_SetUniformScale((Part8DF28 *)((ScoreCard *)self)->after[((ScoreCard *)self)->side], 1.2f - 0.2f * c);
                Node_SetAlphaTree((Part8DF28 *)((ScoreCard *)self)->after[((ScoreCard *)self)->side], 1.0f - c);
            }
            c = progress8DF28(self, 55.0f, 105.0f);
            Node3D_SetUniformScale(&self->ring[((ScoreCard *)self)->side], 3.0f * (1.0f - c));
            Node3D_SetUniformScale(&self->spark[((ScoreCard *)self)->side], 3.0f * (1.0f - c));
            Node3D_SetRotationZ(&self->spark[((ScoreCard *)self)->side], Angle_WrapOnce(3.1415927f * (-180.0f * c) / 180.0f));
            a = progress8DF28(self, 65.0f, 85.0f);
            Node_SetAlphaTree(&self->ring[((ScoreCard *)self)->side], a);
            Node_SetAlphaTree(&self->spark[((ScoreCard *)self)->side], a);
            c = progress8DF28(self, 85.0f, 105.0f);
            if (c > 0.0f) {
                Node_SetAlphaTree(&self->ring[((ScoreCard *)self)->side], 1.0f - c);
                Node_SetAlphaTree(&self->spark[((ScoreCard *)self)->side], 1.0f - c);
            }
        }
        if (((ScoreCard *)self)->time > 120.0f) {
            ((ScoreCard *)self)->state = 4;
        }
        break;
    }
}
#pragma inline_depth(0)
#pragma ppc_iro_level reset
#pragma opt_common_subs reset
#pragma fp_contract reset
#pragma dont_inline off
#pragma inline_depth(8)
#pragma ppc_iro_level 1
typedef struct { u8 bytes[0xF0]; } Part8F80C;
/* card with the score of both teams; group 0 and 1 are the two teams */
typedef struct {
    u8 pad0[0x400];
    void *heap;
    s32 mode;
    s32 state;
    f32 time;
    void *texture;
    void *palette;
    u8 *flash;
    u8 *burst;
    Part8F80C before[2];
    u8 *beforeDigit[2][2];
    Part8F80C after[2];
    u8 *afterDigit[2][2];
    void *logo[2];
    u8 pad808[8];
    Part8F80C logoPlace[2];
    u8 *logoLight[2][4];
    Part8F80C spark[2];
    u8 *sparkRay[2][4];
    Part8F80C ring[2];
    u8 *ringBig[2][4];
    u8 *ringSmall[2][4];
    u8 padE30[8];
    s32 team[2];
    u8 *teamData[2];
    u16 score[2];
    u8 runs;
    s32 side;
    s32 wait;
    u8 sounds[2];
    u8 digitSound[2];
} Card8F80C;
typedef struct Color8F80C { f32 r, g, b, a; } __attribute__((aligned(16))) Color8F80C;
static inline Color8F80C *color8F80C(Color8F80C *color, f32 red, f32 green, f32 blue, f32 alpha) {
    color->r = red;
    color->g = green;
    color->b = blue;
    color->a = alpha;
    return color;
}
static inline Color8F80C *copyColor8F80C(Color8F80C *to, Color8F80C *from) {
    *to = *from;
    return to;
}
/* sets one number of the quad's place and marks the place as changed */
static inline void setNode8F80C(u8 *quad, s32 offset, f32 value) {
    *(f32 *)(quad + offset) = value;
    Node3D_SetChanged(quad + 0x160, 1);
}
/* makes the quads of the card once: the flash, the sparks, the rings and the digits of the two groups */
void ScoreCard_BuildEffects(void *card) {
    extern void *TexQuad_New(void *, void *, void *, s32, Color8F80C *, Color8F80C *, Color8F80C *, Color8F80C *);
    extern void Node3D_SetX(void *, f32);
    extern void Node3D_SetY(void *, f32);
    extern void TexQuad_SetIgnoreParent(void *, s32);
    extern void TexQuad_SetSize(void *, f32, f32);
    extern void TexQuad_SetUV(void *, f32, f32, f32, f32);
    extern void TexQuad_SetTexelRect(void *, s32, s32, s32, s32);
    extern void *TexQuad_GetRenderState(void *);
    Card8F80C *self = card;
    Color8F80C cornerD, d, cornerC, c, cornerB, b, cornerA, a;
    s32 i;
    s32 j;
    void *texture;
    void *palette;
    f32 x;
    if ((u8 *)((ScoreCard *)self)->flash == 0) {
        *(u8 **)&((ScoreCard *)self)->flash = TexQuad_New(((void *)((ScoreCard *)self)->heap), ((void *)((ScoreCard *)self)->texture), ((void *)((ScoreCard *)self)->palette), 0x12,
                copyColor8F80C(&cornerD, color8F80C(&d, 1.0f, 1.0f, 1.0f, 1.0f)),
                copyColor8F80C(&cornerC, color8F80C(&c, 1.0f, 1.0f, 1.0f, 1.0f)),
                copyColor8F80C(&cornerB, color8F80C(&b, 1.0f, 1.0f, 1.0f, 1.0f)),
                copyColor8F80C(&cornerA, color8F80C(&a, 1.0f, 1.0f, 1.0f, 1.0f)));
        TexQuad_SetSize(((u8 *)((ScoreCard *)self)->flash), 126.0f, 64.0f);
        TexQuad_SetUV(((u8 *)((ScoreCard *)self)->flash), 0.0f, 0.8f, 0.1f, 1.0f);
        setNode8F80C(((u8 *)((ScoreCard *)self)->flash), 0x1A0, 0.0f);
        setNode8F80C(((u8 *)((ScoreCard *)self)->flash), 0x1A4, 51.0f);
    }
    Node_SetAlpha((u8 *)((ScoreCard *)self)->flash + 0x160, 0.0f);
    for (i = 0; i < 2; i++) {
        Screen_AttachNode(&self->spark[i], (void *)(void *)((ScoreCard *)self)->heap);
        x = i == 0 ? -166.0f : 166.0f;
        Node3D_SetX(&self->spark[i], x);
        Node3D_SetY(&self->spark[i], 51.0f);
        texture = FileData_LoadTexture(FILE_env_replay_catchy, 0x40000D60);
        palette = FileData_LoadPalette(FILE_env_replay_catchy, 0x40001FA0);
        for (j = 0; j < 4; j++) {
            if (self->sparkRay[i][j] == 0) {
                Color8F80C cornerD, d, cornerC, c, cornerB, b, cornerA, a;
                self->sparkRay[i][j] = TexQuad_New(&self->spark[i], texture, palette, 0x22,
                    copyColor8F80C(&cornerD, color8F80C(&d, 1.0f, 1.0f, 1.0f, 0.8f)),
                    copyColor8F80C(&cornerC, color8F80C(&c, 1.0f, 1.0f, 1.0f, 0.5f)),
                    copyColor8F80C(&cornerB, color8F80C(&b, 1.0f, 1.0f, 1.0f, 0.8f)),
                    copyColor8F80C(&cornerA, color8F80C(&a, 1.0f, 1.0f, 1.0f, 0.5f)));
                TexQuad_SetIgnoreParent(self->sparkRay[i][j], 0);
                TexQuad_SetSize(self->sparkRay[i][j], 10.0f, 128.0f);
                TexQuad_SetTexelRect(self->sparkRay[i][j], 0, 0, 10, 0x80);
                setNode8F80C(self->sparkRay[i][j], 0x1B8, Angle_WrapOnce(3.1415927f * (90.0f * j) / 180.0f));
                RenderState_SetBlendMode(TexQuad_GetRenderState(self->sparkRay[i][j]), 1);
            }
        }
        Node_SetAlphaTree(&self->spark[i], 0.0f);
    }
    for (i = 0; i < 2; i++) {
        Screen_AttachNode(&self->ring[i], (void *)(void *)((ScoreCard *)self)->heap);
        x = i == 0 ? -166.0f : 166.0f;
        Node3D_SetX(&self->ring[i], x);
        Node3D_SetY(&self->ring[i], 51.0f);
        texture = FileData_LoadTexture(FILE_env_replay_catchy, 0x4000A480);
        palette = FileData_LoadPalette(FILE_env_replay_catchy, 0x4000E6C0);
        for (j = 0; j < 4; j++) {
            if (self->ringBig[i][j] == 0) {
                Color8F80C cornerD, d, cornerC, c, cornerB, b, cornerA, a;
                self->ringBig[i][j] = TexQuad_New(&self->ring[i], texture, palette, 0x24,
                    copyColor8F80C(&cornerD, color8F80C(&d, 1.0f, 1.0f, 1.0f, 0.6f)),
                    copyColor8F80C(&cornerC, color8F80C(&c, 1.0f, 1.0f, 1.0f, 0.6f)),
                    copyColor8F80C(&cornerB, color8F80C(&b, 1.0f, 1.0f, 1.0f, 0.6f)),
                    copyColor8F80C(&cornerA, color8F80C(&a, 1.0f, 1.0f, 1.0f, 0.6f)));
                TexQuad_SetIgnoreParent(self->ringBig[i][j], 0);
                TexQuad_SetSize(self->ringBig[i][j], 128.0f, 128.0f);
                TexQuad_SetTexelRect(self->ringBig[i][j], 1, 1, 0x3F, 0x3F);
                setNode8F80C(self->ringBig[i][j], 0x1B8, Angle_WrapOnce(3.1415927f * (90.0f * j) / 180.0f));
                RenderState_SetBlendMode(TexQuad_GetRenderState(self->ringBig[i][j]), 1);
            }
        }
        texture = FileData_LoadTexture(FILE_env_replay_catchy, 0x40006220);
        palette = FileData_LoadPalette(FILE_env_replay_catchy, 0x4000A460);
        for (j = 0; j < 4; j++) {
            if (self->ringSmall[i][j] == 0) {
                Color8F80C cornerD, d, cornerC, c, cornerB, b, cornerA, a;
                self->ringSmall[i][j] = TexQuad_New(&self->ring[i], texture, palette, 0x24,
                    copyColor8F80C(&cornerD, color8F80C(&d, 1.0f, 1.0f, 1.0f, 0.8f)),
                    copyColor8F80C(&cornerC, color8F80C(&c, 1.0f, 1.0f, 1.0f, 0.8f)),
                    copyColor8F80C(&cornerB, color8F80C(&b, 1.0f, 1.0f, 1.0f, 0.8f)),
                    copyColor8F80C(&cornerA, color8F80C(&a, 1.0f, 1.0f, 1.0f, 0.8f)));
                TexQuad_SetIgnoreParent(self->ringSmall[i][j], 0);
                TexQuad_SetSize(self->ringSmall[i][j], 108.0f, 108.0f);
                TexQuad_SetTexelRect(self->ringSmall[i][j], 0, 0, 0x6B, 0x6B);
                setNode8F80C(self->ringSmall[i][j], 0x1B8, Angle_WrapOnce(3.1415927f * (90.0f * j) / 180.0f));
                RenderState_SetBlendMode(TexQuad_GetRenderState(self->ringSmall[i][j]), 1);
            }
        }
        Node_SetAlphaTree(&self->ring[i], 0.0f);
    }
    for (i = 0; i < 2; i++) {
        Screen_AttachNode((Part8F80C *)((ScoreCard *)self)->before[i], (void *)(void *)((ScoreCard *)self)->heap);
        x = i == 0 ? -166.0f : 166.0f;
        Node3D_SetX((Part8F80C *)((ScoreCard *)self)->before[i], x);
        Node3D_SetY((Part8F80C *)((ScoreCard *)self)->before[i], 51.0f);
        if (((ScoreCard *)self)->beforeDigit[i][0] == 0) {
            Color8F80C d, c, b, a;
            *(u8 **)&((ScoreCard *)self)->beforeDigit[i][0] = TexQuad_New((Part8F80C *)((ScoreCard *)self)->before[i], ((void *)((ScoreCard *)self)->texture), ((void *)((ScoreCard *)self)->palette), 0x12,
                copyColor8F80C(&cornerD, color8F80C(&d, 1.0f, 1.0f, 1.0f, 1.0f)),
                copyColor8F80C(&cornerC, color8F80C(&c, 1.0f, 1.0f, 1.0f, 1.0f)),
                copyColor8F80C(&cornerB, color8F80C(&b, 1.0f, 1.0f, 1.0f, 1.0f)),
                copyColor8F80C(&cornerA, color8F80C(&a, 1.0f, 1.0f, 1.0f, 1.0f)));
            TexQuad_SetIgnoreParent(((u8 *)((ScoreCard *)self)->beforeDigit[i][0]), 0);
        }
        if (((ScoreCard *)self)->beforeDigit[i][1] == 0) {
            Color8F80C d, c, b, a;
            *(u8 **)&((ScoreCard *)self)->beforeDigit[i][1] = TexQuad_New((Part8F80C *)((ScoreCard *)self)->before[i], ((void *)((ScoreCard *)self)->texture), ((void *)((ScoreCard *)self)->palette), 0x12,
                copyColor8F80C(&cornerD, color8F80C(&d, 1.0f, 1.0f, 1.0f, 1.0f)),
                copyColor8F80C(&cornerC, color8F80C(&c, 1.0f, 1.0f, 1.0f, 1.0f)),
                copyColor8F80C(&cornerB, color8F80C(&b, 1.0f, 1.0f, 1.0f, 1.0f)),
                copyColor8F80C(&cornerA, color8F80C(&a, 1.0f, 1.0f, 1.0f, 1.0f)));
            TexQuad_SetIgnoreParent(((u8 *)((ScoreCard *)self)->beforeDigit[i][1]), 0);
        }
        Node_SetAlphaTree((Part8F80C *)((ScoreCard *)self)->before[i], 0.0f);
    }
    if ((u8 *)((ScoreCard *)self)->burst == 0) {
        Color8F80C d, c, b, a;
        *(u8 **)&((ScoreCard *)self)->burst = TexQuad_New(((void *)((ScoreCard *)self)->heap), ((void *)((ScoreCard *)self)->texture), ((void *)((ScoreCard *)self)->palette), 0x12,
                copyColor8F80C(&cornerD, color8F80C(&d, 1.0f, 1.0f, 1.0f, 1.0f)),
                copyColor8F80C(&cornerC, color8F80C(&c, 1.0f, 1.0f, 1.0f, 1.0f)),
                copyColor8F80C(&cornerB, color8F80C(&b, 1.0f, 1.0f, 1.0f, 1.0f)),
                copyColor8F80C(&cornerA, color8F80C(&a, 1.0f, 1.0f, 1.0f, 1.0f)));
        RenderState_SetBlendMode(TexQuad_GetRenderState(((u8 *)((ScoreCard *)self)->burst)), 1);
        TexQuad_SetSize(((u8 *)((ScoreCard *)self)->burst), 126.0f, 64.0f);
        TexQuad_SetUV(((u8 *)((ScoreCard *)self)->burst), 0.0f, 0.8f, 0.1f, 1.0f);
        setNode8F80C(((u8 *)((ScoreCard *)self)->burst), 0x1A0, 0.0f);
        setNode8F80C(((u8 *)((ScoreCard *)self)->burst), 0x1A4, 51.0f);
        Node_SetAlpha((u8 *)((ScoreCard *)self)->burst + 0x160, 0.0f);
    }
    for (i = 0; i < 2; i++) {
        if (((ScoreCard *)self)->afterDigit[i][0] == 0) {
            Color8F80C d, c, b, a;
            *(u8 **)&((ScoreCard *)self)->afterDigit[i][0] = TexQuad_New((Part8F80C *)((ScoreCard *)self)->after[i], ((void *)((ScoreCard *)self)->texture), ((void *)((ScoreCard *)self)->palette), 0x12,
                copyColor8F80C(&cornerD, color8F80C(&d, 1.0f, 1.0f, 1.0f, 1.0f)),
                copyColor8F80C(&cornerC, color8F80C(&c, 1.0f, 1.0f, 1.0f, 1.0f)),
                copyColor8F80C(&cornerB, color8F80C(&b, 1.0f, 1.0f, 1.0f, 1.0f)),
                copyColor8F80C(&cornerA, color8F80C(&a, 1.0f, 1.0f, 1.0f, 1.0f)));
            TexQuad_SetIgnoreParent(((u8 *)((ScoreCard *)self)->afterDigit[i][0]), 0);
            RenderState_SetBlendMode(TexQuad_GetRenderState(((u8 *)((ScoreCard *)self)->afterDigit[i][0])), 1);
        }
        if (((ScoreCard *)self)->afterDigit[i][1] == 0) {
            Color8F80C d, c, b, a;
            *(u8 **)&((ScoreCard *)self)->afterDigit[i][1] = TexQuad_New((Part8F80C *)((ScoreCard *)self)->after[i], ((void *)((ScoreCard *)self)->texture), ((void *)((ScoreCard *)self)->palette), 0x12,
                copyColor8F80C(&cornerD, color8F80C(&d, 1.0f, 1.0f, 1.0f, 1.0f)),
                copyColor8F80C(&cornerC, color8F80C(&c, 1.0f, 1.0f, 1.0f, 1.0f)),
                copyColor8F80C(&cornerB, color8F80C(&b, 1.0f, 1.0f, 1.0f, 1.0f)),
                copyColor8F80C(&cornerA, color8F80C(&a, 1.0f, 1.0f, 1.0f, 1.0f)));
            TexQuad_SetIgnoreParent(((u8 *)((ScoreCard *)self)->afterDigit[i][1]), 0);
            RenderState_SetBlendMode(TexQuad_GetRenderState(((u8 *)((ScoreCard *)self)->afterDigit[i][1])), 1);
        }
        Node_SetAlphaTree((Part8F80C *)((ScoreCard *)self)->after[i], 0.0f);
    }
}
#pragma inline_depth(0)
#pragma ppc_iro_level reset
typedef struct { u8 bytes[0xF0]; } Part907F0;
/* card with the score of both teams; group 0 and 1 are the two teams */
typedef struct {
    u8 pad0[0x400];
    void *heap;
    s32 mode;
    s32 state;
    f32 time;
    void *texture;
    void *palette;
    u8 *flash;
    u8 *burst;
    Part907F0 before[2];
    u8 *beforeDigit[2][2];
    Part907F0 after[2];
    u8 *afterDigit[2][2];
    void *logo[2];
    u8 pad808[8];
    Part907F0 logoPlace[2];
    u8 *logoLight[2][4];
    Part907F0 spark[2];
    u8 *sparkRay[2][4];
    Part907F0 ring[2];
    u8 *ringBig[2][4];
    u8 *ringSmall[2][4];
    u8 padE30[8];
    s32 team[2];
    u8 *teamData[2];
    u16 score[2];
    u8 runs;
    s32 side;
    s32 wait;
    u8 sounds[2];
    u8 digitSound[2];
} Card907F0;
/* puts the digits of both scores, before the change */
typedef struct { u8 bytes[0xF0]; } Part907F0_r907F0;
/* card with the score of both teams; group 0 and 1 are the two teams */
typedef struct {
    u8 pad0[0x400];
    void *heap;
    s32 mode;
    s32 state;
    f32 time;
    void *texture;
    void *palette;
    u8 *flash;
    u8 *burst;
    Part907F0_r907F0 before[2];
    u8 *beforeDigit[2][2];
    Part907F0_r907F0 after[2];
    u8 *afterDigit[2][2];
    void *logo[2];
    u8 pad808[8];
    Part907F0_r907F0 logoPlace[2];
    u8 *logoLight[2][4];
    Part907F0_r907F0 spark[2];
    u8 *sparkRay[2][4];
    Part907F0_r907F0 ring[2];
    u8 *ringBig[2][4];
    u8 *ringSmall[2][4];
    u8 padE30[8];
    s32 team[2];
    u8 *teamData[2];
    u16 score[2];
    u8 runs;
    s32 side;
    s32 wait;
    u8 sounds[2];
    u8 digitSound[2];
} Card907F0_r907F0;
/* puts the digits of both scores, before the change */
void ScoreCard_SetOldScore(void *card, u16 first, u16 second) {
    extern void Node3D_SetX(void *, f32);
    extern void Node3D_SetY(void *, f32);
    extern void TexQuad_SetSize(void *, f32, f32);
    extern void TexQuad_SetUV(void *, f32, f32, f32, f32);
    s32 i;
    Card907F0_r907F0 *self = card;
    f32 across[2] __attribute__((aligned(8))) = { 0.0f, 0.0f };
    f32 down[2] __attribute__((aligned(8))) = { 0.0f, 0.792f };
    u16 score[2];
    if (first > 99) {
        first = 99;
    }
    score[0] = first;
    if (second > 99) {
        second = 99;
    }
    score[1] = second;
    for (i = 0; i < 2; i++) {
        u8 *digit;
        s32 ones;
        s32 tens;
        ones = score[i] % 10;
        tens = score[i] / 10;
        if (score[i] < 10) {
            across[0] = 0.096f * ones;
            across[1] = 0.096f + across[0];
            TexQuad_SetSize(((u8 *)((ScoreCard *)self)->beforeDigit[i][0]), 164.0f, 217.0f);
            TexQuad_SetUV(((u8 *)((ScoreCard *)self)->beforeDigit[i][0]), across[0], down[0], across[1], down[1]);
            Node3D_SetChanged((u8 *)((ScoreCard *)self)->beforeDigit[i][0] + 0x160, 1);
            TexQuad_Show(((u8 *)((ScoreCard *)self)->beforeDigit[i][0]), 1);
            TexQuad_SetSize(((u8 *)((ScoreCard *)self)->beforeDigit[i][1]), 168.0f, 205.0f);
            TexQuad_SetUV(((u8 *)((ScoreCard *)self)->beforeDigit[i][1]), 0.0f, 0.0f, 1.0f, 1.0f);
            TexQuad_Show(((u8 *)((ScoreCard *)self)->beforeDigit[i][1]), 0);
        } else {
            {
                across[0] = 0.096f * ones;
                across[1] = 0.096f + across[0];
                TexQuad_SetSize(((u8 *)((ScoreCard *)self)->beforeDigit[i][0]), 121.0f, 217.0f);
                TexQuad_SetUV(((u8 *)((ScoreCard *)self)->beforeDigit[i][0]), across[0], down[0], across[1], down[1]);
                digit = (u8 *)((ScoreCard *)self)->beforeDigit[i][0];
                *(f32 *)(digit + 0x1A0) = i == 0 ? 48.0f : 72.0f;
                Node3D_SetChanged(digit + 0x160, 1);
                TexQuad_Show(((u8 *)((ScoreCard *)self)->beforeDigit[i][0]), 1);
            }
            {
                across[0] = 0.096f * tens;
                across[1] = 0.096f + across[0];
                TexQuad_SetSize(((u8 *)((ScoreCard *)self)->beforeDigit[i][1]), 121.0f, 217.0f);
                TexQuad_SetUV(((u8 *)((ScoreCard *)self)->beforeDigit[i][1]), across[0], down[0], across[1], down[1]);
                digit = (u8 *)((ScoreCard *)self)->beforeDigit[i][1];
                *(f32 *)(digit + 0x1A0) = i == 0 ? -72.0f : -48.0f;
                Node3D_SetChanged(digit + 0x160, 1);
                TexQuad_Show(((u8 *)((ScoreCard *)self)->beforeDigit[i][1]), 1);
            }
        }
    }
}
typedef struct { u8 bytes[0xF0]; } Part90ACC;
/* card with the score of both teams; group 0 and 1 are the two teams */
typedef struct {
    u8 pad0[0x400];
    void *heap;
    s32 mode;
    s32 state;
    f32 time;
    void *texture;
    void *palette;
    u8 *flash;
    u8 *burst;
    Part90ACC before[2];
    u8 *beforeDigit[2][2];
    Part90ACC after[2];
    u8 *afterDigit[2][2];
    void *logo[2];
    u8 pad808[8];
    Part90ACC logoPlace[2];
    u8 *logoLight[2][4];
    Part90ACC spark[2];
    u8 *sparkRay[2][4];
    Part90ACC ring[2];
    u8 *ringBig[2][4];
    u8 *ringSmall[2][4];
    u8 padE30[8];
    s32 team[2];
    u8 *teamData[2];
    u16 score[2];
    u8 runs;
    s32 side;
    s32 wait;
    u8 sounds[2];
    u8 digitSound[2];
} Card90ACC;
/* puts the digits of both scores, after the change, and the places of the two groups */
typedef struct { u8 bytes[0xF0]; } Part90ACC_r90ACC;
/* card with the score of both teams; group 0 and 1 are the two teams */
typedef struct {
    u8 pad0[0x400];
    void *heap;
    s32 mode;
    s32 state;
    f32 time;
    void *texture;
    void *palette;
    u8 *flash;
    u8 *burst;
    Part90ACC_r90ACC before[2];
    u8 *beforeDigit[2][2];
    Part90ACC_r90ACC after[2];
    u8 *afterDigit[2][2];
    void *logo[2];
    u8 pad808[8];
    Part90ACC_r90ACC logoPlace[2];
    u8 *logoLight[2][4];
    Part90ACC_r90ACC spark[2];
    u8 *sparkRay[2][4];
    Part90ACC_r90ACC ring[2];
    u8 *ringBig[2][4];
    u8 *ringSmall[2][4];
    u8 padE30[8];
    s32 team[2];
    u8 *teamData[2];
    u16 score[2];
    u8 runs;
    s32 side;
    s32 wait;
    u8 sounds[2];
    u8 digitSound[2];
} Card90ACC_r90ACC;
/* puts the digits of both scores, after the change, and the places of the two groups */
void ScoreCard_SetNewScore(void *card, u16 first, u16 second) {
    extern void Node3D_SetX(void *, f32);
    extern void Node3D_SetY(void *, f32);
    extern void TexQuad_SetSize(void *, f32, f32);
    extern void TexQuad_SetUV(void *, f32, f32, f32, f32);
    s32 i;
    Card90ACC_r90ACC *self = card;
    f32 across[2] __attribute__((aligned(8))) = { 0.0f, 0.0f };
    f32 down[2] __attribute__((aligned(8))) = { 0.0f, 0.792f };
    u16 score[2];
    if (first > 99) {
        first = 99;
    }
    score[0] = first;
    if (second > 99) {
        second = 99;
    }
    score[1] = second;
    for (i = 0; i < 2; i++) {
        u8 *digit;
        s32 ones;
        s32 tens;
        f32 x;
        Screen_AttachNode((Part90ACC_r90ACC *)((ScoreCard *)self)->after[i], (void *)(void *)((ScoreCard *)self)->heap);
        x = i == 0 ? -166.0f : 166.0f;
        Node3D_SetX((Part90ACC_r90ACC *)((ScoreCard *)self)->after[i], x);
        Node3D_SetY((Part90ACC_r90ACC *)((ScoreCard *)self)->after[i], 51.0f);
        ones = score[i] % 10;
        tens = score[i] / 10;
        if (score[i] < 10) {
            across[0] = 0.096f * ones;
            across[1] = 0.096f + across[0];
            TexQuad_SetSize(((u8 *)((ScoreCard *)self)->afterDigit[i][0]), 164.0f, 217.0f);
            TexQuad_SetUV(((u8 *)((ScoreCard *)self)->afterDigit[i][0]), across[0], down[0], across[1], down[1]);
            Node3D_SetChanged((u8 *)((ScoreCard *)self)->afterDigit[i][0] + 0x160, 1);
            TexQuad_Show(((u8 *)((ScoreCard *)self)->afterDigit[i][0]), 1);
            TexQuad_SetSize(((u8 *)((ScoreCard *)self)->afterDigit[i][1]), 168.0f, 205.0f);
            TexQuad_SetUV(((u8 *)((ScoreCard *)self)->afterDigit[i][1]), 0.0f, 0.0f, 1.0f, 1.0f);
            TexQuad_Show(((u8 *)((ScoreCard *)self)->afterDigit[i][1]), 0);
        } else {
            {
                across[0] = 0.096f * ones;
                across[1] = 0.096f + across[0];
                TexQuad_SetSize(((u8 *)((ScoreCard *)self)->afterDigit[i][0]), 121.0f, 217.0f);
                TexQuad_SetUV(((u8 *)((ScoreCard *)self)->afterDigit[i][0]), across[0], down[0], across[1], down[1]);
                digit = (u8 *)((ScoreCard *)self)->afterDigit[i][0];
                *(f32 *)(digit + 0x1A0) = i == 0 ? 48.0f : 72.0f;
                Node3D_SetChanged(digit + 0x160, 1);
                TexQuad_Show(((u8 *)((ScoreCard *)self)->afterDigit[i][0]), 1);
            }
            {
                across[0] = 0.096f * tens;
                across[1] = 0.096f + across[0];
                TexQuad_SetSize(((u8 *)((ScoreCard *)self)->afterDigit[i][1]), 121.0f, 217.0f);
                TexQuad_SetUV(((u8 *)((ScoreCard *)self)->afterDigit[i][1]), across[0], down[0], across[1], down[1]);
                digit = (u8 *)((ScoreCard *)self)->afterDigit[i][1];
                *(f32 *)(digit + 0x1A0) = i == 0 ? -72.0f : -48.0f;
                Node3D_SetChanged(digit + 0x160, 1);
                TexQuad_Show(((u8 *)((ScoreCard *)self)->afterDigit[i][1]), 1);
            }
        }
    }
}
#pragma dont_inline off
#pragma inline_depth(8)
#pragma ppc_iro_level 1
typedef struct { u8 bytes[0xF0]; } Part90DF0;
/* card with the score of both teams; group 0 and 1 are the two teams */
typedef struct {
    u8 pad0[0x400];
    void *heap;
    s32 mode;
    s32 state;
    f32 time;
    void *texture;
    void *palette;
    u8 *flash;
    u8 *burst;
    Part90DF0 before[2];
    u8 *beforeDigit[2][2];
    Part90DF0 after[2];
    u8 *afterDigit[2][2];
    void *logo[2];
    u8 pad808[8];
    Part90DF0 logoPlace[2];
    u8 *logoLight[2][4];
    Part90DF0 spark[2];
    u8 *sparkRay[2][4];
    Part90DF0 ring[2];
    u8 *ringBig[2][4];
    u8 *ringSmall[2][4];
    u8 padE30[8];
    s32 team[2];
    u8 *teamData[2];
    u16 score[2];
    u8 runs;
    s32 side;
    s32 wait;
    u8 sounds[2];
    u8 digitSound[2];
} Card90DF0;
/* makes the two team logos, with the four lights behind each one */
void ScoreCard_BuildLogos(void *card) {
    extern void *TexQuad_New(void *, void *, void *, s32, Color8F80C *, Color8F80C *, Color8F80C *, Color8F80C *);
    extern void Node3D_SetX(void *, f32);
    extern void Node3D_SetY(void *, f32);
    extern void TexQuad_SetIgnoreParent(void *, s32);
    extern void TexQuad_SetSize(void *, f32, f32);
    extern void TexQuad_SetUV(void *, f32, f32, f32, f32);
    extern void TexQuad_SetTexelRect(void *, s32, s32, s32, s32);
    extern void *TexQuad_GetRenderState(void *);
    extern void *TeamWordmark_CreateIn(void *, s32, s32);
    extern void TeamWordmark_SetTeam(void *, s32);
    Card90DF0 *self = card;
    s32 i;
    s32 j;
    void *texture;
    void *palette;
    f32 x;
    texture = FileData_LoadTexture(FILE_env_replay_catchy, 0x4000A480);
    palette = FileData_LoadPalette(FILE_env_replay_catchy, 0x4000E6C0);
    for (i = 0; i < 2; i++) {
        if (((ScoreCard *)self)->logo[i] == 0) {
            ((ScoreCard *)self)->logo[i] = TeamWordmark_CreateIn(((void *)((ScoreCard *)self)->heap), 0, 0);
        }
        Node_SetAlphaTree(((ScoreCard *)self)->logo[i], 0.0f);
        if (Match_IsSeasonMode() != 0 || Match_IsLeagueMode() != 0 || Match_IsLifeMode() != 0) {
            TeamWordmark_ShowMatchTeam(((ScoreCard *)self)->logo[i], ((ScoreCard *)self)->teamData[i]);
        } else if (((s32 (*)(s32))Team_IsArrange)(((ScoreCard *)self)->team[i]) != 0) {
            TeamWordmark_RefreshArrangeTeam(((ScoreCard *)self)->logo[i], (void *)Arrange_BuildMatchTeam(((ScoreCard *)self)->teamData[i]));
        } else {
            TeamWordmark_SetTeam(((ScoreCard *)self)->logo[i], ((ScoreCard *)self)->team[i]);
        }
        Screen_AttachNode(&self->logoPlace[i], (void *)(void *)((ScoreCard *)self)->heap);
        x = i == 0 ? -166.0f : 166.0f;
        Node3D_SetX(&self->logoPlace[i], x);
        Node3D_SetY(&self->logoPlace[i], -130.0f);
        for (j = 0; j < 4; j++) {
            if (self->logoLight[i][j] == 0) {
                Color8F80C cornerD, d, cornerC, c, cornerB, b, cornerA, a;
                self->logoLight[i][j] = TexQuad_New(&self->logoPlace[i], texture, palette, 0x24,
                    copyColor8F80C(&cornerD, color8F80C(&d, 1.0f, 1.0f, 1.0f, 0.6f)),
                    copyColor8F80C(&cornerC, color8F80C(&c, 1.0f, 1.0f, 1.0f, 0.6f)),
                    copyColor8F80C(&cornerB, color8F80C(&b, 1.0f, 1.0f, 1.0f, 0.6f)),
                    copyColor8F80C(&cornerA, color8F80C(&a, 1.0f, 1.0f, 1.0f, 0.6f)));
                TexQuad_SetIgnoreParent(self->logoLight[i][j], 0);
                TexQuad_SetSize(self->logoLight[i][j], 128.0f, 128.0f);
                TexQuad_SetTexelRect(self->logoLight[i][j], 1, 1, 0x3F, 0x3F);
                setNode8F80C(self->logoLight[i][j], 0x1B8, Angle_WrapOnce(3.1415927f * (90.0f * j) / 180.0f));
                RenderState_SetBlendMode(TexQuad_GetRenderState(self->logoLight[i][j]), 1);
            }
        }
        Node_SetAlphaTree(&self->logoPlace[i], 0.0f);
    }
    Pane_SetPosXY(((void *)((ScoreCard *)self)->logo[0]), -3.0f, 273.0f);
    Pane_SetPosXY(((void *)((ScoreCard *)self)->logo[1]), 262.0f, 273.0f);
}
#pragma inline_depth(0)
#pragma ppc_iro_level reset

/* Frees the card of the score and its file. */
void ScoreCard_Release(ScoreCard *self) {
    ScoreCard_FreeParts((u8 *)self);
    if (self->unkE34 != 0) {
        FileLoader_Release(Engine_GetFiles(), FILE_env_bigscore);
        self->unkE34 = 0;
    }
}

/* Tells whether the card of the score has its file and can start. */
s32 ScoreCard_IsLoaded(ScoreCard *self) {
    return self->unkE30 == 3;
}

void *lbl_1_data_9580[8] = {
    0, 0, (void *)ScoreCard_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)ScoreCard_Update,
    (void *)ScoreCard_Release, 0
};
