/* Functions from 0x004DC3B8 to 0x0051515C of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "unk8003E330.h"

#pragma cplusplus on
extern "C" {
}
#pragma cplusplus reset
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
extern void Pane_Destroy(void *, s32);
extern int MenuScreen_Init(void *);
extern void fn_1_E4D1C(void *);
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
extern void SlideGroup_Create(void *);
extern void SlideGroup_Destroy(void *, s32);
extern void Task_Start(void *, void *, s32);
extern void MenuScreen_Create(void *);
extern void *Picture_Create(void *);
extern void Picture_Destroy(void *, s32);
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

extern void Slide_Destroy(void *, s32);
extern void Pane_Destroy(void *, s32);

#pragma cplusplus on

extern void Slide_Create(void *);

#pragma cplusplus reset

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

#pragma function_align 4

#pragma cplusplus on
#pragma function_align reset
#pragma inline_depth (8)

#pragma cplusplus reset
#pragma function_align 4
#pragma inline_depth (smart)

#pragma function_align reset

#pragma cplusplus on
extern "C" void Memory_Delete(void *);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

static inline u16 H4E47E4(u8 *self, u32 i) { u32 k; u8 *node; u32 off; u32 blk; blk = i / 200; off = i % 200; node = self + 0x14; for (k = 0; k < blk; k++) node = *(u8 **)(node + 4); return *(u16 *)(node + 0xC + off * 2); }
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus off
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void MenuScreen_Destroy(void *p, int f);

#pragma cplusplus reset

#pragma optimize_for_size on

#pragma use_lmw_stmw on
#pragma optimize_for_size off
#pragma dont_inline on

#pragma dont_inline reset
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset

#pragma optimize_for_size reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

extern u8 gCardStates[];

extern u8 gCardStates[];

#pragma cplusplus reset

#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern u8 gCardStates[1232];

#pragma optimize_for_size on

#pragma optimize_for_size reset

static inline u8 *fn_1_4E9894_at(s32 x, s32 y) {
    if (y >= 1 && y <= 30 && (u32)x <= 0x28) {
        return gCardStates + (y - 1) * 41 + x;
    }
    return 0;
}

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma cplusplus on

#pragma use_lmw_stmw on

#pragma cplusplus on
extern "C" void Picture_Destroy(void *, s32);
extern "C" void Pane_Destroy(void *, s32);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
/* How AlbumCard_PlaceNumber shows one number: where it goes and, when it has a format, how to print it as a fraction. */
typedef struct NumberLayout4EA854 {
    s32 kind;
    s32 digits;
    s32 positionId;
    void *format;
    u8 decimals;
} NumberLayout4EA854;

#pragma cplusplus on

#pragma use_lmw_stmw on
#pragma optimize_for_size off
#pragma dont_inline on

#pragma dont_inline reset
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

extern void *CardTeamMenu_Create(void *);

#pragma cplusplus on
#pragma inline_depth (8)

#pragma cplusplus reset
#pragma inline_depth (smart)

void *CardTeamMenu_New(void *arg0) {
    void *p = Memory_NewInHeap(0x3510, 1);
    if (p != 0) {
        p = CardTeamMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}
extern void Fader_Create(void *);
extern void Blinker_Create(void *);
extern u32 lbl_1_data_142024[];
void * CardTeamMenu_Create(void * self_) {
    u8 * self = (u8 *)self_;
    s32 i;
    MenuScreen_Create(self);
    *(u32 **)self = lbl_1_data_142024;
    Fader_Create(self + 0x2948);
    SlideGroup_Create(self + 0x29A0);
    SlideGroup_Create(self + 0x29BC);
    Slide_Create(self + 0x29E0);
    Picture_Create(self + 0x2AB0);
    Picture_Create(self + 0x2BB0);
    Picture_Create(self + 0x2CB0);
    Blinker_Create(self + 0x2DB4);
    Pane_Create(self + 0x2DF0);
    Pane_Create(self + 0x2EE0);
    Pane_Create(self + 0x2FC0);
    Pane_Create(self + 0x30C0);
    Pane_Create(self + 0x31A0);
    Pane_Create(self + 0x32A0);
    Pane_Create(self + 0x3380);
    for (i = 0; i < 13; i++) ((s32 *)(self + 0x2A74))[i] = 0;
    *(s32 *)(self + 0x2DB0) = 0;
    *(s32 *)(self + 0x2DD8) = 0;
    *(s32 *)(self + 0x30A0) = 0;
    *(s32 *)(self + 0x30A4) = 0;
    *(s32 *)(self + 0x30A8) = 0;
    *(s32 *)(self + 0x30AC) = 0;
    *(s32 *)(self + 0x30B8) = 0;
    *(s32 *)(self + 0x2DDC) = 0;
    *(s32 *)(self + 0x2DE0) = 0;
    for (i = 0; i < 22; i++) { ((s32 *)(self + 0x3460))[i] = 0; ((s32 *)(self + 0x34B8))[i] = 0; }
    *(s32 *)(self + 0x3280) = 0;
    *(s32 *)(self + 0x3284) = 0;
    *(s32 *)(self + 0x3288) = 0;
    *(s32 *)(self + 0x328C) = 0;
    *(s32 *)(self + 0x3294) = 0;
    *(u8 *)(self + 0x2ED0) = 0;
    *(u8 *)(self + 0x2939) = 0;
    *(u8 *)(self + 0x2938) = 0;
    *(u8 *)(self + 0x293A) = 0;
    *(u8 *)(self + 0x293B) = 0;
    *(u8 *)(self + 0x293C) = 0;
    *(u16 *)(self + 0x2944) = 0;
    *(f32 *)(self + 0x2A70) = 0.0f;
    *(u16 *)(self + 0x30B0) = 0;
    for (i = 0; i < 7; i++) ((u16 *)(self + 0x2A60))[i] = 0;
    return self;
}
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma opt_strength_reduction off
#pragma opt_loop_invariants off
#pragma opt_propagation off
class D4EED48 { public: virtual ~D4EED48(); };
extern "C" void Blinker_Destroy(void *, s32);
extern "C" void Fader_Destroy(void *, s32);
/* Destructor: frees every part, then the members and the base class. */
extern "C" void *CardTeamMenu_Destroy(void *self, s32 flag) {
    D4EED48 *none1;
    D4EED48 *none2;
    D4EED48 *none3;
    s32 off1;
    s32 off2;
    s32 off3;
    s32 i1;
    s32 i2;
    s32 i3;
    u8 *part;
    if (self != 0) {
        *(void **)self = lbl_1_data_142024;
        if (*(D4EED48 **)((u8 *)self + 0x2A74) != 0) {
            delete *(D4EED48 **)((u8 *)self + 0x2A74);
            *(D4EED48 **)((u8 *)self + 0x2A74) = 0;
        }
        if (*(D4EED48 **)((u8 *)self + 0x2A7C) != 0) {
            delete *(D4EED48 **)((u8 *)self + 0x2A7C);
            *(D4EED48 **)((u8 *)self + 0x2A7C) = 0;
        }
        if (*(D4EED48 **)((u8 *)self + 0x2A80) != 0) {
            delete *(D4EED48 **)((u8 *)self + 0x2A80);
            *(D4EED48 **)((u8 *)self + 0x2A80) = 0;
        }
        if (*(D4EED48 **)((u8 *)self + 0x2A84) != 0) {
            delete *(D4EED48 **)((u8 *)self + 0x2A84);
            *(D4EED48 **)((u8 *)self + 0x2A84) = 0;
        }
        for (i1 = 0, off1 = 0, none1 = 0; i1 < 7; i1++, off1 += 4) {
            part = (u8 *)self + off1;
            if (*(D4EED48 **)(part + 0x2A88) != 0) {
                delete *(D4EED48 **)(part + 0x2A88);
                part = (u8 *)self + off1;
                *(D4EED48 **)(part + 0x2A88) = none1;
            }
        }
        if (*(D4EED48 **)((u8 *)self + 0x2AA4) != 0) {
            delete *(D4EED48 **)((u8 *)self + 0x2AA4);
            *(D4EED48 **)((u8 *)self + 0x2AA4) = 0;
        }
        if (*(D4EED48 **)((u8 *)self + 0x2DB0) != 0) {
            delete *(D4EED48 **)((u8 *)self + 0x2DB0);
            *(D4EED48 **)((u8 *)self + 0x2DB0) = 0;
        }
        if (*(D4EED48 **)((u8 *)self + 0x2DD8) != 0) {
            delete *(D4EED48 **)((u8 *)self + 0x2DD8);
            *(D4EED48 **)((u8 *)self + 0x2DD8) = 0;
        }
        if (*(D4EED48 **)((u8 *)self + 0x30A0) != 0) {
            delete *(D4EED48 **)((u8 *)self + 0x30A0);
            *(D4EED48 **)((u8 *)self + 0x30A0) = 0;
        }
        if (*(D4EED48 **)((u8 *)self + 0x30A4) != 0) {
            delete *(D4EED48 **)((u8 *)self + 0x30A4);
            *(D4EED48 **)((u8 *)self + 0x30A4) = 0;
        }
        if (*(D4EED48 **)((u8 *)self + 0x30A8) != 0) {
            delete *(D4EED48 **)((u8 *)self + 0x30A8);
            *(D4EED48 **)((u8 *)self + 0x30A8) = 0;
        }
        if (*(D4EED48 **)((u8 *)self + 0x30AC) != 0) {
            delete *(D4EED48 **)((u8 *)self + 0x30AC);
            *(D4EED48 **)((u8 *)self + 0x30AC) = 0;
        }
        for (i2 = 0, off2 = 0, none2 = 0; i2 < 2; i2++, off2 += 4) {
            part = (u8 *)self + off2;
            if (*(D4EED48 **)(part + 0x2DDC) != 0) {
                delete *(D4EED48 **)(part + 0x2DDC);
                part = (u8 *)self + off2;
                *(D4EED48 **)(part + 0x2DDC) = none2;
            }
        }
        for (i3 = 0, off3 = 0, none3 = 0; i3 < 22; i3++, off3 += 4) {
            part = (u8 *)self + off3;
            if (*(D4EED48 **)(part + 0x3460) != 0) {
                delete *(D4EED48 **)(part + 0x3460);
                part = (u8 *)self + off3;
                *(D4EED48 **)(part + 0x3460) = none3;
            }
            if (*(D4EED48 **)(part + 0x34B8) != 0) {
                delete *(D4EED48 **)(part + 0x34B8);
                part = (u8 *)self + off3;
                *(D4EED48 **)(part + 0x34B8) = none3;
            }
        }
        if (*(D4EED48 **)((u8 *)self + 0x3280) != 0) {
            delete *(D4EED48 **)((u8 *)self + 0x3280);
            *(D4EED48 **)((u8 *)self + 0x3280) = 0;
        }
        if (*(D4EED48 **)((u8 *)self + 0x3284) != 0) {
            delete *(D4EED48 **)((u8 *)self + 0x3284);
            *(D4EED48 **)((u8 *)self + 0x3284) = 0;
        }
        if (*(D4EED48 **)((u8 *)self + 0x3288) != 0) {
            delete *(D4EED48 **)((u8 *)self + 0x3288);
            *(D4EED48 **)((u8 *)self + 0x3288) = 0;
        }
        if (*(D4EED48 **)((u8 *)self + 0x328C) != 0) {
            delete *(D4EED48 **)((u8 *)self + 0x328C);
            *(D4EED48 **)((u8 *)self + 0x328C) = 0;
        }
        Pane_Destroy((u8 *)self + 0x3380, -1);
        Pane_Destroy((u8 *)self + 0x32A0, -1);
        Pane_Destroy((u8 *)self + 0x31A0, -1);
        Pane_Destroy((u8 *)self + 0x30C0, -1);
        Pane_Destroy((u8 *)self + 0x2FC0, -1);
        Pane_Destroy((u8 *)self + 0x2EE0, -1);
        Pane_Destroy((u8 *)self + 0x2DF0, -1);
        Blinker_Destroy((u8 *)self + 0x2DB4, -1);
        Picture_Destroy((u8 *)self + 0x2CB0, -1);
        Picture_Destroy((u8 *)self + 0x2BB0, -1);
        Picture_Destroy((u8 *)self + 0x2AB0, -1);
        Slide_Destroy((u8 *)self + 0x29E0, -1);
        SlideGroup_Destroy((u8 *)self + 0x29BC, -1);
        SlideGroup_Destroy((u8 *)self + 0x29A0, -1);
        Fader_Destroy((u8 *)self + 0x2948, -1);
        MenuScreen_Destroy(self, 0);
        if (flag > 0) {
            Memory_Delete(self);
        }
    }
    return self;
}
#pragma opt_propagation reset
#pragma opt_loop_invariants reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

void CardTeamMenu_Init(void *arg0) {
    MenuScreen_Init(arg0);
}

void CardTeamMenu_Release(void *arg0) {
    fn_1_E4D1C(arg0);
}

