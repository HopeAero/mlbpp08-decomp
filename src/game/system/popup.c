/* Functions from 0x0025E1B4 to 0x0027F338 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#pragma cplusplus on
struct VDelObj { virtual ~VDelObj(); };
#pragma cplusplus reset

extern void Pane_Destroy(void *, s32);
extern void Picture_Destroy(void *, s32);
extern void Memory_Delete(void *);
extern void *Engine_GetFiles(void);

extern void FileLoader_ReleaseList(void *, void *);
extern void Screen_DetachNode(void *);
extern void ScreenBase_Release(void *);
extern s32 Layout_GetWidth(void);
extern void Pane_SetPosXY(void *, f32, f32);
extern void Screen_AttachNode(void *, void *);
extern void *Picture_ResolveData(s32, s32);
extern u8 *gAtBat;
extern u8 *gMatch;

extern void *Memory_New(u32);
extern void Pane_Create(void *);
extern void Picture_Create(void *);
extern void Picture_Destroy(void *, s32);
extern s32 Font_GetLetterWidth(s32, s32);
#pragma cplusplus on
extern "C" void Screen_AttachNode(void *, void *);

struct P25E {
    char pad0[0x38];
    void (P25E::*m38)(int);
    s32 f44;
    s32 f48;
};
typedef void (P25E::*P25EFn)(int);

extern "C" void *Task_Start(void *, void *, int);

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);

#pragma cplusplus on

extern "C" void *Label_Add(void *, void *, void *);

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
#pragma fp_contract off

#pragma fp_contract on
#pragma dont_inline reset

#pragma dont_inline on
#pragma fp_contract off

#pragma fp_contract on
#pragma dont_inline reset

/* 0 or 1 from the byte at gMatch+0x19, inverted when gAtBat+0x375D8 is 1. */
static inline s32 SelectedVariant(void) {
    s32 variant = gMatch[0x19] != 0;
    if (gAtBat[0x375D8] == 1) {
        variant ^= 1;
    }
    return variant;
}

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
extern "C" {
#pragma cplusplus on

#pragma cplusplus reset
}
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma function_align 4
#pragma push
#pragma dont_inline off
#pragma inline_depth(8)
typedef struct { u8 a, b, c, d[13]; } E265184;
typedef struct { E265184 e[300]; s32 n; } H265184;
static inline E265184 *get265184(H265184 *h, s32 k) {
    if (k >= 0 && k <= h->n) return &h->e[h->n - k];
    return 0;
}

#pragma pop
#pragma function_align reset

#pragma peephole off

#pragma peephole reset

#pragma inline_depth (smart)

#pragma inline_depth (smart)

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma push
#pragma use_lmw_stmw on

#pragma pop

extern void *Task_Start(void *, void *, int);

#pragma global_optimizer off

#pragma global_optimizer reset

#pragma function_align 4

#pragma function_align reset

void *Memory_New(u32);
void *Task_Start(void *, void *, int);

extern void __construct_array(void *, void *, void *, s32, s32);

extern void Memory_Delete(void *);

s32 Input_IsUpPressed(s32);
s32 Input_IsDownPressed(s32);
s32 Input_IsAcceptPressed(s32);
s32 Input_IsCancelPressed(s32);

s32 Input_IsRightPressed(s32 pad);
s32 Input_IsLeftPressed(s32 pad);

#pragma cplusplus on
struct VObj270154b {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(void *);
};

#pragma opt_loop_invariants off
#pragma legacy_struct_alignment on
#pragma use_lmw_stmw on
/* fills the eight lines of the list on screen */

#pragma use_lmw_stmw reset
#pragma legacy_struct_alignment reset
#pragma opt_loop_invariants reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on
#pragma function_align 4

#pragma use_lmw_stmw reset
#pragma function_align reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma push
#pragma  cplusplus on

#pragma pop

#pragma cplusplus on

#pragma cplusplus reset
s32 Input_IsUpPressed(s32);
s32 Input_IsDownPressed(s32);
s32 Input_IsRightPressed(s32);
s32 Input_IsLeftPressed(s32);
s32 Input_IsAcceptPressed(s32);
s32 Input_IsCancelPressed(s32);

s32 Input_IsAcceptPressed(s32);
s32 Input_IsCancelPressed(s32);
s32 Input_IsUpPressed(s32);
s32 Input_IsDownPressed(s32);

extern void __construct_array(void *, void *, void *, s32, s32);
void *Task_Start(void *, void *, int);

extern void Screen_AttachNode(void *, void *);

#pragma cplusplus on
extern "C" {
extern void Pane_SetPosXY(void *, f32, f32);
}

#pragma cplusplus reset

#pragma cplusplus on
#pragma push
#pragma use_lmw_stmw off
#pragma opt_common_subs off

#pragma pop
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma ppc_iro_level 0

#pragma use_lmw_stmw reset
#pragma ppc_iro_level reset
#pragma cplusplus reset

#pragma scheduling off

#pragma scheduling reset
#pragma dont_inline on

#pragma dont_inline reset

#pragma push
#pragma use_lmw_stmw on

extern void __construct_array(void *, void *, void *, s32, s32);

#pragma pop

#pragma cplusplus on

#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset

extern s32 lbl_1_rodata_22170[];
extern s32 lbl_1_rodata_22178[];
extern s32 Voice_GetExcitedName(s32);
extern s32 Voice_GetMainName(s32);
extern s32 Voice_GetColorName(s32);
extern s32 Voice_GetNameVariant(s32, s32);
#pragma push
#pragma dont_inline off
static inline s32 convert278DC8(s32 kind, s32 val) {
    switch (kind) {
    case 3:
        return val;
    case 4:
        return Voice_GetExcitedName(val);
    case 0:
        return Voice_GetMainName(val);
    case 1:
        return Voice_GetExcitedName(Voice_GetMainName(val));
    case 2:
        return Voice_GetColorName(val);
    case 5:
        return Voice_GetNameVariant(val, 1);
    case 6:
        return Voice_GetNameVariant(val, 0);
    default:
        return val;
    }
}

static inline s32 getKind278DC8(void *arg0) {
    switch (M2C_FIELD(arg0, s32 *, 4)) {
    case 1:
        return lbl_1_rodata_22170[M2C_FIELD(arg0, s32 *, 8)];
    case 2:
        return lbl_1_rodata_22178[M2C_FIELD(arg0, s32 *, 0xc)];
    default:
        return 3;
    }
}

#pragma pop

#pragma cplusplus on
struct Vec279DBC {
    f32 x, y, z, w;
};
#pragma cplusplus reset

#pragma function_align 4
#pragma dont_inline off
/* compares n codes of two 16-bit texts */
static inline s32 textCompare27903C(const u16 *a, const u16 *b, s32 n) {
    while (*a == *b) {
        n--;
        a++;
        b++;
        if (n <= 0) {
            return 0;
        }
    }
    return *a - *b;
}
static inline s32 textLength27903C(const u16 *text) {
    s32 n = 0;
    while (text[n] != 0xFFFF) {
        n++;
    }
    return n;
}
static inline s32 isForm27903C(u16 code, const u16 *forms) {
    s32 found = 0;
    if (code == forms[0]) {
        found = 1;
    }
    if (code == forms[1]) {
        found = 1;
    }
    return found;
}
static inline s32 isForm27903Cb(u16 code, const u16 *forms) {
    s32 found = 0;
    s32 i;
    for (i = 0; i < 2; i++) {
        if (code == forms[i]) {
            found = 1;
        }
    }
    return found;
}
#pragma legacy_struct_alignment on
/* in a text, changes the code that follows every copy of a fixed word (it has two forms) to the form asked for */

#pragma legacy_struct_alignment reset
#pragma dont_inline reset
#pragma opt_propagation reset
#pragma opt_common_subs reset
#pragma opt_lifetimes reset
#pragma function_align reset

#pragma cplusplus on
extern "C" void ScreenBase_Create(void *);
extern "C" void Scene_Init(void *);
extern "C" void Camera_Create(void *);
extern "C" void Pane_Create(void *);
extern "C" void Picture_Create(void *);
extern "C" void Picture_Destroy(void *, s32);
extern "C" void __construct_array(void *, void *, void *, s32, s32);
extern "C" void *lbl_1_data_6DB10[];
/* a line of the window that asks for a number */
const u16 numberText_27A51C[17] = { 0xF4, 0xE0, 0xEE, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0xE9, 0xEA, 0xFFFF };
/* the picture file of the window edges */
const s32 edgeFile_27A51C[2] = { 0x1F, 0 };
extern s32 marginY_27A51C;
extern f32 cursorX_27A51C;
extern f32 cursorY_27A51C;
#pragma opt_unroll_instr_count 16
#pragma opt_strength_reduction off

extern "C" void *Popup_Create(void *arg0) {
    u8 *self = (u8 *)arg0;
    Vec279DBC *p;
    s32 i;
    ScreenBase_Create(self);
    *(void **)self = ((u8 *)lbl_1_data_6DB10);
    Scene_Init(self + 0x50);
    Camera_Create(self + 0x150);
    Pane_Create(self + 0x410);
    *(s32 *)(self + 0x4F0) = -1;
    *(s32 *)(self + 0x4F4) = -1;
    *(s32 *)(self + 0x4F8) = -1;
    *(s32 *)(self + 0x4FC) = -1;
    *(s32 *)(self + 0x500) = 0;
    __construct_array(self + 0x550, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 2);
    p = (Vec279DBC *)(self + 0x750);
    p->x = p->y = p->z = 0.0f;
    p->w = 1.0f;
    *(s32 *)(self + 0x760) = 0;
    *(s32 *)(self + 0x764) = -1;
    *(s32 *)(self + 0x768) = -1;
    self[0x774] = 0;
    self[0x775] = 0;
    self[0x776] = 0;
    *(s32 *)(self + 0x77C) = 0;
    *(s32 *)(self + 0x780) = 0;
    *(s32 *)(self + 0x784) = 0;
    *(s32 *)(self + 0x788) = 0;
    self[0x78C] = 0;
    *(s32 *)(self + 0x790) = 0;
    p = (Vec279DBC *)(self + 0x7A0);
    do {
        p->x = p->y = p->z = 0.0f;
        p->w = 1.0f;
        p++;
    } while (p < (Vec279DBC *)(self + 0x7D0));
    *(s32 *)(self + 0x794) = 0;
    *(s32 *)(self + 0x798) = 0;
    for (i = 0; i < 16; i++) {
        ((s32 *)(self + 0x504))[i] = 0;
    }
    return self;
}
#pragma opt_strength_reduction reset
#pragma opt_unroll_instr_count reset
#pragma cplusplus reset

extern void* gPopup[];
extern void __destroy_arr(void *, void *, s32, s32);
extern void Picture_Destroy(void *, s32);
extern void Camera_Destroy(void *, s32);
extern void Scene_Destroy(void *, s32);
extern void ScreenBase_Destroy(void *, s32);
void *Popup_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        gPopup[0] = 0;
        __destroy_arr((u8 *)arg0 + 0x550, Picture_Destroy, 0x100, 2);
        Pane_Destroy((u8 *)arg0 + 0x410, -1);
        Camera_Destroy((u8 *)arg0 + 0x150, -1);
        Scene_Destroy((u8 *)arg0 + 0x50, -1);
        ScreenBase_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void *Popup_Create(void *);
void *Popup_New(void *arg0) {
    void *p;
    if (gPopup[0] != 0) {
        return gPopup[0];
    }
    p = Memory_New(0x7D0);
    if (p != 0) {
        p = Popup_Create(p);
    }
    if (p != 0) {
        gPopup[0] = Task_Start(p, arg0, -1);
    }
    return p;
}

void* Popup_Get(void);
void* Popup_Get(void) { return gPopup[0]; }

#pragma cplusplus on
class V27A080 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
};
extern "C" {
void ScreenBase_Init(void *);
void *Engine_GetRootNode(void);
void Screen_AttachNode(void *, void *);
void Camera_SetClearsDepth(void *, int);
#pragma cplusplus on
extern "C" void Popup_Init(u8 *self) {
    ScreenBase_Init(self);
    Screen_AttachNode(self + 0x50, Engine_GetRootNode());
    ((V27A080 *)(self + 0x50))->vf10(0);
    Screen_AttachNode(self + 0x150, self + 0x50);
    Camera_SetClearsDepth(self + 0x150, 0);
    Screen_AttachNode(self + 0x410, self + 0x150);
    self[0x774] = 1;
}

#pragma cplusplus on
void Popup_Release(u8 *self) {
    VDelObj **obj = (VDelObj **)self;
    int i;
    Screen_DetachNode(self + 0x50);
    Screen_DetachNode(self + 0x150);
    Screen_DetachNode(self + 0x410);
    if (obj[0x140] != 0) {
        delete obj[0x140];
        obj[0x140] = 0;
    }
    for (i = 0; i < 16; i++) {
        if (obj[0x141 + i] != 0) {
            delete obj[0x141 + i];
            obj[0x141 + i] = 0;
        }
    }
    for (s16 j = 0; j < 2; j++) {
        Screen_DetachNode(((u8 (*)[0x100])(self + 0x550))[j]);
    }
    if (obj[0x1D8] != 0) {
        delete obj[0x1D8];
        obj[0x1D8] = 0;
    }
    if (obj[0x1E0] != 0) {
        delete obj[0x1E0];
        obj[0x1E0] = 0;
    }
    FileLoader_ReleaseList(Engine_GetFiles(), (void *)edgeFile_27A51C);
    ScreenBase_Release(self);
}
#pragma cplusplus reset

#pragma cplusplus reset
}
#pragma cplusplus reset

extern void FileLoader_AreLoaded(void *, void *);
void Popup_AreFilesReady(void) {
    FileLoader_AreLoaded(Engine_GetFiles(), (void *)edgeFile_27A51C);
}

extern void FileLoader_RequestList(void *, void *);
void Popup_LoadFiles(void *arg0) {
    FileLoader_RequestList(Engine_GetFiles(), (void *)edgeFile_27A51C);
    M2C_FIELD(arg0, s32 *, 0x38) = 2;
}
#pragma push
#pragma  cplusplus on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
struct Vc27A2C4 { virtual void v08(); virtual void v0C(); virtual void v10(s32); };
struct It27A2C4 : Vc27A2C4 { u8 pad[0x100 - 4]; };
typedef struct { s16 a[2]; s16 x0, y0, x1, y1; } Rc27A2C4;
typedef struct { u8 p[0x18]; Rc27A2C4 *r; } Tx27A2C4;
typedef struct {
    u8 p0[0x410];
    u8 x410[0xf0];
    Vc27A2C4 *x500;
    Vc27A2C4 *x504[16];
    u8 p1[0x550 - 0x544];
    It27A2C4 items[2];
    f32 x750;
    f32 x754;
    u8 p2[0x760 - 0x758];
    Vc27A2C4 *x760;
    u8 p3[0x76c - 0x764];
    u32 x76c;
    u32 x770;
    u8 x774;
    u8 p4[0x780 - 0x775];
    Vc27A2C4 *x780;
} S27A2C4;
extern "C" s32 Layout_GetWidth(void);
extern "C" s32 Layout_GetHeight(void);
extern "C" void Pane_SetPosXY(void *, f32, f32);
extern "C" void *Picture_ResolveData(s32, s32);
extern "C" void Screen_AttachNode(void *, void *);
extern "C" void ScreenBase_Build(void *);
extern "C" Vc27A2C4 *ScreenShade_Add(void *);
extern "C" u8 *WindowBox_New(void *, s32);
extern "C" void Panel_PlacePieces(void *);
extern "C" Vc27A2C4 *Screen_CreateButtonIcon(void *, s32);
extern "C" void Picture_SetData(void *, void *);
extern "C" void HomeMenu_SetBlocked(s32);
extern "C" void Popup_Build(S27A2C4 *self)
{
    s32 i;
    u8 *o;
    ScreenBase_Build(self);
    self->x760 = ScreenShade_Add(self->x410);
    self->x760->v10(0);
    self->x500 = (Vc27A2C4 *)WindowBox_New(self->x410, 5);
    o = (u8 *)self->x500;
    if (*(s32 *)(o + 0x14c) != 1) {
        *(s32 *)(o + 0x14c) = 1;
        Panel_PlacePieces(o);
    }
    self->x500->v10(0);
    {
        f32 x = Layout_GetWidth() / 2;
        f32 y = Layout_GetHeight() / 2;
        Pane_SetPosXY(self->x500, x, y);
    }
    for (i = 0; i < 16; i++) {
        self->x504[i] = (Vc27A2C4 *)((void *(*)(void *, s32, s32))Label_Add)(self->x410, 0x50, 0x50);
        self->x504[i]->v10(0);
    }
    self->x76c = *(u16 *)((u8 *)self->x504[0] + 0x178);
    self->x770 = *(u16 *)((u8 *)self->x504[0] + 0x17a);
    {
        Tx27A2C4 *t = (Tx27A2C4 *)Picture_ResolveData(0x1f, 0x40092b14);
        for (i = 0; i < 2; i++) {
            Screen_AttachNode(&self->items[i], self->x410);
            self->items[i].v10(0);
            Picture_SetData(&self->items[i], t);
        }
        self->x750 = t->r->x1 - t->r->x0;
        self->x754 = t->r->y1 - t->r->y0;
    }
    self->x780 = Screen_CreateButtonIcon(self->x410, 10);
    self->x780->v10(0);
    HomeMenu_SetBlocked(1);
    self->x774 = 0;
}
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma pop
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
#pragma fp_contract off
struct VecBase_27A51C {
    f32 x, y, z, w;
    VecBase_27A51C() { x = y = z = 0.0f; w = 1.0f; }
    VecBase_27A51C(const VecBase_27A51C &o) {
        f32 a = o.x, b = o.y, c = o.z, d = o.w;
        x = a; y = b; z = c; w = d;
    }
    VecBase_27A51C &operator=(const VecBase_27A51C &o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};
typedef VecBase_27A51C Vec_27A51C __attribute__((aligned(16)));
extern "C" void Quad_SetCornerColor(void *, s32, void *);
extern "C" void WindowBox_SetScale(void *, f32, f32);
extern "C" void Screen_DetachNode(void *);
extern "C" void Screen_InsertNode(void *, void *, s32);
/* anything drawn on the screen: a picture, a text line or a window */
class Sprite_27A51C {
public:
    virtual void v08();
    virtual void v0C();
    virtual void show(s32 on);
    virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void setText(void *text);
    virtual void v44();
    virtual void setSize(f32 width, f32 height);
    virtual void v4C(); virtual void v50();
    virtual void getOrigin(Vec_27A51C *pos);
    u8 pad4[0x10];
    void *parent;                      /* 0x14 */
    u8 pad18[0xC];
    u8 flag7 : 1;                      /* 0x24 */
    u8 dirty : 1;
    u8 flags0 : 6;
    u8 pad25[0xDB];
    void reattach() {
        void *p = parent;
        Screen_DetachNode(this);
        if (p) Screen_InsertNode(this, p, -1);
    }
};
/* the dark picture behind the window */
class Shade_27A51C : public Sprite_27A51C {
public:
    f32 red, green, blue, alpha;       /* 0x100 */
};
class Window_27A51C : public Sprite_27A51C {
public:
    u8 pad100[0x44];
    s32 style;                         /* 0x144 */
    u8 pad148[0x10];
    s32 state;                         /* 0x158: 0 closed, 2 open, 3 closing */
    u8 pad15C[0x10];
    f32 openness;                      /* 0x16C */
    u8 pad170[0xC];
    u8 opening;                        /* 0x17C */
    u8 closing;                        /* 0x17D */
    u8 changed;                        /* 0x17E */
    s32 isClosed() {
        s32 closed = 0;
        if (state == 0 && opening == 0) closed = 1;
        return closed;
    }
    void open() { opening = 1; WindowBox_SetScale(this, 0.0f, 0.0f); }
    void close() { closing = 1; WindowBox_SetScale(this, 1.0f, 1.0f); }
    s32 isOpen() {
        s32 open = 0;
        if (state == 2 && closing == 0) open = 1;
        return open;
    }
};
/* the message window: up to 16 lines, a yes/no question, a number or up to 3 options */
extern "C" {
void Screen_DetachNode(void *);
void Screen_InsertNode(void *, void *, s32);
void *Label_SetFont(void *, s32);
void Quad_SetCornerColor(void *, s32, void *);
Vec_27A51C *Pane_GetPos(void *);
void Pane_SetPos(void *, void *);
void Pane_SetPosXY(void *, f32, f32);
void Pane_SetX(void *, f32);
void Panel_GetCenter(void *, void *);
}
struct Popup_27A51C {
    u8 pad0[0x50];
    Sprite_27A51C scene;               /* 0x50 */
    u8 pad150[0x3A0];
    s32 message;                       /* 0x4F0: -1 when there is none */
    s32 form;
    s32 pad;                           /* 0x4F8: the controller that answers */
    s32 lastMessage;
    Window_27A51C *window;             /* 0x500 */
    Sprite_27A51C *lines[16];          /* 0x504 */
    u8 pad544[0xC];
    Sprite_27A51C edges[2];            /* 0x550: top and bottom */
    Vec_27A51C edgeSize;               /* 0x750 */
    Shade_27A51C *shade;               /* 0x760 */
    s32 columns;                       /* 0x764 */
    s32 lineCount;                     /* 0x768 */
    s32 charWidth;
    s32 charHeight;                    /* 0x770 */
    u8 active;                         /* 0x774 */
    u8 needsAnswer;                    /* 0x775 */
    bool asksYesNo;                    /* 0x776 */
    bool answer;                       /* 0x777 */
    bool onYes;                        /* 0x778 */
    Sprite_27A51C *yesNoLine;          /* 0x77C */
    Sprite_27A51C *cursor;             /* 0x780 */
    Sprite_27A51C *numberLine;         /* 0x784 */
    s32 digits;                        /* 0x788 */
    u8 asksNumber;                     /* 0x78C */
    s32 unk790;
    s32 optionCount;                   /* 0x794 */
    s32 option;                        /* 0x798 */
    Vec_27A51C optionPos[3];           /* 0x7A0 */
    bool isYes() const { return onYes; }
    s32 getOptionCount() const { return optionCount; }
    void placeNumber() {
        Vec_27A51C middle;
        Panel_GetCenter(window, &middle);
        Pane_SetX(numberLine, middle.x - (f32)(*(u16 *)((u8 *)numberLine + 0x178) * 10 / 2));
    }
    void placeYesNo() {
        if (asksYesNo) {
            Vec_27A51C pos;
            f32 left = onYes ? -26.0f : 56.0f;
            pos = *Pane_GetPos(yesNoLine);
            pos.x += left;
            Pane_SetPos(cursor, &pos);
        }
    }
    /* the shade of the window unless another one is given */
    Shade_27A51C *pickShade(Shade_27A51C *other = 0) {
        if (other == 0) other = shade;
        return other;
    }
    s32 hasMessage() { return message != -1 ? 1 : 0; }
    s32 hasOptions() { return optionCount > 0 ? 1 : 0; }
    s32 isClosed() { return window->isClosed() ? 1 : 0; }
    s32 isDone() { return isClosed() ? 1 : 0; }
};
extern "C" {
void ScreenBase_Update(void *);
void Popup_UpdateInput(Popup_27A51C *);
void Popup_PlaceEdges(Popup_27A51C *);
void Popup_DrawProgress(u8 *, s32);
}
inline f32 atLeast_27A51C(f32 a, f32 b) { return a < b ? b : a; }
inline f32 atMost_27A51C(f32 a, f32 b) { return a > b ? b : a; }
/* every frame: input, the state of the window, how dark the back is and where the cursor goes */
extern "C" void Popup_Update(Popup_27A51C *self) {
    s32 n, i;
    bool shown = false;
    ScreenBase_Update(self);
    if (self->scene.dirty) {
        self->scene.reattach();
    }
    Popup_UpdateInput(self);
    if (self->hasMessage()) {
        Popup_PlaceEdges(self);
        if (self->window->changed) {
            switch (self->window->state) {
            case 2:
                if (self->columns < 0 || self->lineCount < 0) {
                    shown = false;
                } else {
                    shown = true;
                    for (i = 0; i < self->lineCount; i++) self->lines[i]->show(1);
                }
                if (self->asksYesNo) self->cursor->show(1);
                if (self->hasOptions()) self->cursor->show(1);
                break;
            case 3:
                for (i = 0; i < 16; i++) self->lines[i]->show(0);
                self->columns = self->lineCount = -1;
                if (self->asksYesNo) {
                    self->cursor->show(0);
                    self->asksYesNo = 0;
                    self->yesNoLine = 0;
                }
                if (self->asksNumber) {
                    self->asksNumber = 0;
                    Label_SetFont(self->numberLine, 0);
                    self->numberLine = 0;
                    self->digits = 0;
                }
                if (self->hasOptions()) self->cursor->show(0);
                break;
            }
        }
        {
            f32 dark;
            dark = 0.5f * (self->window->openness / 0.5f);
            dark = atLeast_27A51C(dark, 0.0f);
            dark = atMost_27A51C(dark, 0.5f);
            Shade_27A51C *shade = self->pickShade();
            shade->alpha = (f64)dark;
            for (i = 0; i < 4; i++) Quad_SetCornerColor(shade, i, &shade->red);
            if (dark == 0.0f) {
                self->shade->show(0);
            } else {
                self->shade->show(1);
            }
        }
        self->placeYesNo();
        if (self->getOptionCount()) {
            if (self->hasOptions()) {
                Vec_27A51C pos = self->optionPos[self->option];
                Pane_SetPosXY(self->cursor, pos.x + cursorX_27A51C, pos.y + cursorY_27A51C);
            }
        }
        Popup_DrawProgress((u8 *)self, 0);
        if (self->isDone()) {
            self->message = -1;
            self->form = -1;
            self->pad = -1;
            self->scene.show(0);
            self->window->show(0);
            for (n = 0; n < 2; n++) self->edges[n].show(0);
            self->active = 0;
        }
    }
}
#pragma cplusplus reset

struct Popup_27A51C;
void Popup_ShowMessage(struct Popup_27A51C *, s32, s32, s32, s32);
s32 Popup_Open(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (M2C_FIELD(arg0, u8 *, 0x774) != 0) {
        return 0;
    }
    Popup_ShowMessage(arg0, arg1, arg3, arg2, arg4);
    Sound_PlayEffect(Engine_GetSound(), 0x1007);
    return 1;
}

void Popup_Close(void *arg0) {
    extern void WindowBox_SetScale(void *, f32, f32);
    void *p = M2C_FIELD(arg0, void **, 0x500);
    M2C_FIELD(p, u8 *, 0x17D) = 1;
    WindowBox_SetScale(p, 1.0f, 1.0f);
    Sound_PlayEffect(Engine_GetSound(), 0x1008);
}
#pragma cplusplus on
#pragma ppc_iro_level 1
extern "C" void Popup_BuildLines(Popup_27A51C *, s32, s32);
/* shows a message: its number, one of its two forms, the controller that answers and if the back goes dark */
extern "C" void Popup_ShowMessage(Popup_27A51C *self, s32 message, s32 form, s32 pad, s32 dim) {
    Shade_27A51C *shade;
    s32 i;
    Sprite_27A51C *edge;
    s32 n;
    f32 dark;
    if ((u32)message > 0xC0) return;
    self->message = message;
    if ((u32)form > 1) return;
    self->form = form;
    if ((u32)pad > 1) return;
    self->pad = pad;
    self->needsAnswer = 0;
    Popup_BuildLines(self, message, form);
    self->scene.show(1);
    self->window->show(1);
    edge = self->edges;
    for (n = 0; n < 2; n++, edge++) edge->show(1);
    self->shade->show(dim);
    dark = 0.5f * (self->window->openness / 0.5f);
    dark = dark < 0.0f ? 0.0f : dark;
    dark = dark > 0.5f ? 0.5f : dark;
    shade = self->pickShade();
    shade->alpha = (f64)dark;
    for (i = 0; i < 4; i++) Quad_SetCornerColor(shade, i, &shade->red);
    if (dark == 0.0f) {
        self->shade->show(0);
    } else {
        self->shade->show(1);
    }
    self->lastMessage = message;
    self->active = 1;
}
#pragma ppc_iro_level reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma opt_common_subs off
extern "C" {
s32 Input_IsUpPressed(s32 pad);
s32 Input_IsDownPressed(s32 pad);
s32 Input_IsRightPressed(s32 pad);
s32 Input_IsLeftPressed(s32 pad);
s32 Input_IsAcceptPressed(s32 pad);
s32 Input_IsCancelPressed(s32 pad);
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);
void WindowBox_SetScale(void *, f32, f32);
}
/* the buttons: left and right for the yes/no question, up and down for the options, A and B to close */
extern "C" void Popup_UpdateInput(Popup_27A51C *self) {
    if (self->active != 0 && self->pad != -1) {
    if (Input_IsRightPressed(self->pad)) {
        if (self->window->isOpen()) {
            if (self->asksYesNo && self->isYes()) {
                self->onYes = !self->onYes;
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
            }
        }
    } else if (Input_IsLeftPressed(self->pad)) {
        if (self->window->isOpen()) {
            if (self->asksYesNo && !self->isYes()) {
                self->onYes = !self->onYes;
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
            }
        }
    } else if (Input_IsUpPressed(self->pad)) {
        if (self->window->isOpen()) {
            if (self->optionCount > 0 && self->option > 0) {
                self->option--;
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
            }
        }
    } else if (Input_IsDownPressed(self->pad)) {
        if (self->window->isOpen()) {
            if (self->getOptionCount() > 0 && self->option < self->optionCount - 1) {
                self->option++;
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
            }
        }
    } else if (Input_IsAcceptPressed(self->pad)) {
        if (self->window->isOpen()) {
            if (self->needsAnswer) {
                self->window->close();
                Sound_PlayEffect(Engine_GetSound(), 0x1008);
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
            }
            if (self->asksYesNo) {
                self->answer = self->onYes;
                return;
            }
            return;
        }
    } else if (Input_IsCancelPressed(self->pad)) {
        if (self->window->isOpen()) {
            if (self->optionCount <= 0) {
                if (self->needsAnswer) {
                    self->window->close();
                    Sound_PlayEffect(Engine_GetSound(), 0x1008);
                    Sound_PlayEffect(Engine_GetSound(), 0x1002);
                }
                if (self->asksYesNo) self->answer = 0;
            }
        }
    }
    }
}
#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma cplusplus on
extern "C" {
void Panel_CalcTextBounds(void *, void *, void *, s32, s32, s32, s32);
s32 Layout_GetWidth(void);
}
/* opens the window with room for the text and gives back where the text starts */
extern "C" void Popup_OpenWindow(Popup_27A51C *self, Vec_27A51C *pos, s32 columns, s32 lines, s32 width) {
    s32 closed;
    Window_27A51C *window;
    s32 state;
    bool opened;
    closed = 0;
    window = self->window;
    state = window->state;
    if (state == 0 && window->opening == 0) closed = 1;
    if ((closed ? 1 : 0) == 0) {
        opened = false;
        return;
    }
    Vec_27A51C size;
    Panel_CalcTextBounds(self->window, &size, pos, columns, lines, self->charWidth, self->charHeight);
    size.x = width;
    size.y += marginY_27A51C * 2;
    size.x = size.x > 290.0f ? size.x : 290.0f;
    if (size.x > 462.0f) size.x = 462.0f;
    if (size.y > 376.0f) size.y = 376.0f;
    self->window->setSize(size.x, size.y);
    self->window->getOrigin(pos);
    pos->y += marginY_27A51C;
    pos->x = (f32)(Layout_GetWidth() / 2) - (f32)(width / 2);
    self->window->open();
    Popup_PlaceEdges(self);
}
#pragma cplusplus reset
#pragma cplusplus on
#pragma fp_contract off
extern "C" {
void WindowBox_GetCurrentSize(void *, void *);
void Panel_GetCornerSizes(void *, void *, s32);
void Pane_SetScaleX(void *, f32);
}
inline f32 smaller_27B1C4(const f32 &a, const f32 &b) { return a < b ? a : b; }
/* puts the two decorated edges above and below the window, not wider than the window */
extern "C" void Popup_PlaceEdges(Popup_27A51C *self) {
    Vec_27A51C middle;
    Vec_27A51C size, top, bottom;
    middle = *Pane_GetPos(self->window);
    WindowBox_GetCurrentSize(self->window, &size);
    Panel_GetCornerSizes(&top, &bottom, self->window->style);
    Vec_27A51C pos;
    Vec_27A51C edge;
    edge.x = smaller_27B1C4(size.x, self->edgeSize.x);
    edge.y = self->edgeSize.y;
    for (s32 i = 0; i < 2; i++) {
        pos.x = middle.x - 0.5f * edge.x;
        pos.y = middle.y;
        if (i == 0) {
            pos.y += -(0.5f * size.y + top.y) + 14.0f;
        } else {
            pos.y += 0.5f * size.y + bottom.y - self->edgeSize.y - 14.0f - 1.0f;
        }
        Pane_SetPosXY(&self->edges[i], pos.x, pos.y);
        Pane_SetScaleX(&self->edges[i], edge.x / self->edgeSize.x);
    }
}
#pragma fp_contract reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma fp_contract off
#pragma function_align 4
/* the letters of a line are kept in blocks of 200 */
struct LetterPlace_27B42C {
    u32 index;
    u8 *list;
    LetterPlace_27B42C(u8 *l, u32 i) : index(i), list(l) {}
    bool operator==(const LetterPlace_27B42C &o) const { return list == o.list && index == o.index; }
    bool operator!=(const LetterPlace_27B42C &o) const { return !(*this == o); }
    void operator++(int) {
        LetterPlace_27B42C old = *this;
        index++;
    }
    static u16 &at(u8 *l, u32 i) {
        u32 k;
        u8 *node;
        u32 rest;
        u32 block;
        block = i / 200;
        rest = i % 200;
        node = l + 0x10;
        for (k = 0; k < block; k++) node = *(u8 **)(node + 4);
        return *(u16 *)(node + rest * 2 + 0xC);
    }
    u16 &operator*() const { return at(list, index); }
};
struct Line_27B42C {
    u8 pad0[4];
    u8 list[4];
    u32 length;                        /* 8 */
    u8 padC[0x1AC];
    s32 flags;                         /* 0x1B8: 1 centred, 2 needs an answer, 4 yes/no, 8 number, 0x10 option */
    s32 columns;
    s32 blanks;                        /* 0x1C0 */
    bool isBefore(const LetterPlace_27B42C &it, u32 n) {
        LetterPlace_27B42C end(list, n);
        return it != end;
    }
};
struct LineSource_27B42C {
    s8 flags;
    u16 *text;
};
extern "C" {
void *memset(void *, int, u32);
s32 Font_GetLetterWidth(s32, s32);
void *GlyphText_GetString(void *);
void *Popup_GetMessageLines(s32);
void *Popup_GetLineSource(s32);
void Popup_SetSlotLetter(u16 *, u32);
s32 PopupLine_Create(s32);
void *PopupLine_Destroy(void *, int);
void Popup_SetButtonWords(void *, u16 *, void *);
void Popup_SetRemoteNumber(void *, u16 *, u32);
void Popup_FillCodes(void *, u16 *);
void Popup_OpenWindow(Popup_27A51C *, Vec_27A51C *, s32, s32, s32);
void Pane_AddX(void *, f32);
}
static inline void copyText_27B42C(u16 *to, const u16 *from) {
    while (*from != 0xFFFF) *to++ = *from++;
    *to = 0xFFFF;
}
static inline s32 textWidth_27B42C(u16 *text) {
    s32 width = 0;
    for (s32 i = 0; text[i] != 0xFFFF; i++) width += Font_GetLetterWidth(0, text[i]);
    return width;
}
/* builds the lines of a message, opens the window with the room they need and places them */
extern "C" void Popup_BuildLines(Popup_27A51C *self, s32 message, s32 form) {
    Line_27B42C lines[16];
    s32 *sources = (s32 *)Popup_GetMessageLines(message);
    __construct_array(lines, (void *)PopupLine_Create, (void *)PopupLine_Destroy, sizeof(Line_27B42C), 16);
    Line_27B42C *line;
    s32 count = 0;
    s32 widest = 0;
    self->columns = 0;
    self->lineCount = 0;
    self->optionCount = 0;
    self->option = 0;
    for (; sources[count] >= 0 && count < 16; count++) {
        LineSource_27B42C *source = (LineSource_27B42C *)Popup_GetLineSource(sources[count]);
        line = &lines[count];
        u16 text[80];
        line->flags = source->flags;
        memset(text, 0, sizeof(text));
        if (line->flags & 4) {
            copyText_27B42C(text, numberText_27A51C);
        } else if (line->flags & 8) {
            s32 i;
            for (i = 0; i < 10; i++) text[i] = 0x59;
            text[i] = 0xFFFF;
        } else if (line->flags & 0x10) {
            copyText_27B42C(text, source->text);
        } else {
            copyText_27B42C(text, source->text);
        }
        Popup_SetSlotLetter(text, form);
        Popup_SetButtonWords(self, text, (void *)self->pad);
        Popup_SetRemoteNumber(self, text, form);
        Popup_FillCodes(line, text);
        s32 length = line->length;
        s32 blanks = 0;
        for (LetterPlace_27B42C it(line->list, 0); line->isBefore(it, length); it++) {
            if (*it == 0) blanks++;
        }
        line->blanks = blanks;
        line->columns = length;
        if (self->columns < line->columns) self->columns = line->columns;
        if ((line->flags & 2) || (line->flags & 4) || (line->flags & 0x10)) self->needsAnswer = 1;
        s32 width = textWidth_27B42C((u16 *)GlyphText_GetString(line));
        if (widest < width) widest = width;
    }
    self->lineCount = count;
    if (self->columns > 80) {
        __destroy_arr(lines, (void *)PopupLine_Destroy, sizeof(Line_27B42C), 16);
        return;
    }
    if (count > 16) {
        __destroy_arr(lines, (void *)PopupLine_Destroy, sizeof(Line_27B42C), 16);
        return;
    }
    f32 height = count * self->charHeight;    /* never used, as in the original */
    Vec_27A51C origin;
    Vec_27A51C centre;
    Popup_OpenWindow(self, &origin, self->columns, count, widest);
    Panel_GetCenter(self->window, &centre);
    for (s32 i = 0; i < self->lineCount; i++) {
        line = &lines[i];
        Sprite_27A51C *out = self->lines[i];
        if (line->flags & 1) {
            s32 width = textWidth_27B42C((u16 *)GlyphText_GetString(line));
            Pane_SetPosXY(out, centre.x - 0.5f * width, origin.y + i * self->charHeight);
        } else {
            Pane_SetPosXY(out, origin.x, origin.y + i * self->charHeight);
        }
        out->setText(GlyphText_GetString(line));
        if (line->flags & 4) {
            Pane_SetX(out, 210.0f);
            self->yesNoLine = out;
            self->asksYesNo = 1;
            self->onYes = 1;
            self->answer = 1;
            self->cursor->show(0);
            self->placeYesNo();
        } else if (line->flags & 8) {
            self->numberLine = out;
            Label_SetFont(out, 2);
            self->placeNumber();
            self->asksNumber = 1;
        } else if (line->flags & 0x10) {
            Pane_AddX(out, 32.0f);
            Vec_27A51C pos = *Pane_GetPos(out);
            self->optionPos[self->optionCount] = pos;
            self->optionCount++;
        }
    }
    if (self->getOptionCount() > 0) {
        if (self->hasOptions()) self->cursor->show(0);
    }
    __destroy_arr(lines, (void *)PopupLine_Destroy, sizeof(Line_27B42C), 16);
}
#pragma function_align reset
#pragma fp_contract reset
#pragma cplusplus reset

M2C_UNK GlyphText_Create();
s32 PopupLine_Create(s32 arg0) {
    GlyphText_Create();
    return arg0;
}

void *GlyphText_Destroy(void *, int);
void *PopupLine_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        GlyphText_Destroy(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma opt_propagation off
#pragma cplusplus on
#pragma cplusplus on
#pragma opt_propagation off
#pragma opt_lifetimes off
extern "C" void Popup_DrawProgress(u8 *arg0, s32 arg1) {
    extern void GlyphText_AppendGlyph(void *, u16);
    extern void *GlyphText_GetString(void *);
    extern u32 gFrameCount;
    u8 buf[0x1B8];
    u16 a;
    u16 b;
    s32 i;
    u16 first;
    u32 v;
    if (arg0[0x78C] != 0) {
        v = gFrameCount;
        if (arg1 == 0 && (v & 0xF) != 0) {
            return;
        }
        first = 0x59;
        b = 0x59;
        a = first | 0xA000;
        if (v & 0x10) {
            a = first | 0x8000;
        }
        b = b | 0x8000;
        GlyphText_Create(buf);
        for (i = 0; i < 10; i++) {
            if (i < 10 - *(s32 *)(arg0 + 0x788)) {
                GlyphText_AppendGlyph(buf, 0);
            } else if (i == 10 - *(s32 *)(arg0 + 0x788)) {
                GlyphText_AppendGlyph(buf, a);
            } else {
                GlyphText_AppendGlyph(buf, b);
            }
        }
        (*(VObj270154b **)(arg0 + 0x784))->vf40(GlyphText_GetString(buf));
        GlyphText_Destroy(buf, -1);
    }
}
#pragma opt_lifetimes reset
#pragma opt_propagation reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma opt_propagation reset
typedef struct { u16 c[9]; } Tab27BD58;
__declspec(section ".rodata") static Tab27BD58 from_27BD58_22FF4 = { { 0xDC, 0, 0xDD, 0x110, 0x10F, 0x10F, 0x10A, 0x109, 0xFFFF } };
__declspec(section ".rodata") static Tab27BD58 lbl_1_rodata_23008 = { { 0xFC, 0, 0xDD, 0x110, 0x10F, 0x10F, 0x10A, 0x109, 0xFFFF } };
#pragma legacy_struct_alignment on
#pragma dont_inline off
static inline s32 ncmp27BD58(u16 *a, u16 *b, s32 n) {
    while (*a == *b) {
        a++;
        b++;
        if (--n <= 0) {
            return 0;
        }
    }
    return *a - *b;
}
void Popup_SetButtonWords(void *unused, u16 *s, void *who) {
    extern s32 Input_GetControllerType(void *);
    s32 len;
    s32 i;
    if (Input_GetControllerType(who) == 2) {
        union { Tab27BD58 tab; s32 align; } from;
        Tab27BD58 to;
        from.tab = from_27BD58_22FF4;
        to = lbl_1_rodata_23008;
        for (len = 0; from.tab.c[len] != 0xFFFF; len++) {
        }
        for (; *s != 0xFFFF; s++) {
            if (ncmp27BD58(s, from.tab.c, len) == 0) {
                for (i = 0; i < len; i++) {
                    s[i] = to.c[i];
                }
                s += len;
            }
        }
    }
}
#pragma dont_inline reset
#pragma legacy_struct_alignment reset
#pragma inline_depth(8)
#pragma dont_inline off
#pragma function_align 4
static inline s32 cmp27BF88(const u16 *a, const u16 *b, s32 n) {
    while (*a == *b) {
        n--;
        a++;
        b++;
        if (n <= 0) {
            return 0;
        }
    }
    return *a - *b;
}
static inline s32 len27BF88(const u16 *s) {
    s32 n = 0;
    while (s[n] != 0xFFFF) {
        n++;
    }
    return n;
}
typedef struct Table27BF88_1 { u16 v[14]; } Table27BF88_1;
__declspec(section ".rodata") static Table27BF88_1 lbl_1_rodata_2301C = { { 0x00f2,0x0104,0x0104,0x0000,0x00ed,0x0100,0x0108,0x010a,0x010f,0x0100,0x0000,0x00cc,0x00eb,0xffff } };
typedef struct Table27BF88_2 { u16 v[14]; } Table27BF88_2;
__declspec(section ".rodata") static Table27BF88_2 lbl_1_rodata_23038 = { { 0x00f2,0x0104,0x0104,0x0000,0x00ed,0x0100,0x0108,0x010a,0x010f,0x0100,0x0000,0x00cd,0x00eb,0xffff } };
/* seven numbers that no function of the file reads */
const f32 lbl_1_rodata_23054[7] = { -26.0f, 56.0f, 0.5f, 0.5f, 210.0f, 32.0f, 0.0f };
#pragma legacy_struct_alignment on
void Popup_SetRemoteNumber(void *arg0, u16 *dst, u32 mode) {
    if (mode <= 1) {
        Table27BF88_1 tb = lbl_1_rodata_2301C;
        Table27BF88_2 ta = lbl_1_rodata_23038;
        const u16 *src = ta.v;
        s32 n;
        if (mode == 0) {
            src = tb.v;
        }
        n = len27BF88(src);
        while (*dst != 0xFFFF) {
            if (cmp27BF88(dst, tb.v, n) == 0) {
                s32 i;
                for (i = 0; i < n; i++) {
                    dst[i] = src[i];
                }
                dst += n;
            }
            dst++;
        }
    }
}
#pragma legacy_struct_alignment reset
#pragma function_align reset
#pragma dont_inline reset
#pragma function_align 4
typedef struct { u16 c[11]; } Digits27C208;
typedef struct { u16 c[2]; } Sign27C208;
typedef struct { u16 c[32]; } __attribute__((aligned(8))) Buf27C208;
typedef struct { Digits27C208 d; } __attribute__((aligned(4))) Wrap27C208;
extern char numberFormatB3CD8[];   /* "%d" */
extern char lbl_1_data_EC24[];   /* "" */
__declspec(section ".rodata") static Digits27C208 lbl_1_rodata_23070 = { { 0xCB, 0xCC, 0xCD, 0xCE, 0xCF, 0xD0, 0xD1, 0xD2, 0xD3, 0xD4, 0xFFFF } };
__declspec(section ".rodata") static Sign27C208 lbl_1_rodata_23088 = { { 0x1B, 0xFFFF } };
extern u16 gNumberText[];
void GlyphText_Clear(void *);
void GlyphText_AppendString(void *, u16 *);
void *Popup_Get(void);
int sprintf(char *, const char *, ...);
#pragma legacy_struct_alignment on
#pragma dont_inline off
#pragma inline_depth(8)
#pragma inline_max_size(20000)
#pragma inline_max_total_size(100000)
static inline void cat27C208(u16 *dst, const u16 *src, s32 count) {
    const u16 *p = src;
    s32 n = count;
    s32 i = 0;
    while (dst[i] != 0xFFFF) i++;
    while (*p != 0xFFFF) {
        dst[i++] = *p++;
        if (--n <= 0) break;
    }
    dst[i] = 0xFFFF;
}
static inline void copy27C208(u16 *dst, const u16 *src) {
    u16 *d = dst;
    while (*src != 0xFFFF) {
        *d++ = *src++;
    }
    *d = 0xFFFF;
}
static inline void number27C208(void *self, s32 n) {
    s32 i;
    s32 len;
    Wrap27C208 digits;
    Buf27C208 b;
    s32 v;
    v = n;
    digits.d = lbl_1_rodata_23070;
    memset(gNumberText, 0xFFFF, 0x20);
    memset(b.c, 0xFFFF, 0x20);
    if (n < 0) {
        Sign27C208 sign = lbl_1_rodata_23088;
        copy27C208(gNumberText, sign.c);
        v = -n;
    }
    {
        s32 str[0x20] = { 0 };
        sprintf((char *)str, numberFormatB3CD8, v);
        len = strlen((char *)str);
        strcpy((char *)str, lbl_1_data_EC24);
    }
    for (i = 0; i < len; i++) {
        cat27C208(b.c, &digits.d.c[v % 10], 1);
        v /= 10;
    }
    for (i = len - 1; i >= 0; i--) {
        cat27C208(gNumberText, &b.c[i], 1);
    }
    GlyphText_AppendString(self, gNumberText);
}
extern void ScreenBase_ForgetChild(void);
extern void Screen_EndSheet(void);
extern void Screen_OpenSheet(void);
extern void Screen_Resume(void);
extern void Screen_RunState(void);
extern void Screen_StartBuild(void);
extern void Screen_Suspend(void);
extern void Screen_WaitFiles(void);
extern void ScreenBase_CompilePictures(void);
extern void ScreenBase_UpdateHide(void);
extern void ScreenBase_ShowHiddenPage(void);
extern void ScreenBase_UpdateReturn(void);
extern void ScreenBase_UpdateEnter(void);
extern void ScreenBase_UpdateLeave(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateSheet(void);
extern void ScreenBase_UpdateHelpOverlay(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_ShowSheetLayer(void);
extern void ScreenBase_HideSheetLayer(void);
extern void ScreenBase_ShowMainLayers(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void UpdateTask_TryCast(void);
s32 marginY_27A51C = 20;
f32 cursorX_27A51C = -26.0f;
void *lbl_1_data_6DB10[34] = {
    0, 0, (void *)Popup_Destroy, (void *)UpdateTask_TryCast, (void *)ScreenBase_ForgetChild, (void *)Screen_RunState,
    (void *)Popup_Release, (void *)Popup_Init, (void *)Popup_AreFilesReady, (void *)Popup_LoadFiles, (void *)Screen_WaitFiles,
    (void *)Screen_StartBuild, (void *)Popup_Build, (void *)ScreenBase_UpdateEnter, (void *)Popup_Update, (void *)ScreenBase_UpdateLeave,
    (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)ScreenBase_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay,
    (void *)ScreenBase_UpdateHide, (void *)ScreenBase_ShowHiddenPage, (void *)ScreenBase_UpdateReturn, (void *)ScreenBase_CompilePictures, (void *)Screen_OpenSheet,
    (void *)ScreenBase_ShowSheetLayer, (void *)ScreenBase_HideSheetLayer, (void *)ScreenBase_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, 0
};

void Popup_WriteCodeNumber(void *self, u32 kind) {
    GlyphText_Clear(self);
    switch (kind) {
    case 0:
        number27C208(self, 7);
        break;
    case 3:
        number27C208(self, 9);
        break;
    case 4:
        number27C208(self, 8);
        break;
    case 5:
        number27C208(self, 7);
        break;
    case 6:
        number27C208(self, 10);
        break;
    case 7:
        number27C208(self, 8);
        break;
    case 8:
        number27C208(self, 0x3a);
        break;
    case 9:
        number27C208(self, 0x3b);
        break;
    case 1:
        number27C208(self, 0x200);
        break;
    case 2:
        number27C208(self, *(s32 *)((u8 *)Popup_Get() + 0x790));
        break;
    }
}
#pragma inline_max_total_size reset
#pragma inline_max_size reset
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma legacy_struct_alignment reset
#pragma function_align reset

#pragma inline_depth(smart)

f32 cursorY_27A51C;
void * gPopup[1];
