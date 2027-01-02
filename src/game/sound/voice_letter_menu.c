/* VoiceLetterMenu and BigText. Code from 0x2722D0 to 0x274238 of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/match/match_state.h"
#include "game/types.h"
#include "game/sound/types.h"
#include "game/screen.h"
#include "engine/sound/sound.h"
#include "engine/file/surf_builder.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/arrange/fielder_select_menu.h"
#include "game/arrange/original_team_menu.h"
#include "game/arrange/player_pick_menu.h"
#include "game/arrange/team_name_mark_menu.h"
#include "game/edit/voice_player_menu.h"
#include "game/menu/keyboard.h"
#include "game/menu/name_keyboard.h"
#include "game/roster/player_code.h"
#include "game/season/ui/travel_map.h"
#include "game/sound/commentary_task.h"
#include "game/sound/voice_search_menu.h"
#include "game/success/success_game_over.h"
#include "game/ui/big_text.h"
#include "game/ui/label_and_slides.h"
#include "game/ui/number_text.h"
#include "game/ui/panel.h"
#include "engine/2d/picture_group.h"
#include "game/match/menu/batter_stats_panel.h"
#include "game/sound/voice_letter_menu_data.h"
#include "game/match/at_bat/at_bat_state.h"
#include "game/ui/big_text_data.h"

extern void *lbl_1_data_65B1C[];
extern void VoiceLetterMenu_ChooseName(u8 *);
u32 VoiceLetterMenu_CountNames(void);
u32 VoiceLetterMenu_CanScrollDown(u8 *);
void *VoiceLetterMenu_GetCursorIndex(u8 *);
void VoiceLetterMenu_GetCursorKey(void);
s32 VoiceLetterMenu_CanScrollUp(void *);
s8 VoiceLetterMenu_GetCursorLetter(void *);
extern void *Screen_GetLayer(void *, s32);
extern void fn_1_17308(void *);
extern void Screen_SetState(void *, s32);
extern u8 *gAtBat;
__attribute__((never_inline)) inline void Math_ClearVec4(void *arg) {
    f32 *v = (f32 *)arg;
    v[0] = v[1] = v[2] = 0.0f;
    v[3] = 1.0f;
}
u16 VoiceLetterMenu_GetKeyAt(void *arg0, int arg1, int arg2);
extern MatchState *gMatch;

extern void *VoiceLetterMenu_Create(void *, s32, s32);
#pragma cplusplus on

typedef void (P25E::*P25EFn)(int);

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma cplusplus on

extern "C" void *Label_Add(void *, void *, void *);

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
#pragma fp_contract off

#pragma fp_contract on
#pragma dont_inline reset

#pragma dont_inline on
#pragma fp_contract off

#pragma fp_contract on
#pragma dont_inline reset

/* 0 or 1 from the byte at ((u8 *)gMatch)+0x19, inverted when gAtBat+0x375D8 is 1. */
static inline s32 SelectedVariant(void) {
    s32 variant = gMatch->leftPitcher != 0;
    if (((AtBatState *)gAtBat)->view == 1) {
        variant ^= 1;
    }
    return variant;
}

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
extern "C" {
#pragma cplusplus on

#pragma cplusplus reset
}
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma function_align 4
#pragma push
#pragma dont_inline off
#pragma inline_depth(8)
static inline E265184 *get265184(H265184 *h, s32 k) {
    if (k >= 0 && k <= ((PitchLog *)h)->count) return (E265184 *)&((PitchLog *)h)->rec[((PitchLog *)h)->count - k];
    return 0;
}

#pragma pop
#pragma function_align reset

#pragma peephole off

#pragma peephole reset

#pragma inline_depth (smart)

#pragma inline_depth (smart)

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma push
#pragma use_lmw_stmw on

#pragma pop

#pragma global_optimizer off

#pragma global_optimizer reset

#pragma function_align 4

#pragma function_align reset

extern void *fn_1_CC724(void *);
extern void Screen_AddHelpButtonPicture(void *, s32, void *);
extern void Screen_AddHelpLabel(void *, s32, s32, s32);
extern void Screen_Update(void *);

#pragma cplusplus on
extern "C" {  }

#pragma cplusplus reset

void MenuScreen_Refresh(void *);

s32 Input_IsUpPressed(s32);
s32 Input_IsDownPressed(s32);
s32 Input_IsAcceptPressed(s32);
s32 Input_IsCancelPressed(s32);
s32 Input_IsNextTabPressed(s32);
s32 Input_IsPreviousTabPressed(s32);

s32 Input_IsRightPressed(s32 pad);
s32 Input_IsLeftPressed(s32 pad);

s32 Input_IsRightPressed(s32);
s32 Input_IsLeftPressed(s32);
#pragma cplusplus  on
static inline s32 a26FA7C(V26FA7C *self) { return self->v13(); }
static inline s32 b26FA7C(V26FA7C *self, s32 x) { return self->v44(x); }
static inline s32 c26FA7C(V26FA7C *self) { return self->v45(); }
#pragma cplusplus reset
#pragma inline_depth(8)
#pragma dont_inline off

#pragma inline_depth(smart)
#pragma dont_inline reset

#pragma cplusplus on
struct VObj27386C {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(int);
};

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void YesNoWindow_Open(void *, s32, s32);

#pragma cplusplus reset

#pragma cplusplus on

extern "C" void VoicePreview_Play(void *, s32);

#pragma cplusplus reset

#pragma cplusplus on

extern "C" void VoiceLetterMenu_RefreshStep(void *);
extern "C" void *VoiceLetterMenu_GetCursorIndex(u8 *);

#pragma opt_loop_invariants off
#pragma legacy_struct_alignment on
#pragma use_lmw_stmw on
/* fills the eight lines of the list on screen */

#pragma use_lmw_stmw reset
#pragma legacy_struct_alignment reset
#pragma opt_loop_invariants reset

typedef struct { u16 a[2]; } Pair272E88;

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *YesNoWindow_Add(void *, s32, s32, s32, s32);

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on
#pragma function_align 4

#pragma use_lmw_stmw reset
#pragma function_align reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

const u16 letterRow0[10] = { 0xDC, 0xDD, 0xDE, 0xDF, 0xE0, 0xE1, 0xE2, 0xE3, 0xE4, 0xFFFF }; /* ABCDEFGHI */
static const u16 letterRow1[10] = { 0xE5, 0xE6, 0xE7, 0xE8, 0xE9, 0xEA, 0xEB, 0xEC, 0xED, 0xFFFF }; /* JKLMNOPQR */
static const u16 letterRow2[10] = { 0xEE, 0xEF, 0xF0, 0xF1, 0xF2, 0xF3, 0xF4, 0xF5, 0, 0xFFFF }; /* STUVWXYZ */
const s8 keyIndex2722[3][9] = { { 0, 1, 2, 3, 4, 5, 6, 7, 8 }, { 9, 10, 11, 12, 13, 14, 15, 16, 17 }, { 18, 19, 20, 21, 22, 23, 24, 25, -1 } };
const u16 noText2722[2] = { 0, 0xFFFF };
s32 sheetTexA = 0x40027A14;
static s32 sheetTexB = 0x40027A5C;
static s32 sheetTexKind1 = 0x40027AA4;
static s32 sheetTexC = 0x40027AEC;
static s32 sheetTexKind2 = 0x40027B34;
s32 iconTex2722 = 0x40027CD4;
s32 helpTex2722 = 0x40027E90;
static s32 tilePos2722 = 0x40005B1C;
const u16 *keyRows2722[3] = { letterRow0, letterRow1, letterRow2 };
void *VoiceLetterMenu_New(void *arg0, s32 arg1, s32 arg2) {
    void *p = Memory_New(0x2FF0);
    if (p != 0) {
        p = VoiceLetterMenu_Create(p, arg1, arg2);
    }
    Task_Start(p, arg0, -1);
    return p;
}

void *VoiceLetterMenu_Create(void *arg0, s32 arg1, s32 arg2) {
    u8 *p;
    MenuScreen_Create(arg0);
    p = (u8 *)arg0;
    ((VoiceLetterMenu *)p)->unk0 = ((u8 *)lbl_1_data_65B1C);
    ListCursor_Create(((VoiceLetterMenu *)p)->obj2950);
    Picture_Create(((VoiceLetterMenu *)p)->obj29D0);
    Pane_Create(((VoiceLetterMenu *)p)->obj2AE0);
    Picture_Create(((VoiceLetterMenu *)p)->obj2BC0);
    Pane_Create(((VoiceLetterMenu *)p)->obj2CE0);
    Picture_Create(((VoiceLetterMenu *)p)->obj2DC0);
    VoicePreview_Create(((VoiceLetterMenu *)p)->obj2ECC);
    Pane_Create(((VoiceLetterMenu *)p)->obj2F00);
    *(s32 *)&((VoiceLetterMenu *)p)->unk2938 = arg2;
    ((VoiceLetterMenu *)p)->unk2944 = 0;
    *(s32 *)&((VoiceLetterMenu *)p)->unk2940 = arg1;
    ((VoiceLetterMenu *)p)->unk293C = 0;
    ((VoiceLetterMenu *)p)->unk2CD0 = 0;
    ((VoiceLetterMenu *)p)->unk2CD4 = 0;
    ((VoiceLetterMenu *)p)->unk2EC4 = 0;
    ((VoiceLetterMenu *)p)->unk2EC8 = 0;
    *(s32 *)&((VoiceLetterMenu *)p)->stretchFrame = 0;
    *(s32 *)&((VoiceLetterMenu *)p)->unk29BC = 0;
    *(s32 *)&((VoiceLetterMenu *)p)->unk29C0 = 0;
    *(s32 *)&((VoiceLetterMenu *)p)->unk29C4 = 0;
    *(s32 *)&((VoiceLetterMenu *)p)->unk29C8 = 0;
    *(s32 *)&((VoiceLetterMenu *)p)->unk2AD8 = 0;
    *(s32 *)&((VoiceLetterMenu *)p)->unk2AD4 = 0;
    *(s32 *)&((VoiceLetterMenu *)p)->unk2AD0 = 0;
    *(s32 *)&((VoiceLetterMenu *)p)->unk29CC = 0;
    *(s32 *)&((VoiceLetterMenu *)p)->unk2CC0 = 0;
    *(s32 *)&((VoiceLetterMenu *)p)->unk2EC0 = 0;
    *(s32 *)&((VoiceLetterMenu *)p)->yesNoWindow = 0;
    *(s32 *)&((VoiceLetterMenu *)p)->unk294C = 0;
    *(s32 *)&((VoiceLetterMenu *)p)->unk2CC4[0] = 0;
    *(s32 *)&((VoiceLetterMenu *)p)->unk2CC4[1] = 0;
    *(s32 *)&((VoiceLetterMenu *)p)->unk2CC4[2] = 0;
    *(s32 *)&((VoiceLetterMenu *)p)->unk2EE0[0] = 0;
    *(s32 *)&((VoiceLetterMenu *)p)->unk2EE0[1] = 0;
    *(s32 *)&((VoiceLetterMenu *)p)->unk2EE0[2] = 0;
    *(s32 *)&((VoiceLetterMenu *)p)->unk2EE0[3] = 0;
    *(s32 *)&((VoiceLetterMenu *)p)->unk2EE0[4] = 0;
    VoiceMenu_LowerPhrases();
    return arg0;
}

void *VoiceLetterMenu_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        ((VoiceLetterMenu *)arg0)->unk0 = ((u8 *)lbl_1_data_65B1C);
        VoiceMenu_RestorePhrases();
        Pane_Destroy(((VoiceLetterMenu *)arg0)->obj2F00, -1);
        VoicePreview_Destroy(((VoiceLetterMenu *)arg0)->obj2ECC, -1);
        Picture_Destroy(((VoiceLetterMenu *)arg0)->obj2DC0, -1);
        Pane_Destroy(((VoiceLetterMenu *)arg0)->obj2CE0, -1);
        Picture_Destroy(((VoiceLetterMenu *)arg0)->obj2BC0, -1);
        Pane_Destroy(((VoiceLetterMenu *)arg0)->obj2AE0, -1);
        Picture_Destroy(((VoiceLetterMenu *)arg0)->obj29D0, -1);
        ListCursor_Destroy(((VoiceLetterMenu *)arg0)->obj2950, -1);
        MenuScreen_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void VoiceLetterMenu_Init(void *arg0) {
    MenuScreen_Init(arg0);
}
#pragma push
#pragma  cplusplus on
struct D272530 { virtual ~D272530(); };
typedef struct {
    u8 p0[0x2948];
    D272530 *x2948;
    u8 p1[0x29bc - 0x294c];
    D272530 *x29bc, *x29c0, *x29c4, *x29c8, *x29cc;
    u8 p2[0x2ad0 - 0x29d0];
    D272530 *x2ad0, *x2ad4, *x2ad8;
    u8 p3[0x2cc0 - 0x2adc];
    D272530 *x2cc0;
    D272530 *a[3];
    u8 p4[0x2ec0 - 0x2cd0];
    D272530 *x2ec0;
    u8 p5[0x2ee0 - 0x2ec4];
    D272530 *b[5];
    u8 p6[0x2fe0 - 0x2ef4];
    D272530 *x2fe0;
} S272530;
extern "C" void VoiceLetterMenu_Release(S272530 *self)
{
    s32 i;
    if (self->x2948) { delete self->x2948; self->x2948 = 0; }
    if (self->x29bc) { delete self->x29bc; self->x29bc = 0; }
    if (self->x29c0) { delete self->x29c0; self->x29c0 = 0; }
    if (self->x29c4) { delete self->x29c4; self->x29c4 = 0; }
    if (self->x29c8) { delete self->x29c8; self->x29c8 = 0; }
    if (self->x2ad8) { delete self->x2ad8; self->x2ad8 = 0; }
    if (self->x2ad4) { delete self->x2ad4; self->x2ad4 = 0; }
    if (self->x2ad0) { delete self->x2ad0; self->x2ad0 = 0; }
    if (self->x29cc) { delete self->x29cc; self->x29cc = 0; }
    if (self->x2cc0) { delete self->x2cc0; self->x2cc0 = 0; }
    if (self->x2ec0) { delete self->x2ec0; self->x2ec0 = 0; }
    if (self->x2fe0) { delete self->x2fe0; self->x2fe0 = 0; }
    for (i = 0; i < 3; i++) {
        if (self->a[i]) { delete self->a[i]; self->a[i] = 0; }
    }
    for (i = 0; i < 5; i++) {
        if (self->b[i]) { delete self->b[i]; self->b[i] = 0; }
    }
    fn_1_E4D1C(self);
}
#pragma pop

void VoiceLetterMenu_LoadFiles(void *arg0) {
    Screen_SetState(arg0, 3);
}

extern void VoiceLetterMenu_BuildParts(void *);
extern void VoiceLetterMenu_DrawCurrentName(void *);
void VoiceLetterMenu_Build(VoiceLetterMenu *self) {
    void *p;
    MenuScreen_Build(self);
    p = self->unk2938;
    if (p != 0) {
        Screen_AttachNode(fn_1_CC724(self), p);
    }
    Screen_AddHelpItem(self, 0);
    Screen_AddHelpItem(self, 1);
    Screen_AddHelpItem(self, 4);
    Screen_AddHelpButtonPicture(self, 4, 0);
    Screen_AddHelpLabel(self, 5, FILE_env_voice, helpTex2722);
    VoiceLetterMenu_BuildParts(self);
    VoiceLetterMenu_DrawCurrentName(self);
    Screen_SetState(self, 5);
}

void VoiceLetterMenu_RefreshStep(void *);
void VoiceLetterMenu_Refresh(void *arg0) {
    MenuScreen_Refresh(arg0);
    VoiceLetterMenu_RefreshStep(arg0);
}

#pragma cplusplus on
extern "C" void VoiceLetterMenu_StartLeave(u8 *arg0) {
    fn_1_17308(arg0);
    ((VObj2777 *)((VoiceLetterMenu *)arg0)->stretchFrame)->vf10(0);
}
#pragma cplusplus reset
s32 Input_IsRightPressed(s32);
s32 Input_IsLeftPressed(s32);
s32 VoiceLetterMenu_HasNames(void *);
void VoiceLetterMenu_PlayVoice(u8 *);
void VoiceLetterMenu_OpenLetter(u8 *);
void VoiceLetterMenu_MoveLetterCursor(u8 *, s32, s32);
void VoiceLetterMenu_Update(VoiceLetterMenu *self) {
    extern void Screen_Update(void *);
    extern void VoiceLetterMenu_UpdateLetters(void *);
    extern void VoiceLetterMenu_UpdateList(void *);
    extern void VoiceLetterMenu_Confirm(void *);
    Screen_Update((u8 *)self);
    switch (self->unk2944) {
    case 0:
        VoiceLetterMenu_UpdateLetters((u8 *)self);
        break;
    case 1:
        VoiceLetterMenu_UpdateList((u8 *)self);
        break;
    case 2:
        VoiceLetterMenu_Confirm((u8 *)self);
        break;
    }
}

#pragma cplusplus on
extern "C" void VoiceLetterMenu_UpdateLetters(void *a) {
    u8 *arg0 = (u8 *)a;
    if (Input_IsAcceptPressed(0)) {
        if (VoiceLetterMenu_HasNames(arg0)) {
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            ((VoiceLetterMenu *)arg0)->unk2944 = 1;
            VoiceLetterMenu_OpenLetter(arg0);
            VoiceLetterMenu_RefreshStep(arg0);
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
        }
    } else if (Input_IsCancelPressed(0)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        if (((VObj270154 *)arg0)->vfBC()) {
            Screen_SetState(arg0, 7);
        }
    } else if (Input_IsPreviousTabPressed(0)) {
        if (VoicePreview_ChooseMain(((VoiceLetterMenu *)arg0)->obj2ECC)) {
            VoiceLetterMenu_PlayVoice(arg0);
        }
    } else if (Input_IsNextTabPressed(0)) {
        if (VoicePreview_ChooseColor(((VoiceLetterMenu *)arg0)->obj2ECC)) {
            VoiceLetterMenu_PlayVoice(arg0);
        }
    } else if (Input_IsLeftPressed(0)) {
        VoiceLetterMenu_MoveLetterCursor(arg0, -1, 0);
        VoiceLetterMenu_RefreshStep(arg0);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsRightPressed(0)) {
        VoiceLetterMenu_MoveLetterCursor(arg0, 1, 0);
        VoiceLetterMenu_RefreshStep(arg0);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsUpPressed(0)) {
        VoiceLetterMenu_MoveLetterCursor(arg0, 0, -1);
        VoiceLetterMenu_RefreshStep(arg0);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsDownPressed(0)) {
        VoiceLetterMenu_MoveLetterCursor(arg0, 0, 1);
        VoiceLetterMenu_RefreshStep(arg0);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    }
}
#pragma cplusplus reset

s32 VoiceLetterMenu_MoveUp(u8 *);
s32 VoiceLetterMenu_MoveDown(u8 *);
void VoiceLetterMenu_PlayVoice(u8 *);
void VoiceLetterMenu_UpdateList(void *a) {
    s32 done = 0;
    u8 *arg0 = (u8 *)a;
    if (Input_IsAcceptPressed(0)) {
        VoiceLetterMenu_ChooseName(arg0);
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        VoicePreview_Reset(((VoiceLetterMenu *)arg0)->obj2ECC);
    } else if (Input_IsCancelPressed(0)) {
        ((VoiceLetterMenu *)arg0)->unk2944 = 0;
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        VoiceLetterMenu_RefreshStep(arg0);
        VoicePreview_Reset(((VoiceLetterMenu *)arg0)->obj2ECC);
    } else if (Input_IsPreviousTabPressed(0)) {
        if (VoicePreview_ChooseMain(((VoiceLetterMenu *)arg0)->obj2ECC)) {
            VoiceLetterMenu_PlayVoice(arg0);
        }
    } else if (Input_IsNextTabPressed(0)) {
        if (VoicePreview_ChooseColor(((VoiceLetterMenu *)arg0)->obj2ECC)) {
            VoiceLetterMenu_PlayVoice(arg0);
        }
    } else if (Input_IsUpPressed(0)) {
        if (VoiceLetterMenu_MoveUp(arg0)) {
            done = 1;
        }
    } else if (Input_IsDownPressed(0)) {
        if (VoiceLetterMenu_MoveDown(arg0)) {
            done = 1;
        }
    }
    if (done) {
        VoiceLetterMenu_RefreshStep(arg0);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        VoicePreview_Reset(((VoiceLetterMenu *)arg0)->obj2ECC);
    }
}

s32 VoiceLetterMenu_MoveUp(u8 *arg0) {
    s32 r = 0;
    if ((s32)VoiceLetterMenu_GetCursorIndex(arg0) == 1) {
        return 0;
    }
    do {
        if (VoiceLetterMenu_CanScrollUp(arg0) != 0 && ((VoiceLetterMenu *)arg0)->unk2EC4 == 1) {
            ((VoiceLetterMenu *)arg0)->unk2EC8 -= 1;
            r = 1;
        } else if (((VoiceLetterMenu *)arg0)->unk2EC4 > 0) {
            ((VoiceLetterMenu *)arg0)->unk2EC4 -= 1;
            r = 1;
        }
    } while (((u32 (*)(void *))VoiceLetterMenu_GetCursorKey)(arg0) == 0xFEFE);
    return r;
}

s32 VoiceLetterMenu_MoveDown(u8 *arg0) {
    void *last;
    s32 r;
    r = 0;
    last = (void *)(((u32 (*)(void *))VoiceLetterMenu_CountNames)(arg0) - 1);
    if (VoiceLetterMenu_GetCursorIndex(arg0) == last) {
        return 0;
    }
    do {
        if (VoiceLetterMenu_CanScrollDown(arg0) != 0 && ((VoiceLetterMenu *)arg0)->unk2EC4 == 3) {
            ((VoiceLetterMenu *)arg0)->unk2EC8 += 1;
            r = 1;
        } else if ((u32)(((VoiceLetterMenu *)arg0)->unk2EC8 + ((VoiceLetterMenu *)arg0)->unk2EC4) < ((u32 (*)(void *))VoiceLetterMenu_CountNames)(arg0) - 1) {
            ((VoiceLetterMenu *)arg0)->unk2EC4 += 1;
            r = 1;
        }
    } while (((u32 (*)(void *))VoiceLetterMenu_GetCursorKey)(arg0) == 0xFEFE);
    return r;
}

#pragma cplusplus on
/* Asks whether to keep the chosen player's recorded name and saves it with yes. */
extern "C" void VoiceLetterMenu_Confirm(u8 *arg0) {
    ((VObj2777 *)((VoiceLetterMenu *)arg0)->yesNoWindow)->vf10(1);
    if (YesNoWindow_IsWaiting(((VoiceLetterMenu *)arg0)->yesNoWindow) == 0) {
        if (YesNoWindow_ReadAnswer(((VoiceLetterMenu *)arg0)->yesNoWindow) != 0) {
            if (((VObj270154 *)arg0)->vfB8(0) != 0) {
                *((VoiceLetterMenu *)arg0)->unk2940 = ((s32 (*)(void *))VoiceLetterMenu_GetCursorKey)(arg0);
                ((VoiceLetterMenu *)arg0)->unk293C = 1;
                Screen_SetState(arg0, 7);
            }
            ((VObj27386C *)((VoiceLetterMenu *)arg0)->unk2AD4)->vf40(Voice_GetPlayerNameText((s32)VoiceLetterMenu_GetCursorIndex(arg0)));
        } else {
            Pair272E88 tmp;
            ((VoiceLetterMenu *)arg0)->unk2944 = 1;
            StretchFrame_SetStill(((VoiceLetterMenu *)arg0)->stretchFrame, 0);
            VoiceLetterMenu_RefreshStep(arg0);
            u16 *src = (u16 *)noText2722;
            tmp.a[0] = *src++;
            tmp.a[1] = *src;
            ((VObj270154b *)((VoiceLetterMenu *)arg0)->unk2AD8)->vf40(&tmp);
        }
    }
}
#pragma cplusplus reset

/* Opens the list of recorded players' names at the chosen letter. */
void VoiceLetterMenu_OpenLetter(u8 *arg0) {
    VoiceLetterMenu *self = (VoiceLetterMenu *)arg0;
    s16 v = Voice_GetLetterStart(VoiceLetterMenu_GetCursorLetter((u8 *)self));
    if (v + 5 < Voice_CountPlayerNames()) {
        self->unk2EC8 = v;
        self->unk2EC4 = 1;
    } else {
        self->unk2EC8 = Voice_CountPlayerNames() - 5;
        self->unk2EC4 = 5 - (Voice_CountPlayerNames() - v);
    }
    VoiceLetterMenu_RefreshStep((u8 *)self);
}

#pragma cplusplus on
/* Takes the name under the cursor and opens the question to keep it. */
extern "C" void VoiceLetterMenu_ChooseName(u8 *arg0) {
    VoiceLetterMenu *self = (VoiceLetterMenu *)arg0;
    ((VObj2777 *)self->yesNoWindow)->vf10(0);
    YesNoWindow_Open(self->yesNoWindow, 0, 0);
    self->unk2944 = 2;
    VoiceLetterMenu_RefreshStep((u8 *)self);
    StretchFrame_SetStill(self->stretchFrame, 1);
    ((VObj27386C *)self->unk2AD8)->vf40(Voice_GetPlayerNameText((s32)VoiceLetterMenu_GetCursorIndex((u8 *)self)));
}
#pragma cplusplus reset

s32 VoiceLetterMenu_SelectOption(VoiceLetterMenu *self) {
    self->unk293C = 1;
    return 1;
}
#pragma cplusplus on
extern "C" void VoiceLetterMenu_BuildQuestion(u8 *arg0);
struct V2730C8 { virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(f32, f32); };
extern "C" {
void Math_ClearVec4(void *);  void *Screen_GetLayer(void *, s32);
void Panel_SetPalette(void *, s32); 
void *Label_Add(void *, void *, void *); 
void *YesNoWindow_Add(void *, s32, s32, s32, s32);  
extern const s32 lbl_1_rodata_14CE8;
void *HelpBox_New(void *, s32, s32);
void *StretchFrame_New(void *, s32);
void VoiceLetterMenu_BuildLetters(u8 *);
void VoiceLetterMenu_BuildList(u8 *);
}
#pragma cplusplus on
void VoiceLetterMenu_BuildParts(void * self__) {
    u8 * self_ = (u8 *)self__;
    f32 pos[2] __attribute__((aligned(16)));
    u8 *self;
    self = self_;
    Math_ClearVec4(pos);
    Layout_LoadPoint(pos, FILE_env_voice, 0x40005AD0);
    ((VoiceLetterMenu *)self)->unk29BC = Screen_CreatePanel(Screen_GetLayer(self, 0xC), 0);
    Pane_SetRoot(((VoiceLetterMenu *)self)->unk29BC, 0);
    ((V2730C8 *)((VoiceLetterMenu *)self)->unk29BC)->v3C(484.0f, 82.0f);
    Pane_SetPosXY(((VoiceLetterMenu *)self)->unk29BC, pos[0], pos[1]);
    Panel_SetPalette(((VoiceLetterMenu *)self)->unk29BC, 3);
    ((VoiceLetterMenu *)self)->unk29CC = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(((VoiceLetterMenu *)self)->unk29CC, FILE_env_voice, 0x40006624);
    SurfBuilder_AddFromFile(((VoiceLetterMenu *)self)->unk29CC, FILE_env_voice, 0x40006868);
    SurfBuilder_AddFromFile(((VoiceLetterMenu *)self)->unk29CC, FILE_env_voice, sheetTexA);
    SurfBuilder_AddFromFile(((VoiceLetterMenu *)self)->unk29CC, FILE_env_voice, sheetTexB);
    SurfBuilder_AddFromFile(((VoiceLetterMenu *)self)->unk29CC, FILE_env_voice, sheetTexC);
    {
        s32 k = Voice_GetNameList(*((VoiceLetterMenu *)self)->unk2940);
        if (k == 1) {
            SurfBuilder_AddFromFile(((VoiceLetterMenu *)self)->unk29CC, FILE_env_voice, sheetTexKind1);
        } else if (k == 2) {
            SurfBuilder_AddFromFile(((VoiceLetterMenu *)self)->unk29CC, FILE_env_voice, sheetTexKind2);
        }
    }
    Screen_AttachNode(((VoiceLetterMenu *)self)->obj29D0, Screen_GetLayer(self, 0xC));
    Pane_SetRoot(((VoiceLetterMenu *)self)->obj29D0, 0);
    Picture_SetData(((VoiceLetterMenu *)self)->obj29D0, SurfBuilder_Build(((VoiceLetterMenu *)self)->unk29CC, 1));
    Layout_LoadPoint(pos, FILE_env_voice, 0x40005AD8);
    ((VoiceLetterMenu *)self)->unk29C0 = Screen_CreatePanel(Screen_GetLayer(self, 3), 0);
    Pane_SetRoot(((VoiceLetterMenu *)self)->unk29C0, 0);
    ((V2730C8 *)((VoiceLetterMenu *)self)->unk29C0)->v3C(145.0f, 85.0f);
    Pane_SetPosXY(((VoiceLetterMenu *)self)->unk29C0, pos[0], pos[1]);
    Layout_LoadPoint(pos, FILE_env_voice, 0x40005AD4);
    ((VoiceLetterMenu *)self)->unk29C4 = Screen_CreatePanel(Screen_GetLayer(self, 2), 0);
    Pane_SetRoot(((VoiceLetterMenu *)self)->unk29C4, 0);
    ((V2730C8 *)((VoiceLetterMenu *)self)->unk29C4)->v3C(337.0f, 170.0f);
    Pane_SetPosXY(((VoiceLetterMenu *)self)->unk29C4, pos[0], pos[1]);
    Layout_LoadPoint(pos, FILE_env_voice, 0x40005AE4);
    ((VoiceLetterMenu *)self)->unk29C8 = Screen_CreatePanel(Screen_GetLayer(self, 2), 1);
    Pane_SetRoot(((VoiceLetterMenu *)self)->unk29C8, 0);
    ((V2730C8 *)((VoiceLetterMenu *)self)->unk29C8)->v3C(325.0f, 158.0f);
    Pane_SetPosXY(((VoiceLetterMenu *)self)->unk29C8, pos[0], pos[1]);
    Screen_AddTitle(self, FILE_env_voice, 0x40006DF0);
    Screen_AddPicture(self, FILE_env_voice, 0x40027BFC, 0xA);
    Layout_LoadPoint(pos, FILE_env_voice, 0x400000F8);
    ((VoiceLetterMenu *)self)->unk2AD0 = HelpBox_New(Screen_GetLayer(self, 4), 0x100, 0x30);
    Pane_SetRoot(((VoiceLetterMenu *)self)->unk2AD0, 0);
    Pane_SetPosXY(((VoiceLetterMenu *)self)->unk2AD0, pos[0], pos[1]);
    HelpBox_SetLines(((VoiceLetterMenu *)self)->unk2AD0, 2);
    Layout_LoadPoint(pos, FILE_env_voice, 0x40005B04);
    ((VoiceLetterMenu *)self)->unk2AD4 = Label_Add(Screen_GetLayer(self, 0xC), (void *)0x20, (void *)(u16)lbl_1_rodata_14CE8);
    Pane_SetRoot(((VoiceLetterMenu *)self)->unk2AD4, 0);
    Pane_SetPosXY(((VoiceLetterMenu *)self)->unk2AD4, pos[0], pos[1]);
    Layout_LoadPoint(pos, FILE_env_voice, 0x40005B0C);
    ((VoiceLetterMenu *)self)->unk2AD8 = Label_Add(Screen_GetLayer(self, 0xC), (void *)0x20, (void *)(u16)lbl_1_rodata_14CE8);
    Pane_SetRoot(((VoiceLetterMenu *)self)->unk2AD8, 0);
    Pane_SetPosXY(((VoiceLetterMenu *)self)->unk2AD8, pos[0], pos[1]);
    VoiceLetterMenu_BuildLetters(self);
    VoiceLetterMenu_BuildList(self);
    VoiceLetterMenu_BuildQuestion(self);
    ((VoiceLetterMenu *)self)->stretchFrame = StretchFrame_New(Screen_GetLayer(self, 0xD), 1);
    Pane_SetRoot(((VoiceLetterMenu *)self)->stretchFrame, 0);
    ((V2730C8 *)((VoiceLetterMenu *)self)->stretchFrame)->v10(0);
}
#pragma cplusplus reset
#pragma cplusplus reset

#pragma cplusplus on
/* Shows the recorded name the player has now, before choosing a letter. */
extern "C" void VoiceLetterMenu_DrawCurrentName(void *p0) {
    u8 *arg0 = (u8 *)p0;
    void *p = Voice_GetNameText(*((VoiceLetterMenu *)arg0)->unk2940);
    if (p != 0) {
        ((VObj2777 *)((VoiceLetterMenu *)arg0)->unk2AD4)->vf10(1);
        ((VObj270154b *)((VoiceLetterMenu *)arg0)->unk2AD4)->vf40(p);
    } else {
        ((VObj2777 *)((VoiceLetterMenu *)arg0)->unk2AD4)->vf10(0);
    }
    ((VObj2777 *)(((VoiceLetterMenu *)arg0)->obj2AE0))->vf10(1);
    ((VObj2777 *)(((VoiceLetterMenu *)arg0)->obj2CE0))->vf10(0);
    ((VObj2777 *)(((VoiceLetterMenu *)arg0)->obj2F00))->vf10(0);
}
#pragma cplusplus reset
#pragma cplusplus on
struct V2735C0 { virtual void v08(); virtual void v0C(); virtual void v10(s32); };
typedef struct { u16 a, b; } P2735C0;
__declspec(section ".rodata") static P2735C0 lbl_1_rodata_2204C = { 0, 0xFFFF };
#pragma legacy_struct_alignment on
extern "C" {
void HelpBox_SetText(void *, void *);
void VoiceLetterMenu_DrawList(void *);
}
extern "C" void VoiceLetterMenu_RefreshStep(void *arg0) {
    u8 *self = (u8 *)arg0;
    f32 pos[2] __attribute__((aligned(16)));
    Math_ClearVec4(pos);
    ((V2735C0 *)(((VoiceLetterMenu *)self)->obj2AE0))->v10(0);
    ((V2735C0 *)(((VoiceLetterMenu *)self)->obj2CE0))->v10(0);
    ((V2735C0 *)(((VoiceLetterMenu *)self)->obj2F00))->v10(0);
    ((V2735C0 *)((VoiceLetterMenu *)self)->stretchFrame)->v10(0);
    switch (((VoiceLetterMenu *)self)->unk2944) {
    case 0:
        ((V2735C0 *)(((VoiceLetterMenu *)self)->obj2AE0))->v10(1);
        Layout_LoadPoint(pos, FILE_env_voice, tilePos2722);
        ((V2735C0 *)((VoiceLetterMenu *)self)->stretchFrame)->v10(1);
        StretchFrame_SetSize(((VoiceLetterMenu *)self)->stretchFrame, 33.0f, 38.0f);
        Pane_SetPosXY(((VoiceLetterMenu *)self)->stretchFrame, -5.0f + pos[0] + (f32)(((VoiceLetterMenu *)self)->unk2CD0 * 0x19), -5.0f + pos[1] + (f32)(((VoiceLetterMenu *)self)->unk2CD4 * 0x1E));
        HelpBox_SetText(((VoiceLetterMenu *)self)->unk2AD0, VoiceMenu_GetHelpText(4));
        break;
    case 1:
        ((V2735C0 *)(((VoiceLetterMenu *)self)->obj2CE0))->v10(1);
        VoiceLetterMenu_DrawList(self);
        Layout_LoadPoint(pos, FILE_env_voice, 0x40005AFC);
        ((V2735C0 *)((VoiceLetterMenu *)self)->stretchFrame)->v10(1);
        StretchFrame_SetSize(((VoiceLetterMenu *)self)->stretchFrame, 300.0f, 36.0f);
        Pane_SetPosXY(((VoiceLetterMenu *)self)->stretchFrame, -3.0f + pos[0], -3.0f + pos[1] + (f32)(((VoiceLetterMenu *)self)->unk2EC4 * 0x1E));
        ScrollBar_SetPosition(((VoiceLetterMenu *)self)->unk294C, ((VoiceLetterMenu *)self)->unk2EC8 + 4, 1);
        HelpBox_SetText(((VoiceLetterMenu *)self)->unk2AD0, VoiceMenu_GetHelpText(5));
        break;
    case 2: {
        ((V2735C0 *)(((VoiceLetterMenu *)self)->obj2F00))->v10(1);
        P2735C0 p = lbl_1_rodata_2204C;
        HelpBox_SetText(((VoiceLetterMenu *)self)->unk2AD0, &p);
        break;
    }
    }
}
#pragma legacy_struct_alignment reset
#pragma cplusplus reset

#pragma cplusplus on
/* Writes the five lines of the list of recorded players' names. */
extern "C" void VoiceLetterMenu_DrawList(void *p) {
    VObj27386C **q = (VObj27386C **)p;
    s32 base = ((VoiceLetterMenu *)p)->unk2EC8;
    s32 i;
    for (i = 0; i < 5; i++, q++) {
        s32 v = Voice_GetPlayerNameText(base + i);
        q[0x2EE0 / 4]->vf40(v);
    }
}
#pragma cplusplus reset
#pragma cplusplus on
struct O2738DC { virtual void p08(); virtual void p0C(); virtual void p10(); virtual void p14(); virtual void p18(); virtual void p1C(); virtual void p20(); virtual void p24(); virtual void p28(); virtual void p2C(); virtual void p30(); virtual void p34(); virtual void p38(); virtual void p3C(); virtual void m40(void *); };
typedef struct { f32 x, y; } V2738DC __attribute__((aligned(16)));
typedef struct { u16 v[10]; } T2738DC;
__declspec(section ".rodata") static T2738DC lbl_1_rodata_22070 = { { 0xFFFF } };
#pragma legacy_struct_alignment on
struct S2738DC { u8 pad[0x2cc4]; O2738DC *o[3]; };
extern "C" void BigText_SetLetterWidth(void *p, s16 v);
extern "C" void VoiceLetterMenu_BuildLetters(u8 *self) {
    V2738DC pos;
    s32 i;

    Math_ClearVec4(&pos);
    Screen_AttachNode(((VoiceLetterMenu *)self)->obj2AE0, (Screen_GetLayer)(self, 9));
    Pane_SetRoot(((VoiceLetterMenu *)self)->obj2AE0, 0);
    Layout_LoadPoint(&pos, FILE_env_voice, tilePos2722);
    ((VoiceLetterMenu *)self)->unk2CC0 = ((void *(*)(s32))SurfBuilder_Create)(0x40);
    for (i = 0; i < 3; i++) {
        const u16 *p = keyRows2722[i];
        for (s32 j = 0; j < 9; j++) {
            if (p[j] == 0xffff) break;
            if (p[j] != 0) {
                f32 x = pos.x + (j * 25);
                f32 y = pos.y + (i * 30);
                ((void (*)(void *, s32, s32, s16, s16))SurfBuilder_AddGroupAt)(((VoiceLetterMenu *)self)->unk2CC0,
                    FILE_env_voice, 0x40006728, x, y);
            }
        }
    }
    Screen_AttachNode(((VoiceLetterMenu *)self)->obj2BC0, ((VoiceLetterMenu *)self)->obj2AE0);
    Pane_SetRoot(((VoiceLetterMenu *)self)->obj2BC0, 0);
    ((void (*)(void *, void *))Picture_SetData)(((VoiceLetterMenu *)self)->obj2BC0, ((void *(*)(void *, s32))SurfBuilder_Build)(((VoiceLetterMenu *)self)->unk2CC0, 1));
    for (i = 0; i < 3; i++) {
        T2738DC buf = lbl_1_rodata_22070;
        ((void (*)(void *, const void *))Text_Copy)(&buf, keyRows2722[i]);
        const u16 *p = keyRows2722[i];
        for (s32 j = 0; j < 9; j++, p++) {
            if (*p != 0 && *p != 0xffff) {
                s8 n;
                buf.v[j] = buf.v[j] | 0x2000;
                n = keyIndex2722[i][j];
                if (n >= 0) {
                    if ((Voice_GetLetterStart)(n) < 0) {
                        buf.v[j] = (buf.v[j] & 0x1FFF) | 0x4000;
                    }
                }
            }
        }

        *(O2738DC **)&((VoiceLetterMenu *)self)->unk2CC4[i] = (O2738DC *)((void *(*)(void *, s32, s32, s32, s32))BigText_Add)(((VoiceLetterMenu *)self)->obj2AE0, 0x80, 9, 0, 0);
        Pane_SetRoot(((O2738DC *)((VoiceLetterMenu *)self)->unk2CC4[i]), 0);
        ((void (*)(void *, s32))BigText_SetLetterWidth)(((O2738DC *)((VoiceLetterMenu *)self)->unk2CC4[i]), 0x17);
        ((void (*)(void *, s32))Text_SetLetterSpacing)(((O2738DC *)((VoiceLetterMenu *)self)->unk2CC4[i]), 2);
        Pane_SetPosXY(((O2738DC *)((VoiceLetterMenu *)self)->unk2CC4[i]), pos.x, pos.y + (i * 30));
        ((O2738DC *)((VoiceLetterMenu *)self)->unk2CC4[i])->m40(&buf);
    }
}
#pragma legacy_struct_alignment reset
#pragma cplusplus reset

void BigText_SetLetterWidth(void *p, s16 v) {
    ((BigText *)p)->letterWidth = v;
}
#pragma cplusplus on
struct O273C38 { virtual void p08(); virtual void p0C(); virtual void p10(); virtual void p14(); virtual void p18(); virtual void p1C(); virtual void p20(); virtual void p24(); virtual void p28(); virtual void p2C(); virtual void p30(); virtual void p34(); virtual void p38(); virtual void p3C(); virtual void m40(void *); };
typedef struct { f32 x, y, z, w; } V273C38 __attribute__((aligned(16)));
typedef struct { u16 v[8]; } T273C38;
struct S273C38 { u8 pad[0x2ee0]; O273C38 *o[5]; };
extern "C" const s32 lbl_1_rodata_14CE8;
__declspec(section ".rodata") static T273C38 lbl_1_rodata_22088 = { { /* NO DATA */ 0xE9, 0xEA, 0, 0xDF, 0xDC, 0xEF, 0xDC, 0xFFFF } };
#pragma legacy_struct_alignment on
#pragma push
#pragma dont_inline off
#pragma auto_inline on
static inline void addPart273C38(void *sheet, s32 file, s32 id, f32 x, f32 y) {
    ((void (*)(void *, s32, s32, s16, s16))SurfBuilder_AddGroupAt)(sheet, file, id, x, y);
}
extern "C" void *ScrollBar_Add(void *arg0, void *arg1, void *arg2, void *arg3, void *arg4, void *arg5, void *arg6, void *arg7, f32 arg8);
extern "C" void *fn_1_10D1C(void *arg0);
extern "C" void VoiceLetterMenu_BuildList(u8 *self) {
    V273C38 a;
    Math_ClearVec4(&a);
    V273C38 b;
    Math_ClearVec4(&b);
    Screen_AttachNode(((VoiceLetterMenu *)self)->obj2CE0, (Screen_GetLayer)(self, 9));
    Pane_SetRoot(((VoiceLetterMenu *)self)->obj2CE0, 0);
    ((VoiceLetterMenu *)self)->unk2EC0 = ((void *(*)(s32))SurfBuilder_Create)(0x40);
    Screen_AttachNode(((VoiceLetterMenu *)self)->obj2DC0, ((VoiceLetterMenu *)self)->obj2CE0);
    Pane_SetRoot(((VoiceLetterMenu *)self)->obj2DC0, 0);
    Layout_LoadPoint(&a, FILE_env_voice, 0x40005b10);
    Layout_LoadPoint(&b, FILE_env_voice, 0x40005afc);
    for (s32 i = 0; i < 5; i++) {
        *(O273C38 **)&((VoiceLetterMenu *)self)->unk2EE0[i] = (O273C38 *)((void *(*)(void *, s32, u16))Label_Add)(((VoiceLetterMenu *)self)->obj2CE0, 0x80, lbl_1_rodata_14CE8);
        Pane_SetRoot(((O273C38 *)((VoiceLetterMenu *)self)->unk2EE0[i]), 0);
        Pane_SetPosXY(((O273C38 *)((VoiceLetterMenu *)self)->unk2EE0[i]), a.x, a.y + (i * 30));
        T273C38 buf = lbl_1_rodata_22088;
        ((O273C38 *)((VoiceLetterMenu *)self)->unk2EE0[i])->m40(&buf);
        addPart273C38(((VoiceLetterMenu *)self)->unk2EC0, FILE_env_voice, 0x4000682c, b.x, b.y + (i * 30));
    }
    ((void (*)(void *, void *))Picture_SetData)(((VoiceLetterMenu *)self)->obj2DC0, ((void *(*)(void *, s32))SurfBuilder_Build)(((VoiceLetterMenu *)self)->unk2EC0, 1));
    V273C38 c, d;
    Math_ClearVec4(&c);
    Math_ClearVec4(&d);
    Layout_LoadPoint(&c, FILE_env_voice, 0x40005af0);
    Layout_LoadPoint(&d, FILE_env_voice, 0x40005af4);
    ((VoiceLetterMenu *)self)->unk294C = ((void *(*)(void *, void *, s32, s32, s32, s32, s32, s32, f32))ScrollBar_Add)(self, ((VoiceLetterMenu *)self)->obj2CE0, (s32)((u32 (*)(void *))VoiceLetterMenu_CountNames)(self), 5, 4, (s32)(d.y - c.y), 0, 0, 0.125f);
    Pane_SetRoot(((void *(*)(void *))fn_1_10D1C)(((VoiceLetterMenu *)self)->unk294C), 0);
    ((void (*)(void *, f32, f32))ScrollBar_SetPos)(((VoiceLetterMenu *)self)->unk294C, c.x, c.y);
}
#pragma pop
#pragma legacy_struct_alignment reset
#pragma cplusplus reset

extern void Math_ClearVec4(void *);
extern void *YesNoWindow_Add(void *, s32, s32, s32, s32);
void VoiceLetterMenu_BuildQuestion(u8 *arg0) {
    VoiceLetterMenu *self = (VoiceLetterMenu *)arg0;
    f32 pos[2] __attribute__((aligned(16)));
    Math_ClearVec4(pos);
    Screen_AttachNode(self->obj2F00, Screen_GetLayer((u8 *)self, 9));
    Pane_SetRoot(self->obj2F00, 0);
    Layout_LoadPoint(pos, FILE_env_voice, 0x40005AE4);
    self->yesNoWindow = YesNoWindow_Add(self->obj2F00, 0, 1, 0, 0);
    fn_1_4C488(self->yesNoWindow, 0);
    YesNoWindow_SetPictureFromFile(self->yesNoWindow, FILE_env_voice, iconTex2722, 1, 0x19);
    YesNoWindow_SetBoxSize(self->yesNoWindow, 0x145, 0x9E);
    Screen_SetNodePos(self->yesNoWindow, 162.5f + pos[0], 79.0f + pos[1]);
    YesNoWindow_SetKeepsOpen(self->yesNoWindow, 1);
}

void VoiceLetterMenu_MoveLetterCursor(u8 *arg0, s32 arg1, s32 arg2) {
    ((VoiceLetterMenu *)arg0)->unk2CD0 += arg1;
    ((VoiceLetterMenu *)arg0)->unk2CD4 += arg2;
    if (((VoiceLetterMenu *)arg0)->unk2CD4 < 0) {
        ((VoiceLetterMenu *)arg0)->unk2CD4 = 2;
    } else if (((VoiceLetterMenu *)arg0)->unk2CD4 > 2) {
        ((VoiceLetterMenu *)arg0)->unk2CD4 = 0;
    }
    if (((VoiceLetterMenu *)arg0)->unk2CD0 < 0) {
        ((VoiceLetterMenu *)arg0)->unk2CD0 = 8;
    } else if (((VoiceLetterMenu *)arg0)->unk2CD0 > 8) {
        ((VoiceLetterMenu *)arg0)->unk2CD0 = 0;
    }
    if (VoiceLetterMenu_GetKeyAt(arg0, ((VoiceLetterMenu *)arg0)->unk2CD0, ((VoiceLetterMenu *)arg0)->unk2CD4) == 0) {
        VoiceLetterMenu_MoveLetterCursor(arg0, arg1, arg2);
    }
}

u32 VoiceLetterMenu_CountNames(void);
void VoicePreview_Play();
void VoiceLetterMenu_GetCursorKey(void);
u16 VoiceLetterMenu_GetKeyAt(void *arg0, int arg1, int arg2) {
    return keyRows2722[arg2][arg1];
}

s8 VoiceLetterMenu_GetCursorLetter(void *p) {
    VoiceLetterMenu *self = (VoiceLetterMenu *)p;
    s32 n = self->unk2CD4;
    u8 *e = (u8 *)keyIndex2722 + n * 9;
    s8 r = *(u8 *)((s32)e + self->unk2CD0);
    return r;
}

/* Tells whether any recorded player's name starts with the letter under the cursor. */
s32 VoiceLetterMenu_HasNames(void *p) {
    s8 r = VoiceLetterMenu_GetCursorLetter(p);
    if (r >= 0 && Voice_GetLetterStart(r) >= 0) {
        return 1;
    }
    return 0;
}

s32 VoiceLetterMenu_CanScrollUp(void *arg0) {
    return ((VoiceLetterMenu *)arg0)->unk2EC8 > 0;
}

u32 VoiceLetterMenu_CanScrollDown(u8 *arg0) {
    return VoiceLetterMenu_CountNames() > (u32)((VoiceLetterMenu *)arg0)->unk2EC8 + 5;
}

void *VoiceLetterMenu_GetCursorIndex(u8 *arg0) {
    VoiceLetterMenu *self = (VoiceLetterMenu *)arg0;
    return (void *)(self->unk2EC4 + self->unk2EC8);
}

u32 VoiceLetterMenu_CountNames(void) {
    return Voice_CountPlayerNames();
}

void* VoiceLetterMenu_GetCursorIndex();
u32 VoiceLetterMenu_CountNames(void);
/* Tells which recording is under the cursor of the players' list. */
void VoiceLetterMenu_GetCursorKey(void) { Voice_GetPlayerNameKey(VoiceLetterMenu_GetCursorIndex()); }

void VoiceLetterMenu_PlayVoice(u8 *arg0) {
    void *x;
    if (((VoiceLetterMenu *)arg0)->unk2944 == 1) {
        x = ((void *(*)(void))VoiceLetterMenu_GetCursorKey)();
    } else {
        x = *(void **)((VoiceLetterMenu *)arg0)->unk2940;
    }
    if (Voice_IsSet((s32)x) != 0) {
        VoicePreview_Play(((VoiceLetterMenu *)arg0)->obj2ECC, x);
    }
}

void VoiceLetterMenu_GoToNextScene(void) {
}

extern void Screen_EndSheet(void *);
extern void Screen_ForgetChild(void *, void *);
extern void Screen_Resume(void *);
extern void Screen_RunState(void *);
extern void Screen_Suspend(void *);
extern void Screen_UpdateLeave(void *);
extern void Screen_UpdateReturn(void *);
extern void Screen_UpdateSheet(void *);
extern void Screen_WaitFiles(void *);
extern void *fn_1_10CA0(void *);
extern void fn_1_1431C(void);
extern s32 fn_1_14320(void *);
extern void fn_1_14330(void);
extern void fn_1_14334(void);
extern void fn_1_14338(void);
extern void fn_1_1433C(void);
extern void fn_1_14340(void);
extern void fn_1_14344(void);
extern void fn_1_14348(void);
void *lbl_1_data_65B1C[59] = {
    0, 0, (void *)VoiceLetterMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)VoiceLetterMenu_Release, (void *)VoiceLetterMenu_Init, (void *)Screen_AreFilesReady, (void *)VoiceLetterMenu_LoadFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)VoiceLetterMenu_Build, (void *)Screen_UpdateEnter,
    (void *)VoiceLetterMenu_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)VoiceLetterMenu_Refresh, (void *)Screen_StartSlideIn,
    (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)VoiceLetterMenu_StartLeave, (void *)fn_1_14338,
    (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver,
    (void *)VoiceLetterMenu_SelectOption, (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320,
    (void *)VoiceLetterMenu_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground,
    (void *)MenuScreen_BuildParts, 0, 0, 0, 0
};
