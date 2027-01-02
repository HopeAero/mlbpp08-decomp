/* PitchNameKeyboard, PageCounter and PitchNameTask. Code from 0xFDFC8 to 0x1000CC of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "engine/file/surf_builder.h"
#include "engine/scene/node.h"
#include "engine/2d/update_task.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "game/match/hud/inning_board.h"
#include "game/match/hud/pitching_practice_panel.h"
#include "engine/2d/quad.h"
#include "engine/system/sound.h"
#include "game/menu/name_keyboard.h"
#include "game/roster/pitch_chart.h"
#include "game/roster/player_card.h"
#include "game/ui/label_and_slides.h"
#include "game/ui/number_text.h"
#include "engine/2d/palette_anim.h"
#include "engine/gfx/file_loader.h"
#include "game/match/game_root.h"
#include "game/ui/batter_grade_row.h"
#include "engine/2d/picture.h"
#include "game/screen.h"
#include "game/ui/big_text.h"

/* Page Counter: 0xF0 bytes. */
typedef struct PageCounter {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0xD8];
    /* DC */ void *numberTextDC;
    /* E0 */ void *numberTextE0;
    /* E4 */ void *numberTextE4;
    u8 padE8[0x8];
} PageCounter;

/* Pitch Name Keyboard: 0x5B0 bytes. */
typedef struct PitchNameKeyboard {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x34];
    /* 038 */ void *surfBuilder38;
    /* 03C */ void *surfBuilder3C;
    /* 040 */ void *surfBuilder40;
    /* 0044 */ u8 pad44[0xC];
    /* 0050 */ u8 obj50[0x100];
    /* 0150 */ u8 obj150[0x100];
    /* 0250 */ u8 obj250[0x200];
    /* 450 */ void *bigText;
    /* 454 */ void *unk454;
    /* 458 */ void *unk458;
    /* 45C */ void *unk45C;
    /* 460 */ void *unk460;
    /* 464 */ void *unk464;
    /* 468 */ void *unk468;
    /* 46C */ s32 unk46C;
    /* 470 */ s32 unk470;
    /* 0474 */ u8 pad474[0xC];
    /* 0480 */ u8 obj480[0xE0];
    /* 0560 */ u8 obj560[0x1C];
    /* 057C */ s32 unk57C;
    /* 0580 */ s32 unk580;
    /* 0584 */ s32 unk584;
    /* 0588 */ s32 unk588;
    /* 58C */ s32 unk58C;
    /* 0590 */ u8 obj590[0x14];
    /* 5A4 */ u8 unk5A4;
    u8 pad5A5[0xB];
} PitchNameKeyboard;

/* Pitch Name Task: 0x4C bytes. */
typedef struct PitchNameTask {
    u8 pad0[0x38];
    /* 38 */ s32 unk38;
    u8 pad3C[0xC];
    /* 48 */ void *pitchNameKeyboard;
} PitchNameTask;
/* not from their header: this file has another function of it with other types */
#ifdef __cplusplus
extern "C" {
#endif
void BlinkPicture_Hide(void *);
void *BlinkPicture_New(void *, void *, void *, void *, void *, void *, void *, f32, f32);
void BlinkPicture_Show(u8 *);
void Color_Copy(f32 *, f32 *);
void Color_SetAlpha(void *, f32);
void *LineupMenu_GetButtonPicture(s32);
void *PageCounter_New(void *, s32);
void PageCounter_SetPage(PageCounter *, s32);
void *PauseLineup_GetButtonPicture(s32);
void fn_1_FFA40(void);
void fn_1_FFA44(void);
void fn_1_FFA48(void);
void fn_1_FFA4C(void);
#ifdef __cplusplus
}
#endif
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
extern void __destroy_arr(void *, void *, s32, s32);
extern void Pane_SetPosXY();
extern u32 gFrameCount;
extern void Pane_Draw(void *);
extern void __construct_array(void *, void *, void *, s32, s32);
extern void *SlideGroup_Create(void *);
extern s32 FileLoader_Request(void *, s32);
extern void *lbl_1_data_196A0[];

typedef struct { u8 pad0[0x30]; s32 unk30; s32 tbl[3]; s32 index; s32 cnt[3]; void *ptr[3]; s32 mode[3]; } Unk11AA64;
extern void __ptmf_scall(s32, void *);
#pragma cplusplus on
typedef void (SeqOwnerSt::*SeqOwnerStFn)();
typedef struct SeqStepSt { SeqOwnerStFn fn; s32 unkC; } SeqStepSt;
static inline void SeqStepSt_call(SeqOwnerSt *self, SeqStepSt *step) { (self->*(step->fn))(); }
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
/* Pooled .data of the TU at fn_1_14E228 (retail lbl_1_data_23D38, unit auto_04_00000000_data), in
   retail order so the pool offsets match: head (5-entry PMF table + 0xFC), then each state's step table
   and its steps, with the unidentified data between them as fillers. Placeholder values; it belongs at
   the start of that TU's own file once menu/team_setup_scene.c is split there. */
typedef struct { V3_11AA64 v; s32 pad; } Step23D38;
#define S23D38_SRC { 0, -1, 0 }
#define S23D38_DST { S23D38_SRC, 0 }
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
extern void *Picture_ResolveData(s32, uintptr_t);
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

extern void *Pane_Create(void *);
extern void* lbl_1_bss_82E8[];
extern void* lbl_1_data_196C0[];
extern void* PitchNameKeyboard_Create(void*, void*, s32);
typedef struct Obj1FF760 { void* vt; u8 pad4[0x34]; s32 m38; u8 pad3C[8]; s32 m44; s32 m48; } Obj1FF760;
#pragma cplusplus on
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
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
static inline void SeqStep_call(SeqOwner *self, SeqStep *step) { (self->*(step->fn))(); }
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
class VObjFFCA4 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C(s32); };
#pragma cplusplus reset
extern void Pane_SetRoot(void *, s32);
extern void *Pane_Destroy(void *, s32);

extern Unk1_bss_23118* gGameState;

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset
#pragma cplusplus on
extern "C" {

}
#pragma cplusplus reset

#pragma scheduling on

#pragma cplusplus on
#pragma legacy_struct_alignment on

#pragma legacy_struct_alignment reset
#pragma cplusplus reset

#pragma scheduling on

#pragma use_lmw_stmw on
#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma use_lmw_stmw reset

#pragma scheduling on

#pragma scheduling off
extern u32 lbl_1_data_19558[];
extern u32 lbl_1_data_1958C[];

#pragma scheduling on

#pragma scheduling on

#pragma scheduling on

/* Loads a button icon picture for the pre-match lineup menus. */
void* LineupMenu_GetButtonPicture(s32 arg0) {
    return Picture_ResolveData(FILE_env_order_parts, lbl_1_data_19558[arg0]);
}

#pragma push
#pragma cplusplus on
/* Loads a button icon picture for the in-match substitution menus. */
extern "C" void* PauseLineup_GetButtonPicture(s32 arg0) {
    switch (arg0) {
    case 0x14:
        return 0;
    default:
        return Picture_ResolveData(FILE_env_time_parts, lbl_1_data_1958C[arg0]);
    }
}
#pragma pop

#pragma cplusplus on
#pragma dont_inline on
/* Initializes the popup keyboard used to name a custom pitch in Success mode. */
extern "C" void *PitchNameKeyboard_Create(void * arg0, void *__restrict arg1, s32 arg2) {
    u8 *p;
    p = (u8 *)arg0;
    UpdateTask_Create(arg0);
    ((PitchNameKeyboard *)arg0)->vtable = ((u8 *)lbl_1_data_196A0);
    __construct_array(((PitchNameKeyboard *)p)->obj50, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 4);
    Pane_Create(((PitchNameKeyboard *)p)->obj480);
    SlideGroup_Create(((PitchNameKeyboard *)p)->obj560);
    Task_Start(arg0, arg1, -1);
    ((PitchNameKeyboard *)p)->unk470 = arg2;
    ((PitchNameKeyboard *)p)->unk46C = 1;
    ((PitchNameKeyboard *)p)->unk58C = 1;
    ((PitchNameKeyboard *)p)->unk5A4 = 0;
    ((PitchNameKeyboard *)p)->unk588 = 9;
    ((PitchNameKeyboard *)p)->unk584 = 0;
    ((PitchNameKeyboard *)p)->unk580 = 0;
    ((PitchNameKeyboard *)p)->unk57C = 0;
    *(s32 *)((u8 *)&((PitchNameKeyboard *)p)->unk468) = 0;
    for (s32 i = 0; i < 9; i++) {
        ((u16 *)(((PitchNameKeyboard *)p)->obj590))[i] = 0;
    }
    ((u16 *)(((PitchNameKeyboard *)p)->obj590))[9] = 0xFFFF;
    FileLoader_Request(Engine_GetFiles(), FILE_ScsOriginalBall);
    return arg0;
}
#pragma cplusplus reset

#pragma dont_inline reset

/* Clears cursor references when a blinking cursor child of the pitch-name keyboard closes. */
void PitchNameKeyboard_OnChildEvent(PitchNameKeyboard *self, void *arg1) {
    extern void *Task_GetCaller(void);
    void *p;
    if (fn_1_B84E0(arg1) == 4) {
        p = Task_GetCaller();
        if (p == self->unk454) {
            self->unk454 = 0;
        }
        if (p == self->unk458) {
            self->unk458 = 0;
        }
        if (p == self->unk45C) {
            self->unk45C = 0;
        }
        if (p == self->unk460) {
            self->unk460 = 0;
        }
        if (p == self->unk464) {
            self->unk464 = 0;
        }
    }
    UpdateTask_OnMessage(self, arg1);
}

/* Destroys the pitch-name popup keyboard and frees its UI parts. */
void *PitchNameKeyboard_Destroy(void *arg0, int arg1) {
    extern void *Pane_Destroy(void *, s32);
    extern void __destroy_arr(void *, void *, s32, s32);
    if (arg0 != 0) {
        SlideGroup_Destroy(((PitchNameKeyboard *)arg0)->obj560, -1);
        Pane_Destroy(((PitchNameKeyboard *)arg0)->obj480, -1);
        __destroy_arr(((PitchNameKeyboard *)arg0)->obj50, Picture_Destroy, 0x100, 4);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus on
typedef struct { s16 x, y; } PFF258;
typedef struct { f32 d[4]; } __attribute__((aligned(16))) VecFE250;
extern "C" {
extern const s32 lbl_1_rodata_14CE8;
void *Math_SetRect(void *, f32, f32, f32, f32);
void Quad_SetRect(void *, void *);
void Quad_SetCornerColor(void *, s32, void *);
}
/* Builds the background, panels, blinking cursors, and text display for the pitch-name keyboard. */
extern "C" void PitchNameKeyboard_Build(u8 *self) {
    s32 i;
    Screen_AttachNode(((PitchNameKeyboard *)self)->obj480, (void *)(((PitchNameKeyboard *)self)->unk470));
    for (i = 0; i < 4; i++) {
        Screen_DetachNode(self + OFFSET_OF(PitchNameKeyboard, obj50) + i * 0x100);
        *(s32 *)(self + i * 4 + OFFSET_OF(PitchNameKeyboard, surfBuilder38)) = 0;
    }
    {
        void *p = Memory_New(0x100);
        if (p != 0) {
            p = Quad_Create(p);
        }
        ((PitchNameKeyboard *)self)->unk468 = p;
        Screen_AttachNode(p, (void *)((self + OFFSET_OF(PitchNameKeyboard, obj480))));
    }
    {
        VecFE250 t;
        Quad_SetRect(((PitchNameKeyboard *)self)->unk468, Math_SetRect(&t, 0.0f, 0.0f, 512.0f, 448.0f));
    }
    {
        VecFE250 c;
        VecFE250 t;
        ((void (*)(void *, void *))Color_Copy)(&c, Math_SetFourFloats(&t, 0.0f, 0.0f, 0.0f, 1.0f));
        Quad_SetCornerColor(((PitchNameKeyboard *)self)->unk468, 0, ((void *(*)(void *, f32))Color_SetAlpha)(&c, 0.0f));
    }
    {
        VecFE250 c;
        VecFE250 t;
        ((void (*)(void *, void *))Color_Copy)(&c, Math_SetFourFloats(&t, 0.0f, 0.0f, 0.0f, 1.0f));
        Quad_SetCornerColor(((PitchNameKeyboard *)self)->unk468, 1, ((void *(*)(void *, f32))Color_SetAlpha)(&c, 0.0f));
    }
    {
        VecFE250 c;
        VecFE250 t;
        ((void (*)(void *, void *))Color_Copy)(&c, Math_SetFourFloats(&t, 0.0f, 0.0f, 0.0f, 1.0f));
        Quad_SetCornerColor(((PitchNameKeyboard *)self)->unk468, 2, ((void *(*)(void *, f32))Color_SetAlpha)(&c, 0.0f));
    }
    {
        VecFE250 c;
        VecFE250 t;
        ((void (*)(void *, void *))Color_Copy)(&c, Math_SetFourFloats(&t, 0.0f, 0.0f, 0.0f, 1.0f));
        Quad_SetCornerColor(((PitchNameKeyboard *)self)->unk468, 3, ((void *(*)(void *, f32))Color_SetAlpha)(&c, 0.0f));
    }
    Screen_AttachNode(((PitchNameKeyboard *)self)->obj50, (void *)((self + OFFSET_OF(PitchNameKeyboard, obj480))));
    ((PitchNameKeyboard *)self)->surfBuilder38 = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(((PitchNameKeyboard *)self)->surfBuilder38, FILE_ScsOriginalBall, 0x40040470);
    SurfBuilder_AddGroup(((PitchNameKeyboard *)self)->surfBuilder38, FILE_ScsOriginalBall, 0x40000CC4);
    SurfBuilder_AddGroup(((PitchNameKeyboard *)self)->surfBuilder38, FILE_ScsOriginalBall, 0x400427A0);
    SurfBuilder_AddGroup(((PitchNameKeyboard *)self)->surfBuilder38, FILE_ScsOriginalBall, 0x40005A30);
    Picture_Load(self + OFFSET_OF(PitchNameKeyboard, obj50), FILE_ScsOriginalBall, (s32)SurfBuilder_Build(((PitchNameKeyboard *)self)->surfBuilder38, 1));
    ((void (*)(void *, s32))Pane_SetRoot)(self + OFFSET_OF(PitchNameKeyboard, obj50), 0);
    switch (((u8 *)gGameState)[0x2B8]) {
    case 1:
            Screen_AttachNode(((PitchNameKeyboard *)self)->obj150, (void *)((self + OFFSET_OF(PitchNameKeyboard, obj480))));
            ((PitchNameKeyboard *)self)->surfBuilder3C = SurfBuilder_Create(0x40);
            SurfBuilder_AddGroup(((PitchNameKeyboard *)self)->surfBuilder3C, FILE_ScsOriginalBall, 0x40027658);
            Picture_Load(self + OFFSET_OF(PitchNameKeyboard, obj150), FILE_ScsOriginalBall, (s32)SurfBuilder_Build(((PitchNameKeyboard *)self)->surfBuilder3C, 1));
            {
                s16 *q = (s16 *)Layout_GetPlace(FILE_ScsOriginalBall, 0x400000A4);
                ((void (*)(void *, f32, f32))Pane_SetPosXY)(self + OFFSET_OF(PitchNameKeyboard, obj150), (f32)q[0], (f32)q[1]);
            }
            ((void (*)(void *, s32))Pane_SetRoot)(self + OFFSET_OF(PitchNameKeyboard, obj150), 0);
            Screen_AttachNode(((PitchNameKeyboard *)self)->obj250, (void *)((self + OFFSET_OF(PitchNameKeyboard, obj480))));
            ((PitchNameKeyboard *)self)->surfBuilder40 = SurfBuilder_Create(0x40);
            SurfBuilder_AddGroup(((PitchNameKeyboard *)self)->surfBuilder40, FILE_ScsOriginalBall, 0x400276C4);
            Picture_Load(self + OFFSET_OF(PitchNameKeyboard, obj250), FILE_ScsOriginalBall, (s32)SurfBuilder_Build(((PitchNameKeyboard *)self)->surfBuilder40, 1));
            {
                s16 *q = (s16 *)Layout_GetPlace(FILE_ScsOriginalBall, 0x400000A8);
                ((void (*)(void *, f32, f32))Pane_SetPosXY)(self + OFFSET_OF(PitchNameKeyboard, obj250), (f32)q[0], (f32)q[1]);
            }
            ((void (*)(void *, s32))Pane_SetRoot)(self + OFFSET_OF(PitchNameKeyboard, obj250), 0);
        break;
    case 2:
            Screen_AttachNode(((PitchNameKeyboard *)self)->obj150, (void *)((self + OFFSET_OF(PitchNameKeyboard, obj480))));
            ((PitchNameKeyboard *)self)->surfBuilder3C = SurfBuilder_Create(0x40);
            SurfBuilder_AddGroup(((PitchNameKeyboard *)self)->surfBuilder3C, FILE_ScsOriginalBall, 0x40032A74);
            Picture_Load(self + OFFSET_OF(PitchNameKeyboard, obj150), FILE_ScsOriginalBall, (s32)SurfBuilder_Build(((PitchNameKeyboard *)self)->surfBuilder3C, 1));
            {
                s16 *q = (s16 *)Layout_GetPlace(FILE_ScsOriginalBall, 0x400000A4);
                ((void (*)(void *, f32, f32))Pane_SetPosXY)(self + OFFSET_OF(PitchNameKeyboard, obj150), (f32)q[0], (f32)q[1]);
            }
            ((void (*)(void *, s32))Pane_SetRoot)(self + OFFSET_OF(PitchNameKeyboard, obj150), 0);
            Screen_AttachNode(((PitchNameKeyboard *)self)->obj250, (void *)((self + OFFSET_OF(PitchNameKeyboard, obj480))));
            ((PitchNameKeyboard *)self)->surfBuilder40 = SurfBuilder_Create(0x40);
            SurfBuilder_AddGroup(((PitchNameKeyboard *)self)->surfBuilder40, FILE_ScsOriginalBall, 0x40032AE0);
            Picture_Load(self + OFFSET_OF(PitchNameKeyboard, obj250), FILE_ScsOriginalBall, (s32)SurfBuilder_Build(((PitchNameKeyboard *)self)->surfBuilder40, 1));
            {
                s16 *q = (s16 *)Layout_GetPlace(FILE_ScsOriginalBall, 0x400000A8);
                ((void (*)(void *, f32, f32))Pane_SetPosXY)(self + OFFSET_OF(PitchNameKeyboard, obj250), (f32)q[0], (f32)q[1]);
            }
            ((void (*)(void *, s32))Pane_SetRoot)(self + OFFSET_OF(PitchNameKeyboard, obj250), 0);
        break;
    case 3:
            Screen_AttachNode(((PitchNameKeyboard *)self)->obj150, (void *)((self + OFFSET_OF(PitchNameKeyboard, obj480))));
            ((PitchNameKeyboard *)self)->surfBuilder3C = SurfBuilder_Create(0x40);
            SurfBuilder_AddGroup(((PitchNameKeyboard *)self)->surfBuilder3C, FILE_ScsOriginalBall, 0x4003B74C);
            Picture_Load(self + OFFSET_OF(PitchNameKeyboard, obj150), FILE_ScsOriginalBall, (s32)SurfBuilder_Build(((PitchNameKeyboard *)self)->surfBuilder3C, 1));
            {
                s16 *q = (s16 *)Layout_GetPlace(FILE_ScsOriginalBall, 0x400000A4);
                ((void (*)(void *, f32, f32))Pane_SetPosXY)(self + OFFSET_OF(PitchNameKeyboard, obj150), (f32)q[0], (f32)q[1]);
            }
            ((void (*)(void *, s32))Pane_SetRoot)(self + OFFSET_OF(PitchNameKeyboard, obj150), 0);
            Screen_AttachNode(((PitchNameKeyboard *)self)->obj250, (void *)((self + OFFSET_OF(PitchNameKeyboard, obj480))));
            ((PitchNameKeyboard *)self)->surfBuilder40 = SurfBuilder_Create(0x40);
            SurfBuilder_AddGroup(((PitchNameKeyboard *)self)->surfBuilder40, FILE_ScsOriginalBall, 0x4003B7B8);
            Picture_Load(self + OFFSET_OF(PitchNameKeyboard, obj250), FILE_ScsOriginalBall, (s32)SurfBuilder_Build(((PitchNameKeyboard *)self)->surfBuilder40, 1));
            {
                s16 *q = (s16 *)Layout_GetPlace(FILE_ScsOriginalBall, 0x400000A8);
                ((void (*)(void *, f32, f32))Pane_SetPosXY)(self + OFFSET_OF(PitchNameKeyboard, obj250), (f32)q[0], (f32)q[1]);
            }
            ((void (*)(void *, s32))Pane_SetRoot)(self + OFFSET_OF(PitchNameKeyboard, obj250), 0);
        break;
    }
    {
        s16 *q = (s16 *)Layout_GetPlace(FILE_ScsOriginalBall, 0x400000A0);
        ((PitchNameKeyboard *)self)->unk460 = ((void *(*)(void *, void *, s32, s32, s32, s32, s32, f32,
            f32))BlinkPicture_New)(self, self + OFFSET_OF(PitchNameKeyboard, obj480), FILE_ScsOriginalBall, 0x40000E08, 0x40000E74, 8, 0, (f32)q[0],
            (f32)q[1]);
    }
    {
        s16 *q = (s16 *)Layout_GetPlace(FILE_ScsOriginalBall, 0x400000AC);
        ((PitchNameKeyboard *)self)->unk464 = ((void *(*)(void *, void *, s32, s32, s32, s32, s32, f32,
            f32))BlinkPicture_New)(self, self + OFFSET_OF(PitchNameKeyboard, obj480), FILE_ScsOriginalBall, 0x40000EE0, 0x40000F4C, 8, 0, (f32)q[0],
            (f32)q[1]);
    }
    {
        s16 *q = (s16 *)Layout_GetPlace(FILE_ScsOriginalBall, 0x400000B0);
        ((PitchNameKeyboard *)self)->unk458 = ((void *(*)(void *, void *, s32, s32, s32, s32, s32, f32,
            f32))BlinkPicture_New)(self, self + OFFSET_OF(PitchNameKeyboard, obj480), FILE_ScsOriginalBall, 0x40000D30, 0x40000D9C, 8, 0, (f32)q[0],
            (f32)q[1]);
    }
    {
        s16 *q = (s16 *)Layout_GetPlace(FILE_ScsOriginalBall, 0x400056D0);
        ((PitchNameKeyboard *)self)->unk454 = ((void *(*)(void *, void *, s32, s32, s32, s32, s32, f32,
            f32))BlinkPicture_New)(self, self + OFFSET_OF(PitchNameKeyboard, obj480), FILE_ScsOriginalBall, 0x40005B08, 0x40005A9C, 8, 0, (f32)q[0],
            (f32)q[1]);
    }
    ((PitchNameKeyboard *)self)->unk45C = ((void *(*)(void *, void *, s32, s32, s32, s32, s32, f32,
        f32))BlinkPicture_New)(self, self + OFFSET_OF(PitchNameKeyboard, obj480), FILE_ScsOriginalBall, 0x4000610C, 0x40005E8C, 8, 0, 0.0f, 0.0f);
    ((PitchNameKeyboard *)self)->bigText = BigText_Add((s32)(self + OFFSET_OF(PitchNameKeyboard, obj480)), 0x80, (u16)lbl_1_rodata_14CE8, 0, 0);
    ((void (*)(void *, s32))Pane_SetRoot)(((PitchNameKeyboard *)self)->bigText, 0);
    Text_SetLetterSpacing(((PitchNameKeyboard *)self)->bigText, -4);
    {
        s16 *q = (s16 *)Layout_GetPlace(FILE_ScsOriginalBall, 0x400000B0);
        ((void (*)(void *, f32, f32))Pane_SetPosXY)(((PitchNameKeyboard *)self)->bigText, (f32)(q[0] - 1), (f32)(q[1] - 3));
    }
    SlideGroup_Add(((PitchNameKeyboard *)self)->obj560, self + OFFSET_OF(PitchNameKeyboard, obj480));
    SlideGroup_Start(self + OFFSET_OF(PitchNameKeyboard, obj560), self + OFFSET_OF(PitchNameKeyboard, obj480), 1, 1, 0, 5);
}
#pragma cplusplus reset

typedef struct Color {
    /* 0000 */ u8 pad0[0xC];
    /* 000C */ f32 unkC;
} Color;
/* Sets the transparency value of a four-component color. */
void Color_SetAlpha(void *arg0, f32 arg1) {
    ((Color *)arg0)->unkC = arg1;
}

extern void Color_CopyFloats(f32 *, f32 *);
/* Copies a four-component color value into another color. */
void Color_Copy(f32 *arg0, f32 *arg1) {
    Color_CopyFloats(arg0, arg1);
}

#pragma scheduling off
/* Copies four floating-point color channels from one color to another. */
void Color_CopyFloats(f32* arg0, f32* arg1) {
    f32 d;
    f32 c;
    f32 b;
    f32 a;
    a = arg1[0];
    b = arg1[1];
    c = arg1[2];
    d = arg1[3];
    arg0[0] = a;
    arg0[1] = b;
    arg0[2] = c;
    arg0[3] = d;
}

extern void* BlinkPicture_CreateFromLayouts(void*, f32, f32, void*, void*, void*, void*, void*, void*);
#pragma scheduling on
#pragma use_lmw_stmw on
/* Allocates and attaches a blinking picture widget from two layout pictures. */
void *BlinkPicture_New(void *arg0, void *arg1, void *file, void *offset, void *arg4, void *arg5, void *arg6, f32 arg7, f32 arg8) {
    void *p = Memory_New(0x260);
    if (p != 0) {
        p = BlinkPicture_CreateFromLayouts(p, arg7, arg8, arg1, file, offset, arg4, arg5, arg6);
    }
    Task_Start(p, arg0, -1);
    M2C_FIELD(p, void **, 0x258) = p;
    return p;
}
#pragma use_lmw_stmw reset
#pragma scheduling reset
/* Enables user input on the pitch-name keyboard once it finishes appearing. */
void PitchNameKeyboard_StartInput(PitchNameKeyboard *self) {
    self->unk46C = 5;
}
#pragma push
#pragma cplusplus  on
#pragma scheduling 750
class VFEE08 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(u16 *);
};
struct ObjFEE08 {
    u8 pad0[0x450];
    VFEE08 *view;
    u8 pad454[0x18];
    s32 x46c;
    u8 pad470[0x10];
    u8 x480[0xe0];
    u8 x560[0x1c];
    s32 col;
    s32 row;
    s32 x584_pad;
    s32 x588;
    u8 pad58c[4];
    u16 name[10];
    u8 x5a4;
};
extern u16 keysFEE08[5][20] ;
typedef struct ObjFEE08 ObjFEE08;
typedef struct SFF258 SFF258;
#pragma cplusplus on
struct ObjFEB80 { virtual ~ObjFEB80(); };
struct SelfFEB80 { u8 pad0[0x468]; ObjFEB80 *obj; s32 state; u8 pad470[0x10]; u8 f480[0xE0]; u8 f560[0x44]; u8 f5a4; };
extern "C" {
void PitchNameKeyboard_Build(u8 *);
void SlideGroup_Update(void *);
void PitchNameKeyboard_HandleConfirm(u8 *);
void PitchNameKeyboard_HandleKeys(ObjFEE08 *);
void PitchNameKeyboard_UpdateCursors(SFF258 *);
}
#define SET_FEB80(i) { VecFE250 c; VecFE250 t; ((void (*)(void *, void *))Color_Copy)(&c, Math_SetFourFloats(&t, 0.0f, 0.0f, 0.0f, 1.0f)); Quad_SetCornerColor(s->obj, i, ((void *(*)(void *, f32))Color_SetAlpha)(&c, 0.5f)); }
/* Runs the state machine that opens, updates, and closes the pitch-name keyboard. */
extern "C" void PitchNameKeyboard_Update(SelfFEB80 *s) {
    switch (s->state) {
    case 1:
        if (FileLoader_IsLoaded(Engine_GetFiles(), FILE_ScsOriginalBall)) {
            PitchNameKeyboard_Build((u8 *)s);
            s->state = 3;
        }
        break;
    case 2:
        SlideGroup_Add(s->f560, s->f480);
        SlideGroup_Start(s->f560, s->f480, 1, 1, 0, 5);
        s->state = 3;
        break;
    case 3:
        SlideGroup_Update(s->f560);
        if (SlideGroup_IsOver(s->f560)) {
            s->state = 4;
            SET_FEB80(0)
            SET_FEB80(1)
            SET_FEB80(2)
            SET_FEB80(3)
        }
        break;
    case 5:
        if (s->f5a4) {
            PitchNameKeyboard_HandleConfirm((u8 *)s);
        } else {
            PitchNameKeyboard_HandleKeys((ObjFEE08 *)s);
        }
        if (s->state == 5) {
            PitchNameKeyboard_UpdateCursors((SFF258 *)s);
        }
        break;
    case 6:
        SlideGroup_Update(s->f560);
        if (SlideGroup_IsOver(s->f560)) {
            s->state = 7;
            if (s->obj != 0) {
                delete s->obj;
                s->obj = 0;
            }
        }
        break;
    case 7:
        UpdateTask_SetFinished(s, 1);
        break;
    }
}
#pragma cplusplus reset

extern "C" s32 Input_IsUpPressed(s32);
extern "C" s32 Input_IsDownPressed(s32);
extern "C" s32 Input_IsRightPressed(s32);
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 Input_IsPreviousTabPressed(s32);
extern "C" s32 Input_IsNextTabPressed(s32);
extern "C" s32 PitchNameKeyboard_HasText(void *, u16 *);
/* Handles directional movement, letter entry, deletion, and confirmation on the pitch-name keyboard. */
extern "C" void PitchNameKeyboard_HandleKeys(ObjFEE08 *self) {
    s32 col = self->col;
    s32 row = self->row;
    if (Input_IsUpPressed(0)) {
        if (--self->row < 0) self->row = 4;
    } else if (Input_IsDownPressed(0)) {
        if (++self->row >= 5) self->row = 0;
    } else if (Input_IsLeftPressed(0)) {
        if (self->row == 4 && (u32)(self->col - 15) <= 4) {
            self->col = 14;
        } else if (--self->col < 0) {
            self->col = 19;
        }
    } else if (Input_IsRightPressed(0)) {
        if (self->row == 4 && (u32)(self->col - 15) <= 4) {
            self->col = 0;
        } else if (++self->col >= 20) {
            self->col = 0;
        }
    } else if (Input_IsAcceptPressed(0)) {
        if (self->row == 4 && (u32)(self->col - 15) <= 4) {
            if (PitchNameKeyboard_HasText(self, self->name)) {
                self->x5a4 = 1;
                Sound_Post(0x1001);
                self->x46c = 6;
                SlideGroup_Start(self->x560, self->x480, 2, 0, 0, 5);
            } else {
                Sound_Post(0x1003);
            }
        } else {
            self->name[self->x584_pad] = keysFEE08[self->row][self->col];
            self->x584_pad++;
            Sound_Post(0x1001);
            if (self->x584_pad >= self->x588) {
                self->x584_pad = self->x588 - 1;
                self->col = 19;
                self->row = 4;
                col = 19;
                row = 4;
            }
        }
    } else if (Input_IsCancelPressed(0)) {
        if (self->name[self->x584_pad] != 0 || self->x584_pad > 0) Sound_Post(0x1002);
        self->name[self->x584_pad] = 0;
        if (--self->x584_pad < 0) self->x584_pad = 0;
        self->view->v40(self->name);
    } else if (Input_IsPreviousTabPressed(0)) {
        if (--self->x584_pad < 0) self->x584_pad = 0;
        else Sound_Post(0x1004);
    } else if (Input_IsNextTabPressed(0)) {
        self->x584_pad++;
        if (self->x584_pad >= self->x588) self->x584_pad = self->x588 - 1;
        else Sound_Post(0x1004);
    }
    if (col != self->col || row != self->row) Sound_Post(0x1000);
    self->view->v40(self->name);
}
#pragma pop
#pragma scheduling reset

#pragma scheduling on
/* Handles Left, Right, Accept, and Cancel on the pitch-name confirmation choice. */
void PitchNameKeyboard_HandleConfirm(u8 *arg0) {
    PitchNameKeyboard *self = (PitchNameKeyboard *)arg0;
    extern s32 Input_IsLeftPressed(s32);
    extern s32 Input_IsRightPressed(s32);
    extern s32 Input_IsAcceptPressed(s32);
    extern s32 Input_IsCancelPressed(s32);
    if (Input_IsLeftPressed(0) != 0) {
        if (self->unk58C != 0) {
            Sound_Post(0x1000);
        }
        self->unk58C = 0;
    } else if (Input_IsRightPressed(0) != 0) {
        if (self->unk58C != 1) {
            Sound_Post(0x1000);
        }
        self->unk58C = 1;
    } else if (Input_IsAcceptPressed(0) != 0) {
        Sound_Post(0x1001);
        self->unk46C = 6;
        SlideGroup_Start(((PitchNameKeyboard *)self)->obj560, ((PitchNameKeyboard *)self)->obj480, 2, 0, 0, 5);
    } else if (Input_IsCancelPressed(0) != 0) {
        Sound_Post(0x1002);
        self->unk5A4 = 0;
    }
}
#pragma push
#pragma  cplusplus on
#pragma ppc_iro_level 0
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) VFF258;
struct VcFF258 { virtual void v08(); virtual void v0C(); virtual void v10(s32); };
struct SFF258 {
    u8 p0[0x350];
    VcFF258 sub;
    u8 p1[0x454 - 0x354];
    u8 *x454;
    u8 *x458;
    u8 *x45c;
    u8 *x460;
    u8 *x464;
    u8 p2[0x57c - 0x468];
    s32 n;
    s32 m;
    s32 k;
    s32 max;
    u8 p3[0x5a4 - 0x58c];
    u8 mode;
};
extern "C" void BlinkPicture_SetFrame(u8 *, s32);
extern "C" void BlinkPicture_SetPos(u8 *, f32, f32);
/* Positions and shows or hides the blinking cursors and arrows of the pitch-name keyboard. */
extern "C" void PitchNameKeyboard_UpdateCursors(SFF258 *self)
{
    VFF258 v;
    PFF258 *p[5];
    Math_ClearVec4(&v);
    p[0] = (PFF258 *)Layout_GetPlace(FILE_ScsOriginalBall, 0x400056d0);
    p[1] = (PFF258 *)Layout_GetPlace(FILE_ScsOriginalBall, 0x400056d4);
    p[2] = (PFF258 *)Layout_GetPlace(FILE_ScsOriginalBall, 0x400056d8);
    p[3] = (PFF258 *)Layout_GetPlace(FILE_ScsOriginalBall, 0x400056dc);
    p[4] = (PFF258 *)Layout_GetPlace(FILE_ScsOriginalBall, 0x400000b0);
    v.x = p[0]->x + (self->n % 5) * (p[1]->x - p[0]->x) + (self->n / 5) * (p[3]->x - p[0]->x);
    v.y = p[0]->y + self->m * (p[2]->y - p[0]->y);
    switch (self->mode) {
    case 1:
        BlinkPicture_Hide(self->x454);
        BlinkPicture_SetFrame(self->x45c, 1);
        BlinkPicture_SetFrame(self->x458, 1);
        BlinkPicture_SetFrame(self->x460, 1);
        BlinkPicture_SetFrame(self->x464, 1);
        break;
    default:
        if (self->m == 4 && self->n >= 15 && self->n <= 19) {
            BlinkPicture_Hide(self->x454);
            self->sub.v10(0);
            BlinkPicture_Show(self->x45c);
        } else {
            BlinkPicture_Show(self->x454);
            self->sub.v10(1);
            BlinkPicture_Hide(self->x45c);
        }
        BlinkPicture_SetPos(self->x454, v.x, v.y);
        BlinkPicture_SetPos(self->x458, p[4]->x + self->k * 21, p[4]->y);
        BlinkPicture_Show(self->x458);
        if (self->k > 0) BlinkPicture_Show(self->x460);
        else BlinkPicture_SetFrame(self->x460, 1);
        if (self->k == self->max - 1) BlinkPicture_SetFrame(self->x464, 1);
        else BlinkPicture_Show(self->x464);
        break;
    }
}
#pragma ppc_iro_level reset
#pragma pop

typedef struct BlinkPicture {
    /* 0000 */ u8 pad0[0x130];
    /* 0130 */ u8 obj130[0x108];
    /* 0238 */ f32 unk238;
    /* 023C */ f32 unk23C;
    /* 0240 */ u8 pad240[0x4];
    /* 0244 */ u8 obj244[0x4];
    /* 0248 */ s32 unk248;
    /* 024C */ u8 pad24C[0x4];
    /* 0250 */ f32 unk250;
    /* 0254 */ f32 unk254;
} BlinkPicture;
/* Hides a blinking picture widget. */
void BlinkPicture_Hide(void *arg0) {
    *(((BlinkPicture *)arg0)->obj244) = 0;
}

/* Stops a blinking picture on a specific frame. */
void BlinkPicture_SetFrame(u8 *arg0, s32 arg1) {
    ((BlinkPicture *)arg0)->obj244[1] = 0;
    ((BlinkPicture *)arg0)->unk248 = arg1;
}

/* Shows a blinking picture widget and starts it blinking. */
void BlinkPicture_Show(u8 *arg0) {
    ((BlinkPicture *)arg0)->obj244[0] = 1;
    ((BlinkPicture *)arg0)->obj244[1] = 1;
}

/* Moves a blinking picture widget to a new screen position. */
void BlinkPicture_SetPos(u8 *arg0, f32 arg1, f32 arg2) {
    ((BlinkPicture *)arg0)->unk238 = arg1;
    ((BlinkPicture *)arg0)->unk23C = arg2;
    ((void (*)(void *, f32, f32))Pane_SetPosXY)(((BlinkPicture *)arg0)->obj130, (f32)(f64)arg1 - ((BlinkPicture *)arg0)->unk250, (f32)(f64)arg2 - ((BlinkPicture *)arg0)->unk254);
}

/* Checks whether the player has entered at least one character for the pitch name. */
s32 PitchNameKeyboard_HasText(void *a, u16 *p) {
    s32 r = 0;
    s32 i;
    for (i = 0; i < 9; i++) {
        if (p[i] != 0) r = 1;
    }
    return r;
}

#pragma cplusplus on
extern "C" void FileLoader_Release(void *, s32);
struct SFF600 { u8 pad0[0x38]; VObj10D868 *objs[4]; };
#pragma use_lmw_stmw on
/* Unloads the pitch-name keyboard graphics and frees its sprites and cursors. */
extern "C" void PitchNameKeyboard_Cleanup(void *arg0) {
    s32 i;
    FileLoader_Release(Engine_GetFiles(), FILE_ScsOriginalBall);
    Screen_DetachNode(((PitchNameKeyboard *)arg0)->obj480);
    if (((VObj10D868 *)((PitchNameKeyboard *)arg0)->unk468) != 0) {
        delete ((VObj10D868 *)((PitchNameKeyboard *)arg0)->unk468);
        ((VObj10D868 *)((PitchNameKeyboard *)arg0)->unk468) = 0;
    }
    if (((PitchNameKeyboard *)arg0)->unk454 != 0) {
        Task_Kill(((PitchNameKeyboard *)arg0)->unk454);
        ((PitchNameKeyboard *)arg0)->unk454 = 0;
    }
    if (((PitchNameKeyboard *)arg0)->unk458 != 0) {
        Task_Kill(((PitchNameKeyboard *)arg0)->unk458);
        ((PitchNameKeyboard *)arg0)->unk458 = 0;
    }
    if (((PitchNameKeyboard *)arg0)->unk45C != 0) {
        Task_Kill(((PitchNameKeyboard *)arg0)->unk45C);
        ((PitchNameKeyboard *)arg0)->unk45C = 0;
    }
    if (((PitchNameKeyboard *)arg0)->unk460 != 0) {
        Task_Kill(((PitchNameKeyboard *)arg0)->unk460);
        ((PitchNameKeyboard *)arg0)->unk460 = 0;
    }
    if (((PitchNameKeyboard *)arg0)->unk464 != 0) {
        Task_Kill(((PitchNameKeyboard *)arg0)->unk464);
        ((PitchNameKeyboard *)arg0)->unk464 = 0;
    }
    for (i = 0; i < 4; i++) {
        Screen_DetachNode(((PitchNameKeyboard *)arg0)->obj50 + i * 0x100);
        if (((SFF600 *)arg0)->objs[i] != 0) {
            delete ((SFF600 *)arg0)->objs[i];
            ((SFF600 *)arg0)->objs[i] = 0;
        }
    }
    if (((VObj10D868 *)((PitchNameKeyboard *)arg0)->bigText) != 0) {
        delete ((VObj10D868 *)((PitchNameKeyboard *)arg0)->bigText);
        ((VObj10D868 *)((PitchNameKeyboard *)arg0)->bigText) = 0;
    }
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern void* PitchNameKeyboard_Create(void*, void*, s32);
#pragma scheduling on
/* Initializes the Success mode task that runs the pitch-naming keyboard. */
void* PitchNameTask_Create(Obj1FF760* arg0, s32 arg1) {
    StepTask_Create(arg0);
    arg0->vt = lbl_1_data_196C0;
    arg0->m44 = arg1;
    arg0->m38 = 1;
    arg0->m48 = 0;
    return arg0;
}
#pragma scheduling on
/* Destroys the pitch-naming task and clears its active instance pointer. */
void* PitchNameTask_Destroy(void* arg0, int arg1) {
    if (arg0 != 0) {
        lbl_1_bss_82E8[0] = 0;
        StepTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma scheduling on
#pragma dont_inline on
/* Starts the Success mode pitch-naming task and attaches it to the caller. */
void PitchNameTask_Start(void* arg0, s32 arg1) {
    void* p = Memory_New(0x4C);
    if (p != 0) {
        p = PitchNameTask_Create(p, arg1);
    }
    lbl_1_bss_82E8[0] = p;
    if (p != 0) {
        lbl_1_bss_82E8[0] = Task_Start(p, arg0, -1);
    }
}
#pragma dont_inline reset
#pragma scheduling off
void* PitchNameTask_GetCurrent(void);
/* Returns the currently running pitch-naming task, if any. */
void* PitchNameTask_GetCurrent(void) { return lbl_1_bss_82E8[0]; }

#pragma scheduling reset
/* Allocates and starts the pitch-name keyboard owned by the pitch-naming task. */
void PitchNameTask_CreateKeyboard(Obj1FF760* arg0) {
    void* p = Memory_New(0x5B0);
    if (p != 0) {
        p = PitchNameKeyboard_Create(p, arg0, arg0->m44);
    }
    arg0->m48 = (s32)p;
}
extern const u16 lbl_1_rodata_14CF4;
extern u8 lbl_1_bss_BA58[];
typedef struct BssFF8E0 {
    u8 pad[0x2A36];
    u16 name[10];
} BssFF8E0;
s32 PitchNameKeyboard_IsReady(PitchNameKeyboard *);
s32 PitchNameKeyboard_IsDone(PitchNameKeyboard *);
char *PitchNameKeyboard_GetText(char *p);
#pragma use_lmw_stmw on
#pragma dont_inline on
/* Steps the pitch-naming task and saves the finished pitch name into Success data. */
void PitchNameTask_Update(void *arg0) {
    s32 len;
    s32 i;
    switch (((PitchNameTask *)arg0)->unk38) {
    case 1:
        PitchNameTask_CreateKeyboard(arg0);
        ((PitchNameTask *)arg0)->unk38 = 3;
        break;
    case 3:
        if (PitchNameKeyboard_IsReady(((PitchNameTask *)arg0)->pitchNameKeyboard)) {
            PitchNameKeyboard_StartInput(((PitchNameTask *)arg0)->pitchNameKeyboard);
            ((PitchNameTask *)arg0)->unk38 = 5;
        }
        break;
    case 5:
        ((PitchNameTask *)arg0)->unk38 = 6;
        break;
    case 6:
        if (PitchNameKeyboard_IsDone(((PitchNameTask *)arg0)->pitchNameKeyboard)) {
            for (len = 0; ((u16 *)PitchNameKeyboard_GetText(((char *)((PitchNameTask *)arg0)->pitchNameKeyboard)))[len] != 0xFFFF; len++) {
                PitchNameKeyboard_GetText(((char *)((PitchNameTask *)arg0)->pitchNameKeyboard));
            }
            for (i = 0; i < 10; i++) {
                ((BssFF8E0 *)lbl_1_bss_BA58)->name[i] = ((u16 *)PitchNameKeyboard_GetText(((char *)((PitchNameTask *)arg0)->pitchNameKeyboard)))[i];
                if (((BssFF8E0 *)lbl_1_bss_BA58)->name[i] == 0xFFFF) {
                    ((BssFF8E0 *)lbl_1_bss_BA58)->name[i] = lbl_1_rodata_14CF4;
                }
            }
            ((PitchNameTask *)arg0)->unk38 = 9;
        }
        break;
    case 9:
        UpdateTask_SetFinished(arg0, 1);
        break;
    }
}
#pragma dont_inline reset
#pragma use_lmw_stmw reset
/* Checks whether the pitch-name keyboard has finished opening and is ready for input. */
s32 PitchNameKeyboard_IsReady(PitchNameKeyboard *self) { return self->unk46C == 4; }

/* Checks whether the pitch-name keyboard has finished closing. */
s32 PitchNameKeyboard_IsDone(PitchNameKeyboard *self) { return self->unk46C == 7; }

/* Returns the text buffer holding the entered pitch name. */
char *PitchNameKeyboard_GetText(char *p) {
    return p + OFFSET_OF(PitchNameKeyboard, obj590);
}

void fn_1_FFA3C(void) {
}

void fn_1_FFA40(void) {}

void fn_1_FFA44(void) {
}

void fn_1_FFA48(void) {
}

#pragma scheduling off

extern void *lbl_1_data_19738[];
extern void *lbl_1_data_19778[];
extern void *lbl_1_data_197B8[];
extern void *PageCounter_Create(void *);
extern void PaletteAnim_Load(void *, s32, void *);
extern void PaletteAnim_SetPicture(void *, void *);
extern void PaletteAnim_SetTarget(void *, void *);
typedef struct Obj1FFF20 { void *vt; u8 pad4[0x31]; u8 paletteCount; u8 pad36[2]; void *picture; u8 enabled; u8 pad3D[3]; s32 bindCount; void *currentPalette; void *palettes; } Obj1FFF20;
extern void Pane_SetPosXY(void *);
extern void NumberText_SetValue(void *, s32, s32, s32);
#pragma cplusplus on
class VObjFFA9C {
public:
    virtual ~VObjFFA9C();
};
#pragma cplusplus reset

void fn_1_FFA4C(void) {
}

#pragma scheduling on
#pragma dont_inline on
/* Initializes a page counter widget that displays current and total page numbers. */
void *PageCounter_Create(void *arg0) {
    Pane_Create(arg0);
    ((PageCounter *)arg0)->vtable = ((u8 *)lbl_1_data_19738);
    *(s32 *)&((PageCounter *)arg0)->numberTextDC = 0;
    *(s32 *)&((PageCounter *)arg0)->numberTextE0 = 0;
    *(s32 *)&((PageCounter *)arg0)->numberTextE4 = 0;
    return arg0;
}
#pragma dont_inline reset
#pragma scheduling reset

#pragma scheduling on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma use_lmw_stmw on
#pragma cplusplus on
/* Destroys a page counter widget and its three number elements. */
extern "C" void *PageCounter_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        s32 off, i;
        ((PageCounter *)arg0)->vtable = ((u8 *)lbl_1_data_19738);
        for (i = 0, off = 0; i < 3; i++, off += 4) {
            if (*(VObjFFA9C * *)((u8 *)&((PageCounter *)arg0)->numberTextDC + off) != 0) {
                delete *(VObjFFA9C **)((u8 *)&((PageCounter *)arg0)->numberTextDC + off);
                *(VObjFFA9C * *)((u8 *)&((PageCounter *)arg0)->numberTextDC + off) = 0;
            }
        }
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern "C" void NumberText_SetAlign(void *, s32);
extern "C" void NumberText_SetSymbol(void *, s32);
/* Creates the current page, slash divider, and total page displays for a page counter. */
extern "C" void PageCounter_Build(PageCounter *self, s32 arg1) {
    f32 v[4] __attribute__((aligned(16)));
    u8 *p;
    s32 i;
    Math_ClearVec4(v);
    p = ((u8 *)self);
    for (i = 0; i < 3; i++, p += 4) {
        *(void **)(p + 0xDC) = NumberText_Create((u8 *)self, arg1, 0x10);
        NumberText_SetAlign(*(void **)(p + 0xDC), 1);
        ((s32 (*)(void *, int))Pane_SetRoot)(*(void **)(p + 0xDC), 0);
    }
    NumberText_SetValue(self->numberTextDC, 0, 1, 0);
    NumberText_SetValue(self->numberTextE4, 0, 1, 0);
    NumberText_SetSymbol(self->numberTextE0, 0xD);
}

#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma scheduling reset

/* Positions one of the three parts of a page counter widget. */
void PageCounter_SetPartPos(u8 *arg0, s32 arg1, f32 arg2, f32 arg3) {
    Pane_SetPosXY(*(void * *)((u8 *)&((PageCounter *)arg0)->numberTextDC + arg1 * 4));
}

/* Updates the current page number shown by a page counter. */
void PageCounter_SetPage(PageCounter *self, s32 arg1) {
    NumberText_SetValue(self->numberTextDC, arg1, 1, 0);
}

/* Updates the total page count shown by a page counter. */
void PageCounter_SetTotal(PageCounter *self, s32 arg1) {
    NumberText_SetValue(self->numberTextE4, arg1, 1, 0);
}

#pragma scheduling on
/* Sets the display color of all three parts of a page counter. */
void PageCounter_SetColor(u8 *arg0, s32 arg1) {
    u8 *p = arg0;
    s32 i;
    for (i = 0; i < 3; i++, p += 4) {
        NumberText_SetColor(((PageCounter *)p)->numberTextDC, arg1);
    }
}
#pragma scheduling reset

#pragma scheduling on
#pragma cplusplus on
/* Allocates, attaches, and builds a new page counter widget. */
extern "C" void *PageCounter_New(void *arg0, s32 arg1) {
    VObjFFCA4 *obj = (VObjFFCA4 *)Memory_NewInHeap(0xF0, 1);
    if (obj != NULL) {
        obj = (VObjFFCA4 *)PageCounter_Create(obj);
    }
    if (obj != NULL) {
        Screen_AttachNode(obj, (void *)arg0);
        obj->vf3C(arg1);
    }
    return obj;
}
#pragma cplusplus reset
#pragma scheduling reset

typedef struct AnimatedSprite {
    /* 0000 */ void *unk0;
    /* 0004 */ u8 pad4[0xD8];
    /* 00DC */ void *unkDC;
    /* 00E0 */ void *unkE0;
} AnimatedSprite;
#pragma scheduling on
#pragma cplusplus on
/* Destroys an animated picture widget and its image node. */
extern "C" void *AnimatedSprite_Destroy(void *arg0, s32 arg1) {
    if (arg0 != NULL) {
        VObjFDA2C *obj = ((VObjFDA2C *)((AnimatedSprite *)arg0)->unkDC);
        ((AnimatedSprite *)arg0)->unk0 = &((u8 *)lbl_1_data_19778)[0];
        if (obj != NULL) {
            if (obj != NULL) {
                obj->vf08(1);
            }
            ((AnimatedSprite *)arg0)->unkDC = NULL;
        }
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset
#pragma scheduling reset

#pragma use_lmw_stmw on
/* Assigns the picture and animation data played by an animated picture widget. */
void AnimatedSprite_SetData(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    Picture_Load(((AnimatedSprite *)arg0)->unkDC, arg1, arg2);
    PaletteAnim_Load(((AnimatedSprite *)arg0)->unkE0, arg3, (void *)arg4);
    PaletteAnim_SetPicture(((AnimatedSprite *)arg0)->unkE0, ((AnimatedSprite *)arg0)->unkDC);
    {
        u8 *p = (u8 *)Picture_ResolveData(arg1, arg2);
        PaletteAnim_SetTarget(((AnimatedSprite *)arg0)->unkE0, **(void ***)(*(u8 **)(p + 0x20) + 4));
    }
}
#pragma use_lmw_stmw reset

extern void *PaletteAnim_New(void *);
extern void PaletteAnim_SetLoop(void *, s32);
extern void PaletteAnim_SetPlaying(void *, s32);
#pragma scheduling on
/* Allocates and attaches a new animated picture widget. */
void *AnimatedSprite_New(void *arg0, s32 arg1) {
    u8 *p = (u8 *)Memory_NewInHeap(0xF0, 1);
    if (p != NULL) {
        Pane_Create(p);
        M2C_FIELD(p, void **, 0) = &((u8 *)lbl_1_data_19778)[0];
        M2C_FIELD(p, s32 *, 0xDC) = 0;
        M2C_FIELD(p, s32 *, 0xE0) = 0;
    }
    if (p != NULL) {
        void *q;
        Screen_AttachNode(p, (void *)arg1);
        q = Memory_NewInHeap(0x100, 1);
        if (q != NULL) {
            q = Picture_Create(q);
        }
        M2C_FIELD(p, void **, 0xDC) = q;
        Screen_AttachNode(q, (void *)p);
        ((s32 (*)(void *, int))Pane_SetRoot)(M2C_FIELD(p, void **, 0xDC), 0);
        M2C_FIELD(p, void **, 0xE0) = PaletteAnim_New(arg0);
        PaletteAnim_SetLoop(M2C_FIELD(p, void **, 0xE0), 1);
        PaletteAnim_SetPlaying(M2C_FIELD(p, void **, 0xE0), 1);
    }
    return p;
}
#pragma scheduling reset

#pragma scheduling on
/* Creates a task that cycles a picture through a list of color palettes. */
void *PaletteCycler_New(void *arg0, s32 arg1) {
    Obj1FFF20 *p = (Obj1FFF20 *)Memory_NewInHeap(0x4C, 1);
    if (p != 0) {
        UpdateTask_Create(p);
        p->vt = ((u8 *)lbl_1_data_197B8);
        p->paletteCount = arg1;
        p->picture = 0;
        p->enabled = 1;
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
        p->palettes = Memory_NewArrayInHeap(p->paletteCount * 4, 1);
        p->bindCount = 1;
        p->currentPalette = p->palettes;
    }
    return p;
}

typedef struct PaletteCycler {
    /* 0000 */ u8 pad0[0x38];
    /* 0038 */ s32 unk38;
    /* 003C */ u8 pad3C[0x4];
    /* 0040 */ u8 obj40[0x4];
    /* 0044 */ u32 unk44;
    /* 0048 */ void *unk48;
} PaletteCycler;
/* Destroys a palette-cycling task and frees its palette list. */
void *PaletteCycler_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_197B8);
        if (((PaletteCycler *)arg0)->unk48 != 0) {
            Memory_DeleteArray(((PaletteCycler *)arg0)->unk48);
            ((PaletteCycler *)arg0)->unk48 = 0;
        }
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Advances the active palette of a bound picture every eight frames. */
void PaletteCycler_Update(u8 *arg0) {
    extern u32 gFrameCount;
    u32 t;
    if (arg0[0x3C] == 0) return;
    if (((PaletteCycler *)arg0)->unk38 == 0) return;
    t = gFrameCount;
    if ((t & 7) != 0) return;
    ((PaletteCycler *)arg0)->unk44 = *(u32 *)((u8 *)&((PaletteCycler *)arg0)->unk48) + ((t >> 3) % arg0[0x35]) * 4;
}

/* Attaches a palette-cycling task to a target picture node. */
void PaletteCycler_BindPicture(u8 *arg0, void *arg1) {
    extern void Picture_SetPalettes(void *, void *);
    *(void **)((u8 *)&((PaletteCycler *)arg0)->unk38) = arg1;
    Picture_SetPalettes(arg1, ((PaletteCycler *)arg0)->obj40);
}

/* Stores a color palette entry in a slot of a palette-cycling task. */
void PaletteCycler_SetPalette(u8 *arg0, s32 arg1, s32 arg2) {
    ((s32 *)((PaletteCycler *)arg0)->unk48)[(u8)arg1] = arg2;
}

extern s32 Pane_TryCast(s32, void *, s32 *);
extern void Pane_GetLocalRect(f32 *);
extern void Pane_Update(void *);
extern void Pane_UpdateMatrix(void *);
extern void Pane_ClearChanged(void *);
extern void Pane_StartClip(void *);
extern void Pane_EndClip(void *);
u32 lbl_1_data_19558[13] = {
    0x400003a4, 0x40000314, 0x400003ec, 0x4000035c, 0x40000434, 0x40000554, 0x4000059c, 0x4000047c, 0x4000050c,
    0x400004c4, 0x400002cc, 0x400005e4, 0x4000050c
};
u32 lbl_1_data_1958C[19] = {
    0x4000062c, 0x400004c4, 0x4000059c, 0x40000554, 0x4000050c, 0x400008b4, 0x400005e4, 0x40000434, 0x400008fc,
    0x4000047c, 0x40000824, 0x400007dc, 0x400006bc, 0x40000704, 0x4000074c, 0x40000674, 0x40000794, 0x40000944,
    0x4000086c
};
u16 keysFEE08[5][20] = {
    { 203, 204, 205, 206, 207, 208, 209, 210, 211, 212, 3, 4, 6, 7, 38, 66, 67, 8, 9, 0 },
    { 220, 221, 222, 223, 224, 225, 226, 227, 228, 229, 230, 231, 232, 233, 234, 41, 42, 45, 46, 0 },
    { 235, 236, 237, 238, 239, 240, 241, 242, 243, 244, 245, 0, 0, 0, 0, 15, 17, 30, 34, 0 }, /* PQRSTUVWXYZ  ^_/| */
    { 252, 253, 254, 255, 256, 257, 258, 259, 260, 261, 262, 263, 264, 265, 266, 47, 48, 59, 60, 64 },
    { 267, 268, 269, 270, 271, 272, 273, 274, 275, 276, 277, 0, 0, 0, 0, 0, 0, 0, 0, 0 } /* pqrstuvwxyz */
};
void *lbl_1_data_196A0[8] = {
    0, 0, (void *)PitchNameKeyboard_Destroy, (void *)UpdateTask_TryCast, (void *)PitchNameKeyboard_OnChildEvent,
    (void *)PitchNameKeyboard_Update, (void *)PitchNameKeyboard_Cleanup, 0
};
void * lbl_1_data_196C0[30] = {
    0, 0, (void *)PitchNameTask_Destroy, (void *)UpdateTask_TryCast, (void *)fn_1_1B3FF8, (void *)PitchNameTask_Update,
    (void *)fn_1_FFA3C, (void *)StepTask_Restart, (void *)fn_1_1B3F0C, (void *)fn_1_1B3F14, (void *)fn_1_1B3F20,
    (void *)fn_1_1B3F2C, (void *)fn_1_1B3F38, (void *)StepTask_WaitFade, (void *)fn_1_1B3F80, (void *)fn_1_1B3F84,
    (void *)fn_1_1B3F90, (void *)fn_1_1B3F9C, (void *)fn_1_1B3FF4, (void *)fn_1_1B3FA0, (void *)StepTask_Resume,
    (void *)fn_1_FFA4C, (void *)fn_1_FFA48, (void *)fn_1_FFA44, (void *)fn_1_FFA40, (void *)StepTask_Suspend,
    (void *)fn_1_1B40A0, (void *)fn_1_1B40A4, (void *)fn_1_1B40A8, 0
};
void *lbl_1_data_19738[16] = {
    0, 0, (void *)PageCounter_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)PageCounter_Build
};
void *lbl_1_data_19778[16] = {
    0, 0, (void *)AnimatedSprite_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, 0
};
void *lbl_1_data_197B8[8] = {
    0, 0, (void *)PaletteCycler_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)PaletteCycler_Update,
    (void *)UpdateTask_End_4B1C, 0
};
void * lbl_1_bss_82E8[2];
