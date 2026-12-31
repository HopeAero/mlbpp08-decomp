/* Functions from 0x00086460 to 0x000BAAB4 of ovl_main, found by decomp-toolkit. */
#include "common.h"
void *fn_1_ABE4C(void *arg0, int arg1);
#pragma cplusplus on
struct VTitleA9D48 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10();
    virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28();
    virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(f32, f32);
};
struct V9183CObj {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40();
    virtual void vf44(void *);
};
#pragma cplusplus reset
extern void Node_SetAlphaTree(void *, f32);
extern void Node_SetAlpha(void *, f32);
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
extern void Picture_Create(void *);
extern void Picture_Destroy(void *, s32);
extern void Picture_SetData(void *, void *);
extern void Pane_Destroy(void *, s32);
extern int fn_1_8B374(int *);
extern __declspec(section ".data") u16 gPlayerPostseasonStatsFirstId;
extern __declspec(section ".data") u32 gPlayerPostseasonStats;
extern __declspec(section ".data") u32 gPlayerPostseasonStatsSize;

extern __declspec(section ".data") u32 gPlayerSeasonStats;
extern __declspec(section ".data") u32 gPlayerSeasonStatsSize;
extern __declspec(section ".data") u16 gPlayerSeasonStatsFirstId;
#pragma cplusplus on
class VCallObj89274 {
public:
    virtual void vf08(int);
};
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
extern void Screen_AttachNode(void *, s32);
extern void NumberText_SetValue(void *, s32, s32, s32);
extern void Pane_SetX(void *, f32);
extern void Pane_SetY(void *, f32);
extern void Memory_Delete(void *);
extern void PositionBadge_SetPosition(void *, void *);
extern void *Memory_New(u32);
extern void Pane_SetPosXY(void *, f32, f32);
void Pane_Create(void *);
extern void __destroy_arr(void *, void *, s32, s32);
void Screen_DetachNode(void *);
void Screen_InsertNode(void *, void *, s32);
extern void UpdateTask_Destroy(void*, int);
typedef struct { u8 b[0xA4]; } A92A4Arg;
void PitchChart_AttachTo(void *, void *);
extern void *UpdateTask_Create(void *);
extern void StepState_Set(void *, s32);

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

extern void *SurfBuilder_Create(s32);
extern void SurfBuilder_AddFromFile(void *, s32, s32);
extern void SurfBuilder_AddFromFileAtPlace(void *, s32, s32, s32, s32);
extern void *SurfBuilder_Build(void *, s32);
extern void Picture_SetData(void *, void *);
extern s16 *Layout_GetPlace(s32, s32);
extern void Pane_SetX(void *, f32);
extern void Pane_SetY(void *, f32);
extern void *NumberText_Create(void *, s32, s32);
extern void Pane_SetRoot(void *, s32);

#pragma cplusplus on
extern "C" void Picture_SetData(void *, void *);

#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma cplusplus reset

s32 *StepState_Destroy(s32 *, s32);
#pragma cplusplus on
class V8AFF4 { public: virtual ~V8AFF4(); };
#define D(off) if (*(V8AFF4 **)(s + off) != 0) { delete *(V8AFF4 **)(s + off); *(V8AFF4 **)(s + off) = 0; }

#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset

extern s32 fn_1_8B58C(void *);
extern void StepState_GoToNextPart(s32 *);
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

#pragma cplusplus on
extern "C" void *SurfBuilder_Create(s32);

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
extern "C" void Pane_SetX(void *, f32);
extern "C" void Pane_SetY(void *, f32);

#pragma cplusplus reset

#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset

extern void PlayerPlate_SetName(void *, u16 *);

#pragma cplusplus on
#pragma function_align 4

#pragma cplusplus reset
#pragma function_align reset

#pragma cplusplus off
#pragma function_align 4
extern void Pane_SetRoot(void *, s32);
void SurfBuilder_AddFromFile(void *, s32, s32);
void SurfBuilder_AddFromFileAtPlace(void *, s32, s32, s32, s32);

#pragma cplusplus reset
#pragma function_align reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma cplusplus reset
#pragma opt_common_subs reset

#pragma cplusplus on
extern "C" {
}
#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset
#pragma cplusplus reset

#pragma opt_common_subs off

#pragma opt_common_subs reset

extern void *SurfBuilder_Create(s32);
extern void Pane_SetRoot(void *, s32);
extern void Picture_SetData(void *, void *);

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma function_align 4
#pragma legacy_struct_alignment on
#pragma opt_optimizecontrolflow off
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma opt_optimizecontrolflow reset
#pragma legacy_struct_alignment reset
#pragma function_align reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus on
#pragma push
#pragma opt_common_subs off
#pragma pop
#pragma cplusplus reset

typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V9B0A4;
#define C9B0A4(r, g, b, a) ((V9B0A4 *(*)(V9B0A4 *, f32, f32, f32, f32))Math_SetFourFloats)

#pragma inline_depth(8)
#pragma fp_contract off
#pragma cplusplus on
static inline void vis9B338(void *o, int v) { ((V9183CObj *)o)->vf10(v); }
#pragma cplusplus reset

#pragma fp_contract reset
#pragma inline_depth(8)
#pragma fp_contract off
#pragma cplusplus on
static inline void vis9B73C(void *o, int v) { ((V9183CObj *)o)->vf10(v); }
#pragma cplusplus reset

#pragma fp_contract reset
#pragma inline_depth(0)

#pragma inline_depth(0)

#pragma legacy_struct_alignment on
#pragma use_lmw_stmw on
/* draws the seven models from the farthest to the nearest */

#pragma use_lmw_stmw reset
#pragma legacy_struct_alignment reset
#pragma push
#pragma inline_depth(8)
void GradeIcon_ShowPlayerValue(void *, s32, s32);
void PositionBadge_SetPosition(void *, void *);
#pragma opt_optimizecontrolflow off
#pragma cplusplus on
class V9BBF0 { public: virtual void v08(); virtual void v0C(); virtual void v10(int); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(s32); };
static inline void V10_9BBF0(void *o, int a) { ((V9BBF0 *)o)->v10(a); }
static inline void V44_9BBF0(void *o, s32 a) { ((V9BBF0 *)o)->v44(a); }
#pragma cplusplus reset

#pragma opt_optimizecontrolflow reset

#pragma pop

#pragma cplusplus on
extern "C" f32 Pane_GetY(void *);
extern "C" f32 Pane_GetX(void *);

#pragma push
#pragma inline_depth(8)
#pragma opt_optimizecontrolflow off
#pragma cplusplus on
class V9BFB4 { public: virtual void v08(); virtual void v0C(); virtual void v10(int); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(s32); };
static inline void V10_9BFB4(void *o, int a) { ((V9BFB4 *)o)->v10(a); }
static inline void V44_9BFB4(void *o, s32 a) { ((V9BFB4 *)o)->v44(a); }
#pragma cplusplus reset
#pragma cplusplus off

#pragma opt_optimizecontrolflow reset
#pragma cplusplus reset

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
void NumberText_SetValue(void *, s32, s32, s32);
#pragma cplusplus on
extern "C" {
}
void Pane_SetX(void *, f32);
void Pane_SetY(void *, f32);
#pragma push
#pragma opt_optimizecontrolflow off

#pragma pop

#pragma cplusplus reset

#pragma function_align 4

#pragma fp_contract off

#pragma fp_contract reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

void *SurfBuilder_Create(s32);
void Pane_SetX(void *, f32);
void Pane_SetY(void *, f32);
void Pane_SetRoot(void *, s32);
void Picture_SetData(void *, void *);

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma push
#pragma opt_propagation off
void NumberText_SetValue(void *, s32, s32, s32);
void *SurfBuilder_Build(void *, s32);
void Picture_SetData(void *, void *);
#pragma cplusplus on
class VA0DC4 { public: virtual void v08(); virtual void v0C(); virtual void v10(int); };
static inline void V10_A0DC4(void *o, int a) { ((VA0DC4 *)o)->v10(a); }
#pragma cplusplus reset
#pragma push
#pragma inline_depth(8)

#pragma pop
#pragma pop

void NumberText_SetValue(void *, s32, s32, s32);
s32 Match_IsLifeMode(void);

#pragma cplusplus on
extern "C" void *Screen_CreatePanel(void *, s32);
extern "C" void Pane_SetRoot(void *, s32);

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

void NumberText_SetValue(void *, s32, s32, s32);
void NumberText_SetAlign(void *, s32);
void Pane_SetRoot(void *, s32);
#pragma cplusplus on
extern "C" {
s32 Match_IsSeasonMode(void);
s32 Match_IsLeagueMode(void);
s32 Match_IsLifeMode(void);
s32 Arrange_BuildMatchTeam(u8 *);
s32 Team_IsArrange(u8);
}

#pragma cplusplus reset

#pragma push
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off

#pragma pop

#pragma scheduling off
#pragma scheduling reset
void Pane_SetX(void *, f32);
void Pane_SetY(void *, f32);
f32 Pane_GetX(void *);
f32 Pane_GetY(void *);
void Pane_AddX(void *, f32);
#pragma push
#pragma inline_depth(8)
#pragma opt_optimizecontrolflow off
#pragma  cplusplus on
class VA4974 { public: virtual void v08(); virtual void v0C(); virtual void v10(int); };
static inline void V10_A4974(void *o, int a) { ((VA4974 *)o)->v10(a); }
#pragma cplusplus reset

#pragma pop

#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma use_lmw_stmw reset
extern "C" s32 Match_IsSeasonMode(void);
extern "C" s32 Match_IsLeagueMode(void);
extern "C" s32 Match_IsLifeMode(void);
extern "C" void SeasonTeamCell_SetMatchTeam(void *, u8 *);
extern "C" s32 Team_IsArrange(u8);
extern "C" s32 Arrange_BuildMatchTeam(u8 *);

#pragma use_lmw_stmw on

#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma fp_contract off

#pragma fp_contract reset

#pragma cplusplus reset

#pragma cplusplus on
class VA5BE4 { public: virtual ~VA5BE4(); };
#define DA5(off) if (*(VA5BE4 **)(s + off) != 0) { delete *(VA5BE4 **)(s + off); *(VA5BE4 **)(s + off) = 0; }

#pragma cplusplus reset
#pragma cplusplus on
extern "C" {

}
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

extern "C" void NumberText_SetValue(void *, s32, s32, s32);
void Pane_SetPosXY(void *, f32, f32);
#pragma push
#pragma opt_optimizecontrolflow off

#pragma pop

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma cplusplus on

#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma cplusplus on

extern "C" void *SurfBuilder_Create(s32);
extern "C" void *PlayerPlate_New(void *, s32);
extern void Pane_SetRoot(void *, s32);

#pragma cplusplus reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma opt_common_subs reset
#pragma cplusplus reset
/* a sentence is made of up to six parts: nothing, a fixed text or the number */
typedef struct { s32 kind; u16 *text; } A8AB8_Part;
/* builds a sentence and splits it into two lines when it is wider than the window */

void ChangeBoard_UpdateSlideIn(void *arg0);
void ChangeBoard_UpdateSlideOut(void *arg0);

extern void *ChangeBoard_Create(void *, void *, A92A4Arg, s32);
extern void ChangeBoard_Build(void *);
extern void ChangeBoard_RefreshTeam(void *);
#pragma use_lmw_stmw on

/* Creates the board that tells which players leave and which ones come in. */
void *ChangeBoard_New(void *arg0, void *arg1, A92A4Arg arg2, s32 arg3) {
    void *p;
    if (arg0 == 0) {
        return 0;
    }
    p = Memory_New(0x3270);
    if (p != 0) {
        p = ChangeBoard_Create(p, arg1, arg2, arg3);
    }
    if (p == 0) {
        return 0;
    }
    PitchChart_AttachTo(p, arg0);
    ChangeBoard_Build(p);
    ChangeBoard_RefreshTeam(p);
    return p;
}
#pragma use_lmw_stmw reset
extern void *lbl_1_data_C6F4[];
extern void Math_ClearVec4(void *);
extern void ChangeList_Copy();
typedef struct { f32 x, y, z, w; } A9370_Vec;
typedef A9370_Vec A9370_Place __attribute__((aligned(16)));
typedef struct { u8 body[0x100]; } A9370_Sprite;
typedef struct { u8 body[0xE0]; } A9370_Layer;
typedef struct { A9370_Place left; A9370_Place right; } A9370_Row;
/* trade confirmation screen: up to ten rows, each with a left and a right side */
typedef struct {
    void *vtable;
    u8 unk4[0x34];
    void *scene;
    u8 list[0xA4];
    s32 team;
    u8 unkE4[0xC];
    A9370_Layer root;
    A9370_Layer panel;
    void *panelImage;
    u8 unk2B4[0xC];
    A9370_Sprite panelSprite;
    void *title;
    void *teamCell;
    void *image[10][2];
    u8 unk418[8];
    A9370_Sprite row[10][2];
    void *number1[10][2];
    void *number2[10][2];
    void *number3[10][2];
    void *number4[10][2];
    void *portrait[10][2];
    void *name[10][2];
    void *icon[10][2];
    void *unk1A50[10][2];
    A9370_Sprite unk1AA0[20];
    void *unk2EA0[10][2][3];
    void *arrow[10];
    s32 state[6];
    A9370_Vec panelFrom;
    A9370_Vec panelTo;
    A9370_Row from[10];
    A9370_Row to[10];
} A9370_Screen;
/* Prepares the empty board of the changes, with room for ten. */
void *ChangeBoard_Create(void *arg0, void *arg1, A92A4Arg list, s32 arg3) {
    A9370_Screen *self = (A9370_Screen *)arg0;
    A9370_Vec *v;
    A9370_Vec *w;
    s32 i;
    s32 j;
    UpdateTask_Create(self);
    self->scene = arg1;
    self->vtable = lbl_1_data_C6F4;
    ChangeList_Copy(self->list, &list);
    self->team = arg3;
    Pane_Create(&self->root);
    Pane_Create(&self->panel);
    self->panelImage = 0;
    Picture_Create(&self->panelSprite);
    self->title = 0;
    self->teamCell = 0;
    __construct_array(self->row, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 20);
    __construct_array(self->unk1AA0, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 20);
    StepState_Create(self->state);
    Math_ClearVec4(&self->panelFrom);
    Math_ClearVec4(&self->panelTo);
    v = (A9370_Vec *)self->from;
    do {
        Math_ClearVec4(v);
        v++;
    } while (v < (A9370_Vec *)self->to);
    w = (A9370_Vec *)self->to;
    do {
        Math_ClearVec4(w);
        w++;
    } while (w < (A9370_Vec *)(self + 1));
    for (i = 0; i < 10; i++) {
        for (j = 0; j < 2; j++) {
            self->image[i][j] = 0;
            self->number1[i][j] = 0;
            self->number2[i][j] = 0;
            self->number3[i][j] = 0;
            self->number4[i][j] = 0;
            self->portrait[i][j] = 0;
            self->name[i][j] = 0;
            self->icon[i][j] = 0;
            self->unk1A50[i][j] = 0;
            self->unk2EA0[i][j][0] = 0;
            self->unk2EA0[i][j][1] = 0;
            self->unk2EA0[i][j][2] = 0;
        }
        self->arrow[i] = 0;
    }
    StepState_Set(self->state, 0);
    return self;
}
/* the vector's constructor from the shared header; the linker keeps the copy at Math_ClearVec4 */
static void initVec_A9370(A9370_Vec *v) {
    v->x = v->y = v->z = 0.0f;
    v->w = 1.0f;
}

#pragma push
#pragma use_lmw_stmw on
#pragma legacy_struct_alignment on
typedef struct { u8 v[2]; } P_A9594;
typedef struct { u8 f0; u32 w4; u32 w8; u32 w12; u32 w16; u32 w20; u32 w24; u32 w28; u32 w32; u32 w36; u32 w40; u8 b44; u8 b45; u8 b46; u8 b47; u8 b48; u8 b49; u8 b50; u8 b51; u8 b52; u8 b53; u8 b54; u8 b55; u8 b56; u8 b57; u8 b58; u8 b59; u8 b60; u8 b61; u8 b62; u8 b63; u32 w64; u32 w68; u32 w72; u32 w76; u32 w80; u32 w84; u32 w88; u32 w92; u32 w96; u32 w100; u8 b104; u8 b105; u8 b106; u8 b107; u8 b108; u8 b109; u8 b110; u8 b111; P_A9594 p; u8 b114; u8 b115; u8 b116; u8 b117; u8 b118; u8 b119; u8 b120; u8 b121; u8 b122; u8 b123; u32 w124; u32 w128; u32 w132; u32 w136; u32 w140; u32 w144; u32 w148; u32 w152; u32 w156; u32 w160; } SA9594;
/* Copies the list of the changes of players of a match. */
void ChangeList_Copy(SA9594 *d, SA9594 *__restrict s) {
    d->f0 = s->f0;
    d->w4 = s->w4;
    d->w8 = s->w8;
    d->w12 = s->w12;
    d->w16 = s->w16;
    d->w20 = s->w20;
    d->w24 = s->w24;
    d->w28 = s->w28;
    d->w32 = s->w32;
    d->w36 = s->w36;
    d->w40 = s->w40;
    d->b44 = s->b44;
    d->b45 = s->b45;
    d->b46 = s->b46;
    d->b47 = s->b47;
    d->b48 = s->b48;
    d->b49 = s->b49;
    d->b50 = s->b50;
    d->b51 = s->b51;
    d->b52 = s->b52;
    d->b53 = s->b53;
    d->b54 = s->b54;
    d->b55 = s->b55;
    d->b56 = s->b56;
    d->b57 = s->b57;
    d->b58 = s->b58;
    d->b59 = s->b59;
    d->b60 = s->b60;
    d->b61 = s->b61;
    d->b62 = s->b62;
    d->b63 = s->b63;
    d->w64 = s->w64;
    d->w68 = s->w68;
    d->w72 = s->w72;
    d->w76 = s->w76;
    d->w80 = s->w80;
    d->w84 = s->w84;
    d->w88 = s->w88;
    d->w92 = s->w92;
    d->w96 = s->w96;
    d->w100 = s->w100;
    d->b104 = s->b104;
    d->b105 = s->b105;
    d->b106 = s->b106;
    d->b107 = s->b107;
    d->b108 = s->b108;
    d->b109 = s->b109;
    d->b110 = s->b110;
    d->b111 = s->b111;
    d->p = s->p;
    d->b114 = s->b114;
    d->b115 = s->b115;
    d->b116 = s->b116;
    d->b117 = s->b117;
    d->b118 = s->b118;
    d->b119 = s->b119;
    d->b120 = s->b120;
    d->b121 = s->b121;
    d->b122 = s->b122;
    d->b123 = s->b123;
    d->w124 = s->w124;
    d->w128 = s->w128;
    d->w132 = s->w132;
    d->w136 = s->w136;
    d->w140 = s->w140;
    d->w144 = s->w144;
    d->w148 = s->w148;
    d->w152 = s->w152;
    d->w156 = s->w156;
    d->w160 = s->w160;
}
#pragma pop
#pragma cplusplus on
struct Object_A98A8 {
    virtual ~Object_A98A8();
};
#define AT_A98A8(p, field) (*(Object_A98A8 **)((u8 *)(p) + field))
#define DELETE_A98A8(p) if (p != 0) { delete (Object_A98A8 *)p; p = 0; }
/* frees one object of a table; the entry's address is worked out again after the call */
#define FREE_A98A8(p, field, address) if (AT_A98A8(p, field) != 0) if (AT_A98A8(p, field) != 0) { delete AT_A98A8(p, field); address; AT_A98A8(p, field) = none; }
/* entry of the tables with two (or two by three) objects per row; the names are byte distances */
#define PAIR_A98A8 p = (u8 *)(pairs + (s32)self); p = (u8 *)(pair + (s32)p)
#define SIX_A98A8 p = (u8 *)(sixes + (s32)self); p = (u8 *)(six + (s32)p)
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma opt_strength_reduction off
#pragma opt_loop_invariants off
#pragma opt_propagation off
/* Frees the board of the changes. */
extern "C" void *ChangeBoard_Destroy(A9370_Screen *self, s32 arg1) {
    Object_A98A8 *none;
    u8 *row;
    s32 pairs;
    s32 sixes;
    s32 singles;
    s32 pair;
    s32 six;
    s32 i;
    s32 j;
    u8 *p;
    if (self != 0) {
        self->vtable = lbl_1_data_C6F4;
        DELETE_A98A8(self->panelImage)
        DELETE_A98A8(self->title)
        DELETE_A98A8(self->teamCell)
        for (i = 0, pairs = 0, sixes = 0, singles = 0, none = 0; i < 10; i++, pairs += 8, sixes += 24, singles += 4) {
            row = (u8 *)(pairs + (s32)self);
            for (j = 0, pair = 0, six = 0; j < 2; j++, pair += 4, six += 12) {
                p = (u8 *)(pair + (s32)row);
                FREE_A98A8(p, 0x3C8, PAIR_A98A8)
                FREE_A98A8(p, 0x1820, PAIR_A98A8)
                FREE_A98A8(p, 0x1870, PAIR_A98A8)
                FREE_A98A8(p, 0x18C0, PAIR_A98A8)
                FREE_A98A8(p, 0x1910, PAIR_A98A8)
                FREE_A98A8(p, 0x1960, PAIR_A98A8)
                FREE_A98A8(p, 0x19B0, PAIR_A98A8)
                FREE_A98A8(p, 0x1A00, PAIR_A98A8)
                FREE_A98A8(p, 0x1A50, PAIR_A98A8)
                p = (u8 *)(sixes + (s32)self) + six;
                FREE_A98A8(p, 0x2EA0, SIX_A98A8)
                FREE_A98A8(p, 0x2EA4, SIX_A98A8)
                FREE_A98A8(p, 0x2EA8, SIX_A98A8)
            }
            p = (u8 *)self + singles;
            FREE_A98A8(p, 0x2F90, p = (u8 *)self + (u32)singles)
        }
        StepState_Destroy(self->state, -1);
        __destroy_arr(self->unk1AA0, (void *)Picture_Destroy, 0x100, 20);
        __destroy_arr(self->row, (void *)Picture_Destroy, 0x100, 20);
        Picture_Destroy(&self->panelSprite, -1);
        Pane_Destroy(&self->panel, -1);
        Pane_Destroy(&self->root, -1);
        UpdateTask_Destroy(self, 0);
        if (arg1 > 0) Memory_Delete(self);
    }
    return self;
}
#pragma opt_propagation reset
#pragma opt_loop_invariants reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline on
/* Slides the board of the changes in or out. */
void ChangeBoard_Update(void *arg0) {
    switch (fn_1_8B374((int *)((u8 *)arg0 + 0x2FB8))) {
    case 0:
        ChangeBoard_UpdateSlideIn(arg0);
        break;
    case 2:
        ChangeBoard_UpdateSlideOut(arg0);
        break;
    }
}
#pragma dont_inline reset

void fn_1_A9D44(void) {
}

extern void Picture_SetData(void *, void *);
extern void *TeamCell_CreateOtherIn(void *, s32, s32);
extern void Pane_AddPosXY(void *, f32, f32);
extern void NumberText_SetAverage(void *, s32, s32);
extern void NumberText_SetColor(void *, s32);
extern s32 Player_GetBattingAverage(s32);
extern s32 Player_GetHomeRuns(s32);
extern s32 Player_GetRunsBattedIn(s32);
extern void *GradeIcon_CreateIn(void *);
extern void GradeIcon_ShowPlayerValue(void *, s32, s32);
extern s32 ChangeList_GetKind(void *, u8);
extern s32 ChangeList_GetLeaving(void *, u8);
extern s32 ChangeList_GetEntering(void *, u8);
extern s32 ChangeList_IsEnteringMarked(u8 *, s32);
extern u8 ChangeList_GetNewPosition(u8 *, s32);
extern s32 ChangeList_IsLeavingInjured(u8 *, s32);
extern u8 ChangeList_GetOldPosition(u8 *, s32);
extern u8 fn_1_AB514(u8 *);
extern s32 Player_GetRunSpeed(s32);
extern s32 Player_GetSavedNameLetter(s32, s32);
extern void *PositionBadge_New(void *);
extern void *Screen_CreateButtonIcon(void *, s32);
extern void *Pane_GetPos(void *);
extern void Math_CopyVec4_F118(void *, void *);
extern void *Math_SetPoint(void *, f32, f32);
extern void Vec_Subtract(void *, void *, void *);
extern f32 Pane_GetX(void *);
extern f32 Pane_GetY(void *);
#pragma cplusplus on
typedef struct { s32 image; s32 place; } ImagePair_A9D48;
/* images of the left and right side of a row, one list per kind of row; a list ends with 0 */
extern ImagePair_A9D48 lbl_1_data_C338[7] ;
extern ImagePair_A9D48 lbl_1_data_C370[19] ;
extern ImagePair_A9D48 s_leftKind2_A9D48[14] ;
extern ImagePair_A9D48 lbl_1_data_C478[14] ;
extern ImagePair_A9D48 lbl_1_data_C4E8[14] ;
ImagePair_A9D48 *s_left_A9D48[5] = {
    lbl_1_data_C338,
    lbl_1_data_C370,
    s_leftKind2_A9D48,
    lbl_1_data_C478,
    lbl_1_data_C4E8,
};
ImagePair_A9D48 lbl_1_data_C570[4] = {
    { 0x400D5DB4, 0x400D5208 },
    { 0x400D5DFC, 0x400D5208 },
    { 0x400D5E44, 0x400D5208 },
    { 0, 0 },
};
ImagePair_A9D48 lbl_1_data_C590[15] = {
    { 0x400D5FBC, 0x400D5238 },
    { 0x400D60DC, 0x400D5238 },
    { 0x400D6004, 0x400D5238 },
    { 0x400D604C, 0x400D5238 },
    { 0x400D6094, 0x400D5238 },
    { 0x400D6124, 0x400D5238 },
    { 0x400D616C, 0x400D5238 },
    { 0x400D61B4, 0x400D5238 },
    { 0x400D6284, 0x400D5238 },
    { 0x400D623C, 0x400D5238 },
    { 0x400D62CC, 0x400D5238 },
    { 0x400D5BAC, 0x400D5238 },
    { 0x400D5BF4, 0x400D5238 },
    { 0x400D5C3C, 0x400D5238 },
    { 0, 0 },
};
ImagePair_A9D48 s_rightKind2_A9D48[9] = {
    { 0x400D6340, 0x400D5238 },
    { 0x400D63D0, 0x400D5238 },
    { 0x400D6388, 0x400D5238 },
    { 0x400D6418, 0x400D5238 },
    { 0x400D6490, 0x400D5238 },
    { 0x400D5BAC, 0x400D5238 },
    { 0x400D5BF4, 0x400D5238 },
    { 0x400D5C3C, 0x400D5238 },
    { 0, 0 },
};
ImagePair_A9D48 s_rightKind3_A9D48[9] = {
    { 0x400D6340, 0x400D5238 },
    { 0x400D63D0, 0x400D5238 },
    { 0x400D6388, 0x400D5238 },
    { 0x400D6418, 0x400D5238 },
    { 0x400D6490, 0x400D5238 },
    { 0x400D5BAC, 0x400D5238 },
    { 0x400D5BF4, 0x400D5238 },
    { 0x400D5C3C, 0x400D5238 },
    { 0, 0 },
};
ImagePair_A9D48 s_rightKind4_A9D48[9] = {
    { 0x400D6340, 0x400D5238 },
    { 0x400D63D0, 0x400D5238 },
    { 0x400D6388, 0x400D5238 },
    { 0x400D6418, 0x400D5238 },
    { 0x400D6490, 0x400D5238 },
    { 0x400D5BAC, 0x400D5238 },
    { 0x400D5BF4, 0x400D5238 },
    { 0x400D5C3C, 0x400D5238 },
    { 0, 0 },
};
ImagePair_A9D48 *s_right_A9D48[5] = {
    lbl_1_data_C570,
    lbl_1_data_C590,
    s_rightKind2_A9D48,
    s_rightKind3_A9D48,
    s_rightKind4_A9D48,
};
/* Creates the rows of the board of the changes: names, positions and what each player does well. */
extern "C" void ChangeBoard_Build(void *arg0) {
    A9370_Screen *self = (A9370_Screen *)arg0;
    s16 *xy;
    s32 i, j, type, id, data;
    f32 y;
    f32 dest[4] __attribute__((aligned(16)));
    f32 delta[4] __attribute__((aligned(16)));
    f32 rowDest[4] __attribute__((aligned(16)));
    f32 rowDelta[4] __attribute__((aligned(16)));
    Screen_AttachNode(&self->root, (s32)self->scene);
    Screen_AttachNode(&self->panel, (s32)(&self->root));
    Pane_SetRoot(&self->panel, 0);
    ((V9183CObj *)(&self->panel))->vf10(0);
    self->panelImage = SurfBuilder_Create(0x40);
    SurfBuilder_AddFromFile(self->panelImage, 0x78, 0x400D5F00);
    SurfBuilder_AddFromFile(self->panelImage, 0x78, 0x400D5F48);
    SurfBuilder_AddFromFile(self->panelImage, 0x78, 0x400D5EB8);
    Screen_AttachNode(&self->panelSprite, (s32)(&self->panel));
    Pane_SetRoot(&self->panelSprite, 0);
    Picture_SetData(&self->panelSprite, SurfBuilder_Build(self->panelImage, 1));
    self->title = Screen_CreatePanel(&self->panel, 4);
    Pane_SetRoot(self->title, 0);
    ((VTitleA9D48 *)self->title)->vf3C(78.0f, 65.0f);
    xy = Layout_GetPlace(0x78, 0x400D5200);
    Pane_SetPosXY(self->title, xy[0], xy[1]);
    self->teamCell = TeamCell_CreateOtherIn(self->title, 0, 2);
    Pane_SetRoot(self->teamCell, 0);
    xy = Layout_GetPlace(0x1F, 0x40091500);
    Pane_SetPosXY(self->teamCell, xy[0], xy[1]);
    y = ChangeList_GetKind(self->list, 0) == 0 ? 84.0f : 77.0f;
    for (i = 0; i < fn_1_AB514(self->list); i++) {
        type = ChangeList_GetKind(self->list, i);
        id = ChangeList_GetLeaving(self->list, i);
        data = ChangeList_GetEntering(self->list, i);
        self->image[i][1] = SurfBuilder_Create(0x40);
        for (j = 0; s_right_A9D48[type][j].image != 0; j++) {
            if (s_right_A9D48[type][j].place != 0) {
                SurfBuilder_AddFromFileAtPlace(self->image[i][1], 0x78, s_right_A9D48[type][j].image, 0x78, s_right_A9D48[type][j].place);
            } else {
                SurfBuilder_AddFromFile(self->image[i][1], 0x78, s_right_A9D48[type][j].image);
            }
        }
        Screen_AttachNode(&self->row[i][1], (s32)(&self->root));
        Pane_SetRoot(&self->row[i][1], 0);
        Picture_SetData(&self->row[i][1], SurfBuilder_Build(self->image[i][1], 1));
        if (type == 0) {
            Pane_SetX(&self->row[i][1], 49.0f);
            Pane_SetY(&self->row[i][1], y);
        } else {
            Pane_SetX(&self->row[i][1], 17.0f);
            Pane_SetY(&self->row[i][1], y);
        }
        ((V9183CObj *)(&self->row[i][1]))->vf10(0);
        if (type == 1) {
            self->number1[i][1] = NumberText_Create(&self->row[i][1], 2, 4);
            Pane_SetRoot(self->number1[i][1], 0);
            NumberText_SetAlign(self->number1[i][1], 1);
            xy = Layout_GetPlace(0x78, 0x400D5238);
            Pane_SetPosXY(self->number1[i][1], xy[0], xy[1]);
            xy = Layout_GetPlace(0x78, 0x400D5220);
            Pane_AddPosXY(self->number1[i][1], xy[0], xy[1]);
            {
                s32 value = Player_GetBattingAverage(data);
                NumberText_SetAverage(self->number1[i][1], (u16)value, 0);
            }
            NumberText_SetColor(self->number1[i][1], 3);
            self->number2[i][1] = NumberText_Create(&self->row[i][1], 2, 4);
            Pane_SetRoot(self->number2[i][1], 0);
            NumberText_SetAlign(self->number2[i][1], 1);
            xy = Layout_GetPlace(0x78, 0x400D5238);
            Pane_SetPosXY(self->number2[i][1], xy[0], xy[1]);
            xy = Layout_GetPlace(0x78, 0x400D5224);
            Pane_AddPosXY(self->number2[i][1], xy[0], xy[1]);
            if ((u16)Player_GetHomeRuns(data) >= 0x3FF) {
                NumberText_SetValue(self->number2[i][1], 999, 1, 1);
            } else {
                NumberText_SetValue(self->number2[i][1], (u16)Player_GetHomeRuns(data), 1, 0);
            }
            NumberText_SetColor(self->number2[i][1], 3);
            self->number3[i][1] = NumberText_Create(&self->row[i][1], 2, 4);
            Pane_SetRoot(self->number3[i][1], 0);
            NumberText_SetAlign(self->number3[i][1], 1);
            xy = Layout_GetPlace(0x78, 0x400D5238);
            Pane_SetPosXY(self->number3[i][1], xy[0], xy[1]);
            xy = Layout_GetPlace(0x78, 0x400D5228);
            Pane_AddPosXY(self->number3[i][1], xy[0], xy[1]);
            if ((u16)Player_GetRunsBattedIn(data) >= 0x3FF) {
                NumberText_SetValue(self->number3[i][1], 999, 1, 1);
            } else {
                NumberText_SetValue(self->number3[i][1], (u16)Player_GetRunsBattedIn(data), 1, 0);
            }
            NumberText_SetColor(self->number3[i][1], 3);
        } else if (type == 2 || type == 3 || type == 4) {
            self->portrait[i][1] = GradeIcon_CreateIn(&self->row[i][1]);
            Pane_SetRoot(self->portrait[i][1], 0);
            xy = Layout_GetPlace(0x78, 0x400D5238);
            Pane_SetPosXY(self->portrait[i][1], xy[0], xy[1]);
            xy = Layout_GetPlace(0x78, 0x400D522C);
            Pane_AddPosXY(self->portrait[i][1], xy[0], xy[1]);
            GradeIcon_ShowPlayerValue(self->portrait[i][1], data, 2);
            self->number4[i][1] = NumberText_Create(&self->row[i][1], 2, 2);
            Pane_SetRoot(self->number4[i][1], 0);
            NumberText_SetAlign(self->number4[i][1], 1);
            xy = Layout_GetPlace(0x78, 0x400D5238);
            Pane_SetPosXY(self->number4[i][1], xy[0], xy[1]);
            xy = Layout_GetPlace(0x78, 0x400D5230);
            Pane_AddPosXY(self->number4[i][1], xy[0], xy[1]);
            NumberText_SetValue(self->number4[i][1], (u8)Player_GetRunSpeed(data), 1, 0);
            NumberText_SetColor(self->number4[i][1], 3);
        }
        self->name[i][1] = PlayerPlate_New(&self->row[i][1], 1);
        Pane_SetRoot(self->name[i][1], 0);
        ((V9183CObj *)(self->name[i][1]))->vf44((void *)ChangeList_GetEntering(self->list, i));
        if (ChangeList_IsEnteringMarked(self->list, (u8)i)) {
            if (!(u16)Player_GetSavedNameLetter(ChangeList_GetEntering(self->list, i), j)) continue;
            {
                u16 right[10] = {0};
                for (j = 0; j < 10; j++) {
                    right[j] = (Player_GetSavedNameLetter(ChangeList_GetEntering(self->list, i), j) & 0x1FFF) | 0x2000;
                }
                PlayerPlate_SetName(self->name[i][1], right);
            }
        }
        if (type == 0) {
            xy = Layout_GetPlace(0x78, 0x400D51FC);
            Pane_SetPosXY(self->name[i][1], xy[0], xy[1]);
            xy = Layout_GetPlace(0x78, 0x400D5208);
            Pane_AddPosXY(self->name[i][1], xy[0], xy[1]);
        } else {
            xy = Layout_GetPlace(0x78, 0x400D51F0);
            Pane_SetPosXY(self->name[i][1], xy[0], xy[1]);
            xy = Layout_GetPlace(0x78, 0x400D5238);
            Pane_AddPosXY(self->name[i][1], xy[0], xy[1]);
        }
        if (type != 0) {
            self->icon[i][1] = PositionBadge_New(&self->row[i][1]);
            Pane_SetRoot(self->icon[i][1], 0);
            if (ChangeList_GetNewPosition(self->list, (u8)i)) {
                u8 icon = ChangeList_GetNewPosition(self->list, (u8)i);
                PositionBadge_SetPosition(self->icon[i][1], (void *)icon);
            } else {
                ((V9183CObj *)(self->icon[i][1]))->vf10(0);
            }
            xy = Layout_GetPlace(0x78, 0x400D51F4);
            Pane_SetPosXY(self->icon[i][1], xy[0], xy[1]);
            xy = Layout_GetPlace(0x78, 0x400D5238);
            Pane_AddPosXY(self->icon[i][1], xy[0], xy[1]);
        }
        self->arrow[i] = Screen_CreateButtonIcon(&self->root, 3);
        Pane_SetY(self->arrow[i], y);
        ((V9183CObj *)(self->arrow[i]))->vf10(0);
        Node_SetAlphaTree(self->arrow[i], 0.0f);
        if (type == 0) {
            xy = Layout_GetPlace(0x78, 0x400D5210);
            Pane_SetX(self->arrow[i], 49.0f + xy[0]);
            Pane_SetY(self->arrow[i], xy[1] + y);
        } else {
            xy = Layout_GetPlace(0x78, 0x400D523C);
            Pane_SetX(self->arrow[i], 17.0f + xy[0]);
            Pane_SetY(self->arrow[i], xy[1] + y);
        }
        self->image[i][0] = SurfBuilder_Create(0x40);
        for (j = 0; s_left_A9D48[type][j].image != 0; j++) {
            if (s_left_A9D48[type][j].place != 0) {
                SurfBuilder_AddFromFileAtPlace(self->image[i][0], 0x78, s_left_A9D48[type][j].image, 0x78, s_left_A9D48[type][j].place);
            } else {
                SurfBuilder_AddFromFile(self->image[i][0], 0x78, s_left_A9D48[type][j].image);
            }
        }
        Screen_AttachNode(&self->row[i][0], (s32)(&self->root));
        Pane_SetRoot(&self->row[i][0], 0);
        Picture_SetData(&self->row[i][0], SurfBuilder_Build(self->image[i][0], 1));
        if (type == 0) {
            Pane_SetX(&self->row[i][0], 49.0f);
            Pane_SetY(&self->row[i][0], y);
        } else {
            Pane_SetX(&self->row[i][0], 17.0f);
            Pane_SetY(&self->row[i][0], y);
        }
        ((V9183CObj *)(&self->row[i][0]))->vf10(0);
        if (type == 1) {
            self->number1[i][0] = NumberText_Create(&self->row[i][0], 2, 4);
            Pane_SetRoot(self->number1[i][0], 0);
            NumberText_SetAlign(self->number1[i][0], 1);
            xy = Layout_GetPlace(0x78, 0x400D5234);
            Pane_SetPosXY(self->number1[i][0], xy[0], xy[1]);
            xy = Layout_GetPlace(0x78, 0x400D5220);
            Pane_AddPosXY(self->number1[i][0], xy[0], xy[1]);
            {
                s32 value = Player_GetBattingAverage(id);
                NumberText_SetAverage(self->number1[i][0], (u16)value, 0);
            }
            NumberText_SetColor(self->number1[i][0], 3);
            self->number2[i][0] = NumberText_Create(&self->row[i][0], 2, 4);
            Pane_SetRoot(self->number2[i][0], 0);
            NumberText_SetAlign(self->number2[i][0], 1);
            xy = Layout_GetPlace(0x78, 0x400D5234);
            Pane_SetPosXY(self->number2[i][0], xy[0], xy[1]);
            xy = Layout_GetPlace(0x78, 0x400D5224);
            Pane_AddPosXY(self->number2[i][0], xy[0], xy[1]);
            if ((u16)Player_GetHomeRuns(id) >= 0x3FF) {
                NumberText_SetValue(self->number2[i][0], 999, 1, 1);
            } else {
                NumberText_SetValue(self->number2[i][0], (u16)Player_GetHomeRuns(id), 1, 0);
            }
            NumberText_SetColor(self->number2[i][0], 3);
            self->number3[i][0] = NumberText_Create(&self->row[i][0], 2, 4);
            Pane_SetRoot(self->number3[i][0], 0);
            NumberText_SetAlign(self->number3[i][0], 1);
            xy = Layout_GetPlace(0x78, 0x400D5234);
            Pane_SetPosXY(self->number3[i][0], xy[0], xy[1]);
            xy = Layout_GetPlace(0x78, 0x400D5228);
            Pane_AddPosXY(self->number3[i][0], xy[0], xy[1]);
            if ((u16)Player_GetRunsBattedIn(id) >= 0x3FF) {
                NumberText_SetValue(self->number3[i][0], 999, 1, 1);
            } else {
                NumberText_SetValue(self->number3[i][0], (u16)Player_GetRunsBattedIn(id), 1, 0);
            }
            NumberText_SetColor(self->number3[i][0], 3);
        } else if (type == 2 || type == 3 || type == 4) {
            self->portrait[i][0] = GradeIcon_CreateIn(&self->row[i][0]);
            Pane_SetRoot(self->portrait[i][0], 0);
            xy = Layout_GetPlace(0x78, 0x400D5234);
            Pane_SetPosXY(self->portrait[i][0], xy[0], xy[1]);
            xy = Layout_GetPlace(0x78, 0x400D522C);
            Pane_AddPosXY(self->portrait[i][0], xy[0], xy[1]);
            GradeIcon_ShowPlayerValue(self->portrait[i][0], id, 2);
            self->number4[i][0] = NumberText_Create(&self->row[i][0], 2, 2);
            Pane_SetRoot(self->number4[i][0], 0);
            NumberText_SetAlign(self->number4[i][0], 1);
            xy = Layout_GetPlace(0x78, 0x400D5234);
            Pane_SetPosXY(self->number4[i][0], xy[0], xy[1]);
            xy = Layout_GetPlace(0x78, 0x400D5230);
            Pane_AddPosXY(self->number4[i][0], xy[0], xy[1]);
            NumberText_SetValue(self->number4[i][0], (u8)Player_GetRunSpeed(id), 1, 0);
            NumberText_SetColor(self->number4[i][0], 3);
        }
        self->name[i][0] = PlayerPlate_New(&self->row[i][0], 1);
        Pane_SetRoot(self->name[i][0], 0);
        ((V9183CObj *)(self->name[i][0]))->vf44((void *)ChangeList_GetLeaving(self->list, i));
        if (ChangeList_IsLeavingInjured(self->list, (u8)i)) {
            u16 left[10] = {0};
            for (j = 0; j < 10; j++) {
                if ((u16)Player_GetSavedNameLetter(ChangeList_GetLeaving(self->list, i), j))
                    left[j] = (Player_GetSavedNameLetter(ChangeList_GetLeaving(self->list, i), j) & 0x1FFF) | 0x2000;
            }
            PlayerPlate_SetName(self->name[i][0], left);
        }
        if (type == 0) {
            xy = Layout_GetPlace(0x78, 0x400D51FC);
            Pane_SetPosXY(self->name[i][0], xy[0], xy[1]);
            xy = Layout_GetPlace(0x78, 0x400D5204);
            Pane_AddPosXY(self->name[i][0], xy[0], xy[1]);
        } else {
            xy = Layout_GetPlace(0x78, 0x400D51F0);
            Pane_SetPosXY(self->name[i][0], xy[0], xy[1]);
            xy = Layout_GetPlace(0x78, 0x400D5234);
            Pane_AddPosXY(self->name[i][0], xy[0], xy[1]);
        }
        self->icon[i][0] = PositionBadge_New(&self->row[i][0]);
        Pane_SetRoot(self->icon[i][0], 0);
        if (ChangeList_GetOldPosition(self->list, (u8)i)) {
            u8 icon = ChangeList_GetOldPosition(self->list, (u8)i);
            PositionBadge_SetPosition(self->icon[i][0], (void *)icon);
        } else {
            ((V9183CObj *)(self->icon[i][0]))->vf10(0);
        }
        if (type == 0) {
            xy = Layout_GetPlace(0x78, 0x400D51F8);
            Pane_SetPosXY(self->icon[i][0], xy[0], xy[1]);
            xy = Layout_GetPlace(0x78, 0x400D5218);
            Pane_AddPosXY(self->icon[i][0], xy[0], xy[1]);
        } else {
            xy = Layout_GetPlace(0x78, 0x400D51F4);
            Pane_SetPosXY(self->icon[i][0], xy[0], xy[1]);
            xy = Layout_GetPlace(0x78, 0x400D5234);
            Pane_AddPosXY(self->icon[i][0], xy[0], xy[1]);
        }
        if (type == 0) y += 38.0f;
        else if (type == 1) y += 103.0f;
        else y += 82.0f;
    }
    Math_CopyVec4_F118(&self->panelFrom, Pane_GetPos(&self->panel));
    Vec_Subtract(dest, &self->panelFrom, Math_SetPoint(delta, 512.0f, 0.0f));
    Math_CopyVec4_F118(&self->panelTo, dest);
    for (i = 0; i < fn_1_AB514(self->list); i++) {
        Math_CopyVec4_F118(&self->from[i].left, Pane_GetPos(&self->row[i][0]));
        Math_CopyVec4_F118(&self->from[i].right, Pane_GetPos(&self->row[i][1]));
        Vec_Subtract(rowDest, &self->from[i].left, Math_SetPoint(rowDelta, 512.0f, 0.0f));
        Math_CopyVec4_F118(&self->to[i].left, rowDest);
        self->to[i].right.x -= Pane_GetX(self->name[i][1]) - Pane_GetX(self->name[i][0]);
        self->to[i].right.y -= Pane_GetY(self->name[i][1]) - Pane_GetY(self->name[i][0]);
    }
}
#pragma cplusplus reset
/* Tells which kind of change it is: fielder, batter or runner. */
s32 ChangeList_GetKind(void *arg0, u8 arg1) {
    return *(s32 *)((u8 *)arg0 + (arg1 << 2) + 0x7C);
}

/* Gives the player who leaves in a change. */
s32 ChangeList_GetLeaving(void *arg0, u8 arg1) {
    return *(s32 *)((u8 *)arg0 + (arg1 << 2) + 0x4);
}

/* Gives the player who comes in in a change. */
s32 ChangeList_GetEntering(void *arg0, u8 arg1) {
    return *(s32 *)((u8 *)arg0 + (arg1 << 2) + 0x40);
}

/* Tells whether the name of the player who comes in is written in another colour. */
s32 ChangeList_IsEnteringMarked(u8 *arg0, s32 arg1) {
    return arg0[arg1 + 0x72];
}

extern void EffectNode_SetEffect(void *, void *);
extern void fn_80012774(void *, s32);
extern void Node_Init(void *);
extern void EffectNode_Init(void *);
extern void fn_80012660(void *);
extern void fn_800123B0(void *);
extern void fn_8001258C(void *);
extern void FrameEffect_Init(void *);
extern void fn_80012488(void *);
/* Tells the position of the player who comes in. */
u8 ChangeList_GetNewPosition(u8 *arg0, s32 arg1) {
    return arg0[arg1 + 0x68];
}

/* Tells whether the player who leaves is hurt; his name is then written in another colour. */
s32 ChangeList_IsLeavingInjured(u8 *arg0, s32 arg1) {
    return arg0[arg1 + 0x36];
}

/* Tells the position of the player who leaves. */
u8 ChangeList_GetOldPosition(u8 *arg0, s32 arg1) {
    return arg0[arg1 + 0x2c];
}

u8 fn_1_AB514(u8 *arg0) {
    return *arg0;
}

#pragma cplusplus on
class VCallObjAB51C {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(s32); virtual void vf44(u8);
};
extern "C" s32 Match_IsSeasonMode(void);
extern "C" s32 Match_IsLeagueMode(void);
extern "C" s32 Match_IsLifeMode(void);
extern "C" s32 Team_IsArrange(u8);
extern "C" s32 Arrange_BuildMatchTeam(u8 *);
/* Puts the emblem of the team on the board of the changes. */
extern "C" void ChangeBoard_RefreshTeam(void *arg0) {
    u8 *p = *(u8 **)((char *)arg0 + 0xE0);
    u8 id;
    if (Match_IsSeasonMode() != 0 || Match_IsLeagueMode() != 0 || Match_IsLifeMode() != 0) {
        SeasonTeamCell_SetMatchTeam(*(void **)((char *)arg0 + 0x3C4), p);
        return;
    }
    id = *p;
    if (Team_IsArrange(id) != 0) {
        (*(VCallObjAB51C **)((char *)arg0 + 0x3C4))->vf44(id);
        (*(VCallObjAB51C **)((char *)arg0 + 0x3C4))->vf40(Arrange_BuildMatchTeam(p));
    } else {
        (*(VCallObjAB51C **)((char *)arg0 + 0x3C4))->vf44(id);
    }
}
#pragma cplusplus reset
#pragma cplusplus on
struct Sprite_AB5F4 {
    virtual void v08();
    virtual void v0C();
    virtual void show(s32 on);
};
extern "C" void Pane_SetPos(void *, void *);
extern "C" void Pane_AddX(void *, f32);
extern "C" f32 Node_GetAlpha(void *);
#define SPRITE_AB5F4(p) ((Sprite_AB5F4 *)(p))
/* the rows slide in from the right, one after another, while their arrows appear */
extern "C" void ChangeBoard_UpdateSlideIn(void *arg0) {
    A9370_Screen *self = (A9370_Screen *)arg0;
    s32 i;
    s32 ready;
    switch (fn_1_8B58C(self->state)) {
    case 0:
        SPRITE_AB5F4(&self->panel)->show(1);
        Pane_SetPos(&self->panel, &self->panelTo);
        for (i = 0; i < fn_1_AB514(self->list); i++) {
            SPRITE_AB5F4(&self->row[i][0])->show(1);
            Pane_SetPos(&self->row[i][0], &self->to[i].left);
            SPRITE_AB5F4(&self->row[i][1])->show(0);
            Pane_SetX(&self->row[i][1], self->to[i].right.x - 50.0f);
            SPRITE_AB5F4(self->arrow[i])->show(1);
            Node_SetAlpha(self->arrow[i], 0.0f);
        }
        StepState_GoToNextPart(self->state);
        break;
    case 1:
        ready = 0;
        Pane_AddX(&self->panel, 50.0f);
        if (Pane_GetX(&self->panel) >= self->panelFrom.x) {
            Pane_SetX(&self->panel, self->panelFrom.x);
            ready = 1;
        }
        for (i = 0; i < fn_1_AB514(self->list); i++) {
            if (ready == 0) break;
            if (i == 0) {
                Pane_AddX(&self->row[i][0], 50.0f);
            } else if (Pane_GetX(&self->row[i - 1][0]) >= -200.0f) {
                Pane_AddX(&self->row[i][0], 50.0f);
            }
            if (Pane_GetX(&self->row[i][0]) >= self->from[i].left.x) {
                Pane_SetX(&self->row[i][0], self->from[i].left.x);
            }
            if (Pane_GetX(&self->row[i][0]) >= self->from[i].left.x - 50.0f) {
                f32 alpha = 0.1f + Node_GetAlpha(self->arrow[i]);
                if (alpha > 1.0f) alpha = 1.0f;
                Node_SetAlphaTree(self->arrow[i], alpha);
            }
            if (Pane_GetX(&self->row[i][0]) >= self->from[i].left.x - 50.0f) {
                SPRITE_AB5F4(&self->row[i][1])->show(1);
                Pane_AddX(&self->row[i][1], 30.0f);
                if (Pane_GetX(&self->row[i][1]) >= self->from[i].right.x) {
                    Pane_SetX(&self->row[i][1], self->from[i].right.x);
                    if (i == fn_1_AB514(self->list) - 1) {
                        StepState_GoToNextPart(self->state);
                    }
                }
            }
        }
        break;
    case 2:
        StepState_Set(self->state, 1);
        break;
    }
}
#pragma cplusplus reset
#pragma cplusplus on
/* the rows slide out again: first the right side, then the arrow and the left side */
extern "C" void ChangeBoard_UpdateSlideOut(void *arg0) {
    A9370_Screen *self = (A9370_Screen *)arg0;
    s32 i;
    s32 ready;
    switch (fn_1_8B58C(self->state)) {
    case 0:
        SPRITE_AB5F4(&self->panel)->show(1);
        Pane_SetPos(&self->panel, &self->panelFrom);
        for (i = 0; i < fn_1_AB514(self->list); i++) {
            SPRITE_AB5F4(&self->row[i][0])->show(1);
            Pane_SetPos(&self->row[i][0], &self->from[i].left);
            SPRITE_AB5F4(&self->row[i][1])->show(1);
            Pane_SetPos(&self->row[i][1], &self->from[i].right);
            SPRITE_AB5F4(self->arrow[i])->show(1);
            Node_SetAlpha(self->arrow[i], 1.0f);
        }
        StepState_GoToNextPart(self->state);
        break;
    case 1:
        ready = 0;
        Pane_AddX(&self->panel, -50.0f);
        if (Pane_GetX(&self->panel) <= self->panelTo.x) {
            Pane_SetX(&self->panel, self->panelTo.x);
            ready = 1;
        }
        for (i = 0; i < fn_1_AB514(self->list); i++) {
            if (ready == 0) break;
            if (i == 0) {
                Pane_AddX(&self->row[i][1], -50.0f);
            } else if (Pane_GetX(&self->row[i - 1][1]) <= self->to[i - 1].right.x) {
                Pane_AddX(&self->row[i][1], -50.0f);
            }
            if (Pane_GetX(&self->row[i][1]) <= self->to[i].right.x) {
                SPRITE_AB5F4(&self->row[i][1])->show(0);
                Pane_SetX(&self->row[i][1], self->to[i].right.x);
            }
            if (Pane_GetX(&self->row[i][1]) <= self->to[i].right.x) {
                f32 alpha = Node_GetAlpha(self->arrow[i]) - 0.1f;
                if (alpha < 0.0f) alpha = 0.0f;
                Node_SetAlphaTree(self->arrow[i], alpha);
            }
            if (Node_GetAlpha(self->arrow[i]) <= 0.0f) {
                SPRITE_AB5F4(&self->row[i][0])->show(1);
                Pane_AddX(&self->row[i][0], -30.0f);
                if (Pane_GetX(&self->row[i][0]) <= self->to[i].left.x) {
                    Pane_SetX(&self->row[i][0], self->to[i].left.x);
                    if (i == fn_1_AB514(self->list) - 1) {
                        StepState_GoToNextPart(self->state);
                    }
                }
            }
        }
        break;
    case 2:
        StepState_Set(self->state, 3);
        break;
    }
}
#pragma cplusplus reset

#pragma dont_inline on
s32 fn_1_ABD08(void *p) {
    u8 *arg0 = p;
    EffectNode_SetEffect(arg0 + 0x40, arg0 + 0x90);
    fn_80012774(arg0 + 0x90, 0x200);
    EffectNode_SetEffect(arg0 + 0xC0, arg0 + 0x110);
    EffectNode_SetEffect(arg0 + 0x140, arg0 + 0x190);
    EffectNode_SetEffect(arg0 + 0x1B0, arg0 + 0x200);
    EffectNode_SetEffect(arg0 + 0x220, arg0 + 0x270);
    return 1;
}

void fn_1_ABD7C(void *arg0, void *arg1) {
    Screen_DetachNode(arg0);
    if (arg1 != 0) {
        Screen_InsertNode(arg0, arg1, -1);
    }
}
#pragma dont_inline reset

void *fn_1_ABDCC(u8 *arg0) {
    Node_Init(arg0);
    EffectNode_Init(arg0 + 0x40);
    fn_80012660(arg0 + 0x90);
    EffectNode_Init(arg0 + 0xC0);
    fn_800123B0(arg0 + 0x110);
    EffectNode_Init(arg0 + 0x140);
    fn_8001258C(arg0 + 0x190);
    EffectNode_Init(arg0 + 0x1B0);
    FrameEffect_Init(arg0 + 0x200);
    EffectNode_Init(arg0 + 0x220);
    fn_80012488(arg0 + 0x270);
    return arg0;
}

extern void fn_8001251C(void *, s32);
extern void EffectNode_Destroy(void *, s32);
extern void FrameEffect_Destroy(void *, s32);
extern void fn_80012604(void *, s32);
extern void fn_8001242C(void *, s32);
extern void fn_800126F0(void *, s32);
extern void Node_Destroy(void *, s32);
void *fn_1_ABE4C(void *arg0, int arg1) {
    if (arg0 != 0) {
        fn_8001251C((u8 *)arg0 + 0x270, -1);
        EffectNode_Destroy((u8 *)arg0 + 0x220, -1);
        FrameEffect_Destroy((u8 *)arg0 + 0x200, -1);
        EffectNode_Destroy((u8 *)arg0 + 0x1B0, -1);
        fn_80012604((u8 *)arg0 + 0x190, -1);
        EffectNode_Destroy((u8 *)arg0 + 0x140, -1);
        fn_8001242C((u8 *)arg0 + 0x110, -1);
        EffectNode_Destroy((u8 *)arg0 + 0xC0, -1);
        fn_800126F0((u8 *)arg0 + 0x90, -1);
        EffectNode_Destroy((u8 *)arg0 + 0x40, -1);
        Node_Destroy(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);
void * lbl_1_data_C6F4[7] = {
    0, 0, (void *)ChangeBoard_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)ChangeBoard_Update,
    (void *)fn_1_A9D44
};
