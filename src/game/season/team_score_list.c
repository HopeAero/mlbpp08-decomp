/* TeamRecord, TeamRanking and TeamScoreList. Code from 0x5BB9C8 to 0x5BE358 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "game/season/team_record.h"
#include "engine/file/files.h"
#include "game/season/types.h"
#include "game/screen.h"
#include "engine/scene/node.h"
#include "engine/2d/picture.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "unk8003E330.h"
#include "engine/math/mtx.h"
#include "game/arrange/team_name_mark_menu.h"
#include "game/arrange/team_panel.h"
#include "game/league/league_stats_menu.h"
#include "game/life/life_news.h"
#include "game/menu/boot_scene.h"
#include "game/menu/keyboard.h"
#include "game/roster/pitch_chart.h"
#include "game/roster/player_ranking.h"
#include "game/season/condition_and_rotation.h"
#include "game/season/day_simulator.h"
#include "game/season/performance_score.h"
#include "game/season/roster_plan.h"
#include "game/season/ui/weekly_award_row.h"
#include "game/system/mode_checks_and_memory.h"
#include "game/ui/team_logo.h"
#include "game/edit/look_preview.h"
#include "game/ui/batter_grade_row.h"
#include "engine/file/file_data.h"
#include "game/season/menu/season_team_voice_menu.h"
/* Message ids of the menu in AllStarHeading_SetPosition, in .data from 0x1501E8. */

extern void *lbl_1_data_14FA60[];
extern void *lbl_1_data_14F990[];
extern void TeamScoreList_Clear(void *);
#pragma cplusplus on
struct Unk5C2F8C;
typedef int (Unk5C2F8C::*Unk5C2F8CFn)();
#pragma cplusplus reset
extern u8 *TeamRanking_GetRow(u8 *, s32, s32);
extern u8 TeamRanking_GetLeagueIndex(void *, void *);
extern u8 TeamRanking_GetLastPlace();
extern u8 TeamRanking_GetPlace(u8 *, s32, s32);
extern s32 Roster_CountPlayers(void *);
extern void *Picture_AddEmpty(void);
void TeamName_SetTextX(void *, f32);
extern u32 lbl_1_rodata_14CE8;
void TeamScoreList_Build(void *);
void TeamScoreList_CalcScores(void *, s32, s32);
void TeamScoreList_SetScope(void *, s32, s32, s32, s32);
extern __declspec(section ".data") u16 gPlayerSeasonDataFirstId;
extern __declspec(section ".data") u32 gPlayerSeasonData;
extern __declspec(section ".data") u32 gPlayerSeasonDataSize;

extern u32 League_GetTeamCount(void);
extern void *memset(void *, int, u32);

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
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma cplusplus on
class VObj5BBA30 {
public:
    virtual void vf08(int);
};
#pragma cplusplus reset

#pragma dont_inline on

typedef struct TeamName {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0xD8];
    /* 00DC */ s32 unkDC;
    /* 00E0 */ s32 *unkE0;
    /* 00E4 */ s32 unkE4;
    /* 00E8 */ void *unkE8;
    /* 00EC */ void *unkEC;
    /* 00F0 */ s32 unkF0;
    /* 00F4 */ u8 unkF4;
} TeamName;
void *TeamName_Init(void *arg0, void *arg1, s32 arg2, u8 arg3) {
    Pane_Create(arg0);
    ((TeamName *)arg0)->vtable = ((u8 *)lbl_1_data_14F990);
    *(s32 *)((u8 *)&((TeamName *)arg0)->unkE8) = 0;
    *(s32 *)((u8 *)&((TeamName *)arg0)->unkEC) = 0;
    ((TeamName *)arg0)->unkF0 = arg2;
    ((TeamName *)arg0)->unkF4 = arg3;
    return arg0;
}

#pragma cplusplus on
extern "C" void *TeamName_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObj5BBA30 *obj = ((VObj5BBA30 *)((TeamName *)arg0)->unkE8);
        ((TeamName *)arg0)->vtable = ((u8 *)lbl_1_data_14F990);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            ((TeamName *)arg0)->unkE8 = 0;
        }
        obj = ((VObj5BBA30 *)((TeamName *)arg0)->unkEC);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            ((TeamName *)arg0)->unkEC = 0;
        }
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

#pragma dont_inline reset

#pragma cplusplus on
class VObj5BBB7C {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
};
extern "C" s32 TeamName_AddPicture(u8 *arg0);
#pragma cplusplus reset

void *TeamName_Create(void *arg0, s32 arg1, u8 arg2) {
    void *p = Memory_New(0x100);
    if (p != 0) {
        p = TeamName_Init(p, arg0, arg1, arg2);
    }
    if (p != 0) {
        Screen_AttachNode(p, arg0);
    }
    return p;
}

#pragma cplusplus on
#pragma opt_propagation off
#pragma cplusplus on
s32 lbl_1_data_14F898[2] = { FILE_season_team_name, 0x0 };
s32 lbl_1_data_14F8A0[32] = { 0x40001304, 0x40000a94, 0x40000adc, 0x40000b24, 0x40000b6c, 0x40000bb4, 0x40000bfc, 0x40000c44, 0x40000c8c, 0x40000cd4, 0x40000d1c, 0x40000d64, 0x40000dac, 0x40000df4, 0x40000e3c, 0x40000e84, 0x40000ecc, 0x40000f14, 0x40000f5c, 0x40000fa4, 0x40000fec, 0x40001034, 0x4000107c, 0x400010c4, 0x4000110c, 0x40001154, 0x4000119c, 0x400011e4, 0x4000122c, 0x40001274, 0x400012bc, 0x40001304 };
s32 head_5BBC9C_14F920 = 0x400017cc;
s32 lbl_1_data_14F924[23] = { 0x40000dac, 0x4000134c, 0x400012bc, 0x40001394, 0x400013dc, 0x4000122c, 0x40000e84, 0x40000d64, 0x40001424, 0x4000146c, 0x400014b4, 0x400014fc, 0x40001544, 0x4000158c, 0x400015d4, 0x4000161c, 0x40001664, 0x40000bb4, 0x400016ac, 0x400016f4, 0x4000173c, 0x40001784, 0x40001814 };
s32 lbl_1_data_14F980[4] = { 0x400419e0, 0x40041a20, 0x40041a60, 0x400419a0 };
#pragma dont_inline on
extern "C" void TeamName_ShowTeam(u8 *arg0, s32 arg1) {
    extern void Picture_LoadPalettes(void *, s32, void *);
    extern void TeamName_Show(void *, void *, s32, s32);
    extern s32 Team_GetLeague(void *);
    if (arg1 == 0x2B) {
        if (((TeamName *)arg0)->unkE8 != 0 || TeamName_AddPicture(arg0) != 0) {
            Picture_Load(((TeamName *)arg0)->unkE8, lbl_1_data_14F898[0], head_5BBC9C_14F920);
            ((TeamName *)arg0)->unkE4 = (s32)FileData_LoadPalette(lbl_1_data_14F898[0], lbl_1_data_14F980[3]);
            ((TeamName *)arg0)->unkE0 = (s32 *)(arg0 + OFFSET_OF(TeamName, unkE4));
            Picture_LoadPalettes(((TeamName *)arg0)->unkE8, lbl_1_data_14F898[0], (u8 *)&((TeamName *)arg0)->unkDC);
            (((VObj5BBB7C *)((TeamName *)arg0)->unkE8))->vf10(1);
            if (((VObj5BBB7C *)((TeamName *)arg0)->unkEC) != 0) {
                (((VObj5BBB7C *)((TeamName *)arg0)->unkEC))->vf10(0);
            }
        }
    } else {
        void *v = (void *)Season_GetShownTeam((s32)arg1, 1, 0);
        s32 w = Team_GetLeague((void *)arg1);
        TeamName_Show(arg0, v, w, Season_GetArrangeRecord((void *)arg1));
    }
}
#pragma dont_inline reset
#pragma cplusplus reset
#pragma opt_propagation reset
#pragma cplusplus reset
#pragma cplusplus on
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec5BBC9C;
extern "C" s32 TeamName_AddPicture(u8 *);
extern "C" void Picture_LoadPalettes(void *, s32, void *);
extern "C" void TeamName_SetAlign(u8 *, s32);
extern "C" s32 TeamName_AddText(u8 *);

static inline void Show5BBC9C(u8 *self) {
    (*(VObj5BBC9C **)(self + 0xE8))->vf10(1);
    if (*(VObj5BBC9C **)(self + 0xEC) != 0) {
        (*(VObj5BBC9C **)(self + 0xEC))->vf10(0);
    }
}

/* Shows a team's name on a screen: a picture for the clubs, written text for the Arrange teams. */
extern "C" void TeamName_Show(void *self_, void *id, s32 w, s32 x_) {
    u8 *self;
    s32 x;
    self = (u8 *)self_;
    x = x_;
    if (((s32 (*)(s32))Team_IsClub)((s32)id) != 0) {
        if (((TeamName *)self)->unkE8 != 0 || TeamName_AddPicture(self) != 0) {
            Picture_Load(((TeamName *)self)->unkE8, lbl_1_data_14F898[0], lbl_1_data_14F8A0[(s32)id]);
            if (((TeamName *)self)->unkF4 != 0) {
                ((TeamName *)self)->unkE4 = (s32)FileData_LoadPalette(lbl_1_data_14F898[0], lbl_1_data_14F980[3]);
                ((TeamName *)self)->unkE0 = (s32 *)(self + OFFSET_OF(TeamName, unkE4));
            } else {
                ((s32 *)self)[0x39] = (s32)FileData_LoadPalette(lbl_1_data_14F898[0], lbl_1_data_14F980[3]);
                ((s32 * *)&((TeamName *)self)->vtable)[0x38] = &((s32 *)self)[0x39];
            }
            Picture_LoadPalettes(((TeamName *)self)->unkE8, lbl_1_data_14F898[0], (u8 *)&((TeamName *)self)->unkDC);
            Show5BBC9C(self);
        }
    } else if (Team_IsExpansion((s32)id) != 0 || ((s32 (*)(s32))Team_IsArrange)((s32)id) != 0) {
        if (((TeamName *)self)->unkEC != 0 || TeamName_AddText(self) != 0) {
            Vec5BBC9C v;
            Math_ClearVec4(&v);
            NameText_SetColor(((TeamName *)self)->unkEC, 3);
            (((VObj5BBC9C *)((TeamName *)self)->unkEC))->vf40(x);
            TeamName_SetAlign(self, ((TeamName *)self)->unkF0);
            (((VObj5BBC9C *)((TeamName *)self)->unkEC))->vf10(1);
            if (((VObj5BBC9C *)((TeamName *)self)->unkE8) != 0) {
                (((VObj5BBC9C *)((TeamName *)self)->unkE8))->vf10(0);
            }
        }
    } else if (fn_1_7139DC((s32)id) != 0) {
        if (((TeamName *)self)->unkE8 != 0 || TeamName_AddPicture(self) != 0) {
            Picture_Load(((TeamName *)self)->unkE8, lbl_1_data_14F898[0], lbl_1_data_14F924[(u32)((s32)id - 0x7B)]);
            ((TeamName *)self)->unkE4 = (s32)FileData_LoadPalette(lbl_1_data_14F898[0], lbl_1_data_14F980[3]);
            ((TeamName *)self)->unkE0 = (s32 *)(self + OFFSET_OF(TeamName, unkE4));
            Picture_LoadPalettes(((TeamName *)self)->unkE8, lbl_1_data_14F898[0], (u8 *)&((TeamName *)self)->unkDC);
            Show5BBC9C(self);
        }
    } else if ((s32)id == 0x99) {
        if (((TeamName *)self)->unkE8 != 0 || TeamName_AddPicture(self) != 0) {
            Picture_Load(((TeamName *)self)->unkE8, lbl_1_data_14F898[0], lbl_1_data_14F8A0[0]);
            ((TeamName *)self)->unkE4 = (s32)FileData_LoadPalette(lbl_1_data_14F898[0], lbl_1_data_14F980[3]);
            ((TeamName *)self)->unkE0 = (s32 *)(self + OFFSET_OF(TeamName, unkE4));
            Picture_LoadPalettes(((TeamName *)self)->unkE8, lbl_1_data_14F898[0], (u8 *)&((TeamName *)self)->unkDC);
            Show5BBC9C(self);
        }
    }
}
#pragma cplusplus reset

void TeamName_SetAlign(u8 *arg0, s32 arg1) {
    f32 v = 0.0f;
    f32 one = 1.0f;
    ((TeamName *)arg0)->unkF0 = arg1;
    if (arg1 == 1) {
        v = 0.5f * (136.0f - (f32)NameText_GetWidth(((TeamName *)arg0)->unkEC));
    }
    TeamName_SetTextX(((TeamName *)arg0)->unkEC, v);
}

void TeamName_SetTextX(void *arg0, f32 arg1) {
    Pane_SetX(arg0, arg1);
}

#pragma cplusplus on
extern "C" s32 TeamName_AddPicture(u8 *arg0) {
    if (((TeamName *)arg0)->unkE8 != 0) {
        return 1;
    }
    VCls5BC0 *o = (VCls5BC0 *)Picture_AddEmpty();
    *(VCls5BC0 **)((u8 *)&((TeamName *)arg0)->unkE8) = o;
    o->vf10(0);
    ((TeamName *)arg0)->unkDC = 1;
    return 1;
}
#pragma cplusplus reset

s32 TeamName_AddText(u8 *arg0) {
    if (((TeamName *)arg0)->unkEC != 0) {
        return 1;
    }
    ((TeamName *)arg0)->unkEC = TeamNameText_CreateIn(arg0, 1, (u16)lbl_1_rodata_14CE8);
    fn_1_25CF0(((TeamName *)arg0)->unkEC, 0);
    return 1;
}

void TeamScoreList_Init(u32 *arg0) {
    arg0[0] = (u32)((u8 *)lbl_1_data_14FA60);
    arg0[1] = 1;
    arg0[2] = 2;
    arg0[3] = 3;
    arg0[4] = 0;
    arg0[5] = 0;
    arg0[6] = 0;
    arg0[7] = 0;
    arg0[8] = 0;
}

void *TeamScoreList_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_14FA60);
        TeamScoreList_Clear(arg0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

typedef struct TeamScoreList {
    /* 0000 */ void *vtable;
    /* 0004 */ s32 unk4;
    /* 0008 */ u8 pad8[0x8];
    /* 0010 */ s32 unk10;
    /* 0014 */ s32 unk14;
    /* 0018 */ void *unk18;
    /* 001C */ void *unk1C;
    /* 0020 */ s32 unk20;
} TeamScoreList;
void TeamScoreList_SetAllTeams(u8 *arg0, s32 arg1) {
    ((TeamScoreList *)arg0)->unk10 = 1;
    ((TeamScoreList *)arg0)->unk14 = arg1;
    TeamScoreList_Build(arg0);
}

void TeamScoreList_SetLeague(void *arg0, s32 arg1, s32 arg2) {
    TeamScoreList_SetScope(arg0, 2, arg1, 3, arg2);
}

void TeamScoreList_SortByKey(u8 *arg0, s32 arg1, s32 arg2) {
    extern void *TeamScoreList_SortNodes(void *, s32, s32, s32);
    TeamScoreList_CalcScores(arg0, arg1, -1);
    if (PlayerRanking_IsKeyLowerBetter(arg1)) {
        ((TeamScoreList *)arg0)->unk4 = arg2 != 0;
    } else {
        ((TeamScoreList *)arg0)->unk4 = arg2 == 0;
    }
    ((TeamScoreList *)arg0)->unk1C = TeamScoreList_SortNodes(((TeamScoreList *)arg0)->unk1C, *(s32 *)(arg0 + OFFSET_OF(TeamScoreList, unk4)), -1, 0);
}

void TeamScoreList_CalcScores(void *, s32, s32);
void TeamScoreList_SetScope(void *, s32, s32, s32, s32);
void TeamScoreList_Build(void *);
void *TeamScoreList_SortNodes(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    return TeamScoreList_MergeSort(arg0, arg1, arg2, arg3);
}

u32 *TeamScoreList_GetNode(u32 *arg0, u32 arg1) {
    u32 i = 0;
    u32 *node = (u32 *)arg0[7];
    if (arg1 == 0) {
        return node;
    }
    for (; i < arg1; i++) {
        node = (u32 *)node[2];
    }
    return node;
}

u8 TeamScoreList_GetCount(u32 *arg0) {
    return arg0[8];
}

void TeamScoreList_Clear(void *arg0) {
    if (((TeamScoreList *)arg0)->unk18 != 0) {
        Memory_DeleteArray(((TeamScoreList *)arg0)->unk18);
        ((TeamScoreList *)arg0)->unk18 = 0;
    }
    *(s32 *)&((TeamScoreList *)arg0)->unk1C = 0;
    ((TeamScoreList *)arg0)->unk20 = 0;
}
#pragma dont_inline on
#pragma cplusplus  on
class A5BC340 {
public:
    virtual void v0();
    virtual s32 v1();
};
class Obj5BD798Base;
extern "C" Obj5BD798Base *PlayerFilter_Get(void);
extern "C" int TeamScoreList_PassesFilter(void *, void *, void *);
extern "C" s32 Roster_CountPlayers(void *);
typedef struct N5BC340 {
    u16 id;
    s32 val;
    struct N5BC340 *next;
} N5BC340;
typedef struct S5BC340 {
    u8 pad[0x14];
    void *x14;
    N5BC340 *entries;
    N5BC340 *head;
    u32 count;
    s32 x24;
    s32 x28;
} S5BC340;
extern "C" u32 Roster_GetTeamSize(s32, s32);
extern "C" u32 Roster_GetPlayerIdAt(s32, s32, s32);
extern "C" s32 StatKind_GetSeasonValue(s32, u16);
extern "C" void TeamScoreList_CalcScores(void *self, s32 mode, s32 arg2) {
    s32 i;
    s32 v;
    u32 id;
    u32 n;
    u32 total;
    u32 cnt;
    u32 j;

    ((S5BC340 *)self)->x24 = mode;
    ((S5BC340 *)self)->x28 = arg2;
    ((S5BC340 *)self)->head = ((S5BC340 *)self)->entries;
    for (i = 0; i < ((S5BC340 *)self)->count; i++) {
        ((S5BC340 *)self)->entries[i].val = 0;
        if (((A5BC340 *)PlayerFilter_Get())->v1() != 0) {
            n = Roster_GetTeamSize(((S5BC340 *)self)->entries[i].id, 0x2C);
        } else {
            n = ((u32 (*)(s32))Roster_CountPlayers)(((S5BC340 *)self)->entries[i].id);
        }
        total = 0;
        cnt = 0;
        for (j = 0; j < n; j++) {
            if (((A5BC340 *)PlayerFilter_Get())->v1() != 0) {
                id = ((u32 (*)(s32, s32, s32))fn_1_107A00)(((S5BC340 *)self)->entries[i].id, j, 0x2C);
            } else {
                id = Roster_GetPlayerIdAt(((S5BC340 *)self)->entries[i].id, j, 1);
            }
            if (mode == 0) {
                v = StatKind_GetSeasonValue(((S5BC340 *)self)->x28, id);
            } else {
                v = Player_GetValueByKey(((S5BC340 *)self)->x24, (u16)id);
            }
            if (((s32 (*)(void *, void *, u16))TeamScoreList_PassesFilter)(self, ((S5BC340 *)self)->x14, id) != 0) {
                total += v;
                cnt++;
            }
        }
        if (cnt != 0) {
            if (((S5BC340 *)self)->x24 == 3) {
                ((S5BC340 *)self)->entries[i].val = total;
            } else {
                ((S5BC340 *)self)->entries[i].val = total * 10 / cnt;
            }
        } else {
            ((S5BC340 *)self)->entries[i].val = 0;
        }
        if (i != 0) {
            ((S5BC340 *)self)->entries[i - 1].next = &((S5BC340 *)self)->entries[i];
        }
        ((S5BC340 *)self)->entries[i].next = 0;
    }
}
#pragma cplusplus reset
#pragma dont_inline reset

unsigned char PlayerTable_GetBattingSide(void *arg0);
int PlayerTable_CanBatRight(void *arg0) {
    return PlayerTable_GetBattingSide(arg0) != 1;
}

int PlayerTable_CanBatLeft(void *arg0) {
    return PlayerTable_GetBattingSide(arg0) != 0;
}

unsigned char PlayerTable_GetThrowingHand(void *arg0);
int PlayerTable_CanThrowRight(void *arg0) {
    return PlayerTable_GetThrowingHand(arg0) != 1;
}

int PlayerTable_CanThrowLeft(void *arg0) {
    return PlayerTable_GetThrowingHand(arg0) != 0;
}

extern s32 (*gTeamScoreFilters[9][2])(void *);
#pragma use_lmw_stmw on
int TeamScoreList_PassesFilter(void *arg0, void *arg1, void *arg2) {
    int result = 1;
    int i;
    for (i = 0; i < 2; i++) {
        s32 (*fn)(void *) = gTeamScoreFilters[((TeamScoreList *)arg0)->unk14][i];
        if (fn == 0) {
            break;
        }
        if (fn(arg2) == 0) {
            result = 0;
            break;
        }
    }
    return result;
}
#pragma use_lmw_stmw reset

#pragma cplusplus on
class Obj5BD798Base {
public:
    virtual void vf08();
    virtual int vf0C();
};
extern "C" void TeamScoreList_FillSeasonTeams(void *);
extern "C" void TeamScoreList_FillLeagueModeTeams(void *);
#pragma dont_inline on
extern "C" void TeamScoreList_Build(void *arg0) {
    TeamScoreList_Clear(arg0);
    if (PlayerFilter_Get()->vf0C()) {
        TeamScoreList_FillSeasonTeams(arg0);
    } else if (Match_IsLeagueMode()) {
        TeamScoreList_FillLeagueModeTeams(arg0);
    }
}
#pragma dont_inline reset
#pragma cplusplus reset
#pragma dont_inline on
typedef struct N5BC6C8 {
    u16 id;
    s32 val;
    struct N5BC6C8 *next;
} N5BC6C8;
typedef struct S5BC6C8 {
    u8 pad0[8];
    s32 a;
    s32 b;
    s32 mode;
    s32 pad14;
    N5BC6C8 *entries;
    N5BC6C8 *head;
    u32 count;
} S5BC6C8;
void TeamIdList_Destroy(void *, s32);
void Season_CollectTeams(void *, s32);
void Season_CollectLeagueTeams(void *, s32);
void Season_CollectDivisionTeams(void *, void *, s32);
void *memset(void *, int, unsigned long);
void TeamScoreList_FillSeasonTeams(void * self_) {
    S5BC6C8 * self = (S5BC6C8 *)self_;
    u8 obj[0x128];
    s32 i;

    TeamIdList_Create(obj);
    switch (self->mode) {
    case 1:
        Season_CollectTeams(obj, 0);
        break;
    case 2:
        Season_CollectLeagueTeams(obj, self->a);
        break;
    case 3:
        Season_CollectDivisionTeams(obj, (void *)self->a, self->b);
        break;
    }
    self->count = TeamIdList_GetCount(obj);
    self->entries = Memory_NewArray(self->count * sizeof(N5BC6C8));
    memset(self->entries, 0, self->count * sizeof(N5BC6C8));
    self->head = self->entries;
    for (i = 0; i < self->count; i++) {
        self->entries[i].id = *fn_1_476F74(obj, i);
        self->entries[i].val = 0;
        if (i != 0) {
            self->entries[i - 1].next = &self->entries[i];
        }
    }
    TeamIdList_Destroy(obj, -1);
}
#pragma dont_inline reset

void TeamScoreList_FillLeagueModeTeams(void *self) {
    u32 *arg0 = (u32 *)self;
    char *p;
    u32 off;
    u32 i;
    arg0[8] = League_GetTeamCount();
    arg0[6] = (u32)Memory_NewArray(arg0[8] * 12);
    memset((void *)arg0[6], 0, arg0[8] * 12);
    arg0[7] = arg0[6];
    i = 0;
    off = 0;
    for (; i < arg0[8]; i++) {
        *(u16 *)((char *)arg0[6] + off) = i;
        p = (char *)arg0[6] + off;
        *(u32 *)(p + 4) = 0;
        if (i != 0) {
            p = (char *)arg0[6] + off;
            *(char **)(p - 4) = p;
        }
        off += 12;
    }
}

void TeamScoreList_SetScope(void *self, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 *a = (s32 *)self;
    a[5] = arg4;
    if (a[4] != arg1 || a[2] != arg2 || a[3] != arg3) {
        a[4] = arg1;
        a[2] = arg2;
        a[3] = arg3;
        TeamScoreList_Build(a);
    }
}

extern void *lbl_1_data_14FAA0[];
extern u8 Season_CountLeagueTeams(int);
extern void TeamRanking_Fill(void *);

#pragma dont_inline reset
#pragma cplusplus reset

extern void TeamRanking_Fill(void *);
#pragma cplusplus on
extern "C" void *TeamRanking_Init(void *arg0) {
    u8 *p = (u8 *)arg0;
    *(void **)p = ((u8 *)lbl_1_data_14FAA0);
    if (PlayerFilter_Get()->vf0C() != 0) {
        p[4] = Season_CountLeagueTeams(0);
        p[5] = Season_CountLeagueTeams(1);
    } else {
        p[4] = League_GetTeamCount();
        p[5] = 0;
    }
    TeamRanking_Fill(p);
    return p;
}

#pragma dont_inline on
u8 TeamRanking_GetPlace(u8 *arg0, s32 arg1, s32 arg2) {
    struct E {
        u16 a;
        u16 pad;
        u32 b;
        u32 c;
    };
    E *tbl = (E *)TeamRanking_GetRow(arg0, arg1, arg2);
    u8 res = 0;
    u8 idx = TeamRanking_GetLeagueIndex(arg0, (void *)arg2);
    u8 *p = arg0 + idx;
    u32 i;
    for (i = 1; i < p[4]; i++) {
        if (arg2 == tbl[i - 1].a) {
            break;
        }
        if (tbl[i - 1].b != tbl[i].b) {
            res = i + 1;
        }
    }
    return res + 1;
}
#pragma dont_inline reset

#pragma cplusplus reset

#pragma dont_inline on
int TeamRanking_IsFirst(void *arg0, s32 arg1, s32 arg2) {
    extern u8 TeamRanking_GetPlace();
    return TeamRanking_GetPlace(arg0) == 1;
}
#pragma dont_inline reset

s32 TeamRanking_IsNearTop(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (Match_IsLeagueMode() != 0 && arg3 != 0) {
        return TeamRanking_IsFirst(arg0, arg1, arg2);
    }
    return TeamRanking_GetPlace(arg0, arg1, arg2) <= 3;
}

#pragma dont_inline on
#pragma function_align 4
#pragma use_lmw_stmw on
extern s32 gFielderNeedCategories[8];
extern s32 gPitcherNeedCategories[4];
s32 TeamRanking_IsAboveAverage(u8 *arg0, s32 arg1, s32 arg2) {
    struct {
        u16 a;
        u16 pad;
        u32 b;
        u32 c;
    } *tbl = (void *)TeamRanking_GetRow(arg0, arg1, arg2);
    u32 sum = 0;
    u8 idx = 0;
    u8 k = TeamRanking_GetLeagueIndex(arg0, (void *)arg2);
    u8 *p = arg0 + k;
    u32 n = p[4];
    u32 i;
    for (i = 0; i < n; i++) {
        sum += tbl[i].b;
        if (arg2 == tbl[i].a) {
            idx = i;
        }
    }
    return tbl[idx].b >= sum / n;
}
#pragma use_lmw_stmw reset
s32 TeamRanking_IsLast(void *arg0, s32 arg1, s32 arg2) {
    u32 x = (u8)TeamRanking_GetLastPlace(arg0, arg1, arg2);
    return !(x - (u8)TeamRanking_GetPlace(arg0, arg1, arg2));
}
#pragma dont_inline reset

extern s32 TeamRanking_IsLast(void *, s32, s32);
s32 TeamRanking_IsNearBottom(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s8 diff;
    if (Match_IsLeagueMode() != 0 && arg3 != 0) {
        return TeamRanking_IsLast(arg0, arg1, arg2);
    }
    diff = TeamRanking_GetLastPlace(arg0, arg1, arg2) - 3;
    if (diff < 0) {
        return 0;
    }
    return TeamRanking_GetPlace(arg0, arg1, arg2) > diff;
}

#pragma dont_inline on
#pragma function_align 4
u8 TeamRanking_GetLastPlace(u8 *arg0, s32 arg1, s32 arg2) {
    struct {
        u32 a;
        u32 b;
        u32 c;
    } *tbl = (void *)TeamRanking_GetRow(arg0, arg1, arg2);
    u8 res = 0;
    u8 idx = TeamRanking_GetLeagueIndex(arg0, (void *)arg2);
    u8 *p = arg0 + idx;
    u32 i;
    for (i = 1; i < p[4]; i++) {
        if (tbl[i - 1].b != tbl[i].b) {
            res = i + 1;
        }
    }
    return res + 1;
}
#pragma function_align reset
#pragma dont_inline reset

u8 TeamRanking_CountPlacesToLast(void *arg0, s32 arg1, s32 arg2) {
    u8 x = TeamRanking_GetLastPlace(arg0, arg1, arg2);
    return x - TeamRanking_GetPlace(arg0, arg1, arg2);
}

void *TeamRanking_GetValue(u8 *arg0, s32 arg1, s32 arg2) {
    u8 *tbl = TeamRanking_GetRow(arg0, arg1, arg2);
    u8 idx = TeamRanking_GetLeagueIndex(arg0, (void *)arg2);
    u8 *p = arg0 + idx;
    u32 i;
    for (i = 0; i < p[4]; i++) {
        if (arg2 == *(u16 *)(tbl + i * 12)) {
            return *(void **)(tbl + i * 12 + 4);
        }
    }
    return 0;
}

#pragma dont_inline on
#pragma use_lmw_stmw on
void TeamRanking_PickWeakerCategory(u8 *arg0, s32 arg1, s32 arg2, s32 *arg3, s32 arg4) {
    void TeamRankSummary_Clear(u8 *);
    void TeamRankSummary_Set(u8 *, u8, u8, u8, u8, u8);
    s32 TeamRanking_CompareSummaries(void *, u8 *, u8 *, s32 *);
    u8 a[5];
    u8 b[5];
    s32 res;

    TeamRankSummary_Clear(a);
    TeamRankSummary_Clear(b);
    ((void (*)(u8 *, u8, u8, s32, s32, s32))TeamRankSummary_Set)(a, TeamRanking_GetPlace(arg0, arg1, arg4), TeamRanking_CountPlacesToLast(arg0, arg1, arg4), TeamRanking_IsAboveAverage(arg0, arg1, arg4), TeamRanking_IsNearTop(arg0, arg1, arg4, 0), TeamRanking_IsNearBottom(arg0, arg1, arg4, 0));
    ((void (*)(u8 *, u8, u8, s32, s32, s32))TeamRankSummary_Set)(b, TeamRanking_GetPlace(arg0, arg2, arg4), TeamRanking_CountPlacesToLast(arg0, arg2, arg4), TeamRanking_IsAboveAverage(arg0, arg2, arg4), TeamRanking_IsNearTop(arg0, arg2, arg4, 0), TeamRanking_IsNearBottom(arg0, arg2, arg4, 0));
    if (TeamRanking_CompareSummaries(arg0, a, b, &res) == 1) {
        if (res != 0) {
            arg1 = arg2;
        }
        *arg3 = arg1;
    }
}
#pragma use_lmw_stmw reset
#pragma dont_inline reset

void TeamRankSummary_Clear(u8 *arg0) {
    arg0[0] = 0;
    arg0[1] = 0;
    arg0[2] = 0;
    arg0[3] = 0;
    arg0[4] = 0;
}

void TeamRankSummary_Set(u8 *arg0, u8 a, u8 b, u8 c, u8 d, u8 e) {
    arg0[0] = a;
    arg0[1] = b;
    arg0[2] = c;
    arg0[3] = d;
    arg0[4] = e;
}

void *TeamRanking_GetCategoryKey(void *arg0, s32 arg1);
#pragma dont_inline on
#pragma function_align 4
#pragma use_lmw_stmw on
void *TeamRanking_PickFielderNeed(void *arg0, s32 arg1) {
    s32 list[9];
    u8 count;
    u32 i;
    u32 j;
    count = 0;
    for (i = 0; i < 8; i++) {
        if (TeamRanking_IsNearBottom(arg0, gFielderNeedCategories[i], arg1, 0) != 0) {
            list[count++] = gFielderNeedCategories[i];
        }
    }
    if (count < 4) {
        for (j = 0; j < 8; j++) {
            if (TeamRanking_IsAboveAverage(arg0, gFielderNeedCategories[j], arg1) == 0 && TeamRanking_IsNearBottom(arg0, gFielderNeedCategories[j], arg1, 0) == 0) {
                list[count++] = gFielderNeedCategories[j];
            }
        }
    }
    list[count++] = 9;
    return TeamRanking_GetCategoryKey(arg0, list[Random_GetIntRange(0, count - 1)]);
}

#pragma dont_inline on
void *TeamRanking_PickPitcherNeed(u8 *arg0, s32 arg1) {
    s32 list[8];
    u8 count;
    u32 i;
    u32 j;
    count = 0;
    for (i = 0; i < 4; i++) {
        if (TeamRanking_IsNearBottom(arg0, gPitcherNeedCategories[i], arg1, 0) != 0) {
            list[count++] = gPitcherNeedCategories[i];
        }
    }
    if (count < 2) {
        for (j = 0; j < 4; j++) {
            if (TeamRanking_IsAboveAverage(arg0, gPitcherNeedCategories[j], arg1) == 0 && TeamRanking_IsNearBottom(arg0, gPitcherNeedCategories[j], arg1, 0) == 0) {
                list[count++] = gPitcherNeedCategories[j];
            }
        }
    }
    list[count++] = 10;
    return TeamRanking_GetCategoryKey(arg0, list[Random_GetIntRange(0, count - 1)]);
}
#pragma dont_inline reset

#pragma use_lmw_stmw reset
#pragma function_align reset
#pragma dont_inline reset

extern const u32 gTeamRankingFilters[];
extern const u32 gTeamRankingKeys[];
void TeamRanking_Clear(u8 *arg0);
void TeamRanking_FillCategory(void *arg0, void *arg1, u8 *arg2, s32 arg3, s32 arg4, s32 arg5);
#pragma dont_inline on
#pragma cplusplus on
extern "C" void TeamRanking_Fill(void *p) {
    u32 buf[11];
    u32 k;
    u32 j;
    u8 *arg0 = (u8 *)p;
    TeamRanking_Clear(arg0);
    TeamScoreList_Init(buf);
    u32 count = PlayerFilter_Get()->vf0C() ? 2 : 1;
    for (k = 0; k < count; k++) {
        for (j = 0; j < 18; j++) {
            TeamRanking_FillCategory(arg0, buf, arg0 + 8 + k * 0x11b8 + j * 0xfc, gTeamRankingKeys[j], gTeamRankingFilters[j], k != 0);
        }
    }
    TeamScoreList_Destroy(buf, -1);
}
#pragma cplusplus reset
#pragma dont_inline reset

void TeamRanking_Clear(u8 *arg0) {
    Memory_Clear(arg0 + 8, 0x2370);
}

void TeamRanking_SetListScope(void *arg0, void *arg1, s32 arg2, s32 arg3);
void TeamRanking_CopyList(void *arg0, void *arg1, u8 *arg2);
#pragma dont_inline on
void TeamRanking_FillCategory(void *arg0, void *arg1, u8 *arg2, s32 arg3, s32 arg4, s32 arg5) {
    TeamRanking_SetListScope(arg0, arg1, arg4, arg5);
    TeamScoreList_SortByKey(arg1, arg3, 0);
    TeamRanking_CopyList(arg0, arg1, arg2);
}

#pragma cplusplus on
extern "C" void TeamRanking_SetListScope(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    if (PlayerFilter_Get()->vf0C()) {
        TeamScoreList_SetLeague(arg1, arg3, arg2);
    } else {
        TeamScoreList_SetAllTeams((u8 *)arg1, arg2);
    }
}
#pragma cplusplus reset

void TeamRanking_CopyList(void *arg0, void *arg1, u8 *arg2) {
    u32 n = TeamScoreList_GetCount(arg1);
    u32 i;
    for (i = 0; i < n; i++) {
        u32 *node = TeamScoreList_GetNode(arg1, (u8)i);
        *(u16 *)arg2 = *(u16 *)node;
        *(u32 *)(arg2 + 4) = node[1];
        arg2 += 12;
    }
}

#pragma cplusplus on
extern "C" u8 *TeamRanking_GetRow(u8 *arg0, s32 arg1, s32 arg2) {
    extern s32 Team_GetLeague(void *);
    struct S {
        u8 pad[8];
        u8 data[2][18][0xFC];
    };
    return ((S *)arg0)->data[PlayerFilter_Get()->vf0C() ? Team_GetLeague((void *)arg2) : 0][arg1];
}
#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus on
extern "C" s32 TeamRanking_CompareSummaries(void *self, u8 *a, u8 *b, s32 *out) {
    s32 ret = 0;
    s32 f1 = 0;
    s32 f2 = 0;
    if (a[2] && b[2]) {
        if (PlayerFilter_Get()->vf0C()) {
            if (a[3] && b[3]) {
                ret = 0;
            } else if (a[3] && !b[3]) {
                *out = 1;
                ret = 1;
            } else if (!a[3] && b[3]) {
                *out = 0;
                ret = 1;
            } else {
                f1 = 1;
            }
        } else {
            f1 = 1;
        }
    } else if (a[2] && !b[2]) {
        *out = 1;
        ret = 1;
    } else if (!a[2] && b[2]) {
        *out = 0;
        ret = 1;
    } else if (PlayerFilter_Get()->vf0C()) {
        if (a[4] && b[4]) {
            ret = 2;
        } else if (a[4] && !b[4]) {
            *out = 0;
            ret = 1;
        } else if (!a[4] && b[4]) {
            *out = 1;
            ret = 1;
        } else {
            f2 = 1;
        }
    } else {
        f2 = 1;
    }
    if (f1) {
        if (a[0] < b[0]) {
            *out = 1;
            ret = 1;
        } else if (a[0] > b[0]) {
            *out = 0;
            ret = 1;
        } else {
            f2 = 1;
        }
    }
    if (f2) {
        if (a[1] > b[1]) {
            *out = 1;
            ret = 1;
        } else if (a[1] < b[1]) {
            *out = 0;
            ret = 1;
        } else {
            ret = 2;
        }
    }
    return ret;
}
#pragma cplusplus reset

extern void * const gTeamNeedKeys[];
void *TeamRanking_GetCategoryKey(void *arg0, s32 arg1) {
    return gTeamNeedKeys[arg1];
}

typedef struct Unk5BD834 {
    u32 a : 10;
    u32 b : 10;
    u32 pad : 12;
} Unk5BD834;

typedef struct Unk5BE288 {
    u32 unk[5];
    u32 pad14 : 20;
    u32 a : 10;
    u32 pad16 : 2;
    u32 b : 10;
    u32 pad18 : 22;
} Unk5BE288;

typedef struct Unk5BE018 {
    u32 unk0;
    u32 unk4;
    u32 unk8;
    u32 pad_c : 20;
    u32 a : 10;
    u32 pad_c2 : 2;
    u32 b : 10;
    u32 pad_10 : 22;
} Unk5BE018;

typedef struct Unk5BE1B8 {
    u32 pad[5];
    u32 a : 10;
    u32 b : 10;
    u32 pad14 : 12;
} Unk5BE1B8;

typedef struct Unk5BE0E8 {
    u32 unk0;
    u32 unk4;
    u32 unk8;
    u32 unkC;
    u32 pad10 : 10;
    u32 a : 10;
    u32 b : 10;
    u32 pad10b : 2;
} Unk5BE0E8;

#pragma cplusplus on
extern "C" u8 TeamRanking_GetLeagueIndex(void *arg0, void *arg1) {
    Obj5BD798Base *o = PlayerFilter_Get();
    extern s32 Team_GetLeague(void *);
    return o->vf0C() ? Team_GetLeague(arg1) : 0;
}
#pragma cplusplus reset

typedef struct Unk5BDAE4 {
    u32 pad[6];
    u32 a : 10;
    u32 b : 10;
    u32 c : 12;
} Unk5BDAE4;

typedef struct Unk5BDD5C {
    u32 pad0[2];
    u32 pad8a : 10;
    u32 w8 : 10;
    u32 pad8b : 12;
    u32 pad1[3];
    u32 a : 10;
    u32 b : 10;
    s32 s : 10;
    u32 x : 2;
} Unk5BDD5C;

extern s32 Stats_CalcRate(s32, s32);

extern void *Stats_CalcRateFloat(u32, u32);

u32 TeamRecord_Get(s32 arg0) {
    return gTeamRecords + gTeamRecordSize[0] * arg0;
}

u32 TeamRecord_GetGamesPlayed(s32 arg0) {
    TeamRecord *p = (TeamRecord *)(gTeamRecords + gTeamRecordSize[0] * arg0);
    return p->wins + p->losses;
}

void TeamRecord_AddWin(s32 arg0) {
    TeamRecord *p = (TeamRecord *)(gTeamRecords + gTeamRecordSize[0] * arg0);
    s32 n = p->wins + 1;
    p->wins = (n < 999) ? n : 999;
}

s32 TeamRecord_GetWins(void *arg0_) {
    s32 arg0 = (s32)arg0_;
    TeamRecord *p = (TeamRecord *)(gTeamRecords + gTeamRecordSize[0] * arg0);
    return p->wins;
}

void TeamRecord_AddLoss(s32 arg0) {
    TeamRecord *p = (TeamRecord *)(gTeamRecords + gTeamRecordSize[0] * arg0);
    s32 n = p->losses + 1;
    p->losses = (n < 999) ? n : 999;
}

u32 TeamRecord_GetLosses(s32 arg0) {
    TeamRecord *p = (TeamRecord *)(gTeamRecords + gTeamRecordSize[0] * arg0);
    return p->losses;
}

void *TeamRecord_GetWinRate(s32 arg0) {
    TeamRecord *p = (TeamRecord *)(gTeamRecords + gTeamRecordSize[0] * arg0);
    return (void *)Stats_CalcRate((u32)p->wins, (u32)(p->wins + p->losses));
}

void *TeamRecord_GetWinRateFloat(s32 arg0) {
    TeamRecord *p = (TeamRecord *)(gTeamRecords + gTeamRecordSize[0] * arg0);
    return Stats_CalcRateFloat(p->wins, p->wins + p->losses);
}

void TeamRecord_AddHomeWin(void *arg0_) {
    s32 arg0 = (s32)arg0_;
    TeamRecord *p = (TeamRecord *)(gTeamRecords + gTeamRecordSize[0] * arg0);
    s32 n = p->homeWins + 1;
    p->homeWins = (n < 999) ? n : 999;
}

u32 TeamRecord_GetHomeWins(s32 arg0) {
    TeamRecord *p = (TeamRecord *)(gTeamRecords + gTeamRecordSize[0] * arg0);
    return p->homeWins;
}

void TeamRecord_AddHomeLoss(void *arg0_) {
    s32 arg0 = (s32)arg0_;
    TeamRecord *p = (TeamRecord *)(gTeamRecords + gTeamRecordSize[0] * arg0);
    s32 n = p->homeLosses + 1;
    p->homeLosses = (n < 999) ? n : 999;
}

s32 TeamRecord_GetHomeLosses(void *arg0_) {
    s32 arg0 = (s32)arg0_;
    TeamRecord *p = (TeamRecord *)(gTeamRecords + gTeamRecordSize[0] * arg0);
    return p->homeLosses;
}

void TeamRecord_AddRoadWin(void *arg0_) {
    s32 arg0 = (s32)arg0_;
    TeamRecord *p = (TeamRecord *)(gTeamRecords + gTeamRecordSize[0] * arg0);
    s32 n = p->roadWins + 1;
    p->roadWins = (n < 999) ? n : 999;
}

u32 TeamRecord_GetRoadWins(s32 arg0) {
    TeamRecord *p = (TeamRecord *)(gTeamRecords + gTeamRecordSize[0] * arg0);
    return p->roadWins;
}

void TeamRecord_AddRoadLoss(void *arg0_) {
    s32 arg0 = (s32)arg0_;
    TeamRecord *p = (TeamRecord *)(gTeamRecords + gTeamRecordSize[0] * arg0);
    s32 n = p->roadLosses + 1;
    p->roadLosses = (n < 999) ? n : 999;
}

s32 TeamRecord_GetRoadLosses(void *arg0_) {
    s32 arg0 = (s32)arg0_;
    TeamRecord *p = (TeamRecord *)(gTeamRecords + gTeamRecordSize[0] * arg0);
    return p->roadLosses;
}

void TeamRecord_LogWin(s32 arg0) {
    TeamRecord *p = (TeamRecord *)(gTeamRecords + gTeamRecordSize[0] * arg0);
    p->last10 = p->last10 * 2;
    p->last10 = p->last10 + 1;
}

s32 TeamRecord_CountLast10Wins(void *arg0_) {
    s32 arg0 = (s32)arg0_;
    u32 i;
    s32 cnt = 0;
    TeamRecord *p = (TeamRecord *)(gTeamRecords + gTeamRecordSize[0] * arg0);
    TeamRecord *q = (TeamRecord *)p;
    s32 t = q->wins + q->losses;
    u32 n = t < 10 ? t : 10;
    for (i = 0; i < n; i++) {
        if (p->last10 & (1 << i)) cnt++;
    }
    return cnt;
}

void TeamRecord_LogLoss(s32 arg0) {
    TeamRecord *p = (TeamRecord *)(gTeamRecords + gTeamRecordSize[0] * arg0);
    p->last10 = p->last10 * 2;
}

s32 TeamRecord_CountLast10Losses(void *arg0_) {
    s32 arg0 = (s32)arg0_;
    u32 i;
    s32 cnt = 0;
    TeamRecord *p = (TeamRecord *)(gTeamRecords + gTeamRecordSize[0] * arg0);
    TeamRecord *q = (TeamRecord *)p;
    s32 t = q->wins + q->losses;
    s32 n = t < 10 ? t : 10;
    for (i = 0; i < n; i++) {
        if (!(p->last10 & (1 << i))) cnt++;
    }
    return cnt;
}

void TeamRecord_ClearStreak(s32 arg0) {
    TeamRecord *p = (TeamRecord *)(gTeamRecords + gTeamRecordSize[0] * arg0);
    p->streak = 0;
}

void TeamRecord_ExtendWinStreak(s32 arg0) {
    TeamRecord *p = (TeamRecord *)(gTeamRecords + gTeamRecordSize[0] * arg0);
    if (p->streak < 0) {
        s32 neg = -p->streak;
        if (p->longestLossStreak < neg) {
            p->longestLossStreak = neg;
        }
        p->streak = 0;
    }
    p->streak = (p->streak + 1 < 999) ? p->streak + 1 : 999;
}

void TeamRecord_ExtendLossStreak(s32 arg0) {
    TeamRecord *p = (TeamRecord *)(gTeamRecords + gTeamRecordSize[0] * arg0);
    if (p->streak > 0) {
        if (p->longestWinStreak < p->streak) {
            p->longestWinStreak = p->streak;
        }
        p->streak = 0;
    }
    p->streak = (p->streak - 1 > -999) ? p->streak - 1 : -999;
}

s32 TeamRecord_GetStreak(s32 arg0) {
    TeamRecord *p = (TeamRecord *)(gTeamRecords + gTeamRecordSize[0] * arg0);
    return p->streak;
}

s32 TeamRecord_GetWinStreak(void *arg0_) {
    s32 arg0 = (s32)arg0_;
    s32 v = TeamRecord_GetStreak(arg0);
    if (v < 2) {
        v = 0;
    }
    return v;
}

u32 TeamRecord_GetLossStreak(void *arg0_) {
    s32 arg0 = (s32)arg0_;
    TeamRecord *p = (TeamRecord *)(gTeamRecords + gTeamRecordSize[0] * arg0);
    s32 v = p->streak;
    if (v <= -2) {
        v = -v;
        return v;
    } else {
        return 0;
    }
}

s32 TeamRecord_IsOnWinStreak(s32 arg0) {
    TeamRecord *p = (TeamRecord *)(gTeamRecords + gTeamRecordSize[0] * arg0);
    return p->streak >= 2;
}

s32 TeamRecord_IsOnLossStreak(s32 arg0) {
    TeamRecord *p = (TeamRecord *)(gTeamRecords + gTeamRecordSize[0] * arg0);
    return p->streak <= -2;
}

void TeamRecord_UpdateLongestWinStreak(s32 arg0) {
    TeamRecord *p = (TeamRecord *)(gTeamRecords + gTeamRecordSize[0] * arg0);
    p->longestWinStreak = (p->streak > (s32)p->longestWinStreak) ? p->streak : p->longestWinStreak;
}

s32 TeamRecord_GetLongestWinStreak(void *arg0_) {
    s32 arg0 = (s32)arg0_;
    TeamRecord *p = (TeamRecord *)(gTeamRecords + gTeamRecordSize[0] * arg0);
    return p->longestWinStreak;
}

void TeamRecord_UpdateLongestLossStreak(s32 arg0) {
    TeamRecord *p = (TeamRecord *)(gTeamRecords + gTeamRecordSize[0] * arg0);
    p->longestLossStreak = (-p->streak > (s32)p->longestLossStreak) ? -p->streak : p->longestLossStreak;
}

s32 TeamRecord_GetLongestLossStreak(void *arg0_) {
    s32 arg0 = (s32)arg0_;
    TeamRecord *p = (TeamRecord *)(gTeamRecords + gTeamRecordSize[0] * arg0);
    return p->longestLossStreak;
}

void TeamRecord_AddScoredFirstWin(s32 arg0) {
    TeamRecord *p = (TeamRecord *)(gTeamRecords + gTeamRecordSize[0] * arg0);
    s32 n = p->scoredFirstWins + 1;
    p->scoredFirstWins = (n < 999) ? n : 999;
}

s32 TeamRecord_GetScoredFirstWins(void *arg0_) {
    s32 arg0 = (s32)arg0_;
    TeamRecord *p = (TeamRecord *)(gTeamRecords + gTeamRecordSize[0] * arg0);
    return p->scoredFirstWins;
}

void TeamRecord_AddComebackWin(s32 arg0) {
    TeamRecord *p = (TeamRecord *)(gTeamRecords + gTeamRecordSize[0] * arg0);
    s32 n = p->comebackWins + 1;
    p->comebackWins = (n < 999) ? n : 999;
}

u32 TeamRecord_GetComebackWins(void *arg0_) {
    s32 arg0 = (s32)arg0_;
    TeamRecord *p = (TeamRecord *)(gTeamRecords + gTeamRecordSize[0] * arg0);
    return p->comebackWins;
}

void TeamRecord_AddComebackLoss(s32 arg0) {
    TeamRecord *p = (TeamRecord *)(gTeamRecords + gTeamRecordSize[0] * arg0);
    s32 n = p->comebackLosses + 1;
    p->comebackLosses = (n < 999) ? n : 999;
}

u32 TeamRecord_GetComebackLosses(void *arg0_) {
    s32 arg0 = (s32)arg0_;
    TeamRecord *p = (TeamRecord *)(gTeamRecords + gTeamRecordSize[0] * arg0);
    return p->comebackLosses;
}

void TeamRecord_AddWalkOffWin(s32 arg0) {
    TeamRecord *p = (TeamRecord *)(gTeamRecords + gTeamRecordSize[0] * arg0);
    s32 n = p->walkOffWins + 1;
    p->walkOffWins = (n < 999) ? n : 999;
}

u32 TeamRecord_GetWalkOffWins(void *arg0_) {
    s32 arg0 = (s32)arg0_;
    TeamRecord *p = (TeamRecord *)(gTeamRecords + gTeamRecordSize[0] * arg0);
    return p->walkOffWins;
}

void TeamRecord_AddWalkOffLoss(s32 arg0) {
    TeamRecord *p = (TeamRecord *)(gTeamRecords + gTeamRecordSize[0] * arg0);
    s32 n = p->walkOffLosses + 1;
    p->walkOffLosses = (n < 999) ? n : 999;
}

u32 TeamRecord_GetWalkOffLosses(void *arg0_) {
    s32 arg0 = (s32)arg0_;
    TeamRecord *p = (TeamRecord *)(gTeamRecords + gTeamRecordSize[0] * arg0);
    return p->walkOffLosses;
}

void TeamRecord_AddShutoutWin(s32 arg0) {
    TeamRecord *p = (TeamRecord *)(gTeamRecords + gTeamRecordSize[0] * arg0);
    s32 n = p->shutoutWins + 1;
    p->shutoutWins = (n < 999) ? n : 999;
}

s32 TeamRecord_GetShutoutWins(void *arg0_) {
    s32 arg0 = (s32)arg0_;
    TeamRecord *p = (TeamRecord *)(gTeamRecords + gTeamRecordSize[0] * arg0);
    return p->shutoutWins;
}

void TeamRecord_AddOneRunWin(s32 arg0) {
    TeamRecord *p = (TeamRecord *)(gTeamRecords + gTeamRecordSize[0] * arg0);
    s32 n = p->oneRunWins + 1;
    p->oneRunWins = (n < 999) ? n : 999;
}

s32 TeamRecord_GetOneRunWins(void *arg0_) {
    s32 arg0 = (s32)arg0_;
    TeamRecord *p = (TeamRecord *)(gTeamRecords + gTeamRecordSize[0] * arg0);
    return p->oneRunWins;
}

void TeamRecord_AddOneRunLoss(s32 arg0) {
    TeamRecord *p = (TeamRecord *)(gTeamRecords + gTeamRecordSize[0] * arg0);
    s32 n = p->oneRunLosses + 1;
    p->oneRunLosses = (n < 999) ? n : 999;
}

s32 TeamRecord_GetOneRunLosses(void *arg0_) {
    s32 arg0 = (s32)arg0_;
    TeamRecord *p = (TeamRecord *)(gTeamRecords + gTeamRecordSize[0] * arg0);
    return p->oneRunLosses;
}

void TeamRecord_AddExtraInningWin(s32 arg0) {
    TeamRecord *p = (TeamRecord *)(gTeamRecords + gTeamRecordSize[0] * arg0);
    s32 n = p->extraInningWins + 1;
    p->extraInningWins = (n < 999) ? n : 999;
}

s32 TeamRecord_GetExtraInningWins(void *arg0_) {
    s32 arg0 = (s32)arg0_;
    TeamRecord *p = (TeamRecord *)(gTeamRecords + gTeamRecordSize[0] * arg0);
    return p->extraInningWins;
}

void TeamRecord_AddExtraInningLoss(s32 arg0) {
    TeamRecord *p = (TeamRecord *)(gTeamRecords + gTeamRecordSize[0] * arg0);
    s32 n = p->extraInningLosses + 1;
    p->extraInningLosses = (n < 999) ? n : 999;
}

s32 TeamRecord_GetExtraInningLosses(void *arg0_) {
    s32 arg0 = (s32)arg0_;
    TeamRecord *p = (TeamRecord *)(gTeamRecords + gTeamRecordSize[0] * arg0);
    return p->extraInningLosses;
}
extern s32 PlayerTable_IsPitcher(void *);
extern void Pane_Update(void *);
extern void Pane_Draw(void *);
extern void Pane_UpdateMatrix(void *);
const u32 gTeamRankingFilters[18] = { 3, 3, 3, 3, 3, 4, 4, 4, 4, 3, 4, 3, 3, 3, 5, 6, 7, 8 };
const u32 gTeamRankingKeys[18] = { 8, 9, 10, 11, 12, 15, 16, 17, 18, 25, 26, 27, 28, 29, 25, 25, 26, 26 };
void * const gTeamNeedKeys[14] = {
    (void *)0x8, (void *)0x9, (void *)0xa, (void *)0xb, (void *)0xc, (void *)0xf, (void *)0x10, (void *)0x11,
    (void *)0x12, (void *)0x19, (void *)0x1a, (void *)0x1b, (void *)0x1c, (void *)0x1d
};

extern s32 Roster_CountPlayers(void *);
extern s32 StatKind_GetSeasonValue(s32, u16);

#pragma dont_inline on
#pragma dont_inline reset

#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

extern s32 Roster_CountPlayers(void *);
extern s32 StatKind_GetSeasonValue(s32, u16);
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma dont_inline on
#pragma dont_inline reset
#pragma dont_inline on
#pragma dont_inline reset
#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

void *lbl_1_data_14F990[34] = {
    0, 0, (void *)TeamName_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0
};
s32 (*gTeamScoreFilters[9][2])(void *) = {
    { 0, 0 },
    { 0, 0 },
    { (s32 (*)(void *))PlayerTable_IsStarterRole, 0 },
    { (s32 (*)(void *))PlayerTable_IsFielder, 0 },
    { (s32 (*)(void *))PlayerTable_IsPitcher, 0 },
    { (s32 (*)(void *))PlayerTable_IsFielder, (s32 (*)(void *))PlayerTable_CanBatRight },
    { (s32 (*)(void *))PlayerTable_IsFielder, (s32 (*)(void *))PlayerTable_CanBatLeft },
    { (s32 (*)(void *))PlayerTable_IsPitcher, (s32 (*)(void *))PlayerTable_CanThrowRight },
    { (s32 (*)(void *))PlayerTable_IsPitcher, (s32 (*)(void *))PlayerTable_CanThrowLeft }
};
void *lbl_1_data_14FA60[4] = { 0, 0, (void *)TeamScoreList_Destroy, 0 };
s32 gFielderNeedCategories[8] = { 0, 1, 2, 3, 4, 11, 12, 13 };
s32 gPitcherNeedCategories[4] = { 5, 6, 7, 8 };
void *lbl_1_data_14FAA0[4] = { 0, 0, (void *)fn_1_5B3C60, 0 };
