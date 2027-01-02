/* RotationBadge, SkipMessageWindow and WindowBox. Code from 0x105600 to 0x105EE4 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "engine/2d/types.h"
#include "game/ui/window_box_data.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/ui/types.h"
#include "game/screen.h"
#include "engine/scene/node.h"
#include "engine/2d/picture.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/match/hud/pause_menu.h"
#include "game/roster/pitch_chart.h"
#include "game/season/skip_message_window.h"
#include "game/ui/accept_prompt.h"
#include "game/ui/label_and_slides.h"
#include "game/ui/number_text.h"
#include "game/ui/panel.h"
#include "engine/math/vec.h"
#include "game/season/menu/season_team_voice_menu.h"
#include "game/ui/blinker.h"
#include "game/ui/window_box.h"

/* 0x100 bytes */
typedef struct RotationBadge {
    /* 000 */ Picture picture;
    /* 0F4 */ void *unkF4;
    /* 0F8 */ u8 unkF8;
    /* 0F9 */ u8 unkF9;
    /* 0FA */ u8 unkFA;
    /* 0FB */ u8 padFB[0x5];
} RotationBadge;

extern void* lbl_1_data_19AB8[];

#pragma cplusplus on
class VObj1058CC {
public:
    virtual void vf00(); virtual void vf04(); virtual void vf08(); virtual void vf0C();
    virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C();
    virtual void vf30();
    virtual void vf3C(void *);
};
#pragma cplusplus reset
extern void *WindowBox_Create();

#pragma cplusplus on
struct S105B10;
extern "C" s32 SkipMessageWindow_Build(S105B10 *, void *);
#pragma cplusplus reset
extern void Pane_Draw(void *);

extern void NumberText_SetValue(void *, s32, s32, s32);
#pragma cplusplus on
extern "C" void NumberText_SetAlign(void *, s32);

extern "C" void Vec_Subtract(void *, void *, void *);
#pragma cplusplus reset

/* Decodes the 6-bit values back into the packed record; 0 if a check sum or the length is wrong. */
/* Turns the letters back into 6-bit values, if all of them are in the alphabet of that mode. */
extern void *lbl_1_data_19A58[];

#pragma cplusplus on
#pragma scheduling on
#pragma dont_inline on
extern "C" void *RotationBadge_Create(void *arg0) {
    Picture_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_19A58);
    ((RotationBadge *)arg0)->unkF4 = 0;
    *((&((RotationBadge *)arg0)->unkF8)) = 0;
    *((&((RotationBadge *)arg0)->unkF9)) = 0;
    *((u8 *)&((RotationBadge *)arg0)->unkFA) = 0;
    return arg0;
}
#pragma dont_inline reset

extern "C" void *RotationBadge_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObjFDA2C *obj = ((VObjFDA2C *)((RotationBadge *)arg0)->unkF4);
        *(void **)arg0 = ((u8 *)lbl_1_data_19A58);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(VObjFDA2C **)((u8 *)&((RotationBadge *)arg0)->unkF4) = 0;
        }
        Picture_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" void RotationBadge_Draw(void *arg0) {
    if ((u32)Engine_GetFrameCount() % 5 == 0) {
        (*((&((RotationBadge *)arg0)->unkF8)))++;
        if (*((&((RotationBadge *)arg0)->unkF8)) > 9) {
            *((&((RotationBadge *)arg0)->unkF8)) = 0;
        }
        Picture_SetPaletteOffset(arg0, *((&((RotationBadge *)arg0)->unkF9)) + *((&((RotationBadge *)arg0)->unkF8)));
    }
    Pane_Draw(arg0);
}

extern "C" void RotationBadge_Build(u8 *arg0) {
    void *obj;
    ((void (*)(void *))Screen_AttachNode)(arg0);
    ((s32 (*)(void *, int))Pane_SetRoot)(arg0, 0);
    Picture_Load(arg0, FILE_env_menu_common, 0x40072898);
    obj = NumberText_Create(arg0, 1, 0x10);
    ((RotationBadge *)arg0)->unkF4 = obj;
    NumberText_SetAlign(obj, 1);
    ((s32 (*)(void *, int))Pane_SetRoot)(((RotationBadge *)arg0)->unkF4, 0);
    NumberText_SetValue(((RotationBadge *)arg0)->unkF4, 0, 1, 0);
    ((void (*)(void *, f32, f32))Pane_SetPosXY)(((RotationBadge *)arg0)->unkF4, 21.0f, 23.0f);
    NumberText_SetSpacing(((RotationBadge *)arg0)->unkF4, -1);
}

extern "C" void RotationBadge_SetNumber(u8 *arg0, u32 arg1) {
    if (arg1 < 10) {
        ((void (*)(void *, f32, f32))Pane_SetPosXY)(((RotationBadge *)arg0)->unkF4, 21.0f, 23.0f);
    } else {
        ((void (*)(void *, f32, f32))Pane_SetPosXY)(((RotationBadge *)arg0)->unkF4, 25.0f, 23.0f);
    }
    NumberText_SetValue(*(void **)(arg0 + OFFSET_OF(RotationBadge, unkF4)), arg1, 1, 0);
    ((RotationBadge *)arg0)->unkFA = arg1;
}

extern "C" void RotationBadge_SetHighlighted(u8 *arg0, s32 arg1) {
    ((RotationBadge *)arg0)->unkF9 = 0;
    switch (arg1) {
    case 0:
        ((RotationBadge *)arg0)->unkF9 = 0;
        break;
    case 1:
        ((RotationBadge *)arg0)->unkF9 = 0x10;
        break;
    }
}

extern "C" void *RotationBadge_New(void *arg0) {
    void *p = Memory_NewInHeap(0x100, 1);
    if (p != 0) {
        p = RotationBadge_Create(p);
    }
    if (p != 0) {
        ((VObj1058CC *)p)->vf3C(arg0);
    }
    return p;
}

/* 0x1B0 bytes */
typedef struct SkipMessageWindow {
    /* 000 */ WindowBox box;
    /* 180 */ f32 unk180;
    /* 184 */ f32 unk184;
    /* 188 */ f32 unk188;
    /* 18C */ f32 unk18C;
    /* 190 */ f32 unk190;
    /* 194 */ f32 unk194;
    /* 198 */ f32 unk198;
    /* 19C */ f32 unk19C;
    /* 1A0 */ s32 unk1A0;
    /* 1A4 */ void *unk1A4;
    /* 1A8 */ void *unk1A8;
    /* 1AC */ void *unk1AC;
} SkipMessageWindow;

#pragma inline_depth(reset)
extern "C" void *SkipMessageWindow_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObj108114 *obj = ((VObj108114 *)((SkipMessageWindow *)arg0)->unk1A4);
        *(void **)arg0 = lbl_1_data_19AB8;
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            ((SkipMessageWindow *)arg0)->unk1A4 = 0;
        }
        obj = ((VObj108114 *)((SkipMessageWindow *)arg0)->unk1A8);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            ((SkipMessageWindow *)arg0)->unk1A8 = 0;
        }
        WindowBox_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
extern "C" void WindowBox_GetLayoutBounds(u8 *, void *);
extern "C" s32 WindowBox_Init(void *);
extern "C" void WindowBox_SetOuterHeight(void *, f32);
extern "C" void WindowBox_SetOuterWidth(void *, f32);
extern "C" void WindowBox_Update(void);
extern "C" void Pane_Update(void *);
extern "C" void Pane_UpdateMatrix(void *);
extern "C" void Picture_GetLocalRect(void);
extern u32 lbl_1_data_19A98[2];
extern u32 lbl_1_data_19AA0[2];

const s32 lbl_1_rodata_EEAC[3] = { 5, 9, 0 };

const s32 lbl_1_rodata_EEB8[2] = { FILE_season_simulation, FILE_season_playoff };

extern "C" void *SkipMessageWindow_New(void *arg0, void *arg1, s32 arg2, void *arg3) {
    u8 *p = (u8 *)Memory_NewInHeap(0x1B0, 1);
    if (p != 0) {
        WindowBox_Create(p, arg3);
        *(void **)p = lbl_1_data_19AB8;
        ((SkipMessageWindow *)p)->unk188 = 0.0f;
        ((SkipMessageWindow *)p)->unk184 = 0.0f;
        ((SkipMessageWindow *)p)->unk180 = 0.0f;
        ((SkipMessageWindow *)p)->unk18C = 1.0f;
        ((SkipMessageWindow *)p)->unk198 = 0.0f;
        ((SkipMessageWindow *)p)->unk194 = 0.0f;
        ((SkipMessageWindow *)p)->unk190 = 0.0f;
        ((SkipMessageWindow *)p)->unk19C = 1.0f;
        ((SkipMessageWindow *)p)->unk1A0 = arg2;
        ((SkipMessageWindow *)p)->unk1A4 = 0;
        ((SkipMessageWindow *)p)->unk1A8 = 0;
        ((SkipMessageWindow *)p)->unk1AC = 0;
    }
    if (p != 0) {
        if (SkipMessageWindow_Build((S105B10 *)p, arg0) == 0) {
            if (p != 0) {
                if (p != 0) {
                    ((VObj108114 *)p)->vf08(1);
                }
            }
            return 0;
        }
        if (arg1 != 0) {
            Screen_AttachNode(p, (void *)arg1);
        }
    }
    return p;
}
extern s32 *lbl_1_data_19AA8[];
extern s32 lbl_1_data_19AB0[];
extern const s32 lbl_1_rodata_EEB8[];

struct V105B10 { virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(f32, f32); };
struct Vec105B10 { f32 x, y, z, w; } __attribute__((aligned(16)));

struct S105B10 : public V105B10 { u8 p0[0x14C - 4]; s32 x14c; u8 p1[0x180 - 0x150]; Vec105B10 x180; Vec105B10 x190; s32 x1a0; void *x1a4; V105B10 *x1a8; void *x1ac; };
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern "C" void Pane_SetPos(void *, void *);
extern "C" V105B10 *Label_Add(void *, s32, s32);
extern s32 lbl_1_rodata_14CE8;
extern const f32 lbl_1_rodata_EEC8[];

extern "C" s32 SkipMessageWindow_Build(S105B10 *self, void *arg1) {
    if (WindowBox_Init(self) == 0) {
        return 0;
    }
    Vec105B10 v50;
    SeasonLayout_GetPicturePosition(&v50, lbl_1_rodata_EEB8[self->x1a0], *lbl_1_data_19AA8[self->x1a0]);
    self->x180.x = v50.x;
    self->x180.y = v50.y;
    self->x180.z = v50.z;
    self->x180.w = v50.w;
    Vec105B10 v40;
    SeasonLayout_GetPictureSpan(&v40, (void *)lbl_1_rodata_EEB8[self->x1a0], lbl_1_data_19AA8[self->x1a0][0], lbl_1_data_19AA8[self->x1a0][1]);
    self->x190.x = v40.x;
    self->x190.y = v40.y;
    self->x190.z = v40.z;
    self->x190.w = v40.w;
    ((void (*)(void *, f32, f32))Pane_SetPosXY)(self, self->x180.x, self->x180.y);
    self->v3C(self->x190.x, self->x190.y);
    self->x1a4 = Node_AddChild(self);
    Vec105B10 v30;
    Vec_Divide((f32 *)&v30, &self->x190, lbl_1_rodata_EEC8[0]);
    Pane_SetPos(self->x1a4, &v30);
    self->x1a8 = Label_Add(self->x1a4, 0x80, (u16)lbl_1_rodata_14CE8);
    ((void (*)(void *, s32))Pane_SetRoot)(self->x1a8, 0);
    self->x1a8->v10(0);
    self->x1ac = AcceptPrompt_New(self->x1a4, arg1);
    AcceptPrompt_SetRoot(self->x1ac, 0);
    AcceptPrompt_SetVisible(self->x1ac, 0);
    Vec105B10 v20;
    Vec105B10 v10;
    SeasonLayout_GetPicturePosition(&v10, lbl_1_rodata_EEB8[self->x1a0], lbl_1_data_19AB0[self->x1a0]);
    Vec_Subtract(&v20, &v10, &self->x180);
    AcceptPrompt_SetPos(self->x1ac, &v20);
    if (self->x14c != 1) {
        self->x14c = 1;
        Panel_PlacePieces(self);
    }
    return 1;
}

void *lbl_1_data_19A58[16] = {
    0, 0, (void *)RotationBadge_Destroy, (void *)Picture_TryCast, (void *)Node_SetVisible, (void *)RotationBadge_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Picture_Draw, (void *)Pane_EndClip, (void *)Picture_GetLocalRect, (void *)RotationBadge_Build
};

u32 lbl_1_data_19A98[2] = { 0x40000070, 0x40000074 };

u32 lbl_1_data_19AA0[2] = { 0x400084CC, 0x400084D0 };

s32 * lbl_1_data_19AA8[2] = { (s32 *)&lbl_1_data_19A98, (s32 *)&lbl_1_data_19AA0 };

s32 lbl_1_data_19AB0[2] = { 0x40000078, 0x400084d4 };

void * lbl_1_data_19AB8[26] = {
    0, 0, (void *)SkipMessageWindow_Destroy, (void *)Picture_TryCast, (void *)Node_SetVisible, (void *)WindowBox_Update,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Picture_Draw, (void *)Pane_EndClip, (void *)Picture_GetLocalRect, (void *)Window_SetSize,
    (void *)WindowBox_SetOuterWidth, (void *)WindowBox_SetOuterHeight, (void *)WindowBox_SetInnerSize, (void *)WindowBox_SetInnerWidth,
    (void *)WindowBox_SetInnerHeight, (void *)WindowBox_GetLayoutBounds, (void *)WindowBox_Init, (void *)SkipMessageWindow_ShowOpenedContents,
    (void *)SkipMessageWindow_StartClosing, 0
};
#pragma cplusplus reset
#pragma scheduling reset
#pragma inline_depth(smart)

extern void *Text_GetSeasonText(s32, s32);
#pragma cplusplus on
struct Rect105D18 {
    f32 x0, y0, x1, y1;
    f32 width() const { return __fabs(x1 - x0); }
    f32 height() const { return __fabs(y0 - y1); }
};
class VObj105D18 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual Rect105D18 vf38(); virtual void vf3C(); virtual void vf40(void *);
};
#pragma cplusplus reset
static inline void S104C88_clear(S104C88 *q) {
    s32 i;
    for (i = 0; i < 235; i++) {
        q->arr[i] = 0;
    }
}
typedef struct S115034 {
    u8 pad0[4];
    void *unk4;
    u8 pad8[0xC];
    struct { u8 pad0[4]; s32 unk4; } *unk14;
    u8 pad18[0x20];
    u8 unk38;
    u8 pad39[3];
    s32 unk3C;
    s32 count[3];
    s32 index;
    s32 pad50[3];
    u8 *tbl[3];
} S115034;
#pragma cplusplus on
typedef void (Obj115034::*Fn115034)();
#pragma cplusplus reset
#pragma cplusplus on
static inline void call115034(S115034 *p, Obj115034 *o) {
    (o->*(*(Fn115034 *)(p->tbl[p->index] + p->count[p->index] * 16)))();
}
#pragma cplusplus reset
static inline void advance115034(S115034 *p) {
    int i;
    p->count[p->index]++;
    for (i = p->index + 1; i < 3; i++) {
        p->count[i] = 0;
    }
}
#pragma cplusplus on
class VObj105DE4 {
public:
    virtual void vf00(); virtual void vf04(); virtual void vf08(s32);
    virtual void vf10(s32);
};
#pragma cplusplus reset

typedef struct { u8 pad0[0x30]; s32 unk30; s32 tbl[3]; s32 index; s32 cnt[3]; void *ptr[3]; s32 mode[3]; } Unk11AA64;
extern void __ptmf_scall(s32, void *);
#pragma cplusplus on
typedef void (SeqOwnerSt::*SeqOwnerStFn)();
typedef struct SeqStepSt { SeqOwnerStFn fn; s32 unkC; } SeqStepSt;
static inline void SeqStepSt_call(void *owner, SeqStepSt *step) { (((SeqOwnerSt *)owner)->*(step->fn))(); }
static inline void SeqStepSt_init(SeqStepSt *step, const SeqOwnerStFn &fn) { step->fn = fn; }
#pragma cplusplus reset
static inline void Unk11AA64_run(Unk11AA64 *arg0, void *arg1, s32 arg2) {
    void *fn;
    s32 v;
    arg0->index++;
    v = arg0->tbl[arg0->index];
    arg0->cnt[arg0->index] = v;
    fn = (u8 *)arg1 + v * 16;
    arg0->ptr[arg0->index] = arg1;
    arg0->mode[arg0->index] = arg2;
    __ptmf_scall(arg0->unk30, fn);
    arg0->cnt[arg0->index] = -1;
    arg0->ptr[arg0->index] = 0;
    arg0->mode[arg0->index] = -1;
    arg0->index--;
}
typedef struct { u8 pad0[0x3C]; s32 unk3C; s32 tbl[3]; s32 index; s32 cnt[3]; void *ptr[3]; s32 mode[3]; } Unk1147E0;
static inline void Unk1147E0_run(Unk1147E0 *arg0, void *arg1, s32 arg2) {
    void *fn;
    s32 v;
    arg0->index++;
    v = arg0->tbl[arg0->index];
    arg0->cnt[arg0->index] = v;
    fn = (u8 *)arg1 + v * 16;
    arg0->ptr[arg0->index] = arg1;
    arg0->mode[arg0->index] = arg2;
    __ptmf_scall(arg0->unk3C, fn);
    arg0->cnt[arg0->index] = -1;
    arg0->ptr[arg0->index] = 0;
    arg0->mode[arg0->index] = -1;
    arg0->index--;
}
typedef struct { u8 pad0[0x4C]; s32 unk4C; s32 tbl[3]; s32 index; s32 cnt[3]; void *ptr[3]; s32 mode[3]; } Unk153C98;
static inline int Unk153C98_changed(const Unk153C98 *a) {
    s32 i;
    if (a->index == -1) return 0;
    for (i = 0; i <= a->index; i++) {
        if (a->cnt[i] != a->tbl[i]) return 1;
    }
    return 0;
}
static inline s32 Unk153C98_level(const Unk153C98 *a, s32 i) { return a->tbl[i]; }
static inline int Unk153C98_isBack(const Unk153C98 *a) {
    if (Unk153C98_changed(a) || Unk153C98_level(a, a->index + 1) != 0x21) return 0;
    return 1;
}
static inline int Unk153C98_isBackFrom(const Unk153C98 *a, s32 step) {
    if (Unk153C98_changed(a) || Unk153C98_level(a, a->index + 1) != step) return 0;
    return 1;
}
typedef struct S115E10Sub { u8 pad0[0x18]; s32 unk18; } S115E10Sub;
typedef struct S115E10 { u8 pad0[4]; void *unk4; u8 pad8[0xC]; S115E10Sub *unk14; u8 pad18[0x20]; u8 unk38; u8 pad39[3]; void *unk3C; s32 count[3]; s32 index; s32 pad50[3]; u8 *ptr[3]; } S115E10;
static inline void S115E10_inc(S115E10 *p) {
    s32 i;
    p->count[p->index]++;
    for (i = p->index + 1; i < 3; i++) {
        p->count[i] = 0;
    }
}
static inline u8 *S115E10_cur(S115E10 *p) { return p->ptr[p->index]; }
static inline s32 S115E10_cnt(S115E10 *p) { return p->count[p->index]; }
#pragma cplusplus on
static inline void S115E10_call(S115E10 *p) {
    S115E10Ent *e = (S115E10Ent *)p->ptr[p->index];
    s32 c = p->count[p->index];
    (((S115E10Obj *)p->unk3C)->*(e[c].fn))();
}
#pragma cplusplus reset

#pragma cplusplus on
typedef void (SeqOwner::*SeqOwnerFn)();
typedef struct SeqStep { SeqOwnerFn fn; s32 unkC; } SeqStep;
class SeqSm {
public:
    SeqOwner *owner;
    s32 count[3];
    s32 index;
    u8 pad14[0x20 - 0x14];
    SeqStep *steps[3];
    s32 current() const { return count[index]; }
    SeqStep *table() { return steps[index]; }
    void call() { (owner->*(table()[current()].fn))(); }
};
static inline void SeqStep_call(void *owner, SeqStep *step) { (((SeqOwner *)owner)->*(step->fn))(); }
static inline s32 SeqVec_at(SeqVec v, s32 i) { return v.begin[i]; }
typedef struct SeqHostVec {
    u8 pad0[0x38];
    s32 unk38;
    SeqVec unk3C;
    u8 pad44[0x4C - 0x44];
    SeqSm sm;
} SeqHostVec;
static inline SeqVec SeqHostVec_list(SeqHostVec *h) { return h->unk3C; }
#pragma cplusplus on
struct SeqVecRef {
    s32 *begin; s32 *end;
    SeqVecRef(const SeqVec &v) : begin(v.begin), end(v.end) {}
    s32 operator[](s32 i) const { return begin[i]; }
};
#pragma cplusplus reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma scheduling on

#pragma scheduling on

#pragma use_lmw_stmw on
#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma use_lmw_stmw reset

#pragma scheduling on

#pragma scheduling off

#pragma scheduling on

#pragma scheduling on

#pragma scheduling on

#pragma push
#pragma cplusplus on

#pragma pop

#pragma scheduling off

#pragma scheduling on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma scheduling reset

#pragma scheduling on

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma scheduling on

#pragma scheduling on

#pragma scheduling on
#pragma dont_inline on

#pragma dont_inline reset
#pragma scheduling off

#pragma scheduling reset

#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset

#pragma scheduling off

#pragma scheduling on
#pragma dont_inline on

#pragma dont_inline reset
#pragma scheduling reset

#pragma scheduling on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling on

#pragma cplusplus on

/* An offset along x: (x, 0, 0, 1), with the constants from the file's table. */
static inline f32 *Vec4f_SetX101808(f32 *v, f32 x, const f32 *k) {
    v[0] = x;
    v[1] = k[0];
    v[2] = k[0];
    v[3] = k[1];
    return v;
}

#pragma cplusplus reset

#pragma scheduling on

#pragma scheduling reset

#pragma use_lmw_stmw on
#pragma opt_strength_reduction off

#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset

#pragma scheduling on
#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset

#pragma opt_propagation off

#pragma opt_propagation reset
#pragma opt_propagation off
#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma opt_propagation reset
#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma cplusplus on
#pragma scheduling 750

#pragma scheduling reset

#pragma cplusplus reset

#pragma cplusplus reset
#pragma scheduling reset

#pragma scheduling reset
#pragma scheduling 750

#pragma scheduling reset

/* Takes the letters the user typed. */
#pragma scheduling 750
#pragma function_align 4

#pragma function_align reset
#pragma scheduling reset

#pragma scheduling on

/* Turns the 6-bit values into the letters of the alphabet in use. */

/* Encodes the player as 6-bit values: packed record, key, length, three check sums, mixed and scrambled. */
#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma function_align 4

#pragma function_align reset
#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma opt_common_subs off

#pragma opt_common_subs reset
   
/* Decodes the 6-bit values back into the packed record; 0 if a check sum or the length is wrong. */
#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma function_align 4

#pragma function_align reset
#pragma use_lmw_stmw reset
#pragma dont_inline reset

/* Turns the letters back into 6-bit values, if all of them are in the alphabet of that mode. */
#pragma function_align 4

#pragma function_align reset

#pragma cplusplus on
#pragma scheduling on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma dont_inline on

#pragma dont_inline reset
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma scheduling reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma function_align 4
#pragma function_align reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma cplusplus reset

static inline void Copy105310(A105310 *dst, A105310 *s, B105310 *q) {
    B105310 *p;
    dst->a0 = s->a0; dst->a1 = s->a1; dst->a2 = s->a2;
    dst->b0 = s->b0; dst->b1 = s->b1; dst->b2 = s->b2; dst->b3 = s->b3;
    dst->c0 = s->c0; dst->c1 = s->c1; dst->p = s->p;
    dst->d0 = s->d0; dst->d1 = s->d1; dst->d2 = s->d2; dst->d3 = s->d3;
    p = dst->p;
    q->a = p->a;
    q->b[0] = p->b[0]; q->b[1] = p->b[1]; q->b[2] = p->b[2]; q->b[3] = p->b[3];
    q->b[4] = p->b[4]; q->b[5] = p->b[5]; q->b[6] = p->b[6]; q->b[7] = p->b[7];
    q->c[0] = p->c[0]; q->c[1] = p->c[1]; q->c[2] = p->c[2]; q->c[3] = p->c[3];
    q->c[4] = p->c[4]; q->c[5] = p->c[5];
    dst->p = q;
}

#pragma scheduling reset
#pragma scheduling on
#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma inline_depth(reset)
#pragma cplusplus reset

#pragma cplusplus on

extern const f32 lbl_1_rodata_EECC;
extern void *Text_GetSeasonText(s32, s32);
#pragma cplusplus on
#pragma fp_contract off

extern "C" void SkipMessageWindow_SetText(u8 *arg0, s32 arg1) {
    f32 size;
    (((VObj105D18 *)((SkipMessageWindow *)arg0)->unk1A8))->vf40(Text_GetSeasonText(0x20, arg1));
    const Rect105D18 &r = (((VObj105D18 *)((SkipMessageWindow *)arg0)->unk1A8))->vf38();
    size = r.width();
    Pane_SetX(((void *)((SkipMessageWindow *)arg0)->unk1A8), ((SkipMessageWindow *)arg0)->unk190 * lbl_1_rodata_EECC - size * lbl_1_rodata_EECC);
    size = r.height();
    Pane_SetY(((void *)((SkipMessageWindow *)arg0)->unk1A8), ((SkipMessageWindow *)arg0)->unk194 * lbl_1_rodata_EECC - size * lbl_1_rodata_EECC);
}
#pragma fp_contract reset
#pragma cplusplus reset

#pragma cplusplus reset

extern "C" s32 SkipMessageWindow_ShowOpenedContents(u8 *arg0) {
    s32 r = 0;
    if ((s32)((SkipMessageWindow *)arg0)->box.unk158 == 2 && ((SkipMessageWindow *)arg0)->box.unk17D == 0) {
        r = 1;
    }
    if (r != 0) {
        (((VObj105DE4 *)((SkipMessageWindow *)arg0)->unk1A8))->vf08(1);
        AcceptPrompt_SetVisible(((SkipMessageWindow *)arg0)->unk1AC, 1);
        return 1;
    }
    return 0;
}

extern "C" void SkipMessageWindow_StartClosing(u8 *arg0) {
    f32 v = 1.0f;
    ((SkipMessageWindow *)arg0)->box.unk17D = 1;
    WindowBox_SetScale(arg0, v, v);
    (((VObj105DE4 *)((SkipMessageWindow *)arg0)->unk1A8))->vf08(0);
    AcceptPrompt_SetVisible(((SkipMessageWindow *)arg0)->unk1AC, 0);
}

extern "C" void WindowBox_SetInnerHeight(u8 *arg0, f32 arg1) {
    ((WindowBox *)arg0)->unk178 = arg1;
    WindowBox_ApplySize(arg0);
}

extern "C" void WindowBox_SetInnerWidth(u8 *arg0, f32 arg1) {
    ((WindowBox *)arg0)->unk174 = arg1;
    WindowBox_ApplySize(arg0);
}

extern "C" void WindowBox_SetInnerSize(u8 *arg0, f32 arg1, f32 arg2) {
    ((WindowBox *)arg0)->unk174 = arg1;
    ((WindowBox *)arg0)->unk178 = arg2;
    WindowBox_ApplySize(arg0);
}

static inline f32 *Vec4f_Set10612C(f32 *v, const f32 &x, const f32 &y, const f32 &z, const f32 &w) {
    v[0] = x;
    v[1] = y;
    v[2] = z;
    v[3] = w;
    return v;
}

const f32 lbl_1_rodata_EEC8[1] = { -2.0f };
const f32 lbl_1_rodata_EECC = 0.5f;
