/* Functions from 0x0027F380 to 0x002C474C of ovl_main, found by decomp-toolkit. */
#include "common.h"
/* Packs this screen loads (0 ends the list). */

typedef struct MSortState { u32 i; u32 j; u32 k; u32 n; u8 *a; u8 *b; } MSortState;
extern MSortState I296;
#define MS_I (I296.i)
#define MS_J (I296.j)
#define MS_K (I296.k)
#define MS_N (I296.n)
#define MS_A (I296.a)
#define MS_B (I296.b)
extern void *memcpy(void *, const void *, unsigned long);
struct T2C4598 { u32 w[13]; };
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
extern s32 Player_IsUsed(void *);
extern void ListCursor_SetCount(void *, s32);
extern s32 ListCursor_GetCount(void *);
#pragma cplusplus on
struct VObj2B485C { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
#pragma cplusplus reset
extern __declspec(section ".rodata") s32 lbl_1_rodata_24310[];
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) FQuat2AB260;
#pragma cplusplus on
struct VObjA8F60 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual int vf28(); virtual int vf2C();
};
struct ObjA8F60 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74();
    virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84();
    virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4();
    virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4();
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(int, int); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4();
    virtual void vfD8(); virtual void vfDC();
    u8 pad[0x2A20 - 4];
    VObjA8F60 *obj;
};
extern "C" int Screen_SetState(void *, s32);
extern "C" void MenuScreen_Init(void *);
#pragma cplusplus reset
extern s32 ListCursor_GetColumn(void *);
extern void ListCursor_SetIndex(void *, s32);
extern void SavedPlayerBrowser_CollectUsed(void *, s32, s32);
extern void SavedPlayerBrowser_SortPlayers(void *);
extern void SavedPlayerBrowser_RefreshPlates(void *);
extern void PlayerSheet_SetFilled(void *, s32);
extern void PlayerSheet_ShowPlayer(void *, void *);
void SavedPlayerBrowser_ShowSelected(u8 *, s32);
void SavedPlayerBrowser_Reload(u8 *, s32, s32);
void Match_SetOptionPreset(int, int);
static inline void h2A0138(int a, u8 *p) {
    Match_SetOptionPreset(a, p[0xE]);
}
typedef struct Pair8 { s32 a, b; } Pair8;
extern f32 Pane_GetY(void *);
extern u8 *gMiniMatch;
extern void *FileData_GetAddress();
extern void Pane_Create(void *);
#pragma cplusplus on
class Del28276C {
public:
    virtual ~Del28276C();
};
extern "C" void Pane_Destroy(void *, s32);
#pragma cplusplus reset
extern void Pane_SetY(void *, f32);
extern void Arrange_UnpackTeams(void);
extern void SavedPlayers_UnpackAllToMatch(void);
extern void MenuScreen_Build(void *);
extern void fn_1_16070(void *, int);
extern void fn_1_CC7C8(void *, int);
extern void *Scene_GetManager(void);
#pragma cplusplus on
extern "C" {
}
#pragma cplusplus reset
#pragma cplusplus on
struct VDelObj {
    virtual void vf08(s32 arg);
    virtual void vf0C();
    virtual void vf10(s32 arg);
};
#pragma cplusplus reset
extern void *Engine_GetSound(void);
extern void fn_1_E4D1C(void *);
extern void *Task_Start(void *, void *, s32);
extern void Memory_Delete(void *);
extern void MenuScreen_Destroy(void *, int);
extern s32 ListCursor_GetIndex(void *);
extern s32 ListCursor_GetCount(void *);
extern void ScrollBar_SetPosition(void *, s32, s32);

#pragma cplusplus on
class Unk2C2D7C {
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
    char pad4[0x2F0 - 4];
    s32 unk2F0;
    char pad2F4[0xF60 - 0x2F4];
    u8 unkF60;
};
#pragma cplusplus reset
extern void MenuScreen_Create(void *);

typedef struct Unk2C3F2C {
    s32 unk0;
    s32 unk4;
} Unk2C3F2C;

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

extern u8 *gMatch;
static inline s32 fn_1_290D50_ok(s32 i) {
    if (gMatch[i * 0x18 + 0x1DF38] == 0xFF) return 1;
    if (gMiniMatch[i * 0x70 + 0x8B0] != 0) return 1;
    if (gMiniMatch[i * 0x70 + 0x8B1] >= 2) return 1;
    return 0;
}
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);

void *memset(void *, int, unsigned long);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

extern void Pane_SetPosXY(void *, f32, f32);

extern void Pane_SetRectTransformed(void *, s32);
extern void Pane_SetClipping(void *, s32);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma cplusplus on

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

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" void Screen_AttachNode(void *, void *);

#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 Input_IsRightPressed(s32);
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" void *Engine_GetSound(void);
extern "C" void Sound_PlayEffect(void *, s32);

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

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma optimize_for_size off

#pragma opt_strength_reduction off

#pragma opt_strength_reduction reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma opt_unroll_loops off

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

void Scene_SetFiles(void *, void *, s32);

extern void ScrollBar_Show(void *, s32);

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on
extern "C" void Pane_SetRoot(void *, s32);
extern "C" s16 *Layout_GetPlace(s32, s32);
extern "C" void *Math_SetRect(void *, f32, f32, f32, f32);
extern "C" void Pane_SetTreeRect(void *, void *);
extern "C" void *PlayerPlate_New(void *, s32);
extern "C" void Pane_SetX(void *, f32);
extern "C" void ListCursor_SetOrientation(void *, s32);
extern "C" void fn_1_8216C(void *, s32);
extern "C" void ListCursor_SetCount(void *, s32);
extern "C" void ListCursor_SetColumns(void *, s32);
extern "C" void *ScrollBar_Add(void *, void *, s32, s32, s32, s32, s32, s32, f32);
extern "C" void *fn_1_10D1C(void *);
extern "C" void *CursorFrame_New(void *, s32);
extern "C" void CursorFrame_SetSize(void *, f32, f32);

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

void Screen_Update(void *);

#pragma scheduling off

#pragma scheduling reset

extern void ListCursor_MoveRight(void *);
extern void ListCursor_MoveLeft(void *);
extern void ListCursor_MoveUp(void *);
extern void ListCursor_MoveDown(void *);
extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);

#pragma cplusplus on
#pragma scheduling 750

#pragma scheduling reset
#pragma cplusplus reset

extern void ListCursor_Destroy(void *, s32);
/* The match settings word of Match_GetRules, with the two flags of Bits297E7C.b apart. */
typedef struct Bits2A8078 {
    u32 a : 3;
    u32 pad1 : 6;
    u32 b0 : 1;
    u32 b1 : 1;
    u32 c : 2;
    u32 f : 1;
    u32 pad2 : 11;
    u32 d : 1;
    u32 pad3 : 6;
} Bits2A8078;

#pragma cplusplus on
struct V2A7E40 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(s32 v);
};
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern void ListCursor_Create(void *);

extern void Sound_PlayEffect(void *, s32);

#pragma dont_inline on

#pragma cplusplus on
#pragma scheduling 750

#pragma scheduling reset
#pragma cplusplus reset

#pragma dont_inline reset

#pragma push
#pragma dont_inline off
#pragma auto_inline off

#pragma pop

#pragma dont_inline on

#pragma dont_inline reset

static inline void Fn2AD32CSet(f32 *d, f32 x, f32 y, f32 z, f32 w) {
    d[0] = x;
    d[1] = y;
    d[2] = z;
    d[3] = w;
}

#pragma push
#pragma opt_unroll_loops on

#pragma pop

#pragma dont_inline on

#pragma dont_inline reset
extern void *Memory_New(u32);
extern void MenuScreen_Init(void *);

#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset

/* The 0x3F80-byte screen made by ControlMenu_Open. */
#pragma cplusplus on
/* A cell of unk2B00, by the byte offsets of its row and column. */
static inline Del28276C **cell2B00(s32 screen, s32 rowOff, s32 columnOff) {
    s32 row = rowOff + screen;
    return (Del28276C **)(columnOff + row + 0x2B00);
}
#pragma cplusplus reset

#pragma push
#pragma dont_inline off
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma opt_propagation off

#pragma pop

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
extern "C" {
}

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma use_lmw_stmw on

#pragma cplusplus reset
#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on
extern "C" {
}
#pragma dont_inline reset
#pragma cplusplus reset

extern void Screen_AttachNode(void *, void *);
extern void Pane_SetRoot(void *, s32);
#pragma cplusplus on
extern "C" void Pane_SetY(void *, f32);

#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline on

#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus on

extern "C" {
}

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

extern void __construct_array(void *, void *, void *, s32, s32);
extern void __destroy_arr(void *, void *, s32, s32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern void *Engine_GetSound(void);

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline off

#pragma dont_inline reset
#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma function_align 4

#pragma function_align reset

#pragma opt_propagation off
#pragma fp_contract off

#pragma fp_contract reset
#pragma opt_propagation reset

#pragma fp_contract off

#pragma fp_contract reset

#pragma optimization_level 3
#pragma opt_common_subs off
typedef struct E2C2980 { s32 a, b; } E2C2980;
typedef struct S2C2980 { void *vt; u8 pad0[0xD8]; s32 xDC[70]; u8 pad1[0x208 - 0xDC - 0x118]; s32 x208; u8 pad2[0x278 - 0x20C]; u8 x278; s32 x27C; s32 x280; u8 pad3[0x2C4 - 0x284]; f32 x2C4, x2C8; s32 x2CC; u8 pad4[0xC]; f32 x2DC; s32 x2E0[4]; s32 x2F0; u8 pad5[0x920 - 0x2F4]; E2C2980 x920[200]; u8 xF60; } S2C2980;
/* Initializes the scrollable four-column custom player browser widget. */
void * SavedPlayerBrowser_Create(void * self_) {
    S2C2980 * self = (S2C2980 *)self_;
    extern void *lbl_1_data_72F38[];
    s32 i;
    Pane_Create(self);
    self->vt = ((u8 *)lbl_1_data_72F38);
    ListCursor_Create((u8 *)self + 0x20C);
    Pane_Create((u8 *)self + 0x300);
    Pane_Create((u8 *)self + 0x3E0);
    Pane_Create((u8 *)self + 0x4C0);
    __construct_array((u8 *)self + 0x5A0, (void *)Pane_Create, (void *)Pane_Destroy, 0xE0, 4);
    self->x2F0 = 0;
    self->xF60 = 0;
    for (i = 0; i < 70; i++) self->xDC[i] = 0;
    for (i = 0; i < 4; i++) self->x2E0[i] = 0;
    ListCursor_SetOrientation((u8 *)self + 0x20C, 1);
    fn_1_8216C((u8 *)self + 0x20C, 0);
    ListCursor_SetVerticalMode((u8 *)self + 0x20C, 2);
    ListCursor_SetHorizontalMode((u8 *)self + 0x20C, 0);
    ListCursor_SetVerticalMode((u8 *)self + 0x20C, 2);
    fn_1_C7D24((u8 *)self + 0x20C, 2);
    fn_1_C7D2C((u8 *)self + 0x20C, 2);
    ListCursor_SetCount((u8 *)self + 0x20C, 0x28);
    ListCursor_SetColumns((u8 *)self + 0x20C, 4);
    ListCursor_SetIndex((u8 *)self + 0x20C, 0);
    self->x208 = 0;
    self->x27C = 0;
    self->x2CC = 0;
    self->x280 = 0;
    self->x2DC = 0.0f;
    self->x2C4 = 0.0f;
    self->x2C8 = 0.0f;
    self->x278 = 0;
    for (i = 0; i < 200; i++) self->x920[i].a = 0;
    return self;
}
#pragma opt_common_subs reset
#pragma optimization_level reset

extern void *lbl_1_data_72F38[];

#pragma cplusplus on
extern "C" void *SavedPlayerBrowser_Create(void *);

#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma cplusplus on

/* Destroys the custom player browser widget and frees its player plates. */
extern "C" void *SavedPlayerBrowser_Destroy(void *arg0, int arg1) {
    s32 off2;
    s32 j;
    s32 i;
    s32 off;
    u8 *q;
    VDelObj *p;
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_72F38);
        for (i = 0, off = 0; i < 0x46; i++, off += 4) {
            q = (u8 *)arg0 + off;
            p = *(VDelObj **)(q + 0xDC);
            if (p != 0) {
                if (p != 0) {
                    if (p != 0) {
                        p->vf08(1);
                    }
                    q = (u8 *)arg0 + off;
                    *(VDelObj **)(q + 0xDC) = 0;
                }
            }
        }
        for (j = 0, off2 = 0; j < 4; j++, off2 += 4) {
            q = (u8 *)arg0 + off2;
            p = *(VDelObj **)(q + 0x2E0);
            if (p != 0) {
                if (p != 0) {
                    if (p != 0) {
                        p->vf08(1);
                    }
                    q = (u8 *)arg0 + off2;
                    *(VDelObj **)(q + 0x2E0) = 0;
                }
            }
        }
        __destroy_arr((u8 *)arg0 + 0x5A0, (void *)Pane_Destroy, 0xE0, 4);
        Pane_Destroy((u8 *)arg0 + 0x4C0, -1);
        Pane_Destroy((u8 *)arg0 + 0x3E0, -1);
        Pane_Destroy((u8 *)arg0 + 0x300, -1);
        ListCursor_Destroy((u8 *)arg0 + 0x20C, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma cplusplus on
/* Initializes the custom player browser by triggering its build hook. */
extern "C" void SavedPlayerBrowser_Init(Unk2C2D7C *self) { self->vf54(); }

/* Advances the custom player browser according to its current state. */
extern "C" void SavedPlayerBrowser_Update(Unk2C2D7C *self) {
    switch (self->unk2F0) {
    case 0:
        self->vf40();
        self->unkF60 = 0;
        break;
    case 1:
        self->vf44();
        break;
    case 2:
        self->vf48();
        break;
    }
}
#pragma cplusplus reset
void ScrollBar_SetCount();
void ScrollBar_SetPageRows();
void ListCursor_GetPreviousIndex();
s32 ListCursor_IsAtBottom();
#pragma cplusplus  on
#pragma dont_inline off
#pragma inline_depth(8)
class V2C2E24 { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); };
static inline void V10_2C2E24(void *p, s32 n) { ((V2C2E24 *)p)->v10(n); }
#pragma cplusplus reset
#define I(o) (*(s32 *)(self + (o)))
#define F(o) (*(f32 *)(self + (o)))
#define X (self + 0x20C)
#pragma fp_contract off
/* Handles cursor navigation, smooth vertical scrolling, and exit input in the custom player browser. */
void SavedPlayerBrowser_UpdateInput(u8 *self) {
    u16 top;
    s32 page;
    f32 y;
    V10_2C2E24(*(void **)(self + 0x2E0), 1);
    page = ListCursor_GetCount(X) / 4;
    ListCursor_GetIndex(X);
    if (ListCursor_GetCount(X) > page * 4) {
        page++;
    }
    top = I(0x27C);
    ((void (*)(void *, s32))ScrollBar_SetCount)(*(void **)(self + 0x1F4), page);
    ((void (*)(void *, s32))ScrollBar_SetPageRows)(*(void **)(self + 0x1F4), 3);
    if (top + 2 < page) {
        ScrollBar_SetPosition(*(void **)(self + 0x1F4), top + 2, 0);
    }
    if (self[0x278] != 0) {
        f32 v = Pane_GetY(self + 0x4C0);
        f32 t = -((f32)I(0x27C) * F(0x2DC));
        if (v < t) {
            y = 8.0f + v;
            y = y < t ? y : t;
        } else {
            y = v - 8.0f;
            y = y > t ? y : t;
        }
        if (y == t) {
            Pane_SetY(self + 0x4C0, -F(0x2DC));
            SavedPlayerBrowser_RefreshPlates(self);
            SavedPlayerBrowser_ShowSelected(self, ListCursor_GetIndex(X));
            self[0x278] = 0;
        }
        Pane_SetY(self + 0x4C0, y);
        return;
    }
    if (Input_IsRightPressed(0)) {
        ListCursor_MoveRight(X);
        SavedPlayerBrowser_ShowSelected(self, ListCursor_GetIndex(X));
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsLeftPressed(0)) {
        ListCursor_MoveLeft(X);
        SavedPlayerBrowser_ShowSelected(self, ListCursor_GetIndex(X));
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsUpPressed(0)) {
        s32 a = ListCursor_GetIndex(X);
        ListCursor_MoveUp(X);
        if (a != ListCursor_GetIndex(X)) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            if (I(0x208) == 0) {
                self[0x278] = 1;
                if (I(0x27C) != 0) {
                    I(0x27C)--;
                }
                if (I(0x2CC) != 0) {
                    I(0x2CC)--;
                }
            } else if (I(0x208) > 0) {
                I(0x208)--;
            }
            SavedPlayerBrowser_ShowSelected(self, ListCursor_GetIndex(X));
        }
    } else if (Input_IsDownPressed(0)) {
        if (((s32 (*)(void *))ListCursor_IsAtBottom)(X) == 0) {
            s32 b;
            ListCursor_GetIndex(X);
            b = ListCursor_GetIndex(X);
            ListCursor_MoveDown(X);
            ListCursor_GetIndex(X);
            ((void (*)(void *))ListCursor_GetPreviousIndex)(X);
            if (b != ListCursor_GetIndex(X)) {
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
                if (I(0x208) == 2) {
                    self[0x278] = 1;
                    I(0x27C)++;
                    I(0x2CC)++;
                } else if (I(0x208) < 2) {
                    I(0x208)++;
                }
                SavedPlayerBrowser_ShowSelected(self, ListCursor_GetIndex(X));
            }
        }
    } else if (Input_IsAcceptPressed(0)) {
        I(0x2F0) = 2;
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
    } else if (Input_IsCancelPressed(0)) {
        V10_2C2E24(*(void **)(self + 0x2E0), 0);
        I(0x2F0) = 2;
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
    }
    I(0x1F8) = ListCursor_GetIndex(X);
    Pane_SetPosXY(*(void **)(self + 0x2E0), F(0x284) + ListCursor_GetColumn(X) * 0x62, F(0x294) + F(0x2DC) * I(0x208));
}
#pragma fp_contract reset
#undef I
#undef F
#undef X
#pragma inline_depth(smart)
#pragma dont_inline reset

void fn_1_2C2E14(void) {}

/* Switches the custom player browser into its interactive browsing state. */
void SavedPlayerBrowser_StartInput(void *arg0) { M2C_FIELD(arg0, s32 *, 0x2F0) = 1; }

#pragma cplusplus on
extern "C" void PlayerSheet_SetVisible(void *, s32);
extern "C" void ScrollBar_Show(void *, s32);
/* Hides the custom player browser and marks it as finished. */
extern "C" void SavedPlayerBrowser_Close(u8 *arg0) {
    u8 *p;
    s32 i;
    *(u8 *)(arg0 + 0xF60) = 1;
    PlayerSheet_SetVisible(*(void **)(arg0 + 0x2F4), 0);
    (*(VDelObj **)(arg0 + 0x2E0))->vf10(0);
    ScrollBar_Show(*(void **)(arg0 + 0x1F4), 0);
    p = arg0;
    for (i = 0; i < 0x46; i++, p += 4) {
        (*(VDelObj **)(p + 0xDC))->vf10(0);
    }
}
#pragma cplusplus reset

#pragma cplusplus on
/* Runs one update frame of the custom player browser and reports whether it has closed. */
extern "C" u8 SavedPlayerBrowser_Step(ObjA8F60 *arg0) {
    arg0->vf4C();
    return ((u8 *)arg0)[0xF60];
}

#pragma cplusplus on
#pragma optimization_level 4
typedef struct { s32 a; s32 b; } Ent2C333C;
typedef struct { u8 pad[0x920]; Ent2C333C e[200]; } Obj2C333C;
/* Resets scroll and selection state and reveals the custom player browser. */
extern "C" void SavedPlayerBrowser_Open(u8 *arg0)
{
  extern void PlayerSheet_SetVisible(void *, s32);
  extern void ScrollBar_Show(void *, s32);
  extern void ListCursor_SetIndex(void *, s32);
  extern void Pane_SetY(void *, f32);
  extern void Pane_SetPosXY(void *, f32, f32);
  extern void PlayerSheet_SetInputLocked(void *, s32);
  u8 *p;
  s32 i;
  arg0[0xF60] = 0;
  PlayerSheet_SetVisible(*((void **) (arg0 + 0x2F4)), 1);
  *((s32 *) (arg0 + 0x2F0)) = 0;
  (*((VObj2B485C **) (arg0 + 0x2E0)))->vf10(1);
  ScrollBar_Show(*((void **) (arg0 + 0x1F4)), 1);
  *((s32 *) (arg0 + 0x208)) = 0;
  *((s32 *) (arg0 + 0x27C)) = 0;
  *((s32 *) (arg0 + 0x2CC)) = 0;
  *((s32 *) (arg0 + 0x280)) = 0;
  arg0[0x278] = 0;
  ListCursor_SetIndex(arg0 + 0x20C, 0);
  Pane_SetY(arg0 + 0x4C0, 0.0f);
  p = arg0;
  for (i = 0; i < 70; i++, p += 4)
  {
    (*((VObj2B485C **) (p + 0xDC)))->vf10(1);
  }
  PlayerSheet_SetInputLocked(*((void **) (arg0 + 0x2F4)), 0);
  for (i = 0; i < 200; i++)
  {
    ((Obj2C333C *)arg0)->e[i].a = 0;
    ((Obj2C333C *)arg0)->e[i].b = -1;
  }
  Pane_SetPosXY(*((void **) (arg0 + 0x2E0)), *((f32 *) (arg0 + 0x284)), *((f32 *) (arg0 + 0x294)));
}
#pragma optimization_level reset
#pragma cplusplus reset

#pragma cplusplus reset

/* Loads a list of custom players into the browser and resets the cursor to the top. */
void SavedPlayerBrowser_SetPlayers(u8 *arg0, s32 arg1, s32 arg2) {
    f32 f = 0.0f;
    *(s32 *)(arg0 + 0x208) = 0;
    *(s32 *)(arg0 + 0x27C) = 0;
    *(s32 *)(arg0 + 0x2CC) = 0;
    *(s32 *)(arg0 + 0x280) = 0;
    *(f32 *)(arg0 + 0x2C4) = f;
    *(f32 *)(arg0 + 0x2C8) = f;
    arg0[0x278] = 0;
    ListCursor_SetIndex(arg0 + 0x20C, 0);
    Pane_SetY(arg0 + 0x4C0, 0.0f);
    SavedPlayerBrowser_CollectUsed(arg0, arg1, arg2);
    SavedPlayerBrowser_Reload(arg0, arg1, arg2);
}
#pragma cplusplus on
class V2C3530 { public:
    virtual void v0(); virtual void v1(); virtual void v2(s32); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(const u16 *, s32, s32); };
static inline void V17_2C3530(void *p, const u16 *a) { ((V2C3530 *)p)->v17(a, 0, 6); }
static inline void V2_2C3530(void *p, s32 a) { ((V2C3530 *)p)->v2(a); }
#pragma cplusplus reset
#pragma legacy_struct_alignment on
typedef struct { u16 a[6]; } T2C3530;
__declspec(section ".rodata") static T2C3530 tbl2C3530 = { { 0xdf, 0x110, 0x108, 0x108, 0x114, 0xffff } };
typedef struct { u8 b[0x10]; } B2C3530;
typedef struct {
    u8 pad0[0xdc];
    void *mDC[70];
    void *m1F4;
    u8 pad1F8[0x208 - 0x1F8];
    s32 m208;
    u8 m20C[0x284 - 0x20C];
    f32 m284;
    u8 pad288[0x294 - 0x288];
    f32 m294;
    u8 pad298[0x2d0 - 0x298];
    f32 m2D0;
    f32 m2D4;
    f32 m2D8;
    f32 m2DC;
    void *m2E0;
    u8 pad2E4[0x2F4 - 0x2E4];
    void *m2F4;
    u8 pad2F8[8];
    u8 m300[0xE0];
    u8 m3E0[0xE0];
    u8 m4C0[0xE0];
    u8 m5A0[0xE0];
} S2C3530;
void *PlayerSheet_CreateIn();
void PlayerSheet_SetInputLocked(void *, s32);
void *PlayerSheet_GetNode(void *);
void PlayerSheet_SetAllowPageSwitch(u8 *, u8);
void Pane_SetRoot(void *, s32);
void ScrollBar_SetPos(void *, f32, f32);
void Pane_ShowIfOnScreen(void *, f32);
#pragma dont_inline off
#pragma inline_depth(8)
#pragma fp_contract off
/* Builds the player sheet, clipped four-column grid of player plates, scroll bar, and cursor. */
void SavedPlayerBrowser_Build(S2C3530 *self, void *arg1) {
    s32 i;
    T2C3530 ids;
    B2C3530 buf;
    s16 *p;
    Screen_AttachNode(self->m300, self);
    Pane_SetRoot(self->m300, 0);
    Screen_AttachNode(self->m5A0, self);
    Pane_SetRoot(self->m5A0, 0);
    PlayerSheet_SetFilled(self->m2F4 = PlayerSheet_CreateIn(arg1, self->m300), 0);
    PlayerSheet_SetInputLocked(self->m2F4, 1);
    PlayerSheet_SetAllowPageSwitch((u8 *)self->m2F4, 1);
    Pane_SetRoot(PlayerSheet_GetNode(self->m2F4), 1);
    PlayerSheet_SetVisible(self->m2F4, 0);
    fn_1_DB74(self->m2F4, 0);
    Screen_AttachNode(self->m3E0, self->m300);
    Pane_SetRoot(self->m3E0, 0);
    Pane_SetClipping(self->m3E0, 1);
    Pane_SetRectTransformed(self->m3E0, 1);
    Pane_SetTreeRect(self->m3E0, Math_SetRect(&buf, 0.0f, 320.0f, 512.0f, 410.0f));
    Screen_AttachNode(self->m4C0, self->m3E0);
    Pane_SetRoot(self->m4C0, 0);
    p = (s16 *)FileData_GetAddress(0x60e, 0x4001d0fc);
    self->m2D0 = p[0];
    self->m2D4 = p[1];
    p = (s16 *)FileData_GetAddress(0x60e, 0x4001d100);
    self->m2D8 = p[0] - self->m2D0;
    p = (s16 *)FileData_GetAddress(0x60e, 0x4001d104);
    self->m2DC = p[1] - self->m2D4;
    {
        ids = tbl2C3530;
        for (i = 0; i < 70; i++) {
            Pane_SetRoot(self->mDC[i] = PlayerPlate_New(self->m4C0, 1), 0);
            Pane_SetX(self->mDC[i], self->m2D0 + (f32)(i % 4) * self->m2D8);
            Pane_SetY(self->mDC[i], self->m2D4 + (f32)(i / 4) * self->m2DC);
            V17_2C3530(self->mDC[i], &ids.a[0]);
            Pane_ShowIfOnScreen(self->mDC[i], 0.0f);
            V2_2C3530(self->mDC[i], 0);
        }
    }
    self->m1F4 = ScrollBar_Add(arg1, self->m3E0, 0, 0, 0, 0x58, 0, 0, 0.125f);
    p = Layout_GetPlace(0x60e, 0x4001d108);
    Pane_SetRoot(fn_1_10D1C(self->m1F4), 0);
    ScrollBar_Show(self->m1F4, 0);
    ScrollBar_SetPos(self->m1F4, p[0], p[1]);
    self->m2E0 = CursorFrame_New(self->m5A0, 0);
    CursorFrame_SetSize(self->m2E0, 98.0f, 28.0f);
    Pane_SetRoot(self->m2E0, 0);
    V2_2C3530(self->m2E0, 0);
    CursorFrame_SetKind(self->m2E0, 0);
    p = Layout_GetPlace(0x60e, 0x4001d0fc);
    self->m284 = p[0];
    self->m294 = p[1];
    Pane_SetPosXY(self->m2E0, self->m284 + (f32)(ListCursor_GetColumn(self->m20C) * 0x62), self->m294 + self->m2DC * (f32)self->m208);
}
#pragma fp_contract reset
#pragma legacy_struct_alignment reset

/* Enables or disables interactive page switching on a player detail sheet. */
void PlayerSheet_SetAllowPageSwitch(u8 *arg0, u8 arg1) {
    arg0[0x42] = arg1;
}

#pragma push
#pragma opt_unroll_loops on
/* Scans a player array and collects every occupied player into the browser entry list. */
void SavedPlayerBrowser_CollectUsed(void *a0, s32 arg1, s32 arg2) {
    Fn2C39ACS *arg0 = a0;
    s32 p;
    s32 i;
    s32 n;
    arg0->count = 0;
    p = arg1;
    for (i = 0; i < arg2; i++) {
        if (Player_IsUsed((void *)p) != 0) {
            arg0->tbl[arg0->count].a = p;
            arg0->tbl[arg0->count].b = i;
            arg0->count++;
        }
        p += 0xe4;
    }
    n = (arg0->count / 4) * 4;
    if (n != arg0->count) {
        n += 4;
    }
    ListCursor_SetCount(&arg0->list[0], n > 12 ? n : 12);
    arg0->units = ListCursor_GetCount(&arg0->list[0]) / 4;
    if (arg0->units * 4 != ListCursor_GetCount(&arg0->list[0])) {
        arg0->units++;
    }
    for (i = arg0->count; i < 200; i++) {
        arg0->tbl[i].a = 0;
        arg0->tbl[i].b = -1;
    }
}
#pragma pop

/* Resets the visible top row, sorts the collected custom players, and refreshes the grid and detail sheet. */
void SavedPlayerBrowser_Reload(u8 *arg0, s32 arg1, s32 arg2) {
    *(s32 *)(arg0 + 0x27C) = 0;
    *(s32 *)(arg0 + 0x208) = 0;
    ListCursor_SetIndex(arg0 + 0x20C, *(s32 *)(arg0 + 0x208) * 4 + ListCursor_GetColumn(arg0 + 0x20C));
    SavedPlayerBrowser_CollectUsed(arg0, arg1, arg2);
    SavedPlayerBrowser_SortPlayers(arg0);
    SavedPlayerBrowser_RefreshPlates(arg0);
    SavedPlayerBrowser_ShowSelected(arg0, ListCursor_GetIndex(arg0 + 0x20C));
}

/* Displays the currently highlighted custom player on the embedded player detail sheet. */
void SavedPlayerBrowser_ShowSelected(u8 *arg0, s32 arg1) {
    if (arg1 >= 200 || *(s32 *)(arg0 + arg1 * 8 + 0x920) == 0) {
        PlayerSheet_SetFilled(*(void **)(arg0 + 0x2F4), 0);
    } else {
        PlayerSheet_SetFilled(*(void **)(arg0 + 0x2F4), 1);
        PlayerSheet_ShowPlayer(*(void **)(arg0 + 0x2F4), *(void **)(arg0 + arg1 * 8 + 0x920));
    }
}
typedef struct { u8 pad[0x920]; Pair8 e[200]; } Obj2C3CF8;
/* Orders custom players in the browser with pitchers first and then by original slot order. */
void SavedPlayerBrowser_SortPlayers(void *self_) {
    void PlayerEntryPair_Swap(Pair8 *arg0, void *arg1);
    s32 Player_GetMainPosition();
    Pair8 *e = ((Obj2C3CF8 *)self_)->e;
    Obj2C3CF8 *self = (Obj2C3CF8 *)self_;
    s32 j;
    s32 i;
    for (i = 0; i < 199; i++) {
        if (!self->e[i].a || (u8)((s32 (*)(s32))Player_GetMainPosition)(self->e[i].a) != 1) {
            for (j = i + 1; j < 200; j++) {
                if (self->e[j].a && (u8)((s32 (*)(s32))Player_GetMainPosition)(self->e[j].a) == 1) {
                    PlayerEntryPair_Swap(&e[i], &self->e[j]);
                }
            }
        }
    }
    for (j = 0; j < 200; j++) {
        if (self->e[j].a && (u8)((s32 (*)(s32))Player_GetMainPosition)(self->e[j].a) == 1) {
            for (i = j + 1; i < 200; i++) {
                if (self->e[i].a && (u8)((s32 (*)(s32))Player_GetMainPosition)(self->e[i].a) == 1 && self->e[j].b > self->e[i].b) {
                    PlayerEntryPair_Swap(&e[j], &self->e[i]);
                }
            }
        }
    }
    {
    s32 j; s32 i;
    for (j = 0; j < 200; j++) {
        if (self->e[j].a && (u8)((s32 (*)(s32))Player_GetMainPosition)(self->e[j].a) != 1) {
            for (i = j + 1; i < 200; i++) {
                if (self->e[i].a && (u8)((s32 (*)(s32))Player_GetMainPosition)(self->e[i].a) != 1 && self->e[j].b > self->e[i].b) {
                    PlayerEntryPair_Swap(&e[j], &self->e[i]);
                }
            }
        }
    }
    }
}

extern void PlayerEntryPair_Copy(void *, void *);
extern void *Math_SetRect(void *, f32, f32, f32, f32);
extern void Pane_SetTreeRect(void *, void *);
/* Swaps two player pointer and index pairs in the browser list. */
void PlayerEntryPair_Swap(Pair8 *arg0, void *arg1) {
    Pair8 tmp = *arg0;
    PlayerEntryPair_Copy(arg0, arg1);
    PlayerEntryPair_Copy(arg1, &tmp);
}

#pragma scheduling off
/* Copies one player pointer and index pair. */
void PlayerEntryPair_Copy(void *arg0, void *arg1) {
    *(Unk2C3F2C *)arg0 = *(Unk2C3F2C *)arg1;
}

extern void SavedPlayerBrowser_ResetClip(u8 *);
#pragma cplusplus on
#pragma scheduling on
/* Updates the visible player name plates from the current browser list and resets the clip area. */
extern "C" void SavedPlayerBrowser_RefreshPlates(void *arg0) {
    u8 *base = (u8 *)arg0;
    s32 i;

    for (i = 0; i < 70; i++) {
        (*(VDelObj **)(base + i * 4 + 0xDC))->vf10(0);
    }

    for (i = 0; i < 70; i++) {
        s32 value = *(s32 *)(base + i * 8 + 0x920);
        if (value != 0) {
            (*(V2A7E40 **)(base + i * 4 + 0xDC))->vf44(value);
            (*(VDelObj **)(base + i * 4 + 0xDC))->vf10(1);
        } else {
            (*(VDelObj **)(base + i * 4 + 0xDC))->vf10(0);
        }
    }
    SavedPlayerBrowser_ResetClip(base);
}
#pragma scheduling off
#pragma cplusplus reset

#pragma scheduling 750
typedef struct { u8 b[16]; } B2C402C;
/* Resets the clipping rectangle of the custom player browser grid. */
void SavedPlayerBrowser_ResetClip(u8 *arg0) {
    B2C402C a;
    B2C402C b;
    Pane_SetTreeRect(arg0 + 0x3E0, Math_SetRect(&a, 0.0f, 320.0f, 512.0f, 440.0f));
    Pane_SetTreeRect(arg0 + 0x3E0, Math_SetRect(&b, 0.0f, 320.0f, 512.0f, 410.0f));
}
#pragma scheduling reset

/* Reads the teams of Arrange when a saved game is loaded. */
void SaveScreen_UnpackArrangeTeams(void) { Arrange_UnpackTeams(); }

/* Unpacks all custom players from the loaded save data into memory. */
void SaveScreen_UnpackCustomPlayers(void) { SavedPlayers_UnpackAllToMatch(); }

#pragma scheduling reset

/* Copies and unpacks the Home Run Derby save section into memory. */
void SaveScreen_UnpackHomeRun(u8 *arg0) {
    extern void *memcpy(void *, const void *, unsigned long);
    extern u8 *HomeRunSave_GetBuffer(void);
    extern void HomeRunSave_Unpack(void);
    memcpy(HomeRunSave_GetBuffer(), arg0, 0x149A);
    HomeRunSave_Unpack();
}

extern u8 lbl_1_bss_12084[36];
/* Returns the global buffer that holds packed Home Run Derby save data. */
u8 *HomeRunSave_GetBuffer(void) {
    extern u8 lbl_1_bss_12084[36];
    return lbl_1_bss_12084;
}

extern void SaveScreen_UnpackExtras(void *);
extern u8 *SaveScreen_GetSystemBuffer(void);
extern void *memcpy(void *, const void *, u32);
extern void CardCollection_Unpack(void);
/* Unpacks the general system settings section from loaded save data into memory. */
void SaveScreen_UnpackSystemData(u8 *arg0) {
    SaveScreen_UnpackExtras(arg0);
    memcpy(SaveScreen_GetSystemBuffer(), arg0 + 0x34, 0x136);
    CardCollection_Unpack();
}

extern u8 gPackedCardStates[36];
/* Returns the global buffer that holds the loaded general system save data. */
u8 *SaveScreen_GetSystemBuffer(void) {
    extern u8 gPackedCardStates[36];
    return gPackedCardStates;
}

void* Save_ResetUnlockedExtras(void);
extern void CardCollection_Reset(void*);
/* Resets the general system settings section when the loaded save block is empty. */
void SaveScreen_ResetSystemData(void) { CardCollection_Reset(Save_ResetUnlockedExtras()); }

/* Unpacks all player profiles from the loaded save data into the profile table. */
void SaveScreen_UnpackProfiles(void *arg0) {
    void ProfileSaveJob_UnpackAll(void *);
    ProfileSaveJob_UnpackAll(arg0);
}

/* Creates the full save-data reload menu screen. */
void *SaveLoadMenu_New(void *arg0) {
    extern void* Memory_New(u32);
    void *SaveLoadMenu_Create(void *);
    extern void* Task_Start(void*, void*, s32);
    void *p = Memory_New(0xD2940);
    if (p != 0) {
        p = SaveLoadMenu_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}

extern void *memset(void *, int, u32);
extern void MenuScreen_Init(void *);
extern void fn_1_2C4440(void *);
extern s32 MenuSavePort_New(void *, int);
extern u8 lbl_1_data_72FE0[224];
/* Initializes the save-data reload menu screen and clears its full-save buffer. */
void *SaveLoadMenu_Create(void *arg0) {
    MenuScreen_Create(arg0);
    M2C_FIELD(arg0, void **, 0) = lbl_1_data_72FE0;
    M2C_FIELD(arg0, s32 *, 0x2938) = 0;
    memset((u8 *)arg0 + 0x2940, 0, 0xD0000);
    return arg0;
}

/* Destroys the save-data reload menu screen. */
void* SaveLoadMenu_Destroy(register void* arg0, register int arg1) {
    if (arg0 != 0) {
        MenuScreen_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
struct Obj2C4290 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74();
    virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84();
    virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4();
    virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4();
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void *vfD0();
};
#pragma cplusplus reset

#pragma cplusplus on
/* Initializes the save-data reload menu screen and resets screen display flags. */
extern "C" void SaveLoadMenu_Init(Obj2C4290 *arg0) {
    MenuScreen_Init(arg0);
    fn_1_16070(arg0->vfD0(), 0);
    fn_1_CC7C8(arg0->vfD0(), 0);
}
#pragma cplusplus reset
void fn_1_2C42F4(void *arg0) {
    fn_1_E4D1C(arg0);
}

extern const s32 lbl_1_rodata_24270[];
/* Requests the resource file needed by the save-data reload screen. */
void SaveLoadMenu_LoadFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_24270), 1);
    Screen_SetState(arg0, 2);
}

/* Builds the save-data reload screen and creates its save job. */
void SaveLoadMenu_BuildStep(void *arg0) {
    MenuScreen_Build(arg0);
    fn_1_2C4440(arg0);
    M2C_FIELD(arg0, s32 *, 0x293C) = MenuSavePort_New(arg0, 0);
    Screen_SetState(arg0, 5);
}

/* Updates the state machine of the save-data reload screen each frame. */
void SaveLoadMenu_Update(void *arg0) {
    void Screen_Update(void *);
    void SaveLoadMenu_OpenConfirm(void *);
    void SaveLoadMenu_WaitConfirm(void *);
    void SaveLoadMenu_WaitLoad(void *);
    void Scene_RequestChange(void *, s32);
    s32 done;
    Screen_Update(arg0);
    done = 0;
    switch (M2C_FIELD(arg0, s32 *, 0x2938)) {
    case 0:
        SaveLoadMenu_OpenConfirm(arg0);
        break;
    case 1:
        SaveLoadMenu_WaitConfirm(arg0);
        break;
    case 3:
        SaveLoadMenu_WaitLoad(arg0);
        break;
    case 4:
        done = 1;
        break;
    }
    if (done) {
        Scene_RequestChange(Scene_GetManager(), 0x1A1);
        Screen_SetState(arg0, 8);
    }
}

void fn_1_2C4438(void) {}

void fn_1_2C443C(void) {}

void fn_1_2C4440(void *arg0) {
}

/* Opens the confirmation dialog asking whether to reload saved data. */
void SaveLoadMenu_OpenConfirm(void *arg0) {
    u8 *p = arg0;
    if (SavePort_IsBusy(*(int *)(p + 0x293C)) == 0) {
        Popup_Get();
        if (fn_1_B8908() == 0) {
            Popup_Open(Popup_Get(), 0x5F, 0, 0, 1);
            *(s32 *)(p + 0x2938) = 1;
        }
    }
}

/* Waits for the user's answer to the reload confirmation dialog and starts reading the save file. */
void SaveLoadMenu_WaitConfirm(void *arg0) {
    u8 *p = arg0;
    Popup_Get();
    if (fn_1_B8908() == 0) {
        Popup_Get();
        if (Popup_IsAccepted() != 0) {
            MenuSavePort_StartReadAll(*(int *)(p + 0x293C), p + 0x2940, 0xD0000);
            *(s32 *)(p + 0x2938) = 3;
        } else {
            *(s32 *)(p + 0x2938) = 4;
        }
    }
}

typedef struct {
    int id;
    void (*setup)(void *);
    void (*update)(void);
} Entry_2C4650;

extern const Entry_2C4650 lbl_1_rodata_24274[13];

static inline const Entry_2C4650 *findEntry_2C4650(int id) {
    int i;
    for (i = 0; i < 13; i++) {
        if (lbl_1_rodata_24274[i].id == id) {
            return &lbl_1_rodata_24274[i];
        }
    }
    return 0;
}

void SaveLoadMenu_UnpackSection(u8 *self, int id);

/* Waits for the save file read to finish and unpacks all sections on success. */
void SaveLoadMenu_WaitLoad(void *arg0) {
    u8 *p = arg0;
    if (SavePort_IsBusy(*(int *)(p + 0x293C)) == 0) {
        Popup_Get();
        if (fn_1_B8908() == 0) {
            switch (SavePort_GetResult(*(int *)(p + 0x293C))) {
            case 1:
                SaveLoadMenu_UnpackAll(p);
                *(s32 *)(p + 0x2938) = 4;
                break;
            case 2:
                *(s32 *)(p + 0x2938) = 4;
                break;
            }
        }
    }
}

/* Unpacks every section in the reloaded save file in table order. */
int SaveLoadMenu_UnpackAll(void *arg0) {
    struct T2C4598 buf;
    u32 i;
    buf = (*(struct T2C4598 *)lbl_1_rodata_24310);
    for (i = 0; i < 13; i++) {
        SaveLoadMenu_UnpackSection(arg0, buf.w[i]);
    }
}

extern s32 *Save_GetSection(s32);
extern s32 Memory_IsAllZero(u8 *, u32);
#pragma function_align 4
/* Unpacks a single save section or runs its reset handler if the section is empty. */
void SaveLoadMenu_UnpackSection(u8 *self, int id) {
    typedef struct {
        u8 pad[0x2940];
        u8 data[1];
    } Work;
    u8 *p;
    BOOL first = 0;
    const Entry_2C4650 *entry;
    int i;

    p = &((Work *)self)->data[*Save_GetSection(id)];
    if (Memory_IsAllZero(p, Save_GetSection(id)[1]) == 0) {
        first = 1;
    }
    entry = 0;
    for (i = 0; i < 13; i++) {
        if (lbl_1_rodata_24274[i].id == id) {
            entry = &lbl_1_rodata_24274[i];
            break;
        }
    }
    if (entry != 0) {
        if (first) {
            if (entry->setup != 0) {
                entry->setup(p);
            }
        } else {
            if (entry->update != 0) {
                entry->update();
            }
        }
    }
}
#pragma function_align reset

extern void Arrange_ClearSlots(void);
extern void ProfileTable_ClearAll(void);
extern void Screen_AttachNodeAt(void);
extern void DisplayStyle_ResetSaved(void);
extern void DisplayStyle_Restore(void);
extern void SoundOptions_Reset(void);
extern void SoundOptions_Load(void);
extern void PracticeOptions_Unpack(void);
extern void PracticeOptions_Reset(void);
extern void fn_1_758334(void);
extern void SaveScreen_UnpackMatchOptions(void);
extern void SaveScreen_ResetMatchOptions(void);
extern void fn_1_B8EA0(void);
extern void fn_1_B8EB8(void);
extern void Node_SetVisible(void);
extern void Node_DrawEntry(void);
extern void Node_DrawChildren(void);
extern void Pane_TryCast(void);
extern void Pane_GetLocalRect(void);
extern void Pane_Update(void);
extern void Pane_Draw(void);
extern void Pane_UpdateMatrix(void);
extern void Pane_ClearChanged(void);
extern void Pane_StartClip(void);
extern void Pane_EndClip(void);
const s32 lbl_1_rodata_24270[1] = { 0 };
const Entry_2C4650 lbl_1_rodata_24274[13] = {
    { 0, 0, 0 },
    { 1, (void *)SaveScreen_UnpackSystemData, (void *)SaveScreen_ResetSystemData },
    { 2, (void *)SaveScreen_UnpackArrangeTeams, (void *)Arrange_ClearSlots },
    { 3, (void *)fn_1_758334, (void *)SaveScreen_ResetMatchOptions },
    { 5, (void *)SoundOptions_Load, (void *)SoundOptions_Reset },
    { 6, (void *)DisplayStyle_Restore, (void *)DisplayStyle_ResetSaved },
    { 7, (void *)SaveScreen_UnpackHomeRun, 0 },
    { 8, 0, 0 },
    { 9, (void *)SaveScreen_UnpackCustomPlayers, 0 },
    { 10, (void *)PracticeOptions_Unpack, (void *)PracticeOptions_Reset },
    { 11, (void *)SaveScreen_UnpackMatchOptions, (void *)SaveScreen_ResetMatchOptions },
    { 12, (void *)SaveScreen_UnpackProfiles, (void *)ProfileTable_ClearAll },
    { 13, (void *)fn_1_B8EA0, (void *)fn_1_B8EB8 }
};
void *lbl_1_data_72F38[22] = {
    0, 0, (void *)SavedPlayerBrowser_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect,
    (void *)SavedPlayerBrowser_Init, (void *)SavedPlayerBrowser_StartInput, (void *)SavedPlayerBrowser_UpdateInput,
    (void *)SavedPlayerBrowser_Close, (void *)SavedPlayerBrowser_Update, (void *)fn_1_2C2E14,
    (void *)SavedPlayerBrowser_Build
};

__declspec(section ".rodata") s32 lbl_1_rodata_24310[14] = { 0, 1, 2, 3, 5, 6, 7, 8, 9, 10, 11, 12, 13, 0 };
