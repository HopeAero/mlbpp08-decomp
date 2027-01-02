/* FieldingPracticePanel and Hud. Code from 0x93130 to 0x94198 of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/match/match_state.h"
#include "game/types.h"
#include "game/match/hud/types.h"
#include "engine/file/surf_builder.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/match/at_bat/at_bat_input.h"
#include "game/match/hud/lineup_intro_colors.h"
#include "engine/file/file_data.h"
#include "game/model/model_files.h"
#include "game/roster/player_card.h"
#include "engine/scene/node3d.h"
#include "engine/model/model_node.h"
#include "game/screen.h"
#include "game/ui/stretch_frame.h"
#include "game/match/at_bat/at_bat_state.h"
#include "game/match/game_state.h"
extern void Node3D_SetUniformScale(void *, f32);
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
extern u8 *gGameState;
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
extern s32 Input_GetControllerType(s32);
extern MatchState *gMatch;
extern void __destroy_arr(void *, void *, s32, s32);
extern void ModelNode_SetModel(void *, void *);
extern void *lbl_1_data_9B0C[];
void PitchChart_AttachTo(void *, void *);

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

void *FieldingPracticePanel_Create(void *, int, int);

/* Creates the panel of fielding practice. */
void *FieldingPracticePanel_New(void *arg0, int arg1, int arg2) {
    void *p = Memory_New(0x1240);
    if (p != 0) {
        p = FieldingPracticePanel_Create(p, arg1, arg2);
    }
    if (p == 0) return 0;
    PitchChart_AttachTo(p, arg0);
    return p;
}

typedef struct FieldingPracticePanel {
    /* 0000 */ u8 pad0[0x38];
    /* 0038 */ s32 unk38;
    /* 003C */ s32 unk3C;
    /* 0040 */ s32 unk40;
    /* 0044 */ u8 pad44[0xC];
    /* 0050 */ u8 picture1[0x100];
    /* 0150 */ u8 picture2[0x100];
    /* 0250 */ u8 picture3[0x100];
    /* 0350 */ s32 unk350;
    /* 0354 */ u8 pad354[0xC];
    /* 0360 */ u8 picture4[0x100];
    /* 0460 */ u8 obj460[0x200];
    /* 0660 */ u8 modelNode[0x110];
    /* 0770 */ s32 unk770;
    /* 0774 */ u8 pad774[0xC];
    /* 0780 */ u8 picture5[0x100];
    /* 0880 */ u8 obj880[0x600];
    /* 0E80 */ u8 objE80[0x300];
    /* 1180 */ void *unk1180;
} FieldingPracticePanel;
extern void *ModelNode_Init(void *);
extern void Hud_BuildFieldingPracticePanel(void *);
/* Prepares the empty panel of fielding practice. */
void *FieldingPracticePanel_Create(void *arg0, int arg1, int arg2) {
    u8 *p = (u8 *)arg0;
    s32 i;
    UpdateTask_Create(arg0);
    *(void **)p = ((u8 *)lbl_1_data_9B0C);
    ((FieldingPracticePanel *)p)->unk38 = arg1;
    ((FieldingPracticePanel *)p)->unk3C = arg2;
    ((FieldingPracticePanel *)p)->unk40 = 0;
    Picture_Create(((FieldingPracticePanel *)p)->picture1);
    Picture_Create(((FieldingPracticePanel *)p)->picture2);
    Picture_Create(((FieldingPracticePanel *)p)->picture3);
    ((FieldingPracticePanel *)p)->unk350 = 0;
    Picture_Create(((FieldingPracticePanel *)p)->picture4);
    __construct_array(((FieldingPracticePanel *)p)->obj460, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 2);
    ModelNode_Init(((FieldingPracticePanel *)p)->modelNode);
    ((FieldingPracticePanel *)p)->unk770 = 0;
    Picture_Create(((FieldingPracticePanel *)p)->picture5);
    __construct_array(((FieldingPracticePanel *)p)->obj880, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 6);
    __construct_array(((FieldingPracticePanel *)p)->objE80, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 3);
    for (i = 0; i < 33; i++) {
        ((s32 *)((u8 *)&((FieldingPracticePanel *)p)->unk1180))[i] = 0;
    }
    Hud_BuildFieldingPracticePanel(arg0);
    return arg0;
}

#pragma cplusplus on
/* Frees the panel of fielding practice. */
extern "C" void *FieldingPracticePanel_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        u8 *p = (u8 *)arg0;
        VCallObj89274 *a = *(VCallObj89274 **)((u8 *)&((FieldingPracticePanel *)p)->unk40);
        *(void **)arg0 = ((u8 *)lbl_1_data_9B0C);
        if (a != 0) {
            if (a != 0) a->vf08(1);
            *(void **)((u8 *)&((FieldingPracticePanel *)p)->unk40) = 0;
        }
        VCallObj89274 *b = *(VCallObj89274 **)((u8 *)&((FieldingPracticePanel *)p)->unk350);
        if (b != 0) {
            if (b != 0) b->vf08(1);
            *(void **)((u8 *)&((FieldingPracticePanel *)p)->unk350) = 0;
        }
        VCallObj89274 *c = *(VCallObj89274 **)((u8 *)&((FieldingPracticePanel *)p)->unk770);
        if (c != 0) {
            if (c != 0) c->vf08(1);
            *(void **)((u8 *)&((FieldingPracticePanel *)p)->unk770) = 0;
        }
        VCallObj89274 *d = ((VCallObj89274 *)((FieldingPracticePanel *)p)->unk1180);
        if (d != 0) {
            if (d != 0) d->vf08(1);
            ((FieldingPracticePanel *)p)->unk1180 = 0;
        }
        __destroy_arr(((FieldingPracticePanel *)p)->objE80, (void *)Picture_Destroy, 0x100, 3);
        __destroy_arr(((FieldingPracticePanel *)p)->obj880, (void *)Picture_Destroy, 0x100, 6);
        Picture_Destroy(((FieldingPracticePanel *)p)->picture5, -1);
        ModelNode_Destroy(((FieldingPracticePanel *)p)->modelNode, -1);
        __destroy_arr(((FieldingPracticePanel *)p)->obj460, (void *)Picture_Destroy, 0x100, 2);
        Picture_Destroy(((FieldingPracticePanel *)p)->picture4, -1);
        Picture_Destroy(((FieldingPracticePanel *)p)->picture3, -1);
        Picture_Destroy(((FieldingPracticePanel *)p)->picture2, -1);
        Picture_Destroy(((FieldingPracticePanel *)p)->picture1, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

extern void FieldingPracticePanel_Update(void *);
void fn_1_934E8(void *self) {
    FieldingPracticePanel_Update(self);
}
#pragma cplusplus on
class Sprite934EC { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); u8 pad[0xFC]; };
class Text934EC { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); u8 pad4[0x50 - 4]; f32 rotX; f32 rotY; u8 pad58[0x110 - 0x58]; };
typedef struct { s32 count; s32 *ids; } Anim934EC;
/* wind meter and base runner portraits */
typedef struct {
    u8 pad0[0x38];
    s32 parent;
    s32 textParent;
    void *images;
    u8 pad44[0x50 - 0x44];
    Sprite934EC base;
    Sprite934EC needle;
    Sprite934EC needleBg;
    void *ballImages;
    u8 pad354[0x360 - 0x354];
    Sprite934EC ball;
    Sprite934EC arrow[2];
    Text934EC speed;
    void *runnerImages;
    u8 pad774[0x780 - 0x774];
    Sprite934EC runnerBase;
    Sprite934EC number[3][2];
    Sprite934EC plate[3];
    Sprite934EC *outs;
    s32 digitTex[32];
    Anim934EC digits[3][2];
} WindPanel934EC;
extern "C" {
void Node3D_SetX(void *, f32);
void Node3D_SetY(void *, f32);
void Node3D_SetUniformScale(void *, f32);
void Node3D_SetChanged(void *, s32);
void Picture_SetPalettes(void *, void *);
void CursorFrame_SetKind(void *, s32);
void CursorFrame_SetSize(void *, f32, f32);
}
s32 numberPos934EC[3] = { 0x400285D0, 0x400285D4, 0x400285D8 };
s32 ballTex934EC[14] = {
    0x400010F8, 0x40001140, 0x40001188, 0x400011D0, 0x40001218, 0x40001260, 0x400012A8, 0x400012F0,
    0x40001338, 0x40001380, 0x400013C8, 0x40001410, 0x40001458, 0x400014A0,
};
s32 digitTex934EC[32] = {
    0x400293A0, 0x400404C0, 0x40040500, 0x40040540, 0x40040580, 0x400405C0, 0x40040600, 0x40040640,
    0x40040680, 0x400406C0, 0x40040700, 0x40040740, 0x40040780, 0x400407C0, 0x40040800, 0x40040840,
    0x40040880, 0x400408C0, 0x40040900, 0x40040940, 0x40040980, 0x400409C0, 0x40040A00, 0x40040940,
    0x40040A80, 0x40040AC0, 0x40040B00, 0x40040B40, 0x40040B80, 0x40040BC0, 0x40040C00, 0x40040C40,
};
s32 plateTex934EC[4][3] = {
    { 0x400A9440, 0x400A9488, 0x400A94D0 },
    { 0x400A9440, 0x400A9488, 0x400A94D0 },
    { 0x400A8E84, 0x400A8FEC, 0x400A8F14 },
    { 0x400A84C0, 0x400A8478, 0x400A8430 },
};
s32 platePos934EC[3] = {
    0x400285DC, 0x400285E0, 0x400285E4,
};

/* Creates the panel of fielding practice. */
extern "C" void Hud_BuildFieldingPracticePanel(void *arg0) {
    WindPanel934EC *self = (WindPanel934EC *)arg0;
    s32 i;
    s16 *pos;

    self->images = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(self->images, FILE_env_camp_fielding, 0x40000DA8);
    SurfBuilder_AddGroup(self->images, FILE_env_camp_fielding, 0x40001074);
    SurfBuilder_AddFromFile(self->images, FILE_env_camp_fielding, 0x400010B0);
    SurfBuilder_AddGroup(self->images, FILE_env_camp_fielding, 0x400018F8);
    SurfBuilder_AddFromFile(self->images, FILE_env_camp_fielding, 0x4000158C);
    SurfBuilder_AddFromFile(self->images, FILE_env_camp_fielding, 0x400015D4);
    SurfBuilder_AddFromFile(self->images, FILE_env_camp_fielding, 0x4000161C);
    SurfBuilder_AddFromFile(self->images, FILE_env_camp_fielding, 0x40001664);
    SurfBuilder_AddFromFile(self->images, FILE_env_camp_fielding, 0x400016AC);
    SurfBuilder_AddFromFile(self->images, FILE_env_camp_fielding, 0x400016F4);
    SurfBuilder_AddFromFile(self->images, FILE_env_camp_fielding, 0x40001544);
    if (Input_GetControllerType(0) == 3) {
        SurfBuilder_AddFromFileAtPlace(self->images, FILE_env_common, 0x400A8478, FILE_env_camp_fielding, 0x400000BC);
    } else if (Input_GetControllerType(0) == 2) {
        SurfBuilder_AddFromFileAtPlace(self->images, FILE_env_common, 0x400A8FEC, FILE_env_camp_fielding, 0x400000BC);
    } else {
        SurfBuilder_AddFromFileAtPlace(self->images, FILE_env_common, 0x400A9488, FILE_env_camp_fielding, 0x400000BC);
    }
    if (Input_GetControllerType(0) == 3) {
        SurfBuilder_AddFromFileAtPlace(self->images, FILE_env_common, 0x400A8430, FILE_env_camp_fielding, 0x400000C0);
    } else if (Input_GetControllerType(0) == 2) {
        SurfBuilder_AddFromFileAtPlace(self->images, FILE_env_common, 0x400A8F14, FILE_env_camp_fielding, 0x400000C0);
    } else {
        SurfBuilder_AddFromFileAtPlace(self->images, FILE_env_common, 0x400A94D0, FILE_env_camp_fielding, 0x400000C0);
    }
    if (Input_GetControllerType(0) == 3) {
        SurfBuilder_AddFromFileAtPlace(self->images, FILE_env_common, 0x400A8358, FILE_env_camp_fielding, 0x400000C4);
    } else if (Input_GetControllerType(0) == 2) {
        SurfBuilder_AddFromFileAtPlace(self->images, FILE_env_common, 0x400A8F5C, FILE_env_camp_fielding, 0x400000C4);
    } else {
        SurfBuilder_AddFromFileAtPlace(self->images, FILE_env_common, 0x400A8A04, FILE_env_camp_fielding, 0x400000C4);
    }
    Screen_AttachNode(&self->base, (void *)self->parent);
    Picture_SetData(&self->base, SurfBuilder_Build(self->images, 1));

    self->ballImages = SurfBuilder_Create(0x40);
    for (i = 0; i < 14; i++) {
        SurfBuilder_AddFromFile(self->ballImages, FILE_env_camp_fielding, ballTex934EC[i]);
    }
    Screen_AttachNode(&self->ball, (void *)self->parent);
    Picture_SetData(&self->ball, SurfBuilder_Build(self->ballImages, 1));
    Screen_AttachNode(&self->needle, (void *)self->parent);
    Picture_Load(&self->needle, FILE_env_camp_fielding, 0x40001934);
    Screen_AttachNode(&self->needleBg, (void *)self->parent);
    Picture_Load(&self->needleBg, FILE_env_camp_fielding, 0x400019A0);
    for (i = 0; i < 2; i++) {
        Screen_AttachNode(&self->arrow[i], (void *)self->parent);
        Picture_SetAutoPos(&self->arrow[i], 0);
    }
    if (Input_GetControllerType(0) == 1) {
        Picture_Load(&self->arrow[0], FILE_env_camp_fielding, 0x40039B74);
        Picture_Load(&self->arrow[1], FILE_env_camp_fielding, 0x40039B74);
    } else if (Input_GetControllerType(0) == 3) {
        Picture_Load(&self->arrow[0], FILE_env_camp_fielding, 0x40039C2C);
        Picture_Load(&self->arrow[1], FILE_env_camp_fielding, 0x40039C74);
    } else {
        Picture_Load(&self->arrow[0], FILE_env_camp_fielding, 0x40039CE4);
        Picture_Load(&self->arrow[1], FILE_env_camp_fielding, 0x40039D2C);
    }
    pos = Layout_GetPlace(FILE_env_camp_fielding, 0x400000B8);
    Pane_SetPosXY(&self->arrow[0], (f32)pos[0], (f32)pos[1]);
    Pane_SetPosXY(&self->arrow[1], (f32)pos[0], (f32)pos[1]);

    Screen_AttachNode(&self->speed, (void *)self->textParent);
    ModelNode_SetModel(&self->speed, FileData_LoadModel(FILE_model_game, 0x400067A0));
    Node3D_SetX(&self->speed, 0.0f);
    Node3D_SetY(&self->speed, 5.139f);
    Node3D_SetZ(&self->speed, -7.7085f);
    Node3D_SetUniformScale(&self->speed, 0.8f);
    Node3D_SetChanged(&self->speed, 1);

    self->runnerImages = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(self->runnerImages, FILE_env_camp_fielding, 0x40028D54);
    SurfBuilder_AddGroup(self->runnerImages, FILE_env_camp_fielding, 0x40028EF0);
    SurfBuilder_AddGroup(self->runnerImages, FILE_env_camp_fielding, 0x40029040);
    Screen_AttachNode(&self->runnerBase, (void *)self->parent);
    Picture_SetData(&self->runnerBase, SurfBuilder_Build(self->runnerImages, 1));
    pos = Layout_GetPlace(FILE_env_camp_fielding, 0x400000B0);
    Pane_SetPosXY(&self->runnerBase, (f32)pos[0], (f32)pos[1]);
    self->runnerBase.vf10(0);
    for (i = 0; i < 32; i++) {
        self->digitTex[i] = (s32)FileData_LoadPalette(FILE_env_camp_fielding, digitTex934EC[i]);
    }
    for (i = 0; i < 3; i++) {
        self->digits[i][0].count = 1;
        self->digits[i][0].ids = self->digitTex;
        self->digits[i][1].count = 1;
        self->digits[i][1].ids = self->digitTex;
    }
    for (i = 0; i < 3; i++) {
        Screen_AttachNode(&self->number[i][0], (void *)&self->runnerBase);
        Pane_SetRoot(&self->number[i][0], 0);
        Picture_Load(&self->number[i][0], FILE_env_camp_fielding, 0x4002907C);
        pos = Layout_GetPlace(FILE_env_camp_fielding, numberPos934EC[i]);
        Pane_SetPosXY(&self->number[i][0], (f32)pos[0], (f32)pos[1]);
        Picture_SetPalettes(&self->number[i][0], &self->digits[i][0]);
        Screen_AttachNode(&self->number[i][1], (void *)&self->number[i][0]);
        Pane_SetRoot(&self->number[i][1], 0);
        Picture_Load(&self->number[i][1], FILE_env_camp_fielding, 0x400290C4);
        Picture_SetPalettes(&self->number[i][1], &self->digits[i][1]);
        Screen_AttachNode(&self->plate[i], (void *)&self->runnerBase);
        Pane_SetRoot(&self->plate[i], 0);
        s32 team = Input_GetControllerType(0);
        Picture_Load(&self->plate[i], FILE_env_common, plateTex934EC[team][i]);
        pos = Layout_GetPlace(FILE_env_camp_fielding, platePos934EC[i]);
        Pane_SetPosXY(&self->plate[i], (f32)pos[0], (f32)pos[1]);
    }
    self->outs = (Sprite934EC *)CursorFrame_New(&self->runnerBase, 0);
    Pane_SetRoot(self->outs, 0);
    CursorFrame_SetKind(self->outs, 2);
    CursorFrame_SetSize(self->outs, 139.0f, 18.0f);
    pos = Layout_GetPlace(FILE_env_camp_fielding, 0x40028600);
    Pane_SetPosXY(self->outs, (f32)pos[0], (f32)pos[1]);
}
#pragma cplusplus reset
#pragma cplusplus on
#pragma ppc_iro_level 0
#pragma fp_contract off
#pragma dont_inline off
#pragma inline_depth(8)
extern "C" {
u8 *Picture_GetData(void *);
void FieldingPracticePanel_UpdateRunners(void *);
}
static inline f32 rad93D04(f32 deg) { return 3.1415927f * deg / 180.0f; }
#pragma cplusplus on
#pragma ppc_iro_level 0
#pragma fp_contract off
#pragma dont_inline off
#pragma inline_depth(8)
extern "C" {
void FieldingPracticePanel_UpdateRunners(void *);
}
enum { HIDE93D04_e, SHOW93D04_e };
static inline f32 Y93D04(f32 v) { if (v < 0.0f) v = 349.0f - 1.75f * v; else v = 349.0f - 1.8f * v; return v; }
static inline f32 C93D04(f32 v, f32 lo, f32 hi) { if (v < lo) return lo; if (v > hi) return hi; return v; }
/* Shows the height, the direction and the force chosen for the hit. */
extern "C" void FieldingPracticePanel_Update(void *arg0) {
    WindPanel934EC *self = (WindPanel934EC *)arg0;
    f32 y = Y93D04(((AtBatState *)gAtBat)->hitLift);
    s32 n;
    u8 *frame;

    if (y < 223.0f) {
        y = 223.0f;
    } else if (y > 419.0f) {
        y = 419.0f;
    }
    Pane_SetPosXY(&self->needle, 399.0f, y - 7.0f);
    self->arrow[0].vf10((u8)Input_IsStickChosen(0) ? SHOW93D04_e : HIDE93D04_e);
    self->arrow[1].vf10((u8)Input_IsStickChosen(0) ? HIDE93D04_e : SHOW93D04_e);
    n = ((AtBatState *)gAtBat)->unk379AF;
    n = (s8)n;
    if (n > 13) n = 13;
    if (n < 0) n = 0;
    frame = Picture_GetData(&self->ball);
    *(s16 *)(frame + 0x16) = n + 1;
    f32 rx = -(1.2f * (f32)((AtBatState *)gAtBat)->hitDirection);
    y = (f32)((AtBatState *)gAtBat)->hitLift / 2.0f;
    f32 ay = rad93D04(y);
    f32 ax = rad93D04(rx);
    self->speed.rotY = ax;
    self->speed.rotX = ay;
    Node3D_SetChanged(&self->speed, 1);
    FieldingPracticePanel_UpdateRunners(self);
}
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma fp_contract reset
#pragma ppc_iro_level reset
#pragma cplusplus reset
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma fp_contract reset
#pragma ppc_iro_level reset
#pragma cplusplus reset
#pragma cplusplus on
extern "C" {
}
/* strikeouts and wins shown for the runner: the ones saved with the player, or the ones of his number */
#pragma dont_inline off
#pragma inline_depth(8)
struct Edit93F00 { u8 pad0[0x1B]; u8 flags; u8 pad1C[0x2B - 0x1C]; u8 left; u8 right; };
struct Player93F00 { u8 unk0; u8 number; u8 pad2[0x894 - 2]; Edit93F00 *edit; };
struct Game93F00 { u8 pad0[0x19EF0]; Player93F00 *player; };
static inline Player93F00 *curPlayer93F00(void) { return (Player93F00 *)gMatch->teams[0]; }
/* While the button is held, shows the help to put runners on the bases, with the colours of their uniform. */
extern "C" void FieldingPracticePanel_UpdateRunners(void *arg0) {
    s32 mask;
    s32 left;
    Edit93F00 *edit;
    u8 slot;
    s32 i;
    Player93F00 *player;
    s32 right;
    WindPanel934EC *self;
    mask = 0x20;
    self = (WindPanel934EC *)arg0;

    self->runnerBase.vf10(0);
    if (gMatch->pauseBlocked == 0 && gMatch->menuTeam == 0) {
        switch (((GameState *)gGameState)->controllers[0]) {
        case 3: mask = 0x10; break;
        case 1: mask = 0x10; break;
        case 2: mask = 0x20; break;
        }
        if (gMatch->pads[0].held & mask) {
            self->runnerBase.vf10(1);
            for (i = 0; i < 3; i++) {
                if (gAtBat[0x37770 + i] != 0) {
                    player = (Player93F00 *)gMatch->teams[0];
                    edit = (Edit93F00 *)((MatchTeam *)player)->arrangeTeam;
                    if (edit != 0) {
                        if (edit->flags & 4) {
                            left = edit->left;
                            right = edit->right;
                        } else {
                            slot = Uniform_FindHomeVariant(((MatchTeam *)player)->recordTeam - 1);
                            left = Team_GetMarkerCapColor(((MatchTeam *)player)->recordTeam, slot);
                            right = Team_GetMarkerShirtColor(((MatchTeam *)player)->recordTeam, slot);
                        }
                    } else {
                        slot = Uniform_FindHomeVariant(((MatchTeam *)player)->recordTeam - 1);
                        left = Team_GetMarkerCapColor(((MatchTeam *)player)->recordTeam, slot);
                        right = Team_GetMarkerShirtColor(((MatchTeam *)player)->recordTeam, slot);
                    }
                    self->digits[i][0].ids = &self->digitTex[left];
                    Picture_SetPalettes(&self->number[i][0], &self->digits[i][0]);
                    self->digits[i][1].ids = &self->digitTex[right];
                    Picture_SetPalettes(&self->number[i][1], &self->digits[i][1]);
                    self->number[i][0].vf10(1);
                    self->number[i][1].vf10(1);
                } else {
                    self->number[i][0].vf10(0);
                    self->number[i][1].vf10(0);
                }
            }
            Pane_SetY(self->outs, (f32)(gMatch->cpuBats != 0 ? 0x61 : 0x4A));
        }
    }
}
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma cplusplus reset

void *lbl_1_data_9B0C[7] = {
    0, 0, (void *)FieldingPracticePanel_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)fn_1_934E8,
    (void *)UpdateTask_End_4B1C
};
