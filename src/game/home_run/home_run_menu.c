/* Functions from 0x002DEA34 to 0x00330F84 of ovl_main, found by decomp-toolkit. */
#include "common.h"
extern void *HomeRunMenu_GetText(s32 arg0);
extern int fn_1_32EEF0(u8 c);
extern int fn_1_32EEA0(u8 c);
extern u8* gHomeRunMode[];

typedef struct { s32 a, b, c; } Src302304;
typedef struct { s32 a, b, c, pad; } Dst302304;
static inline void Copy302304(Dst302304 *dst, const Src302304 *src) {
    dst->a = src->a;
    dst->b = src->b;
    dst->c = src->c;
}
#pragma cplusplus on
struct Base302304 {};
typedef void (Base302304::*BaseFn302304)();
struct SeqOwner41D334 { u8 pad0; };
typedef void (SeqOwner41D334::*SeqFn41D334)();
#pragma cplusplus reset
extern s32 Match_IsSeasonMode(void);
extern s32 Match_IsLeagueMode(void);
extern s32 Match_IsLifeMode(void);
#pragma cplusplus on
struct VObj2F4F00 {
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual u8 *v20();
};
inline u8 *VObj2F4F00_call20(void *o) { return ((VObj2F4F00 *)o)->v20(); }
#pragma cplusplus reset
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec4f323834;
extern void Picture_Load(void *, s32, s32);
extern void Pane_SetPosXY(void *, f32, f32);
extern u8 lbl_1_bss_12084[];
#pragma cplusplus on
class V3186A8 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };
extern "C" void Pane_SetRoot(void *, s32);
#pragma cplusplus reset
#pragma cplusplus on
class V330554 { public: virtual void v08(); virtual void v0C(); virtual void v10(int); };
class V3303DC { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64(); virtual void *v68(); };
class V32FBDC { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C(); virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C(); virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9C(); virtual void vA0(); virtual void vA4(); virtual void vA8(); virtual void vAC(); virtual void vB0(); virtual void vB4(); virtual void vB8(); virtual void vBC(); virtual void vC0(int, int); };
#pragma cplusplus reset
extern unsigned char fn_1_33040C(unsigned char *p);
void fn_1_32FC68(u8);
extern void *MainSavePort_New(void *, s32);
extern s32 fn_1_DA32C(void *);
extern void Scene_ShowBackground(void *);
extern void HomeRunMenu_BuildParts(void *);
extern void *Memory_NewInHeap(u32, s32);
extern void *HomeRunMenu_Create(void *);
#pragma cplusplus on
struct ObjVt31F114 { virtual void vf08(int); };
struct Pm31F530 { };
class Cam3232C4;
typedef void (Cam3232C4::*Cam3232C4Fn)();
class Cam3232C4 {
public:
    u8 pad0[0xC8];
    s32 frame;
    s32 frameCount;
    Cam3232C4Fn update;
};
typedef int (Pm31F530::*Pmf31F530)();
#pragma cplusplus reset
#pragma cplusplus reset
typedef struct { s32 a, b, c; } V12D;
typedef struct { s32 a, b, c, d; } V16D;
typedef struct { s32 a, b, c, d; } __attribute__((aligned(16))) V16A;
static inline void Copy124278(V12D *d, V12D *s) {
    s32 a = s->a, b = s->b, c = s->c;
    d->a = a;
    d->b = b;
    d->c = c;
}
static inline void Set2F8534(V16D *d, V12D v) {
    d->a = v.a;
    d->b = v.b;
    d->c = v.c;
}
/* A pointer to a member function as the compiler lays it out, and one step of a scene's step table. */
typedef struct { s32 d, v; void (*fn)(); } Pmf12;
typedef struct { V12D v; s32 d; } V16E;
static inline void V16D_set(V16D *d, const V12D *s) {
    d->a = s->a;
    d->b = s->b;
    d->c = s->c;
}
extern void Screen_AttachNode();
#pragma cplusplus on
struct Cls302040 {
    void f0(); void f1(); void f2(); void f3();
    void f4(); void f5(); void f6(); void f7();
};
typedef void (Cls302040::*Pmf302040)();
#pragma push
#pragma always_inline on
struct Pmf16_302040 {
    Pmf302040 fn;
    s32 pad;
    inline Pmf16_302040(const Pmf302040 &f) : fn(f) {}
    inline void set(const Pmf302040 &f) { fn = f; }
};
struct PmfWrap302040 {
    Pmf302040 fn;
    inline PmfWrap302040(const Pmf302040 &f) : fn(f) {}
};
#pragma pop
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void *Memory_New(u32);
extern "C" void *ModelNode_Init(void *obj);
static inline void *NewModel315FE8(void) {
    void *p = Memory_New(0x110);
    if (p != 0) {
        p = ModelNode_Init(p);
    }
    return p;
}
#pragma cplusplus reset
#pragma cplusplus on
inline void Vec4Set_3190B4(f32 *o, f32 a, f32 b, f32 c, f32 d) {
    o[0] = a;
    o[1] = b;
    o[2] = c;
    o[3] = d;
}
#pragma cplusplus reset
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
extern void Picture_Create(void *);
extern void Picture_Destroy(void *, int);
extern void __construct_array(void *, void *, void *, s32, s32);
#pragma cplusplus on
#define VT327B3C_DEFINED
#pragma cplusplus reset
extern __declspec(section ".data") u32 lbl_1_bss_11F30;

extern __declspec(section ".data") u32 lbl_1_bss_11F14;

extern __declspec(section ".data") u32 lbl_1_bss_11F0C;

extern __declspec(section ".data") u32 lbl_1_bss_11EE8;

extern __declspec(section ".data") u32 lbl_1_bss_11EE4;

extern __declspec(section ".data") u32 lbl_1_bss_11EE0;

extern __declspec(section ".data") u32 lbl_1_bss_11EDC;

extern __declspec(section ".data") u32 lbl_1_bss_11ED8;

extern __declspec(section ".data") u32 lbl_1_bss_11ED4;

extern __declspec(section ".data") u32 lbl_1_bss_11F18;
extern __declspec(section ".data") u32 lbl_1_bss_11F04[2];
extern __declspec(section ".data") s32 lbl_1_bss_11F00;
extern __declspec(section ".data") u32 lbl_1_bss_11EF8[9];
extern __declspec(section ".data") u32 lbl_1_bss_11EC8[11];
extern __declspec(section ".data") u32 lbl_1_bss_11F1C;
#pragma cplusplus on
#pragma always_inline on
extern "C" int Traits_Destroy(void *, int);
extern "C" void Memory_Delete(void *);
struct Inner2ED15C {
    u8 pad[0xE4];
    inline ~Inner2ED15C() {
        Traits_Destroy((u8 *)this + 0x7C, -1);
    }
};
struct Outer2ED15C {
    u8 pad[0x24];
    Inner2ED15C a;
    Inner2ED15C b;
    Inner2ED15C c;
    Inner2ED15C d;
    inline ~Outer2ED15C() {}
    static void operator delete(void *p) {
        Memory_Delete(p);
    }
};
#pragma always_inline reset
#pragma cplusplus reset
extern u8 *gMatch;
extern s8 Traits_HasSprayHitter(u8 *);
extern s8 Traits_HasOppositeField(u8 *);
static inline s32 Ovl210Ok(void) {
    if (Traits_HasSprayHitter(*(u8 **)(gMatch + 0x19F10) + 0x7C) != 0 && gMatch[0x19F0B] < 4) {
        return 1;
    }
    return 0;
}
static inline s32 Ovl1E8Ok(void) {
    if (Traits_HasOppositeField(*(u8 **)(gMatch + 0x19F10) + 0x7C) != 0 && gMatch[0x19F0B] < 4) {
        return 1;
    }
    return 0;
}
extern void Memory_Delete(void *);

void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);

extern int Screen_SetState();
#pragma cplusplus on
extern "C" void Screen_Update(void *);
extern "C" s32 Input_IsCancelPressed(s32);

extern "C" void Pane_SetPosXY(void *, f32, f32);

#pragma cplusplus reset

extern void Memory_Delete(void *);

void *Memory_New(u32);
void *Task_Start(void *, void *, s32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
extern "C" void *memset(void *, int, unsigned long);
extern "C" s32 SavePort_IsBusy(void *);

#pragma cplusplus reset

extern void *Player_Create(void *);
#pragma pool_data on

#pragma pool_data reset

static inline s32 Digits2E15DC(s32 x) {
    return (x / 10 >= 1) + 1;
}

#pragma cplusplus on
extern "C" s32 Input_IsRightPressed(s32);
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" void Pane_SetPosXY(void *, f32, f32);
extern "C" void Sound_PlayEffect(void *, s32);
extern "C" void *Engine_GetSound(void);

#pragma cplusplus reset

extern void MenuScreen_Build(void *);

#pragma cplusplus on
#pragma optimize_for_size on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma optimize_for_size reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *Screen_GetLayer(void *, s32);

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern void Sound_PlayEffect(void *, s32);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern void *PlayerTable_GetById();

void *Roster_GetTeamSlot(u32 arg0, u32 arg1);
s32 Roster_GetTeamPlayerIdAt(u8 arg0, s16 arg1);

extern void DisplayStyle_Reset(void);

#pragma peephole off

#pragma peephole reset

#pragma peephole off

#pragma peephole reset

#pragma opt_propagation off

#pragma opt_propagation reset

extern s32 Roster_CountTeamPlayers(u8);
extern s32 Roster_GetTeamPlayerIdAt(u8, s16);

extern s8 *gGameState;

#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

static V16E s_2F3554_dst[7];
static V12D s_2F3554_src0;
static V12D s_2F3554_src1;
static V12D s_2F3554_src2;
static V12D s_2F3554_src3;
static V12D s_2F3554_src4;
static V12D s_2F3554_src5;
static V12D s_2F3554_src6;
#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset

#pragma dont_inline reset

static V16E s_2F391C_dst[7];
static V12D s_2F391C_src0;
static V12D s_2F391C_src1;
static V12D s_2F391C_src2;
static V12D s_2F391C_src3;
static V12D s_2F391C_src4;
static V12D s_2F391C_src5;
static V12D s_2F391C_src6;
#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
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

#pragma cplusplus on
struct V2F4FCC { virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual s32 v20(); };
inline s32 V2F4FCC_call20(void *o) { return ((V2F4FCC *)o)->v20(); }
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

static V16E s_2F63B4_dst[6];
static V12D s_2F63B4_src0;
static V12D s_2F63B4_src1;
static V12D s_2F63B4_src2;
static V12D s_2F63B4_src3;
static V12D s_2F63B4_src4;
static V12D s_2F63B4_src5;

#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on

#pragma dont_inline on

#pragma dont_inline reset

void *Memory_New(u32);
void *Task_Start(void *, void *, s32);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma use_lmw_stmw on
#pragma optimization_level 2

#pragma optimization_level reset
#pragma use_lmw_stmw reset

#pragma pool_data on

#pragma pool_data reset

static V16E s_2F8534_dst[31];
static V12D s_2F8534_src0;
static V12D s_2F8534_src1;
static V12D s_2F8534_src2;
static V12D s_2F8534_src3;
static V12D s_2F8534_src4;
static V12D s_2F8534_src5;
static V12D s_2F8534_src6;
static V12D s_2F8534_src7;
static V12D s_2F8534_src8;
static V12D s_2F8534_src9;
static V12D s_2F8534_src10;
static V12D s_2F8534_src11;
static V12D s_2F8534_src12;
static V12D s_2F8534_src13;
static V12D s_2F8534_src14;
static V12D s_2F8534_src15;
static V12D s_2F8534_src16;
static V12D s_2F8534_src17;
static V12D s_2F8534_src18;
static V12D s_2F8534_src19;
static V12D s_2F8534_src20;
static V12D s_2F8534_src21;
static V12D s_2F8534_src22;
static V12D s_2F8534_src23;
static V12D s_2F8534_src24;
static V12D s_2F8534_src25;
static V12D s_2F8534_src26;
static V12D s_2F8534_src27;
static V12D s_2F8534_src28;
static V12D s_2F8534_src29;
static V12D s_2F8534_src30;
#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset

extern u8 *gAtBat;

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on
#pragma scheduling on

#pragma dont_inline reset
#pragma scheduling reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma optimize_for_size on
#pragma use_lmw_stmw off

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

#pragma cplusplus on
extern "C" void *Memory_New(u32);
extern "C" void *Task_Start(void *, void *, s32);

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma pool_data on

#pragma pool_data reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma optimize_for_size on
#pragma use_lmw_stmw off

#pragma optimize_for_size reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
#pragma scheduling on

#pragma dont_inline reset
#pragma scheduling reset

#pragma dont_inline on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline reset

#pragma pool_data on

#pragma pool_data reset

#pragma optimization_level 2

#pragma optimization_level reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma optimize_for_size on
#pragma use_lmw_stmw off

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma pool_data on

#pragma pool_data reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma pool_data on

#pragma pool_data reset

#pragma pool_data on

#pragma pool_data reset

#pragma pool_data on

#pragma pool_data reset

#pragma optimize_for_size on
#pragma use_lmw_stmw off

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

#pragma cplusplus on
#pragma push
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma inline_depth(8)

#pragma pop
#pragma cplusplus reset

#pragma cplusplus on
#pragma push
#pragma scheduling off

#pragma pop
#pragma cplusplus reset

#pragma cplusplus on
#pragma push
#pragma scheduling off

#pragma pop
#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus on
#pragma push
#pragma scheduling off

#pragma pop
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
struct Obj3032BC { void m0(); void m1(); void m2(); void m3(); void m4(); };
typedef void (Obj3032BC::*Pmf3032BC)();
#pragma cplusplus reset
#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma dont_inline off
#pragma pool_data on

#pragma pool_data reset
#pragma dont_inline reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma cplusplus on
extern "C" {
void *Memory_New(u32);
}

extern "C" {
}
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma pool_data on

#pragma pool_data reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma optimize_for_size on
#pragma use_lmw_stmw off

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

#pragma cplusplus on
extern "C" {
}

extern "C" {
}
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma dont_inline off

#pragma dont_inline reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma pool_data on

#pragma pool_data reset

#pragma cplusplus on
#pragma push
#pragma scheduling off

#pragma pop
#pragma cplusplus reset

#pragma optimize_for_size on
#pragma use_lmw_stmw off

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

#pragma cplusplus on
extern "C" {
#pragma cplusplus on
}

extern "C" {
#pragma cplusplus reset
}
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma cplusplus on
#pragma pool_data on

#pragma pool_data reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma push
#pragma dont_inline off
#pragma inline_depth(8)

#pragma pop
#pragma cplusplus reset

#pragma pool_data on

#pragma pool_data reset

#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset

#pragma optimize_for_size on
#pragma use_lmw_stmw off

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

#pragma cplusplus on
struct Base30C208 {};
typedef void (Base30C208::*BaseFn30C208)();
#pragma cplusplus reset

#pragma push
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pop

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma pool_data on

#pragma pool_data reset

#pragma cplusplus on
#pragma pool_data on

#pragma pool_data reset
#pragma cplusplus reset

#pragma optimize_for_size on
#pragma use_lmw_stmw off

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

#pragma optimization_level reset

#pragma push
#pragma optimize_for_size on

#pragma pop

#pragma function_align 4

#pragma function_align reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma fp_contract off

#pragma fp_contract on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma push
#pragma dont_inline off
#pragma auto_inline off
#pragma use_lmw_stmw on

#pragma pop
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
static inline f32 *Set3168CC(f32 *v, f32 x, f32 y, f32 z, f32 w) { v[0] = x; v[1] = y; v[2] = z; v[3] = w; return v; }
#pragma dont_inline off
#pragma inline_depth(smart)

#pragma dont_inline on
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma dont_inline off

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

extern void *gField;
extern void Node_SetAlpha(void *, f32);

typedef struct {
    void *a;
    void *b;
} ResPair31A354;
typedef struct {
    void **vtbl;
    u8 pad4[0x34];
    void *obj38;
    u8 flag3C;
    u8 pad3D[0xA3];
    ResPair31A354 res[7]; /* 0xE0 */
} ResObj31A354;
static inline void SetResA31A354(ResObj31A354 *self, u32 i, void *res) {
    self->res[i].a = res;
}
static inline void SetResB31A354(ResObj31A354 *self, u32 i, void *res) {
    self->res[i].b = res;
}
#pragma push
#pragma dont_inline off

#pragma pop

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma cplusplus on

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma cplusplus reset

#pragma cplusplus reset

extern void *Task_Start(void *, void *, s32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline off
static inline void Init3241D4(void) {
    s32 i;
    gMatch[0x1E] = 0;
    gMatch[0x1F] = 0;
    for (i = 0; i < 5; i++) {
        gMatch[0x3E + i] = 0xFF;
        gMatch[0x43 + i] = 0;
        gMatch[0x48 + i] = 0xFF;
    }
}

#pragma dont_inline reset
#pragma dont_inline off
static inline void Init324300(void) {
    s32 i;
    gMatch[0x1E] = 0;
    gMatch[0x1F] = 0;
    for (i = 0; i < 5; i++) {
        gMatch[0x3E + i] = 0xFF;
        gMatch[0x43 + i] = 0;
        gMatch[0x48 + i] = 0xFF;
    }
}

#pragma dont_inline reset

#pragma cplusplus on
#ifndef VT327B3C_DEFINED
#endif
#pragma cplusplus reset

#pragma function_align 4

#pragma function_align reset
#pragma function_align 4

#pragma function_align reset

#pragma function_align 4

#pragma function_align reset
#pragma function_align 4

#pragma function_align reset

#pragma function_align 4

#pragma function_align reset

static inline u8 *GetTableEntry328CA4(u8 *table, s32 index) {
    return table + index * 6;
}

#pragma dont_inline off

#pragma dont_inline reset

#pragma legacy_struct_alignment on
#define G gMatch
#define CFG ((u8 *)gGameState)

#undef G
#undef CFG
#pragma legacy_struct_alignment reset

#pragma push
#pragma dont_inline off
#pragma inline_depth(8)

#pragma pop

extern void Match_FillSlot(u8 *dst, u8 *src, u8 idx);

/* Fills a slot from the team member at batting-order position `order`. */
static inline void SetSlotFromOrder(u8 *dst, u8 *team, s32 order) {
    Match_FillSlot(dst, team, (team + order * 6)[8]);
}

#pragma push
#pragma dont_inline off
#pragma inline_depth(8)

#pragma pop
extern u8 Player_GetRecordTeam(void *);
extern void Match_FillSlot(u8 *dst, u8 *src, u8 idx);

extern s32 Match_IsLeagueMode(void);
extern void *Season_GetCalendar(void);
extern s32 Season_IsAllStarDay(void *);
extern s32 *League_GetSaveData(void);
extern u8 *gMatchSeasonTotals;

static inline s32 IsOffline32BA68(void) {
    if (!Match_IsSeasonMode() && !Match_IsLeagueMode() && !Match_IsLifeMode()) {
        return 1;
    }
    return 0;
}

static inline s32 HasBonus32BA68(void) {
    if (Match_IsSeasonMode() || Match_IsLifeMode()) {
        if (Season_IsAllStarDay(Season_GetCalendar())) {
            return 0;
        }
        return 1;
    }
    if (Match_IsLeagueMode()) {
        if (*League_GetSaveData() == 1) {
            return 0;
        }
        return 1;
    }
    return 0;
}

#pragma dont_inline off
#pragma always_inline on
static inline s32 Check32B2D4(void) {
    if (Match_IsSeasonMode() == 0 && Match_IsLeagueMode() == 0 && Match_IsLifeMode() == 0) return 1;
    return 0;
}
static inline s32 Flag32B2D4(void) {
    if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
        if (Season_IsAllStarDay(Season_GetCalendar()) != 0) return 0;
        return 1;
    } else if (Match_IsLeagueMode() != 0) {
        if (*League_GetSaveData() == 1) return 0;
        return 1;
    }
    return 0;
}

#pragma always_inline reset
#pragma dont_inline reset
#pragma dont_inline off
#pragma always_inline on
static inline s32 Check32B464(void) {
    if (Match_IsSeasonMode() == 0 && Match_IsLeagueMode() == 0 && Match_IsLifeMode() == 0) return 1;
    return 0;
}
static inline s32 Flag32B464(void) {
    if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
        if (Season_IsAllStarDay(Season_GetCalendar()) != 0) return 0;
        return 1;
    } else if (Match_IsLeagueMode() != 0) {
        if (*League_GetSaveData() == 1) return 0;
        return 1;
    }
    return 0;
}

#pragma always_inline reset
#pragma dont_inline reset

#pragma dont_inline off

#pragma dont_inline reset
#pragma push
#pragma dont_inline off
#pragma inline_depth(8)
extern s32 Match_IsSeasonMode(void);
extern s32 Match_IsLeagueMode(void);
extern s32 Match_IsLifeMode(void);
extern s32 *League_GetSaveData(void);
extern void *Season_GetCalendar(void);
extern s32 Season_IsAllStarDay(void *);
typedef struct { u8 pad0[8]; u16 v; u8 padA[0x48]; } Player_32BBE0;
typedef struct { Player_32BBE0 p[0x2C]; } Team_32BBE0;
static inline Team_32BBE0 *T_32BBE0(s32 side) { return (Team_32BBE0 *)gMatchSeasonTotals + side; }
static inline s32 IsAlone_32BBE0(void) {
    if (!Match_IsSeasonMode() && !Match_IsLeagueMode() && !Match_IsLifeMode()) return 1;
    return 0;
}
static inline s32 IsBonus_32BBE0(void) {
    if (Match_IsSeasonMode() || Match_IsLifeMode()) {
        if (Season_IsAllStarDay(Season_GetCalendar())) return 0;
        return 1;
    }
    if (Match_IsLeagueMode()) {
        if (*League_GetSaveData() == 1) return 0;
        return 1;
    }
    return 0;
}

#pragma pop
#pragma push
#pragma dont_inline off
#pragma inline_depth(8)
extern s32 Match_IsSeasonMode(void);
extern s32 Match_IsLeagueMode(void);
extern s32 Match_IsLifeMode(void);
extern s32 *League_GetSaveData(void);
extern void *Season_GetCalendar(void);
extern s32 Season_IsAllStarDay(void *);
typedef struct { u8 pad0[0xA]; u16 v; u8 padC[0x46]; } Player_32BDB8;
typedef struct { Player_32BDB8 p[0x2C]; } Team_32BDB8;
static inline Team_32BDB8 *T_32BDB8(s32 side) { return (Team_32BDB8 *)gMatchSeasonTotals + side; }
static inline s32 IsAlone_32BDB8(void) {
    if (!Match_IsSeasonMode() && !Match_IsLeagueMode() && !Match_IsLifeMode()) return 1;
    return 0;
}
static inline s32 IsBonus_32BDB8(void) {
    if (Match_IsSeasonMode() || Match_IsLifeMode()) {
        if (Season_IsAllStarDay(Season_GetCalendar())) return 0;
        return 1;
    }
    if (Match_IsLeagueMode()) {
        if (*League_GetSaveData() == 1) return 0;
        return 1;
    }
    return 0;
}

#pragma pop

#pragma opt_propagation off
#pragma dont_inline off
static inline u8 Clamp32BF94(u8 v, u8 lo, u8 hi) {
    if (v < lo) {
        v = lo;
    }
    if (v > hi) {
        v = hi;
    }
    return v;
}
static inline s32 Get32BF94(u8 *p, s32 v) {
    if (v != 0) {
        v = p[Clamp32BF94(v, 1, 9) + 0x62];
    }
    return v;
}

#pragma dont_inline reset
#pragma opt_propagation reset
#pragma optimize_for_size on
#pragma use_lmw_stmw off

#pragma optimize_for_size reset
#pragma use_lmw_stmw reset

s32 (ResultScene_NeedsLook)(u8 *arg0, void *arg1);
typedef struct { f32 v[4]; } __attribute__((aligned(16))) V32CD84;
typedef struct { u8 *list; u8 a; u8 b; u8 pad[10]; } T32CD84;
typedef struct { u8 p0[0x19EF8]; u8 *p19ef8; u8 *p19efc; u8 p1[0x1A070 - 0x19F00]; T32CD84 side[2]; } G32CD84;
#define GL32CD84 ((G32CD84 *)gMatch)
#define CAM32CD84(off) (*(f32 *)((u8 *)gField + (off)))

#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma dont_inline off
#pragma cplusplus on
struct V32D2FC { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
inline void Call32D2FC(void *o) { ((V32D2FC *)o)->vf10(1); }
#pragma cplusplus reset

#pragma dont_inline reset

extern void *Memory_New(u32);

#pragma cplusplus on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma function_align 4

extern void Player_Copy(void *, void *);
extern void Player_SetSavedNameLetter(void *, s32, u16);
extern void Player_Unpack(void *, void *);
extern void Player_ReadRosterEntry(void *, void *);

/* Reads a player for Home Run mode: from a club, the Arrange teams or the ones made by the user. */
void HomeRunMode_ReadPlayer(void *arg0, s32 arg1, s32 arg2) {
    s32 count;

    Player_Create(arg0);
    memset(arg0, 0, 0xE4);
    if (arg1 >= 0xA6 && arg1 <= 0xAA) {
        Player_Copy(arg0, gMatch + 0xECD0 + (arg2 + (arg1 - 0xA6) * 0x28) * 0xE4);
    } else if (arg1 >= 0x9C && arg1 <= 0x9F) {
        count = Roster_CountTeamPlayers(0);
        arg2 += (arg1 - 0x9C) * 0x28;
        if (arg2 < count) {
            Player_Unpack(arg0, PlayerTable_GetById((u16)Roster_GetTeamPlayerIdAt(0, arg2)));
            Player_ReadRosterEntry(arg0, Roster_GetTeamSlot(0, (s16)arg2));
        } else {
            Player_SetSavedNameLetter(arg0, 0, 0xFFFF);
        }
    } else {
        Player_Unpack(arg0, PlayerTable_GetById((u16)Roster_GetTeamPlayerIdAt(arg1, arg2)));
        Player_ReadRosterEntry(arg0, Roster_GetTeamSlot((u8)arg1, (s16)arg2));
    }
}

#pragma function_align reset
typedef struct S32DD94 { u8 pad0; u8 b1; u8 b2; u8 pad3; u16 h4; u16 pad6; u32 w8; u32 wC; u32 w10; } S32DD94;
/* Packs the progress of Home Run mode in the saved bytes. */
void HomeRunSave_PackSettings(u8 *buf, S32DD94 *s, u16 *pos) {
    buf[*pos] = s->b1;
    (*pos)++;
    buf[*pos] = s->b2;
    (*pos)++;
    buf[*pos] = s->h4;
    (*pos)++;
    buf[*pos] = (u32)s->h4 >> 8;
    (*pos)++;
    buf[*pos] = s->w8;
    (*pos)++;
    buf[*pos] = s->w8 >> 8;
    (*pos)++;
    buf[*pos] = s->wC;
    (*pos)++;
    buf[*pos] = s->wC >> 8;
    (*pos)++;
    buf[*pos] = ((s->w8 >> 16) & 0xFF) | (((s->wC >> 16) & 0xFF) << 4);
    (*pos)++;
    buf[*pos] = s->w10;
    (*pos)++;
    buf[*pos] = s->w10 >> 8;
    (*pos)++;
    buf[*pos] = s->w10 >> 16;
    (*pos)++;
    buf[*pos] = s->w10 >> 24;
    (*pos)++;
}
typedef struct S32DEF8 { u8 b0; u8 b1; u8 b2; u8 b3; u16 h4; u16 h6; u32 w8; u32 wC; u32 w10; } S32DEF8;
/* Reads the progress of Home Run mode from the saved bytes. */
void HomeRunSave_UnpackSettings(u8 *buf, S32DEF8 *s, u16 *pos) {
    s->b1 = buf[*pos];
    (*pos)++;
    s->b2 = buf[*pos];
    (*pos)++;
    s->h4 = buf[*pos];
    (*pos)++;
    s->h4 = s->h4 | (buf[*pos] << 8);
    (*pos)++;
    s->w8 = buf[*pos];
    (*pos)++;
    s->w8 |= buf[*pos] << 8;
    (*pos)++;
    s->wC = buf[*pos];
    (*pos)++;
    s->wC |= buf[*pos] << 8;
    (*pos)++;
    s->w8 |= (buf[*pos] & 0xF) << 16;
    s->wC |= (buf[*pos] & 0xF0) << 12;
    (*pos)++;
    s->w10 = buf[*pos];
    (*pos)++;
    s->w10 |= buf[*pos] << 8;
    (*pos)++;
    s->w10 |= buf[*pos] << 16;
    (*pos)++;
    s->w10 |= buf[*pos] << 24;
    (*pos)++;
}
typedef struct {
    u8 b0;
    u8 b1;
    u16 h[6];
    u16 g[4];
    u8 b16;
    u8 pad17;
    u16 h18;
    u8 b1a;
    u8 b1b;
    u8 b1c;
    u8 pad1d[3];
    u32 w20;
    u8 b24;
} S32E0A0;

/* Packs one record of Home Run mode in the saved bytes. */
void HomeRunSave_PackRecord(u8 *buf, S32E0A0 *s, u16 *pos) {
    s32 i;
    u32 v;
    u32 w;
    u32 mask;

    buf[*pos] = s->b1a; (*pos)++;
    buf[*pos] = s->b1b; (*pos)++;
    buf[*pos] = s->h[0]; *pos += 1;
    buf[*pos] = s->h[1]; *pos += 1;
    buf[*pos] = s->h[2]; *pos += 1;
    buf[*pos] = s->h[3]; *pos += 1;
    buf[*pos] = s->h[4]; *pos += 1;
    buf[*pos] = s->h[5]; *pos += 1;
    w = 0;
    for (i = 0; i < 6; i++) {
        w |= ((s->h[i] & 0x1F00) >> 8) << (i * 5);
    }
    for (i = 0, mask = 0xFF; i < 4; i++) {
        v = w & mask;
        mask <<= 8;
        v = v >> (i * 8);
        buf[*pos] = v;
        *pos += 1;
    }
    buf[*pos] = s->g[0]; (*pos)++;
    buf[*pos] = s->g[1]; (*pos)++;
    buf[*pos] = s->g[2]; (*pos)++;
    buf[*pos] = s->g[3]; (*pos)++;
    w = 0;
    for (i = 0; i < 4; i++) {
        w |= ((s->g[i] & 0x1F00) >> 8) << (i * 5);
    }
    buf[*pos] = w; (*pos)++;
    buf[*pos] = w >> 8; (*pos)++;
    buf[*pos] = s->w20; (*pos)++;
    buf[*pos] = s->w20 >> 8; (*pos)++;
    buf[*pos] = (s->w20 >> 16) & 0xF;
    buf[*pos] |= (s->b1c & 0xF) << 4; (*pos)++;
    buf[*pos] |= (s->b1c >> 4) & 3;
    buf[*pos] |= (fn_1_32EEA0(s->b1) & 0x3F) << 2; (*pos)++;
    buf[*pos] = s->h18; (*pos)++;
    buf[*pos] = (s->h18 >> 8) & 3;
    buf[*pos] |= (s->b16 & 0xF) << 2;
    buf[*pos] |= (s->b0 & 1) << 6;
    buf[*pos] |= (s->b24 & 1) << 7; (*pos)++;
    buf[*pos] = (s->b24 >> 1) & 3; (*pos)++;
}
typedef struct {
    u8 x0; u8 x1; u16 a[10]; u8 x16; u8 pad17; u16 x18; u8 x1a; u8 x1b; u8 x1c; u8 pad1d[3]; u32 x20; u8 x24;
} R32E44C;
/* Reads one record of Home Run mode from the saved bytes. */
void HomeRunSave_UnpackRecord(u8 *src, R32E44C *out, u16 *pos) {
    s32 i;
    u32 v;
    u32 m;
    u8 s;
    out->x1a = src[*pos]; (*pos)++;
    out->x1b = src[*pos]; (*pos)++;
    out->a[0] = src[*pos]; (*pos)++;
    out->a[1] = src[*pos]; (*pos)++;
    out->a[2] = src[*pos]; (*pos)++;
    out->a[3] = src[*pos]; (*pos)++;
    out->a[4] = src[*pos]; (*pos)++;
    out->a[5] = src[*pos]; (*pos)++;
    v = src[*pos]; (*pos)++;
    v |= src[*pos] << 8; (*pos)++;
    v |= src[*pos] << 16; (*pos)++;
    v |= src[*pos] << 24; (*pos)++;
    m = 0x1F;
    s = 0;
    for (i = 0; i < 10; i++) {
        out->a[i] |= ((v & m) >> s) << 8;
        m <<= 5;
        s += 5;
    }
    out->a[6] = src[*pos]; (*pos)++;
    out->a[7] = src[*pos]; (*pos)++;
    out->a[8] = src[*pos]; (*pos)++;
    out->a[9] = src[*pos]; (*pos)++;
    v = src[*pos]; (*pos)++;
    v |= src[*pos] << 8; (*pos)++;
    m = 0x1F;
    s = 0;
    for (i = 0; i < 4; i++) {
        out->a[6 + i] |= ((v & m) >> s) << 8;
        m <<= 5;
        s += 5;
    }
    out->x20 = src[*pos]; (*pos)++;
    out->x20 |= src[*pos] << 8; (*pos)++;
    out->x20 |= (src[*pos] & 0xF) << 16;
    out->x1c = (src[*pos] >> 4) & 0xF; (*pos)++;
    out->x1c |= (src[*pos] & 3) << 4;
    out->x1 = fn_1_32EEF0((src[*pos] >> 2) & 0x3F);
    (*pos)++;
    out->x18 = src[*pos]; (*pos)++;
    out->x18 |= (src[*pos] & 3) << 8;
    out->x16 = (src[*pos] >> 2) & 0xF;
    out->x0 = (src[*pos] >> 6) & 1;
    out->x24 = (src[*pos] >> 7) & 1; (*pos)++;
    out->x24 |= (src[*pos] & 3) << 1; (*pos)++;
}
#pragma opt_common_subs reset
/* Packs all the records of Home Run mode, for both kinds of controller, to save them. */
void HomeRunSave_Pack(void) {
    u16 pos = 0;
    s32 i;
    s32 j;
    s32 n;
    u8 *p;

    for (n = 0; n < 0x139A; n++) {
        lbl_1_bss_12084[n] = 0;
    }
    for (i = 0; i < 11; i++) {
        HomeRunSave_PackRecord(lbl_1_bss_12084, (S32E0A0 *)(gHomeRunMode[0] + i * 0x28 + 0), &pos);
    }
    for (i = 0; i < 10; i++) {
        HomeRunSave_PackRecord(lbl_1_bss_12084, (S32E0A0 *)(gHomeRunMode[0] + i * 0x28 + 0x1B8), &pos);
    }
    for (i = 0; i < 37; i++) {
        HomeRunSave_PackRecord(lbl_1_bss_12084, (S32E0A0 *)(gHomeRunMode[0] + i * 0x28 + 0x348), &pos);
    }
    for (i = 0; i < 37; i++) {
        HomeRunSave_PackRecord(lbl_1_bss_12084, (S32E0A0 *)(gHomeRunMode[0] + i * 0x28 + 0x910), &pos);
    }
    HomeRunSave_PackRecord(lbl_1_bss_12084, (S32E0A0 *)(gHomeRunMode[0] + 0xED8), &pos);
    HomeRunSave_PackSettings(lbl_1_bss_12084, (S32DD94 *)(gHomeRunMode[0] + 0xFEC), &pos);
    for (i = 0; i < 11; i++) {
        HomeRunSave_PackRecord(lbl_1_bss_12084, (S32E0A0 *)(gHomeRunMode[0] + i * 0x28 + 0x1014), &pos);
    }
    for (i = 0; i < 10; i++) {
        HomeRunSave_PackRecord(lbl_1_bss_12084, (S32E0A0 *)(gHomeRunMode[0] + i * 0x28 + 0x11CC), &pos);
    }
    for (i = 0; i < 37; i++) {
        HomeRunSave_PackRecord(lbl_1_bss_12084, (S32E0A0 *)(gHomeRunMode[0] + i * 0x28 + 0x135C), &pos);
    }
    for (i = 0; i < 37; i++) {
        HomeRunSave_PackRecord(lbl_1_bss_12084, (S32E0A0 *)(gHomeRunMode[0] + i * 0x28 + 0x1924), &pos);
    }
    HomeRunSave_PackRecord(lbl_1_bss_12084, (S32E0A0 *)(gHomeRunMode[0] + 0x1EEC), &pos);
    HomeRunSave_PackSettings(lbl_1_bss_12084, (S32DD94 *)(gHomeRunMode[0] + 0x2000), &pos);
}

/* Reads all the records of Home Run mode when the game starts. */
void HomeRunSave_Unpack(void) {
    void fn_1_32EDE8(void);
    extern u8* gHomeRunMode[];
    u16 pos = 0;
    s32 i;
    for (i = 0; i < 11; i++) {
        HomeRunSave_UnpackRecord(lbl_1_bss_12084, (R32E44C *)(gHomeRunMode[0] + i * 0x28 + 0), &pos);
    }
    for (i = 0; i < 10; i++) {
        HomeRunSave_UnpackRecord(lbl_1_bss_12084, (R32E44C *)(gHomeRunMode[0] + i * 0x28 + 0x1B8), &pos);
    }
    for (i = 0; i < 37; i++) {
        HomeRunSave_UnpackRecord(lbl_1_bss_12084, (R32E44C *)(gHomeRunMode[0] + i * 0x28 + 0x348), &pos);
    }
    for (i = 0; i < 37; i++) {
        HomeRunSave_UnpackRecord(lbl_1_bss_12084, (R32E44C *)(gHomeRunMode[0] + i * 0x28 + 0x910), &pos);
    }
    HomeRunSave_UnpackRecord(lbl_1_bss_12084, (R32E44C *)(gHomeRunMode[0] + 0xED8), &pos);
    HomeRunSave_UnpackSettings(lbl_1_bss_12084, (S32DEF8 *)(gHomeRunMode[0] + 0xFEC), &pos);
    for (i = 0; i < 11; i++) {
        HomeRunSave_UnpackRecord(lbl_1_bss_12084, (R32E44C *)(gHomeRunMode[0] + i * 0x28 + 0x1014), &pos);
    }
    for (i = 0; i < 10; i++) {
        HomeRunSave_UnpackRecord(lbl_1_bss_12084, (R32E44C *)(gHomeRunMode[0] + i * 0x28 + 0x11CC), &pos);
    }
    for (i = 0; i < 37; i++) {
        HomeRunSave_UnpackRecord(lbl_1_bss_12084, (R32E44C *)(gHomeRunMode[0] + i * 0x28 + 0x135C), &pos);
    }
    for (i = 0; i < 37; i++) {
        HomeRunSave_UnpackRecord(lbl_1_bss_12084, (R32E44C *)(gHomeRunMode[0] + i * 0x28 + 0x1924), &pos);
    }
    HomeRunSave_UnpackRecord(lbl_1_bss_12084, (R32E44C *)(gHomeRunMode[0] + 0x1EEC), &pos);
    HomeRunSave_UnpackSettings(lbl_1_bss_12084, (S32DEF8 *)(gHomeRunMode[0] + 0x2000), &pos);
    fn_1_32EDE8();
}

void fn_1_32EDD4(void) {
    memset(lbl_1_bss_12084, 0, 0x139A);
}

extern u8* gHomeRunMode[];
extern s32 Input_GetControllerType(s32);
extern u8* HomeRunMode_GetPlayerData(void);
extern void HomeRunMode_ClearMarks(void);
void fn_1_32EDE8(void) {
    HomeRunMode_ClearMarks();
}

/* Forgets which records are the last ones made. */
void HomeRunMode_ClearMarks(void) {
    u8 v = 0xFF;
    HomeRunMode_GetPlayerData()[1] = v;
    HomeRunMode_GetPlayerData()[2] = v;
    HomeRunMode_GetPlayerData()[4] = v;
    HomeRunMode_GetPlayerData()[5] = v;
    (*(u8**)&gHomeRunMode)[0x1F15] = v;
    (*(u8**)&gHomeRunMode)[0x1F16] = v;
    (*(u8**)&gHomeRunMode)[0x1F18] = v;
    (*(u8**)&gHomeRunMode)[0x1F19] = v;
}

/* Gives the player chosen in Home Run mode and the marks of his last records. */
u8* HomeRunMode_GetPlayerData(void) {
    if (Input_GetControllerType(0) == 0) {
        return gHomeRunMode[0] + 0x1F14;
    }
    return gHomeRunMode[0] + 0xF00;
}

int fn_1_32EEA0(u8 c) {
    if (c >= 0x9C && c <= 0x9D) {
        return c - 0x7D;
    }
    if (c >= 0xA6 && c <= 0xAA) {
        return c - 0x85;
    }
    if (c >= 1 && c <= 0x1E) {
        return c;
    }
    return 1;
}

void fn_1_32EF58(void);
int fn_1_32EEF0(u8 c) {
    if (c >= 0x1F && c <= 0x20) {
        return c + 0x7D;
    }
    if (c >= 0x21 && c <= 0x26) {
        return c + 0x85;
    }
    if (c >= 1 && c <= 0x1E) {
        return c;
    }
    return 1;
}

void fn_1_32EF40(s32 *arg0) {
    gGameState[0x1F] = *arg0;
    fn_1_32EF58();
}

void fn_1_32EF54(void) {
    fn_1_32EF58();
}

void fn_1_32EF58(void) {
    extern u8 *gMatch;
    gMatch[4] = gGameState[0x1F];
    (*(u8 **)&gHomeRunMode)[0x100E] = gGameState[0x1F];
    (*(u8 **)&gHomeRunMode)[0xFEF] = gGameState[0x1F];
}
#pragma opt_propagation off
typedef struct { u32 a : 3; u32 b : 2; u32 c : 4; u32 d : 1; u32 e : 1; u32 f : 2; u32 g : 1; u32 h : 1; u32 i : 1; u32 j : 3; u32 k : 6; u32 l : 1; u32 m : 6; } Flags32EF98;
/* Counts one more try and sets up the match of Home Run mode. */
void HomeRunMode_StartTry(void) {
    extern u8 *gHomeRunMode[];
    extern s8 *gGameState;
    extern u8 *gAtBat;
    extern u8 *HomeRunMode_GetRankingEntry(s32);
    extern u8 *HomeRunMode_GetRanking(void);
    extern void DisplayStyle_Reset(void);
    u8 v; u8 on;
    Flags32EF98 *f;
    if (*(u16 *)(gHomeRunMode[0] + 0xFF0) < 0xFFFF) {
        (*(u16 *)(gHomeRunMode[0] + 0xFF0))++;
    }
    on = 1;
    ((u8 *)gGameState)[0x17] = on;
    v = ((u8 *)gGameState)[0x1F] - 1;
    HomeRunMode_GetRankingEntry(0xA)[0x1C] = v;
    ((Flags32EF98 *)(gGameState + 0x14C))->a = on;
    ((Flags32EF98 *)(gGameState + 0x14C))->b = 0;
    ((Flags32EF98 *)(gGameState + 0x14C))->j = 0;
    ((Flags32EF98 *)(gGameState + 0x14C))->c = 0;
    ((Flags32EF98 *)(gGameState + 0x14C))->d = 0;
    ((Flags32EF98 *)(gGameState + 0x14C))->e = 0;
    ((Flags32EF98 *)(gGameState + 0x14C))->f = 0;
    ((Flags32EF98 *)(gGameState + 0x14C))->g = 0;
    ((Flags32EF98 *)(gGameState + 0x14C))->i = 0;
    ((Flags32EF98 *)(gGameState + 0x14C))->l = 0;
    *(u16 *)(gAtBat + 0x37C0A) = *(u16 *)(HomeRunMode_GetRankingEntry(0) + 0x18);
    gAtBat[0x37C0C] = HomeRunMode_GetRanking()[0x1A];
    DisplayStyle_Reset();
}
#pragma opt_propagation reset
#pragma dont_inline off
#pragma inline_depth(8)
typedef struct {
    void *x0;
    void *x4;
    void *x8;
    u32 b0 : 1;
    u32 b1 : 1;
    u32 b2 : 2;
    u32 f4 : 4;
    u32 b8 : 1;
    u32 f9 : 4;
    u32 b13 : 1;
    u32 rest : 18;
} Ent32F0E8;
typedef struct { u8 d[0xB0]; } Big32F0E8;
typedef struct { u32 a; u32 b; } Small32F0E8;
typedef struct { u8 x0; u8 x1; u16 a[10]; u8 x16; u8 pad17; u16 x18; u8 x1a; u8 x1b; u8 pad1c[4]; s32 x20; u8 x24; } Info32F0E8;
extern u8 *HomeRunMode_GetCurrentResult(void);
extern u8 *HomeRunMode_GetRankingEntry(s32);
extern u8 *HomeRunMode_GetSettings(void);
extern u8 Player_GetRecordTeam(void *);
extern void Player_Pack(void *, void *);
extern void Player_GetRoleSettings(void *, void *);
extern u8 *Lineup_GetPlayerInRow(u8, s16);
extern s32 Lineup_GetStarterCount(u8);
extern void Match_BuildMlbTeam(s32, u8);
extern void Match_BuildTeamFromList(u8, void *, u16, void *);
extern s32 Player_GetSavedNameLetter(void *, s32);
extern s32 Player_GetOriginIcon(void *);
extern s32 Player_GetPlateBack(void *);
extern s32 Player_GetId(void *);
extern s32 PackedPlayer_GetMainPosition(void *);
extern void Player_SetRecordTeam(void *, u8);
extern s32 Player_GetPower(void *);
extern void Lineup_InitRequest(void *);

/* the ten base values of the player go to the career record */
static inline void CopyValues32F0E8(void *arg2) {
    s32 i;
    for (i = 0; i < 10; i++) {
        u16 v = ((u16 (*)(void *, s32))Player_GetSavedNameLetter)(arg2, i);
        ((Info32F0E8 *)HomeRunMode_GetRankingEntry(10))->a[i] = v;
    }
}
/* Chooses the batter of Home Run mode and prepares both teams with him. */
void HomeRunMode_SetPlayer(s32 arg0, s32 arg1, void *arg2) {
    s32 j;
    s32 n;
    s32 i;
    s32 h;

    HomeRunMode_GetPlayerData()[3] = arg0;
    Player_Copy(HomeRunMode_GetPlayerData() + 8, arg2);
    HomeRunMode_GetPlayerData()[0] = 1;
    HomeRunMode_GetCurrentResult()[6] = Player_GetId(arg2);
    HomeRunMode_GetCurrentResult()[9] = arg0;
    ((Info32F0E8 *)HomeRunMode_GetRankingEntry(10))->x0 = 1;
    ((Info32F0E8 *)HomeRunMode_GetRankingEntry(10))->x1 = arg0;
    CopyValues32F0E8(arg2);
    ((Info32F0E8 *)HomeRunMode_GetRankingEntry(10))->x16 = Player_GetPlateBack(arg2);
    ((Info32F0E8 *)HomeRunMode_GetRankingEntry(10))->x18 = *(u16 *)(gAtBat + 0x37C0E);
    ((Info32F0E8 *)HomeRunMode_GetRankingEntry(10))->x1a = *(gAtBat + 0x37C10);
    ((Info32F0E8 *)HomeRunMode_GetRankingEntry(10))->x1b = ((u8 (*)(void *))Player_GetPower)(arg2);
    ((Info32F0E8 *)HomeRunMode_GetRankingEntry(10))->x20 = *(s32 *)HomeRunMode_GetCurrentResult();
    ((Info32F0E8 *)HomeRunMode_GetRankingEntry(10))->x24 = Player_GetOriginIcon(arg2);
    if (arg0 <= 0x1E) {
        Ent32F0E8 ents[44];
        Big32F0E8 big;
        Small32F0E8 small;
        u8 info[4];
        u8 *p;
        s32 i;

        Match_BuildMlbTeam(1, arg0);
        n = Roster_CountTeamPlayers(arg0);
        p = Lineup_GetPlayerInRow(0, arg1);
        memset(ents, 0, sizeof(ents));
        for (i = 0; i < n; i++) {
            ents[i].b0 = 1;
        }
        for (i = 0; i < n; i++) {
            h = Roster_GetTeamPlayerIdAt(arg0, i);
            if ((u16)h) {
                ents[i].x0 = Roster_GetTeamSlot((u8)arg0, (s16)i);
                ents[i].x4 = ((void *(*)(u16))PlayerTable_GetById)(h);
            }
        }
        ents[0].x8 = *(void **)(p + 0xC);
        Player_Pack(&big, ents[0].x8);
        Player_GetRoleSettings(&small, ents[0].x8);
        ents[0].x4 = &big;
        ents[0].x0 = &small;
        ents[0].b1 = 1;
        ents[0].f9 = 1;
        ents[0].b13 = 1;
        ents[0].f4 = PackedPlayer_GetMainPosition(ents[0].x4);
        ents[0].b8 = 1;
        Lineup_InitRequest(info);
        info[0] = gMatch[0x6DE];
        info[1] = gMatch[0xF60];
        info[3] = 0;
        Match_BuildTeamFromList(0, ents, n, info);
        gMatch[0x6D9] = arg0;
        gMatch[0xF75] = arg0;
    } else {
        Ent32F0E8 ents[44];
        Big32F0E8 big;
        Small32F0E8 small;
        u8 info[4];
        s32 i;

        Match_BuildMlbTeam(1, 1);
        n = Roster_CountTeamPlayers(1);
        memset(ents, 0, sizeof(ents));
        for (i = 0; i < n; i++) {
            ents[i].b0 = 1;
        }
        for (i = 0; i < n; i++) {
            h = Roster_GetTeamPlayerIdAt(1, i);
            if ((u16)h) {
                ents[i].x0 = Roster_GetTeamSlot(1, (s16)i);
                ents[i].x4 = ((void *(*)(u16))PlayerTable_GetById)(h);
            }
        }
        h = 0;
        if ((u32)(arg0 - 0x9C) <= 3) {
            j = arg1 + (arg0 - 0x9C) * 0x28;
            h = Roster_GetTeamPlayerIdAt(0, j);
            ents[0].x0 = Roster_GetTeamSlot(0, (s16)j);
            ents[0].x4 = ((void *(*)(u16))PlayerTable_GetById)(h);
            h = 0;
        } else if ((u32)(arg0 - 0xA6) <= 4) {
            ents[0].x8 = gMatch + 0x10000 + (arg1 + (arg0 - 0xA6) * 0x28) * 0xE4 - 0x1330;
            Player_Pack(&big, ents[0].x8);
            Player_GetRoleSettings(&small, ents[0].x8);
            ents[0].x4 = &big;
            ents[0].x0 = &small;
            h = ((s32 (*)(void *))Player_GetRecordTeam)(ents[0].x8);
        }
        ents[0].b1 = 1;
        ents[0].f9 = 1;
        ents[0].b13 = 1;
        ents[0].f4 = PackedPlayer_GetMainPosition(ents[0].x4);
        ents[0].b8 = 1;
        Lineup_InitRequest(info);
        info[0] = gMatch[0x6DE];
        info[1] = gMatch[0xF60];
        info[3] = 0;
        Match_BuildTeamFromList(0, ents, n, info);
        for (i = 0; i < 2; i++) {
            u8 m = Lineup_GetStarterCount(i);
            s32 k;
            for (k = 0; k < m; k++) {
                Player_SetRecordTeam(*(void **)(Lineup_GetPlayerInRow(i, k) + 0xC), h);
            }
        }
        gMatch[0x6D9] = h;
        gMatch[0xF75] = h;
    }
    *(s32 *)(gMatch + 0xF6C) = 0;
    *(s32 *)(gMatch + 0x1808) = 0;
    gGameState[0x18] = 0;
    gGameState[0x19] = 0;
    HomeRunMode_GetSettings()[1] = arg0;
    HomeRunMode_GetSettings()[2] = arg1;
}
#pragma inline_depth(smart)
#pragma dont_inline reset

/* Creates the first screen of Home Run mode for the scene manager. */
void *HomeRunMenu_New(void *arg0) {
    void *p = Memory_NewInHeap(0x3DB0, 1);
    if (p != 0) {
        p = HomeRunMenu_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}
#pragma cplusplus on
extern "C" u8 *HomeRunMode_GetSettings(void);
extern "C" u8 *HomeRunMode_GetRankingEntry(s32);
extern "C" s32 Scene_GetPrevious(...);
extern "C" s32 MenuScreen_Create(...);
extern "C" u8 lbl_1_data_125D30[];
/* Starts the first screen of Home Run mode, with the cursor on the part he comes from. */
void * HomeRunMenu_Create(void * self_) {
    u8 * self = (u8 *)self_;
    ((s32 (*)(s32))MenuScreen_Create)((s32)(self));
    *(u8 **)self = lbl_1_data_125D30;
    *(s32 *)(self + 0x2940) = 0;
    *(s32 *)(self + 0x2944) = 0;
    __construct_array(self + 0x2950, Picture_Create, Picture_Destroy, 0x100, 3);
    __construct_array(self + 0x2C60, Picture_Create, Picture_Destroy, 0x100, 5);
    __construct_array(self + 0x3160, Picture_Create, Picture_Destroy, 0x100, 5);
    __construct_array(self + 0x3660, Picture_Create, Picture_Destroy, 0x100, 2);
    __construct_array(self + 0x3860, Picture_Create, Picture_Destroy, 0x100, 2);
    Picture_Create(self + 0x3A60);
    Picture_Create(self + 0x3B60);
    Picture_Create(self + 0x3C60);
    switch (((s32 (*)(void *))Scene_GetPrevious)(Scene_GetManager())) {
    case 0x38:
        *(s32 *)(self + 0x2948) = 0;
        break;
    case 0x3B:
        *(s32 *)(self + 0x2948) = 1;
        break;
    case 0x27:
        *(s32 *)(self + 0x2948) = 4;
        break;
    default:
        *(s32 *)(self + 0x2948) = 0;
        break;
    }
    if (*HomeRunMode_GetRankingEntry(0) == 0) {
        HomeRunMode_GetPlayerData()[0] = 0;
        HomeRunMode_GetPlayerData()[1] = 0xFF;
        HomeRunMode_GetPlayerData()[2] = 0xFF;
        HomeRunMode_GetPlayerData()[3] = 0;
        HomeRunMode_GetPlayerData()[4] = 0xFF;
        HomeRunMode_GetPlayerData()[5] = 0xFF;
        Player_SetSavedNameLetter(HomeRunMode_GetPlayerData() + 8, 0, 0xFFFF);
        *(s32 *)(self + 0x2944) |= 1;
    }
    gGameState[0x22] = (*HomeRunMode_GetSettings() >> 1) & 1;
    gGameState[0x24] = *HomeRunMode_GetSettings() & 1;
    *(s32 *)(self + 0x2C50) = 0;
    *(s32 *)(self + 0x2C54) = 0;
    *(s32 *)(self + 0x2C58) = 0;
    *(s32 *)(self + 0x3D74) = 0;
    *(s32 *)(self + 0x3D78) = 0;
    *(s32 *)(self + 0x3D7C) = 0;
    *(s32 *)(self + 0x3D80) = 0;
    *(s32 *)(self + 0x3D84) = 0;
    *(s32 *)(self + 0x3D98) = 0;
    *(s32 *)(self + 0x3D9C) = 0;
    *(s32 *)(self + 0x3DA0) = 0;
    *(s32 *)(self + 0x3DA4) = 0;
    return self;
}
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void __destroy_arr(void *, void *, s32, s32);
extern "C" void MenuScreen_Destroy(void *, s32);
/* Deletes the first screen of Home Run mode. */
extern "C" void *HomeRunMenu_Destroy(void *arg0, s32 arg1) {
    long off;
    u32 i;
    u32 j;
    long off2;
    register u8 *self = (u8 *)arg0;
    if (arg0) {
        *(void **)self = lbl_1_data_125D30;
        for (i = 0, off = 0; i < 3; i++, off += 4) {
            ObjVt31F114 *q = *(ObjVt31F114 **)(self + off + 0x2C50);
            if (q) {
                if (q) {
                    q->vf08(1);
                }
                *(ObjVt31F114 **)(self + (u32)off + 0x2C50) = 0;
            }
        }
        for (j = 0, off2 = 0; j < 2; j++, off2 += 4) {
            ObjVt31F114 *q = *(ObjVt31F114 **)(self + off2 + 0x3DA0);
            if (q) {
                if (q) {
                    q->vf08(1);
                }
                *(ObjVt31F114 **)(self + (u32)off2 + 0x3DA0) = 0;
            }
        }
        Picture_Destroy(self + 0x3C60, -1);
        Picture_Destroy(self + 0x3B60, -1);
        Picture_Destroy(self + 0x3A60, -1);
        __destroy_arr(self + 0x3860, (void *)Picture_Destroy, 0x100, 2);
        __destroy_arr(self + 0x3660, (void *)Picture_Destroy, 0x100, 2);
        __destroy_arr(self + 0x3160, (void *)Picture_Destroy, 0x100, 5);
        __destroy_arr(self + 0x2C60, (void *)Picture_Destroy, 0x100, 5);
        __destroy_arr(self + 0x2950, (void *)Picture_Destroy, 0x100, 3);
        MenuScreen_Destroy(self, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline reset

const s32 file32FB94[1] = { 0x33F };
void fn_1_32FB94(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), (void *)file32FB94, 1);
    Screen_SetState(arg0, 2);
}

#pragma cplusplus on
/* Builds the first screen of Home Run mode. */
extern "C" void HomeRunMenu_BuildStep(V32FBDC *arg0) {
    arg0->vC0(0x1A1, 0);
    *(void **)((u8 *)arg0 + 0x2938) = MainSavePort_New(arg0, 0);
    if (fn_1_DA32C(Scene_GetManager()) == 0) {
        Scene_ShowBackground(Scene_GetManager());
    }
    MenuScreen_Build(arg0);
    HomeRunMenu_BuildParts(arg0);
    fn_1_32FC68(0);
    Screen_SetState(arg0, 5);
}
#pragma cplusplus reset

extern u8 lbl_1_bss_12080;
void fn_1_32FC68(u8);
void fn_1_32FC68(u8 arg0) {
    lbl_1_bss_12080 = arg0;
}
int Node_IsVisible(void *);
#pragma dont_inline off
#pragma inline_depth(8)
#pragma cplusplus on
class A32FC74 { public: virtual void m0(); virtual void m1(); virtual void m2(s32); };
class B32FC74 { public: virtual void m00(); virtual void m01(); virtual void m02(); virtual void m03(); virtual void m04(); virtual void m05(); virtual void m06(); virtual void m07(); virtual void m08(); virtual void m09(); virtual void m10(); virtual void m11(); virtual void m12(); virtual void m13(); virtual void m14(); virtual void m15(); virtual void m16(); virtual void m17(); virtual void m18(); virtual void m19(); virtual void m20(); virtual void m21(); virtual void m22(); virtual void m23(); virtual void m24(); virtual void m25(); virtual void m26(); virtual void m27(); virtual void m28(); virtual void m29(); virtual void m30(); virtual void m31(); virtual void m32(); virtual void m33(); virtual void m34(); virtual void m35(); virtual void m36(); virtual void m37(); virtual void m38(); virtual void m39(); virtual void m40(); virtual void m41(); virtual void m42(); virtual void m43(); virtual void m44(); virtual void m45(); virtual void mC0(s32, s32); };
static inline void vA32FC74(void *o, s32 a) { ((A32FC74 *)o)->m2(a); }
static inline void vB32FC74(void *o, s32 a, s32 b) { ((B32FC74 *)o)->mC0(a, b); }
#pragma cplusplus reset
u8 *HomeRunMode_GetSettings(void);
s16 *Layout_GetPlace(s32, s32);
void Picture_SetPalettes(void *, void *);
void YesNoWindow_Open(void *, s32, s32);
u32 Engine_GetFrameCount(void);
/* Handles the first screen of Home Run mode: play, records, save, erase and options. */
void HomeRunMenu_Update(u8 *self) {
    s16 *p;
    Screen_Update(self);
    if ((Engine_GetFrameCount() >> 3) & 1) {
        Picture_SetPalettes(self + 0x3c60, self + 0x3d88);
    } else {
        Picture_SetPalettes(self + 0x3c60, self + 0x3d90);
    }
    if (Input_IsLeftPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        if (--*(s32 *)(self + 0x2948) < 0) {
            *(s32 *)(self + 0x2948) = 4;
        }
        p = Layout_GetPlace(0x33f, ((s32 *)(self + 0x3d74))[*(s32 *)(self + 0x2948)]);
        Pane_SetPosXY(self + 0x3c60, p[0], p[1]);
    } else if (Input_IsRightPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        if (++*(s32 *)(self + 0x2948) >= 5) {
            *(s32 *)(self + 0x2948) = 0;
        }
        p = Layout_GetPlace(0x33f, ((s32 *)(self + 0x3d74))[*(s32 *)(self + 0x2948)]);
        Pane_SetPosXY(self + 0x3c60, p[0], p[1]);
    } else if (Input_IsAcceptPressed(0) != 0) {
        switch (*(s32 *)(self + 0x2948)) {
        case 0:
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            vA32FC74(self + 0x3c60, 0);
            vB32FC74(self, 0x38, 0);
            Screen_SetState(self, 7);
            break;
        case 1:
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            vA32FC74(self + 0x3c60, 0);
            vB32FC74(self, 0x3b, 0);
            Screen_SetState(self, 7);
            break;
        case 2:
            if (Node_IsVisible(self + 0x3860) == 0) {
                *(s32 *)(self + 0x2940) = 1;
                *(s32 *)(self + 0x293c) = 0;
                Screen_SetState(self, 0xf);
            } else {
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
            }
            break;
        case 3:
            if (Node_IsVisible(self + 0x3960) == 0) {
                *(s32 *)(self + 0x293c) = 3;
                YesNoWindow_Open(*(void **)(self + 0x3da4), 1, 1);
                Screen_SetState(self, 0xf);
            } else {
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
            }
            break;
        case 4:
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            vA32FC74(self + 0x3c60, 0);
            if (Input_GetControllerType(0) == 0) {
                vB32FC74(self, 0x28, 0);
            } else {
                vB32FC74(self, 0x27, 0);
            }
            Screen_SetState(self, 7);
            break;
        }
    } else if (Input_IsCancelPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        if (HomeRunMode_GetSettings()[0x14] != 0) {
            *(s32 *)(self + 0x2940) = 2;
            *(s32 *)(self + 0x293c) = 0;
            YesNoWindow_Open(*(void **)(self + 0x3da0), 1, 1);
            Screen_SetState(self, 0xf);
        } else {
            vB32FC74(self, 0x1a1, 0);
            Screen_SetState(self, 7);
        }
    }
}
#pragma inline_depth(smart)
#pragma dont_inline reset
typedef struct V3303DC V3303DC;
void fn_1_3303DC(V3303DC *arg0);
u8 *HomeRunMode_GetSettings(void);
u8 *HomeRunMode_GetPlayerData(void);
u8 *HomeRunMode_GetPointsRow(s32);
u8 *HomeRunMode_GetClubRow(s32);
u8 *HomeRunMode_GetClubPointsRow(s32);
u8 *HomeRunMode_GetRankingEntry(s32);
u8 *HomeRunMode_GetRanking(void);
s32 YesNoWindow_IsWaiting(void *);
s32 YesNoWindow_ReadAnswer(void *);
void HomeRunSave_Pack(void);
s32 HomeRunSave_GetBuffer(void);
void MainSavePort_StartWrite(void *, s32, s32, s32);
void fn_1_32EDD4(void);
void HomeRunMenu_ShadeOptions(u8 *);
void NumberText_SetValue(void *, s32, s32, s32);
/* Asks, saves or erases the records of Home Run mode. */
void HomeRunMenu_UpdateSave(u8 *self) {
    s16 *p;
    switch (*(s32 *)(self + 0x293c)) {
    case 0:
        if (YesNoWindow_IsWaiting(*(void **)(self + 0x3da0)) == 0) {
            if (YesNoWindow_ReadAnswer(*(void **)(self + 0x3da0)) != 0) {
                *(s32 *)(self + 0x293c) = 1;
            } else {
                if (*(s32 *)(self + 0x2940) == 2) {
                    Screen_SetState(self, 7);
                } else {
                    Screen_SetState(self, 6);
                }
                *(s32 *)(self + 0x2940) = 0;
            }
        }
        break;
    case 1:
        *(s32 *)(self + 0x293c) = 2;
        HomeRunSave_Pack();
        MainSavePort_StartWrite(*(void **)(self + 0x2938), 7, HomeRunSave_GetBuffer(), 0x149a);
        break;
    case 2:
        if (SavePort_IsBusy(*(void **)(self + 0x2938)) == 0) {
            if (((s32 (*)(void *))fn_1_3303DC)(*(void **)(self + 0x2938)) == 0) {
                HomeRunMode_GetSettings()[0x14] = 0;
                HomeRunMenu_ShadeOptions(self);
            }
            if (*(s32 *)(self + 0x2940) == 2) {
                Screen_SetState(self, 7);
            } else {
                Screen_SetState(self, 6);
            }
            *(s32 *)(self + 0x2940) = 0;
        }
        break;
    case 3:
        if (YesNoWindow_IsWaiting(*(void **)(self + 0x3da4)) == 0) {
            if (YesNoWindow_ReadAnswer(*(void **)(self + 0x3da4)) != 0) {
                *(s32 *)(self + 0x293c) = 4;
            } else {
                Screen_SetState(self, 6);
            }
        }
        break;
    case 4:
        memset(HomeRunMode_GetRankingEntry(0), 0, 0x1b8);
        memset(HomeRunMode_GetPointsRow(0), 0, 0x190);
        memset(HomeRunMode_GetClubRow(0), 0, 0x5c8);
        memset(HomeRunMode_GetClubPointsRow(0), 0, 0x5c8);
        memset(HomeRunMode_GetRanking(), 0, 0x28);
        memset(HomeRunMode_GetPlayerData(), 0, 0xec);
        memset(HomeRunMode_GetSettings(), 0, 0x18);
        memset(HomeRunMode_GetCurrentResult(), 0, 0x10);
        HomeRunMode_GetPlayerData()[1] = 0xff;
        HomeRunMode_GetPlayerData()[2] = 0xff;
        HomeRunMode_GetPlayerData()[4] = 0xff;
        HomeRunMode_GetPlayerData()[5] = 0xff;
        fn_1_32EDD4();
        *(s16 *)(gAtBat + 0x37c0a) = 0;
        gAtBat[0x37c0c] = 0;
        *(u32 *)(self + 0x2944) |= 3;
        *(s32 *)(self + 0x293c) = 5;
        NumberText_SetValue(*(void **)(self + 0x2c50), *(u16 *)(HomeRunMode_GetRankingEntry(0) + 0x18), 1, 0);
        NumberText_SetValue(*(void **)(self + 0x2c54), (s32)(3.2808f * (f32)HomeRunMode_GetRanking()[0x1a]), 1, 0);
        NumberText_SetValue(*(void **)(self + 0x2c58), *(s32 *)(HomeRunMode_GetPointsRow(0) + 0x20), 1, 0);
        *(s32 *)(self + 0x2948) = 0;
        p = Layout_GetPlace(0x33f, *(s32 *)(self + 0x3d74));
        Pane_SetPosXY(self + 0x3c60, p[0], p[1]);
        HomeRunMode_GetSettings()[0x14] = 1;
        HomeRunMenu_ShadeOptions(self);
        break;
    case 5:
        Screen_SetState(self, 6);
        break;
    }
}

#pragma cplusplus on
extern "C" void fn_1_3303DC(V3303DC *arg0) {
    fn_1_33040C((unsigned char *)arg0->v68());
}
#pragma cplusplus reset

unsigned char fn_1_33040C(unsigned char *p) { return p[0xc]; }

/* Gives a row of the ranking by points of Home Run mode. */
u8* HomeRunMode_GetPointsRow(s32 arg0) {
    if (Input_GetControllerType(0) == 0) {
        return gHomeRunMode[0] + arg0 * 0x28 + 0x11CC;
    }
    return gHomeRunMode[0] + arg0 * 0x28 + 0x1B8;
}

/* Gives the most home runs hit with each club in Home Run mode. */
u8* HomeRunMode_GetClubRow(s32 arg0) {
    if (Input_GetControllerType(0) == 0) {
        return gHomeRunMode[0] + arg0 * 0x28 + 0x135C;
    }
    return gHomeRunMode[0] + arg0 * 0x28 + 0x348;
}

/* Gives the most points made with each club in Home Run mode. */
u8* HomeRunMode_GetClubPointsRow(s32 arg0) {
    if (Input_GetControllerType(0) == 0) {
        return gHomeRunMode[0] + arg0 * 0x28 + 0x1924;
    }
    return gHomeRunMode[0] + arg0 * 0x28 + 0x910;
}

#pragma cplusplus on
extern "C" void fn_1_330540(u8 *arg0) {
    ((V3186A8 *)(arg0 + 0x3C60))->vf10(1);
}

#pragma cplusplus on
extern "C" void fn_1_330554(void *arg0) {
    ((V330554 *)((u8 *)arg0 + 0x3C60))->v10(0);
}
#pragma cplusplus on
struct O330568 { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
struct N330568 { s32 n; s32 *p; };
struct T330568 { s32 a; u16 h0, h1, h2, h3, h4, h5; s32 b, c, d; };
struct S330568 {
    u8 pad0[0x2948]; s32 x2948; u8 pad294c[4]; u8 x2950[3][0x100]; O330568 *x2c50[3]; u8 pad2c5c[4];
    u8 x2c60[5][0x100]; u8 x3160[5][0x100]; u8 x3660[2][0x100]; u8 x3860[2][0x100]; u8 x3a60[0x100]; u8 x3b60[0x100]; u8 x3c60[0x100];
    s32 x3d60[10]; N330568 x3d88[2]; s32 x3d98[2]; void *x3da0[2];
};
extern "C" {
void Screen_AddHelpItem(void *, s32); void Screen_AddHelpButton(void *, s32, s32); void Screen_AddPicture(void *, s32, s32, s32);
void Screen_AddTitle(void *, s32, s32); void *Screen_GetLayer(void *, s32); void FileData_LoadPalette(void);
void NumberText_SetAlign(void *, s32); void *NumberText_CreateWithStyle(void *, void *, u8); void YesNoWindow_SetText(void *, void *, s32, s32, s32);
void *YesNoWindow_Add(void *, s32, s32, s32, s32);
}
#define V(o) ((O330568 *)(o))
/* Builds the options and the best numbers of the first screen of Home Run mode. */
extern "C" void HomeRunMenu_BuildParts(void *self_) {
    S330568 *self = (S330568 *)self_;
    s32 a[13] = { 0x400000B0, 0x400000B4, 0x400000B8, 0x400000BC, 0x400000C0, 0x400000D0, 0x400000D4, 0x400000D8, 0x400000DC, 0x400000E0, 0x400000C4, 0x400000C8, 0x400000CC };
    s32 c[2] = { 0x40095400, 0x400C6980 };
    s32 b[12] = { 0x4000046C, 0x400956D4, 0x40000544, 0x40095740, 0x40095788, 0x400957D0, 0x40095844, 0x4009588C, 0x400958D4, 0x4009591C, 0x40095964, 0x40095A78 };
    T330568 st;
    u32 i;
    Screen_AddHelpItem(self, 0);
    Screen_AddHelpItem(self, 1);
    Screen_AddHelpButton(self, 0xF, 4);
    self->x3d60[0] = a[0];
    self->x3d60[1] = a[1];
    self->x3d60[2] = a[2];
    self->x3d60[3] = a[3];
    self->x3d60[4] = a[4];
    self->x3d60[5] = a[5];
    self->x3d60[6] = a[6];
    self->x3d60[7] = a[7];
    self->x3d60[8] = a[8];
    self->x3d60[9] = a[9];
    Screen_AddPicture(self, 0x33F, b[0], 1);
    Screen_AddTitle(self, 0x33F, b[1]);
    Screen_AddPicture(self, 0x33F, b[2], 1);
    for (i = 0; i < 3; i++) {
        Picture_Load(self->x2950[i], 0x33F, b[3 + i]);
        Screen_AttachNode(self->x2950[i], Screen_GetLayer(self, 0xA));
        Pane_SetRoot(self->x2950[i], 0);
        V(self->x2950[i])->vf10(1);
    }
    for (i = 0; i < 3; i++) V(self->x2950[i])->vf10(1);
    for (i = 0; i < 5; i++) {
        s16 *p = Layout_GetPlace(0x33F, self->x3d60[i]);
        Picture_Load(self->x2c60[i], 0x33F, 0x400006B4);
        Screen_AttachNode(self->x2c60[i], Screen_GetLayer(self, 0xB));
        Pane_SetRoot(self->x2c60[i], 0);
        V(self->x2c60[i])->vf10(1);
        Pane_SetPosXY(self->x2c60[i], p[0], p[1]);
    }
    for (i = 0; i < 2; i++) {
        self->x3d98[i] = ((s32 (*)(s32, s32))FileData_LoadPalette)(0x33F, c[i]);
        self->x3d88[i].n = 1;
        self->x3d88[i].p = &self->x3d98[i];
        Picture_SetPalettes(self->x3c60, &self->x3d88[i]);
    }
    for (i = 0; i < 5; i++) {
        if (Input_GetControllerType(0) == 0) {
            if (i == 4) Picture_Load(self->x3160[i], 0x33F, b[11]);
            else Picture_Load(self->x3160[i], 0x33F, b[6 + i]);
        } else {
            Picture_Load(self->x3160[i], 0x33F, b[6 + i]);
        }
        Screen_AttachNode(self->x3160[i], Screen_GetLayer(self, 0xB));
        Pane_SetRoot(self->x3160[i], 0);
        V(self->x3160[i])->vf10(1);
    }
    {
        s32 n = Input_GetControllerType(0);
        Picture_Load(self->x3660[0], 0x33F, 0x400959AC);
        Picture_Load(self->x3660[1], 0x33F, 0x400959F4);
        for (i = 0; i < 2; i++) {
            Screen_AttachNode(self->x3660[i], Screen_GetLayer(self, 0xB));
            Pane_SetRoot(self->x3660[i], 0);
            if (n == 0) V(self->x3660[i])->vf10(0);
            else V(self->x3660[i])->vf10(1);
        }
    }
    Screen_AttachNode(self->x3b60, Screen_GetLayer(self, 0xB));
    Pane_SetRoot(self->x3b60, 0);
    V(self->x3b60)->vf10(1);
    s32 e[2] = { 2, 3 };
    for (i = 0; i < 2; i++) {
        s16 *p;
        Picture_Load(self->x3860[i], 0x33F, 0x400006FC);
        Pane_SetRoot(self->x3860[i], 0);
        Screen_AttachNode(self->x3860[i], self->x3a60);
        p = Layout_GetPlace(0x33F, a[5 + e[i]]);
        Pane_SetPosXY(self->x3860[i], p[0], p[1]);
    }
    {
        s16 *p = Layout_GetPlace(0x33F, self->x3d60[5 + self->x2948]);
        Screen_AttachNode(self->x3c60, self->x3a60);
        Picture_Load(self->x3c60, 0x33F, 0x400009C0);
        Pane_SetRoot(self->x3c60, 0);
        Node_SetAlpha(self->x3c60, 1.0f);
        Pane_SetPosXY(self->x3c60, p[0], p[1]);
        V(self->x3c60)->vf10(0);
    }
    Screen_AttachNode(self->x3a60, Screen_GetLayer(self, 0xB));
    Pane_SetRoot(self->x3a60, 0);
    V(self->x3a60)->vf10(1);
    HomeRunMenu_ShadeOptions((u8 *)self);
    st.a = 0x33F;
    st.h0 = 0;
    st.h1 = 0;
    st.h2 = 0x11;
    st.h3 = 0x1E;
    st.h4 = 0;
    st.h5 = 0;
    st.b = 0x400C0340;
    st.c = 0x400C4580;
    st.d = 0;
    s32 f[3] = { 5, 5, 6 };
    for (i = 0; i < 3; i++) {
        s16 *p;
        self->x2c50[i] = (O330568 *)NumberText_CreateWithStyle(Screen_GetLayer(self, 0xD), &st, f[i]);
        Pane_SetRoot(self->x2c50[i], 0);
        NumberText_SetAlign(self->x2c50[i], 1);
        p = Layout_GetPlace(0x33F, a[10 + i]);
        Pane_SetPosXY(self->x2c50[i], p[0], p[1]);
        self->x2c50[i]->vf10(1);
        Screen_AttachNode(self->x2c50[i], Screen_GetLayer(self, 0xA));
    }
    NumberText_SetValue(self->x2c50[0], *(u16 *)(HomeRunMode_GetRankingEntry(0) + 0x18), 1, 0);
    NumberText_SetValue(self->x2c50[1], (s32)(3.2808f * HomeRunMode_GetRanking()[0x1A]), 1, 0);
    NumberText_SetValue(self->x2c50[2], *(s32 *)(HomeRunMode_GetPointsRow(0) + 0x20), 1, 0);
    for (i = 0; i < 3; i++) self->x2c50[i]->vf10(1);
    for (i = 0; i < 2; i++) self->x3da0[i] = YesNoWindow_Add(Screen_GetLayer(self, 0xD), 1, 5, 0, 0);
    YesNoWindow_SetText(self->x3da0[0], HomeRunMenu_GetText(1), 1, 1, 0x19);
    YesNoWindow_SetText(self->x3da0[1], HomeRunMenu_GetText(0), 1, 1, 0x19);
}
#pragma cplusplus reset

extern "C" u8 *HomeRunMode_GetSettings(void);
extern "C" u8 *HomeRunMode_GetRanking(void);
extern "C" int Node_IsVisible(void *);
/* Darkens the options that cannot be used: save without changes and erase without records. */
extern "C" void HomeRunMenu_ShadeOptions(u8 *arg0) {
    ((V3186A8 *)(arg0 + 0x3860))->vf10(HomeRunMode_GetSettings()[0x14] == 0);
    ((V3186A8 *)(arg0 + 0x3960))->vf10(HomeRunMode_GetRanking()[0] == 0);
    Screen_AttachNode(arg0 + 0x3160, arg0 + 0x3A60);
    Screen_AttachNode(arg0 + 0x3260, arg0 + 0x3A60);
    Screen_AttachNode(arg0 + 0x3560, arg0 + 0x3A60);
    if (Node_IsVisible(arg0 + 0x3860)) {
        Screen_AttachNode(arg0 + 0x3360, arg0 + 0x3B60);
    } else {
        Screen_AttachNode(arg0 + 0x3360, arg0 + 0x3A60);
    }
    if (Node_IsVisible(arg0 + 0x3960)) {
        Screen_AttachNode(arg0 + 0x3460, arg0 + 0x3B60);
    } else {
        Screen_AttachNode(arg0 + 0x3460, arg0 + 0x3A60);
    }
}

#pragma cplusplus reset

#pragma cplusplus reset
static V16E s_2F391C_dst[7] = { {{0, 0, 0}, 1}, {{0, 0, 0}, 1}, {{0, 0, 0}, 1}, {{0, 0, 0}, 1}, {{0, 0, 0}, 1}, {{0, 0, 0}, 1}, {{0, 0, 0}, 1} };
static V12D s_2F391C_src0 = { 0, -1, 1 };
static V12D s_2F391C_src1 = { 0, -1, 1 };
static V12D s_2F391C_src2 = { 0, -1, 1 };
static V12D s_2F391C_src3 = { 0, -1, 1 };
static V12D s_2F391C_src4 = { 0, -1, 1 };
static V12D s_2F391C_src5 = { 0, -1, 1 };
static V12D s_2F391C_src6 = { 0, -1, 1 };
V16E s_2F63B4_dst[6] = { {{0, 0, 0}, 1}, {{0, 0, 0}, 1}, {{0, 0, 0}, 1}, {{0, 0, 0}, 1}, {{0, 0, 0}, 1}, {{0, 0, 0}, 1} };
V12D s_2F63B4_src0 = { 0, -1, 1 };
V12D s_2F63B4_src1 = { 0, -1, 1 };
V12D s_2F63B4_src2 = { 0, -1, 1 };
V12D s_2F63B4_src3 = { 0, -1, 1 };
V12D s_2F63B4_src4 = { 0, -1, 1 };
V12D s_2F63B4_src5 = { 0, -1, 1 };
extern void *Season_GetCalendar(void);
extern s32 Season_IsAllStarDay(void *);
extern s32 *League_GetSaveData(void);
