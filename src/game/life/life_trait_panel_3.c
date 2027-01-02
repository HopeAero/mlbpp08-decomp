/* LifeTraitPanel. Code from 0x4DD938 to 0x4DEF20 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "engine/2d/types.h"
#include "game/life/life_input_panel_data.h"
#include "game/life/panel_picture_list_data.h"
#include "game/ui/screen_types.h"
#include "game/ui/slide_data.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/life/types.h"
#include "game/screen.h"
#include "engine/sound/sound.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/system/engine.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "unk8003E330.h"
#include "game/life/life_trait_panel.h"
#include "game/success/success_game_over.h"
#include "game/ui/stretch_frame.h"
#include "game/system/file_set.h"
#include "game/ui/batter_grade_row.h"
#include "game/roster/player_code.h"
#include "game/ui/label_and_slides.h"
#include "game/ui/panel.h"

#pragma cplusplus on
class VCls4DDBF0 { public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
};
#pragma cplusplus reset
extern void __destroy_arr(void *, void *, s32, s32);

extern void __construct_array(void *, void *, void *, s32, s32);
extern __declspec(section ".data") u32 gPlayerPostseasonStats;
extern __declspec(section ".data") u32 gPlayerPostseasonStatsSize;
extern __declspec(section ".data") u16 gPlayerPostseasonStatsFirstId;

extern __declspec(section ".data") u32 gPlayerSeasonData;
extern __declspec(section ".data") u32 gPlayerSeasonDataSize;
extern __declspec(section ".data") u16 gPlayerSeasonDataFirstId;

s32 Input_IsUpPressed(s32);
s32 Input_IsDownPressed(s32);
s32 Input_IsAcceptPressed(s32);
s32 Input_IsCancelPressed(s32);
extern __declspec(section ".data") u32 lbl_1_bss_204F0;

extern __declspec(section ".data") u32 gSeasonUserInfo;

extern __declspec(section ".data") u32 gSeasonState;

extern __declspec(section ".data") u32 gLifePlayer;

extern __declspec(section ".data") u32 gLifeStats;

#pragma dont_inline on

#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
#pragma cplusplus reset

extern s32 lbl_1_data_14112C[];

#undef self
#pragma inline_depth(smart)
#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
#pragma cplusplus reset

#define PLACE4DCC6C(i) { s16 *pos = Layout_GetPlace(FILE_mylife_common_text_frame, lbl_1_data_14112C[i]); s32 y = pos[1]; \
    ((void (*)(void *, f32))Pane_SetX)(self->x15c, pos[0] + self->x164); Pane_SetY(self->x15c, y); }

#pragma fp_contract off
#pragma fp_contract reset
#pragma inline_depth(smart)
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

extern void *LifeInputPanel_Destroy(void *, s32);

#pragma cplusplus on

/* 0x830 bytes */
typedef struct LifeTraitPanel {
    /* 000 */ LifeInputPanel panel_;
    /* 134 */ void *panel;
    /* 138 */ u8 pad138[0x8];
    /* 140 */ Picture picture;
    /* 234 */ u8 pad234[0xC];
    /* 240 */ Pane pane240;
    /* 31C */ u8 pad31C[0x4];
    /* 320 */ Pane pane320;
    /* 3FC */ u8 pad3FC[0x4];
    /* 400 */ PanelPictureList panelPictures;
    /* 520 */ PictureCell pictures[2];
    /* 720 */ Slide slide;
    /* 7A0 */ u8 unk7A0;
    /* 7A1 */ u8 unk7A1;
    /* 7A4 */ void *scrollBar;
    /* 7A8 */ void *cursorFrame;
    /* 7AC */ ListCursor cursor;
    /* 818 */ u8 unk818;
    /* 81A */ s16 unk81A;
    /* 81C */ s16 unk81C;
    /* 81E */ s16 unk81E;
    /* 820 */ u16 unk820;
    /* 822 */ s16 unk822[2];
    /* 828 */ s32 unk828;
    /* 82C */ u8 pad82C[0x4];
} LifeTraitPanel;

extern "C" void *LifeInputPanel_Create(void *);
extern "C" void *PanelPictureList_Create(void *);
extern void *lbl_1_data_1412D8[];
/* Gives the panel that asks one more trait of the new player its starting values. */
void *LifeTraitPanel_Create(void *arg0) {
    LifeInputPanel_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_1412D8);
    *(s32 *)((u8 *)&((LifeTraitPanel *)arg0)->panel) = 0;
    Picture_Create(&((LifeTraitPanel *)arg0)->picture);
    Pane_Create(&((LifeTraitPanel *)arg0)->pane240);
    Pane_Create(&((LifeTraitPanel *)arg0)->pane320);
    PanelPictureList_Create(&((LifeTraitPanel *)arg0)->panelPictures);
    __construct_array(((LifeTraitPanel *)arg0)->pictures, Picture_Create, Picture_Destroy, 0x100, 2);
    Slide_Create(&((LifeTraitPanel *)arg0)->slide);
    ((LifeTraitPanel *)arg0)->unk7A0 = 0;
    ((LifeTraitPanel *)arg0)->unk7A1 = 0;
    *(s32 *)((u8 *)&((LifeTraitPanel *)arg0)->scrollBar) = 0;
    *(s32 *)((u8 *)&((LifeTraitPanel *)arg0)->cursorFrame) = 0;
    ListCursor_Create(&((LifeTraitPanel *)arg0)->cursor);
    ((LifeTraitPanel *)arg0)->unk81A = 0;
    ((LifeTraitPanel *)arg0)->unk81C = 0;
    ((LifeTraitPanel *)arg0)->unk81E = 0;
    *(s16 *)((u8 *)&((LifeTraitPanel *)arg0)->unk820) = 0;
    ((LifeTraitPanel *)arg0)->unk828 = 0;
    ((LifeTraitPanel *)arg0)->unk822[0] = -1;
    ((LifeTraitPanel *)arg0)->unk822[1] = -1;
    return arg0;
}

#pragma cplusplus reset

/* Deletes the panel that asks one more trait of the new player and what it holds. */
void *LifeTraitPanel_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        ListCursor_Destroy(&((LifeTraitPanel *)arg0)->cursor, -1);
        Slide_Destroy(&((LifeTraitPanel *)arg0)->slide, -1);
        __destroy_arr(((LifeTraitPanel *)arg0)->pictures, Picture_Destroy, 0x100, 2);
        fn_1_D8B7C(&((LifeTraitPanel *)arg0)->panelPictures, -1);
        Pane_Destroy(&((LifeTraitPanel *)arg0)->pane320, -1);
        Pane_Destroy(&((LifeTraitPanel *)arg0)->pane240, -1);
        Picture_Destroy(&((LifeTraitPanel *)arg0)->picture, -1);
        LifeInputPanel_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern void PanelPictureIter_Clear(void *);
extern void PanelPictureList_Begin(void *, u32);
extern void PanelPictureIter_Copy(void *, void *);
extern void *PanelPictureIter_Get(void *);
extern void PanelPictureIter_Next(s32 *);
extern void PanelPictureList_End(void *, void *);
extern int PanelPictureIter_NotEqual(void *, void *);
extern void LifeInputPanel_Release(void *);
#pragma cplusplus on
/* Frees what the panel of the extra trait made. */
extern "C" void LifeTraitPanel_Release(u8 *arg0) {
    s32 it[2];
    s32 begin[2];
    s32 end[2];
    VDel4FB554 *obj = ((VDel4FB554 *)((LifeTraitPanel *)arg0)->panel);

    if (obj != 0) {
        if (obj != 0) {
            obj->vf08(1);
        }
        *(VDel4FB554 **)((u8 *)&((LifeTraitPanel *)arg0)->panel) = 0;
    }
    obj = ((VDel4FB554 *)((LifeTraitPanel *)arg0)->cursorFrame);
    if (obj != 0) {
        if (obj != 0) {
            obj->vf08(1);
        }
        *(VDel4FB554 **)((u8 *)&((LifeTraitPanel *)arg0)->cursorFrame) = 0;
    }

    PanelPictureIter_Clear(it);
    for (PanelPictureList_Begin(begin, (u32)(&((LifeTraitPanel *)arg0)->panelPictures)), PanelPictureIter_Copy(it, begin);
         PanelPictureList_End(end, arg0 + OFFSET_OF(LifeTraitPanel, panelPictures)), PanelPictureIter_NotEqual(it, end);
         PanelPictureIter_Next(it)) {
        if (*(VDel4FB554 **)PanelPictureIter_Get(it) != 0) {
            VDel4FB554 *entry = *(VDel4FB554 **)PanelPictureIter_Get(it);
            if (entry != 0) {
                entry->vf08(1);
            }
            *(VDel4FB554 **)PanelPictureIter_Get(it) = 0;
        }
    }
    LifeInputPanel_Release(arg0);
}
#pragma cplusplus reset

extern void LifeInputPanel_Update(void *);
extern void LifeInputPanel_Open(void *);
extern void LifeTraitPanel_FillOptions(void *);
extern void LifeTraitPanel_StartAtChoice(void *);
extern void LifeTraitPanel_MarkTaken(void *);
extern void LifeInputPanel_SetState(void *, s32);
extern void fn_1_4C05E8(void *);
extern void LifeInputPanel_KeepChoice(void *);
extern u8 LifeTraitPanel_GetTrait(void *, s32);
extern void Life_SetLastTrait(s32, u8);
/* Runs one frame of the panel of the extra trait. */
void LifeTraitPanel_RunStep(void *arg0) {
    LifeInputPanel_Update(arg0);
}

#pragma cplusplus on
extern "C" void LifeInputPanel_Open(void *);
extern "C" void LifeTraitPanel_FillOptions(void *);
extern "C" void LifeTraitPanel_StartAtChoice(void *);
extern "C" void LifeTraitPanel_MarkTaken(void *);
extern "C" void LifeInputPanel_SetState(void *, s32);
/* Opens the panel of the extra trait with its options and those that cannot be taken. */
extern "C" void LifeTraitPanel_Open(VCls4DDBF0 *arg0) {
    LifeInputPanel_Open(arg0);
    LifeTraitPanel_FillOptions(arg0);
    LifeTraitPanel_StartAtChoice(arg0);
    LifeTraitPanel_MarkTaken(arg0);
    arg0->vf64();
    LifeInputPanel_SetState(arg0, 2);
}
#pragma cplusplus reset
#pragma cplusplus on
class V4DDC54 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14(); virtual void v18(); virtual s32 v1C();
    virtual void v20(); virtual s32 v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(s32); virtual void v48(); virtual void v4C(s32);
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64();
};
extern "C" {
void Life_SetLastTrait(s32, u8);
void LifeInputPanel_SetChanged(void *, s32);
void LifeInputPanel_SetState(void *, s32);
void fn_1_4C05E4(void *);
void (LifeTraitPanel_PlaceCursor)(u8 *arg0);
void (LifeTraitPanel_StartScroll)(u8 *arg0);
s32 Input_IsUpPressed(s32);
s32 Input_IsDownPressed(s32);
s32 Input_IsRightPressed(s32);
s32 Input_IsLeftPressed(s32);
s32 Input_IsAcceptPressed(s32);
s32 Input_IsCancelPressed(s32);
s32 ListCursor_MoveUp(void *);
s32 ListCursor_MoveDown(void *);
s32 ListCursor_MoveLeft(void *);
s32 ListCursor_MoveRight(void *);
/* Handles the panel that asks one more trait of the new player. */
void LifeTraitPanel_Update(u8 *self) {
    V4DDC54 *v = (V4DDC54 *)self;
    fn_1_4C05E4(self);
    if (v->v24() == 0) return;
    if (((LifeTraitPanel *)self)->unk7A0 != 0) {
        if (((V4DDC54 *)(&((LifeTraitPanel *)self)->slide))->v1C()) {
            ((LifeTraitPanel *)self)->unk7A0 = 0;
            (((V4DDC54 *)((LifeTraitPanel *)self)->cursorFrame))->v10(1);
        } else {
            if (((LifeTraitPanel *)self)->unk7A1 != 0) {
                (((V4DDC54 *)((LifeTraitPanel *)self)->cursorFrame))->v10(0);
            } else {
                (((V4DDC54 *)((LifeTraitPanel *)self)->cursorFrame))->v10(1);
            }
            return;
        }
    }
    if (Input_IsUpPressed(0)) {
        if (ListCursor_MoveUp(&((LifeTraitPanel *)self)->cursor)) {
            v->v64();
            LifeTraitPanel_StartScroll(self);
            if (((LifeTraitPanel *)self)->unk7A1 == 0) ((s32 (*)(s32, s32))Sound_PlayEffect)((s32)(((s32 (*)(void))Engine_GetSound)()), (s32)(0x1000));
        }
    } else if (Input_IsDownPressed(0)) {
        if (ListCursor_MoveDown(&((LifeTraitPanel *)self)->cursor)) {
            v->v64();
            LifeTraitPanel_StartScroll(self);
            if (((LifeTraitPanel *)self)->unk7A1 == 0) ((s32 (*)(s32, s32))Sound_PlayEffect)((s32)(((s32 (*)(void))Engine_GetSound)()), (s32)(0x1000));
        }
    }
    if (Input_IsLeftPressed(0)) {
        if (ListCursor_MoveLeft(&((LifeTraitPanel *)self)->cursor)) {
            v->v64();
            ((s32 (*)(s32, s32))Sound_PlayEffect)((s32)(((s32 (*)(void))Engine_GetSound)()), (s32)(0x1000));
        }
    } else if (Input_IsRightPressed(0)) {
        if (ListCursor_MoveRight(&((LifeTraitPanel *)self)->cursor)) {
            v->v64();
            ((s32 (*)(s32, s32))Sound_PlayEffect)((s32)(((s32 (*)(void))Engine_GetSound)()), (s32)(0x1000));
        }
    } else if (Input_IsAcceptPressed(0)) {
        if (((LifeTraitPanel *)self)->unk822[0] != ListCursor_GetIndex(&((LifeTraitPanel *)self)->cursor) && ((LifeTraitPanel *)self)->unk822[1] != ListCursor_GetIndex(self + OFFSET_OF(LifeTraitPanel, cursor))) {
            v->v64();
            LifeInputPanel_SetChanged(self, 1);
            ((s32 (*)(s32, s32))Sound_PlayEffect)((s32)(((s32 (*)(void))Engine_GetSound)()), (s32)(0x1001));
            v->v44(1);
            LifeInputPanel_SetState(self, 3);
        } else {
            ((s32 (*)(s32, s32))Sound_PlayEffect)((s32)(((s32 (*)(void))Engine_GetSound)()), (s32)(0x1003));
        }
    } else if (Input_IsCancelPressed(0)) {
        Life_SetLastTrait(0, 0);
        ((s32 (*)(s32, s32))Sound_PlayEffect)((s32)(((s32 (*)(void))Engine_GetSound)()), (s32)(0x1002));
        LifeInputPanel_SetChanged(self, 1);
        v->v4C(1);
        LifeInputPanel_SetState(self, 3);
    }
    LifeTraitPanel_PlaceCursor(self);
    ScrollBar_SetPosition(((LifeTraitPanel *)self)->scrollBar, ListCursor_GetLastVisibleRow(&((LifeTraitPanel *)self)->cursor), 0);
}
}
#pragma cplusplus reset

void LifeTraitPanel_Close(void *arg0) {
    fn_1_4C05E8(arg0);
}

/* Gives the new player the extra trait under the cursor. */
void LifeTraitPanel_KeepChoice(u8 *arg0) {
    LifeInputPanel_KeepChoice(arg0);
    Life_SetLastTrait(0, LifeTraitPanel_GetTrait(arg0, ListCursor_GetIndex(&((LifeTraitPanel *)arg0)->cursor)));
}
#pragma opt_common_subs off
#pragma cplusplus on
#pragma fp_contract off
typedef struct V4DDFC8 { f32 x, y, z, w; } __attribute__((aligned(16))) V4DDFC8;
class C4DDFC8 {
public:
    virtual void v08();
    virtual void v0C();
    virtual void v10(s32);
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C(f32, f32);
};
extern "C" {
void LifeInputPanel_Build(void *);
void *LifeInputPanel_GetGroup(void *);
V4DDFC8 SeasonLayout_GetPicturePosition(s32, s32);
V4DDFC8 *Math_SetRect(V4DDFC8 *, f32, f32, f32, f32);
void Pane_SetRect(void *, void *);
V4DDFC8 Vec_Subtract(const V4DDFC8 *, const V4DDFC8 *);
void PanelPictureList_Append(void *, void **);
void ListCursor_SetScrollByLine(void *, s32);
void *ScrollBar_Add(void *, void *, s32, s32, s32, s32, s32, s32, f32);
}
struct Rect4DDFC8 : V4DDFC8 {
    Rect4DDFC8() {}
};
static inline u8 *Panel4DDFC8(u8 *self, u8 i) { return self + OFFSET_OF(LifeTraitPanel, pictures) + i * 0x100; }

/* Builds the panel of the extra trait: title, options in two columns, crosses, cursor and bar. */
extern "C" void LifeTraitPanel_Build(u8 *self) {
    LifeInputPanel_Build(self);
    ((LifeTraitPanel *)self)->unk818 = 0x11;
    ((LifeTraitPanel *)self)->panel = Screen_CreatePanel((void *)LifeInputPanel_GetGroup(self), 1);
    Pane_SetRoot(((LifeTraitPanel *)self)->panel, 0);
    const V4DDFC8 &p0 = SeasonLayout_GetPicturePosition(FILE_mylife_myplayer_info_input, 0x40177468);
    const V4DDFC8 &p1 = SeasonLayout_GetPicturePosition(FILE_mylife_myplayer_info_input, 0x4017746C);
    (((C4DDFC8 *)((LifeTraitPanel *)self)->panel))->v3C(p1.x - p0.x, p1.y - p0.y);
    Pane_SetPosXY(((LifeTraitPanel *)self)->panel, p0.x, p0.y);
    Screen_AttachNode(&((LifeTraitPanel *)self)->picture, LifeInputPanel_GetGroup(self));
    Pane_SetRoot(&((LifeTraitPanel *)self)->picture, 0);
    Picture_Load(&((LifeTraitPanel *)self)->picture, FILE_mylife_myplayer_info_input, 0x401783BC);
    Screen_AttachNode(&((LifeTraitPanel *)self)->pane240, LifeInputPanel_GetGroup(self));
    Pane_SetRoot(&((LifeTraitPanel *)self)->pane240, 0);
    Pane_SetRect((u8 *)&((LifeTraitPanel *)self)->pane240, Math_SetRect(&Rect4DDFC8(), p0.x, p0.y + 2.0f, p1.x, p1.y));
    Pane_SetClipping(&((LifeTraitPanel *)self)->pane240, 1);
    Pane_SetRectTransformed(&((LifeTraitPanel *)self)->pane240, 1);
    Screen_AttachNode(&((LifeTraitPanel *)self)->pane320, &((LifeTraitPanel *)self)->pane240);
    Pane_SetRoot(&((LifeTraitPanel *)self)->pane320, 0);
    V4DDFC8 base, right, down;
    ((void (*)(V4DDFC8 *))Math_ClearVec4)(&base);
    ((void (*)(V4DDFC8 *))Math_ClearVec4)(&right);
    ((void (*)(V4DDFC8 *))Math_ClearVec4)(&down);
    Math_CopyVec4_F118(&base, &SeasonLayout_GetPicturePosition(FILE_mylife_myplayer_info_input, 0x40177470));
    Math_CopyVec4_F118(&right, &Vec_Subtract(&SeasonLayout_GetPicturePosition(FILE_mylife_myplayer_info_input, 0x40177474), &base));
    Math_CopyVec4_F118(&down, &Vec_Subtract(&SeasonLayout_GetPicturePosition(FILE_mylife_myplayer_info_input, 0x40177478), &base));
    ((LifeTraitPanel *)self)->unk81A = (s32)base.x;
    ((LifeTraitPanel *)self)->unk81C = (s32)base.y;
    ((LifeTraitPanel *)self)->unk81E = (s32)right.x;
    *(s16 *)((u8 *)&((LifeTraitPanel *)self)->unk820) = (s32)down.y;
    void *parent;
    s32 count, n;
    for (u8 i = 0; i < ((LifeTraitPanel *)self)->unk818; i++) {
        void *item = Picture_AddEmpty(self + OFFSET_OF(LifeTraitPanel, pane320));
        Pane_SetRoot(item, 0);
        Picture_SetAutoPos(item, 0);
        n = i;
        s32 column = n % 2;
        s32 row = n / 2;
        Pane_SetPosXY(item, base.x + right.x * column, base.y + down.y * row);
        PanelPictureList_Append(self + OFFSET_OF(LifeTraitPanel, panelPictures), &item);
    }
    for (u32 i = 0; i < 2; i++) {
        Screen_AttachNode(Panel4DDFC8(self, i), self + OFFSET_OF(LifeTraitPanel, pane320));
        Pane_SetRoot(Panel4DDFC8(self, i), 0);
        Picture_Load(Panel4DDFC8(self, i), FILE_mylife_myplayer_info_input, 0x40178428);
        ((C4DDFC8 *)Panel4DDFC8(self, i))->v10(0);
    }
    ((LifeTraitPanel *)self)->cursorFrame = CursorFrame_New(LifeInputPanel_GetGroup(self), 0);
    Pane_SetRoot(((LifeTraitPanel *)self)->cursorFrame, 0);
    CursorFrame_FitPictureFromFile(((LifeTraitPanel *)self)->cursorFrame, FILE_mylife_myplayer_info_input, 0x40177B4C, 1);
    (((C4DDFC8 *)((LifeTraitPanel *)self)->cursorFrame))->v10(0);
    Pane_SetPosXY(((LifeTraitPanel *)self)->cursorFrame, base.x, base.y);
    ListCursor_SetOrientation(&((LifeTraitPanel *)self)->cursor, 1);
    ListCursor_SetCount(&((LifeTraitPanel *)self)->cursor, ((LifeTraitPanel *)self)->unk818);
    ListCursor_SetColumns(&((LifeTraitPanel *)self)->cursor, 2);
    ListCursor_SetVisibleRows(&((LifeTraitPanel *)self)->cursor, 3);
    ListCursor_SetScrollByLine(&((LifeTraitPanel *)self)->cursor, 1);
    Math_CopyVec4_F118(&base, &SeasonLayout_GetPicturePosition(FILE_mylife_myplayer_info_input, 0x4017747C));
    Math_CopyVec4_F118(&right, &SeasonLayout_GetPicturePosition(FILE_mylife_myplayer_info_input, 0x40177480));
    parent = LifeInputPanel_GetGroup(self);
    count = ((LifeTraitPanel *)self)->unk818;
    ((LifeTraitPanel *)self)->scrollBar = ScrollBar_Add(self, parent, count / 2 + count % 2, 3, 0, (s32)(right.y - base.y), 0, 0, 0.125f);
    ScrollBar_SetPos(((LifeTraitPanel *)self)->scrollBar, base.x, base.y);
    LifeTraitPanel_PlaceCursor(self);
}
#pragma fp_contract reset
#pragma cplusplus reset

#pragma opt_common_subs reset

extern u8 *Life_GetNewPlayer(void);
extern u8 PackedPlayer_GetMainPosition(void *);
#pragma cplusplus on
/* Hides or shows the frame over the chosen trait. */
extern "C" void LifeTraitPanel_HideCursor(u8 *arg0) {
    (((VCls4E1308 *)((LifeTraitPanel *)arg0)->cursorFrame))->vf10();
}
#pragma cplusplus reset

/* Puts the frame over the chosen trait. */
void LifeTraitPanel_PlaceCursor(u8 *arg0) {
    f32 a = (f32)(*(u16 *)((u8 *)&*(s16 *)((u8 *)((LifeTraitPanel *)arg0) + OFFSET_OF(LifeTraitPanel, unk81C))) + *(u16 *)((u8 *)((LifeTraitPanel *)arg0) + OFFSET_OF(LifeTraitPanel, unk820)) * ListCursor_GetVisibleRow(((u8 *)((LifeTraitPanel *)arg0) + OFFSET_OF(LifeTraitPanel, cursor))));
    Pane_SetPosXY(*(void * *)((u8 *)((LifeTraitPanel *)arg0) + OFFSET_OF(LifeTraitPanel, cursorFrame)), (f32)(*(u16 *)((u8 *)&*(s16 *)((u8 *)((LifeTraitPanel *)arg0) + OFFSET_OF(LifeTraitPanel, unk81A))) + *(u16 *)((u8 *)&*(s16 *)((u8 *)((LifeTraitPanel *)arg0) + OFFSET_OF(LifeTraitPanel, unk81E))) * ListCursor_GetColumn(arg0 + OFFSET_OF(LifeTraitPanel, cursor))), a);
}
#pragma cplusplus on
extern "C" void Math_SetPoint(void *, f32, f32);
struct ScrollPos4DE6C8 { f32 v[4]; } __attribute__((aligned(16)));
struct EmptyPos4DE6C8 { f32 v[4]; EmptyPos4DE6C8() {} } __attribute__((aligned(16)));
struct ScrollMove4DE6C8 {
    virtual void vf08(); virtual void vf0C(ScrollPos4DE6C8, s32); virtual void vf10(); virtual void vf14();
    virtual void vf18(void *); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28();
};
#pragma dont_inline off
extern "C" u8 Life_GetLastTrait(s32 arg0);
extern "C" u8 LifeTraitPanel_FindOption(void *arg0, s32 v);

/* Puts the cursor and the list at the extra trait the player has. */
void LifeTraitPanel_StartAtChoice(void * self_) {
    u8 * self = (u8 *)self_;
    u8 r;
    s32 half;
    s32 n;

    r = Life_GetLastTrait(0);
    if (r != 0) {
        ListCursor_SetIndex(&((LifeTraitPanel *)self)->cursor, LifeTraitPanel_FindOption(self, r));
    } else {
        ListCursor_SetIndex(&((LifeTraitPanel *)self)->cursor, 0);
    }
    n = ((s32 (*)(void *))ListCursor_GetRow)(self + OFFSET_OF(LifeTraitPanel, cursor)) - 2;
    half = ListCursor_GetCount(self + OFFSET_OF(LifeTraitPanel, cursor)) / 2 + ListCursor_GetCount(self + OFFSET_OF(LifeTraitPanel, cursor)) % 2;
    if (n >= 0) {
        if (n == half - 3) {
            Pane_SetY(&((LifeTraitPanel *)self)->pane320, (f32) - (n * ((LifeTraitPanel *)self)->unk820));
        } else {
            Pane_SetY(&((LifeTraitPanel *)self)->pane320, (f32) - ((n + 1) * ((LifeTraitPanel *)self)->unk820));
        }
    } else {
        Pane_SetY(&((LifeTraitPanel *)self)->pane320, 0.0f);
    }
}

/* Starts moving the list of traits towards the cursor. */
extern "C" void LifeTraitPanel_StartScroll(u8 *arg0) {
    s32 a = ((s32 (*)(s32))ListCursor_GetRow)((s32)(&((LifeTraitPanel *)arg0)->cursor));
    s32 row = -(a - ListCursor_GetVisibleRow(arg0 + OFFSET_OF(LifeTraitPanel, cursor)));
    s32 pos = (s32)Pane_GetY(&((LifeTraitPanel *)arg0)->pane320);
    s32 diff = row * ((LifeTraitPanel *)arg0)->unk820 - pos;
    if (__abs(diff) > ((LifeTraitPanel *)arg0)->unk820) {
        ((LifeTraitPanel *)arg0)->unk7A1 = 1;
        ((s32 (*)(s32, s32))Sound_PlayEffect)((s32)(((s32 (*)(void))Engine_GetSound)()), (s32)(0x100E));
    } else {
        ((LifeTraitPanel *)arg0)->unk7A1 = 0;
    }
    ((ScrollMove4DE6C8 *)(&((LifeTraitPanel *)arg0)->slide))->vf28();
    ((ScrollMove4DE6C8 *)(arg0 + OFFSET_OF(LifeTraitPanel, slide)))->vf0C((((const ScrollPos4DE6C8 &(*)(const EmptyPos4DE6C8 &, f32, f32))Math_SetPoint)(EmptyPos4DE6C8(), 0.0f, (f32)diff)), 8);
    ((ScrollMove4DE6C8 *)(arg0 + OFFSET_OF(LifeTraitPanel, slide)))->vf18(arg0 + OFFSET_OF(LifeTraitPanel, pane320));
    ((LifeTraitPanel *)arg0)->unk7A0 = 1;
}
#pragma dont_inline reset
#pragma cplusplus reset

/* Tells which trait an option of the panel is. */
u8 LifeTraitPanel_GetTrait(void *arg0, s32 v) {
    if (PackedPlayer_GetMainPosition(Life_GetNewPlayer()) == 1) {
        return v + 0xB;
    }
    if ((u32)v < 0xA) {
        return v + 1;
    }
    return v + 0x11;
}

/* Tells in which option of the panel a trait is. */
u8 LifeTraitPanel_FindOption(void *arg0, s32 v) {
    if (PackedPlayer_GetMainPosition(Life_GetNewPlayer()) == 1) {
        return v - 0xB;
    }
    if ((u32)v <= 0xA) {
        return v - 1;
    }
    return v - 0x11;
}
#pragma cplusplus on
class V4DE8D8 { public: virtual void a(); virtual void b(); virtual void c(int); };
#pragma dont_inline off
#pragma inline_depth(8)
static inline void Set4DE8D8(V4DE8D8 *self, int v) { self->c(v); }
#pragma cplusplus reset

extern u32 lbl_1_data_141268[];
extern u32 lbl_1_data_1412AC[];
/* Puts the traits that can be chosen: 17 for pitchers and 11 for fielders. */
void LifeTraitPanel_FillOptions(void *self_) {
    u8 *self = (u8 *)self_;
    u32 i;

    for (i = 0; (u8)i < (u32)PanelPictureList_GetSize(self + OFFSET_OF(LifeTraitPanel, panelPictures)); i++) {
        Set4DE8D8(*(void **)PanelPictureList_At(self + OFFSET_OF(LifeTraitPanel, panelPictures), (u8)i), 0);
    }
    if ((u8)PackedPlayer_GetMainPosition(Life_GetNewPlayer()) == 1) {
        u32 j;
        for (j = 0; j < 17; j++) {
            Picture_Load(*(void **)PanelPictureList_At(self + OFFSET_OF(LifeTraitPanel, panelPictures), (u8)j), FILE_mylife_myplayer_info_input, lbl_1_data_141268[(u8)j]);
            Set4DE8D8(*(void **)PanelPictureList_At(self + OFFSET_OF(LifeTraitPanel, panelPictures), (u8)j), 1);
        }
        self[OFFSET_OF(LifeTraitPanel, unk818)] = 17;
    } else {
        u32 k;
        for (k = 0; k < 11; k++) {
            Picture_Load(*(void **)PanelPictureList_At(self + OFFSET_OF(LifeTraitPanel, panelPictures), (u8)k), FILE_mylife_myplayer_info_input, lbl_1_data_1412AC[(u8)k]);
            Set4DE8D8(*(void **)PanelPictureList_At(self + OFFSET_OF(LifeTraitPanel, panelPictures), (u8)k), 1);
        }
        self[OFFSET_OF(LifeTraitPanel, unk818)] = 11;
    }
    ListCursor_SetOrientation(&((LifeTraitPanel *)self)->cursor, 1);
    ListCursor_SetCount(self + OFFSET_OF(LifeTraitPanel, cursor), self[OFFSET_OF(LifeTraitPanel, unk818)]);
    ListCursor_SetColumns(self + OFFSET_OF(LifeTraitPanel, cursor), 2);
    ListCursor_SetVisibleRows(self + OFFSET_OF(LifeTraitPanel, cursor), 3);
    ListCursor_SetScrollByLine(self + OFFSET_OF(LifeTraitPanel, cursor), 1);
    ScrollBar_SetCount(((LifeTraitPanel *)self)->scrollBar, self[OFFSET_OF(LifeTraitPanel, unk818)] / 2 + self[OFFSET_OF(LifeTraitPanel, unk818)] % 2);
}
#pragma inline_depth(smart)
#pragma dont_inline reset

#pragma cplusplus on
class C4DEA94 { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); };
extern "C" s32 Life_GetTrait(s32);
#pragma dont_inline on
#pragma opt_propagation off
/* Marks the options that repeat a trait already chosen. */
void LifeTraitPanel_MarkTaken(void * arg0_) {
    u8 * arg0 = (u8 *)arg0_;

    u8 b;
    u8 a;
    u8 n;
    u8 *self = arg0;
    a = Life_GetTrait(0);
    b = Life_GetTrait(1);
    n = 0;
    u8 list[8];

    u8 i;
    C4DEA94 *o;
    u8 j;
    if (a == 6 || b == 6) list[n++] = LifeTraitPanel_FindOption(self, 1);
    if (a == 11 || b == 11) list[n++] = LifeTraitPanel_FindOption(self, 2);
    if (a == 31 || b == 31) list[n++] = LifeTraitPanel_FindOption(self, 3);
    if (a == 12 || b == 12) list[n++] = LifeTraitPanel_FindOption(self, 5);
    if (a == 13 || b == 13) list[n++] = LifeTraitPanel_FindOption(self, 6);
    if (a == 33 || b == 33) list[n++] = LifeTraitPanel_FindOption(self, 7);
    if (a == 19 || b == 19) list[n++] = LifeTraitPanel_FindOption(self, 9);
    if (a == 27 || b == 27) list[n++] = LifeTraitPanel_FindOption(self, 27);
    if (a == 57 || b == 57) list[n++] = LifeTraitPanel_FindOption(self, 26);
    if (a == 42 || b == 42) list[n++] = LifeTraitPanel_FindOption(self, 11);
    if (a == 45 || b == 45) list[n++] = LifeTraitPanel_FindOption(self, 12);
    if (a == 46 || b == 46) list[n++] = LifeTraitPanel_FindOption(self, 14);
    if (a == 47 || b == 47 || a == 50 || b == 50) list[n++] = LifeTraitPanel_FindOption(self, 15);
    if (a == 37 || b == 37 || a == 40 || b == 40) list[n++] = LifeTraitPanel_FindOption(self, 16);
    if (a == 48 || b == 48) list[n++] = LifeTraitPanel_FindOption(self, 17);
    if (a == 49 || b == 49) list[n++] = LifeTraitPanel_FindOption(self, 18);
    if (a == 51 || b == 51) list[n++] = LifeTraitPanel_FindOption(self, 19);
    if (a == 53 || b == 53) list[n++] = LifeTraitPanel_FindOption(self, 25);
    for (j = 0; j < 2; j++) {
        ((C4DEA94 *)(self + OFFSET_OF(LifeTraitPanel, pictures) + j * 0x100))->v10(0);
        ((LifeTraitPanel *)self)->unk822[j] = -1;
    }
    for (i = 0; i < n; i++) {
        o = (C4DEA94 *)(self + OFFSET_OF(LifeTraitPanel, pictures) + i * 0x100);
        u8 v;
        o->v10(1);
        v = list[i];
        Pane_SetPosXY(o, (f32)((u16)((LifeTraitPanel *)self)->unk81A + (u16)((LifeTraitPanel *)self)->unk81E * (v % 2)), (f32)((u16)((LifeTraitPanel *)self)->unk81C + ((LifeTraitPanel *)self)->unk820 * (v / 2)));
        ((LifeTraitPanel *)self)->unk822[i] = v;
    }
}
#pragma opt_propagation reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma opt_propagation off

#pragma opt_propagation reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma opt_propagation off
extern s32 LifeInputPanel_GetPoint(void *);
extern s32 LifeInputPanel_GetX(void *);
extern s32 LifeInputPanel_GetY(void *);
extern u8 LifeInputPanel_IsAccepted(u8 *);
extern u8 LifeInputPanel_IsCancelled(u8 *);
extern s32 LifeInputPanel_IsVisible(void *);
extern void LifeInputPanel_NextStep(u8 *);
extern void LifeInputPanel_PreviousStep(u8 *);
extern void LifeInputPanel_RunState(void *);
extern void LifeInputPanel_SetAccepted(u8 *, u8);
extern void LifeInputPanel_SetCancelled(u8 *, u8);
extern s32 LifeInputPanel_SetLevel(void *);
extern s32 LifeInputPanel_SetPoint(void *);
extern s32 LifeInputPanel_SetPos(void *);
extern void LifeInputPanel_SetVisible(void *, s32);
u32 lbl_1_data_141268[17] = {
    0x40177b4c, 0x40177b94, 0x40177e1c, 0x40177bdc, 0x40177c24, 0x40177cfc, 0x40177e64, 0x40177f3c, 0x40177d44,
    0x40177eac, 0x40177d8c, 0x40177dd4, 0x40177ef4, 0x40177cb4, 0x40177c6c, 0x401780a4, 0x401780ec
};
u32 lbl_1_data_1412AC[11] = {
    0x40178134, 0x4017817c, 0x40177fcc, 0x4017820c, 0x40178254, 0x4017829c, 0x40178014, 0x401781c4, 0x4017805c,
    0x401782e4, 0x401780ec
};
void *lbl_1_data_1412D8[28] = {
    0, 0, (void *)LifeTraitPanel_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)LifeTraitPanel_RunStep,
    (void *)LifeTraitPanel_Release, (void *)LifeInputPanel_SetLevel, (void *)LifeInputPanel_SetVisible,
    (void *)LifeInputPanel_IsVisible, (void *)LifeInputPanel_SetPoint, (void *)LifeInputPanel_SetPos,
    (void *)LifeInputPanel_GetPoint, (void *)LifeInputPanel_GetX, (void *)LifeInputPanel_GetY,
    (void *)LifeTraitPanel_HideCursor, (void *)LifeInputPanel_IsAccepted, (void *)LifeInputPanel_SetAccepted,
    (void *)LifeInputPanel_IsCancelled, (void *)LifeInputPanel_SetCancelled, (void *)LifeTraitPanel_Build,
    (void *)LifeInputPanel_RunState, (void *)LifeTraitPanel_Open, (void *)LifeTraitPanel_Update,
    (void *)LifeTraitPanel_Close, (void *)LifeTraitPanel_KeepChoice, (void *)LifeInputPanel_NextStep,
    (void *)LifeInputPanel_PreviousStep
};

#pragma opt_propagation reset

#pragma legacy_struct_alignment on
#pragma function_align 4
#pragma legacy_struct_alignment reset
#pragma function_align reset

#pragma optimize_for_size on
#pragma optimize_for_size reset

#pragma cplusplus on
extern "C" {
}
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on
#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline reset

#pragma opt_optimizecontrolflow off
#pragma use_lmw_stmw on
#pragma function_align 4

#pragma function_align reset
#pragma use_lmw_stmw reset
#pragma opt_optimizecontrolflow reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma function_align 4
#pragma function_align reset

#pragma cplusplus on

