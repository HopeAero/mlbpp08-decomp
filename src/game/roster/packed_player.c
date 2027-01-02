/* PackedPlayer, Player and CardAlbumMenu. Code from 0x4E56A8 to 0x4E60D4 of ovl_main. */
#pragma ipa file
#include "common.h"
#include "game/roster/offset_of.h"
#include "game/roster/block_list.h"
#include "game/edit/q4_e5140_data.h"
#include "game/types.h"
#include "game/roster/packed_player_data.h"
#include "game/screen.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "unk8003E330.h"
#include "game/menu/card_album_menu.h"
#include "engine/2d/picture_group.h"
/* not from their header: this file has another function of it with other types */
#ifdef __cplusplus
extern "C" {
#endif
void *CardAlbumMenu_New(void *);
s32 PackedPlayer_IsUsed(u8 *);
void PackedPlayer_SetBattingAverage(u8 *, u32);
void PackedPlayer_SetEarnedRunAverage(u8 *, u32);
void PackedPlayer_SetRunsBattedIn(u8 *, u32);
u8 Player_PickPositionByRank(u8, u8, u8, u8, u8, u8, u8, u8, u8, u8, u8);
#ifdef __cplusplus
}
#endif

#pragma cplusplus on
extern "C" {
}
#pragma cplusplus reset
extern u32 lbl_1_data_1417A8[3];
extern u32 lbl_1_data_1417B4[3];
extern u32 lbl_1_data_1417C0[3];
extern u32 lbl_1_data_1417CC[3];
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
    for (k = 0; k < blk; k++) node = (u8 *)((ListBlock *)node)->next;
    return (u16 *)(node + OFFSET_OF(ListBlock, items)) + off;
}
static inline u16 Q4E5140_At(u8 *self, u32 i) {
    u32 blk = i / 200;
    u32 off = i % 200;
    u8 *node = ((Q4E5140 *)self)->obj14;
    u32 k;
    for (k = 0; k < blk; k++) node = (u8 *)((ListBlock *)node)->next;
    return *(u16 *)(node + OFFSET_OF(ListBlock, items) + off * 2);
}
extern void *PictureGroup_New(void *);
extern void PictureGroup_SetParent(void *, void *);
extern s32 PictureGroup_Show(void *, s32, void *);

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
typedef u8 Ret4E5B0C;
extern Ret4E5B0C PackedPlayer_GetAptitude(void *, s32);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma cplusplus reset

/* The two sides' 40-entry tables in the state at gMatch, and the entry in use. */

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma function_align 4
#pragma ppc_iro_level 1
#pragma opt_loop_invariants off
typedef struct V4E2A48 { f32 x, y, z, w; V4E2A48() {} V4E2A48(f32 a, f32 b, f32 c, f32 d) { x = a; y = b; z = c; w = d; } } __attribute__((aligned(16))) V4E2A48;
extern "C" {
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

static inline void set4E3E70(V4E3E70 *v) { v->x = 0; v->y = 0; v->z = 0; }

#pragma function_align 4

#pragma cplusplus on
#pragma function_align reset
#pragma inline_depth (8)
#pragma dont_inline off
#pragma inline_depth(8)
#pragma cplusplus on
/* text kept in blocks of 200 glyphs: a list whose head is part of the object */
static inline void initHead(GlyphHead *n) {
    n->vt = lbl_1_data_1417CC;
    n->prev = (GlyphBlock *)n;
    n->next = (GlyphBlock *)n;
}
static inline void initList(GlyphList *list) {
    list->vt = lbl_1_data_1417C0;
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
    self->vt = lbl_1_data_1417A8;
    self->vt1B0 = lbl_1_data_1417B4;
    initList(&self->list);
}
static inline void clearText(GlyphText *self) {
    freeList((GlyphList *)((u8 *)self + 4));
    self->flat = 0;
    self->list.head.next = 0;
    self->list.head.prev = 0;
    resetList(&self->list);
}

#pragma cplusplus reset
#pragma cplusplus reset
#pragma function_align 4
#pragma inline_depth (smart)

#pragma function_align reset

#pragma cplusplus on

static inline const u16 & glyphAt(GlyphText *self, u32 i) {
    u32 blk;
    u32 k;
    u32 off;
    u8 *node;
    blk = i / 200; off = i - blk * 200; node = (u8 *)&self->list.head;
    for (u32 q = 0; q < blk; q++) node = (u8 *)((ListBlock *)node)->next;
    return *((u16 *)(node + OFFSET_OF(ListBlock, items)) + off);
}
static inline void appendGlyph(s32 *self, const u16 &v) {
    s32 *n;
    ((u16 *)self[7])[self[4] + 6] = v;
    self[2] = self[2] + 1;
    self[4] = self[4] + 1;
    if (self[4] >= 200) {
        n = (s32 *)Memory_NewInHeap(0x19c, 1);
        if (n != 0) {
            n[0] = (s32)lbl_1_data_1417CC;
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

#pragma use_lmw_stmw reset
#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma cplusplus on

#pragma cplusplus reset
static inline u16 H4E47E4(u8 *self, u32 i) { u32 k; u8 *node; u32 off; u32 blk; blk = i / 200; off = i % 200; node = self + 0x14; for (k = 0; k < blk; k++) node = (u8 *)((ListBlock *)node)->next; return *(u16 *)(node + OFFSET_OF(ListBlock, items) + off * 2); }
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus on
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

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus off
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_reuse_strings on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma cplusplus on
static inline u32 glyphCount(const GlyphText *self) { return self->list.count; }

#pragma cplusplus reset
#pragma cplusplus reset

#pragma cplusplus on
extern u32 lbl_1_data_1417C0[3];

#pragma cplusplus reset

#pragma legacy_struct_alignment on
#pragma function_align 4
#pragma use_lmw_stmw on
#pragma cplusplus on
typedef struct { u8 a, b, c; } E4E56A8;
const u8 kind4E56A8[10] = { 0, 1, 2, 3, 3, 3, 3, 4, 4, 4 };
static const u8 table4E56A8[9][9] = {
    { 0, 8, 6, 7, 5, 4, 2, 1, 3 },
    { 8, 0, 1, 2, 4, 3, 7, 6, 5 },
    { 8, 1, 0, 5, 7, 6, 4, 3, 2 },
    { 8, 4, 7, 0, 6, 5, 3, 2, 1 },
    { 8, 4, 5, 6, 0, 7, 1, 3, 2 },
    { 8, 4, 6, 7, 5, 0, 2, 1, 3 },
    { 8, 5, 2, 3, 1, 4, 0, 7, 6 },
    { 8, 5, 3, 4, 2, 1, 6, 0, 7 },
    { 8, 5, 4, 1, 3, 2, 7, 6, 0 },
};
static inline void swap4E56A8(E4E56A8 *x, E4E56A8 *y) {
    u8 tc, tb, ta;
    ta = x->a; tb = x->b; tc = x->c;
    x->a = y->a; x->b = y->b; x->c = y->c;
    y->a = ta; y->b = tb; y->c = tc;
}
static inline int before4E56A8(const E4E56A8 *x, const E4E56A8 *y) {
    if (x->b != y->b) return x->b > y->b;
    return x->c < y->c;
}
extern "C" u8 Player_PickPositionByRank(u8 idx, u8 n, u8 p0, u8 p1, u8 p2, u8 p3, u8 p4, u8 p5, u8 p6, u8 p7, u8 p8) {
    if (idx > 2) idx = 2;
    if (n < 1) n = 1;
    if (n > 9) n = 9;
    E4E56A8 e[9] = {
        { 1, p0, table4E56A8[n - 1][0] },
        { 2, p1, table4E56A8[n - 1][1] },
        { 3, p2, table4E56A8[n - 1][2] },
        { 4, p3, table4E56A8[n - 1][3] },
        { 5, p4, table4E56A8[n - 1][4] },
        { 6, p5, table4E56A8[n - 1][5] },
        { 7, p6, table4E56A8[n - 1][6] },
        { 8, p7, table4E56A8[n - 1][7] },
        { 9, p8, table4E56A8[n - 1][8] },
    };
    e[n - 1].b = 8;
    if (n != 1) {
        e[0].a = 0;
        e[0].b = 0;
    }
    for (s32 i = 0; i < 9; i++) {
        if (e[i].b < 4) {
            e[i].a = 0;
            e[i].b = 0;
        }
    }
    for (s32 i = 0; i < 8; i++) {
        for (s32 j = 8; j > i; j--) {
            if (before4E56A8(&e[j], &e[j - 1])) {
                swap4E56A8(&e[j], &e[j - 1]);
            }
        }
    }
    if (e[2].a != 0) {
        if (kind4E56A8[e[1].a] == kind4E56A8[e[2].a]) {
            for (s32 j = 3; j < 9; j++) {
                if (e[j].a == 0) break;
                if (e[2].b != e[j].b) break;
                if (kind4E56A8[e[2].a] != kind4E56A8[e[j].a]) {
                    e[2].a = e[j].a;
                    break;
                }
            }
        }
    }
    return e[idx].a;
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma function_align reset
#pragma legacy_struct_alignment reset

void fn_1_4E59C8(PackedPlayer *arg0, u32 arg1, u32 arg2) {
    switch (arg1) {
    case 0: ((PackedPlayer *)arg0)->unk64_0 = arg2; break;
    case 1: ((PackedPlayer *)arg0)->unk64_3 = arg2; break;
    case 2: ((PackedPlayer *)arg0)->unk64_6 = arg2; break;
    case 3: ((PackedPlayer *)arg0)->unk64_9 = arg2; break;
    case 4: ((PackedPlayer *)arg0)->unk64_12 = arg2; break;
    case 5: ((PackedPlayer *)arg0)->unk64_15 = arg2; break;
    case 6: ((PackedPlayer *)arg0)->unk64_18 = arg2; break;
    case 7: ((PackedPlayer *)arg0)->unk64_21 = arg2; break;
    case 8: ((PackedPlayer *)arg0)->unk64_24 = arg2; break;
    }
}

u32 fn_1_4E5A78(void *arg0, u32 arg1) {
    u32 r = 0;
    switch (arg1) {
    case 0: r = ((PackedPlayer *)arg0)->unk64_0; break;
    case 1: r = ((PackedPlayer *)arg0)->unk64_3; break;
    case 2: r = ((PackedPlayer *)arg0)->unk64_6; break;
    case 3: r = ((PackedPlayer *)arg0)->unk64_9; break;
    case 4: r = ((PackedPlayer *)arg0)->unk64_12; break;
    case 5: r = ((PackedPlayer *)arg0)->unk64_15; break;
    case 6: r = ((PackedPlayer *)arg0)->unk64_18; break;
    case 7: r = ((PackedPlayer *)arg0)->unk64_21; break;
    case 8: r = ((PackedPlayer *)arg0)->unk64_24; break;
    }
    return r;
}

/* Tells how well a player handles a position, 0 to 7, from his stored record. */
Ret4E5B0C PackedPlayer_GetAptitude(void *arg0, s32 arg1) {
    u8 r = 0;
    switch (arg1) {
    case 1: r = ((PackedPlayer *)arg0)->aptitude1; break;
    case 2: r = ((PackedPlayer *)arg0)->aptitude2; break;
    case 3: r = ((PackedPlayer *)arg0)->aptitude3; break;
    case 4: r = ((PackedPlayer *)arg0)->aptitude4; break;
    case 5: r = ((PackedPlayer *)arg0)->aptitude5; break;
    case 6: r = ((PackedPlayer *)arg0)->aptitude6; break;
    case 7: r = ((PackedPlayer *)arg0)->aptitude7; break;
    case 8: r = ((PackedPlayer *)arg0)->aptitude8; break;
    case 9: r = ((PackedPlayer *)arg0)->aptitude9; break;
    }
    return r;
}

/* Sets how well a player handles a position in his stored record. */
void PackedPlayer_SetAptitude(void *arg0, u8 arg1, u8 arg2) {
    if (arg2 > 7) {
        arg2 = 7;
    }
    switch (arg1) {
    case 1: ((PackedPlayer *)arg0)->aptitude1 = arg2; break;
    case 2: ((PackedPlayer *)arg0)->aptitude2 = arg2; break;
    case 3: ((PackedPlayer *)arg0)->aptitude3 = arg2; break;
    case 4: ((PackedPlayer *)arg0)->aptitude4 = arg2; break;
    case 5: ((PackedPlayer *)arg0)->aptitude5 = arg2; break;
    case 6: ((PackedPlayer *)arg0)->aptitude6 = arg2; break;
    case 7: ((PackedPlayer *)arg0)->aptitude7 = arg2; break;
    case 8: ((PackedPlayer *)arg0)->aptitude8 = arg2; break;
    case 9: ((PackedPlayer *)arg0)->aptitude9 = arg2; break;
    }
}

u32 PackedPlayer_GetRoleAptitude(void *arg0, s32 arg1) {
    u32 r = 0;
    switch (arg1) {
    case 0: r = ((PackedPlayer *)arg0)->starterAptitude; break;
    case 1: r = ((PackedPlayer *)arg0)->relieverAptitude; break;
    case 2: r = ((PackedPlayer *)arg0)->closerAptitude; break;
    }
    return r;
}

void PackedPlayer_SetRoleAptitude(u8 *arg0, u8 arg1, u8 arg2) {
    if (arg2 > 7) {
        arg2 = 7;
    }
    switch (arg1) {
    case 0:
        ((PackedPlayer *)arg0)->starterAptitude = arg2;
        break;
    case 1:
        ((PackedPlayer *)arg0)->relieverAptitude = arg2;
        break;
    case 2:
        ((PackedPlayer *)arg0)->closerAptitude = arg2;
        break;
    }
}

u32 PackedPlayer_GetRunsBattedIn(u8 *arg0) {
    u32 v = ((PackedPlayer *)arg0)->runsBattedIn;
    if (v == 0x3FF) {
        return 0x3FF;
    }
    if (v > 0x3E7) {
        return 0x3E7;
    }
    return v;
}

void PackedPlayer_SetRunsBattedIn(u8 *arg0, u32 arg1) {
    if (arg1 == 0x3FF) {
        ((PackedPlayer *)arg0)->runsBattedIn = 0x3FF;
        return;
    }
    if (arg1 <= 0x3E7) {
        ((PackedPlayer *)arg0)->runsBattedIn = arg1;
        return;
    }
    ((PackedPlayer *)arg0)->runsBattedIn = 0x3E7;
}

u32 PackedPlayer_GetHomeRuns(u8 *arg0) {
    u32 r = 0x3E7;
    u32 v = ((PackedPlayer *)arg0)->homeRuns;
    if (v == 0x3FF) {
        return 0x3FF;
    }
    if (v <= 0x3E7) {
        r = v;
    }
    return r;
}

void PackedPlayer_SetHomeRuns(u8 *arg0, u32 arg1) {
    if (arg1 == 0x3FF) {
        ((PackedPlayer *)arg0)->homeRuns = 0x3FF;
        return;
    }
    if (arg1 <= 0x3E7) {
        ((PackedPlayer *)arg0)->homeRuns = arg1;
        return;
    }
    ((PackedPlayer *)arg0)->homeRuns = 0x3E7;
}

u32 PackedPlayer_GetBattingAverage(u8 *arg0) {
    u32 ret = 0x3E8;
    u32 v = ((PackedPlayer *)arg0)->battingAverage;
    if (v == 0x3FF) {
        return 0x3FF;
    }
    if (v <= 0x3E8) {
        ret = v;
    }
    return ret;
}

void PackedPlayer_SetBattingAverage(u8 *arg0, u32 arg1) {
    if (arg1 == 0x3FF) {
        ((PackedPlayer *)arg0)->battingAverage = 0x3FF;
        return;
    }
    if (arg1 <= 0x3E8) {
        ((PackedPlayer *)arg0)->battingAverage = arg1;
        return;
    }
    ((PackedPlayer *)arg0)->battingAverage = 0x3E8;
}

u32 PackedPlayer_GetEarnedRunAverage(u8 *arg0) {
    u32 v = ((PackedPlayer *)arg0)->earnedRunAverage;
    if (v > 0x3FFF) {
        return 0x3FFF;
    }
    return v;
}

void PackedPlayer_SetEarnedRunAverage(u8 *arg0, u32 arg1) {
    if (arg1 <= 0x3FFF) {
        ((PackedPlayer *)arg0)->earnedRunAverage = arg1;
        return;
    }
    ((PackedPlayer *)arg0)->earnedRunAverage = 0x3FFE;
}

void fn_1_4E5E9C(u8 *arg0, u8 *arg1) {
    if (arg1 != 0) {
        ((PackedPlayer *)arg0)->ownPitchName[0] = arg1[0];
        ((PackedPlayer *)arg0)->ownPitchName[1] = arg1[1];
        ((PackedPlayer *)arg0)->ownPitchName[2] = arg1[2];
        ((PackedPlayer *)arg0)->ownPitchName[3] = arg1[3];
        ((PackedPlayer *)arg0)->ownPitchName[4] = arg1[4];
        ((PackedPlayer *)arg0)->ownPitchName[5] = arg1[5];
        ((PackedPlayer *)arg0)->ownPitchName[6] = arg1[6];
        ((PackedPlayer *)arg0)->ownPitchName[7] = arg1[7];
        ((PackedPlayer *)arg0)->ownPitchName[8] = arg1[8];
    }
}

/* Tells if a player's stored record is in use. */
s32 PackedPlayer_IsUsed(u8 *arg0) {
    if (((PackedPlayer *)arg0)->savedName[0] == 0xFFFF) {
        return 0;
    }
    return ((PackedPlayer *)arg0)->origin != 0;
}

void PackedPlayer_SetSavedName(u8 *arg0, u16 *arg1) {
    if (arg1 == 0) {
        return;
    }
    ((PackedPlayer *)arg0)->savedName[0] = arg1[0];
    ((PackedPlayer *)arg0)->savedName[1] = arg1[1];
    ((PackedPlayer *)arg0)->savedName[2] = arg1[2];
    ((PackedPlayer *)arg0)->savedName[3] = arg1[3];
    ((PackedPlayer *)arg0)->savedName[4] = arg1[4];
    ((PackedPlayer *)arg0)->savedName[5] = arg1[5];
    ((PackedPlayer *)arg0)->savedName[6] = arg1[6];
    ((PackedPlayer *)arg0)->savedName[7] = arg1[7];
    ((PackedPlayer *)arg0)->savedName[8] = arg1[8];
    ((PackedPlayer *)arg0)->savedName[9] = arg1[9];
}

void PackedPlayer_SetLastName(u8 *arg0, u16 *arg1) {
    if (arg1 == 0) {
        return;
    }
    ((PackedPlayer *)arg0)->lastName[0] = arg1[0];
    ((PackedPlayer *)arg0)->lastName[1] = arg1[1];
    ((PackedPlayer *)arg0)->lastName[2] = arg1[2];
    ((PackedPlayer *)arg0)->lastName[3] = arg1[3];
    ((PackedPlayer *)arg0)->lastName[4] = arg1[4];
    ((PackedPlayer *)arg0)->lastName[5] = arg1[5];
    ((PackedPlayer *)arg0)->lastName[6] = arg1[6];
    ((PackedPlayer *)arg0)->lastName[7] = arg1[7];
    ((PackedPlayer *)arg0)->lastName[8] = arg1[8];
    ((PackedPlayer *)arg0)->lastName[9] = arg1[9];
    ((PackedPlayer *)arg0)->lastName[10] = arg1[10];
    ((PackedPlayer *)arg0)->lastName[11] = arg1[11];
    ((PackedPlayer *)arg0)->lastName[12] = arg1[12];
    ((PackedPlayer *)arg0)->lastName[13] = arg1[13];
}

void PackedPlayer_SetFirstName(u8 *arg0, u16 *arg1) {
    if (arg1 == 0) {
        return;
    }
    ((PackedPlayer *)arg0)->firstName[0] = arg1[0];
    ((PackedPlayer *)arg0)->firstName[1] = arg1[1];
    ((PackedPlayer *)arg0)->firstName[2] = arg1[2];
    ((PackedPlayer *)arg0)->firstName[3] = arg1[3];
    ((PackedPlayer *)arg0)->firstName[4] = arg1[4];
    ((PackedPlayer *)arg0)->firstName[5] = arg1[5];
    ((PackedPlayer *)arg0)->firstName[6] = arg1[6];
    ((PackedPlayer *)arg0)->firstName[7] = arg1[7];
    ((PackedPlayer *)arg0)->firstName[8] = arg1[8];
    ((PackedPlayer *)arg0)->firstName[9] = arg1[9];
    ((PackedPlayer *)arg0)->firstName[10] = arg1[10];
    ((PackedPlayer *)arg0)->firstName[11] = arg1[11];
    ((PackedPlayer *)arg0)->firstName[12] = arg1[12];
    ((PackedPlayer *)arg0)->firstName[13] = arg1[13];
}

void *CardAlbumMenu_New(void *arg0) {
    void *p = Memory_NewInHeap(0x58E0, 1);
    if (p != 0) {
        p = CardAlbumMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

/* numbers that no code left in the file reads */
const s32 lbl_1_rodata_2FC6C = 9;
const s32 lbl_1_rodata_2FC70 = 1;
