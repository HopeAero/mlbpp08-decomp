/* Functions from 0x00646588 to 0x00685400 of ovl_main, found by decomp-toolkit. */
#include "common.h"


/* SeasonSetupMenu_RefreshSetupCursor's message ids (.data+0x15B7B8); first in .data so they are reached from its base. */


/* Declared further down the file; the options screen builder (SeasonOptionsMenu_BuildParts) calls them first. */
void Math_ClearVec4(void *);
#define VCALL670C34(o, off) ((*(int (**)(void *))(*(u8 **)(o) + (off)))(o))

extern s32 Input_IsAcceptPressed(s32);
extern void ListCursor_SetIndex(void *, s32);
extern void Screen_SetState(void *, int);
extern void *Memory_New(u32);
extern void __construct_array(void *, void *, void *, int, int);
extern void Pane_Create(void *);
extern void NumberTextHolder_InitNull(void);
extern void PlayerRowHolder_Destroy(void);
extern void *Pane_Destroy(void *, int);
extern void *Picture_AddFromFile(void *, s32, s32, s32);
extern void PictureHolder_Set(void *, void *);
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
extern void Screen_AttachNode(void *, void *);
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
void *PictureHolder_Access(void *);
typedef struct { char b[0x20]; } Blk20;
extern void Awards_GetWinner(Blk20 *, int, int);
extern void *PlayerRowHolder_Get(void *);
extern void PlayerNameCard_ShowRecord(void *, Blk20 *);
extern void *Text_GetSeasonText(s32, s32);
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
#pragma cplusplus reset
extern void PictureHolder_Destroy(void *, int);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);

extern void Memory_Delete(void *);
#pragma cplusplus on
struct V6813 { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
struct Obj6813 {
    char pad0[0xE0]; V6813 *m0E0; V6813 *m0E4; s32 m0E8; s32 m0EC; u8 m0F0;
    void fn681398();
};
typedef void (Obj6813::*Obj6813Fn)();
#pragma cplusplus reset
extern void Pane_Draw(void *);
extern void Node_SetVisible(void *, s32);

void *TalkLog_Get(void);
extern void TalkLog_SetEnabled(void *, s32);
extern void Screen_SetState(void *, int);
extern void OfficeMenu_ChangePanel(void *);
extern void OfficeMenu_SetStep(void *, s32);

extern void NumberTextHolder_Destroy(void *, int);
extern void WindowHolder_Destroy(void *, int);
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

#define N_COLOR(n) (*(s32 *)((n) + 0x148))
#define N_PAR(n) (*(u8 **)((n) + 0x14C))
#define N_L(n) (*(u8 **)((n) + 0x150))
#define N_R(n) (*(u8 **)((n) + 0x154))


extern void *Memory_New(u32);


extern void Memory_Delete(void*);

#pragma cplusplus reset

#pragma cplusplus on


#pragma dont_inline on

#pragma dont_inline reset


#pragma cplusplus reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma cplusplus on
extern "C" void Window_SetImmediateDraw(void *, int);
extern "C" void Window_AddPictureAtXY(void *, s32, s32, s16, s16);
extern "C" void Window_FlushBatch(void *);
extern "C" void Pane_AddY(void *, f32);
extern "C" Obj661704Base *SeasonTextRollLeadersPanel_New(void *);
extern "C" void SeasonTextRollAwardsPanel_Fill(u8 *, int);
extern "C" void Math_CopyVec4_F118(void *, void *);
extern "C" void SeasonLayout_GetIntegerBounds(void *, s32, s32, s32);
extern "C" s32 Rect_GetHeight(void *);
extern "C" void Window_AddTextAtXY(void *, s32, s32, s16, s16);
extern "C" void *PlayerNameCard_New(void *);
extern "C" void PlayerRowHolder_Set(void *, void *);
extern "C" void PlayerNameCard_PlacePartsAt(void *, u8 *, void *);

#pragma cplusplus reset


#pragma cplusplus on
struct Obj64A8B8 {
    char pad0[0x2BE8]; s32 m2BE8;
};
typedef void (Obj64A8B8::*Obj64A8B8Fn)();

#pragma cplusplus reset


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


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma function_align 4

#pragma function_align reset


#pragma push
#pragma dont_inline on

void YesNoWindow_SetText(void *, void *, s32, s32, s32);
void Pane_SetRoot(void *, int);
void SeasonLayout_GetPicturePosition(void *, s32, s32);
void Math_CopyVec4_F118(void *, void *);
void SeasonLayout_GetIntegerBounds(void *, s32, s32, s32);
s32 Rect_GetHeight(void *);

#pragma pop


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on


#pragma cplusplus reset


#pragma cplusplus reset


#pragma cplusplus on
struct V653128 { f32 a, b, c, d; } __attribute__((aligned(16)));
extern "C" void *Memory_New(u32);
extern "C" void Screen_AttachNode(void *, void *);
extern "C" void Pane_SetRoot(void *, int);
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, s32);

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


#pragma dont_inline on

#pragma dont_inline reset


void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);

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


extern void TalkLog_SetEnabled(void *, s32);
void* TalkLog_Get(void);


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


#pragma cplusplus reset
#pragma cplusplus on
struct V657890 { f32 a, b, c, d; } __attribute__((aligned(16)));
extern "C" void Math_ClearVec4(void *);
extern "C" void Pane_SetRoot(void *, int);

#pragma cplusplus reset


void *Memory_New(u32);


extern s32 Input_IsCancelPressed(s32);
extern s32 Input_IsHelpPressed(void);
extern void SeasonScreen_OpenHelpOverlay(void *);


#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset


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


#pragma dont_inline on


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

#pragma cplusplus reset


#pragma dont_inline on
#pragma use_lmw_stmw on


#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma cplusplus on
struct V6635A8 { s32 a[4]; } __attribute__((aligned(16)));

#pragma cplusplus reset

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline reset


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on
#pragma cplusplus on
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, s32);

#pragma cplusplus reset
#pragma dont_inline reset
void SeasonScreen_OpenHelpOverlay(void *);
#define O664888 (*(void **)(arg0 + 0x2B98))
#undef O664888


#pragma dont_inline on

#pragma dont_inline reset


extern s32 Input_IsLeftPressed(s32);
extern s32 Input_IsRightPressed(s32);

#pragma dont_inline on

#pragma dont_inline reset


#pragma use_lmw_stmw on

#pragma cplusplus on
#pragma dont_inline on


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

#pragma dont_inline on
#pragma dont_inline reset


#pragma cplusplus on
#define DEL_66AECC(p) if (p) { delete p; p = 0; }

#pragma cplusplus reset


extern void TeamEntryMenu_PlaceSelectionCursor(void *, s32);
extern void ListCursor_SetIndex(void *, s32);


extern u8 *Arrange_GetSlot(s32);
#pragma dont_inline on

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline reset

extern void TeamGrid_SetCursorInUse(void *, s32);
void (fn_1_66B5F4)(u8 *p) {
    extern int TeamGrid_IsAtTop(void *);
    extern int TeamGrid_MoveUp(void *);
    extern int TeamGrid_IsAtBottom(void *);
    extern int TeamGrid_MoveDown(void *);
    extern int TeamGrid_MoveLeft(void *);
    extern int TeamGrid_MoveRight(void *);
    extern int TeamGrid_GetTeam(void *, int);
    extern int Arrange_IsSlotUsed(int);
    if (Input_IsUpPressed(0) != 0) {
        if (TeamGrid_IsAtTop(*(void **)(p + 0x3228)) != 0) {
            TeamEntryMenu_PlaceSelectionCursor(p, 1);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        } else if (TeamGrid_MoveUp(*(void **)(p + 0x3228)) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsDownPressed(0) != 0) {
        if (TeamGrid_IsAtBottom(*(void **)(p + 0x3228)) != 0) {
            TeamEntryMenu_PlaceSelectionCursor(p, 1);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        } else if (TeamGrid_MoveDown(*(void **)(p + 0x3228)) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsLeftPressed(0) != 0) {
        if (TeamGrid_MoveLeft(*(void **)(p + 0x3228)) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsRightPressed(0) != 0) {
        if (TeamGrid_MoveRight(*(void **)(p + 0x3228)) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsAcceptPressed(0) != 0) {
        s32 id = TeamGrid_GetTeam(*(void **)(p + 0x3228), 0);
        if (Arrange_IsSlotUsed(id - 0x21) != 0) {
            s32 k = id - 0x21;
            *(s32 *)(p + 0x2D80) = k;
            if ((u32)(Arrange_GetSlot(k)[2] - 0x1F) <= 1) {
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
            } else {
                TeamGrid_SetCursorInUse(*(void **)(p + 0x3228), 2);
                ListCursor_SetIndex(p + 0x2BA8, 0);
                TeamEntryMenu_PlaceSelectionCursor(p, 0);
                TeamEntryMenu_SetStep(p, 2);
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
            }
        }
    } else if (Input_IsCancelPressed(0) != 0) {
        TeamEntryMenu_PlaceSelectionCursor(p, 1);
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
    } else if (Input_IsHelpPressed() != 0) {
        SeasonScreen_OpenHelpOverlay(p);
    }
}

extern void TeamGrid_SetCursorInUse(void *, s32);
#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset


#pragma dont_inline on

extern s32 Input_IsMinusPressed(s32);


#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma opt_lifetimes off
#pragma cplusplus on
#define DEL(p) if (p != 0) { delete p; p = 0; }

#undef DEL
#pragma cplusplus reset
#pragma opt_lifetimes reset


#pragma dont_inline on
#pragma dont_inline on
#pragma use_lmw_stmw on


#pragma optimize_for_size on
#pragma use_lmw_stmw off
#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma dont_inline on


#pragma dont_inline reset


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma optimize_for_size on

#pragma optimize_for_size reset


#pragma dont_inline off

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off

#pragma opt_strength_reduction reset
#pragma cplusplus reset


#pragma optimize_for_size on

#pragma optimize_for_size reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma legacy_struct_alignment on

#pragma legacy_struct_alignment reset


#pragma legacy_struct_alignment on

#pragma legacy_struct_alignment reset


#pragma dont_inline on


#pragma dont_inline reset


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#define FN676860_ARG2 s32


#pragma dont_inline on


#pragma cplusplus on


#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset

#pragma cplusplus reset

#pragma dont_inline reset


#pragma peephole off

#pragma peephole reset
#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma cplusplus on
#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset

#pragma cplusplus on
struct V679C74 { s32 a[4]; } __attribute__((aligned(16)));
#pragma dont_inline off
#pragma inline_depth(8)

#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus reset

extern void Screen_AttachNode(void *, void *);
extern void Pane_Create(void *);
extern void PictureHolder_Init(void *, int);
extern void WindowHolder_InitNull(void);
extern void PlayerRowHolder_InitNull(void);
extern void PlayerRowHolder_Destroy(void);
extern void *SeasonTextRollAwardsPanel_Create(void *);
extern void *lbl_1_data_15D5D8[];

void *SeasonTextRollAwardsPanel_Create(void *arg0) {
    Pane_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_15D5D8);
    *(u32 *)((u8 *)arg0 + 0xDC) = 0;
    __construct_array((u8 *)arg0 + 0xE0, WindowHolder_InitNull, WindowHolder_Destroy, 4, 0x19);
    __construct_array((u8 *)arg0 + 0x144, PlayerRowHolder_InitNull, PlayerRowHolder_Destroy, 4, 0x19);
    PictureHolder_Init((u8 *)arg0 + 0x1A8, 0);
    return arg0;
}

void *SeasonTextRollAwardsPanel_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        PictureHolder_Destroy((u8 *)arg0 + 0x1A8, -1);
        __destroy_arr((u8 *)arg0 + 0x144, PlayerRowHolder_Destroy, 4, 0x19);
        __destroy_arr((u8 *)arg0 + 0xE0, WindowHolder_Destroy, 4, 0x19);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus on
#pragma push
#pragma ppc_iro_level 1
#pragma legacy_struct_alignment on
struct V67A9A8 { f32 x, y, z, w; } __attribute__((aligned(16)));
struct Flags67A9A8 { u8 a, b, c; };
struct S67A9A8 { u8 pad0[0xDC]; s32 dc; void *e0[5]; void *f4; void *f8; u8 pad1[0x144 - 0xFC]; void *m144[25]; void *m1A8; };
s32 labelMsg_67A9A8[7] = { 0x40001F80, 0x40001FC8, 0x40002010, 0x40002058, 0x400020A0, 0x400021FC, 0x400021B4 };
s32 totalMsg_67A9A8 = 0x400022B4;
s32 noteMsg_67A9A8[2] = { 0x400022B4, 0x4000226C };
s32 sepMsg_67A9A8[2] = { 0x40001550, 0 };
s32 colPos_67A9A8[4] = { 0x40000154, 0x40000158, 0x4000015C, 0x40000160 };
s32 leftPos_67A9A8[10] = { 0x40000164, 0x40000168, 0x4000016C, 0x40000170, 0x40000174, 0x40000178, 0x4000017C, 0x40000180, 0x40000184, 0x40000188 };
s32 rightPos_67A9A8[10] = { 0x4000018C, 0x40000190, 0x40000194, 0x40000198, 0x4000019C, 0x400001A0, 0x400001A4, 0x400001A8, 0x400001AC, 0x400001B0 };
s32 rowRect_67A9A8[2] = { 0x400001C4, 0x400001C8 };
typedef V67A9A8 (*Pos67A9A8)(s32, s32);
typedef V67A9A8 (*GetSize67A9A8)(s32, s32, s32);
extern "C" void SeasonTextRollAwardsPanel_Build(void *self_) {
    int i;
    S67A9A8 *self = (S67A9A8 *)self_;
    Flags67A9A8 by = { 1, 1, 0 };
    V67A9A8 vc, vb, va;
    Math_ClearVec4(&va);
    Math_ClearVec4(&vb);
    Math_ClearVec4(&vc);
    Math_CopyVec4_F118(&va, &((Pos67A9A8)SeasonLayout_GetPicturePosition)(0xF8B, colPos_67A9A8[1]));
    Math_CopyVec4_F118(&vb, &((Pos67A9A8)SeasonLayout_GetPicturePosition)(0xF8B, colPos_67A9A8[2]));
    for (i = 0; i < 5; i++) {
        WindowHolder_Set(&self->e0[i], ((void *(*)(void *))Window_New)(self));
        Pane_SetRoot(WindowHolder_Access(&self->e0[i]), 0);
        Window_SetImmediateDraw(WindowHolder_Access(&self->e0[i]), 0);
        Window_AddPictureAtXY(WindowHolder_Access(&self->e0[i]), 0xF8B, labelMsg_67A9A8[i], ((Pos67A9A8)SeasonLayout_GetPicturePosition)(0xF8B, colPos_67A9A8[0]).x, self->dc);
        Window_AddTextAtXY(WindowHolder_Access(&self->e0[i]), 0xF8B, sepMsg_67A9A8[0], 0, self->dc);
        Window_FlushBatch(WindowHolder_Access(&self->e0[i]));
        PlayerRowHolder_Set(&self->m144[i], PlayerNameCard_New(self));
        Pane_SetRoot(PlayerRowHolder_Get(&self->m144[i]), 0);
        PlayerNameCard_PlacePartsAt(PlayerRowHolder_Get(&self->m144[i]), (u8 *)&by, &va);
        Pane_AddY(PlayerRowHolder_Get(&self->m144[i]), (f32)self->dc);
        self->dc += Rect_GetHeight(&((GetSize67A9A8)SeasonLayout_GetIntegerBounds)(0xF8B, rowRect_67A9A8[0], rowRect_67A9A8[1]));
    }
    self->dc += Rect_GetHeight(&((GetSize67A9A8)SeasonLayout_GetIntegerBounds)(0xF8B, rowRect_67A9A8[0], rowRect_67A9A8[1]));
    WindowHolder_Set(&self->f4, ((void *(*)(void *))Window_New)(self));
    Pane_SetRoot(WindowHolder_Access(&self->f4), 0);
    Window_SetImmediateDraw(WindowHolder_Access(&self->f4), 0);
    Window_AddPictureAtXY(WindowHolder_Access(&self->f4), 0xF8B, labelMsg_67A9A8[5], ((Pos67A9A8)SeasonLayout_GetPicturePosition)(0xF8B, colPos_67A9A8[3]).x, self->dc);
    Window_AddTextAtXY(WindowHolder_Access(&self->f4), 0xF8B, sepMsg_67A9A8[0], 0, self->dc);
    Window_AddPictureAtXY(WindowHolder_Access(&self->f4), 0xF8B, totalMsg_67A9A8, 0, self->dc);
    Window_FlushBatch(WindowHolder_Access(&self->f4));
    for (int j = 5; j <= 14; j++) {
        Math_CopyVec4_F118(&va, &((Pos67A9A8)SeasonLayout_GetPicturePosition)(0xF8B, leftPos_67A9A8[j - 5]));
        Math_CopyVec4_F118(&vb, &((Pos67A9A8)SeasonLayout_GetPicturePosition)(0xF8B, rightPos_67A9A8[j - 5]));
        PlayerRowHolder_Set(&self->m144[j], PlayerNameCard_New(self));
        Pane_SetRoot(PlayerRowHolder_Get(&self->m144[j]), 0);
        PlayerNameCard_PlacePartsAt(PlayerRowHolder_Get(&self->m144[j]), (u8 *)&by, &va);
        Pane_AddY(PlayerRowHolder_Get(&self->m144[j]), (f32)self->dc);
    }
    self->dc += 0x12C;
    self->dc += Rect_GetHeight(&((GetSize67A9A8)SeasonLayout_GetIntegerBounds)(0xF8B, rowRect_67A9A8[0], rowRect_67A9A8[1]));
    WindowHolder_Set(&self->f8, ((void *(*)(void *))Window_New)(self));
    Pane_SetRoot(WindowHolder_Access(&self->f8), 0);
    Window_SetImmediateDraw(WindowHolder_Access(&self->f8), 0);
    Window_AddPictureAtXY(WindowHolder_Access(&self->f8), 0xF8B, labelMsg_67A9A8[6], ((Pos67A9A8)SeasonLayout_GetPicturePosition)(0xF8B, colPos_67A9A8[3]).x, self->dc);
    Window_AddTextAtXY(WindowHolder_Access(&self->f8), 0xF8B, sepMsg_67A9A8[0], 0, self->dc);
    Window_AddPictureAtXY(WindowHolder_Access(&self->f8), 0xF8B, noteMsg_67A9A8[0], 0, self->dc);
    Window_FlushBatch(WindowHolder_Access(&self->f8));
    PictureHolder_Set(&self->m1A8, Picture_AddFromFile(self, 0xF8B, noteMsg_67A9A8[1], 0));
    Pane_AddY(PictureHolder_Access(&self->m1A8), (f32)self->dc);
    for (int j = 15; j <= 24; j++) {
        Math_CopyVec4_F118(&va, &((Pos67A9A8)SeasonLayout_GetPicturePosition)(0xF8B, leftPos_67A9A8[j - 15]));
        Math_CopyVec4_F118(&vb, &((Pos67A9A8)SeasonLayout_GetPicturePosition)(0xF8B, rightPos_67A9A8[j - 15]));
        PlayerRowHolder_Set(&self->m144[j], PlayerNameCard_New(self));
        Pane_SetRoot(PlayerRowHolder_Get(&self->m144[j]), 0);
        PlayerNameCard_PlacePartsAt(PlayerRowHolder_Get(&self->m144[j]), (u8 *)&by, &va);
        Pane_AddY(PlayerRowHolder_Get(&self->m144[j]), (f32)self->dc);
    }
    self->dc += 0x12C;
}
#pragma legacy_struct_alignment reset
#pragma pop
#pragma cplusplus reset


#pragma cplusplus on
extern "C" void SeasonTextRollAwardsPanel_Fill(u8 *arg0, int arg1) {
    u8 *p;
    int i;
    if (arg1 == 1) {
        ((struct VObj64B *)PictureHolder_Access(arg0 + 0x1A8))->vf10(0);
    }
    p = arg0 + 0x144;
    for (i = 0; i < 25; i++) {
        Blk20 tmp;
        Awards_GetWinner(&tmp, i, arg1);
        PlayerNameCard_ShowRecord(PlayerRowHolder_Get(p), &tmp);
        p += 4;
    }
}
#pragma cplusplus reset

extern void *SeasonTextRollLeadersPanel_Create(void *);
#pragma cplusplus on
extern "C" Obj661704Base *SeasonTextRollLeadersPanel_New(void *arg0) {
    Obj661704Base *p = (Obj661704Base *)Memory_New(0x140);
    if (p != 0) {
        p = (Obj661704Base *)SeasonTextRollLeadersPanel_Create(p);
    }
    if (p != 0) {
        Screen_AttachNode(p, arg0);
        p->vf3C();
    }
    return p;
}
#pragma cplusplus reset

extern void NumberTextHolder_InitNull(void);
extern void *Pane_Destroy(void *, int);
extern u8 lbl_1_data_15D6C0[];
void *SeasonTextRollLeadersPanel_Create(void *arg0) {
    Pane_Create(arg0);
    *(void **)arg0 = lbl_1_data_15D6C0;
    *(s32 *)((u8 *)arg0 + 0xDC) = 0;
    __construct_array((u8 *)arg0 + 0xE0, NumberTextHolder_InitNull, NumberTextHolder_Destroy, 4, 8);
    __construct_array((u8 *)arg0 + 0x100, WindowHolder_InitNull, WindowHolder_Destroy, 4, 8);
    __construct_array((u8 *)arg0 + 0x120, PlayerRowHolder_InitNull, PlayerRowHolder_Destroy, 4, 8);
    return arg0;
}

void *SeasonTextRollLeadersPanel_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        __destroy_arr((u8 *)arg0 + 0x120, PlayerRowHolder_Destroy, 4, 8);
        __destroy_arr((u8 *)arg0 + 0x100, WindowHolder_Destroy, 4, 8);
        __destroy_arr((u8 *)arg0 + 0xE0, NumberTextHolder_Destroy, 4, 8);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma use_lmw_stmw on

extern void Screen_AttachNodeAt(void);
extern void Node_DrawEntry(void);
extern void Node_DrawChildren(void);
extern void Pane_TryCast(void);
extern void Pane_GetLocalRect(void);
extern void Pane_Update(void);
extern void Pane_UpdateMatrix(void);
extern void Pane_ClearChanged(void);
extern void Pane_StartClip(void);
extern void Pane_EndClip(void);
void *lbl_1_data_15D5D8[34] = {
    0, 0, (void *)SeasonTextRollAwardsPanel_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)SeasonTextRollAwardsPanel_Build, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0
};
