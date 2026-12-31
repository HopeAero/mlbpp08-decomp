/* Functions from 0x004DD938 to 0x004E2230 of ovl_main. */
#include "common.h"
#include "unk8003E330.h"


extern void *TeamNews_Init(u8 *);
extern void *SeasonFeats_Init(u8 *);
extern s32 TeamRecord_Init(s32);
extern void *fn_1_4DF194(u8 *);
extern void *fn_1_4DF2E8(void *);
extern void *fn_1_4DF3CC(void *);
extern void *PostseasonData_Clear(void *);
void PostseasonSeries_Clear(u32 *arg0);
void AwardEntry_InitPlayerEntry(void *);
typedef struct { u8 pad[0x26]; s8 guard; u8 pad2; u8 obj[0xC]; u8 buf[0x16]; s8 guard2; u8 pad3; u8 obj2[0xC]; u8 buf2[0x18]; } Bss1E038;
extern Bss1E038 lbl_1_bss_1E038;
typedef struct {
    u32 a : 12;
    u32 b : 20;
    u32 c : 11;
    u32 d : 21;
    u32 e : 20;
    u32 f : 4;
    u32 g : 8;
} Bits4E0460;
extern s32 LifeSeason_GetStartKind(void);
extern void *LifeSeason_GetSettings(void);
extern u32 LifeSettings_GetAutoDifficulty(u32 *);
extern void *LifeSaveSummary_Clear(Bits4E0460 *);
extern s32 Match_IsLifeMode(void);
extern u8 Player_GetAptitude(void *, s32);
typedef struct Elem4E0600 { s32 a; s32 b; u16 c; s32 d; u16 e; u8 f; u8 g; } Elem4E0600;
extern void LifeCareer_Copy(void *, void *);
extern void *LifeContactBook_Get(void);
extern s32 LifeContactBook_GetCount(void *);
extern Elem4E0600 *LifeContactBook_GetAt(void *, s32);
extern void LifeContactInfo_Clear(void *);
extern void LifeData_StoreContact(Elem4E0600 *__restrict, Elem4E0600 *__restrict);
typedef struct {
    u32 pad : 16;
    u32 b : 9;
    u32 c : 3;
    u32 d : 4;
} BitWord4DF5C8;
typedef struct {
    u8 unk0[0x10];
    u32 unk10;
    u32 unk14;
    u8 unk18[0x10];
    u32 unk28;
    u32 unk2C;
    u8 unk30[0x10];
} Slot1E0B8;
extern Slot1E0B8 gInputPads[];
extern void *memset(void *, int, u32);
extern int Match_GetGameMode(void);
extern u8 PackedPlayer_GetOrigin(void *);
extern u8 fn_1_2B5940(void *);
extern int Match_IsSuccessMode(void);
extern u8 Player_GetOrigin(void *);
extern u8 fn_1_76CAC(void *);
extern void *lbl_1_data_1414F0[];
extern void *Pane_Create(void *);
extern s32 Picture_IsAutoPos(void *);
extern void Picture_SetAutoPos(void *, s32);
void *PlayerPlate_Create(void *);
void *PlayerPlate_GetBackPicture(void *, s32);
void Screen_AttachNode(void *, void *);
#pragma cplusplus on
class VCls4E1308 { public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(void *); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(s32, s32, s32);
};
#pragma cplusplus reset
extern void Picture_Load(void *, s32, s32);
extern void PlayerPlateInfo_Set();
extern void *Memory_NewInHeap(s32, s32);
void *Player_GetSavedName(void *);
extern unsigned int Node_IsVisible(void *);
#pragma cplusplus on
class VCls4E1B70 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(); };
extern "C" void PlayerPlate_SetNumberVisible(u8 *arg0);
class VCls5097CC { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
#pragma cplusplus reset
extern void __destroy_arr(void *, void *, s32, s32);
extern void Pane_Destroy(void *, s32);
extern void NumberText_SetValue(void *, s32, s32, s32);
extern s32 PlayerPlate_SetPlayer(u8 *, s32);
extern void *Memory_New(u32);


extern void *Pane_SetPosXY(void *, f32, f32);
extern void Memory_Delete(void *);
extern s16 *Layout_GetPlace(s32, s32);
extern void *lbl_1_bss_1E0A8[];
extern void *lbl_1_bss_1E0B0[];
#pragma cplusplus on
class C3A75 {
public:
    virtual void vf08(s32 a);
};
#pragma cplusplus reset
extern void Task_Start(void *, void *, s32);
extern void __construct_array(void *, void *, void *, s32, s32);
extern void *Picture_Create(void *);
extern void Picture_Destroy(void *, s32);
extern __declspec(section ".data") u32 gPlayerPostseasonStats;
extern __declspec(section ".data") u32 gPlayerPostseasonStatsSize;
extern __declspec(section ".data") u16 gPlayerPostseasonStatsFirstId;

extern __declspec(section ".data") u32 gPlayerSeasonData;
extern __declspec(section ".data") u32 gPlayerSeasonDataSize;
extern __declspec(section ".data") u16 gPlayerSeasonDataFirstId;


u8 Player_GetMainPosition();
extern __declspec(section ".data") u32 lbl_1_bss_204F0;

extern __declspec(section ".data") u32 gSeasonUserInfo;

extern __declspec(section ".data") u32 gSeasonState;

extern __declspec(section ".data") u32 gLifePlayer;

extern __declspec(section ".data") u32 gLifeStats;


extern void Memory_Delete(void *);


#pragma dont_inline on

#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma dont_inline reset


#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma dont_inline reset


extern void *Season_GetCalendar(void);

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma cplusplus on
extern "C" void Pane_SetRoot(void *, s32);
#pragma dont_inline off
#pragma inline_depth(8)
#pragma cplusplus reset

extern s32 lbl_1_data_14112C[];


#undef self
#pragma inline_depth(smart)
#pragma dont_inline reset


extern void Pane_SetY(void *, f32);

#pragma cplusplus on
extern "C" s32 Pane_SetX(...);
#pragma dont_inline off
#pragma inline_depth(8)
#pragma cplusplus reset

extern s32 lbl_1_data_14112C[];

#define PLACE4DCC6C(i) { s16 *pos = Layout_GetPlace(0x10b7, lbl_1_data_14112C[i]); s32 y = pos[1]; \
    ((void (*)(void *, f32))Pane_SetX)(self->x15c, pos[0] + self->x164); Pane_SetY(self->x15c, y); }

#pragma fp_contract off
#pragma fp_contract reset
#pragma inline_depth(smart)
#pragma dont_inline reset


#pragma dont_inline on
#pragma dont_inline reset


extern void SeasonDataBase_Create(void *);
extern void *LifeData_ClearCareer(void *);
typedef struct {
    u8 unk0[0x18];
} Unk4DFCB8;
typedef struct {
    u8 unk0[0x44];
} Unk4DFD44;
typedef struct {
    u8 unk0[0x4E744];
    u8 unk4E744[0x405E0];
    Unk4DFCB8 unk8ED24[0x5DA];
    u8 unk97994[0x2C00];
    u8 unk9A594[0xFA0];
    u8 unk9B534[0xD5D74 - 0x9B534];
    Unk4DFD44 unkD5D74[0x5DA];
    u8 unkEEB5C[4];
} Unk4DEFAC;
void *SeasonData_ClearLeague(u8 *arg0);
void *LifeSeason_ClearState(void *arg0);
void *LeagueData_Clear(void *arg0);
s32 fn_1_4DFC64(s32 arg0);
s32 PlayerSeasonData_Create(s32 arg0);
s32 fn_1_4DFD44(s32 arg0);
extern void Life_ClearCareer(void *);
extern void LifeCareerStats_Create(void *);
extern void LifeCareer_Create(void *);
extern void *lbl_1_data_14141C[];


#pragma cplusplus on
extern "C" void Pane_SetRoot(void *, s32);
#pragma cplusplus reset

extern void Pane_Destroy(void *, s32);


#pragma cplusplus on
extern "C" {
void (LifeTraitPanel_PlaceCursor)(u8 *arg0);
void (LifeTraitPanel_StartScroll)(u8 *arg0);
}
#pragma cplusplus reset


#pragma opt_common_subs off
#pragma cplusplus on
#pragma fp_contract off
extern "C" {
s32 Math_ClearVec4(...);
}
extern "C" void LifeData_CreateParts(void *arg0);
extern "C" void LifeData_DescribeParts(void);
extern "C" void *LifeData_Destroy(void *arg0, s32 arg1);
extern "C" s32 LifeData_GetCareer(s32 arg0);
extern "C" void Life_SetupPlayerTables(u8 *arg0);
extern "C" void PlayerPlate_Build(u8 *self, s32 arg1);
extern "C" void *PlayerPlate_Destroy(u8 *arg0, s32 arg1);
extern "C" void PlayerPlate_ShowInfo(u8 *arg0);
extern "C" s32 PlayerPlate_ShowPackedPlayer(u8 *arg0);
extern "C" s32 PlayerPlate_ShowPlayer(u8 *arg0);
extern "C" void Screen_AttachNodeAt(void);
extern "C" void Season_SetupLeague(void);
extern "C" void fn_1_4DFF84(void *arg0);
extern "C" void fn_1_4DFF88(void *arg0);
extern "C" void fn_1_4E02CC(void *arg0);
extern "C" void fn_1_4E16C0(void);
extern "C" void SeasonDataBase_StepLoadFiles(void);
extern "C" void SeasonDataBase_StepWaitFiles(void);
extern "C" void fn_1_63ADCC(void);
extern "C" void fn_1_63AE48(void);
extern "C" void SeasonDataBase_StepMarkLoaded(void);
extern "C" void SeasonDataBase_StepWaitReady(void);
extern "C" void fn_1_63AF20(void);
extern "C" void SeasonDataBase_StartSeason(void);
extern "C" void SeasonDataBase_CopyStartingData(void);
extern "C" void SeasonDataBase_AfterLoad(void);
extern "C" void Node_SetVisible(void);
extern "C" void Node_DrawEntry(void);
extern "C" void Node_DrawChildren(void);
extern "C" void Pane_TryCast(void);
extern "C" void Pane_GetLocalRect(void);
extern "C" void Pane_Update(void);
extern "C" void Pane_Draw(void);
extern "C" void Pane_UpdateMatrix(void);
extern "C" void Pane_ClearChanged(void);
extern "C" void Pane_StartClip(void);
extern "C" void Pane_EndClip(void);
extern "C" void UpdateTask_TryCast(void);
extern "C" void UpdateTask_OnMessage(void);

#pragma fp_contract reset
#pragma cplusplus reset

#pragma opt_common_subs reset


extern u8 PackedPlayer_GetMainPosition(void *);

/* Puts the frame over the chosen trait. */
void LifeTraitPanel_PlaceCursor(u8 *arg0);
#pragma cplusplus on
struct ScrollPos4DE6C8 { f32 v[4]; } __attribute__((aligned(16)));
struct EmptyPos4DE6C8 { f32 v[4]; EmptyPos4DE6C8() {} } __attribute__((aligned(16)));
#pragma dont_inline off
extern "C" void Pane_SetY(void *, f32);


/* Starts moving the list of traits towards the cursor. */
extern "C" void LifeTraitPanel_StartScroll(u8 *arg0);
#pragma dont_inline reset
#pragma cplusplus reset


#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
#pragma cplusplus reset


#pragma inline_depth(smart)
#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on
#pragma opt_propagation off
#pragma opt_propagation reset
#pragma dont_inline reset
#pragma cplusplus reset


extern void *fn_1_4DF200(void *);
extern void fn_1_4DF294(u32 *);
extern void *fn_1_4DF2B0(void *);
#pragma dont_inline on
/* Prepares the whole block of data of a career of MLB Life. */
void *LifeData_Create(void *a0) {
    u8 *end;
    u8 *tail;
    u8 *p;
    u8 *arg0 = a0;
    SeasonDataBase_Create(arg0);
    *(void **)arg0 = ((u32 *)lbl_1_data_14141C);
    LifeData_ClearCareer(arg0 + 0x50);
    p = arg0 + 0xF0000 + 0x21F8;
    tail = arg0 + 0x110000;
    end = tail - 0x360;
    do {
        LifeCareer_Create(p);
        p += 0x10000 - 0x61C8;
    } while (p < end);
    *(u8 *)(tail - 0x360) = 0;
    return arg0;
}

/* Empties the data of a career of MLB Life. */
void *LifeData_ClearCareer(void *arg0) {
    Unk4DEFAC *self = arg0;
    Unk4DFCB8 *a;
    Unk4DFD44 *c;
    SeasonData_ClearLeague(arg0);
    LifeSeason_ClearState((u8 *)arg0 + 0x47D9C);
    fn_1_4DFC64((s32)((u8 *)arg0 + 0x47E60));
    Life_ClearCareer((u8 *)arg0 + 0x47E70);
    a = self->unk8ED24;
    do {
        PlayerSeasonData_Create((s32)a);
        a++;
    } while (a < &self->unk8ED24[0x5DA]);
    c = self->unkD5D74;
    do {
        fn_1_4DFD44((s32)c);
        c++;
    } while (c < &self->unkD5D74[0x5DA]);
    LifeCareerStats_Create(self->unkEEB5C);
    memset(self->unk97994, 0, sizeof(self->unk97994));
    memset(self->unk9A594, 0, sizeof(self->unk9A594));
    memset(self->unk4E744, 0, sizeof(self->unk4E744));
    return self;
}

typedef struct { u8 b[0x1c]; } A4DF0A8;
typedef struct { u8 b[0x74]; } B4DF0A8;
typedef struct { u8 b[0xda4]; } C4DF0A8;
typedef struct { u8 b[0x24]; } D4DF0A8;
typedef struct {
    u8 pad0[0x2b18];
    A4DF0A8 a[32];
    B4DF0A8 b[32];
    C4DF0A8 c[32];
    u8 e[0x27c58 - 0x1f198];
    D4DF0A8 d[32];
    u8 f[0x29010 - 0x280d8];
    u8 g[0x47d80 - 0x29010];
    u8 h[4];
} S4DF0A8;
/* Empties the data of a season: clubs, schedule, standings, postseason and options. */
void *SeasonData_ClearLeague(u8 *arg0) {
    S4DF0A8 *s = (S4DF0A8 *)arg0;
    A4DF0A8 *a;
    B4DF0A8 *b;
    C4DF0A8 *c;
    D4DF0A8 *d;
    SeasonFeats_Init(arg0);
    a = s->a; do { TeamRecord_Init((s32)a); a++; } while (a < s->a + 32);
    b = s->b; do { fn_1_4DF194((u8 *)b); b++; } while (b < s->b + 32);
    c = s->c; do { TeamNews_Init((u8 *)c); c++; } while (c < s->c + 32);
    fn_1_4DF2E8(s->e);
    d = s->d; do { fn_1_4DF3CC(d); d++; } while (d < s->d + 32);
    PostseasonData_Clear(s->f);
    LeagueData_Clear(s->g);
    SeasonOptions_InitDefaults(s->h);
    return arg0;
}

#pragma dont_inline reset
void *fn_1_4DF194(u8 *arg0) {
    u8 *end;
    u8 *p;
    fn_1_4DF200(arg0);
    p = arg0 + 0x24;
    end = arg0 + 0x54;
    do {
        fn_1_4DF294((u32 *)p);
        p += 8;
    } while (p < end);
    fn_1_4DF294((u32 *)end);
    fn_1_4DF2B0(arg0 + 0x5C);
    return arg0;
}
#pragma dont_inline reset

void fn_1_4DF284(u32 *);
void *fn_1_4DF200(void *arg0) {
    u32 *w = (u32 *)arg0;
    w[0] &= 3;
    w[1] &= 3;
    w[2] &= 3;
    w[3] &= 0x3fffff;
    fn_1_4DF284((u32 *)((char *)arg0 + 0x10));
    fn_1_4DF284((u32 *)((char *)arg0 + 0x14));
    fn_1_4DF284((u32 *)((char *)arg0 + 0x18));
    fn_1_4DF284((u32 *)((char *)arg0 + 0x1c));
    fn_1_4DF284((u32 *)((char *)arg0 + 0x20));
    return arg0;
}

extern void SavedCondition_Init(void *);
extern void SavedTeam_Init(void *);
typedef struct { u32 a : 3; u32 b : 7; u32 c : 22; } Bits38;
typedef struct {
    u8 pad0[0x18];
    s32 unk18;
    s16 unk1C;
    s16 unk1E;
    u8 unk20_7 : 1;
    u8 unk20_rest : 7;
    u8 unk21;
    u8 unk22;
} Obj4DF3CC;
extern void *fn_1_4DF380(void *);
void fn_1_4DF284(u32 *arg0) {
    *arg0 = *arg0 & 0x3FF;
}

void fn_1_4DF294(u32 *arg0) {
    arg0[0] &= 0xFF;
    arg0[1] &= 0x3FFFFF;
}

void *fn_1_4DF2B0(void *arg0) {
    memset(arg0, 0, 0x18);
    return arg0;
}

typedef struct { u8 b[0x14]; } A4DF2E8;
typedef struct { u8 b[0xAA]; } B4DF2E8;
typedef struct { u8 b[0x3C]; } C4DF2E8;
typedef struct { A4DF2E8 a[0x6E00 / 0x14]; B4DF2E8 b[32]; C4DF2E8 c[32]; } O4DF2E8;
void *fn_1_4DF2E8(void *arg0) {
    O4DF2E8 *o = (O4DF2E8 *)arg0;
    A4DF2E8 *p;
    B4DF2E8 *a;
    C4DF2E8 *b;
    p = o->a;
    do {
        SavedCondition_Init((u8 *)p);
        p++;
    } while (p < o->a + 0x6E00 / 0x14);
    a = o->b;
    do {
        SavedTeam_Init((u8 *)a);
        a++;
    } while (a < o->b + 32);
    b = o->c;
    do {
        fn_1_4DF380((u8 *)b);
        b++;
    } while (b < o->c + 32);
    return arg0;
}

void *fn_1_4DF380(void *arg0) {
    Bits38 *p = (Bits38 *)((char *)arg0 + 0x38);
    p->a = 2;
    p->b = 0;
    memset(arg0, 0, 0x38);
    return arg0;
}

void *fn_1_4DF44C(void *);
void *fn_1_4DF3CC(void *arg0) {
    Obj4DF3CC *self = arg0;
    char *end = (char *)arg0 + 0x18;
    char *p = (char *)arg0;
    do {
        fn_1_4DF44C(p);
        p += 0xc;
    } while (p < end);
    self->unk18 = 0x2c;
    self->unk1C = 0;
    self->unk1E = 0;
    self->unk20_7 = 0;
    self->unk21 = 0;
    self->unk22 = 0;
    return arg0;
}

void *memset(void *, int, unsigned long);
void *fn_1_4DF44C(void *arg0) {
    ((int *)arg0)[2] = 0;
    memset(arg0, 0, 6);
    return arg0;
}

#pragma dont_inline on
/* Empties the data of the postseason. */
void *PostseasonData_Clear(void *arg0) {
    u8 *end;
    u8 *p;
    s32 i;
    *(s32 *)((u8 *)arg0 + 0x280) = 3;
    *(s16 *)((u8 *)arg0 + 0x284) = 0;
    p = (u8 *)arg0 + 0x288;
    end = (u8 *)arg0 + 0xF08;
    do {
        PostseasonSeries_Clear((u32 *)p);
        p += 0x14;
    } while (p < end);
    Schedule_InitGame(end, 0x2C, 0x2C, 0);
    AwardEntry_InitPlayerEntry((u8 *)arg0 + 0xF18);
    for (i = 0; i < 160; i++) {
        ((s32 *)arg0)[i] = 0x2C;
    }
    return arg0;
}
#pragma dont_inline reset

#pragma opt_propagation off
static inline void setSlot4DF5C8(u32 *arg0, s32 i, u32 width, u32 height) {
    arg0[i] = width;
    arg0[i + 2] = height;
    ((u8 *)arg0)[0x10 + i] = 0;
}

/* Leaves a series of the postseason with no clubs and no wins. */
void PostseasonSeries_Clear(u32 *arg0) {
    BitWord4DF5C8 *w = (BitWord4DF5C8 *)&arg0[4];

    w->b = 0;
    w->c = 2;
    setSlot4DF5C8(arg0, 0, 8, 0x2C);
    setSlot4DF5C8(arg0, 1, 8, 0x2C);
}
#pragma opt_propagation reset
/* Deletes a match of the calendar. */
int ScheduleGame_Destroy(int arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete((void *)arg0);
        }
    }
    return arg0;
}

#pragma dont_inline on
/* Deletes the data of the postseason. */
void *PostseasonData_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        ScheduleGame_Destroy((int)arg0 + 0xF08, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern void TeamEntry_Clear(void *);
extern void *League_Init(void *);
void ScheduleGame_Create(void *);
void *fn_1_4DF848(void *);
void *fn_1_4DF8B8(u8 *);
void *AllStarData_Clear(u8 *);
/* Empties the data of both leagues: clubs, calendar, standings and All-Star Game. */
void *LeagueData_Clear(void *arg0) {
    typedef struct { u8 data[0x1368]; } Side;
    typedef struct { u8 data[0x10]; } Game;
    typedef struct { u8 data[0x150]; } Table;
    typedef struct { u8 data[2]; } Pair;
    typedef struct {
        s32 first[32];
        u32 words[32];
        Side sides[2];
        Game games[0xF50];
        Table tables[21];
        s32 second[32];
        Pair pairs[0x400];
        u8 tail[0x190C];
        u8 flag : 1;
        u8 flagRest : 7;
    } Obj;
    Obj *self = (Obj *)arg0;
    u32 *word = self->words;
    Side *side = self->sides;
    Game *games;
    Table *table;
    Pair *pair;
    s32 i;
    do {
        TeamEntry_Clear(word);
        word++;
    } while (word < (u32 *)side);
    games = self->games;
    do {
        League_Init(side);
        side++;
    } while (side < (Side *)games);
    __construct_array(games, (void *)ScheduleGame_Create, (void *)ScheduleGame_Destroy, 0x10, 0xF50);
    table = self->tables;
    do {
        fn_1_4DF848(table);
        table++;
    } while (table < self->tables + 21);
    pair = self->pairs;
    do {
        fn_1_4DF8B8((u8 *)pair);
        pair++;
    } while (pair < self->pairs + 0x400);
    AllStarData_Clear(self->tail);
    self->flag = 0;
    for (i = 0; i < 32; i++) {
        self->first[i] = 0x2C;
        self->second[i] = 0x2C;
    }
    return arg0;
}

#pragma dont_inline reset
/* Leaves a match of the calendar with no clubs. */
void ScheduleGame_Create(void *arg0) {
    Schedule_InitGame(arg0, 0x2C, 0x2C, 0);
}

void *fn_1_4DF848(void *arg0) {
    u8 *p = arg0;
    u8 *end = (u8 *)arg0 + 0xA8;
    u8 *end2;
    do {
        StandingsEntry_Init(p);
        p += 4;
    } while (p < end);
    end2 = (u8 *)arg0 + 0x150;
    p = end;
    do {
        StandingsEntry_Init(p);
        p += 4;
    } while (p < end2);
    return arg0;
}

void* fn_1_4DF8B8(u8* arg0) {
    arg0[0] = 0;
    arg0[1] = 0;
    return arg0;
}

void AwardEntry_InitPlayerEntry(void *);
void *AllStarPlayer_Clear(void *);
void *AllStarCandidate_Clear(void *);
/* Empties the teams, the candidates and the hosts of the All-Star Game. */
void *AllStarData_Clear(u8 *arg0) {
    u8 *p = arg0;
    u8 *end = arg0 + 0xB00;
    u8 *end2;
    s32 i;
    do {
        AllStarPlayer_Clear(p);
        p += 0x2C;
    } while (p < end);
    end2 = arg0 + 0x18C0;
    p = end;
    do {
        AllStarCandidate_Clear(p);
        p += 0x2C;
    } while (p < end2);
    AwardEntry_InitPlayerEntry(arg0 + 0x18EC);
    for (i = 0; i < 21; i++) {
        ((u16 *)(arg0 + 0x18C0))[i] = 0x92;
    }
    arg0[0x18EA] = 2;
    return arg0;
}

extern void AwardEntry_Clear(void *);
extern void __destroy_arr(void *, void *, s32, s32);
extern void *PostseasonData_Destroy(void *, int);
extern void SeasonState_Clear(void *);
extern void LifeSettings_Create(void *);
extern void LifeTeamState_Create(void *);
extern void LifeDifficulty_ClearRecord(void *);
/* Leaves empty a place in a team of the All-Star Game. */
void *AllStarPlayer_Clear(void *arg0) {
    AwardEntry_Clear(arg0);
    *(s32 *)((u8 *)arg0 + 0x28) = 0;
    return arg0;
}

/* Leaves empty a place among the candidates for the All-Star Game. */
void *AllStarCandidate_Clear(void *arg0) {
    AwardEntry_Clear(arg0);
    *(s32 *)((u8 *)arg0 + 0x28) = 0;
    return arg0;
}

/* Deletes the data of both leagues. */
void *LeagueData_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        __destroy_arr((u8 *)arg0 + 0x27d0, ScheduleGame_Destroy, 0x10, 0xf50);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

s32 LifeMoveRules_Create(s32 arg0);
extern void LifeMoveRules_Clear(u32 *);
extern int LifeSettings_Destroy(int, int);
#pragma dont_inline on
/* Deletes the data of a season. */
void *SeasonData_DestroyLeague(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        LeagueData_Destroy((u8 *)arg0 + 0x29010, -1);
        PostseasonData_Destroy((u8 *)arg0 + 0x280D8, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Empties the state of the season of MLB Life: part of the day, options, Oakley, team and difficulty. */
void *LifeSeason_ClearState(void *arg0) {
    SeasonState_Clear(arg0);
    *(u32 *)((u8 *)arg0 + 0xc) &= ~0xFC;
    LifeSettings_Create((u8 *)arg0 + 0x14);
    *(s16 *)((u8 *)arg0 + 0x20) = 0;
    LifeTeamState_Create((u8 *)arg0 + 0x24);
    LifeMoveRules_Create((s32)((u8 *)arg0 + 0x3c));
    LifeDifficulty_ClearRecord((u8 *)arg0 + 0x44);
    *(s32 *)((u8 *)arg0 + 0x4c) = 0;
    return arg0;
}

/* Empties the part of the state that Season and MLB Life share. */
void SeasonState_Clear(void *arg0) {
    typedef struct { u8 hi : 7; u8 lo : 1; } Lo;
    typedef struct { u8 hi : 1; u8 lo : 7; } Hi;
    *(u32 *)arg0 = 0;
    ((u8 *)arg0)[0xc] = 0;
    *(u32 *)((u8 *)arg0 + 0xc) &= ~0x00FE0000;
    ((u16 *)arg0)[2] = 0;
    ((u16 *)arg0)[3] = 0;
    ((u8 *)arg0)[8] = 0;
    ((u8 *)arg0)[9] = 0;
    ((u8 *)arg0)[0xa] = 0;
    ((u8 *)arg0)[0xb] = 0;
    ((Lo *)((u8 *)arg0 + 0xd))->lo = 0;
    ((Hi *)((u8 *)arg0 + 0xe))->hi = 0;
}

#pragma dont_inline reset
/* Prepares the marks that say if the player can be moved, traded or hurt. */
s32 LifeMoveRules_Create(s32 arg0) {
    LifeMoveRules_Clear((u32 *)arg0);
    return arg0;
}

/* Takes off the marks that say if the player can be moved, traded or hurt. */
void LifeMoveRules_Clear(u32 *arg0) {
    arg0[0] &= 0x1FFFFFF;
    arg0[1] &= 0x3FFFF;
}

/* Empties the numbers the automatic difficulty looks at. */
void LifeDifficulty_ClearRecord(void *arg0) {
    ((u8 *)arg0)[0] = 0;
    ((u8 *)arg0)[1] = 0;
    ((u16 *)arg0)[2] = 0;
    ((u16 *)arg0)[3] = 0;
}

/* Deletes the state of the season of MLB Life. */
void *LifeSeason_DestroyState(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        LifeSettings_Destroy((int)((char *)arg0 + 0x14), -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

typedef struct {
    u16 unk0;
    u8 pad2[0xE];
    u32 a : 9;
    u32 b : 3;
    u32 c : 3;
    u32 rest : 17;
    u32 pad14;
} Str4DFCE8;
extern void *memset(void *, int, u32);
extern void fn_1_4DFC94(s32 *);
s32 fn_1_4DFC64(s32 arg0) {
    fn_1_4DFC94((s32 *)arg0);
    return arg0;
}

void fn_1_4DFC94(s32 *arg0) {
    arg0[0] = 0x2C;
    arg0[1] = 2;
    arg0[2] = 3;
    ((u8 *)arg0)[0xC] = 0;
}

extern void *PlayerSeasonData_Clear(void *);
/* Prepares the season data of one player. */
s32 PlayerSeasonData_Create(s32 arg0) {
    PlayerSeasonData_Clear((void *)arg0);
    return arg0;
}

/* Empties the season data of one player. */
void *PlayerSeasonData_Clear(void *p) {
    Str4DFCE8 *arg0 = p;
    memset(arg0, 0, 0x18);
    arg0->a = 0x2C;
    arg0->unk0 = 0;
    arg0->b = 2;
    arg0->c = 2;
    return arg0;
}

extern void *memset(void *, int, u32);
extern void *LifeSeason_DestroyState(void *, s32);
extern void *SeasonDataBase_Destroy(void *, s32);
void *fn_1_4DFD74(void *arg0);
s32 fn_1_4DFD44(s32 arg0) {
    fn_1_4DFD74((void *)arg0);
    return arg0;
}

void *fn_1_4DFD74(void *arg0) {
    memset(arg0, 0, 0x44);
    return arg0;
}

#pragma dont_inline on
/* Deletes the part of the data that holds the career. */
void *LifeData_DestroyCareer(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        LifeSeason_DestroyState((u8 *)arg0 + 0x47D9C, -1);
        SeasonData_DestroyLeague(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma dont_inline reset
/* Deletes the data of MLB Life and what it holds. */
void *LifeData_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        LifeData_DestroyCareer((u8 *)arg0 + 0x50, -1);
        SeasonDataBase_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern void *LifeData_Create(void *);
#pragma cplusplus on
class VObj4DFE80 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
};
/* Creates the task that keeps the data of MLB Life. */
extern "C" void *LifeData_New(void *arg0) {
    void *p = Memory_NewInHeap(0x10FCA4, 1);
    if (p != 0) {
        p = LifeData_Create(p);
    }
    Task_Start(p, arg0, -1);
    ((VObj4DFE80 *)p)->vf20();
    return p;
}
#pragma cplusplus reset

extern void *Season_GetModeData(void);
/* Gives the data of MLB Life. */
void *LifeData_Get(void) {
    return Season_GetModeData();
}

Unk8003E330* LifePlayerTables_Create(Unk8003E330* arg0);
extern void fn_1_63AC80(void);
extern void LifeContactBook_Create(void);
/* Makes what the data of MLB Life need: the tables of players and the contacts. */
void LifeData_CreateParts(void *arg0) {
    Unk8003E330 *p;
    fn_1_63AC80();
    p = Memory_New(0x30);
    if (p != 0) {
        p = LifePlayerTables_Create(p);
    }
    *(Unk8003E330 **)((u8 *)arg0 + 0x44) = p;
    LifeContactBook_Create();
}

extern u8 lbl_1_data_13E6F0[104];
extern Unk8003E330* PlayerTables_Create(Unk8003E330*);
/* Gives the tables of players of MLB Life their starting values. */
Unk8003E330* LifePlayerTables_Create(Unk8003E330* arg0) {
    void* table;
    PlayerTables_Create(arg0);
    table = lbl_1_data_13E6F0;
    arg0->unk0 = table;
    return arg0;
}

extern void LifeContactBook_Close(void);
/* Deletes the contacts when MLB Life ends. */
void LifeData_CloseContacts(void) {
    LifeContactBook_Close();
}

extern const f32 lbl_1_rodata_2FAB8[];
extern void SeasonDataBase_DescribeParts(void);
extern void fn_1_63B798(void *, f32);
extern void fn_1_63B7A0(void *, f32, void *);
extern void fn_1_63B7B0(void *, f32, void *);
#pragma opt_propagation off

/* Lists the names and sizes of the parts of the saved game. */
void LifeData_DescribeParts(void) {
    u8 sp[0x10];
    const f32 *k = lbl_1_rodata_2FAB8;
    SeasonDataBase_DescribeParts();
    fn_1_63B798(sp, k[0]);
    fn_1_63B7A0(sp, k[0], (u8 *)"\x83\x7d\x83\x43\x83\x89\x83\x43\x83\x74\x83\x8f\x81\x5b\x83\x4e\x83\x66\x81\x5b\x83\x5e");
    fn_1_63B7B0(sp, k[1], (u8 *)"m_CommonData");
    fn_1_63B7B0(sp, k[2], (u8 *)"m_TeamDataUser");
    fn_1_63B7B0(sp, k[3], (u8 *)"m_MyPlayerData");
    fn_1_63B7B0(sp, k[4], (u8 *)"m_PlayerData");
    fn_1_63B7B0(sp, k[5], (u8 *)"m_MylifePlayerData");
    fn_1_63B7B0(sp, k[6], (u8 *)"m_RosterData");
    fn_1_63B7B0(sp, k[7], (u8 *)"m_RosterDataFA");
    fn_1_63B7B0(sp, k[8], (u8 *)"m_PlayerStatsData");
    fn_1_63B7B0(sp, k[9], (u8 *)"m_MylifePlayerStatsData");
    fn_1_63B7B0(sp, k[6], (u8 *)"m_MyPlayerTotalStatsData");
}
#pragma opt_propagation reset
extern void *LifeSeason_DestroyState(void *, s32);
extern void *SeasonData_DestroyLeague(void *, s32);
extern void *LifeData_DestroyCareer(void *, s32);
extern void *SeasonDataBase_Destroy(void *, s32);
extern void SeasonDataBase_Update(void *);
void fn_1_4DFF84(void *arg0) {
    SeasonDataBase_Update(arg0);
}

void SeasonDataBase_Release(void *);
void SeasonDataBase_ClearRecords(void *);
void fn_1_4DFF88(void *arg0) {
    SeasonDataBase_Release(arg0);
}

typedef struct LifeTableDesc {
    void *players;
    void *rosters;
    void *freeAgents;
    u32 slotsPerTeam;
    u32 capacity;
    u32 freeAgentSlots;
    u16 firstId;
    u16 lastId;
} LifeTableDesc;
extern void *PlayerTablesPlaces_Clear(void *);
extern void PlayerTables_SetPlaces(void *, void *);
extern void SeasonDataBase_ConnectTables(void *);
extern void fn_1_4E12D4(u32);
extern void fn_1_4E12C8(u32);
extern void Season_SetState(u32);
extern void Life_SetPlayerData(u32);
extern void LifeStats_SetData(u32);
extern void Player_SetSeasonDataTable(u32, u32, u16);
extern void Player_SetSeasonStatsTable(u32, u32, u16);
extern void Player_SetPostseasonStatsTable(u32, u32, u16);
extern void Season_SetPlayerTables(void *, void *, void *);
extern void SeasonOptions_AllowAll(void);
extern void SeasonOptions_SetReplayAmount(int);
extern void Season_SetPlayStyle(int);
extern void SeasonOptions_SetMatchInfoHidden(int);
/* Points the league tables at the block of MLB Life: players, teams, free agents, contracts and statistics. */
void Life_SetupPlayerTables(u8 *arg0) {
    LifeTableDesc desc;
    PlayerTablesPlaces_Clear(&desc);
    desc.players = arg0 + 0x4E794;
    desc.rosters = arg0 + 0x979E4;
    desc.freeAgents = arg0 + 0x9A5E4;
    desc.slotsPerTeam = 0x2C;
    desc.capacity = 0x5DA;
    desc.freeAgentSlots = 0x1F4;
    desc.firstId = 0x2329;
    desc.lastId = 0x2EE0;
    PlayerTables_SetPlaces(*(void **)(arg0 + 0x44), &desc);
    SeasonDataBase_ConnectTables(arg0);
    fn_1_4E12D4((u32)(arg0 + 0x50));
    fn_1_4E12C8((u32)(arg0 + 0x47EB0));
    Season_SetState((u32)(arg0 + 0x47DEC));
    Life_SetPlayerData((u32)(arg0 + 0x47EC0));
    LifeStats_SetData((u32)(arg0 + 0xEEBAC));
    Player_SetSeasonDataTable((u32)(arg0 + 0x8ED74), 0x18, 0x2329);
    Player_SetSeasonStatsTable((u32)(arg0 + 0x9B584), 0xA0, 0x2329);
    Player_SetPostseasonStatsTable((u32)(arg0 + 0xD5DC4), 0x44, 0x2329);
    Season_SetPlayerTables(arg0 + 0x9B584, arg0 + 0xD5DC4, arg0 + 0x8ED74);
    SeasonOptions_AllowAll();
    SeasonOptions_SetReplayAmount(3);
    Season_SetPlayStyle(1);
    SeasonOptions_SetMatchInfoHidden(0);
}

extern void *memset(void *, int, u32);
/* Empties the description of where the tables of players are. */
void *PlayerTablesPlaces_Clear(void *arg0) {
    memset(arg0, 0, 0x1C);
    return arg0;
}

typedef struct Bits4E0234 {
    u32 unk0_0 : 7;
    u32 unk0_7 : 2;
    u32 unk0_9 : 1;
} Bits4E0234;

typedef struct Bits4E0278 {
    u32 unk0_0 : 2;
} Bits4E0278;

void* SeasonOptions_GetData(void);
extern void SeasonOptions_WriteReplayAmountField(void*, int);
void SeasonOptions_SetReplayAmount(int arg0) { SeasonOptions_WriteReplayAmountField(SeasonOptions_GetData(), arg0); }

void SeasonOptions_WriteReplayAmountField(void *arg0, int arg1) {
    ((Bits4E0234 *)arg0)->unk0_7 = arg1;
}

void* fn_1_3041EC(void);
extern void Season_WritePlayStyleField(void*, int);
void Season_SetPlayStyle(int arg0) { Season_WritePlayStyleField(fn_1_3041EC(), arg0); }

void Season_WritePlayStyleField(void *arg0, int arg1) {
    ((Bits4E0278 *)arg0)->unk0_0 = arg1;
}

extern void SeasonOptions_WriteMatchInfoHiddenField(void*, int);
void SeasonOptions_SetMatchInfoHidden(int arg0) { SeasonOptions_WriteMatchInfoHiddenField(SeasonOptions_GetData(), arg0); }

void SeasonOptions_WriteMatchInfoHiddenField(void *arg0, int arg1) {
    ((Bits4E0234 *)arg0)->unk0_9 = arg1;
}

void fn_1_4E02CC(void *arg0) {
    SeasonDataBase_ClearRecords(arg0);
}

/* Gives the part of the data that holds the career. */
s32 LifeData_GetCareer(s32 arg0) {
    return arg0 + 0x50;
}

extern void *memcpy(void *, const void *, unsigned long);
extern void *memset(void *, int, unsigned long);
extern void LifeContactBook_Clear();
extern void LifeContactBook_Add();
extern void LifeDay_GetFlags(void);
extern void LifeDayFlags_Clear(void);
extern void Life_RecheckDayEvents(void);
extern void Life_SetPlayerData(u32);
extern void LifeStats_SetData(u32);
extern void Life_UsePastPlayerRecord(void);
extern void LifeData_AfterLoad(void *);
/* Puts a saved career in use. */
void LifeData_TakeSave(u8 *self, u8 *src) {
    memcpy(self + 0x50, src + 0xBC, 0xF21A8);
    LifeData_AfterLoad(self);
}

extern void LifeData_StoreContacts(void *);
extern void Clock_GetDate(void *);
extern s32 Season_GetYear(void *);
extern s32 Season_GetMonth(void *);
extern s32 Season_GetDayOfMonth(void *);
extern void *Life_GetPlayerRecord(void);
extern void *Life_GetPlayerTeam(void);
extern s32 Season_GetClubId(void *);
extern s32 LifeSeason_GetDayPart(void);
/* Puts in the saved game of MLB Life the date, the player and his team. */
void Life_FillSaveSummary(u8 *self, u8 *dst) {
    struct {
        u32 a : 12;
        u32 b : 10;
        u32 c : 10;
        u32 year : 11;
        u32 month : 7;
        u32 day : 7;
        u32 hour : 7;
        u32 minute : 7;
        u32 second : 7;
        u32 d : 3;
        u32 e : 3;
        u32 f : 1;
        u32 pad : 3;
        u32 g : 8;
        u8 data[0xB0];
    } info;
    struct {
        u16 year;
        u8 month;
        u8 day;
        u8 hour;
        u8 minute;
        u8 second;
    } date;

    LifeData_StoreContacts(self);
    LifeSaveSummary_Clear((Bits4E0460 *)&info);
    Clock_GetDate(&date);
    info.year = date.year;
    info.month = date.month;
    info.day = date.day;
    info.hour = date.hour;
    info.minute = date.minute;
    info.second = date.second;
    info.a = Season_GetYear(Season_GetCalendar());
    info.b = Season_GetMonth(Season_GetCalendar());
    info.c = Season_GetDayOfMonth(Season_GetCalendar());
    memcpy(info.data, Life_GetPlayerRecord(), 0xB0);
    info.d = LifeSeason_GetStartKind();
    info.e = LifeSettings_GetAutoDifficulty(LifeSeason_GetSettings());
    info.g = Season_GetClubId(Life_GetPlayerTeam());
    info.f = LifeSeason_GetDayPart();
    memcpy(dst, &info, 0xBC);
    memcpy(dst + 0xBC, self + 0x50, 0xF21A8);
}

/* Empties the summary of a saved career. */
void *LifeSaveSummary_Clear(Bits4E0460 *self) {
    self->a = 0;
    self->b = 0;
    self->c = 0;
    self->d = 0;
    self->e = 0;
    self->g = 0;
    memset((u8 *)self + 0xC, 0, 0xB0);
    return self;
}

#pragma cplusplus on
class Obj4E04C8 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
};
/* After loading, puts the contacts back and looks for the news of the day. */
extern "C" void LifeData_AfterLoad(void *self_) {
    Obj4E04C8 *self = (Obj4E04C8 *)self_;
    u8 *p;
    s32 i;
    self->v5();
    LifeContactBook_Clear(LifeContactBook_Get());
    p = (u8 *)self_ + 0x47F90;
    for (i = 0; i < 200; i++) {
        if (*(s32 *)p != 0) {
            LifeContactBook_Add(LifeContactBook_Get(), p);
        }
        p += 0x14;
    }
    LifeDay_GetFlags();
    LifeDayFlags_Clear();
    Life_RecheckDayEvents();
}
#pragma cplusplus reset

/* Copies the contacts to the saved game. */
void LifeData_StoreContacts(void *arg0) {
    s32 n = LifeContactBook_GetCount(LifeContactBook_Get());
    u8 *p = (u8 *)arg0 + 0x47F90;
    u8 *q;
    s32 i;
    q = p;
    for (i = 0; i < 200; i++) {
        LifeContactInfo_Clear(q);
        q += 0x14;
    }
    for (i = 0; i < n; i++) {
        Elem4E0600 *e = LifeContactBook_GetAt(LifeContactBook_Get(), i);
        if (e->a != 0) {
            LifeData_StoreContact((Elem4E0600 *)p, e);
        }
        p += 0x14;
    }
}

/* Copies one person of the contacts to the data that are saved. */
void LifeData_StoreContact(Elem4E0600 *__restrict dst, Elem4E0600 *__restrict src) {
    dst->a = src->a;
    dst->b = src->b;
    dst->c = src->c;
    dst->d = src->d;
    dst->e = src->e;
    dst->f = src->f;
    dst->g = src->g;
}

/* Puts in use the retired players just read from their file. */
void LifeData_TakePastPlayers(void *arg0, void *arg1) {
    u8 *q = arg1;
    u8 *p = (u8 *)arg0 + 0xF21F8;
    s32 i;
    for (i = 0; i < 3; i++) {
        LifeCareer_Copy(p, q);
        q += 0x9E38;
        p += 0x9E38;
    }
}

/* Copies the retired players in use to be saved. */
void LifeData_GivePastPlayers(void *arg0, void *arg1) {
    u8 *p = (u8 *)arg0 + 0xF21F8;
    u8 *q = arg1;
    s32 i;
    for (i = 0; i < 3; i++) {
        LifeCareer_Copy(q, p);
        p += 0x9E38;
        q += 0x9E38;
    }
}

/* Makes the screens read one of the three players whose career ended. */
void LifeData_UsePastPlayer(u8 *self, s32 idx) {
    s32 off = idx * 0x9E38;
    Life_SetPlayerData((u32)(self + 0xF0000 + off + 0x21F8));
    LifeStats_SetData((u32)(self + 0x100000 + off - 0x7534));
    Life_UsePastPlayerRecord();
    *(u8 *)(self + 0x110000 - 0x360) = idx;
}

extern void *LifeData_GetPastPlayer(char *p, int i);
extern void LifeData_CopyPlayerLife(void *, void *);
typedef struct { u32 w[0x2170 / 4]; } Blk4E10A4_a;
typedef struct { u32 w[0xA0 / 4]; } Blk4E10A4_b;
typedef struct { u32 w[0x12C0 / 4]; } Blk4E10A4_c;
typedef struct { u64 v; } Pair4E10A4;
typedef struct {
    Blk4E10A4_a a;
    Blk4E10A4_b b;
    Blk4E10A4_c c;
    Pair4E10A4 p[17];
    u32 last;
} Obj4E10A4;
extern void LifeData_CopyPlayerStats(void *, void *);
extern s32 LifeSeason_GetStartKind(void);
extern void *LifeSeason_GetSettings(void);
extern u32 LifeSettings_GetAutoDifficulty(u32 *);
extern void Life_UseCurrentPlayerRecord(void);
/* Makes the screens read the present player again. */
void LifeData_UseCurrentPlayer(u8 *self) {
    Life_SetPlayerData((u32)(self + 0x47EC0));
    LifeStats_SetData((u32)(self + 0xEEBAC));
    Life_UseCurrentPlayerRecord();
}

extern void *LifeData_GetPastPlayer();
/* Keeps a player whose career ended among the three past ones. */
void LifeData_KeepRetiredPlayer(u8 *self) {
    u8 *p = LifeData_GetPastPlayer(self);
    s32 v;
    memset(p, 0, 0x9E38);
    LifeData_CopyPlayerLife(p, self + 0x47EC0);
    LifeData_CopyPlayerStats(p + 0x68D4, self + 0xEEBAC);
    v = LifeSeason_GetStartKind();
    *(s32 *)(p + 0x9E30) = v;
    p[0x9E34] = 1;
    p[0x9E35] = LifeSettings_GetAutoDifficulty(LifeSeason_GetSettings());
}
#pragma legacy_struct_alignment on
#pragma function_align 4
typedef struct { u8 v[16]; } B16_4E0858;
typedef struct { u8 v[17]; } B17_4E0858;
typedef struct { u16 v[16]; } H16_4E0858;
typedef struct { u16 v[81]; } H81_4E0858;
typedef struct { u16 v[72]; } H72_4E0858;
typedef struct { u16 v[160]; } H160_4E0858;
typedef struct { u32 v[1000]; } W1000_4E0858;
typedef struct { u32 v[13]; } W13_4E0858;
typedef struct { u32 v[1200]; } W1200_4E0858;
typedef struct { u32 v[800]; } W800_4E0858;
typedef struct { u32 v[12]; } W12_4E0858;
typedef struct { u32 v[924]; } W924_4E0858;
typedef struct { u32 v[48]; } W48_4E0858;
typedef struct { u32 v[8]; } W8_4E0858;
typedef struct { u32 v[29]; } W29_4E0858;
typedef struct {
    u16 h0[2];
    u8 b4;
    u8 b5;
    u8 b6;
    u8 b7;
    u8 b8;
    u8 b9;
    u8 b10;
    u8 b11;
    u8 b12;
    u8 b13;
    u8 b14;
    u8 b15;
    u8 b16;
    u8 b17;
    u8 b18;
    u8 b19;
    u8 b20;
    u8 b21;
    u8 b22;
    u8 b23;
    u8 b24;
    u8 b25;
    u8 b26;
    u8 b27;
    u8 b28;
    u8 b29;
    u8 b30;
    u8 b31;
    u8 b32;
    u8 b33;
    u8 b34;
    u8 b35;
    u8 b36;
    u8 b37;
    u8 b38;
    u8 b39;
    u16 c0;
    u16 c1;
    u16 c2;
    u16 c3;
    u16 c4;
    u16 c5;
    u16 c6;
    u16 c7;
    u16 c8;
    u16 c9;
    u16 c10;
    u16 c11;
    u16 c12;
    u16 c13;
    u32 w0;
    u32 w1;
    u32 w2;
    u32 w3;
    u32 w4;
    u32 w5;
    u32 w6;
    u32 w7;
    u32 w8;
    u32 w9;
    u32 w10;
    u32 w11;
    u32 w12;
    u32 w13;
    u32 w14;
    u32 w15;
    u32 w16;
    u32 w17;
    u8 d0;
    u8 d1;
    u8 d2;
    u8 d3;
    u8 d4;
    u8 d5;
    u8 d6;
    u8 d7;
    u8 d8;
    u8 d9;
    u8 d10;
    u8 d11;
    u8 d12;
    u8 d13;
    u8 d14;
    u8 d15;
    u8 d16;
    B17_4E0858 e; H16_4E0858 g; u16 g2; W1000_4E0858 h; H81_4E0858 i1; H81_4E0858 i2; B16_4E0858 j; u8 k0, k1, k2, k3, k4; H72_4E0858 l; u8 m; W13_4E0858 n; u16 o; W1200_4E0858 p; u16 q; W1200_4E0858 r; u16 s; W1200_4E0858 t; u16 u; W800_4E0858 v; H16_4E0858 w; u16 x0, x1; H160_4E0858 y; W12_4E0858 z; W924_4E0858 aa; W48_4E0858 bb; W8_4E0858 cc; u8 dd0, dd1, dd2, dd3; W29_4E0858 ee; u32 ff0, ff1, ff2, ff3, ff4, ff5;
} S4E0858;
/* Copies the whole life of the player who retires. */
void LifeData_CopyPlayerLife(void * a_, void * src_) {
    S4E0858 * a = (S4E0858 *)a_;
    S4E0858 * src = (S4E0858 *)src_;
    a->h0[0] = src->h0[0]; a->h0[1] = src->h0[1];
    a->b4 = src->b4;
    a->b5 = src->b5;
    a->b6 = src->b6;
    a->b7 = src->b7;
    a->b8 = src->b8;
    a->b9 = src->b9;
    a->b10 = src->b10;
    a->b11 = src->b11;
    a->b12 = src->b12;
    a->b13 = src->b13;
    a->b14 = src->b14;
    a->b15 = src->b15;
    a->b16 = src->b16;
    a->b17 = src->b17;
    a->b18 = src->b18;
    a->b19 = src->b19;
    a->b20 = src->b20;
    a->b21 = src->b21;
    a->b22 = src->b22;
    a->b23 = src->b23;
    a->b24 = src->b24;
    a->b25 = src->b25;
    a->b26 = src->b26;
    a->b27 = src->b27;
    a->b28 = src->b28;
    a->b29 = src->b29;
    a->b30 = src->b30;
    a->b31 = src->b31;
    a->b32 = src->b32;
    a->b33 = src->b33;
    a->b34 = src->b34;
    a->b35 = src->b35;
    a->b36 = src->b36;
    a->b37 = src->b37;
    a->b38 = src->b38;
    a->b39 = src->b39;
    a->c0 = src->c0;
    a->c1 = src->c1;
    a->c2 = src->c2;
    a->c3 = src->c3;
    a->c4 = src->c4;
    a->c5 = src->c5;
    a->c6 = src->c6;
    a->c7 = src->c7;
    a->c8 = src->c8;
    a->c9 = src->c9;
    a->c10 = src->c10;
    a->c11 = src->c11;
    a->c12 = src->c12;
    a->c13 = src->c13;
    a->w0 = src->w0;
    a->w1 = src->w1;
    a->w2 = src->w2;
    a->w3 = src->w3;
    a->w4 = src->w4;
    a->w5 = src->w5;
    a->w6 = src->w6;
    a->w7 = src->w7;
    a->w8 = src->w8;
    a->w9 = src->w9;
    a->w10 = src->w10;
    a->w11 = src->w11;
    a->w12 = src->w12;
    a->w13 = src->w13;
    a->w14 = src->w14;
    a->w15 = src->w15;
    a->w16 = src->w16;
    a->w17 = src->w17;
    a->d0 = src->d0;
    a->d1 = src->d1;
    a->d2 = src->d2;
    a->d3 = src->d3;
    a->d4 = src->d4;
    a->d5 = src->d5;
    a->d6 = src->d6;
    a->d7 = src->d7;
    a->d8 = src->d8;
    a->d9 = src->d9;
    a->d10 = src->d10;
    a->d11 = src->d11;
    a->d12 = src->d12;
    a->d13 = src->d13;
    a->d14 = src->d14;
    a->d15 = src->d15;
    a->d16 = src->d16;
    a->e = src->e;
    a->g = src->g;
    a->g2 = src->g2;
    a->h = src->h;
    a->i1 = src->i1;
    a->i2 = src->i2;
    a->j = src->j;
    a->k0 = src->k0;
    a->k1 = src->k1;
    a->k2 = src->k2;
    a->k3 = src->k3;
    a->k4 = src->k4;
    a->l = src->l;
    a->m = src->m;
    a->n = src->n;
    a->o = src->o;
    a->p = src->p;
    a->q = src->q;
    a->r = src->r;
    a->s = src->s;
    a->t = src->t;
    a->u = src->u;
    a->v = src->v;
    a->w = src->w;
    a->x0 = src->x0;
    a->x1 = src->x1;
    a->y = src->y;
    a->z = src->z;
    a->aa = src->aa;
    a->bb = src->bb;
    a->cc = src->cc;
    a->dd0 = src->dd0;
    a->dd1 = src->dd1;
    a->dd2 = src->dd2;
    a->dd3 = src->dd3;
    a->ee = src->ee;
    a->ff0 = src->ff0;
    a->ff1 = src->ff1;
    a->ff2 = src->ff2;
    a->ff3 = src->ff3;
    a->ff4 = src->ff4;
    a->ff5 = src->ff5;
}
#pragma legacy_struct_alignment reset
#pragma function_align reset


#pragma optimize_for_size on
/* Copies all the statistics of the player who retires. */
void LifeData_CopyPlayerStats(void *dst, void *src) {
    Obj4E10A4 *d = (Obj4E10A4 *)dst;
    Obj4E10A4 *s = (Obj4E10A4 *)src;
    d->a = s->a;
    d->b = s->b;
    d->c = s->c;
    d->p[0] = s->p[0];
    d->p[1] = s->p[1];
    d->p[2] = s->p[2];
    d->p[3] = s->p[3];
    d->p[4] = s->p[4];
    d->p[5] = s->p[5];
    d->p[6] = s->p[6];
    d->p[7] = s->p[7];
    d->p[8] = s->p[8];
    d->p[9] = s->p[9];
    d->p[10] = s->p[10];
    d->p[11] = s->p[11];
    d->p[12] = s->p[12];
    d->p[13] = s->p[13];
    d->p[14] = s->p[14];
    d->p[15] = s->p[15];
    d->p[16] = s->p[16];
    d->last = s->last;
}
#pragma optimize_for_size reset
/* Gives one of the three retired players. */
void *LifeData_GetPastPlayer(char *p, int i) {
    return p + 0xF21F8 + i * 0x9E38;
}

/* Gives the retired player being looked at. */
void *LifeData_GetOpenPastPlayer(char *p) {
    return p + 0xF21F8 - 0 + *(u8 *)(p + 0x10FCA0) * 0x9E38 - 0xF21F8 + 0xF21F8;
}

void Player_SetPostseasonStatsTable(u32 arg0, u32 arg1, u16 arg2) {
    gPlayerPostseasonStats = arg0;
    gPlayerPostseasonStatsSize = arg1;
    gPlayerPostseasonStatsFirstId = arg2;
}

/* Tells the game where the season data of the players are. */
void Player_SetSeasonDataTable(u32 arg0, u32 arg1, u16 arg2) {
    gPlayerSeasonData = arg0;
    gPlayerSeasonDataSize = arg1;
    gPlayerSeasonDataFirstId = arg2;
}

/* Tells the game whose statistics it looks at: the present player or a retired one. */
void LifeStats_SetData(u32 arg0) {
    gLifeStats = arg0;
}

/* Tells the game whose life it looks at: the present player or a retired one. */
void Life_SetPlayerData(u32 arg0) {
    gLifePlayer = arg0;
}

/* Tells the game where the state of the season is, that of Season or of MLB Life. */
void Season_SetState(u32 arg0) {
    gSeasonState = arg0;
}

void fn_1_4E12C8(u32 arg0) {
    gSeasonUserInfo = arg0;
}

void fn_1_4E12D4(u32 arg0) {
    lbl_1_bss_204F0 = arg0;
}

/* Leaves the data of a player's plate empty. */
void PlayerPlateInfo_Init(int *p) {
    p[0] = 0;
    p[1] = 0;
    p[2] = 6;
}

/* Sets the data of a player's plate: name, colour and icon. */
void PlayerPlateInfo_Set(s32 *p, s32 a, s32 b, s32 c) {
    p[0] = a;
    p[1] = b;
    p[2] = c;
}

#pragma cplusplus on
/* Creates the plate with the name, the number and the form of a player. */
extern "C" void *PlayerPlate_New(void *arg0, void *arg1) {
    void *obj = Memory_NewInHeap(0x3F0, 1);
    if (obj != 0) {
        obj = PlayerPlate_Create(obj);
    }
    if (obj != 0) {
        Screen_AttachNode(obj, arg0);
        ((VCls4E1308 *)obj)->vf3C(arg1);
        ((VCls4E1308 *)obj)->vf4C(0, 0, 6);
    }
    return obj;
}
#pragma cplusplus reset
/* Gives the plate with the name of a player its starting values. */
void *PlayerPlate_Create(void *p) {
    u8 *arg0 = p;
    Pane_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_1414F0);
    Picture_Create(arg0 + 0xE0);
    Picture_Create(arg0 + 0x1E0);
    Picture_Create(arg0 + 0x2E0);
    *(s32 *)(arg0 + 0x3E0) = 0;
    *(s32 *)(arg0 + 0x3E4) = 0;
    return arg0;
}

extern void Screen_DetachNode(void *);
#pragma cplusplus on
/* Deletes the plate with the name of a player and what it holds. */
extern "C" void *PlayerPlate_Destroy(u8 *arg0, s32 arg1) {
    if (arg0 != 0) {
        C3A75 *obj = *(C3A75 **)(arg0 + 0x3E0);
        C3A75 *obj2;
        *(u32 **)arg0 = (u32 *)((u8 *)lbl_1_data_1414F0);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(C3A75 **)(arg0 + 0x3E0) = 0;
        }
        obj2 = *(C3A75 **)(arg0 + 0x3E4);
        if (obj2 != 0) {
            if (obj2 != 0) {
                obj2->vf08(1);
            }
            *(C3A75 **)(arg0 + 0x3E4) = 0;
        }
        Screen_DetachNode(arg0 + 0xE0);
        Screen_DetachNode(arg0 + 0x1E0);
        Screen_DetachNode(arg0 + 0x2E0);
        Picture_Destroy(arg0 + 0x2E0, -1);
        Picture_Destroy(arg0 + 0x1E0, -1);
        Picture_Destroy(arg0 + 0xE0, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" s32 NumberText_SetAlign(...);
extern "C" s32 NumberText_Create(...);
extern "C" s32 Layout_LoadPoint(...);
extern "C" s32 Math_ClearVec4(...);
extern "C" s32 PlayerPlateName_New(...);
extern "C" {
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec4E1514;
void Screen_AttachNode(void *, void *);
void PlayerPlate_SetBack(u8 *arg0, s32 arg1);
void PlayerPlate_SetName(u8 *, s32);
void PlayerPlate_SetForm(u8 *arg0, s32 arg1);
void PlayerPlate_SetMarkVisible(u8 *arg0);
void NumberText_SetValue(void *, s32, s32, s32);
void *Pane_SetPosXY(void *, f32, f32);
void Pane_SetRoot(void *, s32);
void Picture_Load(void *, s32, s32);
extern s32 lbl_1_data_1414E8;
extern s32 lbl_1_data_1414EC;
}
class Obj4E1514 {
public:
    virtual void f8();
    virtual void fC();
    virtual void f10(s32 a);
    virtual void f14();
    virtual void f18();
    virtual void f1C();
    virtual void f20();
    virtual void f24();
    virtual void f28();
    virtual void f2C();
    virtual void f30();
    virtual void f34();
    virtual void f38();
    virtual void f3C();
    virtual void f40();
};
/* Prepares the plate: background, icon, name, number and mark, all empty. */
extern "C" void PlayerPlate_Build(u8 *self, s32 arg1) {
    Vec4E1514 v;

    Screen_AttachNode(self + 0xE0, self);
    Pane_SetRoot(self + 0xE0, 0);
    PlayerPlate_SetBack(self, 0);
    Screen_AttachNode(self + 0x1E0, self);
    Pane_SetRoot(self + 0x1E0, 0);
    ((Obj4E1514 *)(self + 0x1E0))->f10(0);
    PlayerPlate_SetForm(self, 6);
    *(s32 *)(self + 0x3E0) = (s32)((s32 (*)(s32, s32))PlayerPlateName_New)((s32)(self), (s32)(arg1));
    Pane_SetRoot(*(void **)(self + 0x3E0), 0);
    PlayerPlate_SetName(self, 0);
    ((Obj4E1514 *)self)->f40();
    ((s32 (*)(s32))Math_ClearVec4)((s32)(&v));
    ((s32 (*)(s32, s32, s32))Layout_LoadPoint)((s32)(&v), (s32)(0x1F), (s32)(lbl_1_data_1414EC));
    *(s32 *)(self + 0x3E4) = (s32)((s32 (*)(s32, s32, s32))NumberText_Create)((s32)(self), (s32)(1), (s32)(0x10));
    Pane_SetRoot(*(void **)(self + 0x3E4), 0);
    NumberText_SetValue(*(void **)(self + 0x3E4), 0, 1, 0);
    ((s32 (*)(s32, s32))NumberText_SetAlign)((s32)(*(void **)(self + 0x3E4)), (s32)(1));
    Pane_SetPosXY(*(void **)(self + 0x3E4), v.x, v.y);
    (*(Obj4E1514 **)(self + 0x3E4))->f10(0);
    Screen_AttachNode(self + 0x2E0, self);
    Picture_Load(self + 0x2E0, 0x1F, lbl_1_data_1414E8);
    Pane_SetRoot(self + 0x2E0, 0);
    ((Obj4E1514 *)(self + 0x2E0))->f10(0);
    ((void (*)(u8 *, s32))PlayerPlate_SetMarkVisible)(self, 0);
}
#pragma cplusplus reset


extern void *Pane_Create(void *);
extern s32 Picture_IsAutoPos(void *);
extern void Picture_SetAutoPos(void *, s32);
extern void *lbl_1_data_1414F0[];
void *PlayerPlate_Create(void *);
void fn_1_4E16C0(void) {
}

#pragma dont_inline on
/* Changes the background of a player's plate. */
void PlayerPlate_SetBack(u8 *arg0, s32 arg1) {
    s32 r = Picture_IsAutoPos(arg0 + 0xE0);
    Picture_SetAutoPos(arg0 + 0xE0, 0);
    Picture_Load(arg0 + 0xE0, 0x1F, (s32)PlayerPlate_GetBackPicture(arg0, arg1));
    Picture_SetAutoPos(arg0 + 0xE0, r);
}
void Text_CopyTrimmed(u16 *arg0, u16 *arg1, s32 arg2);
void PlayerPlateName_SetText();
/* Writes the name on a player's plate. */
void PlayerPlate_SetName(u8 *self, s32 name) {
    u16 buf[11] = {0};
    s32 i;
    s32 empty;

    if (name == 0) {
        buf[0] = 0;
        buf[1] = 0xFFFF;
    } else {
        Text_CopyTrimmed(buf, (u16 *)name, 10);
        empty = 1;
        for (i = 0; i < 10; i++) {
            if (buf[i] != 0) {
                empty = 0;
            }
        }
        if (empty) {
            buf[10] = 0xFFFF;
        }
    }
    PlayerPlateName_SetText(*(void **)(self + 0x3E0), buf);
}


void PlayerPlate_SetName(u8 *, s32);
void PlayerPlate_SetForm(u8 *, s32);
extern s32 Match_IsSeasonMode(void);
int PlayerPlateInfo_GetBack(int *);
int PlayerPlateInfo_GetName(int *);
s32 PlayerPlateInfo_GetForm(void *);
u32 PlayerPlate_AreIconsHidden(void);
unsigned int PlayerPlate_IsMarkVisible(u8 *);
void PlayerPlate_SetMarkVisible(u8 *);
/* Shows a player on the plate: background, name and form. */
s32 PlayerPlate_SetPlayer(u8 *arg0, s32 arg1) {
    PlayerPlate_SetBack(arg0, PlayerPlateInfo_GetBack((int *)arg1));
    PlayerPlate_SetName(arg0, PlayerPlateInfo_GetName((int *)arg1));
    if (Match_IsLifeMode() != 0 && PlayerPlateInfo_GetForm((void *)arg1) == 4) {
        PlayerPlate_SetForm(arg0, 6);
    } else if (Match_IsSeasonMode() != 0 && PlayerPlate_AreIconsHidden() != 0) {
        PlayerPlate_SetForm(arg0, 6);
    } else {
        PlayerPlate_SetForm(arg0, PlayerPlateInfo_GetForm((void *)arg1));
    }
    ((void (*)(u8 *, u32))PlayerPlate_SetMarkVisible)(arg0, PlayerPlate_IsMarkVisible(arg0));
}

#pragma dont_inline reset

/* Tells the background colour of a player's plate. */
int PlayerPlateInfo_GetBack(int* arg0) { return arg0[1]; }

/* Gives the name for a player's plate. */
int PlayerPlateInfo_GetName(int* arg0) { return *arg0; }

/* Tells the icon of a player's plate. */
s32 PlayerPlateInfo_GetForm(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8);
}

void* Season_GetOptions(void);
extern u32 SeasonOptions_HidesPlateIcons(void*);
/* Tells if the options of the season hide the icons of the plates. */
u32 PlayerPlate_AreIconsHidden(void) { return SeasonOptions_HidesPlateIcons(Season_GetOptions()); }

/* Tells if an option of the season hides the icons of the plates. */
u32 SeasonOptions_HidesPlateIcons(void *arg0) {
    return (*(u32 *)arg0 >> 25) & 1;
}

/* Puts a player on the plate. */
s32 PlayerPlate_ShowPlayer(u8 *arg0) {
    extern s32 PlayerPlate_SetPlayer(u8 *, s32);
    void *PlayerPlate_DescribePlayer();
    return PlayerPlate_SetPlayer(arg0, (s32)PlayerPlate_DescribePlayer(arg0));
}

/* Puts a name, a colour and an icon on the plate. */
void PlayerPlate_ShowInfo(u8 *arg0) {
    s32 buf[2];
    ((void (*)(s32 *))PlayerPlateInfo_Set)(buf);
    PlayerPlate_SetPlayer(arg0, (s32)buf);
}

/* Puts on the plate a player straight from the stored records. */
s32 PlayerPlate_ShowPackedPlayer(u8 *arg0) {
    extern s32 PlayerPlate_SetPlayer(u8 *, s32);
    void *PlayerPlate_DescribePackedPlayer();
    return PlayerPlate_SetPlayer(arg0, (s32)PlayerPlate_DescribePackedPlayer(arg0));
}

#pragma cplusplus on
#pragma dont_inline on
extern "C" void *PlayerPlate_GetFormPicture(void *arg0, s32 arg1);
/* Shows the form of a player on his plate; 6 shows none. */
extern "C" void PlayerPlate_SetForm(u8 *arg0, s32 arg1) {
    if (Node_IsVisible(arg0 + 0xE0) == 0) {
        ((VCls5097CC *)(arg0 + 0x1E0))->vf10(0);
    } else if (Match_IsLifeMode() != 0 && arg1 == 4) {
        ((VCls5097CC *)(arg0 + 0x1E0))->vf10(0);
    } else if (Match_IsSeasonMode() != 0 && PlayerPlate_AreIconsHidden() != 0) {
        ((VCls5097CC *)(arg0 + 0x1E0))->vf10(0);
    } else if (arg1 == 6) {
        ((VCls5097CC *)(arg0 + 0x1E0))->vf10(0);
    } else {
        Picture_Load(arg0 + 0x1E0, 0x1F, (s32)PlayerPlate_GetFormPicture(arg0, arg1));
        ((VCls5097CC *)(arg0 + 0x1E0))->vf10(1);
    }
}
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
/* Shows or hides the mark over the plate. */
extern "C" void PlayerPlate_SetMarkVisible(u8 *arg0) {
    ((VCls4E1B70 *)(arg0 + 0x2E0))->vf10();
}
#pragma cplusplus reset

/* Tells if the plate has its mark. */
unsigned int PlayerPlate_IsMarkVisible(u8 *arg0) {
    return Node_IsVisible(arg0 + 0x2E0);
}

#pragma cplusplus on
/* Shows or hides the number on the plate. */
extern "C" void PlayerPlate_SetNumberVisible(u8 *arg0) {
    (*(VCls4E1B70 **)(arg0 + 0x3E4))->vf10();
}

extern void NumberText_SetValue(void *, s32, s32, s32);
#pragma cplusplus on
/* Writes the small number of the plate. */
extern "C" void PlayerPlate_SetNumber(u8 *arg0, s32 arg1) {
    NumberText_SetValue(*(void **)(arg0 + 0x3E4), arg1, 1, 0);
}
#pragma cplusplus reset
/* Shows or hides the background of the plate, leaving the name alone. */
extern "C" void PlayerPlate_SetBackVisible(u8 *arg0) {
    ((VCls4E1B70 *)(arg0 + 0xE0))->vf10();
}

#pragma cplusplus reset
extern void *lbl_1_data_141478[];
/* Gives the picture of a background of the plate. */
void *PlayerPlate_GetBackPicture(void *arg0, s32 arg1) {
    return lbl_1_data_141478[arg1];
}

extern void *lbl_1_data_1414D4[];
/* Gives the picture of an icon of the plate. */
void *PlayerPlate_GetFormPicture(void *arg0, s32 arg1) {
    return lbl_1_data_1414D4[arg1];
}

/* Tells how wide a plate is. */
s32 PlayerPlate_GetWidth(void) {
    return 0x62;
}

/* Tells how high a plate is. */
s32 PlayerPlate_GetHeight(void) {
    return 0x1C;
}

/* Sets the name for a player's plate. */
void PlayerPlateInfo_SetName(int* arg0, int arg1) { *arg0 = arg1; }

/* Sets the background colour for a player's plate. */
void PlayerPlateInfo_SetBack(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 4) = arg1;
}

/* Sets the icon for a player's plate. */
void PlayerPlateInfo_SetForm(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x8) = arg1;
}

extern void PlayerPlateInfo_SetBack(void *, s32);
extern void PlayerPlateInfo_SetForm(void *, s32);
extern void PlayerPlateInfo_SetName(int *, int);
extern void PlayerPlateInfo_Init(int *);
extern int Player_GetOriginIcon(void *);
extern s32 Player_GetPlateBack(void *);
extern void Text_CopyTrimmed(u16 *, u16 *, s32);
#pragma dont_inline on
/* Works out what the plate of a player says. */
void *PlayerPlate_DescribePlayer(void *arg0, void *arg1) {
    Bss1E038 *b = &lbl_1_bss_1E038;
    if (b->guard == 0) {
        PlayerPlateInfo_Init((int *)b->obj);
        b->guard = 1;
    }
    Text_CopyTrimmed((u16 *)b->buf, Player_GetSavedName(arg1), 10);
    PlayerPlateInfo_SetName((int *)b->obj, (int)b->buf);
    PlayerPlateInfo_SetBack(b->obj, Player_GetPlateBack(arg1));
    PlayerPlateInfo_SetForm(b->obj, Player_GetOriginIcon(arg1));
    return b->obj;
}

extern int PackedPlayer_GetOriginIcon(void *);
extern s32 PackedPlayer_GetPlateBack(void *);
extern void *PackedPlayer_GetSavedName(void *);
#pragma dont_inline on
/* Works out what the plate of a stored player says. */
void *PlayerPlate_DescribePackedPlayer(void *arg0, void *arg1) {
    Bss1E038 *b = &lbl_1_bss_1E038;
    if (b->guard2 == 0) {
        PlayerPlateInfo_Init((int *)b->obj2);
        b->guard2 = 1;
    }
    Text_CopyTrimmed((u16 *)b->buf2, PackedPlayer_GetSavedName(arg1), 10);
    PlayerPlateInfo_SetName((int *)b->obj2, (int)b->buf2);
    PlayerPlateInfo_SetBack(b->obj2, PackedPlayer_GetPlateBack(arg1));
    PlayerPlateInfo_SetForm(b->obj2, PackedPlayer_GetOriginIcon(arg1));
    return b->obj2;
}
#pragma dont_inline reset

#pragma dont_inline reset
/* Tells which icon a player carries by where he comes from. */
int Player_GetOriginIcon(void *arg0) {
    if (Match_IsSuccessMode() != 0) {
        return 6;
    }
    switch (Player_GetOrigin(arg0)) {
    case 5:
    case 7:
        return 1;
    case 6:
        return 0;
    case 9:
        return 4;
    default:
        if (fn_1_76CAC(arg0) != 0) {
            return 3;
        }
        return 6;
    }
}

/* Tells which icon a stored player carries by where he comes from. */
int PackedPlayer_GetOriginIcon(void *arg0) {
    if (Match_GetGameMode() == 4) {
        return 6;
    }
    switch (PackedPlayer_GetOrigin(arg0)) {
    case 5:
    case 7:
        return 1;
    case 6:
        return 0;
    case 9:
        return 4;
    default:
        if (fn_1_2B5940(arg0) != 0) {
            return 3;
        }
        return 6;
    }
}
#pragma opt_optimizecontrolflow off
#pragma use_lmw_stmw on
#pragma function_align 4
typedef struct { u32 a; u32 b; } P4E1E74;
typedef struct { P4E1E74 e[15]; } T4E1E74;
const f32 lbl_1_rodata_2FAB8[10] = {
    991656.0f, 196.0f, 16.0f, 26836.0f, 263648.0f, 35952.0f, 13660.0f, 4000.0f, 239680.0f, 101864.0f
};

/* Chooses the colours of a plate by the positions a player can play. */
s32 PlayerPlate_ChooseBack(u8 arg0, u8 arg1, u8 arg2, u8 arg3, u8 arg4, u8 arg5, u8 arg6, u8 arg7, u8 arg8, u8 arg9) {
    s32 Player_PickPositionByRank();
    u32 flags = 0;
    u32 i;
    u32 mask;
    if (arg0 >= 1) { if (arg0 <= 9) flags = 1 << arg0; }
    for (i = 1; i < 3; i++) {
        u8 r = ((u8 (*)(u8, u8, u8, u8, u8, u8, u8, u8, u8, u8, u8))Player_PickPositionByRank)(i, arg0, arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg8, arg9);
        if (r != 0) flags |= 1 << r;
    }
    {
        T4E1E74 t = {0xE, 0x3FE, 6, 0x7E, 0xA, 0x386, 0xC, 0x3FA, 2, 6, 4, 0x7A, 8, 0x382, 0, 2, 0xD, 0x3FC, 5, 0x7C, 9, 0x384, 1, 4, 0xB, 0x3F8, 3, 0x78, 7, 0x380};
        mask = 0;
        if (flags & 2) mask |= 2;
        if (flags & 4) mask |= 4;
        if (flags & 0x78) mask |= 0x78;
        if (flags & 0x380) mask |= 0x380;
        { u32 j; for (j = 0; j < 15; j++) {
            if (mask == t.e[j].b) return t.e[j].a; }
        }
    }
    return 0;
}
#pragma function_align reset
#pragma use_lmw_stmw reset
#pragma opt_optimizecontrolflow reset


#pragma use_lmw_stmw on
typedef u8 Ret4E5B0C;
extern Ret4E5B0C PackedPlayer_GetAptitude(void *, s32);
extern u8 PackedPlayer_GetMainPosition(void *);
extern s32 PlayerPlate_ChooseBack(u8, u8, u8, u8, u8, u8, u8, u8, u8, u8);
/* Tells the colours of the plate of a stored player. */
s32 PackedPlayer_GetPlateBack(void *arg0) {
    u8 a9 = PackedPlayer_GetAptitude(arg0, 9);
    u8 a8 = PackedPlayer_GetAptitude(arg0, 8);
    u8 a7 = PackedPlayer_GetAptitude(arg0, 7);
    u8 a6 = PackedPlayer_GetAptitude(arg0, 6);
    u8 a5 = PackedPlayer_GetAptitude(arg0, 5);
    u8 a4 = PackedPlayer_GetAptitude(arg0, 4);
    u8 a3 = PackedPlayer_GetAptitude(arg0, 3);
    u8 a2 = PackedPlayer_GetAptitude(arg0, 2);
    u8 a1 = PackedPlayer_GetAptitude(arg0, 1);
    return PlayerPlate_ChooseBack(PackedPlayer_GetMainPosition(arg0), a1, a2, a3, a4, a5, a6, a7, a8, a9);
}

#pragma use_lmw_stmw on
extern u8 Player_GetAptitude(void *, s32);
/* Tells the colours of the plate of a player. */
s32 Player_GetPlateBack(void *arg0) {
    u8 a9 = Player_GetAptitude(arg0, 9);
    u8 a8 = Player_GetAptitude(arg0, 8);
    u8 a7 = Player_GetAptitude(arg0, 7);
    u8 a6 = Player_GetAptitude(arg0, 6);
    u8 a5 = Player_GetAptitude(arg0, 5);
    u8 a4 = Player_GetAptitude(arg0, 4);
    u8 a3 = Player_GetAptitude(arg0, 3);
    u8 a2 = Player_GetAptitude(arg0, 2);
    u8 a1 = Player_GetAptitude(arg0, 1);
    return PlayerPlate_ChooseBack(Player_GetMainPosition(arg0), a1, a2, a3, a4, a5, a6, a7, a8, a9);
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma function_align 4
/* Copies a name and closes it after its last letter. */
void Text_CopyTrimmed(u16 *arg0, u16 *arg1, s32 arg2) {
    s32 i;
    s32 j;
    memcpy(arg0, arg1, arg2 * 2);
    for (i = arg2 - 1; i >= 0; i--) {
        if (arg0[i] != 0) {
            j = i + 1;
            arg0[j] = 0xFFFF;
            break;
        }
    }
}
#pragma function_align reset

#pragma cplusplus on
extern "C" void Pane_SetRoot(void *, s32);

void *lbl_1_data_14141C[23] = {
    0, 0, (void *)LifeData_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)fn_1_4DFF84,
    (void *)fn_1_4DFF88, (void *)SeasonDataBase_AfterLoad, (void *)LifeData_CreateParts, (void *)fn_1_63AF20,
    (void *)SeasonDataBase_StepWaitReady, (void *)SeasonDataBase_StepLoadFiles, (void *)SeasonDataBase_StepWaitFiles, (void *)fn_1_63ADCC, (void *)fn_1_63AE48,
    (void *)SeasonDataBase_StepMarkLoaded, (void *)Life_SetupPlayerTables, (void *)fn_1_4E02CC, (void *)SeasonDataBase_CopyStartingData,
    (void *)Season_SetupLeague, (void *)SeasonDataBase_StartSeason, (void *)LifeData_GetCareer, (void *)LifeData_DescribeParts
};
void * lbl_1_data_141478[23] = {
    (void *)0x400c5cb0, (void *)0x400c5cf8, (void *)0x400c5d40, (void *)0x400c5d88, (void *)0x400c5dd0,
    (void *)0x400c5e18, (void *)0x400c5e60, (void *)0x400c5ea8, (void *)0x400c5ef0, (void *)0x400c5f38,
    (void *)0x400c5f80, (void *)0x400c5fc8, (void *)0x400c6010, (void *)0x400c6058, (void *)0x400c60a0,
    (void *)0x400c6228, (void *)0x400c6270, (void *)0x400c63d8, (void *)0x400c6348, (void *)0x400c60e8,
    (void *)0x400c6420, (void *)0x400c6130, (void *)0x400c6178
};
void * lbl_1_data_1414D4[5] = {
    (void *)0x400c62b8, (void *)0x400c6300, (void *)0x400c6468, (void *)0x400c64b0, (void *)0x400c64f8
};
s32 lbl_1_data_1414E8 = 0x400c6390;
s32 lbl_1_data_1414EC = 0x400c5630;
void *lbl_1_data_1414F0[20] = {
    0, 0, (void *)PlayerPlate_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)PlayerPlate_Build,
    (void *)fn_1_4E16C0, (void *)PlayerPlate_ShowPlayer, (void *)PlayerPlate_ShowPackedPlayer,
    (void *)PlayerPlate_ShowInfo
};
Bss1E038 lbl_1_bss_1E038;
void * lbl_1_bss_1E0A8[2];
void * lbl_1_bss_1E0B0[2];
Slot1E0B8 gInputPads[2];
u32 lbl_1_bss_1E138[2];
u32 gCardStates[308];
u32 gPackedCardStates[78];
