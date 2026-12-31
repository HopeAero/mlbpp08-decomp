/* Functions from 0x00646588 to 0x00685400 of ovl_main, found by decomp-toolkit. */
#include "common.h"

typedef void (*MenuCallback)(void);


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
#pragma cplusplus reset

extern void *Player_GetTeam(void *);
extern void Picture_Load(void *, int, int);
extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsDataPressed(s32);
extern s32 PlayerCard_ShowById(void *, u16);
extern void Screen_SetState(void *, int);
extern void SeasonScreen_Create(void *);
extern s32 YesNoWindow_IsCancelled(s32);
extern void *Task_Start(void *, void *, int);
extern void *Memory_New(u32);
#pragma cplusplus on
class Obj64996C { public: virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4(); virtual void b5(); virtual void b6(); virtual void b7(); virtual void b8(); virtual void b9(); virtual void c0(); virtual void c1(); virtual void c2(); virtual void c3(); virtual void c4(); virtual void c5(); virtual void c6(); virtual void c7(); virtual void c8(); virtual void c9(); virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void e0(); virtual void e1(); virtual void e2(); virtual void e3(); virtual void e4(); virtual void e5(); virtual void vC0(s32, s32); };
#pragma cplusplus reset
extern void SearchSession_SetMode(void *, int);
extern void SeasonTradeState_Open(void);
extern u32 PlayerTable_GetMainPosition(u16);
extern void DreamDraftMenu_FreeDraft(void);
extern void *Picture_AddFromFile(void *, s32, s32, s32);
extern void DreamDraftMenu_DrawRound(void *);
extern s32 DreamDraftTeam_GetPicks(s32);
u8 *DreamDraftMenu_GetTeamTable(void *, s32);
extern s32 DreamDraftTeam_CalcPayroll(u8 *);
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
extern s32 Input_IsCancelPressed(s32);
extern s32 Input_IsHelpPressed(void);
extern void SeasonScreen_OpenHelpOverlay(void *);
extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);
extern void Memory_Delete(void *);
extern __declspec(section ".rodata") void *lbl_1_rodata_40810[];
extern void *Window_New(void);
extern void Pane_SetRoot(void *, int);
extern void Pane_SetPos(void *, void *);
void *Pane_GetPos(void);
void *SeasonSetup_Get(void);
extern void *Text_GetSeasonText(s32, s32);
extern void SeasonScreen_Init(void *);
void* fn_1_E4D1C();
extern void *RosterPlan_GetShared(void);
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
extern void SeasonScreen_Build(void *);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern u8 *SeasonTradeState_GetSearch(void);
extern u16 PlayerSearch_GetChosenPlayer(u8 *);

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
void *SeasonTradeState_Get(void);
s32 YesNoWindow_IsWaiting(s32);
s32 YesNoWindow_ReadAnswer(s32);
void CursorFrame_SetStill(s32, s32);
extern void TalkLog_SetEnabled(void *, s32);
extern void Screen_SetState(void *, int);
void SeasonScreen_RequestCommonFiles(void *);
void SeasonScreen_Build(void *);
extern s32 YesNoWindow_Add(void *, s32, s32, s32, s32);
extern void fn_1_4C488(s32, s32);
extern s32 Roster_GetTeamSize(void *, s32);
extern void *Roster_GetManager(void);
extern void OfficeMenu_ChangePanel(void *);
extern void OfficeMenu_SetStep(void *, s32);

extern void **Season_GetTeamList();
extern void *Season_CountTeams(void);
#pragma cplusplus on
struct VObj64B {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};
#pragma cplusplus reset
void* SeasonMessage_GetQueue(void);
typedef struct Unk6675DCEntry {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Unk6675DCEntry;
typedef struct Unk6675DC {
    Unk6675DCEntry e[12];
} Unk6675DC;
extern void *const lbl_1_rodata_40890[];
void DreamDraftMenu_CopyStep(void *, Unk6675DCEntry *);
void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);
void fn_1_230268(void *);
void SeasonScreen_Refresh(void *);
void fn_1_14348(void *);
extern void *memset(void *, int, unsigned long);
void *DreamDraftMenu_Create(void *);
void fn_1_17308(void *);

#define N_COLOR(n) (*(s32 *)((n) + 0x148))
#define N_PAR(n) (*(u8 **)((n) + 0x14C))
#define N_L(n) (*(u8 **)((n) + 0x150))
#define N_R(n) (*(u8 **)((n) + 0x154))


extern void SeasonScreen_FinishWithSound(void *, s32, s32);
extern void Screen_Update(void *);
extern void SeasonScreen_Create(void*);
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


#pragma cplusplus reset

extern void fn_1_17308(void *);


#pragma dont_inline on

#pragma dont_inline reset


#pragma cplusplus on
extern "C" VObjDel649A74 *ScreenShade_Add(void *);
extern "C" void *Node_AddChild(void *);
extern "C" void Math_CopyVec4_F118(void *, void *);
extern "C" void SeasonLayout_GetIntegerBounds(void *, s32, s32, s32);
extern "C" s32 Rect_GetHeight(void *);
extern "C" void *PlayerNameCard_New(void *);
extern "C" void PlayerNameCard_PlacePartsAt(void *, u8 *, void *);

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

extern void *SeasonTeamPicker_GetTeam(void *);
extern s32 TeamPicker_IsMoving(void *);
extern void TeamPicker_SetInactive(void *, s32);


#pragma dont_inline on

#pragma dont_inline reset

extern void ScrollList_SetCount(void *, s32, s32);

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma cplusplus reset


#pragma dont_inline on
extern void MessageWindow_SetText(void *, void *, s32);
extern void MessageWindow_Open(void *, s32, s32);

#pragma dont_inline reset

extern s32 Window_IsMoving();


#pragma dont_inline on


extern void SeasonTradeState_Close(void);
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

void CursorFrame_SetSizeKind(void *, int);
void fn_1_4C488(s32, s32);
void YesNoWindow_SetText(void *, void *, s32, s32, s32);
void Pane_SetRoot(void *, int);
void SeasonLayout_GetPicturePosition(void *, s32, s32);
void Pane_SetPos(void *, void *);
void SeasonLayout_GetGridCellPosition(void *, s32, s32 *, s32, s32);
void *CursorFrame_New(void *, s32);
void Math_CopyVec4_F118(void *, void *);
void SeasonLayout_GetIntegerBounds(void *, s32, s32, s32);
s32 Rect_GetWidth(void *);
s32 Rect_GetHeight(void *);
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
extern "C" void *Memory_New(u32);
extern "C" void *Screen_GetLayer(void *, int);
extern "C" void *Node_AddChild(void *);
extern "C" void Pane_SetRoot(void *, int);
extern "C" void *Season_GetUserTeam(void);
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern "C" void Pane_SetPos(void *, void *);

#pragma cplusplus reset


#pragma cplusplus on
extern "C" void ScrollList_SetCursorStill(void *, int);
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


#pragma cplusplus on
extern "C" u32 fn_1_107A00(void *, s32, s32);

#pragma cplusplus reset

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


#pragma dont_inline on

#pragma dont_inline reset


void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);

void SeasonScreen_Create(void *);
void SeasonScreen_Build(void *);
void Math_ClearVec4(void *);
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
extern u32 fn_1_107A00(void *, s32, s32);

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
extern void SeasonScreen_RequestCommonFiles(void *);
extern void SeasonScreen_RequestRosterFiles(void *);


void Screen_Update(void *);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern s32 Roster_CountPlayers(void *);
extern u32 fn_1_107A00(void *, s32, s32);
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


extern s32 Window_IsMoving(void *);
extern void ScrollList_SetCursorStill(void *, int);
extern void *Roster_GetManager(void);


#pragma dont_inline on

#pragma dont_inline reset


#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma cplusplus on
extern "C" void *MessageWindow_New(void *, int, int);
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


void SeasonScreen_RequestRosterFiles(void *);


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


extern s32 Input_IsDataPressed(s32);
extern s32 PlayerCard_ShowById(void *, u16);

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


extern int ScrollListBase_GetIndex();

extern void NumberText_SetValue(void *, s32, s32, s32);
extern void ScrollList_SetIndex(void *, int, int, int);
#pragma cplusplus on
extern "C" void Picture_Load(void *, int, int);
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


#pragma dont_inline reset


#pragma push
#pragma ppc_iro_level 1
struct V6638E8 { f32 v[4]; } __attribute__((aligned(16)));
#pragma pop

#pragma dont_inline on
__declspec(weak) void Math_ClearVec4(void *p);
#pragma dont_inline reset


#pragma dont_inline on
#pragma dont_inline reset


#pragma dont_inline reset


s32 Roster_CountPlayers(void *);


#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset


#pragma cplusplus on
#pragma cplusplus on
struct VObj668144 { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };
#pragma cplusplus reset
#pragma cplusplus reset


#pragma dont_inline on
#pragma dont_inline reset


struct Rod16_6646 { u32 a, b, c, d; };
extern __declspec(section ".rodata") struct Rod16_6646 lbl_1_rodata_40700;


#pragma dont_inline on
#pragma cplusplus on
extern "C" void *Screen_GetLayer(void *, int);
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern "C" void Pane_SetPos(void *, void *);
#pragma cplusplus reset
#pragma dont_inline reset
void SeasonScreen_FinishWithSound(void *, s32, s32);
void SeasonScreen_OpenHelpOverlay(void *);
#define O664888 (*(void **)(arg0 + 0x2B98))
#undef O664888


#pragma dont_inline on
#pragma dont_inline reset


extern __declspec(section ".rodata") void *lbl_1_rodata_407FC[];


extern s32 Input_IsLeftPressed(s32);
extern s32 Input_IsRightPressed(s32);


#pragma dont_inline on
#pragma dont_inline reset

void *Pane_GetPos(void);
void *SeasonSetup_Get(void);


#pragma use_lmw_stmw on


#pragma cplusplus on
#pragma dont_inline on

#pragma cplusplus on
extern "C" void DreamDraftMenu_Build(u8 *self);
extern "C" void* DreamDraftMenu_Destroy(void* arg0, int arg1);
extern "C" void DreamDraftMenu_HideForEntry(u8 *arg0);
extern "C" void DreamDraftMenu_HideForExit(u8 *arg0);
extern "C" void DreamDraftMenu_LoadFiles(void *arg0);
extern "C" void DreamDraftMenu_OpenOptions(struct VObj652B *arg0);
extern "C" void DreamDraftMenu_OpenSearch(u8 *arg0);
extern "C" void DreamDraftMenu_Refresh(u8 *arg0);
extern "C" void DreamDraftMenu_Release(u8 *self);
extern "C" void DreamDraftMenu_RunRound(u8 *arg0);
extern "C" void DreamDraftMenu_Update(Ptmf655A20 *arg0);
extern "C" void DreamDraftMenu_UpdateOptions(u8 *arg0);
extern "C" void DreamDraftMenu_UpdatePlayers(u8 *arg0);
extern "C" void DreamDraftMenu_WaitAutoAnswer(u8 *arg0);
extern "C" void DreamDraftMenu_WaitContinueAnswer(u8 *arg0);
extern "C" void DreamDraftMenu_WaitExitAnswer(u8 *arg0);
extern "C" void DreamDraftMenu_WaitNotice(u8 *arg0);
extern "C" void DreamDraftMenu_WaitPickAnswer(u8 *arg0);
extern "C" void DreamDraftMenu_WaitTeamChange(u8 *arg0);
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
extern struct Rod16_6646 lbl_1_rodata_40700;
extern void * lbl_1_rodata_407FC[3];


extern void * lbl_1_rodata_40810[12];


#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset

#pragma use_lmw_stmw reset
#pragma cplusplus on
#pragma dont_inline on
#pragma cplusplus reset
#pragma dont_inline reset


#pragma cplusplus on
#pragma push
#pragma pool_data off
struct V6662EC { s32 a[4]; } __attribute__((aligned(16)));
#pragma pop
#pragma cplusplus reset


#pragma cplusplus on
#pragma cplusplus on
#pragma dont_inline on
#pragma dont_inline reset
#pragma cplusplus off


#pragma dont_inline on
#pragma dont_inline reset


void *DreamDraftMenu_Create(void *);


/* ids of the draft screen: pictures and places of its layout, then the round in play (-1: no draft) and the last round */
#pragma explicit_zero_data on


s32 background669520[2] = { 0x40000490, 0x00000000 };
static s32 roundSuffix669520[4] = { 0x40000544, 0x4000058c, 0x400005d4, 0x4000061c };
static s32 roundShade669520 = 0x400004fc;
static s32 nameFrame669520 = 0x40051744;
static s32 rankFrame669520 = 0x400516d8;
static s32 positionFrame669520 = 0x400517b0;
static s32 pickedMark669520 = 0x4005166c;
static s32 pageLabelA669520 = 0x40000698;
static s32 pageLabelB669520 = 0x40000728;
static s32 pageLabelC669520 = 0x400006e0;
static s32 pageLabelD669520[2] = { 0x40000770, 0x00000000 };
static s32 suffixPicture669520[4] = { 0x40000854, 0x4000089c, 0x400008e4, 0x4000092c };
static s32 pageLabelE669520[2] = { 0x400007e8, 0x00000000 };
static s32 tabPoint669520[4] = { 0x4000009c, 0x400000a4, 0x400000a8, 0x400000ac };
static s32 windowSize669520[2] = { 0x40051338, 0x4005133c };
static s32 panelSize669520[2] = { 0x400000b0, 0x400000b4 };
static s32 windowPoint669520 = 0x40000080;
static s32 rowPoint669520[3] = { 0x400512e0, 0x400512e4, 0x400512e8 };
static s32 viewPoint669520[2] = { 0x40051330, 0x40051334 };
static s32 columnPoint669520[3] = { 0x400512ec, 0x400512f0, 0x400512f4 };
static s32 rankPoint669520 = 0x400512f8;
static s32 rowOrigin669520 = 0x400512e0;
static s32 numberPoint669520 = 0x40051320;
static s32 markPoint669520 = 0x40051314;
static s32 cardPoint669520 = 0x4005132c;
static s32 statusPoint669520 = 0x40000084;
static s32 teamPoint669520 = 0x40000098;
static s32 roundPoint669520 = 0x40000088;
static s32 tensPoint669520 = 0x4000008c;
static s32 unitsPoint669520 = 0x40000090;
static s32 totalPoint669520 = 0x40000094;
s32 draftRound669520 = -1;
s32 draftRounds669520 = 40;
#pragma explicit_zero_data reset
/* the draft: free players, whether it was saved, whether players are few, and per team what it needs, what it chose and its turn */
#pragma cplusplus on
s32 draftTotal666FDC;
static u8 draftDone666FDC;
static u8 draftShort666FDC;
static u8 *draftTeams666FDC;
static s32 (*draftTable666FDC)[150];
static s32 *lbl_1_bss_228C8[10];
#pragma cplusplus reset
extern MenuCallback lbl_1_data_15B628[];
/* Prepares the screen of the Dream Draft. */
void *DreamDraftMenu_Create(void *arg0) {
    u8 *p = (u8 *)arg0;
    SeasonScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_15B628);
    *(u8 *)(p + 0x2BA4) = 0;
    *(s32 *)(p + 0x2BA8) = 0;
    *(s32 *)(p + 0x2BAC) = 0;
    *(s32 *)(p + 0x2BB0) = 0;
    *(s32 *)(p + 0x2BB8) = 0;
    *(s32 *)(p + 0x2BBC) = 0;
    *(s32 *)(p + 0x2BC0) = 0;
    *(u8 *)(p + 0x2BD0) = 0;
    *(u8 *)(p + 0x2BD1) = 0;
    *(u8 *)(p + 0x2BD2) = 0;
    *(s32 *)(p + 0x2BE0) = -1;
    *(s32 *)(p + 0x2BE4) = -1;
    *(s32 *)(p + 0x2BE8) = 1;
    *(s32 *)(p + 0x2D18) = 0;
    *(s32 *)(p + 0x2D1C) = 0;
    *(s32 *)(p + 0x2D20) = 0;
    *(s32 *)(p + 0x2F7C) = 0;
    *(s32 *)(p + 0x2F80) = 0;
    *(s32 *)(p + 0x2F84) = 0;
    *(s32 *)(p + 0x2F88) = 0;
    *(s32 *)(p + 0x2F8C) = 0;
    *(s32 *)(p + 0x2F90) = 0;
    *(s32 *)(p + 0x2F94) = 0;
    *(s32 *)(p + 0x2F98) = 0;
    *(s32 *)(p + 0x2F9C) = 0;
    *(s32 *)(p + 0x2FA0) = 0;
    *(s32 *)(p + 0x2FA4) = 0;
    *(s32 *)(p + 0x3458) = 0;
    *(s32 *)(p + 0x403C) = 0;
    *(s32 *)(p + 0x4040) = 0;
    memset(p + 0x401C, 0, 0x10);
    memset(p + 0x402C, 0, 0x10);
    memset(p + 0x3464, 0, 0x258);
    memset(p + 0x3200, 0, 0x258);
    memset(p + 0x36BC, 0, 0x258);
    memset(p + 0x3914, 0, 0x258);
    memset(p + 0x3B6C, 0, 0x258);
    memset(p + 0x3DC4, 0, 0x258);
    memset(p + 0x2D24, 0, 0x258);
    memset(p + 0x2FA8, 0, 0x258);
    memset(p + 0x345C, 0, 8);
    return arg0;
}

/* Destroys the screen of the Dream Draft. */
void* DreamDraftMenu_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { SeasonScreen_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}
#pragma cplusplus on
class VD666A4C { public: virtual ~VD666A4C(); };
/* Frees the parts of the screen of the Dream Draft. */
extern "C" void DreamDraftMenu_Release(u8 *self)
{
    s32 i;
    ((s32 (*)(s32))fn_1_E4D1C)((s32)(self));
    for (i = 0; i < 4; i++) {
        u8 *p = self + i * 4;
        if (*(VD666A4C **)(p + 0x401C)) {
            delete *(VD666A4C **)(p + 0x401C);
            *(VD666A4C **)(p + 0x401C) = 0;
        }
        if (*(VD666A4C **)(p + 0x402C)) {
            delete *(VD666A4C **)(p + 0x402C);
            *(VD666A4C **)(p + 0x402C) = 0;
        }
    }
    for (i = 0; i < 150; i++) {
        u8 *p = self + i * 4;
        if (*(VD666A4C **)(p + 0x3464)) {
            delete *(VD666A4C **)(p + 0x3464);
            *(VD666A4C **)(p + 0x3464) = 0;
        }
        if (*(VD666A4C **)(p + 0x3200)) {
            delete *(VD666A4C **)(p + 0x3200);
            *(VD666A4C **)(p + 0x3200) = 0;
        }
        if (*(VD666A4C **)(p + 0x36BC)) {
            delete *(VD666A4C **)(p + 0x36BC);
            *(VD666A4C **)(p + 0x36BC) = 0;
        }
        if (*(VD666A4C **)(p + 0x3914)) {
            delete *(VD666A4C **)(p + 0x3914);
            *(VD666A4C **)(p + 0x3914) = 0;
        }
        if (*(VD666A4C **)(p + 0x3B6C)) {
            delete *(VD666A4C **)(p + 0x3B6C);
            *(VD666A4C **)(p + 0x3B6C) = 0;
        }
        if (*(VD666A4C **)(p + 0x3DC4)) {
            delete *(VD666A4C **)(p + 0x3DC4);
            *(VD666A4C **)(p + 0x3DC4) = 0;
        }
        if (*(VD666A4C **)(p + 0x2D24)) {
            delete *(VD666A4C **)(p + 0x2D24);
            *(VD666A4C **)(p + 0x2D24) = 0;
        }
        if (*(VD666A4C **)(p + 0x2FA8)) {
            delete *(VD666A4C **)(p + 0x2FA8);
            *(VD666A4C **)(p + 0x2FA8) = 0;
        }
    }
    if (*((VD666A4C **)(self + 0x2FA4))) {
        delete *((VD666A4C **)(self + 0x2FA4));
        *((VD666A4C **)(self + 0x2FA4)) = 0;
    }
    if (*((VD666A4C **)(self + 0x2F98))) {
        delete *((VD666A4C **)(self + 0x2F98));
        *((VD666A4C **)(self + 0x2F98)) = 0;
    }
    if (*((VD666A4C **)(self + 0x2F9C))) {
        delete *((VD666A4C **)(self + 0x2F9C));
        *((VD666A4C **)(self + 0x2F9C)) = 0;
    }
    if (*((VD666A4C **)(self + 0x2D1C))) {
        delete *((VD666A4C **)(self + 0x2D1C));
        *((VD666A4C **)(self + 0x2D1C)) = 0;
    }
    if (*((VD666A4C **)(self + 0x2D20))) {
        delete *((VD666A4C **)(self + 0x2D20));
        *((VD666A4C **)(self + 0x2D20)) = 0;
    }
    if (*((VD666A4C **)(self + 0x2F8C))) {
        delete *((VD666A4C **)(self + 0x2F8C));
        *((VD666A4C **)(self + 0x2F8C)) = 0;
    }
    if (*((VD666A4C **)(self + 0x2F90))) {
        delete *((VD666A4C **)(self + 0x2F90));
        *((VD666A4C **)(self + 0x2F90)) = 0;
    }
    if (*((VD666A4C **)(self + 0x2F7C))) {
        delete *((VD666A4C **)(self + 0x2F7C));
        *((VD666A4C **)(self + 0x2F7C)) = 0;
    }
    if (*((VD666A4C **)(self + 0x2F80))) {
        delete *((VD666A4C **)(self + 0x2F80));
        *((VD666A4C **)(self + 0x2F80)) = 0;
    }
    if (*((VD666A4C **)(self + 0x2F84))) {
        delete *((VD666A4C **)(self + 0x2F84));
        *((VD666A4C **)(self + 0x2F84)) = 0;
    }
    if (*((VD666A4C **)(self + 0x2F88))) {
        delete *((VD666A4C **)(self + 0x2F88));
        *((VD666A4C **)(self + 0x2F88)) = 0;
    }
    if (*((VD666A4C **)(self + 0x2F94))) {
        delete *((VD666A4C **)(self + 0x2F94));
        *((VD666A4C **)(self + 0x2F94)) = 0;
    }
    if (*((VD666A4C **)(self + 0x4040))) {
        delete *((VD666A4C **)(self + 0x4040));
        *((VD666A4C **)(self + 0x4040)) = 0;
    }
    if (*((VD666A4C **)(self + 0x403C))) {
        delete *((VD666A4C **)(self + 0x403C));
        *((VD666A4C **)(self + 0x403C)) = 0;
    }
}
#pragma cplusplus reset


#pragma cplusplus on
/* Hides the cursor while the Dream Draft comes in. */
extern "C" void DreamDraftMenu_HideForEntry(u8 *arg0) {
    fn_1_14348(arg0);
    (*(VObj64B **)(arg0 + 0x2D1C))->vf10(0);
}

#pragma cplusplus on
/* Shows the cursor of the Dream Draft once it is in place. */
extern "C" void DreamDraftMenu_Refresh(u8 *arg0) {
    SeasonScreen_Refresh(arg0);
    (*(VObj64B **)(arg0 + 0x2D1C))->vf10(1);
}

/* Hides the cursor when the Dream Draft starts to leave. */
extern "C" void DreamDraftMenu_HideForExit(u8 *arg0) {
    fn_1_17308(arg0);
    (*(VObj64B **)(arg0 + 0x2D1C))->vf10(0);
}

extern const s32 draftFiles666F8C[];
/* Asks for the files of the Dream Draft. */
extern "C" void DreamDraftMenu_LoadFiles(void *arg0) {
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), (void *)draftFiles666F8C, 1);
    SeasonScreen_RequestCommonFiles(arg0);
    SeasonScreen_RequestRosterFiles(arg0);
}

#pragma cplusplus reset

#pragma cplusplus reset
s32 Roster_FindPlayerSlotIndex(u16);
void SeasonTeamPicker_SetTeam(void *, void *);
void DreamDraftMenu_FillPlayers(u8 *self, s32 mode);
int DreamDraftTeam_Destroy(int arg0, int arg1);
void DreamDraftTeam_SetPitcherQuota(void *arg0, u8 arg1);
void DreamDraftTeam_SetFielderQuota(void *arg0, u8 arg1);
void DreamDraftMenu_ShowPlayer(void *arg0);
void DreamDraftMenu_SetStep(void *arg0, s32 arg1);
void DreamDraftMenu_BuildParts(void *self);
void *DreamDraftTeam_Create(void *);
void *__construct_new_array(void *, void *, void *, s32, s32);
void *Memory_NewArray(s32);
void DreamDraftTeam_AddPick(u8 *, u16);
void DreamDraftPool_New(void);
u8 Roster_CountPitchers(s32);
u8 Roster_CountFielders(s32);
s32 Random_GetRange(s32, s32);
void DreamDraftMenu_DrawTotals(u8 *arg0);
/* the draft of a new league: players still free, round by round, and the order of the teams */
#define INT(o) (*(s32 *)(self + (o)))
#define PTR(o) (*(void **)(self + (o)))
#define TEAM(i) (i == INT(0x2BBC) - 1 ? (void *)0x20 : ((void **)PTR(0x2BB4))[i])
/* Builds the Dream Draft; the first time counts the players, works out the rounds and draws lots for the order of
   the teams. */
void DreamDraftMenu_Build(u8 *self) {
    SeasonScreen_Build(self);
    Screen_AddTitle(self, 0xD4B, background669520[0]);
    INT(0x2BBC) = (s32)Season_CountTeams() + 1;
    PTR(0x2BD4) = Season_GetUserTeam();
    INT(0x2BC4) = Roster_GetTeamSize((void *)0x20, 0x2C);
    PTR(0x2BB4) = (void *)Season_GetTeamList();
    if (self[0x2BA4]) {
        u32 i;
        draftRound669520 = draftRounds669520;
        for (i = 0; i < (u32)INT(0x2BBC); i++) {
            u32 count = Roster_GetTeamSize(TEAM(i), 0x2C);
            u32 j;
            for (j = 0; j < count; j++) {
                u16 id = fn_1_107A00(TEAM(i), j, 0x2C);
                if (id) {
                    DreamDraftTeam_AddPick(draftTeams666FDC + i * 0x5C, id);
                }
            }
        }
    } else if (draftRound669520 == -1) {
        draftRound669520 = 0;
        draftTotal666FDC = INT(0x2BC4);
        draftDone666FDC = 0;
        draftShort666FDC = 0;
        draftTeams666FDC = (u8 *)__construct_new_array(Memory_NewArray(0x1710), DreamDraftTeam_Create, DreamDraftTeam_Destroy, 0x5C, 0x40);
        memset(draftTeams666FDC, 0, 0x1700);
        draftTable666FDC = (s32 (*)[150])Memory_NewArray(0x9600);
        {
            u32 i;
            u32 j;
            for (i = 0; i < 0x21; i++) {
                for (j = 0; j < 150; j++) {
                    draftTable666FDC[i][j] = 0x2C;
                }
            }
        }
        lbl_1_bss_228C8[0] = (s32 *)Memory_NewArray(0x100);
        memset(lbl_1_bss_228C8[0], 0, 0x100);
        DreamDraftPool_New();
        {
            s32 n = (s32)Season_CountTeams();
            INT(0x2BC8) = Roster_CountPitchers(0x20);
            INT(0x2BCC) = Roster_CountFielders(0x20);
            lbl_1_bss_228C8[0][0] = INT(0x2BD4);
            {
                u8 k;
                u32 i;
                i = 0;
                k = 1;
                for (; i < (u32)n; i++) {
                    if ((s32)i != INT(0x2BD4)) {
                        lbl_1_bss_228C8[0][k++] = i;
                    }
                    draftTotal666FDC += Roster_GetTeamSize((void *)i, 0x2C);
                    INT(0x2BC8) += Roster_CountPitchers(i);
                    INT(0x2BCC) += Roster_CountFielders(i);
                }
            }
            draftRounds669520 = draftTotal666FDC / n;
            if (draftRounds669520 > 0x28) {
                draftRounds669520 = 0x28;
            }
            draftShort666FDC = draftRounds669520 < 0x18 || INT(0x2BC8) / n < 10 || INT(0x2BCC) / n < 14;
            {
                u32 i;
                for (i = 2; i < (u32)n; i++) {
                    u8 r = Random_GetRange(1, i + 1);
                    s32 tmp = lbl_1_bss_228C8[0][i];
                    lbl_1_bss_228C8[0][i] = lbl_1_bss_228C8[0][r];
                    lbl_1_bss_228C8[0][r] = tmp;
                }
            }
            lbl_1_bss_228C8[0][n] = 0x20;
            {
                s32 a = INT(0x2BC8) / n;
                s32 b = INT(0x2BCC) / n;
                u32 i;
                if (a + b > 0x28) {
                    s32 over = a + b - 0x28;
                    u8 c = a > b;
                    if (c) {
                        a -= over;
                    }
                    if (!c) {
                        b -= over;
                    }
                }
                for (i = 0; i < (u32)n; i++) {
                    DreamDraftTeam_SetPitcherQuota(draftTeams666FDC + i * 0x5C, a);
                    DreamDraftTeam_SetFielderQuota(draftTeams666FDC + i * 0x5C, b);
                }
            }
        }
    }
    DreamDraftMenu_BuildParts(self);
    DreamDraftMenu_DrawTotals(self);
    if (SeasonTradeState_Get()) {
        u16 id = PlayerSearch_GetChosenPlayer(SeasonTradeState_GetSearch());
        SeasonTradeState_Close();
        if (id) {
            void *team = Player_GetTeam((void *)id);
            s32 row = Roster_FindPlayerSlotIndex(id);
            SeasonTeamPicker_SetTeam(PTR(0x345C), team);
            PTR(0x2BD8) = team;
            DreamDraftMenu_FillPlayers(self, 1);
            ScrollList_SetIndex(PTR(0x2FA0), row, 1, 1);
            DreamDraftMenu_ShowPlayer(self);
            DreamDraftMenu_SetStep(self, 1);
            return;
        }
    }
    DreamDraftMenu_SetStep(self, 0);
}
#undef INT
#undef PTR
#undef TEAM


/* Frees what a team has picked in the Dream Draft. */
int DreamDraftTeam_Destroy(int arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete((void *)arg0);
        }
    }
    return arg0;
}

void DreamDraftTeam_SetPitcherQuota(void *arg0, u8 arg1) { *((u8 *)arg0 + 0x58) = arg1; }

void DreamDraftTeam_SetFielderQuota(void *arg0, u8 arg1) { *((u8 *)arg0 + 0x57) = arg1; }

#pragma cplusplus on
/* One frame of the Dream Draft, in the step it is in. */
extern "C" void DreamDraftMenu_Update(Ptmf655A20 *arg0) {
    Screen_Update(arg0);
    (arg0->*(arg0->pmf))();
}
#pragma cplusplus reset

extern void DreamDraftMenu_FillPlayers(u8 *self, s32 mode);
#pragma cplusplus on
struct VObj667EE4 { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };
#pragma cplusplus reset

#pragma dont_inline on
void DreamDraftMenu_UpdateOptions(u8 *arg0);
void DreamDraftMenu_UpdatePlayers(u8 *arg0);
void DreamDraftMenu_OpenSearch(u8 *arg0);
void DreamDraftMenu_WaitAutoAnswer(u8 *arg0);
void DreamDraftMenu_WaitTeamChange(u8 *arg0);
void DreamDraftMenu_OpenOptions(struct VObj652B *arg0);
void DreamDraftMenu_WaitPickAnswer(u8 *arg0);
void DreamDraftMenu_RunRound(u8 *arg0);
void DreamDraftMenu_WaitNotice(u8 *arg0);
void DreamDraftMenu_WaitExitAnswer(u8 *arg0);
void DreamDraftMenu_WaitContinueAnswer(u8 *arg0);

/* Changes the step the Dream Draft is in, and keeps the one before. */
void DreamDraftMenu_SetStep(void *arg0, s32 arg1) {
    Unk6675DC tbl;
    Unk6675DCEntry sel;
    M2C_FIELD(arg0, s32 *, 0x2BE4) = M2C_FIELD(arg0, s32 *, 0x2BE0);
    M2C_FIELD(arg0, s32 *, 0x2BE0) = arg1;
    tbl = (*(Unk6675DC *)lbl_1_rodata_40890);
    sel = tbl.e[M2C_FIELD(arg0, s32 *, 0x2BE0)];
    DreamDraftMenu_CopyStep(arg0, &sel);
}

/* Keeps the function of the step of the Dream Draft. */
void DreamDraftMenu_CopyStep(void *__restrict arg0, Unk6675DCEntry *__restrict arg1) {
    Unk6675DCEntry *__restrict dst = (Unk6675DCEntry *)((u8 *)arg0 + 0x2B98);
    dst->unk0 = arg1->unk0;
    dst->unk4 = arg1->unk4;
    dst->unk8 = arg1->unk8;
}

#pragma dont_inline reset
#pragma cplusplus  on
class VX66767C { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); };
static inline void a66767C(void *o, s32 x) { ((VX66767C *)o)->v10(x); }
#pragma cplusplus reset
#pragma inline_depth(8)
#pragma dont_inline off
typedef struct { u8 p[0x402C]; void *o[4]; } S66767C;
/* Moves through the four options of the Dream Draft: pick, search, see the picks or leave it to the computer. */
void DreamDraftMenu_UpdateOptions(u8 *self) {
    u8 DreamDraftTeam_GetFielderCount(void *arg0);
    void PlayerCard_SetInputLocked(void *, s32);
    void PlayerCard_SetVisible(void *, s32);
    void DreamDraftMenu_ShowPlayer(void *arg0);
    u8 DreamDraftTeam_GetPitcherCount(void* arg0);
    s32 flag = 0;
    CursorFrame_SetStill(*(s32 *)(self + 0x2D1C), 1);
    TeamPicker_SetInactive(*(void **)(self + 0x345C), 1);
    TeamPicker_SetInactive(*(void **)(self + 0x3460), 1);
    CursorFrame_SetStill(*(s32 *)(self + 0x2D20), 0);
    ((s32 (*)())PlayerCard_SetVisible)(*(void **)(self + 0x3458), 0);
    ((s32 (*)())PlayerCard_SetInputLocked)(*(void **)(self + 0x3458), 1);
    if (self[0x2BD2] != 0) {
        *(s32 *)(self + 0x2BB8) = 2;
        ((void (*)(void *, void *))Pane_SetPos)(*(void **)(self + 0x2D20), ((void *(*)(void *))Pane_GetPos)(*(void **)(self + 0x4024)));
        flag = 1;
    }
    if (Input_IsAcceptPressed(0)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        flag = 1;
    }
    if (flag) {
        s32 i;
        CursorFrame_SetStill(*(s32 *)(self + 0x2D20), 1);
        for (i = 0; i < 4; i++) {
            if (i != *(s32 *)(self + 0x2BB8)) a66767C(((S66767C *)self)->o[i], 1);
        }
        DreamDraftMenu_SetStep(self, *(s32 *)(self + 0x2BB8) + 1);
        switch (*(s32 *)(self + 0x2BE0)) {
        case 4:
            YesNoWindow_SetText(*(void **)(self + 0x2F8C), Text_GetSeasonText(0x11, 2), 1, 1, 0x19);
            YesNoWindow_Open(*(void **)(self + 0x2F8C), 1, 1);
            break;
        case 1:
        case 3:
            DreamDraftMenu_FillPlayers(self, (s32)*(void **)(self + 0x2BE0));
            ScrollList_SetIndex(*(void **)(self + 0x2FA0), 0, 1, 1);
            DreamDraftMenu_ShowPlayer(self);
            break;
        }
    } else if (Input_IsCancelPressed(0)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        CursorFrame_SetStill(*(s32 *)(self + 0x2D20), 1);
        if (DreamDraftTeam_GetPitcherCount(draftTeams666FDC) >= 1 && DreamDraftTeam_GetFielderCount(draftTeams666FDC) >= 9) {
            YesNoWindow_SetText(*(void **)(self + 0x2F8C), Text_GetSeasonText(0x11, 6), 1, 1, 0x19);
            self[0x2BA4] = 1;
            DreamDraftMenu_SetStep(self, 0xB);
        } else {
            YesNoWindow_SetText(*(void **)(self + 0x2F8C), Text_GetSeasonText(0x11, 1), 1, 1, 0x19);
            DreamDraftMenu_SetStep(self, 0xA);
        }
        YesNoWindow_Open(*(void **)(self + 0x2F8C), 1, 1);
    } else if (Input_IsLeftPressed(0)) {
        if (--*(s32 *)(self + 0x2BB8) < 0) *(s32 *)(self + 0x2BB8) = 3;
        ((void (*)(void *, void *))Pane_SetPos)(*(void **)(self + 0x2D20), ((void *(*)(void *))Pane_GetPos)(((void **)(self + 0x401C))[*(s32 *)(self + 0x2BB8)]));
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsRightPressed(0)) {
        if (++*(s32 *)(self + 0x2BB8) == 4) *(s32 *)(self + 0x2BB8) = 0;
        ((void (*)(void *, void *))Pane_SetPos)(*(void **)(self + 0x2D20), ((void *(*)(void *))Pane_GetPos)(((void **)(self + 0x401C))[*(s32 *)(self + 0x2BB8)]));
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsDeletePressed(0)) {
        DreamDraftMenu_SetStep(self, 6);
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
    } else if (Input_IsHelpPressed()) {
        SeasonScreen_OpenHelpOverlay(self);
    }
}
#pragma inline_depth(smart)
#pragma dont_inline reset


#pragma dont_inline on
u8 DreamDraftTeam_GetPitcherCount(void* arg0) {
    return *(u8*)((u8*)arg0 + 0x54);
}
typedef struct { u8 pad[0x402C]; void *a[4]; } S667A08;
s32 DreamDraftMenu_CanPickPlayer(u8 *p);
void DreamDraftMenu_SetStep(void *arg0, s32 arg1);
void DreamDraftMenu_ShowPlayer(void *arg0);
s32 ScrollList_DidSelectionChange(void *);
s32 TeamPicker_HandleInput(void *);
void PlayerCard_SetVisible(void *, s32);
void PlayerCard_SetInputLocked(void *, s32);
#pragma cplusplus on
struct V667A08 { virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual s32 v3C(); };
static inline void v10667A08(void *p, s32 a) { ((V667A08 *)p)->v10(a); }
static inline s32 v3C667A08(void *p) { return ((V667A08 *)p)->v3C(); }
#pragma cplusplus reset
#define P(o) (*(void **)(arg0 + (o)))
#define I(o) (*(s32 *)(arg0 + (o)))
#pragma inline_depth(8)
#pragma dont_inline off
/* Moves through the players of a team in the Dream Draft and picks one. */
void DreamDraftMenu_UpdatePlayers(u8 *arg0) {
    void *p;
    s32 i;
    CursorFrame_SetStill(I(0x2D20), 1);
    CursorFrame_SetStill(I(0x2D1C), 0);
    TeamPicker_SetInactive(((void **)(arg0 + 0x345C))[I(0x2D18)], 0);
    if (ScrollList_DidSelectionChange(P(0x2FA0)) != 0) {
        DreamDraftMenu_ShowPlayer(arg0);
    }
    if (v3C667A08(P(0x2FA0)) != 0) {
        return;
    }
    if (Input_IsAcceptPressed(0) != 0 && I(0x2BE0) == 1) {
        if (DreamDraftMenu_CanPickPlayer(arg0) != 0) {
            p = Text_GetSeasonText(0x11, 0xB);
            YesNoWindow_SetText(P(0x2F8C), p, 1, 1, 0x19);
            YesNoWindow_Open(P(0x2F8C), 1, 1);
            CursorFrame_SetStill(I(0x2D1C), 1);
            TeamPicker_SetInactive(P(0x345C), 1);
            TeamPicker_SetInactive(P(0x3460), 1);
            DreamDraftMenu_SetStep(arg0, 7);
        } else {
            CursorFrame_SetStill(I(0x2D1C), 1);
            TeamPicker_SetInactive(P(0x345C), 1);
            TeamPicker_SetInactive(P(0x3460), 1);
            DreamDraftMenu_SetStep(arg0, 9);
        }
    } else if (Input_IsCancelPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        if (*(u8 *)(arg0 + 0x2BD2) != 0) {
            p = Text_GetSeasonText(0x11, 6);
            YesNoWindow_SetText(P(0x2F8C), p, 1, 1, 0x19);
            YesNoWindow_Open(P(0x2F8C), 1, 1);
            CursorFrame_SetStill(I(0x2D1C), 1);
            TeamPicker_SetInactive(P(0x345C), 1);
            TeamPicker_SetInactive(P(0x3460), 1);
            DreamDraftMenu_SetStep(arg0, 0xB);
        } else {
            for (i = 0; i < 4; i++) {
                v10667A08(((S667A08 *)arg0)->a[i], 0);
            }
            DreamDraftMenu_SetStep(arg0, 0);
        }
    } else if (Input_IsDataPressed(0) != 0) {
        PlayerCard_ShowById(arg0, ((u16 *)(arg0 + 0x2BEC))[ScrollListBase_GetIndex(P(0x2FA0))]);
    } else if (TeamPicker_HandleInput(((void **)(arg0 + 0x345C))[I(0x2D18)]) != 0) {
        ScrollList_SetCursorStill(P(0x2FA0), 1);
        PlayerCard_SetVisible(P(0x3458), 0);
        PlayerCard_SetInputLocked(P(0x3458), 1);
        DreamDraftMenu_SetStep(arg0, 5);
    } else if (Input_IsDeletePressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        DreamDraftMenu_SetStep(arg0, 6);
    } else if (Input_IsHelpPressed() != 0) {
        SeasonScreen_OpenHelpOverlay(arg0);
    }
}
#undef P
#undef I
#pragma inline_depth(smart)
#pragma dont_inline reset

/* Tells whether the user can pick the player under the cursor, and says why not. */
s32 DreamDraftMenu_CanPickPlayer(u8 *p) {
    s32 ok = 0;
    s32 team = *(s32 *)(p + 0x2BD8);
    s32 *tbl;
    u32 idx;
    if (team > 0x20) return 0;
    tbl = (s32 *)DreamDraftMenu_GetTeamTable(p, team);
    idx = ScrollListBase_GetIndex(*(void **)(p + 0x2FA0));
    if (idx < (u32)Roster_GetTeamSize((void *)team, 0x2C) && tbl[idx] == 0x2C) {
        u16 id = fn_1_107A00((void *)team, idx, 0x2C);
        if (id != 0) {
            if ((u8)PlayerTable_GetMainPosition(id) == 1) {
                if (DreamDraftTeam_CanPickPitcher(draftTeams666FDC, (u8)draftRounds669520) != 0) {
                    ok = 1;
                } else {
                    MessageWindow_SetText(*(void **)(p + 0x2F90), Text_GetSeasonText(0x11, 4), 1);
                    MessageWindow_Open(*(void **)(p + 0x2F90), 1, 1);
                }
            } else {
                if (DreamDraftTeam_CanPickFielder(draftTeams666FDC, (u8)draftRounds669520) != 0) {
                    ok = 1;
                } else {
                    MessageWindow_SetText(*(void **)(p + 0x2F90), Text_GetSeasonText(0x11, 5), 1);
                    MessageWindow_Open(*(void **)(p + 0x2F90), 1, 1);
                }
            }
        }
    }
    if (ok != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
    } else {
        Sound_PlayEffect(Engine_GetSound(), 0x1003);
    }
    return ok;
}


u8 DreamDraftTeam_GetFielderCount(void *arg0) { return *((u8 *)arg0 + 0x55); }

extern void DreamDraftMenu_AssignPlayers(u8 *self);
/* Waits for a notice to close; when the draft is over hands out the players and leaves. */
void DreamDraftMenu_WaitNotice(u8 *arg0) {
    if (Window_IsMoving(*(void **)(arg0 + 0x2F90)) == 0) {
        if (*(u8 *)(arg0 + 0x2BA4) != 0) {
            DreamDraftMenu_AssignPlayers(arg0);
            DreamDraftMenu_FreeDraft();
            SeasonScreen_FinishWithSound(arg0, 1, 0);
        } else {
            DreamDraftMenu_SetStep(arg0, *(s32 *)(arg0 + 0x2BE4));
        }
    }
}

extern int ScrollListBase_GetIndex();
extern void DreamDraftMenu_MarkPicked(void *, s32, s32, u16);
extern void DreamDraftPool_RemovePlayer(u32);
extern void DreamDraftTeam_AddPick(u8 *, u16);
extern void DreamDraftMenu_DrawTotals(u8 *);
extern void Window_StartOpening(s32);
#pragma cplusplus on
/* Waits for the answer to "Pick this player?" and gives him to the user's team. */
extern "C" void DreamDraftMenu_WaitPickAnswer(u8 *arg0) {
    if (YesNoWindow_IsWaiting(*(s32 *)(arg0 + 0x2F8C)) == 0) {
        if (YesNoWindow_IsCancelled(*(s32 *)(arg0 + 0x2F8C)) != 0) {
            DreamDraftMenu_SetStep(arg0, 1);
        } else if (YesNoWindow_ReadAnswer(*(s32 *)(arg0 + 0x2F8C)) != 0) {
            s32 i = ((s32 (*)(s32))ScrollListBase_GetIndex)(*(s32 *)(arg0 + 0x2FA0));
            u16 v = ((u16 *)(arg0 + 0x2BEC))[i];
            DreamDraftMenu_MarkPicked(arg0, *(s32 *)(arg0 + 0x2BD8), *(s32 *)(arg0 + 0x2BD4), (u16)i);
            DreamDraftTeam_AddPick(draftTeams666FDC, v);
            DreamDraftPool_RemovePlayer(v);
            DreamDraftMenu_DrawTotals(arg0);
            *(s32 *)(arg0 + 0x2BC0) = 1;
            Window_StartOpening(*(s32 *)(arg0 + 0x4040));
            (*(VObj667EE4 **)(arg0 + 0x2F94))->vf10(1);
            DreamDraftMenu_SetStep(arg0, 8);
        } else {
            DreamDraftMenu_SetStep(arg0, 1);
        }
        DreamDraftMenu_FillPlayers(arg0, 1);
    }
}
#pragma cplusplus reset

#pragma dont_inline reset

/* Notes which team has picked a player. */
void DreamDraftMenu_MarkPicked(void *arg0, s32 arg1, s32 arg2, u16 arg3) {
    *(s32 *)(DreamDraftMenu_GetTeamTable(arg0, arg1) + arg3 * 4) = arg2;
    draftTotal666FDC--;
}

/* Gives the table that tells who picked each player of a team. */
u8 *DreamDraftMenu_GetTeamTable(void *arg0, s32 arg1) {
    return (u8 *)draftTable666FDC[arg1];
}

#pragma function_align 4
/* Gives the players a team has picked so far. */
void *DreamDraftMenu_GetTeamPicks(u8 *arg0, s32 arg1) {
    u32 n = *(u32 *)(arg0 + 0x2BBC);
    s32 *p = lbl_1_bss_228C8[0];
    u32 i;
    for (i = 0; i < n; i++) {
        if (arg1 == *p) {
            return (void *)DreamDraftTeam_GetPicks((s32)(draftTeams666FDC + i * 0x5C));
        }
        p++;
    }
    return 0;
}
#pragma function_align reset
s32 DreamDraftTeam_GetPicks(s32 arg0) {
    return arg0 + 4;
}

/* Writes the round and the pitchers, fielders and salaries the user has picked. */
void DreamDraftMenu_DrawTotals(u8 *arg0) {
    s32 r;
    DreamDraftMenu_DrawRound(arg0);
    *(s32 *)(arg0 + 0x2BA8) = DreamDraftTeam_GetPitcherCount(draftTeams666FDC);
    NumberText_SetValue(*(void **)(arg0 + 0x2F84), *(s32 *)(arg0 + 0x2BA8), 1, 0);
    *(s32 *)(arg0 + 0x2BAC) = DreamDraftTeam_GetFielderCount(draftTeams666FDC);
    NumberText_SetValue(*(void **)(arg0 + 0x2F80), *(s32 *)(arg0 + 0x2BAC), 1, 0);
    r = DreamDraftTeam_CalcPayroll(draftTeams666FDC);
    *(s32 *)(arg0 + 0x2BB0) = r;
    NumberText_SetValue(*(void **)(arg0 + 0x2F88), r, 1, 0);
}

#pragma cplusplus on
/* Waits for the answer to "Leave picking to the computer?" and starts it. */
extern "C" void DreamDraftMenu_WaitAutoAnswer(u8 *arg0) {
    s32 i;
    u8 *q;
    if (YesNoWindow_IsWaiting(*(s32 *)(arg0 + 0x2F8C)) == 0) {
        if (YesNoWindow_IsCancelled(*(s32 *)(arg0 + 0x2F8C)) != 0) {
            q = arg0;
            for (i = 0; i < 4; i++) {
                (*(VObj668144 **)(q + 0x402C))->vf10(0);
                q += 4;
            }
            DreamDraftMenu_SetStep(arg0, 0);
        } else if (YesNoWindow_ReadAnswer(*(s32 *)(arg0 + 0x2F8C)) != 0) {
            *(u8 *)(arg0 + 0x2BD0) = 1;
            *(s32 *)(arg0 + 0x2BC0) = 0;
            Window_StartOpening(*(s32 *)(arg0 + 0x4040));
            (*(VObj668144 **)(arg0 + 0x2F94))->vf10(1);
            DreamDraftMenu_SetStep(arg0, 8);
        } else {
            *(u8 *)(arg0 + 0x2BD0) = 0;
            q = arg0;
            for (i = 0; i < 4; i++) {
                (*(VObj668144 **)(q + 0x402C))->vf10(0);
                q += 4;
            }
            DreamDraftMenu_SetStep(arg0, 0);
        }
    }
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void Memory_DeleteArray(s32);
extern "C" void DreamDraftMenu_SetSearchList(void *arg0, void *arg1);
extern "C" void DreamDraftMenu_SetSearchCount(void *arg0, s32 arg1);
#pragma dont_inline on
extern "C" void *Memory_NewArray(s32);
/* Opens the player search with the players nobody has picked yet. */
extern "C" void DreamDraftMenu_OpenSearch(u8 *p) {
    u16 *list = (u16 *)Memory_NewArray((*(s32 *)(p + 0x2BC4) + (*(s32 *)(p + 0x2BBC) - 1) * 0x2C) * 2);
    s32 count = 0;
    s32 i;
    SeasonTradeState_Open();
    SearchSession_SetMode(SeasonTradeState_GetSearch(), 4);
    for (i = 0; i < *(s32 *)(p + 0x2BBC); i++) {
        s32 team = lbl_1_bss_228C8[0][i];
        u32 n = Roster_GetTeamSize((void *)team, 0x2C);
        s32 *tbl = (s32 *)DreamDraftMenu_GetTeamTable(p, team);
        u32 j;
        for (j = 0; j < n; j++) {
            if (tbl[j] == 0x2C) {
                list[count++] = fn_1_107A00((void *)team, j, 0x2C);
            }
        }
    }
    DreamDraftMenu_SetSearchCount(SeasonTradeState_Get(), count);
    DreamDraftMenu_SetSearchList(SeasonTradeState_Get(), list);
    if (list != 0) Memory_DeleteArray((s32)list);
    ((Obj64996C *)p)->vC0(0xCB, 0);
    Screen_SetState(p, 7);
}
#pragma cplusplus reset
#pragma dont_inline reset


extern s32 TeamPicker_IsMoving(void *);
extern void *SeasonTeamPicker_GetTeam(void *);
extern void DreamDraftMenu_FillPlayers(u8 *self, s32 mode);
extern void DreamDraftMenu_ShowPlayer(void *);
/* Tells the search how many players it can look through. */
void DreamDraftMenu_SetSearchCount(void *arg0, s32 arg1) {
    *(s32 *)((u8 *)arg0 + 0x134AC) = arg1;
}

/* Gives the search the players it can look through. */
void DreamDraftMenu_SetSearchList(void *arg0, void *arg1) {
    memcpy((u8 *)arg0 + 4, arg1, 0xBC8);
}

/* Waits for the team bar to stop and fills the list with the players of the new team. */
void DreamDraftMenu_WaitTeamChange(u8 *arg0) {
    if (TeamPicker_IsMoving(*(void **)(arg0 + *(s32 *)(arg0 + 0x2D18) * 4 + 0x345C)) == 0) {
        *(void **)(arg0 + *(s32 *)(arg0 + 0x2D18) * 4 + 0x2BD8) = SeasonTeamPicker_GetTeam(*(void **)(arg0 + *(s32 *)(arg0 + 0x2D18) * 4 + 0x345C));
        DreamDraftMenu_FillPlayers(arg0, *(s32 *)(arg0 + 0x2BE4));
        ScrollList_SetCursorStill(*(void **)(arg0 + 0x2FA0), 0);
        ScrollList_SetIndex(*(void **)(arg0 + 0x2FA0), 0, 1, 1);
        DreamDraftMenu_ShowPlayer(arg0);
        DreamDraftMenu_SetStep(arg0, *(s32 *)(arg0 + 0x2BE4));
    }
}

#pragma cplusplus on
/* Opens the screen of the settings of the season from the Dream Draft. */
extern "C" void DreamDraftMenu_OpenOptions(VObj652B *arg0) {
    arg0->vfC0(0xCA, 0);
    Screen_SetState(arg0, 7);
}
#pragma cplusplus reset
#pragma dont_inline on
#pragma cplusplus on
class M6684B8 { public:
    virtual void p08();
    virtual void p0C();
    virtual void p10();
    virtual void p14();
    virtual void p18();
    virtual void p1C();
    virtual void p20();
    virtual void p24();
    virtual void p28();
    virtual void p2C();
    virtual void p30();
    virtual void p34();
    virtual void p38();
    virtual void p3C();
    virtual void p40();
    virtual void p44();
    virtual void p48();
    virtual void p4C();
    virtual void p50();
    virtual void p54();
    virtual void p58();
    virtual s32 v5C();
    virtual void v60();
};
class O6684B8 { public:
    virtual void p08();
    virtual void p0C();
    virtual void v10(s32);
};
class T6684B8 { public:
    virtual void p08();
    virtual void p0C();
    virtual void p10();
    virtual void p14();
    virtual void p18();
    virtual void p1C();
    virtual void p20();
    virtual s32 v24(u16);
};
extern "C" {
s32 Input_IsCancelPressed(s32);
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);
void *RosterPlan_GetShared(void);
void RosterPlan_Reset(void *);
s32 DreamDraftTeam_GetPicks(s32 arg0);
void RosterPlan_AddPlayers(void *, s32);
void fn_1_668920(void *arg0, s32 arg1);
u8 DreamDraftTeam_GetFielderQuota(void *arg0);
void fn_1_668928(u8 *arg0, s32 arg1);
u8 DreamDraftTeam_GetPitcherQuota(void *arg0);
void fn_1_668938(u8 *arg0, s32 arg1);
void DreamDraftMenu_SplitPicks(u8 *arg0);
void RosterPlan_AssignRoles(void *, s32, s32);
s32 DreamDraftPool_PickForShortRound(s32, s32);
s32 DreamDraftPool_PickForRound(s32, s32);
void DreamDraftTeam_AddPick(u8 *arg0, u16 arg1);
s32 Roster_FindPlayerSlotIndex(u16);
void *Season_GetMode(void);
void DreamDraftMenu_MarkPicked(void *arg0, s32 arg1, s32 arg2, u16 arg3);
void DreamDraftMenu_FillPlayers(u8 *self, s32 mode);
void DreamDraftWindow_ShowPickedPlayer(void *, u16);
void DreamDraftWindow_ShowPickingTeam(void *, s32);
void fn_1_57139C(void *, u8);
void DreamDraftMenu_DrawRound(void *arg0);
void DreamDraftMenu_DrawTotals(u8 *arg0);
void DreamDraftMenu_SetStep(void *arg0, s32 arg1);
void *Text_GetSeasonText(s32, s32);
void MessageWindow_SetText(void *, void *, s32);
void MessageWindow_Open(void *, s32, s32);
}

/* Runs a round of the Dream Draft: each team picks in turn, and then the next round begins. */
extern "C" void DreamDraftMenu_RunRound(u8 *self)
{
    s32 n;
    if ((*(M6684B8 **)(self + 0x4040))->v5C()) {
        fn_1_57139C(*(void **)(self + 0x4040), self[0x2BD1]);
    } else {
        return;
    }
    if (Input_IsCancelPressed(0) != 0 && self[0x2BD0] != 0 && self[0x2BD1] == 0 && self[0x2BA4] == 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        self[0x2BD1] = 1;
    }
    if (*(s32 *)(self + 0x2BC0) < *(s32 *)(self + 0x2BBC) - 1) {
        s32 id;
        if (draftRound669520 >= (draftShort666FDC != 0 ? 0xA : 0x18) || (self[0x2BD0] != 0 && *(s32 *)(self + 0x2BC0) == 0)) {
            void *p = RosterPlan_GetShared();
            RosterPlan_Reset(p);
            RosterPlan_AddPlayers(p, DreamDraftTeam_GetPicks((s32)(draftTeams666FDC + *(s32 *)(self + 0x2BC0) * 0x5C)));
            fn_1_668920(p, lbl_1_bss_228C8[0][*(s32 *)(self + 0x2BC0)]);
            fn_1_668928((u8 *)p, DreamDraftTeam_GetFielderQuota(draftTeams666FDC + *(s32 *)(self + 0x2BC0) * 0x5C));
            fn_1_668938((u8 *)p, DreamDraftTeam_GetPitcherQuota(draftTeams666FDC + *(s32 *)(self + 0x2BC0) * 0x5C));
            DreamDraftMenu_SplitPicks(self);
            RosterPlan_AssignRoles(p, 0, 1);
        }
        if (draftShort666FDC != 0) {
            id = DreamDraftPool_PickForShortRound(lbl_1_bss_228C8[0][*(s32 *)(self + 0x2BC0)], draftRound669520);
        } else {
            id = DreamDraftPool_PickForRound(lbl_1_bss_228C8[0][*(s32 *)(self + 0x2BC0)], draftRound669520);
        }
        DreamDraftTeam_AddPick(draftTeams666FDC + *(s32 *)(self + 0x2BC0) * 0x5C, id);
        n = (u16)Roster_FindPlayerSlotIndex(id);
        DreamDraftMenu_MarkPicked(self, ((T6684B8 *)Season_GetMode())->v24(id), lbl_1_bss_228C8[0][*(s32 *)(self + 0x2BC0)], n);
        DreamDraftMenu_FillPlayers(self, *(s32 *)(self + 0x2BE8));
        DreamDraftWindow_ShowPickedPlayer(*(void **)(self + 0x4040), id);
        DreamDraftWindow_ShowPickingTeam(*(void **)(self + 0x4040), lbl_1_bss_228C8[0][*(s32 *)(self + 0x2BC0)]);
        (*(s32 *)(self + 0x2BC0))++;
        return;
    }
    self[0x2BD2] = ++draftRound669520 >= draftRounds669520;
    DreamDraftMenu_DrawRound(self);
    *(s32 *)(self + 0x2BC0) = 0;
    if (self[0x2BD0] != 0) {
        DreamDraftMenu_DrawTotals(self);
        if (self[0x2BD1] != 0) {
            self[0x2BD0] = 0;
            self[0x2BD1] = 0;
            for (n = 0; n < 4; n++) { u8 *p = self + n * 4; (*(O6684B8 **)(p + 0x402C))->v10(0); }
            (*(O6684B8 **)(self + 0x2F94))->v10(0);
            (*(M6684B8 **)(self + 0x4040))->v60();
            DreamDraftMenu_SetStep(self, 0);
        }
    } else if (self[0x2BA4] != 0) {
        *(s32 *)(self + 0x2BC0) = 1;
    } else {
        (*(O6684B8 **)(self + 0x2F94))->v10(0);
        (*(M6684B8 **)(self + 0x4040))->v60();
        DreamDraftMenu_SetStep(self, 1);
    }
    if (self[0x2BD2] != 0) {
        self[0x2BD0] = 0;
            self[0x2BD1] = 0;
            for (n = 0; n < 4; n++) { u8 *p = self + n * 4; (*(O6684B8 **)(p + 0x402C))->v10(0); }
            (*(O6684B8 **)(self + 0x2F94))->v10(0);
            (*(M6684B8 **)(self + 0x4040))->v60();
        MessageWindow_SetText(*(void **)(self + 0x2F90), Text_GetSeasonText(0x11, 0), 1);
        MessageWindow_Open(*(void **)(self + 0x2F90), 1, 1);
        *(s32 *)(self + 0x2BE0) = 0;
        DreamDraftMenu_SetStep(self, 9);
    }
}
#pragma cplusplus reset
#pragma dont_inline reset


void fn_1_668920(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 4) = arg1;
}

void fn_1_668928(u8 *arg0, s32 arg1) { *(s32 *)(arg0 + 0x84) = arg1; }

u8 DreamDraftTeam_GetFielderQuota(void *arg0) {
    return *(u8*)((u8*)arg0 + 0x57);
}

void fn_1_668938(u8 *arg0, s32 arg1) { *(s32 *)(arg0 + 0x88) = arg1; }

u8 DreamDraftTeam_GetPitcherQuota(void *arg0) {
    return *(u8*)((u8*)arg0 + 0x58);
}

extern void *NumberMap_Create(void *);
extern void *NumberMap_Destroy(void *, int);
extern void NumberMap_Insert(void *, void *, void *, void *);
extern int PlayerTable_IsFielder(void *);
extern void PlayerSearch_SetCandidates(u8 *, s32, s32, u8);
extern u8 DreamDraftTeam_GetPickCount(void *);
extern void *fn_1_668A74(u8 *);
extern void *fn_1_668A7C(u8 *);
extern u16 DreamDraftTeam_GetPickPlayer(u8 *, u8);
/* Splits what a team has picked into fielders and pitchers, so that the machine knows what it lacks. */
void DreamDraftMenu_SplitPicks(u8 *arg0) {
    u8 a[16];
    u8 b[16];
    u16 v = 0;
    u8 outA[4];
    u8 outB[4];
    u32 i;
    u8 *manager;

    NumberMap_Create(a);
    NumberMap_Create(b);
    for (i = 0; i < DreamDraftTeam_GetPickCount(draftTeams666FDC + *(s32 *)(arg0 + 0x2BC0) * 0x5C); i++) {
        v = DreamDraftTeam_GetPickPlayer(draftTeams666FDC + *(s32 *)(arg0 + 0x2BC0) * 0x5C, i);
        if (PlayerTable_IsFielder((void *)(u32)v)) {
            NumberMap_Insert(outA, a, &v, &v);
        } else {
            NumberMap_Insert(outB, b, &v, &v);
        }
    }
    manager = (u8 *)RosterPlan_GetShared();
    PlayerSearch_SetCandidates(fn_1_668A74(manager), (s32)a, 1, 1);
    PlayerSearch_SetCandidates(fn_1_668A7C(manager), (s32)b, 2, 1);
    NumberMap_Destroy(b, -1);
    NumberMap_Destroy(a, -1);
}

u8 DreamDraftTeam_GetPickCount(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x56);
}

void *fn_1_668A74(u8 *arg0) { return arg0 + 0xEC; }

void *fn_1_668A7C(u8 *arg0) { return arg0 + 0x1BC8; }

#pragma opt_propagation off
/* Writes the round with its ending: 1st, 2nd, 3rd or th. */
void DreamDraftMenu_DrawRound(void *arg0) {
    s32 n = draftRound669520 + 1;
    s32 idx;
    s32 *tbl;
    if (n > draftRounds669520) {
        n = draftRounds669520;
    }
    NumberText_SetValue(*(void **)((u8 *)arg0 + 0x2F7C), n, 1, 0);
    switch (n % 10) {
    case 1:
        idx = 0;
        if (n == 11) {
            idx = 3;
        }
        break;
    case 2:
        idx = 1;
        if (n == 12) {
            idx = 3;
        }
        break;
    case 3:
        idx = 2;
        if (n == 13) {
            idx = 3;
        }
        break;
    default:
        idx = 3;
        break;
    }
    idx *= 4;
    tbl = suffixPicture669520;
    Picture_Load(*(void **)((u8 *)arg0 + 0x403C), 0xD4B, *(s32 *)((u8 *)tbl + idx));
}
#pragma opt_propagation reset
void Roster_ReplanTeam(void *);
void *Roster_GetSlot(void *, s32);
u32 Roster_GetSlotPlayerId(void *);
s32 Roster_GetTeamSize(void *, s32);
u32 fn_1_107A00(void *, s32, s32);
void *SeasonPracticeManager_Get(void);
u8 *DreamDraftMenu_GetTeamTable(void *arg0, s32 arg1);
u8 DreamDraftTeam_GetPickCount(void *arg0);
u16 DreamDraftTeam_GetPickPlayer(u8 *arg0, u8 arg1);
void *SeasonSetup_Get(void);
void *Roster_GetManager(void);
void SeasonSetup_SetDreamDraftDone(u8 *arg0);
void *PlayerMover_Get(void);
void SeasonPracticeManager_RemoveAllPlayers(void *);
void PlayerMover_TakeOut(void *, u16, void *);
void PlayerMover_PutIn(void *, u16, s32);
void Player_RefreshConditionList(void *);
void Roster_RefreshPlayerTeams(void);
void PlayerMover_Free(void);
void Rotation_Build(void *);
void Rotation_ResetAllTeams(void);
#pragma cplusplus on
struct W668B84 { u8 pad[0x34D0]; virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); };
#define COUNT (*(u32 *)(self + 0x2BBC))
#define LIST (*(s32 **)(self + 0x2BB4))
#define PICK (i == COUNT - 1 ? 0x20 : LIST[i])
#pragma dont_inline on
/* When the Dream Draft ends, moves every player to the team that picked him and the rest to the players without a
   club. */
extern "C" void DreamDraftMenu_AssignPlayers(u8 *self) {
    u16 list[0x98];
    if (draftDone666FDC == 0) {
        u32 n = 0;
        void *p;
        {
            u32 i;
            for (i = 0; i < COUNT; i++) {
                s32 *q = (s32 *)DreamDraftMenu_GetTeamTable(self, PICK);
                u32 cnt = Roster_GetTeamSize((void *)PICK, 0x2C);
                u32 j;
                for (j = 0; j < cnt; j++) {
                    u32 t = fn_1_107A00((void *)PICK, j, 0x2C);
                    if (q[j] == 0x2C) {
                        list[n++] = t;
                    }
                }
            }
        }
        p = PlayerMover_Get();
        SeasonPracticeManager_RemoveAllPlayers(SeasonPracticeManager_Get());
        {
            u32 i;
            for (i = 0; i < COUNT - 1; i++) {
                u32 j;
                for (j = 0; j < 0x2C; j++) {
                    void *r = Roster_GetSlot((void *)i, j);
                    if (r != 0 && (u16)Roster_GetSlotPlayerId(r) != 0) {
                        s32 id = Roster_GetSlotPlayerId(r);
                        PlayerMover_TakeOut(p, id, r);
                    }
                }
            }
        }
        {
            u32 i;
            for (i = 0; i < 0x1F4; i++) {
                void *r = Roster_GetSlot((void *)0x20, i);
                if (r != 0 && (u16)Roster_GetSlotPlayerId(r) != 0) {
                    s32 id = Roster_GetSlotPlayerId(r);
                    PlayerMover_TakeOut(p, id, r);
                }
            }
        }
        {
            u32 i;
            for (i = 0; i < COUNT - 1; i++) {
                u32 cnt = DreamDraftTeam_GetPickCount(draftTeams666FDC + i * 0x5C);
                u32 j;
                for (j = 0; j < cnt; j++) {
                    PlayerMover_PutIn(p, DreamDraftTeam_GetPickPlayer(draftTeams666FDC + i * 0x5C, j), lbl_1_bss_228C8[0][i]);
                }
            }
        }
        {
            u32 i;
            for (i = 0; i < n; i++) {
                PlayerMover_PutIn(p, list[i], 0x20);
            }
        }
        SeasonPracticeManager_RemoveAllPlayers(SeasonPracticeManager_Get());
        Player_RefreshConditionList(Roster_GetManager());
        ((W668B84 *)Roster_GetManager())->v18();
        Roster_RefreshPlayerTeams();
        PlayerMover_Free();
        Roster_ReplanTeam(*(void **)(self + 0x2BD4));
        Rotation_Build(*(void **)(self + 0x2BD4));
        Rotation_ResetAllTeams();
        draftDone666FDC = 1;
        SeasonSetup_SetDreamDraftDone((u8 *)SeasonSetup_Get());
    }
}
#pragma dont_inline reset
#pragma cplusplus reset
#undef COUNT
#undef LIST
#undef PICK

extern void __destroy_new_array(s32, void *);
extern void Memory_DeleteArray(s32);
extern void DreamDraftPool_Free(void);
extern void SeasonTradeState_Close(void);
/* Notes in the season being prepared that the Dream Draft has been held. */
void SeasonSetup_SetDreamDraftDone(u8 *arg0) {
    arg0[0x112] = 1;
}

#pragma dont_inline on
#pragma dont_inline reset
/* Waits for the answer to "Exit draft. Are you sure?". */
void DreamDraftMenu_WaitExitAnswer(u8 *arg0) {
    if (YesNoWindow_IsWaiting(*(s32 *)(arg0 + 0x2F8C)) == 0) {
        if (YesNoWindow_IsCancelled(*(s32 *)(arg0 + 0x2F8C)) != 0) {
            DreamDraftMenu_SetStep(arg0, *(s32 *)(arg0 + 0x2BE4));
        } else if (YesNoWindow_ReadAnswer(*(s32 *)(arg0 + 0x2F8C)) != 0) {
            DreamDraftMenu_FreeDraft();
            SeasonScreen_FinishWithSound(arg0, 1, 0);
        } else {
            DreamDraftMenu_SetStep(arg0, *(s32 *)(arg0 + 0x2BE4));
        }
    }
}

#pragma cplusplus on
struct VObj668EF4B { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };
extern "C" void Window_StartOpening(s32);
/* Waits for the answer to the question of ending the draft or going on with it. */
extern "C" void DreamDraftMenu_WaitContinueAnswer(u8 *arg0) {
    if (YesNoWindow_IsWaiting(*(s32 *)(arg0 + 0x2F8C)) == 0) {
        if (YesNoWindow_IsCancelled(*(s32 *)(arg0 + 0x2F8C)) != 0) {
            *(u8 *)(arg0 + 0x2BA4) = 0;
            DreamDraftMenu_SetStep(arg0, *(s32 *)(arg0 + 0x2BE4));
        } else if (YesNoWindow_ReadAnswer(*(s32 *)(arg0 + 0x2F8C)) != 0) {
            if (*(u8 *)(arg0 + 0x2BD2) != 0) {
                DreamDraftMenu_AssignPlayers(arg0);
                DreamDraftMenu_FreeDraft();
                SeasonScreen_FinishWithSound(arg0, 1, 0);
            } else {
                *(s32 *)(arg0 + 0x2BC0) = 1;
                Window_StartOpening(*(s32 *)(arg0 + 0x4040));
                (*(VObj668EF4B **)(arg0 + 0x2F94))->vf10(1);
                DreamDraftMenu_SetStep(arg0, 8);
            }
        } else {
            *(u8 *)(arg0 + 0x2BA4) = 0;
            DreamDraftMenu_SetStep(arg0, *(s32 *)(arg0 + 0x2BE4));
        }
    }
}
#pragma cplusplus reset

/* Forgets the Dream Draft and frees its lists. */
void DreamDraftMenu_FreeDraft(void) {
    if (draftRound669520 != -1) {
        draftRound669520 = -1;
        if ((s32)draftTeams666FDC != 0) {
            __destroy_new_array((s32)draftTeams666FDC, DreamDraftTeam_Destroy);
            draftTeams666FDC = 0;
        }
        if (draftTable666FDC != 0) {
            Memory_DeleteArray((s32)draftTable666FDC);
            draftTable666FDC = 0;
        }
        if (lbl_1_bss_228C8[0] != 0) {
            Memory_DeleteArray((s32)lbl_1_bss_228C8[0]);
            lbl_1_bss_228C8[0] = 0;
        }
        DreamDraftPool_Free();
    }
    if (SeasonTradeState_Get() != 0) {
        SeasonTradeState_Close();
    }
}
void TeamPicker_Show(void *, s32);
void PlayerNameCard_ShowPlayer(void *, u16);
void PlayerNameCard_SetMarkVisible(void *, s32);
void SeasonTeamCell_SetTeam(void *, s32, s32, s32);
#pragma cplusplus  on
class V669084 { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); };
static inline void a669084(void *o, s32 x) { ((V669084 *)o)->v10(x); }
#pragma cplusplus reset
typedef struct {
    u8 p0[0x2BEC]; u16 num[1]; u8 p1[0x2D24 - 0x2BEE]; void *f2d24[1]; u8 p2[0x2FA8 - 0x2D28]; void *f2fa8[1];
    u8 p3[0x3200 - 0x2FAC]; void *f3200[1]; u8 p4[0x36BC - 0x3204]; void *f36bc[1]; u8 p5[0x3914 - 0x36C0]; void *f3914[1];
    u8 p6[0x3B6C - 0x3918]; void *f3b6c[1]; u8 p7[0x3DC4 - 0x3B70]; void *f3dc4[1];
} S669084;
#pragma inline_depth(8)
#pragma dont_inline off
/* Fills the list with the players of a team, or with what a team has picked, marking those already taken. */
void DreamDraftMenu_FillPlayers(u8 *self, s32 mode) {
    s32 id;
    s32 *list;
    u16 *nums;
    s32 count;
    s32 n;
    s32 i;
    *(s32 *)(self + 0x2D18) = mode != 1;
    *(s32 *)(self + 0x2BE8) = mode;
    id = ((s32 *)(self + 0x2BD8))[*(s32 *)(self + 0x2D18)];
    list = ((s32 *(*)(void *, s32))DreamDraftMenu_GetTeamTable)(self, id);
    nums = ((u16 *(*)(void *, s32))DreamDraftMenu_GetTeamPicks)(self, id);
    TeamPicker_Show(*(void **)(self + 0x345C), *(s32 *)(self + 0x2D18) == 0);
    TeamPicker_Show(*(void **)(self + 0x3460), *(s32 *)(self + 0x2D18) == 1);
    count = id == 0x20 ? *(s32 *)(self + 0x2BC4) : 0x2C;
    if (*(s32 *)(self + 0x2D18) == 1) count = draftRounds669520;
    ((void (*)(void *, s32, s32))ScrollList_SetCount)(*(void **)(self + 0x2FA0), count, 2);
    n = ((s32 (*)(s32))Roster_CountPlayers)(id);
    for (i = 0; i < count; i++) {
        if (mode == 1) {
            if (i < n) {
                ((S669084 *)self)->num[i] = ((u32 (*)(s32, s32, s32))fn_1_107A00)(id, i, 0x2C);
                a669084(((S669084 *)self)->f3200[i], 1);
                a669084(((S669084 *)self)->f36bc[i], 0);
                a669084(((S669084 *)self)->f3b6c[i], 0);
                if (list[i] != 0x2C) {
                    PlayerNameCard_SetMarkVisible(((S669084 *)self)->f3200[i], 1);
                    a669084(((S669084 *)self)->f3914[i], 0);
                    SeasonTeamCell_SetTeam(((S669084 *)self)->f2fa8[i], list[i], 2, 0);
                    a669084(((S669084 *)self)->f2fa8[i], 1);
                } else {
                    PlayerNameCard_SetMarkVisible(((S669084 *)self)->f3200[i], 0);
                    a669084(((S669084 *)self)->f3914[i], 1);
                    a669084(((S669084 *)self)->f2fa8[i], 0);
                }
            } else {
                ((S669084 *)self)->num[i] = 0;
                a669084(((S669084 *)self)->f36bc[i], 1);
                a669084(((S669084 *)self)->f3b6c[i], 1);
                a669084(((S669084 *)self)->f3914[i], 1);
                a669084(((S669084 *)self)->f2fa8[i], 0);
            }
            a669084(((S669084 *)self)->f2d24[i], 0);
            a669084(((S669084 *)self)->f3dc4[i], 0);
        } else if (mode == 3) {
            ((S669084 *)self)->num[i] = nums[i];
            a669084(((S669084 *)self)->f3914[i], 0);
            a669084(((S669084 *)self)->f2d24[i], 1);
            a669084(((S669084 *)self)->f3dc4[i], 1);
            a669084(((S669084 *)self)->f2fa8[i], 0);
            PlayerNameCard_SetMarkVisible(((S669084 *)self)->f3200[i], 0);
            if (((S669084 *)self)->num[i] != 0) {
                a669084(((S669084 *)self)->f3200[i], 1);
                a669084(((S669084 *)self)->f36bc[i], 0);
                a669084(((S669084 *)self)->f3b6c[i], 0);
            } else {
                a669084(((S669084 *)self)->f3200[i], 0);
                a669084(((S669084 *)self)->f36bc[i], 1);
                a669084(((S669084 *)self)->f3b6c[i], 1);
            }
        }
        if (((S669084 *)self)->num[i] != 0) {
            PlayerNameCard_ShowPlayer(((S669084 *)self)->f3200[i], ((S669084 *)self)->num[i]);
            a669084(((S669084 *)self)->f3200[i], 1);
        } else {
            a669084(((S669084 *)self)->f3200[i], 0);
        }
    }
}
#pragma inline_depth(smart)
#pragma dont_inline reset


/* Shows the card of the player under the cursor of the Dream Draft. */
void DreamDraftMenu_ShowPlayer(void *arg0) {
    s32 i = ScrollListBase_GetIndex(*(s32 *)((u8 *)arg0 + 0x2FA0));
    s32 v = *(u16 *)((u8 *)arg0 + i * 2 + 0x2BEC);
    if (v != 0) {
        SeasonPlayerCard_ShowById(*(void **)((u8 *)arg0 + 0x3458), v);
        PlayerCard_SetVisible(*(void **)((u8 *)arg0 + 0x3458), 1);
        PlayerCard_SetInputLocked(*(void **)((u8 *)arg0 + 0x3458), 0);
    } else {
        PlayerCard_SetVisible(*(void **)((u8 *)arg0 + 0x3458), 0);
        PlayerCard_SetInputLocked(*(void **)((u8 *)arg0 + 0x3458), 1);
    }
}
#pragma cplusplus on
struct V669520 { f32 x, y, z, w; V669520() {} } __attribute__((aligned(16)));
struct O669520 { virtual void v08(); virtual void v0C(); virtual void vf10(s32); };
struct P669520 { virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void vf28(void *); };
typedef struct { u8 a, b, c; } F669520;
typedef struct S669520 {
    u8 p0[0x2BB8];
    s32 x2bb8;
    u8 p1[0x8];
    s32 x2bc4;
    u8 p2[0xA];
    u8 x2bd2;
    u8 p3[0x1];
    void *x2bd4;
    void *x2bd8;
    void *x2bdc;
    u8 p6[0x13C];
    void *x2d1c;
    void *x2d20;
    O669520 *x2d24[150];
    O669520 *x2f7c;
    O669520 *x2f80;
    O669520 *x2f84;
    O669520 *x2f88;
    void *x2f8c;
    void *x2f90;
    O669520 *x2f94;
    O669520 *x2f98;
    O669520 *x2f9c;
    P669520 *x2fa0;
    void *x2fa4;
    void *x2fa8[150];
    void *x3200[150];
    void *x3458;
    void *x345c[2];
    void *x3464[150];
    void *x36bc[150];
    void *x3914[150];
    void *x3b6c[150];
    O669520 *x3dc4[150];
    void *x401c[4];
    O669520 *x402c[4];
    O669520 *x403c;
    void *x4040;
} S669520;
extern "C" {
void PlayerCard_GetNode(void);
void Picture_AddFromFileAt(void);
void TeamPicker_SetPos(void);
void NumberText_SetAlign(void);
void SeasonPlayerCard_New(void);
void Window_AddPanelByPair(void);
void Window_AddPicture(void);
void ScrollList_New(void);
void DreamDraftWindow_New(void);
void ScrollListBase_AddScrollBar(void);
void ScrollListBase_GetRootNode(void);
void ScrollListBase_GetContentNode(void);
void ScrollListBase_GetScrollBarNode(void);
void SeasonTeamCell_New(void);
void SeasonTeamCell_SetTeam(void *, s32, s32, s32);
void SeasonTeamPicker_New(void);
void SeasonTeamPicker_AddSeasonTeam(void);
void SeasonTeamPicker_SetTeam(void *, void *);
void SeasonTeamPicker_AddAllTeams(void);
void NumberText_Create(void);
void NumberText_SetColor(void);
void Pane_SetScaleX(void);
void Picture_SetAutoPos(void);
void Vec_Add(void);
void Vec_Subtract(void);
}
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma legacy_struct_alignment on
const s32 draftFiles666F8C[4] = { 3403, 2783, 0, 0 };
void *const  lbl_1_rodata_40890[36] = {
    0, (void *)0xffffffff, (void *)DreamDraftMenu_UpdateOptions, 0, (void *)0xffffffff,
    (void *)DreamDraftMenu_UpdatePlayers, 0, (void *)0xffffffff, (void *)DreamDraftMenu_OpenSearch, 0,
    (void *)0xffffffff, (void *)DreamDraftMenu_UpdatePlayers, 0, (void *)0xffffffff,
    (void *)DreamDraftMenu_WaitAutoAnswer, 0, (void *)0xffffffff, (void *)DreamDraftMenu_WaitTeamChange, 0,
    (void *)0xffffffff, (void *)DreamDraftMenu_OpenOptions, 0, (void *)0xffffffff,
    (void *)DreamDraftMenu_WaitPickAnswer, 0, (void *)0xffffffff, (void *)DreamDraftMenu_RunRound, 0,
    (void *)0xffffffff, (void *)DreamDraftMenu_WaitNotice, 0, (void *)0xffffffff,
    (void *)DreamDraftMenu_WaitExitAnswer, 0, (void *)0xffffffff, (void *)DreamDraftMenu_WaitContinueAnswer
};

/* Creates everything seen in the Dream Draft: options, team bars, list, numbers, windows and card. */
extern "C" void DreamDraftMenu_BuildParts(void *self_) {
    S669520 *self = (S669520 *)self_;
    s32 i;
    V669520 a[3];
    V669520 v220;
    for (i = 0; i < 4; i++) {
        ((void (*)(void *))Math_ClearVec4)(&v220);
        ((void (*)(void *, void *))Math_CopyVec4_F118)(&v220, &((V669520 (*)(s32, s32))SeasonLayout_GetPicturePosition)(0xD4B, tabPoint669520[i]));
        ((void (*)(void *, s32))Pane_SetRoot)(self->x401c[i] = ((void * (*)(void *, s32, s32, f32, f32))Picture_AddFromFileAt)(((void *(*)(void *, s32))Screen_GetLayer)(self, 0xC), 0xD4B, roundSuffix669520[i], v220.x, v220.y), 0);
        ((void (*)(void *, s32))Pane_SetRoot)(self->x402c[i] = (O669520 *)((void * (*)(void *, s32, s32, f32, f32))Picture_AddFromFileAt)(((void *(*)(void *, s32))Screen_GetLayer)(self, 0xC), 0xD4B, roundShade669520, v220.x, v220.y), 0);
        self->x402c[i]->vf10(0);
    }
    ((void (*)(void *, s32))Pane_SetRoot)(self->x2d20 = ((void * (*)(void *, s32))CursorFrame_New)(((void *(*)(void *, s32))Screen_GetLayer)(self, 0xC), 0), 0);
    ((void (*)(void *, int))CursorFrame_SetSizeKind)(self->x2d20, 6);
    ((void (*)(void *, void *))Pane_SetPos)(self->x2d20, ((void * (*)(void *))Pane_GetPos)(self->x401c[self->x2bb8]));
    V669520 v210;
    ((void (*)(void *))Math_ClearVec4)(&v210);
    ((void (*)(void *, void *))Math_CopyVec4_F118)(&v210, &((V669520 (*)(s32, s32))SeasonLayout_GetPicturePosition)(0xD4B, windowPoint669520));
    ((void (*)(void *, s32))Pane_SetRoot)(self->x2f98 = (O669520 *)((void * (*)(void *))Window_New)(((void *(*)(void *, s32))Screen_GetLayer)(self, 9)), 0);
    ((void (*)(void *, s32, void *, s32, s32))Window_AddPanelByPair)(self->x2f98, 0xD4B, windowSize669520, 0, 0);
    ((void (*)(void *, void *))Pane_SetPos)(self->x2f98, &v210);
    ((void (*)(void *, s32))Pane_SetRoot)(self->x2f9c = (O669520 *)((void * (*)(void *))Window_New)(((void *(*)(void *, s32))Screen_GetLayer)(self, 0xA)), 0);
    ((void (*)(void *, s32, void *, s32, s32))Window_AddPanelByPair)(self->x2f9c, 0xD4B, panelSize669520, 0, 0);
    ((void (*)(void *, s32, s32, s32, s32))Window_AddPicture)(self->x2f9c, 0xD4B, pageLabelA669520, 0, 0);
    ((void (*)(void *, s32, s32, s32, s32))Window_AddPicture)(self->x2f9c, 0xD4B, pageLabelB669520, 0, 0);
    ((void (*)(void *, s32, s32, s32, s32))Window_AddPicture)(self->x2f9c, 0xD4B, pageLabelC669520, 0, 0);
    ((void (*)(void *, s32, s32, s32, s32))Window_AddPicture)(self->x2f9c, 0xD4B, pageLabelD669520[0], 0, 0);
    ((void (*)(void *, s32, s32, s32, s32))Window_AddPicture)(self->x2f9c, 0xD4B, pageLabelE669520[0], 0, 0);
    ((void (*)(void *, s32))Pane_SetRoot)(self->x2f7c = (O669520 *)((void * (*)(void *, s32, s32))NumberText_Create)(((void *(*)(void *, s32))Screen_GetLayer)(self, 0xA), 0, 0x10), 0);
    ((void (*)(void *, void *))Pane_SetPos)(self->x2f7c, &((V669520 (*)(s32, s32))SeasonLayout_GetPicturePosition)(0xD4B, roundPoint669520));
    ((void (*)(void *, s32))NumberText_SetAlign)(self->x2f7c, 1);
    ((void (*)(void *, s32))NumberText_SetColor)(self->x2f7c, 3);
    ((void (*)(void *, s32, s32, s32))NumberText_SetValue)(self->x2f7c, 1, 1, 0);
    ((void (*)(void *, s32))Pane_SetRoot)(self->x403c = (O669520 *)((void * (*)(void *, s32, s32, s32))Picture_AddFromFile)(((void *(*)(void *, s32))Screen_GetLayer)(self, 0xA), 0xD4B, suffixPicture669520[0], 0x400000BC), 0);
    ((void (*)(void *, s32))Picture_SetAutoPos)(self->x403c, 0);
    ((void (*)(void *, s32))Pane_SetRoot)(self->x2f80 = (O669520 *)((void * (*)(void *, s32, s32))NumberText_Create)(((void *(*)(void *, s32))Screen_GetLayer)(self, 0xA), 2, 0x10), 0);
    ((void (*)(void *, void *))Pane_SetPos)(self->x2f80, &((V669520 (*)(s32, s32))SeasonLayout_GetPicturePosition)(0xD4B, tensPoint669520));
    ((void (*)(void *, s32))NumberText_SetAlign)(self->x2f80, 1);
    ((void (*)(void *, s32))NumberText_SetColor)(self->x2f80, 2);
    ((void (*)(void *, s32, s32, s32))NumberText_SetValue)(self->x2f80, 0, 1, 0);
    ((void (*)(void *, s32))Pane_SetRoot)(self->x2f84 = (O669520 *)((void * (*)(void *, s32, s32))NumberText_Create)(((void *(*)(void *, s32))Screen_GetLayer)(self, 0xA), 2, 0x10), 0);
    ((void (*)(void *, void *))Pane_SetPos)(self->x2f84, &((V669520 (*)(s32, s32))SeasonLayout_GetPicturePosition)(0xD4B, unitsPoint669520));
    ((void (*)(void *, s32))NumberText_SetAlign)(self->x2f84, 1);
    ((void (*)(void *, s32))NumberText_SetColor)(self->x2f84, 2);
    ((void (*)(void *, s32, s32, s32))NumberText_SetValue)(self->x2f84, 0, 1, 0);
    ((void (*)(void *, s32))Pane_SetRoot)(self->x2f88 = (O669520 *)((void * (*)(void *, s32, s32))NumberText_Create)(((void *(*)(void *, s32))Screen_GetLayer)(self, 0xA), 2, 0x10), 0);
    ((void (*)(void *, void *))Pane_SetPos)(self->x2f88, &((V669520 (*)(s32, s32))SeasonLayout_GetPicturePosition)(0xD4B, totalPoint669520));
    ((void (*)(void *, s32))NumberText_SetAlign)(self->x2f88, 1);
    ((void (*)(void *, s32))NumberText_SetColor)(self->x2f88, 7);
    ((void (*)(void *, s32, s32, s32))NumberText_SetValue)(self->x2f88, 0, 1, 0);
    V669520 v200 = ((V669520 (*)(s32, s32))SeasonLayout_GetPicturePosition)(0xD4B, cardPoint669520);
    for (s32 k = 0; k < 2; k++) {
        ((void (*)(void *))SeasonTeamPicker_AddAllTeams)(self->x345c[k] = ((void * (*)(void *, void *, s32))SeasonTeamPicker_New)(self, ((void *(*)(void *, s32))Screen_GetLayer)(self, 9), 0xF));
        ((void (*)(void *, V669520 *))TeamPicker_SetPos)(self->x345c[k], &((V669520 (*)(V669520 *, V669520 *))Vec_Add)(&v200, &v210));
    }
    if (self->x2bc4 != 0) {
        ((void (*)(void *, s32))SeasonTeamPicker_AddSeasonTeam)(self->x345c[0], 0x20);
    }
    self->x2fa0 = (P669520 *)((void * (*)(void *, void *, s32))ScrollList_New)(self, ((void *(*)(void *, s32))Screen_GetLayer)(self, 9), 0);
    ((void (*)(void *, s32))Pane_SetRoot)(self->x2d1c = ((void * (*)(void *, s32))CursorFrame_New)(((void * (*)(void *))ScrollListBase_GetRootNode)(self->x2fa0), 0), 0);
    ((void (*)(void *, int))CursorFrame_SetSizeKind)(self->x2d1c, 4);
    V669520 v1f0;
    ((void (*)(void *))Math_ClearVec4)(&v1f0);
    V669520 v1e0;
    ((void (*)(void *))Math_ClearVec4)(&v1e0);
    ((void (*)(void *, void *))Math_CopyVec4_F118)(&v1e0, &((V669520 (*)(s32, s32))SeasonLayout_GetPicturePosition)(0xD4B, rowPoint669520[0]));
    v1f0.x = ((s32 (*)(V669520 *))Rect_GetWidth)(&((V669520 (*)(s32, s32, s32))SeasonLayout_GetIntegerBounds)(0xD4B, rowPoint669520[0], rowPoint669520[1]));
    v1f0.y = ((s32 (*)(V669520 *))Rect_GetHeight)(&((V669520 (*)(s32, s32, s32))SeasonLayout_GetIntegerBounds)(0xD4B, rowPoint669520[0], rowPoint669520[2]));
    F669520 flg = { 1, 0, 1 };
    ((void (*)(void *))Math_ClearVec4)(&a[0]);
    ((void (*)(void *))Math_ClearVec4)(&a[1]);
    ((void (*)(void *))Math_ClearVec4)(&a[2]);
    V669520 v1d0;
    ((void (*)(void *))Math_ClearVec4)(&v1d0);
    V669520 v1c0;
    ((void (*)(void *))Math_ClearVec4)(&v1c0);
    V669520 v1b0;
    ((void (*)(void *))Math_ClearVec4)(&v1b0);
    ((void (*)(void *, void *))Math_CopyVec4_F118)(&v1d0, &((V669520 (*)(s32, s32))SeasonLayout_GetPicturePosition)(0xD4B, rowOrigin669520));
    ((void (*)(void *, void *))Math_CopyVec4_F118)(&a[0], &((V669520 (*)(V669520 *, V669520 *))Vec_Subtract)(&((V669520 (*)(s32, s32))SeasonLayout_GetPicturePosition)(0xD4B, columnPoint669520[0]), &v1d0));
    ((void (*)(void *, void *))Math_CopyVec4_F118)(&a[2], &((V669520 (*)(V669520 *, V669520 *))Vec_Subtract)(&((V669520 (*)(s32, s32))SeasonLayout_GetPicturePosition)(0xD4B, rankPoint669520), &v1d0));
    ((void (*)(void *, void *))Math_CopyVec4_F118)(&v1c0, &((V669520 (*)(V669520 *, V669520 *))Vec_Subtract)(&((V669520 (*)(s32, s32))SeasonLayout_GetPicturePosition)(0xD4B, numberPoint669520), &v1d0));
    ((void (*)(void *, void *))Math_CopyVec4_F118)(&v1b0, &((V669520 (*)(V669520 *, V669520 *))Vec_Subtract)(&((V669520 (*)(s32, s32))SeasonLayout_GetPicturePosition)(0xD4B, markPoint669520), &v1d0));
    V669520 v1a0 = ((V669520 (*)(V669520 *, V669520 *))Vec_Add)(&v1e0, &a[0]);
    ((void (*)(void *, void *, V669520 *, V669520 *, s32, s32, s32))ScrollList_Init)(self->x2fa0, self->x2d1c, &v1f0, &v1a0, 0x14, 0x96, 2);
    for (i = 0; i < 0x96; i++) {
        V669520 v190 = ((V669520 (*)(s32, void *, s32, s32))SeasonLayout_GetGridCellPosition)(0xD4B, rowPoint669520, i, 2);
        ((void (*)(void *, void *))Pane_SetPos)(self->x3464[i] = ((void * (*)(void *))Node_AddChild)(((void * (*)(void *))ScrollListBase_GetContentNode)(self->x2fa0)), &v190);
        ((void (*)(void *, s32))Pane_SetRoot)(self->x3200[i] = ((void * (*)(void *))PlayerNameCard_New)(self->x3464[i]), 0);
        ((void (*)(void *, u8 *, V669520 *))PlayerNameCard_PlacePartsAt)(self->x3200[i], (u8 *)&flg, &a[0]);
        ((void (*)(void *, s32))Pane_SetRoot)(self->x36bc[i] = ((void * (*)(void *, s32, s32, s32))Picture_AddFromFile)(self->x3464[i], 0xD4B, nameFrame669520, 0), 0);
        ((void (*)(void *, void *))Pane_SetPos)(self->x36bc[i], &a[0]);
        ((void (*)(void *, s32))Pane_SetRoot)(self->x2fa8[i] = ((void * (*)(void *, s32, s32))SeasonTeamCell_New)(self->x3464[i], 0, 0), 0);
        ((void (*)(void *, void *))Pane_SetPos)(self->x2fa8[i], &a[1]);
        ((void (*)(void *, s32))Pane_SetRoot)(self->x3914[i] = ((void * (*)(void *, s32, s32, s32))Picture_AddFromFile)(self->x3464[i], 0xD4B, positionFrame669520, 0), 0);
        ((void (*)(void *, void *))Pane_SetPos)(self->x3914[i], &a[1]);
        ((void (*)(void *, s32))Pane_SetRoot)(self->x3b6c[i] = ((void * (*)(void *, s32, s32, s32))Picture_AddFromFile)(self->x3464[i], 0xD4B, rankFrame669520, 0), 0);
        ((void (*)(void *, void *))Pane_SetPos)(self->x3b6c[i], &a[2]);
        ((void (*)(void *, s32))Pane_SetRoot)(self->x3dc4[i] = (O669520 *)((void * (*)(void *, s32, s32, s32))Picture_AddFromFile)(self->x3464[i], 0xD4B, pickedMark669520, 0), 0);
        ((void (*)(void *, void *))Pane_SetPos)(self->x3dc4[i], &v1b0);
        self->x3dc4[i]->vf10(0);
        ((void (*)(void *, s32))Pane_SetRoot)(self->x2d24[i] = (O669520 *)((void * (*)(void *, s32, s32))NumberText_Create)(self->x3464[i], 6, 0x10), 0);
        ((void (*)(void *, void *))Pane_SetPos)(self->x2d24[i], &v1c0);
        ((void (*)(void *, s32))NumberText_SetAlign)(self->x2d24[i], 1);
        ((void (*)(void *, s32, s32, s32))NumberText_SetValue)(self->x2d24[i], i + 1, 1, 0);
        self->x2d24[i]->vf10(0);
        if (i + 1 >= 10) {
            ((void (*)(void *, f32))Pane_SetScaleX)(self->x2d24[i], 0.8f);
        }
        ((void (*)(void *, void *, s32))ScrollListBase_AddRowNode)(self->x2fa0, self->x3464[i], 0);
    }
    ((void (*)(void *, s32))ScrollListBase_AddScrollBar)(self->x2fa0, ((s32 (*)(V669520 *))Rect_GetHeight)(&((V669520 (*)(s32, s32, s32))SeasonLayout_GetIntegerBounds)(0xD4B, viewPoint669520[0], viewPoint669520[1])));
    ((void (*)(void *, void *))Pane_SetPos)(((void * (*)(void *))ScrollListBase_GetScrollBarNode)(self->x2fa0), &((V669520 (*)(s32, s32))SeasonLayout_GetPicturePosition)(0xD4B, viewPoint669520[0]));
    self->x3458 = ((void * (*)(void *, void *, s32, s32, s32))SeasonPlayerCard_New)(self, ((void *(*)(void *, s32))Screen_GetLayer)(self, 0xA), 1, 0, 0);
    ((void (*)(void *, s32))Pane_SetRoot)(((void * (*)(void *))PlayerCard_GetNode)(self->x3458), 0);
    ((void (*)(void *, void *))Pane_SetPos)(((void * (*)(void *))PlayerCard_GetNode)(self->x3458), &((V669520 (*)(s32, s32))SeasonLayout_GetPicturePosition)(0xD4B, statusPoint669520));
    ((void (*)(void *, s32))PlayerCard_SetVisible)(self->x3458, 0);
    ((void (*)(void *, s32))PlayerCard_SetInputLocked)(self->x3458, 1);
    ((void (*)(void *, s32))Pane_SetRoot)(self->x2fa4 = ((void * (*)(void *, s32, s32))SeasonTeamCell_New)(((void *(*)(void *, s32))Screen_GetLayer)(self, 0xA), 2, 0), 0);
    ((void (*)(void *, void *))Pane_SetPos)(self->x2fa4, &((V669520 (*)(s32, s32))SeasonLayout_GetPicturePosition)(0xD4B, teamPoint669520));
    ((void (*)(void *, void *, s32, s32))SeasonTeamCell_SetTeam)(self->x2fa4, self->x2bd4, 2, 0);
    self->x2f8c = ((void * (*)(void *, s32, s32, s32, s32))YesNoWindow_Add)(((void *(*)(void *, s32))Screen_GetLayer)(self, 0xD), 1, 5, 0, 1);
    ((void (*)(void *, s32))fn_1_4C488)(self->x2f8c, 0);
    ((void (*)(void *, void *, s32, s32, s32))YesNoWindow_SetText)(self->x2f8c, ((void * (*)(s32, s32))Text_GetSeasonText)(0x11, 0), 1, 1, 0x19);
    ((void (*)(void *, s32))Pane_SetRoot)(self->x2f90 = ((void * (*)(void *, s32, s32))MessageWindow_New)(((void *(*)(void *, s32))Screen_GetLayer)(self, 0xD), 1, 5), 0);
    ((void (*)(void *, void *, s32))MessageWindow_SetText)(self->x2f90, ((void * (*)(s32, s32))Text_GetSeasonText)(0x11, 0), 1);
    ((void (*)(void *, s32))Pane_SetRoot)(self->x2f94 = (O669520 *)((void * (*)(void *))ScreenShade_Add)(((void *(*)(void *, s32))Screen_GetLayer)(self, 0xD)), 0);
    self->x2f94->vf10(0);
    ((void (*)(void *, s32))Pane_SetRoot)(self->x4040 = ((void * (*)(void *, s32))DreamDraftWindow_New)(((void *(*)(void *, s32))Screen_GetLayer)(self, 0xD), 0), 0);
    self->x2bd8 = self->x2bdc = self->x2bd4;
    ((void (*)(void *, void *))SeasonTeamPicker_SetTeam)(self->x345c[0], self->x2bd8);
    ((void (*)(void *, void *))SeasonTeamPicker_SetTeam)(self->x345c[1], self->x2bdc);
    self->x2bd2 = draftRound669520 >= draftRounds669520;
    if (self->x2bd2) {
        ((void (*)(void *, s32))DreamDraftMenu_FillPlayers)(self, 3);
    } else {
        ((void (*)(void *, s32))DreamDraftMenu_FillPlayers)(self, 1);
    }
    ((void (*)(void *, s32, s32, s32))ScrollList_SetIndex)(self->x2fa0, 0, 1, 1);
    self->x2fa0->vf28(&v210);
}
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma legacy_struct_alignment reset
#pragma cplusplus reset


void* DreamDraftMenu_GetUserPicks(void);
/* Gives what the user's team has picked in the Dream Draft. */
void* DreamDraftMenu_GetUserPicks(void) { return draftTeams666FDC; }

/* Creates the last screen before a new season starts: start, created player, Dream Draft and options. */
void *SeasonReadyMenu_New(void *arg0) {
    extern void *Task_Start(void *, void *, int);
    extern void *Memory_New(u32);
    extern void *SeasonSetupMenu_Create(void *);
    void *p = Memory_New(0x2C40);
    if (p != 0) {
        p = SeasonSetupMenu_Create(p);
    }
    if (p != 0) {
        p = Task_Start(p, arg0, -1);
    }
    return p;
}


__declspec(section ".data") MenuCallback lbl_1_data_15B628[100] = {
    0, 0, (MenuCallback)DreamDraftMenu_Destroy, (MenuCallback)UpdateTask_TryCast, (MenuCallback)Screen_ForgetChild,
    (MenuCallback)Screen_RunState, (MenuCallback)DreamDraftMenu_Release, (MenuCallback)SeasonScreen_Init,
    (MenuCallback)SeasonScreen_AreFilesReady, (MenuCallback)DreamDraftMenu_LoadFiles,
    (MenuCallback)Screen_WaitFiles, (MenuCallback)Screen_StartBuild, (MenuCallback)DreamDraftMenu_Build,
    (MenuCallback)Screen_UpdateEnter, (MenuCallback)DreamDraftMenu_Update,
    (MenuCallback)SeasonScreen_UpdateLeave, (MenuCallback)ScreenBase_UpdateDone, (MenuCallback)ScreenBase_UpdateExtraState,
    (MenuCallback)Screen_UpdateSheet, (MenuCallback)Screen_EndSheet,
    (MenuCallback)SeasonScreen_UpdateHelpOverlay, (MenuCallback)Screen_UpdateHide, (MenuCallback)fn_1_230DD0,
    (MenuCallback)Screen_UpdateReturn, (MenuCallback)SeasonScreen_FinishPictureBuild,
    (MenuCallback)MenuScreen_OpenSheet, (MenuCallback)MenuScreen_ShowSheet,
    (MenuCallback)MenuScreen_HideSheet, (MenuCallback)Screen_ShowMainLayers, (MenuCallback)Screen_Suspend,
    (MenuCallback)Screen_Resume, (MenuCallback)ScreenBase_OnSuspend, (MenuCallback)ScreenBase_OnResume,
    (MenuCallback)DreamDraftMenu_HideForEntry, (MenuCallback)fn_1_14344, (MenuCallback)DreamDraftMenu_Refresh,
    (MenuCallback)Screen_StartSlideIn, (MenuCallback)fn_1_14340, (MenuCallback)fn_1_1433C,
    (MenuCallback)Screen_IsEnterOver, (MenuCallback)DreamDraftMenu_HideForExit, (MenuCallback)fn_1_14338,
    (MenuCallback)fn_1_14334, (MenuCallback)Screen_StartSlideOut, (MenuCallback)fn_1_14330,
    (MenuCallback)Screen_IsLeaveOver, (MenuCallback)fn_1_14328, (MenuCallback)Screen_GoBack,
    (MenuCallback)Screen_SetNextScene, (MenuCallback)fn_1_14320, (MenuCallback)Screen_GoToNextScene,
    (MenuCallback)fn_1_1431C, (MenuCallback)fn_1_10CA0, (MenuCallback)MenuScreen_BuildBackground,
    (MenuCallback)MenuScreen_BuildParts, (MenuCallback)SeasonScreen_UpdateSceneAudio, (MenuCallback)fn_1_34748,
    (MenuCallback)SeasonScreen_BuildSceneHelp, (MenuCallback)SeasonScreen_HasSceneHelpMode,
    (MenuCallback)SeasonScreen_GetSceneHelpMode, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
};
