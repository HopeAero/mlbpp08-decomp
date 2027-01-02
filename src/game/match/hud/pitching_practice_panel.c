/* PitchingPracticePanel, SceneObject and Hud. Code from 0x94198 to 0x95570 of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/match/hud/types.h"
#include "engine/file/surf_builder.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "engine/gfx/render_state.h"
#include "game/roster/pitch_list.h"
#include "game/roster/player_card.h"
#include "game/system/mode_checks_and_memory.h"
#include "game/ui/number_text.h"
#include "engine/scene/node3d.h"
#include "engine/model/model_node.h"
#include "game/screen.h"
#include "game/match/at_bat/at_bat_state.h"

/* Pitching Practice Panel: 0x830 bytes. */
typedef struct PitchingPracticePanel {
    /* 000 */ u32 *unk0;
    u8 pad4[0x34];
    /* 038 */ void *unk38;
    /* 03C */ void *unk3C;
    /* 040 */ void *pitchName;
    /* 044 */ void *images;
    /* 048 */ void *number[3];
    /* 0054 */ u8 pad54[0xC];
    /* 060 */ u8 base[0x100]; /* Sprite */
    /* 160 */ void *frameImages;
    /* 0164 */ u8 pad164[0xC];
    /* 170 */ u8 frame[0x100]; /* Sprite */
    /* 270 */ u8 ball[0x110]; /* Text */
    /* 380 */ u8 mark[0x110]; /* Text */
    /* 490 */ u8 hand[0x100]; /* Sprite */
    /* 590 */ u8 pitch[0x100]; /* Sprite */
    /* 690 */ f32 pitchX[9];
    /* 06B4 */ u8 obj6B4[0x2C];
    /* 6E0 */ u8 arrow[0x100]; /* Sprite */
    /* 7E0 */ f32 arrowX[9];
    /* 804 */ f32 arrowY[9];
    u8 pad828[0x8];
} PitchingPracticePanel;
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
extern __declspec(section ".data") u16 gPlayerPostseasonStatsFirstId;
extern __declspec(section ".data") u32 gPlayerPostseasonStats;
extern __declspec(section ".data") u32 gPlayerPostseasonStatsSize;

extern __declspec(section ".data") u32 gPlayerSeasonStats;
extern __declspec(section ".data") u32 gPlayerSeasonStatsSize;
extern __declspec(section ".data") u16 gPlayerSeasonStatsFirstId;
#pragma cplusplus on
extern "C" s32 SuccessMatch_GetPracticeCount(void);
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
extern s32 Input_GetControllerType(s32);
extern void *ModelNode_SetModel(void *, void *);
extern void PitchingPracticePanel_FreeParts(void *);
extern void *PitchingPracticePanel_Create(PitchingPracticePanel *, void *, void *);
extern void PitchingPracticePanel_Update(void *);
extern void *lbl_1_data_9C34[];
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

extern void Node_SetColor(void *, void *);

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

extern void *ModelNode_Init(void *);

/* Creates the panel of pitching practice. */
void *PitchingPracticePanel_New(void *arg0, void *arg1, void *arg2) {
    void *p = Memory_New(0x830);
    if (p != 0) {
        p = PitchingPracticePanel_Create(p, arg1, arg2);
    }
    if (p == 0) return 0;
    PitchChart_AttachTo(p, arg0);
    return p;
}
/* Prepares the empty panel of pitching practice. */
void *PitchingPracticePanel_Create(PitchingPracticePanel *self, void *a, void *b) {
    void PitchingPracticePanel_Build(void *);
    s32 i;

    UpdateTask_Create((u8 *)self);
    self->unk0 = ((u32 *)lbl_1_data_9C34);
    self->unk38 = a;
    self->unk3C = b;
    *(s32 *)&self->pitchName = 0;
    self->images = 0;
    Picture_Create(((PitchingPracticePanel *)self)->base);
    self->frameImages = 0;
    Picture_Create(((PitchingPracticePanel *)self)->frame);
    ModelNode_Init(((PitchingPracticePanel *)self)->ball);
    ModelNode_Init(((PitchingPracticePanel *)self)->mark);
    Picture_Create(((PitchingPracticePanel *)self)->hand);
    Picture_Create(((PitchingPracticePanel *)self)->pitch);
    Picture_Create(((PitchingPracticePanel *)self)->arrow);
    self->number[0] = 0;
    self->number[1] = 0;
    self->number[2] = 0;
    for (i = 0; i < 9; i++) {
        self->pitchX[i] = 0.0f;
        ((f32 *)(((PitchingPracticePanel *)self)->obj6B4))[i] = 0.0f;
        self->arrowX[i] = 0.0f;
        self->arrowY[i] = 0.0f;
    }
    PitchingPracticePanel_Build(self);
    return ((u8 *)self);
}

/* Frees the panel of pitching practice. */
void *PitchingPracticePanel_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)&((PitchingPracticePanel *)arg0)->unk0 = ((u32 *)lbl_1_data_9C34);
        PitchingPracticePanel_FreeParts(arg0);
        Picture_Destroy(((PitchingPracticePanel *)arg0)->arrow, -1);
        Picture_Destroy(((PitchingPracticePanel *)arg0)->pitch, -1);
        Picture_Destroy(((PitchingPracticePanel *)arg0)->hand, -1);
        ModelNode_Destroy(((PitchingPracticePanel *)arg0)->mark, -1);
        ModelNode_Destroy(((PitchingPracticePanel *)arg0)->ball, -1);
        Picture_Destroy(((PitchingPracticePanel *)arg0)->frame, -1);
        Picture_Destroy(((PitchingPracticePanel *)arg0)->base, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void fn_1_9443C(void *self) {
    PitchingPracticePanel_Update(self);
}
#pragma cplusplus on
class Sprite94440 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); u8 pad[0xFC]; };
class Text94440 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); u8 pad4[0x60 - 4]; f32 scaleX; f32 scaleY; f32 scaleZ; u8 pad6C[0x110 - 0x6C]; };
class Fade94440 { public: virtual void release(); };
/* strike zone panel: ball in flight, count of balls and strikes, name of the pitch */
typedef struct {
    u8 pad0[0x38];
    s32 parent;
    s32 textParent;
    void *count;
    void *images;
    void *number[3];
    u8 pad54[0x60 - 0x54];
    Sprite94440 base;
    void *frameImages;
    u8 pad164[0x170 - 0x164];
    Sprite94440 frame;
    Text94440 ball;
    Text94440 mark;
    Sprite94440 hand;
    Sprite94440 pitch;
    f32 pitchX[9];
    f32 pitchY[9];
    u8 pad6D8[0x6E0 - 0x6D8];
    Sprite94440 arrow;
    f32 arrowX[9];
    f32 arrowY[9];
} PitchPanel94440;
extern "C" {
void NumberText_SetAlign(void *, s32);
void *PitchName_New(void *, s32);
void PitchName_SetPos(void *, f32, f32);
void ModelNode_SetRenderState(void *, void *);
void Node3D_SetX(void *, f32);
void Node3D_SetY(void *, f32);
s32 SuccessMatch_IsPitchingPractice(void);
void *SceneObject_SetShape(void *, void *, void *);
}
s32 handTex94440[2] = {
    0x400013D8, 0x40001390,
};
s32 pitchTex94440[9][2] = {
    { 0x4002BD74, 0x4002BFFC },
    { 0x4002BDBC, 0x4002C044 },
    { 0x4002BE04, 0x4002C08C },
    { 0x4002BE4C, 0x4002C0D4 },
    { 0x4002BE94, 0x4002C11C },
    { 0x4002BEDC, 0x4002C164 },
    { 0x4002BF24, 0x4002C1AC },
    { 0x4002BF6C, 0x4002C1F4 },
    { 0x4002BFB4, 0x4002C23C },
};
s32 pitchTexB94440[9][2] = {
    { 0x4002C2EC, 0x4002C574 },
    { 0x4002C334, 0x4002C5BC },
    { 0x4002C37C, 0x4002C604 },
    { 0x4002C3C4, 0x4002C64C },
    { 0x4002C40C, 0x4002C694 },
    { 0x4002C454, 0x4002C6DC },
    { 0x4002C49C, 0x4002C724 },
    { 0x4002C4E4, 0x4002C76C },
    { 0x4002C52C, 0x4002C7B4 },
};
extern s32 pitchPos94440[9] ;
extern s32 arrowPos94440[9] ;

/* Creates the numbers, the name of the pitch, the target and the mark of the throw. */
extern "C" void PitchingPracticePanel_Build(void *arg0) {
    PitchPanel94440 *self = (PitchPanel94440 *)arg0;
    Fade94440 *fade;
    s16 *pos;

    ((PitchingPracticePanel *)self)->images = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroupAtPlace(((void *)((PitchingPracticePanel *)self)->images), FILE_env_camp_pitching, 0x400011E4, FILE_env_camp_pitching, 0x400000A0);
    if (Match_IsSuccessMode() && SuccessMatch_IsPitchingPractice()) {
        SurfBuilder_AddFromFile(((void *)((PitchingPracticePanel *)self)->images), FILE_env_camp_pitching, 0x40001324);
    } else {
        SurfBuilder_AddFromFile(((void *)((PitchingPracticePanel *)self)->images), FILE_env_camp_pitching, 0x40001220);
    }
    SurfBuilder_AddFromFile(((void *)((PitchingPracticePanel *)self)->images), FILE_env_camp_pitching, 0x40001268);
    SurfBuilder_AddFromFile(((void *)((PitchingPracticePanel *)self)->images), FILE_env_camp_pitching, 0x400012B0);
    Screen_AttachNode((Sprite94440 *)((PitchingPracticePanel *)self)->base, (void *)(s32)((PitchingPracticePanel *)self)->unk38);
    Picture_SetData(&self->base, SurfBuilder_Build(((void *)((PitchingPracticePanel *)self)->images), 1));
    for (s32 i = 0; i < 3; i++) {
        self->number[i] = NumberText_Create((void *)(s32)((PitchingPracticePanel *)self)->unk38, 7, 2);
        Picture_SetLinearFilter(self->number[i], 1);
        NumberText_SetSpacing(self->number[i], -5);
        Pane_SetScaleX(self->number[i], 0.8f);
        NumberText_SetAlign(self->number[i], 1);
        NumberText_SetValue(self->number[i], 0, 1, 0);
    }
    pos = Layout_GetPlace(FILE_env_camp_pitching, 0x400000A8);
    Pane_SetPosXY(((void *)((PitchingPracticePanel *)self)->number[0]), (f32)pos[0], (f32)pos[1]);
    pos = Layout_GetPlace(FILE_env_camp_pitching, 0x400000AC);
    Pane_SetPosXY(((void *)((PitchingPracticePanel *)self)->number[1]), (f32)pos[0], (f32)pos[1]);
    pos = Layout_GetPlace(FILE_env_camp_pitching, 0x400000B0);
    Pane_SetPosXY(((void *)((PitchingPracticePanel *)self)->number[2]), (f32)pos[0], (f32)pos[1]);

    ((PitchingPracticePanel *)self)->frameImages = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroupAtPlace(((void *)((PitchingPracticePanel *)self)->frameImages), FILE_env_camp_pitching, 0x40000F18, FILE_env_camp_pitching, 0x400000A4);
    SurfBuilder_AddFromFileAtPlace(((void *)((PitchingPracticePanel *)self)->frameImages), FILE_env_camp_pitching, 0x40001468, FILE_env_camp_pitching, 0x400000B8);
    Screen_AttachNode((Sprite94440 *)((PitchingPracticePanel *)self)->frame, (void *)(s32)((PitchingPracticePanel *)self)->unk38);
    Picture_SetData(&self->frame, SurfBuilder_Build(((void *)((PitchingPracticePanel *)self)->frameImages), 1));
    if (Match_IsSuccessMode() && SuccessMatch_IsPitchingPractice()) {
        self->frame.vf10(0);
    }
    ((PitchingPracticePanel *)self)->pitchName = PitchName_New((void *)(s32)((PitchingPracticePanel *)self)->unk38, 0);
    pos = Layout_GetPlace(FILE_env_camp_pitching, 0x400000BC);
    PitchName_SetPos(((PitchingPracticePanel *)self)->pitchName, (f32)pos[0], (f32)pos[1]);
    PitchName_SetVisible(((PitchingPracticePanel *)self)->pitchName, 0);
    Screen_AttachNode((Sprite94440 *)((PitchingPracticePanel *)self)->hand, (void *)(s32)((PitchingPracticePanel *)self)->unk38);
    Picture_SetAutoPos(&self->hand, 0);
    pos = Layout_GetPlace(FILE_env_camp_pitching, 0x400000B4);
    Pane_SetPosXY(&self->hand, (f32)pos[0], (f32)pos[1]);
    if (Match_IsSuccessMode() && SuccessMatch_IsPitchingPractice()) {
        self->hand.vf10(0);
    }
    Screen_AttachNode((Sprite94440 *)((PitchingPracticePanel *)self)->arrow, (void *)(s32)((PitchingPracticePanel *)self)->unk38);
    Picture_Load(&self->arrow, FILE_env_camp_pitching, 0x40001420);
    if (Match_IsSuccessMode() && SuccessMatch_IsPitchingPractice()) {
        self->arrow.vf10(0);
    }
    for (s32 i = 0; i < 9; i++) {
        if (arrowPos94440[i] != 0) {
            pos = Layout_GetPlace(FILE_env_camp_pitching, arrowPos94440[i]);
            self->arrowX[i] = (f32)pos[0];
            self->arrowY[i] = (f32)pos[1];
        }
    }
    Screen_AttachNode((Sprite94440 *)((PitchingPracticePanel *)self)->pitch, (void *)(s32)((PitchingPracticePanel *)self)->unk38);
    if (Match_IsSuccessMode() && SuccessMatch_IsPitchingPractice()) {
        self->pitch.vf10(0);
    }
    for (s32 i = 0; i < 9; i++) {
        pos = Layout_GetPlace(FILE_env_camp_pitching, pitchPos94440[i]);
        self->pitchX[i] = (f32)pos[0];
        self->pitchY[i] = (f32)pos[1];
    }

    Screen_AttachNode((Text94440 *)((PitchingPracticePanel *)self)->ball, (void *)(s32)((PitchingPracticePanel *)self)->unk3C);
    SceneObject_SetShape(&self->ball, (void *)FILE_model_game, (void *)0x4000E6C0);
    Node3D_SetX(&self->ball, 0.0f);
    Node3D_SetY(&self->ball, 5.2764115f);
    Node3D_SetZ(&self->ball, -5.6061873f);
    Node3D_SetChanged(&self->ball, 1);
    fade = (Fade94440 *)RenderState_Create();
    RenderState_SetDepthTest(fade, 1);
    RenderState_SetDepthCompare(fade, 3);
    RenderState_SetDepthWrite(fade, 0);
    RenderState_SetLighting(fade, 0);
    RenderState_SetBlend(fade, 1);
    ModelNode_SetRenderState(&self->ball, fade);
    if (fade != 0) {
        fade->release();
    }

    Screen_AttachNode((Text94440 *)((PitchingPracticePanel *)self)->mark, (void *)(s32)((PitchingPracticePanel *)self)->unk3C);
    SceneObject_SetShape(&self->mark, (void *)FILE_model_game, (void *)0x40000020);
    self->mark.vf10(0);
    Node3D_SetX(&self->mark, 0.0f);
    Node3D_SetY(&self->mark, 5.2764115f);
    Node3D_SetZ(&self->mark, -5.6061873f);
    Node3D_SetUniformScale(&self->mark, 0.41112f);
    Node3D_SetChanged(&self->mark, 1);
    fade = (Fade94440 *)RenderState_Create();
    RenderState_SetLighting(fade, 0);
    RenderState_SetCulling(fade, 1);
    ModelNode_SetRenderState(&self->mark, fade);
    if (fade != 0) {
        fade->release();
    }
}
#pragma cplusplus reset

/* Gives a 3D object of a scene its shape, taken from a file of the game. */
void *SceneObject_SetShape(void *arg0, void *file, void *offset) {
    return ModelNode_SetModel(arg0, FileData_LoadModel((s32)file, (s32)offset));
}

#pragma cplusplus on
/* Frees the pictures and numbers of the panel of pitching practice. */
extern "C" void PitchingPracticePanel_FreeParts(void *a0) {
    VCallObj89274 *p;
    char *q;
    s32 i;
    char *arg0 = (char *)a0;
    p = ((VCallObj89274 *)((PitchingPracticePanel *)arg0)->pitchName);
    if (p != 0) {
        if (p != 0) p->vf08(1);
        ((PitchingPracticePanel *)arg0)->pitchName = 0;
    }
    p = (VCallObj89274 *)((PitchingPracticePanel *)arg0)->images;
    if (p != 0) {
        if (p != 0) p->vf08(1);
        ((PitchingPracticePanel *)arg0)->images = 0;
    }
    q = arg0;
    for (i = 0; i < 3; i++) {
        p = *(VCallObj89274 **)(q + 0x48);
        if (p != 0) {
            if (p != 0) p->vf08(1);
            *(void **)(q + 0x48) = 0;
        }
        q += 4;
    }
    p = (VCallObj89274 *)((PitchingPracticePanel *)arg0)->frameImages;
    if (p != 0) {
        if (p != 0) p->vf08(1);
        ((PitchingPracticePanel *)arg0)->frameImages = 0;
    }
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" {
int fn_1_952A4(int);
void PitchingPracticePanel_RefreshPitchName(void *);
void PitchingPracticePanel_UpdateTarget(PitchPanel94440 *);
void Hud_BlinkPitchMark(u8 *);
}
s32 pitchPos94440[9] = {
    0x400000ec, 0x400000f0, 0x400000f4, 0x400000f8, 0x400000fc, 0x40000100, 0x40000104, 0x40000108, 0x4000010c
};
s32 arrowPos94440[9] = {
    0, 0x400000c0, 0x400000c4, 0x400000c8, 0x400000cc, 0x400000d0, 0x400000d4, 0x400000d8, 0x400000dc
};

/* Writes the points and the throws left, lights the stick as it is moved and moves the target. */
extern "C" void PitchingPracticePanel_Update(void *arg0) {
    PitchPanel94440 *self = (PitchPanel94440 *)arg0;
    s16 *pos;
    u16 n;

    if (!(Match_IsSuccessMode() && SuccessMatch_IsPitchingPractice())) {
        s32 stick = fn_1_952A4(((s32)((AtBatState *)gAtBat)->pitcherHeld));
        s32 night = ((AtBatState *)gAtBat)->pitcherInput != 0;
        Picture_Load(&self->hand, FILE_env_camp_pitching, handTex94440[night]);
        switch (stick) {
        case 1:
            if (Input_GetControllerType(0) == 3) {
                Picture_Load(&self->pitch, FILE_env_camp_pitching, pitchTexB94440[1][night]);
            } else {
                Picture_Load(&self->pitch, FILE_env_camp_pitching, pitchTex94440[1][night]);
            }
            Pane_SetPosXY(&self->pitch, self->pitchX[1], self->pitchY[1]);
            self->arrow.vf10(1);
            Pane_SetPosXY(&self->arrow, self->arrowX[1], self->arrowY[1]);
            break;
        case 9:
            if (Input_GetControllerType(0) == 3) {
                Picture_Load(&self->pitch, FILE_env_camp_pitching, pitchTexB94440[2][night]);
            } else {
                Picture_Load(&self->pitch, FILE_env_camp_pitching, pitchTex94440[2][night]);
            }
            Pane_SetPosXY(&self->pitch, self->pitchX[2], self->pitchY[2]);
            self->arrow.vf10(1);
            Pane_SetPosXY(&self->arrow, self->arrowX[2], self->arrowY[2]);
            break;
        case 8:
            if (Input_GetControllerType(0) == 3) {
                Picture_Load(&self->pitch, FILE_env_camp_pitching, pitchTexB94440[3][night]);
            } else {
                Picture_Load(&self->pitch, FILE_env_camp_pitching, pitchTex94440[3][night]);
            }
            Pane_SetPosXY(&self->pitch, self->pitchX[3], self->pitchY[3]);
            self->arrow.vf10(1);
            Pane_SetPosXY(&self->arrow, self->arrowX[3], self->arrowY[3]);
            break;
        case 10:
            if (Input_GetControllerType(0) == 3) {
                Picture_Load(&self->pitch, FILE_env_camp_pitching, pitchTexB94440[4][night]);
            } else {
                Picture_Load(&self->pitch, FILE_env_camp_pitching, pitchTex94440[4][night]);
            }
            Pane_SetPosXY(&self->pitch, self->pitchX[4], self->pitchY[4]);
            self->arrow.vf10(1);
            Pane_SetPosXY(&self->arrow, self->arrowX[4], self->arrowY[4]);
            break;
        case 2:
            if (Input_GetControllerType(0) == 3) {
                Picture_Load(&self->pitch, FILE_env_camp_pitching, pitchTexB94440[5][night]);
            } else {
                Picture_Load(&self->pitch, FILE_env_camp_pitching, pitchTex94440[5][night]);
            }
            Pane_SetPosXY(&self->pitch, self->pitchX[5], self->pitchY[5]);
            self->arrow.vf10(1);
            Pane_SetPosXY(&self->arrow, self->arrowX[5], self->arrowY[5]);
            break;
        case 6:
            if (Input_GetControllerType(0) == 3) {
                Picture_Load(&self->pitch, FILE_env_camp_pitching, pitchTexB94440[6][night]);
            } else {
                Picture_Load(&self->pitch, FILE_env_camp_pitching, pitchTex94440[6][night]);
            }
            Pane_SetPosXY(&self->pitch, self->pitchX[6], self->pitchY[6]);
            self->arrow.vf10(1);
            Pane_SetPosXY(&self->arrow, self->arrowX[6], self->arrowY[6]);
            break;
        case 4:
            if (Input_GetControllerType(0) == 3) {
                Picture_Load(&self->pitch, FILE_env_camp_pitching, pitchTexB94440[7][night]);
            } else {
                Picture_Load(&self->pitch, FILE_env_camp_pitching, pitchTex94440[7][night]);
            }
            Pane_SetPosXY(&self->pitch, self->pitchX[7], self->pitchY[7]);
            self->arrow.vf10(1);
            Pane_SetPosXY(&self->arrow, self->arrowX[7], self->arrowY[7]);
            break;
        case 5:
            if (Input_GetControllerType(0) == 3) {
                Picture_Load(&self->pitch, FILE_env_camp_pitching, pitchTexB94440[8][night]);
            } else {
                Picture_Load(&self->pitch, FILE_env_camp_pitching, pitchTex94440[8][night]);
            }
            Pane_SetPosXY(&self->pitch, self->pitchX[8], self->pitchY[8]);
            self->arrow.vf10(1);
            Pane_SetPosXY(&self->arrow, self->arrowX[8], self->arrowY[8]);
            break;
        default:
            if (Input_GetControllerType(0) == 3) {
                Picture_Load(&self->pitch, FILE_env_camp_pitching, pitchTexB94440[0][night]);
            } else {
                Picture_Load(&self->pitch, FILE_env_camp_pitching, pitchTex94440[0][night]);
            }
            Pane_SetPosXY(&self->pitch, self->pitchX[0], self->pitchY[0]);
            self->arrow.vf10(0);
            break;
        }
        if (night == 0) {
            pos = Layout_GetPlace(FILE_env_camp_pitching, 0x400000EC);
            Pane_SetPosXY(&self->pitch, (f32)pos[0], (f32)pos[1]);
        }
    }
    if (Match_IsSuccessMode() && SuccessMatch_IsPitchingPractice()) {
        n = SuccessMatch_GetPracticeCount() > 99 ? 99 : SuccessMatch_GetPracticeCount();
    } else {
        n = ((AtBatState *)gAtBat)->bestPitchingPoints > 99 ? 99 : ((AtBatState *)gAtBat)->bestPitchingPoints;
    }
    NumberText_SetValue(self->number[0], n, 1, 0);
    if (((AtBatState *)gAtBat)->state == 5 && (s8)((AtBatState *)gAtBat)->lastPracticePoints > 0) {
        n = (s8)((AtBatState *)gAtBat)->lastPracticePoints > 99 ? 99 : (s8)((AtBatState *)gAtBat)->lastPracticePoints;
    } else {
        n = ((AtBatState *)gAtBat)->practicePoints > 99 ? 99 : ((AtBatState *)gAtBat)->practicePoints;
    }
    NumberText_SetValue(self->number[1], n, 1, 0);
    NumberText_SetValue(self->number[2], (u16)(10 - ((AtBatState *)gAtBat)->practicePitches), 1, 0);
    if (!(Match_IsSuccessMode() && SuccessMatch_IsPitchingPractice())) {
        PitchingPracticePanel_RefreshPitchName(self);
    }
    PitchingPracticePanel_UpdateTarget(self);
    Hud_BlinkPitchMark((u8 *)self);
}
#pragma cplusplus reset

void PitchName_Refresh(void *);
int fn_1_952A4(int arg0) {
    return arg0 & 0xF;
}

/* Writes the name of the chosen pitch in the panel of pitching practice. */
void PitchingPracticePanel_RefreshPitchName(void *arg0) {
    PitchingPracticePanel *self = (PitchingPracticePanel *)arg0;
    PitchName_Refresh(self->pitchName);
    PitchName_SetVisible(self->pitchName, 1);
}
#pragma cplusplus on
#pragma scheduling once
extern "C" void *Math_SetFourFloats(void *, f32, f32, f32, f32);
typedef struct { f32 r, g, b, a; } Color952E8 __attribute__((aligned(16)));
/* Puts the target where it goes, with its size and colour, and blinks it after a hit. */
extern "C" void PitchingPracticePanel_UpdateTarget(PitchPanel94440 *self) {
    s32 show = 1;
    f32 bright;

    if (((AtBatState *)gAtBat)->state == 5) {
        u32 state = ((AtBatState *)gAtBat)->step;
        if (0x40 < state && state < 0x80 && (state & 8) != 0) {
            show = 0;
        }
    }
    bright = ((AtBatState *)gAtBat)->practiceTargetSize;
    self->ball.scaleX = self->ball.scaleY = self->ball.scaleZ = bright;
    if (((AtBatState *)gAtBat)->unk379B8 != 0) {
        Color952E8 red;
        Node_SetColor(&self->ball, Math_SetFourFloats(&red, 1.0f, 0.0f, 0.0f, 1.0f));
    } else {
        Color952E8 white;
        Node_SetColor(&self->ball, Math_SetFourFloats(&white, 1.0f, 1.0f, 1.0f, 1.0f));
    }
    if (show == 0) {
        self->ball.vf10(0);
    } else {
        self->ball.vf10(1);
        Node3D_SetX(&self->ball, 0.5139f * ((AtBatState *)gAtBat)->cpuTargetX);
        Node3D_SetY(&self->ball, 0.5139f * ((AtBatState *)gAtBat)->cpuTargetY);
    }
    Node3D_SetChanged(&self->ball, 1);
}
#pragma scheduling reset
#pragma cplusplus reset

/* Fills four numbers, mostly the red, green, blue and opacity of a colour. */
void *Math_SetFourFloats(void *arg0, f32 farg0, f32 farg1, f32 farg2, f32 farg3) {
    M2C_FIELD(arg0, f32 *, 0) = farg0;
    M2C_FIELD(arg0, f32 *, 4) = farg1;
    M2C_FIELD(arg0, f32 *, 8) = farg2;
    M2C_FIELD(arg0, f32 *, 0xC) = farg3;
    return arg0;
}

#pragma cplusplus on
#pragma opt_common_subs off
extern "C" void Node3D_SetX(void *, f32);
extern "C" void Node3D_SetY(void *, f32);
#pragma cplusplus on
/* Blinks the mark that shows where the pitch crossed the plate. */
extern "C" void Hud_BlinkPitchMark(u8 *arg0) {
    PitchPanel94440 *self = (PitchPanel94440 *)arg0;

    self->mark.vf10(0);
    if (((AtBatState *)gAtBat)->state == 5) {
        u32 state = ((AtBatState *)gAtBat)->step;
        if (0x40 < state && state < 0x80 && (state & 8) != 0) {
            self->mark.vf10(1);
        }
    }
    Node3D_SetX(&self->mark, 0.5139f * ((AtBatState *)gAtBat)->plateX);
    Node3D_SetY(&self->mark, 0.5139f * ((AtBatState *)gAtBat)->plateY);
    Node3D_SetChanged(&self->mark, 1);
}
#pragma cplusplus reset
#pragma cplusplus reset
#pragma opt_common_subs reset

void *lbl_1_data_9C34[7] = {
    0, 0, (void *)PitchingPracticePanel_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)fn_1_9443C,
    (void *)UpdateTask_End_4B1C
};
