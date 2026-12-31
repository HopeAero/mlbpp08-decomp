/* Functions from 0x003880E8 to 0x00401750 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "pair.h"
extern void Pane_SetRoot(void *, s32);
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
#pragma cplusplus on
extern "C" {
extern u32 lbl_1_data_12A170[2];
}
#pragma cplusplus reset
extern void NumberText_SetColor(void *, s32);
extern void Pane_Destroy(void *, int);
#pragma cplusplus on
class Obj3979C4 { public: virtual void v08(s32); };
#pragma cplusplus reset
extern void Pane_Destroy(void *, int);
extern void NumberText_SetValue(s32, s32, s32, s32);

/* Index of the first of the four records whose counter has run out, or -1. */

#pragma cplusplus on
struct VCls39890C {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual VCls39890C *vf20(s32, s32);
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40();
};
extern "C" VCls39890C *LeagueMainMatchCard_New(VCls39890C *);
struct Obj38DEEC {
    char pad[0x2ba4];
    void (Obj38DEEC::*pmf)();
};
typedef void (Obj38DEEC::*Obj38DEEC_PMF)();
#pragma cplusplus reset
extern s32 LeagueHeadToHead_GetLosses();
extern s32 LeagueHeadToHead_GetWins();

extern void Pane_Create(void *);
void* ModeMatch_Get(void);
void* LeagueSave_Get(void);
void LeagueSave_StartSave(void *);
void LeagueMode_WaitSave(void *);
void LeagueMode_WaitLoad(void *);
void Popup_Get(void);
int fn_1_B8908(void);
extern s32 LeagueSave_GetResult(void *);
extern void League_ClearUnsaved();
extern void ModeMatch_Reset(void *);
extern void *LeagueSetup_Get(void);
extern void Random_SkipSome(void);
extern void GameModeParts_Create(void *);
extern void *LeagueSave_New(void *);
extern void LeagueSave_ClearData();
extern void League_InitPlayerTables(void *);
extern void MatchPlayerRecordCache_Init(void);
extern void LeagueMode_ResetState(void);
extern u8 *gGameState;
typedef struct { u8 b[16]; } Bytes16;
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
extern void Task_Kill(void *);
extern void *Memory_NewInHeap(s32, s32);
extern void UpdateTask_Destroy(void *, int);
extern void Memory_Delete(void *);
void** LeagueMode_Create(void** arg0);
void LeagueMode_Close(void);
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);
void Pane_SetRoot(void *, s32);


extern __declspec(section ".data") u32 gSeasonFeats;

extern __declspec(section ".data") u32 gModeFormations;

extern __declspec(section ".data") u32 gLeagueManagedTeam;

void *Scene_GetManager(void);
extern void LeagueTeamNamePlate_SetBackByIndex(void *, s32);
extern void SeasonTeamCell_SetTeam(void *, s32, s32, s32);
extern void LeagueTeamNamePlate_SetTeam(void *, s32);
typedef struct Unk8003E330 {
 void* unk0;
 s32 unk4;
 u8 unk8[12];
 s32 unk14;
 u8 unk18[92];
   void* unk74;
} Unk8003E330;


extern void Memory_Delete(void *);
void *Task_Start(void *, void *, int);
void *Memory_New(u32);


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on


#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset
extern void *Scene_GetManager(void);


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


void *Scene_GetManager(void);
void *Memory_New(u32);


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

void League_ClearManagedTeam(void);


extern u8 gLeagueUnsaved[8];


#pragma cplusplus on

extern "C" void LeagueSetup_Free(void);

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

#pragma cplusplus on
extern "C" void* LeagueMode_Get(void);

#pragma cplusplus reset


#pragma dont_inline reset

#pragma dont_inline on


extern u8 lbl_1_bss_13610[8];

#pragma dont_inline reset

#pragma cplusplus on
extern "C" void ModeMatch_Reset(void *);
extern "C" void *ModeMatch_Get(void);

#pragma cplusplus reset
extern void *LeagueSetup_Get(void);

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
void *Node_AddChild(void *);
void LeagueTeamNamePlate_SetBackByIndex(void *, s32); void LeagueTeamNamePlate_SetTeam(void *, s32);
void SeasonTeamCell_SetTeam(void *, s32, s32, s32);
void NumberText_SetColor(void *, s32); void NumberText_SetValue(s32, s32, s32, s32);
void Pane_SetRoot(void *, s32);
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
extern "C" { void *Scene_GetManager(void); }


#pragma cplusplus reset


#pragma use_lmw_stmw on


#pragma cplusplus on


extern "C" void *Engine_GetSound(void);
#pragma cplusplus reset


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
void* LeagueMode_Get(void);
extern void* gLeagueMode[];
void* LeagueMode_Get(void) { return gLeagueMode[0]; }

extern void *lbl_1_data_12A130[];
extern void UpdateTask_Create(void*);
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

void LeagueMode_Update(void *arg0) {
    switch (*(s32 *)((u8 *)arg0 + 0x38)) {
    case 1:
        if (LeagueSave_IsIdle(LeagueSave_Get()) != 0) {
            Popup_Get();
            if (fn_1_B8908() == 0) {
                LeagueMode_WaitSave(arg0);
            }
        }
        break;
    case 2:
        if (LeagueSave_IsIdle(LeagueSave_Get()) != 0) {
            Popup_Get();
            if (fn_1_B8908() == 0) {
                LeagueMode_WaitLoad(arg0);
            }
        }
        break;
    }
}

void* Scene_GetManager(void);
void MatchPlayerRecordCache_Close(void);
void LeagueSetup_Free(void);
void Scene_RequestChange(void *, s32);
void ModeMatch_Reset(void *);

void fn_1_7B450(s32);
void GameModeParts_Destroy(void);
void LeagueSave_StartSave(void *);
void LeagueMode_WaitSave(void *);
void LeagueMode_WaitLoad(void *);
void Popup_Get(void);
int fn_1_B8908(void);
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

void LeagueMode_StartSave(void *arg0) {
    LeagueSave_StartSave(LeagueSave_Get());
    *(s32 *)((u8 *)arg0 + 0x38) = 1;
}

void LeagueSave_StartSave(void *arg0) {
    *(s32 *)((u8 *)arg0 + 0x38) = 1;
}

void LeagueMode_WaitSave(void *arg0) {
    if (LeagueSave_GetResult(LeagueSave_Get()) == 1) {
        ((void (*)(void))League_ClearUnsaved)();
    }
    *(s32 *)((u8 *)arg0 + 0x38) = 0;
}

void LeagueSave_StartLoad(void *arg0);
s32 LeagueSave_GetResult(void *arg0) {
    return *(s32 *)((u8 *)arg0 + 0x21868);
}

void LeagueMode_StartLoad(void *arg0) {
    LeagueSave_StartLoad(LeagueSave_Get());
    *(s32 *)((u8 *)arg0 + 0x38) = 2;
}

void LeagueSave_StartLoad(void *arg0)
{
    *(s32 *)((u8 *)arg0 + 0x38) = 4;
}

extern void *LeagueSave_Get();
extern s32 LeagueSave_GetResult();
extern u8 lbl_1_data_12A270[];
extern void *Node_AddChild(void *);
void LeagueMode_WaitLoad(void *arg0) {
    LeagueSave_Get();
    if (LeagueSave_GetResult() == 2) {
        LeagueSave_Get();
        LeagueSave_ClearData();
    }
    *(s32 *)((u8 *)arg0 + 0x38) = 0;
}

void *LeagueMatchCard_Create(void *arg0) {
    Pane_Create(arg0);
    *(void **)arg0 = lbl_1_data_12A270;
    *(s32 *)((u8 *)arg0 + 0xDC) = -1;
    *(s32 *)((u8 *)arg0 + 0xE0) = 0;
    *(s32 *)((u8 *)arg0 + 0xE4) = 0;
    *(s32 *)((u8 *)arg0 + 0xE8) = 0;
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
        *(void **)self = lbl_1_data_12A270;
        Obj3979C4 *p = *(Obj3979C4 **)(self + 0xE0);
        if (p != 0) {
            if (p != 0) {
                p->v08(1);
            }
            *(void **)(self + 0xE0) = 0;
        }
        for (i = 0, off = 0; i < 2; i++, off += 4) {
            Obj3979C4 *q = *(Obj3979C4 **)(self + off + 0xE4);
            if (q != 0) {
                if (q != 0) {
                    q->v08(1);
                }
                *(Obj3979C4 **)(self + off + 0xE4) = 0;
            }
        }
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" s32 LeagueMatchCard_GetState(void *arg0);
extern "C" void StretchBar_SetPalette(void *, s32, u32);
extern "C" u32 lbl_1_data_12A170[];
class Obj397B14 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };

extern "C" void LeagueMatchCard_BuildLayers(void *arg0) {
    void **p;
    int i;
    *(void **)((u8 *)arg0 + 0xE0) = Node_AddChild(arg0);
    Pane_SetRoot(*(void **)((u8 *)arg0 + 0xE0), 0);
    p = (void **)((u8 *)arg0 + 0xE4);
    for (i = 0; i < 2; i++) {
        *p = Node_AddChild(arg0);
        Pane_SetRoot(*p, 0);
        p++;
    }
}

extern "C" void LeagueMatchCard_SetState(void *arg0, s32 arg1) {
    u8 *p = (u8 *)arg0;
    s32 i;
    *(s32 *)((u8 *)arg0 + 0xDC) = arg1;
    for (i = 0; i < 2; i++) {
        Obj397B14 *o = *(Obj397B14 **)(p + 0xE4);
        if (i == LeagueMatchCard_GetState(arg0)) {
            o->vf10(1);
        } else {
            o->vf10(0);
        }
        p += 4;
    }
    StretchBar_SetPalette(*(void **)((u8 *)arg0 + 0xEC), 0x945, lbl_1_data_12A170[LeagueMatchCard_GetState(arg0)]);
}

#pragma opt_common_subs reset
#pragma cplusplus reset

s32 LeagueMatchCard_GetState(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xDC);
}

extern void StandingsNumber_StyleEqualValue(void *);
extern void *Math_SetFourFloats(void *, f32, f32, f32, f32);
extern void Node_SetColor(void *, void *);
void LeagueMatchCard_SetScore(u8 *arg0, s32 arg1, s32 arg2) {
    NumberText_SetValue(((s32 *)(arg0 + 0xF4))[arg1], arg2, 1, 0);
}

void LeagueMatchCard_SetWinner(u8 *arg0, s32 arg1) {
    void *a;
    void *b;
    if (arg1 == 0) {
        a = *(void **)(arg0 + 0xF4);
        b = *(void **)(arg0 + 0xF8);
    } else {
        a = *(void **)(arg0 + 0xF8);
        b = *(void **)(arg0 + 0xF4);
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
extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);


void StandingsNumber_StyleEqualValue(void *arg0) {
    extern f32 lbl_1_rodata_28060;
    f32 v[4] __attribute__((aligned(16)));
    NumberText_SetColor(arg0, 0);
    Node_SetColor(arg0, Math_SetFourFloats(v, 0.827451f, 0.827451f, 0.827451f, 1.0f));
}

extern u8 lbl_1_data_12A22C[];
extern void *LeagueMatchCard_Create(void *);
void LeagueMatchCard_SetTeam(void *arg0, s32 arg1, s32 arg2) {
    LeagueTeamNamePlate_SetBackByIndex(((void **)((u8 *)arg0 + 0xFC))[arg1], arg2);
    LeagueTeamNamePlate_SetTeam(((void **)((u8 *)arg0 + 0xFC))[arg1], arg2);
    SeasonTeamCell_SetTeam(((void **)((u8 *)arg0 + 0x104))[arg1], arg2, 2, 0);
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
    *(void **)arg0 = lbl_1_data_12A22C;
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
class D397EEC { public: virtual ~D397EEC(); };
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

void LeagueMainMatchCard_BuildBackground(void *);
void LeagueMatchCard_BuildLayers(void *);
void LeagueMainMatchCard_BuildParts(void *);
void LeagueMainMatchCard_Build(void *arg0) {
    LeagueMatchCard_BuildLayers(arg0);
    LeagueMainMatchCard_BuildBackground(arg0);
    LeagueMainMatchCard_BuildParts(arg0);
}

extern s32 League_CountHeadToHeadGames(u8, u8);
extern void LeagueMatchCard_SetMatch();
void LeagueMainMatchCard_SetGameNumber(u8 *arg0, s32 arg1) {
    NumberText_SetValue(*(s32 *)(arg0 + 0x114), arg1, 1, 0);
}

void LeagueMainMatchCard_SetWins(void *arg0, s32 arg1, s32 arg2) {
    s32 idx = 2;
    if (arg1 == 0) {
        idx = 1;
    }
    NumberText_SetValue(*(s32 *)((u8 *)arg0 + idx * 4 + 0x114), arg2, 1, 0);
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
