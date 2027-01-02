/* SeasonMessagePanel, SeasonValueDisplay and MonthlyAwardsTabs. Code from 0x5786A0 to 0x579C54 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/season/ui/types.h"
#include "game/screen.h"
#include "engine/sound/sound.h"
#include "engine/scene/node.h"
#include "engine/2d/update_task.h"
#include "engine/system/engine.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/arrange/fielder_role_menu.h"
#include "game/edit/looks_editor.h"
#include "game/roster/pitch_chart.h"
#include "game/season/condition_and_rotation.h"
#include "game/season/team_news.h"
#include "game/season/ui/award_display.h"
#include "game/season/ui/match_display_counter.h"
#include "game/ui/number_text.h"
#include "game/ui/scroll_window.h"
#include "engine/system/task.h"
#include "game/life/life_day_plan.h"
#include "game/season/ui/season_character.h"
#include "game/season/ui/speech_balloon.h"
#include "game/ui/text_window.h"
extern void *lbl_1_data_14B238[];
#define L57B958_DEFINED
#pragma cplusplus on
/* Deletes the object a slot points at and clears the slot. */
static inline void SafeDelete57979C(VObj57979C *&p) {
    if (p != 0) {
        delete p;
        p = 0;
    }
}
#pragma cplusplus reset
extern void NodeHolder_Init(void *, int);
extern void fn_1_D8974(int *, int);
extern void WindowHolder_Init(void *, s32);
extern void SeasonMessagePanel_InitPromptHolder(int *, int);
extern void SeasonMessagePanel_InitDetailHolder(int *, int);
__attribute__((never_inline)) inline void Math_ClearVec4(void *arg) {
    f32 *v = (f32 *)arg;
    v[0] = v[1] = v[2] = 0.0f;
    v[3] = 1.0f;
}
extern void *lbl_1_data_14B130[];
typedef struct W578 { s32 a, b, c; } W578;
extern void *lbl_1_data_14B100[];
extern void *lbl_1_data_14B10C[];
extern void *lbl_1_data_14B118[];
extern const f32 lbl_1_rodata_3A880[];
extern void Pane_SetPos(void *, void *);
extern void Vec_Scale(void *, void *, f32);
#pragma cplusplus on
struct C578 {
    char pad[0xdc];
    W578 w;
};
struct C578P {
    char pad[0xdc];
    void (C578P::*fn)();
};
extern "C" V578A *fn_1_D8A78(void *);
extern "C" V578B *NodeHolder_Access(void *);
extern "C" void *NodeHolder_Get(void *);
extern void *lbl_1_data_14B124[];
typedef struct S578Rect { S578Pt p, q; } __attribute__((aligned(16))) S578Rect;
extern "C" void Pane_Draw(void *);
#pragma cplusplus reset
/* list refreshed by RosterEventList_DrawVisibleEvents: eleven visible rows, picture ids in pack 0x6AA */
void MonthIcon_SetMonth(O3A *, s32);
extern void Window_SetImmediateDraw(void *, s32);

extern void *SeasonMessagePanel_DestroyDetailHolder(void *, s32);
extern void *SeasonMessagePanel_DestroyPromptHolder(void *, s32);
extern void *WindowHolder_Destroy(void *, s32);
extern void *fn_1_D89B4(void *, s32);
#pragma cplusplus on
struct V2C { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void vf2c(); };
struct V3C2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void vf3c(void *); };
#pragma cplusplus reset
extern void *fn_1_D8A7C(void *);
extern void *SeasonMessagePanel_Create(void *);
extern void *SeasonMessagePanel_GetCharacter(void *);
extern u32 lbl_1_data_14B278[];
extern u32 lbl_1_data_14B2A8[];
extern void *lbl_1_data_14B2B0[];
extern void Window_AddPicture(void *, s32, u32, s32, s32);
extern void PaletteWindow_SetPalette(void *, s32, s32);

extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline reset

#pragma dont_inline reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

static inline void *Node576CD8_At(Node576CD8 *node, u32 i) {
    u32 chunk = i >> 6;
    u32 idx = i & 0x3F;
    u32 j;
    for (j = 0; j < chunk; j++) {
        node = node->next;
    }
    return node->items[idx];
}

static inline BOOL List576CD8_IsEnd(List576CD8 *list, u32 i) {
    BOOL end = FALSE;
    if (i == list->count) {
        end = TRUE;
    }
    return end;
}

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma cplusplus on

#pragma cplusplus on
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset
#pragma use_lmw_stmw reset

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

#pragma scheduling on
#pragma use_lmw_stmw on

#pragma cplusplus on
#pragma inline_depth(0)

#pragma inline_depth(smart)
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma inline_depth(0)

#pragma inline_depth(smart)
#pragma cplusplus reset

extern void *lbl_1_data_14B0F4[];
#pragma dont_inline on

typedef struct SeasonMessagePanel {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0xE4];
    /* 00E8 */ u8 objE8[0x4];
    /* 00EC */ u8 objEC[0x4];
    /* 00F0 */ u8 objF0[0x4];
    /* 00F4 */ u8 objF4[0x4];
    /* 00F8 */ u8 objF8[0x4];
    /* 00FC */ s32 unkFC;
    /* 0100 */ u8 obj100[0x4];
} SeasonMessagePanel;
/* Prepares the sliding message panel. */
void *SeasonMessagePanel_Create(void *arg0) {
    Pane_Create(arg0);
    ((SeasonMessagePanel *)arg0)->vtable = ((u8 *)lbl_1_data_14B130);
    *(W578 *)((u8 *)arg0 + 0xDC) = (*(W578 *)lbl_1_data_14B0F4);
    NodeHolder_Init(((SeasonMessagePanel *)arg0)->objE8, 0);
    fn_1_D8974((int *)(((SeasonMessagePanel *)arg0)->objEC), 0);
    WindowHolder_Init(((SeasonMessagePanel *)arg0)->objF0, 0);
    SeasonMessagePanel_InitPromptHolder((int *)(((SeasonMessagePanel *)arg0)->objF4), 0);
    SeasonMessagePanel_InitDetailHolder((int *)(((SeasonMessagePanel *)arg0)->objF8), 0);
    ((SeasonMessagePanel *)arg0)->unkFC = 0;
    Math_ClearVec4(((SeasonMessagePanel *)arg0)->obj100);
    return arg0;
}
#pragma dont_inline reset

/* Cleans up the sliding message panel. */
void *SeasonMessagePanel_Destroy(u8 *arg0, s32 arg1) {
    if (arg0 != 0) {
        SeasonMessagePanel_DestroyDetailHolder(((SeasonMessagePanel *)arg0)->objF8, -1);
        SeasonMessagePanel_DestroyPromptHolder(((SeasonMessagePanel *)arg0)->objF4, -1);
        WindowHolder_Destroy(((SeasonMessagePanel *)arg0)->objF0, -1);
        fn_1_D89B4(((SeasonMessagePanel *)arg0)->objEC, -1);
        Memory_DestroyHolder(((SeasonMessagePanel *)arg0)->objE8, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
/* Adds a sliding message panel to a Season screen. */
extern "C" void *SeasonMessagePanel_New(void *arg0, void *arg1) {
    V3C2 *p = (V3C2 *)Memory_New(0x110);
    if (p != 0) {
        p = (V3C2 *)SeasonMessagePanel_Create(p);
    }
    if (p != 0) {
        Screen_AttachNode(p, arg1);
        p->vf3c(arg0);
    }
    return p;
}
#pragma cplusplus reset
#pragma cplusplus on
typedef struct { f32 v[4]; } __attribute__((aligned(16))) V578864;
#pragma dont_inline off
#pragma auto_inline on
static inline void c_578864(void *o, int a) { ((C578864 *)o)->v3C(a); }
s32 titleTex578864 = 0x40020E0C;
s32 lbl_1_data_14B0E4 = 0x40020E10;
s32 listPos578864 = 0x40020E04;
s32 listEnd578864 = 0x40020E08;
s32 cursorPos578864 = 0x40000078;
 extern "C" s32 Slide_New(void);
 extern "C" void fn_1_D8AA4(void *, void *);
 extern "C" void NodeHolder_Set(void *, void *);
 extern "C" void Window_AddPanelByPair(void *, s32, void *, s32, void *);
 extern "C" void Pane_SetRect(void *, void *);
 extern "C" void *SeasonMessage_Add(void *, void *, s32, s32, s32);
 extern "C" void TextWindow_SetWaitMarkEnabled(void *, s32);

extern "C" void *SeasonMessagePanel_GetCharacter(void *);
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern "C" void *Node_AddChild(void *);
extern "C" void WindowHolder_Set(void *, void *);
extern "C" void *WindowHolder_Access(void *);
extern "C" void SeasonMessagePanel_ReplaceCharacter(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1);
extern "C" void SeasonMessagePanel_ReplaceDetailWidget(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1);
extern "C" s32 SeasonMessagePanel_GetDetailWidget(s32 *p);
extern "C" void SeasonMessagePanel_SetChildVisibilityMode(u8 *arg0, int arg1);
#pragma fp_contract off
#pragma opt_common_subs off
/* Creates a message panel that can slide in and out of the screen. */
extern "C" void SeasonMessagePanel_Build(void *arg0, void *arg1) {
#define self ((u8 *)arg0)
    V578864 v40;

    Pane_SetRoot(self, 0);
    *(f32 *)(self + 0x100) = Layout_GetWidth();
    fn_1_D8AA4(self + 0xEC, (void *)Slide_New());
    NodeHolder_Set(self + 0xE8, (void *)Node_AddChild(self));
    WindowHolder_Set(self + 0xF0, (void *)Window_New((void *)NodeHolder_Get(self + 0xE8)));
    Pane_SetRoot((void *)WindowHolder_Access(self + 0xF0), 0);
    Window_AddPanelByPair((void *)WindowHolder_Access(self + 0xF0), FILE_season_parts_character_spout, &titleTex578864, 0, 0);
    ((void (*)(void *, void *))SeasonMessagePanel_ReplaceCharacter)((void *)(self + 0xF4), (void *)SeasonCharacter_New((void *)NodeHolder_Get(self + 0xE8)));
    Pane_SetRoot((void *)SeasonMessagePanel_GetCharacter(self + 0xF4), 0);
    SeasonCharacter_ResetPosition((void *)SeasonMessagePanel_GetCharacter(self + 0xF4));
    Pane_SetPos((void *)SeasonMessagePanel_GetCharacter(self + 0xF4), &((V578864 (*)(s32,
        s32))SeasonLayout_GetPicturePosition)(FILE_season_parts_character_spout, listPos578864));
    ((void (*)(void *, f32, f32))Pane_SetScaleXY)((void *)SeasonMessagePanel_GetCharacter(self + 0xF4), 0.7f, 0.7f);
    {
        Math_SetRect(&v40, 0.0f, -50.0f, (f32)Layout_GetWidth(), ((V578864 (*)(s32,
            s32))SeasonLayout_GetPicturePosition)(FILE_season_parts_character_spout,
            listEnd578864).v[1] - 2.0f * Pane_GetY((void *)SeasonMessagePanel_GetCharacter(self + 0xF4)));
    }
    Pane_SetRectTransformed((void *)SeasonMessagePanel_GetCharacter(self + 0xF4), 1);
    Pane_SetClipping((void *)SeasonMessagePanel_GetCharacter(self + 0xF4), 1);
    Pane_SetRect((void *)SeasonMessagePanel_GetCharacter(self + 0xF4), &v40);
    ((void (*)(void *, void *))SeasonMessagePanel_ReplaceDetailWidget)((void *)(self + 0xF8), (void *)SpeechBalloon_New((void *)NodeHolder_Get(self + 0xE8)));
    Pane_SetRoot((void *)SeasonMessagePanel_GetDetailWidget((s32 *)(self + 0xF8)), 0);
    c_578864((void *)SeasonMessagePanel_GetDetailWidget((s32 *)(self + 0xF8)), 3);
    *(void **)(self + 0xFC) = SeasonMessage_Add(arg1, (void *)NodeHolder_Get(self + 0xE8), 2, 1, 0);
    TextWindow_SetPos(*(void **)(self + 0xFC), (f32 *)(&((V578864 (*)(s32,
        s32))SeasonLayout_GetPicturePosition)(FILE_season_window_message, cursorPos578864)));
    TextWindow_SetWaitMarkEnabled(*(void **)(self + 0xFC), 0);
    SpeechBalloon_SetMessage((void *)SeasonMessagePanel_GetDetailWidget((s32 *)(self + 0xF8)), *(void **)(self + 0xFC));
    SeasonMessagePanel_SetChildVisibilityMode((u8 *)self, 0);
}
#pragma cplusplus reset
#pragma auto_inline reset
#pragma dont_inline reset
#undef self
#pragma fp_contract reset
#pragma opt_common_subs reset

extern void *TextWindow_SetText(void *, void *, s32, s32, s32);
#pragma cplusplus on
/* Updates the sliding message panel. */
extern "C" void SeasonMessagePanel_Update(C578P *arg0) {
    (arg0->*(arg0->fn))();
    Pane_Draw(arg0);
}

extern "C" void SeasonMessagePanel_UpdateIdle(void) {
}

/* Finishes opening the message panel once the slide ends. */
extern "C" void SeasonMessagePanel_FinishOpen(C578 *arg0) {
    if (fn_1_D8A78(((SeasonMessagePanel *)arg0)->objEC)->vf1c() != 0) {
        arg0->w = (*(W578 *)lbl_1_data_14B100);
    }
}

/* Hides the message panel after its closing slide. */
extern "C" void SeasonMessagePanel_FinishClose(C578 *arg0) {
    if (fn_1_D8A78(((SeasonMessagePanel *)arg0)->objEC)->vf1c() != 0) {
        NodeHolder_Access(((SeasonMessagePanel *)arg0)->objE8)->vf10(0);
        arg0->w = (*(W578 *)lbl_1_data_14B10C);
    }
}

#pragma cplusplus on
/* Slides the message panel into view. */
extern "C" void SeasonMessagePanel_StartOpen(u8 *arg0) {
    S578Rect r;
    S578Rect t;
    NodeHolder_Access(((SeasonMessagePanel *)arg0)->objE8)->vf10(1);
    Pane_SetPos(NodeHolder_Access((u8 *)&((SeasonMessagePanel *)arg0)->vtable + OFFSET_OF(SeasonMessagePanel, objE8)), ((SeasonMessagePanel *)arg0)->obj100);
    fn_1_D8A78(((SeasonMessagePanel *)arg0)->objEC)->vf28();
    void *v = NodeHolder_Get(arg0 + OFFSET_OF(SeasonMessagePanel, objE8));
    fn_1_D8A78((u8 *)&((SeasonMessagePanel *)arg0)->vtable + OFFSET_OF(SeasonMessagePanel, objEC))->vf18(v);
    Vec_Scale(&t, (u8 *)&((SeasonMessagePanel *)arg0)->vtable + OFFSET_OF(SeasonMessagePanel, obj100), (*(const f32 *)lbl_1_rodata_3A880));
    r = t;
    fn_1_D8A78(arg0 + OFFSET_OF(SeasonMessagePanel, objEC))->vf0c(&r, 8);
    Sound_PlayEffect(Engine_GetSound(), 0x100f);
    *(W578 *)(arg0 + 0xdc) = (*(W578 *)lbl_1_data_14B118);
}
#pragma cplusplus reset

/* Slides the message panel out of view. */
extern "C" void SeasonMessagePanel_StartClose(u8 *arg0) {
    S578Rect r;
    NodeHolder_Access(((SeasonMessagePanel *)arg0)->objE8)->vf10(1);
    Pane_SetPosXY(NodeHolder_Access((u8 *)&((SeasonMessagePanel *)arg0)->vtable + OFFSET_OF(SeasonMessagePanel, objE8)), 0.0f, 0.0f);
    fn_1_D8A78(((SeasonMessagePanel *)arg0)->objEC)->vf28();
    void *v = NodeHolder_Get(arg0 + OFFSET_OF(SeasonMessagePanel, objE8));
    fn_1_D8A78((u8 *)&((SeasonMessagePanel *)arg0)->vtable + OFFSET_OF(SeasonMessagePanel, objEC))->vf18(v);
    r = *(S578Rect *)(((SeasonMessagePanel *)arg0)->obj100);
    fn_1_D8A78(arg0 + OFFSET_OF(SeasonMessagePanel, objEC))->vf0c(&r, 8);
    Sound_PlayEffect(Engine_GetSound(), 0x1010);
    *(W578 *)(arg0 + 0xdc) = (*(W578 *)lbl_1_data_14B124);
}

/* Checks whether the message panel is still moving. */
extern "C" void SeasonMessagePanel_IsMoving(u8 *arg0) {
    ((V2C *)fn_1_D8A7C(((SeasonMessagePanel *)arg0)->objEC))->vf2c();
}

/* Changes the character of the message panel. */
extern "C" void SeasonMessagePanel_SetCharacter(u8 *arg0, s32 arg1_) {
    void *arg1 = (void *)arg1_;
    SeasonCharacter_SetKindAndFace(SeasonMessagePanel_GetCharacter(((SeasonMessagePanel *)arg0)->objF4), arg1, 0);
}

/* Updates the selection in the message panel. */
extern "C" void SeasonMessagePanel_SetCharacterFace(u8 *arg0, void *arg1) {
    SeasonCharacter_SetFace(SeasonMessagePanel_GetCharacter(((SeasonMessagePanel *)arg0)->objF4), (s32)arg1);
}

/* Sets the text in the sliding message panel. */
extern "C" void *SeasonMessagePanel_SetMessageText(u8 *arg0, void *arg1) {
    return TextWindow_SetText(*(void **)((u8 *)&((SeasonMessagePanel *)arg0)->unkFC), arg1, 0x21, 0, 1);
}

/* Shows or hides the main season message panel child. */
extern "C" void SeasonMessagePanel_SetChildVisibilityMode(u8 *arg0, int arg1) {
    if (arg1 == 0) {
        NodeHolder_Access(((SeasonMessagePanel *)arg0)->objE8)->vf10(1);
        Pane_SetPosXY(NodeHolder_Access((u8 *)&((SeasonMessagePanel *)arg0)->vtable + OFFSET_OF(SeasonMessagePanel, objE8)), 0.0f, 0.0f);
    } else if (arg1 == 1) {
        NodeHolder_Access(((SeasonMessagePanel *)arg0)->objE8)->vf10(0);
    }
}
#pragma cplusplus reset

void SeasonMessagePanel_InitDetailHolder(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
/* Releases the detail control owned by the season message panel. */
extern "C" void *SeasonMessagePanel_DestroyDetailHolder(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObjDel44E4D4 *p = ((VObjDel44E4D4 *)((SeasonMessagePanel *)arg0)->vtable);
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" s32 SeasonMessagePanel_AccessDetailWidget(s32 *p);
extern "C" s32 SeasonMessagePanel_GetDetailWidget(s32 *p) { return SeasonMessagePanel_AccessDetailWidget(p); }
extern "C" s32 SeasonMessagePanel_AccessDetailWidget(s32 *p) {
    for (;;) {
        goto done;
    }
done:
    return *p;
}

#pragma cplusplus reset

#pragma cplusplus on
/* Replaces the season message panel's owned detail control. */
extern "C" void SeasonMessagePanel_ReplaceDetailWidget(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1) {
    VObjDel44E4D4 *p = *arg0;
    if (p != 0 && p != arg1) {
        delete p;
    }
    *arg0 = arg1;
}
#pragma cplusplus reset

void SeasonMessagePanel_InitPromptHolder(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
/* Releases the message panel's prompt control. */
extern "C" void *SeasonMessagePanel_DestroyPromptHolder(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObjDel44E4D4 *p = ((VObjDel44E4D4 *)((SeasonMessagePanel *)arg0)->vtable);
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" void * SeasonMessagePanel_AccessPromptWidget(void *p);
extern "C" void * SeasonMessagePanel_GetCharacter(void *p) { return SeasonMessagePanel_AccessPromptWidget(p); }
extern "C" void *SeasonMessagePanel_AccessPromptWidget(void *p) {
    return *(void **)p;
}

#pragma cplusplus reset

#pragma cplusplus on
/* Replaces the message panel's owned prompt control. */
extern "C" void SeasonMessagePanel_ReplaceCharacter(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1) {
    VObjDel44E4D4 *p = *arg0;
    if (p != 0 && p != arg1) {
        delete p;
    }
    *arg0 = arg1;
}
#pragma cplusplus reset

extern void *NumberTextHolder_Destroy(void *, s32);
extern void NumberTextHolder_Init(void *, s32);
#pragma cplusplus on
struct V5794F0 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); };
typedef struct SeasonValueDisplay {
    /* 0000 */ u8 pad0[0xDC];
    /* 00DC */ u8 objDC[0x4];
    /* 00E0 */ u8 objE0[0x4];
    /* 00E4 */ u8 objE4[0x4];
} SeasonValueDisplay;
#pragma cplusplus reset
extern void *lbl_1_data_14B1B8[];
/* Prepares a display for a Season total. */
O3A *SeasonValueDisplay_Create(O3A *arg0) {
    Pane_Create(arg0);
    arg0->vt = (u32 *)((u8 *)lbl_1_data_14B1B8);
    NumberRollHolder_Init((s32 *)(((SeasonValueDisplay *)arg0)->objDC), 0);
    NumberTextHolder_Init(((SeasonValueDisplay *)arg0)->objE0, 0);
    WindowHolder_Init(((SeasonValueDisplay *)arg0)->objE4, 0);
    arg0->f_e8 = 0;
    return arg0;
}

/* Releases the display for a Season total. */
u8 *SeasonValueDisplay_Destroy(u8 *arg0, s32 arg1) {
    if (arg0 != 0) {
        WindowHolder_Destroy(((SeasonValueDisplay *)arg0)->objE4, -1);
        NumberTextHolder_Destroy(((SeasonValueDisplay *)arg0)->objE0, -1);
        NumberRollHolder_Destroy(((SeasonValueDisplay *)arg0)->objDC, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern void WindowHolder_Set(void *, void *);
extern void NumberTextHolder_Set(void *, void *);
extern void NumberText_SetAlign(void *, s32);
extern s32 NumberTextHolder_Get(void *);
extern void *WindowHolder_Access(void *);
extern void *NumberTextHolder_Access(void *);
#pragma cplusplus on
struct V578A;
extern "C" void *MatchDisplayCounter_Create(void);
#pragma cplusplus reset
void MatchDisplayCounter_SetNumberText(void *, void *);
void SeasonValueDisplay_SetTargetValue(O3A *arg0, void *arg1);
#pragma dont_inline on
#pragma cplusplus on
/* Attaches the total display to the screen. */
extern "C" void *SeasonValueDisplay_New(void *arg0) {
    void *p = Memory_New(0xF0);
    if (p != 0) {
        p = SeasonValueDisplay_Create((O3A *)p);
    }
    if (p != 0) {
        Screen_AttachNode(p, arg0);
        ((V3C *)p)->vf3c();
    }
    return p;
}

/* Creates a label, number display and animated counter for a total. */
extern "C" void SeasonValueDisplay_Build(void *arg0) {
    u8 *p = (u8 *)arg0;
    Pane_SetRoot(arg0, 0);
    WindowHolder_Set(((SeasonValueDisplay *)p)->objE4, Window_New(arg0));
    Pane_SetRoot(WindowHolder_Access(p + OFFSET_OF(SeasonValueDisplay, objE4)), 0);
    Window_SetImmediateDraw(WindowHolder_Access(p + OFFSET_OF(SeasonValueDisplay, objE4)), 0);
    NumberTextHolder_Set(((SeasonValueDisplay *)p)->objE0, NumberText_Create(arg0, 2, 0x10));
    Pane_SetRoot(NumberTextHolder_Access(p + OFFSET_OF(SeasonValueDisplay, objE0)), 0);
    NumberText_SetAlign(NumberTextHolder_Access(p + OFFSET_OF(SeasonValueDisplay, objE0)), 1);
    NumberRollHolder_Set(((SeasonValueDisplay *)p)->objDC, MatchDisplayCounter_Create());
    MatchDisplayCounter_SetNumberText(NumberRollHolder_Access(p + OFFSET_OF(SeasonValueDisplay, objDC)), (void *)NumberTextHolder_Get(p + OFFSET_OF(SeasonValueDisplay, objE0)));
    MatchDisplayCounter_SetColors(NumberRollHolder_Access(p + OFFSET_OF(SeasonValueDisplay, objDC)), 4, 1);
    SeasonValueDisplay_SetTargetValue((O3A *)arg0, 0);
}

#pragma cplusplus reset
#pragma dont_inline reset

extern void *WindowHolder_Access(void *);
extern void Window_AddTextArray(void *, s32, s32, s32, s32, s32);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
/* Sets the total’s label and places its number on the screen. */
void SeasonValueDisplay_SetLabelAndPosition(O3A *arg0, s32 file, s32 arg2, s32 offset) {
    u8 tmp[16] __attribute__((aligned(16)));
    Window_Clear(WindowHolder_Access(&arg0->f_e4));
    Window_AddTextArray(WindowHolder_Access(&arg0->f_e4), file, arg2, 2, 0, 0);
    Window_FlushBatch(WindowHolder_Access(&arg0->f_e4));
    SeasonLayout_GetPicturePosition(tmp, file, offset);
    Pane_SetPos(NumberTextHolder_Access(&arg0->f_e0), tmp);
}

/* Updates the total to the requested value. */
void SeasonValueDisplay_SetTargetValue(O3A *arg0, void *arg1) {
    MatchDisplayCounter_StartCount(NumberRollHolder_Access(((SeasonValueDisplay *)arg0)->objDC), arg0->f_e8, arg1, 1);
    arg0->f_e8 = arg1;
}

/* Reads the total that the display is moving toward. */
s32 SeasonValueDisplay_GetTargetValue(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xE8);
}

#pragma cplusplus on
/* Advances the animated total display. */
extern "C" void SeasonValueDisplay_Update(void *arg0) {
    Pane_Draw(arg0);
    ((V5794F0 *)NumberRollHolder_Access(((SeasonValueDisplay *)arg0)->objDC))->vf10();
}
#pragma cplusplus reset
s32 MonthlyAwardsTabs_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        UpdateTask_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

extern void *lbl_1_data_14B1F8[];
void *SeasonMatchNumberGrid_Create(void *);
#pragma cplusplus on
struct V57958C { virtual void v08(); virtual void v0C(); virtual void vf10(s32); };
#pragma cplusplus reset
#pragma cplusplus on
struct O57958C { u8 pad[0x38]; V57958C *objs[6]; };
#pragma cplusplus reset
#pragma cplusplus on
/* Creates the six-month awards display. */
extern "C" void *MonthlyAwardsTabs_New(void *arg0, void *arg1) {
    O57958C *p = (O57958C *)Memory_New(0x50);
    V57958C *o;
    s32 i;
    u8 *w;
    if (p != 0) {
        UpdateTask_Create(p);
        *(void **)p = ((u8 *)lbl_1_data_14B1F8);
        for (i = 0; i < 6; i++) {
            p->objs[i] = 0;
        }
    }
    if (p != 0) {
        Task_Start(p, (void *)arg0, -1);
        w = (u8 *)p;
        for (i = 0; i < 6; i++) {
            o = (V57958C *)SeasonMatchNumberGrid_Create(arg1);
            *(V57958C **)(w + 0x38) = o;
            Pane_SetRoot(o, 0);
            o->vf10(0);
            w += 4;
        }
    }
    return p;
}
#pragma cplusplus reset

void MonthlyAwardsPage_FillAwardWinners(void *, void *);
void MonthlyAwardsTabs_Update(void) {
}

typedef struct MonthlyAwardsTabs {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x34];
    /* 0038 */ void *unk38;
} MonthlyAwardsTabs;
#pragma cplusplus on
/* Shows just the selected month’s awards panel. */
extern "C" void MonthlyAwardsTabs_ShowMonth(void *arg0, int arg1) {
    u8 *p = (u8 *)arg0;
    s32 i;
    for (i = 0; i < 6; i++) {
        (((V578B *)((MonthlyAwardsTabs *)p)->unk38))->vf10(i == arg1);
        p += 4;
    }
}

extern "C" void MonthlyAwardsTabs_Release(void *arg0) {
    u8 *p = (u8 *)arg0;
    s32 i;
    for (i = 0; i < 6; i++) {
        V578DtorObj *obj = ((V578DtorObj *)((MonthlyAwardsTabs *)p)->unk38);
        if (obj != 0) {
            delete obj;
            *(V578DtorObj **)((u8 *)&((MonthlyAwardsTabs *)p)->unk38) = 0;
        }
        p += 4;
    }
}
#pragma cplusplus reset

/* Loads the awards for each of the six monthly views. */
void MonthlyAwardsTabs_FillMonths(void *arg0) {
    u8 i;
    for (i = 0; i < 6; i++) {
        MonthlyAwardsPage_FillAwardWinners(*(void * *)((u8 *)&((MonthlyAwardsTabs *)arg0)->vtable + i * 4 + OFFSET_OF(MonthlyAwardsTabs, unk38)), (void *)i);
    }
}

typedef struct SeasonMatchNumberGrid {
    /* 0000 */ void *vtable;
} SeasonMatchNumberGrid;
#pragma scheduling on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma opt_propagation off
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma opt_strength_reduction off
#pragma opt_loop_invariants off
#pragma opt_propagation off
extern "C" void *SeasonMatchNumberGrid_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        u8 *row;
    VObj57979C *none;
    s32 off;
    s32 off2;
    s32 i;
    s32 j;
        ((SeasonMatchNumberGrid *)arg0)->vtable = ((u8 *)lbl_1_data_14B238);
        for (i = 0, off = 0, none = 0; i < 2; i++, off += 16) {
            row = (u8 *)(off + (u32)arg0);
            for (j = 0, off2 = 0; j < 4; j++, off2 += 4) {
                if (*(VObj57979C **)((u8 *)(off2 + (u32)row) + 0xDC) != 0) {
                    delete *(VObj57979C **)((u8 *)(off2 + (u32)row) + 0xDC);
                    *(VObj57979C **)((u8 *)(off2 + (u32)row) + 0xDC) = none;
                }
            }
        }
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma opt_propagation reset
#pragma opt_loop_invariants reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma opt_propagation reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma scheduling reset

extern void *lbl_1_data_14B238[];
extern s32 lbl_1_data_14B218[2][4];
#pragma cplusplus on
/* Creates the grid containing the number panels. */
extern "C" void *SeasonMatchNumberGrid_Create(void *arg0) {
    O3A *p = (O3A *)Memory_New(0x100);
    if (p != 0) {
        Pane_Create(p);
        p->vt = (u32 *)((u8 *)lbl_1_data_14B238);
        p->f_dc = 0;
        p->f_e0 = 0;
        p->f_e4 = 0;
        p->f_e8 = 0;
        *(s32 *)((u8 *)p + 0xEC) = 0;
        *(s32 *)((u8 *)p + 0xF0) = 0;
        *(s32 *)((u8 *)p + 0xF4) = 0;
        *(s32 *)((u8 *)p + 0xF8) = 0;
    }
    if (p != 0) {
        Screen_AttachNode(p, arg0);
        ((V3C *)p)->vf3c();
    }
    return p;
}
#pragma cplusplus reset

#pragma use_lmw_stmw on
/* Places the number panel children in the grid at their layout positions. */
void SeasonMatchNumberGrid_Build(void *arg0) {
    u8 tmp[16] __attribute__((aligned(16)));
    s32 *t;
    u8 *p;
    s32 *tt;
    u8 *pp;
    s32 i;
    s32 j;
    void *obj;
    i = 0;
    p = (u8 *)arg0;
    t = lbl_1_data_14B218[0];
    for (; i < 2; i++) {
        tt = t;
        pp = p;
        j = 0;
        for (; j < 4; j++) {
            if (*tt != 0) {
                obj = MonthlyAwardDisplay_New(arg0);
                *(void **)(pp + 0xDC) = obj;
                Pane_SetRoot(obj, 0);
                SeasonLayout_GetPicturePosition(tmp, FILE_season_player_stats, *tt);
                Pane_SetPos(obj, tmp);
            }
            tt++;
            pp += 4;
        }
        t += 4;
        p += 0x10;
    }
}
typedef struct MonthlyAwardsPage {
    /* 0000 */ u8 pad0[0xDC];
    /* 00DC */ void *unkDC;
    /* 00E0 */ void *unkE0;
    /* 00E4 */ void *unkE4;
    /* 00E8 */ void *unkE8;
} MonthlyAwardsPage;
#pragma use_lmw_stmw reset
/* Shows the month’s batting, pitching, rookie and reliever winners. */
void MonthlyAwardsPage_FillAwardWinners(void *arg0, void *arg1) {
    u8 *p = (u8 *)arg0;
    s32 i = 0;
    for (; i < 2; i++) {
        MonthlyAwardDisplay_ShowLeagueWinner(((MonthlyAwardsPage *)p)->unkDC, arg1, 1, i);
        MonthlyAwardDisplay_ShowLeagueWinner(((MonthlyAwardsPage *)p)->unkE0, arg1, 0, i);
        MonthlyAwardDisplay_ShowRookie(((MonthlyAwardsPage *)p)->unkE4, arg1, i);
        p += 0x10;
    }
    MonthlyAwardDisplay_ShowReliever(((MonthlyAwardsPage *)arg0)->unkE8, arg1, 2);
}

typedef struct MonthIcon {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0xD8];
    /* 00DC */ void *unkDC;
} MonthIcon;
#pragma cplusplus on
/* Destroys the window displaying player kind artwork. */
extern "C" void *MonthIcon_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        V578DtorObj *obj = ((V578DtorObj *)((MonthIcon *)arg0)->unkDC);
        ((MonthIcon *)arg0)->vtable = ((u8 *)lbl_1_data_14B2B0);
        if (obj != 0) {
            delete obj;
            ((MonthIcon *)arg0)->unkDC = 0;
        }
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus on
/* Creates the player kind icon window with the selected style. */
extern "C" void *MonthIcon_New(void *arg0, s32 arg1) {
    O3A *p = (O3A *)Memory_New(0xF0);
    if (p != 0) {
        Pane_Create(p);
        p->vt = (u32 *)((u8 *)lbl_1_data_14B2B0);
        p->f_dc = 0;
        p->f_e0 = (void *)arg1;
    }
    if (p != 0) {
        Screen_AttachNode(p, arg0);
        ((V3C *)p)->vf3c();
    }
    return p;
}
#pragma cplusplus reset
extern void *Node_AddChild(void *);
void MonthIcon_Build(O3A *);
/* Creates the hidden window that will show a player kind icon. */
void MonthIcon_Build(O3A *arg0) {
    arg0->f_dc = PaletteWindow_New(arg0);
    Pane_SetRoot(arg0->f_dc, 0);
}

/* Updates the icon for the player kind and current style. */
void MonthIcon_SetMonth(O3A *arg0, s32 arg1) {
    Window_Clear(arg0->f_dc);
    Window_AddPicture(arg0->f_dc, FILE_season_common, *(u32 *)((u8 *)lbl_1_data_14B278 + (arg1 - 1) * 4), 0, 0);
    PaletteWindow_SetPalette(arg0->f_dc, FILE_season_common, lbl_1_data_14B2A8[(s32)arg0->f_e0]);
}

extern void Pane_Update(void *);
extern void Pane_UpdateMatrix(void *);
const f32 lbl_1_rodata_3A880[2] = { -1.0f, 0.0f };
void *lbl_1_data_14B0F4[3] = { 0, (void *)0xffffffff, (void *)SeasonMessagePanel_UpdateIdle };
void *lbl_1_data_14B100[3] = { 0, (void *)0xffffffff, (void *)SeasonMessagePanel_UpdateIdle };
void *lbl_1_data_14B10C[3] = { 0, (void *)0xffffffff, (void *)SeasonMessagePanel_UpdateIdle };
void *lbl_1_data_14B118[3] = { 0, (void *)0xffffffff, (void *)SeasonMessagePanel_FinishOpen };
void *lbl_1_data_14B124[3] = { 0, (void *)0xffffffff, (void *)SeasonMessagePanel_FinishClose };
void *lbl_1_data_14B130[34] = {
    0, 0, (void *)SeasonMessagePanel_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible,
    (void *)SeasonMessagePanel_Update, (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt,
    (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip,
    (void *)Pane_GetLocalRect, (void *)SeasonMessagePanel_Build, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
void *lbl_1_data_14B1B8[16] = {
    0, 0, (void *)SeasonValueDisplay_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible,
    (void *)SeasonValueDisplay_Update, (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt,
    (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip,
    (void *)Pane_GetLocalRect, (void *)SeasonValueDisplay_Build
};
void *lbl_1_data_14B1F8[8] = {
    0, 0, (void *)MonthlyAwardsTabs_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)MonthlyAwardsTabs_Update, (void *)MonthlyAwardsTabs_Release, 0
};
s32 lbl_1_data_14B218[2][4] = {
    { 0x400000f8, 0x40000100, 0x40000108, 0x40000110 },
    { 0x400000fc, 0x40000104, 0x4000010c, 0 }
};
void *lbl_1_data_14B238[16] = {
    0, 0, (void *)SeasonMatchNumberGrid_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)SeasonMatchNumberGrid_Build
};
u32 lbl_1_data_14B278[12] = {
    0x4004705c, 0x400470a4, 0x400470ec, 0x40047134, 0x4004717c, 0x400471c4, 0x4004720c, 0x40047254, 0x4004729c,
    0x400472e4, 0x4004732c, 0x40047374
};
u32 lbl_1_data_14B2A8[2] = { 0x4004b460, 0x4004b4a0 };
void *lbl_1_data_14B2B0[16] = {
    0, 0, (void *)MonthIcon_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect,
    (void *)MonthIcon_Build
};
