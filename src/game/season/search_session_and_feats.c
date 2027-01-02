/* SearchSession, SearchRowPictureList and SearchRowNumberList. Code from 0x5A06E0 to 0x5A3DEC of ovl_main. */
#include "common.h"
#include "game/roster/block_list.h"
#include "game/roster/offset_of.h"
#include "engine/file/files.h"
#include "game/match/match_team.h"
#include "game/types.h"
#include "engine/scene/node.h"
#include "engine/2d/picture.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/match/hud/milestone_panel.h"
#include "game/match/hud/pause_stats.h"
#include "engine/gfx/random.h"
#include "game/edit/form_menu.h"
#include "game/league/league_schedule.h"
#include "game/league/league_team_entry_menu.h"
#include "game/season/menu/league_records_menu.h"
#include "game/season/menu/player_search_results_menu.h"
#include "game/season/player_search.h"
#include "game/season/team_news.h"
#include "game/league/league_options_menu.h"
#include "game/season/season_dates.h"
#include "game/season/ui/team_player_info_list.h"
#include "game/sound/commentary.h"
#include "game/roster/pitch_chart.h"
#include "game/roster/player_code.h"
#include "game/roster/player_ranking.h"
#include "game/ui/label_and_slides.h"
#include "game/ui/number_text.h"
s32 SearchSession_ApplyCriteria(void *);
#pragma cplusplus on
struct fn_1_5A3604_cls {
    virtual void vf08();
    virtual void vf0C();
};
#pragma cplusplus reset
extern void* gSearchSession[];
void *SearchSession_Create(void *);

extern void *lbl_1_data_14DCC8[];
extern void *lbl_1_data_14DD08[];
void *SearchResultRow_Create(void *);
void *SearchRowPictureList_Create(void *);
void *SearchRowNumberList_Create(void *);
void *SearchRowGradeList_Create(void *);
void *SearchRowPictureList_Init(void *);
int SearchRowPictureList_GetCount(int *);
void *SearchRowGradeList_InitCopy(void *arg0, void *arg1);
extern void *lbl_1_data_14DD20[];
extern void *lbl_1_data_14DD14[];
void *SearchRowNumberList_Init(void *);
void *SearchRowGradeList_Init(void *);
void *SearchRowPictureList_InitCopy(void *arg0, void *arg1);
void *SearchRowNumberList_InitCopy(void *arg0, void *arg1);
int SearchRowNumberList_Append(s32 *, s32 *);
int SearchRowGradeList_Append(s32 *, s32 *);
int SearchRowPictureList_AddBlock(void *);
int SearchRowPictureList_Append(s32 *, s32 *);
typedef struct { int v[7]; } Tbl7;
typedef struct { int v[20]; } Tbl20;
s16 PlayerRanking_GetPlayer(void *, s32);

#pragma cplusplus on
class Unk5A06E0 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual Unk5A06E0 *vf20(void *, int);
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
};

extern "C" void *SearchResultRow_New(void *arg0) {
    Unk5A06E0 *p;
    void *obj = Memory_New(0x290);
    if (obj != 0) {
        obj = SearchResultRow_Create(obj);
    }
    p = (Unk5A06E0 *)obj;
    if (p != 0) {
        p = p->vf20(arg0, -1);
        if (p != 0) {
            p->vf3C();
        }
    }
    return p;
}
#pragma cplusplus reset

typedef struct SearchResultRow {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0xD8];
    /* 00DC */ u8 objDC[0x8C];
    /* 0168 */ u8 obj168[0x8C];
    /* 01F4 */ u8 obj1F4[0x4];
} SearchResultRow;
void *SearchResultRow_Create(void *arg0) {
    Pane_Create(arg0);
    ((SearchResultRow *)arg0)->vtable = ((u8 *)lbl_1_data_14DCC8);
    SearchRowPictureList_Create(((SearchResultRow *)arg0)->objDC);
    SearchRowNumberList_Create(((SearchResultRow *)arg0)->obj168);
    SearchRowGradeList_Create(((SearchResultRow *)arg0)->obj1F4);
    return arg0;
}

typedef struct SearchRowPictureList {
    /* 0000 */ u32 unk0;
    /* 0004 */ s32 unk4;
    /* 0008 */ s32 unk8;
    /* 000C */ s32 unkC;
    /* 0010 */ u8 obj10[0x4];
    /* 0014 */ void *unk14;
    /* 0018 */ void *unk18;
    /* 001C */ u8 pad1C[0x6C];
    /* 0088 */ void *unk88;
} SearchRowPictureList;
void *SearchRowPictureList_Create(void *arg0) {
    ((SearchRowPictureList *)arg0)->unk88 = ((u8 *)lbl_1_data_14DD08);
    SearchRowPictureList_Init(arg0);
    return arg0;
}

void *SearchRowPictureList_DestroyBase(void *, int);
void *SearchRowPictureList_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        SearchRowPictureList_DestroyBase(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

typedef struct SearchRowNumberList {
    /* 0000 */ u32 unk0;
    /* 0004 */ s32 unk4;
    /* 0008 */ s32 unk8;
    /* 000C */ s32 unkC;
    /* 0010 */ u8 obj10[0x4];
    /* 0014 */ void *unk14;
    /* 0018 */ void *unk18;
    /* 001C */ u8 pad1C[0x6C];
    /* 0088 */ void *unk88;
} SearchRowNumberList;
void *SearchRowNumberList_Create(void *arg0) {
    ((SearchRowNumberList *)arg0)->unk88 = ((u8 *)lbl_1_data_14DD14);
    SearchRowNumberList_Init(arg0);
    return arg0;
}

void *SearchRowNumberList_DestroyBase(void *, int);
void *SearchRowNumberList_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        SearchRowNumberList_DestroyBase(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

typedef struct SearchRowGradeList {
    /* 0000 */ u32 unk0;
    /* 0004 */ s32 unk4;
    /* 0008 */ s32 unk8;
    /* 000C */ s32 unkC;
    /* 0010 */ u8 obj10[0x4];
    /* 0014 */ void *unk14;
    /* 0018 */ void *unk18;
    /* 001C */ u8 pad1C[0x6C];
    /* 0088 */ void *unk88;
} SearchRowGradeList;
void *SearchRowGradeList_Create(void *arg0) {
    ((SearchRowGradeList *)arg0)->unk88 = ((u8 *)lbl_1_data_14DD20);
    SearchRowGradeList_Init(arg0);
    return arg0;
}

void *SearchRowGradeList_DestroyBase(void *, int);
void *SearchRowGradeList_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        SearchRowGradeList_DestroyBase(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
struct Pair8_5A0978 { s32 a, b; };
struct VObj5A0978 {
    virtual ~VObj5A0978();
};
struct Obj5A0978 {
    void *vtbl;
    u8 pad4[0xD8];
    u8 mDC[0x8C];
    u8 m168[0x8C];
    u8 m1F4[0x8C];
};
extern "C" {
    int SearchRowGradeListIter_NotEqual(void *, void *);
    int SearchRowNumberListIter_NotEqual(void *, void *);
    int SearchRowPictureListIter_NotEqual(void *, void *);
    void SearchRowPictureList_Begin(void *, s32);
    void *SearchRowPictureListIter_Get(void *);
    void SearchRowPictureListIter_Next(s32 *);
    void SearchRowPictureList_End(void *, void *);
    void SearchRowNumberList_Begin(void *, s32);
    void *SearchRowNumberListIter_Get(void *);
    void SearchRowNumberListIter_Next(s32 *);
    void SearchRowNumberList_End(void *, void *);
    void SearchRowGradeList_Begin(void *, s32);
    void *SearchRowGradeListIter_Get(void *);
    void SearchRowGradeListIter_Next(s32 *);
    void SearchRowGradeList_End(void *, void *);
}
#pragma dont_inline on
extern "C" void *SearchResultRow_Destroy(Obj5A0978 *arg0, s32 arg1) {
    Pair8_5A0978 it1, it2, it3;
    Pair8_5A0978 end1, end2, end3;

    if (arg0 != 0) {
        arg0->vtbl = ((u8 *)lbl_1_data_14DCC8);

        SearchRowPictureList_Begin(&it1, (s32)arg0->mDC);
        while (SearchRowPictureList_End(&end1, arg0->mDC), SearchRowPictureListIter_NotEqual(&it1, &end1)) {
            if (*(VObj5A0978 **)SearchRowPictureListIter_Get(&it1) != 0) {
                delete *(VObj5A0978 **)SearchRowPictureListIter_Get(&it1);
                *(VObj5A0978 **)SearchRowPictureListIter_Get(&it1) = 0;
            }
            SearchRowPictureListIter_Next((s32 *)&it1);
        }

        SearchRowNumberList_Begin(&it2, (s32)arg0->m168);
        while (SearchRowNumberList_End(&end2, arg0->m168), SearchRowNumberListIter_NotEqual(&it2, &end2)) {
            if (*(VObj5A0978 **)SearchRowNumberListIter_Get(&it2) != 0) {
                delete *(VObj5A0978 **)SearchRowNumberListIter_Get(&it2);
                *(VObj5A0978 **)SearchRowNumberListIter_Get(&it2) = 0;
            }
            SearchRowNumberListIter_Next((s32 *)&it2);
        }

        SearchRowGradeList_Begin(&it3, (s32)arg0->m1F4);
        while (SearchRowGradeList_End(&end3, arg0->m1F4), SearchRowGradeListIter_NotEqual(&it3, &end3)) {
            if (*(VObj5A0978 **)SearchRowGradeListIter_Get(&it3) != 0) {
                delete *(VObj5A0978 **)SearchRowGradeListIter_Get(&it3);
                *(VObj5A0978 **)SearchRowGradeListIter_Get(&it3) = 0;
            }
            SearchRowGradeListIter_Next((s32 *)&it3);
        }

        SearchRowGradeList_Destroy(arg0->m1F4, -1);
        SearchRowNumberList_Destroy(arg0->m168, -1);
        SearchRowPictureList_Destroy(arg0->mDC, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma dont_inline reset
#pragma cplusplus reset

int SearchRowGradeListIter_Equal(void *, void *);
int SearchRowGradeListIter_NotEqual(void *arg0, void *arg1) {
    return !SearchRowGradeListIter_Equal(arg0, arg1);
}

typedef struct SearchRowGradeListIter {
    /* 0000 */ s32 unk0;
    /* 0004 */ u32 unk4;
} SearchRowGradeListIter;
int SearchRowGradeListIter_Equal(void *arg0, void *arg1) {
    u32 first = ((SearchRowGradeListIter *)arg0)->unk4;
    int result = 0;
    if (first == *(u32 *)((u8 *)arg1 + 4) &&
        *(u32 *)arg0 == *(u32 *)arg1) {
        result = 1;
    }
    return result;
}

int SearchRowNumberListIter_Equal(void *, void *);
int SearchRowNumberListIter_NotEqual(void *arg0, void *arg1) {
    return !SearchRowNumberListIter_Equal(arg0, arg1);
}

typedef struct SearchRowNumberListIter {
    /* 0000 */ s32 unk0;
    /* 0004 */ u32 unk4;
} SearchRowNumberListIter;
int SearchRowNumberListIter_Equal(void *arg0, void *arg1) {
    u32 first = ((SearchRowNumberListIter *)arg0)->unk4;
    int result = 0;
    if (first == *(u32 *)((u8 *)arg1 + 4) &&
        *(u32 *)arg0 == *(u32 *)arg1) {
        result = 1;
    }
    return result;
}

int SearchRowPictureListIter_Equal(void *, void *);
int SearchRowPictureListIter_NotEqual(void *arg0, void *arg1) {
    return !SearchRowPictureListIter_Equal(arg0, arg1);
}

typedef struct SearchRowPictureListIter {
    /* 0000 */ s32 unk0;
    /* 0004 */ u32 unk4;
} SearchRowPictureListIter;
int SearchRowPictureListIter_Equal(void *arg0, void *arg1) {
    u32 first = ((SearchRowPictureListIter *)arg0)->unk4;
    int result = 0;
    if (first == *(u32 *)((u8 *)arg1 + 4) &&
        *(u32 *)arg0 == *(u32 *)arg1) {
        result = 1;
    }
    return result;
}

void SearchRowPictureListIter_Init(void *arg0, s32 arg1, s32 arg2);
#pragma dont_inline on
void SearchRowPictureList_Begin(void *arg0, s32 arg1) {
    SearchRowPictureListIter_Init(arg0, 0, arg1);
}
#pragma dont_inline reset

void SearchRowPictureListIter_Init(void *arg0, s32 arg1, s32 arg2) {
    ((SearchRowPictureListIter *)arg0)->unk0 = arg1;
    *(s32 *)&((SearchRowPictureListIter *)arg0)->unk4 = arg2;
}

extern void *SearchRowPictureList_GetAt(void *, void *);
void *SearchRowPictureListIter_Get();
void *SearchRowPictureListIter_Get(void *arg0) {
    register void *base = arg0;
    register void *field = ((void *)((SearchRowPictureListIter *)arg0)->unk4);
    register void *value = ((void *)((SearchRowPictureListIter *)base)->unk0);
    return SearchRowPictureList_GetAt(field, value);
}

void SearchRowPictureListIter_Next(s32 *arg0) {
    *arg0 += 1;
}

int SearchRowPictureList_GetSize(int *arg0);
#pragma dont_inline on
void SearchRowPictureList_End(void *arg0, void *arg1) {
    SearchRowPictureListIter_Init(arg0, SearchRowPictureList_GetSize(arg1), (s32)arg1);
}
#pragma dont_inline reset

int SearchRowPictureList_GetSize(int *arg0) {
    return SearchRowPictureList_GetCount(arg0);
}

void SearchRowNumberListIter_Init(void *arg0, s32 arg1, s32 arg2);
#pragma dont_inline on
void SearchRowNumberList_Begin(void *arg0, s32 arg1) {
    SearchRowNumberListIter_Init(arg0, 0, arg1);
}
#pragma dont_inline reset

void SearchRowNumberListIter_Init(void *arg0, s32 arg1, s32 arg2) {
    ((SearchRowNumberListIter *)arg0)->unk0 = arg1;
    *(s32 *)&((SearchRowNumberListIter *)arg0)->unk4 = arg2;
}

extern void *SearchRowNumberList_GetAt(void *, void *);
void *SearchRowNumberListIter_Get();
void *SearchRowNumberListIter_Get(void *arg0) {
    register void *base = arg0;
    register void *field = ((void *)((SearchRowNumberListIter *)arg0)->unk4);
    register void *value = ((void *)((SearchRowNumberListIter *)base)->unk0);
    return SearchRowNumberList_GetAt(field, value);
}

void SearchRowNumberListIter_Next(s32 *arg0) {
    *arg0 += 1;
}

int SearchRowNumberList_GetSize(void *);
#pragma dont_inline on
void SearchRowNumberList_End(void *arg0, void *arg1) {
    SearchRowNumberListIter_Init(arg0, SearchRowNumberList_GetSize(arg1), (s32)arg1);
}
#pragma dont_inline reset

int SearchRowNumberList_GetCount(int *);
int SearchRowNumberList_GetSize(void *arg0) {
    return SearchRowNumberList_GetCount(arg0);
}

void SearchRowGradeListIter_Init(void *arg0, s32 arg1, s32 arg2);
#pragma dont_inline on
void SearchRowGradeList_Begin(void *arg0, s32 arg1) {
    SearchRowGradeListIter_Init(arg0, 0, arg1);
}
#pragma dont_inline reset

void SearchRowGradeListIter_Init(void *arg0, s32 arg1, s32 arg2) {
    ((SearchRowGradeListIter *)arg0)->unk0 = arg1;
    *(s32 *)&((SearchRowGradeListIter *)arg0)->unk4 = arg2;
}

extern void *SearchRowGradeList_GetAt(void *, void *);
void *SearchRowGradeListIter_Get();
void *SearchRowGradeListIter_Get(void *arg0) {
    register void *base = arg0;
    register void *field = ((void *)((SearchRowGradeListIter *)arg0)->unk4);
    register void *value = ((void *)((SearchRowGradeListIter *)base)->unk0);
    return SearchRowGradeList_GetAt(field, value);
}

void SearchRowGradeListIter_Next(s32 *arg0) {
    *arg0 += 1;
}

int SearchRowGradeList_GetSize(int *arg0);
#pragma dont_inline on
void SearchRowGradeList_End(void *arg0, void *arg1) {
    SearchRowGradeListIter_Init(arg0, SearchRowGradeList_GetSize(arg1), (s32)arg1);
}
#pragma dont_inline reset

int SearchRowGradeList_GetCount(int *);
int SearchRowGradeList_GetSize(int *arg0) {
    return SearchRowGradeList_GetCount(arg0);
}
s32 firstPictures5A0E38[24] = {0x40021700, 0x40021868, 0x40021820, 0x400218b0, 0x40021a60, 0x40021940, 0x40021a60, 0x40021748, 0x40021790, 0x400217d8, 0x400219d0, 0x40021988, 0x40021a18, 0x400218f8, 0x40021a60, 0x40021a60, 0x40021a60, 0x40021a60, 0x40021a60, 0x40021a60, 0x40021a60, 0x40021a60, 0x40021a60, 0x40021a60};
s32 handPictures5A0E38[2] = {0x40021cac, 0x40021b8c};
s32 formPictures5A0E38[4] = {0x40022818, 0x40022860, 0x400228a8, 0};
s32 yesNoPictures5A0E38[2] = {0x40022788, 0x400227d0};
s32 stylePictures5A0E38[4] = {0x40021f18, 0x40021f60, 0x40021fa8, 0x40021ff0};
s32 lbl_1_data_14DBC0[2] = {0x40021cac, 0};
s32 labelPictures5A0E38[4] = {0x40021e50, 0x40021e98, 0x40021dc0, 0x40021e08};
/* where each part of the card goes: ids of the points of the layout */
s32 partPoints5A1718[28] = {0x40020430, 0x40020434, 0x40020440, 0x40020444, 0x40020474, 0x40020468, 0x40020468, 0x40020464, 0x4002044c, 0x40020448, 0x40020448, 0, 0, 0x4002046c, 0x40020464, 0x40020440, 0x40020448, 0x40020448, 0x40020448, 0x40020448, 0x40020448, 0x40020448, 0, 0, 0x40020458, 0x4002045c, 0x40020460, 0};
s32 mainSkillIcons5A0E38[10] = {-1, 18, 19, 20, 21, 22, 17, 23, 24, 25};
s32 abilityIcons5A0E38[10] = {-1, 27, 28, 29, 30, 31, 26, 32, 33, 34};
s32 rankIcons5A0E38[8] = {6, 7, 8, 9, 10, 11, 12, 0};
s32 levelIcons5A0E38[4] = {13, 14, 15, 16};
#pragma push
#pragma cplusplus  on
extern "C" void *SearchRowPictureList_Get(void *, void *);
extern "C" void *SearchRowGradeList_Get(void *, void *);
extern "C" void *SearchRowNumberList_Get(void *, void *);
extern "C" void *SearchRowGradeList_CreateCopy(void *, void *);
extern "C" void *SearchRowGradeList_Destroy(void *, int);
extern "C" void SearchResultRow_PlaceGradeIcon(void *, void *, s32, void *, s32);
extern "C" void SearchResultRow_PlaceColumns(u8 *);
extern "C" void PlayerTable_GetById(u16);
extern "C" u8 fn_1_2B5F14(void *);
extern "C" s32 Season_GetPlayerAge(s32);
extern "C" void NumberText_SetValue(void *, s32, s32, s32);
extern "C" s32 TeamPlayerStatsMenu_IsRosterPlayerRookie(s32);
extern "C" u16 Contract_GetSalary(s32);
extern "C" u8 Contract_GetYears(s32);
extern "C" u8 Contract_GetYearsWithTeam(s32);
extern "C" u8 PlayerTable_GetThrowingHand(s32);
extern "C" s32 PlayerTable_GetPitchSpeed(void *);
extern "C" u8 Pitch_KmhToMph(u8);
extern "C" u8 PlayerTable_GetControl(void *);
extern "C" u8 PlayerTable_GetStamina(void *);
extern "C" s32 Ability_GetLetter(s32, u8);
extern "C" u8 PlayerTable_GetRoleAptitude(s32, s32);
extern "C" u8 PlayerTable_GetBattingSide(s32);
extern "C" u8 PlayerTable_GetTrajectory(void *);
extern "C" u8 PlayerTable_GetContact(void *);
extern "C" u8 PlayerTable_GetPower(void *);
extern "C" u8 PlayerTable_GetRunSpeed(void *);
extern "C" u8 PlayerTable_GetArmStrength(void *);
extern "C" u8 PlayerTable_GetFielding(void *);
extern "C" u8 PlayerTable_GetErrorResistance(void *);
extern "C" u8 PlayerTable_GetMainPosition(s32);
extern "C" u8 PackedPlayer_GetOtherPosition(void *, s32);
typedef struct Tmp_5A0E38 { u8 b[0x8c]; } Tmp_5A0E38;
class C5A0E38 { public: virtual void v08(); virtual void v0C(); virtual void vf10(s32 a); };
#pragma dont_inline on
#pragma use_lmw_stmw on
extern "C" void SearchResultRow_ShowPlayer(u8 *self, s32 arg1) {
    s32 i;
    void *p;
    u8 v;
    Tmp_5A0E38 t1;
    Tmp_5A0E38 t2;
    Tmp_5A0E38 t3;
    for (i = 0; i < 27; i++) {
        (*(C5A0E38 **)SearchRowPictureList_Get(self + OFFSET_OF(SearchResultRow, objDC), (void *)i))->vf10(0);
        (*(C5A0E38 **)SearchRowGradeList_Get(self + OFFSET_OF(SearchResultRow, obj1F4), (void *)i))->vf10(0);
        (*(C5A0E38 **)SearchRowNumberList_Get(self + OFFSET_OF(SearchResultRow, obj168), (void *)i))->vf10(0);
    }
    p = ((void *(*)(s32))PlayerTable_GetById)(arg1);
    Picture_Load(*(void **)SearchRowPictureList_Get(((SearchResultRow *)self)->objDC, (void *)0), FILE_season_search_result,
        firstPictures5A0E38[fn_1_2B5F14(p)]);
    Picture_Load(*(void **)SearchRowPictureList_Get(self + OFFSET_OF(SearchResultRow, objDC), (void *)2), FILE_season_search_result, labelPictures5A0E38[1]);
    NumberText_SetValue(*(void **)SearchRowNumberList_Get(((SearchResultRow *)self)->obj168, (void *)2), Season_GetPlayerAge(arg1), 1, 0);
    Picture_Load(*(void **)SearchRowPictureList_Get(self + OFFSET_OF(SearchResultRow, objDC), (void *)3), FILE_season_search_result,
        handPictures5A0E38[TeamPlayerStatsMenu_IsRosterPlayerRookie(arg1)]);
    NumberText_SetValue(*(void **)SearchRowNumberList_Get(self + OFFSET_OF(SearchResultRow, obj168), (void *)4), Contract_GetSalary(arg1), 1, 0);
    Picture_Load(*(void **)SearchRowPictureList_Get(self + OFFSET_OF(SearchResultRow, objDC), (void *)5), FILE_season_search_result, labelPictures5A0E38[0]);
    NumberText_SetValue(*(void **)SearchRowNumberList_Get(self + OFFSET_OF(SearchResultRow, obj168), (void *)5), Contract_GetYears(arg1), 1, 0);
    Picture_Load(*(void **)SearchRowPictureList_Get(self + OFFSET_OF(SearchResultRow, objDC), (void *)6), FILE_season_search_result, labelPictures5A0E38[0]);
    NumberText_SetValue(*(void **)SearchRowNumberList_Get(self + OFFSET_OF(SearchResultRow, obj168), (void *)6), Contract_GetYearsWithTeam(arg1), 1, 0);
    Picture_Load(*(void **)SearchRowPictureList_Get(self + OFFSET_OF(SearchResultRow, objDC), (void *)7), FILE_season_search_result,
        yesNoPictures5A0E38[PlayerTable_GetThrowingHand(arg1)]);
    Picture_Load(*(void **)SearchRowPictureList_Get(self + OFFSET_OF(SearchResultRow, objDC), (void *)8), FILE_season_search_result, labelPictures5A0E38[3]);
    NumberText_SetValue(*(void **)SearchRowNumberList_Get(self + OFFSET_OF(SearchResultRow, obj168), (void *)8), Pitch_KmhToMph(PlayerTable_GetPitchSpeed((void *)arg1)), 1, 0);
    GradeIcon_SetPicture(*(void **)SearchRowGradeList_Get(((SearchResultRow *)self)->obj1F4, (void *)9), rankIcons5A0E38[Ability_GetLetter(3, PlayerTable_GetControl((void *)arg1))]);
    NumberText_SetValue(*(void **)SearchRowNumberList_Get(self + OFFSET_OF(SearchResultRow, obj168), (void *)9), PlayerTable_GetControl((void *)arg1), 1, 0);
    GradeIcon_SetPicture(*(void **)SearchRowGradeList_Get(self + OFFSET_OF(SearchResultRow, obj1F4), (void *)10), rankIcons5A0E38[Ability_GetLetter(4, PlayerTable_GetStamina((void *)arg1))]);
    NumberText_SetValue(*(void **)SearchRowNumberList_Get(self + OFFSET_OF(SearchResultRow, obj168), (void *)10), PlayerTable_GetStamina((void *)arg1), 1, 0);
    if (PlayerTable_GetRoleAptitude(arg1, 0)) {
        Picture_Load(*(void **)SearchRowPictureList_Get(self + OFFSET_OF(SearchResultRow, objDC), (void *)13), FILE_season_search_result, stylePictures5A0E38[0]);
    } else if (PlayerTable_GetRoleAptitude(arg1, 1)) {
        Picture_Load(*(void **)SearchRowPictureList_Get(self + OFFSET_OF(SearchResultRow, objDC), (void *)13), FILE_season_search_result, stylePictures5A0E38[1]);
    } else if (PlayerTable_GetRoleAptitude(arg1, 2)) {
        Picture_Load(*(void **)SearchRowPictureList_Get(self + OFFSET_OF(SearchResultRow, objDC), (void *)13), FILE_season_search_result, stylePictures5A0E38[2]);
    } else {
        Picture_Load(*(void **)SearchRowPictureList_Get(self + OFFSET_OF(SearchResultRow, objDC), (void *)13), FILE_season_search_result, stylePictures5A0E38[3]);
    }
    Picture_Load(*(void **)SearchRowPictureList_Get(self + OFFSET_OF(SearchResultRow, objDC), (void *)14), FILE_season_search_result,
        formPictures5A0E38[PlayerTable_GetBattingSide(arg1)]);
    GradeIcon_SetPicture(*(void **)SearchRowGradeList_Get(self + OFFSET_OF(SearchResultRow, obj1F4), (void *)15), levelIcons5A0E38[PlayerTable_GetTrajectory((void *)arg1)]);
    NumberText_SetValue(*(void **)SearchRowNumberList_Get(self + OFFSET_OF(SearchResultRow, obj168), (void *)15), PlayerTable_GetTrajectory((void *)arg1) + 1, 1, 0);
    GradeIcon_SetPicture(*(void **)SearchRowGradeList_Get(self + OFFSET_OF(SearchResultRow, obj1F4), (void *)16), rankIcons5A0E38[Ability_GetLetter(2, PlayerTable_GetContact((void *)arg1))]);
    NumberText_SetValue(*(void **)SearchRowNumberList_Get(self + OFFSET_OF(SearchResultRow, obj168), (void *)16), PlayerTable_GetContact((void *)arg1), 1, 0);
    GradeIcon_SetPicture(*(void **)SearchRowGradeList_Get(self + OFFSET_OF(SearchResultRow, obj1F4), (void *)17), rankIcons5A0E38[Ability_GetLetter(0, PlayerTable_GetPower((void *)arg1))]);
    NumberText_SetValue(*(void **)SearchRowNumberList_Get(self + OFFSET_OF(SearchResultRow, obj168), (void *)17), PlayerTable_GetPower((void *)arg1), 1, 0);
    GradeIcon_SetPicture(*(void **)SearchRowGradeList_Get(self + OFFSET_OF(SearchResultRow, obj1F4), (void *)18), rankIcons5A0E38[Ability_GetLetter(1, PlayerTable_GetRunSpeed((void *)arg1))]);
    NumberText_SetValue(*(void **)SearchRowNumberList_Get(self + OFFSET_OF(SearchResultRow, obj168), (void *)18), PlayerTable_GetRunSpeed((void *)arg1), 1, 0);
    GradeIcon_SetPicture(*(void **)SearchRowGradeList_Get(self + OFFSET_OF(SearchResultRow, obj1F4), (void *)19), rankIcons5A0E38[Ability_GetLetter(1, PlayerTable_GetArmStrength((void *)arg1))]);
    NumberText_SetValue(*(void **)SearchRowNumberList_Get(self + OFFSET_OF(SearchResultRow, obj168), (void *)19), PlayerTable_GetArmStrength((void *)arg1), 1, 0);
    GradeIcon_SetPicture(*(void **)SearchRowGradeList_Get(self + OFFSET_OF(SearchResultRow, obj1F4), (void *)20), rankIcons5A0E38[Ability_GetLetter(1, PlayerTable_GetFielding((void *)arg1))]);
    NumberText_SetValue(*(void **)SearchRowNumberList_Get(self + OFFSET_OF(SearchResultRow, obj168), (void *)20), PlayerTable_GetFielding((void *)arg1), 1, 0);
    GradeIcon_SetPicture(*(void **)SearchRowGradeList_Get(self + OFFSET_OF(SearchResultRow, obj1F4), (void *)21), rankIcons5A0E38[Ability_GetLetter(1, PlayerTable_GetErrorResistance((void *)arg1))]);
    NumberText_SetValue(*(void **)SearchRowNumberList_Get(self + OFFSET_OF(SearchResultRow, obj168), (void *)21), PlayerTable_GetErrorResistance((void *)arg1), 1, 0);
    v = PlayerTable_GetMainPosition(arg1);
    if (v) {
        GradeIcon_SetPicture(*(void **)SearchRowGradeList_Get(self + OFFSET_OF(SearchResultRow, obj1F4), (void *)1), mainSkillIcons5A0E38[v]);
        SearchRowGradeList_CreateCopy(&t1, self + OFFSET_OF(SearchResultRow, obj1F4));
        SearchResultRow_PlaceGradeIcon(self, (void *)1, 1, &t1, 0x40020434);
        SearchRowGradeList_Destroy(&t1, -1);
    }
    v = PackedPlayer_GetOtherPosition(p, 0);
    if (v) {
        GradeIcon_SetPicture(*(void **)SearchRowGradeList_Get(self + OFFSET_OF(SearchResultRow, obj1F4), (void *)0), abilityIcons5A0E38[v]);
        SearchRowGradeList_CreateCopy(&t2, self + OFFSET_OF(SearchResultRow, obj1F4));
        SearchResultRow_PlaceGradeIcon(self, (void *)0, 1, &t2, 0x40020438);
        SearchRowGradeList_Destroy(&t2, -1);
        self[0x280] = 1;
    } else {
        (*(C5A0E38 **)SearchRowGradeList_Get(self + OFFSET_OF(SearchResultRow, obj1F4), (void *)0))->vf10(0);
        self[0x280] = 0;
    }
    v = PackedPlayer_GetOtherPosition(p, 1);
    if (v) {
        GradeIcon_SetPicture(*(void **)SearchRowGradeList_Get(self + OFFSET_OF(SearchResultRow, obj1F4), (void *)2), abilityIcons5A0E38[v]);
        SearchRowGradeList_CreateCopy(&t3, self + OFFSET_OF(SearchResultRow, obj1F4));
        SearchResultRow_PlaceGradeIcon(self, (void *)2, 1, &t3, 0x4002043c);
        SearchRowGradeList_Destroy(&t3, -1);
        self[0x281] = 1;
    } else {
        (*(C5A0E38 **)SearchRowGradeList_Get(self + OFFSET_OF(SearchResultRow, obj1F4), (void *)2))->vf10(0);
        self[0x281] = 0;
    }
    SearchResultRow_PlaceColumns(self);
}
#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma cplusplus reset
#pragma pop

void *SearchRowPictureList_Get(void *arg0, void *arg1) {
    return SearchRowPictureList_GetAt(arg0, arg1);
}

void *SearchRowGradeList_Get(void *arg0, void *arg1) {
    return SearchRowGradeList_GetAt(arg0, arg1);
}

extern void *lbl_1_data_14DD20[];
void *SearchRowNumberList_Get(void *arg0, void *arg1) {
    return SearchRowNumberList_GetAt(arg0, arg1);
}

void *SearchRowGradeList_CreateCopy(void *arg0, void *arg1) {
    ((SearchRowGradeList *)arg0)->unk88 = ((u8 *)lbl_1_data_14DD20);
    SearchRowGradeList_InitCopy(arg0, arg1);
    return arg0;
}
#pragma dont_inline on
#define T partPoints5A1718
void SearchResultRow_PlaceColumns(u8 *p) {
    void SearchResultRow_PlaceGradeIcon(void *arg0, void *arg1, s32 arg2, void *arg3, s32 arg4);
    void SearchResultRow_PlacePicture(void *arg0, void *arg1, s32 arg2, void *arg3, s32 arg4);
    void SearchResultRow_PlaceNumber(void *arg0, void *arg1, s32 arg2, void *arg3, s32 arg4);
    void *SearchRowNumberList_CreateCopy(void *arg0, void *arg1);
    void *SearchRowPictureList_CreateCopy(void *arg0, void *arg1);
    u8 t0x10fc[0x8c];
    u8 t0x1070[0x8c];
    u8 t0xfe4[0x8c];
    u8 t0xf58[0x8c];
    u8 t0xecc[0x8c];
    u8 t0xe40[0x8c];
    u8 t0xdb4[0x8c];
    u8 t0xd28[0x8c];
    u8 t0xc9c[0x8c];
    u8 t0xc10[0x8c];
    u8 t0xb84[0x8c];
    u8 t0xaf8[0x8c];
    u8 t0xa6c[0x8c];
    u8 t0x9e0[0x8c];
    u8 t0x954[0x8c];
    u8 t0x8c8[0x8c];
    u8 t0x83c[0x8c];
    u8 t0x7b0[0x8c];
    u8 t0x724[0x8c];
    u8 t0x698[0x8c];
    u8 t0x60c[0x8c];
    u8 t0x580[0x8c];
    u8 t0x4f4[0x8c];
    u8 t0x468[0x8c];
    u8 t0x3dc[0x8c];
    u8 t0x350[0x8c];
    u8 t0x2c4[0x8c];
    u8 t0x238[0x8c];
    u8 t0x1ac[0x8c];
    u8 t0x120[0x8c];
    u8 t0x94[0x8c];
    u8 t0x8[0x8c];
    SearchRowPictureList_CreateCopy(t0x10fc, ((SearchResultRow *)p)->objDC);
    SearchResultRow_PlacePicture(p, (void *)0x0, 0x0, t0x10fc, T[0]);
    SearchRowPictureList_Destroy(t0x10fc, -1);
    SearchRowPictureList_CreateCopy(t0x1070, p + OFFSET_OF(SearchResultRow, objDC));
    SearchResultRow_PlacePicture(p, (void *)0x2, 0x2, t0x1070, T[2]);
    SearchRowPictureList_Destroy(t0x1070, -1);
    SearchRowNumberList_CreateCopy(t0xfe4, ((SearchResultRow *)p)->obj168);
    SearchResultRow_PlaceNumber(p, (void *)0x2, 0x2, t0xfe4, 0x40020484);
    SearchRowNumberList_Destroy(t0xfe4, -1);
    SearchRowPictureList_CreateCopy(t0xf58, p + OFFSET_OF(SearchResultRow, objDC));
    SearchResultRow_PlacePicture(p, (void *)0x3, 0x3, t0xf58, T[3]);
    SearchRowPictureList_Destroy(t0xf58, -1);
    SearchRowNumberList_CreateCopy(t0xecc, p + OFFSET_OF(SearchResultRow, obj168));
    SearchResultRow_PlaceNumber(p, (void *)0x4, 0x4, t0xecc, 0x40020474);
    SearchRowNumberList_Destroy(t0xecc, -1);
    SearchRowPictureList_CreateCopy(t0xe40, p + OFFSET_OF(SearchResultRow, objDC));
    SearchResultRow_PlacePicture(p, (void *)0x5, 0x5, t0xe40, T[5]);
    SearchRowPictureList_Destroy(t0xe40, -1);
    SearchRowNumberList_CreateCopy(t0xdb4, p + OFFSET_OF(SearchResultRow, obj168));
    SearchResultRow_PlaceNumber(p, (void *)0x5, 0x5, t0xdb4, 0x40020470);
    SearchRowNumberList_Destroy(t0xdb4, -1);
    SearchRowPictureList_CreateCopy(t0xd28, p + OFFSET_OF(SearchResultRow, objDC));
    SearchResultRow_PlacePicture(p, (void *)0x6, 0x6, t0xd28, T[6]);
    SearchRowPictureList_Destroy(t0xd28, -1);
    SearchRowNumberList_CreateCopy(t0xc9c, p + OFFSET_OF(SearchResultRow, obj168));
    SearchResultRow_PlaceNumber(p, (void *)0x6, 0x6, t0xc9c, 0x40020470);
    SearchRowNumberList_Destroy(t0xc9c, -1);
    SearchRowPictureList_CreateCopy(t0xc10, p + OFFSET_OF(SearchResultRow, objDC));
    SearchResultRow_PlacePicture(p, (void *)0x7, 0x7, t0xc10, T[7]);
    SearchRowPictureList_Destroy(t0xc10, -1);
    SearchRowPictureList_CreateCopy(t0xb84, p + OFFSET_OF(SearchResultRow, objDC));
    SearchResultRow_PlacePicture(p, (void *)0x8, 0x8, t0xb84, T[8]);
    SearchRowPictureList_Destroy(t0xb84, -1);
    SearchRowNumberList_CreateCopy(t0xaf8, p + OFFSET_OF(SearchResultRow, obj168));
    SearchResultRow_PlaceNumber(p, (void *)0x8, 0x8, t0xaf8, 0x40020480);
    SearchRowNumberList_Destroy(t0xaf8, -1);
    SearchRowGradeList_CreateCopy(t0xa6c, ((SearchResultRow *)p)->obj1F4);
    SearchResultRow_PlaceGradeIcon(p, (void *)0x9, 0x9, t0xa6c, T[9]);
    SearchRowGradeList_Destroy(t0xa6c, -1);
    SearchRowNumberList_CreateCopy(t0x9e0, p + OFFSET_OF(SearchResultRow, obj168));
    SearchResultRow_PlaceNumber(p, (void *)0x9, 0x9, t0x9e0, 0x4002047c);
    SearchRowNumberList_Destroy(t0x9e0, -1);
    SearchRowGradeList_CreateCopy(t0x954, p + OFFSET_OF(SearchResultRow, obj1F4));
    SearchResultRow_PlaceGradeIcon(p, (void *)0xa, 0xa, t0x954, T[10]);
    SearchRowGradeList_Destroy(t0x954, -1);
    SearchRowNumberList_CreateCopy(t0x8c8, p + OFFSET_OF(SearchResultRow, obj168));
    SearchResultRow_PlaceNumber(p, (void *)0xa, 0xa, t0x8c8, 0x4002047c);
    SearchRowNumberList_Destroy(t0x8c8, -1);
    SearchRowPictureList_CreateCopy(t0x83c, p + OFFSET_OF(SearchResultRow, objDC));
    SearchResultRow_PlacePicture(p, (void *)0xd, 0xb, t0x83c, T[13]);
    SearchRowPictureList_Destroy(t0x83c, -1);
    SearchRowPictureList_CreateCopy(t0x7b0, p + OFFSET_OF(SearchResultRow, objDC));
    SearchResultRow_PlacePicture(p, (void *)0xe, 0xc, t0x7b0, T[14]);
    SearchRowPictureList_Destroy(t0x7b0, -1);
    SearchRowGradeList_CreateCopy(t0x724, p + OFFSET_OF(SearchResultRow, obj1F4));
    SearchResultRow_PlaceGradeIcon(p, (void *)0xf, 0xd, t0x724, T[15]);
    SearchRowGradeList_Destroy(t0x724, -1);
    SearchRowNumberList_CreateCopy(t0x698, p + OFFSET_OF(SearchResultRow, obj168));
    SearchResultRow_PlaceNumber(p, (void *)0xf, 0xd, t0x698, 0x40020478);
    SearchRowNumberList_Destroy(t0x698, -1);
    SearchRowGradeList_CreateCopy(t0x60c, p + OFFSET_OF(SearchResultRow, obj1F4));
    SearchResultRow_PlaceGradeIcon(p, (void *)0x10, 0xe, t0x60c, T[16]);
    SearchRowGradeList_Destroy(t0x60c, -1);
    SearchRowNumberList_CreateCopy(t0x580, p + OFFSET_OF(SearchResultRow, obj168));
    SearchResultRow_PlaceNumber(p, (void *)0x10, 0xe, t0x580, 0x4002047c);
    SearchRowNumberList_Destroy(t0x580, -1);
    SearchRowGradeList_CreateCopy(t0x4f4, p + OFFSET_OF(SearchResultRow, obj1F4));
    SearchResultRow_PlaceGradeIcon(p, (void *)0x11, 0xf, t0x4f4, T[17]);
    SearchRowGradeList_Destroy(t0x4f4, -1);
    SearchRowNumberList_CreateCopy(t0x468, p + OFFSET_OF(SearchResultRow, obj168));
    SearchResultRow_PlaceNumber(p, (void *)0x11, 0xf, t0x468, 0x4002047c);
    SearchRowNumberList_Destroy(t0x468, -1);
    SearchRowGradeList_CreateCopy(t0x3dc, p + OFFSET_OF(SearchResultRow, obj1F4));
    SearchResultRow_PlaceGradeIcon(p, (void *)0x12, 0x10, t0x3dc, T[18]);
    SearchRowGradeList_Destroy(t0x3dc, -1);
    SearchRowNumberList_CreateCopy(t0x350, p + OFFSET_OF(SearchResultRow, obj168));
    SearchResultRow_PlaceNumber(p, (void *)0x12, 0x10, t0x350, 0x4002047c);
    SearchRowNumberList_Destroy(t0x350, -1);
    SearchRowGradeList_CreateCopy(t0x2c4, p + OFFSET_OF(SearchResultRow, obj1F4));
    SearchResultRow_PlaceGradeIcon(p, (void *)0x13, 0x11, t0x2c4, T[19]);
    SearchRowGradeList_Destroy(t0x2c4, -1);
    SearchRowNumberList_CreateCopy(t0x238, p + OFFSET_OF(SearchResultRow, obj168));
    SearchResultRow_PlaceNumber(p, (void *)0x13, 0x11, t0x238, 0x4002047c);
    SearchRowNumberList_Destroy(t0x238, -1);
    SearchRowGradeList_CreateCopy(t0x1ac, p + OFFSET_OF(SearchResultRow, obj1F4));
    SearchResultRow_PlaceGradeIcon(p, (void *)0x14, 0x12, t0x1ac, T[20]);
    SearchRowGradeList_Destroy(t0x1ac, -1);
    SearchRowNumberList_CreateCopy(t0x120, p + OFFSET_OF(SearchResultRow, obj168));
    SearchResultRow_PlaceNumber(p, (void *)0x14, 0x12, t0x120, 0x4002047c);
    SearchRowNumberList_Destroy(t0x120, -1);
    SearchRowGradeList_CreateCopy(t0x94, p + OFFSET_OF(SearchResultRow, obj1F4));
    SearchResultRow_PlaceGradeIcon(p, (void *)0x15, 0x13, t0x94, T[21]);
    SearchRowGradeList_Destroy(t0x94, -1);
    SearchRowNumberList_CreateCopy(t0x8, p + OFFSET_OF(SearchResultRow, obj168));
    SearchResultRow_PlaceNumber(p, (void *)0x15, 0x13, t0x8, 0x4002047c);
    SearchRowNumberList_Destroy(t0x8, -1);
}
#undef T
#pragma dont_inline reset

void *SearchRowPictureList_CreateCopy(void *arg0, void *arg1) {
    ((SearchRowPictureList *)arg0)->unk88 = ((u8 *)lbl_1_data_14DD08);
    SearchRowPictureList_InitCopy(arg0, arg1);
    return arg0;
}

#pragma cplusplus on
class Obj5A1F68 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32 arg0);
};
#pragma cplusplus reset

void *SearchRowNumberList_CreateCopy(void *arg0, void *arg1) {
    ((SearchRowNumberList *)arg0)->unk88 = ((u8 *)lbl_1_data_14DD14);
    SearchRowNumberList_InitCopy(arg0, arg1);
    return arg0;
}

#pragma cplusplus on
#pragma opt_loop_invariants off
#pragma dont_inline on
#pragma use_lmw_stmw on
extern "C" void SearchResultRow_ShowColumns(u8 *arg0, s32 arg1, s32 arg2) {
    s32 i;
    s32 n;
    for (i = 0; i < 27; i++) {
        (*(Obj5A1F68 **)SearchRowPictureList_Get(((SearchResultRow *)arg0)->objDC, (void *)i))->vf10(0);
        (*(Obj5A1F68 **)SearchRowGradeList_Get(((SearchResultRow *)arg0)->obj1F4, (void *)i))->vf10(0);
        (*(Obj5A1F68 **)SearchRowNumberList_Get(((SearchResultRow *)arg0)->obj168, (void *)i))->vf10(0);
    }
    for (n = arg1; n <= arg2; n++) {
        i = n;
        if (n >= 11) {
            i = n + 2;
        }
        (*(Obj5A1F68 **)SearchRowPictureList_Get(((SearchResultRow *)arg0)->objDC, (void *)i))->vf10(1);
        (*(Obj5A1F68 **)SearchRowGradeList_Get(((SearchResultRow *)arg0)->obj1F4, (void *)i))->vf10(1);
        (*(Obj5A1F68 **)SearchRowNumberList_Get(((SearchResultRow *)arg0)->obj168, (void *)i))->vf10(1);
    }
    if (arg1 <= 1 && arg2 >= 1) {
        (*(Obj5A1F68 **)SearchRowGradeList_Get(((SearchResultRow *)arg0)->obj1F4, (void *)0))->vf10(arg0[0x280]);
        (*(Obj5A1F68 **)SearchRowGradeList_Get(arg0 + OFFSET_OF(SearchResultRow, obj1F4), (void *)2))->vf10(arg0[0x281]);
    }
}
#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma opt_loop_invariants reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void NumberText_SetAlign(void *, s32);
extern "C" int SearchRowPictureList_Add(void *, void *);
extern "C" void SearchRowGradeList_Add(void *, void *);
extern "C" void SearchRowNumberList_Add(void *, void *);
#pragma opt_loop_invariants off
extern "C" void SearchResultRow_Build(void *arg0) {
    s32 i;
    for (i = 0; i < 27; i++) {
        Obj5A1F68 *a = (Obj5A1F68 *)Picture_AddEmpty(arg0);
        a->vf10(0);
        SearchRowPictureList_Add(((SearchResultRow *)arg0)->objDC, &a);
        Obj5A1F68 *b = (Obj5A1F68 *)GradeIcon_CreateIn(arg0);
        Pane_SetRoot(b, 0);
        b->vf10(0);
        SearchRowGradeList_Add(((SearchResultRow *)arg0)->obj1F4, &b);
        Obj5A1F68 *c = (Obj5A1F68 *)NumberText_Create(arg0, 0, 0x10);
        c->vf10(0);
        Pane_SetRoot(c, 0);
        NumberText_SetAlign(c, 1);
        NumberText_SetColor(c, 3);
        SearchRowNumberList_Add(((SearchResultRow *)arg0)->obj168, &c);
    }
}
#pragma opt_loop_invariants reset
#pragma cplusplus reset

#pragma dont_inline on
int SearchRowPictureList_Add(void *arg0, void *arg1) {
    return SearchRowPictureList_Append(arg0, arg1);
}

void SearchRowGradeList_Add(void *arg0, void *arg1) {
    SearchRowGradeList_Append(arg0, arg1);
}

void SearchRowNumberList_Add(void *arg0, void *arg1) {
    SearchRowNumberList_Append(arg0, arg1);
}

extern void *lbl_1_data_14DD2C[];
void *SearchRowPictureList_Init(void *);
void SearchRowPictureList_InitBlock(void *);
void *SearchRowPictureList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_14DD2C);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    SearchRowPictureList_InitBlock(((SearchRowPictureList *)arg0)->obj10);
    return arg0;
}

void *SearchRowPictureList_InitCopy(void *arg0, void *arg1);
void *SearchRowPictureList_CopyFrom(void *arg0, void *arg1);
void *SearchRowPictureList_InitCopy(void *arg0, void *arg1) {
    ((SearchRowPictureList *)arg0)->unk0 = (u32)((u8 *)lbl_1_data_14DD2C);
    SearchRowPictureList_InitBlock(((SearchRowPictureList *)arg0)->obj10);
    SearchRowPictureList_CopyFrom(arg0, arg1);
    return arg0;
}

int SearchRowPictureList_Clear(void *);
void *SearchRowPictureList_DestroyBlock(void *, s32);
void *SearchRowPictureList_DestroyBase(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void * *)&((SearchRowPictureList *)arg0)->unk0 = ((u8 *)lbl_1_data_14DD2C);
        SearchRowPictureList_Clear(arg0);
        *(int *)(((char *)((SearchRowPictureList *)arg0)->unk18) + 4) = 0;
        *(int *)((u8 *)&((SearchRowPictureList *)arg0)->unk18) = 0;
        SearchRowPictureList_DestroyBlock(((SearchRowPictureList *)arg0)->obj10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma optimize_for_size on
int SearchRowPictureList_Append(s32 *__restrict arg0, s32 *__restrict arg1) {
    s32 n;
    s32 t;
    ((s32 *)arg0[6])[arg0[3] + 3] = *arg1;
    n = arg0[3];
    t = arg0[1];
    arg0[3] = n + 1;
    arg0[1] = t + 1;
    if (arg0[3] >= 0x1b) {
        SearchRowPictureList_AddBlock(arg0);
    }
    return 1;
}
#pragma optimize_for_size reset
void *SearchRowPictureList_GetAt(void *arg0, void *arg1) {
    u32 idx = (u32)arg1;
    u32 n = idx / 27;
    u32 r = idx % 27;
    char *node = (char *)arg0 + OFFSET_OF(SearchRowPictureList, obj10);
    u32 i;
    for (i = 0; i < n; i++) {
        node = (char *)((ListBlock *)node)->next;
    }
    return (u32 *)(node + OFFSET_OF(ListBlock, items)) + r;
}

void *SearchRowPictureList_GetEntry(void *, u32);
int SearchRowPictureList_Append(s32 *, s32 *);
#pragma dont_inline on
void *SearchRowPictureList_CopyFrom(void *arg0, void *arg1) {
    u32 i;
    SearchRowPictureList_Clear(arg0);
    for (i = 0; i < SearchRowPictureList_GetCount(arg1); i++) {
        SearchRowPictureList_Append(arg0, SearchRowPictureList_GetEntry(arg1, i));
    }
    return arg0;
}
#pragma dont_inline reset

int SearchRowPictureList_GetCount(int* arg0) { return arg0[1]; }

#pragma cplusplus on
extern "C" int SearchRowPictureList_Clear(void *arg0) {
    fn_1_4071D8_cls *p;
    *(s32 *)(((char *)((SearchRowPictureList *)arg0)->unk18) + 4) = 0;
    *(s32 *)((u8 *)&((SearchRowPictureList *)arg0)->unk18) = 0;
    p = ((fn_1_4071D8_cls *)((SearchRowPictureList *)arg0)->unk14);
    if (p != 0) {
        p->vf08(1);
    }
    ((SearchRowPictureList *)arg0)->unk18 = ((SearchRowPictureList *)arg0)->obj10;
    ((SearchRowPictureList *)arg0)->unk14 = ((SearchRowPictureList *)arg0)->obj10;
    ((SearchRowPictureList *)arg0)->unk4 = 0;
    ((SearchRowPictureList *)arg0)->unk8 = 1;
    ((SearchRowPictureList *)arg0)->unkC = 0;
    return 1;
}
#pragma cplusplus reset

int SearchRowPictureList_AddBlock(void *arg0) {
    void *node = (void *)Memory_NewInHeap(0x78, 1);
    if (node != 0) {
        node = ((void *(*)(void *))SearchRowPictureList_InitBlock)(node);
    }
    if (node == 0) {
        return 0;
    }
    (*(void **)&((ListBlock *)node)->prev) = ((SearchRowPictureList *)arg0)->unk18;
    (*(void **)&((ListBlock *)node)->next) = ((SearchRowPictureList *)arg0)->obj10;
    *(void **)((char *)((SearchRowPictureList *)arg0)->unk18 + 4) = node;
    ((SearchRowPictureList *)arg0)->unk18 = node;
    ((SearchRowPictureList *)arg0)->unk8 += 1;
    ((SearchRowPictureList *)arg0)->unkC = 0;
    return 1;
}

extern void *lbl_1_data_14DD44[];
void *SearchRowNumberList_Init(void *);
void SearchRowNumberList_InitBlock(void *);
void *SearchRowNumberList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_14DD44);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    SearchRowNumberList_InitBlock(((SearchRowNumberList *)arg0)->obj10);
    return arg0;
}

void *SearchRowNumberList_InitCopy(void *arg0, void *arg1);
void *SearchRowNumberList_CopyFrom(void *arg0, void *arg1);
void *SearchRowNumberList_InitCopy(void *arg0, void *arg1) {
    ((SearchRowNumberList *)arg0)->unk0 = (u32)((u8 *)lbl_1_data_14DD44);
    SearchRowNumberList_InitBlock(((SearchRowNumberList *)arg0)->obj10);
    SearchRowNumberList_CopyFrom(arg0, arg1);
    return arg0;
}

int SearchRowNumberList_Clear(void *);
void *SearchRowNumberList_DestroyBlock(void *, s32);
void *SearchRowNumberList_DestroyBase(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void * *)&((SearchRowNumberList *)arg0)->unk0 = ((u8 *)lbl_1_data_14DD44);
        SearchRowNumberList_Clear(arg0);
        *(int *)(((char *)((SearchRowNumberList *)arg0)->unk18) + 4) = 0;
        *(int *)((u8 *)&((SearchRowNumberList *)arg0)->unk18) = 0;
        SearchRowNumberList_DestroyBlock(((SearchRowNumberList *)arg0)->obj10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern int SearchRowNumberList_AddBlock(void *);
int SearchRowNumberList_Append(s32 *__restrict arg0, s32 *__restrict arg1) {
    s32 n;
    s32 t;
    ((s32 *)arg0[6])[arg0[3] + 3] = *arg1;
    n = arg0[3];
    t = arg0[1];
    arg0[3] = n + 1;
    arg0[1] = t + 1;
    if (arg0[3] >= 0x1b) {
        SearchRowNumberList_AddBlock(arg0);
    }
    return 1;
}

void *SearchRowNumberList_GetAt(void *arg0, void *arg1) {
    u32 idx = (u32)arg1;
    u32 n = idx / 27;
    u32 r = idx % 27;
    char *node = (char *)arg0 + OFFSET_OF(SearchRowNumberList, obj10);
    u32 i;
    for (i = 0; i < n; i++) {
        node = (char *)((ListBlock *)node)->next;
    }
    return (u32 *)(node + OFFSET_OF(ListBlock, items)) + r;
}

void *SearchRowNumberList_GetEntry(void *, u32);
void *SearchRowNumberList_CopyFrom(void *arg0, void *arg1) {
    u32 i;
    SearchRowNumberList_Clear(arg0);
    for (i = 0; i < SearchRowNumberList_GetCount(arg1); i++) {
        SearchRowNumberList_Append(arg0, SearchRowNumberList_GetEntry(arg1, i));
    }
    return arg0;
}

int SearchRowNumberList_GetCount(int* arg0) { return arg0[1]; }

#pragma cplusplus on
extern "C" int SearchRowNumberList_Clear(void *arg0) {
    fn_1_4071D8_cls *p;
    *(s32 *)(((char *)((SearchRowNumberList *)arg0)->unk18) + 4) = 0;
    *(s32 *)((u8 *)&((SearchRowNumberList *)arg0)->unk18) = 0;
    p = ((fn_1_4071D8_cls *)((SearchRowNumberList *)arg0)->unk14);
    if (p != 0) {
        p->vf08(1);
    }
    ((SearchRowNumberList *)arg0)->unk18 = ((SearchRowNumberList *)arg0)->obj10;
    ((SearchRowNumberList *)arg0)->unk14 = ((SearchRowNumberList *)arg0)->obj10;
    ((SearchRowNumberList *)arg0)->unk4 = 0;
    ((SearchRowNumberList *)arg0)->unk8 = 1;
    ((SearchRowNumberList *)arg0)->unkC = 0;
    return 1;
}
#pragma cplusplus reset

int SearchRowNumberList_AddBlock(void *);
int SearchRowNumberList_AddBlock(void *arg0) {
    void *node = (void *)Memory_NewInHeap(0x78, 1);
    if (node != 0) {
        node = ((void *(*)(void *))SearchRowNumberList_InitBlock)(node);
    }
    if (node == 0) {
        return 0;
    }
    (*(void **)&((ListBlock *)node)->prev) = ((SearchRowNumberList *)arg0)->unk18;
    (*(void **)&((ListBlock *)node)->next) = ((SearchRowNumberList *)arg0)->obj10;
    *(void **)((char *)((SearchRowNumberList *)arg0)->unk18 + 4) = node;
    ((SearchRowNumberList *)arg0)->unk18 = node;
    ((SearchRowNumberList *)arg0)->unk8 += 1;
    ((SearchRowNumberList *)arg0)->unkC = 0;
    return 1;
}

extern void *lbl_1_data_14DD5C[];
void *SearchRowGradeList_Init(void *);
void SearchRowGradeList_InitBlock(void *);
void *SearchRowGradeList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_14DD5C);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    SearchRowGradeList_InitBlock(((SearchRowGradeList *)arg0)->obj10);
    return arg0;
}

void *SearchRowGradeList_InitCopy(void *arg0, void *arg1);
void *SearchRowGradeList_CopyFrom(void *arg0, void *arg1);
void *SearchRowGradeList_InitCopy(void *arg0, void *arg1) {
    ((SearchRowGradeList *)arg0)->unk0 = (u32)((u8 *)lbl_1_data_14DD5C);
    SearchRowGradeList_InitBlock(((SearchRowGradeList *)arg0)->obj10);
    SearchRowGradeList_CopyFrom(arg0, arg1);
    return arg0;
}

int SearchRowGradeList_Clear(void *);
void *SearchRowGradeList_DestroyBlock(void *, s32);
void *SearchRowGradeList_DestroyBase(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void * *)&((SearchRowGradeList *)arg0)->unk0 = ((u8 *)lbl_1_data_14DD5C);
        SearchRowGradeList_Clear(arg0);
        *(int *)(((char *)((SearchRowGradeList *)arg0)->unk18) + 4) = 0;
        *(int *)((u8 *)&((SearchRowGradeList *)arg0)->unk18) = 0;
        SearchRowGradeList_DestroyBlock(((SearchRowGradeList *)arg0)->obj10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern int SearchRowGradeList_AddBlock(void *);
int SearchRowGradeList_Append(s32 *__restrict arg0, s32 *__restrict arg1) {
    s32 n;
    s32 t;
    ((s32 *)arg0[6])[arg0[3] + 3] = *arg1;
    n = arg0[3];
    t = arg0[1];
    arg0[3] = n + 1;
    arg0[1] = t + 1;
    if (arg0[3] >= 0x1b) {
        SearchRowGradeList_AddBlock(arg0);
    }
    return 1;
}

void *SearchRowGradeList_GetAt(void *arg0, void *arg1) {
    u32 idx = (u32)arg1;
    u32 n = idx / 27;
    u32 r = idx % 27;
    char *node = (char *)arg0 + OFFSET_OF(SearchRowGradeList, obj10);
    u32 i;
    for (i = 0; i < n; i++) {
        node = (char *)((ListBlock *)node)->next;
    }
    return (u32 *)(node + OFFSET_OF(ListBlock, items)) + r;
}

void *SearchRowGradeList_GetEntry(void *, u32);
void *SearchRowGradeList_CopyFrom(void *arg0, void *arg1) {
    u32 i;
    SearchRowGradeList_Clear(arg0);
    for (i = 0; i < SearchRowGradeList_GetCount(arg1); i++) {
        SearchRowGradeList_Append(arg0, SearchRowGradeList_GetEntry(arg1, i));
    }
    return arg0;
}

int SearchRowGradeList_GetCount(int* arg0) { return arg0[1]; }

#pragma cplusplus on
extern "C" int SearchRowGradeList_Clear(void *arg0) {
    fn_1_4071D8_cls *p;
    *(s32 *)(((char *)((SearchRowGradeList *)arg0)->unk18) + 4) = 0;
    *(s32 *)((u8 *)&((SearchRowGradeList *)arg0)->unk18) = 0;
    p = ((fn_1_4071D8_cls *)((SearchRowGradeList *)arg0)->unk14);
    if (p != 0) {
        p->vf08(1);
    }
    ((SearchRowGradeList *)arg0)->unk18 = ((SearchRowGradeList *)arg0)->obj10;
    ((SearchRowGradeList *)arg0)->unk14 = ((SearchRowGradeList *)arg0)->obj10;
    ((SearchRowGradeList *)arg0)->unk4 = 0;
    ((SearchRowGradeList *)arg0)->unk8 = 1;
    ((SearchRowGradeList *)arg0)->unkC = 0;
    return 1;
}
#pragma cplusplus reset

int SearchRowGradeList_AddBlock(void *);
int SearchRowGradeList_AddBlock(void *arg0) {
    void *node = (void *)Memory_NewInHeap(0x78, 1);
    if (node != 0) {
        node = ((void *(*)(void *))SearchRowGradeList_InitBlock)(node);
    }
    if (node == 0) {
        return 0;
    }
    (*(void **)&((ListBlock *)node)->prev) = ((SearchRowGradeList *)arg0)->unk18;
    (*(void **)&((ListBlock *)node)->next) = ((SearchRowGradeList *)arg0)->obj10;
    *(void **)((char *)((SearchRowGradeList *)arg0)->unk18 + 4) = node;
    ((SearchRowGradeList *)arg0)->unk18 = node;
    ((SearchRowGradeList *)arg0)->unk8 += 1;
    ((SearchRowGradeList *)arg0)->unkC = 0;
    return 1;
}

#pragma cplusplus on
class Unk5A2B80 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
};
extern "C" s32 SeasonLayout_GetMarkerWidth(s32, s32, s32);
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern "C" void Vec_Subtract(void *, void *, void *);
extern "C" void SearchResultRow_PlaceNumber(void *arg0, void *arg1, s32 arg2, void *arg3, s32 arg4) {
    u8 base[0x10] __attribute__((aligned(16)));
    u8 pos[0x10] __attribute__((aligned(16)));
    u8 ofs[0x10] __attribute__((aligned(16)));
    s32 n = SeasonLayout_GetMarkerWidth(FILE_season_search_result, 0x40020404, 0x40020408);
    SeasonLayout_GetPicturePosition(base, FILE_season_search_result, 0x40020414);
    Pane_SetPosXY(*(void **)SearchRowNumberList_Get(arg3, arg1), n * arg2, 0.0f);
    SeasonLayout_GetPicturePosition(ofs, FILE_season_search_result, arg4);
    Vec_Subtract(pos, ofs, base);
    Pane_AddPos(*(void **)SearchRowNumberList_Get(arg3, arg1), pos);
    (*(Unk5A2B80 **)SearchRowNumberList_Get(arg3, arg1))->vf10(1);
}

extern "C" void SearchResultRow_PlacePicture(void *arg0, void *arg1, s32 arg2, void *arg3, s32 arg4) {
    u8 base[0x10] __attribute__((aligned(16)));
    u8 pos[0x10] __attribute__((aligned(16)));
    u8 ofs[0x10] __attribute__((aligned(16)));
    s32 n = SeasonLayout_GetMarkerWidth(FILE_season_search_result, 0x40020404, 0x40020408);
    SeasonLayout_GetPicturePosition(base, FILE_season_search_result, 0x40020414);
    Pane_SetPosXY(*(void **)SearchRowPictureList_Get(arg3, arg1), n * arg2, 0.0f);
    SeasonLayout_GetPicturePosition(ofs, FILE_season_search_result, arg4);
    Vec_Subtract(pos, ofs, base);
    Pane_AddPos(*(void **)SearchRowPictureList_Get(arg3, arg1), pos);
    (*(Unk5A2B80 **)SearchRowPictureList_Get(arg3, arg1))->vf10(1);
}

extern "C" void SearchResultRow_PlaceGradeIcon(void *arg0, void *arg1, s32 arg2, void *arg3, s32 arg4) {
    u8 base[0x10] __attribute__((aligned(16)));
    u8 pos[0x10] __attribute__((aligned(16)));
    u8 ofs[0x10] __attribute__((aligned(16)));
    s32 n = SeasonLayout_GetMarkerWidth(FILE_season_search_result, 0x40020404, 0x40020408);
    SeasonLayout_GetPicturePosition(base, FILE_season_search_result, 0x40020414);
    Pane_SetPosXY(*(void **)SearchRowGradeList_Get(arg3, arg1), n * arg2, 0.0f);
    SeasonLayout_GetPicturePosition(ofs, FILE_season_search_result, arg4);
    Vec_Subtract(pos, ofs, base);
    Pane_AddPos(*(void **)SearchRowGradeList_Get(arg3, arg1), pos);
    (*(Unk5A2B80 **)SearchRowGradeList_Get(arg3, arg1))->vf10(1);
}

#pragma cplusplus reset

extern void *lbl_1_data_14DD68[];
void SearchRowGradeList_InitBlock(void *arg0) {
    *(void * *)&((SearchRowGradeList *)arg0)->unk0 = ((u32 *)lbl_1_data_14DD68);
    ((SearchRowGradeList *)arg0)->unk8 = (s32)arg0;
    ((SearchRowGradeList *)arg0)->unk4 = (s32)arg0;
}

#pragma cplusplus on
extern "C" void *SearchRowGradeList_DestroyBlock(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        fn_1_4072EC_cls *p;
        *(void * *)&((SearchRowGradeList *)arg0)->unk0 = ((u32 *)lbl_1_data_14DD68);
        p = *(fn_1_4072EC_cls **)((u8 *)&((SearchRowGradeList *)arg0)->unk4);
        if (p != 0) {
            delete p;
            *(fn_1_4072EC_cls **)((u8 *)&((SearchRowGradeList *)arg0)->unk4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

extern void *lbl_1_data_14DD50[];
void SearchRowNumberList_InitBlock(void *arg0) {
    *(void * *)&((SearchRowNumberList *)arg0)->unk0 = ((u32 *)lbl_1_data_14DD50);
    ((SearchRowNumberList *)arg0)->unk8 = (s32)arg0;
    ((SearchRowNumberList *)arg0)->unk4 = (s32)arg0;
}

#pragma cplusplus on
extern "C" void *SearchRowNumberList_DestroyBlock(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        fn_1_4072EC_cls *p;
        *(void * *)&((SearchRowNumberList *)arg0)->unk0 = ((u32 *)lbl_1_data_14DD50);
        p = *(fn_1_4072EC_cls **)((u8 *)&((SearchRowNumberList *)arg0)->unk4);
        if (p != 0) {
            delete p;
            *(fn_1_4072EC_cls **)((u8 *)&((SearchRowNumberList *)arg0)->unk4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

extern void *lbl_1_data_14DD38[];
void SearchRowPictureList_InitBlock(void *arg0) {
    *(void * *)&((SearchRowPictureList *)arg0)->unk0 = ((u32 *)lbl_1_data_14DD38);
    ((SearchRowPictureList *)arg0)->unk8 = (s32)arg0;
    ((SearchRowPictureList *)arg0)->unk4 = (s32)arg0;
}

#pragma cplusplus on
extern "C" void *SearchRowPictureList_DestroyBlock(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        fn_1_4072EC_cls *p;
        *(void * *)&((SearchRowPictureList *)arg0)->unk0 = ((u32 *)lbl_1_data_14DD38);
        p = *(fn_1_4072EC_cls **)((u8 *)&((SearchRowPictureList *)arg0)->unk4);
        if (p != 0) {
            delete p;
            *(fn_1_4072EC_cls **)((u8 *)&((SearchRowPictureList *)arg0)->unk4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

void *SearchRowPictureList_GetEntry(void *arg0, u32 arg1) {
    return SearchRowPictureList_GetAt(arg0, (void *)arg1);
}

void *SearchRowNumberList_GetEntry(void *arg0, u32 arg1) {
    return SearchRowNumberList_GetAt(arg0, (void *)arg1);
}

void *SearchRowGradeList_GetEntry(void *arg0, u32 arg1) {
    return SearchRowGradeList_GetAt(arg0, (void *)arg1);
}

void SearchSession_Open(void) {
    void *obj = Memory_New(0x25D4);
    if (obj != 0) {
        obj = SearchSession_Create(obj);
    }
    gSearchSession[0] = obj;
}

#pragma cplusplus on
extern "C" void SearchSession_Close(void) {
    fn_1_4071D8_cls *p = *(fn_1_4071D8_cls **)gSearchSession;
    if (p != 0) {
        if (p != 0) {
            p->vf08(1);
        }
        gSearchSession[0] = 0;
    }
}
#pragma cplusplus reset

#pragma dont_inline reset

void* SearchSession_Get(void);
void *SearchSession_Create(void *);
void* SearchSession_Get(void) { return gSearchSession[0]; }

extern void *lbl_1_data_14DD78[];
void *memset(void *, int, unsigned long);
#include "game/season/search_session_data.h"
void *SearchSession_Create(void *arg0) {
    u8 *self = arg0;
    u8 *p;
    ((SearchSession *)self)->vtable = ((u8 *)lbl_1_data_14DD78);
    p = (u8 *)&((SearchSession *)self)->unk5E0;
    do {
        PlayerSearch_ClearCriterion(p);
        p += 8;
    } while (p < ((SearchSession *)self)->obj6B8);
    ((SearchSession *)self)->unk704 = 0;
    ((SearchSession *)self)->unkAF0 = 0;
    ((SearchSession *)self)->unkAF4 = -1;
    PlayerRanking_Create(((SearchSession *)self)->objAF8);
    memset(((SearchSession *)self)->obj4, 0, 0x5DC);
    memset((u8 *)&((SearchSession *)self)->vtable + OFFSET_OF(SearchSession, unk5E0), 0, 0xD8);
    memset((u8 *)&((SearchSession *)self)->unk708, 0, 0x3E8);
    return arg0;
}

void SearchSession_Reset(u8 *arg0) {
    extern void *PlayerSearch_ResetAbilityFilterTable(void *);
    extern void SearchSession_ClearNames(u8 *);
    s32 i;
    ((SearchSession *)arg0)->unk704 = 0;
    ((SearchSession *)arg0)->unkAF0 = 0;
    memset((u8 *)&((SearchSession *)arg0)->unk708, 0, 0x3E8);
    SearchSession_ClearNames(arg0);
    for (i = 0; i < 27; i++) {
        *(s32 *)((u8 *)&((SearchSession *)arg0)->unk5E0 + i * 8) = -1;
        *(s32 *)(((SearchSession *)arg0)->obj5E4 + i * 8) = -1;
    }
    PlayerSearch_ResetAbilityFilterTable(((SearchSession *)arg0)->obj4);
}

void SearchSession_Reset(u8 *);
void *SearchSession_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        PlayerRanking_Destroy(((SearchSession *)arg0)->objAF8, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void *memcpy(void *, const void *, unsigned long);
#pragma dont_inline on
void SearchSession_SetMode(u8 *arg0, s32 arg1) {
    ((SearchSession *)arg0)->unkAF4 = arg1;
    SearchSession_Reset(arg0);
}
#pragma dont_inline reset

void SearchSession_SetAbilityFilterOn(u8 *arg0, s32 arg1) {
    ((SearchSession *)arg0)->unk690 = -!arg1;
}

void *PlayerSearch_ResetAbilityFilterTable(void *);
void *SearchSession_ClearAbilityFilters(void *arg0) { extern void *PlayerSearch_ResetAbilityFilterTable(void *); return PlayerSearch_ResetAbilityFilterTable(((SearchSession *)arg0)->obj4); }

void SearchSession_SetNameFilterOn(u8 *arg0, s32 arg1) {
    ((SearchSession *)arg0)->unk698 = -!arg1;
}

void SearchSession_SetNames(u8 *arg0, void *arg1, void *arg2, void *arg3) {
    memcpy(((SearchSession *)arg0)->obj6B8, arg1, 0x1C);
    memcpy(((SearchSession *)arg0)->obj6D4, arg2, 0x1C);
    memcpy(((SearchSession *)arg0)->obj6F0, arg3, 0x14);
}

void SearchSession_ClearNames(u8 *arg0) {
    memset(((SearchSession *)arg0)->obj6B8, 0, 0x1C);
    memset(((SearchSession *)arg0)->obj6D4, 0, 0x1C);
    memset(((SearchSession *)arg0)->obj6F0, 0, 0x14);
}

void SearchSession_GetNames(u8 *arg0, void *arg1, void *arg2, void *arg3) {
    memcpy(arg1, ((SearchSession *)arg0)->obj6B8, 0x1C);
    memcpy(arg2, ((SearchSession *)arg0)->obj6D4, 0x1C);
    memcpy(arg3, ((SearchSession *)arg0)->obj6F0, 0x14);
}

void SearchSession_SetChosenPlayer(u8 *arg0, u16 arg1) {
    ((SearchSession *)arg0)->unkAF0 = arg1;
}
#pragma cplusplus on
extern "C" s32 PlayerList_FillFromTeam(...);
class V5A34EC { public: virtual void m0(); virtual void m1(); };
extern "C" void SearchSession_Run(u8 *self) {
    s32 x;
    s32 y;
    s32 z;
    ((V5A34EC *)(((SearchSession *)self)->objAF8))->m1();
    PlayerRanking_SetTieBreakByPosition((u8 *)&((SearchSession *)self)->vtable + OFFSET_OF(SearchSession, objAF8), 1);
    if (((SearchSession *)self)->unk6B0 == -1) {
        x = 0;
    } else {
        x = ((SearchSession *)self)->unk6B0 == 0 ? 3 : 6;
    }
    if (((SearchSession *)self)->unkAF4 == 1) {
        y = 0;
        z = 0;
    } else {
        y = 1;
        z = 1;
    }
    if (((SearchSession *)self)->unk6A8 != -1) {
        s32 p = 2;
        s32 q = 3;
        if (((SearchSession *)self)->unk6A0 != -1) {
            p = ((SearchSession *)self)->unk6A0;
        }
        if (((SearchSession *)self)->unk6A8 != -1) {
            q = ((SearchSession *)self)->unk6A8;
        }
        ((void (*)(void *, s32, s32, s32, s32, s32, s32))PlayerSearch_FillFromDivision)(self + OFFSET_OF(SearchSession, objAF8), p, q, x, y, z, 1);
    } else if (((SearchSession *)self)->unk6A0 != -1) {
        ((void (*)(void *, s32, s32, s32, s32, s32))PlayerList_FillFromTeam)(self + OFFSET_OF(SearchSession, objAF8), ((SearchSession *)self)->unk6A0, x, y, z, 1);
    } else {
        ((void (*)(void *, s32, s32, s32, s32, s32))PlayerSearch_FillFromAllTeams)(self + OFFSET_OF(SearchSession, objAF8), x, y, z, 1, 1);
    }
    SearchSession_ApplyCriteria(self);
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SearchSession_RunAmong(u8 *arg0, void *arg1) {
    int v;
    ((fn_1_5A3604_cls *)(((SearchSession *)arg0)->objAF8))->vf0C();
    PlayerRanking_SetTieBreakByPosition((u8 *)&((SearchSession *)arg0)->vtable + OFFSET_OF(SearchSession, objAF8), 1);
    v = ((int)((SearchSession *)arg0)->unk6B0);
    if (v == -1) {
        v = 0;
    } else if (v == 0) {
        v = 3;
    } else {
        v = 6;
    }
    PlayerSearch_SetCandidates((u8 *)(arg0 + OFFSET_OF(SearchSession, objAF8)), (s32)arg1, v, 1);
    SearchSession_ApplyCriteria(arg0);
}
#pragma cplusplus reset
typedef struct { u8 c[24]; } B5A3694;
typedef struct { s32 v[13]; } W5A3694;
__declspec(section ".rodata") static W5A3694 sortKinds5A3694 = {{0,7,8,9,10,1,3,13,5,11,2,12,22}};
__declspec(section ".rodata") static B5A3694 pitchTypes5A3694 = {{2,3,4,5,6,7,9,10,11,12,13,14,15,16,17,18,19,20,21,22,23,24,25,28}};
#pragma legacy_struct_alignment on
#pragma cplusplus on
class C5A3694 { public: virtual int m0(); };
typedef struct { s32 id; s32 x4; u8 flag; u8 pad[3]; } E5A3694;
typedef struct { u8 pad[0x704]; s32 n; u16 x708[100]; } S5A3694;
extern "C" {
#pragma dont_inline on
#pragma use_lmw_stmw on
extern void PlayerSearch_SetAbilityFilter(void *, int);
extern int PlayerSearch_GetResultId(void *, int);
int SearchSession_ToAbilityGrade(void *arg0, int arg1);
s32 SearchSession_ApplyCriteria(void *p_) {
    u8 *p = (u8 *)p_;
    W5A3694 b = sortKinds5A3694;
    B5A3694 a = pitchTypes5A3694;
    s32 i;
    s32 j;
    if (((SearchSession *)p)->unk5E0 != -1) fn_1_588D0C(((SearchSession *)p)->objAF8, b.v[((SearchSession *)p)->unk5E0]);
    if (((SearchSession *)p)->unk5E8 != -1) PlayerSearch_SetPositionFilter(((SearchSession *)p)->objAF8, ((SearchSession *)p)->unk5E8);
    else if (((SearchSession *)p)->unkAF4 == 5) PlayerSearch_SetPositionFilter(((SearchSession *)p)->objAF8, 0);
    else if (((SearchSession *)p)->unkAF4 == 6) PlayerSearch_SetPositionFilter(((SearchSession *)p)->objAF8, 0xb);
    if (((SearchSession *)p)->unk5F0 != -1) PlayerList_FilterByAge(((SearchSession *)p)->objAF8, ((SearchSession *)p)->unk5F0, ((SearchSession *)p)->unk5F4);
    if (((SearchSession *)p)->unk5F8 != -1) PlayerSearch_SetRookieFilter(((SearchSession *)p)->objAF8, ((SearchSession *)p)->unk5F8);
    if (((SearchSession *)p)->unk600 != -1) PlayerSearch_SetSalaryRange(((SearchSession *)p)->objAF8, ((SearchSession *)p)->unk600, ((SearchSession *)p)->unk604);
    if (((SearchSession *)p)->unk608 != -1) PlayerSearch_SetContractYearsRange(((SearchSession *)p)->objAF8, ((SearchSession *)p)->unk608, ((SearchSession *)p)->unk60C);
    if (((SearchSession *)p)->unk610 != -1) PlayerSearch_SetYearsWithTeamRange(((SearchSession *)p)->objAF8, ((SearchSession *)p)->unk610, ((SearchSession *)p)->unk614);
    if (((SearchSession *)p)->unk650 != -1) PlayerSearch_SetBattingSideFilter(((SearchSession *)p)->objAF8, (u8)((SearchSession *)p)->unk650);
    if (((SearchSession *)p)->unk658 != -1) PlayerSearch_SetTrajectoryRange(((SearchSession *)p)->objAF8, ((SearchSession *)p)->unk658 - 1, ((SearchSession *)p)->unk65C - 1);
    if (((SearchSession *)p)->unk660 != -1) PlayerSearch_SetContactRange(((SearchSession *)p)->objAF8, SearchSession_ToAbilityGrade(p, ((SearchSession *)p)->unk660), SearchSession_ToAbilityGrade(p, ((SearchSession *)p)->unk664));
    if (((SearchSession *)p)->unk668 != -1) PlayerSearch_SetPowerRange(((SearchSession *)p)->objAF8, SearchSession_ToAbilityGrade(p, ((SearchSession *)p)->unk668), SearchSession_ToAbilityGrade(p, ((SearchSession *)p)->unk66C));
    if (((SearchSession *)p)->unk670 != -1) PlayerSearch_SetRunSpeedRange(((SearchSession *)p)->objAF8, SearchSession_ToAbilityGrade(p, ((SearchSession *)p)->unk670), SearchSession_ToAbilityGrade(p, ((SearchSession *)p)->unk674));
    if (((SearchSession *)p)->unk678 != -1) PlayerSearch_SetArmStrengthRange(((SearchSession *)p)->objAF8, SearchSession_ToAbilityGrade(p, ((SearchSession *)p)->unk678), SearchSession_ToAbilityGrade(p, ((SearchSession *)p)->unk67C));
    if (((SearchSession *)p)->unk680 != -1) PlayerSearch_SetFieldingRange(((SearchSession *)p)->objAF8, SearchSession_ToAbilityGrade(p, ((SearchSession *)p)->unk680), SearchSession_ToAbilityGrade(p, ((SearchSession *)p)->unk684));
    if (((SearchSession *)p)->unk688 != -1) PlayerSearch_SetErrorResistanceRange(((SearchSession *)p)->objAF8, SearchSession_ToAbilityGrade(p, ((SearchSession *)p)->unk688), SearchSession_ToAbilityGrade(p, ((SearchSession *)p)->unk68C));
    if (((SearchSession *)p)->unk618 != -1) PlayerSearch_SetThrowingHandFilter(((SearchSession *)p)->objAF8, (u8)((SearchSession *)p)->unk618);
    if (((SearchSession *)p)->unk620 != -1) PlayerSearch_SetPitchSpeedRange(((SearchSession *)p)->objAF8, ((SearchSession *)p)->unk620, ((SearchSession *)p)->unk624);
    if (((SearchSession *)p)->unk628 != -1) PlayerSearch_SetControlRange(((SearchSession *)p)->objAF8, SearchSession_ToAbilityGrade(p, ((SearchSession *)p)->unk628), SearchSession_ToAbilityGrade(p, ((SearchSession *)p)->unk62C));
    if (((SearchSession *)p)->unk630 != -1) PlayerSearch_SetStaminaRange(((SearchSession *)p)->objAF8, SearchSession_ToAbilityGrade(p, ((SearchSession *)p)->unk630), SearchSession_ToAbilityGrade(p, ((SearchSession *)p)->unk634));
    if (((SearchSession *)p)->unk638 != -1) PlayerSearch_SetPitchFilter(((SearchSession *)p)->objAF8, a.c[((SearchSession *)p)->unk638]);
    if (((SearchSession *)p)->unk640 != -1) PlayerSearch_SetSecondPitchFilter(((SearchSession *)p)->objAF8, a.c[((SearchSession *)p)->unk640]);
    if (((SearchSession *)p)->unk648 != -1) PlayerSearch_AddPitcherTypeFilter(((SearchSession *)p)->objAF8, ((SearchSession *)p)->unk648);
    if (((SearchSession *)p)->unk690 != -1) {
        for (i = 0; i < 5; i++) {
            for (j = 0; j < 25; j++) {
                E5A3694 *e = (E5A3694 *)(((SearchSession *)p)->obj4 + i * 0x12c) + j;
                if (e->id != 0 && e->id != 0x84 && e->flag == 0 && e->x4 != 0) ((void (*)(void *, int, int))PlayerSearch_SetAbilityFilter)(p + OFFSET_OF(SearchSession, objAF8), e->id, e->x4);
            }
        }
    }
    if (((SearchSession *)p)->unk698 != -1) {
        PlayerSearch_SetFirstNameFilter(((SearchSession *)p)->objAF8, ((SearchSession *)p)->obj6B8);
        PlayerSearch_SetLastNameFilter((u8 *)&((SearchSession *)p)->vtable + OFFSET_OF(SearchSession, objAF8), ((SearchSession *)p)->obj6D4);
        PlayerSearch_SetSavedNameFilter(p + OFFSET_OF(SearchSession, objAF8), ((SearchSession *)p)->obj6F0);
    }
    ((S5A3694 *)p)->n = ((C5A3694 *)(((SearchSession *)p)->objAF8))->m0();
    if (((S5A3694 *)p)->n <= 99) {
        for (i = 0; i < ((S5A3694 *)p)->n; i++) {
            ((S5A3694 *)p)->x708[i] = PlayerSearch_GetResultId(p + OFFSET_OF(SearchSession, objAF8), i);
        }
    }
    return ((S5A3694 *)p)->n;
}
#pragma use_lmw_stmw reset
}
#pragma dont_inline reset
#pragma cplusplus reset
#pragma legacy_struct_alignment reset

/* sorts the list by one of the twenty columns (from high to low when descending is set) and keeps the new order */
__declspec(section ".rodata") static Tbl20 sortColumns5A3C8C = { { 1, 2, 23, 22, 3, 4, 5, 14, 15, 16, 17, 19, 6, 7, 8, 9, 10, 11, 12, 13 } };
#pragma function_align 4
void SearchSession_SortResults(u8 *arg0, int column, int descending) {
    u8 *p;
    int i;
    Tbl20 t = sortColumns5A3C8C;
    PlayerList_SortByKey(((SearchSession *)arg0)->objAF8, t.v[column], descending);
    p = arg0;
    for (i = 0; i < ((int)((SearchSession *)arg0)->unk704); i++) {
        ((SearchSession *)p)->unk708 = PlayerRanking_GetPlayer(arg0 + OFFSET_OF(SearchSession, objAF8), i);
        p += 2;
    }
}
#pragma function_align reset

int SearchSession_GetResultsScene(u8 *arg0) {
    Tbl7 t = { { 300, 300, 300, 300, 300, 94, 93 } };
    return t.v[((int)((SearchSession *)arg0)->unkAF4)];
}

int SearchSession_GetReturnScene(u8 *arg0) {
    Tbl7 t = { { 417, 280, 236, 283, 201, 417, 417 } };
    return t.v[((int)((SearchSession *)arg0)->unkAF4)];
}

int SearchSession_ToAbilityGrade(void *arg0, int arg1) {
    return 6 - arg1;
}

#pragma opt_lifetimes off
#pragma opt_lifetimes reset

#pragma cplusplus on
extern "C" void *memset(void *, int, unsigned long);

#pragma cplusplus reset

#pragma opt_lifetimes off

#pragma use_lmw_stmw on
extern void Pane_Update(void *);
extern void Pane_Draw(void *);
extern void Pane_UpdateMatrix(void *);
void *lbl_1_data_14DCC8[16] = {
    0, 0, (void *)SearchResultRow_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)SearchResultRow_Build
};
void *lbl_1_data_14DD08[3] = { 0, 0, (void *)SearchRowPictureList_Destroy };
void *lbl_1_data_14DD14[3] = { 0, 0, (void *)SearchRowNumberList_Destroy };
void *lbl_1_data_14DD20[3] = { 0, 0, (void *)SearchRowGradeList_Destroy };
void *lbl_1_data_14DD2C[3] = { 0, 0, (void *)SearchRowPictureList_DestroyBase };
void *lbl_1_data_14DD38[3] = { 0, 0, (void *)SearchRowPictureList_DestroyBlock };
void *lbl_1_data_14DD44[3] = { 0, 0, (void *)SearchRowNumberList_DestroyBase };
void *lbl_1_data_14DD50[3] = { 0, 0, (void *)SearchRowNumberList_DestroyBlock };
void *lbl_1_data_14DD5C[3] = { 0, 0, (void *)SearchRowGradeList_DestroyBase };
void *lbl_1_data_14DD68[4] = { 0, 0, (void *)SearchRowGradeList_DestroyBlock, 0 };
void *lbl_1_data_14DD78[4] = { 0, 0, (void *)SearchSession_Destroy, 0 };

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

extern void *memset(void *, int, unsigned long);

#pragma use_lmw_stmw on

#pragma opt_lifetimes reset

void * gSearchSession[2];
