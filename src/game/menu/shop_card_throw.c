/* Functions from 0x006C2B94 to 0x006D587C of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "unk8003E330.h"
/* table file loaded by ShopItem_LoadTable: a header, then 0x16F entries */
typedef struct Hdr6D548C { u8 m0, m1, m2, m3; f32 unk4; u32 unk8; } Hdr6D548C;
typedef struct Tbl6D2448 { void (*fn[10])(void); } Tbl6D2448;
static inline void Call6D2448(Tbl6D2448 *t, s32 i) { t->fn[i](); }
static inline void RunPlayer6D2448(s32 team, int *entry, Tbl6D2448 *t, s32 i) { if (entry[3] == team) Call6D2448(t, i); }
#pragma cplusplus on
struct VObjDel44E4D4 { virtual ~VObjDel44E4D4(); };
/* torn down by SeasonRegisterHeader_Release: it owns every VObjDel44E4D4 it points to */
struct Obj6C3540 {
    u8 pad0[0x2938];
    VObjDel44E4D4 *root;
    u8 pad293C[0x29B4 - 0x293C];
    VObjDel44E4D4 *cursor;
    VObjDel44E4D4 *unk29B8[3];
    VObjDel44E4D4 *windows[3];
    VObjDel44E4D4 *unk29D0[4];
    VObjDel44E4D4 *buttons[4];
    VObjDel44E4D4 *unk29F0[4];
    VObjDel44E4D4 *numbers[12];
    VObjDel44E4D4 *unk2A30;
};
/* destroyed by ReleaseList_Destroy: it owns every VObjDel44E4D4 it points to */
struct Obj6C386C {
    void *vt;
    u8 pad4[0xEC4];
    VObjDel44E4D4 *headerWindow;
    VObjDel44E4D4 *rows[10];
    VObjDel44E4D4 *names[10];
    VObjDel44E4D4 *rowLabels[10];
    VObjDel44E4D4 *numbers[40];
    VObjDel44E4D4 *icons[10];
};
/* built by OfferDialog_Create, destroyed by OfferDialog_Destroy: it owns every VObjDel44E4D4 it points to */
struct Obj6C4184 {
    void *vt;
    u8 pad4[0xBC - 4];
    VObjDel44E4D4 *root;
    VObjDel44E4D4 *layouts[4];
    VObjDel44E4D4 *titleMarks[10];
    VObjDel44E4D4 *nameRow;
    VObjDel44E4D4 *stats[12];
    VObjDel44E4D4 *positionBadge;
    VObjDel44E4D4 *cursor;
    VObjDel44E4D4 *bars[2];
    VObjDel44E4D4 *frame;
    u8 pad140[8];
    VObjDel44E4D4 *teamMarks[32];
};
struct SeqOwner6D37BC { u8 pad0; };
typedef void (SeqOwner6D37BC::*SeqFn6D37BC)();
#pragma cplusplus reset

extern void Pane_SetRoot(void *, s32);
extern void Memory_Delete(void *);
extern void Pane_Create(void *);
extern void Pane_Destroy(void *, s32);
extern void Picture_Destroy(void *, s32);
typedef struct T163130Src { s32 a, b, c; } T163130Src;
typedef struct T163130Dst { s32 a, b, c, d; } T163130Dst;
static inline void T163130_copy(T163130Dst *d, T163130Src *s) { d->a = s->a; d->b = s->b; d->c = s->c; }
#pragma cplusplus on
struct ObjVt08 {
    virtual void vf08(int);
};
#pragma cplusplus reset
typedef struct { s32 unk_0x0; s32 unk_0x4; } Entry3B550;
/* list screen refreshed by ReleaseList_DrawVisibleRows: ten visible rows over up to 44 records */
extern void *ScrollListBase_GetLayerNode(void *, s32);
extern void Picture_Load(void *, s32, s32);

#pragma cplusplus on
class VCls44 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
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
    virtual void vf44();
};
extern "C" void *Memory_NewInHeap(s32, s32);
extern "C" void *ShopCardThrow_Create(void *);
extern "C" void Screen_AttachNode(void *, s32);
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset

#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma inline_depth (0)
#pragma use_lmw_stmw on
#pragma cplusplus on
/* Resource ids of the contract offer dialog (pack 0x8E1), indexed by mode (0/1). */
typedef struct DlgIds6C4E80 {
    void *unk00[8];
    void *layouts[4];   /* 0x20 */
    void *frame[2];     /* 0x30 */
    void *frameA[4];    /* 0x38: [mode * 2 + n] */
    void *frameB[4];    /* 0x48: [mode * 2 + n], also the stat row group names */
    void *unk58[4];
    void *unk68[10];
    void *cursor[4];    /* 0x90 */
    void *titles[2];    /* 0xA0 */
    void *spinNames[2]; /* 0xA8: salary, years */
    void *digits[4];    /* 0xB0 */
} DlgIds6C4E80;
extern "C" void *lbl_1_rodata_44560[];  /* stat names, [mode * 6 + n] */

/* Layout position read from the pack (SeasonLayout_GetPicturePosition / SeasonLayout_GetGridCellPosition). */
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Pos6C4E80;

#pragma use_lmw_stmw on

#pragma cplusplus reset
#pragma inline_depth(smart)
#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma push
#pragma opt_propagation off

#pragma pop

extern void Pane_Destroy(void *, s32);
extern void Pane_Create(void *);
#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

/* 0x1627A8: layout ids of the message window (SeasonShopRow_ShowItem). */
extern Entry3B550 gSeasonShopItemPictures[46];
#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset

extern Entry3B550 gSeasonShopItemPictures[];

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on
/* SeasonShopRow_ShowItem stays a call here */
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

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

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset
static inline void Put6C9D9C(void *q, u32 v) {
    *(u32 *)((char *)*(void **)((char *)q + 0x18) + *(s32 *)((char *)q + 0xc) * 4 + 0xc) = v;
}

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma inline_depth(0)

#pragma inline_depth(reset)

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma inline_depth(0)

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma push
#pragma optimization_level 1
#pragma peephole off

#pragma pop

#pragma cplusplus reset

#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset
#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

extern "C" {
}

#pragma cplusplus reset

#pragma inline_depth(8)

#pragma inline_depth(0)

#pragma cplusplus on

#pragma opt_propagation off

#pragma opt_propagation reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma use_lmw_stmw on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

extern "C" void *ShopCardThrow_New(s32 arg0) {
    void *obj = Memory_NewInHeap(0x2180, 1);
    if (obj != 0) {
        obj = ShopCardThrow_Create(obj);
    }
    if (obj != 0) {
        Screen_AttachNode(obj, arg0);
        ((VCls44 *)obj)->vf44();
    }
    return obj;
}
#pragma inline_depth(8)
#pragma cplusplus on
typedef struct Vec4_6D3A14 { f32 x, y, z, w; } Vec4_6D3A14 __attribute__((aligned(16)));
typedef struct Mtx34_6D3A14 { f32 m[3][4]; } Mtx34_6D3A14 __attribute__((aligned(16)));
class Picture_6D3A14 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void setVisible(s32 visible);
    u8 pad4[0xFC];
};
struct Node_6D3A14 {
    u8 pad0[0x40];
    Vec4_6D3A14 place;  /* 0x40 */
    Vec4_6D3A14 turn;   /* 0x50 */
    Vec4_6D3A14 scale;  /* 0x60 */
};
struct Quad_6D3A14 {
    u8 pad0[0x160];
    Node_6D3A14 node;   /* 0x160 */
};
/* A hundred cards that fly up from the bottom of the screen, then a title that comes in and goes out. */
struct Cards_6D3A14 {
    void *vt;
    u8 pad4[0xD8];
    s32 step;                   /* 0x00DC */
    u8 hurry;                   /* 0x00E0 */
    u8 withTitle;               /* 0x00E1 */
    s16 count;                  /* 0x00E2 */
    Quad_6D3A14 *cards[100];    /* 0x00E4 */
    u8 pad274[0xC];
    Vec4_6D3A14 place[100];     /* 0x0280 */
    Vec4_6D3A14 turn[100];      /* 0x08C0 */
    Vec4_6D3A14 scale[100];     /* 0x0F00 */
    f32 speed[100];             /* 0x1540 */
    f32 speedX[100];            /* 0x16D0 */
    f32 speedY[100];            /* 0x1860 */
    f32 angle[100];             /* 0x19F0 */
    f32 spin[100];              /* 0x1B80 */
    s32 state[100];             /* 0x1D10: 0 waits, 1 flies, 2 is gone */
    s16 delay[100];             /* 0x1EA0 */
    u8 pad1F68[8];
    Picture_6D3A14 back;        /* 0x1F70 */
    Picture_6D3A14 title;       /* 0x2070 */
    f32 grown;                  /* 0x2170 */
    f32 backY;                  /* 0x2174 */
    s16 timer;                  /* 0x2178 */
    s16 soundTimer;             /* 0x217A */
};
extern "C" {
void Pane_Create(void *);
void Picture_Create(void *);
extern void *lbl_1_data_163288[];
}
static inline Vec4_6D3A14 *startVec_6D3A14(Vec4_6D3A14 *v) {
    v->x = v->y = v->z = 0.0f;
    v->w = 1.0f;
    return v;
}
static inline void startVecs_6D3A14(Vec4_6D3A14 *v, Vec4_6D3A14 *end) {
    do {
        startVec_6D3A14(v);
        v++;
    } while (v < end);
}
extern "C" void *ShopCardThrow_Create(void *arg0) {
    Cards_6D3A14 *self = (Cards_6D3A14 *)arg0;
    s32 i;
    Pane_Create(self);
    self->vt = ((char *)lbl_1_data_163288);
    startVecs_6D3A14(self->place, self->place + 100);
    startVecs_6D3A14(self->turn, self->turn + 100);
    startVecs_6D3A14(self->scale, self->scale + 100);
    Picture_Create(&self->back);
    Picture_Create(&self->title);
    self->hurry = 0;
    self->grown = 0.1f;
    for (i = 0; i < 100; i++) {
        self->cards[i] = 0;
    }
    self->timer = 0;
    self->soundTimer = 0;
    return self;
}
#pragma cplusplus reset
#pragma inline_depth(0)

extern void *lbl_1_data_163288[];
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" void *ShopCardThrow_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        s32 off, i;
        *(void **)arg0 = ((char *)lbl_1_data_163288);
        for (i = 0, off = 0; i < 100; i++, off += 4) {
            if (*(void **)((u8 *)arg0 + off + 0xE4) != 0) {
                if (*(void **)((u8 *)arg0 + off + 0xE4) != 0) {
                    (*(ObjVt08 **)((u8 *)arg0 + off + 0xE4))->vf08(1);
                }
                *(void **)((u8 *)arg0 + off + 0xE4) = 0;
            }
        }
        Picture_Destroy((u8 *)arg0 + 0x2070, -1);
        Picture_Destroy((u8 *)arg0 + 0x1F70, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma inline_depth(8)
#pragma cplusplus on
extern "C" {
void TexQuad_Show(Quad_6D3A14 *, s32);
void TexQuad_SetSize(Quad_6D3A14 *, f32, f32);
void TexQuad_SetTexelRect(Quad_6D3A14 *, s32, s32, s32, s32);
void Pane_SetRoot(void *, s32);
void Picture_Load(void *, s32, s32);
f32 Pane_GetY(void *);
s32 Layout_GetWidth(void);
void Pane_AddX(void *, f32);
}
s32 cardPicture_6D3C54 = 0x401E4EC0;
s32 cardPalette_6D3C54 = 0x401F5100;
s32 backPicture_6D3C54 = 0x40001E40;
s32 titlePicture_6D3C54 = 0x4011C264;
struct Made_6D3A14 {
    f32 x, y, z, w;
    Made_6D3A14(f32 x_, f32 y_, f32 z_, f32 w_) { x = x_; y = y_; z = z_; w = w_; }
} __attribute__((aligned(16)));
extern "C" Quad_6D3A14 *TexQuad_NewFromFile(void *, s32, s32, s32, s32, Made_6D3A14, Made_6D3A14, Made_6D3A14, Made_6D3A14);
#pragma ppc_iro_level 1
/* Makes the cards and the two pictures, all of them hidden. */
extern "C" void ShopCardThrow_Build(Cards_6D3A14 *self) {
    s32 i;
    self->step = 0;
    for (i = 0; i < 100; i++) {
        self->cards[i] = TexQuad_NewFromFile(self, 0x680, cardPicture_6D3C54, cardPalette_6D3C54, 0x12, Made_6D3A14(1.0f, 1.0f, 1.0f, 1.0f),
            Made_6D3A14(1.0f, 1.0f, 1.0f, 1.0f), Made_6D3A14(1.0f, 1.0f, 1.0f, 1.0f), Made_6D3A14(1.0f, 1.0f, 1.0f, 1.0f));
        TexQuad_Show(self->cards[i], 0);
        TexQuad_SetSize(self->cards[i], 176.0f, 243.0f);
        TexQuad_SetTexelRect(self->cards[i], 0, 0, 176, 243);
    }
    Screen_AttachNode(&self->back, (s32)self);
    Pane_SetRoot(&self->back, 0);
    Picture_Load(&self->back, 0x680, backPicture_6D3C54);
    self->back.setVisible(0);
    self->backY = Pane_GetY(&self->back);
    Screen_AttachNode(&self->title, (s32)self);
    Pane_SetRoot(&self->title, 0);
    Picture_Load(&self->title, 0x680, titlePicture_6D3C54);
    self->title.setVisible(0);
    Pane_AddX(&self->title, -Layout_GetWidth());
}
#pragma ppc_iro_level reset
#pragma cplusplus reset
#pragma inline_depth(8)
#pragma cplusplus on
extern "C" {
s32 Random_GetRange(s32, s32);
void Node_SetAlpha(void *, f32);
f32 Node_GetAlpha(void *);
void Node3D_SetChanged(void *, s32);
f64 cos(f64);
f64 sin(f64);
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);
void Pane_SetScaleY(void *, f32);
void Pane_SetY(void *, f32);
f32 Pane_GetX(void *);
void Pane_SetX(void *, f32);
s32 ShopCardThrow_IsCardOnScreen(Cards_6D3A14 *, s32);
}
static inline void copyVec_6D3A14(Vec4_6D3A14 *to, const Vec4_6D3A14 &from) {
    to->x = from.x;
    to->y = from.y;
    to->z = from.z;
    to->w = from.w;
}
static inline void copyVec_6D3A14(Vec4_6D3A14 *to, const Made_6D3A14 &from) {
    to->x = from.x;
    to->y = from.y;
    to->z = from.z;
    to->w = from.w;
}
static inline void setPlace_6D3A14(Quad_6D3A14 *card, Vec4_6D3A14 v) {
    copyVec_6D3A14(&card->node.place, v);
    Node3D_SetChanged(&card->node, 1);
}
static inline void setTurn_6D3A14(Quad_6D3A14 *card, Vec4_6D3A14 v) {
    copyVec_6D3A14(&card->node.turn, v);
    Node3D_SetChanged(&card->node, 1);
}
static inline void setScale_6D3A14(Quad_6D3A14 *card, Vec4_6D3A14 v) {
    copyVec_6D3A14(&card->node.scale, v);
    Node3D_SetChanged(&card->node, 1);
}
static inline void setVec_6D3A14(Vec4_6D3A14 *v, f32 x, f32 y, f32 z, f32 w) {
    v->x = x;
    v->y = y;
    v->z = z;
    v->w = w;
}
#pragma fp_contract off
/* One frame; 1 when everything is over. */
extern "C" u32 ShopCardThrow_Update(Cards_6D3A14 *self) {
    u32 over = 1;
    switch (self->step) {
    case 0:
        for (s32 i = 0; i < self->count; i++) {
            self->state[i] = 0;
            self->delay[i] = i * 3 + Random_GetRange(0, 3);
            Node_SetAlpha(&self->cards[i]->node, 0.0f);
            copyVec_6D3A14(&self->place[i], Made_6D3A14(0.0f, -224.0f, 0.0f, 1.0f));
            self->speed[i] = 7.0f + Random_GetRange(0, 8);
            self->angle[i] = 45.0f + Random_GetRange(0, 90);
            f32 turn = 3.1415927f * self->angle[i] / 180.0f;
            self->speedX[i] = self->speed[i] * (f32)cos(turn);
            self->speedY[i] = self->speed[i] * (f32)sin(turn);
            copyVec_6D3A14(&self->turn[i], Made_6D3A14(0.0f, 0.0f, turn, 1.0f));
            self->spin[i] = Random_GetRange(0, 30) - 15.0f;
            f32 size = 0.1f + 0.1f * Random_GetRange(0, 3);
            copyVec_6D3A14(&self->scale[i], Made_6D3A14(size, size, 1.0f, 1.0f));
            setScale_6D3A14(self->cards[i], self->scale[i]);
            setTurn_6D3A14(self->cards[i], self->turn[i]);
            setPlace_6D3A14(self->cards[i], self->place[i]);
        }
        self->step = 1;
        over = 0;
        break;
    case 1:
        for (s32 i = 0; i < self->count; i++) {
            if (self->state[i] == 0) {
                if (self->hurry) {
                    self->state[i] = 2;
                } else if (--self->delay[i] <= 0) {
                    if (--self->soundTimer <= 0) {
                        Sound_PlayEffect(Engine_GetSound(), 0x21E7);
                        self->soundTimer = 10;
                    }
                    self->state[i] = 1;
                    TexQuad_Show(self->cards[i], 1);
                }
            } else if (self->state[i] == 1) {
                if (self->hurry) {
                    f32 alpha = Node_GetAlpha(&self->cards[i]->node) - 0.1;
                    if (alpha < 0.1f) {
                        TexQuad_Show(self->cards[i], 0);
                        self->state[i] = 2;
                    } else {
                        Node_SetAlpha(&self->cards[i]->node, alpha);
                    }
                } else {
                    f32 alpha = Node_GetAlpha(&self->cards[i]->node);
                    alpha += 0.05;
                    if (alpha > 1.0f) {
                        alpha = 1.0f;
                    }
                    Node_SetAlpha(&self->cards[i]->node, alpha);
                    copyVec_6D3A14(&self->scale[i], Made_6D3A14(0.01f + self->scale[i].x, 0.01f + self->scale[i].y, 1.0f, 1.0f));
                    setScale_6D3A14(self->cards[i], self->scale[i]);
                    self->angle[i] += self->spin[i];
                    if (self->angle[i] > 180.0f) {
                        self->angle[i] -= 360.0f;
                    }
                    if (self->angle[i] < -180.0f) {
                        self->angle[i] += 360.0f;
                    }
                    f32 turn = 3.1415927f * self->angle[i] / 180.0f;
                    if (turn < -3.1415927f) {
                        turn += 6.2831855f;
                    }
                    if (turn > 3.1415927f) {
                        turn -= 6.2831855f;
                    }
                    copyVec_6D3A14(&self->turn[i], Made_6D3A14(0.0f, 0.0f, turn, 1.0f));
                    setTurn_6D3A14(self->cards[i], self->turn[i]);
                    self->place[i].x += self->speedX[i];
                    self->place[i].y += self->speedY[i];
                    setPlace_6D3A14(self->cards[i], self->place[i]);
                    if (ShopCardThrow_IsCardOnScreen(self, i) == 0) {
                        TexQuad_Show(self->cards[i], 0);
                        self->state[i] = 2;
                    }
                }
            }
            if (self->state[i] != 2) {
                over = 0;
            }
        }
        if (over == 1 && self->withTitle) {
            self->step = 2;
            self->hurry = 0;
            self->back.setVisible(1);
            Pane_SetScaleY(&self->back, self->grown);
            over = 0;
        }
        break;
    case 2:
        over = 0;
        self->step = 3;
        Sound_PlayEffect(Engine_GetSound(), 0x21E8);
        break;
    case 3:
        over = 0;
        self->grown += 0.1;
        if (self->hurry) {
            self->grown += 0.1f;
        }
        if (self->grown >= 1.0f) {
            self->grown = 1.0f;
            self->step = 4;
        }
        Pane_SetScaleY(&self->back, self->grown);
        Pane_SetY(&self->back, self->backY + (108.0f - 108.0f * self->grown) / 2.0f);
        break;
    case 4:
        over = 0;
        self->title.setVisible(1);
        Pane_AddX(&self->title, 40.0f);
        if (Pane_GetX(&self->title) >= 43.0f) {
            Pane_SetX(&self->title, 43.0f);
            self->step = 5;
            self->timer = 0;
        }
        break;
    case 5:
        over = 0;
        self->timer++;
        if (self->hurry) {
            self->timer++;
        }
        if (self->timer >= 60) {
            self->step = 6;
        }
        break;
    case 6: {
        over = 0;
        Pane_AddX(&self->title, 40.0f);
        f32 end = Layout_GetWidth();
        if (Pane_GetX(&self->title) >= end) {
            self->title.setVisible(0);
            self->step = 7;
        }
        break;
    }
    case 7:
        over = 0;
        self->grown -= 0.1;
        if (self->hurry) {
            self->grown -= 0.1f;
        }
        if (self->grown < 0.1f) {
            self->grown = 0.1f;
            self->step = 8;
            self->back.setVisible(0);
        }
        Pane_SetScaleY(&self->back, self->grown);
        Pane_SetY(&self->back, self->backY + (108.0f - 108.0f * self->grown) / 2.0f);
        break;
    case 8:
        break;
    }
    return over;
}
#pragma fp_contract reset
#pragma cplusplus reset
#pragma inline_depth(8)
#pragma cplusplus on
extern "C" {
Mtx34_6D3A14 *Mtx_MakeRotationZ(Mtx34_6D3A14 *, f32);
Mtx34_6D3A14 *Mtx_ScaleRowsXYZ(Mtx34_6D3A14 *, f32, f32, f32);
Vec4_6D3A14 *Mtx_MultVec4(Vec4_6D3A14 *, const Mtx34_6D3A14 *, const Vec4_6D3A14 *);
void Vec_AddSelf(Vec4_6D3A14 *, const Vec4_6D3A14 *);
}
/* Is any part of a card on the screen? */
extern "C" s32 ShopCardThrow_IsCardOnScreen(Cards_6D3A14 *self, s32 card) {
    f32 w = 176.0f;
    f32 h = 243.0f;
    Vec4_6D3A14 corners[4];
    setVec_6D3A14(&corners[0], -w / 2.0f, h / 2.0f, 0.0f, 1.0f);
    setVec_6D3A14(&corners[1], w / 2.0f, h / 2.0f, 0.0f, 1.0f);
    setVec_6D3A14(&corners[2], -w / 2.0f, -h / 2.0f, 0.0f, 1.0f);
    setVec_6D3A14(&corners[3], w / 2.0f, -h / 2.0f, 0.0f, 1.0f);
    Mtx34_6D3A14 turned;
    Mtx_MakeRotationZ(&turned, self->turn[card].z);
    Mtx34_6D3A14 m;
    Vec4_6D3A14 at[4];
    Vec4_6D3A14 scale;
    copyVec_6D3A14(&scale, self->scale[card]);
    m = *Mtx_ScaleRowsXYZ(&turned, scale.x, scale.y, scale.z);
    startVec_6D3A14(&at[0]);
    startVec_6D3A14(&at[1]);
    startVec_6D3A14(&at[2]);
    startVec_6D3A14(&at[3]);
    Vec4_6D3A14 place;
    copyVec_6D3A14(&place, self->place[card]);
    Vec4_6D3A14 box;
    s32 i;
    for (i = 0; i < 4; i++) {
        Vec4_6D3A14 v;
        Mtx_MultVec4(&v, &m, &corners[i]);
        copyVec_6D3A14(&at[i], v);
        Vec_AddSelf(&at[i], &place);
    }
    setVec_6D3A14(&box, at[0].x, at[0].y, at[0].x, at[0].y);
    for (i = 1; i < 4; i++) {
        if (box.x > at[i].x) {
            box.x = at[i].x;
        }
        if (box.y < at[i].y) {
            box.y = at[i].y;
        }
        if (box.z < at[i].x) {
            box.z = at[i].x;
        }
        if (box.w > at[i].y) {
            box.w = at[i].y;
        }
    }
    s32 width = 512;
    s32 height = 448;
    if (box.x > width / 2 || box.y < -height / 2 || box.z < -width / 2 || box.w > height / 2) {
        return 0;
    }
    return 1;
}
#pragma cplusplus reset
#pragma inline_depth(0)

#pragma inline_depth(0)

#pragma inline_depth(0)

extern "C" void ShopCardThrow_Hurry(u8 *arg0) {
    arg0[0xE0] = 1;
}

extern "C" void ShopCardThrow_Start(u8 *arg0, s32 arg1, u8 arg2) {
    if (arg1 >= 100) {
        arg1 = 100;
    }
    if (arg1 <= 0) {
        arg1 = 1;
    }
    arg0[0xE1] = arg2;
    *(s16 *)(arg0 + 0xE2) = arg1;
}

#pragma opt_strength_reduction off
#pragma opt_common_subs off

extern "C" void Screen_AttachNodeAt(void);
extern "C" void Node_SetVisible(void);
extern "C" void Node_DrawEntry(void);
extern "C" void Node_DrawChildren(void);
extern "C" void Pane_TryCast(void);
extern "C" void Pane_GetLocalRect(void);
extern "C" void Pane_Update(void);
extern "C" void Pane_Draw(void);
extern "C" void Pane_UpdateMatrix(void);
extern "C" void Pane_ClearChanged(void);
extern "C" void Pane_StartClip(void);
extern "C" void Pane_EndClip(void);
void *lbl_1_data_163288[18] = {
    0, 0, (void *)ShopCardThrow_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)ShopCardThrow_Hurry, (void *)ShopCardThrow_Start,
    (void *)ShopCardThrow_Build
};
