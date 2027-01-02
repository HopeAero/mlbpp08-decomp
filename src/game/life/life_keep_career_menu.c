/* LifeKeepCareerMenu. Code from 0x41893C to 0x419B5C of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "engine/2d/types.h"
#include "game/ui/screen_types.h"
#include "engine/file/files.h"
#include "engine/sound/sound.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/match/game_root.h"
#include "game/match/hud/pause_menu.h"
#include "game/arrange/original_team_menu.h"
#include "game/arrange/team_name_mark_menu.h"
#include "game/life/life_player_data.h"
#include "game/mii/mii.h"
#include "game/roster/player_code.h"
#include "game/ui/number_text.h"
#include "game/ui/stretch_frame.h"
#include "game/life/life_position_panel.h"
#include "game/season/ui/season_screen.h"
#include "game/ui/batter_grade_row.h"
#include "engine/2d/picture.h"
#include "engine/2d/picture_group.h"
#include "game/life/life_career_card.h"
#include "game/life/life_condition_gauge.h"
#include "game/ui/label_and_slides.h"
#include "engine/2d/update_task.h"
#include "game/arrange/pitcher_select_menu.h"
#include "game/menu/name_keyboard.h"
#include "game/season/ui/travel_map.h"

/* 0x2C80 bytes */
typedef struct LifeKeepCareerMenu {
    /* 0000 */ SeasonScreen season;
    /* 2B98 */ u8 obj2B98[24];
    /* 2BB0 */ PaneVec unk2BB0[3];
    /* 2BE0 */ u8 unk2BE0;
    /* 2BE1 */ u8 unk2BE1;
    /* 2BE4 */ s32 unk2BE4;
    /* 2BE8 */ ListCursor cursor;
    /* 2C54 */ void *unk2C54;
    /* 2C58 */ void *unk2C58;
    /* 2C5C */ void *unk2C5C;
    /* 2C60 */ void *unk2C60;
    /* 2C64 */ void *unk2C64;
    /* 2C68 */ void *lifeCareerCard2C68;
    /* 2C6C */ void *lifeCareerCard2C6C;
    /* 2C70 */ void *lifeCareerCard2C70;
    /* 2C74 */ u8 pad2C74[0xC];
} LifeKeepCareerMenu;

extern u32 lbl_1_data_134918[11];
extern void *lbl_1_data_134958[60];
extern u32 lbl_1_data_1348F8;
extern s32 lbl_1_data_134944;
extern s32 lbl_1_data_134950[2];
extern const f32 lbl_1_rodata_29FA8[];
#pragma cplusplus on
class VObj41893C {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(s32);
};
class VDel41893C {
public:
    virtual ~VDel41893C();
};
extern "C" void *LifeData_Get(void);
extern "C" void LifeData_UseCurrentPlayer(void);
extern "C" void LifeCareers_ClearAll(void);
extern "C" s32 Screen_GetLayer(void *, s32);
extern "C" void *YesNoWindow_Add(void *, s32, s32, s32, s32);
extern "C" void LifeCareerCardHolder_Set(void *, void *);
extern "C" VObj41893C *LifeCareerCardHolder_Get(void *);
extern "C" void Pane_SetPos(void *, void *);
extern "C" void CursorFrame_SetSize(void *, f32, f32);
extern "C" void CursorFrame_SetStill(void *, s32);
extern "C" void *LifeCareer_Create(void *);
struct OldCareer {
    u8 data[0x9E38];
    OldCareer() { LifeCareer_Create(data); }
};
extern u32 lbl_1_data_134914;
extern s32 lbl_1_data_13494C;
extern const f32 lbl_1_rodata_29F70[];
#pragma cplusplus reset
void *LifeKeepCareerMenu_Create(LifeKeepCareerMenu *);
void Screen_SetState(void *, s32);
void LifeCareerCardHolder_InitNull(void *);
void *LifeCareerCardHolder_Destroy(void *, s32);

/* pointer-to-member-function record (12 bytes) */
typedef struct Ptmf {
    s32 unk0;
    s32 unk4;
    void *unk8;
} Ptmf;
typedef struct PtmfTable {
    Ptmf entries[4];
} PtmfTable;
extern PtmfTable lbl_1_rodata_29F78;
void SeasonScreen_Build(void *);
void LifeKeepCareerMenu_BuildParts(void *);
void LifeKeepCareerMenu_SetState(void *, s32);
void LifeKeepCareerMenu_SetHandler(void *, Ptmf);
void Screen_Update(void *);
void CursorFrame_SetStill(void *, s32);
typedef struct Obj41893C {
    u8 pad0[0x2BB0];
    f32 m2BB0[4];
    f32 m2BC0[4];
    f32 m2BD0[4];
    u8 m2BE0;
    u8 pad2BE1[7];
    u8 m2BE8[0x6C];
    void **m2C54;
    void **m2C58;
} Obj41893C;
#pragma cplusplus on
class VObj419544 {
public:
    virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9C();
    virtual void vA0(); virtual void vA4(); virtual void vA8(); virtual void vAC();
    virtual void vB0(); virtual void vB4(); virtual void vB8(); virtual void vBC();
    virtual void vC0(s32, s32);
};
#pragma cplusplus reset
/* Creates the screen where the place to keep a finished career is chosen. */
void *LifeKeepCareerMenu_New(void *arg0) {
    void *obj;
    obj = Memory_New(0x2C80);
    if (obj != NULL) {
        obj = LifeKeepCareerMenu_Create(obj);
    }
    if (obj == NULL) {
        return NULL;
    }
    Task_Start(obj, arg0, -1);
    return obj;
}

/* Starts the screen where a finished career is kept. */
void *LifeKeepCareerMenu_Create(LifeKeepCareerMenu *self) {
    void __construct_array(void *, void *, void *, s32, s32);
    u8 *p;
    SeasonScreen_Create(self);
    *(void * *)&self->season.menu.screen.base.task.vtbl = lbl_1_data_134958;
    p = (u8 *)self->unk2BB0;
    do {
        Math_ClearVec4(p);
        p += 0x10;
    } while (p < (u8 *)&self->unk2BE0);
    ListCursor_Create(&self->cursor);
    self->unk2C54 = 0;
    self->unk2C58 = 0;
    self->unk2C5C = 0;
    self->unk2C60 = 0;
    self->unk2C64 = 0;
    __construct_array(&self->lifeCareerCard2C68, LifeCareerCardHolder_InitNull, LifeCareerCardHolder_Destroy, 4, 3);
    return self;
}

/* Deletes the screen where a finished career is kept. */
void *LifeKeepCareerMenu_Destroy(void *arg0, s32 arg1) {
    void __destroy_arr(void *, void *, s32, s32);
    if (arg0 != NULL) {
        __destroy_arr(&((LifeKeepCareerMenu *)arg0)->lifeCareerCard2C68, LifeCareerCardHolder_Destroy, 4, 3);
        ListCursor_Destroy(&((LifeKeepCareerMenu *)arg0)->cursor, -1);
        SeasonScreen_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

/* Empties the three careers in memory before reading them. */
void LifeKeepCareerMenu_Init(LifeKeepCareerMenu *self) {
    void *LifeData_Get(void);
    void LifeData_UseCurrentPlayer(void);
    void LifeCareers_ClearAll(void);
    void SeasonScreen_Init(void *);
    LifeData_Get();
    LifeData_UseCurrentPlayer();
    LifeCareers_ClearAll();
    self->unk2BE1 = 0;
    self->unk2BE0 = 0;
    SeasonScreen_Init(self);
}

#pragma cplusplus on
/* Frees the screen where a career is kept and stops the reading. */
extern "C" void LifeKeepCareerMenu_Release(void *arg0) {
    if (((LifeKeepCareerMenu *)arg0)->unk2C54 != 0) {
        delete ((VDel41893C *)((LifeKeepCareerMenu *)arg0)->unk2C54);
        ((LifeKeepCareerMenu *)arg0)->unk2C54 = 0;
    }
    if (((LifeKeepCareerMenu *)arg0)->unk2C5C != 0) {
        delete ((VDel41893C *)((LifeKeepCareerMenu *)arg0)->unk2C5C);
        ((LifeKeepCareerMenu *)arg0)->unk2C5C = 0;
    }
    if (((LifeKeepCareerMenu *)arg0)->unk2C64 != 0) {
        delete ((VDel41893C *)((LifeKeepCareerMenu *)arg0)->unk2C64);
        ((LifeKeepCareerMenu *)arg0)->unk2C64 = 0;
    }
    if (((LifeKeepCareerMenu *)arg0)->unk2C58 != 0) {
        delete ((VDel41893C *)((LifeKeepCareerMenu *)arg0)->unk2C58);
        ((LifeKeepCareerMenu *)arg0)->unk2C58 = 0;
    }
    if (((LifeKeepCareerMenu *)arg0)->unk2C60 != 0) {
        delete ((VDel41893C *)((LifeKeepCareerMenu *)arg0)->unk2C60);
        ((LifeKeepCareerMenu *)arg0)->unk2C60 = 0;
    }
    LifeData_Get();
    LifeData_UseCurrentPlayer();
    LifeCareers_ClearAll();
    LifePastFile_Forget();
    fn_1_E4D1C(arg0);
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_1_14348(void *);
/* Hides the cursor while the screen to keep a career comes in. */
extern "C" void LifeKeepCareerMenu_OnEnter(void *arg0) {
    fn_1_14348(arg0);
    ((VObj41893C *)((LifeKeepCareerMenu *)arg0)->unk2C54)->v10(0);
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SeasonScreen_Refresh(void *);
/* Shows the cursor when the screen to keep a career is in and lets the reading start. */
extern "C" void LifeKeepCareerMenu_EndEnter(void *arg0) {
    SeasonScreen_Refresh(arg0);
    ((VObj41893C *)((LifeKeepCareerMenu *)arg0)->unk2C54)->v10(1);
    LifePastFile_StartLoad(LifePastFile_Get(), 1);
}
extern "C" void fn_1_17308(void *);
/* Hides the cursor when the screen to keep a career leaves. */
extern "C" void LifeKeepCareerMenu_OnLeave(void *arg0) {
    fn_1_17308(arg0);
    ((VObj41893C *)((LifeKeepCareerMenu *)arg0)->unk2C54)->v10(0);
}
#pragma cplusplus reset

/* Asks for the files of the screen to keep a career. */
void LifeKeepCareerMenu_RequestFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), lbl_1_data_134918, 1);
    Screen_SetState(arg0, 2);
}

/* Builds the screen to keep a career and starts reading the ones already kept. */
void LifeKeepCareerMenu_BuildStep(void *arg0) {
    LoadingSign_Show(0);
    SeasonScreen_Build(arg0);
    LifeKeepCareerMenu_BuildParts(arg0);
    LifePastFile_Open(arg0, 1);
    LifeKeepCareerMenu_SetState(arg0, 0);
}

#pragma cplusplus on
/* Runs one frame of the screen to keep a career. */
extern "C" void LifeKeepCareerMenu_Update(void *arg0) {
    class Obj {
    public:
        u8 pad[0x2B98];
        void (Obj::*state)();
    };
    Obj *p = (Obj *)arg0;
    Screen_Update(p);
    (p->*(p->state))();
}
#pragma cplusplus reset
void LifeKeepCareerMenu_WaitLoad(void *);
void LifeKeepCareerMenu_UpdateChoice(void *);
void LifeKeepCareerMenu_WaitSave(void *);
void LifeKeepCareerMenu_WaitExitAnswer(void *);
#pragma push
#pragma use_lmw_stmw on
/* Changes what the screen to keep a career is doing. */
void LifeKeepCareerMenu_SetState(void *arg0, s32 arg1) {
    ((LifeKeepCareerMenu *)arg0)->unk2BE4 = arg1;
    {
        PtmfTable table = lbl_1_rodata_29F78;
        LifeKeepCareerMenu_SetHandler(arg0, table.entries[arg1]);
    }
}
#pragma pop
void SeasonScreen_Refresh(void *);
void fn_1_14348(void *);
void *LifeData_Get(void);
void LifeData_UseCurrentPlayer(void);
void LifeCareers_ClearAll(void);
void SeasonScreen_Init(void *);
/* Keeps the function that runs each frame in the screen to keep a career. */
void LifeKeepCareerMenu_SetHandler(void *__restrict arg0, Ptmf arg1) {
    s32 *__restrict src = (s32 *)&arg1;
    s32 *__restrict dst = (s32 *)(((LifeKeepCareerMenu *)arg0)->obj2B98);
    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
}
#pragma dont_inline on
/* Waits until the kept careers are read and shows them on the cards. */
void LifeKeepCareerMenu_WaitLoad(void *self_) {
    s32 fn_1_416E0C();
    u8 fn_1_416E00(u8 *);
    s32 LifeAlbumLoader_HasCareers();
    s32 LifeAlbumLoader_HasSucceeded(void *);
    s32 LifeAlbumLoader_IsDone(void *);
    u8 *p;
    u8 *self = (u8 *)self_;
    if (((s32 (*)())LifePastFile_IsOpen)() && ((s32 (*)(s32))LifeAlbumLoader_IsDone)((s32)((u8 *)LifePastFile_Get()))) {
        CursorFrame_SetStill(*(void **)((u8 *)&((LifeKeepCareerMenu *)self)->unk2C54), 0);
        p = (u8 *)LifePastFile_Get();
        if (((s32 (*)(s32))LifeAlbumLoader_HasSucceeded)((s32)(p))) {
            if (((s32 (*)(s32))LifeAlbumLoader_HasCareers)((s32)(p))) {
                ((s32 (*)())LifeCareerCard_ShowCareer)(LifeCareerCardHolder_Get(&((LifeKeepCareerMenu *)self)->lifeCareerCard2C68), 0, ((s32 (*)())LifePastFile_GetCareer)(p, 0), 0);
                ((s32 (*)())LifeCareerCard_ShowCareer)(LifeCareerCardHolder_Get(&((LifeKeepCareerMenu *)self)->lifeCareerCard2C6C), 1, ((s32 (*)())LifePastFile_GetCareer)(p, 1), 0);
                ((s32 (*)())LifeCareerCard_ShowCareer)(LifeCareerCardHolder_Get(&((LifeKeepCareerMenu *)self)->lifeCareerCard2C70), 2, ((s32 (*)())LifePastFile_GetCareer)(p, 2), 0);
            } else {
                ((s32 (*)())LifeCareerCard_ShowCareer)(LifeCareerCardHolder_Get(&((LifeKeepCareerMenu *)self)->lifeCareerCard2C68), 0, 0, 0);
                ((s32 (*)())LifeCareerCard_ShowCareer)(LifeCareerCardHolder_Get(&((LifeKeepCareerMenu *)self)->lifeCareerCard2C6C), 1, 0, 0);
                ((s32 (*)())LifeCareerCard_ShowCareer)(LifeCareerCardHolder_Get(&((LifeKeepCareerMenu *)self)->lifeCareerCard2C70), 2, 0, 0);
            }
        } else if (((s32 (*)(s32))fn_1_416E00)((s32)(p))) {
            ((s32 (*)())LifeCareerCard_ShowCareer)(LifeCareerCardHolder_Get(&((LifeKeepCareerMenu *)self)->lifeCareerCard2C68), 0, ((s32 (*)())LifePastFile_GetCareer)(p, 0), 1);
            ((s32 (*)())LifeCareerCard_ShowCareer)(LifeCareerCardHolder_Get(&((LifeKeepCareerMenu *)self)->lifeCareerCard2C6C), 1, ((s32 (*)())LifePastFile_GetCareer)(p, 1), 1);
            ((s32 (*)())LifeCareerCard_ShowCareer)(LifeCareerCardHolder_Get(&((LifeKeepCareerMenu *)self)->lifeCareerCard2C70), 2, ((s32 (*)())LifePastFile_GetCareer)(p, 2), 1);
        } else if (!((s32 (*)(s32))fn_1_416E0C)((s32)(p))) {
            ((s32 (*)())LifeCareerCard_ShowCareer)(LifeCareerCardHolder_Get(&((LifeKeepCareerMenu *)self)->lifeCareerCard2C68), 0, 0, 0);
            ((s32 (*)())LifeCareerCard_ShowCareer)(LifeCareerCardHolder_Get(&((LifeKeepCareerMenu *)self)->lifeCareerCard2C6C), 1, 0, 0);
            ((s32 (*)())LifeCareerCard_ShowCareer)(LifeCareerCardHolder_Get(&((LifeKeepCareerMenu *)self)->lifeCareerCard2C70), 2, 0, 0);
        }
        LifeKeepCareerMenu_SetState(self, 1);
    }
}

#pragma dont_inline reset
#pragma dont_inline on
/* Lets the user choose the place for the career, or leave without keeping it. */
void LifeKeepCareerMenu_UpdateChoice(void * self_) {
    void LifeKeepCareerMenu_PlaceCursor(void *self);
    void SeasonScreen_OpenHelpOverlay(void *);
    void YesNoWindow_Open(void *, s32, s32);
    void YesNoWindow_SetText(void *, void *, s32, s32, s32);
    s32 LifePastFile_StartSave();
    s32 LifeData_KeepRetiredPlayer();
    s32 LifeData_GetPastPlayer();
    void *LifeCareer_Copy(void *, void *);
    void LifeData_UsePastPlayer(void *, u8);
    void Input_IsAcceptPressed(void *);
    s32 ListCursor_MoveDown(void *);
    void Input_IsDownPressed(void *);
    s32 ListCursor_MoveUp(void *);
    void Input_IsUpPressed(void *);
    s32 LifeAlbumLoader_MustReload();
    u8 * self = (u8 *)self_;
    if (((s32 (*)(void *))LifeAlbumLoader_MustReload)(LifePastFile_Get())) {
        ((s32 (*)())LifeCareerCard_ShowCareer)(LifeCareerCardHolder_Get(&((LifeKeepCareerMenu *)self)->lifeCareerCard2C68), 0, 0, 0);
        ((s32 (*)())LifeCareerCard_ShowCareer)(LifeCareerCardHolder_Get(&((LifeKeepCareerMenu *)self)->lifeCareerCard2C6C), 1, 0, 0);
        ((s32 (*)())LifeCareerCard_ShowCareer)(LifeCareerCardHolder_Get(&((LifeKeepCareerMenu *)self)->lifeCareerCard2C70), 2, 0, 0);
        CursorFrame_SetStill(*(void **)((u8 *)&((LifeKeepCareerMenu *)self)->unk2C54), 1);
        LifeKeepCareerMenu_SetState(self, 0);
    } else if (((s32 (*)(s32))Input_IsUpPressed)(0)) {
        if (((LifeKeepCareerMenu *)self)->unk2BE0) {
            ((LifeKeepCareerMenu *)self)->unk2BE0 = 0;
            ListCursor_SetIndex(&((LifeKeepCareerMenu *)self)->cursor, 2);
        } else {
            ((void (*)(void *))ListCursor_MoveUp)(&((LifeKeepCareerMenu *)self)->cursor);
            if (!((s32 (*)(void *))ListCursor_GetPreviousIndex)(self + OFFSET_OF(LifeKeepCareerMenu, cursor))) {
                ((LifeKeepCareerMenu *)self)->unk2BE0 = 1;
            }
        }
        LifeKeepCareerMenu_PlaceCursor(self);
        ((void (*)(void *, s32))Sound_PlayEffect)(((void *(*)(void))Engine_GetSound)(), 0x1000);
    } else if (((s32 (*)(s32))Input_IsDownPressed)(0)) {
        if (((LifeKeepCareerMenu *)self)->unk2BE0) {
            ((LifeKeepCareerMenu *)self)->unk2BE0 = 0;
            ListCursor_SetIndex(&((LifeKeepCareerMenu *)self)->cursor, 0);
        } else {
            ((void (*)(void *))ListCursor_MoveDown)(&((LifeKeepCareerMenu *)self)->cursor);
            if (((s32 (*)(void *))ListCursor_GetPreviousIndex)(self + OFFSET_OF(LifeKeepCareerMenu, cursor)) == 2) {
                ((LifeKeepCareerMenu *)self)->unk2BE0 = 1;
            }
        }
        LifeKeepCareerMenu_PlaceCursor(self);
        ((void (*)(void *, s32))Sound_PlayEffect)(((void *(*)(void))Engine_GetSound)(), 0x1000);
    } else if (((s32 (*)(s32))Input_IsAcceptPressed)(0)) {
        if (!((LifeKeepCareerMenu *)self)->unk2BE0) {
            extern u16 lbl_1_bss_1D540;
            extern struct OldCareer lbl_1_bss_13708;
            lbl_1_bss_1D540 = ListCursor_GetIndex(&((LifeKeepCareerMenu *)self)->cursor);
            ((void (*)(s32, u8))LifeData_UsePastPlayer)(((s32 (*)(void))LifeData_Get)(), ListCursor_GetIndex(self + OFFSET_OF(LifeKeepCareerMenu, cursor)));
            ((void (*)(void *, s32))LifeCareer_Copy)(&lbl_1_bss_13708,
                ((s32 (*)(s32, u8))LifeData_GetPastPlayer)(((s32 (*)(void))LifeData_Get)(), ListCursor_GetIndex(self + OFFSET_OF(LifeKeepCareerMenu, cursor))));
            ((void (*)(s32, u8))LifeData_KeepRetiredPlayer)(((s32 (*)(void))LifeData_Get)(), ListCursor_GetIndex(self + OFFSET_OF(LifeKeepCareerMenu, cursor)));
            CursorFrame_SetStill(*(void **)((u8 *)&((LifeKeepCareerMenu *)self)->unk2C54), 1);
            ((void (*)(void *))LifePastFile_StartSave)(LifePastFile_Get());
            ((void (*)(void *, s32))Sound_PlayEffect)(((void *(*)(void))Engine_GetSound)(), 0x1001);
            LifeKeepCareerMenu_SetState(self, 2);
        } else {
            CursorFrame_SetStill(*(void **)((u8 *)&((LifeKeepCareerMenu *)self)->unk2C54), 1);
            ((void (*)(void *, s32, s32, s32, s32))YesNoWindow_SetText)(*(void **)((u8 *)&((LifeKeepCareerMenu *)self)->unk2C64),
                ((s32 (*)(s32, s32))LifeText_Get)(0x1D, 0), 1, 0, 0x19);
            ((void (*)(void *, s32, s32))YesNoWindow_Open)(*(void **)((u8 *)&((LifeKeepCareerMenu *)self)->unk2C64), 1, 1);
            ((void (*)(void *, s32))Sound_PlayEffect)(((void *(*)(void))Engine_GetSound)(), 0x1001);
            LifeKeepCareerMenu_SetState(self, 3);
        }
    } else if (((s32 (*)(void))Input_IsHelpPressed)()) {
        ((void (*)(void *))SeasonScreen_OpenHelpOverlay)(self);
    }
    LifeKeepCareerMenu_PlaceCursor(self);
}
#pragma dont_inline reset

s32 LifeAlbumLoader_IsDone(void *);
u8 fn_1_416E00(u8 *);
s32 LifeAlbumLoader_HasSucceeded(void *);
s32 fn_1_419530(void *);
#pragma dont_inline on
#pragma cplusplus on
/* Waits until the career is saved and goes back to the main menu, or lets choose again. */
extern "C" void LifeKeepCareerMenu_WaitSave(void *self) {
    void *v;
    void *p;
    Obj41893C *arg0 = (Obj41893C *)self;
    if (LifePastFile_IsOpen() != 0) {
        if (LifeAlbumLoader_IsDone(LifePastFile_Get()) != 0) {
            p = LifePastFile_Get();
            arg0->pad2BE1[0] = fn_1_416E00((u8 *)p);
            if (LifeAlbumLoader_HasSucceeded(p) != 0) {
                v = LifePastFile_GetCareer(p, 0);
                LifeCareerCard_ShowCareer(LifeCareerCardHolder_Get(&((LifeKeepCareerMenu *)arg0)->lifeCareerCard2C68), 0, (u8 *)v, arg0->pad2BE1[0]);
                v = LifePastFile_GetCareer(p, 1);
                LifeCareerCard_ShowCareer(LifeCareerCardHolder_Get(&((LifeKeepCareerMenu *)arg0)->lifeCareerCard2C6C), 1, (u8 *)v, arg0->pad2BE1[0]);
                v = LifePastFile_GetCareer(p, 2);
                LifeCareerCard_ShowCareer(LifeCareerCardHolder_Get(&((LifeKeepCareerMenu *)arg0)->lifeCareerCard2C70), 2, (u8 *)v, arg0->pad2BE1[0]);
                ((VObj419544 *)arg0)->vC0(5, 0);
                Screen_SetState(arg0, 7);
            } else {
                if (fn_1_419530(LifePastFile_Get()) == 0) {
                    LifeCareerCard_ShowCareer(LifeCareerCardHolder_Get(&((LifeKeepCareerMenu *)arg0)->lifeCareerCard2C68), 0, 0, 0);
                    LifeCareerCard_ShowCareer(LifeCareerCardHolder_Get(&((LifeKeepCareerMenu *)arg0)->lifeCareerCard2C6C), 1, 0, 0);
                    LifeCareerCard_ShowCareer(LifeCareerCardHolder_Get(&((LifeKeepCareerMenu *)arg0)->lifeCareerCard2C70), 2, 0, 0);
                }
            }
            CursorFrame_SetStill(arg0->m2C54, 0);
            LifeKeepCareerMenu_SetState(arg0, 1);
        }
    }
}
#pragma cplusplus reset
#pragma dont_inline reset

s32 fn_1_419530(void *arg0) {
    return *(s32 *)((u8 *)arg0 + 0x4C) == 1;
}

extern const f32 lbl_1_rodata_29FA8[];
void CursorFrame_SetStill(void *, s32);
#pragma dont_inline on
#pragma cplusplus on
/* Waits for the answer to leaving without keeping the career. */
extern "C" void LifeKeepCareerMenu_WaitExitAnswer(void *self) {
    Obj41893C *arg0 = (Obj41893C *)self;
    LifePastFile_StartLoad(LifePastFile_Get(), 0);
    if (YesNoWindow_IsWaiting(*(void **)((u8 *)&((LifeKeepCareerMenu *)arg0)->unk2C64)) == 0) {
        if (YesNoWindow_ReadAnswer(*(void **)((u8 *)&((LifeKeepCareerMenu *)arg0)->unk2C64)) != 0) {
            ((VObj419544 *)arg0)->vC0(5, 0);
            Screen_SetState(arg0, 7);
        } else {
            CursorFrame_SetStill(arg0->m2C54, 0);
            LifeKeepCareerMenu_SetState(arg0, 1);
        }
    }
}
#pragma dont_inline reset
/* Puts the cursor on the chosen place or on the exit button. */
extern "C" void LifeKeepCareerMenu_PlaceCursor(void *self) {
    Obj41893C *arg0 = (Obj41893C *)self;
    if (arg0->m2BE0 == 0) {
        Pane_SetPos(arg0->m2C54, &((LifeKeepCareerMenu *)arg0)->unk2BB0[ListCursor_GetIndex(arg0->m2BE8)]);
        ((VObj41893C *)arg0->m2C54)->v10(1);
        ((VObj41893C *)arg0->m2C58)->v10(0);
    } else {
        ((VObj41893C *)arg0->m2C54)->v10(0);
        ((VObj41893C *)arg0->m2C58)->v10(1);
    }
}
#pragma cplusplus reset
/* Prepares the choice among the three places. */
void LifeKeepCareerMenu_InitCursor(void *self) {
    Obj41893C *arg0 = self;
    ListCursor_SetOrientation(arg0->m2BE8, 0);
    fn_1_C7D24(arg0->m2BE8, 0);
    fn_1_C7D2C(arg0->m2BE8, 0);
    ListCursor_SetCount(arg0->m2BE8, 3);
    ListCursor_SetColumns(arg0->m2BE8, 3);
    ListCursor_SetIndex(arg0->m2BE8, 0);
}

#pragma dont_inline on
/* Works out where the three cards of the screen to keep a career go. */
void LifeKeepCareerMenu_CalcPlaces(void *self) {
    Obj41893C *arg0 = self;
    f32 t;
    Layout_LoadPoint(arg0->m2BB0, lbl_1_data_1348F8, lbl_1_data_134950[0]);
    Layout_LoadPoint(arg0->m2BC0, lbl_1_data_1348F8, lbl_1_data_134950[1]);
    arg0->m2BD0[0] = arg0->m2BB0[0];
    t = (*(const f32 *)lbl_1_rodata_29FA8) * arg0->m2BC0[1];
    arg0->m2BD0[1] = t - arg0->m2BB0[1];
}

void LifeKeepCareerMenu_InitCursor(void *);
extern void LifeKeepCareerMenu_CalcPlaces(void *);
extern void LifeKeepCareerMenu_BuildCursors(void *);
extern void LifeKeepCareerMenu_BuildTitle(void *);
extern void LifeKeepCareerMenu_BuildExitButton(void *);
extern void LifeKeepCareerMenu_BuildQuestion(void *);
extern void LifeKeepCareerMenu_BuildCards(void *);
/* Builds the parts of the screen to keep a career. */
void LifeKeepCareerMenu_BuildParts(void *arg0) {
    LifeKeepCareerMenu_InitCursor(arg0);
    LifeKeepCareerMenu_CalcPlaces(arg0);
    LifeKeepCareerMenu_BuildCursors(arg0);
    LifeKeepCareerMenu_BuildTitle(arg0);
    LifeKeepCareerMenu_BuildExitButton(arg0);
    LifeKeepCareerMenu_BuildQuestion(arg0);
    LifeKeepCareerMenu_BuildCards(arg0);
}

#pragma cplusplus on
/* Adds the title of the screen to keep a career. */
extern "C" void LifeKeepCareerMenu_BuildTitle(void *arg0) {
    VObj41893C *obj;
    obj = (VObj41893C *)Picture_AddEmpty((void *)Screen_GetLayer(arg0, 0xC));
    ((LifeKeepCareerMenu *)arg0)->unk2C5C = obj;
    Picture_Load(obj, lbl_1_data_1348F8, lbl_1_data_134944);
    ((VObj41893C *)((LifeKeepCareerMenu *)arg0)->unk2C5C)->v10(1);
}
#pragma cplusplus reset

#pragma cplusplus on
/* Adds the button to leave without keeping the career. */
extern "C" void LifeKeepCareerMenu_BuildExitButton(void *arg0) {
    u8 buf[16] __attribute__((aligned(16)));
    u32 *tbl = &lbl_1_data_1348F8;
    VObj41893C *obj;
    Math_ClearVec4(buf);
    Layout_LoadPoint(buf, (s32)tbl[7], (s32)tbl[21]);
    obj = (VObj41893C *)Picture_AddEmpty((void *)Screen_GetLayer(arg0, 0xC));
    ((LifeKeepCareerMenu *)arg0)->unk2C60 = obj;
    Picture_Load(obj, (s32)tbl[6], (s32)tbl[20]);
    Pane_SetPos(((LifeKeepCareerMenu *)arg0)->unk2C60, buf);
    ((VObj41893C *)((LifeKeepCareerMenu *)arg0)->unk2C60)->v10(1);
}
#pragma cplusplus reset

#pragma cplusplus on
/* Adds the yes or no window of the screen to keep a career. */
extern "C" void LifeKeepCareerMenu_BuildQuestion(void *arg0) {
    void *obj;
    obj = YesNoWindow_Add((void *)Screen_GetLayer(arg0, 0xD), 1, 5, 0, 0);
    ((LifeKeepCareerMenu *)arg0)->unk2C64 = obj;
    fn_1_4C488(obj, 0);
}

/* Creates the three cards of the screen to keep a career. */
extern "C" void LifeKeepCareerMenu_BuildCards(void *arg0) {
    u32 i;
    for (i = 0; i < 3; i++) {
        LifeCareerCardHolder_Set((u8 *)arg0 + OFFSET_OF(LifeKeepCareerMenu, lifeCareerCard2C68) + i * 4, LifeCareerCard_New((void *)Screen_GetLayer(arg0, 8), (void *)i));
        Pane_SetPos(LifeCareerCardHolder_Get((u8 *)arg0 + OFFSET_OF(LifeKeepCareerMenu, lifeCareerCard2C68) + i * 4), &((LifeKeepCareerMenu *)arg0)->unk2BB0[i]);
        LifeCareerCardHolder_Get((u8 *)arg0 + OFFSET_OF(LifeKeepCareerMenu, lifeCareerCard2C68) + i * 4)->v10(1);
    }
}

#pragma cplusplus on
/* Adds the two cursors: the one of the cards and the one of the exit button. */
extern "C" void LifeKeepCareerMenu_BuildCursors(void *arg0) {
    u8 buf[16] __attribute__((aligned(16)));
    const f32 *k = lbl_1_rodata_29F70;
    VObj41893C *obj;
    Math_ClearVec4(buf);
    obj = (VObj41893C *)CursorFrame_New((void *)Screen_GetLayer(arg0, 0xD), 0);
    ((LifeKeepCareerMenu *)arg0)->unk2C54 = obj;
    Pane_SetRoot(obj, 0);
    Pane_SetPos(((LifeKeepCareerMenu *)arg0)->unk2C54, ((LifeKeepCareerMenu *)arg0)->unk2BB0);
    CursorFrame_SetSize(((LifeKeepCareerMenu *)arg0)->unk2C54, k[15], k[16]);
    CursorFrame_SetStill(((LifeKeepCareerMenu *)arg0)->unk2C54, 1);
    ((VObj41893C *)((LifeKeepCareerMenu *)arg0)->unk2C54)->v10(1);
    Layout_LoadPoint(buf, lbl_1_data_134914, lbl_1_data_13494C);
    obj = (VObj41893C *)CursorFrame_New((void *)Screen_GetLayer(arg0, 0xD), 0);
    ((LifeKeepCareerMenu *)arg0)->unk2C58 = obj;
    Pane_SetRoot(obj, 0);
    Pane_SetPos(((LifeKeepCareerMenu *)arg0)->unk2C58, buf);
    CursorFrame_SetSize(((LifeKeepCareerMenu *)arg0)->unk2C58, k[17], k[18]);
    ((VObj41893C *)((LifeKeepCareerMenu *)arg0)->unk2C58)->v10(0);
}
#pragma cplusplus reset

#pragma cplusplus reset
#pragma dont_inline reset

const f32 lbl_1_rodata_29F70[2] = { 0.0f, 1.0f };

__declspec(section ".rodata") PtmfTable lbl_1_rodata_29F78 = {
    { { 0, -1, (void*)LifeKeepCareerMenu_WaitLoad }, { 0, -1, (void*)LifeKeepCareerMenu_UpdateChoice }, { 0, -1, (void*)LifeKeepCareerMenu_WaitSave }, { 0, -1, (void*)LifeKeepCareerMenu_WaitExitAnswer } }
};

const f32 lbl_1_rodata_29FA8[6] = { 2.0f, 492.0f, 108.0f, 65.0f, 45.0f, 0.0f };

u32 lbl_1_data_1348F8 = FILE_mylife_directory_main;
static u32 lbl_1_data_1348FC = FILE_mylife_directory_file;
static u32 lbl_1_data_134900 = FILE_mylife_com_profile;
static u32 lbl_1_data_134904 = FILE_env_team_logo;
static u32 lbl_1_data_134908 = FILE_env_team_logo_bg;
static u32 lbl_1_data_13490C = FILE_mylife_pawa_code;
static u32 lbl_1_data_134910 = FILE_mylife_system_option;
u32 lbl_1_data_134914 = FILE_mylife_system_save_load;
#pragma cplusplus on
u32 lbl_1_data_134918[11] = { FILE_env_common, FILE_env_menu_common, lbl_1_data_1348F8, lbl_1_data_1348FC, lbl_1_data_134900,
    lbl_1_data_134914, lbl_1_data_134910, lbl_1_data_134904, lbl_1_data_134908, lbl_1_data_13490C };
extern "C" void fn_1_10CA0(void);
extern "C" void fn_1_1431C(void);
extern "C" void fn_1_14320(void);
extern "C" void fn_1_14328(void);
extern "C" void fn_1_14330(void);
extern "C" void fn_1_14334(void);
extern "C" void fn_1_14338(void);
extern "C" void fn_1_1433C(void);
extern "C" void fn_1_14340(void);
extern "C" void fn_1_14344(void);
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
s32 lbl_1_data_134944 = 0x400000d8;
s32 lbl_1_data_134948 = 0x400010c4;
s32 lbl_1_data_13494C = 0x40000048;
s32 lbl_1_data_134950[2] = { 0x40000040, 0x40000044 };
void *lbl_1_data_134958[60] = {
    0, 0, (void *)LifeKeepCareerMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)LifeKeepCareerMenu_Release, (void *)LifeKeepCareerMenu_Init,
    (void *)SeasonScreen_AreFilesReady, (void *)LifeKeepCareerMenu_RequestFiles, (void *)Screen_WaitFiles,
    (void *)Screen_StartBuild, (void *)LifeKeepCareerMenu_BuildStep, (void *)Screen_UpdateEnter,
    (void *)LifeKeepCareerMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)LifeKeepCareerMenu_OnEnter, (void *)fn_1_14344,
    (void *)LifeKeepCareerMenu_EndEnter, (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C,
    (void *)Screen_IsEnterOver, (void *)LifeKeepCareerMenu_OnLeave, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts,
    (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp,
    (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode
};

/* The career that was in the place before the last change, and which place it was. */
OldCareer lbl_1_bss_13708;
u16 lbl_1_bss_1D540;
#pragma cplusplus reset
