/* Functions from 0x004DC3B8 to 0x0051515C of ovl_main, found by decomp-toolkit. */
#pragma ipa file
#include "common.h"
#include "unk8003E330.h"

#pragma cplusplus on
extern "C" {
}
#pragma cplusplus reset
extern void *lbl_1_data_1417A8[];
extern void *lbl_1_data_1417B4[];
#pragma cplusplus on
class VObj4E4030 {
public:
    virtual void vf08(s32);
};
struct Holder4E4030 {
    void *vtbl;
    VObj4E4030 *obj;
};
struct Link4E4030 { s32 unk0; s32 unk4; };
struct Obj4E4030 {
    void *vtbl;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    Holder4E4030 holder;
    Link4E4030 *link;
};
struct Obj4E3F3C {
    void *vtbl0; void *vtbl4; s32 unk8; s32 unkC; s32 unk10;
    void *vtbl14; VObj4E4030 *obj; void *link;
    u8 pad[0x190];
    void *vtbl1B0; s32 unk1B4;
};
#pragma cplusplus reset
extern void *lbl_1_data_1417C0[];
extern void *lbl_1_data_1417CC[];
extern void Memory_DeleteArray(void *);
extern void *Memory_NewArray(u32);
typedef struct {
    u8 *cont;
    u32 idx;
} Q4E4CFC_It;
static inline int Q4E4CFC_AtEnd(const Q4E4CFC_It *it, u8 *cont, u32 size) {
    return it->cont == cont && it->idx == size;
}
static inline u16 *Q4E4CFC_At(const Q4E4CFC_It *it) {
    u32 k;
    u8 *node;
    u32 off;
    u32 blk;
    blk = it->idx / 200;
    off = it->idx % 200;
    node = it->cont + 0x10;
    for (k = 0; k < blk; k++) node = *(u8 **)(node + 4);
    return (u16 *)(node + 0xC) + off;
}
static inline u16 Q4E5140_At(u8 *self, u32 i) {
    u32 blk = i / 200;
    u32 off = i % 200;
    u8 *node = self + 0x14;
    u32 k;
    for (k = 0; k < blk; k++) node = *(u8 **)(node + 4);
    return *(u16 *)(node + 0xC + off * 2);
}
extern void *Pane_Create(void *);
void Screen_AttachNode(void *, void *);
extern void *Memory_NewInHeap(s32, s32);
typedef struct Ent4E5558 { u8 a : 5; u8 b : 3; } Ent4E5558;
typedef struct Unk4E5558 {
    u8 pad0[0x78];
    u32 pad78 : 6;
    u32 v78 : 8;
    u32 pad78b : 18;
    u8 pad7C[0x17];
    Ent4E5558 ent[13];
} Unk4E5558;
#pragma cplusplus on
class VCls501FE8 { public: virtual void vf08(s32); };
#pragma cplusplus reset
extern void *Memory_New(u32);
extern void *PictureGroup_New(void *);
extern void PictureGroup_SetParent(void *, void *);
extern void PictureGroup_Load(void *, s32, u32);
extern void PictureGroup_SetRoot(void *, s32);
extern void PictureGroup_Show(void *, s32, void *);

typedef struct Obj507160 {
    u8 pad0[0x38];
    void *root, *group, *unk40;
    void *layers[12];
    void *entries[39];
    void *unk110;
    u8 pad114[0xC];
    void *items[30];
    void *unk198;
    u8 unk19C[0x94];
    void *unk230;
    u8 pad234[8];
    void *unk23C;
    u8 pad240[0x2C];
    s32 count;
} Obj507160;

static inline void initItem507160(Obj507160 *self, void **item, s32 id, u32 offset, s32 flag) {
    *item = PictureGroup_New(self);
    PictureGroup_SetParent(*item, self->layers[2]);
    PictureGroup_Load(*item, id, offset);
    PictureGroup_SetRoot(*item, 0);
    PictureGroup_Show(*item, flag, 0);
}

static inline void initLayer507160(void **slot, void **parent) {
    void *p = Memory_New(0xE0);
    if (p != 0) {
        *slot = Pane_Create(p);
        Screen_AttachNode(*slot, *parent);
    }
}
extern void Memory_Delete(void *);
extern __declspec(section ".data") u32 gPlayerPostseasonStats;
extern __declspec(section ".data") u32 gPlayerPostseasonStatsSize;
extern __declspec(section ".data") u16 gPlayerPostseasonStatsFirstId;

extern __declspec(section ".data") u32 gPlayerSeasonData;
extern __declspec(section ".data") u32 gPlayerSeasonDataSize;
extern __declspec(section ".data") u16 gPlayerSeasonDataFirstId;

extern __declspec(section ".data") u32 lbl_1_bss_204F0;

extern __declspec(section ".data") u32 gSeasonUserInfo;

extern __declspec(section ".data") u32 gSeasonState;

extern __declspec(section ".data") u32 gLifePlayer;

extern __declspec(section ".data") u32 gLifeStats;

extern void Memory_Delete(void *);

#pragma dont_inline on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma cplusplus reset

/* The two sides' 40-entry tables in the state at gMatch, and the entry in use. */
typedef struct Entry4E2724 {
    u8 pad00[0xE4];
} Entry4E2724;

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma function_align 4
#pragma ppc_iro_level 1
#pragma opt_loop_invariants off
typedef struct V4E2A48 { f32 x, y, z, w; V4E2A48() {} V4E2A48(f32 a, f32 b, f32 c, f32 d) { x = a; y = b; z = c; w = d; } } __attribute__((aligned(16))) V4E2A48;
extern "C" {
extern void *Memory_New(u32);
static inline u8 G4E2A48(u8 *p) { return p[0x57]; }
}

#pragma cplusplus reset
#pragma opt_loop_invariants reset
#pragma ppc_iro_level reset
#pragma function_align reset

#pragma cplusplus on
extern "C" {
}

#pragma cplusplus reset

typedef struct { s32 x, y, z; } V4E3E70;
static inline void set4E3E70(V4E3E70 *v) { v->x = 0; v->y = 0; v->z = 0; }

#pragma function_align 4

void Memory_ClearBytes(u8 *arg0, u32 arg1) {
    while (arg1 != 0) {
        *arg0++ = 0;
        arg1--;
    }
}

#pragma cplusplus on
#pragma function_align reset
#pragma inline_depth (8)
#pragma dont_inline off
#pragma inline_depth(8)
#pragma cplusplus on
/* text kept in blocks of 200 glyphs: a list whose head is part of the object */
class GlyphBlock { public: virtual ~GlyphBlock(); GlyphBlock *next; GlyphBlock *prev; u16 glyph[200]; };
struct GlyphHead { void *vt; GlyphBlock *next; GlyphBlock *prev; };
struct GlyphList { void *vt; u32 count; s32 blocks; s32 used; GlyphHead head; };
struct GlyphText { void *vt; GlyphList list; u8 pad20[0x1B0 - 0x20]; void *vt1B0; u16 *flat; };
static inline void initHead(GlyphHead *n) {
    n->vt = ((u32 *)lbl_1_data_1417CC);
    n->prev = (GlyphBlock *)n;
    n->next = (GlyphBlock *)n;
}
static inline void initList(GlyphList *list) {
    list->vt = ((u32 *)lbl_1_data_1417C0);
    list->count = 0;
    list->blocks = 1;
    list->used = 0;
    initHead(&list->head);
    list->count = 0;
    list->used = 0;
}
static inline void freeList(GlyphList *list) {
    list->head.prev->next = 0;
    GlyphBlock *n = list->head.next;
    list->head.prev = 0;
    delete n;
    list->count = 0;
    list->blocks = 1;
    list->used = 0;
}
static inline void resetList(GlyphList *list) {
    delete list->head.next;
    list->head.prev = (GlyphBlock *)&list->head;
    list->head.next = (GlyphBlock *)&list->head;
    list->count = 0;
    list->blocks = 1;
    list->used = 0;
}
static inline void initText(GlyphText *self) {
    self->vt = ((u32 *)lbl_1_data_1417A8);
    self->vt1B0 = ((u32 *)lbl_1_data_1417B4);
    initList(&self->list);
}
static inline void clearText(GlyphText *self) {
    freeList((GlyphList *)((u8 *)self + 4));
    self->flat = 0;
    self->list.head.next = 0;
    self->list.head.prev = 0;
    resetList(&self->list);
}
extern "C" GlyphText *GlyphText_Create(GlyphText *self) {
    initText(self);
    self->flat = 0;
    clearText(self);
    return self;
}
#pragma cplusplus reset
#pragma cplusplus reset
#pragma function_align 4
#pragma inline_depth (smart)

#pragma function_align reset

#pragma cplusplus on
extern "C" void Memory_Delete(void *);
extern "C" Obj4E4030 *GlyphText_DestroyList(Obj4E4030 *arg0, s32 arg1) {
    if (arg0 != 0) {
        if (arg0 != 0) {
            arg0->vtbl = ((u32 *)lbl_1_data_1417C0);
            arg0->link->unk4 = 0;
            arg0->link = 0;
            if (arg0->holder.obj != 0) {
                arg0->holder.obj->vf08(1);
            }
            Holder4E4030 *h = &arg0->holder;
            arg0->unk4 = 0;
            arg0->unk8 = 1;
            arg0->unkC = 0;
            h->obj = 0;
            arg0->link = 0;
            if (h != 0) {
                arg0->holder.vtbl = ((u32 *)lbl_1_data_1417CC);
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
static inline const u16 & glyphAt(GlyphText *self, u32 i) {
    u32 blk;
    u32 k;
    u32 off;
    u8 *node;
    blk = i / 200; off = i - blk * 200; node = (u8 *)&self->list.head;
    for (u32 q = 0; q < blk; q++) node = *(u8 **)(node + 4);
    return *((u16 *)(node + 0xC) + off);
}
static inline void appendGlyph(s32 *self, const u16 &v) {
    s32 *n;
    ((u16 *)self[7])[self[4] + 6] = v;
    self[2] = self[2] + 1;
    self[4] = self[4] + 1;
    if (self[4] >= 200) {
        n = (s32 *)Memory_NewInHeap(0x19c, 1);
        if (n != 0) {
            n[0] = (s32)((u32 *)lbl_1_data_1417CC);
            n[2] = (s32)n;
            n[1] = (s32)n;
        }
        if (n != 0) {
            n[2] = self[7];
            n[1] = (s32)(self + 5);
            ((s32 *)self[7])[1] = (s32)n;
            self[7] = (s32)n;
            self[3] = self[3] + 1;
            self[4] = 0;
        }
    }
}
#pragma use_lmw_stmw on
extern "C" GlyphText *GlyphText_CreateCopy(GlyphText *self, GlyphText *other) {
    u32 i;
    initText(self);
    clearText(self); s32 *p = (s32 *)self;
    for (i = 0; i < other->list.count; i++) {
        appendGlyph(p, glyphAt(other, i));
    }
    return self;
}
#pragma use_lmw_stmw reset
#pragma cplusplus on
extern "C" void GlyphText_AppendNumber(s32 *self, s32 num, u16 flags);
#pragma use_lmw_stmw on
extern "C" GlyphText *GlyphText_CreateFromNumber(GlyphText *self, s32 num) {
    initText(self);
    clearText(self);
    s32 *text = (s32 *)self;
    GlyphText_AppendNumber(text, num, 0);
    return self;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" Obj4E3F3C *GlyphText_Destroy(Obj4E3F3C *arg0, s32 arg1) {
    if (arg0 != 0) {
        Holder4E4030 *h;
        Obj4E4030 *o;
        arg0->vtbl0 = ((u32 *)lbl_1_data_1417A8);
        ((Link4E4030 *)arg0->link)->unk4 = 0;
        VObj4E4030 *obj = arg0->obj;
        arg0->link = 0;
        if (obj != 0) {
            obj->vf08(1);
        }
        arg0->link = &arg0->vtbl14;
        arg0->obj = (VObj4E4030 *)&arg0->vtbl14;
        arg0->unk8 = 0;
        arg0->unkC = 1;
        arg0->unk10 = 0;
        if (arg0->unk1B4 != 0) {
            Memory_DeleteArray((void *)arg0->unk1B4);
        }
        o = (Obj4E4030 *)((u8 *)arg0 + 4);
        arg0->unk1B4 = 0;
        if (o != 0) {
            if (o != 0) {
                o->vtbl = ((u32 *)lbl_1_data_1417C0);
                o->link->unk4 = 0;
                o->link = 0;
                if (o->holder.obj != 0) {
                    o->holder.obj->vf08(1);
                }
                h = &o->holder;
                o->unk4 = 0;
                o->unk8 = 1;
                o->unkC = 0;
                h->obj = 0;
                o->link = 0;
                if (h != 0) {
                    o->holder.vtbl = ((u32 *)lbl_1_data_1417CC);
                    if (o->holder.obj != 0) {
                        if (o->holder.obj != 0) {
                            o->holder.obj->vf08(1);
                        }
                        o->holder.obj = 0;
                    }
                }
            }
        }
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma cplusplus on
extern "C" void GlyphText_Clear(GlyphText *self) {
    self->list.head.prev->next = 0;
    GlyphBlock *n = self->list.head.next;
    self->list.head.prev = 0;
    delete n;
    self->list.head.prev = (GlyphBlock *)&self->list.head;
    self->list.head.next = (GlyphBlock *)&self->list.head;
    self->list.count = 0;
    self->list.blocks = 1;
    self->list.used = 0;
    if (self->flat != 0) Memory_DeleteArray(self->flat);
    self->flat = 0;
}
#pragma cplusplus reset
static inline u16 H4E47E4(u8 *self, u32 i) { u32 k; u8 *node; u32 off; u32 blk; blk = i / 200; off = i % 200; node = self + 0x14; for (k = 0; k < blk; k++) node = *(u8 **)(node + 4); return *(u16 *)(node + 0xC + off * 2); }
#pragma use_lmw_stmw on
extern "C" void GlyphText_Copy(s32 *self, u8 *other) {
    s32 *n;
    u32 i;
    VCls501FE8 *o;
    ((s32 *)self[7])[1] = 0;
    o = (VCls501FE8 *)self[6];
    self[7] = 0;
    if (o != 0) {
        o->vf08(1);
    }
    self[7] = (s32)(self + 5);
    self[6] = (s32)(self + 5);
    self[2] = 0;
    self[3] = 1;
    self[4] = 0;
    for (i = 0; i < *(u32 *)(other + 8); i++) {
        ((u16 *)self[7])[self[4] + 6] = H4E47E4(other, i);
        self[2] = self[2] + 1;
        self[4] = self[4] + 1;
        if (self[4] >= 200) {
            n = (s32 *)Memory_NewInHeap(0x19c, 1);
            if (n != 0) {
                n[0] = (s32)((u32 *)lbl_1_data_1417CC);
                n[2] = (s32)n;
                n[1] = (s32)n;
            }
            if (n != 0) {
                n[2] = self[7];
                n[1] = (s32)(self + 5);
                ((s32 *)self[7])[1] = (s32)n;
                self[7] = (s32)n;
                self[3] = self[3] + 1;
                self[4] = 0;
            }
        }
    }
}
#pragma use_lmw_stmw reset

#pragma cplusplus on
extern "C" void GlyphText_SetString(s32 *arg0, u16 *arg1) {
    s32 *n;
    ((s32 *) arg0[7])[1] = 0;
    VCls501FE8 *o = (VCls501FE8 *) arg0[6];
    arg0[7] = 0;
    if (o != 0) {
        o->vf08(1);
    }
    arg0[7] = (s32) (arg0 + 5);
    arg0[6] = (s32) (arg0 + 5);
    arg0[2] = 0;
    arg0[3] = 1;
    arg0[4] = 0;
    while (*arg1 != 0xFFFF) {
        ((u16 *) arg0[7])[arg0[4] + 6] = *(u16 *) (u8 *) arg1;
        arg0[2] = arg0[2] + 1;
        arg0[4] = arg0[4] + 1;
        if (arg0[4] >= 200) {
            n = (s32 *) Memory_NewInHeap(0x19c, 1);
            if (n != NULL) {
                n[0] = (s32) ((u32 *)lbl_1_data_1417CC);
                n[2] = (s32) n;
                n[1] = (s32) n;
            }
            if (n != NULL) {
                n[2] = arg0[7];
                n[1] = (s32) (arg0 + 5);
                ((s32 *) arg0[7])[1] = (s32) n;
                arg0[7] = (s32) n;
                arg0[3] = arg0[3] + 1;
                arg0[4] = 0;
            }
        }
        arg1++;
    }
}
#pragma cplusplus on
extern "C" int sprintf(char *, const char *, ...);
extern const u16 digitGlyph[];
static inline void clearGlyphs(s32 *self) {
    VCls501FE8 *o;
    ((s32 *)self[7])[1] = 0;
    o = (VCls501FE8 *)self[6];
    self[7] = 0;
    if (o != 0) {
        o->vf08(1);
    }
    self[7] = (s32)(self + 5);
    self[6] = (s32)(self + 5);
    self[2] = 0;
    self[3] = 1;
    self[4] = 0;
}
#pragma use_lmw_stmw on
extern "C" void GlyphText_SetNumber(s32 *self, s32 num) {
    clearGlyphs(self);
    GlyphText_AppendNumber(self, num, 0);
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus off
#pragma use_lmw_stmw on
void GlyphText_AppendText(s32 *self, u8 *other) {
    Q4E4CFC_It it;
    s32 *n;
    it.idx = 0;
    it.cont = other + 4;
    while (!Q4E4CFC_AtEnd(&it, other + 4, *(u32 *)(other + 8))) {
        ((u16 *)self[7])[self[4] + 6] = *Q4E4CFC_At(&it);
        self[2] = self[2] + 1;
        self[4] = self[4] + 1;
        if (self[4] >= 200) {
            n = (s32 *)Memory_NewInHeap(0x19c, 1);
            if (n != NULL) {
                n[0] = (s32)((u32 *)lbl_1_data_1417CC);
                n[2] = (s32)n;
                n[1] = (s32)n;
            }
            if (n != NULL) {
                n[2] = self[7];
                n[1] = (s32)(self + 5);
                ((s32 *)self[7])[1] = (s32)n;
                self[7] = (s32)n;
                self[3] = self[3] + 1;
                self[4] = 0;
            }
        }
        it.idx++;
    }
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset
void GlyphText_AppendString(s32 *arg0, u16 *arg1) {
    s32 *n;
    while (*arg1 != 0xFFFF) {
        ((u16 *) arg0[7])[arg0[4] + 6] = *(u16 *) (u8 *) arg1;
        arg0[2] = arg0[2] + 1;
        arg0[4] = arg0[4] + 1;
        if (arg0[4] >= 200) {
            n = Memory_NewInHeap(0x19c, 1);
            if (n != NULL) {
                n[0] = (s32) ((u32 *)lbl_1_data_1417CC);
                n[2] = (s32) n;
                n[1] = (s32) n;
            }
            if (n != NULL) {
                n[2] = arg0[7];
                n[1] = (s32) (arg0 + 5);
                ((s32 *) arg0[7])[1] = (s32) n;
                arg0[7] = (s32) n;
                arg0[3] = arg0[3] + 1;
                arg0[4] = 0;
            }
        }
        arg1++;
    }
}
#pragma cplusplus on
#pragma dont_reuse_strings on
#pragma use_lmw_stmw on
extern "C" void GlyphText_AppendNumber(s32 *self, s32 num, u16 flags) {
    char buf[112];
    char *p;
    if (num < 0) {
        sprintf(buf, "%d", -num);
        appendGlyph(self, 0x1D);
    } else {
        sprintf(buf, "%d", num);
    }
    for (p = buf; *p != 0; p++) {
        appendGlyph(self, flags | digitGlyph[*p - '0']);
    }
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

u16 *GlyphText_GetString(u8 *self) {
    struct { u32 idx; } it;
    if (*(void **)(self + 0x1B4)) {
        Memory_DeleteArray(*(void **)(self + 0x1B4));
    }
    *(void **)(self + 0x1B4) = 0;
    *(u16 **)(self + 0x1B4) = (u16 *)Memory_NewArray((*(u32 *)(self + 8) + 1) * 2);
    for (it.idx = 0; it.idx < *(u32 *)(self + 8); it.idx++) {
        (*(u16 **)(self + 0x1B4))[it.idx] = Q4E5140_At(self, it.idx);
    }
    (*(u16 **)(self + 0x1B4))[*(u32 *)(self + 8)] = 0xFFFF;
    return *(u16 **)(self + 0x1B4);
}

#pragma cplusplus on
#pragma cplusplus on
static inline u32 glyphCount(const GlyphText *self) { return self->list.count; }
extern "C" void GlyphText_RemoveLast(GlyphText *self) {
    if (glyphCount(self) != 0) {
        self->list.count--; self->list.used--;
        if (self->list.used < 0) {
            GlyphBlock *n = self->list.head.prev;
            if (n != (GlyphBlock *)&self->list.head) {
                n->prev->next = n->next;
                n->next->prev = n->prev;
                n->prev = 0;
                n->next = 0;
                delete n;
                self->list.used = 199;
                self->list.blocks--;
            }
        }
    }
}
#pragma cplusplus reset
#pragma cplusplus reset
void GlyphText_AppendGlyph(s32 *arg0, s32 arg1) {
    s32 *n;
    ((s16 *) arg0[7])[arg0[4] + 6] = arg1;
    arg0[2] = arg0[2] + 1;
    arg0[4] = arg0[4] + 1;
    if (arg0[4] >= 200) {
        n = Memory_NewInHeap(0x19c, 1);
        if (n != NULL) {
            n[0] = (s32) ((u32 *)lbl_1_data_1417CC);
            n[2] = (s32) n;
            n[1] = (s32) n;
        }
        if (n != NULL) {
            n[2] = arg0[7];
            n[1] = (s32) (arg0 + 5);
            ((s32 *) arg0[7])[1] = (s32) n;
            arg0[7] = (s32) n;
            arg0[3] = arg0[3] + 1;
            arg0[4] = 0;
        }
    }
}

#pragma cplusplus on
class VObj4E53E0 {
public:
    virtual void vf08(s32);
};
struct Holder4E53E0 {
    void *vtbl;
    VObj4E53E0 *obj;
};
struct Link4E53E0 { s32 unk0; s32 unk4; };
struct Obj4E53E0 {
    void *vtbl;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    Holder4E53E0 holder;
    Link4E53E0 *link;
};
extern void *lbl_1_data_1417C0[];
extern "C" Obj4E53E0 *GlyphList_Destroy(Obj4E53E0 *arg0, s32 arg1) {
    if (arg0 != 0) {
        arg0->vtbl = ((u32 *)lbl_1_data_1417C0);
        arg0->link->unk4 = 0;
        arg0->link = 0;
        if (arg0->holder.obj != 0) {
            arg0->holder.obj->vf08(1);
        }
        Holder4E53E0 *h = &arg0->holder;
        arg0->unk4 = 0;
        arg0->unk8 = 1;
        arg0->unkC = 0;
        h->obj = 0;
        arg0->link = 0;
        if (h != 0) {
            arg0->holder.vtbl = ((u32 *)lbl_1_data_1417CC);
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

#pragma cplusplus on
extern "C" void *GlyphList_DestroyBlock(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VCls501FE8 *obj = *(VCls501FE8 **)((char *)arg0 + 4);
        *(void **)arg0 = ((u32 *)lbl_1_data_1417CC);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(VCls501FE8 **)((char *)arg0 + 4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

u32 PackedPlayer_GetPitchType(Unk4E5558 *arg0, u32 arg1) {
    if (arg1 < 1) {
        arg1 = 1;
    }
    if (arg1 > 12) {
        arg1 = 12;
    }
    if (arg1 != 0) {
        u32 v = ((Ent4E5558 *)arg0)[arg1 + 0x93].a;
        if (v > 28) {
            v = 28;
        }
        return v;
    }
    return 1;
}

void PackedPlayer_SetPitchType(Unk4E5558 *arg0, u32 arg1, u32 arg2) {
    if (arg1 < 1) {
        arg1 = 1;
    }
    if (arg1 > 12) {
        arg1 = 12;
    }
    if (arg2 > 28) {
        arg2 = 28;
    }
    if (arg1 != 0) {
        ((Ent4E5558 *)arg0)[arg1 + 0x93].a = arg2;
    }
}

/* Tells how good one of a pitcher's pitches is, 1 to 7, from his stored record. */
u8 PackedPlayer_GetPitchLevel(Unk4E5558 *arg0, u32 arg1) {
    u8 v;
    if (arg1 < 1) {
        arg1 = 1;
    }
    if (arg1 > 12) {
        arg1 = 12;
    }
    if (arg1 == 0) {
        return 0;
    }
    if (((Ent4E5558 *)arg0)[arg1 + 0x93].a == 1) {
        v = arg0->v78;
        if (v < 0x82) {
            return 1;
        }
        if (v < 0xA0) {
            return (v - 0x76) / 6;
        }
        return 7;
    }
    return ((Ent4E5558 *)arg0)[arg1 + 0x93].b;
}

/* Sets how good one of a pitcher's pitches is in his stored record. */
void PackedPlayer_SetPitchLevel(Unk4E5558 *arg0, u32 arg1, u32 arg2) {
    if (arg1 < 1) {
        arg1 = 1;
    }
    if (arg1 > 12) {
        arg1 = 12;
    }
    if (arg2 > 7) {
        arg2 = 7;
    }
    if (arg1 != 0) {
        ((Ent4E5558 *)arg0)[arg1 + 0x93].b = arg2;
    }
}

const u16 digitGlyph[12] = { 203, 204, 205, 206, 207, 208, 209, 210, 211, 212, 0, 0 };
u16 lbl_1_data_141794[2] = { 0x1D, 0 };
char lbl_1_data_141798[8] = "%1.2f";
char lbl_1_data_1417A0[8] = "%1.2f";
void *lbl_1_data_1417A8[3] = { 0, 0, (void *)GlyphText_Destroy };
void *lbl_1_data_1417B4[3] = { 0, 0, (void *)GlyphText_DestroyList };
void *lbl_1_data_1417C0[3] = { 0, 0, (void *)GlyphList_Destroy };
void *lbl_1_data_1417CC[3] = { 0, 0, (void *)GlyphList_DestroyBlock };
