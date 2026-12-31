/* Functions from 0x004DC3B8 to 0x0051515C of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "unk8003E330.h"

#pragma cplusplus on
extern "C" {
}
#pragma cplusplus reset
typedef struct {
    u8 pad0[0x1A];
    u8 unk1A;
    u8 pad1[0x25];
    u8 unk40;
    u8 pad2[3];
    s16 unk44;
} Bss_EAD8;
extern Bss_EAD8 *gMiniMatch;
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
extern void *memset(void *, int, u32);
extern s32 stadiumPlaceId_511864;
extern void *StadiumPreview_New(void *, s32, s32);
extern s32 Match_GetStadium(void);
extern s32 Match_IsNight(void);
extern void *Pane_Create(void *);
void Screen_AttachNode(void *, void *);
extern void *Memory_NewInHeap(s32, s32);
#pragma cplusplus on
class VObj502128 {
public:
    virtual ~VObj502128();
};
#pragma cplusplus reset
#pragma cplusplus on
class VCls501FE8 { public: virtual void vf08(s32); };
#pragma cplusplus reset
extern void Pane_Destroy(void *, s32);
extern void *Memory_New(u32);
extern void *QuickLifePanel_New(void *, void *);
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
extern void *Pane_SetPosXY(void *, f32, f32);
extern void Memory_Delete(void *);
extern void *Screen_CreatePanel(s32, s32);
extern s16 *Layout_GetPlace(s32, s32);
extern __declspec(section ".data") u32 gPlayerPostseasonStats;
extern __declspec(section ".data") u32 gPlayerPostseasonStatsSize;
extern __declspec(section ".data") u16 gPlayerPostseasonStatsFirstId;

extern __declspec(section ".data") u32 gPlayerSeasonData;
extern __declspec(section ".data") u32 gPlayerSeasonDataSize;
extern __declspec(section ".data") u16 gPlayerSeasonDataFirstId;

u8 Player_GetMainPosition();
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

#pragma cplusplus on
struct Cls4DD5C8 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(void *);
};
extern "C" void *QuickLifePanel_Create(void *);

#pragma cplusplus reset

extern void Pane_Destroy(void *, s32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

void *memset(void *, int, unsigned long);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern void *memset(void *, int, u32);

extern void *memset(void *, int, u32);

#pragma dont_inline on

#pragma dont_inline reset

extern void *memset(void *, int, u32);

extern void *memset(void *, int, unsigned long);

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

#pragma cplusplus on
extern "C" void Pane_SetRoot(void *, s32);

#pragma cplusplus reset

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
extern "C" void Pane_Destroy(void *, s32);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw reset

#pragma cplusplus reset

extern void Pane_SetRoot();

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
extern void NumberText_SetColor(void *, s32);

void Picture_SetData(void *, s32);

void Node_SetVisible(void *);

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

extern void Math_ClearVec4(void *);

#pragma cplusplus on
#pragma inline_depth (8)

#pragma cplusplus reset
#pragma inline_depth (smart)

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma dont_inline off
#pragma optimize_for_size on
#pragma opt_common_subs off
#pragma use_lmw_stmw on
#pragma cplusplus on
static inline void SafeDelete502128(VObj502128 *&p) {
    if (p != 0) {
        delete p;
        p = 0;
    }
}

#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma optimize_for_size reset
#pragma opt_common_subs reset
#pragma dont_inline reset

#pragma function_align 4
#define F47(o) ((s32)Player_GetMainPosition((o) + 0x7B98))

#pragma function_align reset
#pragma function_align 4

#pragma function_align reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma opt_lifetimes off
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma opt_lifetimes reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

extern void PositionBadge_SetPosition(void *, u8);

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma opt_common_subs reset

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

#pragma use_lmw_stmw on
#pragma function_align 4

#pragma function_align reset
#pragma opt_lifetimes off

#pragma opt_lifetimes reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus reset

extern void Pane_SetRoot(void *, s32);

#define C780(a, b) ((void (*)(void *, s32, s32, s32))TeamPicker_AddTeam)(*(void **)(o + 0x2C00), a, b, ((s32 (*)(s32))Team_GetByListPlace)(i))

#pragma dont_inline off
#pragma optimize_for_size on
#pragma opt_common_subs off

#pragma optimize_for_size reset
#pragma opt_common_subs reset
#pragma dont_inline reset

#pragma scheduling 7400

#pragma scheduling reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma scheduling on

#pragma scheduling reset

#pragma cplusplus on
#pragma dont_inline off
extern "C" void CallText_Move(void *, f32, f32);
extern "C" f32 lbl_1_rodata_35918[8];
static inline void Pos508078(void *p, s32 y) { CallText_Move(p, lbl_1_rodata_35918[0], y); }

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline reset

#pragma cplusplus on
extern "C" void Math_ClearVec4(void *pos);
extern "C" void Layout_LoadPoint(void *pos, s32 id, s32 flags);

#pragma cplusplus reset

#pragma cplusplus on
extern f32 lbl_1_rodata_35918[8];
struct V50A760 { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
#pragma dont_inline off
static inline void V50(void *p, s32 v) { ((V50A760 *)p)->vf10(v); }
#pragma cplusplus reset
typedef struct { u8 pad0[0x1FE]; u8 x1FE; u8 pad1[0x208 - 0x1FF]; f32 x208; f32 x20C; f32 x210; } G50A760;
#define G50 ((G50A760 *)gMiniMatch)

#pragma dont_inline reset
#pragma cplusplus on
typedef struct { u8 b[0x70]; } R50A8;
#define EN (((R50A8 *)gMiniMatch)[i].b)

#pragma cplusplus reset
#pragma cplusplus on
typedef struct { u8 b[0x70]; } R50AA;
#define PLAYER_50AA (((R50AA *)gMiniMatch)[i].b)

#pragma cplusplus reset

#pragma ppc_iro_level 2
#pragma cplusplus on
struct V50ADEC { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
#pragma dont_inline off
static inline void C50A(void *p, s32 v) { ((V50ADEC *)p)->vf10(v); }
#pragma cplusplus reset
#define GB ((u8 *)gMiniMatch)

#pragma dont_inline reset
#pragma ppc_iro_level reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw reset

extern void QuickLifePanel_Refresh(void *);

#pragma cplusplus on
struct V50DE { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
struct S50DE { u8 pad0[0x74]; V50DE *obj[0x40]; };
#define V(i) (((S50DE *)o)->obj[i])

#pragma cplusplus reset

#pragma use_lmw_stmw on
#define P50E6CC (*(u8 **)(gMatch + 0x19ef4))

#undef P50E6CC
#pragma use_lmw_stmw reset

extern f32 lbl_1_rodata_35918[8];

#define G50E gMatch
#define H50E ((u8 *)gMiniMatch)
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on
static inline void rel510518(VCls501FE8 **slot) {
    if (*slot != 0) {
        if (*slot != 0) (*slot)->vf08(1);
        *slot = 0;
        *slot = 0;
    }
}
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
/* lets go of the four sprites of the icon, of its text and of its two palettes */

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus on
struct V51060C { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
#pragma dont_inline off
static inline void Call51060C(void *p) { ((V51060C *)p)->vf10(0); }
#pragma cplusplus reset

#pragma dont_inline reset

#pragma function_align 4

#pragma function_align reset

#pragma push
#pragma use_lmw_stmw on

#pragma pop

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

extern "C" void *QuickLifePanel_New(void *arg0, void *arg1) {
    void *p = Memory_NewInHeap(0x260, 1);
    if (p != 0) {
        p = QuickLifePanel_Create(p);
    }
    Screen_AttachNode(p, arg0);
    ((Cls4DD5C8 *)p)->vf3C(arg1);
    return p;
}

extern "C" void *lbl_1_data_143FA0[];
extern "C" void *QuickLifePanel_Create(void *arg0) {
    u8 *p = (u8 *)arg0;
    Pane_Create(arg0);
    *(void **)p = ((u8 *)lbl_1_data_143FA0);
    *(s32 *)(p + 0xDC) = 0;
    *(s32 *)(p + 0xE0) = 0;
    *(s32 *)(p + 0xE4) = 0;
    *(s32 *)(p + 0xE8) = 0;
    *(s32 *)(p + 0xEC) = 0;
    *(s32 *)(p + 0xF0) = 0;
    memset(p + 0xF4, 0, 0x18);
    memset(p + 0x10C, 0, 0x50);
    memset(p + 0x15C, 0, 0x50);
    memset(p + 0x1AC, 0, 0x50);
    memset(p + 0x1FC, 0, 0x50);
    memset(p + 0x24C, 0, 8);
    return arg0;
}

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma opt_propagation off
#pragma cplusplus on
/* the board with the line-ups of the two teams */
struct LineupBoard_511864 {
    u8 base[0xDC];
    s32 batters;
    void *frameImages;
    void *baseImages;
    void *stadium;
    void *frame;
    void *bases;
    void *boxes[6];
    void *numbers[2][10];
    void *names[2][10];
    void *orders[2][10];
    void *positions[2][10];
    void *logos[2];
};
class Screen_511864 { public: virtual ~Screen_511864(); };
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma opt_loop_invariants off
/* takes the board down */
extern "C" void *QuickLifePanel_Destroy(LineupBoard_511864 *self, s32 arg1) {
    u32 side;
    s32 rowOffset;
    s32 count;
    s32 zero;
    s32 playerOffset;
    s32 boxOffset;
    s32 team;
    s32 player;
    if (self != 0) {
        *(u8 **)self = ((u8 *)lbl_1_data_143FA0);
        {
            for (count = 0, boxOffset = 0, zero = 0; count < 6; count++, boxOffset += 4) {
                LineupBoard_511864 *row = (LineupBoard_511864 *)((u8 *)self + boxOffset);
                if (row->boxes[0] != 0) {
                    delete (Screen_511864 *)row->boxes[0];
                    row = (LineupBoard_511864 *)((u8 *)self + boxOffset);
                    row->boxes[0] = (void *)zero;
                }
            }
        }
        {
            for (team = 0, rowOffset = 0, count = 0; team < 2; team++, rowOffset += 0x28) {
                side = rowOffset + (u32)self;
                for (player = 0, playerOffset = 0; player < 10; player++, playerOffset += 4) {
                    LineupBoard_511864 *row = (LineupBoard_511864 *)(playerOffset + side);
                    if (row->numbers[0][0] != 0) {
                        delete (Screen_511864 *)row->numbers[0][0];
                        u32 at = rowOffset + (u32)self;
                        row = (LineupBoard_511864 *)(playerOffset + at);
                        row->numbers[0][0] = (void *)count;
                    }
                    if (row->names[0][0] != 0) {
                        delete (Screen_511864 *)row->names[0][0];
                        u32 at = rowOffset + (u32)self;
                        row = (LineupBoard_511864 *)(playerOffset + at);
                        row->names[0][0] = (void *)count;
                    }
                    if (row->orders[0][0] != 0) {
                        delete (Screen_511864 *)row->orders[0][0];
                        u32 at = rowOffset + (u32)self;
                        row = (LineupBoard_511864 *)(playerOffset + at);
                        row->orders[0][0] = (void *)count;
                    }
                    if (row->positions[0][0] != 0) {
                        delete (Screen_511864 *)row->positions[0][0];
                        u32 at = rowOffset + (u32)self;
                        row = (LineupBoard_511864 *)(playerOffset + at);
                        row->positions[0][0] = (void *)count;
                    }
                }
            }
        }
        {
            s32 logo;
            for (logo = 0, rowOffset = 0, zero = 0; logo < 2; logo++, rowOffset += 4) {
                LineupBoard_511864 *row = (LineupBoard_511864 *)((u8 *)self + rowOffset);
                if (row->logos[0] != 0) {
                    delete (Screen_511864 *)row->logos[0];
                    row = (LineupBoard_511864 *)((u8 *)self + rowOffset);
                    row->logos[0] = (void *)zero;
                }
            }
        }
        if (self->stadium != 0) {
            delete (Screen_511864 *)self->stadium;
            self->stadium = 0;
        }
        if (self->frame != 0) {
            delete (Screen_511864 *)self->frame;
            self->frame = 0;
        }
        if (self->bases != 0) {
            delete (Screen_511864 *)self->bases;
            self->bases = 0;
        }
        if (self->frameImages != 0) {
            delete (Screen_511864 *)self->frameImages;
            self->frameImages = 0;
        }
        if (self->baseImages != 0) {
            delete (Screen_511864 *)self->baseImages;
            self->baseImages = 0;
        }
        Pane_Destroy(self, 0);
        if (arg1 > 0) {
            Memory_Delete(self);
        }
    }
    return self;
}
#pragma opt_loop_invariants reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma opt_propagation reset
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
/* messages of archive 0x103F for the line-up board: pictures, base lights, corners of the boxes, team marks and logos, runners, rows of the two line-ups */
s32 frameIds_511864[2] = { 0x400008BC, 0x400004EC };
static s32 markIds_511864[2] = { 0x40000528, 0x40000570 };
static s32 outIds_511864[2] = { 0x400009AC, 0x40000964 };
static s32 runnerId_511864 = 0x400008F8;
static s32 topLeftIds_511864[6] = { 0x400000E0, 0x400000E8, 0x400000F0, 0x400000F8, 0x40000100, 0x40000108 };
static s32 bottomRightIds_511864[6] = { 0x400000E4, 0x400000EC, 0x400000F4, 0x400000FC, 0x40000104, 0x4000010C };
static s32 markPlaceIds_511864[2] = { 0x40000118, 0x4000011C };
static s32 logoPlaceIds_511864[2] = { 0x400000D8, 0x400000DC };
static s32 outPlaceIds_511864[2] = { 0x40000090, 0x40000094 };
static s32 basePlaceIds_511864[3] = { 0x40000084, 0x40000088, 0x4000008C };

s32 stadiumPlaceId_511864 = 0x40000110;
static s32 rowPlaceIds_511864[16] = {
    0x40000098, 0x4000009C, 0x400000A8, 0x400000AC, 0x400000C8, 0x400000CC, 0x400000B8, 0x400000BC,
    0x400000A0, 0x400000A4, 0x400000B0, 0x400000B4, 0x400000D0, 0x400000D4, 0x400000C0, 0x400000C4
};
#pragma cplusplus on
typedef struct {
    f32 x, y, z, w;
} PlainPoint_511864;
typedef PlainPoint_511864 Point_511864 __attribute__((aligned(16)));
struct Sprite_511864 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(f32); virtual void vf44(f32);
};
extern "C" {
void *Match_GetRowPlayerRecord(void *, u8);
void NumberText_SetAlign(void *, s32);
void *NumberText_Create(void *, s32, s32);
u8 *Match_GetSide(s32);
void *Picture_AddEmpty(void *);
void Pane_SetPos(void *, void *);
void QuickLifePanel_BuildStadium(u8 *);
void *SurfBuilder_Create(s32);
void Math_ClearVec4(void *);
void SurfBuilder_AddGroup(void *, s32, s32);
s32 Match_IsFirstTeamHome(void);
void SurfBuilder_AddFromFileAt(void *, s32, s32, s16, s16);
void *TeamLogo_CreateOtherIn(void *);
void TeamLogo_SetKind(void *, s32);
void SeasonTeamLogo_SetMatchTeam(void *, void *);
void *PlayerPlate_New(void *, s32);
void *FormIcon_New(void *, void *);
void *PositionBadge_New(void *);
void *SurfBuilder_Build(void *, s32);
}
/* puts up the board: boxes, team marks (the visitor first), logos and ten rows for each team */
#pragma fp_contract off
extern "C" void QuickLifePanel_Build(LineupBoard_511864 *self, void *arg1) {
    self->frameImages = SurfBuilder_Create(0x40);
    self->baseImages = SurfBuilder_Create(0x40);
    QuickLifePanel_BuildStadium((u8 *)self);
    for (s32 i = 0; i < 6; i++) {
        Point_511864 topLeft, bottomRight;
        Math_ClearVec4(&topLeft);
        Math_ClearVec4(&bottomRight);
        Layout_LoadPoint(&topLeft, 0x103F, topLeftIds_511864[i]);
        Layout_LoadPoint(&bottomRight, 0x103F, bottomRightIds_511864[i]);
        if (i < 5) {
            self->boxes[i] = Screen_CreatePanel((s32)self, 0);
        } else {
            self->boxes[i] = Screen_CreatePanel((s32)self, 1);
        }
        Pane_SetRoot(self->boxes[i], 0);
        Pane_SetPos(self->boxes[i], &topLeft);
        ((Sprite_511864 *)self->boxes[i])->vf40(bottomRight.x - topLeft.x);
        ((Sprite_511864 *)self->boxes[i])->vf44(bottomRight.y - topLeft.y);
    }
    self->frame = Picture_AddEmpty(self);
    self->bases = Picture_AddEmpty(self);
    SurfBuilder_AddGroup(self->frameImages, 0x103F, frameIds_511864[0]);
    SurfBuilder_AddGroup(self->frameImages, 0x103F, frameIds_511864[1]);
    {
        Point_511864 place;
        Math_ClearVec4(&place);
        if (Match_IsFirstTeamHome() == 0) {
            for (s32 i = 0; i < 2; i++) {
                Layout_LoadPoint(&place, 0x103F, markPlaceIds_511864[i]);
                SurfBuilder_AddFromFileAt(self->frameImages, 0x103F, markIds_511864[i], place.x, place.y);
            }
        } else {
            for (s32 i = 0; i < 2; i++) {
                Layout_LoadPoint(&place, 0x103F, markPlaceIds_511864[1 - i]);
                SurfBuilder_AddFromFileAt(self->frameImages, 0x103F, markIds_511864[i], place.x, place.y);
            }
        }
    }
    for (s32 i = 0; i < 2; i++) {
        void *team = (void *)Match_GetSide(i);
        s16 *pos;
        self->logos[i] = TeamLogo_CreateOtherIn(self->frame);
        Pane_SetRoot(self->logos[i], 0);
        TeamLogo_SetKind(self->logos[i], 3);
        pos = Layout_GetPlace(0x103F, logoPlaceIds_511864[i]);
        Pane_SetPosXY(self->logos[i], pos[0], pos[1]);
        SeasonTeamLogo_SetMatchTeam(self->logos[i], team);
    }
    for (s32 i = 0; i < 2; i++) {
        for (s32 j = 0; j < 10; j++) {
            Point_511864 first, second;
            Math_ClearVec4(&first);
            Math_ClearVec4(&second);
            Layout_LoadPoint(&first, 0x103F, rowPlaceIds_511864[i * 8 + 0]);
            Layout_LoadPoint(&second, 0x103F, rowPlaceIds_511864[i * 8 + 1]);
            self->numbers[i][j] = NumberText_Create(self, 6, 0x10);
            Pane_SetRoot(self->numbers[i][j], 0);
            NumberText_SetAlign(self->numbers[i][j], 1);
            Pane_SetPosXY(self->numbers[i][j], first.x, first.y + j * (second.y - first.y));
            Layout_LoadPoint(&first, 0x103F, rowPlaceIds_511864[i * 8 + 2]);
            Layout_LoadPoint(&second, 0x103F, rowPlaceIds_511864[i * 8 + 3]);
            self->names[i][j] = PlayerPlate_New(self, 1);
            Pane_SetRoot(self->names[i][j], 0);
            Pane_SetPosXY(self->names[i][j], first.x, first.y + j * (second.y - first.y));
            Layout_LoadPoint(&first, 0x103F, rowPlaceIds_511864[i * 8 + 4]);
            Layout_LoadPoint(&second, 0x103F, rowPlaceIds_511864[i * 8 + 5]);
            self->orders[i][j] = FormIcon_New(self, arg1);
            Pane_SetRoot(self->orders[i][j], 0);
            Pane_SetPosXY(self->orders[i][j], first.x, first.y + j * (second.y - first.y));
            Layout_LoadPoint(&first, 0x103F, rowPlaceIds_511864[i * 8 + 6]);
            Layout_LoadPoint(&second, 0x103F, rowPlaceIds_511864[i * 8 + 7]);
            self->positions[i][j] = PositionBadge_New(self);
            Pane_SetRoot(self->positions[i][j], 0);
            Pane_SetPosXY(self->positions[i][j], first.x, first.y + j * (second.y - first.y));
        }
    }
    Picture_SetData(self->frame, (s32)SurfBuilder_Build(self->frameImages, 1));
}
#pragma fp_contract reset
#pragma cplusplus reset
#pragma cplusplus on
struct Name_511864 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(void *);
};
extern "C" {
u8 Match_GetStarterCount(s32);
u8 Match_GetNextSpot(s32);
void NumberText_SetSymbol(void *, s32);
u8 Match_GetRowForm(void *, u8);
void FormIcon_SetPicture(void *, s32);
u8 Match_GetRowPosition(void *, u8);
void SurfBuilder_Clear(void *);
}
#pragma use_lmw_stmw on
/* fills the rows with the players of both teams, lights the outs and puts the runners on their bases */
extern "C" void QuickLifePanel_Refresh(void *arg0) {
    LineupBoard_511864 *self = (LineupBoard_511864 *)arg0;
    s32 i;
    s16 *pos;
    void *team;
    s32 j;
    u8 outs;
    s32 k;

    self->batters = Match_GetStarterCount(0);
    for (i = 0; i < 2; i++) {
        team = (void *)Match_GetSide(i);
        for (j = 0; j < 10; j++) {
            if (j < self->batters) {
                NumberText_SetColor(self->numbers[i][j], Match_GetNextSpot(i) == j);
                NumberText_SetSymbol(self->numbers[i][j], j + 1);
                ((Name_511864 *)self->names[i][j])->vf44((void *)Match_GetRowPlayerRecord(team, (u8)j));
                FormIcon_SetPicture(self->orders[i][j], Match_GetRowForm(team, j));
                PositionBadge_SetPosition(self->positions[i][j], Match_GetRowPosition(team, j));
            } else {
                ((Name_511864 *)self->numbers[i][j])->vf10(0);
                ((Name_511864 *)self->names[i][j])->vf10(0);
                ((Name_511864 *)self->orders[i][j])->vf10(0);
                ((Name_511864 *)self->positions[i][j])->vf10(0);
            }
        }
    }
    outs = gMatch[0x1C];
    SurfBuilder_Clear(self->baseImages);
    switch (outs) {
    case 0:
        pos = Layout_GetPlace(0x103F, outPlaceIds_511864[0]);
        SurfBuilder_AddFromFileAt(self->baseImages, 0x103F, outIds_511864[0], pos[0], pos[1]);
        pos = Layout_GetPlace(0x103F, outPlaceIds_511864[1]);
        SurfBuilder_AddFromFileAt(self->baseImages, 0x103F, outIds_511864[0], pos[0], pos[1]);
        break;
    case 1:
        pos = Layout_GetPlace(0x103F, outPlaceIds_511864[0]);
        SurfBuilder_AddFromFileAt(self->baseImages, 0x103F, outIds_511864[1], pos[0], pos[1]);
        pos = Layout_GetPlace(0x103F, outPlaceIds_511864[1]);
        SurfBuilder_AddFromFileAt(self->baseImages, 0x103F, outIds_511864[0], pos[0], pos[1]);
        break;
    case 2:
    case 3:
        pos = Layout_GetPlace(0x103F, outPlaceIds_511864[0]);
        SurfBuilder_AddFromFileAt(self->baseImages, 0x103F, outIds_511864[1], pos[0], pos[1]);
        pos = Layout_GetPlace(0x103F, outPlaceIds_511864[1]);
        SurfBuilder_AddFromFileAt(self->baseImages, 0x103F, outIds_511864[1], pos[0], pos[1]);
        break;
    }
    for (k = 1; k < 4; k++) {
        if (gMatch[k * 0x18 + 0x19F38] != 0xFF) {
            pos = Layout_GetPlace(0x103F, basePlaceIds_511864[k - 1]);
            SurfBuilder_AddFromFileAt(self->baseImages, 0x103F, runnerId_511864, pos[0], pos[1]);
        }
    }
    Picture_SetData(self->bases, (s32)SurfBuilder_Build(self->baseImages, 1));
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern "C" void QuickLifePanel_BuildStadium(u8 *arg0) {
    s16 *p = Layout_GetPlace(0x103F, stadiumPlaceId_511864);
    s32 a = Match_GetStadium();
    s32 b = Match_IsNight();
    *(void **)(arg0 + 0xE8) = StadiumPreview_New(arg0, a, b);
    Pane_SetRoot(*(void **)(arg0 + 0xE8), 0);
    Pane_SetPosXY(*(void **)(arg0 + 0xE8), (f32)p[0], (f32)p[1]);
}

extern "C" void Screen_AttachNodeAt(void);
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
void *lbl_1_data_143FA0[16] = {
    0, 0, (void *)QuickLifePanel_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)QuickLifePanel_Build
};
