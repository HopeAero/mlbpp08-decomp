/* Functions from 0x00646588 to 0x00685400 of ovl_main, found by decomp-toolkit. */
#include "common.h"


/* SeasonSetupMenu_RefreshSetupCursor's message ids (.data+0x15B7B8); first in .data so they are reached from its base. */


#define VCALL670C34(o, off) ((*(int (**)(void *))(*(u8 **)(o) + (off)))(o))
#pragma cplusplus on
extern "C" void Screen_Update(void *);
struct VObjDel649A74 { virtual ~VObjDel649A74(); };
#pragma cplusplus reset
typedef struct Unk435214 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Unk435214;
typedef struct Unk435214Tbl {
    Unk435214 e[2];
} Unk435214Tbl;

extern void ListCursor_Create(void *);
extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsDataPressed(s32);
extern s32 PlayerCard_ShowById(void *, u16);
extern s32 SeasonOwnPartPanel_IsReleased(void *);
extern s32 SeasonOwnPartPanel_HasMoved(void *);
extern s32 SeasonOwnPartPanel_IsUnchanged(void *);
extern s32 SeasonOwnPartPanel_GetHelpTextId(void *);
extern u16 SeasonOwnPartPanel_GetPlayerUnderCursor(void *);
extern void ListCursor_SetIndex(void *, s32);
extern void *SeasonPicture_IsMoving(void *);
extern void SeasonPicture_StartLeave(void *);
extern void Screen_SetState(void *, int);
extern void SeasonScreen_Create(void *);
extern void SeasonModeTask_Get(void);
extern void *Task_Start(void *, void *, int);
extern void *Memory_New(u32);
extern void __construct_array(void *, void *, void *, int, int);
extern s32 SeasonMessagePanel_SetMessageText(void *, s32);
extern void *SeasonMessagePanelHolder_Get(void *);
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
void ListCursor_Destroy(void *, int);
void SeasonModeTask_Get(void);
void *SeasonModeTask_GetSceneQueue();
void Season_PlanScenes();
extern s32 Input_IsCancelPressed(s32);
extern s32 Input_IsHelpPressed(void);
extern void SeasonScreen_OpenHelpOverlay(void *);
extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);
extern void Memory_Delete(void *);
extern void *Window_New(void);
extern void WindowHolder_Set(void *, void *);
extern void *WindowHolder_Access(void *);
extern void Pane_SetRoot(void *, int);
struct Rod12 { u32 a, b, c; };
extern void Menu_SetButtonDisabled(void *, int);
extern void *lbl_1_data_15A04C[];
extern void Pane_SetPos(void *, void *);
void *Pane_GetPos(void);
extern void *Text_GetSeasonText(s32, s32);
extern void *lbl_1_data_15A028[];
#pragma cplusplus on
struct VObj65E8F8 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual int vf3C();
};
struct Obj65E8F8 {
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
    virtual void vfF8();
    char pad[0x2B94];
    VObj65E8F8 *a2B98;
};
#pragma cplusplus reset
#pragma cplusplus on
struct Obj65E390 { char pad0[0x2E1C]; void (Obj65E390::*m2E1C)(); };
#pragma cplusplus reset
extern void SeasonScreen_Init(void *);
void* fn_1_E4D1C();
extern s32 SeasonPicture_GetFile(s32);
extern s32 fn_1_CC724(void *);
extern void *SeasonPicture_New(void *, int);
extern void SeasonPicture_SetKind(void *, int, void *);
extern void fn_1_5EDA00(void *);
extern void SeasonPicture_SetVisible(void *, int);
#pragma cplusplus on
struct VObj652B {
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
    virtual void vfC0(int, int);
};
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
extern void CursorFrameHolder_Destroy(void *, int);
extern void SeasonMessagePanelHolder_Destroy(void *, int);
extern void MenuButtonHolder_Destroy(void);
extern void SeasonScreen_Build(void *);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern void Screen_AddTitleAt(void *, f32, f32, int, int);

extern void SeasonScreen_UpdateSceneAudio(void *);
extern void SeasonTabbedReportMenu_Refresh(void *);
extern void TabbedScrollList_SetHeaderActive(void *, s32);
extern void Memory_Delete(void *);
void fn_1_DA864(void *, void *);
#pragma cplusplus on
struct V6813 { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
struct Obj6813 {
    char pad0[0xE0]; V6813 *m0E0; V6813 *m0E4; s32 m0E8; s32 m0EC; u8 m0F0;
    void fn681398();
};
typedef void (Obj6813::*Obj6813Fn)();
#pragma cplusplus reset

void *TalkLog_Get(void);
void *Season_GetUserTeam(void);
s32 ListCursor_GetIndex(void *);
extern void TalkLog_SetEnabled(void *, s32);
extern void Screen_SetState(void *, int);
void SeasonScreen_RequestExtraFile(void *, s32);
void SeasonScreen_Build(void *);
extern void Scene_AddFile(void *, s32);
extern void OfficeMenu_ChangePanel(void *);
extern void OfficeMenu_SetStep(void *, s32);

extern void fn_1_6C72F8(void);
extern void SeasonTravelDayAdvance_Create(void);
extern void SeasonBracket_New(void);
extern void MenuButtonHolder_InitNull(void);
extern void WindowHolder_Destroy(void *, int);
extern void __destroy_arr(void *, void *, int, int);
extern void __construct_array(void *, void *, void *, int, int);
extern void WindowHolder_Init(void *, int);
void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);
void fn_1_230268(void *);
void SeasonScreen_Refresh(void *);
void fn_1_14348(void *);
void fn_1_17308(void *);

#define N_COLOR(n) (*(s32 *)((n) + 0x148))
#define N_PAR(n) (*(u8 **)((n) + 0x14C))
#define N_L(n) (*(u8 **)((n) + 0x150))
#define N_R(n) (*(u8 **)((n) + 0x154))


extern void *lbl_1_data_15A170[];
extern void PlayoffSkipMenu_Create(void*);
extern void *lbl_1_data_159F00[];
extern void* PlayoffDayMenu_Create(void*);
extern void SeasonScreen_FinishWithSound(void *, s32, s32);
extern void Screen_Update(void *);
extern void *lbl_1_data_159E08[];
extern void BracketMenu_Create(void*);
extern void SeasonScreen_Create(void*);
void SeasonMessagePanelHolder_Init(int* arg0, int arg1);
extern void *MenuButtonHolder_Access(void *);
extern void Menu_SetButtonDisabled(void *, int);
extern void SeasonTurnMenu_SetButtonFocus(void *, int);
extern void CursorFrame_SetSizeKind(void *, int);
void *Screen_GetLayer(void *, int);
extern void *Task_Start(void *, void *, int);
extern void *Memory_New(u32);


extern void SeasonScreen_Destroy(void*, int);
extern void Memory_Delete(void*);
int SeasonScreen_AreFilesReady(void);

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SeasonScreen_Build(void *);
extern "C" void Screen_AddTitle(void *, s32, u32);


#pragma dont_inline on

#pragma dont_inline reset

extern "C" void Window_AddPictureArray(void *, int, void *, int, int, void *);

#pragma cplusplus reset

extern void fn_1_17308(void *);


#pragma dont_inline on

#pragma dont_inline reset


#pragma cplusplus on
extern "C" void Window_SetImmediateDraw(void *, int);
extern "C" void Window_FlushBatch(void *);

#pragma cplusplus reset


#pragma cplusplus on
struct Obj64A8B8 {
    char pad0[0x2BE8]; s32 m2BE8;
};
typedef void (Obj64A8B8::*Obj64A8B8Fn)();

#pragma cplusplus reset


void fn_1_14348(void *);
void fn_1_17308(void *);

void ListCursor_Destroy(void *, int);
void ListCursor_InitLine(void *, int, int, int);


s32 Input_IsDeletePressed(s32);

#pragma dont_inline on


#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma cplusplus reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on


extern void YesNoWindow_Open(void *, s32, s32);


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

void CursorFrame_SetSizeKind(void *, int);
void YesNoWindow_SetText(void *, void *, s32, s32, s32);
void Pane_SetRoot(void *, int);
void SeasonLayout_GetPicturePosition(void *, s32, s32);
void Pane_SetPos(void *, void *);
void *ScrollListBase_GetLayerNode(void *, s32);
void *SeasonButton_New(void *, s32);
void MenuButtonHolder_Set(void *, void *);
void *CursorFrame_New(void *, s32);
void CursorFrameHolder_Set(void *, void *);

#pragma pop


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on


extern void *Scene_GetManager(void);
extern void fn_1_DA864(void *, void *);

extern void *SeasonPicture_IsMoving(void *);
extern void SeasonPicture_StartLeave(void *);
extern void SeasonPicture_StartEnter(void *);
extern void SeasonPicture_SetVisible(void *, int);
extern void BackupMatchRoster_Create(void *);
extern void BackupMatchRoster_SetupAndRestore(void *);
extern void BackupMatchRoster_Destroy(void *, int);

#pragma cplusplus reset


extern s32 Screen_IsLeaveOver(void *);


#pragma cplusplus reset


#pragma cplusplus on
extern "C" void SeasonScreen_Init(void *);
extern "C" void SeasonScreen_FinishWithSound(void *, s32, s32);

#pragma cplusplus reset

extern s32 SeasonPicture_GetFile(s32);

void SeasonScreen_Refresh(void *);

#pragma cplusplus on
struct V653128 { f32 a, b, c, d; } __attribute__((aligned(16)));
extern "C" void Screen_AddTitle(void *, s32, u32);
extern "C" void *Memory_New(u32);
extern "C" void *Screen_GetLayer(void *, int);
extern "C" void Pane_SetRoot(void *, int);
extern "C" void *Season_GetUserTeam(void);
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


extern void Memory_Delete(void *);


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset


void *Screen_GetLayer(void *, int);
void SeasonScreen_RegisterDisplayPicture(void *, void *, int);


#pragma dont_inline on

#pragma dont_inline reset


void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);

void ListCursor_Destroy(void *, int);
void SeasonScreen_Create(void *);
void ListCursor_Create(void *);
void SeasonScreen_Build(void *);
void Screen_AddTitleAt(void *, f32, f32, int, int);
void ListCursor_InitLine(void *, int, int, int);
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
extern "C" void Pane_SetRoot(void *, int);

#pragma cplusplus reset


void *Task_Start(void *, void *, int);
void *Memory_New(u32);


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
extern "C" s32 ListCursor_MoveLeft(void *);
extern "C" s32 ListCursor_MoveRight(void *);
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
extern void SeasonScreen_RequestRosterFiles(void *);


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
extern "C" s32 Input_IsDataPressed(s32);
extern "C" s32 Input_IsHelpPressed(void);
extern "C" void SeasonScreen_OpenHelpOverlay(void *);
extern "C" s32 PlayerCard_ShowById(void *, u16);
#pragma dont_inline on

#pragma dont_inline reset
#undef p
#pragma cplusplus reset


#pragma dont_inline on

#pragma dont_inline reset


extern void Roster_RefreshCurrentTeam(s32);


#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
extern "C" s32 Menu_IsButtonDisabled(void *);

#pragma cplusplus reset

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


extern void *lbl_1_data_159CD0[];
extern void MenuButtonHolder_InitNull(void);
extern void CursorFrameHolder_Init(void *, int);

/* Opens the roster moves screen. */
void *SeasonTurnMenu_New(void *arg0) {
    extern void *Task_Start(void *, void *, int);
    extern void *Memory_New(u32);
    extern void *SeasonTurnMenu_Create(void *);
    void *p = Memory_New(0x2C40);
    if (p != 0) {
        p = SeasonTurnMenu_Create(p);
    }
    if (p != 0) {
        p = Task_Start(p, arg0, -1);
    }
    return p;
}

/* Prepares the roster movements screen. */
void *SeasonTurnMenu_Create(void *arg0) {
    u8 *p = arg0;
    SeasonScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_159CD0);
    *(s32 *)(p + 0x2BA4) = -1;
    ListCursor_Create(p + 0x2BA8);
    *(s32 *)(p + 0x2C14) = 0;
    *(s32 *)(p + 0x2C18) = -1;
    WindowHolder_Init(p + 0x2C1C, 0);
    __construct_array(p + 0x2C20, MenuButtonHolder_InitNull, MenuButtonHolder_Destroy, 4, 2);
    SeasonMessagePanelHolder_Init((int *)(p + 0x2C28), 0);
    CursorFrameHolder_Init(p + 0x2C2C, 0);
    *(s32 *)(p + 0x2C30) = 0;
    Roster_RefreshCurrentTeam(1);
    return arg0;
}

/* Cleans up the roster moves screen when it closes. */
void *SeasonTurnMenu_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        CursorFrameHolder_Destroy((u8 *)arg0 + 0x2C2C, -1);
        SeasonMessagePanelHolder_Destroy((u8 *)arg0 + 0x2C28, -1);
        __destroy_arr((u8 *)arg0 + 0x2C20, MenuButtonHolder_Destroy, 4, 2);
        WindowHolder_Destroy((u8 *)arg0 + 0x2C1C, -1);
        ListCursor_Destroy((u8 *)arg0 + 0x2BA8, -1);
        SeasonScreen_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Clears the controls from the roster movements screen. */
void SeasonTurnMenu_Release(void *arg0) { fn_1_E4D1C(arg0); }

#pragma cplusplus on
/* Starts the entrance to the roster movements screen. */
extern "C" void SeasonTurnMenu_StartEnter(void *arg0) {
    fn_1_14348(arg0);
    CursorFrameHolder_Access((char *)arg0 + 0x2C2C)->vf10(0);
}

#pragma cplusplus on
/* Refreshes the roster movements screen. */
extern "C" void SeasonTurnMenu_Refresh(void *arg0) {
    SeasonScreen_Refresh(arg0);
    CursorFrameHolder_Access((char *)arg0 + 0x2C2C)->vf10(1);
}

/* Starts leaving the roster movements screen. */
extern "C" void SeasonTurnMenu_StartLeave(void *arg0) {
    fn_1_17308(arg0);
    CursorFrameHolder_Access((char *)arg0 + 0x2C2C)->vf10(0);
}

#pragma cplusplus reset

#pragma cplusplus reset

void SeasonScreen_RequestRosterFiles(void *);
void SeasonScreen_RequestExtraFile(void *, s32);
const s32 lbl_1_rodata_40308[2] = { 3051, 0 };
/* Loads the resources for the roster moves screen. */
void SeasonTurnMenu_RequestFiles(void *arg0) {
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_40308), 1);
    SeasonScreen_RequestRosterFiles(arg0);
    SeasonScreen_RequestExtraFile(arg0, 3);
}

u32 panelScene_65D7E8 = 0x400005D8;
extern void SeasonTurnMenu_BuildParts(void *);
extern void SeasonTurnMenu_SetStep(void *, int);
void SeasonTurnMenu_InitButtons(u8 *arg0);
/* Sets up the roster moves screen. */
void SeasonTurnMenu_Build(void *arg0) {
    SeasonScreen_Build(arg0);
    Screen_AddTitle(arg0, 0xBEB, panelScene_65D7E8);
    SeasonTurnMenu_BuildParts(arg0);
    SeasonTurnMenu_InitButtons(arg0);
    SeasonTurnMenu_SetStep(arg0, 0);
}

#pragma cplusplus on
class Obj65D844 {
public:
    u8 pad0[0x2B98];
    void (Obj65D844::*pm)();
    u8 pad1[0x2C14 - 0x2BA4];
    s32 messageId;
    s32 shownMessageId;
};
/* Updates the roster moves screen as it runs. */
extern "C" void SeasonTurnMenu_Update(Obj65D844 *arg0) {
    Screen_Update(arg0);
    if (arg0->messageId != arg0->shownMessageId) {
        s32 r = ((s32 (*)(s32, s32))Text_GetSeasonText)(0x1B, arg0->messageId);
        SeasonMessagePanel_SetMessageText(SeasonMessagePanelHolder_Get((u8 *)arg0 + 0x2C28), r);
        arg0->shownMessageId = arg0->messageId;
    }
    (arg0->*(arg0->pm))();
}

extern "C" void SeasonTurnMenu_InstallStepMethod(void *arg0, Unk435214 arg1);
extern "C" void SeasonTurnMenu_UpdateButtons(u8 *arg0);
extern "C" void SeasonTurnMenu_UpdateOptions(u8 *arg0);
__declspec(section ".rodata") static Unk435214Tbl lbl_1_rodata_40310 = {
    { { 0, -1, (s32)SeasonTurnMenu_UpdateButtons }, { 0, -1, (s32)SeasonTurnMenu_UpdateOptions } }
};
/* Selects the active step for the roster moves screen. */
void SeasonTurnMenu_SetStep(void *arg0, int arg1) {
    Unk435214Tbl tbl;
    M2C_FIELD(arg0, s32 *, 0x2BA4) = arg1;
    tbl = lbl_1_rodata_40310;
    SeasonTurnMenu_InstallStepMethod(arg0, tbl.e[arg1]);
}

/* Installs the behavior for the active step of the roster moves screen. */
extern "C" void SeasonTurnMenu_InstallStepMethod(void *__restrict arg0, Unk435214 arg1) {
    Unk435214 *__restrict dst = (Unk435214 *)((u8 *)arg0 + 0x2B98);
    Unk435214 *__restrict src = &arg1;
    dst->unk0 = src->unk0;
    dst->unk4 = src->unk4;
    dst->unk8 = src->unk8;
}

extern "C" void SeasonOwnPartPanel_Enter(void *, s32);
extern "C" void SeasonOwnPartPanel_SaveOptions(void *);
extern "C" void SeasonOwnPartPanel_LoadOptions(void *);
/* Lets the player browse the move list and navigate its action buttons. */
extern "C" void SeasonTurnMenu_UpdateButtons(u8 *arg0) {
    if (Input_IsUpPressed(0) != 0) {
        SeasonOwnPartPanel_Enter(*(void **)(arg0 + 0x2C30), 1);
        SeasonTurnMenu_SetButtonFocus(arg0, 0);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsDownPressed(0) != 0) {
        SeasonOwnPartPanel_Enter(*(void **)(arg0 + 0x2C30), 0);
        SeasonTurnMenu_SetButtonFocus(arg0, 0);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsLeftPressed(0) != 0) {
        if (ListCursor_MoveLeft(arg0 + 0x2BA8) != 0) {
            SeasonTurnMenu_SetButtonFocus(arg0, 1);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsRightPressed(0) != 0) {
        if (ListCursor_MoveRight(arg0 + 0x2BA8) != 0) {
            SeasonTurnMenu_SetButtonFocus(arg0, 1);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsAcceptPressed(0) != 0) {
        s32 r = ListCursor_GetIndex(arg0 + 0x2BA8);
        if (r == 0) {
            SeasonOwnPartPanel_SaveOptions(*(void **)(arg0 + 0x2C30));
            SeasonScreen_FinishWithSound(arg0, 1, 1);
        } else if (r == 1) {
            if (Menu_IsButtonDisabled(MenuButtonHolder_Access(arg0 + 0x2C24)) != 0) {
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
            } else {
                SeasonOwnPartPanel_LoadOptions(*(void **)(arg0 + 0x2C30));
                Menu_SetButtonDisabled(MenuButtonHolder_Access(arg0 + 0x2C24), 1);
                Sound_PlayEffect(Engine_GetSound(), 0x1002);
            }
        }
    } else if (Input_IsCancelPressed(0) != 0) {
        if (ListCursor_GetIndex(arg0 + 0x2BA8) == 0) {
            SeasonScreen_FinishWithSound(arg0, 0, 1);
        } else {
            ListCursor_SetIndex(arg0 + 0x2BA8, 0);
            SeasonTurnMenu_SetButtonFocus(arg0, 1);
            Sound_PlayEffect(Engine_GetSound(), 0x1002);
        }
    } else if (Input_IsHelpPressed() != 0) {
        SeasonScreen_OpenHelpOverlay(arg0);
    }
}

/* Updates the roster move buttons and handles a player card request. */
extern "C" void SeasonTurnMenu_UpdateOptions(u8 *arg0) {
    s32 v;
    if (SeasonOwnPartPanel_IsReleased(*(void **)(arg0 + 0x2C30)) != 0) {
        ListCursor_SetIndex(arg0 + 0x2BA8, 0);
        SeasonTurnMenu_SetButtonFocus(arg0, 1);
        return;
    }
    if (SeasonOwnPartPanel_HasMoved(*(void **)(arg0 + 0x2C30)) != 0) {
        v = SeasonOwnPartPanel_IsUnchanged(*(void **)(arg0 + 0x2C30));
        Menu_SetButtonDisabled(MenuButtonHolder_Access(arg0 + 0x2C24), v);
        *(s32 *)(arg0 + 0x2C14) = SeasonOwnPartPanel_GetHelpTextId(*(void **)(arg0 + 0x2C30));
    }
    if (Input_IsDataPressed(0) != 0) {
        PlayerCard_ShowById(arg0, SeasonOwnPartPanel_GetPlayerUnderCursor(*(void **)(arg0 + 0x2C30)));
    } else if (Input_IsHelpPressed() != 0) {
        SeasonScreen_OpenHelpOverlay(arg0);
    }
}

#pragma dont_inline on
#pragma ppc_iro_level 0
/* Places the frame on the highlighted roster move choice. */
void SeasonTurnMenu_SetButtonFocus(void *self, int arg1) {
#define S ((u8 *)self)
    s32 idx;
    if (arg1 != 0) {
        idx = ListCursor_GetIndex(S + 0x2BA8);
        CursorFrame_SetSizeKind(CursorFrameHolder_Access(S + 0x2C2C), 6);
        Pane_SetPos(CursorFrameHolder_Access(S + 0x2C2C), ((void *(*)(void *))Pane_GetPos)(MenuButtonHolder_Access(S + idx * 4 + 0x2C20)));
        SeasonTurnMenu_SetStep(S, 0);
        *(s32 *)(S + 0x2C14) = idx;
    } else {
        SeasonTurnMenu_SetStep(S, 1);
    }
    CursorFrameHolder_Access(S + 0x2C2C)->vf10(arg1);
}
#pragma ppc_iro_level reset
#pragma dont_inline reset

#pragma cplusplus reset
#pragma cplusplus on
#pragma push
#pragma use_lmw_stmw on
struct V65DD04 { s32 a[4]; } __attribute__((aligned(16)));
struct S65DD04 { u8 pad0[0x2C1C]; void *m2C1C; void *m2C20[2]; void *m2C28; void *m2C2C; void *m2C30; };
extern "C" void *SeasonOwnPartPanel_New(void *arg0, void *arg1);
extern "C" void SeasonMessagePanel_SetCharacter(void *, s32);
extern "C" void SeasonMessagePanelHolder_Set(VObjDel649A74 **arg0, VObjDel649A74 *arg1);
extern "C" void *SeasonMessagePanel_New(void *, void *);
s32 titleScene_65DD04 = 0x40000644;
s32 iconPlace_65DD04 = 0x400000F4;
s32 numberPlaces_65DD04[2] = { 0x40000090, 0x40000094 };
/* Creates the settings of the followed player, with the buttons and the selection frame. */
extern "C" void SeasonTurnMenu_BuildParts(void *self_) {
    s32 i;
    S65DD04 *self = (S65DD04 *)self_;
    WindowHolder_Set(&self->m2C1C, ((void *(*)(void *))Window_New)(Screen_GetLayer(self, 9)));
    Window_SetImmediateDraw(WindowHolder_Access(&self->m2C1C), 0);
    Pane_SetRoot(WindowHolder_Access(&self->m2C1C), 0);
    Window_AddPictureArray(WindowHolder_Access(&self->m2C1C), 0xBEB, &titleScene_65DD04, 1, 0, 0);
    Window_FlushBatch(WindowHolder_Access(&self->m2C1C));
    V65DD04 v, w;
    for (i = 0; i < 2; i++) {
        MenuButtonHolder_Set(&self->m2C20[i], SeasonButton_New(Screen_GetLayer(self, 0xC), i));
        Pane_SetRoot(MenuButtonHolder_Access(&self->m2C20[i]), 0);
        SeasonLayout_GetPicturePosition(&v, 0xBEB, numberPlaces_65DD04[i]);
        Pane_SetPos(MenuButtonHolder_Access(&self->m2C20[i]), &v);
    }
    SeasonMessagePanelHolder_Set((VObjDel649A74 **)&self->m2C28, (VObjDel649A74 *)SeasonMessagePanel_New(self, Screen_GetLayer(self, 9)));
    Pane_SetRoot(SeasonMessagePanelHolder_Get(&self->m2C28), 0);
    SeasonLayout_GetPicturePosition(&w, 0xBEB, iconPlace_65DD04);
    Pane_SetPos(SeasonMessagePanelHolder_Get(&self->m2C28), &w);
    SeasonMessagePanel_SetCharacter(SeasonMessagePanelHolder_Get(&self->m2C28), 3);
    CursorFrameHolder_Set(&self->m2C2C, CursorFrame_New(Screen_GetLayer(self, 9), 0));
    Pane_SetRoot(CursorFrameHolder_Access(&self->m2C2C), 0);
    self->m2C30 = ((void *(*)(void *, void *))SeasonOwnPartPanel_New)(self, Screen_GetLayer(self, 9));
}
#pragma pop
#pragma cplusplus reset


/* Prepares the two roster move buttons before input begins. */
void SeasonTurnMenu_InitButtons(u8 *arg0) {
    Menu_SetButtonDisabled(MenuButtonHolder_Access(arg0 + 0x2C24), 1);
    ListCursor_InitLine(arg0 + 0x2BA8, 2, 1, 0);
    SeasonTurnMenu_SetButtonFocus(arg0, 1);
}

void SeasonMessagePanelHolder_Init(int* arg0, int arg1) { *arg0 = arg1; }

void *SeasonMessagePanelHolder_Access(void *arg0);
void *SeasonMessagePanelHolder_Get(void *arg0) {
    return SeasonMessagePanelHolder_Access(arg0);
}
void *SeasonMessagePanelHolder_Access(void *arg0) {
    return *(void **)arg0;
}

#pragma cplusplus on
extern "C" void SeasonMessagePanelHolder_Set(VObjDel649A74 **arg0, VObjDel649A74 *arg1) {
    VObjDel649A74 *p = *arg0;
    if (p != 0 && p != arg1) {
        delete p;
    }
    *arg0 = arg1;
}
#pragma cplusplus reset

#pragma dont_inline on
void** SeasonBracketViewMenu_Create(void** arg0) {
    BracketMenu_Create(arg0);
    *arg0 = ((u8 *)lbl_1_data_159E08);
    return arg0;
}
#pragma dont_inline reset

extern void BracketMenu_Destroy(void*, int);
void* SeasonBracketViewMenu_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { BracketMenu_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

void *SeasonBracketViewMenu_New(void *arg0) {
    void *p = Memory_New(0x2CD0);
    if (p != 0) {
        p = SeasonBracketViewMenu_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}

void SeasonBracketViewMenu_CreateBracketScreen(void) { SeasonBracket_New(); }

#pragma dont_inline reset

#pragma dont_inline on
/* Initializes the shared screen used by the season bracket entry. */
void* SeasonBracketBaseMenu_Create(void* arg0) {
    void* table;
    void* result;
    result = arg0;
    PlayoffDayMenu_Create(result);
    table = ((u8 *)lbl_1_data_159F00);
    *(void**)result = table;
    return result;
}
#pragma dont_inline reset

extern void PlayoffDayMenu_Destroy(void*, int);
/* Destroys the shared season bracket screen. */
void* SeasonBracketBaseMenu_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { PlayoffDayMenu_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

/* Creates and attaches the shared bracket screen. */
void *SeasonBracketBaseMenu_New(void *arg0) {
    void *p = Memory_New(0x2E20);
    if (p != 0) {
        p = SeasonBracketBaseMenu_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}
#pragma dont_inline reset

void SeasonBracketBaseMenu_CreateBracketScreen(void) { SeasonBracket_New(); }

void SeasonBracketBaseMenu_CreateTravelDayAdvance(void) { SeasonTravelDayAdvance_Create(); }

void fn_1_65E1A0(void) { fn_1_6C72F8(); }

int fn_1_65E1A4(void) { return 50000; }

/* Prepares the bracket-based match entry. */
void *SeasonBracketEntryMenu_Create(void *arg0) {
    SeasonBracketBaseMenu_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_15A04C);
    *(struct Rod12 *)((u8 *)arg0 + 0x2E1C) = (*(struct Rod12 *)lbl_1_data_15A028);
    return arg0;
}

#pragma dont_inline on
/* Destroys the season bracket entry screen. */
void* SeasonBracketEntryMenu_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { SeasonBracketBaseMenu_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

extern void PlayoffDayMenu_Release(void *);
extern void PlayoffDayMenu_Build(void *);
extern void *SeasonBracketEntryMenu_Create(void *);
extern void *lbl_1_data_15A034[];
extern void *lbl_1_data_15A040[];
extern void *fn_1_65E4C8(void *);
extern void *SeasonTabbedReportMenu_Create(void *);
extern void *SeasonPicture_IsMoving(void *);
extern void SeasonPicture_StartLeave(void *);
extern void SeasonPicture_StartEnter(void *);
extern void BracketMenu_GetBracket(void *);
extern void BracketScreen_ShowNextBox(void);
extern void BackupMatchRoster_Create(void *);
extern void BackupMatchRoster_SetupAndRestore(void *);
extern void BackupMatchRoster_Destroy(void *, int);
/* Creates and attaches the season bracket entry screen. */
void *SeasonBracketEntryMenu_New(void *arg0) {
    void *p = Memory_New(0x2E30);
    if (p != 0) {
        p = SeasonBracketEntryMenu_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}

void SeasonBracketEntryMenu_Release(void *arg0) {
    PlayoffDayMenu_Release(arg0);
}

extern const s32 lbl_1_rodata_40328[];
extern void PlayoffDayMenu_RequestFiles(void *);
/* Requests the shared bracket files and the user's bracket display artwork. */
void SeasonBracketEntryMenu_RequestFiles(void *arg0) {
    s32 v;
    PlayoffDayMenu_RequestFiles(arg0);
    fn_1_DA864(Scene_GetManager(), ((u8 *)lbl_1_rodata_40328));
    v = SeasonPicture_GetFile(0x11);
    Scene_AddFile(Scene_GetManager(), v);
}

/* Builds the bracket display and initializes it for the user's team. */
void SeasonBracketEntryMenu_Build(u8 *arg0) {
    void *p;
    PlayoffDayMenu_Build(arg0);
    p = SeasonPicture_New(arg0, (int)Screen_GetLayer(arg0, 0xD));
    *(void **)(arg0 + 0x2E28) = p;
    SeasonPicture_SetKind(*(void **)(arg0 + 0x2E28), 0x11, Season_GetUserTeam());
    fn_1_5EDA00(*(void **)(arg0 + 0x2E28));
    SeasonPicture_SetVisible(*(void **)(arg0 + 0x2E28), 0);
}

void PlayoffDayMenu_Update(void);
void SeasonBracketEntryMenu_Update(void) { PlayoffDayMenu_Update(); }

#pragma cplusplus on
extern "C" void SeasonBracketEntryMenu_RunBracketIntroStep(Obj65E390 *self) { (self->*self->m2E1C)(); }
#pragma cplusplus reset

void SeasonBracketEntryMenu_WaitLeave(void) {}

#pragma dont_inline on
/* Starts displaying the pre-game bracket. */
void SeasonBracketEntryMenu_StartBracketIntro(void *arg0) {
    SeasonPicture_StartEnter(*(void **)((char *)arg0 + 0x2E28));
    SeasonPicture_SetVisible(*(void **)((char *)arg0 + 0x2E28), 1);
    *(struct Rod12 *)((char *)arg0 + 0x2E1C) = (*(struct Rod12 *)lbl_1_data_15A034);
}

#pragma cplusplus on
/* Shows the next bracket matchup and opens the game when ready. */
extern "C" void SeasonBracketEntryMenu_FinishBracketIntro(VObj652B *arg0) {
    char buf[0x1E04];
    if (SeasonPicture_IsMoving(*(void **)((char *)arg0 + 0x2E28)) == 0) {
        SeasonPicture_StartLeave(*(void **)((char *)arg0 + 0x2E28));
    BracketMenu_GetBracket(arg0);
    BracketScreen_ShowNextBox();
    BackupMatchRoster_Create(buf);
    BackupMatchRoster_SetupAndRestore(buf);
    arg0->vfC0(0x19B, 0);
    Screen_SetState(arg0, 7);
    *(struct Rod12 *)((char *)arg0 + 0x2E1C) = (*(struct Rod12 *)lbl_1_data_15A040);
    BackupMatchRoster_Destroy(buf, -1);
    }
}
#pragma cplusplus reset

s32 fn_1_65E4C0(void) {
    return 8;
}

void* fn_1_65E4C8(void* arg0) {
    void* table;
    void* result = arg0;
    PlayoffSkipMenu_Create(result);
    table = ((u8 *)lbl_1_data_15A170);
    *(void**)result = table;
    return result;
}
#pragma dont_inline reset

extern void PlayoffSkipMenu_Destroy(void*, int);
void* fn_1_65E504(void* arg0, int arg1) {
 if (arg0 != 0) { PlayoffSkipMenu_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

extern void *fn_1_65E4C8(void *);
extern void *SeasonTabbedReportMenu_Create(void *);
extern void *SeasonPicture_IsMoving(void *);
extern void SeasonPicture_StartLeave(void *);
extern void SeasonPicture_StartEnter(void *);
extern void BracketMenu_GetBracket(void *);
extern void BracketScreen_ShowNextBox(void);
extern void BackupMatchRoster_Create(void *);
extern void BackupMatchRoster_SetupAndRestore(void *);
extern void BackupMatchRoster_Destroy(void *, int);
extern void *lbl_1_data_15A034[];
extern void *lbl_1_data_15A040[];
void *fn_1_65E55C(void *arg0) {
    void *p = Memory_New(0x2E20);
    if (p != 0) {
        p = fn_1_65E4C8(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}

extern void SeasonBracket_New(void);
void fn_1_65E5C4(void) { SeasonBracket_New(); }

extern void SeasonTravelDayAdvance_Create(void);
void fn_1_65E5C8(void) { SeasonTravelDayAdvance_Create(); }

extern void fn_1_6C72F8(void);
void fn_1_65E5CC(void) { fn_1_6C72F8(); }

int fn_1_65E5D0(void) { return 50000; }

void SeasonModeTask_Get(void);
void *SeasonModeTask_GetSceneQueue();
void Season_PlanScenes();
/* Prepares the scenes that follow the Season match entry. */
void SeasonBracketEntryMenu_QueueFollowingScenes(void) {
    SeasonModeTask_Get();
    SeasonModeTask_GetSceneQueue();
    Season_PlanScenes();
}

s32 fn_1_65E604(void) { return 0xF0; }

extern void *lbl_1_data_15A298[];
#pragma dont_inline on
/* Prepares the tabbed Season report. */
void *SeasonTabbedReportMenu_Create(void *arg0) {
    SeasonScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_15A298);
    *(s32 *)((u8 *)arg0 + 0x2B98) = 0;
    *(s32 *)((u8 *)arg0 + 0x2B9C) = 0;
    return arg0;
}
#pragma dont_inline reset

/* Cleans up the tabbed Season report. */
void* SeasonTabbedReportMenu_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { SeasonScreen_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

/* Creates and attaches the tabbed season report screen. */
void *SeasonTabbedReportMenu_New(void *arg0) {
    void *p = Memory_New(0x2BA0);
    if (p != 0) {
        p = SeasonTabbedReportMenu_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}

void SeasonTabbedReportMenu_Release(void *arg0) { fn_1_E4D1C(arg0); }

#pragma dont_inline reset
extern const s32 lbl_1_rodata_40338[];
/* Loads the resources for the tabbed Season report. */
void SeasonTabbedReportMenu_RequestFiles(void *arg0) {
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_40338), 1);
}

extern void MatchBonusList_AttachRows(void *);
#pragma cplusplus on
class Obj65E74C {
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
    virtual void vfF8(); virtual void vfFC();
    u8 pad[0x2B98 - 4];
    void *obj;
};
/* Builds the tabbed Season report. */
extern "C" void SeasonTabbedReportMenu_Build(void *arg0) {
    Obj65E74C *o = (Obj65E74C *)arg0;
    SeasonScreen_Build(arg0);
    o->vfF0();
    o->vfF4();
    TabbedScrollList_SetHeaderActive(o->obj, 0);
    o->vfFC();
    MatchBonusList_AttachRows(o->obj);
    SeasonScreen_RegisterDisplayPicture(arg0, o->obj, 0);
}
#pragma cplusplus reset

/* Places the report title at its designated position. */
void SeasonTabbedReportMenu_BuildReportTitle(void *arg0) {
    f32 v[2] __attribute__((aligned(16)));
    int b = 0x40000000;
    int c = b + 0x284;
    SeasonLayout_GetPicturePosition(v, 0xC5E, b + 0x50);
    Screen_AddTitleAt(arg0, v[0], v[1], 0xC5E, c);
}

void fn_1_14340(void *);
void fn_1_14330(void *);
void SeasonScreen_AddListTransition(void *, s32, s32);
/* Refreshes the tabbed Season report. */
void SeasonTabbedReportMenu_Refresh(void *arg0) {
    SeasonScreen_Refresh(arg0);
    TabbedScrollList_SetHeaderActive(M2C_FIELD(arg0, void **, 0x2B98), 1);
}

/* Adds the report list to the entrance transition. */
void SeasonTabbedReportMenu_AddReportEntranceSlide(void *arg0) {
    fn_1_14340(arg0);
    SeasonScreen_AddListTransition(arg0, M2C_FIELD(arg0, s32 *, 0x2B98), 1);
}

/* Adds the report list to the exit transition. */
void SeasonTabbedReportMenu_AddReportExitSlide(void *arg0) {
    fn_1_14330(arg0);
    SeasonScreen_AddListTransition(arg0, M2C_FIELD(arg0, s32 *, 0x2B98), 2);
}

#pragma cplusplus on
/* Updates the tabbed Season report. */
extern "C" void SeasonTabbedReportMenu_Update(void *self) {
    Obj65E8F8 *arg0 = (Obj65E8F8 *)self;
    Screen_Update(arg0);
    if (arg0->a2B98->vf3C() == 0) {
        if (Input_IsHelpPressed() != 0) {
            SeasonScreen_OpenHelpOverlay(arg0);
        }
        arg0->vfF8();
    }
}
#pragma cplusplus reset

/* Creates the scrolling list for the report. */
void SeasonTabbedReportMenu_BuildReportList(u8 *arg0) {
    void *p = Screen_GetLayer(arg0, 0xC);
    *(s32 *)(arg0 + 0x2B98) = MatchBonusList_New(arg0, fn_1_CC724(arg0), (s32)p, 0);
}

/* Runs the report’s confirm and back actions when the header is active. */
void SeasonTabbedReportMenu_HandleHeaderButtons(u8 *arg0) {
    if (TabbedScrollList_IsHeaderActive(*(void **)(arg0 + 0x2B98)) != 0) {
        if (Input_IsAcceptPressed(0) != 0) {
            SeasonScreen_FinishWithSound(arg0, 1, 1);
        } else if (Input_IsCancelPressed(0) != 0) {
            SeasonScreen_FinishWithSound(arg0, 0, 1);
        }
    }
}

/* Finds the display layer for the current report page. */
void *SeasonTabbedReportMenu_GetNextRowLayer(u8 *arg0) {
    if (MatchBonusList_GetRowCount(*(void **)(arg0 + 0x2B98)) % 2 == 0) {
        return ScrollListBase_GetLayerNode(*(void **)(arg0 + 0x2B98), 4);
    } else {
        return ScrollListBase_GetLayerNode(*(void **)(arg0 + 0x2B98), 5);
    }
}
#pragma opt_lifetimes off
#pragma dont_inline off
#pragma inline_depth(8)
static inline int Count65EAA0(u8 *e) {
    if (e[0] != 0) return e[0];
    return 1;
}
extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_BuildParts(void);
extern void MenuScreen_HideSheet(void);
extern void MenuScreen_OpenSheet(void);
extern void MenuScreen_ShowSheet(void);
extern void Screen_EndSheet(void);
extern void Screen_ForgetChild(void);
extern void Screen_GoBack(void);
extern void Screen_IsEnterOver(void);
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
extern void SeasonScreen_FinishPictureBuild(void);
extern void SeasonScreen_HasSceneHelpMode(void);
extern void SeasonScreen_UpdateHelpOverlay(void);
extern void SeasonScreen_UpdateLeave(void);
extern void SeasonTabbedReportMenu_FillMatchBonusRows(u8 *arg0);
extern void fn_1_10CA0(void);
extern void fn_1_1431C(void);
extern void fn_1_14320(void);
extern void fn_1_14328(void);
extern void fn_1_14334(void);
extern void fn_1_14338(void);
extern void fn_1_1433C(void);
extern void fn_1_14344(void);
extern void fn_1_230DD0(void);
extern void fn_1_34748(void);
extern void fn_1_442318(void);
extern void fn_1_442320(void);
extern void fn_1_44232C(void);
extern void fn_1_4425DC(void);
extern void SeasonScreen_GetSceneHelpMode(void);
extern void BracketMenu_Release(void);
extern void BracketMenu_RequestFiles(void);
extern void BracketMenu_Build(void);
extern void BracketMenu_Update(void);
extern void fn_1_5DCC40(void);
extern void PlayoffDayMenu_StartDay(void);
extern void PlayoffDayMenu_StepWaitAccept(void);
extern void PlayoffDayMenu_StartFades(void);
extern void fn_1_5DCFB4(void);
extern void PlayoffSkipMenu_Release(void);
extern void PlayoffSkipMenu_RequestFiles(void);
extern void PlayoffSkipMenu_Build(void);
extern void PlayoffSkipMenu_Refresh(void);
extern void PlayoffSkipMenu_Update(void);
extern void PlayoffSkipMenu_StartFades(void);
extern void PlayoffSkipMenu_StartDay(void);
extern void PlayoffSkipMenu_StepAdvanceDay(void);
extern void fn_1_5DE0BC(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void UpdateTask_TryCast(void);
const s32 lbl_1_rodata_40328[4] = { 2942, 2945, 2944, 0 };
const s32 lbl_1_rodata_40338[4] = { 2783, 3166, 1700, 0 };

/* Fills the report with match bonus categories, progress and amounts. */
void SeasonTabbedReportMenu_FillMatchBonusRows(u8 *arg0) {
    extern u8 *Finance_GetLevelBonusState(int);
    extern s32 Finance_IsEventBonusEarned(int);
    extern void *MatchBonusRow_New(void *, int);
    extern void MatchBonusRow_SetLevel(void *, int);
    extern void SeasonMatchBonusManager_CopyLevelBonusText(void *, int, int, void *, int);
    extern void SeasonMatchBonusManager_CopyEventBonusText(void *, int, void *, int);
    extern void MatchBonusRow_SetText(void *, void *);
    extern void MatchBonusRow_SetBar(void *, f32, f32);
    extern int Finance_GetBonusLevelRule(int);
    extern int Finance_CalcLevelBonusAmount(int, int, int);
    extern int Finance_GetEventBonusRule(int);
    extern int Finance_CalcEventBonusAmount(int, int);
    extern void MatchBonusRow_SetAmount(void *, int);
    extern void MatchBonusList_AddRow(void *, void *);
    u8 *e;
    int n;
    int i;
    for (i = 0; i < 0x11; i++) {
        void *base = ((void *(*)(void *))SeasonTabbedReportMenu_GetNextRowLayer)(arg0);
        e = Finance_GetLevelBonusState(i);
        if (e != 0) {
            u16 buf[100];
            void *obj;
            if (e[0] == 0) {
                obj = MatchBonusRow_New(base, 5);
            } else {
                obj = MatchBonusRow_New(base, 1);
            }
            Pane_SetRoot(obj, 0);
            n = Count65EAA0(e);
            MatchBonusRow_SetLevel(obj, n);
            SeasonMatchBonusManager_CopyLevelBonusText((void *)SeasonMatchBonusManager_Get(), i, n, buf, 100);
            MatchBonusRow_SetText(obj, buf);
            MatchBonusRow_SetBar(obj, (f32)(u32)e[1] / 99.0f, -1.0f);
            MatchBonusRow_SetAmount(obj, Finance_CalcLevelBonusAmount(Finance_GetBonusLevelRule(i), n, 0));
            MatchBonusList_AddRow(*(void **)(arg0 + 0x2B98), obj);
        }
    }
    for (i = 0; i < 0x24; i++) {
        u16 buf[100];
        void *base = ((void *(*)(void *))SeasonTabbedReportMenu_GetNextRowLayer)(arg0);
        void *obj;
        if (Finance_IsEventBonusEarned(i) != 0) {
            obj = MatchBonusRow_New(base, 2);
        } else {
            obj = MatchBonusRow_New(base, 5);
        }
        Pane_SetRoot(obj, 0);
        SeasonMatchBonusManager_CopyEventBonusText((void *)SeasonMatchBonusManager_Get(), i, buf, 100);
        MatchBonusRow_SetText(obj, buf);
        MatchBonusRow_SetAmount(obj, Finance_CalcEventBonusAmount(Finance_GetEventBonusRule(i), 0));
        MatchBonusList_AddRow(*(void **)(arg0 + 0x2B98), obj);
    }
}
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma opt_lifetimes reset


void *lbl_1_data_159CD0[78] = {
    0, 0, (void *)SeasonTurnMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)SeasonTurnMenu_Release, (void *)SeasonScreen_Init,
    (void *)SeasonScreen_AreFilesReady, (void *)SeasonTurnMenu_RequestFiles, (void *)Screen_WaitFiles,
    (void *)Screen_StartBuild, (void *)SeasonTurnMenu_Build, (void *)Screen_UpdateEnter,
    (void *)SeasonTurnMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)SeasonTurnMenu_StartEnter, (void *)fn_1_14344,
    (void *)SeasonTurnMenu_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C,
    (void *)Screen_IsEnterOver, (void *)SeasonTurnMenu_StartLeave, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts,
    (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp,
    (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
void *lbl_1_data_159E08[62] = {
    0, 0, (void *)SeasonBracketViewMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)BracketMenu_Release, (void *)SeasonScreen_Init, (void *)SeasonScreen_AreFilesReady, (void *)BracketMenu_RequestFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)BracketMenu_Build, (void *)Screen_UpdateEnter,
    (void *)BracketMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)SeasonScreen_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748,
    (void *)SeasonScreen_BuildSceneHelp, (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode,
    (void *)fn_1_5DCC40, (void *)SeasonBracketViewMenu_CreateBracketScreen
};
void *lbl_1_data_159F00[74] = {
    0, 0, (void *)SeasonBracketBaseMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)PlayoffDayMenu_Release, (void *)SeasonScreen_Init, (void *)SeasonScreen_AreFilesReady,
    (void *)PlayoffDayMenu_RequestFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)PlayoffDayMenu_Build,
    (void *)Screen_UpdateEnter, (void *)PlayoffDayMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone,
    (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)PlayoffSkipMenu_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748,
    (void *)SeasonScreen_BuildSceneHelp, (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode,
    (void *)fn_1_5DCC40, (void *)SeasonBracketBaseMenu_CreateBracketScreen, (void *)SeasonBracketBaseMenu_CreateTravelDayAdvance, (void *)fn_1_65E1A0, (void *)PlayoffDayMenu_StartDay,
    (void *)PlayoffDayMenu_StepWaitAccept, (void *)PlayoffDayMenu_StartFades, (void *)fn_1_65E1A4, (void *)fn_1_5DCFB4, (void *)fn_1_442320,
    (void *)fn_1_442318, (void *)fn_1_44232C, (void *)fn_1_5DE0BC, 0
};
void *lbl_1_data_15A028[3] = { 0, (void *)0xffffffff, (void *)SeasonBracketEntryMenu_StartBracketIntro };
void *lbl_1_data_15A034[3] = { 0, (void *)0xffffffff, (void *)SeasonBracketEntryMenu_FinishBracketIntro };
void *lbl_1_data_15A040[3] = { 0, (void *)0xffffffff, (void *)SeasonBracketEntryMenu_WaitLeave };
void *lbl_1_data_15A04C[73] = {
    0, 0, (void *)SeasonBracketEntryMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)SeasonBracketEntryMenu_Release, (void *)SeasonScreen_Init, (void *)SeasonScreen_AreFilesReady,
    (void *)SeasonBracketEntryMenu_RequestFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild,
    (void *)SeasonBracketEntryMenu_Build, (void *)Screen_UpdateEnter, (void *)SeasonBracketEntryMenu_Update,
    (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet,
    (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348,
    (void *)fn_1_14344, (void *)PlayoffSkipMenu_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C,
    (void *)Screen_IsEnterOver, (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts,
    (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp,
    (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode, (void *)fn_1_65E4C0, (void *)SeasonBracketBaseMenu_CreateBracketScreen,
    (void *)SeasonBracketBaseMenu_CreateTravelDayAdvance, (void *)fn_1_65E1A0, (void *)PlayoffDayMenu_StartDay, (void *)SeasonBracketEntryMenu_RunBracketIntroStep, (void *)PlayoffDayMenu_StartFades,
    (void *)fn_1_65E1A4, (void *)fn_1_5DCFB4, (void *)fn_1_442320, (void *)fn_1_442318, (void *)fn_1_44232C,
    (void *)fn_1_5DE0BC
};
void *lbl_1_data_15A170[74] = {
    0, 0, (void *)fn_1_65E504, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)PlayoffSkipMenu_Release, (void *)SeasonScreen_Init, (void *)SeasonScreen_AreFilesReady, (void *)PlayoffSkipMenu_RequestFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)PlayoffSkipMenu_Build, (void *)Screen_UpdateEnter,
    (void *)PlayoffSkipMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)PlayoffSkipMenu_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748,
    (void *)SeasonScreen_BuildSceneHelp, (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode,
    (void *)fn_1_5DCC40, (void *)fn_1_65E5C4, (void *)fn_1_65E5C8, (void *)fn_1_65E5CC, (void *)PlayoffSkipMenu_StartDay,
    (void *)PlayoffSkipMenu_StepAdvanceDay, (void *)PlayoffSkipMenu_StartFades, (void *)fn_1_65E5D0, (void *)fn_1_5DCFB4,
    (void *)SeasonBracketEntryMenu_QueueFollowingScenes, (void *)fn_1_442318, (void *)fn_1_4425DC,
    (void *)fn_1_65E604, 0
};
void *lbl_1_data_15A298[64] = {
    0, 0, (void *)SeasonTabbedReportMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)SeasonTabbedReportMenu_Release, (void *)SeasonScreen_Init, (void *)SeasonScreen_AreFilesReady,
    (void *)SeasonTabbedReportMenu_RequestFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild,
    (void *)SeasonTabbedReportMenu_Build, (void *)Screen_UpdateEnter, (void *)SeasonTabbedReportMenu_Update,
    (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet,
    (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348,
    (void *)fn_1_14344, (void *)SeasonTabbedReportMenu_Refresh, (void *)Screen_StartSlideIn,
    (void *)SeasonTabbedReportMenu_AddReportEntranceSlide, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut,
    (void *)SeasonTabbedReportMenu_AddReportExitSlide, (void *)Screen_IsLeaveOver, (void *)fn_1_14328,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts,
    (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp,
    (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode, (void *)SeasonTabbedReportMenu_BuildReportTitle,
    (void *)SeasonTabbedReportMenu_BuildReportList, (void *)SeasonTabbedReportMenu_HandleHeaderButtons,
    (void *)SeasonTabbedReportMenu_FillMatchBonusRows
};
