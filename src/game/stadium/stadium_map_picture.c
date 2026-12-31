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
extern const s32 lbl_1_rodata_35AE0[37];
extern const s32 otherNames_50ECD4[37];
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
#pragma cplusplus on
class VObj502128 {
public:
    virtual ~VObj502128();
};
#pragma cplusplus reset
extern void *Memory_New(u32);
extern void Stadium_SetMapPicture(void *, void *, s32, u8);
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

u8 Player_GetMainPosition();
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

#pragma function_align 4

#pragma cplusplus on
#pragma function_align reset
#pragma inline_depth (8)

#pragma cplusplus reset
#pragma function_align 4
#pragma inline_depth (smart)

#pragma function_align reset

#pragma cplusplus on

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
typedef struct { s32 a, b, c; } M508078;
extern "C" M508078 state1438D0, state1438DC;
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

#pragma dont_inline off
/* the picture and the name of each kind of pitch, without and with the second set */

/* Tells which file has the picture of a stadium seen from above, by day or by night. */
s32 Stadium_GetMapFile(s32 arg0, s32 arg1) {
    switch (arg0) {
    case 0x26:
        arg0 = 0x23;
        break;
    case 0x27:
        arg0 = 0x24;
        break;
    }
    if (arg0 >= 0x26) {
        return 0x2E5;
    }
    if (arg1 == 0) {
        s32 idx = arg0 - 1;
        return lbl_1_rodata_35AE0[idx];
    } else {
        s32 idx = arg0 - 1;
        return otherNames_50ECD4[idx];
    }
}
/* the archive entries of the pictures: two for every kind, without and with the second set */
u32 images_50ED3C[37] = {
    0x40000020, 0x40000020, 0x40000020, 0x40000020, 0x40000020, 0x40000020, 0x40000020, 0x40000020,
    0x40000020, 0x40000020, 0x40000020, 0x40000020, 0x40000020, 0x40000020, 0x40000020, 0x40000020,
    0x40000020, 0x40000020, 0x40000020, 0x40000020, 0x40000020, 0x40000020, 0x40000020, 0x40000020,
    0x40000020, 0x40000020, 0x40000020, 0x40000020, 0x40000020, 0x40000020, 0x40000020, 0x40000020,
    0x40000020, 0x40000020, 0x40000020, 0x40000020, 0x40000020,
};
u32 otherImages_50ED3C[37] = {
    0x40000020, 0x40000020, 0x40000020, 0x40000020, 0x40000020, 0x40000020, 0x40000020, 0x40000020,
    0x40000020, 0x40000020, 0x40000020, 0x40000020, 0x40000020, 0x40000020, 0x40000020, 0x40000020,
    0x40000020, 0x40000020, 0x40000020, 0x40000020, 0x40000020, 0x40000020, 0x40000020, 0x40000020,
    0x40000020, 0x40000020, 0x40000020, 0x40000020, 0x40000020, 0x40000020, 0x40000020, 0x40000020,
    0x40000020, 0x40000020, 0x40000020, 0x40000020, 0x40000020,
};
u32 palettes_50ED3C[37] = {
    0x40000044, 0x40000044, 0x40000044, 0x40000044, 0x40000044, 0x40000044, 0x40000044, 0x40000044,
    0x40000044, 0x40000044, 0x40000044, 0x40000044, 0x40000044, 0x40000044, 0x40000044, 0x40000044,
    0x40000044, 0x40000044, 0x40000044, 0x40000044, 0x40000044, 0x40000044, 0x40000044, 0x40000044,
    0x40000044, 0x40000044, 0x40000044, 0x40000044, 0x40000044, 0x40000044, 0x40000044, 0x40000044,
    0x40000044, 0x40000044, 0x40000044, 0x40000044, 0x40000044,
};
u32 otherPalettes_50ED3C[37] = {
    0x40000044, 0x40000044, 0x40000044, 0x40000044, 0x40000044, 0x40000044, 0x40000044, 0x40000044,
    0x40000044, 0x40000044, 0x40000044, 0x40000044, 0x40000044, 0x40000044, 0x40000044, 0x40000044,
    0x40000044, 0x40000044, 0x40000044, 0x40000044, 0x40000044, 0x40000044, 0x40000044, 0x40000044,
    0x40000044, 0x40000044, 0x40000044, 0x40000044, 0x40000044, 0x40000044, 0x40000044, 0x40000044,
    0x40000044, 0x40000044, 0x40000044, 0x40000044, 0x40000044,
};
typedef struct {
    u32 magic;
    u32 size;
    u32 image;
    u32 palette;
    s16 x, y;
    s16 u, v;
    s16 scaleX, scaleY;
} Desc_50ED3C;
extern void Sprite_LoadImage();
/* fills the description of a kind's picture and gives it, with its name, to the sprite */
void Stadium_SetMapPicture(void *sprite, void *out, s32 kind, u8 other) {
    Desc_50ED3C *desc = (Desc_50ED3C *)out;
    if (desc != 0) {
        desc->magic = 'SPRD';
        desc->size = sizeof(Desc_50ED3C);
        switch (kind) {
        case 0x26:
            kind = 0x23;
            break;
        case 0x27:
            kind = 0x24;
            break;
        }
        if (kind >= 0x26) {
            desc->image = images_50ED3C[0];
            desc->palette = palettes_50ED3C[0];
        } else if (other == 0) {
            s32 index = kind - 1;
            desc->image = images_50ED3C[index];
            desc->palette = palettes_50ED3C[index];
        } else {
            s32 index = kind - 1;
            desc->image = otherImages_50ED3C[index];
            desc->palette = otherPalettes_50ED3C[index];
        }
        desc->x = 0;
        desc->y = 0x40;
        desc->u = 0;
        desc->v = 0;
        desc->scaleX = 0x200;
        desc->scaleY = 0x200;
    }
    if (sprite != 0) {
        Sprite_LoadImage(sprite, Stadium_GetMapFile(kind, other), desc);
    }
}
#pragma dont_inline reset

#pragma cplusplus on

const s32 lbl_1_rodata_35AE0[37] = {
    741, 742, 743, 744, 745, 746, 747, 748, 749, 750, 751, 752, 753, 754, 755, 756, 757, 758, 759, 760, 761, 762,
    763, 764, 765, 766, 767, 768, 769, 770, 771, 772, 3363, 3364, 4184, 4185, 4186
};
const s32 otherNames_50ECD4[37] = {
    773, 774, 775, 776, 777, 778, 779, 780, 781, 782, 783, 784, 785, 786, 787, 788, 789, 790, 791, 792, 793, 794,
    795, 796, 797, 798, 799, 800, 801, 802, 803, 804, 3365, 3366, 4187, 4188, 4189
};
