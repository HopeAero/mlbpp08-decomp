/* Functions from 0x0027F380 to 0x002C474C of ovl_main, found by decomp-toolkit. */
#include "common.h"
/* Packs this screen loads (0 ends the list). */
enum { ROW2A_LIST = 1, ROW2A_TAB, ROW2A_LEFT, ROW2A_RIGHT };
typedef struct MSortState { u32 i; u32 j; u32 k; u32 n; u8 *a; u8 *b; } MSortState;
extern MSortState I296;
#define MS_I (I296.i)
#define MS_J (I296.j)
#define MS_K (I296.k)
#define MS_N (I296.n)
#define MS_A (I296.a)
#define MS_B (I296.b)
typedef struct { s32 a; s32 b; } Fn2C39ACE;
typedef struct {
    u8 pad0[0x200];
    s32 count;
    s32 units;
    u8 pad1[4];
    u8 list[0x714];
    Fn2C39ACE tbl[200];
} Fn2C39ACS;
static inline void Fn2C39AC_fill(Fn2C39ACS *s, s32 lo, s32 hi) {
    s32 k;
    for (k = lo; k < hi; k++) {
        s->tbl[k].a = 0;
        s->tbl[k].b = -1;
    }
}
#pragma cplusplus on
struct VObj2B485C { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
#pragma cplusplus reset
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) FQuat2AB260;
#pragma cplusplus on
struct VObjA8F60 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual int vf28(); virtual int vf2C();
};
struct ObjA8F60 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74();
    virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84();
    virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4();
    virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4();
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(int, int); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4();
    virtual void vfD8(); virtual void vfDC();
    u8 pad[0x2A20 - 4];
    VObjA8F60 *obj;
};
extern "C" int Screen_SetState(void *, s32);
#pragma cplusplus reset
extern const s32 lbl_1_rodata_23EC8[];
void Match_SetOptionPreset(int, int);
static inline void h2A0138(int a, u8 *p) {
    Match_SetOptionPreset(a, p[0xE]);
}
extern u8 *gMiniMatch;
extern void *CreditsScreen_Create(void *);
extern void Pane_Create(void *);
#pragma cplusplus on
class Del28276C {
public:
    virtual ~Del28276C();
};
extern "C" void Pane_Destroy(void *, s32);
#pragma cplusplus reset
extern void Math_ScaleVec4(void *, f32, void *);
extern void Math_AddVec4(void *, void *, void *);
extern void *lbl_1_data_729A0[];
extern void Vec_Scale(void *, f32, void *);
extern void Vec_Add(void *, void *, void *);
extern f32 *Math_SetVec4(f32 *, f32, f32, f32);
extern void CreditsScreen_RemoveItem(void *, void *);
extern void *Scene_GetManager(void);
extern s32 fn_1_DA32C(void *);
extern void LoadingSign_Show(s32);
extern void *ModelFiles_Get(void);
extern void Sound_LoadGroup(void *, s32);
extern s32 Scene_GetPrevious(void *);
#pragma cplusplus on
struct VObj2BC4F8 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void *vf28();
};
#pragma cplusplus reset
#pragma cplusplus on
extern "C" {
}
#pragma cplusplus reset
typedef struct Unk6F388 { s32 a, b, c; } Unk6F388;
#pragma cplusplus on
struct VDelObj {
    virtual void vf08(s32 arg);
    virtual void vf0C();
    virtual void vf10(s32 arg);
};
#pragma cplusplus reset
extern void *Engine_GetSound(void);
extern s32 Random_GetRange(s32, s32);
extern void Sound_PlayMusic(void *, s32, s32);
extern void ModelSet_Destroy(void *, s32);
extern void Memory_Delete(void *);

typedef struct Unk28FA58Elem {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3[0x41];
    u8 unk44;
    u8 unk45[0x2B];
} Unk28FA58Elem;

typedef struct Unk28FA58 {
    u8 unk0[0x10];
    u8 unk10;
    u8 unk11[0x89F];
    Unk28FA58Elem unk8B0[4];
} Unk28FA58;

#define GAME_EAD8 ((Unk28FA58 *)gMiniMatch)

void Anim_UpdateBlend(void *, int);
int CreditsDaylight_GetHour(void *);
extern u8 *gMatch;
static inline s32 fn_1_290D50_ok(s32 i) {
    if (gMatch[i * 0x18 + 0x1DF38] == 0xFF) return 1;
    if (gMiniMatch[i * 0x70 + 0x8B0] != 0) return 1;
    if (gMiniMatch[i * 0x70 + 0x8B1] >= 2) return 1;
    return 0;
}
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma cplusplus on
extern "C" void *Engine_GetSound(void);
extern "C" void Sound_PlayEffect(void *, s32);

#pragma cplusplus reset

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

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma optimize_for_size off

#pragma opt_strength_reduction off

#pragma opt_strength_reduction reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma opt_unroll_loops off

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

void Scene_SetFiles(void *, void *, s32);

void Screen_UpdateLeave(void);

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on
extern "C" void Math_ClearVec4(void *);
extern "C" void *Math_SetFourFloats(void *, f32, f32, f32, f32);
extern "C" void Quad_SetCornerColor(void *, s32, void *);

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma scheduling off

#pragma scheduling reset

#pragma cplusplus on
#pragma scheduling 750

#pragma scheduling reset
#pragma cplusplus reset

/* The match settings word of Match_GetRules, with the two flags of Bits297E7C.b apart. */
typedef struct Bits2A8078 {
    u32 a : 3;
    u32 pad1 : 6;
    u32 b0 : 1;
    u32 b1 : 1;
    u32 c : 2;
    u32 f : 1;
    u32 pad2 : 11;
    u32 d : 1;
    u32 pad3 : 6;
} Bits2A8078;

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

void Math_ClearVec4(void *);

extern void Math_CopyVec4_F118();

extern void Sound_PlayEffect(void *, s32);

#pragma dont_inline on

#pragma cplusplus on
#pragma scheduling 750

#pragma scheduling reset
#pragma cplusplus reset

#pragma dont_inline reset

#pragma push
#pragma dont_inline off
#pragma auto_inline off

#pragma pop

#pragma dont_inline on

#pragma dont_inline reset

static inline void Fn2AD32CSet(f32 *d, f32 x, f32 y, f32 z, f32 w) {
    d[0] = x;
    d[1] = y;
    d[2] = z;
    d[3] = w;
}

#pragma push
#pragma opt_unroll_loops on

#pragma pop

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset

/* The 0x3F80-byte screen made by ControlMenu_Open. */
#pragma cplusplus on
/* A cell of unk2B00, by the byte offsets of its row and column. */
static inline Del28276C **cell2B00(s32 screen, s32 rowOff, s32 columnOff) {
    s32 row = rowOff + screen;
    return (Del28276C **)(columnOff + row + 0x2B00);
}
#pragma cplusplus reset

#pragma push
#pragma dont_inline off
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma opt_propagation off

#pragma pop

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
extern "C" {
}

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma use_lmw_stmw on

#pragma cplusplus reset
#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on
extern "C" {
}
#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
typedef struct { f32 v[4]; } __attribute__((aligned(16))) V2B95D0;
extern "C" void Quad_SetCornerColor(void *, s32, void *);

#pragma cplusplus reset

#pragma cplusplus on
typedef struct { f32 v[4]; } __attribute__((aligned(16))) V2B9890;
extern "C" void Quad_SetCornerColor(void *, s32, void *);

#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus on

extern "C" {
}

extern "C" void Node_SetAlpha(void *, f32);
struct F2BAD58 { f32 v[4]; } __attribute__((aligned(16)));

#pragma cplusplus on
extern "C" void Node_SetColor(s32);
extern "C" void Vec4_Set(void *, f32, f32, f32, f32);
extern "C" void *Vec_NormalizeSelf(void *);
extern "C" void Screen_DetachNode(void *);

#pragma cplusplus reset
extern "C" void *Quad_Destroy(void *, int);
extern "C" void *CreditsShade_Create(void *arg0);
extern "C" void *fn_1_2BBE70(void *arg0);
extern "C" void *CreditsModel_Destroy(void *arg0, s32 arg1);
extern "C" void *CreditsModel_Create(void *arg0);
extern "C" void CreditsDaylight_Create(void *arg0);
extern "C" void* CreditsColoredSprite_Destroy(register void* arg0, register int arg1);
extern "C" void *CreditsColoredSprite_Create(void *arg0);
extern "C" void *CreditsItem_Destroy(void *arg0, s32 arg1);
extern "C" void *CreditsItem_Create(void *arg0);
extern "C" void* CreditsCuedPicture_Destroy(register void* arg0, register int arg1);
extern "C" s32 CreditsCuedPicture_Create(s32 arg0);
extern "C" s32 CreditsPicture_Create(s32 arg0);
extern "C" void Quad_Create(void *);
extern "C" void __construct_array(void *, void *, void *, s32, s32);
extern "C" void *Node3D_Destroy(void *, s32);
extern "C" void Node3D_Init(void *);
#pragma optimization_level 4
#pragma cplusplus on
#pragma cplusplus off
typedef struct { s32 a, b, c; } P2BB170;
#pragma cplusplus reset
typedef struct { u8 pad0[0xf0]; s32 xf0; u8 pad1[0xd70 - 0xf4]; s32 xd70; u8 pad2[0xe00 - 0xd74]; f32 xe00; u8 pad3[0xf60 - 0xe04]; u8 xf60; u8 pad4; u8 xf62; u8 pad5[0xf70 - 0xf63]; } E2BB170;
typedef struct { u8 pad0[0xf0]; s32 xf0; u8 pad1[0x1d0 - 0xf4]; } F2BB170;
struct Self2BB170 {
    void *vtable;
    u8 p0[0x3e18 - 4]; s32 x3e18; u8 p00[0x3e40 - 0x3e1c]; E2BB170 it[60]; u8 p01[0x3de60 - 0x3dc80]; struct { s32 v[2]; } x3de60; u8 p1[0x3ec80 - 0x3de68]; s32 x3ec80[4][5]; s32 x3ecd0; u8 x3ecd4[8]; s32 x3ecdc[3]; f32 x3ece8; f32 x3ecec; f32 x3ecf0; f32 x3ecf4[3];
    F2BB170 bigParts[150]; F2BB170 parts[16]; f32 x519e0; s32 x519e4; s32 x519e8; s32 x519ec; struct { s32 v[5]; } x519f0; u8 p9[0x5a0f8 - 0x51a04]; P2BB170 x5a0f8; P2BB170 x5a104;
};
extern "C" void *lbl_1_data_72A60[];
extern void *lbl_1_data_72898[];
extern void *lbl_1_data_728A4[];
extern "C" void Screen_Create(void *);
extern "C" void MenuBatterModel_Create(void *);
extern "C" void ModelSet_Create(void *);
extern "C" void UniformPainter_Create(void *);
extern "C" void Node_Init(void *);
extern "C" void Camera_Create(void *);
extern "C" void Scene_Init(void *);
extern "C" void AmbientLight_Init(void *);
extern "C" void *DirectionalLight_Init(void *);
extern "C" void DirectionalLight_Destroy(void *);
const s32 lbl_1_rodata_23EC8[6] = { 0x9D5, 0xC1D, 0xBFF, 12, 0xBFD, 0 };
extern "C" void *CreditsScreen_Create(void *self_) {
    Self2BB170 *me = (Self2BB170 *)self_;
    s32 i;
    s32 j;
    Screen_Create(me);
    *(s32 **)me = ((s32 *)lbl_1_data_72A60);
    Scene_Init((u8 *)me + 0x2930);
    Camera_Create((u8 *)me + 0x2a30);
    Camera_Create((u8 *)me + 0x2cf0);
    Scene_Init((u8 *)me + 0x2fb0);
    Camera_Create((u8 *)me + 0x30b0);
    Node3D_Init((u8 *)me + 0x3370);
    Node3D_Init((u8 *)me + 0x3460);
    __construct_array((u8 *)me + 0x3550, Node3D_Init, Node3D_Destroy, 0xf0, 2);
    Node3D_Init((u8 *)me + 0x3730);
    Node3D_Init((u8 *)me + 0x3820);
    Pane_Create((u8 *)me + 0x3910);
    AmbientLight_Init((u8 *)me + 0x39f0);
    __construct_array((u8 *)me + 0x3a30, DirectionalLight_Init, DirectionalLight_Destroy, 0x60, 2);
    Math_ClearVec4((u8 *)me + 0x3af0);
    Quad_Create((u8 *)me + 0x3b00);
    CreditsPicture_Create((s32)((u8 *)me + 0x3c00));
    __construct_array((u8 *)me + 0x3d10, CreditsCuedPicture_Create, CreditsCuedPicture_Destroy, 0x130, 1);
    __construct_array((u8 *)me + 0x3e40, CreditsItem_Create, CreditsItem_Destroy, 0xf70, 0x3c);
    __construct_array((u8 *)me + 0x3dc80, Node3D_Init, Node3D_Destroy, 0xf0, 2);
    __construct_array((u8 *)me + 0x3de70, Node3D_Init, Node3D_Destroy, 0xf0, 0xf);
    *(s32 *)((u8 *)me + 0x3ecd0) = 0;
    ((u8 *)me)[0x3ecd4] = 0;
    ((u8 *)me)[0x3ecd5] = 0;
    ((u8 *)me)[0x3ecd6] = 0;
    ((u8 *)me)[0x3ecd7] = 0;
    ((u8 *)me)[0x3ecd8] = 0;
    ((u8 *)me)[0x3ecd9] = 0;
    ((u8 *)me)[0x3ecda] = 0;
    ((u8 *)me)[0x3ecdb] = 0;
    *(s32 *)((u8 *)me + 0x3ecdc) = 0;
    *(s32 *)((u8 *)me + 0x3ece0) = 0;
    *(s32 *)((u8 *)me + 0x3ece4) = 0;
    *(f32 *)((u8 *)me + 0x3ece8) = 0.0f;
    *(f32 *)((u8 *)me + 0x3ecec) = 0.1f;
    *(f32 *)((u8 *)me + 0x3ecf0) = 0.0f;
    __construct_array((u8 *)me + 0x3ed00, CreditsColoredSprite_Create, CreditsColoredSprite_Destroy, 0x1d0, 0x96);
    __construct_array((u8 *)me + 0x4fce0, CreditsColoredSprite_Create, CreditsColoredSprite_Destroy, 0x1d0, 0x10);
    *(f32 *)((u8 *)me + 0x519e0) = 0.0f;
    *(s32 *)((u8 *)me + 0x519e4) = 2;
    *(s32 *)((u8 *)me + 0x519e8) = 0;
    *(s32 *)((u8 *)me + 0x519ec) = 0;
    CreditsDaylight_Create((u8 *)me + 0x51a04);
    ModelSet_Create((u8 *)me + 0x51a20);
    MenuBatterModel_Create((u8 *)me + 0x533b0);
    Node_Init((u8 *)me + 0x55640);
    ((u8 *)me)[0x55698] = 0;
    *(s32 *)((u8 *)me + 0x5569c) = 0;
    __construct_array((u8 *)me + 0x556a0, CreditsModel_Create, CreditsModel_Destroy, 0x190, 5);
    *(s32 *)((u8 *)me + 0x55e70) = 0;
    fn_1_2BBE70((u8 *)me + 0x55e80);
    CreditsModel_Create((u8 *)me + 0x55f10);
    *(s32 *)((u8 *)me + 0x560a0) = 0;
    *(s32 *)((u8 *)me + 0x560a4) = 0;
    *(s32 *)((u8 *)me + 0x560a8) = 0;
    *(s32 *)((u8 *)me + 0x5624c) = 5;
    *(s32 *)((u8 *)me + 0x56250) = 0;
    *(f32 *)((u8 *)me + 0x56258) = 0.0f;
    *(s32 *)((u8 *)me + 0x5625c) = 4;
    Math_ClearVec4((u8 *)me + 0x56260);
    *(s32 *)((u8 *)me + 0x56274) = 5;
    *(s32 *)((u8 *)me + 0x56278) = 5;
    UniformPainter_Create((u8 *)me + 0x5627c);
    CreditsShade_Create((u8 *)me + 0x59c90);
    __construct_array((u8 *)me + 0x59dd0, Quad_Create, Quad_Destroy, 0x100, 3);
    *(s32 *)((u8 *)me + 0x5a0d0) = 0;
    *(s32 *)((u8 *)me + 0x5a0d4) = 0;
    *(s32 *)((u8 *)me + 0x5a0d8) = 0;
    *(s32 *)((u8 *)me + 0x5a0dc) = 0;
    *(s32 *)((u8 *)me + 0x5a0e0) = 0;
    *(s32 *)((u8 *)me + 0x5a0e4) = 0;
    ((u8 *)me)[0x5a0e8] = 0;
    ((u8 *)me)[0x5a0e9] = 0;
    ((u8 *)me)[0x5a0ea] = 0;
    ((u8 *)me)[0x5a0eb] = 0;
    for (i = 0; i < 60; i++) {
        me->it[i].xf0 = 0;
        me->it[i].xd70 = 0;
        me->it[i].xf62 = 0;
        me->it[i].xe00 = 0.0f;
        me->it[i].xf60 = 0;
    }
    for (i = 0; i < 3; i++) {
        me->x3ecf4[i] = 0.0f;
    }
    for (i = 0; i < 5; i++) {
        me->x3ec80[3][i] = 0;
        me->x519f0.v[i] = 0;
    }
    for (i = 0; i < 2; i++) {
        me->x3de60.v[i] = 0;
    }
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 5; j++) {
            me->x3ec80[i][j] = 0;
        }
    }
    for (i = 0; i < 16; i++) {
        me->parts[i].xf0 = 0;
    }
    for (i = 0; i < 150; i++) {
        me->bigParts[i].xf0 = 0;
    }
    me->x3e18 = 0;
    me->x5a104 = (*(P2BB170 *)lbl_1_data_72898);
    me->x5a0f8 = (*(P2BB170 *)lbl_1_data_728A4);
    return me;
}
#pragma cplusplus reset
#pragma optimization_level reset

extern void *CreditsScreen_Create(void *);
extern const f32 lbl_1_rodata_23EEC;

extern "C" void CreditsDaylight_Create(void *arg0) {
    extern void *lbl_1_data_72B30[];
    *(void **)arg0 = ((u8 *)lbl_1_data_72B30);
    *(f32 *)((char *)arg0 + 0x4) = lbl_1_rodata_23EEC;
    *(f32 *)((char *)arg0 + 0x8) = 0.0f;
    *(f32 *)((char *)arg0 + 0xC) = 0.0f;
    *((u8 *)arg0 + 0x10) = 0;
}

#pragma cplusplus reset
int CreditsDaylight_Destroy(int arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete((void *)arg0);
        }
    }
    return arg0;
}

extern void Quad_Create(void *);
extern void *Math_SetFourFloats(void *, f32, f32, f32, f32);
s32 CreditsDaylight_GetPeriod(void *arg0, u32 arg1);
extern void Color_CopyFloats(void *, void *);
void *CreditsShade_Create(void *arg0) {
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    f32 c[4] __attribute__((aligned(16)));
    f32 zero;
    Quad_Create(arg0);
    zero = 0.0f;
    *(f32 *)((char *)arg0 + 0x100) = zero;
    Color_CopyFloats((char *)arg0 + 0x110, Math_SetFourFloats(a, zero, zero, zero, zero));
    Color_CopyFloats((char *)arg0 + 0x120, Math_SetFourFloats(b, 0.0f, 0.0f, 0.0f, 0.0f));
    Color_CopyFloats((char *)arg0 + 0x130, Math_SetFourFloats(c, 0.0f, 0.0f, 0.0f, 0.0f));
    return arg0;
}

extern void *Picture_Destroy(void *, s32);
extern void Node3D_Init(void *);
extern void *Node3D_Destroy(void *, s32);
extern void __construct_array(void *, void *, void *, s32, s32);
extern void Math_ClearVec4(void *);
extern void *CreditsCurveMove_Create_2BBBA0(void *);
extern void *CreditsCircleMove_Create_2BBBEC(void *);
extern void *CreditsLineMove_Create_2BBC28(void *);
extern void *CreditsSprite_Destroy(void *, int);
extern void __destroy_arr(void *, void *, s32, s32);
extern void *CreditsSprite_Create(void *);
extern s32 lbl_1_bss_EB10;

#pragma dont_inline on
s32 CreditsPicture_Create(s32 arg0) {
    M2C_UNK Picture_Create();
    Picture_Create();
    return arg0;
}

void *CreditsPicture_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        Picture_Destroy(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

s32 CreditsCuedPicture_Create(s32 arg0) {
    CreditsPicture_Create(arg0);
    return arg0;
}
#pragma dont_inline reset

extern void *CreditsPicture_Destroy(void*, int);
void* CreditsCuedPicture_Destroy(register void* arg0, register int arg1) {
    if (arg0 != 0) {
        CreditsPicture_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void *CreditsItem_Create(void *arg0) {
    CreditsSprite_Create(arg0);
    Node3D_Init((char *)arg0 + 0x140);
    __construct_array((char *)arg0 + 0x230, Node3D_Init, Node3D_Destroy, 0xF0, 0xC);
    Math_ClearVec4((char *)arg0 + 0xDB0);
    Math_ClearVec4((char *)arg0 + 0xDC0);
    Math_ClearVec4((char *)arg0 + 0xDD0);
    Math_ClearVec4((char *)arg0 + 0xDE0);
    Math_ClearVec4((char *)arg0 + 0xDF0);
    CreditsCurveMove_Create_2BBBA0((char *)arg0 + 0xE60);
    CreditsCircleMove_Create_2BBBEC((char *)arg0 + 0xEC0);
    CreditsLineMove_Create_2BBC28((char *)arg0 + 0xF00);
    return arg0;
}

void *CreditsSprite_Create(void *arg0) {
    Node3D_Init(arg0);
    Math_ClearVec4((char *)arg0 + 0x100);
    Math_ClearVec4((char *)arg0 + 0x110);
    Math_ClearVec4((char *)arg0 + 0x120);
    Math_ClearVec4((char *)arg0 + 0x130);
    lbl_1_bss_EB10++;
    return arg0;
}

#pragma dont_inline on
void *CreditsSprite_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        Node3D_Destroy(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma dont_inline reset

void *CreditsCurveMove_Create_2BBBA0(void *arg0) {
    Math_ClearVec4((char *)arg0 + 0x20);
    Math_ClearVec4((char *)arg0 + 0x30);
    Math_ClearVec4((char *)arg0 + 0x40);
    Math_ClearVec4((char *)arg0 + 0x50);
    return arg0;
}

void *CreditsCircleMove_Create_2BBBEC(void *arg0) {
    Math_ClearVec4((char *)arg0 + 0x20);
    Math_ClearVec4((char *)arg0 + 0x30);
    return arg0;
}

void *CreditsLineMove_Create_2BBC28(void *arg0) {
    Math_ClearVec4((char *)arg0 + 0x20);
    Math_ClearVec4((char *)arg0 + 0x30);
    Math_ClearVec4((char *)arg0 + 0x40);
    return arg0;
}

void *CreditsItem_Destroy(void *arg0, s32 arg1) {
    if (arg0 != NULL) {
        __destroy_arr((char *)arg0 + 0x230, Node3D_Destroy, 0xF0, 0xC);
        Node3D_Destroy((char *)arg0 + 0x140, -1);
        CreditsSprite_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern void Math_SetFourOnes(void *);
#pragma dont_inline on
void *CreditsColoredSprite_Create(void *arg0) {
    char *end;
    char *p;
    CreditsSprite_Create(arg0);
    Math_ClearVec4((char *)arg0 + 0x140);
    Math_ClearVec4((char *)arg0 + 0x150);
    p = (char *)arg0 + 0x160;
    end = (char *)arg0 + 0x1A0;
    do {
        Math_SetFourOnes(p);
        p += 0x10;
    } while (p < end);
    return arg0;
}
#pragma dont_inline reset

void* CreditsColoredSprite_Destroy(register void* arg0, register int arg1) {
    if (arg0 != 0) {
        CreditsSprite_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern void *ModelNode_Init(void *);
extern void TextureSwap_Create(void *);
void *CreditsModel_Create(void *arg0) {
    ModelNode_Init(arg0);
    TextureSwap_Create((char *)arg0 + 0x110);
    Math_ClearVec4((char *)arg0 + 0x140);
    Math_ClearVec4((char *)arg0 + 0x150);
    Math_ClearVec4((char *)arg0 + 0x160);
    Math_ClearVec4((char *)arg0 + 0x170);
    return arg0;
}

extern void TextureSwap_Destroy(void *, int);
extern void ModelNode_Destroy(void *, int);
void *CreditsModel_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        TextureSwap_Destroy((u8 *)arg0 + 0x110, -1);
        ModelNode_Destroy(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void *fn_1_2BBE70(void *arg0) {
    Math_ClearVec4(arg0);
    Math_ClearVec4((char *)arg0 + 0x10);
    Math_ClearVec4((char *)arg0 + 0x20);
    Math_ClearVec4((char *)arg0 + 0x30);
    Math_ClearVec4((char *)arg0 + 0x40);
    Math_ClearVec4((char *)arg0 + 0x50);
    return arg0;
}

void *Quad_Destroy(void *, int);
void *CreditsShade_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        Quad_Destroy(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus on
extern "C" void Screen_Destroy(void *, int);
extern "C" void Scene_Destroy(void *, s32);
extern "C" void Camera_Destroy(void *, s32);
extern "C" void AmbientLight_Destroy(void *, int);
extern "C" void DirectionalLight_Destroy(void *);
extern "C" void MenuBatterModel_Destroy(void *, int);
extern "C" void Node_Destroy(void *, s32);
extern "C" void UniformPainter_Destroy(void *, s32);
extern "C" void ModelFiles_ReleaseList(void *, s32);
extern "C" void ModelFiles_ReleaseMemory(void *);
extern "C" s32 ModelFiles_HasMemory(void *);
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma opt_strength_reduction off
class D2BBF20 { public: virtual ~D2BBF20(); };
extern "C" void *lbl_1_data_72A60[];
/* Destructor: stops the models, frees every part, then the members from the last to the first. */
extern "C" void *CreditsScreen_Destroy(u8 *self, s32 flag) {
    D2BBF20 *none1;
    D2BBF20 *none2;
    D2BBF20 *none3;
    D2BBF20 *none4;
    D2BBF20 *none5;
    D2BBF20 *none6;
    s32 off1;
    s32 off2;
    s32 off3;
    s32 off4;
    s32 off5;
    s32 off6;
    u8 *model;
    s32 off;
    s32 i1;
    s32 i2;
    s32 i3;
    s32 i4;
    s32 i5;
    s32 i6;
    s32 i;
    s32 j;
    u8 *part;
    if (self != 0) {
        *(s32 **)self = ((s32 *)lbl_1_data_72A60);
        Screen_DetachNode(self + 0x2930);
        Screen_DetachNode(self + 0x2fb0);
        Screen_DetachNode(self + 0x39f0);
        model = self + 0x3A30;
        for (i = 0; i < 2; i++, model += 0x60) {
            Screen_DetachNode(model);
        }
        Screen_DetachNode(self + 0x2a30);
        Screen_DetachNode(self + 0x2cf0);
        Screen_DetachNode(self + 0x30b0);
        Screen_DetachNode(self + 0x3370);
        Screen_DetachNode(self + 0x3460);
        Screen_DetachNode(self + 0x3820);
        Screen_DetachNode(self + 0x3730);
        Screen_DetachNode(self + 0x3910);
        for (j = 0, off = 0; j < 60; j++, off += 0xF70) {
            part = self + off;
            if (part[0x4DA0] != 0) {
                CreditsScreen_RemoveItem(self, part + 0x3E40);
            }
            Screen_DetachNode(self + off + 0x3E40);
            Screen_DetachNode(self + off + 0x3F80);
        }
        for (i1 = 0, off1 = 0, none1 = 0; i1 < 60; i1++, off1 += 0xF70) {
            part = self + off1;
            if (*(D2BBF20 **)(part + 0x3F30) != 0) {
                delete *(D2BBF20 **)(part + 0x3F30);
                part = self + off1;
                *(D2BBF20 **)(part + 0x3F30) = none1;
            }
            if (*(D2BBF20 **)(part + 0x4BB0) != 0) {
                delete *(D2BBF20 **)(part + 0x4BB0);
                part = self + off1;
                *(D2BBF20 **)(part + 0x4BB0) = none1;
            }
        }
        for (i2 = 0, off2 = 0, none2 = 0; i2 < 150; i2++, off2 += 0x1D0) {
            if (*(D2BBF20 **)(self + off2 + 0x3EDF0) != 0) {
                delete *(D2BBF20 **)(self + off2 + 0x3EDF0);
                *(D2BBF20 **)(self + off2 + 0x3EDF0) = none2;
            }
        }
        for (i3 = 0, off3 = 0, none3 = 0; i3 < 16; i3++, off3 += 0x1D0) {
            if (*(D2BBF20 **)(self + off3 + 0x4FDD0) != 0) {
                delete *(D2BBF20 **)(self + off3 + 0x4FDD0);
                *(D2BBF20 **)(self + off3 + 0x4FDD0) = none3;
            }
        }
        for (i4 = 0, off4 = 0, none4 = 0; i4 < 2; i4++, off4 += 4) {
            if (*(D2BBF20 **)(self + off4 + 0x3DE60) != 0) {
                delete *(D2BBF20 **)(self + off4 + 0x3DE60);
                *(D2BBF20 **)(self + off4 + 0x3DE60) = none4;
            }
        }
        for (i5 = 0, off5 = 0, none5 = 0; i5 < 15; i5++, off5 += 4) {
            if (*(D2BBF20 **)(self + off5 + 0x3EC80) != 0) {
                delete *(D2BBF20 **)(self + off5 + 0x3EC80);
                *(D2BBF20 **)(self + off5 + 0x3EC80) = none5;
            }
        }
        for (i6 = 0, off6 = 0, none6 = 0; i6 < 5; i6++, off6 += 4) {
            if (*(D2BBF20 **)(self + off6 + 0x3ECBC) != 0) {
                delete *(D2BBF20 **)(self + off6 + 0x3ECBC);
                *(D2BBF20 **)(self + off6 + 0x3ECBC) = none6;
            }
        }
        for (i = 0; i < 1; i++) {
            if (*(D2BBF20 **)(self + i * 0x130 + 0x3e18) != 0) {
                if (*(D2BBF20 **)(self + i * 0x130 + 0x3e18) != 0) {
                    delete *(D2BBF20 **)(self + i * 0x130 + 0x3e18);
                    *(D2BBF20 **)(self + i * 0x130 + 0x3e18) = 0;
                }
            }
        }
        if (*(D2BBF20 **)(self + 0x3d08) != 0) {
            if (*(D2BBF20 **)(self + 0x3d08) != 0) {
                delete *(D2BBF20 **)(self + 0x3d08);
                *(D2BBF20 **)(self + 0x3d08) = 0;
            }
        }
        if (ModelFiles_HasMemory(ModelFiles_Get()) != 0) {
            ModelFiles_ReleaseMemory(ModelFiles_Get());
        }
        ModelFiles_ReleaseList(ModelFiles_Get(), 3);
        ModelFiles_ReleaseList(ModelFiles_Get(), 7);
        __destroy_arr(self + 0x59dd0, (void *)Quad_Destroy, 0x100, 3);
        CreditsShade_Destroy(self + 0x59c90, -1);
        UniformPainter_Destroy(self + 0x5627c, -1);
        CreditsModel_Destroy(self + 0x55f10, -1);
        __destroy_arr(self + 0x556a0, (void *)CreditsModel_Destroy, 0x190, 5);
        Node_Destroy(self + 0x55640, -1);
        MenuBatterModel_Destroy(self + 0x533b0, -1);
        ModelSet_Destroy(self + 0x51a20, -1);
        CreditsDaylight_Destroy((int)(self + 0x51a04), -1);
        __destroy_arr(self + 0x4fce0, (void *)CreditsColoredSprite_Destroy, 0x1d0, 0x10);
        __destroy_arr(self + 0x3ed00, (void *)CreditsColoredSprite_Destroy, 0x1d0, 0x96);
        __destroy_arr(self + 0x3de70, (void *)Node3D_Destroy, 0xf0, 0xf);
        __destroy_arr(self + 0x3dc80, (void *)Node3D_Destroy, 0xf0, 2);
        __destroy_arr(self + 0x3e40, (void *)CreditsItem_Destroy, 0xf70, 0x3c);
        __destroy_arr(self + 0x3d10, (void *)CreditsCuedPicture_Destroy, 0x130, 1);
        CreditsPicture_Destroy(self + 0x3c00, -1);
        Quad_Destroy(self + 0x3b00, -1);
        __destroy_arr(self + 0x3a30, (void *)DirectionalLight_Destroy, 0x60, 2);
        AmbientLight_Destroy(self + 0x39f0, -1);
        Pane_Destroy(self + 0x3910, -1);
        Node3D_Destroy(self + 0x3820, -1);
        Node3D_Destroy(self + 0x3730, -1);
        __destroy_arr(self + 0x3550, (void *)Node3D_Destroy, 0xf0, 2);
        Node3D_Destroy(self + 0x3460, -1);
        Node3D_Destroy(self + 0x3370, -1);
        Camera_Destroy(self + 0x30b0, -1);
        Scene_Destroy(self + 0x2fb0, -1);
        Camera_Destroy(self + 0x2cf0, -1);
        Camera_Destroy(self + 0x2a30, -1);
        Scene_Destroy(self + 0x2930, -1);
        Screen_Destroy(self, 0);
        if (flag > 0) {
            Memory_Delete(self);
        }
    }
    return self;
}
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern void *Season_GetMode(void);
extern s32 Season_GetTeamStadium(void *);
extern void Scene_HideBackground(void *);
extern void ModelFiles_CreateMemory(void *, s32, s32);
extern void Model_LoadFiles(void *, s32);
extern void ModelFiles_LoadMenuUniform(void *, s32, s32);
#pragma cplusplus on
extern "C" void *Season_GetMode(void);
extern "C" s32 Season_GetTeamStadium(void *);
extern "C" void Scene_HideBackground(void *);
extern "C" void ModelFiles_CreateMemory(void *, s32, s32);
extern "C" void Model_LoadFiles(void *, s32);
extern "C" void ModelFiles_LoadMenuUniform(void *, s32, s32);
extern "C" int CreditsScreen_GetBatterUniform(u8 *arg0, int arg1);
extern "C" void CreditsScreen_LoadFiles(u8 *arg0) {
    s32 type;

    Sound_PlayEffect(Engine_GetSound(), 0x40F);
    LoadingSign_Show(1);
    if (fn_1_DA32C(Scene_GetManager()) != 0) {
        Scene_HideBackground(Scene_GetManager());
    }
    type = Scene_GetPrevious(Scene_GetManager());
    if (type == 0x130 || type == 0xD2) {
        *(s32 *)(arg0 + 0x56248) = Season_GetTeamStadium(((VObj2BC4F8 *)Season_GetMode())->vf28()) - 1;
    } else {
        *(s32 *)(arg0 + 0x56248) = Random_GetRange(0, 0x1D);
    }
    if (*(s32 *)(arg0 + 0x56248) == 3 || *(s32 *)(arg0 + 0x56248) == 9) {
        arg0[0x3ECD7] = 1;
    } else {
        arg0[0x3ECD7] = 0;
    }
    Scene_SetFiles(Scene_GetManager(), (void *)lbl_1_rodata_23EC8, 1);
    ModelFiles_CreateMemory(ModelFiles_Get(), 2, 4);
    Model_LoadFiles(ModelFiles_Get(), 3);
    *(s32 *)(arg0 + 0x5569C) = CreditsScreen_GetBatterUniform(arg0, Scene_GetPrevious(Scene_GetManager()));
    ModelFiles_LoadMenuUniform(ModelFiles_Get(), *(s32 *)(arg0 + 0x5569C), 0);
    arg0[0x3ECD8] = 1;
    arg0[0x3ECD6] = 1;
    arg0[0x3ECD9] = 1;
    arg0[0x5A0EA] = 1;
    arg0[0x3ECDA] = 0;
    Sound_LoadGroup(Engine_GetSound(), 0);
    Screen_SetState(arg0, 2);
}
#pragma cplusplus reset
extern s32 Scene_AreFilesLoaded(void);
extern s32 Sound_IsLoading(void *);
extern s32 ModelFiles_IsListReady(void *, s32);
extern s32 ModelFiles_HasMemory(void *);
s32 CreditsScreen_AreFilesReady(u8 *arg0) {
    s32 r;
    Scene_GetManager();
    if (Scene_AreFilesLoaded() != 0 && Sound_IsLoading(Engine_GetSound()) == 0) {
        if (*(s32 *)(arg0 + 0x5569C) != 0) {
            r = 0;
            if (ModelFiles_IsListReady(ModelFiles_Get(), 3) != 0 && ModelFiles_HasMemory(ModelFiles_Get()) != 0) {
                r = 1;
            }
        } else {
            r = 0;
            if (ModelFiles_IsListReady(ModelFiles_Get(), 3) != 0 && ModelFiles_HasMemory(ModelFiles_Get()) != 0 && ModelFiles_IsListReady(ModelFiles_Get(), 7) != 0) {
                r = 1;
            }
        }
        return r;
    }
    return 0;
}
#pragma cplusplus on
extern "C" void CreditsDaylight_BlendColors(void *dst, void *b, f32 t, void *a);
extern "C" void Math_CopyFourFloats(void *, void *);
extern "C" s32 CreditsDaylight_GetNextKeyHour(void *arg0, u32 arg1);
extern "C" s32 CreditsDaylight_GetKeyHour(void *arg0, u32 arg1);
extern "C" f32 CreditsDaylight_GetHourOfDay(void *arg0);
#pragma opt_optimizecontrolflow off
struct V2BCC50 { f32 v[4]; } __attribute__((aligned(16)));
class C2BCC50 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C();
    virtual V2BCC50 v30(u8 i); virtual V2BCC50 v34(u8 i); virtual V2BCC50 v38(u8 i); virtual V2BCC50 v3C(u8 i);
    virtual V2BCC50 v40(u8 i); virtual V2BCC50 v44(u8 i); virtual V2BCC50 v48(u8 i, s32 x);
};
#pragma cplusplus on
#pragma dont_inline on
typedef struct { f32 x, y, z, w; } V2BC744 __attribute__((aligned(16)));
class C2BC744;
typedef bool (C2BC744::*PMb2BC744)();
typedef void (C2BC744::*PMa2BC744)(void *);
typedef void (C2BC744::*PMv2BC744)();
class Cam2BC744 {
public:
    virtual V2BC744 get(s32 a, s32 b);
    virtual V2BC744 get2(u8 a);
};
typedef struct { u8 m[0x60]; } S60_2BC744;
typedef struct { u8 pad[0xf0]; s32 obj; u8 padf4[0xe34 - 0xf4]; s32 kind; u8 pade38[0xf60 - 0xe38]; u8 on; u8 padf61[0xf]; } It2BC744;
class C2BC744 {
public:
    u8 pad0[0x39f0]; u8 m39f0[0x40]; u8 m3a30[0x40]; S60_2BC744 m3a70[2]; u8 pad3b30[0x3e40 - 0x3b30];
    It2BC744 it[60];
    u8 pad3ecd0[0x3ecd4 - 0x3e40 - 60 * 0xf70];
    u8 b3ecd4, b3ecd5, b3ecd6, pad7, b3ecd8, pad9, b3ecda; bool b3ecdb;
    u8 pad3ecdc[0x51a04 - 0x3ecdc];
    u32 cam;
    u8 pad51a08[0x5a0eb - 0x51a08];
    u8 b5a0eb;
    PMv2BC744 pm0;
    PMa2BC744 pm1;
    PMb2BC744 pm2;
};
extern "C" {
void *Engine_GetSound(void);
int Input_IsMinusPressed(s32);
int Input_IsFinishPressed(s32);
extern void *lbl_1_data_728B0[];
}
extern "C" void CreditsScreen_Skip(u8 *p);
extern "C" void CreditsScreen_RunCues(void *arg0);
extern "C" void CreditsScreen_UpdateItem(void *arg0, void *arg1);
extern "C" void CreditsScreen_ClampColor(void *arg0, f32 *arg1);
extern "C" void CreditsScreen_SetItemColor(s32 arg0);
extern "C" s32 CreditsDaylight_Advance(f32 *p);
extern "C" void CreditsDaylight_StopAtTarget(f32 *p);
extern "C" void fn_1_2BED64(void);
extern "C" void CreditsScreen_UpdateBatter(u8 *arg0);
extern "C" void CreditsScreen_TurnGlobe(void *arg0, void *arg1);
extern "C" void CreditsScreen_Update(C2BC744 *self) {
    u32 i;
    if (Input_IsMinusPressed(0) && self->b3ecda) {
        Sound_PlayEffect(Engine_GetSound(), 0x2059);
        self->b3ecdb ^= 1;
    }
    if (!self->b3ecdb) {
        if ((self->*self->pm2)()) {
            (self->*self->pm1)((u8 *)self + 0x59c90);
            if (!self->b3ecd5) {
                if (Input_IsFinishPressed(0) && self->b3ecd6) CreditsScreen_Skip((u8 *)self);
                if (self->b3ecd4) CreditsScreen_RunCues((u8 *)self);
                for (u32 n = 0; n < 60; n++) {
                    CreditsScreen_UpdateItem(self, (u8 *)&self->it[n]);
                }
                V2BC744 a, b;
                Math_SetFourOnes(&a);
                Math_SetFourOnes(&b);
                Math_CopyFourFloats(&a, &((Cam2BC744 *)&self->cam)->get(0, 0));
                Math_CopyFourFloats(&b, &((Cam2BC744 *)&self->cam)->get(2, 0));
                Quad_SetCornerColor((u8 *)self + 0x3b00, 0, &a);
                Quad_SetCornerColor((u8 *)self + 0x3b00, 1, &b);
                Quad_SetCornerColor((u8 *)self + 0x3b00, 2, &a);
                Quad_SetCornerColor((u8 *)self + 0x3b00, 3, &b);
                V2BC744 c, d, e, f, g, h;
                Math_SetFourOnes(&c);
                Math_SetFourOnes(&d);
                Math_SetFourOnes(&e);
                Math_SetFourOnes(&f);
                Math_SetFourOnes(&g);
                Math_SetFourOnes(&h);
                Math_CopyFourFloats(&d, &((Cam2BC744 *)&self->cam)->get(5, 0));
                ((void (*)(void *, void *))Node_SetColor)((u8 *)self + 0x39f0, &d);
                Math_CopyFourFloats(&e, &((Cam2BC744 *)&self->cam)->get(6, 0));
                ((void (*)(void *, void *))Node_SetColor)((u8 *)self + 0x3a30, &e);
                ((void (*)(void *, void *))Node_SetColor)((u8 *)self + 0x3a90, &e);
                Math_CopyFourFloats(&c, &((V2BC744 (*)(void *, void *))Math_AddVec4)(&d, &e));
                CreditsScreen_ClampColor(self, (f32 *)&c);
                V2BC744 v;
                Math_ClearVec4(&v);
                for (i = 0; i < 2; i++) {
                    ((void (*)(void *, void *))Math_CopyVec4_F118)(&v, &((Cam2BC744 *)&self->cam)->get2(i));
                    Vec4_Set((u8 *)&self->m3a70[i], v.x, v.y, v.z, 1.0f);
                    Vec_NormalizeSelf((u8 *)&self->m3a70[i]);
                }
                Math_CopyFourFloats(&f, &((Cam2BC744 *)&self->cam)->get(1, 0));
                Math_CopyFourFloats(&g, &((Cam2BC744 *)&self->cam)->get(3, 0));
                Math_CopyFourFloats(&h, &((Cam2BC744 *)&self->cam)->get(4, 0));
                for (u32 n = 0; n < 60; n++) {
                        if (self->it[n].on) {
                        if (self->it[n].kind >= 0x18e && self->it[n].kind <= 0x1b3) switch (self->it[n].kind) {
                        case 0x190:
                            ((void (*)(s32, void *))CreditsScreen_SetItemColor)(self->it[n].obj, &g);
                            break;
                        case 0x18e: case 0x18f:
                            ((void (*)(s32, void *))CreditsScreen_SetItemColor)(self->it[n].obj, &h);
                            break;
                        case 0x191 ... 0x194:
                            ((void (*)(s32, void *))CreditsScreen_SetItemColor)(self->it[n].obj, &f);
                            break;
                        default:
                            ((void (*)(s32, void *))CreditsScreen_SetItemColor)(self->it[n].obj, &c);
                            break;
                        }
                    }
                }
                if (CreditsDaylight_Advance((f32 *)&self->cam)) CreditsDaylight_StopAtTarget((f32 *)&self->cam);
                self->pm0 = (*(PMv2BC744 *)lbl_1_data_728B0);
                (self->*self->pm0)();
                if (self->b3ecd8) {
                    ((void (*)(void *))fn_1_2BED64)(self);
                    if (!self->b3ecd5) CreditsScreen_UpdateBatter((u8 *)self);
                }
                if (!self->b5a0eb) ((void (*)(void *, u8 *, u8 *))CreditsScreen_TurnGlobe)(self, (u8 *)self + 0x55f10, (u8 *)self + 0x3460);
            }
        }
    }
}
#pragma dont_inline reset
#pragma cplusplus reset
extern "C" void MenuScreen_Refresh(void);
extern "C" void Screen_EndSheet(void);
extern "C" void Screen_ForgetChild(void);
extern "C" void Screen_GoBack(void);
extern "C" void Screen_GoToNextScene(void);
extern "C" void Screen_HideSheetLayer(void);
extern "C" void Screen_IsEnterOver(void);
extern "C" void Screen_IsLeaveOver(void);
extern "C" void Screen_OpenSheet(void);
extern "C" void Screen_Release(void);
extern "C" void Screen_Resume(void);
extern "C" void Screen_RunState(void);
extern "C" void Screen_SetNextScene(void);
extern "C" void Screen_ShowMainLayers(void);
extern "C" void Screen_ShowSheetLayer(void);
extern "C" void Screen_StartBuild(void);
extern "C" void Screen_StartSlideIn(void);
extern "C" void Screen_StartSlideOut(void);
extern "C" void Screen_Suspend(void);
extern "C" void Screen_UpdateEnter(void);
extern "C" void Screen_UpdateHide(void);
extern "C" void Screen_UpdateReturn(void);
extern "C" void Screen_UpdateSheet(void);
extern "C" void Screen_WaitFiles(void);
extern "C" void fn_1_1431C(void);
extern "C" void fn_1_14320(void);
extern "C" void fn_1_14328(void);
extern "C" void fn_1_14330(void);
extern "C" void fn_1_14334(void);
extern "C" void fn_1_14338(void);
extern "C" void fn_1_1433C(void);
extern "C" void fn_1_14340(void);
extern "C" void fn_1_14344(void);
extern "C" void fn_1_14348(void);
extern "C" void fn_1_17308(void);
extern "C" void fn_1_2301C8(void);
extern "C" void fn_1_2304A0(void);
extern "C" void fn_1_230DD0(void);
extern "C" void CreditsScreen_Build(void);
extern "C" void CreditsDaylight_CalcColor(void *out, C2BCC50 *obj, s32 mode, s32 extra);
extern "C" void CreditsDaylight_GetSkyTopColor(void *arg0, void *arg1, u32 arg2);
extern "C" void CreditsDaylight_GetCloudColor(void *arg0, void *arg1, u32 arg2);
extern "C" void CreditsDaylight_GetSkyBottomColor(void *arg0, void *arg1, u32 arg2);
extern "C" void CreditsDaylight_GetSunColor(void *arg0, void *arg1, u32 arg2);
extern "C" void CreditsDaylight_GetLightColor(void *arg0, void *arg1, u32 arg2, u32 arg3);
extern "C" void CreditsDaylight_GetAmbientColor(void *arg0, void *arg1, u32 arg2);
extern "C" void CreditsDaylight_GetMoonColor(void *arg0, void *arg1, u32 arg2);
#pragma cplusplus on
struct O2BDA3C;
extern "C" void CreditsDaylight_CalcLightDirection(void *self, O2BDA3C *o, s32 c);
#pragma cplusplus reset
extern "C" void CreditsDaylight_GetLightDirection(f32 *out, void *arg1, u32 arg2, u32 arg3);
extern "C" int CreditsScreen_WaitBatter(u8 *p);
extern "C" int CreditsScreen_StartShow(u8 *p);
extern "C" int CreditsScreen_FadeInTitle(u8 *p);
extern "C" int CreditsScreen_HoldTitle(u8 *p);
extern "C" int CreditsScreen_HoldBlack(u8 *p);
extern "C" int CreditsScreen_HoldBlackAgain(u8 *p);
extern "C" int CreditsScreen_FadeInScene(u8 *p);
extern "C" int CreditsScreen_HoldTitleOverScene(u8 *p);
extern "C" int CreditsScreen_FadeOutTitle(u8 *p);
extern "C" int CreditsScreen_Run(void);
extern "C" int CreditsScreen_StartFadeOut(u8 *p);
extern "C" int CreditsScreen_FadeOut(u8 *p);
extern "C" int CreditsScreen_StartLeaving(u8 *p);
extern "C" int CreditsScreen_WaitLeaving(u8 *p);
extern "C" void CreditsScreen_KeepShade(void);
extern "C" void CreditsScreen_FadeShade(u8 *arg0, u8 *arg1);
#pragma cplusplus on
struct Ret2BEF6C;
struct VObj2BEF6C;
extern "C" Ret2BEF6C CreditsDaylight_GetLightDirectionNow(VObj2BEF6C *arg1, void *arg2);
#pragma cplusplus reset
#pragma cplusplus on
struct Ret2BEF6C;
struct VObj2BEF6C;
extern "C" Ret2BEF6C CreditsDaylight_GetLightColorNow(VObj2BEF6C *arg1, void *arg2);
#pragma cplusplus reset
#pragma cplusplus on
struct Ret2BEF6C;
struct VObj2BEF6C;
extern "C" Ret2BEF6C CreditsDaylight_GetAmbientColorNow(VObj2BEF6C *arg1);
#pragma cplusplus reset
#pragma cplusplus on
struct Ret2BEF6C;
struct VObj2BEF6C;
extern "C" Ret2BEF6C CreditsDaylight_GetMoonColorNow(VObj2BEF6C *arg1);
#pragma cplusplus reset
#pragma cplusplus on
struct Ret2BEF6C;
struct VObj2BEF6C;
extern "C" Ret2BEF6C CreditsDaylight_GetSunColorNow(VObj2BEF6C *arg1);
#pragma cplusplus reset
#pragma cplusplus on
struct Ret2BEF6C;
struct VObj2BEF6C;
extern "C" Ret2BEF6C CreditsDaylight_GetSkyBottomColorNow(VObj2BEF6C *arg1);
#pragma cplusplus reset
#pragma cplusplus on
struct Ret2BEF6C;
struct VObj2BEF6C;
extern "C" Ret2BEF6C CreditsDaylight_GetCloudColorNow(VObj2BEF6C *arg1);
#pragma cplusplus reset
#pragma cplusplus on
struct Ret2BEF6C;
struct VObj2BEF6C;
extern "C" Ret2BEF6C CreditsDaylight_GetSkyTopColorNow(VObj2BEF6C *arg1);
#pragma cplusplus reset
extern "C" void ScreenBase_UpdateDone(void);
extern "C" void ScreenBase_UpdateHelpOverlay(void);
extern "C" void ScreenBase_UpdateExtraState(void);
extern "C" void ScreenBase_OnSuspend(void);
extern "C" void ScreenBase_OnResume(void);
extern "C" void UpdateTask_TryCast(void);
const f32 lbl_1_rodata_23EEC = 0.016666668f;

extern "C" void CreditsDaylight_CalcColor(void *out, C2BCC50 *obj, s32 mode, s32 extra) {
    V2BCC50 p;
    V2BCC50 q;
    f32 t;
    s32 a;
    s32 b;

    ((void (*)(void *))Math_SetFourOnes)(&p);
    ((void (*)(void *))Math_SetFourOnes)(&q);
    b = (u8)((s32 (*)(void *))CreditsDaylight_GetHour)(obj);
    t = ((f32 (*)(void *))CreditsDaylight_GetHourOfDay)(obj);
    a = ((s32 (*)(void *, u32))CreditsDaylight_GetKeyHour)(obj, b);
    b = ((s32 (*)(void *, u32))CreditsDaylight_GetNextKeyHour)(obj, b);
    if (mode == 0) goto c0;
    if (mode == 1) goto c1;
    if (mode == 2) goto c2;
    if (mode == 3) goto c3;
    if (mode == 6) goto c6;
    if (mode == 5) goto c5;
    if (mode == 4) goto c4;
    goto done;
    c0:
        Math_CopyFourFloats(&p, &obj->v30(a));
        Math_CopyFourFloats(&q, &obj->v30(b));
        goto done;
    c1:
        Math_CopyFourFloats(&p, &obj->v34(a));
        Math_CopyFourFloats(&q, &obj->v34(b));
        goto done;
    c2:
        Math_CopyFourFloats(&p, &obj->v38(a));
        Math_CopyFourFloats(&q, &obj->v38(b));
        goto done;
    c3:
        Math_CopyFourFloats(&p, &obj->v3C(a));
        Math_CopyFourFloats(&q, &obj->v3C(b));
        goto done;
    c6:
        Math_CopyFourFloats(&p, &obj->v48(a, extra));
        Math_CopyFourFloats(&q, &obj->v48(b, extra));
        goto done;
    c5:
        Math_CopyFourFloats(&p, &obj->v44(a));
        Math_CopyFourFloats(&q, &obj->v44(b));
        goto done;
    c4:
        Math_CopyFourFloats(&p, &obj->v40(a));
        Math_CopyFourFloats(&q, &obj->v40(b));
        goto done;
    done:
    ((void (*)(void *, void *, void *, f32))CreditsDaylight_BlendColors)(out, &p, &q, (u8)b != 0 ? (t - (f32)(u8)a) / (f32)((u8)b - (u8)a) : (t - (f32)(u8)a) / (f32)(0x18 - (u8)a));
}
#pragma cplusplus reset
#pragma opt_optimizecontrolflow reset

int CreditsDaylight_GetHour(void *arg0) {
    extern u32 __cvt_fp2unsigned(f32);
    return __cvt_fp2unsigned(*(f32 *)((char *)arg0 + 0x8) / 3600.0f) % 24;
}

extern void *lbl_1_data_72B30[];
u32 __cvt_fp2unsigned(f32);
u32 CreditsDaylight_GetDay(void *arg0);
f32 CreditsDaylight_GetHourOfDay(void *arg0) {
    f32 t = *(f32 *)((char *)arg0 + 0x8) / 3600.0f;
    t -= (f32)(CreditsDaylight_GetDay(arg0) * 24);
    return t;
}

u32 CreditsDaylight_GetDay(void *arg0) {
    return __cvt_fp2unsigned(*(f32 *)((char *)arg0 + 0x8) / 3600.0f) / 24;
}
void *lbl_1_data_72898[3] = { 0, (void *)0xffffffff, (void *)CreditsScreen_WaitBatter };
void *lbl_1_data_728A4[3] = { 0, (void *)0xffffffff, (void *)CreditsScreen_KeepShade };
void *lbl_1_data_728B0[3] = { 0, (void *)0xffffffff, (void *)CreditsScreen_UpdateBatter };

s32 CreditsDaylight_GetKeyHour(void *arg0, u32 arg1) {
    switch ((u8)(arg1 % 24)) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
        return 0;
    case 5:
        return 5;
    case 6:
        return 6;
    case 7:
        return 7;
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
    case 14:
    case 15:
        return 8;
    case 16:
        return 16;
    case 17:
        return 17;
    case 18:
        return 18;
    default:
        return 19;
    }
}

s32 CreditsDaylight_GetNextKeyHour(void *arg0, u32 arg1) {
    switch ((u8)(arg1 % 24)) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
        return 5;
    case 5:
        return 6;
    case 6:
        return 7;
    case 7:
        return 8;
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
    case 14:
    case 15:
        return 16;
    case 16:
        return 17;
    case 17:
        return 18;
    case 18:
        return 19;
    default:
        return 0;
    }
}

void CreditsDaylight_GetSkyTopColor(void *arg0, void *arg1, u32 arg2) {
    switch ((u8)CreditsDaylight_GetPeriod(arg1, arg2)) {
    default:
        Math_SetFourFloats(arg0, 0.023529412f, 0.019607844f, 0.019607844f, 1.0f);
        break;
    case 2:
    case 3:
        Math_SetFourFloats(arg0, 0.3882353f, 0.5254902f, 0.6039216f, 1.0f);
        break;
    case 4:
    case 5:
        Math_SetFourFloats(arg0, 0.13333334f, 0.42745098f, 0.78431374f, 1.0f);
        break;
    case 6:
    case 7:
        Math_SetFourFloats(arg0, 0.3882353f, 0.5254902f, 0.6039216f, 1.0f);
        break;
    }
}

s32 CreditsDaylight_GetPeriod(void *arg0, u32 arg1) {
    switch ((u8)(arg1 % 24)) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
        return 0;
    case 5:
        return 1;
    case 6:
        return 2;
    case 7:
        return 3;
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
    case 14:
    case 15:
        return 4;
    case 16:
        return 5;
    case 17:
        return 6;
    case 18:
        return 7;
    default:
        return 8;
    }
}

void CreditsDaylight_GetCloudColor(void *arg0, void *arg1, u32 arg2) {
    switch ((u8)CreditsDaylight_GetPeriod(arg1, arg2)) {
    default:
        Math_SetFourFloats(arg0, 0.5882353f, 0.5882353f, 0.7372549f, 0.5019608f);
        break;
    case 2:
    case 3:
        Math_SetFourFloats(arg0, 0.9019608f, 0.7372549f, 0.7372549f, 1.0f);
        break;
    case 4:
    case 5:
        Math_SetFourFloats(arg0, 1.0f, 1.0f, 1.0f, 1.0f);
        break;
    case 6:
    case 7:
        Math_SetFourFloats(arg0, 0.9019608f, 0.7372549f, 0.7372549f, 1.0f);
        break;
    }
}

void CreditsDaylight_GetSkyBottomColor(void *arg0, void *arg1, u32 arg2) {
    u32 k = (u8)CreditsDaylight_GetPeriod(arg1, arg2);
    switch (k) {
    default:
        Math_SetFourFloats(arg0, 0.21568628f, 0.23921569f, 0.2627451f, 1.0f);
        break;
    case 2:
    case 3:
        Math_SetFourFloats(arg0, 0.81960785f, 0.5058824f, 0.30588236f, 1.0f);
        break;
    case 4:
    case 5:
        Math_SetFourFloats(arg0, 0.49803922f, 0.84705883f, 0.9647059f, 1.0f);
        break;
    case 6:
    case 7:
        Math_SetFourFloats(arg0, 0.81960785f, 0.5058824f, 0.30588236f, 1.0f);
        break;
    }
}

void CreditsDaylight_GetSunColor(void *arg0, void *arg1, u32 arg2) {
    switch ((u8)CreditsDaylight_GetPeriod(arg1, arg2)) {
    case 8:
        Math_SetFourFloats(arg0, 0.0f, 0.0f, 0.0f, 0.0f);
        return;
    default:
        Math_SetFourFloats(arg0, 0.0f, 0.0f, 0.0f, 0.0f);
        break;
    case 2:
    case 3:
        Math_SetFourFloats(arg0, 0.9019608f, 0.9019608f, 0.9019608f, 1.0f);
        break;
    case 4:
    case 5:
        Math_SetFourFloats(arg0, 1.0f, 1.0f, 1.0f, 1.0f);
        break;
    case 6:
    case 7:
        Math_SetFourFloats(arg0, 0.9019608f, 0.9019608f, 0.9019608f, 1.0f);
        break;
    }
}

void CreditsDaylight_GetLightColor(void *arg0, void *arg1, u32 arg2, u32 arg3) {
    if (arg3 == 0) {
        switch ((u8)CreditsDaylight_GetPeriod(arg1, arg2)) {
        default:
            Math_SetFourFloats(arg0, 0.28627452f, 0.21960784f, 0.36078432f, 0.36078432f);
            break;
        case 2:
        case 3:
            Math_SetFourFloats(arg0, 0.40784314f, 0.21960784f, 0.21960784f, 0.5882353f);
            break;
        case 4:
        case 5:
            Math_SetFourFloats(arg0, 0.40392157f, 0.40392157f, 0.40392157f, 0.81960785f);
            break;
        case 6:
        case 7:
            Math_SetFourFloats(arg0, 0.40784314f, 0.21960784f, 0.21960784f, 0.5882353f);
            break;
        }
    } else if (arg3 == 1) {
        switch ((u8)CreditsDaylight_GetPeriod(arg1, arg2)) {
        default:
            Math_SetFourFloats(arg0, 0.039215688f, 0.03529412f, 0.3137255f, 1.0f);
            break;
        case 2:
        case 3:
            Math_SetFourFloats(arg0, 0.6392157f, 0.15686275f, 0.15686275f, 1.0f);
            break;
        case 4:
        case 5:
            Math_SetFourFloats(arg0, 0.4f, 0.4f, 0.4f, 1.0f);
            break;
        case 6:
        case 7:
            Math_SetFourFloats(arg0, 0.6392157f, 0.15686275f, 0.15686275f, 1.0f);
            break;
        }
    } else {
        Math_SetFourFloats(arg0, 0.0f, 0.0f, 0.0f, 0.0f);
    }
}

void CreditsDaylight_GetAmbientColor(void *arg0, void *arg1, u32 arg2) {
    switch ((u8)CreditsDaylight_GetPeriod(arg1, arg2)) {
    default:
        Math_SetFourFloats(arg0, 0.46666667f, 0.6784314f, 0.8235294f, 0.9411765f);
        break;
    case 2:
    case 3:
        Math_SetFourFloats(arg0, 0.5647059f, 0.63529414f, 0.69411767f, 0.7921569f);
        break;
    case 4:
    case 5:
        Math_SetFourFloats(arg0, 0.69411767f, 0.69411767f, 0.69411767f, 0.9647059f);
        break;
    case 6:
    case 7:
        Math_SetFourFloats(arg0, 0.5647059f, 0.63529414f, 0.69411767f, 0.7921569f);
        break;
    }
}

void CreditsDaylight_GetMoonColor(void *arg0, void *arg1, u32 arg2) {
    switch ((u8)CreditsDaylight_GetPeriod(arg1, arg2)) {
    default:
        Math_SetFourFloats(arg0, 1.0f, 1.0f, 1.0f, 1.0f);
        break;
    case 2:
    case 3:
        Math_SetFourFloats(arg0, 0.9019608f, 0.9019608f, 0.9019608f, 0.0f);
        break;
    case 4:
    case 5:
        Math_SetFourFloats(arg0, 0.0f, 0.0f, 0.0f, 0.0f);
        break;
    case 6:
    case 7:
        Math_SetFourFloats(arg0, 0.9019608f, 0.9019608f, 0.9019608f, 0.0f);
        break;
    }
}

void CreditsScreen_ClampColor(void *arg0, f32 *arg1)
{
    if (arg1[0] > 1.0f) {
        arg1[0] = 1.0f;
    }
    if (arg1[0] < 0.0f) {
        arg1[0] = 0.0f;
    }
    if (arg1[1] > 1.0f) {
        arg1[1] = 1.0f;
    }
    if (arg1[1] < 0.0f) {
        arg1[1] = 0.0f;
    }
    if (arg1[2] > 1.0f) {
        arg1[2] = 1.0f;
    }
    if (arg1[2] < 0.0f) {
        arg1[2] = 0.0f;
    }
    if (arg1[3] > 1.0f) {
        arg1[3] = 1.0f;
    }
    if (arg1[3] < 0.0f) {
        arg1[3] = 0.0f;
    }
}
#pragma cplusplus on
extern "C" void CreditsDaylight_BlendVectors(void *dst, void *b, f32 t, void *a);
typedef struct { f32 v[4]; } __attribute__((aligned(16))) V2BDA3C;
class O2BDA3C {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual V2BDA3C v4C(u8, s32);
};
extern "C" void Math_ClearVec4(void *);
extern "C" void CreditsDaylight_CalcLightDirection(void *self, O2BDA3C *o, s32 c) {
    V2BDA3C a;
    V2BDA3C b;
    s32 t;
    f32 x;
    s32 u;
    s32 w;
    Math_ClearVec4(&a);
    Math_ClearVec4(&b);
    t = (u8)CreditsDaylight_GetHour(o);
    x = CreditsDaylight_GetHourOfDay(o);
    u = CreditsDaylight_GetKeyHour(o, t);
    w = CreditsDaylight_GetNextKeyHour(o, t);
    ((s32 (*)(s32, s32))Math_CopyVec4_F118)((s32)(&a), (s32)(&o->v4C(u, c)));
    ((s32 (*)(s32, s32))Math_CopyVec4_F118)((s32)(&b), (s32)(&o->v4C(w, c)));
    ((void (*)(void *, void *, void *, f32))CreditsDaylight_BlendVectors)(self, &a, &b, (u8)w != 0 ? (x - (f32)(u32)(u8)u) / (f32)((u8)w - (u8)u) : (x - (f32)(u32)(u8)u) / (f32)(0x18 - (u8)u));
}
#pragma cplusplus reset

void CreditsDaylight_GetLightDirection(f32 *out, void *arg1, u32 arg2, u32 arg3) {
    if (arg3 == 0) {
        switch ((u8)CreditsDaylight_GetPeriod(arg1, arg2)) {
        case 8:
            Math_SetVec4(out, 0.0f, -0.6f, -0.8f);
            return;
        default:
            Math_SetVec4(out, 0.0f, -0.6f, -0.8f);
            break;
        case 2:
        case 3:
            Math_SetVec4(out, -0.66f, -0.6f, -0.8f);
            break;
        case 4:
        case 5:
            Math_SetVec4(out, -0.16f, -0.6f, -0.8f);
            break;
        case 6:
        case 7:
            Math_SetVec4(out, 0.66f, -0.6f, -0.8f);
            break;
        }
    } else if (arg3 == 1) {
        switch ((u8)CreditsDaylight_GetPeriod(arg1, arg2)) {
        default:
            Math_SetVec4(out, -0.25f, -0.15f, 0.95f);
            return;
        case 2:
        case 3:
            Math_SetVec4(out, -0.25f, -0.15f, 0.95f);
            break;
        case 4:
        case 5:
            Math_SetVec4(out, -0.25f, -0.15f, 0.95f);
            return;
        case 6:
        case 7:
            Math_SetVec4(out, -0.25f, -0.15f, 0.95f);
            break;
        }
    } else {
        Math_SetVec4(out, 0.0f, 0.0f, 0.0f);
    }
}

void Node_SetColor(s32);
void CreditsScreen_SetItemColor(s32 arg0) {
    Node_SetColor(arg0 + 0x160);
}

s32 CreditsDaylight_Advance(f32 *p)
{
    s32 r = 0;
    p[2] = p[2] + p[1];
    if (p[3] <= p[2] && ((u8 *)p)[0x10] != 0) {
        r = 1;
    }
    return r;
}

void CreditsDaylight_StopAtTarget(f32 *p)
{
    p[2] = p[3];
}

void CreditsDaylight_BlendVectors(void *dst, void *b, f32 t, void *a)
{
    f32 tmp1[4] __attribute__((aligned(16)));
    f32 tmp0[4] __attribute__((aligned(16)));
    if (t < 0.0f) {
        t = 0.0f;
    }
    if (t > 1.0f) {
        t = 1.0f;
    }
    Vec_Scale(tmp0, t, a);
    Vec_Scale(tmp1, 1.0f - t, b);
    Vec_Add(dst, tmp1, tmp0);
}

void CreditsDaylight_BlendColors(void *dst, void *b, f32 t, void *a)
{
    f32 tmp1[4] __attribute__((aligned(16)));
    f32 tmp0[4] __attribute__((aligned(16)));
    if (t < 0.0f) {
        t = 0.0f;
    }
    if (t > 1.0f) {
        t = 1.0f;
    }
    Math_ScaleVec4(tmp0, t, a);
    Math_ScaleVec4(tmp1, 1.0f - t, b);
    Math_AddVec4(dst, tmp1, tmp0);
}

extern s32 Model_IsFaceSet(void *);
extern s32 Model_IsUniformSet(void *);
extern void *lbl_1_data_729AC[];
extern void *lbl_1_data_729C4[];
extern void *lbl_1_data_729D0[];
extern void *lbl_1_data_72A0C[];
extern void *lbl_1_data_72A30[];
extern void *Engine_GetSound(void);
extern s32 VIEnableDimming(s32);
extern void Node_SetAlpha(void *, f32);
const f32 lbl_1_rodata_23FC4[1] = { 5.0f };
const f32 lbl_1_rodata_23FC8[1] = { 20.0f };
const f32 lbl_1_rodata_23FCC[1] = { 0.5f };
const f32 lbl_1_rodata_23FD0[1] = { -0.48f };
const s32 lbl_1_rodata_23FD4[13] = { 0, 0, 1, 2, 1, 3, 2, 2, 1, 0, 2, 3, 1 };
const f32 lbl_1_rodata_24008[6] = { -7.5f, 7.5f, 1.2f, -4.0f, -3.0f, 90000.0f };
const f32 lbl_1_rodata_24020[1] = { 0.2f };
const f32 lbl_1_rodata_24024[1] = { -1.0f };
const f32 lbl_1_rodata_24028[17] = {
    0.3f, 0.06981317f, -3.1415927f, 3.1415927f, -300.0f, 300.0f, -50.0f, 275.0f, 9.0f, 10.0f, 0.75f, 0.15f,
    0.7853982f, 2.3561945f, 4.712389f, 112.5f, -1500.0f
};
void CreditsScreen_Skip(u8 *p)
{
    p[0x3ECD4] = 0;
    p[0x3ECD5] = 1;
    *(Unk6F388 *)(p + 0x5A104) = *(Unk6F388 *)((s32 *)lbl_1_data_729A0);
    *(s32 *)(p + 0x5625c) = 2;
    if (*(s32 *)(p + 0x5624c) != 5) {
        *(s32 *)(p + 0x5624c) = 3;
    }
}

void fn_1_2BDF98(void) {}

int CreditsScreen_WaitBatter(u8 *p)
{
    if (Model_IsFaceSet(p + 0x533B0) != 0 && Model_IsUniformSet(p + 0x533B0) != 0) {
        *(Unk6F388 *)(p + 0x5A104) = *(Unk6F388 *)((u8 *)lbl_1_data_729AC);
    }
    return 0;
}

extern void *lbl_1_data_729B8[];
#pragma cplusplus on
extern "C" int CreditsScreen_StartShow(u8 *p)
{
    u32 i;

    LoadingSign_Show(0);
    ((VObj2B485C *)(p + 0x3C00))->vf10(1);
    Node_SetAlpha(p + 0x3C00, 0.0f);
    for (i = 0; i < 4; i++) {
        f32 color[4] __attribute__((aligned(16)));
        Quad_SetCornerColor(p + 0x59C90, i, Math_SetFourFloats(color, 0.0f, 0.0f, 0.0f, 1.0f));
    }
    if (p[0x3ECD8] != 0) {
        ((VObj2B485C *)(p + 0x533B0))->vf10(1);
    }
    ((VObj2B485C *)(p + 0x59ED0))->vf10(1);
    ((VObj2B485C *)(p + 0x59FD0))->vf10(1);
    ((VObj2B485C *)(p + 0x55F10))->vf10(1);
    *(f32 *)(p + 0x3ECF0) = 0.0f;
    *(Unk6F388 *)(p + 0x5A104) = *(Unk6F388 *)((u8 *)lbl_1_data_729B8);
    p[0x3ECD4] = 1;
    return 1;
}
#pragma cplusplus reset

extern void Quad_SetCornerColor(void *, s32, void *);
extern void *lbl_1_data_729E8[];
int CreditsScreen_FadeInTitle(u8 *p)
{
    *(f32 *)(p + 0x3ECF0) += 0.025f;
    if (*(f32 *)(p + 0x3ECF0) >= 1.0f) {
        *(f32 *)(p + 0x3ECF0) = 0.0f;
        Node_SetAlpha(p + 0x3C00, 1.0f);
        *(Unk6F388 *)(p + 0x5A104) = *(Unk6F388 *)((u8 *)lbl_1_data_729C4);
    } else {
        Node_SetAlpha(p + 0x3C00, *(f32 *)(p + 0x3ECF0));
    }
    return 1;
}

int CreditsScreen_HoldTitle(u8 *p)
{
    *(f32 *)(p + 0x3ECF0) += 1.0f;
    Node_SetAlpha(p + 0x3C00, 1.0f);
    if (*(f32 *)(p + 0x3ECF0) > 0.0f) {
        *(f32 *)(p + 0x3ECF0) = 0.0f;
        *(Unk6F388 *)(p + 0x5A104) = *(Unk6F388 *)((u8 *)lbl_1_data_729D0);
    }
    return 1;
}

extern void *lbl_1_data_729DC[];
int CreditsScreen_HoldBlack(u8 *p)
{
    u32 i;
    f32 v[4] __attribute__((aligned(16)));
    f32 w[4] __attribute__((aligned(16)));

    *(f32 *)(p + 0x3ECF0) += 0.05f;
    if (*(f32 *)(p + 0x3ECF0) > 1.0f) {
        *(f32 *)(p + 0x3ECF0) = 1.0f;
    }
    for (i = 0; i < 4; i++) {
        Quad_SetCornerColor(p + 0x59C90, i, Math_SetFourFloats(v, 0.0f, 0.0f, 0.0f, 1.0f));
    }
    if (*(f32 *)(p + 0x3ECF0) >= 1.0f) {
        for (i = 0; i < 4; i++) {
            Quad_SetCornerColor(p + 0x59C90, i, Math_SetFourFloats(w, 0.0f, 0.0f, 0.0f, 1.0f));
        }
        *(f32 *)(p + 0x3ECF0) = 0.0f;
        *(Unk6F388 *)(p + 0x5A104) = *(Unk6F388 *)((u8 *)lbl_1_data_729DC);
    }
    return 1;
}

int CreditsScreen_HoldBlackAgain(u8 *p)
{
    u32 i;
    f32 v[4] __attribute__((aligned(16)));

    *(f32 *)(p + 0x3ECF0) += 0.05f;
    for (i = 0; i < 4; i++) {
        Quad_SetCornerColor(p + 0x59C90, i, Math_SetFourFloats(v, 0.0f, 0.0f, 0.0f, 1.0f));
    }
    if (*(f32 *)(p + 0x3ECF0) >= 1.0f) {
        *(f32 *)(p + 0x3ECF0) = 1.0f;
        *(Unk6F388 *)(p + 0x5A104) = *(Unk6F388 *)((u8 *)lbl_1_data_729E8);
    }
    return 1;
}

extern void *lbl_1_data_729F4[];
#pragma cplusplus on
extern "C" int CreditsScreen_FadeInScene(u8 *p)
{
    u32 j;
    u32 i;
    f32 v[4] __attribute__((aligned(16)));
    f32 w[4] __attribute__((aligned(16)));

    *(f32 *)(p + 0x3ECF0) -= 0.02f;
    if (*(f32 *)(p + 0x3ECF0) < 0.0f) {
        *(f32 *)(p + 0x3ECF0) = 0.0f;
    }
    for (i = 0; i < 4; i++) {
        Quad_SetCornerColor(p + 0x59C90, i, Math_SetFourFloats(v, 0.0f, 0.0f, 0.0f, *(f32 *)(p + 0x3ECF0)));
    }
    if (*(f32 *)(p + 0x3ECF0) <= 0.0f) {
        for (j = 0; j < 4; j++) {
            Quad_SetCornerColor(p + 0x59C90, j, Math_SetFourFloats(w, 1.0f, 1.0f, 1.0f, 0.0f));
        }
        *(f32 *)(p + 0x3ECF0) = 0.0f;
        ((VDelObj *)(p + 0x59C90))->vf10(0);
        *(Unk6F388 *)(p + 0x5A104) = *(Unk6F388 *)((u8 *)lbl_1_data_729F4);
    }
    return 1;
}
#pragma cplusplus reset

extern void *lbl_1_data_72A00[];
int CreditsScreen_HoldTitleOverScene(u8 *p)
{
    *(f32 *)(p + 0x3ECF0) += 1.0f;
    if (*(f32 *)(p + 0x3ECF0) > 0.0f) {
        *(f32 *)(p + 0x3ECF0) = 1.0f;
        *(Unk6F388 *)(p + 0x5A104) = *(Unk6F388 *)((u8 *)lbl_1_data_72A00);
    }
    return 1;
}

#pragma cplusplus on
extern "C" int CreditsScreen_FadeOutTitle(u8 *p)
{
    *(f32 *)(p + 0x3ECF0) -= 0.01f;
    Node_SetAlpha(p + 0x3C00, *(f32 *)(p + 0x3ECF0));
    if (*(f32 *)(p + 0x3ECF0) <= 0.0f) {
        ((VDelObj *)(p + 0x3C00))->vf10(0);
        *(f32 *)(p + 0x3ECF0) = 0.0f;
        *(Unk6F388 *)(p + 0x5A104) = *(Unk6F388 *)((u8 *)lbl_1_data_72A0C);
    }
    return 1;
}
#pragma cplusplus reset

int CreditsScreen_Run(void) { return 1; }

extern void Quad_SetCornerColor(void *, s32, void *);
extern void *lbl_1_data_72A18[];
extern void *lbl_1_data_72A24[];
#pragma cplusplus on
extern "C" int CreditsScreen_StartFadeOut(u8 *p)
{
    s32 i;
    f32 v[4] __attribute__((aligned(16)));

    *(f32 *)(p + 0x3ECF0) = 0.0f;
    for (i = 0; i < 4; i++) {
        Quad_SetCornerColor(p + 0x59DD0, i, Math_SetFourFloats(v, 0.0f, 0.0f, 0.0f, 0.0f));
    }
    *(Unk6F388 *)(p + 0x5A104) = *(Unk6F388 *)((u8 *)lbl_1_data_72A18);
    ((VDelObj *)(p + 0x59DD0))->vf10(1);
    return 1;
}
const f32 lbl_1_rodata_2407C[1] = { 0.005f };

extern "C" int CreditsScreen_FadeOut(u8 *p)
{
    s32 i;
    f32 v[4] __attribute__((aligned(16)));

    *(f32 *)(p + 0x3ECF0) += lbl_1_rodata_24020[0];
    Math_SetFourFloats(v, 0.0f, 0.0f, 0.0f, *(f32 *)(p + 0x3ECF0));
    if (v[3] > 1.0f) {
        v[3] = 1.0f;
    }
    if (v[3] < 0.0f) {
        v[3] = 0.0f;
    }
    for (i = 0; i < 4; i++) {
        Quad_SetCornerColor(p + 0x59DD0, i, v);
    }
    if (*(f32 *)(p + 0x3ECF0) >= 1.6f) {
        *(Unk6F388 *)(p + 0x5A104) = *(Unk6F388 *)((u8 *)lbl_1_data_72A24);
    } else if (*(f32 *)(p + 0x3ECF0) >= 1.0f) {
        Sound_PlayEffect(Engine_GetSound(), 0x40f);
    }
    return 1;
}

#pragma cplusplus reset

int CreditsScreen_StartLeaving(u8 *p)
{
    LoadingSign_Show(1);
    Sound_LoadGroup(Engine_GetSound(), 1);
    *(f32 *)(p + 0x3ECF0) = 0.0f;
    *(Unk6F388 *)(p + 0x5A104) = *(Unk6F388 *)((u8 *)lbl_1_data_72A30);
    LoadingSign_Show(1);
    VIEnableDimming(1);
    return 1;
}

extern void *lbl_1_data_72A3C[];
#pragma cplusplus on
extern "C" int CreditsScreen_WaitLeaving(u8 *p)
{
    *(f32 *)(p + 0x3ECF0) += 1.0f;
    if (*(f32 *)(p + 0x3ECF0) > 60.0f) {
        if (Sound_IsLoading(Engine_GetSound()) == 0) {
            switch (Scene_GetPrevious(Scene_GetManager())) {
            case 0x197:
                ((ObjA8F60 *)p)->vfC0(0x18E, 0);
                break;
            case 0x130:
            case 0xD1:
                ((ObjA8F60 *)p)->vfC0(0x132, 0);
                break;
            default:
                ((ObjA8F60 *)p)->vfC0(0x1A1, 0);
                Sound_PlayMusic(Engine_GetSound(), 0x3C01, 0);
                break;
            }
            *(Unk6F388 *)(p + 0x5A104) = *(Unk6F388 *)((u8 *)lbl_1_data_72A3C);
            Screen_SetState(p, 7);
        }
    }
    return 1;
}
#pragma cplusplus reset

void CreditsScreen_KeepShade(void)
{
}

extern void Math_CopyFourFloats(void *, void *);
extern void *lbl_1_data_72A48[];
#pragma cplusplus on
extern "C" void CreditsScreen_StartShadeFade(u8 *arg0, u8 *arg1)
{
    *(f32 *)(arg1 + 0x100) = 0.0f;
    Math_CopyFourFloats(arg1 + 0x120, arg1 + 0x110);
    ((VDelObj *)(arg0 + 0x59C90))->vf10(1);
    *(Unk6F388 *)(arg0 + 0x5A0F8) = *(Unk6F388 *)((u8 *)lbl_1_data_72A48);
}

extern "C" s32 Math_AreVec4Equal(void *, void *);
extern "C" void CreditsScreen_ClampColor(void *, f32 *);
extern "C" void CreditsScreen_BlendColors(void *, void *, f32, void *, void *);
extern void *lbl_1_data_72A54[];
#pragma cplusplus on
extern "C" void CreditsScreen_FadeShade(u8 *arg0, u8 *arg1)
{
    f32 color[4] __attribute__((aligned(16)));
    f32 mixed[4] __attribute__((aligned(16)));
    f32 zero[4] __attribute__((aligned(16)));
    f32 clear[4] __attribute__((aligned(16)));

    Math_SetFourOnes(color);
    *(f32 *)(arg1 + 0x100) += lbl_1_rodata_2407C[0];
    CreditsScreen_BlendColors(mixed, arg0, *(f32 *)(arg1 + 0x100), arg1 + 0x120, arg1 + 0x130);
    Math_CopyFourFloats(color, mixed);
    CreditsScreen_ClampColor(arg0, color);
    Quad_SetCornerColor(arg1, 0, color);
    Quad_SetCornerColor(arg1, 1, color);
    Quad_SetCornerColor(arg1, 2, color);
    Quad_SetCornerColor(arg1, 3, color);
    Math_CopyFourFloats(arg1 + 0x110, color);
    if (*(f32 *)(arg1 + 0x100) >= 1.0f) {
        if (Math_AreVec4Equal(arg1 + 0x130, Math_SetFourFloats(zero, 0.0f, 0.0f, 0.0f, 0.0f))) {
            ((VDelObj *)(arg0 + 0x59C90))->vf10(0);
            Math_CopyFourFloats(arg1 + 0x110, Math_SetFourFloats(clear, 0.0f, 0.0f, 0.0f, 0.0f));
        }
        *(f32 *)(arg1 + 0x100) = 1.0f;
        *(Unk6F388 *)(arg0 + 0x5A0F8) = *(Unk6F388 *)((u8 *)lbl_1_data_72A54);
    }
}
#pragma cplusplus reset

#pragma cplusplus reset

void CreditsScreen_BlendColors(void *dst, void *unused, f32 t, void *a, void *b)
{
    f32 tmp[8] __attribute__((aligned(16)));
    if (t < 0.0f) {
        t = 0.0f;
    }
    if (t > 1.0f) {
        t = 1.0f;
    }
    Math_ScaleVec4(tmp, t, b);
    Math_ScaleVec4(tmp + 4, 1.0f - t, a);
    Math_AddVec4(dst, tmp + 4, tmp);
}

void fn_1_2BED64(void) {}

u8 *CreditsScreen_FindFreeModel(u8 *arg0)
{
    u8 *p = arg0 + 0x556A0;
    s32 i;
    for (i = 0; i < 5; i++) {
        if (p[0x185] == 0) {
            return p;
        }
        p += 0x190;
    }
    return 0;
}

extern int Anim_Advance(void *, int, int, int, float);
void CreditsScreen_StartBatterMotion(u8 *arg0, int arg1, float arg2);
#pragma dont_inline off
void CreditsScreen_UpdateBatter(u8 *arg0) {
    if (Anim_Advance(*(void **)(arg0 + 0x55680), 1, 0, 2, *(f32 *)(arg0 + 0x55694)) != 0) {
        s32 *state = (s32 *)(arg0 + 0x56274);
        if (state[1] != 5) {
            state[0] = state[1];
            state[1] = 5;
        }
        switch (*(s32 *)(arg0 + 0x56274)) {
        case 0:
            *(f32 *)(arg0 + 0x55694) = 0.0f;
            break;
        case 1:
            *(f32 *)(arg0 + 0x55694) = lbl_1_rodata_23FCC[0];
            CreditsScreen_StartBatterMotion(arg0, 0, *(f32 *)(arg0 + 0x55694));
            break;
        case 2:
            *(f32 *)(arg0 + 0x55694) = lbl_1_rodata_23FCC[0];
            CreditsScreen_StartBatterMotion(arg0, 1, *(f32 *)(arg0 + 0x55694));
            *(s32 *)(arg0 + 0x56278) = 3;
            break;
        case 3:
            *(f32 *)(arg0 + 0x55694) = lbl_1_rodata_23FCC[0];
            CreditsScreen_StartBatterMotion(arg0, 2, *(f32 *)(arg0 + 0x55694));
            *(s32 *)(arg0 + 0x56278) = 4;
            break;
        case 4:
            *(f32 *)(arg0 + 0x55694) = lbl_1_rodata_23FCC[0];
            CreditsScreen_StartBatterMotion(arg0, 3, *(f32 *)(arg0 + 0x55694));
            break;
        }
    }
    Anim_UpdateBlend(*(void **)(arg0 + 0x55680), 0);
}
#pragma dont_inline reset
#pragma cplusplus on
struct Ret2BEF6C {
    s32 a;
    s32 b;
    s32 c;
};
struct VObj2BEF6C {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual Ret2BEF6C vf30(int v); virtual Ret2BEF6C vf34(int v);
    virtual Ret2BEF6C vf38(int v); virtual Ret2BEF6C vf3C(int v); virtual Ret2BEF6C vf40(int v); virtual Ret2BEF6C vf44(int v);
    virtual Ret2BEF6C vf48(int v, void *arg2);
    virtual Ret2BEF6C vf4C(int v, void *arg2);
};
extern "C" Ret2BEF6C CreditsDaylight_GetLightDirectionNow(VObj2BEF6C *arg1, void *arg2) {
    return arg1->vf4C(CreditsDaylight_GetHour(arg1), arg2);
}

extern "C" Ret2BEF6C CreditsDaylight_GetLightColorNow(VObj2BEF6C *arg1, void *arg2) {
    return arg1->vf48(CreditsDaylight_GetHour(arg1), arg2);
}

extern "C" Ret2BEF6C CreditsDaylight_GetAmbientColorNow(VObj2BEF6C *arg1) {
    return arg1->vf44(CreditsDaylight_GetHour(arg1));
}

#pragma cplusplus on
extern "C" Ret2BEF6C CreditsDaylight_GetMoonColorNow(VObj2BEF6C *arg1) {
    return arg1->vf40(CreditsDaylight_GetHour(arg1));
}
#pragma cplusplus reset

extern "C" Ret2BEF6C CreditsDaylight_GetSunColorNow(VObj2BEF6C *arg1) {
    return arg1->vf3C(CreditsDaylight_GetHour(arg1));
}

extern "C" Ret2BEF6C CreditsDaylight_GetSkyBottomColorNow(VObj2BEF6C *arg1) {
    return arg1->vf38(CreditsDaylight_GetHour(arg1));
}

extern "C" Ret2BEF6C CreditsDaylight_GetCloudColorNow(VObj2BEF6C *arg1) {
    return arg1->vf34(CreditsDaylight_GetHour(arg1));
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" Ret2BEF6C CreditsDaylight_GetSkyTopColorNow(VObj2BEF6C *arg1) {
    return arg1->vf30(CreditsDaylight_GetHour(arg1));
}
#pragma cplusplus reset

void *lbl_1_data_729A0[3] = { 0, (void *)0xffffffff, (void *)CreditsScreen_StartFadeOut };
void *lbl_1_data_729AC[3] = { 0, (void *)0xffffffff, (void *)CreditsScreen_StartShow };
void *lbl_1_data_729B8[3] = { 0, (void *)0xffffffff, (void *)CreditsScreen_FadeInTitle };
void *lbl_1_data_729C4[3] = { 0, (void *)0xffffffff, (void *)CreditsScreen_HoldTitle };
void *lbl_1_data_729D0[3] = { 0, (void *)0xffffffff, (void *)CreditsScreen_HoldBlack };
void *lbl_1_data_729DC[3] = { 0, (void *)0xffffffff, (void *)CreditsScreen_HoldBlackAgain };
void *lbl_1_data_729E8[3] = { 0, (void *)0xffffffff, (void *)CreditsScreen_FadeInScene };
void *lbl_1_data_729F4[3] = { 0, (void *)0xffffffff, (void *)CreditsScreen_HoldTitleOverScene };
void *lbl_1_data_72A00[3] = { 0, (void *)0xffffffff, (void *)CreditsScreen_FadeOutTitle };
void *lbl_1_data_72A0C[3] = { 0, (void *)0xffffffff, (void *)CreditsScreen_Run };
void *lbl_1_data_72A18[3] = { 0, (void *)0xffffffff, (void *)CreditsScreen_FadeOut };
void *lbl_1_data_72A24[3] = { 0, (void *)0xffffffff, (void *)CreditsScreen_StartLeaving };
void *lbl_1_data_72A30[3] = { 0, (void *)0xffffffff, (void *)CreditsScreen_WaitLeaving };
void *lbl_1_data_72A3C[3] = { 0, (void *)0xffffffff, (void *)CreditsScreen_StartShow };
void *lbl_1_data_72A48[3] = { 0, (void *)0xffffffff, (void *)CreditsScreen_FadeShade };
void *lbl_1_data_72A54[3] = { 0, (void *)0xffffffff, (void *)CreditsScreen_KeepShade };
void *lbl_1_data_72A60[52] = {
    0, 0, (void *)CreditsScreen_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)Screen_Release, (void *)fn_1_2301C8, (void *)CreditsScreen_AreFilesReady, (void *)CreditsScreen_LoadFiles, (void *)Screen_WaitFiles,
    (void *)Screen_StartBuild, (void *)CreditsScreen_Build, (void *)Screen_UpdateEnter, (void *)CreditsScreen_Update,
    (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet,
    (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)fn_1_2304A0, (void *)Screen_OpenSheet, (void *)Screen_ShowSheetLayer,
    (void *)Screen_HideSheetLayer, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)MenuScreen_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C
};
void *lbl_1_data_72B30[20] = {
    0, 0, (void *)CreditsDaylight_CalcColor, (void *)CreditsDaylight_CalcLightDirection, (void *)CreditsDaylight_GetSkyTopColorNow, (void *)CreditsDaylight_GetCloudColorNow, (void *)CreditsDaylight_GetSkyBottomColorNow,
    (void *)CreditsDaylight_GetSunColorNow, (void *)CreditsDaylight_GetMoonColorNow, (void *)CreditsDaylight_GetAmbientColorNow, (void *)CreditsDaylight_GetLightColorNow, (void *)CreditsDaylight_GetLightDirectionNow,
    (void *)CreditsDaylight_GetSkyTopColor, (void *)CreditsDaylight_GetCloudColor, (void *)CreditsDaylight_GetSkyBottomColor, (void *)CreditsDaylight_GetSunColor, (void *)CreditsDaylight_GetMoonColor,
    (void *)CreditsDaylight_GetAmbientColor, (void *)CreditsDaylight_GetLightColor, (void *)CreditsDaylight_GetLightDirection
};
s32 lbl_1_bss_EB10;
const f32 lbl_1_rodata_24088[3] = { 0.9f, 14.0f, 2.0f };
const s32 lbl_1_rodata_24094[15] = { 0, 2, 4, 7, 8, 7, 4, 2, 0, 1, 2, 4, 2, 1, 0 };
const f32 lbl_1_rodata_240D0[3] = { 240.0f, -2500.0f, 6.2831855f };
