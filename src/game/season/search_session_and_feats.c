/* Functions from 0x005A06E0 to 0x005A6148 of ovl_main, found by decomp-toolkit. */
#include "common.h"
void *AwardEntry_CopyExtendedEntry_5A5700(u8 *dst, u8 *src);
int PlayerPool_GetCount(u8 *arg0);
void *IdList_Get_5A56B0(void *arg0, int arg1);
void PlayerRanking_SetTieBreakByPosition(void *, int);
void PlayerSearch_SetCandidates(void *, void *, int, int);
s32 SearchSession_ApplyCriteria(void *);
void *AwardEntry_CopyPlayerEntry(u8 *dst, u8 *src);
#pragma cplusplus on
struct fn_1_5A3604_cls {
    virtual void vf08();
    virtual void vf0C();
};
struct fn_1_4071D8_cls {
    virtual void vf08(int a);
};
struct fn_1_4072EC_cls {
    virtual ~fn_1_4072EC_cls();
};
#pragma cplusplus reset
extern void* gSearchSession[];
void *SearchSession_Create(void *);
extern void* gEarnedPoints[];
extern u8 *gMatch;
extern void *Season_GetCalendar(void);
extern u8 Season_GetMonth(void *);
extern u8 Season_GetDayOfMonth(void *);
extern u8 League_GetDay(void);
extern int Match_IsSeasonMode(void);
extern int Match_IsLeagueMode(void);
extern int Match_IsLifeMode(void);
extern void SeasonFeats_UpdateLeagueLeaders(s32);
extern void SeasonFeats_StoreTeamMatch(void *, void *);
void SeasonFeats_UpdateLeaders(void);


extern void *Memory_New(u32);
extern void Pane_Create(void *);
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
extern Tbl7 lbl_1_rodata_3C540;
void PlayerList_SortByKey(void *, s32, s32);
s16 PlayerRanking_GetPlayer(void *, s32);

#pragma cplusplus on
class Obj5A3F10 {
public:
    virtual ~Obj5A3F10();
};
struct Bss1EC28 {
    int unk0;
    Obj5A3F10 *obj;
    u8 unk8;
    int unkC;
};
extern "C" Bss1EC28 gGameModeParts;
class Obj5A3DEC {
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
    virtual int vf2C();
};
extern "C" Obj5A3F10 *CleanupList_Create(void *);
#pragma cplusplus reset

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

void *SearchResultRow_Create(void *arg0) {
    Pane_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_14DCC8);
    SearchRowPictureList_Create((char *)arg0 + 0xDC);
    SearchRowNumberList_Create((char *)arg0 + 0x168);
    SearchRowGradeList_Create((char *)arg0 + 0x1F4);
    return arg0;
}

void *SearchRowPictureList_Create(void *arg0) {
    M2C_FIELD(arg0, void **, 0x88) = ((u8 *)lbl_1_data_14DD08);
    SearchRowPictureList_Init(arg0);
    return arg0;
}

void *SearchRowPictureList_DestroyBase(void *, int);
int Memory_Delete(void *);
void *SearchRowPictureList_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        SearchRowPictureList_DestroyBase(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void *SearchRowNumberList_Create(void *arg0) {
    M2C_FIELD(arg0, void **, 0x88) = ((u8 *)lbl_1_data_14DD14);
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

void *SearchRowGradeList_Create(void *arg0) {
    M2C_FIELD(arg0, void **, 0x88) = ((u8 *)lbl_1_data_14DD20);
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
    void *Pane_Destroy(void *, s32);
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

int SearchRowGradeListIter_Equal(void *arg0, void *arg1) {
    u32 first = *(u32 *)((u8 *)arg0 + 4);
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

int SearchRowNumberListIter_Equal(void *arg0, void *arg1) {
    u32 first = *(u32 *)((u8 *)arg0 + 4);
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

int SearchRowPictureListIter_Equal(void *arg0, void *arg1) {
    u32 first = *(u32 *)((u8 *)arg0 + 4);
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
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
}

extern void *SearchRowPictureList_GetAt(void *, void *);
void *SearchRowPictureListIter_Get();
void *SearchRowPictureListIter_Get(void *arg0) {
    register void *base = arg0;
    register void *field = *(void **)((u8 *)arg0 + 4);
    register void *value = *(void **)base;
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
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
}

extern void *SearchRowNumberList_GetAt(void *, void *);
void *SearchRowNumberListIter_Get();
void *SearchRowNumberListIter_Get(void *arg0) {
    register void *base = arg0;
    register void *field = *(void **)((u8 *)arg0 + 4);
    register void *value = *(void **)base;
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
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
}

extern void *SearchRowGradeList_GetAt(void *, void *);
void *SearchRowGradeListIter_Get();
void *SearchRowGradeListIter_Get(void *arg0) {
    register void *base = arg0;
    register void *field = *(void **)((u8 *)arg0 + 4);
    register void *value = *(void **)base;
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
extern "C" void Picture_Load(void *, s32, s32);
extern "C" s32 Season_GetTeamOfPlayer(s32);
extern "C" void NumberText_SetValue(void *, s32, s32, s32);
extern "C" s32 TeamPlayerStatsMenu_IsRosterPlayerRookie(s32);
extern "C" u16 Contract_GetSalary(s32);
extern "C" u8 Contract_GetYears(s32);
extern "C" u8 Contract_GetYearsWithTeam(s32);
extern "C" u8 PlayerTable_GetThrowingHand(s32);
extern "C" u8 PlayerTable_GetPitchSpeed(s32);
extern "C" u8 Pitch_KmhToMph(u8);
extern "C" u8 PlayerTable_GetControl(s32);
extern "C" u8 PlayerTable_GetStamina(s32);
extern "C" s32 Ability_GetLetter(s32, u8);
extern "C" void GradeIcon_SetPicture(void *, s32);
extern "C" u8 PlayerTable_GetRoleAptitude(s32, s32);
extern "C" u8 PlayerTable_GetBattingSide(s32);
extern "C" u8 PlayerTable_GetTrajectory(s32);
extern "C" u8 PlayerTable_GetContact(s32);
extern "C" u8 PlayerTable_GetPower(s32);
extern "C" u8 PlayerTable_GetRunSpeed(s32);
extern "C" u8 PlayerTable_GetArmStrength(s32);
extern "C" u8 PlayerTable_GetFielding(s32);
extern "C" u8 PlayerTable_GetErrorResistance(s32);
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
        (*(C5A0E38 **)SearchRowPictureList_Get(self + 0xdc, (void *)i))->vf10(0);
        (*(C5A0E38 **)SearchRowGradeList_Get(self + 0x1f4, (void *)i))->vf10(0);
        (*(C5A0E38 **)SearchRowNumberList_Get(self + 0x168, (void *)i))->vf10(0);
    }
    p = ((void *(*)(s32))PlayerTable_GetById)(arg1);
    Picture_Load(*(void **)SearchRowPictureList_Get(self + 0xdc, (void *)0), 0x279, firstPictures5A0E38[fn_1_2B5F14(p)]);
    Picture_Load(*(void **)SearchRowPictureList_Get(self + 0xdc, (void *)2), 0x279, labelPictures5A0E38[1]);
    NumberText_SetValue(*(void **)SearchRowNumberList_Get(self + 0x168, (void *)2), Season_GetTeamOfPlayer(arg1), 1, 0);
    Picture_Load(*(void **)SearchRowPictureList_Get(self + 0xdc, (void *)3), 0x279, handPictures5A0E38[TeamPlayerStatsMenu_IsRosterPlayerRookie(arg1)]);
    NumberText_SetValue(*(void **)SearchRowNumberList_Get(self + 0x168, (void *)4), Contract_GetSalary(arg1), 1, 0);
    Picture_Load(*(void **)SearchRowPictureList_Get(self + 0xdc, (void *)5), 0x279, labelPictures5A0E38[0]);
    NumberText_SetValue(*(void **)SearchRowNumberList_Get(self + 0x168, (void *)5), Contract_GetYears(arg1), 1, 0);
    Picture_Load(*(void **)SearchRowPictureList_Get(self + 0xdc, (void *)6), 0x279, labelPictures5A0E38[0]);
    NumberText_SetValue(*(void **)SearchRowNumberList_Get(self + 0x168, (void *)6), Contract_GetYearsWithTeam(arg1), 1, 0);
    Picture_Load(*(void **)SearchRowPictureList_Get(self + 0xdc, (void *)7), 0x279, yesNoPictures5A0E38[PlayerTable_GetThrowingHand(arg1)]);
    Picture_Load(*(void **)SearchRowPictureList_Get(self + 0xdc, (void *)8), 0x279, labelPictures5A0E38[3]);
    NumberText_SetValue(*(void **)SearchRowNumberList_Get(self + 0x168, (void *)8), Pitch_KmhToMph(PlayerTable_GetPitchSpeed(arg1)), 1, 0);
    GradeIcon_SetPicture(*(void **)SearchRowGradeList_Get(self + 0x1f4, (void *)9), rankIcons5A0E38[Ability_GetLetter(3, PlayerTable_GetControl(arg1))]);
    NumberText_SetValue(*(void **)SearchRowNumberList_Get(self + 0x168, (void *)9), PlayerTable_GetControl(arg1), 1, 0);
    GradeIcon_SetPicture(*(void **)SearchRowGradeList_Get(self + 0x1f4, (void *)10), rankIcons5A0E38[Ability_GetLetter(4, PlayerTable_GetStamina(arg1))]);
    NumberText_SetValue(*(void **)SearchRowNumberList_Get(self + 0x168, (void *)10), PlayerTable_GetStamina(arg1), 1, 0);
    if (PlayerTable_GetRoleAptitude(arg1, 0)) {
        Picture_Load(*(void **)SearchRowPictureList_Get(self + 0xdc, (void *)13), 0x279, stylePictures5A0E38[0]);
    } else if (PlayerTable_GetRoleAptitude(arg1, 1)) {
        Picture_Load(*(void **)SearchRowPictureList_Get(self + 0xdc, (void *)13), 0x279, stylePictures5A0E38[1]);
    } else if (PlayerTable_GetRoleAptitude(arg1, 2)) {
        Picture_Load(*(void **)SearchRowPictureList_Get(self + 0xdc, (void *)13), 0x279, stylePictures5A0E38[2]);
    } else {
        Picture_Load(*(void **)SearchRowPictureList_Get(self + 0xdc, (void *)13), 0x279, stylePictures5A0E38[3]);
    }
    Picture_Load(*(void **)SearchRowPictureList_Get(self + 0xdc, (void *)14), 0x279, formPictures5A0E38[PlayerTable_GetBattingSide(arg1)]);
    GradeIcon_SetPicture(*(void **)SearchRowGradeList_Get(self + 0x1f4, (void *)15), levelIcons5A0E38[PlayerTable_GetTrajectory(arg1)]);
    NumberText_SetValue(*(void **)SearchRowNumberList_Get(self + 0x168, (void *)15), PlayerTable_GetTrajectory(arg1) + 1, 1, 0);
    GradeIcon_SetPicture(*(void **)SearchRowGradeList_Get(self + 0x1f4, (void *)16), rankIcons5A0E38[Ability_GetLetter(2, PlayerTable_GetContact(arg1))]);
    NumberText_SetValue(*(void **)SearchRowNumberList_Get(self + 0x168, (void *)16), PlayerTable_GetContact(arg1), 1, 0);
    GradeIcon_SetPicture(*(void **)SearchRowGradeList_Get(self + 0x1f4, (void *)17), rankIcons5A0E38[Ability_GetLetter(0, PlayerTable_GetPower(arg1))]);
    NumberText_SetValue(*(void **)SearchRowNumberList_Get(self + 0x168, (void *)17), PlayerTable_GetPower(arg1), 1, 0);
    GradeIcon_SetPicture(*(void **)SearchRowGradeList_Get(self + 0x1f4, (void *)18), rankIcons5A0E38[Ability_GetLetter(1, PlayerTable_GetRunSpeed(arg1))]);
    NumberText_SetValue(*(void **)SearchRowNumberList_Get(self + 0x168, (void *)18), PlayerTable_GetRunSpeed(arg1), 1, 0);
    GradeIcon_SetPicture(*(void **)SearchRowGradeList_Get(self + 0x1f4, (void *)19), rankIcons5A0E38[Ability_GetLetter(1, PlayerTable_GetArmStrength(arg1))]);
    NumberText_SetValue(*(void **)SearchRowNumberList_Get(self + 0x168, (void *)19), PlayerTable_GetArmStrength(arg1), 1, 0);
    GradeIcon_SetPicture(*(void **)SearchRowGradeList_Get(self + 0x1f4, (void *)20), rankIcons5A0E38[Ability_GetLetter(1, PlayerTable_GetFielding(arg1))]);
    NumberText_SetValue(*(void **)SearchRowNumberList_Get(self + 0x168, (void *)20), PlayerTable_GetFielding(arg1), 1, 0);
    GradeIcon_SetPicture(*(void **)SearchRowGradeList_Get(self + 0x1f4, (void *)21), rankIcons5A0E38[Ability_GetLetter(1, PlayerTable_GetErrorResistance(arg1))]);
    NumberText_SetValue(*(void **)SearchRowNumberList_Get(self + 0x168, (void *)21), PlayerTable_GetErrorResistance(arg1), 1, 0);
    v = PlayerTable_GetMainPosition(arg1);
    if (v) {
        GradeIcon_SetPicture(*(void **)SearchRowGradeList_Get(self + 0x1f4, (void *)1), mainSkillIcons5A0E38[v]);
        SearchRowGradeList_CreateCopy(&t1, self + 0x1f4);
        SearchResultRow_PlaceGradeIcon(self, (void *)1, 1, &t1, 0x40020434);
        SearchRowGradeList_Destroy(&t1, -1);
    }
    v = PackedPlayer_GetOtherPosition(p, 0);
    if (v) {
        GradeIcon_SetPicture(*(void **)SearchRowGradeList_Get(self + 0x1f4, (void *)0), abilityIcons5A0E38[v]);
        SearchRowGradeList_CreateCopy(&t2, self + 0x1f4);
        SearchResultRow_PlaceGradeIcon(self, (void *)0, 1, &t2, 0x40020438);
        SearchRowGradeList_Destroy(&t2, -1);
        self[0x280] = 1;
    } else {
        (*(C5A0E38 **)SearchRowGradeList_Get(self + 0x1f4, (void *)0))->vf10(0);
        self[0x280] = 0;
    }
    v = PackedPlayer_GetOtherPosition(p, 1);
    if (v) {
        GradeIcon_SetPicture(*(void **)SearchRowGradeList_Get(self + 0x1f4, (void *)2), abilityIcons5A0E38[v]);
        SearchRowGradeList_CreateCopy(&t3, self + 0x1f4);
        SearchResultRow_PlaceGradeIcon(self, (void *)2, 1, &t3, 0x4002043c);
        SearchRowGradeList_Destroy(&t3, -1);
        self[0x281] = 1;
    } else {
        (*(C5A0E38 **)SearchRowGradeList_Get(self + 0x1f4, (void *)2))->vf10(0);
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
    M2C_FIELD(arg0, void **, 0x88) = ((u8 *)lbl_1_data_14DD20);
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
    SearchRowPictureList_CreateCopy(t0x10fc, p + 0xdc);
    SearchResultRow_PlacePicture(p, (void *)0x0, 0x0, t0x10fc, T[0]);
    SearchRowPictureList_Destroy(t0x10fc, -1);
    SearchRowPictureList_CreateCopy(t0x1070, p + 0xdc);
    SearchResultRow_PlacePicture(p, (void *)0x2, 0x2, t0x1070, T[2]);
    SearchRowPictureList_Destroy(t0x1070, -1);
    SearchRowNumberList_CreateCopy(t0xfe4, p + 0x168);
    SearchResultRow_PlaceNumber(p, (void *)0x2, 0x2, t0xfe4, 0x40020484);
    SearchRowNumberList_Destroy(t0xfe4, -1);
    SearchRowPictureList_CreateCopy(t0xf58, p + 0xdc);
    SearchResultRow_PlacePicture(p, (void *)0x3, 0x3, t0xf58, T[3]);
    SearchRowPictureList_Destroy(t0xf58, -1);
    SearchRowNumberList_CreateCopy(t0xecc, p + 0x168);
    SearchResultRow_PlaceNumber(p, (void *)0x4, 0x4, t0xecc, 0x40020474);
    SearchRowNumberList_Destroy(t0xecc, -1);
    SearchRowPictureList_CreateCopy(t0xe40, p + 0xdc);
    SearchResultRow_PlacePicture(p, (void *)0x5, 0x5, t0xe40, T[5]);
    SearchRowPictureList_Destroy(t0xe40, -1);
    SearchRowNumberList_CreateCopy(t0xdb4, p + 0x168);
    SearchResultRow_PlaceNumber(p, (void *)0x5, 0x5, t0xdb4, 0x40020470);
    SearchRowNumberList_Destroy(t0xdb4, -1);
    SearchRowPictureList_CreateCopy(t0xd28, p + 0xdc);
    SearchResultRow_PlacePicture(p, (void *)0x6, 0x6, t0xd28, T[6]);
    SearchRowPictureList_Destroy(t0xd28, -1);
    SearchRowNumberList_CreateCopy(t0xc9c, p + 0x168);
    SearchResultRow_PlaceNumber(p, (void *)0x6, 0x6, t0xc9c, 0x40020470);
    SearchRowNumberList_Destroy(t0xc9c, -1);
    SearchRowPictureList_CreateCopy(t0xc10, p + 0xdc);
    SearchResultRow_PlacePicture(p, (void *)0x7, 0x7, t0xc10, T[7]);
    SearchRowPictureList_Destroy(t0xc10, -1);
    SearchRowPictureList_CreateCopy(t0xb84, p + 0xdc);
    SearchResultRow_PlacePicture(p, (void *)0x8, 0x8, t0xb84, T[8]);
    SearchRowPictureList_Destroy(t0xb84, -1);
    SearchRowNumberList_CreateCopy(t0xaf8, p + 0x168);
    SearchResultRow_PlaceNumber(p, (void *)0x8, 0x8, t0xaf8, 0x40020480);
    SearchRowNumberList_Destroy(t0xaf8, -1);
    SearchRowGradeList_CreateCopy(t0xa6c, p + 0x1f4);
    SearchResultRow_PlaceGradeIcon(p, (void *)0x9, 0x9, t0xa6c, T[9]);
    SearchRowGradeList_Destroy(t0xa6c, -1);
    SearchRowNumberList_CreateCopy(t0x9e0, p + 0x168);
    SearchResultRow_PlaceNumber(p, (void *)0x9, 0x9, t0x9e0, 0x4002047c);
    SearchRowNumberList_Destroy(t0x9e0, -1);
    SearchRowGradeList_CreateCopy(t0x954, p + 0x1f4);
    SearchResultRow_PlaceGradeIcon(p, (void *)0xa, 0xa, t0x954, T[10]);
    SearchRowGradeList_Destroy(t0x954, -1);
    SearchRowNumberList_CreateCopy(t0x8c8, p + 0x168);
    SearchResultRow_PlaceNumber(p, (void *)0xa, 0xa, t0x8c8, 0x4002047c);
    SearchRowNumberList_Destroy(t0x8c8, -1);
    SearchRowPictureList_CreateCopy(t0x83c, p + 0xdc);
    SearchResultRow_PlacePicture(p, (void *)0xd, 0xb, t0x83c, T[13]);
    SearchRowPictureList_Destroy(t0x83c, -1);
    SearchRowPictureList_CreateCopy(t0x7b0, p + 0xdc);
    SearchResultRow_PlacePicture(p, (void *)0xe, 0xc, t0x7b0, T[14]);
    SearchRowPictureList_Destroy(t0x7b0, -1);
    SearchRowGradeList_CreateCopy(t0x724, p + 0x1f4);
    SearchResultRow_PlaceGradeIcon(p, (void *)0xf, 0xd, t0x724, T[15]);
    SearchRowGradeList_Destroy(t0x724, -1);
    SearchRowNumberList_CreateCopy(t0x698, p + 0x168);
    SearchResultRow_PlaceNumber(p, (void *)0xf, 0xd, t0x698, 0x40020478);
    SearchRowNumberList_Destroy(t0x698, -1);
    SearchRowGradeList_CreateCopy(t0x60c, p + 0x1f4);
    SearchResultRow_PlaceGradeIcon(p, (void *)0x10, 0xe, t0x60c, T[16]);
    SearchRowGradeList_Destroy(t0x60c, -1);
    SearchRowNumberList_CreateCopy(t0x580, p + 0x168);
    SearchResultRow_PlaceNumber(p, (void *)0x10, 0xe, t0x580, 0x4002047c);
    SearchRowNumberList_Destroy(t0x580, -1);
    SearchRowGradeList_CreateCopy(t0x4f4, p + 0x1f4);
    SearchResultRow_PlaceGradeIcon(p, (void *)0x11, 0xf, t0x4f4, T[17]);
    SearchRowGradeList_Destroy(t0x4f4, -1);
    SearchRowNumberList_CreateCopy(t0x468, p + 0x168);
    SearchResultRow_PlaceNumber(p, (void *)0x11, 0xf, t0x468, 0x4002047c);
    SearchRowNumberList_Destroy(t0x468, -1);
    SearchRowGradeList_CreateCopy(t0x3dc, p + 0x1f4);
    SearchResultRow_PlaceGradeIcon(p, (void *)0x12, 0x10, t0x3dc, T[18]);
    SearchRowGradeList_Destroy(t0x3dc, -1);
    SearchRowNumberList_CreateCopy(t0x350, p + 0x168);
    SearchResultRow_PlaceNumber(p, (void *)0x12, 0x10, t0x350, 0x4002047c);
    SearchRowNumberList_Destroy(t0x350, -1);
    SearchRowGradeList_CreateCopy(t0x2c4, p + 0x1f4);
    SearchResultRow_PlaceGradeIcon(p, (void *)0x13, 0x11, t0x2c4, T[19]);
    SearchRowGradeList_Destroy(t0x2c4, -1);
    SearchRowNumberList_CreateCopy(t0x238, p + 0x168);
    SearchResultRow_PlaceNumber(p, (void *)0x13, 0x11, t0x238, 0x4002047c);
    SearchRowNumberList_Destroy(t0x238, -1);
    SearchRowGradeList_CreateCopy(t0x1ac, p + 0x1f4);
    SearchResultRow_PlaceGradeIcon(p, (void *)0x14, 0x12, t0x1ac, T[20]);
    SearchRowGradeList_Destroy(t0x1ac, -1);
    SearchRowNumberList_CreateCopy(t0x120, p + 0x168);
    SearchResultRow_PlaceNumber(p, (void *)0x14, 0x12, t0x120, 0x4002047c);
    SearchRowNumberList_Destroy(t0x120, -1);
    SearchRowGradeList_CreateCopy(t0x94, p + 0x1f4);
    SearchResultRow_PlaceGradeIcon(p, (void *)0x15, 0x13, t0x94, T[21]);
    SearchRowGradeList_Destroy(t0x94, -1);
    SearchRowNumberList_CreateCopy(t0x8, p + 0x168);
    SearchResultRow_PlaceNumber(p, (void *)0x15, 0x13, t0x8, 0x4002047c);
    SearchRowNumberList_Destroy(t0x8, -1);
}
#undef T
#pragma dont_inline reset


void *SearchRowPictureList_CreateCopy(void *arg0, void *arg1) {
    M2C_FIELD(arg0, void **, 0x88) = ((u8 *)lbl_1_data_14DD08);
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
    M2C_FIELD(arg0, void **, 0x88) = ((u8 *)lbl_1_data_14DD14);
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
        (*(Obj5A1F68 **)SearchRowPictureList_Get(arg0 + 0xDC, (void *)i))->vf10(0);
        (*(Obj5A1F68 **)SearchRowGradeList_Get(arg0 + 0x1F4, (void *)i))->vf10(0);
        (*(Obj5A1F68 **)SearchRowNumberList_Get(arg0 + 0x168, (void *)i))->vf10(0);
    }
    for (n = arg1; n <= arg2; n++) {
        i = n;
        if (n >= 11) {
            i = n + 2;
        }
        (*(Obj5A1F68 **)SearchRowPictureList_Get(arg0 + 0xDC, (void *)i))->vf10(1);
        (*(Obj5A1F68 **)SearchRowGradeList_Get(arg0 + 0x1F4, (void *)i))->vf10(1);
        (*(Obj5A1F68 **)SearchRowNumberList_Get(arg0 + 0x168, (void *)i))->vf10(1);
    }
    if (arg1 <= 1 && arg2 >= 1) {
        (*(Obj5A1F68 **)SearchRowGradeList_Get(arg0 + 0x1F4, (void *)0))->vf10(arg0[0x280]);
        (*(Obj5A1F68 **)SearchRowGradeList_Get(arg0 + 0x1F4, (void *)2))->vf10(arg0[0x281]);
    }
}
#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma opt_loop_invariants reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" Obj5A1F68 *Picture_AddEmpty(void *);
extern "C" Obj5A1F68 *GradeIcon_CreateIn(void *);
extern "C" Obj5A1F68 *NumberText_Create(void *, s32, s32);
extern "C" void Pane_SetRoot(void *, s32);
extern "C" void NumberText_SetAlign(void *, s32);
extern "C" void NumberText_SetColor(void *, s32);
extern "C" int SearchRowPictureList_Add(void *, void *);
extern "C" void SearchRowGradeList_Add(void *, void *);
extern "C" void SearchRowNumberList_Add(void *, void *);
#pragma opt_loop_invariants off
extern "C" void SearchResultRow_Build(void *arg0) {
    s32 i;
    for (i = 0; i < 27; i++) {
        Obj5A1F68 *a = Picture_AddEmpty(arg0);
        a->vf10(0);
        SearchRowPictureList_Add((u8 *)arg0 + 0xDC, &a);
        Obj5A1F68 *b = GradeIcon_CreateIn(arg0);
        Pane_SetRoot(b, 0);
        b->vf10(0);
        SearchRowGradeList_Add((u8 *)arg0 + 0x1F4, &b);
        Obj5A1F68 *c = NumberText_Create(arg0, 0, 0x10);
        c->vf10(0);
        Pane_SetRoot(c, 0);
        NumberText_SetAlign(c, 1);
        NumberText_SetColor(c, 3);
        SearchRowNumberList_Add((u8 *)arg0 + 0x168, &c);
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
    SearchRowPictureList_InitBlock((char *)arg0 + 0x10);
    return arg0;
}

void *SearchRowPictureList_InitCopy(void *arg0, void *arg1);
void *SearchRowPictureList_CopyFrom(void *arg0, void *arg1);
void *SearchRowPictureList_InitCopy(void *arg0, void *arg1) {
    M2C_FIELD(arg0, u32 *, 0) = (u32)((u8 *)lbl_1_data_14DD2C);
    SearchRowPictureList_InitBlock((u8 *)arg0 + 0x10);
    SearchRowPictureList_CopyFrom(arg0, arg1);
    return arg0;
}

int SearchRowPictureList_Clear(void *);
void *SearchRowPictureList_DestroyBlock(void *, s32);
void *SearchRowPictureList_DestroyBase(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_14DD2C);
        SearchRowPictureList_Clear(arg0);
        *(int *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
        *(int *)((char *)arg0 + 0x18) = 0;
        SearchRowPictureList_DestroyBlock((char *)arg0 + 0x10, -1);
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
    char *node = (char *)arg0 + 0x10;
    u32 i;
    for (i = 0; i < n; i++) {
        node = *(char **)(node + 4);
    }
    return (u32 *)(node + 0xc) + r;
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
    *(s32 *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    p = *(fn_1_4071D8_cls **)((char *)arg0 + 0x14);
    if (p != 0) {
        p->vf08(1);
    }
    *(void **)((char *)arg0 + 0x18) = (char *)arg0 + 0x10;
    *(void **)((char *)arg0 + 0x14) = (char *)arg0 + 0x10;
    *(s32 *)((char *)arg0 + 4) = 0;
    *(s32 *)((char *)arg0 + 8) = 1;
    *(s32 *)((char *)arg0 + 0xc) = 0;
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
    *(void **)((char *)node + 8) = *(void **)((char *)arg0 + 0x18);
    *(void **)((char *)node + 4) = (char *)arg0 + 0x10;
    *(void **)((char *)*(void **)((char *)arg0 + 0x18) + 4) = node;
    *(void **)((char *)arg0 + 0x18) = node;
    *(s32 *)((char *)arg0 + 8) += 1;
    *(s32 *)((char *)arg0 + 0xc) = 0;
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
    SearchRowNumberList_InitBlock((char *)arg0 + 0x10);
    return arg0;
}

void *SearchRowNumberList_InitCopy(void *arg0, void *arg1);
void *SearchRowNumberList_CopyFrom(void *arg0, void *arg1);
void *SearchRowNumberList_InitCopy(void *arg0, void *arg1) {
    M2C_FIELD(arg0, u32 *, 0) = (u32)((u8 *)lbl_1_data_14DD44);
    SearchRowNumberList_InitBlock((u8 *)arg0 + 0x10);
    SearchRowNumberList_CopyFrom(arg0, arg1);
    return arg0;
}

int SearchRowNumberList_Clear(void *);
void *SearchRowNumberList_DestroyBlock(void *, s32);
void *SearchRowNumberList_DestroyBase(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_14DD44);
        SearchRowNumberList_Clear(arg0);
        *(int *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
        *(int *)((char *)arg0 + 0x18) = 0;
        SearchRowNumberList_DestroyBlock((char *)arg0 + 0x10, -1);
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
    char *node = (char *)arg0 + 0x10;
    u32 i;
    for (i = 0; i < n; i++) {
        node = *(char **)(node + 4);
    }
    return (u32 *)(node + 0xc) + r;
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
    *(s32 *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    p = *(fn_1_4071D8_cls **)((char *)arg0 + 0x14);
    if (p != 0) {
        p->vf08(1);
    }
    *(void **)((char *)arg0 + 0x18) = (char *)arg0 + 0x10;
    *(void **)((char *)arg0 + 0x14) = (char *)arg0 + 0x10;
    *(s32 *)((char *)arg0 + 4) = 0;
    *(s32 *)((char *)arg0 + 8) = 1;
    *(s32 *)((char *)arg0 + 0xc) = 0;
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
    *(void **)((char *)node + 8) = *(void **)((char *)arg0 + 0x18);
    *(void **)((char *)node + 4) = (char *)arg0 + 0x10;
    *(void **)((char *)*(void **)((char *)arg0 + 0x18) + 4) = node;
    *(void **)((char *)arg0 + 0x18) = node;
    *(s32 *)((char *)arg0 + 8) += 1;
    *(s32 *)((char *)arg0 + 0xc) = 0;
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
    SearchRowGradeList_InitBlock((char *)arg0 + 0x10);
    return arg0;
}

void *SearchRowGradeList_InitCopy(void *arg0, void *arg1);
void *SearchRowGradeList_CopyFrom(void *arg0, void *arg1);
void *SearchRowGradeList_InitCopy(void *arg0, void *arg1) {
    M2C_FIELD(arg0, u32 *, 0) = (u32)((u8 *)lbl_1_data_14DD5C);
    SearchRowGradeList_InitBlock((u8 *)arg0 + 0x10);
    SearchRowGradeList_CopyFrom(arg0, arg1);
    return arg0;
}

int SearchRowGradeList_Clear(void *);
void *SearchRowGradeList_DestroyBlock(void *, s32);
void *SearchRowGradeList_DestroyBase(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_14DD5C);
        SearchRowGradeList_Clear(arg0);
        *(int *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
        *(int *)((char *)arg0 + 0x18) = 0;
        SearchRowGradeList_DestroyBlock((char *)arg0 + 0x10, -1);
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
    char *node = (char *)arg0 + 0x10;
    u32 i;
    for (i = 0; i < n; i++) {
        node = *(char **)(node + 4);
    }
    return (u32 *)(node + 0xc) + r;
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
    *(s32 *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    p = *(fn_1_4071D8_cls **)((char *)arg0 + 0x14);
    if (p != 0) {
        p->vf08(1);
    }
    *(void **)((char *)arg0 + 0x18) = (char *)arg0 + 0x10;
    *(void **)((char *)arg0 + 0x14) = (char *)arg0 + 0x10;
    *(s32 *)((char *)arg0 + 4) = 0;
    *(s32 *)((char *)arg0 + 8) = 1;
    *(s32 *)((char *)arg0 + 0xc) = 0;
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
    *(void **)((char *)node + 8) = *(void **)((char *)arg0 + 0x18);
    *(void **)((char *)node + 4) = (char *)arg0 + 0x10;
    *(void **)((char *)*(void **)((char *)arg0 + 0x18) + 4) = node;
    *(void **)((char *)arg0 + 0x18) = node;
    *(s32 *)((char *)arg0 + 8) += 1;
    *(s32 *)((char *)arg0 + 0xc) = 0;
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
extern "C" void Pane_SetPosXY(void *, f32, f32);
extern "C" void Pane_AddPos(void *, void *);
extern "C" void Vec_Subtract(void *, void *, void *);
extern "C" void SearchResultRow_PlaceNumber(void *arg0, void *arg1, s32 arg2, void *arg3, s32 arg4) {
    u8 base[0x10] __attribute__((aligned(16)));
    u8 pos[0x10] __attribute__((aligned(16)));
    u8 ofs[0x10] __attribute__((aligned(16)));
    s32 n = SeasonLayout_GetMarkerWidth(0x279, 0x40020404, 0x40020408);
    SeasonLayout_GetPicturePosition(base, 0x279, 0x40020414);
    Pane_SetPosXY(*(void **)SearchRowNumberList_Get(arg3, arg1), n * arg2, 0.0f);
    SeasonLayout_GetPicturePosition(ofs, 0x279, arg4);
    Vec_Subtract(pos, ofs, base);
    Pane_AddPos(*(void **)SearchRowNumberList_Get(arg3, arg1), pos);
    (*(Unk5A2B80 **)SearchRowNumberList_Get(arg3, arg1))->vf10(1);
}

extern "C" void SearchResultRow_PlacePicture(void *arg0, void *arg1, s32 arg2, void *arg3, s32 arg4) {
    u8 base[0x10] __attribute__((aligned(16)));
    u8 pos[0x10] __attribute__((aligned(16)));
    u8 ofs[0x10] __attribute__((aligned(16)));
    s32 n = SeasonLayout_GetMarkerWidth(0x279, 0x40020404, 0x40020408);
    SeasonLayout_GetPicturePosition(base, 0x279, 0x40020414);
    Pane_SetPosXY(*(void **)SearchRowPictureList_Get(arg3, arg1), n * arg2, 0.0f);
    SeasonLayout_GetPicturePosition(ofs, 0x279, arg4);
    Vec_Subtract(pos, ofs, base);
    Pane_AddPos(*(void **)SearchRowPictureList_Get(arg3, arg1), pos);
    (*(Unk5A2B80 **)SearchRowPictureList_Get(arg3, arg1))->vf10(1);
}

extern "C" void SearchResultRow_PlaceGradeIcon(void *arg0, void *arg1, s32 arg2, void *arg3, s32 arg4) {
    u8 base[0x10] __attribute__((aligned(16)));
    u8 pos[0x10] __attribute__((aligned(16)));
    u8 ofs[0x10] __attribute__((aligned(16)));
    s32 n = SeasonLayout_GetMarkerWidth(0x279, 0x40020404, 0x40020408);
    SeasonLayout_GetPicturePosition(base, 0x279, 0x40020414);
    Pane_SetPosXY(*(void **)SearchRowGradeList_Get(arg3, arg1), n * arg2, 0.0f);
    SeasonLayout_GetPicturePosition(ofs, 0x279, arg4);
    Vec_Subtract(pos, ofs, base);
    Pane_AddPos(*(void **)SearchRowGradeList_Get(arg3, arg1), pos);
    (*(Unk5A2B80 **)SearchRowGradeList_Get(arg3, arg1))->vf10(1);
}

#pragma cplusplus reset

extern void *lbl_1_data_14DD68[];
void SearchRowGradeList_InitBlock(void *arg0) {
    M2C_FIELD(arg0, void **, 0) = ((u32 *)lbl_1_data_14DD68);
    M2C_FIELD(arg0, s32 *, 8) = (s32)arg0;
    M2C_FIELD(arg0, s32 *, 4) = (s32)arg0;
}

#pragma cplusplus on
extern "C" void *SearchRowGradeList_DestroyBlock(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        fn_1_4072EC_cls *p;
        *(void **)arg0 = ((u32 *)lbl_1_data_14DD68);
        p = *(fn_1_4072EC_cls **)((char *)arg0 + 4);
        if (p != 0) {
            delete p;
            *(fn_1_4072EC_cls **)((char *)arg0 + 4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

extern void *lbl_1_data_14DD50[];
void SearchRowNumberList_InitBlock(void *arg0) {
    M2C_FIELD(arg0, void **, 0) = ((u32 *)lbl_1_data_14DD50);
    M2C_FIELD(arg0, s32 *, 8) = (s32)arg0;
    M2C_FIELD(arg0, s32 *, 4) = (s32)arg0;
}

#pragma cplusplus on
extern "C" void *SearchRowNumberList_DestroyBlock(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        fn_1_4072EC_cls *p;
        *(void **)arg0 = ((u32 *)lbl_1_data_14DD50);
        p = *(fn_1_4072EC_cls **)((char *)arg0 + 4);
        if (p != 0) {
            delete p;
            *(fn_1_4072EC_cls **)((char *)arg0 + 4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

extern void *lbl_1_data_14DD38[];
void SearchRowPictureList_InitBlock(void *arg0) {
    M2C_FIELD(arg0, void **, 0) = ((u32 *)lbl_1_data_14DD38);
    M2C_FIELD(arg0, s32 *, 8) = (s32)arg0;
    M2C_FIELD(arg0, s32 *, 4) = (s32)arg0;
}

#pragma cplusplus on
extern "C" void *SearchRowPictureList_DestroyBlock(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        fn_1_4072EC_cls *p;
        *(void **)arg0 = ((u32 *)lbl_1_data_14DD38);
        p = *(fn_1_4072EC_cls **)((char *)arg0 + 4);
        if (p != 0) {
            delete p;
            *(fn_1_4072EC_cls **)((char *)arg0 + 4) = 0;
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
extern void* gSearchSession[];
void *SearchSession_Create(void *);
void* SearchSession_Get(void) { return gSearchSession[0]; }

extern void *lbl_1_data_14DD78[];
void PlayerSearch_ClearCriterion(void *);
void PlayerRanking_Create(void *);
void PlayerRanking_Destroy(void *, s32);
void *memset(void *, int, unsigned long);
void *SearchSession_Create(void *arg0) {
    u8 *self = arg0;
    u8 *p;
    *(void **)self = ((u8 *)lbl_1_data_14DD78);
    p = self + 0x5E0;
    do {
        PlayerSearch_ClearCriterion(p);
        p += 8;
    } while (p < self + 0x6B8);
    *(s32 *)(self + 0x704) = 0;
    *(s16 *)(self + 0xAF0) = 0;
    *(s32 *)(self + 0xAF4) = -1;
    PlayerRanking_Create(self + 0xAF8);
    memset(self + 4, 0, 0x5DC);
    memset(self + 0x5E0, 0, 0xD8);
    memset(self + 0x708, 0, 0x3E8);
    return arg0;
}

void SearchSession_Reset(u8 *arg0) {
    extern void *PlayerSearch_ResetAbilityFilterTable(void *);
    extern void SearchSession_ClearNames(u8 *);
    s32 i;
    *(s32 *)(arg0 + 0x704) = 0;
    *(s16 *)(arg0 + 0xAF0) = 0;
    memset(arg0 + 0x708, 0, 0x3E8);
    SearchSession_ClearNames(arg0);
    for (i = 0; i < 27; i++) {
        *(s32 *)(arg0 + 0x5E0 + i * 8) = -1;
        *(s32 *)(arg0 + 0x5E4 + i * 8) = -1;
    }
    PlayerSearch_ResetAbilityFilterTable(arg0 + 4);
}

void SearchSession_Reset(u8 *);
void *SearchSession_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        PlayerRanking_Destroy((u8 *)arg0 + 0xAF8, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void *memcpy(void *, const void *, unsigned long);
#pragma dont_inline on
void SearchSession_SetMode(u8 *arg0, s32 arg1) {
    *(s32 *)(arg0 + 0xAF4) = arg1;
    SearchSession_Reset(arg0);
}
#pragma dont_inline reset

void SearchSession_SetAbilityFilterOn(u8 *arg0, s32 arg1) {
    *(s32 *)(arg0 + 0x690) = -!arg1;
}

void *PlayerSearch_ResetAbilityFilterTable(void *);
void *SearchSession_ClearAbilityFilters(void *arg0) { extern void *PlayerSearch_ResetAbilityFilterTable(void *); return PlayerSearch_ResetAbilityFilterTable((char *)arg0 + 4); }

void SearchSession_SetNameFilterOn(u8 *arg0, s32 arg1) {
    *(s32 *)(arg0 + 0x698) = -!arg1;
}

void SearchSession_SetNames(u8 *arg0, void *arg1, void *arg2, void *arg3) {
    memcpy(arg0 + 0x6B8, arg1, 0x1C);
    memcpy(arg0 + 0x6D4, arg2, 0x1C);
    memcpy(arg0 + 0x6F0, arg3, 0x14);
}

void SearchSession_ClearNames(u8 *arg0) {
    memset(arg0 + 0x6B8, 0, 0x1C);
    memset(arg0 + 0x6D4, 0, 0x1C);
    memset(arg0 + 0x6F0, 0, 0x14);
}

void SearchSession_GetNames(u8 *arg0, void *arg1, void *arg2, void *arg3) {
    memcpy(arg1, arg0 + 0x6B8, 0x1C);
    memcpy(arg2, arg0 + 0x6D4, 0x1C);
    memcpy(arg3, arg0 + 0x6F0, 0x14);
}

void SearchSession_SetChosenPlayer(u8 *arg0, s16 arg1) {
    *(s16 *)(arg0 + 0xAF0) = arg1;
}
#pragma cplusplus on
extern "C" s32 PlayerSearch_FillFromAllTeams(...);
extern "C" s32 PlayerList_FillFromTeam(...);
extern "C" s32 PlayerSearch_FillFromDivision(...);
class V5A34EC { public: virtual void m0(); virtual void m1(); };
extern "C" void SearchSession_Run(u8 *self) {
    s32 x;
    s32 y;
    s32 z;
    ((V5A34EC *)(self + 0xaf8))->m1();
    PlayerRanking_SetTieBreakByPosition(self + 0xaf8, 1);
    if (*(s32 *)(self + 0x6b0) == -1) {
        x = 0;
    } else {
        x = *(s32 *)(self + 0x6b0) == 0 ? 3 : 6;
    }
    if (*(s32 *)(self + 0xaf4) == 1) {
        y = 0;
        z = 0;
    } else {
        y = 1;
        z = 1;
    }
    if (*(s32 *)(self + 0x6a8) != -1) {
        s32 p = 2;
        s32 q = 3;
        if (*(s32 *)(self + 0x6a0) != -1) {
            p = *(s32 *)(self + 0x6a0);
        }
        if (*(s32 *)(self + 0x6a8) != -1) {
            q = *(s32 *)(self + 0x6a8);
        }
        ((void (*)(void *, s32, s32, s32, s32, s32, s32))PlayerSearch_FillFromDivision)(self + 0xaf8, p, q, x, y, z, 1);
    } else if (*(s32 *)(self + 0x6a0) != -1) {
        ((void (*)(void *, s32, s32, s32, s32, s32))PlayerList_FillFromTeam)(self + 0xaf8, *(s32 *)(self + 0x6a0), x, y, z, 1);
    } else {
        ((void (*)(void *, s32, s32, s32, s32, s32))PlayerSearch_FillFromAllTeams)(self + 0xaf8, x, y, z, 1, 1);
    }
    SearchSession_ApplyCriteria(self);
}
#pragma cplusplus reset


#pragma cplusplus on
extern "C" void SearchSession_RunAmong(u8 *arg0, void *arg1) {
    int v;
    ((fn_1_5A3604_cls *)(arg0 + 0xAF8))->vf0C();
    PlayerRanking_SetTieBreakByPosition(arg0 + 0xAF8, 1);
    v = *(int *)(arg0 + 0x6B0);
    if (v == -1) {
        v = 0;
    } else if (v == 0) {
        v = 3;
    } else {
        v = 6;
    }
    PlayerSearch_SetCandidates(arg0 + 0xAF8, arg1, v, 1);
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
extern void PlayerSearch_SetRookieFilter(void *, int);
extern void PlayerList_FilterByAge(void *, int, int);
extern void fn_1_588D0C(void *, int);
extern void PlayerSearch_SetPositionFilter(void *, int);
extern void PlayerSearch_SetSalaryRange(void *, int, int);
extern void PlayerSearch_SetContractYearsRange(void *, int, int);
extern void PlayerSearch_SetYearsWithTeamRange(void *, int, int);
extern void PlayerSearch_SetSavedNameFilter(void *, void *);
extern void PlayerSearch_SetLastNameFilter(void *, void *);
extern void PlayerSearch_SetFirstNameFilter(void *, void *);
extern void PlayerSearch_SetTrajectoryRange(void *, int, int);
extern void PlayerSearch_SetContactRange(void *, int, int);
extern void PlayerSearch_SetPowerRange(void *, int, int);
extern void PlayerSearch_SetRunSpeedRange(void *, int, int);
extern void PlayerSearch_SetArmStrengthRange(void *, int, int);
extern void PlayerSearch_SetFieldingRange(void *, int, int);
extern void PlayerSearch_SetErrorResistanceRange(void *, int, int);
extern void PlayerSearch_SetBattingSideFilter(void *, int);
extern void PlayerSearch_SetPitchSpeedRange(void *, int, int);
extern void PlayerSearch_SetControlRange(void *, int, int);
extern void PlayerSearch_SetStaminaRange(void *, int, int);
extern void PlayerSearch_SetPitchFilter(void *, int);
extern void PlayerSearch_SetSecondPitchFilter(void *, int);
extern void PlayerSearch_SetThrowingHandFilter(void *, int);
extern void PlayerSearch_SetAbilityFilter(void *, int);
extern void PlayerSearch_AddPitcherTypeFilter(void *, int);
extern int PlayerSearch_GetResultId(void *, int);
int SearchSession_ToAbilityGrade(void *arg0, int arg1);
s32 SearchSession_ApplyCriteria(void *p_) {
    u8 *p = (u8 *)p_;
    W5A3694 b = sortKinds5A3694;
    B5A3694 a = pitchTypes5A3694;
    s32 i;
    s32 j;
    if (*(s32 *)(p + 0x5e0) != -1) fn_1_588D0C(p + 0xaf8, b.v[*(s32 *)(p + 0x5e0)]);
    if (*(s32 *)(p + 0x5e8) != -1) PlayerSearch_SetPositionFilter(p + 0xaf8, *(s32 *)(p + 0x5e8));
    else if (*(s32 *)(p + 0xaf4) == 5) PlayerSearch_SetPositionFilter(p + 0xaf8, 0);
    else if (*(s32 *)(p + 0xaf4) == 6) PlayerSearch_SetPositionFilter(p + 0xaf8, 0xb);
    if (*(s32 *)(p + 0x5f0) != -1) PlayerList_FilterByAge(p + 0xaf8, *(s32 *)(p + 0x5f0), *(s32 *)(p + 0x5f4));
    if (*(s32 *)(p + 0x5f8) != -1) PlayerSearch_SetRookieFilter(p + 0xaf8, *(s32 *)(p + 0x5f8));
    if (*(s32 *)(p + 0x600) != -1) PlayerSearch_SetSalaryRange(p + 0xaf8, *(s32 *)(p + 0x600), *(s32 *)(p + 0x604));
    if (*(s32 *)(p + 0x608) != -1) PlayerSearch_SetContractYearsRange(p + 0xaf8, *(s32 *)(p + 0x608), *(s32 *)(p + 0x60c));
    if (*(s32 *)(p + 0x610) != -1) PlayerSearch_SetYearsWithTeamRange(p + 0xaf8, *(s32 *)(p + 0x610), *(s32 *)(p + 0x614));
    if (*(s32 *)(p + 0x650) != -1) PlayerSearch_SetBattingSideFilter(p + 0xaf8, (u8)*(s32 *)(p + 0x650));
    if (*(s32 *)(p + 0x658) != -1) PlayerSearch_SetTrajectoryRange(p + 0xaf8, *(s32 *)(p + 0x658) - 1, *(s32 *)(p + 0x65c) - 1);
    if (*(s32 *)(p + 0x660) != -1) PlayerSearch_SetContactRange(p + 0xaf8, SearchSession_ToAbilityGrade(p, *(s32 *)(p + 0x660)), SearchSession_ToAbilityGrade(p, *(s32 *)(p + 0x664)));
    if (*(s32 *)(p + 0x668) != -1) PlayerSearch_SetPowerRange(p + 0xaf8, SearchSession_ToAbilityGrade(p, *(s32 *)(p + 0x668)), SearchSession_ToAbilityGrade(p, *(s32 *)(p + 0x66c)));
    if (*(s32 *)(p + 0x670) != -1) PlayerSearch_SetRunSpeedRange(p + 0xaf8, SearchSession_ToAbilityGrade(p, *(s32 *)(p + 0x670)), SearchSession_ToAbilityGrade(p, *(s32 *)(p + 0x674)));
    if (*(s32 *)(p + 0x678) != -1) PlayerSearch_SetArmStrengthRange(p + 0xaf8, SearchSession_ToAbilityGrade(p, *(s32 *)(p + 0x678)), SearchSession_ToAbilityGrade(p, *(s32 *)(p + 0x67c)));
    if (*(s32 *)(p + 0x680) != -1) PlayerSearch_SetFieldingRange(p + 0xaf8, SearchSession_ToAbilityGrade(p, *(s32 *)(p + 0x680)), SearchSession_ToAbilityGrade(p, *(s32 *)(p + 0x684)));
    if (*(s32 *)(p + 0x688) != -1) PlayerSearch_SetErrorResistanceRange(p + 0xaf8, SearchSession_ToAbilityGrade(p, *(s32 *)(p + 0x688)), SearchSession_ToAbilityGrade(p, *(s32 *)(p + 0x68c)));
    if (*(s32 *)(p + 0x618) != -1) PlayerSearch_SetThrowingHandFilter(p + 0xaf8, (u8)*(s32 *)(p + 0x618));
    if (*(s32 *)(p + 0x620) != -1) PlayerSearch_SetPitchSpeedRange(p + 0xaf8, *(s32 *)(p + 0x620), *(s32 *)(p + 0x624));
    if (*(s32 *)(p + 0x628) != -1) PlayerSearch_SetControlRange(p + 0xaf8, SearchSession_ToAbilityGrade(p, *(s32 *)(p + 0x628)), SearchSession_ToAbilityGrade(p, *(s32 *)(p + 0x62c)));
    if (*(s32 *)(p + 0x630) != -1) PlayerSearch_SetStaminaRange(p + 0xaf8, SearchSession_ToAbilityGrade(p, *(s32 *)(p + 0x630)), SearchSession_ToAbilityGrade(p, *(s32 *)(p + 0x634)));
    if (*(s32 *)(p + 0x638) != -1) PlayerSearch_SetPitchFilter(p + 0xaf8, a.c[*(s32 *)(p + 0x638)]);
    if (*(s32 *)(p + 0x640) != -1) PlayerSearch_SetSecondPitchFilter(p + 0xaf8, a.c[*(s32 *)(p + 0x640)]);
    if (*(s32 *)(p + 0x648) != -1) PlayerSearch_AddPitcherTypeFilter(p + 0xaf8, *(s32 *)(p + 0x648));
    if (*(s32 *)(p + 0x690) != -1) {
        for (i = 0; i < 5; i++) {
            for (j = 0; j < 25; j++) {
                E5A3694 *e = (E5A3694 *)(p + 4 + i * 0x12c) + j;
                if (e->id != 0 && e->id != 0x84 && e->flag == 0 && e->x4 != 0) ((void (*)(void *, int, int))PlayerSearch_SetAbilityFilter)(p + 0xaf8, e->id, e->x4);
            }
        }
    }
    if (*(s32 *)(p + 0x698) != -1) {
        PlayerSearch_SetFirstNameFilter(p + 0xaf8, p + 0x6b8);
        PlayerSearch_SetLastNameFilter(p + 0xaf8, p + 0x6d4);
        PlayerSearch_SetSavedNameFilter(p + 0xaf8, p + 0x6f0);
    }
    ((S5A3694 *)p)->n = ((C5A3694 *)(p + 0xaf8))->m0();
    if (((S5A3694 *)p)->n <= 99) {
        for (i = 0; i < ((S5A3694 *)p)->n; i++) {
            ((S5A3694 *)p)->x708[i] = PlayerSearch_GetResultId(p + 0xaf8, i);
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
    PlayerList_SortByKey(arg0 + 0xAF8, t.v[column], descending);
    p = arg0;
    for (i = 0; i < *(int *)(arg0 + 0x704); i++) {
        *(s16 *)(p + 0x708) = PlayerRanking_GetPlayer(arg0 + 0xAF8, i);
        p += 2;
    }
}
#pragma function_align reset

int SearchSession_GetResultsScene(u8 *arg0) {
    Tbl7 t = { { 300, 300, 300, 300, 300, 94, 93 } };
    return t.v[*(int *)(arg0 + 0xAF4)];
}

extern Tbl7 lbl_1_rodata_3C55C;
int SearchSession_GetReturnScene(u8 *arg0) {
    Tbl7 t = { { 417, 280, 236, 283, 201, 417, 417 } };
    return t.v[*(int *)(arg0 + 0xAF4)];
}

int SearchSession_ToAbilityGrade(void *arg0, int arg1) {
    return 6 - arg1;
}

#pragma cplusplus on
extern "C" void GameModeParts_Create(Obj5A3DEC *arg0) {
    Bss1EC28 *b = &gGameModeParts;
    void *obj = Memory_New(0x1C);
    if (obj != 0) {
        obj = CleanupList_Create(obj);
    }
    b->obj = (Obj5A3F10 *)obj;
    arg0->vf08();
    arg0->vf0C();
    arg0->vf10();
    arg0->vf14();
    arg0->vf18();
    arg0->vf1C();
    arg0->vf20();
    arg0->vf24();
    arg0->vf28();
    b->unk0 = arg0->vf2C();
    b->unk8 = 1;
}
#pragma cplusplus reset

void EarnedPoints_Clear(void) {
    gEarnedPoints[0] = 0;
}

void* EarnedPoints_Get(void);
extern void* gEarnedPoints[];
void* EarnedPoints_Get(void) { return gEarnedPoints[0]; }

void EarnedPoints_Add(u32 arg0) {
    u32 sum = (u32)gEarnedPoints[0] + arg0;
    gEarnedPoints[0] = (void *)(sum > 0xF41DC ? 0xF41DC : sum);
}

void SeasonFeats_StoreMatch(void) {
    if (Match_IsSeasonMode() != 0 || Match_IsLeagueMode() != 0 || Match_IsLifeMode() != 0) {
        SeasonFeats_UpdateLeaders();
        SeasonFeats_StoreTeamMatch(gMatch + 0x6D8, gMatch + 0xF74);
        SeasonFeats_StoreTeamMatch(gMatch + 0xF74, gMatch + 0x6D8);
    }
}

void SeasonFeats_UpdateLeaders(void) {
    s32 i;
    if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
        for (i = 0; i < 2; i++) {
            SeasonFeats_UpdateLeagueLeaders(i);
        }
    } else if (Match_IsLeagueMode() != 0) {
        SeasonFeats_UpdateLeagueLeaders(2);
    }
}

void SeasonFeats_ClearBatterLeaderRow(s32, s32);
void PlayerRanking_FillFromLeagueModeTeams(void *);
void PlayerRanking_FillFromLeague(void *, s32);
void FeatLeaderRow_Init(void *);
void SeasonFeats_FindBatterLeaders(s32, void *, u8 *);
u8 *StreakLeaders_GetEntry(u8 *arg0, s32 arg1);
void SeasonFeats_SetBatterLeader(s32, s32, s32, u8 *);
void SeasonFeats_SetBatterLeaderCount(s32, s32, u8);
void SeasonFeats_ClearPitcherLeaderRow(s32, s32);
void SeasonFeats_FindPitcherLeaders(s32, void *, u8 *);
void SeasonFeats_SetPitcherLeader(s32, s32, s32, u8 *);
void SeasonFeats_SetPitcherLeaderCount(s32, s32, u8);
#pragma dont_inline on
void SeasonFeats_UpdateLeagueLeaders(s32 arg0) {
    if ((u32)arg0 <= 1 || arg0 == 2) {
        u8 obj[0x1AD8];
        s32 j;
        s32 i;
        PlayerRanking_Create(obj);
        for (i = 0; i < 3; i++) {
            u8 list[0x7C];
            SeasonFeats_ClearBatterLeaderRow(arg0, i);
            if (arg0 == 2) {
                PlayerRanking_FillFromLeagueModeTeams(obj);
            } else {
                PlayerRanking_FillFromLeague(obj, arg0);
            }
            FeatLeaderRow_Init(list);
            SeasonFeats_FindBatterLeaders(i, obj, list);
            for (j = 0; j < 3; j++) {
                SeasonFeats_SetBatterLeader(arg0, i, j, StreakLeaders_GetEntry(list, j));
            }
            SeasonFeats_SetBatterLeaderCount(arg0, i, list[0x78]);
        }
        for (j = 0; j < 2; j++) {
            u8 list[0x7C];
            SeasonFeats_ClearPitcherLeaderRow(arg0, j);
            if (arg0 == 2) {
                PlayerRanking_FillFromLeagueModeTeams(obj);
            } else {
                PlayerRanking_FillFromLeague(obj, arg0);
            }
            FeatLeaderRow_Init(list);
            SeasonFeats_FindPitcherLeaders(j, obj, list);
            for (i = 0; i < 3; i++) {
                SeasonFeats_SetPitcherLeader(arg0, j, i, StreakLeaders_GetEntry(list, i));
            }
            SeasonFeats_SetPitcherLeaderCount(arg0, j, list[0x78]);
        }
        PlayerRanking_Destroy(obj, -1);
    }
}
#pragma dont_inline reset

u8 *StreakLeaders_GetEntry(u8 *arg0, s32 arg1) {
    return arg0 + arg1 * 0x28;
}

#pragma cplusplus on
struct VObj5A4608 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual u32 vf24(u16);
};
struct Entry5A4608 {
    u8 unk0[0x18];
    u32 unk18;
    u16 unk1C;
    u16 unk1E;
    u32 unk20;
    u16 unk24;
    u16 unk26;
};
extern "C" void *memset(void *, int, unsigned long);
extern "C" void PlayerRanking_SortByStat(void *, s32, s32, s32);
extern "C" u32 PlayerRanking_GetRankedCount(void *);
extern "C" u32 PlayerRanking_GetScore(void *, u32);
extern "C" void FeatLeader_Init(void *);
extern "C" void PlayerTable_GetById(u16);
extern "C" VObj5A4608 *Season_GetMode(void);
extern "C" void League_FindPlayerTeam(u16, u32 *, u32 *);
extern "C" void SeasonPlayerRecord_LoadIdentity(void *, u16);
extern "C" u32 Player_GetSeasonHittingStreak(u16);
extern "C" u32 Player_GetSeasonHitlessRun(u16);
extern "C" unsigned int Player_GetSeasonLongestHittingStreak(void);
extern "C" unsigned int Player_GetSeasonOnBaseStreak(void);
extern "C" unsigned int Player_GetSeasonLongestOnBaseStreak(void);
extern "C" unsigned int Player_GetSeasonLongestHitlessRun(void);
extern "C" void *StreakLeader_Copy(u8 *, u8 *);
extern "C" unsigned int Player_GetSeasonOutRun(void);
extern "C" unsigned int Player_GetSeasonLongestOutRun(void);
extern "C" void Player_GetSeasonSaveStreak(void);
extern "C" void Player_GetSeasonLongestSaveStreak(void);

#pragma dont_inline on
#pragma use_lmw_stmw on
extern "C" void SeasonFeats_FindBatterLeaders(s32 arg0, void *arg1, u8 *arg2) {
    s32 stat;
    u32 bestVal;
    u32 total;
    u32 i;
    u32 a;
    u32 b;
    s32 count;

    memset(arg2, 0, 0x7C);
    switch (arg0) {
        case 0:
            stat = 0x1D;
            break;
        case 1:
            stat = 0x1E;
            break;
        case 2:
            stat = 0x1F;
            break;
        default:
            return;
    }

    PlayerRanking_SortByStat(arg1, stat, 0, 0);
    total = PlayerRanking_GetRankedCount(arg1);
    bestVal = PlayerRanking_GetScore(arg1, 0);
    if ((arg0 == 0 || arg0 == 1) && bestVal < 2) {
        return;
    }

    count = 0;
    for (i = 0; i < total; i++) {
        if (bestVal > PlayerRanking_GetScore(arg1, i)) {
            break;
        }
        count++;
    }

    for (i = 0; i < 3 && i < (u32)count; i++) {
        Entry5A4608 entry;
        s16 id;
        u32 val;
        FeatLeader_Init(&entry);
        id = PlayerRanking_GetPlayer(arg1, i);
        PlayerTable_GetById(id);
        switch (arg0) {
            case 0:
                a = Player_GetSeasonHittingStreak(id);
                b = ((u32 (*)(u16))Player_GetSeasonLongestHittingStreak)(id);
                break;
            case 1:
                a = ((u32 (*)(u16))Player_GetSeasonOnBaseStreak)(id);
                b = ((u32 (*)(u16))Player_GetSeasonLongestOnBaseStreak)(id);
                break;
            case 2:
                a = Player_GetSeasonHitlessRun(id);
                b = ((u32 (*)(u16))Player_GetSeasonLongestHitlessRun)(id);
                break;
        }
        val = 2;
        if (a == b) {
            val = 1;
        }
        entry.unk20 = val;
        if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
            entry.unk18 = Season_GetMode()->vf24(id);
        } else if (Match_IsLeagueMode() != 0) {
            u32 tmpC;
            u32 tmp8;
            League_FindPlayerTeam(id, &tmpC, &tmp8);
            entry.unk18 = tmpC;
        }
        SeasonPlayerRecord_LoadIdentity(&entry, id);
        entry.unk1C = (u16)bestVal;
        entry.unk24 = id;
        StreakLeader_Copy(StreakLeaders_GetEntry(arg2, i), (u8 *)&entry);
    }

    if (count < 0) {
        count = 0xFF;
    }
    arg2[0x78] = (count > 0xFF) ? 0xFF : count;
}
#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma cplusplus reset

void* Player_GetSeasonStatsById(void);
unsigned int SeasonStats_GetLongestHittingStreak(unsigned int* arg0);
unsigned int SeasonStats_GetOnBaseStreak(unsigned int* arg0);
unsigned int Player_GetSeasonLongestHittingStreak(void) { return SeasonStats_GetLongestHittingStreak((unsigned int*)((char*)Player_GetSeasonStatsById() + 0x40)); }

unsigned int SeasonStats_GetLongestHittingStreak(unsigned int* arg0) { return (arg0[13] >> 12) & 0x3FF; }

unsigned int Player_GetSeasonOnBaseStreak(void) { return SeasonStats_GetOnBaseStreak((unsigned int*)((char*)Player_GetSeasonStatsById() + 0x40)); }

unsigned int SeasonStats_GetOnBaseStreak(unsigned int* arg0) { return (arg0[13] >> 2) & 0x3FF; }

unsigned int SeasonStats_GetLongestOnBaseStreak(unsigned int* arg0);
unsigned int SeasonStats_GetLongestHitlessRun(unsigned int* arg0);
unsigned int Player_GetSeasonLongestOnBaseStreak(void) { return SeasonStats_GetLongestOnBaseStreak((unsigned int*)((char*)Player_GetSeasonStatsById() + 0x40)); }

unsigned int SeasonStats_GetLongestOnBaseStreak(unsigned int* arg0) { return arg0[14] >> 22; }

unsigned int Player_GetSeasonLongestHitlessRun(void) { return SeasonStats_GetLongestHitlessRun((unsigned int*)((char*)Player_GetSeasonStatsById() + 0x40)); }

unsigned int SeasonStats_GetLongestHitlessRun(unsigned int* arg0) { return (arg0[14] >> 2) & 0x3FF; }

void *StreakLeader_Copy(u8 *arg0, u8 *arg1) {
    AwardEntry_CopyPlayerEntry(arg0, arg1);
    *(u32 *)(arg0 + 0x20) = *(u32 *)(arg1 + 0x20);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg1 + 0x24);
    return arg0;
}

#pragma cplusplus on

#pragma dont_inline on
#pragma use_lmw_stmw on
extern "C" void SeasonFeats_FindPitcherLeaders(s32 arg0, void *arg1, u8 *arg2) {
    s32 stat;
    u32 bestVal;
    u32 total;
    u32 i;
    u32 a;
    u32 b;
    s32 count;

    memset(arg2, 0, 0x7C);
    switch (arg0) {
        case 0:
            stat = 0x44;
            break;
        case 1:
            stat = 0x45;
            break;
        default:
            return;
    }

    PlayerRanking_SortByStat(arg1, stat, 0, 0);
    total = PlayerRanking_GetRankedCount(arg1);
    bestVal = PlayerRanking_GetScore(arg1, 0);
    if (arg0 == 1 && bestVal < 2) {
        return;
    }

    count = 0;
    for (i = 0; i < total; i++) {
        if (bestVal > PlayerRanking_GetScore(arg1, i)) {
            break;
        }
        count++;
    }

    for (i = 0; i < 3 && i < (u32)count; i++) {
        Entry5A4608 entry;
        s16 id;
        u32 val;
        FeatLeader_Init(&entry);
        id = PlayerRanking_GetPlayer(arg1, i);
        PlayerTable_GetById(id);
        switch (arg0) {
            case 0:
                a = ((u32 (*)(u16))Player_GetSeasonOutRun)(id);
                b = ((u32 (*)(u16))Player_GetSeasonLongestOutRun)(id);
                break;
            case 1:
                a = ((u32 (*)(u16))Player_GetSeasonSaveStreak)(id);
                b = ((u32 (*)(u16))Player_GetSeasonLongestSaveStreak)(id);
                break;
        }
        val = 2;
        if (a == b) {
            val = 1;
        }
        entry.unk20 = val;
        if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
            entry.unk18 = Season_GetMode()->vf24(id);
        } else if (Match_IsLeagueMode() != 0) {
            u32 tmpC;
            u32 tmp8;
            League_FindPlayerTeam(id, &tmpC, &tmp8);
            entry.unk18 = tmpC;
        }
        SeasonPlayerRecord_LoadIdentity(&entry, id);
        entry.unk1C = (u16)bestVal;
        entry.unk24 = id;
        StreakLeader_Copy(StreakLeaders_GetEntry(arg2, i), (u8 *)&entry);
    }

    if (count < 0) {
        count = 0xFF;
    }
    arg2[0x78] = (count > 0xFF) ? 0xFF : count;
}
#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma cplusplus reset

unsigned int SeasonPitching_GetOutRun(unsigned int* arg0);
unsigned int SeasonPitching_GetLongestOutRun(unsigned int* arg0);
unsigned int Player_GetSeasonOutRun(void) { return SeasonPitching_GetOutRun(Player_GetSeasonStatsById()); }

unsigned int SeasonPitching_GetOutRun(unsigned int* arg0) { return (arg0[11] >> 2) & 0x3FF; }

unsigned int Player_GetSeasonLongestOutRun(void) { return SeasonPitching_GetLongestOutRun(Player_GetSeasonStatsById()); }

unsigned int SeasonPitching_GetLongestOutRun(unsigned int* arg0) { return arg0[12] >> 22; }

void* Player_GetSeasonStatsById(void);
extern u32 SeasonPitching_GetSaveStreak(void*);
void Player_GetSeasonSaveStreak(void) { SeasonPitching_GetSaveStreak(Player_GetSeasonStatsById()); }

u32 SeasonPitching_GetSaveStreak(void *arg0) {
    return *(u32 *)((u8 *)arg0 + 0x2C) >> 22;
}

void* Player_GetSeasonStatsById(void);
extern u32 SeasonPitching_GetLongestSaveStreak(void*);
void Player_GetSeasonLongestSaveStreak(void) { SeasonPitching_GetLongestSaveStreak(Player_GetSeasonStatsById()); }

u32 SeasonPitching_GetLongestSaveStreak(void *arg0) {
    return (*(u32 *)((u8 *)arg0 + 0x2C) >> 12) & 0x3FF;
}

extern u8 MatchTeam_GetSeasonTeam(u8 *);
extern void *fn_1_7132E8(void);
extern void PlayerPool_SetLeague(void *, void *);
extern void PlayerPool_SetAll(void *);
extern void SeasonFeats_CheckTeam(char *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4);
extern void PlayerPool_Clear(u8 *arg0);
typedef struct { u8 b[0xB8]; } Lbl1EC50;
extern Lbl1EC50 gPlayerPool;
#pragma opt_lifetimes off
void SeasonFeats_StoreTeamMatch(void *a0, void *a1) {
    if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
        void *v;
        MatchTeam_GetSeasonTeam(a0);
        v = fn_1_7132E8();
        PlayerPool_SetLeague(&gPlayerPool, v);
        SeasonFeats_CheckTeam(a0, v, MatchTeam_GetSeasonTeam(a0), MatchTeam_GetSeasonTeam(a1), ((u8 *)a1)[0x886]);
    } else if (Match_IsLeagueMode() != 0) {
        PlayerPool_SetAll(&gPlayerPool);
        SeasonFeats_CheckTeam(a0, (void *)2, ((u8 *)a0)[3], ((u8 *)a1)[3], ((u8 *)a1)[0x886]);
    }
    PlayerPool_Clear((u8 *)&gPlayerPool);
}
void fn_1_86644(void *arg0);
void PlayerPool_Clear(u8 *arg0)
{
    fn_1_86644(arg0 + 0x18);
}

extern int Player_IsUsed(void *);
typedef struct { u16 id; u8 pad[0x12]; u8 *batting; u8 *pitching; u8 pad2[0x10]; } Player5A4AAC;
typedef struct { u8 pad[0xf8]; Player5A4AAC players[40]; } Team5A4AAC;
extern void SeasonFeats_CheckBattingFeat(void *, s32, const Team5A4AAC *, u8, s32, s32);
extern void SeasonFeats_CheckPitchingFeat(void *, s32, const Team5A4AAC *, u8, s32, s32, s32);
#pragma use_lmw_stmw on
void SeasonFeats_CheckTeam(char *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    char *p;
    s32 i;
    u32 j;
    s32 k;
    u32 l;
    for (i = 0; i < 0x16; i++) {
        p = arg0;
        for (j = 0; j < 0x28; j++) {
            if (Player_IsUsed(*(void **)(p + 0x104)) != 0) {
                SeasonFeats_CheckBattingFeat(arg1, i, (const Team5A4AAC *)arg0, (u8)j, arg2, arg3);
            }
            p += 0x2c;
        }
    }
    for (k = 0; k < 0xe; k++) {
        p = arg0;
        for (l = 0; l < 0x28; l++) {
            if (Player_IsUsed(*(void **)(p + 0x104)) != 0) {
                SeasonFeats_CheckPitchingFeat(arg1, k, (const Team5A4AAC *)arg0, (u8)l, arg2, arg3, arg4);
            }
            p += 0x2c;
        }
    }
}
#pragma use_lmw_stmw reset
void Player_AddSeasonWinningHits(void *arg0, int arg1);
void Player_AddSeasonHomeRunsInARow(void *arg0, int arg1);
void Player_SetLastMatchHits(void *arg0, int arg1);
void Player_SetLastMatchHomeRuns(void *arg0, int arg1);
void Player_SetLastMatchRunsBattedIn(void *arg0, int arg1);
void Player_SetLastMatchTotalBases(void *arg0, int arg1);
void Player_SetLastMatchSteals(void *arg0, int arg1);
void Player_SetLastMatchStrikeouts(void *arg0, int arg1);
void Player_SetLastMatchDoublePlays(void *arg0, int arg1);
unsigned int Player_SetLastMatchErrors(void *arg0, int arg1);
int SeasonFeats_HitTwoHomersInInning(void *arg0, u32 arg1);
void Player_HasBattingFeat(void *arg0, int arg1);
void Player_SetBattingFeat(void *arg0, s32 arg1, s32 arg2);
void *SeasonFeats_GetBattingFeat(void *, s32, s32);
s32 SeasonFeats_FindBattingFeat(void *arg0, s32 arg1, u32 arg2);
void FeatEntry_Set(u8 *arg0, u16 *arg1, u16 arg2, u32 arg3, u32 arg4);
void *FeatEntry_Copy(u8 *arg0, u8 *arg1);
u16 PlayerPool_GetPlayer(u8 *arg0, int arg1);
#pragma use_lmw_stmw on
typedef struct { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; } F5A4AAC;
extern void FeatEntry_Init(void *);
extern void SeasonFeats_SetBattingFeat(void *, s32, s32, void *);
extern void SeasonFeats_SetBattingFeatCount(void *, s32, s32);
extern void SeasonFeats_AddBattingFeatCount(void *, s32);
extern void SeasonFeats_ClearBattingFeatRow(void *, s32);
extern void Screen_AttachNodeAt(void);
extern void Node_SetVisible(void);
extern void Node_DrawEntry(void);
extern void Node_DrawChildren(void);
extern void Pane_TryCast(void);
extern void Pane_GetLocalRect(void);
extern void Pane_Update(void);
extern void Pane_Draw(void);
extern void Pane_UpdateMatrix(void);
extern void Pane_ClearChanged(void);
extern void Pane_StartClip(void);
extern void Pane_EndClip(void);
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

void SeasonFeats_CheckBattingFeat(void *p, s32 kind, const Team5A4AAC *team, u8 idx, s32 a, s32 b) {
    u8 t1[0x2c];
    u8 t2[0x2c];
    u8 t3[0x2c];
    u8 t4[0x2c];
    u8 t5[0x2c];
    u8 t6[0x2c];
    u8 t7[0x2c];
    u16 id;
    const Player5A4AAC *item;
    u8 val;
    u8 *info;

    item = &team->players[idx];
    id = item->id;
    if (id == 0) return;
    info = item->batting;
    if (info == 0) return;
    val = 0;
    switch ((u32)kind) {
    case 0:
        if ((u8)(info[7] - (info[8] + info[9] + info[0xa])) != 0 && info[8] != 0 && info[9] != 0 && info[0xa] != 0) val = 1;
        else val = 0;
        break;
    case 1:
        {
            u8 streak = info[0x3f];
            if (streak < 2) {
                val = 0;
            } else {
                val = streak;
            }
        }
        Player_AddSeasonHomeRunsInARow((void *)id, val);
        break;
    case 2:
        val = ((F5A4AAC *)(info + 0x33))->b1 != 0;
        Player_AddSeasonWinningHits((void *)id, val);
        break;
    case 3:
        val = ((F5A4AAC *)(info + 0x33))->b2 != 0;
        break;
    case 4:
        val = info[0x2f];
        break;
    case 5:
        {
            s32 n = 0;
            n += info[0x34] & 0x80;
            n += info[0x34] & 0x10;
            n += info[0x34] & 0x40;
            val = n != 0;
        }
        break;
    case 6:
        {
            s32 n = 0;
            n += info[0x34] & 0x4;
            n += info[0x34] & 0x8;
            n += info[0x34] & 0x10;
            n += info[0x34] & 0x20;
            n += info[0x34] & 0x40;
            val = n != 0;
        }
        break;
    case 7:
        {
            s32 n = 0;
            n += info[0x34] & 0x8;
            n += info[0x34] & 0x10;
            n += info[0x34] & 0x40;
            val = n != 0;
        }
        break;
    case 8:
        {
            s32 n = 0;
            n += info[0x34] & 0x10;
            n += info[0x34] & 0x40;
            val = n != 0;
        }
        break;
    case 9:
        {
            s32 n = 0;
            n += info[0x34] & 0x20;
            n += info[0x34] & 0x40;
            val = n != 0;
        }
        break;
    case 10:
        val = ((F5A4AAC *)(info + 0x34))->b1;
        break;
    case 11:
        val = ((F5A4AAC *)(info + 0x33))->b0 != 0;
        break;
    case 12:
        val = 0;
        if ((info[0x34] & 1) != 0 && (info[0x34] & 2) != 0) val = 1;
        break;
    case 13:
        val = (u8)SeasonFeats_HitTwoHomersInInning((void *)team, idx);
        break;
    case 14:
        val = info[7];
        Player_SetLastMatchHits((void *)id, val);
        break;
    case 15:
        val = info[0xa];
        Player_SetLastMatchHomeRuns((void *)id, val);
        break;
    case 16:
        val = info[0xb];
        Player_SetLastMatchRunsBattedIn((void *)id, val);
        break;
    case 17: {
        s32 x = info[7] + info[8] + info[9] * 2 + info[0xa] * 3;
        val = (u8)(x > 0xff ? 0xff : x);
        Player_SetLastMatchTotalBases((void *)id, val);
        break;
    }
    case 18:
        val = info[0x16];
        Player_SetLastMatchSteals((void *)id, val);
        break;
    case 19:
        val = info[0x11];
        Player_SetLastMatchStrikeouts((void *)id, val);
        break;
    case 20:
        val = info[0x12];
        Player_SetLastMatchDoublePlays((void *)id, val);
        break;
    case 21:
        val = info[0x1a];
        Player_SetLastMatchErrors((void *)id, val);
        break;
    }
    if (val == 0) return;
    switch (kind) {
    case 0: case 2: case 3: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13:
        if (val != 0) {
            s32 n;
            n = SeasonFeats_FindBattingFeat(p, kind, id);
            if (n >= 0) {
                FeatEntry_Init(t1);
                FeatEntry_Set((u8 *)t1, (u16 *)item, val, a, b);
                SeasonFeats_SetBattingFeat(p, kind, n, t1);
            } else {
                for (n = 2; n > 0; n--) {
                    FeatEntry_Copy(t2, (u8 *)SeasonFeats_GetBattingFeat(p, kind, n - 1));
                    SeasonFeats_SetBattingFeat(p, kind, n, t2);
                }
                FeatEntry_Init(t3);
                FeatEntry_Set((u8 *)t3, (u16 *)item, val, a, b);
                SeasonFeats_SetBattingFeat(p, kind, 0, t3);
                if (((s32 (*)(s32, s32))Player_HasBattingFeat)(id, kind) == 0) {
                    SeasonFeats_AddBattingFeatCount(p, kind);
                    Player_SetBattingFeat((void *)id, kind, 1);
                }
            }
        }
        break;
    case 1: case 4: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: {
        u16 *h = (u16 *)((u8 *)SeasonFeats_GetBattingFeat(p, kind, 0) + 0x1c);
        if (val > *h) {
            s32 n;
            s32 i;
            n = PlayerPool_GetCount((u8 *)&gPlayerPool);
            for (i = 0; i < n; i++) Player_SetBattingFeat((void *)PlayerPool_GetPlayer((u8 *)&gPlayerPool, i), kind, 0);
            SeasonFeats_ClearBattingFeatRow(p, kind);
            FeatEntry_Init(t4);
            FeatEntry_Set((u8 *)t4, (u16 *)item, val, a, b);
            SeasonFeats_SetBattingFeat(p, kind, 0, t4);
            SeasonFeats_SetBattingFeatCount(p, kind, 1);
            Player_SetBattingFeat((void *)id, kind, 1);
        } else if (val == *h) {
            s32 n;
            n = SeasonFeats_FindBattingFeat(p, kind, id);
            if (n >= 0) {
                FeatEntry_Init(t5);
                FeatEntry_Set((u8 *)t5, (u16 *)item, val, a, b);
                SeasonFeats_SetBattingFeat(p, kind, n, t5);
            } else {
                for (n = 2; n > 0; n--) {
                    FeatEntry_Copy(t6, (u8 *)SeasonFeats_GetBattingFeat(p, kind, n - 1));
                    SeasonFeats_SetBattingFeat(p, kind, n, t6);
                }
                FeatEntry_Init(t7);
                FeatEntry_Set((u8 *)t7, (u16 *)item, val, a, b);
                SeasonFeats_SetBattingFeat(p, kind, 0, t7);
                if (((s32 (*)(s32, s32))Player_HasBattingFeat)(id, kind) == 0) {
                    SeasonFeats_AddBattingFeatCount(p, kind);
                    Player_SetBattingFeat((void *)id, kind, 1);
                }
            }
        }
        break;
    }
    }
}
#pragma use_lmw_stmw reset


int Math_LimitTop(int value, int max);
void SeasonStats_AddHomeRunsInARow(unsigned int *arg0, int arg1);
void SeasonStats_AddWinningHits(unsigned int *arg0, int arg1);

void Player_AddSeasonHomeRunsInARow(void *arg0, int arg1) { SeasonStats_AddHomeRunsInARow((unsigned int *)((char *)Player_GetSeasonStatsById() + 0x40), arg1); }

void SeasonStats_AddHomeRunsInARow(unsigned int *arg0, int arg1) { struct { unsigned int a:14; unsigned int b:7; unsigned int c:11; } *p = (void *)(arg0 + 10); p->b = Math_LimitTop(p->b + arg1, 99); }

void Player_AddSeasonWinningHits(void *arg0, int arg1) { SeasonStats_AddWinningHits((unsigned int *)((char *)Player_GetSeasonStatsById() + 0x40), arg1); }

void SeasonStats_AddWinningHits(unsigned int *arg0, int arg1) { struct { unsigned int a:10; unsigned int b:7; unsigned int c:15; } *p = (void *)(arg0 + 9); p->b = Math_LimitTop(p->b + arg1, 99); }

void SeasonStats_SetLastMatchHits(unsigned int *arg0, int arg1);
void SeasonStats_SetLastMatchHomeRuns(unsigned int *arg0, int arg1);

void Player_SetLastMatchHits(void *arg0, int arg1) { SeasonStats_SetLastMatchHits((unsigned int *)((char *)Player_GetSeasonStatsById() + 0x40), arg1); }

void SeasonStats_SetLastMatchHits(unsigned int *arg0, int arg1) { struct { unsigned int a:21; unsigned int b:10; unsigned int c:1; } *p = (void *)(arg0 + 10); p->b = Math_LimitTop(arg1, 999); }

void Player_SetLastMatchHomeRuns(void *arg0, int arg1) { SeasonStats_SetLastMatchHomeRuns((unsigned int *)((char *)Player_GetSeasonStatsById() + 0x40), arg1); }

void SeasonStats_SetLastMatchHomeRuns(unsigned int *arg0, int arg1) { struct { unsigned int b:10; unsigned int c:22; } *p = (void *)(arg0 + 11); p->b = Math_LimitTop(arg1, 999); }

void SeasonStats_SetLastMatchRunsBattedIn(unsigned int *arg0, int arg1);
void SeasonStats_SetLastMatchTotalBases(unsigned int *arg0, int arg1);
void Player_SetLastMatchRunsBattedIn(void *arg0, int arg1) { SeasonStats_SetLastMatchRunsBattedIn((unsigned int *)((char *)Player_GetSeasonStatsById() + 0x40), arg1); }

void SeasonStats_SetLastMatchRunsBattedIn(unsigned int *arg0, int arg1) { struct { unsigned int a:10; unsigned int b:10; unsigned int c:12; } *p = (void *)(arg0 + 11); p->b = Math_LimitTop(arg1, 999); }

void Player_SetLastMatchTotalBases(void *arg0, int arg1) { SeasonStats_SetLastMatchTotalBases((unsigned int *)((char *)Player_GetSeasonStatsById() + 0x40), arg1); }

void SeasonStats_SetLastMatchTotalBases(unsigned int *arg0, int arg1) { struct { unsigned int a:20; unsigned int b:10; unsigned int c:2; } *p = (void *)(arg0 + 11); p->b = Math_LimitTop(arg1, 999); }

void SeasonStats_SetLastMatchSteals(unsigned int *arg0, int arg1);
void SeasonStats_SetLastMatchStrikeouts(unsigned int *arg0, int arg1);
void Player_SetLastMatchSteals(void *arg0, int arg1) { SeasonStats_SetLastMatchSteals((unsigned int *)((char *)Player_GetSeasonStatsById() + 0x40), arg1); }

void SeasonStats_SetLastMatchSteals(unsigned int *arg0, int arg1) { struct { unsigned int b:10; unsigned int c:22; } *p = (void *)(arg0 + 12); p->b = Math_LimitTop(arg1, 999); }

void Player_SetLastMatchStrikeouts(void *arg0, int arg1) { SeasonStats_SetLastMatchStrikeouts((unsigned int *)((char *)Player_GetSeasonStatsById() + 0x40), arg1); }

void SeasonStats_SetLastMatchStrikeouts(unsigned int *arg0, int arg1) { struct { unsigned int a:10; unsigned int b:10; unsigned int c:12; } *p = (void *)(arg0 + 12); p->b = Math_LimitTop(arg1, 999); }

void SeasonStats_SetLastMatchDoublePlays(unsigned int *arg0, int arg1);
void Player_SetLastMatchDoublePlays(void *arg0, int arg1) { SeasonStats_SetLastMatchDoublePlays((unsigned int *)((char *)Player_GetSeasonStatsById() + 0x40), arg1); }

void SeasonStats_SetLastMatchDoublePlays(unsigned int *arg0, int arg1) { struct { unsigned int a:20; unsigned int b:10; unsigned int c:2; } *p = (void *)(arg0 + 12); p->b = Math_LimitTop(arg1, 999); }

unsigned int Player_SetLastMatchErrors(void *arg0, int arg1) {
    void* Player_GetSeasonStatsById(void);
    unsigned int SeasonFielding_SetLastMatchErrors(unsigned int* arg0, int arg1);
    return SeasonFielding_SetLastMatchErrors((unsigned int*)((char*)Player_GetSeasonStatsById() + 0x84), arg1);
}

unsigned int SeasonFielding_SetLastMatchErrors(unsigned int *arg0, int arg1) { struct { unsigned int a:17; unsigned int b:10; unsigned int c:5; } *p = (void *)(arg0 + 3); p->b = Math_LimitTop(arg1, 999); }

int SeasonStats_HasBattingFeat(unsigned int *arg0, int arg1);
void Player_HasBattingFeat(void *arg0, int arg1) { SeasonStats_HasBattingFeat((unsigned int *)((char *)Player_GetSeasonStatsById() + 0x40), arg1); }

int SeasonStats_HasBattingFeat(unsigned int *arg0, int arg1) {
    return (*(u32 *)((u8 *)arg0 + 0x40) & (1 << arg1)) != 0;
}

void SeasonStats_SetBattingFeat(void *arg0, s32 arg1, s32 arg2);
s32 Random_Next(void);
u32 Random_GetBelow_8005F600(u32 arg0);
void Player_SetBattingFeat(void *arg0, s32 arg1, s32 arg2) {
    SeasonStats_SetBattingFeat((char *)Player_GetSeasonStatsById() + 0x40, arg1, arg2);
}

void SeasonStats_SetBattingFeat(void *arg0, s32 arg1, s32 arg2) {
    u32 bit = 1 << arg1;
    u32 *p = (u32 *)((u8 *)arg0 + 0x40);
    *p = (*p & ~bit) | (bit & -(arg2 != 0));
}

int fn_1_873A4(void *arg0);
#pragma dont_inline on
int PlayerPool_GetCount(u8 *arg0)
{
    return fn_1_873A4(arg0 + 0x18);
}
#pragma dont_inline reset

#pragma dont_inline on
u16 PlayerPool_GetPlayer(u8 *arg0, int arg1) {
    if (arg1 >= PlayerPool_GetCount(arg0)) {
        return 0;
    }
    return *(u16 *)IdList_Get_5A56B0(arg0 + 0x18, arg1);
}

void *IdList_Get_5A60C0(void *arg0, int arg1);
void *IdList_Get_5A56B0(void *arg0, int arg1) {
    return IdList_Get_5A60C0(arg0, arg1);
}

void *FeatEntry_Copy(u8 *arg0, u8 *arg1) {
    AwardEntry_CopyExtendedEntry_5A5700(arg0, arg1);
    *(u32 *)(arg0 + 0x24) = *(u32 *)(arg1 + 0x24);
    arg0[0x28] = arg1[0x28];
    return arg0;
}

void *SeasonAwardsMenu_CopyAwardDisplayRecord(u8 *dst, u8 *src);
void *AwardEntry_CopyExtendedEntry_5A5700(u8 *dst, u8 *src);
void *AwardEntry_CopyExtendedEntry_5A5700(u8 *dst, u8 *src) {
    SeasonAwardsMenu_CopyAwardDisplayRecord(dst, src);
    dst[0x20] = src[0x20];
    dst[0x21] = src[0x21];
    dst[0x22] = src[0x22];
    return dst;
}

#pragma dont_inline reset
void Player_HasPitchingFeat(s32 arg0, s32 arg1);
void Player_SetPitchingFeat(void *arg0, s32 arg1, s32 arg2);
void *SeasonFeats_GetPitchingFeat(void *, s32, s32);
s32 SeasonFeats_FindPitchingFeat(void *arg0, s32 arg1, u32 arg2);
void FeatEntry_Set(u8 *arg0, u16 *arg1, u16 arg2, u32 arg3, u32 arg4);
void *FeatEntry_Copy(u8 *arg0, u8 *arg1);
u16 PlayerPool_GetPlayer(u8 *arg0, int arg1);
#pragma dont_inline on
#pragma use_lmw_stmw on
typedef struct { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; } F5A5754;
extern void FeatEntry_Init(void *);
extern void SeasonFeats_SetPitchingFeat(void *, s32, s32, void *);
extern void SeasonFeats_SetPitchingFeatCount(void *, s32, s32);
extern void SeasonFeats_AddPitchingFeatCount(void *, s32);
extern void SeasonFeats_ClearPitchingFeatRow(void *, s32);
void SeasonFeats_CheckPitchingFeat(void *p, s32 kind, const Team5A4AAC *team, u8 idx, s32 a, s32 b, s32 c) {
    u8 t1[0x2c];
    u8 t2[0x2c];
    u8 t3[0x2c];
    u8 t4[0x2c];
    u8 t5[0x2c];
    u8 t6[0x2c];
    u8 t7[0x2c];
    u16 id;
    const Player5A4AAC *item;
    u8 val;
    u8 *info;

    item = &team->players[idx];
    id = item->id;
    if (id == 0) return;
    info = item->pitching;
    if (info == 0) return;
    val = 0;
    switch ((u32)kind) {
    case 0:
        if (((F5A5754 *)(info + 1))->b4 && ((F5A5754 *)(info + 1))->b6 && info[0xb] == 0 && info[0xc] == 0 && c == 0) val = 1;
        break;
    case 1:
        if (((F5A5754 *)(info + 1))->b4 && ((F5A5754 *)(info + 1))->b6 && info[0xb] == 0 && info[0xc] == 0) val = 1;
        break;
    case 2: val = info[0x10]; break;
    case 3: {
        s32 mask = 0;
        s32 j;
        for (j = 0; j < *gMatch; j++) mask |= 1 << j;
        if (*(u32 *)(info + 0x2c) == (u32)(mask << 1)) val = 1;
        break;
    }
    case 4:
        {
            u8 streak = info[0x24];
            if (streak < 2) {
                val = 0;
                break;
            }
            val = streak;
        }
        break;
    case 5: if (((F5A5754 *)(info + 1))->b4 && *(u16 *)(info + 4) == 0) val = 1; break;
    case 6: if (((F5A5754 *)(info + 1))->b4 && *(u16 *)(info + 4) == 1u) val = 1; break;
    case 7: if (((F5A5754 *)(info + 2))->b0 && *(u16 *)(info + 4) == 0) val = 1; break;
    case 8: if (((F5A5754 *)(info + 2))->b0 && *(u16 *)(info + 4) == 1u) val = 1; break;
    case 9: if (((F5A5754 *)(info + 1))->b5 && *(u16 *)(info + 4) == 0) val = 1; break;
    case 10: if (((F5A5754 *)(info + 1))->b5 && *(u16 *)(info + 4) == 1u) val = 1; break;
    case 11: val = info[0x11]; break;
    case 12: val = info[0xb]; break;
    case 13: val = info[0x13]; break;
    }
    if (val == 0) return;
    switch (kind) {
    case 0: case 1: case 3: case 5: case 6: case 7: case 8: case 9: case 10:
        if (val != 0) {
            s32 n;
            n = SeasonFeats_FindPitchingFeat(p, kind, id);
            if (n >= 0) {
                FeatEntry_Init(t1);
                FeatEntry_Set((u8 *)t1, (u16 *)item, val, a, b);
                SeasonFeats_SetPitchingFeat(p, kind, n, t1);
            } else {
                for (n = 2; n > 0; n--) {
                    FeatEntry_Copy(t2, (u8 *)SeasonFeats_GetPitchingFeat(p, kind, n - 1));
                    SeasonFeats_SetPitchingFeat(p, kind, n, t2);
                }
                FeatEntry_Init(t3);
                FeatEntry_Set((u8 *)t3, (u16 *)item, val, a, b);
                SeasonFeats_SetPitchingFeat(p, kind, 0, t3);
                if (((s32 (*)(s32, s32))Player_HasPitchingFeat)(id, kind) == 0) {
                    SeasonFeats_AddPitchingFeatCount(p, kind);
                    Player_SetPitchingFeat((void *)id, kind, 1);
                }
            }
        }
        break;
    case 2: case 4: case 11: case 12: case 13: {
        u16 *h = (u16 *)((u8 *)SeasonFeats_GetPitchingFeat(p, kind, 0) + 0x1c);
        if (val > *h) {
            s32 n;
            s32 i;
            n = PlayerPool_GetCount((u8 *)&gPlayerPool);
            for (i = 0; i < n; i++) Player_SetPitchingFeat((void *)PlayerPool_GetPlayer((u8 *)&gPlayerPool, i), kind, 0);
            SeasonFeats_ClearPitchingFeatRow(p, kind);
            FeatEntry_Init(t4);
            FeatEntry_Set((u8 *)t4, (u16 *)item, val, a, b);
            SeasonFeats_SetPitchingFeat(p, kind, 0, t4);
            SeasonFeats_SetPitchingFeatCount(p, kind, 1);
            Player_SetPitchingFeat((void *)id, kind, 1);
        } else if (val == *h) {
            s32 n;
            n = SeasonFeats_FindPitchingFeat(p, kind, id);
            if (n >= 0) {
                FeatEntry_Init(t5);
                FeatEntry_Set((u8 *)t5, (u16 *)item, val, a, b);
                SeasonFeats_SetPitchingFeat(p, kind, n, t5);
            } else {
                for (n = 2; n > 0; n--) {
                    FeatEntry_Copy(t6, (u8 *)SeasonFeats_GetPitchingFeat(p, kind, n - 1));
                    SeasonFeats_SetPitchingFeat(p, kind, n, t6);
                }
                FeatEntry_Init(t7);
                FeatEntry_Set((u8 *)t7, (u16 *)item, val, a, b);
                SeasonFeats_SetPitchingFeat(p, kind, 0, t7);
                if (((s32 (*)(s32, s32))Player_HasPitchingFeat)(id, kind) == 0) {
                    SeasonFeats_AddPitchingFeatCount(p, kind);
                    Player_SetPitchingFeat((void *)id, kind, 1);
                }
            }
        }
        break;
    }
    }
}
#pragma use_lmw_stmw reset
#pragma dont_inline reset

extern s32 SeasonPitching_HasFeat(void*, s32);
void SeasonPitching_SetFeat(void *arg0, s32 arg1, s32 arg2);
void Player_HasPitchingFeat(s32 arg0, s32 arg1) {
    SeasonPitching_HasFeat(Player_GetSeasonStatsById(), arg1);
}

s32 SeasonPitching_HasFeat(void *arg0, s32 arg1) {
    return (*(u32 *)((u8 *)arg0 + 0x3c) & (1 << arg1)) != 0;
}

void Player_SetPitchingFeat(void *arg0, s32 arg1, s32 arg2) {
    SeasonPitching_SetFeat(Player_GetSeasonStatsById(), arg1, arg2);
}

void SeasonPitching_SetFeat(void *arg0, s32 arg1, s32 arg2) {
    u32 bit = 1 << arg1;
    u32 *p = (u32 *)((u8 *)arg0 + 0x3c);
    *p = (*p & ~bit) | (bit & -(arg2 != 0));
}

extern void *memset(void *, int, unsigned long);
extern void SeasonPlayerRecord_LoadIdentity(void *, u16);
#pragma use_lmw_stmw on
void FeatEntry_Set(u8 *arg0, u16 *arg1, u16 arg2, u32 arg3, u32 arg4) {
    u16 id;
    memset(arg0, 0, 0x2C);
    id = *arg1;
    if (id != 0) {
        arg0[0x28] = 1;
        SeasonPlayerRecord_LoadIdentity(arg0, id);
        *(u16 *)(arg0 + 0x1C) = arg2;
        if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
            *(u16 *)(arg0 + 0x1E) = id;
            *(u32 *)(arg0 + 0x18) = arg3;
            *(u32 *)(arg0 + 0x24) = arg4;
            arg0[0x21] = Season_GetMonth(Season_GetCalendar());
            arg0[0x22] = Season_GetDayOfMonth(Season_GetCalendar());
        } else if (Match_IsLeagueMode() != 0) {
            *(u16 *)(arg0 + 0x1E) = id;
            *(u32 *)(arg0 + 0x18) = arg3;
            *(u32 *)(arg0 + 0x24) = arg4;
            arg0[0x22] = League_GetDay();
        }
    }
}
#pragma use_lmw_stmw reset
extern void *SeasonFeats_GetBattingFeat(void *, s32, s32);
extern void *Player_GetSeasonStatsById(void);
void SeasonPitching_SetFeat(void *arg0, s32 arg1, s32 arg2);
s32 SeasonFeats_FindBattingFeat(void *arg0, s32 arg1, u32 arg2) {
    s32 i;
    for (i = 0; i < 3; i++) {
        u8 *p = SeasonFeats_GetBattingFeat(arg0, arg1, i);
        if (p[0x28] != 0 && *(u16 *)(p + 0x1e) == arg2) {
            return i;
        }
    }
    return -1;
}

extern void *SeasonFeats_GetPitchingFeat(void *, s32, s32);
s32 SeasonFeats_FindPitchingFeat(void *arg0, s32 arg1, u32 arg2) {
    s32 i;
    for (i = 0; i < 3; i++) {
        u8 *p = SeasonFeats_GetPitchingFeat(arg0, arg1, i);
        if (p[0x28] != 0 && *(u16 *)(p + 0x1e) == arg2) {
            return i;
        }
    }
    return -1;
}

extern s32 Match_GetSide(s32);
extern u8 *Match_GetPlateAppearance(s32, s32);
extern s32 Match_GetHitBases(s32);
#pragma use_lmw_stmw on
int SeasonFeats_HitTwoHomersInInning(void *arg0, u32 arg1) {
    int flag;
    u8 *info;
    int prev;
    int count;
    int i;
    flag = Match_GetSide(0) != (s32)arg0;
    info = *(u8 **)((u8 *)arg0 + arg1 * 0x2c + 0x10c);
    prev = 0;
    count = 0;
    if (info[0xA] < 2) {
        return 0;
    }
    for (i = 0; i < 100; i++) {
        u8 *obj = Match_GetPlateAppearance(flag, i);
        if (obj == 0) {
            break;
        }
        if (obj[0] == arg1) {
            count++;
            if (Match_GetHitBases(obj[5]) == 3) {
                if (prev != obj[4]) {
                    prev = obj[4];
                } else {
                    return 1;
                }
            }
            if ((u16)count >= info[6]) {
                break;
            }
        }
    }
    return 0;
}
extern void *IdList_Get_5A60C4(void *arg0, int arg1);
void *IdList_Get_5A60C0(void *arg0, int arg1) {
    return IdList_Get_5A60C4(arg0, arg1);
}

#pragma cplusplus on
extern "C" void GameModeParts_Destroy(void) {
    Bss1EC28 *b = &gGameModeParts;
    if (b->obj != 0) {
        delete b->obj;
        b->obj = 0;
    }
    b->unk0 = 0;
    b->unk8 = 0;
}

extern "C" void Random_SkipSome(void) {
    u32 n = Random_Next() & 0x7F;
    u32 i;
    for (i = 0; i < n; i++) {
        Random_GetBelow_8005F600(1);
    }
}

extern "C" int Roster_GetTablePlace(int arg0) {
    int r;
    if (arg0 < 30) return arg0 + 1;
    if (arg0 < 32) return arg0 + 35;
    r = 146;
    if (arg0 == 32) r = 0;
    return r;
}

#pragma cplusplus reset
#pragma opt_lifetimes reset
void *IdList_Get_5A60C4(void *arg0, int arg1) {
    u32 n = (u32)arg1 >> 6;
    u32 off = (u32)arg1 & 0x3F;
    char *node = (char *)arg0 + 0x10;
    u32 i;
    for (i = 0; i < n; i++) {
        node = *(char **)(node + 4);
    }
    return (void *)(node + off * 2 + 0xc);
}


u8 lbl_1_bss_1EC3C;
void * gEarnedPoints[1];
struct Bss1EC28 gGameModeParts;
void * gSearchSession[2];
