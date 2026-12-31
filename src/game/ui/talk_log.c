/* Functions from 0x0025E1B4 to 0x0027F338 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#pragma cplusplus on
struct VDelObj { virtual ~VDelObj(); };
#pragma cplusplus reset
extern void *Math_SetFourFloats(void *, f32, f32, f32, f32);

extern void Memory_Delete(void *);
extern s32 Layout_GetWidth(void);
typedef struct { s32 w[29]; } Blob27E8F4;
extern void Screen_AttachNode(void *, void *);
extern void Pane_SetRoot(void *, s32);
void *TalkLogList_CreateLink(void *, void *);
extern u8 *gAtBat;
void TalkLogList_InitLink(void *);
extern void *lbl_1_data_6DBE8[];
extern s32 lbl_1_data_6DC00[];
extern void *lbl_1_data_6DBDC[];
void TalkLogLine_Clear(void *);
void TalkLogList_ClearLinks(void *);
extern void Pane_SetY(void *, f32);
extern u8 *gMatch;
#pragma cplusplus on
struct DCF0Obj {
    virtual void vf08(int);
    DCF0Obj *next;
    DCF0Obj *prev;
};
#pragma cplusplus reset

extern void Pane_Create(void *);
#pragma cplusplus on
struct Obj25E1B4 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
};
struct VObj27E198 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(int);
};
struct VObj27E5B4 {
    virtual void vf08(); virtual void *vf0C(); virtual void *vf10(); virtual void *vf14();
};
extern "C" void Screen_AttachNode(void *, void *);

struct P25E {
    char pad0[0x38];
    void (P25E::*m38)(int);
    s32 f44;
    s32 f48;
};
typedef void (P25E::*P25EFn)(int);

extern "C" void UpdateTask_Create(void *);
extern "C" void *Task_Start(void *, void *, int);

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

typedef struct {
    u8 f80 : 1;
    u8 f40 : 1;
    u8 f20 : 1;
    u8 f10 : 1;
    u8 rest : 4;
} Flags29C;
extern int WindowLineList_GetSize(int *);
extern u32 TalkLogList_GetCount(void *);
extern void *TalkLogIter_MovePrev(void *);
extern void *TalkLogIter_Get(void *);
extern void TalkLog_SetVisible(void *, int);
extern void TalkLog_UpdateInput(void *);
extern void TextWindow_SetRunning(void *, int);
extern void fn_1_32EB0(void *);

typedef struct Unk27EF90 {
    u8 pad0[0x38];
    void *unk38;
    u8 pad3C[4];
    u8 list[0x88];
    u8 pool[0x128];
    struct VDelObj *icons[0x28];
    s32 unk290;
    s32 unk294;
    f32 unk298;
    u8 flag80 : 1;
    u8 flag40 : 1;
    u8 flag20 : 1;
    u8 flag10 : 1;
    u8 rest : 4;
} Unk27EF90;
extern void UpdateTask_Destroy(void *, int);
extern void UpdateTask_OnMessage(void *, void *);

#pragma cplusplus on

extern "C" s32 Memory_NewInHeap(s32, s32);
extern "C" void *Label_Add(void *, void *, void *);

struct VObj25EC40 {
    virtual void vf08(s32);
};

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

void *Task_Start(void *, void *, int);

extern void Memory_Delete(void *);

#pragma cplusplus on
struct VObj2777 { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };
#pragma cplusplus reset

#pragma cplusplus on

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

void *Task_Start(void *, void *, int);

extern void Screen_AttachNode(void *, void *);

#pragma cplusplus on
extern "C" {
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

s32 Memory_NewInHeap(s32, s32);

#pragma scheduling off

#pragma scheduling reset
#pragma dont_inline on

#pragma dont_inline reset

#pragma push
#pragma use_lmw_stmw on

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
extern "C" void Pane_Create(void *);
#pragma opt_unroll_instr_count 16
#pragma opt_strength_reduction off

#pragma opt_strength_reduction reset
#pragma opt_unroll_instr_count reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" {
void Screen_AttachNode(void *, void *);
#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset
}
#pragma cplusplus reset

#pragma push
#pragma  cplusplus on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
extern "C" s32 Layout_GetWidth(void);
extern "C" s32 Layout_GetHeight(void);
extern "C" void Screen_AttachNode(void *, void *);

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma pop

#pragma opt_propagation off
#pragma cplusplus on

#pragma cplusplus reset
#pragma opt_propagation reset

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

#pragma legacy_struct_alignment on

#pragma legacy_struct_alignment reset
#pragma function_align reset
#pragma dont_inline reset
#pragma inline_depth(smart)

extern void *lbl_1_data_6DBC0[];
extern const f32 lbl_1_rodata_23090[];
void *TalkLogList_Create(void *);
void *WindowLineList_Create(void *);

#pragma optimization_level 3

void *TalkLog_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 *p = (u8 *)arg0;
    s32 i;
    UpdateTask_Create(arg0);
    *(void **)p = ((u8 *)lbl_1_data_6DBC0);
    *(s32 *)(p + 0x38) = 0;
    *(s32 *)(p + 0x3C) = 0;
    TalkLogList_Create(p + 0x40);
    WindowLineList_Create(p + 0xC8);
    *(s32 *)(p + 0x1E8) = 0;
    *(s32 *)(p + 0x1EC) = 0;
    *(s32 *)(p + 0x290) = 0;
    *(s32 *)(p + 0x294) = 0;
    *(f32 *)(p + 0x298) = lbl_1_rodata_23090[0];
    *(u8 *)(p + 0x29C) = (*(u8 *)(p + 0x29C) | 0xC0) & ~0x30;
    TalkLogList_ClearLinks(p + 0x40);
    for (i = 0; i < 40; i++) {
        ((s32 *)(p + 0x1F0))[i] = 0;
    }
    return arg0;
}
#pragma optimization_level reset
void *TalkLogList_CreateEnd(void *);
void *TalkLogList_Create(void *arg0) {
    *(void **)arg0 = ((unsigned int *)lbl_1_data_6DBDC);
    TalkLogList_CreateEnd((char *)arg0 + 4);
    *(int *)((char *)arg0 + 0x84) = 0;
    return arg0;
}

void *TalkLogList_CreateEnd(void *arg0) {
    TalkLogList_InitLink(arg0);
    *(void **)arg0 = ((unsigned int *)lbl_1_data_6DBE8);
    TalkLogLine_Clear((char *)arg0 + 0xc);
    *(void **)((char *)arg0 + 8) = arg0;
    *(void **)((char *)arg0 + 4) = arg0;
    return arg0;
}

#pragma dont_inline on
void TalkLogList_InitLink(void *arg0) {
    *(void **)arg0 = ((unsigned char *)lbl_1_data_6DC00);
}

extern void *TalkLogList_DestroyLink(void*, int);
extern void TalkLogList_FreeLink(void*);
void* TalkLogList_DestroyEnd(register void* arg0, register int arg1) {
    if (arg0 != 0) {
        TalkLogList_DestroyLink(arg0, 0);
        if (arg1 > 0) TalkLogList_FreeLink(arg0);
    }
    return arg0;
}

void TalkLogList_FreeLink(void *arg0) {
    Memory_Delete(arg0);
}

s32 TalkLogList_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((unsigned int *)lbl_1_data_6DBDC);
        TalkLogList_ClearLinks(arg0);
        *(int *)((char *)arg0 + 8) = 0;
        *(int *)((char *)arg0 + 0xc) = 0;
        TalkLogList_DestroyEnd((char *)arg0 + 4, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return (s32)arg0;
}

extern u8 lbl_1_data_19C78[12];
void *WindowLineList_Init(void *);
void *WindowLineList_Create(void *arg0) {
    M2C_FIELD(arg0, u32 *, 0x11C) = (u32)lbl_1_data_19C78;
    WindowLineList_Init(arg0);
    return arg0;
}

void TalkLogList_ClearLinks(void *);
void TalkLogList_RemoveLast(void *);
void TalkLogList_End(void *, void *);
void TalkLogList_Begin(void *, void *);
void TalkLogList_ClearLinks(void *arg0) {
    void *begin;
    void *end;
    while ((TalkLogList_End)(&end, arg0), (TalkLogList_Begin)(&begin, arg0), TalkLogIter_NotEqual(&begin, &end))
        TalkLogList_RemoveLast(arg0);
}

#pragma cplusplus on
extern "C" void TalkLogList_RemoveLast(void *arg0) {
    char *self = (char *)arg0;
    DCF0Obj *node = *(DCF0Obj **)(self + 8);
    node->next->prev = (DCF0Obj *)(self + 4);
    *(DCF0Obj **)(self + 8) = (*(DCF0Obj **)(self + 8))->next;
    if (node != (DCF0Obj *)(self + 4)) {
        node->prev = 0;
        node->next = 0;
        if (node != 0) {
            node->vf08(1);
        }
    }
    *(int *)(self + 0x84) -= 1;
}
#pragma cplusplus reset
void TalkLogIter_Set(int* arg0, int arg1);
void TalkLogList_Begin(void *arg0, void *arg1) { TalkLogIter_Set((int *)arg0, *(int *)((char *)arg1 + 0xc)); }

void TalkLogIter_Set(int* arg0, int arg1) { *arg0 = arg1; }

#pragma dont_inline on
void TalkLogList_End(void *arg0, void *arg1) { TalkLogIter_Set((int *)arg0, (int)((char *)arg1 + 4)); }
#pragma dont_inline reset

int TalkLogIter_NotEqual(void *arg0, void *arg1) { return *(int *)arg0 != *(int *)arg1; }

extern s32 WindowLineList_DestroyInline(void *, s32);
extern s32 TalkLogList_Destroy(void *, s32);
void *TalkLog_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        WindowLineList_DestroyInline((char *)arg0 + 0xC8, -1);
        TalkLogList_Destroy((char *)arg0 + 0x40, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void *TalkLog_Create(void *, s32, s32, s32);
void TalkLog_Build(void *, s32);
#pragma push
#pragma use_lmw_stmw on
void *TalkLog_New(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *p = (void *)Memory_NewInHeap(0x2A0, 1);
    if (p != 0) {
        p = TalkLog_Create(p, arg1, arg2, arg3);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
        TalkLog_Build(p, arg1);
    }
    return p;
}
#pragma dont_inline off
#pragma inline_depth(8)
#pragma cplusplus  on
struct V27DEA4a { virtual void v0(); virtual void v1(); virtual void f10(s32); };
struct V27DEA4b { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void f18(void *); };
static inline void Ca27DEA4(void *o, s32 n) { ((V27DEA4a *)o)->f10(n); }
static inline void Cb27DEA4(void *o, void *p) { ((V27DEA4b *)o)->f18(p); }
#pragma cplusplus off
typedef struct Q27DEA4 { f32 v[4]; } Q27DEA4 __attribute__((aligned(16)));
struct Unk27EF90;
void TalkLog_BuildLines(struct Unk27EF90 *);
void Node_SetDrawPass(void *, s32);
extern void Quad_Create(void *);
extern void Color_SetAlpha(void *arg0, f32 arg1);
extern void *Math_SetRect(void *, f32, f32, f32, f32);
extern void *Slide_Create(void *arg0);
void TalkLog_Build(void *self, s32 arg1) {
    Q27DEA4 a;
    Q27DEA4 b;
    Q27DEA4 c;
    void *p;
    s32 i;
    f32 f;
    p = (void *)(Memory_NewInHeap)(0x100, 1);
    if (p != 0) {
        p = (void *)((void *(*)(void *))Quad_Create)(p);
    }
    *(void **)((u8 *)self + 0x3C) = p;
    Screen_AttachNode(p, (void *)arg1);
    Ca27DEA4(*(void **)((u8 *)self + 0x3C), 0);
    for (i = 0; i < 4; i++) {
        Color_Copy(&a, Math_SetFourFloats(&b, 0.0f, 0.0f, 0.0f, 1.0f));
        Quad_SetCornerColor(*(void **)((u8 *)self + 0x3C), i, ((void *(*)(void *, f32))Color_SetAlpha)(&a, 0.75f));
    }
    f = Layout_GetHeight();
    Quad_SetRect(*(void **)((u8 *)self + 0x3C), ((void *(*)(void *, f32, f32, f32, f32))Math_SetRect)(&c, 0.0f, 0.0f, (f32)Layout_GetWidth(), f));
    Node_SetDrawPass(*(void **)((u8 *)self + 0x3C), 8);
    p = (void *)(Memory_NewInHeap)(0xE0, 1);
    if (p != 0) {
        p = (void *)((void *(*)(void *))Pane_Create)(p);
    }
    *(void **)((u8 *)self + 0x38) = p;
    Screen_AttachNode(p, (void *)arg1);
    p = (void *)(Memory_NewInHeap)(0x80, 1);
    if (p != 0) {
        p = (void *)(Slide_Create)(p);
    }
    *(void **)((u8 *)self + 0x1E8) = p;
    Cb27DEA4(p, *(void **)((u8 *)self + 0x38));
    TalkLog_BuildLines((struct Unk27EF90 *)self);
}
#pragma dont_inline reset
#pragma inline_depth(smart)

#pragma cplusplus on
extern "C" void UpdateTask_End_4B1C(void *);
extern "C" void TalkLog_End(char *arg0) {
    VObj25EC40 *p;
    char *q;
    s32 i;
    p = *(VObj25EC40 **)(arg0 + 0x38);
    if (p != 0) {
        if (p != 0) p->vf08(1);
        *(void **)(arg0 + 0x38) = 0;
    }
    p = *(VObj25EC40 **)(arg0 + 0x3C);
    if (p != 0) {
        if (p != 0) p->vf08(1);
        *(void **)(arg0 + 0x3C) = 0;
    }
    q = arg0;
    for (i = 0; i < 40; i++) {
        p = *(VObj25EC40 **)(q + 0x1F0);
        if (p != 0) {
            if (p != 0) p->vf08(1);
            *(void **)(q + 0x1F0) = 0;
        }
        q += 4;
    }
    p = *(VObj25EC40 **)(arg0 + 0x1E8);
    if (p != 0) {
        if (p != 0) p->vf08(1);
        *(void **)(arg0 + 0x1E8) = 0;
    }
    UpdateTask_End_4B1C(arg0);
}

#pragma pop
void TalkLog_ScrollToEnd(void *);
void TalkLog_SetWindow(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x1EC) = arg1;
    M2C_FIELD(arg0, s32 *, 0x290) = M2C_FIELD(arg1, s32 *, 0x1A824);
    TalkLog_ScrollToEnd(arg0);
}

void TalkLog_ClearWindow(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x1EC) = 0;
}

#pragma cplusplus on
extern "C" void TalkLog_SetVisible(void *p, int arg1) {
    u8 *arg0 = (u8 *)p;
    ((Flags29C *)(arg0 + 0x29C))->f20 = arg1;
    (*(VObj27E198 **)(arg0 + 0x3C))->vf10(arg1);
    (*(VObj27E198 **)(arg0 + 0x38))->vf10(arg1);
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void TalkLog_FillLastLine(void *arg0);
extern "C" void TalkLog_AddLine(void *arg0);
extern "C" s32 TalkLog_CanScrollDown(void *arg0);
extern "C" s32 TalkLog_CanScrollUp(void *arg0);
extern "C" void TalkLog_HideOutsideLines(void *arg0);
struct V27E204 { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32, f32, f32); virtual void vf14(); virtual void vf18(s32); virtual s32 vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual s32 vf2C(); };
struct S27E204 {
    u8 p0[0x38];
    s32 x38;
    u8 p3c[0x1E8 - 0x3C];
    V27E204 *obj;
    u8 *other;
    u8 p1f0[0x290 - 0x1F0];
    s32 step;
    s32 index;
    u8 p298[4];
    u8 fa:2, fb:1, fc:5;
};
extern "C" s32 Input_IsLogPressed(void);
extern "C" s32 Input_IsLogHeld(void);
extern "C" s32 Input_IsLogUpHeld(void);
extern "C" s32 Input_IsLogDownHeld(void);
void TalkLog_UpdateInput(void * self_) {
    S27E204 * self = (S27E204 *)self_;
    self->fb = 0;
    if (Input_IsLogPressed()) {
        TalkLog_ScrollToEnd(self);
        TalkLog_HideOutsideLines(self);
        TalkLog_SetVisible(self, 1);
    }
    if (Input_IsLogHeld()) {
        TalkLog_SetVisible(self, 1);
        if (self->obj->vf1C() || !self->obj->vf2C()) {
            if (Input_IsLogUpHeld()) {
                if (TalkLog_CanScrollUp(self)) {
                    self->index++;
                    self->obj->vf10(5, lbl_1_rodata_23090[0], self->step);
                    self->obj->vf18(self->x38);
                    self->obj->vf1C();
                    TalkLog_HideOutsideLines(self);
                }
            } else if (Input_IsLogDownHeld()) {
                if (TalkLog_CanScrollDown(self)) {
                    self->index--;
                    self->obj->vf10(5, lbl_1_rodata_23090[0], -self->step);
                    self->obj->vf18(self->x38);
                    self->obj->vf1C();
                    TalkLog_HideOutsideLines(self);
                }
            }
        }
    } else {
        TalkLog_SetVisible(self, 0);
        if (self->other != 0) {
            if (self->other[0xA4]) TalkLog_AddLine(self);
            if (self->other[0xA5]) TalkLog_FillLastLine(self);
        }
    }
}
#pragma cplusplus reset

void TalkLog_Update(void *arg0) {
    Flags29C *fl = (Flags29C *)((u8 *)arg0 + 0x29C);
    fn_1_32EB0(arg0);
    if (!fl->f80) {
        TalkLog_SetVisible(arg0, 0);
    } else {
        if (fl->f10) {
            TalkLog_UpdateInput(arg0);
        }
        if (M2C_FIELD(arg0, void **, 0x1EC) != 0) {
            if (fl->f20) {
                TextWindow_SetRunning(M2C_FIELD(arg0, void **, 0x1EC), 0);
            } else {
                TextWindow_SetRunning(M2C_FIELD(arg0, void **, 0x1EC), 1);
            }
        }
    }
}

#pragma cplusplus on
extern "C" void *memcpy(void *, const void *, unsigned long);
class VObj27E4C4 {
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
    virtual void vf40(void *);
};

extern "C" void TalkLog_FillLastLine(void *arg0) {
    u8 buf[16];
    void *obj;
    if (TalkLogList_GetCount((u8 *)arg0 + 0x40) >= 1) {
        TalkLogList_End(buf, (void *)((s32)arg0 + 0x40));
        TalkLogIter_MovePrev(buf);
        memcpy(TalkLogIter_Get(buf), *(u8 **)((u8 *)arg0 + 0x1EC) + 0x36, 0x6E);
        obj = TalkLogIter_Get(buf);
        (*(VObj27E4C4 **)((u8 *)TalkLogIter_Get(buf) + 0x70))->vf40(obj);
        *((u8 *)arg0 + 0x29C) |= 0x40;
    }
}

extern "C" void *TalkLogIter_MovePrev(void *arg0) {
    *(void **)arg0 = (*(VObj27E5B4 **)arg0)->vf0C();
    return arg0;
}

extern "C" void *TalkLogIter_Get(void *arg0) {
    return (*(VObj27E5B4 **)arg0)->vf14();
}

extern "C" void WindowLineList_Push(void *, void *);
extern "C" void TalkLogList_RemoveFirst(void *);
extern "C" void WindowLineList_GetLast(void *, void *);
extern "C" void *WindowLineIter_Get(void *);
extern "C" void WindowLineList_Pop(void *);
extern "C" void TalkLogList_Add(u8 *, Blob27E8F4 *);
extern "C" void *TalkLogList_GetFirst(void *);
extern "C" void *TalkLogIter_MoveNext(void *);
extern "C" const u16 lbl_1_rodata_230A8;
#pragma opt_common_subs off
#pragma opt_loop_invariants off
extern "C" void TalkLog_AddLine(void *arg0) {
    struct Id27E5C8 {
        u16 v;
    };
    struct VObj27E5C8 {
        virtual void vf08() = 0; virtual void vf0C() = 0; virtual void vf10() = 0; virtual void vf14() = 0;
        virtual void vf18() = 0; virtual void vf1C() = 0; virtual void vf20() = 0; virtual void vf24() = 0;
        virtual void vf28() = 0; virtual void vf2C() = 0; virtual void vf30() = 0; virtual void vf34() = 0;
        virtual void vf38() = 0; virtual void vf3C() = 0; virtual void vf40(Id27E5C8 id) = 0;
    };
    Blob27E8F4 blob;
    void *res[2];
    void *it;
    void *end;
    VObj27E5C8 *p;
    s32 i;
    if ((*((u8 *)arg0 + 0x29C) >> 6) & 1) {
        *((u8 *)arg0 + 0x29C) = *((u8 *)arg0 + 0x29C) & 0xFFFFFFBF;
        if (TalkLogList_GetCount((u8 *)arg0 + 0x40) >= 0x28) {
            WindowLineList_Push((u8 *)arg0 + 0xC8, (u8 *)TalkLogList_GetFirst((u8 *)arg0 + 0x40) + 0x70);
            TalkLogList_RemoveFirst((u8 *)arg0 + 0x40);
        }
        TalkLogLine_Clear(&blob);
        WindowLineList_GetLast(res, (u8 *)arg0 + 0xC8);
        p = *(VObj27E5C8 **)WindowLineIter_Get(res);
        *(VObj27E5C8 **)((u8 *)&blob + 0x70) = p;
        if (p != 0) {
            p->vf40(*(const Id27E5C8 *)&lbl_1_rodata_230A8);
        }
        WindowLineList_Pop((u8 *)arg0 + 0xC8);
        TalkLogList_Add((u8 *)arg0 + 0x40, &blob);
        TalkLogList_Begin(&it, (u8 *)arg0 + 0x40);
        for (i = 0; (TalkLogList_End(&end, (u8 *)arg0 + 0x40), TalkLogIter_NotEqual(&it, &end)); i++) {
            Pane_SetY(*(void **)((u8 *)TalkLogIter_Get(&it) + 0x70), (f32)(*(s32 *)((u8 *)arg0 + 0x290) * i));
            TalkLogIter_MoveNext(&it);
        }
    }
}
#pragma opt_loop_invariants reset
#pragma opt_common_subs reset
#pragma cplusplus reset

u32 TalkLogList_GetCount(void *arg0) {
    return M2C_FIELD(arg0, u32 *, 0x84);
}

extern u8 lbl_1_bss_EA60[116];
#pragma cplusplus on
extern "C" void *TalkLogList_GetFirst(void *arg0) {
    VObj27E5B4 *node = M2C_FIELD(arg0, VObj27E5B4 **, 0xC);
    if (node != (VObj27E5B4 *)((char *)arg0 + 4)) {
        return node->vf14();
    }
    return lbl_1_bss_EA60;
}
#pragma cplusplus reset

void *TalkLogList_GetLinkValue(void *arg0) {
    return (char *)arg0 + 0xC;
}

#pragma cplusplus on
struct VObj27E7 { virtual void vf08(int); };
#pragma cplusplus reset

void WindowLineList_Push(void *arg0, void *arg1) {
    int WindowLineList_PushEntry();
    WindowLineList_PushEntry(arg0);
}

#pragma cplusplus on
extern "C" void TalkLogList_RemoveFirst(void *arg0) {
    u8 *list = (u8 *)arg0;
    u8 *node = *(u8 **)(list + 0xC);
    *(u8 **)(*(u8 **)(node + 8) + 4) = list + 4;
    *(s32 *)(list + 0xC) = *(s32 *)(*(u8 **)(list + 0xC) + 8);
    if (node != list + 4) {
        *(s32 *)(node + 8) = 0;
        *(s32 *)(node + 4) = 0;
        if (node != 0) {
            ((VObj27E7 *)node)->vf08(1);
        }
    }
    (*(s32 *)(list + 0x84))--;
}
#pragma cplusplus reset
int WindowLineList_IsEmpty(void *);
void WindowLineList_GetEnd(void *, void *);
void WindowLineIter_Set(void *, s32, s32);
void WindowLineList_GetLast(void *arg0, void *arg1) {
    if (WindowLineList_IsEmpty(arg1)) {
        WindowLineList_GetEnd(arg0, arg1);
    } else {
        WindowLineIter_Set(arg0, WindowLineList_GetCount(arg1) - 1, (s32)arg1);
    }
}

int WindowLineList_IsEmpty(void *arg0) {
    return !WindowLineList_GetCount(arg0);
}

void WindowLineList_GetEnd(void *arg0, void *arg1) {
    WindowLineIter_Set(arg0, WindowLineList_GetCount(arg1), (s32)arg1);
}

int WindowLineList_GetCount(int *arg0) {
    return WindowLineList_GetSize(arg0);
}

void WindowLineIter_Set(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
}

extern void *WindowLineList_GetAt(void *, void *);
void *WindowLineIter_Get();
void *WindowLineIter_Get(void *arg0) {
    register void *base = arg0;
    register void *field = *(void **)((u8 *)arg0 + 4);
    register void *value = *(void **)base;
    return WindowLineList_GetAt(field, value);
}

void WindowLineList_Pop(void *arg0) {
    WindowLineList_PopEntry(arg0);
}

void TalkLogList_Add(u8 *arg0, Blob27E8F4 *arg1) {
    Blob27E8F4 tmp;
    void *node = (void *)Memory_NewInHeap(0x80, 1);
    if (node != 0) {
        tmp = *arg1;
        node = TalkLogList_CreateLink(node, &tmp);
    }
    *(void **)((char *)node + 4) = *(void **)(arg0 + 8);
    *(void **)((char *)node + 8) = arg0 + 4;
    *(void **)(*(char **)(arg0 + 8) + 8) = node;
    *(void **)(arg0 + 8) = node;
    (*(s32 *)(arg0 + 0x84))++;
}

void TalkLogList_InitLink();
void *TalkLogList_CreateLink(void *, void *);
void TalkLogLine_Copy(void *, void *);
void *TalkLogList_CreateLink(void *arg0, void *arg1) { TalkLogList_InitLink(); *(void **)arg0 = (void *)((unsigned int *)lbl_1_data_6DBE8); TalkLogLine_Copy((char *)arg0 + 0xc, arg1); *(void **)((char *)arg0 + 8) = arg0; *(void **)((char *)arg0 + 4) = arg0; return arg0; }

#pragma optimize_for_size on
#pragma scheduling off
void TalkLogLine_Copy(void *arg0, void *arg1) {
    const u16 *s;
    u16 *d;
    s32 i;
    for (i = 27, d = (u16 *)arg0 - 1, s = (const u16 *)arg1 - 1; i > 0; i--) {
        u16 a = s[1];
        u16 b = *(s += 2);
        d[1] = a;
        *(d += 2) = b;
    }
    d[1] = s[1];
    *(s32 *)((u8 *)arg0 + 0x70) = *(s32 *)((u8 *)arg1 + 0x70);
}
#pragma scheduling reset
#pragma optimize_for_size reset
#pragma cplusplus on
extern "C" void *TalkLogIter_MoveNext(void *arg0) {
    *(void **)arg0 = (*(VObj27E5B4 **)arg0)->vf10();
    return arg0;
}
#pragma cplusplus reset

extern s32 Layout_GetHeight(void);
#pragma dont_inline on
#pragma cplusplus on
extern "C" void TalkLog_ScrollToEnd(void *arg0) {
    Obj25E1B4 *obj;
    s32 n;
    obj = M2C_FIELD(arg0, Obj25E1B4 **, 0x1E8);
    if (obj != 0) {
        obj->vf20();
    }
    n = TalkLogList_GetCount((char *)arg0 + 0x40) + 1;
    M2C_FIELD(arg0, f32 *, 0x298) = (f32)Layout_GetHeight() - (f32)(n * M2C_FIELD(arg0, s32 *, 0x290));
    Pane_SetY(M2C_FIELD(arg0, void **, 0x38), M2C_FIELD(arg0, f32 *, 0x298));
    M2C_FIELD(arg0, s32 *, 0x294) = 0;
}
#pragma cplusplus reset
s32 TalkLog_CanScrollUp(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x294) < (s32)TalkLogList_GetCount((char *)arg0 + 0x40);
}
#pragma dont_inline reset

s32 TalkLog_CanScrollDown(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x294) > 0;
}

extern f32 Pane_GetWorldY(void *);
#pragma cplusplus on
#pragma opt_common_subs off
#pragma opt_loop_invariants off
extern "C" void TalkLog_HideOutsideLines(void *arg0) {
    s32 width = Layout_GetHeight();
    void *it;
    void *end;
    VObj2777 *obj;
    f32 x;
    for (TalkLogList_Begin(&it, (u8 *)arg0 + 0x40); (TalkLogList_End(&end, (u8 *)arg0 + 0x40), TalkLogIter_NotEqual(&it, &end));
         TalkLogIter_MoveNext(&it)) {
        obj = *(VObj2777 **)((u8 *)TalkLogIter_Get(&it) + 0x70);
        x = Pane_GetWorldY(obj);
        if (x < (f32)-M2C_FIELD(arg0, s32 *, 0x290) || x > (f32)(width + M2C_FIELD(arg0, s32 *, 0x290))) {
            obj->vf10(0);
        } else {
            obj->vf10(1);
        }
    }
}

#pragma cplusplus on
extern "C" void WindowLineList_Clear(void *);
extern "C" void TalkLog_BuildLines(Unk27EF90 *);
extern "C" void TalkLog_SetEnabled(Unk27EF90 *, s32);
extern "C" void TalkLog_SetActive(Unk27EF90 *arg0, u32 arg1) {
    void *it;
    void *end;
    s32 i;
    TalkLog_SetEnabled(arg0, arg1);
    if (arg0->flag10 != arg1) {
        arg0->flag10 = arg1;
        if (arg0->flag10 == 0) {
            for (i = 0; i < 0x28; i++) {
                if (arg0->icons[i] != 0) {
                    delete arg0->icons[i];
                    arg0->icons[i] = 0;
                }
            }
            for (TalkLogList_Begin(&it, (u8 *)arg0 + 0x40); (TalkLogList_End(&end, (u8 *)arg0 + 0x40), TalkLogIter_NotEqual(&it, &end));
                 TalkLogIter_MoveNext(&it)) {
                *(void **)((u8 *)TalkLogIter_Get(&it) + 0x70) = 0;
            }
            WindowLineList_Clear((u8 *)arg0 + 0xC8);
        } else {
            TalkLog_BuildLines(arg0);
        }
    }
}
#pragma cplusplus reset

#pragma opt_loop_invariants reset
#pragma opt_common_subs reset
#pragma cplusplus reset

int WindowLineList_FreeBlocks(void *);
void WindowLineList_Clear(void *arg0) {
    WindowLineList_FreeBlocks(arg0);
}

#pragma cplusplus on
extern "C" int WindowLineList_IsEmpty(void *);
extern "C" void TalkLogIter_Copy(s32 *, s32 *);
extern "C" void Pane_SetX(void *, f32);
extern "C" void Node_SetDrawPass(void *, s32);
extern "C" int TalkLogList_GetPrevLink(int* arg0);
extern "C" s32 TalkLogList_GetNextLink(void *arg0);
extern "C" void UpdateTask_TryCast(void);
const u16 lbl_1_rodata_230A8 = 65535;

extern "C" void TalkLog_BuildLines(Unk27EF90 *arg0) {
    void *res[2];
    void *it;
    void *end;
    s32 i;
    if (WindowLineList_IsEmpty(arg0->pool)) {
        for (i = 0; i < 0x28; i++) {
            arg0->icons[i] = (VDelObj *)Label_Add(arg0->unk38, (void *)0x33, (void *)0x31);
            Pane_SetRoot(arg0->icons[i], 0);
            Pane_SetX(arg0->icons[i], 10.0f);
            Node_SetDrawPass(arg0->icons[i], 8);
            WindowLineList_Push(arg0->pool, &arg0->icons[i]);
        }
        for (TalkLogList_Begin(&it, arg0->list); (TalkLogList_End(&end, arg0->list), TalkLogIter_NotEqual(&it, &end)); TalkLogIter_MoveNext(&it)) {
            WindowLineList_GetLast(res, arg0->pool);
            *(void **)((u8 *)TalkLogIter_Get(&it) + 0x70) = *(void **)WindowLineIter_Get(res);
            (*(VObj27E4C4 **)((u8 *)TalkLogIter_Get(&it) + 0x70))->vf40(TalkLogIter_Get(&it));
            WindowLineList_Pop(arg0->pool);
        }
        {
            void *begin;
            void *last;
            s32 n;
            TalkLogList_Begin(&begin, arg0->list);
            TalkLogIter_Copy((s32 *)&it, (s32 *)&begin);
            for (n = 0; (TalkLogList_End(&last, arg0->list), TalkLogIter_NotEqual(&it, &last)); n++) {
                Pane_SetY(*(void **)((u8 *)TalkLogIter_Get(&it) + 0x70), (f32)(arg0->unk290 * n));
                TalkLogIter_MoveNext(&it);
            }
        }
        TalkLog_HideOutsideLines(arg0);
    }
}
#pragma cplusplus reset

void TalkLogIter_Copy(s32 *arg0, s32 *arg1) { *arg0 = *arg1; }

u32 TalkLog_IsVisible(void *arg0) {
    return (M2C_FIELD(arg0, u8 *, 0x29C) >> 5) & 1;
}

void TalkLog_SetEnabled(Unk27EF90 *arg0, s32 arg1) {
    arg0->flag80 = arg1;
}

extern u8 lbl_1_data_19C84[12];
void *WindowLineList_Init(void *);
void *WindowLineList_InitBlock(void *);
void *WindowLineList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)lbl_1_data_19C84;
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    WindowLineList_InitBlock((char *)arg0 + 0x10);
    return arg0;
}

int WindowLineList_PushEntry(s32 *__restrict arg0, s32 *__restrict arg1) {
    s32 n;
    s32 t;
    ((s32 *)arg0[6])[arg0[3] + 3] = *arg1;
    n = arg0[3];
    t = arg0[1];
    arg0[3] = n + 1;
    arg0[1] = t + 1;
    if (arg0[3] >= 0x40) {
        WindowLineList_AddBlock(arg0);
    }
    return 1;
}

int WindowLineList_DropBlock(void *);
int WindowLineList_PopEntry(void *arg0) {
    s32 *p = (s32 *)arg0;
    p[1]--;
    if (--p[3] < 0) {
        WindowLineList_DropBlock(arg0);
    }
    return 1;
}

void *WindowLineList_GetAt(void *arg0, void *arg1) {
    u32 n = (u32)arg1 >> 6;
    u32 off = (u32)arg1 & 0x3F;
    char *node = (char *)arg0 + 0x10;
    u32 i;
    for (i = 0; i < n; i++) {
        node = *(char **)(node + 4);
    }
    return (s32 *)(node + off * 4 + 0xc);
}

int WindowLineList_GetSize(int* arg0) { return arg0[1]; }

#pragma cplusplus on
extern "C" int WindowLineList_FreeBlocks(void *arg0) {
    DCF0Obj *p;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    p = M2C_FIELD(arg0, DCF0Obj **, 0x14);
    if (p != 0) {
        p->vf08(1);
    }
    M2C_FIELD(arg0, void **, 0x18) = (char *)arg0 + 0x10;
    M2C_FIELD(arg0, void **, 0x14) = (char *)arg0 + 0x10;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 1;
    M2C_FIELD(arg0, s32 *, 0xc) = 0;
    return 1;
}
#pragma cplusplus reset

#pragma dont_inline on
int WindowLineList_AddBlock(void *arg0) {
    void *node = (void *)Memory_NewInHeap(0x10c, 1);
    if (node != 0) {
        node = WindowLineList_InitBlock(node);
    }
    if (node == 0) {
        return 0;
    }
    *(void **)((char *)node + 8) = *(void **)((char *)arg0 + 0x18);
    *(void **)((char *)node + 4) = (char *)arg0 + 0x10;
    *(void **)((char *)*(void **)((char *)arg0 + 0x18) + 4) = node;
    *(void **)((char *)arg0 + 0x18) = node;
    *(s32 *)((char *)arg0 + 8) += 1;
    *(s32 *)((char *)arg0 + 0xc) = 0;
    return 1;
}
#pragma dont_inline reset

#pragma cplusplus on
extern "C" int WindowLineList_DropBlock(void *arg0) {
    DCF0Obj *node = M2C_FIELD(arg0, DCF0Obj **, 0x18);
    if ((void *)node == (char *)arg0 + 0x10) {
        return 0;
    }
    node->prev->next = node->next;
    node->next->prev = node->prev;
    node->prev = 0;
    node->next = 0;
    if (node != 0) {
        node->vf08(1);
    }
    M2C_FIELD(arg0, s32 *, 0xc) = 0x3f;
    M2C_FIELD(arg0, s32 *, 8) -= 1;
    return 1;
}
#pragma cplusplus reset
int TalkLogList_GetPrevLink(int* arg0) { return arg0[1]; }

s32 TalkLogList_GetNextLink(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8);
}

void *TalkLogList_DestroyLink(void *arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern u32 lbl_1_data_19C90[3];
void *WindowLineList_InitBlock(void *arg0) {
    M2C_FIELD(arg0, void **, 0) = lbl_1_data_19C90;
    M2C_FIELD(arg0, s32 *, 8) = (s32)arg0;
    M2C_FIELD(arg0, s32 *, 4) = (s32)arg0;
    return arg0;
}
#pragma cplusplus reset

void *lbl_1_data_6DBC0[7] = {
    0, 0, (void *)TalkLog_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)TalkLog_Update, (void *)TalkLog_End
};
void *lbl_1_data_6DBDC[3] = { 0, 0, (void *)TalkLogList_Destroy };
void *lbl_1_data_6DBE8[6] = {
    0, 0, (void *)TalkLogList_DestroyEnd, (void *)TalkLogList_GetPrevLink, (void *)TalkLogList_GetNextLink, (void *)TalkLogList_GetLinkValue
};
#pragma explicit_zero_data on
s32 lbl_1_data_6DC00[6] = { 0, 0, 0, 0, 0, 0 };
#pragma explicit_zero_data reset
