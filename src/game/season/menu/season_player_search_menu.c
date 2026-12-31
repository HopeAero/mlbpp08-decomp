/* Functions from 0x00550678 to 0x0055C870 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#pragma cplusplus on
extern "C" void Screen_Update();
#pragma cplusplus reset
#pragma cplusplus on
class V557C4CA { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); };
extern "C" void *Screen_GetLayer(void *, s32);
extern "C" void *Picture_AddFromFile(void *, s32, s32, s32);
#pragma cplusplus reset
s32 PlayerSearch_GetMode(void *arg0);
extern void Math_ClearVec4(void *);
extern void CursorFrame_SetStill(void *, s32);
extern void *ScrollListBase_GetLayerNode(void *, int);
extern void ScrollList_SetCursorStill(void *, s32);


extern void ListCursor_InitLine(void *, s32, s32, s32);
extern void ListCursor_SetIndex(void *, s32);
#pragma cplusplus on
struct V555FC0 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(int); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74(int);
};
struct VObj55AE30 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
};
struct VObj55AF30 {
    virtual void v08(); virtual void v0C(); virtual void v10(int); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(int); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64();
    virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74();
    virtual void v78(); virtual void v7C(); virtual void v80(); virtual void v84();
    virtual void v88(); virtual void v8C(); virtual void v90(); virtual void v94();
    virtual void v98(); virtual void v9C(); virtual void vA0(); virtual void vA4();
    virtual void vA8(); virtual void vAC(); virtual void vB0(); virtual void vB4();
    virtual void vB8(); virtual void vBC(); virtual void vC0(int, int);
};
#pragma cplusplus reset
struct Pair55BE7C { s32 a, b; };
struct Obj55BE7C {
    u8 pad0[0x2C80];
    struct Pair55BE7C a2C80[27];
    u8 pad1[0x2D7C - 0x2C80 - 27 * 8];
    void *a2D7C;
    void *a2D80[27];
};
void *SearchSession_Get(void);
extern void GlyphText_GetString(void);
extern void *PageArrows_GetIndex(void *);
extern s32 ListCursor_GetIndex(void *);
extern s32 PlayerSearch_GetGroupStart(void *);
extern void SearchSession_Reset(void);
extern void SeasonPlayerSearchMenu_LoadFilterCriteria(void *, void *);
extern void SearchFilterView_ShowChoice(void *, void *);
extern s32 ScrollListBase_GetIndex(void);
extern s32 *CardEntryList_GetAt(void *, s32);
s32 SearchSession_GetResultsScene(void *);
void Screen_SetState(void *, int);
void SeasonPlayerSearchMenu_SaveFilterCriteria(void *, void *);
void *memcpy(void *, const void *, unsigned long);

void SeasonScreen_Build(void *);
void Screen_AddTitle(void *, s32, u32);

extern void *lbl_1_data_147CF0[];
extern void *Screen_GetTransitions(void *);
extern void SlideGroup_Reset(void *);
extern void SlideGroup_Add(void *, void *);
extern void SlideGroup_StartAll(void *, s32, s32, s32, s32);
extern void SlideGroup_Update(void *);
extern s32 SlideGroup_IsOver(void *);


void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);
void fn_1_230268(void *);


#pragma dont_inline on
#pragma opt_optimizecontrolflow off
typedef struct { f32 v[4]; } V550C40 __attribute__((aligned(16)));
void SeasonScreen_FinishWithSound(void *, s32, s32);
void *Text_GetSeasonText(s32, s32);
s32 Input_IsUpPressed(s32);
s32 Input_IsDownPressed(s32);
s32 Input_IsRightPressed(s32);
s32 Input_IsLeftPressed(s32);
s32 Input_IsAcceptPressed(s32);
s32 Input_IsCancelPressed(s32);
s32 Input_IsNextTabPressed(s32);
s32 Input_IsPreviousTabPressed(s32);
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);

#pragma opt_optimizecontrolflow reset
#pragma dont_inline reset


void SeasonLayout_GetPicturePosition(void *, s32, s32);

#pragma dont_inline on

#pragma dont_inline reset


extern void SeasonScreen_Init(void *);
#pragma cplusplus on
struct V551CCC {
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
    virtual void vfB8(s32); virtual void vfBC(); virtual void vfC0(); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void *vfD0();
};

#pragma cplusplus reset


#pragma cplusplus on
extern "C" void *Window_New(void *);
extern "C" void Pane_SetRoot(void *, s32);
extern "C" void PageArrows_MoveIconsToLayout(void *, s32, s32 *);
extern "C" void SeasonHelpArrows_SetButtonPositions(void *, s32, s32 *);
extern "C" void Pane_SetPos(void *, void *);

#pragma cplusplus reset

#pragma cplusplus on
struct Ptmf444AF4 {
    u8 pad[0x2B98];
    void (Ptmf444AF4::*pmf)();
};
extern "C" void Screen_Update();
extern "C" s32 Input_IsPreviousTabPressed(s32);
extern "C" s32 Input_IsNextTabPressed(s32);
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" s32 Input_IsHelpPressed();
extern "C" void SeasonScreen_OpenHelpOverlay(void *);
extern "C" void SeasonScreen_FinishWithSound(void *, s32, s32);

#pragma cplusplus reset


#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset


#pragma function_align 4

#pragma function_align reset


#pragma dont_inline on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset


#pragma use_lmw_stmw on


#pragma dont_inline on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma cplusplus on
extern "C" s32 Input_IsUpPressed(s32);
extern "C" s32 Input_IsDownPressed(s32);
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 Input_IsRightPressed(s32);
extern "C" s32 Input_IsDeletePressed(s32);
extern "C" s32 ListCursor_MoveUp(void *);
extern "C" s32 ListCursor_MoveDown(void *);
extern "C" s32 ListCursor_MoveLeft(void *);
extern "C" s32 ListCursor_MoveRight(void *);
extern "C" s32 ListCursor_DidWrap(void *);
extern "C" void *Engine_GetSound(void);
extern "C" void Sound_PlayEffect(void *, s32);
#pragma cplusplus reset
#pragma dont_inline on
#pragma use_lmw_stmw on


#pragma use_lmw_stmw reset


#pragma cplusplus on

extern "C" void *Engine_GetSound(void);
extern "C" void Sound_PlayEffect(void *, s32);
#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma opt_lifetimes off

#pragma opt_lifetimes reset


#pragma use_lmw_stmw on

#pragma cplusplus on
extern "C" {
s32 Input_IsDeletePressed(s32); void *Engine_GetSound(void); void Sound_PlayEffect(void *, s32);
s32 Input_IsHelpPressed(); void SeasonScreen_OpenHelpOverlay(void *);
s32 Input_IsAcceptPressed(s32); s32 Input_IsCancelPressed(s32); void SeasonScreen_FinishWithSound(void *, s32, s32);
}

#pragma cplusplus reset


#pragma use_lmw_stmw reset


void SeasonScreen_Build(void *);
void Screen_AddTitle(void *, s32, u32);


typedef struct Unk556F1C_Entry {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Unk556F1C_Entry;
typedef struct Unk556F1C_Table {
    Unk556F1C_Entry e[6];
} Unk556F1C_Table;


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern s32 lbl_1_data_147CD0[];
void ArrangeSearchMenu_BuildSearchControls(void *);
void SeasonPlayerSearchMenu_InitSearchCursor(void *);
void SeasonScreen_FinishWithSound(void *, s32, s32);
void SearchSession_Close(void);
void SearchSession_SetChosenPlayer(void *, s32);


#pragma use_lmw_stmw on


extern s32 ScrollListBase_GetIndex(void);
#pragma push
#pragma cplusplus on
#define LIST5579BC (*(void **)(self + *(s32 *)(self + 0x46F8) * 4 + 0x4730))

#pragma pop


#pragma cplusplus on
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, s32);
#pragma cplusplus on
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, s32);
struct Pos556 { f32 x, y, z, w; } __attribute__((aligned(16)));
typedef struct { f32 x, y, z, w; } Point556 __attribute__((aligned(16)));
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" {
void *Screen_GetLayer(void *, s32);
void SeasonLayout_GetIntegerBounds(void *, s32, s32, s32);
void *CursorFrame_New(void *, s32);
void CursorFrame_FitPictureFromFile(void *, s32, s32, s32);
}
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset


#pragma cplusplus on
extern "C" __attribute__((never_inline)) inline void Math_ClearVec4(void *arg) {
    f32 *v = (f32 *)arg;
    v[0] = v[1] = v[2] = 0.0f;
    v[3] = 1.0f;
}
#pragma cplusplus reset


s32 Match_IsSeasonMode(void);


#pragma cplusplus on
extern "C" s32 Node_IsVisible(void *);
#pragma dont_inline off
#pragma inline_depth(8)
#pragma cplusplus reset

#pragma inline_depth(smart)
#pragma dont_inline reset

extern void *ScrollListBase_GetLayerNode(void *, int);
#pragma push
#pragma cplusplus on
#pragma ppc_iro_level 0
class C558FE8 { public: virtual void p0(); virtual void p1(); virtual void v2(s32); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void v8(void *); };
#define P558FE8(off) (*(C558FE8 **)(self + (off)))

#pragma ppc_iro_level reset
#pragma pop
#pragma cplusplus on
/* writes the records of the page that is shown */

#pragma cplusplus reset
#pragma cplusplus on
extern "C" void *Window_New(void *);
extern "C" void Window_AddText(void *, s32, s32, s32, s32);

#pragma legacy_struct_alignment on
/* builds the two pages of the record screen */
#pragma ppc_iro_level 1
#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset
#pragma ppc_iro_level reset
#pragma legacy_struct_alignment reset
#pragma cplusplus reset


void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);
const s32 lbl_1_rodata_37988[2] = {0xAFC,0};
static const s32 T_55C128[27] = {0x0, 0x0, 0x1, 0x0, 0x1, 0x1, 0x1, 0x0, 0x1, 0x1, 0x1, 0x0, 0x0, 0x0, 0x0, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x2, 0x2, 0x0, 0x0, 0x0};
struct Obj55BE7C;
void SeasonPlayerSearchMenu_HandleSearchHeader(u8 *);
void SeasonPlayerSearchMenu_HandleFilterRows(struct Obj55BE7C *);
void SeasonPlayerSearchMenu_FinishSearchMessage(u8 *);
void SeasonPlayerSearchMenu_StartFilterChoiceSlide(void *);
void SeasonPlayerSearchMenu_FinishFilterChoiceSlide(u8 *);
void SeasonPlayerSearchMenu_HandleFilterChoices(struct Obj55BE7C *);
static const s32 k37A00[18] = {
    0, -1, (s32)SeasonPlayerSearchMenu_HandleSearchHeader,
    0, -1, (s32)SeasonPlayerSearchMenu_HandleFilterRows,
    0, -1, (s32)SeasonPlayerSearchMenu_FinishSearchMessage,
    0, -1, (s32)SeasonPlayerSearchMenu_StartFilterChoiceSlide,
    0, -1, (s32)SeasonPlayerSearchMenu_FinishFilterChoiceSlide,
    0, -1, (s32)SeasonPlayerSearchMenu_HandleFilterChoices,
};
void fn_1_230268(void *);

/* Loads the resources for the Season player search screen. */
void SeasonPlayerSearchMenu_RequestFiles(void *arg0) {
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), (u8 *)lbl_1_rodata_37988, 1);
}

#pragma cplusplus on
/* Opens the search results screen for the active search context. */
extern "C" s32 SeasonPlayerSearchMenu_OpenSearchResults(void *arg0) {
    ((VObj55AF30 *)arg0)->vC0(SearchSession_GetResultsScene(SearchSession_Get()), 0);
    return 1;
}
#pragma cplusplus reset

/* Keeps the current filters while the player leaves the search screen. */
void SeasonPlayerSearchMenu_SaveFilterCriteria(void *arg0, void *arg1) {
    memcpy((u8 *)arg0 + 0x5E0, arg1, 0xD8);
}

#pragma cplusplus on
/* Opens name input for the player search. */
extern "C" void SeasonPlayerSearchMenu_OpenNameFilter(void *arg0) {
    ((VObj55AF30 *)arg0)->vC0(0x12B, 0);
    Screen_SetState(arg0, 7);
    SeasonPlayerSearchMenu_SaveFilterCriteria(SearchSession_Get(), (u8 *)arg0 + 0x2C80);
}
/* Opens the special ability filters for the player search. */
extern "C" void SeasonPlayerSearchMenu_OpenAbilityFilters(void *arg0) {
    ((VObj55AF30 *)arg0)->vC0(0x12A, 0);
    Screen_SetState(arg0, 7);
    SeasonPlayerSearchMenu_SaveFilterCriteria(SearchSession_Get(), (u8 *)arg0 + 0x2C80);
}

/* Returns from the search and closes or preserves the search as needed. */
extern "C" s32 SeasonPlayerSearchMenu_GoBack(u8 *self) {
    SeasonScreen_FinishWithSound(self, 0, 1);
    if (PlayerSearch_GetMode(SearchSession_Get()) == 0 || PlayerSearch_GetMode(SearchSession_Get()) == 5 || PlayerSearch_GetMode(SearchSession_Get()) == 6) {
        SearchSession_Close();
    } else {
        SearchSession_SetChosenPlayer(SearchSession_Get(), 0);
        SeasonPlayerSearchMenu_SaveFilterCriteria(SearchSession_Get(), self + 0x2C80);
    }
    return 1;
}

/* Sets up the Season player search screen. */
extern "C" void SeasonPlayerSearchMenu_Build(void *arg0) {
    SeasonScreen_Build(arg0);
    Screen_AddTitle(arg0, 0xAFC, (*(u32 *)lbl_1_data_147CD0));
    ArrangeSearchMenu_BuildSearchControls(arg0);
    SeasonPlayerSearchMenu_InitSearchCursor(arg0);
}

#pragma cplusplus on
/* Updates the Season player search screen as it runs. */
extern "C" void SeasonPlayerSearchMenu_Update(Ptmf444AF4 *arg0) {
    Screen_Update();
    (arg0->*(arg0->pmf))();
}
#pragma cplusplus reset

#pragma cplusplus reset

extern Unk556F1C_Table lbl_1_rodata_37A00;
void SeasonPlayerSearchMenu_InstallStepMethod(void *, void *);
/* Selects the active step for the Season player search. */
void SeasonPlayerSearchMenu_SetStep(void *arg0, s32 arg1) {
    Unk556F1C_Table tbl;
    Unk556F1C_Entry sel;
    M2C_FIELD(arg0, s32 *, 0x2BA4) = arg1;
    tbl = lbl_1_rodata_37A00;
    sel = tbl.e[M2C_FIELD(arg0, s32 *, 0x2BA4)];
    SeasonPlayerSearchMenu_InstallStepMethod(arg0, &sel);
}

/* Installs the behavior for the active step of the Season player search. */
void SeasonPlayerSearchMenu_InstallStepMethod(void *__restrict arg0, void *__restrict arg1) {
    s32 *dst = (s32 *)((u8 *)arg0 + 0x2B98);
    s32 *src = (s32 *)arg1;
    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
}

#pragma cplusplus on
extern "C" void SeasonPlayerSearchMenu_RefreshFilterRows(u8 *self, s32 arg1);
extern "C" void ArrangeSearchMenu_RefreshSearchCursor(void *arg0, s32 arg1);
extern "C" s32 SeasonPlayerSearchMenu_CanShowResults(u8 *self);
extern "C" void SeasonPlayerSearchMenu_ResetFilterRows(struct Obj55BE7C *self);
extern "C" void MessageWindow_Open(void *, s32, s32);
extern "C" s32 Node_IsVisible(void *);
/* Lets the player choose a search action or move into a filter group. */
extern "C" void SeasonPlayerSearchMenu_HandleSearchHeader(u8 *self) {
    if (Input_IsNextTabPressed(0) != 0) {
        (*(V555FC0 **)(self + 0x2D60))->vf48();
        SeasonPlayerSearchMenu_RefreshFilterRows(self, 1);
    } else if (Input_IsPreviousTabPressed(0) != 0) {
        (*(V555FC0 **)(self + 0x2D60))->vf44();
        SeasonPlayerSearchMenu_RefreshFilterRows(self, 1);
    } else if (Input_IsUpPressed(0) != 0) {
        ListCursor_SetIndex(self + 0x2C14, *(s32 *)(self + 0x2D58) - 1);
        ArrangeSearchMenu_RefreshSearchCursor(self, 0);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsDownPressed(0) != 0) {
        ListCursor_SetIndex(self + 0x2C14, 0);
        ArrangeSearchMenu_RefreshSearchCursor(self, 0);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsLeftPressed(0) != 0) {
        if (ListCursor_MoveLeft(self + 0x2BA8) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            ArrangeSearchMenu_RefreshSearchCursor(self, 1);
        }
    } else if (Input_IsRightPressed(0) != 0) {
        if (ListCursor_MoveRight(self + 0x2BA8) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            ArrangeSearchMenu_RefreshSearchCursor(self, 1);
        }
    } else if (Input_IsAcceptPressed(0) != 0) {
        s32 sel = ListCursor_GetIndex(self + 0x2BA8);
        if (sel == 0) {
            if (SeasonPlayerSearchMenu_CanShowResults(self) != 0) {
                ((V551CCC *)self)->vfB8(0);
                Screen_SetState(self, 7);
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
            } else {
                CursorFrame_SetStill(*(void **)(self + 0x2E5C), 1);
                MessageWindow_Open(*(void **)(self + 0x2E58), 1, 1);
                SeasonPlayerSearchMenu_SetStep(self, 2);
            }
        } else if (sel == 1) {
            if (Node_IsVisible(*(void **)(self + 0x2D7C)) != 0) {
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
            } else {
                SeasonPlayerSearchMenu_ResetFilterRows((struct Obj55BE7C *)self);
                Sound_PlayEffect(Engine_GetSound(), 0x1002);
            }
        }
    } else if (Input_IsCancelPressed(0) != 0) {
        if (ListCursor_GetIndex(self + 0x2BA8) == 0) {
            ((V551CCC *)self)->vfBC();
        } else {
            ListCursor_SetIndex(self + 0x2BA8, 0);
            ArrangeSearchMenu_RefreshSearchCursor(self, 1);
        }
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
    } else if (Input_IsHelpPressed() != 0) {
        SeasonScreen_OpenHelpOverlay(self);
    }
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" s32 SeasonPlayerSearchMenu_GetSelectedFilterIndex(u8 *self);
extern "C" s32 lbl_1_rodata_37990[];
extern "C" void SeasonPlayerSearchMenu_RefreshEmptyFilterIndicator(u8 *arg0);
struct V55B4A8 {
    virtual void v8();
    virtual void vC();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5C();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6C();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7C();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8C();
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual void v9C();
    virtual void vA0();
    virtual void vA4();
    virtual void vA8();
    virtual void vAC();
    virtual void vB0();
    virtual void vB4();
    virtual void vB8();
    virtual void vBC();
    virtual void vC0();
    virtual void vC4();
    virtual void vC8();
    virtual void vCC();
    virtual void vD0();
    virtual void vD4();
    virtual void vD8();
    virtual void vDC();
    virtual void vE0();
    virtual void vE4();
    virtual void vE8();
    virtual void vEC();
    virtual void vF0();
    virtual void vF4();
};
static inline void A55B4A8(void *p) { ((V55B4A8 *)p)->v48(); }
static inline void B55B4A8(void *p) { ((V55B4A8 *)p)->v44(); }
static inline void C55B4A8(void *p) { ((V55B4A8 *)p)->vF0(); }
static inline void D55B4A8(void *p) { ((V55B4A8 *)p)->vF4(); }
#pragma cplusplus reset
#pragma dont_inline off
#pragma inline_depth(8)
#pragma opt_common_subs off
/* Lets the player browse and edit the selected search filters. */
void SeasonPlayerSearchMenu_HandleFilterRows(struct Obj55BE7C *self) {
    s32 kind;
    kind = SeasonPlayerSearchMenu_GetSelectedFilterIndex((u8 *)self);
    if (Input_IsNextTabPressed(0)) {
        A55B4A8(*(void **)((u8 *)self + 0x2d60));
        ((void (*)(void *, s32))SeasonPlayerSearchMenu_RefreshFilterRows)(self, 0);
    } else if (Input_IsPreviousTabPressed(0)) {
        B55B4A8(*(void **)((u8 *)self + 0x2d60));
        ((void (*)(void *, s32))SeasonPlayerSearchMenu_RefreshFilterRows)(self, 0);
    } else if (Input_IsUpPressed(0)) {
        if (ListCursor_MoveUp((u8 *)self + 0x2c14)) {
            ((void (*)(void *, s32))ArrangeSearchMenu_RefreshSearchCursor)(self, ListCursor_DidWrap((u8 *)self + 0x2c14));
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsDownPressed(0)) {
        if (ListCursor_MoveDown((u8 *)self + 0x2c14)) {
            ((void (*)(void *, s32))ArrangeSearchMenu_RefreshSearchCursor)(self, ListCursor_DidWrap((u8 *)self + 0x2c14));
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsDeletePressed(0)) {
        if (self->a2C80[kind].a != -1) {
            struct Pair55BE7C tmp;
            self->a2C80[kind].a = -1;
            tmp = self->a2C80[kind];
            SearchFilterView_ShowChoice(self->a2D80[kind], &tmp);
            if (kind == 0x17) {
                SearchSession_ClearNames(SearchSession_Get());
            } else if (kind == 0x16) {
                SearchSession_ClearAbilityFilters(SearchSession_Get());
            }
            ((void (*)(void *))SeasonPlayerSearchMenu_RefreshEmptyFilterIndicator)(self);
            Sound_PlayEffect(Engine_GetSound(), 0x1002);
        }
    } else if (Input_IsAcceptPressed(0)) {
        if (lbl_1_rodata_37990[kind] == 2) {
            if (kind == 0x17) {
                C55B4A8(self);
            } else if (kind == 0x16) {
                D55B4A8(self);
            }
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
        } else {
            if (SearchFilterView_IsBlocked(self->a2D80[kind])) {
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
            } else {
                ((void (*)(void *, s32))SeasonPlayerSearchMenu_SetStep)(self, 3);
                CursorFrame_SetStill(*(void **)((u8 *)self + 0x2e5c), 1);
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
            }
        }
    } else if (Input_IsCancelPressed(0)) {
        ((void (*)(void *, s32))ArrangeSearchMenu_RefreshSearchCursor)(self, 1);
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
    } else if (Input_IsHelpPressed()) {
        ((void (*)(void *))SeasonScreen_OpenHelpOverlay)(self);
    }
}
#pragma dont_inline reset
#pragma opt_common_subs reset


/* Restores the search cursor after the message panel stops moving. */
void SeasonPlayerSearchMenu_FinishSearchMessage(u8 *self) {
    if (Window_IsMoving(*(void **)(self + 0x2E58)) == 0) {
        CursorFrame_SetStill(*(void **)(self + 0x2E5C), 0);
        SeasonPlayerSearchMenu_SetStep(self, 0);
    }
}

#pragma cplusplus on
extern "C" s32 SeasonPlayerSearchMenu_GetSelectedFilterIndex(u8 *);
/* Starts showing the available values for a search filter. */
extern "C" void SeasonPlayerSearchMenu_StartFilterChoiceSlide(void *arg0) {
    s32 mode = 1;
    if (*(u8 *)((u8 *)arg0 + 0x2d5c) != 0) {
        mode = 2;
    }
    SlideGroup_Reset(Screen_GetTransitions(arg0));
    SlideGroup_Add(Screen_GetTransitions(arg0), ScrollListBase_GetLayerNode(*(void **)((u8 *)arg0 + SeasonPlayerSearchMenu_GetSelectedFilterIndex((u8 *)arg0) * 4 + 0x2dec), 0));
    SlideGroup_StartAll(Screen_GetTransitions(arg0), mode, 1, 1, 5);
    SeasonPlayerSearchMenu_SetStep(arg0, 4);
    ((VObj55AE30 *)ScrollListBase_GetLayerNode(*(void **)((u8 *)arg0 + SeasonPlayerSearchMenu_GetSelectedFilterIndex((u8 *)arg0) * 4 + 0x2dec), 0))->vf10(1);
}

extern "C" void ScrollListBase_SetSoundEnabled(void *, s32);
extern "C" void ScrollList_ResetToTop(void *, s32);
extern "C" void PlayerSearchRangeList_StartChoice(void *);
extern "C" void PlayerSearchRangeList_SetValues(void *, s32, s32);
extern "C" s32 lbl_1_rodata_37990[];
/* Finishes opening the list of values and prepares it for input. */
extern "C" void SeasonPlayerSearchMenu_FinishFilterChoiceSlide(u8 *arg0) {
    s32 idx = SeasonPlayerSearchMenu_GetSelectedFilterIndex(arg0);
    void **slot;
    SlideGroup_Update(Screen_GetTransitions(arg0));
    if (SlideGroup_IsOver(Screen_GetTransitions(arg0))) {
        if (*(u8 *)(arg0 + 0x2d5c) != 0) {
            slot = (void **)(arg0 + 0x2dec) + idx;
            ScrollListBase_SetSoundEnabled(*slot, 0);
            ScrollList_ResetToTop(*slot, 1);
            ScrollListBase_SetSoundEnabled(*slot, 1);
            ((VObj55AE30 *)ScrollListBase_GetLayerNode(*slot, 0))->vf10(0);
            CursorFrame_SetStill(*(void **)(arg0 + 0x2e5c), 0);
            *(u8 *)(arg0 + 0x2d5c) = 0;
            SeasonPlayerSearchMenu_SetStep(arg0, 1);
        } else {
            *(u8 *)(arg0 + 0x2d5c) = 1;
            SeasonPlayerSearchMenu_SetStep(arg0, 5);
            slot = (void **)(arg0 + 0x2dec) + idx;
            ScrollList_SetCursorStill(*slot, 0);
            if (((s32 *)lbl_1_rodata_37990)[idx] == 1) {
                void *o = *slot;
                PlayerSearchRangeList_StartChoice(o);
                PlayerSearchRangeList_SetValues(o, *(s32 *)(arg0 + idx * 8 + 0x2c84), *(s32 *)(arg0 + idx * 8 + 0x2c80));
            }
        }
    }
}

#pragma cplusplus reset
#pragma cplusplus on
extern "C" s32 ScrollListBase_GetCount(...);
extern "C" s32 SeasonPlayerSearchMenu_HasSelectedFilterChoice(u8 *self);
extern "C" void SeasonPlayerSearchMenu_RefreshEmptyFilterIndicator(u8 *arg0);
extern "C" s32 PlayerSearchRangeList_GetMaxValue(...);
extern "C" s32 PlayerSearchRangeList_GetMinValue(...);
extern "C" s32 PlayerSearchRangeList_GetResult(u8 *self);
struct V55B9CC {
    virtual void v8();
    virtual void vC();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual s32 v3C();
};
static inline s32 A55B9CC(void *p) { return ((V55B9CC *)p)->v3C(); }
#pragma cplusplus reset
#pragma dont_inline off
#pragma inline_depth(8)
#pragma use_lmw_stmw on
#define P2DEC ((void **)((u8 *)self + 0x2dec))
/* Handles the choice list for the currently selected search filter. */
void SeasonPlayerSearchMenu_HandleFilterChoices(struct Obj55BE7C *self) {
    s32 kind;
    kind = SeasonPlayerSearchMenu_GetSelectedFilterIndex((u8 *)self);
    if (A55B9CC(P2DEC[kind]) != 0) {
        return;
    }
    if (lbl_1_rodata_37990[kind] == 1) {
        void *q = P2DEC[kind];
        s32 n = ((s32 (*)(void *))PlayerSearchRangeList_GetResult)(q);
        if (n == 1) {
            struct Pair55BE7C tmp;
            self->a2C80[kind].a = ((s32 (*)(void *))PlayerSearchRangeList_GetMinValue)(q);
            self->a2C80[kind].b = ((s32 (*)(void *))PlayerSearchRangeList_GetMaxValue)(q);
            tmp = self->a2C80[kind];
            SearchFilterView_ShowChoice(self->a2D80[kind], &tmp);
            ScrollList_SetCursorStill(P2DEC[kind], 1);
            ((void (*)(void *, s32))SeasonPlayerSearchMenu_SetStep)(self, 3);
            ((void (*)(void *))SeasonPlayerSearchMenu_RefreshEmptyFilterIndicator)(self);
        } else if (n == 2) {
            ScrollList_SetCursorStill(P2DEC[kind], 1);
            ((void (*)(void *, s32))SeasonPlayerSearchMenu_SetStep)(self, 3);
        } else if (n == 3) {
            struct Pair55BE7C tmp2;
            ScrollList_SetCursorStill(P2DEC[kind], 1);
            self->a2C80[kind].a = -1;
            tmp2 = self->a2C80[kind];
            SearchFilterView_ShowChoice(self->a2D80[kind], &tmp2);
            ((void (*)(void *, s32))SeasonPlayerSearchMenu_SetStep)(self, 3);
            ((void (*)(void *))SeasonPlayerSearchMenu_RefreshEmptyFilterIndicator)(self);
        }
    } else if (Input_IsAcceptPressed(0)) {
        void *q = P2DEC[kind];
        if (((s32 (*)(void *))SeasonPlayerSearchMenu_HasSelectedFilterChoice)(q)) {
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
        } else {
            struct Pair55BE7C tmp3;
            self->a2C80[kind].a = ((s32 (*)(void *))ScrollListBase_GetIndex)(q);
            if (self->a2C80[kind].a == ((s32 (*)(void *))ScrollListBase_GetCount)(q) - 1) {
                self->a2C80[kind].a = -1;
            }
            tmp3 = self->a2C80[kind];
            SearchFilterView_ShowChoice(self->a2D80[kind], &tmp3);
            ScrollList_SetCursorStill(P2DEC[kind], 1);
            ((void (*)(void *, s32))SeasonPlayerSearchMenu_SetStep)(self, 3);
            ((void (*)(void *))SeasonPlayerSearchMenu_RefreshEmptyFilterIndicator)(self);
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
        }
    } else if (Input_IsCancelPressed(0)) {
        ScrollList_SetCursorStill(P2DEC[kind], 1);
        ((void (*)(void *, s32))SeasonPlayerSearchMenu_SetStep)(self, 3);
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
    }
}
#undef P2DEC
#pragma use_lmw_stmw reset
#pragma dont_inline reset


extern void *memcpy(void *, const void *, unsigned long);
extern s32 PlayerSearch_GetGroupSize(void);
extern void ArrangeSearchMenu_RefreshSearchCursor(void *, s32);
s32 PlayerSearchRangeList_GetResult(u8 *self) {
    return *(s32 *)(self + 0x8C8);
}

/* Checks whether the selected search filter row has an available choice. */
s32 SeasonPlayerSearchMenu_HasSelectedFilterChoice(u8 *self) {
    return *CardEntryList_GetAt(self + 0x8B4, ScrollListBase_GetIndex()) != 0;
}

extern s32 SeasonTradeState_Get(void);
extern s32 SeasonTradeState_SearchPlayers(void);
extern s32 SearchSession_Run(void);
extern void MessageWindow_SetText(void *, void *, s32);
extern void *Text_GetSeasonText(s32, s32);
extern void GlyphText_Create(void *);
extern void GlyphText_AppendString(void *, void *);
extern void GlyphText_AppendNumber(void *, s32, s32);
extern void GlyphText_Destroy(void *, s32);
void fn_1_55BD60(void);
s32 SeasonPlayerSearchMenu_CanShowResults(u8 *self) {
    u8 buf[0x1B8];
    s32 n;
    SeasonPlayerSearchMenu_SaveFilterCriteria(SearchSession_Get(), self + 0x2C80);
    if (Match_IsSeasonMode() != 0 && SeasonTradeState_Get() != 0) {
        SeasonTradeState_Get();
        n = SeasonTradeState_SearchPlayers();
    } else {
        SearchSession_Get();
        n = SearchSession_Run();
    }
    if (n == 0) {
        MessageWindow_SetText(*(void **)(self + 0x2E58), Text_GetSeasonText(0x1D, 0), 1);
        return 0;
    }
    if (n > 99) {
        GlyphText_Create(buf);
        GlyphText_AppendNumber(buf, n, 0);
        GlyphText_AppendString(buf, Text_GetSeasonText(0x1D, 1));
        MessageWindow_SetText(*(void **)(self + 0x2E58), ((void *(*)(void *))fn_1_55BD60)(buf), 1);
        GlyphText_Destroy(buf, -1);
        return 0;
    }
    return 1;
}

extern void GlyphText_GetString(void);
extern void *PageArrows_GetIndex(void *);
extern s32 ListCursor_GetIndex(void *);
extern s32 PlayerSearch_GetGroupStart(void *);
extern void SearchSession_Reset(void);
extern void SeasonPlayerSearchMenu_LoadFilterCriteria(void *, void *);
extern void SearchFilterView_ShowChoice(void *, void *);
extern s32 ScrollListBase_GetIndex(void);
extern s32 *CardEntryList_GetAt(void *, s32);
void fn_1_55BD60(void) {
    GlyphText_GetString();
}

/* Finds the filter highlighted in the active group. */
s32 SeasonPlayerSearchMenu_GetSelectedFilterIndex(u8 *self) {
    s32 n;
    void *p = PageArrows_GetIndex(*(void **)(self + 0x2D60));
    s32 r;
    n = ListCursor_GetIndex(self + 0x2C14);
    r = PlayerSearch_GetGroupStart(p);
    return r + n;
}

#pragma cplusplus on
#pragma function_align 4
/* Shows the empty-filter indicator when none of the 27 criteria are set. */
extern "C" void SeasonPlayerSearchMenu_RefreshEmptyFilterIndicator(u8 *arg0) {
    struct Obj55BE7C *self = (struct Obj55BE7C *)arg0;
    s32 ok = 1;
    s32 i;
    for (i = 0; i < 27; i++) {
        if (self->a2C80[i].a != -1) {
            ok = 0;
        }
    }
    ((V557C4CA *)self->a2D7C)->v10(ok);
}
#pragma function_align reset
/* Reloads the cleared search criteria and refreshes all filter rows. */
extern "C" void SeasonPlayerSearchMenu_ResetFilterRows(struct Obj55BE7C *self) {
    s32 i;
    SearchSession_Get();
    SearchSession_Reset();
    SeasonPlayerSearchMenu_LoadFilterCriteria(SearchSession_Get(), self->a2C80);
    for (i = 0; i < 27; i++) {
        struct Pair55BE7C tmp = self->a2C80[i];
        SearchFilterView_ShowChoice(self->a2D80[i], &tmp);
    }
    ((VObj55AF30 *)self->a2D7C)->v10(1);
}
#pragma cplusplus reset

/* Restores the saved search filters when the screen opens. */
void SeasonPlayerSearchMenu_LoadFilterCriteria(void *arg0, void *arg1) {
    memcpy(arg1, (u8 *)arg0 + 0x5E0, 0xD8);
}

/* Updates the filter rows when the active group changes. */
void SeasonPlayerSearchMenu_RefreshFilterRows(u8 *self, s32 arg1) {
    s32 last;
    PageArrows_GetIndex(*(void **)(self + 0x2D60));
    *(s32 *)(self + 0x2D58) = PlayerSearch_GetGroupSize();
    last = *(s32 *)(self + 0x2D58) - 1;
    if (last > ListCursor_GetIndex(self + 0x2C14)) {
        last = ListCursor_GetIndex(self + 0x2C14);
    }
    ListCursor_InitLine(self + 0x2C14, *(const s32 *)(self + 0x2D58), 0, 0);
    ListCursor_SetIndex(self + 0x2C14, last);
    ArrangeSearchMenu_RefreshSearchCursor(self, arg1);
}

extern s32 lbl_1_data_147CD8[2];
extern s32 lbl_1_data_147CE0[4];
f32 lbl_1_bss_1EA20[4];
extern void CursorFrame_FitPictureFromFile(void *, s32, s32, s32);
extern void CursorFrame_SetKind(void *, s32);
extern void CursorFrame_SetSize(void *, f32, f32);
extern void *Pane_GetPos(void *);
extern void Pane_SetPos(void *, void *);
extern void SeasonLayout_GetIntegerBounds(void *, s32, s32, s32);
extern s32 Rect_GetHeight(void *);
/* Moves the highlight to the selected search option or filter. */
void ArrangeSearchMenu_RefreshSearchCursor(void *arg0, s32 arg1) {
    u8 *self = (u8 *)arg0;
    if (arg1 != 0) {
        s32 sel = ListCursor_GetIndex(self + 0x2BA8);
        CursorFrame_FitPictureFromFile(*(void **)(self + 0x2E5C), 0xAFC, lbl_1_data_147CE0[0], 1);
        CursorFrame_SetKind(*(void **)(self + 0x2E5C), 0);
        Pane_SetPos(*(void **)(self + 0x2E5C), Pane_GetPos(*(void **)(self + sel * 4 + 0x2D74)));
        SeasonPlayerSearchMenu_SetStep(self, 0);
    } else {
        f32 pos[4] __attribute__((aligned(16)));
        f32 size[4] __attribute__((aligned(16)));
        s32 sel = ListCursor_GetIndex(self + 0x2C14);
        SeasonLayout_GetPicturePosition(pos, 0xAFC, lbl_1_data_147CD8[0]);
        SeasonLayout_GetIntegerBounds(size, 0xAFC, lbl_1_data_147CD8[0], lbl_1_data_147CD8[1]);
        pos[1] += (f32)(sel * Rect_GetHeight(size));
        CursorFrame_SetSize(*(void **)(self + 0x2E5C), lbl_1_bss_1EA20[0], lbl_1_bss_1EA20[1]);
        CursorFrame_SetKind(*(void **)(self + 0x2E5C), 1);
        Pane_SetPos(*(void **)(self + 0x2E5C), pos);
        SeasonPlayerSearchMenu_SetStep(self, 1);
    }
}
#pragma dont_inline off
#pragma inline_depth(8)
#pragma push
#pragma cplusplus  on
class A_55C128 { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(s32); };
class B_55C128 { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(void *); };
static inline void a3C_55C128(void *o, s32 x) { ((A_55C128 *)o)->v3C(x); }
static inline void b10_55C128(void *o, s32 x) { ((B_55C128 *)o)->v10(x); }
static inline void b28_55C128(void *o, void *x) { ((B_55C128 *)o)->v28(x); }
#pragma cplusplus reset
#pragma pop
typedef struct P_55C128 { s32 a, b; } P_55C128;
typedef struct V_55C128 { s32 a[4]; } __attribute__((aligned(16))) V_55C128;
typedef struct S_55C128 { u8 p0[0x2c80]; P_55C128 pr[27]; u8 p1[0x2d60 - 0x2c80 - 0xd8]; void *x2d60; void *x2d64[4]; void *x2d74[3]; void *x2d80[27]; void *x2dec[27]; void *x2e58; void *x2e5c; } S_55C128;

typedef struct { s32 a[4]; } Tyt40_55C128;
__declspec(section ".rodata") static Tyt40_55C128 it40_55C128 = { {0x40002ffc, 0x40003548, 0x400032c8, 0x40003730} };
typedef struct { s32 a[3]; } Tyt3_55C128;
__declspec(section ".rodata") static Tyt3_55C128 it3_55C128 = { {0x400002d0, 0x400002d0, 0x400002d0} };
typedef struct { s32 a[15]; } Tyt104_55C128;
__declspec(section ".rodata") static Tyt104_55C128 it104_55C128 = { {0x400053bc, 0x40005404, 0x4000544c, 0x400050a4, 0x400050ec, 0x40005134, 0x4000517c, 0x4000532c, 0x400051c4, 0x4000520c, 0x40005254, 0x4000529c, 0x400052e4, 0x40004f54, 0x400054c0} };
typedef struct { s32 a[15]; } Tytc8_55C128;
__declspec(section ".rodata") static Tytc8_55C128 itc8_55C128 = { {0x40005ccc, 0x40005d14, 0x40005d5c, 0x400059b4, 0x400059fc, 0x40005a44, 0x40005a8c, 0x40005c3c, 0x40005ad4, 0x40005b1c, 0x40005b64, 0x40005bac, 0x40005bf4, 0x40004f9c, 0x40005dd0} };
typedef struct { s32 a[15]; } Tyt8c_55C128;
__declspec(section ".rodata") static Tyt8c_55C128 it8c_55C128 = { {0x40005844, 0x4000588c, 0x400058d4, 0x4000552c, 0x40005574, 0x400055bc, 0x40005604, 0x400057b4, 0x4000564c, 0x40005694, 0x400056dc, 0x40005724, 0x4000576c, 0x40004fe4, 0x40005948} };
typedef struct { s32 a[15]; } Tyt50_55C128;
__declspec(section ".rodata") static Tyt50_55C128 it50_55C128 = { {0x40006154, 0x4000619c, 0x400061e4, 0x40005e3c, 0x40005e84, 0x40005ecc, 0x40005f14, 0x400060c4, 0x40005f5c, 0x40005fa4, 0x40005fec, 0x40006034, 0x4000607c, 0x4000502c, 0x40006258} };
typedef struct { s32 a[2]; } Tyt20_55C128;
__declspec(section ".rodata") static Tyt20_55C128 it20_55C128 = { {0x400001e0, 0x400001e4} };
typedef struct { s32 a[2]; } Tyt18_55C128;
__declspec(section ".rodata") static Tyt18_55C128 it18_55C128 = { {0x400001e8, 0x400001ec} };
typedef struct { s32 a[27]; } Tyt140_55C128;
__declspec(section ".rodata") static Tyt140_55C128 it140_55C128 = { {0x40000208, 0x40000208, 0x4000020c, 0x40000208, 0x40000210, 0x40000214, 0x40000218, 0x40000208, 0x40000238, 0x40000240, 0x40000240, 0x40000208, 0x40000208, 0x40000208, 0x40000208, 0x4000021c, 0x40000220, 0x40000224, 0x40000228, 0x4000022c, 0x40000230, 0x40000234, 0x0, 0x0, 0x40000208, 0x40000208, 0x40000208} };
/* Creates the filter controls and search prompts. */
void ArrangeSearchMenu_BuildSearchControls(void *arg0) {
    S_55C128 *self = (S_55C128 *)arg0;
    void *MessageWindow_New(void *, s32, s32);
    void *Screen_GetLayer(void *, s32);
    void *Picture_AddFromFile(void *, s32, s32, s32);
    void PageArrows_MoveIconsToLayout(void *, s32, s32 *);
    void *Window_New(void *);
    void Window_AddText(void *, s32, s32, s32, s32);
    void ScrollList_SetCursorStill(void *, s32);
    s32 PlayerSearch_GetMode(void *);
    void SeasonPlayerSearchMenu_LoadFilterCriteria(void *, void *);
    void SeasonLayout_GetPicturePosition(void *, s32, s32);
    void SeasonHelpArrows_SetButtonPositions(void *, s32, s32 *);
    void *ScrollListBase_GetLayerNode(void *, int);
    s32 PlayerSearch_GetFilterGroup(s32);
    void *SearchFilterView_New(void *, s32);
    void SearchFilterView_SetBlocked(void *, s32);
    void SearchFilterView_ShowChoice(void *, void *);
    void *PlayerSearchRangeList_New(void *, void *, s32);
    void *PlayerSearchChoiceList_New(void *, void *, s32);
    void *SearchSession_Get(void);
    void *TabPanel_New(void *, s32, s32);
    void TabPanel_SetTabPictures(void *, s32, s32 *, s32);
    void *TabPanel_GetPage(void *, s32);
    void *CursorFrame_New(void *, s32);
    void Pane_SetRoot(void *, s32);
    Tyt40_55C128 t40 = it40_55C128;
    Tyt3_55C128 t3 = it3_55C128;
    Tyt104_55C128 t104 = it104_55C128;
    Tytc8_55C128 tc8 = itc8_55C128;
    Tyt8c_55C128 t8c = it8c_55C128;
    Tyt50_55C128 t50 = it50_55C128;
    Tyt20_55C128 t20 = it20_55C128;
    Tyt18_55C128 t18 = it18_55C128;
    Tyt140_55C128 t140 = it140_55C128;
    V_55C128 v;
    s32 i;

    SeasonPlayerSearchMenu_LoadFilterCriteria(SearchSession_Get(), self->pr);
    self->x2d60 = TabPanel_New(Screen_GetLayer(self, 9), 4, 0);
    Pane_SetRoot(self->x2d60, 0);
    TabPanel_SetTabPictures(self->x2d60, 0xafc, t104.a, 0xf);
    TabPanel_SetTabPictures(self->x2d60, 0xafc, t8c.a, 0xf);
    TabPanel_SetTabPictures(self->x2d60, 0xafc, tc8.a, 0xf);
    TabPanel_SetTabPictures(self->x2d60, 0xafc, t50.a, 0xf);
    PageArrows_MoveIconsToLayout(self->x2d60, 0xafc, t20.a);
    SeasonHelpArrows_SetButtonPositions(self->x2d60, 0xafc, t18.a);
    a3C_55C128(self->x2d60, 4);
    for (i = 0; i < 4; i++) {
        self->x2d64[i] = Window_New(TabPanel_GetPage(self->x2d60, i));
        Pane_SetRoot(self->x2d64[i], 0);
        Window_AddText(self->x2d64[i], 0xafc, t40.a[i], 0, 0);
    }
    for (i = 0; i < 3; i++) {
        self->x2d74[i] = Picture_AddFromFile(Screen_GetLayer(self, 0xc), 0xafc, lbl_1_data_147CE0[i], 0);
    }
    for (i = 0; i < 27; i++) {
        s32 flag = 0;
        P_55C128 pair;
        if (PlayerSearch_GetMode(SearchSession_Get()) == 5 || PlayerSearch_GetMode(SearchSession_Get()) == 6) {
            if ((u32)(i - 3) <= 3) flag = 1;
        }
        self->x2d80[i] = SearchFilterView_New(TabPanel_GetPage(self->x2d60, PlayerSearch_GetFilterGroup(i)), i);
        Pane_SetRoot(self->x2d80[i], 0);
        pair = self->pr[i];
        SearchFilterView_ShowChoice(self->x2d80[i], &pair);
        SearchFilterView_SetBlocked(self->x2d80[i], flag);
        if (T_55C128[i] != 2) {
            if (T_55C128[i] == 1) {
                self->x2dec[i] = PlayerSearchRangeList_New(self, Screen_GetLayer(self, 0xc), i);
            } else if (T_55C128[i] == 0) {
                self->x2dec[i] = PlayerSearchChoiceList_New(self, Screen_GetLayer(self, 0xc), i);
            }
            b10_55C128(ScrollListBase_GetLayerNode(self->x2dec[i], 0), 0);
            ScrollList_SetCursorStill(self->x2dec[i], 1);
            SeasonLayout_GetPicturePosition(&v, 0xafc, t140.a[i]);
            b28_55C128(self->x2dec[i], &v);
        }
    }
    self->x2e5c = CursorFrame_New(Screen_GetLayer(self, 9), 0);
    Pane_SetRoot(self->x2e5c, 0);
    self->x2e58 = MessageWindow_New(Screen_GetLayer(self, 0xd), 1, 5);
    Pane_SetRoot(self->x2e58, 0);
}


extern s32 Scene_GetPrevious(void *);
#pragma cplusplus on
extern "C" void SeasonPlayerSearchMenu_InitSearchCursor(void *arg0) {
    u8 *self = (u8 *)arg0;
    ListCursor_InitLine(self + 0x2BA8, 2, 1, 0);
    if (Scene_GetPrevious(Scene_GetManager()) == 0x12A || Scene_GetPrevious(Scene_GetManager()) == 0x60) {
        ((VObj55AF30 *)*(void **)(self + 0x2D60))->v40(3);
        SeasonPlayerSearchMenu_RefreshFilterRows(self, 0);
        ListCursor_SetIndex(self + 0x2C14, 0);
        ArrangeSearchMenu_RefreshSearchCursor(self, 0);
    } else if (Scene_GetPrevious(Scene_GetManager()) == 0x12B || Scene_GetPrevious(Scene_GetManager()) == 0x61) {
        ((VObj55AF30 *)*(void **)(self + 0x2D60))->v40(3);
        SeasonPlayerSearchMenu_RefreshFilterRows(self, 0);
        ListCursor_SetIndex(self + 0x2C14, 1);
        ArrangeSearchMenu_RefreshSearchCursor(self, 0);
    } else {
        SeasonPlayerSearchMenu_RefreshFilterRows(self, 1);
    }
    SeasonPlayerSearchMenu_RefreshEmptyFilterIndicator(self);
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" s32 Input_IsUpPressed(s32);
extern "C" s32 Input_IsDownPressed(s32);
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 Input_IsRightPressed(s32);
extern "C" s32 Input_IsDeletePressed(s32);
extern "C" s32 ListCursor_MoveUp(void *);
extern "C" s32 ListCursor_MoveDown(void *);
extern "C" s32 ListCursor_MoveLeft(void *);
extern "C" s32 ListCursor_MoveRight(void *);
extern "C" s32 ListCursor_DidWrap(void *);
#pragma cplusplus reset

extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_BuildParts(void);
extern void MenuScreen_HideSheet(void);
extern void MenuScreen_OpenSheet(void);
extern void MenuScreen_ShowSheet(void);
extern void Screen_EndSheet(void);
extern void Screen_ForgetChild(void);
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
extern void SeasonPlayerSearchMenu_Destroy(void);
extern void SeasonPlayerSearchMenu_Refresh(void);
extern void SeasonPlayerSearchMenu_Release(void);
extern void SeasonPlayerSearchMenu_StartEnter(void);
extern void SeasonPlayerSearchMenu_StartLeave(void);
extern void SeasonScreen_AreFilesReady(void);
extern void SeasonScreen_BuildSceneHelp(void);
extern void SeasonScreen_FinishPictureBuild(void);
extern void SeasonScreen_HasSceneHelpMode(void);
extern void SeasonScreen_UpdateHelpOverlay(void);
extern void SeasonScreen_UpdateLeave(void);
extern void fn_1_10CA0(void);
extern void fn_1_1431C(void);
extern void fn_1_14320(void);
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
s32 lbl_1_data_147CD0[2] = { 0x40002C48, 0 };
s32 lbl_1_data_147CD8[2] = { 0x40000200, 0x40000204 };
s32 lbl_1_data_147CE0[4] = { 0x40002cb4, 0x40002cfc, 0x40002d44, 0 };
void *lbl_1_data_147CF0[62] = {
    0, 0, (void *)SeasonPlayerSearchMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)SeasonPlayerSearchMenu_Release, (void *)SeasonScreen_Init,
    (void *)SeasonScreen_AreFilesReady, (void *)SeasonPlayerSearchMenu_RequestFiles, (void *)Screen_WaitFiles,
    (void *)Screen_StartBuild, (void *)SeasonPlayerSearchMenu_Build, (void *)Screen_UpdateEnter,
    (void *)SeasonPlayerSearchMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)SeasonPlayerSearchMenu_StartEnter, (void *)fn_1_14344,
    (void *)SeasonPlayerSearchMenu_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C,
    (void *)Screen_IsEnterOver, (void *)SeasonPlayerSearchMenu_StartLeave, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver,
    (void *)SeasonPlayerSearchMenu_OpenSearchResults, (void *)SeasonPlayerSearchMenu_GoBack,
    (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C,
    (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)SeasonScreen_UpdateSceneAudio,
    (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp, (void *)SeasonScreen_HasSceneHelpMode,
    (void *)SeasonScreen_GetSceneHelpMode, (void *)SeasonPlayerSearchMenu_OpenNameFilter,
    (void *)SeasonPlayerSearchMenu_OpenAbilityFilters
};

void Math_SetPoint(void *, f32, f32);
/* start-up code of the file */
void SeasonPlayerSearchMenu_InitStatics(void) {
    Math_SetPoint(&lbl_1_bss_1EA20, 265.0f, 23.0f);
}
__declspec(section ".ctors") static void (*const fn_1_55C870_ctor)(void) = SeasonPlayerSearchMenu_InitStatics;
const f32 lbl_1_rodata_37BE4 = 0.0f;
const f32 lbl_1_rodata_37BE8 = 1.0f;
