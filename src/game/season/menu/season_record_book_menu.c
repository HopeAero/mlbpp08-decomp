/* Functions from 0x0055C88C to 0x00573DB0 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "engine/2d/pane.h"
extern s32 lbl_1_data_1484E0[2];
s32 lbl_1_data_1484E8[2];
s32 lbl_1_data_1484F0[2];
s32 lbl_1_data_1484F8[2][20];
static s32 lbl_1_data_1484E0[2];
s32 lbl_1_data_1484E8[2];
s32 lbl_1_data_1484F0[2];
s32 lbl_1_data_1484F8[2][20];
#pragma cplusplus on
extern "C" s32 Input_IsPreviousTabPressed(s32);
extern "C" s32 Input_IsNextTabPressed(s32);
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" void SeasonScreen_FinishWithSound(void *, s32, s32);
struct Obj5718C8 { char pad[0xF0]; s32 mF0; };
typedef void (Obj5718C8::*Obj5718C8Fn)();
struct Obj57068C {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual s32 v3C();
};
extern "C" void Screen_Update(void *);
#pragma cplusplus reset
extern void NumberText_SetAverage(void *, s32, s32);
extern void NumberText_SetEra(void *, s32, s32);
extern void NumberText_SetValue(void *, s32, s32, s32);
extern void SeasonLayout_GetPicturePosition(void *, void *, s32);
extern void Picture_Load(void *, s32, s32);
extern void Pane_SetPos(void *, void *);
typedef struct { s32 a, b, c; } Words3_5739;
static inline void cp573174(void *dst, void *src) {
    *(Words3_5739 *)dst = *(Words3_5739 *)src;
}

extern void *Scene_GetManager(void);
extern void *SeasonScreen_Create(void *);
extern void SeasonScreen_Init(void *);
extern void fn_1_16070(void *, s32);
#pragma cplusplus on
struct Obj56562C {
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
extern void *Screen_GetLayer();
extern void *HelpPane_New(void *, void *, int);
extern void fn_1_230DD0(void *);
extern void fn_1_17308(void *);
extern void SeasonScreen_Refresh(void *);
extern void fn_1_E4D1C(void *);
extern void Memory_Delete(void *);
extern void fn_1_14348(void *);
extern void ListCursor_Destroy(void *, s32);
typedef struct Unk55CDA8 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Unk55CDA8;
void SeasonScreen_Build(void *);
void SeasonScreen_RequestCommonFiles(void *);
void Scene_SetFiles(void *, void *, s32);
void fn_1_230268(void *);
extern void SeasonRecordBookMenu_FillRecordCategory(void *);
extern void SeasonRecordBookMenu_ShowCategoryList(void *);
extern void Screen_Update(void *);
void SeasonRecordBookMenu_InstallStepMethod(void *, Unk55CDA8 *);
typedef struct Unk5609EC {
    Unk55CDA8 e[3];
} Unk5609EC;
extern void SeasonRecordBookMenu_HandleCategories(void *);
extern void SeasonRecordBookMenu_HandleRecordDetails(void *);
extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsCancelPressed(s32);
extern void *lbl_1_data_1487A8[];
extern void Math_ClearVec4(void *);
extern void *memset(void *, int, unsigned long);
#pragma cplusplus on
class Unk56093C {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};
class Unk560C38 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C();
    virtual void vf50(s32, s32);
};
#define VSLOT4B(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
extern "C" void Memory_Delete(void *);
class Unk5608BC {
public:
    char pad[0x2B9C];
    void (Unk5608BC::*cb)();
};
class Obj55EFBC {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14();
    virtual void vf18(); virtual void vf1C(void *); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual s32 vf64();
};
extern s32 lbl_1_data_148930[][2]; /* [1]: title, [2]: icon, [3]...: name[2][30] */
extern const s32 rowCounts563880[];
#pragma cplusplus reset
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
extern void Screen_SetState(void *, s32);

extern void SeasonScreen_Destroy(void *, int);

#pragma cplusplus on

#pragma dont_inline on
#pragma cplusplus on
extern "C" s32 ScrollListBase_GetIndex(void);
extern "C" void ScrollList_SetCount(void *, s32, s32);

#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
struct Vec55EDF4 { f32 x, y, z, w; } __attribute__((aligned(16)));
struct V_560D1C;
extern "C" {
V_560D1C *ScrollListBase_GetLayerNode(void *, s32);
}
#pragma dont_inline on
#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset
#pragma dont_inline reset
#pragma cplusplus reset

extern struct Data148238 { s32 pad[4]; s32 a[12]; s32 b[0x28]; s32 c[8]; s32 d[8]; s32 rest[8]; } lbl_1_data_148238;

void *SeasonRecordBookMenu_Create(void *arg0);

#pragma use_lmw_stmw on
#pragma cplusplus on
struct D560334 { virtual ~D560334(); };
struct T560334 { D560334 *a; D560334 *b; D560334 *c; };
struct S560334 {
    char p0[0x2b98]; D560334 *x2b98;
    char p1[0x2c60 - 0x2b9c]; D560334 *x2c60, *x2c64, *x2c68;
    D560334 *a2c6c[10];
    D560334 *x2c94, *x2c98, *x2c9c;
    D560334 *a2ca0[10];
    D560334 *a2cc8[10];
    D560334 *a2cf0[10];
    D560334 *a2d18[10];
    char p2[0x2d48 - 0x2d40];
    D560334 *a2d48[10];
    D560334 *a2d70[10];
    D560334 *x2d98, *pageLabel;
    char p3[0x2da4 - 0x2da0];
    D560334 *rowPictures[20];
    D560334 *categoryLabels[20];
    char p4[0x2e48 - 0x2e44];
    T560334 a2e48[10];
    D560334 *a2ec0[10];
    D560334 *a2ee8[10];
};
extern "C" void fn_1_E4D1C(void *);
#define DEL(p) if (p) { delete p; p = 0; }

#pragma cplusplus reset
#pragma use_lmw_stmw reset

void SeasonScreen_RequestExtraFile(void *, s32);
extern u8 lbl_1_rodata_37CC8[16];

extern void SeasonRecordBookMenu_BuildRecordBook(void *);
extern void SeasonRecordBookMenu_SetStep(void *, s32);

extern void SeasonRecordBookMenu_FillRecordCategory(void *);
extern void SeasonRecordBookMenu_ShowCategoryList(void *);
extern void Screen_Update(void *);
#pragma cplusplus on

extern "C" void Screen_UpdateHide(void *);

#pragma cplusplus reset

#pragma cplusplus on

extern "C" void Screen_UpdateReturn(void *);

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void ScrollList_ResetToTop(void *, s32);
#pragma dont_inline on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void Picture_Load(void *, s32, s32);
static s32 lbl_1_data_1484E0[2] = { 0x4000026C, 0 };
s32 lbl_1_data_1484E8[2] = { 0x400A19FC, 0x400001FC };
s32 lbl_1_data_1484F0[2] = { 0x400A2014, 0x40020CA4 };
s32 lbl_1_data_1484F8[2][20] = {
    { 0x400A2080, 0x400A20C8, 0x400A2110, 0x400A2158, 0x400A21A0, 0x400A21E8, 0x400A2230, 0x400A2278,
      0x400A22C0, 0x400A2308, 0x400A2350, 0x400A2398, 0x400A23E0, 0x400A2428, 0x400A2470, 0x400A24B8 },
    { 0x40020D10, 0x40020D58, 0x40020DA0, 0x40020DE8, 0x40020E30, 0x40020E78, 0x40020EC0, 0x40020F08,
      0x40020F50, 0x40020F98, 0x40020FE0, 0x40021028, 0x40021070, 0x400210B8, 0x40021100, 0x400211D8 },
};
struct V_560D1C {
    virtual void v0(); virtual void v1(); virtual void v2(s32); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(f32 *);
};
struct S_560D1C {
    u8 pad0[0x2BB0];
    s32 x2BB0;
    s32 x2BB4;
    u8 x2BB8;
    u8 pad2BB9[0x77];
    f32 x2C30[12];
    V_560D1C *x2C60;
    u8 pad2C64[0xE0];
    V_560D1C *categoryList;
};
extern "C" void Math_ClearVec4(void *);
extern "C" void Math_CopyVec4_F118(void *, void *);
extern "C" V_560D1C *ScrollListBase_GetLayerNode(void *, s32);
extern "C" void SeasonRecordBookMenu_SetStep(void *, s32);
extern "C" void SeasonRecordBookMenu_FillCategoryChoices(u8 *);

#pragma cplusplus off
static const s32 r0_561274[6] = { 0xBDE, 0xD4A, 0xFA4, 0x1039, 0, 0 };
static const s32 rc_561274[2] = { 0x10, 0x10 };
const s32 lbl_1_rodata_37CE8[16] = { 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15 };
const s32 lbl_1_rodata_37D28[16] = { 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15 };
/* a point at the origin: the weak copy of the header constructor */
#pragma dont_inline on
__declspec(weak) void Math_ClearVec4(void *point) {
    f32 *p = (f32 *)point;
    p[0] = p[1] = p[2] = 0.0f;
    p[3] = 1.0f;
}
#pragma dont_inline reset
/* Prepares the single-season record book. */
void *SeasonRecordBookMenu_Create(void *arg0) {
    s32 *p = (s32 *)arg0;
    u8 *e;
    u8 *i;
    SeasonScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_1487A8);
    p[0x2B98 / 4] = 0;
    p[0x2BA8 / 4] = 0;
    p[0x2BAC / 4] = 0;
    *((u8 *)arg0 + 0x2BB8) = 0;
    p[0x2BBC / 4] = -1;
    ListCursor_Create((u8 *)arg0 + 0x2BC0);
    Math_ClearVec4((u8 *)arg0 + 0x2C30);
    i = (u8 *)arg0 + 0x2C40;
    e = (u8 *)arg0 + 0x2C60;
    do {
        Math_ClearVec4(i);
        i += 0x10;
    } while (i < e);
    p[0x2C60 / 4] = 0;
    p[0x2C64 / 4] = 0;
    p[0x2C68 / 4] = 0;
    p[0x2D40 / 4] = 0;
    p[0x2D44 / 4] = 0;
    p[0x2D98 / 4] = 0;
    p[0x2D9C / 4] = 0;
    memset((u8 *)arg0 + 0x2DA4, 0, 0x50);
    memset((u8 *)arg0 + 0x2DF4, 0, 0x50);
    memset((u8 *)arg0 + 0x2C6C, 0, 0x28);
    memset((u8 *)arg0 + 0x2C94, 0, 0xC);
    memset((u8 *)arg0 + 0x2CA0, 0, 0x28);
    memset((u8 *)arg0 + 0x2CC8, 0, 0x28);
    memset((u8 *)arg0 + 0x2CF0, 0, 0x28);
    memset((u8 *)arg0 + 0x2D18, 0, 0x28);
    memset((u8 *)arg0 + 0x2D48, 0, 0x28);
    memset((u8 *)arg0 + 0x2D70, 0, 0x28);
    memset((u8 *)arg0 + 0x2E48, 0, 0x78);
    memset((u8 *)arg0 + 0x2EC0, 0, 0x28);
    memset((u8 *)arg0 + 0x2EE8, 0, 0x28);
    return arg0;
}

/* Cleans up the single-season record book. */
void *SeasonRecordBookMenu_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        ListCursor_Destroy((u8 *)arg0 + 0x2BC0, -1);
        SeasonScreen_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void SeasonRecordBookMenu_Init(Obj56562C *arg0) {
    SeasonScreen_Init(arg0);
    fn_1_16070(arg0->vfD0(), 0);
}
#pragma cplusplus reset
#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" void fn_1_E4D1C(void *);
#define DEL(p) if (p) { delete p; p = 0; }
/* Clears the controls from the single-season record book. */
extern "C" void SeasonRecordBookMenu_Release(S560334 *self) {
    fn_1_E4D1C(self);
    for (s32 i = 0; i < 20; i++) {
        DEL(self->rowPictures[i]);
        DEL(self->categoryLabels[i]);
    }
    for (s32 i = 0; i < 10; i++) {
        DEL(self->a2c6c[i]);
        DEL(self->a2ca0[i]);
        DEL(self->a2cc8[i]);
        DEL(self->a2cf0[i]);
        DEL(self->a2d18[i]);
        DEL(self->a2d48[i]);
        DEL(self->a2d70[i]);
        DEL(self->a2e48[i].a);
        DEL(self->a2e48[i].b);
        DEL(self->a2e48[i].c);
        DEL(self->a2ec0[i]);
        DEL(self->a2ee8[i]);
    }
    DEL(self->x2d98);
    DEL(self->pageLabel);
    DEL(self->x2c60);
    DEL(self->x2c68);
    DEL(self->x2c94);
    DEL(self->x2c98);
    DEL(self->x2c9c);
    DEL(self->x2b98);
    DEL(self->x2c64);
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
/* Starts the entrance to the single-season record book. */
extern "C" void SeasonRecordBookMenu_StartEnter(void *arg0) {
    fn_1_14348(arg0);
    (*(Unk56093C **)((u8 *)arg0 + 0x2C60))->vf10(0);
}

/* Refreshes the single-season record book. */
extern "C" void SeasonRecordBookMenu_Refresh(void *arg0) {
    SeasonScreen_Refresh(arg0);
    (*(Unk56093C **)((u8 *)arg0 + 0x2C60))->vf10(1);
}

/* Starts leaving the single-season record book. */
extern "C" void SeasonRecordBookMenu_StartLeave(void *arg0) {
    fn_1_17308(arg0);
    (*(Unk56093C **)((u8 *)arg0 + 0x2C60))->vf10(0);
}

#pragma cplusplus reset

/* Loads the resources for the single-season record book screen. */
void SeasonRecordBookMenu_RequestFiles(void *arg0) {
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), lbl_1_rodata_37CC8, 1);
    SeasonScreen_RequestCommonFiles(arg0);
    SeasonScreen_RequestExtraFile(arg0, 3);
}

extern void SeasonRecordBookMenu_BuildRecordBook(void *);
extern void SeasonRecordBookMenu_SetStep(void *, s32);
/* Builds the single-season record book. */
void SeasonRecordBookMenu_Build(void *arg0) {
    SeasonScreen_Build(arg0);
    SeasonRecordBookMenu_BuildRecordBook(arg0);
    SeasonRecordBookMenu_SetStep(arg0, 0);
}

extern void SeasonRecordBookMenu_FillRecordCategory(void *);
extern void SeasonRecordBookMenu_ShowCategoryList(void *);
extern void Screen_Update(void *);
#pragma cplusplus on
/* Updates the single-season record book. */
extern "C" void SeasonRecordBookMenu_Update(Unk5608BC *arg0) {
    Screen_Update(arg0);
    (arg0->*(arg0->cb))();
}

/* Hides the record book and its selection frame. */
extern "C" void SeasonRecordBookMenu_UpdateHide(void *arg0) {
    Screen_UpdateHide(arg0);
    (*(Unk56093C **)((u8 *)arg0 + 0x2C60))->vf10(0);
}

#pragma cplusplus reset

#pragma cplusplus on
/* Switches between record categories and their details while the screen is hidden. */
extern "C" void SeasonRecordBookMenu_ShowHiddenPage(void *arg0) {
    fn_1_230DD0(arg0);
    (*(Unk56093C **)((u8 *)arg0 + 0x2C60))->vf10(0);
    if (*(s32 *)((u8 *)arg0 + 0x2BBC) == 2) {
        SeasonRecordBookMenu_FillRecordCategory(arg0);
    } else if (*(s32 *)((u8 *)arg0 + 0x2BBC) == 0) {
        SeasonRecordBookMenu_ShowCategoryList(arg0);
    }
}

/* Brings the record book back without showing the selection frame yet. */
extern "C" void SeasonRecordBookMenu_UpdateReturn(void *arg0) {
    Screen_UpdateReturn(arg0);
    (*(Unk56093C **)((u8 *)arg0 + 0x2C60))->vf10(0);
}

extern "C" void SeasonRecordBookMenu_UpdateCategorySlide(S_560D1C *);
__declspec(section ".rodata") static Unk5609EC lbl_1_rodata_37D70 = { { { 0, -1, (s32)SeasonRecordBookMenu_HandleCategories }, { 0, -1, (s32)SeasonRecordBookMenu_UpdateCategorySlide }, { 0, -1, (s32)SeasonRecordBookMenu_HandleRecordDetails } } };
/* Selects the active step for the single-season record book. */
void SeasonRecordBookMenu_SetStep(void *arg0, s32 arg1) {
    Unk5609EC tbl;
    Unk55CDA8 sel;
    M2C_FIELD(arg0, s32 *, 0x2BBC) = arg1;
    tbl = lbl_1_rodata_37D70;
    sel = tbl.e[arg1];
    SeasonRecordBookMenu_InstallStepMethod(arg0, &sel);
}

#pragma cplusplus reset
/* Installs the behavior for the active step of the single-season record book. */
void SeasonRecordBookMenu_InstallStepMethod(void *__restrict arg0, Unk55CDA8 *__restrict arg1) {
    Unk55CDA8 *dst = (Unk55CDA8 *)((u8 *)arg0 + 0x2B9C);
    dst->unk0 = arg1->unk0;
    dst->unk4 = arg1->unk4;
    dst->unk8 = arg1->unk8;
}

#pragma cplusplus on
#pragma dont_inline on
/* Lets the player change record groups and choose a category. */
extern "C" void SeasonRecordBookMenu_HandleCategories(void *arg0) {
    u8 *self = (u8 *)arg0;
    s32 next;
    (*(Unk56093C **)(self + 0x2C60))->vf10(1);
    if ((*(Obj57068C **)(self + 0x2D44))->v3C() != 0) {
        return;
    }
    if (Input_IsPreviousTabPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1004);
        next = *(s32 *)(self + 0x2BA8) != 1;
        *(s32 *)(self + 0x2BB0) = 0;
        *(s32 *)(self + 0x2BB4) = 1;
        *(s32 *)(self + 0x2BA8) = next;
        *(u8 *)(self + 0x2BB8) = 0;
        ScrollList_ResetToTop(*(void **)(self + 0x2D44), 0);
        SeasonRecordBookMenu_SetStep(arg0, 1);
    } else if (Input_IsNextTabPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1004);
        next = *(s32 *)(self + 0x2BA8) != 1;
        *(s32 *)(self + 0x2BB0) = 0;
        *(s32 *)(self + 0x2BB4) = -1;
        *(s32 *)(self + 0x2BA8) = next;
        *(u8 *)(self + 0x2BB8) = 0;
        ScrollList_ResetToTop(*(void **)(self + 0x2D44), 0);
        SeasonRecordBookMenu_SetStep(arg0, 1);
    } else if (Input_IsAcceptPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        *(s32 *)(self + 0x2BAC) = ((s32 (*)(void *))ScrollListBase_GetIndex)(*(void **)(self + 0x2D44));
        SeasonRecordBookMenu_SetStep(arg0, 2);
        Screen_SetState(arg0, 0xC);
    } else if (Input_IsCancelPressed(0) != 0) {
        SeasonScreen_FinishWithSound(arg0, 0, 1);
    }
}
#pragma cplusplus reset

#pragma cplusplus on
/* Handles the buttons while a season records table is open. */
extern "C" void SeasonRecordBookMenu_HandleRecordDetails(void *arg0) {
    (*(Unk56093C **)((u8 *)arg0 + 0x2C60))->vf10(0);
    if (Input_IsAcceptPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        SeasonRecordBookMenu_SetStep(arg0, 0);
        Screen_SetState(arg0, 0xC);
        (*(Unk560C38 **)((u8 *)arg0 + 0x2D40))->vf50(0, 1);
    } else if (Input_IsCancelPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        SeasonRecordBookMenu_SetStep(arg0, 0);
        Screen_SetState(arg0, 0xC);
        (*(Unk560C38 **)((u8 *)arg0 + 0x2D40))->vf50(0, 1);
    }
}

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void Picture_Load(void *, s32, s32);
extern "C" void Math_ClearVec4(void *);
extern "C" V_560D1C *ScrollListBase_GetLayerNode(void *, s32);
extern "C" void SeasonRecordBookMenu_SetStep(void *, s32);
extern "C" void SeasonRecordBookMenu_FillCategoryChoices(u8 *);
/* Slides between lists of record categories. */
extern "C" void SeasonRecordBookMenu_UpdateCategorySlide(S_560D1C *self) {
    self->x2C60->v2(0);
    self->x2BB0 += 0x40;
    f32 v[4] __attribute__((aligned(16)));
    Math_ClearVec4(v);
    if (self->x2BB0 < 0x280) {
        Math_CopyVec4_F118(v, self->x2C30);
        v[0] += self->x2BB4 * self->x2BB0;
        ScrollListBase_GetLayerNode(self->categoryList, 6)->v2(0);
    } else if (self->x2BB0 >= 0x280 && self->x2BB0 < 0x500) {
        Math_CopyVec4_F118(v, self->x2C30);
        v[0] += self->x2BB4 * (self->x2BB0 - 0x500);
        ScrollListBase_GetLayerNode(self->categoryList, 6)->v2(0);
        if (!self->x2BB8) {
            self->x2BB8 = 1;
            SeasonRecordBookMenu_FillCategoryChoices((u8 *)self);
        }
    } else if (self->x2BB0 >= 0x500) {
        Math_CopyVec4_F118(v, self->x2C30);
        ScrollListBase_GetLayerNode(self->categoryList, 6)->v2(1);
        SeasonRecordBookMenu_SetStep(self, 0);
    }
    self->categoryList->v8(v);
}
#pragma cplusplus reset

/* Lists the available record categories for the current page. */
extern "C" void SeasonRecordBookMenu_FillCategoryChoices(u8 *arg0) {
    struct Self560EE4 {
        u8 pad0[0x2BA8];
        s32 idx;
        u8 pad1[0x2D44 - 0x2BAC];
        void *categoryList;
        u8 pad2[0x2D9C - 0x2D48];
        void *pageLabel;
        u8 pad3[4];
        Obj55EFBC *rowPictures[20];
        Obj55EFBC *categoryLabels[20];
    };
    extern const s32 lbl_1_rodata_37CE0[];
    Self560EE4 *self = (Self560EE4 *)arg0;
    s32 i;
    Picture_Load(self->pageLabel, 0xBDE, lbl_1_data_1484E8[self->idx]);
    for (i = 0; i < 20; i++) {
        if (i < lbl_1_rodata_37CE0[self->idx]) {
            self->rowPictures[i]->vf10(1);
            Picture_Load(self->rowPictures[i], 0xBDE, lbl_1_data_1484F0[self->idx]);
            self->categoryLabels[i]->vf10(1);
            Picture_Load(self->categoryLabels[i], 0xBDE, lbl_1_data_1484F8[self->idx][i]);
        } else {
            self->rowPictures[i]->vf10(0);
            self->categoryLabels[i]->vf10(0);
        }
    }
    ScrollList_SetCount(self->categoryList, lbl_1_rodata_37CE0[self->idx], 2);
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
struct V56102C {
    virtual void v08(); virtual void v0C(); virtual void v10(int);
    virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38();
    virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(int, int);
};
struct S56102C {
    char p0[0x2b98]; V56102C *x2b98;
    char p1[0x2ba8 - 0x2b9c]; s32 x2ba8;
    char p2[0x2c60 - 0x2bac]; V56102C *x2c60, *x2c64, *x2c68;
    V56102C *a2c6c[10];
    V56102C *x2c94, *x2c98, *x2c9c;
    char p3[0x2d40 - 0x2ca0]; V56102C *x2d40; void *categoryList;
    char p4[0x2d98 - 0x2d48]; V56102C *x2d98, *pageLabel;
    char p5[4];
    V56102C *rowPictures[20];
    V56102C *categoryLabels[20];
};
extern "C" V56102C *ScrollListBase_GetContentNode(void *);
extern "C" V56102C *ScrollListBase_GetScrollBarNode(void *);
extern "C" void PageScrollList_ResetToTop(void *, s32);
extern "C" const s32 lbl_1_rodata_37CE0[];
/* Shows the list of categories again and hides the records table. */
extern "C" void SeasonRecordBookMenu_ShowCategoryList(void *self_) {
    s32 i;
    S56102C *self = (S56102C *)self_;
    self->x2d98->v10(1);
    self->pageLabel->v10(1);
    self->x2c64->v10(1);
    for (i = 0; i < lbl_1_rodata_37CE0[self->x2ba8]; i++) {
        self->rowPictures[i]->v10(1);
        self->categoryLabels[i]->v10(1);
    }
    self->x2c60->v10(1);
    ((V56102C *)(ScrollListBase_GetLayerNode)(self->categoryList, 0))->v10(1);
    ((V56102C *)(ScrollListBase_GetLayerNode)(self->categoryList, 6))->v10(1);
    self->x2c68->v10(0);
    self->x2c94->v10(0);
    self->x2c98->v10(0);
    self->x2c9c->v10(0);
    self->x2b98->v10(0);
    for (s32 j = 0; j < 10; j++) {
        self->a2c6c[j]->v10(0);
    }
    ((V56102C *)(ScrollListBase_GetContentNode)(self->x2d40))->v10(0);
    ((V56102C *)(ScrollListBase_GetScrollBarNode)(self->x2d40))->v10(0);
    self->x2d40->v50(0, 1);
    PageScrollList_ResetToTop(self->x2d40, 0);
}
#pragma cplusplus reset
#pragma cplusplus on
s32 lbl_1_data_148598[2][2] = { { 0x400A48DC, 0x400A4824 }, { 0x400A39AC, 0x400A38F4 } };
s32 lbl_1_data_1485A8[1] = { 0x400A3A78 };
s32 lbl_1_data_1485AC[3] = { 0x400A39E8, 0x400A3A30, 0x0 };
s32 lbl_1_data_1485B8[2][20] = { { 0x400A4230, 0x400A4278, 0x400A42C0, 0x400A4308, 0x400A4350, 0x400A4398, 0x400A43E0, 0x400A4428, 0x400A4470, 0x400A44B8, 0x400A4500, 0x400A4548, 0x400A4590, 0x400A45D8, 0x400A4620, 0x400A4668, 0x0, 0x0, 0x0, 0x0 }, { 0x400A3008, 0x400A3050, 0x400A3098, 0x400A30E0, 0x400A3128, 0x400A3170, 0x400A31B8, 0x400A3200, 0x400A3248, 0x400A3290, 0x400A32D8, 0x400A3320, 0x400A3368, 0x400A33B0, 0x400A33F8, 0x400A34D0, 0x0, 0x0, 0x0, 0x0 } };
s32 lbl_1_data_148658[2][3] = { { 0x400A4E8C, 0x400A4ED4, 0x400A4F1C }, { 0x400A4D88, 0x400A4DD0, 0x400A4E18 } };
s32 lbl_1_data_148670[2] = { 0x400A4FFC, 0x0 };
s32 lbl_1_data_148678[2] = { 0x400A50B0, 0x400A5068 };
static s32 g1A0_561[1] = { 0x40000050 };
static s32 g1A4_561[1] = { 0x40000054 };
static s32 g1A8_561[3] = { 0x4002055c, 0x40020560, 0x40020564 };
static s32 g1B4_561[3] = { 0x40020550, 0x40020554, 0x40020558 };
static s32 g1C0_561[2] = { 0x40000060, 0x40000064 };
static s32 g1C8_561[2] = { 0x40000058, 0x4000005c };
static s32 g1D0_561[2] = { 0x40020570, 0x40020574 };
static s32 g1D8_561[3] = { 0x40020570, 0x40020578, 0x4002057c };
static s32 g1E4_561[1] = { 0x400a2630 };
s32 lbl_1_data_1486C8[2] = { 0x400A26C8, 0x400A26CC };
s32 lbl_1_data_1486D0[1] = { 0x400A26B0 };
static s32 g1F4_561[5] = { 0x400a26c4, 0x400a26bc, 0x400a26c0, 0x400a26b4, 0x400a26b8 };
s32 lbl_1_data_1486E8[2] = { 0x400a1b08, 0x400a1b0c };
s32 lbl_1_data_1486F0[2] = { 0x400a2640, 0x400a2644 };
s32 lbl_1_data_1486F8[2] = { 0x400a2648, 0x400a264c };
s32 lbl_1_data_148700[2] = { 0x400a2634, 0x400a2638 };
s32 lbl_1_data_148708[1] = { 0x400a4a70 };
static s32 g22C_561[1] = { 0x400a4a60 };
s32 lbl_1_data_148710[1] = { 0x400a4a64 };
s32 lbl_1_data_148714[1] = { 0x400a4a6c };
s32 lbl_1_data_148718[2] = { 0x400a4a74, 0x400a4a78 };
s32 lbl_1_data_148720[1] = { 0x400a263c };
s32 lbl_1_data_148728[16] = { 0x0, 0x1, 0x2, 0x3, 0x4, 0x5, 0x6, 0x7, 0x8, 0x9, 0xA, 0xB, 0xC, 0xD, 0xE, 0xF };
s32 lbl_1_data_148768[16] = { 0x0, 0x1, 0x2, 0x3, 0x4, 0x5, 0x6, 0x7, 0x8, 0x9, 0xA, 0xB, 0xC, 0xD, 0xE, 0xF };
extern "C" void PageScrollList_SetCount(void *, s32);
class O561274 { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(s32); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C(); virtual void v50(s32, s32); };
typedef struct { u8 p0[0x24]; u16 id; u8 p26[7]; s8 face; } P561274;
typedef struct {
    u8 p0[0x2B98]; O561274 *x2b98;
    u8 p1[0x2BA8 - 0x2B9C]; s32 mode; s32 sel;
    u8 p2[0x2C40 - 0x2BB0]; u8 pos[16]; u8 pos2[16];
    O561274 *x2c60; O561274 *x2c64; O561274 *x2c68; O561274 *x2c6c[10];
    O561274 *x2c94; O561274 *x2c98; O561274 *x2c9c; O561274 *x2ca0[10]; O561274 *x2cc8[10];
    O561274 *x2cf0[10]; O561274 *x2d18[10]; void *x2d40; void *categoryList; O561274 *x2d48[10]; void *x2d70[10];
    O561274 *x2d98; O561274 *pageLabel; u8 p3[4]; O561274 *rowPictures[20]; O561274 *categoryLabels[20]; u8 p4[0x2E48 - 0x2E44]; void *x2e48[10][3]; u8 pe[0x28]; O561274 *x2ee8[10];
} S561274;
#pragma dont_inline off
static inline s32 lines_561274(S561274 *self) {
    s32 n = 2;
    if (self->mode == 1) {
        n = 3;
    }
    return n;
}
extern "C" void Window_Clear(void *);
extern "C" void Window_AddPanelByPair(void *self, s32 a, void *b, s32 d, void *e);
extern "C" void Window_AddText(void *arg0, void *arg1, s32 arg2, void *arg3, s32 arg4);
extern "C" void Window_AddPicture(void *arg0, void *arg1, s32 arg2, void *arg3, s32 arg4);
extern "C" void Window_FlushBatch(void *arg0);
extern "C" void HelpPane_SetText(void *arg0, s32 arg1);
extern "C" void StatText_Get(s32 arg0, s32 arg1);
extern "C" u8 *Record_GetSeasonBatting(s32 arg0, s32 arg1);
extern "C" s32 Record_IsEmpty(void *arg0);
extern "C" void NumberText_SetRateToOne(void *arg0, u16 arg1, s32 arg2);
extern "C" void NumberText_SetSlugging(void *arg0, u32 arg1, s32 arg2);
extern "C" u8 *Record_GetSeasonPitching(s32 arg0, s32 arg1);
extern "C" void NumberText_SetPercentage(void *arg0, u16 arg1, s32 arg2);
extern "C" void NumberText_SetFloat(void *, s32, f32, s32, s32);
extern "C" void RecordPlayerFace_ShowRecordHolder(void *arg0, void *arg1);
extern "C" s32 Record_IsActive(void *arg0);
extern "C" void NumberText_SetColor(void *arg0, s32 arg1);
extern "C" s32 Record_IsRetired(void *arg0);
extern "C" void TeamName_Show(void *self_, void *id, s32 w, s32 x_);
extern "C" int fn_1_61B2EC(void *arg0);
extern "C" void TeamName_ShowTeam(void *arg0, s32 arg1);
extern "C" int Record_GetTeam(void *arg0);
/* Shows the record holders for the selected season batting or pitching statistic. */
extern "C" void SeasonRecordBookMenu_FillRecordCategory(void *self_) {
    s32 count;
    s32 i;
    P561274 *p;
    S561274 *self = (S561274 *)self_;
    s32 n;
    s32 k;
    s32 j;
    self->x2d98->v10(0);
    self->pageLabel->v10(0);
    self->x2c64->v10(0);
    for (k = 0; k < rc_561274[self->mode]; k++) {
        self->rowPictures[k]->v10(0);
        self->categoryLabels[k]->v10(0);
    }
    self->x2c60->v10(0);
    ((O561274 *)ScrollListBase_GetLayerNode(self->categoryList, 0))->v10(0);
    ((O561274 *)ScrollListBase_GetLayerNode(self->categoryList, 6))->v10(0);
    n = lines_561274(self);
    self->x2c68->v10(1);
    ((void (*)(void *))Window_Clear)(self->x2c68);
    ((void (*)(void *, s32, void *, s32, s32))Window_AddPanelByPair)(self->x2c68, 0xBDE, lbl_1_data_1486C8, 0, n);
    ((void (*)(void *, s32, s32, s32, s32))Window_AddText)(self->x2c68, 0xBDE, lbl_1_data_148598[self->mode][0], 0, 0);
    ((void (*)(void *, s32, s32, s32, s32))Window_AddText)(self->x2c68, 0xBDE, lbl_1_data_148598[self->mode][1], 0, 0);
    ((void (*)(void *, s32, s32, s32, s32))Window_AddPicture)(self->x2c68, 0xBDE, lbl_1_data_1485A8[0], 0, 0);
    ((void (*)(void *, s32, s32, s32, s32))Window_AddPicture)(self->x2c68, 0xBDE, lbl_1_data_1485B8[self->mode][self->sel], 0xBDE, lbl_1_data_1486D0[0]);
    self->x2c94->v10(1);
    self->x2c98->v10(1);
    self->x2c9c->v10(1);
    ((void (*)(void *))Window_FlushBatch)(self->x2c68);
    self->x2b98->v10(1);
    if (self->mode == 1) {
        ((void (*)(void *, void *))HelpPane_SetText)(self->x2b98, ((void *(*)(s32, s32))StatText_Get)(3, lbl_1_rodata_37D28[self->sel]));
    } else {
        ((void (*)(void *, void *))HelpPane_SetText)(self->x2b98, ((void *(*)(s32, s32))StatText_Get)(2, lbl_1_rodata_37CE8[self->sel]));
    }
    ((O561274 *)ScrollListBase_GetContentNode(self->x2d40))->v10(1);
    ((O561274 *)ScrollListBase_GetScrollBarNode(self->x2d40))->v10(1);
    ((O561274 *)self->x2d40)->v50(1, 1);
    PageScrollList_ResetToTop(self->x2d40, 0);
    count = 0;
    for (i = 0; i < 10; i++) {
        self->x2c6c[i]->v10(1);
        for (j = 0; j < 3; j++) {
            Picture_Load(self->x2e48[i][j], 0xBDE, lbl_1_data_148658[self->mode][j]);
        }
        Pane_SetPos(self->x2cf0[i], self->pos);
        self->x2d18[i]->v10(0);
        if (self->mode == 1) {
            p = ((P561274 *(*)(s32, s32))Record_GetSeasonBatting)(lbl_1_data_148768[self->sel], i + 1);
            if (((s32 (*)(void *))Record_IsEmpty)(p)) {
                self->x2c6c[i]->v10(0);
                continue;
            }
            NumberText_SetValue(self->x2cc8[i], p->face + 0x7D0, 1, 0);
            switch (lbl_1_data_148768[self->sel]) {
            case 1:
                NumberText_SetAverage(self->x2cf0[i], p->id, 0);
                break;
            case 6:
                ((void (*)(void *, s32, s32))NumberText_SetRateToOne)(self->x2cf0[i], p->id, 0);
                break;
            case 7:
                ((void (*)(void *, s32, s32))NumberText_SetSlugging)(self->x2cf0[i], p->id, 0);
                break;
            default:
                NumberText_SetValue(self->x2cf0[i], p->id, 1, 0);
                break;
            }
        } else {
            p = ((P561274 *(*)(s32, s32))Record_GetSeasonPitching)(lbl_1_data_148728[self->sel], i + 1);
            if (((s32 (*)(void *))Record_IsEmpty)(p)) {
                self->x2c6c[i]->v10(0);
                continue;
            }
            NumberText_SetValue(self->x2cc8[i], p->face + 0x7D0, 1, 0);
            switch (lbl_1_data_148728[self->sel]) {
            case 6:
                ((void (*)(void *, s32, s32))NumberText_SetPercentage)(self->x2cf0[i], p->id, 0);
                break;
            case 7:
                NumberText_SetEra(self->x2cf0[i], p->id, 0);
                break;
            case 1:
                Pane_SetPos(self->x2cf0[i], self->pos2);
                NumberText_SetValue(self->x2cf0[i], p->id / 3, 1, 0);
                s32 rem = p->id % 3;
                self->x2d18[i]->v10(1);
                ((void (*)(void *, s32, s32, s32, f32))NumberText_SetFloat)(self->x2d18[i], 1, 0, 0, 0.1f * (f32)rem);
                break;
            default:
                NumberText_SetValue(self->x2cf0[i], p->id, 1, 0);
                break;
            }
        }
        ((void (*)(void *, void *))RecordPlayerFace_ShowRecordHolder)(self->x2d48[i], p);
        if (((s32 (*)(void *))Record_IsActive)(p)) {
            self->x2ca0[i]->v10(1);
            NumberText_SetValue(self->x2ca0[i], *(u32 *)((u8 *)p + 0x2C) >> 28, 1, 0);
            ((void (*)(void *, s32))NumberText_SetColor)(self->x2ca0[i], (*(u32 *)((u8 *)p + 0x2C) >> 28) == 1);
            self->x2ee8[i]->v10(1);
            Picture_Load(self->x2ee8[i], 0xBDE, lbl_1_data_148678[self->mode]);
        } else {
            self->x2ca0[i]->v10(0);
            self->x2ee8[i]->v10(0);
        }
        if (((s32 (*)(void *))Record_IsRetired)(p)) {
            ((void (*)(void *, s32, s32, s32))TeamName_Show)(self->x2d70[i], ((s32 (*)(void *))fn_1_61B2EC)(p), 2, 0);
        } else {
            ((void (*)(void *, s32))TeamName_ShowTeam)(self->x2d70[i], ((s32 (*)(void *))Record_GetTeam)(p));
        }
        count++;
    }
    if (count) {
        PageScrollList_SetCount(self->x2d40, count);
    } else {
        ((O561274 *)self->x2d40)->v30(0);
        ((O561274 *)ScrollListBase_GetScrollBarNode(self->x2d40))->v10(0);
    }
}
#pragma opt_propagation reset
#pragma cplusplus reset
#pragma cplusplus on
struct V561 { f32 x, y, z, w; V561() {} } __attribute__((aligned(16)));
typedef struct Q561 { s32 a, b, c, d; } Q561;
struct O561 { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
struct P561 { virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void vf28(void *); };
struct R561 { virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C(); virtual void vf50(s32, s32); };
struct S561v { virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C(); virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C(); virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9C(); virtual void vA0(); virtual void vA4(); virtual void vA8(); virtual void vAC(); virtual void vB0(); virtual void vB4(); virtual void vB8(); virtual void vBC(); virtual void vC0(); virtual void vC4(); virtual void vC8(); virtual void vCC(); virtual void vD0(); virtual void vD4(); virtual void vD8(); virtual void vDC(); virtual void vE0(); virtual void vE4(); virtual void vE8(); virtual void vEC(); virtual void vF0(); };
typedef struct S561 {
    u8 p0[0x2b98];
    O561 *x2b98;
    u8 p1[0x2ba8 - 0x2b9c];
    s32 x2ba8;
    u8 p2[0x2c30 - 0x2bac];
    u8 x2c30[0x10];
    u8 x2c40[0x10];
    u8 x2c50[0x10];
    void *x2c60;
    void *x2c64;
    O561 *x2c68;
    O561 *x2c6c[10];
    O561 *x2c94;
    O561 *x2c98;
    O561 *x2c9c;
    O561 *x2ca0[10];
    O561 *x2cc8[10];
    O561 *x2cf0[10];
    O561 *x2d18[10];
    R561 *x2d40;
    P561 *categoryList;
    void *x2d48[10];
    void *x2d70[10];
    void *x2d98;
    void *pageLabel;
    u8 p3[0x2da4 - 0x2da0];
    void *rowPictures[20];
    void *categoryLabels[20];
    u8 p4[0x2e48 - 0x2e44];
    void *x2e48[10][3];
    void *x2ec0[10];
    void *x2ee8[10];
} S561;
extern "C" {
void Math_SetRect(void);
void Picture_AddFromFile(void);
void Picture_AddFromFileAt(void);
void NumberText_SetAlign(void);
void Rect_GetWidth(void);
void Rect_GetHeight(void);
void PageArrows_MoveIconsToLayout(void);
void Window_New(void);
void Window_SetImmediateDraw(void);
void ScrollList_New(void);
void ScrollList_Init(void);
void SeasonLayout_GetPictureSpanByPair(void);
void SeasonLayout_GetIntegerBounds(void);
void SeasonLayout_GetGridCellPosition(void);
void SeasonHelpArrows_New(void);
void SeasonHelpArrows_SetButtonPositions(void);
void SeasonScreen_RegisterDisplayPicture(void);
void SeasonRosterNameRow_New(void);
void PageScrollList_New(void);
void PageScrollList_Init(void);
void PageScrollList_SetClipRect(void);
void ScrollListBase_AddScrollBarByIds(void);
void ScrollListBase_AddRowNode(void);
void ScrollListBase_GetRootNode(void);
void TeamName_Create(void);
void TeamName_ShowTeam(void *, s32);
void Season_GetYear(void);
void Season_GetDayOfMonth(void);
void Season_GetMonth(void);
void Season_GetCalendar(void);
void CursorFrame_New(void);
void CursorFrame_SetKind(void);
void CursorFrame_SetSizeVector(void);
void NumberText_Create(void);
void Picture_SetAutoPos(void);
void Vec_Scale(void);
void Vec_Add(void);
void Vec_Subtract(void);
}
#pragma explicit_zero_data on
extern const s32 lbl_1_rodata_37CE0[];
typedef s32 A561 __attribute__((aligned(4)));
#pragma opt_propagation off
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#define g0_561 lbl_1_data_1484E0
#define g8_561 lbl_1_data_1484E8
#define g10_561 lbl_1_data_1484F0
#define g18_561 (&lbl_1_data_1484F8[0][0])
#define g178_561 lbl_1_data_148658[0]
#define g184_561 lbl_1_data_148658[1]
#define g190_561 lbl_1_data_148670
#define g194_561 lbl_1_data_148670+1
#define g198_561 lbl_1_data_148678
/* Creates the category picker and season record tables. */
extern "C" void SeasonRecordBookMenu_BuildRecordBook(void *self_) {
    s32 row;
    S561 *self = (S561 *)self_;
    s32 i;
    ((void (*)(void *, s32))Pane_SetRoot)(self->x2d98 = ((void *(*)(void *, s32, s32, s32))Picture_AddFromFile)(((void *(*)(void *, s32))Screen_GetLayer)(self, 0xC), 0xBDE, g0_561[0], 0), 0);
    V561 v230 = ((V561 (*)(s32, s32))SeasonLayout_GetPicturePosition)(0xBDE, g1A0_561[0]);
    ((void (*)(void *, s32))Pane_SetRoot)(self->pageLabel = ((void *(*)(void *, s32, s32, f32, f32))Picture_AddFromFileAt)(((void *(*)(void *, s32))Screen_GetLayer)(self, 0xC), 0xBDE, g8_561[self->x2ba8], v230.x, v230.y), 0);
    ((void (*)(void *, s32))Picture_SetAutoPos)(self->pageLabel, 0);
    ((void (*)(void *, s32))Pane_SetRoot)(self->x2c64 = ((void *(*)(void *))SeasonHelpArrows_New)(((void *(*)(void *, s32))Screen_GetLayer)(self, 0xC)), 0);
    ((void (*)(void *, s32, void *))PageArrows_MoveIconsToLayout)(self->x2c64, 0xBDE, g1C8_561);
    ((void (*)(void *, s32, void *))SeasonHelpArrows_SetButtonPositions)(self->x2c64, 0xBDE, g1C0_561);
    ((void (*)(void *, void *))Math_CopyVec4_F118)(self->x2c30, &((V561 (*)(s32, s32))SeasonLayout_GetPicturePosition)(0xBDE, g1A4_561[0]));
    self->categoryList = (P561 *)((void *(*)(void *, void *, s32))ScrollList_New)(self, ((void *(*)(void *, s32))Screen_GetLayer)(self, 9), 0);
    self->categoryList->vf28(self->x2c30);
    ((void (*)(void *, s32))Pane_SetRoot)(self->x2c60 = ((void *(*)(void *, s32))CursorFrame_New)(((void *(*)(void *))ScrollListBase_GetRootNode)(self->categoryList), 0), 0);
    ((void (*)(void *, Q561))CursorFrame_SetSizeVector)(self->x2c60, ((Q561 (*)(s32, void *))SeasonLayout_GetPictureSpanByPair)(0xBDE, g1D0_561));
    ((void (*)(void *, s32))CursorFrame_SetKind)(self->x2c60, 0);
    V561 v220;
    ((void (*)(void *))Math_ClearVec4)(&v220);
    V561 v210;
    ((void (*)(void *))Math_ClearVec4)(&v210);
    ((void (*)(void *, void *))Math_CopyVec4_F118)(&v210, &((V561 (*)(s32, s32))SeasonLayout_GetPicturePosition)(0xBDE, g1D8_561[0]));
    v220.x = ((s32 (*)(V561 *))Rect_GetWidth)(&((V561 (*)(s32, s32, s32))SeasonLayout_GetIntegerBounds)(0xBDE, g1D8_561[0], g1D8_561[1]));
    v220.y = ((s32 (*)(V561 *))Rect_GetHeight)(&((V561 (*)(s32, s32, s32))SeasonLayout_GetIntegerBounds)(0xBDE, g1D8_561[0], g1D8_561[2]));
    ((void (*)(void *, void *, V561 *, V561 *, s32, s32, s32))ScrollList_Init)(self->categoryList, self->x2c60, &v220, &v210, 0x10, lbl_1_rodata_37CE0[self->x2ba8], 2);
    ((void (*)(void *, s32, void *, s32))ScrollListBase_AddScrollBarByIds)(self->categoryList, 0xBDE, lbl_1_data_1486E8, 1);
    V561 v200;
    ((void (*)(void *))Math_ClearVec4)(&v200);
    for (i = 0; i < 20; i++) {
        ((void (*)(void *, void *))Math_CopyVec4_F118)(&v200, &((V561 (*)(s32, void *, s32, s32))SeasonLayout_GetGridCellPosition)(0xBDE, g1A8_561, i, 2));
        ((void (*)(void *, s32))Pane_SetRoot)(self->rowPictures[i] = ((void *(*)(void *, s32, s32, f32, f32))Picture_AddFromFileAt)(((void *(*)(void *))ScrollListBase_GetContentNode)(self->categoryList), 0xBDE, g10_561[0], v200.x, v200.y), 0);
        ((void (*)(void *, s32))Picture_SetAutoPos)(self->rowPictures[i], 0);
        ((void (*)(void *, void *))Math_CopyVec4_F118)(&v200, &((V561 (*)(s32, void *, s32, s32))SeasonLayout_GetGridCellPosition)(0xBDE, g1B4_561, i, 2));
        ((void (*)(void *, s32))Pane_SetRoot)(self->categoryLabels[i] = ((void *(*)(void *, s32, s32, f32, f32))Picture_AddFromFileAt)(((void *(*)(void *))ScrollListBase_GetContentNode)(self->categoryList), 0xBDE, g18_561[0], v200.x, v200.y), 0);
        ((void (*)(void *, s32))Picture_SetAutoPos)(self->categoryLabels[i], 0);
        ((void (*)(void *, void *, s32))ScrollListBase_AddRowNode)(self->categoryList, self->rowPictures[i], 0);
    }
    ((void (*)(void *, void *, s32))SeasonScreen_RegisterDisplayPicture)(self, self->categoryList, 0);
    ((void (*)(u8 *))SeasonRecordBookMenu_FillCategoryChoices)((u8 *)self);
    ((void (*)(void *, void *))Math_CopyVec4_F118)(&v230, &((V561 (*)(s32, s32))SeasonLayout_GetPicturePosition)(0xBDE, g1E4_561[0]));
    ((void (*)(void *, s32))Pane_SetRoot)(self->x2c68 = (O561 *)((void *(*)(void *))Window_New)(((void *(*)(void *, s32))Screen_GetLayer)(self, 0xC)), 0);
    ((void (*)(void *, void *))Pane_SetPos)(self->x2c68, &v230);
    self->x2c68->vf10(0);
    ((void (*)(void *, s32))Window_SetImmediateDraw)(self->x2c68, 0);
    s32 a = ((s32 (*)(void *))(u32)Season_GetYear)(((void *(*)(void))Season_GetCalendar)());
    s32 b = ((s32 (*)(void *))Season_GetMonth)(((void *(*)(void))Season_GetCalendar)());
    s32 c = ((s32 (*)(void *))Season_GetDayOfMonth)(((void *(*)(void))Season_GetCalendar)());
    V561 v1f0;
    ((void (*)(void *))Math_ClearVec4)(&v1f0);
    ((void (*)(void *, void *))Math_CopyVec4_F118)(&v1f0, &((V561 (*)(V561 *, V561 *))Vec_Add)(&((V561 (*)(s32, s32))SeasonLayout_GetPicturePosition)(0xBDE, g1F4_561[0]), &v230));
    ((void (*)(void *, s32))Pane_SetRoot)(self->x2c94 = (O561 *)((void *(*)(void *, s32, s32))NumberText_Create)(((void *(*)(void *, s32))Screen_GetLayer)(self, 0xC), 8, 0x10), 0);
    ((void (*)(void *, s32))NumberText_SetAlign)(self->x2c94, 1);
    ((void (*)(void *, s32, s32, s32))NumberText_SetValue)(self->x2c94, a, 1, 0);
    ((void (*)(void *, void *))Pane_SetPos)(self->x2c94, &v1f0);
    self->x2c94->vf10(0);
    A561 jb = (u32)b > 9 ? 2 : 1;
    ((void (*)(void *, void *))Math_CopyVec4_F118)(&v1f0, &((V561 (*)(V561 *, V561 *))Vec_Add)(&((V561 (*)(s32, s32))SeasonLayout_GetPicturePosition)(0xBDE, g1F4_561[jb]), &v230));
    ((void (*)(void *, s32))Pane_SetRoot)(self->x2c98 = (O561 *)((void *(*)(void *, s32, s32))NumberText_Create)(((void *(*)(void *, s32))Screen_GetLayer)(self, 0xC), 8, 0x10), 0);
    ((void (*)(void *, s32))NumberText_SetAlign)(self->x2c98, 1);
    ((void (*)(void *, s32, s32, s32))NumberText_SetValue)(self->x2c98, b, 1, 0);
    ((void (*)(void *, void *))Pane_SetPos)(self->x2c98, &v1f0);
    self->x2c98->vf10(0);
    A561 jc = (u32)c > 9 ? 4 : 3;
    ((void (*)(void *, void *))Math_CopyVec4_F118)(&v1f0, &((V561 (*)(V561 *, V561 *))Vec_Add)(&((V561 (*)(s32, s32))SeasonLayout_GetPicturePosition)(0xBDE, g1F4_561[jc]), &v230));
    ((void (*)(void *, s32))Pane_SetRoot)(self->x2c9c = (O561 *)((void *(*)(void *, s32, s32))NumberText_Create)(((void *(*)(void *, s32))Screen_GetLayer)(self, 0xC), 8, 0x10), 0);
    ((void (*)(void *, s32))NumberText_SetAlign)(self->x2c9c, 1);
    ((void (*)(void *, s32, s32, s32))NumberText_SetValue)(self->x2c9c, c, 1, 0);
    ((void (*)(void *, void *))Pane_SetPos)(self->x2c9c, &v1f0);
    self->x2c9c->vf10(0);
    V561 v1e0 = ((V561 (*)(s32, s32))SeasonLayout_GetPicturePosition)(0xBDE, lbl_1_data_148700[0]);
    V561 v1d0 = ((V561 (*)(V561 *, V561 *))Vec_Subtract)(&((V561 (*)(s32, s32))SeasonLayout_GetPicturePosition)(0xBDE, lbl_1_data_148700[1]), &v1e0);
    V561 v1c0 = ((V561 (*)(s32, s32))SeasonLayout_GetPicturePosition)(0xBDE, lbl_1_data_148708[0]);
    V561 v1b0 = ((V561 (*)(s32, s32))SeasonLayout_GetPicturePosition)(0xBDE, lbl_1_data_148710[0]);
    V561 v1a0 = ((V561 (*)(s32, s32))SeasonLayout_GetPicturePosition)(0xBDE, lbl_1_data_148714[0]);
    V561 v190 = ((V561 (*)(s32, s32))SeasonLayout_GetPicturePosition)(0xBDE, g22C_561[0]);
    ((void (*)(void *, void *))Math_CopyVec4_F118)(self->x2c40, &((V561 (*)(s32, s32))SeasonLayout_GetPicturePosition)(0xBDE, lbl_1_data_148718[0]));
    ((void (*)(void *, void *))Math_CopyVec4_F118)(self->x2c50, &((V561 (*)(s32, s32))SeasonLayout_GetPicturePosition)(0xBDE, lbl_1_data_148718[1]));
    self->x2d40 = (R561 *)((void *(*)(void *, void *, s32))PageScrollList_New)(self, ((void *(*)(void *, s32))Screen_GetLayer)(self, 4), 0);
    ((void (*)(void *, s32, s32, V561 *))PageScrollList_Init)(self->x2d40, 6, 0xA, &v1d0);
    ((void (*)(void *, s32, void *, s32))ScrollListBase_AddScrollBarByIds)(self->x2d40, 0xBDE, lbl_1_data_1486F0, 1);
    {
        V561 p = ((V561 (*)(s32, s32))SeasonLayout_GetPicturePosition)(0xBDE, lbl_1_data_1486F8[0]);
        V561 q = ((V561 (*)(s32, s32))SeasonLayout_GetPicturePosition)(0xBDE, lbl_1_data_1486F8[1]);
        V561 r = ((V561 (*)(f32, f32, f32, f32))Math_SetRect)(p.x, p.y, q.x, q.y);
        ((void (*)(void *, V561 *))PageScrollList_SetClipRect)(self->x2d40, &r);
    }
    for (row = 0; row < 10; row++) {
        ((void (*)(void *, s32))Pane_SetRoot)(self->x2c6c[row] = (O561 *)((void *(*)(void *))Window_New)(((void *(*)(void *))ScrollListBase_GetContentNode)(self->x2d40)), 0);
        ((void (*)(void *, void *))Pane_SetPos)(self->x2c6c[row], &((V561 (*)(V561 *, V561 *))Vec_Add)(&v1e0, &((V561 (*)(V561 *, f32))Vec_Scale)(&v1d0, row)));
        self->x2c6c[row]->vf10(0);
        for (s32 k = 0; k < 3; k++) {
            ((void (*)(void *, s32))Pane_SetRoot)(self->x2e48[row][k] = ((void *(*)(void *, s32, s32, s32))Picture_AddFromFile)(self->x2c6c[row], 0xBDE, g178_561[k], 0), 0);
            ((void (*)(void *, s32))Picture_SetAutoPos)(self->x2e48[row][k], 0);
        }
        ((void (*)(void *, s32))Pane_SetRoot)(self->x2ec0[row] = ((void *(*)(void *, s32, s32, s32))Picture_AddFromFile)(self->x2c6c[row], 0xBDE, g190_561[0], 0), 0);
        ((void (*)(void *, s32))Pane_SetRoot)(self->x2ca0[row] = (O561 *)((void *(*)(void *, s32, s32))NumberText_Create)(self->x2c6c[row], 6, 0x10), 0);
        ((void (*)(void *, s32))NumberText_SetAlign)(self->x2ca0[row], 1);
        ((void (*)(void *, s32, s32, s32))NumberText_SetValue)(self->x2ca0[row], row + 1, 1, 0);
        ((void (*)(void *, void *))Pane_SetPos)(self->x2ca0[row], &v1c0);
        self->x2ca0[row]->vf10(0);
        ((void (*)(void *, s32))Pane_SetRoot)(self->x2d48[row] = ((void *(*)(void *, s32))SeasonRosterNameRow_New)(self->x2c6c[row], 1), 0);
        ((void (*)(void *, void *))Pane_SetPos)(self->x2d48[row], &v190);
        ((void (*)(void *, s32))Pane_SetRoot)(self->x2d70[row] = ((void *(*)(void *, s32, s32))TeamName_Create)(self->x2c6c[row], 1, 1), 0);
        ((void (*)(void *, void *))Pane_SetPos)(self->x2d70[row], &v1b0);
        ((void (*)(void *, s32))TeamName_ShowTeam)(self->x2d70[row], 0);
        ((void (*)(void *, s32))Pane_SetRoot)(self->x2cc8[row] = (O561 *)((void *(*)(void *, s32, s32))NumberText_Create)(self->x2c6c[row], 0, 0x10), 0);
        ((void (*)(void *, void *))Pane_SetPos)(self->x2cc8[row], &v1a0);
        ((void (*)(void *, s32))NumberText_SetAlign)(self->x2cc8[row], 1);
        ((void (*)(void *, s32, s32, s32))NumberText_SetValue)(self->x2cc8[row], 0x7D0, 1, 0);
        ((void (*)(void *, s32))Pane_SetRoot)(self->x2cf0[row] = (O561 *)((void *(*)(void *, s32, s32))NumberText_Create)(self->x2c6c[row], 0, 0x10), 0);
        ((void (*)(void *, void *))Pane_SetPos)(self->x2cf0[row], self->x2c40);
        ((void (*)(void *, s32))NumberText_SetAlign)(self->x2cf0[row], 1);
        ((void (*)(void *, s32, s32, s32))NumberText_SetValue)(self->x2cf0[row], 0, 1, 0);
        ((void (*)(void *, s32))Pane_SetRoot)(self->x2d18[row] = (O561 *)((void *(*)(void *, s32, s32))NumberText_Create)(self->x2c6c[row], 0, 0x10), 0);
        ((void (*)(void *, void *))Pane_SetPos)(self->x2d18[row], self->x2c40);
        ((void (*)(void *, s32))NumberText_SetAlign)(self->x2d18[row], 1);
        ((void (*)(void *, s32, s32, s32))NumberText_SetValue)(self->x2d18[row], 0, 1, 0);
        ((void (*)(void *, s32))Pane_SetRoot)(self->x2ee8[row] = ((void *(*)(void *, s32, s32, s32))Picture_AddFromFile)(self->x2c6c[row], 0xBDE, g198_561[self->x2ba8], 0), 0);
        ((void (*)(void *, void *, s32))ScrollListBase_AddRowNode)(self->x2d40, self->x2c6c[row], 0);
    }
    ((O561 *)((void *(*)(void *))ScrollListBase_GetContentNode)(self->x2d40))->vf10(0);
    ((O561 *)((void *(*)(void *))ScrollListBase_GetScrollBarNode)(self->x2d40))->vf10(0);
    self->x2d40->vf50(0, 1);
    ((S561v *)self)->vF0();
    ((void (*)(void *, s32))Pane_SetRoot)(self->x2b98, 0);
    self->x2b98->vf10(0);
    ((void (*)(void *, void *))Pane_SetPos)(self->x2b98, &((V561 (*)(s32, s32))SeasonLayout_GetPicturePosition)(0xBDE, lbl_1_data_148720[0]));
}
#pragma opt_strength_reduction reset
#pragma opt_propagation reset
#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma cplusplus off
void fn_1_5625C0(void *arg0) {
    void *r = HelpPane_New(arg0, Screen_GetLayer(arg0, 0xB), 0);
    M2C_FIELD(arg0, void **, 0x2B98) = r;
}
#pragma cplusplus reset

extern "C" void MenuScreen_BuildBackground(void);
extern "C" void MenuScreen_BuildParts(void);
extern "C" void MenuScreen_HideSheet(void);
extern "C" void MenuScreen_OpenSheet(void);
extern "C" void MenuScreen_ShowSheet(void);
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
extern "C" void Screen_UpdateEnter(void);
extern "C" void Screen_UpdateSheet(void);
extern "C" void Screen_WaitFiles(void);
extern "C" void SeasonScreen_AreFilesReady(void);
extern "C" void SeasonScreen_BuildSceneHelp(void);
extern "C" void SeasonScreen_FinishPictureBuild(void);
extern "C" void SeasonScreen_HasSceneHelpMode(void);
extern "C" void SeasonScreen_UpdateHelpOverlay(void);
extern "C" void SeasonScreen_UpdateLeave(void);
extern "C" void fn_1_10CA0(void);
extern "C" void fn_1_1431C(void);
extern "C" void fn_1_14320(void);
extern "C" void fn_1_14328(void);
extern "C" void fn_1_14330(void);
extern "C" void fn_1_14334(void);
extern "C" void fn_1_14338(void);
extern "C" void fn_1_1433C(void);
extern "C" void fn_1_14340(void);
extern "C" void fn_1_14344(void);
extern "C" void fn_1_34748(void);
extern "C" void SeasonScreen_UpdateSceneAudio(void);
extern "C" void SeasonScreen_GetSceneHelpMode(void);
extern "C" void ScreenBase_UpdateDone(void);
extern "C" void ScreenBase_UpdateExtraState(void);
extern "C" void ScreenBase_OnSuspend(void);
extern "C" void ScreenBase_OnResume(void);
extern "C" void UpdateTask_TryCast(void);
void *lbl_1_data_1487A8[98] = {
    0, 0, (void *)SeasonRecordBookMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)SeasonRecordBookMenu_Release, (void *)SeasonRecordBookMenu_Init,
    (void *)SeasonScreen_AreFilesReady, (void *)SeasonRecordBookMenu_RequestFiles, (void *)Screen_WaitFiles,
    (void *)Screen_StartBuild, (void *)SeasonRecordBookMenu_Build, (void *)Screen_UpdateEnter,
    (void *)SeasonRecordBookMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)SeasonRecordBookMenu_UpdateHide, (void *)SeasonRecordBookMenu_ShowHiddenPage,
    (void *)SeasonRecordBookMenu_UpdateReturn, (void *)SeasonScreen_FinishPictureBuild,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)SeasonRecordBookMenu_StartEnter, (void *)fn_1_14344,
    (void *)SeasonRecordBookMenu_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C,
    (void *)Screen_IsEnterOver, (void *)SeasonRecordBookMenu_StartLeave, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts,
    (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp,
    (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode, (void *)fn_1_5625C0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};