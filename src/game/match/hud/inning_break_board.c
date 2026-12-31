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
class VCallObjB05B8 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(int);
};
class VCallObjA53CC {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(s32);
};
extern "C" s32 Match_GetPlayerForm(void *, s32);
extern "C" void FormIcon_SetPicture(void *, u8);
#pragma cplusplus reset
extern void Screen_AttachNode(void *, s32);
extern void NumberText_SetValue(void *, s32, s32, s32);
extern void Pane_SetX(void *, f32);
extern void Pane_SetY(void *, f32);
extern void Memory_Delete(void *);
extern u8 *gMatch;
extern void *InningBreakBoard_Create(void *, void *);
extern void InningBreakBoard_Build(void *);
extern void InningBreakBoard_SetVisible(void *, s32);
extern void InningBreakBoard_RefreshTeam(void *);
extern void InningBreakBoard_RefreshBatters(void *);
extern void InningBreakBoard_UpdateSlideIn(void *);
extern void InningBreakBoard_UpdateDelay(u8 *);
extern void fn_1_A4BE8(void);
extern void InningBreakBoard_UpdateSlideOut(void *);
extern s32 lbl_1_bss_1E138;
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
extern void *NumberText_Create(void *, s32, s32);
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
extern void Pane_SetRoot(void *, s32);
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
extern "C" f32 Pane_GetY(void *);
extern "C" f32 Pane_GetX(void *);

#pragma push
#pragma inline_depth(8)
#pragma opt_optimizecontrolflow off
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
extern "C" void *PlayerPlate_New(void *, s32);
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

void *SurfBuilder_Create(s32);
void Pane_SetX(void *, f32);
void Pane_SetY(void *, f32);
void Pane_SetRoot(void *, s32);
void Picture_SetData(void *, void *);

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma push
#pragma opt_propagation off
void NumberText_SetValue(void *, s32, s32, s32);
void *SurfBuilder_Build(void *, s32);
void Picture_SetData(void *, void *);
extern u8 *gMatch;
#pragma cplusplus on
class VA0DC4 { public: virtual void v08(); virtual void v0C(); virtual void v10(int); };
static inline void V10_A0DC4(void *o, int a) { ((VA0DC4 *)o)->v10(a); }
#pragma cplusplus reset
#pragma push
#pragma inline_depth(8)

#pragma pop
#pragma pop

s32 Match_IsLifeMode(void);

#pragma cplusplus on
extern "C" void *Screen_CreatePanel(void *, s32);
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

void NumberText_SetAlign(void *, s32);
void Pane_SetRoot(void *, s32);
#pragma cplusplus on
extern "C" {
s32 Match_IsSeasonMode(void);
s32 Match_IsLeagueMode(void);
s32 Match_IsLifeMode(void);
s32 Arrange_BuildMatchTeam(u8 *);
s32 Team_IsArrange(u8);
}

#pragma cplusplus reset

extern void *lbl_1_data_B668[];

/* Prepares the empty board between half innings. */
void *InningBreakBoard_Create(void *arg0, void *arg1) {
    UpdateTask_Create(arg0);
    *(void **)((u8 *)arg0 + 0x38) = arg1;
    *(void **)arg0 = ((u8 *)lbl_1_data_B668);
    Pane_Create((u8 *)arg0 + 0x40);
    Pane_Create((u8 *)arg0 + 0x120);
    *(s32 *)((u8 *)arg0 + 0x200) = 0;
    Picture_Create((u8 *)arg0 + 0x210);
    *(s32 *)((u8 *)arg0 + 0x310) = 0;
    *(s32 *)((u8 *)arg0 + 0x314) = 0;
    *(s32 *)((u8 *)arg0 + 0x318) = 0;
    __construct_array((u8 *)arg0 + 0x320, Picture_Create, Picture_Destroy, 0x100, 3);
    *(s32 *)((u8 *)arg0 + 0x644) = 0;
    *(s32 *)((u8 *)arg0 + 0x648) = 0;
    *(s32 *)((u8 *)arg0 + 0x64C) = 5;
    *(s32 *)((u8 *)arg0 + 0x650) = 0;
    *(s32 *)((u8 *)arg0 + 0x620) = 0;
    *(s32 *)((u8 *)arg0 + 0x62C) = 0;
    *(s32 *)((u8 *)arg0 + 0x638) = 0;
    *(s32 *)((u8 *)arg0 + 0x624) = 0;
    *(s32 *)((u8 *)arg0 + 0x630) = 0;
    *(s32 *)((u8 *)arg0 + 0x63C) = 0;
    *(s32 *)((u8 *)arg0 + 0x628) = 0;
    *(s32 *)((u8 *)arg0 + 0x634) = 0;
    *(s32 *)((u8 *)arg0 + 0x640) = 0;
    return arg0;
}

#pragma push
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off
/* Frees the board between half innings. */
extern "C" void *InningBreakBoard_Destroy(void *arg0, s32 arg1) {
    s32 off;
    u8 *self = (u8 *)arg0;
    if (arg0 != 0) {
        s32 i = 0;
        VCallObj89274 *obj = *(VCallObj89274 **)(self + 0x200);
        *(void **)self = ((u8 *)lbl_1_data_B668);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)(self + 0x200) = 0;
        }
        obj = *(VCallObj89274 **)(self + 0x310);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)(self + 0x310) = 0;
        }
        obj = *(VCallObj89274 **)(self + 0x314);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)(self + 0x314) = 0;
        }
        obj = *(VCallObj89274 **)(self + 0x318);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)(self + 0x318) = 0;
        }
        for (off = 0; i < 3; i++, off += 4) {
            u8 *slot = self + off;
            VCallObj89274 *q = *(VCallObj89274 **)(slot + 0x620);
            if (q != 0) {
                if (q != 0) q->vf08(1);
                slot = self + off;
                *(void **)(slot + 0x620) = 0;
            }
            q = *(VCallObj89274 **)(slot + 0x62C);
            if (q != 0) {
                if (q != 0) q->vf08(1);
                slot = self + off;
                *(void **)(slot + 0x62C) = 0;
            }
            q = *(VCallObj89274 **)(slot + 0x638);
            if (q != 0) {
                if (q != 0) q->vf08(1);
                *(void **)(self + off + 0x638) = 0;
            }
        }
        __destroy_arr(self + 0x320, (void *)Picture_Destroy, 0x100, 3);
        Picture_Destroy(self + 0x210, -1);
        Pane_Destroy(self + 0x120, -1);
        Pane_Destroy(self + 0x40, -1);
        UpdateTask_Destroy(self, 0);
        if (arg1 > 0) Memory_Delete(self);
    }
    return arg0;
}
#pragma pop

void InningBreakBoard_WaitStart(u8 *arg0);
/* Runs the present step of the board between half innings. */
void InningBreakBoard_Update(u8 *arg0) {
    switch (*(s32 *)(arg0 + 0x648)) {
    case 0:
        InningBreakBoard_WaitStart(arg0);
        return;
    case 1:
        InningBreakBoard_UpdateDelay(arg0);
        return;
    case 2:
        InningBreakBoard_UpdateSlideIn(arg0);
        return;
    case 3:
        fn_1_A4BE8();
        return;
    case 4:
        InningBreakBoard_UpdateSlideOut(arg0);
        return;
    default:
        return;
    }
}
/* Board between half innings: waits until it can start. */
void InningBreakBoard_WaitStart(u8 *arg0) {
    if (lbl_1_bss_1E138 != 2) {
        *(s32 *)(arg0 + 0x648) = 1;
    }
}

/* Board between half innings: waits five frames and fills itself. */
void InningBreakBoard_UpdateDelay(u8 *arg0) {
    if (--*(s32 *)(arg0 + 0x64c) == 0) {
        InningBreakBoard_SetVisible(arg0, 1);
        InningBreakBoard_RefreshTeam(arg0);
        InningBreakBoard_RefreshBatters(arg0);
        *(s32 *)(arg0 + 0x648) = 2;
    }
}

#pragma scheduling off
#pragma scheduling reset
extern s32 fn_1_A4BE0(s32 arg0);
void Pane_SetX(void *, f32);
void Pane_SetY(void *, f32);
f32 Pane_GetX(void *);
f32 Pane_GetY(void *);
void Pane_AddX(void *, f32);
void Pane_AddY(void *, f32);
extern f32 lbl_1_data_B660;
#pragma push
#pragma inline_depth(8)
#pragma opt_optimizecontrolflow off
#pragma  cplusplus on
class VA4974 { public: virtual void v08(); virtual void v0C(); virtual void v10(int); };
static inline void V10_A4974(void *o, int a) { ((VA4974 *)o)->v10(a); }
#pragma cplusplus reset

/* Board between half innings: the team, the three batters and the line of runs come in one after another. */
void InningBreakBoard_UpdateSlideIn(void *self_) {
    u8 *self = (u8 *)self_;
    s32 j;
    s32 ok;
    u32 hit;
    s32 i;
    void InningBoard_Show(void *, s32);
    if (*(s32 *)(self + 0x650) == 0) goto start;
    if (*(s32 *)(self + 0x650) == 1) goto move;
    goto restart;
start:
        V10_A4974(self + 0x120, 1);
        Pane_SetX(self + 0x120, *(f32 *)(self + 0x654) - 512.0f);
        for (j = 0; j < 3; j++) {
            V10_A4974(self + 0x320 + j * 0x100, 1);
            Pane_SetX(self + 0x320 + j * 0x100, *(f32 *)(self + j * 4 + 0x658) - 512.0f);
        }
        InningBoard_Show(*(void **)(self + 0x644), 1);
        Pane_SetY((void *)fn_1_A4BE0(*(s32 *)(self + 0x644)), 512.0f + *(f32 *)(self + 0x664));
        ++*(s32 *)(self + 0x650);
move:
        ok = 1;
        hit = 0;
        Pane_AddX(self + 0x120, lbl_1_data_B660);
        if (Pane_GetX(self + 0x120) >= *(f32 *)(self + 0x654)) {
            Pane_SetX(self + 0x120, *(f32 *)(self + 0x654));
            hit = 1;
        } else {
            ok = 0;
        }
        for (i = 0; i < 3; i++) {
            if (!hit) break;
            if (i == 0) {
                Pane_AddX(self + 0x320 + i * 0x100, lbl_1_data_B660);
            } else if (Pane_GetX(self + (i - 1) * 0x100 + 0x320) >= -200.0f) {
                Pane_AddX(self + 0x320 + i * 0x100, lbl_1_data_B660);
            }
            if (Pane_GetX(self + 0x320 + i * 0x100) >= *(f32 *)(self + i * 4 + 0x658)) {
                Pane_SetX(self + 0x320 + i * 0x100, *(f32 *)(self + i * 4 + 0x658));
            } else {
                ok = 0;
            }
        }
        if (hit == 1) {
            Pane_AddY((void *)fn_1_A4BE0(*(s32 *)(self + 0x644)), -lbl_1_data_B660);
            if (Pane_GetY((void *)fn_1_A4BE0(*(s32 *)(self + 0x644))) <= *(f32 *)(self + 0x664)) {
                Pane_SetY((void *)fn_1_A4BE0(*(s32 *)(self + 0x644)), *(f32 *)(self + 0x664));
            } else {
                ok = 0;
            }
        }
        if (ok) ++*(s32 *)(self + 0x650);
        return;
restart:
        *(s32 *)(self + 0x650) = 0;
        *(s32 *)(self + 0x648) = 3;
}
#pragma pop

#pragma dont_inline on
s32 fn_1_A4BE0(s32 arg0) {
    return arg0 + 0x50;
}

extern void *InningBreakBoard_Create(void *, void *);
extern void InningBreakBoard_Build(void *);
extern void InningBreakBoard_SetVisible(void *, s32);
extern void InningBreakBoard_RefreshTeam(void *);
extern void InningBreakBoard_RefreshBatters(void *);
extern void InningBreakBoard_UpdateSlideIn(void *);
extern void InningBreakBoard_UpdateSlideOut(void *);
extern s32 lbl_1_bss_1E138;
#pragma dont_inline reset
void fn_1_A4BE8(void) {
}
extern f32 lbl_1_data_B664;
/* Board between half innings: everything goes away one after another. */
void InningBreakBoard_UpdateSlideOut(void *self_) {
    u8 *self = (u8 *)self_;
    s32 j;
    s32 ok;
    u32 hit;
    s32 i;
    void InningBoard_Show(void *, s32);
    if (*(s32 *)(self + 0x650) == 0) goto start;
    if (*(s32 *)(self + 0x650) == 1) goto move;
    goto restart;
start:
        V10_A4974(self + 0x120, 1);
        Pane_SetX(self + 0x120, *(f32 *)(self + 0x654));
        for (j = 0; j < 3; j++) {
            V10_A4974(self + 0x320 + j * 0x100, 1);
            Pane_SetX(self + 0x320 + j * 0x100, *(f32 *)(self + j * 4 + 0x658));
        }
        InningBoard_Show(*(void **)(self + 0x644), 1);
        Pane_SetY((void *)fn_1_A4BE0(*(s32 *)(self + 0x644)), *(f32 *)(self + 0x664));
        ++*(s32 *)(self + 0x650);
move:
        ok = 1;
        hit = 0;
        Pane_AddX(self + 0x120, -lbl_1_data_B664);
        if (Pane_GetX(self + 0x120) <= *(f32 *)(self + 0x654) - 512.0f) {
            Pane_SetX(self + 0x120, *(f32 *)(self + 0x654) - 512.0f);
            hit = 1;
        } else {
            ok = 0;
        }
        for (i = 0; i < 3; i++) {
            if (!hit) break;
            if (i == 0) {
                Pane_AddX(self + 0x320 + i * 0x100, -lbl_1_data_B664);
            } else if (Pane_GetX(self + (i - 1) * 0x100 + 0x320) <= -200.0f) {
                Pane_AddX(self + 0x320 + i * 0x100, -lbl_1_data_B664);
            }
            if (Pane_GetX(self + 0x320 + i * 0x100) <= *(f32 *)(self + i * 4 + 0x658) - 512.0f) {
                Pane_SetX(self + 0x320 + i * 0x100, *(f32 *)(self + i * 4 + 0x658) - 512.0f);
            } else {
                ok = 0;
            }
        }
        if (hit == 1) {
            Pane_AddY((void *)fn_1_A4BE0(*(s32 *)(self + 0x644)), lbl_1_data_B664);
            if (Pane_GetY((void *)fn_1_A4BE0(*(s32 *)(self + 0x644))) >= 512.0f + *(f32 *)(self + 0x664)) {
                Pane_SetY((void *)fn_1_A4BE0(*(s32 *)(self + 0x644)), 512.0f + *(f32 *)(self + 0x664));
            } else {
                ok = 0;
            }
        }
        if (ok) ++*(s32 *)(self + 0x650);
        return;
restart:
        *(s32 *)(self + 0x650) = 0;
        *(s32 *)(self + 0x648) = 5;
}
#pragma cplusplus on
struct VA4E7C {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(int); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(f32, f32);
};
static inline void visA4E7C(void *o, int v) { ((VA4E7C *)o)->vf10(v); }
static inline void setA4E7C(void *o, f32 a, f32 b) { ((VA4E7C *)o)->vf3C(a, b); }
#pragma cplusplus reset
typedef struct { s32 v[3]; } IA4E7C;
const IA4E7C lbl_1_rodata_98D0 = { { 0x40041D80, 0x40041D84, 0x40041D88 } };
typedef struct { u8 b[0x100]; } OA4E7C;
typedef struct {
    u8 pad0[0x38];
    s32 x38;
    u8 pad3C[4];
    u8 x40[0xE0];
    u8 x120[0xE0];
    void *x200;
    u8 pad204[0xC];
    u8 x210[0x100];
    void *x310;
    void *x314;
    void *x318;
    u8 pad31C[4];
    OA4E7C x320[3];
    void *x620[3];
    void *x62C[3];
    void *x638[3];
    void *x644;
    u8 pad648[0xC];
    f32 x654;
    f32 x658[3];
    f32 x664;
} SA4E7C;
void fn_1_A52D0(u8 *, u8);
void InningBoard_Show(void *, s32);
void *InningBoard_Add(void *, void *, f32, f32);
void *TeamCell_CreateOtherIn(void *, s32, s32);
void *FormIcon_New(void *, void *);

#pragma inline_depth(8)
#pragma dont_inline off
/* Creates the logo, the three lines of batters and the line of runs of the board. */
void InningBreakBoard_Build(void *self_) {
    s32 i;
    s16 *pos;
    IA4E7C ids;
    SA4E7C *self = (SA4E7C *)self_;

    Screen_AttachNode(self->x40, self->x38);
    Screen_AttachNode(self->x120, (s32)self->x40);
    Pane_SetRoot(self->x120, 0);
    visA4E7C(self->x120, 0);
    self->x200 = SurfBuilder_Create(0x40);
    SurfBuilder_AddFromFile(self->x200, 0x78, 0x40043E24);
    SurfBuilder_AddFromFile(self->x200, 0x78, 0x40043E6C);
    SurfBuilder_AddFromFile(self->x200, 0x78, 0x40043EB4);
    SurfBuilder_AddFromFile(self->x200, 0x78, 0x40043DDC);
    Screen_AttachNode(self->x210, (s32)self->x120);
    Pane_SetRoot(self->x210, 0);
    Picture_SetData(self->x210, SurfBuilder_Build(self->x200, 1));
    self->x310 = (void *)Screen_CreatePanel(self->x120, 4);
    Pane_SetRoot(self->x310, 0);
    setA4E7C(self->x310, 78.0f, 65.0f);
    pos = Layout_GetPlace(0x78, 0x40041D7C);
    Pane_SetPosXY(self->x310, pos[0], pos[1]);
    self->x314 = (void *)TeamCell_CreateOtherIn(self->x310, 0, 2);
    Pane_SetRoot(self->x314, 0);
    pos = Layout_GetPlace(0x1F, 0x40091500);
    Pane_SetPosXY(self->x314, pos[0], pos[1]);
    ids = lbl_1_rodata_98D0;
    self->x318 = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(self->x318, 0x78, 0x40043DA0);
    for (i = 0; i < 3; i++) {
        Screen_AttachNode(&self->x320[i], (s32)self->x40);
        Pane_SetRoot(&self->x320[i], 0);
        Picture_SetData(&self->x320[i], SurfBuilder_Build(self->x318, 1));
        pos = Layout_GetPlace(0x78, ids.v[i]);
        Pane_SetPosXY(&self->x320[i], pos[0], pos[1]);
        visA4E7C(&self->x320[i], 0);
        self->x620[i] = (void *)NumberText_Create(&self->x320[i], 6, 1);
        Pane_SetRoot(self->x620[i], 0);
        NumberText_SetAlign(self->x620[i], 1);
        pos = Layout_GetPlace(0x78, 0x40041D8C);
        Pane_SetPosXY(self->x620[i], pos[0], pos[1]);
        self->x62C[i] = (void *)PlayerPlate_New(&self->x320[i], 1);
        Pane_SetRoot(self->x62C[i], 0);
        pos = Layout_GetPlace(0x78, 0x40041D90);
        Pane_SetPosXY(self->x62C[i], pos[0], pos[1]);
        self->x638[i] = (void *)FormIcon_New(&self->x320[i], self);
        Pane_SetRoot(self->x638[i], 0);
        pos = Layout_GetPlace(0x78, 0x40041D94);
        Pane_SetPosXY(self->x638[i], pos[0], pos[1]);
    }
    self->x644 = (void *)InningBoard_Add(self, self->x40, 49.0f, 336.0f);
    fn_1_A52D0((u8 *)self->x644, 1);
    InningBoard_Show(self->x644, 0);
    self->x654 = Pane_GetX(self->x120);
    for (i = 0; i < 3; i++) {
        self->x658[i] = Pane_GetX(&self->x320[i]);
    }
    self->x664 = Pane_GetY((void *)((void *(*)(void *))fn_1_A4BE0)(self->x644));
}
#pragma dont_inline reset
#pragma inline_depth(smart)

void fn_1_A52D0(u8 *arg0, u8 arg1) {
    arg0[0x3D] = arg1;
}

#pragma cplusplus on
/* Shows or hides the board between half innings. */
extern "C" void InningBreakBoard_SetVisible(void *arg0, s32 arg1) {
    ((VCallObjB05B8 *)((u8 *)arg0 + 0x40))->vf10(arg1);
}
#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma use_lmw_stmw reset
extern "C" s32 Match_IsSeasonMode(void);
extern "C" s32 Match_IsLeagueMode(void);
extern "C" s32 Match_IsLifeMode(void);
extern "C" void SeasonTeamCell_SetMatchTeam(void *, u8 *);
extern "C" s32 Team_IsArrange(u8);
class VCallObjA52E8 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(s32); virtual void vf44(u8);
};
extern "C" s32 Arrange_BuildMatchTeam(u8 *);
/* Puts the logo of the team that is going to bat. */
extern "C" void InningBreakBoard_RefreshTeam(void *arg0) {
    u8 *p = *(u8 **)(gMatch + 0x19EF4);
    u8 id;
    if (Match_IsSeasonMode() != 0 || Match_IsLeagueMode() != 0 || Match_IsLifeMode() != 0) {
        SeasonTeamCell_SetMatchTeam(*(void **)((char *)arg0 + 0x314), p);
        return;
    }
    id = *p;
    if (Team_IsArrange(id) != 0) {
        (*(VCallObjA52E8 **)((char *)arg0 + 0x314))->vf44(id);
        (*(VCallObjA52E8 **)((char *)arg0 + 0x314))->vf40(Arrange_BuildMatchTeam(p));
    } else {
        (*(VCallObjA52E8 **)((char *)arg0 + 0x314))->vf44(id);
    }
}
#pragma use_lmw_stmw on

/* Writes the next three batters: place in the order, name and form. */
extern "C" void InningBreakBoard_RefreshBatters(void *a0) {
    u8 *arg0 = (u8 *)a0;
    u8 buf[3];
    s32 i = 0;
    u8 *p = buf;
    u8 idx;
    u8 *rec = *(u8 **)(gMatch + 0x19EF4);
    for (; i < 3; i++) {
        *p = rec[5] + i;
        if (*p > 8) {
            *p -= 9;
        }
        idx = rec[*p * 6 + 8];
        (*(VCallObjA53CC **)(arg0 + 0x62C))->vf44(*(s32 *)(rec + idx * 0x2C + 0x104));
        NumberText_SetValue(*(void **)(arg0 + 0x620), *p + 1, 1, 0);
        FormIcon_SetPicture(*(void **)(arg0 + 0x638), ((u8 (*)(void *, s32))Match_GetPlayerForm)(rec, idx));
        p++;
        arg0 += 4;
    }
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset

/* Sends the board between half innings away. */
void InningBreakBoard_StartLeaving(s32 *arg0) {
    arg0[0x648 / 4] = 4;
}

/* Tells whether the board between half innings is still coming or going. */
s32 InningBreakBoard_IsMoving(s32 *arg0) {
    s32 v = arg0[0x648 / 4];
    s32 r = 0;
    if (v != 3 && v != 5) {
        r = 1;
    }
    return r;
}

extern void UpdateTask_End_4B1C(void);
extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);
f32 lbl_1_data_B660 = 50.0f;
f32 lbl_1_data_B664 = 50.0f;
void *lbl_1_data_B668[8] = {
    0, 0, (void *)InningBreakBoard_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage,
    (void *)InningBreakBoard_Update, (void *)UpdateTask_End_4B1C, 0
};
