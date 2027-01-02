/* MiiTeams. Code from 0x159878 to 0x162D90 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "engine/scene/node.h"
#include "engine/2d/update_task.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/gfx/random.h"
#include "engine/math/mtx.h"
#include "engine/math/vec.h"
#include "engine/model/shadow.h"
#include "engine/scene/node3d.h"
#include "engine/sound/sound_director.h"
#include "game/mii/mii_team.h"
#include "game/profile/profile_match.h"
#include "game/roster/pitch_chart.h"
#include "game/anim/anim.h"
#include "engine/file/file_data.h"
#include "engine/model/default_render.h"
#include "engine/model/model_node.h"
#include "game/model/model.h"
#include "game/screen.h"

typedef struct { char pad[0x194]; int arr[3]; int idx; } Fn15B400S;
typedef struct { char pad[0x180]; short s; char pad2[0x12]; int arr[3]; int idx; } Fn15B81CS;

typedef struct { char pad[0x18c]; u16 s; char pad2[6]; int arr[3]; int idx; } Fn15C04CS;
extern s32 MiiSlot_IsReady(void);
extern s32 MiiSlot_IsEmpty(s32 *);
extern void MiiTeams_AddMii(void *, s32);
extern void *Mii_GetManager(void);
extern s32 Mii_IsInConsole(void *, void *);
extern u16 fn_1_DBBC0(void *);
extern void *Mii_GetSlot(void *, s32);

typedef struct { s32 a, b, c; } V3_159DC8;
extern s8 lbl_1_bss_8A84;
typedef struct { u8 pad0[0x190]; s32 unk190; s32 tbl[3]; s32 index; s32 cnt[3]; void *ptr[3]; s32 mode[3]; } Unk159DC8;
#pragma cplusplus on
typedef void (SeqOwner159::*SeqOwnerFn159)();
typedef struct SeqStep159 { SeqOwnerFn159 fn; s32 unkC; } SeqStep159;
static inline void SeqStep159_call(void *owner, SeqStep159 *step) { (((SeqOwner159 *)owner)->*(step->fn))(); }
#pragma cplusplus reset

/* Step tables as the original keeps them: names, table and the functions of each step, in this order. */
#pragma cplusplus on
#pragma explicit_zero_data on
typedef struct Step159 { V3_159DC8 v; const char *name; } Step159;
#define STEP159(fn) { 0, -1, (s32)fn }
#define EMPTY159 { 0, 0, 0 }
struct Pick159A80;
extern "C" {
void MiiTeams_RunSetup(Unk159DC8 *);
void MiiTeams_RunJob(Unk159DC8 *);
void MiiTeams_Update(Unk159DC8 *);
void MiiTeams_WaitLibrary(u8 *);
void MiiTeams_MakeConsoleLists(u8 *);
void MiiTeams_TakeFavorite(u8 *);
void MiiTeams_TakeOther(u8 *);
void MiiTeams_BeginSharing(u8 *);
void MiiTeams_FillFirstFromSecond(u8 *);
void MiiTeams_FillSecondFromFirst(u8 *);
void MiiTeams_FreeConsoleLists(u8 *);
void MiiTeams_BeginFirstFromRemote1(u8 *);
void MiiTeams_FillFirstFromRemote1(u8 *);
void MiiTeams_BeginSecondFromRemote1(u8 *);
void MiiTeams_FillSecondFromRemote1(u8 *);
void MiiTeams_BeginFirstFromRemote2(u8 *);
void MiiTeams_FillFirstFromRemote2(u8 *);
void MiiTeams_BeginSecondFromRemote2(u8 *);
void MiiTeams_FillSecondFromRemote2(u8 *);
void MiiTeams_MakeRandomList(u8 *);
void MiiTeams_FillFirstFromRandom(u8 *);
void MiiTeams_FillSecondFromRandom(u8 *);
void MiiTeams_FreeRandomList(u8 *);
void MiiTeams_LoadDefaultMiis(Fn15B400S *);
void MiiTeams_WaitDefaultMiis(Fn15B400S *);
void MiiTeams_EndSetup(Fn15B400S *);
void MiiTeams_BuildBegin(Fn15B400S *);
void MiiTeams_BeginRemotes(Fn15B400S *);
void MiiTeams_BeginRandom(Fn15B400S *);
void MiiTeams_BeginFirstFromRandom(Fn15B400S *);
void MiiTeams_BeginSecondFromRandom(Fn15B400S *);
void MiiTeams_BuildEnd(Fn15B400S *);
void fn_1_15AB94(void);
void MiiTeams_UpdateRemotes(Pick159A80 *);
void MiiTeams_BeginFavorites(Fn15B81CS *);
void MiiTeams_BeginOthers(Fn15B81CS *);
void MiiTeams_BeginFirstFromSecond(Fn15B81CS *);
void MiiTeams_BeginSecondFromFirst(Fn15B81CS *);
void MiiTeams_WaitFavorite(Fn15C04CS *);
void MiiTeams_WaitOther(Fn15C04CS *);
void MiiTeams_WaitFirstFromSecond(Fn15C04CS *);
void MiiTeams_WaitSecondFromFirst(Fn15C04CS *);
void MiiTeams_WaitFirstFromRemote1(Fn15C04CS *);
void MiiTeams_WaitSecondFromRemote1(Fn15C04CS *);
void MiiTeams_WaitFirstFromRemote2(Fn15C04CS *);
void MiiTeams_WaitSecondFromRemote2(Fn15C04CS *);
void MiiTeams_WaitFirstFromRandom(Fn15C04CS *);
void MiiTeams_WaitSecondFromRandom(Fn15C04CS *);
}
V3_159DC8 lbl_1_data_25938 = STEP159(MiiTeams_RunSetup), lbl_1_data_25944 = STEP159(MiiTeams_RunJob);
char lbl_1_data_25950[4] = "";
char lbl_1_data_25954[4] = "";
Step159 lbl_1_data_25958[2] = { { EMPTY159, lbl_1_data_25950 }, { EMPTY159, lbl_1_data_25954 } };
V3_159DC8 lbl_1_data_25978 = STEP159(MiiTeams_RunSetup), lbl_1_data_25984 = STEP159(MiiTeams_RunJob);
char lbl_1_data_25990[4] = "";
char lbl_1_data_25994[4] = "";
char lbl_1_data_25998[4] = "";
char lbl_1_data_2599C[4] = "";
Step159 lbl_1_data_259A0[4] = {
    { EMPTY159, lbl_1_data_25990 },
    { EMPTY159, lbl_1_data_25994 },
    { EMPTY159, lbl_1_data_25998 },
    { EMPTY159, lbl_1_data_2599C }
};
V3_159DC8 lbl_1_data_259E0 = STEP159(MiiTeams_WaitLibrary), lbl_1_data_259EC = STEP159(MiiTeams_LoadDefaultMiis), lbl_1_data_259F8 = STEP159(MiiTeams_WaitDefaultMiis), lbl_1_data_25A04 = STEP159(MiiTeams_EndSetup);
char lbl_1_data_25A10[4] = "";
char lbl_1_data_25A14[4] = "";
char lbl_1_data_25A18[4] = "";
Step159 lbl_1_data_25A20[3] = {
    { EMPTY159, lbl_1_data_25A10 },
    { EMPTY159, lbl_1_data_25A14 },
    { EMPTY159, lbl_1_data_25A18 }
};
V3_159DC8 lbl_1_data_25A50 = STEP159(fn_1_15AB94), lbl_1_data_25A5C = STEP159(MiiTeams_UpdateRemotes), lbl_1_data_25A68 = STEP159(MiiTeams_Update);
char lbl_1_data_25A74[4] = "";
char lbl_1_data_25A78[4] = "";
char lbl_1_data_25A7C[4] = "";
char lbl_1_data_25A80[4] = "";
char lbl_1_data_25A84[4] = "";
char lbl_1_data_25A88[4] = "";
char lbl_1_data_25A8C[4] = "";
char lbl_1_data_25A90[4] = "";
char lbl_1_data_25A94[4] = "";
char lbl_1_data_25A98[4] = "";
char lbl_1_data_25A9C[4] = "";
char lbl_1_data_25AA0[4] = "";
char lbl_1_data_25AA4[4] = "";
char lbl_1_data_25AA8[4] = "";
char lbl_1_data_25AAC[4] = "";
char lbl_1_data_25AB0[4] = "";
char lbl_1_data_25AB4[4] = "";
char lbl_1_data_25AB8[4] = "";
char lbl_1_data_25ABC[4] = "";
char lbl_1_data_25AC0[4] = "";
char lbl_1_data_25AC4[4] = "";
char lbl_1_data_25AC8[4] = "";
char lbl_1_data_25ACC[4] = "";
char lbl_1_data_25AD0[4] = "";
char lbl_1_data_25AD4[4] = "";
char lbl_1_data_25AD8[4] = "";
char lbl_1_data_25ADC[4] = "";
char lbl_1_data_25AE0[4] = "";
char lbl_1_data_25AE4[4] = "";
char lbl_1_data_25AE8[4] = "";
char lbl_1_data_25AEC[4] = "";
char lbl_1_data_25AF0[4] = "";
char lbl_1_data_25AF4[4] = "";
char lbl_1_data_25AF8[4] = "";
char lbl_1_data_25AFC[4] = "";
char lbl_1_data_25B00[4] = "";
char lbl_1_data_25B04[4] = "";
char lbl_1_data_25B08[4] = "";
char lbl_1_data_25B0C[4] = "";
Step159 lbl_1_data_25B10[39] = {
    { EMPTY159, lbl_1_data_25A74 },
    { EMPTY159, lbl_1_data_25A78 },
    { EMPTY159, lbl_1_data_25A7C },
    { EMPTY159, lbl_1_data_25A80 },
    { EMPTY159, lbl_1_data_25A84 },
    { EMPTY159, lbl_1_data_25A88 },
    { EMPTY159, lbl_1_data_25A8C },
    { EMPTY159, lbl_1_data_25A90 },
    { EMPTY159, lbl_1_data_25A94 },
    { EMPTY159, lbl_1_data_25A98 },
    { EMPTY159, lbl_1_data_25A9C },
    { EMPTY159, lbl_1_data_25AA0 },
    { EMPTY159, lbl_1_data_25AA4 },
    { EMPTY159, lbl_1_data_25AA8 },
    { EMPTY159, lbl_1_data_25AAC },
    { EMPTY159, lbl_1_data_25AB0 },
    { EMPTY159, lbl_1_data_25AB4 },
    { EMPTY159, lbl_1_data_25AB8 },
    { EMPTY159, lbl_1_data_25ABC },
    { EMPTY159, lbl_1_data_25AC0 },
    { EMPTY159, lbl_1_data_25AC4 },
    { EMPTY159, lbl_1_data_25AC8 },
    { EMPTY159, lbl_1_data_25ACC },
    { EMPTY159, lbl_1_data_25AD0 },
    { EMPTY159, lbl_1_data_25AD4 },
    { EMPTY159, lbl_1_data_25AD8 },
    { EMPTY159, lbl_1_data_25ADC },
    { EMPTY159, lbl_1_data_25AE0 },
    { EMPTY159, lbl_1_data_25AE4 },
    { EMPTY159, lbl_1_data_25AE8 },
    { EMPTY159, lbl_1_data_25AEC },
    { EMPTY159, lbl_1_data_25AF0 },
    { EMPTY159, lbl_1_data_25AF4 },
    { EMPTY159, lbl_1_data_25AF8 },
    { EMPTY159, lbl_1_data_25AFC },
    { EMPTY159, lbl_1_data_25B00 },
    { EMPTY159, lbl_1_data_25B04 },
    { EMPTY159, lbl_1_data_25B08 },
    { EMPTY159, lbl_1_data_25B0C }
};
V3_159DC8 lbl_1_data_25D80 = STEP159(MiiTeams_BuildBegin), lbl_1_data_25D8C = STEP159(MiiTeams_MakeConsoleLists), lbl_1_data_25D98 = STEP159(MiiTeams_BeginFavorites), lbl_1_data_25DA4 = STEP159(MiiTeams_TakeFavorite), lbl_1_data_25DB0 = STEP159(MiiTeams_WaitFavorite), lbl_1_data_25DBC = STEP159(MiiTeams_BeginOthers), lbl_1_data_25DC8 = STEP159(MiiTeams_TakeOther), lbl_1_data_25DD4 = STEP159(MiiTeams_WaitOther), lbl_1_data_25DE0 = STEP159(MiiTeams_BeginSharing), lbl_1_data_25DEC = STEP159(MiiTeams_BeginFirstFromSecond), lbl_1_data_25DF8 = STEP159(MiiTeams_FillFirstFromSecond), lbl_1_data_25E04 = STEP159(MiiTeams_WaitFirstFromSecond), lbl_1_data_25E10 = STEP159(MiiTeams_BeginSecondFromFirst), lbl_1_data_25E1C = STEP159(MiiTeams_FillSecondFromFirst), lbl_1_data_25E28 = STEP159(MiiTeams_WaitSecondFromFirst), lbl_1_data_25E34 = STEP159(MiiTeams_FreeConsoleLists), lbl_1_data_25E40 = STEP159(MiiTeams_BeginRemotes), lbl_1_data_25E4C = STEP159(MiiTeams_BeginFirstFromRemote1), lbl_1_data_25E58 = STEP159(MiiTeams_FillFirstFromRemote1), lbl_1_data_25E64 = STEP159(MiiTeams_WaitFirstFromRemote1), lbl_1_data_25E70 = STEP159(MiiTeams_BeginSecondFromRemote1), lbl_1_data_25E7C = STEP159(MiiTeams_FillSecondFromRemote1), lbl_1_data_25E88 = STEP159(MiiTeams_WaitSecondFromRemote1), lbl_1_data_25E94 = STEP159(MiiTeams_BeginFirstFromRemote2), lbl_1_data_25EA0 = STEP159(MiiTeams_FillFirstFromRemote2), lbl_1_data_25EAC = STEP159(MiiTeams_WaitFirstFromRemote2), lbl_1_data_25EB8 = STEP159(MiiTeams_BeginSecondFromRemote2), lbl_1_data_25EC4 = STEP159(MiiTeams_FillSecondFromRemote2), lbl_1_data_25ED0 = STEP159(MiiTeams_WaitSecondFromRemote2), lbl_1_data_25EDC = STEP159(MiiTeams_BeginRandom), lbl_1_data_25EE8 = STEP159(MiiTeams_MakeRandomList), lbl_1_data_25EF4 = STEP159(MiiTeams_BeginFirstFromRandom), lbl_1_data_25F00 = STEP159(MiiTeams_FillFirstFromRandom), lbl_1_data_25F0C = STEP159(MiiTeams_WaitFirstFromRandom), lbl_1_data_25F18 = STEP159(MiiTeams_BeginSecondFromRandom), lbl_1_data_25F24 = STEP159(MiiTeams_FillSecondFromRandom), lbl_1_data_25F30 = STEP159(MiiTeams_WaitSecondFromRandom), lbl_1_data_25F3C = STEP159(MiiTeams_FreeRandomList), lbl_1_data_25F48 = STEP159(MiiTeams_BuildEnd);
#pragma explicit_zero_data reset
#pragma cplusplus reset
void* MiiTeams_GetBuilder(void);
extern void* gMiiTeamsBuilder[];

/* Gives the helper that builds the two teams of Miis. */
void* MiiTeams_GetBuilder(void) { return gMiiTeamsBuilder[0]; }

extern void *lbl_1_data_25F54[];
/* Creates the builder of the two teams of Miis. */
void *MiiTeams_Create(void *arg0) {
    s32 *p = (s32 *)Memory_New(0x1C8);
    if (p != 0) {
        UpdateTask_Create(p);
        p[0] = (s32)((u8 *)lbl_1_data_25F54);
        *(u8 *)((u8 *)p + 0x170) = 0;
        *(u8 *)((u8 *)p + 0x171) = 0;
        p[0x174 / 4] = 0;
        p[0x178 / 4] = 0;
        p[0x17C / 4] = 0;
        p[0x190 / 4] = 0;
        p[0x1A0 / 4] = -1;
        p[0x194 / 4] = 0;
        p[0x1A4 / 4] = -1;
        p[0x1B0 / 4] = 0;
        p[0x1BC / 4] = -1;
        p[0x198 / 4] = 0;
        p[0x1A8 / 4] = -1;
        p[0x1B4 / 4] = 0;
        p[0x1C0 / 4] = -1;
        p[0x19C / 4] = 0;
        p[0x1AC / 4] = -1;
        p[0x1B8 / 4] = 0;
        p[0x1C4 / 4] = -1;
        gMiiTeamsBuilder[0] = p;
        p[0x190 / 4] = (s32)p;
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}

typedef struct MiiTeams {
    /* 0000 */ u8 pad0[0x38];
    /* 0038 */ s32 unk38;
    /* 003C */ s32 unk3C;
    /* 0040 */ u16 unk40;
    /* 0042 */ u8 obj42[0x92];
    /* 00D4 */ s32 unkD4;
    /* 00D8 */ s32 unkD8;
    /* 00DC */ u16 unkDC;
    /* 00DE */ u8 padDE[0x92];
    /* 0170 */ u8 unk170;
    /* 0171 */ u8 unk171;
    /* 0172 */ u8 pad172[0x2];
    /* 0174 */ void *unk174;
    /* 0178 */ void *unk178;
    /* 017C */ void *unk17C;
    /* 0180 */ u16 unk180;
    /* 0182 */ u16 unk182;
    /* 0184 */ u16 unk184;
    /* 0186 */ u8 pad186[0x2];
    /* 0188 */ s32 unk188;
    /* 018C */ u16 unk18C;
    /* 018E */ u16 unk18E;
    /* 0190 */ u8 pad190[0x4];
    /* 0194 */ s32 unk194[1];
    /* 0198 */ s32 unk198;
    /* 019C */ s32 unk19C;
    /* 01A0 */ s32 unk1A0;
} MiiTeams;
/* Gets ready to build teams of Miis: both empty, and checks whether the console has any Mii. */
s32 MiiTeams_Open(u8 *arg0) {
    void *h = Mii_GetManager();
    u16 i;
    ((MiiTeams *)arg0)->unk38 = 0;
    ((MiiTeams *)arg0)->unk3C = 0;
    ((MiiTeams *)arg0)->unk40 = 0;
    ((MiiTeams *)arg0)->unkD4 = 0;
    ((MiiTeams *)arg0)->unkD8 = 0;
    ((MiiTeams *)arg0)->unkDC = 0;
    ((MiiTeams *)arg0)->unk171 = 0;
    for (i = 0; i < fn_1_DBBC0(h); i++) {
        if (Mii_IsInConsole(h, (void *)i) != 0) {
            ((MiiTeams *)arg0)->unk171 = 1;
            break;
        }
    }
    ((MiiTeams *)arg0)->unk198 = 1;
    ((MiiTeams *)arg0)->unk19C = 0;
    ((MiiTeams *)arg0)->unk170 = 1;
    return 1;
}

/* Whether the builder of teams of Miis is in use. */
s32 MiiTeams_IsOpen(u8 *arg0) {
    return ((MiiTeams *)arg0)->unk170;
}

/* Stops using the builder of teams of Miis. */
void MiiTeams_Close(u8 *arg0) {
    ((MiiTeams *)arg0)->unk198 = 0;
    ((MiiTeams *)arg0)->unk19C = 0;
    ((MiiTeams *)arg0)->unk170 = 0;
}

/* Gets one of the two default Miis of the library. */
s32 MiiTeams_GetDefaultMii(void *arg0, s32 arg1) {
    switch (arg1) {
    case 0:
        return (s32)Mii_GetSlot(Mii_GetManager(), 0);
    case 1:
        return (s32)Mii_GetSlot(Mii_GetManager(), 1);
    default:
        return 0;
    }
}
/* One of the two Mii teams being put together: its state, where its Miis come from and the 12 it has. */
typedef struct Side159A80 {
    s32 state;
    s32 kind;
    u16 count;
    u16 slot[12];
    u16 item[12];
    s32 from[12];
    s32 list[12];
} Side159A80;
typedef struct Pick159A80 {
    u8 pad0[0x38];
    Side159A80 side[2];
    u8 ready;
    u8 any;
    u8 pad172[0x188 - 0x172];
    s32 current;
    u16 slot;
    u16 item;
} Pick159A80;
extern s32 Mii_LoadFromRemote(void *, s32);
extern s32 fn_1_DBB88(void *);
static inline s32 other159A80(s32 side) {
    switch (side) {
    case 0:
        return 1;
    case 1:
        return 0;
    default:
        return 0;
    }
}
/* Picks where the Miis of a team come from: console, Wii Remotes or at random. */
void MiiTeams_PickSource(Pick159A80 *p, s32 side, s32 kind) {
    Side159A80 *me = &p->side[side];
    Side159A80 *it = &p->side[other159A80(side)];
    void *h = Mii_GetManager();
    switch (kind) {
    case 0:
        return;
    case 1:
        if (fn_1_DBB88(h)) {
            me->state = 4;
        } else if (p->any) {
            me->state = 2;
        } else {
            me->state = 3;
        }
        me->kind = 1;
        break;
    case 2:
        if (it->kind == 2) {
            if (it->state == 3) {
                if (Mii_LoadFromRemote(h, 0)) {
                    me->state = 1;
                } else {
                    me->state = 3;
                }
            } else {
                me->state = it->state;
            }
        } else if (Mii_LoadFromRemote(h, 0)) {
            me->state = 1;
        } else {
            me->state = 3;
        }
        me->kind = 2;
        break;
    case 3:
        if (it->kind == 3) {
            if (it->state == 3) {
                if (Mii_LoadFromRemote(h, 1)) {
                    me->state = 1;
                } else {
                    me->state = 3;
                }
            } else {
                me->state = it->state;
            }
        } else if (Mii_LoadFromRemote(h, 1)) {
            me->state = 1;
        } else {
            me->state = 3;
        }
        me->kind = 3;
        break;
    case 4:
        me->state = 2;
        me->kind = 4;
        break;
    default:
        break;
    }
}

/* Forgets where the Miis of one team were going to come from. */
void MiiTeams_ResetSide(u8 *arg0, int arg1) {
    u8 *p = arg0 + arg1 * 0x9C;
    *(int *)&((MiiTeams *)p)->unk38 = 0;
    *(int *)&((MiiTeams *)p)->unk3C = 0;
}

/* Tells how the search of Miis for one team is going. */
int MiiTeams_GetSideState(u8 *arg0, int arg1) {
    return *(int *)((u8 *)&((MiiTeams *)arg0)->unk38 + arg1 * 0x9C);
}

/* Starts filling the teams that have a source of Miis chosen. */
void MiiTeams_StartBuilding(void *arg0) {
    if (((MiiTeams *)arg0)->unk3C != 0 || ((MiiTeams *)arg0)->unkD8 != 0) {
        ((MiiTeams *)arg0)->unk198 = 2;
        ((MiiTeams *)arg0)->unk19C = 0;
    }
}

/* Whether both teams of Miis are finished. */
int MiiTeams_IsDone(void *arg0) {
    return ((MiiTeams *)arg0)->unk198 == 0;
}

/* Tells which Mii has a given place in a team. */
u16 MiiTeams_GetMiiIndex(void *arg0, s32 arg1, s32 arg2) {
    return ((u16 (*)[0x4E])(((MiiTeams *)arg0)->obj42))[arg1][arg2];
}

/* Gives the Mii that has a given place in a team. */
void MiiTeams_GetMii(u8 *arg0, s32 arg1, s32 arg2) {
    Mii_GetSlot(Mii_GetManager(), ((u16 (*)[78])(((MiiTeams *)arg0)->obj42))[arg1][arg2]);
}

/* Tells where the Mii of a given place in a team came from. */
void *MiiTeams_GetMiiSource(u8 *arg0, s32 arg1, s32 arg2) {
    return ((void *(*)[39])(arg0 + 0x74))[arg1][arg2];
}

/* Destroys the builder of teams of Miis. */
void* MiiTeams_Destroy(void* arg0, int arg1) {
    if (arg0 != 0) {
        gMiiTeamsBuilder[0] = 0;
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma pool_data off
/* Runs the current step of the builder of teams of Miis: first the default Miis, then the work asked. */
void MiiTeams_RunStep(Unk159DC8 *arg0) {
    SeqStep159 *fn;
    s32 v;
    if (!lbl_1_bss_8A84) {
        lbl_1_data_25958[0].v = lbl_1_data_25938;
        lbl_1_data_25958[1].v = lbl_1_data_25944;
        lbl_1_bss_8A84 = 1;
    }
    arg0->index++;
    v = arg0->tbl[arg0->index];
    arg0->cnt[arg0->index] = v;
    fn = (SeqStep159 *)lbl_1_data_25958 + v;
    arg0->ptr[arg0->index] = lbl_1_data_25958;
    arg0->mode[arg0->index] = 2;
    SeqStep159_call((void *)arg0->unk190, fn);
    arg0->cnt[arg0->index] = -1;
    arg0->ptr[arg0->index] = 0;
    arg0->mode[arg0->index] = -1;
    arg0->index--;
}
#pragma pool_data reset
/* Gives back the memory of the lists of shuffled Miis. */
void MiiTeams_Release(u8 *arg0) {
    if (((MiiTeams *)arg0)->unk174 != 0) {
        Memory_Free(((MiiTeams *)arg0)->unk174);
        ((MiiTeams *)arg0)->unk174 = 0;
    }
    if (((MiiTeams *)arg0)->unk178 != 0) {
        Memory_Free(((MiiTeams *)arg0)->unk178);
        ((MiiTeams *)arg0)->unk178 = 0;
    }
    if (((MiiTeams *)arg0)->unk17C != 0) {
        Memory_Free(((MiiTeams *)arg0)->unk17C);
        ((MiiTeams *)arg0)->unk17C = 0;
    }
}
extern s32 Mii_IsConsoleFavorite(void *, u16);
static inline void shuffle159F58(u16 *list, u16 count) {
    s32 i;
    for (i = 1; i < 500; i++) {
        s32 a = Random_GetBelow(count);
        s32 b = Random_GetBelow(count);
        u16 t = list[a];
        list[a] = list[b];
        list[b] = t;
    }
}
#pragma use_lmw_stmw on
/* Puts the Miis of the console in two shuffled lists: the ones marked as favourite and the rest. */
void MiiTeams_ShuffleConsoleMiis(u8 *arg0, void *list1, void *list2, u16 size) {
    u16 *first = list1;
    u16 *second = list2;
    u16 i;
    void *h = Mii_GetManager();
    u16 n1 = 0;
    u16 n2 = 0;
    for (i = 0; i < fn_1_DBBC0(h); i++) {
        if (Mii_IsInConsole(h, (void *)i)) {
            if (Mii_IsConsoleFavorite(h, i)) {
                first[n1++] = i;
            } else {
                second[n2++] = i;
            }
        }
    }
    if (n1 > 1) {
        shuffle159F58(first, n1);
    }
    if (n2 > 1) {
        shuffle159F58(second, n2);
    }
    first[n1] = 0xFFFF;
    second[n2] = 0xFFFF;
}
#pragma use_lmw_stmw reset
extern u16 fn_1_DBF0C(void *);
extern u16 fn_1_DBFBC(void *);
extern u16 fn_1_DC06C(void *);
/* Makes a shuffled list with every random Mii of the three groups, ended by 0xFFFF. */
void MiiTeams_ShuffleRandomMiis(u8 *arg0, void *out, u16 size) {
    u16 *list = out;
    void *h = Mii_GetManager();
    u16 n;
    u16 i;
    n = fn_1_DBF0C(h);
    n += fn_1_DBFBC(h);
    n += fn_1_DC06C(h);
    for (i = 0; i < n; i++) {
        list[i] = i;
    }
    shuffle159F58(list, n);
    list[n] = 0xFFFF;
}
/* Adds a Mii to the team being filled, with the source it came from; for a random one, also which of the three groups. */
void MiiTeams_AddMii(void *arg0, s32 from) {
    Pick159A80 *p = arg0;
    Side159A80 *me = &p->side[p->current];
    me->slot[me->count] = p->slot;
    me->item[me->count] = p->item;
    me->from[me->count] = from;
    if (from == 4) {
        void *h = Mii_GetManager();
        u16 item = p->item;
        if (item < fn_1_DBF0C(h)) {
            me->list[me->count] = 1;
        } else {
            item -= fn_1_DBF0C(h);
            if (item < fn_1_DBFBC(h)) {
                me->list[me->count] = 2;
            } else {
                item -= fn_1_DBFBC(h);
                if (item < fn_1_DC06C(h)) {
                    me->list[me->count] = 3;
                } else {
                    me->list[me->count] = 0;
                }
            }
        }
    } else {
        me->list[me->count] = 0;
    }
    me->count++;
}

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma pool_data on
extern s8 lbl_1_bss_8A85;
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma pool_data on
/* Loads the two default Miis before anything else. */
extern "C" void MiiTeams_RunSetup(Unk159DC8 *arg0) {
    SeqStep159 *step;
    s32 v;
    if (!lbl_1_bss_8A85) {
        lbl_1_data_259A0[0].v = lbl_1_data_259E0;
        lbl_1_data_259A0[1].v = lbl_1_data_259EC;
        lbl_1_data_259A0[2].v = lbl_1_data_259F8;
        lbl_1_data_259A0[3].v = lbl_1_data_25A04;
        lbl_1_bss_8A85 = 1;
    }
    arg0->index++;
    v = arg0->tbl[arg0->index];
    arg0->cnt[arg0->index] = v;
    step = (SeqStep159 *)lbl_1_data_259A0 + v;
    arg0->ptr[arg0->index] = lbl_1_data_259A0;
    arg0->mode[arg0->index] = 4;
    SeqStep159_call((void *)arg0->unk190, step);
    arg0->cnt[arg0->index] = -1;
    arg0->ptr[arg0->index] = 0;
    arg0->mode[arg0->index] = -1;
    arg0->index--;
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern s32 fn_1_DBB80(void *);
/* Waits until the library of Miis is ready. */
void MiiTeams_WaitLibrary(u8 *arg0) {
    s32 i;
    if (fn_1_DBB80(Mii_GetManager())) {
        *(s32 *)((u8 *)((MiiTeams *)arg0)->unk194 + ((MiiTeams *)arg0)->unk1A0 * 4) += 1;
        for (i = ((MiiTeams *)arg0)->unk1A0 + 1; i < 3; i += 1) {
            ((MiiTeams *)arg0)->unk194[i] = 0;
        }
    }
}

extern s32 Mii_TakeDefault(void *, u16, s32);
/* Asks for the default Miis number 0 and 4. */
void MiiTeams_LoadDefaultMiis(Fn15B400S *p) {
    s32 i;
    void *h = Mii_GetManager();
    Mii_TakeDefault(h, 0, 0);
    Mii_TakeDefault(h, 4, 1);
    p->arr[p->idx]++;
    for (i = p->idx + 1; i < 3; i++) {
        p->arr[i] = 0;
    }
}

/* Waits until the two default Miis are drawn. */
void MiiTeams_WaitDefaultMiis(Fn15B400S *arg0) {
    s32 i;
    void *h = Mii_GetManager();
    Mii_GetSlot(h, 0);
    if (MiiSlot_IsReady() != 0) {
        Mii_GetSlot(h, 1);
        if (MiiSlot_IsReady() != 0) {
            arg0->arr[arg0->idx] += 1;
            for (i = arg0->idx + 1; i < 3; i += 1) {
                arg0->arr[i] = 0;
            }
        }
    }
}

/* Ends the loading of the default Miis and goes on to the work asked. */
void MiiTeams_EndSetup(Fn15B400S *p) {
    int i;
    p->arr[p->idx - 1]++;
    for (i = p->idx; i < 3; i++) {
        p->arr[i] = 0;
    }
}
extern s8 lbl_1_bss_8A86;
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma pool_data on
/* Runs the job asked: nothing, look for Miis in the Remotes or build the teams. */
extern "C" void MiiTeams_RunJob(Unk159DC8 *arg0) {
    SeqStep159 *step;
    s32 v;
    if (!lbl_1_bss_8A86) {
        lbl_1_data_25A20[0].v = lbl_1_data_25A50;
        lbl_1_data_25A20[1].v = lbl_1_data_25A5C;
        lbl_1_data_25A20[2].v = lbl_1_data_25A68;
        lbl_1_bss_8A86 = 1;
    }
    arg0->index++;
    v = arg0->tbl[arg0->index];
    arg0->cnt[arg0->index] = v;
    step = (SeqStep159 *)lbl_1_data_25A20 + v;
    arg0->ptr[arg0->index] = lbl_1_data_25A20;
    arg0->mode[arg0->index] = 3;
    SeqStep159_call((void *)arg0->unk190, step);
    arg0->cnt[arg0->index] = -1;
    arg0->ptr[arg0->index] = 0;
    arg0->mode[arg0->index] = -1;
    arg0->index--;
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern s8 lbl_1_bss_8A87;
extern void Mii_PrepareDrawing(void *);
extern void Mii_MakeAsked(void *);
extern void Mii_RestoreDrawing(void *);

void fn_1_15AB94(void) {
}
extern u16 fn_1_DBDCC(void *);
extern s32 Mii_GetRemoteState(void *, s32);
extern s32 Mii_IsInRemote(void *, s32, u16);
static inline s32 any15AB98(s32 group) {
    void *h = Mii_GetManager();
    u16 i;
    for (i = 0; i < fn_1_DBDCC(h); i++) {
        if (Mii_IsInRemote(h, group, i)) {
            return 1;
        }
    }
    return 0;
}
#pragma use_lmw_stmw on
/* Turns the answer of the two Wii Remotes into the state of each team: with Miis, without them or failed. */
void MiiTeams_UpdateRemotes(Pick159A80 *p) {
    void *h = Mii_GetManager();
    s32 i;
    for (i = 0; i < 2; i++) {
        Side159A80 *me = &p->side[i];
        if (me->state == 1) {
            switch (me->kind) {
            case 2:
                switch (Mii_GetRemoteState(h, 0)) {
                case 1:
                    if (any15AB98(0)) {
                        me->state = 2;
                    } else {
                        me->state = 3;
                    }
                    break;
                case 2:
                    me->state = 3;
                    break;
                case 3:
                    me->state = 4;
                    break;
                case 4:
                    me->state = 5;
                    break;
                }
                break;
            case 3:
                switch (Mii_GetRemoteState(h, 1)) {
                case 1:
                    if (any15AB98(1)) {
                        me->state = 2;
                    } else {
                        me->state = 3;
                    }
                    break;
                case 2:
                    me->state = 3;
                    break;
                case 3:
                    me->state = 4;
                    break;
                case 4:
                    me->state = 5;
                    break;
                }
                break;
            }
        }
    }
}
#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma pool_data on
/* Runs, step by step, the building of the two teams of twelve Miis. */
extern "C" void MiiTeams_Update(Unk159DC8 *arg0) {
    SeqStep159 *fn;
    s32 v;
    void *h;
    if (!lbl_1_bss_8A87) {
        lbl_1_data_25B10[0].v = lbl_1_data_25D80;
        lbl_1_data_25B10[1].v = lbl_1_data_25D8C;
        lbl_1_data_25B10[2].v = lbl_1_data_25D98;
        lbl_1_data_25B10[3].v = lbl_1_data_25DA4;
        lbl_1_data_25B10[4].v = lbl_1_data_25DB0;
        lbl_1_data_25B10[5].v = lbl_1_data_25DBC;
        lbl_1_data_25B10[6].v = lbl_1_data_25DC8;
        lbl_1_data_25B10[7].v = lbl_1_data_25DD4;
        lbl_1_data_25B10[8].v = lbl_1_data_25DE0;
        lbl_1_data_25B10[9].v = lbl_1_data_25DEC;
        lbl_1_data_25B10[10].v = lbl_1_data_25DF8;
        lbl_1_data_25B10[11].v = lbl_1_data_25E04;
        lbl_1_data_25B10[12].v = lbl_1_data_25E10;
        lbl_1_data_25B10[13].v = lbl_1_data_25E1C;
        lbl_1_data_25B10[14].v = lbl_1_data_25E28;
        lbl_1_data_25B10[15].v = lbl_1_data_25E34;
        lbl_1_data_25B10[16].v = lbl_1_data_25E40;
        lbl_1_data_25B10[17].v = lbl_1_data_25E4C;
        lbl_1_data_25B10[18].v = lbl_1_data_25E58;
        lbl_1_data_25B10[19].v = lbl_1_data_25E64;
        lbl_1_data_25B10[20].v = lbl_1_data_25E70;
        lbl_1_data_25B10[21].v = lbl_1_data_25E7C;
        lbl_1_data_25B10[22].v = lbl_1_data_25E88;
        lbl_1_data_25B10[23].v = lbl_1_data_25E94;
        lbl_1_data_25B10[24].v = lbl_1_data_25EA0;
        lbl_1_data_25B10[25].v = lbl_1_data_25EAC;
        lbl_1_data_25B10[26].v = lbl_1_data_25EB8;
        lbl_1_data_25B10[27].v = lbl_1_data_25EC4;
        lbl_1_data_25B10[28].v = lbl_1_data_25ED0;
        lbl_1_data_25B10[29].v = lbl_1_data_25EDC;
        lbl_1_data_25B10[30].v = lbl_1_data_25EE8;
        lbl_1_data_25B10[31].v = lbl_1_data_25EF4;
        lbl_1_data_25B10[32].v = lbl_1_data_25F00;
        lbl_1_data_25B10[33].v = lbl_1_data_25F0C;
        lbl_1_data_25B10[34].v = lbl_1_data_25F18;
        lbl_1_data_25B10[35].v = lbl_1_data_25F24;
        lbl_1_data_25B10[36].v = lbl_1_data_25F30;
        lbl_1_data_25B10[37].v = lbl_1_data_25F3C;
        lbl_1_data_25B10[38].v = lbl_1_data_25F48;
        lbl_1_bss_8A87 = 1;
    }
    h = Mii_GetManager();
    Mii_PrepareDrawing(h);
    while (arg0->tbl[arg0->index] != 0) {
        arg0->index++;
        v = arg0->tbl[arg0->index];
        arg0->cnt[arg0->index] = v;
        fn = (SeqStep159 *)lbl_1_data_25B10 + v;
        arg0->ptr[arg0->index] = lbl_1_data_25B10;
        arg0->mode[arg0->index] = 39;
        SeqStep159_call((void *)arg0->unk190, fn);
        arg0->cnt[arg0->index] = -1;
        arg0->ptr[arg0->index] = 0;
        arg0->mode[arg0->index] = -1;
        arg0->index--;
        Mii_MakeAsked(h);
    }
    Mii_RestoreDrawing(h);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

/* First step of building the teams: goes straight on. */
void MiiTeams_BuildBegin(Fn15B400S *p) {
    int i;
    p->arr[p->idx]++;
    for (i = p->idx + 1; i < 3; i++) {
        p->arr[i] = 0;
    }
}

extern u8 gMem2Heap[32];
extern void MiiTeams_ShuffleConsoleMiis(u8 *, void *, void *, u16);
/* If a team uses the Miis of the console, makes the two shuffled lists: favourites and the rest. */
void MiiTeams_MakeConsoleLists(u8 *arg0) {
    s32 i;
    if (((MiiTeams *)arg0)->unk3C != 1 && ((MiiTeams *)arg0)->unkD8 != 1) {
        *(s32 *)((u8 *)((MiiTeams *)arg0)->unk194 + ((MiiTeams *)arg0)->unk1A0 * 4) = 0x10;
        for (i = ((MiiTeams *)arg0)->unk1A0 + 1; i < 3; i++) {
            ((MiiTeams *)arg0)->unk194[i] = 0;
        }
    } else {
        s32 n;
        s32 size;
        n = fn_1_DBBC0(Mii_GetManager()) + 1;
        size = n * 2;
        ((MiiTeams *)arg0)->unk174 = Heap_Alloc(gMem2Heap, size, 0);
        ((MiiTeams *)arg0)->unk178 = Heap_Alloc(gMem2Heap, size, 0);
        MiiTeams_ShuffleConsoleMiis(arg0, ((MiiTeams *)arg0)->unk174, ((MiiTeams *)arg0)->unk178, n);
        *(s32 *)((u8 *)((MiiTeams *)arg0)->unk194 + ((MiiTeams *)arg0)->unk1A0 * 4) += 1;
        for (i = ((MiiTeams *)arg0)->unk1A0 + 1; i < 3; i++) {
            ((MiiTeams *)arg0)->unk194[i] = 0;
        }
    }
}

/* Starts from the first of the favourite Miis. */
void MiiTeams_BeginFavorites(Fn15B81CS *p) {
    int i;
    p->s = 0;
    p->arr[p->idx]++;
    for (i = p->idx + 1; i < 3; i++) {
        p->arr[i] = 0;
    }
}

extern s32 Mii_TakeFromConsole(void *, void *, u16);
/* Gives the next favourite Mii of the console to the team that has fewer. */
void MiiTeams_TakeFavorite(u8 *arg0) {
    s32 i;
    s32 mode;
    u16 id;
    u16 next;
    if ((((MiiTeams *)arg0)->unk3C != 1 || ((MiiTeams *)arg0)->unk40 >= 12) &&
        (((MiiTeams *)arg0)->unkD8 != 1 || ((MiiTeams *)arg0)->unkDC >= 12)) {
        *(s32 *)((u8 *)((MiiTeams *)arg0)->unk194 + ((MiiTeams *)arg0)->unk1A0 * 4) += 1;
        for (i = ((MiiTeams *)arg0)->unk1A0 + 1; i < 3; i++) {
            ((MiiTeams *)arg0)->unk194[i] = 0;
        }
        *(s32 *)(arg0 + ((MiiTeams *)arg0)->unk1A0 * 4 + OFFSET_OF(MiiTeams, unk194)) += 1;
        for (i = ((MiiTeams *)arg0)->unk1A0 + 1; i < 3; i++) {
            ((MiiTeams *)arg0)->unk194[i] = 0;
        }
        return;
    }
    id = (((u16 *)((MiiTeams *)arg0)->unk174))[((MiiTeams *)arg0)->unk180];
    if (id == 0xFFFF) {
        *(s32 *)((u8 *)((MiiTeams *)arg0)->unk194 + ((MiiTeams *)arg0)->unk1A0 * 4) += 1;
        for (i = ((MiiTeams *)arg0)->unk1A0 + 1; i < 3; i++) {
            ((MiiTeams *)arg0)->unk194[i] = 0;
        }
        *(s32 *)(arg0 + ((MiiTeams *)arg0)->unk1A0 * 4 + OFFSET_OF(MiiTeams, unk194)) += 1;
        for (i = ((MiiTeams *)arg0)->unk1A0 + 1; i < 3; i++) {
            ((MiiTeams *)arg0)->unk194[i] = 0;
        }
        return;
    }
    ((MiiTeams *)arg0)->unk180 += 1;
    next = (((u16 *)((MiiTeams *)arg0)->unk174))[((MiiTeams *)arg0)->unk180];
    mode = 0;
    if (((MiiTeams *)arg0)->unk3C == 1 && ((MiiTeams *)arg0)->unkD8 == 1) {
        if (((MiiTeams *)arg0)->unk40 <= ((MiiTeams *)arg0)->unkDC) {
            if (next == 0xFFFF && Random_GetBelow(2)) {
                mode = 1;
            }
        } else {
            mode = 1;
        }
    } else if (((MiiTeams *)arg0)->unkD8 == 1) {
        mode = 1;
    }
    ((MiiTeams *)arg0)->unk188 = mode;
    switch (mode) {
    case 0:
        ((MiiTeams *)arg0)->unk18C = ((MiiTeams *)arg0)->unk40 + 2;
        break;
    case 1:
        ((MiiTeams *)arg0)->unk18C = ((MiiTeams *)arg0)->unkDC + 14;
        break;
    }
    ((MiiTeams *)arg0)->unk18E = id;
    if (Mii_TakeFromConsole(Mii_GetManager(), (void *)id, ((MiiTeams *)arg0)->unk18C)) {
        *(s32 *)((u8 *)((MiiTeams *)arg0)->unk194 + ((MiiTeams *)arg0)->unk1A0 * 4) += 1;
        for (i = ((MiiTeams *)arg0)->unk1A0 + 1; i < 3; i++) {
            ((MiiTeams *)arg0)->unk194[i] = 0;
        }
    }
}

/* Waits until a favourite Mii is drawn and adds it to its team. */
void MiiTeams_WaitFavorite(Fn15C04CS *arg0) {
    s32 i;
    s32 v = (s32)Mii_GetSlot(Mii_GetManager(), arg0->s);
    if (MiiSlot_IsReady() != 0) {
        MiiTeams_AddMii(arg0, 1);
        arg0->arr[arg0->idx]--;
        for (i = arg0->idx + 1; i < 3; i++) {
            arg0->arr[i] = 0;
        }
    } else if (MiiSlot_IsEmpty((s32 *)v) != 0) {
        arg0->arr[arg0->idx]--;
        for (i = arg0->idx + 1; i < 3; i++) {
            arg0->arr[i] = 0;
        }
    }
}

/* Starts from the first of the Miis that are not favourites. */
void MiiTeams_BeginOthers(Fn15B81CS *p) {
    int i;
    p->s = 0;
    p->arr[p->idx]++;
    for (i = p->idx + 1; i < 3; i++) {
        p->arr[i] = 0;
    }
}
/* Gives the next Mii of the console that is no favourite to the team that has fewer. */
void MiiTeams_TakeOther(u8 *arg0) {
    s32 i;
    s32 mode;
    u16 id;
    u16 next;
    if ((((MiiTeams *)arg0)->unk3C != 1 || ((MiiTeams *)arg0)->unk40 >= 12) &&
        (((MiiTeams *)arg0)->unkD8 != 1 || ((MiiTeams *)arg0)->unkDC >= 12)) {
        *(s32 *)((u8 *)((MiiTeams *)arg0)->unk194 + ((MiiTeams *)arg0)->unk1A0 * 4) += 1;
        for (i = ((MiiTeams *)arg0)->unk1A0 + 1; i < 3; i++) {
            ((MiiTeams *)arg0)->unk194[i] = 0;
        }
        *(s32 *)(arg0 + ((MiiTeams *)arg0)->unk1A0 * 4 + OFFSET_OF(MiiTeams, unk194)) += 1;
        for (i = ((MiiTeams *)arg0)->unk1A0 + 1; i < 3; i++) {
            ((MiiTeams *)arg0)->unk194[i] = 0;
        }
        return;
    }
    id = (((u16 *)((MiiTeams *)arg0)->unk178))[((MiiTeams *)arg0)->unk180];
    if (id == 0xFFFF) {
        *(s32 *)((u8 *)((MiiTeams *)arg0)->unk194 + ((MiiTeams *)arg0)->unk1A0 * 4) += 1;
        for (i = ((MiiTeams *)arg0)->unk1A0 + 1; i < 3; i++) {
            ((MiiTeams *)arg0)->unk194[i] = 0;
        }
        *(s32 *)(arg0 + ((MiiTeams *)arg0)->unk1A0 * 4 + OFFSET_OF(MiiTeams, unk194)) += 1;
        for (i = ((MiiTeams *)arg0)->unk1A0 + 1; i < 3; i++) {
            ((MiiTeams *)arg0)->unk194[i] = 0;
        }
        return;
    }
    ((MiiTeams *)arg0)->unk180 += 1;
    next = (((u16 *)((MiiTeams *)arg0)->unk178))[((MiiTeams *)arg0)->unk180];
    mode = 0;
    if (((MiiTeams *)arg0)->unk3C == 1 && ((MiiTeams *)arg0)->unkD8 == 1) {
        if (((MiiTeams *)arg0)->unk40 <= ((MiiTeams *)arg0)->unkDC) {
            if (next == 0xFFFF && Random_GetBelow(2)) {
                mode = 1;
            }
        } else {
            mode = 1;
        }
    } else if (((MiiTeams *)arg0)->unkD8 == 1) {
        mode = 1;
    }
    ((MiiTeams *)arg0)->unk188 = mode;
    switch (mode) {
    case 0:
        ((MiiTeams *)arg0)->unk18C = ((MiiTeams *)arg0)->unk40 + 2;
        break;
    case 1:
        ((MiiTeams *)arg0)->unk18C = ((MiiTeams *)arg0)->unkDC + 14;
        break;
    }
    ((MiiTeams *)arg0)->unk18E = id;
    if (Mii_TakeFromConsole(Mii_GetManager(), (void *)id, ((MiiTeams *)arg0)->unk18C)) {
        *(s32 *)((u8 *)((MiiTeams *)arg0)->unk194 + ((MiiTeams *)arg0)->unk1A0 * 4) += 1;
        for (i = ((MiiTeams *)arg0)->unk1A0 + 1; i < 3; i++) {
            ((MiiTeams *)arg0)->unk194[i] = 0;
        }
    }
}

/* Waits until a Mii that is no favourite is drawn and adds it to its team. */
void MiiTeams_WaitOther(Fn15C04CS *arg0) {
    s32 i;
    s32 v = (s32)Mii_GetSlot(Mii_GetManager(), arg0->s);
    if (MiiSlot_IsReady() != 0) {
        MiiTeams_AddMii(arg0, 1);
        arg0->arr[arg0->idx]--;
        for (i = arg0->idx + 1; i < 3; i++) {
            arg0->arr[i] = 0;
        }
    } else if (MiiSlot_IsEmpty((s32 *)v) != 0) {
        arg0->arr[arg0->idx]--;
        for (i = arg0->idx + 1; i < 3; i++) {
            arg0->arr[i] = 0;
        }
    }
}

/* If both teams use the console and lack Miis, gets ready to repeat those of the other team. */
void MiiTeams_BeginSharing(u8 *arg0) {
    s32 i;
    if (((MiiTeams *)arg0)->unk3C != 1 || ((MiiTeams *)arg0)->unkD8 != 1) {
        *(s32 *)((u8 *)((MiiTeams *)arg0)->unk194 + ((MiiTeams *)arg0)->unk1A0 * 4) = 0xF;
        for (i = ((MiiTeams *)arg0)->unk1A0 + 1; i < 3; i++) {
            ((MiiTeams *)arg0)->unk194[i] = 0;
        }
    } else {
        ((MiiTeams *)arg0)->unk182 = ((MiiTeams *)arg0)->unk40;
        ((MiiTeams *)arg0)->unk184 = ((MiiTeams *)arg0)->unkDC;
        *(s32 *)((u8 *)((MiiTeams *)arg0)->unk194 + ((MiiTeams *)arg0)->unk1A0 * 4) += 1;
        for (i = ((MiiTeams *)arg0)->unk1A0 + 1; i < 3; i++) {
            ((MiiTeams *)arg0)->unk194[i] = 0;
        }
    }
}

/* Starts filling the first team with the Miis of the second. */
void MiiTeams_BeginFirstFromSecond(Fn15B81CS *p) {
    int i;
    p->s = 0;
    p->arr[p->idx]++;
    for (i = p->idx + 1; i < 3; i++) {
        p->arr[i] = 0;
    }
}
/* Fills the first Mii team, up to 12, with the Miis in the list of the second one; one each time it is called. */
void MiiTeams_FillFirstFromSecond(u8 *arg0) {
    Pick159A80 *p = (Pick159A80 *)arg0;
    Side159A80 *it = &p->side[1];
    s32 i;
    u16 id;
    if (p->side[0].count >= 12) {
        *(s32 *)((u8 *)((MiiTeams *)arg0)->unk194 + ((MiiTeams *)arg0)->unk1A0 * 4) += 1;
        for (i = ((MiiTeams *)arg0)->unk1A0 + 1; i < 3; i++) {
            ((MiiTeams *)arg0)->unk194[i] = 0;
        }
        *(s32 *)(arg0 + ((MiiTeams *)arg0)->unk1A0 * 4 + OFFSET_OF(MiiTeams, unk194)) += 1;
        for (i = ((MiiTeams *)arg0)->unk1A0 + 1; i < 3; i++) {
            ((MiiTeams *)arg0)->unk194[i] = 0;
        }
        return;
    }
    if (((MiiTeams *)arg0)->unk180 >= ((MiiTeams *)arg0)->unk184) {
        *(s32 *)((u8 *)((MiiTeams *)arg0)->unk194 + ((MiiTeams *)arg0)->unk1A0 * 4) += 1;
        for (i = ((MiiTeams *)arg0)->unk1A0 + 1; i < 3; i++) {
            ((MiiTeams *)arg0)->unk194[i] = 0;
        }
        *(s32 *)(arg0 + ((MiiTeams *)arg0)->unk1A0 * 4 + OFFSET_OF(MiiTeams, unk194)) += 1;
        for (i = ((MiiTeams *)arg0)->unk1A0 + 1; i < 3; i++) {
            ((MiiTeams *)arg0)->unk194[i] = 0;
        }
        return;
    }
    id = it->item[((MiiTeams *)arg0)->unk180];
    ((MiiTeams *)arg0)->unk180 += 1;
    p->current = 0;
    switch (p->current) {
    case 0:
        p->slot = p->side[0].count + 2;
        break;
    case 1:
        p->slot = it->count + 14;
        break;
    }
    p->item = id;
    if (Mii_TakeFromConsole(Mii_GetManager(), (void *)id, p->slot)) {
        *(s32 *)((u8 *)((MiiTeams *)arg0)->unk194 + ((MiiTeams *)arg0)->unk1A0 * 4) += 1;
        for (i = ((MiiTeams *)arg0)->unk1A0 + 1; i < 3; i++) {
            ((MiiTeams *)arg0)->unk194[i] = 0;
        }
    }
}

/* Waits for a Mii taken from the second team and adds it to the first. */
void MiiTeams_WaitFirstFromSecond(Fn15C04CS *arg0) {
    s32 i;
    s32 v = (s32)Mii_GetSlot(Mii_GetManager(), arg0->s);
    if (MiiSlot_IsReady() != 0) {
        MiiTeams_AddMii(arg0, 1);
        arg0->arr[arg0->idx]--;
        for (i = arg0->idx + 1; i < 3; i++) {
            arg0->arr[i] = 0;
        }
    } else if (MiiSlot_IsEmpty((s32 *)v) != 0) {
        arg0->arr[arg0->idx]--;
        for (i = arg0->idx + 1; i < 3; i++) {
            arg0->arr[i] = 0;
        }
    }
}

/* Starts filling the second team with the Miis of the first. */
void MiiTeams_BeginSecondFromFirst(Fn15B81CS *p) {
    int i;
    p->s = 0;
    p->arr[p->idx]++;
    for (i = p->idx + 1; i < 3; i++) {
        p->arr[i] = 0;
    }
}
/* Fills the second Mii team, up to 12, with the Miis in the list of the first one; one each time it is called. */
void MiiTeams_FillSecondFromFirst(u8 *arg0) {
    Pick159A80 *p = (Pick159A80 *)arg0;
    Side159A80 *it = &p->side[0];
    s32 i;
    u16 id;
    if (p->side[1].count >= 12) {
        *(s32 *)((u8 *)((MiiTeams *)arg0)->unk194 + ((MiiTeams *)arg0)->unk1A0 * 4) += 1;
        for (i = ((MiiTeams *)arg0)->unk1A0 + 1; i < 3; i++) {
            ((MiiTeams *)arg0)->unk194[i] = 0;
        }
        *(s32 *)(arg0 + ((MiiTeams *)arg0)->unk1A0 * 4 + OFFSET_OF(MiiTeams, unk194)) += 1;
        for (i = ((MiiTeams *)arg0)->unk1A0 + 1; i < 3; i++) {
            ((MiiTeams *)arg0)->unk194[i] = 0;
        }
        return;
    }
    if (((MiiTeams *)arg0)->unk180 >= ((MiiTeams *)arg0)->unk182) {
        *(s32 *)((u8 *)((MiiTeams *)arg0)->unk194 + ((MiiTeams *)arg0)->unk1A0 * 4) += 1;
        for (i = ((MiiTeams *)arg0)->unk1A0 + 1; i < 3; i++) {
            ((MiiTeams *)arg0)->unk194[i] = 0;
        }
        *(s32 *)(arg0 + ((MiiTeams *)arg0)->unk1A0 * 4 + OFFSET_OF(MiiTeams, unk194)) += 1;
        for (i = ((MiiTeams *)arg0)->unk1A0 + 1; i < 3; i++) {
            ((MiiTeams *)arg0)->unk194[i] = 0;
        }
        return;
    }
    id = it->item[((MiiTeams *)arg0)->unk180];
    ((MiiTeams *)arg0)->unk180 += 1;
    p->current = 1;
    switch (p->current) {
    case 0:
        p->slot = p->side[0].count + 2;
        break;
    case 1:
        p->slot = p->side[1].count + 14;
        break;
    }
    p->item = id;
    if (Mii_TakeFromConsole(Mii_GetManager(), (void *)id, p->slot)) {
        *(s32 *)((u8 *)((MiiTeams *)arg0)->unk194 + ((MiiTeams *)arg0)->unk1A0 * 4) += 1;
        for (i = ((MiiTeams *)arg0)->unk1A0 + 1; i < 3; i++) {
            ((MiiTeams *)arg0)->unk194[i] = 0;
        }
    }
}

/* Waits for a Mii taken from the first team and adds it to the second. */
void MiiTeams_WaitSecondFromFirst(Fn15C04CS *arg0) {
    s32 i;
    s32 v = (s32)Mii_GetSlot(Mii_GetManager(), arg0->s);
    if (MiiSlot_IsReady() != 0) {
        MiiTeams_AddMii(arg0, 1);
        arg0->arr[arg0->idx]--;
        for (i = arg0->idx + 1; i < 3; i++) {
            arg0->arr[i] = 0;
        }
    } else if (MiiSlot_IsEmpty((s32 *)v) != 0) {
        arg0->arr[arg0->idx]--;
        for (i = arg0->idx + 1; i < 3; i++) {
            arg0->arr[i] = 0;
        }
    }
}

/* Gives back the memory of the lists of the console's Miis. */
void MiiTeams_FreeConsoleLists(u8 *arg0) {
    s32 i;
    if (((MiiTeams *)arg0)->unk174 != 0) {
        Memory_Free(((MiiTeams *)arg0)->unk174);
        ((MiiTeams *)arg0)->unk174 = 0;
    }
    if (((MiiTeams *)arg0)->unk178 != 0) {
        Memory_Free(((MiiTeams *)arg0)->unk178);
        ((MiiTeams *)arg0)->unk178 = 0;
    }
    *(s32 *)((u8 *)((MiiTeams *)arg0)->unk194 + ((MiiTeams *)arg0)->unk1A0 * 4) += 1;
    for (i = ((MiiTeams *)arg0)->unk1A0 + 1; i < 3; i += 1) {
        ((MiiTeams *)arg0)->unk194[i] = 0;
    }
}

/* Goes on to the teams that use the Miis of a Wii Remote. */
void MiiTeams_BeginRemotes(Fn15B400S *p) {
    int i;
    p->arr[p->idx]++;
    for (i = p->idx + 1; i < 3; i++) {
        p->arr[i] = 0;
    }
}

/* Gets ready to fill the first team from player 1's Remote, or skips it if it does not use it. */
void MiiTeams_BeginFirstFromRemote1(u8 *arg0) {
    s32 i;
    if (((MiiTeams *)arg0)->unk3C != 2) {
        *(s32 *)((u8 *)((MiiTeams *)arg0)->unk194 + ((MiiTeams *)arg0)->unk1A0 * 4) = 0x14;
        for (i = ((MiiTeams *)arg0)->unk1A0 + 1; i < 3; i++) {
            ((MiiTeams *)arg0)->unk194[i] = 0;
        }
    } else {
        *(s16 *)((u8 *)&((MiiTeams *)arg0)->unk180) = 0;
        *(s32 *)((u8 *)((MiiTeams *)arg0)->unk194 + ((MiiTeams *)arg0)->unk1A0 * 4) += 1;
        for (i = ((MiiTeams *)arg0)->unk1A0 + 1; i < 3; i++) {
            ((MiiTeams *)arg0)->unk194[i] = 0;
        }
    }
}
extern s32 Mii_TakeFromRemote(void *, s32, u16, u16);
/* Fills the first Mii team, up to 12, with the Miis kept in the Wii Remote of player 1; one each time it is called. */
void MiiTeams_FillFirstFromRemote1(u8 *arg0) {
    s32 i;
    s32 side;
    u16 id;
    void *bank;
    if (((MiiTeams *)arg0)->unk40 >= 12) {
        *(s32 *)((u8 *)((MiiTeams *)arg0)->unk194 + ((MiiTeams *)arg0)->unk1A0 * 4) += 1;
        for (i = ((MiiTeams *)arg0)->unk1A0 + 1; i < 3; i++) {
            ((MiiTeams *)arg0)->unk194[i] = 0;
        }
        *(s32 *)(arg0 + ((MiiTeams *)arg0)->unk1A0 * 4 + OFFSET_OF(MiiTeams, unk194)) += 1;
        for (i = ((MiiTeams *)arg0)->unk1A0 + 1; i < 3; i++) {
            ((MiiTeams *)arg0)->unk194[i] = 0;
        }
        return;
    }
    bank = Mii_GetManager();
    side = 0;
    while (((MiiTeams *)arg0)->unk180 < fn_1_DBDCC(bank)) {
        id = ((MiiTeams *)arg0)->unk180;
        if (Mii_IsInRemote(bank, 0, id)) {
            ((MiiTeams *)arg0)->unk188 = side;
            switch (((MiiTeams *)arg0)->unk188) {
            case 0:
                ((MiiTeams *)arg0)->unk18C = ((MiiTeams *)arg0)->unk40 + 2;
                break;
            case 1:
                ((MiiTeams *)arg0)->unk18C = ((MiiTeams *)arg0)->unkDC + 14;
                break;
            }
            ((MiiTeams *)arg0)->unk18E = id;
            if (Mii_TakeFromRemote(bank, 0, id, ((MiiTeams *)arg0)->unk18C)) {
                ((MiiTeams *)arg0)->unk180 += 1;
                *(s32 *)((u8 *)((MiiTeams *)arg0)->unk194 + ((MiiTeams *)arg0)->unk1A0 * 4) += 1;
                for (i = ((MiiTeams *)arg0)->unk1A0 + 1; i < 3; i++) {
                    ((MiiTeams *)arg0)->unk194[i] = 0;
                }
                return;
            }
        }
        ((MiiTeams *)arg0)->unk180 += 1;
    }
    if (((MiiTeams *)arg0)->unk180 >= fn_1_DBDCC(bank)) {
        *(s32 *)((u8 *)((MiiTeams *)arg0)->unk194 + ((MiiTeams *)arg0)->unk1A0 * 4) += 1;
        for (i = ((MiiTeams *)arg0)->unk1A0 + 1; i < 3; i++) {
            ((MiiTeams *)arg0)->unk194[i] = 0;
        }
        *(s32 *)(arg0 + ((MiiTeams *)arg0)->unk1A0 * 4 + OFFSET_OF(MiiTeams, unk194)) += 1;
        for (i = ((MiiTeams *)arg0)->unk1A0 + 1; i < 3; i++) {
            ((MiiTeams *)arg0)->unk194[i] = 0;
        }
    }
}

/* Waits for a Mii of player 1's Remote and adds it to the first team. */
void MiiTeams_WaitFirstFromRemote1(Fn15C04CS *arg0) {
    s32 i;
    s32 v = (s32)Mii_GetSlot(Mii_GetManager(), arg0->s);
    if (MiiSlot_IsReady() != 0) {
        MiiTeams_AddMii(arg0, 2);
        arg0->arr[arg0->idx]--;
        for (i = arg0->idx + 1; i < 3; i++) {
            arg0->arr[i] = 0;
        }
    } else if (MiiSlot_IsEmpty((s32 *)v) != 0) {
        arg0->arr[arg0->idx]--;
        for (i = arg0->idx + 1; i < 3; i++) {
            arg0->arr[i] = 0;
        }
    }
}

/* Gets ready to fill the second team from player 1's Remote, or skips it if it does not use it. */
void MiiTeams_BeginSecondFromRemote1(u8 *arg0) {
    s32 i;
    if (((MiiTeams *)arg0)->unkD8 != 2) {
        *(s32 *)((u8 *)((MiiTeams *)arg0)->unk194 + ((MiiTeams *)arg0)->unk1A0 * 4) = 0x17;
        for (i = ((MiiTeams *)arg0)->unk1A0 + 1; i < 3; i++) {
            ((MiiTeams *)arg0)->unk194[i] = 0;
        }
    } else {
        *(s16 *)((u8 *)&((MiiTeams *)arg0)->unk180) = 0;
        *(s32 *)((u8 *)((MiiTeams *)arg0)->unk194 + ((MiiTeams *)arg0)->unk1A0 * 4) += 1;
        for (i = ((MiiTeams *)arg0)->unk1A0 + 1; i < 3; i++) {
            ((MiiTeams *)arg0)->unk194[i] = 0;
        }
    }
}
/* Fills the second Mii team, up to 12, with the Miis kept in the Wii Remote of player 1; one each time it is called. */
void MiiTeams_FillSecondFromRemote1(u8 *arg0) {
    s32 i;
    s32 side;
    u16 id;
    void *bank;
    if (((MiiTeams *)arg0)->unkDC >= 12) {
        *(s32 *)((u8 *)((MiiTeams *)arg0)->unk194 + ((MiiTeams *)arg0)->unk1A0 * 4) += 1;
        for (i = ((MiiTeams *)arg0)->unk1A0 + 1; i < 3; i++) {
            ((MiiTeams *)arg0)->unk194[i] = 0;
        }
        *(s32 *)(arg0 + ((MiiTeams *)arg0)->unk1A0 * 4 + OFFSET_OF(MiiTeams, unk194)) += 1;
        for (i = ((MiiTeams *)arg0)->unk1A0 + 1; i < 3; i++) {
            ((MiiTeams *)arg0)->unk194[i] = 0;
        }
        return;
    }
    bank = Mii_GetManager();
    side = 1;
    while (((MiiTeams *)arg0)->unk180 < fn_1_DBDCC(bank)) {
        id = ((MiiTeams *)arg0)->unk180;
        if (Mii_IsInRemote(bank, 0, id)) {
            ((MiiTeams *)arg0)->unk188 = side;
            switch (((MiiTeams *)arg0)->unk188) {
            case 0:
                ((MiiTeams *)arg0)->unk18C = ((MiiTeams *)arg0)->unk40 + 2;
                break;
            case 1:
                ((MiiTeams *)arg0)->unk18C = ((MiiTeams *)arg0)->unkDC + 14;
                break;
            }
            ((MiiTeams *)arg0)->unk18E = id;
            if (Mii_TakeFromRemote(bank, 0, id, ((MiiTeams *)arg0)->unk18C)) {
                ((MiiTeams *)arg0)->unk180 += 1;
                *(s32 *)((u8 *)((MiiTeams *)arg0)->unk194 + ((MiiTeams *)arg0)->unk1A0 * 4) += 1;
                for (i = ((MiiTeams *)arg0)->unk1A0 + 1; i < 3; i++) {
                    ((MiiTeams *)arg0)->unk194[i] = 0;
                }
                return;
            }
        }
        ((MiiTeams *)arg0)->unk180 += 1;
    }
    if (((MiiTeams *)arg0)->unk180 >= fn_1_DBDCC(bank)) {
        *(s32 *)((u8 *)((MiiTeams *)arg0)->unk194 + ((MiiTeams *)arg0)->unk1A0 * 4) += 1;
        for (i = ((MiiTeams *)arg0)->unk1A0 + 1; i < 3; i++) {
            ((MiiTeams *)arg0)->unk194[i] = 0;
        }
        *(s32 *)(arg0 + ((MiiTeams *)arg0)->unk1A0 * 4 + OFFSET_OF(MiiTeams, unk194)) += 1;
        for (i = ((MiiTeams *)arg0)->unk1A0 + 1; i < 3; i++) {
            ((MiiTeams *)arg0)->unk194[i] = 0;
        }
    }
}

/* Waits for a Mii of player 1's Remote and adds it to the second team. */
void MiiTeams_WaitSecondFromRemote1(Fn15C04CS *arg0) {
    s32 i;
    s32 v = (s32)Mii_GetSlot(Mii_GetManager(), arg0->s);
    if (MiiSlot_IsReady() != 0) {
        MiiTeams_AddMii(arg0, 2);
        arg0->arr[arg0->idx]--;
        for (i = arg0->idx + 1; i < 3; i++) {
            arg0->arr[i] = 0;
        }
    } else if (MiiSlot_IsEmpty((s32 *)v) != 0) {
        arg0->arr[arg0->idx]--;
        for (i = arg0->idx + 1; i < 3; i++) {
            arg0->arr[i] = 0;
        }
    }
}

/* Gets ready to fill the first team from player 2's Remote, or skips it if it does not use it. */
void MiiTeams_BeginFirstFromRemote2(u8 *arg0) {
    s32 i;
    if (((MiiTeams *)arg0)->unk3C != 3) {
        *(s32 *)((u8 *)((MiiTeams *)arg0)->unk194 + ((MiiTeams *)arg0)->unk1A0 * 4) = 0x1A;
        for (i = ((MiiTeams *)arg0)->unk1A0 + 1; i < 3; i++) {
            ((MiiTeams *)arg0)->unk194[i] = 0;
        }
    } else {
        *(s16 *)((u8 *)&((MiiTeams *)arg0)->unk180) = 0;
        *(s32 *)((u8 *)((MiiTeams *)arg0)->unk194 + ((MiiTeams *)arg0)->unk1A0 * 4) += 1;
        for (i = ((MiiTeams *)arg0)->unk1A0 + 1; i < 3; i++) {
            ((MiiTeams *)arg0)->unk194[i] = 0;
        }
    }
}
/* Fills the first Mii team, up to 12, with the Miis kept in the Wii Remote of player 2; one each time it is called. */
void MiiTeams_FillFirstFromRemote2(u8 *arg0) {
    s32 i;
    s32 side;
    u16 id;
    void *bank;
    if (((MiiTeams *)arg0)->unk40 >= 12) {
        *(s32 *)((u8 *)((MiiTeams *)arg0)->unk194 + ((MiiTeams *)arg0)->unk1A0 * 4) += 1;
        for (i = ((MiiTeams *)arg0)->unk1A0 + 1; i < 3; i++) {
            ((MiiTeams *)arg0)->unk194[i] = 0;
        }
        *(s32 *)(arg0 + ((MiiTeams *)arg0)->unk1A0 * 4 + OFFSET_OF(MiiTeams, unk194)) += 1;
        for (i = ((MiiTeams *)arg0)->unk1A0 + 1; i < 3; i++) {
            ((MiiTeams *)arg0)->unk194[i] = 0;
        }
        return;
    }
    bank = Mii_GetManager();
    side = 0;
    while (((MiiTeams *)arg0)->unk180 < fn_1_DBDCC(bank)) {
        id = ((MiiTeams *)arg0)->unk180;
        if (Mii_IsInRemote(bank, 1, id)) {
            ((MiiTeams *)arg0)->unk188 = side;
            switch (((MiiTeams *)arg0)->unk188) {
            case 0:
                ((MiiTeams *)arg0)->unk18C = ((MiiTeams *)arg0)->unk40 + 2;
                break;
            case 1:
                ((MiiTeams *)arg0)->unk18C = ((MiiTeams *)arg0)->unkDC + 14;
                break;
            }
            ((MiiTeams *)arg0)->unk18E = id;
            if (Mii_TakeFromRemote(bank, 1, id, ((MiiTeams *)arg0)->unk18C)) {
                ((MiiTeams *)arg0)->unk180 += 1;
                *(s32 *)((u8 *)((MiiTeams *)arg0)->unk194 + ((MiiTeams *)arg0)->unk1A0 * 4) += 1;
                for (i = ((MiiTeams *)arg0)->unk1A0 + 1; i < 3; i++) {
                    ((MiiTeams *)arg0)->unk194[i] = 0;
                }
                return;
            }
        }
        ((MiiTeams *)arg0)->unk180 += 1;
    }
    if (((MiiTeams *)arg0)->unk180 >= fn_1_DBDCC(bank)) {
        *(s32 *)((u8 *)((MiiTeams *)arg0)->unk194 + ((MiiTeams *)arg0)->unk1A0 * 4) += 1;
        for (i = ((MiiTeams *)arg0)->unk1A0 + 1; i < 3; i++) {
            ((MiiTeams *)arg0)->unk194[i] = 0;
        }
        *(s32 *)(arg0 + ((MiiTeams *)arg0)->unk1A0 * 4 + OFFSET_OF(MiiTeams, unk194)) += 1;
        for (i = ((MiiTeams *)arg0)->unk1A0 + 1; i < 3; i++) {
            ((MiiTeams *)arg0)->unk194[i] = 0;
        }
    }
}

/* Waits for a Mii of player 2's Remote and adds it to the first team. */
void MiiTeams_WaitFirstFromRemote2(Fn15C04CS *arg0) {
    s32 i;
    s32 v = (s32)Mii_GetSlot(Mii_GetManager(), arg0->s);
    if (MiiSlot_IsReady() != 0) {
        MiiTeams_AddMii(arg0, 3);
        arg0->arr[arg0->idx]--;
        for (i = arg0->idx + 1; i < 3; i++) {
            arg0->arr[i] = 0;
        }
    } else if (MiiSlot_IsEmpty((s32 *)v) != 0) {
        arg0->arr[arg0->idx]--;
        for (i = arg0->idx + 1; i < 3; i++) {
            arg0->arr[i] = 0;
        }
    }
}

/* Gets ready to fill the second team from player 2's Remote, or skips it if it does not use it. */
void MiiTeams_BeginSecondFromRemote2(u8 *arg0) {
    s32 i;
    if (((MiiTeams *)arg0)->unkD8 != 3) {
        *(s32 *)((u8 *)((MiiTeams *)arg0)->unk194 + ((MiiTeams *)arg0)->unk1A0 * 4) = 0x1D;
        for (i = ((MiiTeams *)arg0)->unk1A0 + 1; i < 3; i++) {
            ((MiiTeams *)arg0)->unk194[i] = 0;
        }
    } else {
        *(s16 *)((u8 *)&((MiiTeams *)arg0)->unk180) = 0;
        *(s32 *)((u8 *)((MiiTeams *)arg0)->unk194 + ((MiiTeams *)arg0)->unk1A0 * 4) += 1;
        for (i = ((MiiTeams *)arg0)->unk1A0 + 1; i < 3; i++) {
            ((MiiTeams *)arg0)->unk194[i] = 0;
        }
    }
}
/* Fills the second Mii team, up to 12, with the Miis kept in the Wii Remote of player 2; one each time it is called. */
void MiiTeams_FillSecondFromRemote2(u8 *arg0) {
    s32 i;
    s32 side;
    u16 id;
    void *bank;
    if (((MiiTeams *)arg0)->unkDC >= 12) {
        *(s32 *)((u8 *)((MiiTeams *)arg0)->unk194 + ((MiiTeams *)arg0)->unk1A0 * 4) += 1;
        for (i = ((MiiTeams *)arg0)->unk1A0 + 1; i < 3; i++) {
            ((MiiTeams *)arg0)->unk194[i] = 0;
        }
        *(s32 *)(arg0 + ((MiiTeams *)arg0)->unk1A0 * 4 + OFFSET_OF(MiiTeams, unk194)) += 1;
        for (i = ((MiiTeams *)arg0)->unk1A0 + 1; i < 3; i++) {
            ((MiiTeams *)arg0)->unk194[i] = 0;
        }
        return;
    }
    bank = Mii_GetManager();
    side = 1;
    while (((MiiTeams *)arg0)->unk180 < fn_1_DBDCC(bank)) {
        id = ((MiiTeams *)arg0)->unk180;
        if (Mii_IsInRemote(bank, 1, id)) {
            ((MiiTeams *)arg0)->unk188 = side;
            switch (((MiiTeams *)arg0)->unk188) {
            case 0:
                ((MiiTeams *)arg0)->unk18C = ((MiiTeams *)arg0)->unk40 + 2;
                break;
            case 1:
                ((MiiTeams *)arg0)->unk18C = ((MiiTeams *)arg0)->unkDC + 14;
                break;
            }
            ((MiiTeams *)arg0)->unk18E = id;
            if (Mii_TakeFromRemote(bank, 1, id, ((MiiTeams *)arg0)->unk18C)) {
                ((MiiTeams *)arg0)->unk180 += 1;
                *(s32 *)((u8 *)((MiiTeams *)arg0)->unk194 + ((MiiTeams *)arg0)->unk1A0 * 4) += 1;
                for (i = ((MiiTeams *)arg0)->unk1A0 + 1; i < 3; i++) {
                    ((MiiTeams *)arg0)->unk194[i] = 0;
                }
                return;
            }
        }
        ((MiiTeams *)arg0)->unk180 += 1;
    }
    if (((MiiTeams *)arg0)->unk180 >= fn_1_DBDCC(bank)) {
        *(s32 *)((u8 *)((MiiTeams *)arg0)->unk194 + ((MiiTeams *)arg0)->unk1A0 * 4) += 1;
        for (i = ((MiiTeams *)arg0)->unk1A0 + 1; i < 3; i++) {
            ((MiiTeams *)arg0)->unk194[i] = 0;
        }
        *(s32 *)(arg0 + ((MiiTeams *)arg0)->unk1A0 * 4 + OFFSET_OF(MiiTeams, unk194)) += 1;
        for (i = ((MiiTeams *)arg0)->unk1A0 + 1; i < 3; i++) {
            ((MiiTeams *)arg0)->unk194[i] = 0;
        }
    }
}

/* Waits for a Mii of player 2's Remote and adds it to the second team. */
void MiiTeams_WaitSecondFromRemote2(Fn15C04CS *arg0) {
    s32 i;
    s32 v = (s32)Mii_GetSlot(Mii_GetManager(), arg0->s);
    if (MiiSlot_IsReady() != 0) {
        MiiTeams_AddMii(arg0, 3);
        arg0->arr[arg0->idx]--;
        for (i = arg0->idx + 1; i < 3; i++) {
            arg0->arr[i] = 0;
        }
    } else if (MiiSlot_IsEmpty((s32 *)v) != 0) {
        arg0->arr[arg0->idx]--;
        for (i = arg0->idx + 1; i < 3; i++) {
            arg0->arr[i] = 0;
        }
    }
}

/* Goes on to complete both teams with random Miis. */
void MiiTeams_BeginRandom(Fn15B400S *p) {
    int i;
    p->arr[p->idx]++;
    for (i = p->idx + 1; i < 3; i++) {
        p->arr[i] = 0;
    }
}

extern u16 Mii_MakeRandomFirstKind(void *);
extern u16 Mii_MakeRandomSecondKind(void *);
extern u16 Mii_MakeRandomThirdKind(void *);
extern s32 Mii_TakeRandomFirstKind(void *, u16, s32);
extern s32 Mii_TakeRandomSecondKind(void *, u16, s32);
extern s32 Mii_TakeRandomThirdKind(void *, u16, s32);
extern void MiiTeams_ShuffleRandomMiis(u8 *, void *, u16);
#pragma dont_inline on
/* Makes three groups of random Miis and one shuffled list with all of them. */
void MiiTeams_MakeRandomList(u8 *arg0) {
    s32 i;
    s32 n;
    void *h = Mii_GetManager();
    u16 sum;
    Mii_MakeRandomFirstKind(h);
    Mii_MakeRandomSecondKind(h);
    Mii_MakeRandomThirdKind(h);
    sum = fn_1_DBF0C(h);
    sum += fn_1_DBFBC(h);
    sum += fn_1_DC06C(h);
    n = sum + 1;
    ((MiiTeams *)arg0)->unk17C = Heap_Alloc(gMem2Heap, n * 2, 0);
    MiiTeams_ShuffleRandomMiis(arg0, ((MiiTeams *)arg0)->unk17C, n);
    *(s16 *)((u8 *)&((MiiTeams *)arg0)->unk180) = 0;
    *(s32 *)((u8 *)((MiiTeams *)arg0)->unk194 + ((MiiTeams *)arg0)->unk1A0 * 4) += 1;
    for (i = ((MiiTeams *)arg0)->unk1A0 + 1; i < 3; i++) {
        ((MiiTeams *)arg0)->unk194[i] = 0;
    }
}
#pragma dont_inline reset

/* Goes on to complete the first team with random Miis. */
void MiiTeams_BeginFirstFromRandom(Fn15B400S *p) {
    int i;
    p->arr[p->idx]++;
    for (i = p->idx + 1; i < 3; i++) {
        p->arr[i] = 0;
    }
}

/* Completes the first team, up to 12, with random Miis. */
void MiiTeams_FillFirstFromRandom(u8 *arg0) {
    s32 i;
    u16 n = ((MiiTeams *)arg0)->unk40;
    if (n >= 12) {
        *(s32 *)((u8 *)((MiiTeams *)arg0)->unk194 + ((MiiTeams *)arg0)->unk1A0 * 4) += 1;
        for (i = ((MiiTeams *)arg0)->unk1A0 + 1; i < 3; i++) {
            ((MiiTeams *)arg0)->unk194[i] = 0;
        }
        *(s32 *)(arg0 + ((MiiTeams *)arg0)->unk1A0 * 4 + OFFSET_OF(MiiTeams, unk194)) += 1;
        for (i = ((MiiTeams *)arg0)->unk1A0 + 1; i < 3; i++) {
            ((MiiTeams *)arg0)->unk194[i] = 0;
        }
    } else {
        u16 v;
        void *h;
        s32 slot;
        s32 ok;
        u16 idx = ((MiiTeams *)arg0)->unk180;
        v = (((u16 *)((MiiTeams *)arg0)->unk17C))[idx];
        ((MiiTeams *)arg0)->unk180 = idx + 1;
        ((MiiTeams *)arg0)->unk188 = 0;
        switch (((MiiTeams *)arg0)->unk188) {
        case 0:
            ((MiiTeams *)arg0)->unk18C = n + 2;
            break;
        case 1:
            ((MiiTeams *)arg0)->unk18C = ((MiiTeams *)arg0)->unkDC + 14;
            break;
        }
        ((MiiTeams *)arg0)->unk18E = v;
        Mii_GetManager();
        slot = ((MiiTeams *)arg0)->unk18C;
        h = Mii_GetManager();
        if (v < fn_1_DBF0C(h)) {
            ok = Mii_TakeRandomFirstKind(h, v, slot);
        } else {
            v -= fn_1_DBF0C(h);
            if (v < fn_1_DBFBC(h)) {
                ok = Mii_TakeRandomSecondKind(h, v, slot);
            } else {
                v -= fn_1_DBFBC(h);
                if (v < fn_1_DC06C(h)) {
                    ok = Mii_TakeRandomThirdKind(h, v, slot);
                } else {
                    ok = 0;
                }
            }
        }
        if (ok) {
            *(s32 *)((u8 *)((MiiTeams *)arg0)->unk194 + ((MiiTeams *)arg0)->unk1A0 * 4) += 1;
            for (i = ((MiiTeams *)arg0)->unk1A0 + 1; i < 3; i++) {
                ((MiiTeams *)arg0)->unk194[i] = 0;
            }
        }
    }
}

/* Waits for a random Mii and adds it to the first team. */
void MiiTeams_WaitFirstFromRandom(Fn15C04CS *arg0) {
    s32 i;
    s32 v = (s32)Mii_GetSlot(Mii_GetManager(), arg0->s);
    if (MiiSlot_IsReady() != 0) {
        MiiTeams_AddMii(arg0, 4);
        arg0->arr[arg0->idx]--;
        for (i = arg0->idx + 1; i < 3; i++) {
            arg0->arr[i] = 0;
        }
    } else if (MiiSlot_IsEmpty((s32 *)v) != 0) {
        arg0->arr[arg0->idx]--;
        for (i = arg0->idx + 1; i < 3; i++) {
            arg0->arr[i] = 0;
        }
    }
}

/* Goes on to complete the second team with random Miis. */
void MiiTeams_BeginSecondFromRandom(Fn15B400S *p) {
    int i;
    p->arr[p->idx]++;
    for (i = p->idx + 1; i < 3; i++) {
        p->arr[i] = 0;
    }
}

/* Completes the second team, up to 12, with random Miis. */
void MiiTeams_FillSecondFromRandom(u8 *arg0) {
    s32 i;
    u16 n = ((MiiTeams *)arg0)->unkDC;
    if (n >= 12) {
        *(s32 *)((u8 *)((MiiTeams *)arg0)->unk194 + ((MiiTeams *)arg0)->unk1A0 * 4) += 1;
        for (i = ((MiiTeams *)arg0)->unk1A0 + 1; i < 3; i++) {
            ((MiiTeams *)arg0)->unk194[i] = 0;
        }
        *(s32 *)(arg0 + ((MiiTeams *)arg0)->unk1A0 * 4 + OFFSET_OF(MiiTeams, unk194)) += 1;
        for (i = ((MiiTeams *)arg0)->unk1A0 + 1; i < 3; i++) {
            ((MiiTeams *)arg0)->unk194[i] = 0;
        }
    } else {
        u16 v;
        void *h;
        s32 slot;
        s32 ok;
        u16 idx = ((MiiTeams *)arg0)->unk180;
        v = (((u16 *)((MiiTeams *)arg0)->unk17C))[idx];
        ((MiiTeams *)arg0)->unk180 = idx + 1;
        ((MiiTeams *)arg0)->unk188 = 1;
        switch (((MiiTeams *)arg0)->unk188) {
        case 0:
            ((MiiTeams *)arg0)->unk18C = 1;
            break;
        case 1:
            ((MiiTeams *)arg0)->unk18C = n + 14;
            break;
        }
        ((MiiTeams *)arg0)->unk18E = v;
        Mii_GetManager();
        slot = ((MiiTeams *)arg0)->unk18C;
        h = Mii_GetManager();
        if (v < fn_1_DBF0C(h)) {
            ok = Mii_TakeRandomFirstKind(h, v, slot);
        } else {
            v -= fn_1_DBF0C(h);
            if (v < fn_1_DBFBC(h)) {
                ok = Mii_TakeRandomSecondKind(h, v, slot);
            } else {
                v -= fn_1_DBFBC(h);
                if (v < fn_1_DC06C(h)) {
                    ok = Mii_TakeRandomThirdKind(h, v, slot);
                } else {
                    ok = 0;
                }
            }
        }
        if (ok) {
            *(s32 *)((u8 *)((MiiTeams *)arg0)->unk194 + ((MiiTeams *)arg0)->unk1A0 * 4) += 1;
            for (i = ((MiiTeams *)arg0)->unk1A0 + 1; i < 3; i++) {
                ((MiiTeams *)arg0)->unk194[i] = 0;
            }
        }
    }
}

/* Waits for a random Mii and adds it to the second team. */
void MiiTeams_WaitSecondFromRandom(Fn15C04CS *arg0) {
    s32 i;
    s32 v = (s32)Mii_GetSlot(Mii_GetManager(), arg0->s);
    if (MiiSlot_IsReady() != 0) {
        MiiTeams_AddMii(arg0, 4);
        arg0->arr[arg0->idx]--;
        for (i = arg0->idx + 1; i < 3; i++) {
            arg0->arr[i] = 0;
        }
    } else if (MiiSlot_IsEmpty((s32 *)v) != 0) {
        arg0->arr[arg0->idx]--;
        for (i = arg0->idx + 1; i < 3; i++) {
            arg0->arr[i] = 0;
        }
    }
}

/* Gives back the memory of the list of random Miis. */
void MiiTeams_FreeRandomList(u8 *arg0) {
    s32 i;
    if (((MiiTeams *)arg0)->unk17C != 0) {
        Memory_Free(((MiiTeams *)arg0)->unk17C);
        ((MiiTeams *)arg0)->unk17C = 0;
    }
    *(s32 *)((u8 *)((MiiTeams *)arg0)->unk194 + ((MiiTeams *)arg0)->unk1A0 * 4) += 1;
    for (i = ((MiiTeams *)arg0)->unk1A0 + 1; i < 3; i += 1) {
        ((MiiTeams *)arg0)->unk194[i] = 0;
    }
}

/* Ends the building of both teams. */
void MiiTeams_BuildEnd(Fn15B400S *p) {
    int i;
    p->arr[p->idx - 1] = 0;
    for (i = p->idx; i < 3; i++) {
        p->arr[i] = 0;
    }
}

/* A 3x4 transform: a turn and a place. */
typedef struct Placing { f32 m[3][4]; } Placing;
Placing Mtx_Concat3(const Placing *, const Placing *);
#pragma cplusplus on
/* A transform that is worked out when the game loads: from its numbers, or from two others. */
struct FixedPlacing {
    Placing placing;
    FixedPlacing(f32 xx, f32 xy, f32 xz, f32 x, f32 yx, f32 yy, f32 yz, f32 y, f32 zx, f32 zy, f32 zz, f32 z, f32 wx, f32 wy, f32 wz, f32 w) {
        Mtx_Set(&placing, xx, xy, xz, x, yx, yy, yz, y, zx, zy, zz, z, wx, wy, wz, w);
    }
    FixedPlacing(const FixedPlacing &first, const FixedPlacing &second) {
        ((void (*)(Placing *, const Placing *, const Placing *))Mtx_Concat3)(&placing, &first.placing, &second.placing);
    }
};
extern "C" {
extern FixedPlacing lbl_1_bss_8A88, lbl_1_bss_8C68, lbl_1_bss_8CF8, lbl_1_bss_8D28, lbl_1_bss_8D58;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" {
}

#pragma cplusplus reset

#pragma cplusplus on
extern "C" {
}

void *lbl_1_data_25F54[7] = {
    0, 0, (void *)MiiTeams_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)MiiTeams_RunStep,
    (void *)MiiTeams_Release
};

void * gMiiTeamsBuilder[1];
s8 lbl_1_bss_8A84;
s8 lbl_1_bss_8A85;
s8 lbl_1_bss_8A86;
s8 lbl_1_bss_8A87;
