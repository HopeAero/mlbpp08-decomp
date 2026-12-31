/* Functions from 0x0069FE0C to 0x006B1D34 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "unk8003E330.h"
#pragma cplusplus on
struct VObjDel44E4D4 { virtual ~VObjDel44E4D4(); };
class Ptr6AF074 {
public:
    VObjDel44E4D4 *p;
    inline ~Ptr6AF074() { if (p != 0) delete p; }
};
#pragma cplusplus reset
typedef struct Chunk6A28F4 {
    void *vtbl;
    u32 count;
    s32 unk08;
    s32 unk0C;
    u8 head[0x210];
} Chunk6A28F4;
static inline void *chunk6A28F4_get(Chunk6A28F4 *list, u32 idx) {
    u32 n = idx >> 6;
    u32 off = idx & 0x3F;
    u8 *node = (u8 *)list + 0x10;
    u32 k;
    for (k = 0; k < n; k++) {
        node = *(u8 **)(node + 4);
    }
    return *(void **)(node + off * 8 + 0xC);
}
static inline s32 chunk6A28F4_eq(Chunk6A28F4 *a, u32 ia, Chunk6A28F4 *b, u32 ib) {
    if (a == b && ia == ib) {
        return 1;
    }
    return 0;
}
#pragma cplusplus on
class Obj6A041C {
public:
    int pad;
};
typedef void (Obj6A041C::*Obj6A041CFn)();
#pragma cplusplus reset
extern void *SeasonPracticingPanelHolder_Access(void *);
#pragma cplusplus on
class Obj6A0A98 {
public:
    u8 pad0[0x38];
    int state;
};
typedef void (Obj6A0A98::*Obj6A0A98Fn)();
#pragma cplusplus reset
#pragma cplusplus on
class Obj6A1254 {
public:
    u8 pad0[0x200];
    int state;
};
typedef void (Obj6A1254::*Obj6A1254Fn)();
typedef struct Pt6A13D8 { s32 a, b; } Pt6A13D8;
typedef struct Rect6A13D8 { Pt6A13D8 p, q; } __attribute__((aligned(16))) Rect6A13D8;
#pragma cplusplus reset

#pragma cplusplus on
class Obj6A597C {
public:
    u8 pad0[4];
    u8 m4[0xF0];
    u16 mF4;
};
typedef s32 (Obj6A597C::*Obj6A597CFn)();
#pragma cplusplus reset
extern void SeasonLayout_GetPicturePosition(void *, s32, u32);
extern void Pane_SetPos(void *, void *);

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" {
}
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on
#pragma optimize_for_size on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma opt_loop_invariants off

#pragma opt_loop_invariants reset

#pragma cplusplus on

#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma opt_common_subs reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma cplusplus on

#pragma cplusplus reset

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

extern s32 *SeasonPracticeEntryList_GetEntry(void *);
void SeasonPracticeEntryList_GetEnd(void *, void *);
int SeasonPracticeEntryList_AreDifferent(void *, void *);

#pragma cplusplus on
struct Vec6A5D78 { f32 v[4]; } __attribute__((aligned(16)));
extern "C" {
}
#pragma opt_lifetimes off

#pragma opt_lifetimes reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma cplusplus on
extern "C" s32 SeasonPracticeRoster_HasPicked(u8 *);

#pragma cplusplus reset

void SeasonPracticeMen_SetCount();
int SeasonPracticeScene_GetMen(char *);
#pragma cplusplus  on
class V6A71B0 { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); };
#pragma dont_inline off
#pragma inline_depth(8)
static inline void V10_6A71B0(void *p, s32 n) { ((V6A71B0 *)p)->v10(n); }
#pragma cplusplus reset
#define I(o) (*(s32 *)(((u8 *)self_) + (o)))
#define LST (((u8 *)self_) + *(s32 *)(((u8 *)self_) + 0x1944) * 0x18 + 0x9E4)
#define CUR(it) ((u16 *)*SeasonPracticeEntryList_GetEntry(it))
#define NE(it, e, l) (SeasonPracticeEntryList_AreDifferent(it, (SeasonPracticeEntryList_GetEnd(e, l), e)) != 0)
#define CLR ((void (*)(int, s32))SeasonPracticeMen_SetCount)(SeasonPracticeScene_GetMen((char *)I(0x1848)), 0)
#define OFF *(u16 *)(((u8 *)self_) + 0x9E0) = 0; I(0x1844) = 0;
#define HIDE if (((s32 (*)(u8 *))SeasonPracticeRoster_HasPicked)(((u8 *)self_) + 0x9DC) == 0) { V10_6A71B0(SeasonPracticingPanelHolder_Access(((u8 *)self_) + 0x1910), 0); }

#pragma inline_depth(smart)
#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus off
#pragma optimization_level 0
#pragma peephole off

#pragma peephole reset
#pragma optimization_level reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma cplusplus on
extern "C" void Pane_SetPos(void *, void *);
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, u32);

#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset
extern void SeasonLayout_GetPicturePosition(void *, s32, u32);

extern void Pane_SetPos(void *, void *);

#pragma cplusplus on
class Obj6A92A8 {
};
typedef void (Obj6A92A8::*Obj6A92A8Fn)();

#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma push
#pragma peephole off

#pragma pop

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma ppc_iro_level 0

#pragma ppc_iro_level reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma opt_lifetimes off
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma opt_lifetimes reset

#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma opt_common_subs off

#pragma optimization_level 4

#pragma optimization_level reset

#pragma opt_common_subs reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma optimize_for_size reset

#pragma function_align 4

#pragma function_align reset

#pragma dont_inline on

#pragma dont_inline reset

struct Obj6A597C;

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma ppc_iro_level 0

#pragma ppc_iro_level reset

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
extern "C" {
}

#pragma cplusplus reset

#pragma cplusplus on
struct V6AF180 { s32 a[4]; } __attribute__((aligned(16)));
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, u32);
extern "C" void Pane_SetPos(void *, void *);

#pragma cplusplus reset

#pragma cplusplus on

/* Texts of the bank 0x13A for the two buttons and the place of each picture (first the normal one, then
   the one for a page with only one line). */

#pragma cplusplus reset

#pragma cplusplus on
struct V6AF9C8 { s32 a[4]; } __attribute__((aligned(16)));
class O6AF9C8 { public: virtual ~O6AF9C8(); virtual void v0C(); virtual void v10(int); u8 pad[0x20]; u8 b24; };
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, u32);
extern "C" void Pane_SetPos(void *, void *);
#define SET6AF9C8(obj, v, id) { O6AF9C8 *o = self->obj; SeasonLayout_GetPicturePosition(&v, 0x13a, id); Pane_SetPos(o, &v); }

#pragma cplusplus reset
#pragma cplusplus on
struct Place6AFC04 { s32 a[4]; } __attribute__((aligned(16)));
struct Part6AFC04 {
    virtual ~Part6AFC04();
    virtual void vf0C();
    virtual void setVisible(int);
    u8 pad4[0x20];
    u8 flags;
};

/* Puts a part of the page at a place of the bank 0x13A. */
#define PLACE_6AFC04(part, place, id) { Part6AFC04 *p = self->part; SeasonLayout_GetPicturePosition(&place, 0x13A, id); Pane_SetPos(p, &place); }

#pragma cplusplus reset

#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma function_align 4

#pragma cplusplus reset
#pragma function_align reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on
#pragma opt_lifetimes off

#pragma opt_lifetimes reset
#pragma use_lmw_stmw reset

typedef struct { f32 v[4]; } __attribute__((aligned(16))) V6B15C8;
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
struct Camera6B1D34;
struct Light6B1D34;
struct Pose6B1D34;
struct SeasonPracticeView {
    Camera6B1D34 *camera;
    Light6B1D34 *light;
    Pose6B1D34 *poses[3];   /* where its people stand */
    s32 id;
};
#pragma cplusplus reset
extern struct SeasonPracticeView gSeasonPracticeViews[];

u32 SeasonPracticeView_GetCamera(s32 arg0) {
    return (u32)gSeasonPracticeViews[arg0].camera;
}

u32 SeasonPracticeView_GetLight(s32 arg0) {
    return (u32)gSeasonPracticeViews[arg0].light;
}

u32 SeasonPracticeView_GetManPlace(s32 arg0, u32 arg1) {
    if (arg1 <= 2) {
        return (u32)gSeasonPracticeViews[arg0].poses[arg1];
    }
    return 0;
}

u32 *SeasonPracticeMotion_GetData(s32 arg0) {
    return (u32 *)gSeasonPracticeViews[arg0].id;
}

f32 SeasonPractice_GetMoundHeight(void) {
    extern f32 lbl_1_data_161218[];
    return lbl_1_data_161218[0];
}

void* SeasonPracticeView_GetFirstJogPlace(s32 arg0) {
    extern f32 lbl_1_data_161538[];
    return ((u8 *)lbl_1_data_161538) + arg0 * 24;
}

void* SeasonPracticeView_GetSecondJogPlace(s32 arg0) {
    extern f32 lbl_1_data_161568[];
    return ((u8 *)lbl_1_data_161568) + arg0 * 24;
}

#pragma dont_inline off
#pragma cplusplus on
extern "C" void Vec_NormalizeSelf(void *);
struct Vec6B1D34 {   /* a point or a colour; w is always 1 */
    f32 x __attribute__((aligned(16)));
    f32 y, z, w;
    Vec6B1D34() {}
    Vec6B1D34(f32 x_, f32 y_, f32 z_) { x = x_; y = y_; z = z_; w = 1.0f; }
    Vec6B1D34 &operator=(const Vec6B1D34 &a) { x = a.x; y = a.y; z = a.z; w = a.w;  return *this; }
};
struct Light6B1D34 {
    Vec6B1D34 color, ambient, dir;
    Light6B1D34(f32 r, f32 g, f32 b, f32 ar, f32 ag, f32 ab, f32 x, f32 y, f32 z) : color(r, g, b), ambient(ar, ag, ab), dir(x, y, z) { Vec_NormalizeSelf(&dir); }
};
struct Camera6B1D34 {
    Vec6B1D34 pos, at;
    f32 fov;
    Camera6B1D34(Vec6B1D34 p, Vec6B1D34 a, f32 f) : pos(p) { at = a; fov = f; }
};
struct Pose6B1D34 { f32 x, y, z, pitch, yaw, roll; };
f32 lbl_1_data_161218[2] = { 2.5f };
/* one for each place of the scene: light, camera, and where its two people stand. The start-up code that the compiler writes (6B1D34) fills them */
Light6B1D34 lights_22BA0[11] = {
    Light6B1D34(0.81f, 0.81f, 0.81f, 0.35f, 0.35f, 0.35f, 0.606f, -0.531f, -0.592f),
    Light6B1D34(0.81f, 0.81f, 0.81f, 0.35f, 0.35f, 0.35f, 0.603f, -0.512f, -0.612f),
    Light6B1D34(0.81f, 0.81f, 0.81f, 0.35f, 0.35f, 0.35f, 0.603f, -0.512f, -0.612f),
    Light6B1D34(0.81f, 0.81f, 0.81f, 0.35f, 0.35f, 0.35f, -0.638f, -0.504f, -0.582f),
    Light6B1D34(0.81f, 0.81f, 0.81f, 0.35f, 0.35f, 0.35f, -0.849f, -0.426f, -0.312f),
    Light6B1D34(0.81f, 0.81f, 0.81f, 0.35f, 0.35f, 0.35f, 0.776f, -0.515f, 0.365f),
    Light6B1D34(0.81f, 0.81f, 0.81f, 0.35f, 0.35f, 0.35f, -0.611f, -0.6f, 0.516f),
    Light6B1D34(0.81f, 0.81f, 0.81f, 0.35f, 0.35f, 0.35f, -0.767f, -0.642f, -0.024f),
    Light6B1D34(0.81f, 0.81f, 0.81f, 0.35f, 0.35f, 0.35f, -0.767f, -0.642f, -0.024f),
    Light6B1D34(0.86f, 0.86f, 0.86f, 0.41f, 0.41f, 0.41f, -0.732f, -0.66f, -0.166f),
    Light6B1D34(0.86f, 0.86f, 0.86f, 0.41f, 0.41f, 0.41f, -0.732f, -0.66f, -0.166f),
};
Camera6B1D34 cameras_22DB0[11] = {
    Camera6B1D34(Vec6B1D34(52.214344f, 9.146502f, -259.8852f), Vec6B1D34(86.91781f, 13.233496f, -340.7031f), 0.71251607f),
    Camera6B1D34(Vec6B1D34(236.45963f, 31.520939f, 55.793377f), Vec6B1D34(371.2624f, 8.558543f, 2.421183f), 0.33196712f),
    Camera6B1D34(Vec6B1D34(236.45963f, 31.520939f, 55.793377f), Vec6B1D34(371.2624f, 8.558543f, 2.421183f), 0.33196712f),
    Camera6B1D34(Vec6B1D34(27.18459f, 23.578747f, 138.44936f), Vec6B1D34(-88.49599f, 5.849576f, 85.05733f), 0.37753496f),
    Camera6B1D34(Vec6B1D34(-30.413872f, 17.542583f, -229.86174f), Vec6B1D34(-205.83533f, 9.9331f, -150.37523f), 0.29609334f),
    Camera6B1D34(Vec6B1D34(186.2333f, 40.53925f, -52.63381f), Vec6B1D34(387.72076f, 10.425192f, -6.543995f), 0.33197168f),
    Camera6B1D34(Vec6B1D34(-68.31201f, 18.123247f, -402.37103f), Vec6B1D34(-115.66114f, 9.838685f, -303.21683f), 0.71251607f),
    Camera6B1D34(Vec6B1D34(-34.008205f, 37.607403f, 598.27545f), Vec6B1D34(-161.80899f, 20.46387f, 523.29517f), 0.51832664f),
    Camera6B1D34(Vec6B1D34(-8.436537f, 36.979065f, 499.41183f), Vec6B1D34(-163.63974f, 19.706356f, 553.4593f), 0.51832664f),
    Camera6B1D34(Vec6B1D34(-129.8783f, 47.716816f, 883.0029f), Vec6B1D34(-235.12099f, 21.60642f, 840.5527f), 0.37753496f),
    Camera6B1D34(Vec6B1D34(-172.98f, 21.338f, -22.915f), Vec6B1D34(-220.53f, 11.041f, -5.782f), 0.71251607f),
};
Pose6B1D34 lbl_1_data_161220[11] = {
    { 95.0f, 0.0f, -309.0f, 0.0f, -1.57079637f, 0.0f },
    { 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f },
    { 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f },
    { 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f },
    { 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f },
    { 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f },
    { -114.0f, lbl_1_data_161218[0], -350.0f, 0.0f, 1.57079637f, 0.0f },
    { -153.0f, 0.0f, 500.0f, 0.0f, 1.57079637f, 0.0f },
    { -153.0f, 0.0f, 525.0f, 0.0f, 1.57079637f, 0.0f },
    { 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f },
    { 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f },
};
Pose6B1D34 poses2[11] = {
    { 95.0f, 0.0f, -349.0f, 0.0f, -1.57079637f, 0.0f },
    { 423.0f, 0.5f, 0.5f, 0.0f, -2.61799383f, 0.0f },
    { 423.0f, 0.5f, 0.5f, 0.0f, -2.61799383f, 0.0f },
    { -111.0f, 0.0f, 70.0f, 0.0f, -0.47123891f, 0.0f },
    { -297.0f, 0.0f, -108.0f, 0.0f, 0.27925268f, 0.0f },
    { 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f },
    { -114.0f, lbl_1_data_161218[0], -309.5f, 0.0f, 1.57079637f, 0.0f },
    { -164.0f, 0.0f, 475.5f, 0.0f, 1.57079637f, 0.0f },
    { -164.0f, 0.0f, 558.0f, 0.0f, 1.57079637f, 0.0f },
    { 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f },
    { 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f },
};
#pragma cplusplus reset

#pragma cplusplus on
Pose6B1D34 lbl_1_data_161430[11] = {
    { 117.0f, 0.0f, -322.0f, 0.0f, -3.1415927f, 0.0f },
    { 426.0f, 0.0f, -20.0f, 0.0f, -2.3911011f, 0.0f },
    { 426.0f, 0.0f, -20.0f, 0.0f, -2.3911011f, 0.0f },
    { -96.0f, 0.0f, 60.0f, 0.0f, -0.7853982f, 0.0f },
    { -291.0f, 0.0f, -122.0f, 0.0f, 0.12217305f, 0.0f },
    { 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f },
    { -153.0f, 0.0f, -287.0f, 0.0f, 0.41887903f, 0.0f },
    { -235.0f, 0.0f, 455.0f, 0.0f, 1.134464f, 0.0f },
    { -235.0f, 0.0f, 554.0f, 0.0f, 1.7453293f, 0.0f },
    { 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f },
    { 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f },
};
f32 lbl_1_data_161538[12] = {
    -285.0f, 0.0f, 120.0f, 0.0f, -3.1415927f, 0.0f, -273.0f, 0.0f, -60.0f, 0.0f, 0.0f, 0.0f
};
f32 lbl_1_data_161568[12] = {
    -273.0f, 0.0f, 120.0f, 0.0f, -3.1415927f, 0.0f, -285.0f, 0.0f, -60.0f, 0.0f, 0.0f, 0.0f
};
extern "C" void fn_1_6B1C4C(void);
SeasonPracticeView gSeasonPracticeViews[21] = {
    { &cameras_22DB0[0], &lights_22BA0[0], { &lbl_1_data_161220[0], &poses2[0], &lbl_1_data_161430[0] }, 0x40000F24 },
    { &cameras_22DB0[1], &lights_22BA0[1], { &lbl_1_data_161220[1], &poses2[1], &lbl_1_data_161430[1] }, 0x400023E4 },
    { &cameras_22DB0[2], &lights_22BA0[2], { &lbl_1_data_161220[2], &poses2[2], &lbl_1_data_161430[2] }, 0x40005244 },
    { &cameras_22DB0[3], &lights_22BA0[3], { &lbl_1_data_161220[3], &poses2[3], &lbl_1_data_161430[3] }, 0x40009F04 },
    { &cameras_22DB0[4], &lights_22BA0[4], { &lbl_1_data_161220[4], &poses2[4], &lbl_1_data_161430[4] }, 0x400165E4 },
    { &cameras_22DB0[5], &lights_22BA0[5], { &lbl_1_data_161220[5], &poses2[5], &lbl_1_data_161430[5] }, 0x4001B1A4 },
    { &cameras_22DB0[6], &lights_22BA0[6], { &lbl_1_data_161220[6], &poses2[6], &lbl_1_data_161430[6] }, 0x40018B04 },
    { &cameras_22DB0[7], &lights_22BA0[7], { &lbl_1_data_161220[7], &poses2[7], &lbl_1_data_161430[7] }, 0x40007DC4 },
    { &cameras_22DB0[8], &lights_22BA0[8], { &lbl_1_data_161220[8], &poses2[8], &lbl_1_data_161430[8] }, 0x40007DC4 },
    { &cameras_22DB0[9], &lights_22BA0[9], { &lbl_1_data_161220[9], &poses2[9], &lbl_1_data_161430[9] }, 0x40015624 },
    { 0, 0, { 0, 0, 0 }, 0x40015AC4 },
    { 0, 0, { 0, 0, 0 }, 0x40015EA4 },
    { 0, 0, { 0, 0, 0 }, 0x400161C4 },
    { 0, 0, { 0, 0, 0 }, 0x4001F924 },
    { 0, 0, { 0, 0, 0 }, 0x4001FB24 },
    { 0, 0, { 0, 0, 0 }, 0x40000324 },
    { 0, 0, { 0, 0, 0 }, 0x40000024 },
    { &cameras_22DB0[10], &lights_22BA0[10], { &lbl_1_data_161220[10], &poses2[10], &lbl_1_data_161430[10] }, 0x4001DF44 },
    { 0, 0, { 0, 0, 0 }, 0x4001EB84 },
    { 0, 0, { 0, 0, 0 }, 0x4000CEA4 },
    { 0, 0, { 0, 0, 0 }, 0x40011244 },
};
void *lbl_1_data_161790[4] = { 0, 0, (void *)fn_1_6B1C4C, 0 };
#pragma cplusplus reset
