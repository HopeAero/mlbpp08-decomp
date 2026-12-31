/* Functions from 0x00646588 to 0x00685400 of ovl_main, found by decomp-toolkit. */
#include "common.h"


/* SeasonSetupMenu_RefreshSetupCursor's message ids (.data+0x15B7B8); first in .data so they are reached from its base. */


/* Declared further down the file; the options screen builder (SeasonOptionsMenu_BuildParts) calls them first. */
void Math_ClearVec4(void *);
extern int ScrollListBase_GetIndex();
#define VCALL670C34(o, off) ((*(int (**)(void *))(*(u8 **)(o) + (off)))(o))
#pragma cplusplus on
struct Ptmf655A20 {
    u8 pad[0x2B98];
    void (Ptmf655A20::*pmf)();
};
extern "C" void Screen_Update(void *);
struct VObjDel649A74 { virtual ~VObjDel649A74(); };
struct VObjDel44E4D4 { virtual ~VObjDel44E4D4(); };
#pragma cplusplus reset

extern void Picture_Load(void *, int, int);
extern s32 Input_IsAcceptPressed(s32);
extern void Screen_SetState(void *, int);
extern s32 Season_GetLastSeasonYear(void);
extern void CursorFrame_FitPictureFromFile(void *, s32, s32, s32);
extern void PictureHolder_Set(void *, void *);
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
extern s32 Input_IsCancelPressed(s32);
extern s32 Input_IsHelpPressed(void);
extern void SeasonScreen_OpenHelpOverlay(void *);
extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);
extern void Pane_SetRoot(void *, int);
extern void Pane_SetPos(void *, void *);
void *PictureHolder_Access(void *);
extern void *Text_GetSeasonText(s32, s32);
#pragma cplusplus on
extern "C" s32 Input_IsNextTabPressed(s32);
extern "C" s32 Input_IsPreviousTabPressed(s32);
#pragma cplusplus reset
extern void SeasonScreen_Init(void *);
void* fn_1_E4D1C();
extern void *Season_GetCalendar(void);
#pragma cplusplus on
extern "C" void SeasonScreen_Init(void *);
#pragma cplusplus reset
#pragma cplusplus on
class VObj65D {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
};
extern "C" VObj65D *CursorFrameHolder_Access(void *);
#pragma cplusplus reset
extern void SeasonScreen_Build(void *);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);

extern void SeasonScreen_UpdateSceneAudio(void *);
#pragma cplusplus on
struct VObjC0 {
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
    virtual void vfB8(); virtual void vfBC();
    virtual void vfC0(void *, int);
};
#pragma cplusplus reset
#pragma cplusplus on
struct V6813 { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
struct Obj6813 {
    char pad0[0xE0]; V6813 *m0E0; V6813 *m0E4; s32 m0E8; s32 m0EC; u8 m0F0;
    void fn681398();
};
typedef void (Obj6813::*Obj6813Fn)();
#pragma cplusplus reset

void *TalkLog_Get(void);
s32 PageArrows_GetIndex(s32);
extern void TalkLog_SetEnabled(void *, s32);
extern void Screen_SetState(void *, int);
void SeasonScreen_Build(void *);
extern void OfficeMenu_ChangePanel(void *);
extern void OfficeMenu_SetStep(void *, s32);

void* SeasonMessage_GetQueue(void);
void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);
void fn_1_230268(void *);
void SeasonScreen_Refresh(void *);
void fn_1_14348(void *);
void fn_1_17308(void *);
typedef struct Unk55CDA8 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Unk55CDA8;

#define N_COLOR(n) (*(s32 *)((n) + 0x148))
#define N_PAR(n) (*(u8 **)((n) + 0x14C))
#define N_L(n) (*(u8 **)((n) + 0x150))
#define N_R(n) (*(u8 **)((n) + 0x154))


extern void SeasonScreen_FinishWithSound(void *, s32, s32);
extern void *SeasonOptionsTabHolder_Get(void *);
extern void *Season_GetCalendar(void);
extern void Screen_Update(void *);
void *Screen_GetLayer(void *, int);


int SeasonScreen_AreFilesReady(void);

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SeasonScreen_Build(void *);
extern "C" void Screen_AddTitle(void *, s32, u32);


#pragma dont_inline on

#pragma dont_inline reset


#pragma cplusplus reset

extern void fn_1_17308(void *);


#pragma dont_inline on

#pragma dont_inline reset


#pragma cplusplus on
extern "C" void *Picture_AddEmpty(void *);
extern "C" void *PictureHolder_Get(void *);
extern "C" void Math_CopyVec4_F118(void *, void *);
extern "C" void SeasonLayout_GetIntegerBounds(void *, s32, s32, s32);
extern "C" s32 Rect_GetHeight(void *);

#pragma cplusplus reset


#pragma cplusplus on
struct Obj64A8B8 {
    char pad0[0x2BE8]; s32 m2BE8;
};
typedef void (Obj64A8B8::*Obj64A8B8Fn)();

#pragma cplusplus reset


void fn_1_14348(void *);
void fn_1_17308(void *);


s32 Input_IsDeletePressed(s32);

#pragma dont_inline on


#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset

extern void ScrollList_SetCount(void *, s32, s32);

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma cplusplus reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on


extern void YesNoWindow_Open(void *, s32, s32);

extern void NumberText_SetValue(void *, s32, s32, s32);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma dont_inline reset


#pragma dont_inline on


#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset

void SeasonScreen_Build(void *);
void Screen_AddTitle(void *, s32, u32);

#pragma dont_inline on

#pragma dont_inline reset

void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);
void fn_1_230268(void *);


#pragma dont_inline on

#pragma dont_inline reset


#pragma function_align 4

#pragma function_align reset


#pragma push
#pragma dont_inline on

void CursorFrame_FitPictureFromFile(void *, s32, s32, s32);
void YesNoWindow_SetText(void *, void *, s32, s32, s32);
void Pane_SetRoot(void *, int);
void SeasonLayout_GetPicturePosition(void *, s32, s32);
void Pane_SetPos(void *, void *);
void SeasonOptionsTabHolder_Replace(struct VObjDel649A74 **, struct VObjDel649A74 *);
void *TabbedScrollList_New(void *, void *);
void *ScrollListBase_GetLayerNode(void *, s32);
void *TabPanel_New(void *, s32, s32);
void TabPanel_SetTabPictures(void *, s32, s32 *, s32);
void PageArrows_MoveIconsToLayout(void *, s32, s32 *);
void SeasonHelpArrows_SetButtonPositions(void *, s32, s32 *);
void SeasonLayout_GetGridCellPosition(void *, s32, s32 *, s32, s32);
void *CursorFrame_New(void *, s32);
void CursorFrameHolder_Set(void *, void *);
void Math_CopyVec4_F118(void *, void *);
void SeasonLayout_GetIntegerBounds(void *, s32, s32, s32);
s32 Rect_GetWidth(void *);
s32 Rect_GetHeight(void *);
void *CursorFrameHolder_Get_38AA84(void *);
void ScrollList_Init(void *, void *, void *, void *, s32, s32, s32);
void ScrollListBase_AddRowNode(void *, s32, s32);

#pragma pop


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on


extern void *Scene_GetManager(void);


#pragma cplusplus reset


extern s32 Screen_IsLeaveOver(void *);


#pragma cplusplus reset


#pragma cplusplus on
extern "C" void SeasonScreen_Init(void *);
extern "C" void SeasonScreen_FinishWithSound(void *, s32, s32);

#pragma cplusplus reset


void SeasonScreen_Refresh(void *);

#pragma cplusplus on
struct V653128 { f32 a, b, c, d; } __attribute__((aligned(16)));
extern "C" void Screen_AddTitle(void *, s32, u32);
extern "C" void *Screen_GetLayer(void *, int);
extern "C" void Pane_SetRoot(void *, int);
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern "C" void Pane_SetPos(void *, void *);

#pragma cplusplus reset


#pragma cplusplus on

#pragma cplusplus on
extern "C" s32 Input_IsDeletePressed(s32);
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" void *Engine_GetSound(void);
extern "C" void Sound_PlayEffect(void *, s32);

#pragma cplusplus reset


#pragma cplusplus reset

extern unsigned int Node_IsVisible(void *);
extern s32 Input_IsAcceptPressed(s32);
extern void SeasonScreen_FinishWithSound(void *, s32, s32);


#pragma push
#pragma use_lmw_stmw on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset


void *Screen_GetLayer(void *, int);


#pragma dont_inline on

#pragma dont_inline reset


void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);

void SeasonScreen_Build(void *);
void Math_ClearVec4(void *);
#pragma dont_inline on


#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma cplusplus on

#pragma dont_inline on
#pragma dont_inline reset


#pragma cplusplus reset
#pragma cplusplus on
struct V656008 { s32 a[4]; } __attribute__((aligned(16)));

#pragma cplusplus reset


void Screen_GoToNextScene(void *);

extern void TalkLog_SetEnabled(void *, s32);
void* TalkLog_Get(void);

extern void SeasonScreen_BuildSceneHelp(void *);


#pragma dont_inline on

extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);
extern s32 Input_IsRightPressed(s32);
extern s32 Input_IsLeftPressed(s32);
extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsCancelPressed(s32);
extern s32 Input_IsDeletePressed(s32);
extern s32 Input_IsMinusPressed(s32);
extern s32 Input_IsHelpPressed(void);
extern void SeasonScreen_OpenHelpOverlay(void *);
extern void *TalkLog_Get(void);
extern void Screen_SetState(void *, int);
extern unsigned int Node_IsVisible(void *);
extern void Sound_PlayEffect(void *, s32);
extern void *Engine_GetSound(void);
extern void OfficeMenu_UpdateHelp(u8 *);
extern void *OfficeActions_GetRootNode(u8 *);
extern u8 OfficeActions_IsSubmenuMoving(u8 *);
void (OfficeMenu_HandleOfficeInput)(u8 *p) {
    extern int OfficeActions_MoveActionUp(void *);
    extern int OfficeActions_MoveActionDown(void *);
    extern int OfficeActions_MoveActionLeft(void *);
    extern int OfficeActions_OpenActionSubmenu(void *);
    extern int OfficeActions_CloseActionSubmenu(void *);
    extern int OfficeActions_ChooseAction(void *);
    extern int OfficeActions_SaveAdvanceChoices(void *);
    if (Input_IsMinusPressed(0) != 0) {
        OfficeMenu_ChangePanel(p);
    } else if (Node_IsVisible(OfficeActions_GetRootNode(*(u8 **)(p + 0x2BC8))) != 0 && ((s32 (*)(u8 *))OfficeActions_IsSubmenuMoving)(*(u8 **)(p + 0x2BC8)) == 0) {
        if (Input_IsUpPressed(0) != 0) {
            OfficeActions_MoveActionUp(*(void **)(p + 0x2BC8));
        } else if (Input_IsDownPressed(0) != 0) {
            OfficeActions_MoveActionDown(*(void **)(p + 0x2BC8));
        } else if (Input_IsRightPressed(0) != 0) {
            OfficeActions_OpenActionSubmenu(*(void **)(p + 0x2BC8));
        } else if (Input_IsLeftPressed(0) != 0) {
            OfficeActions_MoveActionLeft(*(void **)(p + 0x2BC8));
        } else if (Input_IsCancelPressed(0) != 0) {
            OfficeActions_CloseActionSubmenu(*(void **)(p + 0x2BC8));
        } else if (Input_IsDeletePressed(0) != 0) {
            if (OfficeActions_SaveAdvanceChoices(*(void **)(p + 0x2BC8)) != 0) {
                if (TalkLog_Get() != 0) {
                    TalkLog_SetEnabled(TalkLog_Get(), 0);
                }
                *(s32 *)(p + 0x2BB0) = 0xEF;
                Screen_SetState(p, 7);
            }
        } else if (Input_IsAcceptPressed(0) != 0) {
            s32 r = OfficeActions_ChooseAction(*(void **)(p + 0x2BC8));
            if (r != 0) {
                if (TalkLog_Get() != 0) {
                    TalkLog_SetEnabled(TalkLog_Get(), 0);
                }
                *(s32 *)(p + 0x2BB0) = r;
                if (r == 5) {
                    YesNoWindow_SetText(*(void **)(p + 0x2BDC), Text_GetSeasonText(0x13, 0), 1, 1, 0x19);
                    YesNoWindow_Open(*(void **)(p + 0x2BDC), 1, 1);
                    OfficeMenu_SetStep(p, 6);
                } else {
                    Screen_SetState(p, 7);
                }
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
            }
        } else if (Input_IsHelpPressed() != 0) {
            if (TalkLog_Get() != 0) {
                TalkLog_SetEnabled(TalkLog_Get(), 0);
            }
            SeasonScreen_OpenHelpOverlay(p);
        }
    }
    OfficeMenu_UpdateHelp(p);
}


#pragma dont_inline reset

extern void YesNoWindow_SetText(void *, void *, s32, s32, s32);
extern void YesNoWindow_Open(void *, s32, s32);


#pragma dont_inline on

#pragma dont_inline reset


extern void *Screen_GetLayer(void *, int);


#pragma cplusplus reset
#pragma cplusplus on
struct V657890 { f32 a, b, c, d; } __attribute__((aligned(16)));
extern "C" void *Screen_GetLayer(void *, int);
extern "C" void *Season_GetCalendar(void);
extern "C" void Math_ClearVec4(void *);
extern "C" void Pane_SetRoot(void *, int);

#pragma cplusplus reset


extern s32 Input_IsCancelPressed(s32);
extern s32 Input_IsHelpPressed(void);
extern void SeasonScreen_OpenHelpOverlay(void *);


#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset


void* fn_1_E4D1C();


#pragma cplusplus on
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 Input_IsRightPressed(s32);
extern "C" void Screen_SetState(void *, int);

#pragma cplusplus reset

#define A658 (*(void **)((u8 *)arg0 + 0x2C24))
#define B658 (*(void **)((u8 *)arg0 + 0x2C28))
#define C658 (*(void **)((u8 *)arg0 + 0x2C18))

#undef A658
#undef B658
#undef C658


#pragma dont_inline on

#pragma dont_inline reset


#pragma cplusplus on
struct S6595D0 { u8 b[16]; } __attribute__((aligned(16)));

#pragma cplusplus reset


extern void fn_1_14340(void *);

extern void fn_1_14330(void *);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on


#pragma function_align 4

#pragma function_align reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

extern void fn_1_230268(void *);
extern void Scene_SetFiles(void *, void *, s32);


void Screen_Update(void *);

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

#pragma cplusplus on
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" s32 Input_IsHelpPressed(void);
extern "C" void SeasonScreen_OpenHelpOverlay(void *);
#pragma dont_inline on

#pragma dont_inline reset
#undef p
#pragma cplusplus reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma cplusplus on
#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma push
#pragma ppc_iro_level 1
#pragma global_optimizer off
struct V65D0CC { f32 x, y, z, w; } __attribute__((aligned(16)));

#pragma pop
#pragma cplusplus reset


#pragma cplusplus on


#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline reset

#pragma dont_inline on


#pragma dont_inline on


#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset


void fn_1_14340(void *);
void fn_1_14330(void *);


#pragma dont_inline on


extern void Screen_WaitFiles(void *);


#pragma cplusplus on
struct Obj65FC00 {
    char pad0[0x2BB0]; s32 m2BB0; char pad1[0x2BCC - 0x2BB4]; char m2BCC[12]; void *m2BD8;
};
typedef void (Obj65FC00::*Obj65FC00Fn)();

#pragma cplusplus reset


#pragma inline_depth(8)
#pragma opt_optimizecontrolflow off
#pragma dont_inline off

#pragma dont_inline reset
#pragma opt_optimizecontrolflow reset
#pragma inline_depth(smart)


#pragma inline_depth(8)
#pragma dont_inline off

#pragma dont_inline reset
#pragma inline_depth(smart)


#pragma cplusplus on

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus reset


#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset

void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);


extern void Screen_SetState(void *, int);

#pragma cplusplus on
struct V661980 { virtual void v08(s32, s32); };
static inline void v08661980(void *p, s32 a) { ((V661980 *)p)->v08(a, 0); }
#pragma cplusplus reset
#define G(n) v08661980(SeasonMessage_GetQueue(), n)

#undef G


#pragma dont_inline on


extern void *lbl_1_data_15A9B0[];


const s32 files661F38[2] = { 0xEE0, 0 };
const s32 teamPage661F38[36] = { 0xF2, 0xF3, 0x1A3, 0xF4, 0xF5, 0x1A3, 0xF7, 0xF6, 0xF8, 0xF9, 0xFA, 0x1A3, 0xFB, 0x1A3, 0x1A3, 0xFC, 0xFD, 0x1A3, 0xFE, 0xFF, 0x1A3, 0x1A3, 0x1A3, 0x1A3, 0x100, 0x101, 0x1A3, 0x106, 0x105, 0x1A3, 0x107, 0x1A3, 0x1A3, 0x102, 0x103, 0x1A3 };
/* Loads the resources for the team reports list. */
void TeamReportsMenu_RequestFiles(void *arg0) {
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), (void *)files661F38, 1);
}

extern u32 lbl_1_data_15A910;
extern void TeamReportsMenu_BuildReportDirectory(void *);
extern void TeamReportsMenu_InitReportSelection(void *);
/* Builds the tabbed team directory. */
void TeamReportsMenu_Build(void *arg0) {
    SeasonScreen_Build(arg0);
    Screen_AddTitle(arg0, 0xEE0, lbl_1_data_15A910);
    TeamReportsMenu_BuildReportDirectory(arg0);
    TeamReportsMenu_InitReportSelection(arg0);
}

#pragma cplusplus on
/* Updates the tabbed team directory. */
extern "C" void TeamReportsMenu_Update(Ptmf655A20 *arg0) {
    Screen_Update(arg0);
    (arg0->*(arg0->pmf))();
}
#pragma cplusplus reset

void TeamReportsMenu_SetStep(void *, s32);
void TeamReportsMenu_InstallStepMethod(void *, Unk55CDA8);
void TeamReportsMenu_OpenSelectedReport(u8 *arg0);
__declspec(section ".rodata") static Unk55CDA8 methods661FF8[1] = { { 0, -1, (s32)TeamReportsMenu_OpenSelectedReport } };
/* Chooses the active step of the team reports directory. */
void TeamReportsMenu_SetStep(void *arg0, s32 arg1) {
    Unk55CDA8 tbl[1];
    M2C_FIELD(arg0, s32 *, 0x2BA4) = arg1;
    tbl[0] = methods661FF8[0];
    TeamReportsMenu_InstallStepMethod(arg0, tbl[arg1]);
}

/* Installs the active team reports directory behavior. */
void TeamReportsMenu_InstallStepMethod(void *__restrict arg0, Unk55CDA8 arg1) {
    Unk55CDA8 *__restrict dst = (Unk55CDA8 *)((u8 *)arg0 + 0x2B98);
    Unk55CDA8 *__restrict src = &arg1;
    dst->unk0 = src->unk0;
    dst->unk4 = src->unk4;
    dst->unk8 = src->unk8;
}

extern void TeamReportsMenu_FillDirectoryTab(void *);
extern int lbl_1_bss_228B0;
extern int lbl_1_bss_228B4;
extern s32 Input_IsNextTabPressed(s32);
extern s32 Input_IsPreviousTabPressed(s32);
extern int ScrollListBase_GetIndex();
#pragma cplusplus on
struct VObj66207C {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual int vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48();
};
/* Opens the report selected in the current tab. */
extern "C" void TeamReportsMenu_OpenSelectedReport(u8 *arg0) {
    s32 row;
    if ((*(VObj66207C **)(arg0 + 0x2BA8))->vf3C() == 0) {
        if (Input_IsNextTabPressed(0) != 0) {
            ((VObj66207C *)SeasonOptionsTabHolder_Get(arg0 + 0x2BDC))->vf48();
            TeamReportsMenu_FillDirectoryTab(arg0);
        } else if (Input_IsPreviousTabPressed(0) != 0) {
            ((VObj66207C *)SeasonOptionsTabHolder_Get(arg0 + 0x2BDC))->vf44();
            TeamReportsMenu_FillDirectoryTab(arg0);
        } else if (Input_IsAcceptPressed(0) != 0) {
            row = ScrollListBase_GetIndex(*(void **)(arg0 + 0x2BA8));
            lbl_1_bss_228B4 = row;
            ((VObjC0 *)arg0)->vfC0((void *)teamPage661F38[row + lbl_1_bss_228B0 * 12], 0);
            Screen_SetState(arg0, 7);
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
        } else if (Input_IsCancelPressed(0) != 0) {
            lbl_1_bss_228B0 = 0;
            lbl_1_bss_228B4 = 0;
            SeasonScreen_FinishWithSound(arg0, 0, 1);
        } else if (Input_IsHelpPressed() != 0) {
            SeasonScreen_OpenHelpOverlay(arg0);
        }
    }
}
#pragma cplusplus reset

extern s32 Season_GetLastSeasonYear(void);
extern void *NumberTextHolder_Access(void *);
extern void NumberText_SetValue(void *, s32, s32, s32);
extern void TeamReportsMenu_FillDirectoryTab(void *);
extern void ScrollList_SetIndex(void *, int, int, int);
extern int lbl_1_bss_228B0;
extern int lbl_1_bss_228B4;
#pragma cplusplus on
struct VObj662840 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C();
    virtual void vf40(int);
};
extern int lbl_1_bss_228B0;
extern s32 lbl_1_data_15A914[3];
extern s32 lbl_1_data_15A920[];
extern "C" void ScrollList_DisableEntry(void *, s32);
extern "C" void ScrollList_ResetDisabledEntries(void *);
extern "C" void Picture_Load(void *, int, int);
struct VObj6621EC {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(int);
};
struct Buf6621EC { u8 b[16]; } __attribute__((aligned(16)));
/* Fills the report rows for the selected tab. */
void TeamReportsMenu_FillDirectoryTab(void * arg0_) {
    u8 * arg0 = (u8 *)arg0_;
    u8 *p;
    s32 i;
    lbl_1_bss_228B0 = PageArrows_GetIndex((s32)SeasonOptionsTabHolder_Get(arg0 + 0x2BDC));
    ScrollList_ResetDisabledEntries(*(void **)(arg0 + 0x2BA8));
    p = arg0 + 0x2BAC;
    for (i = 0; i < 12; i++) {
        u8 buf[16] __attribute__((aligned(16)));
        SeasonLayout_GetGridCellPosition(buf, 0xEE0, lbl_1_data_15A914, i, 3);
        Picture_Load(PictureHolder_Access(p), 0xEE0, lbl_1_data_15A920[i + lbl_1_bss_228B0 * 12]);
        Pane_SetPos(PictureHolder_Access(p), buf);
        if (lbl_1_data_15A920[i + lbl_1_bss_228B0 * 12] == 0) {
            ScrollList_DisableEntry(*(void **)(arg0 + 0x2BA8), i);
        }
        p += 4;
    }
    ScrollList_SetIndex(*(void **)(arg0 + 0x2BA8), 0, 0, 1);
    if (lbl_1_bss_228B0 == 0) {
        ((VObj6621EC *)NumberTextHolder_Access(arg0 + 0x2BE0))->vf10(1);
        ((VObj6621EC *)NumberTextHolder_Access(arg0 + 0x2BE4))->vf10(0);
    } else {
        ((VObj6621EC *)NumberTextHolder_Access(arg0 + 0x2BE0))->vf10(0);
        ((VObj6621EC *)NumberTextHolder_Access(arg0 + 0x2BE4))->vf10(1);
    }
}
#pragma cplusplus on
#pragma push
#pragma ppc_iro_level 0
struct V662370 { s32 a[4]; } __attribute__((aligned(16)));
struct F662370 { f32 x, y, z, w; } __attribute__((aligned(16)));
struct C662370 { virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(int); };
struct S662370 { u8 pad0[0x2BA8]; void *m2BA8; void *m2BAC[13]; void *m2BE0[2]; void *m2BE8; };
extern "C" void *NumberText_CreateWithStyle(void *, void *, s32);
extern "C" void NumberTextHolder_Set(void *, void *);
extern "C" void NumberText_SetAlign(void *arg0, u32 arg1);
extern "C" void fn_1_A433C(void *arg0, u16 arg1);
/* Creates the tabs, report rows and selection frames. */
extern "C" void TeamReportsMenu_BuildReportDirectory(void *self_) {
    S662370 *self = (S662370 *)self_;
    s32 t1[39] = { 0x40009e34, 0x40009e7c, 0x40009ec4, 0x40009f0c, 0x4000a0bc, 0x40009f54, 0x40009f9c, 0x40009fe4, 0x4000a02c, 0x4000a074, 0x4000aa88, 0x4000abf0, 0x4000ad58, 0x4000aec0, 0x4000aad0, 0x4000ac38, 0x4000ada0, 0x4000af08, 0x4000ab18, 0x4000ac80, 0x4000ade8, 0x4000af50, 0x4000ab60, 0x4000acc8, 0x4000ae30, 0x4000af98, 0x4000aba8, 0x4000ad10, 0x4000ae78, 0x4000afe0, 0x4000bb3c, 0x4000bb84, 0x4000bbcc, 0x4000bc14, 0x4000a77c, 0x4000a7c4, 0x4000a80c, 0x4000bee0, 0x4000bfe4,};
    s32 t2[33] = { 0x4000a14c, 0x4000a194, 0x4000a1dc, 0x4000a224, 0x4000a3d4, 0x4000a26c, 0x4000a2b4, 0x4000a2fc, 0x4000a344, 0x4000a38c, 0x4000b098, 0x4000b200, 0x4000b368, 0x4000b0e0, 0x4000b248, 0x4000b3b0, 0x4000b128, 0x4000b290, 0x4000b3f8, 0x4000b170, 0x4000b2d8, 0x4000b440, 0x4000b1b8, 0x4000b320, 0x4000b488, 0x4000bc8c, 0x4000bcd4, 0x4000bd1c, 0x4000a880, 0x4000a8c8, 0x4000a910, 0x4000bf28, 0x4000c02c,};
    s32 t3[39] = { 0x4000a464, 0x4000a4ac, 0x4000a4f4, 0x4000a53c, 0x4000a6ec, 0x4000a584, 0x4000a5cc, 0x4000a614, 0x4000a65c, 0x4000a6a4, 0x4000b52c, 0x4000b694, 0x4000b7fc, 0x4000b964, 0x4000b574, 0x4000b6dc, 0x4000b844, 0x4000b9ac, 0x4000b5bc, 0x4000b724, 0x4000b88c, 0x4000b9f4, 0x4000b604, 0x4000b76c, 0x4000b8d4, 0x4000ba3c, 0x4000b64c, 0x4000b7b4, 0x4000b91c, 0x4000ba84, 0x4000bd90, 0x4000bdd8, 0x4000be20, 0x4000be68, 0x4000a984, 0x4000a9cc, 0x4000aa14, 0x4000bf70, 0x4000c074,};
    s32 a[2] = { 0x4000839C, 0x400083A0 };
    s32 b[2] = { 0x400083A4, 0x400083A8 };
    s32 k[1] = { 0x400083AC };
    s32 c[7] = { 0xEE0, 0, 0x0018001E, 0, 0x40000240, 0x40000220, 0 };
    s32 d[7] = { 0xEE0, 0x1E, 0x0018001E, 0, 0x40000240, 0x40000220, 0 };
    V662370 v;
    F662370 p, q;
    V662370 w, r, s, t;
    self->m2BA8 = TabbedScrollList_New(self, Screen_GetLayer(self, 9));
    SeasonOptionsTabHolder_Replace((VObjDel649A74 **)((u8 *)self + 0x2BDC), (VObjDel649A74 *)TabPanel_New(ScrollListBase_GetLayerNode(self->m2BA8, 1), 3, 0));
    Pane_SetRoot(SeasonOptionsTabHolder_Get((u8 *)self + 0x2BDC), 0);
    TabPanel_SetTabPictures(SeasonOptionsTabHolder_Get((u8 *)self + 0x2BDC), 0xEE0, t1, 0x27);
    TabPanel_SetTabPictures(SeasonOptionsTabHolder_Get((u8 *)self + 0x2BDC), 0xEE0, t2, 0x21);
    TabPanel_SetTabPictures(SeasonOptionsTabHolder_Get((u8 *)self + 0x2BDC), 0xEE0, t3, 0x27);
    PageArrows_MoveIconsToLayout(SeasonOptionsTabHolder_Get((u8 *)self + 0x2BDC), 0xEE0, (s32 *)&a);
    SeasonHelpArrows_SetButtonPositions(SeasonOptionsTabHolder_Get((u8 *)self + 0x2BDC), 0xEE0, (s32 *)&b);
    ((C662370 *)SeasonOptionsTabHolder_Get((u8 *)self + 0x2BDC))->v3C(3);
    s32 i;
    for (i = 0; i < 12; i++) {

        PictureHolder_Set(&self->m2BAC[i], Picture_AddEmpty(ScrollListBase_GetLayerNode(self->m2BA8, 3)));
        SeasonLayout_GetGridCellPosition(&v, 0xEE0, lbl_1_data_15A914, i, 3);
        Pane_SetPos(PictureHolder_Access(&self->m2BAC[i]), &v);
    }
    s32 j;
    for (j = 0; j < 2; j++) {


        NumberTextHolder_Set((VObjDel44E4D4 **)(&self->m2BE0[j]), ((void *(*)(void *, void *, s32))NumberText_CreateWithStyle)(ScrollListBase_GetLayerNode(self->m2BA8, 1), j != 0 ? (s32 *)&d : (s32 *)&c, 0x10));
        Pane_SetRoot(NumberTextHolder_Access(&self->m2BE0[j]), 0);
        SeasonLayout_GetPicturePosition(&w, 0xEE0, k[0]);
        Pane_SetPos(NumberTextHolder_Access(&self->m2BE0[j]), &w);
        ((void (*)(void *, int))NumberText_SetAlign)(NumberTextHolder_Access(&self->m2BE0[j]), 1);
        ((void (*)(void *, int))fn_1_A433C)(NumberTextHolder_Access(&self->m2BE0[j]), 0x11);
    }
    CursorFrameHolder_Set(&self->m2BE8, CursorFrame_New(ScrollListBase_GetLayerNode(self->m2BA8, 0), 0));
    Pane_SetRoot(CursorFrameHolder_Access(&self->m2BE8), 0);
    CursorFrame_FitPictureFromFile(CursorFrameHolder_Access(&self->m2BE8), 0xEE0, lbl_1_data_15A920[0], 1);
    Math_ClearVec4(&p);
    Math_ClearVec4(&q);
    SeasonLayout_GetPicturePosition(&r, 0xEE0, lbl_1_data_15A914[0]);
    Math_CopyVec4_F118(&q, &r);
    SeasonLayout_GetIntegerBounds(&s, 0xEE0, lbl_1_data_15A914[0], lbl_1_data_15A914[1]);
    p.x = (f32)Rect_GetWidth(&s);
    SeasonLayout_GetIntegerBounds(&t, 0xEE0, lbl_1_data_15A914[0], lbl_1_data_15A914[2]);
    p.y = (f32)Rect_GetHeight(&t);
    for (i = 0; i < 12; i++) {
        ScrollListBase_AddRowNode(self->m2BA8, (s32)PictureHolder_Get(&self->m2BAC[i]), 0);
    }
    ScrollList_Init(self->m2BA8, CursorFrameHolder_Get_38AA84(&self->m2BE8), &p, &q, 12, 12, 3);
    ScrollList_SetCount(self->m2BA8, 12, 3);
}
#pragma pop
#pragma cplusplus reset


/* Prepares the report selection for the current season year. */
extern "C" void TeamReportsMenu_InitReportSelection(void *arg0) {
    s32 year;
    Season_GetCalendar();
    year = Season_GetLastSeasonYear();
    NumberText_SetValue(NumberTextHolder_Access((u8 *)arg0 + 0x2BE0), year, 1, 0);
    NumberText_SetValue(NumberTextHolder_Access((u8 *)arg0 + 0x2BE4), year, 1, 0);
    ((VObj662840 *)SeasonOptionsTabHolder_Get((u8 *)arg0 + 0x2BDC))->vf40(lbl_1_bss_228B0);
    TeamReportsMenu_FillDirectoryTab(arg0);
    ScrollList_SetIndex(*(void **)((u8 *)arg0 + 0x2BA8), lbl_1_bss_228B4, 0, 1);
    TeamReportsMenu_SetStep(arg0, 0);
}
#pragma cplusplus reset

const f32 lbl_1_rodata_40678[2] = { 0.0f, 1.0f };


#pragma dont_inline on
#pragma use_lmw_stmw on


#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma cplusplus on
struct V6635A8 { s32 a[4]; } __attribute__((aligned(16)));
extern "C" void MenuScreen_BuildBackground(void);
extern "C" void MenuScreen_BuildParts(void);
extern "C" void MenuScreen_HideSheet(void);
extern "C" void MenuScreen_OpenSheet(void);
extern "C" void MenuScreen_ShowSheet(void);
extern "C" void Screen_EndSheet(void);
extern "C" void Screen_ForgetChild(void);
extern "C" void Screen_GoBack(void);
extern "C" void Screen_IsEnterOver(void);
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
extern "C" void Screen_UpdateReturn(void);
extern "C" void Screen_UpdateSheet(void);
extern "C" void SeasonScreen_FinishPictureBuild(void);
extern "C" void SeasonScreen_HasSceneHelpMode(void);
extern "C" void SeasonScreen_UpdateHelpOverlay(void);
extern "C" void SeasonScreen_UpdateLeave(void);
extern "C" void TeamReportsMenu_Destroy(void);
extern "C" void fn_1_10CA0(void);
extern "C" void fn_1_1431C(void);
extern "C" void fn_1_14320(void);
extern "C" void fn_1_14328(void);
extern "C" void fn_1_14334(void);
extern "C" void fn_1_14338(void);
extern "C" void fn_1_1433C(void);
extern "C" void fn_1_14344(void);
extern "C" void fn_1_230DD0(void);
extern "C" void fn_1_34748(void);
extern "C" void SeasonScreen_GetSceneHelpMode(void);
extern "C" void ScreenBase_UpdateDone(void);
extern "C" void ScreenBase_UpdateExtraState(void);
extern "C" void ScreenBase_OnSuspend(void);
extern "C" void ScreenBase_OnResume(void);
extern "C" void UpdateTask_TryCast(void);

#pragma cplusplus reset

u32 lbl_1_data_15A910 = 0x40009dc8;
s32 lbl_1_data_15A914[3] = { 0x40008390, 0x40008394, 0x40008398 };
s32 lbl_1_data_15A920[36] = {
    0x4000c0e8, 0x4000c130, 0, 0x4000c178, 0x4000c1c0, 0, 0x4000c208, 0x4000c250, 0x4000c298, 0x4000c2e0,
    0x4000c328, 0, 0x4000c370, 0, 0, 0x4000c3b8, 0x4000c400, 0, 0x4000c448, 0x4000c490, 0, 0, 0, 0, 0x4000c4d8,
    0x4000c520, 0, 0x4000c568, 0x4000c5b0, 0, 0x4000c5f8, 0, 0, 0x4000c640, 0x4000c688, 0
};
void *lbl_1_data_15A9B0[60] = {
    0, 0, (void *)TeamReportsMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)fn_1_E4D1C, (void *)SeasonScreen_Init, (void *)SeasonScreen_AreFilesReady,
    (void *)TeamReportsMenu_RequestFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild,
    (void *)TeamReportsMenu_Build, (void *)Screen_UpdateEnter, (void *)TeamReportsMenu_Update,
    (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet,
    (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348,
    (void *)fn_1_14344, (void *)SeasonScreen_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340,
    (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts,
    (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp,
    (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode
};
int lbl_1_bss_228B4;
int lbl_1_bss_228B0;
