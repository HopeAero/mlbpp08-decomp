/* Functions from 0x004BF7EC to 0x004DC390 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "pair.h"
#include "game/life/life_position_panel.h"
#pragma cplusplus on
class Unk4CE03C {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18();
    virtual void vf1C(); virtual void vf20(); virtual void vf24();
};
static inline void Unk4CE03C_vf24(void *p) { ((Unk4CE03C *)p)->vf24(); }
class Unk4DC208 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(int);
};
static inline void Unk4DC208_vf10(void *p, int a) { ((Unk4DC208 *)p)->vf10(a); }
#pragma cplusplus reset
#pragma cplusplus on
struct Pos4CD480 { f32 v[4]; };
struct ScrollPos { f32 v[4]; } __attribute__((aligned(16)));
/* A position filled by the call itself; the caller goes on with the pointer it returns. */
struct EmptyPos { f32 v[4]; EmptyPos() {} } __attribute__((aligned(16)));
#define newScrollPos(x, y) (((const ScrollPos &(*)(const EmptyPos &, f32, f32))Math_SetPoint)(EmptyPos(), x, y))
extern "C" Pos4CD480 *Math_SetPoint(void *, f32, f32);
#pragma cplusplus reset
#pragma cplusplus on
extern "C" {
}
struct V4CF6E8 { u32 a, b, c, d; V4CF6E8 &operator=(const V4CF6E8 &o) { a = o.a; b = o.b; c = o.c; d = o.d; return *this; } };
#pragma cplusplus reset

#pragma dont_inline on
/* split prep (LifeStatsGrid_New): */

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
class Unk4C092C {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(void *);
};
static inline void Unk4C092C_vf3C(void *p) { ((Unk4C092C *)p)->vf3C(); }

extern "C" {
}

#pragma cplusplus reset

#pragma optimization_level 3

#pragma optimization_level reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
extern "C" {
}
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

/* What one training session gives: one table per training, one row per level (up to 5);
   columns: nine abilities, the tiredness it costs and the experience of the training. */
const u8 gains0_4C11A0[5][11] = {
    { 30, 0, 0, 0, 0, 0, 0, 0, 0, 12, 50 },
    { 40, 0, 0, 0, 0, 0, 0, 0, 0, 12, 40 },
    { 50, 0, 0, 0, 0, 0, 0, 0, 0, 16, 30 },
    { 60, 0, 0, 0, 0, 0, 0, 0, 0, 18, 20 },
    { 65, 0, 0, 0, 0, 0, 0, 0, 0, 20, 10 },
};
const u8 gains1_4C11A0[5][11] = {
    { 0, 50, 0, 0, 0, 0, 0, 0, 0, 16, 50 },
    { 0, 80, 0, 0, 0, 0, 0, 0, 0, 18, 40 },
    { 0, 100, 0, 0, 0, 0, 0, 0, 0, 20, 30 },
    { 0, 120, 0, 0, 0, 0, 0, 0, 0, 24, 20 },
    { 0, 150, 0, 0, 0, 0, 0, 0, 0, 26, 10 },
};
const u8 gains3_4C11A0[5][11] = {
    { 0, 0, 30, 0, 0, 0, 0, 0, 0, 16, 50 },
    { 0, 0, 40, 0, 0, 0, 0, 0, 0, 16, 40 },
    { 0, 0, 50, 0, 0, 0, 0, 0, 0, 18, 30 },
    { 0, 0, 60, 0, 0, 0, 0, 0, 0, 18, 20 },
    { 0, 0, 65, 0, 0, 0, 0, 0, 0, 20, 10 },
};
const u8 gains5_4C11A0[5][11] = {
    { 0, 0, 0, 30, 0, 0, 0, 0, 0, 20, 50 },
    { 0, 0, 0, 40, 0, 0, 0, 0, 0, 22, 40 },
    { 0, 0, 0, 50, 0, 0, 0, 0, 0, 24, 30 },
    { 0, 0, 0, 60, 0, 0, 0, 0, 0, 26, 20 },
    { 0, 0, 0, 65, 0, 0, 0, 0, 0, 32, 10 },
};
const u8 gains6_4C11A0[5][11] = {
    { 0, 0, 0, 0, 50, 0, 0, 0, 0, 10, 50 },
    { 0, 0, 0, 0, 100, 0, 0, 0, 0, 12, 40 },
    { 0, 0, 0, 0, 150, 0, 0, 0, 0, 14, 30 },
    { 0, 0, 0, 0, 200, 0, 0, 0, 0, 18, 20 },
    { 0, 0, 0, 0, 255, 0, 0, 0, 0, 20, 10 },
};
const u8 gains7_4C11A0[5][11] = {
    { 0, 0, 0, 0, 0, 50, 0, 0, 0, 12, 50 },
    { 0, 0, 0, 0, 0, 100, 0, 0, 0, 12, 40 },
    { 0, 0, 0, 0, 0, 150, 0, 0, 0, 16, 30 },
    { 0, 0, 0, 0, 0, 200, 0, 0, 0, 18, 20 },
    { 0, 0, 0, 0, 0, 255, 0, 0, 0, 20, 10 },
};
/* gain and tiredness of a session for a known pitch */
const u8 pitchGain_4C11A0[2] = { 80, 20 };
const u8 gains2_4C11A0[5][11] = {
    { 0, 0, 0, 0, 0, 0, 30, 0, 0, 10, 50 },
    { 0, 0, 0, 0, 0, 0, 40, 0, 0, 12, 40 },
    { 0, 0, 0, 0, 0, 0, 50, 0, 0, 16, 30 },
    { 0, 0, 0, 0, 0, 0, 60, 0, 0, 20, 20 },
    { 0, 0, 0, 0, 0, 0, 65, 0, 0, 26, 10 },
};
const u8 gains4_4C11A0[5][11] = {
    { 0, 0, 0, 0, 0, 0, 0, 30, 0, 12, 50 },
    { 0, 0, 0, 0, 0, 0, 0, 40, 0, 16, 40 },
    { 0, 0, 0, 0, 0, 0, 0, 50, 0, 18, 30 },
    { 0, 0, 0, 0, 0, 0, 0, 60, 0, 22, 20 },
    { 0, 0, 0, 0, 0, 0, 0, 65, 0, 24, 10 },
};
const u8 gains8_4C11A0[5][11] = {
    { 0, 0, 0, 0, 0, 0, 10, 10, 10, 24, 50 },
    { 0, 0, 0, 0, 0, 0, 15, 15, 15, 24, 40 },
    { 0, 0, 0, 0, 0, 0, 20, 20, 20, 26, 30 },
    { 0, 0, 0, 0, 0, 0, 25, 25, 25, 26, 20 },
    { 0, 0, 0, 0, 0, 0, 30, 30, 30, 28, 10 },
};
const u8 *LifePractice_GetDrillGains(u32 training, s32 level) {
    const u8 *rows = 0;
    switch (training) {
    case 0: rows = gains0_4C11A0[0]; break;
    case 1: rows = gains1_4C11A0[0]; break;
    case 2: rows = gains2_4C11A0[0]; break;
    case 3: rows = gains3_4C11A0[0]; break;
    case 4: rows = gains4_4C11A0[0]; break;
    case 5: rows = gains5_4C11A0[0]; break;
    case 6: rows = gains6_4C11A0[0]; break;
    case 7: rows = gains7_4C11A0[0]; break;
    case 8: rows = gains8_4C11A0[0]; break;
    }
    if (rows != 0) {
        return rows + level * 11;
    }
    return 0;
}

u8 *LifePractice_GetPitchGains(void) {
    
    return (u8 *)pitchGain_4C11A0;
}
