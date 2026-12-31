/* Functions from 0x004DC3B8 to 0x0051515C of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "unk8003E330.h"

#pragma cplusplus on
class V510D00 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
struct S510D00 {
    u8 pad0[0xC];
    void *p0C;
    void *p10;
    V510D00 *mark;
    V510D00 *runnerMark;
    u8 pad1C[4];
    u8 isRunner;
    u8 markTime;
    u8 f22;
};
struct K510D00 { u8 pad[0xC]; f32 a, b, c, d; };
extern "C" const K510D00 lbl_1_rodata_35E30;
extern "C" {
}
#pragma cplusplus reset
extern void *lbl_1_data_143ED8[];
extern void *PaletteCopy_Init(void *);
void MiniMan_AlignPictures(void *arg0);
void MiniMan_Build(void *arg0, f32 a, f32 b);
typedef struct {
    u8 pad0[0x1A];
    u8 unk1A;
    u8 pad1[0x25];
    u8 unk40;
    u8 pad2[3];
    s16 unk44;
} Bss_EAD8;
extern Bss_EAD8 *gMiniMatch;
extern s32 Match_IsLifeMode(void);
extern void MiniMan_ShowMark(void *, s32, s32);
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
extern int Match_IsSuccessMode(void);
extern void *Pane_Create(void *);
void Screen_AttachNode(void *, void *);
extern void Picture_Load(void *, s32, s32);
extern int Team_IsClub(int);
extern int MiniMan_GetUniformFile(int);
extern f32 Pane_GetY(void *);
extern f32 Pane_GetX(void *);
#pragma cplusplus on
class VCls5097CC { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
class VObj502128 {
public:
    virtual ~VObj502128();
};
#pragma cplusplus reset
#pragma cplusplus on
class VCls501FE8 { public: virtual void vf08(s32); };
struct Cls510518 {
    void *vt;
    s32 f4;
    VCls501FE8 *objs[4];
    VCls501FE8 *runnerMark;
    u8 pad[0x180];
    u8 m19C[0x28];
    u8 m1C4[0x28];
};
#pragma cplusplus reset
extern void *Memory_New(u32);
extern void *Layout_ResolveRows(s32, u32);
extern s32 fn_1_233064(void *, s32, void *, void *);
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
extern void *Picture_Create(void *);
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

extern void Season_GetCalendar(void);

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern void Pane_SetY(void *, f32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
struct Obj510E48 {
    u8 pad0[0x14];
    VCls5097CC *mark;
    VCls5097CC *runnerMark;
    u8 pad1C[4];
    u8 isRunner;
    u8 markTime;
};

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

extern void *memcpy(void *, const void *, unsigned long);

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma dont_inline on

extern s32 Match_IsSeasonMode(void);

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

#pragma optimize_for_size reset

#pragma cplusplus on

#pragma use_lmw_stmw on

#pragma cplusplus on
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

s32 FileData_LoadPalette(s32, s32);
void Picture_SetData(void *, s32);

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

extern u8 Player_GetGloveColor(void *);
extern u8 Player_GetBatType(void *);
extern u8 Player_GetSkinColor(void *);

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
extern "C" void MiniMan_Mirror(u8 *);
extern "C" void Hud_ShowPlayerIcon(u8 *, u8 *, s32, s32);
extern "C" void MiniMan_SetPictures(u8 *arg0, u8 *arg1, u8 *arg2);
extern "C" void fn_1_5108D8(u8 *arg0, f32 a, f32 b);
extern "C" void MiniMan_SetPos(u8 *arg0, f32 a, f32 b);
extern "C" void MiniMan_SetVisible(Obj510E48 *arg0, s32 arg1);
extern "C" void MiniMan_UpdateMark(Obj510E48 *arg0);
typedef struct { u8 b[0x70]; } R50A8;
#define EN (((R50A8 *)gMiniMatch)[i].b)

#pragma cplusplus reset
#pragma cplusplus on
extern "C" void MiniMan_Mirror(u8 *);
extern "C" void Hud_ShowPlayerIcon(u8 *, u8 *, s32, s32);
extern "C" void MiniMan_SetPictures(u8 *arg0, u8 *arg1, u8 *arg2);
extern "C" void fn_1_5108D8(u8 *arg0, f32 a, f32 b);
extern "C" void MiniMan_SetPos(u8 *arg0, f32 a, f32 b);
extern "C" void MiniMan_SetVisible(Obj510E48 *arg0, s32 arg1);
extern "C" void MiniMan_UpdateMark(Obj510E48 *arg0);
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

extern void MiniMan_HideMark(void *);
extern void MiniMan_ShowMark(void *, s32, s32);

#pragma cplusplus on

extern "C" s32 Match_IsSeasonMode(void);

#pragma cplusplus reset

extern void *Picture_ResolveData(s32, void *);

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

/* Prepares one of the little men of the small field. */
u8 *MiniMan_Create(u8 *arg0, s32 arg1, u8 arg2, f32 a, f32 b) {
    *(void **)arg0 = ((u32 *)lbl_1_data_143ED8);
    *(s32 *)(arg0 + 4) = arg1;
    arg0[0x20] = arg2;
    PaletteCopy_Init(arg0 + 0x19C);
    PaletteCopy_Init(arg0 + 0x1C4);
    arg0[0x1EC] = 0;
    arg0[0x22] = 0xFF;
    *(s32 *)(arg0 + 0x18) = 0;
    MiniMan_Build(arg0, a, b);
    return arg0;
}

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void *PaletteCopy_Destroy(void *, s32);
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
/* Frees one of the little men of the small field. */
extern "C" Cls510518 *MiniMan_Destroy(Cls510518 *arg0, s32 arg1) {
    if (arg0 != 0) {
        s32 off, i;
        arg0->vt = ((u32 *)lbl_1_data_143ED8);
        for (i = 0, off = 0; i < 4; i++, off += 4) {
            VCls501FE8 **slot = (VCls501FE8 **)((u8 *)arg0 + off + 8);
            VCls501FE8 *obj = *slot;
            if (obj != 0) {
                if (obj != 0) {
                    obj->vf08(1);
                }
                slot = (VCls501FE8 **)((u8 *)arg0 + off + 8);
                *slot = 0;
            }
            *slot = 0;
        }
        if (arg0->runnerMark != 0) {
            if (arg0->runnerMark != 0) {
                if (arg0->runnerMark != 0) {
                    arg0->runnerMark->vf08(1);
                }
                arg0->runnerMark = 0;
            }
            arg0->runnerMark = 0;
        }
        PaletteCopy_Destroy(arg0->m1C4, -1);
        PaletteCopy_Destroy(arg0->m19C, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
typedef struct {
    void *x0;
    void *x4;
    void *items[4];
    void *runnerMark;
    s32 count;
    u8 isRunner;
} S51060C;
#pragma cplusplus on
struct V51060C { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
#pragma dont_inline off
static inline void Call51060C(void *p) { ((V51060C *)p)->vf10(0); }
#pragma cplusplus reset
void MiniMan_SetPictures(u8 *arg0, u8 *arg1, u8 *arg2);
/* Creates the pictures of a little man: his shadow, the two that make him and the mark. */
void MiniMan_Build(void *arg0, f32 a, f32 b) {
    void *p;
    S51060C *o = (S51060C *)arg0;
    o->count = 0;
    if (o->isRunner != 0) {
        void *tex = Layout_ResolveRows(0x2A4, 0x4011F270);
        o->count = fn_1_233064(&o->items[o->count], 4, tex, o->x4);
        {
            void *q = Memory_New(0x100);
            if (q != 0) {
                q = Picture_Create(q);
            }
            o->runnerMark = q;
            Screen_AttachNode(q, o->x4);
        }
        Pane_SetRoot(o->runnerMark, 0);
        Picture_Load(o->runnerMark, 0x2A4, 0x40000F68);
        Call51060C(o->runnerMark);
        {
            p = Picture_ResolveData(0x2A4, (void *)0x400E4A88);
            MiniMan_SetPictures((u8 *)o, Picture_ResolveData(0x2A4, (void *)0x400D2F64), p);
        }
    } else {
        void *tex = Layout_ResolveRows(0x2A4, 0x4011F220);
        o->count = fn_1_233064(&o->items[o->count], 4, tex, o->x4);
        {
            p = Picture_ResolveData(0x2A4, (void *)0x400FD8D0);
            MiniMan_SetPictures((u8 *)o, Picture_ResolveData(0x2A4, (void *)0x400D2F64), p);
        }
    }
    Pane_SetPosXY(o->items[0], a, b);
    Pane_SetPosXY(o->items[2], a, b);
}
#pragma dont_inline reset

/* Puts a little man at a place of the screen. */
void MiniMan_SetPos(u8 *arg0, f32 a, f32 b) {
    Pane_SetPosXY(*(void **)(arg0 + 0x10), a, b);
    MiniMan_AlignPictures(arg0);
}

extern void Pane_SetX(void *, f32);
/* Puts the second picture of a little man where the first one says, so that they move together. */
void MiniMan_AlignPictures(void *p) {
    u8 *arg0 = p;
    s16 y, w, h, x;
    w = *(s16 *)(arg0 + 0xEC) - *(s16 *)(arg0 + 0xE8);
    h = *(s16 *)(arg0 + 0xEE) - *(s16 *)(arg0 + 0xEA);
    x = *(s16 *)(arg0 + 0xE0);
    y = *(s16 *)(arg0 + 0xE2);
    Pane_SetX(*(void **)(arg0 + 0xC), (f32)x + Pane_GetX(*(void **)(arg0 + 0x10)) + (f32)(w / 2));
    Pane_SetY(*(void **)(arg0 + 0xC), (f32)y + Pane_GetY(*(void **)(arg0 + 0x10)) + (f32)h);
}

extern const f32 lbl_1_rodata_35E38[];
extern void Pane_SetZ(void *, f32);
void MiniMan_AlignPictures(void *arg0);
void MiniMan_Build(void *arg0, f32 a, f32 b);
void fn_1_5108D8(u8 *arg0, f32 a, f32 b) {
    Pane_SetPosXY(*(void **)(arg0 + 8), a, b);
}

void fn_1_5108E0(void *arg0) {
    Pane_GetY(M2C_FIELD(arg0, void **, 0x10));
}
#pragma function_align 4
/* Turns a little man round to look to the other side. */
void MiniMan_Mirror(u8 *self) {
    u32 i;
    s16 a, b, c, d;
    f32 x;
    for (i = 0; i < *(u16 *)(self + 0x3A); i++) {
        if (*(u32 *)(self + i * 4 + 0xD0) & 1) *(s32 *)(self + i * 0x1C + 0x7C) = 0;
        else *(s32 *)(self + i * 0x1C + 0x7C) = 0x40;
    }
    for (i = 1; i < *(u16 *)(self + 0x66); i++) {
        if (*(u32 *)(self + i * 4 + 0x184) & 1) *(s32 *)(self + i * 0x1C + 0xDC) = 0;
        else *(s32 *)(self + i * 0x1C + 0xDC) = 0x40;
    }
    a = -*(s16 *)(self + 0xE0);
    b = *(s16 *)(self + 0xE2);
    c = *(s16 *)(self + 0xEC) - *(s16 *)(self + 0xE8);
    d = *(s16 *)(self + 0xEE) - *(s16 *)(self + 0xEA);
    x = (f32)a + Pane_GetX(*(void **)(self + 0x10));
    Pane_SetX(*(void **)(self + 0xC), (f32)(c / 2) + x - (f32)c);
    x = (f32)b + Pane_GetY(*(void **)(self + 0x10));
    Pane_SetY(*(void **)(self + 0xC), (f32)d + x);
}

#pragma function_align reset

#pragma push
#pragma use_lmw_stmw on
/* Gives a little man the two pictures of his movement. */
void MiniMan_SetPictures(u8 *arg0, u8 *arg1, u8 *arg2) {
    extern void *memcpy(void *, const void *, unsigned long);
    extern void Picture_SetData(void *, s32);
    extern void MiniMan_AlignPictures(void *);
    typedef struct { s32 key; u8 pad[0x18]; } Item;
    typedef struct { u8 pad0[0x16]; u16 count; Item *items; u8 pad1C[0x10]; } Desc;
    typedef struct {
        u8 pad0[0xC];
        s32 handleA;
        s32 handleB;
        u8 pad14[0x10];
        Desc descA;
        Desc descB;
        Item itemsA[3];
        s32 keysA[3];
        Item itemsB[6];
        s32 keysB[6];
    } Self;
    Desc *srcB = (Desc *)arg2;
    Self *self = (Self *)arg0;
    u32 i;

    memcpy(&self->descA, arg1, sizeof(Desc));
    for (i = 0; i < self->descA.count; i++) {
        memcpy(&self->itemsA[i], &((Desc *)arg1)->items[i], sizeof(Item));
        self->keysA[i] = ((Desc *)arg1)->items[i].key;
    }
    self->descA.items = self->itemsA;
    Picture_SetData((void *)self->handleA, (s32)&self->descA);
    memcpy(&self->descB, srcB, sizeof(Desc));
    for (i = 0; i < self->descB.count; i++) {
        memcpy(&self->itemsB[i], &srcB->items[i], sizeof(Item));
        self->keysB[i] = srcB->items[i].key;
    }
    self->descB.items = self->itemsB;
    Picture_SetData((void *)self->handleB, (s32)&self->descB);
    MiniMan_AlignPictures(self);
}
#pragma pop
/* Puts a little man in front of or behind the others, and one of his two pictures over or under the other by the
   way he faces. */
void MiniMan_SetDepth(u8 *arg0, s32 arg1, f32 a) {
    if ((u8)(arg1 + 0xFD) <= 2) {
        Pane_SetZ(*(void **)(arg0 + 0xC), a - (*(const f32 *)lbl_1_rodata_35E38));
    } else {
        Pane_SetZ(*(void **)(arg0 + 0xC), (*(const f32 *)lbl_1_rodata_35E38) + a);
    }
    Pane_SetZ(*(void **)(arg0 + 0x10), a);
    Pane_SetZ(*(void **)(arg0 + 8), (*(const f32 *)lbl_1_rodata_35E38) + a);
}

#pragma cplusplus on
/* Shows or hides a little man, with his shadow. */
extern "C" void MiniMan_SetVisible(Obj510E48 *arg0, s32 arg1) {
    (*(VCls5097CC **)((u8 *)arg0 + 8))->vf10(arg1);
    (*(VCls5097CC **)((u8 *)arg0 + 0x10))->vf10(arg1);
    (*(VCls5097CC **)((u8 *)arg0 + 0xC))->vf10(arg1);
    if (arg1 == 0) {
        arg0->mark->vf10(arg1);
    }
    if (arg0->runnerMark != 0 && arg1 == 0 && arg0->isRunner != 0) {
        arg0->runnerMark->vf10(arg1);
    }
}

#pragma cplusplus on
extern "C" f32 Pane_GetZ(void *);
extern "C" void Pane_SetZ(void *, f32);
/* Shows the mark over a little man for some frames. */
extern "C" void MiniMan_ShowMark(void *arg0, s32 arg1, s32 arg2) {
    const K510D00 *k = &lbl_1_rodata_35E30;
    S510D00 *self = (S510D00 *)arg0;
    self->mark->vf10(1);
    Pane_SetZ(self->mark, Pane_GetZ(self->p0C) - k->a);
    Pane_SetPosXY(self->mark, Pane_GetX(self->p10), Pane_GetY(self->p10) - k->b);
    self->mark->vf10(0);
    if (self->runnerMark != 0 && self->isRunner != 0) {
        Pane_SetPosXY(self->runnerMark, Pane_GetX(self->p10) - k->c, Pane_GetY(self->p10) - k->d);
        self->runnerMark->vf10(1);
        Pane_SetZ(self->runnerMark, Pane_GetZ(self->p0C) - k->a);
    }
    self->f22 = arg1;
    self->markTime = arg2;
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
/* Hides the mark over a little man. */
extern "C" void MiniMan_HideMark(void *arg0) {
    Obj510E48 *o = (Obj510E48 *)arg0;
    o->mark->vf10(0);
    if (o->runnerMark != 0 && o->isRunner != 0) {
        o->runnerMark->vf10(0);
    }
    o->markTime = 0;
}
#pragma cplusplus reset

#pragma cplusplus on
/* Counts the frames of the mark over a little man and hides it. */
extern "C" void MiniMan_UpdateMark(Obj510E48 *arg0) {
    u8 c = arg0->markTime;
    if (c == 0xFF) {
        return;
    }
    if (c != 0) {
        arg0->markTime = c - 1;
        return;
    }
    arg0->mark->vf10(0);
    if (arg0->runnerMark != 0 && arg0->isRunner != 0) {
        arg0->runnerMark->vf10(0);
    }
}

#pragma cplusplus on
#pragma cplusplus on
/* ten colour numbers: 1 to 3 and 5 to 7 are parts of the icon, 4 the pattern */
struct Look_51048C {
    u8 part[10];
};
struct Looks_51048C {
    u8 pad0[0x1C];
    Look_51048C of[2];
};
/* colours of a glove or bat for the practice, and for a player without a club */
extern u8 lbl_1_data_143E90[];
extern u8 lbl_1_data_143E9C[];
#pragma use_lmw_stmw on
extern "C" {
u8 Player_GetSkinColor(void *);
s32 Match_GetIconTeam(void *);
s32 Team_IsAllStar(s32);
void Picture_SetPalettes(void *, void *);
s32 LineupPlayer_GetIconClub(void *);
s32 MiniMan_GetBodyPalette(s32);
s32 MiniMan_GetCapPalette(s32);
void PaletteCopy_Load(void *, s32);
s32 fn_80016374(void *);
void Picture_SetPaletteOffset(void *, u8);
void Picture_LoadPalettes(void *, s32, s32);
void MiniMan_SetUniformColors(u8 *, void *, s32, s32, s32, s32);
}
u8 lbl_1_data_143E90[12] = { 21, 0, 0, 0, 0, 5, 5, 5, 0, 0, 0, 0 };
u8 lbl_1_data_143E9C[12] = { 4, 0, 0, 0, 0, 4, 4, 4, 0, 0, 0, 0 };

/* gives the icon the picture of the player's club, painted in its colours if it is not one of the fixed ones, and the frame of his skin and hand */
extern "C" void Hud_ShowPlayerIcon(u8 *self, u8 *player, s32 batting, s32 left) {
    u8 number;
    s32 club;
    s32 skin;
    s32 picture;
    u8 frame;

    if (Match_IsSuccessMode() != 0 || Match_IsLifeMode() != 0) {
        return;
    }
    club = Match_GetIconTeam(batting != 0 ? *(void **)(gMatch + 0x20000 - 0x6110) : *(void **)(gMatch + 0x20000 - 0x610C));
    if (Team_IsAllStar(club) != 0) {
        club = LineupPlayer_GetIconClub(player);
    }
    if (Team_IsClub(club) != 0) {
        picture = MiniMan_GetBodyPalette(club);
        Picture_LoadPalettes(*(void **)(self + 0x10), MiniMan_GetUniformFile(club), picture);
        picture = MiniMan_GetCapPalette(club);
        Picture_LoadPalettes(*(void **)(self + 0xC), MiniMan_GetUniformFile(club), picture);
    } else {
        if (self[0x1EC] == 0) {
            PaletteCopy_Load(self + 0x1C4, FileData_LoadPalette(0x349, 0x40000820));
            PaletteCopy_Load(self + 0x19C, FileData_LoadPalette(0x349, 0x40001040));
            self[0x1EC] = 1;
        }
        MiniMan_SetUniformColors(self, player, batting, left, club, 0);
        Picture_SetPalettes(*(void **)(self + 0x10), (void *)fn_80016374(self + 0x1C4));
        Picture_SetPalettes(*(void **)(self + 0xC), (void *)fn_80016374(self + 0x19C));
    }
    frame = 0;
    if (left == 0) {
        frame = 16;
    }
    switch (Player_GetSkinColor(*(void **)(player + 0xC))) {
    case 0:
    case 6:
        skin = 0;
        break;
    case 1:
    case 7:
        skin = 1;
        break;
    case 2:
    case 3:
    case 8:
    case 9:
        skin = 2;
        break;
    case 4:
    case 10:
        skin = 3;
        break;
    case 5:
    case 11:
        skin = 4;
        break;
    }
    frame += skin;
    Picture_SetPaletteOffset(*(void **)(self + 0x10), frame);
    Picture_SetPaletteOffset(*(void **)(self + 0xC), frame);
    if (batting != 0) {
        number = Player_GetBatType(*(void **)(player + 0xC));
        if (number == 6) {
            self[0x149] = 32 - frame;
        } else {
            self[0x149] = number + 10 - frame;
        }
    } else {
        number = Player_GetGloveColor(*(void **)(player + 0xC));
        if (number == 6) {
            self[0x149] = 32 - frame;
        } else {
            self[0x149] = number + 10 - frame;
        }
    }
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma dont_inline off
#pragma opt_strength_reduction off
#pragma cplusplus on
struct Color_51048C {
    u8 r, g, b, a;
    inline Color_51048C(u32 value) : r(value >> 24), g(value >> 16), b(value >> 8), a(value) {}
};
struct ClubLooks_51048C {
    u8 pad0[0x5E];
    Look_51048C of[2];
};
struct Club_51048C {
    u8 pad0[0x894];
    Looks_51048C *looks;
};
extern "C" {
s32 Arrange_GetTeam(s32);
s32 Team_IsExpansion(s32);
s32 Season_IsAllStarDay(void);
u32 Palette_GetFileColor(s32, s32, s32);
Looks_51048C *LineupPlayer_GetSeasonArrangeRecord(void *);
void PaletteCopy_SetColor(void *, s32, const Color_51048C &);
void PaletteCopy_Upload(void *);
}
#define SHADE_51048C(part_, step) Color_51048C(Palette_GetFileColor(0x35A, 0x40000420, colors->part[part_] * 16 + (step)))
#pragma use_lmw_stmw on
/* paints the two palettes of the icon with the colours of the club, one row of 16 for each of the six shades */
#pragma legacy_struct_alignment on
#pragma cplusplus on
typedef struct Rgba5111B0 { u8 r, g, b, a; } Rgba5111B0;
typedef Rgba5111B0 (*GetShade5111B0)(s32, s32, s32);
typedef void (*PutShade5111B0)(void *, s32, const Rgba5111B0 *);
static inline void Put5111B0(u8 *palette, s32 index, const Look_51048C *colors, s32 part, s32 step) {
    Rgba5111B0 color = ((GetShade5111B0)Palette_GetFileColor)(0x35A, 0x40000420, colors->part[part] * 16 + step);
    ((PutShade5111B0)PaletteCopy_SetColor)(palette, index, &color);
}
/* Paints a little man with the colours of his team, home or road. */
extern "C" void MiniMan_SetUniformColors(u8 *self, void *player, s32 batting, s32 left, s32 club, s32 plain) {
    u8 side = left == 0;
    Look_51048C *colors = 0;
    s32 row;
    u32 i;

    if (Match_IsSeasonMode() != 0) {
        Looks_51048C *own = LineupPlayer_GetSeasonArrangeRecord(player);
        if (own != 0) {
            colors = &own->of[side];
        } else {
            Season_GetCalendar();
            if (Season_IsAllStarDay() != 0 && Team_IsExpansion(club) != 0) {
                colors = &((ClubLooks_51048C *)Arrange_GetTeam(club))->of[side];
            }
        }
    }
    if (club == 0) {
        colors = &(*(Look_51048C *)lbl_1_data_143E9C);
    } else if (plain != 0) {
        colors = &(*(Look_51048C *)lbl_1_data_143E90);
    }
    if (colors == 0) {
        if (batting != 0) {
            colors = &(*(Club_51048C **)(gMatch + 0x20000 - 0x6110))->looks->of[side];
        } else {
            colors = &(*(Club_51048C **)(gMatch + 0x20000 - 0x610C))->looks->of[side];
        }
    }
    row = 0;
    if (left == 0) {
        row = 16;
    }
    for (i = 0; i < 6; i++, row++) {
        Put5111B0(self + 0x19C, row * 16 + 5, colors, 0, 1);
        Put5111B0(self + 0x19C, row * 16 + 6, colors, 0, 2);
        Put5111B0(self + 0x19C, row * 16 + 9, colors, 6, 1);
        Put5111B0(self + 0x19C, row * 16 + 10, colors, 6, 2);
        Put5111B0(self + 0x19C, row * 16 + 11, colors, 5, 1);
        Put5111B0(self + 0x19C, row * 16 + 12, colors, 5, 2);
        Put5111B0(self + 0x1C4, row * 16 + 6, colors, 1, 1);
        Put5111B0(self + 0x1C4, row * 16 + 7, colors, 1, 2);
        Put5111B0(self + 0x1C4, row * 16 + 8, colors, 7, 1);
        Put5111B0(self + 0x1C4, row * 16 + 9, colors, 2, 1);
        Put5111B0(self + 0x1C4, row * 16 + 10, colors, 2, 2);
        Put5111B0(self + 0x1C4, row * 16 + 11, colors, 7, 1);
        Put5111B0(self + 0x1C4, row * 16 + 12, colors, 7, 2);
        Put5111B0(self + 0x1C4, row * 16 + 13, colors, 7, 1);
        Put5111B0(self + 0x1C4, row * 16 + 14, colors, 7, 2);
        switch (colors->part[4]) {
        case 0:
            Put5111B0(self + 0x1C4, row * 16 + 5, colors, 1, 1);
            break;
        case 1:
            Put5111B0(self + 0x1C4, row * 16 + 5, colors, 3, 1);
            break;
        case 2:
            Put5111B0(self + 0x1C4, row * 16 + 5, colors, 1, 1);
            Put5111B0(self + 0x1C4, (row + 6) * 16 + 7, colors, 3, 1);
            break;
        }
    }
    PaletteCopy_Upload(self + 0x19C);
    PaletteCopy_Upload(self + 0x1C4);
}
#pragma cplusplus reset
#pragma legacy_struct_alignment reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma opt_strength_reduction reset
#pragma dont_inline reset

const f32 lbl_1_rodata_35E38[6] = { 0.1f, 1.0f, 48.0f, 24.0f, 50.0f, 0.0f };
void *lbl_1_data_143ED8[4] = { 0, 0, (void *)MiniMan_Destroy, 0 };
