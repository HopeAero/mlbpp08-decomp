/* Functions from 0x001495FC to 0x0014BF54 of ovl_main. */
#include "common.h"
#pragma cplusplus on
struct Obj115034 { int unk0; };
typedef void (Obj115034::*Fn115034)();
#pragma cplusplus reset
extern void *lbl_1_data_1DAC8[];
typedef struct { s32 pad0; s32 f4; s32 pad8; s32 padC; } Row14A844;
typedef struct { u8 pad[0x80]; s32 f80; u8 pad84[8]; Row14A844 *f8C; s32 f90; } Obj14A844;
extern void Model_SetFace(void *, s32);
extern void UpdateTask_Create(void *);

u8 *Look_GetCameramanUniform(void);
typedef struct { s32 a, b, c; } V3_11AA64;
typedef struct { V3_11AA64 v; s32 pad; V3_11AA64 w; s32 pad2[7]; } Pair_11AA64;
extern void *lbl_1_data_1D900[];
extern void *lbl_1_data_1D90C[];
extern void *lbl_1_data_1D920[];
extern s8 lbl_1_bss_8384;
typedef struct { u8 pad0[0x58]; s32 owner; s32 tbl[3]; s32 index; s32 cnt[3]; void *ptr[3]; s32 mode[3]; } Unk14A2A0;
#pragma cplusplus on
class SeqOwnerSt { public: u8 pad0; };
typedef void (SeqOwnerSt::*SeqOwnerStFn)();
typedef struct SeqStepSt { SeqOwnerStFn fn; s32 unkC; } SeqStepSt;
static inline void SeqStepSt_call(void *owner, SeqStepSt *step) { (((SeqOwnerSt *)owner)->*(step->fn))(); }
#pragma cplusplus reset
#define S23D38_SRC { 0, -1, 0 }
#define S23D38_DST { S23D38_SRC, 0 }
extern void *ModelFiles_Get(void);
extern void Model_SetNumber(void *, s32, s32, s32);
typedef struct Rgba8 { u8 r, g, b, a; } Rgba8;
typedef struct UnkPal { u8 pad0[4]; Rgba8 *colors; } UnkPal;


extern void Memory_Delete(void*);
typedef struct Link1565BC { void* vt; int pad; struct Link1565BC* prev; struct Link1565BC* next; } Link1565BC;
typedef struct Obj14A1A8 { u8 pad[0x38]; Link1565BC a; Link1565BC b; } Obj14A1A8;
#pragma cplusplus on
class SeqOwner { public: u8 pad0; };
typedef void (SeqOwner::*SeqOwnerFn)();
#pragma cplusplus on
extern "C" void *Look_GetTeamUniform(u32, u8 *);
#pragma cplusplus reset
extern "C" s32 Look_GetFaceModel(void *);
#pragma cplusplus reset
extern void* Memory_New(u32);
extern void* Task_Start(void*, void*, s32);


typedef struct Unk1_bss_23118 {
    u8 pad0[0x13A];
    s8 unk13A;
    s8 unk13B;
} Unk1_bss_23118;
extern Unk1_bss_23118* gGameState;
extern u8 *gMatch;
extern s32 Match_IsSeasonMode(void);
extern s32 Match_IsLifeMode(void);
extern void *lbl_1_data_1D95C[];
extern void *lbl_1_data_1D940[];


#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma cplusplus reset


#pragma scheduling on


#pragma scheduling on

#pragma use_lmw_stmw on
#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma use_lmw_stmw reset

#pragma scheduling on
#pragma scheduling off
extern void *League_GetFirstTeam(void);
extern void *League_GetSecondTeam(void);
extern void *Season_GetUserTeam(void);
extern void *Season_GetCalendar(void);
extern s32 Season_IsAllStarDay(void *);

#pragma scheduling on

#pragma scheduling on
#pragma scheduling on


#pragma scheduling off

#pragma scheduling on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma scheduling reset

#pragma scheduling on

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma scheduling on

#pragma scheduling on

#pragma scheduling on
#pragma dont_inline on

#pragma dont_inline reset
#pragma scheduling off

#pragma scheduling reset

#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset

#pragma scheduling off

extern void UpdateTask_Create(void *);

#pragma scheduling on
#pragma dont_inline on

#pragma dont_inline reset
#pragma scheduling reset

#pragma scheduling on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling on
#pragma scheduling reset

#pragma scheduling on
#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling on


#pragma scheduling on
#pragma scheduling reset

#pragma use_lmw_stmw on
#pragma opt_strength_reduction off

#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset

#pragma scheduling on
#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset

#pragma opt_propagation off

#pragma opt_propagation reset

#pragma cplusplus reset
#pragma scheduling reset

#pragma scheduling reset

#pragma scheduling on


#pragma opt_common_subs off

#pragma opt_common_subs reset


#pragma cplusplus on
#pragma scheduling on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma dont_inline on

#pragma dont_inline reset
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma scheduling reset
#pragma cplusplus reset


#pragma scheduling reset
#pragma scheduling on
#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset


#pragma cplusplus on

#pragma inline_depth(reset)
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on
#pragma fp_contract off

#pragma fp_contract reset
#pragma cplusplus reset

#pragma cplusplus reset


#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma cplusplus reset
#pragma scheduling reset

#pragma scheduling on

#pragma scheduling on
#pragma scheduling reset


#pragma scheduling reset

#pragma scheduling reset

#pragma scheduling on
#pragma peephole on

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma scheduling reset
#pragma peephole reset

#pragma scheduling on
#pragma peephole on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma scheduling reset


#pragma cplusplus on
extern "C" void Memory_Delete(void *);


#pragma cplusplus reset

#pragma cplusplus on


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma cplusplus reset


#pragma scheduling on


#pragma scheduling reset

#pragma optimize_for_size on

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma optimize_for_size off

#pragma scheduling reset
#pragma optimize_for_size reset

extern u8 *gMatch;

#pragma optimize_for_size off
#pragma optimize_for_size reset
extern void UpdateTask_Destroy(void *, int);

#pragma optimize_for_size reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma optimize_for_size on

#pragma optimize_for_size reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset


#pragma cplusplus on

#pragma cplusplus off
#pragma opt_propagation off

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma cplusplus off
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma cplusplus reset
#pragma opt_propagation reset
#pragma cplusplus reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma opt_propagation reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on


#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma cplusplus on
#pragma scheduling on


#pragma scheduling reset
#pragma cplusplus reset

#pragma cplusplus reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma scheduling off
#pragma scheduling 750

#pragma scheduling reset

#pragma dont_inline on

#pragma scheduling on

#pragma scheduling reset

#pragma dont_inline reset

#pragma scheduling on

#pragma scheduling 750

#pragma scheduling reset

#pragma cplusplus on
#pragma scheduling on

#pragma scheduling reset
#pragma cplusplus reset

#pragma scheduling on
#pragma scheduling reset

#pragma scheduling reset
#pragma scheduling on

#pragma scheduling reset

#pragma cplusplus on
#pragma scheduling on

#pragma scheduling reset
#pragma cplusplus reset

#pragma scheduling on

#pragma cplusplus on
#pragma scheduling on

#pragma scheduling reset
#pragma cplusplus reset


#pragma scheduling reset

#pragma scheduling on


#pragma dont_inline on
#pragma scheduling on

#pragma scheduling on

#pragma dont_inline off

#pragma dont_inline reset

#pragma scheduling reset

#pragma dont_inline reset
#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset


#pragma scheduling on

#pragma scheduling reset


#pragma scheduling on


#pragma cplusplus on
#pragma scheduling on

#pragma scheduling reset
#pragma cplusplus reset

#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline reset

extern void Memory_Delete(void *);

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling reset

#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma scheduling on
#pragma fp_contract off

#pragma fp_contract reset
#pragma scheduling reset


/* BatterAnim_RunSwing: retail pools these through jumptable_1_data_1AF48 (+0x5D8 table, +0x778 sources);
   placeholder values until that TU and its .data are split out. */
#define S127400_SRC { 0, -1, 0 }
#define S127400_DST { S127400_SRC, 0 }

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma fp_contract off

#pragma fp_contract off


#pragma fp_contract reset

#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma fp_contract reset

#pragma dont_inline off

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma scheduling off
#pragma scheduling 750

#pragma scheduling reset
#pragma scheduling reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma scheduling off
#pragma scheduling 750

#pragma scheduling reset
#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma scheduling on

#pragma scheduling reset

#pragma scheduling reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma scheduling off
#pragma scheduling 750

#pragma scheduling reset

#pragma scheduling 750
#pragma scheduling reset

#pragma scheduling reset


#pragma cplusplus on
#pragma explicit_zero_data on


#pragma explicit_zero_data reset
#pragma cplusplus reset
#pragma pool_data off
#pragma pool_data reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus on
#pragma explicit_zero_data on
#pragma explicit_zero_data reset
#pragma use_lmw_stmw on
#pragma pool_data on
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma cplusplus on
#pragma explicit_zero_data on
#pragma explicit_zero_data reset
#pragma use_lmw_stmw off
#pragma pool_data on
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma cplusplus on
#pragma explicit_zero_data on
#pragma explicit_zero_data reset
#pragma use_lmw_stmw on
#pragma pool_data on
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma scheduling on


#pragma cplusplus on
#pragma explicit_zero_data on
#pragma explicit_zero_data reset
#pragma use_lmw_stmw on
#pragma pool_data on
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma cplusplus on
#pragma explicit_zero_data on
#pragma explicit_zero_data reset
#pragma use_lmw_stmw on
#pragma pool_data on
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma cplusplus on
#pragma explicit_zero_data on
#pragma explicit_zero_data reset
#pragma use_lmw_stmw on
#pragma pool_data on
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma cplusplus on
#pragma explicit_zero_data on
#pragma explicit_zero_data reset
#pragma use_lmw_stmw on
#pragma pool_data on
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma cplusplus on
#pragma explicit_zero_data on
#pragma explicit_zero_data reset
#pragma use_lmw_stmw on
#pragma pool_data on
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma cplusplus on
#pragma explicit_zero_data on
#pragma explicit_zero_data reset
#pragma use_lmw_stmw on
#pragma pool_data on
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma scheduling reset
void* UniformPainter_Get(void);
extern void* gUniformPainter[];
/* Gives the painter of the uniforms made in Arrange. */
void* UniformPainter_Get(void);


#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset


typedef struct { u8 r, g, b, a; } Col149DA4;
void UniformPainter_MakeLetterColors(u8 *arg0, s32 arg1);
void UniformPainter_MakeNumberColors(u8 *arg0, s32 arg1);
/* Sets the letter of the cap of one uniform. */
void UniformPainter_SetInitial(u8 *arg0, s32 arg1, s32 arg2);

/* Paints the colours of one uniform from its choices. */
void UniformPainter_Paint(void *arg0, s32 arg1);

/* Chooses the colour of the cap of a made-up uniform. */
void UniformPainter_SetCap(u8 *arg0, s32 arg1, s32 arg2);

/* Chooses the colour of the brim of the cap of a made-up uniform. */
void UniformPainter_SetBrim(u8 *arg0, s32 arg1, s32 arg2);

/* Chooses the colour of the letter on the cap and the chest of a made-up uniform. */
void UniformPainter_SetLetterColor(void *arg0, s32 arg1, s32 arg2);

/* Chooses the colour of the sleeves of a made-up uniform. */
void UniformPainter_SetSleeves(void *arg0, s32 arg1, s32 arg2);

/* Chooses the colour of the shirt of a made-up uniform. */
void UniformPainter_SetUpper(void *arg0, s32 arg1, s32 arg2);

/* Chooses the colour of the trousers of a made-up uniform. */
void UniformPainter_SetLower(void *arg0, s32 arg1, s32 arg2);

/* Chooses the colour of the number of a made-up uniform. */
void UniformPainter_SetNumberColor(void *arg0, s32 arg1, s32 arg2);

/* Chooses the colour of the outline of the number of a made-up uniform. */
void UniformPainter_SetNumberOutline(u8 *arg0, s32 arg1, s32 arg2);

/* Chooses the colour of the lines of a made-up uniform. */
void UniformPainter_SetLineColor(u8 *arg0, s32 arg1, s32 arg2);

/* Chooses the kind of lines of a made-up uniform: none, piping or stripes. */
void UniformPainter_SetLineType(u8 *arg0, s32 arg1, s32 arg2);
#pragma use_lmw_stmw on
typedef struct G1485E8 { s32 mode; s32 pad; s32 team[1]; } G1485E8;
#define G (*(u8 **)gUniformPainter)
#define GS ((G1485E8 *)*(u8 **)gUniformPainter)
/* Gives one painted uniform, ready to be put on a player. */
void *UniformPainter_GetUniform(void *self, s32 i);
#pragma use_lmw_stmw reset
extern int PaletteCopy_Upload();
extern int PaletteCopy_SetColor();
Col149DA4 Math_BlendColor(void *self, u8 *c1, s32 start, u8 *c2, s32 cur, s32 end);
#pragma legacy_struct_alignment on
#pragma dont_inline off
#pragma inline_depth(8)
void Math_CopyColor(Rgba8 *__restrict dst, const Rgba8 *__restrict src);
Rgba8 UniformPainter_GetLightTone(UnkPal *p, s32 i);
Rgba8 UniformPainter_GetMiddleTone(UnkPal *p, s32 i);
Rgba8 UniformPainter_GetDarkTone(UnkPal *p, s32 i);
#define SET(i, c) ((void (*)(void *, s32, void *))PaletteCopy_SetColor)(obj, i, &(c))
#define GRAD(s, e) for (k = (s) + 1; k < (e); k++) { Rgba8 t = ((Rgba8 (*)(void *, C4, s32, C4, s32, s32))Math_BlendColor)(self, hi.w, s, lo.w, e, k); SET(k, t); }
#define ID(off) (((s32 *)(self + (off)))[idx])
typedef struct { s32 v; } C4;
#undef SET
#undef GRAD
#undef ID
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma legacy_struct_alignment reset


/* Copies a colour. */
void Math_CopyColor(Rgba8 *__restrict dst, const Rgba8 *__restrict src) {
    dst->r = src->r;
    dst->g = src->g;
    dst->b = src->b;
    dst->a = src->a;
}
extern int PaletteCopy_Upload();
extern int PaletteCopy_SetColor();
#pragma dont_inline off
#pragma inline_depth(8)
#pragma fp_contract off
/* the first of the three colours of an entry of the palette */
static inline Rgba8 firstColour149620(UnkPal *palette, s32 i) {
    Rgba8 c;
    u8 *entry;
    entry = i * 12 + (u8 *)palette->colors;
    c.r = entry[4];
    c.g = entry[5];
    c.b = entry[6];
    c.a = 0xFF;
    return c;
}
/* the colour at `now` on the way between two places of a ramp */
static inline Rgba8 blend149620(Rgba8 from, s32 start, Rgba8 to, s32 end, s32 now) {
    Rgba8 c;
    f32 t = (f32)(now - start) / (f32)(end - start);
    c.r = from.r * (1.0f - t) + to.r * t;
    c.g = from.g * (1.0f - t) + to.g * t;
    c.b = from.b * (1.0f - t) + to.b * t;
    c.a = from.a * (1.0f - t) + to.a * t;
    return c;
}
typedef struct { u8 pad0[0x1508]; u8 ramp[64][0x28]; } Ramps149620;
/* writes a transparent to opaque ramp of one colour in places 1 to 9 of a palette */
void UniformPainter_MakeLetterColors(u8 *self, s32 idx) {
    Rgba8 colour = firstColour149620((UnkPal *)self, ((s32 *)(self + 0x308))[idx]);
    Rgba8 clear;
    Rgba8 solid;
    u8 *obj = ((Ramps149620 *)self)->ramp[idx];
    s32 i;
    clear.r = colour.r;
    clear.g = colour.g;
    clear.b = colour.b;
    solid.r = colour.r;
    solid.g = colour.g;
    solid.b = colour.b;
    clear.a = 0;
    solid.a = 0xFF;
    PaletteCopy_SetColor(obj, 1, &clear);
    for (i = 2; i <= 8; i++) {
        Rgba8 now = blend149620(clear, 1, solid, 9, i);
        PaletteCopy_SetColor(obj, i, &now);
    }
    PaletteCopy_SetColor(obj, 9, &solid);
    PaletteCopy_Upload(obj);
}
#pragma fp_contract reset
#pragma inline_depth(smart)
#pragma dont_inline reset
typedef struct { u8 pad0[0x1F08]; u8 ramp[64][0x28]; } Ramps1498A0;
#pragma dont_inline off
#pragma inline_depth(8)
#pragma fp_contract off
typedef struct { u8 r, g, b, pad3[9]; } First1498A0;
typedef struct { u8 pad0[4]; First1498A0 colour[1]; } Table1498A0;
static inline Rgba8 firstColour1498A0(void *palette, s32 i) {
    Rgba8 c;
    First1498A0 *entry = &((Table1498A0 *)((UnkPal *)palette)->colors)->colour[i];
    c.r = entry->r;
    c.g = entry->g;
    c.b = entry->b;
    c.a = 0xFF;
    return c;
}
/* the same, for colours that are copied by the caller */
static inline Rgba8 blendCopies1498A0(const Rgba8 *from, s32 start, const Rgba8 *to, s32 end, s32 now) {
    Rgba8 c;
    f32 t = (f32)(now - start) / (f32)(end - start);
    c.r = from->r * (1.0f - t) + to->r * t;
    c.g = from->g * (1.0f - t) + to->g * t;
    c.b = from->b * (1.0f - t) + to->b * t;
    c.a = from->a * (1.0f - t) + to->a * t;
    return c;
}
/* writes two ramps in places 3 to 0x34 of a palette: from the first colour to the second, and the second from transparent to opaque */
void UniformPainter_MakeNumberColors(u8 *self, s32 idx) {
    u8 *obj = ((Ramps1498A0 *)self)->ramp[idx];
    Rgba8 first = firstColour1498A0(self, ((s32 *)(self + 0x708))[idx]);
    Rgba8 second = firstColour1498A0(self, ((s32 *)(self + 0x808))[idx]);
    Rgba8 from;
    Rgba8 to;
    s32 i;
    s32 j;
    from.r = first.r;
    from.g = first.g;
    from.b = first.b;
    to.r = second.r;
    to.g = second.g;
    to.b = second.b;
    from.a = 0xFF;
    to.a = 0xFF;
    PaletteCopy_SetColor(obj, 3, &from);
    for (i = 4; i <= 0x1E; i++) {
        Rgba8 now;
        Rgba8 a;
        Rgba8 b;
        b = to;
        a = from;
        now = blendCopies1498A0(&a, 3, &b, 0x1F, i);
        PaletteCopy_SetColor(obj, i, &now);
    }
    PaletteCopy_SetColor(obj, 0x1F, &to);
    from.r = second.r;
    from.g = second.g;
    from.b = second.b;
    to.r = second.r;
    to.g = second.g;
    to.b = second.b;
    from.a = 0;
    to.a = 0xFF;
    PaletteCopy_SetColor(obj, 0x20, &from);
    for (j = 0x21; j <= 0x33; j++) {
        Rgba8 now;
        Rgba8 a;
        Rgba8 b;
        b = to;
        a = from;
        now = blendCopies1498A0(&a, 0x20, &b, 0x34, j);
        PaletteCopy_SetColor(obj, j, &now);
    }
    PaletteCopy_SetColor(obj, 0x34, &to);
    PaletteCopy_Upload(obj);
}
#pragma fp_contract reset
#pragma inline_depth(smart)
#pragma dont_inline reset


/* Gets the light tone of one of the 32 colours of made-up uniforms. */
Rgba8 UniformPainter_GetLightTone(UnkPal *p, s32 i) {
    Rgba8 c;
    u8 *e = (u8 *)p->colors + i * 12;
    c.r = e[4];
    c.g = e[5];
    c.b = e[6];
    c.a = 0xFF;
    return c;
}

/* Gets the middle tone of one of the 32 colours of made-up uniforms. */
Rgba8 UniformPainter_GetMiddleTone(UnkPal *p, s32 i) {
    Rgba8 c;
    u8 *e = (u8 *)p->colors + i * 12;
    c.r = e[8];
    c.g = e[9];
    c.b = e[10];
    c.a = 0xFF;
    return c;
}

/* Gets the dark tone of one of the 32 colours of made-up uniforms. */
Rgba8 UniformPainter_GetDarkTone(UnkPal *p, s32 i) {
    Rgba8 c;
    u8 *e = (u8 *)p->colors + i * 12;
    c.r = e[12];
    c.g = e[13];
    c.b = e[14];
    c.a = 0xFF;
    return c;
}
#pragma fp_contract off
/* Mixes two colours according to a position between them. */
Col149DA4 Math_BlendColor(void *self, u8 *c1, s32 start, u8 *c2, s32 cur, s32 end) {
    Col149DA4 out;
    f32 t = (f32)(end - start) / (f32)(cur - start);
    out.r = (f32)c1[0] * (1.0f - t) + (f32)c2[0] * t;
    out.g = (f32)c1[1] * (1.0f - t) + (f32)c2[1] * t;
    out.b = (f32)c1[2] * (1.0f - t) + (f32)c2[2] * t;
    out.a = (f32)c1[3] * (1.0f - t) + (f32)c2[3] * t;
    return out;
}
#pragma fp_contract reset


void* PieceLoader_Get(void);
extern void* gPieceLoader[];
/* Gives the loader of the faces and uniforms of the characters on screen. */
void* PieceLoader_Get(void) { return gPieceLoader[0]; }

/* Creates the helper that loads the faces and uniforms of the characters of a match. */
void *PieceLoader_Create(void *arg0) {
    s32 *p = (s32 *)Memory_New(0x90);
    if (p != 0) {
        s32 i;
        UpdateTask_Create(p);
        p[0] = (s32)((u8 *)lbl_1_data_1D940);
        p[0x38 / 4] = (s32)((u8 *)lbl_1_data_1D95C);
        p[0x3C / 4] = 0;
        p[0x40 / 4] = 0;
        p[0x44 / 4] = 0;
        p[0x48 / 4] = (s32)((u8 *)lbl_1_data_1D95C);
        p[0x4C / 4] = 0;
        p[0x50 / 4] = 0;
        p[0x54 / 4] = 0;
        p[0x58 / 4] = 0;
        p[0x68 / 4] = -1;
        for (i = 0; i < 3; i++) {
            p[0x5C / 4 + i] = 0;
            p[0x6C / 4 + i] = -1;
            p[0x78 / 4 + i] = 0;
            p[0x84 / 4 + i] = -1;
        }
        gPieceLoader[0] = p;
        p[0x58 / 4] = (s32)p;
    }
    if (p != 0) {
        p[0x3C / 4] = 0;
        p[0x4C / 4] = 0;
        p[0x5C / 4] = 1;
        p[0x60 / 4] = 0;
        p[0x64 / 4] = 0;
        Task_Start(p, arg0, -1);
    }
    return p;
}

extern s32 ModelFiles_FindFreeFacePair(void *);
extern void ModelFiles_LoadMenuFace(void *, s32, s16 *);
extern void Model_LoadFace(u8 *);
extern void Model_LoadUniform(u8 *);
extern s32 ModelFiles_IsMenuFaceReady(void *, s16 *);
extern s32 ModelFiles_IsMenuUniformReady(void *, s16 *);

static inline void FinishLoad1C08(u8 *data) {
    if (data[0x1C08] != 0) {
        if (ModelFiles_IsMenuFaceReady(ModelFiles_Get(), *(s16 **)(data + 0x1C00) + *(s32 *)(data + 0x1BF8)) != 0) {
            Model_LoadFace(data);
            if (*(s32 *)(data + 0x1C00) == 0) {
                *(s32 *)(data + 0x1C00) = 1;
            } else {
                *(s32 *)(data + 0x1C00) = 0;
            }
            data[0x1C08] = 0;
            data[0x1C0A] = 1;
        }
    }
}

static inline void FinishLoad1C09(u8 *data) {
    if (data[0x1C09] != 0) {
        if (ModelFiles_IsMenuUniformReady(ModelFiles_Get(), *(s16 **)(data + 0x1C04) + *(s32 *)(data + 0x1BFC)) != 0) {
            Model_LoadUniform(data);
            if (*(s32 *)(data + 0x1C04) == 0) {
                *(s32 *)(data + 0x1C04) = 1;
            } else {
                *(s32 *)(data + 0x1C04) = 0;
            }
            data[0x1C09] = 0;
            data[0x1C0B] = 1;
        }
    }
}
void* Look_GetFaceEntry(s32 arg0);
#pragma optimize_for_size on
/* Puts a character in the queue of those waiting for their face and asks for its file. */
void PieceLoader_AddFace(u8 *arg0, u8 *arg1) {
    u8 *next;
    u8 *node = arg0 + 0x38;
    for (;;) {
        if (*(u8 **)(node + 4) == arg1) {
            break;
        }
        next = *(u8 **)(node + 0xC);
        if (next == NULL) {
            if (node != NULL) {
                *(u8 **)(arg1 + 0x1BE0) = node;
                *(u8 **)(node + 0xC) = arg1 + 0x1BD8;
                *(u8 **)(arg1 + 0x1BE4) = next;
                if (next != NULL) {
                    *(u8 **)(next + 8) = arg1 + 0x1BD8;
                }
            }
            *(s32 *)(arg1 + 0x1BF8) = ModelFiles_FindFreeFacePair(ModelFiles_Get());
            break;
        }
        node = next;
    }
    if (*(s32 *)Look_GetFaceEntry(*(s32 *)(arg1 + 0x1BBC)) != 0) {
        ModelFiles_LoadMenuFace(ModelFiles_Get(), *(s32 *)(arg1 + 0x1BBC),
                    *(s16 **)(arg1 + 0x1C00) + *(s32 *)(arg1 + 0x1BF8));
        arg1[0x1C08] = 1;
    } else {
        Model_LoadFace(arg1);
        arg1[0x1C08] = 0;
        arg1[0x1C0A] = 1;
    }
}
#pragma optimize_for_size reset
extern s32 ModelFiles_FindFreeUniformPair(void *);
extern void ModelFiles_LoadMenuUniform(void *, s32 *, s16 *);
extern void Model_LoadUniform(u8 *);
#pragma optimize_for_size on
/* Puts a character in the queue to receive his uniform, or dresses him at once if it is ready. */
void PieceLoader_AddUniform(u8 *arg0, u8 *arg1) {
    u8 *next;
    s32 *p;
    u8 *node = arg0 + 0x48;
    for (;;) {
        if (*(u8 **)(node + 4) == arg1) {
            break;
        }
        next = *(u8 **)(node + 0xC);
        if (next == NULL) {
            if (node != NULL) {
                *(u8 **)(arg1 + 0x1BF0) = node;
                *(u8 **)(node + 0xC) = arg1 + 0x1BE8;
                *(u8 **)(arg1 + 0x1BF4) = next;
                if (next != NULL) {
                    *(u8 **)(next + 8) = arg1 + 0x1BE8;
                }
            }
            *(s32 *)(arg1 + 0x1BFC) = ModelFiles_FindFreeUniformPair(ModelFiles_Get());
            break;
        }
        node = next;
    }
    p = *(s32 **)(arg1 + 0x1BC0);
    if (*p != 0) {
        ModelFiles_LoadMenuUniform(ModelFiles_Get(), p, *(s16 **)(arg1 + 0x1C04) + *(s32 *)(arg1 + 0x1BFC));
        arg1[0x1C09] = 1;
    } else {
        Model_LoadUniform(arg1);
        arg1[0x1C09] = 0;
        arg1[0x1C0B] = 1;
    }
}
#pragma optimize_for_size reset
/* Puts away the loader of faces and uniforms. */
void* PieceLoader_Destroy(Obj14A1A8* arg0, s32 arg1) {
    if (arg0 != NULL) {
        gPieceLoader[0] = 0;
        if (&arg0->b != NULL) {
            arg0->b.vt = ((u8 *)lbl_1_data_1D95C);
            if (arg0->b.prev != NULL) {
                arg0->b.prev->next = arg0->b.next;
            }
            if (arg0->b.next != NULL) {
                arg0->b.next->prev = arg0->b.prev;
            }
            arg0->b.next = NULL;
            arg0->b.prev = NULL;
        }
        if (&arg0->a != NULL) {
            arg0->a.vt = ((u8 *)lbl_1_data_1D95C);
            if (arg0->a.prev != NULL) {
                arg0->a.prev->next = arg0->a.next;
            }
            if (arg0->a.next != NULL) {
                arg0->a.next->prev = arg0->a.prev;
            }
            arg0->a.next = NULL;
            arg0->a.prev = NULL;
        }
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Runs the current step of the loader of faces and uniforms. */
void PieceLoader_RunStep(Unk14A2A0 *arg0) {
    SeqStepSt *fn;
    s32 v;
    if (!lbl_1_bss_8384) {
        (*(Pair_11AA64 *)lbl_1_data_1D920).v = (*(V3_11AA64 *)lbl_1_data_1D900);
        (*(Pair_11AA64 *)lbl_1_data_1D920).w = (*(V3_11AA64 *)lbl_1_data_1D90C);
        lbl_1_bss_8384 = 1;
    }
    arg0->index++;
    v = arg0->tbl[arg0->index];
    arg0->cnt[arg0->index] = v;
    fn = (SeqStepSt *)&(*(Pair_11AA64 *)lbl_1_data_1D920) + v;
    arg0->ptr[arg0->index] = &(*(Pair_11AA64 *)lbl_1_data_1D920);
    arg0->mode[arg0->index] = 2;
    SeqStepSt_call((void *)arg0->owner, fn);
    arg0->cnt[arg0->index] = -1;
    arg0->ptr[arg0->index] = 0;
    arg0->mode[arg0->index] = -1;
    arg0->index--;
}

/* The loader has nothing of its own to release. */
void PieceLoader_Release(void) {
}

extern void* CharacterView_Construct(void*);
extern void CharacterView_Build(void*);
extern void CharacterView_FitFrame(void*);
extern void Model_SetDetail(void*, s32);
/* The only step of the loader: nothing, the work is done in PieceLoader_Update. */
void PieceLoader_StepNone(void) {
}

extern s32 ModelFiles_IsMenuFaceReady(void *, s16 *);
extern s32 ModelFiles_IsMenuUniformReady(void *, s16 *);
#pragma use_lmw_stmw on
/* Finishes dressing the characters whose files have just arrived. */
void PieceLoader_Update(u8 *arg0) {
    u8 *node;

    for (node = *(u8 **)(arg0 + 0x44); node != NULL; node = *(u8 **)(node + 0xC)) {
        FinishLoad1C08(*(u8 **)(node + 4));
    }
    for (node = *(u8 **)(arg0 + 0x54); node != NULL; node = *(u8 **)(node + 0xC)) {
        FinishLoad1C09(*(u8 **)(node + 4));
    }
}
#pragma use_lmw_stmw reset

extern u8 *Season_GetArrangeRecord(void);
extern void *Season_GetUserTeam(void);
extern void *UniformPainter_Get(void);
extern void *UniformPainter_GetUniform(void *, s32);
extern void Model_SetUniform(void *, void *);
extern u8 Player_GetRecordTeam(void *);
extern s32 Uniform_FindHomeVariant(s32);
extern void *Uniform_GetClubUniform(s32, s32);
extern void Look_ApplyPlayer(void *, void *);
extern s32 lbl_1_data_1D968[];
/* Takes a character out of the waiting list it was in. */
void* ModelLink_Destroy(void* arg0, s32 arg1) {
    void** prev;
    void** next;
    if (arg0 != NULL) {
        *(void**)arg0 = ((u8 *)lbl_1_data_1D95C);
        prev = *(void***)((u8*)arg0 + 8);
        if (prev != NULL) {
            prev[3] = *(void**)((u8*)arg0 + 0xC);
        }
        next = *(void***)((u8*)arg0 + 0xC);
        if (next != NULL) {
            next[2] = *(void**)((u8*)arg0 + 8);
        }
        *(void**)((u8*)arg0 + 0xC) = NULL;
        *(void**)((u8*)arg0 + 8) = NULL;
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma use_lmw_stmw on
s32 Look_GetGuestTeam();
void *Uniform_GetMinorLeagueUniform();
u8 *Look_GetSpecialUniform();
s32 Uniform_GetSuccessUniform();
s32 Uniform_FindRoadVariant();
s32 Match_IsPracticeMode();
s32 MatchLoad_Get();
s32 MatchLoad_GetCrew();
s32 MatchCrew_GetTeamFirstCoach();
s32 MatchCrew_GetTeamThirdCoach();
s32 MatchCrew_GetFirstCoachSource();
s32 MatchCrew_GetThirdCoachSource();
s32 Season_IsSpringTraining();
s32 fn_1_76CBC();
extern s32 lbl_1_data_1D9E0[];
/* Picks the uniform a player wears by his team, home or away. */
void *Look_GetTeamUniform(u32 id, u8 *data) {
    u32 idx = (u8)Player_GetRecordTeam((void *)id);
    u32 kind = (u8)((s32 (*)())fn_1_76CBC)(id);
    s32 g;
    u8 *p;
    if ((((s32 (*)())Match_IsSeasonMode)() != 0 || ((s32 (*)())Match_IsLifeMode)() != 0) && ((s32 (*)(void *))Season_IsAllStarDay)(((void *(*)())Season_GetCalendar)()) != 0) {
        ((s32 (*)())MatchLoad_Get)();
        g = ((s32 (*)())MatchLoad_GetCrew)();
        if (id == ((u32 (*)(s32, s32))MatchCrew_GetTeamFirstCoach)(g, 0)) {
            ((void (*)(u32, u8 *))Look_GetGuestTeam)(((u32 (*)(s32, s32))MatchCrew_GetFirstCoachSource)(g, 0), data);
        } else if (id == ((u32 (*)(s32, s32))MatchCrew_GetTeamThirdCoach)(g, 0)) {
            ((void (*)(u32, u8 *))Look_GetGuestTeam)(((u32 (*)(s32, s32))MatchCrew_GetThirdCoachSource)(g, 0), data);
        } else if (id == ((u32 (*)(s32, s32))MatchCrew_GetTeamFirstCoach)(g, 1)) {
            ((void (*)(u32, u8 *))Look_GetGuestTeam)(((u32 (*)(s32, s32))MatchCrew_GetFirstCoachSource)(g, 1), data);
        } else if (id == ((u32 (*)(s32, s32))MatchCrew_GetTeamThirdCoach)(g, 1)) {
            ((void (*)(u32, u8 *))Look_GetGuestTeam)(((u32 (*)(s32, s32))MatchCrew_GetThirdCoachSource)(g, 1), data);
        } else {
            ((void (*)(u32, u8 *))Look_GetGuestTeam)(id, data);
        }
        p = ((u8 *(*)())Season_GetArrangeRecord)();
        if (p != 0 && (p[0x1B] & 4)) {
            return ((void *(*)(s32, s32))Look_GetSpecialUniform)(2, 0);
        } else {
            return ((void *(*)(s32, s32))Uniform_GetClubUniform)(lbl_1_data_1D968[idx - 1], kind);
        }
    } else {
        p = *(u8 **)(data + 0x894);
        if (p != 0 && (p[0x1B] & 4)) {
            return ((void *(*)(s32, s32))Look_GetSpecialUniform)(2, 0);
        } else if (idx - 0x4D <= 3) {
            return ((void *(*)(s32, s32))Look_GetSpecialUniform)(5, kind);
        } else if (idx - 1 <= 0x1D) {
            if (((((s32 (*)())Match_IsSeasonMode)() != 0 || ((s32 (*)())Match_IsLifeMode)() != 0) && ((s32 (*)(void *))Season_IsSpringTraining)(((void *(*)())Season_GetCalendar)()) != 0) || ((s32 (*)())Match_IsPracticeMode)() != 0) {
                if (kind == 0) {
                    idx = (u32)(lbl_1_data_1D968 + idx);
                    return ((void *(*)(s32, s32))Uniform_GetClubUniform)(((s32 *)idx)[-1], ((s32 (*)(s32))Uniform_FindHomeVariant)(((s32 *)idx)[-1]));
                } else {
                    idx = (u32)(lbl_1_data_1D968 + idx);
                    return ((void *(*)(s32, s32))Uniform_GetClubUniform)(((s32 *)idx)[-1], ((s32 (*)(s32))Uniform_FindRoadVariant)(((s32 *)idx)[-1]));
                }
            } else {
                return ((void *(*)(s32, s32))Uniform_GetClubUniform)(lbl_1_data_1D968[idx - 1], kind);
            }
        } else if (idx - 0x5D <= 0x1D) {
            return ((void *(*)(s32, s32))Uniform_GetMinorLeagueUniform)(lbl_1_data_1D968[idx - 0x5D], kind);
        } else if (idx == 0) {
            return ((void *(*)(s32, s32))Look_GetSpecialUniform)(2, 0);
        } else if (idx - 0x43 <= 9) {
            return ((void *(*)(s32, s32))Uniform_GetSuccessUniform)(lbl_1_data_1D9E0[idx - 0x43], 0);
        } else {
            return ((void *(*)(s32, s32))Look_GetSpecialUniform)(1, 0);
        }
    }
}
#pragma use_lmw_stmw reset
extern u16 Player_GetId(void);
u32 Player_GetSpecialIndex();
Obj14A844 *Look_GetSpecialCharacter();
u8 Player_GetSkinColor(void *);
s32 Player_GetFace(void *);
/* Picks the face of a player, with the own ones of the special characters. */
s32 Look_GetFaceModel(void *arg0) {
    Obj14A844 *p;
    u32 v = Player_GetSpecialIndex();
    if (v <= 14) {
        p = Look_GetSpecialCharacter();
        if (p->f8C != 0) {
            u8 idx = Player_GetSkinColor(arg0);
            Row14A844 *r = p->f8C;
            s32 x = (s32)lbl_1_data_1DAC8[idx];
            return r[x % p->f90].f4;
        }
        return p->f80;
    }
    switch ((s32)v) {
    case -1:
        if (Model_AreFacesOn() != 0) {
            return Player_GetFace(arg0);
        }
        return 0xF6;
    case 15:
        return 0xF5;
    case 16:
        return 0xF6;
    }
    return -1;
}
typedef struct { u8 pad0[0xc]; u32 id; u8 pad1[0x18]; u16 x28; u16 pad2; } E14A928;
extern u8 *gMatch;
/* Dresses a person of the match: umpires with their suit, players with their team's uniform, and Miis with their
   Mii. */
void Look_DressForMatch(void *self, u32 id, u8 *data) {
    s32 MatchLoad_GetCrew();
    s32 MatchLoad_Get();
    void Look_ApplyUniform(void *self, u32 id, u8 *data);
    u8 *Look_GetSpecialUniform(s32, s32);
    s32 g;
    E14A928 *e;
    void *t;
    s32 i;

    ((s32 (*)())MatchLoad_Get)();
    g = ((s32 (*)())MatchLoad_GetCrew)();
    if (id == (u32)MatchCrew_GetHomeUmpire() || id == (u32)MatchCrew_GetFirstUmpire(g) || id == (u32)MatchCrew_GetSecondUmpire(g) || id == (u32)MatchCrew_GetThirdUmpire(g)) {
        ((s32 (*)())Model_SetUniform)(self, ((s32 (*)())Look_GetSpecialUniform)(0, 0));
    } else {

    Look_ApplyUniform(self, id, data);
    }
    Look_ApplyPlayer(self, (void *)id);
    if ((u8)Player_GetOrigin(id) == 8) {
        t = (void *)Mii_GetManager();
        for (i = 0; i < 40; i++) {
            e = &((E14A928 *)(data + 0xf8))[i];
            if (e->id == id) break;
            e = 0;
        }
        if (e == 0) {
            if (id == (u32)MatchCrew_GetFirstCoach(g)) {
                if (*(u16 *)((u8 *)gGameState + 4) == 0) {
                    if (gMatch[2] == 0) {
                        Model_SetMii(self, MiiTeams_GetMii(MiiTeams_GetBuilder(), 0, 10));
                    } else {
                        Model_SetMii(self, MiiTeams_GetMii(MiiTeams_GetBuilder(), 1, 10));
                    }
                } else {
                    if (gMatch[2] == 0) {
                        Model_SetMii(self, MiiTeams_GetMii(MiiTeams_GetBuilder(), 1, 10));
                    } else {
                        Model_SetMii(self, MiiTeams_GetMii(MiiTeams_GetBuilder(), 0, 10));
                    }
                }
            } else if (id == (u32)MatchCrew_GetThirdCoach(g)) {
                if (*(u16 *)((u8 *)gGameState + 4) == 0) {
                    if (gMatch[2] == 0) {
                        Model_SetMii(self, MiiTeams_GetMii(MiiTeams_GetBuilder(), 0, 11));
                    } else {
                        Model_SetMii(self, MiiTeams_GetMii(MiiTeams_GetBuilder(), 1, 11));
                    }
                } else {
                    if (gMatch[2] == 0) {
                        Model_SetMii(self, MiiTeams_GetMii(MiiTeams_GetBuilder(), 1, 11));
                    } else {
                        Model_SetMii(self, MiiTeams_GetMii(MiiTeams_GetBuilder(), 0, 11));
                    }
                }
            }
        } else {
            Model_SetMii(self, Mii_GetSlot(t, e->x28));
        }
    } else {
        Model_SetMii(self, 0);
    }
}


#pragma dont_inline on
/* Dresses a player with the home uniform of the team the user runs, also if it is a made-up one. */
void Look_DressForUserTeam(void *arg0, void *arg1) {
    u8 *p;
    Season_GetUserTeam();
    p = Season_GetArrangeRecord();
    if (p != 0 && (p[0x1b] & 4)) {
        Model_SetUniform(arg0, UniformPainter_GetUniform(UniformPainter_Get(), 0));
    } else {
        u32 idx = Player_GetRecordTeam(arg1);
        void *r = 0;
        if (idx - 1 <= 0x1d) {
            s32 *e = lbl_1_data_1D968 + idx;
            r = Uniform_GetClubUniform(e[-1], Uniform_FindHomeVariant(e[-1]));
        }
        Model_SetUniform(arg0, r);
    }
    Look_ApplyPlayer(arg0, arg1);
}

/* Dresses a player with a uniform of his club, without eye black. */
void Look_DressForClub(void *arg0, void *arg1, s32 arg2) {
    extern void *Uniform_GetMinorLeagueUniform(s32, s32);
    extern u8 *Look_GetSpecialUniform(s32, s32);
    extern void Model_SetGlasses(void *, s32);
    extern s32 Player_GetGlasses(void *);
    extern s32 lbl_1_data_1DB08[];
    u32 idx = Player_GetRecordTeam(arg1);
    void *r = 0;

    if (idx - 1 <= 0x1D) {
        if (arg2 != 0) {
            s32 *e = lbl_1_data_1D968 + idx;
            r = Uniform_GetClubUniform(e[-1], Uniform_FindHomeVariant(e[-1]));
        } else {
            r = Uniform_GetClubUniform(lbl_1_data_1D968[idx - 1], 0);
        }
    } else if (idx - 0x5D <= 0x1D) {
        r = Uniform_GetMinorLeagueUniform(lbl_1_data_1D968[idx - 0x5D], 0);
    } else if (idx == 0) {
        r = Look_GetSpecialUniform(2, 0);
    }
    Model_SetUniform(arg0, r);
    Look_ApplyPlayer(arg0, arg1);
    if ((u32)(Player_GetGlasses(arg1) - 1) <= 1) {
        Model_SetGlasses(arg0, lbl_1_data_1DB08[0]);
    }
}

#pragma dont_inline reset

extern void *Season_GetUserTeam(void);
extern u8 *Season_GetArrangeRecord(void);
extern void *UniformPainter_Get(void);
extern void *UniformPainter_GetUniform(void *, s32);
extern void Model_SetUniform(void *, void *);
extern u8 Player_GetRecordTeam(void *);
extern s32 Uniform_FindHomeVariant(s32);
extern void *Uniform_GetClubUniform(s32, s32);
extern void Look_ApplyPlayer(void *, void *);
extern s32 lbl_1_data_1D968[];
extern u8 Player_GetBatType(void *);
extern u32 lbl_1_data_1DA08[];
extern u32 lbl_1_data_1DA70[];
extern u32 lbl_1_data_1DA90[];
extern u8 Player_GetGloveColor();
extern u8 fn_1_76CB4();
extern void *Season_GetUserTeam(void);
extern u8 *Season_GetArrangeRecord(void);
extern void UniformPainter_SetPieces(s32, void *, u8);
extern void *Arrange_GetSlot(s32);
extern void *League_GetFirstTeam(void);
extern void *League_GetSecondTeam(void);
extern u8 *League_GetTeamSlot(void *);
extern void UniformPainter_Paint(void *, s32);
extern u8 Player_GetBatType();
extern u8 *League_GetTeamSlot();
#pragma dont_inline on
/* Tells which bat model goes with the bat a player uses. */
u32 Look_GetBatModel(void) {
    return lbl_1_data_1DA08[Player_GetBatType()];
}

extern u32 lbl_1_data_1DA3C[];
/* Gets the bat model of a player for the play in the field. */
u32 Look_GetFieldBatModel(void) {
    return lbl_1_data_1DA3C[Player_GetBatType()];
}

/* Tells which glove colour of the model goes with the glove a player uses. */
u32 Look_GetGloveModel(void) {
    return lbl_1_data_1DA70[Player_GetGloveColor()];
}

/* Gets which helmet and mask a catcher wears. */
u32 Look_GetCatcherGear(void) {
    return lbl_1_data_1DA90[fn_1_76CB4()];
}

extern void *lbl_1_data_1DAC8[];
/* Gets the skin and eyes palette for a skin colour of the player's record. */
void *Look_GetSkinPalette(s32 arg0) {
    return lbl_1_data_1DAC8[arg0];
}
/* Paints the uniforms of the Arrange teams that play the match. */
void Uniform_BuildForMatch(void) {
    s32 AllStar_IsTeamVisiting();
    if ((Match_IsSeasonMode() || Match_IsLifeMode()) && Season_IsAllStarDay(Season_GetCalendar())) {
        s32 i;
        for (i = 0; i < 32; i++) {
            u8 *p = ((u8 *(*)(s32))Season_GetArrangeRecord)(i);
            if (p && (p[0x1B] & 4)) {
                if (((s32 (*)(s32))AllStar_IsTeamVisiting)(i) == 0) {
                    UniformPainter_SetPieces(i, p + 0x1C, p[0x15]);
                    UniformPainter_Paint(UniformPainter_Get(), i);
                } else {
                    UniformPainter_SetPieces(i, p + 0x26, p[0x15]);
                    UniformPainter_Paint(UniformPainter_Get(), i);
                }
            }
        }
    } else {
        u8 *o;
        u8 *p;
        o = *(u8 **)(gMatch + 0x20000 - 0x6104);
        p = *(u8 **)(o + 0x894);
        if (p && (p[0x1B] & 4)) {
            UniformPainter_SetPieces(0, p + 0x1C, p[0x15]);
            UniformPainter_Paint(UniformPainter_Get(), 0);
            p = *(u8 **)(o + 0x894);
            UniformPainter_SetPieces(1, p + 0x26, p[0x15]);
            UniformPainter_Paint(UniformPainter_Get(), 1);
        }
        o = *(u8 **)(gMatch + 0x20000 - 0x6108);
        p = *(u8 **)(o + 0x894);
        if (p && (p[0x1B] & 4)) {
            UniformPainter_SetPieces(2, p + 0x1C, p[0x15]);
            UniformPainter_Paint(UniformPainter_Get(), 2);
            p = *(u8 **)(o + 0x894);
            UniformPainter_SetPieces(3, p + 0x26, p[0x15]);
            UniformPainter_Paint(UniformPainter_Get(), 3);
        }
    }
}


/* Paints the home uniform of the player's own team in Season. */
void Uniform_BuildForUserTeam(void) {
    u8 *p;
    Season_GetUserTeam();
    p = Season_GetArrangeRecord();
    if (p != 0 && (p[0x1b] & 4)) {
        UniformPainter_SetPieces(0, p + 0x1c, p[0x15]);
        UniformPainter_Paint(UniformPainter_Get(), 0);
    }
}

/* Prepares the painted uniforms of all the saved arrange teams. */
void UniformPainter_PrepareArrangeTeams(void) {
    s32 i;
    for (i = 0; i < 0x40; i++) {
        u8 *p = Arrange_GetSlot(i / 2);
        if (p[0] != 0 && (p[0x5d] & 4)) {
            UniformPainter_SetPieces(i, p + 0x5e, p[0x57]);
            UniformPainter_Paint(UniformPainter_Get(), i);
            i++;
            UniformPainter_SetPieces(i, p + 0x68, p[0x57]);
            UniformPainter_Paint(UniformPainter_Get(), i);
        } else {
            i++;
        }
    }
}

/* Prepares the painted uniforms of the two teams of a season or league match. */
void UniformPainter_PrepareLeagueTeams(void) {
    s32 i;
    for (i = 0; i < 2; i++) {
        u8 *p;
        u8 *q;
        if (i == 0) {
            League_GetFirstTeam();
            q = League_GetTeamSlot();
        } else {
            League_GetSecondTeam();
            q = League_GetTeamSlot();
        }
        p = q + 4;
        if (p != 0 && (p[0x1b] & 4)) {
            UniformPainter_SetPieces(i * 2, p + 0x1c, p[0x15]);
            UniformPainter_Paint(UniformPainter_Get(), i * 2);
            UniformPainter_SetPieces(i * 2 + 1, p + 0x26, p[0x15]);
            UniformPainter_Paint(UniformPainter_Get(), i * 2 + 1);
        }
    }
}
#pragma opt_lifetimes off
#pragma opt_propagation off
extern void Model_SetAccessory1(void *, s32);
extern void Model_SetAccessory2(void *, s32);
extern void Model_SetHairColor(void *, s32);
extern void Model_SetBeardColor(void *, s32);
extern void Model_SetGlassesColor(void *, s32);
extern void Model_SetEarringSide(void *, s32);
extern void Model_SetEarringColor(void *, s32);
extern void Model_SetHairStyle(void *, s32);
extern void Model_SetBeard(void *, s32);
extern void Model_SetGlasses(void *, s32);
extern void Model_SetSkinColor(void *, s32);
extern void Model_SetFace(void *, s32);
extern void Model_SetSpecialCharacter(void *, s32);
extern void Model_SetNumber(void *, s32, s32, s32);
extern int Model_AreFacesOn(void);
#pragma use_lmw_stmw on
typedef struct { s32 pad[0x4C]; s32 t130[12]; s32 t160[16]; s32 t1a0[16]; s32 t1e0[4]; s32 t1f0[16]; s32 t230[64]; } T14B2E4;
/* Gives a character the look written in a player's record: face, hair, beard, glasses, gear and number. */
void Look_ApplyPlayer(void *self, void *id) {
    s32 Look_IsEyeBlackAllowed(void);
    s32 Player_GetEarringSide();
    s32 Player_GetGlasses(void *);
    s32 Player_GetBeard();
    s32 Player_GetHairStyle();
    s32 Player_GetEarringColor();
    s32 Player_GetGlassesColor();
    s32 Player_GetBeardColor();
    s32 Player_GetHairColor();
    s32 Player_GetAccessory2();
    s32 Player_GetAccessory1();
    s32 Player_GetUniformNumber();
    T14B2E4 *T = (T14B2E4 *)lbl_1_data_1D968;
    u32 n;
    s32 m;
    u32 kind;
    n = ((u32 (*)(void *))Player_GetUniformNumber)(id) & 0x3FF;
    kind = (((u32 (*)(void *))Player_GetUniformNumber)(id) >> 10) & 3;
    switch ((s32)kind) {
    case 0:
        Model_SetNumber(self, -1, -1, -1);
        break;
    case 1:
        Model_SetNumber(self, n, -1, -1);
        break;
    case 2:
        Model_SetNumber(self, n % 10, n / 10 % 10, -1);
        break;
    case 3:
        Model_SetNumber(self, n % 10, n / 10 % 10, n / 100 % 10);
        break;
    }
    {
    s32 *names;
    s32 o;
    n = ((s32 (*)(void *))Player_GetAccessory1)(id) & 0xFF;
    m = ((s32 (*)(void *))Player_GetAccessory2)(id) & 0xFF;
    o = n * 4;
    names = T->t130;
    Model_SetAccessory1(self, *(s32 *)((u8 *)names + o));
    Model_SetAccessory2(self, names[m]);
    }
    if (Model_AreFacesOn() == 0) {
        { s32 n_ = Player_GetSkinColor(id); s32 *p_ = T->t160; Model_SetSkinColor(self, p_[n_]); }
        Model_SetFace(self, 0xF6);
        m = ((s32 (*)(void *))Player_GetHairColor)(id);
        Model_SetHairStyle(self, -1);
        Model_SetHairColor(self, m);
        m = ((s32 (*)(void *))Player_GetBeardColor)(id);
        Model_SetBeard(self, -1);
        Model_SetBeardColor(self, m);
        n = ((s32 (*)(void *))Player_GetGlassesColor)(id);
        Model_SetGlasses(self, -1);
        { s32 o_ = (n) * 4; s32 *p_ = T->t1f0; Model_SetGlassesColor(self, *(s32 *)((u8 *)p_ + o_)); }
        n = ((s32 (*)(void *))Player_GetEarringColor)(id);
        Model_SetEarringSide(self, 0);
        { s32 o_ = (n) * 4; s32 *p_ = T->t230; Model_SetEarringColor(self, *(s32 *)((u8 *)p_ + o_)); }
        Model_SetSpecialCharacter(self, Player_GetSpecialIndex(id));
    } else {
        { s32 n_ = Player_GetSkinColor(id); s32 *p_ = T->t160; Model_SetSkinColor(self, p_[n_]); }
        Model_SetFace(self, Look_GetFaceModel(id));
        n = ((s32 (*)(void *))Player_GetHairStyle)(id);
        m = ((s32 (*)(void *))Player_GetHairColor)(id);
        if (n == 0) {
            Model_SetHairStyle(self, -1);
        } else {
            Model_SetHairStyle(self, n - 1);
        }
        Model_SetHairColor(self, m);
        n = ((s32 (*)(void *))Player_GetBeard)(id);
        m = ((s32 (*)(void *))Player_GetBeardColor)(id);
        if (n == 0) {
            Model_SetBeard(self, -1);
        } else {
            Model_SetBeard(self, n - 1);
        }
        Model_SetBeardColor(self, m);
        m = ((s32 (*)())Player_GetGlasses)(id);
        n = ((s32 (*)(void *))Player_GetGlassesColor)(id);
        if ((u32)(m - 1) <= 1 && Look_IsEyeBlackAllowed() == 0) {
            m = 0;
        }
        { s32 o_ = (m) * 4; s32 *p_ = T->t1a0; Model_SetGlasses(self, *(s32 *)((u8 *)p_ + o_)); }
        { s32 o_ = (n) * 4; s32 *p_ = T->t1f0; Model_SetGlassesColor(self, *(s32 *)((u8 *)p_ + o_)); }
        n = ((s32 (*)(void *))Player_GetEarringSide)(id);
        m = ((s32 (*)(void *))Player_GetEarringColor)(id);
        { s32 o_ = (n) * 4; s32 *p_ = T->t1e0; Model_SetEarringSide(self, *(s32 *)((u8 *)p_ + o_)); }
        { s32 o_ = (m) * 4; s32 *p_ = T->t230; Model_SetEarringColor(self, *(s32 *)((u8 *)p_ + o_)); }
        Model_SetSpecialCharacter(self, Player_GetSpecialIndex(id));
    }
}
#pragma use_lmw_stmw reset
#pragma opt_propagation reset
#pragma opt_lifetimes reset


extern u8 Player_GetGloveColor(void *);
extern u32 lbl_1_data_1DA70[];
extern u8 fn_1_76CB4(void *);
extern u32 lbl_1_data_1DA90[];
extern u8 *Look_GetSpecialUniform(s32, s32);
extern int Model_AreFacesOn(void);
/* Gets the clothes of the cameraman who films the scenes on the field. */
u8 *Look_GetCameramanUniform(void) {
    return Look_GetSpecialUniform(6, 0);
}

extern u8 Player_GetGloveColor();
extern u8 fn_1_76CB4();
/* Gets the face of the cameraman who films the scenes on the field. */
s32 Look_GetCameramanFace(void) {
    if (Model_AreFacesOn() != 0) {
        return 0xCF;
    }
    return 0xF6;
}

extern void Model_SetAccessory1(void *, s32);
extern void Model_SetAccessory2(void *, s32);
extern void Model_SetSkinColor(void *, s32);
extern void Model_SetHairStyle(void *, s32);
extern void Model_SetHairColor(void *, s32);
extern void Model_SetBeard(void *, s32);
extern void Model_SetBeardColor(void *, s32);
extern void Model_SetGlasses(void *, s32);
extern void Model_SetGlassesColor(void *, s32);
extern void Model_SetEarringSide(void *, s32);
extern void Model_SetEarringColor(void *, s32);
extern void Model_SetSpecialCharacter(void *, s32);
/* Dresses the cameraman who films the scenes on the field: his clothes, his face and no number. */
void Look_DressCameraman(void *arg0) {
    Model_SetUniform(arg0, Look_GetCameramanUniform());
    Model_SetNumber(arg0, -1, -1, -1);
    Model_SetAccessory1(arg0, 0);
    Model_SetAccessory2(arg0, 0);
    if (Model_AreFacesOn() == 0) {
        Model_SetSkinColor(arg0, 0);
        Model_SetFace(arg0, Look_GetCameramanFace());
        Model_SetHairStyle(arg0, -1);
        Model_SetHairColor(arg0, 0);
        Model_SetBeard(arg0, -1);
        Model_SetBeardColor(arg0, 0);
    } else {
        Model_SetSkinColor(arg0, 0);
        Model_SetFace(arg0, Look_GetCameramanFace());
        Model_SetHairStyle(arg0, 0);
        Model_SetHairColor(arg0, 1);
        Model_SetBeard(arg0, -1);
        Model_SetBeardColor(arg0, 0);
    }
    Model_SetGlasses(arg0, -1);
    Model_SetGlassesColor(arg0, 0);
    Model_SetEarringSide(arg0, 0);
    Model_SetEarringColor(arg0, 0);
    Model_SetSpecialCharacter(arg0, -1);
}
/* Puts on a character the uniform of his team, the painted one if the team has its own. */
void Look_ApplyUniform(void *self, u32 id, u8 *data) {
    s32 Look_GetGuestTeam(u32 arg0, u8 *arg1);
    s32 MatchCrew_GetThirdCoachSource();
    s32 MatchCrew_GetTeamThirdCoach();
    s32 MatchCrew_GetFirstCoachSource();
    s32 MatchCrew_GetTeamFirstCoach();
    s32 MatchLoad_Get();
    s32 MatchLoad_GetCrew();
    s32 fn_1_76CBC();
    s32 flag;
    s32 v;
    void *x;
    u8 *p;
    ((void (*)(u32))Player_GetRecordTeam)(id);
    flag = (u8)((s32 (*)(u32))fn_1_76CBC)(id);
    if ((Match_IsSeasonMode() || Match_IsLifeMode()) && Season_IsAllStarDay((void *)Season_GetCalendar())) {
        x = ((void *(*)(s32))MatchLoad_GetCrew)(((s32 (*)(void))MatchLoad_Get)());
        if (id == ((u32 (*)(void *, s32))MatchCrew_GetTeamFirstCoach)(x, 0)) {
            v = Look_GetGuestTeam(((u32 (*)(void *, s32))MatchCrew_GetFirstCoachSource)(x, 0), data);
        } else if (id == ((u32 (*)(void *, s32))MatchCrew_GetTeamThirdCoach)(x, 0)) {
            v = Look_GetGuestTeam(((u32 (*)(void *, s32))MatchCrew_GetThirdCoachSource)(x, 0), data);
        } else if (id == ((u32 (*)(void *, s32))MatchCrew_GetTeamFirstCoach)(x, 1)) {
            v = Look_GetGuestTeam(((u32 (*)(void *, s32))MatchCrew_GetFirstCoachSource)(x, 1), data);
        } else if (id == ((u32 (*)(void *, s32))MatchCrew_GetTeamThirdCoach)(x, 1)) {
            v = Look_GetGuestTeam(((u32 (*)(void *, s32))MatchCrew_GetThirdCoachSource)(x, 1), data);
        } else {
            v = Look_GetGuestTeam(id, data);
        }
        p = ((u8 *(*)(s32))Season_GetArrangeRecord)(v);
        if (p != 0 && (p[0x1B] & 4)) {
            Model_SetUniform(self, UniformPainter_GetUniform((void *)UniformPainter_Get(), v));
        } else {
            Model_SetUniform(self, ((void *(*)(u32, u8 *))Look_GetTeamUniform)(id, data));
        }
    } else {
        p = *(u8 **)(data + 0x894);
        if (p != 0 && (p[0x1B] & 4)) {
            if (data == *(u8 **)(gMatch + 0x19EFC)) {
                if (flag == 0) {
                    Model_SetUniform(self, UniformPainter_GetUniform((void *)UniformPainter_Get(), 0));
                } else {
                    Model_SetUniform(self, UniformPainter_GetUniform((void *)UniformPainter_Get(), 1));
                }
            } else {
                if (flag == 0) {
                    Model_SetUniform(self, UniformPainter_GetUniform((void *)UniformPainter_Get(), 2));
                } else {
                    Model_SetUniform(self, UniformPainter_GetUniform((void *)UniformPainter_Get(), 3));
                }
            }
        } else {
            Model_SetUniform(self, ((void *(*)(u32, u8 *))Look_GetTeamUniform)(id, data));
        }
    }
}


/* Takes the shirt, lines, colours and initial chosen for one uniform of an arrange team. */
void UniformPainter_SetPieces(s32 arg0, void *arg1, u8 arg2) {
    u8 *p = arg1;
    UniformPainter_SetInitial(UniformPainter_Get(), arg0, arg2);
    UniformPainter_SetCap(UniformPainter_Get(), arg0, p[5]);
    UniformPainter_SetBrim(UniformPainter_Get(), arg0, p[6]);
    UniformPainter_SetLetterColor(UniformPainter_Get(), arg0, p[0]);
    UniformPainter_SetSleeves(UniformPainter_Get(), arg0, p[7]);
    UniformPainter_SetUpper(UniformPainter_Get(), arg0, p[1]);
    UniformPainter_SetLower(UniformPainter_Get(), arg0, p[2]);
    UniformPainter_SetNumberColor(UniformPainter_Get(), arg0, p[8]);
    UniformPainter_SetNumberOutline(UniformPainter_Get(), arg0, p[9]);
    UniformPainter_SetLineColor(UniformPainter_Get(), arg0, p[3]);
    UniformPainter_SetLineType(UniformPainter_Get(), arg0, p[4]);
}
extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);
extern s32 lbl_1_data_1D918[1];
extern s32 lbl_1_data_1D91C[1];
void *lbl_1_data_1D900[3] = { 0, (void *)0xffffffff, (void *)PieceLoader_StepNone };
void *lbl_1_data_1D90C[3] = { 0, (void *)0xffffffff, (void *)PieceLoader_Update };
#pragma explicit_zero_data on
s32 lbl_1_data_1D918[1] = { 0 };
#pragma explicit_zero_data reset
#pragma explicit_zero_data on
s32 lbl_1_data_1D91C[1] = { 0 };
#pragma explicit_zero_data reset
extern s32 lbl_1_data_1D918[1] ;
extern s32 lbl_1_data_1D91C[1] ;
void *lbl_1_data_1D920[8] = { 0, 0, 0, (void *)&lbl_1_data_1D918, 0, 0, 0, (void *)&lbl_1_data_1D91C };
void *lbl_1_data_1D940[7] = {
    0, 0, (void *)PieceLoader_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)PieceLoader_RunStep,
    (void *)PieceLoader_Release
};
void *lbl_1_data_1D95C[3] = { 0, 0, (void *)ModelLink_Destroy };
s32 lbl_1_data_1D968[30] = {
    0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29
};
s32 lbl_1_data_1D9E0[10] = { 0, 1, 2, 3, 4, 5, 6, 7, 8, 9 };
u32 lbl_1_data_1DA08[13] = { 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12 };
u32 lbl_1_data_1DA3C[13] = { 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12 };
u32 lbl_1_data_1DA70[8] = { 0, 1, 2, 3, 4, 5, 6, 0 };
u32 lbl_1_data_1DA90[14] = { 1, 2, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 0 };
void * lbl_1_data_1DAC8[16] = {
    0, (void *)0x1, (void *)0x2, (void *)0x3, (void *)0x4, (void *)0x5, (void *)0x6, (void *)0x7, (void *)0x8,
    (void *)0x9, (void *)0xa, (void *)0xb, (void *)0xc, (void *)0xd, (void *)0xe, (void *)0xf
};
s32 lbl_1_data_1DB08[46] = {
    -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 0, 0, 1, 2, 3, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13,
    14, 0, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9
};


/* Tells which special character a player is, such as those of Success mode. */
u32 Player_GetSpecialIndex() {
    u16 v = Player_GetId();
    if (v < 0xFA1 || v > 0x1388) {
        return -1;
    }
    switch (v) {
    case 0xFA1: return 0x10;
    case 0xFA2: return 0;
    case 0xFA3: return 1;
    case 0xFA4: return 2;
    case 0xFA5: return 3;
    case 0xFA6: return 4;
    case 0xFA7: return 5;
    case 0xFA8: return 6;
    case 0xFA9: return 7;
    case 0xFAA: return 0xE;
    case 0xFAB: return 8;
    case 0xFAC: return 9;
    case 0xFAD: return 0xA;
    case 0xFAE: return 0xB;
    case 0xFAF: return 0xC;
    case 0xFB0: return 0xD;
    default:
        if (v >= 0xFB1 && v <= 0xFD8) {
            return 0xF;
        }
        return -1;
    }
}

/* Whether the players may show the marks under their eyes in this match: not by night, nor in some stadiums. */
s32 Look_IsEyeBlackAllowed(void) {
    u8* p = (u8*)gGameState;
    if (p[0x12] == 1) {
        return 0;
    }
    if (((*(u32*)(p + 0x14C) >> 19) & 3) != 0) {
        return 0;
    }
    switch (((s8*)p)[0x1F]) {
    case 10:
    case 4:
        return 0;
    case 26:
        if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
            return 0;
        }
        break;
    }
    return 1;
}

extern s32 Player_GetTeam(u16);
typedef struct { u16 id; u8 pad2[0xA]; u32 key; u8 pad10[0x1C]; } E14BD34;
/* Gets the team a guest player really belongs to, to give him that uniform. */
s32 Look_GetGuestTeam(u32 arg0, u8 *arg1) {
    E14BD34 *p = (E14BD34 *)(arg1 + 0xF8);
    E14BD34 *e;
    s32 i;
    for (i = 0; i < 40; i++) {
        e = &p[i];
        if (e->key == arg0) break;
        e = 0;
    }
    if (e->id == 0) {
        return 0x2C;
    }
    return Player_GetTeam(e->id);
}


/* Creates the scene that shows a single character in a menu. */
void* CharacterView_Create(void* arg0, s32 arg1, s32 arg2) {
    void* p = Memory_New(0x48A0);
    if (p != 0) {
        p = CharacterView_Construct(p);
    }
    if (p != 0) {
        *(s32*)((u8*)p + 0x38) = arg1;
        *(s32*)((u8*)p + 0x3C) = arg2;
        CharacterView_Build(p);
        Task_Start(p, arg0, -1);
    }
    return p;
}

#pragma dont_inline reset

/* Shows or hides the character of the scene of a menu. */
void CharacterView_SetVisible(void *arg0, u8 arg1) { *((u8 *)arg0 + 0x35) = arg1; }

/* Chooses how the character is framed in the menu, and how detailed its model is. */
void CharacterView_SetFrameKind(u8* arg0, s32 arg1) {
    *(s32*)(arg0 + 0x480C) = arg1;
    switch (arg1) {
    case 0:
        Model_SetDetail(arg0 + 0x1F70, 1);
        break;
    case 1:
        Model_SetDetail(arg0 + 0x1F70, 0);
        break;
    case 2:
        Model_SetDetail(arg0 + 0x1F70, 1);
        break;
    }
    CharacterView_FitFrame(arg0);
}

/* Moves the frame of the character on the screen. */
void CharacterView_SetPlace(u8* arg0, f32 arg1, f32 arg2) {
    *(f32*)(arg0 + 0x4810) = arg1;
    *(f32*)(arg0 + 0x4814) = arg2;
    CharacterView_FitFrame(arg0);
}
#pragma cplusplus on

extern s8 lbl_1_bss_8384;
extern void * gPieceLoader[1];
extern void * gUniformPainter[2];

s8 lbl_1_bss_8384;
void * gPieceLoader[1];
