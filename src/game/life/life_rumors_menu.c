/* Functions from 0x00433024 to 0x00437210 of ovl_main, found by decomp-toolkit. */
#include "common.h"
/* A screen position packed as x in the high half and y in the low half. */
typedef struct PackedPos {
    s16 x;
    s16 y;
} PackedPos;
void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);
void Screen_SetState(void *, s32);
void LifeCareerSheetMenu_Release(u8 *);

#pragma cplusplus on

struct SeqOwner6D37BC { u8 pad0; };
typedef void (SeqOwner6D37BC::*SeqFn6D37BC)();
#pragma cplusplus reset

extern void Memory_Delete(void *);

/* The switch table and five sequence labels share the data pool with the
 * callbacks. The switch in LifeMenu_Choose will supply the table once recovered. */

void* SeasonScreen_Init(void);

#pragma optimize_for_size on

#pragma optimize_for_size reset

void Screen_StartBuild(void *);

void *Screen_GetLayer(void *, s32);
void Pane_SetPosXY(void *, f32, f32);
void Pane_SetRoot(void *, s32);

void Screen_RunState(void *);

#pragma cplusplus on
struct VDel436128 { virtual void vf08(int); };
#pragma cplusplus reset

void Screen_SetState(void *, s32);
#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus on
#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset
#pragma cplusplus reset

#pragma c99 on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma c99 off

void SeasonLayout_GetPicturePosition(f32 *, s32, s32);
void *LifeCareerSheetMenu_Create(void *);
void *LifeRumorsMenu_Create(void *);
u16 Life_GetRumorCount(void);
typedef struct S436C08 S436C08;
void LifeRumorsMenu_Build(S436C08 *);

#pragma cplusplus on
extern "C" void Memory_Delete(void *);

#pragma cplusplus reset

extern void Memory_Delete(void *);

void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);

void *Pane_GetPos();
void Pane_SetPos();
void LifeCareerSheetMenu_Update(void *self);
#pragma cplusplus on
#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset
#pragma cplusplus reset
#pragma cplusplus on
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec436504;

#pragma cplusplus reset

extern void *lbl_1_data_135F68[];
#pragma dont_inline on
#pragma function_align 4

void *LifeRumorsMenu_Create(void *arg0) {
    int *q;
    char *row;
    int *p;
    int i, j, k;
    LifeCareerSheetMenu_Create(arg0);
    *(void **)arg0 = &(*(void * *)lbl_1_data_135F68);
    *(int *)((char *)arg0 + 0x2BBC) = 0;
    q = (int *)arg0;
    row = (char *)arg0;
    i = 0;
    do {
        q[0x2BC0 / 4] = 0;
        p = (int *)row;
        for (j = 0; j < 5; j++) {
            for (k = 0; k < 16; k++) {
                p[0x2BE8 / 4 + k] = 0;
                p[0x3894 / 4 + k] = 0;
            }
            p += 16;
        }
        q[0x3240 / 4] = 0;
        row += 0x140;
        q[0x3228 / 4] = 0;
        q++;
        i++;
    } while (i < 5);
    return arg0;
}
#pragma function_align reset
#pragma dont_inline reset
s32 LifeRumorsMenu_Destroy(register s32 arg0, register int arg1) {
    if (arg0 != 0) {
        LifeCareerSheetMenu_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void LifeRumorsMenu_Release(u8 *arg0) {
    u8 *row;
    u8 *q;
    s32 i;
    s32 j;
    VDel436128 *p;
    LifeCareerSheetMenu_Release(arg0);
    p = *(VDel436128 **)(arg0 + 0x2BBC);
    if (p != 0) {
        if (p != 0) p->vf08(1);
        *(void **)(arg0 + 0x2BBC) = 0;
    }
    row = arg0;
    for (i = 0; i < 5; i++, row += 0x140) {
        p = *(VDel436128 **)(arg0 + 0x2BC0);
        if (p != 0) {
            if (p != 0) p->vf08(1);
            *(void **)(arg0 + 0x2BC0) = 0;
        }
        q = row;
        for (j = 0; j < 0x50; j++) {
            p = *(VDel436128 **)(q + 0x2BE8);
            if (p != 0) {
                if (p != 0) p->vf08(1);
                *(void **)(q + 0x2BE8) = 0;
            }
            p = *(VDel436128 **)(q + 0x3894);
            if (p != 0) {
                if (p != 0) p->vf08(1);
                *(void **)(q + 0x3894) = 0;
            }
            q += 4;
        }
        arg0 += 4;
    }
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline reset

#pragma cplusplus on
class V436AF0 {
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
    virtual void vf30(s32);
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
};
#pragma cplusplus reset
extern const s32 gLifeRumorsFiles[];
void LifeRumorsMenu_RequestFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), ((u8 *)gLifeRumorsFiles), 1);
    Screen_SetState(arg0, 2);
}

#pragma dont_inline on
void LifeRumorsMenu_BuildStep(void *arg0) {
    LifeCareerSheetMenu_BuildStep(arg0);
    *(s32 *)((u8 *)arg0 + 0x323C) = Life_GetRumorCount();
    LifeRumorsMenu_Build(arg0);
    Screen_SetState(arg0, 5);
}

void LifeCareerSheetMenu_Update(void *);
s32 Input_IsNextTabPressed(s32);
s32 Input_IsPreviousTabPressed(s32);
s32 PageArrows_GetPreviousIndex(void *);
s32 PageArrows_GetIndex(void *);
#pragma cplusplus on
extern "C" void LifeCareerSheetMenu_Update(void *);
extern "C" s32 Input_IsNextTabPressed(s32);
extern "C" s32 Input_IsPreviousTabPressed(s32);
extern "C" s32 PageArrows_GetPreviousIndex(void *);
extern "C" s32 PageArrows_GetIndex(void *);
extern "C" void LifeRumorsMenu_Update(u8 *arg0) {
    LifeCareerSheetMenu_Update(arg0);
    if (Input_IsNextTabPressed(0) != 0) {
        (*(V436AF0 **)(arg0 + 0x2BBC))->vf48();
        ((V436AF0 **)(arg0 + 0x2BD4))[PageArrows_GetPreviousIndex(*(V436AF0 **)(arg0 + 0x2BBC))]->vf30(0);
        ((V436AF0 **)(arg0 + 0x2BD4))[PageArrows_GetIndex(*(V436AF0 **)(arg0 + 0x2BBC))]->vf30(1);
    } else if (Input_IsPreviousTabPressed(0) != 0) {
        (*(V436AF0 **)(arg0 + 0x2BBC))->vf44();
        ((V436AF0 **)(arg0 + 0x2BD4))[PageArrows_GetPreviousIndex(*(V436AF0 **)(arg0 + 0x2BBC))]->vf30(0);
        ((V436AF0 **)(arg0 + 0x2BD4))[PageArrows_GetIndex(*(V436AF0 **)(arg0 + 0x2BBC))]->vf30(1);
    }
}
#pragma cplusplus reset
#pragma dont_inline off
#pragma inline_depth(8)
#pragma push
#pragma cplusplus  on
class V436C08 { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(s32); virtual void v28(); virtual void v2C(); virtual void v30(s32); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(s32); };
static inline void v2443(void *p, s32 a) { ((V436C08 *)p)->v24(a); }
static inline void v3043(void *p, s32 a) { ((V436C08 *)p)->v30(a); }
static inline void v4043(void *p, s32 a) { ((V436C08 *)p)->v40(a); }
#pragma cplusplus off
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec436C08;
struct S436C08 {
    u8 pad0[0x2BBC];
    void *window;
    void *titles[5];
    void *lists[5];
    void *labels[5][80];
    s32 lines[5];
    s32 total;
    s32 counts[5];
    void *records[5][80];
    void *rows[5][80];
};
s32 windowSpot436C08 = 0x40000070;
s32 places436C08[2] = { 0x40000108, 0x4000010C };
s32 lbl_1_data_135F30[2] = { 0x40000110, 0x40000114 };
s32 titleSpot436C08[2] = { 0x40000120, 0x40000124 };
s32 lineText436C08 = 0x40001420;
s32 rowSpot436C08[2] = { 0x40000100, 0x40000104 };
s32 textSpot436C08[2] = { 0x40000130, 0x40000134 };
s32 barSpot436C08[2] = { 0x40000128, 0x4000012C };
s32 rowWidth436C08 = 48;
s32 rowLimit436C08 = 9;
#pragma ppc_iro_level 1
extern void LifeCareerSheetMenu_EndEnter(void);
extern void LifeCareerSheetMenu_OnLeave(void);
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
extern void Screen_SetNextScene(void);
extern void Screen_ShowMainLayers(void);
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
extern void fn_1_14348(void);
extern void fn_1_230DD0(void);
extern void fn_1_34748(void);
extern void SeasonScreen_UpdateSceneAudio(void);
extern void SeasonScreen_GetSceneHelpMode(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void UpdateTask_TryCast(void);
const s32 gLifeRumorsFiles[4] = { 4183, 4178, 3994, 0 };
const s32 gLifeRumorsTabTexts[5][4] = {
    { 0x400024cc, 0x40001768, 0x400010e8, 0x40001284 },
    { 0x400025d0, 0x40001a80, 0x40001130, 0x400012cc },
    { 0x400026d4, 0x40001d98, 0x40001178, 0x40001314 },
    { 0x400027d8, 0x400020b0, 0x400011c0, 0x4000135c },
    { 0x400028dc, 0x400023c8, 0x40001208, 0x400013a4 }
};

void LifeRumorsMenu_Build(S436C08 *self) {
    u16 Label_GetLineCount(void *arg0);
    extern int SeasonLayout_GetMarkerHeightByPair();
    extern int TabPanel_New();
    u16 cnt;
    extern int SeasonHelpArrows_SetButtonPositions();
    extern int PageArrows_MoveIconsToLayout();
    extern int Life_GetRumorEntry();
    extern int LifeRumor_GetKind();
    extern int TabPanel_SetTabTexts();
    extern int TabPanel_GetPage();
    extern int Window_New();
    extern int Window_AddPanelByPair();
    extern int PageScrollList_New();
    extern int ScrollListBase_GetLayerNode();
    extern int ScrollListBase_SetExtraRows();
    extern int LifeRumor_GetText();
    extern int Label_Add();
    extern int Window_SetImmediateDraw();
    extern int Window_AddPictureAtXY();
    extern int Window_FlushBatch();
    extern int Math_ClearRect();
    extern int PageScrollList_InitByIds();
    extern int ScrollListBase_AddScrollBarByIds();
    extern int PageScrollList_SetClipRect();
    extern const s32 gLifeRumorsTabTexts[5][4];
    extern s32 lbl_1_bss_1D5B0;
    Vec436C08 a;
    Vec436C08 b;
    Vec436C08 c;
    Vec436C08 d;
    Vec436C08 e;
    Vec436C08 f;
    int i;
    int j;
    s16 step;
    s32 n;
    SeasonLayout_GetPicturePosition((f32 *)&a, 0x1052, windowSpot436C08);
    SeasonLayout_GetPicturePosition((f32 *)&b, 0x1057, textSpot436C08[0]);
    SeasonLayout_GetPicturePosition((f32 *)&c, 0x1057, rowSpot436C08[0]);
    step = SeasonLayout_GetMarkerHeightByPair(0x1057, rowSpot436C08);
    c.y += 2.0f;
    self->window = (void *)TabPanel_New(Screen_GetLayer(self, 0xb), 5, 0);
    Pane_SetRoot(self->window, 0);
    SeasonHelpArrows_SetButtonPositions(self->window, 0x1057, lbl_1_data_135F30);
    PageArrows_MoveIconsToLayout(self->window, 0x1057, places436C08);
    Pane_SetPos(self->window, &a);
    v4043(self->window, 0);
    for (i = 0; i < self->total; i++) {
        u8 *rec = (u8 *)Life_GetRumorEntry(i);
        u8 kind = LifeRumor_GetKind(*(u16 *)(rec + 4));
        ((void **)self->records[kind])[self->counts[kind]] = rec;
        self->counts[kind]++;
    }
    for (i = 0; i < 5; i++) {
        TabPanel_SetTabTexts(self->window, 0x1057, gLifeRumorsTabTexts[i]);
        self->titles[i] = (void *)Window_New(TabPanel_GetPage(self->window, i));
        Pane_SetRoot(self->titles[i], 0);
        Window_AddPanelByPair(self->titles[i], 0x1057, titleSpot436C08, 1, 0);
        self->lists[i] = (void *)PageScrollList_New(self, TabPanel_GetPage(self->window, i), 0);
        Pane_SetPos((void *)ScrollListBase_GetLayerNode(self->lists[i], 3), Pane_GetPos(self->titles[i]));
        ScrollListBase_SetExtraRows(self->lists[i], 1);
        v2443(self->lists[i], 1);
        for (j = 0; j < self->counts[i]; j++) {
            s16 off = step * self->lines[i];
            S436C08 *t0 = self;
            void *h = (void *)LifeRumor_GetText(t0->records[i][j]);
            ((void **)self->rows[i])[j] = (void *)Label_Add(ScrollListBase_GetLayerNode(self->lists[i], 3), lbl_1_bss_1D5B0, (u16)rowWidth436C08);
            Pane_SetRoot(((void **)self->rows[i])[j], 0);
            Pane_SetPosXY(((void **)self->rows[i])[j], b.x, b.y + off);
            v4043(((void **)self->rows[i])[j], (s32)h);
            cnt = Label_GetLineCount(((void **)self->rows[i])[j]);
            ((void **)self->labels[i])[j] = (void *)Window_New(ScrollListBase_GetLayerNode(self->lists[i], 3));
            Pane_SetRoot(((void **)self->labels[i])[j], 0);
            Window_SetImmediateDraw(((void **)self->labels[i])[j], 0);
            Window_AddPictureAtXY(((void **)self->labels[i])[j], 0x1057, lineText436C08, (s16)c.x, (s16)((s32)c.y + off));
            if (cnt > 1) {
                for (n = 1; n < cnt; n++) {
                    s16 down = step * (n + self->lines[i]);
                    Window_AddPictureAtXY(((void **)self->labels[i])[j], 0x1057, lineText436C08, (s16)c.x, (s16)((s32)c.y + down));
                }
            }
            Window_FlushBatch(((void **)self->labels[i])[j]);
            self->lines[i] += cnt;
        }
        if (self->lines[i] < rowLimit436C08) {
            for (j = self->lines[i]; j < rowLimit436C08; j++) {
                s16 off = step * j;
                ((void **)self->labels[i])[j] = (void *)Window_New(ScrollListBase_GetLayerNode(self->lists[i], 3));
                Pane_SetRoot(((void **)self->labels[i])[j], 0);
                Window_SetImmediateDraw(((void **)self->labels[i])[j], 0);
                Window_AddPictureAtXY(((void **)self->labels[i])[j], 0x1057, lineText436C08, (s16)(s32)c.x, (s16)((s32)c.y + off));
                Window_FlushBatch(((void **)self->labels[i])[j]);
            }
            self->lines[i] = rowLimit436C08;
        }
    }
    Math_ClearRect(&d);
    SeasonLayout_GetPicturePosition((f32 *)&e, 0x1057, titleSpot436C08[0]);
    SeasonLayout_GetPicturePosition((f32 *)&f, 0x1057, titleSpot436C08[1]);
    d.x = e.x;
    d.y = e.y;
    d.z = f.x;
    for (d.w = f.y, i = 0; i < 5; i++) {
        if (self->lines[i] > 0) {
            PageScrollList_InitByIds(self->lists[i], 0xa, self->lines[i], 0x1057, rowSpot436C08);
            ScrollListBase_AddScrollBarByIds(self->lists[i], 0x1057, barSpot436C08, 1);
            PageScrollList_SetClipRect(self->lists[i], &d);
            v3043(self->lists[i], 0);
        }
    }
    v3043(self->lists[PageArrows_GetIndex(self->window)], 1);
}
#pragma ppc_iro_level reset
#pragma ppc_iro_level reset
#pragma pop
#pragma inline_depth(smart)
#pragma dont_inline reset

u16 Label_GetLineCount(void *arg0) {
    return *(u16 *)((u8 *)arg0 + 0x18C);
}
void *lbl_1_data_135F68[90] = {
    0, 0, (void *)LifeRumorsMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)LifeRumorsMenu_Release, (void *)SeasonScreen_Init, (void *)SeasonScreen_AreFilesReady, (void *)LifeRumorsMenu_RequestFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)LifeRumorsMenu_BuildStep, (void *)Screen_UpdateEnter,
    (void *)LifeRumorsMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344,
    (void *)LifeCareerSheetMenu_EndEnter, (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C,
    (void *)Screen_IsEnterOver, (void *)LifeCareerSheetMenu_OnLeave, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts,
    (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp,
    (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
