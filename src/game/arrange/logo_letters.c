/* Functions from 0x00041298 to 0x00048D90 of ovl_main, found by decomp-toolkit. */
#include "common.h"
void LogoTextMenu_SetOnKeyboard(void *, s32);
void Pane_Destroy(void *, s32);

void Pane_SetRoot(void *, s32);
void Screen_AttachNode(void *, void *);
#pragma cplusplus on
class VObjDel41418 { public: virtual void v08(s32); };
#pragma cplusplus reset

void *Memory_New(u32);
void Task_Start(void *, void *, s32);
void Memory_Delete(void *);
extern void *memcpy(void *, const void *, u32);

#pragma cplusplus reset
#pragma cplusplus on
class S41698 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40();
    virtual void v44(); virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64(); virtual void v68();
    virtual void v6C(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C(); virtual void v90();
    virtual void v94(); virtual void v98(); virtual void v9C(); virtual void vA0(); virtual void vA4();
    virtual void vA8(); virtual void vAC(); virtual void vB0(); virtual void vB4(); virtual s32 fB8(s32);
    virtual s32 fBC(); virtual void vC0(); virtual void vC4(); virtual void vC8(); virtual void vCC();
    virtual void vD0(); virtual void vD4(); virtual void vD8(); virtual void vDC(); virtual void vE0();
    virtual void vE4(); virtual void vE8(); virtual void vEC(); virtual void fF0(); virtual void fF4();
};
class M41698 {
public:
    virtual void v08(); virtual void v0C(); virtual void f10(s32);
};
class N41698 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual s32 f3C();
};
#pragma dont_inline off
static inline s32 FB8_41698(void *o, s32 a) { return ((S41698 *)o)->fB8(a); }
static inline s32 FBC_41698(void *o) { return ((S41698 *)o)->fBC(); }
static inline void FF0_41698(void *o) { ((S41698 *)o)->fF0(); }
static inline void FF4_41698(void *o) { ((S41698 *)o)->fF4(); }
static inline void M10_41698(void *o, s32 a) { ((M41698 *)o)->f10(a); }
static inline s32 N3C_41698(void *o) { return ((N41698 *)o)->f3C(); }
#pragma cplusplus reset

#pragma dont_inline reset

#pragma function_align 4

#pragma function_align reset

#pragma cplusplus on
#pragma inline_depth(0)

#pragma inline_depth reset
#pragma cplusplus reset

#pragma cplusplus on
typedef struct { f32 x, y; } V41BB8 __attribute__((aligned(16)));
extern "C" {
void Layout_LoadPoint(void *, s32, s32);
void Pane_SetRoot(void *, s32);
void Pane_SetPosXY(void *, f32, f32);
s32 TeamPanel_CreateIn(...);
#define F(o) (*(f32 *)(tbl + (o)))

}
#undef F
#pragma cplusplus reset

extern void Pane_SetPosXY(void *, f32, f32);

void Sprite_LoadImage(void *, s32, void *);

extern void Sprite_Destroy(void*, int);

void *Memory_NewInHeap(u32, s32);

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
extern "C" void LogoTextMenu_DeleteLetter(void *);
#pragma cplusplus reset

#pragma cplusplus on

#pragma opt_optimizecontrolflow off
extern "C" {
void (LogoTextMenu_DeleteLetter)(void *arg0);
void (LogoTextMenu_SetOnKeyboard)(void *arg0, s32 arg1);
extern "C" void LogoLetters_SetText(void *, const u16 *);

}
#pragma opt_optimizecontrolflow reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

void LogoLetters_ShowRecord(void *, const u8 *);
void LogoLetters_SetLetters(void *, const u8 *);
void LogoLetters_SetColor(void *, s32);

#pragma cplusplus on
class C431E4 { public: virtual void v0(); virtual void v1(); virtual void m2(s32); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void m13(f32, f32); };
typedef struct { f32 x, y; } V431E4 __attribute__((aligned(16)));
extern "C" {
void Pane_SetPosXY(void *, f32, f32);
void *LogoLetters_Create(void *arg0);
void LogoLetters_SetMode(void *arg0, s32 arg1);
void Screen_AttachNode(void *, void *);
#define OB(o) (*(C431E4 **)(p + (o)))

}
#undef OB
#pragma cplusplus reset

extern void Pane_SetPosXY(void *, f32, f32);
#pragma cplusplus on
extern "C" void Pane_SetPosXY(void *, f32, f32);

#pragma cplusplus reset

void Layout_LoadPoint(void *, s32, s32);

extern void *lbl_1_data_42F8[];
#pragma cplusplus on

/* Destroys the drawing of the letters of a logo. */
extern "C" void *LogoLetters_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObjDel41418 *obj = M2C_FIELD(arg0, VObjDel41418 **, 0xDC);
        *(void **)arg0 = lbl_1_data_42F8;
        if (obj != 0) {
            if (obj != 0) obj->v08(1);
            M2C_FIELD(arg0, VObjDel41418 **, 0xDC) = 0;
        }
        Pane_Destroy((u8 *)arg0 + 0x210, -1);
        Sprite_Destroy((u8 *)arg0 + 0xE0, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus reset
/* Name plate of a player: the plate of each length of name, the shift of each letter (style, number of letters - 1, letter) and the place of the plate and of the name for each style. */
static u32 plateTex44[12] = { 0x400080A0, 0x400080E0, 0x40008120, 0x40008160, 0x400081A0, 0x400081E0, 0x40008220, 0x40008260, 0x400082A0, 0x400082E0, 0x40008320, 0x40008360 };
static s32 letterShift44[3][7][7] = {
    { { 0, 0, 0, 0, 0, 0, 0 }, { 0, 0, 0, 0, 0, 0, 0 }, { 0, 0, 0, 0, 0, 0, 0 }, { 0, 0, 0, 0, 0, 0, 0 }, { 0, 0, 0, 0, 0, 0, 0 }, { 0, 0, 0, 0, 0, 0, 0 }, { 0, 0, 0, 0, 0, 0, 0 } },
    { { -6, 0, 0, 0, 0, 0, 0 }, { -6, -6, 0, 0, 0, 0, 0 }, { -5, -6, -5, 0, 0, 0, 0 }, { -4, -6, -6, -4, 0, 0, 0 }, { 0, -5, -6, -5, 0, 0, 0 }, { 3, -3, -6, -6, -3, 3, 0 }, { 7, 0, -5, -6, -5, 0, 7 } },
    { { -10, 0, 0, 0, 0, 0, 0 }, { -8, -12, 0, 0, 0, 0, 0 }, { -6, -10, -13, 0, 0, 0, 0 }, { -4, -8, -12, -15, 0, 0, 0 }, { 0, -6, -10, -13, -15, 0, 0 }, { 3, -3, -8, -12, -14, -15, 0 }, { 8, 0, -6, -10, -13, -15, -16 } }
};
static s32 plateUv44[3][2] = { { 182, 40 }, { 317, 40 }, { 0, 80 } };
static s32 plateSize44[3][2] = { { 135, 40 }, { 145, 40 }, { 156, 48 } };
static s32 platePos44[3] = { 0x40008394, 0x40008398, 0x4000839C };
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
struct Rec44970 { s32 a, b, c, d; u16 e, f, g, h, i, j;
    inline void Set(const Rec44970 &o) { a = o.a; b = o.b; c = o.c; d = o.d; e = o.e; f = o.f; g = o.g; h = o.h; i = o.i; j = o.j; } };
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec44970;
extern "C" {
void Pane_SetPosXY(void *, f32, f32);
void Sprite_LoadImage(void *, s32, void *);
void *LogoText_CreateIn(void *, s32, u16);
void Text_SetLetterSpacing(void *, s32);
}
extern const s32 lbl_1_rodata_14CE8;
/* Creates the plate and the seven letters of a written logo. */
extern "C" void LogoLetters_Build(void *arg0) {
    u8 *self = (u8 *)arg0;
    Vec44970 v;
    v.x = v.y = v.z = 0.0f;
    v.w = 1.0f;
    Screen_AttachNode(self + 0x210, self);
    Pane_SetRoot(self + 0x210, 0);
    *(s32 *)(self + 0x20C) = 1;
    Pane_SetPosXY(self + 0x210, -79.0f, -43.0f);
    Layout_LoadPoint(&v, 0x21A, platePos44[self[0x2F4]]);
    static Rec44970 info = { 0x53505244, 0x1C, 0x40000020, 0x400080A0, 0, 0, plateUv44[self[0x2F4]][0], plateUv44[self[0x2F4]][1], plateSize44[self[0x2F4]][0], plateSize44[self[0x2F4]][1] };
    ((Rec44970 *)(self + 0x1F0))->Set(info);
    Screen_AttachNode(self + 0xE0, self + 0x210);
    Pane_SetRoot(self + 0xE0, 0);
    Pane_SetPosXY(self + 0xE0, v.x, v.y);
    Sprite_LoadImage(self + 0xE0, 0x21A, self + 0x1F0);
    Layout_LoadPoint(&v, 0x21A, 0x40008390);
    *(void **)(self + 0xDC) = LogoText_CreateIn(self + 0x210, 7, lbl_1_rodata_14CE8);
    Pane_SetRoot(*(void **)(self + 0xDC), 0);
    Pane_SetPosXY(*(void **)(self + 0xDC), v.x, v.y);
    (*(u8 **)(self + 0xDC))[0x190] = 1;
    Text_SetLetterSpacing(*(void **)(self + 0xDC), -4);
}
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma cplusplus reset
extern void LogoLetters_Arrange(void *);
#pragma cplusplus on
class Obj44B70 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void Set(const u16 *s);
};
/* Changes the logo from a text of the keyboard, up to seven letters. */
extern "C" void LogoLetters_SetText(void *self, const u16 *s) {
    u32 buf[4];
    s32 found = 0;
    s32 i;
    for (i = 0; i < 7; i++) {
        if (s[i] == 0xFFFF) { found = 1; break; }
    }
    if (found) {
        (*(Obj44B70 **)((u8 *)self + 0xDC))->Set(s);
    } else {
        buf[0] = 0; buf[1] = 0; buf[2] = 0; buf[3] = 0;
        memcpy(buf, s, 0xE);
        ((u16 *)buf)[7] = 0xFFFF;
        (*(Obj44B70 **)((u8 *)self + 0xDC))->Set((const u16 *)buf);
    }
    LogoLetters_Arrange(self);
}
#pragma cplusplus reset

void LogoText_SetLetters(void *, void *);
void LogoLetters_Arrange(void *);
/* Changes the logo from the letters kept in the team, up to seven. */
void LogoLetters_SetLetters(void *arg0, const u8 *arg1)
{
    s32 terminated = 0;
    s32 i;
    for (i = 0; i < 7; i++) {
        if (arg1[i] == 0xFF) {
            terminated = 1;
            break;
        }
    }
    if (terminated) {
        LogoText_SetLetters(*(void **)((u8 *)arg0 + 0xDC), (void *)arg1);
    } else {
        u8 buf[8] = { 0 };
        memcpy(buf, arg1, 7);
        buf[7] = 0xFF;
        LogoText_SetLetters(*(void **)((u8 *)arg0 + 0xDC), buf);
    }
    LogoLetters_Arrange(arg0);
}

void LogoText_SetColor(void *, s32);
/* Shows the logo of a team from its look: underline, letters and colour. */
void LogoLetters_ShowRecord(void *arg0, const u8 *arg1) {
    s32 length;
    M2C_FIELD(arg0, u8 *, 0x2F4) = arg1[0x14];
    LogoLetters_SetLetters(arg0, arg1 + 0x30);
    length = arg1[0x19];
    M2C_FIELD(arg0, s32 *, 0x2F0) = length;
    LogoText_SetColor(M2C_FIELD(arg0, void **, 0xDC), length);
    M2C_FIELD(arg0, s32 *, 0x1FC) = plateTex44[length];
    Sprite_LoadImage((u8 *)arg0 + 0xE0, 0x21A, (u8 *)arg0 + 0x1F0);
}

/* Changes the colour of a written logo. */
void LogoLetters_SetColor(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x2F0) = arg1;
    LogoText_SetColor(M2C_FIELD(arg0, void **, 0xDC), arg1);
    M2C_FIELD(arg0, s32 *, 0x1FC) = plateTex44[arg1];
    Sprite_LoadImage((u8 *)arg0 + 0xE0, 0x21A, (u8 *)arg0 + 0x1F0);
}
#pragma opt_propagation off
#pragma ppc_iro_level 0
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec44E70;
typedef struct { u8 pad[0xDC]; u8 *dc; u8 padE0[0x204 - 0xE0]; s16 s204, s206, s208, s20A; u8 pad20C[0x2F4 - 0x20C]; u8 v; } Self44E70;
extern void Pane_SetX(void *, f32);
extern void LogoText_SetLetterY(void *, u8, s32);
/* Centres the letters of a logo and moves them to follow the shape of its underline. */
void LogoLetters_Arrange(void *arg0) {
    Self44E70 *self = (Self44E70 *)arg0;
    Vec44E70 v;
    s32 n;
    s32 i;
    s32 m;
    v.x = v.y = v.z = 0.0f;
    v.w = 1.0f;
    Pane_SetX(self->dc, (f32)((0x9F - *(s32 *)(self->dc + 0x18C)) / 2 - 1));
    self->s204 = plateUv44[self->v][0];
    self->s206 = plateUv44[self->v][1];
    self->s208 = plateSize44[self->v][0];
    self->s20A = plateSize44[self->v][1];
    Layout_LoadPoint(&v, 0x21A, platePos44[self->v]);
    Pane_SetPosXY((u8 *)self + 0xE0, v.x, v.y);
    n = *(u16 *)(self->dc + 0x10A);
    m = n - 1;
    for (i = 0; i < n; i++) {
        LogoText_SetLetterY(self->dc, i, letterShift44[self->v][m][i]);
    }
}
#pragma ppc_iro_level reset
#pragma opt_propagation reset

/* Places the word of the team logo for the plain or the framed view. */
void LogoLetters_SetMode(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x20C) = arg1;
    if (arg1 == 0) {
        Pane_SetPosXY((u8 *)arg0 + 0x210, 0.0f, 0.0f);
    } else if (arg1 == 1) {
        Pane_SetPosXY((u8 *)arg0 + 0x210, -79.0f, -43.0f);
    }
}

void Pane_Create(void *);
void Sprite_Create(void *);
void LogoLetters_Build(void *);
void *OriginalTeamMenu_Create(void *);

/* Creates the drawing of the letters of a team logo, with its underline. */
void *LogoLetters_Create(void *arg0) {
    void *p = Memory_NewInHeap(0x300, 1);
    if (p != 0) {
        Pane_Create(p);
        *(void **)p = lbl_1_data_42F8;
        M2C_FIELD(p, s32 *, 0xDC) = 0;
        Sprite_Create((u8 *)p + 0xE0);
        M2C_FIELD(p, s32 *, 0x20C) = 1;
        Pane_Create((u8 *)p + 0x210);
        M2C_FIELD(p, s32 *, 0x2F0) = 0;
        M2C_FIELD(p, u8 *, 0x2F4) = 0;
    }
    if (p != 0) {
        Screen_AttachNode(p, arg0);
        LogoLetters_Build(p);
        Pane_SetRoot(p, 0);
    }
    return p;
}

/* Creates the Original Team screen for the scene manager. */
void *OriginalTeamMenu_New(void *arg0) {
    void *p = Memory_New(0x74B0);
    if (p != 0) {
        p = OriginalTeamMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

#pragma cplusplus on
#pragma cplusplus on
#pragma legacy_struct_alignment on

extern "C" void Screen_AttachNodeAt(void);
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
void * lbl_1_data_42F8[16] = {
    0, 0, (void *)LogoLetters_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, 0
};
