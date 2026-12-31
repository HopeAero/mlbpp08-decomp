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
extern void Node_SetAlpha(void *, f32);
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
extern void __construct_array(void *, void *, void *, s32, s32);
extern void Picture_Create(void *);
extern void Picture_Destroy(void *, s32);
extern void Picture_SetData(void *, void *);
extern void Pane_Destroy(void *, s32);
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
extern void *lbl_1_data_AA14[];
extern void Picture_Load(void *, s32, s32);
extern void Screen_AttachNode(void *, s32);
extern u8 *gAtBat;
extern void NumberText_SetValue(void *, s32, s32, s32);
extern void Pane_SetX(void *, f32);
extern void Pane_SetY(void *, f32);
extern void Memory_Delete(void *);
extern void *ReplayOverlay_Create(void *, s32, s32);
extern void ReplayOverlay_UpdateTitle(void *);
extern void *HomeRunPanel_Create(void *);
extern void HomeRunPanel_Build(void *);
extern s32 Input_GetControllerType(s32);
extern u8 *gHomeRunMode;
extern void *lbl_1_data_AA44[];
extern u8 *HomeRunMode_GetRankingEntry(s32);
extern u8 *HomeRunMode_GetRanking(void);
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
extern u8 *gMatch;
extern void *Memory_New(u32);
extern void Pane_SetPosXY(void *, f32, f32);
void Pane_Create(void *);
extern void __destroy_arr(void *, void *, s32, s32);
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

extern void *SurfBuilder_Create(s32);
extern void SurfBuilder_AddGroup(void *, s32, s32);
extern void SurfBuilder_AddFromFile(void *, s32, s32);
extern void *SurfBuilder_Build(void *, s32);
extern void Picture_SetData(void *, void *);
extern s16 *Layout_GetPlace(s32, s32);
extern void Pane_SetX(void *, f32);
extern void Pane_SetY(void *, f32);
extern void Pane_SetRoot(void *, s32);

#pragma cplusplus on
extern "C" void Picture_SetData(void *, void *);

#pragma cplusplus reset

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

#pragma cplusplus on
extern "C" void *SurfBuilder_Create(s32);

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
void SurfBuilder_AddFromFile(void *, s32, s32);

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

extern void *SurfBuilder_Create(s32);
extern void Picture_SetData(void *, void *);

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

#pragma cplusplus on
class V981D8 { public: virtual void v008(); virtual void v00C(); virtual void v010(); virtual void v014(); virtual void v018(); virtual void v01C(); virtual void v020(); virtual void v024(); virtual void v028(); virtual void v02C(); virtual void v030(); virtual void v034(); virtual void v038(); virtual void v03C(); virtual void v040(); virtual void v044(); virtual void v048(); virtual void v04C(); virtual void v050(); virtual void v054(); virtual void v058(); virtual void v05C(); virtual void v060(); virtual void v064(); virtual void v068(); virtual void v06C(); virtual void v070(); virtual void v074(); virtual void v078(); virtual void v07C(); virtual void v080(); virtual void v084(); virtual void v088(); virtual void v08C(); virtual void v090(); virtual void v094(); virtual void v098(); virtual void v09C(); virtual void v0A0(); virtual void v0A4(); virtual void v0A8(); virtual void v0AC(); virtual void v0B0(); virtual void v0B4(); virtual void v0B8(); virtual void v0BC(); virtual void v0C0(s32, s32); };
#pragma dont_inline off
#pragma inline_depth(8)
#pragma always_inline on
static inline void Call981D8(u8 *p, s32 a, s32 b) { ((V981D8 *)p)->v0C0(a, b); }
#pragma cplusplus reset

#pragma always_inline reset
#pragma inline_depth(smart)
#pragma dont_inline reset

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
extern "C" f32 Pane_GetX(void *);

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

#pragma cplusplus on
struct V9DE48 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(int); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(void *);
};
static inline void vis9DE48(void *o, int v) { ((V9DE48 *)o)->vf10(v); }
static inline void set9DE48(void *o, void *v) { ((V9DE48 *)o)->vf44(v); }
#pragma cplusplus reset

#pragma inline_depth(8)
#pragma dont_inline off
#pragma opt_propagation off

#pragma dont_inline reset
#pragma inline_depth(smart)
#pragma opt_propagation reset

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
extern u8 *gMatch;
#pragma push
#pragma opt_optimizecontrolflow off

#pragma pop

#pragma cplusplus reset

#pragma function_align 4

#pragma fp_contract off

#pragma fp_contract reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern void ReplayOverlay_Build(void *, s32);

/* Prepares what is drawn over a replay. */
void *ReplayOverlay_Create(void *arg0, s32 arg1, s32 arg2) {
    UpdateTask_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_AA14);
    *(s32 *)((u8 *)arg0 + 0x38) = arg2;
    *(s32 *)((u8 *)arg0 + 0x3C) = 0;
    __construct_array((u8 *)arg0 + 0x40, Picture_Create, Picture_Destroy, 0x100, 2);
    Picture_Create((u8 *)arg0 + 0x240);
    Picture_Create((u8 *)arg0 + 0x340);
    Picture_Create((u8 *)arg0 + 0x440);
    *(s32 *)((u8 *)arg0 + 0x540) = 0;
    *(s32 *)((u8 *)arg0 + 0x544) = 0;
    *(f32 *)((u8 *)arg0 + 0x548) = 0.0f;
    *(f32 *)((u8 *)arg0 + 0x54C) = 8.0f;
    *(u8 *)((u8 *)arg0 + 0x550) = 0;
    *(s32 *)((u8 *)arg0 + 0x554) = 0;
    ReplayOverlay_Build(arg0, arg1);
    return arg0;
}

#pragma cplusplus on
/* Frees what is drawn over a replay. */
extern "C" void *ReplayOverlay_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VCallObj89274 *obj = *(VCallObj89274 **)((char *)arg0 + 0x3C);
        *(void **)arg0 = ((u8 *)lbl_1_data_AA14);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(VCallObj89274 **)((char *)arg0 + 0x3C) = 0;
        }
        Picture_Destroy((char *)arg0 + 0x440, -1);
        Picture_Destroy((char *)arg0 + 0x340, -1);
        Picture_Destroy((char *)arg0 + 0x240, -1);
        __destroy_arr((char *)arg0 + 0x40, (void *)Picture_Destroy, 0x100, 2);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus on
/* Blinks the sign of the replay and moves its title. */
extern "C" void ReplayOverlay_Update(u8 *arg0) {
    if (*(u32 *)(arg0 + 0x38) == 0) {
        ReplayOverlay_UpdateTitle(arg0);
    }
    ((VCallObjA9020 *)(arg0 + 0x240))->vf10((*(u32 *)(arg0 + 0x554) >> 5) & 1);
    *(u32 *)(arg0 + 0x554) = *(u32 *)(arg0 + 0x554) + 1;
}
#pragma cplusplus reset
void *SurfBuilder_Create(s32);
void Pane_SetX(void *, f32);
void Pane_SetY(void *, f32);
void Picture_SetData(void *, void *);
/* Creates the title, the sign and the button to skip a replay. */
void ReplayOverlay_Build(void * self_, s32 parent) {
    u8 * self = (u8 *)self_;
    s16 *p;
    s16 *q;
    if (*(s32 *)(self + 0x38) == 0) {
        Screen_AttachNode(self + 0x40, parent);
        Picture_Load(self + 0x40, 0x64A, 0x400108B0);
        Node_SetAlpha(self + 0x40, *(f32 *)(self + 0x548));
        *(void **)(self + 0x3C) = SurfBuilder_Create(0x40);
        SurfBuilder_AddGroup(*(void **)(self + 0x3C), 0x64A, 0x40010808);
        Screen_AttachNode(self + 0x140, parent);
        Picture_SetData(self + 0x140, SurfBuilder_Build(*(void **)(self + 0x3C), 1));
        Pane_SetX(self + 0x140, 800.0f);
    }
    Screen_AttachNode(self + 0x240, parent);
    if (*(u32 *)(self + 0x38) <= 1) {
        Picture_Load(self + 0x240, 0x64A, 0x40010844);
    } else {
        Picture_Load(self + 0x240, 0x78, 0x40009E24);
    }
    Screen_AttachNode(self + 0x340, parent);
    Picture_Load(self + 0x340, 0x78, 0x400D7C50);
    p = Layout_GetPlace(0x78, 0x400D7BA4);
    Pane_SetX(self + 0x340, p[0]);
    Pane_SetY(self + 0x340, p[1]);
    Screen_AttachNode(self + 0x440, (s32)(self + 0x340));
    Pane_SetRoot(self + 0x440, 0);
    if (Input_GetControllerType(0) == 0) {
        Picture_Load(self + 0x440, 0x1F, 0x400A8A94);
    } else if (Input_GetControllerType(0) == 1) {
        Picture_Load(self + 0x440, 0x1F, 0x400A8B6C);
    } else if (Input_GetControllerType(0) == 2) {
        Picture_Load(self + 0x440, 0x1F, 0x400A8E84);
    } else {
        Picture_Load(self + 0x440, 0x1F, 0x400A8430);
    }
    q = Layout_GetPlace(0x78, 0x400D7BA0);
    Pane_SetX(self + 0x440, q[0]);
    Pane_SetY(self + 0x440, q[1]);
}
#pragma cplusplus on
struct VA090C { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };
static inline void visA090C(void *o, int v) { ((VA090C *)o)->vf10(v); }
#pragma cplusplus reset
static inline f32 minA090C(f32 limit, f32 value) { return value >= limit ? limit : value; }
static inline f32 maxA090C(f32 a, f32 b) { return a <= b ? b : a; }
typedef struct {
    u8 pad0[0x40];
    u8 x40[0x100];
    u8 x140[0x400];
    u32 x540;
    s32 x544;
    f32 x548;
    f32 x54C;
    u8 x550;
} SA090C;
#pragma inline_depth(8)
#pragma dont_inline off
/* Moves the title of a replay: darkens the picture, crosses the screen, waits and leaves. */
void ReplayOverlay_UpdateTitle(void *self_) {
    SA090C *self = (SA090C *)self_;
    f32 v;

    switch (self->x540) {
    case 0:
        self->x544 = 0;
        self->x548 = 0.0f;
        self->x54C = 8.0f;
        self->x550 = 0;
        visA090C(self->x40, 1);
        visA090C(self->x140, 1);
        Pane_SetX(self->x140, 800.0f);
        Node_SetAlpha(self->x40, self->x548);
        self->x540 = 1;
    case 1:
        if (++self->x544 > 0x1E) {
            self->x544 = 0;
            self->x540 = 2;
        }
        break;
    case 2:
        v = 0.5f;
        self->x548 = minA090C(v, self->x548 + 0.05f);
        Node_SetAlpha(self->x40, self->x548);
        if (self->x548 >= 0.5f) {
            self->x540 = 3;
        }
        break;
    case 3:
        Pane_AddX(self->x140, -(2.0f * self->x54C));
        self->x54C += 1.0f;
        v = Pane_GetX(self->x140);
        if (v < 0.0f) {
            Pane_SetX(self->x140, 0.0f);
            self->x54C = 8.0f;
            self->x540 = 4;
        }
        break;
    case 4:
        if (++self->x544 > 0x1E) {
            self->x544 = 0;
            self->x540 = 5;
        }
        break;
    case 5:
        Pane_AddX(self->x140, -self->x54C);
        self->x54C += 2.0f;
        if (Pane_GetX(self->x140) < -800.0f) {
            Pane_SetX(self->x140, -800.0f);
            visA090C(self->x140, 0);
            self->x540 = 6;
        }
        break;
    case 6:
        self->x548 = maxA090C(self->x548 - 0.1f, 0.0f);
        Node_SetAlpha(self->x40, self->x548);
        if (self->x548 <= 0.0f) {
            visA090C(self->x40, 0);
            self->x540 = 8;
        }
        break;
    case 7:
        break;
    case 8:
        self->x550 = 1;
        break;
    }
}
#pragma dont_inline reset
#pragma inline_depth(smart)

/* Creates the panel of Home Run mode. */
void *HomeRunPanel_New(void *arg0) {
    void *p = Memory_New(0x410);
    if (p != 0) {
        p = HomeRunPanel_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    Screen_AttachNode(p, (s32)arg0);
    HomeRunPanel_Build(p);
    return p;
}

/* Prepares the empty panel of Home Run mode. */
void *HomeRunPanel_Create(void *a) {
    u8 *arg0 = (u8 *)a;
    Pane_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_AA44);
    Pane_Create(arg0 + 0xE0);
    *(s32 *)(arg0 + 0x1C0) = 0;
    Picture_Create(arg0 + 0x1D0);
    Picture_Create(arg0 + 0x2D0);
    *(s32 *)(arg0 + 0x400) = 0;
    *(s32 *)(arg0 + 0x3EC) = 0;
    *(s32 *)(arg0 + 0x3F0) = 0;
    *(s32 *)(arg0 + 0x3F4) = 0;
    *(s32 *)(arg0 + 0x3F8) = 0;
    *(s32 *)(arg0 + 0x3FC) = 0;
    return a;
}

#pragma cplusplus on
#pragma use_lmw_stmw on
/* Frees the panel of Home Run mode. */
extern "C" void *HomeRunPanel_Destroy(void *arg0, s32 arg1) {
    s32 off;
    s32 i;
    u8 *self = (u8 *)arg0;
    if (arg0 != 0) {
        VCallObj89274 *obj = *(VCallObj89274 **)(self + 0x1C0);
        *(void **)self = ((u8 *)lbl_1_data_AA44);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(void **)(self + 0x1C0) = 0;
        }
        for (i = 0, off = 0; i < 5; i++, off += 4) {
            VCallObj89274 *a = *(VCallObj89274 **)(self + off + 0x3EC);
            if (a != 0) {
                if (a != 0) {
                    a->vf08(1);
                }
                *(VCallObj89274 **)(self + (u32)off + 0x3EC) = 0;
            }
        }
        VCallObj89274 *b = *(VCallObj89274 **)(self + 0x400);
        if (b != 0) {
            if (b != 0) {
                b->vf08(1);
            }
            *(void **)(self + 0x400) = 0;
        }
        Picture_Destroy(self + 0x2D0, -1);
        Picture_Destroy(self + 0x1D0, -1);
        Pane_Destroy(self + 0xE0, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma push
#pragma opt_propagation off
void NumberText_SetValue(void *, s32, s32, s32);
void *SurfBuilder_Build(void *, s32);
void Picture_Load(void *, s32, s32);
void Picture_SetData(void *, void *);
extern u8 *gMatch;
extern u8 *gAtBat;
#pragma cplusplus on
class VA0DC4 { public: virtual void v08(); virtual void v0C(); virtual void v10(int); };
static inline void V10_A0DC4(void *o, int a) { ((VA0DC4 *)o)->v10(a); }
#pragma cplusplus reset
#pragma push
#pragma inline_depth(8)
/* Writes the home runs and the distance of now and of the record, and how many pitches are left. */
void HomeRunPanel_Refresh(u8 *self) {
    u16 n;
    NumberText_SetValue(*(void **)(self + 0x3EC), (u16)(*(u16 *)(gAtBat + 0x37C0E) > 999 ? 999 : *(u16 *)(gAtBat + 0x37C0E)), 1, 0);
    { u16 b = (u16)(*(u8 *)(gAtBat + 0x37C10) > 999 ? 999 : *(u8 *)(gAtBat + 0x37C10)); u16 m = 3.2808f * b; NumberText_SetValue(*(void **)(self + 0x3F0), (u16)(m > 999 ? 999 : m), 1, 0); }
    NumberText_SetValue(*(void **)(self + 0x3F4), (u16)(*(u16 *)(gAtBat + 0x37C0A) > 999 ? 999 : *(u16 *)(gAtBat + 0x37C0A)), 1, 0);
    { u16 b = (u16)(*(u8 *)(gAtBat + 0x37C0C) > 999 ? 999 : *(u8 *)(gAtBat + 0x37C0C)); u16 m = 3.2808f * b; NumberText_SetValue(*(void **)(self + 0x3F8), (u16)(m > 999 ? 999 : m), 1, 0); }
    {
        u8 *g = gAtBat;
        n = (u16)(*(u16 *)(g + 0x37C08) > 99 ? 99 : *(u16 *)(g + 0x37C08));
        if (*(u16 *)(g + 0x37C0E) > 9 && *(u16 *)(*(u8 **)(gMatch + 0x19FAC) + 4) == *(u16 *)(g + 0x37C0E)) {
            Picture_SetData(self + 0x2D0, SurfBuilder_Build(*(void **)(self + 0x400), 1));
            V10_A0DC4(*(void **)(self + 0x3FC), 0);
            return;
        }
    }
    if (n == 1) {
        Picture_Load(self + 0x2D0, 0x5A8, 0x400003B8);
    } else {
        Picture_Load(self + 0x2D0, 0x5A8, 0x400002AC);
    }
    V10_A0DC4(*(void **)(self + 0x3FC), 1);
    NumberText_SetValue(*(void **)(self + 0x3FC), n, 1, 0);
}
#pragma pop
#pragma pop

/* Puts the count of Home Run mode as at the start: ten pitches and no home runs. */
void HomeRunMode_Restart(void) {
    *(u16 *)(gAtBat + 0x37C08) = 10;
    *(u16 *)(gAtBat + 0x37C0E) = 0;
    *(u8 *)(gAtBat + 0x37C10) = 0;
    *(u16 *)(gAtBat + 0x37C12) = 0;
    *(u8 *)(gAtBat + 0x37C14) = 0;
    *(u16 *)(*(u8 **)(gMatch + 0x19FAC) + 4) = 0;
    *(u16 *)(gAtBat + 0x37C0A) = *(u16 *)(HomeRunMode_GetRankingEntry(0) + 0x18);
    *(u8 *)(gAtBat + 0x37C0C) = HomeRunMode_GetRanking()[0x1A];
    Sound_PlayEffect(Engine_GetSound(), 0x40F);
}

/* Finds one row of the Home Run mode ranking; row 10 is the player's own. */
u8 *HomeRunMode_GetRankingEntry(s32 arg0) {
    if (Input_GetControllerType(0) == 0) {
        return gHomeRunMode + arg0 * 0x28 + 0x1014;
    }
    return gHomeRunMode + arg0 * 0x28;
}

/* Gives the ranking of Home Run mode, one for the Wii Remote and another for the other controllers. */
u8 *HomeRunMode_GetRanking(void) {
    if (Input_GetControllerType(0) == 0) {
        return gHomeRunMode + 0x1EEC;
    }
    return gHomeRunMode + 0xED8;
}
extern s32 lbl_1_data_AA30[5] ;
typedef struct {
    s32 a;
    s16 b, c, d, e, f, g;
    s32 h, i, j;
} PA11A0;
typedef struct {
    u8 pad0[0xE0];
    u8 xE0[0xE0];
    void *x1C0;
    u8 pad1C4[0xC];
    u8 x1D0[0x100];
    u8 x2D0[0x100];
    PA11A0 x3D0;
    void *x3EC[5];
    void *x400;
} SA11A0;
void *NumberText_CreateWithStyle(void *, void *, s32);

/* Creates the pictures and the five numbers of the panel of Home Run mode. */
void HomeRunPanel_Build(void *self_) {
    void NumberText_SetAlign(void *, s32);
    s32 i;
    s16 *pos;
    SA11A0 *self = (SA11A0 *)self_;

    Screen_AttachNode(self->xE0, (s32)self);
    Pane_SetRoot(self->xE0, 0);
    self->x1C0 = SurfBuilder_Create(0x40);
    SurfBuilder_AddFromFile(self->x1C0, 0x5A8, 0x4000021C);
    SurfBuilder_AddFromFile(self->x1C0, 0x5A8, 0x40000264);
    Screen_AttachNode(self->x1D0, (s32)self->xE0);
    Pane_SetRoot(self->x1D0, 0);
    Picture_SetData(self->x1D0, SurfBuilder_Build(self->x1C0, 1));
    Screen_AttachNode(self->x2D0, (s32)self->xE0);
    Pane_SetRoot(self->x2D0, 0);
    Picture_Load(self->x2D0, 0x5A8, 0x400002AC);
    self->x3D0.a = 0x78;
    self->x3D0.b = 0;
    self->x3D0.c = 0;
    self->x3D0.d = 0x11;
    self->x3D0.e = 0x1E;
    self->x3D0.f = 0;
    self->x3D0.g = 0;
    self->x3D0.h = 0x400D8520;
    self->x3D0.i = 0x400DC760;
    self->x3D0.j = 0;
    for (i = 0; i < 5; i++) {
        self->x3EC[i] = NumberText_CreateWithStyle(self->xE0, &self->x3D0, 3);
        Pane_SetRoot(self->x3EC[i], 0);
        ((s32 (*)())NumberText_SetAlign)(self->x3EC[i], 1);
        pos = Layout_GetPlace(0x5A8, lbl_1_data_AA30[i]);
        Pane_SetPosXY(self->x3EC[i], pos[0], pos[1]);
    }
    self->x400 = SurfBuilder_Create(0x40);
    SurfBuilder_AddFromFile(self->x400, 0x5A8, 0x400002F4);
    SurfBuilder_AddFromFile(self->x400, 0x5A8, 0x4000033C);
}

extern void Screen_AttachNodeAt(void);
extern void UpdateTask_End_4B1C(void);
extern void Node_SetVisible(void);
extern void Node_DrawEntry(void);
extern void Node_DrawChildren(void);
extern void Pane_TryCast(void);
extern void Pane_GetLocalRect(void);
extern void Pane_Update(void);
extern void Pane_Draw(void);
extern void Pane_UpdateMatrix(void);
extern void Pane_ClearChanged(void);
extern void Pane_StartClip(void);
extern void Pane_EndClip(void);
extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);
const f64 lbl_1_rodata_9810[1] = { 4503601774854144.0 };
void *lbl_1_data_AA14[7] = {
    0, 0, (void *)ReplayOverlay_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)ReplayOverlay_Update,
    (void *)UpdateTask_End_4B1C
};
s32 lbl_1_data_AA30[5] = { 0x40000060, 0x40000064, 0x40000068, 0x4000006c, 0x40000070 };
void *lbl_1_data_AA44[15] = {
    0, 0, (void *)HomeRunPanel_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect
};
