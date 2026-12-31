/* Functions from 0x00646588 to 0x00685400 of ovl_main, found by decomp-toolkit. */
#include "common.h"


/* SeasonSetupMenu_RefreshSetupCursor's message ids (.data+0x15B7B8); first in .data so they are reached from its base. */


/* Declared further down the file; the options screen builder (SeasonOptionsMenu_BuildParts) calls them first. */
void Math_ClearVec4(void *);
#define VCALL670C34(o, off) ((*(int (**)(void *))(*(u8 **)(o) + (off)))(o))
#pragma cplusplus on
extern "C" void CursorFrame_SetKind(void *, s32);
struct Ptmf655A20 {
    u8 pad[0x2B98];
    void (Ptmf655A20::*pmf)();
};
extern "C" void Screen_Update(void *);
extern "C" void *SeasonShop_DestroyMoneyHolder(void *, int);
struct VObjDel649A74 { virtual ~VObjDel649A74(); };
struct D6A40_Del { virtual ~D6A40_Del(); };
#pragma cplusplus reset

extern void LevelsMenu_Destroy(void *, int);
extern void *lbl_1_data_15B018[];
extern void SeasonShop_Say(u8 *, s32);
extern void SeasonShop_GetMoneyPanel(void *);
extern s32 SeasonValueDisplay_GetTargetValue(void);
extern void SeasonShopList_SavePurchases(void *);
extern s32 SeasonShopList_HasPurchases(void *);
extern void ListCursor_Create(void *);
extern s32 Input_IsAcceptPressed(s32);
extern void ListCursor_SetIndex(void *, s32);
extern void Screen_SetState(void *, int);
extern void SeasonScreen_Create(void *);
extern void SeasonModeTask_Get(void);
extern void *Task_Start(void *, void *, int);
extern void *Memory_New(u32);
void **fn_1_6644F0(void **);
extern void LevelsMenu_SetExporting(void *, s32);
extern void __construct_array(void *, void *, void *, int, int);
#pragma cplusplus on
class Obj657618 { public: virtual ~Obj657618(); virtual void vf08(s32); };
#pragma cplusplus reset
typedef struct { u32 a[55]; } Tbl40710;
extern const s32 lbl_1_rodata_40710[];
extern s32 SeasonMessagePanel_SetMessageText(void *, s32);
extern void *SeasonMessagePanelHolder_Get(void *);
#pragma cplusplus on
class Obj66FF00 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
#pragma cplusplus reset
#pragma cplusplus on
class Obj660128 { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); };
#pragma cplusplus reset
extern s32 lbl_1_data_15ADA8[4];
extern s32 lbl_1_data_15ADB8[4];
extern void CursorFrame_FitPictureFromFile(void *, s32, s32, s32);
extern void *ArrangeExportColumnHolder_Get(void *);
extern void Math_CopyPoint(void *, void *);
extern void *Picture_AddFromFile(void *, s32, s32, s32);
extern void PictureHolder_Set(void *, void *);
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
void ListCursor_Destroy(void *, int);
void SeasonModeTask_Get(void);
void *SeasonModeTask_GetSceneQueue();
void Season_PlanScenes();
void *SeasonSceneQueue_PopScene();
extern s32 Input_IsCancelPressed(s32);
extern s32 Input_IsHelpPressed(void);
extern void SeasonScreen_OpenHelpOverlay(void *);
extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);
extern void Memory_Delete(void *);
struct T555A84 { s32 a, b, c; };
struct TT555A84 { struct T555A84 t[4]; };
extern __declspec(section ".rodata") void *lbl_1_rodata_40810[];
extern f32 lbl_1_data_15B260[];
extern void *lbl_1_data_15B278[];
extern void *Window_New(void);
extern void Pane_SetRoot(void *, int);
extern u32 lbl_1_data_15B368[][2];
extern void Pane_SetPos(void *, void *);
void *PictureHolder_Access(void *);
void *Pane_GetPos(void);
void *HelpBoxHolder_Access(void *);
void *SeasonSetup_Get(void);
void SpringCamp_SetSite(void *, s32);
u8 *SeasonSetup_GetExpansionChoice(void *arg0);
s32 Season_GetPlaceRecord(s32);
extern void *Text_GetSeasonText(s32, s32);
extern void HelpBox_SetText(void *, void *);
#pragma cplusplus on
struct Obj661704Base {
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
    virtual void vfD4(); virtual void vfD8(); virtual void vfDC();
    virtual void vfE0(); virtual void vfE4(); virtual void vfE8(); virtual void vfEC();
    virtual void vfF0(); virtual void vfF4();
};
struct Obj661704 : Obj661704Base {
    char pad[0x2B94];
    void *rosterCheck;
};
#pragma cplusplus reset
extern void SeasonScreen_Init(void *);
extern void fn_1_16070(void *, s32);
void* fn_1_E4D1C();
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
extern void HelpBoxHolder_Destroy(void *, int);
extern void PictureHolder_Destroy(void *, int);
extern void SeasonMessagePanelHolder_Destroy(void *, int);
extern void SeasonScreen_Build(void *);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);

extern void SeasonScreen_UpdateSceneAudio(void *);
extern void Memory_Delete(void *);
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
void SeasonScreen_RequestCommonFiles(void *);
void SeasonScreen_Build(void *);
extern void OfficeMenu_ChangePanel(void *);
extern void OfficeMenu_SetStep(void *, s32);

extern void fn_1_6C72F8(void);
extern void SeasonTravelDayAdvance_Create(void);
extern void HelpBoxHolder_Init(void *, int);
extern void __destroy_arr(void *, void *, int, int);
extern void __construct_array(void *, void *, void *, int, int);
#pragma cplusplus on
struct VObj64B {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};
#pragma cplusplus reset
void* SeasonMessage_GetQueue(void);
extern s32 Finance_GetMoney(void);
void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);
void fn_1_230268(void *);
void SeasonScreen_Refresh(void *);
void fn_1_14348(void *);
extern void *memset(void *, int, unsigned long);
void *DreamDraftMenu_Create(void *);
int fn_1_62FAF8(void *);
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


extern void *lbl_1_data_15B468[];
extern void *ArrangeExport_Create(void *);
extern void *lbl_1_data_15ADC8[];
extern void LevelsMenu_Create(void *);
extern void PictureHolder_InitNull(void *);
extern void *lbl_1_data_15B150[];
extern void SkipDaysMenu_Create(void*);
extern void SeasonScreen_FinishWithSound(void *, s32, s32);
extern void Screen_Update(void *);
extern void SeasonScreen_Create(void*);
extern void *lbl_1_data_15ABA0[];
typedef struct Unk8003E330 {
 void* unk0;
 s32 unk4;
 u8 unk8[12];
 s32 unk14;
 u8 unk18[92];
 void* unk74;
} Unk8003E330;
void SeasonMessagePanelHolder_Init(int* arg0, int arg1);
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


#pragma cplusplus reset

extern void fn_1_17308(void *);


#pragma dont_inline on

#pragma dont_inline reset


#pragma cplusplus on
extern "C" s32 SeasonLayout_GetMarkerWidth(s32, s32, s32);

#pragma cplusplus reset


extern void LevelsMenu_SetExporting(void *, s32);

extern void LevelsMenu_SetExporting(void *, s32);


extern void *ArrangeExport_Destroy(void*, int);

extern void ArrangeExport_BuildStep(void *);
extern void LoadingSign_Show(void *);
#pragma cplusplus on
struct VObj661D18;
extern "C" int ArrangeExport_SelectOption(VObj661D18 *);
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


s32 TabbedScrollList_GetHeaderIndex(s32);
#pragma push
#pragma dont_inline on

void CursorFrame_SetKind(void *, s32);
void CursorFrame_FitPictureFromFile(void *, s32, s32, s32);
void YesNoWindow_SetText(void *, void *, s32, s32, s32);
void Pane_SetRoot(void *, int);
void SeasonLayout_GetPicturePosition(void *, s32, s32);
void Pane_SetPos(void *, void *);
void *HelpBox_New(void *, s32, s32);
void HelpBoxHolder_Set(void *, void *);
void HelpBox_SetLines(void *, s32);
void *CursorFrame_New(void *, s32);
void CursorFrameHolder_Set(void *, void *);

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
extern "C" void *Memory_New(u32);
extern "C" void *Screen_GetLayer(void *, int);
extern "C" void *Math_SetFourFloats(void *, f32, f32, f32, f32);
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
void Math_ClearVec4(void *);
void ListCursor_InitLine(void *, int, int, int);
extern void *memset(void *, int, unsigned long);
#pragma dont_inline on


#pragma dont_inline reset


void SeasonScreen_RequestCommonFiles(void *);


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

extern s32 Roster_CountPlayers(void *);

extern void *Screen_GetLayer(void *, int);


#pragma cplusplus reset
#pragma cplusplus on
struct V657890 { f32 a, b, c, d; } __attribute__((aligned(16)));
extern "C" void *Screen_GetLayer(void *, int);
extern "C" void Math_ClearVec4(void *);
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


extern void fn_1_E4D14(void *, int);
void SeasonSetup_SetStartChoice(void *, int);


#pragma cplusplus on
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 Input_IsRightPressed(s32);
extern "C" s32 ListCursor_MoveLeft(void *);
extern "C" s32 ListCursor_MoveRight(void *);
extern "C" void SeasonSetup_SetExpansionOptions(void *, s32, s32);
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
extern void SeasonScreen_RequestCommonFiles(void *);


void Screen_Update(void *);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern s32 Roster_CountPlayers(void *);
extern void *memset(void *, int, u32);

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


extern void Finance_AddExpense(s32, s32);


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
extern "C" u8 Roster_GetSlotLevel(void *);
extern "C" void *Roster_GetPlayerSlot(u16);
#pragma push
#pragma ppc_iro_level 1
#pragma global_optimizer off
struct V65D0CC { f32 x, y, z, w; } __attribute__((aligned(16)));

#pragma pop
#pragma cplusplus reset


extern void CursorFrameHolder_Init(void *, int);


void SeasonScreen_RequestExtraFile(void *, s32);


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


extern void SeasonTravelDayAdvance_Create(void);

extern void fn_1_6C72F8(void);

void SeasonModeTask_Get(void);
void *SeasonModeTask_GetSceneQueue();
void Season_PlanScenes();

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset


void fn_1_14340(void *);
void fn_1_14330(void *);


#pragma dont_inline on


void *SeasonFieldMenu_Create(void *);

extern void *SeasonFieldMenu_Destroy(void *, int);
extern void SeasonFieldMenu_LoadFiles();
extern void Screen_WaitFiles(void *);


void SeasonFieldMenu_Release(void *);


extern void SeasonFieldMenu_Update(void *);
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

#pragma cplusplus on
struct VObj661D18 {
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
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(s32, s32);
};
#pragma cplusplus reset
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


extern void LevelsMenu_Destroy(void *, int);


#pragma cplusplus on
struct Buf6621EC { u8 b[16]; } __attribute__((aligned(16)));

#pragma cplusplus reset


void SeasonScreen_RequestCommonFiles(void *);


#pragma dont_inline on
#pragma use_lmw_stmw on


#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma cplusplus on
struct V6635A8 { s32 a[4]; } __attribute__((aligned(16)));

#pragma cplusplus reset

/* Starts the base of the Season screen that shows the training field in three dimensions. */
void *SeasonFieldMenu_Create(void *arg0) {
    SeasonScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_15ABA0);
    *(s32 *)((u8 *)arg0 + 0x2B98) = 0;
    *(s32 *)((u8 *)arg0 + 0x2B9C) = 0;
    *(s32 *)((u8 *)arg0 + 0x2BA0) = 0;
    *(s32 *)((u8 *)arg0 + 0x2BA4) = 0;
    *(s32 *)((u8 *)arg0 + 0x2BA8) = 0;
    *(s32 *)((u8 *)arg0 + 0x2BAC) = 0;
    return arg0;
}

#pragma dont_inline reset

/* Frees the base of the Season screen with the training field. */
void* SeasonFieldMenu_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { SeasonScreen_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

void FieldViews_Close(void *);
void *FieldViews_GetView(void *, void *);
void Scene_GetCamera(void *, s32);
extern void *lbl_1_data_15ABA0[];
/* Frees the cameras of the Season screen with the training field. */
void SeasonFieldMenu_Release(void *arg0) {
    FieldViews_Close(arg0);
    fn_1_E4D1C(arg0);
}

const s32 sceneList_6638B4_406E8[1] = { 0 };
/* Asks for the files of the base of the screen with the training field: none. */
void SeasonFieldMenu_LoadFiles(void *arg0) {
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), (void *)sceneList_6638B4_406E8, 1);
}
#pragma push
#pragma ppc_iro_level 1
struct V6638E8 { f32 v[4]; } __attribute__((aligned(16)));
extern void SeasonFieldMenu_AddView(s32 arg0, s32 arg1);
extern void *FieldViews_Get();
void *Math_SetVec4(void *, f32, f32, f32);
/* Creates the six views of the screen with the training field, with their lights. */
void SeasonFieldMenu_Build(void *self) {
    void *m;
    s32 i;
    struct V6638E8 a1, a0, b1, b0, c1, c0, d1, d0, e1, e0, f, g, h;
    SeasonScreen_Build(self);
    FieldViews_Open();
    m = (void *)FieldViews_Get();
    FieldViews_CreateRoot(m, Screen_GetLayer(self, 1));
    for (i = 0; i < 6; i++) {
        *(void **)((u8 *)self + 0x2B98 + i * 4) = (void *)((void *(*)(void *, s32))SeasonFieldMenu_AddView)(self, i);
    }
    FieldViews_AddCamera(m, 0, Math_SetVec4(&a1, 1000.0f, 1000.0f, 1000.0f), Math_SetVec4(&a0, 0.0f, 0.0f, 0.0f));
    FieldViews_AddCamera(m, 1, Math_SetVec4(&b1, 1000.0f, 1000.0f, 1000.0f), Math_SetVec4(&b0, 0.0f, 0.0f, 0.0f));
    FieldViews_AddCamera(m, 2, Math_SetVec4(&c1, 1000.0f, 1000.0f, 1000.0f), Math_SetVec4(&c0, 0.0f, 0.0f, 0.0f));
    FieldViews_AddCamera(m, 4, Math_SetVec4(&d1, 1000.0f, 1000.0f, 1000.0f), Math_SetVec4(&d0, 0.0f, 0.0f, 0.0f));
    Camera_SetClearsDepth(FieldViews_AddCamera(m, 3, Math_SetVec4(&e1, 1000.0f, 1000.0f, 1000.0f), Math_SetVec4(&e0, 0.0f, 0.0f, 0.0f)), 1);
    FieldViews_AddFlatCamera(m, 5);
    FieldViews_AddAmbientLight(m, 3, 3, Math_SetFourFloats(&f, 100.0f, 100.0f, 100.0f, 100.0f));
    FieldViews_AddDirectionalLight(m, 3, 3, Math_SetVec4(&g, -10.0f, -10.0f, -10.0f), Math_SetFourFloats(&h, 100.0f, 100.0f, 100.0f, 100.0f));
}
#pragma pop

#pragma dont_inline on
__declspec(weak) void Math_ClearVec4(void *p) { f32 *v = (f32 *)p; v[0] = v[1] = v[2] = 0.0f; v[3] = 1.0f; }
#pragma dont_inline reset

void SeasonFieldMenu_Update(void *arg0) {
    Screen_Update(arg0);
}

extern void* FieldViews_Get();
extern void FieldViews_AddView(void*, s32);
/* Creates one of the views of the screen with the training field. */
void SeasonFieldMenu_AddView(s32 arg0, s32 arg1) {
    FieldViews_AddView(FieldViews_Get(), arg1);
}

/* Gives the camera of one of the views. */
void SeasonFieldMenu_GetCamera(void *arg0, void *arg1) {
    Scene_GetCamera(FieldViews_GetView(FieldViews_Get(arg0), arg1), 0);
}

extern void *SeasonFieldMenu_GetViews(void *);
void *SeasonFieldMenu_GetViews(void *arg0) {
    return (char *)arg0 + 0x2B98;
}

extern void FieldViews_SetCameraScissor(void *, s16);
/* Sets which part of the screen one of the views fills. */
void SeasonFieldMenu_SetViewFrame(void *arg0, s16 arg1, int arg2) {
    FieldViews_SetCameraScissor(FieldViews_GetView(FieldViews_Get(), (void *)arg2), arg1);
}

extern void FieldViews_CopyCamera(void *, int, s16);
/* Makes other views look from the same place as one of them. */
void SeasonFieldMenu_CopyView(void *arg0, s16 arg1, int arg2) {
    FieldViews_CopyCamera(FieldViews_Get(), arg2, arg1);
}

extern void *lbl_1_data_15AC90[];
extern void CalendarMenu_Create(void*);
#pragma dont_inline on
/* Starts the calendar of Season on which days are skipped. */
Unk8003E330* SeasonCalendarMenu_Create(Unk8003E330* arg0) { CalendarMenu_Create(arg0); arg0->unk0 = ((u8 *)lbl_1_data_15AC90); return arg0; }
#pragma dont_inline reset

extern void CalendarMenu_Destroy(void*, int);
/* Destroys the calendar of Season. */
void* SeasonCalendarMenu_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { CalendarMenu_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

/* Creates the calendar of Season for the scene manager. */
void *SeasonCalendarMenu_New(void *arg0) {
    void *p = Memory_New(0x2BF0);
    if (p != 0) {
        p = SeasonCalendarMenu_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}
#pragma dont_inline reset

extern void CalendarMenu_Release(void);
void SeasonCalendarMenu_Release(void) { CalendarMenu_Release(); }

void SeasonCalendarMenu_CreateTravelDayAdvance(void) {
    SeasonTravelDayAdvance_Create();
}

int SeasonCalendarMenu_GetFirstMonth(void) { return 3; }

s32 SeasonCalendarMenu_GetLastMonth(void) {
    return 10;
}

s32 fn_1_663D68(void) { return 0xF0; }

s32 fn_1_663D70(void) {
    return 0xE7;
}

/* Creates the screen that chooses the players when a season team is saved as an Arrange team. */
void *ArrangeExport_New(void *arg0) {
    void *p = Memory_New(0x2E30);
    void *q = p ? ArrangeExport_Create(p) : p;
    void *r = q;
    if (q != 0) {
        r = Task_Start(q, arg0, -1);
        LevelsMenu_SetExporting(r, 1);
    }
    return r;
}

/* Prepares the screen that chooses the players of the Arrange team to be saved. */
void *ArrangeExport_Create(void *arg0) {
    LevelsMenu_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_15ADC8);
    __construct_array((u8 *)arg0 + 0x2E14, PictureHolder_InitNull, PictureHolder_Destroy, 4, 4);
    return arg0;
}

/* Destroys the screen that chooses the players of the Arrange team to be saved. */
void *ArrangeExport_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        __destroy_arr((u8 *)arg0 + 0x2E14, PictureHolder_Destroy, 4, 4);
        LevelsMenu_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern void LevelsMenu_ApplyAndExit(void *);
#pragma cplusplus on
/* Accepts the players chosen and goes on to the next step of saving the Arrange team. */
extern "C" int ArrangeExport_SelectOption(VObj661D18 *arg0) {
    LevelsMenu_ApplyAndExit(arg0);
    arg0->vfC0(0x126, 0);
    return 1;
}
#pragma cplusplus reset

#pragma cplusplus on
/* Leaves without saving the Arrange team. */
extern "C" int ArrangeExport_GoBack(VObj661D18 *arg0) {
    arg0->vfC0(0xD4, 0);
    Screen_SetState(arg0, 7);
    Sound_PlayEffect(Engine_GetSound(), 0x1002);
    return 1;
}
#pragma cplusplus reset

extern f32 lbl_1_data_15ADA0[];
void LevelsMenu_BuildParts(void *);
void LevelsMenu_InitRoster(void *);
s32 Roster_CountPlayers(void *);
s32 Rotation_GetCount(void *);
void LevelsMenu_SetColumnMax(void *, s32, s32);
void LevelsMenu_SetInitialCounts(void *, s32, s32);
void LevelsMenu_SetLimitCounters(void *, s32, s32, s32, s32, s32);
/* Builds the screen that chooses the players of the Arrange team to be saved. */
void ArrangeExport_BuildStep(void *arg0) {
    SeasonScreen_Build(arg0);
    Screen_AddTitle(arg0, 0xC5F, (*(s32 *)lbl_1_data_15ADA0));
    LevelsMenu_BuildParts(arg0);
    LevelsMenu_InitRoster(arg0);
}

/* Tells the screen how many players can go: 40 in all, 25 in the majors and 15 in the minors, with a pitcher and
   nine fielders at least. */
void ArrangeExport_SetLimits(void *arg0) {
    void *a = Season_GetUserTeam();
    s32 b = Roster_CountPlayers(a);
    s32 c = Rotation_GetCount(a);
    if (b >= 0x28) {
        LevelsMenu_SetColumnMax(arg0, 0x28, b - (c + 9));
    } else {
        LevelsMenu_SetColumnMax(arg0, b, b - (c + 9));
    }
    LevelsMenu_SetInitialCounts(arg0, Roster_CountPlayers(Season_GetUserTeam()), 0);
    LevelsMenu_SetLimitCounters(arg0, 1, 9, 0x28, 0x19, 0xF);
}

#pragma use_lmw_stmw on
/* Creates the four pictures of the columns of the screen. */
void ArrangeExport_BuildColumns(u8 *arg0) {
    s32 i;
    for (i = 0; i < 4; i++) {
        PictureHolder_Set(arg0 + 0x2E14 + i * 4, Picture_AddFromFile(Screen_GetLayer(arg0, 0xC), 0xC5F, lbl_1_data_15ADA8[i], lbl_1_data_15ADB8[i]));
    }
}
#pragma use_lmw_stmw reset
/* Shows or hides one of the pictures of the columns. */
void ArrangeExport_ShowColumn(u8 *arg0, s32 arg1, s32 arg2) {
    ((struct VObj64B *)PictureHolder_Access(arg0 + (arg1 + 2) * 4 + 0x2E14 - 8 + 8))->vf10(arg2);
}

/* Tells where on the screen one of the pictures of the columns is. */
void ArrangeExport_GetColumnPos(void *arg0, u8 *arg1, s32 arg2) {
    Math_CopyPoint(arg0, ((void *(*)(void *))Pane_GetPos)(ArrangeExportColumnHolder_Get(arg1 + arg2 * 4 + 0x2E14)));
}

/* Gives the cursor the size of the columns of the screen. */
void ArrangeExport_SizeCursor(void *arg0, void *arg1) {
    CursorFrame_FitPictureFromFile(arg1, 0xC5F, lbl_1_data_15ADA8[0], 1);
}

/* A batting-order slot of the team data (Lineup_GetSavedWithoutDh/Lineup_GetSavedWithDh return 9 of them). */
typedef struct L672E_Dst { u16 id; u16 a : 4; u16 b : 1; u16 rest : 11; } L672E_Dst;
void *Roster_GetPlayerSlot(u16);
u8 Roster_GetSlotLevel(void *);
#pragma cplusplus on
/* One row of the MLB/AAA list (read back by ArrangeExport_ConfirmPlayers). */
typedef struct RosterItem664 {
    u16 id;       /* +0x0 */
    u8 pad2[6];
    bool isAAA;   /* +0x8: slot level 2 */
    bool locked;  /* +0x9: in a lineup or in the Rotation_GetPitcher list */
    u8 mode;      /* +0xA */
} RosterItem664;
typedef struct RosterScene664 {
    u8 pad0[0x2BAC];
    bool isAAA[44];   /* +0x2BAC */
} RosterScene664;
extern "C" void LevelList_Clear(void *);
extern "C" void RosterMenu_AddRow(void *, RosterItem664 *);
extern "C" u16 Rotation_GetPitcher(void *, u8);
extern "C" L672E_Dst *Lineup_GetSavedWithoutDh(void *);
extern "C" L672E_Dst *Lineup_GetSavedWithDh(void *);
/* Lists the season's players to choose which go to the majors and the minors of the Arrange team to be saved. */
extern "C" void ArrangeExport_FillList(RosterScene664 *arg0, s32 arg1, void *arg2, u16 *arg3) {
    RosterItem664 item;
    u16 extra[16];
    void *team;
    s32 nExtra;
    L672E_Dst *lineupA;
    L672E_Dst *lineupB;
    s32 count;
    s32 i;
    u8 k;

    LevelList_Clear(arg2);
    if (arg1 == 0) {
        team = Season_GetUserTeam();
        nExtra = Rotation_GetCount(team);
        for (k = 0; k < nExtra; k++) {
            extra[k] = Rotation_GetPitcher(team, k);
        }
        lineupA = Lineup_GetSavedWithoutDh(team);
        lineupB = Lineup_GetSavedWithDh(team);
        count = Roster_CountPlayers(team);
        for (i = 0; i < count; i++) {
            item.id = arg3[i];
            arg0->isAAA[i] = item.isAAA = Roster_GetSlotLevel(Roster_GetPlayerSlot(arg3[i])) == 2;
            item.locked = false;
            for (k = 0; k < nExtra; k++) {
                if (extra[k] == arg3[i]) {
                    item.locked = true;
                }
            }
            for (k = 0; k < 9; k++) {
                if (lineupA[k].id == arg3[i]) {
                    item.locked = true;
                }
            }
            for (k = 0; k < 9; k++) {
                if (lineupB[k].id == arg3[i]) {
                    item.locked = true;
                }
            }
            item.mode = arg1;
            RosterMenu_AddRow(arg2, &item);
        }
    }
}
#pragma cplusplus reset

extern void SeasonModeTask_OpenArrangeExport(void);
extern void *SeasonModeTask_GetArrangeExport(void);
extern void ArrangeExportTask_Reset(void);
extern void LevelList_GetFirst(void *, void *);
extern u16 *LevelList_GetRow(void *);
extern void LevelList_GoNext(void *);
extern void LevelList_GetEnd(void *, void *);
extern int LevelList_IsNotEnd(void *, void *);
extern void *Roster_GetPlayerSlot(u16);
extern void ArrangeExport_AddPlayer(void *, u16, int);
/* Takes the players chosen, with their level, for the Arrange team to be saved. */
void ArrangeExport_ConfirmPlayers(void *arg0, void *arg1) {
    u8 spc[4];
    u8 sp8[4];
    void *r31;
    SeasonModeTask_Get();
    SeasonModeTask_OpenArrangeExport();
    SeasonModeTask_Get();
    r31 = SeasonModeTask_GetArrangeExport();
    ArrangeExportTask_Reset();
    for (LevelList_GetFirst(spc, arg1); (LevelList_GetEnd(sp8, arg1), LevelList_IsNotEnd(spc, sp8)); LevelList_GoNext(spc)) {
        Roster_GetPlayerSlot(*LevelList_GetRow(spc));
        if (*((u8 *)LevelList_GetRow(spc) + 8) != 0) {
            ArrangeExport_AddPlayer(r31, *LevelList_GetRow(spc), 2);
        } else {
            ArrangeExport_AddPlayer(r31, *LevelList_GetRow(spc), 1);
        }
    }
}

void * ArrangeExportColumnHolder_Access(void *p);
void * ArrangeExportColumnHolder_Get(void *p) { return ArrangeExportColumnHolder_Access(p); }
void *ArrangeExportColumnHolder_Access(void *p) {
    return *(void **)p;
}

void *fn_1_664484(void *arg0) {
    void *p = Memory_New(0x2E20);
    void *q = p ? (void *)fn_1_6644F0((void **)p) : p;
    void *r = q;
    if (q != 0) {
        r = Task_Start(q, arg0, -1);
        LevelsMenu_SetExporting(r, 0);
    }
    return r;
}

extern void *lbl_1_data_15AEE0[];
extern void LevelsMenu_Create(void*);
void** fn_1_6644F0(void** arg0) {
    LevelsMenu_Create(arg0);
    *arg0 = ((u8 *)lbl_1_data_15AEE0);
    return arg0;
}

extern void LevelsMenu_Destroy(void*, int);
void* fn_1_66452C(void* arg0, int arg1) {
 if (arg0 != 0) { LevelsMenu_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

#pragma dont_inline on
/* Prepares the shop of Season. */
void *SeasonShop_Create(void *arg0) {
    extern void SeasonShop_InitMoneyHolder(int *, int);
    SeasonScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_15B018);
    *(s32 *)((u8 *)arg0 + 0x2B98) = 0;
    SeasonMessagePanelHolder_Init((int *)((u8 *)arg0 + 0x2B9C), 0);
    SeasonShop_InitMoneyHolder((int *)((u8 *)arg0 + 0x2BA0), 0);
    return arg0;
}
#pragma dont_inline reset

/* Destroys the shop of Season. */
void *SeasonShop_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        SeasonShop_DestroyMoneyHolder((u8 *)arg0 + 0x2BA0, -1);
        SeasonMessagePanelHolder_Destroy((u8 *)arg0 + 0x2B9C, -1);
        SeasonScreen_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void *SeasonShop_Create(void *arg0);
struct Rod16_6646 { u32 a, b, c, d; };
extern __declspec(section ".rodata") struct Rod16_6646 lbl_1_rodata_40700;
/* Creates the shop of Season for the scene manager. */
void *SeasonShop_New(void *arg0) {
    void *p = Memory_New(0x2BB0);
    if (p != 0) {
        p = SeasonShop_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}

void *SeasonShop_Release(void) {
    return fn_1_E4D1C();
}

extern s32 lbl_1_data_15AFF8[];
#pragma cplusplus on
class VObj66472C {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(void *);
};
#pragma cplusplus reset

/* Asks for the files of the shop of Season. */
void SeasonShop_LoadFiles(void *arg0) {
    struct Rod16_6646 s = lbl_1_rodata_40700;
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), &s, 1);
    SeasonScreen_RequestExtraFile(arg0, 7);
}

#pragma dont_inline on
#pragma cplusplus on
extern "C" void *Screen_GetLayer(void *, int);
extern "C" void *SeasonShopList_New(void *, void *);
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern "C" void *SeasonMessagePanel_New(void *, void *);
extern "C" void Pane_SetPos(void *, void *);
extern "C" void SeasonMessagePanel_SetCharacter(void *, s32);
extern "C" void *SeasonValueDisplay_New(void *);
extern "C" void SeasonShop_SetMoneyPanel(VObjDel649A74 **, VObjDel649A74 *);
extern "C" void SeasonValueDisplay_SetLabelAndPosition(void *, s32, void *, s32);
extern "C" void SeasonValueDisplay_SetTargetValue(void *, s32);
extern "C" void SeasonScreen_RegisterDisplayPicture(void *, void *, int);
extern "C" void SeasonMessagePanelHolder_Set(VObjDel649A74 **arg0, VObjDel649A74 *arg1);
/* Builds the shop: the list of goods, the shopkeeper's window and the money of the team. */
extern "C" void SeasonShop_Build(u8 *arg0) {
    s32 *t = lbl_1_data_15AFF8;
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    s32 n;
    SeasonScreen_Build(arg0);
    Screen_AddTitle(arg0, 0x9D8, t[0]);
    *(VObj66472C **)(arg0 + 0x2B98) = (VObj66472C *)SeasonShopList_New(arg0, Screen_GetLayer(arg0, 3));
    SeasonLayout_GetPicturePosition(a, 0x9D8, t[1]);
    (*(VObj66472C **)(arg0 + 0x2B98))->vf28(a);
    SeasonMessagePanelHolder_Set((VObjDel649A74 **)(arg0 + 0x2B9C), (VObjDel649A74 *)SeasonMessagePanel_New(arg0, Screen_GetLayer(arg0, 4)));
    SeasonLayout_GetPicturePosition(b, 0x9D8, t[2]);
    Pane_SetPos(SeasonMessagePanelHolder_Get(arg0 + 0x2B9C), b);
    SeasonMessagePanel_SetCharacter(SeasonMessagePanelHolder_Get(arg0 + 0x2B9C), 7);
    SeasonShop_Say(arg0, 0);
    SeasonShop_SetMoneyPanel((VObjDel649A74 **)(arg0 + 0x2BA0), (VObjDel649A74 *)SeasonValueDisplay_New(Screen_GetLayer(arg0, 0xC)));
    SeasonValueDisplay_SetLabelAndPosition(((void *(*)(void *))SeasonShop_GetMoneyPanel)(arg0 + 0x2BA0), 0x9D8, t + 4, t[6]);
    n = Finance_GetMoney();
    SeasonValueDisplay_SetTargetValue(((void *(*)(void *))SeasonShop_GetMoneyPanel)(arg0 + 0x2BA0), n);
    SeasonScreen_RegisterDisplayPicture(arg0, *(void **)(arg0 + 0x2B98), 0);
}
#pragma cplusplus reset
#pragma dont_inline reset
void SeasonShop_Leave(u8 *arg0, s32 arg1);
void SeasonShop_Say(u8 *arg0, s32 arg1);
void SeasonShop_GetMoneyPanel(void *);
void SeasonScreen_FinishWithSound(void *, s32, s32);
void SeasonValueDisplay_SetTargetValue(void *, s32);
void SeasonScreen_OpenHelpOverlay(void *);
s32 SeasonShopList_IsSelectedLocked(void *);
s32 SeasonShopList_GetSelectedItem(void *);
s32 SeasonShopList_IsHeaderActive(void *);
s32 SeasonShopList_BuySelected(void *);
s32 SeasonShopList_GetMoney(void *);
void SeasonShopList_RefreshResetButton(void *);
void SeasonShopList_Reset(void *);
#define O664888 (*(void **)(arg0 + 0x2B98))
#pragma cplusplus on
struct V664888 {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual s32 v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual s32 v4C();
};
static inline s32 v3C664888(void *o) { return ((V664888 *)o)->v3C(); }
static inline s32 v4C664888(void *o) { return ((V664888 *)o)->v4C(); }
/* One frame of the shop: puts goods in the order, takes them out, and buys or leaves. */
extern "C" void SeasonShop_Update(u8 *arg0) {
    s32 v;
    Screen_Update(arg0);
    switch (v4C664888(O664888)) {
    case 1:
        if (SeasonShopList_IsSelectedLocked(O664888) != 0) {
            SeasonShop_Say(arg0, 6);
        } else {
            SeasonShop_Say(arg0, SeasonShopList_GetSelectedItem(O664888) + 0xA);
        }
        break;
    case 2:
    case 4:
        if (TabbedScrollList_GetHeaderIndex((s32)O664888) == 0) {
            SeasonShop_Say(arg0, 8);
        } else {
            SeasonShop_Say(arg0, 7);
        }
        break;
    }
    if (v3C664888(O664888) != 0) {
        return;
    }
    if (Input_IsCancelPressed(0) != 0 && SeasonShopList_IsHeaderActive(O664888) != 0 && TabbedScrollList_GetHeaderIndex((s32)O664888) == 0) {
        SeasonScreen_FinishWithSound(arg0, 0, 1);
        SeasonShop_Leave(arg0, 0);
    } else if (Input_IsAcceptPressed(0) != 0) {
        if (SeasonShopList_IsHeaderActive(O664888) != 0) {
            if (TabbedScrollList_GetHeaderIndex((s32)O664888) == 0) {
                SeasonScreen_FinishWithSound(arg0, 1, 1);
                SeasonShop_Leave(arg0, 1);
            } else if (TabbedScrollList_GetHeaderIndex((s32)O664888) == 1) {
                if (SeasonShopList_HasPurchases(O664888) == 0) {
                    SeasonShop_Say(arg0, 8);
                    Sound_PlayEffect(Engine_GetSound(), 0x1003);
                } else {
                    SeasonShopList_Reset(O664888);
                    v = SeasonShopList_GetMoney(O664888);
                    SeasonValueDisplay_SetTargetValue(((void *(*)(void *))SeasonShop_GetMoneyPanel)(arg0 + 0x2BA0), v);
                    Sound_PlayEffect(Engine_GetSound(), 0x100B);
                }
            }
        } else {
            switch (SeasonShopList_BuySelected(O664888)) {
            case 0:
                v = SeasonShopList_GetMoney(O664888);
                SeasonValueDisplay_SetTargetValue(((void *(*)(void *))SeasonShop_GetMoneyPanel)(arg0 + 0x2BA0), v);
                SeasonShopList_RefreshResetButton(O664888);
                SeasonShop_Say(arg0, 1);
                Sound_PlayEffect(Engine_GetSound(), 0x21CC);
                break;
            case 1:
                SeasonShop_Say(arg0, 4);
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
                break;
            case 2:
                SeasonShop_Say(arg0, 5);
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
                break;
            case 3:
                SeasonShop_Say(arg0, 9);
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
                break;
            }
        }
    } else if (Input_IsHelpPressed() != 0) {
        SeasonScreen_OpenHelpOverlay(arg0);
    }
}
#pragma cplusplus reset
#undef O664888


/* Pays what was ordered and says goodbye, or leaves without buying. */
void SeasonShop_Leave(u8 *arg0, s32 arg1) {
    s32 p;
    if (arg1 == 0) {
        SeasonShop_Say(arg0, 2);
    } else {
        p = Finance_GetMoney();
        SeasonShop_GetMoneyPanel(arg0 + 0x2BA0);
        Finance_AddExpense(8, p - SeasonValueDisplay_GetTargetValue());
        SeasonShopList_SavePurchases(*(void **)(arg0 + 0x2B98));
        if (SeasonShopList_HasPurchases(*(void **)(arg0 + 0x2B98)) != 0) {
            SeasonShop_Say(arg0, 3);
        } else {
            SeasonShop_Say(arg0, 2);
        }
    }
}

#pragma push
#pragma optimization_level 2
#pragma dont_inline on
/* Changes the face and the words of the shopkeeper. */
void SeasonShop_Say(u8 *arg0, s32 arg1) {
    Tbl40710 t = (*(const Tbl40710 *)lbl_1_rodata_40710);
    s32 r;
    SeasonMessagePanel_SetCharacterFace(SeasonMessagePanelHolder_Get(arg0 + 0x2B9C), t.a[arg1]);
    r = (s32)Text_GetSeasonText(9, arg1);
    SeasonMessagePanel_SetMessageText(SeasonMessagePanelHolder_Get(arg0 + 0x2B9C), r);
}
#pragma dont_inline reset
#pragma pop

void SeasonShop_InitMoneyHolder(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
/* Frees the counter of money of the shop with its holder. */
extern "C" void *SeasonShop_DestroyMoneyHolder(void *arg0, int arg1) {
    if (arg0 != 0) {
        D6A40_Del *p = *(D6A40_Del **)arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
extern "C" void *SeasonShop_AccessMoneyPanel(void *arg0);
extern "C" void SeasonShop_GetMoneyPanel(void *arg0) {
    SeasonShop_AccessMoneyPanel(arg0);
}
extern "C" void *SeasonShop_AccessMoneyPanel(void *arg0) {
    return *(void **)arg0;
}


#pragma cplusplus reset

#pragma cplusplus on
/* Puts the counter of money in its holder, freeing the one before. */
extern "C" void SeasonShop_SetMoneyPanel(VObjDel649A74 **arg0, VObjDel649A74 *arg1) {
    VObjDel649A74 *p = *arg0;
    if (p != 0 && p != arg1) {
        delete p;
    }
    *arg0 = arg1;
}
#pragma cplusplus reset

#pragma dont_inline on
/* Prepares the screen on which the days of the season go by. */
void* SeasonSkipMenu_Create(void* arg0) {
    register void* result = arg0;
    register void* table;
    SkipDaysMenu_Create(result);
    table = ((u8 *)lbl_1_data_15B150);
    *(void**)result = table;
    return result;
}
#pragma dont_inline reset

extern void SkipDaysMenu_Destroy(void*, int);
/* Destroys the screen on which the days of the season go by. */
void* SeasonSkipMenu_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { SkipDaysMenu_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

/* Creates the screen on which the days of the season go by for the scene manager. */
void *SeasonSkipMenu_New(void *arg0) {
    void *p = Memory_New(0x2CF0);
    if (p != 0) {
        p = SeasonSkipMenu_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}

void SkipDaysMenu_Release();
void SeasonDayGames_New();
void SeasonTravelDayAdvance_Create();
void fn_1_6C72F8();
void SeasonSkipMenu_Release() { SkipDaysMenu_Release(); }

void fn_1_664E7C() { SeasonDayGames_New(); }

void SeasonSkipMenu_CreateTravelDayAdvance() { SeasonTravelDayAdvance_Create(); }

void fn_1_664E84() { fn_1_6C72F8(); }

#pragma cplusplus on
class Obj664E88 { public:
    virtual void vf08(); virtual void vf0C();
    virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C();
    virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C();
    virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void vf4C();
    virtual void vf50(); virtual void vf54(); virtual void vf58(); virtual void vf5C();
    virtual void vf60(); virtual void vf64(); virtual void vf68(); virtual void vf6C();
    virtual void vf70(); virtual void vf74(); virtual void vf78(); virtual void vf7C();
    virtual void vf80(); virtual void vf84(); virtual void vf88(); virtual void vf8C();
    virtual void vf90(); virtual void vf94(); virtual void vf98(); virtual void vf9C();
    virtual void vfA0(); virtual void vfA4(); virtual void vfA8(); virtual void vfAC();
    virtual void vfB0(); virtual void vfB4(); virtual void vfB8(); virtual void vfBC();
    virtual void vfC0(s32, s32);
};
/* Stops skipping days and goes to the screen of the day. */
extern "C" void SeasonSkipMenu_GoToDay(Obj664E88 *arg0) {
    arg0->vfC0(0xE7, 0);
}

/* Stops skipping days and goes to the next scene the season has planned. */
extern "C" void SeasonSkipMenu_GoToPlannedScene(Obj664E88 *arg0) {
    void *p;
    SeasonModeTask_Get();
    p = SeasonModeTask_GetSceneQueue();
    Season_PlanScenes();
    arg0->vfC0((s32)SeasonSceneQueue_PopScene(p), 0);
}
#pragma cplusplus reset

int fn_1_664F04(void) { return 1; }

int fn_1_664F0C(void) { return 1; }

void *CampSiteMenu_Create(void *arg0);
/* Creates the screen that chooses where spring training is held. */
void CampSiteMenu_New(void *arg0) {
    void *p = Memory_New(0x2C30);
    void *q = p ? CampSiteMenu_Create(p) : p;
    if (q != 0) {
        Task_Start(q, arg0, -1);
    }
}

void HelpBoxHolder_Init(void *, int);
/* Prepares the screen that chooses where spring training is held. */
void *CampSiteMenu_Create(void *arg0) {
    SeasonScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_15B278);
    *(s32 *)((u8 *)arg0 + 0x2BA4) = -1;
    ListCursor_Create((u8 *)arg0 + 0x2BA8);
    __construct_array((u8 *)arg0 + 0x2C14, PictureHolder_InitNull, PictureHolder_Destroy, 4, 2);
    CursorFrameHolder_Init((u8 *)arg0 + 0x2C1C, 0);
    HelpBoxHolder_Init((u8 *)arg0 + 0x2C20, 0);
    return arg0;
}

/* Destroys the screen that chooses where spring training is held. */
void *CampSiteMenu_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        HelpBoxHolder_Destroy((u8 *)arg0 + 0x2C20, -1);
        CursorFrameHolder_Destroy((u8 *)arg0 + 0x2C1C, -1);
        __destroy_arr((u8 *)arg0 + 0x2C14, PictureHolder_Destroy, 4, 2);
        ListCursor_Destroy((u8 *)arg0 + 0x2BA8, -1);
        SeasonScreen_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void CampSiteMenu_Release(void) {
    fn_1_E4D1C();
}

extern void HelpBoxHolder_Destroy(void *, int);
/* Hides the cursor while the spring training screen comes in. */
void CampSiteMenu_HideForEntry(void *arg0) {
    fn_1_14348(arg0);
    CursorFrameHolder_Access((char *)arg0 + 0x2C1C)->vf10(0);
}

/* Shows the cursor of the spring training screen once it is in place. */
void CampSiteMenu_Refresh(void *arg0) {
    SeasonScreen_Refresh(arg0);
    CursorFrameHolder_Access((char *)arg0 + 0x2C1C)->vf10(1);
}

/* Hides the cursor when the spring training screen starts to leave. */
void CampSiteMenu_HideForExit(void *arg0) {
    fn_1_17308(arg0);
    CursorFrameHolder_Access((char *)arg0 + 0x2C1C)->vf10(0);
}

extern const s32 lbl_1_rodata_407F0[];
/* Asks for the files of the spring training screen. */
void CampSiteMenu_LoadFiles(void *arg0) {
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_407F0), 1);
}

extern s32 lbl_1_data_15B268[2];
extern s32 lbl_1_data_15B270[2];
void CampSiteMenu_BuildParts(void *);
void CampSiteMenu_InitCursor(u8 *);
void CampSiteMenu_SetStep(void *, s32);
/* Builds the spring training screen. */
void CampSiteMenu_Build(void *arg0) {
    SeasonScreen_Build(arg0);
    Screen_AddTitle(arg0, 0xD04, (*(u32 *)lbl_1_data_15B260));
    CampSiteMenu_BuildParts(arg0);
    CampSiteMenu_InitCursor(arg0);
    CampSiteMenu_SetStep(arg0, 0);
}

#pragma cplusplus on
/* One frame of the spring training screen, in the step it is in. */
extern "C" void CampSiteMenu_Update(Ptmf655A20 *arg0) {
    Screen_Update(arg0);
    (arg0->*(arg0->pmf))();
}
#pragma cplusplus reset

extern __declspec(section ".rodata") void *lbl_1_rodata_407FC[];
void CampSiteMenu_CopyStep(void *, Unk55CDA8);
/* Changes the step the spring training screen is in; it has only one. */
void CampSiteMenu_SetStep(void *arg0, s32 arg1) {
    Unk55CDA8 tbl[1];
    M2C_FIELD(arg0, s32 *, 0x2BA4) = arg1;
    tbl[0] = ((Unk55CDA8 *)lbl_1_rodata_407FC)[0];
    CampSiteMenu_CopyStep(arg0, tbl[arg1]);
}

/* Keeps the function of the step of the spring training screen. */
void CampSiteMenu_CopyStep(void *__restrict arg0, Unk55CDA8 arg1) {
    Unk55CDA8 *__restrict dst = (Unk55CDA8 *)((u8 *)arg0 + 0x2B98);
    Unk55CDA8 *__restrict src = &arg1;
    dst->unk0 = src->unk0;
    dst->unk4 = src->unk4;
    dst->unk8 = src->unk8;
}

extern s32 Input_IsLeftPressed(s32);
extern s32 Input_IsRightPressed(s32);
extern s32 ListCursor_MoveLeft(void *);
extern s32 ListCursor_MoveRight(void *);
extern void CampSiteMenu_DrawChoice();
extern void CampSiteMenu_StoreChoice();
/* Moves between Arizona and Florida, accepts or goes back. */
void CampSiteMenu_UpdateChoice(u8 *arg0) {
    if (Input_IsLeftPressed(0) != 0) {
        if (ListCursor_MoveLeft(arg0 + 0x2BA8) != 0) {
            CampSiteMenu_DrawChoice(arg0, 1);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsRightPressed(0) != 0) {
        if (ListCursor_MoveRight(arg0 + 0x2BA8) != 0) {
            CampSiteMenu_DrawChoice(arg0, 1);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsAcceptPressed(0) != 0) {
        CampSiteMenu_StoreChoice(arg0);
        SeasonScreen_FinishWithSound(arg0, 1, 1);
    } else if (Input_IsCancelPressed(0) != 0) {
        SeasonScreen_FinishWithSound(arg0, 0, 1);
    } else if (Input_IsHelpPressed() != 0) {
        SeasonScreen_OpenHelpOverlay(arg0);
    }
}

/* Keeps where spring training will be held in the season being prepared. */
void CampSiteMenu_StoreChoice(u8 *arg0) {
    s32 r = ListCursor_GetIndex(arg0 + 0x2BA8);
    s32 v;
    u8 *q = SeasonSetup_GetExpansionChoice(SeasonSetup_Get()) + 0x1E;
    v = 3;
    if (r == 0) {
        v = 2;
    }
    SpringCamp_SetSite(((void *(*)(void *))Season_GetPlaceRecord)(q), v);
}

u8 *SeasonSetup_GetExpansionChoice(void *arg0) {
    return *(u8 **)((u8 *)arg0 + 0x10C);
}

/* Puts the cursor on Arizona or Florida and writes its description. */
void CampSiteMenu_DrawChoice(void *self, int arg1) {
    u8 *arg0 = self;
    void *a;
    void *b;
    s32 idx = ListCursor_GetIndex(arg0 + 0x2BA8);
    PictureHolder_Access(arg0 + idx * 4 + 0x2C14);
    a = Pane_GetPos();
    Pane_SetPos(CursorFrameHolder_Access(arg0 + 0x2C1C), a);
    b = Text_GetSeasonText(0xD, idx);
    HelpBox_SetText(HelpBoxHolder_Access(arg0 + 0x2C20), b);
}

/* Creates the two pictures, the cursor and the help line of the spring training screen. */
void CampSiteMenu_BuildParts(void *arg0) {
    u8 help[16] __attribute__((aligned(16)));
    s32 *d = lbl_1_data_15B268;
    u8 *p;
    s32 i;
    u8 *self = arg0;
    p = self + 0x2C14;
    for (i = 0; i < 2; i++, d++, p += 4) {
        PictureHolder_Set(p, Picture_AddFromFile(Screen_GetLayer(self, 9), 0xD04, *d, 0));
    }
    CursorFrameHolder_Set(self + 0x2C1C, CursorFrame_New(Screen_GetLayer(self, 9), 0));
    Pane_SetRoot((void *)CursorFrameHolder_Access(self + 0x2C1C), 0);
    CursorFrame_FitPictureFromFile((void *)CursorFrameHolder_Access(self + 0x2C1C), 0xD04, lbl_1_data_15B268[0], 1);
    HelpBoxHolder_Set(self + 0x2C20, HelpBox_New(Screen_GetLayer(self, 9), 0x100, 0x30));
    Pane_SetRoot(HelpBoxHolder_Access(self + 0x2C20), 0);
    HelpBox_SetLines(HelpBoxHolder_Access(self + 0x2C20), 2);
    SeasonLayout_GetPicturePosition(help, 0xD04, lbl_1_data_15B270[0]);
    Pane_SetPos(HelpBoxHolder_Access(self + 0x2C20), help);
}

extern void CampSiteMenu_DrawChoice(void *, int);
#pragma dont_inline on
/* Puts the cursor of the spring training screen on the first place. */
void CampSiteMenu_InitCursor(u8 *arg0) {
    ListCursor_InitLine(arg0 + 0x2BA8, 2, 1, 0);
    CampSiteMenu_DrawChoice(arg0, 1);
}
#pragma dont_inline reset

void *SeasonStartMenu_Create(void *);
void *Pane_GetPos(void);
void *HelpBoxHolder_Access(void *);
void *SeasonSetup_Get(void);
void SpringCamp_SetSite(void *, s32);
u8 *SeasonSetup_GetExpansionChoice(void *arg0);
/* Creates the first screen of Season: start a new one or continue. */
void SeasonStartMenu_New(void *arg0) {
    void *p = Memory_New(0x2C50);
    void *q = p ? SeasonStartMenu_Create(p) : p;
    if (q != 0) {
        Task_Start(q, arg0, -1);
    }
}

extern void *lbl_1_data_15B378[];
/* Prepares the first screen of Season. */
void *SeasonStartMenu_Create(void *arg0) {
    SeasonScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_15B378);
    *(int *)((u8 *)arg0 + 0x2BA4) = -1;
    ListCursor_Create((u8 *)arg0 + 0x2BA8);
    *(int *)((u8 *)arg0 + 0x2C18) = 0;
    *(int *)((u8 *)arg0 + 0x2C24) = 0;
    memset((u8 *)arg0 + 0x2C28, 0, 0x10);
    memset((u8 *)arg0 + 0x2C38, 0, 0x10);
    memset((u8 *)arg0 + 0x2C1C, 0, 8);
    return arg0;
}

/* Destroys the first screen of Season. */
void *SeasonStartMenu_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        ListCursor_Destroy((u8 *)arg0 + 0x2BA8, -1);
        SeasonScreen_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern void fn_1_E4D14(void *, int);
#pragma cplusplus on
/* Gets the first screen of Season ready before its files load. */
extern "C" void SeasonStartMenu_Init(Obj661704 *arg0) {
    SeasonScreen_Init(arg0);
    fn_1_16070(arg0->vfD0(), 0);
    fn_1_E4D14(arg0->vfD0(), 1);
}

#pragma cplusplus on
/* Frees the parts of the first screen of Season. */
extern "C" void SeasonStartMenu_Release(u8 *arg0) {
    s32 i;
    fn_1_E4D1C(arg0);
    for (i = 0; i < 4; i++) {
        if (*(Obj657618 **)(arg0 + i * 4 + 0x2C28) != 0) {
            delete *(Obj657618 **)(arg0 + i * 4 + 0x2C28);
            *(Obj657618 **)(arg0 + i * 4 + 0x2C28) = 0;
        }
        if (*(Obj657618 **)(arg0 + i * 4 + 0x2C38) != 0) {
            delete *(Obj657618 **)(arg0 + i * 4 + 0x2C38);
            *(Obj657618 **)(arg0 + i * 4 + 0x2C38) = 0;
        }
    }
    for (i = 0; i < 2; i++) {
        if (*(Obj657618 **)(arg0 + i * 4 + 0x2C1C) != 0) {
            delete *(Obj657618 **)(arg0 + i * 4 + 0x2C1C);
            *(Obj657618 **)(arg0 + i * 4 + 0x2C1C) = 0;
        }
    }
    if (*(Obj657618 **)(arg0 + 0x2C18) != 0) {
        delete *(Obj657618 **)(arg0 + 0x2C18);
        *(Obj657618 **)(arg0 + 0x2C18) = 0;
    }
    if (*(Obj657618 **)(arg0 + 0x2C24) != 0) {
        delete *(Obj657618 **)(arg0 + 0x2C24);
        *(Obj657618 **)(arg0 + 0x2C24) = 0;
    }
}
#pragma cplusplus reset

#pragma cplusplus reset

/* Hides the cursor while the first screen of Season comes in. */
void SeasonStartMenu_HideForEntry(void *arg0) {
    fn_1_14348(arg0);
    (*(struct VObj64B **)((u8 *)arg0 + 0x2C18))->vf10(0);
}

#pragma cplusplus on
/* Shows the cursor of the first screen of Season once it is in place. */
extern "C" void SeasonStartMenu_Refresh(u8 *arg0) {
    SeasonScreen_Refresh(arg0);
    (*(VObj64B **)(arg0 + 0x2C18))->vf10(1);
}
#pragma cplusplus reset

/* Hides the cursor when the first screen of Season starts to leave. */
void SeasonStartMenu_HideForExit(void *arg0) {
    fn_1_17308(arg0);
    (*(struct VObj64B **)((u8 *)arg0 + 0x2C18))->vf10(0);
}

extern const s32 lbl_1_rodata_40808[];
/* Asks for the files of the first screen of Season. */
void SeasonStartMenu_LoadFiles(void *arg0) {
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_40808), 1);
    SeasonScreen_RequestCommonFiles(arg0);
}

void SeasonStartMenu_BuildParts(void *);
void SeasonStartMenu_InitChoice(void *);
/* Builds the first screen of Season. */
void SeasonStartMenu_Build(void *arg0) {
    LoadingSign_Show(0);
    SeasonScreen_Build(arg0);
    SeasonStartMenu_BuildParts(arg0);
    SeasonStartMenu_InitChoice(arg0);
}

#pragma cplusplus on
/* One frame of the first screen of Season, in the step it is in. */
extern "C" void SeasonStartMenu_Update(Ptmf655A20 *arg0) {
    Screen_Update(arg0);
    (arg0->*(arg0->pmf))();
}
#pragma cplusplus reset

void SeasonStartMenu_CopyStep(void *, struct T555A84 *);
void SeasonStartMenu_DrawChoice(u8 *, s32);
#pragma use_lmw_stmw on
/* Changes the step the first screen of Season is in. */
void SeasonStartMenu_SetStep(void *arg0, s32 arg1) {
    struct TT555A84 tbl;
    struct T555A84 sel;
    M2C_FIELD(arg0, s32 *, 0x2BA4) = arg1;
    tbl = (*(struct TT555A84 *)lbl_1_rodata_40810);
    sel = tbl.t[arg1];
    SeasonStartMenu_CopyStep(arg0, &sel);
}

/* Keeps the function of the step of the first screen of Season. */
void SeasonStartMenu_CopyStep(void *__restrict arg0, struct T555A84 *__restrict arg1) {
    struct T555A84 *__restrict dst = (struct T555A84 *)((u8 *)arg0 + 0x2B98);
    dst->a = arg1->a;
    dst->b = arg1->b;
    dst->c = arg1->c;
}

#pragma cplusplus on
#pragma dont_inline on
/* Chooses between starting a new season and continuing the saved one. */
extern "C" void SeasonStartMenu_UpdateStartChoice(u8 *arg0) {
    if (Input_IsRightPressed(0) != 0) {
        if (ListCursor_MoveRight(arg0 + 0x2BA8) != 0) {
            SeasonStartMenu_DrawChoice(arg0, 0);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsLeftPressed(0) != 0) {
        if (ListCursor_MoveLeft(arg0 + 0x2BA8) != 0) {
            SeasonStartMenu_DrawChoice(arg0, 0);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsCancelPressed(0) != 0) {
        ((VObj652B *)arg0)->vfC0(5, 0);
        Screen_SetState(arg0, 7);
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
    } else if (Input_IsAcceptPressed(0) != 0) {
        if (ListCursor_GetIndex(arg0 + 0x2BA8) == 0) {
            SeasonStartMenu_SetStep(arg0, 1);
            *(s32 *)(arg0 + 0x2C14) = 0;
            SeasonStartMenu_DrawChoice(arg0, 1);
            (*(VObj64B **)(arg0 + 0x2C18))->vf10(0);
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
        } else if (ListCursor_GetIndex(arg0 + 0x2BA8) == 1) {
            if (Node_IsVisible(*(void **)(arg0 + 0x2C3C)) != 0) {
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
            } else {
                SeasonSetup_SetStartChoice(SeasonSetup_Get(), 1);
                ((VObj652B *)arg0)->vfC0(0xD0, 0);
                Screen_SetState(arg0, 7);
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
            }
        }
    } else if (Input_IsHelpPressed() != 0) {
        SeasonScreen_OpenHelpOverlay(arg0);
    }
}

#pragma cplusplus on
extern "C" f32 Math_DegreesToRadians(f32);
extern "C" void Pane_AddRotX(void *, f32);
extern "C" void Pane_SetRotX(void *, f32);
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
__declspec(section ".rodata") struct Rod16_6646 lbl_1_rodata_40700 = { 2520, 1700, 2665, 0 };
const s32 lbl_1_rodata_40710[56] = {
    1, 1, 0, 1, 4, 4, 0, 0, 0, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
const s32 lbl_1_rodata_407F0[3] = { 3332, 2783, 0 };
__declspec(section ".rodata") void * lbl_1_rodata_407FC[3] = { 0, (void *)0xffffffff, (void *)CampSiteMenu_UpdateChoice };
const s32 lbl_1_rodata_40808[2] = { 1984, 0 };
extern "C" void LevelsMenu_BuildButtons(void);
extern "C" void LevelsMenu_BuildHelpBar(void);
extern "C" void LevelsMenu_BuildPreviewCards(void);
extern "C" void LevelsMenu_BuildStep(void);
extern "C" void LevelsMenu_CancelAndExit(void);
extern "C" void LevelsMenu_Confirm(void);
extern "C" void LevelsMenu_GetButtonPos(void);
extern "C" void LevelsMenu_InitButtonCursor(void);
extern "C" void LevelsMenu_InitLimits(void);
extern "C" void LevelsMenu_LoadFiles(void);
extern "C" void LevelsMenu_OnAfterConfirm(void);
extern "C" void LevelsMenu_OnEnter(void);
extern "C" void LevelsMenu_OnLeave(void);
extern "C" void LevelsMenu_OnOpen(void);
extern "C" void LevelsMenu_SetButtonDisabled(void);
extern "C" void LevelsMenu_SetPreviewPlayer(void);
extern "C" void LevelsMenu_Update(void);
extern "C" void RosterMenu_FillColumn(void);
extern "C" void SeasonDayMenu_Build(u8 *arg0);
extern "C" void* SeasonDayMenu_Destroy(void* arg0, int arg1);
extern "C" void SeasonDayMenu_Update(u8 *arg0);
extern "C" void SeasonStartMenu_UpdateSettingsChoice(u8 *arg0);
extern "C" void SeasonStartMenu_UpdateTurn(u8 *arg0);
extern "C" void SeasonStartMenu_UpdateTurnBack(u8 *p);
extern "C" void CalendarMenu_RequestFiles(void);
extern "C" void CalendarMenu_Build(void);
extern "C" void CalendarMenu_Update(void);
extern "C" void CalendarMenu_IsDebutDay(void);
extern "C" void CalendarMenu_CanSkipFrom(void);
extern "C" void CalendarMenu_BuildHelpBar(void);
extern "C" void SkipDaysMenu_RequestFiles(void);
extern "C" void SkipDaysMenu_Build(void);
extern "C" void SkipDaysMenu_StartEnter(void);
extern "C" void SkipDaysMenu_StartLeave(void);
extern "C" void SkipDaysMenu_Refresh(void);
extern "C" void SkipDaysMenu_Update(void);
extern "C" void SkipDaysMenu_MustStop(void);
extern "C" void SeasonDayMenu_Release(void);
extern "C" void SeasonDayMenu_RequestFiles(void *arg0);


__declspec(section ".rodata") void * lbl_1_rodata_40810[12] = {
    0, (void *)0xffffffff, (void *)SeasonStartMenu_UpdateStartChoice, 0, (void *)0xffffffff,
    (void *)SeasonStartMenu_UpdateTurn, 0, (void *)0xffffffff, (void *)SeasonStartMenu_UpdateSettingsChoice, 0,
    (void *)0xffffffff, (void *)SeasonStartMenu_UpdateTurnBack
};


/* Changes with a fade the pair start or continue for the pair default or own settings. */
extern "C" void SeasonStartMenu_UpdateTurn(u8 *arg0) {
    s32 n = ++*(s32 *)(arg0 + 0x2C14);
    if (n < 0x12) {
        Pane_AddRotX(*(void **)(arg0 + 0x2C28), Math_DegreesToRadians(5.0f));
        Pane_AddRotX(*(void **)(arg0 + 0x2C2C), Math_DegreesToRadians(5.0f));
        Pane_AddRotX(*(void **)(arg0 + 0x2C3C), Math_DegreesToRadians(5.0f));
    } else if (n == 0x12) {
        (*(Obj660128 **)(arg0 + 0x2C28))->v10(0);
        (*(Obj660128 **)(arg0 + 0x2C2C))->v10(0);
        (*(Obj660128 **)(arg0 + 0x2C3C))->v10(0);
        (*(Obj660128 **)(arg0 + 0x2C30))->v10(1);
        (*(Obj660128 **)(arg0 + 0x2C34))->v10(1);
        Pane_SetRotX(*(void **)(arg0 + 0x2C30), Math_DegreesToRadians(270.0f));
        Pane_SetRotX(*(void **)(arg0 + 0x2C34), Math_DegreesToRadians(270.0f));
    } else if (n < 0x24) {
        Pane_AddRotX(*(void **)(arg0 + 0x2C30), Math_DegreesToRadians(5.0f));
        Pane_AddRotX(*(void **)(arg0 + 0x2C34), Math_DegreesToRadians(5.0f));
    } else if (n >= 0x24) {
        SeasonStartMenu_SetStep(arg0, 2);
        (*(Obj660128 **)(arg0 + 0x2C18))->v10(1);
    }
}

/* Chooses between playing at once with the default settings and choosing all the settings. */
extern "C" void SeasonStartMenu_UpdateSettingsChoice(u8 *arg0) {
    if (Input_IsRightPressed(0) != 0) {
        if (ListCursor_MoveRight(arg0 + 0x2BA8) != 0) {
            SeasonStartMenu_DrawChoice(arg0, 1);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsLeftPressed(0) != 0) {
        if (ListCursor_MoveLeft(arg0 + 0x2BA8) != 0) {
            SeasonStartMenu_DrawChoice(arg0, 1);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsCancelPressed(0) != 0) {
        SeasonStartMenu_SetStep(arg0, 3);
        ListCursor_SetIndex(arg0 + 0x2BA8, 0);
        *(s32 *)(arg0 + 0x2C14) = 0;
        SeasonStartMenu_DrawChoice(arg0, 0);
        (*(VObj64B **)(arg0 + 0x2C18))->vf10(0);
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
    } else if (Input_IsAcceptPressed(0) != 0) {
        if (ListCursor_GetIndex(arg0 + 0x2BA8) == 0) {
            SeasonSetup_SetStartChoice(SeasonSetup_Get(), 3);
            ((VObj652B *)arg0)->vfC0(0xC4, 0);
            Screen_SetState(arg0, 7);
            SeasonSetup_SetExpansionOptions(SeasonSetup_Get(), 0, 1);
        } else if (ListCursor_GetIndex(arg0 + 0x2BA8) == 1) {
            SeasonSetup_SetStartChoice(SeasonSetup_Get(), 2);
            ((VObj652B *)arg0)->vfC0(0xC0, 0);
            Screen_SetState(arg0, 7);
        }
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
    } else if (Input_IsHelpPressed() != 0) {
        SeasonScreen_OpenHelpOverlay(arg0);
    }
}

#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset

#pragma use_lmw_stmw reset
#pragma cplusplus on
extern "C" int SeasonSetup_HasSavedSeason(u8 *arg0);
#pragma dont_inline on
struct V6660B0 { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
/* Changes with a fade back to the pair start or continue. */
extern "C" void SeasonStartMenu_UpdateTurnBack(u8 *p) {
    *(s32 *)(p + 0x2C14) += 1;
    if (*(s32 *)(p + 0x2C14) < 0x12) {
        Pane_AddRotX(*(void **)(p + 0x2C30), Math_DegreesToRadians(5.0f));
        Pane_AddRotX(*(void **)(p + 0x2C34), Math_DegreesToRadians(5.0f));
    }
    if (*(s32 *)(p + 0x2C14) == 0x12) {
        (*(V6660B0 **)(p + 0x2C30))->vf10(0);
        (*(V6660B0 **)(p + 0x2C34))->vf10(0);
        (*(V6660B0 **)(p + 0x2C28))->vf10(1);
        (*(V6660B0 **)(p + 0x2C2C))->vf10(1);
        if (SeasonSetup_HasSavedSeason((u8 *)SeasonSetup_Get()) == 0) {
            (*(V6660B0 **)(p + 0x2C3C))->vf10(1);
        }
        Pane_SetRotX(*(void **)(p + 0x2C28), Math_DegreesToRadians(270.0f));
        Pane_SetRotX(*(void **)(p + 0x2C2C), Math_DegreesToRadians(270.0f));
        Pane_SetRotX(*(void **)(p + 0x2C3C), Math_DegreesToRadians(270.0f));
    }
    if (*(s32 *)(p + 0x2C14) < 0x24) {
        Pane_AddRotX(*(void **)(p + 0x2C28), Math_DegreesToRadians(5.0f));
        Pane_AddRotX(*(void **)(p + 0x2C2C), Math_DegreesToRadians(5.0f));
        Pane_AddRotX(*(void **)(p + 0x2C3C), Math_DegreesToRadians(5.0f));
    } else {
        SeasonStartMenu_SetStep(p, 0);
        (*(V6660B0 **)(p + 0x2C18))->vf10(1);
    }
}
#pragma cplusplus reset
#pragma dont_inline reset

int SeasonSetup_HasSavedSeason(u8 *arg0) {
    return arg0[0x111];
}

/* Puts the cursor on one of the two choices and writes its description. */
void SeasonStartMenu_DrawChoice(u8 *arg0, s32 arg1) {
    char buf[0x10] __attribute__((aligned(16)));
    s32 idx = ListCursor_GetIndex(arg0 + 0x2BA8);
    SeasonLayout_GetPicturePosition(buf, 0x7C0, lbl_1_data_15B368[idx][0]);
    Pane_SetPos(*(void **)(arg0 + 0x2C18), buf);
    HelpBox_SetText(*(void **)(arg0 + 0x2C24), Text_GetSeasonText(10, idx + arg1 * 2));
}
#pragma cplusplus on
extern "C" void CursorFrame_SetHeight(void *, f32);
extern "C" s32 SeasonLayout_GetMarkerHeight(s32, s32, s32);
extern "C" void CursorFrame_SetWidth(void *, f32);
extern "C" s32 Window_AddTextArray(...);
#pragma push
#pragma pool_data off
struct V6662EC { s32 a[4]; } __attribute__((aligned(16)));
struct O6662EC { virtual void v08(); virtual void v0C(); virtual void v10(int); };
struct S6662EC { u8 pad[0x2C18]; void *m2C18; void *m2C1C; void *m2C20; void *m2C24; void *m2C28[4]; O6662EC *m2C38[4]; };
/* Creates the background, the four choices, the help line and the cursor of the first screen of Season. */
extern "C" void SeasonStartMenu_BuildParts(void *self_) {
    S6662EC *self = (S6662EC *)self_;
    s32 a[1] = { 0x40000238 };
    s32 b[4] = { 0x40000274, 0x400002BC, 0x40000304, 0x4000034C };
    s32 c[1] = { 0x400003C4 };
    s32 d[4] = { 0x40000060, 0x40000064, 0x40000060, 0x40000064 };
    self->m2C1C = ((void *(*)(void *))Window_New)(Screen_GetLayer(self, 1));
    Pane_SetRoot(self->m2C1C, 0);
    ((void (*)(void *, s32, s32 *, s32, s32, s32))Window_AddTextArray)(self->m2C1C, 0x7C0, a, 1, 0, 0);
    s32 i;
    for (i = 0; i < 4; i++) {
        self->m2C28[i] = Picture_AddFromFile(Screen_GetLayer(self, 1), 0x7C0, b[i], d[i]);
        Pane_SetRoot(self->m2C28[i], 0);
        self->m2C38[i] = (O6662EC *)Picture_AddFromFile(Screen_GetLayer(self, 1), 0x7C0, c[0], d[i]);
        Pane_SetRoot(self->m2C38[i], 0);
        self->m2C38[i]->v10(0);
    }
    self->m2C24 = HelpBox_New(Screen_GetLayer(self, 1), 0x100, 0x30);
    Pane_SetRoot(self->m2C24, 0);
    V6662EC v;
    SeasonLayout_GetPicturePosition(&v, 0x7C0, 0x40000078);
    Pane_SetPos(self->m2C24, &v);
    self->m2C18 = CursorFrame_New(Screen_GetLayer(self, 1), 0);
    Pane_SetRoot(self->m2C18, 0);
    CursorFrame_SetWidth(self->m2C18, (f32)SeasonLayout_GetMarkerWidth(0x7C0, lbl_1_data_15B368[0][0], lbl_1_data_15B368[0][1]));
    CursorFrame_SetHeight(self->m2C18, (f32)SeasonLayout_GetMarkerHeight(0x7C0, lbl_1_data_15B368[0][0], lbl_1_data_15B368[0][1]));
    CursorFrame_SetKind(self->m2C18, 3);
}
#pragma pop
#pragma cplusplus reset


#pragma cplusplus on
extern "C" void SeasonSetup_CalcTeamPayrolls(void *);
extern "C" void *fn_1_6666A0(u8 *);
#pragma cplusplus on
#pragma dont_inline on
/* Puts the first screen of Season on the choice made the last time. */
extern "C" void SeasonStartMenu_InitChoice(void *obj) {
    u8 *arg0 = (u8 *)obj;
    s32 v;
    SeasonSetup_CalcTeamPayrolls(SeasonSetup_Get());
    v = (s32)fn_1_6666A0((u8 *)SeasonSetup_Get());
    ListCursor_InitLine(arg0 + 0x2BA8, 2, 1, 0);
    if (v == 0 || v == 1) {
        if (SeasonSetup_HasSavedSeason((u8 *)SeasonSetup_Get()) != 0) {
            ListCursor_SetIndex(arg0 + 0x2BA8, 1);
        } else {
            ListCursor_SetIndex(arg0 + 0x2BA8, 0);
        }
        (*(Obj66FF00 **)(arg0 + 0x2C30))->vf10(0);
        (*(Obj66FF00 **)(arg0 + 0x2C34))->vf10(0);
        if (SeasonSetup_HasSavedSeason((u8 *)SeasonSetup_Get()) == 0) {
            (*(Obj66FF00 **)(arg0 + 0x2C3C))->vf10(1);
        }
        SeasonStartMenu_DrawChoice(arg0, 0);
        SeasonStartMenu_SetStep(arg0, 0);
    } else {
        if (v == 3) {
            ListCursor_SetIndex(arg0 + 0x2BA8, 0);
        } else if (v == 2) {
            ListCursor_SetIndex(arg0 + 0x2BA8, 1);
        }
        (*(Obj66FF00 **)(arg0 + 0x2C28))->vf10(0);
        (*(Obj66FF00 **)(arg0 + 0x2C2C))->vf10(0);
        SeasonStartMenu_DrawChoice(arg0, 1);
        SeasonStartMenu_SetStep(arg0, 2);
    }
}
#pragma dont_inline reset
#pragma cplusplus off

void *fn_1_6666A0(u8 *arg0) {
    return *(void **)(arg0 + 0x118);
}

/* Prepares a season screen without choices that only runs one task and goes on. */
Unk8003E330* SeasonDayMenu_Create(register Unk8003E330* arg0) {
    SeasonScreen_Create(arg0);
    arg0->unk0 = ((u8 *)lbl_1_data_15B468);
    return arg0;
}

/* Destroys the season screen that only runs one task. */
void* SeasonDayMenu_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { SeasonScreen_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

#pragma dont_inline on
/* Creates the season screen that only runs one task, for the scene manager. */
void *SeasonDayMenu_New(void *arg0) {
    void *p = Memory_New(0x2BA0);
    if (p != 0) {
        p = SeasonDayMenu_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}
#pragma dont_inline reset
void SeasonDayMenu_Release(void) {
    fn_1_E4D1C();
}

void SeasonDayMenu_RequestFiles(void *arg0) {
    fn_1_230268(arg0);
}

/* Starts the task of the season screen without choices. */
void SeasonDayMenu_Build(u8 *arg0) {
    SeasonScreen_Build(arg0);
    *(s32 *)(arg0 + 0x2B98) = ((s32 (*)(u8 *))fn_1_6C72F8)(arg0);
    fn_1_62FAEC();
}

void *DreamDraftMenu_Create(void *);
int fn_1_62FAF8(void *);
/* Waits for the task to end and goes to the next scene the season has planned. */
void SeasonDayMenu_Update(u8 *arg0) {
    Screen_Update(arg0);
    if (fn_1_62FAF8(*(void **)(arg0 + 0x2B98)) == 0) {
        SeasonScreen_FinishWithSound(arg0, 2, 0);
    }
}

/* Creates the screen of the Dream Draft for the scene manager. */
void DreamDraftMenu_New(void *arg0) {
    void *p = Memory_New(0x4050);
    void *q = p ? DreamDraftMenu_Create(p) : p;
    if (q != 0) {
        Task_Start(q, arg0, -1);
    }
}

/* ids of the draft screen: pictures and places of its layout, then the round in play (-1: no draft) and the last round */
#pragma explicit_zero_data on


void * lbl_1_data_15ABA0[60] = {
    0, 0, (void *)SeasonFieldMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)SeasonFieldMenu_Release, (void *)SeasonScreen_Init, (void *)SeasonScreen_AreFilesReady,
    (void *)SeasonFieldMenu_LoadFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild,
    (void *)SeasonFieldMenu_Build, (void *)Screen_UpdateEnter, (void *)SeasonFieldMenu_Update,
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
void * lbl_1_data_15AC90[68] = {
    0, 0, (void *)SeasonCalendarMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)SeasonCalendarMenu_Release, (void *)SeasonScreen_Init, (void *)SeasonScreen_AreFilesReady,
    (void *)CalendarMenu_RequestFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)CalendarMenu_Build,
    (void *)Screen_UpdateEnter, (void *)CalendarMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone,
    (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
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
    (void *)CalendarMenu_BuildHelpBar, (void *)SeasonCalendarMenu_CreateTravelDayAdvance, (void *)SeasonCalendarMenu_GetFirstMonth, (void *)SeasonCalendarMenu_GetLastMonth, (void *)fn_1_663D68,
    (void *)fn_1_663D70, (void *)CalendarMenu_IsDebutDay, (void *)CalendarMenu_CanSkipFrom
};
f32 lbl_1_data_15ADA0[2] = { 2.0010157f, 0.0f };
s32 lbl_1_data_15ADA8[4] = { 0x40001110, 0x40001158, 0x400011a0, 0x400011a0 };
s32 lbl_1_data_15ADB8[4] = { 0x400001bc, 0x400001c0, 0x400001bc, 0x400001c0 };
void * lbl_1_data_15ADC8[70] = {
    0, 0, (void *)ArrangeExport_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)fn_1_E4D1C, (void *)SeasonScreen_Init, (void *)SeasonScreen_AreFilesReady, (void *)LevelsMenu_LoadFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)ArrangeExport_BuildStep,
    (void *)Screen_UpdateEnter, (void *)LevelsMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone,
    (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)LevelsMenu_OnEnter, (void *)fn_1_14344,
    (void *)LevelsMenu_OnOpen, (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C,
    (void *)Screen_IsEnterOver, (void *)LevelsMenu_OnLeave, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver,
    (void *)ArrangeExport_SelectOption, (void *)ArrangeExport_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748,
    (void *)LevelsMenu_BuildHelpBar, (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode,
    (void *)ArrangeExport_SetLimits, (void *)ArrangeExport_BuildColumns, (void *)ArrangeExport_ShowColumn,
    (void *)ArrangeExport_GetColumnPos, (void *)ArrangeExport_SizeCursor, (void *)ArrangeExport_FillList,
    (void *)ArrangeExport_ConfirmPlayers, (void *)LevelsMenu_BuildPreviewCards, (void *)LevelsMenu_SetPreviewPlayer,
    (void *)LevelsMenu_OnAfterConfirm
};
void * lbl_1_data_15AEE0[70] = {
    0, 0, (void *)fn_1_66452C, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)fn_1_E4D1C, (void *)SeasonScreen_Init, (void *)SeasonScreen_AreFilesReady, (void *)LevelsMenu_LoadFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)LevelsMenu_BuildStep, (void *)Screen_UpdateEnter,
    (void *)LevelsMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)LevelsMenu_OnEnter, (void *)fn_1_14344,
    (void *)LevelsMenu_OnOpen, (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C,
    (void *)Screen_IsEnterOver, (void *)LevelsMenu_OnLeave, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)LevelsMenu_ApplyAndExit,
    (void *)LevelsMenu_CancelAndExit, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts,
    (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748, (void *)LevelsMenu_BuildHelpBar, (void *)SeasonScreen_HasSceneHelpMode,
    (void *)SeasonScreen_GetSceneHelpMode, (void *)LevelsMenu_InitLimits, (void *)LevelsMenu_BuildButtons,
    (void *)LevelsMenu_SetButtonDisabled, (void *)LevelsMenu_GetButtonPos, (void *)LevelsMenu_InitButtonCursor,
    (void *)RosterMenu_FillColumn, (void *)LevelsMenu_Confirm, (void *)LevelsMenu_BuildPreviewCards,
    (void *)LevelsMenu_SetPreviewPlayer, (void *)LevelsMenu_OnAfterConfirm
};
s32 lbl_1_data_15AFF8[8] = { 0x40091378, 0x40091290, 0x40091294, 0, 0x40091414, 0, 0x40091298, 0 };
void * lbl_1_data_15B018[78] = {
    0, 0, (void *)SeasonShop_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)SeasonShop_Release, (void *)SeasonScreen_Init, (void *)SeasonScreen_AreFilesReady,
    (void *)SeasonShop_LoadFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)SeasonShop_Build,
    (void *)Screen_UpdateEnter, (void *)SeasonShop_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone,
    (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)SeasonScreen_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748,
    (void *)SeasonScreen_BuildSceneHelp, (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
void * lbl_1_data_15B150[68] = {
    0, 0, (void *)SeasonSkipMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)SeasonSkipMenu_Release, (void *)SeasonScreen_Init, (void *)SeasonScreen_AreFilesReady, (void *)SkipDaysMenu_RequestFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)SkipDaysMenu_Build, (void *)Screen_UpdateEnter,
    (void *)SkipDaysMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)SkipDaysMenu_Refresh,
    (void *)Screen_StartSlideIn, (void *)SkipDaysMenu_StartEnter, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)SkipDaysMenu_StartLeave,
    (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748,
    (void *)SeasonScreen_BuildSceneHelp, (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode,
    (void *)fn_1_664E7C, (void *)SeasonSkipMenu_CreateTravelDayAdvance, (void *)fn_1_664E84, (void *)SeasonSkipMenu_GoToDay,
    (void *)SeasonSkipMenu_GoToPlannedScene, (void *)SkipDaysMenu_MustStop, (void *)fn_1_664F0C, (void *)fn_1_664F04
};
f32 lbl_1_data_15B260[2] = { 2.0000753f, 0.0f };
s32 lbl_1_data_15B268[2] = { 0x400001a8, 0x400001f0 };
s32 lbl_1_data_15B270[2] = { 0x40000050, 0 };
void * lbl_1_data_15B278[60] = {
    0, 0, (void *)CampSiteMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)CampSiteMenu_Release, (void *)SeasonScreen_Init, (void *)SeasonScreen_AreFilesReady,
    (void *)CampSiteMenu_LoadFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)CampSiteMenu_Build,
    (void *)Screen_UpdateEnter, (void *)CampSiteMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone,
    (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)CampSiteMenu_HideForEntry, (void *)fn_1_14344,
    (void *)CampSiteMenu_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C,
    (void *)Screen_IsEnterOver, (void *)CampSiteMenu_HideForExit, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts,
    (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp,
    (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode
};
u32 lbl_1_data_15B368[2][2] = { { 0x40000068, 0x4000006c }, { 0x40000070, 0x40000074 } };
void * lbl_1_data_15B378[60] = {
    0, 0, (void *)SeasonStartMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)SeasonStartMenu_Release, (void *)SeasonStartMenu_Init, (void *)SeasonScreen_AreFilesReady,
    (void *)SeasonStartMenu_LoadFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild,
    (void *)SeasonStartMenu_Build, (void *)Screen_UpdateEnter, (void *)SeasonStartMenu_Update,
    (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet,
    (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume,
    (void *)SeasonStartMenu_HideForEntry, (void *)fn_1_14344, (void *)SeasonStartMenu_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)SeasonStartMenu_HideForExit, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut,
    (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack,
    (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C,
    (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)SeasonScreen_UpdateSceneAudio,
    (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp, (void *)SeasonScreen_HasSceneHelpMode,
    (void *)SeasonScreen_GetSceneHelpMode
};
void * lbl_1_data_15B468[60] = {
    0, 0, (void *)SeasonDayMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)SeasonDayMenu_Release, (void *)SeasonScreen_Init, (void *)SeasonScreen_AreFilesReady, (void *)SeasonDayMenu_RequestFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)SeasonDayMenu_Build, (void *)Screen_UpdateEnter,
    (void *)SeasonDayMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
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
    (void *)SeasonScreen_BuildSceneHelp, (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode
};
#pragma explicit_zero_data reset
/* the draft: free players, whether it was saved, whether players are few, and per team what it needs, what it chose and its turn */
/* Prepares the screen of the Dream Draft. */
void *DreamDraftMenu_Create(void *arg0);


/* the draft of a new league: players still free, round by round, and the order of the teams */
#define INT(o) (*(s32 *)(self + (o)))
#define PTR(o) (*(void **)(self + (o)))
#define TEAM(i) (i == INT(0x2BBC) - 1 ? (void *)0x20 : ((void **)PTR(0x2BB4))[i])
#undef INT
#undef PTR
#undef TEAM


#pragma dont_inline on


#pragma dont_inline reset
#pragma cplusplus  on
#pragma cplusplus reset
#pragma inline_depth(8)
#pragma dont_inline off
#pragma inline_depth(smart)
#pragma dont_inline reset


#pragma dont_inline on
#define P(o) (*(void **)(arg0 + (o)))
#define I(o) (*(s32 *)(arg0 + (o)))
#pragma inline_depth(8)
#pragma dont_inline off
#undef P
#undef I
#pragma inline_depth(smart)
#pragma dont_inline reset


extern void *lbl_1_data_15B018[];
extern void SeasonShop_GetMoneyPanel(void *);
extern s32 SeasonValueDisplay_GetTargetValue(void);
extern void SeasonShopList_SavePurchases(void *);
extern s32 SeasonShopList_HasPurchases(void *);


#pragma dont_inline reset


#pragma function_align 4
#pragma function_align reset


#pragma cplusplus on
#pragma dont_inline on
#pragma cplusplus reset
#pragma dont_inline reset


#pragma dont_inline on
#pragma cplusplus on
extern "C" {
s32 Input_IsCancelPressed(s32);
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);
void *Text_GetSeasonText(s32, s32);
}

#pragma cplusplus reset
#pragma dont_inline reset


#pragma opt_propagation off
#pragma opt_propagation reset
void *SeasonSetup_Get(void);
#pragma cplusplus on
#define COUNT (*(u32 *)(self + 0x2BBC))
#define LIST (*(s32 **)(self + 0x2BB4))
#define PICK (i == COUNT - 1 ? 0x20 : LIST[i])
#pragma dont_inline on
#pragma dont_inline reset
#pragma cplusplus reset
#undef COUNT
#undef LIST
#undef PICK


#pragma dont_inline on
#pragma dont_inline reset


#pragma cplusplus  on
#pragma cplusplus reset
#pragma inline_depth(8)
#pragma dont_inline off
#pragma inline_depth(smart)
#pragma dont_inline reset


#pragma cplusplus on
struct V669520 { f32 x, y, z, w; V669520() {} } __attribute__((aligned(16)));
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma legacy_struct_alignment on

#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma legacy_struct_alignment reset
#pragma cplusplus reset
