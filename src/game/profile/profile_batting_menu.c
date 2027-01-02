/* ProfileBattingMenu. Code from 0x51B438 to 0x51C928 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "engine/file/files.h"
#include "game/profile/types.h"
#include "game/screen.h"
#include "engine/sound/sound.h"
#include "engine/file/surf_builder.h"
#include "engine/2d/update_task.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "game/menu/name_keyboard.h"
#include "game/mii/mii.h"
#include "game/profile/profile_table.h"
#include "game/season/ui/travel_map.h"
#include "game/ui/number_text.h"
#include "game/ui/stretch_frame.h"
#include "engine/gfx/file_loader.h"
#include "engine/2d/picture.h"
#include "game/edit/looks_editor.h"
#include "game/profile/profile_record.h"
/* The files of this page. */
const s32 gProfileBattingFiles[2] = { FILE_env_profile_record_batting, 0 };
void Pane_SetX(void *, f32);
void Pane_SetY(void *, f32);
void *ProfileBattingMenu_Create(void *);
extern void NumberText_SetValue(void *, s32, s32, s32);
extern void Pane_Create(void *, void *);
extern void *lbl_1_data_144AA0[];

void Pane_SetPosXY(void *, f32, f32);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
static inline void vc51A944(Obj51A944 *self) { self->fC0(0x1A1, 0); }
#pragma cplusplus reset

void *ProfileBattingMenu_New(void *arg0) {
    void *p = Memory_NewInHeap(0x2dc0, 1);
    if (p != 0) {
        p = ProfileBattingMenu_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}

typedef struct ProfileBattingMenu {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x293C];
    /* 2940 */ u8 obj2940[0xE0];
    /* 2A20 */ void *unk2A20;
    /* 2A24 */ u8 pad2A24[0xC];
    /* 2A30 */ u8 obj2A30[0x100];
    /* 2B30 */ u8 obj2B30[0x60];
    /* 2B90 */ u8 obj2B90[0x100];
    /* 2C90 */ u8 obj2C90[0x100];
    /* 2D90 */ void *unk2D90;
    /* 2D94 */ void *unk2D94;
    /* 2D98 */ s32 unk2D98;
    /* 2D9C */ s32 unk2D9C;
    /* 2DA0 */ f32 unk2DA0;
    /* 2DA4 */ f32 unk2DA4;
    /* 2DA8 */ f32 unk2DA8;
    /* 2DAC */ f32 unk2DAC;
    /* 2DB0 */ f32 unk2DB0;
    /* 2DB4 */ f32 unk2DB4;
    /* 2DB8 */ void *unk2DB8;
} ProfileBattingMenu;
void *ProfileBattingMenu_Create(void *arg0) {
    u8 *p = (u8 *)arg0;
    s32 i;
    MenuScreen_Create(arg0);
    ((ProfileBattingMenu *)p)->vtable = ((u8 *)lbl_1_data_144AA0);
    Pane_Create(((ProfileBattingMenu *)p)->obj2940, ((u8 *)lbl_1_data_144AA0));
    *(s32 *)((u8 *)&((ProfileBattingMenu *)p)->unk2A20) = 0;
    Picture_Create(((ProfileBattingMenu *)p)->obj2A30);
    Picture_Create(((ProfileBattingMenu *)p)->obj2B90);
    Picture_Create(((ProfileBattingMenu *)p)->obj2C90);
    *(s32 *)((u8 *)&((ProfileBattingMenu *)p)->unk2D90) = 0;
    *(s32 *)((u8 *)&((ProfileBattingMenu *)p)->unk2D94) = 0;
    ((ProfileBattingMenu *)p)->unk2D98 = 0;
    ((ProfileBattingMenu *)p)->unk2D9C = 0;
    ((ProfileBattingMenu *)p)->unk2DA0 = 0.0f;
    ((ProfileBattingMenu *)p)->unk2DA4 = 0.0f;
    ((ProfileBattingMenu *)p)->unk2DA8 = 0.0f;
    ((ProfileBattingMenu *)p)->unk2DAC = 0.0f;
    ((ProfileBattingMenu *)p)->unk2DB0 = 0.0f;
    ((ProfileBattingMenu *)p)->unk2DB4 = 0.0f;
    ((ProfileBattingMenu *)p)->unk2DB8 = ProfileTable_GetSelectedRecord();
    for (i = 0; i < 24; i++) {
        ((s32 *)(((ProfileBattingMenu *)p)->obj2B30))[i] = 0;
    }
    return arg0;
}

extern void *Pane_Destroy(void *, s32);
#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" void *ProfileBattingMenu_Destroy(void *arg0, s32 arg1) {
    s32 off, i;
    u8 *self = (u8 *)arg0;

    if (arg0 != 0) {
        V52373C *obj = ((V52373C *)((ProfileBattingMenu *)self)->unk2A20);
        ((ProfileBattingMenu *)self)->vtable = ((u8 *)lbl_1_data_144AA0);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(V52373C **)((u8 *)&((ProfileBattingMenu *)self)->unk2A20) = 0;
        }
        for (i = 0, off = 0; i < 24; i++, off += 4) {
            V52373C *a = *(V52373C **)(self + off + OFFSET_OF(ProfileBattingMenu, obj2B30));
            if (a != 0) {
                if (a != 0) {
                    a->vf08(1);
                }
                *(V52373C **)(self + (u32)off + OFFSET_OF(ProfileBattingMenu, obj2B30)) = 0;
            }
        }
        V52373C *b = ((V52373C *)((ProfileBattingMenu *)self)->unk2D90);
        if (b != 0) {
            if (b != 0) {
                b->vf08(1);
            }
            *(V52373C **)((u8 *)&((ProfileBattingMenu *)self)->unk2D90) = 0;
        }
        V52373C *c = ((V52373C *)((ProfileBattingMenu *)self)->unk2D94);
        if (c != 0) {
            if (c != 0) {
                c->vf08(1);
            }
            *(V52373C **)((u8 *)&((ProfileBattingMenu *)self)->unk2D94) = 0;
        }
        Picture_Destroy(((ProfileBattingMenu *)self)->obj2C90, -1);
        Picture_Destroy(((ProfileBattingMenu *)self)->obj2B90, -1);
        Picture_Destroy(((ProfileBattingMenu *)self)->obj2A30, -1);
        Pane_Destroy(((ProfileBattingMenu *)self)->obj2940, -1);
        MenuScreen_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset

void ProfileBattingMenu_RequestFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), (void *)gProfileBattingFiles, 1);
    Screen_SetState(arg0, 2);
}

void ProfileBattingMenu_AreFilesReady(void) {
    FileLoader_AreLoaded(Engine_GetFiles(), (void *)gProfileBattingFiles);
}

void ProfileBattingMenu_Build(void *arg0) {
    void ProfileBattingMenu_BuildParts(void *);
    if (fn_1_DA32C(Scene_GetManager()) == 0) {
        Scene_ShowBackground(Scene_GetManager());
    }
    MenuScreen_Build(arg0);
    ProfileBattingMenu_BuildParts(arg0);
    Screen_SetState(arg0, 5);
}
#pragma cplusplus on
extern "C" void Screen_Update(void *);
extern "C" s32 Input_IsRightPressed(s32);
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 Input_IsUpPressed(s32);
extern "C" s32 Input_IsDownPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" void Pane_SetX(void *, f32);
extern "C" void Pane_SetY(void *, f32);
extern "C" void ProfileBattingMenu_ShowStats(void *);
/* Cursor of a grid of 6 columns and 3 rows. */
struct GridScreen {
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
    virtual void changeScene(s32 scene, s32 flag);
    u8 pad4[0x293C];
    u8 page[0xE0];
    void *background;
    u8 pad2A24[0xC];
    u8 picture[0x100];
    void *numbers[24];
    u8 groupA[0x100];
    u8 groupB[0x100];
    void *cursorX;
    void *cursorY;
    s32 column;
    s32 row;
    f32 columnX, columnY, columnStep;
    f32 rowX, rowY, rowStep;
    void *data;
};
/* Moves the cursors with the pad; 1 if one of them changed. */
static inline s32 moveCursors(GridScreen *self) {
    s32 moved;
    moved = 0;
    if (Input_IsRightPressed(0)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        s32 n = self->column + 1;
        self->column = n > 5 ? 0 : n;
        moved = 1;
    } else if (Input_IsLeftPressed(0)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        s32 n = self->column - 1;
        self->column = n < 0 ? 5 : n;
        moved = 1;
    } else if (Input_IsUpPressed(0)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        s32 n = self->row - 1;
        self->row = n < 0 ? 2 : n;
        moved = 1;
    } else if (Input_IsDownPressed(0)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        s32 n = self->row + 1;
        self->row = n > 2 ? 0 : n;
        moved = 1;
    } else if (Input_IsCancelPressed(0)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        self->changeScene(0x1A1, 0);
        Screen_SetState(self, 7);
    }
    return moved;
}
extern "C" void ProfileBattingMenu_Update(void *arg0) {
    s32 moved;
    GridScreen *self = (GridScreen *)arg0;
    Screen_Update(self);
    moved = moveCursors(self);    if (moved) {
        f32 x = self->columnStep * self->column;
        Pane_SetX(self->cursorX, self->columnX + x);
        Pane_SetY(self->cursorX, self->columnY);
        Pane_SetX(self->cursorY, self->rowX);
        f32 y = self->rowStep * self->row;
        Pane_SetY(self->cursorY, self->rowY + y);
        ProfileBattingMenu_ShowStats(self);
    }
}
#pragma cplusplus reset

void *ProfileBattingMenu_Create(void *);
void ProfileBattingMenu_Refresh(void) {
}

void fn_1_51BA10(void) {
}
#pragma cplusplus on
/* Items of the page in the layout file: position, and size or animation when there is one. */
struct GridItem { s32 position; s32 extra; };
static inline s32 isLast(const GridItem *item) { return item->position == 0; }
GridItem lbl_1_data_1448D8[33] = {
    { 0x400009F4, 0 }, { 0x40000A3C, 0 }, { 0x40000C7C, 0 },
    { 0x40000A84, 0 }, { 0x40000CC4, 0 }, { 0x40000ACC, 0 },
    { 0x40000B14, 0 }, { 0x40000D54, 0 }, { 0x40000B5C, 0 },
    { 0x40000D0C, 0 }, { 0x40000BA4, 0 }, { 0x40000BEC, 0 },
    { 0x40000C34, 0 }, { 0x40000D9C, 0 }, { 0x4000069C, 0x40000080 },
    { 0x4000069C, 0x40000084 }, { 0x4000069C, 0x40000088 }, { 0x4000069C, 0x4000008C },
    { 0x4000069C, 0x40000090 }, { 0x4000069C, 0x40000094 }, { 0x400A1D48, 0 },
    { 0x400A1E20, 0 }, { 0x400A1E68, 0 }, { 0x400A1EB0, 0 },
    { 0x400A1D90, 0 }, { 0x400A1DD8, 0 }, { 0x400A1F30, 0x4000009C },
    { 0x400A1F78, 0x400000A0 }, { 0x400A1FC0, 0x400000A4 }, { 0x400E264C, 0 },
    { 0x400E26B8, 0 }, { 0x400A1934, 0 }, { 0, 0 },
};
GridItem lbl_1_data_1449E0[24] = {
    { 0x40000080, 0x40000098 }, { 0x40000084, 0x40000098 }, { 0x40000088, 0x40000098 },
    { 0x4000008C, 0x40000098 }, { 0x40000090, 0x40000098 }, { 0x40000094, 0x40000098 },
    { 0x400000A8, 0x400A1620 }, { 0x400000A8, 0x400A1628 }, { 0x400000A8, 0x400A1630 },
    { 0x400000A8, 0x400A1624 }, { 0x400000A8, 0x400A162C }, { 0x400000A8, 0x400A1634 },
    { 0x400000AC, 0x400A1638 }, { 0x400000AC, 0x400A163C }, { 0x400000AC, 0x400A1640 },
    { 0x400000B0, 0x400A165C }, { 0x400000B0, 0x400A1664 }, { 0x400000B0, 0x400A1660 },
    { 0x400000B0, 0x400A1654 }, { 0x400000B0, 0x400A1658 }, { 0x400000B0, 0x400A1650 },
    { 0x400000B0, 0x400A1644 }, { 0x400000B0, 0x400A1648 }, { 0x400000B0, 0x400A164C },
};
struct PanelView { virtual void vf08(); virtual void vf0C(); virtual void setVisible(s32 on); };
extern "C" void Pane_SetRoot(void *, s32);
extern "C" void NumberText_SetAlign(void *, s32);
extern "C" void Pane_AddPosXY(void *, f32, f32);
extern "C" void CursorFrame_SetKind(void *, s32);
extern "C" void CursorFrame_SetSize(void *, f32, f32);
#define GRID_FILE FILE_env_profile_record_batting
/* Builds the page: background, 24 numbers and the two cursors. */
extern "C" void ProfileBattingMenu_BuildParts(void *arg0) {
    s32 i;
    s16 *v;
    GridScreen *self = (GridScreen *)arg0;
    Screen_AddTitle(self, GRID_FILE, 0x400A2034);
    Screen_AddHelpItem(self, 1);
    Screen_AddHelpItem(self, 4);
    Screen_AttachNode(self->page, (void *)Screen_GetLayer(self, 4));
    Pane_SetRoot(self->page, 0);
    self->background = SurfBuilder_Create(64);
    for (i = 0; !isLast(&lbl_1_data_1448D8[i]); i++) {
        if (lbl_1_data_1448D8[i].extra != 0) {
            SurfBuilder_AddFromFileAtPlace(self->background, GRID_FILE, lbl_1_data_1448D8[i].position, GRID_FILE, lbl_1_data_1448D8[i].extra);
        } else {
            SurfBuilder_AddFromFile(self->background, GRID_FILE, lbl_1_data_1448D8[i].position);
        }
    }
    Screen_AttachNode(self->picture, self->page);
    Pane_SetRoot(self->picture, 0);
    Picture_SetData(self->picture, SurfBuilder_Build(self->background, 1));
    Screen_AttachNode(self->groupA, self->page);
    Pane_SetRoot(self->groupA, 0);
    Picture_Load(self->groupA, GRID_FILE, 0x400A19A0);
    ((PanelView *)self->groupA)->setVisible(0);
    Screen_AttachNode(self->groupB, self->page);
    Pane_SetRoot(self->groupB, 0);
    Picture_Load(self->groupB, GRID_FILE, 0x400A1A0C);
    ((PanelView *)self->groupB)->setVisible(0);
    for (i = 0; i < 24; i++) {
        if (i >= 15 && i <= 23) {
            self->numbers[i] = NumberText_Create(self->page, 2, 4);
        } else {
            self->numbers[i] = NumberText_Create(self->page, 0, 4);
        }
        Pane_SetRoot(self->numbers[i], 0);
        NumberText_SetAlign(self->numbers[i], 1);
        NumberText_SetValue(self->numbers[i], 0, 1, 0);
        v = Layout_GetPlace(GRID_FILE, (s32)lbl_1_data_1449E0[i].position);
        Pane_SetPosXY(self->numbers[i], v[0], v[1]);
        if (lbl_1_data_1449E0[i].extra != 0) {
            v = Layout_GetPlace(GRID_FILE, (s32)lbl_1_data_1449E0[i].extra);
            Pane_AddPosXY(self->numbers[i], v[0], v[1]);
        }
    }
    v = Layout_GetPlace(GRID_FILE, 0x40000080);
    self->columnX = v[0];
    self->columnY = v[1];
    self->columnStep = Layout_GetPlace(GRID_FILE, 0x40000084)[0] - self->columnX;
    self->cursorX = CursorFrame_New(self->page, 0);
    Pane_SetRoot(self->cursorX, 0);
    CursorFrame_SetKind(self->cursorX, 1);
    CursorFrame_SetSize(self->cursorX, 74.0f, 70.0f);
    Pane_SetX(self->cursorX, self->columnX);
    Pane_SetY(self->cursorX, self->columnY);
    v = Layout_GetPlace(GRID_FILE, 0x4000009C);
    self->rowX = v[0];
    self->rowY = v[1];
    self->rowStep = Layout_GetPlace(GRID_FILE, 0x400000A0)[1] - self->rowY;
    self->cursorY = CursorFrame_New(self->page, 0);
    Pane_SetRoot(self->cursorY, 0);
    CursorFrame_SetKind(self->cursorY, 0);
    CursorFrame_SetSize(self->cursorY, 98.0f, 28.0f);
    Pane_SetX(self->cursorY, self->rowX);
    Pane_SetY(self->cursorY, self->rowY);
    ProfileBattingMenu_ShowStats(self);
}
#pragma cplusplus reset
#pragma cplusplus on
#pragma function_align 4
/* Survey figures: six general ones and a table of 2 groups by 5 rows. */
struct SurveyLine { s32 total; s32 answers[9]; s32 a[3]; s32 b[3]; };
struct SurveyStats { s32 head[6]; SurveyLine rows[2][5]; };
struct SurveyThree { s32 a[3]; s32 b[3]; };
static inline s32 percentMax(const s32 &part, s32 whole) {
    s32 n = whole != 0 ? 100.0f * part / whole : 0.0f;
    if (n > 100) n = 100;
    return n;
}
static inline f32 percent(s32 part, s32 whole) {
    return whole != 0 ? 100.0f * (f32)part / (f32)whole : 0.0f;
}
static inline f32 percentRound(s32 part, s32 whole) {
    return whole != 0 ? 0.5f + 100.0f * part / whole : 0.0f;
}
static inline s32 figure51BE5C(SurveyStats *stats, s32 group, s32 row, s32 c) {
    return stats->rows[group][row].a[c];
}
/* Shows the figures of the column (row of the survey) and group chosen with the cursors. */
extern "C" void ProfileBattingMenu_ShowStats(void *arg0) {
    SurveyStats *stats;
    s32 total;
    GridScreen *self = (GridScreen *)arg0;
    stats = (SurveyStats *)ProfileRecord_GetBattedBallStats((u8 *)self->data);
    total = 0;
    s32 answers[9];
    s32 total5[5] = { 0 };
    SurveyThree three = { 0 };
    s32 r, c, i, n;
    for (i = 0; i < 9; i++) answers[i] = 0;
    if (self->row == 1) {
        for (r = 0; r < 5; r++) {
            total5[r] += stats->rows[0][r].total;
            if (r != 1) total += total5[r];
        }
        for (c = 0; c < 3; c++) {
            if (self->column == 0) {
                for (r = 0; r < 5; r++) {
                    if (r == 1) continue;
                    three.a[c] += stats->rows[0][r].a[c];
                    three.b[c] += stats->rows[0][r].b[c];
                }
            } else {
                three.a[c] += figure51BE5C(stats, 0, self->column - 1, c);
                three.b[c] += stats->rows[0][self->column - 1].b[c];
            }
        }
        for (c = 0; c < 9; c++) {
            if (self->column == 0) {
                for (r = 0; r < 5; r++) {
                    if (r == 1) continue;
                    answers[c] += stats->rows[0][r].answers[c];
                }
            } else {
                answers[c] += stats->rows[0][self->column - 1].answers[c];
            }
        }
        ((PanelView *)self->groupA)->setVisible(0);
        ((PanelView *)self->groupB)->setVisible(1);
    } else if (self->row == 2) {
        for (r = 0; r < 5; r++) {
            total5[r] += stats->rows[1][r].total;
            if (r != 1) total += total5[r];
        }
        for (c = 0; c < 3; c++) {
            if (self->column == 0) {
                for (r = 0; r < 5; r++) {
                    if (r == 1) continue;
                    three.a[c] += stats->rows[1][r].a[c];
                    three.b[c] += stats->rows[1][r].b[c];
                }
            } else {
                three.a[c] += stats->rows[1][self->column - 1].a[c];
                three.b[c] += stats->rows[1][self->column - 1].b[c];
            }
        }
        for (c = 0; c < 9; c++) {
            if (self->column == 0) {
                for (r = 0; r < 5; r++) {
                    if (r == 1) continue;
                    answers[c] += stats->rows[1][r].answers[c];
                }
            } else {
                answers[c] += stats->rows[1][self->column - 1].answers[c];
            }
        }
        ((PanelView *)self->groupA)->setVisible(1);
        ((PanelView *)self->groupB)->setVisible(0);
    } else {
        for (r = 0; r < 5; r++) {
            total5[r] += stats->rows[0][r].total;
            if (r != 1) total += stats->rows[0][r].total;
            total5[r] += stats->rows[1][r].total;
            if (r != 1) total += stats->rows[1][r].total;
        }
        for (c = 0; c < 3; c++) {
            if (self->column == 0) {
                for (r = 0; r < 5; r++) {
                    if (r == 1) continue;
                    three.a[c] += stats->rows[0][r].a[c];
                    three.a[c] += stats->rows[1][r].a[c];
                    three.b[c] += stats->rows[0][r].b[c];
                    three.b[c] += stats->rows[1][r].b[c];
                }
            } else {
                three.a[c] += stats->rows[0][self->column - 1].a[c];
                three.a[c] += stats->rows[1][self->column - 1].a[c];
                three.b[c] += stats->rows[0][self->column - 1].b[c];
                three.b[c] += stats->rows[1][self->column - 1].b[c];
            }
        }
        for (c = 0; c < 9; c++) {
            if (self->column == 0) {
                for (r = 0; r < 5; r++) {
                    if (r == 1) continue;
                    answers[c] += stats->rows[1][r].answers[c];
                    answers[c] += stats->rows[0][r].answers[c];
                }
            } else {
                answers[c] += stats->rows[0][self->column - 1].answers[c];
                answers[c] += stats->rows[1][self->column - 1].answers[c];
            }
        }
        ((PanelView *)self->groupA)->setVisible(0);
        ((PanelView *)self->groupB)->setVisible(0);
    }
    NumberText_SetValue(self->numbers[0], total != 0 ? 100 : 0, 1, 0);
    for (i = 0; i < 5; i++) {
        n = percentMax(total5[i], total);
        NumberText_SetValue(self->numbers[1 + i], n, 1, 0);
    }
    if (self->column != 0) {
        s32 line = self->column - 1;
        total = total5[line];
    }
    for (i = 0; i < 3; i++) {
        n = percentMax(three.a[i], total);
        NumberText_SetValue(self->numbers[6 + i], n, 1, 0);
        n = percentMax(three.b[i], total);
        NumberText_SetValue(self->numbers[9 + i], n, 1, 0);
    }
    for (i = 0; i < 9; i++) {
        n = percentMax(answers[i], total);
        NumberText_SetValue(self->numbers[15 + i], n, 1, 0);
        if (answers[i] != 0) {
            NumberText_SetColor(self->numbers[15 + i], 1);
        } else {
            NumberText_SetColor(self->numbers[15 + i], 0);
        }
    }
    {
        s32 partB, wholeB, wholeC, partC, partA, wholeA;
        partA = stats->head[2];
        wholeA = partA + stats->head[3];
        partB = stats->head[5];
        wholeB = partB + stats->head[4];
        wholeC = stats->head[0];
        partC = stats->head[1];
        NumberText_SetValue(self->numbers[12], (s32)percentRound(partA, wholeA), 1, 0);
        NumberText_SetValue(self->numbers[13], (s32)percentRound(partB, wholeB), 1, 0);
        NumberText_SetValue(self->numbers[14], (s32)percentRound(partC, wholeC), 1, 0);
    }
}
#pragma function_align reset
#pragma cplusplus reset

extern void Screen_EndSheet(void *);
extern void Screen_ForgetChild(void *, void *);
extern void Screen_GoToNextScene(void *);
extern void Screen_Resume(void *);
extern void Screen_RunState(void *);
extern void Screen_Suspend(void *);
extern void Screen_UpdateLeave(void *);
extern void Screen_UpdateReturn(void *);
extern void Screen_UpdateSheet(void *);
extern void Screen_WaitFiles(void *);
void *lbl_1_data_144AA0[56] = {
    0, 0, (void *)ProfileBattingMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)fn_1_E4D1C, (void *)MenuScreen_Init, (void *)ProfileBattingMenu_AreFilesReady, (void *)ProfileBattingMenu_RequestFiles, (void *)Screen_WaitFiles,
    (void *)Screen_StartBuild, (void *)ProfileBattingMenu_Build, (void *)Screen_UpdateEnter, (void *)ProfileBattingMenu_Update,
    (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet,
    (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348,
    (void *)fn_1_14344, (void *)ProfileBattingMenu_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C,
    (void *)Screen_IsEnterOver, (void *)fn_1_51BA10, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, 0
};
