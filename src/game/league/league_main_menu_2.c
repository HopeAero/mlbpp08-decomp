/* LeagueMode, LeagueMatchCard and LeagueMainMatchCard. Code from 0x3974B8 to 0x398330 of ovl_main. */
#include "common.h"
#include "game/league/league_main_match_card_data.h"
#include "game/roster/offset_of.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/league/types.h"
#include "engine/sound/sound.h"
#include "engine/2d/update_task.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "pair.h"
#include "game/match/hud/pitching_practice_panel.h"
#include "game/league/league_flow.h"
#include "game/league/league_match_card.h"
#include "game/league/league_team_menus.h"
#include "game/mii/mii.h"
#include "game/roster/player_card.h"
#include "game/roster/player_code.h"
#include "game/season/condition_and_rotation.h"
#include "game/season/search_session_and_feats.h"
#include "game/season/ui/injury_report_list.h"
#include "game/season/ui/season_team_cell.h"
#include "game/system/popup.h"
#include "game/ui/label_and_slides.h"
#include "game/ui/number_text.h"
#include "game/match/announcer.h"
#include "game/match/hud/edge_marks.h"
#include "game/league/league_mode_data.h"
#include "game/league/league_save_data.h"
/* not from their header: this file has another function of it with other types */
#ifdef __cplusplus
extern "C" {
#endif
void LeagueMainMatchCard_Build(void *);
void LeagueMainMatchCard_SetMatch(void *, u8 *);
void LeagueMatchCard_BuildLayers(void *);
void *LeagueMatchCard_Create(void *);
void *LeagueMatchCard_Destroy(void *, s32);
void *LeagueMode_ApplySceneAudio(void *, void *);
void LeagueMode_Close(void);
void *LeagueMode_Get(void);
void *LeagueMode_Open(void *);
void LeagueMode_StartSave(LeagueMode *);
s32 League_CountHeadToHeadGames(u8, u8);
#ifdef __cplusplus
}
#endif
#pragma cplusplus on
extern "C" {
extern u32 lbl_1_data_12A170[2];
}
#pragma cplusplus reset
extern void NumberText_SetValue(void *, s32, s32, s32);

/* Index of the first of the four records whose counter has run out, or -1. */

#pragma cplusplus on
extern "C" VCls39890C *LeagueMainMatchCard_New(VCls39890C *);
typedef void (Obj38DEEC::*Obj38DEEC_PMF)();
#pragma cplusplus reset
extern s32 LeagueHeadToHead_GetLosses();
extern s32 LeagueHeadToHead_GetWins(s32, s32);

void* LeagueSave_Get(void);
void LeagueSave_StartSave(LeagueSave *);
void LeagueMode_WaitSave(LeagueMode *);
void LeagueMode_WaitLoad(LeagueMode *);
int fn_1_B8908(void);
extern s32 LeagueSave_GetResult(LeagueSave *);
extern void League_ClearUnsaved();
extern void *LeagueSave_New(void *);
extern void LeagueSave_ClearData();
extern void League_InitPlayerTables(void *);
extern void LeagueMode_ResetState(void);
extern u8 *gGameState;
extern __declspec(section ".data") u32 gSavedTeams;
extern __declspec(section ".data") u32 gSavedTeamSize[2];

extern __declspec(section ".data") u32 gSavedConditions;
extern __declspec(section ".data") u32 gSavedConditionSize[2];

extern __declspec(section ".data") u32 gTeamNews;
extern __declspec(section ".data") u32 gTeamNewsSize[2];

extern __declspec(section ".data") u32 gLeagueTeams;
extern __declspec(section ".data") u32 gLeagueTeamSize[2];

extern __declspec(section ".data") u32 gTeamRecords;
extern __declspec(section ".data") u32 gTeamRecordSize[2];

extern void* gLeagueMode[];
extern s32 LeagueMode_Start(void *);
void** LeagueMode_Create(void** arg0);

extern __declspec(section ".data") u32 gSeasonFeats;

extern __declspec(section ".data") u32 gModeFormations;

extern __declspec(section ".data") u32 gLeagueManagedTeam;

extern void LeagueTeamNamePlate_SetBackByIndex(void *, s32);
extern void LeagueTeamNamePlate_SetTeam(void *, s32);
typedef struct Unk8003E330 {
 void* unk0;
 s32 unk4;
 u8 unk8[12];
 s32 unk14;
 u8 unk18[92];
   void* unk74;
} Unk8003E330;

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

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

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

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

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

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

extern s32 Scene_LoadCursor(void *, s32, s32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma dont_inline on

#pragma dont_inline reset

extern u8 gLeagueUnsaved[8];

#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

extern u8 lbl_1_bss_13610[8];

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma opt_strength_reduction on
#pragma dont_inline on
extern "C" {
void LeagueTeamNamePlate_SetBackByIndex(void *, s32); void LeagueTeamNamePlate_SetTeam(void *, s32);
 void NumberText_SetValue(void *, s32, s32, s32);
}
#define P(o) (*(void **)(self + (o)))

#undef P
#pragma dont_inline reset
#pragma opt_strength_reduction reset

#pragma opt_loop_invariants off

#pragma opt_loop_invariants reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma optimize_for_size on
#pragma peephole off

#pragma peephole reset
#pragma optimize_for_size reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on

#pragma cplusplus on
#pragma dont_inline off

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline on
#pragma cplusplus on

#pragma dont_inline on
#pragma dont_inline reset

#pragma cplusplus reset
#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline reset

#pragma cplusplus on
#define DEL3957E8(p) if (p) { delete p; p = 0; }

#pragma cplusplus reset

#pragma cplusplus on
extern "C" {  }

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

extern s32 LeagueMode_Start(void *);

#pragma dont_inline on
void* LeagueMode_Open(void *arg0) {
    if (gLeagueMode[0] != 0) {
        return gLeagueMode[0];
    }
    {
        void *p = Memory_NewInHeap(0x3C, 1);
        if (p != 0) {
            p = LeagueMode_Create(p);
        }
        gLeagueMode[0] = p;
        if (p != 0) {
            if (LeagueMode_Start(p) != 0) {
                Task_Start(gLeagueMode[0], arg0, -1);
            } else {
                LeagueMode_Close();
            }
        }
    }
    return gLeagueMode[0];
}
#pragma dont_inline reset

#pragma dont_inline on
void LeagueMode_Close(void) {
    if (gLeagueMode[0] != 0) {
        Task_Kill(gLeagueMode[0]);
    }
    gLeagueMode[0] = 0;
}
#pragma dont_inline reset
void* LeagueMode_Get(void) { return gLeagueMode[0]; }

extern void *lbl_1_data_12A130[];
void** LeagueMode_Create(void** arg0) {
    UpdateTask_Create(arg0);
    *arg0 = ((u8 *)lbl_1_data_12A130);
    return arg0;
}

void* LeagueMode_Destroy(void* arg0, int arg1) {
    if (arg0 != 0) {
        gLeagueMode[0] = 0;
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

s32 LeagueMode_Start(void *arg0) {
    Bytes16 sp8;
    void *r31;
    gGameState[0xD] = 2;
    Random_SkipSome();
    LeagueModeTools_Create((Unk8003E330 *)&sp8);
    GameModeParts_Create(&sp8);
    r31 = LeagueSave_New(arg0);
    if (r31 == 0) {
        LeagueModeTools_Destroy((s32)&sp8, -1);
        return 0;
    }
    LeagueSave_ClearData();
    League_InitPlayerTables(r31);
    if (LeagueSetup_Get() == 0) {
        LeagueModeTools_Destroy((s32)&sp8, -1);
        return 0;
    }
    LeagueMode_ResetState();
    MatchPlayerRecordCache_Init();
    ModeMatch_Reset(ModeMatch_Get());
    LeagueModeTools_Destroy((s32)&sp8, -1);
    return 1;
}

void LeagueMode_ResetState(void) {
    League_ClearManagedTeam();
    League_ClearUnsaved();
}

void League_ClearUnsaved(void *arg0) {
    gLeagueUnsaved[0] = 0;
}

void LeagueMode_Update(LeagueMode *self) {
    switch (self->isBusy) {
    case 1:
        if (LeagueSave_IsIdle(LeagueSave_Get()) != 0) {
            Popup_Get();
            if (fn_1_B8908() == 0) {
                LeagueMode_WaitSave(self);
            }
        }
        break;
    case 2:
        if (LeagueSave_IsIdle(LeagueSave_Get()) != 0) {
            Popup_Get();
            if (fn_1_B8908() == 0) {
                LeagueMode_WaitLoad(self);
            }
        }
        break;
    }
}

void LeagueSave_StartSave(LeagueSave *);
void LeagueMode_WaitSave(LeagueMode *);
void LeagueMode_WaitLoad(LeagueMode *);
int LeagueSave_IsIdle(s32 *arg0) {
    return arg0[0xE] == 0;
}

void LeagueMode_Leave(void) {
    s32 i;
    Sound_PlayEffect(Engine_GetSound(), 0x408);
    MatchPlayerRecordCache_Close();
    LeagueSetup_Free();
    Scene_RequestChange(Scene_GetManager(), 5);
    ModeMatch_Reset(ModeMatch_Get());
    for (i = 0x7F; i <= 0xBC; i++) {
        Scene_LoadCursor(Scene_GetManager(), i, 1);
    }
    fn_1_7B450(0);
    GameModeParts_Destroy();
}

extern void* SeasonSceneAudio_ApplySceneAudio(void*);
void* LeagueMode_ApplySceneAudio(void* arg0, void* arg1) {
    return SeasonSceneAudio_ApplySceneAudio(arg1);
}

void LeagueMode_StartSave(LeagueMode *self) {
    LeagueSave_StartSave(LeagueSave_Get());
    self->isBusy = 1;
}

void LeagueSave_StartSave(LeagueSave *self) {
    self->unk38 = 1;
}

void LeagueMode_WaitSave(LeagueMode *self) {
    if (LeagueSave_GetResult(LeagueSave_Get()) == 1) {
        ((void (*)(void))League_ClearUnsaved)();
    }
    self->isBusy = 0;
}

void LeagueSave_StartLoad(LeagueSave *);
s32 LeagueSave_GetResult(LeagueSave *self) {
    return self->result;
}

void LeagueMode_StartLoad(LeagueMode *self) {
    LeagueSave_StartLoad(LeagueSave_Get());
    self->isBusy = 2;
}

void LeagueSave_StartLoad(LeagueSave *self)
{
    self->unk38 = 4;
}

extern s32 LeagueSave_GetResult();
extern u8 lbl_1_data_12A270[];
void LeagueMode_WaitLoad(LeagueMode *self) {
    LeagueSave_Get();
    if (LeagueSave_GetResult() == 2) {
        LeagueSave_Get();
        LeagueSave_ClearData();
    }
    self->isBusy = 0;
}

typedef struct LeagueMatchCard {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0xD8];
    /* 00DC */ s32 unkDC;
    /* 00E0 */ void *unkE0;
    /* 00E4 */ s32 unkE4;
    /* 00E8 */ s32 unkE8;
    /* 00EC */ void *unkEC;
    /* 00F0 */ u8 padF0[0x4];
    /* 00F4 */ void *unkF4;
    /* 00F8 */ void *unkF8;
    /* 00FC */ u8 objFC[0x8];
    /* 0104 */ u8 obj104[0x4];
} LeagueMatchCard;
void *LeagueMatchCard_Create(void *arg0) {
    Pane_Create(arg0);
    ((LeagueMatchCard *)arg0)->vtable = lbl_1_data_12A270;
    ((LeagueMatchCard *)arg0)->unkDC = -1;
    *(s32 *)((u8 *)&((LeagueMatchCard *)arg0)->unkE0) = 0;
    ((LeagueMatchCard *)arg0)->unkE4 = 0;
    ((LeagueMatchCard *)arg0)->unkE8 = 0;
    return arg0;
}

extern unsigned char lbl_1_data_12A270[];
#pragma cplusplus on
#pragma opt_common_subs off
#pragma use_lmw_stmw on
extern "C" void *LeagueMatchCard_Destroy(void *arg0, s32 arg1) {
    s32 off;
    s32 i;
    u8 *self = (u8 *)arg0;
    if (arg0 != 0) {
        ((LeagueMatchCard *)self)->vtable = lbl_1_data_12A270;
        Obj3979C4 *p = ((Obj3979C4 *)((LeagueMatchCard *)self)->unkE0);
        if (p != 0) {
            if (p != 0) {
                p->v08(1);
            }
            ((LeagueMatchCard *)self)->unkE0 = 0;
        }
        for (i = 0, off = 0; i < 2; i++, off += 4) {
            Obj3979C4 *q = *(Obj3979C4 **)(self + off + OFFSET_OF(LeagueMatchCard, unkE4));
            if (q != 0) {
                if (q != 0) {
                    q->v08(1);
                }
                *(Obj3979C4 **)(self + off + OFFSET_OF(LeagueMatchCard, unkE4)) = 0;
            }
        }
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" s32 LeagueMatchCard_GetState(void *arg0);
extern "C" u32 lbl_1_data_12A170[];
class Obj397B14 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };

extern "C" void LeagueMatchCard_BuildLayers(void *arg0) {
    void **p;
    int i;
    ((LeagueMatchCard *)arg0)->unkE0 = Node_AddChild(arg0);
    Pane_SetRoot(((LeagueMatchCard *)arg0)->unkE0, 0);
    p = (void **)((u8 *)&((LeagueMatchCard *)arg0)->unkE4);
    for (i = 0; i < 2; i++) {
        *p = Node_AddChild(arg0);
        Pane_SetRoot(*p, 0);
        p++;
    }
}

extern "C" void LeagueMatchCard_SetState(void *arg0, s32 arg1) {
    u8 *p = (u8 *)arg0;
    s32 i;
    ((LeagueMatchCard *)arg0)->unkDC = arg1;
    for (i = 0; i < 2; i++) {
        Obj397B14 *o = *(Obj397B14 **)((u8 *)&((LeagueMatchCard *)p)->unkE4);
        if (i == LeagueMatchCard_GetState(arg0)) {
            o->vf10(1);
        } else {
            o->vf10(0);
        }
        p += 4;
    }
    StretchBar_SetPalette(((LeagueMatchCard *)arg0)->unkEC, FILE_league_com, lbl_1_data_12A170[LeagueMatchCard_GetState(arg0)]);
}

#pragma opt_common_subs reset
#pragma cplusplus reset

s32 LeagueMatchCard_GetState(void *arg0) {
    return ((LeagueMatchCard *)arg0)->unkDC;
}

extern void StandingsNumber_StyleEqualValue(void *);
extern void Node_SetColor(void *, void *);
void LeagueMatchCard_SetScore(u8 *arg0, s32 arg1, s32 arg2) {
    NumberText_SetValue((void *)(((s32 *)((u8 *)&((LeagueMatchCard *)arg0)->unkF4))[arg1]), arg2, 1, 0);
}

void LeagueMatchCard_SetWinner(u8 *arg0, s32 arg1) {
    void *a;
    void *b;
    if (arg1 == 0) {
        a = ((LeagueMatchCard *)arg0)->unkF4;
        b = ((LeagueMatchCard *)arg0)->unkF8;
    } else {
        a = ((LeagueMatchCard *)arg0)->unkF8;
        b = ((LeagueMatchCard *)arg0)->unkF4;
    }
    NumberText_SetColor(a, 3);
    NumberText_SetColor(b, 1);
}

void LeagueMatchCard_ShowTie(s32 *arg0) {
    s32 i;
    for (i = 0; i < 2; i++) {
        StandingsNumber_StyleEqualValue((void *)arg0[i + 0x3D]);
    }
}

void StandingsNumber_StyleEqualValue(void *arg0) {
    extern f32 lbl_1_rodata_28060;
    f32 v[4] __attribute__((aligned(16)));
    NumberText_SetColor(arg0, 0);
    Node_SetColor(arg0, Math_SetFourFloats(v, 0.827451f, 0.827451f, 0.827451f, 1.0f));
}

extern u8 lbl_1_data_12A22C[];
void LeagueMatchCard_SetTeam(void *arg0, s32 arg1, s32 arg2) {
    LeagueTeamNamePlate_SetBackByIndex(((void **)(((LeagueMatchCard *)arg0)->objFC))[arg1], arg2);
    LeagueTeamNamePlate_SetTeam(((void **)(((LeagueMatchCard *)arg0)->objFC))[arg1], arg2);
    SeasonTeamCell_SetTeam(((void **)(((LeagueMatchCard *)arg0)->obj104))[arg1], arg2, 2, 0);
}

#pragma cplusplus on
extern "C" void LeagueMatchCard_SetMatch(void *obj, s32 *__restrict arg) {
    LeagueMatchCard_SetTeam(obj, 0, arg[3]);
    LeagueMatchCard_SetTeam(obj, 1, arg[1]);
    switch (*(u8 *)arg) {
    case 1:
        LeagueMatchCard_SetState(obj, 0);
        break;
    case 2:
        LeagueMatchCard_SetState(obj, 1);
        LeagueMatchCard_SetScore((u8 *)obj, 0, arg[4]);
        LeagueMatchCard_SetScore((u8 *)obj, 1, arg[2]);
        if (arg[2] == arg[4]) {
            LeagueMatchCard_ShowTie((s32 *)obj);
        } else if (arg[5] == arg[1]) {
            LeagueMatchCard_SetWinner((u8 *)obj, 1);
        } else {
            LeagueMatchCard_SetWinner((u8 *)obj, 0);
        }
        break;
    }
}
#pragma cplusplus reset
void *LeagueMainMatchCard_Create(void *arg0) {
    s32 *p = (s32 *)arg0;
    LeagueMatchCard_Create(arg0);
    ((LeagueMainMatchCard *)arg0)->vtable = lbl_1_data_12A22C;
    p[0x10C / 4] = 0;
    p[0x110 / 4] = 0;
    p[0xEC / 4] = 0;
    p[0xF0 / 4] = 0;
    p[0xF4 / 4] = 0;
    p[0xF8 / 4] = 0;
    p[0x114 / 4] = 0;
    p[0x118 / 4] = 0;
    p[0x11C / 4] = 0;
    p[0xFC / 4] = 0;
    p[0x100 / 4] = 0;
    p[0x104 / 4] = 0;
    p[0x108 / 4] = 0;
    return arg0;
}
#pragma cplusplus on
struct S397EEC {
    void *vt; u8 pad0[0xEC - 4]; D397EEC *ec; D397EEC *f0; D397EEC *f4[2]; D397EEC *fc[2]; D397EEC *f104[2]; D397EEC *f10c; D397EEC *f110; D397EEC *f114[3];
};
#define DEL397EEC(p) if (p) { delete p; p = 0; }
#define LOOP397EEC(n, base) { s32 i; s32 off; for (i = 0, off = 0; i < n; i++, off += 4) { DEL397EEC(*(D397EEC **)((u8 *)self + off + base)); } }
#define LOOPB397EEC(n, base) { s32 off; s32 i; for (i = 0, off = 0; i < n; i++, off += 4) { DEL397EEC(*(D397EEC **)((u8 *)self + off + base)); } }
#pragma opt_strength_reduction off
#pragma opt_common_subs off
extern "C" void *LeagueMainMatchCard_Destroy(S397EEC *self, s32 flag) {
    extern u8 lbl_1_data_12A22C[];
    if (self) {
        self->vt = lbl_1_data_12A22C;
        DEL397EEC(self->f10c);
        DEL397EEC(self->f110);
        DEL397EEC(self->ec);
        DEL397EEC(self->f0);
        LOOPB397EEC(2, 0xF4);
        LOOP397EEC(3, 0x114);
        LOOP397EEC(2, 0xFC);
        LOOP397EEC(2, 0x104);
        LeagueMatchCard_Destroy(self, 0);
        if (flag > 0) {
            Memory_Delete(self);
        }
    }
    return self;
}
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" VCls39890C *LeagueMainMatchCard_New(VCls39890C *owner) {
    void *object = Memory_New(0x120);
    if (object != 0) {
        object = LeagueMainMatchCard_Create(object);
    }
    owner = ((VCls39890C *)object)->vf20((s32)owner, -1);
    owner->vf40();
    return owner;
}
#pragma cplusplus reset

void LeagueMainMatchCard_Build(void *arg0) {
    LeagueMatchCard_BuildLayers(arg0);
    LeagueMainMatchCard_BuildBackground(arg0);
    LeagueMainMatchCard_BuildParts(arg0);
}

extern void LeagueMatchCard_SetMatch();
void LeagueMainMatchCard_SetGameNumber(u8 *arg0, s32 arg1) {
    NumberText_SetValue((void *)(((LeagueMainMatchCard *)arg0)->unk114), arg1, 1, 0);
}

void LeagueMainMatchCard_SetWins(void *arg0, s32 arg1, s32 arg2) {
    s32 idx = 2;
    if (arg1 == 0) {
        idx = 1;
    }
    NumberText_SetValue((void *)(*(s32 *)((u8 *)&((LeagueMainMatchCard *)arg0)->unk114 + idx * 4)), arg2, 1, 0);
}

void LeagueMainMatchCard_SetMatch(void *arg0, u8 *arg1) {
    s32 n;
    LeagueMatchCard_SetMatch(arg0);
    n = (u8)((s32 (*)())League_CountHeadToHeadGames)(*(s32 *)(arg1 + 4), *(s32 *)(arg1 + 0xC)) + 1;
    if (LeagueMatchCard_GetState(arg0) == 1 && *(s32 *)(arg1 + 8) != *(s32 *)(arg1 + 0x10)) {
        n--;
    }
    if (n >= 0) {
        LeagueMainMatchCard_SetGameNumber(arg0, n);
        LeagueMainMatchCard_SetWins(arg0, 0, (u8)LeagueHeadToHead_GetWins(*(s32 *)(arg1 + 0xC), *(s32 *)(arg1 + 4)));
        LeagueMainMatchCard_SetWins(arg0, 1, (u8)LeagueHeadToHead_GetWins(*(s32 *)(arg1 + 4), *(s32 *)(arg1 + 0xC)));
    }
}

s32 League_CountHeadToHeadGames(u8 arg0, u8 arg1) {
    return (u8)(LeagueHeadToHead_GetWins(arg0, arg1) + LeagueHeadToHead_GetLosses(arg0));
}

void *lbl_1_data_12A130[8] = {
    0, 0, (void *)LeagueMode_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)LeagueMode_Update, (void *)LeagueMode_Leave, 0
};
u8 gLeagueUnsaved[8];
u8 lbl_1_bss_13610[8];
void * gLeagueMode[2];
