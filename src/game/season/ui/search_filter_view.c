/* SearchFilterPictureList, SearchFilterNumberList and SearchFilterGradeList. Code from 0x59BC14 to 0x59DE14 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "game/roster/block_list.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/season/types.h"
#include "engine/2d/picture.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/roster/pitch_chart.h"
#include "game/ui/label_and_slides.h"
#include "game/ui/number_text.h"
#include "game/ui/page_scroll_list.h"
#include "game/ui/scroll_window.h"
#include "game/season/menu/season_team_voice_menu.h"

/* Search Filter Grade List: 0x14 bytes. */
typedef struct SearchFilterGradeList {
    /* 00 */ void *vtable;
    /* 04 */ s32 unk4;
    /* 08 */ s32 unk8;
    /* 0C */ s32 unkC;
    /* 0010 */ u8 obj10[0x4];
    /* 0014 */ void *unk14;
    /* 0018 */ void *unk18;
    /* 001C */ u8 pad1C[0x8];
    /* 0024 */ u32 unk24;
} SearchFilterGradeList;

/* Search Filter Number List: 0x14 bytes. */
typedef struct SearchFilterNumberList {
    /* 00 */ void *vtable;
    /* 04 */ s32 unk4;
    /* 08 */ s32 unk8;
    /* 0C */ s32 unkC;
    /* 0010 */ u8 obj10[0x4];
    /* 0014 */ void *unk14;
    /* 0018 */ void *unk18;
    /* 001C */ u8 pad1C[0x8];
    /* 0024 */ u32 unk24;
} SearchFilterNumberList;

/* Search Filter Picture List: 0x24 bytes. */
typedef struct SearchFilterPictureList {
    /* 00 */ void *vtable;
    /* 04 */ s32 unk4;
    /* 08 */ s32 unk8;
    /* 0C */ s32 unkC;
    /* 0010 */ u8 obj10[0x4];
    /* 14 */ void *unk14;
    /* 18 */ void *unk18;
    u8 pad1C[0x8];
    /* 0024 */ u8 pad24[0x10];
    /* 0034 */ u32 unk34;
} SearchFilterPictureList;
/* .rodata 0x3BFB8..0x3C030: per-level thresholds and bonuses (start of this file's .rodata) */
extern void ScrollNodeList_Begin(void *, void *);

extern void SeasonLayout_GetPicturePosition(void *, void *, s32);
extern void Pane_SetPos(void *, void *);
static inline void push59B9D4(int *s, int v) {
    *(int *)((char *)s[6] + s[3] * 4 + 0xc) = v;
    s[1]++;
    s[3]++;
}

#pragma cplusplus on
struct Unk59DC40Cls {
    virtual ~Unk59DC40Cls();
};
#pragma cplusplus reset

extern int SearchFilterNumberList_AddBlock(void *);
extern int SearchFilterGradeList_AddBlock(void *);

extern void Pane_SetPos(void *, void *);
void SearchFilterPictureListIter_Init(void *, s32, s32);
void SearchFilterNumberListIter_Init(void *, s32, s32);
void *SearchFilterPictureList_Init(void *);
void *SearchFilterNumberList_Init(void *);
void *SearchFilterPictureList_Create(void *);
void *SearchFilterView_Create(void *);
void *SearchFilterNumberList_Create(void *);
void *SearchFilterGradeList_Create(void *);
void *SearchFilterGradeList_Init(void *);
extern void *lbl_1_data_14D498[];
extern void *lbl_1_data_14D4A4[];
extern void *lbl_1_data_14D458[];

#pragma cplusplus on
class Unk59BC14 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual Unk59BC14 *vf20(void *, int);
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C(void *);
};

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

extern s32 Node_IsVisible(void *);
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

extern void *lbl_1_data_14D4B0[];

#pragma cplusplus on

extern "C" void *SearchFilterView_New(void *arg0, void *arg1) {
    Unk59BC14 *p;
    void *obj = Memory_New(0x170);
    if (obj != 0) {
        obj = SearchFilterView_Create(obj);
    }
    p = (Unk59BC14 *)obj;
    if (p != 0) {
        p = p->vf20(arg0, -1);
        if (p != 0) {
            p->vf3C(arg1);
        }
    }
    return p;
}
#pragma cplusplus reset

typedef struct SearchFilterView {
    /* 0000 */ u8 pad0[0xE4];
    /* 00E4 */ u8 objE4[0x38];
    /* 011C */ u8 obj11C[0x28];
    /* 0144 */ u8 obj144[0x28];
    /* 016C */ s32 unk16C;
} SearchFilterView;
void *SearchFilterView_Create(void *arg0) {
    Pane_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_14D458);
    SearchFilterPictureList_Create(((SearchFilterView *)arg0)->objE4);
    SearchFilterNumberList_Create(((SearchFilterView *)arg0)->obj11C);
    SearchFilterGradeList_Create(((SearchFilterView *)arg0)->obj144);
    ((SearchFilterView *)arg0)->unk16C = 0;
    return arg0;
}

void *SearchFilterPictureList_Create(void *arg0) {
    ((SearchFilterPictureList *)arg0)->unk34 = (u32)((u8 *)lbl_1_data_14D498);
    SearchFilterPictureList_Init(arg0);
    return arg0;
}

void *SearchFilterPictureList_DestroyBase(void *, int);
void *SearchFilterPictureList_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        SearchFilterPictureList_DestroyBase(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void *SearchFilterNumberList_Create(void *arg0) {
    ((SearchFilterNumberList *)arg0)->unk24 = (u32)((u8 *)lbl_1_data_14D4A4);
    SearchFilterNumberList_Init(arg0);
    return arg0;
}

void *SearchFilterNumberList_DestroyBase(void *, int);
void *SearchFilterNumberList_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        SearchFilterNumberList_DestroyBase(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void *SearchFilterGradeList_Create(void *arg0) {
    ((SearchFilterGradeList *)arg0)->unk24 = (u32)((u8 *)lbl_1_data_14D4B0);
    SearchFilterGradeList_Init(arg0);
    return arg0;
}

void *SearchFilterGradeList_DestroyBase(void *, int);
void *SearchFilterGradeList_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        SearchFilterGradeList_DestroyBase(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
struct Pair8_59BEC4 { s32 a, b; };
struct VObj59BEC4 {
    virtual ~VObj59BEC4();
};
struct Obj59BEC4 {
    void *vtbl;
    u8 pad4[0xE0];
    u8 mE4[0x38];
    u8 m11C[0x28];
    u8 m144[0x28];
    VObj59BEC4 *m16C;
};
extern "C" {
    int SearchFilterPictureListIter_NotEqual(void *, void *);
    int SearchFilterNumberListIter_NotEqual(void *, void *);
    int SearchFilterGradeListIter_NotEqual(void *, void *);
    void SearchFilterPictureList_Begin(void *, s32);
    void *SearchFilterPictureListIter_Get(void *);
    void SearchFilterPictureListIter_Next(s32 *);
    void SearchFilterPictureList_End(void *, int *);
    void SearchFilterNumberList_Begin(void *, s32);
    void *SearchFilterNumberListIter_Get(void *);
    void SearchFilterNumberListIter_Next(s32 *);
    void SearchFilterNumberList_End(void *, int *);
    void SearchFilterGradeList_Begin(void *, s32);
    void *SearchFilterGradeListIter_Get(void *);
    void SearchFilterGradeListIter_Next(s32 *);
    void SearchFilterGradeList_End(void *, int *);
}
#pragma dont_inline on
extern "C" void *SearchFilterView_Destroy(Obj59BEC4 *arg0, s32 arg1) {
    Pair8_59BEC4 it1, it2, it3;
    Pair8_59BEC4 end1, end2, end3;

    if (arg0 != 0) {
        arg0->vtbl = ((u8 *)lbl_1_data_14D458);
        if (arg0->m16C != 0) {
            delete arg0->m16C;
            arg0->m16C = 0;
        }

        SearchFilterPictureList_Begin(&it1, (s32)arg0->mE4);
        while (SearchFilterPictureList_End(&end1, (int *)arg0->mE4), SearchFilterPictureListIter_NotEqual(&it1, &end1)) {
            if (*(VObj59BEC4 **)SearchFilterPictureListIter_Get(&it1) != 0) {
                delete *(VObj59BEC4 **)SearchFilterPictureListIter_Get(&it1);
                *(VObj59BEC4 **)SearchFilterPictureListIter_Get(&it1) = 0;
            }
            SearchFilterPictureListIter_Next((s32 *)&it1);
        }

        SearchFilterNumberList_Begin(&it2, (s32)arg0->m11C);
        while (SearchFilterNumberList_End(&end2, (int *)arg0->m11C), SearchFilterNumberListIter_NotEqual(&it2, &end2)) {
            if (*(VObj59BEC4 **)SearchFilterNumberListIter_Get(&it2) != 0) {
                delete *(VObj59BEC4 **)SearchFilterNumberListIter_Get(&it2);
                *(VObj59BEC4 **)SearchFilterNumberListIter_Get(&it2) = 0;
            }
            SearchFilterNumberListIter_Next((s32 *)&it2);
        }

        SearchFilterGradeList_Begin(&it3, (s32)arg0->m144);
        while (SearchFilterGradeList_End(&end3, (int *)arg0->m144), SearchFilterGradeListIter_NotEqual(&it3, &end3)) {
            if (*(VObj59BEC4 **)SearchFilterGradeListIter_Get(&it3) != 0) {
                delete *(VObj59BEC4 **)SearchFilterGradeListIter_Get(&it3);
                *(VObj59BEC4 **)SearchFilterGradeListIter_Get(&it3) = 0;
            }
            SearchFilterGradeListIter_Next((s32 *)&it3);
        }

        SearchFilterGradeList_Destroy(arg0->m144, -1);
        SearchFilterNumberList_Destroy(arg0->m11C, -1);
        SearchFilterPictureList_Destroy(arg0->mE4, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma dont_inline reset
#pragma cplusplus reset

int SearchFilterGradeListIter_Equal(void *, void *);
int SearchFilterGradeListIter_NotEqual(void *arg0, void *arg1) {
    return !SearchFilterGradeListIter_Equal(arg0, arg1);
}

typedef struct SearchFilterGradeListIter {
    /* 0000 */ s32 unk0;
    /* 0004 */ u32 unk4;
} SearchFilterGradeListIter;
int SearchFilterGradeListIter_Equal(void *arg0, void *arg1) {
    u32 first = ((SearchFilterGradeListIter *)arg0)->unk4;
    int result = 0;
    if (first == *(u32 *)((u8 *)arg1 + 4) &&
        *(u32 *)arg0 == *(u32 *)arg1) {
        result = 1;
    }
    return result;
}

int SearchFilterNumberListIter_Equal(void *, void *);
int SearchFilterNumberListIter_NotEqual(void *arg0, void *arg1) {
    return !SearchFilterNumberListIter_Equal(arg0, arg1);
}

typedef struct SearchFilterNumberListIter {
    /* 0000 */ s32 unk0;
    /* 0004 */ u32 unk4;
} SearchFilterNumberListIter;
int SearchFilterNumberListIter_Equal(void *arg0, void *arg1) {
    u32 first = ((SearchFilterNumberListIter *)arg0)->unk4;
    int result = 0;
    if (first == *(u32 *)((u8 *)arg1 + 4) &&
        *(u32 *)arg0 == *(u32 *)arg1) {
        result = 1;
    }
    return result;
}

int SearchFilterPictureListIter_Equal(void *, void *);
int SearchFilterPictureListIter_NotEqual(void *arg0, void *arg1) {
    return !SearchFilterPictureListIter_Equal(arg0, arg1);
}

typedef struct SearchFilterPictureListIter {
    /* 0000 */ s32 unk0;
    /* 0004 */ u32 unk4;
} SearchFilterPictureListIter;
int SearchFilterPictureListIter_Equal(void *arg0, void *arg1) {
    u32 first = ((SearchFilterPictureListIter *)arg0)->unk4;
    int result = 0;
    if (first == *(u32 *)((u8 *)arg1 + 4) &&
        *(u32 *)arg0 == *(u32 *)arg1) {
        result = 1;
    }
    return result;
}

void SearchFilterPictureList_Begin(void *arg0, s32 arg1) {
    SearchFilterPictureListIter_Init(arg0, 0, arg1);
}

#pragma dont_inline on
void SearchFilterPictureListIter_Init(void *arg0, s32 arg1, s32 arg2) {
    ((SearchFilterPictureListIter *)arg0)->unk0 = arg1;
    *(s32 *)&((SearchFilterPictureListIter *)arg0)->unk4 = arg2;
}
#pragma dont_inline reset

extern void *SearchFilterPictureList_GetAt(void *, void *);
void *SearchFilterPictureListIter_Get();
void *SearchFilterPictureListIter_Get(void *arg0) {
    register void *base = arg0;
    register void *field = ((void *)((SearchFilterPictureListIter *)arg0)->unk4);
    register void *value = ((void *)((SearchFilterPictureListIter *)base)->unk0);
    return SearchFilterPictureList_GetAt(field, value);
}

void SearchFilterPictureListIter_Next(s32 *arg0) {
    *arg0 += 1;
}

void SearchFilterPictureList_End(void *arg0, int *arg1) {
    SearchFilterPictureListIter_Init(arg0, SearchFilterPictureList_GetSize(arg1), (s32)arg1);
}

int SearchFilterPictureList_GetCount(int *arg0);
int SearchFilterPictureList_GetSize(int *arg0);
int SearchFilterPictureList_GetSize(int *arg0) {
    return SearchFilterPictureList_GetCount(arg0);
}

void SearchFilterNumberList_Begin(void *arg0, s32 arg1) {
    SearchFilterNumberListIter_Init(arg0, 0, arg1);
}

#pragma dont_inline on
void SearchFilterNumberListIter_Init(void *arg0, s32 arg1, s32 arg2) {
    ((SearchFilterNumberListIter *)arg0)->unk0 = arg1;
    *(s32 *)&((SearchFilterNumberListIter *)arg0)->unk4 = arg2;
}
#pragma dont_inline reset

extern void *SearchFilterNumberList_GetAt(void *, void *);
void *SearchFilterNumberListIter_Get();
void *SearchFilterNumberListIter_Get(void *arg0) {
    register void *base = arg0;
    register void *field = ((void *)((SearchFilterNumberListIter *)arg0)->unk4);
    register void *value = ((void *)((SearchFilterNumberListIter *)base)->unk0);
    return SearchFilterNumberList_GetAt(field, value);
}

void SearchFilterNumberListIter_Next(s32 *arg0) {
    *arg0 += 1;
}

int SearchFilterNumberList_GetSize(int *arg0);
int SearchFilterGradeList_GetSize(int *arg0);
void SearchFilterNumberList_End(void *arg0, int *arg1) {
    SearchFilterNumberListIter_Init(arg0, SearchFilterNumberList_GetSize(arg1), (s32)arg1);
}

int SearchFilterNumberList_GetSize(int *arg0) {
    return SearchFilterNumberList_GetCount(arg0);
}

void SearchFilterGradeListIter_Init(void *, s32, s32);
void SearchFilterGradeList_Begin(void *arg0, s32 arg1) {
    SearchFilterGradeListIter_Init(arg0, 0, arg1);
}

#pragma dont_inline on
void SearchFilterGradeListIter_Init(void *arg0, s32 arg1, s32 arg2) {
    ((SearchFilterGradeListIter *)arg0)->unk0 = arg1;
    *(s32 *)&((SearchFilterGradeListIter *)arg0)->unk4 = arg2;
}
#pragma dont_inline reset

extern void *SearchFilterGradeList_GetAt(void *, void *);
void *SearchFilterGradeListIter_Get();
void *SearchFilterGradeListIter_Get(void *arg0) {
    register void *base = arg0;
    register void *field = ((void *)((SearchFilterGradeListIter *)arg0)->unk4);
    register void *value = ((void *)((SearchFilterGradeListIter *)base)->unk0);
    return SearchFilterGradeList_GetAt(field, value);
}

void SearchFilterGradeListIter_Next(s32 *arg0) {
    *arg0 += 1;
}

void SearchFilterGradeList_End(void *arg0, int *arg1) {
    SearchFilterGradeListIter_Init(arg0, SearchFilterGradeList_GetSize(arg1), (s32)arg1);
}

extern int SearchFilterGradeList_GetCount(int *);
int SearchFilterGradeList_GetSize(int *arg0) {
    return SearchFilterGradeList_GetCount(arg0);
}
/* text and place numbers of the pages, inside the layout file 0xAFC */
static s32 sEmptyText[1] = { 0x400037B4 };
static s32 sTitlePlaces[2] = { 0x40000274, 0x40000278 };
static s32 sTextPlaces[27] = {
    0x4000027C, 0x40000280, 0, 0x40000298, 0, 0, 0, 0x40000310,
    0x4000026C, 0x40000270, 0, 0x40000350, 0x40000354, 0x40000358, 0x400002D0, 0,
    0, 0, 0, 0, 0, 0, 0x4000035C, 0x40000360,
    0x40000364, 0x40000368, 0x4000036C
};
static s32 sPageTexts0[13] = {
    0x40003A38, 0x40003A80, 0x40003AC8, 0x40003B10, 0x40003B58, 0x40003BA0, 0x40003BE8, 0x40003C30,
    0x40003C78, 0x40003CC0, 0x40003D08, 0x40003D50, 0x40003D98
};
static s32 sPageTexts1[12] = {
    0x40003DE0, 0x40003E28, 0x40003E70, 0x40003EB8, 0x40003F48, 0x40003F00, 0x40004020, 0x40003FD8,
    0x40003F90, 0x40004068, 0x400040B0, 0x400040F8
};
static s32 sPageTexts3[2] = { 0x4000420C, 0x400041C4 };
static s32 sPageTexts7[2] = { 0x40004BF0, 0x40004C38 };
static s32 sPageTexts11[24] = {
    0x40004380, 0x400043C8, 0x40004410, 0x40004458, 0x400049F8, 0x40004A40, 0x40004608, 0x40004698,
    0x400046E0, 0x40004578, 0x400045C0, 0x40004848, 0x40004890, 0x400048D8, 0x40004920, 0x40004968,
    0x400049B0, 0x40004728, 0x40004770, 0x400047B8, 0x400044A0, 0x400044E8, 0x40004530, 0x40004800
};
static s32 sPageTexts13[4] = { 0x40004AD0, 0x40004B60, 0x40004BA8, 0x40004B18 };
static s32 sPageTexts14[3] = { 0x4000427C, 0x400042C4, 0x4000430C };
static s32 sPageTexts23[1] = { 0x4000376C };
static s32 sPageTexts22[1] = { 0x4000376C };
static s32 sPageTexts24[2] = { 0x40004D20, 0x40004D68 };
static s32 sPageTexts25[3] = { 0x40004DF8, 0x40004E40, 0x40004DB0 };
static s32 sPageTexts26[2] = { 0x40004E88, 0x40004ED0 };
static s32 *sPageTexts[27] = {
    sPageTexts0, sPageTexts1, 0, sPageTexts3, 0, 0, 0,
    sPageTexts7, 0, 0, 0, sPageTexts11, sPageTexts11, sPageTexts13,
    sPageTexts14, 0, 0, 0, 0, 0, 0,
    0, sPageTexts22, sPageTexts23, sPageTexts24, sPageTexts25, sPageTexts26
};
static const s32 sNumberA[7] = { 12, 11, 10, 9, 8, 7, 6 };   /* icon of each number, pages of kind 2 */
static const s32 sNumberB[4] = { 13, 14, 15, 16 };             /* the same for kind 3, from 1 */
/* what a page shows besides its text: 0 nothing, 1 two buttons, 2 two numbers, 3 both */
static const s32 sPageKind[27] = {
    0, 0, 1, 0, 1, 1, 1, 0, 1, 2, 2, 0, 0, 0, 0, 3, 2, 2, 2, 2, 2, 2, 0, 0, 0, 0, 0
};
#pragma cplusplus on
/* one page of the help: which texts and buttons it has depends on the page */
struct Place59C3B4 { f32 x, y, z, w; } __attribute__((aligned(16)));
struct Corners59C3B4 { s32 id[2]; };   /* two places: the line and the next one */
struct Rect59C3B4 { s32 left, top, right, bottom; };
class Part59C3B4 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(s32);
};
struct Page59C3B4 {
    u8 pad0[0xE0];
    s32 page;
    s32 texts[14];         /* list of texts */
    s32 buttons[10];       /* list of buttons */
    s32 numbers[10];       /* list of numbers */
    Part59C3B4 *title;
};
extern "C" {
extern void *Picture_AddFromFile(void *, s32, s32, s32);
extern void NumberText_SetAlign(void *, s32);
extern int SearchFilterPictureList_Add(void *, const s32 *);
extern int SearchFilterNumberList_Add(void *, const s32 *);
extern int SearchFilterGradeList_Add(void *, const s32 *);
extern s32 Rect_GetHeight(void *);
extern void Window_AddText(void *, s32, u32, s32, s32);
}
#define placeOf_59C3B4(id) ((Place59C3B4 (*)(s32, s32))SeasonLayout_GetPicturePosition)(FILE_season_search_search, id)
#define rectOf_59C3B4(a, b) ((Rect59C3B4 (*)(s32, s32, s32))SeasonLayout_GetIntegerBounds)(FILE_season_search_search, a, b)
#define heightOf_59C3B4(r) ((s32 (*)(const Rect59C3B4 &))Rect_GetHeight)(r)
#define moveTo_59C3B4(p, v) ((void (*)(void *, const Place59C3B4 &))Pane_SetPos)(p, v)
/* height of a line: from the place of one text to the next one */
static inline s32 lineHeight_59C3B4(const Corners59C3B4 &corners) {
    return heightOf_59C3B4(rectOf_59C3B4(corners.id[0], corners.id[1]));
}
extern "C" void SearchFilterView_Build(void *arg0, void *arg1) {
    Page59C3B4 *self = (Page59C3B4 *)arg0;
    const Corners59C3B4 title = { { 0x40000200, 0x40000204 } };
    const s32 titleText[1] = { 0x400063F8 };
    const s32 textsC[5] = { 0x400039AC, 0x4000391C, 0x400037FC, 0x40003964, 0x4000391C };
    const s32 placesC[5] = { 0x40000284, 0x40000288, 0x4000028C, 0x40000290, 0x40000294 };
    const s32 buttonsC[2] = { 0x40000244, 0x40000248 };
    const s32 textsE[3] = { 0x400039AC, 0x400037FC, 0x40003964 };
    const s32 placesE[3] = { 0x4000029C, 0x400002A0, 0x400002A4 };
    const s32 buttonsE[2] = { 0x4000024C, 0x40000250 };
    const s32 textsF[5] = { 0x400039AC, 0x400038D4, 0x400037FC, 0x40003964, 0x400038D4 };
    const s32 placesF[5] = { 0x400002A8, 0x400002AC, 0x400002B0, 0x400002B4, 0x400002B8 };
    const s32 buttonsF[2] = { 0x40000254, 0x40000258 };
    const s32 textsG[5] = { 0x400039AC, 0x400038D4, 0x400037FC, 0x40003964, 0x400038D4 };
    const s32 placesG[5] = { 0x400002BC, 0x400002C0, 0x400002C4, 0x400002C8, 0x400002CC };
    const s32 buttonsG[2] = { 0x4000025C, 0x40000260 };
    const s32 textsP[3] = { 0x400039AC, 0x400037FC, 0x40003964 };
    const s32 placesP[5] = { 0x400002D4, 0x400002DC, 0x400002E0, 0x400002D8, 0x400002E4 };
    const s32 buttonsP[2] = { 0x40000264, 0x40000268 };
    const s32 textsQ[3] = { 0x400039AC, 0x400037FC, 0x40003964 };
    const s32 placesQ[10] = { 0x400002E8, 0x400002F0, 0x400002F4, 0x400002EC, 0x400002F8, 0x400002FC, 0x40000304, 0x40000308, 0x40000300, 0x4000030C };
    const s32 textsH[5] = { 0x400039AC, 0x40003844, 0x400037FC, 0x40003964, 0x40003844 };
    const s32 textsI[5] = { 0x400039AC, 0x4000388C, 0x400037FC, 0x40003964, 0x4000388C };
    const s32 placesI[5] = { 0x40000314, 0x40000318, 0x4000031C, 0x40000320, 0x40000324 };
    const s32 buttonsI[2] = { 0x4000026C, 0x40000270 };
    const s32 placesJ[10] = { 0x40000328, 0x40000330, 0x40000334, 0x4000032C, 0x40000338, 0x4000033C, 0x40000344, 0x40000348, 0x40000340, 0x4000034C };
    s32 row;
    self->page = (s32)arg1;
    {
        void *text = Picture_AddEmpty(self);
        SearchFilterPictureList_Add(self->texts, (s32 *)&text);
    }
    if (sPageKind[self->page] == 0) {
        void *text = Picture_AddEmpty(self);
        SearchFilterPictureList_Add(self->texts, (s32 *)&text);
    } else {
        switch (self->page) {
        case 2:
            for (s32 i = 0; i < 5; i++) {
                void *text = Picture_AddFromFile(self, FILE_season_search_search, textsC[i], placesC[i]);
                SearchFilterPictureList_Add(self->texts, (s32 *)&text);
            }
            for (s32 i = 0; i < 2; i++) {
                void *button = NumberText_Create(self, 0, 0x10);
                Pane_SetRoot(button, 0);
                NumberText_SetAlign(button, 1);
                moveTo_59C3B4(button, placeOf_59C3B4(buttonsC[i]));
                SearchFilterNumberList_Add(self->buttons, (s32 *)&button);
            }
            break;
        case 4:
            for (s32 i = 0; i < 3; i++) {
                void *text = Picture_AddFromFile(self, FILE_season_search_search, textsE[i], placesE[i]);
                SearchFilterPictureList_Add(self->texts, (s32 *)&text);
            }
            for (s32 i = 0; i < 2; i++) {
                void *button = NumberText_Create(self, 0, 0x10);
                Pane_SetRoot(button, 0);
                NumberText_SetAlign(button, 1);
                moveTo_59C3B4(button, placeOf_59C3B4(buttonsE[i]));
                SearchFilterNumberList_Add(self->buttons, (s32 *)&button);
            }
            break;
        case 5:
            for (s32 i = 0; i < 5; i++) {
                void *text = Picture_AddFromFile(self, FILE_season_search_search, textsF[i], placesF[i]);
                SearchFilterPictureList_Add(self->texts, (s32 *)&text);
            }
            for (s32 i = 0; i < 2; i++) {
                void *button = NumberText_Create(self, 0, 0x10);
                Pane_SetRoot(button, 0);
                NumberText_SetAlign(button, 1);
                moveTo_59C3B4(button, placeOf_59C3B4(buttonsF[i]));
                SearchFilterNumberList_Add(self->buttons, (s32 *)&button);
            }
            break;
        case 6:
            for (s32 i = 0; i < 5; i++) {
                void *text = Picture_AddFromFile(self, FILE_season_search_search, textsG[i], placesG[i]);
                SearchFilterPictureList_Add(self->texts, (s32 *)&text);
            }
            for (s32 i = 0; i < 2; i++) {
                void *button = NumberText_Create(self, 0, 0x10);
                Pane_SetRoot(button, 0);
                NumberText_SetAlign(button, 1);
                moveTo_59C3B4(button, placeOf_59C3B4(buttonsG[i]));
                SearchFilterNumberList_Add(self->buttons, (s32 *)&button);
            }
            break;
        case 15:
            for (s32 i = 0; i < 3; i++) {
                void *text = Picture_AddFromFile(self, FILE_season_search_search, textsP[i], placesP[i]);
                SearchFilterPictureList_Add(self->texts, (s32 *)&text);
            }
            for (s32 i = 0; i < 2; i++) {
                void *button = NumberText_Create(self, 0, 0x10);
                Pane_SetRoot(button, 0);
                NumberText_SetAlign(button, 1);
                moveTo_59C3B4(button, placeOf_59C3B4(buttonsP[i]));
                SearchFilterNumberList_Add(self->buttons, (s32 *)&button);
            }
            for (s32 i = 0; i < 2; i++) {
                void *number = GradeIcon_CreateIn(self);
                Pane_SetRoot(number, 0);
                moveTo_59C3B4(number, placeOf_59C3B4(placesP[i + 3]));
                SearchFilterGradeList_Add(self->numbers, (s32 *)&number);
            }
            break;
        case 16:
        case 17:
        case 18:
        case 19:
        case 20:
        case 21:
            row = self->page - 16;
            for (s32 i = 0; i < 3; i++) {
                void *text = Picture_AddFromFile(self, FILE_season_search_search, textsQ[i], 0);
                Place59C3B4 place;
                SeasonLayout_GetPicturePosition(&place, (void *)FILE_season_search_search, placesJ[i]);
                place.y += (f32)(row * heightOf_59C3B4(rectOf_59C3B4(placesJ[i], placesJ[i + 5])));
                moveTo_59C3B4(text, place);
                SearchFilterPictureList_Add(self->texts, (s32 *)&text);
            }
            for (s32 i = 0; i < 2; i++) {
                void *number = GradeIcon_CreateIn(self);
                Pane_SetRoot(number, 0);
                Place59C3B4 place;
                SeasonLayout_GetPicturePosition(&place, (void *)FILE_season_search_search, placesJ[i + 3]);
                place.y += (f32)(row * heightOf_59C3B4(rectOf_59C3B4(placesJ[i + 3], placesJ[i + 8])));
                moveTo_59C3B4(number, place);
                SearchFilterGradeList_Add(self->numbers, (s32 *)&number);
            }
            break;
        case 8:
            for (s32 i = 0; i < 5; i++) {
                void *text = Picture_AddFromFile(self, FILE_season_search_search, textsI[i], placesI[i]);
                SearchFilterPictureList_Add(self->texts, (s32 *)&text);
            }
            for (s32 i = 0; i < 2; i++) {
                void *button = NumberText_Create(self, 0, 0x10);
                Pane_SetRoot(button, 0);
                NumberText_SetAlign(button, 1);
                moveTo_59C3B4(button, placeOf_59C3B4(buttonsI[i]));
                SearchFilterNumberList_Add(self->buttons, (s32 *)&button);
            }
            break;
        case 9:
        case 10:
            row = self->page - 9;
            for (s32 i = 0; i < 3; i++) {
                void *text = Picture_AddFromFile(self, FILE_season_search_search, textsQ[i], 0);
                Place59C3B4 place;
                SeasonLayout_GetPicturePosition(&place, (void *)FILE_season_search_search, placesJ[i]);
                place.y += (f32)(row * heightOf_59C3B4(rectOf_59C3B4(placesJ[i], placesJ[i + 5])));
                moveTo_59C3B4(text, place);
                SearchFilterPictureList_Add(self->texts, (s32 *)&text);
            }
            for (s32 i = 0; i < 2; i++) {
                void *number = GradeIcon_CreateIn(self);
                Pane_SetRoot(number, 0);
                Place59C3B4 place;
                SeasonLayout_GetPicturePosition(&place, (void *)FILE_season_search_search, placesJ[i + 3]);
                place.y += (f32)(row * heightOf_59C3B4(rectOf_59C3B4(placesJ[i + 3], placesJ[i + 8])));
                moveTo_59C3B4(number, place);
                SearchFilterGradeList_Add(self->numbers, (s32 *)&number);
            }
            break;
        }
    }
    row = self->page - PlayerSearch_GetGroupStart(PlayerSearch_GetFilterGroup(self->page));
    Place59C3B4 place;
    SeasonLayout_GetPicturePosition(&place, (void *)FILE_season_search_search, title.id[0]);
    place.y += (f32)(row * lineHeight_59C3B4(title));
    self->title = (Part59C3B4 *)Window_New(self);
    Pane_SetRoot(self->title, 0);
    Window_AddText(self->title, FILE_season_search_search, titleText[0], 0, 0);
    moveTo_59C3B4(self->title, place);
    self->title->v10(0);
}
#undef placeOf_59C3B4
#undef rectOf_59C3B4
#undef heightOf_59C3B4
#undef moveTo_59C3B4
#pragma cplusplus reset

extern int SearchFilterPictureList_Append(SearchFilterPictureList *, const s32 *);
int SearchFilterPictureList_Add(void *arg0, const s32 *arg1) {
    return SearchFilterPictureList_Append(arg0, arg1);
}

extern int SearchFilterNumberList_Append(SearchFilterNumberList *, const s32 *);
int SearchFilterNumberList_Add(void *arg0, const s32 *arg1) {
    return SearchFilterNumberList_Append(arg0, arg1);
}

extern int SearchFilterGradeList_Append(SearchFilterGradeList *, const s32 *);
int SearchFilterGradeList_Add(void *arg0, const s32 *arg1) {
    return SearchFilterGradeList_Append(arg0, arg1);
}

#pragma cplusplus on
extern "C" void SearchFilterView_SetBlocked(u8 *arg0) {
    (*(Unk59A094 **)((u8 *)&((SearchFilterView *)arg0)->unk16C))->vf10();
}
#pragma cplusplus reset

void SearchFilterView_IsBlocked(u8 *arg0) {
    Node_IsVisible(*(void **)((u8 *)&((SearchFilterView *)arg0)->unk16C));
}
#pragma cplusplus on
struct Place59CFE0 { f32 x, y, z, w; } __attribute__((aligned(16)));
struct Rect59CFE0 { s32 left, top, right, bottom; };
struct Iter59CFE0 { s32 a, b; };
class Part59CFE0 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(s32);
};
struct Page59CFE0 {
    u8 pad0[0xE0];
    s32 page;
    s32 texts[14];         /* list of texts */
    s32 buttons[10];       /* list of buttons */
    s32 numbers[10];       /* list of numbers */
    Part59CFE0 *title;
};
extern "C" {
extern void NumberText_SetValue(void *, s32, s32, s32);
extern void *SearchFilterPictureList_Get(void *, void *);
extern void *SearchFilterNumberList_Get(void *, void *);
extern void *SearchFilterGradeList_Get(void *, void *);
}
#define placeOf_59CFE0(id) ((Place59CFE0 (*)(s32, s32))SeasonLayout_GetPicturePosition)(FILE_season_search_search, id)
#define rectOf_59CFE0(a, b) ((Rect59CFE0 (*)(s32, s32, s32))SeasonLayout_GetIntegerBounds)(FILE_season_search_search, a, b)
#define heightOf_59CFE0(r) ((s32 (*)(const Rect59CFE0 &))Rect_GetHeight)(r)
#define moveTo_59CFE0(p, v) ((void (*)(void *, const Place59CFE0 &))Pane_SetPos)(p, v)
#define text_59CFE0(i) (*(void **)SearchFilterPictureList_Get(self->texts, (void *)(i)))
#define button_59CFE0(i) (*(void **)SearchFilterNumberList_Get(self->buttons, (void *)(i)))
#define number_59CFE0(i) (*(void **)SearchFilterGradeList_Get(self->numbers, (void *)(i)))
/* shows the chosen text of the page and its two buttons or numbers; -1: only the title line */
#pragma dont_inline on
extern "C" void SearchFilterView_ShowChoice(void *arg0, const s32 *choice) {
    Page59CFE0 *self = (Page59CFE0 *)arg0;
    s32 shown;
    Iter59CFE0 it1, it2, it3;
    Iter59CFE0 end1, end2, end3;
    if (choice[0] == -1) {
        s32 row = self->page - PlayerSearch_GetGroupStart(PlayerSearch_GetFilterGroup(self->page));
        Place59CFE0 place;
        SeasonLayout_GetPicturePosition(&place, (void *)FILE_season_search_search, sTitlePlaces[0]);
        place.y += (f32)(row * heightOf_59CFE0(rectOf_59CFE0(sTitlePlaces[0], sTitlePlaces[1])));
        Picture_Load(text_59CFE0(0), FILE_season_search_search, sEmptyText[0]);
        moveTo_59CFE0(text_59CFE0(0), place);
        shown = 0;
    } else {
        s32 kind = sPageKind[self->page];
        if (kind == 0) {
            Picture_Load(text_59CFE0(1), FILE_season_search_search, sPageTexts[self->page][choice[0]]);
            moveTo_59CFE0(text_59CFE0(1), placeOf_59CFE0(sTextPlaces[self->page]));
        } else if (kind == 1) {
            NumberText_SetValue(button_59CFE0(0), choice[0], 1, 0);
            NumberText_SetValue(button_59CFE0(1), choice[1], 1, 0);
        } else if (kind == 2) {
            GradeIcon_SetPicture(number_59CFE0(0), sNumberA[choice[0]]);
            GradeIcon_SetPicture(number_59CFE0(1), sNumberA[choice[1]]);
        } else if (kind == 3) {
            NumberText_SetValue(button_59CFE0(0), choice[0], 1, 0);
            NumberText_SetValue(button_59CFE0(1), choice[1], 1, 0);
            GradeIcon_SetPicture(number_59CFE0(0), sNumberB[choice[0] - 1]);
            GradeIcon_SetPicture(number_59CFE0(1), sNumberB[choice[1] - 1]);
        }
        shown = 1;
    }
    SearchFilterPictureList_Begin(&it1, (s32)self->texts);
    while (SearchFilterPictureList_End(&end1, (int *)self->texts), SearchFilterPictureListIter_NotEqual(&it1, &end1)) {
        (*(Part59CFE0 **)SearchFilterPictureListIter_Get(&it1))->v10(shown);
        SearchFilterPictureListIter_Next((s32 *)&it1);
    }
    SearchFilterNumberList_Begin(&it2, (s32)self->buttons);
    while (SearchFilterNumberList_End(&end2, (int *)self->buttons), SearchFilterNumberListIter_NotEqual(&it2, &end2)) {
        (*(Part59CFE0 **)SearchFilterNumberListIter_Get(&it2))->v10(shown);
        SearchFilterNumberListIter_Next((s32 *)&it2);
    }
    SearchFilterGradeList_Begin(&it3, (s32)self->numbers);
    while (SearchFilterGradeList_End(&end3, (int *)self->numbers), SearchFilterGradeListIter_NotEqual(&it3, &end3)) {
        (*(Part59CFE0 **)SearchFilterGradeListIter_Get(&it3))->v10(shown);
        SearchFilterGradeListIter_Next((s32 *)&it3);
    }
    ((Part59CFE0 *)text_59CFE0(0))->v10(shown == 0);
}
#pragma dont_inline reset
#undef placeOf_59CFE0
#undef rectOf_59CFE0
#undef heightOf_59CFE0
#undef moveTo_59CFE0
#undef text_59CFE0
#undef button_59CFE0
#undef number_59CFE0
#pragma cplusplus reset

void *SearchFilterPictureList_Get(void *arg0, void *arg1) {
    return SearchFilterPictureList_GetAt(arg0, arg1);
}

void *SearchFilterNumberList_Get(void *arg0, void *arg1) {
    return SearchFilterNumberList_GetAt(arg0, arg1);
}

void *SearchFilterGradeList_Get(void *arg0, void *arg1) {
    return SearchFilterGradeList_GetAt(arg0, arg1);
}

extern void *lbl_1_data_14D504[];
void *SearchFilterPictureList_Init(void *);
void *SearchFilterPictureList_InitBlock(void *);
void *SearchFilterPictureList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_14D504);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    SearchFilterPictureList_InitBlock(((SearchFilterPictureList *)arg0)->obj10);
    return arg0;
}

int SearchFilterPictureList_Clear(SearchFilterPictureList *);
void *SearchFilterPictureList_DestroyBlock(void *, s32);
void *SearchFilterPictureList_DestroyBase(void *arg0, int arg1) {
    if (arg0 != 0) {
        ((SearchFilterPictureList *)arg0)->vtable = ((u8 *)lbl_1_data_14D504);
        SearchFilterPictureList_Clear(arg0);
        *(int *)(((char *)((SearchFilterPictureList *)arg0)->unk18) + 4) = 0;
        *(int *)((u8 *)&((SearchFilterPictureList *)arg0)->unk18) = 0;
        SearchFilterPictureList_DestroyBlock(((SearchFilterPictureList *)arg0)->obj10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern int SearchFilterPictureList_AddBlock(SearchFilterPictureList *);
int SearchFilterPictureList_Append(SearchFilterPictureList *self, const s32 *arg1) {
    *(s32 *)(((char *)((SearchFilterPictureList *)self)->unk18) + self->unkC * 4 + 0xc) = *arg1;
    self->unk4 += 1;
    if (++self->unkC >= 6) {
        SearchFilterPictureList_AddBlock(self);
    }
    return 1;
}

void *SearchFilterPictureList_GetAt(void *arg0, void *arg1) {
    u32 idx = (u32)arg1;
    u32 n = idx / 6;
    char *node = (char *)arg0 + OFFSET_OF(SearchFilterPictureList, obj10);
    u32 i;
    idx -= n * 6;
    for (i = 0; i < n; i++) {
        node = (char *)((ListBlock *)node)->next;
    }
    return node + idx * 4 + OFFSET_OF(ListBlock, items);
}

int SearchFilterPictureList_GetCount(int* arg0) { return arg0[1]; }

#pragma cplusplus on
extern "C" int SearchFilterPictureList_Clear(SearchFilterPictureList *self) {
    Unk59D594Obj *p;
    *(s32 *)(((char *)((SearchFilterPictureList *)self)->unk18) + 4) = 0;
    *(s32 *)((u8 *)&((SearchFilterPictureList *)self)->unk18) = 0;
    p = ((Unk59D594Obj *)((SearchFilterPictureList *)self)->unk14);
    if (p != 0) {
        p->vf08(1);
    }
    self->unk18 = ((SearchFilterPictureList *)self)->obj10;
    self->unk14 = ((SearchFilterPictureList *)self)->obj10;
    self->unk4 = 0;
    self->unk8 = 1;
    self->unkC = 0;
    return 1;
}
#pragma cplusplus reset

int SearchFilterPictureList_AddBlock(SearchFilterPictureList *self) {
    void *node = (void *)Memory_NewInHeap(0x24, 1);
    if (node != 0) {
        node = SearchFilterPictureList_InitBlock(node);
    }
    if (node == 0) {
        return 0;
    }
    (*(void **)&((ListBlock *)node)->prev) = self->unk18;
    (*(void **)&((ListBlock *)node)->next) = ((SearchFilterPictureList *)self)->obj10;
    *(void **)((char *)self->unk18 + 4) = node;
    self->unk18 = node;
    self->unk8 += 1;
    self->unkC = 0;
    return 1;
}

extern void *lbl_1_data_14D51C[];
void *SearchFilterNumberList_Init(void *);
void *SearchFilterNumberList_InitBlock(void *);
void *SearchFilterNumberList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_14D51C);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    SearchFilterNumberList_InitBlock(((SearchFilterNumberList *)arg0)->obj10);
    return arg0;
}

int SearchFilterNumberList_Clear(void *);
void *SearchFilterNumberList_DestroyBlock(void *, s32);
void *SearchFilterNumberList_DestroyBase(void *arg0, int arg1) {
    if (arg0 != 0) {
        ((SearchFilterNumberList *)arg0)->vtable = ((u8 *)lbl_1_data_14D51C);
        SearchFilterNumberList_Clear(arg0);
        *(int *)(((char *)((SearchFilterNumberList *)arg0)->unk18) + 4) = 0;
        *(int *)((u8 *)&((SearchFilterNumberList *)arg0)->unk18) = 0;
        SearchFilterNumberList_DestroyBlock(((SearchFilterNumberList *)arg0)->obj10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

int SearchFilterNumberList_Append(SearchFilterNumberList *self, const s32 *arg1) {
    *(s32 *)(((char *)((SearchFilterNumberList *)self)->unk18) + self->unkC * 4 + 0xc) = *arg1;
    self->unk4 += 1;
    if (++self->unkC >= 2) {
        SearchFilterNumberList_AddBlock(self);
    }
    return 1;
}

void *SearchFilterNumberList_GetAt(void *arg0, void *arg1) {
    u32 n = (u32)arg1 >> 1;
    u32 off = (u32)arg1 & 1;
    char *node = (char *)arg0 + OFFSET_OF(SearchFilterNumberList, obj10);
    u32 i;
    for (i = 0; i < n; i++) {
        node = (char *)((ListBlock *)node)->next;
    }
    return node + off * 4 + OFFSET_OF(ListBlock, items);
}

int SearchFilterNumberList_GetCount(int* arg0) { return arg0[1]; }

#pragma cplusplus on
extern "C" int SearchFilterNumberList_Clear(void *arg0) {
    Unk59D594Obj *p;
    *(s32 *)(((char *)((SearchFilterNumberList *)arg0)->unk18) + 4) = 0;
    *(s32 *)((u8 *)&((SearchFilterNumberList *)arg0)->unk18) = 0;
    p = ((Unk59D594Obj *)((SearchFilterNumberList *)arg0)->unk14);
    if (p != 0) {
        p->vf08(1);
    }
    ((SearchFilterNumberList *)arg0)->unk18 = ((SearchFilterNumberList *)arg0)->obj10;
    ((SearchFilterNumberList *)arg0)->unk14 = ((SearchFilterNumberList *)arg0)->obj10;
    ((SearchFilterNumberList *)arg0)->unk4 = 0;
    ((SearchFilterNumberList *)arg0)->unk8 = 1;
    ((SearchFilterNumberList *)arg0)->unkC = 0;
    return 1;
}
#pragma cplusplus reset

int SearchFilterNumberList_AddBlock(void *arg0) {
    void *node = (void *)Memory_NewInHeap(0x14, 1);
    if (node != 0) {
        node = SearchFilterNumberList_InitBlock(node);
    }
    if (node == 0) {
        return 0;
    }
    (*(void **)&((ListBlock *)node)->prev) = ((SearchFilterNumberList *)arg0)->unk18;
    (*(void **)&((ListBlock *)node)->next) = ((SearchFilterNumberList *)arg0)->obj10;
    *(void **)((char *)((SearchFilterNumberList *)arg0)->unk18 + 4) = node;
    ((SearchFilterNumberList *)arg0)->unk18 = node;
    ((SearchFilterNumberList *)arg0)->unk8 += 1;
    ((SearchFilterNumberList *)arg0)->unkC = 0;
    return 1;
}

extern void *lbl_1_data_14D534[];
void *SearchFilterGradeList_Init(void *);
void *SearchFilterGradeList_InitBlock(void *);
void *SearchFilterGradeList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_14D534);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    SearchFilterGradeList_InitBlock(((SearchFilterGradeList *)arg0)->obj10);
    return arg0;
}

int SearchFilterGradeList_Clear(void *);
void *SearchFilterGradeList_DestroyBlock(void *, s32);
void *SearchFilterGradeList_DestroyBase(void *arg0, int arg1) {
    if (arg0 != 0) {
        ((SearchFilterGradeList *)arg0)->vtable = ((u8 *)lbl_1_data_14D534);
        SearchFilterGradeList_Clear(arg0);
        *(int *)(((char *)((SearchFilterGradeList *)arg0)->unk18) + 4) = 0;
        *(int *)((u8 *)&((SearchFilterGradeList *)arg0)->unk18) = 0;
        SearchFilterGradeList_DestroyBlock(((SearchFilterGradeList *)arg0)->obj10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

int SearchFilterGradeList_Append(SearchFilterGradeList *self, const s32 *arg1) {
    *(s32 *)(((char *)((SearchFilterGradeList *)self)->unk18) + self->unkC * 4 + 0xc) = *arg1;
    self->unk4 += 1;
    if (++self->unkC >= 2) {
        SearchFilterGradeList_AddBlock(self);
    }
    return 1;
}

void *SearchFilterGradeList_GetAt(void *arg0, void *arg1) {
    u32 n = (u32)arg1 >> 1;
    u32 off = (u32)arg1 & 1;
    char *node = (char *)arg0 + OFFSET_OF(SearchFilterGradeList, obj10);
    u32 i;
    for (i = 0; i < n; i++) {
        node = (char *)((ListBlock *)node)->next;
    }
    return node + off * 4 + OFFSET_OF(ListBlock, items);
}

int SearchFilterGradeList_GetCount(int* arg0) { return arg0[1]; }

#pragma cplusplus on
extern "C" int SearchFilterGradeList_Clear(void *arg0) {
    Unk59D594Obj *p;
    *(s32 *)(((char *)((SearchFilterGradeList *)arg0)->unk18) + 4) = 0;
    *(s32 *)((u8 *)&((SearchFilterGradeList *)arg0)->unk18) = 0;
    p = ((Unk59D594Obj *)((SearchFilterGradeList *)arg0)->unk14);
    if (p != 0) {
        p->vf08(1);
    }
    ((SearchFilterGradeList *)arg0)->unk18 = ((SearchFilterGradeList *)arg0)->obj10;
    ((SearchFilterGradeList *)arg0)->unk14 = ((SearchFilterGradeList *)arg0)->obj10;
    ((SearchFilterGradeList *)arg0)->unk4 = 0;
    ((SearchFilterGradeList *)arg0)->unk8 = 1;
    ((SearchFilterGradeList *)arg0)->unkC = 0;
    return 1;
}
#pragma cplusplus reset

int SearchFilterGradeList_AddBlock(void *arg0) {
    void *node = (void *)Memory_NewInHeap(0x14, 1);
    if (node != 0) {
        node = SearchFilterGradeList_InitBlock(node);
    }
    if (node == 0) {
        return 0;
    }
    (*(void **)&((ListBlock *)node)->prev) = ((SearchFilterGradeList *)arg0)->unk18;
    (*(void **)&((ListBlock *)node)->next) = ((SearchFilterGradeList *)arg0)->obj10;
    *(void **)((char *)((SearchFilterGradeList *)arg0)->unk18 + 4) = node;
    ((SearchFilterGradeList *)arg0)->unk18 = node;
    ((SearchFilterGradeList *)arg0)->unk8 += 1;
    ((SearchFilterGradeList *)arg0)->unkC = 0;
    return 1;
}

extern void *lbl_1_data_14D540[];
void *SearchFilterGradeList_InitBlock(void *arg0) {
    SearchFilterGradeList *self = (SearchFilterGradeList *)arg0;
    self->vtable = ((u32 *)lbl_1_data_14D540);
    self->unk8 = (s32)self;
    self->unk4 = (s32)self;
    return self;
}

#pragma cplusplus on
extern "C" void *SearchFilterGradeList_DestroyBlock(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Unk59DC40Cls *p;
        ((SearchFilterGradeList *)arg0)->vtable = ((u32 *)lbl_1_data_14D540);
        p = *(Unk59DC40Cls **)((u8 *)&((SearchFilterGradeList *)arg0)->unk4);
        if (p != 0) {
            delete p;
            *(Unk59DC40Cls **)((u8 *)&((SearchFilterGradeList *)arg0)->unk4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

extern void *lbl_1_data_14D528[];
void *SearchFilterNumberList_InitBlock(void *arg0) {
    SearchFilterNumberList *self = (SearchFilterNumberList *)arg0;
    self->vtable = ((u32 *)lbl_1_data_14D528);
    self->unk8 = (s32)self;
    self->unk4 = (s32)self;
    return self;
}

#pragma cplusplus on
extern "C" void *SearchFilterNumberList_DestroyBlock(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Unk59DC40Cls *p;
        ((SearchFilterNumberList *)arg0)->vtable = ((u32 *)lbl_1_data_14D528);
        p = *(Unk59DC40Cls **)((u8 *)&((SearchFilterNumberList *)arg0)->unk4);
        if (p != 0) {
            delete p;
            *(Unk59DC40Cls **)((u8 *)&((SearchFilterNumberList *)arg0)->unk4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

extern void *lbl_1_data_14D510[];
void *SearchFilterPictureList_InitBlock(void *arg0) {
    SearchFilterPictureList *self = (SearchFilterPictureList *)arg0;
    self->vtable = ((u32 *)lbl_1_data_14D510);
    self->unk8 = (s32)self;
    self->unk4 = (s32)self;
    return self;
}

#pragma cplusplus on
extern "C" void *SearchFilterPictureList_DestroyBlock(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Unk59DC40Cls *p;
        ((SearchFilterPictureList *)arg0)->vtable = ((u32 *)lbl_1_data_14D510);
        p = *(Unk59DC40Cls **)((u8 *)&((SearchFilterPictureList *)arg0)->unk4);
        if (p != 0) {
            delete p;
            *(Unk59DC40Cls **)((u8 *)&((SearchFilterPictureList *)arg0)->unk4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus on

extern "C" void Node_SetVisible(void *, s32);
extern "C" void Node_DrawEntry(void *);
extern "C" void Node_DrawChildren(void *);
extern "C" void Pane_Update(void *);
extern "C" void Pane_Draw(void *);
extern "C" void Pane_UpdateMatrix(void *);
void *lbl_1_data_14D458[16] = {
    0, 0, (void *)SearchFilterView_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)SearchFilterView_Build
};
void *lbl_1_data_14D498[3] = { 0, 0, (void *)SearchFilterPictureList_Destroy };
void *lbl_1_data_14D4A4[3] = { 0, 0, (void *)SearchFilterNumberList_Destroy };
void *lbl_1_data_14D4B0[21] = { 0, 0, (void *)SearchFilterGradeList_Destroy, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
void *lbl_1_data_14D504[3] = { 0, 0, (void *)SearchFilterPictureList_DestroyBase };
void *lbl_1_data_14D510[3] = { 0, 0, (void *)SearchFilterPictureList_DestroyBlock };
void *lbl_1_data_14D51C[3] = { 0, 0, (void *)SearchFilterNumberList_DestroyBase };
void *lbl_1_data_14D528[3] = { 0, 0, (void *)SearchFilterNumberList_DestroyBlock };
void *lbl_1_data_14D534[3] = { 0, 0, (void *)SearchFilterGradeList_DestroyBase };
void *lbl_1_data_14D540[4] = { 0, 0, (void *)SearchFilterGradeList_DestroyBlock, 0 };
