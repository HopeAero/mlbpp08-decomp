/* Functions from 0x0027F380 to 0x002C474C of ovl_main, found by decomp-toolkit. */
#include "common.h"
typedef struct MSortState { u32 i; u32 j; u32 k; u32 n; u8 *a; u8 *b; } MSortState;
extern MSortState I296;
#define MS_I (I296.i)
#define MS_J (I296.j)
#define MS_K (I296.k)
#define MS_N (I296.n)
#define MS_A (I296.a)
#define MS_B (I296.b)
typedef struct { s32 a; s32 b; } Fn2C39ACE;
typedef struct {
    u8 pad0[0x200];
    s32 count;
    s32 units;
    u8 pad1[4];
    u8 list[0x714];
    Fn2C39ACE tbl[200];
} Fn2C39ACS;
static inline void Fn2C39AC_fill(Fn2C39ACS *s, s32 lo, s32 hi) {
    s32 k;
    for (k = lo; k < hi; k++) {
        s->tbl[k].a = 0;
        s->tbl[k].b = -1;
    }
}
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) FQuat2AB260;
void Match_SetOptionPreset(int, int);
static inline void h2A0138(int a, u8 *p) {
    Match_SetOptionPreset(a, p[0xE]);
}
extern u8 *gMiniMatch;
extern void Memory_Free(void *);
extern void *Heap_Alloc(void *, s32, s32);
extern u8 gMem1Heap[];
void *memset(void *, int, unsigned long);
/* Work area of this module: freed, reallocated and cleared section by section. */
#pragma push
#pragma dont_inline off
static inline void FreeWork_29509C(void) {
    if (gMiniMatch != NULL) {
        Memory_Free(gMiniMatch);
        gMiniMatch = NULL;
    }
}
static inline void AllocWork_29509C(void) {
    if (gMiniMatch == NULL) {
        gMiniMatch = Heap_Alloc(gMem1Heap, 0xCA4, 0x20);
    }
}
static inline void ClearWork_29509C(void) {
    memset(gMiniMatch, 0, 0x1C4);
    memset(gMiniMatch + 0x1C4, 0, 4);
    memset(gMiniMatch + 0x1C8, 0, 0x16);
    memset(gMiniMatch + 0x1DE, 0, 1);
    memset(gMiniMatch + 0x1DF, 0, 0x1A);
    memset(gMiniMatch + 0x1FC, 0, 0x2C4);
    memset(gMiniMatch + 0x4C0, 0, 0x3F0);
    memset(gMiniMatch + 0x8B0, 0, 0x1C0);
    memset(gMiniMatch + 0xA70, 0, 0x230);
    memset(gMiniMatch + 0xCA0, 0, 2);
}
#pragma pop
extern void *Picture_ResolveData(s32, s32);
extern void MessageWindow_Create(void *);
extern void Pane_Create(void *);
extern void *lbl_1_data_6DCE0[];
#pragma cplusplus on
class Del28276C {
public:
    virtual ~Del28276C();
};
class Unk28276C {
public:
    void *vtbl;
    char pad[0x54C];
    Del28276C *m_550;
    Del28276C *m_554;
    Del28276C *m_558;
    Del28276C *m_55C;
    Del28276C *m_560;
};
extern "C" void Pane_Destroy(void *, s32);
extern "C" void MessageWindow_Destroy(void *, s32);
#pragma cplusplus reset
extern s32 PlayerTable_GetSubPositionGrade(void *arg0);
extern void *Vec_AddSelf(void *, void *);
extern u8 fn_1_18A72C(void);
extern u8 **lbl_1_bss_12068;
extern u8 *gAtBat;
#pragma cplusplus on
extern "C" {
}
#pragma cplusplus reset
s32 Player_GetNightGameTrait();
extern void PlayerTable_HasCarelessTrait(void);
extern void PlayerTable_HasNaturalCutTrait(void);
extern void PlayerTable_HasGyroballTrait(void);
extern void *Engine_GetSound(void);
extern void *Memory_NewInHeap(s32, s32);
extern void Memory_Delete(void *);

extern void (*lbl_1_data_6E28C[])(void);

extern s32 (*gAbilityGradeTestsById[17])(void *, s32);
extern int (*gAbilityTestsById[114])(void *);

extern s32 (*gAbilityGradesById[17])(void *);

typedef struct Unk28FA58Elem {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3[0x41];
    u8 unk44;
    u8 unk45[0x2B];
} Unk28FA58Elem;

typedef struct Unk28FA58 {
    u8 unk0[0x10];
    u8 unk10;
    u8 unk11[0x89F];
    Unk28FA58Elem unk8B0[4];
} Unk28FA58;

#define GAME_EAD8 ((Unk28FA58 *)gMiniMatch)

void MiniMatch_ShowCall(int, int);
void MiniMatch_AddFielderMark(int, int);
void MiniMatch_SetBatterHurtPose(void);
void MiniMatch_AnimateRunner(int);
int Bases_CountOccupied(void);
void Match_LogResult(int, int);
void PitchLog_SetResult(int);
void Bases_AdvanceForced(void);
void Match_FinishPlay(void);
extern u8 *gMatch;
static inline s32 fn_1_290D50_ok(s32 i) {
    if (gMatch[i * 0x18 + 0x1DF38] == 0xFF) return 1;
    if (gMiniMatch[i * 0x70 + 0x8B0] != 0) return 1;
    if (gMiniMatch[i * 0x70 + 0x8B1] >= 2) return 1;
    return 0;
}
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);
extern void (*lbl_1_data_6E280[])(void);

void MiniMatch_SetManMovement(Unk28FA58Elem *, u32);

void Player_HasPullHitterTrait(void *arg0, void *arg1);
void Player_HasBarehandTrait(void *arg0, void *arg1);
void Player_HasPivotManTrait(void *arg0, void *arg1);
u32 PlayerTable_HasPoorSetPositionTrait(void *arg0);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
void (TextWindow_StepStart)();

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline reset

#pragma cplusplus on
class V280318 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1C(); virtual void v20(); virtual void v24(); virtual s32 f28(s32 *); virtual s32 f2C(s32 *, u16); virtual void f30();
};
#pragma dont_inline off
static inline s32 F28_280318(void *o, s32 *a) { return ((V280318 *)o)->f28(a); }
static inline s32 F2C_280318(void *o, s32 *a, u16 b) { return ((V280318 *)o)->f2C(a, b); }
static inline void F30_280318(void *o) { ((V280318 *)o)->f30(); }
#pragma cplusplus reset

#pragma dont_inline reset

extern void Pane_SetPosXY(void *, f32, f32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma cplusplus on

#pragma dont_inline on
#pragma optimize_for_size on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset
#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus on
#pragma dont_inline on
#pragma fp_contract off

#pragma fp_contract reset
#pragma dont_inline reset
#pragma cplusplus reset
static inline f32 U2815F8(u32 x) { return x; }

#pragma opt_propagation reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma use_lmw_stmw reset

#pragma function_align 4

#pragma function_align reset

#pragma function_align 4
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma function_align reset
#pragma use_lmw_stmw on
#pragma function_align 4
typedef struct { u16 code[32]; } __attribute__((aligned(8))) Text281F68;
typedef struct { char c[128]; } __attribute__((aligned(8))) Chars281F68;
#pragma legacy_struct_alignment on
/* writes a number as 16-bit game text, ending in 0xFFFF */

#pragma legacy_struct_alignment reset
#pragma use_lmw_stmw reset
#pragma function_align reset

#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma opt_dead_assignments off

#pragma opt_dead_assignments reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset

/* Prepares a window that asks a question with yes and no. */
void *YesNoWindow_Create(void *self, void *a, void *a2, void *b, void *c) {
    MessageWindow_Create(self);
    *(void **)((u8 *)self + 0x464) = b;
    *(s32 **)self = ((s32 *)lbl_1_data_6DCE0);
    *(void **)((u8 *)self + 0x468) = c;
    Pane_Create((u8 *)self + 0x470);
    *(s32 *)((u8 *)self + 0x550) = 0;
    *(s32 *)((u8 *)self + 0x554) = 0;
    *(s32 *)((u8 *)self + 0x558) = 0;
    *(s32 *)((u8 *)self + 0x55C) = 0;
    *(s32 *)((u8 *)self + 0x560) = 0;
    *(s32 *)((u8 *)self + 0x564) = 0x19;
    *(f32 *)((u8 *)self + 0x578) = 0.0f;
    *(f32 *)((u8 *)self + 0x574) = 0.0f;
    *(f32 *)((u8 *)self + 0x570) = 0.0f;
    *(f32 *)((u8 *)self + 0x57C) = 1.0f;
    *((u8 *)self + 0x580) = 0;
    *((u8 *)self + 0x581) = 1;
    *((u8 *)self + 0x582) = 1;
    *((u8 *)self + 0x583) = 1;
    return self;
}

#pragma cplusplus on
/* Destroys a window with a yes or no question. */
extern "C" void *YesNoWindow_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        ((Unk28276C *)arg0)->vtbl = ((s32 *)lbl_1_data_6DCE0);
        if (((Unk28276C *)arg0)->m_554 != 0) {
            delete ((Unk28276C *)arg0)->m_554;
            ((Unk28276C *)arg0)->m_554 = 0;
        }
        if (((Unk28276C *)arg0)->m_558 != 0) {
            delete ((Unk28276C *)arg0)->m_558;
            ((Unk28276C *)arg0)->m_558 = 0;
        }
        if (((Unk28276C *)arg0)->m_55C != 0) {
            delete ((Unk28276C *)arg0)->m_55C;
            ((Unk28276C *)arg0)->m_55C = 0;
        }
        if (((Unk28276C *)arg0)->m_560 != 0) {
            delete ((Unk28276C *)arg0)->m_560;
            ((Unk28276C *)arg0)->m_560 = 0;
        }
        if (((Unk28276C *)arg0)->m_550 != 0) {
            delete ((Unk28276C *)arg0)->m_550;
            ((Unk28276C *)arg0)->m_550 = 0;
        }
        Pane_Destroy((u8 *)arg0 + 0x470, -1);
        MessageWindow_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma cplusplus on
class V2828C0 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C();
};
extern "C" void Screen_AttachNode(void *, void *);
/* Makes a window with a yes or no question and puts it on the screen. */
extern "C" void *YesNoWindow_Add(void *arg0, void *arg1, void *arg2, void *arg3, void *arg4) {
    V2828C0 *p = (V2828C0 *)Memory_NewInHeap(0x590, 1);
    if (p != 0) {
        p = (V2828C0 *)YesNoWindow_Create(p, arg1, arg2, arg3, arg4);
    }
    if (p != 0 && arg0 != 0) {
        Screen_AttachNode(p, arg0);
    }
    p->v3C();
    return p;
}
#pragma cplusplus reset
#pragma opt_optimizecontrolflow off
typedef struct V28295C { f32 x, y, z, w; } __attribute__((aligned(16))) V28295C;
/* One frame of the window: keeps the pointer beside yes or no. */
void YesNoWindow_Update(u8 *p) {
    extern void MessageWindow_Update(u8 *);
    extern void ButtonIcon_GetSize(void *, V28295C *);
    extern f32 *Pane_GetPos(void *);
    extern void Pane_SetPos(void *, void *);
    V28295C o;
    V28295C v;
    f32 *src;
    MessageWindow_Update(p);
    v.x = v.y = v.z = 0.0f;
    v.w = 1.0f;
    o.x = o.y = o.z = 0.0f;
    o.w = 1.0f;
    ButtonIcon_GetSize(*(void **)(p + 0x550), &o);
    switch (*(s32 *)(p + 0xDC)) {
    case 0:
        if (p[0x582] != 0) src = Pane_GetPos(*(void **)(p + 0x554));
        else src = Pane_GetPos(*(void **)(p + 0x558));
        v.x = src[0];
        v.y = src[1];
        v.z = src[2];
        v.w = src[3];
        break;
    case 1:
        if (p[0x582] != 0) src = Pane_GetPos(*(void **)(p + 0x55C));
        else src = Pane_GetPos(*(void **)(p + 0x560));
        v.x = src[0];
        v.y = src[1];
        v.z = src[2];
        v.w = src[3];
        break;
    default:
        return;
    }
    v.x += -o.x + *(f32 *)(p + 0x570);
    v.y += *(f32 *)(p + 0x574);
    Vec_AddSelf(&v, Pane_GetPos(p + 0x470));
    Pane_SetPos(*(void **)(p + 0x550), &v);
}
#pragma opt_optimizecontrolflow reset

void YesNoWindow_BuildAnswers(void *);
void MessageWindow_Build(void *);
/* Creates the parts of the window and its two answers. */
void YesNoWindow_Build(void *arg0) {
    MessageWindow_Build(arg0);
    YesNoWindow_BuildAnswers(arg0);
}

void MessageWindow_SetPicture(void *, s32);
/* Puts a picture as the question, and chooses the first answer pointed at and the gap. */
void YesNoWindow_SetPicture(void *arg0, s32 arg1, u8 arg2, s32 arg3) {
    M2C_FIELD(arg0, s32 *, 0x564) = arg3;
    MessageWindow_SetPicture(arg0, arg1);
    M2C_FIELD(arg0, u8 *, 0x583) = arg2;
}

void MessageWindow_SetText(void *, s32, s32);
/* Puts a text as the question, and chooses the first answer pointed at and the gap. */
void YesNoWindow_SetText(void *arg0, s32 arg1, s32 arg2, u8 arg3, s32 arg4) {
    M2C_FIELD(arg0, s32 *, 0x564) = arg4;
    MessageWindow_SetText(arg0, arg1, arg2);
    M2C_FIELD(arg0, u8 *, 0x583) = arg3;
}

void MessageWindow_Open(void *);
/* Opens the window with its first answer pointed at. */
void YesNoWindow_Open(void *arg0) {
    void *p;
    MessageWindow_Open(arg0);
    M2C_FIELD(arg0, u8 *, 0x582) = M2C_FIELD(arg0, u8 *, 0x583);
    p = M2C_FIELD(arg0, void **, 0x550);
    M2C_FIELD(p, u8 *, 0x1EC) = 1;
    M2C_FIELD(arg0, u8 *, 0x580) = 0;
}

void MessageWindow_OpenQuietly(void *);
/* Opens the window without the sounds of accepting or going back when it closes. */
void YesNoWindow_OpenQuietly(void *arg0) {
    void *p;
    MessageWindow_OpenQuietly(arg0);
    M2C_FIELD(arg0, u8 *, 0x582) = M2C_FIELD(arg0, u8 *, 0x583);
    p = M2C_FIELD(arg0, void **, 0x550);
    M2C_FIELD(p, u8 *, 0x1EC) = 1;
    M2C_FIELD(arg0, u8 *, 0x580) = 0;
}
#pragma ppc_iro_level 0
#define ABS282C0C(x) ((x) >= 0 ? (x) : -(x))
#define MAX282C0C(a, b) ((a) > (b) ? (a) : (b))
/* Works out the size of the window with the two answers under the question. */
void YesNoWindow_Measure(u8 *p) {
    void Pane_MeasureTreeBox(s32 *, void *);
    extern void MessageWindow_Measure(u8 *);
    s32 v[4];
    MessageWindow_Measure(p);
    v[0] = 0;
    v[1] = 0;
    v[2] = 0;
    v[3] = 0;
    ((s32 (*)())Pane_MeasureTreeBox)(v, p + 0x470);
    *(f32 *)(p + 0xF4) += (f32)*(s32 *)(p + 0x564);
    *(f32 *)(p + 0xF0) = MAX282C0C(*(f32 *)(p + 0xF0), (f32)ABS282C0C(v[2] - v[0]));
    *(f32 *)(p + 0xF4) += (f32)ABS282C0C(v[1] - v[3]);
}
#pragma ppc_iro_level reset

extern void MessageWindow_CenterContent(void *);
extern void Pane_MeasureTreeBox(s32 *, void *);
#pragma fp_contract off
/* the library's abs */
static inline s32 abs282D3C(s32 n) { s32 mask = n >> 31; return (mask ^ n) - mask; }
#pragma dont_inline off
/* Puts the two answers in the middle at the bottom of the window. */
void YesNoWindow_PlaceAnswers(u8 *arg0) {
    s32 r[4];
    s32 height;
    s32 width;
    f32 bottom;
    MessageWindow_CenterContent(arg0);
    r[0] = 0;
    r[1] = 0;
    r[2] = 0;
    r[3] = 0;
    Pane_MeasureTreeBox(r, arg0 + 0x470);
    height = __abs(r[1] - r[3]);
    width = abs282D3C(r[2] - r[0]);
    Pane_SetPosXY(arg0 + 0x470, -(width / 2), *(f32 *)(arg0 + 0xF4) / 2.0f - (f32)height);
}
#pragma dont_inline reset

#pragma fp_contract reset

#pragma cplusplus on
class Unk282E18 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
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
    virtual void vf44();
    virtual void vf48();
    virtual void vf4C();
    virtual void vf50();
    virtual void vf54();
    char pad4[0x582 - 4];
    bool unk582;
};
extern "C" s32 Input_IsRightPressed(s32);
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" void *Engine_GetSound(void);
extern "C" void Sound_PlayEffect(void *, s32);
/* Reads the buttons: left and right change the answer, accept and cancel close. */
extern "C" void YesNoWindow_ReadButtons(Unk282E18 *self) {
    s8 *flag;
    if (Input_IsRightPressed(0)) {
        if (*((u8 *)self + 0x582) != 0) {
            flag = (s8 *)self + 0x582;
            *flag = *(const u8 *)flag == 0;
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsLeftPressed(0)) {
        if (*((u8 *)self + 0x582) == 0) {
            flag = (s8 *)self + 0x582;
            *flag = *(const u8 *)flag == 0;
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsAcceptPressed(0)) {
        self->vf50();
    } else if (Input_IsCancelPressed(0)) {
        self->vf54();
    }
}
#pragma cplusplus reset

/* Keeps the answer pointed at and closes the window. */
void YesNoWindow_Accept(void *arg0) {
    void MessageWindow_Accept(void *);
    void ButtonIcon_SetFrame(void *, s32);
    void *p;
    MessageWindow_Accept(arg0);
    *((u8 *)arg0 + 0x581) = *((u8 *)arg0 + 0x582);
    p = *(void **)((u8 *)arg0 + 0x550);
    *((u8 *)p + 0x1EC) = 0;
    ButtonIcon_SetFrame(p, 0);
}

/* Goes to no first, and the second time closes the window with it. */
void YesNoWindow_Cancel(void *arg0) {
    void *Engine_GetSound(void);
    void Sound_PlayEffect(void *, s32);
    void MessageWindow_Cancel(void *);
    void ButtonIcon_SetFrame(void *, s32);
    void *p;
    if (*((u8 *)arg0 + 0x582) != 0 && *(s32 *)((u8 *)arg0 + 0x468) == 0) {
        *((s8 *)arg0 + 0x582) = !*((const u8 *)arg0 + 0x582);
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
    } else {
        MessageWindow_Cancel(arg0);
        *((u8 *)arg0 + 0x581) = *((u8 *)arg0 + 0x582);
        p = *(void **)((u8 *)arg0 + 0x550);
        *((u8 *)p + 0x1EC) = 0;
        ButtonIcon_SetFrame(p, 0);
        *((u8 *)arg0 + 0x580) = 1;
    }
}
#pragma cplusplus on
class V282FD8 { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(void *); };
typedef struct { s32 l, t, r, b; } R282FD8;
extern "C" void *Memory_NewInHeap(s32, s32);
extern "C" void *Picture_Create(void *);
extern "C" void Picture_SetAutoPos(void *, s32);
extern "C" void Picture_SetData(void *, void *);
extern "C" void *Picture_ResolveData(s32, s32);
extern "C" void *Screen_CreateButtonIcon(void *, s32);
extern "C" void Vec4_Set(void *, f32, f32, f32, f32);
extern "C" void Pane_MeasureOwnBox(R282FD8 *, void *);
extern "C" void *Label_Add(void *, s32, s32);
typedef struct { u16 v[4]; } W282FD8;
/* the two pictures of the first kind of cursor, and the characters of the second */
typedef struct { s32 at; } P282FD8;
__declspec(section ".rodata") static P282FD8 firstPicture282FD8 = { 0x40099034 };
__declspec(section ".rodata") static P282FD8 secondPicture282FD8 = { 0x4009907C };
typedef struct { u16 v[3]; } X282FD8;
__declspec(section ".rodata") static W282FD8 lbl_1_rodata_23138 = { { 0xF4, 0xE0, 0xEE, 0xFFFF } };
__declspec(section ".rodata") static X282FD8 lbl_1_rodata_23140 = { { 0xE9, 0xEA, 0xFFFF } };
struct WB282FD8 { W282FD8 w; WB282FD8(const W282FD8 &o) : w(o) {} } __attribute__((aligned(8)));
struct XB282FD8 { X282FD8 w; XB282FD8(const X282FD8 &o) : w(o) {} } __attribute__((aligned(8)));
#pragma dont_inline off
#pragma inline_depth(8)
/* the library's abs */
static inline s32 abs282FD8(s32 n) { s32 mask = n >> 31; return (mask ^ n) - mask; }
static inline s32 width282FD8(const R282FD8 *rect) { return abs282FD8(rect->r - rect->l); }
extern "C" void Pane_SetRoot(void *, s32);
#pragma legacy_struct_alignment on
/* Creates yes, no and the pointer, as pictures or as texts. */
extern "C" void YesNoWindow_BuildAnswers(void *arg0)
{
    u8 *self = (u8 *)arg0;
    R282FD8 r1;
    R282FD8 r2;
    Screen_AttachNode(self + 0x470, *(void **)(self + 0xE4));
    Pane_SetRoot(self + 0x470, 0);
    *(void **)(self + 0x550) = Screen_CreateButtonIcon(*(void **)(self + 0xE4), 0xA);
    Pane_SetRoot(*(void **)(self + 0x550), 0);
    Vec4_Set(self + 0x570, -5.0f, 0.0f, 0.0f, 1.0f);
    switch (*(s32 *)(self + 0xDC)) {
    case 0: {
        void *p;
        p = Memory_NewInHeap(0x100, 1);
        if (p != 0) {
            p = Picture_Create(p);
        }
        *(void **)(self + 0x554) = p;
        Screen_AttachNode(p, self + 0x470);
        Pane_SetRoot(*(void **)(self + 0x554), 0);
        Picture_SetAutoPos(*(void **)(self + 0x554), 0);
        p = Memory_NewInHeap(0x100, 1);
        if (p != 0) {
            p = Picture_Create(p);
        }
        *(void **)(self + 0x558) = p;
        Screen_AttachNode(p, self + 0x470);
        Pane_SetRoot(*(void **)(self + 0x558), 0);
        Picture_SetAutoPos(*(void **)(self + 0x558), 0);
        P282FD8 firstPicture = firstPicture282FD8;
        P282FD8 secondPicture = secondPicture282FD8;
        R282FD8 second;
        R282FD8 first;
        void *b = Picture_ResolveData(0x1F, secondPicture.at);
        void *a = Picture_ResolveData(0x1F, firstPicture.at);
        if (*(s32 *)(self + 0xDC) == 0) {
            Picture_SetData(*(void **)(self + 0x554), a);
            Picture_SetData(*(void **)(self + 0x558), b);
            first.l = 0;
            first.t = 0;
            first.r = 0;
            first.b = 0;
            second.l = 0;
            second.t = 0;
            second.r = 0;
            second.b = 0;
            Pane_MeasureOwnBox(&first, *(void **)(self + 0x554));
            Pane_MeasureOwnBox(&second, *(void **)(self + 0x558));
            Pane_SetPosXY(*(void **)(self + 0x554), 0.0f, 0.0f);
            Pane_SetPosXY(*(void **)(self + 0x558), (f32)(width282FD8(&first) + 30), 0.0f);
        }
        break;
    }
    case 1: {
        WB282FD8 wa(lbl_1_rodata_23138);
        XB282FD8 wb(lbl_1_rodata_23140);
        *(V282FD8 **)(self + 0x55C) = (V282FD8 *)Label_Add(self + 0x470, 8, 8);
        Pane_SetRoot(*(void **)(self + 0x55C), 0);
        (*(V282FD8 **)(self + 0x55C))->v40(&wa);
        *(V282FD8 **)(self + 0x560) = (V282FD8 *)Label_Add(self + 0x470, 8, 8);
        Pane_SetRoot(*(void **)(self + 0x560), 0);
        (*(V282FD8 **)(self + 0x560))->v40(&wb);
            r1.l = 0;
            r1.t = 0;
            r1.r = 0;
            r1.b = 0;
            r2.l = 0;
            r2.t = 0;
            r2.r = 0;
            r2.b = 0;
        Pane_MeasureOwnBox(&r1, *(void **)(self + 0x55C));
        Pane_MeasureOwnBox(&r2, *(void **)(self + 0x560));
        Pane_SetPosXY(*(void **)(self + 0x55C), 0.0f, 0.0f);
        Pane_SetPosXY(*(void **)(self + 0x560), (f32)(width282FD8(&r1) + 50), 0.0f);
        break;
    }
    }
}
#pragma legacy_struct_alignment reset
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma cplusplus reset

s8 Player_GetInjuryTrait(void *arg0);
s8 Player_GetSubPositionGrade(void *arg0);
s8 Player_GetClutchTrait(void *arg0);

/* Tells what was answered: 1 yes, 0 no. */
u8 YesNoWindow_GetAnswer(void *arg0) {
    return *((u8 *)arg0 + 0x581);
}

/* Gives the grade of a player of the match, 1 to 5 with 3 as normal: how he does in the clutch. */
s32 Ability_GradeClutch(void *arg0) {
    s8 r = Player_GetClutchTrait(arg0);
    if (r == 2) {
        return 5;
    } else if (r == 1) {
        return 4;
    } else if (r == -1) {
        return 2;
    } else if (r == -2) {
        return 1;
    }
    return 3;
}

s8 Player_GetVersusLeftyTrait(void *arg0);
/* Gives the grade of a player of the match, 1 to 5 with 3 as normal: how he does against left-handers. */
s32 Ability_GradeVersusLefty(void *arg0) {
    s8 r = Player_GetVersusLeftyTrait(arg0);
    if (r == 2) {
        return 5;
    } else if (r == 1) {
        return 4;
    } else if (r == -1) {
        return 2;
    } else if (r == -2) {
        return 1;
    }
    return 3;
}

/* Gives the grade of a player of the match, 1 to 5 with 3 as normal: how he fields in his second position. */
s32 Ability_GradeOtherPosition(void *arg0) {
    s8 r = Player_GetSubPositionGrade(arg0);
    s32 ret;
    if (r == 3) {
        ret = 4;
    } else {
        ret = 3;
        if (r == 1) {
            ret = 2;
        }
    }
    return ret;
}

/* Gives the grade of a player of the match, 1 to 5 with 3 as normal: how well he resists injuries. */
s32 Ability_GradeInjuryResistance(void *arg0) {
    s8 r = Player_GetInjuryTrait(arg0);
    s32 ret;
    if (r > 0) {
        ret = 4;
    } else {
        ret = 3;
        if (r < 0) {
            ret = 2;
        }
    }
    return ret;
}

s8 Player_GetStealingTrait(void *arg0);
/* Gives the grade of a player of the match, 1 to 5 with 3 as normal: how good he is at stealing bases. */
s32 Ability_GradeStealing(void *arg0) {
    s8 r = Player_GetStealingTrait(arg0);
    s32 ret;
    if (r > 0) {
        ret = 4;
    } else {
        ret = 3;
        if (r < 0) {
            ret = 2;
        }
    }
    return ret;
}

s8 Player_GetBaseRunningTrait(void *arg0);
/* Gives the grade of a player of the match, 1 to 5 with 3 as normal: how good he is at running the bases. */
s32 Ability_GradeBaseRunning(void *arg0) {
    s8 r = Player_GetBaseRunningTrait(arg0);
    s32 ret;
    if (r > 0) {
        ret = 4;
    } else {
        ret = 3;
        if (r < 0) {
            ret = 2;
        }
    }
    return ret;
}

s8 Player_GetThrowingTrait(void *arg0);
/* Gives the grade of a player of the match, 1 to 5 with 3 as normal: how accurate his throws are. */
s32 Ability_GradeThrowing(void *arg0) {
    s8 r = Player_GetThrowingTrait(arg0);
    s32 ret;
    if (r > 0) {
        ret = 4;
    } else {
        ret = 3;
        if (r < 0) {
            ret = 2;
        }
    }
    return ret;
}

s8 Player_GetConsistencyTrait(void *arg0);
/* Gives the grade of a player of the match, 1 to 5 with 3 as normal: how much his condition changes what he does. */
s32 Ability_GradeConsistency(void *arg0) {
    s8 r = Player_GetConsistencyTrait(arg0);
    s32 ret;
    if (r > 0) {
        ret = 4;
    } else {
        ret = 3;
        if (r < 0) {
            ret = 2;
        }
    }
    return ret;
}

s8 Player_GetPitcherConsistencyTrait(void *arg0);
/* Gives the grade of a player of the match, 1 to 5 with 3 as normal: how much a pitcher's condition changes what
   he does. */
s32 Ability_GradePitcherConsistency(void *arg0) {
    s8 r = Player_GetPitcherConsistencyTrait(arg0);
    s32 ret;
    if (r > 0) {
        ret = 4;
    } else {
        ret = 3;
        if (r < 0) {
            ret = 2;
        }
    }
    return ret;
}

s8 Player_GetPinchPitchingTrait(void *arg0);
/* Gives the grade of a player of the match, 1 to 5 with 3 as normal: how he pitches with runners in scoring
   position. */
s32 Ability_GradePinchPitching(void *arg0) {
    s8 r = Player_GetPinchPitchingTrait(arg0);
    s32 ret;
    if (r > 0) {
        ret = 4;
    } else {
        ret = 3;
        if (r < 0) {
            ret = 2;
        }
    }
    return ret;
}

s8 Player_GetVersusLeftyBatterTrait(void *arg0);
/* Gives the grade of a player of the match, 1 to 5 with 3 as normal: how he pitches to left-handed batters. */
s32 Ability_GradeVersusLeftyBatter(void *arg0) {
    s8 r = Player_GetVersusLeftyBatterTrait(arg0);
    s32 ret;
    if (r > 0) {
        ret = 4;
    } else {
        ret = 3;
        if (r < 0) {
            ret = 2;
        }
    }
    return ret;
}

/* Gives the grade of a player of the match, 1 to 5 with 3 as normal: how he pitches with runners on base. */
s32 Ability_GradeSetPosition(void *arg0) {
    s8 Player_HasPoorSetPositionTrait(void *);
    s8 r = Player_HasPoorSetPositionTrait(arg0);
    s32 ret = 3;
    if (r == 1) {
        ret = 2;
    }
    return ret;
}

s8 Player_GetAfterHitTrait(void *arg0);
/* Gives the grade of a player of the match, 1 to 5 with 3 as normal: how he pitches after giving up a hit. */
s32 Ability_GradeAfterHit(void *arg0) {
    s8 r = Player_GetAfterHitTrait(arg0);
    s32 ret;
    if (r > 0) {
        ret = 4;
    } else {
        ret = 3;
        if (r < 0) {
            ret = 2;
        }
    }
    return ret;
}

s8 Player_GetFastballLifeTrait(void *arg0);
/* Gives the grade of a player of the match, 1 to 5 with 3 as normal: how much life his fastball has. */
s32 Ability_GradeFastballLife(void *arg0) {
    s8 r = Player_GetFastballLifeTrait(arg0);
    s32 ret;
    if (r > 0) {
        ret = 4;
    } else {
        ret = 3;
        if (r < 0) {
            ret = 2;
        }
    }
    return ret;
}

s8 Player_GetBreakingSpinTrait(void *arg0);
/* Gives the grade of a player of the match, 1 to 5 with 3 as normal: how much spin his breaking balls have. */
s32 Ability_GradeBreakingSpin(void *arg0) {
    s8 r = Player_GetBreakingSpinTrait(arg0);
    s32 ret;
    if (r > 0) {
        ret = 4;
    } else {
        ret = 3;
        if (r < 0) {
            ret = 2;
        }
    }
    return ret;
}

s8 Player_GetQuickReleaseTrait(void *arg0);
/* Gives the grade of a player of the match, 1 to 5 with 3 as normal: how quickly he delivers with runners on. */
s32 Ability_GradeQuickRelease(void *arg0) {
    s8 r = Player_GetQuickReleaseTrait(arg0);
    s32 ret;
    if (r > 0) {
        ret = 4;
    } else {
        ret = 3;
        if (r < 0) {
            ret = 2;
        }
    }
    return ret;
}

s8 Player_GetRecoveryTrait(void *arg0);
/* Gives the grade of a player of the match, 1 to 5 with 3 as normal: how fast he recovers from being tired. */
s32 Ability_GradeRecovery(void *arg0) {
    s8 r = Player_GetRecoveryTrait(arg0);
    s32 ret;
    if (r > 0) {
        ret = 4;
    } else {
        ret = 3;
        if (r < 0) {
            ret = 2;
        }
    }
    return ret;
}

#pragma dont_inline on
/* Tells whether a player of the match has the grade asked for: how he does in the clutch. */
s32 Ability_MatchesClutch(void *arg0, s32 arg1) {
    s32 r = Ability_GradeClutch(arg0);
    if (arg1 == 0 && r > 0) {
        return 1;
    }
    if (r == arg1) {
        return 1;
    }
    return 0;
}

/* Tells whether a player of the match has the grade asked for: how he does against left-handers. */
s32 Ability_MatchesVersusLefty(void *arg0, s32 arg1) {
    s32 r = Ability_GradeVersusLefty(arg0);
    if (arg1 == 0 && r > 0) {
        return 1;
    }
    if (r == arg1) {
        return 1;
    }
    return 0;
}

/* Tells whether a player of the match has the grade asked for: how he fields in his second position. */
s32 Ability_MatchesOtherPosition(void *arg0, s32 arg1) {
    s32 r = Ability_GradeOtherPosition(arg0);
    if (arg1 == 0 && r > 0) {
        return 1;
    }
    if (r == arg1) {
        return 1;
    }
    return 0;
}

/* Tells whether a player of the match has the grade asked for: how well he resists injuries. */
s32 Ability_MatchesInjuryResistance(void *arg0, s32 arg1) {
    s32 r = Ability_GradeInjuryResistance(arg0);
    if (arg1 == 0 && r > 0) {
        return 1;
    }
    if (r == arg1) {
        return 1;
    }
    return 0;
}

/* Tells whether a player of the match has the grade asked for: how good he is at stealing bases. */
s32 Ability_MatchesStealing(void *arg0, s32 arg1) {
    s32 r = Ability_GradeStealing(arg0);
    if (arg1 == 0 && r > 0) {
        return 1;
    }
    if (r == arg1) {
        return 1;
    }
    return 0;
}

/* Tells whether a player of the match has the grade asked for: how good he is at running the bases. */
s32 Ability_MatchesBaseRunning(void *arg0, s32 arg1) {
    s32 r = Ability_GradeBaseRunning(arg0);
    if (arg1 == 0 && r > 0) {
        return 1;
    }
    if (r == arg1) {
        return 1;
    }
    return 0;
}

/* Tells whether a player of the match has the grade asked for: how accurate his throws are. */
s32 Ability_MatchesThrowing(void *arg0, s32 arg1) {
    s32 r = Ability_GradeThrowing(arg0);
    if (arg1 == 0 && r > 0) {
        return 1;
    }
    if (r == arg1) {
        return 1;
    }
    return 0;
}

/* Tells whether a player of the match has the grade asked for: how much his condition changes what he does. */
s32 Ability_MatchesConsistency(void *arg0, s32 arg1) {
    s32 r = Ability_GradeConsistency(arg0);
    if (arg1 == 0 && r > 0) {
        return 1;
    }
    if (r == arg1) {
        return 1;
    }
    return 0;
}

/* Tells whether a player of the match has the grade asked for: how much a pitcher's condition changes what he
   does. */
s32 Ability_MatchesPitcherConsistency(void *arg0, s32 arg1) {
    s32 r = Ability_GradePitcherConsistency(arg0);
    if (arg1 == 0 && r > 0) {
        return 1;
    }
    if (r == arg1) {
        return 1;
    }
    return 0;
}

/* Tells whether a player of the match has the grade asked for: how he pitches with runners in scoring position. */
s32 Ability_MatchesPinchPitching(void *arg0, s32 arg1) {
    s32 r = Ability_GradePinchPitching(arg0);
    if (arg1 == 0 && r > 0) {
        return 1;
    }
    if (r == arg1) {
        return 1;
    }
    return 0;
}

/* Tells whether a player of the match has the grade asked for: how he pitches to left-handed batters. */
s32 Ability_MatchesVersusLeftyBatter(void *arg0, s32 arg1) {
    s32 r = Ability_GradeVersusLeftyBatter(arg0);
    if (arg1 == 0 && r > 0) {
        return 1;
    }
    if (r == arg1) {
        return 1;
    }
    return 0;
}

/* Tells whether a player of the match has the grade asked for: how he pitches with runners on base. */
s32 Ability_MatchesSetPosition(void *arg0, s32 arg1) {
    s32 r = Ability_GradeSetPosition(arg0);
    if (arg1 == 0 && r > 0) {
        return 1;
    }
    if (r == arg1) {
        return 1;
    }
    return 0;
}

/* Tells whether a player of the match has the grade asked for: how he pitches after giving up a hit. */
s32 Ability_MatchesAfterHit(void *arg0, s32 arg1) {
    s32 r = Ability_GradeAfterHit(arg0);
    if (arg1 == 0 && r > 0) {
        return 1;
    }
    if (r == arg1) {
        return 1;
    }
    return 0;
}

/* Tells whether a player of the match has the grade asked for: how much life his fastball has. */
s32 Ability_MatchesFastballLife(void *arg0, s32 arg1) {
    s32 r = Ability_GradeFastballLife(arg0);
    if (arg1 == 0 && r > 0) {
        return 1;
    }
    if (r == arg1) {
        return 1;
    }
    return 0;
}

/* Tells whether a player of the match has the grade asked for: how much spin his breaking balls have. */
s32 Ability_MatchesBreakingSpin(void *arg0, s32 arg1) {
    s32 r = Ability_GradeBreakingSpin(arg0);
    if (arg1 == 0 && r > 0) {
        return 1;
    }
    if (r == arg1) {
        return 1;
    }
    return 0;
}

/* Tells whether a player of the match has the grade asked for: how quickly he delivers with runners on. */
s32 Ability_MatchesQuickRelease(void *arg0, s32 arg1) {
    s32 r = Ability_GradeQuickRelease(arg0);
    if (arg1 == 0 && r > 0) {
        return 1;
    }
    if (r == arg1) {
        return 1;
    }
    return 0;
}

/* Tells whether a player of the match has the grade asked for: how fast he recovers from being tired. */
s32 Ability_MatchesRecovery(void *arg0, s32 arg1) {
    s32 r = Ability_GradeRecovery(arg0);
    if (arg1 == 0 && r > 0) {
        return 1;
    }
    if (r == arg1) {
        return 1;
    }
    return 0;
}

#pragma dont_inline reset
s8 Player_HasHitForAvgTrait(void *arg0);
s8 Player_GetBuntTrait(void *arg0);
int Player_GetBasesLoadedTrait(void *arg0);
/* Tells whether a player of the match gets many hits. */
int Ability_HasHitForAvg(void *arg0) {
    return Player_HasHitForAvgTrait(arg0) != 0;
}

s8 Player_HasPowerHitterTrait(void *arg0);
/* Tells whether a player of the match gets many home runs. */
int Ability_HasPowerHitter(void *arg0) {
    return Player_HasPowerHitterTrait(arg0) != 0;
}

s8 Player_HasSprayHitterTrait(void *arg0);
/* Tells whether a player of the match hits well to all fields. */
int Ability_HasSprayHitter(void *arg0) {
    return Player_HasSprayHitterTrait(arg0) != 0;
}

s8 Player_HasOppositeFieldTrait(void *arg0);
/* Tells whether a player of the match is good at hitting to the opposite field. */
int Ability_HasOppositeField(void *arg0) {
    return Player_HasOppositeFieldTrait(arg0) != 0;
}

s8 Player_HasHotHitterTrait(void *arg0);
/* Tells whether a player of the match heats up with each hit. */
int Ability_HasHotHitter(void *arg0) {
    return Player_HasHotHitterTrait(arg0) != 0;
}

s8 Player_HasToughOutTrait(void *arg0);
/* Tells whether a player of the match has excellent bat control. */
int Ability_HasToughOut(void *arg0) {
    return Player_HasToughOutTrait(arg0) != 0;
}

/* Tells whether a player of the match is good at bunting. */
int Ability_HasBunter(void *arg0) {
    return Player_GetBuntTrait(arg0) == 1;
}

/* Tells whether a player of the match is great at bunting. */
int Ability_HasBuntMaster(void *arg0) {
    return Player_GetBuntTrait(arg0) == 2;
}

s8 Player_GetInfieldHitTrait(void *arg0);
/* Tells whether a player of the match starts fast from home plate. */
int Ability_HasInfieldHitter(void *arg0) {
    return Player_GetInfieldHitTrait(arg0) == 1;
}

/* Tells whether a player of the match starts very fast from home plate. */
int Ability_HasGreatInfieldHitter(void *arg0) {
    return Player_GetInfieldHitTrait(arg0) == 2;
}

s8 Player_HasBackToBackTrait(void *arg0);
/* Tells whether a player of the match hits well if the previous batter got a hit. */
int Ability_HasBackToBack(void *arg0) {
    return Player_HasBackToBackTrait(arg0) != 0;
}

s8 Player_HasFirstPitchTrait(void *arg0);
/* Tells whether a player of the match is good against the first pitch. */
int Ability_HasFirstPitch(void *arg0) {
    return Player_HasFirstPitchTrait(arg0) != 0;
}

s8 Player_HasTableSetterTrait(void *arg0);
/* Tells whether a player of the match is good at getting on base. */
int Ability_HasTableSetter(void *arg0) {
    return Player_HasTableSetterTrait(arg0) != 0;
}

s8 Player_HasTwoStrikeWeaknessTrait(void *arg0);
/* Tells whether a player of the match bats poorly with two strikes. */
int Ability_HasTwoStrikeWeakness(void *arg0) {
    return Player_HasTwoStrikeWeaknessTrait(arg0) != 0;
}

/* Tells whether a player of the match hits well with the bases loaded. */
int Ability_HasBasesLoaded(void *arg0) {
    return Player_GetBasesLoadedTrait(arg0) & 1;
}

int Player_GetWalkOffTrait(void *arg0);
/* Tells whether a player of the match hits well to end the game. */
int Ability_HasWalkOff(void *arg0) {
    return Player_GetWalkOffTrait(arg0) & 1;
}

s8 Player_HasRallyHitterTrait(void *arg0);
/* Tells whether a player of the match hits well when his team is losing. */
int Ability_HasRallyHitter(void *arg0) {
    return Player_HasRallyHitterTrait(arg0) != 0;
}

s8 Player_HasPinchHitterTrait(void *arg0);
/* Tells whether a player of the match is a good pinch hitter. */
int Ability_HasPinchHitter(void *arg0) {
    return Player_HasPinchHitterTrait(arg0) != 0;
}

s8 Player_HasIntimidatingHitterTrait(void *arg0);
/* Tells whether a player of the match makes pitchers nervous. */
int Ability_HasIntimidatingHitter(void *arg0) {
    return Player_HasIntimidatingHitterTrait(arg0) != 0;
}

/* Tells whether a player of the match often hits to the side he bats from. */
void Ability_HasPullHitter(void *arg0, void *arg1) {
    Player_HasPullHitterTrait(arg0, arg1);
}

s8 Player_HasRefinedTrait(void *arg0);
/* Tells whether a player of the match is a smart hitter with a great swing. */
int Ability_HasRefined(void *arg0) {
    return Player_HasRefinedTrait(arg0) != 0;
}

s8 Player_HasGoldGloverTrait(void *arg0);
/* Tells whether a player of the match is a top class fielder. */
int Ability_HasGoldGlover(void *arg0) {
    return Player_HasGoldGloverTrait(arg0) != 0;
}

/* Tells whether a player of the match is good at catching barehanded. */
void Ability_HasBarehand(void *arg0, void *arg1) {
    Player_HasBarehandTrait(arg0, arg1);
}

s8 Player_HasSpiderCatchTrait(void *arg0);
/* Tells whether a player of the match can climb the outfield wall. */
int Ability_HasSpiderCatch(void *arg0) {
    return Player_HasSpiderCatchTrait(arg0) != 0;
}

s8 Player_HasErrorProneTrait(void *arg0);
/* Tells whether a player of the match makes errors under pressure. */
int Ability_HasErrorProne(void *arg0) {
    return Player_HasErrorProneTrait(arg0) != 0;
}

s8 Player_HasLaserBeamTrait(void *arg0);
/* Tells whether a player of the match throws low and fast from the outfield. */
int Ability_HasLaserBeam(void *arg0) {
    return Player_HasLaserBeamTrait(arg0) != 0;
}

/* Tells whether a player of the match turns double plays easily. */
void Ability_HasPivotMan(void *arg0, void *arg1) {
    Player_HasPivotManTrait(arg0, arg1);
}

unsigned char Player_HasHeadfirstSlideTrait(void *arg0);
/* Tells whether a player of the match slides headfirst to beat a close play. */
int Ability_HasHeadfirstSlide(void *arg0) {
    return Player_HasHeadfirstSlideTrait(arg0) != 0;
}

s8 Player_HasTackleTrait(void *arg0);
/* Tells whether a player of the match runs into the catcher to score. */
int Ability_HasTackle(void *arg0) {
    return Player_HasTackleTrait(arg0) != 0;
}

s8 Player_HasBreakupTrait(void *arg0);
/* Tells whether a player of the match breaks up double plays. */
int Ability_HasBreakup(void *arg0) {
    return Player_HasBreakupTrait(arg0) != 0;
}

s8 Player_HasTrashTalkTrait(void *arg0);
/* Tells whether a player of the match unsettles hitters with his comments. */
int Ability_HasTrashTalk(void *arg0) {
    return Player_HasTrashTalkTrait(arg0) != 0;
}

s8 Player_HasBlockerTrait(void *arg0);
/* Tells whether a player of the match protects the plate well. */
int Ability_HasBlocker(void *arg0) {
    return Player_HasBlockerTrait(arg0) != 0;
}

/* Tells whether a player of the match is a catcher good at helping his pitcher. */
int Ability_HasGoodCatcher(void *arg0) {
    extern s8 Player_GetCatcherTrait(void *);
    return Player_GetCatcherTrait(arg0) == 3;
}

/* Tells whether a player of the match is a catcher great at helping his pitcher. */
int Ability_HasGreatCatcher(void *arg0) {
    extern s8 Player_GetCatcherTrait(void *);
    return Player_GetCatcherTrait(arg0) == 4;
}

s8 Player_HasLowPitchTrait(void *arg0);
/* Tells whether a player of the match controls low pitches well. */
int Ability_HasLowPitch(void *arg0) {
    return Player_HasLowPitchTrait(arg0) != 0;
}

/* Tells whether a player of the match throws a ball hard to hit in the air. */
int Ability_HasHeavyBall(void *arg0) {
    extern s8 Player_GetHeavyBallTrait(void *);
    return Player_GetHeavyBallTrait(arg0) > 0;
}

/* Tells whether a player of the match throws a ball easy to hit in the air. */
int Ability_HasLightBall(void *arg0) {
    extern s8 Player_GetHeavyBallTrait(void *);
    return Player_GetHeavyBallTrait(arg0) < 0;
}

/* Tells whether a player of the match misses away from the middle when he throws badly. */
int Ability_HasSafePitch(void *arg0) {
    extern s8 Player_GetSafePitchTrait(void *);
    return Player_GetSafePitchTrait(arg0) > 0;
}

/* Tells whether a player of the match leaves bad pitches down the middle. */
int Ability_HasRiskyPitch(void *arg0) {
    extern s8 Player_GetSafePitchTrait(void *);
    return Player_GetSafePitchTrait(arg0) < 0;
}

s8 Player_HasPoorCloserTrait(void *arg0);
/* Tells whether a player of the match pitches poorly to close out a game. */
int Ability_HasPoorCloser(void *arg0) {
    return Player_HasPoorCloserTrait(arg0) != 0;
}

s8 Player_HasWildTrait(void *arg0);
/* Tells whether a player of the match walks many batters. */
int Ability_HasWild(void *arg0) {
    return Player_HasWildTrait(arg0) != 0;
}

s8 Player_HasStrongFinisherTrait(void *arg0);
/* Tells whether a player of the match does well in the late innings. */
int Ability_HasStrongFinisher(void *arg0) {
    return Player_HasStrongFinisherTrait(arg0) != 0;
}

s8 Player_HasSlowStarterTrait(void *arg0);
/* Tells whether a player of the match is slow at getting started. */
int Ability_HasSlowStarter(void *arg0) {
    return Player_HasSlowStarterTrait(arg0) != 0;
}

s8 Player_HasDrKTrait(void *arg0);
/* Tells whether a player of the match pitches well with two strikes. */
int Ability_HasDrK(void *arg0) {
    return Player_HasDrKTrait(arg0) != 0;
}

s8 Player_HasPickoffTrait(void *arg0);
/* Tells whether a player of the match is good at checking runners. */
int Ability_HasPickoff(void *arg0) {
    return Player_HasPickoffTrait(arg0) != 0;
}

s8 Player_HasSameDeliveryTrait(void *arg0);
/* Tells whether a player of the match hides which pitch comes with his motion. */
int Ability_HasSameDelivery(void *arg0) {
    return Player_HasSameDeliveryTrait(arg0) != 0;
}

s8 Player_HasReflexesTrait(void *arg0);
/* Tells whether a player of the match fields well the balls hit back to him. */
int Ability_HasReflexes(void *arg0) {
    return Player_HasReflexesTrait(arg0) != 0;
}

/* Tells whether a player of the match wins games by luck. */
int Ability_HasLucky(void *arg0) {
    extern s8 Player_GetLuckTrait(void *);
    return Player_GetLuckTrait(arg0) > 0;
}

/* Tells whether a player of the match loses games by bad luck. */
int Ability_HasUnlucky(void *arg0) {
    extern s8 Player_GetLuckTrait(void *);
    return Player_GetLuckTrait(arg0) < 0;
}

s8 Player_HasShortTemperTrait(void *arg0);
/* Tells whether a player of the match loses his cool when he is hit. */
int Ability_HasShortTemper(void *arg0) {
    return Player_HasShortTemperTrait(arg0) != 0;
}

s8 Player_HasBattlerTrait(void *arg0);
/* Tells whether a player of the match pitches full of fighting spirit. */
int Ability_HasBattler(void *arg0) {
    return Player_HasBattlerTrait(arg0) != 0;
}

s8 Player_HasPokerFaceTrait(void *arg0);
/* Tells whether a player of the match shows no tiredness or feelings. */
int Ability_HasPokerFace(void *arg0) {
    return Player_HasPokerFaceTrait(arg0) != 0;
}

s8 Player_HasIntimidatingPitcherTrait(void *arg0);
/* Tells whether a player of the match makes batters nervous. */
int Ability_HasIntimidatingPitcher(void *arg0) {
    return Player_HasIntimidatingPitcherTrait(arg0) != 0;
}

s8 Player_HasGyroballTrait(void *arg0);
/* Tells whether a player of the match throws a ball that spins like a gyroscope. */
int Ability_HasGyroball(void *arg0) {
    return Player_HasGyroballTrait(arg0) != 0;
}

s8 Player_HasNaturalCutTrait(void *arg0);
/* Tells whether a player of the match has a fastball that sometimes turns by itself. */
int Ability_HasNaturalCut(void *arg0) {
    return Player_HasNaturalCutTrait(arg0) != 0;
}

s8 Player_HasCarelessTrait(void *arg0);
/* Tells whether a player of the match relaxes too much against weak batters. */
int Ability_HasCareless(void *arg0) {
    return Player_HasCarelessTrait(arg0) != 0;
}

/* Tells whether a player of the match is extremely popular with the fans. */
int Ability_HasPopular(void *arg0) {
    extern s8 Player_HasPopularPitcherTrait(void);
    extern s8 Player_HasPopularBatterTrait(void *);
    int ret = 0;
    if (Player_HasPopularPitcherTrait() != 0 || Player_HasPopularBatterTrait(arg0) != 0) {
        ret = 1;
    }
    return ret;
}

/* Tells whether a player of the match often swings for power. */
int Ability_HasSlugger(void *arg0) {
    extern s8 Player_GetSwingTrait(void *);
    return Player_GetSwingTrait(arg0) > 0;
}

/* Tells whether a player of the match often swings for contact. */
int Ability_HasSlapHitter(void *arg0) {
    extern s8 Player_GetSwingTrait(void *);
    return Player_GetSwingTrait(arg0) < 0;
}

/* Tells whether a player of the match swings from the first pitch on. */
int Ability_HasAggressiveHitter(void *arg0) {
    extern s8 Player_GetPatienceTrait(void *);
    return Player_GetPatienceTrait(arg0) > 0;
}

/* Tells whether a player of the match waits for his pitch. */
int Ability_HasPatientHitter(void *arg0) {
    extern s8 Player_GetPatienceTrait(void *);
    return Player_GetPatienceTrait(arg0) < 0;
}

/* Tells whether a player of the match steals bases often. */
int Ability_HasAggressiveStealer(void *arg0) {
    extern s8 Player_GetStealTacticTrait(void *);
    return Player_GetStealTacticTrait(arg0) > 0;
}

/* Tells whether a player of the match seldom tries to steal. */
int Ability_HasCautiousStealer(void *arg0) {
    extern s8 Player_GetStealTacticTrait(void *);
    return Player_GetStealTacticTrait(arg0) < 0;
}

/* Tells whether a player of the match runs the bases aggressively. */
int Ability_HasAggressiveRunner(void *arg0) {
    extern s8 Player_HasAggressiveRunningTrait(void *);
    return Player_HasAggressiveRunningTrait(arg0) > 0;
}

/* Tells whether a player of the match fields aggressively. */
int Ability_HasAggressiveFielder(void *arg0) {
    extern s8 Player_HasAggressiveFieldingTrait(void *);
    return Player_HasAggressiveFieldingTrait(arg0) > 0;
}

/* Tells whether a player of the match throws mostly fastballs. */
int Ability_HasFastballPitcher(void *arg0) {
    extern s8 Player_GetPitchMixTrait(void *);
    return Player_GetPitchMixTrait(arg0) > 0;
}

/* Tells whether a player of the match throws mostly breaking balls. */
int Ability_HasBreakingBallPitcher(void *arg0) {
    extern s8 Player_GetPitchMixTrait(void *);
    return Player_GetPitchMixTrait(arg0) < 0;
}

s8 Player_HasQuickTempoTrait(void *arg0);
/* Tells whether a player of the match pitches at a quick tempo. */
int Ability_HasQuickTempo(void *arg0) {
    return Player_HasQuickTempoTrait(arg0) != 0;
}

s8 Player_HasMoodMakerTrait(void *arg0);
/* Tells whether a player of the match changes the mood of the team with his batting. */
int Ability_HasMoodMaker(void *arg0) {
    return Player_HasMoodMakerTrait(arg0) != 0;
}

/* Tells whether a player of the match improves the morale of the team. */
int Ability_HasGoodMorale(void *arg0) {
    extern s8 Player_GetTeamMoraleTrait(void *);
    return Player_GetTeamMoraleTrait(arg0) > 0;
}

/* Tells whether a player of the match worsens the morale of the team. */
int Ability_HasBadMorale(void *arg0) {
    extern s8 Player_GetTeamMoraleTrait(void *);
    return Player_GetTeamMoraleTrait(arg0) < 0;
}

/* Tells whether a player of the match bunts to advance runners. */
int Ability_HasBuntTactic(void *arg0) {
    extern s8 Player_GetBuntTacticTrait(void *);
    return Player_GetBuntTacticTrait(arg0) > 0;
}

/* Tells whether a player of the match does not bunt to advance runners. */
int Ability_HasNoBuntTactic(void *arg0) {
    extern s8 Player_GetBuntTacticTrait(void *);
    return Player_GetBuntTacticTrait(arg0) < 0;
}

/* Tells whether a player of the match is better in day games. */
int Ability_HasGoodDayGame(void *arg0) {
    extern s32 Player_GetDayGameTrait(void *);
    return Player_GetDayGameTrait(arg0) > 0;
}

/* Tells whether a player of the match is worse in day games. */
int Ability_HasPoorDayGame(void *arg0) {
    extern s32 Player_GetDayGameTrait(void *);
    return Player_GetDayGameTrait(arg0) < 0;
}

/* Tells whether a player of the match is better in night games. */
int Ability_HasGoodNightGame(void *arg0) {
    return Player_GetNightGameTrait(arg0) > 0;
}

#pragma dont_inline on
s32 Player_GetNightGameTrait(arg0, arg1) void *arg0; void *arg1; {
    return Traits_GetNightGame((s32)((char *)arg0 + 0x7C), arg1);
}

/* Tells whether a player of the match is worse in night games. */
int Ability_HasPoorNightGame(void *arg0) {
    return Player_GetNightGameTrait(arg0) < 0;
}

#pragma dont_inline reset

/* Tells whether a player of the match is better in the rain. */
int Ability_HasGoodRain(void *arg0) {
    extern s32 Player_GetRainTrait(void *);
    return Player_GetRainTrait(arg0) > 0;
}

/* Tells whether a player of the match is worse in the rain. */
int Ability_HasPoorRain(void *arg0) {
    extern s32 Player_GetRainTrait(void *);
    return Player_GetRainTrait(arg0) < 0;
}

#pragma dont_inline on
/* Tells whether a player of the match tells balls from strikes well. */
void Ability_HasGoodEye(void *arg0, void *arg1) {
    extern void Player_HasGoodEyeTrait(void *, void *);
    Player_HasGoodEyeTrait(arg0, arg1);
}
#pragma dont_inline reset

void Player_HasGoodEyeTrait(void *arg0, void *arg1);
/* Tells whether the player tells balls from strikes well. */
void Player_HasGoodEyeTrait(void *arg0, void *arg1) {
    Traits_HasGoodEye((s32)((char *)arg0 + 0x7C), arg1);
}

/* Tells whether a player of the match is better at home, which this game never says. */
s32 Ability_HasGoodHomeGame(void) { return 0; }

/* Tells whether a player of the match is worse at home, which this game never says. */
s32 Ability_HasPoorHomeGame(void) { return 0; }

/* Tells whether a player of the match is better away, which this game never says. */
s32 Ability_HasGoodAwayGame(void) { return 0; }

/* Tells whether a player of the match is worse away, which this game never says. */
s32 Ability_HasPoorAwayGame(void) { return 0; }

/* Tells whether a player of the match is better in the playoffs, which this game never says. */
s32 Ability_HasGoodPlayoffs(void) { return 0; }

/* Tells whether a player of the match is worse in the playoffs, which this game never says. */
s32 Ability_HasPoorPlayoffs(void) { return 0; }

/* Tells whether a player of the match is better in the All-Star Game, which this game never says. */
s32 Ability_HasAllStar(void) { return 0; }

/* Tells whether a player of the match plays well in summer, which this game never says. */
s32 Ability_HasSummer(void) { return 0; }

int fn_1_284B6C(void *arg0) {
    extern u8 fn_1_762E0(void *);
    return fn_1_762E0(arg0) == 1;
}

int fn_1_284B9C(void *arg0) {
    extern u8 fn_1_762E0(void *);
    return fn_1_762E0(arg0) == 2;
}

int fn_1_284BCC(void *arg0) {
    extern u8 fn_1_762E0(void *);
    return fn_1_762E0(arg0) == 3;
}

int fn_1_284BFC(void *arg0) {
    extern u8 fn_1_762E0(void *);
    return fn_1_762E0(arg0) == 4;
}

int fn_1_284C2C(void *arg0) {
    extern u8 fn_1_762E0(void *);
    return fn_1_762E0(arg0) == 5;
}

int fn_1_284C5C(void *arg0) {
    extern u8 fn_1_762E0(void *);
    return fn_1_762E0(arg0) == 6;
}

int fn_1_284C8C(void *arg0) {
    extern u8 fn_1_762E0(void *);
    return fn_1_762E0(arg0) == 7;
}

int fn_1_284CBC(void *arg0) {
    extern u8 fn_1_762E0(void *);
    return fn_1_762E0(arg0) == 8;
}

int fn_1_284CEC(void *arg0) {
    extern u8 fn_1_762E0(void *);
    return fn_1_762E0(arg0) == 9;
}

int fn_1_284D1C(void *arg0) {
    extern u8 fn_1_762E0(void *);
    return fn_1_762E0(arg0) == 10;
}

/* Tells whether a player of the match starts games. */
int Ability_HasStarterRole(void *arg0) {
    extern u8 Player_GetPitcherRole(void *);
    return Player_GetPitcherRole(arg0) == 0;
}

/* Tells whether a player of the match starts now and then and relieves. */
int Ability_HasSwingmanRole(void *arg0) {
    extern u8 Player_GetPitcherRole(void *);
    return Player_GetPitcherRole(arg0) == 1;
}

/* Tells whether a player of the match relieves starters who leave early. */
int Ability_HasLongReliefRole(void *arg0) {
    extern u8 Player_GetPitcherRole(void *);
    return Player_GetPitcherRole(arg0) == 2;
}

/* Tells whether a player of the match comes in when the team is tied or losing. */
int Ability_HasMiddleReliefRole(void *arg0) {
    extern u8 Player_GetPitcherRole(void *);
    return Player_GetPitcherRole(arg0) == 3;
}

/* Tells whether a player of the match comes in to face left-handers. */
int Ability_HasLeftySpecialistRole(void *arg0) {
    extern u8 Player_GetPitcherRole(void *);
    return Player_GetPitcherRole(arg0) == 4;
}

/* Tells whether a player of the match pitches when the game is out of reach. */
int Ability_HasMopUpRole(void *arg0) {
    extern u8 Player_GetPitcherRole(void *);
    return Player_GetPitcherRole(arg0) == 5;
}

/* Tells whether a player of the match pitches when the team is barely ahead or tied. */
int Ability_HasSetupRole(void *arg0) {
    extern u8 Player_GetPitcherRole(void *);
    return Player_GetPitcherRole(arg0) == 6;
}

/* Tells whether a player of the match closes the games. */
int Ability_HasCloserRole(void *arg0) {
    extern u8 Player_GetPitcherRole(void *);
    return Player_GetPitcherRole(arg0) == 7;
}

s8 Player_HasPinchHitterRole(void *arg0);
/* Tells whether a player of the match is used as a pinch hitter. */
int Ability_HasPinchHitterRole(void *arg0) {
    return Player_HasPinchHitterRole(arg0) != 0;
}

s8 Player_HasPinchRunnerTrait(void *arg0);
/* Tells whether a player of the match is used as a pinch runner. */
int Ability_HasPinchRunnerRole(void *arg0) {
    return Player_HasPinchRunnerTrait(arg0) != 0;
}

s8 Player_HasDefensiveSubTrait(void *arg0);
/* Tells whether a player of the match is used as a defensive replacement. */
int Ability_HasDefensiveSubRole(void *arg0) {
    return Player_HasDefensiveSubTrait(arg0) != 0;
}

s8 Player_HasDefensiveLiabilityTrait(void *arg0);
/* Tells whether a player of the match is a liability on defense. */
int Ability_HasDefensiveLiability(void *arg0) {
    return Player_HasDefensiveLiabilityTrait(arg0) != 0;
}

/* Tells whether a player of the match often homers with the bases loaded. */
int Ability_HasBasesLoadedHomer(void *arg0) {
    return (Player_GetBasesLoadedTrait(arg0) >> 1) & 1;
}

/* Tells whether a player of the match hits home runs to end the game. */
int Ability_HasWalkOffHomer(void *arg0) {
    return (Player_GetWalkOffTrait(arg0) >> 1) & 1;
}

#pragma dont_inline on
/* Tells whether a player of the match hits and homers with the bases loaded. */
int Ability_HasBasesLoadedBoth(void *arg0) {
    int ret = 0;
    if (Ability_HasBasesLoaded(arg0) != 0 && Ability_HasBasesLoadedHomer(arg0) != 0) {
        ret = 1;
    }
    return ret;
}

/* Tells whether a player of the match hits or homers to end the game. */
int Ability_HasWalkOffBoth(void *arg0) {
    int ret = 0;
    if (Ability_HasWalkOff(arg0) != 0 && Ability_HasWalkOffHomer(arg0) != 0) {
        ret = 1;
    }
    return ret;
}

#pragma dont_inline reset

extern s32 (*gAbilityGrades[17])(void *);
s32 Ability_GradeVersusLefty(void *arg0);
s32 Ability_GradeOtherPosition(void *arg0);
s32 Ability_GradeInjuryResistance(void *arg0);
s32 Ability_GradeStealing(void *arg0);
s32 Ability_GradeBaseRunning(void *arg0);
s32 Ability_GradeThrowing(void *arg0);
s32 Ability_GradeConsistency(void *arg0);
s32 Ability_GradePitcherConsistency(void *arg0);
s32 Ability_GradePinchPitching(void *arg0);
s32 Ability_GradeVersusLeftyBatter(void *arg0);
s32 Ability_GradeSetPosition(void *arg0);
s32 Ability_GradeAfterHit(void *arg0);
s32 Ability_GradeFastballLife(void *arg0);
s32 Ability_GradeBreakingSpin(void *arg0);
s32 Ability_GradeQuickRelease(void *arg0);
s32 Ability_GradeRecovery(void *arg0);
/* Gives the grade of a player of the match in one of the 17 graded abilities. */
s32 Ability_GetGrade(void *arg0, s32 arg1) {
    if (1 <= arg1 && arg1 <= 17) {
        arg1--;
        return gAbilityGrades[arg1](arg0);
    }
    return 3;
}

extern s32 (*gAbilityGradeTests[17])(void *, s32);
extern int (*gAbilityTests[114])(void *);
/* Tells whether a player of the match has an ability, by its number, or a grade of it. */
s32 Ability_Has(void *arg0, s32 arg1, s32 arg2) {
    if (1 <= arg1 && arg1 <= 17) {
        arg1--;
        return gAbilityGradeTests[arg1](arg0, arg2);
    }
    arg1 -= 18;
    return gAbilityTests[arg1](arg0);
}

s8 PlayerTable_GetClutchTrait(void *arg0);
/* Gives the grade of a player given by his number, 1 to 5 with 3 as normal: how he does in the clutch. */
s32 Ability_GradeClutchById(void *arg0) {
    s8 r = PlayerTable_GetClutchTrait(arg0);
    if (r == 2) {
        return 5;
    } else if (r == 1) {
        return 4;
    } else if (r == -1) {
        return 2;
    } else if (r == -2) {
        return 1;
    }
    return 3;
}

s8 PlayerTable_GetVersusLeftyTrait(void *arg0);
/* Gives the grade of a player given by his number, 1 to 5 with 3 as normal: how he does against left-handers. */
s32 Ability_GradeVersusLeftyById(void *arg0) {
    s8 r = PlayerTable_GetVersusLeftyTrait(arg0);
    if (r == 2) {
        return 5;
    } else if (r == 1) {
        return 4;
    } else if (r == -1) {
        return 2;
    } else if (r == -2) {
        return 1;
    }
    return 3;
}

/* Gives the grade of a player given by his number, 1 to 5 with 3 as normal: how he fields in his second position. */
s32 Ability_GradeOtherPositionById(void *arg0) { return PlayerTable_GetSubPositionGrade(arg0); }

s8 PlayerTable_GetInjuryTrait(void *arg0);
/* Gives the grade of a player given by his number, 1 to 5 with 3 as normal: how well he resists injuries. */
s32 Ability_GradeInjuryResistanceById(void *arg0) {
    s8 r = PlayerTable_GetInjuryTrait(arg0);
    s32 ret;
    if (r > 0) {
        ret = 4;
    } else {
        ret = 3;
        if (r < 0) {
            ret = 2;
        }
    }
    return ret;
}

s8 PlayerTable_GetStealingTrait(void *arg0);
/* Gives the grade of a player given by his number, 1 to 5 with 3 as normal: how good he is at stealing bases. */
s32 Ability_GradeStealingById(void *arg0) {
    s8 r = PlayerTable_GetStealingTrait(arg0);
    s32 ret;
    if (r > 0) {
        ret = 4;
    } else {
        ret = 3;
        if (r < 0) {
            ret = 2;
        }
    }
    return ret;
}

s8 PlayerTable_GetBaseRunningTrait(void *arg0);
/* Gives the grade of a player given by his number, 1 to 5 with 3 as normal: how good he is at running the bases. */
s32 Ability_GradeBaseRunningById(void *arg0) {
    s8 r = PlayerTable_GetBaseRunningTrait(arg0);
    s32 ret;
    if (r > 0) {
        ret = 4;
    } else {
        ret = 3;
        if (r < 0) {
            ret = 2;
        }
    }
    return ret;
}

s8 PlayerTable_GetThrowingTrait(void *arg0);
/* Gives the grade of a player given by his number, 1 to 5 with 3 as normal: how accurate his throws are. */
s32 Ability_GradeThrowingById(void *arg0) {
    s8 r = PlayerTable_GetThrowingTrait(arg0);
    s32 ret;
    if (r > 0) {
        ret = 4;
    } else {
        ret = 3;
        if (r < 0) {
            ret = 2;
        }
    }
    return ret;
}

s8 PlayerTable_GetConsistencyTrait(void *arg0);
/* Gives the grade of a player given by his number, 1 to 5 with 3 as normal: how much his condition changes what he
   does. */
s32 Ability_GradeConsistencyById(void *arg0) {
    s8 r = PlayerTable_GetConsistencyTrait(arg0);
    s32 ret;
    if (r > 0) {
        ret = 4;
    } else {
        ret = 3;
        if (r < 0) {
            ret = 2;
        }
    }
    return ret;
}

s8 PlayerTable_GetPitcherConsistencyTrait(void *arg0);
/* Gives the grade of a player given by his number, 1 to 5 with 3 as normal: how much a pitcher's condition changes
   what he does. */
s32 Ability_GradePitcherConsistencyById(void *arg0) {
    s8 r = PlayerTable_GetPitcherConsistencyTrait(arg0);
    s32 ret;
    if (r > 0) {
        ret = 4;
    } else {
        ret = 3;
        if (r < 0) {
            ret = 2;
        }
    }
    return ret;
}

s8 PlayerTable_GetPinchPitchingTrait(void *arg0);
/* Gives the grade of a player given by his number, 1 to 5 with 3 as normal: how he pitches with runners in scoring
   position. */
s32 Ability_GradePinchPitchingById(void *arg0) {
    s8 r = PlayerTable_GetPinchPitchingTrait(arg0);
    s32 ret;
    if (r > 0) {
        ret = 4;
    } else {
        ret = 3;
        if (r < 0) {
            ret = 2;
        }
    }
    return ret;
}

s8 PlayerTable_GetVersusLeftyBatterTrait(void *arg0);
/* Gives the grade of a player given by his number, 1 to 5 with 3 as normal: how he pitches to left-handed batters. */
s32 Ability_GradeVersusLeftyBatterById(void *arg0) {
    s8 r = PlayerTable_GetVersusLeftyBatterTrait(arg0);
    s32 ret;
    if (r > 0) {
        ret = 4;
    } else {
        ret = 3;
        if (r < 0) {
            ret = 2;
        }
    }
    return ret;
}

/* Gives the grade of a player given by his number, 1 to 5 with 3 as normal: how he pitches with runners on base. */
s32 Ability_GradeSetPositionById(void *arg0) {
    u32 r = PlayerTable_HasPoorSetPositionTrait(arg0);
    s32 ret = 3;
    if (r == 1) {
        ret = 2;
    }
    return ret;
}

s8 PlayerTable_GetAfterHitTrait(void *arg0);
/* Gives the grade of a player given by his number, 1 to 5 with 3 as normal: how he pitches after giving up a hit. */
s32 Ability_GradeAfterHitById(void *arg0) {
    s8 r = PlayerTable_GetAfterHitTrait(arg0);
    s32 ret;
    if (r > 0) {
        ret = 4;
    } else {
        ret = 3;
        if (r < 0) {
            ret = 2;
        }
    }
    return ret;
}

s8 PlayerTable_GetFastballLifeTrait(void *arg0);
/* Gives the grade of a player given by his number, 1 to 5 with 3 as normal: how much life his fastball has. */
s32 Ability_GradeFastballLifeById(void *arg0) {
    s8 r = PlayerTable_GetFastballLifeTrait(arg0);
    s32 ret;
    if (r > 0) {
        ret = 4;
    } else {
        ret = 3;
        if (r < 0) {
            ret = 2;
        }
    }
    return ret;
}

s8 PlayerTable_GetBreakingSpinTrait(void *arg0);
/* Gives the grade of a player given by his number, 1 to 5 with 3 as normal: how much spin his breaking balls have. */
s32 Ability_GradeBreakingSpinById(void *arg0) {
    s8 r = PlayerTable_GetBreakingSpinTrait(arg0);
    s32 ret;
    if (r > 0) {
        ret = 4;
    } else {
        ret = 3;
        if (r < 0) {
            ret = 2;
        }
    }
    return ret;
}

s8 PlayerTable_GetQuickReleaseTrait(void *arg0);
/* Gives the grade of a player given by his number, 1 to 5 with 3 as normal: how quickly he delivers with runners
   on. */
s32 Ability_GradeQuickReleaseById(void *arg0) {
    s8 r = PlayerTable_GetQuickReleaseTrait(arg0);
    s32 ret;
    if (r > 0) {
        ret = 4;
    } else {
        ret = 3;
        if (r < 0) {
            ret = 2;
        }
    }
    return ret;
}

s8 PlayerTable_GetRecoveryTrait(void *arg0);
/* Gives the grade of a player given by his number, 1 to 5 with 3 as normal: how fast he recovers from being tired. */
s32 Ability_GradeRecoveryById(void *arg0) {
    s8 r = PlayerTable_GetRecoveryTrait(arg0);
    s32 ret;
    if (r > 0) {
        ret = 4;
    } else {
        ret = 3;
        if (r < 0) {
            ret = 2;
        }
    }
    return ret;
}

/* Tells whether a player given by his number has the grade asked for: how he does in the clutch. */
int Ability_MatchesClutchById(void *arg0, s32 arg1) {
    return PlayerTable_GetClutchTrait(arg0) + 3 == arg1;
}

/* Tells whether a player given by his number has the grade asked for: how he does against left-handers. */
int Ability_MatchesVersusLeftyById(void *arg0, s32 arg1) {
    return PlayerTable_GetVersusLeftyTrait(arg0) + 3 == arg1;
}

/* Tells whether a player given by his number has the grade asked for: how he fields in his second position. */
int Ability_MatchesOtherPositionById(void *arg0, s32 arg1) {
    return PlayerTable_GetSubPositionGrade(arg0) == arg1;
}

/* Tells whether a player given by his number has the grade asked for: how well he resists injuries. */
int Ability_MatchesInjuryResistanceById(void *arg0, s32 arg1) {
    return PlayerTable_GetInjuryTrait(arg0) + 3 == arg1;
}

/* Tells whether a player given by his number has the grade asked for: how good he is at stealing bases. */
int Ability_MatchesStealingById(void *arg0, s32 arg1) {
    return PlayerTable_GetStealingTrait(arg0) + 3 == arg1;
}

/* Tells whether a player given by his number has the grade asked for: how good he is at running the bases. */
int Ability_MatchesBaseRunningById(void *arg0, s32 arg1) {
    return PlayerTable_GetBaseRunningTrait(arg0) + 3 == arg1;
}

/* Tells whether a player given by his number has the grade asked for: how accurate his throws are. */
int Ability_MatchesThrowingById(void *arg0, s32 arg1) {
    return PlayerTable_GetThrowingTrait(arg0) + 3 == arg1;
}

/* Tells whether a player given by his number has the grade asked for: how much his condition changes what he does. */
int Ability_MatchesConsistencyById(void *arg0, s32 arg1) {
    return PlayerTable_GetConsistencyTrait(arg0) + 3 == arg1;
}

/* Tells whether a player given by his number has the grade asked for: how much a pitcher's condition changes what
   he does. */
int Ability_MatchesPitcherConsistencyById(void *arg0, s32 arg1) {
    return PlayerTable_GetPitcherConsistencyTrait(arg0) + 3 == arg1;
}

/* Tells whether a player given by his number has the grade asked for: how he pitches with runners in scoring
   position. */
int Ability_MatchesPinchPitchingById(void *arg0, s32 arg1) {
    return PlayerTable_GetPinchPitchingTrait(arg0) + 3 == arg1;
}

/* Tells whether a player given by his number has the grade asked for: how he pitches to left-handed batters. */
int Ability_MatchesVersusLeftyBatterById(void *arg0, s32 arg1) {
    return PlayerTable_GetVersusLeftyBatterTrait(arg0) + 3 == arg1;
}

/* Tells whether a player given by his number has the grade asked for: how he pitches with runners on base. */
int Ability_MatchesSetPositionById(void *arg0, s32 arg1) {
    if (PlayerTable_HasPoorSetPositionTrait(arg0) == 1 && arg1 == 2) {
        return 1;
    }
    if (PlayerTable_HasPoorSetPositionTrait(arg0) == 0 && arg1 == 3) {
        return 1;
    }
    return 0;
}

/* Tells whether a player given by his number has the grade asked for: how he pitches after giving up a hit. */
int Ability_MatchesAfterHitById(void *arg0, s32 arg1) {
    return PlayerTable_GetAfterHitTrait(arg0) + 3 == arg1;
}

/* Tells whether a player given by his number has the grade asked for: how much life his fastball has. */
int Ability_MatchesFastballLifeById(void *arg0, s32 arg1) {
    return PlayerTable_GetFastballLifeTrait(arg0) + 3 == arg1;
}

/* Tells whether a player given by his number has the grade asked for: how much spin his breaking balls have. */
int Ability_MatchesBreakingSpinById(void *arg0, s32 arg1) {
    return PlayerTable_GetBreakingSpinTrait(arg0) + 3 == arg1;
}

/* Tells whether a player given by his number has the grade asked for: how quickly he delivers with runners on. */
int Ability_MatchesQuickReleaseById(void *arg0, s32 arg1) {
    return PlayerTable_GetQuickReleaseTrait(arg0) + 3 == arg1;
}

/* Tells whether a player given by his number has the grade asked for: how fast he recovers from being tired. */
int Ability_MatchesRecoveryById(void *arg0, s32 arg1) {
    return PlayerTable_GetRecoveryTrait(arg0) + 3 == arg1;
}

void PlayerTable_HasHitForAvgTrait(void *arg0);
void PlayerTable_HasPowerHitterTrait(void *arg0);
void PlayerTable_HasSprayHitterTrait(void *arg0);
/* Tells whether a player given by his number gets many hits. */
void Ability_HasHitForAvgById(void *arg0) { PlayerTable_HasHitForAvgTrait(arg0); }

/* Tells whether a player given by his number gets many home runs. */
void Ability_HasPowerHitterById(void *arg0) { PlayerTable_HasPowerHitterTrait(arg0); }

/* Tells whether a player given by his number hits well to all fields. */
void Ability_HasSprayHitterById(void *arg0) { PlayerTable_HasSprayHitterTrait(arg0); }

void PlayerTable_HasOppositeFieldTrait(void);
void PlayerTable_HasHotHitterTrait(void);
void PlayerTable_HasToughOutTrait(void);
void PlayerTable_HasBackToBackTrait(void);
/* Tells whether a player given by his number is good at hitting to the opposite field. */
void Ability_HasOppositeFieldById(void) { PlayerTable_HasOppositeFieldTrait(); }

/* Tells whether a player given by his number heats up with each hit. */
void Ability_HasHotHitterById(void) { PlayerTable_HasHotHitterTrait(); }

/* Tells whether a player given by his number has excellent bat control. */
void Ability_HasToughOutById(void) { PlayerTable_HasToughOutTrait(); }

s8 PlayerTable_GetBuntTrait(void *arg0);
/* Tells whether a player given by his number is good at bunting. */
int Ability_HasBunterById(void *arg0) {
    return PlayerTable_GetBuntTrait(arg0) == 1;
}

/* Tells whether a player given by his number is great at bunting. */
int Ability_HasBuntMasterById(void *arg0) {
    return PlayerTable_GetBuntTrait(arg0) == 2;
}

s8 PlayerTable_GetInfieldHitTrait(void *arg0);
/* Tells whether a player given by his number starts fast from home plate. */
int Ability_HasInfieldHitterById(void *arg0) {
    return PlayerTable_GetInfieldHitTrait(arg0) == 1;
}

/* Tells whether a player given by his number starts very fast from home plate. */
int Ability_HasGreatInfieldHitterById(void *arg0) {
    return PlayerTable_GetInfieldHitTrait(arg0) == 2;
}

/* Tells whether a player given by his number hits well if the previous batter got a hit. */
void Ability_HasBackToBackById(void) { PlayerTable_HasBackToBackTrait(); }

void PlayerTable_HasFirstPitchTrait();
void PlayerTable_HasTwoStrikeWeaknessTrait();
void PlayerTable_HasRallyHitterTrait();
void PlayerTable_HasPinchHitterTrait();
/* Tells whether a player given by his number is good against the first pitch. */
void Ability_HasFirstPitchById() { PlayerTable_HasFirstPitchTrait(); }

extern void PlayerTable_HasTableSetterTrait();
extern void PlayerTable_HasIntimidatingHitterTrait();
extern void PlayerTable_HasPullHitterTrait();
extern void PlayerTable_HasRefinedTrait();
/* Tells whether a player given by his number is good at getting on base. */
void Ability_HasTableSetterById() { PlayerTable_HasTableSetterTrait(); }

/* Tells whether a player given by his number bats poorly with two strikes. */
void Ability_HasTwoStrikeWeaknessById() { PlayerTable_HasTwoStrikeWeaknessTrait(); }

int PlayerTable_GetBasesLoadedTrait(void *arg0);
/* Tells whether a player given by his number hits well with the bases loaded. */
int Ability_HasBasesLoadedById(void *arg0) {
    return PlayerTable_GetBasesLoadedTrait(arg0) & 1;
}

int PlayerTable_GetWalkOffTrait(void *arg0);
/* Tells whether a player given by his number hits well to end the game. */
int Ability_HasWalkOffById(void *arg0) {
    return PlayerTable_GetWalkOffTrait(arg0) & 1;
}

/* Tells whether a player given by his number hits well when his team is losing. */
void Ability_HasRallyHitterById() { PlayerTable_HasRallyHitterTrait(); }

/* Tells whether a player given by his number is a good pinch hitter. */
void Ability_HasPinchHitterById() { PlayerTable_HasPinchHitterTrait(); }

/* Tells whether a player given by his number makes pitchers nervous. */
void Ability_HasIntimidatingHitterById() { PlayerTable_HasIntimidatingHitterTrait(); }

/* Tells whether a player given by his number often hits to the side he bats from. */
void Ability_HasPullHitterById() { PlayerTable_HasPullHitterTrait(); }

/* Tells whether a player given by his number is a smart hitter with a great swing. */
void Ability_HasRefinedById() { PlayerTable_HasRefinedTrait(); }

void PlayerTable_HasGoldGloverTrait(void);
void PlayerTable_HasSpiderCatchTrait(void);
void PlayerTable_HasErrorProneTrait(void);
void PlayerTable_HasLaserBeamTrait(void);
/* Tells whether a player given by his number is a top class fielder. */
void Ability_HasGoldGloverById(void) {
    PlayerTable_HasGoldGloverTrait();
}

void PlayerTable_HasBarehandTrait(void);
void PlayerTable_HasPivotManTrait(void);
void PlayerTable_HasTackleTrait(void);
void PlayerTable_HasBreakupTrait(void);
/* Tells whether a player given by his number is good at catching barehanded. */
void Ability_HasBarehandById(void) { PlayerTable_HasBarehandTrait(); }

/* Tells whether a player given by his number can climb the outfield wall. */
void Ability_HasSpiderCatchById(void) {
    PlayerTable_HasSpiderCatchTrait();
}

/* Tells whether a player given by his number makes errors under pressure. */
void Ability_HasErrorProneById(void) {
    PlayerTable_HasErrorProneTrait();
}

/* Tells whether a player given by his number throws low and fast from the outfield. */
void Ability_HasLaserBeamById(void) {
    PlayerTable_HasLaserBeamTrait();
}

/* Tells whether a player given by his number turns double plays easily. */
void Ability_HasPivotManById(void) { PlayerTable_HasPivotManTrait(); }

unsigned char PlayerTable_HasHeadfirstSlideTrait(void *arg0);
/* Tells whether a player given by his number slides headfirst to beat a close play. */
int Ability_HasHeadfirstSlideById(void *arg0) {
    return PlayerTable_HasHeadfirstSlideTrait(arg0) != 0;
}

/* Tells whether a player given by his number runs into the catcher to score. */
void Ability_HasTackleById(void) { PlayerTable_HasTackleTrait(); }

/* Tells whether a player given by his number breaks up double plays. */
void Ability_HasBreakupById(void) { PlayerTable_HasBreakupTrait(); }

void PlayerTable_HasTrashTalkTrait(void);
void PlayerTable_HasBlockerTrait(void);
void PlayerTable_HasStrongFinisherTrait(void);
void PlayerTable_HasSlowStarterTrait(void);
/* Tells whether a player given by his number unsettles hitters with his comments. */
void Ability_HasTrashTalkById(void) {
    PlayerTable_HasTrashTalkTrait();
}

/* Tells whether a player given by his number protects the plate well. */
void Ability_HasBlockerById(void) {
    PlayerTable_HasBlockerTrait();
}

/* Tells whether a player given by his number is a catcher good at helping his pitcher. */
int Ability_HasGoodCatcherById(void *arg0) {
    extern s8 PlayerTable_GetCatcherTrait(void *);
    return PlayerTable_GetCatcherTrait(arg0) == 3;
}

/* Tells whether a player given by his number is a catcher great at helping his pitcher. */
int Ability_HasGreatCatcherById(void *arg0) {
    extern s8 PlayerTable_GetCatcherTrait(void *);
    return PlayerTable_GetCatcherTrait(arg0) == 4;
}

/* Tells whether a player given by his number controls low pitches well. */
void Ability_HasLowPitchById(void *arg0) {
    extern void PlayerTable_HasLowPitchTrait(void *);
    PlayerTable_HasLowPitchTrait(arg0);
}

s8 PlayerTable_GetHeavyBallTrait(void *arg0);
/* Tells whether a player given by his number throws a ball hard to hit in the air. */
int Ability_HasHeavyBallById(void *arg0) {
    return PlayerTable_GetHeavyBallTrait(arg0) == 1;
}

/* Tells whether a player given by his number throws a ball easy to hit in the air. */
int Ability_HasLightBallById(void *arg0) {
    extern s8 PlayerTable_GetHeavyBallTrait(void *);
    return PlayerTable_GetHeavyBallTrait(arg0) == -1;
}

s8 PlayerTable_GetSafePitchTrait(void *arg0);
/* Tells whether a player given by his number misses away from the middle when he throws badly. */
int Ability_HasSafePitchById(void *arg0) {
    return PlayerTable_GetSafePitchTrait(arg0) == 1;
}

/* Tells whether a player given by his number leaves bad pitches down the middle. */
int Ability_HasRiskyPitchById(void *arg0) {
    extern s8 PlayerTable_GetSafePitchTrait(void *);
    return PlayerTable_GetSafePitchTrait(arg0) == -1;
}

/* Tells whether a player given by his number pitches poorly to close out a game. */
void Ability_HasPoorCloserById(void *arg0) {
    extern void PlayerTable_HasPoorCloserTrait(void *);
    PlayerTable_HasPoorCloserTrait(arg0);
}

/* Tells whether a player given by his number walks many batters. */
void Ability_HasWildById(void *arg0) {
    extern void PlayerTable_HasWildTrait(void *);
    PlayerTable_HasWildTrait(arg0);
}

/* Tells whether a player given by his number does well in the late innings. */
void Ability_HasStrongFinisherById(void) {
    PlayerTable_HasStrongFinisherTrait();
}

/* Tells whether a player given by his number is slow at getting started. */
void Ability_HasSlowStarterById(void) {
    PlayerTable_HasSlowStarterTrait();
}

void PlayerTable_HasDrKTrait(void);
void PlayerTable_HasSameDeliveryTrait(void);
void PlayerTable_HasReflexesTrait(void);
void PlayerTable_HasShortTemperTrait(void);
/* Tells whether a player given by his number pitches well with two strikes. */
void Ability_HasDrKById(void) {
    PlayerTable_HasDrKTrait();
}

extern void PlayerTable_HasPickoffTrait(void);
extern void PlayerTable_HasBattlerTrait(void);
extern void PlayerTable_HasPokerFaceTrait(void);
extern void PlayerTable_HasIntimidatingPitcherTrait(void);
/* Tells whether a player given by his number is good at checking runners. */
void Ability_HasPickoffById(void) {
    PlayerTable_HasPickoffTrait();
}

/* Tells whether a player given by his number hides which pitch comes with his motion. */
void Ability_HasSameDeliveryById(void) {
    PlayerTable_HasSameDeliveryTrait();
}

/* Tells whether a player given by his number fields well the balls hit back to him. */
void Ability_HasReflexesById(void) {
    PlayerTable_HasReflexesTrait();
}

s8 PlayerTable_GetLuckTrait(void *arg0);
/* Tells whether a player given by his number wins games by luck. */
int Ability_HasLuckyById(void *arg0) {
    return PlayerTable_GetLuckTrait(arg0) == 1;
}

/* Tells whether a player given by his number loses games by bad luck. */
int Ability_HasUnluckyById(void *arg0) {
    extern s8 PlayerTable_GetLuckTrait(void *);
    return PlayerTable_GetLuckTrait(arg0) == -1;
}

/* Tells whether a player given by his number loses his cool when he is hit. */
void Ability_HasShortTemperById(void) {
    PlayerTable_HasShortTemperTrait();
}

/* Tells whether a player given by his number pitches full of fighting spirit. */
void Ability_HasBattlerById(void) {
    PlayerTable_HasBattlerTrait();
}

/* Tells whether a player given by his number shows no tiredness or feelings. */
void Ability_HasPokerFaceById(void) {
    PlayerTable_HasPokerFaceTrait();
}

/* Tells whether a player given by his number makes batters nervous. */
void Ability_HasIntimidatingPitcherById(void) {
    PlayerTable_HasIntimidatingPitcherTrait();
}

/* Tells whether a player given by his number throws a ball that spins like a gyroscope. */
void Ability_HasGyroballById(void) {
    PlayerTable_HasGyroballTrait();
}

/* Tells whether a player given by his number has a fastball that sometimes turns by itself. */
void Ability_HasNaturalCutById(void) {
    PlayerTable_HasNaturalCutTrait();
}

/* Tells whether a player given by his number relaxes too much against weak batters. */
void Ability_HasCarelessById(void) {
    PlayerTable_HasCarelessTrait();
}

extern int PlayerTable_HasPopularBatterTrait(void *);
extern int PlayerTable_HasPopularPitcherTrait(void *);
/* Tells whether a player given by his number is extremely popular with the fans. */
int Ability_HasPopularById(void *arg0) {
    int ret = 0;
    if (PlayerTable_HasPopularBatterTrait(arg0) != 0 || PlayerTable_HasPopularPitcherTrait(arg0) != 0) {
        ret = 1;
    }
    return ret;
}

s8 PlayerTable_GetSwingTrait(void *arg0);
/* Tells whether a player given by his number often swings for power. */
int Ability_HasSluggerById(void *arg0) {
    return PlayerTable_GetSwingTrait(arg0) == 1;
}

/* Tells whether a player given by his number often swings for contact. */
int Ability_HasSlapHitterById(void *arg0) {
    extern s8 PlayerTable_GetSwingTrait(void *);
    return PlayerTable_GetSwingTrait(arg0) == -1;
}

s8 PlayerTable_GetPatienceTrait(void *arg0);
/* Tells whether a player given by his number swings from the first pitch on. */
int Ability_HasAggressiveHitterById(void *arg0) {
    return PlayerTable_GetPatienceTrait(arg0) == 1;
}

/* Tells whether a player given by his number waits for his pitch. */
int Ability_HasPatientHitterById(void *arg0) {
    extern s8 PlayerTable_GetPatienceTrait(void *);
    return PlayerTable_GetPatienceTrait(arg0) == -1;
}

s8 PlayerTable_GetStealTacticTrait(void *arg0);
/* Tells whether a player given by his number steals bases often. */
int Ability_HasAggressiveStealerById(void *arg0) {
    return PlayerTable_GetStealTacticTrait(arg0) == 1;
}

/* Tells whether a player given by his number seldom tries to steal. */
int Ability_HasCautiousStealerById(void *arg0) {
    extern s8 PlayerTable_GetStealTacticTrait(void *);
    return PlayerTable_GetStealTacticTrait(arg0) == -1;
}

s8 PlayerTable_HasAggressiveRunningTrait(void *arg0);
/* Tells whether a player given by his number runs the bases aggressively. */
int Ability_HasAggressiveRunnerById(void *arg0) {
    return PlayerTable_HasAggressiveRunningTrait(arg0) == 1;
}

s8 PlayerTable_HasAggressiveFieldingTrait(void *arg0);
/* Tells whether a player given by his number fields aggressively. */
int Ability_HasAggressiveFielderById(void *arg0) {
    return PlayerTable_HasAggressiveFieldingTrait(arg0) == 1;
}

s8 PlayerTable_GetPitchMixTrait(void *arg0);
/* Tells whether a player given by his number throws mostly fastballs. */
int Ability_HasFastballPitcherById(void *arg0) {
    return PlayerTable_GetPitchMixTrait(arg0) == 1;
}

/* Tells whether a player given by his number throws mostly breaking balls. */
int Ability_HasBreakingBallPitcherById(void *arg0) {
    extern s8 PlayerTable_GetPitchMixTrait(void *);
    return PlayerTable_GetPitchMixTrait(arg0) == -1;
}

/* Tells whether a player given by his number pitches at a quick tempo. */
void Ability_HasQuickTempoById(void) {
    void PlayerTable_HasQuickTempoTrait(void);
    PlayerTable_HasQuickTempoTrait();
}

/* Tells whether a player given by his number changes the mood of the team with his batting. */
void Ability_HasMoodMakerById(void) {
    void PlayerTable_HasMoodMakerTrait(void);
    PlayerTable_HasMoodMakerTrait();
}

s8 PlayerTable_GetTeamMoraleTrait(void *arg0);
/* Tells whether a player given by his number improves the morale of the team. */
int Ability_HasGoodMoraleById(void *arg0) {
    return PlayerTable_GetTeamMoraleTrait(arg0) == 1;
}

/* Tells whether a player given by his number worsens the morale of the team. */
int Ability_HasBadMoraleById(void *arg0) {
    extern s8 PlayerTable_GetTeamMoraleTrait(void *);
    return PlayerTable_GetTeamMoraleTrait(arg0) == -1;
}

s8 PlayerTable_GetBuntTacticTrait(void *arg0);
/* Tells whether a player given by his number bunts to advance runners. */
int Ability_HasBuntTacticById(void *arg0) {
    return PlayerTable_GetBuntTacticTrait(arg0) == 1;
}

/* Tells whether a player given by his number does not bunt to advance runners. */
int Ability_HasNoBuntTacticById(void *arg0) {
    extern s8 PlayerTable_GetBuntTacticTrait(void *);
    return PlayerTable_GetBuntTacticTrait(arg0) == -1;
}

/* Tells whether a player given by his number is better in day games. */
s32 Ability_HasGoodDayGameById(void) {
    s32 PlayerTable_GetDayGameTrait(void);
    return PlayerTable_GetDayGameTrait() == 1;
}

/* Tells whether a player given by his number is worse in day games. */
s32 Ability_HasPoorDayGameById(void) {
    s32 PlayerTable_GetDayGameTrait(void);
    return PlayerTable_GetDayGameTrait() == -1;
}

/* Tells whether a player given by his number is better in night games. */
s32 Ability_HasGoodNightGameById(void) {
    s32 PlayerTable_GetNightGameTrait(void);
    return PlayerTable_GetNightGameTrait() == 1;
}

/* Tells whether a player given by his number is worse in night games. */
s32 Ability_HasPoorNightGameById(void) {
    s32 PlayerTable_GetNightGameTrait(void);
    return PlayerTable_GetNightGameTrait() == -1;
}

/* Tells whether a player given by his number is better in the rain. */
s32 Ability_HasGoodRainById(void) {
    s32 PlayerTable_GetRainTrait(void);
    return PlayerTable_GetRainTrait() == 1;
}

/* Tells whether a player given by his number is worse in the rain. */
s32 Ability_HasPoorRainById(void) {
    s32 PlayerTable_GetRainTrait(void);
    return PlayerTable_GetRainTrait() == -1;
}

void PlayerTable_HasGoodEyeTrait(void);
/* Tells whether a player given by his number tells balls from strikes well. */
void Ability_HasGoodEyeById(void) {
    PlayerTable_HasGoodEyeTrait();
}

/* Tells whether a player given by his number is better at home, which this game never says. */
int Ability_HasGoodHomeGameById(void *arg0) {
    extern s32 fn_1_62ACA8(void *);
    return fn_1_62ACA8(arg0) > 0;
}

/* Tells whether a player given by his number is worse at home, which this game never says. */
int Ability_HasPoorHomeGameById(void *arg0) {
    extern s32 fn_1_62ACA8(void *);
    return fn_1_62ACA8(arg0) < 0;
}

/* Tells whether a player given by his number is better away, which this game never says. */
int Ability_HasGoodAwayGameById(void *arg0) {
    extern s32 fn_1_62ACCC(void *);
    return fn_1_62ACCC(arg0) > 0;
}

/* Tells whether a player given by his number is worse away, which this game never says. */
int Ability_HasPoorAwayGameById(void *arg0) {
    extern s32 fn_1_62ACCC(void *);
    return fn_1_62ACCC(arg0) < 0;
}

/* Tells whether a player given by his number is better in the playoffs, which this game never says. */
int Ability_HasGoodPlayoffsById(void *arg0) {
    extern s32 fn_1_62ACF0(void *);
    return fn_1_62ACF0(arg0) > 0;
}

/* Tells whether a player given by his number is worse in the playoffs, which this game never says. */
int Ability_HasPoorPlayoffsById(void *arg0) {
    extern s32 fn_1_62ACF0(void *);
    return fn_1_62ACF0(arg0) < 0;
}

/* Tells whether a player given by his number is better in the All-Star Game, which this game never says. */
s32 Ability_HasAllStarById(void) {
    extern s32 fn_1_62AD14(void);
    return fn_1_62AD14();
}

/* Tells whether a player given by his number plays well in summer, which this game never says. */
s32 Ability_HasSummerById(void) {
    extern s32 fn_1_62AD38(void);
    return fn_1_62AD38();
}

u8 fn_1_286208(void *arg0);

int fn_1_2861D4(void) {
    extern void *PlayerTable_GetById(void);
    return fn_1_286208(PlayerTable_GetById()) == 1;
}

u8 fn_1_286208(void *arg0) {
    return (*(u32 *)((u8 *)arg0 + 0x80) >> 19) & 0xF;
}

#pragma dont_inline on
int fn_1_286214(void) {
    extern void *PlayerTable_GetById(void);
    return fn_1_286208(PlayerTable_GetById()) == 2;
}
int fn_1_286248(void) {
    extern void *PlayerTable_GetById(void);
    return fn_1_286208(PlayerTable_GetById()) == 3;
}

int fn_1_28627C(void) {
    extern void *PlayerTable_GetById(void);
    return fn_1_286208(PlayerTable_GetById()) == 4;
}

int fn_1_2862B0(void) {
    extern void *PlayerTable_GetById(void);
    return fn_1_286208(PlayerTable_GetById()) == 5;
}

int fn_1_2862E4(void) {
    extern void *PlayerTable_GetById(void);
    return fn_1_286208(PlayerTable_GetById()) == 6;
}

int fn_1_286318(void) {
    extern void *PlayerTable_GetById(void);
    return fn_1_286208(PlayerTable_GetById()) == 7;
}

int fn_1_28634C(void) {
    extern void *PlayerTable_GetById(void);
    return fn_1_286208(PlayerTable_GetById()) == 8;
}

int fn_1_286380(void) {
    extern void *PlayerTable_GetById(void);
    return (u8)fn_1_286208(PlayerTable_GetById()) == 9;
}

int fn_1_2863B4(void) {
    extern void *PlayerTable_GetById(void);
    return fn_1_286208(PlayerTable_GetById()) == 10;
}

/* Tells whether a player given by his number starts games. */
int Ability_HasStarterRoleById(void *arg0) {
    extern u8 PlayerTable_GetPitcherRole(void *);
    return PlayerTable_GetPitcherRole(arg0) == 0;
}

#pragma dont_inline reset
/* Tells whether a player given by his number starts now and then and relieves. */
int Ability_HasSwingmanRoleById(void *arg0) {
    extern u8 PlayerTable_GetPitcherRole(void *);
    return PlayerTable_GetPitcherRole(arg0) == 1;
}

/* Tells whether a player given by his number relieves starters who leave early. */
int Ability_HasLongReliefRoleById(void *arg0) {
    extern u8 PlayerTable_GetPitcherRole(void *);
    return PlayerTable_GetPitcherRole(arg0) == 2;
}

/* Tells whether a player given by his number comes in when the team is tied or losing. */
int Ability_HasMiddleReliefRoleById(void *arg0) {
    extern u8 PlayerTable_GetPitcherRole(void *);
    return PlayerTable_GetPitcherRole(arg0) == 3;
}

/* Tells whether a player given by his number comes in to face left-handers. */
int Ability_HasLeftySpecialistRoleById(void *arg0) {
    extern u8 PlayerTable_GetPitcherRole(void *);
    return PlayerTable_GetPitcherRole(arg0) == 4;
}

/* Tells whether a player given by his number pitches when the game is out of reach. */
int Ability_HasMopUpRoleById(void *arg0) {
    extern u8 PlayerTable_GetPitcherRole(void *);
    return PlayerTable_GetPitcherRole(arg0) == 5;
}

/* Tells whether a player given by his number pitches when the team is barely ahead or tied. */
int Ability_HasSetupRoleById(void *arg0) {
    extern u8 PlayerTable_GetPitcherRole(void *);
    return PlayerTable_GetPitcherRole(arg0) == 6;
}

/* Tells whether a player given by his number closes the games. */
int Ability_HasCloserRoleById(void *arg0) {
    extern u8 PlayerTable_GetPitcherRole(void *);
    return PlayerTable_GetPitcherRole(arg0) == 7;
}

/* Tells whether a player given by his number is used as a pinch hitter. */
void Ability_HasPinchHitterRoleById(void *arg0) {
    extern void PlayerTable_HasPinchHitterRole(void *);
    PlayerTable_HasPinchHitterRole(arg0);
}

/* Tells whether a player given by his number is used as a pinch runner. */
s32 Ability_HasPinchRunnerRoleById(void *arg0) {
    extern s32 PlayerTable_HasPinchRunnerTrait(void *);
    return PlayerTable_HasPinchRunnerTrait(arg0);
}

/* Tells whether a player given by his number is used as a defensive replacement. */
s32 Ability_HasDefensiveSubRoleById(void *arg0) {
    extern s32 PlayerTable_HasDefensiveSubTrait(void *);
    return PlayerTable_HasDefensiveSubTrait(arg0);
}

/* Tells whether a player given by his number is a liability on defense. */
s32 Ability_HasDefensiveLiabilityById(void *arg0) {
    extern s32 PlayerTable_HasDefensiveLiabilityTrait(void *);
    return PlayerTable_HasDefensiveLiabilityTrait(arg0);
}

/* Tells whether a player given by his number often homers with the bases loaded. */
int Ability_HasBasesLoadedHomerById(void *arg0) {
    return (PlayerTable_GetBasesLoadedTrait(arg0) >> 1) & 1;
}

/* Tells whether a player given by his number hits home runs to end the game. */
int Ability_HasWalkOffHomerById(void *arg0) {
    return (PlayerTable_GetWalkOffTrait(arg0) >> 1) & 1;
}

#pragma dont_inline on
/* Tells whether a player given by his number hits and homers with the bases loaded. */
int Ability_HasBasesLoadedBothById(void *arg0) {
    int ret = 0;
    if (Ability_HasBasesLoadedById(arg0) != 0 && Ability_HasBasesLoadedHomerById(arg0) != 0) {
        ret = 1;
    }
    return ret;
}
/* Tells whether a player given by his number hits or homers to end the game. */
int Ability_HasWalkOffBothById(void *arg0) {
    int ret = 0;
    if (Ability_HasWalkOffById(arg0) != 0 && Ability_HasWalkOffHomerById(arg0) != 0) {
        ret = 1;
    }
    return ret;
}

#pragma dont_inline reset

/* Gives the grade of a player, given by his number, in one of the 17 graded abilities. */
s32 Ability_GetGradeById(void *arg0, s32 arg1) {
    if (1 <= arg1 && arg1 <= 17) {
        arg1--;
        return gAbilityGradesById[arg1](arg0);
    }
    return 3;
}

/* Tells whether a player has a given special ability, or a given grade of it. */
s32 Player_HasAbility(void *arg0, s32 arg1, s32 arg2) {
    if (1 <= arg1 && arg1 <= 17) {
        arg1--;
        return gAbilityGradeTestsById[arg1](arg0, arg2);
    }
    arg1 -= 18;
    return gAbilityTestsById[arg1](arg0);
}

/* Turns the value of an ability into its letter, from A to G. */
s32 Ability_GetLetter(s32 arg0, u32 arg1) {
    extern const u8 gPlayerGradeLetters[];
    u16 *p = (u16 *)(gPlayerGradeLetters + arg0 * 14);
    s32 i;
    for (i = 0; i < 7; i++) {
        if (arg1 >= p[i]) return i;
    }
    return 6;
}

/* Empties everything the match on the small field keeps. */
void MiniMatch_Clear(void) {
    extern u8 *gMiniMatch;
    extern void Memory_ClearBytes(void *, s32);
    gMiniMatch[0] = 0;
    gMiniMatch[1] = 0;
    gMiniMatch[0x19] = 1;
    gMiniMatch[0x1a] = 0;
    gMiniMatch[0x23] = 0;
    gMiniMatch[0x24] = 0;
    Memory_ClearBytes(gMiniMatch + 0x1fc, 0x2c4);
    Memory_ClearBytes(gMiniMatch + 0x8b0, 0x1c0);
    Memory_ClearBytes(gMiniMatch + 0x4c0, 0x3f0);
}

/* One frame of the match on the small field. */
void MiniMatch_Update(void) {
    extern u8 *gMiniMatch;
    extern void (*lbl_1_data_6E220[])(void);
    *(u16 *)(gMiniMatch + 4) += 1;
    lbl_1_data_6E220[gMiniMatch[0]]();
}

#pragma dont_inline on
void fn_1_286850(void) {
    extern u8 *gMiniMatch;
    gMiniMatch[0] = 1;
    gMiniMatch[1] = 0;
}
#pragma dont_inline reset
/* Starts the match on the small field, from the beginning or from a match already going. */
void MiniMatch_Start(u32 mode) {
    void MiniMatch_FinishPitcherChange(void);
    void MiniMatch_ResetPitcher(void);
    void fn_1_294F2C(void);
    void MiniMatch_ResetRunners(void);
    void MiniMatch_ResetBall(void);
    void MiniMatch_PlaceFielders(void);
    void MiniMatch_ResetOrders(void);
    void Memory_ClearBytes(void *, s32);
    ((s32 (*)())MiniMatch_PlaceFielders)();
    MiniMatch_ResetPitcher();
    MiniMatch_ResetRunners();
    MiniMatch_ResetBall();
    if (mode == 0 || mode == 2) {
        ((s32 (*)())Memory_ClearBytes)(gMiniMatch, 0x1C4);
    }
    ((s32 (*)())Memory_ClearBytes)(gMiniMatch + 0xA70, 0x230);
    MiniMatch_ResetOrders();
    fn_1_294F2C();
    if (mode == 1 || mode == 3) {
        MiniMatch_FinishPitcherChange();
        gMiniMatch[1] = 2;
        gMiniMatch[0x1BC] = lbl_1_bss_12068[2][0x803];
        gMiniMatch[0x1BD] = lbl_1_bss_12068[3][0x803];
    } else {
        gMiniMatch[1] = 0;
        gMiniMatch[0x1BC] = 0;
        gMiniMatch[0x1BD] = 0;
    }
    if (mode == 1) {
        gMiniMatch[0x51] = 1;
        gMiniMatch[0x52] = 2;
    } else {
        gMiniMatch[0x51] = 0;
        gMiniMatch[0x52] = 0;
    }
    gMiniMatch[0x53] = 0;
    gMiniMatch[0x5A] = 0;
    *(u16 *)(gMiniMatch + 0x44) = 0;
    gMiniMatch[0x1BB] = 0;
    gMiniMatch[0x29] = 0;
    gMiniMatch[0] = 4;
    gMatch[0x3C8] = 4;
}

void fn_1_2869E4(void) {
    extern u8 *gMiniMatch;
    extern void (*lbl_1_data_6E23C[])(void);
    lbl_1_data_6E23C[gMiniMatch[1]]();
}

void fn_1_286A08(void) {
    extern void fn_1_286850(void);
    fn_1_286850();
}

void fn_1_286A0C(void) {
    extern u8 *gMiniMatch;
    extern void (*lbl_1_data_6E240[])(void);
    lbl_1_data_6E240[gMiniMatch[1]]();
}

void fn_1_286A30(void) {
}

void fn_1_286A34(void) {
}

void fn_1_286A38(void) {
}

/* Runs the present part of the match on the small field: new inning, new batter, pitch, play, changes or end. */
void MiniMatch_UpdateState(void) {
    extern u8 *gMiniMatch;
    extern void (*lbl_1_data_6E244[])(void);
    lbl_1_data_6E244[gMiniMatch[1]]();
}

u8 Injury_GetPostponedRole(void);
u8 Injury_GetNewRole(void);
/* Small field: begins a half inning, unless an injury has to be dealt with first. */
void MiniMatch_StartHalfInning(void) {
    void MiniMatch_LoadPlayers(void);
    void MiniMatch_NoticeChanges(void);
    void MiniMatch_KeepLineup(void);
    void MiniMatch_GoToInjuries(void);
    void MiniMatch_PlaceFielders(void);
    void MiniMatch_ResetOrders(void);
    gMatch[0x88] = 1;
    gMatch[0x21] = 1;
    gMatch[0x1e] = 0;
    gMatch[0x1f] = 0;
    gMiniMatch[3] = 1;
    gMiniMatch[0x29] = 0;
    gMiniMatch[0x59] = 0;
    gMiniMatch[0x1a2] = 0;
    ((s32 (*)())MiniMatch_ResetOrders)();
    ((s32 (*)())MiniMatch_LoadPlayers)();
    ((s32 (*)())MiniMatch_PlaceFielders)();
    if (Injury_GetPostponedRole() || Injury_GetNewRole()) {
        ((s32 (*)())MiniMatch_GoToInjuries)();
    } else {
        ((s32 (*)())MiniMatch_KeepLineup)();
        QuickPlay_StartHalfInning();
        ((s32 (*)())MiniMatch_NoticeChanges)();
        gMiniMatch[0x1a3] = 0;
        gMiniMatch[1]++;
    }
}

/* Small field: brings the next batter with the changes of players. */
void MiniMatch_PrepareBatter(void) {
    extern u8 *gMiniMatch;
    extern u8 Injury_GetPostponedRole(void);
    extern u8 Injury_GetNewRole(void);
    extern void MiniMatch_GoToInjuries(void);
    extern void MiniMatch_KeepLineup(void);
    extern void QuickPlay_PrepareBatter(void);
    extern void MiniMatch_NoticeChanges(void);
    extern void fn_1_50E938(void);
    if (Injury_GetPostponedRole() || Injury_GetNewRole()) {
        MiniMatch_GoToInjuries();
        return;
    }
    MiniMatch_KeepLineup();
    QuickPlay_PrepareBatter();
    MiniMatch_NoticeChanges();
    gMiniMatch[0x2c] = 0;
    gMiniMatch[3] = 1;
    gMiniMatch[0x59] = 0;
    fn_1_50E938();
    gMiniMatch[1]++;
}

/* Small field: puts everybody in place for the next pitch and lets the machine decide a steal. */
void MiniMatch_PreparePitch(void) {
    extern u8 *gMiniMatch;
    extern u8 *gAtBat;
    extern u8 *gMatch;
    extern u8 Injury_GetPostponedRole(void);
    extern u8 Injury_GetNewRole(void);
    extern void MiniMatch_GoToInjuries(void);
    extern void QuickPlay_PreparePitch(void);
    extern void Match_RefreshBatter(void);
    extern void Bases_RefreshRunners(void);
    extern void MiniMatch_LoadPlayers(void);
    extern void MiniMatch_BringBatter(void);
    extern void MiniMatch_PlaceRunners(void);
    extern void MiniMatch_PlaceFielders(void);
    extern void MiniMatch_ResetBall(void);
    extern void Memory_ClearBytes(void *, s32);
    extern void MiniMatch_SetMachineControl(void);
    extern void MiniMatch_ClearStealMarks(void);
    extern void MiniMatch_MarkRunnersOnBase(void);
    extern int MiniMatch_CheckSteal(void);

    if (Injury_GetPostponedRole() || Injury_GetNewRole()) {
        MiniMatch_GoToInjuries();
        return;
    }
    QuickPlay_PreparePitch();
    Match_RefreshBatter();
    Bases_RefreshRunners();
    MiniMatch_LoadPlayers();
    MiniMatch_BringBatter();
    MiniMatch_PlaceRunners();
    MiniMatch_PlaceFielders();
    MiniMatch_ResetBall();
    gMiniMatch[0x2e] = 0;
    gMiniMatch[0x2d] = 0;
    gMiniMatch[0x24] = 0;
    gMiniMatch[0xe] = 0;
    gAtBat[0x3767a] = 0;
    gAtBat[0x37715] = 0;
    Memory_ClearBytes(gMiniMatch + 0xa70, 0x230);
    MiniMatch_SetMachineControl();
    MiniMatch_ClearStealMarks();
    MiniMatch_MarkRunnersOnBase();
    gMiniMatch[0x2b] = 0;
    gMiniMatch[3] = 1;
    gMiniMatch[0x1aa] = 0;
    gMiniMatch[0x1a9] = 0;
    gMatch[0x60] = 0;
    if ((u8)MiniMatch_CheckSteal()) {
        gMiniMatch[0x1a9] = 1;
    }
    gMiniMatch[1]++;
}

/* Small field: moves fielders, runners and ball until the pitch is caught or the pitcher throws to a base. */
void MiniMatch_UpdatePitching(void) {
    extern u8 *gMiniMatch;
    extern void MiniMatch_UpdateFielders(void);
    extern void MiniMatch_UpdateRunners(void);
    extern void MiniMatch_UpdateBall(void);
    extern void MiniMatch_UpdateMarks(void);
    MiniMatch_UpdateFielders();
    MiniMatch_UpdateRunners();
    MiniMatch_UpdateBall();
    MiniMatch_UpdateMarks();
    if (gMiniMatch[0x2E] != 0) {
        gMiniMatch[0xC] = 10;
        gMiniMatch[0x59] = 1;
        gMiniMatch[1] = 4;
        gMiniMatch[2] = 0;
    } else if (gMiniMatch[0xE] != 0) {
        gMiniMatch[1] = 6;
    }
}
typedef struct { u8 pad[0x2f5]; u8 name[0xa57 - 0x2f5]; } P286D64;
typedef struct { P286D64 pl[41]; } T286D64;
/* Quick play: decides what a pitch was when it reaches the plate and what comes next. */
void QuickPlay_UpdatePitchArrival(void) {
    s32 SuccessMatch_MarkOwnCharge();
    s32 Pitch_CountInGrid();
    s32 Pitch_IsTakenStrike();
    if (gMiniMatch[0xc]-- != 0) {
        return;
    }
    AtBat_CallPitch();
    if ((s8)((s32 (*)(void))Pitch_IsTakenStrike)() != 0 || *(u8 *)(gAtBat + 0x3767a) != 0) {
        MiniMatch_ShowCall(0xd, 0x3c);
    } else {
        MiniMatch_ShowCall(9, 0x3c);
    }
    if (*(u8 *)(gAtBat + 0x3767a) & 1) {
        ((void (*)(u8 *))Pitch_CountInGrid)((u8 *)&((T286D64 *)gAtBat)[((s32 (*)(void))fn_1_18A72C)()].pl[((u8 *)(gAtBat + 0x3864a))[((s32 (*)(void))fn_1_18A72C)()]].name);
    }
    if (*(u16 *)(gMiniMatch + 0x8b4) == 0) {
        if (*(u8 *)(gAtBat + 0x375d7) != 0 || *(u8 *)(gAtBat + 0x37857) != 0) {
            PitchLog_SetResult(0x23);
        } else {
            PitchLog_SetResult(0x89);
        }
    } else {
        if (gMatch[0x3d4] == 0) {
            gMatch[0x3da] = 1;
        }
        PitchLog_SetResult(0x8a);
    }
    switch (gMatch[0x3b]) {
    case 5:
    case 7:
        gMatch[0x1b] = 0;
        gMatch[0x1a] = 0;
        break;
    case 3:
    case 6:
        if (gMatch[0x1b] >= 4) {
            gMatch[0x1b] = 0;
            gMatch[0x1a] = 0;
            gMatch[0x3d] = 1;
            gAtBat[0x37cd0] = gAtBat[0x375c6];
            ((void (*)(u8 *, s32))SuccessMatch_MarkOwnCharge)(gAtBat + 0x37ccc, 1);
            *(u32 *)(gAtBat + 0x37ccc) = *(u32 *)(gAtBat + 0x375e4);
            gAtBat[0x375c6] = gMatch[0x19f98];
            *(u32 *)(gAtBat + 0x375e4) = *(u32 *)(gMatch + 0x19fac);
            if (Bases_CountOccupied() == 3) {
                Sound_PlayEffect(Engine_GetSound(), 0x2006);
                Match_LogResult(0x1f, 1);
                gAtBat[0x37650] = 4;
                gMatch[0x1b] = 4;
            } else {
                Match_LogResult(0x1f, 0);
                AtBat_StartRunnersMoving();
            }
        } else if (gMatch[0x1a] > 2) {
            if (gMatch[0x1c] == 2) {
                gMatch[0x3b] = 0;
                gAtBat[0x37650] = 4;
            } else {
                Sound_PlayEffect(Engine_GetSound(), 0x2028);
                AtBat_StartRunnersMoving();
            }
        } else {
            AtBat_StartRunnersMoving();
        }
        break;
    default:
        gAtBat[0x37650] = 4;
        break;
    }
    MiniMatch_KeepCount();
    Match_CheckWalkOff();
    if (gMatch[0x59] != 0) {
        MiniMatch_GoToEnd();
    } else {
        gMiniMatch[0xc] = 0x1e;
        gMiniMatch[2]++;
    }
}

/* Small field: shows the call when the pitch ends the turn, strikeout or walk. */
void MiniMatch_CallCountEnd(void) {
    extern u8 *gMiniMatch;
    extern u8 *gMatch;
    if (gMiniMatch[0xc]-- == 0) {
        gMiniMatch[0xc] = 0x1e;
        if (gMatch[0x1a] >= 3) {
            MiniMatch_ShowCall(0x10, 0x3c);
        } else if (gMatch[0x1b] >= 4) {
            MiniMatch_ShowCall(5, 0x3c);
        } else {
            gMiniMatch[0xc] = 0;
        }
        gMiniMatch[2]++;
    }
}
s32 Announcer_Get();
void Announcer_CallOuts();
int MiniMatch_GoToEnd();
s32 MiniMatch_CheckRunnersGoing();
void AtBat_TryStartSteal();
void Pitcher_CountOut();
void SuccessMatch_ChangeOwnOutCount();
s32 Match_IsOver();
#define G gMatch
#define E_ gMiniMatch
#define S gAtBat
/* Small field: carries out what the pitch brought: strikeout, walk, a steal or simply the next pitch. */
void MiniMatch_ApplyPitchResult(void) {
    s32 SuccessMatch_MarkOwnCharge();
    void MiniMatch_ResetOrders(void);
    if (E_[0xC]-- != 0) {
        return;
    }
    if (G[0x1A] > 2) {
        MiniMatch_ShowCall(0x10, 0x3C);
        G[0x1A] = 0;
        G[0x1B] = 0;
        G[0x1C]++;
        ((void (*)(s32, s32))SuccessMatch_ChangeOwnOutCount)(1, 0xFF);
        if (((s32 (*)(void))Announcer_Get)() != 0) {
            ((void (*)(s32))Announcer_CallOuts)(((s32 (*)(void))Announcer_Get)());
        }
        E_[0x1A8] = 0;
        if (S[0x37CD1] == 0) {
            G[0x5C]++;
        }
        ((void (*)(void))Pitcher_CountOut)();
        if (S[0x3767A] == 0) {
            Match_LogResult(0x6D, 0);
        } else {
            Match_LogResult(0x6E, 0);
        }
        if (G[0x1C] < 3) {
            Match_FinishPlay();
        }
        if (G[0x1C] >= 3) {
            if ((u8)((s32 (*)(void))Match_IsOver)()) {
                MiniMatch_GoToEnd();
            } else {
                E_[1] = 0xB;
            }
        } else {
            E_[1] = 1;
            E_[0x2C] = 1;
        }
        if (G[0x1C] < 3 && (u8)((s32 (*)(void))MiniMatch_CheckRunnersGoing)()) {
            if (G[0x1A] > 2) {
                if (S[0x3767A] == 0) {
                    Match_LogResult(0x6D, 0);
                } else {
                    Match_LogResult(0x6E, 0);
                }
                G[0x3A] = 1;
            } else if (G[0x1B] >= 4) {
                if (S[0x375D7] != 0 || S[0x37857] != 0) {
                    if (Bases_CountOccupied() == 3) {
                        Match_LogResult(0x23, 1);
                    } else {
                        Match_LogResult(0x23, 0);
                    }
                } else {
                    if (Bases_CountOccupied() == 3) {
                        Match_LogResult(0x1F, 1);
                    } else {
                        Match_LogResult(0x1F, 0);
                    }
                }
                E_[1] = 1;
            }
            ((s32 (*)())MiniMatch_ResetOrders)();
            E_[1] = 7;
            E_[0x2C] = 0;
            E_[0x2B] = 0;
        }
    } else if (G[0x1B] >= 4) {
        MiniMatch_ShowCall(5, 0x3C);
        G[0x1A] = 0;
        G[0x1B] = 0;
        E_[0x1A8] = 0;
        S[0x37CD0] = S[0x375C6];
        ((void (*)(u8 *, s32))SuccessMatch_MarkOwnCharge)(S + 0x37CCC, 1);
        *(s32 *)(S + 0x37CCC) = *(s32 *)(S + 0x375E4);
        S[0x375C6] = G[0x19F98];
        *(s32 *)(S + 0x375E4) = *(s32 *)(G + 0x19FAC);
        if (S[0x375D7] != 0 || S[0x37857] != 0) {
            if (Bases_CountOccupied() == 3) {
                Match_LogResult(0x23, 1);
            } else {
                Match_LogResult(0x23, 0);
            }
        } else {
            if (Bases_CountOccupied() == 3) {
                Match_LogResult(0x1F, 1);
            } else {
                Match_LogResult(0x1F, 0);
            }
        }
        Bases_AdvanceForced();
        Match_FinishPlay();
        E_[1] = 1;
        E_[0x2C] = 1;
    } else {
        ((void (*)(void))AtBat_TryStartSteal)();
        E_[1] = 2;
        E_[0x2B] = 1;
        if ((u8)((s32 (*)(void))MiniMatch_CheckRunnersGoing)()) {
            if (G[0x1A] > 2) {
                if (S[0x3767A] == 0) {
                    Match_LogResult(0x6D, 0);
                } else {
                    Match_LogResult(0x6E, 0);
                }
                G[0x3A] = 1;
            } else if (G[0x1B] >= 4) {
                if (S[0x375D7] != 0 || S[0x37857] != 0) {
                    if (Bases_CountOccupied() == 3) {
                        Match_LogResult(0x23, 1);
                    } else {
                        Match_LogResult(0x23, 0);
                    }
                } else {
                    if (Bases_CountOccupied() == 3) {
                        Match_LogResult(0x1F, 1);
                    } else {
                        Match_LogResult(0x1F, 0);
                    }
                }
                G[0x3A] = 1;
            }
            ((s32 (*)())MiniMatch_ResetOrders)();
            E_[1] = 7;
            E_[0x2C] = 0;
            E_[0x2B] = 0;
        }
    }
}
#undef G
#undef E_
#undef S

/* Small field: runs the steps after a pitch gets to the catcher. */
void MiniMatch_UpdatePitchArrival(void) {
    lbl_1_data_6E280[gMiniMatch[2]]();
}

/* Small field: the pitch hits the batter. */
void MiniMatch_StartHitByPitch(void) {
    MiniMatch_AddFielderMark(0, 0);
    MiniMatch_SetBatterHurtPose();
    gMiniMatch[0xc] = 0x1e;
    gMiniMatch[2]++;
    Sound_PlayEffect(Engine_GetSound(), 0x2017);
}

/* Small field: waits half a second after the batter is hit by the pitch. */
void MiniMatch_WaitHitByPitch(void) {
    MiniMatch_AnimateRunner(0);
    if (gMiniMatch[0xc]-- == 0) {
        gMiniMatch[2]++;
    }
}

/* Small field: gives first base to the batter hit by the pitch. */
void MiniMatch_AwardHitByPitch(void) {
    u8 *p;
    if (Bases_CountOccupied() == 3) {
        Sound_PlayEffect(Engine_GetSound(), 0x2006);
        Match_LogResult(0x20, 1);
    } else {
        Match_LogResult(0x20, 0);
    }
    p = *(u8 **)(gMatch + 0x19FAC);
    *(u16 *)(p + 6) += 1;
    PitchLog_SetResult(0x20);
    Bases_AdvanceForced();
    Match_FinishPlay();
    gMiniMatch[0x1a8] = 0;
    gMiniMatch[1] = 1;
    gMiniMatch[0x2c] = 1;
}

/* Small field: runs the steps of a batter hit by the pitch. */
void MiniMatch_UpdateHitByPitch(void) {
    lbl_1_data_6E28C[gMiniMatch[2]]();
}

/* Small field: the pitcher's throw to a base becomes a play. */
void MiniMatch_StartPickoff(void) {
    extern u8 *gMiniMatch;
    extern u8 *gMatch;
    gMatch[0x3b] = 2;
    gMiniMatch[1] = 7;
}
#pragma use_lmw_stmw on
/* Small field: the ball is live; hands the men over to the real play. */
void MiniMatch_StartPlay(void) {
    void MiniMatch_CopyFielderPlaces(void);
    void MiniMatch_UpdateRunners(void);
    void MiniMatch_UpdateFielders(void);
    extern void Play_Reset(void);
    int i;
    MiniMatch_UpdateFielders();
    MiniMatch_UpdateRunners();
    gMatch[0x2C] = 0;
    gMatch[0x2B] = 2;
    MiniMatch_CopyFielderPlaces();
    Play_Reset();
    *(u16 *)(gMiniMatch + 6) = 0;
    *(s32 *)(gMiniMatch + 8) = 0;
    gMiniMatch[0xD] = 1;
    if (*(u16 *)(gMiniMatch + 0x1D0) == 2 && gMatch[0x3B] == 2) {
        gMatch[0x60] = 1;
    }
    if (gMatch[0x3B] != 2) {
        gMiniMatch[0x59] = 1;
    }
    for (i = 0; i < 9; i++) {
        MiniMatch_SetManMovement((Unk28FA58Elem *)(gMiniMatch + i * 0x70 + 0x4C0), 0x4011F460);
        (gMiniMatch + i * 0x70)[0x504] = 1;
    }
    gMiniMatch[1]++;
}
#pragma use_lmw_stmw reset

extern void MessageWindow_Cleanup(void);
extern void MiniMatch_ChangeSides(void);
extern void MiniMatch_CheckInningEnd(void);
extern void MiniMatch_EndMatch(void);
extern void MiniMatch_EndPlay(void);
extern void MiniMatch_UpdateInjuries(void);
extern void MiniMatch_UpdatePlay(void);
extern void Screen_AttachNodeAt(void);
extern void fn_1_288AD4(void);
extern void fn_1_28BC04(void);
extern void fn_1_28BC08(void);
extern void fn_1_4C058(void);
extern void Node_DrawEntry(void);
extern void Node_DrawChildren(void);
extern void Pane_TryCast(void);
extern void Pane_GetLocalRect(void);
extern void Pane_Update(void);
extern void Pane_UpdateMatrix(void);
extern void Pane_ClearChanged(void);
extern void Pane_StartClip(void);
extern void Pane_EndClip(void);
const u8 gPlayerGradeLetters[88] = {
    0, 180, 0, 140, 0, 120, 0, 100, 0, 85, 0, 25, 0, 0, 0, 14, 0, 12, 0, 10, 0, 8, 0, 6, 0, 4, 0, 0, 0, 14, 0, 12,
    0, 10, 0, 8, 0, 6, 0, 4, 0, 1, 0, 180, 0, 155, 0, 135, 0, 120, 0, 110, 0, 100, 0, 0, 0, 150, 0, 110, 0, 80, 0,
    60, 0, 30, 0, 15, 0, 0, 2, 238, 2, 88, 1, 144, 1, 24, 0, 150, 0, 80, 0, 0, 0, 0, 0, 0
};
void *lbl_1_data_6DCE0[22] = {
    0, 0, (void *)YesNoWindow_Destroy, (void *)Pane_TryCast, (void *)fn_1_4C058, (void *)YesNoWindow_Update,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)YesNoWindow_Build,
    (void *)MessageWindow_Cleanup, (void *)YesNoWindow_Measure, (void *)YesNoWindow_PlaceAnswers,
    (void *)YesNoWindow_ReadButtons, (void *)YesNoWindow_Accept, (void *)YesNoWindow_Cancel
};
s32 (*gAbilityGrades[17])(void *) = {
    (s32 (*)(void *))Ability_GradeClutch, (s32 (*)(void *))Ability_GradeVersusLefty,
    (s32 (*)(void *))Ability_GradeOtherPosition, (s32 (*)(void *))Ability_GradeInjuryResistance,
    (s32 (*)(void *))Ability_GradeStealing, (s32 (*)(void *))Ability_GradeBaseRunning,
    (s32 (*)(void *))Ability_GradeThrowing, (s32 (*)(void *))Ability_GradeConsistency,
    (s32 (*)(void *))Ability_GradePitcherConsistency, (s32 (*)(void *))Ability_GradePinchPitching,
    (s32 (*)(void *))Ability_GradeVersusLeftyBatter, (s32 (*)(void *))Ability_GradeSetPosition,
    (s32 (*)(void *))Ability_GradeAfterHit, (s32 (*)(void *))Ability_GradeFastballLife,
    (s32 (*)(void *))Ability_GradeBreakingSpin, (s32 (*)(void *))Ability_GradeQuickRelease,
    (s32 (*)(void *))Ability_GradeRecovery
};
s32 (*gAbilityGradeTests[17])(void *, s32) = {
    (s32 (*)(void *, s32))Ability_MatchesClutch, (s32 (*)(void *, s32))Ability_MatchesVersusLefty, (s32 (*)(void *,
    s32))Ability_MatchesOtherPosition, (s32 (*)(void *, s32))Ability_MatchesInjuryResistance, (s32 (*)(void *,
    s32))Ability_MatchesStealing, (s32 (*)(void *, s32))Ability_MatchesBaseRunning, (s32 (*)(void *,
    s32))Ability_MatchesThrowing, (s32 (*)(void *, s32))Ability_MatchesConsistency, (s32 (*)(void *,
    s32))Ability_MatchesPitcherConsistency, (s32 (*)(void *, s32))Ability_MatchesPinchPitching, (s32 (*)(void *,
    s32))Ability_MatchesVersusLeftyBatter, (s32 (*)(void *, s32))Ability_MatchesSetPosition, (s32 (*)(void *,
    s32))Ability_MatchesAfterHit, (s32 (*)(void *, s32))Ability_MatchesFastballLife, (s32 (*)(void *,
    s32))Ability_MatchesBreakingSpin, (s32 (*)(void *, s32))Ability_MatchesQuickRelease, (s32 (*)(void *,
    s32))Ability_MatchesRecovery
};
int (*gAbilityTests[114])(void *) = {
    (int (*)(void *))Ability_HasHitForAvg, (int (*)(void *))Ability_HasPowerHitter,
    (int (*)(void *))Ability_HasSprayHitter, (int (*)(void *))Ability_HasOppositeField,
    (int (*)(void *))Ability_HasHotHitter, (int (*)(void *))Ability_HasToughOut, (int (*)(void *))Ability_HasBunter,
    (int (*)(void *))Ability_HasBuntMaster, (int (*)(void *))Ability_HasInfieldHitter,
    (int (*)(void *))Ability_HasGreatInfieldHitter, (int (*)(void *))Ability_HasBackToBack,
    (int (*)(void *))Ability_HasFirstPitch, (int (*)(void *))Ability_HasTableSetter,
    (int (*)(void *))Ability_HasTwoStrikeWeakness, (int (*)(void *))Ability_HasBasesLoaded,
    (int (*)(void *))Ability_HasWalkOff, (int (*)(void *))Ability_HasRallyHitter,
    (int (*)(void *))Ability_HasPinchHitter, (int (*)(void *))Ability_HasIntimidatingHitter,
    (int (*)(void *))Ability_HasPullHitter, (int (*)(void *))Ability_HasRefined,
    (int (*)(void *))Ability_HasGoldGlover, (int (*)(void *))Ability_HasBarehand,
    (int (*)(void *))Ability_HasSpiderCatch, (int (*)(void *))Ability_HasErrorProne,
    (int (*)(void *))Ability_HasLaserBeam, (int (*)(void *))Ability_HasPivotMan,
    (int (*)(void *))Ability_HasHeadfirstSlide, (int (*)(void *))Ability_HasTackle,
    (int (*)(void *))Ability_HasBreakup, (int (*)(void *))Ability_HasTrashTalk, (int (*)(void *))Ability_HasBlocker,
    (int (*)(void *))Ability_HasGoodCatcher, (int (*)(void *))Ability_HasGreatCatcher,
    (int (*)(void *))Ability_HasLowPitch, (int (*)(void *))Ability_HasHeavyBall,
    (int (*)(void *))Ability_HasLightBall, (int (*)(void *))Ability_HasSafePitch,
    (int (*)(void *))Ability_HasRiskyPitch, (int (*)(void *))Ability_HasPoorCloser,
    (int (*)(void *))Ability_HasWild, (int (*)(void *))Ability_HasStrongFinisher,
    (int (*)(void *))Ability_HasSlowStarter, (int (*)(void *))Ability_HasDrK, (int (*)(void *))Ability_HasPickoff,
    (int (*)(void *))Ability_HasSameDelivery, (int (*)(void *))Ability_HasReflexes,
    (int (*)(void *))Ability_HasLucky, (int (*)(void *))Ability_HasUnlucky, (int (*)(void *))Ability_HasShortTemper,
    (int (*)(void *))Ability_HasBattler, (int (*)(void *))Ability_HasPokerFace,
    (int (*)(void *))Ability_HasIntimidatingPitcher, (int (*)(void *))Ability_HasGyroball,
    (int (*)(void *))Ability_HasNaturalCut, (int (*)(void *))Ability_HasCareless,
    (int (*)(void *))Ability_HasPopular, (int (*)(void *))Ability_HasSlugger,
    (int (*)(void *))Ability_HasSlapHitter, (int (*)(void *))Ability_HasAggressiveHitter,
    (int (*)(void *))Ability_HasPatientHitter, (int (*)(void *))Ability_HasAggressiveStealer,
    (int (*)(void *))Ability_HasCautiousStealer, (int (*)(void *))Ability_HasAggressiveRunner,
    (int (*)(void *))Ability_HasAggressiveFielder, (int (*)(void *))Ability_HasFastballPitcher,
    (int (*)(void *))Ability_HasBreakingBallPitcher, (int (*)(void *))Ability_HasQuickTempo,
    (int (*)(void *))Ability_HasMoodMaker, (int (*)(void *))Ability_HasGoodMorale,
    (int (*)(void *))Ability_HasBadMorale, (int (*)(void *))Ability_HasBuntTactic,
    (int (*)(void *))Ability_HasNoBuntTactic, (int (*)(void *))Ability_HasGoodDayGame,
    (int (*)(void *))Ability_HasPoorDayGame, (int (*)(void *))Ability_HasGoodNightGame,
    (int (*)(void *))Ability_HasPoorNightGame, (int (*)(void *))Ability_HasGoodRain,
    (int (*)(void *))Ability_HasPoorRain, (int (*)(void *))Ability_HasGoodEye,
    (int (*)(void *))Ability_HasGoodHomeGame, (int (*)(void *))Ability_HasPoorHomeGame,
    (int (*)(void *))Ability_HasGoodAwayGame, (int (*)(void *))Ability_HasPoorAwayGame,
    (int (*)(void *))Ability_HasGoodPlayoffs, (int (*)(void *))Ability_HasPoorPlayoffs,
    (int (*)(void *))Ability_HasAllStar, (int (*)(void *))Ability_HasSummer, (int (*)(void *))fn_1_284B6C,
    (int (*)(void *))fn_1_284B9C, (int (*)(void *))fn_1_284BCC, (int (*)(void *))fn_1_284BFC,
    (int (*)(void *))fn_1_284C2C, (int (*)(void *))fn_1_284C5C, (int (*)(void *))fn_1_284C8C,
    (int (*)(void *))fn_1_284CBC, (int (*)(void *))fn_1_284CEC, (int (*)(void *))fn_1_284D1C,
    (int (*)(void *))Ability_HasStarterRole, (int (*)(void *))Ability_HasSwingmanRole,
    (int (*)(void *))Ability_HasLongReliefRole, (int (*)(void *))Ability_HasMiddleReliefRole,
    (int (*)(void *))Ability_HasLeftySpecialistRole, (int (*)(void *))Ability_HasMopUpRole,
    (int (*)(void *))Ability_HasSetupRole, (int (*)(void *))Ability_HasCloserRole,
    (int (*)(void *))Ability_HasPinchHitterRole, (int (*)(void *))Ability_HasPinchRunnerRole,
    (int (*)(void *))Ability_HasDefensiveSubRole, (int (*)(void *))Ability_HasDefensiveLiability,
    (int (*)(void *))Ability_HasBasesLoadedHomer, (int (*)(void *))Ability_HasWalkOffHomer,
    (int (*)(void *))Ability_HasBasesLoadedBoth, (int (*)(void *))Ability_HasWalkOffBoth
};
s32 (*gAbilityGradesById[17])(void *) = {
    (s32 (*)(void *))Ability_GradeClutchById, (s32 (*)(void *))Ability_GradeVersusLeftyById,
    (s32 (*)(void *))Ability_GradeOtherPositionById, (s32 (*)(void *))Ability_GradeInjuryResistanceById,
    (s32 (*)(void *))Ability_GradeStealingById, (s32 (*)(void *))Ability_GradeBaseRunningById,
    (s32 (*)(void *))Ability_GradeThrowingById, (s32 (*)(void *))Ability_GradeConsistencyById,
    (s32 (*)(void *))Ability_GradePitcherConsistencyById, (s32 (*)(void *))Ability_GradePinchPitchingById,
    (s32 (*)(void *))Ability_GradeVersusLeftyBatterById, (s32 (*)(void *))Ability_GradeSetPositionById,
    (s32 (*)(void *))Ability_GradeAfterHitById, (s32 (*)(void *))Ability_GradeFastballLifeById,
    (s32 (*)(void *))Ability_GradeBreakingSpinById, (s32 (*)(void *))Ability_GradeQuickReleaseById,
    (s32 (*)(void *))Ability_GradeRecoveryById
};
s32 (*gAbilityGradeTestsById[17])(void *, s32) = {
    (s32 (*)(void *, s32))Ability_MatchesClutchById, (s32 (*)(void *, s32))Ability_MatchesVersusLeftyById,
    (s32 (*)(void *, s32))Ability_MatchesOtherPositionById, (s32 (*)(void *,
    s32))Ability_MatchesInjuryResistanceById, (s32 (*)(void *, s32))Ability_MatchesStealingById, (s32 (*)(void *,
    s32))Ability_MatchesBaseRunningById, (s32 (*)(void *, s32))Ability_MatchesThrowingById, (s32 (*)(void *,
    s32))Ability_MatchesConsistencyById, (s32 (*)(void *, s32))Ability_MatchesPitcherConsistencyById,
    (s32 (*)(void *, s32))Ability_MatchesPinchPitchingById, (s32 (*)(void *,
    s32))Ability_MatchesVersusLeftyBatterById, (s32 (*)(void *, s32))Ability_MatchesSetPositionById,
    (s32 (*)(void *, s32))Ability_MatchesAfterHitById, (s32 (*)(void *, s32))Ability_MatchesFastballLifeById,
    (s32 (*)(void *, s32))Ability_MatchesBreakingSpinById, (s32 (*)(void *, s32))Ability_MatchesQuickReleaseById,
    (s32 (*)(void *, s32))Ability_MatchesRecoveryById
};
int (*gAbilityTestsById[114])(void *) = {
    (int (*)(void *))Ability_HasHitForAvgById, (int (*)(void *))Ability_HasPowerHitterById,
    (int (*)(void *))Ability_HasSprayHitterById, (int (*)(void *))Ability_HasOppositeFieldById,
    (int (*)(void *))Ability_HasHotHitterById, (int (*)(void *))Ability_HasToughOutById,
    (int (*)(void *))Ability_HasBunterById, (int (*)(void *))Ability_HasBuntMasterById,
    (int (*)(void *))Ability_HasInfieldHitterById, (int (*)(void *))Ability_HasGreatInfieldHitterById,
    (int (*)(void *))Ability_HasBackToBackById, (int (*)(void *))Ability_HasFirstPitchById,
    (int (*)(void *))Ability_HasTableSetterById, (int (*)(void *))Ability_HasTwoStrikeWeaknessById,
    (int (*)(void *))Ability_HasBasesLoadedById, (int (*)(void *))Ability_HasWalkOffById,
    (int (*)(void *))Ability_HasRallyHitterById, (int (*)(void *))Ability_HasPinchHitterById,
    (int (*)(void *))Ability_HasIntimidatingHitterById, (int (*)(void *))Ability_HasPullHitterById,
    (int (*)(void *))Ability_HasRefinedById, (int (*)(void *))Ability_HasGoldGloverById,
    (int (*)(void *))Ability_HasBarehandById, (int (*)(void *))Ability_HasSpiderCatchById,
    (int (*)(void *))Ability_HasErrorProneById, (int (*)(void *))Ability_HasLaserBeamById,
    (int (*)(void *))Ability_HasPivotManById, (int (*)(void *))Ability_HasHeadfirstSlideById,
    (int (*)(void *))Ability_HasTackleById, (int (*)(void *))Ability_HasBreakupById,
    (int (*)(void *))Ability_HasTrashTalkById, (int (*)(void *))Ability_HasBlockerById,
    (int (*)(void *))Ability_HasGoodCatcherById, (int (*)(void *))Ability_HasGreatCatcherById,
    (int (*)(void *))Ability_HasLowPitchById, (int (*)(void *))Ability_HasHeavyBallById,
    (int (*)(void *))Ability_HasLightBallById, (int (*)(void *))Ability_HasSafePitchById,
    (int (*)(void *))Ability_HasRiskyPitchById, (int (*)(void *))Ability_HasPoorCloserById,
    (int (*)(void *))Ability_HasWildById, (int (*)(void *))Ability_HasStrongFinisherById,
    (int (*)(void *))Ability_HasSlowStarterById, (int (*)(void *))Ability_HasDrKById,
    (int (*)(void *))Ability_HasPickoffById, (int (*)(void *))Ability_HasSameDeliveryById,
    (int (*)(void *))Ability_HasReflexesById, (int (*)(void *))Ability_HasLuckyById,
    (int (*)(void *))Ability_HasUnluckyById, (int (*)(void *))Ability_HasShortTemperById,
    (int (*)(void *))Ability_HasBattlerById, (int (*)(void *))Ability_HasPokerFaceById,
    (int (*)(void *))Ability_HasIntimidatingPitcherById, (int (*)(void *))Ability_HasGyroballById,
    (int (*)(void *))Ability_HasNaturalCutById, (int (*)(void *))Ability_HasCarelessById,
    (int (*)(void *))Ability_HasPopularById, (int (*)(void *))Ability_HasSluggerById,
    (int (*)(void *))Ability_HasSlapHitterById, (int (*)(void *))Ability_HasAggressiveHitterById,
    (int (*)(void *))Ability_HasPatientHitterById, (int (*)(void *))Ability_HasAggressiveStealerById,
    (int (*)(void *))Ability_HasCautiousStealerById, (int (*)(void *))Ability_HasAggressiveRunnerById,
    (int (*)(void *))Ability_HasAggressiveFielderById, (int (*)(void *))Ability_HasFastballPitcherById,
    (int (*)(void *))Ability_HasBreakingBallPitcherById, (int (*)(void *))Ability_HasQuickTempoById,
    (int (*)(void *))Ability_HasMoodMakerById, (int (*)(void *))Ability_HasGoodMoraleById,
    (int (*)(void *))Ability_HasBadMoraleById, (int (*)(void *))Ability_HasBuntTacticById,
    (int (*)(void *))Ability_HasNoBuntTacticById, (int (*)(void *))Ability_HasGoodDayGameById,
    (int (*)(void *))Ability_HasPoorDayGameById, (int (*)(void *))Ability_HasGoodNightGameById,
    (int (*)(void *))Ability_HasPoorNightGameById, (int (*)(void *))Ability_HasGoodRainById,
    (int (*)(void *))Ability_HasPoorRainById, (int (*)(void *))Ability_HasGoodEyeById,
    (int (*)(void *))Ability_HasGoodHomeGameById, (int (*)(void *))Ability_HasPoorHomeGameById,
    (int (*)(void *))Ability_HasGoodAwayGameById, (int (*)(void *))Ability_HasPoorAwayGameById,
    (int (*)(void *))Ability_HasGoodPlayoffsById, (int (*)(void *))Ability_HasPoorPlayoffsById,
    (int (*)(void *))Ability_HasAllStarById, (int (*)(void *))Ability_HasSummerById, (int (*)(void *))fn_1_2861D4,
    (int (*)(void *))fn_1_286214, (int (*)(void *))fn_1_286248, (int (*)(void *))fn_1_28627C,
    (int (*)(void *))fn_1_2862B0, (int (*)(void *))fn_1_2862E4, (int (*)(void *))fn_1_286318,
    (int (*)(void *))fn_1_28634C, (int (*)(void *))fn_1_286380, (int (*)(void *))fn_1_2863B4,
    (int (*)(void *))Ability_HasStarterRoleById, (int (*)(void *))Ability_HasSwingmanRoleById,
    (int (*)(void *))Ability_HasLongReliefRoleById, (int (*)(void *))Ability_HasMiddleReliefRoleById,
    (int (*)(void *))Ability_HasLeftySpecialistRoleById, (int (*)(void *))Ability_HasMopUpRoleById,
    (int (*)(void *))Ability_HasSetupRoleById, (int (*)(void *))Ability_HasCloserRoleById,
    (int (*)(void *))Ability_HasPinchHitterRoleById, (int (*)(void *))Ability_HasPinchRunnerRoleById,
    (int (*)(void *))Ability_HasDefensiveSubRoleById, (int (*)(void *))Ability_HasDefensiveLiabilityById,
    (int (*)(void *))Ability_HasBasesLoadedHomerById, (int (*)(void *))Ability_HasWalkOffHomerById,
    (int (*)(void *))Ability_HasBasesLoadedBothById, (int (*)(void *))Ability_HasWalkOffBothById
};
f32 lbl_1_data_6E1D8[8] = { 17.4f, -21.4f, 17.4f, -21.4f, -2.5f, -36.3f, -17.4f, -17.4f };
u8 lbl_1_data_6E1F8[24] = { 0, 0, 0, 180, 1, 59, 0, 0, 0, 45, 0, 0, 0, 45, 0, 0, 1, 59, 0, 0, 0, 0, 0, 0 };
u8 lbl_1_data_6E210[16] = { 6, 6, 5, 5, 4, 4, 4, 3, 3, 3, 2, 2, 1, 1, 0, 0 };
void (*lbl_1_data_6E220[7])(void) = {
    (void (*)(void))fn_1_2869E4, (void (*)(void))fn_1_286A0C, (void (*)(void))fn_1_286A34,
    (void (*)(void))fn_1_286A38, (void (*)(void))MiniMatch_UpdateState, (void (*)(void))fn_1_28BC04,
    (void (*)(void))fn_1_28BC08
};
void (*lbl_1_data_6E23C[1])(void) = { (void (*)(void))fn_1_286A08 };
void (*lbl_1_data_6E240[1])(void) = { (void (*)(void))fn_1_286A30 };
void (*lbl_1_data_6E244[15])(void) = {
    (void (*)(void))MiniMatch_StartHalfInning, (void (*)(void))MiniMatch_PrepareBatter,
    (void (*)(void))MiniMatch_PreparePitch, (void (*)(void))MiniMatch_UpdatePitching,
    (void (*)(void))MiniMatch_UpdatePitchArrival, (void (*)(void))MiniMatch_UpdateHitByPitch,
    (void (*)(void))MiniMatch_StartPickoff, (void (*)(void))MiniMatch_StartPlay,
    (void (*)(void))MiniMatch_UpdatePlay, (void (*)(void))MiniMatch_EndPlay,
    (void (*)(void))MiniMatch_UpdateInjuries, (void (*)(void))MiniMatch_CheckInningEnd,
    (void (*)(void))MiniMatch_ChangeSides, (void (*)(void))MiniMatch_EndMatch, (void (*)(void))fn_1_288AD4
};
void (*lbl_1_data_6E280[3])(void) = {
    (void (*)(void))QuickPlay_UpdatePitchArrival, (void (*)(void))MiniMatch_CallCountEnd,
    (void (*)(void))MiniMatch_ApplyPitchResult
};
void (*lbl_1_data_6E28C[3])(void) = {
    (void (*)(void))MiniMatch_StartHitByPitch, (void (*)(void))MiniMatch_WaitHitByPitch,
    (void (*)(void))MiniMatch_AwardHitByPitch
};
