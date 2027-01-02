/* LifeHistoryMenu and LifeProfileMenu. Code from 0x43722C to 0x438388 of ovl_main. */
#include "common.h"
#include "game/life/life_career_sheet_menu_data.h"
#include "engine/file/files.h"
#include "game/life/types.h"
#include "engine/2d/update_task.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/arrange/fielder_role_menu.h"
#include "game/arrange/pitcher_select_menu.h"
#include "game/edit/looks_editor.h"
#include "game/life/life_career.h"
#include "game/life/life_history.h"
#include "game/life/life_menu.h"
#include "game/life/life_profile_menu.h"
#include "game/menu/name_keyboard.h"
#include "game/mii/mii.h"
#include "game/season/player_generator.h"
#include "game/season/ui/leader_snapshot.h"
#include "game/season/ui/season_character.h"
#include "game/season/ui/season_screen.h"
#include "game/season/ui/travel_map.h"
#include "game/ui/number_text.h"
#include "game/ui/page_scroll_list.h"
#include "game/ui/panel.h"
#include "game/ui/scroll_window.h"
#include "game/arrange/pitcher_role_menu.h"
#include "game/life/life_ability_history_menu.h"
#include "game/season/menu/season_team_voice_menu.h"
#include "game/ui/batter_grade_row.h"
#include "engine/2d/picture.h"

/* 0x5250 bytes */
typedef struct LifeHistoryMenu {
    /* 0000 */ LifeCareerSheetMenu menu;
    /* 2BB8 */ s32 unk2BB8;
    /* 2BBC */ void *unk2BBC;
    /* 2BC0 */ void *unk2BC0;
    /* 2BC4 */ s32 unk2BC4;
    /* 2BC8 */ s32 unk2BC8;
    /* 2BCC */ u8 pad2BCC[0x54];
    /* 2C20 */ s32 unk2C20;
    /* 2C24 */ s32 unk2C24;
    /* 2C28 */ s32 unk2C28;
    /* 2C2C */ s32 unk2C2C;
    /* 2C30 */ s32 unk2C30;
    /* 2C34 */ s32 unk2C34;
    /* 2C38 */ s32 unk2C38;
    /* 2C3C */ s32 unk2C3C;
    /* 2C40 */ u8 pad2C40[0x620];
    /* 3260 */ s32 unk3260;
    /* 3264 */ s32 unk3264;
    /* 3268 */ s32 unk3268;
    /* 326C */ s32 unk326C;
    /* 3270 */ s32 unk3270;
    /* 3274 */ s32 unk3274;
    /* 3278 */ s32 unk3278;
    /* 327C */ s32 unk327C;
    /* 3280 */ s32 unk3280;
    /* 3284 */ s32 unk3284;
    /* 3288 */ s32 unk3288;
    /* 328C */ s32 unk328C;
    /* 3290 */ s32 unk3290;
    /* 3294 */ s32 unk3294;
    /* 3298 */ s32 unk3298;
    /* 329C */ s32 unk329C;
    /* 32A0 */ s32 unk32A0;
    /* 32A4 */ s32 unk32A4;
    /* 32A8 */ s32 unk32A8;
    /* 32AC */ s32 unk32AC;
    /* 32B0 */ s32 unk32B0;
    /* 32B4 */ s32 unk32B4;
    /* 32B8 */ s32 unk32B8;
    /* 32BC */ s32 unk32BC;
    /* 32C0 */ u8 pad32C0[0x1260];
    /* 4520 */ s32 yearIndex;
    /* 4524 */ u8 pad4524[0xC];
    /* 4530 */ u8 obj4530[16];
    /* 4540 */ s16 historyCount;
    /* 4542 */ u8 pad4542[0x6BE];
    /* 4C00 */ u8 unk4C00;
    /* 4C04 */ s32 unk4C04;
    /* 4C08 */ u8 pad4C08[0x4];
    /* 4C0C */ s32 unk4C0C;
    /* 4C10 */ s32 unk4C10;
    /* 4C14 */ s32 unk4C14;
    /* 4C18 */ s32 unk4C18;
    /* 4C1C */ s32 unk4C1C;
    /* 4C20 */ s32 unk4C20;
    /* 4C24 */ s32 unk4C24;
    /* 4C28 */ s32 unk4C28;
    /* 4C2C */ u8 pad4C2C[0x624];
} LifeHistoryMenu;

extern void *lbl_1_data_136198[];

extern void SeasonScreen_Init(void *);
/* An entry of the list at +0x2C28: when it was made (years count from 1900) and its text. */
void Pane_SetPos(void *, void *);

extern void *LifeHistoryMenu_Create(LifeHistoryMenu *);
struct S437A18;
extern void LifeHistoryMenu_Build(struct S437A18 *self);
extern void LifeCareerSheetMenu_BuildStep(void *);
extern void LifeCareerSheetMenu_Destroy(void*, int);
/* The two layout files of the screen at 0x438748, the files it loads, and the ids of its items in them. */
extern void *lbl_1_data_136300[1];
#pragma cplusplus on
#ifndef VOBJ445428_DEFINED
#define VOBJ445428_DEFINED
#endif
#pragma cplusplus reset
void *LifeHistoryMenu_New(void *arg0) {
    void *p = Memory_New(0x5250);
    if (p != 0) {
        p = LifeHistoryMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

void *LifeHistoryMenu_Create(LifeHistoryMenu *self) {
    s32 i;
    u8 *p;
    u8 *q;
    LifeCareerSheetMenu_Create(self);
    *(void * *)&self->menu.season.menu.screen.base.task.vtbl = ((u8 *)lbl_1_data_136198);
    self->unk2BBC = 0;
    self->unk2BC0 = 0;
    self->unk2BC4 = 0;
    self->unk2BC8 = 0;
    Math_ClearVec4(self->obj4530);
    self->unk4C00 = 0;
    p = (u8 *)self;
    q = (u8 *)self;
    for (i = 0; i < 50; i++) {
        ((LifeHistoryMenu *)p)->unk2C20 = 0;
        ((LifeHistoryMenu *)p)->unk4C0C = 0;
        ((LifeHistoryMenu *)q)->unk3260 = 0;
        ((LifeHistoryMenu *)q)->unk3264 = 0;
        ((LifeHistoryMenu *)q)->unk3268 = 0;
        ((LifeHistoryMenu *)p)->unk2C24 = 0;
        ((LifeHistoryMenu *)p)->unk4C10 = 0;
        ((LifeHistoryMenu *)q)->unk326C = 0;
        ((LifeHistoryMenu *)q)->unk3270 = 0;
        ((LifeHistoryMenu *)q)->unk3274 = 0;
        ((LifeHistoryMenu *)p)->unk2C28 = 0;
        ((LifeHistoryMenu *)p)->unk4C14 = 0;
        ((LifeHistoryMenu *)q)->unk3278 = 0;
        ((LifeHistoryMenu *)q)->unk327C = 0;
        ((LifeHistoryMenu *)q)->unk3280 = 0;
        ((LifeHistoryMenu *)p)->unk2C2C = 0;
        ((LifeHistoryMenu *)p)->unk4C18 = 0;
        ((LifeHistoryMenu *)q)->unk3284 = 0;
        ((LifeHistoryMenu *)q)->unk3288 = 0;
        ((LifeHistoryMenu *)q)->unk328C = 0;
        ((LifeHistoryMenu *)p)->unk2C30 = 0;
        ((LifeHistoryMenu *)p)->unk4C1C = 0;
        ((LifeHistoryMenu *)q)->unk3290 = 0;
        ((LifeHistoryMenu *)q)->unk3294 = 0;
        ((LifeHistoryMenu *)q)->unk3298 = 0;
        ((LifeHistoryMenu *)p)->unk2C34 = 0;
        ((LifeHistoryMenu *)p)->unk4C20 = 0;
        ((LifeHistoryMenu *)q)->unk329C = 0;
        ((LifeHistoryMenu *)q)->unk32A0 = 0;
        ((LifeHistoryMenu *)q)->unk32A4 = 0;
        ((LifeHistoryMenu *)p)->unk2C38 = 0;
        ((LifeHistoryMenu *)p)->unk4C24 = 0;
        ((LifeHistoryMenu *)q)->unk32A8 = 0;
        ((LifeHistoryMenu *)q)->unk32AC = 0;
        ((LifeHistoryMenu *)q)->unk32B0 = 0;
        ((LifeHistoryMenu *)p)->unk2C3C = 0;
        ((LifeHistoryMenu *)p)->unk4C28 = 0;
        ((LifeHistoryMenu *)q)->unk32B4 = 0;
        ((LifeHistoryMenu *)q)->unk32B8 = 0;
        ((LifeHistoryMenu *)q)->unk32BC = 0;
        p += 0x20;
        q += 0x60;
    }
    return self;
}

void* LifeHistoryMenu_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { LifeCareerSheetMenu_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void LifeHistoryMenu_Release(u8 *arg0) {
    u8 *q;
    u8 *r;
    s32 i, j;
    u8 *p;
    LifeCareerSheetMenu_Release(arg0);
    if (*(VDel437404 **)((u8 *)&((LifeHistoryMenu *)arg0)->unk2BBC) != 0) {
        delete *(VDel437404 **)((u8 *)&((LifeHistoryMenu *)arg0)->unk2BBC);
        *(VDel437404 **)((u8 *)&((LifeHistoryMenu *)arg0)->unk2BBC) = 0;
    }
    if (((VDel437404 *)((LifeHistoryMenu *)arg0)->unk2BC0) != 0) {
        delete ((VDel437404 *)((LifeHistoryMenu *)arg0)->unk2BC0);
        *(VDel437404 **)((u8 *)&((LifeHistoryMenu *)arg0)->unk2BC0) = 0;
    }
    if (*(VDel437404 **)((u8 *)&((LifeHistoryMenu *)arg0)->unk2BC4) != 0) {
        delete *(VDel437404 **)((u8 *)&((LifeHistoryMenu *)arg0)->unk2BC4);
        *(VDel437404 **)((u8 *)&((LifeHistoryMenu *)arg0)->unk2BC4) = 0;
    }
    if (*(VDel437404 **)((u8 *)&((LifeHistoryMenu *)arg0)->unk2BC8) != 0) {
        delete *(VDel437404 **)((u8 *)&((LifeHistoryMenu *)arg0)->unk2BC8);
        *(VDel437404 **)((u8 *)&((LifeHistoryMenu *)arg0)->unk2BC8) = 0;
    }
    for (i = 0, p = arg0, q = arg0; i < 0x190; i++, p += 4, q += 12) {
        if (*(VDel437404 **)(p + 0x2C20) != 0) {
            delete *(VDel437404 **)(p + 0x2C20);
            *(VDel437404 **)(p + 0x2C20) = 0;
        }
        if (*(VDel437404 **)(p + 0x4C0C) != 0) {
            delete *(VDel437404 **)(p + 0x4C0C);
            *(VDel437404 **)(p + 0x4C0C) = 0;
        }
        for (j = 0, r = q; j < 3; j++, r += 4) {
            if (*(VDel437404 **)(r + 0x3260) != 0) {
                delete *(VDel437404 **)(r + 0x3260);
                *(VDel437404 **)(r + 0x3260) = 0;
            }
        }
    }
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

/* pictures and places of the screen */
#pragma explicit_zero_data on
s32 basePoint437A18 = 0x40000074;
s32 windowPicture437A18 = 0x40000618;
s32 namePictures437A18[21] = { 0x40000654, 0x4000069C, 0x400006E4, 0x4000072C, 0x40000774, 0x400007BC, 0x40000804, 0x4000084C, 0x40000894, 0x400008DC, 0x40000924, 0x4000096C, 0x400009B4, 0x400009FC, 0x40000A44, 0x40000A8C, 0x40000AD4, 0x40000B1C, 0x40000B64, 0x40000BAC, 0x40000BF4 };
s32 namePoint437A18 = 0x40000050;
s32 lbl_1_data_136130[2] = { 0x40000064, 0x40000068 };
s32 lbl_1_data_136138[2] = { 0x4000006C, 0x40000070 };
s32 panelBox437A18[2] = { 0x40000054, 0x40000058 };
s32 listBox437A18[2] = { 0x4000005C, 0x40000060 };
s32 clipBox437A18[2] = { 0x4000007C, 0x40000080 };
s32 rowPictures437A18[2] = { 0x40045CA8, 0x400460B8 };
s32 typePictures437A18[6] = { 0x40045DAC, 0x40045EB0, 0x40045FB4, 0x400461BC, 0x400462C0, 0x400463C4 };
s32 shortPoints437A18[3] = { 0x400453F0, 0x400453F8, 0x400453F4 };
s32 longPoints437A18[3] = { 0x40045400, 0x40045408, 0x40045404 };
s32 shortBadge437A18 = 0x400453FC;
s32 longBadge437A18 = 0x4004540C;
#pragma explicit_zero_data reset
extern const s32 screenFiles437590[5] ;
void LifeHistoryMenu_RequestFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), (void *)screenFiles437590, 1);
    Screen_SetState(arg0, 2);
}

extern s32 PageArrows_GetIndex(void *);
extern s32 PageArrows_GetPreviousIndex(s32);
extern void LifeHistoryMenu_SlidePages(void *, s32, s32);
extern void LifeCareerSheetMenu_Update(void);
extern s32 Input_IsNextTabPressed(s32);
extern s32 Input_IsPreviousTabPressed(s32);

void LifeHistoryMenu_BuildStep(LifeHistoryMenu *self) {
    LifeCareerSheetMenu_BuildStep((u8 *)self);
    if (Scene_GetCurrent(Scene_GetManager()) == 0x188) {
        self->yearIndex = LifeRetirement_GetYearIndex(Life_GetRetirementData()) + 2;
    } else {
        self->yearIndex = Season_GetYearIndex() + 2;
    }
    self->historyCount = Life_GetHistoryCount();
    LifeHistoryMenu_Build((struct S437A18 *)((u8 *)self));
    Screen_SetState((u8 *)self, 5);
}

#pragma cplusplus on
extern "C" s32 SeasonLayout_GetMarkerWidthByPair(s32, void *);
extern "C" void LifeHistoryMenu_Update(u8 *self) {
    if (((LifeHistoryMenu *)self)->unk4C00 != 0) {
        s32 index = PageArrows_GetIndex((void *)(((LifeHistoryMenu *)self)->unk2BC4));
        LifeHistoryMenu_SlidePages(self, PageArrows_GetPreviousIndex(((LifeHistoryMenu *)self)->unk2BC4), index);
    } else {
        LifeCareerSheetMenu_Update();
        if (Input_IsNextTabPressed(0) != 0) {
            if ((*(Obj43B55C **)((u8 *)&((LifeHistoryMenu *)self)->unk2BC4))->vf48() != 0) {
                Picture_Load(((LifeHistoryMenu *)self)->unk2BC0, FILE_mylife_mydata_history,
                    (s32)namePictures437A18[PageArrows_GetIndex((void *)(((LifeHistoryMenu *)self)->unk2BC4))]);
                Pane_SetPos(((LifeHistoryMenu *)self)->unk2BC0, ((LifeHistoryMenu *)self)->obj4530);
                ((LifeHistoryMenu *)self)->unk2BB8 = 0;
                ((LifeHistoryMenu *)self)->unk4C00 = 1;
                ((LifeHistoryMenu *)self)->unk4C04 = 0;
            }
        } else if (Input_IsPreviousTabPressed(0) != 0) {
            if ((*(Obj43B55C **)((u8 *)&((LifeHistoryMenu *)self)->unk2BC4))->vf44() != 0) {
                Picture_Load(((LifeHistoryMenu *)self)->unk2BC0, FILE_mylife_mydata_history,
                    (s32)namePictures437A18[PageArrows_GetIndex((void *)(((LifeHistoryMenu *)self)->unk2BC4))]);
                Pane_SetPos(((LifeHistoryMenu *)self)->unk2BC0, ((LifeHistoryMenu *)self)->obj4530);
                ((LifeHistoryMenu *)self)->unk2BB8 = 1;
                ((LifeHistoryMenu *)self)->unk4C00 = 1;
                ((LifeHistoryMenu *)self)->unk4C04 = 0;
            }
        }
    }
}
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
const s32 screenFiles437590[5] = { FILE_mylife_mydata_history, FILE_mylife_mydata_menu, FILE_mylife_common_number,
    FILE_mylife_pawa_code, 0 };
const f32 lbl_1_rodata_2A8F4[1] = { 0.0f };

extern "C" void LifeHistoryMenu_SlidePages(void *arg0, s32 from, s32 to) {
    typedef struct {
        u8 pad0[0x2BB8]; s32 forward; u8 pad2BBC[0x10]; V43A200 *lists[1]; u8 pad2BD0[0x2030];
        u8 sliding; u8 pad4C01[3]; s32 frame; s32 homeX;
    } Menu;
    Menu *menu = (Menu *)arg0;
    s32 fromX;
    s32 toX;
    s32 width = SeasonLayout_GetMarkerWidthByPair(FILE_mylife_mydata_history, (void **)panelBox437A18);

    menu->lists[from]->v30(0);
    menu->lists[to]->v30(0);
    menu->lists[from]->v2C(1);
    menu->lists[to]->v2C(1);
    if (menu->forward == 1) {
        fromX = (s32)((f32)menu->homeX + (f32)width * (f32)menu->frame / 10.0f);
        toX = fromX - width;
    } else {
        fromX = (s32)((f32)menu->homeX - (f32)width * (f32)menu->frame / 10.0f);
        toX = fromX + width;
    }
    Pane_SetX(ScrollListBase_GetLayerNode(menu->lists[from], 3), (f32)fromX);
    Pane_SetX(ScrollListBase_GetLayerNode(menu->lists[to], 3), (f32)toX);
    menu->frame++;
    if (menu->frame == 10) {
        menu->lists[from]->v2C(0);
        menu->lists[to]->v2C(1);
        menu->lists[to]->v30(1);
        Pane_SetX(ScrollListBase_GetLayerNode(menu->lists[to], 3), (f32)menu->homeX);
        menu->sliding = 0;
    }
}

#pragma cplusplus reset
struct R437A18 { u32 team : 8; u32 f : 4; u32 g : 5; u32 rest : 15; u16 type; };
struct S437A18 {
    u8 pad0[0x2BBC]; void *x2bbc; void *x2bc0; void *x2bc4; void *x2bc8; void *x2bcc[21];
    void *x2c20[400]; void *x3260[400][3]; u32 x4520; u8 pad4524[0xC]; u8 x4530[0x10];
    u16 x4540; u16 x4542[0x15]; u32 x456c[0x15]; struct R437A18 *x45c0[0x192]; s32 x4c08; void *x4c0c[1];
};
#pragma dont_inline on
#pragma optimization_level 3
#pragma cplusplus on
extern "C" void ScrollListBase_AddScrollBarByIds(void *, void *, void *, s32);
extern "C" void ScrollListBase_SetExtraRows(void *, s32);
extern "C" s32 Rect_GetWidth(void *);
extern "C" s32 Rect_GetHeight(void *);
extern "C" void *Picture_AddFromFile(void *, void *, void *, s16 *);
extern "C" void Vec_Add(void *, void *, void *);
extern "C" void Window_AddText(void *, void *, s32, void *, s32);
extern "C" void Window_SetImmediateDraw(void *, s32);
extern "C" void SeasonLayout_GetPicturePosition(void *, void *, s32);
struct V43A200;
typedef struct V43A200 V43A200;
extern "C" void *PageScrollList_New(void *, void *, void *);
extern "C" void PageScrollList_SetClipRect(void *, f32 *);
struct O437A18 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(void *); virtual void vf20(); virtual void vf24(s32);
    virtual void vf28(); virtual void vf2C(s32); virtual void vf30(s32); virtual void vf34();
    virtual void vf38(); virtual void vf3C(s32);
};
struct F437A18 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(f32, f32); };
typedef struct { f32 x, y, z, w; } V437A18 __attribute__((aligned(16)));
typedef struct { s32 x, y, z, w; } I437A18 __attribute__((aligned(16)));
typedef struct { f32 a, b, c, d; } B437A18 __attribute__((aligned(16)));
extern "C" {
 s32 LifeHistoryLine_GetLineCount(void);   
void NumberText_SetAlign(void *, s32); void NumberText_SetValue(void *, s32, s32, s32); void NumberText_SetSymbol(void *, s32);
void *Math_SetPoint(void *, f32, f32); void PageScrollList_InitByIds(void *, s32, s32, s32, void *); 
}
/* Builds the History screen of MLB Life, with the years of the career. */
extern "C" void LifeHistoryMenu_Build(S437A18 *self) {
    V437A18 vD0;
    I437A18 iC0;
    B437A18 vB0;
    V437A18 vA0, v90, v80, v70, v60, v50, v40, v30, v20, v10;
    u8 flags[0x15];
    s32 i;
    s32 n;
    s32 k;
    s32 h;
#define NOH
    ((void (*)(void *, s32, s32))SeasonLayout_GetPicturePosition)(&vD0, FILE_mylife_mydata_menu, basePoint437A18);
    self->x2bbc = ((void * (*)(void *))Window_New)(((void * (*)(void *, s32))Screen_GetLayer)(self, 0xC));
    ((void (*)(void *, s32))Pane_SetRoot)(self->x2bbc, 0);
    ((void (*)(void *, s32))Window_SetImmediateDraw)(self->x2bbc, 0);
    ((void (*)(void *, s32, s32, s32, s32))Window_AddText)(self->x2bbc, FILE_mylife_mydata_history, windowPicture437A18, 0, 0);
    ((void (*)(void *))Window_FlushBatch)(self->x2bbc);
    ((void (*)(void *, void *))Pane_SetPos)(self->x2bbc, &vD0);
    self->x2bc4 = ((void * (*)(void *))SeasonHelpArrows_New)(((void * (*)(void *, s32))Screen_GetLayer)(self, 0xC));
    ((O437A18 *)self->x2bc4)->vf3C(self->x4520);
    ((void (*)(void *, s32, void *))PageArrows_MoveIconsToLayout)(self->x2bc4, FILE_mylife_mydata_history, lbl_1_data_136130);
    ((void (*)(void *, s32, void *))SeasonHelpArrows_SetButtonPositions)(self->x2bc4, FILE_mylife_mydata_history, lbl_1_data_136138);
    ((void (*)(void *, s32))SeasonHelpArrows_SetButtonPair)(self->x2bc4, 0);
    ((void (*)(void *, void *))Pane_SetPos)(self->x2bc4, &vD0);
    ((void (*)(void *, s32, s32))SeasonLayout_GetPicturePosition)(&v70, FILE_mylife_mydata_history, namePoint437A18);
    ((void (*)(void *, void *, void *))Vec_Add)(&v80, &v70, &vD0);
    ((void (*)(void *, void *))Math_CopyVec4_F118)(self->x4530, &v80);
    self->x2bc0 = ((void * (*)(void *, s32, s32, s32))Picture_AddFromFile)(((void * (*)(void *,
        s32))Screen_GetLayer)(self, 0xC), FILE_mylife_mydata_history, namePictures437A18[0], 0);
    ((void (*)(void *, s32))Pane_SetRoot)(self->x2bc0, 0);
    ((void (*)(void *, void *))Pane_SetPos)(self->x2bc0, self->x4530);
    ((void (*)(void *, s32, void *))SeasonLayout_GetIntegerBoundsByPair)(&iC0, FILE_mylife_mydata_history, panelBox437A18);
    self->x2bc8 = ((void * (*)(void *, s32))Screen_CreatePanel)(((void * (*)(void *, s32))Screen_GetLayer)(self, 0xB), 0);
    ((void (*)(void *, s32))Pane_SetRoot)(self->x2bc8, 0);
    {
        f32 h = ((s32 (*)(void *))Rect_GetHeight)(&iC0);
        ((F437A18 *)self->x2bc8)->vf3C(((s32 (*)(void *))Rect_GetWidth)(&iC0), h);
    }
    ((void (*)(void *, f32, f32))Pane_SetPosXY)(self->x2bc8, iC0.x, iC0.y);
    ((void (*)(void *, void *))Pane_AddPos)(self->x2bc8, &vD0);
    for (i = 0; i < self->x4520; i++) {
        self->x2bcc[i] = PageScrollList_New(self, ((void * (*)(void *, s32))Screen_GetLayer)(self, 0xC), 0);
        ((void (*)(void *, s32, s32))SeasonLayout_GetPicturePosition)(&v60, FILE_mylife_mydata_history, listBox437A18[0]);
        ((void (*)(void *, void *))Pane_SetPos)(((void * (*)(void *, s32))ScrollListBase_GetLayerNode)(self->x2bcc[i], 3), &v60);
        ((void (*)(void *, void *))Pane_AddPos)(((void * (*)(void *, s32))ScrollListBase_GetLayerNode)(self->x2bcc[i], 3), &vD0);
        ((O437A18 *)self->x2bcc[i])->vf24(1);
        self->x4542[i] = 0;
        flags[i] = 0;
        self->x456c[i] = 0;
    }
    n = ((s32 (*)(s32, void *))SeasonLayout_GetMarkerHeightByPair)(FILE_mylife_mydata_history, listBox437A18);
    for (i = 0; i < self->x4540; i++) {
        s32 idx, f, g, r;
        u8 a, b;
        self->x45c0[i] = (R437A18 *)Life_GetHistoryEntry(i);
        idx = self->x45c0[i]->team - 0x6B;
        f = self->x45c0[i]->f;
        g = self->x45c0[i]->g;
        self->x4c0c[i] = LifeHistoryLine_Create(((void * (*)(void *, s32))ScrollListBase_GetLayerNode)(self->x2bcc[idx], 3), self->x45c0[i], 0);
        r = LifeHistoryLine_GetLineCount();
        if (self->x45c0[i]->type == 1 || (self->x45c0[i]->type >= 0xE && self->x45c0[i]->type <= 0x12) || (self->x45c0[i]->type >= 0x13 && self->x45c0[i]->type <= 0x19)) {
            if ((u8)r == 1) { a = 0; b = 1; } else { a = 1; b = 4; }
        } else if (self->x45c0[i]->type >= 2 && self->x45c0[i]->type <= 7) {
            if ((u8)r == 1) { a = 0; b = 2; } else { a = 1; b = 5; }
        } else if (self->x45c0[i]->type >= 8 && self->x45c0[i]->type <= 0xD) {
            if ((u8)r == 1) { a = 0; b = 0; } else { a = 1; b = 3; }
        }
        self->x2c20[i] = ((void * (*)(void *))Window_New)(((void * (*)(void *, s32))ScrollListBase_GetLayerNode)(self->x2bcc[idx], 3));
        ((void (*)(void *, s32))Pane_SetRoot)(self->x2c20[i], 0);
        ((void (*)(void *, s32))Window_SetImmediateDraw)(self->x2c20[i], 0);
        ((void (*)(void *, s32, s32, s32, s32))Window_AddText)(self->x2c20[i], FILE_mylife_mydata_history, rowPictures437A18[a], 0, 0);
        ((void (*)(void *, s32, s32, s32, s32))Window_AddText)(self->x2c20[i], FILE_mylife_mydata_history, typePictures437A18[b], 0, 0);
        ((void (*)(void *))Window_FlushBatch)(self->x2c20[i]);
        ((void (*)(void *, f32))Pane_SetY)(self->x2c20[i], (s32)self->x456c[idx]);
        LifeHistoryLine_Attach(self->x4c0c[i], self->x2c20[i]);
        ((void (*)(void *, s32, s32))SeasonLayout_GetPicturePosition)(&v50, FILE_mylife_mydata_history,
            (u8)r == 1 ? shortBadge437A18 : longBadge437A18);
        LifeHistoryLine_SetPos(self->x4c0c[i], &v50);
        {
            for (k = 0; k < 3; k++) {
                self->x3260[i][k] = NumberText_Create(self->x2c20[i], 0xC, 0x10);
                ((void (*)(void *, s32))Pane_SetRoot)(self->x3260[i][k], 0);
                ((void (*)(void *, s32, s32))SeasonLayout_GetPicturePosition)(&v40, FILE_mylife_mydata_history,
                    (u8)r == 1 ? shortPoints437A18[k] : longPoints437A18[k]);
                ((void (*)(void *, void *))Pane_SetPos)(self->x3260[i][k], &v40);
                NumberText_SetAlign(self->x3260[i][k], 1);
            }
        }
        NumberText_SetValue(self->x3260[i][0], f, 1, 0);
        NumberText_SetSymbol(self->x3260[i][1], 0xB);
        NumberText_SetValue(self->x3260[i][2], g, 1, 0);
        {
            self->x456c[idx] += (u8)r * n;
            ((O437A18 *)self->x2bcc[idx])->vf1C(Math_SetPoint(&v30, lbl_1_rodata_2A8F4[0], (u8)r * n));
        }
        ((void (*)(void *, void *, s32))ScrollListBase_AddRowNode)(self->x2bcc[idx], self->x2c20[i], 0);
        self->x4542[idx]++;
        if ((u8)r == 2) flags[idx]++;
    }
    ((void (*)(void *))Math_ClearRect)(&vB0);
    ((void (*)(void *, s32, s32))SeasonLayout_GetPicturePosition)(&v20, FILE_mylife_mydata_history, listBox437A18[0]);
    ((void (*)(void *, void *, void *))Vec_Add)(&vA0, &v20, &vD0);
    ((void (*)(void *, s32, s32))SeasonLayout_GetPicturePosition)(&v10, FILE_mylife_mydata_history, clipBox437A18[1]);
    ((void (*)(void *, void *, void *))Vec_Add)(&v90, &v10, &vD0);
    vB0.a = vA0.x;
    vB0.b = vA0.y;
    vB0.c = v90.x;
    vB0.d = v90.y;
    for (i = 0; i < self->x4520; i++) {
        if (self->x4542[i] != 0) {
            if (flags[i] > 4) flags[i] = 4;
            k = (u8)(flags[i] + 1);
            ((void (*)(void *, s32))ScrollListBase_SetExtraRows)(self->x2bcc[i], k);
            PageScrollList_InitByIds(self->x2bcc[i], 9 - k, self->x4542[i], FILE_mylife_mydata_history, listBox437A18);
            ((void (*)(void *, s32, void *, s32))ScrollListBase_AddScrollBarByIds)(self->x2bcc[i],
                FILE_mylife_mydata_history, clipBox437A18, 1);
            ((void (*)(void *, void *))Pane_AddPos)(((void * (*)(void *, s32))ScrollListBase_GetLayerNode)(self->x2bcc[i], 6), &vD0);
            ((void (*)(void *, f32 *))PageScrollList_SetClipRect)(self->x2bcc[i], &vB0.a);
            ((O437A18 *)self->x2bcc[i])->vf2C(0);
            ((O437A18 *)self->x2bcc[i])->vf30(0);
        }
    }
    ((O437A18 *)self->x2bcc[((s32 (*)(void *))PageArrows_GetIndex)(self->x2bc4)])->vf2C(1);
    ((O437A18 *)self->x2bcc[((s32 (*)(void *))PageArrows_GetIndex)(self->x2bc4)])->vf30(1);
    self->x4c08 = ((f32 (*)(void *))Pane_GetX)(((void * (*)(void *, s32))ScrollListBase_GetLayerNode)(self->x2bcc[((s32 (*)(void *))PageArrows_GetIndex)(self->x2bc4)], 3));
}
#pragma cplusplus reset

#pragma optimization_level reset
#pragma dont_inline reset

void *LifeProfileMenu_New(void *arg0) {
    void *p = Memory_New(0x2D80);
    if (p != 0) {
        p = LifeProfileMenu_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}

void *lbl_1_data_136198[90] = {
    0, 0, (void *)LifeHistoryMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)LifeHistoryMenu_Release, (void *)SeasonScreen_Init, (void *)SeasonScreen_AreFilesReady, (void *)LifeHistoryMenu_RequestFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)LifeHistoryMenu_BuildStep, (void *)Screen_UpdateEnter,
    (void *)LifeHistoryMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344,
    (void *)LifeCareerSheetMenu_EndEnter, (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C,
    (void *)Screen_IsEnterOver, (void *)LifeCareerSheetMenu_OnLeave, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts,
    (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp,
    (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
