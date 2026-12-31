/* Functions from 0x00477F8C to 0x0047E348 of ovl_main, found by decomp-toolkit. */
#include "common.h"

extern void *lbl_1_data_13AEF8[];
extern void *TimedTalkPanel_Create(void *);
extern void __construct_array(void *, void *, void *, int, int);
extern void PictureHolder_InitNull(void);
extern void PictureHolder_Destroy(void);
void *LifeUsedItemsPanel_Create(void *, int, int);
extern void Memory_Delete(void *);
extern void TalkPanel_Create(void*);
extern void *Screen_CreatePanel(void *, s32);
extern void Pane_SetRoot(void *, s32);
extern void TalkPanel_Build(void *);
extern void *TalkPanel_GetContent(void *);
extern int TalkPanel_GetKind(void *);
extern void PanelHolder_Set(void *, void *);
extern void *PanelHolder_Access(void *);
extern void Panel_SetPalette(void *, s32);
extern void Pane_SetPosXY(void *, f32, f32);
extern void *lbl_1_data_13AFB8[];
extern void LifeDayPlanHolder_Init(void *, int);
extern void LifeCommandBarHolder_Init(void *, int);
extern void Picture_Create(void *);
extern void Picture_Destroy(void *, int);
extern void LifeCommandBarHolder_Destroy(void *, int);
extern void LifeDayPlanHolder_Destroy(void *, int);
extern void *Memory_New(int);
extern void Task_Start(void *, void *, int);
void *LifeTourPanel_Create(void *, int, int);
extern void TalkPanel_Destroy(void *, int);
extern void LifeItemList_Clear(void *);
extern void Math_GetAbsoluteFloat(f32);

extern void InsertPanel_LoadFiles(void *, void *);
s32 *LifeItemList_FindEntry(void *, u32);
extern int LifeItemList_Append();
extern void Picture_Load(void *, s32, s32);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

s32 LifeContact_GetKind(void);
void fn_1_46E358(s32);
u16 LifeContact_GetId(s32);
s32 LifeContact_GetPersonId(s32);
static inline u16 fn_1_479AA0_GetId(s32 obj) {
    s32 kind;
    u16 id;

    kind = LifeContact_GetKind();
    fn_1_46E358(obj);
    id = 0;
    if (kind == 1) {
        id = LifeContact_GetId(obj);
    } else if (kind == 2) {
        id = LifeContact_GetPersonId(obj);
    }
    return id;
}

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern void __destroy_arr(void *, void *, int, int);
extern void Life_ThrowWornItems(void *);
extern void TimedTalkPanel_Destroy(void *, int);
void *LifeUsedItemsPanel_Create(void *arg0, int arg1, int arg2);
#pragma dont_inline on

void *LifeUsedItemsPanel_Create(void *arg0, int arg1, int arg2) {
    TimedTalkPanel_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_13AEF8);
    *(int *)((char *)arg0 + 0x1a0) = arg2;
    __construct_array((char *)arg0 + 0x1a4, PictureHolder_InitNull, PictureHolder_Destroy, 4, 10);
    return arg0;
}
#pragma dont_inline reset

void *LifeUsedItemsPanel_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_13AEF8);
        Life_ThrowWornItems(arg0);
        __destroy_arr((char *)arg0 + 0x1a4, PictureHolder_Destroy, 4, 10);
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
void LifeItemList_Create(List47BCD8 *);
void LifeItemList_Destroy(List47BCD8 *, s32);
s32 fn_1_469FD0(List47BCD8 *);
s32 *LifeItemList_GetSlot(void *, u32);
void LifeItemList_Add(void *);
void LifeItemList_Empty(void *);
void LifeItemEntry_Create(u16 *);
void *Life_IsAtHome(void);
void LifePractice_ListItems(List47BCD8 *, void *);
void LifeRest_ListItems(List47BCD8 *, void *);
s32 LifeItem_GetPicture(s32);
void *Picture_AddFromFile(void *, s32, s32, s32);
Sprite47BCD8 *PictureHolder_Access(void *);
void PictureHolder_Set(void *, void *);
f32 Math_GetRectWidth(const Rect47BCD8 *);
void Math_GetRectHeight(f32 *);
s32 SeasonLayout_GetPicturePosition(...);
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
        LifePractice_ListItems(&list, Life_IsAtHome());
    else if (self->kind == 1)
        LifeRest_ListItems(&list, Life_IsAtHome());
    else if (self->kind == 2)
        Add47BCD8(&list, 0xCC);
    for (s32 i = 0; i < 10; i++) {
        text = LifeItem_GetPicture(*(u16 *)*LifeItemList_GetSlot(&list, 0));
        PictureHolder_Set(&self->sprites[i], Picture_AddFromFile(TalkPanel_GetContent(self), 0xF90, text, 0));
        PictureHolder_Access(&self->sprites[i])->Show(0);
        width = (s32)Math_GetRectWidth(&PictureHolder_Access(&self->sprites[i])->Bounds());
        height = (s32)((f32 (*)(const Rect47BCD8 *))Math_GetRectHeight)(&PictureHolder_Access(&self->sprites[i])->Bounds());
    }
    f32 pos[4] __attribute__((aligned(16)));
    ((void (*)(f32 *, s32, s32))SeasonLayout_GetPicturePosition)(pos, 0x10AD, 0x40000058);
    s32 total = fn_1_469FD0(&list);
    count = total > 10 ? 10 : total;
    for (i = 0; i < count; i++) {
        text = LifeItem_GetPicture(*(u16 *)*LifeItemList_GetSlot(&list, i));
        Picture_Load(PictureHolder_Access(&self->sprites[i]), 0xF90, text);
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

__declspec(section ".rodata") static s32 lbl_1_rodata_2C0B0[4] = { 3984, 4269, 0, 0 };
void LifeUsedItemsPanel_RequestFiles(void* arg0) {
    struct Unk12 { s32 a; s32 b; s32 c; };
    void InsertPanel_LoadFiles();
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
    char *node = (char *)arg0 + 0x10;
    u32 i;
    for (i = 0; i < n; i++) {
        node = *(char **)(node + 4);
    }
    return (s32 *)(node + off * 4 + 0xc);
}

void *LifeItemList_InitBlock(void *);
int LifeItemList_AddBlock(void *arg0);
int LifeItemList_AddBlock(void *arg0) {
    void *node = (void *)Memory_NewInHeap(0x10c, 1);
    if (node != 0) {
        node = LifeItemList_InitBlock(node);
    }
    if (node == 0) {
        return 0;
    }
    *(void **)((char *)node + 8) = *(void **)((char *)arg0 + 0x18);
    *(void **)((char *)node + 4) = (char *)arg0 + 0x10;
    *(void **)((char *)*(void **)((char *)arg0 + 0x18) + 4) = node;
    *(void **)((char *)arg0 + 0x18) = node;
    *(s32 *)((char *)arg0 + 8) += 1;
    *(s32 *)((char *)arg0 + 0xc) = 0;
    return 1;
}

extern void *lbl_1_data_13AF58[];
extern void PanelHolder_Init(void *, int);
extern void *LifeColorPanel_Create(void *, int, int);
#pragma dont_inline on
void *LifeColorPanel_Create(void *arg0, int arg1, int arg2) {
    TalkPanel_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_13AF58);
    PanelHolder_Init((u8 *)arg0 + 0x19C, 0);
    return arg0;
}
#pragma dont_inline reset

extern void PanelHolder_Destroy(void *, int);
void *LifeColorPanel_Destroy(void *arg0, s32 arg1) {
    if (arg0 != NULL) {
        PanelHolder_Destroy((u8 *)arg0 + 0x19C, -1);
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
    if (TalkPanel_GetKind(arg0) == 1) {
        Panel_SetPalette(PanelHolder_Access(w->sub), 4);
    } else if (TalkPanel_GetKind(arg0) == 2) {
        Panel_SetPalette(PanelHolder_Access(w->sub), 13);
    }
}
#pragma cplusplus reset

void LifeColorPanel_RequestFiles(void *arg0) {
    extern void InsertPanel_LoadFiles();
    s32 sp8 = 0;
    InsertPanel_LoadFiles(arg0, &sp8);
}

#pragma dont_inline on
void *LifeTourPanel_Create(void *arg0, int arg1, int arg2) {
    TalkPanel_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_13AFB8);
    LifeDayPlanHolder_Init((char *)arg0 + 0x19C, 0);
    LifeCommandBarHolder_Init((char *)arg0 + 0x1A0, 0);
    Picture_Create((char *)arg0 + 0x1B0);
    return arg0;
}

void *LifeTourPanel_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        Picture_Destroy((char *)arg0 + 0x1B0, -1);
        LifeCommandBarHolder_Destroy((char *)arg0 + 0x1A0, -1);
        LifeDayPlanHolder_Destroy((char *)arg0 + 0x19C, -1);
        TalkPanel_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma dont_inline reset

void *LifeTourPanel_New(void *arg0, int arg1, int arg2) {
    void *p = Memory_New(0x2B0);
    if (p != 0) {
        p = LifeTourPanel_Create(p, arg1, arg2);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}

extern void LifeTourPanel_Build(void);
extern void LifeTourPanel_RequestFiles(void);
extern void fn_1_457928(void);
extern void UpdateTask_End_4B1C(void);
extern void InsertPanel_Update(void);
extern void InsertPanel_StepNone(void);
extern void InsertPanel_StepDone(void);
extern void InsertPanel_FreeFiles(void);
extern void InsertPanel_IsStepDone(void);
extern void fn_1_5E2AC4(void);
extern void TalkPanel_StepEnter(void);
extern void TalkPanel_UpdateOpen(void);
extern void TalkPanel_StepLeave(void);
extern void TalkPanel_StartEnter(void);
extern void TalkPanel_StartLeave(void);
extern void TalkPanel_TurnPage(void);
extern void TalkPanel_HasMorePages(void);
extern void TalkPanel_NeedsAccept(void);
extern void TimedTalkPanel_UpdateOpen(void);
extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);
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
    0, 0, (void *)LifeTourPanel_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)InsertPanel_Update, (void *)UpdateTask_End_4B1C,
    (void *)LifeTourPanel_Build, (void *)InsertPanel_IsStepDone, (void *)TalkPanel_HasMorePages, (void *)TalkPanel_StartEnter, (void *)TalkPanel_StartLeave,
    (void *)TalkPanel_TurnPage, (void *)LifeTourPanel_RequestFiles, (void *)InsertPanel_FreeFiles, (void *)fn_1_5E2AC4,
    (void *)TalkPanel_NeedsAccept, (void *)fn_1_457928, (void *)InsertPanel_StepNone, (void *)TalkPanel_StepEnter, (void *)TalkPanel_UpdateOpen,
    (void *)InsertPanel_StepDone, (void *)TalkPanel_StepLeave, (void *)InsertPanel_LoadFiles
};
