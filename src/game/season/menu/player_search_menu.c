/* PlayerSearchRangeList, SeasonNumberSpinner and PlayerSearchMenu. Code from 0x59DE14 to 0x59F960 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/season/types.h"
#include "engine/sound/sound.h"
#include "engine/2d/update_task.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/ui/label_and_slides.h"
#include "game/ui/stretch_frame.h"
#include "game/ui/batter_grade_row.h"
#include "game/life/life_birth_date_picker.h"
#include "game/season/ui/season_number_spinner.h"
#include "game/season/menu/player_search_range_list_data.h"
#include "game/season/ui/season_number_spinner_data.h"
/* not from their header: this file has another function of it with other types */
#ifdef __cplusplus
extern "C" {
#endif
void *PlayerSearchRangeList_GetMaxValue(PlayerSearchRangeList *);
void *PlayerSearchRangeList_GetMinValue(PlayerSearchRangeList *);
s32 SeasonNumberSpinner_GetEditResult(void *);
#ifdef __cplusplus
}
#endif
/* .rodata 0x3BFB8..0x3C030: per-level thresholds and bonuses (start of this file's .rodata) */
extern void ScrollNodeList_Begin(void *, void *);
extern void CursorFrame_SetStill(void *, s32);
extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsCancelPressed(s32);

extern void SeasonLayout_GetPicturePosition(void *, void *, s32);
extern void Pane_SetPos(void *, void *);
static inline void push59B9D4(int *s, int v) {
    *(int *)((char *)s[6] + s[3] * 4 + 0xc) = v;
    s[1]++;
    s[3]++;
}

void *ScrollListBase_GetIndex(void *arg0);

#pragma cplusplus on
struct Ptmf59E04C {
    u8 pad[0x8B0];
    void (Ptmf59E04C::*pmf)();
};
extern "C" void ScrollList_Update(void *);
#pragma cplusplus reset

extern void ScrollListBase_InitClip(u8 *, s32);

extern void Pane_SetPos(void *, void *);
void *ScrollListBase_GetContentNode(void *);
void *ScrollList_Create(void *, s32);
void *PlayerSearchRangeList_Create(void *, s32);
extern void *memset(void *, int, unsigned long);
extern void *lbl_1_data_14D630[];
typedef struct Unk59E088Ent { s32 v[3]; } Unk59E088Ent;
typedef struct Unk59E088Tbl { Unk59E088Ent e[3]; } Unk59E088Tbl;
void PlayerSearchRangeList_InstallStepMethod(void *, Unk59E088Ent);

#pragma cplusplus on

extern "C" void *ScrollListBase_GetContentNode(void *);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

void Node_SetAlphaTree(void *);
static inline void fn_1_599AA0_inl(u8 *arg0, void *arg1) {
    if ((arg0[0x668] >> 4) & 1) {
        Node_SetAlphaTree(arg1);
    }
}

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma opt_lifetimes off
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma opt_lifetimes reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma opt_lifetimes off
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma opt_lifetimes reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

extern void ScrollListBase_ClearCustomSteps(void *);

#pragma push
#pragma opt_optimizecontrolflow off

#pragma pop

#pragma cplusplus on

#pragma opt_propagation off

#pragma opt_propagation reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

extern void SeasonLayout_GetPicturePosition(void *, void *, s32);
#pragma cplusplus reset
#pragma dont_inline reset

#pragma fp_contract off
void *ScrollListBase_GetContentNode(void *arg0);

#pragma fp_contract reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
#pragma optimization_level 2

#pragma optimization_level reset
#pragma dont_inline reset

#pragma dont_inline on
#pragma optimization_level 2

#pragma dont_inline reset
#pragma optimization_level reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
extern "C" {
}
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

extern "C" void *PlayerSearchRangeList_New(void *arg0, void *arg1, void *arg2) {
    Unk59DE14Obj *p;
    void *obj = Memory_New(0x8F0);
    if (obj != 0) {
        obj = PlayerSearchRangeList_Create(obj, (s32)arg2);
    }
    p = (Unk59DE14Obj *)obj;
    if (p != 0) {
        p = (Unk59DE14Obj *)Task_Start(p, arg0, -1);
        if (p != 0) {
            p->vf40(arg1);
        }
    }
    return p;
}
#pragma cplusplus reset

void *PlayerSearchRangeList_Create(void *arg0, s32 arg1) {
    ScrollList_Create(arg0, 0);
    ((PlayerSearchRangeList *)arg0)->vtable = ((u8 *)lbl_1_data_14D630);
    ((PlayerSearchRangeList *)arg0)->unk8BC = 1;
    ((PlayerSearchRangeList *)arg0)->unk8C0 = arg1;
    ((PlayerSearchRangeList *)arg0)->unk8C4 = 0;
    ((PlayerSearchRangeList *)arg0)->unk8CC = 0;
    *(s32 *)&((PlayerSearchRangeList *)arg0)->unk8D0 = 0;
    memset((u8 *)&((PlayerSearchRangeList *)arg0)->unk8D4, 0, 8);
    memset((u8 *)&((PlayerSearchRangeList *)arg0)->unk8DC, 0, 8);
    return arg0;
}

#pragma cplusplus on
extern "C" void *ScrollList_Destroy(void *, s32);
extern "C" void *PlayerSearchRangeList_Destroy(void *arg0, s32 arg1) {
    u8 *p = (u8 *)arg0;
    Unk59D594Obj *o;
    if (arg0 != NULL) {
        ((PlayerSearchRangeList *)arg0)->vtable = ((u8 *)lbl_1_data_14D630);
        o = ((Unk59D594Obj *)((PlayerSearchRangeList *)p)->unk8E0);
        if (o != NULL) {
            if (o != NULL) {
                o->vf08(1);
            }
            *(s32 *)&((PlayerSearchRangeList *)p)->unk8E0 = 0;
        }
        o = ((Unk59D594Obj *)((PlayerSearchRangeList *)p)->unk8DC);
        if (o != NULL) {
            if (o != NULL) {
                o->vf08(1);
            }
            *(s32 *)&((PlayerSearchRangeList *)p)->unk8DC = 0;
        }
        o = ((Unk59D594Obj *)((PlayerSearchRangeList *)p)->unk8CC);
        if (o != NULL) {
            if (o != NULL) {
                o->vf08(1);
            }
            ((PlayerSearchRangeList *)p)->unk8CC = 0;
        }
        o = ((Unk59D594Obj *)((PlayerSearchRangeList *)p)->unk8D0);
        if (o != NULL) {
            if (o != NULL) {
                o->vf08(1);
            }
            *(s32 *)&((PlayerSearchRangeList *)p)->unk8D0 = 0;
        }
        ScrollList_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void PlayerSearchRangeList_Update(Ptmf59E04C *arg0) {
    ScrollList_Update(arg0);
    (arg0->*(arg0->pmf))();
}
#pragma cplusplus reset

#pragma dont_inline on
extern void PlayerSearchRangeList_StepIdle(void);
extern void PlayerSearchRangeList_HandleRowInput(PlayerSearchRangeList *);
extern void PlayerSearchRangeList_HandleSpinnerInput(PlayerSearchRangeList *);
const s32 sLayout[28] = {
    0, 0, 2, 0, 5, 2, 1, 0, 3, 1, 1, 0, 0, 0, 0, 1, 1, 1, 1, 1, 1, 1, 0, 0, 0, 0, 0, 0
};
const s32 sPictures[4] = { 0, 2, 3, 4 };
__declspec(section ".rodata") static void *lbl_1_rodata_3C438[9] = {
    0, (void *)-1, (void *)PlayerSearchRangeList_StepIdle, 0, (void *)-1, (void *)PlayerSearchRangeList_HandleRowInput, 0, (void *)-1,
    (void *)PlayerSearchRangeList_HandleSpinnerInput
};
void PlayerSearchRangeList_SetStep(void *arg0, s32 arg1) {
    Unk59E088Tbl tbl;
    ((PlayerSearchRangeList *)arg0)->unk8BC = arg1;
    tbl = *(Unk59E088Tbl *)lbl_1_rodata_3C438;
    PlayerSearchRangeList_InstallStepMethod(arg0, tbl.e[arg1]);
}

void PlayerSearchRangeList_InstallStepMethod(void *__restrict arg0, Unk59E088Ent arg1) {
    s32 *dst = (s32 *)((PlayerSearchRangeList *)arg0)->obj8B0;
    s32 *src = (s32 *)&arg1;
    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
}

void PlayerSearchRangeList_StepIdle(void) {
}

#pragma optimization_level 2
void PlayerSearchRangeList_HandleRowInput(PlayerSearchRangeList *self) {
    s32 r = (s32)ScrollListBase_GetIndex((u8 *)self);
    if (Input_IsAcceptPressed(0) != 0) {
        if (r == 0) {
            CursorFrame_SetStill(self->unk8D0, 1);
            PlayerSearchRangeList_SetStep((u8 *)self, 2);
            SeasonNumberSpinner_RefreshDigitCursor((void *)(*(s32 *)((u8 *)&((PlayerSearchRangeList *)self)->unk8D4 + (self->unk8C4 << 2))));
        } else if (r == 1) {
            self->unk8C8 = 3;
            PlayerSearchRangeList_SetStep((u8 *)self, 0);
        }
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
    } else if (Input_IsCancelPressed(0) != 0) {
        self->unk8C8 = 2;
        PlayerSearchRangeList_SetStep((u8 *)self, 0);
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
    }
}

#pragma cplusplus on
extern "C" void PlayerSearchRangeList_HandleSpinnerInput(PlayerSearchRangeList *self) {
    s32 state;
    if (*(bool *)((u8 *)self + OFFSET_OF(PlayerSearchRangeList, unk8C4))) {
        NumberSpinner_SetValue(self->unk8D4,
                    (s32)NumberSpinner_GetValue(self->unk8D4) > (s32)NumberSpinner_GetValue(self->unk8D8)
                        ? (s32)NumberSpinner_GetValue(self->unk8D8)
                        : (s32)NumberSpinner_GetValue(self->unk8D4));
    } else {
        NumberSpinner_SetValue(self->unk8D8,
                    (s32)NumberSpinner_GetValue(self->unk8D4) > (s32)NumberSpinner_GetValue(self->unk8D8)
                        ? (s32)NumberSpinner_GetValue(self->unk8D4)
                        : (s32)NumberSpinner_GetValue(self->unk8D8));
    }
    state = SeasonNumberSpinner_GetEditResult(*(void * *)((u8 *)&((PlayerSearchRangeList *)self)->unk8D4 + *(bool *)((u8 *)self + OFFSET_OF(PlayerSearchRangeList, unk8C4)) * 4));
    if (state == 3) {
        *(bool *)((u8 *)self + OFFSET_OF(PlayerSearchRangeList, unk8C4)) = !*(bool *)((u8 *)self + OFFSET_OF(PlayerSearchRangeList, unk8C4));
        SeasonNumberSpinner_RefreshDigitCursor((void *)(*(s32 *)((u8 *)&((PlayerSearchRangeList *)self)->vtable + *(bool *)((u8 *)self + OFFSET_OF(PlayerSearchRangeList, unk8C4)) * 4 + OFFSET_OF(PlayerSearchRangeList, unk8D4))));
    } else if (state == 1) {
        self->unk8C8 = 1;
        PlayerSearchRangeList_SetStep((u8 *)self, 0);
    } else if (state == 2) {
        CursorFrame_SetStill(self->unk8D0, 0);
        PlayerSearchRangeList_SetStep((u8 *)self, 1);
    }
}
#pragma cplusplus reset

extern void CursorFrame_SetStill(void *, s32);
s32 SeasonNumberSpinner_GetEditResult(void *arg0) {
    return ((SeasonNumberSpinner *)arg0)->unkE4;
}

void PlayerSearchRangeList_StartChoice(PlayerSearchRangeList *self) {
    self->unk8C8 = 0;
    self->unk8C4 = 0;
    CursorFrame_SetStill(self->unk8D0, 0);
    PlayerSearchRangeList_SetStep((u8 *)self, 1);
}

void PlayerSearchRangeList_SetValues(PlayerSearchRangeList *self, s32 arg1, s32 arg2) {
    if (arg2 == -1) {
        NumberSpinner_SetValue(self->unk8D4, 0);
        NumberSpinner_SetValue(self->unk8D8, 0);
    } else {
        NumberSpinner_SetValue(self->unk8D4, arg2);
        NumberSpinner_SetValue(self->unk8D8, arg1);
    }
}

void *PlayerSearchRangeList_GetMinValue(PlayerSearchRangeList *self) {
    return (void *)NumberSpinner_GetValue(self->unk8D4);
}

void *PlayerSearchRangeList_GetMaxValue(PlayerSearchRangeList *self) {
    return (void *)NumberSpinner_GetValue(self->unk8D8);
}

extern void ScrollList_Build(void *);
extern void PlayerSearchMenu_BuildFilterRow(void *);
extern void PlayerSearchRangeList_SetStep(void *, s32);
void PlayerSearchRangeList_Build(void *arg0) {
    ScrollList_Build(arg0);
    PlayerSearchMenu_BuildFilterRow(arg0);
    PlayerSearchRangeList_SetStep(arg0, 0);
}

#pragma dont_inline on

#pragma dont_inline reset
/* text, picture and place numbers of the screen, inside the layout file 0xAFC */
s32 sNames[3] = { 0x4007D750, 0x4007D958, 0x4007D854 };
static s32 sOrigins[2] = { 0x4007D2E8, 0x4007D2EC };
static s32 sTextures[2] = { 0x4007D2E0, 0x4007D2E4 };
static s32 sLabels[3] = { 0x400039AC, 0x400037FC, 0x40003964 };
static s32 sSpots1[3] = { 0x4007D304, 0x4007D30C, 0x4007D314 };
static s32 sSpots2[3] = { 0x4007E520, 0x4007E528, 0x4007E530 };
static s32 sSpots3[3] = { 0x4007E980, 0x4007E984, 0x4007E988 };
static s32 sSpots5[1] = { 0x4007E940 };
static s32 sRankLabels[4] = { 0x400038D4, 0x4000391C, 0x40003844, 0x4000388C };
static s32 sRankSpots[6] = { 0x4007D310, 0x4007D320, 0x4007E534, 0x4007E524, 0x4007E98C, 0x4007E990 };
static s32 sSideLabels[4] = { 0x4007D994, 0x4007E800, 0x4007EF04, 0x4007EE98 };
static s32 sSideSpots[8] = { 0x4007D2F8, 0x4007D2FC, 0x4007E518, 0x4007E51C, 0x4007E978, 0x4007E97C, 0x4007E938, 0x4007E93C };
static s32 sTotalLabel[1] = { 0x400037B4 };
static s32 sTotalSpot[1] = { 0x4007D324 };
static s32 sCursorSpots[2] = { 0x4007D2F0, 0x4007D2F4 };
static s32 sCounterSpots[8] = { 0x4007D338, 0x4007D334, 0x4007E538, 0x4007E540, 0x4007E998, 0x4007E9A0, 0x4007E948, 0x4007E94C };
/* how the two counters of each game mode are laid out */
extern const s32 sLayout[];
extern const s32 sPictures[4] ;
#pragma cplusplus on
struct Place59E480 { f32 x, y, z, w; } __attribute__((aligned(16)));
struct Menu59E480 {
    u8 pad0[0x8C0];
    s32 mode;
    u8 pad8C4[8];
    void *panel;
    void *cursor;
    void *counters[2];
    void *arrows[2];
};
extern "C" {
extern int PlayerSearch_GetFilterGroup(int);
extern void *ScrollListBase_GetRootNode(void *);
extern void *ScrollListBase_GetBackNode(void *);
extern void CursorFrame_SetSizeVector(void *, void *);
extern void *Window_New(void *);
extern void Window_SetImmediateDraw(void *, s32);
extern void Window_FlushBatch(void *);
extern void Window_AddPanelByPair(void *, s32, void *, s32, s32);
extern void Window_AddText(void *, s32, u32, s32, s32);
extern void Window_AddPictureAtXY(void *, s32, s32, s16, s16);
extern void Vec_Add(void *, void *, void *);
extern void *NumberSpinner_New(void *, void *, s32, s32, s32);
extern u8 Pitch_KmhToMph(u8);
extern void ScrollListBase_AddRowNode(void *, void *, s32);
extern void ScrollList_InitByIds(void *, void *, s32, void *, s32, s32, s32);
extern u8 lbl_1_bss_1EC00[16];
}
#define placeOf_59E480(id) ((Place59E480 (*)(s32, s32))SeasonLayout_GetPicturePosition)(FILE_season_search_search, id)
#define moveTo_59E480(p, v) ((void (*)(void *, const Place59E480 &))Pane_SetPos)(p, v)
#define sum_59E480(a, b) ((Place59E480 (*)(const Place59E480 &, const Place59E480 &))Vec_Add)(a, b)
#define addPart_59E480(label, spot) { \
        x = left + placeOf_59E480(spot).x; \
        y = top + placeOf_59E480(spot).y; \
        Window_AddPictureAtXY(self->panel, FILE_season_search_search, label, x, y); \
    }
/* builds the screen: title, labels of the mode, the two counters and the arrows */
#pragma optimization_level 4
#pragma ppc_iro_level 1
extern "C" void ScrollListBase_Init(u8 *, void *, s32);
extern "C" u8 ScrollListBase_IsActive(void *);
extern "C" void ScrollListBase_SetPosition(void *, void *);
extern "C" void ScrollListBase_SetVisible(void *, void *);
extern "C" s32 ScrollList_GetMovedFlag(void *);
extern "C" s32 ScrollList_IsCursorActive(const void *);
extern "C" s32 ScrollList_IsFocusedObject(void *, void *);
extern "C" s32 ScrollList_IsSliding(void *);
extern "C" void ScrollList_Relayout(void *);
extern "C" void ScrollList_SetCursorActive(void *, s32, s32);
extern "C" void ScrollList_SetInputActive(void *, void *);
extern "C" void ScrollList_SetPageCurrent(void *, u8 *);
extern "C" void ScrollList_SetPageTotal(s32, s32);
extern "C" void fn_1_54566C(void *);
extern "C" void fn_1_546FE4(void *);
extern "C" void fn_1_547984(void);

/* Builds one row of the player search, with its label and the boxes of the lowest and highest values. */
extern "C" void PlayerSearchMenu_BuildFilterRow(void *arg0) {
    s16 left, top, x, y;
    s32 i, n, group, kind, style;
    Menu59E480 *self;
    self = (Menu59E480 *)arg0;
    group = PlayerSearch_GetFilterGroup(self->mode);
    self->cursor = CursorFrame_New(ScrollListBase_GetRootNode(self), 0);
    Pane_SetRoot(self->cursor, 0);
    ((void (*)(void *, Place59E480))CursorFrame_SetSizeVector)(self->cursor, *(Place59E480 *)lbl_1_bss_1EC00);
    self->panel = Window_New(ScrollListBase_GetBackNode(self));
    Window_SetImmediateDraw(self->panel, 0);
    Pane_SetRoot(self->panel, 0);
    Window_AddPanelByPair(self->panel, FILE_season_search_search, sTextures, 0, sPictures[group]);
    Window_AddPanelByPair(self->panel, FILE_season_search_search, sTextures, 0, sPictures[group]);
    Window_AddText(self->panel, FILE_season_search_search, sNames[group], FILE_season_search_search, sOrigins[0]);
    Window_AddText(self->panel, FILE_season_search_search, sNames[group], FILE_season_search_search, sOrigins[1]);
    left = placeOf_59E480(sOrigins[0]).x;
    top = placeOf_59E480(sOrigins[0]).y;
    if (sLayout[self->mode] == 1) {
        addPart_59E480(sLabels[0], sSpots1[0]);
        addPart_59E480(sLabels[1], sSpots1[1]);
        addPart_59E480(sLabels[2], sSpots1[2]);
        addPart_59E480(sSideLabels[0], sSideSpots[0]);
        addPart_59E480(sSideLabels[0], sSideSpots[1]);
        if (self->mode == 6) {
            addPart_59E480(sRankLabels[0], sRankSpots[0]);
        addPart_59E480(sRankLabels[0], sRankSpots[1]);
        }
    } else if (sLayout[self->mode] == 2) {
        addPart_59E480(sLabels[0], sSpots2[0]);
        addPart_59E480(sLabels[1], sSpots2[1]);
        addPart_59E480(sLabels[2], sSpots2[2]);
        addPart_59E480(sSideLabels[1], sSideSpots[2]);
        addPart_59E480(sSideLabels[1], sSideSpots[3]);
        if (self->mode == 2) {
            addPart_59E480(sRankLabels[1], sRankSpots[2]);
        addPart_59E480(sRankLabels[1], sRankSpots[3]);
        } else {
            addPart_59E480(sRankLabels[0], sRankSpots[2]);
        addPart_59E480(sRankLabels[0], sRankSpots[3]);
        }
    } else if (sLayout[self->mode] == 3) {
        addPart_59E480(sLabels[0], sSpots3[0]);
        addPart_59E480(sLabels[1], sSpots3[1]);
        addPart_59E480(sLabels[2], sSpots3[2]);
        addPart_59E480(sSideLabels[2], sSideSpots[4]);
        addPart_59E480(sSideLabels[2], sSideSpots[5]);
        addPart_59E480(sRankLabels[3], sRankSpots[4]);
        addPart_59E480(sRankLabels[3], sRankSpots[5]);
    } else if (sLayout[self->mode] == 5) {
        addPart_59E480(sLabels[1], sSpots5[0]);
        addPart_59E480(sSideLabels[3], sSideSpots[6]);
        addPart_59E480(sSideLabels[3], sSideSpots[7]);
    }
    top = placeOf_59E480(sOrigins[1]).y;
    addPart_59E480(sTotalLabel[0], sTotalSpot[0]);
    Window_FlushBatch(self->panel);
    for (i = 0; i < 2; i++) {
        Place59E480 place;
        Math_ClearVec4(&place);
        style = 0;
        if (sLayout[self->mode] == 1) {
            kind = 1;
            Math_CopyVec4_F118(&place, (void *)&sum_59E480(placeOf_59E480(sOrigins[0]), placeOf_59E480(sCounterSpots[i])));
            if (self->mode == 6) {
                style = 0;
        } else if (self->mode == 15) {
                style = 2;
        } else {
                style = 1;
        }
        } else if (sLayout[self->mode] == 2) {
            kind = 2;
            Math_CopyVec4_F118(&place, (void *)&sum_59E480(placeOf_59E480(sOrigins[0]), placeOf_59E480(sCounterSpots[(u32)(i + 2)])));
        } else if (sLayout[self->mode] == 3) {
            kind = 3;
            Math_CopyVec4_F118(&place, (void *)&sum_59E480(placeOf_59E480(sOrigins[0]), placeOf_59E480(sCounterSpots[(u32)(i + 4)])));
        } else if (sLayout[self->mode] == 5) {
            kind = 5;
            Math_CopyVec4_F118(&place, (void *)&sum_59E480(placeOf_59E480(sOrigins[0]), placeOf_59E480(sCounterSpots[(u32)(i + 6)])));
        }
        self->counters[i] = NumberSpinner_New(self, ScrollListBase_GetRootNode(self), kind, style, 1);
        moveTo_59E480((void *)NumberSpinner_GetNode(self->counters[i]), place);
        SeasonNumberSpinner_SetDigitSpacing((u8 *)self->counters[i], 22);
        fn_1_404828(self->counters[i], 1);
        if (self->mode == 2) {
            SeasonNumberSpinner_SetValueRange(self->counters[i], 60, 18);
        } else if (self->mode == 4) {
            SeasonNumberSpinner_SetValueRange(self->counters[i], 30000, 390);
        } else if (self->mode == 5) {
            SeasonNumberSpinner_SetValueRange(self->counters[i], 10, 0);
        } else if (self->mode == 6) {
            SeasonNumberSpinner_SetValueRange(self->counters[i], 6, 0);
        } else if (self->mode == 8) {
            SeasonNumberSpinner_SetValueRange(self->counters[i], Pitch_KmhToMph(170), Pitch_KmhToMph(80));
        }
    }
    for (n = 0; n < 2; n++) {
        self->arrows[n] = (void *)Node_AddChild(ScrollListBase_GetContentNode(self));
        moveTo_59E480(self->arrows[n], placeOf_59E480(sOrigins[n]));
        ScrollListBase_AddRowNode(self, self->arrows[n], 0);
    }
    ScrollList_InitByIds(self, self->cursor, FILE_season_search_search, sCursorSpots, 2, 2, 1);
}
#undef placeOf_59E480
#undef moveTo_59E480
#undef sum_59E480
#undef addPart_59E480
#pragma cplusplus reset
#pragma ppc_iro_level reset
#pragma optimization_level reset

void *lbl_1_data_14D630[62] = {
    0, 0, (void *)PlayerSearchRangeList_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)PlayerSearchRangeList_Update, (void *)fn_1_547984,
    (void *)ScrollListBase_ClearCustomSteps, (void *)ScrollList_Relayout, (void *)ScrollListBase_InitClip,
    (void *)ScrollListBase_SetPosition, (void *)ScrollListBase_SetVisible, (void *)ScrollList_SetInputActive,
    (void *)ScrollListBase_IsActive, (void *)ScrollList_IsCursorActive, (void *)ScrollList_IsSliding,
    (void *)PlayerSearchRangeList_Build, (void *)fn_1_54566C, (void *)ScrollListBase_Init, (void *)ScrollList_GetMovedFlag,
    (void *)ScrollList_SetCursorActive, (void *)ScrollList_IsFocusedObject, (void *)fn_1_546FE4,
    (void *)ScrollList_SetPageCurrent, (void *)ScrollList_SetPageTotal, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
