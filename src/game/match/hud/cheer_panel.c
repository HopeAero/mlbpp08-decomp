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
extern void Picture_Create(void *);
extern void Picture_Destroy(void *, s32);
extern void Picture_SetData(void *, void *);
#pragma cplusplus on
struct VObjB8094Cls {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
};
#pragma cplusplus reset
extern void Pane_Destroy(void *, s32);
extern s32 CheerPanel_UpdateMotion(float *);
extern s32 CheerPanel_MoveStill(u8 *);
extern s32 CheerPanel_MoveHop(void *);
extern s32 CheerPanel_MoveNudge(void *);
extern s32 CheerPanel_MoveIn(u8 *);
extern s32 CheerPanel_MoveOut(void *);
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
typedef struct { s32 file, picture1, picture2, picture3; } T96260Entry;
extern T96260Entry lbl_1_data_9C50[][6];
extern void Picture_Load(void *, s32, s32);
extern void Screen_AttachNode(void *, s32);
extern void Pane_SetX(void *, f32);
extern void Pane_SetY(void *, f32);
extern void Memory_Delete(void *);
extern void *Memory_New(u32);
extern void Pane_SetPosXY(void *, f32, f32);
void Pane_Create(void *);
extern void UpdateTask_Destroy(void*, int);
void PitchChart_AttachTo(void *, void *);
extern void *UpdateTask_Create(void *);
extern void SlideGroup_StartAll(void *, s32, s32, s32, s32);
extern void SlideGroup_Update(void *);
extern s32 SlideGroup_IsOver(void *);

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
extern void Pane_SetRoot(void *, s32);

#pragma cplusplus on
extern "C" void Picture_SetData(void *, void *);

#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma cplusplus reset

void SlideGroup_Destroy(void *, s32);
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

#pragma cplusplus reset
#pragma function_align reset

extern void *lbl_1_data_9CB0[];
extern void *SlideGroup_Create(void *);
void *CheerPanel_Create(void *, int);
void CheerPanel_Build(void *);

#pragma cplusplus on
#pragma opt_common_subs off

#pragma cplusplus reset
#pragma opt_common_subs reset

/* Creates the character who cheers with a message during a Season match. */
void *CheerPanel_New(void *arg0, int arg1) {
    void *p;
    if (arg0 == 0) {
        return 0;
    }
    p = Memory_New(0x950);
    if (p != 0) {
        p = CheerPanel_Create(p, arg1);
    }
    if (p == 0) {
        return 0;
    }
    PitchChart_AttachTo(p, arg0);
    CheerPanel_Build(p);
    return p;
}

/* Prepares the cheering character, hidden. */
void *CheerPanel_Create(void *self, int mode) {
    u8 *p = self;
    s32 zero = 0;
    UpdateTask_Create(self);
    *(void **)p = ((u8 *)lbl_1_data_9CB0);
    *(s32 *)(p + 0x38) = 5;
    *(s32 *)(p + 0x3C) = zero;
    *(f32 *)(p + 0x40) = 0.0f;
    *(f32 *)(p + 0x44) = 1.0f;
    *(s32 *)(p + 0x48) = 4;
    *(s32 *)(p + 0x4C) = 10;
    *(s32 *)(p + 0x50) = zero;
    *(s32 *)(p + 0x54) = 2;
    p[0x58] = zero;
    *(s32 *)(p + 0x5C) = mode;
    Pane_Create(p + 0x60);
    Picture_Create(p + 0x140);
    *(void **)(p + 0x240) = 0;
    Picture_Create(p + 0x250);
    *(void **)(p + 0x350) = 0;
    Picture_Create(p + 0x360);
    Pane_Create(p + 0x470);
    Pane_Create(p + 0x550);
    Picture_Create(p + 0x630);
    Picture_Create(p + 0x730);
    Picture_Create(p + 0x830);
    SlideGroup_Create(p + 0x930);
    return self;
}

#pragma cplusplus on
/* Frees the cheering character. */
extern "C" void *CheerPanel_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        u8 *p = (u8 *)arg0;
        VCallObj89274 *a = *(VCallObj89274 **)(p + 0x240);
        *(void **)arg0 = ((u8 *)lbl_1_data_9CB0);
        if (a != 0) {
            if (a != 0) a->vf08(1);
            *(void **)(p + 0x240) = 0;
        }
        VCallObj89274 *b = *(VCallObj89274 **)(p + 0x350);
        if (b != 0) {
            if (b != 0) b->vf08(1);
            *(void **)(p + 0x350) = 0;
        }
        VCallObj89274 *c = *(VCallObj89274 **)(p + 0x460);
        if (c != 0) {
            if (c != 0) c->vf08(1);
            *(void **)(p + 0x460) = 0;
        }
        SlideGroup_Destroy(p + 0x930, -1);
        Picture_Destroy(p + 0x830, -1);
        Picture_Destroy(p + 0x730, -1);
        Picture_Destroy(p + 0x630, -1);
        Pane_Destroy(p + 0x550, -1);
        Pane_Destroy(p + 0x470, -1);
        Picture_Destroy(p + 0x360, -1);
        Picture_Destroy(p + 0x250, -1);
        Picture_Destroy(p + 0x140, -1);
        Pane_Destroy(p + 0x60, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset
#pragma cplusplus on
class V_95860 { public: virtual void a(); virtual void b(); virtual void set(s32); };
extern "C" {
void CheerPanel_SetPose(u8 *, s32, s32);
void CheerPanel_StartMotion(float *);
s32 CheerPanel_UpdateMotion(float *);
s32 CheerPanel_FadeInText(u8 *, f32);
s32 CheerPanel_FadeOutText(u8 *, f32);
}
#pragma opt_optimizecontrolflow off
/* Brings the cheering character in, shows his message for three seconds and takes him away. */
extern "C" void CheerPanel_Update(u8 *o) {
    s32 s = *(s32 *)(o + 0x38);
    if (s == 0) goto c0;
    if (s == 1) goto c1;
    if (s == 2) goto c2;
    if (s == 3) goto c3;
    if (s == 4) goto c4;
    if (s == 5) goto c5;
    goto end;
    c0:
        o[0x58] = 1;
        *(s32 *)(o + 0x3C) = 0;
        SlideGroup_StartAll(o + 0x930, 1, 3, 0, 0x1E);
        ((void (*)(u8 *, s32, s32, s32))CheerPanel_SetPose)(o, *(s32 *)(o + 0x50), *(s32 *)(o + 0x54), 1);
        CheerPanel_StartMotion((float *)o);
        *(s32 *)(o + 0x38) = 1;
        goto end;
    c1:
        SlideGroup_Update(o + 0x930);
        if (SlideGroup_IsOver(o + 0x930) != 0) {
            ((V_95860 *)(o + 0x360))->set(1);
            *(s32 *)(o + 0x38) = 2;
        }
        goto end;
    c2:
        if (++*(s32 *)(o + 0x3C) > *(s32 *)(o + 0x4C)) {
            *(s32 *)(o + 0x3C) = 0;
            *(s32 *)(o + 0x38) = 3;
        }
        CheerPanel_FadeInText(o, 0.1f);
        goto end;
    c3:
        ((s32 (*)(float *))CheerPanel_UpdateMotion)((float *)o);
        if (++*(s32 *)(o + 0x3C) <= 0xB4) {
            CheerPanel_FadeInText(o, 0.1f);
        } else if (CheerPanel_FadeOutText(o, 0.1f) != 0) {
            ((V_95860 *)(o + 0x360))->set(0);
            SlideGroup_StartAll(o + 0x930, 2, 3, 0, 0x1E);
            *(s32 *)(o + 0x38) = 4;
        }
        goto end;
    c4:
        SlideGroup_Update(o + 0x930);
        if (SlideGroup_IsOver(o + 0x930) != 0) {
            *(s32 *)(o + 0x38) = 5;
        }
        goto end;
    c5:
        o[0x58] = 0;
    end:;
}
#pragma opt_optimizecontrolflow reset
#pragma cplusplus reset

void fn_1_95A38(void) {
}

/* Starts the movement of the cheering character. */
void CheerPanel_StartMotion(float *p) {
    p[16] = 0.0f;
    CheerPanel_UpdateMotion(p);
}

/* Moves the cheering character in the way asked for: still, hop, nudge or going across. */
s32 CheerPanel_UpdateMotion(float *p) {
    s32 r = 0;
    p[16] = p[16] + p[17];
    switch (((s32 *)p)[18]) {
    case 0: r = CheerPanel_MoveStill((u8 *)p); break;
    case 1: r = CheerPanel_MoveHop(p); break;
    case 2: r = CheerPanel_MoveNudge(p); break;
    case 3: r = CheerPanel_MoveIn((u8 *)p); break;
    case 4: r = CheerPanel_MoveOut(p); break;
    }
    return r;
}

/* Cheering character: stays in his place. */
s32 CheerPanel_MoveStill(u8 *p) {
    Pane_SetPosXY(p + 0x470, 0.0f, 0.0f);
    return 1;
}

#pragma opt_common_subs off
/* Cheering character: goes up and down ten dots and rests. */
s32 CheerPanel_MoveHop(void *arg0) {
    u8 *p = arg0;
    f32 k;
    f32 t;
    f32 x = *(f32 *)(p + 0x40);
    f32 m = (x > 60.0f) ? 60.0f : x;
    f32 step = 20.0f;

    if (m <= step) {
        Pane_SetPosXY(p + 0x470, 0.0f, -(10.0f * (m / step)));
    } else if (m <= 40.0f) {
        t = (m - step) / step;
        k = 10.0f;
        t = k * t;
        Pane_SetPosXY(p + 0x470, 0.0f, -(k - t));
    } else {
        Pane_SetPosXY(p + 0x470, 0.0f, 0.0f);
    }
    if (m >= 60.0f) {
        *(f32 *)(p + 0x40) = 0.0f;
        return 1;
    }
    return 0;
}
#pragma opt_common_subs reset
/* Cheering character: goes ten dots to the left and back. */
s32 CheerPanel_MoveNudge(void *arg0) {
    u8 *p = arg0;
    f32 x = *(f32 *)(p + 0x40);
    f32 m = (x > 20.0f) ? 20.0f : x;
    f32 t;
    if (m <= 10.0f) {
        Pane_SetPosXY(p + 0x470, -(10.0f * (m / 10.0f)), 0.0f);
    } else {
        t = 10.0f * ((m - 10.0f) / 10.0f);
        Pane_SetPosXY(p + 0x470, -(10.0f - t), 0.0f);
    }
    if (m >= 20.0f) {
        *(f32 *)(p + 0x40) = 0.0f;
        return 1;
    }
    return 0;
}

#pragma fp_contract off
/* slides the panel out: 60 frames, from 256 to 0 */
s32 CheerPanel_MoveIn(u8 *p) {
    f32 t = *(f32 *)(p + 0x40) > 60.0f ? 60.0f : *(f32 *)(p + 0x40);
    f32 rate = t / 60.0f;
    Pane_SetX(p + 0x470, 256.0f - 256.0f * rate);
    Pane_SetY(p + 0x470, 0.0f);
    return 1.0f == rate;
}
#pragma fp_contract reset

/* Cheering character: leaves to the left in one second. */
s32 CheerPanel_MoveOut(void *arg0) {
    u8 *p = arg0;
    f32 x = *(f32 *)(p + 0x40);
    f32 m = (x > 60.0f) ? 60.0f : x;
    f32 v = m / 60.0f;
    Pane_SetX(p + 0x470, -(256.0f * v));
    Pane_SetY(p + 0x470, 0.0f);
    return 1.0f == v;
}

/* Makes the message of the cheering character appear little by little. */
s32 CheerPanel_FadeInText(u8 *arg0, f32 arg1) {
    extern f32 Node_GetAlpha(void *);
    extern void Node_SetAlpha(void *, f32);
    f32 t = arg1 + Node_GetAlpha(*(void **)(arg0 + 0x460));
    if (t > 1.0f) {
        t = 1.0f;
    }
    Node_SetAlpha(arg0 + 0x360, t);
    Node_SetAlpha(*(void **)(arg0 + 0x460), t);
    return 1.0f == t;
}

/* Makes the message of the cheering character go away little by little. */
s32 CheerPanel_FadeOutText(u8 *arg0, f32 arg1) {
    extern f32 Node_GetAlpha(void *);
    extern void Node_SetAlpha(void *, f32);
    f32 t = Node_GetAlpha(*(void **)(arg0 + 0x460)) - arg1;
    if (t < 0.0f) {
        t = 0.0f;
    }
    Node_SetAlpha(arg0 + 0x360, t);
    Node_SetAlpha(*(void **)(arg0 + 0x460), t);
    return 0.0f == t;
}
extern void *Math_SetRect(f32 *, f32, f32, f32, f32);
extern void *Label_Add(void *, s32, u16);
extern void SlideGroup_AddWithBox(void *, void *, int *);
extern void Math_SetIntRect(int *p, int a, int b, int c, int d);
extern void *SurfBuilder_Create(s32);
extern void Pane_SetClipping(void *, s32);
extern void Pane_SetRectTransformed(void *, s32);
extern void Pane_SetTreeRect(void *, void *);
extern void Picture_SetData(void *, void *);
#pragma cplusplus on

/* Creates the pictures, the window and the text of the cheering character. */
void CheerPanel_Build(void * self_) {
    u8 * self = (u8 *)self_;
    s16 *v;
    f32 x, y;
    int box[4];
    f32 rc[4];
    Screen_AttachNode(self + 0x60, *(s32 *)(self + 0x5C));
    Screen_AttachNode(self + 0x140, (s32)(self + 0x60));
    Pane_SetRoot(self + 0x140, 0);
    Picture_Load(self + 0x140, 0x96D, 0x40000554);
    Screen_AttachNode(self + 0x550, (s32)(self + 0x60));
    Pane_SetRoot(self + 0x550, 0);
    Pane_SetRectTransformed(self + 0x550, 1);
    Pane_SetClipping(self + 0x550, 1);
    v = Layout_GetPlace(0x96D, 0x40000078);
    x = v[0];
    y = v[1];
    v = Layout_GetPlace(0x96D, 0x40000084);
    Pane_SetTreeRect(self + 0x550, Math_SetRect(rc, x, y, v[0], v[1]));
    Screen_AttachNode(self + 0x470, (s32)(self + 0x550));
    Pane_SetRoot(self + 0x470, 0);
    ((V9183CObj *)(self + 0x470))->vf10(1);
    Screen_AttachNode(self + 0x630, (s32)(self + 0x470));
    Pane_SetRoot(self + 0x630, 0);
    Screen_AttachNode(self + 0x730, (s32)(self + 0x470));
    Pane_SetRoot(self + 0x730, 0);
    Screen_AttachNode(self + 0x830, (s32)(self + 0x470));
    Pane_SetRoot(self + 0x830, 0);
    *(void **)(self + 0x240) = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(*(void **)(self + 0x240), 0x96D, 0x40000954);
    Screen_AttachNode(self + 0x250, (s32)(self + 0x60));
    Pane_SetRoot(self + 0x250, 0);
    Picture_SetData(self + 0x250, SurfBuilder_Build(*(void **)(self + 0x240), 1));
    *(void **)(self + 0x350) = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(*(void **)(self + 0x350), 0x96D, 0x40000A58);
    Screen_AttachNode(self + 0x360, (s32)(self + 0x60));
    Pane_SetRoot(self + 0x360, 0);
    Picture_SetData(self + 0x360, SurfBuilder_Build(*(void **)(self + 0x350), 1));
    Node_SetAlpha(self + 0x360, 0.0f);
    *(void **)(self + 0x460) = Label_Add(self + 0x60, 0x49, 0x24);
    Pane_SetRoot(*(void **)(self + 0x460), 0);
    Node_SetAlpha(*(void **)(self + 0x460), 0.0f);
    v = Layout_GetPlace(0x96D, 0x40000070);
    Pane_SetPosXY(*(void **)(self + 0x460), v[0], v[1]);
    Math_SetIntRect(box, 0, 0, 0x200, 0x1C0);
    SlideGroup_AddWithBox(self + 0x930, self + 0x60, box);
    SlideGroup_StartAll(self + 0x930, 1, 3, 0, 0x1E);
}
#pragma cplusplus reset

/* Fills a rectangle with four whole numbers. */
void Math_SetIntRect(int *p, int a, int b, int c, int d) { p[0] = a; p[1] = b; p[2] = c; p[3] = d; }

#pragma cplusplus on
#pragma use_lmw_stmw on
/* Picks who cheers and with which pose. */
extern "C" void CheerPanel_SetPose(u8 *arg0, s32 arg1, s32 arg2) {
    s32 id = lbl_1_data_9C50[arg1][arg2].file;
    Picture_Load(arg0 + 0x630, id, lbl_1_data_9C50[arg1][arg2].picture1);
    Picture_Load(arg0 + 0x730, id, lbl_1_data_9C50[arg1][arg2].picture2);
    if (lbl_1_data_9C50[arg1][arg2].picture3 != 0) {
        Picture_Load(arg0 + 0x830, id, lbl_1_data_9C50[arg1][arg2].picture3);
        ((VObjB8094Cls *)(arg0 + 0x830))->vf10(1);
    } else {
        ((VObjB8094Cls *)(arg0 + 0x830))->vf10(0);
    }
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
/* Notes the character, the pose, the movement and the text of the next cheer. */
extern "C" void CheerPanel_SetMessage(int *p, int a, int b, int c, float f, int d, int e)
{
    struct Obj96324 {
        u8 pad0[0x3C];
        int timer;
        float motionTime;
        float motionSpeed;
        int motion;
        int waitTime;
        int character;
        int pose;
        u8 pad58[0x460 - 0x58];
        VCallObj96324 *label;
    };
    Obj96324 *self = (Obj96324 *)p;
    self->timer = 0;
    self->motionTime = 0.0f;
    self->motionSpeed = f;
    self->motion = c;
    self->waitTime = e;
    self->character = a;
    self->pose = b;
    self->label->vf40(d);
}
#pragma cplusplus reset
/* Calls the cheering character in. */
void CheerPanel_Start(int *p) { p[14] = 0; }

/* Sends the cheering character away at once. */
void CheerPanel_Finish(int *p) { p[14] = 3; p[15] = 180; }

#pragma cplusplus on

extern "C" void UpdateTask_TryCast(void);
extern "C" void UpdateTask_OnMessage(void);
T96260Entry lbl_1_data_9C50[1][6] = {
    { { 2413, 0x400005c0, 0x40000608, 0 }, { 2413, 0x400005c0, 0x40000650, 0 }, { 2413, 0x400005c0, 0x40000728, 0x400007b8 }, { 2413, 0x400005c0, 0x400006e0, 0 }, { 2413, 0x400005c0, 0x40000698, 0 }, { 2413, 0x400005c0, 0x40000770, 0 } }
};
void *lbl_1_data_9CB0[8] = {
    0, 0, (void *)CheerPanel_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)CheerPanel_Update,
    (void *)fn_1_95A38, 0
};
