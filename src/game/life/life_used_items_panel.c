/* LifeItemList, LifeUsedItemsPanel and LifeColorPanel. Code from 0x47BB60 to 0x47C534 of ovl_main. */
#include "common.h"
#include "game/life/life_tutorial_panel_data.h"
#include "engine/file/files.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/arrange/strength_chart.h"
#include "game/league/league_flow.h"
#include "game/life/life_tutorial_panel.h"
#include "game/life/life_talk_match.h"
#include "game/life/life_talk_stage.h"
#include "game/roster/player_card.h"
#include "game/season/draft_prospects.h"
#include "game/ui/panel.h"
#include "game/life/life_retirement_scene.h"
#include "game/life/life_items_menu.h"
#include "game/life/life_menu.h"
#include "game/life/life_position_panel.h"
#include "game/life/life_practice.h"
#include "game/life/life_talk_day.h"
#include "game/life/life_item_list_data.h"

extern void *lbl_1_data_13AEF8[];
extern void *TimedTalkPanel_Create(void *);
extern void __construct_array(void *, void *, void *, int, int);
extern void *PictureHolder_Destroy(void *, s32);
void *LifeUsedItemsPanel_Create(void *, int, int);
extern void TalkPanel_Create(void*);
extern void TalkPanel_Build(void *);
extern void *TalkPanel_GetContent(void *);
extern u8 *TalkPanel_GetKind(void *);
extern void PanelHolder_Set(void *, void *);
extern void *PanelHolder_Access(void *);
extern void Panel_SetPalette(void *, s32);
extern void *lbl_1_data_13AFB8[];
void *LifeTutorialPanel_Create(void *, int, int);
extern void *TalkPanel_Destroy(void *, s32);
extern s32 LifeItemList_Clear(void *);

extern void InsertPanel_LoadFiles(void *, void *);
s32 *LifeItemList_FindEntry(void *, u32);
extern int LifeItemList_Append();

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

s32 LifeContact_GetKind(void);
u16 LifeContact_GetId(void *);
static inline u16 fn_1_479AA0_GetId(s32 obj) {
    s32 kind;
    u16 id;

    kind = LifeContact_GetKind();
    fn_1_46E358((s32 *)obj);
    id = 0;
    if (kind == 1) {
        id = LifeContact_GetId((void *)obj);
    } else if (kind == 2) {
        id = LifeContact_GetPersonId((void *)obj);
    }
    return id;
}

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern void __destroy_arr(void *, void *, int, int);
extern void Life_ThrowWornItems(void *);
extern void *TimedTalkPanel_Destroy(void *, s32);
void *LifeUsedItemsPanel_Create(void *arg0, int arg1, int arg2);
#pragma dont_inline on

/* 0x1CC bytes */
typedef struct LifeUsedItemsPanel {
    /* 000 */ void *vtbl;
    /* 004 */ u8 pad4[0x19C];
    /* 1A0 */ int unk1A0;
    /* 1A4 */ void *picture[10];
} LifeUsedItemsPanel;

void *LifeUsedItemsPanel_Create(void *arg0, int arg1, int arg2) {
    TimedTalkPanel_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_13AEF8);
    ((LifeUsedItemsPanel *)arg0)->unk1A0 = arg2;
    __construct_array(((LifeUsedItemsPanel *)arg0)->picture, PictureHolder_InitNull, PictureHolder_Destroy, 4, 10);
    return arg0;
}
#pragma dont_inline reset

void *LifeUsedItemsPanel_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_13AEF8);
        Life_ThrowWornItems(arg0);
        __destroy_arr(((LifeUsedItemsPanel *)arg0)->picture, PictureHolder_Destroy, 4, 10);
        TimedTalkPanel_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void *LifeUsedItemsPanel_New(void *arg0, int arg1, int arg2) {
    void *p = Memory_New(0x1cc);
    if (p != 0) {
        p = LifeUsedItemsPanel_Create(p, arg1, arg2);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}
#pragma cplusplus on
struct Rect47BCD8 { f32 left, top, right, bottom; };
struct Vec47BCD8 { f32 x, y, z, w; } __attribute__((aligned(16)));
class Sprite47BCD8 {
public:
    virtual void v08();
    virtual void v0C();
    virtual void Show(s32);
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual Rect47BCD8 Bounds();
};
struct List47BCD8 { u32 data[0x48]; };
extern "C" {
void TimedTalkPanel_Build(void);
void *LifeItemList_Create(void *);
void *LifeItemList_Destroy(void *, s32);
s32 *LifeItemList_GetSlot(void *, u32);
void LifeItemList_Add(void *);
void LifeItemList_Empty(void *);
void LifeItemEntry_Create(u16 *);
s32 Life_IsAtHome(void);
void *Picture_AddFromFile(void *, s32, s32, s32);
Sprite47BCD8 *PictureHolder_Access(void *);
void PictureHolder_Set(void *, void *);
f32 Math_GetRectWidth(f32 *);
void Math_GetRectHeight(f32 *);
void SeasonLayout_GetPicturePosition(void *, void *, s32);
}
struct Screen47BCD8 {
    u8 pad0[0x1A0];
    s32 kind;
    void *sprites[10];
    void *Slot(u32 i) { return &sprites[i]; }
};
struct Item47BCD8 {
    u16 *p;
    Item47BCD8(u16 *q) { p = q; }
    Item47BCD8(const Item47BCD8 &o) { p = o.p; }
};
static inline void Push47BCD8(List47BCD8 *list, u16 *item) { ((void (*)(List47BCD8 *, Item47BCD8))LifeItemList_Add)(list, Item47BCD8(item)); }
static inline void Add47BCD8(List47BCD8 *list, s32 value) {
    u16 item[2];
    LifeItemEntry_Create(item);
    item[0] = value;
    LifeItemList_Empty(list);
    Push47BCD8(list, item);
}
/* Fills the row with the icons of the list, centred. */
extern "C" void LifeUsedItemsPanel_Build(u8 *self_) {
    s32 width, text, height, count, i;
    Screen47BCD8 *self = (Screen47BCD8 *)self_;
    List47BCD8 list;
    TimedTalkPanel_Build();
    LifeItemList_Create(&list);
    if (self->kind == 0)
        LifePractice_ListItems(&list, (s32)Life_IsAtHome());
    else if (self->kind == 1)
        LifeRest_ListItems(&list, (void *)Life_IsAtHome());
    else if (self->kind == 2)
        Add47BCD8(&list, 0xCC);
    for (s32 i = 0; i < 10; i++) {
        text = (s32)LifeItem_GetPicture(*(u16 *)*LifeItemList_GetSlot(&list, 0));
        PictureHolder_Set(&self->sprites[i], Picture_AddFromFile(TalkPanel_GetContent(self), FILE_mylife_item, text, 0));
        PictureHolder_Access(&self->sprites[i])->Show(0);
        width = (s32)Math_GetRectWidth((f32 *)(&PictureHolder_Access(&self->sprites[i])->Bounds()));
        height = (s32)((f32 (*)(const Rect47BCD8 *))Math_GetRectHeight)(&PictureHolder_Access(&self->sprites[i])->Bounds());
    }
    f32 pos[4] __attribute__((aligned(16)));
    ((void (*)(f32 *, s32, s32))SeasonLayout_GetPicturePosition)(pos, FILE_mylife_disp_event, 0x40000058);
    s32 total = fn_1_469FD0(&list);
    count = total > 10 ? 10 : total;
    for (i = 0; i < count; i++) {
        text = (s32)LifeItem_GetPicture(*(u16 *)*LifeItemList_GetSlot(&list, i));
        Picture_Load(PictureHolder_Access(&self->sprites[i]), FILE_mylife_item, text);
        Pane_SetPosXY(PictureHolder_Access(&self->sprites[i]), pos[0] - (f32)(width / 2 * count) + (f32)(width * i), pos[1] - (f32)(height / 2));
        PictureHolder_Access(&self->sprites[i])->Show(1);
    }
    LifeItemList_Destroy(&list, -1);
}
#pragma cplusplus reset

void Math_GetRectHeight(f32 *arg0) {
    Math_GetAbsoluteFloat(arg0[1] - arg0[3]);
}

void LifeItemList_Empty(void *arg0) {
    LifeItemList_Clear(arg0);
}

void LifeItemList_Add(void *arg0) {
    LifeItemList_Append(arg0);
}

s32 *LifeItemList_GetSlot(void *arg0, u32 arg1) {
    return LifeItemList_FindEntry(arg0, arg1);
}

__declspec(section ".rodata") static s32 lbl_1_rodata_2C0B0[4] = { FILE_mylife_item, FILE_mylife_disp_event, 0, 0 };
void LifeUsedItemsPanel_RequestFiles(void* arg0) {
    struct Unk12 { s32 a; s32 b; s32 c; };
    void InsertPanel_LoadFiles(void *, void *);
    struct Unk12 s = *(struct Unk12 *)lbl_1_rodata_2C0B0;
    InsertPanel_LoadFiles(arg0, &s);
}

int LifeItemList_Append(s32 *__restrict arg0, s32 *__restrict arg1) {
    s32 n;
    s32 t;
    ((s32 *)arg0[6])[arg0[3] + 3] = *arg1;
    n = arg0[3];
    t = arg0[1];
    arg0[3] = n + 1;
    arg0[1] = t + 1;
    if (arg0[3] >= 0x40) {
        LifeItemList_AddBlock(arg0);
    }
    return 1;
}

s32 *LifeItemList_FindEntry(void *, u32);
s32 *LifeItemList_FindEntry(void *arg0, u32 arg1) {
    u32 n = arg1 >> 6;
    u32 off = arg1 & 0x3F;
    char *node = (void *)((LifeItemList *)arg0)->lifeItemList;
    u32 i;
    for (i = 0; i < n; i++) {
        node = *(char **)(node + 4);
    }
    return (s32 *)(node + off * 4 + 0xc);
}

void *LifeItemList_InitBlock(void *);
int LifeItemList_AddBlock(LifeItemList *);
int LifeItemList_AddBlock(LifeItemList *self) {
    void *node = (void *)Memory_NewInHeap(0x10c, 1);
    if (node != 0) {
        node = LifeItemList_InitBlock(node);
    }
    if (node == 0) {
        return 0;
    }
    ((LifeItemList *)node)->unk8 = self->unk18;
    ((LifeItemList *)node)->unk4 = self->lifeItemList;
    *(void **)((char *)self->unk18 + 4) = node;
    self->unk18 = node;
    *(s32 *)&self->unk8 += 1;
    self->unkC = 0;
    return 1;
}

/* 0x1A0 bytes */
typedef struct LifeColorPanel {
    /* 000 */ void *vtbl;
    /* 004 */ u8 pad4[0x198];
    /* 19C */ void *panel;
} LifeColorPanel;

extern void *lbl_1_data_13AF58[];
extern void PanelHolder_Init(void *, int);
extern void *LifeColorPanel_Create(void *, int, int);
#pragma dont_inline on
void *LifeColorPanel_Create(void *arg0, int arg1, int arg2) {
    TalkPanel_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_13AF58);
    PanelHolder_Init(&((LifeColorPanel *)arg0)->panel, 0);
    return arg0;
}
#pragma dont_inline reset

extern void *PanelHolder_Destroy(void *, s32);
void *LifeColorPanel_Destroy(void *arg0, s32 arg1) {
    if (arg0 != NULL) {
        PanelHolder_Destroy(&((LifeColorPanel *)arg0)->panel, -1);
        TalkPanel_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void *LifeColorPanel_New(void *arg0, int arg1, int arg2) {
    void *p = Memory_New(0x1A0);
    if (p != NULL) {
        p = LifeColorPanel_Create(p, arg1, arg2);
    }
    if (p != NULL) {
        Task_Start(p, arg0, -1);
    }
    return p;
}

#pragma cplusplus on
struct VObjC2CC { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C(f32, f32); };
struct WrapC2CC { char pad[0x19C]; char sub[4]; };
extern "C" void LifeColorPanel_Build(void *arg0) {
    WrapC2CC *w = (WrapC2CC *)arg0;
    TalkPanel_Build(arg0);
    PanelHolder_Set(w->sub, Screen_CreatePanel(TalkPanel_GetContent(arg0), 0));
    ((VObjC2CC *)PanelHolder_Access(w->sub))->vf3C(200.0f, 200.0f);
    Pane_SetRoot(PanelHolder_Access(w->sub), 0);
    Pane_SetPosXY(PanelHolder_Access(w->sub), 100.0f, 100.0f);
    if ((s32)TalkPanel_GetKind(arg0) == 1) {
        Panel_SetPalette(PanelHolder_Access(w->sub), 4);
    } else if ((s32)TalkPanel_GetKind(arg0) == 2) {
        Panel_SetPalette(PanelHolder_Access(w->sub), 13);
    }
}
#pragma cplusplus reset

void LifeColorPanel_RequestFiles(void *arg0) {
    extern void InsertPanel_LoadFiles(void *, void *);
    s32 sp8 = 0;
    InsertPanel_LoadFiles(arg0, &sp8);
}

#pragma dont_inline on
void *LifeTutorialPanel_Create(void *arg0, int arg1, int arg2) {
    TalkPanel_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_13AFB8);
    LifeDayPlanHolder_Init((s32 *)&((LifeTutorialPanel *)arg0)->lifeDayPlan, 0);
    LifeCommandBarHolder_Init((s32 *)&((LifeTutorialPanel *)arg0)->lifeCommandBar, 0);
    Picture_Create(&((LifeTutorialPanel *)arg0)->picture);
    return arg0;
}

void *LifeTutorialPanel_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        Picture_Destroy(&((LifeTutorialPanel *)arg0)->picture, -1);
        LifeCommandBarHolder_Destroy(&((LifeTutorialPanel *)arg0)->lifeCommandBar, -1);
        LifeDayPlanHolder_Destroy(&((LifeTutorialPanel *)arg0)->lifeDayPlan, -1);
        TalkPanel_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma dont_inline reset

void *LifeTutorialPanel_New(void *arg0, int arg1, int arg2) {
    void *p = Memory_New(0x2B0);
    if (p != 0) {
        p = LifeTutorialPanel_Create(p, arg1, arg2);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}

extern void TalkPanel_StepEnter(void *);
extern void TalkPanel_UpdateOpen(void *);
extern void TalkPanel_StepLeave(u8 *);
extern void TalkPanel_StartEnter(u8 *);
extern void TalkPanel_StartLeave(u8 *);
extern void TalkPanel_TurnPage(void *);
extern s32 TalkPanel_HasMorePages(u8 *);
extern void TalkPanel_NeedsAccept(void);
extern void TimedTalkPanel_UpdateOpen(void *);
void *lbl_1_data_13AEF8[24] = {
    0, 0, (void *)LifeUsedItemsPanel_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)InsertPanel_Update, (void *)UpdateTask_End_4B1C,
    (void *)LifeUsedItemsPanel_Build, (void *)InsertPanel_IsStepDone, (void *)TalkPanel_HasMorePages, (void *)TalkPanel_StartEnter, (void *)TalkPanel_StartLeave,
    (void *)TalkPanel_TurnPage, (void *)LifeUsedItemsPanel_RequestFiles, (void *)InsertPanel_FreeFiles, (void *)fn_1_5E2AC4, (void *)TalkPanel_NeedsAccept,
    (void *)fn_1_457928, (void *)InsertPanel_StepNone, (void *)TalkPanel_StepEnter, (void *)TimedTalkPanel_UpdateOpen, (void *)InsertPanel_StepDone,
    (void *)TalkPanel_StepLeave, (void *)InsertPanel_LoadFiles
};
void *lbl_1_data_13AF58[24] = {
    0, 0, (void *)LifeColorPanel_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)InsertPanel_Update, (void *)UpdateTask_End_4B1C,
    (void *)LifeColorPanel_Build, (void *)InsertPanel_IsStepDone, (void *)TalkPanel_HasMorePages, (void *)TalkPanel_StartEnter, (void *)TalkPanel_StartLeave,
    (void *)TalkPanel_TurnPage, (void *)LifeColorPanel_RequestFiles, (void *)InsertPanel_FreeFiles, (void *)fn_1_5E2AC4, (void *)TalkPanel_NeedsAccept,
    (void *)fn_1_457928, (void *)InsertPanel_StepNone, (void *)TalkPanel_StepEnter, (void *)TalkPanel_UpdateOpen, (void *)InsertPanel_StepDone,
    (void *)TalkPanel_StepLeave, (void *)InsertPanel_LoadFiles
};
void *lbl_1_data_13AFB8[24] = {
    0, 0, (void *)LifeTutorialPanel_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)InsertPanel_Update, (void *)UpdateTask_End_4B1C,
    (void *)LifeTutorialPanel_Build, (void *)InsertPanel_IsStepDone, (void *)TalkPanel_HasMorePages, (void *)TalkPanel_StartEnter, (void *)TalkPanel_StartLeave,
    (void *)TalkPanel_TurnPage, (void *)LifeTutorialPanel_RequestFiles, (void *)InsertPanel_FreeFiles, (void *)fn_1_5E2AC4,
    (void *)TalkPanel_NeedsAccept, (void *)fn_1_457928, (void *)InsertPanel_StepNone, (void *)TalkPanel_StepEnter, (void *)TalkPanel_UpdateOpen,
    (void *)InsertPanel_StepDone, (void *)TalkPanel_StepLeave, (void *)InsertPanel_LoadFiles
};
