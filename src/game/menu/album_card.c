/* Functions from 0x004DC3B8 to 0x0051515C of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "unk8003E330.h"

#pragma cplusplus on
extern "C" {
}
#pragma cplusplus reset
#pragma cplusplus on
class VObj4E4030 {
public:
    virtual void vf08(s32);
};
struct Obj4E3F3C {
    void *vtbl0; void *vtbl4; s32 unk8; s32 unkC; s32 unk10;
    void *vtbl14; VObj4E4030 *obj; void *link;
    u8 pad[0x190];
    void *vtbl1B0; s32 unk1B4;
};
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
extern void *memset(void *, int, u32);
extern void *Pane_Create(void *);
extern void Picture_SetAutoPos(void *, s32);
void Screen_AttachNode(void *, void *);
extern void Picture_Load(void *, s32, s32);
extern void *Memory_NewInHeap(s32, s32);
extern int Team_IsClub(int);
typedef struct { u32 p0; u32 p1; u32 p2; u32 f0C; } Ent141E20;
extern Ent141E20 *gCardPhotos[32];
extern u8 gCardPhotoCounts[32];
extern void *AlbumCard_Create(void *);
#pragma cplusplus on
class VCls4E9A00 { public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74();
    virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84();
    virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
};
#pragma cplusplus reset
extern void Pane_Destroy(void *, s32);
extern void NumberText_SetValue(void *, s32, s32, s32);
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
extern void *Pane_SetPosXY(void *, f32, f32);
extern void Memory_Delete(void *);
extern s16 *Layout_GetPlace(s32, s32);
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

extern void Pane_AddX(void *, f32);
#pragma cplusplus on
extern "C" void Pane_AddX(void *, f32);

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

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

extern void *memcpy(void *, const void *, unsigned long);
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

extern void NumberText_SetValue(void *, s32, s32, s32);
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

extern "C" void *memcpy(void *, const void *, unsigned long);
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

s32 *AlbumCard_FindPhoto(s32 arg0, u16 arg1) {
    Ent141E20 *tbl;
    u8 n;
    u8 i;
    if (Team_IsClub(arg0) == 0) {
        return 0;
    }
    tbl = gCardPhotos[arg0];
    n = gCardPhotoCounts[arg0];
    for (i = 0; i < n; i++) {
        if (arg1 == (u16)tbl[i].f0C) {
            return (s32 *)&tbl[i];
        }
    }
    return 0;
}
#pragma optimize_for_size reset

#pragma cplusplus on
extern "C" void *AlbumCard_New(void *arg0) {
    void *obj = Memory_NewInHeap(0x730, 1);
    if (obj != 0) {
        obj = AlbumCard_Create(obj);
    }
    if (obj != 0) {
        Screen_AttachNode(obj, arg0);
        ((VCls4E9A00 *)obj)->vf94();
    }
    return obj;
}

extern void *lbl_1_data_141D88[];
#pragma use_lmw_stmw on
void *AlbumCard_Create(void *arg0) {
    s32 i;
    u8 *p = (u8 *)arg0;
    Pane_Create(p);
    *(void **)p = ((u8 *)lbl_1_data_141D88);
    Picture_Create(p + 0x290);
    Picture_Create(p + 0x3A0);
    Picture_Create(p + 0x4B0);
    Picture_Create(p + 0x620);
    for (i = 0; i < 5; i++) {
        memset(p + 0x144 + i * 0x40, 0, 0x40);
        *(u16 *)(p + i * 0x40 + 0x144) = 0xFFFF;
    }
    *(s32 *)(p + 0x390) = 0;
    *(s32 *)(p + 0x394) = 0;
    *(s32 *)(p + 0x398) = 0;
    *(s32 *)(p + 0x4A0) = 0;
    for (i = 0; i < 27; i++) {
        *(s32 *)(p + 0x5B0 + i * 4) = 0;
    }
    *(s32 *)(p + 0x720) = 0;
    *(s32 *)(p + 0x724) = 0;
    *(s32 *)(p + 0x728) = 0;
    *(s32 *)(p + 0xDC) = 0;
    for (i = 0; i < 25; i++) {
        *(s32 *)(p + 0xE0 + i * 4) = -1;
    }
    return p;
}

#pragma cplusplus on
extern "C" void *lbl_1_data_141D88[];
extern "C" void Picture_Destroy(void *, s32);
extern "C" void Pane_Destroy(void *, s32);
#pragma use_lmw_stmw on
extern "C" void *AlbumCard_Destroy(void *arg0, s32 arg1) {
    struct Obj4E9C0C { virtual void vf08(s32) = 0; };
    u8 *self = (u8 *)arg0;
    u32 off;
    s32 i;
    s32 j;
    u32 joff;
    s32 k;
    u32 koff;
    Obj4E9C0C *obj;
    if (arg0 != 0) {
        *(void **)self = ((u8 *)lbl_1_data_141D88);
        obj = *(Obj4E9C0C **)(self + 0x390);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)(self + 0x390) = 0;
        }
        obj = *(Obj4E9C0C **)(self + 0x4A0);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)(self + 0x4A0) = 0;
        }
        obj = *(Obj4E9C0C **)(self + 0x5B0);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)(self + 0x5B0) = 0;
        }
        obj = *(Obj4E9C0C **)(self + 0x5B4);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)(self + 0x5B4) = 0;
        }
        obj = *(Obj4E9C0C **)(self + 0x5B8);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)(self + 0x5B8) = 0;
        }
        obj = *(Obj4E9C0C **)(self + 0x5BC);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)(self + 0x5BC) = 0;
        }
        for (i = 0, off = 0; i < 21; i++, off += 4) {
            obj = *(Obj4E9C0C **)(self + off + 0x5C0);
            if (obj != 0) {
                if (obj != 0) obj->vf08(1);
                *(Obj4E9C0C **)(self + (s32)off + 0x5C0) = 0;
            }
        }
        for (j = 0, joff = 0; j < 2; j++, joff += 4) {
            obj = *(Obj4E9C0C **)(self + joff + 0x614);
            if (obj != 0) {
                if (obj != 0) obj->vf08(1);
                *(Obj4E9C0C **)(self + (s32)joff + 0x614) = 0;
            }
        }
        obj = *(Obj4E9C0C **)(self + 0x720);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)(self + 0x720) = 0;
        }
        for (k = 0, koff = 0; k < 2; k++, koff += 4) {
            obj = *(Obj4E9C0C **)(self + koff + 0x724);
            if (obj != 0) {
                if (obj != 0) obj->vf08(1);
                *(Obj4E9C0C **)(self + (s32)koff + 0x724) = 0;
            }
        }
        Picture_Destroy(self + 0x620, -1);
        Picture_Destroy(self + 0x4B0, -1);
        Picture_Destroy(self + 0x3A0, -1);
        Picture_Destroy(self + 0x290, -1);
        Pane_Destroy(self, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw reset

#pragma cplusplus reset
/* How AlbumCard_PlaceNumber shows one number: where it goes and, when it has whole digits, how to print it as a fraction. */
typedef struct NumberLayout4EA854 {
    s32 kind;
    s32 digits;
    s32 positionId;
    s32 wholeDigits;
    u8 decimals;
} NumberLayout4EA854;
#pragma cplusplus on
struct Part_4E9EB8 {
    virtual void vf08(); virtual void vf0C(); virtual void show(s32 visible); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void setText(u16 *text); virtual void setPlayer(s32 player);
};
/* the card with one player's figures; the numbers from 11 on belong to pitchers or batters */
struct PlayerCard_4E9EB8 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74();
    virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84();
    virtual void vf88(); virtual void vf8C(); virtual void refresh(); virtual void create();
    u8 pad4[0xDC - 4];
    s32 player;             /* 0xDC */
    s32 isBatter;           /* 0xE0: 0 = pitcher, otherwise also the position shown */
    s32 form;               /* 0xE4 */
    s32 throwHand;          /* 0xE8 */
    s32 batHand;            /* 0xEC */
    s32 values[21];         /* 0xF0 */
    u16 texts[5][0x20];     /* 0x144 */
    s16 digitWidth;         /* 0x284 */
    u8 pad286[0x290 - 0x286];
    u8 photo[0x100];        /* 0x290 */
    void *photoImage;       /* 0x390 */
    s32 photoWidth;         /* 0x394 */
    s32 photoHeight;        /* 0x398 */
    u8 pad39C[4];
    u8 frame[0x100];        /* 0x3A0 */
    void *frameImage;       /* 0x4A0 */
    u8 pad4A4[0x4B0 - 0x4A4];
    u8 badge[0x100];        /* 0x4B0 */
    void *badgeImage;       /* 0x5B0 */
    void *face;             /* 0x5B4 */
    Part_4E9EB8 *model;     /* 0x5B8 */
    void *cap;              /* 0x5BC */
    Part_4E9EB8 *numbers[21];  /* 0x5C0 */
    Part_4E9EB8 *extras[2]; /* 0x614 */
    u8 pad61C[4];
    u8 labels[0x100];       /* 0x620 */
    void *labelImage;       /* 0x720 */
    Part_4E9EB8 *textBoxes[2]; /* 0x724 */
};
extern "C" void *TeamLogo_CreateIn(void *);
extern "C" void TeamLogo_SetKind(void *, s32);
extern "C" void TeamLogo_SetTeam(void *, s32);
extern "C" void *TeamCell_Create(void *, s32, s32);
extern "C" void NumberText_SetAlign(void *, s32);
extern "C" void *NumberText_Create(void *, s32, s32);
extern "C" void NumberText_SetSymbol(void *, s32);
extern "C" void *SurfBuilder_Create(s32);
extern "C" void SurfBuilder_AddGroup(void *, s32, s32);
extern "C" void *SurfBuilder_Build(void *, s32);
extern "C" void *Surf_Create(s32, void *, s32, void *, s32);
extern "C" void Surf_SetQuad(void *, s32, u8, u8, s32, s32, s32, s32, s32, s32, s32);
extern "C" void Node_SetAlphaTree(void *, f32);
extern "C" void Pane_SetScaleXY(void *, f32, f32);
extern "C" void Picture_SetData(void *, s32);
extern "C" void CardText_SetRoot(void *, s32);
extern "C" void CardText_SetPosXY(void *, f32, f32);
extern "C" void *CardText_New(void *, s32);
extern "C" void NumberText_SetKind(void *, s32);
extern "C" void NumberText_SetColor(void *, s32);
s32 framePiece_4E9EB8 = 0x40001A28;
s32 badgePieces_4E9EB8[2] = {
    0x400AC4D0, 0x400AC620,
};
NumberLayout4EA854 commonNumbers_4E9EB8[11] = {
    { 4, 3, 0x40000100, 0, 0 },
    { 0, 3, 0x400AA8C8, 0, 0 },
    { 0, 4, 0x400AA8D4, 0, 0 },
    { 0, 2, 0x400AA8D0, 0, 0 },
    { 0, 2, 0x400AA8CC, 0, 0 },
    { 0, 1, 0x400AA8D8, 0, 0 },
    { 0, 2, 0x400AA8DC, 0, 0 },
    { 0, 3, 0x400AA8E0, 0, 0 },
    { 0, 4, 0x400AA8EC, 0, 0 },
    { 0, 2, 0x400AA8E8, 0, 0 },
    { 0, 2, 0x400AA8E4, 0, 0 },
};
NumberLayout4EA854 pitchNumbers_4E9EB8[10] = {
    { 2, 5, 0x40000138, 2, 1 },
    { 2, 3, 0x40000158, 0, 0 },
    { 2, 3, 0x40000170, 0, 0 },
    { 2, 3, 0x40000128, 0, 0 },
    { 2, 3, 0x40000140, 0, 0 },
    { 2, 5, 0x4000013C, 2, 1 },
    { 2, 3, 0x4000015C, 0, 0 },
    { 2, 3, 0x40000174, 0, 0 },
    { 2, 3, 0x4000012C, 0, 0 },
    { 2, 3, 0x40000144, 0, 0 },
};
NumberLayout4EA854 batNumbers_4E9EB8[8] = {
    { 2, 5, 0x40000110, 3, 0 },
    { 2, 3, 0x40000120, 0, 0 },
    { 2, 3, 0x40000118, 0, 0 },
    { 2, 3, 0x40000128, 0, 0 },
    { 2, 5, 0x40000114, 3, 0 },
    { 2, 3, 0x40000124, 0, 0 },
    { 2, 3, 0x4000011C, 0, 0 },
    { 2, 3, 0x4000012C, 0, 0 },
};
s32 positionNames_4E9EB8[12] = {
    0x400ADEE8, 0x400ADF30, 0x400ADF78, 0x400ADFC0, 0x400AE050, 0x400AE008, 0x400AE128, 0x400AE0E0,
    0x400AE098, 0x400AE170, 0x400AE1B8, 0x400AE200,
};
s32 statLabels_4E9EB8[2] = {
    0x400ABFF0, 0x400ABF38,
};
s32 formNames_4E9EB8[79] = {
    0x400ADA5C, 0x400AC7CC, 0x400AC814, 0x400AC85C, 0x400AC8A4, 0x400AC8EC, 0x400AC934, 0x400AC97C,
    0x400AC9C4, 0x400ACA0C, 0x400ACA54, 0x400ACA9C, 0x400ACAE4, 0x400ACB2C, 0x400ACB74, 0x400ACBBC,
    0x400ACC04, 0x400ACC4C, 0x400ACC94, 0x400ACCDC, 0x400ACD24, 0x400ACD6C, 0x400ACDB4, 0x400ACDFC,
    0x400ACE44, 0x400ACE8C, 0x400ACED4, 0x400ACF1C, 0x400ACF64, 0x400ACFAC, 0x400ACFF4, 0x400AD03C,
    0x400AD084, 0x400AD0CC, 0x400AD114, 0x400AD15C, 0x400AD1A4, 0x400AD1EC, 0x400AD234, 0x400AD27C,
    0x400AD2C4, 0x400AD30C, 0x400AD354, 0x400AD39C, 0x400AD3E4, 0x400AD42C, 0x400AD474, 0x400AD4BC,
    0x400AD504, 0x400AD54C, 0x400AD594, 0x400AD5DC, 0x400AD624, 0x400AD66C, 0x400AD6B4, 0x400AD6FC,
    0x400AD744, 0x400AD78C, 0x400AD7D4, 0x400AD6B4, 0x400AD81C, 0x400AD864, 0x400AD8AC, 0x400AD8F4,
    0x400AD93C, 0x400AD984, 0x400AD9CC, 0x400ADA14, 0x400ADAA4, 0x400ADAEC, 0x400ADB34, 0x400ADB7C,
    0x400ADC54, 0x400ADAEC, 0x400ADBC4, 0x400ADC0C, 0x400ADDE4, 0x400ADE2C, 0x400ADE74,
};
s32 handNames_4E9EB8[3] = {
    0x400AC6C8, 0x400AC710, 0x400AC758,
};
s32 extraPositions_4E9EB8[2] = {
    0x40000130, 0x40000134,
};
s32 textPositions_4E9EB8[2] = {
    0x400AA8B0, 0x400AA8B4,
};
extern "C" void AlbumCard_Build(PlayerCard_4E9EB8 *self) {
    s32 i;
    s16 *pos;

    Screen_AttachNode(self->photo, self);
    Pane_SetRoot(self->photo, 0);
    Picture_SetAutoPos(self->photo, 0);
    Picture_Load(self->photo, 0x3E0, 0x4000181C);
    pos = Layout_GetPlace(0x3E0, 0x400000F0);
    Pane_SetPosXY(self->photo, pos[0], pos[1]);
    self->photoImage = Surf_Create(1, &self->photoWidth, 1, &self->photoHeight, 1);
    Surf_SetQuad(self->photoImage, 0, 0, 0, 0, 0, 0, 0, 0xD0, 0xFA, 0);

    Screen_AttachNode(self->frame, self);
    Pane_SetRoot(self->frame, 0);
    self->frameImage = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(self->frameImage, 0x3E0, framePiece_4E9EB8);
    Picture_SetData(self->frame, (s32)SurfBuilder_Build(self->frameImage, 1));

    self->face = TeamLogo_CreateIn(self);
    Pane_SetRoot(self->face, 0);
    TeamLogo_SetKind(self->face, 2);
    Pane_SetScaleXY(self->face, 1.3f, 1.3f);
    Node_SetAlphaTree(self->face, 0.3f);
    pos = Layout_GetPlace(0x3E0, 0x400000F4);
    Pane_SetPosXY(self->face, pos[0], pos[1]);

    Screen_AttachNode(self->badge, self);
    Pane_SetRoot(self->badge, 0);
    self->badgeImage = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(self->badgeImage, 0x3E0, badgePieces_4E9EB8[0]);
    SurfBuilder_AddGroup(self->badgeImage, 0x3E0, badgePieces_4E9EB8[1]);
    Picture_SetData(self->badge, (s32)SurfBuilder_Build(self->badgeImage, 1));

    self->labelImage = SurfBuilder_Create(0x40);
    Screen_AttachNode(self->labels, self);
    Pane_SetRoot(self->labels, 0);
    for (i = 0; i < 21; i++) {
        self->numbers[i] = (Part_4E9EB8 *)NumberText_Create(self, 0, 0x10);
        Pane_SetRoot(self->numbers[i], 0);
        NumberText_SetAlign(self->numbers[i], 1);
        NumberText_SetColor(self->numbers[i], 3);
    }
    for (i = 0; i < 2; i++) {
        self->extras[i] = (Part_4E9EB8 *)NumberText_Create(self, 2, 0x10);
        Pane_SetRoot(self->extras[i], 0);
        NumberText_SetSymbol(self->extras[i], 0xC);
        NumberText_SetAlign(self->extras[i], 1);
        NumberText_SetColor(self->extras[i], 3);
        pos = Layout_GetPlace(0x3E0, extraPositions_4E9EB8[i]);
        Pane_SetPosXY(self->extras[i], pos[0], pos[1]);
    }
    self->digitWidth = Layout_GetPlace(0x3E0, 0x40000150)[0];
    self->digitWidth -= Layout_GetPlace(0x3E0, 0x40000148)[0];

    self->model = (Part_4E9EB8 *)TeamCell_Create(self, 0, 0);
    Pane_SetRoot(self->model, 0);
    pos = Layout_GetPlace(0x3E0, 0x400000F8);
    Pane_SetPosXY(self->model, pos[0], pos[1]);
    self->cap = TeamLogo_CreateIn(self);
    Pane_SetRoot(self->cap, 0);
    TeamLogo_SetKind(self->cap, 0);
    pos = Layout_GetPlace(0x3E0, 0x400000FC);
    Pane_SetPosXY(self->cap, pos[0], pos[1]);
    TeamLogo_SetTeam(self->cap, 0x99);
    for (s32 i = 0; i < 2; i++) {
        self->textBoxes[i] = (Part_4E9EB8 *)CardText_New(self, 0x80);
        CardText_SetRoot(self->textBoxes[i], 0);
        pos = Layout_GetPlace(0x3E0, textPositions_4E9EB8[i]);
        CardText_SetPosXY(self->textBoxes[i], pos[0], pos[1]);
    }
    self->refresh();
}
#pragma cplusplus reset

extern void Pane_SetRoot();
void CardText_SetRoot(void *arg0, s32 arg1) { Pane_SetRoot(arg0, arg1); }

void CardText_SetPosXY(void *arg0, f32 arg1, f32 arg2) {
    Pane_SetPosXY(arg0, arg1, arg2);
}

#pragma dont_inline on
void AlbumCard_SetValue(void *arg0, int arg1, u32 arg2) {
    *(u32 *)((u8 *)arg0 + arg1 * 4 + 0xF0) = arg2;
}

#pragma dont_inline on
void AlbumCard_SetText(void *arg0, int arg1, u32 arg2) {
    u8 *base = (u8 *)arg0;
    u8 *dst;
    base += arg1 * 0x40;
    dst = base + 0x144;
    memset(dst, 0, 0x40);
    memcpy(dst, (void *)arg2, 0x40);
}
#pragma dont_inline reset

void AlbumCard_SetTeam(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xDC) = arg1;
}

extern void AlbumCard_SetValue(void *, int, u32);
void AlbumCard_SetUniformNumber(void *arg0, u32 arg1) {
    AlbumCard_SetValue(arg0, 0, arg1);
}

void AlbumCard_SetAge(void *arg0, s32 arg1) {
    if (arg1 <= 0) {
        arg1 = -1;
    }
    AlbumCard_SetValue(arg0, 1, arg1);
}

void AlbumCard_SetBirthDate(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg1 <= 0) {
        arg1 = -1;
    }
    if (arg2 <= 0) {
        arg2 = -1;
    }
    if (arg3 <= 0) {
        arg3 = -1;
    }
    AlbumCard_SetValue(arg0, 2, arg1);
    AlbumCard_SetValue(arg0, 3, arg2);
    AlbumCard_SetValue(arg0, 4, arg3);
}

void AlbumCard_SetHeight(void *arg0, s32 arg1) {
    s32 hi = arg1 / 100;
    s32 lo = arg1 % 100;
    if (arg1 <= 0) {
        hi = -1;
        lo = -1;
    }
    AlbumCard_SetValue(arg0, 5, hi);
    AlbumCard_SetValue(arg0, 6, lo);
}

void AlbumCard_SetWeight(void *arg0, s32 arg1) {
    if (arg1 <= 0) {
        arg1 = -1;
    }
    AlbumCard_SetValue(arg0, 7, arg1);
}

void AlbumCard_SetDebut(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg1 <= 0) {
        arg1 = -1;
    }
    if (arg2 <= 0) {
        arg2 = -1;
    }
    if (arg3 <= 0) {
        arg3 = -1;
    }
    AlbumCard_SetValue(arg0, 8, arg1);
    AlbumCard_SetValue(arg0, 9, arg2);
    AlbumCard_SetValue(arg0, 10, arg3);
}

void AlbumCard_SetPosition(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xE0) = arg1;
}

void fn_1_4EA624(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xE4) = arg1;
}

void AlbumCard_SetThrowingHand(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xE8) = arg1;
}

void AlbumCard_SetBattingSide(u8 *arg0, s32 arg1) {
    *(s32 *)(arg0 + 0xEC) = arg1;
}

#pragma use_lmw_stmw on
void fn_1_4EA63C(void *arg0, u32 arg1, u32 arg2, u32 arg3, u32 arg4, u32 arg5) {
    AlbumCard_SetValue(arg0, 0xB, arg1);
    AlbumCard_SetValue(arg0, 0xC, arg2);
    AlbumCard_SetValue(arg0, 0xD, arg3);
    AlbumCard_SetValue(arg0, 0xE, arg4);
    AlbumCard_SetValue(arg0, 0xF, arg5);
}
#pragma use_lmw_stmw reset
void fn_1_4EA6C0(void *arg0, u32 arg1, u32 arg2, u32 arg3, u32 arg4) {
    AlbumCard_SetValue(arg0, 0xB, arg1);
    AlbumCard_SetValue(arg0, 0xC, arg2);
    AlbumCard_SetValue(arg0, 0xD, arg3);
    AlbumCard_SetValue(arg0, 0xE, arg4);
}

#pragma use_lmw_stmw on
void fn_1_4EA748(void *arg0, u32 arg1, u32 arg2, u32 arg3, u32 arg4, u32 arg5) {
    AlbumCard_SetValue(arg0, 0x10, arg1);
    AlbumCard_SetValue(arg0, 0x11, arg2);
    AlbumCard_SetValue(arg0, 0x12, arg3);
    AlbumCard_SetValue(arg0, 0x13, arg4);
    AlbumCard_SetValue(arg0, 0x14, arg5);
}
#pragma use_lmw_stmw reset
extern void NumberText_SetKind(void *, s32);
extern void NumberText_SetColor(void *, s32);
extern void NumberText_SetFloat(void *, f32, s32, u8, s32);

void fn_1_4EA7CC(void *arg0, u32 arg1, u32 arg2, u32 arg3, u32 arg4) {
    AlbumCard_SetValue(arg0, 0xF, arg1);
    AlbumCard_SetValue(arg0, 0x10, arg2);
    AlbumCard_SetValue(arg0, 0x11, arg3);
    AlbumCard_SetValue(arg0, 0x12, arg4);
}

void AlbumCard_PlaceNumber(void *arg0, NumberLayout4EA854 layout, s32 value) {
    s16 *pos;
    if (arg0 != 0) {
        NumberText_SetKind(arg0, layout.kind);
        pos = Layout_GetPlace(0x3E0, layout.positionId);
        Pane_SetPosXY(arg0, (f32)pos[0], (f32)pos[1]);
        if (layout.wholeDigits != 0) {
            NumberText_SetFloat(arg0, (f32)value / 1000.0f, layout.wholeDigits, layout.decimals, 0);
        } else if (value >= 0) {
            NumberText_SetValue(arg0, value, 1, 0);
        } else {
            NumberText_SetValue(arg0, value, layout.digits, 1);
        }
        if (layout.kind != 4) {
            NumberText_SetColor(arg0, 3);
        }
    }
}

extern void AlbumCard_SetText(void *, int, u32);
void fn_1_4EA97C(void *arg0, u32 arg1) {
    AlbumCard_SetText(arg0, 0, arg1);
}

void fn_1_4EA988(void *arg0, u32 arg1) {
    AlbumCard_SetText(arg0, 1, arg1);
}

void fn_1_4EA994(void *arg0, u32 arg1) {
    AlbumCard_SetText(arg0, 2, arg1);
}

void fn_1_4EA9A0(void *arg0, u32 arg1) {
    AlbumCard_SetText(arg0, 3, arg1);
}

void fn_1_4EA9AC(void *arg0, u32 arg1) {
    AlbumCard_SetText(arg0, 4, arg1);
}

s32 FileData_LoadTexture(s32, s32);
s32 FileData_LoadPalette(s32, s32);
s32 fn_1_B9BC8(s32);
void Picture_SetData(void *, s32);
void AlbumCard_SetPhoto(char *arg0, s32 arg1, u16 arg2) {
    s32 *e = AlbumCard_FindPhoto(arg1, arg2);
    if (e == 0) {
        Picture_Load(arg0 + 0x290, 0x3e0, 0x4000181c);
    } else {
        *(s32 *)(arg0 + 0x394) = FileData_LoadTexture(e[2], e[0]);
        *(s32 *)(arg0 + 0x398) = FileData_LoadPalette(e[2], e[1]);
        Picture_SetData(arg0 + 0x290, fn_1_B9BC8(*(s32 *)(arg0 + 0x390)));
    }
}
#pragma cplusplus on
extern "C" void AlbumCard_PlaceNumber(void *, NumberLayout4EA854, s32);
extern "C" void NumberText_SetUniformNumber(void *, u16, s32);
extern "C" void NumberText_AddSymbol(void *, s32);
extern "C" void NumberText_SetEra(void *, u16, s32);
extern "C" void NumberText_SetAverage(void *, u16, s32);
extern "C" void NumberText_SetValue(void *, s32, s32, s32);
extern "C" void SurfBuilder_Clear(void *);
extern "C" void SurfBuilder_AddFromFile(void *, s32, s32);
extern "C" void SurfBuilder_AddFromFileAt(void *, s32, s32, s16, s16);
extern "C" void *GlyphText_AddString(void *, u16 *);
extern "C" Obj4E3F3C *GlyphText_Create(Obj4E3F3C *);
extern "C" Obj4E3F3C *GlyphText_Destroy(Obj4E3F3C *, s32);
extern "C" u16 *GlyphText_GetString(Obj4E3F3C *);
extern "C" void Text_SetColor(u16 *, s32);
#pragma dont_inline off
/* The value and the number of the n-th place of the card. */
static inline s32 valueAt_4EAA4C(PlayerCard_4E9EB8 *self, s32 n) {
    PlayerCard_4E9EB8 *line = (PlayerCard_4E9EB8 *)((s32 *)self + n);
    return line->values[0];
}
static inline Part_4E9EB8 *numberAt_4EAA4C(PlayerCard_4E9EB8 *self, s32 n) {
    PlayerCard_4E9EB8 *const &line = (PlayerCard_4E9EB8 *)((s32 *)self + n);
    return line->numbers[0];
}
/* An average is written as a fraction. */
static inline void placeBattingAverage_4EAA4C(PlayerCard_4E9EB8 *self, u32 number, s16 *pos, const s32 &value) {
    Pane_SetPosXY(self->numbers[number], pos[0], pos[1]);
    NumberText_SetAverage(self->numbers[number], value, 0);
    NumberText_SetColor(self->numbers[number], 3);
}

#pragma legacy_struct_alignment on
extern "C" void AlbumCard_Refresh(void *arg0) {
    s32 v0;
    s16 *pos;
    s32 v2;
    s32 v1;
    PlayerCard_4E9EB8 *self = (PlayerCard_4E9EB8 *)arg0;
    s32 first;
    s32 average;

    TeamLogo_SetTeam(self->face, self->player);
    self->model->setPlayer(self->player);
    for (v2 = 0; v2 < 21; v2++) {
        self->numbers[v2]->show(0);
    }
    if (self->isBatter == 0) {
        self->extras[0]->show(self->values[12] != -1 || self->values[13] != -1);
        self->extras[1]->show(self->values[17] != -1 || self->values[18] != -1);
    } else {
        self->extras[0]->show(0);
        self->extras[1]->show(0);
    }

    first = 0;
    for (v2 = 0; v2 < 11; v2++) {
        v0 = first + v2;
        AlbumCard_PlaceNumber(self->numbers[v0], commonNumbers_4E9EB8[v2], self->values[v0]);
        self->numbers[v0]->show(1);
        if (v2 == 0) {
            if (self->values[v0] <= 0) {
                NumberText_SetUniformNumber(self->numbers[v0], 0xFFFF, 1);
            } else {
                NumberText_SetUniformNumber(self->numbers[v0], self->values[v0], 0);
            }
            NumberText_SetAlign(self->numbers[v0], 2);
        }
    }

    if (self->isBatter == 0) {
        first = 11;
        for (v0 = 0; v0 < 10; v0++) {
            v1 = first + v0;
            if (valueAt_4EAA4C(self, v1) >= 0) {
                if (v1 == 11 || v1 == 16) {
                    NumberText_SetKind(numberAt_4EAA4C(self, v1), 2);
                    if (v1 == 11) {
                        pos = Layout_GetPlace(0x3E0, 0x40000138);
                    } else {
                        pos = Layout_GetPlace(0x3E0, 0x4000013C);
                    }
                    Pane_SetPosXY(self->numbers[(u32)v1], pos[0], pos[1]);
                    average = (s32)(0.5f + valueAt_4EAA4C(self, v1));
                    NumberText_SetEra(self->numbers[(u32)v1], (u16)average, 0);
                    NumberText_SetColor(self->numbers[(u32)v1], 3);
                } else {
                    AlbumCard_PlaceNumber(numberAt_4EAA4C(self, v1), pitchNumbers_4E9EB8[v0], self->values[v1]);
                }
                numberAt_4EAA4C(self, v1)->show(1);
                if (v1 == 12 || v1 == 17 || v1 == 13 || v1 == 18) {
                    if (valueAt_4EAA4C(self, v1) < 10) {
                        Pane_AddX(numberAt_4EAA4C(self, v1), -self->digitWidth * 2);
                    } else if (valueAt_4EAA4C(self, v1) < 100) {
                        Pane_AddX(numberAt_4EAA4C(self, v1), -self->digitWidth);
                    }
                }
            } else {
                switch (v1) {
                case 11:
                    NumberText_SetKind(self->numbers[v1], 2);
                    pos = Layout_GetPlace(0x3E0, 0x40000138);
                    Pane_SetPosXY(self->numbers[v1], pos[0], pos[1]);
                    Pane_AddX(self->numbers[v1], -5.0f);
                    switch (self->values[v1]) {
                    case -1:
                        NumberText_SetEra(self->numbers[v1], 0x3FFF, 0);
                        break;
                    case -2:
                        NumberText_SetSymbol(self->numbers[v1], 0xC);
                        NumberText_AddSymbol(self->numbers[v1], 0xA);
                        NumberText_AddSymbol(self->numbers[v1], 0xC);
                        NumberText_AddSymbol(self->numbers[v1], 0xC);
                        break;
                    }
                    NumberText_SetColor(self->numbers[v1], 3);
                    self->numbers[v1]->show(1);
                    break;
                case 16:
                    NumberText_SetKind(self->numbers[v1], 2);
                    pos = Layout_GetPlace(0x3E0, 0x4000013C);
                    Pane_SetPosXY(self->numbers[v1], pos[0], pos[1]);
                    Pane_AddX(self->numbers[v1], -5.0f);
                    NumberText_SetEra(self->numbers[v1], 0x3FFF, 0);
                    NumberText_SetColor(self->numbers[v1], 3);
                    self->numbers[v1]->show(1);
                    break;
                case 14:
                case 15:
                case 19:
                case 20:
                    AlbumCard_PlaceNumber(self->numbers[v1], pitchNumbers_4E9EB8[v0], -1);
                    self->numbers[v1]->show(1);
                    break;
                case 13:
                    NumberText_SetValue(self->numbers[v1], -1, 6, 1);
                    self->numbers[v1]->show(1);
                    pos = Layout_GetPlace(0x3E0, 0x40000160);
                    Pane_SetPosXY(self->numbers[v1], pos[0], pos[1]);
                    break;
                case 18:
                    NumberText_SetValue(self->numbers[v1], -1, 6, 1);
                    self->numbers[v1]->show(1);
                    pos = Layout_GetPlace(0x3E0, 0x40000164);
                    Pane_SetPosXY(self->numbers[v1], pos[0], pos[1]);
                    break;
                }
            }
        }
    } else {
        first = 11;
        for (v1 = 0; v1 < 8; v1++) {
            v2 = first + v1;
            if (self->values[v2] >= 0) {
                if (v2 == 11 || v2 == 15) {
                    NumberText_SetKind(self->numbers[v2], 2);
                    if (v2 == 11) {
                        pos = Layout_GetPlace(0x3E0, 0x40000110);
                    } else {
                        pos = Layout_GetPlace(0x3E0, 0x40000114);
                    }
                    placeBattingAverage_4EAA4C(self, v2, pos, self->values[v2]);
                } else {
                    AlbumCard_PlaceNumber(self->numbers[v2], batNumbers_4E9EB8[v1], self->values[v2]);
                }
                self->numbers[v2]->show(1);
            } else {
                switch (v2) {
                case 11:
                    NumberText_SetKind(self->numbers[v2], 2);
                    pos = Layout_GetPlace(0x3E0, 0x40000110);
                    Pane_SetPosXY(self->numbers[v2], pos[0], pos[1]);
                    NumberText_SetAverage(self->numbers[v2], 0x3FF, 0);
                    NumberText_SetColor(self->numbers[v2], 3);
                    break;
                case 15:
                    NumberText_SetKind(self->numbers[v2], 2);
                    pos = Layout_GetPlace(0x3E0, 0x40000114);
                    Pane_SetPosXY(self->numbers[v2], pos[0], pos[1]);
                    NumberText_SetAverage(self->numbers[v2], 0x3FF, 0);
                    NumberText_SetColor(self->numbers[v2], 3);
                    break;
                case 12 ... 14:
                case 16 ... 18:
                    AlbumCard_PlaceNumber(self->numbers[v2], batNumbers_4E9EB8[v1], -1);
                    break;
                }
                self->numbers[v2]->show(1);
            }
        }
    }

    SurfBuilder_Clear(self->labelImage);
    if (self->isBatter == 0) {
        SurfBuilder_AddGroup(self->labelImage, 0x3E0, statLabels_4E9EB8[0]);
    } else {
        SurfBuilder_AddGroup(self->labelImage, 0x3E0, statLabels_4E9EB8[1]);
    }
    if ((u32)self->isBatter <= 11) {
        pos = Layout_GetPlace(0x3E0, 0x400AA8C4);
        SurfBuilder_AddFromFileAt(self->labelImage, 0x3E0, positionNames_4E9EB8[self->isBatter], pos[0], pos[1]);
    }
    if ((u32)self->form <= 78) {
        pos = Layout_GetPlace(0x3E0, 0x400AA8C0);
        SurfBuilder_AddFromFileAt(self->labelImage, 0x3E0, formNames_4E9EB8[self->form], pos[0], pos[1]);
    }
    pos = Layout_GetPlace(0x3E0, 0x400AA8BC);
    if (self->throwHand == 1) {
        SurfBuilder_AddFromFileAt(self->labelImage, 0x3E0, handNames_4E9EB8[0], pos[0], pos[1]);
    } else if (self->throwHand == 0) {
        SurfBuilder_AddFromFileAt(self->labelImage, 0x3E0, handNames_4E9EB8[1], pos[0], pos[1]);
    }
    pos = Layout_GetPlace(0x3E0, 0x400AA8B8);
    if (self->batHand == 1) {
        SurfBuilder_AddFromFileAt(self->labelImage, 0x3E0, handNames_4E9EB8[0], pos[0], pos[1]);
    } else if (self->batHand == 0) {
        SurfBuilder_AddFromFileAt(self->labelImage, 0x3E0, handNames_4E9EB8[1], pos[0], pos[1]);
    } else if (self->batHand == 2) {
        SurfBuilder_AddFromFileAt(self->labelImage, 0x3E0, handNames_4E9EB8[2], pos[0], pos[1]);
    }
    if (self->texts[4][0] == 0xFFFF) {
        SurfBuilder_AddFromFile(self->labelImage, 0x3E0, 0x400AC65C);
    }
    Picture_SetData(self->labels, (s32)SurfBuilder_Build(self->labelImage, 1));

    {
        Obj4E3F3C name;
        GlyphText_Create(&name);
        u16 space[2] = { 0, 0xFFFF };
        GlyphText_AddString(&name, self->texts[0]);
        GlyphText_AddString(&name, space);
        GlyphText_AddString(&name, self->texts[1]);
        self->textBoxes[0]->setText(GlyphText_GetString(&name));
        self->textBoxes[0]->show(1);
        GlyphText_Destroy(&name, -1);
    }
    {
        Obj4E3F3C team;
        GlyphText_Create(&team);
        Text_SetColor(self->texts[4], 0x6000);
        GlyphText_AddString(&team, self->texts[4]);
        self->textBoxes[1]->setText(GlyphText_GetString(&team));
        self->textBoxes[1]->show(1);
        GlyphText_Destroy(&team, -1);
    }
}
#pragma dont_inline reset
#pragma legacy_struct_alignment reset
#pragma cplusplus reset

void *GlyphText_AddString(void *arg0, u16 *arg1) {
    void GlyphText_AppendString();
    GlyphText_AppendString(arg0, arg1);
    return arg0;
}

void Node_SetVisible(void *);
void CardText_SetVisible(void *arg0) {
    Node_SetVisible(arg0);
}

#pragma cplusplus on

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
#pragma pool_data off
extern const u8 lbl_1_rodata_2FEB0[512];
extern const u8 lbl_1_rodata_300B0[464];
extern const u8 lbl_1_rodata_30280[528];
extern const u8 lbl_1_rodata_30490[560];
extern const u8 lbl_1_rodata_306C0[496];
extern const u8 lbl_1_rodata_308B0[432];
extern const u8 lbl_1_rodata_30A60[464];
extern const u8 lbl_1_rodata_30C30[496];
extern const u8 lbl_1_rodata_30E20[448];
extern const u8 lbl_1_rodata_30FE0[432];
extern const u8 lbl_1_rodata_31190[512];
extern const u8 lbl_1_rodata_31390[512];
extern const u8 lbl_1_rodata_31590[464];
extern const u8 lbl_1_rodata_31760[560];
extern const u8 lbl_1_rodata_31990[512];
extern const u8 lbl_1_rodata_31B90[560];
extern const u8 lbl_1_rodata_31DC0[512];
extern const u8 lbl_1_rodata_31FC0[496];
extern const u8 lbl_1_rodata_321B0[528];
extern const u8 lbl_1_rodata_323C0[480];
extern const u8 lbl_1_rodata_325A0[448];
extern const u8 lbl_1_rodata_32760[448];
extern const u8 lbl_1_rodata_32920[448];
extern const u8 lbl_1_rodata_32AE0[432];
extern const u8 lbl_1_rodata_32C90[544];
extern const u8 lbl_1_rodata_32EB0[448];
extern const u8 lbl_1_rodata_33070[448];
extern const u8 lbl_1_rodata_33230[448];
extern const u8 lbl_1_rodata_333F0[496];
extern const u8 lbl_1_rodata_335E0[480];
const u8 lbl_1_rodata_2FEB0[512] = {
    64, 0, 0, 32, 64, 0, 0, 68, 0, 0, 13, 93, 0, 0, 0, 240, 64, 1, 2, 96, 64, 1, 2, 132, 0, 0, 13, 93, 0, 0, 0, 128,
    64, 2, 4, 160, 64, 2, 4, 196, 0, 0, 13, 93, 0, 0, 0, 164, 64, 3, 6, 224, 64, 3, 7, 4, 0, 0, 13, 93, 0, 0, 3,
    191, 64, 4, 9, 32, 64, 4, 9, 68, 0, 0, 13, 93, 0, 0, 1, 106, 64, 5, 11, 96, 64, 5, 11, 132, 0, 0, 13, 93, 0, 0,
    1, 211, 64, 6, 13, 160, 64, 6, 13, 196, 0, 0, 13, 93, 0, 0, 1, 213, 64, 7, 15, 224, 64, 7, 16, 4, 0, 0, 13, 93,
    0, 0, 0, 252, 64, 8, 18, 32, 64, 8, 18, 68, 0, 0, 13, 93, 0, 0, 0, 169, 64, 9, 20, 96, 64, 9, 20, 132, 0, 0, 13,
    93, 0, 0, 1, 225, 64, 10, 22, 160, 64, 10, 22, 196, 0, 0, 13, 93, 0, 0, 2, 253, 64, 11, 24, 224, 64, 11, 25, 4,
    0, 0, 13, 93, 0, 0, 1, 230, 64, 12, 27, 32, 64, 12, 27, 68, 0, 0, 13, 93, 0, 0, 1, 61, 64, 13, 29, 96, 64, 13,
    29, 132, 0, 0, 13, 93, 0, 0, 2, 172, 64, 14, 31, 160, 64, 14, 31, 196, 0, 0, 13, 93, 0, 0, 1, 234, 64, 15, 33,
    224, 64, 15, 34, 4, 0, 0, 13, 93, 0, 0, 2, 112, 64, 16, 36, 32, 64, 16, 36, 68, 0, 0, 13, 93, 0, 0, 2, 113, 64,
    17, 38, 96, 64, 17, 38, 132, 0, 0, 13, 93, 0, 0, 2, 188, 64, 18, 40, 160, 64, 18, 40, 196, 0, 0, 13, 93, 0, 0,
    2, 16, 64, 19, 42, 224, 64, 19, 43, 4, 0, 0, 13, 93, 0, 0, 3, 7, 64, 20, 45, 32, 64, 20, 45, 68, 0, 0, 13, 93,
    0, 0, 1, 17, 64, 21, 47, 96, 64, 21, 47, 132, 0, 0, 13, 93, 0, 0, 3, 189, 64, 22, 49, 160, 64, 22, 49, 196, 0,
    0, 13, 93, 0, 0, 3, 131, 64, 23, 51, 224, 64, 23, 52, 4, 0, 0, 13, 93, 0, 0, 3, 115, 64, 24, 54, 32, 64, 24, 54,
    68, 0, 0, 13, 93, 0, 0, 3, 185, 64, 25, 56, 96, 64, 25, 56, 132, 0, 0, 13, 93, 0, 0, 2, 130, 64, 26, 58, 160,
    64, 26, 58, 196, 0, 0, 13, 93, 0, 0, 3, 174, 64, 27, 60, 224, 64, 27, 61, 4, 0, 0, 13, 93, 0, 0, 2, 68, 64, 28,
    63, 32, 64, 28, 63, 68, 0, 0, 13, 93, 0, 0, 3, 146, 64, 29, 65, 96, 64, 29, 65, 132, 0, 0, 13, 93, 0, 0, 3, 105,
    64, 30, 67, 160, 64, 30, 67, 196, 0, 0, 13, 93, 0, 0, 3, 134, 64, 31, 69, 224, 64, 31, 70, 4, 0, 0, 13, 93, 0,
    0, 1, 200
};
const u8 lbl_1_rodata_300B0[464] = {
    64, 0, 0, 32, 64, 0, 0, 68, 0, 0, 13, 94, 0, 0, 0, 97, 64, 1, 2, 96, 64, 1, 2, 132, 0, 0, 13, 94, 0, 0, 3, 85,
    64, 2, 4, 160, 64, 2, 4, 196, 0, 0, 13, 94, 0, 0, 3, 238, 64, 3, 6, 224, 64, 3, 7, 4, 0, 0, 13, 94, 0, 0, 1,
    195, 64, 4, 9, 32, 64, 4, 9, 68, 0, 0, 13, 94, 0, 0, 3, 36, 64, 5, 11, 96, 64, 5, 11, 132, 0, 0, 13, 94, 0, 0,
    3, 78, 64, 6, 13, 160, 64, 6, 13, 196, 0, 0, 13, 94, 0, 0, 3, 215, 64, 7, 15, 224, 64, 7, 16, 4, 0, 0, 13, 94,
    0, 0, 2, 104, 64, 8, 18, 32, 64, 8, 18, 68, 0, 0, 13, 94, 0, 0, 2, 182, 64, 9, 20, 96, 64, 9, 20, 132, 0, 0, 13,
    94, 0, 0, 1, 240, 64, 10, 22, 160, 64, 10, 22, 196, 0, 0, 13, 94, 0, 0, 1, 165, 64, 11, 24, 224, 64, 11, 25, 4,
    0, 0, 13, 94, 0, 0, 3, 228, 64, 12, 27, 32, 64, 12, 27, 68, 0, 0, 13, 94, 0, 0, 3, 90, 64, 13, 29, 96, 64, 13,
    29, 132, 0, 0, 13, 94, 0, 0, 0, 19, 64, 14, 31, 160, 64, 14, 31, 196, 0, 0, 13, 94, 0, 0, 0, 130, 64, 15, 33,
    224, 64, 15, 34, 4, 0, 0, 13, 94, 0, 0, 0, 108, 64, 16, 36, 32, 64, 16, 36, 68, 0, 0, 13, 94, 0, 0, 0, 193, 64,
    17, 38, 96, 64, 17, 38, 132, 0, 0, 13, 94, 0, 0, 0, 154, 64, 18, 40, 160, 64, 18, 40, 196, 0, 0, 13, 94, 0, 0,
    1, 37, 64, 19, 42, 224, 64, 19, 43, 4, 0, 0, 13, 94, 0, 0, 3, 179, 64, 20, 45, 32, 64, 20, 45, 68, 0, 0, 13, 94,
    0, 0, 0, 135, 64, 21, 47, 96, 64, 21, 47, 132, 0, 0, 13, 94, 0, 0, 0, 121, 64, 22, 49, 160, 64, 22, 49, 196, 0,
    0, 13, 94, 0, 0, 2, 14, 64, 23, 51, 224, 64, 23, 52, 4, 0, 0, 13, 94, 0, 0, 3, 117, 64, 24, 54, 32, 64, 24, 54,
    68, 0, 0, 13, 94, 0, 0, 0, 91, 64, 25, 56, 96, 64, 25, 56, 132, 0, 0, 13, 94, 0, 0, 0, 144, 64, 26, 58, 160, 64,
    26, 58, 196, 0, 0, 13, 94, 0, 0, 0, 181, 64, 27, 60, 224, 64, 27, 61, 4, 0, 0, 13, 94, 0, 0, 0, 182, 64, 28, 63,
    32, 64, 28, 63, 68, 0, 0, 13, 94, 0, 0, 0, 125
};
const u8 lbl_1_rodata_30280[528] = {
    64, 0, 0, 32, 64, 0, 0, 68, 0, 0, 13, 95, 0, 0, 0, 55, 64, 1, 2, 96, 64, 1, 2, 132, 0, 0, 13, 95, 0, 0, 1, 201,
    64, 2, 4, 160, 64, 2, 4, 196, 0, 0, 13, 95, 0, 0, 0, 163, 64, 3, 6, 224, 64, 3, 7, 4, 0, 0, 13, 95, 0, 0, 3,
    212, 64, 4, 9, 32, 64, 4, 9, 68, 0, 0, 13, 95, 0, 0, 3, 142, 64, 5, 11, 96, 64, 5, 11, 132, 0, 0, 13, 95, 0, 0,
    0, 1, 64, 6, 13, 160, 64, 6, 13, 196, 0, 0, 13, 95, 0, 0, 3, 87, 64, 7, 15, 224, 64, 7, 16, 4, 0, 0, 13, 95, 0,
    0, 3, 112, 64, 8, 18, 32, 64, 8, 18, 68, 0, 0, 13, 95, 0, 0, 3, 109, 64, 9, 20, 96, 64, 9, 20, 132, 0, 0, 13,
    95, 0, 0, 0, 85, 64, 10, 22, 160, 64, 10, 22, 196, 0, 0, 13, 95, 0, 0, 0, 95, 64, 11, 24, 224, 64, 11, 25, 4, 0,
    0, 13, 95, 0, 0, 1, 244, 64, 12, 27, 32, 64, 12, 27, 68, 0, 0, 13, 95, 0, 0, 0, 190, 64, 13, 29, 96, 64, 13, 29,
    132, 0, 0, 13, 95, 0, 0, 0, 192, 64, 14, 31, 160, 64, 14, 31, 196, 0, 0, 13, 95, 0, 0, 0, 62, 64, 15, 33, 224,
    64, 15, 34, 4, 0, 0, 13, 95, 0, 0, 2, 245, 64, 16, 36, 32, 64, 16, 36, 68, 0, 0, 13, 95, 0, 0, 3, 184, 64, 17,
    38, 96, 64, 17, 38, 132, 0, 0, 13, 95, 0, 0, 3, 235, 64, 18, 40, 160, 64, 18, 40, 196, 0, 0, 13, 95, 0, 0, 0,
    42, 64, 19, 42, 224, 64, 19, 43, 4, 0, 0, 13, 95, 0, 0, 3, 187, 64, 20, 45, 32, 64, 20, 45, 68, 0, 0, 13, 95, 0,
    0, 0, 102, 64, 21, 47, 96, 64, 21, 47, 132, 0, 0, 13, 95, 0, 0, 0, 96, 64, 22, 49, 160, 64, 22, 49, 196, 0, 0,
    13, 95, 0, 0, 3, 75, 64, 23, 51, 224, 64, 23, 52, 4, 0, 0, 13, 95, 0, 0, 3, 203, 64, 24, 54, 32, 64, 24, 54, 68,
    0, 0, 13, 95, 0, 0, 3, 116, 64, 25, 56, 96, 64, 25, 56, 132, 0, 0, 13, 95, 0, 0, 2, 20, 64, 26, 58, 160, 64, 26,
    58, 196, 0, 0, 13, 95, 0, 0, 1, 145, 64, 27, 60, 224, 64, 27, 61, 4, 0, 0, 13, 95, 0, 0, 0, 103, 64, 28, 63, 32,
    64, 28, 63, 68, 0, 0, 13, 95, 0, 0, 1, 78, 64, 29, 65, 96, 64, 29, 65, 132, 0, 0, 13, 95, 0, 0, 3, 147, 64, 30,
    67, 160, 64, 30, 67, 196, 0, 0, 13, 95, 0, 0, 0, 26, 64, 31, 69, 224, 64, 31, 70, 4, 0, 0, 13, 95, 0, 0, 2, 84,
    64, 32, 72, 32, 64, 32, 72, 68, 0, 0, 13, 95, 0, 0, 2, 89
};
const u8 lbl_1_rodata_30490[560] = {
    64, 0, 0, 32, 64, 0, 0, 68, 0, 0, 13, 96, 0, 0, 3, 141, 64, 1, 2, 96, 64, 1, 2, 132, 0, 0, 13, 96, 0, 0, 3, 211,
    64, 2, 4, 160, 64, 2, 4, 196, 0, 0, 13, 96, 0, 0, 2, 151, 64, 3, 6, 224, 64, 3, 7, 4, 0, 0, 13, 96, 0, 0, 0,
    248, 64, 4, 9, 32, 64, 4, 9, 68, 0, 0, 13, 96, 0, 0, 3, 54, 64, 5, 11, 96, 64, 5, 11, 132, 0, 0, 13, 96, 0, 0,
    3, 213, 64, 6, 13, 160, 64, 6, 13, 196, 0, 0, 13, 96, 0, 0, 0, 93, 64, 7, 15, 224, 64, 7, 16, 4, 0, 0, 13, 96,
    0, 0, 2, 169, 64, 8, 18, 32, 64, 8, 18, 68, 0, 0, 13, 96, 0, 0, 1, 166, 64, 9, 20, 96, 64, 9, 20, 132, 0, 0, 13,
    96, 0, 0, 3, 225, 64, 10, 22, 160, 64, 10, 22, 196, 0, 0, 13, 96, 0, 0, 2, 220, 64, 11, 24, 224, 64, 11, 25, 4,
    0, 0, 13, 96, 0, 0, 0, 100, 64, 12, 27, 32, 64, 12, 27, 68, 0, 0, 13, 96, 0, 0, 3, 188, 64, 13, 29, 96, 64, 13,
    29, 132, 0, 0, 13, 96, 0, 0, 1, 97, 64, 14, 31, 160, 64, 14, 31, 196, 0, 0, 13, 96, 0, 0, 3, 221, 64, 15, 33,
    224, 64, 15, 34, 4, 0, 0, 13, 96, 0, 0, 1, 177, 64, 16, 36, 32, 64, 16, 36, 68, 0, 0, 13, 96, 0, 0, 1, 178, 64,
    17, 38, 96, 64, 17, 38, 132, 0, 0, 13, 96, 0, 0, 2, 223, 64, 18, 40, 160, 64, 18, 40, 196, 0, 0, 13, 96, 0, 0,
    2, 52, 64, 19, 42, 224, 64, 19, 43, 4, 0, 0, 13, 96, 0, 0, 3, 47, 64, 20, 45, 32, 64, 20, 45, 68, 0, 0, 13, 96,
    0, 0, 1, 10, 64, 21, 47, 96, 64, 21, 47, 132, 0, 0, 13, 96, 0, 0, 2, 1, 64, 22, 49, 160, 64, 22, 49, 196, 0, 0,
    13, 96, 0, 0, 3, 11, 64, 23, 51, 224, 64, 23, 52, 4, 0, 0, 13, 96, 0, 0, 0, 80, 64, 24, 54, 32, 64, 24, 54, 68,
    0, 0, 13, 96, 0, 0, 2, 12, 64, 25, 56, 96, 64, 25, 56, 132, 0, 0, 13, 96, 0, 0, 3, 151, 64, 26, 58, 160, 64, 26,
    58, 196, 0, 0, 13, 96, 0, 0, 3, 26, 64, 27, 60, 224, 64, 27, 61, 4, 0, 0, 13, 96, 0, 0, 0, 220, 64, 28, 63, 32,
    64, 28, 63, 68, 0, 0, 13, 96, 0, 0, 2, 124, 64, 29, 65, 96, 64, 29, 65, 132, 0, 0, 13, 96, 0, 0, 2, 55, 64, 30,
    67, 160, 64, 30, 67, 196, 0, 0, 13, 96, 0, 0, 2, 32, 64, 31, 69, 224, 64, 31, 70, 4, 0, 0, 13, 96, 0, 0, 0, 39,
    64, 32, 72, 32, 64, 32, 72, 68, 0, 0, 13, 96, 0, 0, 2, 70, 64, 33, 74, 96, 64, 33, 74, 132, 0, 0, 13, 96, 0, 0,
    2, 75, 64, 34, 76, 160, 64, 34, 76, 196, 0, 0, 13, 96, 0, 0, 1, 38
};
const u8 lbl_1_rodata_306C0[496] = {
    64, 0, 0, 32, 64, 0, 0, 68, 0, 0, 13, 97, 0, 0, 0, 117, 64, 1, 2, 96, 64, 1, 2, 132, 0, 0, 13, 97, 0, 0, 2, 152,
    64, 2, 4, 160, 64, 2, 4, 196, 0, 0, 13, 97, 0, 0, 0, 250, 64, 3, 6, 224, 64, 3, 7, 4, 0, 0, 13, 97, 0, 0, 0,
    184, 64, 4, 9, 32, 64, 4, 9, 68, 0, 0, 13, 97, 0, 0, 1, 13, 64, 5, 11, 96, 64, 5, 11, 132, 0, 0, 13, 97, 0, 0,
    1, 14, 64, 6, 13, 160, 64, 6, 13, 196, 0, 0, 13, 97, 0, 0, 0, 140, 64, 7, 15, 224, 64, 7, 16, 4, 0, 0, 13, 97,
    0, 0, 1, 116, 64, 8, 18, 32, 64, 8, 18, 68, 0, 0, 13, 97, 0, 0, 1, 231, 64, 9, 20, 96, 64, 9, 20, 132, 0, 0, 13,
    97, 0, 0, 0, 141, 64, 10, 22, 160, 64, 10, 22, 196, 0, 0, 13, 97, 0, 0, 3, 10, 64, 11, 24, 224, 64, 11, 25, 4,
    0, 0, 13, 97, 0, 0, 3, 16, 64, 12, 27, 32, 64, 12, 27, 68, 0, 0, 13, 97, 0, 0, 3, 157, 64, 13, 29, 96, 64, 13,
    29, 132, 0, 0, 13, 97, 0, 0, 1, 64, 64, 14, 31, 160, 64, 14, 31, 196, 0, 0, 13, 97, 0, 0, 0, 203, 64, 15, 33,
    224, 64, 15, 34, 4, 0, 0, 13, 97, 0, 0, 2, 147, 64, 16, 36, 32, 64, 16, 36, 68, 0, 0, 13, 97, 0, 0, 2, 8, 64,
    17, 38, 96, 64, 17, 38, 132, 0, 0, 13, 97, 0, 0, 3, 72, 64, 18, 40, 160, 64, 18, 40, 196, 0, 0, 13, 97, 0, 0, 2,
    121, 64, 19, 42, 224, 64, 19, 43, 4, 0, 0, 13, 97, 0, 0, 1, 199, 64, 20, 45, 32, 64, 20, 45, 68, 0, 0, 13, 97,
    0, 0, 3, 1, 64, 21, 47, 96, 64, 21, 47, 132, 0, 0, 13, 97, 0, 0, 2, 142, 64, 22, 49, 160, 64, 22, 49, 196, 0, 0,
    13, 97, 0, 0, 0, 116, 64, 23, 51, 224, 64, 23, 52, 4, 0, 0, 13, 97, 0, 0, 2, 54, 64, 24, 54, 32, 64, 24, 54, 68,
    0, 0, 13, 97, 0, 0, 3, 62, 64, 25, 56, 96, 64, 25, 56, 132, 0, 0, 13, 97, 0, 0, 0, 106, 64, 26, 58, 160, 64, 26,
    58, 196, 0, 0, 13, 97, 0, 0, 2, 232, 64, 27, 60, 224, 64, 27, 61, 4, 0, 0, 13, 97, 0, 0, 0, 227, 64, 28, 63, 32,
    64, 28, 63, 68, 0, 0, 13, 97, 0, 0, 0, 229, 64, 29, 65, 96, 64, 29, 65, 132, 0, 0, 13, 97, 0, 0, 2, 74, 64, 30,
    67, 160, 64, 30, 67, 196, 0, 0, 13, 97, 0, 0, 2, 83
};
const u8 lbl_1_rodata_308B0[432] = {
    64, 0, 0, 32, 64, 0, 0, 68, 0, 0, 13, 98, 0, 0, 2, 199, 64, 1, 2, 96, 64, 1, 2, 132, 0, 0, 13, 98, 0, 0, 2, 200,
    64, 2, 4, 160, 64, 2, 4, 196, 0, 0, 13, 98, 0, 0, 0, 162, 64, 3, 6, 224, 64, 3, 7, 4, 0, 0, 13, 98, 0, 0, 1, 30,
    64, 4, 9, 32, 64, 4, 9, 68, 0, 0, 13, 98, 0, 0, 1, 0, 64, 5, 11, 96, 64, 5, 11, 132, 0, 0, 13, 98, 0, 0, 1, 157,
    64, 6, 13, 160, 64, 6, 13, 196, 0, 0, 13, 98, 0, 0, 1, 77, 64, 7, 15, 224, 64, 7, 16, 4, 0, 0, 13, 98, 0, 0, 3,
    192, 64, 8, 18, 32, 64, 8, 18, 68, 0, 0, 13, 98, 0, 0, 2, 98, 64, 9, 20, 96, 64, 9, 20, 132, 0, 0, 13, 98, 0, 0,
    3, 207, 64, 10, 22, 160, 64, 10, 22, 196, 0, 0, 13, 98, 0, 0, 1, 42, 64, 11, 24, 224, 64, 11, 25, 4, 0, 0, 13,
    98, 0, 0, 2, 180, 64, 12, 27, 32, 64, 12, 27, 68, 0, 0, 13, 98, 0, 0, 1, 245, 64, 13, 29, 96, 64, 13, 29, 132,
    0, 0, 13, 98, 0, 0, 0, 200, 64, 14, 31, 160, 64, 14, 31, 196, 0, 0, 13, 98, 0, 0, 2, 132, 64, 15, 33, 224, 64,
    15, 34, 4, 0, 0, 13, 98, 0, 0, 0, 69, 64, 16, 36, 32, 64, 16, 36, 68, 0, 0, 13, 98, 0, 0, 2, 7, 64, 17, 38, 96,
    64, 17, 38, 132, 0, 0, 13, 98, 0, 0, 1, 128, 64, 18, 40, 160, 64, 18, 40, 196, 0, 0, 13, 98, 0, 0, 3, 231, 64,
    19, 42, 224, 64, 19, 43, 4, 0, 0, 13, 98, 0, 0, 0, 213, 64, 20, 45, 32, 64, 20, 45, 68, 0, 0, 13, 98, 0, 0, 0,
    223, 64, 21, 47, 96, 64, 21, 47, 132, 0, 0, 13, 98, 0, 0, 0, 124, 64, 22, 49, 160, 64, 22, 49, 196, 0, 0, 13,
    98, 0, 0, 0, 31, 64, 23, 51, 224, 64, 23, 52, 4, 0, 0, 13, 98, 0, 0, 0, 179, 64, 24, 54, 32, 64, 24, 54, 68, 0,
    0, 13, 98, 0, 0, 0, 230, 64, 25, 56, 96, 64, 25, 56, 132, 0, 0, 13, 98, 0, 0, 3, 133, 64, 26, 58, 160, 64, 26,
    58, 196, 0, 0, 13, 98, 0, 0, 0, 14
};
const u8 lbl_1_rodata_30A60[464] = {
    64, 0, 0, 32, 64, 0, 0, 68, 0, 0, 13, 99, 0, 0, 0, 238, 64, 1, 2, 96, 64, 1, 2, 132, 0, 0, 13, 99, 0, 0, 1, 46,
    64, 2, 4, 160, 64, 2, 4, 196, 0, 0, 13, 99, 0, 0, 0, 10, 64, 3, 6, 224, 64, 3, 7, 4, 0, 0, 13, 99, 0, 0, 3, 167,
    64, 4, 9, 32, 64, 4, 9, 68, 0, 0, 13, 99, 0, 0, 1, 74, 64, 5, 11, 96, 64, 5, 11, 132, 0, 0, 13, 99, 0, 0, 1,
    215, 64, 6, 13, 160, 64, 6, 13, 196, 0, 0, 13, 99, 0, 0, 2, 248, 64, 7, 15, 224, 64, 7, 16, 4, 0, 0, 13, 99, 0,
    0, 3, 170, 64, 8, 18, 32, 64, 8, 18, 68, 0, 0, 13, 99, 0, 0, 0, 28, 64, 9, 20, 96, 64, 9, 20, 132, 0, 0, 13, 99,
    0, 0, 1, 191, 64, 10, 22, 160, 64, 10, 22, 196, 0, 0, 13, 99, 0, 0, 3, 81, 64, 11, 24, 224, 64, 11, 25, 4, 0, 0,
    13, 99, 0, 0, 3, 226, 64, 12, 27, 32, 64, 12, 27, 68, 0, 0, 13, 99, 0, 0, 1, 92, 64, 13, 29, 96, 64, 13, 29,
    132, 0, 0, 13, 99, 0, 0, 1, 103, 64, 14, 31, 160, 64, 14, 31, 196, 0, 0, 13, 99, 0, 0, 1, 95, 64, 15, 33, 224,
    64, 15, 34, 4, 0, 0, 13, 99, 0, 0, 3, 145, 64, 16, 36, 32, 64, 16, 36, 68, 0, 0, 13, 99, 0, 0, 1, 250, 64, 17,
    38, 96, 64, 17, 38, 132, 0, 0, 13, 99, 0, 0, 2, 135, 64, 18, 40, 160, 64, 18, 40, 196, 0, 0, 13, 99, 0, 0, 1, 8,
    64, 19, 42, 224, 64, 19, 43, 4, 0, 0, 13, 99, 0, 0, 2, 247, 64, 20, 45, 32, 64, 20, 45, 68, 0, 0, 13, 99, 0, 0,
    1, 198, 64, 21, 47, 96, 64, 21, 47, 132, 0, 0, 13, 99, 0, 0, 3, 162, 64, 22, 49, 160, 64, 22, 49, 196, 0, 0, 13,
    99, 0, 0, 2, 196, 64, 23, 51, 224, 64, 23, 52, 4, 0, 0, 13, 99, 0, 0, 2, 127, 64, 24, 54, 32, 64, 24, 54, 68, 0,
    0, 13, 99, 0, 0, 2, 24, 64, 25, 56, 96, 64, 25, 56, 132, 0, 0, 13, 99, 0, 0, 2, 26, 64, 26, 58, 160, 64, 26, 58,
    196, 0, 0, 13, 99, 0, 0, 2, 28, 64, 27, 60, 224, 64, 27, 61, 4, 0, 0, 13, 99, 0, 0, 0, 13, 64, 28, 63, 32, 64,
    28, 63, 68, 0, 0, 13, 99, 0, 0, 2, 40
};
const u8 lbl_1_rodata_30C30[496] = {
    64, 0, 0, 32, 64, 0, 0, 68, 0, 0, 13, 100, 0, 0, 3, 33, 64, 1, 2, 96, 64, 1, 2, 132, 0, 0, 13, 100, 0, 0, 0,
    112, 64, 2, 4, 160, 64, 2, 4, 196, 0, 0, 13, 100, 0, 0, 1, 186, 64, 3, 6, 224, 64, 3, 7, 4, 0, 0, 13, 100, 0, 0,
    0, 170, 64, 4, 9, 32, 64, 4, 9, 68, 0, 0, 13, 100, 0, 0, 2, 218, 64, 5, 11, 96, 64, 5, 11, 132, 0, 0, 13, 100,
    0, 0, 1, 241, 64, 6, 13, 160, 64, 6, 13, 196, 0, 0, 13, 100, 0, 0, 0, 166, 64, 7, 15, 224, 64, 7, 16, 4, 0, 0,
    13, 100, 0, 0, 0, 98, 64, 8, 18, 32, 64, 8, 18, 68, 0, 0, 13, 100, 0, 0, 1, 170, 64, 9, 20, 96, 64, 9, 20, 132,
    0, 0, 13, 100, 0, 0, 3, 57, 64, 10, 22, 160, 64, 10, 22, 196, 0, 0, 13, 100, 0, 0, 3, 58, 64, 11, 24, 224, 64,
    11, 25, 4, 0, 0, 13, 100, 0, 0, 3, 42, 64, 12, 27, 32, 64, 12, 27, 68, 0, 0, 13, 100, 0, 0, 0, 202, 64, 13, 29,
    96, 64, 13, 29, 132, 0, 0, 13, 100, 0, 0, 2, 145, 64, 14, 31, 160, 64, 14, 31, 196, 0, 0, 13, 100, 0, 0, 2, 0,
    64, 15, 33, 224, 64, 15, 34, 4, 0, 0, 13, 100, 0, 0, 1, 197, 64, 16, 36, 32, 64, 16, 36, 68, 0, 0, 13, 100, 0,
    0, 1, 125, 64, 17, 38, 96, 64, 17, 38, 132, 0, 0, 13, 100, 0, 0, 2, 11, 64, 18, 40, 160, 64, 18, 40, 196, 0, 0,
    13, 100, 0, 0, 1, 132, 64, 19, 42, 224, 64, 19, 43, 4, 0, 0, 13, 100, 0, 0, 0, 210, 64, 20, 45, 32, 64, 20, 45,
    68, 0, 0, 13, 100, 0, 0, 3, 160, 64, 21, 47, 96, 64, 21, 47, 132, 0, 0, 13, 100, 0, 0, 0, 90, 64, 22, 49, 160,
    64, 22, 49, 196, 0, 0, 13, 100, 0, 0, 0, 66, 64, 23, 51, 224, 64, 23, 52, 4, 0, 0, 13, 100, 0, 0, 0, 104, 64,
    24, 54, 32, 64, 24, 54, 68, 0, 0, 13, 100, 0, 0, 0, 105, 64, 25, 56, 96, 64, 25, 56, 132, 0, 0, 13, 100, 0, 0,
    2, 29, 64, 26, 58, 160, 64, 26, 58, 196, 0, 0, 13, 100, 0, 0, 1, 19, 64, 27, 60, 224, 64, 27, 61, 4, 0, 0, 13,
    100, 0, 0, 1, 20, 64, 28, 63, 32, 64, 28, 63, 68, 0, 0, 13, 100, 0, 0, 2, 67, 64, 29, 65, 96, 64, 29, 65, 132,
    0, 0, 13, 100, 0, 0, 0, 176, 64, 30, 67, 160, 64, 30, 67, 196, 0, 0, 13, 100, 0, 0, 2, 150
};
const u8 lbl_1_rodata_30E20[448] = {
    64, 0, 0, 32, 64, 0, 0, 68, 0, 0, 13, 101, 0, 0, 1, 6, 64, 1, 2, 96, 64, 1, 2, 132, 0, 0, 13, 101, 0, 0, 0, 126,
    64, 2, 4, 160, 64, 2, 4, 196, 0, 0, 13, 101, 0, 0, 1, 113, 64, 3, 6, 224, 64, 3, 7, 4, 0, 0, 13, 101, 0, 0, 0,
    246, 64, 4, 9, 32, 64, 4, 9, 68, 0, 0, 13, 101, 0, 0, 1, 204, 64, 5, 11, 96, 64, 5, 11, 132, 0, 0, 13, 101, 0,
    0, 1, 76, 64, 6, 13, 160, 64, 6, 13, 196, 0, 0, 13, 101, 0, 0, 2, 50, 64, 7, 15, 224, 64, 7, 16, 4, 0, 0, 13,
    101, 0, 0, 1, 82, 64, 8, 18, 32, 64, 8, 18, 68, 0, 0, 13, 101, 0, 0, 2, 178, 64, 9, 20, 96, 64, 9, 20, 132, 0,
    0, 13, 101, 0, 0, 2, 116, 64, 10, 22, 160, 64, 10, 22, 196, 0, 0, 13, 101, 0, 0, 3, 5, 64, 11, 24, 224, 64, 11,
    25, 4, 0, 0, 13, 101, 0, 0, 0, 49, 64, 12, 27, 32, 64, 12, 27, 68, 0, 0, 13, 101, 0, 0, 3, 229, 64, 13, 29, 96,
    64, 13, 29, 132, 0, 0, 13, 101, 0, 0, 0, 52, 64, 14, 31, 160, 64, 14, 31, 196, 0, 0, 13, 101, 0, 0, 3, 201, 64,
    15, 33, 224, 64, 15, 34, 4, 0, 0, 13, 101, 0, 0, 2, 3, 64, 16, 36, 32, 64, 16, 36, 68, 0, 0, 13, 101, 0, 0, 2,
    140, 64, 17, 38, 96, 64, 17, 38, 132, 0, 0, 13, 101, 0, 0, 1, 130, 64, 18, 40, 160, 64, 18, 40, 196, 0, 0, 13,
    101, 0, 0, 3, 161, 64, 19, 42, 224, 64, 19, 43, 4, 0, 0, 13, 101, 0, 0, 3, 129, 64, 20, 45, 32, 64, 20, 45, 68,
    0, 0, 13, 101, 0, 0, 1, 147, 64, 21, 47, 96, 64, 21, 47, 132, 0, 0, 13, 101, 0, 0, 3, 13, 64, 22, 49, 160, 64,
    22, 49, 196, 0, 0, 13, 101, 0, 0, 2, 126, 64, 23, 51, 224, 64, 23, 52, 4, 0, 0, 13, 101, 0, 0, 3, 165, 64, 24,
    54, 32, 64, 24, 54, 68, 0, 0, 13, 101, 0, 0, 1, 65, 64, 25, 56, 96, 64, 25, 56, 132, 0, 0, 13, 101, 0, 0, 2, 78,
    64, 26, 58, 160, 64, 26, 58, 196, 0, 0, 13, 101, 0, 0, 3, 18, 64, 27, 60, 224, 64, 27, 61, 4, 0, 0, 13, 101, 0,
    0, 2, 87
};
const u8 lbl_1_rodata_30FE0[432] = {
    64, 0, 0, 32, 64, 0, 0, 68, 0, 0, 13, 102, 0, 0, 2, 202, 64, 1, 2, 96, 64, 1, 2, 132, 0, 0, 13, 102, 0, 0, 1,
    69, 64, 2, 4, 160, 64, 2, 4, 196, 0, 0, 13, 102, 0, 0, 1, 153, 64, 3, 6, 224, 64, 3, 7, 4, 0, 0, 13, 102, 0, 0,
    1, 155, 64, 4, 9, 32, 64, 4, 9, 68, 0, 0, 13, 102, 0, 0, 1, 73, 64, 5, 11, 96, 64, 5, 11, 132, 0, 0, 13, 102, 0,
    0, 2, 154, 64, 6, 13, 160, 64, 6, 13, 196, 0, 0, 13, 102, 0, 0, 2, 96, 64, 7, 15, 224, 64, 7, 16, 4, 0, 0, 13,
    102, 0, 0, 3, 77, 64, 8, 18, 32, 64, 8, 18, 68, 0, 0, 13, 102, 0, 0, 0, 57, 64, 9, 20, 96, 64, 9, 20, 132, 0, 0,
    13, 102, 0, 0, 2, 108, 64, 10, 22, 160, 64, 10, 22, 196, 0, 0, 13, 102, 0, 0, 0, 153, 64, 11, 24, 224, 64, 11,
    25, 4, 0, 0, 13, 102, 0, 0, 3, 39, 64, 12, 27, 32, 64, 12, 27, 68, 0, 0, 13, 102, 0, 0, 2, 51, 64, 13, 29, 96,
    64, 13, 29, 132, 0, 0, 13, 102, 0, 0, 3, 171, 64, 14, 31, 160, 64, 14, 31, 196, 0, 0, 13, 102, 0, 0, 3, 19, 64,
    15, 33, 224, 64, 15, 34, 4, 0, 0, 13, 102, 0, 0, 1, 254, 64, 16, 36, 32, 64, 16, 36, 68, 0, 0, 13, 102, 0, 0, 1,
    129, 64, 17, 38, 96, 64, 17, 38, 132, 0, 0, 13, 102, 0, 0, 2, 255, 64, 18, 40, 160, 64, 18, 40, 196, 0, 0, 13,
    102, 0, 0, 1, 108, 64, 19, 42, 224, 64, 19, 43, 4, 0, 0, 13, 102, 0, 0, 0, 208, 64, 20, 45, 32, 64, 20, 45, 68,
    0, 0, 13, 102, 0, 0, 0, 216, 64, 21, 47, 96, 64, 21, 47, 132, 0, 0, 13, 102, 0, 0, 0, 219, 64, 22, 49, 160, 64,
    22, 49, 196, 0, 0, 13, 102, 0, 0, 2, 56, 64, 23, 51, 224, 64, 23, 52, 4, 0, 0, 13, 102, 0, 0, 2, 62, 64, 24, 54,
    32, 64, 24, 54, 68, 0, 0, 13, 102, 0, 0, 1, 22, 64, 25, 56, 96, 64, 25, 56, 132, 0, 0, 13, 102, 0, 0, 2, 81, 64,
    26, 58, 160, 64, 26, 58, 196, 0, 0, 13, 102, 0, 0, 3, 154
};
const u8 lbl_1_rodata_31190[512] = {
    64, 0, 0, 32, 64, 0, 0, 68, 0, 0, 13, 103, 0, 0, 0, 243, 64, 1, 2, 96, 64, 1, 2, 132, 0, 0, 13, 103, 0, 0, 2,
    203, 64, 2, 4, 160, 64, 2, 4, 196, 0, 0, 13, 103, 0, 0, 2, 204, 64, 3, 6, 224, 64, 3, 7, 4, 0, 0, 13, 103, 0, 0,
    2, 205, 64, 4, 9, 32, 64, 4, 9, 68, 0, 0, 13, 103, 0, 0, 1, 205, 64, 5, 11, 96, 64, 5, 11, 132, 0, 0, 13, 103,
    0, 0, 1, 156, 64, 6, 13, 160, 64, 6, 13, 196, 0, 0, 13, 103, 0, 0, 1, 158, 64, 7, 15, 224, 64, 7, 16, 4, 0, 0,
    13, 103, 0, 0, 1, 160, 64, 8, 18, 32, 64, 8, 18, 68, 0, 0, 13, 103, 0, 0, 2, 242, 64, 9, 20, 96, 64, 9, 20, 132,
    0, 0, 13, 103, 0, 0, 1, 115, 64, 10, 22, 160, 64, 10, 22, 196, 0, 0, 13, 103, 0, 0, 0, 59, 64, 11, 24, 224, 64,
    11, 25, 4, 0, 0, 13, 103, 0, 0, 0, 37, 64, 12, 27, 32, 64, 12, 27, 68, 0, 0, 13, 103, 0, 0, 2, 157, 64, 13, 29,
    96, 64, 13, 29, 132, 0, 0, 13, 103, 0, 0, 3, 169, 64, 14, 31, 160, 64, 14, 31, 196, 0, 0, 13, 103, 0, 0, 1, 41,
    64, 15, 33, 224, 64, 15, 34, 4, 0, 0, 13, 103, 0, 0, 2, 97, 64, 16, 36, 32, 64, 16, 36, 68, 0, 0, 13, 103, 0, 0,
    0, 151, 64, 17, 38, 96, 64, 17, 38, 132, 0, 0, 13, 103, 0, 0, 2, 115, 64, 18, 40, 160, 64, 18, 40, 196, 0, 0,
    13, 103, 0, 0, 1, 164, 64, 19, 42, 224, 64, 19, 43, 4, 0, 0, 13, 103, 0, 0, 0, 51, 64, 20, 45, 32, 64, 20, 45,
    68, 0, 0, 13, 103, 0, 0, 0, 3, 64, 21, 47, 96, 64, 21, 47, 132, 0, 0, 13, 103, 0, 0, 2, 193, 64, 22, 49, 160,
    64, 22, 49, 196, 0, 0, 13, 103, 0, 0, 1, 248, 64, 23, 51, 224, 64, 23, 52, 4, 0, 0, 13, 103, 0, 0, 1, 249, 64,
    24, 54, 32, 64, 24, 54, 68, 0, 0, 13, 103, 0, 0, 3, 46, 64, 25, 56, 96, 64, 25, 56, 132, 0, 0, 13, 103, 0, 0, 1,
    124, 64, 26, 58, 160, 64, 26, 58, 196, 0, 0, 13, 103, 0, 0, 1, 33, 64, 27, 60, 224, 64, 27, 61, 4, 0, 0, 13,
    103, 0, 0, 1, 101, 64, 28, 63, 32, 64, 28, 63, 68, 0, 0, 13, 103, 0, 0, 3, 236, 64, 29, 65, 96, 64, 29, 65, 132,
    0, 0, 13, 103, 0, 0, 3, 14, 64, 30, 67, 160, 64, 30, 67, 196, 0, 0, 13, 103, 0, 0, 2, 35, 64, 31, 69, 224, 64,
    31, 70, 4, 0, 0, 13, 103, 0, 0, 0, 89
};
const u8 lbl_1_rodata_31390[512] = {
    64, 0, 0, 32, 64, 0, 0, 68, 0, 0, 13, 104, 0, 0, 0, 40, 64, 1, 2, 96, 64, 1, 2, 132, 0, 0, 13, 104, 0, 0, 1,
    203, 64, 2, 4, 160, 64, 2, 4, 196, 0, 0, 13, 104, 0, 0, 3, 168, 64, 3, 6, 224, 64, 3, 7, 4, 0, 0, 13, 104, 0, 0,
    0, 34, 64, 4, 9, 32, 64, 4, 9, 68, 0, 0, 13, 104, 0, 0, 1, 154, 64, 5, 11, 96, 64, 5, 11, 132, 0, 0, 13, 104, 0,
    0, 2, 94, 64, 6, 13, 160, 64, 6, 13, 196, 0, 0, 13, 104, 0, 0, 2, 46, 64, 7, 15, 224, 64, 7, 16, 4, 0, 0, 13,
    104, 0, 0, 1, 232, 64, 8, 18, 32, 64, 8, 18, 68, 0, 0, 13, 104, 0, 0, 2, 213, 64, 9, 20, 96, 64, 9, 20, 132, 0,
    0, 13, 104, 0, 0, 2, 214, 64, 10, 22, 160, 64, 10, 22, 196, 0, 0, 13, 104, 0, 0, 2, 102, 64, 11, 24, 224, 64,
    11, 25, 4, 0, 0, 13, 104, 0, 0, 2, 175, 64, 12, 27, 32, 64, 12, 27, 68, 0, 0, 13, 104, 0, 0, 3, 144, 64, 13, 29,
    96, 64, 13, 29, 132, 0, 0, 13, 104, 0, 0, 1, 90, 64, 14, 31, 160, 64, 14, 31, 196, 0, 0, 13, 104, 0, 0, 2, 192,
    64, 15, 33, 224, 64, 15, 34, 4, 0, 0, 13, 104, 0, 0, 0, 12, 64, 16, 36, 32, 64, 16, 36, 68, 0, 0, 13, 104, 0, 0,
    0, 120, 64, 17, 38, 96, 64, 17, 38, 132, 0, 0, 13, 104, 0, 0, 2, 137, 64, 18, 40, 160, 64, 18, 40, 196, 0, 0,
    13, 104, 0, 0, 1, 107, 64, 19, 42, 224, 64, 19, 43, 4, 0, 0, 13, 104, 0, 0, 2, 4, 64, 20, 45, 32, 64, 20, 45,
    68, 0, 0, 13, 104, 0, 0, 2, 6, 64, 21, 47, 96, 64, 21, 47, 132, 0, 0, 13, 104, 0, 0, 3, 68, 64, 22, 49, 160, 64,
    22, 49, 196, 0, 0, 13, 104, 0, 0, 1, 142, 64, 23, 51, 224, 64, 23, 52, 4, 0, 0, 13, 104, 0, 0, 2, 229, 64, 24,
    54, 32, 64, 24, 54, 68, 0, 0, 13, 104, 0, 0, 2, 230, 64, 25, 56, 96, 64, 25, 56, 132, 0, 0, 13, 104, 0, 0, 0,
    123, 64, 26, 58, 160, 64, 26, 58, 196, 0, 0, 13, 104, 0, 0, 3, 166, 64, 27, 60, 224, 64, 27, 61, 4, 0, 0, 13,
    104, 0, 0, 2, 66, 64, 28, 63, 32, 64, 28, 63, 68, 0, 0, 13, 104, 0, 0, 3, 158, 64, 29, 65, 96, 64, 29, 65, 132,
    0, 0, 13, 104, 0, 0, 3, 119, 64, 30, 67, 160, 64, 30, 67, 196, 0, 0, 13, 104, 0, 0, 0, 180, 64, 31, 69, 224, 64,
    31, 70, 4, 0, 0, 13, 104, 0, 0, 3, 8
};
const u8 lbl_1_rodata_31590[464] = {
    64, 0, 0, 32, 64, 0, 0, 68, 0, 0, 13, 105, 0, 0, 0, 239, 64, 1, 2, 96, 64, 1, 2, 132, 0, 0, 13, 105, 0, 0, 3,
    140, 64, 2, 4, 160, 64, 2, 4, 196, 0, 0, 13, 105, 0, 0, 0, 6, 64, 3, 6, 224, 64, 3, 7, 4, 0, 0, 13, 105, 0, 0,
    2, 44, 64, 4, 9, 32, 64, 4, 9, 68, 0, 0, 13, 105, 0, 0, 0, 60, 64, 5, 11, 96, 64, 5, 11, 132, 0, 0, 13, 105, 0,
    0, 2, 162, 64, 6, 13, 160, 64, 6, 13, 196, 0, 0, 13, 105, 0, 0, 2, 114, 64, 7, 15, 224, 64, 7, 16, 4, 0, 0, 13,
    105, 0, 0, 1, 87, 64, 8, 18, 32, 64, 8, 18, 68, 0, 0, 13, 105, 0, 0, 1, 88, 64, 9, 20, 96, 64, 9, 20, 132, 0, 0,
    13, 105, 0, 0, 3, 91, 64, 10, 22, 160, 64, 10, 22, 196, 0, 0, 13, 105, 0, 0, 1, 53, 64, 11, 24, 224, 64, 11, 25,
    4, 0, 0, 13, 105, 0, 0, 0, 101, 64, 12, 27, 32, 64, 12, 27, 68, 0, 0, 13, 105, 0, 0, 2, 222, 64, 13, 29, 96, 64,
    13, 29, 132, 0, 0, 13, 105, 0, 0, 0, 131, 64, 14, 31, 160, 64, 14, 31, 196, 0, 0, 13, 105, 0, 0, 3, 43, 64, 15,
    33, 224, 64, 15, 34, 4, 0, 0, 13, 105, 0, 0, 3, 223, 64, 16, 36, 32, 64, 16, 36, 68, 0, 0, 13, 105, 0, 0, 2,
    138, 64, 17, 38, 96, 64, 17, 38, 132, 0, 0, 13, 105, 0, 0, 1, 127, 64, 18, 40, 160, 64, 18, 40, 196, 0, 0, 13,
    105, 0, 0, 2, 195, 64, 19, 42, 224, 64, 19, 43, 4, 0, 0, 13, 105, 0, 0, 1, 104, 64, 20, 45, 32, 64, 20, 45, 68,
    0, 0, 13, 105, 0, 0, 1, 3, 64, 21, 47, 96, 64, 21, 47, 132, 0, 0, 13, 105, 0, 0, 1, 134, 64, 22, 49, 160, 64,
    22, 49, 196, 0, 0, 13, 105, 0, 0, 0, 87, 64, 23, 51, 224, 64, 23, 52, 4, 0, 0, 13, 105, 0, 0, 0, 143, 64, 24,
    54, 32, 64, 24, 54, 68, 0, 0, 13, 105, 0, 0, 2, 197, 64, 25, 56, 96, 64, 25, 56, 132, 0, 0, 13, 105, 0, 0, 3,
    17, 64, 26, 58, 160, 64, 26, 58, 196, 0, 0, 13, 105, 0, 0, 0, 159, 64, 27, 60, 224, 64, 27, 61, 4, 0, 0, 13,
    105, 0, 0, 0, 111, 64, 28, 63, 32, 64, 28, 63, 68, 0, 0, 13, 105, 0, 0, 0, 15
};
const u8 lbl_1_rodata_31760[560] = {
    64, 0, 0, 32, 64, 0, 0, 68, 0, 0, 13, 106, 0, 0, 3, 149, 64, 1, 2, 96, 64, 1, 2, 132, 0, 0, 13, 106, 0, 0, 2,
    206, 64, 2, 4, 160, 64, 2, 4, 196, 0, 0, 13, 106, 0, 0, 2, 207, 64, 3, 6, 224, 64, 3, 7, 4, 0, 0, 13, 106, 0, 0,
    3, 55, 64, 4, 9, 32, 64, 4, 9, 68, 0, 0, 13, 106, 0, 0, 1, 152, 64, 5, 11, 96, 64, 5, 11, 132, 0, 0, 13, 106, 0,
    0, 1, 31, 64, 6, 13, 160, 64, 6, 13, 196, 0, 0, 13, 106, 0, 0, 1, 32, 64, 7, 15, 224, 64, 7, 16, 4, 0, 0, 13,
    106, 0, 0, 1, 117, 64, 8, 18, 32, 64, 8, 18, 68, 0, 0, 13, 106, 0, 0, 2, 250, 64, 9, 20, 96, 64, 9, 20, 132, 0,
    0, 13, 106, 0, 0, 2, 215, 64, 10, 22, 160, 64, 10, 22, 196, 0, 0, 13, 106, 0, 0, 2, 179, 64, 11, 24, 224, 64,
    11, 25, 4, 0, 0, 13, 106, 0, 0, 2, 181, 64, 12, 27, 32, 64, 12, 27, 68, 0, 0, 13, 106, 0, 0, 2, 183, 64, 13, 29,
    96, 64, 13, 29, 132, 0, 0, 13, 106, 0, 0, 3, 83, 64, 14, 31, 160, 64, 14, 31, 196, 0, 0, 13, 106, 0, 0, 1, 167,
    64, 15, 33, 224, 64, 15, 34, 4, 0, 0, 13, 106, 0, 0, 2, 118, 64, 16, 36, 32, 64, 16, 36, 68, 0, 0, 13, 106, 0,
    0, 0, 50, 64, 17, 38, 96, 64, 17, 38, 132, 0, 0, 13, 106, 0, 0, 1, 5, 64, 18, 40, 160, 64, 18, 40, 196, 0, 0,
    13, 106, 0, 0, 1, 52, 64, 19, 42, 224, 64, 19, 43, 4, 0, 0, 13, 106, 0, 0, 3, 183, 64, 20, 45, 32, 64, 20, 45,
    68, 0, 0, 13, 106, 0, 0, 0, 22, 64, 21, 47, 96, 64, 21, 47, 132, 0, 0, 13, 106, 0, 0, 1, 120, 64, 22, 49, 160,
    64, 22, 49, 196, 0, 0, 13, 106, 0, 0, 1, 121, 64, 23, 51, 224, 64, 23, 52, 4, 0, 0, 13, 106, 0, 0, 3, 49, 64,
    24, 54, 32, 64, 24, 54, 68, 0, 0, 13, 106, 0, 0, 2, 5, 64, 25, 56, 96, 64, 25, 56, 132, 0, 0, 13, 106, 0, 0, 0,
    81, 64, 26, 58, 160, 64, 26, 58, 196, 0, 0, 13, 106, 0, 0, 3, 237, 64, 27, 60, 224, 64, 27, 61, 4, 0, 0, 13,
    106, 0, 0, 1, 140, 64, 28, 63, 32, 64, 28, 63, 68, 0, 0, 13, 106, 0, 0, 1, 148, 64, 29, 65, 96, 64, 29, 65, 132,
    0, 0, 13, 106, 0, 0, 0, 145, 64, 30, 67, 160, 64, 30, 67, 196, 0, 0, 13, 106, 0, 0, 3, 2, 64, 31, 69, 224, 64,
    31, 70, 4, 0, 0, 13, 106, 0, 0, 1, 112, 64, 32, 72, 32, 64, 32, 72, 68, 0, 0, 13, 106, 0, 0, 0, 138, 64, 33, 74,
    96, 64, 33, 74, 132, 0, 0, 13, 106, 0, 0, 0, 233, 64, 34, 76, 160, 64, 34, 76, 196, 0, 0, 13, 106, 0, 0, 3, 136
};
const u8 lbl_1_rodata_31990[512] = {
    64, 0, 0, 32, 64, 0, 0, 68, 0, 0, 13, 107, 0, 0, 1, 4, 64, 1, 2, 96, 64, 1, 2, 132, 0, 0, 13, 107, 0, 0, 2, 41,
    64, 2, 4, 160, 64, 2, 4, 196, 0, 0, 13, 107, 0, 0, 1, 9, 64, 3, 6, 224, 64, 3, 7, 4, 0, 0, 13, 107, 0, 0, 2, 92,
    64, 4, 9, 32, 64, 4, 9, 68, 0, 0, 13, 107, 0, 0, 2, 161, 64, 5, 11, 96, 64, 5, 11, 132, 0, 0, 13, 107, 0, 0, 3,
    98, 64, 6, 13, 160, 64, 6, 13, 196, 0, 0, 13, 107, 0, 0, 2, 101, 64, 7, 15, 224, 64, 7, 16, 4, 0, 0, 13, 107, 0,
    0, 2, 103, 64, 8, 18, 32, 64, 8, 18, 68, 0, 0, 13, 107, 0, 0, 2, 219, 64, 9, 20, 96, 64, 9, 20, 132, 0, 0, 13,
    107, 0, 0, 2, 187, 64, 10, 22, 160, 64, 10, 22, 196, 0, 0, 13, 107, 0, 0, 1, 50, 64, 11, 24, 224, 64, 11, 25, 4,
    0, 0, 13, 107, 0, 0, 1, 89, 64, 12, 27, 32, 64, 12, 27, 68, 0, 0, 13, 107, 0, 0, 1, 45, 64, 13, 29, 96, 64, 13,
    29, 132, 0, 0, 13, 107, 0, 0, 1, 175, 64, 14, 31, 160, 64, 14, 31, 196, 0, 0, 13, 107, 0, 0, 3, 230, 64, 15, 33,
    224, 64, 15, 34, 4, 0, 0, 13, 107, 0, 0, 1, 253, 64, 16, 36, 32, 64, 16, 36, 68, 0, 0, 13, 107, 0, 0, 0, 114,
    64, 17, 38, 96, 64, 17, 38, 132, 0, 0, 13, 107, 0, 0, 0, 53, 64, 18, 40, 160, 64, 18, 40, 196, 0, 0, 13, 107, 0,
    0, 0, 70, 64, 19, 42, 224, 64, 19, 43, 4, 0, 0, 13, 107, 0, 0, 0, 65, 64, 20, 45, 32, 64, 20, 45, 68, 0, 0, 13,
    107, 0, 0, 0, 44, 64, 21, 47, 96, 64, 21, 47, 132, 0, 0, 13, 107, 0, 0, 1, 144, 64, 22, 49, 160, 64, 22, 49,
    196, 0, 0, 13, 107, 0, 0, 1, 149, 64, 23, 51, 224, 64, 23, 52, 4, 0, 0, 13, 107, 0, 0, 2, 34, 64, 24, 54, 32,
    64, 24, 54, 68, 0, 0, 13, 107, 0, 0, 3, 219, 64, 25, 56, 96, 64, 25, 56, 132, 0, 0, 13, 107, 0, 0, 2, 77, 64,
    26, 58, 160, 64, 26, 58, 196, 0, 0, 13, 107, 0, 0, 2, 79, 64, 27, 60, 224, 64, 27, 61, 4, 0, 0, 13, 107, 0, 0,
    2, 239, 64, 28, 63, 32, 64, 28, 63, 68, 0, 0, 13, 107, 0, 0, 1, 79, 64, 29, 65, 96, 64, 29, 65, 132, 0, 0, 13,
    107, 0, 0, 3, 135, 64, 30, 67, 160, 64, 30, 67, 196, 0, 0, 13, 107, 0, 0, 3, 137, 64, 31, 69, 224, 64, 31, 70,
    4, 0, 0, 13, 107, 0, 0, 3, 9
};
const u8 lbl_1_rodata_31B90[560] = {
    64, 0, 0, 32, 64, 0, 0, 68, 0, 0, 13, 108, 0, 0, 1, 194, 64, 1, 2, 96, 64, 1, 2, 132, 0, 0, 13, 108, 0, 0, 3,
    139, 64, 2, 4, 160, 64, 2, 4, 196, 0, 0, 13, 108, 0, 0, 1, 27, 64, 3, 6, 224, 64, 3, 7, 4, 0, 0, 13, 108, 0, 0,
    2, 43, 64, 4, 9, 32, 64, 4, 9, 68, 0, 0, 13, 108, 0, 0, 1, 210, 64, 5, 11, 96, 64, 5, 11, 132, 0, 0, 13, 108, 0,
    0, 1, 185, 64, 6, 13, 160, 64, 6, 13, 196, 0, 0, 13, 108, 0, 0, 1, 219, 64, 7, 15, 224, 64, 7, 16, 4, 0, 0, 13,
    108, 0, 0, 3, 88, 64, 8, 18, 32, 64, 8, 18, 68, 0, 0, 13, 108, 0, 0, 1, 221, 64, 9, 20, 96, 64, 9, 20, 132, 0,
    0, 13, 108, 0, 0, 2, 209, 64, 10, 22, 160, 64, 10, 22, 196, 0, 0, 13, 108, 0, 0, 2, 210, 64, 11, 24, 224, 64,
    11, 25, 4, 0, 0, 13, 108, 0, 0, 2, 211, 64, 12, 27, 32, 64, 12, 27, 68, 0, 0, 13, 108, 0, 0, 2, 212, 64, 13, 29,
    96, 64, 13, 29, 132, 0, 0, 13, 108, 0, 0, 2, 171, 64, 14, 31, 160, 64, 14, 31, 196, 0, 0, 13, 108, 0, 0, 3, 195,
    64, 15, 33, 224, 64, 15, 34, 4, 0, 0, 13, 108, 0, 0, 2, 184, 64, 16, 36, 32, 64, 16, 36, 68, 0, 0, 13, 108, 0,
    0, 2, 185, 64, 17, 38, 96, 64, 17, 38, 132, 0, 0, 13, 108, 0, 0, 2, 117, 64, 18, 40, 160, 64, 18, 40, 196, 0, 0,
    13, 108, 0, 0, 1, 176, 64, 19, 42, 224, 64, 19, 43, 4, 0, 0, 13, 108, 0, 0, 1, 181, 64, 20, 45, 32, 64, 20, 45,
    68, 0, 0, 13, 108, 0, 0, 1, 36, 64, 21, 47, 96, 64, 21, 47, 132, 0, 0, 13, 108, 0, 0, 0, 172, 64, 22, 49, 160,
    64, 22, 49, 196, 0, 0, 13, 108, 0, 0, 2, 144, 64, 23, 51, 224, 64, 23, 52, 4, 0, 0, 13, 108, 0, 0, 0, 201, 64,
    24, 54, 32, 64, 24, 54, 68, 0, 0, 13, 108, 0, 0, 3, 218, 64, 25, 56, 96, 64, 25, 56, 132, 0, 0, 13, 108, 0, 0,
    1, 123, 64, 26, 58, 160, 64, 26, 58, 196, 0, 0, 13, 108, 0, 0, 2, 254, 64, 27, 60, 224, 64, 27, 61, 4, 0, 0, 13,
    108, 0, 0, 3, 176, 64, 28, 63, 32, 64, 28, 63, 68, 0, 0, 13, 108, 0, 0, 3, 70, 64, 29, 65, 96, 64, 29, 65, 132,
    0, 0, 13, 108, 0, 0, 3, 190, 64, 30, 67, 160, 64, 30, 67, 196, 0, 0, 13, 108, 0, 0, 3, 25, 64, 31, 69, 224, 64,
    31, 70, 4, 0, 0, 13, 108, 0, 0, 3, 74, 64, 32, 72, 32, 64, 32, 72, 68, 0, 0, 13, 108, 0, 0, 2, 63, 64, 33, 74,
    96, 64, 33, 74, 132, 0, 0, 13, 108, 0, 0, 0, 46, 64, 34, 76, 160, 64, 34, 76, 196, 0, 0, 13, 108, 0, 0, 1, 21
};
const u8 lbl_1_rodata_31DC0[512] = {
    64, 0, 0, 32, 64, 0, 0, 68, 0, 0, 13, 109, 0, 0, 0, 237, 64, 1, 2, 96, 64, 1, 2, 132, 0, 0, 13, 109, 0, 0, 1,
    189, 64, 2, 4, 160, 64, 2, 4, 196, 0, 0, 13, 109, 0, 0, 1, 67, 64, 3, 6, 224, 64, 3, 7, 4, 0, 0, 13, 109, 0, 0,
    0, 183, 64, 4, 9, 32, 64, 4, 9, 68, 0, 0, 13, 109, 0, 0, 1, 214, 64, 5, 11, 96, 64, 5, 11, 132, 0, 0, 13, 109,
    0, 0, 1, 35, 64, 6, 13, 160, 64, 6, 13, 196, 0, 0, 13, 109, 0, 0, 2, 159, 64, 7, 15, 224, 64, 7, 16, 4, 0, 0,
    13, 109, 0, 0, 0, 27, 64, 8, 18, 32, 64, 8, 18, 68, 0, 0, 13, 109, 0, 0, 2, 170, 64, 9, 20, 96, 64, 9, 20, 132,
    0, 0, 13, 109, 0, 0, 2, 217, 64, 10, 22, 160, 64, 10, 22, 196, 0, 0, 13, 109, 0, 0, 0, 165, 64, 11, 24, 224, 64,
    11, 25, 4, 0, 0, 13, 109, 0, 0, 0, 2, 64, 12, 27, 32, 64, 12, 27, 68, 0, 0, 13, 109, 0, 0, 1, 169, 64, 13, 29,
    96, 64, 13, 29, 132, 0, 0, 13, 109, 0, 0, 0, 187, 64, 14, 31, 160, 64, 14, 31, 196, 0, 0, 13, 109, 0, 0, 0, 18,
    64, 15, 33, 224, 64, 15, 34, 4, 0, 0, 13, 109, 0, 0, 1, 91, 64, 16, 36, 32, 64, 16, 36, 68, 0, 0, 13, 109, 0, 0,
    0, 78, 64, 17, 38, 96, 64, 17, 38, 132, 0, 0, 13, 109, 0, 0, 0, 20, 64, 18, 40, 160, 64, 18, 40, 196, 0, 0, 13,
    109, 0, 0, 3, 234, 64, 19, 42, 224, 64, 19, 43, 4, 0, 0, 13, 109, 0, 0, 2, 244, 64, 20, 45, 32, 64, 20, 45, 68,
    0, 0, 13, 109, 0, 0, 1, 179, 64, 21, 47, 96, 64, 21, 47, 132, 0, 0, 13, 109, 0, 0, 1, 182, 64, 22, 49, 160, 64,
    22, 49, 196, 0, 0, 13, 109, 0, 0, 0, 155, 64, 23, 51, 224, 64, 23, 52, 4, 0, 0, 13, 109, 0, 0, 3, 45, 64, 24,
    54, 32, 64, 24, 54, 68, 0, 0, 13, 109, 0, 0, 0, 134, 64, 25, 56, 96, 64, 25, 56, 132, 0, 0, 13, 109, 0, 0, 3,
    163, 64, 26, 58, 160, 64, 26, 58, 196, 0, 0, 13, 109, 0, 0, 1, 146, 64, 27, 60, 224, 64, 27, 61, 4, 0, 0, 13,
    109, 0, 0, 2, 125, 64, 28, 63, 32, 64, 28, 63, 68, 0, 0, 13, 109, 0, 0, 2, 33, 64, 29, 65, 96, 64, 29, 65, 132,
    0, 0, 13, 109, 0, 0, 0, 177, 64, 30, 67, 160, 64, 30, 67, 196, 0, 0, 13, 109, 0, 0, 1, 23, 64, 31, 69, 224, 64,
    31, 70, 4, 0, 0, 13, 109, 0, 0, 0, 32
};
const u8 lbl_1_rodata_31FC0[496] = {
    64, 0, 0, 32, 64, 0, 0, 68, 0, 0, 13, 110, 0, 0, 1, 187, 64, 1, 2, 96, 64, 1, 2, 132, 0, 0, 13, 110, 0, 0, 1,
    11, 64, 2, 4, 160, 64, 2, 4, 196, 0, 0, 13, 110, 0, 0, 1, 12, 64, 3, 6, 224, 64, 3, 7, 4, 0, 0, 13, 110, 0, 0,
    1, 28, 64, 4, 9, 32, 64, 4, 9, 68, 0, 0, 13, 110, 0, 0, 1, 209, 64, 5, 11, 96, 64, 5, 11, 132, 0, 0, 13, 110, 0,
    0, 1, 151, 64, 6, 13, 160, 64, 6, 13, 196, 0, 0, 13, 110, 0, 0, 1, 196, 64, 7, 15, 224, 64, 7, 16, 4, 0, 0, 13,
    110, 0, 0, 0, 84, 64, 8, 18, 32, 64, 8, 18, 68, 0, 0, 13, 110, 0, 0, 2, 155, 64, 9, 20, 96, 64, 9, 20, 132, 0,
    0, 13, 110, 0, 0, 1, 229, 64, 10, 22, 160, 64, 10, 22, 196, 0, 0, 13, 110, 0, 0, 3, 100, 64, 11, 24, 224, 64,
    11, 25, 4, 0, 0, 13, 110, 0, 0, 2, 111, 64, 12, 27, 32, 64, 12, 27, 68, 0, 0, 13, 110, 0, 0, 3, 82, 64, 13, 29,
    96, 64, 13, 29, 132, 0, 0, 13, 110, 0, 0, 1, 163, 64, 14, 31, 160, 64, 14, 31, 196, 0, 0, 13, 110, 0, 0, 1, 84,
    64, 15, 33, 224, 64, 15, 34, 4, 0, 0, 13, 110, 0, 0, 1, 243, 64, 16, 36, 32, 64, 16, 36, 68, 0, 0, 13, 110, 0,
    0, 0, 189, 64, 17, 38, 96, 64, 17, 38, 132, 0, 0, 13, 110, 0, 0, 1, 94, 64, 18, 40, 160, 64, 18, 40, 196, 0, 0,
    13, 110, 0, 0, 3, 114, 64, 19, 42, 224, 64, 19, 43, 4, 0, 0, 13, 110, 0, 0, 0, 196, 64, 20, 45, 32, 64, 20, 45,
    68, 0, 0, 13, 110, 0, 0, 1, 51, 64, 21, 47, 96, 64, 21, 47, 132, 0, 0, 13, 110, 0, 0, 1, 251, 64, 22, 49, 160,
    64, 22, 49, 196, 0, 0, 13, 110, 0, 0, 0, 110, 64, 23, 51, 224, 64, 23, 52, 4, 0, 0, 13, 110, 0, 0, 1, 99, 64,
    24, 54, 32, 64, 24, 54, 68, 0, 0, 13, 110, 0, 0, 3, 202, 64, 25, 56, 96, 64, 25, 56, 132, 0, 0, 13, 110, 0, 0,
    2, 23, 64, 26, 58, 160, 64, 26, 58, 196, 0, 0, 13, 110, 0, 0, 0, 215, 64, 27, 60, 224, 64, 27, 61, 4, 0, 0, 13,
    110, 0, 0, 0, 149, 64, 28, 63, 32, 64, 28, 63, 68, 0, 0, 13, 110, 0, 0, 3, 220, 64, 29, 65, 96, 64, 29, 65, 132,
    0, 0, 13, 110, 0, 0, 2, 38, 64, 30, 67, 160, 64, 30, 67, 196, 0, 0, 13, 110, 0, 0, 0, 47
};
const u8 lbl_1_rodata_321B0[528] = {
    64, 0, 0, 32, 64, 0, 0, 68, 0, 0, 13, 111, 0, 0, 3, 51, 64, 1, 2, 96, 64, 1, 2, 132, 0, 0, 13, 111, 0, 0, 0, 9,
    64, 2, 4, 160, 64, 2, 4, 196, 0, 0, 13, 111, 0, 0, 2, 42, 64, 3, 6, 224, 64, 3, 7, 4, 0, 0, 13, 111, 0, 0, 1,
    70, 64, 4, 9, 32, 64, 4, 9, 68, 0, 0, 13, 111, 0, 0, 0, 139, 64, 5, 11, 96, 64, 5, 11, 132, 0, 0, 13, 111, 0, 0,
    0, 249, 64, 6, 13, 160, 64, 6, 13, 196, 0, 0, 13, 111, 0, 0, 3, 216, 64, 7, 15, 224, 64, 7, 16, 4, 0, 0, 13,
    111, 0, 0, 2, 48, 64, 8, 18, 32, 64, 8, 18, 68, 0, 0, 13, 111, 0, 0, 1, 114, 64, 9, 20, 96, 64, 9, 20, 132, 0,
    0, 13, 111, 0, 0, 1, 49, 64, 10, 22, 160, 64, 10, 22, 196, 0, 0, 13, 111, 0, 0, 3, 95, 64, 11, 24, 224, 64, 11,
    25, 4, 0, 0, 13, 111, 0, 0, 3, 79, 64, 12, 27, 32, 64, 12, 27, 68, 0, 0, 13, 111, 0, 0, 1, 81, 64, 13, 29, 96,
    64, 13, 29, 132, 0, 0, 13, 111, 0, 0, 1, 238, 64, 14, 31, 160, 64, 14, 31, 196, 0, 0, 13, 111, 0, 0, 1, 86, 64,
    15, 33, 224, 64, 15, 34, 4, 0, 0, 13, 111, 0, 0, 1, 173, 64, 16, 36, 32, 64, 16, 36, 68, 0, 0, 13, 111, 0, 0, 0,
    191, 64, 17, 38, 96, 64, 17, 38, 132, 0, 0, 13, 111, 0, 0, 1, 96, 64, 18, 40, 160, 64, 18, 40, 196, 0, 0, 13,
    111, 0, 0, 0, 194, 64, 19, 42, 224, 64, 19, 43, 4, 0, 0, 13, 111, 0, 0, 3, 123, 64, 20, 45, 32, 64, 20, 45, 68,
    0, 0, 13, 111, 0, 0, 3, 124, 64, 21, 47, 96, 64, 21, 47, 132, 0, 0, 13, 111, 0, 0, 0, 158, 64, 22, 49, 160, 64,
    22, 49, 196, 0, 0, 13, 111, 0, 0, 0, 209, 64, 23, 51, 224, 64, 23, 52, 4, 0, 0, 13, 111, 0, 0, 1, 100, 64, 24,
    54, 32, 64, 24, 54, 68, 0, 0, 13, 111, 0, 0, 0, 173, 64, 25, 56, 96, 64, 25, 56, 132, 0, 0, 13, 111, 0, 0, 2,
    226, 64, 26, 58, 160, 64, 26, 58, 196, 0, 0, 13, 111, 0, 0, 3, 130, 64, 27, 60, 224, 64, 27, 61, 4, 0, 0, 13,
    111, 0, 0, 1, 105, 64, 28, 63, 32, 64, 28, 63, 68, 0, 0, 13, 111, 0, 0, 2, 31, 64, 29, 65, 96, 64, 29, 65, 132,
    0, 0, 13, 111, 0, 0, 1, 25, 64, 30, 67, 160, 64, 30, 67, 196, 0, 0, 13, 111, 0, 0, 1, 26, 64, 31, 69, 224, 64,
    31, 70, 4, 0, 0, 13, 111, 0, 0, 2, 73, 64, 32, 72, 32, 64, 32, 72, 68, 0, 0, 13, 111, 0, 0, 3, 153
};
const u8 lbl_1_rodata_323C0[480] = {
    64, 0, 0, 32, 64, 0, 0, 68, 0, 0, 13, 112, 0, 0, 0, 161, 64, 1, 2, 96, 64, 1, 2, 132, 0, 0, 13, 112, 0, 0, 2,
    243, 64, 2, 4, 160, 64, 2, 4, 196, 0, 0, 13, 112, 0, 0, 0, 71, 64, 3, 6, 224, 64, 3, 7, 4, 0, 0, 13, 112, 0, 0,
    2, 156, 64, 4, 9, 32, 64, 4, 9, 68, 0, 0, 13, 112, 0, 0, 2, 252, 64, 5, 11, 96, 64, 5, 11, 132, 0, 0, 13, 112,
    0, 0, 0, 38, 64, 6, 13, 160, 64, 6, 13, 196, 0, 0, 13, 112, 0, 0, 3, 99, 64, 7, 15, 224, 64, 7, 16, 4, 0, 0, 13,
    112, 0, 0, 2, 99, 64, 8, 18, 32, 64, 8, 18, 68, 0, 0, 13, 112, 0, 0, 2, 107, 64, 9, 20, 96, 64, 9, 20, 132, 0,
    0, 13, 112, 0, 0, 0, 152, 64, 10, 22, 160, 64, 10, 22, 196, 0, 0, 13, 112, 0, 0, 3, 224, 64, 11, 24, 224, 64,
    11, 25, 4, 0, 0, 13, 112, 0, 0, 0, 72, 64, 12, 27, 32, 64, 12, 27, 68, 0, 0, 13, 112, 0, 0, 3, 182, 64, 13, 29,
    96, 64, 13, 29, 132, 0, 0, 13, 112, 0, 0, 0, 157, 64, 14, 31, 160, 64, 14, 31, 196, 0, 0, 13, 112, 0, 0, 0, 195,
    64, 15, 33, 224, 64, 15, 34, 4, 0, 0, 13, 112, 0, 0, 1, 247, 64, 16, 36, 32, 64, 16, 36, 68, 0, 0, 13, 112, 0,
    0, 0, 156, 64, 17, 38, 96, 64, 17, 38, 132, 0, 0, 13, 112, 0, 0, 3, 22, 64, 18, 40, 160, 64, 18, 40, 196, 0, 0,
    13, 112, 0, 0, 3, 48, 64, 19, 42, 224, 64, 19, 43, 4, 0, 0, 13, 112, 0, 0, 3, 67, 64, 20, 45, 32, 64, 20, 45,
    68, 0, 0, 13, 112, 0, 0, 0, 148, 64, 21, 47, 96, 64, 21, 47, 132, 0, 0, 13, 112, 0, 0, 1, 137, 64, 22, 49, 160,
    64, 22, 49, 196, 0, 0, 13, 112, 0, 0, 3, 0, 64, 23, 51, 224, 64, 23, 52, 4, 0, 0, 13, 112, 0, 0, 0, 174, 64, 24,
    54, 32, 64, 24, 54, 68, 0, 0, 13, 112, 0, 0, 0, 8, 64, 25, 56, 96, 64, 25, 56, 132, 0, 0, 13, 112, 0, 0, 0, 222,
    64, 26, 58, 160, 64, 26, 58, 196, 0, 0, 13, 112, 0, 0, 2, 27, 64, 27, 60, 224, 64, 27, 61, 4, 0, 0, 13, 112, 0,
    0, 2, 61, 64, 28, 63, 32, 64, 28, 63, 68, 0, 0, 13, 112, 0, 0, 1, 110, 64, 29, 65, 96, 64, 29, 65, 132, 0, 0,
    13, 112, 0, 0, 0, 235
};
const u8 lbl_1_rodata_325A0[448] = {
    64, 0, 0, 32, 64, 0, 0, 68, 0, 0, 13, 113, 0, 0, 1, 188, 64, 1, 2, 96, 64, 1, 2, 132, 0, 0, 13, 113, 0, 0, 1,
    66, 64, 2, 4, 160, 64, 2, 4, 196, 0, 0, 13, 113, 0, 0, 0, 247, 64, 3, 6, 224, 64, 3, 7, 4, 0, 0, 13, 113, 0, 0,
    0, 137, 64, 4, 9, 32, 64, 4, 9, 68, 0, 0, 13, 113, 0, 0, 2, 143, 64, 5, 11, 96, 64, 5, 11, 132, 0, 0, 13, 113,
    0, 0, 2, 240, 64, 6, 13, 160, 64, 6, 13, 196, 0, 0, 13, 113, 0, 0, 1, 29, 64, 7, 15, 224, 64, 7, 16, 4, 0, 0,
    13, 113, 0, 0, 3, 111, 64, 8, 18, 32, 64, 8, 18, 68, 0, 0, 13, 113, 0, 0, 1, 192, 64, 9, 20, 96, 64, 9, 20, 132,
    0, 0, 13, 113, 0, 0, 0, 79, 64, 10, 22, 160, 64, 10, 22, 196, 0, 0, 13, 113, 0, 0, 0, 48, 64, 11, 24, 224, 64,
    11, 25, 4, 0, 0, 13, 113, 0, 0, 3, 102, 64, 12, 27, 32, 64, 12, 27, 68, 0, 0, 13, 113, 0, 0, 0, 129, 64, 13, 29,
    96, 64, 13, 29, 132, 0, 0, 13, 113, 0, 0, 3, 38, 64, 14, 31, 160, 64, 14, 31, 196, 0, 0, 13, 113, 0, 0, 0, 188,
    64, 15, 33, 224, 64, 15, 34, 4, 0, 0, 13, 113, 0, 0, 1, 16, 64, 16, 36, 32, 64, 16, 36, 68, 0, 0, 13, 113, 0, 0,
    1, 174, 64, 17, 38, 96, 64, 17, 38, 132, 0, 0, 13, 113, 0, 0, 3, 122, 64, 18, 40, 160, 64, 18, 40, 196, 0, 0,
    13, 113, 0, 0, 1, 44, 64, 19, 42, 224, 64, 19, 43, 4, 0, 0, 13, 113, 0, 0, 0, 146, 64, 20, 45, 32, 64, 20, 45,
    68, 0, 0, 13, 113, 0, 0, 0, 207, 64, 21, 47, 96, 64, 21, 47, 132, 0, 0, 13, 113, 0, 0, 2, 227, 64, 22, 49, 160,
    64, 22, 49, 196, 0, 0, 13, 113, 0, 0, 2, 21, 64, 23, 51, 224, 64, 23, 52, 4, 0, 0, 13, 113, 0, 0, 2, 148, 64,
    24, 54, 32, 64, 24, 54, 68, 0, 0, 13, 113, 0, 0, 0, 224, 64, 25, 56, 96, 64, 25, 56, 132, 0, 0, 13, 113, 0, 0,
    3, 148, 64, 26, 58, 160, 64, 26, 58, 196, 0, 0, 13, 113, 0, 0, 1, 39, 64, 27, 60, 224, 64, 27, 61, 4, 0, 0, 13,
    113, 0, 0, 0, 54
};
const u8 lbl_1_rodata_32760[448] = {
    64, 0, 0, 32, 64, 0, 0, 68, 0, 0, 13, 114, 0, 0, 3, 35, 64, 1, 2, 96, 64, 1, 2, 132, 0, 0, 13, 114, 0, 0, 1,
    184, 64, 2, 4, 160, 64, 2, 4, 196, 0, 0, 13, 114, 0, 0, 0, 36, 64, 3, 6, 224, 64, 3, 7, 4, 0, 0, 13, 114, 0, 0,
    0, 167, 64, 4, 9, 32, 64, 4, 9, 68, 0, 0, 13, 114, 0, 0, 0, 251, 64, 5, 11, 96, 64, 5, 11, 132, 0, 0, 13, 114,
    0, 0, 3, 193, 64, 6, 13, 160, 64, 6, 13, 196, 0, 0, 13, 114, 0, 0, 2, 174, 64, 7, 15, 224, 64, 7, 16, 4, 0, 0,
    13, 114, 0, 0, 1, 235, 64, 8, 18, 32, 64, 8, 18, 68, 0, 0, 13, 114, 0, 0, 3, 120, 64, 9, 20, 96, 64, 9, 20, 132,
    0, 0, 13, 114, 0, 0, 1, 85, 64, 10, 22, 160, 64, 10, 22, 196, 0, 0, 13, 114, 0, 0, 0, 11, 64, 11, 24, 224, 64,
    11, 25, 4, 0, 0, 13, 114, 0, 0, 1, 122, 64, 12, 27, 32, 64, 12, 27, 68, 0, 0, 13, 114, 0, 0, 0, 25, 64, 13, 29,
    96, 64, 13, 29, 132, 0, 0, 13, 114, 0, 0, 3, 23, 64, 14, 31, 160, 64, 14, 31, 196, 0, 0, 13, 114, 0, 0, 0, 74,
    64, 15, 33, 224, 64, 15, 34, 4, 0, 0, 13, 114, 0, 0, 0, 206, 64, 16, 36, 32, 64, 16, 36, 68, 0, 0, 13, 114, 0,
    0, 0, 5, 64, 17, 38, 96, 64, 17, 38, 132, 0, 0, 13, 114, 0, 0, 3, 92, 64, 18, 40, 160, 64, 18, 40, 196, 0, 0,
    13, 114, 0, 0, 1, 131, 64, 19, 42, 224, 64, 19, 43, 4, 0, 0, 13, 114, 0, 0, 3, 73, 64, 20, 45, 32, 64, 20, 45,
    68, 0, 0, 13, 114, 0, 0, 0, 122, 64, 21, 47, 96, 64, 21, 47, 132, 0, 0, 13, 114, 0, 0, 1, 139, 64, 22, 49, 160,
    64, 22, 49, 196, 0, 0, 13, 114, 0, 0, 0, 82, 64, 23, 51, 224, 64, 23, 52, 4, 0, 0, 13, 114, 0, 0, 2, 53, 64, 24,
    54, 32, 64, 24, 54, 68, 0, 0, 13, 114, 0, 0, 1, 18, 64, 25, 56, 96, 64, 25, 56, 132, 0, 0, 13, 114, 0, 0, 0,
    225, 64, 26, 58, 160, 64, 26, 58, 196, 0, 0, 13, 114, 0, 0, 3, 4, 64, 27, 60, 224, 64, 27, 61, 4, 0, 0, 13, 114,
    0, 0, 0, 234
};
const u8 lbl_1_rodata_32920[448] = {
    64, 0, 0, 32, 64, 0, 0, 68, 0, 0, 13, 115, 0, 0, 2, 47, 64, 1, 2, 96, 64, 1, 2, 132, 0, 0, 13, 115, 0, 0, 0, 16,
    64, 2, 4, 160, 64, 2, 4, 196, 0, 0, 13, 115, 0, 0, 3, 37, 64, 3, 6, 224, 64, 3, 7, 4, 0, 0, 13, 115, 0, 0, 0,
    127, 64, 4, 9, 32, 64, 4, 9, 68, 0, 0, 13, 115, 0, 0, 0, 67, 64, 5, 11, 96, 64, 5, 11, 132, 0, 0, 13, 115, 0, 0,
    0, 113, 64, 6, 13, 160, 64, 6, 13, 196, 0, 0, 13, 115, 0, 0, 1, 218, 64, 7, 15, 224, 64, 7, 16, 4, 0, 0, 13,
    115, 0, 0, 0, 118, 64, 8, 18, 32, 64, 8, 18, 68, 0, 0, 13, 115, 0, 0, 1, 233, 64, 9, 20, 96, 64, 9, 20, 132, 0,
    0, 13, 115, 0, 0, 0, 24, 64, 10, 22, 160, 64, 10, 22, 196, 0, 0, 13, 115, 0, 0, 0, 185, 64, 11, 24, 224, 64, 11,
    25, 4, 0, 0, 13, 115, 0, 0, 1, 48, 64, 12, 27, 32, 64, 12, 27, 68, 0, 0, 13, 115, 0, 0, 1, 7, 64, 13, 29, 96,
    64, 13, 29, 132, 0, 0, 13, 115, 0, 0, 3, 20, 64, 14, 31, 160, 64, 14, 31, 196, 0, 0, 13, 115, 0, 0, 3, 61, 64,
    15, 33, 224, 64, 15, 34, 4, 0, 0, 13, 115, 0, 0, 1, 59, 64, 16, 36, 32, 64, 16, 36, 68, 0, 0, 13, 115, 0, 0, 1,
    34, 64, 17, 38, 96, 64, 17, 38, 132, 0, 0, 13, 115, 0, 0, 3, 24, 64, 18, 40, 160, 64, 18, 40, 196, 0, 0, 13,
    115, 0, 0, 1, 133, 64, 19, 42, 224, 64, 19, 43, 4, 0, 0, 13, 115, 0, 0, 2, 13, 64, 20, 45, 32, 64, 20, 45, 68,
    0, 0, 13, 115, 0, 0, 2, 141, 64, 21, 47, 96, 64, 21, 47, 132, 0, 0, 13, 115, 0, 0, 2, 22, 64, 22, 49, 160, 64,
    22, 49, 196, 0, 0, 13, 115, 0, 0, 3, 164, 64, 23, 51, 224, 64, 23, 52, 4, 0, 0, 13, 115, 0, 0, 3, 94, 64, 24,
    54, 32, 64, 24, 54, 68, 0, 0, 13, 115, 0, 0, 2, 69, 64, 25, 56, 96, 64, 25, 56, 132, 0, 0, 13, 115, 0, 0, 0,
    231, 64, 26, 58, 160, 64, 26, 58, 196, 0, 0, 13, 115, 0, 0, 3, 104, 64, 27, 60, 224, 64, 27, 61, 4, 0, 0, 13,
    115, 0, 0, 0, 236
};
const u8 lbl_1_rodata_32AE0[432] = {
    64, 0, 0, 32, 64, 0, 0, 68, 0, 0, 13, 116, 0, 0, 2, 201, 64, 1, 2, 96, 64, 1, 2, 132, 0, 0, 13, 116, 0, 0, 1,
    56, 64, 2, 4, 160, 64, 2, 4, 196, 0, 0, 13, 116, 0, 0, 1, 208, 64, 3, 6, 224, 64, 3, 7, 4, 0, 0, 13, 116, 0, 0,
    1, 72, 64, 4, 9, 32, 64, 4, 9, 68, 0, 0, 13, 116, 0, 0, 2, 93, 64, 5, 11, 96, 64, 5, 11, 132, 0, 0, 13, 116, 0,
    0, 1, 227, 64, 6, 13, 160, 64, 6, 13, 196, 0, 0, 13, 116, 0, 0, 1, 161, 64, 7, 15, 224, 64, 7, 16, 4, 0, 0, 13,
    116, 0, 0, 2, 100, 64, 8, 18, 32, 64, 8, 18, 68, 0, 0, 13, 116, 0, 0, 2, 176, 64, 9, 20, 96, 64, 9, 20, 132, 0,
    0, 13, 116, 0, 0, 2, 177, 64, 10, 22, 160, 64, 10, 22, 196, 0, 0, 13, 116, 0, 0, 1, 242, 64, 11, 24, 224, 64,
    11, 25, 4, 0, 0, 13, 116, 0, 0, 3, 84, 64, 12, 27, 32, 64, 12, 27, 68, 0, 0, 13, 116, 0, 0, 2, 189, 64, 13, 29,
    96, 64, 13, 29, 132, 0, 0, 13, 116, 0, 0, 0, 186, 64, 14, 31, 160, 64, 14, 31, 196, 0, 0, 13, 116, 0, 0, 3, 172,
    64, 15, 33, 224, 64, 15, 34, 4, 0, 0, 13, 116, 0, 0, 0, 199, 64, 16, 36, 32, 64, 16, 36, 68, 0, 0, 13, 116, 0,
    0, 3, 21, 64, 17, 38, 96, 64, 17, 38, 132, 0, 0, 13, 116, 0, 0, 2, 246, 64, 18, 40, 160, 64, 18, 40, 196, 0, 0,
    13, 116, 0, 0, 1, 141, 64, 19, 42, 224, 64, 19, 43, 4, 0, 0, 13, 116, 0, 0, 0, 45, 64, 20, 45, 32, 64, 20, 45,
    68, 0, 0, 13, 116, 0, 0, 2, 64, 64, 21, 47, 96, 64, 21, 47, 132, 0, 0, 13, 116, 0, 0, 2, 37, 64, 22, 49, 160,
    64, 22, 49, 196, 0, 0, 13, 116, 0, 0, 1, 193, 64, 23, 51, 224, 64, 23, 52, 4, 0, 0, 13, 116, 0, 0, 1, 24, 64,
    24, 54, 32, 64, 24, 54, 68, 0, 0, 13, 116, 0, 0, 2, 76, 64, 25, 56, 96, 64, 25, 56, 132, 0, 0, 13, 116, 0, 0, 3,
    132, 64, 26, 58, 160, 64, 26, 58, 196, 0, 0, 13, 116, 0, 0, 1, 60
};
const u8 lbl_1_rodata_32C90[544] = {
    64, 0, 0, 32, 64, 0, 0, 68, 0, 0, 13, 117, 0, 0, 0, 241, 64, 1, 2, 96, 64, 1, 2, 132, 0, 0, 13, 117, 0, 0, 0,
    255, 64, 2, 4, 160, 64, 2, 4, 196, 0, 0, 13, 117, 0, 0, 0, 244, 64, 3, 6, 224, 64, 3, 7, 4, 0, 0, 13, 117, 0, 0,
    2, 198, 64, 4, 9, 32, 64, 4, 9, 68, 0, 0, 13, 117, 0, 0, 3, 34, 64, 5, 11, 96, 64, 5, 11, 132, 0, 0, 13, 117, 0,
    0, 0, 245, 64, 6, 13, 160, 64, 6, 13, 196, 0, 0, 13, 117, 0, 0, 3, 155, 64, 7, 15, 224, 64, 7, 16, 4, 0, 0, 13,
    117, 0, 0, 1, 68, 64, 8, 18, 32, 64, 8, 18, 68, 0, 0, 13, 117, 0, 0, 1, 202, 64, 9, 20, 96, 64, 9, 20, 132, 0,
    0, 13, 117, 0, 0, 1, 206, 64, 10, 22, 160, 64, 10, 22, 196, 0, 0, 13, 117, 0, 0, 0, 35, 64, 11, 24, 224, 64, 11,
    25, 4, 0, 0, 13, 117, 0, 0, 3, 96, 64, 12, 27, 32, 64, 12, 27, 68, 0, 0, 13, 117, 0, 0, 0, 168, 64, 13, 29, 96,
    64, 13, 29, 132, 0, 0, 13, 117, 0, 0, 0, 61, 64, 14, 31, 160, 64, 14, 31, 196, 0, 0, 13, 117, 0, 0, 0, 17, 64,
    15, 33, 224, 64, 15, 34, 4, 0, 0, 13, 117, 0, 0, 1, 168, 64, 16, 36, 32, 64, 16, 36, 68, 0, 0, 13, 117, 0, 0, 1,
    54, 64, 17, 38, 96, 64, 17, 38, 132, 0, 0, 13, 117, 0, 0, 0, 132, 64, 18, 40, 160, 64, 18, 40, 196, 0, 0, 13,
    117, 0, 0, 1, 252, 64, 19, 42, 224, 64, 19, 43, 4, 0, 0, 13, 117, 0, 0, 2, 224, 64, 20, 45, 32, 64, 20, 45, 68,
    0, 0, 13, 117, 0, 0, 2, 133, 64, 21, 47, 96, 64, 21, 47, 132, 0, 0, 13, 117, 0, 0, 0, 205, 64, 22, 49, 160, 64,
    22, 49, 196, 0, 0, 13, 117, 0, 0, 1, 183, 64, 23, 51, 224, 64, 23, 52, 4, 0, 0, 13, 117, 0, 0, 2, 10, 64, 24,
    54, 32, 64, 24, 54, 68, 0, 0, 13, 117, 0, 0, 3, 12, 64, 25, 56, 96, 64, 25, 56, 132, 0, 0, 13, 117, 0, 0, 1,
    143, 64, 26, 58, 160, 64, 26, 58, 196, 0, 0, 13, 117, 0, 0, 0, 115, 64, 27, 60, 224, 64, 27, 61, 4, 0, 0, 13,
    117, 0, 0, 2, 129, 64, 28, 63, 32, 64, 28, 63, 68, 0, 0, 13, 117, 0, 0, 3, 27, 64, 29, 65, 96, 64, 29, 65, 132,
    0, 0, 13, 117, 0, 0, 1, 63, 64, 30, 67, 160, 64, 30, 67, 196, 0, 0, 13, 117, 0, 0, 1, 102, 64, 31, 69, 224, 64,
    31, 70, 4, 0, 0, 13, 117, 0, 0, 0, 142, 64, 32, 72, 32, 64, 32, 72, 68, 0, 0, 13, 117, 0, 0, 0, 178, 64, 33, 74,
    96, 64, 33, 74, 132, 0, 0, 13, 117, 0, 0, 2, 241
};
const u8 lbl_1_rodata_32EB0[448] = {
    64, 0, 0, 32, 64, 0, 0, 68, 0, 0, 13, 118, 0, 0, 1, 57, 64, 1, 2, 96, 64, 1, 2, 132, 0, 0, 13, 118, 0, 0, 3,
    113, 64, 2, 4, 160, 64, 2, 4, 196, 0, 0, 13, 118, 0, 0, 3, 29, 64, 3, 6, 224, 64, 3, 7, 4, 0, 0, 13, 118, 0, 0,
    2, 166, 64, 4, 9, 32, 64, 4, 9, 68, 0, 0, 13, 118, 0, 0, 1, 55, 64, 5, 11, 96, 64, 5, 11, 132, 0, 0, 13, 118, 0,
    0, 1, 236, 64, 6, 13, 160, 64, 6, 13, 196, 0, 0, 13, 118, 0, 0, 1, 237, 64, 7, 15, 224, 64, 7, 16, 4, 0, 0, 13,
    118, 0, 0, 2, 119, 64, 8, 18, 32, 64, 8, 18, 68, 0, 0, 13, 118, 0, 0, 2, 120, 64, 9, 20, 96, 64, 9, 20, 132, 0,
    0, 13, 118, 0, 0, 3, 199, 64, 10, 22, 160, 64, 10, 22, 196, 0, 0, 13, 118, 0, 0, 2, 17, 64, 11, 24, 224, 64, 11,
    25, 4, 0, 0, 13, 118, 0, 0, 0, 63, 64, 12, 27, 32, 64, 12, 27, 68, 0, 0, 13, 118, 0, 0, 2, 134, 64, 13, 29, 96,
    64, 13, 29, 132, 0, 0, 13, 118, 0, 0, 3, 175, 64, 14, 31, 160, 64, 14, 31, 196, 0, 0, 13, 118, 0, 0, 2, 139, 64,
    15, 33, 224, 64, 15, 34, 4, 0, 0, 13, 118, 0, 0, 3, 66, 64, 16, 36, 32, 64, 16, 36, 68, 0, 0, 13, 118, 0, 0, 3,
    177, 64, 17, 38, 96, 64, 17, 38, 132, 0, 0, 13, 118, 0, 0, 3, 71, 64, 18, 40, 160, 64, 18, 40, 196, 0, 0, 13,
    118, 0, 0, 1, 136, 64, 19, 42, 224, 64, 19, 43, 4, 0, 0, 13, 118, 0, 0, 1, 109, 64, 20, 45, 32, 64, 20, 45, 68,
    0, 0, 13, 118, 0, 0, 2, 19, 64, 21, 47, 96, 64, 21, 47, 132, 0, 0, 13, 118, 0, 0, 0, 218, 64, 22, 49, 160, 64,
    22, 49, 196, 0, 0, 13, 118, 0, 0, 2, 25, 64, 23, 51, 224, 64, 23, 52, 4, 0, 0, 13, 118, 0, 0, 2, 59, 64, 24, 54,
    32, 64, 24, 54, 68, 0, 0, 13, 118, 0, 0, 2, 30, 64, 25, 56, 96, 64, 25, 56, 132, 0, 0, 13, 118, 0, 0, 1, 111,
    64, 26, 58, 160, 64, 26, 58, 196, 0, 0, 13, 118, 0, 0, 2, 85, 64, 27, 60, 224, 64, 27, 61, 4, 0, 0, 13, 118, 0,
    0, 3, 210
};
const u8 lbl_1_rodata_33070[448] = {
    64, 0, 0, 32, 64, 0, 0, 68, 0, 0, 13, 119, 0, 0, 0, 242, 64, 1, 2, 96, 64, 1, 2, 132, 0, 0, 13, 119, 0, 0, 3,
    86, 64, 2, 4, 160, 64, 2, 4, 196, 0, 0, 13, 119, 0, 0, 1, 75, 64, 3, 6, 224, 64, 3, 7, 4, 0, 0, 13, 119, 0, 0,
    0, 56, 64, 4, 9, 32, 64, 4, 9, 68, 0, 0, 13, 119, 0, 0, 2, 251, 64, 5, 11, 96, 64, 5, 11, 132, 0, 0, 13, 119, 0,
    0, 1, 222, 64, 6, 13, 160, 64, 6, 13, 196, 0, 0, 13, 119, 0, 0, 1, 223, 64, 7, 15, 224, 64, 7, 16, 4, 0, 0, 13,
    119, 0, 0, 1, 224, 64, 8, 18, 32, 64, 8, 18, 68, 0, 0, 13, 119, 0, 0, 2, 95, 64, 9, 20, 96, 64, 9, 20, 132, 0,
    0, 13, 119, 0, 0, 1, 226, 64, 10, 22, 160, 64, 10, 22, 196, 0, 0, 13, 119, 0, 0, 3, 108, 64, 11, 24, 224, 64,
    11, 25, 4, 0, 0, 13, 119, 0, 0, 2, 164, 64, 12, 27, 32, 64, 12, 27, 68, 0, 0, 13, 119, 0, 0, 2, 168, 64, 13, 29,
    96, 64, 13, 29, 132, 0, 0, 13, 119, 0, 0, 3, 31, 64, 14, 31, 160, 64, 14, 31, 196, 0, 0, 13, 119, 0, 0, 3, 194,
    64, 15, 33, 224, 64, 15, 34, 4, 0, 0, 13, 119, 0, 0, 0, 198, 64, 16, 36, 32, 64, 16, 36, 68, 0, 0, 13, 119, 0,
    0, 3, 204, 64, 17, 38, 96, 64, 17, 38, 132, 0, 0, 13, 119, 0, 0, 2, 136, 64, 18, 40, 160, 64, 18, 40, 196, 0, 0,
    13, 119, 0, 0, 1, 126, 64, 19, 42, 224, 64, 19, 43, 4, 0, 0, 13, 119, 0, 0, 3, 127, 64, 20, 45, 32, 64, 20, 45,
    68, 0, 0, 13, 119, 0, 0, 0, 214, 64, 21, 47, 96, 64, 21, 47, 132, 0, 0, 13, 119, 0, 0, 1, 58, 64, 22, 49, 160,
    64, 22, 49, 196, 0, 0, 13, 119, 0, 0, 0, 217, 64, 23, 51, 224, 64, 23, 52, 4, 0, 0, 13, 119, 0, 0, 0, 221, 64,
    24, 54, 32, 64, 24, 54, 68, 0, 0, 13, 119, 0, 0, 2, 57, 64, 25, 56, 96, 64, 25, 56, 132, 0, 0, 13, 119, 0, 0, 1,
    20, 64, 26, 58, 160, 64, 26, 58, 196, 0, 0, 13, 119, 0, 0, 0, 226, 64, 27, 60, 224, 64, 27, 61, 4, 0, 0, 13,
    119, 0, 0, 2, 80
};
const u8 lbl_1_rodata_33230[448] = {
    64, 0, 0, 32, 64, 0, 0, 68, 0, 0, 13, 120, 0, 0, 3, 52, 64, 1, 2, 96, 64, 1, 2, 132, 0, 0, 13, 120, 0, 0, 0, 92,
    64, 2, 4, 160, 64, 2, 4, 196, 0, 0, 13, 120, 0, 0, 1, 71, 64, 3, 6, 224, 64, 3, 7, 4, 0, 0, 13, 120, 0, 0, 3,
    106, 64, 4, 9, 32, 64, 4, 9, 68, 0, 0, 13, 120, 0, 0, 0, 68, 64, 5, 11, 96, 64, 5, 11, 132, 0, 0, 13, 120, 0, 0,
    2, 249, 64, 6, 13, 160, 64, 6, 13, 196, 0, 0, 13, 120, 0, 0, 1, 220, 64, 7, 15, 224, 64, 7, 16, 4, 0, 0, 13,
    120, 0, 0, 2, 45, 64, 8, 18, 32, 64, 8, 18, 68, 0, 0, 13, 120, 0, 0, 0, 253, 64, 9, 20, 96, 64, 9, 20, 132, 0,
    0, 13, 120, 0, 0, 0, 41, 64, 10, 22, 160, 64, 10, 22, 196, 0, 0, 13, 120, 0, 0, 0, 7, 64, 11, 24, 224, 64, 11,
    25, 4, 0, 0, 13, 120, 0, 0, 3, 227, 64, 12, 27, 32, 64, 12, 27, 68, 0, 0, 13, 120, 0, 0, 3, 214, 64, 13, 29, 96,
    64, 13, 29, 132, 0, 0, 13, 120, 0, 0, 2, 190, 64, 14, 31, 160, 64, 14, 31, 196, 0, 0, 13, 120, 0, 0, 0, 109, 64,
    15, 33, 224, 64, 15, 34, 4, 0, 0, 13, 120, 0, 0, 3, 60, 64, 16, 36, 32, 64, 16, 36, 68, 0, 0, 13, 120, 0, 0, 0,
    73, 64, 17, 38, 96, 64, 17, 38, 132, 0, 0, 13, 120, 0, 0, 1, 246, 64, 18, 40, 160, 64, 18, 40, 196, 0, 0, 13,
    120, 0, 0, 0, 119, 64, 19, 42, 224, 64, 19, 43, 4, 0, 0, 13, 120, 0, 0, 3, 198, 64, 20, 45, 32, 64, 20, 45, 68,
    0, 0, 13, 120, 0, 0, 0, 64, 64, 21, 47, 96, 64, 21, 47, 132, 0, 0, 13, 120, 0, 0, 0, 75, 64, 22, 49, 160, 64,
    22, 49, 196, 0, 0, 13, 120, 0, 0, 1, 62, 64, 23, 51, 224, 64, 23, 52, 4, 0, 0, 13, 120, 0, 0, 3, 180, 64, 24,
    54, 32, 64, 24, 54, 68, 0, 0, 13, 120, 0, 0, 3, 232, 64, 25, 56, 96, 64, 25, 56, 132, 0, 0, 13, 120, 0, 0, 2,
    123, 64, 26, 58, 160, 64, 26, 58, 196, 0, 0, 13, 120, 0, 0, 3, 209, 64, 27, 60, 224, 64, 27, 61, 4, 0, 0, 13,
    120, 0, 0, 1, 40
};
const u8 lbl_1_rodata_333F0[496] = {
    64, 0, 0, 32, 64, 0, 0, 68, 0, 0, 13, 121, 0, 0, 0, 76, 64, 1, 2, 96, 64, 1, 2, 132, 0, 0, 13, 121, 0, 0, 0,
    107, 64, 2, 4, 160, 64, 2, 4, 196, 0, 0, 13, 121, 0, 0, 1, 150, 64, 3, 6, 224, 64, 3, 7, 4, 0, 0, 13, 121, 0, 0,
    1, 212, 64, 4, 9, 32, 64, 4, 9, 68, 0, 0, 13, 121, 0, 0, 3, 28, 64, 5, 11, 96, 64, 5, 11, 132, 0, 0, 13, 121, 0,
    0, 2, 158, 64, 6, 13, 160, 64, 6, 13, 196, 0, 0, 13, 121, 0, 0, 3, 222, 64, 7, 15, 224, 64, 7, 16, 4, 0, 0, 13,
    121, 0, 0, 3, 101, 64, 8, 18, 32, 64, 8, 18, 68, 0, 0, 13, 121, 0, 0, 1, 119, 64, 9, 20, 96, 64, 9, 20, 132, 0,
    0, 13, 121, 0, 0, 3, 50, 64, 10, 22, 160, 64, 10, 22, 196, 0, 0, 13, 121, 0, 0, 3, 103, 64, 11, 24, 224, 64, 11,
    25, 4, 0, 0, 13, 121, 0, 0, 1, 239, 64, 12, 27, 32, 64, 12, 27, 68, 0, 0, 13, 121, 0, 0, 1, 171, 64, 13, 29, 96,
    64, 13, 29, 132, 0, 0, 13, 121, 0, 0, 1, 172, 64, 14, 31, 160, 64, 14, 31, 196, 0, 0, 13, 121, 0, 0, 2, 221, 64,
    15, 33, 224, 64, 15, 34, 4, 0, 0, 13, 121, 0, 0, 3, 41, 64, 16, 36, 32, 64, 16, 36, 68, 0, 0, 13, 121, 0, 0, 1,
    180, 64, 17, 38, 96, 64, 17, 38, 132, 0, 0, 13, 121, 0, 0, 2, 131, 64, 18, 40, 160, 64, 18, 40, 196, 0, 0, 13,
    121, 0, 0, 0, 197, 64, 19, 42, 224, 64, 19, 43, 4, 0, 0, 13, 121, 0, 0, 0, 43, 64, 20, 45, 32, 64, 20, 45, 68,
    0, 0, 13, 121, 0, 0, 2, 9, 64, 21, 47, 96, 64, 21, 47, 132, 0, 0, 13, 121, 0, 0, 0, 58, 64, 22, 49, 160, 64, 22,
    49, 196, 0, 0, 13, 121, 0, 0, 3, 76, 64, 23, 51, 224, 64, 23, 52, 4, 0, 0, 13, 121, 0, 0, 0, 23, 64, 24, 54, 32,
    64, 24, 54, 68, 0, 0, 13, 121, 0, 0, 0, 175, 64, 25, 56, 96, 64, 25, 56, 132, 0, 0, 13, 121, 0, 0, 2, 128, 64,
    26, 58, 160, 64, 26, 58, 196, 0, 0, 13, 121, 0, 0, 2, 71, 64, 27, 60, 224, 64, 27, 61, 4, 0, 0, 13, 121, 0, 0,
    3, 63, 64, 28, 63, 32, 64, 28, 63, 68, 0, 0, 13, 121, 0, 0, 2, 86, 64, 29, 65, 96, 64, 29, 65, 132, 0, 0, 13,
    121, 0, 0, 2, 91, 64, 30, 67, 160, 64, 30, 67, 196, 0, 0, 13, 121, 0, 0, 0, 33
};
const u8 lbl_1_rodata_335E0[480] = {
    64, 0, 0, 32, 64, 0, 0, 68, 0, 0, 13, 122, 0, 0, 0, 160, 64, 1, 2, 96, 64, 1, 2, 132, 0, 0, 13, 122, 0, 0, 3,
    53, 64, 2, 4, 160, 64, 2, 4, 196, 0, 0, 13, 122, 0, 0, 1, 207, 64, 3, 6, 224, 64, 3, 7, 4, 0, 0, 13, 122, 0, 0,
    1, 159, 64, 4, 9, 32, 64, 4, 9, 68, 0, 0, 13, 122, 0, 0, 3, 110, 64, 5, 11, 96, 64, 5, 11, 132, 0, 0, 13, 122,
    0, 0, 2, 208, 64, 6, 13, 160, 64, 6, 13, 196, 0, 0, 13, 122, 0, 0, 1, 228, 64, 7, 15, 224, 64, 7, 16, 4, 0, 0,
    13, 122, 0, 0, 2, 49, 64, 8, 18, 32, 64, 8, 18, 68, 0, 0, 13, 122, 0, 0, 0, 150, 64, 9, 20, 96, 64, 9, 20, 132,
    0, 0, 13, 122, 0, 0, 3, 233, 64, 10, 22, 160, 64, 10, 22, 196, 0, 0, 13, 122, 0, 0, 2, 105, 64, 11, 24, 224, 64,
    11, 25, 4, 0, 0, 13, 122, 0, 0, 2, 106, 64, 12, 27, 32, 64, 12, 27, 68, 0, 0, 13, 122, 0, 0, 1, 83, 64, 13, 29,
    96, 64, 13, 29, 132, 0, 0, 13, 122, 0, 0, 2, 109, 64, 14, 31, 160, 64, 14, 31, 196, 0, 0, 13, 122, 0, 0, 2, 110,
    64, 15, 33, 224, 64, 15, 34, 4, 0, 0, 13, 122, 0, 0, 3, 89, 64, 16, 36, 32, 64, 16, 36, 68, 0, 0, 13, 122, 0, 0,
    1, 93, 64, 17, 38, 96, 64, 17, 38, 132, 0, 0, 13, 122, 0, 0, 3, 197, 64, 18, 40, 160, 64, 18, 40, 196, 0, 0, 13,
    122, 0, 0, 0, 133, 64, 19, 42, 224, 64, 19, 43, 4, 0, 0, 13, 122, 0, 0, 0, 4, 64, 20, 45, 32, 64, 20, 45, 68, 0,
    0, 13, 122, 0, 0, 1, 2, 64, 21, 47, 96, 64, 21, 47, 132, 0, 0, 13, 122, 0, 0, 3, 118, 64, 22, 49, 160, 64, 22,
    49, 196, 0, 0, 13, 122, 0, 0, 2, 36, 64, 23, 51, 224, 64, 23, 52, 4, 0, 0, 13, 122, 0, 0, 0, 30, 64, 24, 54, 32,
    64, 24, 54, 68, 0, 0, 13, 122, 0, 0, 2, 233, 64, 25, 56, 96, 64, 25, 56, 132, 0, 0, 13, 122, 0, 0, 2, 234, 64,
    26, 58, 160, 64, 26, 58, 196, 0, 0, 13, 122, 0, 0, 2, 235, 64, 27, 60, 224, 64, 27, 61, 4, 0, 0, 13, 122, 0, 0,
    2, 237, 64, 28, 63, 32, 64, 28, 63, 68, 0, 0, 13, 122, 0, 0, 0, 228, 64, 29, 65, 96, 64, 29, 65, 132, 0, 0, 13,
    122, 0, 0, 2, 39
};
void *lbl_1_data_141D88[38] = {
    0, 0, (void *)AlbumCard_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)AlbumCard_SetTeam, (void *)AlbumCard_SetUniformNumber,
    (void *)AlbumCard_SetAge, (void *)AlbumCard_SetBirthDate, (void *)AlbumCard_SetHeight, (void *)AlbumCard_SetWeight, (void *)AlbumCard_SetDebut,
    (void *)AlbumCard_SetPosition, (void *)fn_1_4EA624, (void *)AlbumCard_SetThrowingHand, (void *)AlbumCard_SetBattingSide, (void *)fn_1_4EA63C,
    (void *)fn_1_4EA6C0, (void *)fn_1_4EA748, (void *)fn_1_4EA7CC, (void *)fn_1_4EA97C, (void *)fn_1_4EA988,
    (void *)fn_1_4EA994, (void *)fn_1_4EA9A0, (void *)fn_1_4EA9AC, (void *)AlbumCard_SetPhoto, (void *)AlbumCard_Refresh,
    (void *)AlbumCard_Build
};
Ent141E20 * gCardPhotos[32] = {
    0, (Ent141E20 *)&lbl_1_rodata_2FEB0, (Ent141E20 *)&lbl_1_rodata_300B0, (Ent141E20 *)&lbl_1_rodata_30280,
    (Ent141E20 *)&lbl_1_rodata_30490, (Ent141E20 *)&lbl_1_rodata_306C0, (Ent141E20 *)&lbl_1_rodata_308B0,
    (Ent141E20 *)&lbl_1_rodata_30A60, (Ent141E20 *)&lbl_1_rodata_30C30, (Ent141E20 *)&lbl_1_rodata_30E20,
    (Ent141E20 *)&lbl_1_rodata_30FE0, (Ent141E20 *)&lbl_1_rodata_31190, (Ent141E20 *)&lbl_1_rodata_31390,
    (Ent141E20 *)&lbl_1_rodata_31590, (Ent141E20 *)&lbl_1_rodata_31760, (Ent141E20 *)&lbl_1_rodata_31990,
    (Ent141E20 *)&lbl_1_rodata_31B90, (Ent141E20 *)&lbl_1_rodata_31DC0, (Ent141E20 *)&lbl_1_rodata_31FC0,
    (Ent141E20 *)&lbl_1_rodata_321B0, (Ent141E20 *)&lbl_1_rodata_323C0, (Ent141E20 *)&lbl_1_rodata_325A0,
    (Ent141E20 *)&lbl_1_rodata_32760, (Ent141E20 *)&lbl_1_rodata_32920, (Ent141E20 *)&lbl_1_rodata_32AE0,
    (Ent141E20 *)&lbl_1_rodata_32C90, (Ent141E20 *)&lbl_1_rodata_32EB0, (Ent141E20 *)&lbl_1_rodata_33070,
    (Ent141E20 *)&lbl_1_rodata_33230, (Ent141E20 *)&lbl_1_rodata_333F0, (Ent141E20 *)&lbl_1_rodata_335E0, 0
};

__declspec(section ".rodata") u8 gCardPhotoCounts[32] = {
    0, 32, 29, 33, 35, 31, 27, 29, 31, 28, 27, 32, 32, 29, 35, 32,
    35, 32, 31, 33, 30, 28, 28, 28, 27, 34, 28, 28, 28, 31, 30, 0
};
