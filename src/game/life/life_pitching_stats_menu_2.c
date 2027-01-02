/* LifePitchingStatsMenu and LifeLooksEditor. Code from 0x43D86C to 0x43E4E8 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "engine/2d/types.h"
#include "game/ui/screen_types.h"
#include "engine/file/files.h"
#include "game/life/types.h"
#include "game/screen.h"
#include "engine/sound/sound.h"
#include "engine/2d/update_task.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/arrange/fielder_role_menu.h"
#include "game/arrange/pitcher_select_menu.h"
#include "game/life/life_career.h"
#include "game/life/life_condition_gauge.h"
#include "game/life/life_pitching_stats_menu.h"
#include "game/life/life_stats.h"
#include "game/life/life_stats_grid.h"
#include "game/menu/name_keyboard.h"
#include "game/mii/mii.h"
#include "game/roster/player_code.h"
#include "game/roster/player_pack.h"
#include "game/season/ui/season_screen.h"
#include "game/season/ui/travel_map.h"
#include "game/ui/number_text.h"
#include "game/ui/stretch_frame.h"
#include "game/ui/batter_grade_row.h"
#include "engine/2d/picture.h"
#include "game/edit/looks_editor.h"

/* 0x16A10 bytes */
typedef struct LifeLooksEditor {
    /* 0000 */ void *vtbl;
    /* 0004 */ u8 pad4[0x2938];
    /* 293C */ u8 obj293C[0xE4];
    /* 2A20 */ s32 unk2A20;
    /* 2A24 */ u8 pad2A24[0x13FEC];
} LifeLooksEditor;

/* 0x3120 bytes */
typedef struct LifePitchingStatsMenu {
    /* 0000 */ SeasonScreen season;
    /* 2B98 */ u8 pad2B98[0x8];
    /* 2BA0 */ Pane pane;
    /* 2C7C */ u8 pad2C7C[0x4];
    /* 2C80 */ u8 obj2C80[0x300];
    /* 2F80 */ Picture picture;
    /* 3074 */ u8 pad3074[0xC];
    /* 3080 */ void *lifeStatsGrid;
    /* 3084 */ void *cursorFrame;
    /* 3088 */ u8 pad3088[0x8];
    /* 3090 */ f32 unk3090;
    /* 3094 */ f32 unk3094;
    /* 3098 */ u8 pad3098[0x8];
    /* 30A0 */ f32 unk30A0;
    /* 30A4 */ u8 pad30A4[0xC];
    /* 30B0 */ u8 unk30B0;
    /* 30B4 */ ListCursor cursor;
} LifePitchingStatsMenu;

extern void Player_Unpack(void *, void *);

extern void SeasonScreen_Init(void *);
void LooksEditor_Update(void *);

extern void __construct_array(void *, void *, void *, s32, s32);
extern void __destroy_arr(void *, void *, s32, s32);
#pragma cplusplus on
#ifndef VOBJ445428_DEFINED
#define VOBJ445428_DEFINED
#endif
#pragma cplusplus reset
void Screen_Update(void *);
void Input_IsRightPressed(void *);
void Input_IsLeftPressed(void *);
void Input_IsAcceptPressed(void *);
void Input_IsCancelPressed(void *);
s32 ListCursor_MoveLeft(void *);
s32 ListCursor_MoveRight(void *);

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

void SeasonScreen_Build(void *);
#pragma cplusplus on

extern "C" void SeasonScreen_Refresh(void *);

#pragma cplusplus reset

#pragma dont_inline on

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, s32);
#pragma cplusplus on

#pragma cplusplus off

#pragma dont_inline on

#pragma dont_inline reset

extern void Screen_Update(void *);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma fp_contract off

#pragma fp_contract on
#pragma cplusplus reset

#pragma cplusplus on
#pragma optimization_level 3

#pragma optimization_level reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma fp_contract off

#pragma fp_contract on
#pragma cplusplus reset

#pragma cplusplus on
#pragma fp_contract off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma fp_contract on
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
void CursorFrame_SetStill(void *, s32);
#pragma dont_inline reset
#pragma cplusplus on
extern "C" void Vec_Subtract(void *, void *, void *);
#pragma fp_contract off
#pragma opt_common_subs off
#pragma opt_strength_reduction off
extern "C" void LifeLooksEditor_AreFilesReady(void);
extern "C" void LifeLooksEditor_BuildStep(void *arg0);
extern "C" void* LifeLooksEditor_Destroy(void* arg0, int arg1);
extern "C" void LifeLooksEditor_RequestFiles(void *arg0);
extern "C" void LifeLooksEditor_Update(Obj43B55C *arg0);
extern "C" void LifePitchingStatsMenu_BuildStep(LifePitchingStatsMenu *);
extern "C" void *LifePitchingStatsMenu_Destroy(void *arg0, s32 arg1);
extern "C" void LifePitchingStatsMenu_EndEnter(u8 *arg0);
extern "C" void LifePitchingStatsMenu_OnLeave(u8 *arg0);
extern "C" void LifePitchingStatsMenu_Release(u8 *arg0);
extern "C" void LifePitchingStatsMenu_RequestFiles(void *arg0);
extern "C" void LifePitchingStatsMenu_Update(u8 *self);
extern "C" void LooksEditor_HidePreview(void *);
extern "C" void LooksEditor_ShowPreview(void *);
extern "C" void LooksEditor_WaitFiles(void *);
extern "C" void Screen_EndSheet(void *);
extern "C" void Screen_ForgetChild(void *, void *);
extern "C" void Screen_GoToNextScene(void *);
extern "C" void Screen_Resume(void *);
extern "C" void Screen_RunState(void *);
extern "C" void Screen_Suspend(void *);
extern "C" void Screen_UpdateReturn(void *);
extern "C" void Screen_UpdateSheet(void *);
extern "C" void Screen_WaitFiles(void *);
extern "C" void SeasonScreen_UpdateHelpOverlay(void *);

#pragma opt_common_subs reset
#pragma fp_contract reset
#pragma cplusplus reset

extern void *lbl_1_data_136E78[];
/* Starts the screen of pitching statistics. */
void *LifePitchingStatsMenu_Create(void *arg0) {
    SeasonScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_136E78);
    Pane_Create(&((LifePitchingStatsMenu *)arg0)->pane);
    __construct_array(((LifePitchingStatsMenu *)arg0)->obj2C80, Picture_Create, Picture_Destroy, 0x100, 3);
    Picture_Create(&((LifePitchingStatsMenu *)arg0)->picture);
    *(s32 *)((u8 *)&((LifePitchingStatsMenu *)arg0)->lifeStatsGrid) = 0;
    *(s32 *)((u8 *)&((LifePitchingStatsMenu *)arg0)->cursorFrame) = 0;
    Math_ClearVec4((u8 *)&((LifePitchingStatsMenu *)arg0)->unk3090);
    Math_ClearVec4((u8 *)&((LifePitchingStatsMenu *)arg0)->unk30A0);
    ((LifePitchingStatsMenu *)arg0)->unk30B0 = 0;
    ListCursor_Create(&((LifePitchingStatsMenu *)arg0)->cursor);
    return arg0;
}

extern void *LifeLooksEditor_Create(void *);
extern void Player_Unpack(void *, void *);
extern void LooksEditor_Build(void *);
/* Deletes the screen of pitching statistics. */
void *LifePitchingStatsMenu_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        ListCursor_Destroy(&((LifePitchingStatsMenu *)arg0)->cursor, -1);
        Picture_Destroy(&((LifePitchingStatsMenu *)arg0)->picture, -1);
        __destroy_arr(((LifePitchingStatsMenu *)arg0)->obj2C80, Picture_Destroy, 0x100, 3);
        Pane_Destroy(&((LifePitchingStatsMenu *)arg0)->pane, -1);
        SeasonScreen_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
/* Frees everything the screen of pitching statistics built. */
extern "C" void LifePitchingStatsMenu_Release(u8 *arg0) {
    if (((Obj43D0BC *)((LifePitchingStatsMenu *)arg0)->cursorFrame) != 0) {
        delete ((Obj43D0BC *)((LifePitchingStatsMenu *)arg0)->cursorFrame);
        *(Obj43D0BC **)((u8 *)&((LifePitchingStatsMenu *)arg0)->cursorFrame) = 0;
    }
    fn_1_E4D1C(arg0);
}
/* Shows the cursor when the screen of pitching statistics is in. */
extern "C" void LifePitchingStatsMenu_EndEnter(u8 *arg0) {
    SeasonScreen_Refresh(arg0);
    (((VBase658 *)((LifePitchingStatsMenu *)arg0)->cursorFrame))->vf10(1);
}

/* Hides the cursor when the screen of pitching statistics leaves. */
extern "C" void LifePitchingStatsMenu_OnLeave(u8 *arg0) {
    fn_1_17308(arg0);
    (((VBase658 *)((LifePitchingStatsMenu *)arg0)->cursorFrame))->vf10(0);
}
#pragma cplusplus reset

const s32 lbl_1_rodata_2AAA8[4] = { FILE_mylife_myrecord, FILE_stats_pawa_code, FILE_mylife_common_text_frame, 0 };
/* Asks for the files of the screen of pitching statistics. */
void LifePitchingStatsMenu_RequestFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_2AAA8), 1);
    Screen_SetState(arg0, 2);
}

extern void* lbl_1_bss_1D5B8[];
extern void LifePitchingStatsMenu_Build(void *);
/* Builds the screen of pitching statistics when its files are in. */
void LifePitchingStatsMenu_BuildStep(LifePitchingStatsMenu *self) {
    s32 mode;
    SeasonScreen_Build((u8 *)self);
    mode = Scene_GetPrevious(Scene_GetManager());
    if (mode != 0x15E && mode != 0x15D && mode != 0x160) {
        *(s32 *)lbl_1_bss_1D5B8 = mode;
        self->unk30B0 = 1;
    }
    Screen_AddTitle((u8 *)self, FILE_mylife_myrecord, 0x40021D0C);
    LifePitchingStatsMenu_Build((u8 *)self);
    Screen_SetState((u8 *)self, 5);
}
#pragma dont_inline on
void LifePitchingStatsMenu_PlaceCursor(u8 *arg0);
#pragma cplusplus on
class Self43DB54 { public:
virtual void vf8();
virtual void vfc();
virtual void vf10();
virtual void vf14();
virtual void vf18();
virtual void vf1c();
virtual void vf20();
virtual void vf24();
virtual void vf28();
virtual void vf2c();
virtual void vf30();
virtual void vf34();
virtual void vf38();
virtual void vf3c();
virtual void vf40();
virtual void vf44();
virtual void vf48();
virtual void vf4c();
virtual void vf50();
virtual void vf54();
virtual void vf58();
virtual void vf5c();
virtual void vf60();
virtual void vf64();
virtual void vf68();
virtual void vf6c();
virtual void vf70();
virtual void vf74();
virtual void vf78();
virtual void vf7c();
virtual void vf80();
virtual void vf84();
virtual void vf88();
virtual void vf8c();
virtual void vf90();
virtual void vf94();
virtual void vf98();
virtual void vf9c();
virtual void vfa0();
virtual void vfa4();
virtual void vfa8();
virtual void vfac();
virtual void vfb0();
virtual void vfb4();
virtual void vfb8();
virtual void vfbc();
virtual void vfc0(s32, s32);
};
class A43DB54 { public:
virtual void vf8();
virtual void vfc();
virtual void vf10(s32);
};
class B43DB54 { public:
virtual void vf8();
virtual void vfc();
virtual void vf10();
virtual void vf14();
virtual void vf18();
virtual void vf1c();
virtual void vf20();
virtual void vf24();
virtual void vf28();
virtual void vf2c(s32);
};
#define F43DB54 (*(bool *)(self + 0x30B0))
/* Handles the pitching statistics: change page or move along the table by years. */
extern "C" void LifePitchingStatsMenu_Update(u8 *self) {
    Screen_Update(self);
    if (LifeStatsGrid_IsMoving(((LifePitchingStatsMenu *)self)->lifeStatsGrid)) {
        return;
    }
    if (((s32 (*)(s32))Input_IsAcceptPressed)(0)) {
        if (F43DB54) {
            if (((s32 (*)(void *))ListCursor_GetIndex)(&((LifePitchingStatsMenu *)self)->cursor) == 1) {
                (((A43DB54 *)((LifePitchingStatsMenu *)self)->cursorFrame))->vf10(0);
                ((Self43DB54 *)self)->vfc0(0x160, 0);
                Screen_SetState(self, 7);
            } else if (((s32 (*)(void *))ListCursor_GetIndex)(self + OFFSET_OF(LifePitchingStatsMenu, cursor)) == 2) {
                (((A43DB54 *)((LifePitchingStatsMenu *)self)->cursorFrame))->vf10(0);
                ((Self43DB54 *)self)->vfc0(0x15D, 0);
                Screen_SetState(self, 7);
            } else {
                F43DB54 = false;
                CursorFrame_SetStill(((LifePitchingStatsMenu *)self)->cursorFrame, !F43DB54);
                (((B43DB54 *)((LifePitchingStatsMenu *)self)->lifeStatsGrid))->vf2c(F43DB54);
                ((A43DB54 *)(&((LifePitchingStatsMenu *)self)->picture))->vf10(!F43DB54);
            }
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
        }
    } else if (((s32 (*)(s32))Input_IsCancelPressed)(0)) {
        if (F43DB54) {
            extern void *lbl_1_bss_1D5B8[];
            ((Self43DB54 *)self)->vfc0((s32)lbl_1_bss_1D5B8[0], 0);
            Screen_SetState(self, 7);
        } else {
            F43DB54 = true;
            CursorFrame_SetStill(((LifePitchingStatsMenu *)self)->cursorFrame, !F43DB54);
            (((B43DB54 *)((LifePitchingStatsMenu *)self)->lifeStatsGrid))->vf2c(F43DB54);
            ((A43DB54 *)(&((LifePitchingStatsMenu *)self)->picture))->vf10(!F43DB54);
        }
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
    } else if (((s32 (*)(s32))Input_IsLeftPressed)(0)) {
        if (F43DB54) {
            if (((s32 (*)(void *))ListCursor_MoveLeft)(&((LifePitchingStatsMenu *)self)->cursor)) {
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
            }
        }
    } else if (((s32 (*)(s32))Input_IsRightPressed)(0)) {
        if (F43DB54) {
            if (((s32 (*)(void *))ListCursor_MoveRight)(&((LifePitchingStatsMenu *)self)->cursor)) {
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
            }
        }
    }
    LifePitchingStatsMenu_PlaceCursor(self);
}
#pragma cplusplus reset
#pragma dont_inline reset
#pragma cplusplus on
#pragma fp_contract off
#pragma opt_common_subs off
#pragma opt_strength_reduction off
class O43DDDC { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14(); virtual void v18(); virtual void v1C(s32); virtual void v20(); virtual void v24(); virtual void v28(f32, f32); virtual void v2C(s32); };
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V43DDDC;
extern s32 lbl_1_data_136E68[4] ;
typedef struct { f32 x, y; } P43DDDC;
typedef struct { s32 x0, x4; u8 b8, b9, ba, bb, bc; u8 pad[0x13]; P43DDDC p[4]; } __attribute__((aligned(16))) S43DDDC;
typedef struct { u8 pad[0x2C80]; u8 part[3][0x100]; } W43DDDC;
/* Builds the pitching statistics: three buttons and the table by years. */
void LifePitchingStatsMenu_Build(void * self_) {
    u8 * self = (u8 *)self_;
    S43DDDC st;
    V43DDDC a;
    V43DDDC b;
    V43DDDC g2;
    V43DDDC i2;
    V43DDDC c;
    V43DDDC e;
    V43DDDC d;
    V43DDDC h2;
    V43DDDC k2;
    V43DDDC j2;
    V43DDDC m2;
    V43DDDC l2;
    V43DDDC o2;
    V43DDDC n2;
    u32 i;
    u32 j;
    Math_ClearVec4(&a);
    Math_ClearVec4(&b);
    Screen_AttachNode(&((LifePitchingStatsMenu *)self)->pane, (void *)Screen_GetLayer(self, 0xC));
    Pane_SetRoot(&((LifePitchingStatsMenu *)self)->pane, 0);
    for (i = 0; i < 3; i++) {
        Screen_AttachNode(((W43DDDC *)self)->part[(u8)i], &((LifePitchingStatsMenu *)self)->pane);
        Pane_SetRoot(((W43DDDC *)self)->part[(u8)i], 0);
    }
    SeasonLayout_GetPicturePosition(&c, FILE_mylife_myrecord, 0x40021B60);
    Math_CopyVec4_F118(&a, &c);
    SeasonLayout_GetPicturePosition(&d, FILE_mylife_myrecord, 0x40021B64);
    ((void (*)(V43DDDC *, V43DDDC *, V43DDDC *))Vec_Subtract)(&e, &d, &a);
    Math_CopyVec4_F118(&b, &e);
    Math_CopyVec4_F118((u8 *)&((LifePitchingStatsMenu *)self)->unk3090, &a);
    Math_CopyVec4_F118((u8 *)&((LifePitchingStatsMenu *)self)->unk30A0, &b);
    for (j = 0; j < 3; j++) {
        ((void (*)(void *, s32, s32))Picture_Load)(((W43DDDC *)self)->part[(u8)j], FILE_mylife_myrecord, lbl_1_data_136E68[(u8)j]);
        Pane_SetPosXY(((W43DDDC *)self)->part[(u8)j], a.x + b.x * (f32)(u32)(u8)j, a.y);
        ((O43DDDC *)(((W43DDDC *)self)->part[(u8)j]))->v10(1);
    }
    ((void (*)(void *, s32, s32, s32))ListCursor_InitLine)(&((LifePitchingStatsMenu *)self)->cursor, 3, 1, 0);
    Screen_AttachNode(&((LifePitchingStatsMenu *)self)->picture, &((LifePitchingStatsMenu *)self)->pane);
    Pane_SetRoot(&((LifePitchingStatsMenu *)self)->picture, 0);
    Picture_Load(&((LifePitchingStatsMenu *)self)->picture, FILE_mylife_myrecord, 0x40021EC8);
    Pane_SetPosXY(&((LifePitchingStatsMenu *)self)->picture, a.x, a.y);
    ((O43DDDC *)(&((LifePitchingStatsMenu *)self)->picture))->v10(((LifePitchingStatsMenu *)self)->unk30B0 == 0);
    ((void (*)(S43DDDC *))LifeStatsGrid_InitSetup)(&st);
    st.x0 = 1;
    st.x4 = 2;
    st.b8 = 1;
    if (((s32 (*)(s32))Life_GetMinorsStat)(0x24)) {
        st.b9 = 1;
    }
    st.ba = 1;
    st.bb = 4;
    st.bc = 8;
    SeasonLayout_GetPicturePosition(&g2, FILE_mylife_myrecord, 0x40021B6C);
    SeasonLayout_GetPicturePosition(&h2, FILE_mylife_myrecord, 0x40021B78);
    ((void (*)(V43DDDC *, V43DDDC *, V43DDDC *))Vec_Subtract)(&i2, &h2, &g2);
    st.p[0].x = i2.x;
    st.p[0].y = i2.y;
    SeasonLayout_GetPicturePosition(&j2, FILE_mylife_myrecord, 0x40021B88);
    ((void (*)(V43DDDC *, V43DDDC *, V43DDDC *))Vec_Subtract)(&k2, &j2, &g2);
    Math_CopyVec4_F118(&i2, &k2);
    st.p[1].x = i2.x;
    st.p[1].y = i2.y;
    SeasonLayout_GetPicturePosition(&l2, FILE_mylife_myrecord, 0x40021B8C);
    ((void (*)(V43DDDC *, V43DDDC *, V43DDDC *))Vec_Subtract)(&m2, &l2, &g2);
    Math_CopyVec4_F118(&i2, &m2);
    st.p[2].x = i2.x;
    st.p[2].y = i2.y;
    SeasonLayout_GetPicturePosition(&n2, FILE_mylife_myrecord, 0x40021B90);
    ((void (*)(V43DDDC *, V43DDDC *, V43DDDC *))Vec_Subtract)(&o2, &n2, &g2);
    Math_CopyVec4_F118(&i2, &o2);
    st.p[3].x = i2.x;
    st.p[3].y = i2.y;
    *(O43DDDC **)((u8 *)&((LifePitchingStatsMenu *)self)->lifeStatsGrid) = ((O43DDDC *(*)(void *, void *, S43DDDC *))LifeStatsGrid_New)(self, (void *)Screen_GetLayer(self, 0xB), &st);
    (((O43DDDC *)((LifePitchingStatsMenu *)self)->lifeStatsGrid))->v1C(0);
    (((O43DDDC *)((LifePitchingStatsMenu *)self)->lifeStatsGrid))->v28(g2.x, g2.y);
    (((O43DDDC *)((LifePitchingStatsMenu *)self)->lifeStatsGrid))->v2C(((LifePitchingStatsMenu *)self)->unk30B0);
    ((LifePitchingStatsMenu *)self)->cursorFrame = CursorFrame_New(&((LifePitchingStatsMenu *)self)->pane, 0);
    Pane_SetRoot(((LifePitchingStatsMenu *)self)->cursorFrame, 0);
    ((void (*)(void *, s32, s32, s32))CursorFrame_FitPictureFromFile)(((LifePitchingStatsMenu *)self)->cursorFrame, FILE_mylife_myrecord,
        lbl_1_data_136E68[0], 1);
    (((O43DDDC *)((LifePitchingStatsMenu *)self)->cursorFrame))->v10(0);
    CursorFrame_SetStill(((LifePitchingStatsMenu *)self)->cursorFrame, ((LifePitchingStatsMenu *)self)->unk30B0 == 0);
    LifePitchingStatsMenu_PlaceCursor(self);
}
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma fp_contract reset
#pragma cplusplus reset

/* Puts the cursor of the screen of pitching statistics on the chosen option. */
void LifePitchingStatsMenu_PlaceCursor(u8 *arg0) {
    LifePitchingStatsMenu *self = (LifePitchingStatsMenu *)arg0;
    f32 ofs = self->unk30A0 * (f32)ListCursor_GetIndex(&self->cursor);
    Pane_SetPosXY(self->cursorFrame, self->unk3090 + ofs, self->unk3094);
}

/* Tells which screen the pitching statistics were opened from. */
void* LifePitchingStatsMenu_GetReturnScene(void) { return lbl_1_bss_1D5B8[0]; }

/* Creates the screen where the looks of the new player of MLB Life are chosen. */
void *LifeLooksEditor_New(void *arg0) {
    void *p = Memory_New(0x16A10);
    if (p != 0) {
        p = LifeLooksEditor_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}

extern void *lbl_1_data_136F68[];
/* Starts the appearance screen for MLB Life. */
void* LifeLooksEditor_Create(void* arg0) {
    void* result = arg0;
    LooksEditor_Create(result);
    M2C_FIELD(result, void**, 0) = ((u8 *)lbl_1_data_136F68);
    return result;
}

extern void *LooksEditor_Destroy(void *, s32);
/* Deletes the screen of the looks of the new player. */
void* LifeLooksEditor_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { LooksEditor_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

extern const s32 lbl_1_rodata_2AAC8[];
/* Asks for the files of the screen of looks. */
void LifeLooksEditor_RequestFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_2AAC8), 1);
    Screen_SetState(arg0, 2);
}

/* Tells whether the files of the screen of looks are in. */
void LifeLooksEditor_AreFilesReady(void) { Scene_AreFilesLoaded(Scene_GetManager()); }

/* Builds the screen of looks with the player being made. */
void LifeLooksEditor_BuildStep(void *arg0) {
    Player_Unpack(((LifeLooksEditor *)arg0)->obj293C, Life_GetNewPlayer());
    LooksEditor_Build(arg0);
    Screen_SetState(arg0, 5);
}

#pragma cplusplus on
/* Handles the screen of looks and, when accepted, keeps them and goes back to the sheet of the new player. */
extern "C" void LifeLooksEditor_Update(Obj43B55C *arg0) {
    LooksEditor_Update(arg0);
    if (fn_1_1310C(arg0) == 7) {
        if (((LifeLooksEditor *)arg0)->unk2A20 != 0) {
            Player_Pack(Life_GetNewPlayer(), ((LifeLooksEditor *)arg0)->obj293C);
            arg0->vfC0(0x143, 0);
        } else {
            arg0->vfC0(0x1A1, 0);
        }
    }
}
#pragma cplusplus reset

const s32 lbl_1_rodata_2AAC8[8] = { FILE_env_common, FILE_env_menu_common, FILE_env_ability_plate,
    FILE_env_special_ability, FILE_env_ability_chr, FILE_env_player_edit_accessory, 0, 0 };
s32 lbl_1_data_136E68[4] = { 0x40021d78, 0x40021dc0, 0x40021e08, 0 };
void *lbl_1_data_136E78[60] = {
    0, 0, (void *)LifePitchingStatsMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)LifePitchingStatsMenu_Release, (void *)SeasonScreen_Init,
    (void *)SeasonScreen_AreFilesReady, (void *)LifePitchingStatsMenu_RequestFiles, (void *)Screen_WaitFiles,
    (void *)Screen_StartBuild, (void *)LifePitchingStatsMenu_BuildStep, (void *)Screen_UpdateEnter,
    (void *)LifePitchingStatsMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344,
    (void *)LifePitchingStatsMenu_EndEnter, (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C,
    (void *)Screen_IsEnterOver, (void *)LifePitchingStatsMenu_OnLeave, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts,
    (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp,
    (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode
};
void *lbl_1_data_136F68[56] = {
    0, 0, (void *)LifeLooksEditor_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)fn_1_E4D1C, (void *)MenuScreen_Init, (void *)LifeLooksEditor_AreFilesReady,
    (void *)LifeLooksEditor_RequestFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild,
    (void *)LifeLooksEditor_BuildStep, (void *)LooksEditor_WaitFiles, (void *)LifeLooksEditor_Update,
    (void *)fn_1_14314, (void *)fn_1_14318, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet, (void *)Screen_EndSheet,
    (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)MenuScreen_CompilePictures, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)LooksEditor_ShowPreview,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)LooksEditor_HidePreview, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut,
    (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack,
    (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C,
    (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, 0
};
void * lbl_1_bss_1D5B8[2];
