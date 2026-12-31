/* Functions from 0x00086460 to 0x000BAAB4 of ovl_main, found by decomp-toolkit. */
#include "common.h"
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
extern void Picture_SetAutoPos(void *, s32);
extern void Picture_SetData(void *, void *);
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
class VCallObjA9020 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(int);
};
extern "C" int Match_IsSuccessMode();
extern "C" s32 SuccessMatch_IsChallenge(void);
extern "C" s32 SuccessMatch_IsTraining(void);
extern "C" s32 SuccessMatch_IsBattingPractice(void);
extern "C" s32 SuccessMatch_GetPracticeCount(void);
extern "C" void BattingPracticePanel_Refresh(u8 *arg0);
extern "C" void BattingPracticePanel_RefreshPoints(u8 *arg0);
extern "C" void fn_1_92CA0(u8 *arg0);
extern "C" void BattingPracticePanel_RefreshTiming(u8 *arg0);
extern "C" void BattingPracticePanel_RefreshSeconds(u8 *arg0);
extern "C" void BattingPracticePanel_RefreshContact(u8 *arg0);
extern "C" void BattingPracticePanel_RefreshDistance(u8 *arg0);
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
extern s32 Pitch_GetInsideOutside(void);
extern void NumberText_SetValue(void *, s32, s32, s32);
extern void Pane_SetY(void *, f32);
extern void Memory_Delete(void *);
extern void Pane_SetPosXY(void *, f32, f32);
extern void UpdateTask_Destroy(void*, int);
extern void *lbl_1_data_99E8[];
void BattingPracticePanel_FreeParts(void *);
void BattingPracticePanel_Build(void *);
void *BattingPracticePanel_Create(void *, s32, s32);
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
extern void SurfBuilder_AddFromFile(void *, s32, s32);
extern void *SurfBuilder_Build(void *, s32);
extern void Picture_SetData(void *, void *);
extern s16 *Layout_GetPlace(s32, s32);
extern void Pane_SetY(void *, f32);
extern void *NumberText_Create(void *, s32, s32);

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
void SurfBuilder_AddFromFile(void *, s32, s32);

#pragma cplusplus reset
#pragma function_align reset

/* Prepares the empty panel of batting practice. */
void *BattingPracticePanel_Create(void *arg0, s32 arg1, s32 arg2) {
    UpdateTask_Create(arg0);
    *(void **)arg0 = ((char *)lbl_1_data_99E8);
    *(s32 *)((u8 *)arg0 + 0x38) = arg1;
    *(s32 *)((u8 *)arg0 + 0x3c) = arg2;
    *(s32 *)((u8 *)arg0 + 0x40) = 0;
    Picture_Create((u8 *)arg0 + 0x50);
    *(s32 *)((u8 *)arg0 + 0x150) = 0;
    *(s32 *)((u8 *)arg0 + 0x160) = 0;
    Picture_Create((u8 *)arg0 + 0x170);
    Picture_Create((u8 *)arg0 + 0x270);
    Picture_Create((u8 *)arg0 + 0x370);
    *(s32 *)((u8 *)arg0 + 0x154) = 0;
    *(s32 *)((u8 *)arg0 + 0x158) = 0;
    *(s32 *)((u8 *)arg0 + 0x15c) = 0;
    BattingPracticePanel_Build(arg0);
    return arg0;
}

/* Frees the panel of batting practice. */
void *BattingPracticePanel_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((char *)lbl_1_data_99E8);
        BattingPracticePanel_FreeParts(arg0);
        Picture_Destroy((u8 *)arg0 + 0x370, -1);
        Picture_Destroy((u8 *)arg0 + 0x270, -1);
        Picture_Destroy((u8 *)arg0 + 0x170, -1);
        Picture_Destroy((u8 *)arg0 + 0x50, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void BattingPracticePanel_Refresh(u8 *arg0);
void fn_1_922D8(u8 *arg0) {
    BattingPracticePanel_Refresh(arg0);
}
#pragma cplusplus on
#pragma dont_inline on
class Sprite922DC { public: virtual void f8(); virtual void fC(); virtual void f10(s32); u8 pad[0xfc]; };
typedef struct { s32 pack; u16 a, b, digitW, digitH, e, f; s32 g, h, i; } CounterParam922DC;
typedef struct {
    u8 pad0[0x38];
    void *parent;
    s32 unk3C;
    void *images;
    u8 pad44[0x50 - 0x44];
    Sprite922DC base;
    Sprite922DC *speed;
    Sprite922DC *label[3];
    Sprite922DC *counter;
    u8 pad164[0x170 - 0x164];
    Sprite922DC gauge;
    Sprite922DC mark;
    Sprite922DC frame;
    CounterParam922DC prm;
} Panel922DC;
extern "C" {
void NumberText_SetAlign(void *, s32);
u8 fn_1_92910(u8 *);
void fn_1_92918(u8 *, int);
void SurfBuilder_AddGroupAtPlace(void *, s32, s32, s32, s32);
int NumberText_CreateWithStyle(void *, void *, s32);
void NumberText_SetColor(void *, s32);
void NumberText_SetSpacing(void *, s32);
void Picture_SetLinearFilter(void *, s32);
void Pane_SetScaleX(void *, f32);
}
/* Creates the numbers, the timing bar and the words of the panel of batting practice. */
extern "C" void BattingPracticePanel_Build(void *arg0) {
    Panel922DC *self = (Panel922DC *)arg0;
    s16 *pos;
    s32 i;
    self->images = SurfBuilder_Create(0x40);
    if (!SuccessMatch_IsChallenge()) {
        SurfBuilder_AddGroupAtPlace(self->images, 0x1c7, 0x40001288, 0x1c7, 0x400000fc);
        if (Match_IsSuccessMode() && SuccessMatch_IsBattingPractice()) SurfBuilder_AddFromFile(self->images, 0x1c7, 0x400013c8);
        else SurfBuilder_AddFromFile(self->images, 0x1c7, 0x400012c4);
        SurfBuilder_AddFromFile(self->images, 0x1c7, 0x4000130c);
        SurfBuilder_AddFromFile(self->images, 0x1c7, 0x40001354);
    }
    if (!SuccessMatch_IsChallenge() && !SuccessMatch_IsTraining()) {
        SurfBuilder_AddGroupAtPlace(self->images, 0x1c7, 0x40000fbc, 0x1c7, 0x40000118);
        SurfBuilder_AddGroupAtPlace(self->images, 0x1c7, 0x400016c4, 0x1c7, 0x40000108);
        SurfBuilder_AddFromFile(self->images, 0x1c7, 0x40001700);
        SurfBuilder_AddFromFile(self->images, 0x1c7, 0x40001aa4);
        SurfBuilder_AddFromFile(self->images, 0x1c7, 0x40001b10);
        SurfBuilder_AddFromFile(self->images, 0x1c7, 0x40001b7c);
    }
    Screen_AttachNode(&self->base, (s32)self->parent);
    Picture_SetAutoPos(&self->base, 0);
    if (((s32 (*)(u8 *))fn_1_92910)((u8 *)self->images)) Picture_SetData(&self->base, SurfBuilder_Build(self->images, 1));
    else self->base.f10(0);
    self->speed = (Sprite922DC *)NumberText_Create(self->parent, 2, 3);
    NumberText_SetAlign(self->speed, 1);
    NumberText_SetColor(self->speed, 3);
    pos = Layout_GetPlace(0x1c7, 0x40000110);
    Pane_SetPosXY(self->speed, (f32)pos[0], (f32)pos[1]);
    for (i = 0; i < 3; i++) {
        self->label[i] = (Sprite922DC *)NumberText_Create(self->parent, 7, 2);
        Picture_SetLinearFilter(self->label[i], 1);
        NumberText_SetSpacing(self->label[i], -5);
        Pane_SetScaleX(self->label[i], 0.8f);
        NumberText_SetAlign(self->label[i], 1);
        if (SuccessMatch_IsChallenge()) self->label[i]->f10(0);
    }
    pos = Layout_GetPlace(0x1c7, 0x400000f0);
    Pane_SetPosXY(self->label[0], (f32)pos[0], (f32)pos[1]);
    pos = Layout_GetPlace(0x1c7, 0x400000f4);
    Pane_SetPosXY(self->label[1], (f32)pos[0], (f32)pos[1]);
    pos = Layout_GetPlace(0x1c7, 0x400000f8);
    Pane_SetPosXY(self->label[2], (f32)pos[0], (f32)pos[1]);
    self->prm.pack = 0x1c7;
    self->prm.a = 0;
    self->prm.b = 0xa6;
    self->prm.digitW = 0xa;
    self->prm.digitH = 0x10;
    self->prm.e = 4;
    self->prm.f = 0;
    self->prm.g = 0x4000b5a0;
    self->prm.h = 0x400137e0;
    self->prm.i = 0;
    self->counter = (Sprite922DC *)NumberText_CreateWithStyle(self->parent, &self->prm, 5);
    NumberText_SetAlign(self->counter, 1);
    fn_1_92918((u8 *)self->counter, 1);
    pos = Layout_GetPlace(0x1c7, 0x4000010c);
    Pane_SetPosXY(self->counter, (f32)pos[0], (f32)pos[1]);
    if (SuccessMatch_IsChallenge() || SuccessMatch_IsTraining()) self->counter->f10(0);
    Screen_AttachNode(&self->gauge, (s32)self->parent);
    Picture_SetAutoPos(&self->gauge, 0);
    Picture_Load(&self->gauge, 0x1c7, 0x40001a38);
    pos = Layout_GetPlace(0x1c7, 0x40000114);
    Pane_SetPosXY(&self->gauge, (f32)pos[0], (f32)pos[1]);
    if (SuccessMatch_IsChallenge() || SuccessMatch_IsTraining()) self->gauge.f10(0);
    Screen_AttachNode(&self->mark, (s32)self->parent);
    Picture_SetAutoPos(&self->mark, 0);
    pos = Layout_GetPlace(0x1c7, 0x40000100);
    Pane_SetPosXY(&self->mark, (f32)pos[0], (f32)pos[1]);
    if (SuccessMatch_IsChallenge() || SuccessMatch_IsTraining()) self->mark.f10(0);
    Screen_AttachNode(&self->frame, (s32)self->parent);
    Picture_SetAutoPos(&self->frame, 0);
    pos = Layout_GetPlace(0x1c7, 0x40000104);
    Pane_SetPosXY(&self->frame, (f32)pos[0], (f32)pos[1]);
    if (SuccessMatch_IsChallenge() || SuccessMatch_IsTraining()) self->frame.f10(0);
}
#pragma dont_inline reset
#pragma cplusplus reset

u8 fn_1_92910(u8 *arg0) {
    return arg0[0x1CD];
}

void fn_1_92918(u8 *arg0, int arg1) {
    struct { u8 pad[0xF4]; u8 a : 1; u8 b : 7; } *p = (void *)arg0;
    p->a = arg1;
}

#pragma cplusplus on
/* Frees the pictures and numbers of the panel of batting practice. */
extern "C" void BattingPracticePanel_FreeParts(void *self) {
    VCallObj96324 *p;
    char *q;
    s32 i;
    char *arg0 = (char *)self;
    p = *(VCallObj96324 **)(arg0 + 0x40);
    if (p != 0) {
        if (p != 0) p->vf08(1);
        *(void **)(arg0 + 0x40) = 0;
    }
    p = *(VCallObj96324 **)(arg0 + 0x150);
    if (p != 0) {
        if (p != 0) p->vf08(1);
        *(void **)(arg0 + 0x150) = 0;
    }
    q = arg0;
    for (i = 0; i < 3; i++) {
        p = *(VCallObj96324 **)(q + 0x154);
        if (p != 0) {
            if (p != 0) p->vf08(1);
            *(void **)(q + 0x154) = 0;
        }
        q += 4;
    }
    p = *(VCallObj96324 **)(arg0 + 0x160);
    if (p != 0) {
        if (p != 0) p->vf08(1);
        *(void **)(arg0 + 0x160) = 0;
    }
}

/* Writes the best score, the points, the pitches left and how the swing went. */
extern "C" void BattingPracticePanel_Refresh(u8 *arg0) {
    u16 v;

    if (SuccessMatch_IsChallenge() == 0) {
        if (Match_IsSuccessMode() != 0 && SuccessMatch_IsBattingPractice() != 0) {
            v = SuccessMatch_GetPracticeCount() > 99 ? 99 : SuccessMatch_GetPracticeCount();
        } else {
            v = gAtBat[0x379A9] > 99 ? 99 : gAtBat[0x379A9];
        }
        NumberText_SetValue(*(void **)(arg0 + 0x154), v, 1, 0);
        BattingPracticePanel_RefreshPoints(arg0);
        NumberText_SetValue(*(void **)(arg0 + 0x15C), (u16)(gAtBat[0x37998] > 99 ? 99 : gAtBat[0x37998]), 1, 0);
    }
    fn_1_92CA0(arg0);
    if (SuccessMatch_IsChallenge() == 0 && SuccessMatch_IsTraining() == 0) {
        BattingPracticePanel_RefreshDistance(arg0);
        BattingPracticePanel_RefreshTiming(arg0);
        BattingPracticePanel_RefreshSeconds(arg0);
        BattingPracticePanel_RefreshContact(arg0);
    }
}

#pragma cplusplus reset

#pragma cplusplus on
/* Writes the points of batting practice, blinking when some are won or lost. */
extern "C" void BattingPracticePanel_RefreshPoints(u8 *arg0) {
    u8 *p = gAtBat;
    s32 flag = 0;
    u16 v;

    if (p[0x37568] == 0xB && (s8)p[0x379AB] > 0) {
        flag = 1;
    }
    if (flag) {
        v = (s8)p[0x379AB];
    } else {
        s16 n = *(s16 *)(p + 0x379A6);
        v = n > 0 ? (u16)n : 0;
    }
    NumberText_SetValue(*(void **)(arg0 + 0x158), (u16)(v > 99 ? 99 : v), 1, 0);
    (*(VCallObjA9020 **)(arg0 + 0x158))->vf10(1);
    if (flag == 1 && (gAtBat[0x3756A] & 8)) {
        (*(VCallObjA9020 **)(arg0 + 0x158))->vf10(0);
    } else if (gAtBat[0x37568] == 0xD && (gAtBat[0x3756A] & 8) && gAtBat[0x3756A] < 0x3C) {
        (*(VCallObjA9020 **)(arg0 + 0x158))->vf10(0);
    }
}
#pragma cplusplus reset

void fn_1_92CA0(u8 *arg0) {
}
#pragma fp_contract off
#pragma cplusplus on
struct V92CA4 { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };
static inline void vis92CA4(void *o, int v) { ((V92CA4 *)o)->vf10(v); }
#pragma cplusplus reset
#pragma inline_depth(8)
#pragma dont_inline off
/* Moves the pointer of the timing bar and shows one of five words, from early to late. */
void BattingPracticePanel_RefreshTiming(u8 *arg0) {
    s32 v;
    u32 c;
    s8 b = Pitch_GetInsideOutside();
    u8 *g;
    s8 n;
    f32 f;
    u8 mode;

    g = gAtBat;
    v = 0xF; if ((c = g[0x376AE]) <= 0xF) v = c - b; n = v;
    f = n;
    if (g[0x37650] < 2) {
        f = 1.0f;
    } else if (g[0x37650] == 4) {
        f = 15.0f;
    } else if (n < 1) {
        f = 1.0f;
    } else if (n > 0xF) {
        f = 15.0f;
    }
    Pane_SetY(arg0 + 0x170, 13.0f + 8.066667f * f);
    mode = gAtBat[0x37568];
    if (mode <= 1) {
        vis92CA4(arg0 + 0x270, 0);
    } else if (mode == 7) {
        if (gAtBat[0x3756A] > 0x18 || *(f32 *)(gAtBat + 0x375F0) > 25.0f ||
            gAtBat[0x37652] == 1) {
            vis92CA4(arg0 + 0x270, 1);
            if (n < 3) {
                Picture_Load(arg0 + 0x270, 0x1C7, 0x400018D4);
            } else if (n < 7) {
                Picture_Load(arg0 + 0x270, 0x1C7, 0x4000191C);
            } else if (n < 9) {
                Picture_Load(arg0 + 0x270, 0x1C7, 0x400017FC);
            } else if (n < 0xB) {
                Picture_Load(arg0 + 0x270, 0x1C7, 0x4000188C);
            } else {
                Picture_Load(arg0 + 0x270, 0x1C7, 0x40001844);
            }
        }
    }
}
#pragma dont_inline reset
#pragma inline_depth(smart)
#pragma fp_contract reset

/* Writes by how many seconds the swing was early or late, with four decimals. */
void BattingPracticePanel_RefreshSeconds(u8 *arg0) {
    f32 t = (f32)Pitch_GetInsideOutside() / 60.0f;
    u8 *p = gAtBat;
    s32 v = (s16)(10000.0f * (*(f32 *)(p + 0x376A8) + t));
    if (v >= 0x2710) {
        v = 0x270F;
    } else if (v <= -0x2710) {
        v = -0x270F;
    }
    if (p[0x37568] > 3) {
        NumberText_SetValue(*(void **)(arg0 + 0x160), v, 4, 0);
    } else {
        NumberText_SetValue(*(void **)(arg0 + 0x160), 0, 4, 0);
    }
}

#pragma cplusplus on
/* Shows the word for a perfect or a good contact. */
extern "C" void BattingPracticePanel_RefreshContact(u8 *arg0) {
    u8 *p = gAtBat;
    u8 flags;
    if (p[0x37568] != 0xB) {
        ((VCallObjA9020 *)(arg0 + 0x370))->vf10(0);
    } else {
        flags = p[0x375D3] & 7;
        ((VCallObjA9020 *)(arg0 + 0x370))->vf10(1);
        if (flags & 1) {
            Picture_Load(arg0 + 0x370, 0x1C7, 0x4000176C);
        } else if (flags & 2) {
            Picture_Load(arg0 + 0x370, 0x1C7, 0x400017B4);
        } else {
            ((VCallObjA9020 *)(arg0 + 0x370))->vf10(0);
        }
    }
}
#pragma cplusplus reset

/* Writes how far the ball went, in feet. */
void BattingPracticePanel_RefreshDistance(u8 *arg0) {
    u8 *p;
    u8 mode;
    u16 a;
    u16 v;
    NumberText_SetValue(*(void **)(arg0 + 0x150), 0, 1, 0);
    p = gAtBat;
    mode = p[0x37568];
    if (mode == 1 || mode == 0xB) {
        a = *(f32 *)(p + 0x375A8) > 999.0f ? 999 : (u16)*(f32 *)(p + 0x375A8);
        v = 3.2808f * a;
        NumberText_SetValue(*(void **)(arg0 + 0x150), (u16)(v > 999 ? 999 : v), 1, 0);
    }
}

extern void UpdateTask_End_4B1C(void);
extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);
void *lbl_1_data_99E8[8] = {
    0, 0, (void *)BattingPracticePanel_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)fn_1_922D8,
    (void *)UpdateTask_End_4B1C, 0
};
