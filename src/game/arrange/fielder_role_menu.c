/* Functions from 0x0000F7B8 to 0x0001F828 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#pragma cplusplus on
struct D6A40_Del { virtual ~D6A40_Del(); };
struct V1A3AC {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54(); virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74(); virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84();
    virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94(); virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4();
    virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4(); virtual void vfB8(); virtual void vfBC();
    virtual void vfC0(s32 id, s32 flag);
};
#pragma cplusplus reset
void Layout_LoadPoint(void *, s32, s32);
void Pane_SetRoot(void *, s32);
void Scene_SetFiles(void *, void *, s32);
void RoleMenu_DrawCursor(void *);
void MenuScreen_Refresh(void *);
void PlayerCard_SetPlayer(void *, void *);
void PlayerCard_SetInjury(void *, s32);
extern void *fn_1_E4E08(void *);
extern void PlayerSheet_ShowPlayer(void *, void *);
#pragma cplusplus on
class Obj2 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32 a);
};
struct Item10D54 : Obj2 {
    u8 pad[0xFC];
};
/* A list of up to 40 rows; each row shows four marks taken from its flags. */
struct MarkFlags198B0 {
    u32 v[5];
};
struct MarkList198B0 {
    u8 pad0[0x2D60];
    Item10D54 emptyLabel;
    u8 pad2E60[0x31D0 - 0x2E60];
    s16 rowCount;
    u8 pad31D2[0x5C10 - 0x31D2];
    Item10D54 marks[40][4];
    MarkFlags198B0 flags[40];
    u8 unkFF30;
};
extern "C" u32 Traits_HasPinchHitterRole(u32 *);
extern "C" u32 Traits_HasDefensiveSubRole(u32 *);
extern "C" u32 Traits_HasPinchRunnerRole(u32 *);
extern "C" u32 Traits_HasDefensiveLiability(u32 *);
#pragma cplusplus reset
void ScrollBar_SetPosition(s32, s32, s32);
void Picture_Load(void *, s32, s32);
s16 *Layout_GetPlace(s32, s32);
s32 Input_IsCancelPressed(s32);
s32 Input_IsDataPressed(s32);
s32 Match_IsLifeMode(void);
u8 Player_GetMainPosition(void *);
void Screen_Update(void);
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);
f32 Pane_GetY(void *);
void Screen_SetState(void *, s32);

void CursorFrame_SetSize(void *, f32, f32);
s32 Input_IsUpPressed(s32);
s32 Input_IsDownPressed(s32);
s32 Input_IsRightPressed(s32);
s32 Input_IsLeftPressed(s32);
s32 Input_IsAcceptPressed(s32);
#pragma cplusplus on
class VObj {
public:
    virtual ~VObj();
};
class Obj1CA08 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32, f32, f32); virtual void vf14();
    virtual void vf18(void *); virtual s32 vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C();
};
class Obj18C80 {
public:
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
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(s32 a, s32 b);
    virtual void vfC4(); virtual void vfC8(); virtual void vfCC(); virtual void *vfD0();
};
class Obj1F318 {
public:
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
    virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4();
    virtual void vfD8(); virtual void vfDC(); virtual void vfE0(); virtual void vfE4();
    virtual void vfE8(); virtual void vfEC(); virtual void vfF0(); virtual void vfF4();
    virtual void vfF8(); virtual void vfFC(); virtual void vf100(); virtual void vf104();
    virtual void vf108(); virtual void vf10C(); virtual void vf110(); virtual void vf114();
    virtual void vf118(); virtual s32 vf11C(); virtual s32 vf120();
};
#pragma cplusplus reset
extern void *Memory_New(u32);
extern void Task_Start(void *, void *, s32);
void *FielderRoleMenu_Create(void *);
typedef struct ListNodeVtbl { void *unk0; void *unk4; void (*dtor)(void *, int); } ListNodeVtbl;
typedef struct ListNode { ListNodeVtbl *vtbl; struct ListNode *next; struct ListNode *prev; } ListNode;
void ScreenBase_UpdateDone(void *);
void *Picture_Create(void *);
extern int Traits_Destroy();
extern void Slide_Destroy(void *, s32);
extern void Picture_Destroy(void *, s32);
void MenuScreen_Create(void *);
void ListCursor_Create(void *);
void __construct_array(void *, void *, void *, s32, s32);
s32 ListCursor_GetIndex(void *);
void Math_ClearVec4(void *);
void Math_CopyVec4_F118(void *, void *);
void Pane_SetPosXY(void *, f32, f32);
void RoleMenu_DrawHelp(void *, s32);
s32 Scene_GetCurrent(void *);
void Scene_SaveCursor(void *, s32, s32);
void *Scene_GetManager(void);
void fn_1_E4D1C(void *);
void MenuScreen_Build(void *);
void Screen_AddHelpButton(void *, s32, s32);
void RoleMenu_BuildParts(void *);
s32 Arrange_GetHelpText(s32);
void HelpBox_SetText(void *, s32);
typedef struct Rod4B4 { s32 v[3]; } Rod4B4;
s32 Screen_GetLayer(void *, s32);
u8 *Arrange_GetEditedSlot(void);
u8 fn_1_16EA4(void *);
void Screen_AttachNode(void *, s32);
void Screen_AddHelpItem(void *, s32);

void fn_1_E5030(void *, s32, s32);
void *CursorFrame_New(s32, s32);
s32 Screen_CreatePanel(s32, s32);
void fn_1_10C98(void *, s32);
void *fn_1_10D1C(void *);
void *ScrollBar_Add(void *, void *, s32, s32, s32, s32, s32, s32, f32);

#pragma cplusplus on
extern "C" void __destroy_arr(void *, void *, s32, s32);
extern "C" void MenuScreen_Destroy(void *, s32);
extern "C" int Memory_Delete(void *ptr);
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus off

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on
#pragma dont_inline on

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

void Screen_UpdateEnter(void *);
void Screen_UpdateLeave(void *);

#pragma cplusplus on
extern "C" int Memory_Delete(void *);

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset
static inline void ListNode_Delete(ListNode *node) {
    if (node != 0) node->vtbl->dtor(node, 1);
}

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

int Memory_Delete(void *);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma push
#pragma optimize_for_size on

#pragma pop

extern void Pane_Create(void *);

#pragma dont_inline off

#pragma dont_inline reset

s32 ListCursor_MoveLeft(void *);
s32 ListCursor_MoveRight(void *);

#pragma scheduling 750

#pragma scheduling reset

#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern void __destroy_arr(void *, void *, s32, s32);
extern void ListCursor_Destroy(void *, s32);
extern void Pane_Destroy(void *, s32);
extern void MenuScreen_Destroy(void *, s32);
int MenuScreen_Init(void *);
void fn_1_16070(void *, s32);

#pragma cplusplus on

#pragma function_align 4

#pragma function_align reset

#pragma cplusplus reset
#pragma cplusplus on
extern "C" void ListCursor_SetIndex(void *, s32);
extern "C" void ListCursor_InitLine(void *cursor, s32 rows, s32 cols, s32 wrap);
struct S162E8 {
#define P(o) virtual void p##o();
    P(08)P(0C)P(10)P(14)P(18)P(1C)P(20)P(24)P(28)P(2C)P(30)P(34)P(38)P(3C)P(40)P(44)P(48)P(4C)P(50)P(54)P(58)P(5C)P(60)P(64)P(68)P(6C)P(70)P(74)P(78)P(7C)P(80)P(84)P(88)P(8C)P(90)P(94)P(98)P(9C)P(A0)P(A4)P(A8)P(AC)P(B0)P(B4)P(B8)P(BC)P(C0)P(C4)P(C8)P(CC)P(D0)P(D4)P(D8)P(DC)
    virtual void mE0();
#undef P
};
typedef struct { f32 x, y; } V162E8 __attribute__((aligned(16)));
#define F(o) (*(f32 *)(tbl + (o)))

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *PlayerPlate_New(void *, s32);
#pragma fp_contract off
#pragma opt_strength_reduction off
typedef struct { f32 x, y; } __attribute__((aligned(16))) V167E8;
extern "C" { void *SurfBuilder_Create(s32); void *SurfBuilder_Build(void *, s32); void Picture_SetData(void *, void *); }

#pragma cplusplus reset
#pragma opt_strength_reduction reset
#pragma fp_contract reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
struct Pair16 {
    u16 a, b;
    Pair16 &operator=(const Pair16 &o) { a = o.a; b = o.b; return *this; }
};
struct Pair8 {
    u8 a, b;
    Pair8 &operator=(const Pair8 &o) { a = o.a; b = o.b; return *this; }
};
#pragma cplusplus reset
typedef struct Pair16 Pair16;
typedef struct Pair8 Pair8;

s32 Traits_Assign(s32 arg0, void *arg1);
#pragma push
#pragma legacy_struct_alignment on
s32 Traits_Assign(s32 arg0, void *arg1);

#pragma pop

/* Archives of the screen's pictures, loaded together (0 = end). */
const s32 searchArchives[9] = { 31, 0x687, 0xBDD, 0x9D4, 0x689, 0x134, 0x29F, 0x7BF, 0 };
/* Places and pictures of the archive 0x9D4. */
static s32 emblemPlace = 0x40000388;
static s32 titlePicture = 0x4006048C;
static s32 teamPicture = 0x400609EC;
static s32 sortPicture = 0x4005F90C;
static s32 headerPictures[4] = { 0x400607E4, 0x4006082C, 0x40060874, 0x400608BC };
static s32 markPictures[4] = { 0x4013D000, 0x4013D048, 0x4013D090, 0x4013D0D8 };
static s32 helpPictures[6] = { 0x400BA100, 0x400BA148, 0x400B9F98, 0x400B9FE0, 0x400BA028, 0x400BA070 };
/* Creates the Arrange screen where fielders get their roles. */
void *FielderRoleMenu_New(void *arg0) {
    void *p = Memory_New(0xFF40);
    if (p != 0) {
        p = FielderRoleMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}
#pragma cplusplus on
extern "C" void Slide_Create(void *);
extern "C" void Player_ClearAbilities(void *);
extern "C" void *lbl_1_data_2230[];
struct Item17DC0 { virtual ~Item17DC0(); };
struct Screen17DC0 {
    u8 pad0[0x293C];
    Item17DC0 *items[2];
    u8 pad2944[0xF8];
    s32 unk2A3C;
    u8 pad2A40[0x100];
    s32 unk2B40;
    u8 pad2B44[0x20C];
    s32 unk2D50, unk2D54;
    u8 pad2D58[0x108];
    s32 unk2E60;
    u8 pad2E64[0x264];
    s32 unk30C8;
    u8 pad30CC[0x108];
    s32 values[40];
    u8 pad3274[0xF0];
    s32 names[40];
    s32 unk3404;
    u8 pad3408[0xCB28];
    u8 unkFF30;
};
/* Prepares the fielder role screen: forty names with four marks each. */
extern "C" void *FielderRoleMenu_Create(void *arg0) {
    Screen17DC0 *screen = (Screen17DC0 *)arg0;
    u8 *self = (u8 *)arg0;
    s32 off;
    s32 i;
    MenuScreen_Create(self);
    *(void **)self = lbl_1_data_2230;
    __construct_array((self + 0x2944), (void *)ListCursor_Create, (void *)ListCursor_Destroy, 0x6C, 2);
    Picture_Create((self + 0x2A40));
    Picture_Create((self + 0x2B50));
    Picture_Create((self + 0x2C50));
    Picture_Create((self + 0x2D60));
    Pane_Create((self + 0x2E70));
    Pane_Create((self + 0x2F50));
    Slide_Create((self + 0x3040));
    Picture_Create((self + 0x30D0));
    __construct_array((self + 0x3410), (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 40);
    __construct_array((self + 0x5C10), (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 160);
    __construct_array((self + 0xFC10), (void *)Player_ClearAbilities, (void *)Traits_Destroy, 0x14, 40);
    screen->items[0] = 0;
    screen->items[1] = 0;
    for (i = 0, off = 0; i < 2; off += 4, i++) {
        Item17DC0 *item = *(Item17DC0 **)(self + off + 0x293C);
        if (item) {
            delete item;
            *(Item17DC0 **)(self + (u32)off + 0x293C) = 0;
        }
    }
    screen->unk2A3C = 0;
    screen->unk2B40 = 0;
    screen->unk2D50 = 0;
    screen->unk2D54 = 0;
    screen->unk2E60 = 0;
    screen->unk30C8 = 0;
    screen->unk3404 = 0;
    for (s32 i = 0; i < 40; i++) {
        screen->names[i] = 0;
        screen->values[i] = 0;
    }
    screen->unkFF30 = 0;
    return self;
}
#pragma cplusplus reset

/* Frees the fielder role screen. */
void *FielderRoleMenu_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        __destroy_arr((u8 *)arg0 + 0xFC10, Traits_Destroy, 0x14, 0x28);
        __destroy_arr((u8 *)arg0 + 0x5C10, Picture_Destroy, 0x100, 0xA0);
        __destroy_arr((u8 *)arg0 + 0x3410, Picture_Destroy, 0x100, 0x28);
        Picture_Destroy((u8 *)arg0 + 0x30D0, -1);
        Slide_Destroy((u8 *)arg0 + 0x3040, -1);
        Pane_Destroy((u8 *)arg0 + 0x2F50, -1);
        Pane_Destroy((u8 *)arg0 + 0x2E70, -1);
        Picture_Destroy((u8 *)arg0 + 0x2D60, -1);
        Picture_Destroy((u8 *)arg0 + 0x2C50, -1);
        Picture_Destroy((u8 *)arg0 + 0x2B50, -1);
        Picture_Destroy((u8 *)arg0 + 0x2A40, -1);
        __destroy_arr((u8 *)arg0 + 0x2944, ListCursor_Destroy, 0x6C, 2);
        MenuScreen_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void *FielderRoleMenu_Create(void *);
#pragma cplusplus on
/* Gets the fielder role screen ready before its files load. */
extern "C" void FielderRoleMenu_Init(Obj18C80 *arg0) {
    MenuScreen_Init(arg0);
    fn_1_16070(arg0->vfD0(), 0);
    fn_1_10C98(arg0->vfD0(), 1);
}
#pragma cplusplus reset
#pragma cplusplus on
struct S1812C {
    u8 pad0[0x293C];
    D6A40_Del *a[2];
    u8 pad1[0x2A3C - 0x2944];
    D6A40_Del *b;
    u8 pad2[0x2B40 - 0x2A40];
    D6A40_Del *c;
    u8 pad3[0x2D50 - 0x2B44];
    D6A40_Del *d;
    D6A40_Del *e;
    u8 pad4[0x2E60 - 0x2D58];
    D6A40_Del *f;
    u8 pad5[0x30C8 - 0x2E64];
    D6A40_Del *g;
    u8 pad6[0x3364 - 0x30CC];
    D6A40_Del *h[40];
    D6A40_Del *j;
};
/* Frees the parts of the fielder role screen when it closes. */
extern "C" void FielderRoleMenu_Release(S1812C *self) {
    s32 i;
    for (i = 0; i < 2; i++) {
        if (self->a[i] != 0) {
            delete self->a[i];
            self->a[i] = 0;
        }
    }
    if (self->b != 0) { delete self->b; self->b = 0; }
    if (self->c != 0) { delete self->c; self->c = 0; }
    if (self->d != 0) { delete self->d; self->d = 0; }
    if (self->e != 0) { delete self->e; self->e = 0; }
    if (self->f != 0) { delete self->f; self->f = 0; }
    if (self->g != 0) { delete self->g; self->g = 0; }
    if (self->j != 0) { delete self->j; self->j = 0; }
    for (i = 0; i < 40; i++) {
        if (self->h[i] != 0) {
            delete self->h[i];
            self->h[i] = 0;
        }
    }
    fn_1_E4D1C(self);
}
#pragma cplusplus reset

void *Traits_Copy(void *, void *);
/* Asks for the files of the fielder role screen. */
void FielderRoleMenu_LoadFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), (void *)searchArchives, 1);
    Screen_SetState(arg0, 2);
}
#pragma cplusplus on
extern "C" void *Traits_CopyFromPlayer(void *arg0, void *arg1);
class V18378 { public:
    virtual int v08();
    virtual int v0C();
    virtual int v10();
    virtual int v14();
    virtual int v18();
    virtual int v1C();
    virtual int v20();
    virtual int v24();
    virtual int v28();
    virtual int v2C();
    virtual int v30();
    virtual int v34();
    virtual int v38();
    virtual int v3C();
    virtual int v40();
    virtual int v44();
    virtual int v48();
    virtual int v4C();
    virtual int v50();
    virtual int v54();
    virtual int v58();
    virtual int v5C();
    virtual int v60();
    virtual int v64();
    virtual int v68();
    virtual int v6C();
    virtual int v70();
    virtual int v74();
    virtual int v78();
    virtual int v7C();
    virtual int v80();
    virtual int v84();
    virtual int v88();
    virtual int v8C();
    virtual int v90();
    virtual int v94();
    virtual int v98();
    virtual int v9C();
    virtual int vA0();
    virtual int vA4();
    virtual int vA8();
    virtual int vAC();
    virtual int vB0();
    virtual int vB4();
    virtual int vB8();
    virtual int vBC();
    virtual int vC0();
    virtual int vC4();
    virtual int vC8();
    virtual int vCC();
    virtual int vD0();
    virtual int vD4();
    virtual int vD8();
    virtual int vDC();
    virtual int vE0();
    virtual int vE4();
    virtual int vE8();
    virtual int vEC();
    virtual int vF0();
    virtual int vF4(void *);
    virtual int vF8();
    virtual int vFC();
    virtual int v100();
    virtual int v104();
    u8 p0[0x31d0 - 4]; s16 num; u8 p1[2]; u8 *ent[40]; s32 idx[40]; u16 id[40];
};
typedef struct T18378 { u8 b[0x14]; } T18378;
extern "C" {
void MenuScreen_Build(void *); void Screen_AddHelpItem(void *, s32); void ListCursor_SetOrientation(void *, s32); void fn_1_8216C(void *, s32); void ListCursor_SetCount(void *, s32);
void ListCursor_SetColumns(void *, s32); void ListCursor_SetIndex(void *, s32); void ListCursor_SetVisibleColumns(void *, s32); void ListCursor_SetVisibleRows(void *, s32); s32 ListCursor_GetCount(void *);
void ListCursor_SetScrollByLine(void *, s32); void Screen_SetState(void *, s32);
}
#pragma use_lmw_stmw on
/* Builds the fielder role screen with the fielders of the major league squad. */
extern "C" void FielderRoleMenu_Build(u8 *self) {
    V18378 *v = (V18378 *)self;
    char buf[0x14];
    u8 *ent;
    u16 *ids;
    s32 n;
    s32 cnt;
    s32 i;
    MenuScreen_Build(self);
    Screen_AddHelpItem(self, 0);
    Screen_AddHelpItem(self, 1);
    Screen_AddHelpItem(self, 3);
    Screen_AddHelpItem(self, 4);
    ent = (u8 *)v->vEC();
    ids = (u16 *)v->vE8();
    n = v->vF0();
    cnt = 0;
    for (i = 0; i < n; i++) {
        u16 id = 0;
        if (ids) id = ids[i];
        if (v->vF4(ent)) {
            v->ent[cnt] = ent;
            v->idx[cnt] = i;
            v->id[cnt] = id;
            Traits_CopyFromPlayer(buf, v->ent[cnt]);
            Traits_Assign((s32)&((T18378 *)(self + 0xfc10))[cnt], buf);
            cnt++;
            ((void (*)(void *, s32))Traits_Destroy)(buf, -1);
        }
        ent += 0xe4;
    }
    *(s16 *)(self + 0x31d0) = cnt;
    ListCursor_SetOrientation(self + 0x2944, 1);
    fn_1_8216C(self + 0x2944, 0);
    ListCursor_SetCount(self + 0x2944, 2);
    ListCursor_SetColumns(self + 0x2944, 2);
    ListCursor_SetVisibleColumns(self + 0x2944, 2);
    ListCursor_SetVisibleRows(self + 0x2944, 1);
    ListCursor_SetIndex(self + 0x2944, 0);
    ListCursor_SetOrientation(self + 0x29b0, 1);
    fn_1_8216C(self + 0x29b0, 0);
    ListCursor_SetCount(self + 0x29b0, *(s16 *)(self + 0x31d0) * 4);
    ListCursor_SetColumns(self + 0x29b0, 4);
    ListCursor_SetVisibleColumns(self + 0x29b0, 4);
    ListCursor_SetVisibleRows(self + 0x29b0, 0xc);
    if (ListCursor_GetCount(self + 0x29b0) > 0x30) {
        ListCursor_SetScrollByLine(self + 0x29b0, 1);
    }
    ListCursor_SetIndex(self + 0x29b0, 0);
    *(s32 *)(self + 0x2938) = 0;
    v->vDC();
    Screen_SetState(self, 5);
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

s32 fn_1_185B4(void) { return 0; }

/* Copies the traits of a player to a loose block. */
void *Traits_CopyFromPlayer(void *arg0, void *arg1) {
    return Traits_Copy(arg0, (char *)arg1 + 0x7C);
}

/* Copies a block of traits. */
void *Traits_Copy(void *__restrict arg0, void *__restrict arg1) {
    ((s32 *)arg0)[0] = ((s32 *)arg1)[0];
    ((s32 *)arg0)[1] = ((s32 *)arg1)[1];
    ((s32 *)arg0)[2] = ((s32 *)arg1)[2];
    ((s32 *)arg0)[3] = ((s32 *)arg1)[3];
    ((s32 *)arg0)[4] = ((s32 *)arg1)[4];
    return arg0;
}

/* Chooses the way a list scrolls when the cursor leaves the part that is seen. */
void ListCursor_SetScrollByLine(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x38) = arg1;
}

#pragma cplusplus on
/* Draws the cursor and the player of the fielder role screen again. */
extern "C" void FielderRoleMenu_Refresh(Obj1F318 *arg0) {
    MenuScreen_Refresh(arg0);
    arg0->vfE0();
}
#pragma cplusplus reset
#pragma opt_common_subs off
#pragma cplusplus on
#pragma dont_inline on
class C18638 {
public:
    virtual void f8();
    virtual void fC();
    virtual void f10();
    virtual void f14();
    virtual void f18();
    virtual void f1C();
    virtual void f20();
    virtual void f24();
    virtual void f28();
    virtual void f2C();
    virtual void f30();
    virtual void f34();
    virtual void f38();
    virtual void f3C();
    virtual void f40();
    virtual void f44();
    virtual void f48();
    virtual void f4C();
    virtual void f50();
    virtual void f54();
    virtual void f58();
    virtual void f5C();
    virtual void f60();
    virtual void f64();
    virtual void f68();
    virtual void f6C();
    virtual void f70();
    virtual void f74();
    virtual void f78();
    virtual void f7C();
    virtual void f80();
    virtual void f84();
    virtual void f88();
    virtual void f8C();
    virtual void f90();
    virtual void f94();
    virtual void f98();
    virtual void f9C();
    virtual void fA0();
    virtual void fA4();
    virtual void fA8();
    virtual void fAC();
    virtual void fB0();
    virtual void fB4();
    virtual s32 fB8(s32);
    virtual s32 fBC();
    virtual void fC0();
    virtual void fC4();
    virtual void fC8();
    virtual void fCC();
    virtual void fD0();
    virtual void fD4();
    virtual void fD8();
    virtual void fDC();
    virtual void fE0();
    virtual void fE4();
    virtual void fE8();
    virtual void fEC();
    virtual void fF0();
    virtual void fF4();
    virtual void fF8();
    virtual void fFC();
    virtual void f100();
    virtual void f104();
};
class O18638 { public: virtual void f8(); virtual void fC(); virtual void f10(); virtual void f14(); virtual void f18(); virtual s32 f1C(); };
extern "C" {
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);
int ListCursor_GetRow(void *);
u32 Traits_HasDefensiveLiability(u32 *);
u32 Traits_HasPinchRunnerRole(u32 *);
u32 Traits_HasDefensiveSubRole(u32 *);
u32 Traits_HasPinchHitterRole(u32 *);
int Player_IsUsed(void *);
s32 ListCursor_MoveRight(void *);
s32 ListCursor_MoveLeft(void *);
void ListCursor_SetIndex(void *, s32);
s32 Input_IsDataPressed(s32);
s32 Input_IsDownPressed(s32);
s32 Input_IsUpPressed(s32);
s32 Input_IsRightPressed(s32);
s32 Input_IsLeftPressed(s32);
s32 Input_IsCancelPressed(s32);
s32 Input_IsAcceptPressed(s32);
void Screen_SetState(void *arg0, s32 arg1);
void Screen_Update(void);
u8 ListCursor_DidMove(u8 *arg0);
s32 ListCursor_GetColumn(void *);
s32 ListCursor_GetIndex(void *);
int ListCursor_GetCurrentRowStart(void *);
int ListCursor_GetCurrentRowEnd(void *);
void ListCursor_MoveUp(void *);
void ListCursor_MoveDown(void *);
void Traits_SetPinchHitterRole(void *, s32);
void Traits_SetDefensiveSubRole(void *, s32);
void Traits_SetPinchRunnerRole(void *, s32);
void Traits_SetDefensiveLiability(void *, s32);
}
#define B(o) (*(u8 *)((u8 *)self + (o)))
#define S (*(s32 *)((u8 *)self + 0x2938))
#define A(i) ((u8 *)self + (i) * 0x6c + 0x2944)
#define A0 ((u8 *)self + 0x2944)
#define SND(n) Sound_PlayEffect(Engine_GetSound(), n)
/* One frame of the fielder role screen: moves, marks roles, accepts, undoes or opens the player sheet. */
extern "C" void FielderRoleMenu_Update(C18638 *self) {
    s32 changed;
    Screen_Update();
    changed = 0;
    if (B(0x30c0)) {
        if (((O18638 *)((u8 *)self + 0x3040))->f1C()) {
            B(0x30c0) = 0;
        } else {
            return;
        }
    }
    if (Input_IsAcceptPressed(0)) {
        if (S == 0) {
            if (ListCursor_GetIndex(A0) == 0) {
                if (self->fB8(ListCursor_GetIndex(A0))) {
                    self->f100();
                    Screen_SetState(self, 7);
                    SND(0x1001);
                }
            } else if (ListCursor_GetIndex(A0) == 1) {
                if (B(0xff30)) {
                    B(0xff30) = 0;
                    self->fFC();
                    self->fF8();
                    SND(0x1002);
                } else {
                    SND(0x1003);
                }
            }
        } else if (S == 1) {
            u8 *p;
            s32 t;
            B(0xff30) = 1;
            p = (u8 *)self + 0x10000 + ListCursor_GetRow((u8 *)self + 0x29b0) * 0x14 - 0x3f0;
            t = ListCursor_GetColumn((u8 *)self + 0x29b0);
            if (t == 0) Traits_SetPinchHitterRole(p, !Traits_HasPinchHitterRole((u32 *)p));
            else if (t == 1) Traits_SetPinchRunnerRole(p, !Traits_HasPinchRunnerRole((u32 *)p));
            else if (t == 2) Traits_SetDefensiveSubRole(p, !Traits_HasDefensiveSubRole((u32 *)p));
            else if (t == 3) Traits_SetDefensiveLiability(p, !Traits_HasDefensiveLiability((u32 *)p));
            SND(0x1001);
            self->fF8();
        }
    } else if (Input_IsCancelPressed(0)) {
        SND(0x1002);
        if (S == 0) {
            if (ListCursor_GetIndex(A0) == 0) {
                if (B(0xff30)) ListCursor_SetIndex(A0, 1);
                else if (self->fBC()) Screen_SetState(self, 7);
            } else if (ListCursor_GetIndex(A0) == 1) {
                if (B(0xff30)) {
                    B(0xff30) = 0;
                    self->fFC();
                    self->fF8();
                } else {
                    ListCursor_SetIndex(A0, 0);
                }
            }
        } else if (S == 1) {
            S = 0;
            ListCursor_SetIndex(A(S), 0);
        }
        changed = 1;
    } else if (Input_IsLeftPressed(0)) {
        ListCursor_MoveLeft(A(S));
        if (S == 0) {
            if (((s32 (*)(u8 *))ListCursor_DidMove)(A(S))) {
                S = 1;
                ListCursor_SetIndex(A(S), ListCursor_GetCurrentRowEnd(A(S)));
            }
        } else if (S == 1) {
            if (((s32 (*)(u8 *))ListCursor_DidMove)(A(S))) {
                S = 0;
                ListCursor_SetIndex(A(S), 1);
            }
        }
        SND(0x1000);
        changed = 1;
    } else if (Input_IsRightPressed(0)) {
        ListCursor_MoveRight(A(S));
        if (S == 0) {
            if (((s32 (*)(u8 *))ListCursor_DidMove)(A(S))) {
                S = 1;
                ListCursor_SetIndex(A(S), ListCursor_GetCurrentRowStart(A(S)));
            }
        } else if (S == 1) {
            if (((s32 (*)(u8 *))ListCursor_DidMove)(A(S))) {
                S = 0;
                ListCursor_SetIndex(A(S), 0);
            }
        }
        SND(0x1000);
        changed = 1;
    } else if (Input_IsUpPressed(0)) {
        ListCursor_MoveUp(A(S));
        if (S == 1) {
            self->fE4();
            SND(0x1000);
        }
        changed = 1;
    } else if (Input_IsDownPressed(0)) {
        ListCursor_MoveDown(A(S));
        if (S == 1) {
            self->fE4();
            SND(0x1000);
        }
        changed = 1;
    } else if (Input_IsDataPressed(0)) {
        if (S != 0) {
            void *q = *(void **)((u8 *)self + ListCursor_GetRow((u8 *)self + 0x29b0) * 4 + 0x31d4);
            if (q && Player_IsUsed(q)) {
                self->f64();
                SND(0x1001);
            }
        }
    }
    if (changed) {
        self->fE0();
        self->f104();
    }
}
#pragma dont_inline reset
#pragma cplusplus reset
#pragma opt_common_subs reset

/* Tells whether the last button really changed the entry of a list. */
u8 ListCursor_DidMove(u8 *arg0) { return arg0[0x31]; }

#pragma cplusplus on
/* Goes back to the role menu with the changes kept. */
extern "C" s32 FielderRoleMenu_SelectOption(Obj18C80 *arg0) {
    arg0->vfC0(0x62, 0);
    return 1;
}
#pragma cplusplus reset
#pragma cplusplus on
#pragma fp_contract off
extern "C" void Picture_SetAutoPos(void *, s32);
extern "C" void Pane_SetClipping(void *, s32);
extern "C" void Pane_SetRectTransformed(void *, s32);
extern "C" void Math_SetRect(void *arg0, f32 farg0, f32 farg1, f32 farg2, f32 farg3);
extern "C" s32 ListCursor_GetVisibleRows(void *arg0);
extern "C" s32 ListCursor_GetFirstRow(void *arg0);
extern "C" int Match_IsSeasonMode(void);
extern "C" s32 PlayerCard_GetNode(void *arg0);
extern "C" void PlayerCard_SetInputLocked(void *arg0, bool arg1);
extern "C" void ScrollBar_SetPosX(void *, f32);
extern "C" void ScrollBar_SetPosY(void *, f32);
extern "C" void PlayerCard_SetSide(void *, s32);
extern "C" void PlayerCard_SetVisible(void *, int);
extern "C" void PlayerCard_SetPos(void *, f32, f32);
extern "C" void *SeasonPlayerCard_New(void *, void *, s32, s32, s32);
extern "C" void *PlayerCard_CreateIn(void *, void *, s32, s32, s32);
extern "C" s32 ListCursor_CountRows(void *, s32);
extern "C" void Button_SetPicture(void *, s32, s32);
extern "C" void *Button_Create(void *, void *);
extern "C" void SurfBuilder_AddFromFile(void *, s32, s32);
extern "C" void SurfBuilder_AddGroupAt(void *, s32, s32, s16, s16);
extern "C" void *SurfBuilder_Build(void *, s32);
extern "C" void Pane_SetTreeRect(void *, void *);
extern "C" void Picture_SetData(void *, void *);

struct Sprite18CB8 {
    virtual void vf08(); virtual void vf0C(); virtual void setVisible(s32);
    virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38();
    virtual void setSize(f32, f32); virtual void vf40(); virtual void setPlayer(s32);
};
struct Picture18CB8 {
    u8 data[0x100];
};
struct PictureRow18CB8 {
    Picture18CB8 cells[4];
};
/* The list of players that were found, with four marks for each one (archive 0x9D4). */
struct SearchScreen18CB8 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54(); virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64(); virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74(); virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84(); virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94(); virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4(); virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4(); virtual void vfB8(); virtual void vfBC(); virtual void vfC0(); virtual void vfC4(); virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4(); virtual void vfD8(); virtual void vfDC(); virtual void vfE0(); virtual void vfE4(); virtual void vfE8(); virtual void vfEC(); virtual void vfF0(); virtual void vfF4();
    virtual void refresh();
    u8 pad4[0x2938];
    Sprite18CB8 *cursors[2];
    u8 menu[0x6C];
    u8 list[0x6C];
    f32 cursorX[2], cursorY[2], cursorStepX[2], cursorStepY[2];
    Sprite18CB8 *emblem;
    Picture18CB8 title;
    void *team;
    u8 pad2B44[0xC];
    Picture18CB8 teamText;
    Picture18CB8 help;
    Sprite18CB8 *sortPanel;
    void *sort;
    u8 pad2D58[8];
    Picture18CB8 sortText;
    Sprite18CB8 *panel;
    u8 pad2E64[0xC];
    u8 window[0xE0];
    u8 rows[0xE0];
    void *scrollBar;
    u8 pad3034[0x90];
    void *playerCard;
    void *headerCanvas;
    u8 pad30CC[4];
    Picture18CB8 header;
    s16 count;
    u8 pad31D2[2];
    s32 players[100];
    Sprite18CB8 *names[40];
    void *rowCanvas;
    u8 pad3408[8];
    Picture18CB8 lines[40];
    PictureRow18CB8 marks[40];
};

/* Builds the parts of the fielder role screen: names, marks, scroll bar and player card. */
extern "C" void FielderRoleMenu_BuildParts(SearchScreen18CB8 *self) {
    s16 *pos;
    void *line;
    s32 i, j;
    f32 left, top, stepX, stepY, nameLeft, nameTop, nameStep;

    Pane_SetRoot(self->emblem = (Sprite18CB8 *)Screen_CreatePanel(Screen_GetLayer(self, 3), 0), 0);
    self->emblem->setSize(144.0f, 144.0f);
    pos = Layout_GetPlace(0x9D4, emblemPlace);
    Pane_SetPosXY(self->emblem, pos[0], pos[1]);
    Screen_AttachNode(&self->title, Screen_GetLayer(self, 3));
    Pane_SetRoot(&self->title, 0);
    Picture_Load(&self->title, 0x9D4, titlePicture);

    Pane_SetRoot(self->sortPanel = (Sprite18CB8 *)Screen_CreatePanel(Screen_GetLayer(self, 5), 0), 0);
    self->sortPanel->setSize(161.0f, 64.0f);
    pos = Layout_GetPlace(0x9D4, 0x40000384);
    Pane_SetPosXY(self->sortPanel, pos[0], pos[1]);
    Pane_SetRoot(self->sort = Button_Create(self, (void *)Screen_GetLayer(self, 5)), 0);
    Button_SetPicture(self->sort, 0x9D4, sortPicture);
    CursorFrame_SetSize(self->cursors[0] = (Sprite18CB8 *)CursorFrame_New(Screen_GetLayer(self, 5), 0), 65.0f, 45.0f);
    Pane_SetRoot(self->cursors[0], 0);
    self->cursors[0]->setVisible(0);
    self->cursorX[0] = 29.0f;
    self->cursorY[0] = 15.0f;
    self->cursorStepX[0] = 70.0f;
    self->cursorStepY[0] = 0.0f;
    Screen_AttachNode(&self->sortText, Screen_GetLayer(self, 5));
    Pane_SetRoot(&self->sortText, 0);
    Picture_Load(&self->sortText, 0x9D4, 0x40005510);
    ((Sprite18CB8 *)&self->sortText)->setVisible(0);

    pos = Layout_GetPlace(0x9D4, 0x4005E520);
    Pane_SetRoot(self->team = Button_Create(self, (void *)Screen_GetLayer(self, 8)), 0);
    Button_SetPicture(self->team, 0x9D4, 0x40004454);
    Screen_AttachNode(&self->teamText, Screen_GetLayer(self, 8));
    Pane_SetRoot(&self->teamText, 0);
    Picture_Load(&self->teamText, 0x9D4, teamPicture);
    Screen_AttachNode(&self->help, Screen_GetLayer(self, 8));
    Pane_SetRoot(&self->help, 0);
    Picture_Load(&self->help, 0x9D4, helpPictures[0]);
    Pane_SetPosXY(&self->help, pos[0], pos[1]);
    Picture_SetAutoPos(&self->help, 0);

    Pane_SetRoot(self->panel = (Sprite18CB8 *)Screen_CreatePanel(Screen_GetLayer(self, 2), 0), 0);
    self->panel->setSize(320.0f, 410.0f);
    pos = Layout_GetPlace(0x9D4, 0x4000038C);
    Pane_SetPosXY(self->panel, pos[0], pos[1]);
    pos = Layout_GetPlace(0x9D4, 0x400003D0);
    left = pos[0];
    top = pos[1];
    pos = Layout_GetPlace(0x9D4, 0x400003D4);
    stepX = pos[0] - left;
    pos = Layout_GetPlace(0x9D4, 0x400003D8);
    stepY = pos[1] - top;
    pos = Layout_GetPlace(0x9D4, 0x400003C8);
    nameLeft = pos[0];
    nameTop = pos[1];
    pos = Layout_GetPlace(0x9D4, 0x400003CC);
    nameStep = pos[1] - nameTop;
    Screen_AttachNode(self->window, Screen_GetLayer(self, 2));
    Pane_SetRoot(self->window, 0);
    Pane_SetClipping(self->window, 1);
    Pane_SetRectTransformed(self->window, 1);
    {
        f32 clip[4];
        Pane_SetTreeRect(self->window, ((void *(*)(void *, f32, f32, f32, f32))Math_SetRect)(clip, nameLeft, nameTop, left + 4.0f * stepX, top + 12.0f * stepY));
    }
    Screen_AttachNode(self->rows, (s32)self->window);
    Pane_SetRoot(self->rows, 0);

    self->headerCanvas = SurfBuilder_Create(0x40);
    for (i = 0; i < 4; i++) {
        SurfBuilder_AddFromFile(self->headerCanvas, 0x9D4, headerPictures[i]);
    }
    Screen_AttachNode(&self->header, Screen_GetLayer(self, 2));
    Pane_SetRoot(&self->header, 0);
    Picture_SetData(&self->header, SurfBuilder_Build(self->headerCanvas, 1));
    self->rowCanvas = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroupAt(self->rowCanvas, 0x9D4, 0x4013AB90, 0, 0);
    SurfBuilder_AddGroupAt(self->rowCanvas, 0x9D4, 0x4013AB90, stepX, 0);
    SurfBuilder_AddGroupAt(self->rowCanvas, 0x9D4, 0x4013AB90, 2.0f * stepX, 0);
    SurfBuilder_AddGroupAt(self->rowCanvas, 0x9D4, 0x4013AB90, 3.0f * stepX, 0);
    line = SurfBuilder_Build(self->rowCanvas, 1);

    for (i = 0; i < self->count; i++) {
        Pane_SetRoot(self->names[i] = (Sprite18CB8 *)PlayerPlate_New(self->rows, 1), 0);
        self->names[i]->setPlayer(self->players[i]);
        Pane_SetPosXY(self->names[i], nameLeft, nameTop + nameStep * (f32)i);
        Screen_AttachNode(&self->lines[i], (s32)self->rows);
        Pane_SetRoot(&self->lines[i], 0);
        Picture_SetData(&self->lines[i], line);
        Pane_SetPosXY(&self->lines[i], left, top + stepY * (f32)i);
    }
    for (i = 0; i < self->count; i++) {
        for (j = 0; j < 4; j++) {
            Screen_AttachNode(&self->marks[i].cells[j], (s32)self->rows);
            Pane_SetRoot(&self->marks[i].cells[j], 0);
            Picture_Load(&self->marks[i].cells[j], 0x9D4, markPictures[j]);
            Pane_SetPosXY(&self->marks[i].cells[j], left + stepX * (f32)j, top + stepY * (f32)i);
        }
    }
    self->refresh();

    CursorFrame_SetSize(self->cursors[1] = (Sprite18CB8 *)CursorFrame_New(Screen_GetLayer(self, 3), 0), 48.0f, 28.0f);
    Pane_SetRoot(self->cursors[1], 0);
    self->cursors[1]->setVisible(0);
    self->cursorX[1] = left;
    self->cursorY[1] = top;
    self->cursorStepX[1] = stepX;
    self->cursorStepY[1] = stepY;
    Pane_SetRoot(fn_1_10D1C(self->scrollBar = ScrollBar_Add(self, (void *)Screen_GetLayer(self, 2), ListCursor_CountRows(self->list, 0), 12, 0, 12.0f * self->cursorStepY[1], 0, 0, 0.125f)), 0);
    pos = Layout_GetPlace(0x9D4, 0x400003DC);
    ScrollBar_SetPosX(self->scrollBar, pos[0]);
    ScrollBar_SetPosY(self->scrollBar, pos[1]);
    if (ListCursor_GetCount(self->list) > 0x30) {
        ((void (*)(void *, s32, s32))ScrollBar_SetPosition)(self->scrollBar, ListCursor_GetFirstRow(self->list) + ListCursor_GetVisibleRows(self->list) - 1, 0);
    }

    if (Match_IsSeasonMode()) {
        self->playerCard = SeasonPlayerCard_New(self, (void *)Screen_GetLayer(self, 3), 1, 0, 0);
    } else {
        self->playerCard = PlayerCard_CreateIn(self, (void *)Screen_GetLayer(self, 3), 0, 0, 0);
    }
    Pane_SetRoot((void *)PlayerCard_GetNode(self->playerCard), 0);
    pos = Layout_GetPlace(0x9D4, 0x40000380);
    PlayerCard_SetPos(self->playerCard, pos[0], pos[1]);
    PlayerCard_SetPlayer(self->playerCard, (void *)self->players[ListCursor_GetRow(self->list)]);
    PlayerCard_SetSide(self->playerCard, 1);
    PlayerCard_SetVisible(self->playerCard, 0);
    PlayerCard_SetInputLocked(self->playerCard, 1);
}
#pragma fp_contract reset
#pragma cplusplus reset

/* Fills a rectangle or a colour with four numbers. */
void Math_SetRect(void *arg0, f32 farg0, f32 farg1, f32 farg2, f32 farg3) {
    M2C_FIELD(arg0, f32 *, 0) = farg0;
    M2C_FIELD(arg0, f32 *, 4) = farg1;
    M2C_FIELD(arg0, f32 *, 8) = farg2;
    M2C_FIELD(arg0, f32 *, 0xC) = farg3;
}

/* Tells which is the first row seen when a list is scrolled. */
s32 ListCursor_GetFirstRow(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x50);
}

/* Tells how many rows of a list are seen at once. */
s32 ListCursor_GetVisibleRows(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x40);
}

/* Gives the main node of a player card. */
s32 PlayerCard_GetNode(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x170);
}

#pragma dont_inline on
#pragma cplusplus on
/* Stops or allows the button that turns the page of a player card. */
extern "C" void PlayerCard_SetInputLocked(void *arg0, bool arg1) {
    M2C_FIELD(arg0, bool *, 0x37) = arg1;
}
#pragma cplusplus reset

void Player_SetTraits(void *arg0, void *arg1);
#pragma dont_inline on
/* Writes the roles marked on the screen in the players of the team. */
void FielderRoleMenu_KeepRoles(void *arg0) {
    u8 sp8[0x14];
    s32 i;
    for (i = 0; i < M2C_FIELD(arg0, s16 *, 0x31D0); i++) {
        Traits_Copy(sp8, (char *)arg0 + 0xFC10 + i * 0x14);
        Player_SetTraits(*(void **)((char *)arg0 + i * 4 + 0x31D4), sp8);
        Traits_Destroy((int)sp8, -1);
    }
}

/* Gives a player a whole block of traits. */
void Player_SetTraits(void *arg0, void *arg1) {
    Traits_Assign((s32)((char *)arg0 + 0x7C), arg1);
}

/* Reads the roles of the players again, undoing the changes. */
void FielderRoleMenu_LoadRoles(void *arg0) {
    u8 sp8[0x14];
    s32 i;
    for (i = 0; i < M2C_FIELD(arg0, s16 *, 0x31D0); i++) {
        Traits_CopyFromPlayer(sp8, *(void **)((char *)arg0 + i * 4 + 0x31D4));
        Traits_Assign((s32)((char *)arg0 + 0xFC10 + i * 0x14), sp8);
        Traits_Destroy((int)sp8, -1);
    }
}

#pragma use_lmw_stmw on
#pragma cplusplus on
/* Shows or hides the four role marks of each player. */
extern "C" void FielderRoleMenu_DrawMarks(void *arg0) {
    MarkList198B0 *m = (MarkList198B0 *)arg0;
    s32 i;

    for (i = 0; i < m->rowCount; i++) {
        m->marks[i][0].vf10(Traits_HasPinchHitterRole(m->flags[i].v));
        m->marks[i][1].vf10(Traits_HasPinchRunnerRole(m->flags[i].v));
        m->marks[i][2].vf10(Traits_HasDefensiveSubRole(m->flags[i].v));
        m->marks[i][3].vf10(Traits_HasDefensiveLiability(m->flags[i].v));
    }
    m->emptyLabel.vf10(m->unkFF30 == 0);
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
extern "C" f32 Pane_GetY(void *);
/* Starts to slide the list of names to the row of the cursor. */
extern "C" void FielderRoleMenu_StartScroll(u8 *arg0) {
    f32 y = Pane_GetY(arg0 + 0x2F50);
    f32 product = *(f32 *)(arg0 + 0x2A38) * ListCursor_GetFirstRow(arg0 + 0x29B0);
    f32 v = -y - product;
    if (v) {
        ((Obj1CA08 *)(arg0 + 0x3040))->vf28();
        ((Obj1CA08 *)(arg0 + 0x3040))->vf10(8, 0.0f, v);
        ((Obj1CA08 *)(arg0 + 0x3040))->vf18(arg0 + 0x2F50);
        arg0[0x30C0] = 1;
    }
}
#pragma cplusplus reset

/* Changes the help line for the option or the column under the cursor. */
void FielderRoleMenu_DrawHelp(void *arg0) {
    extern void Picture_Load(void *, s32, s32);
    extern s32 ListCursor_GetColumn(void *);
    s32 idx;
    if (M2C_FIELD(arg0, s32 *, 0x2938) == 0) {
        Picture_Load((char *)arg0 + 0x2C50, 0x9D4, helpPictures[ListCursor_GetIndex((char *)arg0 + 0x2944)]);
    } else {
        idx = ListCursor_GetColumn((char *)arg0 + 0x29B0) + 2;
        Picture_Load((char *)arg0 + 0x2C50, 0x9D4, helpPictures[idx]);
    }
}
#pragma cplusplus on
extern "C" u32 Condition_GetInjury(u32 *arg0);
class V19B2C { public: virtual void v08(); virtual void v0C(); virtual void v10(int); };
typedef struct W19B2C { u8 b[0x6c]; } W19B2C;
typedef struct S19B2C { u8 p0[0x2938]; s32 sel; V19B2C *obj[2]; W19B2C w[2]; u8 p1[0x2a1c - 0x2a1c]; f32 x0[2]; f32 y0[2]; f32 dx[2]; f32 dy[2]; } S19B2C;
extern "C" {
int ListCursor_GetVisibleColumn(void *); int ListCursor_GetVisibleRow(void *); void Pane_SetX(void *, f32); void Pane_SetY(void *, f32);
s32 ListCursor_GetVisibleRows(void *); s32 ListCursor_GetFirstRow(void *); void ScrollBar_SetPosition(s32, s32, s32); 
void PlayerCard_SetPlayer(void *, void *); void PlayerCard_SetVisible(void *, int); void PlayerCard_SetInputLocked(void *, bool); int Match_IsLeagueMode(void); int Match_IsSeasonMode(void);
s32 Match_IsLifeMode(void); int Player_GetConditionData(u16); int Contract_GetYearsWithTeam(u16); void SeasonPlayerCard_SetPlayer(void *, void *); void PlayerCard_SetFilled(void *, int);
void *fn_1_E4E08(void *); void PlayerSheet_ShowPlayer(void *, void *); void PlayerSheet_ShowPlayerWithYears(void *, void *, u8); void PlayerCard_SetInjury(void *, s32); void PlayerSheet_SetInjury(void *, u8);
}
#pragma fp_contract off
/* Puts the cursor in its place and shows the player it is on. */
extern "C" void FielderRoleMenu_DrawCursor(u8 *self) {
    S19B2C *s = (S19B2C *)self;
    s32 i;
    for (i = 0; i < 2; i++) s->obj[i]->v10(0);
    {
        W19B2C *w;
        V19B2C *o;
        w = &s->w[s->sel];
        o = *(V19B2C **)(self + s->sel * 4 + 0x293c);
        ListCursor_GetIndex(w);
        o->v10(1);
        Pane_SetX(o, s->x0[s->sel] + s->dx[s->sel] * (f32)ListCursor_GetVisibleColumn(w));
        Pane_SetY(o, s->y0[s->sel] + s->dy[s->sel] * (f32)ListCursor_GetVisibleRow(w));
    }
    if (ListCursor_GetCount(self + 0x29b0) > 0x30) {
        
        ScrollBar_SetPosition(*(s32 *)(self + 0x3030), ListCursor_GetFirstRow(self + 0x29b0) + ListCursor_GetVisibleRows(self + 0x29b0) - 1, 0);
    }
    if (s->sel == 1) {
        s32 n = ListCursor_GetRow(self + 0x29b0);
        s32 extra;
        PlayerCard_SetPlayer(*(void **)(self + 0x30c4), ((void **)(self + 0x31d4))[ListCursor_GetRow(self + 0x29b0)]);
        PlayerCard_SetVisible(*(void **)(self + 0x30c4), 1);
        PlayerCard_SetInputLocked(*(void **)(self + 0x30c4), 0);
        extra = 0;
        if (Match_IsLeagueMode() || Match_IsSeasonMode() || Match_IsLifeMode()) {
            if (Player_GetConditionData(((u16 *)(self + 0x3314))[n])) extra = ((int (*)(void))Condition_GetInjury)();
        }
        if (Match_IsSeasonMode()) {
            int m = Contract_GetYearsWithTeam(((u16 *)(self + 0x3314))[n]);
            SeasonPlayerCard_SetPlayer(*(void **)(self + 0x30c4), ((void **)(self + 0x31d4))[n]);
            PlayerCard_SetFilled(*(void **)(self + 0x30c4), 1);
            PlayerCard_SetVisible(*(void **)(self + 0x30c4), 1);
            PlayerSheet_ShowPlayerWithYears(fn_1_E4E08(self), ((void **)(self + 0x31d4))[n], m);
        } else {
            PlayerCard_SetPlayer(*(void **)(self + 0x30c4), ((void **)(self + 0x31d4))[n]);
            PlayerCard_SetFilled(*(void **)(self + 0x30c4), 1);
            PlayerCard_SetVisible(*(void **)(self + 0x30c4), 1);
            PlayerSheet_ShowPlayer(fn_1_E4E08(self), ((void **)(self + 0x31d4))[n]);
        }
        PlayerCard_SetInjury(*(void **)(self + 0x30c4), (u8)extra);
        PlayerSheet_SetInjury(fn_1_E4E08(self), extra);
    } else {
        PlayerCard_SetVisible(*(void **)(self + 0x30c4), 0);
        PlayerCard_SetInputLocked(*(void **)(self + 0x30c4), 1);
    }
}
#pragma fp_contract reset
#pragma cplusplus reset

/* Tells what kind of injury a player has; 0 is none. */
u32 Condition_GetInjury(u32 *arg0) { return *arg0 >> 28; }

/* Gives the forty players of the edited team. */
u8 *FielderRoleMenu_GetPlayers(void) { return Arrange_GetEditedSlot() + 0x7C; }

int Player_IsUsed(void *);
/* Tells how many players are looked at: forty. */
s32 FielderRoleMenu_GetPlayerCount(void) { return 0x28; }

/* Tells whether a player goes on the list: a fielder of the major league squad. */
s32 FielderRoleMenu_IsPlayerListed(void *arg0, void *arg1) {
    if (Player_IsUsed(arg1) == 0) {
        return 0;
    }
    if (fn_1_16EA4(arg1) != 1) {
        return 0;
    }
    return Player_GetMainPosition(arg1) != 1;
}

extern void *lbl_1_data_2354[];
void *RoleMenu_Create(void *arg0);

/* Creates the Role Setup menu of Arrange. */
void *RoleMenu_New(void *arg0) {
    void *p = Memory_New(0x29E0);
    if (p != 0) {
        p = RoleMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

/* Prepares the Role Setup menu. */
void *RoleMenu_Create(void *arg0) {
    char *end;
    char *p;
    MenuScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_2354);
    ListCursor_Create((char *)arg0 + 0x293C);
    p = (char *)arg0 + 0x29B0;
    end = (char *)arg0 + 0x29E0;
    do {
        Math_ClearVec4(p);
        p += 0x10;
    } while (p < end);
    *(s32 *)((char *)arg0 + 0x2938) = 0;
    *(s32 *)((char *)arg0 + 0x29A8) = 0;
    return arg0;
}

/* Frees the Role Setup menu. */
void *RoleMenu_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        ListCursor_Destroy((char *)arg0 + 0x293C, -1);
        MenuScreen_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Base step before the files of the Role Setup menu load. */
void RoleMenu_Init(void *arg0) {
    MenuScreen_Init(arg0);
}

#pragma cplusplus on
/* Frees the parts of the Role Setup menu when it closes. */
extern "C" void RoleMenu_Release(void *arg0) {
    VObj *p = *(VObj **)((char *)arg0 + 0x2938);
    if (p != 0) {
        delete p;
        *(VObj **)((char *)arg0 + 0x2938) = 0;
    }
    p = *(VObj **)((char *)arg0 + 0x29A8);
    if (p != 0) {
        delete p;
        *(VObj **)((char *)arg0 + 0x29A8) = 0;
    }
    fn_1_E4D1C(arg0);
}
#pragma cplusplus reset

#pragma dont_inline reset

extern const s32 lbl_1_rodata_4A0[];
/* Asks for the files of the Role Setup menu. */
void RoleMenu_LoadFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_4A0), 1);
    Screen_SetState(arg0, 2);
}

/* Builds the Role Setup menu. */
void RoleMenu_Build(void *arg0) {
    MenuScreen_Build(arg0);
    Screen_AddHelpItem(arg0, 0);
    Screen_AddHelpItem(arg0, 1);
    Screen_AddHelpButton(arg0, 0xF, 4);
    RoleMenu_BuildParts(arg0);
    Screen_SetState(arg0, 5);
}

/* Puts the cursor on the option chosen last time. */
void RoleMenu_Refresh(void *arg0) {
    s32 Scene_GetCurrent(void *);
    s32 Scene_HasCursor(void *, s32);
    s32 Scene_LoadCursor(void *, s32, s32);
    void ListCursor_SetIndex(void *, s32);
    void RoleMenu_DrawCursor(void *);
    MenuScreen_Refresh(arg0);
    if (Scene_HasCursor(Scene_GetManager(), Scene_GetCurrent(Scene_GetManager())) != 0) {
        ListCursor_SetIndex((char *)arg0 + 0x293C, Scene_LoadCursor(Scene_GetManager(), Scene_GetCurrent(Scene_GetManager()), 1));
    }
    RoleMenu_DrawCursor(arg0);
}

/* Tells which scene of the game is running. */
s32 Scene_GetCurrent(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x404);
}

#pragma cplusplus on
class Obj1A1BC {
public:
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
    virtual s32 vfB8(s32); virtual s32 vfBC();
};
#pragma cplusplus on
/* One frame of the Role Setup menu. */
extern "C" void RoleMenu_Update(void *arg0) {
    Obj1A1BC *obj = (Obj1A1BC *)arg0;
    Screen_Update();
    if (Input_IsAcceptPressed(0)) {
        if (obj->vfB8(ListCursor_GetIndex((char *)arg0 + 0x293C))) {
            Screen_SetState(arg0, 7);
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
        }
    } else if (Input_IsCancelPressed(0)) {
        if (obj->vfBC()) {
            Screen_SetState(arg0, 7);
            Sound_PlayEffect(Engine_GetSound(), 0x1002);
        }
    } else if (Input_IsLeftPressed(0)) {
        if (ListCursor_MoveLeft((char *)arg0 + 0x293C)) {
            RoleMenu_DrawCursor(arg0);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsRightPressed(0)) {
        if (ListCursor_MoveRight((char *)arg0 + 0x293C)) {
            RoleMenu_DrawCursor(arg0);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    }
}
#pragma cplusplus reset
/* Opens the screen of the option chosen in the Role Setup menu. */
extern "C" int RoleMenu_SelectOption(Obj18C80 *arg0, s32 arg1) {
    switch (arg1) {
    case 0:
        arg0->vfC0(0x65, 0);
        break;
    case 1:
        arg0->vfC0(0x63, 0);
        break;
    case 2:
        arg0->vfC0(0x66, 0);
        break;
    }
    Scene_SaveCursor(Scene_GetManager(), Scene_GetCurrent(Scene_GetManager()), arg1);
    return 1;
}
#pragma cplusplus on
/* Leaves the Role Setup menu. */
extern "C" int RoleMenu_GoBack(void *arg0) {
    ((V1A3AC *)arg0)->vfC0(0x1a1, 0);
    return 1;
}
#pragma cplusplus off
s32 Scene_GetPrevious(void *);
void RoleMenu_BuildHelp(void *);
extern s32 lbl_1_data_2338[];
void Screen_AddTitle(void *menu, s32 file, s32 id);
void Screen_AddPictureGroup(void *menu, s32 file, s32 id, s32 layer);
void ListCursor_InitLine(void *cursor, s32 rows, s32 cols, s32 wrap);
#pragma cplusplus on
extern "C" void MenuScreen_BuildBackground(void);
extern "C" void MenuScreen_BuildParts(void);
extern "C" void MenuScreen_CompilePictures(void);
extern "C" void MenuScreen_HideSheet(void);
extern "C" void MenuScreen_OpenSheet(void);
extern "C" void MenuScreen_ShowSheet(void);
extern "C" void Screen_AreFilesReady(void);
extern "C" void Screen_EndSheet(void);
extern "C" void Screen_ForgetChild(void);
extern "C" void Screen_GoBack(void);
extern "C" void Screen_GoToNextScene(void);
extern "C" void Screen_IsEnterOver(void);
extern "C" void Screen_IsLeaveOver(void);
extern "C" void Screen_Resume(void);
extern "C" void Screen_RunState(void);
extern "C" void Screen_SetNextScene(void);
extern "C" void Screen_ShowMainLayers(void);
extern "C" void Screen_StartBuild(void);
extern "C" void Screen_StartSlideIn(void);
extern "C" void Screen_StartSlideOut(void);
extern "C" void Screen_Suspend(void);
extern "C" void Screen_UpdateHide(void);
extern "C" void Screen_UpdateReturn(void);
extern "C" void Screen_UpdateSheet(void);
extern "C" void Screen_WaitFiles(void);
extern "C" void fn_1_10CA0(void);
extern "C" void fn_1_1431C(void);
extern "C" void fn_1_14320(void);
extern "C" void fn_1_14330(void);
extern "C" void fn_1_14334(void);
extern "C" void fn_1_14338(void);
extern "C" void fn_1_1433C(void);
extern "C" void fn_1_14340(void);
extern "C" void fn_1_14344(void);
extern "C" void fn_1_14348(void);
extern "C" void fn_1_17308(void);
extern "C" void fn_1_230DD0(void);
extern "C" void ScreenBase_UpdateHelpOverlay(void);
extern "C" void ScreenBase_UpdateExtraState(void);
extern "C" void ScreenBase_OnSuspend(void);
extern "C" void ScreenBase_OnResume(void);
extern "C" void UpdateTask_TryCast(void);
const s32 lbl_1_rodata_4A0[3] = { 31, 2390, 0 };

/* Creates the pictures, the three options and the cursor of the Role Setup menu. */
extern "C" void RoleMenu_BuildParts(void *arg0) {
    s32 *res = lbl_1_data_2338;
    s32 ids[3];
    f32 pos[4] __attribute__((aligned(16)));
    s32 *id;
    char *slot;
    s32 i;
    if (Scene_GetPrevious(Scene_GetManager()) >= 0x4E && Scene_GetPrevious(Scene_GetManager()) <= 0x69) {
        fn_1_E5030(arg0, 0x956, res[0]);
    } else {
        Screen_AddTitle(arg0, 0x956, res[6]);
    }
    Screen_AddPictureGroup(arg0, 0x956, res[1], 0xB);
    RoleMenu_BuildHelp(arg0);
    M2C_FIELD(arg0, void **, 0x2938) = CursorFrame_New(Screen_GetLayer(arg0, 0xB), 6);
    Pane_SetRoot(M2C_FIELD(arg0, void **, 0x2938), 0);
    M2C_FIELD(arg0, Obj2 **, 0x2938)->vf10(0);
    CursorFrame_SetSize(M2C_FIELD(arg0, void **, 0x2938), 147.0f, 214.0f);
    ids[0] = res[2];
    ids[1] = res[3];
    ids[2] = res[4];
    id = ids;
    slot = (char *)arg0 + 0x29B0;
    for (i = 0; i < 3; i++) {
        Math_ClearVec4(pos);
        Layout_LoadPoint(slot, 0x956, *id);
        id++;
        slot += 16;
    }
    ListCursor_InitLine((char *)arg0 + 0x293C, 3, 1, 0);
}
#pragma cplusplus reset
/* Tells which scene ran before the present one. */
s32 Scene_GetPrevious(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x40C);
}

#pragma cplusplus on
class VObj1A558Sub {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32);
};
/* Puts the cursor of the Role Setup menu on the chosen option. */
extern "C" void RoleMenu_DrawCursor(void *arg0) {
    f32 pos[2] __attribute__((aligned(16)));
    s32 idx;
    Math_ClearVec4(pos);
    M2C_FIELD(arg0, VObj1A558Sub **, 0x2938)->vf10(1);
    idx = ListCursor_GetIndex((char *)arg0 + 0x293C);
    Math_CopyVec4_F118(pos, (char *)arg0 + idx * 16 + 0x29B0);
    Pane_SetPosXY(M2C_FIELD(arg0, void **, 0x2938), pos[0], pos[1]);
    RoleMenu_DrawHelp(arg0, idx);
}
#pragma cplusplus reset

/* Creates the text line that explains each option. */
void RoleMenu_BuildHelp(void *arg0) {
    extern s32 lbl_1_data_234C[];
    void Layout_LoadPoint(void *, s32, s32);
    void *HelpBox_New(s32, s32, s32);
    void Pane_SetRoot(void *, s32);
    void HelpBox_SetLines(void *, s32);
    f32 pos[2] __attribute__((aligned(16)));
    Math_ClearVec4(pos);
    Layout_LoadPoint(pos, 0x956, lbl_1_data_234C[0]);
    M2C_FIELD(arg0, void **, 0x29A8) = HelpBox_New(Screen_GetLayer(arg0, 4), 0x100, 0x30);
    Pane_SetRoot(M2C_FIELD(arg0, void **, 0x29A8), 0);
    Pane_SetPosXY(M2C_FIELD(arg0, void **, 0x29A8), pos[0], pos[1]);
    HelpBox_SetLines(M2C_FIELD(arg0, void **, 0x29A8), 1);
}

__declspec(section ".rodata") static Rod4B4 lbl_1_rodata_4B4 = { { 37, 38, 39 } };
/* Changes the text that explains the chosen option. */
void RoleMenu_DrawHelp(void *arg0, s32 arg1) {
    Rod4B4 s = lbl_1_rodata_4B4;
    HelpBox_SetText(M2C_FIELD(arg0, void **, 0x29A8), Arrange_GetHelpText(s.v[arg1]));
}

void * lbl_1_data_2230[66] = {
    0, 0, (void *)FielderRoleMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)FielderRoleMenu_Release, (void *)FielderRoleMenu_Init, (void *)Screen_AreFilesReady,
    (void *)FielderRoleMenu_LoadFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild,
    (void *)FielderRoleMenu_Build, (void *)Screen_UpdateEnter, (void *)FielderRoleMenu_Update,
    (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet,
    (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348,
    (void *)fn_1_14344, (void *)FielderRoleMenu_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340,
    (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver,
    (void *)FielderRoleMenu_SelectOption, (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320,
    (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground,
    (void *)MenuScreen_BuildParts, (void *)FielderRoleMenu_BuildParts, (void *)FielderRoleMenu_DrawCursor,
    (void *)FielderRoleMenu_StartScroll, (void *)fn_1_185B4, (void *)FielderRoleMenu_GetPlayers,
    (void *)FielderRoleMenu_GetPlayerCount, (void *)FielderRoleMenu_IsPlayerListed,
    (void *)FielderRoleMenu_DrawMarks, (void *)FielderRoleMenu_LoadRoles, (void *)FielderRoleMenu_KeepRoles,
    (void *)FielderRoleMenu_DrawHelp
};
s32 lbl_1_data_2338[5] = { 0x40000278, 0x4000020c, 0x40000064, 0x40000068, 0x4000006c };
s32 lbl_1_data_234C[1] = { 0x40000060 };
s32 lbl_1_data_2350[1] = { 0x400002b4 };
void *lbl_1_data_2354[55] = {
    0, 0, (void *)RoleMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)RoleMenu_Release, (void *)RoleMenu_Init, (void *)Screen_AreFilesReady, (void *)RoleMenu_LoadFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)RoleMenu_Build, (void *)Screen_UpdateEnter,
    (void *)RoleMenu_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)RoleMenu_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)RoleMenu_SelectOption, (void *)RoleMenu_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts
};
