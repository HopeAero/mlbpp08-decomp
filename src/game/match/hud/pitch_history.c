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
extern void Picture_SetAutoPos(void *, s32);
extern void Picture_SetData(void *, void *);
extern void* Task_Start(void*, void*, s32);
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
extern u8 *gAtBat;
extern void NumberText_SetValue(void *, s32, s32, s32);
extern void Pane_SetX(void *, f32);
extern void Pane_SetY(void *, f32);
extern void PitchHistory_Build(void *);
extern void *ReplayOverlay_Create(void *, s32, s32);
extern u8 *gMatch;
extern void *Memory_New(u32);
extern void Pane_SetPosXY(void *, f32, f32);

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
extern void Pane_SetX(void *, f32);
extern void Pane_SetY(void *, f32);
extern void *NumberText_Create(void *, s32, s32);
extern void Pane_SetRoot(void *, s32);

#pragma cplusplus on
extern "C" void Picture_SetAutoPos(void *, s32);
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

extern u8 *gField;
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
extern void Picture_Load(void *, s32, s32);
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
#pragma cplusplus on
/* arrows and names at the edge of the screen for the fielders the camera does not show (left, centre and right field) */
struct EdgeSprite {
    virtual void vf08();
    virtual void vf0C();
    virtual void show(s32);
    u8 pad4[0xFC];
};
struct EdgePoint { f32 x, y, z, w; };
struct EdgeSpot { EdgePoint at; } __attribute__((aligned(16)));
struct EdgeMarks {
    u8 pad0[0x35];
    u8 offScreen;       /* 0x35 */
    u8 pad36[2];
    s32 side;           /* 0x38: which of the 8 edges and corners */
    u16 blink;          /* 0x3C */
    u8 pad3E[0xA];
    u8 paletteA[8];     /* 0x48 */
    u8 paletteB[8];     /* 0x50 */
    f32 nameX[8];       /* 0x58 */
    f32 nameY[8];       /* 0x78 */
    u8 pad98[8];
    EdgeSprite arrow[4]; /* 0xA0 */
    EdgeSprite name[3];  /* 0x4A0 */
    u8 pad7A0[0x118];
    s8 set;             /* 0x8B8 */
};
extern "C" void EdgeMarks_Project(EdgePoint *, EdgeMarks *, f32, f32);
extern "C" void Picture_Load(void *, s32, s32);
extern "C" void Picture_SetPalettes(void *, void *);
extern "C" void Pane_SetX(void *, f32);
extern "C" void Pane_SetY(void *, f32);
/* cells of the layout that hold the place of the name for each side */
/* the arrow blinks while the ball is his */
static inline void blinkArrow(EdgeMarks *marks, s32 arrow, s32 fielder) {
    u8 *actor;
    EdgeSpot spot;
    marks->blink++;
    actor = gField + (fielder - 1) * 0x150;
    EdgeMarks_Project(&spot.at, marks, 10.26739f * *(f32 *)(actor + 0x2C8), 10.26739f * *(f32 *)(actor + 0x2CC));
    if (marks->offScreen != 0) {
        if (marks->blink & 2) {
            Picture_SetPalettes(&marks->arrow[arrow], marks->paletteA);
            marks->blink = 0;
        } else {
            Picture_SetPalettes(&marks->arrow[arrow], marks->paletteB);
        }
    }
}

#pragma cplusplus reset

#pragma opt_propagation off

#pragma dont_inline reset
#pragma inline_depth(smart)
#pragma opt_propagation reset
#pragma cplusplus on
/* where a point of the field falls on the edge of the screen, and whether it is out of view */

#pragma cplusplus reset
#pragma cplusplus on
/* arrow and name of the left fielder */

#pragma cplusplus reset
#pragma cplusplus on
/* arrow and name of the centre fielder */

#pragma cplusplus reset
#pragma cplusplus on
/* arrow and name of the right fielder */

#pragma cplusplus reset
#pragma cplusplus on
/* arrow of any other fielder (1 to 9) */

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

extern void *lbl_1_data_A9D0[];
#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset
void Picture_Load(void *, s32, s32);
int Player_GetThrowingHand();
extern const f32 lbl_1_rodata_9740[];
typedef struct { u8 pad[0x7060]; void *e[99]; } S_9FF8C;
#pragma cplusplus on
class V_9FF8C { public: virtual void a(); virtual void b(); virtual void set(s32); u8 pad[0xFC]; };
extern "C" {
s32 PitchHistory_GetBallPicture(s32, s32, u8, u8);
void PitchHistory_CalcPlace(void *, f32 *, f32 *, f32, f32);
}
extern "C" void PitchHistory_Collect(u8 *);
extern "C" void PitchHistory_ShowTurn(u8 *, s32);
extern "C" void PitchHistory_RefreshZones(u8 *);
void Pane_SetX(void *, f32);
void Pane_SetY(void *, f32);
extern u8 *gMatch;
#pragma push
#pragma opt_optimizecontrolflow off

#pragma pop
#pragma push
#pragma function_align 4
extern u8 *gMatch;
extern u8 *gAtBat;
typedef struct { u8 b0; u8 b1; u8 pad[14]; } E9FC88;
typedef struct { E9FC88 e[0x12C]; s32 count; } L9FC88;
typedef struct { s16 start; s16 num; s16 x; } R9FC88;
typedef struct {
    u8 pad0[0xB54]; E9FC88 *list[99]; s32 total; s16 last; R9FC88 r[20]; s16 cur;
} S9FC88;
struct V9F604 { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };
extern "C" void *Screen_CreateButtonIcon(void *, int);
extern "C" void *ButtonPicture_New(void *);
extern "C" void ButtonPicture_SetButton(void *, s32, s32);
extern "C" void NumberText_SetColor(void *, s32);

/* the chart of the pitches thrown to a batter: nine zones, up to 99 balls */
static s32 chartImages[5] = { 0x400DD27C, 0x400DDBA4, 0x400DDCA8, 0x400DDD14, 0x00000000 };
static s32 chartCells[2] = { 0x40006698, 0x4000669C };
s32 ballImages_A998[6] = { 0x400DDD50, 0x400DDE28, 0x400DDF00, 0x400DDEB8, 0x400DDE70, 0x400DDDE0 };
static u8 zoneCells[9] = { 6, 7, 8, 11, 12, 13, 16, 17, 18 };
static s32 labelCells[2] = { 0x400DC814, 0x400DC818 };
static s32 countCells[2] = { 0x400DC80C, 0x400DC810 };

typedef struct { u8 b[0x100]; } O9F604;
typedef struct {
    u8 pad0[0x38];
    s32 x38;
    u8 pad3C[4];
    u8 x40[0xF0];
    O9F604 a[9];
    void *xA30;
    u8 padA34[0xC];
    u8 xA40[0x100];
    void *xB40;
    f32 xB44[2];
    f32 xB4C[2];
    u8 padB54[0xD60 - 0xB54];
    O9F604 b[99];
    void *x7060[99];
    u8 pad71EC[4];
    u8 x71F0[0xE0];
    void *x72D0[2];
    void *x72D8[2];
    f32 x72E0;
    f32 x72E4;
    f32 x72E8;
    f32 x72EC;
    f32 x72F0;
    f32 x72F4;
    f32 x72F8;
    f32 x72FC;
} S9F604;

extern void NumberText_SetAlign(void *arg0, u32 arg1);
#pragma fp_contract off
enum { Kind8 = 8, Kind9 = 9 };
#pragma opt_common_subs off

/* Creates the nine zones, the 99 balls with their number and the buttons of the chart. */
extern "C" void PitchHistory_Build(void *self_) {
//PERM
    s32 j;
    s32 v;
    s16 *pos;
    s32 *p;
    s32 m;
    s32 k;
    s32 i;
    f32 x0, y0, dx, dy;
//END
    S9F604 *self = (S9F604 *)self_;

    Screen_AttachNode(self->x40, self->x38);
    ((V9F604 *)self->x40)->vf10(0);
    pos = Layout_GetPlace(0x78, 0x400DC800);
    x0 = pos[0];
    y0 = pos[1];
    pos = Layout_GetPlace(0x78, 0x400DC808);
    dx = pos[0] - x0;
    pos = Layout_GetPlace(0x78, 0x400DC804);
    dy = pos[1] - y0;
    for (i = 0; i < 9; i++) {
        u8 n;
        Screen_AttachNode(&self->a[i], (s32)self->x40);
        Pane_SetRoot(&self->a[i], 0);
        Picture_Load(&self->a[i], 0x78, 0x400DD2B8);
        Picture_SetAutoPos(&self->a[i], 0);
        n = zoneCells[i];
        Pane_SetX(&self->a[i], x0 + dx * (n % 5));
        Pane_SetY(&self->a[i], y0 + dy * (n / 5));
    }
    self->xA30 = SurfBuilder_Create(0x40);
    for (p = chartImages; *p != 0; p++) {
        SurfBuilder_AddGroup(self->xA30, 0x78, *p);
    }
    Screen_AttachNode(self->xA40, (s32)self->x40);
    Pane_SetRoot(self->xA40, 0);
    Picture_SetData(self->xA40, SurfBuilder_Build(self->xA30, 1));
    self->xB40 = NumberText_Create(self->x40, 0, 0x10);
    Pane_SetRoot(self->xB40, 0);
    NumberText_SetAlign(self->xB40, 1);
    NumberText_SetColor(self->xB40, 2);
    pos = Layout_GetPlace(0x78, 0x400DC7F0);
    v = pos[0]; self->x72F0 = v;
    v = pos[1]; self->x72F8 = v;
    pos = Layout_GetPlace(0x78, 0x400DC7F4);
    v = pos[0]; self->x72F4 = v;
    v = pos[1]; self->x72FC = v;
    Pane_SetPosXY(self->xB40, self->x72F0, self->x72F8);
    if ((u8)(gAtBat[0x375D8] + 0xFF) <= 1) {
        pos = Layout_GetPlace(0x78, 0x400066A0);
        self->xB44[0] = pos[0];
        self->xB4C[0] = pos[1];
        self->xB44[1] = pos[0];
        self->xB4C[1] = pos[1];
    } else {
        for (i = 0; i < 2; i++) {
            pos = Layout_GetPlace(0x78, chartCells[i]);
            self->xB44[i] = pos[0];
            self->xB4C[i] = pos[1];
        }
    }
    for (j = 0; j < 99; j++) {
        Screen_AttachNode(&self->b[j], (s32)self->x40);
        Pane_SetRoot(&self->b[j], 0);
        ((V9F604 *)&self->b[j])->vf10(0);
        self->x7060[j] = NumberText_Create(&self->b[j], 1, 0x10);
        Pane_SetRoot(self->x7060[j], 0);
        NumberText_SetAlign(self->x7060[j], 1);
        NumberText_SetColor(self->x7060[j], 2);
    }
    pos = Layout_GetPlace(0x78, 0x400DC7F8);
    self->x72E0 = pos[0];
    self->x72E8 = pos[1];
    pos = Layout_GetPlace(0x78, 0x400DC7FC);
    self->x72E4 = pos[0];
    self->x72EC = pos[1];
    Screen_AttachNode(self->x71F0, (s32)self->x40);
    Pane_SetRoot(self->x71F0, 0);
    ((V9F604 *)self->x71F0)->vf10(0);
    for (k = 0; k < 2; k++) {
        self->x72D0[k] = Screen_CreateButtonIcon(self->x71F0, k != 0);
        Pane_SetRoot(self->x72D0[k], 0);
        pos = Layout_GetPlace(0x78, labelCells[k]);
        Pane_SetX(self->x72D0[k], pos[0]);
        Pane_SetY(self->x72D0[k], pos[1]);
        m = k == 0 ? Kind8 : Kind9;
            self->x72D8[k] = ButtonPicture_New(self->x71F0);
            Pane_SetRoot(self->x72D8[k], 0);
            ButtonPicture_SetButton(self->x72D8[k], m, 1);
            pos = Layout_GetPlace(0x78, countCells[k]);
            Pane_SetX(self->x72D8[k], pos[0]);
            Pane_SetY(self->x72D8[k], pos[1]);
    }
}
#pragma opt_common_subs reset
#pragma opt_propagation reset
#pragma opt_dead_assignments reset
#pragma opt_lifetimes reset

#pragma fp_contract reset
#pragma opt_dead_code reset
#pragma optimization_level reset
#pragma ppc_iro_level reset

#pragma cplusplus on
static inline s32 sideOf() { return !(gMatch[3] ^ gMatch[2]); }

/* Gathers the last pitches thrown to this batter, 99 at most, one group for each turn at bat. */
extern "C" void PitchHistory_Collect(u8 *self) {
    s32 isnew;
    L9FC88 *l;
    s32 flag;
    s32 n;
    u8 *more;
    E9FC88 *e;
    s32 first;
    s32 i;
    u8 *g;
    ((S9FC88 *)self)->total = 0;
    for (i = 0; i < 99; i++) (((S9FC88 *)self)->list)[i] = 0;
    ((S9FC88 *)self)->last = 0;
    for (i = 0; i < 20; i++) {
        (((S9FC88 *)self)->r)[i].start = -1;
        (((S9FC88 *)self)->r)[i].num = 0;
    }
    g = gMatch;
    first = 1;
    n = 0;
    more = g + 0x20000;
    l = (L9FC88 *)(gAtBat + 0x34FE0) + sideOf();
    for (i = l->count; i >= 1; i--) {
        e = &l->e[i];
        if (e->b1 == more[-0x60F8]) {
            if (++n >= 99) {
                first = i;
                break;
            }
        }
    }
    isnew = 1;
    flag = 0;
    for (i = first; i <= l->count; i++) {
        e = &l->e[i];
        if (e->b1 == more[-0x60F8]) {
            (((S9FC88 *)self)->list)[((S9FC88 *)self)->total] = e;
            if (!flag) {
                flag = 1;
                if (isnew) isnew = 0;
                else ++((S9FC88 *)self)->last;
                (((S9FC88 *)self)->r)[((S9FC88 *)self)->last].start = ((S9FC88 *)self)->total;
            }
            (((S9FC88 *)self)->r)[((S9FC88 *)self)->last].num++;
            ++((S9FC88 *)self)->total;
        } else {
            flag = 0;
        }
    }
    if (!isnew && !flag) ++((S9FC88 *)self)->last;
    ((S9FC88 *)self)->cur = ((S9FC88 *)self)->last;
}
#pragma cplusplus reset
#pragma pop

/* Puts on the chart the pitches of one turn at bat, numbered, with the picture of their break. */
extern "C" void PitchHistory_ShowTurn(u8 *self, s32 idx) {
    s32 i;
    s32 n;
    V_9FF8C *obj;
    s32 k;
    s32 m;
    f32 x;
    f32 y;
    obj = (V_9FF8C *)(self + 0xD60);
    n = *(s16 *)(self + idx * 6 + 0xCE6);
    m = *(s16 *)(self + idx * 6 + 0xCE8);

    for (i = 0; i < 99; i++) {
        obj[i].set(0);
    }
    if (n != -1) {
        for (k = 0; k < m; k++) {
            u8 *p = *(u8 **)(self + n * 4 + k * 4 + 0xB54);
            void *v = *(void **)(*(u8 **)(gMatch + 0x19EF4) + p[0] * 0x2C + 0x104);
            u8 f;
            if (v != 0) {
                f = Player_GetThrowingHand(v);
            } else {
                f = 0;
            }
            obj[k].set(1);
            Picture_Load(&obj[k], 0x78, ballImages_A998[PitchHistory_GetBallPicture((s32)self, gAtBat[0x375D8], f, p[2])]);
            PitchHistory_CalcPlace(self, &x, &y, *(f32 *)(p + 8), *(f32 *)(p + 0xC));
            x -= (*(const f32 *)lbl_1_rodata_9740);
            y -= (*(const f32 *)lbl_1_rodata_9740);
            Pane_SetPosXY(&obj[k], x, y);
            NumberText_SetValue(((S_9FF8C *)self)->e[k], k + 1, 1, 0);
            Pane_SetPosXY(((S_9FF8C *)self)->e[k], *(f32 *)(self + ((k + 1) >= 10) * 4 + 0x72E0), *(f32 *)(self + ((k + 1) >= 10) * 4 + 0x72E8));
        }
    }
    NumberText_SetValue(*(void **)(self + 0xB40), idx + 1, 1, 0);
    Pane_SetPosXY(*(void **)(self + 0xB40), *(f32 *)(self + ((idx + 1) >= 10) * 4 + 0x72F0), *(f32 *)(self + ((idx + 1) >= 10) * 4 + 0x72F8));
}
#pragma cplusplus reset

#pragma function_align 4
extern void PitchHistory_Destroy(void);
extern void PitchHistory_Update(void);
extern void UpdateTask_End_4B1C(void);
extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);
const f32 lbl_1_rodata_9740[2] = { 5.0f, 0.0f };

/* Tells which ball to draw for a type of pitch, mirrored for a left-hander or for the view from behind the
   pitcher. */
s32 PitchHistory_GetBallPicture(s32 arg0, s32 arg1, u8 arg2, u8 arg3) {
    s32 tbl[2][13] = {
        {0, 0, 1, 2, 3, 4, 5, 0, 1, 2, 3, 4, 5},
        {0, 0, 5, 4, 3, 2, 1, 0, 5, 4, 3, 2, 1}
    };
    if (arg1 != 0) {
        arg2 ^= 1;
    }
    return tbl[arg2][arg3];
}

extern f32 Math_GetAbsoluteFloat(f32);
extern f32 lbl_1_rodata_9738[];
#pragma fp_contract off
/* Turns the place of a pitch at the plate into a point of the chart, kept inside it. */
void PitchHistory_CalcPlace(void *arg0, f32 *outX, f32 *outY, f32 x, f32 y) {
    f32 *c = lbl_1_rodata_9738;
    f32 ox = x;
    f32 oy = y;
    f32 sx;
    f32 sy;
    f32 px;
    f32 py;
    if (gAtBat[0x375D8] != 0) {
        ox *= c[30];
    }
    oy *= c[30];
    sx = Math_GetAbsoluteFloat(c[31]);
    sy = Math_GetAbsoluteFloat(c[32]);
    px = c[33] + ox * sx;
    py = c[34] + oy * sy;
    if (px < c[35]) {
        px = c[35];
    }
    if (py < c[35]) {
        py = c[35];
    }
    if (px > c[36]) {
        px = c[36];
    }
    if (py > c[37]) {
        py = c[37];
    }
    *outX = px;
    *outY = py;
}
#pragma fp_contract reset
extern s32 Player_GetHotZone(void *, s32, s32, s32);
#pragma use_lmw_stmw on
/* Colours the nine zones: hot, cold or normal for this batter. */
void PitchHistory_RefreshZones(u8 *arg0) {
    u8 *p;
    s32 i;
    void *obj = *(void **)(gMatch + 0x19F10);
    u8 flag = gMatch[0x18];
    if (gAtBat[0x375D8] != 0) {
        flag ^= 1;
    }
    p = arg0 + 0x130;
    for (i = 0; i < 9; i++) {
        s32 r = Player_GetHotZone(obj, i % 3, i / 3, flag);
        if (r == 0) {
            Picture_Load(p, 0x78, 0x400DD2B8);
        } else if (r == 1) {
            Picture_Load(p, 0x78, 0x400DD300);
        } else if (r == -1) {
            Picture_Load(p, 0x78, 0x400DD348);
        }
        p += 0x100;
    }
}
#pragma use_lmw_stmw reset
/* Creates what is drawn over a replay: the title that crosses, the sign and the button to skip. */
void *ReplayOverlay_New(void *arg0, s32 arg1, s32 arg2) {
    void *p = Memory_New(0x560);
    if (p != 0) {
        p = ReplayOverlay_Create(p, arg1, arg2);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}

const f32 lbl_1_rodata_97B0[8] = { -1.0f, -6.571429f, -6.806723f, 59.0f, 69.0f, 1.0f, 118.0f, 138.0f };
void *lbl_1_data_A9D0[8] = {
    0, 0, (void *)PitchHistory_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)PitchHistory_Update,
    (void *)UpdateTask_End_4B1C, 0
};
