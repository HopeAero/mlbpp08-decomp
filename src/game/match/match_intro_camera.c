/* MatchIntroCamera. Code from 0x3230F0 to 0x323D7C of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "engine/memory.h"
#include "game/match/recorded_camera.h"
#include "engine/math/mtx.h"
#include "engine/gfx/camera.h"
#include "engine/math/vec.h"
#ifdef __cplusplus
extern "C" {
#endif
void *MatchIntroCamera_Create(u8 *);
void MatchIntroCamera_StartLineupView(void *);
void *MatchIntroCamera_StartMoundView(void *);
void MatchIntroCamera_StartOpening(void *);
void MatchIntroCamera_StartSecondView(void *);
s32 MatchIntroCamera_Update(void *, void *);
#ifdef __cplusplus
}
#endif

#pragma cplusplus on
typedef void (Base302304::*BaseFn302304)();
typedef void (SeqOwner41D334::*SeqFn41D334)();
#pragma cplusplus reset
typedef struct { s32 a, b, c; } Tri323960;
extern void *lbl_1_data_125A6C[];
extern void *lbl_1_data_125A30[];
extern void *lbl_1_data_125A60[];
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec4f323834;
extern void *lbl_1_data_125A3C[];
extern void *lbl_1_data_125A54[];
extern s32 __ptmf_cmpr(void *, void *);
extern void Vec_Subtract(void *, void *, void *);
#pragma cplusplus on
class Cam3232C4;
typedef void (Cam3232C4::*Cam3232C4Fn)();
class Cam3232C4 {
public:
    u8 pad0[0xC8];
    s32 frame;
    s32 frameCount;
    Cam3232C4Fn update;
};
extern "C" s32 __ptmf_test(void *);
typedef int (Pm31F530::*Pmf31F530)();
#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus on
typedef void (Cls302040::*Pmf302040)();
#pragma cplusplus reset
#pragma cplusplus on
#define VT327B3C_DEFINED
#pragma cplusplus reset
typedef struct Unk8012DD38 {
    u32 a;
    u32 b;
    u32 c;
} Unk8012DD38;
extern Unk8012DD38 __ptmf_null;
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
#pragma always_inline reset
#pragma cplusplus reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma pool_data on

#pragma pool_data reset

#pragma cplusplus on
#pragma optimize_for_size on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma optimize_for_size reset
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

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma peephole off

#pragma peephole reset

#pragma peephole off

#pragma peephole reset

#pragma opt_propagation off

#pragma opt_propagation reset

#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset

#pragma dont_inline reset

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

#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on
#pragma scheduling on

#pragma dont_inline reset
#pragma scheduling reset

#pragma optimize_for_size on
#pragma use_lmw_stmw off

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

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

#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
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
typedef void (Base30C208::*BaseFn30C208)();
#pragma cplusplus reset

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

extern void Camera_SetFov(void *, f32);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(smart)

#pragma dont_inline on
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

extern "C" void *gStadium;
#pragma dont_inline off

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset


#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma cplusplus on

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma cplusplus reset

#pragma cplusplus reset






extern void *Vec_AddSelf(void *, void *);
#pragma dont_inline on

#pragma dont_inline reset

extern void *MatchIntroCamera_Destroy(void *, s32);

void RecordedCamera_Create(void *);
void RecordedCamera_Load(void *, s32, s32);

void *MatchIntroCamera_Create(u8 *arg0) {
    f32 *p = (f32 *)arg0;
    RecordedCamera_Create(p);
    p[32] = p[33] = p[34] = 0.0f;
    p[35] = 1.0f;
    p[36] = p[37] = p[38] = 0.0f;
    p[39] = 1.0f;
    p[44] = p[45] = p[46] = 0.0f;
    p[47] = 1.0f;
    *(Unk8012DD38 *)(arg0 + 0xD0) = __ptmf_null;
    return arg0;
}

void *MatchIntroCamera_Destroy(register void *arg0, s32 arg1) {
    if (arg0 != 0) {
        RecordedCamera_Destroy(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

typedef struct MatchIntroCamera {
    /* 00 */ f32 unk0[4];
    /* 10 */ f32 unk10;
    /* 14 */ f32 unk14;
    /* 18 */ f32 unk18;
    /* 1C */ f32 unk1C;
    /* 20 */ f32 unk20;
    /* 24 */ f32 unk24;
    /* 28 */ f32 unk28;
    /* 2C */ f32 unk2C;
    /* 30 */ f32 unk30;
    u8 pad34[0x8];
    /* 003C */ u8 obj3C[0x44];
    /* 0080 */ u8 obj80[0x10];
    /* 0090 */ u8 obj90[0x14];
    /* 00A4 */ f32 unkA4;
    /* 00A8 */ u8 padA8[0x8];
    /* 00B0 */ u8 objB0[0x18];
    /* 00C8 */ s32 unkC8;
    /* 00CC */ s32 unkCC;
    /* 00D0 */ u8 objD0[0x4];
} MatchIntroCamera;
void MatchIntroCamera_StartOpening(void *p) {
    f32 *d = p;
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    f32 c[4] __attribute__((aligned(16)));
    c[0] = 0.0f; c[1] = 50.0f; c[2] = 0.0f; c[3] = 1.0f;
    b[0] = 0.0f; b[1] = 700.0f; b[2] = -1200.0f; b[3] = 1.0f;
    a[0] = 0.0f; a[1] = -0.7f; a[2] = 0.0f; a[3] = 1.0f;
    ((MatchIntroCamera *)d)->unk0[0x80 / 4] = c[0]; ((MatchIntroCamera *)d)->unk0[0x84 / 4] = c[1]; ((MatchIntroCamera *)d)->unk0[0x88 / 4] = c[2]; ((MatchIntroCamera *)d)->unk0[0x8C / 4] = c[3];
    ((MatchIntroCamera *)d)->unk0[0x90 / 4] = b[0]; ((MatchIntroCamera *)d)->unk0[0x94 / 4] = b[1]; ((MatchIntroCamera *)d)->unk0[0x98 / 4] = b[2]; ((MatchIntroCamera *)d)->unk0[0x9C / 4] = b[3];
    ((MatchIntroCamera *)d)->unk0[0xB0 / 4] = a[0]; ((MatchIntroCamera *)d)->unk0[0xB4 / 4] = a[1]; ((MatchIntroCamera *)d)->unk0[0xB8 / 4] = a[2]; ((MatchIntroCamera *)d)->unk0[0xBC / 4] = a[3];
    ((MatchIntroCamera *)d)->unk0[0xA0 / 4] = 0.65f;
    ((MatchIntroCamera *)p)->unkC8 = 0;
    ((MatchIntroCamera *)p)->unkCC = 600;
    *(Tri323960 *)(((MatchIntroCamera *)p)->objD0) = (*(Tri323960 *)lbl_1_data_125A30);
    RecordedCamera_Load(p, FILE_gamestartdemo, 0x40032DE0);
}

#pragma cplusplus on
extern "C" s32 MatchIntroCamera_Update(void *self, void *mtx) {
    f32 b[4] __attribute__((aligned(16)));
    f32 a[4] __attribute__((aligned(16)));
    f32 t;
    Cam3232C4 *cam = (Cam3232C4 *)self;
    f32 *arg0 = (f32 *)self;
    f32 *arg1 = (f32 *)mtx;
    if (__ptmf_test(&cam->update) != 0) {
        (cam->*cam->update)();
    }
    if (__ptmf_cmpr(&cam->update, &(*(Tri323960 *)lbl_1_data_125A3C)) == 0) {
        RecordedCamera_Refresh(arg0);
        t = arg0[12];
        a[0] = arg0[4]; a[1] = arg0[5]; a[2] = arg0[6]; a[3] = arg0[7];
        arg0[0x80 / 4] = a[0]; arg0[0x84 / 4] = a[1]; arg0[0x88 / 4] = a[2]; arg0[0x8C / 4] = a[3];
        b[0] = arg0[8]; b[1] = arg0[9]; b[2] = arg0[10]; b[3] = arg0[11];
        arg0[0x90 / 4] = b[0]; arg0[0x94 / 4] = b[1]; arg0[0x98 / 4] = b[2]; arg0[0x9C / 4] = b[3];
        arg0[0xA0 / 4] = t;
    }
    arg1[16] = arg0[0x80 / 4];
    arg1[17] = arg0[0x84 / 4];
    arg1[18] = arg0[0x88 / 4];
    arg1[19] = arg0[0x8C / 4];
    arg1[24] = arg0[0x90 / 4];
    arg1[25] = arg0[0x94 / 4];
    arg1[26] = arg0[0x98 / 4];
    arg1[27] = arg0[0x9C / 4];
    Camera_SetFov(arg1, arg0[0xA0 / 4]);
    Camera_SetChanged(arg1, 1);
    cam->frame++;
    if (cam->frame >= cam->frameCount) {
        return 0;
    }
    return 1;
}
#pragma cplusplus reset

void MatchIntroCamera_Apply(f32 *arg0, f32 *arg1) {
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    f32 t;
    if (__ptmf_cmpr(((MatchIntroCamera *)arg0)->objD0, &(*(Tri323960 *)lbl_1_data_125A3C)) == 0) {
        RecordedCamera_Refresh(arg0);
        t = ((MatchIntroCamera *)arg0)->unk30;
        a[0] = ((MatchIntroCamera *)arg0)->unk10; a[1] = ((MatchIntroCamera *)arg0)->unk14; a[2] = ((MatchIntroCamera *)arg0)->unk18; a[3] = ((MatchIntroCamera *)arg0)->unk1C;
        ((MatchIntroCamera *)arg0)->unk0[0x80 / 4] = a[0]; ((MatchIntroCamera *)arg0)->unk0[0x84 / 4] = a[1]; ((MatchIntroCamera *)arg0)->unk0[0x88 / 4] = a[2]; ((MatchIntroCamera *)arg0)->unk0[0x8C / 4] = a[3];
        b[0] = ((MatchIntroCamera *)arg0)->unk20; b[1] = ((MatchIntroCamera *)arg0)->unk24; b[2] = ((MatchIntroCamera *)arg0)->unk28; b[3] = ((MatchIntroCamera *)arg0)->unk2C;
        ((MatchIntroCamera *)arg0)->unk0[0x90 / 4] = b[0]; ((MatchIntroCamera *)arg0)->unk0[0x94 / 4] = b[1]; ((MatchIntroCamera *)arg0)->unk0[0x98 / 4] = b[2]; ((MatchIntroCamera *)arg0)->unk0[0x9C / 4] = b[3];
        ((MatchIntroCamera *)arg0)->unk0[0xA0 / 4] = t;
    }
    arg1[16] = ((MatchIntroCamera *)arg0)->unk0[0x80 / 4];
    arg1[17] = ((MatchIntroCamera *)arg0)->unk0[0x84 / 4];
    arg1[18] = ((MatchIntroCamera *)arg0)->unk0[0x88 / 4];
    arg1[19] = ((MatchIntroCamera *)arg0)->unk0[0x8C / 4];
    arg1[24] = ((MatchIntroCamera *)arg0)->unk0[0x90 / 4];
    arg1[25] = ((MatchIntroCamera *)arg0)->unk0[0x94 / 4];
    arg1[26] = ((MatchIntroCamera *)arg0)->unk0[0x98 / 4];
    arg1[27] = ((MatchIntroCamera *)arg0)->unk0[0x9C / 4];
    Camera_SetFov(arg1, ((MatchIntroCamera *)arg0)->unk0[0xA0 / 4]);
    Camera_SetChanged(arg1, 1);
}

extern void *lbl_1_data_125A48[];
extern u64 Ballpark_GetDugoutSpot(void *, s32);
void MatchIntroCamera_StartSecondView(void *p) {
    typedef union { u64 raw; f32 f[2]; } Ret702290;
    u8 *arg0 = p;
    f32 *d = (f32 *)arg0;
    f32 a1[4] __attribute__((aligned(16)));
    f32 b1[4] __attribute__((aligned(16)));
    f32 c1[4] __attribute__((aligned(16)));
    f32 a2[4] __attribute__((aligned(16)));
    f32 b2[4] __attribute__((aligned(16)));
    f32 c2[4] __attribute__((aligned(16)));
    Ret702290 ret;

    ret.raw = Ballpark_GetDugoutSpot(gStadium, 0);
    d[0xA0 / 4] = 0.65f;
    if (ret.f[0] < 0.0f) {
        a1[0] = 60.0f; a1[1] = 10.0f; a1[2] = 40.0f; a1[3] = 1.0f;
        d[0x80 / 4] = a1[0]; d[0x84 / 4] = a1[1]; d[0x88 / 4] = a1[2]; d[0x8C / 4] = a1[3];
        b1[0] = -1200.0f; b1[1] = 100.0f; b1[2] = -1200.0f; b1[3] = 1.0f;
        d[0x90 / 4] = b1[0]; d[0x94 / 4] = b1[1]; d[0x98 / 4] = b1[2]; d[0x9C / 4] = b1[3];
        c1[0] = 0.03f; c1[1] = 0.0f; c1[2] = -0.03f; c1[3] = 1.0f;
        d[0xB0 / 4] = c1[0]; d[0xB4 / 4] = c1[1]; d[0xB8 / 4] = c1[2]; d[0xBC / 4] = c1[3];
        d[0xA4 / 4] = -0.001f;
    } else {
        a2[0] = -60.0f; a2[1] = 10.0f; a2[2] = 40.0f; a2[3] = 1.0f;
        d[0x80 / 4] = a2[0]; d[0x84 / 4] = a2[1]; d[0x88 / 4] = a2[2]; d[0x8C / 4] = a2[3];
        b2[0] = 1200.0f; b2[1] = 100.0f; b2[2] = -1200.0f; b2[3] = 1.0f;
        d[0x90 / 4] = b2[0]; d[0x94 / 4] = b2[1]; d[0x98 / 4] = b2[2]; d[0x9C / 4] = b2[3];
        c2[0] = -0.03f; c2[1] = 0.0f; c2[2] = -0.03f; c2[3] = 1.0f;
        d[0xB0 / 4] = c2[0]; d[0xB4 / 4] = c2[1]; d[0xB8 / 4] = c2[2]; d[0xBC / 4] = c2[3];
        d[0xA4 / 4] = 0.001f;
    }
    ((MatchIntroCamera *)arg0)->unkC8 = 0;
    ((MatchIntroCamera *)arg0)->unkCC = 360;
    *(Tri323960 *)(((MatchIntroCamera *)arg0)->objD0) = (*(Tri323960 *)lbl_1_data_125A48);
}

void MatchIntroCamera_StartLineupView(void *p) {
    u8 *arg0 = p;
    f32 c[4] __attribute__((aligned(16)));
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    f32 step[4] __attribute__((aligned(16)));
    f32 diff[4] __attribute__((aligned(16)));
    f32 *d = (f32 *)arg0;
    a[0] = 0.0f; a[1] = 298.858f; a[2] = 346.1f; a[3] = 1.0f;
    d[0x80 / 4] = a[0]; d[0x84 / 4] = a[1]; d[0x88 / 4] = a[2]; d[0x8C / 4] = a[3];
    b[0] = 0.0f; b[1] = 188.827f; b[2] = 78.8862f; b[3] = 1.0f;
    d[0x90 / 4] = b[0]; d[0x94 / 4] = b[1]; d[0x98 / 4] = b[2]; d[0x9C / 4] = b[3];
    d[0xA0 / 4] = 1.003972f;
    c[0] = 0.0f; c[1] = 259.21542f; c[2] = 249.8328f; c[3] = 1.0f;
    Vec_Subtract(diff, c, ((MatchIntroCamera *)arg0)->obj80);
    Vec_Divide(step, diff, 300.0f);
    d[0xB0 / 4] = step[0];
    d[0xB4 / 4] = step[1];
    d[0xB8 / 4] = step[2];
    d[0xBC / 4] = step[3];
    ((MatchIntroCamera *)arg0)->unkC8 = 0;
    ((MatchIntroCamera *)arg0)->unkCC = 300;
    *(Tri323960 *)(((MatchIntroCamera *)arg0)->objD0) = (*(Tri323960 *)lbl_1_data_125A54);
}

void MatchIntroCamera_StartRecorded(f32 *arg0, s32 arg1, Vec4f323834 *arg2) {
    Vec4f323834 v;
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    f32 *d = &((MatchIntroCamera *)arg0)->unk0[0x80 / 4];
    f32 *s = &((MatchIntroCamera *)arg0)->unk0[0x10 / 4];
    f32 t;
    RecordedCamera_Start(arg0, arg1);
    v = *arg2;
    ((MatchIntroCamera *)arg0)->unk0[0x50 / 4] = v.x; ((MatchIntroCamera *)arg0)->unk0[0x54 / 4] = v.y; ((MatchIntroCamera *)arg0)->unk0[0x58 / 4] = v.z; ((MatchIntroCamera *)arg0)->unk0[0x5C / 4] = v.w;
    ((MatchIntroCamera *)arg0)->unkC8 = 0;
    ((MatchIntroCamera *)arg0)->unkCC = RecordedCamera_GetLength(arg0);
    ((MatchIntroCamera *)arg0)->obj3C[0] = 0;
    t = s[8];
    d[0] = s[0]; d[1] = s[1]; d[2] = s[2]; d[3] = s[3];
    d[4] = s[4]; d[5] = s[5]; d[6] = s[6]; d[7] = s[7];
    d[8] = t;
    a[0] = d[0]; a[1] = d[1]; a[2] = d[2]; a[3] = d[3];
    b[0] = d[4]; b[1] = d[5]; b[2] = d[6]; b[3] = d[7];
    *(Tri323960 *)(((MatchIntroCamera *)arg0)->objD0) = (*(Tri323960 *)lbl_1_data_125A60);
}

void *MatchIntroCamera_StartMoundView(void *p) {
    u8 *arg0 = p;
    f32 c[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    f32 a[4] __attribute__((aligned(16)));
    f32 *d = (f32 *)arg0;
    c[0] = 0.0f; c[1] = 100.0f; c[2] = 100.0f; c[3] = 1.0f;
    b[0] = 700.0f; b[1] = 350.0f; b[2] = -1000.0f; b[3] = 1.0f;
    a[0] = 0.0f; a[1] = 0.0f; a[2] = 0.0f; a[3] = 1.0f;
    d[0x80 / 4] = c[0]; d[0x84 / 4] = c[1]; d[0x88 / 4] = c[2]; d[0x8C / 4] = c[3];
    d[0x90 / 4] = b[0]; d[0x94 / 4] = b[1]; d[0x98 / 4] = b[2]; d[0x9C / 4] = b[3];
    d[0xB0 / 4] = a[0]; d[0xB4 / 4] = a[1]; d[0xB8 / 4] = a[2]; d[0xBC / 4] = a[3];
    d[0xA0 / 4] = 0.484f;
    d[0xA4 / 4] = 0.001f;
    ((MatchIntroCamera *)arg0)->unkC8 = 0;
    *(Tri323960 *)(((MatchIntroCamera *)arg0)->objD0) = (*(Tri323960 *)lbl_1_data_125A6C);
    return p;
}

void MatchIntroCamera_UpdateOpening(u8 *arg0) {
    Vec_AddSelf(((MatchIntroCamera *)arg0)->obj90, ((MatchIntroCamera *)arg0)->objB0);
}

extern f32 *Mtx_RotateY(void *, f32);
extern void Mtx_MultVec4(f32 *, void *, void *);
extern void Vec_Add(void *, void *, void *);
void MatchIntroCamera_UpdateSecondView(u8 *arg0)
{
    typedef struct { f32 m[12]; } Mtx34T;
    f32 c[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    f32 a[4] __attribute__((aligned(16)));
    Mtx34T mtx;
    f32 ang;

    Vec_AddSelf(((MatchIntroCamera *)arg0)->obj80, ((MatchIntroCamera *)arg0)->objB0);
    Vec_AddSelf(((MatchIntroCamera *)arg0)->obj90, ((MatchIntroCamera *)arg0)->objB0);
    ang = ((MatchIntroCamera *)arg0)->unkA4;
    Vec_Subtract(a, ((MatchIntroCamera *)arg0)->obj90, ((MatchIntroCamera *)arg0)->obj80);
    mtx = *(Mtx34T *)Mtx_SetIdentity(&mtx);
    Mtx_RotateY(&mtx, ang);
    Mtx_MultVec4(b, &mtx, a);
    Vec_Add(c, ((MatchIntroCamera *)arg0)->obj80, b);
    ((f32 *)(((MatchIntroCamera *)arg0)->obj90))[0] = c[0];
    ((f32 *)(((MatchIntroCamera *)arg0)->obj90))[1] = c[1];
    ((f32 *)(((MatchIntroCamera *)arg0)->obj90))[2] = c[2];
    ((f32 *)(((MatchIntroCamera *)arg0)->obj90))[3] = c[3];
}

void MatchIntroCamera_UpdateLineupView(u8 *arg0) {
    Vec_AddSelf(((MatchIntroCamera *)arg0)->obj80, ((MatchIntroCamera *)arg0)->objB0);
    Vec_AddSelf(((MatchIntroCamera *)arg0)->obj90, arg0 + 0xB0);
}

void MatchIntroCamera_UpdateRecorded(f32 *arg0) {
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    f32 *d = &((MatchIntroCamera *)arg0)->unk0[0x80 / 4];
    f32 *s = &((MatchIntroCamera *)arg0)->unk0[0x10 / 4];
    f32 t;
    RecordedCamera_Advance(arg0);
    t = s[8];
    d[0] = s[0]; d[1] = s[1]; d[2] = s[2]; d[3] = s[3];
    d[4] = s[4]; d[5] = s[5]; d[6] = s[6]; d[7] = s[7];
    d[8] = t;
    a[0] = d[0]; a[1] = d[1]; a[2] = d[2]; a[3] = d[3];
    b[0] = d[4]; b[1] = d[5]; b[2] = d[6]; b[3] = d[7];
}

void MatchIntroCamera_UpdateMoundView(u8 *arg0)
{
    typedef struct { f32 m[12]; } Mtx34T;
    f32 c[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    f32 a[4] __attribute__((aligned(16)));
    Mtx34T mtx;
    f32 ang;

    Vec_AddSelf(((MatchIntroCamera *)arg0)->obj80, ((MatchIntroCamera *)arg0)->objB0);
    Vec_AddSelf(((MatchIntroCamera *)arg0)->obj90, ((MatchIntroCamera *)arg0)->objB0);
    ang = ((MatchIntroCamera *)arg0)->unkA4;
    Vec_Subtract(a, ((MatchIntroCamera *)arg0)->obj90, ((MatchIntroCamera *)arg0)->obj80);
    mtx = *(Mtx34T *)Mtx_SetIdentity(&mtx);
    Mtx_RotateY(&mtx, ang);
    Mtx_MultVec4(b, &mtx, a);
    Vec_Add(c, ((MatchIntroCamera *)arg0)->obj80, b);
    ((f32 *)(((MatchIntroCamera *)arg0)->obj90))[0] = c[0];
    ((f32 *)(((MatchIntroCamera *)arg0)->obj90))[1] = c[1];
    ((f32 *)(((MatchIntroCamera *)arg0)->obj90))[2] = c[2];
    ((f32 *)(((MatchIntroCamera *)arg0)->obj90))[3] = c[3];
}

void *lbl_1_data_125A30[3] = { 0, (void *)0xffffffff, (void *)MatchIntroCamera_UpdateOpening };
void *lbl_1_data_125A3C[3] = { 0, (void *)0xffffffff, (void *)MatchIntroCamera_UpdateRecorded };
void *lbl_1_data_125A48[3] = { 0, (void *)0xffffffff, (void *)MatchIntroCamera_UpdateSecondView };
void *lbl_1_data_125A54[3] = { 0, (void *)0xffffffff, (void *)MatchIntroCamera_UpdateLineupView };
void *lbl_1_data_125A60[3] = { 0, (void *)0xffffffff, (void *)MatchIntroCamera_UpdateRecorded };
void *lbl_1_data_125A6C[3] = { 0, (void *)0xffffffff, (void *)MatchIntroCamera_UpdateMoundView };

