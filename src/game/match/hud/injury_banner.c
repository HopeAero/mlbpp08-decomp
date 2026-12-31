/* Functions from 0x00086460 to 0x000BAAB4 of ovl_main, found by decomp-toolkit. */
#include "common.h"
void fn_1_A4334(void *arg0, s16 arg1);
void fn_1_A433C(u8 *arg0, u16 arg1);
#pragma cplusplus on
struct VTitleA9D48 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10();
    virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28();
    virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(f32, f32);
};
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
#pragma cplusplus on
struct VObjB8094Cls {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
};
#pragma cplusplus reset
extern void Pane_Destroy(void *, s32);
extern void* lbl_1_bss_78D0[];
extern void* lbl_1_data_B600[];
extern void GameRoot_New();
extern void* Task_Start(void*, void*, s32);
extern s32 lbl_1_bss_12068;
extern __declspec(section ".data") u16 gPlayerPostseasonStatsFirstId;
extern __declspec(section ".data") u32 gPlayerPostseasonStats;
extern __declspec(section ".data") u32 gPlayerPostseasonStatsSize;

extern __declspec(section ".data") u32 gPlayerSeasonStats;
extern __declspec(section ".data") u32 gPlayerSeasonStatsSize;
extern __declspec(section ".data") u16 gPlayerSeasonStatsFirstId;
#pragma cplusplus on
class VCallObj96324 {
public:
    virtual void vf08(int); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(int);
};
class VCallObjA3C48 {
public:
    virtual void vf08(int); virtual void vf0C(); virtual void vf10(int);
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
class VCallObjA73FC {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(void *, int);
};
#pragma cplusplus reset
extern void Picture_Load(void *, s32, s32);
extern void Screen_AttachNode(void *, s32);
extern void NumberText_SetValue(void *, s32, s32, s32);
extern void *lbl_1_data_B620[];
extern void Memory_Delete(void *);
extern void *lbl_1_data_B5C0[];
extern void *Memory_New(u32);
extern void *InningBreakBoard_Create(void *, void *);
extern void InningBreakBoard_Build(void *);
extern void Pane_SetPosXY(void *, f32, f32);
void Pane_Create(void *);
extern void *Engine_GetRootNode(void);
void Screen_DetachNode(void *);
void Screen_InsertNode(void *, void *, s32);
void ScorePanel_Build(void *, void *);
void *ScorePanel_Create(void *);
extern void *lbl_1_bss_78D8[];
extern void *lbl_1_data_B650[];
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
extern void *NumberText_Create(void *, s32, s32);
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

extern u8 *gField;

#pragma fp_contract off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma fp_contract reset

#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset

extern const u16 lbl_1_rodata_14CF4;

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

extern void *Label_Add(void *, s32, u16);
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

extern s32 Team_IsMii(s32);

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
void NumberText_SetValue(void *, s32, s32, s32);
#pragma cplusplus on
extern "C" {
}
#pragma push
#pragma opt_optimizecontrolflow off

#pragma pop

#pragma cplusplus reset

#pragma function_align 4

#pragma fp_contract off

#pragma fp_contract reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

void Pane_SetRoot(void *, s32);

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma push
#pragma opt_propagation off
void NumberText_SetValue(void *, s32, s32, s32);
void Picture_Load(void *, s32, s32);
#pragma cplusplus on
class VA0DC4 { public: virtual void v08(); virtual void v0C(); virtual void v10(int); };
static inline void V10_A0DC4(void *o, int a) { ((VA0DC4 *)o)->v10(a); }
#pragma cplusplus reset
#pragma push
#pragma inline_depth(8)

#pragma pop
#pragma pop

void NumberText_SetValue(void *, s32, s32, s32);
s32 Match_IsLifeMode(void);

#pragma cplusplus on
extern "C" void *Screen_CreatePanel(void *, s32);
extern "C" void Panel_SetPalette(void *, s32);
extern "C" void *Label_Add(void *, s32, u16);
extern "C" void Pane_SetRoot(void *, s32);
extern "C" const f32 lbl_1_rodata_9898[];
extern const f32 lbl_1_rodata_9898[];

/* Creates the banner that tells about an injured player. */
extern "C" void *InjuryBanner_New(void *arg0) {
    const f32 *c = lbl_1_rodata_9898;
    u8 *p = (u8 *)Memory_New(0xF0);
    if (p != 0) {
        Pane_Create(p);
        *(void **)p = ((u8 *)lbl_1_data_B5C0);
        *(void **)(p + 0xDC) = 0;
        *(void **)(p + 0xE0) = 0;
    }
    if (p == 0) {
        return 0;
    }
    ((VCallObjA73FC *)p)->vf20(arg0, -1);
    *(void **)(p + 0xDC) = Screen_CreatePanel(p, 0);
    Pane_SetRoot(*(void **)(p + 0xDC), 0);
    Panel_SetPalette(*(void **)(p + 0xDC), 3);
    (*(VTitleA9D48 **)(p + 0xDC))->vf3C(c[0], c[1]);
    Pane_SetPosXY(*(void **)(p + 0xDC), c[2], c[3]);
    (*(V9183CObj **)(p + 0xDC))->vf10(0);
    *(void **)(p + 0xE0) = Label_Add(p, 0x11A, 0x46);
    Pane_SetRoot(*(void **)(p + 0xE0), 0);
    Pane_SetPosXY(*(void **)(p + 0xE0), c[4], c[5]);
    (*(V9183CObj **)(p + 0xE0))->vf10(0);
    return p;
}
#pragma cplusplus reset

#pragma cplusplus on
/* Frees the banner about an injured player. */
extern "C" void *InjuryBanner_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VCallObj96324 *obj = *(VCallObj96324 **)((char *)arg0 + 0xDC);
        *(void **)arg0 = ((u8 *)lbl_1_data_B5C0);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)((char *)arg0 + 0xDC) = 0;
        }
        obj = *(VCallObj96324 **)((char *)arg0 + 0xE0);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)((char *)arg0 + 0xE0) = 0;
        }
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset
/* texts in the numbers of the font, ended by 0xFFFF: names of the clubs, names of the four special teams and the sentences about injuries */
u16 lbl_1_data_ADA0[] = { 0xE1, 0xDC, 0xFFFF };
u16 clubADA8_A2EE8[] = { 0xEA, 0x10D, 0x104, 0x10A, 0x107, 0x100, 0x10E, 0xFFFF };
u16 clubADB8_A2EE8[] = { 0xED, 0x100, 0xFF, 0x0, 0xEE, 0x10A, 0x113, 0xFFFF };
u16 lbl_1_data_ADC8[] = { 0xF4, 0xFC, 0x109, 0x106, 0x100, 0x100, 0x10E, 0xFFFF };
u16 lbl_1_data_ADD8[] = { 0xED, 0xFC, 0x114, 0x10E, 0xFFFF };
u16 lbl_1_data_ADE4[] = { 0xDD, 0x107, 0x110, 0x100, 0x0, 0xE5, 0xFC, 0x114, 0x10E, 0xFFFF };
u16 lbl_1_data_ADF8[] = { 0xF2, 0x103, 0x104, 0x10F, 0x100, 0x0, 0xEE, 0x10A, 0x113, 0xFFFF };
u16 lbl_1_data_AE10[] = { 0xE4, 0x109, 0xFF, 0x104, 0xFC, 0x109, 0x10E, 0xFFFF };
u16 lbl_1_data_AE20[] = { 0xEF, 0x104, 0x102, 0x100, 0x10D, 0x10E, 0xFFFF };
u16 lbl_1_data_AE30[] = { 0xED, 0x10A, 0x114, 0xFC, 0x107, 0x10E, 0xFFFF };
u16 lbl_1_data_AE40[] = { 0xEF, 0x112, 0x104, 0x109, 0x10E, 0xFFFF };
u16 lbl_1_data_AE4C[] = { 0xDC, 0x109, 0x102, 0x100, 0x107, 0x10E, 0xFFFF };
u16 lbl_1_data_AE5C[] = { 0xDC, 0x10F, 0x103, 0x107, 0x100, 0x10F, 0x104, 0xFE, 0x10E, 0xFFFF };
u16 lbl_1_data_AE70[] = { 0xE8, 0xFC, 0x10D, 0x104, 0x109, 0x100, 0x10D, 0x10E, 0xFFFF };
u16 lbl_1_data_AE88[] = { 0xED, 0xFC, 0x109, 0x102, 0x100, 0x10D, 0x10E, 0xFFFF };
u16 lbl_1_data_AE98[] = { 0xDD, 0x10D, 0xFC, 0x111, 0x100, 0x10E, 0xFFFF };
u16 lbl_1_data_AEA8[] = { 0xE8, 0xFC, 0x10D, 0x107, 0x104, 0x109, 0x10E, 0xFFFF };
u16 lbl_1_data_AEB8[] = { 0xE8, 0x100, 0x10F, 0x10E, 0xFFFF };
u16 lbl_1_data_AEC4[] = { 0xEB, 0x103, 0x104, 0x107, 0x107, 0x104, 0x100, 0x10E, 0xFFFF };
u16 lbl_1_data_AED8[] = { 0xE9, 0xFC, 0x10F, 0x104, 0x10A, 0x109, 0xFC, 0x107, 0x10E, 0xFFFF };
u16 lbl_1_data_AEEC[] = { 0xDE, 0x110, 0xFD, 0x10E, 0xFFFF };
u16 lbl_1_data_AEF8[] = { 0xED, 0x100, 0xFF, 0x10E, 0xFFFF };
u16 lbl_1_data_AF04[] = { 0xDC, 0x10E, 0x10F, 0x10D, 0x10A, 0x10E, 0xFFFF };
u16 lbl_1_data_AF18[] = { 0xDD, 0x10D, 0x100, 0x112, 0x100, 0x10D, 0x10E, 0xFFFF };
u16 lbl_1_data_AF28[] = { 0xEB, 0x104, 0x10D, 0xFC, 0x10F, 0x100, 0x10E, 0xFFFF };
u16 lbl_1_data_AF38[] = { 0xDE, 0xFC, 0x10D, 0xFF, 0x104, 0x109, 0xFC, 0x107, 0x10E, 0xFFFF };
u16 lbl_1_data_AF4C[] = { 0xDF, 0x104, 0xFC, 0x108, 0x10A, 0x109, 0xFF, 0xFD, 0xFC, 0xFE, 0x106, 0x10E, 0xFFFF };
u16 lbl_1_data_AF68[] = { 0xED, 0x10A, 0xFE, 0x106, 0x104, 0x100, 0x10E, 0xFFFF };
u16 lbl_1_data_AF78[] = { 0xDF, 0x10A, 0xFF, 0x102, 0x100, 0x10D, 0x10E, 0xFFFF };
u16 lbl_1_data_AF88[] = { 0xEB, 0xFC, 0xFF, 0x10D, 0x100, 0x10E, 0xFFFF };
u16 lbl_1_data_AF98[] = { 0xE2, 0x104, 0xFC, 0x109, 0x10F, 0x10E, 0xFFFF };
u16 lbl_1_data_AFA8[] = { 0xDC, 0x108, 0x100, 0x10D, 0x104, 0xFE, 0xFC, 0x109, 0x0, 0xE7, 0x100, 0xFC, 0x102, 0x110, 0x100, 0x0, 0xDC, 0x107, 0x107, 0x1D, 0xEE, 0x10F, 0xFC, 0x10D, 0x10E, 0xFFFF };
u16 lbl_1_data_AFDC[] = { 0xE9, 0xFC, 0x10F, 0x104, 0x10A, 0x109, 0xFC, 0x107, 0x0, 0xE7, 0x100, 0xFC, 0x102, 0x110, 0x100, 0x0, 0xDC, 0x107, 0x107, 0x1D, 0xEE, 0x10F, 0xFC, 0x10D, 0x10E, 0xFFFF };
u16 *clubNames_A2EE8[33] = {
    lbl_1_data_ADA0, clubADA8_A2EE8, clubADB8_A2EE8, lbl_1_data_ADC8, lbl_1_data_ADD8, lbl_1_data_ADE4, lbl_1_data_ADF8, lbl_1_data_AE10, lbl_1_data_AE20, lbl_1_data_AE30, lbl_1_data_AE40, lbl_1_data_AE4C, lbl_1_data_AE5C, lbl_1_data_AE70, lbl_1_data_AE88, lbl_1_data_AE98, lbl_1_data_AEA8, lbl_1_data_AEB8, lbl_1_data_AEC4, lbl_1_data_AED8, lbl_1_data_AEEC, lbl_1_data_AEF8, lbl_1_data_AF04, lbl_1_data_AF18, lbl_1_data_AF28, lbl_1_data_AF38, lbl_1_data_AF4C, lbl_1_data_AF68, lbl_1_data_AF78, lbl_1_data_AF88, lbl_1_data_AF98, lbl_1_data_AFA8, lbl_1_data_AFDC
};
u16 lbl_1_data_B094[] = { 0xE8, 0x104, 0x104, 0x0, 0xE8, 0x100, 0x108, 0x10A, 0x10D, 0x104, 0x100, 0x10E, 0xFFFF };
u16 lbl_1_data_B0B0[] = { 0xEB, 0x10A, 0x112, 0x100, 0x10D, 0x101, 0x110, 0x107, 0x0, 0xDE, 0x10A, 0x109, 0x10F, 0x10D, 0x10A, 0x107, 0x107, 0x100, 0x10D, 0x10E, 0x0, 0xCC, 0xFFFF };
u16 lbl_1_data_B0E0[] = { 0xEB, 0x10A, 0x112, 0x100, 0x10D, 0x101, 0x110, 0x107, 0x0, 0xDE, 0x10A, 0x109, 0x10F, 0x10D, 0x10A, 0x107, 0x107, 0x100, 0x10D, 0x10E, 0x0, 0xCD, 0xFFFF };
u16 lbl_1_data_B110[] = { 0xE8, 0x104, 0x104, 0x0, 0xDC, 0x107, 0x107, 0x0, 0xEE, 0x10F, 0xFC, 0x10D, 0x10E, 0xFFFF };
u16 *selectNames_A2EE8[4] = { lbl_1_data_B094, lbl_1_data_B0B0, lbl_1_data_B0E0, lbl_1_data_B110 };
u16 stayText_A2EE8[] = { 0x104, 0x10E, 0x0, 0x10E, 0x10F, 0xFC, 0x114, 0x104, 0x109, 0x102, 0x0, 0x104, 0x109, 0x0, 0x10F, 0x103, 0x100, 0x0, 0x102, 0xFC, 0x108, 0x100, 0x4, 0xFFFF };
u16 changeText_A2EE8[] = { 0xFC, 0x10D, 0x100, 0x0, 0x109, 0x10A, 0x112, 0x0, 0xFE, 0x103, 0xFC, 0x109, 0x102, 0x104, 0x109, 0x102, 0x0, 0x10B, 0x107, 0xFC, 0x114, 0x100, 0x10D, 0x10E, 0x4, 0xFFFF };
u16 sentenceB1A4_A2EE8[] = { 0x104, 0x10E, 0x0, 0xFD, 0x100, 0x104, 0x109, 0x102, 0x0, 0x10F, 0x10D, 0x100, 0xFC, 0x10F, 0x100, 0xFF, 0x0, 0xFC, 0x101, 0x10F, 0x100, 0x10D, 0x0, 0xFD, 0x100, 0x104, 0x109, 0x102, 0x0, 0x103, 0x104, 0x10F, 0x0, 0xFD, 0x114, 0x0, 0xFC, 0x0, 0x10B, 0x104, 0x10F, 0xFE, 0x103, 0x4, 0xFFFF };
u16 sentenceB200_A2EE8[] = { 0x104, 0x10E, 0x0, 0xFD, 0x100, 0x104, 0x109, 0x102, 0x0, 0x10F, 0x10D, 0x100, 0xFC, 0x10F, 0x100, 0xFF, 0x0, 0x101, 0x10A, 0x10D, 0x0, 0x104, 0x109, 0x105, 0x110, 0x10D, 0x114, 0x0, 0xFC, 0x101, 0x10F, 0x100, 0x10D, 0x0, 0x101, 0x10A, 0x110, 0x107, 0x104, 0x109, 0x102, 0x0, 0xFC, 0x0, 0x10B, 0x104, 0x10F, 0xFE, 0x103, 0x0, 0x10A, 0x101, 0x101, 0x0, 0x103, 0x104, 0x108, 0x10E, 0x100, 0x107, 0x101, 0x4, 0xFFFF };
u16 lbl_1_data_B280[] = { 0x104, 0x10E, 0x0, 0xFD, 0x100, 0x104, 0x109, 0x102, 0x0, 0x10F, 0x10D, 0x100, 0xFC, 0x10F, 0x100, 0xFF, 0x0, 0x101, 0x10A, 0x10D, 0x0, 0x100, 0x107, 0xFD, 0x10A, 0x112, 0x0, 0x10B, 0xFC, 0x104, 0x109, 0x4, 0xFFFF };
u16 lbl_1_data_B2C4[] = { 0x104, 0x10E, 0x0, 0xFD, 0x100, 0x104, 0x109, 0x102, 0x0, 0x10F, 0x10D, 0x100, 0xFC, 0x10F, 0x100, 0xFF, 0x0, 0x101, 0x10A, 0x10D, 0x0, 0x104, 0x109, 0x105, 0x110, 0x10D, 0x114, 0x0, 0xFC, 0x101, 0x10F, 0x100, 0x10D, 0x0, 0x10E, 0x108, 0xFC, 0x10E, 0x103, 0x0, 0xFD, 0xFC, 0xFE, 0x106, 0x0, 0x10F, 0x10A, 0x0, 0x10F, 0x103, 0x100, 0x0, 0x10B, 0x104, 0x10F, 0xFE, 0x103, 0x100, 0x10D, 0x4, 0xFFFF };
u16 lbl_1_data_B340[] = { 0x104, 0x10E, 0x0, 0xFD, 0x100, 0x104, 0x109, 0x102, 0x0, 0x10F, 0x10D, 0x100, 0xFC, 0x10F, 0x100, 0xFF, 0x0, 0x101, 0x10A, 0x10D, 0x0, 0x104, 0x109, 0x105, 0x110, 0x10D, 0x114, 0x0, 0xFC, 0x101, 0x10F, 0x100, 0x10D, 0x0, 0x10E, 0x107, 0x104, 0xFF, 0x104, 0x109, 0x102, 0x0, 0x104, 0x109, 0x10F, 0x10A, 0x0, 0xFD, 0xFC, 0x10E, 0x100, 0x4, 0xFFFF };
u16 lbl_1_data_B3B0[] = { 0x104, 0x10E, 0x0, 0xFD, 0x100, 0x104, 0x109, 0x102, 0x0, 0x10F, 0x10D, 0x100, 0xFC, 0x10F, 0x100, 0xFF, 0x0, 0x101, 0x10A, 0x10D, 0x0, 0x104, 0x109, 0x105, 0x110, 0x10D, 0x114, 0x0, 0xFC, 0x101, 0x10F, 0x100, 0x10D, 0x0, 0x103, 0x100, 0xFC, 0xFF, 0x1D, 0x101, 0x104, 0x10D, 0x10E, 0x10F, 0x0, 0x10E, 0x107, 0x104, 0xFF, 0x100, 0x4, 0xFFFF };
u16 sentenceB418_A2EE8[] = { 0x104, 0x10E, 0x0, 0xFD, 0x100, 0x104, 0x109, 0x102, 0x0, 0x10F, 0x10D, 0x100, 0xFC, 0x10F, 0x100, 0xFF, 0x0, 0x101, 0x10A, 0x10D, 0x0, 0x104, 0x109, 0x105, 0x110, 0x10D, 0x114, 0x0, 0xFC, 0x101, 0x10F, 0x100, 0x10D, 0x0, 0xFC, 0x0, 0xFE, 0x10A, 0x107, 0x107, 0x104, 0x10E, 0x104, 0x10A, 0x109, 0x4, 0xFFFF };
u16 lbl_1_data_B478[] = { 0x104, 0x10E, 0x0, 0xFD, 0x100, 0x104, 0x109, 0x102, 0x0, 0x10F, 0x10D, 0x100, 0xFC, 0x10F, 0x100, 0xFF, 0x0, 0x101, 0x10A, 0x10D, 0x0, 0x104, 0x109, 0x105, 0x110, 0x10D, 0x114, 0x0, 0xFC, 0x101, 0x10F, 0x100, 0x10D, 0x0, 0xFE, 0x10A, 0x107, 0x107, 0x104, 0xFF, 0x104, 0x109, 0x102, 0x0, 0x112, 0x104, 0x10F, 0x103, 0x0, 0x10F, 0x103, 0x100, 0x0, 0x101, 0x100, 0x109, 0xFE, 0x100, 0x4, 0xFFFF };
u16 lbl_1_data_B4F0[] = { 0x104, 0x10E, 0x0, 0xFD, 0x100, 0x104, 0x109, 0x102, 0x0, 0x10F, 0x10D, 0x100, 0xFC, 0x10F, 0x100, 0xFF, 0x0, 0x101, 0x10A, 0x10D, 0x0, 0x104, 0x109, 0x105, 0x110, 0x10D, 0x114, 0x0, 0xFC, 0x101, 0x10F, 0x100, 0x10D, 0x0, 0xFC, 0x0, 0xFF, 0x104, 0x111, 0x104, 0x109, 0x102, 0x0, 0xFE, 0xFC, 0x10F, 0xFE, 0x103, 0x4, 0xFFFF };
u16 sentenceB554_A2EE8[] = { 0x104, 0x10E, 0x0, 0xFD, 0x100, 0x104, 0x109, 0x102, 0x0, 0x10F, 0x10D, 0x100, 0xFC, 0x10F, 0x100, 0xFF, 0x0, 0x101, 0x10A, 0x10D, 0x0, 0x104, 0x109, 0x105, 0x110, 0x10D, 0x114, 0x4, 0xFFFF };
u16 *sentences_A2EE8[12] = {
    sentenceB1A4_A2EE8, sentenceB1A4_A2EE8, sentenceB200_A2EE8, lbl_1_data_B280, lbl_1_data_B2C4, lbl_1_data_B340, lbl_1_data_B3B0, sentenceB418_A2EE8, lbl_1_data_B478, lbl_1_data_B4F0, sentenceB418_A2EE8, sentenceB554_A2EE8
};
extern const u16 lbl_1_rodata_14CEC;
extern const u16 lbl_1_rodata_14CF2;
extern const u16 lbl_1_rodata_14CEE;
extern const u16 lbl_1_rodata_14CF0;
#pragma cplusplus on
struct Club_A2EE8 {
    u8 pad0;
    u8 id;
    u8 pad2[0x892];
    u8 *own;
};
struct Banner_A2EE8 {
    u8 base[0xDC];
    void *window;
    void *line;
};
struct Screen_A2EE8 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(u16 *);
};
extern "C" {
s32 Font_GetLetterWidth(s32, s32);
u16 *Text_GetShortenedName(u16 *);
void *memcpy(void *, const void *, u32);
}
#pragma dont_inline off
#pragma inline_depth(8)
/* the name the player gave to his own club; 0 if it has none */
static inline s32 OwnName_A2EE8(u16 *name, Club_A2EE8 *club) {
    if (club->own != 0 && club->own[0x1B] != 0) {
        memcpy(name, club->own, 0x14);
        name[10] = 0xFFFF;
        return 1;
    }
    return 0;
}
/* a letter of a name of ten */
static inline s32 Clamp_A2EE8(s32 value, s32 low, s32 high) {
    s32 result = value;
    if (result < low) {
        result = low;
    }
    if (result > high) {
        result = high;
    }
    return result;
}
static inline u16 Letter_A2EE8(u16 *name, s32 index) {
    return name[Clamp_A2EE8(index, 0, 9)];
}
extern "C" void FrontLayer_BringToFront(void *arg0);
extern "C" void *FrontLayer_Destroy(void *arg0, s32 arg1);
extern "C" void *ScorePanel_Destroy(void *arg0, s32 arg1);
extern "C" void Screen_AttachNodeAt(void);
extern "C" void *fn_1_A3D30(void *arg0, s32 arg1);
extern "C" void fn_1_A3D88(void);
extern "C" void fn_1_A3D8C(void);
extern "C" void fn_1_A3F78(void);
extern "C" void Node_SetVisible(void);
extern "C" void Node_DrawEntry(void);
extern "C" void Node_DrawChildren(void);
extern "C" void Pane_TryCast(void);
extern "C" void Pane_GetLocalRect(void);
extern "C" void Pane_Update(void);
extern "C" void Pane_Draw(void);
extern "C" void Pane_UpdateMatrix(void);
extern "C" void Pane_ClearChanged(void);
extern "C" void Pane_StartClip(void);
extern "C" void Pane_EndClip(void);
extern "C" void UpdateTask_TryCast(void);
extern "C" void UpdateTask_OnMessage(void);
const f32 lbl_1_rodata_9898[6] = { 420.0f, 152.0f, 47.0f, 16.0f, 59.0f, 28.0f };

/* the banner about an injured player: club, player and what he is being treated for */
extern "C" void InjuryBanner_ShowTreatment(Banner_A2EE8 *self, u16 *name, u32 kind, Club_A2EE8 *club) {
    u16 text[281];
    u16 word[281];
    u16 own[11];
    u16 *from;
    u16 *sentence;
    s32 i;
    s32 at;
    s32 length = 0;
    s32 letters = 0;
    s32 split;
    u16 width;
    u16 rest;

    for (i = 0; i < 281; i++) {
        text[i] = 0xFFFF;
        word[i] = 0xFFFF;
    }
    for (i = 0; i < 11; i++) {
        own[i] = 0;
    }
    if (OwnName_A2EE8(own, club) != 0) {
        from = own;
    } else if (Team_IsMii(club->id) != 0) {
        from = selectNames_A2EE8[club->id - 77];
    } else {
        from = clubNames_A2EE8[club->id];
    }
    for (at = 0;; at++, length++) {
        if (lbl_1_rodata_14CF4 == (lbl_1_rodata_14CF4 & from[at])) {
            break;
        }
        if (length >= 280) {
            break;
        }
        text[length] = from[at];
    }
    text[length++] = 0;
    for (i = 0; i < 10; i++) {
        u16 letter = Letter_A2EE8(name, i);
        if (lbl_1_rodata_14CEC == (lbl_1_rodata_14CEC & letter)) {
            if (letter != 0 && lbl_1_rodata_14CF0 != (lbl_1_rodata_14CF0 & letter)) {
                word[letters++] = Letter_A2EE8(name, i) - lbl_1_rodata_14CEC;
            }
        } else if (lbl_1_rodata_14CEE == (lbl_1_rodata_14CEE & letter)) {
            from = Text_GetShortenedName(name);
            for (at = 0; lbl_1_rodata_14CF4 != (lbl_1_rodata_14CF4 & from[at]); at++) {
                word[letters++] = from[at];
            }
            break;
        } else if (letter != 0 && lbl_1_rodata_14CF4 != (lbl_1_rodata_14CF4 & letter)) {
            word[letters++] = Letter_A2EE8(name, i);
        }
    }
    for (at = 0;; at++, length++) {
        if (lbl_1_rodata_14CF4 == (lbl_1_rodata_14CF4 & word[at])) {
            break;
        }
        if (length >= 280) {
            break;
        }
        text[length] = word[at];
    }
    text[length++] = 0;
    if (kind > 11) {
        kind = 11;
    }
    sentence = sentences_A2EE8[(u8)kind];
    width = 0;
    for (at = 0; lbl_1_rodata_14CF4 != (lbl_1_rodata_14CF4 & text[at]); at++) {
        width = width + Font_GetLetterWidth(0, text[at]);
    }
    rest = 0;
    split = 0;
    for (at = 0; lbl_1_rodata_14CF4 != (lbl_1_rodata_14CF4 & sentence[at]); at++) {
        if (sentence[at] == 0) {
            if ((f32)(width + rest) > 380.0f) {
                break;
            }
            split = at;
        }
        rest = rest + Font_GetLetterWidth(0, sentence[at]);
    }
    if ((f32)(width + rest) <= 380.0f) {
        for (at = 0; lbl_1_rodata_14CF4 != (lbl_1_rodata_14CF4 & sentence[at]); at++) {
            text[length++] = sentence[at];
        }
    } else {
        for (at = 0; at <= split; at++, length++) {
            if (lbl_1_rodata_14CF4 == (lbl_1_rodata_14CF4 & sentence[at])) {
                break;
            }
            if (length >= 280) {
                break;
            }
            text[length] = sentence[at];
        }
        text[length++] = lbl_1_rodata_14CF2;
        for (;; at++, length++) {
            if (lbl_1_rodata_14CF4 == (lbl_1_rodata_14CF4 & sentence[at])) {
                break;
            }
            if (length >= 280) {
                break;
            }
            text[length] = sentence[at];
        }
    }
    Panel_SetPalette(self->window, 3);
    ((Screen_A2EE8 *)self->window)->vf10(1);
    ((Screen_A2EE8 *)self->line)->vf40(text);
    ((Screen_A2EE8 *)self->line)->vf10(1);
}
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
/* the banner after an injury: the player stays in the game (0) or the club changes players */
extern "C" void InjuryBanner_ShowResult(Banner_A2EE8 *self, u16 *name, s32 kind, Club_A2EE8 *club) {
    u16 text[281];
    u16 word[281];
    u16 own[11];
    u16 *from;
    u16 *sentence;
    s32 i;
    s32 at;
    s32 length = 0;
    s32 letters = 0;
    s32 split;
    u16 width;
    u16 rest;

    for (i = 0; i < 281; i++) {
        text[i] = 0xFFFF;
        word[i] = 0xFFFF;
    }
    for (i = 0; i < 11; i++) {
        own[i] = 0;
    }
    if (OwnName_A2EE8(own, club) != 0) {
        from = own;
    } else if (Team_IsMii(club->id) != 0) {
        from = selectNames_A2EE8[club->id - 77];
    } else {
        from = clubNames_A2EE8[club->id];
    }
    if (kind != 0) {
        for (at = 0;; at++, length++) {
            if (lbl_1_rodata_14CF4 == (lbl_1_rodata_14CF4 & from[at])) {
                break;
            }
            if (length >= 280) {
                break;
            }
            text[length] = from[at];
        }
        text[length++] = 0;
    }
    for (i = 0; i < 10; i++) {
        u16 letter = Letter_A2EE8(name, i);
        if (lbl_1_rodata_14CEC == (lbl_1_rodata_14CEC & letter)) {
            if (letter != 0 && lbl_1_rodata_14CF0 != (lbl_1_rodata_14CF0 & letter)) {
                word[letters++] = Letter_A2EE8(name, i) - lbl_1_rodata_14CEC;
            }
        } else if (lbl_1_rodata_14CEE == (lbl_1_rodata_14CEE & letter)) {
            from = Text_GetShortenedName(name);
            for (at = 0; lbl_1_rodata_14CF4 != (lbl_1_rodata_14CF4 & from[at]); at++) {
                word[letters++] = from[at];
            }
            break;
        } else if (letter != 0 && lbl_1_rodata_14CF4 != (lbl_1_rodata_14CF4 & letter)) {
            word[letters++] = Letter_A2EE8(name, i);
        }
    }
    if (kind == 0) {
        for (at = 0;; at++, length++) {
            if (lbl_1_rodata_14CF4 == (lbl_1_rodata_14CF4 & word[at])) {
                break;
            }
            if (length >= 280) {
                break;
            }
            text[length] = word[at];
        }
        text[length++] = 0;
    }
    if (kind == 0) {
        sentence = stayText_A2EE8;
        Panel_SetPalette(self->window, 0);
    } else {
        sentence = changeText_A2EE8;
        Panel_SetPalette(self->window, 2);
    }
    width = 0;
    for (at = 0; lbl_1_rodata_14CF4 != (lbl_1_rodata_14CF4 & text[at]); at++) {
        width = width + Font_GetLetterWidth(0, text[at]);
    }
    rest = 0;
    split = 0;
    for (at = 0; lbl_1_rodata_14CF4 != (lbl_1_rodata_14CF4 & sentence[at]); at++) {
        if (sentence[at] == 0) {
            if ((f32)(width + rest) > 380.0f) {
                break;
            }
            split = at;
        }
        rest = rest + Font_GetLetterWidth(0, sentence[at]);
    }
    if ((f32)(width + rest) <= 380.0f) {
        for (at = 0; lbl_1_rodata_14CF4 != (lbl_1_rodata_14CF4 & sentence[at]); at++) {
            text[length++] = sentence[at];
        }
    } else {
        for (at = 0; at <= split; at++, length++) {
            if (lbl_1_rodata_14CF4 == (lbl_1_rodata_14CF4 & sentence[at])) {
                break;
            }
            if (length >= 280) {
                break;
            }
            text[length] = sentence[at];
        }
        text[length++] = lbl_1_rodata_14CF2;
        for (;; at++, length++) {
            if (lbl_1_rodata_14CF4 == (lbl_1_rodata_14CF4 & sentence[at])) {
                break;
            }
            if (length >= 280) {
                break;
            }
            text[length] = sentence[at];
        }
    }
    ((Screen_A2EE8 *)self->window)->vf10(1);
    ((Screen_A2EE8 *)self->line)->vf40(text);
    ((Screen_A2EE8 *)self->line)->vf10(1);
}
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
/* Shows the banner about an injured player. */
extern "C" void InjuryBanner_Show(void *arg0) {
    VCallObjA3C48 *a = *(VCallObjA3C48 **)((char *)arg0 + 0xDC);
    if (a != 0) {
        a->vf10(1);
    }
    VCallObjA3C48 *b = *(VCallObjA3C48 **)((char *)arg0 + 0xE0);
    if (b != 0) {
        b->vf10(1);
    }
}
#pragma cplusplus reset

void fn_1_A3CB4(void) { GameRoot_New(); }
void* fn_1_A3CB8(void* arg0) {
    void* p = Memory_New(0x38);
    if (p != 0) {
        UpdateTask_Create(p);
        ((void**)p)[0] = lbl_1_data_B600;
    }
    lbl_1_bss_78D0[0] = p;
    Task_Start(p, arg0, -1);
    return lbl_1_bss_78D0[0];
}
#pragma cplusplus on
extern "C" void *fn_1_A3D30(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset
void fn_1_A3D88(void) {}

void fn_1_A3D8C(void) { lbl_1_bss_78D0[0] = 0; }

void *Scene_Init(void *);
void *Camera_Create(void *);
void Camera_SetClearsDepth(void *, s32);
void *Fade_Create(void *);
s32 fn_1_85C1C(void *);
/* Creates the layer in front of everything, with the fades of the screen. */
void *FrontLayer_New(void *arg0) {
    void *p = Memory_New(0x40);
    if (p != 0) {
        void *q;
        void *cam;
        UpdateTask_Create(p);
        *(void **)p = ((u8 *)lbl_1_data_B620);
        q = Memory_New(0x100);
        if (q != 0) {
            q = Scene_Init(q);
        }
        M2C_FIELD(p, void **, 0x38) = q;
        Screen_AttachNode(M2C_FIELD(p, void **, 0x38), (s32)Engine_GetRootNode());
        cam = Memory_New(0x2c0);
        if (cam != 0) {
            cam = Camera_Create(cam);
        }
        Screen_AttachNode(cam, (s32)M2C_FIELD(p, void **, 0x38));
        Camera_SetClearsDepth(cam, 0);
        M2C_FIELD(p, void **, 0x3c) = Fade_Create(p);
        fn_1_85C1C(M2C_FIELD(p, void **, 0x38));
    }
    lbl_1_bss_78D8[0] = p;
    Task_Start(p, arg0, -1);
    return lbl_1_bss_78D8[0];
}

#pragma cplusplus on
/* Frees the layer in front of everything. */
extern "C" void *FrontLayer_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VCallObj96324 *obj = *(VCallObj96324 **)((char *)arg0 + 0x38);
        *(void **)arg0 = ((u8 *)lbl_1_data_B620);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)((char *)arg0 + 0x38) = 0;
        }
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

#pragma scheduling reset

/* Hangs the layer of the fades again as the last one, so that it stays over the rest. */
void FrontLayer_BringToFront(void *arg0) {
    void *b;
    void *a = Engine_GetRootNode();
    b = M2C_FIELD(arg0, void **, 0x38);
    Screen_DetachNode(b);
    if (a != 0) {
        Screen_InsertNode(b, a, -1);
    }
}

void fn_1_A3F78(void) {
    lbl_1_bss_78D8[0] = 0;
}

/* Creates the panel with the score of both teams shown after a run. */
void *ScorePanel_New(void *arg0) {
    void *p = Memory_New(0x210);
    if (p != 0) {
        p = ScorePanel_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    ScorePanel_Build(p, arg0);
    return p;
}

/* Prepares the empty panel of the score. */
void *ScorePanel_Create(void *arg0) {
    M2C_FIELD(arg0, void **, 0) = ((u8 *)lbl_1_data_B650);
    Pane_Create((u8 *)arg0 + 0x10);
    Picture_Create((u8 *)arg0 + 0x100);
    M2C_FIELD(arg0, s32 *, 0x200) = 0;
    M2C_FIELD(arg0, s32 *, 0xF0) = 0;
    M2C_FIELD(arg0, s32 *, 0xF8) = 0;
    M2C_FIELD(arg0, s32 *, 0xF4) = 0;
    M2C_FIELD(arg0, s32 *, 0xFC) = 0;
    return arg0;
}

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
/* Frees the panel of the score. */
extern "C" void *ScorePanel_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        s32 off, i;
        *(void **)arg0 = ((u8 *)lbl_1_data_B650);
        for (i = 0, off = 0; i < 2; i++, off += 4) {
            u8 *q = (u8 *)arg0 + off;
            VCallObj96324 *p = *(VCallObj96324 **)(q + 0xF0);
            if (p != 0) {
                if (p != 0) {
                    p->vf08(1);
                }
                q = (u8 *)arg0 + off;
                *(void **)(q + 0xF0) = 0;
            }
            p = *(VCallObj96324 **)(q + 0xF8);
            if (p != 0) {
                if (p != 0) {
                    p->vf08(1);
                }
                *(void **)((u8 *)arg0 + off + 0xF8) = 0;
            }
        }
        Picture_Destroy((u8 *)arg0 + 0x100, -1);
        Pane_Destroy((u8 *)arg0 + 0x10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus on
struct VA4138 { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };
extern "C" s32 lbl_1_data_B640[2][2];
typedef struct {
    u8 pad0[0x10];
    u8 x10[0xE8];
    void *xF8[2];
    u8 pad100[0x100];
    u32 x200;
} SA4138;
extern "C" void NumberText_SetValue(void *, s32, s32, s32);

#pragma inline_depth(8)
#pragma dont_inline off

/* Writes the runs of both teams while the panel lasts; the team that scored blinks. */
extern "C" void ScorePanel_Draw(SA4138 *self, u32 a, u32 b, s32 idx) {
    u16 v[2];
    s32 i;
    u8 *g;
    s16 *pos;

    v[0] = a > 0x63 ? 0x63 : a;
    v[1] = b > 0x63 ? 0x63 : b;
    ((VA4138 *)self->x10)->vf10(0);
    ((VA4138 *)self->xF8[0])->vf10(0);
    ((VA4138 *)self->xF8[1])->vf10(0);
    g = gField;
    if (g[0x100] != 0) {
        g[0x100]--;
        ((VA4138 *)self->x10)->vf10(1);
        for (i = 0; i < 2; i++) {
            if (v[i] < 0xA) {
                fn_1_A4334(self->xF8[i], 0x1B);
                ((s32 (*)(s32, s32))fn_1_A433C)((s32)(self->xF8[i]), (s32)(0x1B));
                pos = Layout_GetPlace(0x78, lbl_1_data_B640[i][0]);
            } else {
                fn_1_A4334(self->xF8[i], 0x11);
                ((s32 (*)(s32, s32))fn_1_A433C)((s32)(self->xF8[i]), (s32)(0xE));
                pos = Layout_GetPlace(0x78, lbl_1_data_B640[i][1]);
            }
            Pane_SetPosXY(self->xF8[i], pos[0], pos[1]);
            NumberText_SetValue(self->xF8[i], v[i], 1, 0);
            if (idx != i + 1 || (self->x200 & 0x10)) {
                ((VA4138 *)self->xF8[i])->vf10(1);
            }
        }
        self->x200++;
    }
}
#pragma opt_propagation reset
#pragma dont_inline reset
#pragma inline_depth(smart)
#pragma cplusplus reset

void fn_1_A4334(void *arg0, s16 arg1) {
    *(s16 *)((char *)arg0 + 0x15C) = arg1;
}

void fn_1_A433C(u8 *arg0, u16 arg1) {
    *(u16 *)(arg0 + 0x142) = arg1;
    NumberText_PlaceDigits(arg0);
}

#pragma cplusplus on
/* Hides the panel of the score. */
extern "C" void ScorePanel_Hide(void *arg0) {
    ((VObjB8094Cls *)((u8 *)arg0 + 0x10))->vf10(0);
}
#pragma cplusplus reset
void NumberText_SetValue(void *, s32, s32, s32);
void NumberText_SetAlign(void *, s32);
void Pane_SetRoot(void *, s32);
int TeamLogo_CreateOtherIn();
int TeamLogo_SetKind();
int TeamLogo_SetTeam();
int TeamLogo_ShowArrangeTeam();
int SeasonTeamLogo_SetMatchTeam();
#pragma cplusplus on
class V_A4358 { public: virtual void a(); virtual void b(); virtual void set(s32); };
extern "C" {
s32 Match_IsSeasonMode(void);
s32 Match_IsLeagueMode(void);
s32 Match_IsLifeMode(void);
s32 Arrange_BuildMatchTeam(u8 *);
s32 Team_IsArrange(u8);
}
typedef struct { u8 pad[0xF0]; void *a[2]; void *b[2]; } S_A4358;
/* Creates the logos and the numbers of the panel of the score. */
void ScorePanel_Build(void * self_, void * arg_) {
    u8 * self = (u8 *)self_;
    s32 arg = (s32)arg_;
    s32 i;

    Screen_AttachNode(self + 0x10, arg);
    ((V_A4358 *)(self + 0x10))->set(0);
    u8 *arr[2] = {*(u8 **)(*(u8 **)&lbl_1_bss_12068 + 8), *(u8 **)(*(u8 **)&lbl_1_bss_12068 + 0xC)};
    s32 v[2] = {*arr[0], *arr[1]};
    for (i = 0; i < 2; i++) {
        ((S_A4358 *)self)->a[i] = (void *)TeamLogo_CreateOtherIn(self + 0x10);
        Pane_SetRoot(((S_A4358 *)self)->a[i], 0);
        TeamLogo_SetKind(((S_A4358 *)self)->a[i], 4);
        if (Match_IsSeasonMode() != 0 || Match_IsLeagueMode() != 0 || Match_IsLifeMode() != 0) {
            SeasonTeamLogo_SetMatchTeam(((S_A4358 *)self)->a[i], arr[i]);
        } else {
            TeamLogo_SetTeam(((S_A4358 *)self)->a[i], v[i]);
            if (((s32 (*)(s32))&Team_IsArrange)(v[i]) != 0) {
                TeamLogo_SetTeam(((S_A4358 *)self)->a[i], v[i]);
                TeamLogo_ShowArrangeTeam(((S_A4358 *)self)->a[i], Arrange_BuildMatchTeam(arr[i]));
            }
        }
        s16 *r;
        if (i == 0) {
            r = Layout_GetPlace(0x78, 0x40041D98);
        } else {
            r = Layout_GetPlace(0x78, 0x40041D9C);
        }
        Pane_SetPosXY(((S_A4358 *)self)->a[i], r[0], r[1]);
        ((S_A4358 *)self)->b[i] = NumberText_Create(self + 0x10, 7, 2);
        Pane_SetRoot(((S_A4358 *)self)->b[i], 0);
        NumberText_SetAlign(((S_A4358 *)self)->b[i], 1);
        NumberText_SetValue(((S_A4358 *)self)->b[i], 0, 1, 0);
    }
    Screen_AttachNode(self + 0x100, (s32)(self + 0x10));
    Pane_SetRoot(self + 0x100, 0);
    Picture_Load(self + 0x100, 0x78, 0x40043F2C);
}
#pragma cplusplus reset

/* Creates the board shown between half innings: the next three batters and the line of runs. */
void *InningBreakBoard_New(void *arg0, void *arg1) {
    void *p = Memory_New(0x670);
    if (p != 0) {
        p = InningBreakBoard_Create(p, arg1);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    InningBreakBoard_Build(p);
    return p;
}

const f64 lbl_1_rodata_98C0[1] = { 4503601774854144.0 };
void *lbl_1_data_B5C0[16] = {
    0, 0, (void *)InjuryBanner_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, 0
};
void * lbl_1_data_B600[8] = {
    0, 0, (void *)fn_1_A3D30, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)fn_1_A3D88, (void *)fn_1_A3D8C, 0
};
void *lbl_1_data_B620[8] = {
    0, 0, (void *)FrontLayer_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)FrontLayer_BringToFront,
    (void *)fn_1_A3F78, 0
};
s32 lbl_1_data_B640[2][2] = { { 0x40041da0, 0x40041dac }, { 0x40041da4, 0x40041da8 } };
void *lbl_1_data_B650[4] = { 0, 0, (void *)ScorePanel_Destroy, 0 };
void * lbl_1_bss_78D8[2];
void * lbl_1_bss_78D0[2];
