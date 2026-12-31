/* Functions from 0x0043722C to 0x00445758 of ovl_main, found by decomp-toolkit. */
#include "common.h"
extern void *SurfBuilder_Create(s32);
extern void SurfBuilder_AddFromFileAt(void *, s32, s32, s16, s16);
extern void *SurfBuilder_Build(void *, s32);
extern s32 ListCursor_GetIndex(void *);
void SeasonScreen_Create(void *);
void ListCursor_Create(void *);

void* Scene_GetManager(void);
void Scene_SetFiles(void *, const void *, s32);
void Screen_SetState(void *, s32);
extern void *LifePanelList_At(void *, s32);
extern void fn_1_14348(void *);
extern void fn_1_17308(void *);
extern void SeasonScreen_Init(void *);
/* An entry of the list at +0x2C28: when it was made (years count from 1900) and its text. */
typedef struct {
    u32 year : 8;
    u32 month : 4;
    u32 day : 5;
    u32 rest : 15;
    u16 id;
} DatedEntry4443C0;
void Pane_SetPosXY(void *, f32, f32);

extern void SeasonScreen_Destroy(void*, int);
extern void *lbl_1_data_137B80[];
extern void ListCursor_Destroy(void *, s32);
extern void __construct_array(void *, void *, void *, s32, s32);
extern void Math_ClearVec4(void *);
extern void __destroy_arr(void *, void *, s32, s32);
extern void Memory_Delete(void*);
extern void *Screen_GetLayer(void *, s32);
/* The two layout files of the screen at 0x438748, the files it loads, and the ids of its items in them. */
extern u8 *gMatch;
#pragma cplusplus on
#ifndef VOBJ445428_DEFINED
#define VOBJ445428_DEFINED
#endif
#pragma cplusplus reset
void Screen_Update(void *);
s32 Input_IsUpPressed(s32);
s32 Input_IsDownPressed(s32);
s32 Input_IsRightPressed(s32);
s32 Input_IsLeftPressed(s32);
s32 Input_IsAcceptPressed(s32);
s32 Input_IsCancelPressed(s32);
s32 ListCursor_MoveUp(void *);
s32 ListCursor_MoveDown(void *);
s32 ListCursor_MoveLeft(void *);
s32 ListCursor_MoveRight(void *);
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern s32 PageArrows_GetIndex(s32);
extern s32 Input_IsNextTabPressed(s32);
extern s32 Input_IsPreviousTabPressed(s32);

#pragma cplusplus on
class VDel438544 {
public:
    virtual ~VDel438544();
};
extern "C" void fn_1_E4D1C(void *);

#pragma cplusplus reset

void Screen_SetState(void *, s32);
void SeasonScreen_Build(void *);
#pragma cplusplus on
struct VBase658 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};

extern "C" void SeasonScreen_Refresh(void *);

extern "C" void fn_1_17308(void *);

#pragma cplusplus reset

extern void ListCursor_SetIndex(void *, s32);

#pragma dont_inline on

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on

extern "C" void Pane_SetRoot(void *, s32);

#pragma cplusplus on
extern "C" void Pane_SetRoot(void *, s32);

#pragma cplusplus reset

#pragma cplusplus reset

extern void *CursorFrame_New(void *, s32);
extern void Pane_SetRoot(void *, s32);

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern s32 PageArrows_GetIndex(s32);

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void PageArrows_MoveIconsToLayout(void *, s32, void *);
extern "C" void SeasonHelpArrows_SetButtonPositions(void *, s32, void *);
extern "C" void *CursorFrame_New(void *, s32);
extern "C" s32 PageArrows_GetIndex(s32);
#pragma cplusplus on

#pragma cplusplus off

extern void SeasonScreen_Destroy(void*, int);

#pragma dont_inline on

#pragma dont_inline reset

extern void fn_1_E4D1C(void *);

extern void Screen_Update(void *);
#pragma cplusplus on
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" s16 *Layout_GetPlace(s32, s32);
#pragma cplusplus reset

#pragma cplusplus on
#pragma fp_contract off

#pragma fp_contract on
#pragma cplusplus reset

/* The screen, its width in pixels, and moving an item sideways by an amount. */
extern void *Engine_GetGraphics(void);
#pragma cplusplus on
#pragma optimization_level 3

#pragma push
#pragma optimization_level 4

#pragma pop

#pragma optimization_level reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma fp_contract off
extern "C" void Pane_SetPosXY(void *, f32, f32);

#pragma fp_contract on
#pragma cplusplus reset

#pragma cplusplus on
#pragma fp_contract off
#pragma opt_common_subs off
extern "C" void Screen_AddTitle(void *, s32, s32);

#pragma opt_common_subs reset
#pragma fp_contract on
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

extern void fn_1_E4D1C(void *);

#pragma dont_inline on

#pragma dont_inline reset

extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);
extern s32 Input_IsRightPressed(s32);
extern s32 Input_IsLeftPressed(s32);
extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsCancelPressed(s32);

extern void fn_1_E4D1C(void *);
#pragma cplusplus on
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

extern void SeasonScreen_Build(void *);
extern void Screen_AddTitle(void *, s32, s32);

extern s32 ListCursor_GetIndex(void *);
void Pane_SetPosXY(void *, f32, f32);

void Screen_Update(void *);

extern void *LifePanelList_At(void *arg0, s32 arg1);
#pragma push
#pragma cplusplus on
class C43F9E4 { public:
virtual void p0();
virtual void p1();
virtual void p2();
virtual void p3();
virtual void p4();
virtual void p5();
virtual void v6(s32);
virtual void p7();
virtual void p8();
virtual void p9();
virtual void p10();
virtual void p11();
virtual void p12();
virtual void p13();
virtual s32 v14();
virtual void v15(s32);
virtual s32 v16();
virtual void v17(s32);
};
#define O43F9E4 (*(C43F9E4 **)LifePanelList_At(self + 0xA044, self[0xA180]))

#pragma pop

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

extern void *LifeRecordsMenu_Create(void *);

const s32 screenFiles442[6] = { 0x1F, 0x647, 0x29F, 0x7BF, 0xEE1, 0x0 };
static s32 backTex442 = 0x4000160C;
static s32 cursorPos442[2] = { 0x400000FC, 0x40000100 };
static s32 barPos442[2] = { 0x40000104, 0x40000108 };
static s32 gridPos442[3] = { 0x400000F0, 0x400000F4, 0x400000F8 };
#pragma cplusplus on
extern "C" __attribute__((never_inline)) inline void Math_ClearVec4(void *arg) {
    f32 *v = (f32 *)arg;
    v[0] = v[1] = v[2] = 0.0f;
    v[3] = 1.0f;
}
#pragma cplusplus reset
void *LifeRecordsMenu_Create(void *arg0) {
    SeasonScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_137B80);
    *(s32 *)((u8 *)arg0 + 0x2B98) = 0;
    *(s32 *)((u8 *)arg0 + 0x2BA4) = 0;
    __construct_array((u8 *)arg0 + 0x2BA8, ListCursor_Create, ListCursor_Destroy, 0x6C, 2);
    Math_ClearVec4((u8 *)arg0 + 0x2C80);
    *(s16 *)((u8 *)arg0 + 0x2C90) = 0;
    *(s16 *)((u8 *)arg0 + 0x2C92) = 0;
    *(s32 *)((u8 *)arg0 + 0x2B9C) = 0;
    *(s32 *)((u8 *)arg0 + 0x2BA0) = 0;
    *(s32 *)((u8 *)arg0 + 0x2C94) = 0;
    *(s32 *)((u8 *)arg0 + 0x2C98) = 0;
    return arg0;
}

void *LifeRecordsMenu_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        __destroy_arr((u8 *)arg0 + 0x2BA8, ListCursor_Destroy, 0x6C, 2);
        SeasonScreen_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void LifeRecordsMenu_Release(u8 *arg0) {
    VDel438544 **p = (VDel438544 **)arg0;
    u8 i;

    for (i = 0; i < 2; i++) {
        if (p[0xAE7 + i] != 0) {
            delete p[0xAE7 + i];
            p[0xAE7 + i] = 0;
        }
    }
    for (i = 0; i < 2; i++) {
        if (p[0xB25 + i] != 0) {
            delete p[0xB25 + i];
            p[0xB25 + i] = 0;
        }
    }
    if (*(VDel438544 **)(arg0 + 0x2BA4) != 0) {
        delete *(VDel438544 **)(arg0 + 0x2BA4);
        *(VDel438544 **)(arg0 + 0x2BA4) = 0;
    }
    if (*(VDel438544 **)(arg0 + 0x2B98) != 0) {
        delete *(VDel438544 **)(arg0 + 0x2B98);
        *(VDel438544 **)(arg0 + 0x2B98) = 0;
    }
    fn_1_E4D1C(arg0);
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *Season_GetCalendar(void);
extern "C" s32 Season_GetLastSeasonYear(void);
extern "C" void NumberText_SetValue(void *, s32, s32, s32);
extern "C" void LifeRecordsMenu_EndEnter(u8 *arg0) {
    SeasonScreen_Refresh(arg0);
    (*(VBase658 **)(arg0 + 0x2BA4))->vf10(1);
}

extern "C" void LifeRecordsMenu_OnLeave(u8 *arg0) {
    fn_1_17308(arg0);
    (*(VBase658 **)(arg0 + 0x2BA4))->vf10(0);
}
#pragma cplusplus reset

#pragma cplusplus on
struct V442940 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(s32);
};
#pragma cplusplus reset
extern s8 gLifeRecordsCursors[];
extern s8 gLifeRecordsTab[];

#pragma cplusplus on
struct V442A54 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual s32 vf44();
    virtual s32 vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74();
    virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84();
    virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4();
    virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4();
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(s32, s32); virtual s32 vfC4();
};
#pragma cplusplus reset

void LifeRecordsMenu_RequestFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), (void *)screenFiles442, 1);
    Screen_SetState(arg0, 2);
}

#pragma cplusplus on
extern "C" void ListCursor_InitGrid(void *, s32, s32, s32, s32);
extern "C" void fn_1_82174(void *, s32);
extern "C" void ListCursor_DisableEntry(void *, s32);
extern "C" void ListCursor_SetIndex(void *, s32);
extern "C" void LifeRecordsMenu_Build(void *);
extern "C" void LifeRecordsMenu_UpdateTab(void *);
extern "C" void LifeRecordsMenu_ShowYears(u8 *);
extern "C" void LifeRecordsMenu_PlaceCursor(void *);
extern "C" void SeasonScreen_Build(void *);
extern "C" void Screen_SetState(void *, s32);
extern "C" void LifeRecordsMenu_BuildStep(u8 *arg0) {
    SeasonScreen_Build(arg0);
    LifeRecordsMenu_Build(arg0);
    LifeRecordsMenu_ShowYears(arg0);
    ListCursor_InitGrid(arg0 + 0x2BA8, 0xC, 3, 1, 0);
    fn_1_82174(arg0 + 0x2BA8, 1);
    ListCursor_DisableEntry(arg0 + 0x2BA8, 5);
    ListCursor_DisableEntry(arg0 + 0x2BA8, 0xB);
    ListCursor_SetIndex(arg0 + 0x2BA8, gLifeRecordsCursors[0]);
    ListCursor_InitGrid(arg0 + 0x2C14, 8, 2, 1, 0);
    fn_1_82174(arg0 + 0x2C14, 1);
    ListCursor_DisableEntry(arg0 + 0x2C14, 5);
    ListCursor_SetIndex(arg0 + 0x2C14, gLifeRecordsCursors[1]);
    (*(V442940 **)(arg0 + 0x2B98))->vf40(gLifeRecordsTab[0]);
    LifeRecordsMenu_UpdateTab(arg0);
    LifeRecordsMenu_PlaceCursor(arg0);
    Screen_SetState(arg0, 5);
}

#pragma cplusplus on
extern "C" void Screen_Update(void *);
extern "C" s32 ListCursor_MoveUp(void *);
extern "C" s32 ListCursor_MoveDown(void *);
extern "C" s32 ListCursor_MoveLeft(void *);
extern "C" s32 ListCursor_MoveRight(void *);
extern "C" s32 Input_IsUpPressed(s32);
extern "C" s32 Input_IsDownPressed(s32);
extern "C" s32 Input_IsRightPressed(s32);
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" s32 ListCursor_GetIndex(void *);
extern "C" void *Engine_GetSound(void);
extern "C" void Sound_PlayEffect(void *, s32);
extern "C" void LifeRecordsMenu_OpenChosen(void *);
extern "C" void LifeRecordsMenu_Update(u8 *arg0) {
    Screen_Update(arg0);
    if (Input_IsUpPressed(0)) {
        if (ListCursor_MoveUp(arg0 + gLifeRecordsTab[0] * 0x6C + 0x2BA8)) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsDownPressed(0)) {
        if (ListCursor_MoveDown(arg0 + gLifeRecordsTab[0] * 0x6C + 0x2BA8)) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsLeftPressed(0)) {
        if (ListCursor_MoveLeft(arg0 + gLifeRecordsTab[0] * 0x6C + 0x2BA8)) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsRightPressed(0)) {
        if (ListCursor_MoveRight(arg0 + gLifeRecordsTab[0] * 0x6C + 0x2BA8)) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsCancelPressed(0)) {
        gLifeRecordsCursors[0] = 0;
        gLifeRecordsCursors[1] = 0;
        gLifeRecordsTab[0] = 0;
        ((V442A54 *)arg0)->vfC0(0x1A1, 0);
        Screen_SetState(arg0, 7);
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
    } else if (Input_IsAcceptPressed(0)) {
        u32 i;
        for (i = 0; i < 2; i++) {
            gLifeRecordsCursors[(u8)i] = ListCursor_GetIndex(arg0 + (u8)i * 0x6C + 0x2BA8);
        }
        gLifeRecordsTab[0] = PageArrows_GetIndex(*(s32 *)(arg0 + 0x2B98));
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        LifeRecordsMenu_OpenChosen(arg0);
    } else {
        if (((V442A54 *)arg0)->vfC4() != 0x1A1) {
            LifeRecordsMenu_UpdateTab(arg0);
        }
    }
    LifeRecordsMenu_PlaceCursor(arg0);
}
#pragma cplusplus reset

#pragma cplusplus reset

extern s32 ListCursor_GetRow(void *);
extern s32 ListCursor_GetColumn(void *);
void LifeRecordsMenu_PlaceCursor(void *p) {
    u8 *arg0 = p;
    f32 x = *(f32 *)(arg0 + 0x2C84) + (f32)(*(u16 *)(arg0 + 0x2C92) * ListCursor_GetRow(arg0 + gLifeRecordsTab[0] * 0x6C + 0x2BA8));
    f32 y = *(f32 *)(arg0 + 0x2C80) + (f32)(*(u16 *)(arg0 + 0x2C90) * ListCursor_GetColumn(arg0 + gLifeRecordsTab[0] * 0x6C + 0x2BA8));
    Pane_SetPosXY(*(void **)(arg0 + 0x2BA4), y, x);
}

#pragma cplusplus on
extern "C" void LifeRecordsMenu_UpdateTab(void *arg) {
    u8 *arg0 = (u8 *)arg;

    if (Input_IsNextTabPressed(0) != 0) {
        (*(V442A54 **)(arg0 + 0x2B98))->vf48();
        gLifeRecordsTab[0] = (u8)PageArrows_GetIndex(*(s32 *)(arg0 + 0x2B98));
        ListCursor_SetIndex(arg0 + gLifeRecordsTab[0] * 0x6C + 0x2BA8, 0);
    } else if (Input_IsPreviousTabPressed(0) != 0) {
        (*(V442A54 **)(arg0 + 0x2B98))->vf44();
        gLifeRecordsTab[0] = (u8)PageArrows_GetIndex(*(s32 *)(arg0 + 0x2B98));
        ListCursor_SetIndex(arg0 + gLifeRecordsTab[0] * 0x6C + 0x2BA8, 0);
    }
    if (gLifeRecordsTab[0] == 0) {
        (*(VBase658 **)(arg0 + 0x2C94))->vf10(0);
        (*(VBase658 **)(arg0 + 0x2C98))->vf10(1);
    } else {
        (*(VBase658 **)(arg0 + 0x2C94))->vf10(1);
        (*(VBase658 **)(arg0 + 0x2C98))->vf10(0);
    }
}
#pragma cplusplus reset

void LifeRecordsMenu_ShowYears(u8 *arg0) {
    s32 year;
    Season_GetCalendar();
    year = Season_GetLastSeasonYear();
    if (year < 0x7D8) {
        year = 0x7D8;
    }
    NumberText_SetValue(*(void **)(arg0 + 0x2C94), year, 1, 0);
    NumberText_SetValue(*(void **)(arg0 + 0x2C98), year, 1, 0);
}

#pragma cplusplus on
#pragma optimize_for_size on
typedef struct { s32 v[17]; } Ids442F34;
__declspec(section ".rodata") static Ids442F34 firstIds442 = { 0x16A, 0x16B, 0x16C, 0x16D, 0x16E, 0x1A3, 0x170, 0x16F, 0x171, 0x172, 0x173, 0x1A3, 0x0, 0x0, 0x0, 0x0, 0x0 };
__declspec(section ".rodata") static Ids442F34 secondIds442 = { 0x174, 0x175, 0x179, 0x178, 0x17A, 0x1A3, 0x176, 0x177, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0 };
extern "C" void LifeRecordsMenu_OpenChosen(void *arg) {
    struct Table442F34 { s32 v[17]; };
    u8 *arg0 = (u8 *)arg;
    Table442F34 first = *(Table442F34 *)&firstIds442;
    Table442F34 second = *(Table442F34 *)&secondIds442;

    if (gLifeRecordsTab[0] == 0) {
        ((V442A54 *)arg0)->vfC0(first.v[ListCursor_GetIndex(arg0 + gLifeRecordsTab[0] * 0x6C + 0x2BA8)], 0);
    } else {
        ((V442A54 *)arg0)->vfC0(second.v[ListCursor_GetIndex(arg0 + gLifeRecordsTab[0] * 0x6C + 0x2BA8)], 0);
    }
    Screen_SetState(arg0, 7);
}
#pragma optimize_for_size reset
#pragma cplusplus reset
#pragma cplusplus on
class Widget44304C { public: virtual void v08(); virtual void v0C(); virtual void show(s32); };
typedef struct {
    u8 pad0[0x2B98];
    void *buttons;
    void *layer[2];
    Widget44304C *cursor;
    u8 pad2BA8[0xD8];
    f32 left;
    f32 top;
    u8 pad2C88[8];
    u16 stepX;
    u16 stepY;
    Widget44304C *arrow[2];
} Screen44304C;
extern "C" void *TabPanel_New(void *, s32, s32);
extern "C" void TabPanel_SetTabPictures(void *, s32, void *, s32);
extern "C" void CursorFrame_FitPictureFromFile(void *, s32, s32, s32);
extern "C" void *NumberText_CreateWithStyle(void *, void *, s32);
extern "C" void fn_1_A433C(void *, s32);
extern "C" void NumberText_SetAlign(void *, s32);
typedef struct { s32 v[17]; } Ids44304C;
typedef struct { s32 v[40]; } Tex44304C;
typedef struct { s32 v[7]; } Arrow44304C;
#define SCREEN ((Screen44304C *)self)
#pragma ppc_iro_level 1
#pragma function_align 4
#pragma opt_optimizecontrolflow off
extern "C" void LifeRecordsMenu_Build(void *self)
{
    s32 *arrow;
    s16 *pos;
    u8 i;
    u32 cell;

    Screen_AddTitle(self, 0xEE1, backTex442);
    pos = Layout_GetPlace(0xEE1, gridPos442[0]);
    SCREEN->left = pos[0];
    SCREEN->top = pos[1];
    pos = Layout_GetPlace(0xEE1, gridPos442[1]);
    SCREEN->stepX = (s32)(pos[0] - SCREEN->left);
    pos = Layout_GetPlace(0xEE1, gridPos442[2]);
    SCREEN->stepY = (s32)(pos[1] - SCREEN->top);
    Ids44304C names = { 0x40002EE0, 0x40002F28, 0x400034C8, 0x40002F70, 0x40002FB8, 0x40003000, 0x40003048, 0x40003090, 0x400030D8, 0x40003120, 0x400032D0, 0x40003318, 0x40003360, 0x400033A8, 0x400033F0, 0x40003438, 0x40003480 };
    for (i = 0; i < 2; i++) {
        SCREEN->layer[i] = SurfBuilder_Create(0x40);
    }
    for (i = 0, cell = 0; i < 10; i++, cell++) {
        if ((u8)cell == 5) {
            cell++;
        }
        {
            s32 x = SCREEN->left + SCREEN->stepX * ((u8)cell % 3);
            s32 y = SCREEN->top + SCREEN->stepY * ((u8)cell / 3);
        SurfBuilder_AddFromFileAt(SCREEN->layer[0], 0xEE1, names.v[i], x, y);
        }
    }
    for (cell = 0; i < 17; i++, cell++) {
        if ((u8)cell == 5) {
            cell++;
        }
        {
            s32 c = (u8)cell;
            s32 x = SCREEN->left + SCREEN->stepX * (c % 2);
            s32 y = SCREEN->top + SCREEN->stepY * (c / 2);
        SurfBuilder_AddFromFileAt(SCREEN->layer[1], 0xEE1, names.v[i], x, y);
        }
    }
    Tex44304C mainTex = { 0x40001CA8, 0x40001CF0, 0x40001D38, 0x40001678, 0x400016C0, 0x40001708, 0x40001750, 0x40001798, 0x400017E0, 0x40001828, 0x40001870, 0x400018B8, 0x40001900, 0x40001EB0, 0x40002018, 0x40002180, 0x400022E8, 0x40001EF8, 0x40002060, 0x400021C8, 0x40002330, 0x40001F40, 0x400020A8, 0x40002210, 0x40002378, 0x40001F88, 0x400020F0, 0x40002258, 0x400023C0, 0x40001FD0, 0x40002138, 0x400022A0, 0x40002408, 0x40002AD0, 0x40002B18, 0x40002B60, 0x40002BA8, (s32)SurfBuilder_Build(SCREEN->layer[0], 1), 0x40002D70, 0x40002E28 };
    Tex44304C subTex = { 0x40001DAC, 0x40001DF4, 0x40001E3C, 0x40001990, 0x400019D8, 0x40001A20, 0x40001A68, 0x40001AB0, 0x40001AF8, 0x40001B40, 0x40001B88, 0x40001BD0, 0x40001C18, 0x400024C0, 0x40002628, 0x40002790, 0x400028F8, 0x40002508, 0x40002670, 0x400027D8, 0x40002940, 0x40002550, 0x400026B8, 0x40002820, 0x40002988, 0x40002598, 0x40002700, 0x40002868, 0x400029D0, 0x400025E0, 0x40002748, 0x400028B0, 0x40002A18, 0x40002C20, 0x40002C68, 0x40002CB0, 0x40002CF8, (s32)SurfBuilder_Build(SCREEN->layer[1], 1), 0x40002DB8, 0x40002E70 };
    SCREEN->buttons = TabPanel_New(Screen_GetLayer(self, 0xB), 2, 0);
    Pane_SetRoot(SCREEN->buttons, 0);
    TabPanel_SetTabPictures(SCREEN->buttons, 0xEE1, mainTex.v, 0x28);
    TabPanel_SetTabPictures(SCREEN->buttons, 0xEE1, subTex.v, 0x28);
    SeasonHelpArrows_SetButtonPositions(SCREEN->buttons, 0xEE1, barPos442);
    PageArrows_MoveIconsToLayout(SCREEN->buttons, 0xEE1, cursorPos442);
    SCREEN->cursor = (Widget44304C *)CursorFrame_New(SCREEN->buttons, 0);
    Pane_SetRoot(SCREEN->cursor, 0);
    CursorFrame_FitPictureFromFile(SCREEN->cursor, 0xEE1, names.v[0], 1);
    SCREEN->cursor->show(0);
    Arrow44304C rightArrow = { 0xEE1, 0x0, 0x18001E, 0x0, 0x40045720, 0x40045700, 0x0 };
    Arrow44304C leftArrow = { 0xEE1, 0x1E, 0x18001E, 0x0, 0x40045720, 0x40045700, 0x0 };
    for (i = 0; i < 2; i++) {
        switch (i) {
        default:
            arrow = rightArrow.v;
            break;
        case 0:
            arrow = leftArrow.v;
            break;
        }
        SCREEN->arrow[i] = (Widget44304C *)NumberText_CreateWithStyle(Screen_GetLayer(self, 0xB), arrow, 0x10);
        Pane_SetRoot(SCREEN->arrow[i], 0);
        NumberText_SetAlign(SCREEN->arrow[i], 1);
        fn_1_A433C(SCREEN->arrow[i], 0x11);
        pos = Layout_GetPlace(0xEE1, 0x4000010C);
        Pane_SetPosXY(SCREEN->arrow[i], pos[0], pos[1]);
        SCREEN->arrow[i]->show(0);
    }
    SCREEN->arrow[1]->show(1);
}
#undef SCREEN
#pragma opt_optimizecontrolflow reset
#pragma function_align reset
#pragma ppc_iro_level reset
#pragma cplusplus reset

extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_BuildParts(void);
extern void MenuScreen_HideSheet(void);
extern void MenuScreen_OpenSheet(void);
extern void MenuScreen_ShowSheet(void);
extern void Screen_EndSheet(void);
extern void Screen_ForgetChild(void);
extern void Screen_GoBack(void);
extern void Screen_GoToNextScene(void);
extern void Screen_IsEnterOver(void);
extern void Screen_IsLeaveOver(void);
extern void Screen_Resume(void);
extern void Screen_RunState(void);
extern void Screen_SetNextScene(void);
extern void Screen_ShowMainLayers(void);
extern void Screen_StartBuild(void);
extern void Screen_StartSlideIn(void);
extern void Screen_StartSlideOut(void);
extern void Screen_Suspend(void);
extern void Screen_UpdateEnter(void);
extern void Screen_UpdateHide(void);
extern void Screen_UpdateReturn(void);
extern void Screen_UpdateSheet(void);
extern void Screen_WaitFiles(void);
extern void SeasonScreen_AreFilesReady(void);
extern void SeasonScreen_BuildSceneHelp(void);
extern void SeasonScreen_FinishPictureBuild(void);
extern void SeasonScreen_HasSceneHelpMode(void);
extern void SeasonScreen_UpdateHelpOverlay(void);
extern void SeasonScreen_UpdateLeave(void);
extern void fn_1_10CA0(void);
extern void fn_1_1431C(void);
extern void fn_1_14320(void);
extern void fn_1_14328(void);
extern void fn_1_14330(void);
extern void fn_1_14334(void);
extern void fn_1_14338(void);
extern void fn_1_1433C(void);
extern void fn_1_14340(void);
extern void fn_1_14344(void);
extern void fn_1_230DD0(void);
extern void fn_1_34748(void);
extern void SeasonScreen_UpdateSceneAudio(void);
extern void SeasonScreen_GetSceneHelpMode(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void UpdateTask_TryCast(void);
void *lbl_1_data_137B80[60] = {
    0, 0, (void *)LifeRecordsMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)LifeRecordsMenu_Release, (void *)SeasonScreen_Init, (void *)SeasonScreen_AreFilesReady, (void *)LifeRecordsMenu_RequestFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)LifeRecordsMenu_BuildStep, (void *)Screen_UpdateEnter,
    (void *)LifeRecordsMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)LifeRecordsMenu_EndEnter,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)LifeRecordsMenu_OnLeave, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748,
    (void *)SeasonScreen_BuildSceneHelp, (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode
};
s8 gLifeRecordsTab[6];
s8 gLifeRecordsCursors[1];
