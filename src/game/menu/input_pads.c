/* Functions from 0x004DC3B8 to 0x0051515C of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "unk8003E330.h"

#pragma cplusplus on
extern "C" {
}
#pragma cplusplus reset
typedef struct {
    f32 x;
    f32 y;
    u8 unk8[8];
    u32 unk10;
    u32 unk14;
    u32 unk18;
    u32 unk1C;
    u32 unk20;
    u32 unk24;
    u32 unk28;
    u32 unk2C;
    u32 unk30;
    u32 unk34;
    u32 unk38;
    s32 unk3C;
} Slot1E0B8;
extern Slot1E0B8 gInputPads[2];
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
extern u8 *gMatch;
extern void *Pane_Create(void *);
void Screen_AttachNode(void *, void *);
extern void *Memory_New(u32);
extern u8 *gGameState;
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
class VOwn4E36C8 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual s32 vf14(s32); virtual s32 vf18(s32); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual f32 vf30(s32); };
extern "C" {
s32 fn_1_4E3468(u32);
s32 fn_1_4E3500(u32);
s32 fn_1_4E3598(u32);
s32 fn_1_4E3630(u32);
}
typedef s32 (*Fn4E36C8)(u32);
extern Fn4E36C8 lbl_1_data_141758[4] ;
extern "C" void *Engine_GetPad();
extern "C" VOwn4E36C8 *PadManager_GetRemote(void *, s32);
extern "C" VOwn4E36C8 *PadManager_GetGcPad(void *, s32);
extern "C" void *Buttons_Get();
extern "C" s32 Buttons_GetHeld(void *, s32, s32);

extern "C" s32 Input_ReadHeldButtons(s32 idx) {
    s32 mask = 0;
    s32 state = (*(u8 **)&gGameState)[idx + 0x2b8];
    Fn4E36C8 get;
    if (state > 3) {
        return Buttons_GetHeld(Buttons_Get(), idx, 0);
    } else {
        get = lbl_1_data_141758[state];
        if (state == 3) {
            VOwn4E36C8 *o = PadManager_GetGcPad(Engine_GetPad(), idx);
            for (u32 i = 0; i < 14; i++) {
                s32 v = get(i);
                if (v != -1) mask |= o->vf14(v) << i;
            }
            if (o->vf30(2) > 0.5f) mask |= 0x20;
        } else {
            VOwn4E36C8 *o = PadManager_GetRemote(Engine_GetPad(), idx);
            for (u32 i = 0; i < 14; i++) {
                s32 v = get(i);
                if (v != -1) mask |= o->vf14(v) << i;
            }
            if (state == 1) mask |= o->vf14(get(11)) << 7;
        }
    }
    return mask;
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" {
}
typedef s32 (*Fn4E3858)(u32);
extern Fn4E3858 lbl_1_data_141768[4] ;
extern "C" s32 Buttons_GetPressed(void *, s32, s32);
extern "C" s32 Input_ReadPressedButtons(s32 idx) {
    s32 mask = 0;
    s32 state = (*(u8 **)&gGameState)[idx + 0x2b8];
    Fn4E3858 get;
    if (state > 3) {
        return Buttons_GetPressed(Buttons_Get(), idx, 0);
    } else {
        get = lbl_1_data_141768[state];
        if (state == 3) {
            VOwn4E36C8 *o = PadManager_GetGcPad(Engine_GetPad(), idx);
            for (u32 i = 0; i < 14; i++) {
                s32 v = get(i);
                if (v != -1) mask |= o->vf18(v) << i;
            }
            if (o->vf30(2) > 0.5f) mask |= 0x20;
        } else {
            VOwn4E36C8 *o = PadManager_GetRemote(Engine_GetPad(), idx);
            for (u32 i = 0; i < 14; i++) {
                s32 v = get(i);
                if (v != -1) mask |= o->vf18(v) << i;
            }
            if (state == 1) mask |= o->vf18(get(11)) << 7;
        }
    }
    return mask;
}
#pragma cplusplus reset
#pragma dont_inline off
#pragma inline_depth(8)
#pragma auto_inline on
#pragma cplusplus on
struct V4E39E8 {
    f32 x, y, z, w;
    V4E39E8 &operator=(const V4E39E8 &o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
} __attribute__((aligned(16)));
struct Side4E39E8 { V4E39E8 h[20]; u8 pad[0x30]; };
struct State4E39E8 { u8 pad[0x410]; Side4E39E8 side[2]; };
extern "C" {
s32 Input_ReadHeldButtons(s32);
s32 Input_ReadPressedButtons(s32);
void *PadManager_GetMergedPad(void *, s32);
V4E39E8 Pad_GetAcceleration(void *, s32);
}
static inline V4E39E8 *histEntry(s32 i, s32 j) { return &(*(State4E39E8 **)&gMatch)->side[i].h[j]; }
static inline void shiftHist(s32 i) { for (s32 j = 19; j > 0; j--) *histEntry(i, j) = *histEntry(i, j - 1); }
extern "C" void Input_UpdatePads() {
    for (s32 i = 0; i < 2; i++) {
        Slot1E0B8 *p = &gInputPads[i];
        p->unk10 = Input_ReadHeldButtons(i);
        p->unk14 = Input_ReadPressedButtons(i);
        if ((*(u8 **)&gGameState)[i + 0x2b8] == 3) {
            p->x = 128.0f * PadManager_GetGcPad(Engine_GetPad(), i)->vf30(0);
            p->y = 128.0f * PadManager_GetGcPad(Engine_GetPad(), i)->vf30(1);
        } else {
            p->x = 128.0f * PadManager_GetRemote(Engine_GetPad(), i)->vf30(0);
            p->y = 128.0f * PadManager_GetRemote(Engine_GetPad(), i)->vf30(1);
            shiftHist(i);
            (*(State4E39E8 **)&gMatch)->side[i].h[0] = Pad_GetAcceleration(PadManager_GetMergedPad(Engine_GetPad(), i), 0);
        }
        u32 f = 0;
        if (p->x < -70.0f) f |= 0x2000;
        if (p->x > 70.0f) f |= 0x1000;
        if (p->y < -70.0f) f |= 0x400;
        if (p->y > 70.0f) f |= 0x800;
        p->unk20 = f & (f ^ p->unk1C);
        p->unk1C = f;
        p->unk18 = 0;
        p->unk24 = 0;
        if ((p->unk14 | p->unk20) != 0) {
            p->unk18 = p->unk14;
            p->unk34 = p->unk14;
            p->unk24 = p->unk20;
            p->unk38 = p->unk20;
            p->unk3C = 20;
        }
        if (p->unk3C == 0) {
            p->unk18 = p->unk34 & p->unk10;
            p->unk24 = p->unk38 & p->unk1C;
            p->unk3C = 8;
        } else {
            p->unk3C--;
        }
        p->unk2C = p->unk14 | p->unk20;
        p->unk28 = p->unk10 | p->unk1C;
        p->unk30 = p->unk18 | p->unk24;
    }
}
#pragma cplusplus reset
#pragma auto_inline reset
#pragma inline_depth(smart)
#pragma dont_inline reset

typedef struct { s32 x, y, z; } V4E3E70;
typedef struct { f32 a, b; u8 pad8[8]; V4E3E70 v0; V4E3E70 v1; u8 pad28[0xc]; V4E3E70 v2; } S4E3E70;
static inline void set4E3E70(V4E3E70 *v) { v->x = 0; v->y = 0; v->z = 0; }
void Input_InitPads(void) {
    S4E3E70 *p = (S4E3E70 *)gInputPads;
    s32 i;
    for (i = 0; i < 2; i++) {
        set4E3E70(&p[i].v0);
        p[i].a = 0.0f; p[i].b = 0.0f;
        set4E3E70(&p[i].v1);
        set4E3E70(&p[i].v2);
    }
}

#pragma function_align 4

Fn4E36C8 lbl_1_data_141758[4] = {
    (Fn4E36C8)fn_1_4E3630, (Fn4E36C8)fn_1_4E3500, (Fn4E36C8)fn_1_4E3598, (Fn4E36C8)fn_1_4E3468
};
Fn4E3858 lbl_1_data_141768[4] = {
    (Fn4E3858)fn_1_4E3630, (Fn4E3858)fn_1_4E3500, (Fn4E3858)fn_1_4E3598, (Fn4E3858)fn_1_4E3468
};
