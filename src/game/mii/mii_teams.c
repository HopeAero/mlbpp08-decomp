/* Functions from 0x00159878 to 0x00166758 of ovl_main. */
#include "common.h"

typedef struct { char pad[0x194]; int arr[3]; int idx; } Fn15B400S;
typedef struct { char pad[0x180]; short s; char pad2[0x12]; int arr[3]; int idx; } Fn15B81CS;

typedef struct { char pad[0x18c]; u16 s; char pad2[6]; int arr[3]; int idx; } Fn15C04CS;
extern s32 MiiSlot_IsReady(void);
extern s32 MiiSlot_IsEmpty(s32);
extern void MiiTeams_AddMii(void *, s32);
extern void *Mii_GetManager(void);
extern s32 Mii_IsInConsole(void *, u16);
extern u16 fn_1_DBBC0(void *);
extern s32 Mii_GetSlot(void *, s32);

typedef struct { s32 a, b, c; } V3_159DC8;
typedef struct { V3_159DC8 v; s32 pad; V3_159DC8 w; s32 pad2[7]; } Pair_159DC8;
extern s8 lbl_1_bss_8A84;
typedef struct { u8 pad0[0x190]; s32 unk190; s32 tbl[3]; s32 index; s32 cnt[3]; void *ptr[3]; s32 mode[3]; } Unk159DC8;
#pragma cplusplus on
class SeqOwner159 { public: u8 pad0; };
typedef void (SeqOwner159::*SeqOwnerFn159)();
typedef struct SeqStep159 { SeqOwnerFn159 fn; s32 unkC; } SeqStep159;
static inline void SeqStep159_call(void *owner, SeqStep159 *step) { (((SeqOwner159 *)owner)->*(step->fn))(); }
#pragma cplusplus reset
extern u8 lbl_1_data_25910[16];
extern u8 lbl_1_data_258F8[24];
extern void* PieceTextures_Destroy(void*, s32);
extern void Memory_Delete(void*);

/* One texture slot of the tables PieceTextures_Apply fills in. */
typedef struct TexSlot158FB4 { s32 tex; s32 unk4; } TexSlot158FB4;
/* Texture handles of a model, 0x10 bytes apart; 0 when the model has none. */
typedef struct TexSource158FB4 {
    u8 pad0[0xC4];
    s32 unkC4;
    u8 padC8[0x70];
    s32 unk138; s32 pad13C[3];
    s32 unk148; s32 pad14C[3];
    s32 unk158; s32 pad15C[3];
    s32 unk168; s32 pad16C[3];
    s32 unk178; s32 pad17C[3];
    s32 unk188; s32 pad18C[3];
    s32 unk198; s32 pad19C[3];
    s32 unk1A8; s32 pad1AC[3];
    s32 unk1B8; s32 pad1BC[3];
    s32 unk1C8; s32 pad1CC[3];
    s32 unk1D8; s32 pad1DC[3];
    s32 unk1E8; s32 pad1EC[3];
    s32 unk1F8;
} TexSource158FB4;
typedef struct TexBinder158FB4 {
    u8 pad0[0x10];
    s32 kind;
    void *painter;
    TexSource158FB4 *source;
} TexBinder158FB4;
extern s32 Look_GetBodyLifePlace(TexSource158FB4 *);
extern s32 Look_GetWristband1Place(TexSource158FB4 *);
extern s32 Look_GetWristband2Place(TexSource158FB4 *);
extern s32 Look_GetRightGlovePlace(TexSource158FB4 *);
extern s32 Look_GetLeftGlovePlace(TexSource158FB4 *);
extern s32 Look_GetHeadGearPlace(TexSource158FB4 *);
extern s32 Look_GetMaskGearPlace(TexSource158FB4 *);
extern s32 Look_GetChestGearPlace(TexSource158FB4 *);
extern s32 Look_GetFacePlace(TexSource158FB4 *);
extern s32 Look_GetSpecialFacePlace(TexSource158FB4 *);
extern s32 Look_GetRightSkinPlace(TexSource158FB4 *);
extern s32 Look_GetLeftSkinPlace(TexSource158FB4 *);
extern s32 Look_GetHairPlace(TexSource158FB4 *);
extern s32 Look_GetBeardPlace(TexSource158FB4 *);
extern s32 Look_GetGlassesPlace(TexSource158FB4 *);
extern s32 Look_GetRightEarringPlace(TexSource158FB4 *);
extern s32 Look_GetLeftEarringPlace(TexSource158FB4 *);
extern void UniformPainter_PaintShirt(void *, TexSlot158FB4 *, TexSlot158FB4 *, TexSource158FB4 *);
extern void UniformPainter_PaintCap(void *, TexSlot158FB4 *, TexSlot158FB4 *, TexSource158FB4 *);
extern void UniformPainter_UseShirtPicture(void *, TexSlot158FB4 *, TexSlot158FB4 *, TexSource158FB4 *);
extern void fn_1_157384(void *, s32, s32, s32);
extern void fn_1_157A58(void *, s32, s32, s32);
extern void UniformCanvas_SetTarget(void *, s32, s32, s32);

extern void TextureSwap_Create(void *);

extern void* TextureSwap_Destroy(void*, s32);

#pragma function_align 4

#pragma function_align reset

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

extern void *Memory_New(u32);
extern void UpdateTask_Create(void *);
extern void Task_Start(void *, void *, s32);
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

/* Gets ready to build teams of Miis: both empty, and checks whether the console has any Mii. */
s32 MiiTeams_Open(u8 *arg0) {
    void *h = Mii_GetManager();
    u16 i;
    *(s32 *)(arg0 + 0x38) = 0;
    *(s32 *)(arg0 + 0x3C) = 0;
    *(u16 *)(arg0 + 0x40) = 0;
    *(s32 *)(arg0 + 0xD4) = 0;
    *(s32 *)(arg0 + 0xD8) = 0;
    *(u16 *)(arg0 + 0xDC) = 0;
    arg0[0x171] = 0;
    for (i = 0; i < fn_1_DBBC0(h); i++) {
        if (Mii_IsInConsole(h, i) != 0) {
            arg0[0x171] = 1;
            break;
        }
    }
    *(s32 *)(arg0 + 0x198) = 1;
    *(s32 *)(arg0 + 0x19C) = 0;
    arg0[0x170] = 1;
    return 1;
}

/* Whether the builder of teams of Miis is in use. */
u8 MiiTeams_IsOpen(u8 *arg0) {
    return arg0[0x170];
}

/* Stops using the builder of teams of Miis. */
void MiiTeams_Close(u8 *arg0) {
    *(s32 *)(arg0 + 0x198) = 0;
    *(s32 *)(arg0 + 0x19C) = 0;
    arg0[0x170] = 0;
}

/* Gets one of the two default Miis of the library. */
s32 MiiTeams_GetDefaultMii(void *arg0, s32 arg1) {
    switch (arg1) {
    case 0:
        return Mii_GetSlot(Mii_GetManager(), 0);
    case 1:
        return Mii_GetSlot(Mii_GetManager(), 1);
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
    *(int *)(p + 0x38) = 0;
    *(int *)(p + 0x3C) = 0;
}

/* Tells how the search of Miis for one team is going. */
int MiiTeams_GetSideState(u8 *arg0, int arg1) {
    return *(int *)(arg0 + arg1 * 0x9C + 0x38);
}

/* Starts filling the teams that have a source of Miis chosen. */
void MiiTeams_StartBuilding(void *arg0) {
    if (*(s32 *)((u8 *)arg0 + 0x3c) != 0 || *(s32 *)((u8 *)arg0 + 0xd8) != 0) {
        *(s32 *)((u8 *)arg0 + 0x198) = 2;
        *(s32 *)((u8 *)arg0 + 0x19c) = 0;
    }
}

/* Whether both teams of Miis are finished. */
int MiiTeams_IsDone(void *arg0) {
    return *(s32 *)((u8 *)arg0 + 0x198) == 0;
}

/* Tells which Mii has a given place in a team. */
u16 MiiTeams_GetMiiIndex(void *arg0, s32 arg1, s32 arg2) {
    return ((u16 (*)[0x4E])((u8 *)arg0 + 0x42))[arg1][arg2];
}

/* Gives the Mii that has a given place in a team. */
void MiiTeams_GetMii(u8 *arg0, s32 arg1, s32 arg2) {
    Mii_GetSlot(Mii_GetManager(), ((u16 (*)[78])(arg0 + 0x42))[arg1][arg2]);
}

/* Tells where the Mii of a given place in a team came from. */
void *MiiTeams_GetMiiSource(u8 *arg0, s32 arg1, s32 arg2) {
    return ((void *(*)[39])(arg0 + 0x74))[arg1][arg2];
}

extern void UpdateTask_Destroy(void*, int);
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
    if (*(void **)(arg0 + 0x174) != 0) {
        Memory_Free(*(void **)(arg0 + 0x174));
        *(void **)(arg0 + 0x174) = 0;
    }
    if (*(void **)(arg0 + 0x178) != 0) {
        Memory_Free(*(void **)(arg0 + 0x178));
        *(void **)(arg0 + 0x178) = 0;
    }
    if (*(void **)(arg0 + 0x17C) != 0) {
        Memory_Free(*(void **)(arg0 + 0x17C));
        *(void **)(arg0 + 0x17C) = 0;
    }
}
extern s32 Mii_IsConsoleFavorite(void *, u16);
extern s32 Random_GetBelow(s32);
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
        if (Mii_IsInConsole(h, i)) {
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
        *(s32 *)(arg0 + *(s32 *)(arg0 + 0x1A0) * 4 + 0x194) += 1;
        for (i = *(s32 *)(arg0 + 0x1A0) + 1; i < 3; i += 1) {
            *(s32 *)(arg0 + i * 4 + 0x194) = 0;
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
extern u16 fn_1_DBDCC(void *);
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
extern void *Heap_Alloc(void *, s32, s32);
extern void MiiTeams_ShuffleConsoleMiis(u8 *, void *, void *, u16);
/* If a team uses the Miis of the console, makes the two shuffled lists: favourites and the rest. */
void MiiTeams_MakeConsoleLists(u8 *arg0) {
    s32 i;
    if (*(s32 *)(arg0 + 0x3C) != 1 && *(s32 *)(arg0 + 0xD8) != 1) {
        *(s32 *)(arg0 + *(s32 *)(arg0 + 0x1A0) * 4 + 0x194) = 0x10;
        for (i = *(s32 *)(arg0 + 0x1A0) + 1; i < 3; i++) {
            *(s32 *)(arg0 + i * 4 + 0x194) = 0;
        }
    } else {
        s32 n;
        s32 size;
        n = fn_1_DBBC0(Mii_GetManager()) + 1;
        size = n * 2;
        *(void **)(arg0 + 0x174) = Heap_Alloc(gMem2Heap, size, 0);
        *(void **)(arg0 + 0x178) = Heap_Alloc(gMem2Heap, size, 0);
        MiiTeams_ShuffleConsoleMiis(arg0, *(void **)(arg0 + 0x174), *(void **)(arg0 + 0x178), n);
        *(s32 *)(arg0 + *(s32 *)(arg0 + 0x1A0) * 4 + 0x194) += 1;
        for (i = *(s32 *)(arg0 + 0x1A0) + 1; i < 3; i++) {
            *(s32 *)(arg0 + i * 4 + 0x194) = 0;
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

extern s32 Mii_TakeFromConsole(void *, u16, u16);
extern s32 Random_GetBelow(s32);
/* Gives the next favourite Mii of the console to the team that has fewer. */
void MiiTeams_TakeFavorite(u8 *arg0) {
    s32 i;
    s32 mode;
    u16 id;
    u16 next;
    if ((*(s32 *)(arg0 + 0x3C) != 1 || *(u16 *)(arg0 + 0x40) >= 12) &&
        (*(s32 *)(arg0 + 0xD8) != 1 || *(u16 *)(arg0 + 0xDC) >= 12)) {
        *(s32 *)(arg0 + *(s32 *)(arg0 + 0x1A0) * 4 + 0x194) += 1;
        for (i = *(s32 *)(arg0 + 0x1A0) + 1; i < 3; i++) {
            *(s32 *)(arg0 + i * 4 + 0x194) = 0;
        }
        *(s32 *)(arg0 + *(s32 *)(arg0 + 0x1A0) * 4 + 0x194) += 1;
        for (i = *(s32 *)(arg0 + 0x1A0) + 1; i < 3; i++) {
            *(s32 *)(arg0 + i * 4 + 0x194) = 0;
        }
        return;
    }
    id = (*(u16 **)(arg0 + 0x174))[*(u16 *)(arg0 + 0x180)];
    if (id == 0xFFFF) {
        *(s32 *)(arg0 + *(s32 *)(arg0 + 0x1A0) * 4 + 0x194) += 1;
        for (i = *(s32 *)(arg0 + 0x1A0) + 1; i < 3; i++) {
            *(s32 *)(arg0 + i * 4 + 0x194) = 0;
        }
        *(s32 *)(arg0 + *(s32 *)(arg0 + 0x1A0) * 4 + 0x194) += 1;
        for (i = *(s32 *)(arg0 + 0x1A0) + 1; i < 3; i++) {
            *(s32 *)(arg0 + i * 4 + 0x194) = 0;
        }
        return;
    }
    *(u16 *)(arg0 + 0x180) += 1;
    next = (*(u16 **)(arg0 + 0x174))[*(u16 *)(arg0 + 0x180)];
    mode = 0;
    if (*(s32 *)(arg0 + 0x3C) == 1 && *(s32 *)(arg0 + 0xD8) == 1) {
        if (*(u16 *)(arg0 + 0x40) <= *(u16 *)(arg0 + 0xDC)) {
            if (next == 0xFFFF && Random_GetBelow(2)) {
                mode = 1;
            }
        } else {
            mode = 1;
        }
    } else if (*(s32 *)(arg0 + 0xD8) == 1) {
        mode = 1;
    }
    *(s32 *)(arg0 + 0x188) = mode;
    switch (mode) {
    case 0:
        *(u16 *)(arg0 + 0x18C) = *(u16 *)(arg0 + 0x40) + 2;
        break;
    case 1:
        *(u16 *)(arg0 + 0x18C) = *(u16 *)(arg0 + 0xDC) + 14;
        break;
    }
    *(u16 *)(arg0 + 0x18E) = id;
    if (Mii_TakeFromConsole(Mii_GetManager(), id, *(u16 *)(arg0 + 0x18C))) {
        *(s32 *)(arg0 + *(s32 *)(arg0 + 0x1A0) * 4 + 0x194) += 1;
        for (i = *(s32 *)(arg0 + 0x1A0) + 1; i < 3; i++) {
            *(s32 *)(arg0 + i * 4 + 0x194) = 0;
        }
    }
}

/* Waits until a favourite Mii is drawn and adds it to its team. */
void MiiTeams_WaitFavorite(Fn15C04CS *arg0) {
    s32 i;
    s32 v = Mii_GetSlot(Mii_GetManager(), arg0->s);
    if (MiiSlot_IsReady() != 0) {
        MiiTeams_AddMii(arg0, 1);
        arg0->arr[arg0->idx]--;
        for (i = arg0->idx + 1; i < 3; i++) {
            arg0->arr[i] = 0;
        }
    } else if (MiiSlot_IsEmpty(v) != 0) {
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
    if ((*(s32 *)(arg0 + 0x3C) != 1 || *(u16 *)(arg0 + 0x40) >= 12) &&
        (*(s32 *)(arg0 + 0xD8) != 1 || *(u16 *)(arg0 + 0xDC) >= 12)) {
        *(s32 *)(arg0 + *(s32 *)(arg0 + 0x1A0) * 4 + 0x194) += 1;
        for (i = *(s32 *)(arg0 + 0x1A0) + 1; i < 3; i++) {
            *(s32 *)(arg0 + i * 4 + 0x194) = 0;
        }
        *(s32 *)(arg0 + *(s32 *)(arg0 + 0x1A0) * 4 + 0x194) += 1;
        for (i = *(s32 *)(arg0 + 0x1A0) + 1; i < 3; i++) {
            *(s32 *)(arg0 + i * 4 + 0x194) = 0;
        }
        return;
    }
    id = (*(u16 **)(arg0 + 0x178))[*(u16 *)(arg0 + 0x180)];
    if (id == 0xFFFF) {
        *(s32 *)(arg0 + *(s32 *)(arg0 + 0x1A0) * 4 + 0x194) += 1;
        for (i = *(s32 *)(arg0 + 0x1A0) + 1; i < 3; i++) {
            *(s32 *)(arg0 + i * 4 + 0x194) = 0;
        }
        *(s32 *)(arg0 + *(s32 *)(arg0 + 0x1A0) * 4 + 0x194) += 1;
        for (i = *(s32 *)(arg0 + 0x1A0) + 1; i < 3; i++) {
            *(s32 *)(arg0 + i * 4 + 0x194) = 0;
        }
        return;
    }
    *(u16 *)(arg0 + 0x180) += 1;
    next = (*(u16 **)(arg0 + 0x178))[*(u16 *)(arg0 + 0x180)];
    mode = 0;
    if (*(s32 *)(arg0 + 0x3C) == 1 && *(s32 *)(arg0 + 0xD8) == 1) {
        if (*(u16 *)(arg0 + 0x40) <= *(u16 *)(arg0 + 0xDC)) {
            if (next == 0xFFFF && Random_GetBelow(2)) {
                mode = 1;
            }
        } else {
            mode = 1;
        }
    } else if (*(s32 *)(arg0 + 0xD8) == 1) {
        mode = 1;
    }
    *(s32 *)(arg0 + 0x188) = mode;
    switch (mode) {
    case 0:
        *(u16 *)(arg0 + 0x18C) = *(u16 *)(arg0 + 0x40) + 2;
        break;
    case 1:
        *(u16 *)(arg0 + 0x18C) = *(u16 *)(arg0 + 0xDC) + 14;
        break;
    }
    *(u16 *)(arg0 + 0x18E) = id;
    if (Mii_TakeFromConsole(Mii_GetManager(), id, *(u16 *)(arg0 + 0x18C))) {
        *(s32 *)(arg0 + *(s32 *)(arg0 + 0x1A0) * 4 + 0x194) += 1;
        for (i = *(s32 *)(arg0 + 0x1A0) + 1; i < 3; i++) {
            *(s32 *)(arg0 + i * 4 + 0x194) = 0;
        }
    }
}

/* Waits until a Mii that is no favourite is drawn and adds it to its team. */
void MiiTeams_WaitOther(Fn15C04CS *arg0) {
    s32 i;
    s32 v = Mii_GetSlot(Mii_GetManager(), arg0->s);
    if (MiiSlot_IsReady() != 0) {
        MiiTeams_AddMii(arg0, 1);
        arg0->arr[arg0->idx]--;
        for (i = arg0->idx + 1; i < 3; i++) {
            arg0->arr[i] = 0;
        }
    } else if (MiiSlot_IsEmpty(v) != 0) {
        arg0->arr[arg0->idx]--;
        for (i = arg0->idx + 1; i < 3; i++) {
            arg0->arr[i] = 0;
        }
    }
}

/* If both teams use the console and lack Miis, gets ready to repeat those of the other team. */
void MiiTeams_BeginSharing(u8 *arg0) {
    s32 i;
    if (*(s32 *)(arg0 + 0x3C) != 1 || *(s32 *)(arg0 + 0xD8) != 1) {
        *(s32 *)(arg0 + *(s32 *)(arg0 + 0x1A0) * 4 + 0x194) = 0xF;
        for (i = *(s32 *)(arg0 + 0x1A0) + 1; i < 3; i++) {
            *(s32 *)(arg0 + i * 4 + 0x194) = 0;
        }
    } else {
        *(u16 *)(arg0 + 0x182) = *(u16 *)(arg0 + 0x40);
        *(u16 *)(arg0 + 0x184) = *(u16 *)(arg0 + 0xDC);
        *(s32 *)(arg0 + *(s32 *)(arg0 + 0x1A0) * 4 + 0x194) += 1;
        for (i = *(s32 *)(arg0 + 0x1A0) + 1; i < 3; i++) {
            *(s32 *)(arg0 + i * 4 + 0x194) = 0;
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
        *(s32 *)(arg0 + *(s32 *)(arg0 + 0x1A0) * 4 + 0x194) += 1;
        for (i = *(s32 *)(arg0 + 0x1A0) + 1; i < 3; i++) {
            *(s32 *)(arg0 + i * 4 + 0x194) = 0;
        }
        *(s32 *)(arg0 + *(s32 *)(arg0 + 0x1A0) * 4 + 0x194) += 1;
        for (i = *(s32 *)(arg0 + 0x1A0) + 1; i < 3; i++) {
            *(s32 *)(arg0 + i * 4 + 0x194) = 0;
        }
        return;
    }
    if (*(u16 *)(arg0 + 0x180) >= *(u16 *)(arg0 + 0x184)) {
        *(s32 *)(arg0 + *(s32 *)(arg0 + 0x1A0) * 4 + 0x194) += 1;
        for (i = *(s32 *)(arg0 + 0x1A0) + 1; i < 3; i++) {
            *(s32 *)(arg0 + i * 4 + 0x194) = 0;
        }
        *(s32 *)(arg0 + *(s32 *)(arg0 + 0x1A0) * 4 + 0x194) += 1;
        for (i = *(s32 *)(arg0 + 0x1A0) + 1; i < 3; i++) {
            *(s32 *)(arg0 + i * 4 + 0x194) = 0;
        }
        return;
    }
    id = it->item[*(u16 *)(arg0 + 0x180)];
    *(u16 *)(arg0 + 0x180) += 1;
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
    if (Mii_TakeFromConsole(Mii_GetManager(), id, p->slot)) {
        *(s32 *)(arg0 + *(s32 *)(arg0 + 0x1A0) * 4 + 0x194) += 1;
        for (i = *(s32 *)(arg0 + 0x1A0) + 1; i < 3; i++) {
            *(s32 *)(arg0 + i * 4 + 0x194) = 0;
        }
    }
}

/* Waits for a Mii taken from the second team and adds it to the first. */
void MiiTeams_WaitFirstFromSecond(Fn15C04CS *arg0) {
    s32 i;
    s32 v = Mii_GetSlot(Mii_GetManager(), arg0->s);
    if (MiiSlot_IsReady() != 0) {
        MiiTeams_AddMii(arg0, 1);
        arg0->arr[arg0->idx]--;
        for (i = arg0->idx + 1; i < 3; i++) {
            arg0->arr[i] = 0;
        }
    } else if (MiiSlot_IsEmpty(v) != 0) {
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
        *(s32 *)(arg0 + *(s32 *)(arg0 + 0x1A0) * 4 + 0x194) += 1;
        for (i = *(s32 *)(arg0 + 0x1A0) + 1; i < 3; i++) {
            *(s32 *)(arg0 + i * 4 + 0x194) = 0;
        }
        *(s32 *)(arg0 + *(s32 *)(arg0 + 0x1A0) * 4 + 0x194) += 1;
        for (i = *(s32 *)(arg0 + 0x1A0) + 1; i < 3; i++) {
            *(s32 *)(arg0 + i * 4 + 0x194) = 0;
        }
        return;
    }
    if (*(u16 *)(arg0 + 0x180) >= *(u16 *)(arg0 + 0x182)) {
        *(s32 *)(arg0 + *(s32 *)(arg0 + 0x1A0) * 4 + 0x194) += 1;
        for (i = *(s32 *)(arg0 + 0x1A0) + 1; i < 3; i++) {
            *(s32 *)(arg0 + i * 4 + 0x194) = 0;
        }
        *(s32 *)(arg0 + *(s32 *)(arg0 + 0x1A0) * 4 + 0x194) += 1;
        for (i = *(s32 *)(arg0 + 0x1A0) + 1; i < 3; i++) {
            *(s32 *)(arg0 + i * 4 + 0x194) = 0;
        }
        return;
    }
    id = it->item[*(u16 *)(arg0 + 0x180)];
    *(u16 *)(arg0 + 0x180) += 1;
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
    if (Mii_TakeFromConsole(Mii_GetManager(), id, p->slot)) {
        *(s32 *)(arg0 + *(s32 *)(arg0 + 0x1A0) * 4 + 0x194) += 1;
        for (i = *(s32 *)(arg0 + 0x1A0) + 1; i < 3; i++) {
            *(s32 *)(arg0 + i * 4 + 0x194) = 0;
        }
    }
}

/* Waits for a Mii taken from the first team and adds it to the second. */
void MiiTeams_WaitSecondFromFirst(Fn15C04CS *arg0) {
    s32 i;
    s32 v = Mii_GetSlot(Mii_GetManager(), arg0->s);
    if (MiiSlot_IsReady() != 0) {
        MiiTeams_AddMii(arg0, 1);
        arg0->arr[arg0->idx]--;
        for (i = arg0->idx + 1; i < 3; i++) {
            arg0->arr[i] = 0;
        }
    } else if (MiiSlot_IsEmpty(v) != 0) {
        arg0->arr[arg0->idx]--;
        for (i = arg0->idx + 1; i < 3; i++) {
            arg0->arr[i] = 0;
        }
    }
}

/* Gives back the memory of the lists of the console's Miis. */
void MiiTeams_FreeConsoleLists(u8 *arg0) {
    s32 i;
    if (*(void **)(arg0 + 0x174) != 0) {
        Memory_Free(*(void **)(arg0 + 0x174));
        *(void **)(arg0 + 0x174) = 0;
    }
    if (*(void **)(arg0 + 0x178) != 0) {
        Memory_Free(*(void **)(arg0 + 0x178));
        *(void **)(arg0 + 0x178) = 0;
    }
    *(s32 *)(arg0 + *(s32 *)(arg0 + 0x1A0) * 4 + 0x194) += 1;
    for (i = *(s32 *)(arg0 + 0x1A0) + 1; i < 3; i += 1) {
        *(s32 *)(arg0 + i * 4 + 0x194) = 0;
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
    if (*(s32 *)(arg0 + 0x3C) != 2) {
        *(s32 *)(arg0 + *(s32 *)(arg0 + 0x1A0) * 4 + 0x194) = 0x14;
        for (i = *(s32 *)(arg0 + 0x1A0) + 1; i < 3; i++) {
            *(s32 *)(arg0 + i * 4 + 0x194) = 0;
        }
    } else {
        *(s16 *)(arg0 + 0x180) = 0;
        *(s32 *)(arg0 + *(s32 *)(arg0 + 0x1A0) * 4 + 0x194) += 1;
        for (i = *(s32 *)(arg0 + 0x1A0) + 1; i < 3; i++) {
            *(s32 *)(arg0 + i * 4 + 0x194) = 0;
        }
    }
}
extern s32 Mii_IsInRemote(void *, s32, u16);
extern u16 fn_1_DBDCC(void *);
extern s32 Mii_TakeFromRemote(void *, s32, u16, u16);
/* Fills the first Mii team, up to 12, with the Miis kept in the Wii Remote of player 1; one each time it is called. */
void MiiTeams_FillFirstFromRemote1(u8 *arg0) {
    s32 i;
    s32 side;
    u16 id;
    void *bank;
    if (*(u16 *)(arg0 + 0x40) >= 12) {
        *(s32 *)(arg0 + *(s32 *)(arg0 + 0x1A0) * 4 + 0x194) += 1;
        for (i = *(s32 *)(arg0 + 0x1A0) + 1; i < 3; i++) {
            *(s32 *)(arg0 + i * 4 + 0x194) = 0;
        }
        *(s32 *)(arg0 + *(s32 *)(arg0 + 0x1A0) * 4 + 0x194) += 1;
        for (i = *(s32 *)(arg0 + 0x1A0) + 1; i < 3; i++) {
            *(s32 *)(arg0 + i * 4 + 0x194) = 0;
        }
        return;
    }
    bank = Mii_GetManager();
    side = 0;
    while (*(u16 *)(arg0 + 0x180) < fn_1_DBDCC(bank)) {
        id = *(u16 *)(arg0 + 0x180);
        if (Mii_IsInRemote(bank, 0, id)) {
            *(s32 *)(arg0 + 0x188) = side;
            switch (*(s32 *)(arg0 + 0x188)) {
            case 0:
                *(u16 *)(arg0 + 0x18C) = *(u16 *)(arg0 + 0x40) + 2;
                break;
            case 1:
                *(u16 *)(arg0 + 0x18C) = *(u16 *)(arg0 + 0xDC) + 14;
                break;
            }
            *(u16 *)(arg0 + 0x18E) = id;
            if (Mii_TakeFromRemote(bank, 0, id, *(u16 *)(arg0 + 0x18C))) {
                *(u16 *)(arg0 + 0x180) += 1;
                *(s32 *)(arg0 + *(s32 *)(arg0 + 0x1A0) * 4 + 0x194) += 1;
                for (i = *(s32 *)(arg0 + 0x1A0) + 1; i < 3; i++) {
                    *(s32 *)(arg0 + i * 4 + 0x194) = 0;
                }
                return;
            }
        }
        *(u16 *)(arg0 + 0x180) += 1;
    }
    if (*(u16 *)(arg0 + 0x180) >= fn_1_DBDCC(bank)) {
        *(s32 *)(arg0 + *(s32 *)(arg0 + 0x1A0) * 4 + 0x194) += 1;
        for (i = *(s32 *)(arg0 + 0x1A0) + 1; i < 3; i++) {
            *(s32 *)(arg0 + i * 4 + 0x194) = 0;
        }
        *(s32 *)(arg0 + *(s32 *)(arg0 + 0x1A0) * 4 + 0x194) += 1;
        for (i = *(s32 *)(arg0 + 0x1A0) + 1; i < 3; i++) {
            *(s32 *)(arg0 + i * 4 + 0x194) = 0;
        }
    }
}

/* Waits for a Mii of player 1's Remote and adds it to the first team. */
void MiiTeams_WaitFirstFromRemote1(Fn15C04CS *arg0) {
    s32 i;
    s32 v = Mii_GetSlot(Mii_GetManager(), arg0->s);
    if (MiiSlot_IsReady() != 0) {
        MiiTeams_AddMii(arg0, 2);
        arg0->arr[arg0->idx]--;
        for (i = arg0->idx + 1; i < 3; i++) {
            arg0->arr[i] = 0;
        }
    } else if (MiiSlot_IsEmpty(v) != 0) {
        arg0->arr[arg0->idx]--;
        for (i = arg0->idx + 1; i < 3; i++) {
            arg0->arr[i] = 0;
        }
    }
}

/* Gets ready to fill the second team from player 1's Remote, or skips it if it does not use it. */
void MiiTeams_BeginSecondFromRemote1(u8 *arg0) {
    s32 i;
    if (*(s32 *)(arg0 + 0xD8) != 2) {
        *(s32 *)(arg0 + *(s32 *)(arg0 + 0x1A0) * 4 + 0x194) = 0x17;
        for (i = *(s32 *)(arg0 + 0x1A0) + 1; i < 3; i++) {
            *(s32 *)(arg0 + i * 4 + 0x194) = 0;
        }
    } else {
        *(s16 *)(arg0 + 0x180) = 0;
        *(s32 *)(arg0 + *(s32 *)(arg0 + 0x1A0) * 4 + 0x194) += 1;
        for (i = *(s32 *)(arg0 + 0x1A0) + 1; i < 3; i++) {
            *(s32 *)(arg0 + i * 4 + 0x194) = 0;
        }
    }
}
/* Fills the second Mii team, up to 12, with the Miis kept in the Wii Remote of player 1; one each time it is called. */
void MiiTeams_FillSecondFromRemote1(u8 *arg0) {
    s32 i;
    s32 side;
    u16 id;
    void *bank;
    if (*(u16 *)(arg0 + 0xDC) >= 12) {
        *(s32 *)(arg0 + *(s32 *)(arg0 + 0x1A0) * 4 + 0x194) += 1;
        for (i = *(s32 *)(arg0 + 0x1A0) + 1; i < 3; i++) {
            *(s32 *)(arg0 + i * 4 + 0x194) = 0;
        }
        *(s32 *)(arg0 + *(s32 *)(arg0 + 0x1A0) * 4 + 0x194) += 1;
        for (i = *(s32 *)(arg0 + 0x1A0) + 1; i < 3; i++) {
            *(s32 *)(arg0 + i * 4 + 0x194) = 0;
        }
        return;
    }
    bank = Mii_GetManager();
    side = 1;
    while (*(u16 *)(arg0 + 0x180) < fn_1_DBDCC(bank)) {
        id = *(u16 *)(arg0 + 0x180);
        if (Mii_IsInRemote(bank, 0, id)) {
            *(s32 *)(arg0 + 0x188) = side;
            switch (*(s32 *)(arg0 + 0x188)) {
            case 0:
                *(u16 *)(arg0 + 0x18C) = *(u16 *)(arg0 + 0x40) + 2;
                break;
            case 1:
                *(u16 *)(arg0 + 0x18C) = *(u16 *)(arg0 + 0xDC) + 14;
                break;
            }
            *(u16 *)(arg0 + 0x18E) = id;
            if (Mii_TakeFromRemote(bank, 0, id, *(u16 *)(arg0 + 0x18C))) {
                *(u16 *)(arg0 + 0x180) += 1;
                *(s32 *)(arg0 + *(s32 *)(arg0 + 0x1A0) * 4 + 0x194) += 1;
                for (i = *(s32 *)(arg0 + 0x1A0) + 1; i < 3; i++) {
                    *(s32 *)(arg0 + i * 4 + 0x194) = 0;
                }
                return;
            }
        }
        *(u16 *)(arg0 + 0x180) += 1;
    }
    if (*(u16 *)(arg0 + 0x180) >= fn_1_DBDCC(bank)) {
        *(s32 *)(arg0 + *(s32 *)(arg0 + 0x1A0) * 4 + 0x194) += 1;
        for (i = *(s32 *)(arg0 + 0x1A0) + 1; i < 3; i++) {
            *(s32 *)(arg0 + i * 4 + 0x194) = 0;
        }
        *(s32 *)(arg0 + *(s32 *)(arg0 + 0x1A0) * 4 + 0x194) += 1;
        for (i = *(s32 *)(arg0 + 0x1A0) + 1; i < 3; i++) {
            *(s32 *)(arg0 + i * 4 + 0x194) = 0;
        }
    }
}

/* Waits for a Mii of player 1's Remote and adds it to the second team. */
void MiiTeams_WaitSecondFromRemote1(Fn15C04CS *arg0) {
    s32 i;
    s32 v = Mii_GetSlot(Mii_GetManager(), arg0->s);
    if (MiiSlot_IsReady() != 0) {
        MiiTeams_AddMii(arg0, 2);
        arg0->arr[arg0->idx]--;
        for (i = arg0->idx + 1; i < 3; i++) {
            arg0->arr[i] = 0;
        }
    } else if (MiiSlot_IsEmpty(v) != 0) {
        arg0->arr[arg0->idx]--;
        for (i = arg0->idx + 1; i < 3; i++) {
            arg0->arr[i] = 0;
        }
    }
}

/* Gets ready to fill the first team from player 2's Remote, or skips it if it does not use it. */
void MiiTeams_BeginFirstFromRemote2(u8 *arg0) {
    s32 i;
    if (*(s32 *)(arg0 + 0x3C) != 3) {
        *(s32 *)(arg0 + *(s32 *)(arg0 + 0x1A0) * 4 + 0x194) = 0x1A;
        for (i = *(s32 *)(arg0 + 0x1A0) + 1; i < 3; i++) {
            *(s32 *)(arg0 + i * 4 + 0x194) = 0;
        }
    } else {
        *(s16 *)(arg0 + 0x180) = 0;
        *(s32 *)(arg0 + *(s32 *)(arg0 + 0x1A0) * 4 + 0x194) += 1;
        for (i = *(s32 *)(arg0 + 0x1A0) + 1; i < 3; i++) {
            *(s32 *)(arg0 + i * 4 + 0x194) = 0;
        }
    }
}
/* Fills the first Mii team, up to 12, with the Miis kept in the Wii Remote of player 2; one each time it is called. */
void MiiTeams_FillFirstFromRemote2(u8 *arg0) {
    s32 i;
    s32 side;
    u16 id;
    void *bank;
    if (*(u16 *)(arg0 + 0x40) >= 12) {
        *(s32 *)(arg0 + *(s32 *)(arg0 + 0x1A0) * 4 + 0x194) += 1;
        for (i = *(s32 *)(arg0 + 0x1A0) + 1; i < 3; i++) {
            *(s32 *)(arg0 + i * 4 + 0x194) = 0;
        }
        *(s32 *)(arg0 + *(s32 *)(arg0 + 0x1A0) * 4 + 0x194) += 1;
        for (i = *(s32 *)(arg0 + 0x1A0) + 1; i < 3; i++) {
            *(s32 *)(arg0 + i * 4 + 0x194) = 0;
        }
        return;
    }
    bank = Mii_GetManager();
    side = 0;
    while (*(u16 *)(arg0 + 0x180) < fn_1_DBDCC(bank)) {
        id = *(u16 *)(arg0 + 0x180);
        if (Mii_IsInRemote(bank, 1, id)) {
            *(s32 *)(arg0 + 0x188) = side;
            switch (*(s32 *)(arg0 + 0x188)) {
            case 0:
                *(u16 *)(arg0 + 0x18C) = *(u16 *)(arg0 + 0x40) + 2;
                break;
            case 1:
                *(u16 *)(arg0 + 0x18C) = *(u16 *)(arg0 + 0xDC) + 14;
                break;
            }
            *(u16 *)(arg0 + 0x18E) = id;
            if (Mii_TakeFromRemote(bank, 1, id, *(u16 *)(arg0 + 0x18C))) {
                *(u16 *)(arg0 + 0x180) += 1;
                *(s32 *)(arg0 + *(s32 *)(arg0 + 0x1A0) * 4 + 0x194) += 1;
                for (i = *(s32 *)(arg0 + 0x1A0) + 1; i < 3; i++) {
                    *(s32 *)(arg0 + i * 4 + 0x194) = 0;
                }
                return;
            }
        }
        *(u16 *)(arg0 + 0x180) += 1;
    }
    if (*(u16 *)(arg0 + 0x180) >= fn_1_DBDCC(bank)) {
        *(s32 *)(arg0 + *(s32 *)(arg0 + 0x1A0) * 4 + 0x194) += 1;
        for (i = *(s32 *)(arg0 + 0x1A0) + 1; i < 3; i++) {
            *(s32 *)(arg0 + i * 4 + 0x194) = 0;
        }
        *(s32 *)(arg0 + *(s32 *)(arg0 + 0x1A0) * 4 + 0x194) += 1;
        for (i = *(s32 *)(arg0 + 0x1A0) + 1; i < 3; i++) {
            *(s32 *)(arg0 + i * 4 + 0x194) = 0;
        }
    }
}

/* Waits for a Mii of player 2's Remote and adds it to the first team. */
void MiiTeams_WaitFirstFromRemote2(Fn15C04CS *arg0) {
    s32 i;
    s32 v = Mii_GetSlot(Mii_GetManager(), arg0->s);
    if (MiiSlot_IsReady() != 0) {
        MiiTeams_AddMii(arg0, 3);
        arg0->arr[arg0->idx]--;
        for (i = arg0->idx + 1; i < 3; i++) {
            arg0->arr[i] = 0;
        }
    } else if (MiiSlot_IsEmpty(v) != 0) {
        arg0->arr[arg0->idx]--;
        for (i = arg0->idx + 1; i < 3; i++) {
            arg0->arr[i] = 0;
        }
    }
}

/* Gets ready to fill the second team from player 2's Remote, or skips it if it does not use it. */
void MiiTeams_BeginSecondFromRemote2(u8 *arg0) {
    s32 i;
    if (*(s32 *)(arg0 + 0xD8) != 3) {
        *(s32 *)(arg0 + *(s32 *)(arg0 + 0x1A0) * 4 + 0x194) = 0x1D;
        for (i = *(s32 *)(arg0 + 0x1A0) + 1; i < 3; i++) {
            *(s32 *)(arg0 + i * 4 + 0x194) = 0;
        }
    } else {
        *(s16 *)(arg0 + 0x180) = 0;
        *(s32 *)(arg0 + *(s32 *)(arg0 + 0x1A0) * 4 + 0x194) += 1;
        for (i = *(s32 *)(arg0 + 0x1A0) + 1; i < 3; i++) {
            *(s32 *)(arg0 + i * 4 + 0x194) = 0;
        }
    }
}
/* Fills the second Mii team, up to 12, with the Miis kept in the Wii Remote of player 2; one each time it is called. */
void MiiTeams_FillSecondFromRemote2(u8 *arg0) {
    s32 i;
    s32 side;
    u16 id;
    void *bank;
    if (*(u16 *)(arg0 + 0xDC) >= 12) {
        *(s32 *)(arg0 + *(s32 *)(arg0 + 0x1A0) * 4 + 0x194) += 1;
        for (i = *(s32 *)(arg0 + 0x1A0) + 1; i < 3; i++) {
            *(s32 *)(arg0 + i * 4 + 0x194) = 0;
        }
        *(s32 *)(arg0 + *(s32 *)(arg0 + 0x1A0) * 4 + 0x194) += 1;
        for (i = *(s32 *)(arg0 + 0x1A0) + 1; i < 3; i++) {
            *(s32 *)(arg0 + i * 4 + 0x194) = 0;
        }
        return;
    }
    bank = Mii_GetManager();
    side = 1;
    while (*(u16 *)(arg0 + 0x180) < fn_1_DBDCC(bank)) {
        id = *(u16 *)(arg0 + 0x180);
        if (Mii_IsInRemote(bank, 1, id)) {
            *(s32 *)(arg0 + 0x188) = side;
            switch (*(s32 *)(arg0 + 0x188)) {
            case 0:
                *(u16 *)(arg0 + 0x18C) = *(u16 *)(arg0 + 0x40) + 2;
                break;
            case 1:
                *(u16 *)(arg0 + 0x18C) = *(u16 *)(arg0 + 0xDC) + 14;
                break;
            }
            *(u16 *)(arg0 + 0x18E) = id;
            if (Mii_TakeFromRemote(bank, 1, id, *(u16 *)(arg0 + 0x18C))) {
                *(u16 *)(arg0 + 0x180) += 1;
                *(s32 *)(arg0 + *(s32 *)(arg0 + 0x1A0) * 4 + 0x194) += 1;
                for (i = *(s32 *)(arg0 + 0x1A0) + 1; i < 3; i++) {
                    *(s32 *)(arg0 + i * 4 + 0x194) = 0;
                }
                return;
            }
        }
        *(u16 *)(arg0 + 0x180) += 1;
    }
    if (*(u16 *)(arg0 + 0x180) >= fn_1_DBDCC(bank)) {
        *(s32 *)(arg0 + *(s32 *)(arg0 + 0x1A0) * 4 + 0x194) += 1;
        for (i = *(s32 *)(arg0 + 0x1A0) + 1; i < 3; i++) {
            *(s32 *)(arg0 + i * 4 + 0x194) = 0;
        }
        *(s32 *)(arg0 + *(s32 *)(arg0 + 0x1A0) * 4 + 0x194) += 1;
        for (i = *(s32 *)(arg0 + 0x1A0) + 1; i < 3; i++) {
            *(s32 *)(arg0 + i * 4 + 0x194) = 0;
        }
    }
}

/* Waits for a Mii of player 2's Remote and adds it to the second team. */
void MiiTeams_WaitSecondFromRemote2(Fn15C04CS *arg0) {
    s32 i;
    s32 v = Mii_GetSlot(Mii_GetManager(), arg0->s);
    if (MiiSlot_IsReady() != 0) {
        MiiTeams_AddMii(arg0, 3);
        arg0->arr[arg0->idx]--;
        for (i = arg0->idx + 1; i < 3; i++) {
            arg0->arr[i] = 0;
        }
    } else if (MiiSlot_IsEmpty(v) != 0) {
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
extern u16 fn_1_DBF0C(void *);
extern u16 fn_1_DBFBC(void *);
extern u16 fn_1_DC06C(void *);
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
    *(void **)(arg0 + 0x17C) = Heap_Alloc(gMem2Heap, n * 2, 0);
    MiiTeams_ShuffleRandomMiis(arg0, *(void **)(arg0 + 0x17C), n);
    *(s16 *)(arg0 + 0x180) = 0;
    *(s32 *)(arg0 + *(s32 *)(arg0 + 0x1A0) * 4 + 0x194) += 1;
    for (i = *(s32 *)(arg0 + 0x1A0) + 1; i < 3; i++) {
        *(s32 *)(arg0 + i * 4 + 0x194) = 0;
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
    u16 n = *(u16 *)(arg0 + 0x40);
    if (n >= 12) {
        *(s32 *)(arg0 + *(s32 *)(arg0 + 0x1A0) * 4 + 0x194) += 1;
        for (i = *(s32 *)(arg0 + 0x1A0) + 1; i < 3; i++) {
            *(s32 *)(arg0 + i * 4 + 0x194) = 0;
        }
        *(s32 *)(arg0 + *(s32 *)(arg0 + 0x1A0) * 4 + 0x194) += 1;
        for (i = *(s32 *)(arg0 + 0x1A0) + 1; i < 3; i++) {
            *(s32 *)(arg0 + i * 4 + 0x194) = 0;
        }
    } else {
        u16 v;
        void *h;
        s32 slot;
        s32 ok;
        u16 idx = *(u16 *)(arg0 + 0x180);
        v = (*(u16 **)(arg0 + 0x17C))[idx];
        *(u16 *)(arg0 + 0x180) = idx + 1;
        *(s32 *)(arg0 + 0x188) = 0;
        switch (*(s32 *)(arg0 + 0x188)) {
        case 0:
            *(u16 *)(arg0 + 0x18C) = n + 2;
            break;
        case 1:
            *(u16 *)(arg0 + 0x18C) = *(u16 *)(arg0 + 0xDC) + 14;
            break;
        }
        *(u16 *)(arg0 + 0x18E) = v;
        Mii_GetManager();
        slot = *(u16 *)(arg0 + 0x18C);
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
            *(s32 *)(arg0 + *(s32 *)(arg0 + 0x1A0) * 4 + 0x194) += 1;
            for (i = *(s32 *)(arg0 + 0x1A0) + 1; i < 3; i++) {
                *(s32 *)(arg0 + i * 4 + 0x194) = 0;
            }
        }
    }
}

/* Waits for a random Mii and adds it to the first team. */
void MiiTeams_WaitFirstFromRandom(Fn15C04CS *arg0) {
    s32 i;
    s32 v = Mii_GetSlot(Mii_GetManager(), arg0->s);
    if (MiiSlot_IsReady() != 0) {
        MiiTeams_AddMii(arg0, 4);
        arg0->arr[arg0->idx]--;
        for (i = arg0->idx + 1; i < 3; i++) {
            arg0->arr[i] = 0;
        }
    } else if (MiiSlot_IsEmpty(v) != 0) {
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

extern s32 Mii_TakeRandomFirstKind(void *, u16, s32);
extern s32 Mii_TakeRandomSecondKind(void *, u16, s32);
extern s32 Mii_TakeRandomThirdKind(void *, u16, s32);
/* Completes the second team, up to 12, with random Miis. */
void MiiTeams_FillSecondFromRandom(u8 *arg0) {
    s32 i;
    u16 n = *(u16 *)(arg0 + 0xDC);
    if (n >= 12) {
        *(s32 *)(arg0 + *(s32 *)(arg0 + 0x1A0) * 4 + 0x194) += 1;
        for (i = *(s32 *)(arg0 + 0x1A0) + 1; i < 3; i++) {
            *(s32 *)(arg0 + i * 4 + 0x194) = 0;
        }
        *(s32 *)(arg0 + *(s32 *)(arg0 + 0x1A0) * 4 + 0x194) += 1;
        for (i = *(s32 *)(arg0 + 0x1A0) + 1; i < 3; i++) {
            *(s32 *)(arg0 + i * 4 + 0x194) = 0;
        }
    } else {
        u16 v;
        void *h;
        s32 slot;
        s32 ok;
        u16 idx = *(u16 *)(arg0 + 0x180);
        v = (*(u16 **)(arg0 + 0x17C))[idx];
        *(u16 *)(arg0 + 0x180) = idx + 1;
        *(s32 *)(arg0 + 0x188) = 1;
        switch (*(s32 *)(arg0 + 0x188)) {
        case 0:
            *(u16 *)(arg0 + 0x18C) = 1;
            break;
        case 1:
            *(u16 *)(arg0 + 0x18C) = n + 14;
            break;
        }
        *(u16 *)(arg0 + 0x18E) = v;
        Mii_GetManager();
        slot = *(u16 *)(arg0 + 0x18C);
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
            *(s32 *)(arg0 + *(s32 *)(arg0 + 0x1A0) * 4 + 0x194) += 1;
            for (i = *(s32 *)(arg0 + 0x1A0) + 1; i < 3; i++) {
                *(s32 *)(arg0 + i * 4 + 0x194) = 0;
            }
        }
    }
}

/* Waits for a random Mii and adds it to the second team. */
void MiiTeams_WaitSecondFromRandom(Fn15C04CS *arg0) {
    s32 i;
    s32 v = Mii_GetSlot(Mii_GetManager(), arg0->s);
    if (MiiSlot_IsReady() != 0) {
        MiiTeams_AddMii(arg0, 4);
        arg0->arr[arg0->idx]--;
        for (i = arg0->idx + 1; i < 3; i++) {
            arg0->arr[i] = 0;
        }
    } else if (MiiSlot_IsEmpty(v) != 0) {
        arg0->arr[arg0->idx]--;
        for (i = arg0->idx + 1; i < 3; i++) {
            arg0->arr[i] = 0;
        }
    }
}

/* Gives back the memory of the list of random Miis. */
void MiiTeams_FreeRandomList(u8 *arg0) {
    s32 i;
    if (*(void **)(arg0 + 0x17C) != 0) {
        Memory_Free(*(void **)(arg0 + 0x17C));
        *(void **)(arg0 + 0x17C) = 0;
    }
    *(s32 *)(arg0 + *(s32 *)(arg0 + 0x1A0) * 4 + 0x194) += 1;
    for (i = *(s32 *)(arg0 + 0x1A0) + 1; i < 3; i += 1) {
        *(s32 *)(arg0 + i * 4 + 0x194) = 0;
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

/* Gets how dark the round shadow of a character is. */
f32 Model_GetRoundShadowOpacity(void) {
    extern f32 lbl_1_data_25F70[];
    return lbl_1_data_25F70[0];
}
typedef struct Quat162 { f32 x, y, z, w; } Quat162;
void *Node_Init(void *);
void *Look_Create(void *);
void *Anim_CreateController(void *);
void *Model_CreateBody(void *);
void *PieceModel_Create(void *);
void *MiiFaceModel_Create(void *);
void *ModelNode_Init(void *);
void *Shadow_Init(void *);
void Mtx_SetIdentity(void *);
/* A 3x4 transform: a turn and a place. */
typedef struct Placing { f32 m[3][4]; } Placing;
typedef struct Point4 { f32 x, y, z, w; } Point4;
s32 Node3D_IsChanged(void *);
void *Node3D_GetScale(void *);
void Mtx_MakeTRS(Placing *, void *, void *, void *);
void Node3D_SetLocalMatrix(void *, const Placing *);
void Node3D_SetChanged(void *, s32);
Placing *Node3D_GetLocalMatrix(void *);
u8 *Anim_GetBoneMatrix(void *, s32);
void Mtx_ConcatSelf2(Placing *, void *);
Placing Mtx_Concat3(const Placing *, const Placing *);
void Vec4_Set(Point4 *, f32, f32, f32, f32);
#pragma cplusplus on
extern "C" void Mtx_Set(Placing *, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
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
extern void *lbl_1_data_25F78[];
/* Makes a character: its list of pieces, the skeleton, the body, 13 pieces and four shadows. */
void *Model_Create(void *self) {
    u8 *p = (u8 *)self;
    Node_Init(p);
    *(void **)p = ((u8 *)lbl_1_data_25F78);
    *(s32 *)(p + 0x40) = 0;
    Look_Create(p + 0x44);
    Anim_CreateController(p + 0x250);
    *(s32 *)(p + 0x340) = 4;
    p[0x344] = 0;
    p[0x345] = 0;
    *(s32 *)(p + 0x3A8) = 0;
    p[0x3AC] = 0;
    *(f32 *)(p + 0x3B0) = 0.0f;
    ((Quat162 *)(p + 0x3C0))->x = ((Quat162 *)(p + 0x3C0))->y = ((Quat162 *)(p + 0x3C0))->z = 0.0f;
    ((Quat162 *)(p + 0x3C0))->w = 1.0f;
    Model_CreateBody(p + 0x3E0);
    PieceModel_Create(p + 0x550);
    PieceModel_Create(p + 0x670);
    MiiFaceModel_Create(p + 0x790);
    PieceModel_Create(p + 0x890);
    PieceModel_Create(p + 0x9B0);
    PieceModel_Create(p + 0xAD0);
    PieceModel_Create(p + 0xBF0);
    PieceModel_Create(p + 0xD10);
    PieceModel_Create(p + 0xE30);
    PieceModel_Create(p + 0xF50);
    PieceModel_Create(p + 0x1070);
    PieceModel_Create(p + 0x1190);
    PieceModel_Create(p + 0x12B0);
    PieceModel_Create(p + 0x13D0);
    ModelNode_Init(p + 0x14F0);
    Shadow_Init(p + 0x1600);
    Shadow_Init(p + 0x17D0);
    Shadow_Init(p + 0x19A0);
    Mtx_SetIdentity(p + 0x348);
    Mtx_SetIdentity(p + 0x378);
    Vec4_Set((Point4 *)(p + 0x3C0), 0.0f, -1.0f, 0.0f, 1.0f);
    p[0x3D0] = 0;
    return p;
}

/* Destroys a character: its shadows, its fourteen pieces, its Mii face, its skeleton and its look. */
void *Model_Destroy(void *arg0, s32 arg1) {
    void Shadow_Destroy(void *, s32);
    void ModelNode_Destroy(void *, s32);
    void PieceModel_Destroy(void *, s32);
    void MiiFaceModel_Destroy(void *, s32);
    void BodyModel_Destroy(void *, s32);
    void Anim_DestroyController(void *, s32);
    void Look_Destroy(void *, s32);
    void Node_Destroy(void *, s32);
    if (arg0 != 0) {
        Shadow_Destroy((u8 *)arg0 + 0x19A0, -1);
        Shadow_Destroy((u8 *)arg0 + 0x17D0, -1);
        Shadow_Destroy((u8 *)arg0 + 0x1600, -1);
        ModelNode_Destroy((u8 *)arg0 + 0x14F0, -1);
        PieceModel_Destroy((u8 *)arg0 + 0x13D0, -1);
        PieceModel_Destroy((u8 *)arg0 + 0x12B0, -1);
        PieceModel_Destroy((u8 *)arg0 + 0x1190, -1);
        PieceModel_Destroy((u8 *)arg0 + 0x1070, -1);
        PieceModel_Destroy((u8 *)arg0 + 0xF50, -1);
        PieceModel_Destroy((u8 *)arg0 + 0xE30, -1);
        PieceModel_Destroy((u8 *)arg0 + 0xD10, -1);
        PieceModel_Destroy((u8 *)arg0 + 0xBF0, -1);
        PieceModel_Destroy((u8 *)arg0 + 0xAD0, -1);
        PieceModel_Destroy((u8 *)arg0 + 0x9B0, -1);
        PieceModel_Destroy((u8 *)arg0 + 0x890, -1);
        MiiFaceModel_Destroy((u8 *)arg0 + 0x790, -1);
        PieceModel_Destroy((u8 *)arg0 + 0x670, -1);
        PieceModel_Destroy((u8 *)arg0 + 0x550, -1);
        BodyModel_Destroy((u8 *)arg0 + 0x3E0, -1);
        Anim_DestroyController((u8 *)arg0 + 0x250, -1);
        Look_Destroy((u8 *)arg0 + 0x44, -1);
        Node_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

/* Connects a character with the set of pieces shared by all of them. */
s32 Model_AttachPieces(void *arg0, void *arg1) {
    s32 ModelSet_GetModelLayer(void *);
    void Screen_AttachNode(void *, s32);
    void Look_SetPieceSet(void *, void *);
    void Model_BuildPieces(void *);
    void Anim_InitController(void *, s32, s32);
    M2C_FIELD(arg0, void **, 0x40) = arg1;
    Screen_AttachNode(arg0, ModelSet_GetModelLayer(arg1));
    Look_SetPieceSet((u8 *)arg0 + 0x44, M2C_FIELD(arg0, u8 **, 0x40) + 0x280);
    Model_BuildPieces(arg0);
    Anim_InitController((u8 *)arg0 + 0x250, M2C_FIELD(arg0, s32 *, 0x4EC), M2C_FIELD(arg0, s32 *, 0x340));
    return 1;
}

#pragma cplusplus on
class Obj1630C4Item {
public:
    virtual void v08();
    virtual void v0C();
    virtual void SetVisible(s32);
};
extern "C" void Look_SetBody(void *, s32);
extern "C" u8 *Look_GetBodyPiece(void *);
extern "C" void ModelNode_SetModel(void *, s32);
extern "C" void ModelStates_Apply(void *, void *, s32);
extern "C" void fn_1_16EBD8(void *);

#pragma dont_inline on
/* Shows one of the six bodies of a character: four levels of detail, one for MLB Life and the one for Miis. */
extern "C" void Model_ShowBody(u8 *arg0, s32 arg1) {
    u8 *entry;
    if (arg1 != *(s32 *)(arg0 + 0x4C)) {
        Look_SetBody(arg0 + 0x44, arg1);
        if (arg1 == -1) {
            ((Obj1630C4Item *)(arg0 + 0x3E0))->SetVisible(0);
            ((Obj1630C4Item *)(arg0 + 0x1600))->SetVisible(0);
        } else {
            entry = Look_GetBodyPiece(arg0 + 0x44);
            ModelNode_SetModel(arg0 + 0x3E0, *(s32 *)(entry + 0xC));
            ((Obj1630C4Item *)(arg0 + 0x3E0))->SetVisible(1);
            ModelStates_Apply(*(u8 **)(arg0 + 0x40) + 0x1964, arg0 + 0x3E0, *(s32 *)(entry + 0x10));
            ((Obj1630C4Item *)(arg0 + 0x1600))->SetVisible(1);
            fn_1_16EBD8(arg0 + 0x44);
        }
    }
}
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void Look_SetHeadgear(void *, s32);
extern "C" u8 *Look_GetHeadgearPiece(void *);
/* Puts a given cap, helmet or mask on a character. */
extern "C" void Model_ShowHeadgear(u8 *arg0, s32 arg1) {
    u8 *entry;
    if (arg1 != *(s32 *)(arg0 + 0x50)) {
        Look_SetHeadgear(arg0 + 0x44, arg1);
        if (arg1 == -1) {
            ((Obj1630C4Item *)(arg0 + 0x550))->SetVisible(0);
        } else {
            entry = Look_GetHeadgearPiece(arg0 + 0x44);
            ModelNode_SetModel(arg0 + 0x550, *(s32 *)(entry + 0xC));
            ((Obj1630C4Item *)(arg0 + 0x550))->SetVisible(1);
            ModelStates_Apply(*(u8 **)(arg0 + 0x40) + 0x1964, arg0 + 0x550, *(s32 *)(entry + 0x10));
            fn_1_16EBD8(arg0 + 0x44);
        }
    }
}
#pragma cplusplus reset

#pragma cplusplus on
class Obj163264Item {
public:
    virtual void v08();
    virtual void v0C();
    virtual void SetVisible(s32);
};
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void Look_SetSpecialHead(void *, s32);
extern "C" u8 *Look_GetSpecialHeadPiece(void *);
/* Changes the separate head of the special characters, or hides it. */
extern "C" void Model_SetSpecialHead(u8 *arg0, s32 arg1) {
    u8 *entry;
    if (arg1 != *(s32 *)(arg0 + 0x54)) {
        Look_SetSpecialHead(arg0 + 0x44, arg1);
        if (arg1 == -1) {
            ((Obj163264Item *)(arg0 + 0x670))->SetVisible(0);
        } else {
            entry = Look_GetSpecialHeadPiece(arg0 + 0x44);
            ModelNode_SetModel(arg0 + 0x670, *(s32 *)(entry + 0xC));
            ((Obj163264Item *)(arg0 + 0x670))->SetVisible(1);
            ModelStates_Apply(*(u8 **)(arg0 + 0x40) + 0x1964, arg0 + 0x670, *(s32 *)(entry + 0x10));
        }
    }
}
class Obj163314Item {
public:
    virtual void v08();
    virtual void v0C();
    virtual void SetVisible(s32);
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
    virtual void v40(s32, u32);
};
extern "C" s32 Look_GetMii(void *);
extern "C" void fn_1_DD210(void *, s32);
extern "C" void Look_SetMiiFaceShown(void *, s32);
extern "C" void Look_SetSpecialMask(void *, s32);
extern "C" u8 *Look_GetSpecialMaskPiece(void *);
extern "C" void Look_SetRightEarGuard(void *, s32);
extern "C" u8 *Look_GetRightEarGuardPiece(void *);
extern "C" void ModelNode_SetModel(void *, s32);
extern "C" void ModelStates_Apply(void *, void *, s32);
extern "C" void fn_1_16EBD8(void *);
extern "C" void Look_SetHairStyle(void *, s32);
extern "C" void Look_SetHairShape(void *, s32);
extern "C" u8 *Look_GetHairPiece(void *);
extern "C" void Look_SetBody(void *, s32);
extern "C" u8 *Look_GetBodyPiece(void *);

/* Shows the face of a Mii on the character, or takes it away. */
extern "C" void Model_ShowMiiFace(u8 *arg0, s32 arg1) {
    fn_1_DD210(arg0 + 0x790, Look_GetMii(arg0 + 0x44));
    if (arg1 != *(s32 *)(arg0 + 0x58)) {
        Look_SetMiiFaceShown(arg0 + 0x44, arg1);
        if (arg1 == -1) {
            ((Obj163314Item *)(arg0 + 0x670))->SetVisible(0);
        } else {
            ((Obj163314Item *)(arg0 + 0x790))->SetVisible(1);
        }
    }
}

/* Shows the mask that goes over the head of a Success character, or takes it away. */
extern "C" void Model_ShowSpecialMask(u8 *arg0, s32 arg1) {
    u8 *entry;
    if (arg1 != *(s32 *)(arg0 + 0x5C)) {
        Look_SetSpecialMask(arg0 + 0x44, arg1);
        if (arg1 == -1) {
            ((Obj163314Item *)(arg0 + 0x890))->SetVisible(0);
        } else {
            entry = Look_GetSpecialMaskPiece(arg0 + 0x44);
            ModelNode_SetModel(arg0 + 0x890, *(s32 *)(entry + 0xC));
            ((Obj163314Item *)(arg0 + 0x890))->SetVisible(1);
            ModelStates_Apply(*(u8 **)(arg0 + 0x40) + 0x1964, arg0 + 0x890, *(s32 *)(entry + 0x10));
        }
    }
}

extern "C" void Look_SetRightHand(void *, s32);
extern "C" u8 *Look_GetRightHandPiece(void *);
/* Shows one of the fourteen right hands of a character, bare or with a glove, and its shadow. */
extern "C" void Model_ShowRightHand(u8 *arg0, s32 arg1) {
    u8 *entry;
    if (arg1 != *(s32 *)(arg0 + 0x60)) {
        Look_SetRightHand(arg0 + 0x44, arg1);
        if (arg1 == -1) {
            ((Obj163314Item *)(arg0 + 0x9B0))->SetVisible(0);
            ((Obj163314Item *)(arg0 + 0x17D0))->SetVisible(0);
        } else {
            entry = Look_GetRightHandPiece(arg0 + 0x44);
            ModelNode_SetModel(arg0 + 0x9B0, *(s32 *)(entry + 0xC));
            ((Obj163314Item *)(arg0 + 0x9B0))->SetVisible(1);
            ModelStates_Apply(*(u8 **)(arg0 + 0x40) + 0x1964, arg0 + 0x9B0, *(s32 *)(entry + 0x10));
            if (arg1 == 0 || arg1 == 6 || arg1 == 7 || arg1 == 11 || arg1 == 13) {
                ((Obj163314Item *)(arg0 + 0x17D0))->v40(0x6A1, 0x400052D4);
            } else {
                ((Obj163314Item *)(arg0 + 0x17D0))->v40(0x6A1, 0x40006514);
            }
            ((Obj163314Item *)(arg0 + 0x17D0))->SetVisible(1);
        }
    }
}

#pragma cplusplus on
extern "C" void Look_SetLeftHand(void *, s32);
extern "C" u8 *Look_GetLeftHandPiece(void *);
/* Shows one of the fourteen left hands of a character, bare or with a glove, and its shadow. */
extern "C" void Model_ShowLeftHand(u8 *arg0, s32 arg1) {
    u8 *entry;
    if (arg1 != *(s32 *)(arg0 + 0x64)) {
        Look_SetLeftHand(arg0 + 0x44, arg1);
        if (arg1 == -1) {
            ((Obj163314Item *)(arg0 + 0xAD0))->SetVisible(0);
            ((Obj163314Item *)(arg0 + 0x19A0))->SetVisible(0);
        } else {
            entry = Look_GetLeftHandPiece(arg0 + 0x44);
            ModelNode_SetModel(arg0 + 0xAD0, *(s32 *)(entry + 0xC));
            ((Obj163314Item *)(arg0 + 0xAD0))->SetVisible(1);
            ModelStates_Apply(*(u8 **)(arg0 + 0x40) + 0x1964, arg0 + 0xAD0, *(s32 *)(entry + 0x10));
            if (arg1 == 0 || arg1 == 6 || arg1 == 7 || arg1 == 11 || arg1 == 13) {
                ((Obj163314Item *)(arg0 + 0x19A0))->v40(0x6A1, 0x40005BF4);
            } else {
                ((Obj163314Item *)(arg0 + 0x19A0))->v40(0x6A1, 0x40006ED4);
            }
            ((Obj163314Item *)(arg0 + 0x19A0))->SetVisible(1);
        }
    }
}
#pragma cplusplus reset

/* Shows the ear guard on the right side of the helmet, or takes it away. */
extern "C" void Model_ShowRightEarGuard(u8 *arg0, s32 arg1) {
    u8 *entry;
    if (arg1 != *(s32 *)(arg0 + 0x68)) {
        Look_SetRightEarGuard(arg0 + 0x44, arg1);
        if (arg1 == -1) {
            ((Obj163314Item *)(arg0 + 0xBF0))->SetVisible(0);
        } else {
            entry = Look_GetRightEarGuardPiece(arg0 + 0x44);
            ModelNode_SetModel(arg0 + 0xBF0, *(s32 *)(entry + 0xC));
            ((Obj163314Item *)(arg0 + 0xBF0))->SetVisible(1);
            ModelStates_Apply(*(u8 **)(arg0 + 0x40) + 0x1964, arg0 + 0xBF0, *(s32 *)(entry + 0x10));
            fn_1_16EBD8(arg0 + 0x44);
        }
    }
}

extern "C" void Look_SetLeftEarGuard(void *, s32);
extern "C" u8 *Look_GetLeftEarGuardPiece(void *);
/* Shows the ear guard on the left side of the helmet, or takes it away. */
extern "C" void Model_ShowLeftEarGuard(u8 *arg0, s32 arg1) {
    u8 *entry;
    if (arg1 != *(s32 *)(arg0 + 0x6C)) {
        Look_SetLeftEarGuard(arg0 + 0x44, arg1);
        if (arg1 == -1) {
            ((Obj163314Item *)(arg0 + 0xD10))->SetVisible(0);
        } else {
            entry = Look_GetLeftEarGuardPiece(arg0 + 0x44);
            ModelNode_SetModel(arg0 + 0xD10, *(s32 *)(entry + 0xC));
            ((Obj163314Item *)(arg0 + 0xD10))->SetVisible(1);
            ModelStates_Apply(*(u8 **)(arg0 + 0x40) + 0x1964, arg0 + 0xD10, *(s32 *)(entry + 0x10));
            fn_1_16EBD8(arg0 + 0x44);
        }
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void Look_SetChestPiece(void *, s32);
extern "C" u8 *Look_GetChestPiece(void *);
/* Shows the piece worn on the chest, such as the catcher's protector, or takes it away. */
extern "C" void Model_ShowChestPiece(u8 *arg0, s32 arg1) {
    u8 *entry;
    if (arg1 != *(s32 *)(arg0 + 0x70)) {
        Look_SetChestPiece(arg0 + 0x44, arg1);
        if (arg1 == -1) {
            ((Obj163314Item *)(arg0 + 0xE30))->SetVisible(0);
        } else {
            entry = Look_GetChestPiece(arg0 + 0x44);
            ModelNode_SetModel(arg0 + 0xE30, *(s32 *)(entry + 0xC));
            ((Obj163314Item *)(arg0 + 0xE30))->SetVisible(1);
            ModelStates_Apply(*(u8 **)(arg0 + 0x40) + 0x1964, arg0 + 0xE30, *(s32 *)(entry + 0x10));
        }
    }
}

/* Puts a hairstyle on a character in the shape that fits the cap or helmet. */
extern "C" void Model_ShowHair(u8 *arg0, s32 arg1, s32 arg2) {
    u8 *entry;
    if (arg1 != *(s32 *)(arg0 + 0x74) || arg2 != *(s32 *)(arg0 + 0x78)) {
        Look_SetHairStyle(arg0 + 0x44, arg1);
        Look_SetHairShape(arg0 + 0x44, arg2);
        if (arg1 == -1) {
            ((Obj163314Item *)(arg0 + 0xF50))->SetVisible(0);
        } else {
            entry = Look_GetHairPiece(arg0 + 0x44);
            ModelNode_SetModel(arg0 + 0xF50, *(s32 *)(entry + 0xC));
            ((Obj163314Item *)(arg0 + 0xF50))->SetVisible(1);
            ModelStates_Apply(*(u8 **)(arg0 + 0x40) + 0x1964, arg0 + 0xF50, *(s32 *)(entry + 0x10));
        }
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void Look_SetBeard(void *, s32);
extern "C" u8 *Look_GetBeardPiece(void *);
/* Puts a beard on a character. */
extern "C" void Model_ShowBeard(u8 *arg0, s32 arg1) {
    u8 *entry;
    if (arg1 != *(s32 *)(arg0 + 0x7C)) {
        Look_SetBeard(arg0 + 0x44, arg1);
        if (arg1 == -1) {
            ((Obj163314Item *)(arg0 + 0x1070))->SetVisible(0);
        } else {
            entry = Look_GetBeardPiece(arg0 + 0x44);
            ModelNode_SetModel(arg0 + 0x1070, *(s32 *)(entry + 0xC));
            ((Obj163314Item *)(arg0 + 0x1070))->SetVisible(1);
            ModelStates_Apply(*(u8 **)(arg0 + 0x40) + 0x1964, arg0 + 0x1070, *(s32 *)(entry + 0x10));
        }
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void Look_SetGlasses(void *, s32);
extern "C" u8 *Look_GetGlassesPiece(void *);
/* Puts glasses or eye paint on a character. */
extern "C" void Model_ShowGlasses(u8 *arg0, s32 arg1) {
    u8 *entry;
    if (arg1 != *(s32 *)(arg0 + 0x80)) {
        Look_SetGlasses(arg0 + 0x44, arg1);
        if (arg1 == -1) {
            ((Obj163314Item *)(arg0 + 0x1190))->SetVisible(0);
        } else {
            entry = Look_GetGlassesPiece(arg0 + 0x44);
            ModelNode_SetModel(arg0 + 0x1190, *(s32 *)(entry + 0xC));
            ((Obj163314Item *)(arg0 + 0x1190))->SetVisible(1);
            ModelStates_Apply(*(u8 **)(arg0 + 0x40) + 0x1964, arg0 + 0x1190, *(s32 *)(entry + 0x10));
        }
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void Look_SetRightEarring(void *, s32);
extern "C" u8 *Look_GetRightEarringPiece(void *);
/* Puts the right earring on a character. */
extern "C" void Model_ShowRightEarring(u8 *arg0, s32 arg1) {
    u8 *entry;
    if (arg1 != *(s32 *)(arg0 + 0x84)) {
        Look_SetRightEarring(arg0 + 0x44, arg1);
        if (arg1 == -1) {
            ((Obj163314Item *)(arg0 + 0x12B0))->SetVisible(0);
        } else {
            entry = Look_GetRightEarringPiece(arg0 + 0x44);
            ModelNode_SetModel(arg0 + 0x12B0, *(s32 *)(entry + 0xC));
            ((Obj163314Item *)(arg0 + 0x12B0))->SetVisible(1);
            ModelStates_Apply(*(u8 **)(arg0 + 0x40) + 0x1964, arg0 + 0x12B0, *(s32 *)(entry + 0x10));
        }
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void Look_SetLeftEarring(void *, s32);
extern "C" u8 *Look_GetLeftEarringPiece(void *);
/* Shows the earring of the left ear, or takes it away. */
extern "C" void Model_ShowLeftEarring(u8 *arg0, s32 arg1) {
    u8 *entry;
    if (arg1 != *(s32 *)(arg0 + 0x88)) {
        Look_SetLeftEarring(arg0 + 0x44, arg1);
        if (arg1 == -1) {
            ((Obj163314Item *)(arg0 + 0x13D0))->SetVisible(0);
        } else {
            entry = Look_GetLeftEarringPiece(arg0 + 0x44);
            ModelNode_SetModel(arg0 + 0x13D0, *(s32 *)(entry + 0xC));
            ((Obj163314Item *)(arg0 + 0x13D0))->SetVisible(1);
            ModelStates_Apply(*(u8 **)(arg0 + 0x40) + 0x1964, arg0 + 0x13D0, *(s32 *)(entry + 0x10));
        }
    }
}
#pragma cplusplus reset
void Node3D_SetPosition(void *, void *);
void Look_SetGlasses(void *, s32);
u8 *Look_GetGlassesPiece(void *);
void Look_SetRightEarring(void *, s32);
u8 *Look_GetRightEarringPiece(void *);
void Look_SetLeftEarring(void *, s32);
u8 *Look_GetLeftEarringPiece(void *);
/* Puts a character in a place of the field or the scene. */
void Model_SetPosition(u8 *arg0, void *place) {
    Node3D_SetPosition(arg0 + 0x3E0, place);
}

void *Node3D_GetPosition(void *);
/* Gets the place where a character is. */
void Model_GetPosition(u8 *arg0) {
    Node3D_GetPosition(arg0 + 0x3E0);
}
void Node3D_SetRotation(void *, void *);
typedef struct Angles163 {
    f32 x __attribute__((aligned(16)));
    f32 y, z, w;
} Angles163;
/* Turns the character: each angle is brought into the range from minus half a turn to half a turn. */
void Model_SetRotation(u8 *p, const f32 *to) {
    Angles163 turn;
    turn.x = to[0];
    turn.y = to[1];
    turn.z = to[2];
    turn.w = to[3];
    if (turn.x < -3.1415927f) {
        turn.x += 6.2831855f;
    }
    if (turn.y < -3.1415927f) {
        turn.y += 6.2831855f;
    }
    if (turn.z < -3.1415927f) {
        turn.z += 6.2831855f;
    }
    if (turn.x > 3.1415927f) {
        turn.x -= 6.2831855f;
    }
    if (turn.y > 3.1415927f) {
        turn.y -= 6.2831855f;
    }
    if (turn.z > 3.1415927f) {
        turn.z -= 6.2831855f;
    }
    Node3D_SetRotation(p + 0x3E0, &turn);
}

void *Node3D_GetRotation(void *);
/* Gets the turn of a character. */
void Model_GetRotation(u8 *arg0) {
    Node3D_GetRotation(arg0 + 0x3E0);
}

void Node3D_SetScale(void *);
/* Changes the size of a character. */
void Model_SetScale(u8 *arg0) {
    Node3D_SetScale(arg0 + 0x3E0);
}
#pragma use_lmw_stmw on
/* The transform of one bone in the world. */
void Model_GetBoneTransform(Placing *out, u8 *p, s32 bone) {
    if (Node3D_IsChanged(p + 0x3E0)) {
        void *turn;
        void *size;
        void *place;
        size = Node3D_GetScale(p + 0x3E0);
        turn = Node3D_GetRotation(p + 0x3E0);
        place = Node3D_GetPosition(p + 0x3E0);
        Mtx_MakeTRS(out, place, turn, size);
        Node3D_SetLocalMatrix(p + 0x3E0, out);
        Node3D_SetChanged(p + 0x3E0, 0);
    }
    *out = *Node3D_GetLocalMatrix(p + 0x3E0);
    Mtx_ConcatSelf2(out, Anim_GetBoneMatrix(p + 0x250, bone));
}
#pragma use_lmw_stmw reset
/* Rebuilds the transform of the body from its turn, place and size, when one of them changed. */
#define BODY_PLACING(m) \
    if (Node3D_IsChanged(p + 0x3E0)) { \
        void *turn; \
        void *size; \
        void *place; \
        size = Node3D_GetScale(p + 0x3E0); \
        turn = Node3D_GetRotation(p + 0x3E0); \
        place = Node3D_GetPosition(p + 0x3E0); \
        Mtx_MakeTRS(&m, place, turn, size); \
        Node3D_SetLocalMatrix(p + 0x3E0, &m); \
        Node3D_SetChanged(p + 0x3E0, 0); \
    } \
    m = *Node3D_GetLocalMatrix(p + 0x3E0);
/* Where a bone of the character is in the world. */
void Model_GetBonePosition(Point4 *at, u8 *p, s32 bone) {
    Placing place4;
    Placing body;
    at->x = at->y = at->z = 0.0f;
    at->w = 1.0f;
    BODY_PLACING(body)
    Mtx_ConcatSelf2(&body, Anim_GetBoneMatrix(p + 0x250, bone));
    place4 = body;
    Vec4_Set(at, place4.m[0][3], place4.m[1][3], place4.m[2][3], 1.0f);
}
/* The transform of the head, for what hangs from it. */
Placing Model_GetHeadTransform(u8 *p) {
    Placing out;
    Placing body;
    BODY_PLACING(body)
    Mtx_ConcatSelf2(&body, Anim_GetBoneMatrix(p + 0x250, 17));
    out = Mtx_Concat3(&body, &lbl_1_bss_8C68.placing);
    return out;
}
/* The transform of the right hand, for what hangs from it. */
Placing Model_GetRightHandTransform(u8 *p) {
    Placing out;
    Placing body;
    BODY_PLACING(body)
    Mtx_ConcatSelf2(&body, Anim_GetBoneMatrix(p + 0x250, 11));
    out = Mtx_Concat3(&body, &lbl_1_bss_8CF8.placing);
    return out;
}
/* The transform of the left hand, for what hangs from it. */
Placing Model_GetLeftHandTransform(u8 *p) {
    Placing out;
    Placing body;
    BODY_PLACING(body)
    Mtx_ConcatSelf2(&body, Anim_GetBoneMatrix(p + 0x250, 16));
    out = Mtx_Concat3(&body, &lbl_1_bss_8D28.placing);
    return out;
}
/* The transform of the sixth bone, for what hangs from it. */
Placing Model_GetChestTransform(u8 *p) {
    Placing out;
    Placing body;
    BODY_PLACING(body)
    Mtx_ConcatSelf2(&body, Anim_GetBoneMatrix(p + 0x250, 6));
    out = Mtx_Concat3(&body, &lbl_1_bss_8D58.placing);
    return out;
}

extern void ModelNode_SetShaderMode(void *, s32);
/* Chooses the way the body and every piece of a character are drawn: the normal one or a special one of a menu. */
void Model_SetDrawStyle(u8 *arg0, s32 arg1) {
    ModelNode_SetShaderMode(arg0 + 0x3E0, arg1);
    ModelNode_SetShaderMode(arg0 + 0x550, arg1);
    ModelNode_SetShaderMode(arg0 + 0x670, arg1);
    ModelNode_SetShaderMode(arg0 + 0x890, arg1);
    ModelNode_SetShaderMode(arg0 + 0x9B0, arg1);
    ModelNode_SetShaderMode(arg0 + 0xAD0, arg1);
    ModelNode_SetShaderMode(arg0 + 0xBF0, arg1);
    ModelNode_SetShaderMode(arg0 + 0xD10, arg1);
    ModelNode_SetShaderMode(arg0 + 0xE30, arg1);
    ModelNode_SetShaderMode(arg0 + 0xF50, arg1);
    ModelNode_SetShaderMode(arg0 + 0x1070, arg1);
    ModelNode_SetShaderMode(arg0 + 0x1190, arg1);
    ModelNode_SetShaderMode(arg0 + 0x12B0, arg1);
    ModelNode_SetShaderMode(arg0 + 0x13D0, arg1);
}
#pragma cplusplus on
class PieceShown {
public:
    virtual void v08();
    virtual void v0C();
    virtual void show(s32);
};
extern "C" {
void Node_SetVisible(void *, s32);
void Anim_SetPoseOn(void *, s32);
}
/* A piece shows only when the character shows and has one chosen. */
#define SHOW_PIECE(chosen, at) \
    if (*(s32 *)(p + (chosen)) == -1) { \
        ((PieceShown *)(p + (at)))->show(0); \
    } else { \
        ((PieceShown *)(p + (at)))->show(on); \
    }
/* Shows or hides the whole character. */
extern "C" void Model_SetPiecesVisible(u8 *p, s32 on) {
    Node_SetVisible(p, on);
    Anim_SetPoseOn(p + 0x250, on);
    SHOW_PIECE(0x4C, 0x3E0)
    SHOW_PIECE(0x50, 0x550)
    SHOW_PIECE(0x54, 0x670)
    SHOW_PIECE(0x58, 0x790)
    SHOW_PIECE(0x5C, 0x890)
    SHOW_PIECE(0x60, 0x9B0)
    SHOW_PIECE(0x64, 0xAD0)
    SHOW_PIECE(0x68, 0xBF0)
    SHOW_PIECE(0x6C, 0xD10)
    SHOW_PIECE(0x70, 0xE30)
    SHOW_PIECE(0x74, 0xF50)
    SHOW_PIECE(0x7C, 0x1070)
    SHOW_PIECE(0x80, 0x1190)
    SHOW_PIECE(0x84, 0x12B0)
    SHOW_PIECE(0x88, 0x13D0)
}
#pragma cplusplus reset

/* Whether a character is being shown. */
unsigned int Model_IsVisible(void *arg0) { return (*(unsigned char *)((char *)arg0 + 0x24) >> 6) & 1; }
#pragma cplusplus on
class ShadowItem {
public:
    virtual void v08();
    virtual void v0C();
    virtual void show(s32);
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
    virtual void setModel(s32, s32);
};
#define SHADOW(at) ((ShadowItem *)(p + (at)))
extern "C" {
void Screen_DetachNode(void *);
void Screen_AttachNode(void *, void *);
s32 FileData_LoadModel(s32, s32);
void Node_SetAlpha(void *, f32);
void Shadow_SetModel(void *, void *);
void Shadow_SetProjected(void *, s32);
void *ModelSet_GetShadowLayer(void *);
extern f32 lbl_1_data_25F70[];
}
/* The open hands cast one shadow and the ones that hold something, another. */
#define OPEN_HAND(hand) (hand == 0 || hand == 6 || hand == 7 || hand == 11 || hand == 13)
/* The shadow of the character: none, a round one, or the projected one of the body and both hands. */
extern "C" void Model_SetShadowMode(u8 *p, s32 mode) {
    Screen_DetachNode(p + 0x14F0);
    Screen_DetachNode(p + 0x1600);
    Screen_DetachNode(p + 0x17D0);
    Screen_DetachNode(p + 0x19A0);
    *(s32 *)(p + 0x3A8) = mode;
    switch (mode) {
    case 0:
        break;
    case 1: {
        u8 *owner = *(u8 **)(p + 0x40);
        Screen_AttachNode(p + 0x14F0, ModelSet_GetShadowLayer(owner));
        ModelNode_SetModel(p + 0x14F0, FileData_LoadModel(0x6A1, 0x40000038));
        ModelStates_Apply(owner + 0x1964, p + 0x14F0, 5);
        Node_SetAlpha(p + 0x14F0, lbl_1_data_25F70[0]);
        SHADOW(0x14F0)->show(p[0x3AC]);
        break;
    }
    case 2:
    case 3: {
        s32 right = *(s32 *)(p + 0x60);
        s32 left = *(s32 *)(p + 0x64);
        s32 sharp = mode == 3;
        Screen_AttachNode(p + 0x1600, ModelSet_GetShadowLayer(*(u8 **)(p + 0x40)));
        SHADOW(0x1600)->setModel(0x6A1, 0x400004E8);
        Shadow_SetModel(p + 0x1600, p + 0x3E0);
        Shadow_SetProjected(p + 0x1600, sharp);
        Node3D_SetChanged(p + 0x1600, 0);
        SHADOW(0x1600)->show(p[0x3AC]);
        Screen_AttachNode(p + 0x17D0, ModelSet_GetShadowLayer(*(u8 **)(p + 0x40)));
        if (OPEN_HAND(right)) {
            SHADOW(0x17D0)->setModel(0x6A1, 0x400052D4);
        } else {
            SHADOW(0x17D0)->setModel(0x6A1, 0x40006514);
        }
        Shadow_SetProjected(p + 0x17D0, sharp);
        Node3D_SetChanged(p + 0x17D0, 0);
        SHADOW(0x17D0)->show(p[0x3AC]);
        Screen_AttachNode(p + 0x19A0, ModelSet_GetShadowLayer(*(u8 **)(p + 0x40)));
        if (OPEN_HAND(left)) {
            SHADOW(0x19A0)->setModel(0x6A1, 0x40005BF4);
        } else {
            SHADOW(0x19A0)->setModel(0x6A1, 0x40006ED4);
        }
        Shadow_SetProjected(p + 0x19A0, sharp);
        Node3D_SetChanged(p + 0x19A0, 0);
        SHADOW(0x19A0)->show(p[0x3AC]);
        break;
    }
    }
}
#pragma cplusplus reset
#pragma cplusplus on
/* Shows or hides the shadow in use; the others stay hidden. */
extern "C" void Model_ShowShadow(u8 *p, u8 on) {
    p[0x3AC] = on;
    switch (*(s32 *)(p + 0x3A8)) {
    case 0:
        SHADOW(0x14F0)->show(0);
        SHADOW(0x1600)->show(0);
        SHADOW(0x17D0)->show(0);
        SHADOW(0x19A0)->show(0);
        break;
    case 1:
        SHADOW(0x14F0)->show(on);
        SHADOW(0x1600)->show(0);
        SHADOW(0x17D0)->show(0);
        SHADOW(0x19A0)->show(0);
        break;
    case 2:
    case 3:
        SHADOW(0x14F0)->show(0);
        SHADOW(0x1600)->show(on);
        SHADOW(0x17D0)->show(on);
        SHADOW(0x19A0)->show(on);
        break;
    }
}
#pragma cplusplus reset

/* Whether the shadow of a character is on. */
u8 Model_IsShadowShown(u8 *arg0) {
    return arg0[0x3AC];
}

/* Tells at which height the ground is, to put the shadow there. */
void Model_SetShadowHeight(f32 *arg0, f32 arg1) {
    *(f32 *)((u8 *)arg0 + 0x3B0) = arg1;
}

/* Gets the height at which the shadow of a character is put. */
f32 Model_GetShadowHeight(f32 *arg0) {
    return *(f32 *)((u8 *)arg0 + 0x3B0);
}

/* Tells which way the light comes from, to throw the shadow of a character. */
void Model_SetShadowDirection(f32 *__restrict arg0, f32 *__restrict arg1) {
    arg0[0xF0] = arg1[0];
    arg0[0xF1] = arg1[1];
    arg0[0xF2] = arg1[2];
    arg0[0xF3] = arg1[3];
}

typedef struct Fn165880S Fn165880S;
typedef struct {
    u8 pad0[0x18];
    void (*v18)(Fn165880S *);
    u8 pad1[8];
    void (*v24)(Fn165880S *);
    u8 pad2[4];
    void (*v2C)(Fn165880S *);
    u8 pad3[8];
    s32 (*v38)(Fn165880S *);
} Fn165880VT;
struct Fn165880S {
    Fn165880VT *vt;
    u8 pad[0x20];
    u8 f24_7 : 1;
    u8 f24_6 : 1;
    u8 f24_5 : 1;
    u8 f24_rest : 5;
};
s32 Model_RefreshShine(void *);
void Look_SetNumberVisible(void *);
/* Turns on or off the shine of the helmet and ear guards of a character. */
void Model_SetShiny(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, u8 *, 0x344) != 0 || arg1 != 0) {
        M2C_FIELD(arg0, u8 *, 0x344) = arg1;
        Model_RefreshShine(arg0);
    }
}


/* Whether the helmet of a character shines. */
u8 Model_IsShiny(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x344);
}

/* Shows or hides the number on the shirt of a character. */
void Model_SetNumberVisible(void *arg0) {
    Look_SetNumberVisible((u8 *)arg0 + 0x44);
}

void Look_SetChestLetterVisible(void *);
/* Shows or hides the letter or badge on the chest of a character. */
void Model_SetChestLetterVisible(void *arg0) {
    Look_SetChestLetterVisible((u8 *)arg0 + 0x44);
}

void Look_SetCapLetterVisible(void *);
/* Shows or hides the letter on the cap or helmet of a character. */
void Model_SetCapLetterVisible(void *arg0) {
    Look_SetCapLetterVisible((u8 *)arg0 + 0x44);
}

#pragma cplusplus on
extern "C" void *ModelSet_GetBodyLayer(void *);
extern "C" void *ModelSet_GetHairLayer(void *);
extern "C" void *ModelSet_GetMiiFaceLayer(void *);
extern "C" void BodyModel_Init(void *, void *, s32, s32, void *);
extern "C" void PieceModel_Init(void *, void *, s32, s32, s32, void *);
extern "C" void MiiFaceModel_Init(void *, void *, s32);
extern "C" void PieceSlot_SetPicture(void *, s32, u32);
extern "C" void PieceSlot_SetPalette(void *, s32, u32);
extern "C" void ModelNode_SetShaderMode(void *, s32);
extern "C" s32 Model_RefreshShine(void *);
/* Prepares the body and the fourteen loose pieces of a character, all hidden but the body, cap and bare hands. */
extern "C" void Model_BuildPieces(u8 *self)
{
    u8 *entry;
    u8 *owner;

    entry = Look_GetBodyPiece(self + 0x44);
    owner = *(u8 **)(self + 0x40);
    BodyModel_Init(self + 0x3E0, ModelSet_GetBodyLayer(owner), *(s32 *)(entry + 0xC), *(s32 *)(owner + 0x1984), self + 0x44);
    ((Obj1630C4Item *)(self + 0x3E0))->SetVisible(0);
    entry = Look_GetHeadgearPiece(self + 0x44);
    if (entry) {
        owner = *(u8 **)(self + 0x40);
        PieceModel_Init(self + 0x550, ModelSet_GetBodyLayer(owner), *(s32 *)(entry + 0xC), 1, *(s32 *)(owner + 0x1984), self + 0x44);
        ((Obj1630C4Item *)(self + 0x550))->SetVisible(0);
    }
    entry = Look_GetSpecialHeadPiece(self + 0x44);
    if (entry) {
        owner = *(u8 **)(self + 0x40);
        PieceModel_Init(self + 0x670, ModelSet_GetBodyLayer(owner), *(s32 *)(entry + 0xC), 2, *(s32 *)(owner + 0x1984), self + 0x44);
        ((Obj1630C4Item *)(self + 0x670))->SetVisible(0);
    }
    MiiFaceModel_Init(self + 0x790, ModelSet_GetMiiFaceLayer(*(u8 **)(self + 0x40)), Look_GetMii(self + 0x44));
    ((Obj1630C4Item *)(self + 0x790))->SetVisible(0);
    entry = Look_GetSpecialMaskPiece(self + 0x44);
    if (entry) {
        owner = *(u8 **)(self + 0x40);
        PieceModel_Init(self + 0x890, ModelSet_GetBodyLayer(owner), *(s32 *)(entry + 0xC), 4, *(s32 *)(owner + 0x1984), self + 0x44);
        ((Obj1630C4Item *)(self + 0x890))->SetVisible(0);
    }
    entry = Look_GetRightHandPiece(self + 0x44);
    if (entry) {
        owner = *(u8 **)(self + 0x40);
        PieceModel_Init(self + 0x9B0, ModelSet_GetBodyLayer(owner), *(s32 *)(entry + 0xC), 5, *(s32 *)(owner + 0x1984), self + 0x44);
        ((Obj1630C4Item *)(self + 0x9B0))->SetVisible(0);
    }
    entry = Look_GetLeftHandPiece(self + 0x44);
    if (entry) {
        owner = *(u8 **)(self + 0x40);
        PieceModel_Init(self + 0xAD0, ModelSet_GetBodyLayer(owner), *(s32 *)(entry + 0xC), 6, *(s32 *)(owner + 0x1984), self + 0x44);
        ((Obj1630C4Item *)(self + 0xAD0))->SetVisible(0);
    }
    entry = Look_GetRightEarGuardPiece(self + 0x44);
    if (entry) {
        owner = *(u8 **)(self + 0x40);
        PieceModel_Init(self + 0xBF0, ModelSet_GetBodyLayer(owner), *(s32 *)(entry + 0xC), 7, *(s32 *)(owner + 0x1984), self + 0x44);
        ((Obj1630C4Item *)(self + 0xBF0))->SetVisible(0);
    }
    entry = Look_GetLeftEarGuardPiece(self + 0x44);
    if (entry) {
        owner = *(u8 **)(self + 0x40);
        PieceModel_Init(self + 0xD10, ModelSet_GetBodyLayer(owner), *(s32 *)(entry + 0xC), 8, *(s32 *)(owner + 0x1984), self + 0x44);
        ((Obj1630C4Item *)(self + 0xD10))->SetVisible(0);
    }
    entry = Look_GetChestPiece(self + 0x44);
    if (entry) {
        owner = *(u8 **)(self + 0x40);
        PieceModel_Init(self + 0xE30, ModelSet_GetBodyLayer(owner), *(s32 *)(entry + 0xC), 9, *(s32 *)(owner + 0x1984), self + 0x44);
        ((Obj1630C4Item *)(self + 0xE30))->SetVisible(0);
    }
    entry = Look_GetBeardPiece(self + 0x44);
    if (entry) {
        owner = *(u8 **)(self + 0x40);
        PieceModel_Init(self + 0x1070, ModelSet_GetHairLayer(owner), *(s32 *)(entry + 0xC), 11, *(s32 *)(owner + 0x1984), self + 0x44);
        ((Obj1630C4Item *)(self + 0x1070))->SetVisible(0);
    }
    entry = Look_GetHairPiece(self + 0x44);
    if (entry) {
        owner = *(u8 **)(self + 0x40);
        PieceModel_Init(self + 0xF50, ModelSet_GetHairLayer(owner), *(s32 *)(entry + 0xC), 10, *(s32 *)(owner + 0x1984), self + 0x44);
        ((Obj1630C4Item *)(self + 0xF50))->SetVisible(0);
    }
    entry = Look_GetGlassesPiece(self + 0x44);
    if (entry) {
        owner = *(u8 **)(self + 0x40);
        PieceModel_Init(self + 0x1190, ModelSet_GetHairLayer(owner), *(s32 *)(entry + 0xC), 12, *(s32 *)(owner + 0x1984), self + 0x44);
        ((Obj1630C4Item *)(self + 0x1190))->SetVisible(0);
    }
    entry = Look_GetRightEarringPiece(self + 0x44);
    if (entry) {
        owner = *(u8 **)(self + 0x40);
        PieceModel_Init(self + 0x12B0, ModelSet_GetBodyLayer(owner), *(s32 *)(entry + 0xC), 13, *(s32 *)(owner + 0x1984), self + 0x44);
        ((Obj1630C4Item *)(self + 0x12B0))->SetVisible(0);
    }
    entry = Look_GetLeftEarringPiece(self + 0x44);
    if (entry) {
        owner = *(u8 **)(self + 0x40);
        PieceModel_Init(self + 0x13D0, ModelSet_GetBodyLayer(owner), *(s32 *)(entry + 0xC), 14, *(s32 *)(owner + 0x1984), self + 0x44);
        ((Obj1630C4Item *)(self + 0x13D0))->SetVisible(0);
    }
    PieceSlot_SetPicture(self + 0x8C, 0x6A1, 0x4000D800);
    PieceSlot_SetPalette(self + 0x9C, 0x6A1, 0x4000D824);
    Model_ShowBody(self, 1);
    if (*(s32 *)(self + 0x50) != 6) {
        Look_SetHeadgear(self + 0x44, 6);
        entry = Look_GetHeadgearPiece(self + 0x44);
        ModelNode_SetModel(self + 0x550, *(s32 *)(entry + 0xC));
        ((Obj1630C4Item *)(self + 0x550))->SetVisible(1);
        ModelStates_Apply(*(u8 **)(self + 0x40) + 0x1964, self + 0x550, *(s32 *)(entry + 0x10));
        fn_1_16EBD8(self + 0x44);
    }
    if (*(s32 *)(self + 0x54) != -1) {
        Look_SetSpecialHead(self + 0x44, -1);
        ((Obj1630C4Item *)(self + 0x670))->SetVisible(0);
    }
    if (*(s32 *)(self + 0x5C) != -1) {
        Look_SetSpecialMask(self + 0x44, -1);
        ((Obj1630C4Item *)(self + 0x890))->SetVisible(0);
    }
    Model_ShowRightHand(self, 6);
    Model_ShowLeftHand(self, 6);
    if (*(s32 *)(self + 0x68) != -1) {
        Look_SetRightEarGuard(self + 0x44, -1);
        ((Obj1630C4Item *)(self + 0xBF0))->SetVisible(0);
    }
    if (*(s32 *)(self + 0x6C) != -1) {
        Look_SetLeftEarGuard(self + 0x44, -1);
        ((Obj1630C4Item *)(self + 0xD10))->SetVisible(0);
    }
    if (*(s32 *)(self + 0x70) != -1) {
        Look_SetChestPiece(self + 0x44, -1);
        ((Obj1630C4Item *)(self + 0xE30))->SetVisible(0);
    }
    if (*(s32 *)(self + 0x74) != -1 || *(s32 *)(self + 0x78) != 0) {
        Look_SetHairStyle(self + 0x44, -1);
        Look_SetHairShape(self + 0x44, 0);
        ((Obj1630C4Item *)(self + 0xF50))->SetVisible(0);
    }
    if (*(s32 *)(self + 0x7C) != -1) {
        Look_SetBeard(self + 0x44, -1);
        ((Obj1630C4Item *)(self + 0x1070))->SetVisible(0);
    }
    if (*(s32 *)(self + 0x80) != -1) {
        Look_SetGlasses(self + 0x44, -1);
        ((Obj1630C4Item *)(self + 0x1190))->SetVisible(0);
    }
    ModelNode_SetShaderMode(self + 0x3E0, 1);
    ModelNode_SetShaderMode(self + 0x550, 1);
    ModelNode_SetShaderMode(self + 0x670, 1);
    ModelNode_SetShaderMode(self + 0x890, 1);
    ModelNode_SetShaderMode(self + 0x9B0, 1);
    ModelNode_SetShaderMode(self + 0xAD0, 1);
    ModelNode_SetShaderMode(self + 0xBF0, 1);
    ModelNode_SetShaderMode(self + 0xD10, 1);
    ModelNode_SetShaderMode(self + 0xE30, 1);
    ModelNode_SetShaderMode(self + 0xF50, 1);
    ModelNode_SetShaderMode(self + 0x1070, 1);
    ModelNode_SetShaderMode(self + 0x1190, 1);
    ModelNode_SetShaderMode(self + 0x12B0, 1);
    ModelNode_SetShaderMode(self + 0x13D0, 1);
    Model_RefreshShine(self);
    fn_1_16EBD8(self + 0x44);
}
#pragma cplusplus reset

#pragma cplusplus on
class Obj165880 {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual int v38();
    u8 pad[0x20];
    u8 f24_7 : 1;
    u8 f24_6 : 1;
    u8 f24_5 : 1;
    u8 f24_rest : 5;
};
extern "C" void Model_PlacePieces(void *);
extern "C" void DrawList_AddNode(void *);
/* Works out the bones of a character and hangs its loose pieces from them. */
extern "C" void Model_UpdateBones(Obj165880 *arg0) {
    if (arg0->v38() != 0) {
        arg0->f24_7 = 0;
        arg0->v18();
        Model_PlacePieces(arg0);
        DrawList_AddNode(arg0);
        arg0->v24();
        arg0->v2C();
        if (arg0->f24_5) {
            DrawList_AddNode(arg0);
        }
    }
}
#pragma cplusplus reset
typedef struct GroundPoint {
    f32 x __attribute__((aligned(16)));
    f32 y, z, w;
} GroundPoint;
void Shadow_SetFlatten(void *, s32);
void Shadow_SetLightDir(void *, void *);
void Shadow_SetGroundHeight(void *, f32);
static inline Placing joined(const Placing *a, void *b) {
    Placing both;
    both = Mtx_Concat3(a, (Placing *)b);
    return both;
}
static inline GroundPoint *point4(GroundPoint *o, f32 x, f32 y, f32 z, f32 w) { o->x = x; o->y = y; o->z = z; o->w = w; return o; }
static inline f32 *point4f(f32 *o, f32 x, f32 y, f32 z, f32 w) { o[0] = x; o[1] = y; o[2] = z; o[3] = w; return o; }
#define FIXX(at) ((Placing *)(fixes + (at)))
/* The bones of the character are 3x4 transforms, one after the other. */
#define BONE(n) (*(u8 **)(p + 0x250) + (n) * 0x30)
#define FIX(at) ((Placing *)((u8 *)&lbl_1_bss_8A88 + (at)))
/* Every frame: finds where the head, the hands and the hips are from the bones, and hangs the pieces there. */
void Model_PlacePieces(void *self) {
    u8 *fixes = (u8 *)&lbl_1_bss_8A88;
    u8 *p = (u8 *)self;
    Placing body;
    Placing head;
    Placing right;
    Placing left;
    Placing hips;
    if (Node3D_IsChanged(p + 0x3E0)) {
        void *turn;
        void *size;
        void *place;
        size = Node3D_GetScale(p + 0x3E0);
        turn = Node3D_GetRotation(p + 0x3E0);
        place = Node3D_GetPosition(p + 0x3E0);
        Mtx_MakeTRS(&body, place, turn, size);
    } else {
        body = *Node3D_GetLocalMatrix(p + 0x3E0);
    }
    Node3D_SetLocalMatrix(p + 0x3E0, &body);
    Node3D_SetChanged(p + 0x3E0, 0);
    head = body;
    Mtx_ConcatSelf2(&head, BONE(17));
    Mtx_ConcatSelf2(&head, FIXX(0x1E0));
    right = body;
    Mtx_ConcatSelf2(&right, BONE(11));
    Mtx_ConcatSelf2(&right, FIXX(0x210));
    left = body;
    Mtx_ConcatSelf2(&left, BONE(16));
    Mtx_ConcatSelf2(&left, FIXX(0x240));
    hips = body;
    Mtx_ConcatSelf2(&hips, BONE(6));
    Mtx_ConcatSelf2(&hips, FIXX(0x2D0));
    if (p[0x345]) {
        /* A Success character: the head is a piece of its own, with the cap and the mask on it. */
        Placing on;
        Node3D_SetLocalMatrix(p + 0x670, &head);
        on = joined(&head, p + 0x348);
        Node3D_SetLocalMatrix(p + 0x550, &on);
        on = joined(&head, p + 0x378);
        Node3D_SetLocalMatrix(p + 0x890, &on);
    } else if (p[0x3D0]) {
        /* A Mii: its own face goes in front of the head. */
        Placing on;
        Node3D_SetLocalMatrix(p + 0x550, &head);
        on = joined(&head, FIXX(0x300));
        Node3D_SetLocalMatrix(p + 0x790, &on);
    } else {
        Node3D_SetLocalMatrix(p + 0x550, &head);
    }
    Node3D_SetLocalMatrix(p + 0x9B0, &right);
    Node3D_SetLocalMatrix(p + 0xAD0, &left);
    Node3D_SetLocalMatrix(p + 0xBF0, &head);
    Node3D_SetLocalMatrix(p + 0xD10, &head);
    Node3D_SetLocalMatrix(p + 0xE30, &hips);
    Node3D_SetLocalMatrix(p + 0xF50, &head);
    Node3D_SetLocalMatrix(p + 0x1070, &head);
    Node3D_SetLocalMatrix(p + 0x1190, &head);
    Node3D_SetLocalMatrix(p + 0x12B0, &head);
    Node3D_SetLocalMatrix(p + 0x13D0, &head);
    switch (*(s32 *)(p + 0x3A8)) {
    case 0:
        break;
    case 1: {
        Placing under;
        GroundPoint at;
        under = body;
        Mtx_ConcatSelf2(&under, BONE(6));
        Node3D_SetPosition(p + 0x14F0, point4(&at, under.m[0][3], *(f32 *)(p + 0x3B0), under.m[2][3], 1.0f));
        break;
    }
    case 2:
    case 3:
        Shadow_SetFlatten(p + 0x1600, 1);
        Node3D_SetChanged(p + 0x1600, 0);
        Node3D_SetLocalMatrix(p + 0x1600, &body);
        Shadow_SetLightDir(p + 0x1600, p + 0x3C0);
        Shadow_SetGroundHeight(p + 0x1600, *(f32 *)(p + 0x3B0));
        Shadow_SetFlatten(p + 0x17D0, 1);
        Node3D_SetChanged(p + 0x17D0, 0);
        Node3D_SetLocalMatrix(p + 0x17D0, &right);
        Shadow_SetLightDir(p + 0x17D0, p + 0x3C0);
        Shadow_SetGroundHeight(p + 0x17D0, *(f32 *)(p + 0x3B0));
        Shadow_SetFlatten(p + 0x19A0, 1);
        Node3D_SetChanged(p + 0x19A0, 0);
        Node3D_SetLocalMatrix(p + 0x19A0, &left);
        Shadow_SetLightDir(p + 0x19A0, p + 0x3C0);
        Shadow_SetGroundHeight(p + 0x19A0, *(f32 *)(p + 0x3B0));
        break;
    }
}

void Mtx_SetIdentity(void *);
void Mtx_ScaleRows(void *, void *);
void Mtx_RotateXYZVec(void *, void *);
void Mtx_Translate(void *, void *);
/* Tells that a character wears a whole head of Success, with cap and mask apart. */
void Model_SetSpecialHeadOn(u8 *arg0, u8 arg1) {
    arg0[0x345] = arg1;
}

/* Sets how the cap sits on the head of a Success character. */
void Model_SetSpecialCapOffset(u8 *arg0, void *arg1, void *arg2, void *arg3) {
    Mtx_SetIdentity(arg0 + 0x348);
    Mtx_ScaleRows(arg0 + 0x348, arg3);
    Mtx_RotateXYZVec(arg0 + 0x348, arg2);
    Mtx_Translate(arg0 + 0x348, arg1);
}

/* Sets how the mask sits on the head of a Success character. */
void Model_SetSpecialMaskOffset(u8 *arg0, void *arg1, void *arg2, void *arg3) {
    Mtx_SetIdentity(arg0 + 0x378);
    Mtx_ScaleRows(arg0 + 0x378, arg3);
    Mtx_RotateXYZVec(arg0 + 0x378, arg2);
    Mtx_Translate(arg0 + 0x378, arg1);
}
#pragma cplusplus on
class DrawStyle {
public:
    virtual void drop();
};
extern "C" {
DrawStyle *AdditiveShader_Create(void);
DrawStyle *DefaultRender_Get(void);
void *FileData_LoadTexture(s32, s32);
void *FileData_LoadPalette(s32, s32);
void AdditiveShader_SetTexture(DrawStyle *, void *);
void AdditiveShader_SetPalette(DrawStyle *, void *);
void AdditiveShader_SetModel(DrawStyle *, void *);
void *ModelNode_GetModel(void *);
void ModelNode_SetShader(void *, DrawStyle *);
}
/* The style that draws a piece twice, the second time with a reflection. */
static inline DrawStyle *shinyStyle(void) {
    DrawStyle *style = AdditiveShader_Create();
    if (!style) {
        return 0;
    }
    void *texture = FileData_LoadTexture(0x6A1, 0x4002D7A0);
    void *palette = FileData_LoadPalette(0x6A1, 0x4002D7C4);
    AdditiveShader_SetTexture(style, texture);
    AdditiveShader_SetPalette(style, palette);
    return style;
}
static inline void makeShiny(u8 *item) {
    DrawStyle *style = shinyStyle();
    AdditiveShader_SetModel(style, ModelNode_GetModel(item));
    ModelNode_SetShader(item, style);
    if (style) {
        style->drop();
    }
}
#define MAKE_PLAIN(item) \
    DrawStyle *plain = DefaultRender_Get(); \
    ModelNode_SetShader(item, plain); \
    if (plain) { \
        plain->drop(); \
    }
/* Helmets shine; caps and hair do not. */
#pragma use_lmw_stmw on
/* Makes helmet and ear guards shine and leaves caps plain. */
extern "C" s32 Model_RefreshShine(void *self) {
    u8 *p = (u8 *)self;
    s32 head = *(s32 *)(p + 0x50);
    if ((head >= 3 && 4 >= head) || head == 0 || head == 16) {
        makeShiny(p + 0x550);
    } else {
        MAKE_PLAIN(p + 0x550)
    }
    if (*(s32 *)(p + 0x68) == 0) {
        makeShiny(p + 0xBF0);
    } else {
        MAKE_PLAIN(p + 0xBF0)
    }
    if (*(s32 *)(p + 0x6C) == 0) {
        makeShiny(p + 0xD10);
    } else {
        MAKE_PLAIN(p + 0xD10)
    }
    return 1;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

/* Tells that a character wears the face of a Mii. */
void Model_SetMiiFaceOn(u8 *arg0, u8 arg1) {
    arg0[0x3D0] = arg1;
}
extern void Screen_AttachNodeAt(void);
extern void fn_1_114574(void);
extern void fn_1_114578(void);
extern void fn_1_11457C(void);
extern void fn_1_DD6A4(void);
extern void Node_QueryType(void);
extern void Node_Update(void);
extern void Node_DrawEntry(void);
extern void Node_DrawChildren(void);
extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);
void *lbl_1_data_25F54[7] = {
    0, 0, (void *)MiiTeams_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)MiiTeams_RunStep,
    (void *)MiiTeams_Release
};
f32 lbl_1_data_25F70[2] = { 0.5f, 0.0f };
void *lbl_1_data_25F78[20] = {
    0, 0, (void *)Model_Destroy, (void *)Node_QueryType, (void *)Model_SetPiecesVisible, (void *)Model_UpdateBones,
    (void *)Node_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)fn_1_11457C,
    (void *)fn_1_114578, (void *)fn_1_114574, (void *)fn_1_DD6A4, (void *)Model_IsVisible, (void *)Model_ShowShadow,
    (void *)Model_IsShadowShown, (void *)Model_SetShadowHeight, (void *)Model_GetShadowHeight,
    (void *)Model_SetShadowDirection
};
s8 lbl_1_bss_8A87;
s8 lbl_1_bss_8A86;
s8 lbl_1_bss_8A85;
s8 lbl_1_bss_8A84;
void * gMiiTeamsBuilder[1];

/* How each loose piece (cap, hair, hands...) sits on its bone, one transform per case; worked out when the game loads. */
#pragma cplusplus on
extern "C" {
FixedPlacing lbl_1_bss_8A88(
    0.0f, 0.0f, 1.0f, 0.0f,
    0.0f, 1.0f, 0.0f, -9.1f,
    -1.0f, 0.0f, 0.0f, 0.0f,
    0.0f, 0.0f, 0.0f, 1.0f);
FixedPlacing lbl_1_bss_8AB8(
    -1.0f, 0.0f, 0.0f, -4.7414f,
    0.0f, 1.0f, 0.0f, -7.0002f,
    0.0f, 0.0f, -1.0f, 0.0f,
    0.0f, 0.0f, 0.0f, 1.0f);
FixedPlacing lbl_1_bss_8AE8(
    1.0f, 0.0f, 0.0f, -4.742f,
    0.0f, 1.0f, 0.0f, -7.0002f,
    0.0f, 0.0f, 1.0f, 0.0f,
    0.0f, 0.0f, 0.0f, 1.0f);
FixedPlacing lbl_1_bss_8B18(
    0.0f, 1.0f, 0.0f, -4.7002f,
    0.0f, 0.0f, 1.0f, 0.0f,
    1.0f, 0.0f, 0.0f, -0.0001f,
    0.0f, 0.0f, 0.0f, 1.0f);
FixedPlacing lbl_1_bss_8B48(
    1.0f, 0.0f, 0.0f, 0.0f,
    0.0f, 1.0f, 0.0f, 9.09998f,
    0.0f, 0.0f, 1.0f, 0.0f,
    0.0f, 0.0f, 0.0f, 1.0f);
FixedPlacing lbl_1_bss_8B78(
    1.0f, 0.0f, 0.0f, -4.74153f,
    0.0f, 1.0f, 0.0f, 7.0f,
    0.0f, 0.0f, 1.0f, 0.0f,
    0.0f, 0.0f, 0.0f, 1.0f);
FixedPlacing lbl_1_bss_8BA8(
    1.0f, 0.0f, 0.0f, 4.742f,
    0.0f, 1.0f, 0.0f, 7.00017f,
    0.0f, 0.0f, 1.0f, 0.0f,
    0.0f, 0.0f, 0.0f, 1.0f);
FixedPlacing lbl_1_bss_8BD8(
    1.0f, 0.0f, 0.0f, -6.34947f,
    0.0f, 1.0f, 0.0f, 7.00017f,
    0.0f, 0.0f, 1.0f, 0.0f,
    0.0f, 0.0f, 0.0f, 1.0f);
FixedPlacing lbl_1_bss_8C08(
    1.0f, 0.0f, 0.0f, 6.34994f,
    0.0f, 1.0f, 0.0f, 7.00017f,
    0.0f, 0.0f, 1.0f, 0.0f,
    0.0f, 0.0f, 0.0f, 1.0f);
FixedPlacing lbl_1_bss_8C38(
    1.0f, 0.0f, 0.0f, 0.0f,
    0.0f, 1.0f, 0.0f, 4.70017f,
    0.0f, 0.0f, 1.0f, 0.0f,
    0.0f, 0.0f, 0.0f, 1.0f);
FixedPlacing lbl_1_bss_8C68(lbl_1_bss_8A88, lbl_1_bss_8B48);
FixedPlacing lbl_1_bss_8C98(lbl_1_bss_8AB8, lbl_1_bss_8B78);
FixedPlacing lbl_1_bss_8CC8(lbl_1_bss_8AE8, lbl_1_bss_8BA8);
FixedPlacing lbl_1_bss_8CF8(lbl_1_bss_8AB8, lbl_1_bss_8BD8);
FixedPlacing lbl_1_bss_8D28(lbl_1_bss_8AE8, lbl_1_bss_8C08);
FixedPlacing lbl_1_bss_8D58(lbl_1_bss_8B18, lbl_1_bss_8C38);
FixedPlacing lbl_1_bss_8D88(
    0.12f, 0.0f, 0.0f, 0.0f,
    0.0f, 0.12f, 0.0f, -1.75f,
    0.0f, 0.0f, 0.12f, 0.0f,
    0.0f, 0.0f, 0.0f, 1.0f);
}
#pragma cplusplus reset
