/* VoicePlayerMenu, VoiceMenu and Voice. Code from 0x277270 to 0x279014 of ovl_main. */
#include "common.h"
#include "game/match/at_bat/at_bat_state.h"
#include "game/roster/offset_of.h"
#include "engine/file/files.h"
#include "game/match/match_state.h"
#include "game/types.h"
#include "game/screen.h"
#include "engine/sound/sound.h"
#include "engine/file/surf_builder.h"
#include "engine/scene/node.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "engine/2d/picture_anim.h"
#include "engine/file/file_data.h"
#include "game/edit/voice_player_menu.h"
#include "game/menu/name_keyboard.h"
#include "game/roster/player_card.h"
#include "game/roster/player_code.h"
#include "game/season/ui/travel_map.h"
#include "game/sound/commentary_task.h"
#include "game/sound/voice_letter_menu.h"
#include "game/sound/voice_search_menu.h"
#include "game/ui/number_text.h"
#include "game/ui/panel.h"
#include "game/ui/stretch_frame.h"
#include "engine/2d/picture_group.h"
#include "game/match/menu/batter_stats_panel.h"
#include "game/ui/batter_grade_row.h"
#include "game/edit/looks_editor.h"
#include "game/edit/voice_menu_data.h"
#include "game/sound/voice_letter_menu_data.h"
#include "game/sound/voice_search_menu_data.h"

/* Voice Player Menu: 0x3410 bytes. */
typedef struct VoicePlayerMenu {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x2934];
    /* 2938 */ void *unk2938;
    /* 293C */ void *unk293C;
    /* 2940 */ u8 obj2940[0x70];
    /* 29B0 */ u8 obj29B0[0x100];
    /* 2AB0 */ u8 obj2AB0[0x100];
    /* 2BB0 */ void *unk2BB0;
    /* 2BB4 */ void *unk2BB4;
    /* 2BB8 */ void *helpBox;
    /* 2BBC */ void *unk2BBC;
    /* 2BC0 */ void *surfBuilder;
    /* 2BC4 */ u8 pad2BC4[0xC];
    /* 2BD0 */ u8 obj2BD0[0x100];
    /* 2CD0 */ u8 obj2CD0[0x100];
    /* 2DD0 */ u8 obj2DD0[0x200];
    /* 2FD0 */ u8 obj2FD0[0x200];
    /* 31D0 */ s32 result;
    /* 31D4 */ s32 *unk31D4;
    /* 31D8 */ s32 unk31D8;
    /* 31DC */ u8 obj31DC[0x14];
    /* 31F0 */ void *unk31F0;
    /* 31F4 */ u8 pad31F4[0xC];
    /* 3200 */ u8 obj3200[0x200];
    /* 3400 */ s32 unk3400;
    /* 3404 */ s32 unk3404;
    u8 pad3408[0x8];
} VoicePlayerMenu;
#pragma cplusplus on
struct VDelObj { virtual ~VDelObj(); };
#pragma cplusplus reset

extern void VoicePlayerMenu_RefreshCursor(void *);
extern void VoicePlayerMenu_BuildPanels(void *);
extern void VoicePlayerMenu_DrawVoice(void *);
extern void Screen_AddHelpButton(void *, s32, s32);
extern s32 lbl_1_data_65D90;
extern u8 *gAtBat;
__attribute__((never_inline)) inline void Math_ClearVec4(void *arg) {
    f32 *v = (f32 *)arg;
    v[0] = v[1] = v[2] = 0.0f;
    v[3] = 1.0f;
}
extern MatchState *gMatch;

#pragma cplusplus on

typedef void (P25E::*P25EFn)(int);

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

s32 Sound_CheckPlaying(void *, s32);
s32 VoicePreview_GetSound();
extern s32 gVoiceMenuCount[2];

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
    if (gAtBat[0x375D8] == 1) {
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
    if (k >= 0 && k <= h->n) return &h->e[h->n - k];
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

extern void __construct_array(void *, void *, void *, s32, s32);

#pragma cplusplus on
extern "C" {  }

#pragma cplusplus reset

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
s32 ListCursor_MoveLeft(void *);
s32 ListCursor_MoveRight(void *);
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

extern "C" void VoicePreview_Play(void *, s32);

#pragma cplusplus reset

#pragma cplusplus on

#pragma opt_loop_invariants off
#pragma legacy_struct_alignment on
#pragma use_lmw_stmw on
/* fills the eight lines of the list on screen */

#pragma use_lmw_stmw reset
#pragma legacy_struct_alignment reset
#pragma opt_loop_invariants reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on
#pragma function_align 4

#pragma use_lmw_stmw reset
#pragma function_align reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma push
#pragma  cplusplus on

#pragma pop

#pragma cplusplus on

#pragma cplusplus reset
s32 Input_IsRightPressed(s32);
s32 Input_IsLeftPressed(s32);

#pragma cplusplus on
extern "C" {
void Panel_SetPalette(void *, s32);  
void *Label_Add(void *, void *, void *); 
extern const s32 lbl_1_rodata_14CE8;
void *HelpBox_New(void *, s32, s32);
}

#pragma cplusplus reset

void VoicePreview_Play(void *, s32);

extern void __construct_array(void *, void *, void *, s32, s32);

void CursorFrame_SetStill(void *, s32);

extern const s32 lbl_1_rodata_14CE8;
struct Vec275804 { f32 x, y; } __attribute__((aligned(16)));
#pragma legacy_struct_alignment on
#pragma fp_contract off
#pragma cplusplus  on
extern "C" {
void *Label_Add(void *, void *, void *); 
void VoiceMenu_New(void *, void *);
}
#define P(o) (*(void **)(self + (o)))
#define OB(o) (*(O275804 **)(self + (o)))

#pragma cplusplus reset
#pragma legacy_struct_alignment reset
#pragma fp_contract reset

#pragma cplusplus on
extern "C" {
}

#pragma cplusplus reset

#pragma cplusplus on
#pragma push
#pragma use_lmw_stmw off
#pragma opt_common_subs off

#pragma pop
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma ppc_iro_level 0

#pragma use_lmw_stmw reset
#pragma ppc_iro_level reset
#pragma cplusplus reset

#pragma scheduling off

#pragma scheduling reset
void *VoicePlayerMenu_Create(void *, void *, void *, void *);
#pragma dont_inline on

#pragma dont_inline reset

#pragma push
#pragma use_lmw_stmw on

void *VoicePlayerMenu_New(void *arg0, void *arg1, void *arg2, void *arg3) {
    void *p = Memory_New(0x3410);
    if (p != 0) {
        p = VoicePlayerMenu_Create(p, arg1, arg2, arg3);
    }
    Task_Start(p, arg0, -1);
    return p;
}

extern void *lbl_1_data_65D94[];
extern void __construct_array(void *, void *, void *, s32, s32);
void *VoicePlayerMenu_Create(void *arg0, void *arg1, void *arg2, void *arg3) {
    MenuScreen_Create(arg0);
    ((VoicePlayerMenu *)arg0)->vtable = ((u8 *)lbl_1_data_65D94);
    ListCursor_Create(((VoicePlayerMenu *)arg0)->obj2940);
    Picture_Create(((VoicePlayerMenu *)arg0)->obj29B0);
    Picture_Create(((VoicePlayerMenu *)arg0)->obj2AB0);
    Picture_Create(((VoicePlayerMenu *)arg0)->obj2BD0);
    Picture_Create(((VoicePlayerMenu *)arg0)->obj2CD0);
    __construct_array(((VoicePlayerMenu *)arg0)->obj2DD0, Picture_Create, Picture_Destroy, 0x100, 4);
    VoicePreview_Create(((VoicePlayerMenu *)arg0)->obj31DC);
    __construct_array(((VoicePlayerMenu *)arg0)->obj3200, Picture_Create, Picture_Destroy, 0x100, 2);
    ((VoicePlayerMenu *)arg0)->unk2938 = arg3;
    *(s32 *)&((VoicePlayerMenu *)arg0)->unk293C = 0;
    *(s32 *)&((VoicePlayerMenu *)arg0)->unk2BB0 = 0;
    *(s32 *)&((VoicePlayerMenu *)arg0)->unk2BB4 = 0;
    *(s32 *)&((VoicePlayerMenu *)arg0)->unk2BBC = 0;
    *(s32 *)&((VoicePlayerMenu *)arg0)->helpBox = 0;
    *(s32 *)&((VoicePlayerMenu *)arg0)->surfBuilder = 0;
    ((void *)((VoicePlayerMenu *)arg0)->unk31D4) = arg1;
    *(void * *)&((VoicePlayerMenu *)arg0)->unk31D8 = arg2;
    ((VoicePlayerMenu *)arg0)->result = 0;
    ((VoicePlayerMenu *)arg0)->unk3404 = 1;
    ((VoicePlayerMenu *)arg0)->unk3400 = 1;
    VoiceMenu_LowerPhrases();
    return arg0;
}
void *VoicePlayerMenu_Destroy(void *arg0, s32 arg1) {
    extern void __destroy_arr(void *, void *, s32, s32);
    if (arg0 != 0) {
        ((VoicePlayerMenu *)arg0)->vtable = ((u8 *)lbl_1_data_65D94);
        VoiceMenu_RestorePhrases();
        __destroy_arr(((VoicePlayerMenu *)arg0)->obj3200, Picture_Destroy, 0x100, 2);
        VoicePreview_Destroy(((VoicePlayerMenu *)arg0)->obj31DC, -1);
        __destroy_arr(((VoicePlayerMenu *)arg0)->obj2DD0, Picture_Destroy, 0x100, 4);
        Picture_Destroy(((VoicePlayerMenu *)arg0)->obj2CD0, -1);
        Picture_Destroy(((VoicePlayerMenu *)arg0)->obj2BD0, -1);
        Picture_Destroy(((VoicePlayerMenu *)arg0)->obj2AB0, -1);
        Picture_Destroy(((VoicePlayerMenu *)arg0)->obj29B0, -1);
        ListCursor_Destroy(((VoicePlayerMenu *)arg0)->obj2940, -1);
        MenuScreen_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void VoicePlayerMenu_Init(void *arg0) {
    MenuScreen_Init(arg0);
}

#pragma cplusplus on
extern "C" void VoicePlayerMenu_Release(u8 *arg0) {
    VDelObj *p;
    p = ((VDelObj *)((VoicePlayerMenu *)arg0)->unk293C);
    if (p) { delete p; *(VDelObj **)((u8 *)&((VoicePlayerMenu *)arg0)->unk293C) = 0; }
    p = ((VDelObj *)((VoicePlayerMenu *)arg0)->unk2BB0);
    if (p) { delete p; *(VDelObj **)((u8 *)&((VoicePlayerMenu *)arg0)->unk2BB0) = 0; }
    p = ((VDelObj *)((VoicePlayerMenu *)arg0)->unk2BB4);
    if (p) { delete p; *(VDelObj **)((u8 *)&((VoicePlayerMenu *)arg0)->unk2BB4) = 0; }
    p = ((VDelObj *)((VoicePlayerMenu *)arg0)->unk2BBC);
    if (p) { delete p; *(VDelObj **)((u8 *)&((VoicePlayerMenu *)arg0)->unk2BBC) = 0; }
    p = ((VDelObj *)((VoicePlayerMenu *)arg0)->helpBox);
    if (p) { delete p; *(VDelObj **)((u8 *)&((VoicePlayerMenu *)arg0)->helpBox) = 0; }
    p = ((VDelObj *)((VoicePlayerMenu *)arg0)->surfBuilder);
    if (p) { delete p; *(VDelObj **)((u8 *)&((VoicePlayerMenu *)arg0)->surfBuilder) = 0; }
    p = ((VDelObj *)((VoicePlayerMenu *)arg0)->unk31F0);
    if (p) { delete p; *(VDelObj **)((u8 *)&((VoicePlayerMenu *)arg0)->unk31F0) = 0; }
    fn_1_E4D1C(arg0);
}
#pragma cplusplus reset

void VoicePlayerMenu_LoadFiles(void *arg0) {
    Screen_SetState(arg0, 3);
}

void VoicePlayerMenu_Build(VoicePlayerMenu *self) {
    void *p;
    MenuScreen_Build(self);
    p = self->unk2938;
    if (p != 0) {
        Screen_AttachNode(fn_1_CC724(self), p);
    }
    Screen_AddHelpItem(self, 0);
    Screen_AddHelpItem(self, 1);
    Screen_AddHelpButton(self, 0xF, 4);
    Screen_AddHelpButtonPicture(self, 4, 0);
    Screen_AddHelpLabel(self, 5, FILE_env_voice, lbl_1_data_65D90);
    VoicePlayerMenu_BuildPanels(self);
    VoicePlayerMenu_DrawVoice(self);
    VoicePlayerMenu_RefreshCursor(self);
    Screen_SetState(self, 5);
}

#pragma pop

void VoicePlayerMenu_RefreshCursor(void *);
void VoicePlayerMenu_Refresh(void *arg0) {
    MenuScreen_Refresh(arg0);
    VoicePlayerMenu_RefreshCursor(arg0);
}

#pragma cplusplus on
extern "C" void VoicePlayerMenu_StartLeave(u8 *arg0) {
    fn_1_17308(arg0);
    (((VObj2777 *)((VoicePlayerMenu *)arg0)->unk293C))->vf10(0);
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void VoicePlayerMenu_PlayVoice(u8 *arg0);
extern "C" int VoicePlayerMenu_CanClearVoice(u8 *arg0);
extern "C" int VoicePlayerMenu_CanRestoreVoice(u8 *arg0);
class V277764 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64();
    virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C(); virtual void v80(); virtual void v84();
    virtual void v88(); virtual void v8C(); virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9C(); virtual void vA0(); virtual void vA4();
    virtual void vA8(); virtual void vAC(); virtual void vB0(); virtual void vB4(); virtual int vB8(int); virtual int vBC();
};
extern "C" void VoicePlayerMenu_Update(u8 *self) {
    ((void (*)(void *))Screen_Update)(self);
    switch (((VoicePlayerMenu *)self)->unk3400) {
    case 0:
        if (Input_IsDownPressed(0) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            ((VoicePlayerMenu *)self)->unk3400 = 1;
            VoicePlayerMenu_RefreshCursor(self);
        } else if (Input_IsAcceptPressed(0) != 0) {
            if (((VoicePlayerMenu *)self)->unk3404 == 0) {
                *((VoicePlayerMenu *)self)->unk31D4 = ((VoicePlayerMenu *)self)->unk31D8;
                Screen_SetState(self, 7);
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
            } else {
                ((VoicePlayerMenu *)self)->result = 1;
                Screen_SetState(self, 7);
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
            }
            VoicePlayerMenu_RefreshCursor(self);
        } else if (Input_IsCancelPressed(0) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1002);
            if (VoicePlayerMenu_CanRestoreVoice(self) != 0) {
                *((VoicePlayerMenu *)self)->unk31D4 = ((VoicePlayerMenu *)self)->unk31D8;
                VoicePlayerMenu_DrawVoice(self);
            }
            if (((V277764 *)self)->vBC() != 0) {
                Screen_SetState(self, 7);
            }
            VoicePlayerMenu_RefreshCursor(self);
        }
        {
            f32 a[2] __attribute__((aligned(16)));
            f32 b[2] __attribute__((aligned(16)));
            Math_ClearVec4(a);
            Pane_GetWorldPos((f32 *)b, ((VoicePlayerMenu *)self)->obj3200 + ((VoicePlayerMenu *)self)->unk3404 * 0x100);
            Math_CopyVec4_F118(a, b);
            Pane_SetPosXY(((VoicePlayerMenu *)self)->unk31F0, a[0], a[1]);
        }
        break;
    case 1:
        if (Input_IsAcceptPressed(0) != 0) {
            if (ListCursor_GetIndex(((VoicePlayerMenu *)self)->obj2940) == 3) {
                if (VoicePlayerMenu_CanRestoreVoice(self) != 0) {
                    *((VoicePlayerMenu *)self)->unk31D4 = ((VoicePlayerMenu *)self)->unk31D8;
                    VoicePlayerMenu_DrawVoice(self);
                    Sound_PlayEffect(Engine_GetSound(), 0x1001);
                } else {
                    Sound_PlayEffect(Engine_GetSound(), 0x1003);
                }
            } else if (ListCursor_GetIndex(((VoicePlayerMenu *)self)->obj2940) == 2) {
                if (VoicePlayerMenu_CanClearVoice(self) != 0) {
                    *((VoicePlayerMenu *)self)->unk31D4 = 0;
                    VoicePlayerMenu_DrawVoice(self);
                    Sound_PlayEffect(Engine_GetSound(), 0x1001);
                } else {
                    Sound_PlayEffect(Engine_GetSound(), 0x1003);
                }
            } else {
                if (((V277764 *)self)->vB8(ListCursor_GetIndex(((VoicePlayerMenu *)self)->obj2940)) != 0) {
                    Screen_SetState(self, 7);
                    Sound_PlayEffect(Engine_GetSound(), 0x1001);
                }
            }
        } else if (Input_IsCancelPressed(0) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1002);
            ((VoicePlayerMenu *)self)->unk3400 = 0;
            ((VoicePlayerMenu *)self)->unk3404 = 1;
            VoicePlayerMenu_RefreshCursor(self);
        } else if (Input_IsPreviousTabPressed(0) != 0) {
            if (VoicePreview_ChooseMain(((VoicePlayerMenu *)self)->obj31DC) != 0) {
                VoicePlayerMenu_PlayVoice(self);
            }
        } else if (Input_IsNextTabPressed(0) != 0) {
            if (VoicePreview_ChooseColor(((VoicePlayerMenu *)self)->obj31DC) != 0) {
                VoicePlayerMenu_PlayVoice(self);
            }
        } else if (Input_IsLeftPressed(0) != 0) {
            if (ListCursor_MoveLeft(((VoicePlayerMenu *)self)->obj2940) != 0) {
                VoicePlayerMenu_RefreshCursor(self);
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
            }
        } else if (Input_IsRightPressed(0) != 0) {
            if (ListCursor_MoveRight(((VoicePlayerMenu *)self)->obj2940) != 0) {
                VoicePlayerMenu_RefreshCursor(self);
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
            }
        } else if (Input_IsUpPressed(0) != 0) {
            ((VoicePlayerMenu *)self)->unk3400 = 0;
            VoicePlayerMenu_RefreshCursor(self);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
        break;
    }
}
#pragma cplusplus reset

s32 VoicePlayerMenu_SelectOption(VoicePlayerMenu *self) {
    switch (ListCursor_GetIndex(((VoicePlayerMenu *)self)->obj2940)) {
    case 0:
        self->result = 2;
        break;
    case 1:
        self->result = 3;
        break;
    }
    return 1;
}
#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
struct E277B90 { u8 p[0x100]; };
struct S277B90 { u8 p[0x3200]; E277B90 e[2]; };
struct V2_277B90 { f32 x, y; } __attribute__((aligned(16)));
extern "C" {
void CursorFrame_SetKind(void *, s32);
void CursorFrame_SetSize(void *, f32, f32);
void VoicePlayerMenu_BuildOptions(u8 *);
}
extern const s32 lbl_1_rodata_14CE8;
#define PX(o) (*(void **)(self + (o)))
#define OBX(o) (*(O277B90 **)(self + (o)))
extern "C" void VoicePlayerMenu_BuildPanels(void *selfv) {
    u8 *self = (u8 *)selfv;
    V2_277B90 pos;
    Math_ClearVec4(&pos);
    Layout_LoadPoint(&pos, FILE_env_voice, 0x400000B4);
    PX(0x2BB0) = Screen_CreatePanel((void *)Screen_GetLayer(self, 5), 0);
    Pane_SetRoot(PX(0x2BB0), 0);
    OBX(0x2BB0)->vf3C(320.0f, 89.0f);
    Pane_SetPosXY(PX(0x2BB0), pos.x, pos.y);
    Panel_SetPalette(PX(0x2BB0), 3);
    Layout_LoadPoint(&pos, FILE_env_voice, 0x400000B8);
    PX(0x2BB4) = Screen_CreatePanel((void *)Screen_GetLayer(self, 5), 0);
    Pane_SetRoot(PX(0x2BB4), 0);
    OBX(0x2BB4)->vf3C(484.0f, 157.0f);
    Pane_SetPosXY(PX(0x2BB4), pos.x, pos.y);
    Screen_AddPictureGroup(self, FILE_env_voice, 0x40000BBC, 0xC);
    s32 ids[2] = { 0x40006D34, 0x40006CEC };
    s32 i;
    for (i = 0; i < 2; i++) {
        Screen_AttachNode(&((S277B90 *)self)->e[i], (void *)Screen_GetLayer(self, 0xC));
        Picture_Load(&((S277B90 *)self)->e[i], FILE_env_voice, ids[i]);
        Pane_SetPosXY(&((S277B90 *)self)->e[i], (f32)(i * 0x46 + 0x140), 15.0f);
        Pane_SetRoot(&((S277B90 *)self)->e[i], 0);
    }
    ((O277B90 *)(((VoicePlayerMenu *)self)->obj3200))->vf10(0);
    PX(0x31F0) = CursorFrame_New((void *)Screen_GetLayer(self, 0xC), 0);
    CursorFrame_SetKind(PX(0x31F0), 0);
    CursorFrame_SetSize(PX(0x31F0), 65.0f, 45.0f);
    Pane_SetRoot(PX(0x31F0), 0);
    OBX(0x31F0)->vf10(1);
    V2_277B90 v30;
    Math_ClearVec4(&v30);
    V2_277B90 v20;
    Pane_GetWorldPos((f32 *)&v20, ((VoicePlayerMenu *)self)->obj3200 + ((VoicePlayerMenu *)self)->unk3404 * 0x100);
    Math_CopyVec4_F118(&v30, &v20);
    Pane_SetPosXY(PX(0x31F0), v30.x, v30.y);
    Screen_AddTitle(self, FILE_env_voice, 0x40006DF0);
    Screen_AddPicture(self, FILE_env_voice, 0x40006EF4, 0xC);
    Screen_AddPicture(self, FILE_env_voice, 0x40007184, 0xC);
    Screen_AttachNode(((VoicePlayerMenu *)self)->obj29B0, (void *)Screen_GetLayer(self, 0xC));
    Pane_SetRoot(((VoicePlayerMenu *)self)->obj29B0, 0);
    ((O277B90 *)(((VoicePlayerMenu *)self)->obj29B0))->vf10(0);
    Layout_LoadPoint(&pos, FILE_env_voice, 0x400000EC);
    PX(0x2BBC) = Label_Add((void *)Screen_GetLayer(self, 0xC), (void *)0x20, (void *)(u32)(u16)lbl_1_rodata_14CE8);
    Pane_SetRoot(PX(0x2BBC), 0);
    Pane_SetPosXY(PX(0x2BBC), pos.x, pos.y);
    OBX(0x2BBC)->vf10(0);
    VoicePlayerMenu_BuildOptions(self);
    Layout_LoadPoint(&pos, FILE_env_voice, 0x400000F8);
    PX(0x2BB8) = HelpBox_New((void *)Screen_GetLayer(self, 4), 0x100, 0x30);
    Pane_SetRoot(PX(0x2BB8), 0);
    Pane_SetPosXY(PX(0x2BB8), pos.x, pos.y);
    HelpBox_SetLines(PX(0x2BB8), 2);
    PX(0x293C) = CursorFrame_New((void *)Screen_GetLayer(self, 0xD), 6);
    Pane_SetRoot(PX(0x293C), 0);
    OBX(0x293C)->vf10(0);
    CursorFrame_SetSize(PX(0x293C), 75.0f, 45.0f);
    ListCursor_InitLine(((VoicePlayerMenu *)self)->obj2940, 4, 1, 0);
}
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset
#pragma cplusplus on
class O277FB8 { public: virtual void a(); virtual void b(); virtual void Show(s32 on); };
struct V2_277FB8 { f32 x, y; } __attribute__((aligned(16)));
struct E277FB8 { u8 p[0x100]; };
struct S277FB8 { u8 p[0x2DD0]; E277FB8 e[4]; };
extern "C" {
}
extern "C" void VoicePlayerMenu_BuildOptions(u8 *self) {
    V2_277FB8 pos;
    Math_ClearVec4(&pos);
    s32 ids[4] = { 0x40007064, 0x400070AC, 0x4000713C, 0x400070F4 };
    s32 i;
    for (i = 0; i < 4; i++) {
        Screen_AttachNode(&((S277FB8 *)self)->e[i], (void *)Screen_GetLayer(self, 0xC));
        Pane_SetRoot(&((S277FB8 *)self)->e[i], 0);
        Picture_Load(&((S277FB8 *)self)->e[i], FILE_env_voice, ids[i]);
    }
    ((VoicePlayerMenu *)self)->surfBuilder = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(((VoicePlayerMenu *)self)->surfBuilder, FILE_env_voice, 0x40000D98);
    Screen_AttachNode(((VoicePlayerMenu *)self)->obj2BD0, (void *)Screen_GetLayer(self, 0xC));
    Pane_SetRoot((u8 *)&((VoicePlayerMenu *)self)->vtable + OFFSET_OF(VoicePlayerMenu, obj2BD0), 0);
    Picture_SetData(self + OFFSET_OF(VoicePlayerMenu, obj2BD0), SurfBuilder_Build(((VoicePlayerMenu *)self)->surfBuilder, 1));
    ((O277FB8 *)(self + OFFSET_OF(VoicePlayerMenu, obj2BD0)))->Show(0);
    Node_SetAlpha(self + OFFSET_OF(VoicePlayerMenu, obj2BD0), 0.5f);
    V2_277FB8 v;
    Pane_GetWorldPos((f32 *)&v, ((VoicePlayerMenu *)self)->obj2FD0);
    Math_CopyVec4_F118(&pos, &v);
    Screen_AttachNode(((VoicePlayerMenu *)self)->obj2CD0, (void *)Screen_GetLayer(self, 0xC));
    Pane_SetRoot((u8 *)&((VoicePlayerMenu *)self)->vtable + OFFSET_OF(VoicePlayerMenu, obj2CD0), 0);
    Picture_SetData(self + OFFSET_OF(VoicePlayerMenu, obj2CD0), SurfBuilder_Build(((VoicePlayerMenu *)self)->surfBuilder, 1));
    ((O277FB8 *)(self + OFFSET_OF(VoicePlayerMenu, obj2CD0)))->Show(0);
    Node_SetAlpha(self + OFFSET_OF(VoicePlayerMenu, obj2CD0), 0.5f);
    Pane_SetPosXY(self + OFFSET_OF(VoicePlayerMenu, obj2CD0), -85.0f, 0.0f);
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 lbl_1_data_65D88;
extern "C" s32 lbl_1_data_65D8C;
extern "C" void VoicePlayerMenu_SetRestoreEnabled(u8 *arg0, int arg1);
extern "C" void VoicePlayerMenu_SetClearEnabled(u8 *arg0, int arg1);

#pragma opt_common_subs off
/* Shows the recorded name given to a player and lights the options that can be used. */
extern "C" void VoicePlayerMenu_DrawVoice(void *arg0) {
    s32 type;
    s32 id;
    void *p;

    ((VObj2777 *)(((VoicePlayerMenu *)arg0)->obj29B0))->vf10(0);
    (((VObj2777 *)((VoicePlayerMenu *)arg0)->unk2BBC))->vf10(0);
    id = *((VoicePlayerMenu *)arg0)->unk31D4;
    type = Voice_GetNameList(id);
    if (type == 1) {
        ((VObj2777 *)(((VoicePlayerMenu *)arg0)->obj29B0))->vf10(1);
        Picture_Load(((VoicePlayerMenu *)arg0)->obj29B0, FILE_env_voice, lbl_1_data_65D88);
    } else if (type == 2) {
        ((VObj2777 *)(((VoicePlayerMenu *)arg0)->obj29B0))->vf10(1);
        Picture_Load(((VoicePlayerMenu *)arg0)->obj29B0, FILE_env_voice, lbl_1_data_65D8C);
    }
    p = Voice_GetNameText(id);
    if (p != 0) {
        (((VObj2777 *)((VoicePlayerMenu *)arg0)->unk2BBC))->vf10(1);
        (((VObj270154b *)((VoicePlayerMenu *)arg0)->unk2BBC))->vf40(p);
    }
    VoicePlayerMenu_SetRestoreEnabled((u8 *)arg0, *((VoicePlayerMenu *)arg0)->unk31D4 != ((VoicePlayerMenu *)arg0)->unk31D8);
    VoicePlayerMenu_SetClearEnabled((u8 *)arg0, *((VoicePlayerMenu *)arg0)->unk31D4 != 0);
}
#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void VoicePlayerMenu_RefreshCursor(void *p) {
    extern void CursorFrame_SetStill(void *, s32);
    extern void VoicePlayerMenu_ShowHelp(u8 *, s32);
    u8 *arg0 = (u8 *)p;
    f32 pos[2] __attribute__((aligned(16)));
    switch (((VoicePlayerMenu *)arg0)->unk3400) {
    case 0:
        CursorFrame_SetStill((void *)(*(s32 *)((u8 *)&((VoicePlayerMenu *)arg0)->unk31F0)), 0);
        (((VObj2777 *)((VoicePlayerMenu *)arg0)->unk31F0))->vf10(1);
        (((VObj2777 *)((VoicePlayerMenu *)arg0)->unk293C))->vf10(0);
        (((VObj2777 *)((VoicePlayerMenu *)arg0)->helpBox))->vf10(1);
        VoicePlayerMenu_ShowHelp(arg0, ListCursor_GetIndex(((VoicePlayerMenu *)arg0)->obj2940));
        break;
    case 1:
        CursorFrame_SetStill((void *)(*(s32 *)((u8 *)&((VoicePlayerMenu *)arg0)->unk31F0)), 1);
        (((VObj2777 *)((VoicePlayerMenu *)arg0)->unk31F0))->vf10(0);
        Pane_GetWorldPos((f32 *)pos, ((VoicePlayerMenu *)arg0)->obj2DD0 + ListCursor_GetIndex(((VoicePlayerMenu *)arg0)->obj2940) * 0x100);
        Pane_SetPosXY(((VoicePlayerMenu *)arg0)->unk293C, pos[0], pos[1]);
        (((VObj2777 *)((VoicePlayerMenu *)arg0)->unk293C))->vf10(1);
        (((VObj2777 *)((VoicePlayerMenu *)arg0)->helpBox))->vf10(1);
        VoicePlayerMenu_ShowHelp(arg0, ListCursor_GetIndex(((VoicePlayerMenu *)arg0)->obj2940));
        break;
    }
}
#pragma cplusplus reset
struct S4 { s32 a; s32 b; s32 c; s32 d; };
__declspec(section ".rodata") u16 lbl_1_rodata_22158[2] = { 0xFFFF, 0xFFFF };
__declspec(section ".rodata") struct S4 lbl_1_rodata_22160 = { 1, 2, 10, 3 };

void VoicePlayerMenu_ShowHelp(u8 *arg0, s32 arg1) {
    VoicePlayerMenu *self = (VoicePlayerMenu *)arg0;
    struct U2 { u16 a; u16 b; };
    struct U2 a;
    struct S4 b;
    u16 *src;
    switch (self->unk3400) {
    case 0:
        src = lbl_1_rodata_22158;
        a.a = *src++;
        a.b = *src;
        HelpBox_SetText(self->helpBox, &a);
        break;
    case 1:
        b = lbl_1_rodata_22160;
        HelpBox_SetText(self->helpBox, VoiceMenu_GetHelpText(((s32 *)&b)[arg1]));
        break;
    }
}

extern s32 Node_IsVisible(void *);
int VoicePlayerMenu_CanRestoreVoice(u8 *arg0) {
    return !Node_IsVisible(((VoicePlayerMenu *)arg0)->obj2BD0);
}

int VoicePlayerMenu_CanClearVoice(u8 *arg0) {
    return !Node_IsVisible(((VoicePlayerMenu *)arg0)->obj2CD0);
}

#pragma cplusplus on
extern "C" void VoicePlayerMenu_SetRestoreEnabled(u8 *arg0, int arg1) {
    ((VObj2777 *)(((VoicePlayerMenu *)arg0)->obj2BD0))->vf10(arg1 == 0);
}

extern "C" void VoicePlayerMenu_SetClearEnabled(u8 *arg0, int arg1) {
    ((VObj2777 *)(((VoicePlayerMenu *)arg0)->obj2CD0))->vf10(arg1 == 0);
}

extern "C" void *lbl_1_data_65E70[];
extern "C" void *VoiceMenu_Create(void *arg0, void *arg1);
extern "C" void VoicePlayerMenu_PlayVoice(u8 *arg0) {
    s32 p = *((VoicePlayerMenu *)arg0)->unk31D4;
    if (Voice_IsSet(p) != 0) {
        VoicePreview_Play(((VoicePlayerMenu *)arg0)->obj31DC, p);
    }
}

extern "C" void VoicePlayerMenu_GoToNextScene(void) {
}

extern "C" void VoiceMenu_New(void *owner, void *arg1) {
    void *object = Memory_New(0x58);
    if (object != 0) {
        object = VoiceMenu_Create(object, arg1);
    }
    if (object != 0) {
        Task_Start(object, owner, -1);
    }
}

extern "C" void *VoiceMenu_Create(void *arg0, void *arg1) {
    UpdateTask_Create(arg0);
    ((VoiceMenu *)arg0)->vtable = ((u8 *)lbl_1_data_65E70);
    ((VoiceMenu *)arg0)->unk54 = arg1;
    ((VoiceMenu *)arg0)->unk38 = 0;
    *(s32 *)&((VoiceMenu *)arg0)->unk3C = 0;
    *(s32 *)&((VoiceMenu *)arg0)->unk40 = 0;
    *(s32 *)&((VoiceMenu *)arg0)->unk44 = 0;
    ((VoiceMenu *)arg0)->unk48 = 0;
    ((VoiceMenu *)arg0)->unk4C = 0;
    ((VoiceMenu *)arg0)->isOpen = 0;
    ((VoiceMenu *)arg0)->unk51 = 0;
    return arg0;
}

#pragma cplusplus reset

s32 VoiceMenu_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        UpdateTask_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void VoiceMenu_Update(VoiceMenu *self) {
    void VoiceMenu_RunStep(void *);
    if (self->isOpen == 0) {
        return;
    }
    VoiceMenu_RunStep(self);
}

void VoiceMenu_Open(void *arg0, void *arg1_) {
    s32 arg1 = (s32)arg1_;
    VoiceMenu_OpenWithDefault(arg0, arg1, arg1);
}

void VoiceMenu_OpenWithDefault(void *arg0, s32 arg1, s32 arg2) {
    VoiceMenu *self = (VoiceMenu *)arg0;
    self->unk48 = arg1;
    self->unk4C = arg2;
    self->isOpen = 1;
    self->unk51 = 0;
    self->unk38 = 1;
}

s32 VoiceMenu_GetVoice(void *arg0) {
    return ((VoiceMenu *)arg0)->unk48;
}
#pragma opt_optimizecontrolflow off
void *VoicePlayerMenu_New(void *, void *, void *, void *);
void VoiceMenu_RunStep(void * self_) {
    u8 VoiceSearchMenu_WasChosen(VoiceSearchMenu *);
    u8 VoiceLetterMenu_WasChosen(VoiceLetterMenu *);
    s32 VoicePlayerMenu_GetResult(VoicePlayerMenu *);
    u8 * self = (u8 *)self_;
    s32 s = ((VoiceMenu *)self)->unk38;
    s32 r;
    if (s == 1) goto s1;
    if (s == 2) goto s2;
    if (s == 3) goto s3;
    if (s == 4) goto s4;
    if (s == 5) goto s5;
    goto end;
s1:
    ((VoiceMenu *)self)->unk3C = VoicePlayerMenu_New(self, (u8 *)&((VoiceMenu *)self)->unk48, ((void *)((VoiceMenu *)self)->unk4C), ((VoiceMenu *)self)->unk54);
    ((VoiceMenu *)self)->unk38 = 2;
    goto end;
s2:
    if (fn_1_CC7D0(((VoiceMenu *)self)->unk3C)) {
        r = VoicePlayerMenu_GetResult(((VoiceMenu *)self)->unk3C);
        if (r == 2) goto r2;
        if (r == 1) goto r1;
        if (r == 3) goto r3;
        if (r == 0) goto r0;
        goto after;
    r2:
        ((VoiceMenu *)self)->unk40 = VoiceLetterMenu_New(self, (s32)((u8 *)&((VoiceMenu *)self)->unk48), ((s32)((VoiceMenu *)self)->unk54));
        ((VoiceMenu *)self)->unk38 = 3;
        goto after;
    r1:
        ((VoiceMenu *)self)->unk38 = 5;
        ((VoiceMenu *)self)->unk51 = 0;
        goto after;
    r3:
        ((VoiceMenu *)self)->unk44 = VoiceSearchMenu_New(self, (s32)((u8 *)&((VoiceMenu *)self)->unk48), ((s32)((VoiceMenu *)self)->unk54));
        ((VoiceMenu *)self)->unk38 = 4;
        goto after;
    r0:
        ((VoiceMenu *)self)->unk38 = 5;
        ((VoiceMenu *)self)->unk51 = 1;
    after:
        if (((VoiceMenu *)self)->unk3C != 0) {
            ((s32 (*)())Task_Kill)(((VoiceMenu *)self)->unk3C);
            ((VoiceMenu *)self)->unk3C = 0;
        }
    }
    goto end;
s3:
    if (fn_1_CC7D0(((VoiceMenu *)self)->unk40)) {
        VoiceLetterMenu_WasChosen(((VoiceMenu *)self)->unk40);
        ((VoiceMenu *)self)->unk38 = 1;
        if (((VoiceMenu *)self)->unk40 != 0) {
            ((s32 (*)())Task_Kill)(((VoiceMenu *)self)->unk40);
            ((VoiceMenu *)self)->unk40 = 0;
        }
    }
    goto end;
s4:
    if (fn_1_CC7D0(((VoiceMenu *)self)->unk44)) {
        VoiceSearchMenu_WasChosen(((VoiceMenu *)self)->unk44);
        ((VoiceMenu *)self)->unk38 = 1;
        if (((VoiceMenu *)self)->unk44 != 0) {
            ((s32 (*)())Task_Kill)(((VoiceMenu *)self)->unk44);
            ((VoiceMenu *)self)->unk44 = 0;
        }
    }
    goto end;
s5:
    ((VoiceMenu *)self)->unk38 = 0;
    ((VoiceMenu *)self)->isOpen = 0;
end:;
}
#pragma opt_optimizecontrolflow reset

s32 VoicePlayerMenu_GetResult(VoicePlayerMenu *self) {
    return self->result;
}

u8 VoiceLetterMenu_WasChosen(VoiceLetterMenu *self) {
    return self->unk293C;
}

u8 VoiceSearchMenu_WasChosen(VoiceSearchMenu *self) {
    return self->unk293C;
}
extern s32 Voice_IsListC(s32);
/* Finds the written name of a recording. */
void * Voice_GetNameText(s32 id_) {
    s32 Voice_IsListB(s32);
    u32 id = (u32)id_;
    u32 i;
    if (id == 0) return 0;
    if (((s32 (*)())Voice_IsListB)(id) != 0) {
        for (i = 0; i < 0x3CA; i++) {
            if (id == ((u32 *)((s32 (*)())FileData_GetAddress)(FILE_env_voice_data,
                0x4000FEB4))[i]) return (u16 *)((s32 (*)())FileData_GetAddress)(FILE_env_voice_data,
                0x40010ED0) + (i * 16 - i);
        }
    } else if (Voice_IsListC(id) != 0) {
        for (i = 0; i < 0x3D; i++) {
            if (id == ((u32 *)((s32 (*)())FileData_GetAddress)(FILE_env_voice_data,
                0x40010DDC))[i]) return (u16 *)((s32 (*)())FileData_GetAddress)(FILE_env_voice_data,
                0x4001807C) + (i * 16 - i);
        }
    }
    for (i = 0; i < 0x77B; i++) {
        if (id == ((u32 *)((s32 (*)())FileData_GetAddress)(FILE_env_voice_data,
            0x40000020))[i]) return (u16 *)((s32 (*)())FileData_GetAddress)(FILE_env_voice_data,
            0x40001E0C) + (i * 16 - i);
    }
    return 0;
}

/* Tells whether a recorded name is a real player's or a general one. */
s32 Voice_GetNameList(s32 arg0) {
    s32 Voice_IsListB(s32);
    s32 Voice_IsListC(s32);
    u32 i;

    if (arg0 == 0) {
        return 0;
    }
    if (Voice_IsListB(arg0)) {
        for (i = 0; i < 0x3CA; i++) {
            if ((u32)arg0 == ((u32 *)FileData_GetAddress(FILE_env_voice_data, 0x4000feb4))[i]) {
                return 1;
            }
        }
    } else if (Voice_IsListC(arg0)) {
        for (i = 0; i < 0x3D; i++) {
            if ((u32)arg0 == ((u32 *)FileData_GetAddress(FILE_env_voice_data, 0x40010ddc))[i]) {
                return 1;
            }
        }
    }
    for (i = 0; i < 0x77B; i++) {
        if ((u32)arg0 == ((u32 *)FileData_GetAddress(FILE_env_voice_data, 0x40000020))[i]) {
            return 2;
        }
    }
    return 0;
}

s32 Voice_IsSet(s32 arg0) {
    return arg0 != 0;
}

s16 Voice_GetLetterStart(s32 arg0) {
    s16 *p = (s16 *)FileData_GetAddress(FILE_env_voice_data, 0x4000fe80);
    return p[arg0];
}

s32 Voice_GetPlayerNameKey(void *arg0) {
    s32 *p = (s32 *)FileData_GetAddress(FILE_env_voice_data, 0x4000feb4);
    return p[(s32)arg0];
}

/* Tells how many recorded names of real players there are. */
u32 Voice_CountPlayerNames(void) {
    return 0x3ca;
}

s32 Voice_GetPlayerNameText(s32 arg0) {
    u16 *p = (u16 *)FileData_GetAddress(FILE_env_voice_data, 0x40010ed0);
    s32 n = arg0 * 15;
    return (s32)(p + n);
}

s32 Voice_GetGeneralNameKey(void *arg0) {
    s32 *p = (s32 *)FileData_GetAddress(FILE_env_voice_data, 0x40000020);
    return p[(s32)arg0];
}

void *Voice_GetGeneralNameText(s32 arg0) {
    u16 *p = (u16 *)FileData_GetAddress(FILE_env_voice_data, 0x40001e0c);
    s32 n = arg0 * 15;
    return p + n;
}

/* Tells how many general recorded names there are. */
s32 Voice_CountGeneralNames(void) {
    return 0x77b;
}

typedef struct VoicePreview {
    /* 0000 */ u8 pad0[0x4];
    /* 0004 */ s32 unk4;
    /* 0008 */ s32 unk8;
    /* 000C */ s32 unkC;
    /* 0010 */ s32 unk10;
} VoicePreview;
s32 VoicePreview_ChooseMain(void *arg0) {
    s32 res = (Sound_CheckPlaying(Engine_GetSound(), ((VoicePreview *)arg0)->unk10) == 0);
    if (!res) {
        return 0;
    }
    ((VoicePreview *)arg0)->unk4 = 1;
    return 1;
}

s32 VoicePreview_ChooseColor(void *arg0) {
    s32 res = (Sound_CheckPlaying(Engine_GetSound(), ((VoicePreview *)arg0)->unk10) == 0);
    if (!res) {
        return 0;
    }
    ((VoicePreview *)arg0)->unk4 = 2;
    return 1;
}

void VoicePreview_Reset(void *arg0) {
    ((VoicePreview *)arg0)->unk4 = 0;
    ((VoicePreview *)arg0)->unk8 = 0;
    ((VoicePreview *)arg0)->unkC = 0;
}

extern const s32 lbl_1_rodata_22170[];
extern const s32 lbl_1_rodata_22178[];
#pragma push
#pragma dont_inline off
static inline s32 convert278DC8(s32 kind, s32 val) {
    switch (kind) {
    case 3:
        return val;
    case 4:
        return Voice_GetExcitedName(val);
    case 0:
        return Voice_GetMainName(val);
    case 1:
        return Voice_GetExcitedName(Voice_GetMainName(val));
    case 2:
        return Voice_GetColorName(val);
    case 5:
        return Voice_GetNameVariant(val, 1);
    case 6:
        return Voice_GetNameVariant(val, 0);
    default:
        return val;
    }
}

static inline s32 getKind278DC8(void *arg0) {
    switch (M2C_FIELD(arg0, s32 *, 4)) {
    case 1:
        return lbl_1_rodata_22170[M2C_FIELD(arg0, s32 *, 8)];
    case 2:
        return lbl_1_rodata_22178[M2C_FIELD(arg0, s32 *, 0xc)];
    default:
        return 3;
    }
}

s32 VoicePreview_GetSound(void *arg0, s32 val) {
    return convert278DC8(getKind278DC8(arg0), val);
}
#pragma pop

void VoicePreview_Play(void* arg0, s32 arg1) {
    s32 VoicePreview_GetSound();
    s32 r = VoicePreview_GetSound(arg0);
    if (r != 0) {
        Sound_PlayEffect(Engine_GetSound(), r);
        ((VoicePreview *)arg0)->unk10 = r;
    } else {
        Sound_PlayEffect(Engine_GetSound(), 0x1003);
    }
    if (((VoicePreview *)arg0)->unk4 == 1) {
        if (++((VoicePreview *)arg0)->unk8 > 1) {
            ((VoicePreview *)arg0)->unk8 = 0;
        }
        ((VoicePreview *)arg0)->unkC = 0;
    } else if (((VoicePreview *)arg0)->unk4 == 2) {
        if (++((VoicePreview *)arg0)->unkC > 0) {
            ((VoicePreview *)arg0)->unkC = 0;
        }
        ((VoicePreview *)arg0)->unk8 = 0;
    }
}

void VoiceMenu_LowerPhrases(void) {
    if (gVoiceMenuCount[0]++ == 0) {
        Sound_PlayEffect_8002047C(Engine_GetSound(), 0x40D);
    }
}

void VoiceMenu_RestorePhrases(void) {
    if (--gVoiceMenuCount[0] == 0) {
        Sound_PlayEffect_8002047C(Engine_GetSound(), 0x40E);
    }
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
const s32 lbl_1_rodata_22170[2] = { 0, 1 };
const s32 lbl_1_rodata_22178[2] = { 2, 0 };
s32 lbl_1_data_65D88 = 0x40006f3c;
s32 lbl_1_data_65D8C = 0x40006f84;
s32 lbl_1_data_65D90 = 0x40027e90;
void *lbl_1_data_65D94[55] = {
    0, 0, (void *)VoicePlayerMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)VoicePlayerMenu_Release, (void *)VoicePlayerMenu_Init, (void *)Screen_AreFilesReady, (void *)VoicePlayerMenu_LoadFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)VoicePlayerMenu_Build, (void *)Screen_UpdateEnter,
    (void *)VoicePlayerMenu_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)VoicePlayerMenu_Refresh, (void *)Screen_StartSlideIn,
    (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)VoicePlayerMenu_StartLeave, (void *)fn_1_14338,
    (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver,
    (void *)VoicePlayerMenu_SelectOption, (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320,
    (void *)VoicePlayerMenu_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground,
    (void *)MenuScreen_BuildParts
};
void *lbl_1_data_65E70[8] = {
    0, 0, (void *)VoiceMenu_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)VoiceMenu_Update, (void *)UpdateTask_End_4B1C, 0
};
u8 lbl_1_data_65E90[44] = { /* Data was not found. */
    0, 223, 0, 252, 1, 15, 0, 252, 0, 0, 1, 18, 0, 252, 1, 14, 0, 0, 1, 9, 1, 10, 1, 15, 0, 0, 1, 1, 1, 10, 1, 16,
    1, 9, 0, 255, 0, 4, 0, 0, 255, 255, 0, 0
};
u8 lbl_1_data_65EBC[4] = { 255, 255, 0, 0 };
u8 lbl_1_data_65EC0[32] = { /* Press A Button. */
    0, 235, 1, 13, 1, 0, 1, 14, 1, 14, 0, 0, 0, 220, 0, 0, 0, 221, 1, 16, 1, 15, 1, 15, 1, 10, 1, 9, 0, 4, 255, 255
};
u8 lbl_1_data_65EE0[48] = { /* Japanese only message. */
    0, 229, 0, 252, 1, 11, 0, 252, 1, 9, 1, 0, 1, 14, 1, 0, 0, 0, 1, 10, 1, 9, 1, 7, 1, 20, 0, 0, 1, 8, 1, 0, 1, 14,
    1, 14, 0, 252, 1, 2, 1, 0, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_65F10[48] = { /* The error occurred. */
    0, 239, 1, 3, 1, 0, 0, 0, 1, 0, 1, 13, 1, 13, 1, 10, 1, 13, 0, 0, 1, 10, 0, 254, 0, 254, 1, 16, 1, 13, 1, 13, 1,
    0, 0, 255, 0, 4, 0, 0, 255, 255, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_65F40[64] = { /* Try to do Wii system memory in */
    0, 239, 1, 13, 1, 20, 0, 0, 1, 15, 1, 10, 0, 0, 0, 255, 1, 10, 0, 0, 0, 242, 1, 4, 1, 4, 0, 0, 1, 14, 1, 20, 1,
    14, 1, 15, 1, 0, 1, 8, 0, 0, 1, 8, 1, 0, 1, 8, 1, 10, 1, 13, 1, 20, 0, 0, 1, 4, 1, 9, 0, 0, 255, 255
};
u8 lbl_1_data_65F80[16] = { 0, 238, 0, 231, 0, 234, 0, 239, 0, 0, 0, 220, 0, 4, 255, 255 }; /* SLOT A. */
u8 lbl_1_data_65F90[68] = { /* Try to do Wii system memory in. */
    0, 239, 1, 13, 1, 20, 0, 0, 1, 15, 1, 10, 0, 0, 0, 255, 1, 10, 0, 0, 0, 242, 1, 4, 1, 4, 0, 0, 1, 14, 1, 20, 1,
    14, 1, 15, 1, 0, 1, 8, 0, 0, 1, 8, 1, 0, 1, 8, 1, 10, 1, 13, 1, 20, 0, 0, 1, 4, 1, 9, 0, 4, 0, 0, 255, 255, 0, 0
};
u8 lbl_1_data_65FD4[62] = { /* There is insufficient space on */
    0, 239, 1, 3, 1, 0, 1, 13, 1, 0, 0, 0, 1, 4, 1, 14, 0, 0, 1, 4, 1, 9, 1, 14, 1, 16, 1, 1, 1, 1, 1, 4, 0, 254, 1,
    4, 1, 0, 1, 9, 1, 15, 0, 0, 1, 14, 1, 11, 0, 252, 0, 254, 1, 0, 0, 0, 1, 10, 1, 9, 255, 255
};
u8 lbl_1_data_66014[44] = { /* Wii system memory in */
    0, 242, 1, 4, 1, 4, 0, 0, 1, 14, 1, 20, 1, 14, 1, 15, 1, 0, 1, 8, 0, 0, 1, 8, 1, 0, 1, 8, 1, 10, 1, 13, 1, 20,
    0, 0, 1, 4, 1, 9, 255, 255, 0, 0
};
u8 lbl_1_data_66040[120] = {
    0, 220, 1, 15, 0, 0, 1, 7, 1, 0, 0, 252, 1, 14, 1, 15, 0, 0, 0, 66, 0, 85, 0, 232, 0, 222, 0, 17, 0, 233, 0,
    224, 0, 222, 0, 67, 0, 0, 0, 253, 1, 7, 1, 10, 0, 254, 1, 6, 1, 14, 0, 0, 1, 4, 1, 14, 0, 0, 1, 9, 1, 0, 1, 0,
    0, 255, 1, 0, 0, 255, 0, 0, 1, 15, 1, 10, 0, 0, 1, 14, 0, 252, 1, 17, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0,
    232, 0, 252, 1, 4, 1, 9, 0, 0, 0, 223, 0, 252, 1, 15, 0, 252, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_660B8[128] = {
    0, 220, 1, 15, 0, 0, 1, 7, 1, 0, 0, 252, 1, 14, 1, 15, 0, 0, 0, 66, 0, 85, 0, 232, 0, 222, 0, 17, 0, 233, 0,
    224, 0, 222, 0, 17, 0, 238, 0, 67, 0, 0, 0, 253, 1, 7, 1, 10, 0, 254, 1, 6, 1, 14, 0, 0, 1, 4, 1, 14, 0, 0, 1,
    9, 1, 0, 1, 0, 0, 255, 1, 0, 0, 255, 0, 0, 1, 15, 1, 10, 0, 0, 1, 14, 0, 252, 1, 17, 1, 0, 0, 0, 1, 15, 1, 3, 1,
    0, 0, 0, 0, 238, 1, 0, 0, 252, 1, 14, 1, 10, 1, 9, 0, 0, 0, 223, 0, 252, 1, 15, 0, 252, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_66138[136] = {
    0, 220, 1, 15, 0, 0, 1, 7, 1, 0, 0, 252, 1, 14, 1, 15, 0, 0, 0, 66, 0, 85, 0, 232, 0, 222, 0, 17, 0, 233, 0,
    224, 0, 222, 0, 17, 0, 232, 0, 244, 0, 67, 0, 0, 0, 253, 1, 7, 1, 10, 0, 254, 1, 6, 1, 14, 0, 0, 1, 4, 1, 14, 0,
    0, 1, 9, 1, 0, 1, 0, 0, 255, 1, 0, 0, 255, 0, 0, 1, 15, 1, 10, 0, 0, 1, 14, 0, 252, 1, 17, 1, 0, 0, 0, 1, 15, 1,
    3, 1, 0, 0, 0, 0, 232, 0, 231, 0, 221, 0, 108, 0, 0, 0, 231, 1, 4, 1, 1, 1, 0, 0, 0, 0, 223, 0, 252, 1, 15, 0,
    252, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_661C0[60] = { /* No Wii system memory inserted */
    0, 233, 1, 10, 0, 0, 0, 242, 1, 4, 1, 4, 0, 0, 1, 14, 1, 20, 1, 14, 1, 15, 1, 0, 1, 8, 0, 0, 1, 8, 1, 0, 1, 8,
    1, 10, 1, 13, 1, 20, 0, 0, 1, 4, 1, 9, 1, 14, 1, 0, 1, 13, 1, 15, 1, 0, 0, 255, 255, 255
};
u8 lbl_1_data_661FC[22] = { 1, 4, 1, 9, 0, 0, 0, 238, 0, 231, 0, 234, 0, 239, 0, 0, 0, 220, 0, 4, 255, 255 }; /* in SLOT A. */
u8 lbl_1_data_66214[14] = { 0, 238, 0, 231, 0, 234, 0, 239, 0, 0, 0, 220, 255, 255 }; /* SLOT A */
u8 lbl_1_data_66224[68] = { /* This memory card cannot be used. */
    0, 239, 1, 3, 1, 4, 1, 14, 0, 0, 1, 8, 1, 0, 1, 8, 1, 10, 1, 13, 1, 20, 0, 0, 0, 254, 0, 252, 1, 13, 0, 255, 0,
    0, 0, 254, 0, 252, 1, 9, 1, 9, 1, 10, 1, 15, 0, 0, 0, 253, 1, 0, 0, 0, 1, 16, 1, 14, 1, 0, 0, 255, 0, 4, 0, 0,
    255, 255
};
u8 lbl_1_data_66268[72] = { /* Please use a Wii system memory. */
    0, 235, 1, 7, 1, 0, 0, 252, 1, 14, 1, 0, 0, 0, 1, 16, 1, 14, 1, 0, 0, 0, 0, 252, 0, 0, 0, 242, 1, 4, 1, 4, 0, 0,
    1, 14, 1, 20, 1, 14, 1, 15, 1, 0, 1, 8, 0, 0, 1, 8, 1, 0, 1, 8, 1, 10, 1, 13, 1, 20, 0, 4, 0, 0, 255, 255, 0, 0,
    0, 0, 0, 0
};
u8 lbl_1_data_662B0[80] = {
    0, 232, 1, 0, 1, 8, 1, 10, 1, 13, 1, 20, 0, 0, 0, 254, 0, 252, 1, 13, 0, 255, 0, 0, 0, 41, 0, 211, 0, 232, 0,
    221, 0, 42, 0, 41, 1, 1, 1, 10, 1, 13, 0, 0, 0, 235, 1, 7, 0, 252, 1, 20, 0, 238, 1, 15, 0, 252, 1, 15, 1, 4, 1,
    10, 1, 9, 0, 108, 0, 205, 0, 42, 0, 0, 1, 4, 1, 9, 255, 255
};
u8 lbl_1_data_66300[56] = { /* SLOT A has been replaced. */
    0, 238, 0, 231, 0, 234, 0, 239, 0, 0, 0, 220, 0, 0, 1, 3, 0, 252, 1, 14, 0, 0, 0, 253, 1, 0, 1, 0, 1, 9, 0, 0,
    1, 13, 1, 0, 1, 11, 1, 7, 0, 252, 0, 254, 1, 0, 0, 255, 0, 4, 0, 0, 255, 255, 0, 0
};
u8 lbl_1_data_66338[48] = { /* SLOT A is unformatted. */
    0, 238, 0, 231, 0, 234, 0, 239, 0, 0, 0, 220, 0, 0, 1, 4, 1, 14, 0, 0, 1, 16, 1, 9, 1, 1, 1, 10, 1, 13, 1, 8, 0,
    252, 1, 15, 1, 15, 1, 0, 0, 255, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_66368[56] = { /* Format Wii system memory? */
    0, 225, 1, 10, 1, 13, 1, 8, 0, 252, 1, 15, 0, 0, 0, 242, 1, 4, 1, 4, 0, 0, 1, 14, 1, 20, 1, 14, 1, 15, 1, 0, 1,
    8, 0, 0, 1, 8, 1, 0, 1, 8, 1, 10, 1, 13, 1, 20, 0, 8, 255, 255, 0, 0, 0, 0
};
u8 lbl_1_data_663A0[64] = { /* Formatting Wii system memory in */
    0, 225, 1, 10, 1, 13, 1, 8, 0, 252, 1, 15, 1, 15, 1, 4, 1, 9, 1, 2, 0, 0, 0, 242, 1, 4, 1, 4, 0, 0, 1, 14, 1,
    20, 1, 14, 1, 15, 1, 0, 1, 8, 0, 0, 1, 8, 1, 0, 1, 8, 1, 10, 1, 13, 1, 20, 0, 0, 1, 4, 1, 9, 255, 255
};
u8 lbl_1_data_663E0[20] = { 0, 238, 0, 231, 0, 234, 0, 239, 0, 0, 0, 220, 0, 4, 0, 0, 255, 255, 0, 0 }; /* SLOT A. */
u8 lbl_1_data_663F4[68] = { /* Do not remove Wii system memory, */
    0, 223, 1, 10, 0, 0, 1, 9, 1, 10, 1, 15, 0, 0, 1, 13, 1, 0, 1, 8, 1, 10, 1, 17, 1, 0, 0, 0, 0, 242, 1, 4, 1, 4,
    0, 0, 1, 14, 1, 20, 1, 14, 1, 15, 1, 0, 1, 8, 0, 0, 1, 8, 1, 0, 1, 8, 1, 10, 1, 13, 1, 20, 0, 3, 0, 0, 255, 255
};
u8 lbl_1_data_66438[84] = { /* controller, reset or switch off console. */
    0, 254, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 1, 7, 1, 0, 1, 13, 0, 3, 0, 0, 1, 13, 1, 0, 1, 14, 1, 0, 1, 15,
    0, 0, 1, 10, 1, 13, 0, 0, 1, 14, 1, 18, 1, 4, 1, 15, 0, 254, 1, 3, 0, 0, 1, 10, 1, 1, 1, 1, 0, 0, 0, 254, 1, 10,
    1, 9, 1, 14, 1, 10, 1, 7, 1, 0, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_6648C[44] = { /* Places changes into */
    0, 235, 1, 7, 0, 252, 0, 254, 1, 0, 1, 14, 0, 0, 0, 254, 1, 3, 0, 252, 1, 9, 1, 2, 1, 0, 1, 14, 0, 0, 1, 4, 1,
    9, 1, 15, 1, 10, 0, 0, 255, 255, 0, 0
};
u8 lbl_1_data_664B8[68] = { /* SLOT A that has been formatted. */
    0, 238, 0, 231, 0, 234, 0, 239, 0, 0, 0, 220, 0, 0, 1, 15, 1, 3, 0, 252, 1, 15, 0, 0, 1, 3, 0, 252, 1, 14, 0, 0,
    0, 253, 1, 0, 1, 0, 1, 9, 0, 0, 1, 1, 1, 10, 1, 13, 1, 8, 0, 252, 1, 15, 1, 15, 1, 0, 0, 255, 0, 4, 0, 0, 255,
    255, 0, 0
};
u8 lbl_1_data_664FC[36] = { /* Do you save to */
    0, 223, 1, 10, 0, 0, 1, 20, 1, 10, 1, 16, 0, 0, 1, 14, 0, 252, 1, 17, 1, 0, 0, 0, 1, 15, 1, 10, 255, 255, 0, 0,
    0, 0, 0, 0
};
u8 lbl_1_data_66520[48] = { /* this Wii system memory? */
    1, 15, 1, 3, 1, 4, 1, 14, 0, 0, 0, 242, 1, 4, 1, 4, 0, 0, 1, 14, 1, 20, 1, 14, 1, 15, 1, 0, 1, 8, 0, 0, 1, 8, 1,
    0, 1, 8, 1, 10, 1, 13, 1, 20, 0, 8, 255, 255
};
u8 lbl_1_data_66550[32] = { /* Format failed. */
    0, 225, 1, 10, 1, 13, 1, 8, 0, 252, 1, 15, 0, 0, 1, 1, 0, 252, 1, 4, 1, 7, 1, 0, 0, 255, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_66570[116] = { /* The "Pitcher" slot of the copy destination is not empty. */
    0, 239, 1, 3, 1, 0, 0, 0, 0, 10, 0, 235, 1, 4, 1, 15, 0, 254, 1, 3, 1, 0, 1, 13, 0, 10, 0, 0, 1, 14, 1, 7, 1,
    10, 1, 15, 0, 0, 1, 10, 1, 1, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 254, 1, 10, 1, 11, 1, 20, 0, 0, 0, 255, 1, 0, 1,
    14, 1, 15, 1, 4, 1, 9, 0, 252, 1, 15, 1, 4, 1, 10, 1, 9, 0, 0, 1, 4, 1, 14, 0, 0, 1, 9, 1, 10, 1, 15, 0, 0, 1,
    0, 1, 8, 1, 11, 1, 15, 1, 20, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_665E4[116] = { /* The "Fielder" slot of the copy destination is not empty. */
    0, 239, 1, 3, 1, 0, 0, 0, 0, 10, 0, 225, 1, 4, 1, 0, 1, 7, 0, 255, 1, 0, 1, 13, 0, 10, 0, 0, 1, 14, 1, 7, 1, 10,
    1, 15, 0, 0, 1, 10, 1, 1, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 254, 1, 10, 1, 11, 1, 20, 0, 0, 0, 255, 1, 0, 1, 14,
    1, 15, 1, 4, 1, 9, 0, 252, 1, 15, 1, 4, 1, 10, 1, 9, 0, 0, 1, 4, 1, 14, 0, 0, 1, 9, 1, 10, 1, 15, 0, 0, 1, 0, 1,
    8, 1, 11, 1, 15, 1, 20, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_66658[96] = { /* You cannot swap the "Pitcher" and "Fielder." */
    0, 244, 1, 10, 1, 16, 0, 0, 0, 254, 0, 252, 1, 9, 1, 9, 1, 10, 1, 15, 0, 0, 1, 14, 1, 18, 0, 252, 1, 11, 0, 0,
    1, 15, 1, 3, 1, 0, 0, 0, 0, 10, 0, 235, 1, 4, 1, 15, 0, 254, 1, 3, 1, 0, 1, 13, 0, 10, 0, 0, 0, 252, 1, 9, 0,
    255, 0, 0, 0, 10, 0, 225, 1, 4, 1, 0, 1, 7, 0, 255, 1, 0, 1, 13, 0, 4, 0, 10, 255, 255, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_666B8[72] = { /* You cannot swap with an empty slot. */
    0, 244, 1, 10, 1, 16, 0, 0, 0, 254, 0, 252, 1, 9, 1, 9, 1, 10, 1, 15, 0, 0, 1, 14, 1, 18, 0, 252, 1, 11, 0, 0,
    1, 18, 1, 4, 1, 15, 1, 3, 0, 0, 0, 252, 1, 9, 0, 0, 1, 0, 1, 8, 1, 11, 1, 15, 1, 20, 0, 0, 1, 14, 1, 7, 1, 10,
    1, 15, 0, 4, 255, 255
};
u8 lbl_1_data_66700[72] = { /* The copy destination is not empty. */
    0, 239, 1, 3, 1, 0, 0, 0, 0, 254, 1, 10, 1, 11, 1, 20, 0, 0, 0, 255, 1, 0, 1, 14, 1, 15, 1, 4, 1, 9, 0, 252, 1,
    15, 1, 4, 1, 10, 1, 9, 0, 0, 1, 4, 1, 14, 0, 0, 1, 9, 1, 10, 1, 15, 0, 0, 1, 0, 1, 8, 1, 11, 1, 15, 1, 20, 0, 4,
    255, 255, 0, 0
};
u8 lbl_1_data_66748[48] = { /* Load Season Data from */
    0, 231, 1, 10, 0, 252, 0, 255, 0, 0, 0, 238, 1, 0, 0, 252, 1, 14, 1, 10, 1, 9, 0, 0, 0, 223, 0, 252, 1, 15, 0,
    252, 0, 0, 1, 1, 1, 13, 1, 10, 1, 8, 255, 255, 0, 0, 0, 0
};
u8 lbl_1_data_66778[16] = { 0, 238, 0, 231, 0, 234, 0, 239, 0, 0, 0, 220, 0, 8, 255, 255 }; /* SLOT A? */
u8 lbl_1_data_66788[36] = { /* Load Season Data? */
    0, 231, 1, 10, 0, 252, 0, 255, 0, 0, 0, 238, 1, 0, 0, 252, 1, 14, 1, 10, 1, 9, 0, 0, 0, 223, 0, 252, 1, 15, 0,
    252, 0, 8, 255, 255
};
u8 lbl_1_data_667AC[44] = { /* Load league data from */
    0, 231, 1, 10, 0, 252, 0, 255, 0, 0, 1, 7, 1, 0, 0, 252, 1, 2, 1, 16, 1, 0, 0, 0, 0, 255, 0, 252, 1, 15, 0, 252,
    0, 0, 1, 1, 1, 13, 1, 10, 1, 8, 255, 255
};
u8 lbl_1_data_667D8[36] = { /* Load league data? */
    0, 231, 1, 10, 0, 252, 0, 255, 0, 0, 1, 7, 1, 0, 0, 252, 1, 2, 1, 16, 1, 0, 0, 0, 0, 255, 0, 252, 1, 15, 0, 252,
    0, 8, 255, 255
};
u8 lbl_1_data_667FC[60] = { /* Load Home Run Derby data from */
    0, 231, 1, 10, 0, 252, 0, 255, 0, 0, 0, 227, 1, 10, 1, 8, 1, 0, 0, 0, 0, 237, 1, 16, 1, 9, 0, 0, 0, 223, 1, 0,
    1, 13, 0, 253, 1, 20, 0, 0, 0, 255, 0, 252, 1, 15, 0, 252, 0, 0, 1, 1, 1, 13, 1, 10, 1, 8, 255, 255
};
u8 lbl_1_data_66838[52] = { /* Load Home Run Derby data? */
    0, 231, 1, 10, 0, 252, 0, 255, 0, 0, 0, 227, 1, 10, 1, 8, 1, 0, 0, 0, 0, 237, 1, 16, 1, 9, 0, 0, 0, 223, 1, 0,
    1, 13, 0, 253, 1, 20, 0, 0, 0, 255, 0, 252, 1, 15, 0, 252, 0, 8, 255, 255
};
u8 lbl_1_data_6686C[100] = {
    0, 239, 1, 3, 1, 0, 0, 0, 1, 1, 1, 4, 1, 7, 1, 0, 0, 0, 1, 10, 1, 1, 0, 0, 0, 232, 0, 231, 0, 221, 0, 108, 0, 0,
    0, 235, 1, 10, 1, 18, 1, 0, 1, 13, 0, 0, 0, 235, 1, 13, 1, 10, 1, 14, 0, 0, 0, 205, 0, 203, 0, 203, 0, 211, 0,
    0, 0, 255, 1, 10, 1, 0, 1, 14, 1, 9, 0, 38, 1, 15, 0, 0, 1, 0, 1, 19, 1, 4, 1, 14, 1, 15, 0, 0, 1, 10, 1, 9,
    255, 255
};
u8 lbl_1_data_668D0[44] = { /* Do you wish to create */
    0, 223, 1, 10, 0, 0, 1, 20, 1, 10, 1, 16, 0, 0, 1, 18, 1, 4, 1, 14, 1, 3, 0, 0, 1, 15, 1, 10, 0, 0, 0, 254, 1,
    13, 1, 0, 0, 252, 1, 15, 1, 0, 255, 255
};
u8 lbl_1_data_668FC[68] = {
    1, 15, 1, 3, 1, 0, 0, 0, 1, 1, 1, 4, 1, 7, 1, 0, 0, 0, 1, 10, 1, 1, 0, 0, 0, 232, 0, 231, 0, 221, 0, 108, 0, 0,
    0, 235, 1, 10, 1, 18, 1, 0, 1, 13, 0, 0, 0, 235, 1, 13, 1, 10, 1, 14, 0, 0, 0, 205, 0, 203, 0, 203, 0, 211, 0,
    8, 255, 255
};
u8 lbl_1_data_66940[96] = {
    0, 239, 1, 3, 1, 0, 0, 0, 1, 1, 1, 4, 1, 7, 1, 0, 0, 0, 1, 10, 1, 1, 0, 0, 0, 232, 0, 231, 0, 221, 0, 108, 0, 0,
    0, 235, 1, 10, 1, 18, 1, 0, 1, 13, 0, 0, 0, 235, 1, 13, 1, 10, 1, 14, 0, 0, 0, 205, 0, 203, 0, 203, 0, 211, 0,
    0, 0, 255, 1, 10, 1, 0, 1, 14, 1, 9, 0, 38, 1, 15, 0, 0, 1, 0, 1, 19, 1, 4, 1, 14, 1, 15, 0, 4, 255, 255
};
u8 lbl_1_data_669A0[52] = { /* Would you like to create */
    0, 242, 1, 10, 1, 16, 1, 7, 0, 255, 0, 0, 1, 20, 1, 10, 1, 16, 0, 0, 1, 7, 1, 4, 1, 6, 1, 0, 0, 0, 1, 15, 1, 10,
    0, 0, 0, 254, 1, 13, 1, 0, 0, 252, 1, 15, 1, 0, 0, 0, 255, 255
};
u8 lbl_1_data_669D4[76] = {
    1, 15, 1, 3, 1, 0, 0, 0, 1, 1, 1, 4, 1, 7, 1, 0, 0, 0, 1, 10, 1, 1, 0, 0, 0, 232, 0, 231, 0, 221, 0, 108, 0, 0,
    0, 235, 1, 10, 1, 18, 1, 0, 1, 13, 0, 0, 0, 235, 1, 13, 1, 10, 1, 14, 0, 0, 0, 205, 0, 203, 0, 203, 0, 211, 0,
    0, 1, 9, 1, 10, 1, 18, 0, 8, 255, 255
};
u8 lbl_1_data_66A20[48] = { /* The Main Data file of */
    0, 239, 1, 3, 1, 0, 0, 0, 0, 232, 0, 252, 1, 4, 1, 9, 0, 0, 0, 223, 0, 252, 1, 15, 0, 252, 0, 0, 1, 1, 1, 4, 1,
    7, 1, 0, 0, 0, 1, 10, 1, 1, 0, 0, 255, 255, 0, 0
};
u8 lbl_1_data_66A50[80] = {
    0, 232, 0, 231, 0, 221, 0, 108, 0, 0, 0, 235, 1, 10, 1, 18, 1, 0, 1, 13, 0, 0, 0, 235, 1, 13, 1, 10, 1, 14, 0,
    0, 0, 205, 0, 203, 0, 203, 0, 211, 0, 0, 0, 255, 1, 10, 1, 0, 1, 14, 1, 9, 0, 38, 1, 15, 0, 0, 1, 0, 1, 19, 1,
    4, 1, 14, 1, 15, 0, 0, 1, 10, 1, 9, 255, 255, 0, 0, 0, 0
};
u8 lbl_1_data_66AA0[88] = {
    1, 15, 1, 3, 1, 0, 0, 0, 0, 232, 0, 252, 1, 4, 1, 9, 0, 0, 0, 223, 0, 252, 1, 15, 0, 252, 0, 0, 1, 1, 1, 4, 1,
    7, 1, 0, 0, 0, 1, 10, 1, 1, 0, 0, 0, 232, 0, 231, 0, 221, 0, 108, 0, 0, 0, 235, 1, 10, 1, 18, 1, 0, 1, 13, 0, 0,
    0, 235, 1, 13, 1, 10, 1, 14, 0, 0, 0, 205, 0, 203, 0, 203, 0, 211, 0, 8, 255, 255
};
u8 lbl_1_data_66AF8[48] = { /* Would you like to save */
    0, 242, 1, 10, 1, 16, 1, 7, 0, 255, 0, 0, 1, 20, 1, 10, 1, 16, 0, 0, 1, 7, 1, 4, 1, 6, 1, 0, 0, 0, 1, 15, 1, 10,
    0, 0, 1, 14, 0, 252, 1, 17, 1, 0, 0, 0, 255, 255
};
u8 lbl_1_data_66B28[48] = { /* the Main Data file now? */
    1, 15, 1, 3, 1, 0, 0, 0, 0, 232, 0, 252, 1, 4, 1, 9, 0, 0, 0, 223, 0, 252, 1, 15, 0, 252, 0, 0, 1, 1, 1, 4, 1,
    7, 1, 0, 0, 0, 1, 9, 1, 10, 1, 18, 0, 8, 255, 255
};
u8 lbl_1_data_66B58[56] = { /* The Season Data 1 file of */
    0, 239, 1, 3, 1, 0, 0, 0, 0, 238, 1, 0, 0, 252, 1, 14, 1, 10, 1, 9, 0, 0, 0, 223, 0, 252, 1, 15, 0, 252, 0, 0,
    0, 204, 0, 0, 1, 1, 1, 4, 1, 7, 1, 0, 0, 0, 1, 10, 1, 1, 0, 0, 255, 255, 0, 0
};
u8 lbl_1_data_66B90[96] = {
    1, 15, 1, 3, 1, 0, 0, 0, 0, 238, 1, 0, 0, 252, 1, 14, 1, 10, 1, 9, 0, 0, 0, 223, 0, 252, 1, 15, 0, 252, 0, 0, 0,
    204, 0, 0, 1, 1, 1, 4, 1, 7, 1, 0, 0, 0, 1, 10, 1, 1, 0, 0, 0, 232, 0, 231, 0, 221, 0, 108, 0, 0, 0, 235, 1, 10,
    1, 18, 1, 0, 1, 13, 0, 0, 0, 235, 1, 13, 1, 10, 1, 14, 0, 0, 0, 205, 0, 203, 0, 203, 0, 211, 0, 8, 255, 255
};
u8 lbl_1_data_66BF0[56] = { /* the Season Data 1 file now? */
    1, 15, 1, 3, 1, 0, 0, 0, 0, 238, 1, 0, 0, 252, 1, 14, 1, 10, 1, 9, 0, 0, 0, 223, 0, 252, 1, 15, 0, 252, 0, 0, 0,
    204, 0, 0, 1, 1, 1, 4, 1, 7, 1, 0, 0, 0, 1, 9, 1, 10, 1, 18, 0, 8, 255, 255
};
u8 lbl_1_data_66C28[56] = { /* The Season Data 2 file of */
    0, 239, 1, 3, 1, 0, 0, 0, 0, 238, 1, 0, 0, 252, 1, 14, 1, 10, 1, 9, 0, 0, 0, 223, 0, 252, 1, 15, 0, 252, 0, 0,
    0, 205, 0, 0, 1, 1, 1, 4, 1, 7, 1, 0, 0, 0, 1, 10, 1, 1, 0, 0, 255, 255, 0, 0
};
u8 lbl_1_data_66C60[96] = {
    1, 15, 1, 3, 1, 0, 0, 0, 0, 238, 1, 0, 0, 252, 1, 14, 1, 10, 1, 9, 0, 0, 0, 223, 0, 252, 1, 15, 0, 252, 0, 0, 0,
    205, 0, 0, 1, 1, 1, 4, 1, 7, 1, 0, 0, 0, 1, 10, 1, 1, 0, 0, 0, 232, 0, 231, 0, 221, 0, 108, 0, 0, 0, 235, 1, 10,
    1, 18, 1, 0, 1, 13, 0, 0, 0, 235, 1, 13, 1, 10, 1, 14, 0, 0, 0, 205, 0, 203, 0, 203, 0, 211, 0, 8, 255, 255
};
u8 lbl_1_data_66CC0[56] = { /* the Season Data 2 file now? */
    1, 15, 1, 3, 1, 0, 0, 0, 0, 238, 1, 0, 0, 252, 1, 14, 1, 10, 1, 9, 0, 0, 0, 223, 0, 252, 1, 15, 0, 252, 0, 0, 0,
    205, 0, 0, 1, 1, 1, 4, 1, 7, 1, 0, 0, 0, 1, 9, 1, 10, 1, 18, 0, 8, 255, 255
};
u8 lbl_1_data_66CF8[56] = { /* The Season Data 3 file of */
    0, 239, 1, 3, 1, 0, 0, 0, 0, 238, 1, 0, 0, 252, 1, 14, 1, 10, 1, 9, 0, 0, 0, 223, 0, 252, 1, 15, 0, 252, 0, 0,
    0, 206, 0, 0, 1, 1, 1, 4, 1, 7, 1, 0, 0, 0, 1, 10, 1, 1, 0, 0, 255, 255, 0, 0
};
u8 lbl_1_data_66D30[96] = {
    1, 15, 1, 3, 1, 0, 0, 0, 0, 238, 1, 0, 0, 252, 1, 14, 1, 10, 1, 9, 0, 0, 0, 223, 0, 252, 1, 15, 0, 252, 0, 0, 0,
    206, 0, 0, 1, 1, 1, 4, 1, 7, 1, 0, 0, 0, 1, 10, 1, 1, 0, 0, 0, 232, 0, 231, 0, 221, 0, 108, 0, 0, 0, 235, 1, 10,
    1, 18, 1, 0, 1, 13, 0, 0, 0, 235, 1, 13, 1, 10, 1, 14, 0, 0, 0, 205, 0, 203, 0, 203, 0, 211, 0, 8, 255, 255
};
u8 lbl_1_data_66D90[56] = { /* the Season Data 3 file now? */
    1, 15, 1, 3, 1, 0, 0, 0, 0, 238, 1, 0, 0, 252, 1, 14, 1, 10, 1, 9, 0, 0, 0, 223, 0, 252, 1, 15, 0, 252, 0, 0, 0,
    206, 0, 0, 1, 1, 1, 4, 1, 7, 1, 0, 0, 0, 1, 9, 1, 10, 1, 18, 0, 8, 255, 255
};
u8 lbl_1_data_66DC8[60] = {
    0, 239, 1, 3, 1, 0, 0, 0, 0, 232, 0, 231, 0, 221, 0, 108, 0, 0, 0, 231, 1, 4, 1, 1, 1, 0, 0, 0, 0, 223, 0, 252,
    1, 15, 0, 252, 0, 0, 0, 204, 0, 0, 1, 1, 1, 4, 1, 7, 1, 0, 0, 0, 1, 10, 1, 1, 0, 0, 255, 255
};
u8 lbl_1_data_66E04[102] = {
    1, 15, 1, 3, 1, 0, 0, 0, 0, 232, 0, 231, 0, 221, 0, 108, 0, 0, 0, 231, 1, 4, 1, 1, 1, 0, 0, 0, 0, 223, 0, 252,
    1, 15, 0, 252, 0, 0, 0, 204, 0, 0, 1, 1, 1, 4, 1, 7, 1, 0, 0, 0, 1, 10, 1, 1, 0, 0, 0, 232, 0, 231, 0, 221, 0,
    108, 0, 0, 0, 235, 1, 10, 1, 18, 1, 0, 1, 13, 0, 0, 0, 235, 1, 13, 1, 10, 1, 14, 0, 0, 0, 205, 0, 203, 0, 203,
    0, 211, 0, 8, 255, 255
};
u8 lbl_1_data_66E6C[62] = {
    1, 15, 1, 3, 1, 0, 0, 0, 0, 232, 0, 231, 0, 221, 0, 108, 0, 0, 0, 231, 1, 4, 1, 1, 1, 0, 0, 0, 0, 223, 0, 252,
    1, 15, 0, 252, 0, 0, 0, 204, 0, 0, 1, 1, 1, 4, 1, 7, 1, 0, 0, 0, 1, 9, 1, 10, 1, 18, 0, 8, 255, 255
};
u8 lbl_1_data_66EAC[60] = {
    0, 239, 1, 3, 1, 0, 0, 0, 0, 232, 0, 231, 0, 221, 0, 108, 0, 0, 0, 231, 1, 4, 1, 1, 1, 0, 0, 0, 0, 223, 0, 252,
    1, 15, 0, 252, 0, 0, 0, 205, 0, 0, 1, 1, 1, 4, 1, 7, 1, 0, 0, 0, 1, 10, 1, 1, 0, 0, 255, 255
};
u8 lbl_1_data_66EE8[104] = {
    1, 15, 1, 3, 1, 0, 0, 0, 0, 232, 0, 231, 0, 221, 0, 108, 0, 0, 0, 231, 1, 4, 1, 1, 1, 0, 0, 0, 0, 223, 0, 252,
    1, 15, 0, 252, 0, 0, 0, 205, 0, 0, 1, 1, 1, 4, 1, 7, 1, 0, 0, 0, 1, 10, 1, 1, 0, 0, 0, 232, 0, 231, 0, 221, 0,
    108, 0, 0, 0, 235, 1, 10, 1, 18, 1, 0, 1, 13, 0, 0, 0, 235, 1, 13, 1, 10, 1, 14, 0, 0, 0, 205, 0, 203, 0, 203,
    0, 211, 0, 8, 255, 255, 0, 0
};
u8 lbl_1_data_66F50[64] = {
    1, 15, 1, 3, 1, 0, 0, 0, 0, 232, 0, 231, 0, 221, 0, 108, 0, 0, 0, 231, 1, 4, 1, 1, 1, 0, 0, 0, 0, 223, 0, 252,
    1, 15, 0, 252, 0, 0, 0, 205, 0, 0, 1, 1, 1, 4, 1, 7, 1, 0, 0, 0, 1, 9, 1, 10, 1, 18, 0, 8, 255, 255, 0, 0
};
u8 lbl_1_data_66F90[60] = {
    0, 239, 1, 3, 1, 0, 0, 0, 0, 232, 0, 231, 0, 221, 0, 108, 0, 0, 0, 231, 1, 4, 1, 1, 1, 0, 0, 0, 0, 223, 0, 252,
    1, 15, 0, 252, 0, 0, 0, 206, 0, 0, 1, 1, 1, 4, 1, 7, 1, 0, 0, 0, 1, 10, 1, 1, 0, 0, 255, 255
};
u8 lbl_1_data_66FCC[102] = {
    1, 15, 1, 3, 1, 0, 0, 0, 0, 232, 0, 231, 0, 221, 0, 108, 0, 0, 0, 231, 1, 4, 1, 1, 1, 0, 0, 0, 0, 223, 0, 252,
    1, 15, 0, 252, 0, 0, 0, 206, 0, 0, 1, 1, 1, 4, 1, 7, 1, 0, 0, 0, 1, 10, 1, 1, 0, 0, 0, 232, 0, 231, 0, 221, 0,
    108, 0, 0, 0, 235, 1, 10, 1, 18, 1, 0, 1, 13, 0, 0, 0, 235, 1, 13, 1, 10, 1, 14, 0, 0, 0, 205, 0, 203, 0, 203,
    0, 211, 0, 8, 255, 255
};
u8 lbl_1_data_67034[62] = {
    1, 15, 1, 3, 1, 0, 0, 0, 0, 232, 0, 231, 0, 221, 0, 108, 0, 0, 0, 231, 1, 4, 1, 1, 1, 0, 0, 0, 0, 223, 0, 252,
    1, 15, 0, 252, 0, 0, 0, 206, 0, 0, 1, 1, 1, 4, 1, 7, 1, 0, 0, 0, 1, 9, 1, 10, 1, 18, 0, 8, 255, 255
};
u8 lbl_1_data_67074[76] = {
    0, 232, 0, 252, 1, 6, 1, 4, 1, 9, 1, 2, 0, 0, 1, 1, 1, 4, 1, 7, 1, 0, 0, 0, 1, 10, 1, 1, 0, 0, 0, 232, 0, 231,
    0, 221, 0, 108, 0, 0, 0, 235, 1, 10, 1, 18, 1, 0, 1, 13, 0, 0, 0, 235, 1, 13, 1, 10, 1, 14, 0, 0, 0, 205, 0,
    203, 0, 203, 0, 211, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_670C0[68] = { /* Do not remove Wii system memory, */
    0, 223, 1, 10, 0, 0, 1, 9, 1, 10, 1, 15, 0, 0, 1, 13, 1, 0, 1, 8, 1, 10, 1, 17, 1, 0, 0, 0, 0, 242, 1, 4, 1, 4,
    0, 0, 1, 14, 1, 20, 1, 14, 1, 15, 1, 0, 1, 8, 0, 0, 1, 8, 1, 0, 1, 8, 1, 10, 1, 13, 1, 20, 0, 3, 255, 255, 0, 0
};
u8 lbl_1_data_67104[102] = {
    0, 239, 1, 3, 1, 0, 0, 0, 1, 1, 1, 4, 1, 7, 1, 0, 0, 0, 1, 10, 1, 1, 0, 0, 0, 232, 0, 231, 0, 221, 0, 108, 0, 0,
    0, 235, 1, 10, 1, 18, 1, 0, 1, 13, 0, 0, 0, 235, 1, 13, 1, 10, 1, 14, 0, 0, 0, 205, 0, 203, 0, 203, 0, 211, 0,
    0, 0, 0, 1, 4, 1, 14, 0, 0, 0, 253, 1, 0, 1, 4, 1, 9, 1, 2, 0, 0, 1, 14, 0, 252, 1, 17, 1, 0, 0, 255, 0, 4, 0,
    0, 255, 255
};
u8 lbl_1_data_6716C[94] = { /* Please do not touch the Power Button or RESET. */
    0, 235, 1, 7, 1, 0, 0, 252, 1, 14, 1, 0, 0, 0, 0, 255, 1, 10, 0, 0, 1, 9, 1, 10, 1, 15, 0, 0, 1, 15, 1, 10, 1,
    16, 0, 254, 1, 3, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 235, 1, 10, 1, 18, 1, 0, 1, 13, 0, 0, 0, 221, 1, 16, 1, 15,
    1, 15, 1, 10, 1, 9, 0, 0, 1, 10, 1, 13, 0, 0, 0, 237, 0, 224, 0, 238, 0, 224, 0, 239, 0, 4, 255, 255
};
u8 lbl_1_data_671CC[52] = { /* Making Main Data file of */
    0, 232, 0, 252, 1, 6, 1, 4, 1, 9, 1, 2, 0, 0, 0, 232, 0, 252, 1, 4, 1, 9, 0, 0, 0, 223, 0, 252, 1, 15, 0, 252,
    0, 0, 1, 1, 1, 4, 1, 7, 1, 0, 0, 0, 1, 10, 1, 1, 0, 0, 255, 255
};
u8 lbl_1_data_67200[44] = {
    0, 232, 0, 231, 0, 221, 0, 108, 0, 0, 0, 235, 1, 10, 1, 18, 1, 0, 1, 13, 0, 0, 0, 235, 1, 13, 1, 10, 1, 14, 0,
    0, 0, 205, 0, 203, 0, 203, 0, 211, 0, 4, 255, 255
};
u8 lbl_1_data_6722C[52] = { /* Saving Main Data file of */
    0, 238, 0, 252, 1, 17, 1, 4, 1, 9, 1, 2, 0, 0, 0, 232, 0, 252, 1, 4, 1, 9, 0, 0, 0, 223, 0, 252, 1, 15, 0, 252,
    0, 0, 1, 1, 1, 4, 1, 7, 1, 0, 0, 0, 1, 10, 1, 1, 0, 0, 255, 255
};
u8 lbl_1_data_67260[48] = {
    0, 232, 0, 231, 0, 221, 0, 108, 0, 0, 0, 235, 1, 10, 1, 18, 1, 0, 1, 13, 0, 0, 0, 235, 1, 13, 1, 10, 1, 14, 0,
    0, 0, 205, 0, 203, 0, 203, 0, 211, 0, 4, 0, 0, 255, 255, 0, 0
};
u8 lbl_1_data_67290[60] = { /* Making Season Data 1 file of */
    0, 232, 0, 252, 1, 6, 1, 4, 1, 9, 1, 2, 0, 0, 0, 238, 1, 0, 0, 252, 1, 14, 1, 10, 1, 9, 0, 0, 0, 223, 0, 252, 1,
    15, 0, 252, 0, 0, 0, 204, 0, 0, 1, 1, 1, 4, 1, 7, 1, 0, 0, 0, 1, 10, 1, 1, 0, 0, 255, 255
};
u8 lbl_1_data_672CC[60] = { /* Saving Season Data 1 file of */
    0, 238, 0, 252, 1, 17, 1, 4, 1, 9, 1, 2, 0, 0, 0, 238, 1, 0, 0, 252, 1, 14, 1, 10, 1, 9, 0, 0, 0, 223, 0, 252,
    1, 15, 0, 252, 0, 0, 0, 204, 0, 0, 1, 1, 1, 4, 1, 7, 1, 0, 0, 0, 1, 10, 1, 1, 255, 255, 0, 0
};
u8 lbl_1_data_67308[60] = { /* Making Season Data 2 file of */
    0, 232, 0, 252, 1, 6, 1, 4, 1, 9, 1, 2, 0, 0, 0, 238, 1, 0, 0, 252, 1, 14, 1, 10, 1, 9, 0, 0, 0, 223, 0, 252, 1,
    15, 0, 252, 0, 0, 0, 205, 0, 0, 1, 1, 1, 4, 1, 7, 1, 0, 0, 0, 1, 10, 1, 1, 0, 0, 255, 255
};
u8 lbl_1_data_67344[60] = { /* Saving Season Data 2 file of */
    0, 238, 0, 252, 1, 17, 1, 4, 1, 9, 1, 2, 0, 0, 0, 238, 1, 0, 0, 252, 1, 14, 1, 10, 1, 9, 0, 0, 0, 223, 0, 252,
    1, 15, 0, 252, 0, 0, 0, 205, 0, 0, 1, 1, 1, 4, 1, 7, 1, 0, 0, 0, 1, 10, 1, 1, 255, 255, 0, 0
};
u8 lbl_1_data_67380[60] = { /* Making Season Data 3 file of */
    0, 232, 0, 252, 1, 6, 1, 4, 1, 9, 1, 2, 0, 0, 0, 238, 1, 0, 0, 252, 1, 14, 1, 10, 1, 9, 0, 0, 0, 223, 0, 252, 1,
    15, 0, 252, 0, 0, 0, 206, 0, 0, 1, 1, 1, 4, 1, 7, 1, 0, 0, 0, 1, 10, 1, 1, 0, 0, 255, 255
};
u8 lbl_1_data_673BC[60] = { /* Saving Season Data 3 file of */
    0, 238, 0, 252, 1, 17, 1, 4, 1, 9, 1, 2, 0, 0, 0, 238, 1, 0, 0, 252, 1, 14, 1, 10, 1, 9, 0, 0, 0, 223, 0, 252,
    1, 15, 0, 252, 0, 0, 0, 206, 0, 0, 1, 1, 1, 4, 1, 7, 1, 0, 0, 0, 1, 10, 1, 1, 255, 255, 0, 0
};
u8 lbl_1_data_673F8[72] = {
    0, 232, 0, 252, 1, 6, 1, 4, 1, 9, 1, 2, 0, 0, 0, 232, 0, 231, 0, 221, 0, 108, 0, 0, 0, 231, 1, 4, 1, 1, 1, 0, 0,
    0, 0, 223, 0, 252, 1, 15, 0, 252, 0, 0, 0, 204, 0, 0, 1, 1, 1, 4, 1, 7, 1, 0, 0, 0, 1, 10, 1, 1, 0, 0, 255, 255,
    0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_67440[64] = {
    0, 238, 0, 252, 1, 17, 1, 4, 1, 9, 1, 2, 0, 0, 0, 232, 0, 231, 0, 221, 0, 108, 0, 0, 0, 231, 1, 4, 1, 1, 1, 0,
    0, 0, 0, 223, 0, 252, 1, 15, 0, 252, 0, 0, 0, 204, 0, 0, 1, 1, 1, 4, 1, 7, 1, 0, 0, 0, 1, 10, 1, 1, 255, 255
};
u8 lbl_1_data_67480[72] = {
    0, 232, 0, 252, 1, 6, 1, 4, 1, 9, 1, 2, 0, 0, 0, 232, 0, 231, 0, 221, 0, 108, 0, 0, 0, 231, 1, 4, 1, 1, 1, 0, 0,
    0, 0, 223, 0, 252, 1, 15, 0, 252, 0, 0, 0, 205, 0, 0, 1, 1, 1, 4, 1, 7, 1, 0, 0, 0, 1, 10, 1, 1, 0, 0, 255, 255,
    0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_674C8[64] = {
    0, 238, 0, 252, 1, 17, 1, 4, 1, 9, 1, 2, 0, 0, 0, 232, 0, 231, 0, 221, 0, 108, 0, 0, 0, 231, 1, 4, 1, 1, 1, 0,
    0, 0, 0, 223, 0, 252, 1, 15, 0, 252, 0, 0, 0, 205, 0, 0, 1, 1, 1, 4, 1, 7, 1, 0, 0, 0, 1, 10, 1, 1, 255, 255
};
u8 lbl_1_data_67508[72] = {
    0, 232, 0, 252, 1, 6, 1, 4, 1, 9, 1, 2, 0, 0, 0, 232, 0, 231, 0, 221, 0, 108, 0, 0, 0, 231, 1, 4, 1, 1, 1, 0, 0,
    0, 0, 223, 0, 252, 1, 15, 0, 252, 0, 0, 0, 206, 0, 0, 1, 1, 1, 4, 1, 7, 1, 0, 0, 0, 1, 10, 1, 1, 0, 0, 255, 255,
    0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_67550[64] = {
    0, 238, 0, 252, 1, 17, 1, 4, 1, 9, 1, 2, 0, 0, 0, 232, 0, 231, 0, 221, 0, 108, 0, 0, 0, 231, 1, 4, 1, 1, 1, 0,
    0, 0, 0, 223, 0, 252, 1, 15, 0, 252, 0, 0, 0, 206, 0, 0, 1, 1, 1, 4, 1, 7, 1, 0, 0, 0, 1, 10, 1, 1, 255, 255
};
u8 lbl_1_data_67590[36] = { /* Loading data from */
    0, 231, 1, 10, 0, 252, 0, 255, 1, 4, 1, 9, 1, 2, 0, 0, 0, 255, 0, 252, 1, 15, 0, 252, 0, 0, 1, 1, 1, 13, 1, 10,
    1, 8, 255, 255
};
u8 lbl_1_data_675B4[30] = { /* Loading data. */
    0, 231, 1, 10, 0, 252, 0, 255, 1, 4, 1, 9, 1, 2, 0, 0, 0, 255, 0, 252, 1, 15, 0, 252, 0, 4, 0, 0, 255, 255
};
u8 lbl_1_data_675D4[30] = { /* Saving data to */
    0, 238, 0, 252, 1, 17, 1, 4, 1, 9, 1, 2, 0, 0, 0, 255, 0, 252, 1, 15, 0, 252, 0, 0, 1, 15, 1, 10, 255, 255
};
u8 lbl_1_data_675F4[44] = { /* Wii system memory in */
    0, 242, 1, 4, 1, 4, 0, 0, 1, 14, 1, 20, 1, 14, 1, 15, 1, 0, 1, 8, 0, 0, 1, 8, 1, 0, 1, 8, 1, 10, 1, 13, 1, 20,
    0, 0, 1, 4, 1, 9, 0, 0, 255, 255
};
u8 lbl_1_data_67620[40] = { /* Saving in progress. */
    0, 238, 0, 252, 1, 17, 1, 4, 1, 9, 1, 2, 0, 0, 1, 4, 1, 9, 0, 0, 1, 11, 1, 13, 1, 10, 1, 2, 1, 13, 1, 0, 1, 14,
    1, 14, 0, 4, 255, 255
};
u8 lbl_1_data_67648[40] = { /* Accessing data to */
    0, 220, 0, 254, 0, 254, 1, 0, 1, 14, 1, 14, 1, 4, 1, 9, 1, 2, 0, 0, 0, 255, 0, 252, 1, 15, 0, 252, 0, 0, 1, 15,
    1, 10, 255, 255, 0, 0, 0, 0
};
u8 lbl_1_data_67670[40] = { /* It is accessing it. */
    0, 228, 1, 15, 0, 0, 1, 4, 1, 14, 0, 0, 0, 252, 0, 254, 0, 254, 1, 0, 1, 14, 1, 14, 1, 4, 1, 9, 1, 2, 0, 0, 1,
    4, 1, 15, 0, 4, 255, 255
};
u8 lbl_1_data_67698[60] = { /* Settings have changed. Save? */
    0, 238, 1, 0, 1, 15, 1, 15, 1, 4, 1, 9, 1, 2, 1, 14, 0, 0, 1, 3, 0, 252, 1, 17, 1, 0, 0, 0, 0, 254, 1, 3, 0,
    252, 1, 9, 1, 2, 1, 0, 0, 255, 0, 4, 0, 0, 0, 238, 0, 252, 1, 17, 1, 0, 0, 8, 255, 255, 0, 0
};
u8 lbl_1_data_676D4[28] = { /* Load failed. */
    0, 231, 1, 10, 0, 252, 0, 255, 0, 0, 1, 1, 0, 252, 1, 4, 1, 7, 1, 0, 0, 255, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_676F0[52] = { /* Loading Main Data failed. */
    0, 231, 1, 10, 0, 252, 0, 255, 1, 4, 1, 9, 1, 2, 0, 0, 0, 232, 0, 252, 1, 4, 1, 9, 0, 0, 0, 223, 0, 252, 1, 15,
    0, 252, 0, 0, 1, 1, 0, 252, 1, 4, 1, 7, 1, 0, 0, 255, 0, 4, 255, 255
};
u8 lbl_1_data_67724[60] = { /* Loading Season Data 1 failed. */
    0, 231, 1, 10, 0, 252, 0, 255, 1, 4, 1, 9, 1, 2, 0, 0, 0, 238, 1, 0, 0, 252, 1, 14, 1, 10, 1, 9, 0, 0, 0, 223,
    0, 252, 1, 15, 0, 252, 0, 0, 0, 204, 0, 0, 1, 1, 0, 252, 1, 4, 1, 7, 1, 0, 0, 255, 0, 4, 255, 255
};
u8 lbl_1_data_67760[60] = { /* Loading Season Data 2 failed. */
    0, 231, 1, 10, 0, 252, 0, 255, 1, 4, 1, 9, 1, 2, 0, 0, 0, 238, 1, 0, 0, 252, 1, 14, 1, 10, 1, 9, 0, 0, 0, 223,
    0, 252, 1, 15, 0, 252, 0, 0, 0, 205, 0, 0, 1, 1, 0, 252, 1, 4, 1, 7, 1, 0, 0, 255, 0, 4, 255, 255
};
u8 lbl_1_data_6779C[60] = { /* Loading Season Data 3 failed. */
    0, 231, 1, 10, 0, 252, 0, 255, 1, 4, 1, 9, 1, 2, 0, 0, 0, 238, 1, 0, 0, 252, 1, 14, 1, 10, 1, 9, 0, 0, 0, 223,
    0, 252, 1, 15, 0, 252, 0, 0, 0, 206, 0, 0, 1, 1, 0, 252, 1, 4, 1, 7, 1, 0, 0, 255, 0, 4, 255, 255
};
u8 lbl_1_data_677D8[68] = {
    0, 231, 1, 10, 0, 252, 0, 255, 1, 4, 1, 9, 1, 2, 0, 0, 0, 232, 0, 231, 0, 221, 0, 108, 0, 0, 0, 231, 1, 4, 1, 1,
    1, 0, 0, 0, 0, 223, 0, 252, 1, 15, 0, 252, 0, 0, 0, 204, 0, 0, 1, 1, 0, 252, 1, 4, 1, 7, 1, 0, 0, 255, 0, 4,
    255, 255, 0, 0
};
u8 lbl_1_data_6781C[68] = {
    0, 231, 1, 10, 0, 252, 0, 255, 1, 4, 1, 9, 1, 2, 0, 0, 0, 232, 0, 231, 0, 221, 0, 108, 0, 0, 0, 231, 1, 4, 1, 1,
    1, 0, 0, 0, 0, 223, 0, 252, 1, 15, 0, 252, 0, 0, 0, 205, 0, 0, 1, 1, 0, 252, 1, 4, 1, 7, 1, 0, 0, 255, 0, 4,
    255, 255, 0, 0
};
u8 lbl_1_data_67860[68] = {
    0, 231, 1, 10, 0, 252, 0, 255, 1, 4, 1, 9, 1, 2, 0, 0, 0, 232, 0, 231, 0, 221, 0, 108, 0, 0, 0, 231, 1, 4, 1, 1,
    1, 0, 0, 0, 0, 223, 0, 252, 1, 15, 0, 252, 0, 0, 0, 206, 0, 0, 1, 1, 0, 252, 1, 4, 1, 7, 1, 0, 0, 255, 0, 4,
    255, 255, 0, 0
};
u8 lbl_1_data_678A4[28] = { /* Save failed. */
    0, 238, 0, 252, 1, 17, 1, 0, 0, 0, 1, 1, 0, 252, 1, 4, 1, 7, 1, 0, 0, 255, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_678C0[36] = { /* Save Main Data to */
    0, 238, 0, 252, 1, 17, 1, 0, 0, 0, 0, 232, 0, 252, 1, 4, 1, 9, 0, 0, 0, 223, 0, 252, 1, 15, 0, 252, 0, 0, 1, 15,
    1, 10, 255, 255
};
u8 lbl_1_data_678E4[52] = { /* the Wii system memory in */
    1, 15, 1, 3, 1, 0, 0, 0, 0, 242, 1, 4, 1, 4, 0, 0, 1, 14, 1, 20, 1, 14, 1, 15, 1, 0, 1, 8, 0, 0, 1, 8, 1, 0, 1,
    8, 1, 10, 1, 13, 1, 20, 0, 0, 1, 4, 1, 9, 255, 255, 0, 0
};
u8 lbl_1_data_67918[64] = { /* Do you want to save Main Data? */
    0, 223, 1, 10, 0, 0, 1, 20, 1, 10, 1, 16, 0, 0, 1, 18, 0, 252, 1, 9, 1, 15, 0, 0, 1, 15, 1, 10, 0, 0, 1, 14, 0,
    252, 1, 17, 1, 0, 0, 0, 0, 232, 0, 252, 1, 4, 1, 9, 0, 0, 0, 223, 0, 252, 1, 15, 0, 252, 0, 8, 255, 255, 0, 0
};
u8 lbl_1_data_67958[96] = { /* Profile will not be updated with records from */
    0, 235, 1, 13, 1, 10, 1, 1, 1, 4, 1, 7, 1, 0, 0, 0, 1, 18, 1, 4, 1, 7, 1, 7, 0, 0, 1, 9, 1, 10, 1, 15, 0, 0, 0,
    253, 1, 0, 0, 0, 1, 16, 1, 11, 0, 255, 0, 252, 1, 15, 1, 0, 0, 255, 0, 0, 1, 18, 1, 4, 1, 15, 1, 3, 0, 0, 1, 13,
    1, 0, 0, 254, 1, 10, 1, 13, 0, 255, 1, 14, 0, 0, 1, 1, 1, 13, 1, 10, 1, 8, 0, 0, 255, 255, 0, 0
};
u8 lbl_1_data_679B8[100] = { /* this session unless you save your current data. */
    1, 15, 1, 3, 1, 4, 1, 14, 0, 0, 1, 14, 1, 0, 1, 14, 1, 14, 1, 4, 1, 10, 1, 9, 0, 0, 1, 16, 1, 9, 1, 7, 1, 0, 1,
    14, 1, 14, 0, 0, 1, 20, 1, 10, 1, 16, 0, 0, 1, 14, 0, 252, 1, 17, 1, 0, 0, 0, 1, 20, 1, 10, 1, 16, 1, 13, 0, 0,
    0, 254, 1, 16, 1, 13, 1, 13, 1, 0, 1, 9, 1, 15, 0, 0, 0, 255, 0, 252, 1, 15, 0, 252, 0, 4, 0, 0, 255, 255, 0, 0
};
u8 lbl_1_data_67A1C[44] = { /* Save Season Data 1 to */
    0, 238, 0, 252, 1, 17, 1, 0, 0, 0, 0, 238, 1, 0, 0, 252, 1, 14, 1, 10, 1, 9, 0, 0, 0, 223, 0, 252, 1, 15, 0,
    252, 0, 0, 0, 204, 0, 0, 1, 15, 1, 10, 255, 255
};
u8 lbl_1_data_67A48[72] = { /* Do you want to save Season Data 1? */
    0, 223, 1, 10, 0, 0, 1, 20, 1, 10, 1, 16, 0, 0, 1, 18, 0, 252, 1, 9, 1, 15, 0, 0, 1, 15, 1, 10, 0, 0, 1, 14, 0,
    252, 1, 17, 1, 0, 0, 0, 0, 238, 1, 0, 0, 252, 1, 14, 1, 10, 1, 9, 0, 0, 0, 223, 0, 252, 1, 15, 0, 252, 0, 0, 0,
    204, 0, 8, 255, 255, 0, 0
};
u8 lbl_1_data_67A90[44] = { /* Save Season Data 2 to */
    0, 238, 0, 252, 1, 17, 1, 0, 0, 0, 0, 238, 1, 0, 0, 252, 1, 14, 1, 10, 1, 9, 0, 0, 0, 223, 0, 252, 1, 15, 0,
    252, 0, 0, 0, 205, 0, 0, 1, 15, 1, 10, 255, 255
};
u8 lbl_1_data_67ABC[70] = { /* Do you want to save Season Data 2? */
    0, 223, 1, 10, 0, 0, 1, 20, 1, 10, 1, 16, 0, 0, 1, 18, 0, 252, 1, 9, 1, 15, 0, 0, 1, 15, 1, 10, 0, 0, 1, 14, 0,
    252, 1, 17, 1, 0, 0, 0, 0, 238, 1, 0, 0, 252, 1, 14, 1, 10, 1, 9, 0, 0, 0, 223, 0, 252, 1, 15, 0, 252, 0, 0, 0,
    205, 0, 8, 255, 255
};
u8 lbl_1_data_67B04[44] = { /* Save Season Data 3 to */
    0, 238, 0, 252, 1, 17, 1, 0, 0, 0, 0, 238, 1, 0, 0, 252, 1, 14, 1, 10, 1, 9, 0, 0, 0, 223, 0, 252, 1, 15, 0,
    252, 0, 0, 0, 206, 0, 0, 1, 15, 1, 10, 255, 255
};
u8 lbl_1_data_67B30[72] = { /* Do you want to save Season Data 3? */
    0, 223, 1, 10, 0, 0, 1, 20, 1, 10, 1, 16, 0, 0, 1, 18, 0, 252, 1, 9, 1, 15, 0, 0, 1, 15, 1, 10, 0, 0, 1, 14, 0,
    252, 1, 17, 1, 0, 0, 0, 0, 238, 1, 0, 0, 252, 1, 14, 1, 10, 1, 9, 0, 0, 0, 223, 0, 252, 1, 15, 0, 252, 0, 0, 0,
    206, 0, 8, 255, 255, 0, 0
};
u8 lbl_1_data_67B78[52] = {
    0, 238, 0, 252, 1, 17, 1, 0, 0, 0, 0, 232, 0, 231, 0, 221, 0, 108, 0, 0, 0, 231, 1, 4, 1, 1, 1, 0, 0, 0, 0, 223,
    0, 252, 1, 15, 0, 252, 0, 0, 0, 204, 0, 0, 1, 15, 1, 10, 255, 255, 0, 0
};
u8 lbl_1_data_67BAC[76] = {
    0, 223, 1, 10, 0, 0, 1, 20, 1, 10, 1, 16, 0, 0, 1, 18, 0, 252, 1, 9, 1, 15, 0, 0, 1, 15, 1, 10, 0, 0, 1, 14, 0,
    252, 1, 17, 1, 0, 0, 0, 0, 232, 0, 231, 0, 221, 0, 108, 0, 0, 0, 231, 1, 4, 1, 1, 1, 0, 0, 0, 0, 223, 0, 252, 1,
    15, 0, 252, 0, 0, 0, 204, 0, 8, 255, 255
};
u8 lbl_1_data_67BF8[52] = {
    0, 238, 0, 252, 1, 17, 1, 0, 0, 0, 0, 232, 0, 231, 0, 221, 0, 108, 0, 0, 0, 231, 1, 4, 1, 1, 1, 0, 0, 0, 0, 223,
    0, 252, 1, 15, 0, 252, 0, 0, 0, 205, 0, 0, 1, 15, 1, 10, 255, 255, 0, 0
};
u8 lbl_1_data_67C2C[76] = {
    0, 223, 1, 10, 0, 0, 1, 20, 1, 10, 1, 16, 0, 0, 1, 18, 0, 252, 1, 9, 1, 15, 0, 0, 1, 15, 1, 10, 0, 0, 1, 14, 0,
    252, 1, 17, 1, 0, 0, 0, 0, 232, 0, 231, 0, 221, 0, 108, 0, 0, 0, 231, 1, 4, 1, 1, 1, 0, 0, 0, 0, 223, 0, 252, 1,
    15, 0, 252, 0, 0, 0, 205, 0, 8, 255, 255
};
u8 lbl_1_data_67C78[52] = {
    0, 238, 0, 252, 1, 17, 1, 0, 0, 0, 0, 232, 0, 231, 0, 221, 0, 108, 0, 0, 0, 231, 1, 4, 1, 1, 1, 0, 0, 0, 0, 223,
    0, 252, 1, 15, 0, 252, 0, 0, 0, 206, 0, 0, 1, 15, 1, 10, 255, 255, 0, 0
};
u8 lbl_1_data_67CAC[76] = {
    0, 223, 1, 10, 0, 0, 1, 20, 1, 10, 1, 16, 0, 0, 1, 18, 0, 252, 1, 9, 1, 15, 0, 0, 1, 15, 1, 10, 0, 0, 1, 14, 0,
    252, 1, 17, 1, 0, 0, 0, 0, 232, 0, 231, 0, 221, 0, 108, 0, 0, 0, 231, 1, 4, 1, 1, 1, 0, 0, 0, 0, 223, 0, 252, 1,
    15, 0, 252, 0, 0, 0, 206, 0, 8, 255, 255
};
u8 lbl_1_data_67CF8[52] = { /* Continue without saving? */
    0, 222, 1, 10, 1, 9, 1, 15, 1, 4, 1, 9, 1, 16, 1, 0, 0, 0, 1, 18, 1, 4, 1, 15, 1, 3, 1, 10, 1, 16, 1, 15, 0, 0,
    1, 14, 0, 252, 1, 17, 1, 4, 1, 9, 1, 2, 0, 8, 255, 255, 0, 0
};
u8 lbl_1_data_67D2C[54] = { /* Checking Wii system memory */
    0, 222, 1, 3, 1, 0, 0, 254, 1, 6, 1, 4, 1, 9, 1, 2, 0, 0, 0, 242, 1, 4, 1, 4, 0, 0, 1, 14, 1, 20, 1, 14, 1, 15,
    1, 0, 1, 8, 0, 0, 1, 8, 1, 0, 1, 8, 1, 10, 1, 13, 1, 20, 255, 255
};
u8 lbl_1_data_67D64[84] = { /* The Wii system memory is being checked. */
    0, 239, 1, 3, 1, 0, 0, 0, 0, 242, 1, 4, 1, 4, 0, 0, 1, 14, 1, 20, 1, 14, 1, 15, 1, 0, 1, 8, 0, 0, 1, 8, 1, 0, 1,
    8, 1, 10, 1, 13, 1, 20, 0, 0, 1, 4, 1, 14, 0, 0, 0, 253, 1, 0, 1, 4, 1, 9, 1, 2, 0, 0, 0, 254, 1, 3, 1, 0, 0,
    254, 1, 6, 1, 0, 0, 255, 0, 4, 0, 0, 255, 255, 0, 0
};
u8 lbl_1_data_67DB8[44] = { /* No Wii system memory */
    0, 233, 1, 10, 0, 0, 0, 242, 1, 4, 1, 4, 0, 0, 1, 14, 1, 20, 1, 14, 1, 15, 1, 0, 1, 8, 0, 0, 1, 8, 1, 0, 1, 8,
    1, 10, 1, 13, 1, 20, 255, 255, 0, 0
};
u8 lbl_1_data_67DE4[76] = { /* Do you want to start the game anyway? */
    0, 223, 1, 10, 0, 0, 1, 20, 1, 10, 1, 16, 0, 0, 1, 18, 0, 252, 1, 9, 1, 15, 0, 0, 1, 15, 1, 10, 0, 0, 1, 14, 1,
    15, 0, 252, 1, 13, 1, 15, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 2, 0, 252, 1, 8, 1, 0, 0, 0, 0, 252, 1, 9, 1, 20, 1,
    18, 0, 252, 1, 20, 0, 8, 255, 255
};
u8 lbl_1_data_67E30[48] = { /* the Wii system memory */
    1, 15, 1, 3, 1, 0, 0, 0, 0, 242, 1, 4, 1, 4, 0, 0, 1, 14, 1, 20, 1, 14, 1, 15, 1, 0, 1, 8, 0, 0, 1, 8, 1, 0, 1,
    8, 1, 10, 1, 13, 1, 20, 255, 255, 0, 0, 0, 0
};
u8 lbl_1_data_67E60[72] = { /* Do you want to start Season anyway? */
    0, 223, 1, 10, 0, 0, 1, 20, 1, 10, 1, 16, 0, 0, 1, 18, 0, 252, 1, 9, 1, 15, 0, 0, 1, 15, 1, 10, 0, 0, 1, 14, 1,
    15, 0, 252, 1, 13, 1, 15, 0, 0, 0, 238, 1, 0, 0, 252, 1, 14, 1, 10, 1, 9, 0, 0, 0, 252, 1, 9, 1, 20, 1, 18, 0,
    252, 1, 20, 0, 8, 255, 255
};
u8 lbl_1_data_67EA8[80] = {
    0, 223, 1, 10, 0, 0, 1, 20, 1, 10, 1, 16, 0, 0, 1, 18, 0, 252, 1, 9, 1, 15, 0, 0, 1, 15, 1, 10, 0, 0, 1, 14, 1,
    15, 0, 252, 1, 13, 1, 15, 0, 0, 0, 232, 0, 231, 0, 221, 0, 108, 0, 0, 0, 231, 1, 4, 1, 1, 1, 0, 0, 0, 0, 252, 1,
    9, 1, 20, 1, 18, 0, 252, 1, 20, 0, 8, 255, 255, 0, 0
};
u8 lbl_1_data_67EF8[76] = {
    0, 223, 1, 10, 0, 0, 1, 20, 1, 10, 1, 16, 0, 0, 1, 18, 0, 252, 1, 9, 1, 15, 0, 0, 1, 15, 1, 10, 0, 0, 1, 14, 1,
    15, 0, 252, 1, 13, 1, 15, 0, 232, 0, 231, 0, 221, 0, 108, 0, 0, 0, 231, 1, 4, 1, 1, 1, 0, 0, 0, 0, 252, 1, 9, 1,
    20, 1, 18, 0, 252, 1, 20, 0, 8, 255, 255
};
u8 lbl_1_data_67F44[78] = { /* There is not enough available space in */
    0, 239, 1, 3, 1, 0, 1, 13, 1, 0, 0, 0, 1, 4, 1, 14, 0, 0, 1, 9, 1, 10, 1, 15, 0, 0, 1, 0, 1, 9, 1, 10, 1, 16, 1,
    2, 1, 3, 0, 0, 0, 252, 1, 17, 0, 252, 1, 4, 1, 7, 0, 252, 0, 253, 1, 7, 1, 0, 0, 0, 1, 14, 1, 11, 0, 252, 0,
    254, 1, 0, 0, 0, 1, 4, 1, 9, 255, 255
};
u8 lbl_1_data_67F94[100] = { /* Wii system memory to save all types of new data. */
    0, 242, 1, 4, 1, 4, 0, 0, 1, 14, 1, 20, 1, 14, 1, 15, 1, 0, 1, 8, 0, 0, 1, 8, 1, 0, 1, 8, 1, 10, 1, 13, 1, 20,
    0, 0, 1, 15, 1, 10, 0, 0, 1, 14, 0, 252, 1, 17, 1, 0, 0, 0, 0, 252, 1, 7, 1, 7, 0, 0, 1, 15, 1, 20, 1, 11, 1, 0,
    1, 14, 0, 0, 1, 10, 1, 1, 0, 0, 1, 9, 1, 0, 1, 18, 0, 0, 0, 255, 0, 252, 1, 15, 0, 252, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_67FF8[120] = {
    0, 66, 0, 85, 0, 232, 0, 222, 0, 17, 0, 233, 0, 224, 0, 222, 0, 67, 0, 0, 0, 253, 1, 7, 1, 10, 0, 254, 1, 6, 1,
    14, 0, 0, 1, 10, 1, 1, 0, 0, 0, 252, 1, 17, 0, 252, 1, 4, 1, 7, 0, 252, 0, 253, 1, 7, 1, 0, 0, 0, 1, 8, 1, 0, 1,
    8, 1, 10, 1, 13, 1, 20, 0, 0, 0, 252, 1, 13, 1, 0, 0, 0, 1, 13, 1, 0, 1, 12, 1, 16, 1, 4, 1, 13, 1, 0, 0, 255,
    0, 0, 1, 15, 1, 10, 0, 0, 1, 14, 0, 252, 1, 17, 1, 0, 0, 0, 255, 255, 0, 0
};
u8 lbl_1_data_68070[128] = {
    0, 232, 0, 252, 1, 4, 1, 9, 0, 0, 0, 223, 0, 252, 1, 15, 0, 252, 0, 4, 0, 0, 0, 66, 0, 85, 0, 232, 0, 222, 0,
    17, 0, 233, 0, 224, 0, 222, 0, 17, 0, 238, 0, 67, 0, 0, 0, 253, 1, 7, 1, 10, 0, 254, 1, 6, 1, 14, 0, 0, 1, 10,
    1, 1, 0, 0, 0, 252, 1, 17, 0, 252, 1, 4, 1, 7, 0, 252, 0, 253, 1, 7, 1, 0, 0, 0, 1, 8, 1, 0, 1, 8, 1, 10, 1, 13,
    1, 20, 0, 0, 0, 252, 1, 13, 1, 0, 0, 0, 1, 13, 1, 0, 1, 12, 1, 16, 1, 4, 1, 13, 1, 0, 0, 255, 255, 255, 0, 0
};
u8 lbl_1_data_680F0[120] = {
    1, 15, 1, 10, 0, 0, 1, 14, 0, 252, 1, 17, 1, 0, 0, 0, 1, 0, 0, 252, 0, 254, 1, 3, 0, 0, 0, 238, 1, 0, 0, 252, 1,
    14, 1, 10, 1, 9, 0, 0, 0, 223, 0, 252, 1, 15, 0, 252, 0, 4, 0, 0, 0, 66, 0, 85, 0, 232, 0, 222, 0, 17, 0, 233,
    0, 224, 0, 222, 0, 17, 0, 232, 0, 244, 0, 67, 0, 0, 0, 253, 1, 7, 1, 10, 0, 254, 1, 6, 1, 14, 0, 0, 1, 10, 1, 1,
    0, 0, 0, 252, 1, 17, 0, 252, 1, 4, 1, 7, 0, 252, 0, 253, 1, 7, 1, 0, 255, 255, 0, 0
};
u8 lbl_1_data_68168[100] = {
    1, 8, 1, 0, 1, 8, 1, 10, 1, 13, 1, 20, 0, 0, 0, 252, 1, 13, 1, 0, 0, 0, 1, 13, 1, 0, 1, 12, 1, 16, 1, 4, 1, 13,
    1, 0, 0, 255, 0, 0, 1, 15, 1, 10, 0, 0, 1, 14, 0, 252, 1, 17, 1, 0, 0, 0, 1, 0, 0, 252, 0, 254, 1, 3, 0, 0, 0,
    232, 0, 231, 0, 221, 0, 108, 0, 0, 0, 231, 1, 4, 1, 1, 1, 0, 0, 0, 0, 223, 0, 252, 1, 15, 0, 252, 0, 4, 0, 0,
    255, 255
};
u8 lbl_1_data_681CC[108] = {
    0, 220, 1, 9, 1, 20, 0, 0, 1, 0, 1, 19, 1, 4, 1, 14, 1, 15, 1, 4, 1, 9, 1, 2, 0, 0, 0, 232, 0, 231, 0, 221, 0,
    108, 0, 0, 0, 235, 1, 10, 1, 18, 1, 0, 1, 13, 0, 0, 0, 235, 1, 13, 1, 10, 1, 14, 0, 0, 0, 205, 0, 203, 0, 203,
    0, 211, 0, 0, 0, 255, 0, 252, 1, 15, 0, 252, 0, 0, 0, 254, 0, 252, 1, 9, 0, 0, 0, 253, 1, 0, 0, 0, 1, 7, 1, 10,
    0, 252, 0, 255, 1, 0, 0, 255, 0, 0, 255, 255
};
u8 lbl_1_data_68238[96] = { /* and overwritten. Either move data to an SD Card */
    0, 252, 1, 9, 0, 255, 0, 0, 1, 10, 1, 17, 1, 0, 1, 13, 1, 18, 1, 13, 1, 4, 1, 15, 1, 15, 1, 0, 1, 9, 0, 4, 0, 0,
    0, 224, 1, 4, 1, 15, 1, 3, 1, 0, 1, 13, 0, 0, 1, 8, 1, 10, 1, 17, 1, 0, 0, 0, 0, 255, 0, 252, 1, 15, 0, 252, 0,
    0, 1, 15, 1, 10, 0, 0, 0, 252, 1, 9, 0, 0, 0, 238, 0, 223, 0, 0, 0, 222, 0, 252, 1, 13, 0, 255, 255, 255
};
u8 lbl_1_data_68298[96] = { /* or delete data in the Data Management screen. */
    1, 10, 1, 13, 0, 0, 0, 255, 1, 0, 1, 7, 1, 0, 1, 15, 1, 0, 0, 0, 0, 255, 0, 252, 1, 15, 0, 252, 0, 0, 1, 4, 1,
    9, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 223, 0, 252, 1, 15, 0, 252, 0, 0, 0, 232, 0, 252, 1, 9, 0, 252, 1, 2, 1, 0,
    1, 8, 1, 0, 1, 9, 1, 15, 0, 0, 1, 14, 0, 254, 1, 13, 1, 0, 1, 0, 1, 9, 0, 4, 0, 0, 255, 255, 0, 0
};
u8 lbl_1_data_682F8[20] = { 0, 222, 1, 10, 1, 9, 1, 15, 1, 4, 1, 9, 1, 16, 1, 0, 255, 255, 0, 0 }; /* Continue */
u8 lbl_1_data_6830C[46] = { /* Return to the Wii Menu */
    0, 237, 1, 0, 1, 15, 1, 16, 1, 13, 1, 9, 0, 0, 1, 15, 1, 10, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 242, 1, 4, 1, 4,
    0, 0, 0, 232, 1, 0, 1, 9, 1, 16, 255, 255
};
u8 lbl_1_data_6833C[76] = { /* Wii system memory to save Main Data. */
    0, 242, 1, 4, 1, 4, 0, 0, 1, 14, 1, 20, 1, 14, 1, 15, 1, 0, 1, 8, 0, 0, 1, 8, 1, 0, 1, 8, 1, 10, 1, 13, 1, 20,
    0, 0, 1, 15, 1, 10, 0, 0, 1, 14, 0, 252, 1, 17, 1, 0, 0, 0, 0, 232, 0, 252, 1, 4, 1, 9, 0, 0, 0, 223, 0, 252, 1,
    15, 0, 252, 0, 4, 0, 0, 255, 255
};
u8 lbl_1_data_68388[88] = {
    0, 66, 0, 85, 0, 232, 0, 222, 0, 17, 0, 233, 0, 224, 0, 222, 0, 67, 0, 0, 0, 253, 1, 7, 1, 10, 0, 254, 1, 6, 1,
    14, 0, 0, 1, 10, 1, 1, 0, 0, 0, 252, 1, 17, 0, 252, 1, 4, 1, 7, 0, 252, 0, 253, 1, 7, 1, 0, 0, 0, 1, 8, 1, 0, 1,
    8, 1, 10, 1, 13, 1, 20, 0, 0, 0, 252, 1, 13, 1, 0, 255, 255, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_683E0[56] = { /* required to save Main Data. */
    1, 13, 1, 0, 1, 12, 1, 16, 1, 4, 1, 13, 1, 0, 0, 255, 0, 0, 1, 15, 1, 10, 0, 0, 1, 14, 0, 252, 1, 17, 1, 0, 0,
    0, 0, 232, 0, 252, 1, 4, 1, 9, 0, 0, 0, 223, 0, 252, 1, 15, 0, 252, 0, 4, 255, 255
};
u8 lbl_1_data_68418[96] = {
    0, 220, 1, 9, 1, 20, 0, 0, 1, 0, 1, 19, 1, 4, 1, 14, 1, 15, 1, 4, 1, 9, 1, 2, 0, 0, 0, 232, 0, 231, 0, 221, 0,
    108, 0, 0, 0, 235, 1, 10, 1, 18, 1, 0, 1, 13, 0, 0, 0, 235, 1, 13, 1, 10, 1, 14, 0, 0, 0, 205, 0, 203, 0, 203,
    0, 211, 0, 0, 0, 255, 0, 252, 1, 15, 0, 252, 0, 0, 0, 254, 0, 252, 1, 9, 0, 0, 0, 253, 1, 0, 0, 0, 255, 255, 0,
    0
};
u8 lbl_1_data_68478[52] = { /* loaded and overwritten. */
    1, 7, 1, 10, 0, 252, 0, 255, 1, 0, 0, 255, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 1, 10, 1, 17, 1, 0, 1, 13, 1, 18,
    1, 13, 1, 4, 1, 15, 1, 15, 1, 0, 1, 9, 0, 4, 0, 0, 255, 255, 0, 0
};
u8 lbl_1_data_684AC[92] = { /* Either move data to an SD Card or delete data */
    0, 224, 1, 4, 1, 15, 1, 3, 1, 0, 1, 13, 0, 0, 1, 8, 1, 10, 1, 17, 1, 0, 0, 0, 0, 255, 0, 252, 1, 15, 0, 252, 0,
    0, 1, 15, 1, 10, 0, 0, 0, 252, 1, 9, 0, 0, 0, 238, 0, 223, 0, 0, 0, 222, 0, 252, 1, 13, 0, 255, 0, 0, 1, 10, 1,
    13, 0, 0, 0, 255, 1, 0, 1, 7, 1, 0, 1, 15, 1, 0, 0, 0, 0, 255, 0, 252, 1, 15, 0, 252, 255, 255
};
u8 lbl_1_data_68508[64] = { /* in the Data Management screen. */
    1, 4, 1, 9, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 223, 0, 252, 1, 15, 0, 252, 0, 0, 0, 232, 0, 252, 1, 9, 0, 252, 1,
    2, 1, 0, 1, 8, 1, 0, 1, 9, 1, 15, 0, 0, 1, 14, 0, 254, 1, 13, 1, 0, 1, 0, 1, 9, 0, 4, 0, 0, 255, 255
};
u8 lbl_1_data_68548[88] = { /* Wii system memory to save new Season Data. */
    0, 242, 1, 4, 1, 4, 0, 0, 1, 14, 1, 20, 1, 14, 1, 15, 1, 0, 1, 8, 0, 0, 1, 8, 1, 0, 1, 8, 1, 10, 1, 13, 1, 20,
    0, 0, 1, 15, 1, 10, 0, 0, 1, 14, 0, 252, 1, 17, 1, 0, 0, 0, 1, 9, 1, 0, 1, 18, 0, 0, 0, 238, 1, 0, 0, 252, 1,
    14, 1, 10, 1, 9, 0, 0, 0, 223, 0, 252, 1, 15, 0, 252, 0, 4, 0, 0, 255, 255
};
u8 lbl_1_data_685A0[88] = {
    0, 66, 0, 85, 0, 232, 0, 222, 0, 17, 0, 233, 0, 224, 0, 222, 0, 17, 0, 238, 0, 67, 0, 0, 0, 253, 1, 7, 1, 10, 0,
    254, 1, 6, 1, 14, 0, 0, 1, 10, 1, 1, 0, 0, 0, 252, 1, 17, 0, 252, 1, 4, 1, 7, 0, 252, 0, 253, 1, 7, 1, 0, 0, 0,
    1, 8, 1, 0, 1, 8, 1, 10, 1, 13, 1, 20, 0, 0, 0, 252, 1, 13, 1, 0, 255, 255, 0, 0
};
u8 lbl_1_data_685F8[72] = { /* required to save each Season Data. */
    1, 13, 1, 0, 1, 12, 1, 16, 1, 4, 1, 13, 1, 0, 0, 255, 0, 0, 1, 15, 1, 10, 0, 0, 1, 14, 0, 252, 1, 17, 1, 0, 0,
    0, 1, 0, 0, 252, 0, 254, 1, 3, 0, 0, 0, 238, 1, 0, 0, 252, 1, 14, 1, 10, 1, 9, 0, 0, 0, 223, 0, 252, 1, 15, 0,
    252, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_68640[48] = { /* loaded and overwritten. */
    1, 7, 1, 10, 0, 252, 0, 255, 1, 0, 0, 255, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 1, 10, 1, 17, 1, 0, 1, 13, 1, 18,
    1, 13, 1, 4, 1, 15, 1, 15, 1, 0, 1, 9, 0, 4, 255, 255
};
u8 lbl_1_data_68670[96] = {
    0, 242, 1, 4, 1, 4, 0, 0, 1, 14, 1, 20, 1, 14, 1, 15, 1, 0, 1, 8, 0, 0, 1, 8, 1, 0, 1, 8, 1, 10, 1, 13, 1, 20,
    0, 0, 1, 15, 1, 10, 0, 0, 1, 14, 0, 252, 1, 17, 1, 0, 0, 0, 1, 9, 1, 0, 1, 18, 0, 0, 0, 232, 0, 231, 0, 221, 0,
    108, 0, 0, 0, 231, 1, 4, 1, 1, 1, 0, 0, 0, 0, 223, 0, 252, 1, 15, 0, 252, 0, 4, 0, 0, 255, 255, 0, 0
};
u8 lbl_1_data_686D0[88] = {
    0, 66, 0, 85, 0, 232, 0, 222, 0, 17, 0, 233, 0, 224, 0, 222, 0, 17, 0, 232, 0, 244, 0, 67, 0, 0, 0, 253, 1, 7,
    1, 10, 0, 254, 1, 6, 1, 14, 0, 0, 1, 10, 1, 1, 0, 0, 0, 252, 1, 17, 0, 252, 1, 4, 1, 7, 0, 252, 0, 253, 1, 7, 1,
    0, 0, 0, 1, 8, 1, 0, 1, 8, 1, 10, 1, 13, 1, 20, 0, 0, 0, 252, 1, 13, 1, 0, 255, 255
};
u8 lbl_1_data_68728[76] = {
    1, 13, 1, 0, 1, 12, 1, 16, 1, 4, 1, 13, 1, 0, 0, 255, 0, 0, 1, 15, 1, 10, 0, 0, 1, 14, 0, 252, 1, 17, 1, 0, 0,
    0, 1, 0, 0, 252, 0, 254, 1, 3, 0, 0, 0, 232, 0, 231, 0, 221, 0, 108, 0, 0, 0, 231, 1, 4, 1, 1, 1, 0, 0, 0, 0,
    223, 0, 252, 1, 15, 0, 252, 0, 4, 255, 255
};
u8 lbl_1_data_68774[116] = { /* There is not enough available space in Wii system memory */
    0, 239, 1, 3, 1, 0, 1, 13, 1, 0, 0, 0, 1, 4, 1, 14, 0, 0, 1, 9, 1, 10, 1, 15, 0, 0, 1, 0, 1, 9, 1, 10, 1, 16, 1,
    2, 1, 3, 0, 0, 0, 252, 1, 17, 0, 252, 1, 4, 1, 7, 0, 252, 0, 253, 1, 7, 1, 0, 0, 0, 1, 14, 1, 11, 0, 252, 0,
    254, 1, 0, 0, 0, 1, 4, 1, 9, 0, 0, 0, 242, 1, 4, 1, 4, 0, 0, 1, 14, 1, 20, 1, 14, 1, 15, 1, 0, 1, 8, 0, 0, 1, 8,
    1, 0, 1, 8, 1, 10, 1, 13, 1, 20, 255, 255, 0, 0
};
u8 lbl_1_data_687E8[80] = { /* to save Main Data and new Season Data. */
    1, 15, 1, 10, 0, 0, 1, 14, 0, 252, 1, 17, 1, 0, 0, 0, 0, 232, 0, 252, 1, 4, 1, 9, 0, 0, 0, 223, 0, 252, 1, 15,
    0, 252, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 1, 9, 1, 0, 1, 18, 0, 0, 0, 238, 1, 0, 0, 252, 1, 14, 1, 10, 1, 9, 0,
    0, 0, 223, 0, 252, 1, 15, 0, 252, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_68838[84] = {
    1, 15, 1, 10, 0, 0, 1, 14, 0, 252, 1, 17, 1, 0, 0, 0, 0, 232, 0, 252, 1, 4, 1, 9, 0, 0, 0, 223, 0, 252, 1, 15,
    0, 252, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 1, 9, 1, 0, 1, 18, 0, 0, 0, 232, 0, 231, 0, 221, 0, 108, 0, 0, 0, 231,
    1, 4, 1, 1, 1, 0, 0, 0, 0, 223, 0, 252, 1, 15, 0, 252, 0, 4, 255, 255
};
u8 lbl_1_data_6888C[92] = {
    1, 15, 1, 10, 0, 0, 1, 14, 0, 252, 1, 17, 1, 0, 0, 0, 1, 9, 1, 0, 1, 18, 0, 0, 0, 238, 1, 0, 0, 252, 1, 14, 1,
    10, 1, 9, 0, 0, 0, 223, 0, 252, 1, 15, 0, 252, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 0, 232, 0, 231, 0, 221, 0, 108,
    0, 0, 0, 231, 1, 4, 1, 1, 1, 0, 0, 0, 0, 223, 0, 252, 1, 15, 0, 252, 0, 4, 0, 0, 255, 255, 0, 0
};
u8 lbl_1_data_688E8[88] = {
    0, 66, 0, 85, 0, 232, 0, 222, 0, 17, 0, 233, 0, 224, 0, 222, 0, 17, 0, 238, 0, 67, 0, 0, 0, 253, 1, 7, 1, 10, 0,
    254, 1, 6, 1, 14, 0, 0, 1, 10, 1, 1, 0, 0, 0, 252, 1, 17, 0, 252, 1, 4, 1, 7, 0, 252, 0, 253, 1, 7, 1, 0, 0, 0,
    1, 8, 1, 0, 1, 8, 1, 10, 1, 13, 1, 20, 0, 0, 0, 252, 1, 13, 1, 0, 0, 0, 255, 255
};
u8 lbl_1_data_68940[116] = { /* There is not enough available space in Wii system memory. */
    0, 239, 1, 3, 1, 0, 1, 13, 1, 0, 0, 0, 1, 4, 1, 14, 0, 0, 1, 9, 1, 10, 1, 15, 0, 0, 1, 0, 1, 9, 1, 10, 1, 16, 1,
    2, 1, 3, 0, 0, 0, 252, 1, 17, 0, 252, 1, 4, 1, 7, 0, 252, 0, 253, 1, 7, 1, 0, 0, 0, 1, 14, 1, 11, 0, 252, 0,
    254, 1, 0, 0, 0, 1, 4, 1, 9, 0, 0, 0, 242, 1, 4, 1, 4, 0, 0, 1, 14, 1, 20, 1, 14, 1, 15, 1, 0, 1, 8, 0, 0, 1, 8,
    1, 0, 1, 8, 1, 10, 1, 13, 1, 20, 0, 4, 255, 255
};
u8 lbl_1_data_689B4[140] = {
    0, 232, 0, 231, 0, 221, 0, 108, 0, 0, 0, 235, 1, 10, 1, 18, 1, 0, 1, 13, 0, 0, 0, 235, 1, 13, 1, 10, 1, 14, 0,
    0, 0, 205, 0, 203, 0, 203, 0, 211, 0, 0, 1, 9, 1, 0, 1, 0, 0, 255, 1, 14, 0, 0, 0, 66, 0, 85, 0, 232, 0, 222, 0,
    17, 0, 233, 0, 224, 0, 222, 0, 17, 0, 232, 0, 244, 0, 17, 0, 239, 0, 234, 0, 239, 0, 220, 0, 231, 0, 67, 0, 0,
    1, 10, 1, 1, 0, 0, 1, 1, 1, 13, 1, 0, 1, 0, 0, 0, 0, 253, 1, 7, 1, 10, 0, 254, 1, 6, 1, 14, 0, 0, 1, 15, 1, 10,
    1, 15, 0, 252, 1, 7, 0, 4, 0, 0, 255, 255, 0, 0
};
u8 lbl_1_data_68A40[112] = { /* Create free space either by moving data to an SD Card */
    0, 222, 1, 13, 1, 0, 0, 252, 1, 15, 1, 0, 0, 0, 1, 1, 1, 13, 1, 0, 1, 0, 0, 0, 1, 14, 1, 11, 0, 252, 0, 254, 1,
    0, 0, 0, 1, 0, 1, 4, 1, 15, 1, 3, 1, 0, 1, 13, 0, 0, 0, 253, 1, 20, 0, 0, 1, 8, 1, 10, 1, 17, 1, 4, 1, 9, 1, 2,
    0, 0, 0, 255, 0, 252, 1, 15, 0, 252, 0, 0, 1, 15, 1, 10, 0, 0, 0, 252, 1, 9, 0, 0, 0, 238, 0, 223, 0, 0, 0, 222,
    0, 252, 1, 13, 0, 255, 255, 255, 0, 0, 0, 0
};
u8 lbl_1_data_68AB0[96] = { /* or deleting data in the Data Management screen. */
    1, 10, 1, 13, 0, 0, 0, 255, 1, 0, 1, 7, 1, 0, 1, 15, 1, 4, 1, 9, 1, 2, 0, 0, 0, 255, 0, 252, 1, 15, 0, 252, 0,
    0, 1, 4, 1, 9, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 223, 0, 252, 1, 15, 0, 252, 0, 0, 0, 232, 0, 252, 1, 9, 0, 252,
    1, 2, 1, 0, 1, 8, 1, 0, 1, 9, 1, 15, 0, 0, 1, 14, 0, 254, 1, 13, 1, 0, 1, 0, 1, 9, 0, 4, 255, 255
};
u8 lbl_1_data_68B10[48] = { /* Continue without saving */
    0, 222, 1, 10, 1, 9, 1, 15, 1, 4, 1, 9, 1, 16, 1, 0, 0, 0, 1, 18, 1, 4, 1, 15, 1, 3, 1, 10, 1, 16, 1, 15, 0, 0,
    1, 14, 0, 252, 1, 17, 1, 4, 1, 9, 1, 2, 255, 255
};
u8 lbl_1_data_68B40[132] = {
    0, 66, 0, 85, 0, 232, 0, 222, 0, 17, 0, 233, 0, 224, 0, 222, 0, 17, 0, 221, 0, 220, 0, 233, 0, 233, 0, 224, 0,
    237, 0, 67, 0, 0, 0, 253, 1, 7, 1, 10, 0, 254, 1, 6, 1, 14, 0, 0, 1, 10, 1, 1, 0, 0, 0, 252, 1, 17, 0, 252, 1,
    4, 1, 7, 0, 252, 0, 253, 1, 7, 1, 0, 0, 0, 1, 8, 1, 0, 1, 8, 1, 10, 1, 13, 1, 20, 0, 0, 0, 252, 1, 13, 1, 0, 0,
    0, 1, 13, 1, 0, 1, 12, 1, 16, 1, 4, 1, 13, 1, 0, 0, 255, 0, 0, 1, 15, 1, 10, 0, 0, 1, 14, 0, 252, 1, 17, 1, 0,
    0, 0, 255, 255
};
u8 lbl_1_data_68BC4[140] = {
    0, 232, 0, 252, 1, 4, 1, 9, 0, 0, 0, 223, 0, 252, 1, 15, 0, 252, 0, 4, 0, 0, 0, 66, 0, 85, 0, 232, 0, 222, 0,
    17, 0, 233, 0, 224, 0, 222, 0, 17, 0, 238, 0, 17, 0, 221, 0, 220, 0, 233, 0, 233, 0, 224, 0, 237, 0, 67, 0, 0,
    0, 253, 1, 7, 1, 10, 0, 254, 1, 6, 1, 14, 0, 0, 1, 10, 1, 1, 0, 0, 0, 252, 1, 17, 0, 252, 1, 4, 1, 7, 0, 252, 0,
    253, 1, 7, 1, 0, 0, 0, 1, 8, 1, 0, 1, 8, 1, 10, 1, 13, 1, 20, 0, 0, 0, 252, 1, 13, 1, 0, 0, 0, 1, 13, 1, 0, 1,
    12, 1, 16, 1, 4, 1, 13, 1, 0, 0, 255, 255, 255
};
u8 lbl_1_data_68C50[136] = {
    1, 15, 1, 10, 0, 0, 1, 14, 0, 252, 1, 17, 1, 0, 0, 0, 1, 0, 0, 252, 0, 254, 1, 3, 0, 0, 0, 238, 1, 0, 0, 252, 1,
    14, 1, 10, 1, 9, 0, 0, 0, 223, 0, 252, 1, 15, 0, 252, 0, 4, 0, 0, 0, 66, 0, 85, 0, 232, 0, 222, 0, 17, 0, 233,
    0, 224, 0, 222, 0, 17, 0, 232, 0, 244, 0, 17, 0, 221, 0, 220, 0, 233, 0, 233, 0, 224, 0, 237, 0, 67, 0, 0, 0,
    253, 1, 7, 1, 10, 0, 254, 1, 6, 1, 14, 0, 0, 1, 10, 1, 1, 0, 0, 0, 252, 1, 17, 0, 252, 1, 4, 1, 7, 0, 252, 0,
    253, 1, 7, 1, 0, 255, 255, 0, 0, 0, 0
};
u8 lbl_1_data_68CD8[96] = {
    0, 66, 0, 85, 0, 232, 0, 222, 0, 17, 0, 233, 0, 224, 0, 222, 0, 17, 0, 221, 0, 220, 0, 233, 0, 233, 0, 224, 0,
    237, 0, 67, 0, 0, 0, 253, 1, 7, 1, 10, 0, 254, 1, 6, 1, 14, 0, 0, 1, 10, 1, 1, 0, 0, 0, 252, 1, 17, 0, 252, 1,
    4, 1, 7, 0, 252, 0, 253, 1, 7, 1, 0, 0, 0, 1, 8, 1, 0, 1, 8, 1, 10, 1, 13, 1, 20, 0, 0, 0, 252, 1, 13, 1, 0,
    255, 255
};
u8 lbl_1_data_68D38[100] = {
    0, 66, 0, 85, 0, 232, 0, 222, 0, 17, 0, 233, 0, 224, 0, 222, 0, 17, 0, 238, 0, 17, 0, 221, 0, 220, 0, 233, 0,
    233, 0, 224, 0, 237, 0, 67, 0, 0, 0, 253, 1, 7, 1, 10, 0, 254, 1, 6, 1, 14, 0, 0, 1, 10, 1, 1, 0, 0, 0, 252, 1,
    17, 0, 252, 1, 4, 1, 7, 0, 252, 0, 253, 1, 7, 1, 0, 0, 0, 1, 8, 1, 0, 1, 8, 1, 10, 1, 13, 1, 20, 0, 0, 0, 252,
    1, 13, 1, 0, 255, 255
};
u8 lbl_1_data_68D9C[108] = {
    0, 66, 0, 85, 0, 232, 0, 222, 0, 17, 0, 233, 0, 224, 0, 222, 0, 17, 0, 232, 0, 244, 0, 17, 0, 221, 0, 220, 0,
    233, 0, 233, 0, 224, 0, 237, 0, 67, 0, 0, 0, 253, 1, 7, 1, 10, 0, 254, 1, 6, 1, 14, 0, 0, 1, 10, 1, 1, 0, 0, 0,
    252, 1, 17, 0, 252, 1, 4, 1, 7, 0, 252, 0, 253, 1, 7, 1, 0, 0, 0, 1, 8, 1, 0, 1, 8, 1, 10, 1, 13, 1, 20, 0, 0,
    0, 252, 1, 13, 1, 0, 255, 255, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_68E08[152] = {
    0, 232, 0, 231, 0, 221, 0, 108, 0, 0, 0, 235, 1, 10, 1, 18, 1, 0, 1, 13, 0, 0, 0, 235, 1, 13, 1, 10, 1, 14, 0,
    0, 0, 205, 0, 203, 0, 203, 0, 211, 0, 0, 1, 9, 1, 0, 1, 0, 0, 255, 1, 14, 0, 0, 0, 66, 0, 85, 0, 232, 0, 222, 0,
    17, 0, 233, 0, 224, 0, 222, 0, 17, 0, 232, 0, 244, 0, 17, 0, 239, 0, 234, 0, 239, 0, 220, 0, 231, 0, 17, 0, 221,
    0, 220, 0, 233, 0, 233, 0, 224, 0, 237, 0, 67, 0, 0, 1, 10, 1, 1, 0, 0, 1, 1, 1, 13, 1, 0, 1, 0, 0, 0, 0, 253,
    1, 7, 1, 10, 0, 254, 1, 6, 1, 14, 0, 0, 1, 15, 1, 10, 1, 15, 0, 252, 1, 7, 0, 4, 0, 0, 255, 255
};
u8 lbl_1_data_68EA0[96] = {
    0, 220, 1, 9, 1, 20, 0, 0, 1, 0, 1, 19, 1, 4, 1, 14, 1, 15, 1, 4, 1, 9, 1, 2, 0, 0, 0, 232, 0, 231, 0, 221, 0,
    108, 0, 0, 0, 235, 1, 10, 1, 18, 1, 0, 1, 13, 0, 0, 0, 235, 1, 13, 1, 10, 1, 14, 0, 0, 0, 205, 0, 203, 0, 203,
    0, 211, 0, 0, 0, 223, 0, 252, 1, 15, 0, 252, 0, 0, 0, 254, 0, 252, 1, 9, 0, 0, 0, 253, 1, 0, 255, 255, 0, 0, 0,
    0
};
u8 lbl_1_data_68F00[72] = { /* Loading failed. The file is broken. */
    0, 231, 1, 10, 0, 252, 0, 255, 1, 4, 1, 9, 1, 2, 0, 0, 1, 1, 0, 252, 1, 4, 1, 7, 1, 0, 0, 255, 0, 4, 0, 0, 0,
    239, 1, 3, 1, 0, 0, 0, 1, 1, 1, 4, 1, 7, 1, 0, 0, 0, 1, 4, 1, 14, 0, 0, 0, 253, 1, 13, 1, 10, 1, 6, 1, 0, 1, 9,
    0, 4, 255, 255
};
u8 lbl_1_data_68F48[60] = { /* Do you want to load it again? */
    0, 223, 1, 10, 0, 0, 1, 20, 1, 10, 1, 16, 0, 0, 1, 18, 0, 252, 1, 9, 1, 15, 0, 0, 1, 15, 1, 10, 0, 0, 1, 7, 1,
    10, 0, 252, 0, 255, 0, 0, 1, 4, 1, 15, 0, 0, 0, 252, 1, 2, 0, 252, 1, 4, 1, 9, 0, 8, 255, 255
};
u8 lbl_1_data_68F84[78] = { /* Loading failed. The data is corrupted. */
    0, 231, 1, 10, 0, 252, 0, 255, 1, 4, 1, 9, 1, 2, 0, 0, 1, 1, 0, 252, 1, 4, 1, 7, 1, 0, 0, 255, 0, 4, 0, 0, 0,
    239, 1, 3, 1, 0, 0, 0, 0, 255, 0, 252, 1, 15, 0, 252, 0, 0, 1, 4, 1, 14, 0, 0, 0, 254, 1, 10, 1, 13, 1, 13, 1,
    16, 1, 11, 1, 15, 1, 0, 0, 255, 0, 4, 255, 255
};
u8 lbl_1_data_68FD4[100] = { /* Loading Main Data failed. The data is corrupted. */
    0, 231, 1, 10, 0, 252, 0, 255, 1, 4, 1, 9, 1, 2, 0, 0, 0, 232, 0, 252, 1, 4, 1, 9, 0, 0, 0, 223, 0, 252, 1, 15,
    0, 252, 0, 0, 1, 1, 0, 252, 1, 4, 1, 7, 1, 0, 0, 255, 0, 4, 0, 0, 0, 239, 1, 3, 1, 0, 0, 0, 0, 255, 0, 252, 1,
    15, 0, 252, 0, 0, 1, 4, 1, 14, 0, 0, 0, 254, 1, 10, 1, 13, 1, 13, 1, 16, 1, 11, 1, 15, 1, 0, 0, 255, 0, 4, 255,
    255, 0, 0
};
u8 lbl_1_data_69038[48] = { /* The data is corrupted. */
    0, 239, 1, 3, 1, 0, 0, 0, 0, 255, 0, 252, 1, 15, 0, 252, 0, 0, 1, 4, 1, 14, 0, 0, 0, 254, 1, 10, 1, 13, 1, 13,
    1, 16, 1, 11, 1, 15, 1, 0, 0, 255, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_69068[72] = { /* Save failed. The file is broken. */
    0, 238, 0, 252, 1, 17, 1, 0, 0, 0, 1, 1, 0, 252, 1, 4, 1, 7, 1, 0, 0, 255, 0, 4, 0, 0, 0, 239, 1, 3, 1, 0, 0, 0,
    1, 1, 1, 4, 1, 7, 1, 0, 0, 0, 1, 4, 1, 14, 0, 0, 0, 253, 1, 13, 1, 10, 1, 6, 1, 0, 1, 9, 0, 4, 255, 255, 0, 0,
    0, 0, 0, 0
};
u8 lbl_1_data_690B0[64] = { /* Do you want to create it again? */
    0, 223, 1, 10, 0, 0, 1, 20, 1, 10, 1, 16, 0, 0, 1, 18, 0, 252, 1, 9, 1, 15, 0, 0, 1, 15, 1, 10, 0, 0, 0, 254, 1,
    13, 1, 0, 0, 252, 1, 15, 1, 0, 0, 0, 1, 4, 1, 15, 0, 0, 0, 252, 1, 2, 0, 252, 1, 4, 1, 9, 0, 8, 255, 255
};
u8 lbl_1_data_690F0[80] = { /* Save failed. The saving data is broken. */
    0, 238, 0, 252, 1, 17, 1, 0, 0, 0, 1, 1, 0, 252, 1, 4, 1, 7, 1, 0, 0, 255, 0, 4, 0, 0, 0, 239, 1, 3, 1, 0, 0, 0,
    1, 14, 0, 252, 1, 17, 1, 4, 1, 9, 1, 2, 0, 0, 0, 255, 0, 252, 1, 15, 0, 252, 0, 0, 1, 4, 1, 14, 0, 0, 0, 253, 1,
    13, 1, 10, 1, 6, 1, 0, 1, 9, 0, 4, 255, 255
};
u8 lbl_1_data_69140[64] = { /* Is broken saving data deleted? */
    0, 228, 1, 14, 0, 0, 0, 253, 1, 13, 1, 10, 1, 6, 1, 0, 1, 9, 0, 0, 1, 14, 0, 252, 1, 17, 1, 4, 1, 9, 1, 2, 0, 0,
    0, 255, 0, 252, 1, 15, 0, 252, 0, 0, 0, 255, 1, 0, 1, 7, 1, 0, 1, 15, 1, 0, 0, 255, 0, 8, 255, 255, 0, 0
};
u8 lbl_1_data_69180[120] = { /* Unable to create player because the player data is full. */
    0, 240, 1, 9, 0, 252, 0, 253, 1, 7, 1, 0, 0, 0, 1, 15, 1, 10, 0, 0, 0, 254, 1, 13, 1, 0, 0, 252, 1, 15, 1, 0, 0,
    0, 1, 11, 1, 7, 0, 252, 1, 20, 1, 0, 1, 13, 0, 0, 0, 253, 1, 0, 0, 254, 0, 252, 1, 16, 1, 14, 1, 0, 0, 0, 1, 15,
    1, 3, 1, 0, 0, 0, 1, 11, 1, 7, 0, 252, 1, 20, 1, 0, 1, 13, 0, 0, 0, 255, 0, 252, 1, 15, 0, 252, 0, 0, 1, 4, 1,
    14, 0, 0, 1, 1, 1, 16, 1, 7, 1, 7, 0, 4, 255, 255, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_691F8[72] = { /* Please delete unwanted player data. */
    0, 235, 1, 7, 1, 0, 0, 252, 1, 14, 1, 0, 0, 0, 0, 255, 1, 0, 1, 7, 1, 0, 1, 15, 1, 0, 0, 0, 1, 16, 1, 9, 1, 18,
    0, 252, 1, 9, 1, 15, 1, 0, 0, 255, 0, 0, 1, 11, 1, 7, 0, 252, 1, 20, 1, 0, 1, 13, 0, 0, 0, 255, 0, 252, 1, 15,
    0, 252, 0, 4, 255, 255
};
u8 lbl_1_data_69240[120] = { /* Unable to create player because the fielder data is full. */
    0, 240, 1, 9, 0, 252, 0, 253, 1, 7, 1, 0, 0, 0, 1, 15, 1, 10, 0, 0, 0, 254, 1, 13, 1, 0, 0, 252, 1, 15, 1, 0, 0,
    0, 1, 11, 1, 7, 0, 252, 1, 20, 1, 0, 1, 13, 0, 0, 0, 253, 1, 0, 0, 254, 0, 252, 1, 16, 1, 14, 1, 0, 0, 0, 1, 15,
    1, 3, 1, 0, 0, 0, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 1, 0, 1, 13, 0, 0, 0, 255, 0, 252, 1, 15, 0, 252, 0, 0, 1, 4,
    1, 14, 0, 0, 1, 1, 1, 16, 1, 7, 1, 7, 0, 4, 0, 0, 255, 255, 0, 0
};
u8 lbl_1_data_692B8[76] = { /* Please delete unwanted fielder data. */
    0, 235, 1, 7, 1, 0, 0, 252, 1, 14, 1, 0, 0, 0, 0, 255, 1, 0, 1, 7, 1, 0, 1, 15, 1, 0, 0, 0, 1, 16, 1, 9, 1, 18,
    0, 252, 1, 9, 1, 15, 1, 0, 0, 255, 0, 0, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 1, 0, 1, 13, 0, 0, 0, 255, 0, 252, 1,
    15, 0, 252, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_69304[116] = { /* Unable to create player because the pitcher data is full. */
    0, 240, 1, 9, 0, 252, 0, 253, 1, 7, 1, 0, 0, 0, 1, 15, 1, 10, 0, 0, 0, 254, 1, 13, 1, 0, 0, 252, 1, 15, 1, 0, 0,
    0, 1, 11, 1, 7, 0, 252, 1, 20, 1, 0, 1, 13, 0, 0, 0, 253, 1, 0, 0, 254, 0, 252, 1, 16, 1, 14, 1, 0, 0, 0, 1, 15,
    1, 3, 1, 0, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 1, 0, 1, 13, 0, 0, 0, 255, 0, 252, 1, 15, 0, 252, 0, 0, 1,
    4, 1, 14, 0, 0, 1, 1, 1, 16, 1, 7, 1, 7, 0, 4, 255, 255
};
u8 lbl_1_data_69378[76] = { /* Please delete unwanted pitcher data. */
    0, 235, 1, 7, 1, 0, 0, 252, 1, 14, 1, 0, 0, 0, 0, 255, 1, 0, 1, 7, 1, 0, 1, 15, 1, 0, 0, 0, 1, 16, 1, 9, 1, 18,
    0, 252, 1, 9, 1, 15, 1, 0, 0, 255, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 1, 0, 1, 13, 0, 0, 0, 255, 0, 252, 1,
    15, 0, 252, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_693C4[52] = { /* The player data is full. */
    0, 239, 1, 3, 1, 0, 0, 0, 1, 11, 1, 7, 0, 252, 1, 20, 1, 0, 1, 13, 0, 0, 0, 255, 0, 252, 1, 15, 0, 252, 0, 0, 1,
    4, 1, 14, 0, 0, 1, 1, 1, 16, 1, 7, 1, 7, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_693F8[72] = { /* To create players in Success Mode, */
    0, 239, 1, 10, 0, 0, 0, 254, 1, 13, 1, 0, 0, 252, 1, 15, 1, 0, 0, 0, 1, 11, 1, 7, 0, 252, 1, 20, 1, 0, 1, 13, 1,
    14, 0, 0, 1, 4, 1, 9, 0, 0, 0, 238, 1, 16, 0, 254, 0, 254, 1, 0, 1, 14, 1, 14, 0, 0, 0, 232, 1, 10, 0, 255, 1,
    0, 0, 3, 0, 0, 255, 255
};
u8 lbl_1_data_69440[72] = { /* please delete unwanted player data. */
    1, 11, 1, 7, 1, 0, 0, 252, 1, 14, 1, 0, 0, 0, 0, 255, 1, 0, 1, 7, 1, 0, 1, 15, 1, 0, 0, 0, 1, 16, 1, 9, 1, 18,
    0, 252, 1, 9, 1, 15, 1, 0, 0, 255, 0, 0, 1, 11, 1, 7, 0, 252, 1, 20, 1, 0, 1, 13, 0, 0, 0, 255, 0, 252, 1, 15,
    0, 252, 0, 4, 255, 255
};
u8 lbl_1_data_69488[100] = { /* There is no space available for the fielder data. */
    0, 239, 1, 3, 1, 0, 1, 13, 1, 0, 0, 0, 1, 4, 1, 14, 0, 0, 1, 9, 1, 10, 0, 0, 1, 14, 1, 11, 0, 252, 0, 254, 1, 0,
    0, 0, 0, 252, 1, 17, 0, 252, 1, 4, 1, 7, 0, 252, 0, 253, 1, 7, 1, 0, 0, 0, 1, 1, 1, 10, 1, 13, 0, 0, 1, 15, 1,
    3, 1, 0, 0, 0, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 1, 0, 1, 13, 0, 0, 0, 255, 0, 252, 1, 15, 0, 252, 0, 4, 255, 255
};
u8 lbl_1_data_694EC[76] = { /* please delete unwanted fielder data. */
    1, 11, 1, 7, 1, 0, 0, 252, 1, 14, 1, 0, 0, 0, 0, 255, 1, 0, 1, 7, 1, 0, 1, 15, 1, 0, 0, 0, 1, 16, 1, 9, 1, 18,
    0, 252, 1, 9, 1, 15, 1, 0, 0, 255, 0, 0, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 1, 0, 1, 13, 0, 0, 0, 255, 0, 252, 1,
    15, 0, 252, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_69538[100] = { /* There is no space available for the pitcher data. */
    0, 239, 1, 3, 1, 0, 1, 13, 1, 0, 0, 0, 1, 4, 1, 14, 0, 0, 1, 9, 1, 10, 0, 0, 1, 14, 1, 11, 0, 252, 0, 254, 1, 0,
    0, 0, 0, 252, 1, 17, 0, 252, 1, 4, 1, 7, 0, 252, 0, 253, 1, 7, 1, 0, 0, 0, 1, 1, 1, 10, 1, 13, 0, 0, 1, 15, 1,
    3, 1, 0, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 1, 0, 1, 13, 0, 0, 0, 255, 0, 252, 1, 15, 0, 252, 0, 4, 255,
    255
};
u8 lbl_1_data_6959C[70] = { /* To create players in Success Mode, */
    0, 239, 1, 10, 0, 0, 0, 254, 1, 13, 1, 0, 0, 252, 1, 15, 1, 0, 0, 0, 1, 11, 1, 7, 0, 252, 1, 20, 1, 0, 1, 13, 1,
    14, 0, 0, 1, 4, 1, 9, 0, 0, 0, 238, 1, 16, 0, 254, 0, 254, 1, 0, 1, 14, 1, 14, 0, 0, 0, 232, 1, 10, 0, 255, 1,
    0, 0, 3, 255, 255
};
u8 lbl_1_data_695E4[76] = { /* please delete unwanted pitcher data. */
    1, 11, 1, 7, 1, 0, 0, 252, 1, 14, 1, 0, 0, 0, 0, 255, 1, 0, 1, 7, 1, 0, 1, 15, 1, 0, 0, 0, 1, 16, 1, 9, 1, 18,
    0, 252, 1, 9, 1, 15, 1, 0, 0, 255, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 1, 0, 1, 13, 0, 0, 0, 255, 0, 252, 1,
    15, 0, 252, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_69630[40] = { /* Do not change your */
    0, 223, 1, 10, 0, 0, 1, 9, 1, 10, 1, 15, 0, 0, 0, 254, 1, 3, 0, 252, 1, 9, 1, 2, 1, 0, 0, 0, 1, 20, 1, 10, 1,
    16, 1, 13, 255, 255, 0, 0
};
u8 lbl_1_data_69658[36] = { /* Wii system memory */
    0, 242, 1, 4, 1, 4, 0, 0, 1, 14, 1, 20, 1, 14, 1, 15, 1, 0, 1, 8, 0, 0, 1, 8, 1, 0, 1, 8, 1, 10, 1, 13, 1, 20,
    255, 255
};
u8 lbl_1_data_6967C[44] = { /* during Success Mode. */
    0, 255, 1, 16, 1, 13, 1, 4, 1, 9, 1, 2, 0, 0, 0, 238, 1, 16, 0, 254, 0, 254, 1, 0, 1, 14, 1, 14, 0, 0, 0, 232,
    1, 10, 0, 255, 1, 0, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_696A8[72] = { /* To stop play, be sure to exit using */
    0, 239, 1, 10, 0, 0, 1, 14, 1, 15, 1, 10, 1, 11, 0, 0, 1, 11, 1, 7, 0, 252, 1, 20, 0, 3, 0, 0, 0, 253, 1, 0, 0,
    0, 1, 14, 1, 16, 1, 13, 1, 0, 0, 0, 1, 15, 1, 10, 0, 0, 1, 0, 1, 19, 1, 4, 1, 15, 0, 0, 1, 16, 1, 14, 1, 4, 1,
    9, 1, 2, 255, 255
};
u8 lbl_1_data_696F0[48] = { /* the menus in "System". */
    1, 15, 1, 3, 1, 0, 0, 0, 1, 8, 1, 0, 1, 9, 1, 16, 1, 14, 0, 0, 1, 4, 1, 9, 0, 0, 0, 10, 0, 238, 1, 20, 1, 14, 1,
    15, 1, 0, 1, 8, 0, 10, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_69720[104] = { /* Do not reset or switch off the console during play. */
    0, 223, 1, 10, 0, 0, 1, 9, 1, 10, 1, 15, 0, 0, 1, 13, 1, 0, 1, 14, 1, 0, 1, 15, 0, 0, 1, 10, 1, 13, 0, 0, 1, 14,
    1, 18, 1, 4, 1, 15, 0, 254, 1, 3, 0, 0, 1, 10, 1, 1, 1, 1, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 254, 1, 10, 1, 9,
    1, 14, 1, 10, 1, 7, 1, 0, 0, 0, 0, 255, 1, 16, 1, 13, 1, 4, 1, 9, 1, 2, 0, 0, 1, 11, 1, 7, 0, 252, 1, 20, 0, 4,
    255, 255
};
u8 lbl_1_data_69788[76] = { /* Do you want to load all data used by */
    0, 223, 1, 10, 0, 0, 1, 20, 1, 10, 1, 16, 0, 0, 1, 18, 0, 252, 1, 9, 1, 15, 0, 0, 1, 15, 1, 10, 0, 0, 1, 7, 1,
    10, 0, 252, 0, 255, 0, 0, 0, 252, 1, 7, 1, 7, 0, 0, 0, 255, 0, 252, 1, 15, 0, 252, 0, 0, 1, 16, 1, 14, 1, 0, 0,
    255, 0, 0, 0, 253, 1, 20, 0, 0, 255, 255
};
u8 lbl_1_data_697D4[68] = {
    0, 232, 0, 252, 1, 4, 1, 9, 0, 0, 0, 223, 0, 252, 1, 15, 0, 252, 0, 0, 1, 10, 1, 1, 0, 0, 0, 232, 0, 231, 0,
    221, 0, 108, 0, 0, 0, 235, 1, 10, 1, 18, 1, 0, 1, 13, 0, 0, 0, 235, 1, 13, 1, 10, 1, 14, 0, 0, 0, 205, 0, 203,
    0, 203, 0, 211, 255, 255
};
u8 lbl_1_data_69818[48] = { /* from Wii system memory? */
    1, 1, 1, 13, 1, 10, 1, 8, 0, 0, 0, 242, 1, 4, 1, 4, 0, 0, 1, 14, 1, 20, 1, 14, 1, 15, 1, 0, 1, 8, 0, 0, 1, 8, 1,
    0, 1, 8, 1, 10, 1, 13, 1, 20, 0, 8, 255, 255
};
u8 lbl_1_data_69848[80] = { /* Do you want to load all data used by */
    0, 223, 1, 10, 0, 0, 1, 20, 1, 10, 1, 16, 0, 0, 1, 18, 0, 252, 1, 9, 1, 15, 0, 0, 1, 15, 1, 10, 0, 0, 1, 7, 1,
    10, 0, 252, 0, 255, 0, 0, 0, 252, 1, 7, 1, 7, 0, 0, 0, 255, 0, 252, 1, 15, 0, 252, 0, 0, 1, 16, 1, 14, 1, 0, 0,
    255, 0, 0, 0, 253, 1, 20, 255, 255, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_69898[72] = { /* Unable to create player because the */
    0, 240, 1, 9, 0, 252, 0, 253, 1, 7, 1, 0, 0, 0, 1, 15, 1, 10, 0, 0, 0, 254, 1, 13, 1, 0, 0, 252, 1, 15, 1, 0, 0,
    0, 1, 11, 1, 7, 0, 252, 1, 20, 1, 0, 1, 13, 0, 0, 0, 253, 1, 0, 0, 254, 0, 252, 1, 16, 1, 14, 1, 0, 0, 0, 1, 15,
    1, 3, 1, 0, 255, 255
};
u8 lbl_1_data_698E0[44] = { /* pitcher data is full. */
    1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 1, 0, 1, 13, 0, 0, 0, 255, 0, 252, 1, 15, 0, 252, 0, 0, 1, 4, 1, 14, 0, 0, 1,
    1, 1, 16, 1, 7, 1, 7, 0, 4, 255, 255
};
u8 lbl_1_data_6990C[76] = { /* Unable to create player because the */
    0, 240, 1, 9, 0, 252, 0, 253, 1, 7, 1, 0, 0, 0, 1, 15, 1, 10, 0, 0, 0, 254, 1, 13, 1, 0, 0, 252, 1, 15, 1, 0, 0,
    0, 1, 11, 1, 7, 0, 252, 1, 20, 1, 0, 1, 13, 0, 0, 0, 253, 1, 0, 0, 254, 0, 252, 1, 16, 1, 14, 1, 0, 0, 0, 1, 15,
    1, 3, 1, 0, 0, 0, 255, 255, 0, 0
};
u8 lbl_1_data_69958[44] = { /* fielder data is full. */
    1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 1, 0, 1, 13, 0, 0, 0, 255, 0, 252, 1, 15, 0, 252, 0, 0, 1, 4, 1, 14, 0, 0, 1, 1,
    1, 16, 1, 7, 1, 7, 0, 4, 255, 255
};
u8 lbl_1_data_69984[36] = { /* Load player data? */
    0, 231, 1, 10, 0, 252, 0, 255, 0, 0, 1, 11, 1, 7, 0, 252, 1, 20, 1, 0, 1, 13, 0, 0, 0, 255, 0, 252, 1, 15, 0,
    252, 0, 8, 255, 255
};
u8 lbl_1_data_699A8[48] = { /* Load Arrange Team data? */
    0, 231, 1, 10, 0, 252, 0, 255, 0, 0, 0, 220, 1, 13, 1, 13, 0, 252, 1, 9, 1, 2, 1, 0, 0, 0, 0, 239, 1, 0, 0, 252,
    1, 8, 0, 0, 0, 255, 0, 252, 1, 15, 0, 252, 0, 8, 255, 255
};
u8 lbl_1_data_699D8[48] = { /* Player data not found. */
    0, 235, 1, 7, 0, 252, 1, 20, 1, 0, 1, 13, 0, 0, 0, 255, 0, 252, 1, 15, 0, 252, 0, 0, 1, 9, 1, 10, 1, 15, 0, 0,
    1, 1, 1, 10, 1, 16, 1, 9, 0, 255, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_69A08[72] = { /* Unable to find Matchup option data. */
    0, 240, 1, 9, 0, 252, 0, 253, 1, 7, 1, 0, 0, 0, 1, 15, 1, 10, 0, 0, 1, 1, 1, 4, 1, 9, 0, 255, 0, 0, 0, 232, 0,
    252, 1, 15, 0, 254, 1, 3, 1, 16, 1, 11, 0, 0, 1, 10, 1, 11, 1, 15, 1, 4, 1, 10, 1, 9, 0, 0, 0, 255, 0, 252, 1,
    15, 0, 252, 0, 4, 255, 255
};
u8 lbl_1_data_69A50[76] = { /* Unable to find Practice option data. */
    0, 240, 1, 9, 0, 252, 0, 253, 1, 7, 1, 0, 0, 0, 1, 15, 1, 10, 0, 0, 1, 1, 1, 4, 1, 9, 0, 255, 0, 0, 0, 235, 1,
    13, 0, 252, 0, 254, 1, 15, 1, 4, 0, 254, 1, 0, 0, 0, 1, 10, 1, 11, 1, 15, 1, 4, 1, 10, 1, 9, 0, 0, 0, 255, 0,
    252, 1, 15, 0, 252, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_69A9C[76] = { /* Unable to find Exhibition setup data. */
    0, 240, 1, 9, 0, 252, 0, 253, 1, 7, 1, 0, 0, 0, 1, 15, 1, 10, 0, 0, 1, 1, 1, 4, 1, 9, 0, 255, 0, 0, 0, 224, 1,
    19, 1, 3, 1, 4, 0, 253, 1, 4, 1, 15, 1, 4, 1, 10, 1, 9, 0, 0, 1, 14, 1, 0, 1, 15, 1, 16, 1, 11, 0, 0, 0, 255, 0,
    252, 1, 15, 0, 252, 0, 4, 255, 255
};
u8 lbl_1_data_69AE8[72] = { /* Unable to find Practice setup data. */
    0, 240, 1, 9, 0, 252, 0, 253, 1, 7, 1, 0, 0, 0, 1, 15, 1, 10, 0, 0, 1, 1, 1, 4, 1, 9, 0, 255, 0, 0, 0, 235, 1,
    13, 0, 252, 0, 254, 1, 15, 1, 4, 0, 254, 1, 0, 0, 0, 1, 14, 1, 0, 1, 15, 1, 16, 1, 11, 0, 0, 0, 255, 0, 252, 1,
    15, 0, 252, 0, 4, 255, 255
};
u8 lbl_1_data_69B30[56] = { /* Unable to find Season Data. */
    0, 240, 1, 9, 0, 252, 0, 253, 1, 7, 1, 0, 0, 0, 1, 15, 1, 10, 0, 0, 1, 1, 1, 4, 1, 9, 0, 255, 0, 0, 0, 238, 1,
    0, 0, 252, 1, 14, 1, 10, 1, 9, 0, 0, 0, 223, 0, 252, 1, 15, 0, 252, 0, 4, 255, 255
};
u8 lbl_1_data_69B68[72] = { /* Unable to find Arrange Team data. */
    0, 240, 1, 9, 0, 252, 0, 253, 1, 7, 1, 0, 0, 0, 1, 15, 1, 10, 0, 0, 1, 1, 1, 4, 1, 9, 0, 255, 0, 0, 0, 220, 1,
    13, 1, 13, 0, 252, 1, 9, 1, 2, 1, 0, 0, 0, 0, 239, 1, 0, 0, 252, 1, 8, 0, 0, 0, 255, 0, 252, 1, 15, 0, 252, 0,
    4, 255, 255, 0, 0, 0, 0
};
u8 lbl_1_data_69BB0[56] = { /* Unable to find League data. */
    0, 240, 1, 9, 0, 252, 0, 253, 1, 7, 1, 0, 0, 0, 1, 15, 1, 10, 0, 0, 1, 1, 1, 4, 1, 9, 0, 255, 0, 0, 0, 231, 1,
    0, 0, 252, 1, 2, 1, 16, 1, 0, 0, 0, 0, 255, 0, 252, 1, 15, 0, 252, 0, 4, 255, 255
};
u8 lbl_1_data_69BE8[72] = { /* Unable to find Home Run Derby data. */
    0, 240, 1, 9, 0, 252, 0, 253, 1, 7, 1, 0, 0, 0, 1, 15, 1, 10, 0, 0, 1, 1, 1, 4, 1, 9, 0, 255, 0, 0, 0, 227, 1,
    10, 1, 8, 1, 0, 0, 0, 0, 237, 1, 16, 1, 9, 0, 0, 0, 223, 1, 0, 1, 13, 0, 253, 1, 20, 0, 0, 0, 255, 0, 252, 1,
    15, 0, 252, 0, 4, 255, 255
};
u8 lbl_1_data_69C30[72] = { /* Unable to find sound setup data. */
    0, 240, 1, 9, 0, 252, 0, 253, 1, 7, 1, 0, 0, 0, 1, 15, 1, 10, 0, 0, 1, 1, 1, 4, 1, 9, 0, 255, 0, 0, 1, 14, 1,
    10, 1, 16, 1, 9, 0, 255, 0, 0, 1, 14, 1, 0, 1, 15, 1, 16, 1, 11, 0, 0, 0, 255, 0, 252, 1, 15, 0, 252, 0, 4, 255,
    255, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_69C78[56] = { /* Unable to find player data. */
    0, 240, 1, 9, 0, 252, 0, 253, 1, 7, 1, 0, 0, 0, 1, 15, 1, 10, 0, 0, 1, 1, 1, 4, 1, 9, 0, 255, 0, 0, 1, 11, 1, 7,
    0, 252, 1, 20, 1, 0, 1, 13, 0, 0, 0, 255, 0, 252, 1, 15, 0, 252, 0, 4, 255, 255
};
u8 lbl_1_data_69CB0[48] = { /* The Main Data file of */
    0, 239, 1, 3, 1, 0, 0, 0, 0, 232, 0, 252, 1, 4, 1, 9, 0, 0, 0, 223, 0, 252, 1, 15, 0, 252, 0, 0, 1, 1, 1, 4, 1,
    7, 1, 0, 0, 0, 1, 10, 1, 1, 255, 255, 0, 0, 0, 0
};
u8 lbl_1_data_69CE0[72] = {
    0, 232, 0, 231, 0, 221, 0, 108, 0, 0, 0, 235, 1, 10, 1, 18, 1, 0, 1, 13, 0, 0, 0, 235, 1, 13, 1, 10, 1, 14, 0,
    0, 0, 205, 0, 203, 0, 203, 0, 211, 0, 0, 0, 255, 1, 10, 1, 0, 1, 14, 1, 9, 0, 38, 1, 15, 0, 0, 1, 0, 1, 19, 1,
    4, 1, 14, 1, 15, 0, 4, 255, 255
};
u8 lbl_1_data_69D28[56] = { /* The Season Data file of */
    0, 239, 1, 3, 1, 0, 0, 0, 0, 238, 1, 0, 0, 252, 1, 14, 1, 10, 1, 9, 0, 0, 0, 223, 0, 252, 1, 15, 0, 252, 0, 0,
    1, 1, 1, 4, 1, 7, 1, 0, 0, 0, 1, 10, 1, 1, 0, 0, 255, 255, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_69D60[48] = { /* The Season Data file of */
    0, 239, 1, 3, 1, 0, 0, 0, 0, 238, 1, 0, 0, 252, 1, 14, 1, 10, 1, 9, 0, 0, 0, 223, 0, 252, 1, 15, 0, 252, 0, 0,
    1, 1, 1, 4, 1, 7, 1, 0, 0, 0, 1, 10, 1, 1, 255, 255
};
u8 lbl_1_data_69D90[56] = {
    0, 239, 1, 3, 1, 0, 0, 0, 0, 232, 0, 231, 0, 221, 0, 108, 0, 0, 0, 231, 1, 4, 1, 1, 1, 0, 0, 0, 0, 223, 0, 252,
    1, 15, 0, 252, 0, 0, 1, 1, 1, 4, 1, 7, 1, 0, 0, 0, 1, 10, 1, 1, 0, 0, 255, 255
};
u8 lbl_1_data_69DC8[56] = {
    0, 239, 1, 3, 1, 0, 0, 0, 0, 232, 0, 231, 0, 221, 0, 108, 0, 0, 0, 231, 1, 4, 1, 1, 1, 0, 0, 0, 0, 223, 0, 252,
    1, 15, 0, 252, 0, 0, 1, 1, 1, 4, 1, 7, 1, 0, 0, 0, 1, 10, 1, 1, 255, 255, 0, 0
};
u8 lbl_1_data_69E00[48] = { /* The Main Data file and */
    0, 239, 1, 3, 1, 0, 0, 0, 0, 232, 0, 252, 1, 4, 1, 9, 0, 0, 0, 223, 0, 252, 1, 15, 0, 252, 0, 0, 1, 1, 1, 4, 1,
    7, 1, 0, 0, 0, 0, 252, 1, 9, 0, 255, 255, 255, 0, 0
};
u8 lbl_1_data_69E30[56] = { /* the Season Data file of */
    1, 15, 1, 3, 1, 0, 0, 0, 0, 238, 1, 0, 0, 252, 1, 14, 1, 10, 1, 9, 0, 0, 0, 223, 0, 252, 1, 15, 0, 252, 0, 0, 1,
    1, 1, 4, 1, 7, 1, 0, 0, 0, 1, 10, 1, 1, 0, 0, 255, 255, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_69E68[48] = { /* the Season Data file of */
    1, 15, 1, 3, 1, 0, 0, 0, 0, 238, 1, 0, 0, 252, 1, 14, 1, 10, 1, 9, 0, 0, 0, 223, 0, 252, 1, 15, 0, 252, 0, 0, 1,
    1, 1, 4, 1, 7, 1, 0, 0, 0, 1, 10, 1, 1, 255, 255
};
u8 lbl_1_data_69E98[56] = {
    1, 15, 1, 3, 1, 0, 0, 0, 0, 232, 0, 231, 0, 221, 0, 108, 0, 0, 0, 231, 1, 4, 1, 1, 1, 0, 0, 0, 0, 223, 0, 252,
    1, 15, 0, 252, 0, 0, 1, 1, 1, 4, 1, 7, 1, 0, 0, 0, 1, 10, 1, 1, 0, 0, 255, 255
};
u8 lbl_1_data_69ED0[56] = {
    1, 15, 1, 3, 1, 0, 0, 0, 0, 232, 0, 231, 0, 221, 0, 108, 0, 0, 0, 231, 1, 4, 1, 1, 1, 0, 0, 0, 0, 223, 0, 252,
    1, 15, 0, 252, 0, 0, 1, 1, 1, 4, 1, 7, 1, 0, 0, 0, 1, 10, 1, 1, 255, 255, 0, 0
};
u8 lbl_1_data_69F08[52] = { /* The Season Data file and */
    0, 239, 1, 3, 1, 0, 0, 0, 0, 238, 1, 0, 0, 252, 1, 14, 1, 10, 1, 9, 0, 0, 0, 223, 0, 252, 1, 15, 0, 252, 0, 0,
    1, 1, 1, 4, 1, 7, 1, 0, 0, 0, 0, 252, 1, 9, 0, 255, 255, 255, 0, 0
};
u8 lbl_1_data_69F3C[68] = { /* Saved Main Data already exists on */
    0, 238, 0, 252, 1, 17, 1, 0, 0, 255, 0, 0, 0, 232, 0, 252, 1, 4, 1, 9, 0, 0, 0, 223, 0, 252, 1, 15, 0, 252, 0,
    0, 0, 252, 1, 7, 1, 13, 1, 0, 0, 252, 0, 255, 1, 20, 0, 0, 1, 0, 1, 19, 1, 4, 1, 14, 1, 15, 1, 14, 0, 0, 1, 10,
    1, 9, 255, 255
};
u8 lbl_1_data_69F80[72] = { /* Do you want to overwrite this data? */
    0, 223, 1, 10, 0, 0, 1, 20, 1, 10, 1, 16, 0, 0, 1, 18, 0, 252, 1, 9, 1, 15, 0, 0, 1, 15, 1, 10, 0, 0, 1, 10, 1,
    17, 1, 0, 1, 13, 1, 18, 1, 13, 1, 4, 1, 15, 1, 0, 0, 0, 1, 15, 1, 3, 1, 4, 1, 14, 0, 0, 0, 255, 0, 252, 1, 15,
    0, 252, 0, 8, 255, 255
};
u8 lbl_1_data_69FC8[64] = { /* The Main Data already exists in */
    0, 239, 1, 3, 1, 0, 0, 0, 0, 232, 0, 252, 1, 4, 1, 9, 0, 0, 0, 223, 0, 252, 1, 15, 0, 252, 0, 0, 0, 252, 1, 7,
    1, 13, 1, 0, 0, 252, 0, 255, 1, 20, 0, 0, 1, 0, 1, 19, 1, 4, 1, 14, 1, 15, 1, 14, 0, 0, 1, 4, 1, 9, 255, 255
};
u8 lbl_1_data_6A008[48] = { /* the Wii system memory. */
    1, 15, 1, 3, 1, 0, 0, 0, 0, 242, 1, 4, 1, 4, 0, 0, 1, 14, 1, 20, 1, 14, 1, 15, 1, 0, 1, 8, 0, 0, 1, 8, 1, 0, 1,
    8, 1, 10, 1, 13, 1, 20, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_6A038[72] = { /* Do you wish to overwrite this data? */
    0, 223, 1, 10, 0, 0, 1, 20, 1, 10, 1, 16, 0, 0, 1, 18, 1, 4, 1, 14, 1, 3, 0, 0, 1, 15, 1, 10, 0, 0, 1, 10, 1,
    17, 1, 0, 1, 13, 1, 18, 1, 13, 1, 4, 1, 15, 1, 0, 0, 0, 1, 15, 1, 3, 1, 4, 1, 14, 0, 0, 0, 255, 0, 252, 1, 15,
    0, 252, 0, 8, 255, 255
};
u8 lbl_1_data_6A080[96] = { /* Do you want to overwrite this data to Main Data */
    0, 223, 1, 10, 0, 0, 1, 20, 1, 10, 1, 16, 0, 0, 1, 18, 0, 252, 1, 9, 1, 15, 0, 0, 1, 15, 1, 10, 0, 0, 1, 10, 1,
    17, 1, 0, 1, 13, 1, 18, 1, 13, 1, 4, 1, 15, 1, 0, 0, 0, 1, 15, 1, 3, 1, 4, 1, 14, 0, 0, 0, 255, 0, 252, 1, 15,
    0, 252, 0, 0, 1, 15, 1, 10, 0, 0, 0, 232, 0, 252, 1, 4, 1, 9, 0, 0, 0, 223, 0, 252, 1, 15, 0, 252, 255, 255
};
u8 lbl_1_data_6A0E0[48] = { /* in Wii system memory ? */
    1, 4, 1, 9, 0, 0, 0, 242, 1, 4, 1, 4, 0, 0, 1, 14, 1, 20, 1, 14, 1, 15, 1, 0, 1, 8, 0, 0, 1, 8, 1, 0, 1, 8, 1,
    10, 1, 13, 1, 20, 0, 0, 0, 8, 255, 255, 0, 0
};
u8 lbl_1_data_6A110[96] = { /* Do you wish to overwrite this data to Main Data */
    0, 223, 1, 10, 0, 0, 1, 20, 1, 10, 1, 16, 0, 0, 1, 18, 1, 4, 1, 14, 1, 3, 0, 0, 1, 15, 1, 10, 0, 0, 1, 10, 1,
    17, 1, 0, 1, 13, 1, 18, 1, 13, 1, 4, 1, 15, 1, 0, 0, 0, 1, 15, 1, 3, 1, 4, 1, 14, 0, 0, 0, 255, 0, 252, 1, 15,
    0, 252, 0, 0, 1, 15, 1, 10, 0, 0, 0, 232, 0, 252, 1, 4, 1, 9, 0, 0, 0, 223, 0, 252, 1, 15, 0, 252, 255, 255
};
u8 lbl_1_data_6A170[72] = { /* Saved Season Data already exists on */
    0, 238, 0, 252, 1, 17, 1, 0, 0, 255, 0, 0, 0, 238, 1, 0, 0, 252, 1, 14, 1, 10, 1, 9, 0, 0, 0, 223, 0, 252, 1,
    15, 0, 252, 0, 0, 0, 252, 1, 7, 1, 13, 1, 0, 0, 252, 0, 255, 1, 20, 0, 0, 1, 0, 1, 19, 1, 4, 1, 14, 1, 15, 1,
    14, 0, 0, 1, 10, 1, 9, 255, 255
};
u8 lbl_1_data_6A1B8[20] = { 1, 4, 1, 9, 0, 0, 0, 238, 0, 231, 0, 234, 0, 239, 0, 0, 0, 220, 255, 255 }; /* in SLOT A */
u8 lbl_1_data_6A1CC[68] = { /* The Season Data already exists in */
    0, 239, 1, 3, 1, 0, 0, 0, 0, 238, 1, 0, 0, 252, 1, 14, 1, 10, 1, 9, 0, 0, 0, 223, 0, 252, 1, 15, 0, 252, 0, 0,
    0, 252, 1, 7, 1, 13, 1, 0, 0, 252, 0, 255, 1, 20, 0, 0, 1, 0, 1, 19, 1, 4, 1, 14, 1, 15, 1, 14, 0, 0, 1, 4, 1,
    9, 255, 255
};
u8 lbl_1_data_6A210[80] = {
    0, 238, 0, 252, 1, 17, 1, 0, 0, 255, 0, 0, 0, 232, 0, 231, 0, 221, 0, 108, 0, 0, 0, 231, 1, 4, 1, 1, 1, 0, 0, 0,
    0, 223, 0, 252, 1, 15, 0, 252, 0, 0, 0, 252, 1, 7, 1, 13, 1, 0, 0, 252, 0, 255, 1, 20, 0, 0, 1, 0, 1, 19, 1, 4,
    1, 14, 1, 15, 1, 14, 0, 0, 1, 10, 1, 9, 255, 255, 0, 0
};
u8 lbl_1_data_6A260[76] = {
    0, 239, 1, 3, 1, 0, 0, 0, 0, 232, 0, 231, 0, 221, 0, 108, 0, 0, 0, 231, 1, 4, 1, 1, 1, 0, 0, 0, 0, 223, 0, 252,
    1, 15, 0, 252, 0, 0, 0, 252, 1, 7, 1, 13, 1, 0, 0, 252, 0, 255, 1, 20, 0, 0, 1, 0, 1, 19, 1, 4, 1, 14, 1, 15, 1,
    14, 0, 0, 1, 4, 1, 9, 255, 255, 0, 0
};
u8 lbl_1_data_6A2AC[52] = { /* Save to Wii system memory */
    0, 238, 0, 252, 1, 17, 1, 0, 0, 0, 1, 15, 1, 10, 0, 0, 0, 242, 1, 4, 1, 4, 0, 0, 1, 14, 1, 20, 1, 14, 1, 15, 1,
    0, 1, 8, 0, 0, 1, 8, 1, 0, 1, 8, 1, 10, 1, 13, 1, 20, 255, 255
};
u8 lbl_1_data_6A2E0[28] = { /* in SLOT A and */
    1, 4, 1, 9, 0, 0, 0, 238, 0, 231, 0, 234, 0, 239, 0, 0, 0, 220, 0, 0, 0, 252, 1, 9, 0, 255, 255, 255
};
u8 lbl_1_data_6A2FC[38] = { /* quit Success Mode. */
    1, 12, 1, 16, 1, 4, 1, 15, 0, 0, 0, 238, 1, 16, 0, 254, 0, 254, 1, 0, 1, 14, 1, 14, 0, 0, 0, 232, 1, 10, 0, 255,
    1, 0, 0, 4, 255, 255
};
u8 lbl_1_data_6A324[28] = { /* Are you sure? */
    0, 220, 1, 13, 1, 0, 0, 0, 1, 20, 1, 10, 1, 16, 0, 0, 1, 14, 1, 16, 1, 13, 1, 0, 0, 8, 255, 255
};
u8 lbl_1_data_6A340[64] = { /* Save to Wii system memory and */
    0, 238, 0, 252, 1, 17, 1, 0, 0, 0, 1, 15, 1, 10, 0, 0, 0, 242, 1, 4, 1, 4, 0, 0, 1, 14, 1, 20, 1, 14, 1, 15, 1,
    0, 1, 8, 0, 0, 1, 8, 1, 0, 1, 8, 1, 10, 1, 13, 1, 20, 0, 0, 0, 252, 1, 9, 0, 255, 255, 255, 0, 0, 0, 0
};
u8 lbl_1_data_6A380[72] = { /* You will be unable to continue play */
    0, 244, 1, 10, 1, 16, 0, 0, 1, 18, 1, 4, 1, 7, 1, 7, 0, 0, 0, 253, 1, 0, 0, 0, 1, 16, 1, 9, 0, 252, 0, 253, 1,
    7, 1, 0, 0, 0, 1, 15, 1, 10, 0, 0, 0, 254, 1, 10, 1, 9, 1, 15, 1, 4, 1, 9, 1, 16, 1, 0, 0, 0, 1, 11, 1, 7, 0,
    252, 1, 20, 255, 255
};
u8 lbl_1_data_6A3C8[96] = { /* if you choose "Give Up" during Success Mode. */
    1, 4, 1, 1, 0, 0, 1, 20, 1, 10, 1, 16, 0, 0, 0, 254, 1, 3, 1, 10, 1, 10, 1, 14, 1, 0, 0, 0, 0, 10, 0, 226, 1, 4,
    1, 17, 1, 0, 0, 0, 0, 240, 1, 11, 0, 10, 0, 0, 0, 255, 1, 16, 1, 13, 1, 4, 1, 9, 1, 2, 0, 0, 0, 238, 1, 16, 0,
    254, 0, 254, 1, 0, 1, 14, 1, 14, 0, 0, 0, 232, 1, 10, 0, 255, 1, 0, 0, 4, 255, 255, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_6A428[88] = { /* Quit Success Mode without saving game data. */
    0, 236, 1, 16, 1, 4, 1, 15, 0, 0, 0, 238, 1, 16, 0, 254, 0, 254, 1, 0, 1, 14, 1, 14, 0, 0, 0, 232, 1, 10, 0,
    255, 1, 0, 0, 0, 1, 18, 1, 4, 1, 15, 1, 3, 1, 10, 1, 16, 1, 15, 0, 0, 1, 14, 0, 252, 1, 17, 1, 4, 1, 9, 1, 2, 0,
    0, 1, 2, 0, 252, 1, 8, 1, 0, 0, 0, 0, 255, 0, 252, 1, 15, 0, 252, 0, 4, 255, 255
};
u8 lbl_1_data_6A480[36] = { /* Is this alright? */
    0, 228, 1, 14, 0, 0, 1, 15, 1, 3, 1, 4, 1, 14, 0, 0, 0, 252, 1, 7, 1, 13, 1, 4, 1, 2, 1, 3, 1, 15, 0, 8, 255,
    255, 0, 0
};
u8 lbl_1_data_6A4A4[76] = { /* Now saving Success Mode startup data. */
    0, 233, 1, 10, 1, 18, 0, 0, 1, 14, 0, 252, 1, 17, 1, 4, 1, 9, 1, 2, 0, 0, 0, 238, 1, 16, 0, 254, 0, 254, 1, 0,
    1, 14, 1, 14, 0, 0, 0, 232, 1, 10, 0, 255, 1, 0, 0, 0, 1, 14, 1, 15, 0, 252, 1, 13, 1, 15, 1, 16, 1, 11, 0, 0,
    0, 255, 0, 252, 1, 15, 0, 252, 0, 4, 255, 255
};
u8 lbl_1_data_6A4F0[72] = { /* Saved Success Mode data was found. */
    0, 238, 0, 252, 1, 17, 1, 0, 0, 255, 0, 0, 0, 238, 1, 16, 0, 254, 0, 254, 1, 0, 1, 14, 1, 14, 0, 0, 0, 232, 1,
    10, 0, 255, 1, 0, 0, 0, 0, 255, 0, 252, 1, 15, 0, 252, 0, 0, 1, 18, 0, 252, 1, 14, 0, 0, 1, 1, 1, 10, 1, 16, 1,
    9, 0, 255, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_6A538[88] = { /* Data will be overwritten if you start from */
    0, 223, 0, 252, 1, 15, 0, 252, 0, 0, 1, 18, 1, 4, 1, 7, 1, 7, 0, 0, 0, 253, 1, 0, 0, 0, 1, 10, 1, 17, 1, 0, 1,
    13, 1, 18, 1, 13, 1, 4, 1, 15, 1, 15, 1, 0, 1, 9, 0, 0, 1, 4, 1, 1, 0, 0, 1, 20, 1, 10, 1, 16, 0, 0, 1, 14, 1,
    15, 0, 252, 1, 13, 1, 15, 0, 0, 1, 1, 1, 13, 1, 10, 1, 8, 255, 255, 0, 0
};
u8 lbl_1_data_6A590[56] = { /* the beginning. Continue? */
    1, 15, 1, 3, 1, 0, 0, 0, 0, 253, 1, 0, 1, 2, 1, 4, 1, 9, 1, 9, 1, 4, 1, 9, 1, 2, 0, 4, 0, 0, 0, 222, 1, 10, 1,
    9, 1, 15, 1, 4, 1, 9, 1, 16, 1, 0, 0, 8, 255, 255, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_6A5C8[88] = { /* Save Success Mode system data to Main Data? */
    0, 238, 0, 252, 1, 17, 1, 0, 0, 0, 0, 238, 1, 16, 0, 254, 0, 254, 1, 0, 1, 14, 1, 14, 0, 0, 0, 232, 1, 10, 0,
    255, 1, 0, 0, 0, 1, 14, 1, 20, 1, 14, 1, 15, 1, 0, 1, 8, 0, 0, 0, 255, 0, 252, 1, 15, 0, 252, 0, 0, 1, 15, 1,
    10, 0, 0, 0, 232, 0, 252, 1, 4, 1, 9, 0, 0, 0, 223, 0, 252, 1, 15, 0, 252, 0, 8, 255, 255
};
u8 lbl_1_data_6A620[96] = { /* If you continue like this, system data created */
    0, 228, 1, 1, 0, 0, 1, 20, 1, 10, 1, 16, 0, 0, 0, 254, 1, 10, 1, 9, 1, 15, 1, 4, 1, 9, 1, 16, 1, 0, 0, 0, 1, 7,
    1, 4, 1, 6, 1, 0, 0, 0, 1, 15, 1, 3, 1, 4, 1, 14, 0, 3, 0, 0, 1, 14, 1, 20, 1, 14, 1, 15, 1, 0, 1, 8, 0, 0, 0,
    255, 0, 252, 1, 15, 0, 252, 0, 0, 0, 254, 1, 13, 1, 0, 0, 252, 1, 15, 1, 0, 0, 255, 0, 0, 255, 255
};
u8 lbl_1_data_6A680[92] = { /* when beginning Success Mode cannot be saved. */
    1, 18, 1, 3, 1, 0, 1, 9, 0, 0, 0, 253, 1, 0, 1, 2, 1, 4, 1, 9, 1, 9, 1, 4, 1, 9, 1, 2, 0, 0, 0, 238, 1, 16, 0,
    254, 0, 254, 1, 0, 1, 14, 1, 14, 0, 0, 0, 232, 1, 10, 0, 255, 1, 0, 0, 0, 0, 254, 0, 252, 1, 9, 1, 9, 1, 10, 1,
    15, 0, 0, 0, 253, 1, 0, 0, 0, 1, 14, 0, 252, 1, 17, 1, 0, 0, 255, 0, 4, 0, 0, 255, 255
};
u8 lbl_1_data_6A6DC[20] = { 0, 222, 1, 10, 1, 9, 1, 15, 1, 4, 1, 9, 1, 16, 1, 0, 0, 8, 255, 255 }; /* Continue? */
u8 lbl_1_data_6A6F0[64] = { /* Do not switch Wii system memory */
    0, 223, 1, 10, 0, 0, 1, 9, 1, 10, 1, 15, 0, 0, 1, 14, 1, 18, 1, 4, 1, 15, 0, 254, 1, 3, 0, 0, 0, 242, 1, 4, 1,
    4, 0, 0, 1, 14, 1, 20, 1, 14, 1, 15, 1, 0, 1, 8, 0, 0, 1, 8, 1, 0, 1, 8, 1, 10, 1, 13, 1, 20, 255, 255
};
u8 lbl_1_data_6A730[72] = { /* No Wii system memory is inserted. */
    0, 233, 1, 10, 0, 0, 0, 242, 1, 4, 1, 4, 0, 0, 1, 14, 1, 20, 1, 14, 1, 15, 1, 0, 1, 8, 0, 0, 1, 8, 1, 0, 1, 8,
    1, 10, 1, 13, 1, 20, 0, 0, 1, 4, 1, 14, 0, 0, 1, 4, 1, 9, 1, 14, 1, 0, 1, 13, 1, 15, 1, 0, 0, 255, 0, 4, 255,
    255, 0, 0, 0, 0
};
u8 lbl_1_data_6A778[72] = { /* Please insert the Wii system memory */
    0, 235, 1, 7, 1, 0, 0, 252, 1, 14, 1, 0, 0, 0, 1, 4, 1, 9, 1, 14, 1, 0, 1, 13, 1, 15, 0, 0, 1, 15, 1, 3, 1, 0,
    0, 0, 0, 242, 1, 4, 1, 4, 0, 0, 1, 14, 1, 20, 1, 14, 1, 15, 1, 0, 1, 8, 0, 0, 1, 8, 1, 0, 1, 8, 1, 10, 1, 13, 1,
    20, 255, 255
};
u8 lbl_1_data_6A7C0[68] = { /* used when beginning Success Mode. */
    1, 16, 1, 14, 1, 0, 0, 255, 0, 0, 1, 18, 1, 3, 1, 0, 1, 9, 0, 0, 0, 253, 1, 0, 1, 2, 1, 4, 1, 9, 1, 9, 1, 4, 1,
    9, 1, 2, 0, 0, 0, 238, 1, 16, 0, 254, 0, 254, 1, 0, 1, 14, 1, 14, 0, 0, 0, 232, 1, 10, 0, 255, 1, 0, 0, 4, 255,
    255
};
u8 lbl_1_data_6A804[84] = { /* Please insert the Wii system memory used */
    0, 235, 1, 7, 1, 0, 0, 252, 1, 14, 1, 0, 0, 0, 1, 4, 1, 9, 1, 14, 1, 0, 1, 13, 1, 15, 0, 0, 1, 15, 1, 3, 1, 0,
    0, 0, 0, 242, 1, 4, 1, 4, 0, 0, 1, 14, 1, 20, 1, 14, 1, 15, 1, 0, 1, 8, 0, 0, 1, 8, 1, 0, 1, 8, 1, 10, 1, 13, 1,
    20, 0, 0, 1, 16, 1, 14, 1, 0, 0, 255, 255, 255, 0, 0
};
u8 lbl_1_data_6A858[60] = { /* when beginning Success Mode. */
    1, 18, 1, 3, 1, 0, 1, 9, 0, 0, 0, 253, 1, 0, 1, 2, 1, 4, 1, 9, 1, 9, 1, 4, 1, 9, 1, 2, 0, 0, 0, 238, 1, 16, 0,
    254, 0, 254, 1, 0, 1, 14, 1, 14, 0, 0, 0, 232, 1, 10, 0, 255, 1, 0, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_6A894[52] = { /* The Wii system memory in */
    0, 239, 1, 3, 1, 0, 0, 0, 0, 242, 1, 4, 1, 4, 0, 0, 1, 14, 1, 20, 1, 14, 1, 15, 1, 0, 1, 8, 0, 0, 1, 8, 1, 0, 1,
    8, 1, 10, 1, 13, 1, 20, 0, 0, 1, 4, 1, 9, 255, 255, 0, 0
};
u8 lbl_1_data_6A8C8[40] = { /* has been replaced. */
    1, 3, 0, 252, 1, 14, 0, 0, 0, 253, 1, 0, 1, 0, 1, 9, 0, 0, 1, 13, 1, 0, 1, 11, 1, 7, 0, 252, 0, 254, 1, 0, 0,
    255, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_6A8F0[84] = { /* The Wii system memory has been replaced. */
    0, 239, 1, 3, 1, 0, 0, 0, 0, 242, 1, 4, 1, 4, 0, 0, 1, 14, 1, 20, 1, 14, 1, 15, 1, 0, 1, 8, 0, 0, 1, 8, 1, 0, 1,
    8, 1, 10, 1, 13, 1, 20, 0, 0, 1, 3, 0, 252, 1, 14, 0, 0, 0, 253, 1, 0, 1, 0, 1, 9, 0, 0, 1, 13, 1, 0, 1, 11, 1,
    7, 0, 252, 0, 254, 1, 0, 0, 255, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_6A944[36] = { /* Please insert the */
    0, 235, 1, 7, 1, 0, 0, 252, 1, 14, 1, 0, 0, 0, 1, 4, 1, 9, 1, 14, 1, 0, 1, 13, 1, 15, 0, 0, 1, 15, 1, 3, 1, 0,
    255, 255
};
u8 lbl_1_data_6A968[56] = { /* This Wii system memory in */
    0, 239, 1, 3, 1, 4, 1, 14, 0, 0, 0, 242, 1, 4, 1, 4, 0, 0, 1, 14, 1, 20, 1, 14, 1, 15, 1, 0, 1, 8, 0, 0, 1, 8,
    1, 0, 1, 8, 1, 10, 1, 13, 1, 20, 0, 0, 1, 4, 1, 9, 255, 255, 0, 0, 0, 0
};
u8 lbl_1_data_6A9A0[32] = { /* cannot be used. */
    0, 254, 0, 252, 1, 9, 1, 9, 1, 10, 1, 15, 0, 0, 0, 253, 1, 0, 0, 0, 1, 16, 1, 14, 1, 0, 0, 255, 0, 4, 255, 255
};
u8 lbl_1_data_6A9C0[64] = { /* Please use a Wii system memory. */
    0, 235, 1, 7, 1, 0, 0, 252, 1, 14, 1, 0, 0, 0, 1, 16, 1, 14, 1, 0, 0, 0, 0, 252, 0, 0, 0, 242, 1, 4, 1, 4, 0, 0,
    1, 14, 1, 20, 1, 14, 1, 15, 1, 0, 1, 8, 0, 0, 1, 8, 1, 0, 1, 8, 1, 10, 1, 13, 1, 20, 0, 4, 255, 255
};
u8 lbl_1_data_6AA00[68] = { /* This memory card cannot be used. */
    0, 239, 1, 3, 1, 4, 1, 14, 0, 0, 1, 8, 1, 0, 1, 8, 1, 10, 1, 13, 1, 20, 0, 0, 0, 254, 0, 252, 1, 13, 0, 255, 0,
    0, 0, 254, 0, 252, 1, 9, 1, 9, 1, 10, 1, 15, 0, 0, 0, 253, 1, 0, 0, 0, 1, 16, 1, 14, 1, 0, 0, 255, 0, 4, 255,
    255, 0, 0
};
u8 lbl_1_data_6AA44[78] = { /* The Wii system memory cannot be used, */
    0, 239, 1, 3, 1, 0, 0, 0, 0, 242, 1, 4, 1, 4, 0, 0, 1, 14, 1, 20, 1, 14, 1, 15, 1, 0, 1, 8, 0, 0, 1, 8, 1, 0, 1,
    8, 1, 10, 1, 13, 1, 20, 0, 0, 0, 254, 0, 252, 1, 9, 1, 9, 1, 10, 1, 15, 0, 0, 0, 253, 1, 0, 0, 0, 1, 16, 1, 14,
    1, 0, 0, 255, 0, 3, 0, 0, 255, 255
};
u8 lbl_1_data_6AA94[76] = { /* because Wii system memory is broken. */
    0, 253, 1, 0, 0, 254, 0, 252, 1, 16, 1, 14, 1, 0, 0, 0, 0, 242, 1, 4, 1, 4, 0, 0, 1, 14, 1, 20, 1, 14, 1, 15, 1,
    0, 1, 8, 0, 0, 1, 8, 1, 0, 1, 8, 1, 10, 1, 13, 1, 20, 0, 0, 1, 4, 1, 14, 0, 0, 0, 253, 1, 13, 1, 10, 1, 6, 1, 0,
    1, 9, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_6AAE0[64] = { /* It seves to Wii system memory. */
    0, 228, 1, 15, 0, 0, 1, 14, 1, 0, 1, 17, 1, 0, 1, 14, 0, 0, 1, 15, 1, 10, 0, 0, 0, 242, 1, 4, 1, 4, 0, 0, 1, 14,
    1, 20, 1, 14, 1, 15, 1, 0, 1, 8, 0, 0, 1, 8, 1, 0, 1, 8, 1, 10, 1, 13, 1, 20, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_6AB20[72] = { /* Please do not touch Power Button. */
    0, 235, 1, 7, 1, 0, 0, 252, 1, 14, 1, 0, 0, 0, 0, 255, 1, 10, 0, 0, 1, 9, 1, 10, 1, 15, 0, 0, 1, 15, 1, 10, 1,
    16, 0, 254, 1, 3, 0, 0, 0, 235, 1, 10, 1, 18, 1, 0, 1, 13, 0, 0, 0, 221, 1, 16, 1, 15, 1, 15, 1, 10, 1, 9, 0, 4,
    255, 255, 0, 0, 0, 0
};
u8 lbl_1_data_6AB68[64] = { /* When the game begins as it is, */
    0, 242, 1, 3, 1, 0, 1, 9, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 2, 0, 252, 1, 8, 1, 0, 0, 0, 0, 253, 1, 0, 1, 2, 1,
    4, 1, 9, 1, 14, 0, 0, 0, 252, 1, 14, 0, 0, 1, 4, 1, 15, 0, 0, 1, 4, 1, 14, 0, 3, 0, 0, 255, 255
};
u8 lbl_1_data_6ABA8[60] = { /* it is not possible to save to */
    1, 4, 1, 15, 0, 0, 1, 4, 1, 14, 0, 0, 1, 9, 1, 10, 1, 15, 0, 0, 1, 11, 1, 10, 1, 14, 1, 14, 1, 4, 0, 253, 1, 7,
    1, 0, 0, 0, 1, 15, 1, 10, 0, 0, 1, 14, 0, 252, 1, 17, 1, 0, 0, 0, 1, 15, 1, 10, 255, 255
};
u8 lbl_1_data_6ABE4[38] = { /* Wii system memory. */
    0, 242, 1, 4, 1, 4, 0, 0, 1, 14, 1, 20, 1, 14, 1, 15, 1, 0, 1, 8, 0, 0, 1, 8, 1, 0, 1, 8, 1, 10, 1, 13, 1, 20,
    0, 4, 255, 255
};
u8 lbl_1_data_6AC0C[60] = { /* Does the game begin as it is? */
    0, 223, 1, 10, 1, 0, 1, 14, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 2, 0, 252, 1, 8, 1, 0, 0, 0, 0, 253, 1, 0, 1, 2,
    1, 4, 1, 9, 0, 0, 0, 252, 1, 14, 0, 0, 1, 4, 1, 15, 0, 0, 1, 4, 1, 14, 0, 8, 255, 255
};
u8 lbl_1_data_6AC48[80] = { /* Load failed. The saving data is broken. */
    0, 231, 1, 10, 0, 252, 0, 255, 0, 0, 1, 1, 0, 252, 1, 4, 1, 7, 1, 0, 0, 255, 0, 4, 0, 0, 0, 239, 1, 3, 1, 0, 0,
    0, 1, 14, 0, 252, 1, 17, 1, 4, 1, 9, 1, 2, 0, 0, 0, 255, 0, 252, 1, 15, 0, 252, 0, 0, 1, 4, 1, 14, 0, 0, 0, 253,
    1, 13, 1, 10, 1, 6, 1, 0, 1, 9, 0, 4, 255, 255
};
u8 lbl_1_data_6AC98[72] = { /* This Main Data file cannot be used */
    0, 239, 1, 3, 1, 4, 1, 14, 0, 0, 0, 232, 0, 252, 1, 4, 1, 9, 0, 0, 0, 223, 0, 252, 1, 15, 0, 252, 0, 0, 1, 1, 1,
    4, 1, 7, 1, 0, 0, 0, 0, 254, 0, 252, 1, 9, 1, 9, 1, 10, 1, 15, 0, 0, 0, 253, 1, 0, 0, 0, 1, 16, 1, 14, 1, 0, 0,
    255, 255, 255, 0, 0
};
u8 lbl_1_data_6ACE0[64] = { /* because the data is corrupted. */
    0, 253, 1, 0, 0, 254, 0, 252, 1, 16, 1, 14, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 255, 0, 252, 1, 15, 0, 252,
    0, 0, 1, 4, 1, 14, 0, 0, 0, 254, 1, 10, 1, 13, 1, 13, 1, 16, 1, 11, 1, 15, 1, 0, 0, 255, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_6AD20[72] = { /* Continue without saving / loading */
    0, 222, 1, 10, 1, 9, 1, 15, 1, 4, 1, 9, 1, 16, 1, 0, 0, 0, 1, 18, 1, 4, 1, 15, 1, 3, 1, 10, 1, 16, 1, 15, 0, 0,
    1, 14, 0, 252, 1, 17, 1, 4, 1, 9, 1, 2, 0, 0, 0, 30, 0, 0, 1, 7, 1, 10, 0, 252, 0, 255, 1, 4, 1, 9, 1, 2, 255,
    255, 0, 0, 0, 0
};
u8 lbl_1_data_6AD68[24] = { 0, 223, 1, 0, 1, 7, 1, 0, 1, 15, 1, 0, 0, 0, 1, 1, 1, 4, 1, 7, 1, 0, 255, 255 }; /* Delete file */
u8 lbl_1_data_6AD80[80] = { /* This Season Data 1 file cannot be used */
    0, 239, 1, 3, 1, 4, 1, 14, 0, 0, 0, 238, 1, 0, 0, 252, 1, 14, 1, 10, 1, 9, 0, 0, 0, 223, 0, 252, 1, 15, 0, 252,
    0, 0, 0, 204, 0, 0, 1, 1, 1, 4, 1, 7, 1, 0, 0, 0, 0, 254, 0, 252, 1, 9, 1, 9, 1, 10, 1, 15, 0, 0, 0, 253, 1, 0,
    0, 0, 1, 16, 1, 14, 1, 0, 0, 255, 255, 255, 0, 0
};
u8 lbl_1_data_6ADD0[80] = { /* This Season Data 2 file cannot be used */
    0, 239, 1, 3, 1, 4, 1, 14, 0, 0, 0, 238, 1, 0, 0, 252, 1, 14, 1, 10, 1, 9, 0, 0, 0, 223, 0, 252, 1, 15, 0, 252,
    0, 0, 0, 205, 0, 0, 1, 1, 1, 4, 1, 7, 1, 0, 0, 0, 0, 254, 0, 252, 1, 9, 1, 9, 1, 10, 1, 15, 0, 0, 0, 253, 1, 0,
    0, 0, 1, 16, 1, 14, 1, 0, 0, 255, 255, 255, 0, 0
};
u8 lbl_1_data_6AE20[80] = { /* This Season Data 3 file cannot be used */
    0, 239, 1, 3, 1, 4, 1, 14, 0, 0, 0, 238, 1, 0, 0, 252, 1, 14, 1, 10, 1, 9, 0, 0, 0, 223, 0, 252, 1, 15, 0, 252,
    0, 0, 0, 206, 0, 0, 1, 1, 1, 4, 1, 7, 1, 0, 0, 0, 0, 254, 0, 252, 1, 9, 1, 9, 1, 10, 1, 15, 0, 0, 0, 253, 1, 0,
    0, 0, 1, 16, 1, 14, 1, 0, 0, 255, 255, 255, 0, 0
};
u8 lbl_1_data_6AE70[84] = {
    0, 239, 1, 3, 1, 4, 1, 14, 0, 0, 0, 232, 0, 231, 0, 221, 0, 108, 0, 0, 0, 231, 1, 4, 1, 1, 1, 0, 0, 0, 0, 223,
    0, 252, 1, 15, 0, 252, 0, 0, 0, 204, 0, 0, 1, 1, 1, 4, 1, 7, 1, 0, 0, 0, 0, 254, 0, 252, 1, 9, 1, 9, 1, 10, 1,
    15, 0, 0, 0, 253, 1, 0, 0, 0, 1, 16, 1, 14, 1, 0, 0, 255, 255, 255
};
u8 lbl_1_data_6AEC4[84] = {
    0, 239, 1, 3, 1, 4, 1, 14, 0, 0, 0, 232, 0, 231, 0, 221, 0, 108, 0, 0, 0, 231, 1, 4, 1, 1, 1, 0, 0, 0, 0, 223,
    0, 252, 1, 15, 0, 252, 0, 0, 0, 205, 0, 0, 1, 1, 1, 4, 1, 7, 1, 0, 0, 0, 0, 254, 0, 252, 1, 9, 1, 9, 1, 10, 1,
    15, 0, 0, 0, 253, 1, 0, 0, 0, 1, 16, 1, 14, 1, 0, 0, 255, 255, 255
};
u8 lbl_1_data_6AF18[88] = {
    0, 239, 1, 3, 1, 4, 1, 14, 0, 0, 0, 232, 0, 231, 0, 221, 0, 108, 0, 0, 0, 231, 1, 4, 1, 1, 1, 0, 0, 0, 0, 223,
    0, 252, 1, 15, 0, 252, 0, 0, 0, 206, 0, 0, 1, 1, 1, 4, 1, 7, 1, 0, 0, 0, 0, 254, 0, 252, 1, 9, 1, 9, 1, 10, 1,
    15, 0, 0, 0, 253, 1, 0, 0, 0, 1, 16, 1, 14, 1, 0, 0, 255, 255, 255, 0, 0, 0, 0
};
u8 lbl_1_data_6AF70[72] = {
    0, 228, 1, 14, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 255, 0, 252, 1, 15, 0, 252, 0, 0, 1, 10, 1, 1, 0, 0, 0, 232, 0,
    231, 0, 221, 0, 108, 0, 0, 0, 235, 1, 10, 1, 18, 1, 0, 1, 13, 0, 0, 0, 235, 1, 13, 1, 10, 1, 14, 0, 0, 0, 205,
    0, 203, 0, 203, 0, 211, 255, 255
};
u8 lbl_1_data_6AFB8[28] = { /* saved again? */
    1, 14, 0, 252, 1, 17, 1, 0, 0, 255, 0, 0, 0, 252, 1, 2, 0, 252, 1, 4, 1, 9, 0, 8, 255, 255, 0, 0
};
u8 lbl_1_data_6AFD4[76] = { /* The saving data in Wii system memory */
    0, 239, 1, 3, 1, 0, 0, 0, 1, 14, 0, 252, 1, 17, 1, 4, 1, 9, 1, 2, 0, 0, 0, 255, 0, 252, 1, 15, 0, 252, 0, 0, 1,
    4, 1, 9, 0, 0, 0, 242, 1, 4, 1, 4, 0, 0, 1, 14, 1, 20, 1, 14, 1, 15, 1, 0, 1, 8, 0, 0, 1, 8, 1, 0, 1, 8, 1, 10,
    1, 13, 1, 20, 255, 255, 0, 0
};
u8 lbl_1_data_6B020[36] = { /* is being deleted. */
    1, 4, 1, 14, 0, 0, 0, 253, 1, 0, 1, 4, 1, 9, 1, 2, 0, 0, 0, 255, 1, 0, 1, 7, 1, 0, 1, 15, 1, 0, 0, 255, 0, 4,
    255, 255
};
u8 lbl_1_data_6B044[100] = {
    0, 232, 0, 231, 0, 221, 0, 108, 0, 0, 0, 235, 1, 10, 1, 18, 1, 0, 1, 13, 0, 0, 0, 235, 1, 13, 1, 10, 1, 14, 0,
    0, 0, 205, 0, 203, 0, 203, 0, 211, 0, 38, 1, 14, 0, 0, 1, 11, 1, 7, 0, 252, 1, 20, 1, 0, 1, 13, 0, 0, 0, 255, 0,
    252, 1, 15, 0, 252, 0, 0, 1, 18, 0, 252, 1, 14, 0, 0, 1, 1, 1, 10, 1, 16, 1, 9, 0, 255, 0, 4, 0, 0, 255, 255, 0,
    0, 0, 0, 0, 0
};
u8 lbl_1_data_6B0A8[48] = { /* Do you want to load it? */
    0, 223, 1, 10, 0, 0, 1, 20, 1, 10, 1, 16, 0, 0, 1, 18, 0, 252, 1, 9, 1, 15, 0, 0, 1, 15, 1, 10, 0, 0, 1, 7, 1,
    10, 0, 252, 0, 255, 0, 0, 1, 4, 1, 15, 0, 8, 255, 255
};
u8 lbl_1_data_6B0D8[96] = { /* You cannot use a teammates' Success Mode player */
    0, 244, 1, 10, 1, 16, 0, 0, 0, 254, 0, 252, 1, 9, 1, 9, 1, 10, 1, 15, 0, 0, 1, 16, 1, 14, 1, 0, 0, 0, 0, 252, 0,
    0, 1, 15, 1, 0, 0, 252, 1, 8, 1, 8, 0, 252, 1, 15, 1, 0, 1, 14, 0, 38, 0, 0, 0, 238, 1, 16, 0, 254, 0, 254, 1,
    0, 1, 14, 1, 14, 0, 0, 0, 232, 1, 10, 0, 255, 1, 0, 0, 0, 1, 11, 1, 7, 0, 252, 1, 20, 1, 0, 1, 13, 255, 255
};
u8 lbl_1_data_6B138[40] = { /* in Arrange Mode. */
    1, 4, 1, 9, 0, 0, 0, 220, 1, 13, 1, 13, 0, 252, 1, 9, 1, 2, 1, 0, 0, 0, 0, 232, 1, 10, 0, 255, 1, 0, 0, 4, 255,
    255, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_6B160[80] = { /* Save Shop data and Baseball Cards data? */
    0, 238, 0, 252, 1, 17, 1, 0, 0, 0, 0, 238, 1, 3, 1, 10, 1, 11, 0, 0, 0, 255, 0, 252, 1, 15, 0, 252, 0, 0, 0,
    252, 1, 9, 0, 255, 0, 0, 0, 221, 0, 252, 1, 14, 1, 0, 0, 253, 0, 252, 1, 7, 1, 7, 0, 0, 0, 222, 0, 252, 1, 13,
    0, 255, 1, 14, 0, 0, 0, 255, 0, 252, 1, 15, 0, 252, 0, 8, 255, 255
};
u8 lbl_1_data_6B1B0[88] = { /* If the controller setup is changed here, */
    0, 228, 1, 1, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 254, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 1, 7, 1, 0, 1, 13,
    0, 0, 1, 14, 1, 0, 1, 15, 1, 16, 1, 11, 0, 0, 1, 4, 1, 14, 0, 0, 0, 254, 1, 3, 0, 252, 1, 9, 1, 2, 1, 0, 0, 255,
    0, 0, 1, 3, 1, 0, 1, 13, 1, 0, 0, 3, 255, 255, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_6B208[80] = { /* it will also be changed in other modes */
    1, 4, 1, 15, 0, 0, 1, 18, 1, 4, 1, 7, 1, 7, 0, 0, 0, 252, 1, 7, 1, 14, 1, 10, 0, 0, 0, 253, 1, 0, 0, 0, 0, 254,
    1, 3, 0, 252, 1, 9, 1, 2, 1, 0, 0, 255, 0, 0, 1, 4, 1, 9, 0, 0, 1, 10, 1, 15, 1, 3, 1, 0, 1, 13, 0, 0, 1, 8, 1,
    10, 0, 255, 1, 0, 1, 14, 0, 0, 255, 255
};
u8 lbl_1_data_6B258[60] = {
    0, 41, 0, 253, 1, 0, 1, 14, 1, 4, 0, 255, 1, 0, 1, 14, 0, 0, 0, 238, 1, 0, 0, 252, 1, 14, 1, 10, 1, 9, 0, 0, 0,
    252, 1, 9, 0, 255, 0, 0, 0, 231, 1, 0, 0, 252, 1, 2, 1, 16, 1, 0, 0, 42, 0, 4, 0, 0, 255, 255
};
u8 lbl_1_data_6B294[28] = { /* Change setup? */
    0, 222, 1, 3, 0, 252, 1, 9, 1, 2, 1, 0, 0, 0, 1, 14, 1, 0, 1, 15, 1, 16, 1, 11, 0, 8, 255, 255
};
u8 lbl_1_data_6B2B0[84] = {
    0, 237, 1, 0, 0, 254, 1, 10, 1, 17, 1, 0, 1, 13, 1, 20, 0, 0, 0, 235, 1, 7, 0, 252, 1, 20, 0, 238, 1, 15, 0,
    252, 1, 15, 1, 4, 1, 10, 1, 9, 0, 108, 0, 221, 0, 221, 0, 0, 0, 240, 1, 9, 1, 4, 1, 15, 0, 0, 0, 252, 0, 254, 0,
    254, 1, 10, 1, 13, 0, 255, 1, 4, 1, 9, 1, 2, 0, 0, 1, 15, 1, 10, 255, 255
};
u8 lbl_1_data_6B304[94] = {
    1, 15, 1, 3, 1, 0, 0, 0, 1, 4, 1, 9, 1, 14, 1, 15, 1, 13, 1, 16, 0, 254, 1, 15, 1, 4, 1, 10, 1, 9, 0, 0, 1, 8,
    0, 252, 1, 9, 1, 16, 0, 252, 1, 7, 0, 0, 1, 10, 1, 1, 0, 0, 0, 235, 1, 7, 0, 252, 1, 20, 0, 238, 1, 15, 0, 252,
    1, 15, 1, 4, 1, 10, 1, 9, 0, 108, 0, 221, 0, 221, 0, 0, 0, 240, 1, 9, 1, 4, 1, 15, 0, 4, 255, 255
};
u8 lbl_1_data_6B364[68] = {
    0, 235, 1, 7, 0, 252, 1, 20, 0, 238, 1, 15, 0, 252, 1, 15, 1, 4, 1, 10, 1, 9, 0, 108, 0, 221, 0, 221, 0, 0, 0,
    240, 1, 9, 1, 4, 1, 15, 0, 0, 1, 4, 1, 14, 0, 0, 1, 13, 1, 0, 1, 14, 1, 15, 1, 10, 1, 13, 1, 0, 0, 255, 0, 4, 0,
    0, 255, 255
};
u8 lbl_1_data_6B3A8[52] = { /* Please install it, again. */
    0, 235, 1, 7, 1, 0, 0, 252, 1, 14, 1, 0, 0, 0, 1, 4, 1, 9, 1, 14, 1, 15, 0, 252, 1, 7, 1, 7, 0, 0, 1, 4, 1, 15,
    0, 3, 0, 0, 0, 252, 1, 2, 0, 252, 1, 4, 1, 9, 0, 4, 255, 255
};
u8 lbl_1_data_6B3DC[68] = {
    0, 235, 1, 7, 0, 252, 1, 20, 0, 238, 1, 15, 0, 252, 1, 15, 1, 4, 1, 10, 1, 9, 0, 108, 0, 221, 0, 221, 0, 0, 0,
    240, 1, 9, 1, 4, 1, 15, 0, 0, 1, 4, 1, 14, 0, 0, 0, 253, 1, 13, 1, 10, 1, 6, 1, 0, 1, 9, 0, 4, 255, 255, 0, 0,
    0, 0, 0, 0
};
u8 lbl_1_data_6B420[96] = {
    0, 235, 1, 7, 0, 252, 1, 20, 0, 238, 1, 15, 0, 252, 1, 15, 1, 4, 1, 10, 1, 9, 0, 108, 0, 221, 0, 221, 0, 0, 0,
    240, 1, 9, 1, 4, 1, 15, 0, 0, 1, 4, 1, 14, 0, 0, 1, 9, 1, 10, 1, 15, 0, 0, 0, 254, 1, 10, 1, 13, 1, 13, 1, 0, 0,
    254, 1, 15, 1, 7, 1, 20, 0, 0, 0, 254, 1, 10, 1, 9, 1, 9, 1, 0, 0, 254, 1, 15, 1, 0, 0, 255, 0, 0, 255, 255
};
u8 lbl_1_data_6B480[32] = { /* to the console. */
    1, 15, 1, 10, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 254, 1, 10, 1, 9, 1, 14, 1, 10, 1, 7, 1, 0, 0, 4, 255, 255
};
u8 lbl_1_data_6B4A0[100] = {
    0, 235, 1, 7, 1, 0, 0, 252, 1, 14, 1, 0, 0, 0, 0, 254, 1, 10, 1, 9, 1, 9, 1, 0, 0, 254, 1, 15, 0, 0, 0, 235, 1,
    7, 0, 252, 1, 20, 0, 238, 1, 15, 0, 252, 1, 15, 1, 4, 1, 10, 1, 9, 0, 108, 0, 221, 0, 221, 0, 0, 0, 240, 1, 9,
    1, 4, 1, 15, 0, 0, 1, 15, 1, 10, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 254, 1, 10, 1, 9, 1, 14, 1, 10, 1, 7, 1, 0,
    255, 255
};
u8 lbl_1_data_6B504[78] = { /* according to the instruction manual of */
    0, 252, 0, 254, 0, 254, 1, 10, 1, 13, 0, 255, 1, 4, 1, 9, 1, 2, 0, 0, 1, 15, 1, 10, 0, 0, 1, 15, 1, 3, 1, 0, 0,
    0, 1, 4, 1, 9, 1, 14, 1, 15, 1, 13, 1, 16, 0, 254, 1, 15, 1, 4, 1, 10, 1, 9, 0, 0, 1, 8, 0, 252, 1, 9, 1, 16, 0,
    252, 1, 7, 0, 0, 1, 10, 1, 1, 255, 255
};
u8 lbl_1_data_6B554[44] = {
    0, 235, 1, 7, 0, 252, 1, 20, 0, 238, 1, 15, 0, 252, 1, 15, 1, 4, 1, 10, 1, 9, 0, 108, 0, 221, 0, 221, 0, 0, 0,
    240, 1, 9, 1, 4, 1, 15, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_6B580[48] = {
    0, 220, 1, 15, 0, 0, 1, 7, 1, 0, 0, 252, 1, 14, 1, 15, 0, 0, 0, 66, 0, 85, 0, 227, 0, 223, 0, 223, 0, 17, 0,
    233, 0, 224, 0, 222, 0, 67, 0, 232, 0, 221, 0, 0, 255, 255, 0, 0
};
u8 lbl_1_data_6B5B0[80] = { /* is needed to install this game data. */
    1, 4, 1, 14, 0, 0, 1, 9, 1, 0, 1, 0, 0, 255, 1, 0, 0, 255, 0, 0, 1, 15, 1, 10, 0, 0, 1, 4, 1, 9, 1, 14, 1, 15,
    0, 252, 1, 7, 1, 7, 0, 0, 1, 15, 1, 3, 1, 4, 1, 14, 0, 0, 1, 2, 0, 252, 1, 8, 1, 0, 0, 0, 0, 255, 0, 252, 1, 15,
    0, 252, 0, 4, 255, 255, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_6B600[104] = {
    0, 239, 1, 3, 1, 0, 0, 252, 1, 13, 0, 0, 1, 4, 1, 14, 0, 0, 1, 4, 1, 9, 1, 14, 1, 16, 1, 1, 1, 1, 1, 4, 0, 254,
    1, 4, 1, 0, 1, 9, 1, 15, 0, 0, 1, 14, 1, 11, 0, 252, 0, 254, 1, 0, 0, 0, 1, 10, 1, 9, 0, 0, 0, 235, 1, 7, 0,
    252, 1, 20, 0, 238, 1, 15, 0, 252, 1, 15, 1, 4, 1, 10, 1, 9, 0, 108, 0, 221, 0, 221, 0, 0, 0, 240, 1, 9, 1, 4,
    1, 15, 0, 4, 255, 255
};
u8 lbl_1_data_6B668[64] = { /* Do you want to start the game? */
    0, 223, 1, 10, 0, 0, 1, 20, 1, 10, 1, 16, 0, 0, 1, 18, 0, 252, 1, 9, 1, 15, 0, 0, 1, 15, 1, 10, 0, 0, 1, 14, 1,
    15, 0, 252, 1, 13, 1, 15, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 2, 0, 252, 1, 8, 1, 0, 0, 8, 255, 255, 0, 0
};
u8 lbl_1_data_6B6A8[64] = { /* Please obtain necessary space. */
    0, 235, 1, 7, 1, 0, 0, 252, 1, 14, 1, 0, 0, 0, 1, 10, 0, 253, 1, 15, 0, 252, 1, 4, 1, 9, 0, 0, 1, 9, 1, 0, 0,
    254, 1, 0, 1, 14, 1, 14, 0, 252, 1, 13, 1, 20, 0, 0, 1, 14, 1, 11, 0, 252, 0, 254, 1, 0, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_6B6E8[108] = {
    0, 228, 1, 15, 0, 0, 1, 3, 0, 252, 1, 14, 0, 0, 0, 252, 1, 7, 1, 13, 1, 0, 0, 252, 0, 255, 1, 20, 0, 0, 0, 253,
    1, 0, 1, 0, 1, 9, 0, 0, 1, 4, 1, 9, 1, 14, 1, 15, 0, 252, 1, 7, 1, 7, 1, 0, 0, 255, 0, 0, 1, 4, 1, 9, 0, 0, 0,
    235, 1, 7, 0, 252, 1, 20, 0, 238, 1, 15, 0, 252, 1, 15, 1, 4, 1, 10, 1, 9, 0, 108, 0, 221, 0, 221, 0, 0, 0, 240,
    1, 9, 1, 4, 1, 15, 0, 4, 255, 255
};
u8 lbl_1_data_6B754[36] = { /* Do you overwrite? */
    0, 223, 1, 10, 0, 0, 1, 20, 1, 10, 1, 16, 0, 0, 1, 10, 1, 17, 1, 0, 1, 13, 1, 18, 1, 13, 1, 4, 1, 15, 1, 0, 0,
    8, 255, 255
};
u8 lbl_1_data_6B778[64] = { /* The installation interrupted. */
    0, 239, 1, 3, 1, 0, 0, 0, 1, 4, 1, 9, 1, 14, 1, 15, 0, 252, 1, 7, 1, 7, 0, 252, 1, 15, 1, 4, 1, 10, 1, 9, 0, 0,
    1, 4, 1, 9, 1, 15, 1, 0, 1, 13, 1, 13, 1, 16, 1, 11, 1, 15, 1, 0, 0, 255, 0, 4, 0, 0, 255, 255, 0, 0
};
u8 lbl_1_data_6B7B8[80] = { /* Current sufficient space is as follows. */
    0, 222, 1, 16, 1, 13, 1, 13, 1, 0, 1, 9, 1, 15, 0, 0, 1, 14, 1, 16, 1, 1, 1, 1, 1, 4, 0, 254, 1, 4, 1, 0, 1, 9,
    1, 15, 0, 0, 1, 14, 1, 11, 0, 252, 0, 254, 1, 0, 0, 0, 1, 4, 1, 14, 0, 0, 0, 252, 1, 14, 0, 0, 1, 1, 1, 10, 1,
    7, 1, 7, 1, 10, 1, 18, 1, 14, 0, 4, 255, 255
};
u8 lbl_1_data_6B808[64] = {
    0, 0, 1, 9, 1, 0, 0, 254, 1, 0, 1, 14, 1, 14, 0, 252, 1, 13, 1, 20, 0, 0, 1, 14, 1, 11, 0, 252, 0, 254, 1, 0, 0,
    0, 0, 6, 0, 0, 0, 66, 0, 85, 0, 227, 0, 223, 0, 223, 0, 17, 0, 233, 0, 224, 0, 222, 0, 67, 0, 232, 0, 221, 255,
    255
};
u8 lbl_1_data_6B848[68] = {
    0, 0, 1, 14, 1, 16, 1, 1, 1, 1, 1, 4, 0, 254, 1, 4, 1, 0, 1, 9, 1, 15, 0, 0, 1, 14, 1, 11, 0, 252, 0, 254, 1, 0,
    0, 0, 0, 6, 0, 0, 0, 66, 0, 85, 0, 227, 0, 223, 0, 223, 0, 17, 0, 241, 0, 220, 0, 222, 0, 67, 0, 232, 0, 221,
    255, 255, 0, 0
};
u8 lbl_1_data_6B88C[52] = { /* It is installing it now. */
    0, 228, 1, 15, 0, 0, 1, 4, 1, 14, 0, 0, 1, 4, 1, 9, 1, 14, 1, 15, 0, 252, 1, 7, 1, 7, 1, 4, 1, 9, 1, 2, 0, 0, 1,
    4, 1, 15, 0, 0, 1, 9, 1, 10, 1, 18, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_6B8C0[76] = { /* Do not turn off the Wii console power */
    0, 223, 1, 10, 0, 0, 1, 9, 1, 10, 1, 15, 0, 0, 1, 15, 1, 16, 1, 13, 1, 9, 0, 0, 1, 10, 1, 1, 1, 1, 0, 0, 1, 15,
    1, 3, 1, 0, 0, 0, 0, 242, 1, 4, 1, 4, 0, 0, 0, 254, 1, 10, 1, 9, 1, 14, 1, 10, 1, 7, 1, 0, 0, 0, 1, 11, 1, 10,
    1, 18, 1, 0, 1, 13, 255, 255
};
u8 lbl_1_data_6B90C[86] = {
    0, 252, 1, 9, 0, 255, 0, 0, 0, 255, 1, 10, 0, 0, 1, 9, 1, 10, 1, 15, 0, 0, 0, 255, 1, 4, 1, 14, 0, 254, 1, 10,
    1, 9, 1, 9, 1, 0, 0, 254, 1, 15, 0, 0, 0, 235, 1, 7, 0, 252, 1, 20, 0, 238, 1, 15, 0, 252, 1, 15, 1, 4, 1, 10,
    1, 9, 0, 108, 0, 221, 0, 221, 0, 0, 0, 240, 1, 9, 1, 4, 1, 15, 0, 4, 255, 255
};
u8 lbl_1_data_6B964[60] = { /* The installation succeeded. */
    0, 239, 1, 3, 1, 0, 0, 0, 1, 4, 1, 9, 1, 14, 1, 15, 0, 252, 1, 7, 1, 7, 0, 252, 1, 15, 1, 4, 1, 10, 1, 9, 0, 0,
    1, 14, 1, 16, 0, 254, 0, 254, 1, 0, 1, 0, 0, 255, 1, 0, 0, 255, 0, 4, 0, 0, 255, 255, 0, 0
};
u8 lbl_1_data_6B9A0[52] = { /* The installation failed. */
    0, 239, 1, 3, 1, 0, 0, 0, 1, 4, 1, 9, 1, 14, 1, 15, 0, 252, 1, 7, 1, 7, 0, 252, 1, 15, 1, 4, 1, 10, 1, 9, 0, 0,
    1, 1, 0, 252, 1, 4, 1, 7, 1, 0, 0, 255, 0, 4, 0, 0, 255, 255
};
u8 lbl_1_data_6B9D4[52] = { /* The file was not found. */
    0, 239, 1, 3, 1, 0, 0, 0, 1, 1, 1, 4, 1, 7, 1, 0, 0, 0, 1, 18, 0, 252, 1, 14, 0, 0, 1, 9, 1, 10, 1, 15, 0, 0, 1,
    1, 1, 10, 1, 16, 1, 9, 0, 255, 0, 4, 0, 0, 255, 255, 0, 0
};
u8 lbl_1_data_6BA08[80] = {
    0, 235, 1, 7, 0, 252, 1, 20, 0, 238, 1, 15, 0, 252, 1, 15, 1, 4, 1, 10, 1, 9, 0, 108, 0, 221, 0, 221, 0, 0, 0,
    240, 1, 9, 1, 4, 1, 15, 0, 0, 1, 4, 1, 14, 0, 0, 1, 9, 1, 10, 1, 15, 0, 0, 1, 1, 1, 10, 1, 13, 1, 8, 0, 252, 1,
    15, 1, 15, 1, 0, 0, 255, 0, 4, 0, 0, 255, 255, 0, 0
};
u8 lbl_1_data_6BA58[80] = {
    0, 225, 1, 10, 1, 13, 1, 8, 0, 252, 1, 15, 0, 0, 0, 235, 1, 7, 0, 252, 1, 20, 0, 238, 1, 15, 0, 252, 1, 15, 1,
    4, 1, 10, 1, 9, 0, 108, 0, 221, 0, 221, 0, 0, 0, 240, 1, 9, 1, 4, 1, 15, 0, 0, 0, 252, 0, 254, 0, 254, 1, 10, 1,
    13, 0, 255, 1, 4, 1, 9, 1, 2, 0, 0, 1, 15, 1, 10, 255, 255
};
u8 lbl_1_data_6BAA8[24] = { 0, 235, 1, 7, 1, 0, 0, 252, 1, 14, 1, 0, 0, 0, 1, 0, 1, 9, 0, 255, 0, 4, 255, 255 }; /* Please end. */
u8 lbl_1_data_6BAC0[68] = {
    0, 239, 1, 3, 1, 0, 0, 0, 0, 255, 0, 252, 1, 15, 0, 252, 0, 0, 1, 10, 1, 1, 0, 0, 0, 232, 0, 231, 0, 221, 0,
    108, 0, 0, 0, 235, 1, 10, 1, 18, 1, 0, 1, 13, 0, 0, 0, 235, 1, 13, 1, 10, 1, 14, 0, 0, 0, 205, 0, 203, 0, 203,
    0, 211, 255, 255, 0, 0
};
u8 lbl_1_data_6BB04[76] = {
    1, 18, 0, 252, 1, 14, 0, 0, 0, 255, 1, 0, 1, 7, 1, 0, 1, 15, 1, 0, 0, 255, 0, 0, 1, 1, 1, 13, 1, 10, 1, 8, 0, 0,
    0, 235, 1, 7, 0, 252, 1, 20, 0, 238, 1, 15, 0, 252, 1, 15, 1, 4, 1, 10, 1, 9, 0, 108, 0, 221, 0, 221, 0, 0, 0,
    240, 1, 9, 1, 4, 1, 15, 0, 4, 255, 255
};
u8 lbl_1_data_6BB50[96] = {
    1, 4, 1, 9, 1, 14, 1, 15, 0, 252, 1, 7, 1, 7, 1, 0, 0, 255, 0, 0, 1, 4, 1, 9, 0, 0, 0, 235, 1, 7, 0, 252, 1, 20,
    0, 238, 1, 15, 0, 252, 1, 15, 1, 4, 1, 10, 1, 9, 0, 108, 0, 221, 0, 221, 0, 0, 0, 240, 1, 9, 1, 4, 1, 15, 0, 0,
    1, 4, 1, 14, 0, 0, 0, 253, 1, 13, 1, 10, 1, 6, 1, 0, 1, 9, 0, 4, 0, 0, 255, 255, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_6BBB0[80] = { /* The Wii system memory has been damaged. */
    0, 239, 1, 3, 1, 0, 0, 0, 0, 242, 1, 4, 1, 4, 0, 0, 1, 14, 1, 20, 1, 14, 1, 15, 1, 0, 1, 8, 0, 0, 1, 8, 1, 0, 1,
    8, 1, 10, 1, 13, 1, 20, 0, 0, 1, 3, 0, 252, 1, 14, 0, 0, 0, 253, 1, 0, 1, 0, 1, 9, 0, 0, 0, 255, 0, 252, 1, 8,
    0, 252, 1, 2, 1, 0, 0, 255, 0, 4, 255, 255
};
u8 lbl_1_data_6BC00[72] = { /* Refer to the Wii Operations Manual */
    0, 237, 1, 0, 1, 1, 1, 0, 1, 13, 0, 0, 1, 15, 1, 10, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 242, 1, 4, 1, 4, 0, 0, 0,
    234, 1, 11, 1, 0, 1, 13, 0, 252, 1, 15, 1, 4, 1, 10, 1, 9, 1, 14, 0, 0, 0, 232, 0, 252, 1, 9, 1, 16, 0, 252, 1,
    7, 255, 255, 0, 0
};
u8 lbl_1_data_6BC48[28] = { /* for details. */
    1, 1, 1, 10, 1, 13, 0, 0, 0, 255, 1, 0, 1, 15, 0, 252, 1, 4, 1, 7, 1, 14, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_6BC64[68] = { /* There is no more available space */
    0, 239, 1, 3, 1, 0, 1, 13, 1, 0, 0, 0, 1, 4, 1, 14, 0, 0, 1, 9, 1, 10, 0, 0, 1, 8, 1, 10, 1, 13, 1, 0, 0, 0, 0,
    252, 1, 17, 0, 252, 1, 4, 1, 7, 0, 252, 0, 253, 1, 7, 1, 0, 0, 0, 1, 14, 1, 11, 0, 252, 0, 254, 1, 0, 255, 255,
    0, 0
};
u8 lbl_1_data_6BCA8[48] = { /* in Wii system memory. */
    1, 4, 1, 9, 0, 0, 0, 242, 1, 4, 1, 4, 0, 0, 1, 14, 1, 20, 1, 14, 1, 15, 1, 0, 1, 8, 0, 0, 1, 8, 1, 0, 1, 8, 1,
    10, 1, 13, 1, 20, 0, 4, 255, 255, 0, 0, 0, 0
};
u8 lbl_1_data_6BCD8[72] = { /* Could not access Wii system memory. */
    0, 222, 1, 10, 1, 16, 1, 7, 0, 255, 0, 0, 1, 9, 1, 10, 1, 15, 0, 0, 0, 252, 0, 254, 0, 254, 1, 0, 1, 14, 1, 14,
    0, 0, 0, 242, 1, 4, 1, 4, 0, 0, 1, 14, 1, 20, 1, 14, 1, 15, 1, 0, 1, 8, 0, 0, 1, 8, 1, 0, 1, 8, 1, 10, 1, 13, 1,
    20, 0, 4, 255, 255
};
u8 lbl_1_data_6BD20[76] = { /* The Mii Channel could not be loaded. */
    0, 239, 1, 3, 1, 0, 0, 0, 0, 232, 1, 4, 1, 4, 0, 0, 0, 222, 1, 3, 0, 252, 1, 9, 1, 9, 1, 0, 1, 7, 0, 0, 0, 254,
    1, 10, 1, 16, 1, 7, 0, 255, 0, 0, 1, 9, 1, 10, 1, 15, 0, 0, 0, 253, 1, 0, 0, 0, 1, 7, 1, 10, 0, 252, 0, 255, 1,
    0, 0, 255, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_6BD6C[84] = { /* Please check the data on the Mii Channel. */
    0, 235, 1, 7, 1, 0, 0, 252, 1, 14, 1, 0, 0, 0, 0, 254, 1, 3, 1, 0, 0, 254, 1, 6, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0,
    0, 255, 0, 252, 1, 15, 0, 252, 0, 0, 1, 10, 1, 9, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 232, 1, 4, 1, 4, 0, 0, 0,
    222, 1, 3, 0, 252, 1, 9, 1, 9, 1, 0, 1, 7, 0, 4, 255, 255
};
u8 lbl_1_data_6BDC0[108] = {
    0, 239, 1, 3, 1, 0, 0, 0, 0, 220, 1, 9, 0, 252, 1, 7, 1, 10, 1, 2, 0, 0, 0, 222, 1, 10, 1, 9, 1, 15, 1, 13, 1,
    10, 1, 7, 1, 7, 1, 0, 1, 13, 0, 0, 0, 41, 0, 223, 0, 240, 0, 220, 0, 231, 0, 238, 0, 227, 0, 234, 0, 222, 0,
    230, 0, 108, 0, 205, 0, 42, 0, 0, 1, 4, 1, 14, 0, 0, 1, 9, 1, 10, 1, 15, 0, 0, 0, 255, 1, 0, 1, 15, 1, 0, 0,
    254, 1, 15, 1, 0, 0, 255, 0, 4, 0, 0, 255, 255
};
u8 lbl_1_data_6BE2C[102] = {
    0, 235, 1, 7, 1, 0, 0, 252, 1, 14, 1, 0, 0, 0, 0, 252, 1, 15, 1, 15, 0, 252, 0, 254, 1, 3, 0, 0, 1, 15, 1, 3, 1,
    0, 0, 0, 0, 220, 1, 9, 0, 252, 1, 7, 1, 10, 1, 2, 0, 0, 0, 222, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 1, 7, 1,
    0, 1, 13, 0, 0, 0, 41, 0, 223, 0, 240, 0, 220, 0, 231, 0, 238, 0, 227, 0, 234, 0, 222, 0, 230, 0, 108, 0, 205,
    0, 42, 0, 0, 255, 255
};
u8 lbl_1_data_6BE94[44] = { /* to controller port 1. */
    1, 15, 1, 10, 0, 0, 0, 254, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 1, 7, 1, 0, 1, 13, 0, 0, 1, 11, 1, 10, 1,
    13, 1, 15, 0, 0, 0, 204, 0, 4, 255, 255
};
u8 lbl_1_data_6BEC0[28] = { /* Wii Remote 1P */
    0, 242, 1, 4, 1, 4, 0, 0, 0, 237, 1, 0, 1, 8, 1, 10, 1, 15, 1, 0, 0, 0, 0, 204, 0, 235, 255, 255
};
u8 lbl_1_data_6BEDC[60] = { /* Accessing Wii Remote memory. */
    0, 220, 0, 254, 0, 254, 1, 0, 1, 14, 1, 14, 1, 4, 1, 9, 1, 2, 0, 0, 0, 242, 1, 4, 1, 4, 0, 0, 0, 237, 1, 0, 1,
    8, 1, 10, 1, 15, 1, 0, 0, 0, 1, 8, 1, 0, 1, 8, 1, 10, 1, 13, 1, 20, 0, 4, 0, 0, 255, 255
};
u8 lbl_1_data_6BF18[100] = { /* Do not insert or remove the extension controller. */
    0, 223, 1, 10, 0, 0, 1, 9, 1, 10, 1, 15, 0, 0, 1, 4, 1, 9, 1, 14, 1, 0, 1, 13, 1, 15, 0, 0, 1, 10, 1, 13, 0, 0,
    1, 13, 1, 0, 1, 8, 1, 10, 1, 17, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 0, 1, 19, 1, 15, 1, 0, 1, 9, 1, 14, 1,
    4, 1, 10, 1, 9, 0, 0, 0, 254, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 1, 7, 1, 0, 1, 13, 0, 4, 255, 255
};
u8 lbl_1_data_6BF7C[70] = { /* Saving data to Wii Remote memory. */
    0, 238, 0, 252, 1, 17, 1, 4, 1, 9, 1, 2, 0, 0, 0, 255, 0, 252, 1, 15, 0, 252, 0, 0, 1, 15, 1, 10, 0, 0, 0, 242,
    1, 4, 1, 4, 0, 0, 0, 237, 1, 0, 1, 8, 1, 10, 1, 15, 1, 0, 0, 0, 1, 8, 1, 0, 1, 8, 1, 10, 1, 13, 1, 20, 0, 4, 0,
    0, 255, 255
};
u8 lbl_1_data_6BFC4[76] = { /* Loading data from Wii Remote memory. */
    0, 231, 1, 10, 0, 252, 0, 255, 1, 4, 1, 9, 1, 2, 0, 0, 0, 255, 0, 252, 1, 15, 0, 252, 0, 0, 1, 1, 1, 13, 1, 10,
    1, 8, 0, 0, 0, 242, 1, 4, 1, 4, 0, 0, 0, 237, 1, 0, 1, 8, 1, 10, 1, 15, 1, 0, 0, 0, 1, 8, 1, 0, 1, 8, 1, 10, 1,
    13, 1, 20, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_6C010[88] = { /* The Wii Remote is experiencing an error. */
    0, 239, 1, 3, 1, 0, 0, 0, 0, 242, 1, 4, 1, 4, 0, 0, 0, 237, 1, 0, 1, 8, 1, 10, 1, 15, 1, 0, 0, 0, 1, 4, 1, 14,
    0, 0, 1, 0, 1, 19, 1, 11, 1, 0, 1, 13, 1, 4, 1, 0, 1, 9, 0, 254, 1, 4, 1, 9, 1, 2, 0, 0, 0, 252, 1, 9, 0, 0, 1,
    0, 1, 13, 1, 13, 1, 10, 1, 13, 0, 4, 0, 0, 255, 255, 0, 0, 0, 0
};
u8 lbl_1_data_6C068[120] = { /* Please read the Wii Operations Manual for more information. */
    0, 235, 1, 7, 1, 0, 0, 252, 1, 14, 1, 0, 0, 0, 1, 13, 1, 0, 0, 252, 0, 255, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0,
    242, 1, 4, 1, 4, 0, 0, 0, 234, 1, 11, 1, 0, 1, 13, 0, 252, 1, 15, 1, 4, 1, 10, 1, 9, 1, 14, 0, 0, 0, 232, 0,
    252, 1, 9, 1, 16, 0, 252, 1, 7, 0, 0, 1, 1, 1, 10, 1, 13, 0, 0, 1, 8, 1, 10, 1, 13, 1, 0, 0, 0, 1, 4, 1, 9, 1,
    1, 1, 10, 1, 13, 1, 8, 0, 252, 1, 15, 1, 4, 1, 10, 1, 9, 0, 4, 255, 255
};
u8 lbl_1_data_6C0E0[80] = { /* No data exists in Wii Remote memory */
    0, 233, 1, 10, 0, 0, 0, 255, 0, 252, 1, 15, 0, 252, 0, 0, 1, 0, 1, 19, 1, 4, 1, 14, 1, 15, 1, 14, 0, 0, 1, 4, 1,
    9, 0, 0, 0, 242, 1, 4, 1, 4, 0, 0, 0, 237, 1, 0, 1, 8, 1, 10, 1, 15, 1, 0, 0, 0, 1, 8, 1, 0, 1, 8, 1, 10, 1, 13,
    1, 20, 0, 0, 255, 255, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_6C130[56] = { /* or data has been corrupted. */
    1, 10, 1, 13, 0, 0, 0, 255, 0, 252, 1, 15, 0, 252, 0, 0, 1, 3, 0, 252, 1, 14, 0, 0, 0, 253, 1, 0, 1, 0, 1, 9, 0,
    0, 0, 254, 1, 10, 1, 13, 1, 13, 1, 16, 1, 11, 1, 15, 1, 0, 0, 255, 0, 4, 255, 255
};
u8 lbl_1_data_6C168[72] = { /* No data exists in Wii Remote memory */
    0, 233, 1, 10, 0, 0, 0, 255, 0, 252, 1, 15, 0, 252, 0, 0, 1, 0, 1, 19, 1, 4, 1, 14, 1, 15, 1, 14, 0, 0, 1, 4, 1,
    9, 0, 0, 0, 242, 1, 4, 1, 4, 0, 0, 0, 237, 1, 0, 1, 8, 1, 10, 1, 15, 1, 0, 0, 0, 1, 8, 1, 0, 1, 8, 1, 10, 1, 13,
    1, 20, 255, 255
};
u8 lbl_1_data_6C1B0[64] = { /* or data has been corrupted. */
    1, 10, 1, 13, 0, 0, 0, 255, 0, 252, 1, 15, 0, 252, 0, 0, 1, 3, 0, 252, 1, 14, 0, 0, 0, 253, 1, 0, 1, 0, 1, 9, 0,
    0, 0, 254, 1, 10, 1, 13, 1, 13, 1, 16, 1, 11, 1, 15, 1, 0, 0, 255, 0, 4, 0, 0, 255, 255, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_6C1F0[24] = { 0, 238, 0, 252, 1, 17, 1, 0, 0, 0, 0, 252, 1, 2, 0, 252, 1, 4, 1, 9, 0, 8, 255, 255 }; /* Save again? */
u8 lbl_1_data_6C208[120] = { /* Data for another game is currently in Wii Remote memory. */
    0, 223, 0, 252, 1, 15, 0, 252, 0, 0, 1, 1, 1, 10, 1, 13, 0, 0, 0, 252, 1, 9, 1, 10, 1, 15, 1, 3, 1, 0, 1, 13, 0,
    0, 1, 2, 0, 252, 1, 8, 1, 0, 0, 0, 1, 4, 1, 14, 0, 0, 0, 254, 1, 16, 1, 13, 1, 13, 1, 0, 1, 9, 1, 15, 1, 7, 1,
    20, 0, 0, 1, 4, 1, 9, 0, 0, 0, 242, 1, 4, 1, 4, 0, 0, 0, 237, 1, 0, 1, 8, 1, 10, 1, 15, 1, 0, 0, 0, 1, 8, 1, 0,
    1, 8, 1, 10, 1, 13, 1, 20, 0, 4, 255, 255, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_6C280[32] = { /* Overwrite data? */
    0, 234, 1, 17, 1, 0, 1, 13, 1, 18, 1, 13, 1, 4, 1, 15, 1, 0, 0, 0, 0, 255, 0, 252, 1, 15, 0, 252, 0, 8, 255, 255
};
u8 lbl_1_data_6C2A0[84] = { /* Saved data already exists in Wii Remote. */
    0, 238, 0, 252, 1, 17, 1, 0, 0, 255, 0, 0, 0, 255, 0, 252, 1, 15, 0, 252, 0, 0, 0, 252, 1, 7, 1, 13, 1, 0, 0,
    252, 0, 255, 1, 20, 0, 0, 1, 0, 1, 19, 1, 4, 1, 14, 1, 15, 1, 14, 0, 0, 1, 4, 1, 9, 0, 0, 0, 242, 1, 4, 1, 4, 0,
    0, 0, 237, 1, 0, 1, 8, 1, 10, 1, 15, 1, 0, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_6C2F4[84] = {
    0, 242, 1, 4, 1, 4, 0, 0, 0, 237, 1, 0, 1, 8, 1, 10, 1, 15, 1, 0, 0, 0, 0, 254, 1, 10, 1, 9, 1, 15, 0, 252, 1,
    4, 1, 9, 1, 14, 0, 0, 0, 0, 0, 232, 0, 231, 0, 221, 0, 108, 0, 0, 0, 235, 1, 10, 1, 18, 1, 0, 1, 13, 0, 0, 0,
    235, 1, 13, 1, 10, 1, 14, 0, 0, 0, 205, 0, 203, 0, 203, 0, 211, 255, 255
};
u8 lbl_1_data_6C348[44] = { /* created player data. */
    0, 254, 1, 13, 1, 0, 0, 252, 1, 15, 1, 0, 0, 255, 0, 0, 1, 11, 1, 7, 0, 252, 1, 20, 1, 0, 1, 13, 0, 0, 0, 255,
    0, 252, 1, 15, 0, 252, 0, 4, 0, 0, 255, 255
};
u8 lbl_1_data_6C374[46] = { /* Saving will erase it. */
    0, 238, 0, 252, 1, 17, 1, 4, 1, 9, 1, 2, 0, 0, 1, 18, 1, 4, 1, 7, 1, 7, 0, 0, 1, 0, 1, 13, 0, 252, 1, 14, 1, 0,
    0, 0, 1, 4, 1, 15, 0, 4, 0, 0, 255, 255
};
u8 lbl_1_data_6C3A4[28] = { /* Overwrite? */
    0, 234, 1, 17, 1, 0, 1, 13, 1, 18, 1, 13, 1, 4, 1, 15, 1, 0, 0, 8, 255, 255, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_6C3C0[112] = {
    0, 242, 1, 4, 1, 4, 0, 0, 0, 237, 1, 0, 1, 8, 1, 10, 1, 15, 1, 0, 0, 0, 0, 254, 1, 10, 1, 9, 1, 15, 0, 252, 1,
    4, 1, 9, 1, 14, 0, 0, 0, 232, 0, 231, 0, 221, 0, 108, 0, 0, 0, 235, 1, 10, 1, 18, 1, 0, 1, 13, 0, 0, 0, 235, 1,
    13, 1, 10, 1, 14, 0, 0, 0, 205, 0, 203, 0, 203, 0, 211, 0, 0, 1, 11, 1, 13, 1, 10, 1, 1, 1, 4, 1, 7, 1, 0, 0, 0,
    0, 255, 0, 252, 1, 15, 0, 252, 0, 4, 0, 0, 255, 255
};
u8 lbl_1_data_6C430[64] = { /* Saving will erase player data. */
    0, 238, 0, 252, 1, 17, 1, 4, 1, 9, 1, 2, 0, 0, 1, 18, 1, 4, 1, 7, 1, 7, 0, 0, 1, 0, 1, 13, 0, 252, 1, 14, 1, 0,
    0, 0, 1, 11, 1, 7, 0, 252, 1, 20, 1, 0, 1, 13, 0, 0, 0, 255, 0, 252, 1, 15, 0, 252, 0, 4, 0, 0, 255, 255
};
u8 lbl_1_data_6C470[52] = { /* Save to this Wii Remote? */
    0, 238, 0, 252, 1, 17, 1, 0, 0, 0, 1, 15, 1, 10, 0, 0, 1, 15, 1, 3, 1, 4, 1, 14, 0, 0, 0, 242, 1, 4, 1, 4, 0, 0,
    0, 237, 1, 0, 1, 8, 1, 10, 1, 15, 1, 0, 0, 8, 255, 255, 0, 0
};
u8 lbl_1_data_6C4A4[94] = { /* Data was not found or broken data is saved to */
    0, 223, 0, 252, 1, 15, 0, 252, 0, 0, 1, 18, 0, 252, 1, 14, 0, 0, 1, 9, 1, 10, 1, 15, 0, 0, 1, 1, 1, 10, 1, 16,
    1, 9, 0, 255, 0, 0, 1, 10, 1, 13, 0, 0, 0, 253, 1, 13, 1, 10, 1, 6, 1, 0, 1, 9, 0, 0, 0, 255, 0, 252, 1, 15, 0,
    252, 0, 0, 1, 4, 1, 14, 0, 0, 1, 14, 0, 252, 1, 17, 1, 0, 0, 255, 0, 0, 1, 15, 1, 10, 0, 0, 255, 255
};
u8 lbl_1_data_6C504[36] = { /* this Wii Remote. */
    1, 15, 1, 3, 1, 4, 1, 14, 0, 0, 0, 242, 1, 4, 1, 4, 0, 0, 0, 237, 1, 0, 1, 8, 1, 10, 1, 15, 1, 0, 0, 4, 255,
    255, 0, 0
};
u8 lbl_1_data_6C528[56] = { /* A load error has occurred. */
    0, 220, 0, 0, 1, 7, 1, 10, 0, 252, 0, 255, 0, 0, 1, 0, 1, 13, 1, 13, 1, 10, 1, 13, 0, 0, 1, 3, 0, 252, 1, 14, 0,
    0, 1, 10, 0, 254, 0, 254, 1, 16, 1, 13, 1, 13, 1, 0, 0, 255, 0, 4, 255, 255, 0, 0
};
u8 lbl_1_data_6C560[96] = {
    0, 233, 1, 10, 0, 0, 0, 232, 0, 231, 0, 221, 0, 108, 0, 0, 0, 235, 1, 10, 1, 18, 1, 0, 1, 13, 0, 0, 0, 235, 1,
    13, 1, 10, 1, 14, 0, 0, 0, 205, 0, 203, 0, 203, 0, 211, 0, 0, 0, 255, 0, 252, 1, 15, 0, 252, 0, 0, 1, 3, 0, 252,
    1, 14, 0, 0, 0, 253, 1, 0, 1, 0, 1, 9, 0, 0, 1, 1, 1, 10, 1, 16, 1, 9, 0, 255, 0, 0, 1, 10, 1, 9, 255, 255, 0, 0
};
u8 lbl_1_data_6C5C0[32] = { /* the Wii Remote. */
    1, 15, 1, 3, 1, 0, 0, 0, 0, 242, 1, 4, 1, 4, 0, 0, 0, 237, 1, 0, 1, 8, 1, 10, 1, 15, 1, 0, 0, 4, 255, 255
};
u8 lbl_1_data_6C5E0[88] = { /* Loading unsuccessful as Wii Remote contains */
    0, 231, 1, 10, 0, 252, 0, 255, 1, 4, 1, 9, 1, 2, 0, 0, 1, 16, 1, 9, 1, 14, 1, 16, 0, 254, 0, 254, 1, 0, 1, 14,
    1, 14, 1, 1, 1, 16, 1, 7, 0, 0, 0, 252, 1, 14, 0, 0, 0, 242, 1, 4, 1, 4, 0, 0, 0, 237, 1, 0, 1, 8, 1, 10, 1, 15,
    1, 0, 0, 0, 0, 254, 1, 10, 1, 9, 1, 15, 0, 252, 1, 4, 1, 9, 1, 14, 255, 255
};
u8 lbl_1_data_6C638[88] = {
    0, 232, 0, 231, 0, 221, 0, 108, 0, 0, 0, 235, 1, 10, 1, 18, 1, 0, 1, 13, 0, 0, 0, 235, 1, 13, 1, 10, 1, 14, 0,
    0, 0, 205, 0, 203, 0, 203, 0, 211, 0, 0, 0, 254, 1, 13, 1, 0, 0, 252, 1, 15, 1, 0, 0, 255, 0, 0, 1, 11, 1, 7, 0,
    252, 1, 20, 1, 0, 1, 13, 0, 0, 0, 255, 0, 252, 1, 15, 0, 252, 0, 4, 255, 255, 0, 0, 0, 0
};
u8 lbl_1_data_6C690[72] = {
    0, 232, 0, 231, 0, 221, 0, 108, 0, 0, 0, 235, 1, 10, 1, 18, 1, 0, 1, 13, 0, 0, 0, 235, 1, 13, 1, 10, 1, 14, 0,
    0, 0, 205, 0, 203, 0, 203, 0, 211, 0, 0, 0, 0, 1, 11, 1, 13, 1, 10, 1, 1, 1, 4, 1, 7, 1, 0, 0, 0, 0, 255, 0,
    252, 1, 15, 0, 252, 0, 4, 255, 255
};
u8 lbl_1_data_6C6D8[52] = { /* Wii Remote disconnected. */
    0, 242, 1, 4, 1, 4, 0, 0, 0, 237, 1, 0, 1, 8, 1, 10, 1, 15, 1, 0, 0, 0, 0, 255, 1, 4, 1, 14, 0, 254, 1, 10, 1,
    9, 1, 9, 1, 0, 0, 254, 1, 15, 1, 0, 0, 255, 0, 4, 0, 0, 255, 255
};
u8 lbl_1_data_6C70C[36] = { /* Please reconnect. */
    0, 235, 1, 7, 1, 0, 0, 252, 1, 14, 1, 0, 0, 0, 1, 13, 1, 0, 0, 254, 1, 10, 1, 9, 1, 9, 1, 0, 0, 254, 1, 15, 0,
    4, 255, 255
};
u8 lbl_1_data_6C730[96] = { /* Connect Wii Remote in use when data was sent. */
    0, 222, 1, 10, 1, 9, 1, 9, 1, 0, 0, 254, 1, 15, 0, 0, 0, 242, 1, 4, 1, 4, 0, 0, 0, 237, 1, 0, 1, 8, 1, 10, 1,
    15, 1, 0, 0, 0, 1, 4, 1, 9, 0, 0, 1, 16, 1, 14, 1, 0, 0, 0, 1, 18, 1, 3, 1, 0, 1, 9, 0, 0, 0, 255, 0, 252, 1,
    15, 0, 252, 0, 0, 1, 18, 0, 252, 1, 14, 0, 0, 1, 14, 1, 0, 1, 9, 1, 15, 0, 4, 255, 255, 0, 0, 0, 0
};
s32 lbl_1_data_6C790[4] = { 3, 1, 2, -1 };
s32 lbl_1_data_6C7A0[3] = { 4, 2, -1 };
s32 lbl_1_data_6C7AC[3] = { 4, 2, -1 };
s32 lbl_1_data_6C7B8[6] = { 5, 8, 1, 2, -1, 0 };
s32 lbl_1_data_6C7D0[4] = { 33, 1, 2, -1 };
s32 lbl_1_data_6C7E0[4] = { 34, 1, 2, -1 };
s32 lbl_1_data_6C7F0[4] = { 35, 1, 2, -1 };
s32 lbl_1_data_6C800[4] = { 36, 1, 2, -1 };
s32 lbl_1_data_6C810[4] = { 37, 1, 2, -1 };
s32 lbl_1_data_6C820[4] = { 40, 1, 23, -1 };
s32 lbl_1_data_6C830[4] = { 42, 1, 23, -1 };
s32 lbl_1_data_6C840[4] = { 44, 1, 23, -1 };
s32 lbl_1_data_6C850[6] = { 48, 49, 50, 1, 23, -1 };
s32 lbl_1_data_6C868[5] = { 54, 55, 1, 23, -1 };
s32 lbl_1_data_6C87C[5] = { 54, 58, 1, 23, -1 };
s32 lbl_1_data_6C890[5] = { 54, 61, 1, 23, -1 };
s32 lbl_1_data_6C8A4[5] = { 54, 64, 1, 23, -1 };
s32 lbl_1_data_6C8B8[5] = { 54, 67, 1, 23, -1 };
s32 lbl_1_data_6C8CC[5] = { 54, 70, 1, 23, -1 };
s32 lbl_1_data_6C8E0[5] = { 54, 73, 1, 23, -1 };
s32 lbl_1_data_6C8F4[5] = { 77, 78, 1, 76, -1 };
s32 lbl_1_data_6C908[6] = { 81, 82, 78, 1, 76, -1 };
s32 lbl_1_data_6C920[6] = { 84, 80, 78, 1, 76, -1 };
s32 lbl_1_data_6C938[6] = { 86, 80, 78, 1, 76, -1 };
s32 lbl_1_data_6C950[6] = { 88, 80, 78, 1, 76, -1 };
s32 lbl_1_data_6C968[6] = { 90, 80, 78, 1, 76, -1 };
s32 lbl_1_data_6C980[6] = { 92, 80, 78, 1, 76, -1 };
s32 lbl_1_data_6C998[6] = { 94, 80, 78, 1, 76, -1 };
s32 lbl_1_data_6C9B0[4] = { 96, 1, 76, -1 };
s32 lbl_1_data_6C9C0[2] = { 4, -1 };
s32 lbl_1_data_6C9C8[2] = { 4, -1 };
s32 lbl_1_data_6C9D0[2] = { 48, -1 };
s32 lbl_1_data_6C9D8[5] = { 99, 78, 1, 76, -1 };
s32 lbl_1_data_6C9EC[5] = { 101, 78, 1, 76, -1 };
s32 lbl_1_data_6CA00[2] = { 4, -1 };
s32 lbl_1_data_6CA08[2] = { 4, -1 };
s32 lbl_1_data_6CA10[4] = { 102, 1, 23, -1 };
s32 lbl_1_data_6CA20[4] = { 104, 1, 2, -1 };
s32 lbl_1_data_6CA30[4] = { 106, 1, 2, -1 };
s32 lbl_1_data_6CA40[4] = { 108, 1, 2, -1 };
s32 lbl_1_data_6CA50[4] = { 110, 1, 2, -1 };
s32 lbl_1_data_6CA60[4] = { 112, 1, 2, -1 };
s32 lbl_1_data_6CA70[4] = { 114, 1, 2, -1 };
s32 lbl_1_data_6CA80[4] = { 116, 1, 2, -1 };
s32 lbl_1_data_6CA90[4] = { 118, 1, 2, -1 };
s32 lbl_1_data_6CAA0[2] = { 4, -1 };
s32 lbl_1_data_6CAA8[2] = { 4, -1 };
s32 lbl_1_data_6CAB0[4] = { 119, 1, 2, -1 };
s32 lbl_1_data_6CAC0[4] = { 122, 1, 23, -1 };
s32 lbl_1_data_6CAD0[8] = { 123, 124, 1, 122, 1, 23, -1, 0 };
s32 lbl_1_data_6CAF0[4] = { 126, 1, 23, -1 };
s32 lbl_1_data_6CB00[4] = { 128, 1, 23, -1 };
s32 lbl_1_data_6CB10[4] = { 130, 1, 23, -1 };
s32 lbl_1_data_6CB20[4] = { 132, 1, 23, -1 };
s32 lbl_1_data_6CB30[4] = { 134, 1, 23, -1 };
s32 lbl_1_data_6CB40[4] = { 136, 1, 23, -1 };
s32 lbl_1_data_6CB50[4] = { 122, 1, 23, -1 };
s32 lbl_1_data_6CB60[2] = { 4, -1 };
s32 lbl_1_data_6CB68[2] = { 4, -1 };
s32 lbl_1_data_6CB70[4] = { 137, 1, 23, -1 };
s32 lbl_1_data_6CB80[2] = { 139, -1 };
s32 lbl_1_data_6CB88[12] = { 146, 147, 148, 149, 150, 151, 152, 153, 154, 155, 156, -1 };
s32 lbl_1_data_6CBB8[12] = { 146, 157, 158, 159, 160, 161, 162, 163, 1, 155, 156, -1 };
s32 lbl_1_data_6CBE8[12] = { 146, 164, 165, 166, 160, 167, 162, 163, 1, 155, 156, -1 };
s32 lbl_1_data_6CC18[12] = { 146, 168, 169, 170, 160, 167, 162, 163, 1, 155, 156, -1 };
s32 lbl_1_data_6CC48[13] = { 171, 172, 158, 159, 165, 166, 160, 167, 162, 163, 155, 156, -1 };
s32 lbl_1_data_6CC7C[13] = { 171, 173, 158, 159, 169, 170, 160, 167, 162, 163, 155, 156, -1 };
s32 lbl_1_data_6CCB0[13] = { 171, 174, 175, 166, 169, 170, 160, 167, 162, 163, 155, 156, -1 };
s32 lbl_1_data_6CCE4[9] = { 176, 177, 1, 178, 179, 1, 180, 156, -1 };
s32 lbl_1_data_6CD08[12] = { 146, 147, 181, 182, 183, 151, 152, 153, 154, 155, 156, -1 };
s32 lbl_1_data_6CD38[12] = { 146, 157, 184, 159, 160, 161, 162, 163, 1, 155, 156, -1 };
s32 lbl_1_data_6CD68[12] = { 146, 164, 185, 166, 160, 167, 162, 163, 1, 155, 156, -1 };
s32 lbl_1_data_6CD98[12] = { 146, 168, 186, 170, 160, 167, 162, 163, 1, 155, 156, -1 };
s32 lbl_1_data_6CDC8[13] = { 171, 172, 184, 159, 185, 166, 160, 167, 162, 163, 155, 156, -1 };
s32 lbl_1_data_6CDFC[13] = { 171, 173, 184, 159, 186, 170, 160, 167, 162, 163, 155, 156, -1 };
s32 lbl_1_data_6CE30[13] = { 171, 174, 185, 166, 186, 170, 160, 167, 162, 163, 155, 156, -1 };
s32 lbl_1_data_6CE64[9] = { 176, 187, 1, 178, 179, 1, 155, 156, -1 };
s32 lbl_1_data_6CE88[10] = { 176, 1, 162, 163, 188, 167, 1, 155, 156, -1 };
s32 lbl_1_data_6CEB0[5] = { 189, 190, 1, 23, -1 };
s32 lbl_1_data_6CEC4[5] = { 191, 190, 1, 23, -1 };
s32 lbl_1_data_6CED8[6] = { 192, 190, 1, 23, -1, 0 };
s32 lbl_1_data_6CEF0[6] = { 108, 193, 190, 1, 23, -1 };
s32 lbl_1_data_6CF08[6] = { 110, 193, 190, 1, 23, -1 };
s32 lbl_1_data_6CF20[6] = { 112, 193, 190, 1, 23, -1 };
s32 lbl_1_data_6CF38[6] = { 114, 193, 190, 1, 23, -1 };
s32 lbl_1_data_6CF50[6] = { 116, 193, 190, 1, 23, -1 };
s32 lbl_1_data_6CF68[6] = { 118, 193, 190, 1, 23, -1 };
s32 lbl_1_data_6CF80[5] = { 196, 197, 1, 23, -1 };
s32 lbl_1_data_6CF94[5] = { 198, 199, 1, 2, -1 };
s32 lbl_1_data_6CFA8[5] = { 200, 201, 1, 2, -1 };
s32 lbl_1_data_6CFBC[5] = { 202, 203, 1, 2, -1 };
s32 lbl_1_data_6CFD0[6] = { 204, 205, 206, 1, 2, -1 };
s32 lbl_1_data_6CFE8[6] = { 207, 205, 208, 1, 2, -1 };
s32 lbl_1_data_6D000[6] = { 209, 210, 211, 1, 2, -1 };
s32 lbl_1_data_6D018[6] = { 215, 216, 217, 1, 2, -1 };
s32 lbl_1_data_6D030[6] = { 221, 219, 220, 1, 23, -1 };
s32 lbl_1_data_6D048[6] = { 222, 223, 203, 1, 2, -1 };
s32 lbl_1_data_6D060[6] = { 224, 225, 201, 1, 2, -1 };
s32 lbl_1_data_6D078[4] = { 226, 1, 23, -1 };
s32 lbl_1_data_6D088[4] = { 227, 1, 23, -1 };
s32 lbl_1_data_6D098[4] = { 228, 1, 2, -1 };
s32 lbl_1_data_6D0A8[4] = { 229, 1, 2, -1 };
s32 lbl_1_data_6D0B8[4] = { 230, 1, 2, -1 };
s32 lbl_1_data_6D0C8[4] = { 231, 1, 2, -1 };
s32 lbl_1_data_6D0D8[4] = { 232, 1, 2, -1 };
s32 lbl_1_data_6D0E8[4] = { 233, 1, 2, -1 };
s32 lbl_1_data_6D0F8[4] = { 234, 1, 2, -1 };
s32 lbl_1_data_6D108[4] = { 235, 1, 2, -1 };
s32 lbl_1_data_6D118[4] = { 236, 1, 2, -1 };
s32 lbl_1_data_6D128[4] = { 237, 1, 2, -1 };
s32 lbl_1_data_6D138[4] = { 238, 1, 2, -1 };
s32 lbl_1_data_6D148[4] = { 48, 1, 2, -1 };
s32 lbl_1_data_6D158[5] = { 239, 240, 1, 2, -1 };
s32 lbl_1_data_6D16C[5] = { 242, 240, 1, 2, -1 };
s32 lbl_1_data_6D180[6] = { 244, 240, 1, 2, -1, 0 };
s32 lbl_1_data_6D198[6] = { 245, 247, 240, 1, 2, -1 };
s32 lbl_1_data_6D1B0[6] = { 245, 249, 240, 1, 2, -1 };
s32 lbl_1_data_6D1C8[6] = { 250, 249, 240, 1, 2, -1 };
s32 lbl_1_data_6D1E0[6] = { 253, 254, 255, 1, 23, -1 };
s32 lbl_1_data_6D1F8[8] = { 123, 124, 1, 258, 257, 1, 23, -1 };
s32 lbl_1_data_6D218[6] = { 261, 254, 255, 1, 23, -1 };
s32 lbl_1_data_6D230[6] = { 263, 254, 255, 1, 23, -1 };
s32 lbl_1_data_6D248[6] = { 268, 266, 267, 1, 23, -1 };
s32 lbl_1_data_6D260[6] = { 269, 270, 267, 1, 23, -1 };
s32 lbl_1_data_6D278[5] = { 271, 272, 1, 23, -1 };
s32 lbl_1_data_6D28C[5] = { 273, 78, 1, 76, -1 };
s32 lbl_1_data_6D2A0[6] = { 274, 275, 276, 1, 23, -1 };
s32 lbl_1_data_6D2B8[4] = { 277, 1, 23, -1 };
s32 lbl_1_data_6D2C8[6] = { 278, 279, 280, 1, 23, -1 };
s32 lbl_1_data_6D2E0[6] = { 282, 281, 214, 1, 2, -1 };
s32 lbl_1_data_6D2F8[8] = { 282, 281, 214, 285, 286, 1, 2, -1 };
s32 lbl_1_data_6D318[6] = { 290, 281, 214, 1, 2, -1 };
s32 lbl_1_data_6D330[8] = { 290, 281, 214, 285, 286, 1, 2, -1 };
s32 lbl_1_data_6D350[5] = { 296, 297, 1, 2, -1 };
s32 lbl_1_data_6D364[5] = { 298, 299, 1, 2, -1 };
s32 lbl_1_data_6D378[7] = { 300, 301, 302, 303, 1, 23, -1 };
s32 lbl_1_data_6D394[5] = { 304, 197, 1, 23, -1 };
s32 lbl_1_data_6D3A8[6] = { 305, 306, 1, 307, 308, -1 };
s32 lbl_1_data_6D3C0[6] = { 309, 306, 1, 307, 308, -1 };
s32 lbl_1_data_6D3D8[6] = { 310, 306, 1, 307, 308, -1 };
s32 lbl_1_data_6D3F0[6] = { 311, 306, 1, 307, 308, -1 };
s32 lbl_1_data_6D408[6] = { 312, 306, 1, 307, 308, -1 };
s32 lbl_1_data_6D420[6] = { 313, 306, 1, 307, 308, -1 };
s32 lbl_1_data_6D438[6] = { 314, 306, 1, 307, 308, -1 };
s32 lbl_1_data_6D450[6] = { 315, 316, 1, 23, -1, 0 };
s32 lbl_1_data_6D468[4] = { 317, 318, 299, -1 };
s32 lbl_1_data_6D478[3] = { 4, 2, -1 };
s32 lbl_1_data_6D484[3] = { 4, 2, -1 };
s32 lbl_1_data_6D490[3] = { 4, 2, -1 };
s32 lbl_1_data_6D49C[3] = { 4, 2, -1 };
s32 lbl_1_data_6D4A8[3] = { 4, 2, -1 };
s32 lbl_1_data_6D4B4[3] = { 4, 2, -1 };
s32 lbl_1_data_6D4C0[3] = { 4, 2, -1 };
s32 lbl_1_data_6D4CC[3] = { 4, 2, -1 };
s32 lbl_1_data_6D4D8[3] = { 4, 2, -1 };
s32 lbl_1_data_6D4E4[3] = { 4, 2, -1 };
s32 lbl_1_data_6D4F0[3] = { 4, 2, -1 };
s32 lbl_1_data_6D4FC[3] = { 4, 2, -1 };
s32 lbl_1_data_6D508[3] = { 4, 2, -1 };
s32 lbl_1_data_6D514[3] = { 4, 2, -1 };
s32 lbl_1_data_6D520[5] = { 319, 320, 1, 23, -1 };
s32 lbl_1_data_6D534[3] = { 4, 2, -1 };
s32 lbl_1_data_6D540[3] = { 4, 2, -1 };
s32 lbl_1_data_6D54C[5] = { 321, 322, 1, 2, -1 };
s32 lbl_1_data_6D560[4] = { 323, 1, 23, -1 };
s32 lbl_1_data_6D570[3] = { 4, 2, -1 };
s32 lbl_1_data_6D57C[3] = { 4, 2, -1 };
s32 lbl_1_data_6D588[3] = { 4, 2, -1 };
s32 lbl_1_data_6D594[3] = { 4, 2, -1 };
s32 lbl_1_data_6D5A0[8] = { 324, 325, 326, 327, 1, 23, -1, 0 };
s32 lbl_1_data_6D5C0[6] = { 361, 362, 363, 1, 2, -1 };
s32 lbl_1_data_6D5D8[7] = { 364, 365, 362, 363, 1, 2, -1 };
s32 lbl_1_data_6D5F4[7] = { 364, 365, 362, 363, 1, 2, -1 };
s32 lbl_1_data_6D610[7] = { 366, 1, 362, 363, 1, 2, -1 };
s32 lbl_1_data_6D62C[5] = { 367, 368, 1, 2, -1 };
s32 lbl_1_data_6D640[6] = { 369, 370, 371, 1, 2, -1 };
s32 lbl_1_data_6D658[4] = { 372, 373, 374, -1 };
s32 lbl_1_data_6D668[6] = { 372, 375, 374, 1, 76, -1 };
s32 lbl_1_data_6D680[6] = { 372, 376, 374, 1, 76, -1 };
s32 lbl_1_data_6D698[6] = { 372, 377, 378, 1, 2, -1 };
s32 lbl_1_data_6D6B0[6] = { 372, 379, 380, 1, 2, -1 };
s32 lbl_1_data_6D6C8[8] = { 372, 381, 382, 1, 383, 1, 384, -1 };
s32 lbl_1_data_6D6E8[6] = { 372, 385, 386, 1, 384, -1 };
s32 lbl_1_data_6D700[6] = { 372, 387, 386, 1, 384, -1 };
s32 lbl_1_data_6D718[10] = { 372, 388, 389, 390, 1, 391, 1, 384, -1, 0 };
s32 lbl_1_data_6D740[8] = { 372, 392, 393, 1, 391, 1, 384, -1 };
s32 lbl_1_data_6D760[5] = { 372, 394, 1, 384, -1 };
s32 lbl_1_data_6D774[7] = { 372, 395, 396, 397, 1, 2, -1 };
s32 lbl_1_data_6D790[6] = { 372, 398, 399, 1, 2, -1 };
s32 lbl_1_data_6D7A8[6] = { 372, 400, 401, 1, 2, -1 };
s32 lbl_1_data_6D7C0[6] = { 372, 400, 402, 1, 2, -1 };
s32 lbl_1_data_6D7D8[6] = { 372, 403, 404, 1, 2, -1 };
s32 gVoiceMenuCount[2];
