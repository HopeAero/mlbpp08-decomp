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
extern void Picture_SetData(void *, void *);
extern void Pane_Destroy(void *, s32);
extern s32 Match_IsHomeRunMode(void);
extern s32 Match_IsPracticeMode(void);
extern s32 MatchLoad_IsInQuickPlay(void);
extern u32 MatchLoad_Get(void);
extern int fn_1_8B374(int *);
extern __declspec(section ".data") u16 gPlayerPostseasonStatsFirstId;
extern __declspec(section ".data") u32 gPlayerPostseasonStats;
extern __declspec(section ".data") u32 gPlayerPostseasonStatsSize;

extern __declspec(section ".data") u32 gPlayerSeasonStats;
extern __declspec(section ".data") u32 gPlayerSeasonStatsSize;
extern __declspec(section ".data") u16 gPlayerSeasonStatsFirstId;
#pragma cplusplus on
extern "C" int Match_IsSuccessMode();
extern "C" s32 SuccessMatch_IsBattingPractice(void);
class VCallObjA3C48 {
public:
    virtual void vf08(int); virtual void vf0C(); virtual void vf10(int);
};
class VCallObj9EB98 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(int); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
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
extern "C" void FormIcon_SetPicture(void *, u8);
#pragma cplusplus reset
extern void Picture_Load(void *, s32, s32);
extern void Screen_AttachNode(void *, s32);
extern u8 *gAtBat;
extern void NumberText_SetValue(void *, s32, s32, s32);
extern void Memory_Delete(void *);
extern s32 Input_GetControllerType(s32);
extern u8 *gMatch;
extern void *Memory_New(u32);
extern void Pane_SetPosXY(void *, f32, f32);
void Pane_Create(void *);
extern void UpdateTask_Destroy(void*, int);
void PitchChart_AttachTo(void *, void *);
extern void *UpdateTask_Create(void *);
extern void StepState_Set(void *, s32);
extern void SlideGroup_Reset(void *);
extern void SlideGroup_Add(void *, void *);
extern void SlideGroup_StartAll(void *, s32, s32, s32, s32);
extern void SlideGroup_Update(void *);
extern s32 SlideGroup_IsOver(void *);
extern void *Match_GetRules(void);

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
extern void *SurfBuilder_Build(void *, s32);
extern void Picture_SetData(void *, void *);
extern s16 *Layout_GetPlace(s32, s32);
extern void *NumberText_Create(void *, s32, s32);
extern void Pane_SetRoot(void *, s32);

#pragma cplusplus on
extern "C" void Picture_SetData(void *, void *);

#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma cplusplus reset

void SlideGroup_Destroy(void *, s32);
s32 *StepState_Destroy(s32 *, s32);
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

extern s32 fn_1_8B58C(void *);
extern void StepState_GoToNextPart(s32 *);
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

#pragma cplusplus reset

#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset

extern void PlayerPlate_SetForm(void *, s32);

#pragma cplusplus on
#pragma function_align 4

#pragma cplusplus reset
#pragma function_align reset

#pragma cplusplus off
#pragma function_align 4
extern void Pane_SetRoot(void *, s32);

#pragma cplusplus reset
#pragma function_align reset

extern void *SlideGroup_Create(void *);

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
void NumberText_SetValue(void *, s32, s32, s32);
#pragma cplusplus on
extern "C" {
}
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

#pragma pop
#pragma pop

void *NumberText_CreateWithStyle(void *, void *, s32);

void NumberText_SetValue(void *, s32, s32, s32);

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

void NumberText_SetValue(void *, s32, s32, s32);
void NumberText_SetAlign(void *, s32);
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

extern void *PitcherPanel_Create(void *, void *, void *);
#pragma cplusplus on
struct MatchPanel_A5978;
extern "C" void PitcherPanel_Build(MatchPanel_A5978 *);
#pragma cplusplus reset
extern void PitcherPanel_SetVisible(void *, s32);

/* Creates the panel of the pitcher: name, form, earned run average and strikeouts. */
void *PitcherPanel_New(void *arg0, void *arg1) {
    void *p = Memory_New(0x790);
    if (p != NULL) p = PitcherPanel_Create(p, arg0, arg1);
    if (p == NULL) return NULL;
    PitchChart_AttachTo(p, arg0);
    PitcherPanel_Build((struct MatchPanel_A5978 *)p);
    PitcherPanel_SetVisible(p, 0);
    return p;
}
typedef struct { u32 pad : 24; u32 flag : 1; u32 rest : 7; } FA5A0C;
typedef struct {
    void *vt;
    u8 pad4[0x34];
    void *x38;
    void *x3C;
    u8 x40[0xE0];
    u8 x120[0xE0];
    u8 x200[0xE0];
    s32 x2E0;
    u8 pad2E4[0xC];
    u8 x2F0[0x100];
    s32 x3F0;
    s32 x3F4;
    s32 x3F8;
    s32 x3FC;
    u8 x400[0x100];
    s32 x500;
    s32 x504;
    u8 x508;
    u8 x509;
    u16 x50A;
    u16 x50C;
    u8 x50E;
    u8 x50F;
    u16 x510[10];
    u8 x524;
    u8 pad525[3];
    s32 x528;
    f32 x52C[8];
    u8 x54C[0xC];
    f32 x558;
    u8 x55C[0x1C];
    s32 x578;
    s32 x57C;
    u8 x580[0xE0];
    u8 x660[0x11C];
    s32 x77C;
    u8 x780;
} SA5A0C;
extern void *lbl_1_data_B698[];
void StepState_Create(void *);

/* Prepares the empty panel of the pitcher, still or sliding as the option of the match says. */
void *PitcherPanel_Create(void *self_, void *a, void *b) {
    extern u32 lbl_1_bss_78E0;
    s32 i;
    SA5A0C *self = (SA5A0C *)self_;

    UpdateTask_Create(self);
    self->x38 = a;
    self->vt = ((u8 *)lbl_1_data_B698);
    self->x3C = b;
    Pane_Create(self->x40);
    Pane_Create(self->x120);
    Pane_Create(self->x200);
    self->x2E0 = 0;
    Picture_Create(self->x2F0);
    self->x3F0 = 0;
    self->x3F4 = 0;
    self->x3F8 = 0;
    self->x3FC = 0;
    Picture_Create(self->x400);
    self->x500 = 0;
    self->x504 = 0;
    self->x508 = 0;
    self->x509 = 0;
    self->x50A = 0;
    self->x50C = 0;
    self->x50E = 0;
    self->x50F = 6;
    self->x524 = 0;
    self->x528 = 0;
    for (i = 0; i < 8; i++) {
        self->x52C[i] = 0.0f;
    }
    StepState_Create(self->x54C);
    self->x558 = 120.0f;
    SlideGroup_Create(self->x55C);
    self->x578 = 0;
    self->x57C = 0;
    Pane_Create(self->x580);
    Picture_Create(self->x660);
    self->x77C = 0;
    self->x780 = 0;
    if (((FA5A0C *)Match_GetRules())->flag) {
        StepState_Set(self->x54C, 0);
    } else {
        StepState_Set(self->x54C, 2);
    }
    for (i = 0; i < 10; i++) {
        self->x510[i] = 0xFFFF;
    }
    if (*(s32 *)(gMatch + 0x30) == 0 && gMatch[0] == 1 && gMatch[0x1A] == 0 &&
        gMatch[0x1B] == 0 && gMatch[0x1C] == 0) {
        lbl_1_bss_78E0 = 0;
    }
    return self;
}

#pragma cplusplus on
class VA5BE4 { public: virtual ~VA5BE4(); };
#define DA5(off) if (*(VA5BE4 **)(s + off) != 0) { delete *(VA5BE4 **)(s + off); *(VA5BE4 **)(s + off) = 0; }
/* Frees the panel of the pitcher. */
extern "C" void *PitcherPanel_Destroy(u8 *s, s32 f) {
    if (s != 0) {
        *(void **)s = ((u8 *)lbl_1_data_B698);
        DA5(0x2E0) DA5(0x3F0) DA5(0x3F4)
        if (*(VA5BE4 **)(s + 0x3F8) != 0) { DA5(0x3F8) }
        DA5(0x3FC) DA5(0x500) DA5(0x504) DA5(0x77C)
        Picture_Destroy(s + 0x660, -1);
        Pane_Destroy(s + 0x580, -1);
        SlideGroup_Destroy(s + 0x55C, -1);
        StepState_Destroy((s32 *)(s + 0x54C), -1);
        Picture_Destroy(s + 0x400, -1);
        Picture_Destroy(s + 0x2F0, -1);
        Pane_Destroy(s + 0x200, -1);
        Pane_Destroy(s + 0x120, -1);
        Pane_Destroy(s + 0x40, -1);
        UpdateTask_Destroy(s, 0);
        if (f > 0) Memory_Delete(s);
    }
    return s;
}
#pragma cplusplus reset
void PitcherPanel_UpdateHidden(void *arg0);
void PitcherPanel_UpdateSlideIn(void *arg0);
void PitcherPanel_UpdateShown(void *arg0);
void PitcherPanel_UpdateSlideOut(void *arg0);
void PitcherPanel_UpdatePaused(void *arg0);
#pragma cplusplus on
extern "C" {
/* Runs the present step of the pitcher's panel and shows how many warm-up throws a new pitcher has left. */
void PitcherPanel_Update(u8 *self) {
    s32 v = Input_GetControllerType(0);
    if (self[0x780] != 0 && v != 0) {
        u8 flag = gMatch[0x18] == 0;
        s16 *p;
        ((V9183CObj *)(self + 0x580))->vf10(1);
        if (*(s32 *)(gAtBat + 0x37720) <= 1) {
            Picture_Load(self + 0x660, 0x78, 0x4000A858);
        } else {
            Picture_Load(self + 0x660, 0x78, 0x4000A7EC);
        }
        if (gAtBat[0x375D8] == 1) {
            p = Layout_GetPlace(0x78, 0x40006690);
        } else if (flag == 0) {
            p = Layout_GetPlace(0x78, 0x40006688);
        } else {
            p = Layout_GetPlace(0x78, 0x40006680);
        }
        Pane_SetPosXY(self + 0x660, p[0], p[1]);
        NumberText_SetValue(*(void **)(self + 0x77C), *(s32 *)(gAtBat + 0x37720), 1, 0);
        if (gAtBat[0x375D8] == 1) {
            p = Layout_GetPlace(0x78, 0x40006694);
        } else if (flag == 0) {
            p = Layout_GetPlace(0x78, 0x4000668C);
        } else {
            p = Layout_GetPlace(0x78, 0x40006684);
        }
        Pane_SetPosXY(*(void **)(self + 0x77C), p[0], p[1]);
    } else {
        ((V9183CObj *)(self + 0x580))->vf10(0);
    }
    if (Match_IsPracticeMode()) return;
    if (Match_IsHomeRunMode()) return;
    MatchLoad_Get();
    if (MatchLoad_IsInQuickPlay()) return;
    if (*(s32 *)(self + 0x578) == 0) return;
    switch (fn_1_8B374((int *)(self + 0x54C))) {
    case 0: PitcherPanel_UpdateHidden(self); break;
    case 1: PitcherPanel_UpdateSlideIn(self); break;
    case 2: PitcherPanel_UpdateShown(self); break;
    case 3: PitcherPanel_UpdateSlideOut(self); break;
    case 4: PitcherPanel_UpdatePaused(self); break;
    case 5:
        ((V9183CObj *)(self + 0x40))->vf10(0);
        if (gMatch[0x25] != 0) return;
        ((V9183CObj *)(self + 0x40))->vf10(1);
        StepState_Set(self + 0x54C, 2);
        break;
    }
}
}
#pragma cplusplus reset

extern u32 lbl_1_bss_78E0;
#pragma cplusplus on
/* Keeps the pitcher's panel hidden until the pitcher changes or the game is paused. */
extern "C" void PitcherPanel_UpdateHidden(void *arg0) {
    struct Flags { u32 a : 24; u32 b : 1; u32 c : 7; };
    Flags *flags = (Flags *)Match_GetRules();
    if (flags->b) {
        s32 changed = 0;
        ((VCallObjA3C48 *)((char *)arg0 + 0x40))->vf10(0);
        *(u32 *)((char *)arg0 + 0x57C) = *(u32 *)(gMatch + 0x19FA0);
        if (lbl_1_bss_78E0 != *(u32 *)((char *)arg0 + 0x57C)) {
            changed = 1;
        }
        if (changed) {
            *(f32 *)((char *)arg0 + 0x558) = 0.0f;
            lbl_1_bss_78E0 = *(u32 *)((char *)arg0 + 0x57C);
            StepState_Set((char *)arg0 + 0x54C, 2);
        }
    }
    if (gMatch[0x22] != 0 && gMatch[0x25] == 0) {
        SlideGroup_Reset((char *)arg0 + 0x55C);
        StepState_Set((char *)arg0 + 0x54C, 1);
    }
}
#pragma cplusplus reset

#pragma dont_inline on
#pragma cplusplus on
#pragma opt_common_subs off
/* Slides the pitcher's panel in. */
extern "C" void PitcherPanel_UpdateSlideIn(void *arg0) {
    switch (fn_1_8B58C((char *)arg0 + 0x54C)) {
    case 0:
        ((VCallObjA3C48 *)((char *)arg0 + 0x40))->vf10(1);
        SlideGroup_Reset((char *)arg0 + 0x55C);
        SlideGroup_Add((char *)arg0 + 0x55C, (char *)arg0 + 0x40);
        if (*(s32 *)((char *)arg0 + 0x578) == 2) {
            SlideGroup_StartAll((char *)arg0 + 0x55C, 1, 3, 0, 5);
        } else {
            SlideGroup_StartAll((char *)arg0 + 0x55C, 1, 2, 0, 5);
        }
        StepState_GoToNextPart((s32 *)((char *)arg0 + 0x54C));
    case 1:
        SlideGroup_Update((char *)arg0 + 0x55C);
        if (SlideGroup_IsOver((char *)arg0 + 0x55C) != 0) {
            SlideGroup_Reset((char *)arg0 + 0x55C);
            StepState_Set((char *)arg0 + 0x54C, 2);
        }
        break;
    }
}
#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus on
#pragma opt_common_subs off
#pragma cplusplus on
/* Keeps the pitcher's panel in sight for two seconds, then sends it away; a pause stops the count. */
extern "C" void PitcherPanel_UpdateShown(void *arg0) {
    struct Flags { u32 a : 24; u32 b : 1; u32 c : 7; };
    SA5A0C *self = (SA5A0C *)arg0;
    Flags *flags = (Flags *)Match_GetRules();
    if (flags->b) {
        if (gAtBat[0x37568] <= 6) {
            return;
        }
        ((VCallObjA3C48 *)self->x40)->vf10(1);
        self->x558 += 1.0f;
        if (self->x558 > 120.0f) {
            StepState_Set(self->x54C, 3);
        }
    }
    if (gMatch[0x22] != 0) {
        SlideGroup_Reset(self->x55C);
        StepState_Set(self->x54C, 4);
    }
}
#pragma cplusplus reset

/* Slides the pitcher's panel out. */
extern "C" void PitcherPanel_UpdateSlideOut(void *arg0) {
    void SlideGroup_Add(void *, void *);
    void SlideGroup_StartAll(void *, s32, s32, s32, s32);
    ((VCallObjA3C48 *)((char *)arg0 + 0x40))->vf10(1);
    switch (fn_1_8B58C((char *)arg0 + 0x54C)) {
    case 0:
        SlideGroup_Reset((char *)arg0 + 0x55C);
        SlideGroup_Add((char *)arg0 + 0x55C, (char *)arg0 + 0x40);
        if (*(s32 *)((char *)arg0 + 0x578) == 2) {
            SlideGroup_StartAll((char *)arg0 + 0x55C, 2, 3, 0, 5);
        } else {
            SlideGroup_StartAll((char *)arg0 + 0x55C, 2, 2, 0, 5);
        }
        StepState_GoToNextPart((s32 *)((char *)arg0 + 0x54C));
    case 1:
        SlideGroup_Update((char *)arg0 + 0x55C);
        if (SlideGroup_IsOver((char *)arg0 + 0x55C) != 0) {
            SlideGroup_Reset((char *)arg0 + 0x55C);
            ((VCallObjA3C48 *)((char *)arg0 + 0x40))->vf10(0);
            StepState_Set((char *)arg0 + 0x54C, 0);
        }
        break;
    }
}

#pragma cplusplus on
#pragma cplusplus on
/* During a pause keeps the pitcher's panel, or hides it if another board covers it. */
extern "C" void PitcherPanel_UpdatePaused(void *arg0) {
    SA5A0C *self = (SA5A0C *)arg0;
    u8 changed;
    u8 started;
    u8 *pad;
    ((VCallObjA3C48 *)self->x40)->vf10(1);
    pad = gMatch;
    started = pad[0x22];
    changed = pad[3] ^ pad[2];
    if (started != 0 && pad[0x25] != 0 && changed != 0) {
        ((VCallObjA3C48 *)self->x40)->vf10(0);
        StepState_Set(self->x54C, 5);
    } else if (started == 0) {
        StepState_Set(self->x54C, 2);
    }
}
#pragma cplusplus reset
extern "C" void PlayerPlate_SetForm(void *, s32);
extern "C" void FormIcon_SetPicture(void *, u8);
extern "C" void PitcherPanel_SetVisible(void *, s32);
extern "C" void NumberText_SetValue(void *, s32, s32, s32);
#pragma push
#pragma opt_optimizecontrolflow off
class VA6578 { public: virtual void v08(); virtual void v0C(); virtual void v10(int); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(u32); virtual void v48(); virtual void v4C(void *, s32, s32); };
extern "C" u8 *Match_GetPracticeSettings();
extern "C" s32 MatchLoad_IsOnField(u32);
extern "C" u16 Match_GetPlayerEra(void *, u8);
extern "C" void NumberText_SetEra(void *, u16, s32);
/* Fills the pitcher's panel with name, form, earned run average and strikeouts of the match. */
extern "C" void PitcherPanel_SetData(u8 *self, u8 a, u16 *arr, u8 b, u16 c, u16 d, u8 e, u8 f) {
    s32 i;
    VA6578 *o;
    self[0x508] = a;
    if (arr != 0) {
        for (i = 0; i < 10; i++) ((u16 *)(self + 0x510))[i] = arr[i];
    }
    self[0x509] = b;
    *(u16 *)(self + 0x50A) = c;
    *(u16 *)(self + 0x50C) = d;
    self[0x50E] = e;
    self[0x50F] = f;
    if (Match_IsPracticeMode() != 0 && *(u16 *)(Match_GetPracticeSettings() + 6) == 2) goto end;
    switch (self[0x524]) {
    case 0:
        break;
    default:
        goto end;
    }
    PitcherPanel_SetVisible(self, 1);
    o = *(VA6578 **)(self + 0x3F4);
    if (o != 0) {
        if (arr == 0 && *(u32 *)(self + 0x528) != *(u32 *)(gMatch + 0x19FA0)) {
            u32 v = *(u32 *)(gMatch + 0x19FA0);
            *(u32 *)(self + 0x528) = v;
            o->v44(v);
        } else if (arr != 0) {
            o->v4C(self + 0x510, self[0x509], 6);
        PlayerPlate_SetForm(*(void **)(self + 0x3F4), self[0x50F]);
        }
        if (*(void **)(self + 0x3F8) != 0 && MatchLoad_IsOnField(MatchLoad_Get()) != 0) {
            FormIcon_SetPicture(*(void **)(self + 0x3F8), self[0x508]);
        }
    }
    if (*(u16 *)(self + 0x50A) == 0xFFFF) {
        *(u16 *)(self + 0x50A) = Match_GetPlayerEra(*(void **)(gMatch + 0x19EF4), gMatch[0x19F98]);
    }
    NumberText_SetEra(*(void **)(self + 0x500), *(u16 *)(self + 0x50A), 0);
    if (*(u16 *)(self + 0x50C) == 0xFFFF) {
        *(u16 *)(self + 0x50C) = (*(u8 **)(gMatch + 0x19FAC))[0x10];
    }
    NumberText_SetValue(*(void **)(self + 0x504), *(u16 *)(self + 0x50C), 1, 0);
    if (((s32 (*)(u32))MatchLoad_IsInQuickPlay)(MatchLoad_Get()) != 0) {
        Pane_SetPosXY(self + 0x200, *(f32 *)(self + 0x52C), *(f32 *)(self + 0x530));
        Pane_SetPosXY(self + 0x120, *(f32 *)(self + 0x534), *(f32 *)(self + 0x538));
        *(s32 *)(self + 0x578) = 2;
    } else if (self[0x50E] == 2) {
        Pane_SetPosXY(self + 0x200, *(f32 *)(self + 0x53C), *(f32 *)(self + 0x540));
        Pane_SetPosXY(self + 0x120, *(f32 *)(self + 0x544), *(f32 *)(self + 0x548));
        *(s32 *)(self + 0x578) = 1;
    } else if (self[0x50E] == 1) {
        Pane_SetPosXY(self + 0x200, *(f32 *)(self + 0x52C), *(f32 *)(self + 0x530));
        Pane_SetPosXY(self + 0x120, *(f32 *)(self + 0x534), *(f32 *)(self + 0x538));
        *(s32 *)(self + 0x578) = 1;
    } else {
        Pane_SetPosXY(self + 0x200, *(f32 *)(self + 0x52C), *(f32 *)(self + 0x530));
        Pane_SetPosXY(self + 0x120, *(f32 *)(self + 0x534), *(f32 *)(self + 0x538));
        *(s32 *)(self + 0x578) = 2;
    }
    self[0x50E] = gAtBat[0x375D8];
end:
    return;
}
#pragma pop

#pragma cplusplus on
extern "C" u8 *gMiniMatch;
/* In quick play, puts the name of the fielder who has the ball in the place of the pitcher's, without his numbers. */
extern "C" void PitcherPanel_ShowPlayerName(void *arg0, s32 arg1) {
    struct Flags { u32 a : 13; u32 b : 1; u32 c : 18; };
    u8 *self = (u8 *)arg0;
    s32 mode = *(s32 *)(gMiniMatch + 0x4C);

    if (arg1 != 0 && mode != 0) {
        (*(VCallObjA53CC **)(self + 0x3F4))->vf44(mode);
        if (*(VCallObj9EB98 **)(self + 0x3F8) != 0) {
            (*(VCallObj9EB98 **)(self + 0x3F8))->vf10(0);
        }
        ((VCallObj9EB98 *)(self + 0x200))->vf10(0);
        (*(VCallObj9EB98 **)(self + 0x3F0))->vf10(0);
        self[0x524] = 1;
    } else {
        (*(VCallObj9EB98 **)(self + 0x3F4))->vf10(1);
        if (*(VCallObj9EB98 **)(self + 0x3F8) != 0) {
            if (Match_IsSuccessMode() != 0) {
                (*(VCallObj9EB98 **)(self + 0x3F8))->vf10(1);
            } else {
                (*(VCallObj9EB98 **)(self + 0x3F8))->vf10(((Flags *)Match_GetRules())->b ^ 1);
            }
        }
        ((VCallObj9EB98 *)(self + 0x200))->vf10(1);
        (*(VCallObj9EB98 **)(self + 0x3F0))->vf10(1);
        self[0x524] = 0;
    }
}
#pragma cplusplus reset

#pragma cplusplus on
/* Shows or hides the panel of the pitcher. */
extern "C" void PitcherPanel_SetVisible(void *arg0, s32 arg1) {
    ((VCallObjB05B8 *)((u8 *)arg0 + 0x40))->vf10(arg1);
}
#pragma cplusplus reset

#pragma cplusplus reset
#pragma cplusplus on
/* the panel with the batter and the pitcher: each one has two places on the screen */
struct MatchPanel_A5978 {
    u8 base[0x38];
    void *owner;
    s32 parent;
    u8 root[0xE0];
    u8 pitcher[0xE0];
    u8 batter[0xE0];
    void *pitcherImages;
    u8 pad2E4[0xC];
    u8 pitcherPicture[0x100];
    void *number;
    void *name;
    void *condition;
    void *batterImages;
    u8 batterPicture[0x100];
    void *average;
    void *homeRuns;
    u8 pad508[0x24];
    f32 batterX, batterY, pitcherX, pitcherY;
    f32 batterX2, batterY2, pitcherX2, pitcherY2;
    u8 pad54C[0x34];
    u8 streak[0xE0];
    u8 streakText[0x100];
    struct {
        s32 file;
        s16 x, y, width, height, a, b;
        s32 digits, sign, none;
    } layout;
    void *streakNumber;
};
struct Screen_A5978 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(u16 *, s32, s32);
};
extern "C" {
s32 Practice_IsBatting(void);
s32 Practice_IsPitching(void);
void *FormIcon_New(void *, void *);
void FormIcon_SetPlaying(void *, s32);
void NumberText_SetColor(void *, s32);
void NumberText_SetSymbol(void *, s32);
}
/* "DUMMY" in the numbers of the font */
struct Name_A5978 {
    u16 letters[6];
};
__declspec(section ".rodata") static Name_A5978 dummy_A5978 = { { 0xDF, 0xF0, 0xE8, 0xE8, 0xF4, 0xFFFF } };
#pragma legacy_struct_alignment on
/* Creates the parts of the pitcher's panel and reads where each one goes in each mode and view. */
extern "C" void PitcherPanel_Build(MatchPanel_A5978 *self) {
    s16 *pos;

    Screen_AttachNode(self->root, self->parent);
    Pane_SetRoot(self->root, 1);
    Screen_AttachNode(self->batter, (s32)self->root);
    Pane_SetRoot(self->batter, 0);
    if (Match_IsSuccessMode() != 0 && SuccessMatch_IsBattingPractice() != 0) {
        pos = Layout_GetPlace(0x1C7, 0x40000120);
        self->batterX = pos[0];
        self->batterY = pos[1];
        self->batterX2 = 0.0f;
        self->batterY2 = 0.0f;
    } else if (Practice_IsPitching() != 0) {
        pos = Layout_GetPlace(0x1C9, 0x40000114);
        self->batterX = pos[0];
        self->batterY = pos[1];
        self->batterX2 = 0.0f;
        self->batterY2 = 0.0f;
    } else if (Practice_IsBatting() != 0) {
        pos = Layout_GetPlace(0x1C7, 0x40000120);
        self->batterX = pos[0];
        self->batterY = pos[1];
        self->batterX2 = 0.0f;
        self->batterY2 = 0.0f;
    } else if (MatchLoad_IsOnField(MatchLoad_Get()) != 0) {
        if (gAtBat[0x375D8] == 1) {
            pos = Layout_GetPlace(0x78, 0x40049BC8);
            self->batterX = pos[0];
            self->batterY = pos[1];
            self->batterX2 = 0.0f;
            self->batterY2 = 0.0f;
        } else {
            pos = Layout_GetPlace(0x78, 0x40006590);
            self->batterX = pos[0];
            self->batterY = pos[1];
            pos = Layout_GetPlace(0x78, 0x4004897C);
            self->batterX2 = pos[0];
            self->batterY2 = pos[1];
        }
    } else {
        pos = Layout_GetPlace(0x344, 0x40052798);
        self->batterX = pos[0];
        self->batterY = pos[1];
        self->batterX2 = 0.0f;
        self->batterY2 = 0.0f;
    }
    Pane_SetPosXY(self->batter, self->batterX, self->batterY);
    self->batterImages = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(self->batterImages, 0x78, 0x40009064);
    SurfBuilder_AddGroup(self->batterImages, 0x78, 0x4000911C);
    Screen_AttachNode(self->batterPicture, (s32)self->batter);
    Pane_SetRoot(self->batterPicture, 0);
    Picture_SetData(self->batterPicture, SurfBuilder_Build(self->batterImages, 1));
    self->average = NumberText_Create(self->batter, 2, 5);
    Pane_SetRoot(self->average, 0);
    NumberText_SetAlign(self->average, 1);
    NumberText_SetColor(self->average, 3);
    pos = Layout_GetPlace(0x78, 0x40006594);
    Pane_SetPosXY(self->average, pos[0], pos[1]);
    self->homeRuns = NumberText_Create(self->batter, 2, 5);
    Pane_SetRoot(self->homeRuns, 0);
    NumberText_SetAlign(self->homeRuns, 1);
    NumberText_SetColor(self->homeRuns, 3);
    pos = Layout_GetPlace(0x78, 0x40006598);
    Pane_SetPosXY(self->homeRuns, pos[0], pos[1]);

    Screen_AttachNode(self->pitcher, (s32)self->root);
    Pane_SetRoot(self->pitcher, 0);
    if (Match_IsSuccessMode() != 0 && SuccessMatch_IsBattingPractice() != 0) {
        pos = Layout_GetPlace(0x1C7, 0x4000011C);
        self->pitcherX = pos[0];
        self->pitcherY = pos[1];
        self->pitcherX2 = 0.0f;
        self->pitcherY2 = 0.0f;
    } else if (Practice_IsPitching() != 0) {
        pos = Layout_GetPlace(0x1C9, 0x40000110);
        self->pitcherX = pos[0];
        self->pitcherY = pos[1];
        self->pitcherX2 = 0.0f;
        self->pitcherY2 = 0.0f;
    } else if (Practice_IsBatting() != 0) {
        pos = Layout_GetPlace(0x1C7, 0x4000011C);
        self->pitcherX = pos[0];
        self->pitcherY = pos[1];
        self->pitcherX2 = 0.0f;
        self->pitcherY2 = 0.0f;
    } else if (MatchLoad_IsOnField(MatchLoad_Get()) != 0) {
        if (gAtBat[0x375D8] == 1) {
            pos = Layout_GetPlace(0x78, 0x40049BC4);
            self->pitcherX = pos[0];
            self->pitcherY = pos[1];
            self->pitcherX2 = 0.0f;
            self->pitcherY2 = 0.0f;
        } else {
            pos = Layout_GetPlace(0x78, 0x40006574);
            self->pitcherX = pos[0];
            self->pitcherY = pos[1];
            pos = Layout_GetPlace(0x78, 0x40048978);
            self->pitcherX2 = pos[0];
            self->pitcherY2 = pos[1];
        }
    } else {
        pos = Layout_GetPlace(0x344, 0x40052790);
        self->pitcherX = pos[0];
        self->pitcherY = pos[1];
        self->pitcherX2 = 0.0f;
        self->pitcherY2 = 0.0f;
    }
    Pane_SetPosXY(self->pitcher, self->pitcherX, self->pitcherY);
    self->pitcherImages = SurfBuilder_Create(0x40);
    if (MatchLoad_IsOnField(MatchLoad_Get()) != 0) {
        SurfBuilder_AddGroup(self->pitcherImages, 0x78, 0x40008D78);
    } else {
        SurfBuilder_AddGroup(self->pitcherImages, 0x78, 0x40008E7C);
    }
    Screen_AttachNode(self->pitcherPicture, (s32)self->pitcher);
    Pane_SetRoot(self->pitcherPicture, 0);
    Picture_SetData(self->pitcherPicture, SurfBuilder_Build(self->pitcherImages, 1));
    self->number = NumberText_Create(self->pitcher, 6, 1);
    Pane_SetRoot(self->number, 0);
    pos = Layout_GetPlace(0x78, 0x40006580);
    Pane_SetPosXY(self->number, pos[0], pos[1]);
    NumberText_SetSymbol(self->number, 10);
    {
        Name_A5978 noName = dummy_A5978;
        self->name = PlayerPlate_New(self->pitcher, 1);
        Pane_SetRoot(self->name, 0);
        ((Screen_A5978 *)self->name)->vf4C(noName.letters, 0, 6);
        pos = Layout_GetPlace(0x78, 0x40006588);
        Pane_SetPosXY(self->name, pos[0], pos[1]);
    }
    if (MatchLoad_IsOnField(MatchLoad_Get()) != 0) {
        self->condition = FormIcon_New(self->pitcher, self->owner);
        Pane_SetRoot(self->condition, 0);
        pos = Layout_GetPlace(0x78, 0x4000658C);
        Pane_SetPosXY(self->condition, pos[0], pos[1]);
        FormIcon_SetPlaying(self->condition, 0);
        if (Match_IsSuccessMode() != 0) {
            ((Screen_A5978 *)self->condition)->vf10(1);
        } else {
            struct Flags { u32 a : 13; u32 b : 1; u32 c : 18; };
            ((Screen_A5978 *)self->condition)->vf10(((Flags *)Match_GetRules())->b ^ 1);
        }
    }

    Screen_AttachNode(self->streak, self->parent);
    ((Screen_A5978 *)self->streak)->vf10(0);
    Screen_AttachNode(self->streakText, (s32)self->streak);
    Picture_Load(self->streakText, 0x78, 0x4000A7EC);
    self->layout.file = 0x78;
    self->layout.x = 0;
    self->layout.y = 0;
    self->layout.width = 17;
    self->layout.height = 30;
    self->layout.a = 0;
    self->layout.b = 0;
    self->layout.digits = 0x400D8520;
    self->layout.sign = 0x400DC760;
    self->layout.none = 0;
    self->streakNumber = NumberText_CreateWithStyle(self->streak, &self->layout, 3);
    NumberText_SetAlign(self->streakNumber, 1);
}
#pragma legacy_struct_alignment reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma cplusplus on

extern "C" void UpdateTask_End_4B1C(void);
extern "C" void UpdateTask_TryCast(void);
extern "C" void UpdateTask_OnMessage(void);
void *lbl_1_data_B698[8] = {
    0, 0, (void *)PitcherPanel_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)PitcherPanel_Update,
    (void *)UpdateTask_End_4B1C, 0
};
u8 lbl_1_data_B6B8[28] = {
    0, 235, 1, 0, 1, 13, 1, 1, 1, 0, 0, 254, 1, 15, 0, 0, 1, 2, 0, 252, 1, 8, 1, 0, 255, 255, 0, 0
};
u8 lbl_1_data_B6D4[30] = {
    0, 233, 1, 10, 0, 0, 1, 3, 1, 4, 1, 15, 0, 0, 1, 14, 1, 3, 1, 16, 1, 15, 1, 10, 1, 16, 1, 15, 255, 255
};
u8 lbl_1_data_B6F4[44] = {
    0, 0, 1, 3, 1, 4, 1, 15, 0, 0, 1, 14, 1, 3, 1, 16, 1, 15, 1, 10, 1, 16, 1, 15, 0, 0, 1, 17, 1, 4, 0, 254, 1, 15,
    1, 10, 1, 13, 1, 20, 255, 255, 0, 0
};
u8 lbl_1_data_B720[56] = {
    0, 0, 1, 3, 1, 4, 1, 15, 0, 0, 0, 254, 1, 10, 1, 8, 1, 11, 1, 7, 1, 0, 1, 15, 1, 0, 0, 0, 1, 2, 0, 252, 1, 8, 1,
    0, 0, 0, 1, 17, 1, 4, 0, 254, 1, 15, 1, 10, 1, 13, 1, 20, 255, 255, 0, 0
};
u8 lbl_1_data_B758[60] = {
    0, 238, 1, 3, 1, 16, 1, 15, 1, 10, 1, 16, 1, 15, 0, 0, 1, 17, 1, 4, 0, 254, 1, 15, 1, 10, 1, 13, 1, 20, 0, 0, 1,
    18, 1, 4, 1, 15, 1, 3, 0, 0, 1, 9, 1, 10, 0, 0, 1, 18, 0, 252, 1, 7, 1, 6, 1, 14, 255, 255
};
u8 lbl_1_data_B794[62] = {
    0, 222, 1, 10, 1, 8, 1, 11, 1, 7, 1, 0, 1, 15, 1, 0, 0, 0, 1, 2, 0, 252, 1, 8, 1, 0, 0, 0, 1, 18, 1, 4, 1, 9, 0,
    0, 1, 18, 1, 4, 1, 15, 1, 3, 0, 0, 0, 203, 0, 0, 1, 18, 0, 252, 1, 7, 1, 6, 1, 14, 255, 255
};
u8 lbl_1_data_B7D4[60] = {
    0, 235, 1, 4, 1, 15, 0, 254, 1, 3, 1, 0, 0, 255, 0, 0, 1, 18, 1, 0, 1, 7, 1, 7, 0, 3, 0, 0, 1, 2, 0, 252, 1, 17,
    1, 0, 0, 0, 1, 16, 1, 11, 0, 0, 1, 9, 1, 10, 0, 0, 1, 13, 1, 16, 1, 9, 1, 14, 255, 255
};
u8 lbl_1_data_B810[48] = {
    0, 235, 1, 4, 1, 15, 0, 254, 1, 3, 1, 0, 0, 255, 0, 0, 0, 234, 0, 230, 0, 3, 0, 0, 0, 253, 1, 16, 1, 15, 0, 0,
    1, 2, 0, 252, 1, 17, 1, 0, 0, 0, 1, 16, 1, 11, 255, 255
};
u8 lbl_1_data_B840[16] = { 1, 13, 1, 16, 1, 9, 1, 14, 255, 255, 0, 0, 0, 0, 0, 0 };
u8 lbl_1_data_B850[24] = { 0, 235, 1, 13, 1, 10, 1, 15, 1, 0, 0, 254, 1, 15, 1, 0, 0, 255, 0, 0, 0, 252, 255, 255 };
u8 lbl_1_data_B868[24] = { 0, 0, 1, 13, 1, 16, 1, 9, 0, 0, 1, 7, 1, 0, 0, 252, 0, 255, 255, 255, 0, 0, 0, 0 };
u8 lbl_1_data_B880[32] = {
    0, 242, 1, 4, 1, 9, 1, 9, 1, 4, 1, 9, 1, 2, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 1, 0, 1, 13, 255, 255
};
u8 lbl_1_data_B8A0[68] = {
    0, 230, 1, 9, 1, 10, 0, 254, 1, 6, 1, 0, 0, 255, 0, 0, 1, 4, 1, 9, 0, 0, 1, 2, 0, 252, 1, 8, 1, 0, 0, 38, 1, 14,
    0, 0, 1, 1, 1, 4, 1, 13, 1, 14, 1, 15, 0, 0, 1, 13, 1, 16, 1, 9, 0, 0, 1, 18, 1, 4, 1, 15, 1, 3, 255, 255, 0, 0
};
u8 lbl_1_data_B8E4[60] = {
    0, 230, 1, 9, 1, 10, 0, 254, 1, 6, 1, 0, 0, 255, 0, 0, 1, 4, 1, 9, 0, 0, 1, 2, 1, 10, 0, 29, 0, 252, 1, 3, 1, 0,
    0, 252, 0, 255, 0, 0, 1, 13, 1, 16, 1, 9, 0, 0, 1, 18, 1, 4, 1, 15, 1, 3, 255, 255, 0, 0
};
u8 lbl_1_data_B920[56] = {
    0, 230, 1, 9, 1, 10, 0, 254, 1, 6, 1, 0, 0, 255, 0, 0, 1, 4, 1, 9, 0, 0, 1, 18, 1, 4, 1, 9, 1, 9, 1, 4, 1, 9, 1,
    2, 0, 0, 1, 13, 1, 16, 1, 9, 0, 0, 1, 18, 1, 4, 1, 15, 1, 3, 255, 255
};
u8 lbl_1_data_B958[76] = {
    0, 230, 1, 9, 1, 10, 0, 254, 1, 6, 1, 0, 0, 255, 0, 0, 1, 4, 1, 9, 0, 0, 0, 254, 1, 10, 1, 8, 1, 0, 0, 29, 1, 1,
    1, 13, 1, 10, 1, 8, 0, 29, 0, 253, 1, 0, 1, 3, 1, 4, 1, 9, 0, 255, 0, 0, 1, 13, 1, 16, 1, 9, 0, 0, 1, 18, 1, 4,
    1, 15, 1, 3, 255, 255, 0, 0
};
u8 lbl_1_data_B9A4[36] = {
    0, 226, 1, 10, 1, 15, 0, 0, 0, 252, 0, 0, 1, 18, 0, 252, 1, 7, 1, 6, 0, 29, 1, 10, 1, 1, 1, 1, 255, 255, 0, 0,
    0, 0, 0, 0
};
u8 lbl_1_data_B9C8[24] = { 1, 15, 1, 10, 0, 0, 1, 18, 1, 4, 1, 9, 0, 0, 1, 2, 0, 252, 1, 8, 1, 0, 255, 255 };
u8 lbl_1_data_B9E0[16] = { 0, 227, 1, 0, 0, 0, 1, 2, 1, 10, 1, 15, 255, 255, 0, 0 };
u8 lbl_1_data_B9F0[32] = {
    0, 0, 0, 237, 0, 221, 0, 228, 1, 14, 0, 0, 1, 15, 1, 10, 0, 255, 0, 252, 1, 20, 0, 9, 255, 255, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_BA10[56] = {
    0, 227, 1, 0, 0, 0, 1, 3, 1, 4, 1, 15, 0, 0, 1, 1, 1, 10, 1, 13, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 254, 1, 20,
    0, 254, 1, 7, 1, 0, 0, 0, 1, 15, 1, 10, 0, 255, 0, 252, 1, 20, 0, 9, 255, 255
};
u8 lbl_1_data_BA48[72] = {
    0, 228, 1, 9, 1, 15, 1, 0, 1, 13, 1, 17, 1, 4, 1, 0, 1, 18, 0, 0, 1, 18, 1, 4, 1, 15, 1, 3, 0, 0, 1, 15, 1, 3,
    1, 0, 0, 0, 1, 18, 1, 4, 1, 9, 1, 9, 1, 4, 1, 9, 1, 2, 0, 0, 1, 8, 0, 252, 1, 9, 0, 252, 1, 2, 1, 0, 1, 13, 255,
    255, 0, 0
};
u8 lbl_1_data_BA90[28] = {
    1, 4, 1, 9, 0, 0, 1, 15, 1, 10, 1, 11, 0, 0, 1, 10, 1, 1, 0, 0, 1, 15, 1, 3, 1, 0, 255, 255
};
u8 lbl_1_data_BAAC[36] = {
    1, 4, 1, 9, 0, 0, 0, 253, 1, 10, 1, 15, 1, 15, 1, 10, 1, 8, 0, 0, 1, 10, 1, 1, 0, 0, 1, 15, 1, 3, 1, 0, 255,
    255, 0, 0
};
u8 lbl_1_data_BAD0[16] = { 0, 0, 1, 4, 1, 9, 1, 9, 1, 4, 1, 9, 1, 2, 255, 255 };
u8 lbl_1_data_BAE0[8] = { 1, 3, 1, 4, 1, 15, 255, 255 };
u8 lbl_1_data_BAE8[16] = { 1, 3, 1, 10, 1, 8, 1, 0, 1, 13, 255, 255, 0, 0, 0, 0 };
u8 lbl_1_data_BAF8[16] = { 1, 14, 0, 252, 0, 254, 0, 0, 1, 3, 1, 4, 1, 15, 255, 255 };
u8 lbl_1_data_BB08[16] = { 1, 14, 0, 252, 0, 254, 0, 0, 1, 1, 1, 7, 1, 20, 255, 255 };
u32 lbl_1_bss_78E0;
u32 lbl_1_bss_78E4;
