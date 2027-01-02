/* SearchChoiceNodeList, PlayerSearchChoiceList and SearchChoiceNodeListIter. Code from 0x59F97C to 0x5A06C4 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "game/roster/block_list.h"
#include "engine/file/files.h"
#include "engine/2d/update_task.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/season/menu/season_player_edit.h"
#include "game/season/search_session_and_feats.h"
#include "game/ui/stretch_frame.h"
#include "game/ui/batter_grade_row.h"
#include "game/ui/panel.h"

/* Player Search Choice List: 0xC20 bytes. */
typedef struct PlayerSearchChoiceList {
    /* 000 */ void *vtable;
    u8 pad4[0x8AC];
    /* 8B0 */ void *unk8B0;
    /* 08B4 */ u8 obj8B4[0x120];
    /* 09D4 */ u8 obj9D4[0x120];
    /* 0AF4 */ u8 objAF4[0x120];
    /* 0C14 */ u8 objC14[0x8];
    /* C1C */ s32 unkC1C;
} PlayerSearchChoiceList;

/* Search Choice Node List: 0x10C bytes. */
typedef struct SearchChoiceNodeList {
    /* 000 */ void *vtable;
    /* 004 */ s32 unk4;
    /* 008 */ s32 unk8;
    /* 00C */ s32 unkC;
    /* 0010 */ u8 obj10[0x4];
    /* 014 */ void *unk14;
    /* 018 */ void *unk18;
    u8 pad1C[0xF0];
    /* 010C */ u8 pad10C[0x10];
    /* 011C */ u32 unk11C;
} SearchChoiceNodeList;

extern void *lbl_1_data_14D9F0[];
extern void *lbl_1_data_14DA60[];
void *memset(void *, int, u32);
void ScrollList_Create(void *, s32);
void *CardEntryList_Create(void *);
void *PlayerSearchChoiceList_Create(void *, void *);
void *SearchChoiceNodeList_Create(void *);
void *SearchChoiceNodeList_Init(void *);
int SearchChoiceNodeList_Append();
void *SearchChoiceNodeList_DestroyBase(void *, int);
#pragma cplusplus on
class VObj59F97C {
public:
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
    virtual void vf3C();
    virtual void vf40(void *);
};
extern "C" void *PlayerSearchChoiceList_New(void *arg0, void *arg1, void *arg2) {
    VObj59F97C *p;
    void *obj = Memory_New(0xC20);
    if (obj != 0) {
        obj = PlayerSearchChoiceList_Create(obj, arg2);
    }
    p = (VObj59F97C *)obj;
    if (p != 0) {
        p = (VObj59F97C *)Task_Start(p, arg0, -1);
        if (p != 0) {
            p->vf40(arg1);
        }
    }
    return p;
}
#pragma cplusplus reset

void *PlayerSearchChoiceList_Create(void *arg0, void *arg1) {
    ScrollList_Create(arg0, 0);
    ((PlayerSearchChoiceList *)arg0)->unk8B0 = arg1;
    ((PlayerSearchChoiceList *)arg0)->vtable = ((u8 *)lbl_1_data_14D9F0);
    CardEntryList_Create(((PlayerSearchChoiceList *)arg0)->obj8B4);
    SearchChoiceNodeList_Create(((PlayerSearchChoiceList *)arg0)->obj9D4);
    SearchChoiceNodeList_Create(((PlayerSearchChoiceList *)arg0)->objAF4);
    ((PlayerSearchChoiceList *)arg0)->unkC1C = 0;
    memset(((PlayerSearchChoiceList *)arg0)->objC14, 0, 8);
    return arg0;
}

void *SearchChoiceNodeList_Create(void *arg0) {
    ((SearchChoiceNodeList *)arg0)->unk11C = (u32)((u8 *)lbl_1_data_14DA60);
    SearchChoiceNodeList_Init(arg0);
    return arg0;
}

void *SearchChoiceNodeList_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        SearchChoiceNodeList_DestroyBase(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
struct Pair8_59FB24 { s32 a, b; };
struct VObj59FB24 {
    virtual ~VObj59FB24();
};
struct Obj59FB24 {
    void *vtbl;
    u8 pad4[0x8b0];
    u8 m8B4[0x120];
    u8 m9D4[0x120];
    u8 mAF4[0x120];
    VObj59FB24 *mC14[2];
    VObj59FB24 *mC1C;
};
extern "C" {
    void SearchChoiceNodeList_Begin(void *, u32);
    s32 *SearchChoiceNodeListIter_Get(void *);
    void SearchChoiceNodeListIter_Next(s32 *);
    void SearchChoiceNodeList_End(void *, int *);
    int SearchChoiceNodeListIter_NotEqual(void *, void *);
    void *CardEntryList_Destroy(void *, s32);
    void *ScrollList_Destroy(void *, s32);
}
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma use_lmw_stmw on
#pragma dont_inline on
extern "C" void *PlayerSearchChoiceList_Destroy(Obj59FB24 *arg0, s32 arg1) {
    Pair8_59FB24 it1, it2;
    Pair8_59FB24 end1, end2;

    if (arg0 != 0) {
        arg0->vtbl = ((u8 *)lbl_1_data_14D9F0);

        SearchChoiceNodeList_Begin(&it1, (u32)arg0->m9D4);
        while (SearchChoiceNodeList_End(&end1, (int *)arg0->m9D4), SearchChoiceNodeListIter_NotEqual(&it1, &end1)) {
            if (*(VObj59FB24 **)SearchChoiceNodeListIter_Get(&it1) != 0) {
                delete *(VObj59FB24 **)SearchChoiceNodeListIter_Get(&it1);
                *(VObj59FB24 **)SearchChoiceNodeListIter_Get(&it1) = 0;
            }
            SearchChoiceNodeListIter_Next((s32 *)&it1);
        }

        SearchChoiceNodeList_Begin(&it2, (u32)arg0->mAF4);
        while (SearchChoiceNodeList_End(&end2, (int *)arg0->mAF4), SearchChoiceNodeListIter_NotEqual(&it2, &end2)) {
            if (*(VObj59FB24 **)SearchChoiceNodeListIter_Get(&it2) != 0) {
                delete *(VObj59FB24 **)SearchChoiceNodeListIter_Get(&it2);
                *(VObj59FB24 **)SearchChoiceNodeListIter_Get(&it2) = 0;
            }
            SearchChoiceNodeListIter_Next((s32 *)&it2);
        }

        {
            s32 off, i;
            for (i = 0, off = 0; i < 2; i++, off += 4) {
                if (*(VObj59FB24 * *)(((PlayerSearchChoiceList *)arg0)->objC14 + off) != 0) {
                    delete *(VObj59FB24 **)(((PlayerSearchChoiceList *)arg0)->objC14 + off);
                    *(VObj59FB24 * *)(((PlayerSearchChoiceList *)arg0)->objC14 + off) = 0;
                }
            }
        }

        if (arg0->mC1C != 0) {
            delete arg0->mC1C;
            arg0->mC1C = 0;
        }

        SearchChoiceNodeList_Destroy(arg0->mAF4, -1);
        SearchChoiceNodeList_Destroy(arg0->m9D4, -1);
        CardEntryList_Destroy(arg0->m8B4, -1);
        ScrollList_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset

int SearchChoiceNodeListIter_Equal(void *, void *);
int SearchChoiceNodeListIter_NotEqual(void *arg0, void *arg1) {
    return !SearchChoiceNodeListIter_Equal(arg0, arg1);
}

typedef struct SearchChoiceNodeListIter {
    /* 0000 */ s32 unk0;
    /* 0004 */ u32 unk4;
} SearchChoiceNodeListIter;
int SearchChoiceNodeListIter_Equal(void *arg0, void *arg1) {
    u32 first = ((SearchChoiceNodeListIter *)arg0)->unk4;
    int result = 0;
    if (first == *(u32 *)((u8 *)arg1 + 4) &&
        *(u32 *)arg0 == *(u32 *)arg1) {
        result = 1;
    }
    return result;
}

void SearchChoiceNodeListIter_Init(void *arg0, s32 arg1, s32 arg2);
void SearchChoiceNodeList_Begin(void *arg0, u32 arg1) {
    SearchChoiceNodeListIter_Init(arg0, 0, arg1);
}

void SearchChoiceNodeListIter_Init(void *arg0, s32 arg1, s32 arg2) {
    ((SearchChoiceNodeListIter *)arg0)->unk0 = arg1;
    *(s32 *)&((SearchChoiceNodeListIter *)arg0)->unk4 = arg2;
}

s32 *SearchChoiceNodeList_GetAt(void *, u32);
s32 *SearchChoiceNodeListIter_Get(void *arg0) {
    register void *base = arg0;
    register void *field = ((void *)((SearchChoiceNodeListIter *)arg0)->unk4);
    register u32 value = *(u32 *)base;
    return SearchChoiceNodeList_GetAt(field, value);
}

void SearchChoiceNodeListIter_Next(s32 *arg0) {
    *arg0 += 1;
}

int SearchChoiceNodeList_GetSize(int *arg0);
#pragma dont_inline on
void SearchChoiceNodeList_End(void *arg0, int *arg1) {
    SearchChoiceNodeListIter_Init(arg0, SearchChoiceNodeList_GetSize(arg1), (s32)arg1);
}
#pragma dont_inline reset

int SearchChoiceNodeList_GetCount(int *arg0);
int SearchChoiceNodeList_GetSize(int *arg0) {
    return SearchChoiceNodeList_GetCount(arg0);
}

void PlayerSearchChoiceList_BuildRows(void *);
void ScrollList_Build(void *);
void PlayerSearchChoiceList_Build(void *arg0) {
    ScrollList_Build(arg0);
    PlayerSearchChoiceList_BuildRows(arg0);
}
#pragma cplusplus on
extern "C" int SearchChoiceNodeList_Add(void *arg0, void *arg1);
#pragma cplusplus reset
#pragma cplusplus on
extern "C" s32 *SearchChoiceNodeList_Get(void *arg0, u32 arg1);
#pragma cplusplus reset
#pragma cplusplus on
s32 pictures59FE3C[4] = {
    0x4007CE50, 0x4007D058, 0x4007CF54, 0x4007D15C,
};
s32 namePicture59FE3C = 0x4007D260;
s32 lbl_1_data_14D740[14] = {
    0x40003A38, 0x40003A80, 0x40003AC8, 0x40003B10, 0x40003B58, 0x40003BA0,
    0x40003BE8, 0x40003C30, 0x40003C78, 0x40003CC0, 0x40003D08, 0x40003D50,
    0x40003D98, 0x400037B4,
};
s32 lbl_1_data_14D778[13] = {
    0x40003DE0, 0x40003E28, 0x40003E70, 0x40003EB8, 0x40003F48, 0x40003F00,
    0x40004020, 0x40003FD8, 0x40003F90, 0x40004068, 0x400040B0, 0x400040F8,
    0x400037B4,
};
s32 lbl_1_data_14D7AC[3] = {
    0x4000420C, 0x400041C4, 0x400037B4,
};
s32 lbl_1_data_14D7B8[25] = {
    0x40004380, 0x400043C8, 0x40004410, 0x40004458, 0x400049F8, 0x40004A40,
    0x40004608, 0x40004698, 0x400046E0, 0x40004578, 0x400045C0, 0x40004848,
    0x40004890, 0x400048D8, 0x40004920, 0x40004968, 0x400049B0, 0x40004728,
    0x40004770, 0x400047B8, 0x400044A0, 0x400044E8, 0x40004530, 0x40004800,
    0x400037B4,
};
s32 lbl_1_data_14D820[4] = {
    0x40004AD0, 0x40004B60, 0x40004BA8, 0x400037B4,
};
s32 lbl_1_data_14D830[3] = {
    0x40004BF0, 0x40004C38, 0x400037B4,
};
s32 lbl_1_data_14D840[4] = {
    0x4000427C, 0x400042C4, 0x4000430C, 0x400037B4,
};
s32 lbl_1_data_14D850[3] = {
    0x40004D20, 0x40004D68, 0x400037B4,
};
s32 lbl_1_data_14D860[4] = {
    0x40004DF8, 0x40004E40, 0x40004DB0, 0x400037B4,
};
s32 lbl_1_data_14D870[3] = {
    0x40004E88, 0x40004ED0, 0x400037B4,
};
s32 lbl_1_data_14D87C[1] = { 0x400037B4 };
s32 lbl_1_data_14D880[1] = { 0x400037B4 };
s32 *textsOf59FE3C[27] = {
    lbl_1_data_14D740, lbl_1_data_14D778, lbl_1_data_14D880, lbl_1_data_14D7AC, 0,
    0, 0, lbl_1_data_14D830, 0, 0,
    0, lbl_1_data_14D7B8, lbl_1_data_14D7B8, lbl_1_data_14D820, lbl_1_data_14D840,
    lbl_1_data_14D87C, 0, 0, 0, 0,
    0, 0, 0, 0, lbl_1_data_14D850,
    lbl_1_data_14D860, lbl_1_data_14D870,
};
s32 countOf59FE3C[27] = {
    14, 13, 0, 3, 0, 0,
    0, 3, 0, 0, 0, 25,
    25, 4, 4, 0, 0, 0,
    0, 0, 0, 0, 0, 0,
    3, 4, 3,
};
s32 placeOf59FE3C[27] = {
    0x4007C95C, 0x4007C960, 0x4007C964, 0x4007C984, 0, 0,
    0, 0x4007C970, 0, 0, 0, 0x4007C968,
    0x4007C968, 0x4007C96C, 0x4007C974, 0, 0, 0,
    0, 0, 0, 0, 0, 0,
    0x4007C980, 0x4007C97C, 0x4007C978,
};
s32 rowPlace59FE3C[2] = {
    0x4007C948, 0x4007C94C,
};
s32 lastPlace59FE3C = 0x4007C958;
s32 namePlace59FE3C[2] = {
    0x4007C950, 0x4007C954,
};
s32 cursorPlace59FE3C[2] = {
    0x4007C940, 0x4007C944,
};
s32 helpPlace59FE3C[2] = {
    0x4007C988, 0x4007C98C,
};
struct VecBase59FE3C { f32 x, y, z, w; VecBase59FE3C() {} };
typedef VecBase59FE3C Vec59FE3C __attribute__((aligned(16)));
struct Rect59FE3C {
    f32 left, top, right, bottom;
};
struct Colors59FE3C { s32 value[4]; };
class Sprite59FE3C {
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
    virtual void v38();
    virtual void v3C();
    virtual void SetWidth(f32);
    virtual void SetHeight(f32);
};
struct Screen59FE3C {
    u8 pad0[0x8B0];
    s32 kind;
    u8 flags[0x120];
    u8 rows[0x120];
    u8 names[0x120];
    Sprite59FE3C *cursor[2];
    void *panel;
};
extern "C" {
extern Colors59FE3C gSearchChoiceCursorSize;
extern const s32 lbl_1_rodata_3C470[4];
s32 PlayerSearch_GetFilterGroup(s32);
Vec59FE3C SeasonLayout_GetPicturePosition(s32, s32);
Rect59FE3C SeasonLayout_GetIntegerBounds(s32, s32, s32);
void *ScrollListBase_GetBackNode(void *);
void Pane_SetPos(void *, void *);
s32 Rect_GetWidth(void *);
s32 Rect_GetHeight(void *);
void Panel_SetPalette(void *, s32);
void *ScrollListBase_GetRootNode(void *);
void CursorFrame_SetSizeVector(void *, Colors59FE3C);
void ScrollList_InitByIds(void *, void *, s32, s32 *, s32, s32, s32);
void *ScrollListBase_GetContentNode(void *);
void *Window_New(void *);
void Window_SetImmediateDraw(void *, s32);
void Window_AddText(void *, s32, s32, s32, s32);
void Window_AddPictureAtXY(void *, s32, s32, s16, s16);
void Window_FlushBatch(void *);
void CardEntryList_Add(void *, const s32 &);
void ScrollListBase_AddRowNode(void *, void *, s32);
void ScrollListBase_AddScrollBarByIds(void *, s32, s32 *, s32);
}
/* the marks beside the first row and the rows in between */
static inline BOOL IsMarked59FE3C(const Screen59FE3C *self, s32 i, s32 count) {
    if (PlayerSearch_GetMode(SearchSession_Get()) == 5 && self->kind == 1 && i != 0 && i != count - 1) return 1;
    if (PlayerSearch_GetMode(SearchSession_Get()) == 6 && self->kind == 1 && i == 0) return 1;
    return 0;
}
/* Creates the cursor, the panel and the rows of the list. */
#define self ((Screen59FE3C *)arg0)
extern "C" void ScrollListBase_ClearCustomSteps(void *);
extern "C" void ScrollListBase_Init(u8 *, void *, s32);
extern "C" void ScrollListBase_InitClip(u8 *, s32);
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
extern "C" void ScrollList_Update(void *);
extern "C" void fn_1_54566C(void *);
extern "C" void fn_1_546FE4(void *);
extern "C" void fn_1_547984(void);
extern "C" void *SearchChoiceNodeList_DestroyBlock(void *, s32);
const s32 lbl_1_rodata_3C470[4] = { 0, 2, 3, 4 };

extern "C" void PlayerSearchChoiceList_BuildRows(void *arg0) {
    s32 picture = PlayerSearch_GetFilterGroup(self->kind);
    for (s32 i = 0; i < 2; i++) {
        self->cursor[i] = (Sprite59FE3C *)Screen_CreatePanel(ScrollListBase_GetBackNode(self), 0);
        Pane_SetRoot(self->cursor[i], 0);
        Pane_SetPos(self->cursor[i], &SeasonLayout_GetPicturePosition(FILE_season_search_search, cursorPlace59FE3C[0]));
        self->cursor[i]->SetWidth(Rect_GetWidth(&SeasonLayout_GetIntegerBounds(FILE_season_search_search,
            cursorPlace59FE3C[0], cursorPlace59FE3C[1])));
        self->cursor[i]->SetHeight(Rect_GetHeight(&SeasonLayout_GetIntegerBounds(FILE_season_search_search,
            cursorPlace59FE3C[0], cursorPlace59FE3C[1])));
        Panel_SetPalette(self->cursor[i], lbl_1_rodata_3C470[picture]);
    }
    self->panel = CursorFrame_New(ScrollListBase_GetRootNode(self), 0);
    Pane_SetRoot(self->panel, 0);
    CursorFrame_SetSizeVector(self->panel, gSearchChoiceCursorSize);
    s32 count = countOf59FE3C[self->kind];
    ScrollList_InitByIds(self, self->panel, FILE_season_search_search, namePlace59FE3C, 9, count, 1);
    for (s32 i = 0; i < count; i++) {
        s32 x, y;
        s32 *texts;
        if (i == count - 1) {
            x = (s32)SeasonLayout_GetPicturePosition(FILE_season_search_search, lastPlace59FE3C).x;
            y = (s32)SeasonLayout_GetPicturePosition(FILE_season_search_search, lastPlace59FE3C).y;
            texts = textsOf59FE3C[self->kind];
        } else {
            x = (s32)SeasonLayout_GetPicturePosition(FILE_season_search_search, placeOf59FE3C[self->kind]).x;
            y = (s32)SeasonLayout_GetPicturePosition(FILE_season_search_search, placeOf59FE3C[self->kind]).y;
            texts = textsOf59FE3C[self->kind];
        }
        Vec59FE3C place = SeasonLayout_GetPicturePosition(FILE_season_search_search, rowPlace59FE3C[0]);
        place.y += i * Rect_GetHeight(&SeasonLayout_GetIntegerBounds(FILE_season_search_search, rowPlace59FE3C[0], rowPlace59FE3C[1]));
        Sprite59FE3C *sprite = (Sprite59FE3C *)Window_New(ScrollListBase_GetContentNode(self));
        Pane_SetRoot(sprite, 0);
        Window_SetImmediateDraw(sprite, 0);
        Window_AddText(sprite, FILE_season_search_search, pictures59FE3C[picture], 0, 0);
        if (texts != 0)
            Window_AddPictureAtXY(sprite, FILE_season_search_search, texts[i], x, y);
        Window_FlushBatch(sprite);
        Pane_SetPos(sprite, &place);
        SearchChoiceNodeList_Add(self->rows, &sprite);
        Math_CopyVec4_F118(&place, &SeasonLayout_GetPicturePosition(FILE_season_search_search, namePlace59FE3C[0]));
        place.y += i * Rect_GetHeight(&SeasonLayout_GetIntegerBounds(FILE_season_search_search, namePlace59FE3C[0], namePlace59FE3C[1]));
        sprite = (Sprite59FE3C *)Window_New(ScrollListBase_GetContentNode(self));
        Pane_SetRoot(sprite, 0);
        Window_AddText(sprite, FILE_season_search_search, namePicture59FE3C, 0, 0);
        Pane_SetPos(sprite, &place);
        BOOL shown = IsMarked59FE3C(self, i, count);
        CardEntryList_Add(self->flags, shown);
        sprite->Show(shown);
        SearchChoiceNodeList_Add(self->names, &sprite);
        ScrollListBase_AddRowNode(self, (void *)*SearchChoiceNodeList_Get(self->rows, i), 0);
    }
    ScrollListBase_AddScrollBarByIds(self, FILE_season_search_search, helpPlace59FE3C, 1);
}
#undef self
#pragma cplusplus reset


int SearchChoiceNodeList_Add(void *arg0, void *arg1) {
    return SearchChoiceNodeList_Append(arg0, arg1);
}

extern void *lbl_1_data_14DACC[];
s32 *SearchChoiceNodeList_GetAt(void *, u32);
s32 *SearchChoiceNodeList_Get(void *arg0, u32 arg1) {
    return SearchChoiceNodeList_GetAt(arg0, arg1);
}

void *SearchChoiceNodeList_Init(void *);
void *SearchChoiceNodeList_InitBlock(void *);
void *SearchChoiceNodeList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_14DACC);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    SearchChoiceNodeList_InitBlock(((SearchChoiceNodeList *)arg0)->obj10);
    return arg0;
}

int SearchChoiceNodeList_Clear(SearchChoiceNodeList *);
void *SearchChoiceNodeList_DestroyBlock(void *, s32);
void *SearchChoiceNodeList_DestroyBase(void *arg0, int arg1) {
    if (arg0 != 0) {
        ((SearchChoiceNodeList *)arg0)->vtable = ((u8 *)lbl_1_data_14DACC);
        SearchChoiceNodeList_Clear(arg0);
        *(int *)(((char *)((SearchChoiceNodeList *)arg0)->unk18) + 4) = 0;
        *(int *)((u8 *)&((SearchChoiceNodeList *)arg0)->unk18) = 0;
        SearchChoiceNodeList_DestroyBlock(((SearchChoiceNodeList *)arg0)->obj10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

int SearchChoiceNodeList_AddBlock(void *arg0);
int SearchChoiceNodeList_Append(s32 *__restrict arg0, s32 *__restrict arg1) {
    s32 n;
    s32 t;
    ((s32 *)arg0[6])[arg0[3] + 3] = *arg1;
    n = arg0[3];
    t = arg0[1];
    arg0[3] = n + 1;
    arg0[1] = t + 1;
    if (arg0[3] >= 0x40) {
        SearchChoiceNodeList_AddBlock(arg0);
    }
    return 1;
}

s32 *SearchChoiceNodeList_GetAt(void *arg0, u32 arg1) {
    u32 n = arg1 >> 6;
    u32 off = arg1 & 0x3F;
    char *node = (char *)arg0 + OFFSET_OF(SearchChoiceNodeList, obj10);
    u32 i;
    for (i = 0; i < n; i++) {
        node = (char *)((ListBlock *)node)->next;
    }
    return (s32 *)(node + off * 4 + OFFSET_OF(ListBlock, items));
}

int SearchChoiceNodeList_GetCount(int* arg0) { return arg0[1]; }

#pragma cplusplus on
class VObj5A0514 {
public:
    virtual void vf08(int);
};
extern "C" int SearchChoiceNodeList_Clear(SearchChoiceNodeList *self) {
    VObj5A0514 *p;
    *(s32 *)(((char *)((SearchChoiceNodeList *)self)->unk18) + 4) = 0;
    *(s32 *)((u8 *)&((SearchChoiceNodeList *)self)->unk18) = 0;
    p = ((VObj5A0514 *)((SearchChoiceNodeList *)self)->unk14);
    if (p != 0) {
        p->vf08(1);
    }
    self->unk18 = ((SearchChoiceNodeList *)self)->obj10;
    self->unk14 = ((SearchChoiceNodeList *)self)->obj10;
    self->unk4 = 0;
    self->unk8 = 1;
    self->unkC = 0;
    return 1;
}
#pragma cplusplus reset

int SearchChoiceNodeList_AddBlock(void *arg0) {
    SearchChoiceNodeList *self = (SearchChoiceNodeList *)arg0;
    void *node = (void *)Memory_NewInHeap(0x10c, 1);
    if (node != 0) {
        node = SearchChoiceNodeList_InitBlock(node);
    }
    if (node == 0) {
        return 0;
    }
    (*(void **)&((ListBlock *)node)->prev) = self->unk18;
    (*(void **)&((ListBlock *)node)->next) = ((SearchChoiceNodeList *)self)->obj10;
    *(void **)((char *)self->unk18 + 4) = node;
    self->unk18 = node;
    self->unk8 += 1;
    self->unkC = 0;
    return 1;
}

extern void *lbl_1_data_14DAD8[];
void *SearchChoiceNodeList_InitBlock(void *arg0) {
    SearchChoiceNodeList *self = (SearchChoiceNodeList *)arg0;
    self->vtable = ((u32 *)lbl_1_data_14DAD8);
    self->unk8 = (s32)self;
    self->unk4 = (s32)self;
    return self;
}
#pragma cplusplus on
class VObj5A0638 {
public:
    virtual ~VObj5A0638();
};
extern "C" void *SearchChoiceNodeList_DestroyBlock(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObj5A0638 *p;
        ((SearchChoiceNodeList *)arg0)->vtable = ((u32 *)lbl_1_data_14DAD8);
        p = *(VObj5A0638 **)((u8 *)&((SearchChoiceNodeList *)arg0)->unk4);
        if (p != 0) {
            delete p;
            *(VObj5A0638 **)((u8 *)&((SearchChoiceNodeList *)arg0)->unk4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

void *lbl_1_data_14D9F0[28] = {
    0, 0, (void *)PlayerSearchChoiceList_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)ScrollList_Update,
    (void *)fn_1_547984, (void *)ScrollListBase_ClearCustomSteps, (void *)ScrollList_Relayout,
    (void *)ScrollListBase_InitClip, (void *)ScrollListBase_SetPosition, (void *)ScrollListBase_SetVisible,
    (void *)ScrollList_SetInputActive, (void *)ScrollListBase_IsActive, (void *)ScrollList_IsCursorActive,
    (void *)ScrollList_IsSliding, (void *)PlayerSearchChoiceList_Build, (void *)fn_1_54566C, (void *)ScrollListBase_Init,
    (void *)ScrollList_GetMovedFlag, (void *)ScrollList_SetCursorActive, (void *)ScrollList_IsFocusedObject,
    (void *)fn_1_546FE4, (void *)ScrollList_SetPageCurrent, (void *)ScrollList_SetPageTotal, 0, 0, 0
};
void *lbl_1_data_14DA60[27] = {
    0, 0, (void *)SearchChoiceNodeList_Destroy, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
void *lbl_1_data_14DACC[3] = { 0, 0, (void *)SearchChoiceNodeList_DestroyBase };
void *lbl_1_data_14DAD8[22] = { 0, 0, (void *)SearchChoiceNodeList_DestroyBlock, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
