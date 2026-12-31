/* Functions from 0x002DEA34 to 0x00330F84 of ovl_main, found by decomp-toolkit. */
#include "common.h"

typedef struct { u32 v[2]; } Ids2E7F7C;
static inline void Copy2E7F7C(Ids2E7F7C *dst, const Ids2E7F7C *src) {
    *dst = *src;
}
typedef struct { s32 a, b, c; } Src302304;
typedef struct { s32 a, b, c, pad; } Dst302304;
static inline void Copy302304(Dst302304 *dst, const Src302304 *src) {
    dst->a = src->a;
    dst->b = src->b;
    dst->c = src->c;
}
#pragma cplusplus on
struct Base302304 {};
typedef void (Base302304::*BaseFn302304)();
struct SeqOwner41D334 { u8 pad0; };
typedef void (SeqOwner41D334::*SeqFn41D334)();
#pragma cplusplus reset
extern s32 MatchLoad_Get();
#pragma cplusplus on
struct VObj2F4F00 {
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual u8 *v20();
};
inline u8 *VObj2F4F00_call20(void *o) { return ((VObj2F4F00 *)o)->v20(); }
#pragma cplusplus reset
typedef struct { s32 a, b, c; } Tri2E4E38;
extern void Picture_Load(void *, s32, s32);
extern void *Screen_GetLayer(void *, s32);
extern void Screen_AttachNode(void *, void *);
extern void Pane_SetPosXY(void *, f32, f32);
extern void TeamMoveMenu_ShowCursors(void *);
#pragma cplusplus on
class V3186A8 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };
extern "C" void Pane_SetRoot(void *, s32);
#pragma cplusplus reset
extern void *MainSavePort_New(void *, s32);
#pragma cplusplus on
struct ObjVt31F114 { virtual void vf08(int); };
struct Pm31F530 { };
typedef int (Pm31F530::*Pmf31F530)();
#pragma cplusplus reset
#pragma cplusplus reset
typedef struct { s32 a, b, c; } V12D;
typedef struct { s32 a, b, c, d; } V16D;
typedef struct { s32 a, b, c, d; } __attribute__((aligned(16))) V16A;
static inline void Copy124278(V12D *d, V12D *s) {
    s32 a = s->a, b = s->b, c = s->c;
    d->a = a;
    d->b = b;
    d->c = c;
}
static inline void Set2F8534(V16D *d, V12D v) {
    d->a = v.a;
    d->b = v.b;
    d->c = v.c;
}
/* A pointer to a member function as the compiler lays it out, and one step of a scene's step table. */
typedef struct { s32 d, v; void (*fn)(); } Pmf12;
static inline void V16D_set(V16D *d, const V12D *s) {
    d->a = s->a;
    d->b = s->b;
    d->c = s->c;
}
extern void Screen_AttachNode();
#pragma cplusplus on
struct Cls302040 {
    void f0(); void f1(); void f2(); void f3();
    void f4(); void f5(); void f6(); void f7();
};
typedef void (Cls302040::*Pmf302040)();
#pragma push
#pragma always_inline on
struct Pmf16_302040 {
    Pmf302040 fn;
    s32 pad;
    inline Pmf16_302040(const Pmf302040 &f) : fn(f) {}
    inline void set(const Pmf302040 &f) { fn = f; }
};
struct PmfWrap302040 {
    Pmf302040 fn;
    inline PmfWrap302040(const Pmf302040 &f) : fn(f) {}
};
#pragma pop
#pragma cplusplus reset
#pragma cplusplus on
inline void Vec4Set_3190B4(f32 *o, f32 a, f32 b, f32 c, f32 d) {
    o[0] = a;
    o[1] = b;
    o[2] = c;
    o[3] = d;
}
#pragma cplusplus reset
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
extern void Pane_Create(void *);
extern void Picture_Create(void *);
extern void Pane_Destroy(void *, int);
extern void Picture_Destroy(void *, int);
extern void __construct_array(void *, void *, void *, s32, s32);
#pragma cplusplus on
#define VT327B3C_DEFINED
#pragma cplusplus reset
extern u32 lbl_1_bss_11F30[2];

extern u32 lbl_1_bss_11F14;

extern u32 lbl_1_bss_11F0C;

extern u32 lbl_1_bss_11EE8[4];

extern u32 lbl_1_bss_11EE4;

extern u32 lbl_1_bss_11EE0;

extern u32 lbl_1_bss_11EDC;

extern u32 lbl_1_bss_11ED8;

extern u32 lbl_1_bss_11ED4;

extern u32 lbl_1_bss_11F18;
extern u32 lbl_1_bss_11F04;
extern s32 lbl_1_bss_11F00;
extern u32 lbl_1_bss_11EF8[2];
extern u32 lbl_1_bss_11EC8[3];
extern u32 lbl_1_bss_11F1C[];
extern void *gEditSession[];
extern void Player_ClearAbilities(void *);
extern s32 Team_GetByListPlace(s32);
extern void *Memory_New(u32);
extern void *memset(void *, int, unsigned long);
/* One 0xE4-byte record; its last part has a constructor (Player_ClearAbilities) and a destructor (Traits_Destroy). */
typedef struct { u8 pad0[0x7C]; u8 unk7C[0x68]; } Rec2ED044;
/* The object gEditSession points to. */
typedef struct {
    u8 unk0;
    u8 unk1;
    u8 pad2[0xA];
    s32 unkC;
    s32 unk10;
    u8 pad14[8];
    s32 unk1C;
    s32 unk20;
    Rec2ED044 recs[4];
} Obj2ED044;
void *PlayerTable_FindRecord();
void *Roster_FindTeamSlot();
#pragma cplusplus on
#pragma always_inline on
extern "C" int Traits_Destroy(void *, int);
extern "C" void Memory_Delete(void *);
struct Inner2ED15C {
    u8 pad[0xE4];
    inline ~Inner2ED15C() {
        Traits_Destroy((u8 *)this + 0x7C, -1);
    }
};
struct Outer2ED15C {
    u8 pad[0x24];
    Inner2ED15C a;
    Inner2ED15C b;
    Inner2ED15C c;
    Inner2ED15C d;
    inline ~Outer2ED15C() {}
    static void operator delete(void *p) {
        Memory_Delete(p);
    }
};
#pragma always_inline reset
#pragma cplusplus reset
extern void Picture_SetAutoPos(void *, s32);
extern void Picture_SetData(void *, void *);
extern u8 *gMatch;
extern s8 Traits_HasSprayHitter(u8 *);
extern s8 Traits_HasOppositeField(u8 *);
static inline s32 Ovl210Ok(void) {
    if (Traits_HasSprayHitter(*(u8 **)(gMatch + 0x19F10) + 0x7C) != 0 && gMatch[0x19F0B] < 4) {
        return 1;
    }
    return 0;
}
static inline s32 Ovl1E8Ok(void) {
    if (Traits_HasOppositeField(*(u8 **)(gMatch + 0x19F10) + 0x7C) != 0 && gMatch[0x19F0B] < 4) {
        return 1;
    }
    return 0;
}
extern void Memory_Delete(void *);

void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);

extern int Screen_SetState();
#pragma cplusplus on
extern "C" void Screen_Update(void *);
extern "C" s32 Input_IsCancelPressed(s32);

extern "C" f32 Pane_GetX(void *);
extern "C" void Pane_SetPosXY(void *, f32, f32);

extern "C" void fn_1_E5030(void *, s32, s32);
extern "C" void Screen_AddHelpItem(void *, s32);
extern "C" void *SurfBuilder_Create(s32);
extern "C" void SurfBuilder_AddFromFile(void *, s32, s32);
extern "C" void *SurfBuilder_Build(void *, s32);
extern "C" void SurfBuilder_AddGroup(void *, s32, s32);
extern "C" void Pane_SetX(void *, f32);
extern "C" void Pane_SetY(void *, f32);
extern "C" s16 *Layout_GetPlace(s32, s32);
extern "C" void *Screen_CreateButtonIcon(void *, s32);
static inline s32 PageDigits(s32 x) {
    s32 digits = 1;
    digits += (x / 10 >= 1);
    return digits;
}
#pragma fp_contract off

#pragma fp_contract reset
#pragma cplusplus reset

extern void Memory_Delete(void *);

extern void Screen_RunState(void *);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma dont_inline reset

#pragma cplusplus on
extern "C" void *memset(void *, int, unsigned long);
extern "C" s32 SavePort_IsBusy(void *);

#pragma fp_contract off

#pragma fp_contract reset
#pragma cplusplus reset

#pragma pool_data on

#pragma pool_data reset

#pragma cplusplus on
extern "C" s32 Input_IsUpPressed(s32);
extern "C" s32 Input_IsDownPressed(s32);
extern "C" s32 Input_IsRightPressed(s32);
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" void Pane_SetPosXY(void *, f32, f32);
extern "C" void Sound_PlayEffect(void *, s32);
extern "C" void *Engine_GetSound(void);

#pragma cplusplus reset

extern void ListCursor_Destroy(void *, s32);
extern void __destroy_arr(void *, void *, u32, u32);
extern void MenuScreen_Destroy(void *, s32);
#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset

void MenuScreen_Init(void);
void fn_1_E4D1C(void);

extern void MenuScreen_Build(void *);

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma ppc_iro_level 1
#pragma fp_contract off
struct V2E2480 { f32 x, y, z, w; } __attribute__((aligned(16)));
extern "C" void Pane_SetPosXY(void *, f32, f32);

#pragma fp_contract reset
#pragma ppc_iro_level reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma opt_lifetimes off

#pragma opt_lifetimes reset

#pragma optimize_for_size reset

#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *Screen_GetLayer(void *, s32);
extern "C" void *CursorFrame_New(void *, s32);
extern "C" void CursorFrame_SetSize(void *, f32, f32);

#pragma cplusplus reset
#define I(o) (*(s32 *)(arg0 + (o)))
#pragma inline_depth(8)
#pragma dont_inline off
static inline void toggle2E3570(u8 *arg0, s32 n) {
    I(0x3720) = n;
    if (*(s32 *)(arg0 + 0x20000 + I(0x3720) * 0xD4 - 0x7E6C) != 0) {
        *(s32 *)(arg0 + 0x20000 + I(0x3720) * 0xD4 - 0x7E6C) = 0;
    } else {
        *(s32 *)(arg0 + 0x20000 + I(0x3720) * 0xD4 - 0x7E6C) = 1;
    }
}
static inline void set2E3570(u8 *arg0, s32 n) {
    I(0x3724) = n;
    I(0x371C) = I(0x3728);
    I(0x3728) = 3;
    TeamMoveMenu_ShowCursors(arg0);
    Sound_PlayEffect(Engine_GetSound(), 0x1000);
}

#pragma inline_depth(smart)
#pragma dont_inline reset
#undef I

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern s32 ListCursor_GetIndex(void *);

#pragma dont_inline on
#define I(o) (*(s32 *)(arg0 + (o)))
#define B(o) (*(u8 *)(arg0 + 0x20000 - (o)))
#define W(o) (*(u32 *)(arg0 + 0x20000 - (o)))

#undef I
#undef B
#undef W
#pragma dont_inline reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

extern Tri2E4E38 lbl_1_rodata_256D0; /* non-const: the copy stays after the state stores */

#pragma cplusplus on
extern "C" void *memcpy(void *, const void *, u32);
extern s8 *gGameState;
#pragma use_lmw_stmw on

#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma use_lmw_stmw on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus on
#pragma use_lmw_stmw off

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma cplusplus on
#pragma opt_common_subs off

#pragma cplusplus reset

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_common_subs reset

#pragma cplusplus reset

extern void Sound_PlayEffect(void *, s32);

#pragma dont_inline off

#pragma dont_inline on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma ppc_iro_level 1
#pragma fp_contract off
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V2E8DCC;
#pragma dont_inline off
#pragma auto_inline on
#pragma cplusplus on
struct R2E8DCC { virtual void release(); };
static inline void rel_2E8DCC(void *o) { if (o) ((R2E8DCC *)o)->release(); }
#pragma cplusplus reset

#pragma fp_contract reset
#pragma ppc_iro_level reset
#pragma auto_inline reset
#pragma dont_inline reset

extern void *PlayerTable_GetById();

extern void *PlayerTable_GetById();

extern void *PlayerTable_GetById();

void *Roster_GetTeamSlot(u32 arg0, u32 arg1);

int DisplayStyleMenu_Create(void *, u8);

const s32 sceneFiles_2EB5EC[2] = { 0x69D, 0 };
const s32 choiceCount_2EB5EC[3] = { 3, 2, 2 };
s32 layoutId_2EB5EC = 0x40000984;
s32 panelTex_2EB5EC = 0x400009c0;
s32 anims_2EB5EC[10] = { 0x400005fc, 0x40000644, 0x4000068c, 0x40000700, 0x40000748, 0x40000790, 0x40000804, 0x4000084c, 0x40000894, 0 };
s32 lbl_1_data_74090[4] = { 0x40000a74, 0x40000abc, 0x40000a2c, 0 };
s32 lbl_1_data_740A0[3] = { 0x40000b4c, 0x40000b04, 0 };
s32 lbl_1_data_740AC[3] = { 0x40000a74, 0x40000b94, 0 };
s32 *choiceTex_2EB5EC[3] = { lbl_1_data_74090, lbl_1_data_740A0, lbl_1_data_740AC };
s32 choicePos_2EB5EC[3] = { 0x400000b8, 0x400000bc, 0x400000c0 };
s32 clipPos_2EB5EC[2] = { 0x400000d8, 0x400000dc };
s32 exitPos_2EB5EC[2] = { 0x400000c4, 0 };
s32 cursorPos_2EB5EC[2] = { 0x400000e0, 0x400000e4 };
s32 arrowPos_2EB5EC[6] = { 0x400000a0, 0x400000a4, 0x400000a8, 0x400000ac, 0x400000b0, 0x400000b4 };
s32 textPos_2EB5EC[2] = { 0x400000c8, 0 };
s32 lbl_1_data_74108[4] = { 3, 2, 4, 10 };
s32 lbl_1_data_74118[3] = { 5, 6, 10 };
s32 lbl_1_data_74124[3] = { 8, 7, 10 };
s32 *help_2EB5EC[3] = { lbl_1_data_74108, lbl_1_data_74118, lbl_1_data_74124 };
extern void *lbl_1_data_7413C[];
typedef struct { s32 v[3]; } T_2EB5EC;
extern void ListCursor_Create(void *);
extern void ListCursor_InitLine(void *, s32, s32, s32);
extern void MenuScreen_Create(void *);

int DisplayStyleMenu_Create(void *arg0, u8 arg1) {
    u8 *self = arg0;

    MenuScreen_Create(self);
    *(u8 **)self = ((u8 *)lbl_1_data_7413C);
    *(s32 *)(self + 0x2938) = 0;
    Picture_Create(self + 0x2940);
    *(s32 *)(self + 0x2A40) = 0;
    Picture_Create(self + 0x2A50);
    __construct_array(self + 0x2B50, Pane_Create, Pane_Destroy, 0xE0, 3);
    __construct_array(self + 0x2DF0, Pane_Create, Pane_Destroy, 0xE0, 3);
    __construct_array(self + 0x3090, Picture_Create, Picture_Destroy, 0x100, 3);
    *(s32 *)(self + 0x3390) = 0;
    *(s32 *)(self + 0x33AC) = 0;
    *(s32 *)(self + 0x33B0) = 0;
    Picture_Create(self + 0x33C0);
    *(s32 *)(self + 0x34C0) = 0;
    Picture_Create(self + 0x34D0);
    self[0x35D0] = arg1;
    *(f32 *)(self + 0x35D4) = 0.0f;
    *(f32 *)(self + 0x35D8) = 0.0f;
    *(f32 *)(self + 0x35DC) = 0.0f;
    *(f32 *)(self + 0x35E0) = 0.0f;
    *(f32 *)(self + 0x35E4) = 0.0f;
    *(f32 *)(self + 0x35E8) = 0.0f;
    self[0x35EC] = 1;
    ListCursor_Create(self + 0x35F0);
    *(s32 *)(self + 0x365C) = 0;
    *(s32 *)(self + 0x3678) = 0;
    *(s32 *)(self + 0x3394) = 0;
    *(s32 *)(self + 0x3398) = 0;
    *(s32 *)(self + 0x339C) = 0;
    *(s32 *)(self + 0x33A0) = 0;
    *(s32 *)(self + 0x33A4) = 0;
    *(s32 *)(self + 0x33A8) = 0;
    if (self[0x35D0]) {
        *(s32 *)(self + 0x3660) = gGameState[0x159];
        *(s32 *)(self + 0x3664) = gGameState[0x15A];
        *(s32 *)(self + 0x3668) = gGameState[0x15B];
    } else {
        *(s32 *)(self + 0x3660) = gGameState[0x155];
        *(s32 *)(self + 0x3664) = gGameState[0x156];
        *(s32 *)(self + 0x3668) = gGameState[0x157];
    }
    *(T_2EB5EC *)(self + 0x366C) = *(T_2EB5EC *)(self + 0x3660);
    ListCursor_InitLine(self + 0x35F0, 3, 0, 0);
    return (int)self;
}

#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma opt_common_subs off
extern "C" void *DisplayStyleMenu_Destroy(u8 *self, s32 arg1) {
    s32 off;
    s32 i;
    if (self != 0) {
        ObjVt31F114 *first = *(ObjVt31F114 **)(self + 0x2A40);
        ObjVt31F114 *q;
        *(void **)self = ((u8 *)lbl_1_data_7413C);
        if (first != 0) {
            if (first != 0) {
                first->vf08(1);
            }
            *(ObjVt31F114 **)(self + 0x2A40) = 0;
        }
        q = *(ObjVt31F114 **)(self + 0x3390);
        if (q != 0) {
            if (q != 0) {
                q->vf08(1);
            }
            *(ObjVt31F114 **)(self + 0x3390) = 0;
        }
        for (i = 0, off = 0; i < 6; i++, off += 4) {
            q = *(ObjVt31F114 **)(self + off + 0x3394);
            if (q != 0) {
                if (q != 0) {
                    q->vf08(1);
                }
                *(ObjVt31F114 **)(self + off + 0x3394) = 0;
            }
        }
        q = *(ObjVt31F114 **)(self + 0x33AC);
        if (q != 0) {
            if (q != 0) {
                q->vf08(1);
            }
            *(ObjVt31F114 **)(self + 0x33AC) = 0;
        }
        q = *(ObjVt31F114 **)(self + 0x33B0);
        if (q != 0) {
            if (q != 0) {
                q->vf08(1);
            }
            *(ObjVt31F114 **)(self + 0x33B0) = 0;
        }
        q = *(ObjVt31F114 **)(self + 0x34C0);
        if (q != 0) {
            if (q != 0) {
                q->vf08(1);
            }
            *(ObjVt31F114 **)(self + 0x34C0) = 0;
        }
        ListCursor_Destroy(self + 0x35F0, -1);
        Picture_Destroy(self + 0x34D0, -1);
        Picture_Destroy(self + 0x33C0, -1);
        __destroy_arr(self + 0x3090, (void *)Picture_Destroy, 0x100, 3);
        __destroy_arr(self + 0x2DF0, (void *)Pane_Destroy, 0xE0, 3);
        __destroy_arr(self + 0x2B50, (void *)Pane_Destroy, 0xE0, 3);
        Picture_Destroy(self + 0x2A50, -1);
        Picture_Destroy(self + 0x2940, -1);
        MenuScreen_Destroy(self, 0);
        if (arg1 > 0) Memory_Delete(self);
    }
    return self;
}
#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset

void DisplayStyleMenu_LoadFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), (u8 *)sceneFiles_2EB5EC, 1);
    Screen_SetState(arg0, 2);
}

extern void DisplayStyleMenu_BuildParts(void *);
extern void ButtonIcon_SetBlinking(void *, s32);
extern void ButtonIcon_SetGrey(void *);
extern void ButtonIcon_SetFrame(void *, s32);
extern void DisplayStyle_Reset(void);
void DisplayStyleMenu_Build(u8 *arg0)
{
    if (arg0[0x35D0] != 0) {
        *(void **)(arg0 + 0x2938) = MainSavePort_New(arg0, 0);
    }
    MenuScreen_Build(arg0);
    DisplayStyleMenu_BuildParts(arg0);
    Screen_SetState(arg0, 5);
}
#pragma cplusplus on
#pragma fp_contract off
struct V2EBA70 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45();  virtual void vfC0(s32, s32); };
extern "C" {

extern s8 *gGameState;
s32 ListCursor_GetRow(void *);
void Pane_AddX(void *, f32);
void Pane_SetY(void *, f32);
s32 Node_IsVisible(void *);
void ListCursor_SetIndex(void *, s32);
s32 ListCursor_MoveUp(void *);
s32 ListCursor_MoveDown(void *);
s32 ListCursor_DidWrap(void *);
void CursorFrame_FitPictureFromFile(void *, s32, s32, s32);
void HelpBox_SetText(void *, void *);
void *DisplayStyleMenu_GetHelpText(s32);
}
struct Slide_2EBA70 { u8 b[0xE0]; };
struct Label_2EBA70 { u8 b[0x100]; };
struct S2EBA70 { u8 p0[0x2DF0]; Slide_2EBA70 slide[3]; Label_2EBA70 label[3]; u8 p3390[0x3660 - 0x3390]; s32 choice[3]; };
extern "C" void DisplayStyleMenu_Update(u8 *self) {
    u8 pad;
    s32 changed;
    s32 cur;
    Screen_Update(self);
    pad = 0;
    changed = 0;
    if (self[0x35D0] == 0) {
        pad = ((u8 *)gGameState)[9];
    }
    cur = ListCursor_GetRow(self + 0x35F0);
    if (*(s32 *)(self + 0x3678) != 0) {
    switch (*(s32 *)(self + 0x3678)) {
    case 1: {
        void *p = &((S2EBA70 *)self)->slide[cur];
        Pane_AddX(p, 30.0f);
        if (Pane_GetX(p) > 226.0f) {
            Picture_Load(&((S2EBA70 *)self)->label[cur], 0x69D, choiceTex_2EB5EC[cur][((S2EBA70 *)self)->choice[cur]]);
            Pane_SetX(p, -226.0f);
            *(s32 *)(self + 0x3678) = 2;
        }
        break;
    }
    case 2: {
        void *p = &((S2EBA70 *)self)->slide[cur];
        Pane_AddX(p, 30.0f);
        if (Pane_GetX(p) >= 0.0f) {
            Pane_SetX(p, 0.0f);
            *(s32 *)(self + 0x3678) = 0;
        }
        break;
    }
    case 3: {
        void *p = &((S2EBA70 *)self)->slide[cur];
        Pane_AddX(p, -30.0f);
        if (Pane_GetX(p) < -226.0f) {
            Picture_Load(&((S2EBA70 *)self)->label[cur], 0x69D, choiceTex_2EB5EC[cur][((S2EBA70 *)self)->choice[cur]]);
            Pane_SetX(p, 226.0f);
            *(s32 *)(self + 0x3678) = 4;
        }
        break;
    }
    case 4: {
        void *p = &((S2EBA70 *)self)->slide[cur];
        Pane_AddX(p, -30.0f);
        if (Pane_GetX(p) <= 0.0f) {
            Pane_SetX(p, 0.0f);
            *(s32 *)(self + 0x3678) = 0;
        }
        break;
    }
    }
    } else {
        if (Input_IsRightPressed(pad)) {
            if (self[0x35EC] == 0) {
                if (cur == 0 || (cur == 1 && !Node_IsVisible(self + 0x33C0)) || (cur == 2 && !Node_IsVisible(self + 0x34D0))) {
                    Sound_PlayEffect(Engine_GetSound(), 0x1000);
                    if (++((S2EBA70 *)self)->choice[cur] >= choiceCount_2EB5EC[cur]) {
                        ((S2EBA70 *)self)->choice[cur] = 0;
                    }
                    *(s32 *)(self + 0x3678) = 1;
                }
            }
            changed = 1;
        } else if (Input_IsLeftPressed(pad)) {
            if (self[0x35EC] == 0) {
                if (cur == 0 || (cur == 1 && !Node_IsVisible(self + 0x33C0)) || (cur == 2 && !Node_IsVisible(self + 0x34D0))) {
                    Sound_PlayEffect(Engine_GetSound(), 0x1000);
                    if (--((S2EBA70 *)self)->choice[cur] < 0) {
                        ((S2EBA70 *)self)->choice[cur] = choiceCount_2EB5EC[cur] - 1;
                    }
                    *(s32 *)(self + 0x3678) = 3;
                }
            }
            changed = 1;
        } else if (Input_IsUpPressed(pad)) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            if (self[0x35EC] == 1) {
                self[0x35EC] = 0;
                ListCursor_SetIndex(self + 0x35F0, 2);
            } else if (ListCursor_MoveUp(self + 0x35F0) && ListCursor_DidWrap(self + 0x35F0)) {
                self[0x35EC] = 1;
            }
            changed = 1;
        } else if (Input_IsDownPressed(pad)) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            if (self[0x35EC] == 1) {
                self[0x35EC] = 0;
                ListCursor_SetIndex(self + 0x35F0, 0);
            } else if (ListCursor_MoveDown(self + 0x35F0) && ListCursor_DidWrap(self + 0x35F0)) {
                self[0x35EC] = 1;
            }
            changed = 1;
        } else if (Input_IsAcceptPressed(pad)) {
            if (self[0x35EC] == 1) {
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
                ((V2EBA70 *)self)->vfC0(0x1A1, 0);
                ((void (*)(void *, s32))Screen_SetState)(self, 0xF);
            }
            changed = 1;
        } else if (Input_IsCancelPressed(pad)) {
            Sound_PlayEffect(Engine_GetSound(), 0x1002);
            if (self[0x35EC] == 1) {
                ((V2EBA70 *)self)->vfC0(0x1A1, 0);
                ((void (*)(void *, s32))Screen_SetState)(self, 7);
            } else {
                self[0x35EC] = 1;
            }
            changed = 1;
        }
    }
    if (changed != 0) {
        if (self[0x35EC] != 0) {
            CursorFrame_FitPictureFromFile(*(void **)(self + 0x3390), 0x69D, panelTex_2EB5EC, 1);
            HelpBox_SetText(*(void **)(self + 0x33AC), DisplayStyleMenu_GetHelpText(9));
        } else {
            CursorFrame_SetSize(*(void **)(self + 0x3390), 226.0f, 33.0f);
            Pane_SetX(*(void **)(self + 0x3390), *(f32 *)(self + 0x35DC));
            Pane_SetY(*(void **)(self + 0x3390), *(f32 *)(self + 0x35E0) + *(f32 *)(self + 0x35E8) * (f32)ListCursor_GetRow(self + 0x35F0));
            HelpBox_SetText(*(void **)(self + 0x33AC), DisplayStyleMenu_GetHelpText(help_2EB5EC[ListCursor_GetIndex(self + 0x35F0)][((S2EBA70 *)self)->choice[ListCursor_GetRow(self + 0x35F0)]]));
        }
    }
}
#pragma fp_contract reset
#pragma cplusplus reset

void DisplayStyleMenu_UpdateSaving(u8 *self) {
    s32 MainSavePort_StartWrite();
    extern s8 *gGameState;
    switch (*(s32 *)(self + 0x365c)) {
    case 0:
        if (*(s32 *)(self + 0x366c) == *(s32 *)(self + 0x3660) && *(s32 *)(self + 0x3670) == *(s32 *)(self + 0x3664) && *(s32 *)(self + 0x3674) == *(s32 *)(self + 0x3668)) {
            ((void (*)(void *, s32))Screen_SetState)(self, 7);
        } else {
            gGameState[0x154] = 1;
            gGameState[0x155] = *(s32 *)(self + 0x3660);
            gGameState[0x156] = *(s32 *)(self + 0x3664);
            gGameState[0x157] = *(s32 *)(self + 0x3668);
            if (self[0x35d0]) {
                gGameState[0x158] = 1;
                gGameState[0x159] = *(s32 *)(self + 0x3660);
                gGameState[0x15a] = *(s32 *)(self + 0x3664);
                gGameState[0x15b] = *(s32 *)(self + 0x3668);
                *(s32 *)(self + 0x365c) = 1;
            } else {
                ((void (*)(void *, s32))Screen_SetState)(self, 7);
            }
        }
        break;
    case 1:
        ((void (*)(void *, s32, void *, s32))MainSavePort_StartWrite)(*(void **)(self + 0x2938), 6, gGameState + 0x158, 4);
        *(s32 *)(self + 0x365c) = 2;
        break;
    case 2:
        if (!SavePort_IsBusy(*(void **)(self + 0x2938))) {
            ((void (*)(void *, s32))Screen_SetState)(self, 7);
        }
        break;
    }
}

#pragma cplusplus on
extern "C" void DisplayStyleMenu_Refresh(u8 *arg0) {
    (*(V3186A8 **)(arg0 + 0x3390))->vf10(1);
}

extern "C" void DisplayStyleMenu_StartLeave(u8 *arg0) {
    (*(V3186A8 **)(arg0 + 0x3390))->vf10(0);
}
#pragma cplusplus reset

void DisplayStyleMenu_PlayLeaveChime(void) {
    M2C_UNK MatchSub_PlayConfirmChime();
    s32 MatchLoad_Get();
    if (MatchLoad_Get() != 0) {
        MatchSub_PlayConfirmChime();
    }
}
#pragma opt_common_subs off
#pragma fp_contract off
#pragma cplusplus on
struct V2EC1D4 { virtual void v0(); virtual void v1(); virtual void v2(s32); };
struct F2EC1D4 { f32 v[4]; };
extern "C" {
void *Math_SetRect(void *, f32, f32, f32, f32);
void Pane_SetTreeRect(void *, void *);
void Pane_SetRectTransformed(void *, s32);
void Pane_SetClipping(void *, s32);
void *HelpBox_New(void *, s32, s32);
void HelpBox_SetHeight(void *, s32);
void HelpBox_SetLineSpacing(void *, s32);
void CursorFrame_SetSizeKind(void *, s32);
void CursorFrame_AddWidth(void *, f32);
void CursorFrame_AddHeight(void *, f32);
s32 Match_GetGameMode(void);
u8 *Match_GetPracticeSettings(void);
s32 fn_1_83590(void *);
s32 fn_1_83598(void *);
void ButtonIcon_SetDisabled(void *, s32);
}
struct S2EC1D4 { u8 p0[0x3394]; void *arrow[6]; u8 p33AC[0x3660 - 0x33AC]; s32 choice[3]; };
#define P(o) (*(void **)(self + (o)))
extern "C" void DisplayStyleMenu_BuildParts(void *self_) {
    u8 *self = (u8 *)self_;
    s32 i;
    f32 x0, y0, x1, y1;
    fn_1_E5030(self, 0x69D, layoutId_2EB5EC);
    Screen_AddHelpItem(self, 0);
    Screen_AddHelpItem(self, 1);
    Screen_AddHelpItem(self, 4);
    Screen_AttachNode(self + 0x2940, Screen_GetLayer(self, 7));
    Pane_SetRoot(self + 0x2940, 0);
    Picture_Load(self + 0x2940, 0x69D, panelTex_2EB5EC);
    P(0x2A40) = SurfBuilder_Create(0x40);
    {
        for (i = 0; anims_2EB5EC[i] != 0; i++) {
            SurfBuilder_AddFromFile(P(0x2A40), 0x69D, anims_2EB5EC[i]);
        }
    }
    Screen_AttachNode(self + 0x2A50, Screen_GetLayer(self, 0xA));
    Pane_SetRoot(self + 0x2A50, 0);
    Picture_SetData(self + 0x2A50, SurfBuilder_Build(P(0x2A40), 1));
    {
        s16 *q = Layout_GetPlace(0x69D, clipPos_2EB5EC[0]);
        x0 = (f32)q[0];
        y0 = (f32)q[1];
        q = Layout_GetPlace(0x69D, clipPos_2EB5EC[1]);
        x1 = (f32)q[0];
        y1 = (f32)q[1];
    }
    for (i = 0; i < 3; i++) {
        F2EC1D4 v;
        u8 *a = self + 0x2B50 + i * 0xE0;
        u8 *b = self + 0x2DF0 + i * 0xE0;
        u8 *c = self + 0x3090 + i * 0x100;
        s16 *q;
        Screen_AttachNode(a, Screen_GetLayer(self, 0xA));
        Pane_SetRoot(a, 0);
        Pane_SetRectTransformed(a, 1);
        Pane_SetClipping(a, 1);
        Pane_SetTreeRect(a, Math_SetRect(&v, x0, y0, x1, y1));
        Screen_AttachNode(b, a);
        Pane_SetRoot(b, 0);
        Screen_AttachNode(c, b);
        Pane_SetRoot(c, 0);
        Picture_Load(c, 0x69D, choiceTex_2EB5EC[i][((S2EC1D4 *)self)->choice[i]]);
        q = Layout_GetPlace(0x69D, choicePos_2EB5EC[i]);
        Pane_SetPosXY(c, (f32)q[0], (f32)q[1]);
        Picture_SetAutoPos(c, 0);
    }
    ((V2EC1D4 *)(self + 0x33C0))->v2(0);
    if (self[0x35D0] == 0 && ((u8 *)gGameState)[0xE] != 0) {
        P(0x33B0) = SurfBuilder_Create(0x40);
        SurfBuilder_AddGroup(P(0x33B0), 0x69D, 0x40000CDC);
        Screen_AttachNode(self + 0x33C0, Screen_GetLayer(self, 0xA));
        Pane_SetRoot(self + 0x33C0, 0);
        Picture_SetData(self + 0x33C0, SurfBuilder_Build(P(0x33B0), 1));
        ((V2EC1D4 *)(self + 0x33C0))->v2(1);
    }
    {
        s32 n = 0;
        s32 t = Match_GetGameMode();
        u16 h = *(u16 *)(Match_GetPracticeSettings() + 6);
        ((V2EC1D4 *)(self + 0x34D0))->v2(0);
        if (self[0x35D0] != 0) {
            n = 0;
        } else if (t == 0) {
            n = 0;
        } else if (t == 3) {
            switch (h) {
            case 0:
            case 1:
            case 3:
                n = 1;
                break;
            case 2:
            case 4:
            case 5:
                n = 0;
                break;
            }
        }
        if (n != 0) {
            P(0x34C0) = SurfBuilder_Create(0x40);
            SurfBuilder_AddGroup(P(0x34C0), 0x69D, 0x40000CDC);
            Screen_AttachNode(self + 0x34D0, Screen_GetLayer(self, 0xA));
            Pane_SetRoot(self + 0x34D0, 0);
            Picture_SetData(self + 0x34D0, SurfBuilder_Build(P(0x34C0), 1));
            Pane_SetY(self + 0x34D0, 43.0f);
            ((V2EC1D4 *)(self + 0x34D0))->v2(1);
        }
    }
    {
        s16 *q = Layout_GetPlace(0x69D, exitPos_2EB5EC[0]);
        *(f32 *)(self + 0x35D4) = (f32)q[0];
        *(f32 *)(self + 0x35D8) = (f32)q[1];
        q = Layout_GetPlace(0x69D, cursorPos_2EB5EC[0]);
        *(f32 *)(self + 0x35DC) = (f32)q[0];
        *(f32 *)(self + 0x35E0) = (f32)q[1];
        q = Layout_GetPlace(0x69D, cursorPos_2EB5EC[1]);
        *(f32 *)(self + 0x35E4) = (f32)q[0] - *(f32 *)(self + 0x35DC);
        *(f32 *)(self + 0x35E8) = (f32)q[1] - *(f32 *)(self + 0x35E0);
    }
    P(0x3390) = CursorFrame_New(Screen_GetLayer(self, 0xA), 6);
    if (self[0x35EC] != 0) {
        CursorFrame_SetSizeKind(P(0x3390), 6);
        Pane_SetX(P(0x3390), *(f32 *)(self + 0x35D4));
        Pane_SetY(P(0x3390), *(f32 *)(self + 0x35D8));
    } else {
        CursorFrame_AddWidth(P(0x3390), 226.0f);
        CursorFrame_AddHeight(P(0x3390), 33.0f);
        Pane_SetX(P(0x3390), *(f32 *)(self + 0x35DC) + *(f32 *)(self + 0x35E4) * (f32)fn_1_83598(self + 0x35F0));
        Pane_SetY(P(0x3390), *(f32 *)(self + 0x35E0) + *(f32 *)(self + 0x35E8) * (f32)fn_1_83590(self + 0x35F0));
    }
    CursorFrame_FitPictureFromFile(P(0x3390), 0x69D, panelTex_2EB5EC, 1);
    (*(V2EC1D4 **)(self + 0x3390))->v2(0);
    {
        s32 v[2] = { 2, 3 };
        for (i = 0; i < 6; i++) {
            void *o = Screen_CreateButtonIcon(Screen_GetLayer(self, 0xA), v[i % 2]);
            s16 *q;
            ((S2EC1D4 *)self)->arrow[i] = o;
            Pane_SetRoot(o, 0);
            q = Layout_GetPlace(0x69D, arrowPos_2EB5EC[i]);
            Pane_SetPosXY(((S2EC1D4 *)self)->arrow[i], (f32)q[0], (f32)q[1]);
        }
    }
    if (Node_IsVisible(self + 0x33C0)) {
        ButtonIcon_SetDisabled(P(0x339C), 1);
        ButtonIcon_SetDisabled(P(0x33A0), 1);
    }
    if (Node_IsVisible(self + 0x34D0)) {
        ButtonIcon_SetDisabled(P(0x33A4), 1);
        ButtonIcon_SetDisabled(P(0x33A8), 1);
    }
    P(0x33AC) = HelpBox_New(Screen_GetLayer(self, 0xB), 0x80, 0x3C);
    Pane_SetRoot(P(0x33AC), 0);
    HelpBox_SetHeight(P(0x33AC), 0xAA);
    HelpBox_SetLineSpacing(P(0x33AC), -3);
    {
        s16 *q = Layout_GetPlace(0x69D, textPos_2EB5EC[0]);
        Pane_SetPosXY(P(0x33AC), (f32)q[0], (f32)q[1]);
    }
    HelpBox_SetText(P(0x33AC), DisplayStyleMenu_GetHelpText(9));
}
#undef P
#pragma cplusplus reset
#pragma fp_contract reset
#pragma opt_common_subs reset

void ButtonIcon_SetDisabled(void *arg0, s32 arg1)
{
    if (arg1 != 0) {
        ButtonIcon_SetBlinking(arg0, 0);
        ButtonIcon_SetGrey(arg0);
    } else {
        ButtonIcon_SetBlinking(arg0, 1);
        ButtonIcon_SetFrame(arg0, 0);
    }
}

void DisplayStyle_ResetSaved(void) {
    extern s8 *gGameState;
    gGameState[0x158] = 1;
    gGameState[0x159] = 1;
    gGameState[0x15A] = 0;
    gGameState[0x15B] = 1;
    DisplayStyle_Reset();
}

void DisplayStyle_Reset(void) {
    extern s8 *gGameState;
    gGameState[0x154] = 1;
    gGameState[0x155] = 1;
    gGameState[0x156] = 0;
    gGameState[0x157] = 1;
}

void DisplayStyle_Restore(void *arg0) {
    extern s8 *gGameState;
    extern void *memcpy(void *, const void *, u32);
    memcpy(gGameState + 0x154, arg0, 4);
    memcpy(gGameState + 0x158, arg0, 4);
}

void PlayerTable_SetMainTable(u32 arg0, u32 arg1, u32 arg2) {
    u32 *p = (u32 *)&lbl_1_bss_11EC8;
    p[2] = arg0;
    p[1] = arg1;
    p[0] = arg2;
}

void PlayerTable_SetRecordsFrom4001(u32 arg0) {
    lbl_1_bss_11ED4 = arg0;
}

void PlayerTable_SetRecordsFrom5001(u32 arg0) {
    lbl_1_bss_11ED8 = arg0;
}

void PlayerTable_SetRecordsFrom5321(u32 arg0) {
    lbl_1_bss_11EDC = arg0;
}

void fn_1_2ECB4C(u32 arg0) {
    lbl_1_bss_11EE0 = arg0;
}

void PlayerTable_SetRecordsFrom7001(u32 arg0) {
    lbl_1_bss_11EE4 = arg0;
}

void PlayerTable_SetRecordsFrom9001(u32 arg0) {
    lbl_1_bss_11EE8[0] = arg0;
}

#pragma peephole off
void PlayerTable_ClearTables(void) {
    u32 *p = (u32 *)&lbl_1_bss_11EC8;
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
    p[3] = 0;
    p[4] = 0;
    p[5] = 0;
    p[9] = 0;
    p[10] = 0;
}
#pragma peephole reset
void *PlayerTable_FindRecord(id) u16 id; {
    u32 *t = lbl_1_bss_11EC8;
    if (id < 1) {
        return 0;
    } else if (id < 1301) {
        return (u8 *)t[2] + t[1] * (id - 1);
    } else if (id < 4001) {
    } else if (id < 5001) {
        return (u8 *)t[3] + t[1] * (id - 4001);
    } else if (id < 5321) {
        return (u8 *)t[4] + t[1] * (id - 5001);
    } else if (id < 5521) {
        return (u8 *)t[5] + t[1] * (id - 5321);
    } else if (id < 6001) {
    } else if (id < 7001) {
        return (u8 *)t[2] + t[1] * (id - 6001);
    } else if (id < 9001) {
        return (u8 *)t[7] + t[1] * (id - 7001);
    } else if (id < 12001) {
        return (u8 *)t[8] + t[1] * (id - 9001);
    }
    return 0;
}

void *PlayerTable_GetById(id) u16 id; {
    void *ret = 0;
    if (lbl_1_bss_11EC8[0] == 0) {
        ret = PlayerTable_FindRecord(id);
    }
    return ret;
}

void Roster_SetTeamTable(u32 arg0, u32 arg1, u32 arg2, u32 arg3) {
    u32 *p = (u32 *)&lbl_1_bss_11EF8;
    p[4] = arg0;
    p[2] = arg2;
    p[1] = arg1;
    p[0] = arg3;
}

void Roster_SetTableFromTeam65(u32 arg0) {
    lbl_1_bss_11F0C = arg0;
}

void Roster_SetArrangeTable(u32 arg0) {
    lbl_1_bss_11F14 = arg0;
}

void Roster_SetFreeAgentTable(u32 arg0, u32 arg1) {
    lbl_1_bss_11F18 = arg0;
    lbl_1_bss_11F04 = arg1;
}

#pragma peephole off
void Roster_ClearTables(void) {
    u32 *p = (u32 *)&lbl_1_bss_11EF8;
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
    p[3] = 0;
    p[4] = 0;
    p[5] = 0;
    p[6] = 0;
    p[7] = 0;
    p[8] = 0;
}
#pragma peephole reset
void *Roster_FindTeamSlot(teamId, slot) u8 teamId; u32 slot; {
    u32 *t = lbl_1_bss_11EF8;
    if (teamId < 1) {
        return (u8 *)t[8] + t[1] * slot;
    } else if (teamId < 33) {
        return (u8 *)t[4] + t[1] * ((teamId - 1) * t[2] + slot);
    } else if (teamId < 65) {
        return (u8 *)t[7] + t[1] * ((teamId - 33) * t[2] + slot);
    } else if (teamId < 67) {
        return (u8 *)t[5] + t[1] * ((teamId - 65) * t[2] + slot);
    } else if (teamId < 77) {
        return (u8 *)t[6] + t[1] * ((teamId - 67) * t[2] + slot);
    }
    return 0;
}

void *Roster_GetTeamSlot(teamId, slot) u8 teamId; u32 slot; {
    void *ret = 0;
    if (lbl_1_bss_11EF8[0] == 0) {
        ret = Roster_FindTeamSlot(teamId, slot);
    }
    return ret;
}

void Lineup_SetTeamTable(u32 arg0, u32 arg1, u32 arg2) {
    u32 *p = (u32 *)&lbl_1_bss_11EF8;
    p[11] = arg0;
    p[10] = arg1;
    p[9] = arg2;
}

void Lineup_SetArrangeTable(u32 arg0) {
    lbl_1_bss_11F30[0] = arg0;
}

void Lineup_ClearTables(void) {
    u32 *p = (u32 *)&lbl_1_bss_11EF8;
    p[9] = 0;
    p[10] = 0;
    p[11] = 0;
    p[12] = 0;
    p[13] = 0;
    p[14] = 0;
}

#pragma opt_optimizecontrolflow off
/* Gives the place where the batting orders of a team are kept. */
u32 Lineup_GetTeamTable(u32 arg0, u32 arg1) {
    u32 *p = (u32 *)&lbl_1_bss_11EF8;
    if (arg0 < 0x41u) {
        if (arg0 >= 0x21u) goto b;
        if (arg0 >= 1u) goto a;
        goto z;
    }
    if (arg0 >= 0x4Du) goto e;
    if (arg0 >= 0x43u) goto d;
    goto c;
z:
    return 0;
a:
    return p[11] + p[10] * (arg0 - 1);
b:
    return p[14] + p[10] * (arg0 - 0x21);
c:
    return p[12] + p[10] * (arg0 - 0x41);
d:
    return p[13] + p[10] * (arg0 - 0x43);
e:
    return 0;
}
#pragma opt_optimizecontrolflow reset

#pragma opt_propagation off
void *Lineup_GetTeamOrders(teamId, slot) u8 teamId; u32 slot; {
    void *ret = 0;
    if (lbl_1_bss_11F1C[0] == 0) {
        ret = (void *)Lineup_GetTeamTable(teamId, slot);
    }
    return ret;
}
#pragma opt_propagation reset
/* Gives one place of a batting order of a team. */
void *Lineup_GetSlot(u32 arg0, u16 arg1, s32 arg2, u32 arg3) {
    void *ret = 0;
    u8 *p = 0;
    if (lbl_1_bss_11F1C[0] == 0) {
        p = (u8 *)Lineup_GetTeamTable(arg0, arg3);
    }
    if (p != 0) {
        ret = (u32 *)(p + arg2 * 0x24) + arg1;
    }
    return ret;
}

#pragma opt_common_subs off
/* Makes the room where the player being edited is kept while going through the screens of the editor. */
void *EditSession_Create(void) {
    Obj2ED044 *p;
    s32 kind;
    if (gEditSession[0] != 0) {
        return gEditSession[0];
    }
    p = (Obj2ED044 *)Memory_New(sizeof(Obj2ED044));
    if (p != 0) {
        Player_ClearAbilities(p->recs[0].unk7C);
        Player_ClearAbilities(p->recs[1].unk7C);
        Player_ClearAbilities(p->recs[2].unk7C);
        Player_ClearAbilities(p->recs[3].unk7C);
    }
    gEditSession[0] = p;
    if (gEditSession[0] != 0) {
        kind = Team_GetByListPlace(1);
        ((Obj2ED044 *)gEditSession[0])->unkC = kind;
        ((Obj2ED044 *)gEditSession[0])->unk10 = 0;
        ((Obj2ED044 *)gEditSession[0])->unk0 = 0;
        ((Obj2ED044 *)gEditSession[0])->unk1 = 0;
        ((Obj2ED044 *)gEditSession[0])->unk1C = 0;
        ((Obj2ED044 *)gEditSession[0])->unk20 = 0;
        memset(&((Obj2ED044 *)gEditSession[0])->recs[0], 0, sizeof(Rec2ED044));
        memset(&((Obj2ED044 *)gEditSession[0])->recs[1], 0, sizeof(Rec2ED044));
        memset(&((Obj2ED044 *)gEditSession[0])->recs[2], 0, sizeof(Rec2ED044));
        memset(&((Obj2ED044 *)gEditSession[0])->recs[3], 0, sizeof(Rec2ED044));
    }
    return gEditSession[0];
}
#pragma opt_common_subs reset
/* Frees the player being edited when the editor is left. */
void EditSession_Destroy(void) {
    u8 *p = (u8 *)gEditSession[0];
    if (p != 0) {
        if (p != 0) {
            if (p != 0) {
                u8 *q;
                q = p + 0x2D0;
                if (q != 0) {
                    Traits_Destroy(q + 0x7C, -1);
                }
                q = p + 0x1EC;
                if (q != 0) {
                    Traits_Destroy(q + 0x7C, -1);
                }
                q = p + 0x108;
                if (q != 0) {
                    Traits_Destroy(q + 0x7C, -1);
                }
                q = p + 0x24;
                if (q != 0) {
                    Traits_Destroy(q + 0x7C, -1);
                }
                Memory_Delete(p);
            }
        }
    }
    gEditSession[0] = 0;
}

extern void *memcpy(void *, const void *, u32);
extern void *gGameData;
extern u32 gGameDataSize;
void GameData_Restore(void *arg0) {
    memcpy(gGameData, arg0, gGameDataSize);
}

#pragma function_align 4
/* Tells whether the player being edited differs from the original one of the game. */
s32 EditSession_IsEdited(u8 *arg0) {
    s32 i;
    u8 *a = arg0 + 0x24;
    u8 *b = arg0 + 0x1EC;
    for (i = 227; i >= 0; a++, b++, i--) {
        if (*a != *b) {
            break;
        }
    }
    return i >= 0;
}
#pragma function_align reset

void* EditSession_Get(void);
/* Gives the data of the player being edited, shared by all the screens of the editor. */
void* EditSession_Get(void) { return gEditSession[0]; }

extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_BuildParts(void);
extern void MenuScreen_CompilePictures(void);
extern void MenuScreen_HideSheet(void);
extern void MenuScreen_OpenSheet(void);
extern void MenuScreen_ShowSheet(void);
extern void Screen_AreFilesReady(void);
extern void Screen_EndSheet(void);
extern void Screen_ForgetChild(void);
extern void Screen_GoBack(void);
extern void Screen_GoToNextScene(void);
extern void Screen_IsEnterOver(void);
extern void Screen_IsLeaveOver(void);
extern void Screen_Resume(void);
extern void Screen_SetNextScene(void);
extern void Screen_ShowMainLayers(void);
extern void Screen_StartBuild(void);
extern void Screen_StartSlideIn(void);
extern void Screen_StartSlideOut(void);
extern void Screen_Suspend(void);
extern void Screen_UpdateEnter(void);
extern void Screen_UpdateHide(void);
extern void Screen_UpdateLeave(void);
extern void Screen_UpdateReturn(void);
extern void Screen_UpdateSheet(void);
extern void Screen_WaitFiles(void);
extern void fn_1_10CA0(void);
extern void fn_1_1431C(void);
extern void fn_1_14320(void);
extern void fn_1_14328(void);
extern void fn_1_14330(void);
extern void fn_1_14338(void);
extern void fn_1_1433C(void);
extern void fn_1_14340(void);
extern void fn_1_14344(void);
extern void fn_1_14348(void);
extern void fn_1_230DD0(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateHelpOverlay(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void UpdateTask_TryCast(void);
void *lbl_1_data_7413C[55] = {
    0, 0, (void *)DisplayStyleMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)fn_1_E4D1C, (void *)MenuScreen_Init, (void *)Screen_AreFilesReady, (void *)DisplayStyleMenu_LoadFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)DisplayStyleMenu_Build, (void *)Screen_UpdateEnter,
    (void *)DisplayStyleMenu_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)DisplayStyleMenu_UpdateSaving,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)DisplayStyleMenu_Refresh, (void *)Screen_StartSlideIn,
    (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)DisplayStyleMenu_StartLeave, (void *)fn_1_14338,
    (void *)DisplayStyleMenu_PlayLeaveChime, (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver,
    (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320,
    (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground,
    (void *)MenuScreen_BuildParts
};
void * gEditSession[2];
u32 lbl_1_bss_11F30[2];
u32 lbl_1_bss_11F1C[5];
u32 lbl_1_bss_11F18;
u32 lbl_1_bss_11F14;
u32 lbl_1_bss_11F10;
u32 lbl_1_bss_11F0C;
u32 lbl_1_bss_11F08;
u32 lbl_1_bss_11F04;
s32 lbl_1_bss_11F00;
u32 lbl_1_bss_11EF8[2];
u32 lbl_1_bss_11EE8[4];
u32 lbl_1_bss_11EE4;
u32 lbl_1_bss_11EE0;
u32 lbl_1_bss_11EDC;
u32 lbl_1_bss_11ED8;
u32 lbl_1_bss_11ED4;
u32 lbl_1_bss_11EC8[3];
