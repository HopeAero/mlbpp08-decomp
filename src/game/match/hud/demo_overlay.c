/* Functions from 0x00086460 to 0x000BAAB4 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#pragma cplusplus on
struct V9183CObj {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40();
    virtual void vf44(void *);
};
#pragma cplusplus reset
static inline f32 Rate8DF28(const f32 *k, f32 t, f32 start, f32 end) {
    f32 len;
    f32 cur;
    if (start > end) start = end;
    len = end - start;
    if (len < k[0]) len = k[0];
    cur = t - start;
    if (cur < k[0]) cur = k[0];
    if (cur > len) cur = len;
    return cur / len;
}
/* ScoreCard_UpdateMotion: progress (0..1) of t through the window [start, end] */
#define RATE_8DF28(dst, t, start, end)                  \
    {                                                   \
        f32 s_ = (start);                               \
        f32 len_;                                       \
        f32 cur_;                                       \
        if (s_ > (end)) s_ = (end);                     \
        len_ = (end) - s_;                              \
        if (len_ < k[0]) len_ = k[0];                   \
        cur_ = (t) - s_;                                \
        if (cur_ < k[0]) cur_ = k[0];                   \
        if (cur_ > len_) cur_ = len_;                   \
        (dst) = cur_ / len_;                            \
    }
extern void Picture_Create(void *);
extern void Picture_Destroy(void *, s32);
extern void *lbl_1_data_C31C[];
extern void DemoOverlay_Build(void *);
extern void* Task_Start(void*, void*, s32);
extern __declspec(section ".data") u16 gPlayerPostseasonStatsFirstId;
extern __declspec(section ".data") u32 gPlayerPostseasonStats;
extern __declspec(section ".data") u32 gPlayerPostseasonStatsSize;

extern __declspec(section ".data") u32 gPlayerSeasonStats;
extern __declspec(section ".data") u32 gPlayerSeasonStatsSize;
extern __declspec(section ".data") u16 gPlayerSeasonStatsFirstId;
#pragma cplusplus on
class VCallObjA9020 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(int);
};
class VCallObj89274 {
public:
    virtual void vf08(int);
};
static inline void DelSlot91358(VCallObj89274 **slot) {
    VCallObj89274 *o = *slot;
    if (o != 0) {
        if (o != 0) {
            o->vf08(1);
        }
    }
    *slot = 0;
}
#pragma cplusplus reset
extern void Picture_Load(void *, s32, s32);
extern void Screen_AttachNode(void *, s32);
extern void Pane_SetX(void *, f32);
extern void Pane_SetY(void *, f32);
extern void Memory_Delete(void *);
extern void *Memory_New(u32);
void Screen_InsertNode(void *, void *, s32);
extern void UpdateTask_Destroy(void*, int);
extern void *UpdateTask_Create(void *);

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma inline_depth(0)

#pragma inline_depth(reset)

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern s16 *Layout_GetPlace(s32, s32);
extern void Pane_SetX(void *, f32);
extern void Pane_SetY(void *, f32);
extern void Pane_SetRoot(void *, s32);

#pragma cplusplus on
#pragma dont_inline on

#pragma cplusplus reset

#pragma cplusplus on
class V8AFF4 { public: virtual ~V8AFF4(); };
#define D(off) if (*(V8AFF4 **)(s + off) != 0) { delete *(V8AFF4 **)(s + off); *(V8AFF4 **)(s + off) = 0; }

#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma dont_inline on
#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma dont_inline on
#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma dont_inline reset

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma fp_contract off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma fp_contract reset

#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma cplusplus on

#pragma cplusplus on
extern "C" void Pane_SetX(void *, f32);
extern "C" void Pane_SetY(void *, f32);

#pragma cplusplus reset

#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset

#pragma cplusplus on
#pragma function_align 4

#pragma cplusplus reset
#pragma function_align reset

#pragma cplusplus off
#pragma function_align 4
extern void Pane_SetRoot(void *, s32);

#pragma cplusplus reset
#pragma function_align reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma cplusplus reset
#pragma opt_common_subs reset

#pragma cplusplus on
extern "C" {
}
#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset
#pragma cplusplus reset

#pragma opt_common_subs off

#pragma opt_common_subs reset

extern void Pane_SetRoot(void *, s32);

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma function_align 4
#pragma legacy_struct_alignment on
#pragma opt_optimizecontrolflow off
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma opt_optimizecontrolflow reset
#pragma legacy_struct_alignment reset
#pragma function_align reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus on
#pragma push
#pragma opt_common_subs off
#pragma pop
#pragma cplusplus reset

typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V9B0A4;
#define C9B0A4(r, g, b, a) ((V9B0A4 *(*)(V9B0A4 *, f32, f32, f32, f32))Math_SetFourFloats)

#pragma inline_depth(8)
#pragma fp_contract off
#pragma cplusplus on
static inline void vis9B338(void *o, int v) { ((V9183CObj *)o)->vf10(v); }
#pragma cplusplus reset

#pragma fp_contract reset
#pragma inline_depth(8)
#pragma fp_contract off
#pragma cplusplus on
static inline void vis9B73C(void *o, int v) { ((V9183CObj *)o)->vf10(v); }
#pragma cplusplus reset

#pragma fp_contract reset
#pragma inline_depth(0)

#pragma inline_depth(0)

#pragma legacy_struct_alignment on
#pragma use_lmw_stmw on
/* draws the seven models from the farthest to the nearest */

#pragma use_lmw_stmw reset
#pragma legacy_struct_alignment reset
#pragma push
#pragma inline_depth(8)
#pragma opt_optimizecontrolflow off
#pragma cplusplus on
class V9BBF0 { public: virtual void v08(); virtual void v0C(); virtual void v10(int); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(s32); };
static inline void V10_9BBF0(void *o, int a) { ((V9BBF0 *)o)->v10(a); }
static inline void V44_9BBF0(void *o, s32 a) { ((V9BBF0 *)o)->v44(a); }
#pragma cplusplus reset

#pragma opt_optimizecontrolflow reset

#pragma pop

#pragma cplusplus on

#pragma push
#pragma inline_depth(8)
#pragma opt_optimizecontrolflow off
void Picture_Load(void *, s32, s32);
#pragma cplusplus on
class V9BFB4 { public: virtual void v08(); virtual void v0C(); virtual void v10(int); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(s32); };
static inline void V10_9BFB4(void *o, int a) { ((V9BFB4 *)o)->v10(a); }
static inline void V44_9BFB4(void *o, s32 a) { ((V9BFB4 *)o)->v44(a); }
#pragma cplusplus reset
#pragma cplusplus off

#pragma opt_optimizecontrolflow reset
#pragma cplusplus reset

#pragma pop

#pragma cplusplus reset

#pragma optimization_level 1

#pragma optimization_level reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma opt_lifetimes off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_lifetimes reset

#pragma optimization_level 1
#pragma optimization_level reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma cplusplus on
extern "C" {
}
void Pane_SetX(void *, f32);
void Pane_SetY(void *, f32);
#pragma push
#pragma opt_optimizecontrolflow off

#pragma pop

#pragma cplusplus reset

#pragma function_align 4

#pragma fp_contract off

#pragma fp_contract reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

void Pane_SetX(void *, f32);
void Pane_SetY(void *, f32);
void Pane_SetRoot(void *, s32);

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma push
#pragma opt_propagation off
void Picture_Load(void *, s32, s32);
#pragma cplusplus on
class VA0DC4 { public: virtual void v08(); virtual void v0C(); virtual void v10(int); };
static inline void V10_A0DC4(void *o, int a) { ((VA0DC4 *)o)->v10(a); }
#pragma cplusplus reset
#pragma push
#pragma inline_depth(8)

#pragma pop
#pragma pop

#pragma cplusplus on
extern "C" void Pane_SetRoot(void *, s32);

#pragma cplusplus reset

#pragma scheduling reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

void Pane_SetRoot(void *, s32);
#pragma cplusplus on
extern "C" {
}

#pragma cplusplus reset

#pragma push
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off

#pragma pop

#pragma scheduling off
#pragma scheduling reset
void Pane_SetX(void *, f32);
void Pane_SetY(void *, f32);
#pragma push
#pragma inline_depth(8)
#pragma opt_optimizecontrolflow off
#pragma  cplusplus on
class VA4974 { public: virtual void v08(); virtual void v0C(); virtual void v10(int); };
static inline void V10_A4974(void *o, int a) { ((VA4974 *)o)->v10(a); }
#pragma cplusplus reset

#pragma pop

#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma fp_contract off

#pragma fp_contract reset

#pragma cplusplus reset

#pragma cplusplus on
class VA5BE4 { public: virtual ~VA5BE4(); };
#define DA5(off) if (*(VA5BE4 **)(s + off) != 0) { delete *(VA5BE4 **)(s + off); *(VA5BE4 **)(s + off) = 0; }

#pragma cplusplus reset
#pragma cplusplus on
extern "C" {

}
#pragma cplusplus reset

#pragma dont_inline on
#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma cplusplus on

#pragma push
#pragma opt_optimizecontrolflow off

#pragma pop

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma cplusplus on

#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma cplusplus on

extern void Pane_SetRoot(void *, s32);

#pragma cplusplus reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma opt_common_subs reset
#pragma cplusplus reset
/* a sentence is made of up to six parts: nothing, a fixed text or the number */
typedef struct { s32 kind; u16 *text; } A8AB8_Part;
/* Creates what is drawn over the match the machine plays by itself on the title. */
void *DemoOverlay_New(void *arg0) {
    u8 *p = Memory_New(0x540);
    if (p != 0) {
        UpdateTask_Create(p);
        *(void **)p = ((u8 *)lbl_1_data_C31C);
        *(u32 *)(p + 0x38) = 0;
        Picture_Create(p + 0x40);
        Picture_Create(p + 0x140);
        Picture_Create(p + 0x240);
        Picture_Create(p + 0x340);
        Picture_Create(p + 0x440);
    }
    if (p == 0) return 0;
    Task_Start(p, arg0, -1);
    DemoOverlay_Build(p);
    return p;
}

/* Frees what is drawn over the demo match. */
void *DemoOverlay_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Picture_Destroy((u8 *)arg0 + 0x440, -1);
        Picture_Destroy((u8 *)arg0 + 0x340, -1);
        Picture_Destroy((u8 *)arg0 + 0x240, -1);
        Picture_Destroy((u8 *)arg0 + 0x140, -1);
        Picture_Destroy((u8 *)arg0 + 0x40, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern void DemoOverlay_Build(void *);
#pragma cplusplus on
/* Blinks the sign of the demo match. */
extern "C" void DemoOverlay_Update(u8 *arg0) {
    ((VCallObjA9020 *)(arg0 + 0x240))->vf10((*(u32 *)(arg0 + 0x38) >> 5) & 1);
    *(u32 *)(arg0 + 0x38) = *(u32 *)(arg0 + 0x38) + 1;
}
#pragma cplusplus reset

void fn_1_A9070(void) {
}
/* image and place numbers of the first three sprites */
u32 s_image1_A9074 = 0x40000144;
u32 s_place1_A9074 = 0x40000054;
u32 s_image2_A9074 = 0x400001B0;
u32 s_place2_A9074 = 0x40000058;
u32 s_place3_A9074 = 0x4000005C;
extern void *GameRoot_GetFrontLayer(void);
typedef struct { u8 body[0x100]; } A9074_Sprite;
typedef struct {
    void *vtable;
    u8 unk4[0x34];
    u32 frame;
    u8 unk3C[4];
    A9074_Sprite root;
    A9074_Sprite first;
    A9074_Sprite second;
    A9074_Sprite third;
    A9074_Sprite caption;
} A9074_Panel;
/* Creates the pictures of the demo match and the button to leave it. */
void DemoOverlay_Build(void *arg0) {
    A9074_Panel *self = (A9074_Panel *)arg0;
    s16 *place;
    Screen_InsertNode(&self->root, GameRoot_GetFrontLayer(), -1);
    Screen_AttachNode(&self->first, (s32)&self->root);
    Picture_Load(&self->first, 0x665, s_image1_A9074);
    place = Layout_GetPlace(0x665, s_place1_A9074);
    Pane_SetX(&self->first, place[0]);
    Pane_SetY(&self->first, place[1]);
    Screen_AttachNode(&self->second, (s32)&self->root);
    Picture_Load(&self->second, 0x665, s_image2_A9074);
    place = Layout_GetPlace(0x665, s_place2_A9074);
    Pane_SetX(&self->second, place[0]);
    Pane_SetY(&self->second, place[1]);
    Screen_AttachNode(&self->third, (s32)&self->root);
    Picture_Load(&self->third, 0x78, 0x400D7C50);
    place = Layout_GetPlace(0x665, s_place3_A9074);
    Pane_SetX(&self->third, place[0]);
    Pane_SetY(&self->third, place[1]);
    Screen_AttachNode(&self->caption, (s32)&self->third);
    Pane_SetRoot(&self->caption, 0);
    Picture_Load(&self->caption, 0x1F, 0x400A8A94);
    place = Layout_GetPlace(0x78, 0x400D7BA0);
    Pane_SetX(&self->caption, place[0]);
    Pane_SetY(&self->caption, place[1]);
}

#pragma use_lmw_stmw on

extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);
void *lbl_1_data_C31C[7] = {
    0, 0, (void *)DemoOverlay_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)DemoOverlay_Update,
    (void *)fn_1_A9070
};
u32 lbl_1_data_C338[14] = {
    0x400D5CB0, 0x400D5218, 0x400D5CF8, 0x400D5218, 0x400D5D40, 0x400D5218, 0x400D5DB4, 0x400D5204,
    0x400D5DFC, 0x400D5204, 0x400D5E44, 0x400D5204, 0, 0
};
u32 lbl_1_data_C370[38] = {
    0x400D6544, 0, 0x400D658C, 0, 0x400D65D4, 0, 0x400D64FC, 0,
    0x400D5FBC, 0x400D5234, 0x400D60DC, 0x400D5234, 0x400D6004, 0x400D5234, 0x400D604C, 0x400D5234,
    0x400D6094, 0x400D5234, 0x400D6124, 0x400D5234, 0x400D616C, 0x400D5234, 0x400D61B4, 0x400D5234,
    0x400D6284, 0x400D5234, 0x400D623C, 0x400D5234, 0x400D62CC, 0x400D5234, 0x400D5BAC, 0x400D5234,
    0x400D5BF4, 0x400D5234, 0x400D5C3C, 0x400D5234, 0, 0
};
u32 s_leftKind2_A9D48[28] = {
    0x400D66DC, 0, 0x400D6724, 0, 0x400D676C, 0, 0x400D664C, 0,
    0x400D6694, 0, 0x400D6340, 0x400D5234, 0x400D63D0, 0x400D5234, 0x400D6388, 0x400D5234,
    0x400D6418, 0x400D5234, 0x400D6490, 0x400D5234, 0x400D5BAC, 0x400D5234, 0x400D5BF4, 0x400D5234,
    0x400D5C3C, 0x400D5234, 0, 0
};
u32 lbl_1_data_C478[28] = {
    0x400D6878, 0, 0x400D68C0, 0, 0x400D6908, 0, 0x400D67E8, 0,
    0x400D6830, 0, 0x400D6340, 0x400D5234, 0x400D63D0, 0x400D5234, 0x400D6388, 0x400D5234,
    0x400D6418, 0x400D5234, 0x400D6490, 0x400D5234, 0x400D5BAC, 0x400D5234, 0x400D5BF4, 0x400D5234,
    0x400D5C3C, 0x400D5234, 0, 0
};
u32 lbl_1_data_C4E8[28] = {
    0x400D6A14, 0, 0x400D6A5C, 0, 0x400D6AA4, 0, 0x400D6984, 0,
    0x400D69CC, 0, 0x400D6340, 0x400D5234, 0x400D63D0, 0x400D5234, 0x400D6388, 0x400D5234,
    0x400D6418, 0x400D5234, 0x400D6490, 0x400D5234, 0x400D5BAC, 0x400D5234, 0x400D5BF4, 0x400D5234,
    0x400D5C3C, 0x400D5234, 0, 0
};
