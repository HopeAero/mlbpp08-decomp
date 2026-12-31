/* Functions from 0x00524DA8 to 0x005404A4 of ovl_main, found by decomp-toolkit. */
#include "common.h"
void SeasonCharacter_ShowManager(void *);
void SeasonCharacter_ShowSecretary(void *);
#pragma cplusplus on
struct SeqOwner41D334 { u8 pad0; };
typedef void (SeqOwner41D334::*SeqFn41D334)();
#pragma cplusplus reset

void Memory_Delete(void *);
extern void *lbl_1_data_146254[];
/* One result to enter in the records: two values, each tried in two tables. */
typedef struct Record52A088 {
    u16 id;
    s32 best;        /* +0x04 */
    u32 value[2];    /* +0x08 */
    s32 kindB[2];    /* +0x10 */
    s32 kindA[2];    /* +0x18 */
    s32 index[2];    /* +0x20 */
} Record52A088;

#pragma cplusplus on
class Tgt53BA2C {
public:
    u8 run();
};
typedef u8 (Tgt53BA2C::*Ptmf53BA2C)();
class Tgt52B510 {
public:
    void run();
};
typedef void (Tgt52B510::*Ptmf52B510)();
struct Pos527B60 { f32 v[4][2]; };
static inline void copyPos527B60(Pos527B60 &dst, const Pos527B60 &src) {
    dst = src;
}
static inline void setColor527B60(f32 *c, f32 r, f32 g, f32 b, f32 a) {
    c[0] = r;
    c[1] = g;
    c[2] = b;
    c[3] = a;
}
class Cls53FAD0 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32);
};
#pragma cplusplus reset
typedef struct { s32 a, b, c; } Tri53FAD0;
#pragma force_active on

#pragma force_active reset
extern s32 gSeasonCharacterBlinks[8];
void SeasonCharacter_ShowShopGirl(void *);
extern void *gSeasonCharacterFiles[68];
#pragma cplusplus on
struct Obj53FD44 {
    u8 pad[0xE0];
    Cls53FAD0 *e0[4];
    Cls53FAD0 *f0;
    void *f4;
    s32 f8;
    s32 fc;
    s32 f100;
    Tri53FAD0 pmf;
};
extern "C" void Picture_Load(void *, s32, u32);
static inline s32 fn_1_53FBFC_in(s32 arg0) {
    return (s32)gSeasonCharacterFiles[arg0];
}
#pragma cplusplus reset
#pragma pack(push, 2)
#pragma pack(pop)
extern void SeasonCharacter_GetPlacePosition(void *, f32 *, s32);
#pragma cplusplus on
struct Vec4A16 {
    f32 x, y, z, w;
    inline Vec4A16() {
        x = y = z = 0.0f;
        w = 1.0f;
    }
} __attribute__((aligned(16)));
#pragma cplusplus reset

extern void SeasonLayout_GetPicturePosition(void *, s32, s32);

extern s32 gSeasonCharacterPlaces[5];
extern s32 CharacterEffects_Play(void *, s32);
extern s32 CharacterEffects_Stop(void *);
extern s32 CharacterEffects_IsPlaying(void *);
extern void Pane_SetPosXY(void *, f32, f32);
typedef struct { u8 pad[0x24]; u8 b0 : 1; u8 b1 : 1; u8 flag : 1; u8 rest : 5; } Flag540;

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" {
}

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma function_align 4
#pragma cplusplus off

#pragma cplusplus reset

#pragma function_align reset
#pragma cplusplus reset

extern void *gRecordWatch[];
#pragma cplusplus on
struct Base528884 {
    ~Base528884() {}
};
struct Single528884 : Base528884 {
    ~Single528884() {}
    static void operator delete(void *p) {
        gRecordWatch[0] = 0;
        Memory_Delete(p);
    }
};
#pragma cplusplus reset

#pragma cplusplus on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on
#pragma cplusplus reset

#pragma cplusplus on
#pragma inline_depth (8)
#pragma use_lmw_stmw reset

#pragma cplusplus reset
#pragma inline_depth reset
#pragma use_lmw_stmw on

#pragma inline_depth(0)

#pragma inline_depth(1000)

#pragma cplusplus on

extern "C" {
}

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma push
#pragma peephole off
#pragma opt_optimizecontrolflow off

#pragma pop

#pragma push
#pragma peephole off
#pragma opt_optimizecontrolflow off

#pragma pop

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma push
#pragma optimize_for_size on

#pragma pop

#pragma scheduling reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

static inline f32 fn_1_533A20_Lerp(f32 a, f32 b, f32 t) {
    f32 d = b - a;
    f32 m = t * d;
    return a + m;
}

#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
struct V53B21C { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C(); };
static inline void V53B21C_call3C(void *p) { ((V53B21C *)p)->vf3C(); }
#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma cplusplus on

extern "C" void Pane_SetPos(void *, void *);

#pragma use_lmw_stmw off
#pragma ppc_iro_level 1
#pragma function_align 4
struct F53A37C { f32 x, y, z, w; } __attribute__((aligned(16)));
extern "C" void Pane_SetPosXY(void *, f32, f32);

#pragma ppc_iro_level reset
#pragma function_align reset
#pragma use_lmw_stmw reset

#pragma legacy_struct_alignment on
#pragma dont_inline off
typedef struct Q53A998 { f32 x, y, z, w; } __attribute__((aligned(16))) Q53A998;
typedef struct { s32 a, b; } H53A998; typedef struct { H53A998 x, y; } I53A998;
static inline void copy53A998(Q53A998 *d, Q53A998 *s) { *(I53A998 *)d = *(I53A998 *)s; }

#pragma dont_inline reset
#pragma legacy_struct_alignment reset

extern "C" void Pane_SetPosXY(void *, f32, f32);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma use_lmw_stmw reset

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma cplusplus on
#pragma use_lmw_stmw off

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_strength_reduction off

#pragma opt_strength_reduction reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

extern "C" {
extern void *SeasonCharacter_Destroy(void *, s32);
#pragma use_lmw_stmw off
#pragma ppc_iro_level 1
struct V53C224 { s32 a[4]; } __attribute__((aligned(16)));
struct F53C224 { f32 x, y, z, w; } __attribute__((aligned(16)));
extern "C" void Pane_SetPos(void *, void *);
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, s32);

#pragma ppc_iro_level reset
#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" {

#pragma dont_inline on

#pragma dont_inline reset

}
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on
#pragma scheduling once

#pragma scheduling reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline reset

#pragma cplusplus on
extern "C" {
void *PlayerScoreEntry_Init(void *, u16, s32);
}
#pragma cplusplus reset

#pragma push
#pragma dont_inline on

#pragma pop

#pragma cplusplus on
extern "C" void *PlayerScoreEntry_Init(void *, u16, s32);
static inline void *makeEntry53D4F0(void *entry, u32 id) {
    return PlayerScoreEntry_Init(entry, id, 0);
}

#pragma cplusplus reset
#pragma cplusplus on
extern "C" u16 PlayerScoreEntry_GetPlayerId(void *p);
extern "C" void *PlayerScoreList_GetEntry(u8 *arg0, u32 arg1);
#pragma use_lmw_stmw on
#define GET(k) PlayerScoreEntry_GetPlayerId(PlayerScoreList_GetEntry(buf, k))

#pragma use_lmw_stmw reset
#pragma cplusplus reset

u16 PlayerScoreEntry_GetPlayerId(void *p);

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma ppc_iro_level 1
#pragma cplusplus on
class Panel53E45C { public: virtual void v08(); virtual void v0C(); };
class Mode53E45C { public: virtual void v08(); virtual s32 v0C(); };
typedef struct { u8 pad[8]; Panel53E45C panel; } Self53E45C;
#pragma dont_inline off
#pragma inline_depth(8)
static inline void Open_53E45C(void *self) { ((Self53E45C *)self)->panel.v0C(); }
static inline void Close_53E45C(void *self) { ((Self53E45C *)self)->panel.v08(); }
static inline s32 Mode_53E45C(void *p) { return ((Mode53E45C *)p)->v0C(); }
#pragma cplusplus reset

#pragma dont_inline reset
#pragma ppc_iro_level reset
#pragma use_lmw_stmw reset

#pragma dont_inline on
#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset
#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma cplusplus on

extern "C" {

#pragma cplusplus reset

#pragma cplusplus on

}
#pragma cplusplus reset

extern void SeasonLayout_GetPicturePosition(void *, s32, s32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset

#pragma cplusplus reset

extern const s32 gSeasonCharacterFileList[];

#pragma cplusplus on
#pragma dont_inline off

extern s32 lbl_1_rodata_36E18[];
extern s32 lbl_1_rodata_36E24[];
extern s32 lbl_1_rodata_36E30[];
extern s32 lbl_1_rodata_36E3C[];
extern s32 lbl_1_rodata_36E54[];
extern s32 lbl_1_rodata_36E78[];
extern s32 lbl_1_rodata_36E84[];
extern s32 lbl_1_rodata_36EA0[];
extern s32 lbl_1_rodata_36EAC[];
extern s32 lbl_1_rodata_36EB8[];
extern s32 lbl_1_rodata_36EC4[];
extern s32 lbl_1_rodata_36ED0[];
typedef struct { s32 *ptr; s32 w4; s32 w8; u8 bC; } E53D;
typedef struct { s32 a, b; void *f; } P53D;
#pragma force_active on
s32 lbl_1_data_145D30[4] = { 0x400D2744, 0x00000000, 0x00000000, 0x40143EE4 };
static s32 titles_53D[23] = { 0x40000EB4, 0x40000F20, 0x40000F8C, 0x40000FF8, 0x40001064, 0x400010D0, 0x4000113C, 0x400011A8, 0x40001214, 0x40001280, 0x400012EC, 0x40001358, 0x40001430, 0x400013C4, 0x4000149C, 0x40001508, 0x40001574, 0x400015E0, 0x4000164C, 0x400016B8, 0x40001724, 0x40001790, 0x400017FC };
static s32 records_53D[6] = { 0x40000444, 0x400004B0, 0x400005F4, 0x4000051C, 0x40000588, 0x40000660 };
static s32 totals_53D[6] = { 0x4000045C, 0x400004C8, 0x4000060C, 0x40000534, 0x400005A0, 0x40000678 };
static const E53D tA0_53D[33] = {
    { lbl_1_rodata_36E18, titles_53D[0], 0, 1 },
    { lbl_1_rodata_36E18, titles_53D[1], 0, 0 },
    { lbl_1_rodata_36E18, titles_53D[2], 0, 0 },
    { lbl_1_rodata_36E18, titles_53D[3], 0, 0 },
    { lbl_1_rodata_36E18, titles_53D[4], 0, 0 },
    { lbl_1_rodata_36E18, titles_53D[6], titles_53D[16], 0 },
    { lbl_1_rodata_36E18, titles_53D[12], titles_53D[16], 0 },
    { lbl_1_rodata_36E84, 0, 0, 0 },
    { lbl_1_rodata_36E18, titles_53D[5], 0, 0 },
    { lbl_1_rodata_36E18, titles_53D[6], 0, 0 },
    { lbl_1_rodata_36E18, titles_53D[7], 0, 0 },
    { lbl_1_rodata_36E18, titles_53D[8], 0, 0 },
    { lbl_1_rodata_36E18, titles_53D[9], 0, 0 },
    { lbl_1_rodata_36E24, titles_53D[0], 0, 1 },
    { lbl_1_rodata_36E24, titles_53D[2], 0, 0 },
    { lbl_1_rodata_36E24, titles_53D[11], 0, 0 },
    { lbl_1_rodata_36E78, 0, 0, 0 },
    { lbl_1_rodata_36E18, titles_53D[10], 0, 0 },
    { lbl_1_rodata_36E18, titles_53D[11], 0, 0 },
    { lbl_1_rodata_36E18, titles_53D[12], 0, 0 },
    { lbl_1_rodata_36E18, titles_53D[13], 0, 0 },
    { lbl_1_rodata_36E18, titles_53D[14], 0, 0 },
    { lbl_1_rodata_36E30, titles_53D[0], 0, 1 },
    { lbl_1_rodata_36E30, titles_53D[1], 0, 0 },
    { lbl_1_rodata_36E30, titles_53D[13], 0, 0 },
    { lbl_1_rodata_36E54, titles_53D[19], 0, 0 },
    { lbl_1_rodata_36E54, titles_53D[19], 0, 0 },
    { lbl_1_rodata_36E54, titles_53D[20], 0, 0 },
    { lbl_1_rodata_36E3C, titles_53D[21], 0, 0 },
    { lbl_1_rodata_36E3C, titles_53D[22], 0, 0 },
    { lbl_1_rodata_36E3C, titles_53D[22], 0, 0 },
    { lbl_1_rodata_36E54, titles_53D[17], 0, 0 },
    { lbl_1_rodata_36E54, titles_53D[18], 0, 0 },
};
static const E53D t2B0_53D[24] = {
    { lbl_1_rodata_36EA0, records_53D[0], 0, 1 },
    { lbl_1_rodata_36EA0, records_53D[1], 0, 0 },
    { lbl_1_rodata_36EA0, records_53D[2], 0, 0 },
    { lbl_1_rodata_36EA0, records_53D[3], 0, 0 },
    { lbl_1_rodata_36EA0, records_53D[4], 0, 0 },
    { 0, 0, 0, 0 },
    { lbl_1_rodata_36EAC, records_53D[0], 0, 1 },
    { lbl_1_rodata_36EAC, records_53D[1], 0, 0 },
    { lbl_1_rodata_36EAC, records_53D[2], 0, 0 },
    { lbl_1_rodata_36EAC, records_53D[3], 0, 0 },
    { lbl_1_rodata_36EAC, records_53D[4], 0, 0 },
    { 0, 0, 0, 0 },
    { lbl_1_rodata_36EB8, records_53D[0], 0, 1 },
    { lbl_1_rodata_36EB8, records_53D[1], 0, 0 },
    { lbl_1_rodata_36EB8, records_53D[2], 0, 0 },
    { lbl_1_rodata_36EB8, records_53D[3], 0, 0 },
    { lbl_1_rodata_36EB8, records_53D[4], 0, 0 },
    { 0, 0, 0, 0 },
    { lbl_1_rodata_36EC4, records_53D[0], 0, 1 },
    { lbl_1_rodata_36EC4, records_53D[1], 0, 0 },
    { lbl_1_rodata_36EC4, records_53D[2], 0, 0 },
    { lbl_1_rodata_36EC4, records_53D[3], 0, 0 },
    { lbl_1_rodata_36EC4, records_53D[4], 0, 0 },
    { 0, 0, 0, 0 },
};
static const E53D t430_53D[5] = {
    { lbl_1_rodata_36ED0, totals_53D[0], 0, 1 },
    { lbl_1_rodata_36ED0, totals_53D[1], 0, 0 },
    { lbl_1_rodata_36ED0, totals_53D[2], 0, 0 },
    { lbl_1_rodata_36ED0, totals_53D[3], 0, 0 },
    { lbl_1_rodata_36ED0, totals_53D[4], 0, 0 },
};
s32 gSeasonCharacterBlinks[8] = { titles_53D[15], titles_53D[15], titles_53D[15], records_53D[5], records_53D[5], records_53D[5], records_53D[5], totals_53D[5] };
static s32 d2_53D[5] = { 0x40000030, 0x40000038, 0x40000034, 0x4000003C, 0x40000040 };
extern "C" void fn_1_53FACC(void);
static P53D p494_53D = { 0x00000000, 0xFFFFFFFF, (void *)fn_1_53FACC };
extern "C" void SeasonCharacter_WaitBlink(void *arg0);
static P53D p4A0_53D = { 0x00000000, 0xFFFFFFFF, (void *)SeasonCharacter_WaitBlink };
extern "C" void SeasonCharacter_EndBlink(void *arg0);
static P53D p4AC_53D = { 0x00000000, 0xFFFFFFFF, (void *)SeasonCharacter_EndBlink };
static P53D p4B8_53D = { 0x00000000, 0xFFFFFFFF, (void *)SeasonCharacter_WaitBlink };
static P53D p4C4_53D = { 0x00000000, 0xFFFFFFFF, (void *)SeasonCharacter_WaitBlink };
static P53D p4D0_53D = { 0x00000000, 0xFFFFFFFF, (void *)fn_1_53FACC };
static P53D p4DC_53D = { 0x00000000, 0xFFFFFFFF, (void *)SeasonCharacter_WaitBlink };
static P53D p4E8_53D = { 0x00000000, 0xFFFFFFFF, (void *)fn_1_53FACC };
static P53D p4F4_53D = { 0x00000000, 0xFFFFFFFF, (void *)SeasonCharacter_WaitBlink };
static P53D p500_53D = { 0x00000000, 0xFFFFFFFF, (void *)fn_1_53FACC };
#pragma force_active reset
extern "C" void SeasonCharacter_ShowShopGirl(void *arg0) {
    Obj53FD44 *p = (Obj53FD44 *)arg0;
    u8 flag;
    s32 arr[4];
    s32 *a;
    Cls53FAD0 **q;
    s32 i;
    s32 val;

    arr[0] = t430_53D[p->fc].ptr[0];
    arr[1] = t430_53D[p->fc].w4;
    arr[2] = t430_53D[p->fc].w8;
    arr[3] = t430_53D[p->fc].ptr[1];

    a = arr;
    q = (Cls53FAD0 **)p;
    for (i = 0; i < 4; i++) {
        if (*a == 0) {
            q[0xE0 / 4]->vf10(0);
        } else {
            Picture_Load(q[0xE0 / 4], fn_1_53FBFC_in(p->f8), (u32)*a);
            q[0xE0 / 4]->vf10(1);
        }
        a++;
        q++;
    }

    val = t430_53D[p->fc].ptr[2];
    if (val != 0) {
        u8 buf[0x10] __attribute__((aligned(16)));
        SeasonLayout_GetPicturePosition(buf, fn_1_53FBFC_in(p->f8), val);
        Pane_SetPos(p->e0[1], buf);
        Pane_SetPos(p->e0[2], buf);
        Pane_SetPos(p->f0, buf);
    }

    { const E53D *t = t430_53D; flag = t[p->fc].bC; }
    p->f0->vf10(0);
    if (flag != 0) {
        Picture_Load(p->f0, (s32)gSeasonCharacterFiles[p->f8], (u32)gSeasonCharacterBlinks[*(const s32 *)&p->f8]);
        p->pmf = *(Tri53FAD0 *)&p4C4_53D;
    } else {
        p->pmf = *(Tri53FAD0 *)&p4D0_53D;
    }
}
#pragma dont_inline reset
#pragma cplusplus reset
#pragma force_active on

#pragma force_active reset
#pragma cplusplus on
#pragma dont_inline off
extern "C" void SeasonCharacter_ShowSecretary(void *arg0) {
    s32 *a;
    u8 flag;
    s32 n;
    Cls53FAD0 **q;
    E53D *row;
    s32 i;
    s32 arr[4];
    s32 val;
    Obj53FD44 *p;

    p = (Obj53FD44 *)arg0;
    n = (p->f8 - 3) * 0x60;
    row = (E53D *)((u8 *)t2B0_53D + n);

    arr[0] = row[p->fc].ptr[0];
    arr[1] = row[p->fc].w4;
    arr[2] = row[p->fc].w8;
    arr[3] = row[p->fc].ptr[1];

    a = arr;
    q = (Cls53FAD0 **)p;
    for (i = 0; i < 4; i++) {
        val = *a;
        if (val == 0) {
            q[0xE0 / 4]->vf10(0);
        } else {
            Picture_Load(q[0xE0 / 4], fn_1_53FBFC_in(p->f8), (u32)val);
            q[0xE0 / 4]->vf10(1);
        }
        a++;
        q++;
    }

    val = row[p->fc].ptr[2];
    if (val != 0) {
        u8 buf[0x10] __attribute__((aligned(16)));
        SeasonLayout_GetPicturePosition(buf, fn_1_53FBFC_in(p->f8), val);
        Pane_SetPos(p->e0[1], buf);
        Pane_SetPos(p->e0[2], buf);
        Pane_SetPos(p->f0, buf);
    }

    { const E53D *r2 = (E53D *)((u8 *)t2B0_53D + n); flag = r2[p->fc].bC; }
    p->f0->vf10(0);
    if (flag != 0) {
        Picture_Load(p->f0, (s32)gSeasonCharacterFiles[p->f8], (u32)gSeasonCharacterBlinks[*(const s32 *)&p->f8]);
        p->pmf = *(Tri53FAD0 *)&p4DC_53D;
    } else {
        p->pmf = *(Tri53FAD0 *)&p4E8_53D;
    }
}

#pragma cplusplus reset
#pragma dont_inline reset
#pragma force_active on

#pragma force_active reset
#pragma cplusplus on
#pragma dont_inline off
extern "C" void SeasonCharacter_ShowManager(void *arg0) {
    Obj53FD44 *p = (Obj53FD44 *)arg0;
    u8 flag;
    s32 arr[4];
    s32 *a;
    Cls53FAD0 **q;
    s32 i;
    s32 val;

    arr[0] = tA0_53D[p->fc].ptr[0];
    arr[1] = tA0_53D[p->fc].w4;
    arr[2] = tA0_53D[p->fc].w8;
    arr[3] = tA0_53D[p->fc].ptr[1];

    if (p->f8 == 2) {
        arr[0] = lbl_1_data_145D30[0];
        arr[3] = lbl_1_data_145D30[3];
    }

    a = arr;
    q = (Cls53FAD0 **)p;
    for (i = 0; i < 4; i++) {
        val = *a;
        if (val == 0) {
            q[0xE0 / 4]->vf10(0);
        } else if (i == 3 && p->f8 == 1) {
            q[0xE0 / 4]->vf10(0);
        } else {
            Picture_Load(q[0xE0 / 4], fn_1_53FBFC_in(p->f8), (u32)val);
            q[0xE0 / 4]->vf10(1);
        }
        a++;
        q++;
    }

    val = tA0_53D[p->fc].ptr[2];
    if (val != 0) {
        u8 buf[0x10] __attribute__((aligned(16)));
        SeasonLayout_GetPicturePosition(buf, fn_1_53FBFC_in(p->f8), val);
        Pane_SetPos(p->e0[1], buf);
        Pane_SetPos(p->e0[2], buf);
        Pane_SetPos(p->f0, buf);
    }

    { const E53D *t = tA0_53D; flag = t[p->fc].bC; }
    p->f0->vf10(0);
    if (flag != 0) {
        Picture_Load(p->f0, (s32)gSeasonCharacterFiles[p->f8], (u32)gSeasonCharacterBlinks[*(const s32 *)&p->f8]);
        p->pmf = *(Tri53FAD0 *)&p4F4_53D;
    } else {
        p->pmf = *(Tri53FAD0 *)&p500_53D;
    }
}

#pragma cplusplus reset
#pragma dont_inline reset

extern void Pane_SetPos(void *, void *);
void SeasonCharacter_SetPlace(void *arg0, s32 arg1) {
    u8 buf[0x10] __attribute__((aligned(16)));
    M2C_FIELD(arg0, s32 *, 0x100) = arg1;
    SeasonLayout_GetPicturePosition(buf, 0xD49, gSeasonCharacterPlaces[arg1]);
    Pane_SetPos(M2C_FIELD(arg0, void **, 0xDC), buf);
}

void SeasonCharacter_GetPlacePosition(void *arg0, f32 *arg1, s32 arg2) {
    f32 v[4] __attribute__((aligned(16)));
    SeasonLayout_GetPicturePosition(v, 0xD49, gSeasonCharacterPlaces[arg2]);
    arg1[0] = v[0];
    arg1[1] = v[1];
    arg1[2] = v[2];
    arg1[3] = v[3];
}
extern void Screen_AttachNodeAt(void);
extern void SeasonCharacter_Draw(void);
extern void Node_SetVisible(void);
extern void Node_DrawEntry(void);
extern void Node_DrawChildren(void);
extern void Pane_TryCast(void);
extern void Pane_GetLocalRect(void);
extern void Pane_Update(void);
extern void Pane_UpdateMatrix(void);
extern void Pane_ClearChanged(void);
extern void Pane_StartClip(void);
extern void Pane_EndClip(void);
const s32 gSeasonCharacterFileList[7] = { 3396, 3397, 3398, 3395, 3399, 3401, 0 };

void SeasonCharacter_ResetPosition(void *arg0) {
    Pane_SetPosXY(M2C_FIELD(arg0, void **, 0xDC), 0.0f, 0.0f);
}

extern void Pane_SetPosXY(void *, f32, f32);
s32 SeasonCharacter_PlayEffect(void *arg0) {
    return ((s32 (*)(void *))CharacterEffects_Play)(M2C_FIELD(arg0, void **, 0xF4));
}

#pragma dont_inline on
s32 SeasonCharacter_IsEffectPlaying(Flag540 *arg0) {
    if (!arg0->b1) {
        CharacterEffects_Stop(M2C_FIELD(arg0, void **, 0xF4));
        return 0;
    }
    return CharacterEffects_IsPlaying(M2C_FIELD(arg0, void **, 0xF4));
}
#pragma dont_inline reset

s32 SeasonCharacter_StopEffect(void *arg0) {
    return CharacterEffects_Stop(M2C_FIELD(arg0, void **, 0xF4));
}

void *lbl_1_data_14623C[3] = { 0, (void *)0xffffffff, (void *)SeasonCharacter_WaitBlink };
void *lbl_1_data_146248[3] = { 0, (void *)0xffffffff, (void *)fn_1_53FACC };
void *lbl_1_data_146254[15] = {
    0, 0, (void *)SeasonCharacter_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)SeasonCharacter_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect
};
