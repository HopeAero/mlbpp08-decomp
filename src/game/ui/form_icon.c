/* Functions from 0x000654D4 to 0x0007451C of ovl_main, found by decomp-toolkit. */
#include "common.h"
extern void Picture_Create(void *);
extern void Picture_Destroy(void *, s32);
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
struct V70AA4 {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(s32);
};
#pragma cplusplus reset
extern void *fn_1_159C0(void *);
extern void PictureAnim_SetPlaying(void *, s32);
extern f32 PictureAnim_GetTime(void *);
extern void PictureAnim_SetTime(void *, f32);
#pragma cplusplus on
struct VObj70CCC { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
#pragma cplusplus reset
extern int SaveBlock_GetFile(void *);
extern int SaveBlock_GetKind(void *);
#define RET_6B374 void *
#define RETV_6B374 return arg0;
#pragma cplusplus on
struct V6E0F0 {
    virtual ~V6E0F0();
    virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual s32 v1C();
};
#pragma cplusplus reset
extern void *Memory_NewInHeap(s32, s32);
extern void *Task_Start(void *, s32, s32);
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

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma function_align 4

#pragma function_align reset

extern void Pane_Create(void *);
extern void Screen_AttachNode(void *, void *);
extern void *lbl_1_data_88B0[];
#pragma cplusplus on

extern "C" void *FormIcon_New(void *arg0, s32 arg1) {
    V70AA4 *p = (V70AA4 *)Memory_NewInHeap(0x310, 1);
    if (p != 0) {
        s32 z;
        Pane_Create(p);
        *(void **)p = ((u8 *)lbl_1_data_88B0);
        Pane_Create((u8 *)p + 0xE0);
        z = 0;
        *(s32 *)((u8 *)p + 0x1C0) = z;
        *(s32 *)((u8 *)p + 0x1C4) = z;
        *(s32 *)((u8 *)p + 0x1C8) = z;
        *(s32 *)((u8 *)p + 0x1D0) = z;
        Picture_Create((u8 *)p + 0x1E0);
        *(s32 *)((u8 *)p + 0x2E4) = z;
        *(u8 *)((u8 *)p + 0x2E8) = z;
        *(s32 *)((u8 *)p + 0x2EC) = z;
        *(s32 *)((u8 *)p + 0x2F0) = z;
        *(s32 *)((u8 *)p + 0x300) = 0xFF;
    }
    Screen_AttachNode(p, arg0);
    p->v3C(arg1);
    return p;
}

extern "C" void *FormIcon_Destroy(void *arg0, s32 arg1) {
    extern void *lbl_1_data_88B0[];
    void Picture_Destroy(void *, s32);
    void Pane_Destroy(void *, s32);
    if (arg0 != 0) {
        u8 *p = (u8 *)arg0;
        *(void **)arg0 = ((u8 *)lbl_1_data_88B0);
        if (*(V6E0F0 **)(p + 0x1C4) != 0) {
            delete *(V6E0F0 **)(p + 0x1C4);
            *(V6E0F0 **)(p + 0x1C4) = 0;
        }
        if (*(V6E0F0 **)(p + 0x1C0) != 0) {
            delete *(V6E0F0 **)(p + 0x1C0);
            *(V6E0F0 **)(p + 0x1C0) = 0;
        }
        u8 *q = p + 0x1D0;
        if (q != 0) {
            if (*(V6E0F0 **)q != 0) {
                delete *(V6E0F0 **)q;
                *(V6E0F0 **)q = 0;
            }
            Picture_Destroy(q + 0x10, -1);
        }
        Pane_Destroy(p + 0xE0, -1);
        Pane_Destroy(p, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus reset
extern void FormIcon_UpdateChange(void *);
extern void Pane_Draw(void *);
void FormIcon_Draw(u8 *arg0) {
    if (arg0[0x2E8] != 0) {
        FormIcon_UpdateChange(arg0);
    }
    Pane_Draw(arg0);
}

#pragma cplusplus on
extern "C" void Pane_SetRoot(void *, s32);
extern "C" void Pane_SetScaleY(void *, f32);
extern "C" void *AnimPicture_CreateIn(void *, void *);
extern "C" void fn_1_159B8(void *, s32, s32);
extern "C" void *fn_1_159C8(void *);
extern "C" void PictureAnim_SetLoop(void *, s32);
extern "C" void PictureAnim_SetSpeed(void *, f32);
extern "C" void Picture_SetLinearFilter(void *, s32);
#pragma cplusplus on
/* the pictures of the face, by number */
s32 faces70CCC[10] = { 0x40075FA4, 0x40075FFC, 0x40076054, 0x400760AC, 0x40076104, 0x4007615C, 0x400761B4, 0x400761FC, 0x400842CC, 0x40084324 };
s32 overlays70CCC[4] = { 0x40084254, 0x4008437C, 0x400843D4, 0 };
s32 lbl_1_data_88A0[2] = { 0x40083780, 0x4008381C };
f32 depth70CCC = 0.85f;
extern "C" void FormIcon_Build(u8 *arg0, void *arg1) {
    *(void **)(arg0 + 0x1C8) = arg1;
    Screen_AttachNode(arg0 + 0xE0, arg0);
    Pane_SetRoot(arg0 + 0xE0, 0);
    Pane_SetScaleY(arg0 + 0xE0, depth70CCC);
    *(void **)(arg0 + 0x1C0) = AnimPicture_CreateIn(*(void **)(arg0 + 0x1C8), arg0 + 0xE0);
    fn_1_159B8(*(void **)(arg0 + 0x1C0), 0x1F, faces70CCC[0]);
    PictureAnim_SetLoop(fn_1_159C0(*(void **)(arg0 + 0x1C0)), 1);
    PictureAnim_SetPlaying(fn_1_159C0(*(void **)(arg0 + 0x1C0)), 1);
    Picture_SetLinearFilter(fn_1_159C8(*(void **)(arg0 + 0x1C0)), 1);
    Pane_SetRoot(*(void **)(arg0 + 0x1C0), 0);
    *(void **)(arg0 + 0x1C4) = AnimPicture_CreateIn(*(void **)(arg0 + 0x1C8), arg0 + 0xE0);
    fn_1_159B8(*(void **)(arg0 + 0x1C4), 0x1F, overlays70CCC[0]);
    PictureAnim_SetLoop(fn_1_159C0(*(void **)(arg0 + 0x1C4)), 1);
    PictureAnim_SetSpeed(fn_1_159C0(*(void **)(arg0 + 0x1C4)), 0.2f);
    Pane_SetRoot(*(void **)(arg0 + 0x1C4), 0);
    ((VObj70CCC *)*(void **)(arg0 + 0x1C4))->vf10(0);
}
#pragma cplusplus reset
#pragma cplusplus reset

extern void FormIcon_SetPicture(void *, s32);
void FormIcon_SetForm(void *arg0, s32 arg1) {
    if ((u32)(arg1 - 8) > 1) {
        FormIcon_SetPicture(arg0, arg1);
    }
}

#pragma cplusplus on
extern "C" int Match_IsSuccessMode(void);
extern "C" u32 *Match_GetRules(void);
extern "C" f32 *Pane_GetPos(void *);
extern "C" void Pane_SetPos(void *, f32 *);
#pragma cplusplus on
extern "C" void FormIcon_SetPicture(void *arg0, s32 arg1) {
    u8 *self = (u8 *)arg0;
    f32 v[4] __attribute__((aligned(16)));
    f32 *src;

    if (Match_IsSuccessMode() ? 0 : (*Match_GetRules() >> 18) & 1) {
        arg1 = 7;
    }
    if (*(s32 *)(self + 0x300) != arg1) {
        src = Pane_GetPos(*(void **)(self + 0x1C0));
        v[0] = src[0];
        v[1] = src[1];
        v[2] = src[2];
        v[3] = src[3];
        fn_1_159B8(*(void **)(self + 0x1C0), 0x1F, faces70CCC[arg1]);
        Pane_SetPos(*(void **)(self + 0x1C0), v);
        PictureAnim_SetSpeed(fn_1_159C0(*(void **)(self + 0x1C0)), 1.0f);
        if (*(void **)(self + 0x1C4) != 0) {
            ((VObj70CCC *)*(void **)(self + 0x1C4))->vf10(0);
        }
        if (arg1 == 8) {
            PictureAnim_SetSpeed(fn_1_159C0(*(void **)(self + 0x1C0)), 0.4f);
        } else if (arg1 == 9) {
            PictureAnim_SetSpeed(fn_1_159C0(*(void **)(self + 0x1C0)), 0.2f);
            if (*(void **)(self + 0x1C4) != 0) {
                ((VObj70CCC *)*(void **)(self + 0x1C4))->vf10(1);
            }
        }
        *(s32 *)(self + 0x300) = arg1;
    }
}
#pragma cplusplus reset
#pragma cplusplus reset

s32 FormIcon_GetPicture(void *arg0) {
    return *(s32 *)((u8 *)arg0 + 0x300);
}

void FormIcon_SetPlaying(u8 *arg0, s32 arg1) {
    PictureAnim_SetPlaying(fn_1_159C0(*(void **)(arg0 + 0x1C0)), arg1);
}

s32 FormIcon_GetFrame(u8 *arg0) {
    f32 frame = 0.0f;
    frame = PictureAnim_GetTime(fn_1_159C0(*(void **)(arg0 + 0x1C0)));
    return (s32)frame;
}

void FormIcon_SetFrame(u8 *arg0, s32 arg1) {
    PictureAnim_SetTime(fn_1_159C0(*(void **)(arg0 + 0x1C0)), (f32)arg1);
}
#pragma cplusplus on
struct V71028 { virtual void v08(); virtual void v0C(); virtual void v10(int); };
struct S71028 { u8 pad0[0x1D0]; V71028 *m1d0; u8 pad1d4[0xC]; u8 m1e0[0x100]; s32 m2e0; s32 m2e4; u8 m2e8; u8 pad[3]; u32 m2ec; s32 m2f0; };
extern "C" void Pane_SetY(void *, f32);
extern "C" void PictureAnim_SetPlaying(void *, s32);
extern "C" void PictureAnim_SetTime(void *, f32);
extern "C" void *fn_1_159C0(void *);
extern "C" void FormIcon_SetPicture(void *, s32);
extern "C" void FormIcon_UpdateChange(void *arg0) {
    S71028 *self = (S71028 *)arg0;
    const f32 frames = 30.0f;
    const f32 angle = -50.0f;
    switch (self->m2f0) {
    case 0:
        self->m1d0->v10(0);
        ((V71028 *)self->m1e0)->v10(1);
        self->m2ec = 0;
        self->m2f0++;
    case 1: {
        s32 n = self->m2ec % 30;
        f32 k = -angle / frames;
        void *e = self->m1e0;
        if (self->m2e4 == 1) {
            Pane_SetY(e, -k * (f32)n);
        } else if (self->m2e4 == 2) {
            Pane_SetY(e, k * (f32)n);
        }
        if (++self->m2ec > 0x5a) {
            ((V71028 *)self->m1e0)->v10(0);
            V71028 *p = self->m1d0;
            p->v10(1);
            PictureAnim_SetPlaying(fn_1_159C0(p), 1);
            fn_1_159B8(p, 0x1F, overlays70CCC[1]);
            PictureAnim_SetSpeed(fn_1_159C0(p), 0.8f);
            PictureAnim_SetTime(fn_1_159C0(p), 0.0f);
            self->m2ec = 0;
            self->m2f0++;
        }
        break;
    }
    case 2:
        if (self->m2ec == 0xb) {
            FormIcon_SetPicture(self, self->m2e0);
        }
        if (++self->m2ec > 0xd) {
            V71028 *p = self->m1d0;
            fn_1_159B8(p, 0x1F, overlays70CCC[2]);
            PictureAnim_SetSpeed(fn_1_159C0(p), 1.0f);
            PictureAnim_SetTime(fn_1_159C0(p), 0.0f);
            self->m2ec = 0;
            self->m2f0++;
        }
        break;
    case 3:
        if (++self->m2ec > 8) {
            self->m2f0++;
            self->m2ec = 0;
        }
        break;
    case 4:
        self->m2e8 = 0;
        self->m2e4 = 0;
        self->m2ec = 0;
        self->m2f0 = 0;
        if (self->m1d0 != 0) {
            self->m1d0->v10(0);
        }
        ((V71028 *)self->m1e0)->v10(0);
        break;
    }
}
#pragma cplusplus reset

void *ZoneGrid_New(s32 arg0, s32 arg1, s32 arg2, f32 arg3, f32 arg4) {
    void *Memory_NewInHeap(s32, s32);
    void *ZoneGrid_Create(void *, s32, s32, f32, f32);
    void *p = Memory_NewInHeap(0xb40, 1);
    if (p != 0) {
        p = ZoneGrid_Create(p, arg1, arg2, arg3, arg4);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}

#pragma cplusplus on

extern "C" void Screen_AttachNodeAt(void);
extern "C" void Node_SetVisible(void);
extern "C" void Node_DrawEntry(void);
extern "C" void Node_DrawChildren(void);
extern "C" void Pane_TryCast(void);
extern "C" void Pane_GetLocalRect(void);
extern "C" void Pane_Update(void);
extern "C" void Pane_UpdateMatrix(void);
extern "C" void Pane_ClearChanged(void);
extern "C" void Pane_StartClip(void);
extern "C" void Pane_EndClip(void);
const s32 lbl_1_rodata_4500[4] = { 30, 3, 13, 8 };
void *lbl_1_data_88B0[16] = {
    0, 0, (void *)FormIcon_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)FormIcon_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)FormIcon_Build
};
