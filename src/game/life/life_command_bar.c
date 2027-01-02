/* LifeCommandBar, PaletteCycler and LifePlayerBox. Code from 0x494C68 to 0x4958E4 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/life/types.h"
#include "game/screen.h"
#include "engine/sound/sound.h"
#include "engine/file/surf_builder.h"
#include "engine/scene/node.h"
#include "engine/2d/picture.h"
#include "engine/system/engine.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "engine/file/file_data.h"
#include "game/life/life_birth_date_picker.h"
#include "game/life/life_player_box.h"
#include "game/life/life_position_panel.h"
#include "game/roster/pitch_chart.h"
#include "game/roster/player_code.h"
#include "game/arrange/home_stadium_menu.h"
#include "game/edit/pitch_name_keyboard.h"
#include "game/life/life_practice_menu_list.h"
#include "game/match/hud/zone_grid.h"
#include "game/life/life_career.h"
#include "game/life/life_command_bar_data.h"
#ifdef __cplusplus
extern "C" {
#endif
void *LifeCommandBar_Create(void *);
s32 LifeCommandBar_GetLevel(LifeCommandBar *);
void *LifePlayerBox_New(void *, void *);
#ifdef __cplusplus
}
#endif
#pragma cplusplus on
struct Pair497930 {
    u16 x, y;
    void operator=(const Pair497930 &o) {
        u16 a = o.x;
        u16 b = o.y;
        y = b;
        x = a;
    }
};
#pragma cplusplus reset
#pragma cplusplus on
struct It483 {
    char *list;
    u32 idx;
    int operator==(const It483 &o) const { return list == o.list && idx == o.idx; }
};
typedef void (SeqOwner41D334::*SeqFn41D334)();
#pragma cplusplus reset

/* packed date: year since 1900, then the month */
#pragma use_lmw_stmw on

static inline void set485(Ent485 *e, V3I485 *v, s32 w) { e->w = w; e->v = *v; }
typedef struct Unk4A2CB4 {
    u32 year : 8;
    u32 month : 4;
    u32 day : 5;
    u32 pad : 15;
    u16 unk4;
    u16 unk6;
} Unk4A2CB4;
int ListCursor_DidMove(void *);

extern void __construct_array(void *, void *, void *, s32, s32);
extern void __destroy_arr(void *, void *, s32, s32);
#include "unk8003E330.h"
#include "pair.h"

static inline s32 Unk4A2C14_has(s32 arg0, u32 arg1)
{
    u16 n = Life_GetHistoryCount();
    s32 i;
    for (i = 0; i < n; i++) {
        u16 *e = (u16 *)Life_GetHistoryEntry(i);
        if (e[2] == arg0 && e[3] == arg1) {
            return 1;
        }
    }
    return 0;
}
#pragma cplusplus on
struct VObj3C {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C(void *);
};
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

static inline char *skip483C3C(char *node, u32 n) { for (u32 j = 0; j < n; j++) node = *(char **)(node + 4); return node; }
struct It483C3C {
    u32 idx;
    char *list;
    It483C3C(char *l, u32 i) : idx(i), list(l) {}
    bool operator!=(const It483C3C &o) const { return !(list == o.list && idx == o.idx); }
    char *get() const {
        u32 r;
        u32 n = idx / 200;
        char *node = list + 0x10;
        r = idx - n * 200;
        node = skip483C3C(node, n);
        return node + r * 0x14 + 0xC;
    }
};

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw off
#pragma cplusplus on

extern "C" s32 ListCursor_MoveLeft(void *);
extern "C" s32 ListCursor_MoveRight(void *);
#pragma opt_propagation off

#pragma opt_propagation reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset
#pragma use_lmw_stmw on

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma optimization_level 1

#pragma optimization_level reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma push
#pragma use_lmw_stmw on
#pragma cplusplus on

#pragma cplusplus reset
#pragma pop

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma push
#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma opt_lifetimes off

#pragma pop

#pragma dont_inline reset

#pragma use_lmw_stmw off
static inline s32 fn_1_489C70_Has(s32 arg0, u32 arg1) {
    s32 n = Life_GetRumorCount();
    s32 i;
    for (i = 0; i < n; i++) {
        Unk4A2CB4 *p = Life_GetRumorEntry(i);
        if (p->unk4 == arg0 && p->unk6 == arg1) {
            return 1;
        }
    }
    return 0;
}
static inline s32 fn_1_489C70_HasKey(Unk4A2CB4 key) {
    s32 n = Life_GetRumorCount();
    s32 i;
    for (i = 0; i < n; i++) {
        Unk4A2CB4 *p = Life_GetRumorEntry(i);
        if (p->unk4 == key.unk4 && p->unk6 == key.unk6) {
            return 1;
        }
    }
    return 0;
}

#pragma use_lmw_stmw on

#pragma opt_propagation off

#pragma opt_propagation reset

#pragma push
#pragma opt_propagation off

#pragma pop

#pragma cplusplus on
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_common_subs off
extern "C" {
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V48DE8C;

}
#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma opt_common_subs reset

#pragma push
#pragma opt_common_subs off
#pragma opt_propagation off

#pragma pop

#pragma dont_inline off
#pragma inline_depth(8)
static inline int lo48F8AC(s32 k) { return k < 0x3c; }
static inline int hi48F8AC(s32 k) { return k > 0x40; }
#pragma optimization_level 3
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma optimization_level reset
#pragma inline_depth(smart)
#pragma dont_inline reset

#pragma opt_lifetimes off

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma opt_lifetimes reset
#pragma push
#pragma cplusplus on
#pragma opt_optimizecontrolflow off
extern "C" {
extern u32 lbl_1_data_13A84C[];
}
static inline int Grow490130(L490130 *list) {
    Node490130 *node = (Node490130 *)Memory_NewInHeap(0x10C, 1);
    if (node != 0) {
        node->vtbl = lbl_1_data_13A84C;
        node->prev = node;
        node->next = node;
    }
    if (node == 0) {
        return 0;
    }
    node->prev = list->last;
    node->next = (Node490130 *)&list->headVtbl;
    list->last->next = node;
    list->last = node;
    list->nodes += 1;
    list->used = 0;
    return 1;
}
static inline void Push490130(L490130 *list, void *item) {
    list->last->data[list->used] = item;
    list->total += 1;
    list->used += 1;
    if (list->used >= 0x40) {
        Grow490130(list);
    }
}
static inline void A(L490130 *list) {
    s32 i;
    s32 n;
        n = Life_CountHomeItems();
        for (i = 0; i < n; i++) {
            u16 *e = (u16 *)Life_GetHomeItem(i);
            if ((s32)*e >= 0xac) if ((s32)*e <= 0xb0) {
                Push490130(list, e);
            }
        }
}
static inline void B(L490130 *list) {
    s32 j;
        for (j = 5; j <= 8; j++) {
            u16 *e = (u16 *)Life_GetEquippedItem(j);
            if ((s32)*e >= 0xac) if ((s32)*e <= 0xb0) {
                Push490130(list, e);
            }
        }
}

#pragma pop
#pragma push
#pragma cplusplus on
#pragma opt_optimizecontrolflow off
extern "C" {
}
static inline int Grow490340(L490340 *list) {
    Node490340 *node = (Node490340 *)Memory_NewInHeap(0x10C, 1);
    if (node != 0) {
        node->vtbl = lbl_1_data_13A84C;
        node->prev = node;
        node->next = node;
    }
    if (node == 0) {
        return 0;
    }
    node->prev = list->last;
    node->next = (Node490340 *)&list->headVtbl;
    list->last->next = node;
    list->last = node;
    list->nodes += 1;
    list->used = 0;
    return 1;
}
static inline void Push490340(L490340 *list, void *item) {
    list->last->data[list->used] = item;
    list->total += 1;
    list->used += 1;
    if (list->used >= 0x40) {
        Grow490340(list);
    }
}
static inline void A(L490340 *list) {
    s32 i;
    s32 n;
        n = Life_CountHomeItems();
        for (i = 0; i < n; i++) {
            u16 *e = (u16 *)Life_GetHomeItem(i);
            if ((s32)*e >= 0xB1) if ((s32)*e <= 0xB4) {
                Push490340(list, e);
            }
        }
}
static inline void B(L490340 *list) {
    s32 j;
        for (j = 5; j <= 8; j++) {
            u16 *e = (u16 *)Life_GetEquippedItem(j);
            if ((s32)*e >= 0xB1) if ((s32)*e <= 0xB4) {
                Push490340(list, e);
            }
        }
}

#pragma pop
#pragma push
#pragma cplusplus on
#pragma opt_optimizecontrolflow off
extern "C" {
}
static inline int Grow490B94(L490B94 *list) {
    Node490B94 *node = (Node490B94 *)Memory_NewInHeap(0x10C, 1);
    if (node != 0) {
        node->vtbl = lbl_1_data_13A84C;
        node->prev = node;
        node->next = node;
    }
    if (node == 0) {
        return 0;
    }
    node->prev = list->last;
    node->next = (Node490B94 *)&list->headVtbl;
    list->last->next = node;
    list->last = node;
    list->nodes += 1;
    list->used = 0;
    return 1;
}
static inline void Push490B94(L490B94 *list, void *item) {
    list->last->data[list->used] = item;
    list->total += 1;
    list->used += 1;
    if (list->used >= 0x40) {
        Grow490B94(list);
    }
}
static inline void A(L490B94 *list) {
    s32 i;
    s32 n;
        n = Life_CountHomeItems();
        for (i = 0; i < n; i++) {
            u16 *e = (u16 *)Life_GetHomeItem(i);
            if ((s32)*e >= 0x3C) if ((s32)*e <= 0x40) {
                Push490B94(list, e);
            }
        }
}
static inline void B(L490B94 *list) {
    s32 j;
        for (j = 5; j <= 8; j++) {
            u16 *e = (u16 *)Life_GetEquippedItem(j);
            if ((s32)*e >= 0x3C) if ((s32)*e <= 0x40) {
                Push490B94(list, e);
            }
        }
}

#pragma pop
#pragma push
#pragma cplusplus on
#pragma opt_optimizecontrolflow off
extern "C" {
}
static inline int Grow490DA4(L490DA4 *list) {
    Node490DA4 *node = (Node490DA4 *)Memory_NewInHeap(0x10C, 1);
    if (node != 0) {
        node->vtbl = lbl_1_data_13A84C;
        node->prev = node;
        node->next = node;
    }
    if (node == 0) {
        return 0;
    }
    node->prev = list->last;
    node->next = (Node490DA4 *)&list->headVtbl;
    list->last->next = node;
    list->last = node;
    list->nodes += 1;
    list->used = 0;
    return 1;
}
static inline void Push490DA4(L490DA4 *list, void *item) {
    list->last->data[list->used] = item;
    list->total += 1;
    list->used += 1;
    if (list->used >= 0x40) {
        Grow490DA4(list);
    }
}
static inline void A(L490DA4 *list) {
    s32 i;
    s32 n;
        n = Life_CountHomeItems();
        for (i = 0; i < n; i++) {
            u16 *e = (u16 *)Life_GetHomeItem(i);
            if ((s32)*e >= 0xB5) if ((s32)*e <= 0xB9) {
                Push490DA4(list, e);
            }
        }
}
static inline void B(L490DA4 *list) {
    s32 j;
        for (j = 5; j <= 8; j++) {
            u16 *e = (u16 *)Life_GetEquippedItem(j);
            if ((s32)*e >= 0xB5) if ((s32)*e <= 0xB9) {
                Push490DA4(list, e);
            }
        }
}

#pragma pop

extern void *lbl_1_data_13C578[];

#pragma cplusplus on
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#define LIST491E1C(FILL) \
    { \
        Vec491E1C v; \
        LifeItemList_Create(&v); \
        FILL(&v, Life_IsAtHome()); \
        for (k = 0; k < fn_1_469FD0(&v); k++) { \
            ev.id = *(u16 *)*((void **(*)(void *, u32))LifeItemList_GetAt)(&v, k); \
            ev.v = LifeItem_GetPicture(ev.id); \
            ev.p = *((void **(*)(void *, u32))LifeItemList_GetAt)(&v, k); \
            LifeChoiceList_CopyName((int)self, ev.name, ((u16 *(*)(s32))LifeItem_GetName)(*(u16 *)*((void **(*)(void *, u32))LifeItemList_GetAt)(&v, k))); \
            LifeChoiceEntryList_PushBack(self + 0x154, (Blob70 *)&ev); \
        } \
        LifeItemList_Destroy(&v, -1); \
    }

#pragma opt_common_subs off
#pragma dont_inline on

#pragma dont_inline reset
#pragma opt_common_subs reset

#pragma optimization_level 2

#pragma optimization_level reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" {

}
#pragma cplusplus reset

#pragma optimize_for_size on

#pragma use_lmw_stmw off

#pragma use_lmw_stmw off

#pragma use_lmw_stmw on

#pragma optimize_for_size reset

#pragma cplusplus on

/* Gives the row of options of the home screen of MLB Life its starting values. */
extern "C" void *LifeCommandBar_Create(void *arg0) {
    Pane_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_13C578);
    __construct_array(&((LifeCommandBar *)arg0)->cursorE4, (void *)ListCursor_Create, (void *)ListCursor_Destroy, 0x6C, 2);
    Picture_Create(&((LifeCommandBar *)arg0)->picture240);
    Picture_Create(&((LifeCommandBar *)arg0)->picture340);
    ComposedPictureHolder_Init(&((LifeCommandBar *)arg0)->composedPicture440, 0);
    ComposedPictureHolder_Init(&((LifeCommandBar *)arg0)->composedPicture444, 0);
    Picture_Create(&((LifeCommandBar *)arg0)->picture450);
    return arg0;
}

/* Deletes the row of options of the home screen of MLB Life and what it holds. */
extern "C" void *LifeCommandBar_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Picture_Destroy(&((LifeCommandBar *)arg0)->picture450, -1);
        ComposedPictureHolder_Destroy(&((LifeCommandBar *)arg0)->composedPicture444, -1);
        ComposedPictureHolder_Destroy(&((LifeCommandBar *)arg0)->composedPicture440, -1);
        Picture_Destroy(&((LifeCommandBar *)arg0)->picture340, -1);
        Picture_Destroy(&((LifeCommandBar *)arg0)->picture240, -1);
        __destroy_arr(&((LifeCommandBar *)arg0)->cursorE4, (void *)ListCursor_Destroy, 0x6C, 2);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus reset
typedef struct { s16 x; s16 y; } Pt494DA4;
/* Prepares the row of options, with the mark that blinks over the chosen one. */
void LifeCommandBar_Build(u8 *self, void *arg) {
    void LifeCommandBar_PlaceMark(char *arg0);
    void PaletteCycler_SetActive(u8 *arg0, u8 arg1);
    void LifeCommandBar_ClearRow(u8 *arg0, int arg1);
    ((void (*)(void *, s32))Pane_SetRoot)(self, 0);
    ((void (*)(void *, s32))LifeCommandBar_ClearRow)(self, 0);
    ((void (*)(void *, s32))LifeCommandBar_ClearRow)(self, 1);
    ((LifeCommandBar *)self)->level = 0;
    ((LifeCommandBar *)self)->unkE0 = -1;
    ((void (*)(void *, void *))Screen_AttachNode)(&((LifeCommandBar *)self)->picture240, self);
    ((void (*)(void *, s32))Pane_SetRoot)(self + OFFSET_OF(LifeCommandBar, picture240), 0);
    ((void (*)(void *, void *))ComposedPictureHolder_Set)(&((LifeCommandBar *)self)->composedPicture440, SurfBuilder_Create(0x40));
    ((void (*)(void *, void *))Screen_AttachNode)(&((LifeCommandBar *)self)->picture450, self);
    ((void (*)(void *, s32))Pane_SetRoot)(self + OFFSET_OF(LifeCommandBar, picture450), 0);
    Picture_Load(self + OFFSET_OF(LifeCommandBar, picture450), FILE_mylife_main_icon, 0x40001100);
    ((LifeCommandBar *)self)->paletteCycler = ((void *(*)(void *, s32))PaletteCycler_New)(arg, 2);
    ((void (*)(void *, s32, void *))PaletteCycler_SetPalette)(((LifeCommandBar *)self)->paletteCycler, 0,
        ((void *(*)(s32, u32))FileData_LoadPalette)(FILE_env_common, 0x40087B40));
    ((void (*)(void *, s32, void *))PaletteCycler_SetPalette)(((LifeCommandBar *)self)->paletteCycler, 1,
        ((void *(*)(s32, u32))FileData_LoadPalette)(FILE_env_common, 0x40088860));
    ((void (*)(void *, void *))PaletteCycler_BindPicture)(((LifeCommandBar *)self)->paletteCycler, self + OFFSET_OF(LifeCommandBar, picture450));
    PaletteCycler_SetActive((u8 *)((LifeCommandBar *)self)->paletteCycler, 1);
    ((void (*)(void *, void *))Screen_AttachNode)(&((LifeCommandBar *)self)->picture340, self);
    ((void (*)(void *, s32))Pane_SetRoot)(self + OFFSET_OF(LifeCommandBar, picture340), 0);
    ((void (*)(void *, void *))ComposedPictureHolder_Set)(&((LifeCommandBar *)self)->composedPicture444, SurfBuilder_Create(0x40));
    ((void (*)(void *, void *))fn_1_71920)(&((LifeCommandBar *)self)->unk22C, Layout_GetPlace(FILE_mylife_main, 0x4000003C));
    {
        Pt494DA4 *p = (Pt494DA4 *)Layout_GetPlace(FILE_mylife_main, 0x40000040);
        ((Pt494DA4 *)(self + OFFSET_OF(LifeCommandBar, unk230)))->x = p->x - ((Pt494DA4 *)(self + OFFSET_OF(LifeCommandBar, unk22C)))->x;
        ((Pt494DA4 *)(self + OFFSET_OF(LifeCommandBar, unk230)))->y = p->y - ((Pt494DA4 *)(self + OFFSET_OF(LifeCommandBar, unk22C)))->y;
    }
    ((Pt494DA4 *)(self + OFFSET_OF(LifeCommandBar, unk22C)))->x = 0;
    ((Pt494DA4 *)(self + OFFSET_OF(LifeCommandBar, unk22C)))->y = 0;
    LifeCommandBar_PlaceMark((char *)self);
}

void LifeCommandBar_ClearRow(u8 *arg0, int arg1);
int LifeCommandBar_CountOptions(u8 *arg0, int arg1);
void LifeCommandBar_AddMain(void* arg0, s32 arg1, s32 arg2);
void LifeCommandBar_AddSub(void *arg0, s32 arg1, s32 arg2);
/* Makes a picture blink between its colours, or stops it. */
void PaletteCycler_SetActive(u8 *arg0, u8 arg1) {
    arg0[0x3C] = arg1;
}

/* Fills the row with the main options; the first one depends on the moment. */
void LifeCommandBar_FillMain(u8 *arg0, int arg1) {
    LifeCommandBar_ClearRow(arg0, 0);
    LifeCommandBar_AddMain(arg0, arg1, 1);
    LifeCommandBar_AddMain(arg0, 8, 1);
    LifeCommandBar_AddMain(arg0, 9, 1);
    LifeCommandBar_AddMain(arg0, 10, 1);
    LifeCommandBar_AddMain(arg0, 11, 1);
    LifeCommandBar_AddMain(arg0, 12, 1);
    LifeCommandBar_AddMain(arg0, 13, 1);
    ListCursor_InitLine(&((LifeCommandBar *)arg0)->cursorE4, LifeCommandBar_CountOptions(arg0, 0), 1, 0);
}

static inline s32 one49502C(void) { return 1; }
#pragma optimization_level 1
/* Opens the small row with the two options under the second button that has more. */
void LifeCommandBar_OpenSecondGroup(u8 *arg0, s32 arg1) {
    LifeCommandBar_ClearRow(arg0, 1);
    LifeCommandBar_AddSub(arg0, 0x12, 1);
    LifeCommandBar_AddSub(arg0, 0x13, 1);
    if (arg1) {
        ((LifeCommandBar *)arg0)->level = 1;
        ListCursor_InitLine(&((LifeCommandBar *)arg0)->cursor150, LifeCommandBar_CountOptions(arg0, 1), 1, 0);
    }
    ((LifeCommandBar *)arg0)->unkE0 = 1;
}
#pragma optimization_level reset

/* Opens the small row with the four options under the first button that has more. */
void LifeCommandBar_OpenFirstGroup(u8 *arg0, s32 arg1) {
    LifeCommandBar_ClearRow(arg0, 1);
    LifeCommandBar_AddSub(arg0, 0xE, 1);
    LifeCommandBar_AddSub(arg0, 0xF, 1);
    LifeCommandBar_AddSub(arg0, 0x10, 1);
    LifeCommandBar_AddSub(arg0, 0x11, 1);
    if (arg1 != 0) {
        ((LifeCommandBar *)arg0)->level = 1;
        ListCursor_InitLine(&((LifeCommandBar *)arg0)->cursor150, LifeCommandBar_CountOptions(arg0, 1), 1, 0);
    }
    ((LifeCommandBar *)arg0)->unkE0 = 0;
}

void LifeCommandBar_AddOption(void*, s32, s32, s32);
/* Adds an option to the main row. */
void LifeCommandBar_AddMain(void* arg0, s32 arg1, s32 arg2) {
    LifeCommandBar_AddOption(arg0, 0, arg1, arg2);
}

/* Adds an option to the small row below. */
void LifeCommandBar_AddSub(void *arg0, s32 arg1, s32 arg2) {
    LifeCommandBar_AddOption(arg0, 1, arg1, arg2);
}

#pragma cplusplus on
/* Shows or hides the mark over the chosen option. */
extern "C" void LifeCommandBar_SetMarkVisible(void *arg0, s32 arg1) {
    ((Obj48AEAC *)((u8 *)arg0 + OFFSET_OF(LifeCommandBar, picture450)))->vf10(arg1);
}
#pragma cplusplus reset

#pragma optimize_for_size on
/* Puts an option in the first free place of a row. */
void LifeCommandBar_AddOption(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    struct Slot {
        s32 id;
        u8 value;
        u8 pad[3];
    };
    struct Table {
        u8 pad[0x1BC];
        struct Slot slots[1][7];
    };
    struct Table *table = (struct Table *)arg0;
    u8 *p = (u8 *)arg0 + arg1 * 0x38;
    int i;
    for (i = 0; i < 7; i++) {
        if (*(s32 *)(p + OFFSET_OF(LifeCommandBar, items)) == -1) {
            table->slots[arg1][i].id = arg2;
            table->slots[arg1][i].value = arg3;
            return;
        }
        p += 8;
    }
}
#pragma optimize_for_size reset
/* Empties one of the two rows of options. */
void LifeCommandBar_ClearRow(u8 *arg0, int arg1) {
    u8 *p = arg0 + arg1 * 0x38;
    ((LifeCommandBar *)arg0)->items[arg1].unk0 = -1; ((LifeCommandBar *)arg0)->items[arg1].unk4 = 0;
    ((LifeCommandBar *)arg0)->items[arg1].unk8 = -1; ((LifeCommandBar *)arg0)->items[arg1].unkC = 0;
    ((LifeCommandBar *)arg0)->items[arg1].unk10 = -1; ((LifeCommandBar *)arg0)->items[arg1].unk14 = 0;
    ((LifeCommandBar *)arg0)->items[arg1].unk18 = -1; ((LifeCommandBar *)arg0)->items[arg1].unk1C = 0;
    ((LifeCommandBar *)arg0)->items[arg1].unk20 = -1; ((LifeCommandBar *)arg0)->items[arg1].unk24 = 0;
    ((LifeCommandBar *)arg0)->items[arg1].unk28 = -1; ((LifeCommandBar *)arg0)->items[arg1].unk2C = 0;
    ((LifeCommandBar *)arg0)->items[arg1].unk30 = -1; ((LifeCommandBar *)arg0)->items[arg1].unk34 = 0;
}
void *ComposedPictureHolder_Get(void *);
u32 lbl_1_data_13C4D0[20] = {
    0x40000DC8, 0x40000DC8, 0x40000FC0, 0x40000E10, 0x40000F78, 0x40000F78, 0x40001008, 0x40000F78, 0x40000B88, 0x40000BD0,
    0x40000C18, 0x40000C60, 0x40000D38, 0x40000D80, 0x40000E58, 0x40000F30, 0x40000EE8, 0x40000EA0, 0x40000CF0, 0x40000CA8 };
u32 lbl_1_data_13C520[20] = {
    0x400013AC, 0x400013AC, 0x400015A4, 0x400013F4, 0x4000155C, 0x4000155C, 0x400015EC, 0x4000155C, 0x4000116C, 0x400011B4,
    0x400011FC, 0x40001244, 0x4000131C, 0x40001364, 0x4000143C, 0x40001514, 0x400014CC, 0x40001484, 0x400012D4, 0x4000128C };
u32 lbl_1_data_13C570[1] = { 0x40001050 };

typedef struct { s32 id; s32 unk4; } Slot495238;
typedef struct { u8 pad[0x1BC]; Slot495238 a[7]; Slot495238 b[7]; } Obj495238;

#pragma dont_inline on
/* Draws both rows, with the options that are not chosen darkened while the small row is open. */
void LifeCommandBar_Draw(u8 *self) {
    s32 j;
    s32 k;
    s32 i;

    if (((LifeCommandBar *)self)->level == 0) {
        if (LifeCommandBar_GetMainOption(self) == 3) {
            LifeCommandBar_OpenFirstGroup(self, 0);
        } else if (LifeCommandBar_GetMainOption(self) == 0xB) {
            LifeCommandBar_OpenSecondGroup(self, 0);
        } else {
            LifeCommandBar_ClearRow(self, 1);
        }
    }
    SurfBuilder_Clear(ComposedPictureHolder_Get(&((LifeCommandBar *)self)->composedPicture444));
    SurfBuilder_Clear(ComposedPictureHolder_Get(&((LifeCommandBar *)self)->composedPicture440));
    for (i = 0; i < LifeCommandBar_CountOptions(self, 0); i++) {
        SurfBuilder_AddFromFileAt(ComposedPictureHolder_Get(self + OFFSET_OF(LifeCommandBar, composedPicture444)), FILE_mylife_main_icon,
            lbl_1_data_13C4D0[((Obj495238 *)self)->a[i].id],
                    (s16)(((LifeCommandBar *)self)->unk22C + i * ((LifeCommandBar *)self)->unk230), ((LifeCommandBar *)self)->unk22E);
        SurfBuilder_AddFromFileAt(ComposedPictureHolder_Get(self + OFFSET_OF(LifeCommandBar, composedPicture440)), FILE_mylife_main_icon, lbl_1_data_13C570[0],
                    (s16)(((LifeCommandBar *)self)->unk22C + i * ((LifeCommandBar *)self)->unk230), ((LifeCommandBar *)self)->unk22E);
        if (((LifeCommandBar *)self)->level == 1 && i != ListCursor_GetIndex(self + OFFSET_OF(LifeCommandBar, cursorE4))) {
            SurfBuilder_AddFromFileAt(ComposedPictureHolder_Get(self + OFFSET_OF(LifeCommandBar, composedPicture444)), FILE_mylife_main_icon,
                lbl_1_data_13C520[((Obj495238 *)self)->a[i].id],
                        (s16)(((LifeCommandBar *)self)->unk22C + i * ((LifeCommandBar *)self)->unk230), ((LifeCommandBar *)self)->unk22E);
        }
    }
    for (j = 0; j < LifeCommandBar_CountOptions(self, 1); j++) {
        i = ((LifeCommandBar *)self)->unk230;
        k = i * ListCursor_GetIndex(self + OFFSET_OF(LifeCommandBar, cursorE4)); i = (s16)(j * i + (k + ((LifeCommandBar *)self)->unk22C));
        SurfBuilder_AddFromFileAt(ComposedPictureHolder_Get(self + OFFSET_OF(LifeCommandBar, composedPicture444)), FILE_mylife_main_icon,
            lbl_1_data_13C4D0[((Obj495238 *)self)->b[j].id],
                    i, (s16)(((LifeCommandBar *)self)->unk22E + ((LifeCommandBar *)self)->unk232));
        {
            i = ((LifeCommandBar *)self)->unk230;
            k = i * ListCursor_GetIndex(self + OFFSET_OF(LifeCommandBar, cursorE4)); i = (s16)(j * i + (k + ((LifeCommandBar *)self)->unk22C));
            SurfBuilder_AddFromFileAt(ComposedPictureHolder_Get(self + OFFSET_OF(LifeCommandBar, composedPicture440)), FILE_mylife_main_icon, lbl_1_data_13C570[0],
                        i, (s16)(((LifeCommandBar *)self)->unk22E + ((LifeCommandBar *)self)->unk232));
        }
    }
    Picture_SetData(&((LifeCommandBar *)self)->picture240, SurfBuilder_Build(ComposedPictureHolder_Get(self + OFFSET_OF(LifeCommandBar, composedPicture440)), 0));
    Picture_SetData(&((LifeCommandBar *)self)->picture340, SurfBuilder_Build(ComposedPictureHolder_Get(self + OFFSET_OF(LifeCommandBar, composedPicture444)), 0));
}
#pragma dont_inline reset

/* Puts the mark over the chosen option. */
void LifeCommandBar_PlaceMark(char *arg0) {
    LifeCommandBar *self = (LifeCommandBar *)arg0;
    s32 a;
    s32 b;
    f32 x;
    s32 n = self->level;
    if (n == 0) {
        a = self->unk230 * ListCursor_GetIndex(&self->cursorE4);
        Pane_SetPosXY(&self->picture450, (f32)(self->unk22C + a), (f32)self->unk22E);
    } else {
        a = self->unk230 * ListCursor_GetIndex(&self->cursorE4);
        b = self->unk230 * ListCursor_GetIndex(&self->cursor150);
        x = self->unk22C + (a + b);
        Pane_SetPosXY(&self->picture450, x, (f32)(self->unk22E + n * self->unk232));
    }
}

/* Moves one option to the left in the present row. */
void LifeCommandBar_MoveLeft(LifeCommandBar *self) {
    ListCursor_MoveLeft((u8 *)self + self->level * 0x6c + 0xE4);
    if (ListCursor_DidMove((u8 *)self + self->level * 0x6c + 0xE4) == 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (ListCursor_DidWrap((u8 *)self + self->level * 0x6c + 0xE4) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    }
    LifeCommandBar_Draw((u8 *)self);
}

/* Moves one option to the right in the present row. */
void LifeCommandBar_MoveRight(LifeCommandBar *self) {
    ListCursor_MoveRight((u8 *)self + self->level * 0x6c + 0xE4);
    if (ListCursor_DidMove((u8 *)self + self->level * 0x6c + 0xE4) == 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (ListCursor_DidWrap((u8 *)self + self->level * 0x6c + 0xE4) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    }
    LifeCommandBar_Draw((u8 *)self);
}

/* Puts the cursor on a given option of the main row. */
void LifeCommandBar_SelectOption(u8 *arg0, void *arg1_) {
    int arg1 = (int)arg1_;
    u8 *p = arg0;
    int i;
    for (i = 0; i < 7; i++) {
        if (arg1 == *(s32 *)(p + OFFSET_OF(LifeCommandBar, items))) {
            ListCursor_SetIndex(&((LifeCommandBar *)arg0)->cursorE4, i);
            return;
        }
        p += 8;
    }
}

/* Tells if the cursor is in the main row or in the small one below. */
s32 LifeCommandBar_GetLevel(LifeCommandBar *self) {
    return self->level;
}

/* Tells the option chosen in the present row. */
u32 LifeCommandBar_GetChosen(LifeCommandBar *self) {
    int n = ListCursor_GetIndex((u8 *)self + self->level * 0x6c + 0xE4);
    return *(s32 *)((u32)((u8 *)self + self->level * 0x38) + n * 8 + 0x1BC);
}

/* Tells which button of the main row is under the cursor. */
int LifeCommandBar_GetMainOption(LifeCommandBar *self) {
    return *(s32 *)((u8 *)self + ListCursor_GetIndex((u8 *)self + self->level * 0x6c + 0xE4) * 8 + OFFSET_OF(LifeCommandBar, items));
}

/* Counts the options of a row. */
int LifeCommandBar_CountOptions(u8 *arg0, int arg1) {
    u8 *p = arg0 + arg1 * 0x38;
    int n = 0;
    if (((LifeCommandBar *)arg0)->items[arg1].unk0 != -1) n++;
    if (((LifeCommandBar *)arg0)->items[arg1].unk8 != -1) n++;
    if (((LifeCommandBar *)arg0)->items[arg1].unk10 != -1) n++;
    if (((LifeCommandBar *)arg0)->items[arg1].unk18 != -1) n++;
    if (((LifeCommandBar *)arg0)->items[arg1].unk20 != -1) n++;
    if (((LifeCommandBar *)arg0)->items[arg1].unk28 != -1) n++;
    if (((LifeCommandBar *)arg0)->items[arg1].unk30 != -1) n++;
    return n;
}

#pragma cplusplus on
/* Creates the box with the numbers of the player at the top of the home screen. */
extern "C" void *LifePlayerBox_New(void *arg0, void *arg1) {
    void *obj = Memory_New(0x630);
    if (obj != 0) {
        obj = LifePlayerBox_Create(obj);
    }
    if (obj == 0) {
        return 0;
    }
    Screen_AttachNode(obj, arg0);
    ((VObj3C *)obj)->vf3C(arg1);
    return obj;
}

extern "C" void Pane_Update(void *);
extern "C" void Pane_Draw(void *);
extern "C" void Pane_UpdateMatrix(void *);
void *lbl_1_data_13C578[16] = {
    0, 0, (void *)LifeCommandBar_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)LifeCommandBar_Build
};
