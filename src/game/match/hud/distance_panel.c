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
#pragma cplusplus reset
extern void Picture_Load(void *, s32, s32);
extern void Screen_AttachNode(void *, s32);
extern void NumberText_SetValue(void *, s32, s32, s32);
extern void Pane_SetY(void *, f32);
extern void Memory_Delete(void *);
extern void *Memory_New(u32);
extern void Pane_SetPosXY(void *, f32, f32);
void Pane_Create(void *);
extern void DistancePanel_Build(void *);
extern void *DistancePanel_Create(void *);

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
extern void SurfBuilder_AddFromFile(void *, s32, s32);
extern void *SurfBuilder_Build(void *, s32);
extern void Picture_SetData(void *, void *);
extern s16 *Layout_GetPlace(s32, s32);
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

void *SurfBuilder_Create(s32);
void Pane_SetY(void *, f32);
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
#pragma cplusplus on
class VA0DC4 { public: virtual void v08(); virtual void v0C(); virtual void v10(int); };
static inline void V10_A0DC4(void *o, int a) { ((VA0DC4 *)o)->v10(a); }
#pragma cplusplus reset
#pragma push
#pragma inline_depth(8)

#pragma pop
#pragma pop

extern void *DistancePanel_Create(void *);

void *NumberText_CreateWithStyle(void *, void *, s32);

/* Creates the panel with the distance of a home run. */
void *DistancePanel_New(void *arg0) {
    void *p = Memory_New(0x400);
    if (p != 0) {
        p = DistancePanel_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    Screen_AttachNode(p, (s32)arg0);
    DistancePanel_Build(p);
    return p;
}

/* Prepares the empty panel of the distance. */
void *DistancePanel_Create(void *arg0) {
    extern void *lbl_1_data_AA80[];
    extern void Pane_Create(void *);
    extern void Picture_Create(void *);
    Pane_Create(arg0);
    M2C_FIELD(arg0, void **, 0) = ((u8 *)lbl_1_data_AA80);
    M2C_FIELD(arg0, s16 *, 0xDC) = 0;
    Pane_Create((u8 *)arg0 + 0xE0);
    Picture_Create((u8 *)arg0 + 0x1C0);
    M2C_FIELD(arg0, s32 *, 0x2C0) = 0;
    Picture_Create((u8 *)arg0 + 0x2D0);
    M2C_FIELD(arg0, s32 *, 0x3EC) = 0;
    M2C_FIELD(arg0, s32 *, 0x3F0) = 0;
    M2C_FIELD(arg0, f32 *, 0x3F4) = 0.0f;
    return arg0;
}

extern void *lbl_1_data_AA80[];
#pragma cplusplus on
/* Frees the panel of the distance. */
extern "C" void *DistancePanel_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        u8 *p = (u8 *)arg0;
        VCallObj89274 *a = *(VCallObj89274 **)(p + 0x2C0);
        *(void **)arg0 = ((u8 *)lbl_1_data_AA80);
        if (a != 0) {
            if (a != 0) a->vf08(1);
            *(void **)(p + 0x2C0) = 0;
        }
        VCallObj89274 *b = *(VCallObj89274 **)(p + 0x3EC);
        if (b != 0) {
            if (b != 0) b->vf08(1);
            *(void **)(p + 0x3EC) = 0;
        }
        VCallObj89274 *c = *(VCallObj89274 **)(p + 0x3F0);
        if (c != 0) {
            if (c != 0) c->vf08(1);
            *(void **)(p + 0x3F0) = 0;
        }
        Picture_Destroy(p + 0x2D0, -1);
        Picture_Destroy(p + 0x1C0, -1);
        Pane_Destroy(p + 0xE0, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset
#pragma cplusplus on
/* the panel with the distance of a hit: a window with its unit, two numbers and the pictures behind them */
struct DistancePanel_A1388 {
    u8 base[0xE0];
    u8 window[0xE0];
    u8 unit[0x100];
    void *images;
    u8 pad2C4[0xC];
    u8 picture[0x100];
    struct {
        s32 file;
        s16 x, y, width, height, a, b;
        s32 digits, sign, none;
    } layout;
    void *speed;
    void *distance;
    f32 slide;
};
struct Sprite_A1388 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32);
};
extern "C" {
void Screen_AttachNode(void *, s32);
void *SurfBuilder_Create(s32);
s32 Match_GetGameMode(void);
void SurfBuilder_AddFromFile(void *, s32, s32);
void *SurfBuilder_Build(void *, s32);
void Picture_SetData(void *, void *);
void *NumberText_CreateWithStyle(void *, void *, s32);
void NumberText_SetAlign(void *, s32);
void NumberText_SetSpacing(void *, s32);
s16 *Layout_GetPlace(s32, s32);
}
/* Creates the pictures and the numbers of the panel of the distance. */
extern "C" void DistancePanel_Build(void *arg0) {
    DistancePanel_A1388 *self = (DistancePanel_A1388 *)arg0;
    s16 *pos;

    Screen_AttachNode(self->window, (s32)self);
    Pane_SetRoot(self->window, 0);
    Pane_SetPosXY(self->window, 400.0f, 300.0f);
    Screen_AttachNode(self->unit, (s32)self->window);
    Pane_SetRoot(self->unit, 0);
    Picture_Load(self->unit, 0x78, 0x40043C6C);
    ((Sprite_A1388 *)self->unit)->vf10(0);
    self->images = SurfBuilder_Create(0x40);
    Screen_AttachNode(self->picture, (s32)self->window);
    Pane_SetRoot(self->picture, 0);
    if (Match_GetGameMode() == 8) {
        SurfBuilder_AddFromFile(self->images, 0x5A8, 0x40000424);
        SurfBuilder_AddFromFile(self->images, 0x5A8, 0x4000046C);
        Picture_SetData(self->picture, SurfBuilder_Build(self->images, 1));
    } else {
        SurfBuilder_AddFromFile(self->images, 0x78, 0x40043BB4);
        SurfBuilder_AddFromFile(self->images, 0x78, 0x40043BFC);
        Picture_SetData(self->picture, SurfBuilder_Build(self->images, 1));
    }
    ((Sprite_A1388 *)self->picture)->vf10(0);

    self->layout.file = 0x78;
    self->layout.x = 0;
    self->layout.y = 0;
    self->layout.width = 17;
    self->layout.height = 26;
    self->layout.a = 0;
    self->layout.b = 0;
    self->layout.digits = 0x400D6B00;
    self->layout.sign = 0x400D7B60;
    self->layout.none = 0;
    self->speed = NumberText_CreateWithStyle(self->window, &self->layout, 3);
    Pane_SetRoot(self->speed, 0);
    NumberText_SetAlign(self->speed, 1);
    NumberText_SetSpacing(self->speed, -3);
    pos = Layout_GetPlace(0x78, 0x40041D74);
    Pane_SetPosXY(self->speed, pos[0], pos[1]);
    ((Sprite_A1388 *)self->speed)->vf10(0);

    self->distance = NumberText_CreateWithStyle(self->window, &self->layout, 3);
    Pane_SetRoot(self->distance, 0);
    NumberText_SetAlign(self->distance, 1);
    NumberText_SetSpacing(self->distance, -3);
    if (Match_GetGameMode() == 8) {
        pos = Layout_GetPlace(0x5A8, 0x40000074);
    } else {
        pos = Layout_GetPlace(0x78, 0x40041D78);
    }
    Pane_SetPosXY(self->distance, pos[0], pos[1]);
    ((Sprite_A1388 *)self->distance)->vf10(0);
    self->slide = 0.0f;
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" {
void Pane_SetY(void *, f32);
}
/* slides the panel in with the distance reached so far, in feet, no more than 170 metres */
#pragma fp_contract off
/* In Home Run mode, writes how many feet the ball has flown and raises the panel with it. */
extern "C" void DistancePanel_UpdateFlight(void *arg0, u32 metres) {
    DistancePanel_A1388 *self = (DistancePanel_A1388 *)arg0;
    if (Match_GetGameMode() == 8) {
        ((Sprite_A1388 *)self->picture)->vf10(1);
        ((Sprite_A1388 *)self->distance)->vf10(1);
        u16 shown = metres > 0xAA ? 0xAA : metres;
        f32 part = shown / 170.0f;
        self->slide += (280.0f * part - self->slide) / 2.0f;
        Pane_SetY(self->window, 300.0f - self->slide);
        u16 feet = 3.2808f * shown;
        u16 number = feet > 0x3E7 ? 0x3E7 : feet;
        NumberText_SetValue(self->distance, number, 1, 0);
    }
}
#pragma fp_contract reset
#pragma cplusplus reset

s32 Match_GetGameMode(void);
s32 Match_IsLifeMode(void);
int Life_IsPlayerInMinors();
#pragma cplusplus on
class V_A19C8 { public: virtual void a(); virtual void b(); virtual void set(s32); };
/* Shows how far a home run went, in feet, and a second number beside it. */
extern "C" void Hud_ShowHomeRunDistance(u8 *self, u32 a, u32 b, f32 x, f32 y) {
    s32 flag;

    if (Match_GetGameMode() != 8) {
        ((V_A19C8 *)(self + 0x2D0))->set(1);
        (*(V_A19C8 **)(self + 0x3F0))->set(1);
        u16 n = a > 0xAA ? 0xAA : a;
        u16 m = 3.2808f * n;
        u16 c = m > 0x3E7 ? 0x3E7 : m;
        NumberText_SetValue(*(void **)(self + 0x3F0), c, 1, 0);
        Pane_SetPosXY(self + 0xE0, x, y);
        flag = b != 0;
        if (Match_IsLifeMode() != 0 && Life_IsPlayerInMinors() != 0) {
            flag = 0;
        }
        if (flag) {
            ((V_A19C8 *)(self + 0x1C0))->set(1);
            (*(V_A19C8 **)(self + 0x3EC))->set(1);
            u16 d = b > 0x3E7 ? 0x3E7 : b;
            NumberText_SetValue(*(void **)(self + 0x3EC), d, 1, 0);
        } else {
            ((V_A19C8 *)(self + 0x1C0))->set(0);
            (*(V_A19C8 **)(self + 0x3EC))->set(0);
        }
    }
}
#pragma cplusplus reset

extern void Screen_AttachNodeAt(void);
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
void *lbl_1_data_AA80[16] = {
    0, 0, (void *)DistancePanel_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, 0
};
