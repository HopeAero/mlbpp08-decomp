/* Confetti, ConfettiPieceList and LayerGroup. Code from 0x1000CC to 0x101FD4 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "engine/2d/types.h"
#include "engine/system/types.h"
#include "game/ui/screen_types.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "engine/scene/node.h"
#include "engine/2d/update_task.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "engine/file/file_data.h"
#include "engine/gfx/random.h"
#include "engine/gfx/render_state.h"
#include "engine/math/math.h"
#include "engine/math/vec.h"
#include "engine/scene/node3d.h"
#include "engine/sound/sound_director.h"
#include "engine/system/main.h"
#include "game/save/password.h"
#include "engine/gfx/camera.h"
#include "game/screen.h"
extern double sin(double);
#pragma cplusplus on
extern "C" void Vec_AddSelf(void *, void *);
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
extern void DirectionalLight_Destroy(void *);
extern void AmbientLight_Destroy(void *, int);
extern void Camera_Destroy(void *, int);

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

extern void *lbl_1_data_197F0[];
extern void *lbl_1_data_1980C[];
extern void *lbl_1_data_19818[];
extern void *lbl_1_data_19824[];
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

extern void Confetti_Build(void *, s32, s32, s32);

/* 0x5C0 bytes */
typedef struct Confetti {
    /* 000 */ UpdateTask task;
    /* 038 */ void *unk38;
    /* 03C */ s32 unk3C;
    /* 040 */ s32 unk40;
    /* 044 */ s32 unk44;
    /* 048 */ void *unk48;
    /* 04C */ void *unk4C;
    /* 050 */ void *unk50;
    /* 054 */ u8 pad54[0xAC];
    /* 100 */ u8 obj100[16];
    /* 110 */ u8 obj110[16];
    /* 120 */ u8 obj120[16];
    /* 130 */ u8 obj130[16];
    /* 140 */ f32 unk140;
    /* 144 */ f32 unk144;
    /* 148 */ f32 unk148;
    /* 14C */ u8 pad14C[0x4];
    /* 150 */ u8 obj150[4];
    /* 154 */ void *unk154;
    /* 158 */ u8 pad158[0x8];
    /* 160 */ Pane pane;
    /* 23C */ u8 pad23C[0x4];
    /* 240 */ CameraCell camera;
    /* 500 */ u8 ambientLight[0x40];
    /* 540 */ DirectionalLight directionalLight;
    /* 5A0 */ f32 unk5A0;
    /* 5A4 */ f32 unk5A4;
    /* 5A8 */ f32 unk5A8;
    /* 5AC */ f32 unk5AC;
    /* 5B0 */ f32 unk5B0;
    /* 5B4 */ s32 unk5B4;
    /* 5B8 */ u8 unk5B8;
    /* 5B9 */ u8 unk5B9;
    /* 5BA */ u8 unk5BA;
    /* 5BB */ u8 pad5BB[0x5];
} Confetti;

void *Confetti_New(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 *p = (u8 *)Memory_NewInHeap(0x5C0, 1);
    if (p != NULL) {
        UpdateTask_Create(p);
        M2C_FIELD(p, void **, 0) = &((u32 *)lbl_1_data_197F0)[0];
        ((Confetti *)p)->unk154 = &((u32 *)lbl_1_data_1980C)[0];
        ((Confetti *)p)->unk38 = &((u32 *)lbl_1_data_19818)[0];
        ((Confetti *)p)->unk3C = 0;
        ((Confetti *)p)->unk40 = 1;
        ((Confetti *)p)->unk44 = 0;
        M2C_FIELD(p, void **, OFFSET_OF(Confetti, unk48)) = &((u32 *)lbl_1_data_19824)[0];
        ((Confetti *)p)->unk50 = (u8 *)&((Confetti *)p)->unk48;
        ((Confetti *)p)->unk4C = (u8 *)&((Confetti *)p)->unk48;
        Pane_Create(&((Confetti *)p)->pane);
        Camera_Create(&((Confetti *)p)->camera);
        AmbientLight_Init(((Confetti *)p)->ambientLight);
        DirectionalLight_Init(&((Confetti *)p)->directionalLight);
            ((Confetti *)p)->unk5A8 = 0.0f;
    ((Confetti *)p)->unk5A4 = 0.0f;
    ((Confetti *)p)->unk5A0 = 0.0f;
        ((Confetti *)p)->unk5AC = 1.0f;
        ((Confetti *)p)->unk5B0 = 1.0f;
        ((Confetti *)p)->unk5B4 = 2;
        ((Confetti *)p)->unk5B8 = 1;
        ((Confetti *)p)->unk5B9 = 0;
        ((Confetti *)p)->unk5BA = 0;
        Confetti_Build(p, arg1, arg2, arg3);
    }
    if (p == NULL) {
        return NULL;
    }
    Task_Start(p, arg0, -1);
    return p;
}

#pragma cplusplus on
class VObj101DD4 {
public:
    virtual void vf08(s32);
};
struct Holder101DD4 {
    void *vtbl;
    VObj101DD4 *obj;
};
struct Link101DD4 { s32 unk0; s32 unk4; };
struct Obj101DD4 {
    void *vtbl;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    Holder101DD4 holder;
    Link101DD4 *link;
};
extern void *lbl_1_data_19818[];
extern "C" Obj101DD4 *ConfettiPieceList_Destroy(Obj101DD4 *arg0, s32 arg1) {
    if (arg0 != 0) {
        if (arg0 != 0) {
            arg0->vtbl = ((u32 *)lbl_1_data_19818);
            arg0->link->unk4 = 0;
            arg0->link = 0;
            if (arg0->holder.obj != 0) {
                arg0->holder.obj->vf08(1);
            }
            Holder101DD4 *h = &arg0->holder;
            arg0->unk4 = 0;
            arg0->unk8 = 1;
            arg0->unkC = 0;
            h->obj = 0;
            arg0->link = 0;
            if (h != 0) {
                arg0->holder.vtbl = ((u32 *)lbl_1_data_19824);
                if (arg0->holder.obj != 0) {
                    if (arg0->holder.obj != 0) {
                        arg0->holder.obj->vf08(1);
                    }
                    arg0->holder.obj = 0;
                }
            }
        }
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
/* Paper that falls over a scene: every piece is a picture kept in a list of blocks of 64. */
#pragma cplusplus on
#pragma ppc_iro_level 1
#pragma function_align 4
#pragma fp_contract off
struct Vec_1006F4 {
    f32 x, y, z, w;
    Vec_1006F4() {}
    Vec_1006F4(f32 ax, f32 ay, f32 az) { x = ax; y = ay; z = az; w = 1.0f; }
    Vec_1006F4 &operator=(const Vec_1006F4 &o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
    void clear() { x = y = z = 0.0f; w = 1.0f; }
    Vec_1006F4(const Vec_1006F4 &o) { x = o.x; y = o.y; z = o.z; w = o.w; }
} __attribute__((aligned(16)));
/* one image and one palette for each kind of paper */
extern s32 images_1006F4[3] ;
extern s32 palettes_1006F4[3] ;
struct Piece_1006F4 {
    virtual void v08(s32);
    virtual void v0C();
    virtual void show(s32);     /* 0x10 */
    u8 pad4[0xF0 - 4];
    u8 *picture;                /* 0xF0 */
    u8 padF4[0xC];
    Vec_1006F4 pos;             /* 0x100 */
    Vec_1006F4 speed;
    Vec_1006F4 wind;            /* 0x120 */
    Vec_1006F4 push;
    Vec_1006F4 angle;           /* 0x140 */
    Vec_1006F4 spin;
    f32 sway;                   /* 0x160 */
    u8 pad164[0xC];
    Vec_1006F4 scale;           /* 0x170 */
    Vec_1006F4 colour;
    f32 alpha;                  /* 0x190 */
    u8 fading;
};
struct PieceBlock_1006F4 {
    void *vt;
    PieceBlock_1006F4 *next;
    PieceBlock_1006F4 *prev;
    Piece_1006F4 *items[64];
};
struct PieceIter_1006F4;
struct PieceList_1006F4 {
    void *vt;
    u32 count;
    u32 blocks;
    s32 used;                   /* in the last block */
    PieceBlock_1006F4 first;    /* 0x10 */
    Piece_1006F4 *&at(u32 n, u32 rest) {
        PieceBlock_1006F4 *block = &first;
        for (u32 j = 0; j < n; j++) block = block->next;
        return block->items[rest];
    }
};
struct PieceIter_1006F4 {
    u32 index;
    PieceList_1006F4 *list;
    PieceIter_1006F4(u32 i, PieceList_1006F4 *l) : index(i), list(l) {}
    Piece_1006F4 *operator*() {
        u32 n = index / 64;
        u32 rest = index % 64;
        PieceBlock_1006F4 *block = &list->first;
        for (u32 j = 0; j < n; j++) block = block->next;
        return block->items[rest];
    }
    Piece_1006F4 *piece() {
        u32 rest = index % 64;
        u32 n = index / 64;
        return list->at(n, rest);
    }
    PieceIter_1006F4 &operator++() { ++index; return *this; }
    bool differs(const PieceIter_1006F4 *o) const {
        bool same = false;
        u32 other = o->index;
        if (list == o->list && index == other) same = true;
        return !same;
    }
};
struct Paper_1006F4 {
    u8 pad0[0x38];
    PieceList_1006F4 pieces;    /* 0x38 */
    u8 pad154[0x160 - 0x154];
    u8 node[0xE0];              /* 0x160 */
    u8 camera[0x2C0];           /* 0x240 */
    u8 lightA[0x40];            /* 0x500 */
    u8 lightB[0x40];
    Vec_1006F4 lightDir;        /* 0x580 */
    u8 pad590[0x10];
    Vec_1006F4 origin;          /* 0x5A0 */
    f32 strength;               /* 0x5B0 */
    s32 kind;
    u8 settles;                 /* 0x5B8 */
    u8 once;
    u8 stopped;                 /* 0x5BA */
    void renew(PieceIter_1006F4);
};
extern "C" {
void Node3D_SetScale(void *, void *);
void Confetti_ResetPiece(Piece_1006F4 *, f32, s32);
extern void Confetti_MovePiece(u8 *);
extern void Vec_AddSelf(void *, void *);
extern double sin(double);
void Vec_Add(void *, void *, void *);
void Node3D_SetPosition(void *, void *);
void Node3D_SetRotation(void *, void *);
}
static inline f64 abs_1006F4(f64 x) { return __fabs(x); }
static inline Vec_1006F4 *setVec_1006F4(Vec_1006F4 *v, f32 x, f32 y, f32 z) {
    v->x = x;
    v->y = y;
    v->z = z;
    v->w = 1.0f;
    return v;
}
static inline void show_1006F4(Piece_1006F4 *piece, s32 on) {
    piece->show(on);
    TexQuad_Show(piece->picture, on);
}
static inline void start_1006F4(Piece_1006F4 *piece, s32 on) {
    show_1006F4(piece, on);
    if (on) {
        piece->alpha = 1.5f;
    } else {
        piece->alpha = 0.0f;
    }
    Node_SetAlpha(piece->picture + 0x160, piece->alpha);
    piece->fading = 0;
}

/* the piece lies flat on the floor from now on */
static inline void lie_1006F4(Piece_1006F4 *piece) {
    Vec_1006F4 size;
    Vec_1006F4 at;
    Vec_1006F4 offset;
    piece->fading = 1;
    piece->angle.x = 1.5707964f;
    piece->angle.z = 0.0f;
    Node3D_SetScale(piece, setVec_1006F4(&size, 1.5f, 1.5f, 1.5f));
    Vec_Add(&at, &piece->pos, setVec_1006F4(&offset, 15.0f * (f32)sin(piece->sway), 0.0f, 0.0f));
    Node3D_SetPosition(piece, &at);
    Node3D_SetRotation(piece, &piece->angle);
}
static inline bool falling_1006F4(Piece_1006F4 *piece) { return !(piece->pos.y - 0.04f * piece->pos.z > -20.0f); }
static inline bool gone_1006F4(Piece_1006F4 *piece) { return piece->alpha <= 0.0f; }
/* a piece that has gone starts again from above, or hides for good */
inline void Paper_1006F4::renew(PieceIter_1006F4 it) {
    if (once) {
        show_1006F4(*it, 0);
    } else {
        Confetti_ResetPiece(*it, strength, kind);
        Vec_AddSelf(&(*it)->pos, &origin);
        Piece_1006F4 *piece = *it;
        s32 on = stopped == 0;
        start_1006F4(piece, on);
    }
}
#pragma ppc_iro_level 4
#pragma use_lmw_stmw on
/* Paper that falls over a scene: every piece is a picture kept in a list of blocks of 64. */

/* one image and one palette for each kind of paper */
extern "C" {
void Camera_Destroy(void *, int);
}
struct Deleted_1002F4 { virtual void vf08(s32); };
struct Iter_1002F4 {
    PieceList_1006F4 *list;
    u32 index;
    Piece_1006F4 *&operator*() {
        Iter_1002F4 *it = this;
        u32 k;
        u32 block = it->index >> 6;
        PieceBlock_1006F4 *p = (PieceBlock_1006F4 *)((u8 *)it->list + 0x10);
        u32 slot = it->index & 0x3F;
        for (k = 0; k < block; k++) {
            p = p->next;
        }
        return p->items[slot];
    }
};
static inline bool same_1002F4(const Iter_1002F4 *a, PieceList_1006F4 *list, u32 index) {
    return a->list == list && a->index == index;
}
static inline void clear_1002F4(PieceList_1006F4 *list) {
    list->first.prev->next = 0;
    Deleted_1002F4 *old = (Deleted_1002F4 *)list->first.next;
    list->first.prev = 0;
    if (old != 0) old->vf08(1);
    list->first.prev = &list->first;
    list->first.next = &list->first;
    list->count = 0;
    list->blocks = 1;
    list->used = 0;
}
extern "C" void *Confetti_Destroy(Paper_1006F4 *self, s32 mode) {
    if (self != 0) {
        *(void **)self = ((u32 *)lbl_1_data_197F0);
        Iter_1002F4 it;
        it.index = 0;
        it.list = &self->pieces;
        while (!same_1002F4(&it, &self->pieces, self->pieces.count)) {
            Piece_1006F4 *piece = *it;
            if (piece->picture != 0) {
                if (piece->picture != 0) {
                    ((Deleted_1002F4 *)piece->picture)->vf08(1);
                }
                piece->picture = 0;
            }
            if (*it != 0) {
                Piece_1006F4 *gone = *it;
                if (gone != 0) {
                    Node3D_Destroy(gone, -1);
                    Memory_Delete(gone);
                }
                *it = 0;
            }
            it.index++;
        }
        clear_1002F4(&self->pieces);
        ((void (*)(void *, s32))DirectionalLight_Destroy)(self->lightB, -1);
        ((void (*)(void *, s32))AmbientLight_Destroy)(self->lightA, -1);
        Camera_Destroy(self->camera, -1);
        Pane_Destroy(self->node, -1);
        Obj101DD4 *held = (Obj101DD4 *)&self->pieces;
        if (held != 0) {
            if (held != 0) {
                held->vtbl = ((u32 *)lbl_1_data_19818);
                held->link->unk4 = 0;
                held->link = 0;
                if (held->holder.obj != 0) held->holder.obj->vf08(1);
                Holder101DD4 *h = &held->holder;
                held->unk4 = 0;
                held->unk8 = 1;
                held->unkC = 0;
                h->obj = 0;
                held->link = 0;
                if (h != 0) {
                    held->holder.vtbl = ((u32 *)lbl_1_data_19824);
                    if (held->holder.obj != 0) {
                        if (held->holder.obj != 0) held->holder.obj->vf08(1);
                        held->holder.obj = 0;
                    }
                }
            }
        }
        UpdateTask_Destroy(self, 0);
        if (mode > 0) Memory_Delete(self);
    }
    return self;
}
#pragma use_lmw_stmw reset
#pragma ppc_iro_level reset

extern "C" void Confetti_Update(Paper_1006F4 *self) {
    for (PieceIter_1006F4 it(0, &self->pieces); it.differs(&PieceIter_1006F4(self->pieces.count, &self->pieces)); ++it) {
        if (falling_1006F4(it.piece())) {
            if (self->settles) {
                lie_1006F4(it.piece());
            } else {
                Confetti_MovePiece((u8 *)it.piece());
                it.piece()->fading = 1;
            }
        } else {
            Confetti_MovePiece((u8 *)it.piece());
        }
        Vec_1006F4 pos = it.piece()->pos;
        if (self->stopped) {
            it.piece()->fading = 1;
        } else if (pos.z > 410.0f) {
            self->renew(it);
        } else if (pos.z < -2200.0f) {
            if ((f32)abs_1006F4(pos.x) > 200.0f + 0.05f * (f32)abs_1006F4(pos.z)) {
                it.piece()->fading = 1;
            }
        }
        Piece_1006F4 *piece = it.piece();
        if (piece->fading) {
            piece->alpha -= 0.01f;
            if (piece->alpha < 0.0f) piece->alpha = 0.0f;
        } else {
            piece->alpha += 0.01f;
            if (piece->alpha > 1.0f) piece->alpha = 1.0f;
        }
        Node_SetAlpha(piece->picture + 0x160, piece->alpha);
        if (gone_1006F4(piece)) {
            self->renew(it);
        }
    }
}
#pragma fp_contract reset
#pragma function_align reset
#pragma ppc_iro_level reset
#pragma cplusplus reset

extern "C" void Confetti_End(void) {
}

extern "C" void Vec_ScaleSelf(void *, f32);
extern "C" void Vec_Subtract(void *, void *, void *);
extern "C" void Vec_Scale2(void *, void *, f32);
extern "C" void Vec_Add(void *, void *, void *);
extern "C" void Node3D_SetPosition(void *, void *);
extern "C" void Node3D_SetRotation(void *, void *);
/* An offset along x: (x, 0, 0, 1), with the constants from the file's table. */
static inline f32 *Vec4f_SetX101808(f32 *v, f32 x) {
    v[0] = x;
    v[1] = 0.0f;
    v[2] = 0.0f;
    v[3] = 1.0f;
    return v;
}
#pragma cplusplus on
#pragma ppc_iro_level 1
#pragma fp_contract off
struct Colour_1012BC {
    f32 r, g, b, a;
    Colour_1012BC(f32 red, f32 green, f32 blue, f32 alpha) { r = red; g = green; b = blue; a = alpha; }
} __attribute__((aligned(16)));
#define WHITE_1012BC Colour_1012BC(1.0f, 1.0f, 1.0f, 1.0f)
extern "C" {
void Node_SetColor(void *, void *);
void Vec_NormalizeSelf(void *);
void Camera_SetScissor(void *, void *);
void *TexQuad_New(void *, void *, void *, s32, Colour_1012BC = WHITE_1012BC, Colour_1012BC = WHITE_1012BC, Colour_1012BC = WHITE_1012BC, Colour_1012BC = WHITE_1012BC);
void TexQuad_SetIgnoreParent(void *, s32);
void *TexQuad_GetModel(void *);
void *TexQuad_GetRenderState(void *);
void TexQuad_SetSize(void *, f32, f32);
}
static inline void setColour_1012BC(void *to, const Vec_1006F4 &colour) { Node_SetColor(to, (void *)&colour); }
static inline void makePicture_1012BC(Piece_1006F4 *piece, void *image, void *palette) {
    piece->picture = (u8 *)TexQuad_New(piece, image, palette, 16);
}
static inline Piece_1006F4 *newPiece_1012BC() {
    Piece_1006F4 *piece = (Piece_1006F4 *)Memory_NewInHeap(sizeof(Piece_1006F4), 1);
    if (piece != 0) {
        Node3D_Init(piece);
        piece->pos.clear();
        piece->speed.clear();
        piece->wind.clear();
        piece->push.clear();
        piece->angle.clear();
        piece->spin.clear();
        piece->scale.clear();
        piece->colour.x = piece->colour.y = piece->colour.z = piece->colour.w = 1.0f;
    }
    return piece;
}
static inline PieceBlock_1006F4 *newBlock_1012BC() {
    PieceBlock_1006F4 *block = (PieceBlock_1006F4 *)Memory_NewInHeap(sizeof(PieceBlock_1006F4), 1);
    if (block != 0) {
        block->vt = ((u32 *)lbl_1_data_19824);
        block->prev = block;
        block->next = block;
    }
    return block;
}
/* false when there is no memory for another block */
static inline bool add_1012BC(PieceList_1006F4 *list, Piece_1006F4 *piece) {
    list->first.prev->items[list->used] = piece;
    list->count++;
    list->used++;
    if (list->used >= 64) {
        PieceBlock_1006F4 *block = newBlock_1012BC();
        if (block == 0) return false;
        block->prev = list->first.prev;
        block->next = &list->first;
        list->first.prev->next = block;
        list->first.prev = block;
        list->blocks++;
        list->used = 0;
    }
    return true;
}
/* lights, camera and all the pieces of paper */
extern "C" void Confetti_Build(void *arg0, s32 parent, s32 count, s32 view) {
    Paper_1006F4 *self = (Paper_1006F4 *)arg0;
    Screen_AttachNode(self->lightA, (void *)parent);
    Node_SetColor(self->lightA, &Vec_1006F4(0.63f, 0.63f, 0.63f));
    Screen_AttachNode(self->lightB, (void *)parent);
    Node_SetColor(self->lightB, &Vec_1006F4(0.4f, 0.4f, 0.4f));
    Vec4_Set(&self->lightDir, -0.37f, -0.81f, -0.46f, 1.0f);
    Vec_NormalizeSelf(&self->lightDir);
    Vec_1006F4 eye, target, up;
    eye = Vec_1006F4(0.0f, 50.0f, 400.0f);
    target = Vec_1006F4(0.0f, 50.0f, -2000.0f);
    up = Vec_1006F4(0.0f, 1.0f, 0.0f);
    Screen_AttachNode(self->camera, (void *)parent);
    Camera_SetLookAt(self->camera, &eye, &target, &up);
    Camera_SetScissor(self->camera, (void *)view);
    Screen_AttachNode(self->node, (void *)self->camera);
    f32 alpha = 1.5f;
    for (s32 i = 0; i < count; i++) {
        Piece_1006F4 *piece = newPiece_1012BC();
        s32 kind = self->kind;
        Screen_AttachNode(piece, (void *)self->camera);
        piece->show(1);
        void *image = FileData_LoadTexture(FILE_env_paper_effect, images_1006F4[kind]);
        void *palette = FileData_LoadPalette(FILE_env_paper_effect, palettes_1006F4[kind]);
        makePicture_1012BC(piece, image, palette);
        TexQuad_SetIgnoreParent(piece->picture, 0);
        Node_SetDrawPass(TexQuad_GetModel(piece->picture), 8);
        RenderState_SetBlendMode(TexQuad_GetRenderState(piece->picture), 0);
        RenderState_SetBlend(TexQuad_GetRenderState(piece->picture), 1);
        TexQuad_Show(piece->picture, 0);
        TexQuad_SetSize(piece->picture, 13.0f, 8.0f);
        setColour_1012BC(piece->picture + 0x160, Vec_1006F4(1.0f, 1.0f, 1.0f));
        Confetti_ResetPiece(piece, self->strength, self->kind);
        show_1006F4(piece, 1);
        piece->alpha = alpha;
        Node_SetAlpha(piece->picture + 0x160, piece->alpha);
        piece->fading = 0;
        piece->pos.y += Random_GetFloatRange_800195E4(0.0f, 250.0f);
        add_1012BC(&self->pieces, piece);
    }
}
#pragma fp_contract reset
#pragma ppc_iro_level reset
#pragma cplusplus reset

extern "C" void Confetti_MovePiece(u8 *arg0) {
    f32 scaled[4] __attribute__((aligned(16)));
    f32 diff[4] __attribute__((aligned(16)));
    f32 pos[4] __attribute__((aligned(16)));
    f32 ofs[4] __attribute__((aligned(16)));
    f32 s;

    Vec_AddSelf(((Confetti *)arg0)->obj100, ((Confetti *)arg0)->obj110);
    Vec_AddSelf(((Confetti *)arg0)->obj110, ((Confetti *)arg0)->obj130);
    Vec_ScaleSelf(((Confetti *)arg0)->obj130, 0.65f);
    Vec_Subtract(diff, ((Confetti *)arg0)->obj110, ((Confetti *)arg0)->obj120);
    Vec_Scale2(scaled, diff, 0.15f);
    Vec_SubtractSelf(((Confetti *)arg0)->obj110, scaled);
    Vec_AddSelf((u8 *)&((Confetti *)arg0)->unk140, ((Confetti *)arg0)->obj150);
    if (((Confetti *)arg0)->unk140 < -3.1415927f) {
        ((Confetti *)arg0)->unk140 += 3.1415927f;
    }
    if (((Confetti *)arg0)->unk140 > 3.1415927f) {
        ((Confetti *)arg0)->unk140 -= 3.1415927f;
    }
    if (((Confetti *)arg0)->unk144 < -3.1415927f) {
        ((Confetti *)arg0)->unk144 += 3.1415927f;
    }
    if (((Confetti *)arg0)->unk144 > 3.1415927f) {
        ((Confetti *)arg0)->unk144 -= 3.1415927f;
    }
    if (((Confetti *)arg0)->unk148 < -3.1415927f) {
        ((Confetti *)arg0)->unk148 += 3.1415927f;
    }
    if (((Confetti *)arg0)->unk148 > 3.1415927f) {
        ((Confetti *)arg0)->unk148 -= 3.1415927f;
    }
    *(f32 *)&((Confetti *)arg0)->pane.node.vtbl += 0.05235988f;
    s = sin(*(f32 *)&((Confetti *)arg0)->pane.node.vtbl);
    Vec_Add(pos, ((Confetti *)arg0)->obj100, Vec4f_SetX101808(ofs, 15.0f * s));
    Node3D_SetPosition(arg0, pos);
    Node3D_SetRotation(arg0, (u8 *)&((Confetti *)arg0)->unk140);
}
#pragma cplusplus on
#pragma ppc_iro_level 1
#pragma opt_optimizecontrolflow off
#pragma fp_contract off
extern "C" {
void TexQuad_SetPalette(void *, void *);
}
extern f32 lbl_1_bss_82F0;
#define random_1019A8 Random_GetFloatRange_800195E4
static inline void place_1019A8(Piece_1006F4 *piece) {
    Vec_1006F4 offset;
    Vec_1006F4 at;
    Vec_Add(&at, &piece->pos, setVec_1006F4(&offset, 15.0f * (f32)sin(piece->sway), 0.0f, 0.0f));
    Node3D_SetPosition(piece, &at);
    Node3D_SetRotation(piece, &piece->angle);
}
/* a new piece starts above the scene, with its own speed, turn, picture and colour */
extern "C" void Confetti_ResetPiece(Piece_1006F4 *piece, f32 strength, s32 kind) {
    lbl_1_bss_82F0 += 0.7853982f;
    f32 wave = sin(lbl_1_bss_82F0);
    piece->pos.x = 300.0f * wave + random_1019A8(-20.0f, 20.0f);
    piece->pos.y = 350.0f;
    piece->pos.z = random_1019A8(0.0f, -2500.0f);
    piece->speed.x = random_1019A8(2.0f, -2.0f);
    piece->speed.y = random_1019A8(-1.3f, -3.5f);
    piece->speed.z = random_1019A8(-10.0f, 10.0f);
    Vec_ScaleSelf(&piece->speed, strength);
    piece->push = Vec_1006F4(0.0f, 0.0f, 0.0f);
    piece->angle.x = random_1019A8(-3.1415927f, 3.1415927f);
    piece->angle.y = random_1019A8(-3.1415927f, 3.1415927f);
    piece->angle.z = random_1019A8(-3.1415927f, 3.1415927f);
    piece->spin.x = random_1019A8(-0.12566371f, 0.12566371f);
    piece->spin.y = random_1019A8(-0.12566371f, 0.12566371f);
    piece->spin.z = random_1019A8(-0.12566371f, 0.12566371f);
    piece->scale = Vec_1006F4(1.0f, 1.0f, 1.0f);
    void *palette;
    void *image;
    image = FileData_LoadTexture(FILE_env_paper_effect, images_1006F4[kind]);
    palette = FileData_LoadPalette(FILE_env_paper_effect, palettes_1006F4[kind]);
    TexQuad_SetImage(piece->picture, image);
    TexQuad_SetPalette(piece->picture, palette);
    switch (kind) {
    case 0:
        piece->colour.x = random_1019A8(0.7f, 1.0f);
        piece->colour.z = random_1019A8(0.6f, piece->colour.x);
        piece->colour.y = random_1019A8(0.5f, piece->colour.z);
        piece->colour.w = 1.0f;
        Node_SetColor(piece->picture + 0x160, &piece->colour);
        TexQuad_SetSize(piece->picture, 12.0f, 12.0f);
        RenderState_SetBlendMode(TexQuad_GetRenderState(piece->picture), 0);
        break;
    case 1:
        piece->colour.y = random_1019A8(0.2f, 0.6f);
        piece->colour.x = random_1019A8(0.2f, piece->colour.y);
        if (piece->colour.x > piece->colour.y) piece->colour.x = piece->colour.y;
        piece->colour.z = random_1019A8(0.0f, piece->colour.x);
        piece->colour.w = 1.0f;
        Node_SetColor(piece->picture + 0x160, &piece->colour);
        TexQuad_SetSize(piece->picture, 16.0f, 16.0f);
        RenderState_SetBlendMode(TexQuad_GetRenderState(piece->picture), 0);
        break;
    case 2: {
        Vec_1006F4 colour;
        colour.clear();
        colour.x = random_1019A8(0.0f, 1.0f);
        colour.y = random_1019A8(0.0f, 1.0f);
        colour.z = random_1019A8(0.0f, 1.0f);
        Vec_NormalizeSelf(&colour);
        piece->colour.w = 1.0f;
        piece->colour.x = colour.x;
        piece->colour.y = colour.y;
        piece->colour.z = colour.z;
        Node_SetColor(piece->picture + 0x160, &piece->colour);
        TexQuad_SetSize(piece->picture, 13.0f, 8.0f);
        RenderState_SetBlendMode(TexQuad_GetRenderState(piece->picture), 0);
        break;
    }
    }
    piece->sway = 0.0f;
    piece->wind = piece->speed;
    place_1019A8(piece);
}
#pragma fp_contract reset
#pragma ppc_iro_level reset
#pragma opt_optimizecontrolflow reset
#pragma cplusplus reset

extern "C" Obj101DD4 *ConfettiPieceList_DestroyBase(Obj101DD4 *arg0, s32 arg1) {
    if (arg0 != 0) {
        arg0->vtbl = ((u32 *)lbl_1_data_19818);
        arg0->link->unk4 = 0;
        arg0->link = 0;
        if (arg0->holder.obj != 0) {
            arg0->holder.obj->vf08(1);
        }
        Holder101DD4 *h = &arg0->holder;
        arg0->unk4 = 0;
        arg0->unk8 = 1;
        arg0->unkC = 0;
        h->obj = 0;
        arg0->link = 0;
        if (h != 0) {
            arg0->holder.vtbl = ((u32 *)lbl_1_data_19824);
            if (arg0->holder.obj != 0) {
                if (arg0->holder.obj != 0) {
                    arg0->holder.obj->vf08(1);
                }
                arg0->holder.obj = 0;
            }
        }
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

typedef struct ConfettiPieceList {
    /* 00 */ void *vtbl;
    /* 04 */ void *unk4;
} ConfettiPieceList;

#pragma scheduling on
#pragma cplusplus on
extern "C" void *ConfettiPieceList_DestroyBlock(void *arg0, s32 arg1) {
    if (arg0 != NULL) {
        VObjFDA2C *obj = ((VObjFDA2C *)((ConfettiPieceList *)arg0)->unk4);
        ((ConfettiPieceList *)arg0)->vtbl = &((u32 *)lbl_1_data_19824)[0];
        if (obj != NULL) {
            if (obj != NULL) {
                obj->vf08(1);
            }
            ((ConfettiPieceList *)arg0)->unk4 = NULL;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus reset
#pragma scheduling reset

void *LayerGroup_New(void *arg0, s32 arg1) {
    void *p = Memory_NewInHeap(0x4E0, 1);
    if (p != NULL) {
        p = LayerGroup_Create(p, arg1);
    }
    if (p == NULL) {
        return NULL;
    }
    if (arg0 != NULL) {
        Screen_AttachNode(p, (void *)arg0);
    }
    return p;
}

#pragma use_lmw_stmw on
#pragma opt_strength_reduction off

s32 images_1006F4[3] = { 0x40000280, 0x40000500, 0x40000020 };
s32 palettes_1006F4[3] = { 0x400004e0, 0x40000760, 0x40000044 };
void *lbl_1_data_197F0[7] = {
    0, 0, (void *)Confetti_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)Confetti_Update, (void *)Confetti_End
};
void *lbl_1_data_1980C[3] = { 0, 0, (void *)ConfettiPieceList_Destroy };
void *lbl_1_data_19818[3] = { 0, 0, (void *)ConfettiPieceList_DestroyBase };
void *lbl_1_data_19824[3] = { 0, 0, (void *)ConfettiPieceList_DestroyBlock };
f32 lbl_1_bss_82F0;
