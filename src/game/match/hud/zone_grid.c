/* Functions from 0x000654D4 to 0x0007451C of ovl_main, found by decomp-toolkit. */
#include "common.h"
#pragma cplusplus on
struct V713B4 {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(float, float); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C();
};
#pragma cplusplus reset
extern void UpdateTask_Create(void *);
extern void ListCursor_Create(void *);
extern void __construct_array(void *, void *, void *, s32, s32);
extern void Picture_Create(void *);
extern void Picture_Destroy(void *, s32);
extern void *lbl_1_data_88F0[26];
#pragma cplusplus on
struct S6F7C8 {
    s32 state;
    u8 unk4;
    s32 unk8;
    s32 unkC;
    void (S6F7C8::*m10)();
    void *unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    u8 unk2C;
    s32 unk30;
    s32 unk34;
    void *unk38;
    s32 unk3C;
};
struct Tbl6F674 { void (S6F7C8::*e[3])(); };
extern Tbl6F674 lbl_1_data_8770;
extern void (S6F7C8::*const __ptmf_null)();
static inline s32 IsReady6FB04(void *mgr) {
    s32 r = 0;
    if (*(s32 *)(*(char **)((char *)mgr + 0x500) + 0x158) == 2 && *(u8 *)(*(char **)((char *)mgr + 0x500) + 0x17D) == 0) r = 1;
    return r;
}
static inline void SetState6FB04(S6F7C8 *self, s32 state) {
    Tbl6F674 tbl = lbl_1_data_8770;
    self->state = state;
    self->m10 = tbl.e[self->state];
}
#pragma cplusplus reset
extern int SaveBlock_GetFile(void *);
extern int SaveBlock_GetKind(void *);
#define RET_6B374 void *
#define RETV_6B374 return arg0;
#pragma cplusplus on
struct V6EFF4 {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18();
};
struct V6E0F0 {
    virtual ~V6E0F0();
    virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual s32 v1C();
};
#pragma cplusplus reset
#pragma cplusplus on
struct B6887C { char pad[0x38]; };
struct C6707C : B6887C {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual int v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64();
    virtual int v68();
    char pad3C[0x318 - 0x3C];
    int i318;
    int i31C;
};
static inline int IsKind67(C6707C *t) { return t->i31C == 6 || t->i31C == 7; }
static inline int IsState8Kind67(C6707C *t) { return t->i318 == 8 && IsKind67(t); }
#pragma cplusplus reset

extern void Memory_Delete(void *);
extern void SaveWindow_ShowMessage(void *, s32);
#pragma scheduling off
#pragma scheduling on

#pragma scheduling off

#pragma scheduling reset

#pragma dont_inline on

#pragma cplusplus reset

#pragma cplusplus on
#pragma optimize_for_size off
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset
#pragma cplusplus reset

#pragma dont_inline reset

#pragma push
#pragma scheduling 750

#pragma pop

#pragma scheduling 750

#pragma scheduling reset

#pragma scheduling reset

#pragma push
#pragma scheduling 750

#pragma pop

#pragma dont_inline on

#pragma dont_inline reset
#pragma scheduling reset

#pragma scheduling off
#pragma dont_inline on
#pragma scheduling 750

#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset

#pragma cplusplus on

#pragma scheduling on

#pragma scheduling reset

#pragma cplusplus reset

#pragma scheduling on
static inline s32 get_state_665F8(void) {
    typedef struct { s32 v[3]; } T3;
    extern T3 lbl_1_rodata_3C90;
    extern T3 lbl_1_rodata_3C9C;
    extern s32 FileSaveBlock_Get(void *);
    T3 a = lbl_1_rodata_3C90;
    T3 b = lbl_1_rodata_3C9C;
    s32 result = -1;
    switch (SaveBlock_GetKind((void *)((s32 (*)(void))FileSaveBlock_Get)())) {
    case 0:
        result = 0x26;
        break;
    case 1:
        result = a.v[SaveBlock_GetFile((void *)((s32 (*)(void))FileSaveBlock_Get)())];
        break;
    case 2:
        result = b.v[SaveBlock_GetFile((void *)((s32 (*)(void))FileSaveBlock_Get)())];
        break;
    }
    return result;
}

#pragma dont_inline off

#pragma dont_inline reset
#pragma scheduling reset

#pragma scheduling reset
#pragma scheduling on

#pragma scheduling reset

#pragma dont_inline reset
#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset

#pragma push
#pragma scheduling 750

#pragma pop

#pragma scheduling on
#pragma dont_inline on

#pragma dont_inline reset
#pragma scheduling reset

#pragma dont_inline on
#pragma scheduling on

#pragma scheduling reset

#pragma cplusplus on
#pragma scheduling on

#pragma scheduling reset
#pragma cplusplus reset

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling on
#pragma dont_inline on

#pragma dont_inline reset
#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset

#pragma dont_inline reset
#pragma scheduling off
#pragma dont_inline on
#pragma push
#pragma scheduling 750

#pragma pop
extern void SaveWindow_ShowMessage(void *, s32);

#pragma scheduling on
#pragma cplusplus on

#pragma push
#pragma dont_inline off

#pragma pop
#pragma cplusplus reset

#pragma scheduling reset
#pragma push
#pragma scheduling 750

#pragma pop

#pragma scheduling on

#pragma scheduling off

#pragma scheduling on

#pragma scheduling reset

#pragma cplusplus on
#pragma scheduling on

#pragma scheduling reset
#pragma cplusplus reset
#pragma scheduling on

#pragma scheduling reset
#pragma scheduling reset
#pragma scheduling off
#pragma scheduling on

#pragma scheduling reset

#pragma cplusplus on
#pragma scheduling on

#pragma scheduling reset
#pragma cplusplus reset

#pragma scheduling on

#pragma scheduling reset

#pragma cplusplus on
#pragma scheduling on

#pragma scheduling reset
#pragma cplusplus reset

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling on

extern s32 FileSaveBlock_Get(void *);

#pragma scheduling on

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling 750

#pragma scheduling reset

#pragma scheduling on

#pragma scheduling 750

#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling off
#pragma scheduling 750

#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset

#pragma dont_inline on
#pragma scheduling on

#pragma scheduling reset
#pragma dont_inline reset

#pragma scheduling 750

#pragma scheduling reset

#pragma scheduling on

#pragma scheduling on

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling reset

#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset

#pragma cplusplus on

static inline void SetState6818C(void *ctx, s32 state) {
    SaveWindow_ShowMessage(M2C_FIELD(ctx, void **, 4), state);
}

#pragma dont_inline off
#pragma scheduling on

#pragma scheduling reset
#pragma dont_inline reset

#pragma cplusplus reset

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling 750

#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling reset
#pragma dont_inline reset
#pragma scheduling off
#pragma scheduling 750

#pragma scheduling reset

#pragma scheduling on

#pragma optimization_level 2

#pragma optimization_level reset

#pragma scheduling reset

#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling on

#pragma scheduling 750

#pragma scheduling reset

#pragma scheduling reset

#pragma cplusplus on

#pragma scheduling on
#pragma cplusplus on

#pragma cplusplus reset
#pragma scheduling reset

#pragma cplusplus reset

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling reset

#pragma scheduling 750

#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset
#pragma scheduling on

#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling reset
#pragma scheduling on

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset
#pragma scheduling off
#pragma scheduling 750

#pragma scheduling reset

#pragma cplusplus on
#pragma scheduling on

#pragma scheduling reset
#pragma cplusplus reset
#pragma scheduling on

#pragma scheduling reset

#pragma cplusplus on
#pragma scheduling on

#pragma scheduling reset
#pragma cplusplus reset
#pragma scheduling 750

#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling on

#pragma scheduling off
#pragma dont_inline on
#pragma scheduling on

#pragma scheduling reset

#pragma cplusplus on
#pragma scheduling on

#pragma scheduling reset
#pragma cplusplus reset

#pragma scheduling on

#pragma scheduling reset

#pragma dont_inline reset
#pragma scheduling reset
#pragma scheduling on

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma scheduling off
#pragma scheduling 750

#pragma scheduling reset

#pragma scheduling on

#pragma scheduling off
#pragma scheduling 750

#pragma scheduling reset
#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling reset

#pragma scheduling on

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling off
#pragma scheduling 750

#pragma scheduling reset

#pragma scheduling on

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset
#pragma scheduling off
#pragma scheduling on

#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling on

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling reset
#pragma scheduling off
#pragma scheduling 750

#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling reset

#pragma scheduling reset

#pragma scheduling reset

#pragma scheduling reset

#pragma scheduling reset

#pragma scheduling reset

#pragma scheduling reset

#pragma dont_inline reset
#pragma scheduling reset

#pragma scheduling reset

#pragma scheduling reset

#pragma scheduling reset

#pragma scheduling reset
#pragma dont_inline reset

#pragma scheduling reset
#pragma dont_inline reset

#pragma scheduling reset

#pragma scheduling reset

#pragma scheduling reset

#pragma scheduling reset

#pragma dont_inline reset
#pragma scheduling reset

#pragma dont_inline reset

#pragma scheduling reset

#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma scheduling on
#pragma dont_inline on

#pragma dont_inline reset
#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma push
#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma scheduling on
#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
class V6D788 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C();
};

#pragma cplusplus reset

#pragma dont_inline reset
#pragma scheduling reset

#pragma cplusplus on
#pragma optimization_level 2

#pragma optimization_level reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on
#pragma optimization_level 2

#pragma optimization_level reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma opt_common_subs on

#pragma opt_common_subs reset
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline off
#pragma dont_inline off
#pragma inline_depth(8)
#pragma opt_propagation off
#pragma opt_common_subs off
static inline s32 Ready6F8B4(u8 *mgr) {
    u8 *p = *(u8 **)(mgr + 0x500);
    s32 r = 0;
    if (*(s32 *)(p + 0x158) == 2 && p[0x17D] == 0) r = 1;
    return r;
}
static inline s32 IsIdle6F8B4(S6F7C8 *self) {
    s32 r = 0;
    if (*(s32 *)(*(char **)((char *)self->unk38 + 0x500) + 0x158) == 0 && *(u8 *)(*(char **)((char *)self->unk38 + 0x500) + 0x17C) == 0) r = 1;
    return r;
}

#pragma opt_propagation reset
#pragma opt_common_subs reset
#pragma inline_depth(smart)
#pragma dont_inline reset

#pragma opt_propagation off
#pragma cplusplus on
#pragma dont_inline off

#pragma dont_inline reset
#pragma cplusplus reset
#pragma opt_propagation reset
#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline off
#pragma opt_propagation off
static inline s32 IsIdle6FC8C(S6F7C8 *self) {
    s32 r = 0;
    if (*(s32 *)(*(char **)((char *)self->unk38 + 0x500) + 0x158) == 0 && *(u8 *)(*(char **)((char *)self->unk38 + 0x500) + 0x17C) == 0) r = 1;
    return r;
}

#pragma opt_propagation reset
#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
static inline s32 IsA6FE7C(u8 *p)
{
    s32 r = 0;
    if (*(s32 *)(p + 0x158) == 2 && p[0x17D] == 0) {
        r = 1;
    }
    return r;
}
static inline s32 IsB6FE7C(u8 *p)
{
    s32 r = 0;
    if (*(s32 *)(p + 0x158) == 0 && p[0x17C] == 0) {
        r = 1;
    }
    return r;
}
static inline s32 IsC6FE7C(u8 *p)
{
    s32 r = 0;
    if (!IsA6FE7C(p) && !IsB6FE7C(p)) {
        r = 1;
    }
    return r;
}

#pragma cplusplus reset
#pragma dont_inline reset

extern void UpdateTask_Destroy(void *, int);

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma function_align 4

#pragma function_align reset

extern void Screen_AttachNode(void *, void *);

#pragma cplusplus on
extern "C" void Pane_SetRoot(void *, s32);

#pragma cplusplus reset

#pragma cplusplus on

/* Prepares the board of nine squares that are turned on and off, with OK, for the practice. */
extern "C" void *ZoneGrid_Create(void *arg0, s32 arg1, s32 arg2, f32 arg3, f32 arg4) {
    u8 *p = (u8 *)arg0;
    UpdateTask_Create(arg0);
    *(s32 *)(p + 0x38) = arg1;
    *(void **)arg0 = lbl_1_data_88F0;
    *(u8 *)(p + 0x3C) = arg2;
    ListCursor_Create(p + 0x40);
    *(s32 *)(p + 0xB4) = 0;
    Picture_Create(p + 0xC0);
    *(s32 *)(p + 0x1C0) = 0;
    __construct_array(p + 0x220, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 9);
    *(s32 *)(p + 0xB2C) = 1;
    *(s32 *)(p + 0xB30) = 0;
    *(s32 *)(p + 0xAC) = 0;
    *(s32 *)(p + 0xB0) = 0;
    *(u8 *)(p + 0xB20) = 0;
    *(u8 *)(p + 0xB21) = 0;
    *(u8 *)(p + 0xB22) = 0;
    *(u8 *)(p + 0xB23) = 0;
    *(u8 *)(p + 0xB24) = 0;
    *(u8 *)(p + 0xB25) = 0;
    *(u8 *)(p + 0xB26) = 0;
    *(u8 *)(p + 0xB27) = 0;
    *(u8 *)(p + 0xB28) = 0;
    ((V713B4 *)arg0)->v5C();
    ((V713B4 *)arg0)->v48(arg3, arg4);
    return arg0;
}
#pragma cplusplus reset
void fn_1_714CC(void *arg0) {
    void Pane_SetPosXY(s32);
    Pane_SetPosXY(M2C_FIELD(arg0, s32 *, 0x38));
}

#pragma cplusplus on
/* Puts away the board of nine squares. */
extern "C" void *ZoneGrid_Destroy(void *arg0, s32 arg1) {
    extern void *lbl_1_data_88F0[26];
    void __destroy_arr(void *, void *, s32, s32);
    void Picture_Destroy(void *, s32);
    void ListCursor_Destroy(void *, s32);
    void UpdateTask_Destroy(void *, int);
    if (arg0 != 0) {
        *(void **)arg0 = lbl_1_data_88F0;
        ((V6EFF4 *)arg0)->v18();
        __destroy_arr((u8 *)arg0 + 0x220, Picture_Destroy, 0x100, 9);
        Picture_Destroy((u8 *)arg0 + 0xC0, -1);
        ListCursor_Destroy((u8 *)arg0 + 0x40, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
/* Frees the pictures of the board of nine squares. */
extern "C" void ZoneGrid_Release(u8 *arg0) {
    V6E0F0 **p = (V6E0F0 **)arg0;
    u32 i;
    for (i = 0; i < 2; i++) {
        if (p[0x2B] != 0) {
            delete p[0x2B];
            p[0x2B] = 0;
        }
        p++;
    }
    if (*(V6E0F0 **)(arg0 + 0xB4) != 0) {
        delete *(V6E0F0 **)(arg0 + 0xB4);
        *(V6E0F0 **)(arg0 + 0xB4) = 0;
    }
    if (*(V6E0F0 **)(arg0 + 0x1C0) != 0) {
        delete *(V6E0F0 **)(arg0 + 0x1C0);
        *(V6E0F0 **)(arg0 + 0x1C0) = 0;
    }
}
#pragma cplusplus reset

#pragma cplusplus on
struct Pt71B1C {
    s16 x;
    s16 y;
};
struct C71B1C {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(u8); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(); virtual s32 v64(u8);
    u8 pad004[0x1BC];
    void *cursor;
    u8 squareImages[2][0x2C];
    u8 pad21C[0x4];
    u8 squares[9][0x100];
    u8 flags[9];
};
extern "C" void Picture_SetData(void *, void *);
extern "C" void Pane_SetPosXY(void *, f32, f32);
#pragma cplusplus reset
#pragma cplusplus on
struct C71654 {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(u8); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(u8); virtual s32 v64(u8);
    u8 pad004[0x34];
    void *m38;
    u8 pad3c[4];
    u8 m40[0x6C];
    void *mac;
    void *mb0;
    void *mb4;
    u8 padb8[8];
    u8 mc0[0x100];
    void *m1c0;
    u8 m1c4[0x2C];
    u8 m1f0[0x30];
    u8 m220[9][0x100];
};
struct O71654 { virtual void v08(); virtual void v0C(); virtual void v10(int); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(f32, f32); };
struct Pt71654 { s16 x; s16 y; };
extern "C" void Screen_AttachNode(void *, void *);
extern "C" void *Screen_CreatePanel(void *, s32);
extern "C" void Panel_SetPalette(void *, s32);
extern "C" void *SurfBuilder_Create(s32);
extern "C" void SurfBuilder_AddGroup(void *, s32, u32);
extern "C" void *SurfBuilder_Build(void *, s32);
extern "C" s32 Picture_ResolveData(s32, s32);
extern "C" void Picture_CopyDrawInfo(void *, s32);
extern "C" void fn_1_71920(s16 *__restrict, s16 *__restrict);
struct C71EAC;
extern "C" C71EAC *StretchFrame_New(void *arg0, s32 arg1);
extern "C" void StretchFrame_SetInnerSize(void *, f32, f32);
extern "C" void ListCursor_SetOrientation(void *, s32);
extern "C" void fn_1_8216C(void *, s32);
extern "C" void ListCursor_SetCount(void *, s32);
extern "C" void ListCursor_SetColumns(void *, s32);
extern "C" void ListCursor_SetLinesPerPage(void *, s32);
extern "C" s32 ListCursor_SetIndex(...);
extern "C" s32 ListCursor_GetIndex(...);
/* Makes the panel, the nine squares and the cursor of the board. */
extern "C" void ZoneGrid_Build(C71654 *self) {
    self->mac = Screen_CreatePanel(self->m38, 0);
    Pane_SetRoot(self->mac, 0);
    ((O71654 *)self->mac)->v3C(251.0f, 338.0f);
    ((O71654 *)self->mac)->v10(1);
    Panel_SetPalette(self->mac, 0);
    self->mb4 = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(self->mb4, 0xF89, 0x40020E80);
    SurfBuilder_AddGroup(self->mb4, 0xF89, 0x40021068);
    SurfBuilder_AddGroup(self->mb4, 0xF89, 0x4002116C);
    SurfBuilder_AddGroup(self->mb4, 0xF89, 0x400211D8);
    Screen_AttachNode(self->mc0, self->m38);
    Pane_SetRoot(self->mc0, 0);
    ((O71654 *)self->mc0)->v10(1);
    Picture_SetData(self->mc0, SurfBuilder_Build(self->mb4, 1));
    Pane_SetPosXY(self->mc0, 0.0f, 0.0f);
    Picture_CopyDrawInfo(self->m1f0, Picture_ResolveData(0xF89, 0x40021214));
    Picture_CopyDrawInfo(self->m1c4, Picture_ResolveData(0xF89, 0x4002125C));
    u8 *item;
    u32 i;
    for (i = 0; i < 9; i++) {
        item = self->m220[(u8)i];
        Screen_AttachNode(item, self->m38);
        Pane_SetRoot(item, 0);
        Picture_SetData(item, self->m1c4);
        u32 r = self->v64(i);
        Pt71654 dst;
        Pt71654 tmp;
        tmp.x = r >> 16;
        tmp.y = r;
        fn_1_71920(&dst.x, &tmp.x);
        Pane_SetPosXY(item, (f32)dst.x, (f32)dst.y);
    }
    self->m1c0 = StretchFrame_New(self->m38, 2);
    Pane_SetRoot(self->m1c0, 0);
    StretchFrame_SetInnerSize(self->m1c0, 102.0f, 35.0f);
    ((O71654 *)self->m1c0)->v10(1);
    ListCursor_SetOrientation(self->m40, 1);
    fn_1_8216C(self->m40, 0);
    ListCursor_SetCount(self->m40, 10);
    ListCursor_SetColumns(self->m40, 3);
    ListCursor_SetLinesPerPage(self->m40, 3);
    ((void (*)(void *, s32))ListCursor_SetIndex)(self->m40, 9);
    self->v60(((s32 (*)(void *))ListCursor_GetIndex)(self->m40));
}
#pragma cplusplus reset

void fn_1_71920(s16 *__restrict arg0, s16 *__restrict arg1) {
    arg0[0] = arg1[0];
    arg0[1] = arg1[1];
}

#pragma dont_inline on
#pragma cplusplus on
extern "C" void StretchFrame_SetKind(void *, s32);
extern "C" void StretchFrame_SetPos(void *, f32, f32);
/* Puts the cursor of the board on a square or on OK. */
extern "C" void ZoneGrid_PlaceCursor(C71B1C *arg0, u8 arg1) {
    if (arg1 == 9) {
        StretchFrame_SetKind(arg0->cursor, 0);
        StretchFrame_SetInnerSize(arg0->cursor, 102.0f, 35.0f);
    } else {
        StretchFrame_SetKind(arg0->cursor, 2);
        StretchFrame_SetInnerSize(arg0->cursor, 30.0f, 35.0f);
    }
    u32 r = arg0->v64(arg1);
    Pt71B1C dst;
    Pt71B1C tmp;
    tmp.x = r >> 16;
    tmp.y = r;
    fn_1_71920(&dst.x, &tmp.x);
    StretchFrame_SetPos(arg0->cursor, (f32)dst.x, (f32)dst.y);
}
#pragma cplusplus reset
#pragma dont_inline reset
void *Layout_GetPlace(s32, s32);
typedef union P71A2C { s16 v[2]; s32 w; } P71A2C;
/* Tells where a square of the board is on the screen. */
s32 ZoneGrid_GetSquarePos(s32 unused, u32 n)
{
    s32 Picture_ResolveData(s32, s32);
    P71A2C pos;

    if (n < 9) {
        s16 *a = Layout_GetPlace(0xF89, 0x40020700);
        s16 *b = Layout_GetPlace(0xF89, 0x40020708);
        s16 dx = b[0] - a[0];
        s16 *c = Layout_GetPlace(0xF89, 0x40020704);

        pos.v[0] = a[0] + dx * ((s32)n % 3);
        pos.v[1] = a[1] + (s32)n / 3 * (s16)(c[1] - a[1]);
        return pos.w;
    } else {
        s16 *r = (s16 *)((s32 (*)())Picture_ResolveData)(0xF89, 0x40021024);
        pos.v[0] = r[6];
        pos.v[1] = r[7];
    }
    return pos.w;
}

#pragma dont_inline on
#pragma cplusplus on
/* Draws a square of the board on or off. */
extern "C" void ZoneGrid_DrawSquare(C71B1C *arg0, u8 arg1) {
    u8 *item = arg0->squares[arg1];
    Pt71B1C dst;
    Pt71B1C tmp;
    Picture_SetData(item, arg0->squareImages[arg0->flags[arg1]]);
    u32 r = arg0->v64(arg1);
    tmp.x = r >> 16;
    tmp.y = r;
    fn_1_71920(&dst.x, &tmp.x);
    Pane_SetPosXY(item, (f32)dst.x, (f32)dst.y);
}
#pragma cplusplus reset
#pragma dont_inline reset
#pragma cplusplus on
extern "C" s32 ListCursor_MoveRight(...);
extern "C" s32 Input_IsRightPressed(...);
extern "C" s32 ListCursor_MoveLeft(...);
extern "C" s32 Input_IsLeftPressed(...);
extern "C" s32 ListCursor_MoveDown(...);
extern "C" s32 Input_IsDownPressed(...);
extern "C" s32 ListCursor_MoveUp(...);
extern "C" s32 Input_IsUpPressed(...);
extern "C" s32 Input_IsCancelPressed(...);
extern "C" s32 Engine_GetSound(...);
extern "C" s32 Sound_PlayEffect(...);
extern "C" s32 Input_IsAcceptPressed(...);
struct V71BF4 {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(s32); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(s32);
};
/* Buttons of the board: A turns a square on or off, OK and B end it. */
extern "C" void ZoneGrid_Update(u8 *self) {
    if (*(s32 *)(self + 0xb2c) != 1) {
        return;
    }
    if (((s32 (*)(u8))Input_IsAcceptPressed)(self[0x3c])) {
        ((void (*)(void *, s32))Sound_PlayEffect)(((void *(*)(void))Engine_GetSound)(), 0x1001);
        if (((s32 (*)(void *))ListCursor_GetIndex)(self + 0x40) == 9) {
            *(s32 *)(self + 0xb30) = 1;
        } else {
            u8 i = ((s32 (*)(void *))ListCursor_GetIndex)(self + 0x40);
            { u8 *p = self + i; p[0xb20] = (p[0xb20] ^ 1) != 0; }
            ((V71BF4 *)self)->v40(i);
        }
    } else if (((s32 (*)(u8))Input_IsCancelPressed)(self[0x3c])) {
        ((void (*)(void *, s32))Sound_PlayEffect)(((void *(*)(void))Engine_GetSound)(), 0x1002);
        if (((s32 (*)(void *))ListCursor_GetIndex)(self + 0x40) != 9) {
            ((void (*)(void *, s32))ListCursor_SetIndex)(self + 0x40, 9);
            ((V71BF4 *)self)->v60((u8)((s32 (*)(void *))ListCursor_GetIndex)(self + 0x40));
        } else {
            *(s32 *)(self + 0xb30) = 2;
        }
    }
    else if (((s32 (*)(u8))Input_IsUpPressed)(self[0x3c])) {
        ((void (*)(void *, s32))Sound_PlayEffect)(((void *(*)(void))Engine_GetSound)(), 0x1000);
        ((void (*)(void *))ListCursor_MoveUp)(self + 0x40);
        ((V71BF4 *)self)->v60((u8)((s32 (*)(void *))ListCursor_GetIndex)(self + 0x40));
    }
    else if (((s32 (*)(u8))Input_IsDownPressed)(self[0x3c])) {
        ((void (*)(void *, s32))Sound_PlayEffect)(((void *(*)(void))Engine_GetSound)(), 0x1000);
        ((void (*)(void *))ListCursor_MoveDown)(self + 0x40);
        ((V71BF4 *)self)->v60((u8)((s32 (*)(void *))ListCursor_GetIndex)(self + 0x40));
    }
    else if (((s32 (*)(u8))Input_IsLeftPressed)(self[0x3c])) {
        ((void (*)(void *, s32))Sound_PlayEffect)(((void *(*)(void))Engine_GetSound)(), 0x1000);
        ((void (*)(void *))ListCursor_MoveLeft)(self + 0x40);
        ((V71BF4 *)self)->v60((u8)((s32 (*)(void *))ListCursor_GetIndex)(self + 0x40));
    }
    else if (((s32 (*)(u8))Input_IsRightPressed)(self[0x3c])) {
        ((void (*)(void *, s32))Sound_PlayEffect)(((void *(*)(void))Engine_GetSound)(), 0x1000);
        ((void (*)(void *))ListCursor_MoveRight)(self + 0x40);
        ((V71BF4 *)self)->v60((u8)((s32 (*)(void *))ListCursor_GetIndex)(self + 0x40));
    }
}
#pragma cplusplus reset

u8 fn_1_71E24(u8 *arg0) {
    return arg0[0x3C];
}

void fn_1_71E2C(u8 *arg0, u8 arg1) {
    arg0[0x3C] = arg1;
}

void fn_1_71E34(void *arg0) {
    void Pane_GetY(s32);
    Pane_GetY(M2C_FIELD(arg0, s32 *, 0x38));
}

void fn_1_71E3C(void *arg0) {
    void Pane_GetX(s32);
    Pane_GetX(M2C_FIELD(arg0, s32 *, 0x38));
}

s32 fn_1_71E44(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x38);
}

void fn_1_71E4C(void *arg0) {
    void Node_IsVisible(s32);
    Node_IsVisible(M2C_FIELD(arg0, s32 *, 0x38));
}

#pragma cplusplus on
/* Shows or hides the board of nine squares. */
extern "C" void ZoneGrid_Show(u8 *arg0) {
    ((V6D788 *)*(void **)(arg0 + 0x38))->vf10();
}
#pragma cplusplus reset

/* Tells whether the board was closed with OK. */
int ZoneGrid_IsAccepted(u8 *arg0) {
    return *(s32 *)(arg0 + 0xB30) == 1;
}

void fn_1_71E7C(void *p, s32 v) { *(s32 *)((u8 *)p + 0xb2c) = v; }

/* Tells whether the board was left with B. */
s32 ZoneGrid_IsCancelled(void *p) { return *(s32 *)((u8 *)p + 0xb30) == 2; }

int fn_1_71E98(u8 *arg0) {
    return *(s32 *)(arg0 + 0xB30) == 1;
}

#pragma cplusplus on
struct C71EAC {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(u8);
    char pad[0xb1c];
    u8 flags[9];
};

/* Turns off the nine squares of the board. */
extern "C" void ZoneGrid_ClearSquares(C71EAC *p) {
    u32 i;
    for (i = 0; i < 9; i++) {
        p->flags[i] = 0;
        p->v40(i);
    }
}

#pragma cplusplus on
struct Pair71F98 {
    s32 v[2];
};
struct Info71F98 {
    s32 x0;
    Pair71F98 x4;
    Pair71F98 xC;
    Pair71F98 x14;
    Pair71F98 x1C;
    s32 x24;
    Pair71F98 x28;
    s16 x30;
    s16 x32;
    Pair71F98 x34;
    s32 x3C;
    Info71F98 &operator=(const Info71F98 &o) {
        x0 = o.x0;
        x4 = o.x4;
        xC = o.xC;
        x14 = o.x14;
        x1C = o.x1C;
        x24 = o.x24;
        x28 = o.x28;
        x30 = o.x30;
        x32 = o.x32;
        x34 = o.x34;
        x3C = o.x3C;
        return *this;
    }
};
#pragma cplusplus reset

/* Turns the nine squares on or off from a number with a bit for each. */
extern "C" void ZoneGrid_SetSquares(C71EAC *p, u16 bits) {
    u32 i;
    for (i = 0; i < 9; i++) {
        p->flags[i] = bits & 1;
        p->v40(i);
        bits >>= 1;
    }
}

extern "C" void Screen_AttachNode(void *, void *);
/* Tells whether a square of the board is on. */
extern "C" u8 ZoneGrid_IsSquareOn(C71EAC *p, u32 i) {
    return p->flags[i];
}

#pragma cplusplus on
#pragma push
#pragma dont_inline off

extern "C" void UpdateTask_TryCast(void);
extern "C" void UpdateTask_OnMessage(void);
void * lbl_1_data_88F0[26] = {
    0, 0, (void *)ZoneGrid_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)ZoneGrid_Update,
    (void *)ZoneGrid_Release, (void *)ZoneGrid_IsSquareOn, (void *)ZoneGrid_SetSquares,
    (void *)ZoneGrid_ClearSquares, (void *)fn_1_71E98, (void *)ZoneGrid_IsCancelled, (void *)fn_1_71E7C,
    (void *)ZoneGrid_IsAccepted, (void *)ZoneGrid_Show, (void *)fn_1_71E4C, (void *)ZoneGrid_DrawSquare,
    (void *)fn_1_71E44, (void *)fn_1_714CC, (void *)fn_1_71E3C, (void *)fn_1_71E34, (void *)fn_1_71E2C,
    (void *)fn_1_71E24, (void *)ZoneGrid_Build, (void *)ZoneGrid_PlaceCursor, (void *)ZoneGrid_GetSquarePos
};
