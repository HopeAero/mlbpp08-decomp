/* Functions from 0x0020D50C to 0x0020F2C4 of ovl_main. */
#include "common.h"


extern void Picture_SetAlpha(void *, s32);
typedef void (*VF214AF8)(void *, int);
typedef struct VT214AF8 { VF214AF8 *vt; } VT214AF8;
typedef void (*VF214AF8_0)(void *);
typedef struct VT214AF8_0 { VF214AF8_0 *vt; } VT214AF8_0;
#define VCALL214AF8(o, off, a) (((VT214AF8 *)(o))->vt[(off) / 4]((o), (a)))
#define VCALL214AF8_0(o, off) (((VT214AF8_0 *)(o))->vt[(off) / 4]((o)))
extern void *SuccessStage_Get(void);
extern void Picture_Load(void *, s32, u32);
extern void Picture_SetPaletteOffset(void *, u8);
extern int Input_IsAcceptPressed(int);
extern void *Picture_AddEmpty(void *);
extern u8 gSuccessBoostTable[];
extern void Pane_SetPosXY(void *, f32, f32);
extern s16 gSuccessBoostCosts[];
extern void Sound_Post(int);
extern void Pane_Create(void *);
extern void AbilityPlate_Show(s32, s32, s32, s32, s32);
typedef struct Obj20E510 {
    u8 pad0[0x104];
    void *unk104;
    u8 pad108[0x88];
    void *unk190[2];
    void *unk198[8];
    u8 pad1B8[0x55];
    u8 unk20D;
    u16 unk20E;
} Obj20E510;
#pragma cplusplus on
class V1FC75C {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(int);
};

#pragma cplusplus reset

extern void Picture_SetClipSides(void *, s32, s32, s32, s32);

extern int SurfBuilder_Create(int);
extern int Picture_AddFromImage(int, int, int);

extern void SurfBuilder_AddGroupAt(s32, s32, s32, s16, s16);
extern void SuccessWindow_ShowText(void *, s32, s32, s32);
extern void SurfBuilder_AddFromFileAt(s32, s32, s32, s16, s16);
extern s32 SurfBuilder_Build(s32, s32);
extern void Picture_SetData(s32, s32);


#include "item_data.h"

extern void SuccessBoostMenu_DrawLetter(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
extern void Picture_SetClipSides(void *, s32, s32, s32, s32);
extern void *AbilityPlate_New(void *);
extern void fn_1_1F044C(void *, s32, void *);
extern void Pane_SetScaleXY(void *, f32, f32);
extern s32 SuccessGamble_UpdateWheel(void *);
extern s32 Rand_Range(s32);
#pragma cplusplus on
struct Unk1FEB54 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
};
#pragma cplusplus reset
extern u8 lbl_1_bss_BA58[];
extern void *Memory_New(s32);
extern u8 *gMatch;


extern void SuccessBoostMenu_ResetTrial(void *);
static u8 s_217968_0[0x1C];
static u8 s_217968_1[0x1C];
static u8 s_217968_2[0x14];


#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma fp_contract off


#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma fp_contract reset


#pragma dont_inline on


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
extern void Screen_AttachNode(void *, s32);

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern void Pane_Create(void *);

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

void *Memory_New(s32);


#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on


#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma cplusplus on
struct S1FC120Obj {
    virtual ~S1FC120Obj();
};
extern "C" void SuccessWindow_SetHelpBox(void *, void *, void *, s32, s32, s32);
#pragma cplusplus reset

#pragma dont_inline on


#pragma cplusplus on

extern "C" void Picture_SetClipSides(void *, s32, s32, s32, s32);


#pragma use_lmw_stmw on


#pragma use_lmw_stmw reset


#pragma use_lmw_stmw on


extern "C" void Pane_SetRoot(void *, int);
extern "C" void *AbilityPlate_New(void *);
extern "C" void *SuccessWindow_CreateText(void *, s32, s32, s32);

extern "C" void AbilityPlate_Show(s32, s32, s32, s32, s32);

#pragma cplusplus reset


#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma fp_contract off

#pragma fp_contract reset


void* SuccessBoostMenu_Get(void);
#pragma dont_inline on


#pragma dont_inline reset


#pragma dont_inline on


#pragma dont_inline reset

extern void SuccessBoostMenu_SaveTrial();


#pragma dont_inline off
#pragma inline_depth(8)
extern s32 Rand_Range(s32);
extern u8 Player_GetThrowingHand(u8 *);

#pragma inline_depth(smart)
#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on


#pragma cplusplus on
extern "C" void SuccessBoostMenu_DrawValue(int, int, int, int, int, int);
#pragma opt_propagation on
#pragma dont_inline on

#pragma dont_inline reset
#pragma opt_propagation reset
#pragma cplusplus reset

s32 SuccessBoost_IsSecondPitch(void *, s32);


#pragma cplusplus on

#pragma cplusplus on
#pragma fp_contract off
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma fp_contract reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on


extern "C" void SuccessWindow_SetHelpBox(void *, void *, void *, s32, s32, s32);

#pragma optimization_level reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" u8 Player_GetThrowingHand(u8 *);

#pragma cplusplus reset

#pragma function_align 4

#pragma function_align reset


#define D318 ((void (*)(void *, s32, s32, s32, s32, s32))SuccessBoostMenu_DrawLetter)
#define D4A8 ((void (*)(void *, s32, s32, s32, s32, s32))SuccessBoostMenu_DrawValue)


void SuccessGamble_DrawAnswers(void *);

extern void *Memory_New(s32);

#pragma dont_inline on

#pragma dont_inline reset


extern u32 SuccessGamble_Slide(void*, int);

#pragma cplusplus on
extern "C" {
void SuccessGamble_UpdateLights(void *);
void SuccessGamble_UpdateTopPicture(void *);
u32 SuccessGamble_Slide(void *, int);
}
#pragma cplusplus reset

extern s32 SuccessGamble_FadeMessage(void *);
extern void SuccessGamble_DrawAnswers(void *);
extern void Sound_Post(int);


#pragma cplusplus on

/* Pictures of the archive 0x940: the title of each game mode, the marks of the bases and the rest of the scoreboard. */
u32 modePictures[4][6] = {
    { 0x400218B4, 0, 0, 0, 0, 0 },
    { 0x4001F784, 0, 0, 0, 0, 0 },
    { 0x400220D0, 0, 0, 0, 0, 0 },
    { 0x400228DC, 0, 0, 0, 0, 0 },
};
static u32 basePictures[4][3] = {
    { 0x40020C80, 0, 0 },
    { 0x40020CE4, 0, 0 },
    { 0x40020D48, 0, 0 },
    { 0, 0, 0 },
};
u32 boardPictures_59AC0[38] = {
    0x4001F7CC, 0x4001F8A4, 0x4001F85C, 0x4001F814, 0x4001F8EC, 0x4001F934,
    0x4001F97C, 0x4001F9C4, 0x4001FA0C, 0x4001FA54, 0x4001FA9C, 0x4001FAE4,
    0x4001FB2C, 0x4001FB74, 0x4001FBBC, 0x4001FC04, 0x4001FC4C, 0x4001FC94,
    0x4001FCDC, 0x4001FD24, 0x4001FD6C, 0x4001FDB4, 0x4001FEC0, 0x400200AC,
    0x40020298, 0x40020484, 0x40020670, 0x400206B8, 0x40020700, 0x40020764,
    0x400207AC, 0x40020EFC, 0x40020F60, 0x4002107C, 0x40020FE0, 0x400210E0,
    0x40020C1C, 0x400218FC
};
s32 framePictures_59B58[3] = { 0x400251C8, 0x400252CC, 0x40025468 };
s32 digitPictures[20] = {
    0x4009BD7C, 0x4009BDC4, 0x4009BE0C, 0x4009BE54, 0x4009BE9C,
    0x4009BEE4, 0x4009BF2C, 0x4009BF74, 0x4009BFBC, 0x4009C004,
    0x4009C3AC, 0x4009C3F4, 0x4009C43C, 0x4009C484, 0x4009C4CC,
    0x4009C514, 0x4009C55C, 0x4009C5A4, 0x4009C5EC, 0x4009C634
};
/* Messages between innings (codes of the game's own characters). */
static u16 changeText[23] = {
    0x00E2, 0x00FC, 0x0108, 0x00FD, 0x0107, 0x0100, 0x010D, 0x0026,
    0x010E, 0x0000, 0x00EF, 0x0104, 0x00FE, 0x0106, 0x0100, 0x010F,
    0x0000, 0x00E2, 0x010A, 0x0109, 0x0100, 0x0009, 0xFFFF
};
static u16 stretchText[27] = {
    0x00EA, 0x0109, 0x0100, 0x0000, 0x00E2, 0x00FC, 0x0108, 0x00FD,
    0x0107, 0x0100, 0x010D, 0x0026, 0x010E, 0x0000, 0x00EF, 0x0104,
    0x00FE, 0x0106, 0x0100, 0x010F, 0x0000, 0x00E2, 0x010A, 0x0109,
    0x0100, 0x0009, 0xFFFF
};
static u16 endText[22] = {
    0x00E2, 0x00FC, 0x0108, 0x00FD, 0x0107, 0x0100, 0x010D, 0x0026,
    0x010E, 0x0000, 0x00ED, 0x0104, 0x0109, 0x0102, 0x0000, 0x00DD,
    0x010D, 0x010A, 0x0106, 0x0100, 0x0009, 0xFFFF
};
/* Slides the parts of the gamble board in or out. */
u32 SuccessGamble_Slide(void* arg0, int mode_) {
    s32 mode = (s32)mode_;
    class V {
    public:
        virtual void v08() = 0; virtual void v0C() = 0; virtual void v10() = 0; virtual void v14() = 0; virtual void v18() = 0;
        virtual void v1C() = 0; virtual void v20() = 0; virtual void v24() = 0; virtual void v28() = 0; virtual void v2C() = 0;
        virtual void v30(s32, s32, s32, s32) = 0; virtual s32 v34() = 0;
    };
    typedef struct { u8 a[0x40]; s16 x0; u8 b[4]; s16 x1; u8 c[4]; s16 x2; u8 d[0xAE]; void *w[7]; } S;
    s32 r;
    s32 i;
    S *p = (S *)arg0;
    switch (mode) {
    case 1:
        p->x0 = -0x190;
        ((V *)p)->v30(1, 0x30, 0, 6);
        ((V *)p)->v30(2, -0x200, 0, 0x40);
        break;
    case -1:
        ((V *)p)->v30(1, 0, 0x30, 6);
        ((V *)p)->v30(2, 0, -0x200, 0x40);
        break;
    case 2:
        ((V *)p)->v30(0, -0x190, 0, 0x40);
        ((V *)p)->v30(2, 0, -0x200, 0x40);
        break;
    case -2:
        ((V *)p)->v30(0, 0, 0x190, 0x40);
        break;
    }
    r = ((V *)p)->v34();
    for (i = 0; i < 7; i++) {
        if (i == 1) {
            Pane_SetPosXY(p->w[i], (f32)p->x2, 0.0f);
        } else if (i == 6) {
            Pane_SetPosXY(p->w[i], 0.0f, (f32)p->x1);
        } else if (i != 0) {
            Pane_SetPosXY(p->w[i], 0.0f, (f32)p->x0);
        }
    }
    return r != 0;
}
#pragma cplusplus reset
#pragma cplusplus on
struct Obj20D748 { virtual void v08(); virtual void v0C(); virtual void v10(s32); };
struct Self20D748 {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(s32, s32);
    u8 pad4[0x38];
    s8 f3C;
    u8 pad3D[0xEC - 0x3D];
    s32 fEC;
    u8 padF0[0xC];
    Obj20D748 *fFC[4];
    s32 f10C;
    s32 f110;
    s32 f114;
    void *f118;
    void *f11C;
    s32 f120;
    s32 f124;
    void *f128[2];
    void *f130[0x14];
    void *f180;
    void *f184;
    s32 f188;
    void *f18C;
    u8 pad190[0x30];
    void *f1C0;
    u8 pad1C4[0x3C];
    void *f200;
};
extern "C" {
void *Picture_AddEmpty(void *);
int Picture_AddFromImage(int, int, int);
void fn_1_1F044C(void *, s32, void *);
void Picture_SetAlpha(void *, s32);
void Picture_SetClipSides(void *, s32, s32, s32, s32);
void SuccessGamble_DrawStake(void *);
void SuccessGamble_BuildTopPicture(void *);
void SuccessGamble_DrawAnswers(void *);
void SuccessGamble_SetLamp(u8 *, s32);
struct Obj20E510;
void SuccessGamble_BuildStripes(Obj20E510 *);
void SuccessGamble_BuildSign(u8 *);
void SuccessGamble_BuildWheel(void *);
void *AbilityPlate_New(void *);
void Screen_AttachNode(void *, s32);
int SurfBuilder_Create(int);
s32 SurfBuilder_Build(s32, s32);
void Pane_SetScaleXY(void *, f32, f32);
void Pane_SetRoot(void *, int);
void Pane_Create(void *);
void Picture_Load(void *, s32, u32);
void *Memory_New(s32);
}
extern u8 *gMatch;
extern "C" s32 SuccessGamble_GetKind(void);
/* Builds the board: points, wheel, lights and signs. */
extern "C" void SuccessGamble_Build(Self20D748 *self) {
    s32 i;
    for (i = 0; i < 7; i++) {
        void *p = Memory_New(0xE0);
        if (p != 0) {
            p = ((void *(*)(void *))Pane_Create)(p);
        }
        self->fFC[i] = (Obj20D748 *)p;
        if (i == 6) {
            Screen_AttachNode(self->fFC[i], *(s32 *)(gMatch + 0x1A0AC) + 0x540);
        } else {
            Screen_AttachNode(self->fFC[i], self->fEC);
        }
        Pane_SetRoot(self->fFC[i], 1);
    }
    Picture_SetClipSides((void *)self->f10C, -1, 0xAD, -1, 0x104);
    self->f118 = Picture_AddEmpty(*(void **)((u8 *)self + 0xFC));
    Picture_Load(self->f118, 0x940, boardPictures_59AC0[0x25]);
    Pane_SetScaleXY(self->f118, 65.0f, 56.0f);
    Picture_SetAlpha(self->f118, 0x96);
    self->f11C = (void *)SurfBuilder_Create(0x40);
    fn_1_1F044C(self->f11C, 0x940, modePictures[((s32 (*)(Self20D748 *))SuccessGamble_GetKind)(self)]);
    self->f120 = Picture_AddFromImage(*(s32 *)((u8 *)self + 0x100), SurfBuilder_Build((s32)self->f11C, 1), 0);
    SuccessGamble_BuildTopPicture(self);
    for (i = 0; i < 2; i++) {
        self->f128[i] = Picture_AddEmpty(*(void **)((u8 *)self + 0x100));
    }
    SuccessGamble_DrawAnswers(self);
    self->f180 = AbilityPlate_New(*(void **)((u8 *)self + 0x100));
    Pane_SetRoot(self->f180, 0);
    for (i = 0; i < 0x14; i++) {
        self->f130[i] = Picture_AddEmpty(*(void **)((u8 *)self + 0x100));
    }
    self->f200 = Picture_AddEmpty(*(void **)((u8 *)self + 0x100));
    SuccessGamble_DrawStake(self);
    self->f18C = Picture_AddEmpty(*(void **)((u8 *)self + 0x104));
    SuccessGamble_SetLamp((u8 *)self, 0);
    SuccessGamble_BuildStripes((Obj20E510 *)self);
    self->f1C0 = Picture_AddEmpty(*(void **)((u8 *)self + 0x104));
    Picture_Load(self->f1C0, 0x940, boardPictures_59AC0[0x24]);
    SuccessGamble_BuildWheel(self);
    self->f184 = (void *)SurfBuilder_Create(0x40);
    fn_1_1F044C(self->f184, 0x940, basePictures[0]);
    self->f188 = Picture_AddFromImage(self->f110, SurfBuilder_Build((s32)self->f184, 1), 0);
    SuccessGamble_BuildSign((u8 *)self);
    self->v20(*(s32 *)((u8 *)self + 0x100), self->f3C);
    for (i = 0; i < 7; i++) {
        self->fFC[i]->v10(1);
    }
}
#pragma cplusplus reset


extern void *SuccessBoostMenu_Get(void);
extern u8 gSuccessBoostTable[];
/* Tells what kind of ability is at stake, to choose the board's picture. */
s32 SuccessGamble_GetKind(void) {
    u8 *p = SuccessBoostMenu_Get();
    s32 result;
    if (p == NULL) {
        return 0;
    }
    switch ((s8)p[0x83A]) {
    default:
        result = 0;
        break;
    case 1: {
        u8 *e = gSuccessBoostTable + (p[0x838] - 1) * 0x1C;
        if (*(s32 *)e == 0 && *(u16 *)(e + 0xC) <= 0x11) {
            result = 3;
        } else {
            result = 1;
        }
        break;
    }
    case 2:
        result = 1;
        break;
    case 3:
        result = 2;
        break;
    }
    return result;
}

#pragma cplusplus on
extern "C" s32 SuccessGamble_DrawChance(u8 *arg0, s32 slot, s32 val, s32 x, s32 y);
extern "C" void SuccessGamble_DrawPoints(u8 *p, s32 n, s32 x, s32 y, s32 side);
extern "C" s32 SuccessGamble_DrawName(u8 *p, s32 alt, s32 slot, s32 id, s32 a7, s32 x, s32 y, s32 on);
/* Draws the ability at stake, the five points and the chance. */
extern "C" void SuccessGamble_DrawStake(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0;
    };
    typedef struct { u8 a[0x130]; V *w[20]; V *x180; u8 b[0x78]; V *spr; V *x200; } S;
    typedef struct { u8 a[0x838]; u8 k; s8 x839; u8 b; s8 x83B; u8 c[0x2A1E]; s16 x325A, x325C, x325E, x3260, x3262; } Q;
    s32 j;
    s32 r;
    S *p = (S *)arg0;
    Q *q;
    s32 v;
    for (j = 0; j < 20; j++) {
        Picture_SetPaletteOffset(p->w[j], 0);
        p->w[j]->v10(0);
    }
    p->x180->v10(0);
    r = 0;
    q = (Q *)SuccessBoostMenu_Get();
    if (q != 0) {
        j = q->k;
        if (j == 0) {
            j = 1;
        }
        if (((s32 (*)(s32))SuccessGamble_GetKind)((s32)(p)) != 0) {
            r = ((s32 (*)(s32, s32, s32, s32, s32, s32, s32, s32))SuccessGamble_DrawName)((s32)(p), (s32)(0), (s32)(0), (s32)(j), (s32)(q->x839), (s32)(0x12C), (s32)(0x73), (s32)(0));
        }
        if (p->spr != 0) {
            V *o = p->spr;
            if (o != 0) {
                o->v08(1);
            }
            p->spr = 0;
        }
        p->spr = (V *)SurfBuilder_Create(0x40);
        for (j = 0; j < 2; j++) {
            ((s32 (*)(s32, s32, s32, s32, s32))SurfBuilder_AddGroupAt)((s32)(p->spr), (s32)(0x943), (s32)(framePictures_59B58[j]), (s32)(9), (s32)(0x12));
        }
        ((s32 (*)(s32, s32, s32, s32, s32))SurfBuilder_AddGroupAt)((s32)(p->spr), (s32)(0x943), (s32)(framePictures_59B58[2]), (s32)(9), (s32)(0x17));
        v = q->x325A;
        if (v > 999) {
            v = 999;
        }
        ((s32 (*)(s32, s32, s32, s32, s32))SuccessGamble_DrawPoints)((s32)(p), (s32)(v), (s32)(0x94), (s32)(0xCA), (s32)(((s16 *)&gSuccessBoostCosts)[0] > v));
        v = q->x325C;
        if (v > 999) {
            v = 999;
        }
        ((s32 (*)(s32, s32, s32, s32, s32))SuccessGamble_DrawPoints)((s32)(p), (s32)(v), (s32)(0xD8), (s32)(0xCA), (s32)(((s16 *)&gSuccessBoostCosts)[1] > v));
        v = q->x325E;
        if (v > 999) {
            v = 999;
        }
        ((s32 (*)(s32, s32, s32, s32, s32))SuccessGamble_DrawPoints)((s32)(p), (s32)(v), (s32)(0x11C), (s32)(0xCA), (s32)(((s16 *)&gSuccessBoostCosts)[2] > v));
        v = q->x3262;
        if (v > 999) {
            v = 999;
        }
        ((s32 (*)(s32, s32, s32, s32, s32))SuccessGamble_DrawPoints)((s32)(p), (s32)(v), (s32)(0x160), (s32)(0xCA), (s32)(((s16 *)&gSuccessBoostCosts)[3] > v));
        v = q->x3260;
        if (v > 999) {
            v = 999;
        }
        ((s32 (*)(s32, s32, s32, s32, s32))SuccessGamble_DrawPoints)((s32)(p), (s32)(v), (s32)(0x1A4), (s32)(0xCA), (s32)(((s16 *)&gSuccessBoostCosts)[4] > v));
        ((s32 (*)(s32, s32))Picture_SetData)((s32)(p->x200), (s32)((void *)((s32 (*)(s32, s32))SurfBuilder_Build)((s32)(p->spr), (s32)(1))));
        ((s32 (*)(s32, s32, s32, s32, s32))SuccessGamble_DrawChance)((s32)(p), (s32)(r), (s32)(q->x83B), (s32)(0xFA), (s32)(0xF2));
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SuccessGamble_DrawPlate(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
/* Draws the name of the ability on the board or on the wheel. */
extern "C" s32 SuccessGamble_DrawName(u8 *p, s32 alt, s32 slot, s32 id, s32 a7, s32 x, s32 y, s32 on) {
    typedef struct { s32 text; u8 a[8]; u16 kind; u8 b[14]; } Rec;
    Rec *rec = (Rec *)gSuccessBoostTable + (id - 1);
    Unk1FEB54 *obj;
    if (rec->text == 0) {
        ((s32 (*)(s32, s32, s32, s32, s32, s32, s32, s32))SuccessGamble_DrawPlate)((s32)(p), (s32)(alt), (s32)(slot), (s32)(rec->kind), (s32)(a7), (s32)(x), (s32)(y), (s32)(on));
        return slot;
    }
    void *q = (void *)SuccessBoostMenu_Get();
    if (q != 0 && on == 0 && SuccessBoost_IsSecondPitch(q, id) == 1u) {
        on = 1;
    }
    if (alt != 0) {
        obj = ((Unk1FEB54 **)(p + 0x1C4))[slot++];
    } else {
        obj = ((Unk1FEB54 **)(p + 0x130))[slot++];
    }
    Picture_Load(obj, 0x941, rec->text);
    Pane_SetPosXY(obj, (f32)x, (f32)y);
    Picture_SetPaletteOffset(obj, (u8)on);
    obj->vf10(1);
    return slot;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void Pane_SetPosXY(void *, f32, f32);
/* Draws the plate of a special ability on the board or on the wheel. */
extern "C" void SuccessGamble_DrawPlate(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 flag;
    Unk1FEB54 *p;
    if (arg3 == 0) {
        return;
    }
    if (arg3 <= 17) {
        flag = 1;
        if (arg1 != 0) {
            *(s16 *)(arg0 + 0x208) = -12;
            arg5 -= 12;
        }
    } else {
        flag = 0;
    }
    if (arg1 != 0) {
        p = *(Unk1FEB54 **)(arg0 + arg2 * 4 + 0x1D8);
    } else {
        p = *(Unk1FEB54 **)(arg0 + 0x180);
    }
    AbilityPlate_Show((s32)p, arg3, (u8)arg4, flag, 0);
    Pane_SetPosXY(p, (f32)arg5, (f32)arg6);
    p->vf10(1);
}

/* Draws an amount of points, in another colour if it falls short. */
extern "C" void SuccessGamble_DrawPoints(u8 *p, s32 n, s32 x, s32 y, s32 side) {
    s32 step;
    s32 i;
    if (n < 0) {
        n = 0;
    } else if (n > 999) {
        n = 999;
    }
    if (n < 10) {
        x += 0xE;
        step = 0;
    } else if (n < 100) {
        x += 0x16;
        step = 0x10;
    } else {
        step = 0xE;
        x += 0x1C;
    }
    if (side < 0) {
        side = 1;
    }
    side %= 3;
    for (i = 0; i < 3; i++) {
        if (i == 0 || n != 0) {
            ((s32 (*)(s32, s32, s32, s32, s32))SurfBuilder_AddFromFileAt)((s32)(*(void **)(p + 0x1FC)), (s32)(0x943), (s32)(digitPictures[side * 10 + n % 10]), (s32)((s16)x), (s32)((s16)y));
            x -= step;
            n /= 10;
        }
    }
}

extern "C" void SuccessGamble_ShowDigit(u8 *arg0, s32 slot, s32 resource, s32 x, s32 y);
/* Draws the chance of winning. */
extern "C" s32 SuccessGamble_DrawChance(u8 *arg0, s32 slot, s32 val, s32 x, s32 y) {
    s32 step;
    s32 i;
    if (val < 0) {
        val = 0;
    } else if (val > 999) {
        val = 999;
    }
    if (val < 10) {
        x += 14;
        step = 0;
    } else if (val < 100) {
        x += 19;
        step = 14;
    } else {
        step = 12;
        x += 24;
    }
    for (i = 0; i < 3; i++) {
        if (i == 0 || val != 0) {
            SuccessGamble_ShowDigit(arg0, slot++, val % 10 + 12, x, y);
            x -= step;
            val /= 10;
        }
    }
    return slot;
}

#pragma cplusplus reset

#pragma cplusplus on
/* Shows one digit picture of the chance. */
extern "C" void SuccessGamble_ShowDigit(u8 *arg0, s32 slot, s32 resource, s32 x, s32 y) {
    V1FC75C *p = *(V1FC75C **)(arg0 + slot * 4 + 0x130);
    Picture_Load(p, 0x940, boardPictures_59AC0[resource]);
    Pane_SetPosXY(p, (f32)x, (f32)y);
    p->vf10(1);
}
#pragma cplusplus reset

/* Builds the moving picture at the top of the board. */
void SuccessGamble_BuildTopPicture(void *arg0) {
    u8 *p = (u8 *)arg0;
    *(void **)(p + 0x124) = Picture_AddEmpty(*(void **)(p + 0x100));
    *(u16 *)(p + 0x20A) = 0;
    p[0x20C] = 0;
}

#pragma cplusplus on
/* Moves the picture at the top of the board now and then. */
extern "C" void SuccessGamble_UpdateTopPicture(void *arg0) {
    u8 *self = (u8 *)arg0;
    s32 n;

    if (*(s8 *)(self + 0x20C) == 0 && Rand_Range(0x63) >= 10) {
        return;
    }
    if (*(u16 *)(self + 0x20A) % 4 == 0) {
        n = *(s8 *)(self + 0x20C);
        if (n >= 6) {
            n = 11 - n;
        }
        n += 6;
        Picture_Load(*(void **)(self + 0x124), 0x940, boardPictures_59AC0[n]);
        Pane_SetPosXY(*(void **)(self + 0x124), 50.0f, 76.0f);
        (*(Unk1FEB54 **)(self + 0x124))->vf10(1);
        u8 c = self[0x20C] + 1;
        self[0x20C] = (s8)c % 12;
    }
    *(u16 *)(self + 0x20A) += 1;
}
#pragma cplusplus reset

/* Draws the yes and no buttons, the chosen one lit. */
void SuccessGamble_DrawAnswers(void *arg0) {
    u8 *p = (u8 *)arg0;
    u32 *resources = boardPictures_59AC0;
    Picture_Load(*(void **)(p + 0x128), 0x940, resources[(s8)p[0x3C] * 2]);
    Picture_Load(*(void **)(p + 0x12C), 0x940, resources[(s8)p[0x3C] * 2 + 1]);
}

/* Draws the cursor on yes or no. */
void SuccessGamble_DrawCursor(u8 *arg0) {
    Picture_Load(*(void **)(arg0 + 0x38), 0x940, boardPictures_59AC0[(s8)arg0[0x3E] + 4]);
    Pane_SetPosXY(*(void **)(arg0 + 0x38), (f32)((s8)arg0[0x3C] * 154 + 110), 279.0f);
}

/* Lights the lamp of the board by the result. */
void SuccessGamble_SetLamp(u8 *p, s32 value) {
    u32 *resources = boardPictures_59AC0;

    Picture_Load(*(void **)(p + 0x18C), 0x940, resources[0x16]);
    Picture_SetPaletteOffset(*(void **)(p + 0x18C), (u8)value);
}

#pragma cplusplus on
/* Builds the moving lights and stripes of the board. */
extern "C" void SuccessGamble_BuildStripes(Obj20E510 *obj) {
    s32 i;

    for (i = 0; i < 2; i++) {
        obj->unk190[i] = Picture_AddEmpty(obj->unk104);
    }

    for (i = 0; i < 8; i++) {
        void *child = Picture_AddEmpty(obj->unk104);
        obj->unk198[i] = child;
        Picture_Load(child, 0x940, boardPictures_59AC0[i % 4 + 0x1B]);
    }

    obj->unk20E = 0;
    obj->unk20D = 0;
}
#pragma cplusplus reset

/* Builds the sign that tells whether it was won. */
void SuccessGamble_BuildSign(u8 *p) {
    u32 *resources = boardPictures_59AC0;
    void *obj = Picture_AddEmpty(*(void **)(p + 0x108));

    *(void **)(p + 0x1B8) = obj;
    Picture_Load(obj, 0x940, resources[0x1F]);
    *(u16 *)(p + 0x210) = 0;
    *(void **)(p + 0x1BC) = Picture_AddEmpty(*(void **)(p + 0x110));
    p[0x204] = 0;
    *(s16 *)(p + 0x206) = -0x100;
}

#pragma push
#pragma cplusplus on
extern "C" void SuccessGamble_FillWheelPlace(void *, s32, s32);
#pragma function_align 4
/* Fills the wheel with a hundred places, as many winning ones as the chance. */
extern "C" void SuccessGamble_BuildWheel(void *arg0) {
    typedef struct { u8 a[0x10C]; void *font; u8 b[0xB4]; s32 row[5]; s32 num[5]; u8 c[0x1C]; s16 pos; u8 d[8]; u8 page; u8 e[0x24]; u8 on[100]; } S;
    S *p = (S *)arg0;
    s32 lvl;
    s32 acc;
    s32 on;
    s32 i;
    u8 *q;
    for (i = 0; i < 5; i++) {
        p->num[i] = ((s32 (*)(s32))AbilityPlate_New)((s32)(p->font));
        ((s32 (*)(s32, s32))Pane_SetRoot)((s32)(p->num[i]), (s32)(0));
    }
    for (i = 0; i < 5; i++) {
        p->row[i] = (s32)Picture_AddEmpty(p->font);
    }
    lvl = 1;
    q = (u8 *)SuccessBoostMenu_Get();
    if (q != 0) {
        lvl = *(s8 *)(q + 0x83B);
    }
    acc = 0;
    for (i = 0; i < 100; i++) {
        acc += lvl;
        if (acc >= 100) {
            on = 1;
            acc -= 100;
        } else {
            on = 0;
        }
        p->on[i] = on;
    }
    p->pos = 0;
    p->page = Rand_Range(99);
    for (i = 0; i < 5; i++) {
        SuccessGamble_FillWheelPlace(p, i, (4 - i) * 0x28);
    }
}
#pragma pop

#pragma cplusplus on
/* Puts the ability or a blank on the next place of the wheel. */
extern "C" void SuccessGamble_FillWheelPlace(void *arg0, s32 i, s32 y) {
    class V {
    public:
        virtual void v08() = 0; virtual void v0C() = 0; virtual void v10(s32) = 0;
    };
    typedef struct { s16 y; u8 id; s8 lvl; u8 on; u8 b; } E;
    typedef struct { u8 a[0x1C4]; V *row[19]; u8 b[2]; s8 page; u8 c; E e[6]; } S;
    S *p = (S *)arg0;
    u8 *q = (u8 *)SuccessBoostMenu_Get();
    E *e = &p->e[i];
    e->y = y;
    if (q != 0 && *(s8 *)((u8 *)p + p->page + 0x237) != 0) {
        e->id = q[0x838];
        if (e->id == 0) {
            e->id = 1;
        }
        e->lvl = q[0x839];
        s32 r = ((s32 (*)(s32, s32, s32, s32, s32, s32, s32, s32))SuccessGamble_DrawName)((s32)(p), (s32)(1), (s32)(i), (s32)(e->id), (s32)(e->lvl), (s32)(0xCF), (s32)(y + 0x50), (s32)(0));
        if (r == i) {
            e->on = 1;
        } else {
            e->on = 0;
        }
    } else {
        V *o;
        e->lvl = 0;
        e->id = 0;
        e->on = 0;
        o = p->row[i];
        Picture_Load(o, 0x940, ((s32 *)boardPictures_59AC0)[0x20]);
        Pane_SetPosXY(o, 207.0f, (f32)(y + 0x50));
        Picture_SetPaletteOffset(o, 0);
        o->v10(1);
    }
    p->page = (s8)(u8)(p->page + 1) % 100;
}
#pragma cplusplus reset
#pragma cplusplus on
/* Moves the falling pictures of a gamble in Success mode and stops on the result. */
extern "C" s32 SuccessGamble_UpdateWheel(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0; virtual void v14() = 0; virtual void v18() = 0; virtual void v1C() = 0; virtual void v20(void *, s32) = 0; virtual void v24() = 0; virtual void v28() = 0; virtual void v2C() = 0;
    };
    typedef struct { s16 y, x; u8 kind, u; } E;
    typedef struct {
        u8 a[0x3C]; s8 x3C; u8 b[0xAF]; void *xEC; u8 c[0xC]; V *xFC[7]; V *x118, *x11C, *x120, *x124; V *x128[2]; V *x130[20]; V *x180, *x184, *x188, *x18C; V *x190[2]; V *x198[8]; V *x1B8, *x1BC, *x1C0; V *x1C4[5]; V *x1D8[5]; u8 d[2]; s16 x1EE; V *x1F0, *x1F4, *x1F8, *x1FC, *x200; s8 x204; u8 e; s16 x206, x208; u8 f[3]; s8 x20D; u16 x20E; s16 x210; s8 x212; u8 g; E x214[5]; s16 x232; s8 x234, x235, x236; u8 x237[1];
    } S;
    s32 sp;
    s32 done;
    s32 i;
    s32 k;
    S *p = (S *)arg0;
    if (p->x234 != 0) {
        p->x234--;
        return 0;
    }
    if (p->x235 != 0) {
        sp = 1;
    } else {
        sp = (100 - p->x232) / 6;
        if (sp > 13) {
            sp = 13;
        } else if (sp < 1) {
            sp = 1;
        }
    }
    done = 0;
    for (i = 0; i < 5; i++) {
        E *e = &p->x214[i];
        e->y += sp;
        if (e->y >= 200) {
            done = 1;
            p->x1C4[i]->v10(0);
            p->x1D8[i]->v10(0);
            SuccessGamble_FillWheelPlace(p, i, e->y - 200);
            Sound_Post(0x2369);
        } else if (e->kind == 0) {
            Pane_SetPosXY(p->x1C4[i], 207.0f, (f32)(e->y + 0x50));
        } else {
            Pane_SetPosXY(p->x1D8[i], (f32)(p->x208 + 0xCF), (f32)(e->y + 0x50));
        }
    }
    p->x232++;
    if (p->x232 >= 100 && done != 0) {
        if (p->x235 == 0 && Rand_Range(0x63) < 0x1E) {
            p->x232 -= 0x28;
            p->x234 = 3;
            p->x235 = 1;
            return 0;
        }
        k = p->x212 - 4;
        if (k < 0) {
            k += 100;
        }
        p->x236 = p->x237[k];
        Sound_Post(0x2368);
        return 1;
    }
    return 0;
}
#pragma cplusplus reset
#pragma cplusplus on
/* Moves the lights and stripes and shows the sign with the result. */
void SuccessGamble_UpdateLights(void * p_) {
    u8 * p = (u8 *)p_;
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0;
    };
    s32 i;
    s32 n;
    s32 x;
    s8 v;
    if (*(u16 *)(p + 0x20E) % 5 == 0) {
        p[0x20D] = (p[0x20D] + 1) & 3;
        for (i = 0; i < 2; i++) {
            Picture_Load(*(void **)(p + i * 4 + 0x190), 0x940, boardPictures_59AC0[((*(s8 *)(p + 0x20D) + i * 2) & 3) + 23]);
        }
    }
    for (i = 0; i < 8; i++) {
        x = *(u16 *)(p + 0x20E) * i * 3;
        if (i & 1) {
            x = -x;
        }
        Pane_SetPosXY(*(void **)(p + i * 4 + 0x198), (f32)(x & 0x1FF), (f32)(0x70 + i * 0x18));
    }
    if (*(u16 *)(p + 0x20E) % 4 == 0) {
        v = *(s8 *)(p + 0x236);
        *(s16 *)(p + 0x210) += 1;
        if (v == -1) {
            *(s16 *)(p + 0x210) %= 14;
        } else if (v == 1) {
            *(s16 *)(p + 0x210) = (s16)(*(s16 *)(p + 0x210) & 1) + 14;
        } else {
            (*(V **)(p + 0x1B8))->v10(0);
        }
        if (*(s8 *)(p + 0x236) != 0) {
            Picture_SetPaletteOffset(*(void **)(p + 0x1B8), (u8)*(s16 *)(p + 0x210));
        }
    }
    v = *(s8 *)(p + 0x236);
    if (v != -1) {
        u8 st = p[0x204];
        if ((s8)st == 0) {
            if (v != 0) {
                s32 r = ((s32 (*)(u8 *))SuccessGamble_GetKind)(p);
                if (r == 1 || r == 3) {
                    n = 0x22;
                } else {
                    n = 0x23;
                }
            } else {
                n = 0x21;
            }
            Picture_Load(*(void **)(p + 0x1BC), 0x940, boardPictures_59AC0[n]);
            p[0x204]++;
        } else if ((s8)st == 1) {
            n = 0x20;
            if (v != 0) {
                n = 0x30;
            }
            *(s16 *)(p + 0x206) += n;
            if (*(s16 *)(p + 0x206) >= 0x140) {
                *(s16 *)(p + 0x206) = 0x140;
                if (*(s8 *)(p + 0x236) != 0) {
                    Sound_Post(0x2367);
                } else {
                    Sound_Post(0x2366);
                }
                p[0x204]++;
            }
        } else if ((s8)st == 2) {
            *(s16 *)(p + 0x206) -= 12;
            if (*(s16 *)(p + 0x206) <= 0xE0) {
                *(s16 *)(p + 0x206) = 0xE0;
                p[0x204] = st + 1;
            }
        } else {
            if (*(s16 *)(p + 0x206) < 0x100) {
                *(s16 *)(p + 0x206) += 6;
                if (*(s16 *)(p + 0x206) > 0x100) {
                    *(s16 *)(p + 0x206) = 0x100;
                }
            }
        }
        Pane_SetPosXY(*(void **)(p + 0x1BC), (f32)*(s16 *)(p + 0x206), 271.0f);
    }
    *(u16 *)(p + 0x20E) += 1;
}
#pragma cplusplus reset


#pragma cplusplus on
extern "C" const s16 textLefts[];

/* Shows what became of the ring or ticket and waits for a button. */
extern "C" s32 SuccessGamble_UpdateMessage(u8 *arg0) {
    switch (*(s8 *)(arg0 + 0x1EC)) {
    case 0: {
        S1FC120Obj *obj;
        void *mgr;
        u8 *name;
        *(void **)(arg0 + 0x1F4) = Picture_AddEmpty(*(void **)(arg0 + 0x114));
        obj = *(S1FC120Obj **)(arg0 + 0x1F0);
        if (obj != 0) {
            delete obj;
            *(S1FC120Obj **)(arg0 + 0x1F0) = 0;
        }
        *(s32 *)(arg0 + 0x1F0) = SurfBuilder_Create(0x40);
        mgr = SuccessStage_Get();
        if (mgr != 0) {
            SuccessWindow_SetHelpBox(mgr, *(void **)(arg0 + 0x1F4), *(void **)(arg0 + 0x1F0), 0, 0xE, 0x84);
        }
        *(void **)(arg0 + 0x1F8) = SuccessWindow_CreateText(*(void **)(arg0 + 0x114), 0x14, 0x14, 0);
        if (*(s8 *)(arg0 + 0x1ED) == 0) {
            name = (u8 *)changeText;
        } else {
            name = (u8 *)endText;
            if (*(s8 *)(arg0 + 0x1ED) == 1) {
                name = (u8 *)stretchText;
            }
        }
        SuccessWindow_ShowText(*(void **)(arg0 + 0x1F8), (s32)name, textLefts[*(s8 *)(arg0 + 0x1ED)], 0x94);
        *(s16 *)(arg0 + 0x1EE) = 1;
        SuccessGamble_FadeMessage(arg0);
        (*(s8 *)(arg0 + 0x1EC))++;
        break;
    }
    case 1:
        *(s16 *)(arg0 + 0x1EE) += 0x20;
        if (*(s16 *)(arg0 + 0x1EE) >= 0xFF) {
            *(s16 *)(arg0 + 0x1EE) = 0xFF;
            (*(s8 *)(arg0 + 0x1EC))++;
        }
        SuccessGamble_FadeMessage(arg0);
        break;
    case 0x14:
        if (Input_IsAcceptPressed(0) != 0) {
            Sound_Post(0x1001);
            return 1;
        }
        break;
    default:
        (*(s8 *)(arg0 + 0x1EC))++;
        break;
    }
    return 0;
}
#pragma cplusplus reset

/* Sets how visible the final message is. */
s32 SuccessGamble_FadeMessage(void *p) {
    u8 *arg0 = p;
    extern void Picture_SetAlpha(void *, s32);
    s16 v = *(s16 *)(arg0 + 0x1EE);
    if ((u16)v <= 0xFF) {
        Picture_SetAlpha(*(void **)(arg0 + 0x1F4), v);
        Picture_SetAlpha(*(void **)(arg0 + 0x1F8), *(s16 *)(arg0 + 0x1EE));
        if (*(s16 *)(arg0 + 0x1EE) <= 0) {
            *(s16 *)(arg0 + 0x1EE) = -1;
        } else if (*(s16 *)(arg0 + 0x1EE) >= 0xFF) {
            *(s16 *)(arg0 + 0x1EE) = 0x100;
        }
        return 0;
    }
    return 1;
}

/* Copies the real player to the trial copy. */
void SuccessBoostMenu_ResetTrial(void *p) {
    u8 *arg0 = p;
    extern u8 lbl_1_bss_BA58[];
    extern void SuccessState_Copy(void *, void *);
    extern void SuccessBoostMenu_FillPages(void *);
    arg0[0x1E4] = 0;
    SuccessState_Copy(arg0 + 0x83C, lbl_1_bss_BA58);
    SuccessBoostMenu_FillPages(arg0);
}

/* Copies the trial to the real player if something changed. */
void SuccessBoostMenu_SaveTrial(u8 *arg0) {
    extern u8 lbl_1_bss_BA58[];
    extern void SuccessState_Copy(void *, void *);
    u8 *p = arg0;
    if (p[0x1E4] != 0) {
        p[0x1E4] = 0;
        SuccessState_Copy(lbl_1_bss_BA58, p + 0x83C);
        return;
    }
}


extern u8 Player_GetThrowingHand(u8 *);
extern u32 SuccessBoostMenu_IsOffered(u8 *, s32);
extern void SuccessBoostMenu_SortPages(u8 *);
extern const u8 lbl_1_rodata_18C50[];
#pragma opt_loop_invariants off
/* Makes the list of abilities of the six pages. */
void SuccessBoostMenu_FillPages(void *arg0) {
    const u8 *table;
    u8 *out;
    u8 id;
    s32 variant;
    s32 count;
    s32 row;
    s32 i;
    u8 *p = (u8 *)arg0;
    s32 index;

    variant = Player_GetThrowingHand(lbl_1_bss_BA58) & 1;
    table = lbl_1_rodata_18C50;
    out = p;
    for (row = 0; row < 6; row++, out += 0x58) {
        count = 0;
        for (i = 0; i < 0x58; i++) {
            index = i;
            index += (row == 0 ? row + variant : row + 1) * 0x58;
            id = table[index];
            if (SuccessBoostMenu_IsOffered(p, id) == 1) {
                (out + count)[0x1E6] = id;
                count++;
                if (id == 0) {
                    p[0x816 + row] = count - 1;
                    break;
                }
            }
        }
    }
    if ((s8)p[0x76] != 0) {
        SuccessBoostMenu_SortPages(p);
    }
}

/* Tells whether a pitch upgrade makes sense for this player. */
u32 SuccessBoostMenu_IsOffered(u8 * p, s32 id);

#pragma opt_loop_invariants reset
/* Sorts the six pages. */
void SuccessBoostMenu_SortPages(u8 *p);


#pragma opt_propagation off
#pragma opt_propagation reset
#pragma dont_inline on

#pragma cplusplus on
const s16 textLefts[6] = { 171, 155, 176, 0, 0, 0 };
const u8 lbl_1_rodata_18C50[616] = {
    47, 48, 49, 52, 101, 102, 97, 98, 99, 100, 91, 92, 93, 94, 95, 96, 73, 74, 75, 76, 77, 78, 79, 80, 81, 82, 83,
    84, 87, 88, 89, 90, 61, 62, 63, 64, 67, 68, 69, 70, 71, 72, 53, 54, 55, 56, 59, 60, 103, 112, 113, 110, 111,
    108, 109, 106, 107, 104, 105, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 47, 48, 49, 52, 53, 54, 55, 56, 59, 60, 61, 62, 63, 64, 67, 68, 69, 70, 71, 72, 73, 74, 75, 76, 77, 78,
    79, 80, 81, 82, 83, 84, 87, 88, 89, 90, 91, 92, 93, 94, 95, 96, 101, 102, 97, 98, 99, 100, 103, 122, 123, 120,
    121, 118, 119, 116, 117, 114, 115, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 124, 125, 126, 127, 128, 129, 130, 131, 132, 133, 136, 137, 138, 139, 140, 141, 142, 143, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 2, 3, 4, 5, 6, 7, 39,
    40, 41, 42, 43, 44, 45, 46, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 8, 9, 15, 16, 17, 18, 19, 20, 21, 30, 22, 23, 24, 25, 26, 29, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 10, 11, 12, 13, 14, 31, 32, 33,
    34, 35, 36, 27, 28, 37, 38, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 150, 151, 154, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};

#pragma cplusplus reset


#pragma optimize_for_size off
#pragma use_lmw_stmw off

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset


#pragma dont_inline reset


