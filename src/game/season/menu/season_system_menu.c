/* Functions from 0x00646588 to 0x00685400 of ovl_main, found by decomp-toolkit. */
#include "common.h"


/* SeasonSetupMenu_RefreshSetupCursor's message ids (.data+0x15B7B8); first in .data so they are reached from its base. */


/* Declared further down the file; the options screen builder (SeasonOptionsMenu_BuildParts) calls them first. */
void Math_ClearVec4(void *);
#define VCALL670C34(o, off) ((*(int (**)(void *))(*(u8 **)(o) + (off)))(o))
#pragma cplusplus on
struct Ptmf655A20 {
    u8 pad[0x2B98];
    void (Ptmf655A20::*pmf)();
};
extern "C" void Screen_Update(void *);
#pragma cplusplus reset

extern void ListCursor_Create(void *);
extern s32 Input_IsAcceptPressed(s32);
extern void ListCursor_SetIndex(void *, s32);
extern void Screen_SetState(void *, int);
extern void SeasonScreen_Create(void *);
extern void *Task_Start(void *, void *, int);
extern void *Memory_New(u32);
#pragma cplusplus on
class Obj64996C { public: virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4(); virtual void b5(); virtual void b6(); virtual void b7(); virtual void b8(); virtual void b9(); virtual void c0(); virtual void c1(); virtual void c2(); virtual void c3(); virtual void c4(); virtual void c5(); virtual void c6(); virtual void c7(); virtual void c8(); virtual void c9(); virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void e0(); virtual void e1(); virtual void e2(); virtual void e3(); virtual void e4(); virtual void e5(); virtual void vC0(s32, s32); };
#pragma cplusplus reset
extern void CursorFrame_FitPictureFromFile(void *, s32, s32, s32);
extern void *Picture_AddFromFile(void *, s32, s32, s32);
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
void ListCursor_Destroy(void *, int);
extern s32 Input_IsCancelPressed(s32);
extern s32 Input_IsHelpPressed(void);
extern void SeasonScreen_OpenHelpOverlay(void *);
extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);
extern s32 ListCursor_DidWrap(void *list);
extern void Memory_Delete(void *);
struct T56E710 { s32 a, b, c; };
struct TT56E710 { struct T56E710 t[5]; };
extern void SeasonSystemMenu_InstallStepMethod(void *, void *);
struct T555A84 { s32 a, b, c; };
extern void Pane_SetRoot(void *, int);
extern void Pane_SetPos(void *, void *);
void *Pane_GetPos(void);
extern void *Text_GetSeasonText(s32, s32);
#pragma cplusplus on
struct VObj6555C0 { virtual ~VObj6555C0(); };
#pragma cplusplus reset
extern void SeasonScreen_Init(void *);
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
extern void SeasonScreen_Build(void *);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern void Screen_AddTitleAt(void *, f32, f32, int, int);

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
s32 YesNoWindow_IsWaiting(s32);
s32 YesNoWindow_ReadAnswer(s32);
void CursorFrame_SetStill(s32, s32);
s32 ListCursor_GetIndex(void *);
extern void TalkLog_SetEnabled(void *, s32);
extern void Screen_SetState(void *, int);
void SeasonScreen_RequestCommonFiles(void *);
void SeasonScreen_Build(void *);
extern s32 YesNoWindow_Add(void *, s32, s32, s32, s32);
extern void fn_1_4C488(s32, s32);
extern void OfficeMenu_ChangePanel(void *);
extern void OfficeMenu_SetStep(void *, s32);

#pragma cplusplus on
struct VObj64B {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};
#pragma cplusplus reset
void* SeasonMessage_GetQueue(void);
void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);
void fn_1_230268(void *);
void SeasonScreen_Refresh(void *);
void fn_1_14348(void *);
extern void *memset(void *, int, unsigned long);
void fn_1_17308(void *);

#define N_COLOR(n) (*(s32 *)((n) + 0x148))
#define N_PAR(n) (*(u8 **)((n) + 0x14C))
#define N_L(n) (*(u8 **)((n) + 0x150))
#define N_R(n) (*(u8 **)((n) + 0x154))


extern void Screen_Update(void *);
extern void SeasonScreen_Create(void*);
void *Screen_GetLayer(void *, int);
extern void *Task_Start(void *, void *, int);
extern void *Memory_New(u32);


extern void SeasonScreen_Destroy(void*, int);
extern void Memory_Delete(void*);
int SeasonScreen_AreFilesReady(void);

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SeasonScreen_Build(void *);


#pragma dont_inline on

#pragma dont_inline reset


#pragma cplusplus reset

extern void fn_1_17308(void *);


#pragma dont_inline on

#pragma dont_inline reset


#pragma cplusplus on
extern "C" void SeasonLayout_GetIntegerBounds(void *, s32, s32, s32);
extern "C" s32 Rect_GetHeight(void *);

#pragma cplusplus reset


extern void* SeasonSystemMenu_Destroy(void*, int);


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


void ListCursor_MoveUp(void *);
void ListCursor_MoveDown(void *);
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
void fn_1_4C488(s32, s32);
void YesNoWindow_SetText(void *, void *, s32, s32, s32);
void Pane_SetRoot(void *, int);
void SeasonLayout_GetPicturePosition(void *, s32, s32);
void Pane_SetPos(void *, void *);
void *CursorFrame_New(void *, s32);
void SeasonLayout_GetIntegerBounds(void *, s32, s32, s32);
s32 Rect_GetWidth(void *);
s32 Rect_GetHeight(void *);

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

#pragma cplusplus reset


void SeasonScreen_Refresh(void *);

#pragma cplusplus on
struct V653128 { f32 a, b, c, d; } __attribute__((aligned(16)));
extern "C" void *Memory_New(u32);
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


#pragma dont_inline on

#pragma dont_inline reset


void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);

void ListCursor_Destroy(void *, int);
void SeasonScreen_Create(void *);
void ListCursor_Create(void *);
void *SeasonSaveReader_Get(void);
void SeasonScreen_Build(void *);
void SeasonSaveReader_StartCheck(void *, int);
void Math_ClearVec4(void *);
void Layout_LoadPoint(void *, int, int);
void Screen_AddTitleAt(void *, f32, f32, int, int);
void ListCursor_InitLine(void *, int, int, int);
void SeasonSaveReader_Create(void *, int, int);
extern int SeasonSaveReader_IsOpen(void);
extern int SeasonSaveReader_IsDone(void *);
extern int SeasonSaveReader_HasSucceeded(void *);
extern s32 SeasonSaveReader_IsSlotUsable(void *, s32);
extern s32 SeasonSaveReader_GetSeasonSummary(void *, s32);
extern s32 SeasonSaveReader_GetLastSlot(void *);
extern void SeasonSaveCard_Show(void *, s32, s32);
extern void *memset(void *, int, unsigned long);
#pragma dont_inline on

void SeasonSaveReader_Forget();

#pragma dont_inline reset


void SeasonScreen_RequestCommonFiles(void *);


#pragma dont_inline on

#pragma dont_inline reset

extern s32 SeasonSaveReader_MustReload(void *);

#pragma cplusplus on
extern "C" int SeasonSaveReader_IsOpen(void);
extern "C" int SeasonSaveReader_IsDone(void *);
extern "C" int SeasonSaveReader_HasSucceeded(void *);
extern "C" void SeasonSaveCard_Show(void *, s32, s32);

#pragma dont_inline on
#pragma dont_inline reset

struct Rect655F5C { f32 v[4]; };
struct VObj655F5C {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual Rect655F5C vf38();
};
extern "C" f32 Math_GetRectHeight(const Rect655F5C &);
extern "C" f32 Math_GetRectWidth(const Rect655F5C &);
extern "C" void CursorFrame_SetSize(void *, f32, f32);

#pragma cplusplus reset
#pragma cplusplus on
extern "C" s32 fn_1_686708(...);
extern "C" void *Screen_CreatePanel(void *, s32);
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
extern "C" void Math_ClearVec4(void *);
extern "C" void Layout_LoadPoint(void *, int, int);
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
extern void SeasonSaveReader_Forget(void*);

extern int SeasonSaveReader_IsOpen(void);
extern int SeasonSaveReader_IsDone(void *);
extern int SeasonSaveReader_HasSucceeded(void *);


#pragma cplusplus on
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 Input_IsRightPressed(s32);
extern "C" void Screen_SetState(void *, int);

#pragma cplusplus reset

void *Screen_CreatePanel(void *, s32);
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


#pragma cplusplus on
struct Buf6621EC { u8 b[16]; } __attribute__((aligned(16)));
#pragma cplusplus on
#pragma push
#pragma ppc_iro_level 0
struct V662370 { s32 a[4]; } __attribute__((aligned(16)));
struct F662370 { f32 x, y, z, w; } __attribute__((aligned(16)));
#pragma pop
#pragma cplusplus reset


#pragma cplusplus reset

void *SeasonSystemMenu_Create(void *arg0);
const s32 lbl_1_rodata_40680[5] = { 2120, 1671, 3037, 4153, 0 };
static const s32 sOptionPictures[3] = { 0x40000058, 0x4000005C, 0x40000060 };
/* Opens the Season system choices. */
void *SeasonSystemMenu_New(void *arg0) {
    void *p = Memory_New(0x2C40);
    if (p != 0) {
        p = SeasonSystemMenu_Create(p);
    }
    if (p != 0) {
        p = Task_Start(p, arg0, -1);
    }
    return p;
}

extern void *lbl_1_data_15AAB0[];
/* Prepares the Season system choices. */
void *SeasonSystemMenu_Create(void *arg0) {
    SeasonScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_15AAB0);
    *(int *)((u8 *)arg0 + 0x2BA4) = -1;
    ListCursor_Create((u8 *)arg0 + 0x2BA8);
    *(int *)((u8 *)arg0 + 0x2C14) = 0;
    *(int *)((u8 *)arg0 + 0x2C18) = 0;
    *(int *)((u8 *)arg0 + 0x2C34) = 0;
    memset((u8 *)arg0 + 0x2C28, 0, 0xC);
    memset((u8 *)arg0 + 0x2C1C, 0, 0xC);
    return arg0;
}

/* Cleans up the Season system choices screen. */
void *SeasonSystemMenu_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        ListCursor_Destroy((u8 *)arg0 + 0x2BA8, -1);
        SeasonScreen_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
/* Clears the controls from the Season system choices. */
extern "C" void SeasonSystemMenu_Release(u8 *arg0) {
    s32 i;
    VObj6555C0 *p;
    fn_1_E4D1C(arg0);
    p = *(VObj6555C0 **)(arg0 + 0x2C14);
    if (p != 0) {
        delete p;
        *(void **)(arg0 + 0x2C14) = 0;
    }
    p = *(VObj6555C0 **)(arg0 + 0x2C18);
    if (p != 0) {
        delete p;
        *(void **)(arg0 + 0x2C18) = 0;
    }
    p = *(VObj6555C0 **)(arg0 + 0x2C34);
    if (p != 0) {
        delete p;
        *(void **)(arg0 + 0x2C34) = 0;
    }
    for (i = 0; i < 3; i++) {
        p = *(VObj6555C0 **)(arg0 + 0x2C28);
        if (p != 0) {
            delete p;
            *(void **)(arg0 + 0x2C28) = 0;
        }
        p = *(VObj6555C0 **)(arg0 + 0x2C1C);
        if (p != 0) {
            delete p;
            *(void **)(arg0 + 0x2C1C) = 0;
        }
        arg0 += 4;
    }
    ((void (*)(void))SeasonSaveReader_Forget)();
}
#pragma cplusplus reset

void SeasonSystemMenu_BuildSystemOptions(void *);
void SeasonSystemMenu_RefreshSystemCursor(void *, int);
void SeasonSystemMenu_SetStep(void *, int);
extern f32 lbl_1_data_15AAA8[];
extern int lbl_1_data_15AAA0;
/* Starts the entrance to the Season system choices. */
void SeasonSystemMenu_StartEnter(void *arg0) {
    fn_1_14348(arg0);
    (*(struct VObj64B **)((u8 *)arg0 + 0x2C18))->vf10(0);
}

/* Refreshes the Season system choices. */
void SeasonSystemMenu_Refresh(void *arg0) {
    SeasonScreen_Refresh(arg0);
    (*(struct VObj64B **)((u8 *)arg0 + 0x2C18))->vf10(1);
    SeasonSaveReader_StartCheck(SeasonSaveReader_Get(), 1);
}

/* Starts leaving the Season system choices. */
void SeasonSystemMenu_StartLeave(void *arg0) {
    fn_1_17308(arg0);
    (*(struct VObj64B **)((u8 *)arg0 + 0x2C18))->vf10(0);
}

extern const s32 lbl_1_rodata_40680[];
void SeasonScreen_RequestCommonFiles(void *);
/* Loads the resources for the Season system choices. */
void SeasonSystemMenu_RequestFiles(void *arg0) {
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_40680), 1);
    SeasonScreen_RequestCommonFiles(arg0);
}

/* Builds the Season system choices. */
void SeasonSystemMenu_Build(void *object) {
    f32 position[2] __attribute__((aligned(16)));
    int resource;
    SeasonScreen_Build(object);
    Math_ClearVec4(position);
    Layout_LoadPoint(position, 0x848, (*(int *)lbl_1_data_15AAA8));
    resource = lbl_1_data_15AAA0;
    Screen_AddTitleAt(object, position[0], position[1], 0x848, resource);
    ListCursor_InitLine((u8 *)object + 0x2BA8, 3, 0, 0);
    SeasonSystemMenu_BuildSystemOptions(object);
    SeasonSystemMenu_RefreshSystemCursor(object, 0);
    SeasonSaveReader_Create(object, 0, 1);
    SeasonSystemMenu_SetStep(object, 0);
}

#pragma cplusplus on
/* Updates the Season system choices. */
extern "C" void SeasonSystemMenu_Update(Ptmf655A20 *arg0) {
    Screen_Update(arg0);
    (arg0->*(arg0->pmf))();
}
#pragma cplusplus reset

#pragma cplusplus on
/* Returns from the Season system choices. */
extern "C" int SeasonSystemMenu_GoBack(VObj652B *arg0) {
    arg0->vfC0(0xD4, 0);
    Screen_SetState(arg0, 7);
    return 1;
}

#pragma cplusplus reset

#pragma dont_inline on
#pragma use_lmw_stmw on
extern void SeasonSystemMenu_WaitSlotInfo(void *self);
extern void SeasonSystemMenu_HandleSlotList(u8 *arg0);
extern void SeasonSystemMenu_HandleMainMenuButton(u8 *arg0);
extern void SeasonSystemMenu_RefreshSystemChoices(u8 *arg0);
extern void SeasonSystemMenu_FinishMainMenuPrompt(u8 *arg0);
__declspec(section ".rodata") static void *lbl_1_rodata_406A0[15] = {
    0, (void *)-1, (void *)SeasonSystemMenu_WaitSlotInfo, 0, (void *)-1, (void *)SeasonSystemMenu_HandleSlotList, 0, (void *)-1,
    (void *)SeasonSystemMenu_HandleMainMenuButton, 0, (void *)-1, (void *)SeasonSystemMenu_RefreshSystemChoices, 0,
    (void *)-1, (void *)SeasonSystemMenu_FinishMainMenuPrompt
};
/* Selects the next Season system menu step. */
void SeasonSystemMenu_SetStep(void *arg0, int arg1) {
    struct TT56E710 tbl;
    struct T56E710 sel;
    *(s32 *)((char *)arg0 + 0x2BA4) = arg1;
    tbl = *(struct TT56E710 *)lbl_1_rodata_406A0;
    sel = tbl.t[arg1];
    SeasonSystemMenu_InstallStepMethod(arg0, &sel);
}

/* Installs the active Season system menu behavior. */
void SeasonSystemMenu_InstallStepMethod(void *__restrict arg0, void *__restrict arg1) {
    struct T555A84 *__restrict dst = (struct T555A84 *)((u8 *)arg0 + 0x2B98);
    struct T555A84 *__restrict src = (struct T555A84 *)arg1;
    dst->a = src->a;
    dst->b = src->b;
    dst->c = src->c;
}

void SeasonSystemMenu_WaitSlotInfo(void *self) {
    u8 *arg0 = (u8 *)self;
    void *p;
    s32 v;
    s32 a;
    if (SeasonSaveReader_IsOpen() != 0) {
        if (SeasonSaveReader_IsDone(SeasonSaveReader_Get()) != 0) {
            CursorFrame_SetStill(*(s32 *)(arg0 + 0x2C18), 0);
            p = SeasonSaveReader_Get();
            if (SeasonSaveReader_HasSucceeded(p) != 0) {
                a = SeasonSaveReader_IsSlotUsable(p, 0);
                SeasonSaveCard_Show(*(void **)(arg0 + 0x2C28), SeasonSaveReader_GetSeasonSummary(p, 0), a);
                a = SeasonSaveReader_IsSlotUsable(p, 1);
                SeasonSaveCard_Show(*(void **)(arg0 + 0x2C2C), SeasonSaveReader_GetSeasonSummary(p, 1), a);
                a = SeasonSaveReader_IsSlotUsable(p, 2);
                SeasonSaveCard_Show(*(void **)(arg0 + 0x2C30), SeasonSaveReader_GetSeasonSummary(p, 2), a);
                v = SeasonSaveReader_GetLastSlot(p);
                if (v != -1) {
                    ListCursor_SetIndex(arg0 + 0x2BA8, v);
                }
                SeasonSystemMenu_RefreshSystemCursor(self, 0);
            }
            SeasonSystemMenu_SetStep(self, 1);
        }
    }
}

extern void SeasonSaveReader_StartSave(void *, s32);
void SeasonSystemMenu_HandleSlotList(u8 *arg0) {
    s32 idx;
    if (SeasonSaveReader_MustReload(SeasonSaveReader_Get()) != 0) {
        SeasonSaveCard_Show(*(void **)(arg0 + 0x2C28), 0, 1);
        SeasonSaveCard_Show(*(void **)(arg0 + 0x2C2C), 0, 1);
        SeasonSaveCard_Show(*(void **)(arg0 + 0x2C30), 0, 1);
        CursorFrame_SetStill(*(s32 *)(arg0 + 0x2C18), 1);
        SeasonSystemMenu_SetStep(arg0, 0);
    } else if (Input_IsUpPressed(0)) {
        ListCursor_MoveUp(arg0 + 0x2BA8);
        SeasonSystemMenu_RefreshSystemCursor(arg0, ListCursor_DidWrap(arg0 + 0x2BA8));
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsDownPressed(0)) {
        ListCursor_MoveDown(arg0 + 0x2BA8);
        SeasonSystemMenu_RefreshSystemCursor(arg0, ListCursor_DidWrap(arg0 + 0x2BA8));
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsAcceptPressed(0)) {
        idx = ListCursor_GetIndex(arg0 + 0x2BA8);
        SeasonSaveReader_StartSave(SeasonSaveReader_Get(), idx);
        CursorFrame_SetStill(*(s32 *)(arg0 + 0x2C18), 1);
        SeasonSystemMenu_SetStep(arg0, 3);
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
    } else if (Input_IsCancelPressed(0)) {
        SeasonSystemMenu_RefreshSystemCursor(arg0, 1);
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        SeasonSystemMenu_SetStep(arg0, 2);
    } else if (Input_IsHelpPressed()) {
        SeasonScreen_OpenHelpOverlay(arg0);
    }
}

#pragma cplusplus on
extern "C" void SeasonSystemMenu_HandleMainMenuButton(u8 *arg0) {
    if (SeasonSaveReader_MustReload(SeasonSaveReader_Get()) != 0) {
        SeasonSaveCard_Show(*(void **)(arg0 + 0x2C28), 0, 1);
        SeasonSaveCard_Show(*(void **)(arg0 + 0x2C2C), 0, 1);
        SeasonSaveCard_Show(*(void **)(arg0 + 0x2C30), 0, 1);
        CursorFrame_SetStill(*(s32 *)(arg0 + 0x2C18), 1);
        SeasonSystemMenu_SetStep(arg0, 0);
    } else if (Input_IsUpPressed(0)) {
        ListCursor_SetIndex(arg0 + 0x2BA8, 2);
        SeasonSystemMenu_RefreshSystemCursor(arg0, 0);
        SeasonSystemMenu_SetStep(arg0, 1);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsDownPressed(0)) {
        ListCursor_SetIndex(arg0 + 0x2BA8, 0);
        SeasonSystemMenu_RefreshSystemCursor(arg0, 0);
        SeasonSystemMenu_SetStep(arg0, 1);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsAcceptPressed(0)) {
        SeasonSystemMenu_SetStep(arg0, 4);
        CursorFrame_SetStill(*(s32 *)(arg0 + 0x2C18), 1);
        YesNoWindow_SetText(*(void **)(arg0 + 0x2C34), Text_GetSeasonText(0x14, 0), 1, 0, 0x19);
        YesNoWindow_Open(*(void **)(arg0 + 0x2C34), 1, 1);
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        SeasonSaveReader_StartCheck(SeasonSaveReader_Get(), 0);
    } else if (Input_IsCancelPressed(0)) {
        SeasonSaveReader_StartCheck(SeasonSaveReader_Get(), 0);
        ((VObj652B *)arg0)->vfBC();
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
    } else if (Input_IsHelpPressed()) {
        SeasonScreen_OpenHelpOverlay(arg0);
    }
}
#pragma cplusplus reset

extern s32 SeasonSaveReader_GetSeasonBlock(void *);
extern s32 SeasonSaveReader_WasRefused(void *);
extern void SeasonSaveCard_Show(void *, s32, s32);
/* Updates which Season system choices are available. */
void SeasonSystemMenu_RefreshSystemChoices(u8 *arg0) {
    if (SeasonSaveReader_IsOpen() != 0) {
        if (SeasonSaveReader_IsDone(SeasonSaveReader_Get()) != 0) {
            if (SeasonSaveReader_HasSucceeded(SeasonSaveReader_Get()) != 0) {
                s32 v = SeasonSaveReader_GetSeasonBlock(SeasonSaveReader_Get());
                SeasonSaveCard_Show(((void **)(arg0 + 0x2C28))[ListCursor_GetIndex(arg0 + 0x2BA8)], v, 1);
            } else if (SeasonSaveReader_WasRefused(SeasonSaveReader_Get()) == 0) {
                SeasonSaveCard_Show(*(void **)(arg0 + 0x2C28), 0, 1);
                SeasonSaveCard_Show(*(void **)(arg0 + 0x2C2C), 0, 1);
                SeasonSaveCard_Show(*(void **)(arg0 + 0x2C30), 0, 1);
            }
            CursorFrame_SetStill(*(s32 *)(arg0 + 0x2C18), 0);
            SeasonSystemMenu_SetStep(arg0, 1);
        }
    }
}

#pragma cplusplus on
/* Returns to the main menu if the player confirms. */
extern "C" void SeasonSystemMenu_FinishMainMenuPrompt(u8 *arg0) {
    if (YesNoWindow_IsWaiting(*(s32 *)(arg0 + 0x2C34)) == 0) {
        if (YesNoWindow_ReadAnswer(*(s32 *)(arg0 + 0x2C34)) != 0) {
            ((Obj64996C *)arg0)->vC0(5, 0);
            Screen_SetState(arg0, 7);
        } else {
            ((Obj64996C *)arg0)->e5();
        }
    }
}

extern int lbl_1_data_15AAA4;
/* Fits the selection frame to the highlighted system option. */
extern "C" void SeasonSystemMenu_RefreshSystemCursor(void *self, int arg1) {
    u8 *p;
    u8 *arg0 = (u8 *)self;
    if (arg1 != 0) {
        CursorFrame_FitPictureFromFile(*(void **)(arg0 + 0x2C18), 0x848, lbl_1_data_15AAA4, 1);
        Pane_SetPos(*(void **)(arg0 + 0x2C18), ((void *(*)(void *))Pane_GetPos)(*(void **)(arg0 + 0x2C14)));
        SeasonSystemMenu_SetStep(arg0, 2);
    } else {
        p = arg0 + ListCursor_GetIndex(arg0 + 0x2BA8) * 4;
        CursorFrame_SetSize(*(void **)(arg0 + 0x2C18), Math_GetRectWidth((*(VObj655F5C **)(p + 0x2C1C))->vf38()), Math_GetRectHeight((*(VObj655F5C **)(p + 0x2C1C))->vf38()));
        Pane_SetPos(*(void **)(arg0 + 0x2C18), ((void *(*)(void *))Pane_GetPos)(*(void **)(p + 0x2C1C)));
    }
}

#pragma cplusplus reset

#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma cplusplus on
extern "C" s32 fn_1_686708(...);
struct V6635A8 { s32 a[4]; } __attribute__((aligned(16)));
struct O6635A8 { virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(f32); virtual void v44(f32); };
struct S6635A8 { u8 pad[0x2C14]; void *m2C14; void *m2C18; O6635A8 *m2C1C[3]; O6635A8 *m2C28[3]; s32 m2C34; };
extern "C" void MenuScreen_BuildBackground(void);
extern "C" void MenuScreen_BuildParts(void);
extern "C" void MenuScreen_HideSheet(void);
extern "C" void MenuScreen_OpenSheet(void);
extern "C" void MenuScreen_ShowSheet(void);
extern "C" void Screen_EndSheet(void);
extern "C" void Screen_ForgetChild(void);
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

/* Creates the system option pictures and selection controls. */
extern "C" void SeasonSystemMenu_BuildSystemOptions(void *self_) {
    s32 i;
    S6635A8 *self = (S6635A8 *)self_;
    self->m2C14 = Picture_AddFromFile(Screen_GetLayer(self, 0xC), 0x848, lbl_1_data_15AAA4, 0);
    self->m2C18 = CursorFrame_New(Screen_GetLayer(self, 9), 0);
    Pane_SetRoot(self->m2C18, 0);
    CursorFrame_SetStill((s32)self->m2C18, 1);
    for (i = 0; i < 3; i++) {
        V6635A8 a, b, c, d;
        self->m2C1C[i] = (O6635A8 *)Screen_CreatePanel(Screen_GetLayer(self, 9), 0);
        Pane_SetRoot(self->m2C1C[i], 0);
        SeasonLayout_GetPicturePosition(&a, 0x848, sOptionPictures[i]);
        Pane_SetPos(self->m2C1C[i], &a);
        SeasonLayout_GetIntegerBounds(&b, 0x848, 0x40040604, 0x40040608);
        self->m2C1C[i]->v40((f32)Rect_GetWidth(&b));
        SeasonLayout_GetIntegerBounds(&c, 0x848, 0x40040604, 0x40040608);
        self->m2C1C[i]->v44((f32)Rect_GetHeight(&c));
        self->m2C28[i] = (O6635A8 *)((s32 (*)(s32, s32, s32))fn_1_686708)((s32)(Screen_GetLayer(self, 9)), (s32)(i), (s32)(0));
        Pane_SetRoot(self->m2C28[i], 0);
        SeasonLayout_GetPicturePosition(&d, 0x848, sOptionPictures[i]);
        Pane_SetPos(self->m2C28[i], &d);
    }
    self->m2C34 = YesNoWindow_Add(Screen_GetLayer(self, 0xC), 1, 5, 0, 0);
    fn_1_4C488(self->m2C34, 0);
    YesNoWindow_SetText((void *)self->m2C34, Text_GetSeasonText(0x14, 0), 1, 0, 0x19);
}
#pragma cplusplus reset

int lbl_1_data_15AAA0 = 0x40000174;
int lbl_1_data_15AAA4 = 0x4000022c;
f32 lbl_1_data_15AAA8[2] = { 2.0000238f, 0.0f };
void *lbl_1_data_15AAB0[60] = {
    0, 0, (void *)SeasonSystemMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)SeasonSystemMenu_Release, (void *)SeasonScreen_Init,
    (void *)SeasonScreen_AreFilesReady, (void *)SeasonSystemMenu_RequestFiles, (void *)Screen_WaitFiles,
    (void *)Screen_StartBuild, (void *)SeasonSystemMenu_Build, (void *)Screen_UpdateEnter,
    (void *)SeasonSystemMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)SeasonSystemMenu_StartEnter, (void *)fn_1_14344,
    (void *)SeasonSystemMenu_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C,
    (void *)Screen_IsEnterOver, (void *)SeasonSystemMenu_StartLeave, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328,
    (void *)SeasonSystemMenu_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts,
    (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp,
    (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode
};
