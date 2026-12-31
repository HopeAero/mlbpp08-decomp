/* Functions from 0x005BE6D0 to 0x005BF4F0 of ovl_main. */
#include "common.h"
#include "unk8003E330.h"
/* Message ids of the menu in AllStarHeading_SetPosition, in .data from 0x1501E8. */

extern void *Player_FindConditionEntry(void *);
extern void *Condition_GetEnergy(void *);
typedef struct Unk5C2F8C_Hdr { s32 *list; s32 count; } Unk5C2F8C_Hdr;
#pragma cplusplus on
struct Unk5C2F8C;
typedef int (Unk5C2F8C::*Unk5C2F8CFn)();
struct Unk5C2F8C {
    s32 unk0;
    Unk5C2F8C_Hdr *unk4;
    s32 unk8;
    s16 unkC;
};
#pragma cplusplus reset
#pragma cplusplus on
struct V3474C_5BB85C {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual s32 vf28();
};
extern "C" V3474C_5BB85C *Season_GetMode(void);
#pragma cplusplus reset
extern s32 Roster_CountPlayers(void *);
extern u32 fn_1_107A00(void *, s32, s32);
extern __declspec(section ".data") u16 gPlayerSeasonDataFirstId;
extern __declspec(section ".data") u32 gPlayerSeasonData;
extern __declspec(section ".data") u32 gPlayerSeasonDataSize;

typedef struct Unk5C15B0 {
    u32 unk0;
    s32 fatigue : 8;
    s32 form : 6;
    u32 energy : 10;
    u32 unk4_24 : 4;
    u32 unk4_28 : 4;
    u32 absence : 4;
    u32 unk8_4 : 28;
} Unk5C15B0;
extern void Condition_AddEnergy(Unk5C15B0 *, s32);
extern s32 SeasonTuning_GetValue(s32, s32);


extern __declspec(section ".data") u32 gTeamNews;
extern __declspec(section ".data") u32 gTeamNewsSize[2];

extern __declspec(section ".data") u32 gTeamRecords;
extern __declspec(section ".data") u32 gTeamRecordSize[2];

extern __declspec(section ".data") u32 gTeamRecords;
extern __declspec(section ".data") u32 gTeamRecordSize[2];

extern __declspec(section ".data") u32 gTradeOffers;
extern __declspec(section ".data") u32 gTradeOfferSize[2];

extern __declspec(section ".data") u32 gTeamHistory;
extern __declspec(section ".data") u32 gTeamHistorySize[2];

extern __declspec(section ".data") u32 gSeasonSettings;


extern void *Memory_NewInHeap(int, int);
s32 MatchTeam_GetSeasonTeam(s32);
#pragma cplusplus on
#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma cplusplus reset


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma cplusplus on

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on


#pragma dont_inline reset


#pragma cplusplus on
extern "C" V3474C_5BB85C *Season_GetMode(void);
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset


#pragma use_lmw_stmw on


#pragma dont_inline on


#pragma dont_inline reset


#pragma cplusplus on
#pragma opt_propagation off
#pragma cplusplus on
#pragma dont_inline on
#pragma dont_inline reset
#pragma cplusplus reset
#pragma opt_propagation reset
#pragma cplusplus reset
#pragma cplusplus on


extern "C" s32 Team_IsClub();
#pragma cplusplus reset


#pragma dont_inline on
#pragma cplusplus  on
extern "C" s32 Roster_CountPlayers(void *);
extern "C" u32 fn_1_107A00(void *, s32, s32);
extern "C" s32 StatKind_GetSeasonValue(s32, u16);
#pragma cplusplus reset
#pragma dont_inline reset


#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma dont_inline on
#pragma dont_inline reset
#pragma cplusplus reset
#pragma dont_inline on
#pragma dont_inline reset


#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma dont_inline on
#pragma dont_inline reset

#pragma cplusplus reset

#pragma dont_inline on
#pragma dont_inline reset


#pragma dont_inline on
#pragma function_align 4
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma dont_inline reset


#pragma dont_inline on
#pragma function_align 4
#pragma function_align reset
#pragma dont_inline reset


#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma dont_inline reset


#pragma dont_inline on
#pragma function_align 4
#pragma use_lmw_stmw on

#pragma dont_inline on
#pragma dont_inline reset

#pragma use_lmw_stmw reset
#pragma function_align reset
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset


#pragma dont_inline on


#pragma dont_inline reset


extern void TeamFigureRow_SumBatting(u8 *self, s32 n, void *team);
extern void TeamFigureRow_SumPitching(u8 *self, s32 n, void *team);


extern s32 Roster_CountPlayers(void *);
extern u32 fn_1_107A00(void *, s32, s32);
extern s32 StatKind_GetSeasonValue(s32, u16);


#pragma dont_inline on
#pragma dont_inline reset

void TeamFigureRow_AddValue(u8 *arg0, s32 arg1, s32 arg2);


#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

extern s32 Roster_CountPlayers(void *);
extern u32 fn_1_107A00(void *, s32, s32);
extern s32 StatKind_GetSeasonValue(s32, u16);
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma dont_inline on
void TeamFigureRow_SumBatting(u8 *self, s32 n, void *team) {
    s32 sum = 0;
    s32 count = 0;
    s32 i;

    for (i = 0; i < n; i++) {
        u32 id = fn_1_107A00(team, i, 0x2C);
        if (StatKind_GetSeasonValue(1, id) != 0) {
            sum += StatKind_GetSeasonValue(3, id);
            count += StatKind_GetSeasonValue(1, id);
        }
        TeamFigureRow_AddValue(self, 1, StatKind_GetSeasonValue(2, id));
        TeamFigureRow_AddValue(self, 2, StatKind_GetSeasonValue(3, id));
        TeamFigureRow_AddValue(self, 3, StatKind_GetSeasonValue(6, id));
        TeamFigureRow_AddValue(self, 5, StatKind_GetSeasonValue(0xB, id));
        TeamFigureRow_AddValue(self, 4, StatKind_GetSeasonValue(0x11, id));
        TeamFigureRow_AddValue(self, 4, StatKind_GetSeasonValue(0x10, id));
    }
    if (count == 0) {
        TeamFigureRow_AddValue(self, 0, 0);
    } else {
        TeamFigureRow_AddValue(self, 0, (s32)(1000.0f * ((f32)sum / (f32)count)));
    }
}
#pragma dont_inline reset
#pragma dont_inline on
void TeamFigureRow_SumPitching(u8 *self, s32 n, void *team) {
    s32 sum = 0;
    s32 count = 0;
    s32 i;

    for (i = 0; i < n; i++) {
        u32 id = fn_1_107A00(team, i, 0x2C);
        if (StatKind_GetSeasonValue(0x2A, id) != 0) {
            sum += StatKind_GetSeasonValue(0x2D, id);
            count += StatKind_GetSeasonValue(0x2A, id);
        }
        TeamFigureRow_AddValue(self, 1, StatKind_GetSeasonValue(0x2C, id));
        TeamFigureRow_AddValue(self, 2, StatKind_GetSeasonValue(0x2B, id));
        TeamFigureRow_AddValue(self, 3, StatKind_GetSeasonValue(0x2E, id));
        TeamFigureRow_AddValue(self, 4, StatKind_GetSeasonValue(0x31, id));
        TeamFigureRow_AddValue(self, 5, StatKind_GetSeasonValue(0x30, id));
    }
    if (count == 0) {
        TeamFigureRow_AddValue(self, 0, 0);
    } else {
        f32 d = (f32)count / 3.0f;
        TeamFigureRow_AddValue(self, 0, (s32)(100.0f * ((f32)(sum * 9) / d)));
    }
}
#pragma dont_inline reset
void TeamFigureRow_SumPitching();
void TeamFigureRow_SumBatting();
typedef void (*F5BEA40)(void *, s32, s32);
typedef struct Q5BEA40 { s32 flag; s32 val; } Q5BEA40;
extern F5BEA40 lbl_1_data_14FAB0[2] ;
s32 TeamFigureList_GetRow();
s32 StandingsRow_GetTeam();
s32 TeamFigureRow_Init();
void TeamFigureList_Clear(void);
#pragma dont_inline on
void TeamFigureList_Fill(u8 *a, s32 n, void *c, s32 d) {
    u8 *at;
    s32 i;
    s32 w;
    s32 cnt;
    s32 t;
    s32 j;
    Q5BEA40 *q;
    s32 v;
    s32 m;
    s32 k;
    s32 f;
    s32 e;
    s32 mx[6];
    s32 mn[6];
    u8 buf[0x38];

    ((void (*)(void *))TeamFigureList_Clear)(c);
    cnt = 0;
    for (i = 0, at = a; i < n; at += 4, i++, cnt++) {
        if (StandingsRow_IsTeam(at, 0x2c) != 0) break;
        ((void (*)(void *))TeamFigureRow_Init)(buf);
        v = ((s32 (*)(void *))StandingsRow_GetTeam)(at);
        lbl_1_data_14FAB0[d](buf, ((s32 (*)(s32))Roster_CountPlayers)(v), v);
        TeamFigureList_Push(c, buf);
    }
    for (j = 0; j < 6; j++) {
        for (m = 0; m < cnt; m++) {
            w = (((Q5BEA40 *)((s32 (*)(void *, s32))TeamFigureList_GetRow)(c, m)) + j)->val;
            if (m == 0) {
                mx[j] = w;
                mn[j] = w;
            } else {
                if (w > mx[j]) mx[j] = w;
                if (w < mn[j]) mn[j] = w;
            }
        }
        if (d == 0 && j != 4) {
            t = mx[j];
            mx[j] = mn[j];
            mn[j] = t;
        }
    }
    for (k = 0; k < 6; k++) {
        if (mx[k] == mn[k]) {
            for (f = 0; f < cnt; f++) {
                ((Q5BEA40 *)((s32 (*)(void *, s32))TeamFigureList_GetRow)(c, f))[k].flag = 1;
            }
        } else {
            for (e = 0; e < cnt; e++) {
                q = &((Q5BEA40 *)((s32 (*)(void *, s32))TeamFigureList_GetRow)(c, e))[k];
                if (q->val == mx[k]) q->flag = 2;
                else if (q->val == mn[k]) q->flag = 4;
                else q->flag = 1;
            }
        }
    }
}
#pragma dont_inline reset


int StandingsRow_IsTeam(void *arg0, int arg1) {
    return arg1 == (*(s32 *)arg0 >> 24);
}

extern void TeamFigureStore_Clear(void);
extern int TeamFigureStore_Push(void *arg0);
extern void TeamFigureRow_Copy();
extern int TeamFigureStore_AddChunk(void *arg0);
void TeamFigureList_Clear(void) {
    TeamFigureStore_Clear();
}

int TeamFigureList_Push(void *arg0) {
    return TeamFigureStore_Push(arg0);
}

int TeamFigureStore_Push(void *arg0) {
    TeamFigureRow_Copy((char *)*(void **)((char *)arg0 + 0x18) + *(s32 *)((char *)arg0 + 0xc) * 0x30 + 12);
    *(s32 *)((char *)arg0 + 4) += 1;
    *(s32 *)((char *)arg0 + 0xc) += 1;
    if (*(s32 *)((char *)arg0 + 0xc) >= 0x40) {
        TeamFigureStore_AddChunk(arg0);
    }
    return 1;
}

extern void *TeamFigureChunk_Create(void *);
int TeamFigureStore_AddChunk(void *arg0) {
    void *node = Memory_NewInHeap(0xc0c, 1);
    if (node != 0) {
        node = TeamFigureChunk_Create(node);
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

void TeamFigureRow_Copy(void *arg0, const void *arg1) {
    typedef struct { u32 w[12]; } S;
    *(S *)arg0 = *(const S *)arg1;
}

#pragma cplusplus on
class Obj5BEFD4 {
public:
    virtual void vf08();
    virtual void vf0C(s32 *);
    virtual void vf10(u16, void *, s32, s32);
    virtual void vf14();
    virtual s32 vf18();
};
#pragma cplusplus reset
extern const s32 lbl_1_rodata_3C9D8[30] ;
#pragma dont_inline on
s32 fn_1_5BEDF0(s32 x) {
    s32 Team_IsClub();
    s32 r = 2;
    u32 i;
    if (((s32 (*)(s32))Team_IsClub)(x) != 0) {
        for (i = 0; i < 30; i++) {
            if (x == lbl_1_rodata_3C9D8[i]) break;
        }
        if (i == 0) r = 4;
        else if (1 <= i && i <= 9) r = 3;
        else if (21 <= i && i <= 28) r = 1;
        else if (i == 29) r = 0;
    }
    return r;
}
#pragma dont_inline reset

extern void ConditionMap_CreateSnapshot(void *);
extern void ConditionMap_GetFirst(void *, void *);
extern void ConditionMap_GetEnd(void *, void *);
extern int ConditionMap_ArePositionsDifferent(void *, void *);
extern int ConditionMap_GetEntryAtPosition(int *);
extern int *ConditionMap_AdvancePosition(int *);
extern void ConditionMap_Destroy(void *, s32);
void Condition_SetEnergy(Unk5C15B0 *arg0, s32 arg1);
void TirednessRules_RefillAllEnergy(void) {
    int a[4];
    int b;
    int c;
    ConditionMap_CreateSnapshot(a);
    for (ConditionMap_GetFirst(&b, a); ConditionMap_ArePositionsDifferent(&b, (ConditionMap_GetEnd(&c, a), &c)); ConditionMap_AdvancePosition(&b)) {
        s32 m = SeasonTuning_GetValue(0, 0);
        Condition_SetEnergy((Unk5C15B0 *)(*(u8 **)(ConditionMap_GetEntryAtPosition(&b) + 4) + 4), m);
    }
    ConditionMap_Destroy(a, -1);
}

#pragma cplusplus on
extern "C" s32 Roster_IsPlayerInMinors(u16);
extern "C" void TirednessRules_RecoverAll(Obj5BEFD4 *arg0) {
    int a[4];
    s32 m;
    int b;
    int c;
    s32 m3;
    u8 *p;
    u16 id;
    m = SeasonTuning_GetValue(0, 1);
    m3 = m * 3;
    arg0->vf0C(&m);
    ConditionMap_CreateSnapshot(a);
    for (ConditionMap_GetFirst(&b, a); ConditionMap_ArePositionsDifferent(&b, (ConditionMap_GetEnd(&c, a), &c)); ConditionMap_AdvancePosition(&b)) {
        p = *(u8 **)(ConditionMap_GetEntryAtPosition(&b) + 4) + 4;
        if (Roster_IsPlayerInMinors(*(u16 *)ConditionMap_GetEntryAtPosition(&b)) != 0) {
            if (arg0->vf18() != 0) {
                Condition_AddEnergy((Unk5C15B0 *)p, m);
            }
        }
        id = *(u16 *)ConditionMap_GetEntryAtPosition(&b);
        arg0->vf10(id, p, m, m3);
    }
    ConditionMap_Destroy(a, -1);
}
#pragma cplusplus reset
#pragma dont_inline on
#pragma cplusplus  on
class A5BF104 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual s32 v3();
};
class B5BF104 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual s32 v3(s32 a);
};
extern "C" s32 MatchTeam_GetSeasonTeam(s32);
extern "C" s32 SeasonTuning_GetValue(s32, s32);
extern "C" void Player_AddEnergy(void *, s32);
extern "C" void TirednessRules_TakeMatchEnergy(void *arg0, u8 *p) {
    u16 id;
    s32 i;

    if (((A5BF104 *)arg0)->v3() != 0) {
        MatchTeam_GetSeasonTeam((s32)p);
        for (i = 0; i < 40; i++, p += 0x2C) {
            id = *(u16 *)(p + 0xF8);
            u8 *a;
            u8 *b;
            s32 v;
            s32 x;
            s32 y;
            s32 z;
            s32 w;

            if (id == 0) {
                continue;
            }
            a = *(u8 **)(p + 0x10C);
            if (a == 0) {
                continue;
            }
            b = *(u8 **)(p + 0x110);
            if (b == 0) {
                continue;
            }
            v = ((B5BF104 *(*)(void))Season_GetMode)()->v3(*(s32 *)(p + 0x104));
            x = 0;
            y = SeasonTuning_GetValue(1, 0);
            z = SeasonTuning_GetValue(1, 1);
            w = SeasonTuning_GetValue(1, 2);
            {
                s32 u = SeasonTuning_GetValue(1, 3);
                if (v <= w) {
                    x = y;
                } else if (v < u) {
                    s32 r = (v - w) * 1000 / (u - w);
                    x = y + r * (z - y) / 1000;
                }
            }
            {
                s32 t = a[0x36];
                if (t != 0) {
                    if (t == 1) {
                        x += b[0];
                        x += a[6];
                    } else {
                        x += a[6];
                    }
                }
            }
            Player_AddEnergy((void *)id, -x);
        }
    }
}
#pragma cplusplus reset
#pragma dont_inline reset

void Player_AddEnergy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        void *p = Player_FindConditionEntry(arg0);
        if (p != 0) {
            Condition_AddEnergy((Unk5C15B0 *)((u8 *)p + 4), arg1);
        }
    }
}

#pragma dont_inline on
void *Player_GetEnergy(void *arg0) {
    if (arg0 == 0) {
        return 0;
    }
    {
        void *p = Player_FindConditionEntry(arg0);
        if (p != 0) {
            return Condition_GetEnergy((u8 *)p + 4);
        }
    }
    return 0;
}
#pragma dont_inline reset
typedef struct { u8 pad0[0x7D8]; u8 b7D8; u8 pad1[0x89C - 0x7D9]; } Team5BF31C;
typedef struct { u8 pad0[0x6D8]; Team5BF31C teams[2]; } G5BF31C;
typedef struct { u8 v0; u8 pad[3]; u16 v4; } Q5BF31C;
typedef struct { u8 pad0[0xC]; void *p0C; u8 pad1[8]; Q5BF31C *p18; } P5BF31C;
extern G5BF31C *gMatch;
extern void MatchTeam_LoadFatigue(void *);
extern P5BF31C *MatchTeam_GetPlayer(void *, s32);
extern s32 Player_GetMainPosition(void *);
extern s32 TirednessRules_CalcMatchFatigue(void *, void *, s32);
static inline Team5BF31C *Get5BF31C(s32 i) { return &gMatch->teams[i]; }
void TirednessRules_AddMatchFatigue(void *self) {
    s32 i;
    for (i = 0; i < 2; i++) {
        s32 total;
        P5BF31C *p;
        s32 j;
        s32 m;
        s32 k;
        MatchTeam_LoadFatigue(Get5BF31C(i));
        {
            s32 a[40] = {0};
            total = 0;
            for (j = 0; j < 40; j++) {
                p = MatchTeam_GetPlayer(Get5BF31C(i), j);
                if ((u8)Player_GetMainPosition(p->p0C) == 1 && p->p18->v4 != 0) {
                    a[j] = (u8)TirednessRules_CalcMatchFatigue(self, p, j == Get5BF31C(i)->b7D8);
                    total += a[j];
                }
            }
            if (total >= 100) {
                for (m = 0; m < 40; m++) a[m] = a[m] * 100 / total;
            }
            for (k = 0; k < 40; k++) {
                p = MatchTeam_GetPlayer(Get5BF31C(i), k);
                p->p18->v0 = p->p18->v0 + a[k];
            }
        }
    }
}


void* Player_GetEnergy();
extern void Condition_GetEnergyBonus(void*);
void Player_GetEnergyBonus(void) {
    Condition_GetEnergyBonus(Player_GetEnergy());
}


const s32 lbl_1_rodata_3C9D8[30] = {
    3, 2, 17, 18, 11, 25, 30, 20, 13, 15, 28, 22, 6, 1, 8, 26, 29, 16, 21, 10, 12, 14, 19, 27, 5, 7, 23, 24, 9, 4
};
F5BEA40 lbl_1_data_14FAB0[2] = { (F5BEA40)TeamFigureRow_SumPitching, (F5BEA40)TeamFigureRow_SumBatting };
