/* LifeBattingStatsMenu, LifeDayGamesMenu and LifeOtherDayGamesMenu. Code from 0x4265A0 to 0x427708 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "engine/2d/types.h"
#include "game/ui/screen_types.h"
#include "engine/file/files.h"
#include "game/life/types.h"
#include "game/screen.h"
#include "engine/sound/sound.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/system/engine.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/arrange/pitcher_select_menu.h"
#include "game/edit/looks_editor.h"
#include "game/life/life_day_plan.h"
#include "game/life/life_pitching_stats_menu.h"
#include "game/life/life_player.h"
#include "game/life/life_stats_grid.h"
#include "game/menu/name_keyboard.h"
#include "game/mii/mii.h"
#include "game/roster/player_code.h"
#include "game/season/menu/shared_screens.h"
#include "game/season/player_generator.h"
#include "game/season/season_setup_and_calendar.h"
#include "game/season/ui/season_screen.h"
#include "game/season/ui/travel_map.h"
#include "game/ui/number_text.h"
#include "game/ui/batter_grade_row.h"
#include "engine/system/task.h"
#include "game/life/life_condition_gauge.h"
#include "game/life/life_start_days.h"
#include "game/ui/stretch_frame.h"

/* 0x3120 bytes */
typedef struct LifeBattingStatsMenu {
    /* 0000 */ SeasonScreen season;
    /* 2B98 */ u8 pad2B98[0x8];
    /* 2BA0 */ Pane pane;
    /* 2C7C */ u8 pad2C7C[0x4];
    /* 2C80 */ u8 unk2C80[3][0x100];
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
} LifeBattingStatsMenu;

/* not from their header: this file has another function of it with other types */
#ifdef __cplusplus
extern "C" {
#endif
void *LifeBattingStatsMenu_Create(void *);
void *LifeBattingStatsMenu_GetReturnScene(void);
void *LifeContactMenu_Create(void *);
void *LifeContactMenu_New(s32);
void *LifeDayGamesMenu_New(s32);
s32 LifeDay_CheckOtherResults(void *);
void *LifeOtherDayGamesMenu_New(s32);
#ifdef __cplusplus
}
#endif
void SeasonLayout_GetPicturePosition(void *, s32, s32);
#pragma cplusplus on
extern "C" void Screen_Update(void *);
#pragma cplusplus reset
extern void __construct_array(void *, void *, void *, s32, s32);
extern void __destroy_arr(void *, void *, s32, s32);
extern void SeasonScreen_Build(void *);
extern void *lbl_1_data_135508[];
extern void fn_1_DA864(void *, void *);
extern const s32 lbl_1_rodata_2A260[];
extern void *lbl_1_data_1356F0[];

void CursorFrame_SetStill(void *, s32);

extern void *lbl_1_data_1355F8[];

extern void SeasonScreen_Init(void *);
extern void SeasonScreen_Refresh(void *);
extern void *lbl_1_bss_1D5A8[];

#pragma cplusplus reset

#pragma push
#pragma cplusplus  on
#pragma cplusplus on
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 Input_IsRightPressed(s32);
extern "C" s32 ListCursor_MoveLeft(void *);
extern "C" s32 ListCursor_MoveRight(void *);
extern "C" void CursorFrame_SetStill(void *, s32);
#pragma cplusplus reset

#pragma cplusplus off
#pragma opt_common_subs off
#pragma fp_contract off
#pragma ppc_iro_level 0
extern void LifeBattingStatsMenu_BuildStep(LifeBattingStatsMenu *);
extern void *LifeBattingStatsMenu_Destroy(void *arg0, s32 arg1);
extern void LifeBattingStatsMenu_EndEnter(u8 *arg0);
extern void LifeBattingStatsMenu_OnLeave(u8 *arg0);
extern void LifeBattingStatsMenu_Release(u8 *arg0);
extern void LifeBattingStatsMenu_RequestFiles(void *arg0);
extern void LifeBattingStatsMenu_Update(u8 *self);
extern void Screen_EndSheet(void *);
extern void Screen_ForgetChild(void *, void *);
extern void Screen_GoToNextScene(void *);
extern void Screen_Resume(void *);
extern void Screen_RunState(void *);
extern void Screen_Suspend(void *);
extern void Screen_UpdateReturn(void *);
extern void Screen_UpdateSheet(void *);
extern void Screen_WaitFiles(void *);
extern void SeasonScreen_UpdateHelpOverlay(void *);

#pragma pop

/* Starts the screen of batting statistics. */
void *LifeBattingStatsMenu_Create(void *arg0) {
    SeasonScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_135508);
    Pane_Create(&((LifeBattingStatsMenu *)arg0)->pane);
    __construct_array(((LifeBattingStatsMenu *)arg0)->unk2C80, Picture_Create, Picture_Destroy, 0x100, 3);
    Picture_Create(&((LifeBattingStatsMenu *)arg0)->picture);
    *(s32 *)((u8 *)&((LifeBattingStatsMenu *)arg0)->lifeStatsGrid) = 0;
    *(s32 *)((u8 *)&((LifeBattingStatsMenu *)arg0)->cursorFrame) = 0;
    Math_ClearVec4((u8 *)&((LifeBattingStatsMenu *)arg0)->unk3090);
    Math_ClearVec4((u8 *)&((LifeBattingStatsMenu *)arg0)->unk30A0);
    ((LifeBattingStatsMenu *)arg0)->unk30B0 = 0;
    ListCursor_Create(&((LifeBattingStatsMenu *)arg0)->cursor);
    return arg0;
}

/* Deletes the screen of batting statistics. */
void *LifeBattingStatsMenu_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        ListCursor_Destroy(&((LifeBattingStatsMenu *)arg0)->cursor, -1);
        Picture_Destroy(&((LifeBattingStatsMenu *)arg0)->picture, -1);
        __destroy_arr(((LifeBattingStatsMenu *)arg0)->unk2C80, Picture_Destroy, 0x100, 3);
        Pane_Destroy(&((LifeBattingStatsMenu *)arg0)->pane, -1);
        SeasonScreen_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
/* Frees everything the screen of batting statistics built. */
extern "C" void LifeBattingStatsMenu_Release(u8 *arg0) {
    if (((Obj425D24 *)((LifeBattingStatsMenu *)arg0)->cursorFrame) != 0) {
        delete ((Obj425D24 *)((LifeBattingStatsMenu *)arg0)->cursorFrame);
        *(Obj425D24 **)((u8 *)&((LifeBattingStatsMenu *)arg0)->cursorFrame) = 0;
    }
    fn_1_E4D1C(arg0);
}
#pragma cplusplus reset

#pragma cplusplus on
/* Shows the cursor when the screen of batting statistics is in. */
extern "C" void LifeBattingStatsMenu_EndEnter(u8 *arg0) {
    SeasonScreen_Refresh(arg0);
    (((Obj425D84 *)((LifeBattingStatsMenu *)arg0)->cursorFrame))->vf10(1);
}

#pragma cplusplus on
/* Hides the cursor when the screen of batting statistics leaves. */
extern "C" void LifeBattingStatsMenu_OnLeave(u8 *arg0) {
    fn_1_17308(arg0);
    (((Obj425D84 *)((LifeBattingStatsMenu *)arg0)->cursorFrame))->vf10(0);
}
#pragma cplusplus reset

#pragma cplusplus reset

extern const s32 lbl_1_rodata_2A238[];
/* Asks for the files of the screen of batting statistics. */
void LifeBattingStatsMenu_RequestFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_2A238), 1);
    Screen_SetState(arg0, 2);
}

extern s32 Scene_GetPrevious(void);
extern void LifeBattingStatsMenu_Build(void *);
/* Builds the screen of batting statistics when its files are in. */
void LifeBattingStatsMenu_BuildStep(LifeBattingStatsMenu *self) {
    SeasonScreen_Build((u8 *)self);
    if (Life_IsPitcher() != 0) {
        lbl_1_bss_1D5A8[0] = LifePitchingStatsMenu_GetReturnScene();
    } else {
        s32 v;
        Scene_GetManager();
        v = Scene_GetPrevious();
        if ((u32)(v - 0x15E) > 2) {
            lbl_1_bss_1D5A8[0] = (void *)v;
            self->unk30B0 = 1;
        }
    }
    Screen_AddTitle((u8 *)self, FILE_mylife_myrecord, 0x40021D0C);
    LifeBattingStatsMenu_Build((u8 *)self);
    Screen_SetState((u8 *)self, 5);
}
#pragma cplusplus on
extern "C" void LifeBattingStatsMenu_PlaceCursor(u8 *arg0);
static inline void msg426898(void *p, void *m, s32 a) { ((V426898 *)p)->msg(m, a); }
static inline void on426898(void *p, s32 v) { ((O426898 *)p)->v10(v); }
static inline void set426898(void *p, s32 v) { ((O426898 *)p)->v2C(v); }
static inline void flag426898(u8 *self, s32 v) {
    ((LifeBattingStatsMenu *)self)->unk30B0 = v;
    CursorFrame_SetStill((void *)((s32)((LifeBattingStatsMenu *)self)->cursorFrame), !((LifeBattingStatsMenu *)self)->unk30B0);
    set426898(((LifeBattingStatsMenu *)self)->lifeStatsGrid, ((LifeBattingStatsMenu *)self)->unk30B0);
    on426898(&((LifeBattingStatsMenu *)self)->picture, !((LifeBattingStatsMenu *)self)->unk30B0);
}
#define SND(x) Sound_PlayEffect(Engine_GetSound(), x)
#define PICK(m) on426898(*(void **)(self + 0x3084), 0); msg426898(self, (void *)m, 0); Screen_SetState(self, 7)
/* Handles the batting statistics: change page or move along the table by years. */
extern "C" void LifeBattingStatsMenu_Update(u8 *self) {
    ((void (*)(void *))Screen_Update)(self);
    if (((s32 (*)(void *))LifeStatsGrid_IsMoving)(((LifeBattingStatsMenu *)self)->lifeStatsGrid) == 0) {
        if (Input_IsAcceptPressed(0) != 0) {
            s32 b;
            s32 a = 0;
            s32 c = 0;
            if (Life_IsPitcher() != 0) {
                b = 1;
                a = 0;
                c = 1;
            } else {
                b = 1;
            }
            if (((LifeBattingStatsMenu *)self)->unk30B0 != 0) {
                if (c != 0) {
                    if (b == ListCursor_GetIndex(&((LifeBattingStatsMenu *)self)->cursor)) {
                        PICK(0x160);
                    } else if (a == ListCursor_GetIndex(self + OFFSET_OF(LifeBattingStatsMenu, cursor))) {
                        PICK(0x15f);
                    } else {
                        flag426898(self, 0);
                    }
                } else {
                    if (b == ListCursor_GetIndex(&((LifeBattingStatsMenu *)self)->cursor)) {
                        PICK(0x15e);
                    } else {
                        flag426898(self, 0);
                    }
                }
                SND(0x1001);
            }
        } else if (Input_IsCancelPressed(0) != 0) {
            if (((LifeBattingStatsMenu *)self)->unk30B0 != 0) {
                msg426898(self, lbl_1_bss_1D5A8[0], 0);
                Screen_SetState(self, 7);
            } else {
                flag426898(self, 1);
            }
            SND(0x1002);
        } else if (Input_IsLeftPressed(0) != 0) {
            if (((LifeBattingStatsMenu *)self)->unk30B0 != 0 && ListCursor_MoveLeft(&((LifeBattingStatsMenu *)self)->cursor) != 0) {
                SND(0x1000);
            }
        } else if (Input_IsRightPressed(0) != 0) {
            if (((LifeBattingStatsMenu *)self)->unk30B0 != 0 && ListCursor_MoveRight(&((LifeBattingStatsMenu *)self)->cursor) != 0) {
                SND(0x1000);
            }
        }
        LifeBattingStatsMenu_PlaceCursor(self);
    }
}
#pragma cplusplus reset
#pragma push
#pragma cplusplus  on
static inline void v10426C10(void *p, s32 a) { ((V426C10 *)p)->v10(a); }
static inline void v1C426C10(V426C10 *self, s32 a) { self->v1C(a); }
static inline void v28426C10(V426C10 *self, const f32 *v) { self->v28(v[0], v[1]); }
static inline void v2C426C10(V426C10 *self, u8 a) { self->v2C(a); }
#pragma cplusplus off
#pragma opt_common_subs off
#pragma fp_contract off
#pragma ppc_iro_level 0
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec426C10;
typedef struct {
    s32 x0;
    s32 x4;
    u8 x8, x9, xa, xb, xc;
    u8 pad[0x13];
    Pt426C10 pts[4];
} __attribute__((aligned(16))) Cfg426C10;
static inline u8 *g426C10(u8 *s, u8 i) { return s + i * 0x100 + OFFSET_OF(LifeBattingStatsMenu, unk2C80); }
const s32 lbl_1_rodata_2A238[4] = { FILE_mylife_myrecord, FILE_stats_pawa_code, FILE_mylife_common_text_frame, 0 };

/* Builds the batting statistics: buttons above and the table by years. */
void LifeBattingStatsMenu_Build(void * self_) {
    u8 * self = (u8 *)self_;
    extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
    extern void Vec_Subtract(void *, void *, void *);
    extern s32 Life_GetMinorsStat(s32);
    extern u32 lbl_1_data_1354F0[];
    extern u32 lbl_1_data_1354F8[];
    Cfg426C10 cfg;
    Vec426C10 a;
    Vec426C10 b;
    Vec426C10 c;
    Vec426C10 d;
    Vec426C10 e;
    Vec426C10 f;
    Vec426C10 g;
    Vec426C10 h;
    Vec426C10 i;
    Vec426C10 j;
    Vec426C10 k;
    Vec426C10 l;
    Vec426C10 m;
    Vec426C10 n;
    u8 q;
    s32 flag;
    u8 s;
    u8 r;
    Math_ClearVec4(&a);
    Math_ClearVec4(&b);
    ((s32 (*)())Screen_AttachNode)(&((LifeBattingStatsMenu *)self)->pane, Screen_GetLayer(self, 0xc));
    ((s32 (*)())Pane_SetRoot)(&((LifeBattingStatsMenu *)self)->pane, 0);
    for (q = 0; q < 3; q++) {
        ((s32 (*)())Screen_AttachNode)(self + q * 0x100 + OFFSET_OF(LifeBattingStatsMenu, unk2C80), (s32)(&((LifeBattingStatsMenu *)self)->pane));
        ((s32 (*)())Pane_SetRoot)(self + q * 0x100 + OFFSET_OF(LifeBattingStatsMenu, unk2C80), 0);
    }
    SeasonLayout_GetPicturePosition(&e, FILE_mylife_myrecord, 0x40021b60);
    Math_CopyVec4_F118(&a, &e);
    SeasonLayout_GetPicturePosition(&g, FILE_mylife_myrecord, 0x40021b64);
    Vec_Subtract(&f, &g, &a);
    Math_CopyVec4_F118(&b, &f);
    Math_CopyVec4_F118((u8 *)&((LifeBattingStatsMenu *)self)->unk3090, &a);
    Math_CopyVec4_F118((u8 *)&((LifeBattingStatsMenu *)self)->unk30A0, &b);
    flag = 0;
    if (Life_IsPitcher() != 0) {
        for (s = 0; s < 3; s++) {
            Picture_Load(g426C10(self, s), FILE_mylife_myrecord, lbl_1_data_1354F8[s]);
            Pane_SetPosXY(self + s * 0x100 + OFFSET_OF(LifeBattingStatsMenu, unk2C80), a.x + b.x * (f32)s, a.y);
            v10426C10(self + s * 0x100 + OFFSET_OF(LifeBattingStatsMenu, unk2C80), 1);
        }
        ListCursor_InitLine(&((LifeBattingStatsMenu *)self)->cursor, 3, 1, 2);
        flag = 1;
    } else {
        for (r = 0; r < 2; r++) {
            Picture_Load(g426C10(self, r), FILE_mylife_myrecord, lbl_1_data_1354F0[r]);
            Pane_SetPosXY(self + r * 0x100 + OFFSET_OF(LifeBattingStatsMenu, unk2C80), a.x + b.x * (f32)r, a.y);
            v10426C10(self + r * 0x100 + OFFSET_OF(LifeBattingStatsMenu, unk2C80), 1);
        }
        ListCursor_InitLine(&((LifeBattingStatsMenu *)self)->cursor, 2, 1, 0);
    }
    ((s32 (*)())Screen_AttachNode)(&((LifeBattingStatsMenu *)self)->picture, (s32)(&((LifeBattingStatsMenu *)self)->pane));
    ((s32 (*)())Pane_SetRoot)(&((LifeBattingStatsMenu *)self)->picture, 0);
    Picture_Load(&((LifeBattingStatsMenu *)self)->picture, FILE_mylife_myrecord, 0x40021ec8);
    if (flag != 0) Pane_SetPosXY(&((LifeBattingStatsMenu *)self)->picture, a.x + 2.0f * b.x, a.y);
    else Pane_SetPosXY(&((LifeBattingStatsMenu *)self)->picture, a.x, a.y);
    v10426C10(&((LifeBattingStatsMenu *)self)->picture, ((LifeBattingStatsMenu *)self)->unk30B0 == 0);
    LifeStatsGrid_InitSetup((u8 *)&cfg);
    cfg.x0 = 2;
    cfg.x4 = flag != 0 ? 2 : 1;
    cfg.x8 = 1;
    if (Life_GetMinorsStat(0) != 0) cfg.x9 = 1;
    cfg.xa = 1;
    cfg.xb = 4;
    cfg.xc = 8;
    SeasonLayout_GetPicturePosition(&c, FILE_mylife_myrecord, 0x40021b6c);
    SeasonLayout_GetPicturePosition(&h, FILE_mylife_myrecord, 0x40021b78);
    Vec_Subtract(&d, &h, &c);
    cfg.pts[0].x = d.x;
    cfg.pts[0].y = d.y;
    SeasonLayout_GetPicturePosition(&j, FILE_mylife_myrecord, 0x40021b88);
    Vec_Subtract(&i, &j, &c);
    Math_CopyVec4_F118(&d, &i);
    cfg.pts[1].x = d.x;
    cfg.pts[1].y = d.y;
    SeasonLayout_GetPicturePosition(&l, FILE_mylife_myrecord, 0x40021b8c);
    Vec_Subtract(&k, &l, &c);
    Math_CopyVec4_F118(&d, &k);
    cfg.pts[2].x = d.x;
    cfg.pts[2].y = d.y;
    SeasonLayout_GetPicturePosition(&n, FILE_mylife_myrecord, 0x40021b90);
    Vec_Subtract(&m, &n, &c);
    Math_CopyVec4_F118(&d, &m);
    cfg.pts[3].x = d.x;
    cfg.pts[3].y = d.y;
    ((LifeBattingStatsMenu *)self)->lifeStatsGrid = LifeStatsGrid_New(self, (void *)Screen_GetLayer(self, 0xb), &cfg);
    v1C426C10(((LifeBattingStatsMenu *)self)->lifeStatsGrid, 0);
    v28426C10(((LifeBattingStatsMenu *)self)->lifeStatsGrid, (const f32 *)&c);
    v2C426C10(((LifeBattingStatsMenu *)self)->lifeStatsGrid, ((LifeBattingStatsMenu *)self)->unk30B0);
    ((LifeBattingStatsMenu *)self)->cursorFrame = CursorFrame_New((void *)((&((LifeBattingStatsMenu *)self)->pane)), 0);
    ((s32 (*)())Pane_SetRoot)(((LifeBattingStatsMenu *)self)->cursorFrame, 0);
    CursorFrame_FitPictureFromFile(((LifeBattingStatsMenu *)self)->cursorFrame, FILE_mylife_myrecord, (s32)lbl_1_data_1354F8[0], 1);
    v10426C10(((LifeBattingStatsMenu *)self)->cursorFrame, 0);
    CursorFrame_SetStill((void *)(*(s32 *)((u8 *)&((LifeBattingStatsMenu *)self)->cursorFrame)), ((LifeBattingStatsMenu *)self)->unk30B0 == 0);
    LifeBattingStatsMenu_PlaceCursor(self);
}
#pragma pop

/* Puts the cursor of the screen of batting statistics on the chosen option. */
void LifeBattingStatsMenu_PlaceCursor(u8 *arg0) {
    LifeBattingStatsMenu *self = (LifeBattingStatsMenu *)arg0;
    f32 ofs = self->unk30A0 * (f32)ListCursor_GetIndex(&self->cursor);
    Pane_SetPosXY(self->cursorFrame, self->unk3090 + ofs, self->unk3094);
}

extern void* lbl_1_bss_1D5A8[];
/* Tells which screen the batting statistics were opened from. */
void* LifeBattingStatsMenu_GetReturnScene(void) { return lbl_1_bss_1D5A8[0]; }

/* 0x2BB0 bytes */
typedef struct LifeDayGamesMenu {
    /* 0000 */ void *vtbl;
    /* 0004 */ u8 pad4[0x2BA4];
    /* 2BA8 */ s32 unk2BA8;
    /* 2BAC */ u8 pad2BAC[0x4];
} LifeDayGamesMenu;

#pragma dont_inline on
/* Starts the screen with the games of the day, after the player's match. */
void *LifeDayGamesMenu_Create(void *arg0) {
    DayGamesMenu_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_1355F8);
    ((LifeDayGamesMenu *)arg0)->unk2BA8 = 2;
    return arg0;
}
#pragma dont_inline reset

extern void *lbl_1_data_1355F8[];
void *LifeDayGamesMenu_Create(void *arg0);
extern void DayGamesMenu_Destroy(void *, int);
/* Deletes the screen with the games of the day, after the player's match. */
s32 LifeDayGamesMenu_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        DayGamesMenu_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

/* Creates the screen with the games of the day, after the player's match. */
void *LifeDayGamesMenu_New(s32 arg0) {
    void *p = Memory_New(0x2BB0);
    if (p != 0) {
        p = LifeDayGamesMenu_Create(p);
    }
    if (p != 0) {
        Task_Start(p, (void *)arg0, -1);
    }
    return p;
}

#pragma cplusplus on
class VObj62B6A4 { public:
    virtual s32 vf08(s32);
};
#pragma cplusplus reset
extern s32 Schedule_CountGames(void);
/* Frees everything the screen with the games of the day, after the player's match built. */
void LifeDayGamesMenu_Release(void *arg0) {
    DayGamesMenu_Release(arg0);
}

/* Tells whether there are no games to show after the player's match, and which ones to show. */
s32 LifeDay_CheckResults(s32 *arg0) {
    s32 id;
    s32 ret;
    u8 buf[12];
    id = LifeSeason_GetDayPart();
    Life_PlanToday(buf);
    ret = 0;
    if (LifePlan_IsSplit(buf) != 0) {
        if (id == 0) {
            *arg0 = 0x20;
        } else {
            *arg0 = 2;
        }
        fn_1_62B6A4();
        if (Schedule_CountGamesByTime(id, -1) == 0) {
            ret = 1;
        }
    } else {
        *arg0 = 2;
        Season_GetToday();
        if (Schedule_CountGames() == 0) {
            ret = 1;
        }
    }
    return ret;
}

#pragma cplusplus on
/* Asks for the files of the screen with the games of the day, after the player's match. */
extern "C" void LifeDayGamesMenu_RequestFiles(Obj427380 *arg0) {
    if (LifeDay_CheckResults((s32 *)&((LifeDayGamesMenu *)arg0)->unk2BA8)) {
        arg0->vfF4(0);
    } else {
        DayGamesMenu_RequestFiles(arg0);
        fn_1_DA864(Scene_GetManager(), ((u8 *)lbl_1_rodata_2A260));
    }
}
#pragma cplusplus reset
/* Builds the screen with the games of the day, after the player's match when its files are in. */
void LifeDayGamesMenu_BuildStep(void *arg0) {
    DayGamesMenu_Build(arg0);
}

s32 fn_1_4273F0(void *arg0) {
    return ((LifeDayGamesMenu *)arg0)->unk2BA8;
}

void LifeDayGamesMenu_Update(void *arg0) {
    DayGamesMenu_Update(arg0);
}

/* 0x2BB0 bytes */
typedef struct LifeOtherDayGamesMenu {
    /* 0000 */ void *vtbl;
    /* 0004 */ u8 pad4[0x2BA4];
    /* 2BA8 */ s32 unk2BA8;
    /* 2BAC */ u8 pad2BAC[0x4];
} LifeOtherDayGamesMenu;

#pragma dont_inline on
/* Starts the screen with the games of a day the player's team does not play. */
void *LifeOtherDayGamesMenu_Create(void *arg0) {
    DayGamesMenu_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_1356F0);
    ((LifeOtherDayGamesMenu *)arg0)->unk2BA8 = 2;
    return arg0;
}

/* Deletes the screen with the games of a day the player's team does not play. */
s32 LifeOtherDayGamesMenu_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        DayGamesMenu_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void *LifeOtherDayGamesMenu_Create(void *arg0);
/* Creates the screen with the games of a day the player's team does not play. */
void *LifeOtherDayGamesMenu_New(s32 arg0) {
    void *p = Memory_New(0x2BB0);
    if (p != 0) {
        p = LifeOtherDayGamesMenu_Create(p);
    }
    if (p != 0) {
        Task_Start(p, (void *)arg0, -1);
    }
    return p;
}

/* Frees everything the screen with the games of a day the player's team does not play built. */
void LifeOtherDayGamesMenu_Release(void *arg0) {
    DayGamesMenu_Release(arg0);
}

#pragma cplusplus on
/* Tells whether there are no games to show on a day without the player's match, and which ones to show. */
extern "C" s32 LifeDay_CheckOtherResults(void *arg0_) {
    s32 *arg0 = (s32 *)arg0_;
    s32 id;
    s32 mode;
    s32 ret;
    u8 buf[12];
    id = LifeSeason_GetDayPart();
    mode = ((VObj62B6A4 *)fn_1_62B6A4())->vf08(-1);
    Life_PlanToday(buf);
    ret = 0;
    if (LifePlan_IsSplit(buf) != 0) {
        if (id == 0) {
            if (mode == 1) {
                *arg0 = 0x28;
            } else {
                *arg0 = 0x20;
            }
        } else if (mode == 2) {
            *arg0 = 8;
        } else {
            *arg0 = 2;
        }
        fn_1_62B6A4();
        if (Schedule_CountGamesByTime(id, -1) == 0) {
            ret = 1;
        }
    } else {
        *arg0 = 8;
        Season_GetToday();
        if (Schedule_CountGames() == 0) {
            ret = 1;
        }
    }
    return ret;
}
#pragma cplusplus reset

#pragma cplusplus on
/* Asks for the files of the screen with the games of a day the player's team does not play. */
extern "C" void LifeOtherDayGamesMenu_RequestFiles(Obj427380 *arg0) {
    if (LifeDay_CheckOtherResults(&((LifeOtherDayGamesMenu *)arg0)->unk2BA8)) {
        arg0->vfF4(0);
    } else {
        DayGamesMenu_RequestFiles(arg0);
    }
}
#pragma cplusplus reset

/* Builds the screen with the games of a day the player's team does not play when its files are in. */
void LifeOtherDayGamesMenu_BuildStep(void *arg0) {
    DayGamesMenu_Build(arg0);
    DayGamesMenu_SetWaitAccept(arg0, 1);
}

s32 fn_1_42769C(void *arg0) {
    return ((LifeOtherDayGamesMenu *)arg0)->unk2BA8;
}

void LifeOtherDayGamesMenu_Update(void *arg0) {
    DayGamesMenu_Update(arg0);
}

/* Creates the screen of friends and acquaintances. */
void *LifeContactMenu_New(s32 arg0) {
    void *p = Memory_New(0x2E30);
    if (p != 0) {
        p = LifeContactMenu_Create(p);
    }
    Task_Start(p, (void *)arg0, -1);
    return p;
}

/* Starts the screen of friends and acquaintances. */

#pragma cplusplus on

#pragma cplusplus on
#pragma fp_contract off
#pragma opt_common_subs off
#pragma ppc_iro_level 0
#pragma ppc_iro_level reset
#pragma opt_common_subs reset
#pragma fp_contract reset
#pragma cplusplus reset

#pragma cplusplus reset

const s32 lbl_1_rodata_2A260[2] = { 0, 0 };
u32 lbl_1_data_1354F0[2] = { 0x40021e08, 0x40021e50 };
u32 lbl_1_data_1354F8[4] = { 0x40021d78, 0x40021dc0, 0x40021e08, 0 };
void *lbl_1_data_135508[60] = {
    0, 0, (void *)LifeBattingStatsMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)LifeBattingStatsMenu_Release, (void *)SeasonScreen_Init,
    (void *)SeasonScreen_AreFilesReady, (void *)LifeBattingStatsMenu_RequestFiles, (void *)Screen_WaitFiles,
    (void *)Screen_StartBuild, (void *)LifeBattingStatsMenu_BuildStep, (void *)Screen_UpdateEnter,
    (void *)LifeBattingStatsMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344,
    (void *)LifeBattingStatsMenu_EndEnter, (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C,
    (void *)Screen_IsEnterOver, (void *)LifeBattingStatsMenu_OnLeave, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts,
    (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp,
    (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode
};
u32 lbl_1_bss_1D5B0[2];
void * lbl_1_bss_1D5A8[2];

void *lbl_1_data_1355F8[62] = {
    0, 0, (void *)LifeDayGamesMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)LifeDayGamesMenu_Release, (void *)SeasonScreen_Init,
    (void *)SeasonScreen_AreFilesReady, (void *)LifeDayGamesMenu_RequestFiles, (void *)Screen_WaitFiles,
    (void *)Screen_StartBuild, (void *)LifeDayGamesMenu_BuildStep, (void *)Screen_UpdateEnter, (void *)LifeDayGamesMenu_Update,
    (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet,
    (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)DayGamesMenu_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)DayGamesMenu_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)fn_1_5DBCA4, (void *)fn_1_34748,
    (void *)SeasonScreen_BuildSceneHelp, (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode,
    (void *)fn_1_4273F0, (void *)DayGamesMenu_Finish
};
void *lbl_1_data_1356F0[62] = {
    0, 0, (void *)LifeOtherDayGamesMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)LifeOtherDayGamesMenu_Release, (void *)SeasonScreen_Init,
    (void *)SeasonScreen_AreFilesReady, (void *)LifeOtherDayGamesMenu_RequestFiles, (void *)Screen_WaitFiles,
    (void *)Screen_StartBuild, (void *)LifeOtherDayGamesMenu_BuildStep, (void *)Screen_UpdateEnter,
    (void *)LifeOtherDayGamesMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)DayGamesMenu_FinishPictureBuild,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)DayGamesMenu_Refresh, (void *)Screen_StartSlideIn,
    (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)fn_1_17308, (void *)fn_1_14338,
    (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver,
    (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320,
    (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground,
    (void *)MenuScreen_BuildParts, (void *)fn_1_5DBCA4, (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp,
    (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode, (void *)fn_1_42769C, (void *)DayGamesMenu_Finish
};
