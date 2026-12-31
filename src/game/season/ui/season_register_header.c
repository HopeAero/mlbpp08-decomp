/* Functions from 0x006C2B94 to 0x006D587C of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "unk8003E330.h"
/* table file loaded by ShopItem_LoadTable: a header, then 0x16F entries */
typedef struct Hdr6D548C { u8 m0, m1, m2, m3; f32 unk4; u32 unk8; } Hdr6D548C;
typedef struct Tbl6D2448 { void (*fn[10])(void); } Tbl6D2448;
static inline void Call6D2448(Tbl6D2448 *t, s32 i) { t->fn[i](); }
static inline void RunPlayer6D2448(s32 team, int *entry, Tbl6D2448 *t, s32 i) { if (entry[3] == team) Call6D2448(t, i); }
#pragma cplusplus on
struct VObjDel44E4D4 { virtual ~VObjDel44E4D4(); };
/* torn down by SeasonRegisterHeader_Release: it owns every VObjDel44E4D4 it points to */
struct Obj6C3540 {
    u8 pad0[0x2938];
    VObjDel44E4D4 *root;
    u8 pad293C[0x29B4 - 0x293C];
    VObjDel44E4D4 *cursor;
    VObjDel44E4D4 *unk29B8[3];
    VObjDel44E4D4 *windows[3];
    VObjDel44E4D4 *unk29D0[4];
    VObjDel44E4D4 *buttons[4];
    VObjDel44E4D4 *unk29F0[4];
    VObjDel44E4D4 *numbers[12];
    VObjDel44E4D4 *unk2A30;
};
/* destroyed by ReleaseList_Destroy: it owns every VObjDel44E4D4 it points to */
struct Obj6C386C {
    void *vt;
    u8 pad4[0xEC4];
    VObjDel44E4D4 *headerWindow;
    VObjDel44E4D4 *rows[10];
    VObjDel44E4D4 *names[10];
    VObjDel44E4D4 *rowLabels[10];
    VObjDel44E4D4 *numbers[40];
    VObjDel44E4D4 *icons[10];
};
/* built by OfferDialog_Create, destroyed by OfferDialog_Destroy: it owns every VObjDel44E4D4 it points to */
struct Obj6C4184 {
    void *vt;
    u8 pad4[0xBC - 4];
    VObjDel44E4D4 *root;
    VObjDel44E4D4 *layouts[4];
    VObjDel44E4D4 *titleMarks[10];
    VObjDel44E4D4 *nameRow;
    VObjDel44E4D4 *stats[12];
    VObjDel44E4D4 *positionBadge;
    VObjDel44E4D4 *cursor;
    VObjDel44E4D4 *bars[2];
    VObjDel44E4D4 *frame;
    u8 pad140[8];
    VObjDel44E4D4 *teamMarks[32];
};
struct SeqOwner6D37BC { u8 pad0; };
typedef void (SeqOwner6D37BC::*SeqFn6D37BC)();
#pragma cplusplus reset

extern void Pane_SetRoot(void *, s32);
extern void *Window_New(void *);
extern void Memory_Delete(void *);
typedef struct T163130Src { s32 a, b, c; } T163130Src;
typedef struct T163130Dst { s32 a, b, c, d; } T163130Dst;
static inline void T163130_copy(T163130Dst *d, T163130Src *s) { d->a = s->a; d->b = s->b; d->c = s->c; }
void *CursorFrame_SetStill(void *);
unsigned int Node_IsVisible(void *);
extern s32 ListCursor_GetIndex(void *);
extern void CursorFrame_FitPictureFromFile(void *, s32, void *, s32);
extern void SeasonLayout_GetPicturePosition(void *, s32, void *);
extern void Pane_SetPos(void *, void *);
extern void Menu_SetButtonDisabled(void *, void *);
extern void ListCursor_Destroy(void *, s32);
extern void MenuScreen_Destroy(void *, s32);
extern void *lbl_1_data_162078[];
extern void *lbl_1_data_1620A8[];
/* list screen refreshed by ReleaseList_DrawVisibleRows: ten visible rows over up to 44 records */
extern void *ScrollListBase_GetLayerNode(void *, s32);

#pragma cplusplus on
class VObj6C {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
};
extern "C" void fn_1_14348(void *);
extern "C" void MenuScreen_Refresh(void *);
#pragma cplusplus reset
extern void *Memory_New(int);
extern void *Task_Start(void *, void *, s32);

extern int memset();
extern void *SeasonRegisterHeader_Create(void *);
extern void SeasonRegisterHeader_Build(void *, void *);

void *SeasonRegisterHeader_New(void *arg0, void *arg1) {
    void *p = Memory_New(0x2A40);
    if (p != 0) {
        p = SeasonRegisterHeader_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
        SeasonRegisterHeader_Build(p, arg1);
    }
    return p;
}

extern void MenuScreen_Create(void *);
extern void ListCursor_Create(void *);
extern void *lbl_1_data_1620E8[];
void *SeasonRegisterHeader_Create(void *arg0) {
    u8 *p = (u8 *)arg0;
    MenuScreen_Create(arg0);
    *(void **)p = ((u8 *)lbl_1_data_1620E8);
    *(s32 *)(p + 0x2938) = 0;
    *(s32 *)(p + 0x293C) = 0;
    *(s32 *)(p + 0x2940) = 0;
    ListCursor_Create(p + 0x2944);
    *(u8 *)(p + 0x29B0) = 1;
    *(s32 *)(p + 0x29B4) = 0;
    *(s32 *)(p + 0x2A30) = 0;
    memset(p + 0x29C4, 0, 0xC);
    memset(p + 0x29D0, 0, 0x10);
    memset(p + 0x29E0, 0, 0x10);
    memset(p + 0x29F0, 0, 0x10);
    memset(p + 0x29B8, 0, 0xC);
    memset(p + 0x2A00, 0, 0x30);
    return arg0;
}

void *SeasonRegisterHeader_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        ListCursor_Destroy((u8 *)arg0 + 0x2944, -1);
        MenuScreen_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma use_lmw_stmw on
#pragma cplusplus on
struct V6C2D50 { s32 a[4]; } __attribute__((aligned(16)));
struct F6C2D50 { f32 x, y, z, w; } __attribute__((aligned(16)));
struct O6C2D50 { virtual void v08(); virtual void v0C(); virtual void v10(int); };
extern "C" void Math_ClearVec4(void *);
struct Wgt6C4E80;
extern "C" Wgt6C4E80 *Picture_AddEmpty(void *);
extern "C" void *Window_New(void *);
extern "C" void Window_AddPanelByPair(void *, s32, void *, s32, s32);
extern "C" void *Screen_GetLayer(void *, int);
extern "C" void *SeasonButton_New(void *, s32);
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, void *);
extern "C" void Pane_SetPos(void *, void *);
extern "C" void Pane_SetRoot(void *, s32);
extern "C" void Picture_SetAutoPos(void *, s32);
extern "C" void *Picture_AddFromFile(void *, s32, void *, s32);
extern "C" void *CursorFrame_New(void *, s32);
extern "C" Wgt6C4E80 *NumberText_Create(void *, s32, s32);
extern "C" void NumberText_SetAlign(void *, s32);
extern "C" void NumberText_SetColor(void *, s32);
extern "C" void NumberText_SetValue(void *, s32, s32, s32);
extern "C" void ListCursor_SetOrientation(void *, s32);
extern "C" void ListCursor_SetColumns(void *, s32);
extern "C" void ListCursor_SetCount(void *, s32);
extern "C" void ListCursor_SetIndex(void *, s32);
extern "C" void ListCursor_SetHorizontalMode(void *, s32);
extern "C" void ListCursor_SetVerticalMode(void *, s32);
extern "C" void SeasonRegisterHeader_PlaceCursor(void *);
static s32 t0[2] = { 0x400002B8, 0x40000300 };
s32 lbl_1_data_162080[3] = { 0x40000448, 0x400003DC, 0x40000370 };
s32 lbl_1_data_16208C = 0x4000904C;
s32 lbl_1_data_162090[3][2] = { { 0x400000AC, 0x400000B0 }, { 0x400000B4, 0x400000B8 }, { 0x400000BC, 0x400000C0 } };
static s32 t30[3] = { 0x40000070, 0x40000074, 0x40000078 };
s32 lbl_1_data_1620B8[12] = { 0x40000094, 0x40000098, 0x4000009C, 0x400000A0, 0x400000A4, 0x400000A8, 0x4000007C, 0x40000080, 0x40000084, 0x40000088, 0x4000008C, 0x40000090 };
struct S6C2D50 { u8 pad0[0x2938]; void *m2938; u8 pad1[4]; s32 m2940; u8 m2944[0x29B4 - 0x2944]; void *m29B4; void *m29B8[3]; void *m29C4[3]; u8 pad2[4]; void *m29D4; u8 pad3[8]; void *m29E0; u8 pad4[4]; void *m29E8; u8 pad5[8]; O6C2D50 *m29F4; u8 pad6[8]; void *m2A00[12]; };
extern "C" void SeasonRegisterHeader_Build(void *self_, void *arg) {
    S6C2D50 *self = (S6C2D50 *)self_;
    s32 i, j;
    F6C2D50 pos;
    Math_ClearVec4(&pos);
    self->m2938 = Picture_AddEmpty(arg);
    self->m29C4[0] = Window_New(self->m2938);
    Pane_SetRoot(self->m29C4[0], 0);
    Window_AddPanelByPair(self->m29C4[0], 0xd2e, lbl_1_data_162090[0], 0, 0);
    self->m29C4[1] = Window_New(self->m29C4[0]);
    Pane_SetRoot(self->m29C4[1], 0);
    Window_AddPanelByPair(self->m29C4[1], 0xd2e, lbl_1_data_162090[1], 1, 0);
    self->m29C4[2] = Window_New(Screen_GetLayer(self, 9));
    Pane_SetRoot(self->m29C4[2], 0);
    Window_AddPanelByPair(self->m29C4[2], 0xd2e, lbl_1_data_162090[2], 0, 4);
    ((O6C2D50 *)self->m29C4[2])->v10(0);
    self->m29E0 = SeasonButton_New(self->m29C4[0], 0);
    Pane_SetRoot(self->m29E0, 0);
    V6C2D50 a;
    SeasonLayout_GetPicturePosition(&a, 0xd2e, (void *)t30[0]);
    Pane_SetPos(self->m29E0, &a);
    self->m29D4 = Picture_AddFromFile(self->m29C4[0], 0xd2e, (void *)t0[self->m2940], 0);
    Pane_SetRoot(self->m29D4, 0);
    V6C2D50 b;
    SeasonLayout_GetPicturePosition(&b, 0xd2e, (void *)t30[1]);
    Pane_SetPos(self->m29D4, &b);
    Picture_SetAutoPos(self->m29D4, 0);
    self->m29F4 = (O6C2D50 *)Picture_AddFromFile(self->m29D4, 0x29, (void *)lbl_1_data_16208C, 0);
    Pane_SetRoot(self->m29F4, 0);
    self->m29F4->v10(0);
    self->m29E8 = SeasonButton_New(self->m29C4[0], 1);
    Pane_SetRoot(self->m29E8, 0);
    V6C2D50 c;
    SeasonLayout_GetPicturePosition(&c, 0xd2e, (void *)t30[2]);
    Pane_SetPos(self->m29E8, &c);
    for (i = 0; i < 3; i++) {
        self->m29B8[i] = Picture_AddFromFile(self->m29C4[i], 0xd2e, (void *)lbl_1_data_162080[i], 0);
        Pane_SetRoot(self->m29B8[i], 0);
    }
    self->m29B4 = CursorFrame_New(self->m29C4[0], 0);
    Pane_SetRoot(self->m29B4, 0);
    for (i = 0; i < 4; i++) {
        self->m2A00[i] = NumberText_Create(self->m29C4[1], 2, 0x10);
        Pane_SetRoot(self->m2A00[i], 0);
        V6C2D50 d;
        SeasonLayout_GetPicturePosition(&d, 0xd2e, (void *)lbl_1_data_1620B8[i]);
        Pane_SetPos(self->m2A00[i], &d);
        NumberText_SetAlign(self->m2A00[i], 1);
        NumberText_SetColor(self->m2A00[i], 3);
        NumberText_SetValue(self->m2A00[i], 0, 1, 0);
    }
    for (i = 4; i < 6; i++) {
        self->m2A00[i] = NumberText_Create(self->m29C4[0], 2, 0x10);
        Pane_SetRoot(self->m2A00[i], 0);
        V6C2D50 e;
        SeasonLayout_GetPicturePosition(&e, 0xd2e, (void *)lbl_1_data_1620B8[i]);
        Pane_SetPos(self->m2A00[i], &e);
        NumberText_SetAlign(self->m2A00[i], 1);
        NumberText_SetColor(self->m2A00[i], 4);
        NumberText_SetValue(self->m2A00[i], 0, 1, 0);
    }
    for (j = 6; j < 12; j++) {
        self->m2A00[j] = NumberText_Create(self->m29C4[2], 2, 0x10);
        Pane_SetRoot(self->m2A00[j], 0);
        V6C2D50 f;
        SeasonLayout_GetPicturePosition(&f, 0xd2e, (void *)lbl_1_data_1620B8[j]);
        Pane_SetPos(self->m2A00[j], &f);
        NumberText_SetAlign(self->m2A00[j], 1);
        NumberText_SetColor(self->m2A00[j], 4);
        NumberText_SetValue(self->m2A00[j], 0, 1, 0);
    }
    ListCursor_SetOrientation(self->m2944, 0);
    ListCursor_SetColumns(self->m2944, 3);
    ListCursor_SetCount(self->m2944, 3);
    ListCursor_SetIndex(self->m2944, 0);
    ListCursor_SetHorizontalMode(self->m2944, 1);
    ListCursor_SetVerticalMode(self->m2944, 1);
    SeasonRegisterHeader_PlaceCursor(self);
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma dont_inline on
void SeasonRegisterHeader_PlaceCursor(void *arg0) {
    f32 v[4] __attribute__((aligned(16)));
    s32 i = ListCursor_GetIndex((u8 *)arg0 + 0x2944);
    CursorFrame_FitPictureFromFile(*(void **)((u8 *)arg0 + 0x29b4), 0xd2e, lbl_1_data_162078[*(s32 *)((u8 *)arg0 + 0x2940)], 1);
    SeasonLayout_GetPicturePosition(v, 0xd2e, lbl_1_data_1620A8[i]);
    Pane_SetPos(*(void **)((u8 *)arg0 + 0x29b4), v);
}
#pragma dont_inline reset

#pragma cplusplus on
class VObj6C3218 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(void *); };
extern "C" void SeasonRegisterHeader_SetButtonDisabled(u8 *arg0, s32 arg1, void *arg2) {
    if (arg1 < 4) {
        void *p = *(void **)(arg0 + arg1 * 4 + 0x29e0);
        if (p != 0) {
            Menu_SetButtonDisabled(p, arg2);
        } else {
            VObj6C3218 *q = *(VObj6C3218 **)(arg0 + arg1 * 4 + 0x29f0);
            q->vf10(arg2);
        }
    }
}
#pragma cplusplus reset

u32 SeasonRegisterHeader_IsButtonDisabled(u8 *arg0, s32 arg1) {
    u32 Menu_IsButtonDisabled(void *);
    if (arg1 >= 4) {
        return 0;
    } else {
        if (*(void **)(arg0 + arg1 * 4 + 0x29e0) != 0) {
            return Menu_IsButtonDisabled(*(void **)(arg0 + arg1 * 4 + 0x29e0));
        } else {
            return Node_IsVisible(*(void **)(arg0 + arg1 * 4 + 0x29f0));
        }
    }
}

void NumberText_SetColor(void *, s32);
void SeasonRegisterHeader_SetNumber(u8 *arg0, s32 arg1, s32 arg2) {
    void NumberText_SetColor(void *, s32);
    void NumberText_SetValue(void *, s32, s32, s32);
    if (arg1 == 4) {
        NumberText_SetColor(*(void **)(arg0 + arg1 * 4 + 0x2a00), arg2 < 0 ? 1 : 4);
    }
    NumberText_SetValue(*(void **)(arg0 + arg1 * 4 + 0x2a00), arg2, 1, 0);
}

void *SeasonRegisterHeader_SetCursorStill(u8 *arg0) {
    void *CursorFrame_SetStill(void *);
    return CursorFrame_SetStill(*(void **)(arg0 + 0x29b4));
}

extern void Screen_Update(void *);
extern s32 CursorFrame_IsBlinking(s32);
extern void *Engine_GetPad(void);
extern void PadManager_GetMergedPad(void *, s32);
extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);
extern s32 ListCursor_MoveUp(void *);
extern s32 ListCursor_MoveDown(void *);
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
extern void SeasonRegisterHeader_PlaceCursor(void *);
extern void ListCursor_SetIndex(void *, s32);
void SeasonRegisterHeader_SelectButton(u8 *arg0, s32 arg1) {
    if (arg1 < 4) {
        *(s32 *)(arg0 + 0x293C) = arg1;
        ListCursor_SetIndex(arg0 + 0x2944, arg1);
        SeasonRegisterHeader_PlaceCursor(arg0);
    }
}
void SeasonRegisterHeader_Update(u8 *arg0) {
    s32 hit;
    Screen_Update(arg0);
    if (CursorFrame_IsBlinking(*(s32 *)(arg0 + 0x29B4)) != 0) {
        PadManager_GetMergedPad(Engine_GetPad(), 0);
        hit = 0;
        if (Input_IsUpPressed(0) != 0) {
            hit = 1;
            ListCursor_MoveUp(arg0 + 0x2944);
        }
        if (Input_IsDownPressed(0) != 0) {
            hit = 1;
            ListCursor_MoveDown(arg0 + 0x2944);
        }
        if (hit != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            *(s32 *)(arg0 + 0x293C) = ListCursor_GetIndex(arg0 + 0x2944);
            SeasonRegisterHeader_PlaceCursor(arg0);
        }
    }
}

#pragma cplusplus on
class Obj6C3410 {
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
    virtual void vfC8(); virtual void vfCC(); virtual void *vfD0();
};
extern "C" void MenuScreen_Init(void *);
extern "C" void fn_1_16070(void *, int);
extern "C" void fn_1_CC7C8(void *, int);
extern "C" void SeasonRegisterHeader_Init(Obj6C3410 *arg0) {
    MenuScreen_Init(arg0);
    fn_1_16070(arg0->vfD0(), 0);
    fn_1_CC7C8(arg0->vfD0(), 0);
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SeasonRegisterHeader_StartEnter(u8 *arg0) {
    fn_1_14348(arg0);
    (*(VObj6C **)(arg0 + 0x29B4))->vf10(0);
}
extern "C" void SeasonRegisterHeader_Refresh(u8 *arg0) {
    MenuScreen_Refresh(arg0);
    (*(VObj6C **)(arg0 + 0x29B4))->vf10(1);
}

extern "C" void fn_1_17308(void *);
extern "C" void SeasonRegisterHeader_OnClose(u8 *arg0) {
    fn_1_17308(arg0);
    (*(VObj6C **)(arg0 + 0x29B4))->vf10(0);
}

#pragma cplusplus on
extern "C" void fn_1_E4D1C(void *);
extern "C" void SeasonRegisterHeader_Release(Obj6C3540 *self) {
    fn_1_E4D1C(self);
    if (self->root != 0) {
        delete self->root;
        self->root = 0;
    }
    if (self->cursor != 0) {
        delete self->cursor;
        self->cursor = 0;
    }
    if (self->unk2A30 != 0) {
        delete self->unk2A30;
        self->unk2A30 = 0;
    }
    for (s32 i = 0; i < 3; i++) {
        if (self->unk29B8[i] != 0) {
            delete self->unk29B8[i];
            self->unk29B8[i] = 0;
        }
        if (self->windows[i] != 0) {
            delete self->windows[i];
            self->windows[i] = 0;
        }
    }
    for (s32 j = 0; j < 4; j++) {
        if (self->unk29D0[j] != 0) {
            delete self->unk29D0[j];
            self->unk29D0[j] = 0;
        }
        if (self->buttons[j] != 0) {
            delete self->buttons[j];
            self->buttons[j] = 0;
        }
        if (self->unk29F0[j] != 0) {
            delete self->unk29F0[j];
            self->unk29F0[j] = 0;
        }
    }
    for (s32 k = 0; k < 12; k++) {
        if (self->numbers[k] != 0) {
            delete self->numbers[k];
            self->numbers[k] = 0;
        }
    }
}
#pragma cplusplus reset

extern "C" void MenuScreen_Build(void);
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
extern "C" void Screen_UpdateEnter(void);
extern "C" void Screen_UpdateHide(void);
extern "C" void Screen_UpdateLeave(void);
extern "C" void Screen_UpdateReturn(void);
extern "C" void Screen_UpdateSheet(void);
extern "C" void Screen_WaitFiles(void);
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
extern "C" void fn_1_230268(void);
extern "C" void fn_1_230DD0(void);
extern "C" void ScreenBase_UpdateDone(void);
extern "C" void ScreenBase_UpdateHelpOverlay(void);
extern "C" void ScreenBase_UpdateExtraState(void);
extern "C" void ScreenBase_OnSuspend(void);
extern "C" void ScreenBase_OnResume(void);
extern "C" void UpdateTask_TryCast(void);
void *lbl_1_data_1620E8[74] = {
    0, 0, (void *)SeasonRegisterHeader_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)SeasonRegisterHeader_Release, (void *)SeasonRegisterHeader_Init, (void *)Screen_AreFilesReady, (void *)fn_1_230268,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)MenuScreen_Build, (void *)Screen_UpdateEnter,
    (void *)SeasonRegisterHeader_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)SeasonRegisterHeader_StartEnter, (void *)fn_1_14344, (void *)SeasonRegisterHeader_Refresh, (void *)Screen_StartSlideIn,
    (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)SeasonRegisterHeader_OnClose, (void *)fn_1_14338,
    (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver,
    (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320,
    (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground,
    (void *)MenuScreen_BuildParts, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
