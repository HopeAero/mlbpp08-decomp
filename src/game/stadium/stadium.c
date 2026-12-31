/* Functions from 0x006E0FF8 to 0x006F51B8 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "pair.h"

/* The camera code's constants (PlayCamera_LoadPaths on), in the original's order. */
/* the original's int to float bias constants sit among its literals (0x180, 0x198) */

#pragma cplusplus on
struct VDel5557D4 { virtual void vf08(int); };
struct VObj6EBDFC { virtual ~VObj6EBDFC(); };
#pragma cplusplus reset

typedef struct {
    void *vt;                       /* 0x000 */
    u8 unk4[0x290];
    struct VObj6EBDFC *layers[3];   /* 0x294 */
    struct VObj6EBDFC *cameras[3];  /* 0x2A0 */
    struct VObj6EBDFC *ambients[3]; /* 0x2AC */
    struct VObj6EBDFC *colours[3];  /* 0x2B8 */
    u8 ownLayers;                   /* 0x2C4 */
    u8 ownCameras;                  /* 0x2C5 */
    s32 colour;                     /* 0x2C8 */
    u8 front[17][6];                /* 0x2CC */
    u8 back[17][6];                 /* 0x332 */
    u8 unk398[8];
    u8 view[4];                     /* 0x3A0 */
} Obj6EBDFC;
extern u8 lbl_1_data_165020[48];
extern u8 gStadiumBackLightColours[17][6];
extern u8 gStadiumFrontLightColours[17][6];
extern void *PlayCamera_Create(void *);
extern void *fn_1_7556B4(u8 *);

typedef struct { s32 v[5]; } Unk6E4C74;
extern s32 lbl_1_data_1646C0[][6];
extern void Picture_Load(void *, s32, s32);
extern s32 Memory_New(s32);
extern u32 gShopCart;
extern u8 lbl_1_data_164BA8[24];
extern void Task_Start(s32, s32, s32);
extern void Memory_Delete(void *);
extern void *Stadium_Create(void *, s32);
extern void *Stadium_Destroy(void *, s32);
extern void Stadium_Build(void *);
extern void Ball_SetBounceScale(f32, f32);
extern f32 lbl_1_rodata_44F30;
extern f32 lbl_1_rodata_44F34;
extern void *StadiumTree_Destroy(void *, s32);
extern void *StadiumMesh_Destroy(void *, s32);
extern void *CaptureTexture_Destroy(void *, s32);
extern void *StadiumView_Destroy(void *, s32);
extern void *UpdateTask_Destroy(void *, s32);
extern void *ChaseField_Destroy(void *, s32);
extern u8 lbl_1_data_1649A8[176];
extern void *lbl_1_data_164DC0[];
extern u8 *gReplay;
extern u8 *gMatch;
extern s32 Replay_IsBottomHalf(void);
extern void Stadium_SetDistantDrawing(void *, s32);
extern void *lbl_1_data_164E70[];
extern u8 *gGameState;
extern void SoundOptions_ApplyLevels(u8 *);
extern u8 lbl_1_data_164818[224];
extern u8 lbl_1_data_1648F8[176];
extern void __construct_array(void *, void *, void *, s32, s32);
extern void *__construct_new_array(void *, void *, void *, s32, s32);
extern void *Memory_NewArray(u32);
extern s32 Crowd_Update(void *);
extern s32 CrowdPicture_Create(s32);
extern void *CrowdPiece_Create(void *);
typedef struct { s32 x, y, z; } Tri32F;
#pragma cplusplus on
class C6EDA7C;
typedef void (C6EDA7C::*Pm6EDA7C)();
class C6EDA7C {
public:
    u8 pad0[8];
    Pm6EDA7C table[15];
    Pm6EDA7C cur;
    u8 padC8[0xD4 - 0xC8];
    s32 index;
};
#pragma cplusplus reset
extern void Runner_StartHomeRunTrot(void *);
extern void Runner_StartHomeRunThirdBase(void *);
extern void PlayCamera_SetPathFrame(void *, s32, s32);
extern u8 Play_IsGameEndingHomeRun(void);
extern void fn_1_3EF0B8(void);
extern void Screen_StartFadeOut(s32);
extern u8 lbl_1_data_1652EC[12];
extern u8 lbl_1_data_16531C[12];
extern u8 lbl_1_data_1652F8[36];
extern u8 __ptmf_null[16];
extern const f32 lbl_1_rodata_45100;
extern u8 *gField;
extern void *Ballpark_GetStadium();
extern void Stadium_SetCrowdLevel(void *, s32);
extern void *SoundMenu_Create(void *, s32);
extern void *MainSavePort_New();
extern void *Scene_GetManager(void);
extern s32 fn_1_DA32C(void *);
extern void Scene_ShowBackground(void *);
extern void MenuScreen_Build(void *);
extern void SoundMenu_BuildParts(void *);
extern void SoundMenu_RefreshRows(void *, s32);
extern s32 __ptmf_test(void *);
extern s32 __ptmf_cmpr(void *, void *);
extern void __ptmf_scall(void *, void *);
extern void *Play_GetScene(void);
extern u8 PlayScene_IsRunnerMotionDone(void *, u8);
extern u8 lbl_1_data_1650D0[12];
typedef struct DLNode6E { void *vt; struct DLNode6E *next; struct DLNode6E *prev; } DLNode6E;
extern u32 lbl_1_data_164600[4];
extern u32 *gShopWallet;
extern void Sky_Show(void *, s32);
extern void *ModelNode_GetTextureSet(void *);
extern void fn_8005F444(void *, s32);
extern void fn_8005F454(void *, f32);
void *Memory_NewInHeap(s32, s32);
#pragma cplusplus on
struct V6E7600 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
};
struct VObj6E1778 {
    virtual void vf08(int);
};
#pragma cplusplus reset
#pragma cplusplus on
struct PtmfOwner;
typedef void (PtmfOwner::*PtmfFn)(void);
struct PtmfOwner {
    char pad[0xBC];
    PtmfFn fn;
};
#pragma cplusplus reset
#pragma cplusplus on
class VObjAC {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9C();
    virtual void vA0(); virtual void vAC(s32 a);
};
extern "C" void Stadium_Update(void *);
#pragma cplusplus reset
#pragma cplusplus on
class Obj6E8AC4 {
public:
    virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9C();
    virtual void vA0(); virtual void vA4(); virtual void vA8(); virtual void vAC(s32 a);
};
#pragma cplusplus reset
extern void LampGlare_Show(void *, s32);
extern void *FileData_GetAddress(s32, s32);
extern struct { u8 pad[0x44]; s32 idx; } *gStadium;
extern void StadiumView_SetLight(void *, s32);
extern void Stadium_ShowLampPieces(void *);
extern void Stadium_SetHighView(void *, u8);
extern void Sky_SetHighView(void *, s32);
extern void Rain_Set();
extern void StadiumView_SetTimeOfDay();
extern void StadiumBoard_ShowFinal(void *, u8 *, u8 *);
#pragma cplusplus on
class VObj6E898C {
public:
    virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C();
    virtual void v80(s32, s32, u8); virtual void v84(s32, s32, u8); virtual void v88(s32, s32, u8); virtual void v8C();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9C();
    virtual void vA0(); virtual void vA4(s32, s32, u8 *);
};
#pragma cplusplus reset
#pragma cplusplus on
class VObj6E8250 {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C();
    virtual void v90(); virtual void v94(); virtual void v98(s32 a); virtual void v9C();
    virtual void vA0(); virtual void vA4(s32 a); virtual void vA8(); virtual void vAC(s32 a);
};
#pragma cplusplus reset
#pragma cplusplus on
class fn_1_6EBC38_Cls {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};
class VObj6E18F4 { public: virtual ~VObj6E18F4(); };
#pragma cplusplus reset

extern void *ShopCardPlaceList_DestroyLink(void *, int);
extern void CardList_FindEntry(void);
void *ShopCartEntry_Init(u8 *);
extern void ShopCart_Allocate(void);
extern s32 Save_IsUnlocked(s32);
extern void *ShopCart_GetEntry(void *, s32);
extern void ShopCartEntry_SetOwned(void *, s32);
extern void ShopCardPlaceList_FreeLink(void *);
extern unsigned char lbl_1_data_164628[24];
void *ShopCardPlaceList_CreateEnd(void *);
void ShopCardPlaceList_InitLink(void *);
void ShopCardPlaceList_Clear(void *);
extern u8 lbl_1_data_16461C[16];
extern unsigned char lbl_1_data_164640[];
extern u16 CardCollection_GetPlayerId(void *, void *);
extern void CardCollection_LoadPlayer(void *, u16);
void *ShopCardPlaceList_Create(void *);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma push
#pragma optimization_level 1

#pragma pop

extern u8 lbl_1_data_164610[12];
extern void CardList_Create(void *);
extern void ShopCardPool_Clear();
extern void *Player_Create(void *);
extern void *Player_Destroy(void *, int);
extern u8 Player_GetMainPosition(void *);
extern s32 CardCollection_GetCardCount(s32);
void ShopCardPool_LoadPlayer(void *, void *, void *);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

void ShopCardPlaceList_Clear(void *);
void ShopCardPlaceList_RemoveLast(void *);
void ShopCardPlaceList_GetEnd(void *, void *);
void ShopCardPlaceList_GetFirst(void *, void *);
#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline reset

void ShopCardPlaceList_InitPlace(int *, int);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern void *ShopCardPlaceList_Destroy(void *, int);
extern void CardList_Destroy(void *, int);

extern u32 gShopCardPool;
void *Memory_NewInHeap(s32, s32);
void *ShopCardPool_Create(void *);
extern void ShopCardPool_Free(void);

#pragma cplusplus on

#pragma cplusplus reset

extern void ShopCardPool_Allocate(void);
void *ShopCardPool_Get(void);
#pragma dont_inline on

#pragma dont_inline reset

void *ShopCardPool_Create(void *);

#pragma cplusplus on
class Obj6E1CB0 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
};

#pragma cplusplus reset

int CardList_Append(void *arg0, void *arg1);
void CardList_ReadAt(void);

#pragma cplusplus on

#pragma cplusplus reset

void ShopCardPlaceList_Add(void *, void *);
void *ShopCardPlaceList_CreateLink(void *, void *);

int ShopCardPlaceList_AreSame(void *, void *);

#pragma scheduling off

#pragma scheduling reset

#pragma cplusplus on
extern "C" void ShopCardPlaceList_CopyPlace(s32 *arg0, s32 *arg1);
class Obj6E2064 { public: virtual void vf08(); virtual void vf0C(); virtual void *vf10(); };
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

typedef struct L5D0D0_Node L5D0D0_Node;
L5D0D0_Node *ShopCardPlaceList_GetLink(void *arg0, L5D0D0_Node **arg1);
#pragma cplusplus on
#pragma auto_inline off

#pragma auto_inline reset
#pragma cplusplus reset

typedef struct L5D0D0_Node L5D0D0_Node;
L5D0D0_Node *ShopCardPlaceList_GetLink(void *arg0, L5D0D0_Node **arg1);

extern void CardList_Clear(void *);
extern void Task_Kill(void *);

void CardEntry_Copy(void *arg0, void *arg1);

void *CardList_InitBlock(void *);

extern void CardList_FindEntry(void);
extern s32 Save_IsUnlocked(s32);
extern void *ShopCart_Get(void);
extern u8 lbl_1_data_164658[16];

#pragma scheduling off

#pragma scheduling reset

void ShopCart_Free(void);

#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline reset

extern u32 gShopCart;
extern void ShopCart_Allocate(void);
void *ShopCart_Get(void);

extern void *ShopCardPool_Get(void);
extern void ShopCardPool_ClearOrders(void *);
extern void *ShopItem_Get(u32);
extern u8 ShopCartEntry_GetAmount(void *);
extern void ShopCardPool_AddMixedCards(void *, s32);
extern void ShopCardPool_AddFielderCards(void *, s32);
extern void ShopCardPool_AddPitcherCards(void *, s32);
extern s32 ShopItem_GetKind(void *);
extern s32 ShopItem_GetSubgroup(u32);
extern s32 ShopCart_IsGroupOwned(void *, s32);
extern s32 ShopCartEntry_IsOwned(void *);
extern void Save_SetUnlocked(s32, u8);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
void ShopCardPool_ClearFielderCards(void *);
void ShopCardPool_ClearMixedCards(void *);
void ShopCardPool_ClearPitcherCards(void *);

#pragma opt_propagation off
extern s32 Sound_GetOutputMode(void *);

#pragma opt_propagation reset

#pragma dont_inline on

#pragma cplusplus on
extern "C" void __destroy_arr(void *arr, void *dtor, s32 size, s32 count);
extern "C" void *Picture_Destroy(void *, s32);
extern "C" void *Pane_Destroy(void *, s32);
extern "C" void *Blinker_Destroy(void *, s32);
extern "C" void *MenuScreen_Destroy(void *, s32);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline reset

extern u8 pageTexts_44EA0[68];
void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);

#pragma cplusplus on

#pragma cplusplus reset

static inline void fn_1_6E4C74_Set(u8 *arg0) {
    *(s32 *)(arg0 + 0x2954) = *(s32 *)(arg0 + 0x2940);
    *(s32 *)(arg0 + 0x2958) = *(s32 *)(arg0 + 0x2944);
    *(s32 *)(arg0 + 0x295C) = *(s32 *)(arg0 + 0x2948);
    *(s32 *)(arg0 + 0x2960) = *(s32 *)(arg0 + 0x294C);
    *(s32 *)(arg0 + 0x2964) = *(s32 *)(arg0 + 0x2950);
    *(s32 *)(arg0 + 0x2940) = 3;
    *(s32 *)(arg0 + 0x2944) = 2;
    *(s32 *)(arg0 + 0x2948) = 2;
    *(s32 *)(arg0 + 0x294C) = 3;
    *(s32 *)(arg0 + 0x2950) = 3;
}

static inline void fn_1_6E4C74_Show(u8 *arg0) {
    void Picture_Load(void *, s32, s32);
    s32 i;
    for (i = 1; i <= 5; i++) {
        Picture_Load(arg0 + 0x4910 + i * 0x100, 0x946, lbl_1_data_1646C0[i][*(s32 *)(arg0 + 0x293C + i * 4)]);
    }
}

#pragma dont_inline off
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma dont_inline reset
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);

#pragma cplusplus on

extern "C" void Stadium_SetAtBatView(void *, s32);

/* one of the six panels that slide in: `offset` is where it is on its way */
class SlidePanel6E558C {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18();
    /* 0x04 */ u8 pad4[0x3C];
    /* 0x40 */ f32 offset;
};
extern const f32 slideTable[][2];
extern "C" void Node3D_SetChanged(void *, s32);

extern "C" void Stadium_SetFieldView(void *, s32);

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

extern u32 Random_GetBelow_8005F600(s32);
extern void Stadium_SetWind(void *, u8, u8);

#pragma dont_inline on

extern void Task_Init(void *);
extern s32 Match_IsHomeRunMode(void);

#pragma dont_inline reset

extern u8 lbl_1_data_164BA8[24];
extern void __destroy_new_array(s32, void *);
extern void Task_Destroy(void *, s32);
extern void __destroy_arr(void *, void *, s32, s32);
void *CrowdPiece_Destroy(void *arg0, s32 arg1);
void *CrowdPicture_Destroy(register void *arg0, register int arg1);

/* delete[] of an array of CrowdPiece_Destroy-destructed objects */
static inline void fn_1_6E5E30_delete_array(void *array) {
    if (array != 0) {
        __destroy_new_array((s32)array, CrowdPiece_Destroy);
    }
}

void *TextureReplace_Destroy(void *, int);

s32 Crowd_Create(s32, s32, s32);
void Crowd_SetMood(s32, s32);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
extern void UpdateTask_Create(void *);
extern void CaptureTexture_Init(void *);
extern void StadiumMesh_Create(void *);
extern void StadiumTree_Create(void *);
extern void *memset(void *, int, u32);
void *StadiumView_Create(Obj6EBDFC *);
extern void *lbl_1_data_164D10[];
/* Sets up what every stadium has, still without its files. */
void *Stadium_Create(void *self, s32 simple) {
    u8 *arg0 = (u8 *)self;
    s32 i;
    UpdateTask_Create(arg0);
    StadiumView_Create((Obj6EBDFC *)(arg0 + 0x40));
    *(void ***)arg0 = lbl_1_data_164D10;
    *(void ***)(arg0 + 0x40) = lbl_1_data_164D10 + 7;
    *(s32 *)(arg0 + 0x5C4) = 0;
    *(s32 *)(arg0 + 0x5C8) = 0;
    *(s32 *)(arg0 + 0x5CC) = 0;
    arg0[0x5D0] = simple;
    *(s32 *)(arg0 + 0x5E0) = 0;
    *(s32 *)(arg0 + 0x5E4) = 0;
    *(s32 *)(arg0 + 0x5E8) = 0;
    *(s32 *)(arg0 + 0x5EC) = 0;
    *(s32 *)(arg0 + 0x5F0) = 0;
    *(s32 *)(arg0 + 0x5F4) = 0;
    *(s32 *)(arg0 + 0x5F8) = 0;
    *(s32 *)(arg0 + 0x5FC) = 0;
    *(s32 *)(arg0 + 0x604) = 0;
    CaptureTexture_Init(arg0 + 0x62C);
    *(s32 *)(arg0 + 0x694) = 0;
    *(s32 *)(arg0 + 0x698) = 0;
    *(s32 *)(arg0 + 0x69C) = 0;
    *(s32 *)(arg0 + 0x6A0) = 0;
    *(s32 *)(arg0 + 0x6AC) = 0;
    *(s32 *)(arg0 + 0x6B0) = 0;
    *(s32 *)(arg0 + 0x6B8) = 0;
    *(s32 *)(arg0 + 0x6BC) = 0;
    *(s32 *)(arg0 + 0x6C0) = 0;
    StadiumMesh_Create(arg0 + 0x6D0);
    StadiumTree_Create(arg0 + 0x780);
    arg0[0x794] = 0;
    arg0[0x795] = 0;
    arg0[0x796] = 1;
    arg0[0x797] = 1;
    arg0[0x798] = 1;
    *(s32 *)(arg0 + 0x79C) = 0;
    *(s32 *)(arg0 + 0x7A0) = 0;
    *(f32 *)(arg0 + 0x7A4) = 0.0f;
    *(s32 *)(arg0 + 0x7A8) = 0;
    arg0[0x7AC] = 0;
    *(s32 *)(arg0 + 0x7B0) = 0;
    arg0[0x7B4] = 0;
    arg0[0x7B5] = 1;
    *(s32 *)(arg0 + 0x7B8) = 4;
    arg0[0x7BC] = 0;
    arg0[0x7BD] = 0;
    arg0[0x7BE] = 1;
    *(s32 *)(arg0 + 0x7C0) = 0;
    *(s32 *)(arg0 + 0x7C4) = 0;
    *(s32 *)(arg0 + 0x7C8) = 0;
    *(f32 *)(arg0 + 0x7D0) = 8.0f;
    *(f32 *)(arg0 + 0x7D4) = 8.0f;
    arg0[0x7D8] = 0;
    arg0[0x7D9] = 0;
    arg0[0x7DA] = 0;
    arg0[0x7DB] = 0;
    *(s32 *)(arg0 + 0x80C) = 0;
    *(s32 *)(arg0 + 0x810) = 0;
    *(s32 *)(arg0 + 0x814) = 0;
    *(s32 *)(arg0 + 0x818) = 0;
    arg0[0x824] = 0;
    arg0[0x825] = 0;
    *(s32 *)(arg0 + 0x5D4) = 0;
    *(s32 *)(arg0 + 0x5D8) = 0;
    *(s32 *)(arg0 + 0x5DC) = 0;
    for (i = 0; i < 9; i++) {
        *(s32 *)(arg0 + 0x608 + i * 4) = -1;
    }
    memset(arg0 + 0x7EC, 0, 0x10);
    memset(arg0 + 0x7FC, 0, 0x10);
    if (simple != 0) {
        arg0[0x7B5] = 0;
    } else {
        arg0[0x7B5] = 1;
    }
    return self;
}


extern u8 lbl_1_data_164BC0[176];

#pragma dont_inline on

/* Removes from memory what every stadium has. */
void *Stadium_Destroy(void *arg0, s32 arg1) {
    if (arg0 != NULL) {
        StadiumTree_Destroy((u8 *)arg0 + 0x780, -1);
        StadiumMesh_Destroy((u8 *)arg0 + 0x6D0, -1);
        CaptureTexture_Destroy((u8 *)arg0 + 0x62C, -1);
        StadiumView_Destroy((u8 *)arg0 + 0x40, 0);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
class fn_1_6E6A5C_Cls {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual s32 vf14();
    virtual s32 vf18();
};
/* Makes the stadium wait for its files or leave, as it is told. */
extern "C" s32 Stadium_RunStep(fn_1_6E6A5C_Cls *arg0, s32 *arg1) {
    switch (arg1[1]) {
    case 1: break;
    case 2: arg0->vf14(); break;
    case 3: arg0->vf18(); break;
    default: return 0;
    }
    return 1;
}
typedef struct { u32 pad : 11; u32 colour : 2; u32 rest : 19; } Team_6E72D8;
#define COLOUR_6E72D8 (((Team_6E72D8 *)(gGameState + 0x14C))->colour)
#define TEAM_6E72D8 (gGameState[0x12])
extern "C" void *FileList_New(void);
extern "C" Tri32F Stadium_GetFiles(s32);
extern "C" void PitchChart_Detach(void *, s32, s32);
extern "C" void fn_800139E4(void *, s32);
extern "C" void FileList_AddFile(void *, s32);
/* asks for the files of the model */
extern "C" void Stadium_RequestFiles(void *self, s32 park) {
    u8 *arg0 = (u8 *)self;
    *(void **)(arg0 + 0x5C8) = FileList_New();
    Tri32F found = Stadium_GetFiles(park);
    *(Tri32F *)(arg0 + 0x7E0) = found;
    ((void (*)(void *))PitchChart_Detach)(*(void **)(arg0 + 0x5C8));
    fn_800139E4(*(void **)(arg0 + 0x5C8), 1);
    if (arg0[0x5D0] != 0) {
        FileList_AddFile(*(void **)(arg0 + 0x5C8), *(s32 *)(arg0 + 0x7E4));
        return;
    }
    FileList_AddFile(*(void **)(arg0 + 0x5C8), 0x12);
    FileList_AddFile(*(void **)(arg0 + 0x5C8), *(s32 *)(arg0 + 0x7E0));
    FileList_AddFile(*(void **)(arg0 + 0x5C8), *(s32 *)(arg0 + 0x7E4));
    if (gGameState[0xD] == 8) {
        FileList_AddFile(*(void **)(arg0 + 0x5C8), 0x5A6);
        FileList_AddFile(*(void **)(arg0 + 0x5C8), 0x5A3);
        if (TEAM_6E72D8 == 0) {
            *(s32 *)(arg0 + 0x5C0) = 0;
        } else {
            *(s32 *)(arg0 + 0x5C0) = 3;
        }
    } else if (COLOUR_6E72D8 == 0 && arg0[0x796] != 0) {
        arg0[0x797] = 0;
        if (TEAM_6E72D8 == 0) {
            FileList_AddFile(*(void **)(arg0 + 0x5C8), 0x5A6);
            *(s32 *)(arg0 + 0x5C0) = 0;
        } else {
            FileList_AddFile(*(void **)(arg0 + 0x5C8), 0x5A3);
            *(s32 *)(arg0 + 0x5C0) = 3;
        }
    } else if (COLOUR_6E72D8 == 1 && arg0[0x796] != 0) {
        FileList_AddFile(*(void **)(arg0 + 0x5C8), 0x5A5);
        *(s32 *)(arg0 + 0x5C0) = 1;
    } else if (COLOUR_6E72D8 == 2 && arg0[0x796] != 0) {
        FileList_AddFile(*(void **)(arg0 + 0x5C8), 0x5A4);
        *(s32 *)(arg0 + 0x5C0) = 2;
    }
}


/* Frees the second request of files of the stadium, if there was one. */
extern "C" void Stadium_FreeSecondLoad(u8 *arg0) {
    if (*(void **)(arg0 + 0x5CC) != 0) {
        Task_Kill(*(void **)(arg0 + 0x5CC));
        *(void **)(arg0 + 0x5CC) = 0;
    }
}

extern "C" void FileList_SetLoading(void *, s32);
extern "C" s32 FileList_IsLoading(void *);
extern "C" void Task_Update(void *);
struct fn_1_6E704C_Cls {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C();
    virtual void v70(); virtual void v74(); virtual void v78();
};
struct VObj6E6CDC { virtual ~VObj6E6CDC(); };
struct VKeep6E6CDC { virtual void release(); };
extern "C" void StadiumBoard_Destroy(void *, s32);
extern "C" void Memory_DeleteArray(void *);
extern "C" void Task_Kill(void *);
typedef struct { u8 pad[0x5D4]; VObj6E6CDC *part; } Kept_6E6CDC;
#define FIELD_6E6CDC(type, off) (*(type *)(arg0 + (off)))
#define DELETE_6E6CDC(p) if (p) { if (p) { delete (p); (p) = 0; } }
#define RELEASE_6E6CDC(p) if (p) { if (p) { (p)->release(); (p) = 0; } }
#define FREE_6E6CDC(p) if (p) { if (p) { Memory_DeleteArray(p); (p) = 0; } }
/* gives back everything the model asked for */
extern "C" void Stadium_Release(void *self) {
    u8 *arg0 = (u8 *)self;
    s32 i;
    if (arg0[0x5D0] == 0) {
        if (FIELD_6E6CDC(void *, 0x6A0)) {
            if (FIELD_6E6CDC(void *, 0x6A0)) {
                StadiumBoard_Destroy(FIELD_6E6CDC(void *, 0x6A0), 1);
                FIELD_6E6CDC(void *, 0x6A0) = 0;
            }
        }
        if (FIELD_6E6CDC(u8 *, 0x5F8)) {
            for (i = 0; i < FIELD_6E6CDC(s32, 0x600); i++) {
                RELEASE_6E6CDC(*(VKeep6E6CDC **)(FIELD_6E6CDC(u8 *, 0x5F8) + i * 0xC))
            }
            if (FIELD_6E6CDC(u8 *, 0x5F8)) {
                if (FIELD_6E6CDC(u8 *, 0x5F8)) {
                    Memory_DeleteArray(FIELD_6E6CDC(u8 *, 0x5F8) - 0x10);
                }
                FIELD_6E6CDC(u8 *, 0x5F8) = 0;
            }
        }
        RELEASE_6E6CDC(FIELD_6E6CDC(VKeep6E6CDC *, 0x5FC))
        RELEASE_6E6CDC(FIELD_6E6CDC(VKeep6E6CDC *, 0x694))
        if (FIELD_6E6CDC(VObj6E6CDC **, 0x5F0)) {
            for (i = FIELD_6E6CDC(s32, 0x600) - 1; i >= 0; i--) {
                DELETE_6E6CDC(FIELD_6E6CDC(VObj6E6CDC **, 0x5F0)[i])
            }
            if (FIELD_6E6CDC(VObj6E6CDC **, 0x5F0)) {
                Memory_DeleteArray(FIELD_6E6CDC(VObj6E6CDC **, 0x5F0));
                FIELD_6E6CDC(VObj6E6CDC **, 0x5F0) = 0;
            }
        }
        DELETE_6E6CDC(FIELD_6E6CDC(VObj6E6CDC *, 0x5EC))
        DELETE_6E6CDC(FIELD_6E6CDC(VObj6E6CDC *, 0x5E8))
        DELETE_6E6CDC(FIELD_6E6CDC(VObj6E6CDC *, 0x5E4))
        DELETE_6E6CDC(FIELD_6E6CDC(VObj6E6CDC *, 0x5E0))
        DELETE_6E6CDC(FIELD_6E6CDC(VObj6E6CDC *, 0x5F4))
        for (i = 0; i < 3; i++) {
            DELETE_6E6CDC(((Kept_6E6CDC *)(arg0 + i * 4))->part)
        }
        FREE_6E6CDC(FIELD_6E6CDC(void *, 0x7A0))
        FREE_6E6CDC(FIELD_6E6CDC(void *, 0x79C))
        FREE_6E6CDC(FIELD_6E6CDC(void *, 0x6B8))
    }
    if (FIELD_6E6CDC(void *, 0x5C8)) {
        Task_Kill(FIELD_6E6CDC(void *, 0x5C8));
        FIELD_6E6CDC(void *, 0x5C8) = 0;
    }
    if (FIELD_6E6CDC(void *, 0x5CC)) {
        Task_Kill(FIELD_6E6CDC(void *, 0x5CC));
        FIELD_6E6CDC(void *, 0x5CC) = 0;
    }
}

/* Waits for the files of the stadium, and moves the stadium once it is built. */
extern "C" void Stadium_WaitFiles(char* arg0) {
    switch (*(int*)(arg0 + 0x5C4)) {
    case 6:
        ((fn_1_6E704C_Cls*)arg0)->v70();
        break;
    case 0:
        *(int*)(arg0 + 0x5C4) = 1;
        break;
    case 1:
        FileList_SetLoading(*(void **)(arg0 + 0x5C8), 1);
        *(int*)(arg0 + 0x5C4) = 2;
        break;
    case 2:
        Task_Update(*(void **)(arg0 + 0x5C8));
        if (FileList_IsLoading(*(void **)(arg0 + 0x5C8)) == 0) {
            *(int*)(arg0 + 0x5C4) = 5;
        }
        break;
    case 3:
        FileList_SetLoading(*(void **)(arg0 + 0x5CC), 1);
        *(int*)(arg0 + 0x5C4) = 4;
        break;
    case 4:
        Task_Update(*(void **)(arg0 + 0x5CC));
        if (FileList_IsLoading(*(void **)(arg0 + 0x5CC)) == 0) {
            *(int*)(arg0 + 0x5C4) = 5;
        }
        break;
    }
}
extern "C" void SkinModel_CalcPose(void *, s32, f32);
extern "C" void DepthClear_SetTop(void *, f32);
extern "C" void DepthClear_SetBottom(void *, f32);
extern "C" void Stadium_ShareCamera(void *);
extern "C" u8 *gAtBat;
extern "C" s32 Motion_GetLength(s32);
class VObj6E7140 {
public:
    virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9C();
    virtual void vA0(s32);
};
typedef struct { u8 pad[0x24]; u8 first : 1; u8 on : 1; u8 rest : 6; } Light_6E7140;
#pragma fp_contract off
/* the frame: the flags move (half of them each time), then the rest of the model */
extern "C" void Stadium_Update(void *self) {
    u8 *arg0 = (u8 *)self;
    s32 end;
    s32 i;
    if (arg0[0x7B4] != 0 && *(s32 *)(arg0 + 0x7B0) != 0) {
        i = 0;
        if (arg0[0x7AC] != 0) {
            arg0[0x7AC] = 0;
            i = 1;
        } else {
            arg0[0x7AC] = 1;
        }
        end = i;
        end++;
        for (; i < end; i++) {
            f32 length;
            SkinModel_CalcPose((*(void ***)(arg0 + 0x5F0))[(*(u8 **)(arg0 + 0x79C))[i]], *(s32 *)(arg0 + 0x7B0), (*(f32 **)(arg0 + 0x7A0))[i]);
            (*(f32 **)(arg0 + 0x7A0))[i] += *(f32 *)(arg0 + 0x7A4);
            length = Motion_GetLength(*(s32 *)(arg0 + 0x7B0));
            while ((*(f32 **)(arg0 + 0x7A0))[i] >= length) {
                (*(f32 **)(arg0 + 0x7A0))[i] -= length;
            }
        }
    }
    if (arg0[0x7BC] != 0) {
        ((VObj6E7140 *)self)->vA0(1);
    }
    if (*(u8 **)(arg0 + 0x5F4) != 0 && (*(Light_6E7140 **)(arg0 + 0x5F4))->on && gAtBat[0x375D8] != 2) {
        DepthClear_SetTop(*(void **)(arg0 + 0x5F4), 0.8f);
        DepthClear_SetBottom(*(void **)(arg0 + 0x5F4), 1.0f);
    }
    Stadium_ShareCamera(arg0 + 0x40);
}
#pragma fp_contract reset
extern "C" void StadiumBoard_RefreshForReplay(void *, u8 *, u8 *);
extern "C" void Sky_SetTimeOfDay(void *, s32, s32, s32, s32);
extern "C" void Sky_GetOutsideTint(void *, f32 *);
extern "C" void Node_SetColor(void *, f32 *);
class VObj6E72D8 {
public:
    virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C();
    virtual void v80(s32, s32, u8); virtual void v84(s32, s32, u8); virtual void v88(s32, s32, u8); virtual void v8C(s32);
};
/* Puts the stadium as it was when the recorded play began: light, sky, rain, scoreboard, crowd and roof. */
extern "C" void Stadium_RestoreForReplay(void *self, u8 *look) {
    u8 *arg0 = (u8 *)self;
    f32 white[4] __attribute__((aligned(16)));
    s32 i;
    if (*(s32 *)(arg0 + 0x6B0) != 0) {
        Crowd_SetMood(*(s32 *)(arg0 + 0x6B0), look[0xF]);
    }
    if (*(void **)(arg0 + 0x6A0) != 0) {
        StadiumBoard_RefreshForReplay(*(void **)(arg0 + 0x6A0), gMatch + 0x19EF0, look);
    }
    ((void (*)(void *, s32, s32, s32, s32))StadiumView_SetTimeOfDay)(arg0 + 0x40, COLOUR_6E72D8, TEAM_6E72D8, look[4], look[5]);
    white[0] = 1.0f;
    white[1] = 1.0f;
    white[2] = 1.0f;
    white[3] = 1.0f;
    if (*(void **)(arg0 + 0x698) != 0) {
        Sky_SetTimeOfDay(*(void **)(arg0 + 0x698), COLOUR_6E72D8, TEAM_6E72D8, look[4], look[5]);
        Sky_GetOutsideTint(*(void **)(arg0 + 0x698), white);
    }
    ((VObj6E72D8 *)self)->v80(COLOUR_6E72D8, TEAM_6E72D8, look[4]);
    ((VObj6E72D8 *)self)->v84(COLOUR_6E72D8, TEAM_6E72D8, look[4]);
    ((VObj6E72D8 *)self)->v88(COLOUR_6E72D8, TEAM_6E72D8, look[4]);
    if (*(void **)(arg0 + 0x6AC) != 0) {
        ((void (*)(void *, u8, u8, u8))Rain_Set)(*(void **)(arg0 + 0x6AC), look[0x11], look[0x12], look[0x10]);
    }
    for (i = 0; i < *(s32 *)(arg0 + 0x600); i++) {
        if (*(u16 *)((*(u8 (**)[0x54])(arg0 + 0x6B4))[i] + 0x50) & 0x2000) {
            Node_SetColor((*(void ***)(arg0 + 0x5F0))[i], white);
        }
    }
    ((VObj6E72D8 *)self)->v8C(*(s32 *)look);
}
#pragma dont_inline off
extern "C" void Screen_DetachNode(void *);
extern "C" void Screen_InsertNode(void *, void *, s32);
static inline void setMotion_6E74C4(void *model, void *motion) {
    Screen_DetachNode(model);
    if (motion != 0) {
        Screen_InsertNode(model, motion, -1);
    }
}
#pragma use_lmw_stmw on
/* Hangs the video board of the stadium from another part of the scene, or puts it back. */
extern "C" void Stadium_SetVideoBoardParent(u8 *arg0, void *motion) {
    if (motion != 0) {
        for (s32 i = 0; i < *(s32 *)(arg0 + 0x600); i++) {
            if ((*(u8 (**)[0x54])(arg0 + 0x6B4))[i][0x52] == 2) {
                setMotion_6E74C4((*(void ***)(arg0 + 0x5F0))[i], motion);
            }
        }
    } else {
        for (s32 i = 0; i < *(s32 *)(arg0 + 0x600); i++) {
            if ((*(u8 (**)[0x54])(arg0 + 0x6B4))[i][0x52] == 2) {
                if (*(void **)(arg0 + 0x5E4) != 0) {
                    setMotion_6E74C4((*(void ***)(arg0 + 0x5F0))[i], *(void **)(arg0 + 0x5E4));
                } else {
                    setMotion_6E74C4((*(void ***)(arg0 + 0x5F0))[i], *(void **)(arg0 + 0x5DC));
                }
            }
        }
    }
}
#pragma use_lmw_stmw reset
#pragma dont_inline reset




#pragma cplusplus on
/* Shows or hides the whole stadium. */
extern "C" void Stadium_Show(void *arg0, s32 arg1) {
    char *p = (char *)arg0;
    s32 i;
    for (i = 0; i < 3; i++) {
        (*(V6E7600 **)(p + 0x5D4))->vf10(arg1);
        p += 4;
    }
    if (*(void **)((char *)arg0 + 0x698) != 0) {
        Sky_Show(*(void **)((char *)arg0 + 0x698), arg1);
    }
    if (*(V6E7600 **)((char *)arg0 + 0x5E8) != 0) {
        (*(V6E7600 **)((char *)arg0 + 0x5E8))->vf10(arg1);
    }
    *(u8 *)((char *)arg0 + 0x798) = arg1;
}
#pragma cplusplus reset

/* Tells which set of lights the players must have in this stadium at this hour. */
extern "C" u8 Stadium_GetLightSet(u8 *arg0) {
    s32 idx = *(s32 *)(arg0 + 0x6BC);
    if (idx != 0) {
        return *(u8 *)(idx + *(s32 *)(arg0 + 0x308));
    }
    return 0;
}

extern float lbl_1_rodata_44F38;
extern "C" float lbl_1_rodata_44F38;
/* Gives the place where the players of a side leave the dugout. */
extern "C" u8 *Stadium_GetDugoutSpot(u8 *arg0, s32 arg1) {
    return arg0 + arg1 * 8 + 0x7EC;
}

/* Gives the places where the players of a side sit in the dugout. */
extern "C" s32 Stadium_GetBenchSeats(u8 *arg0, s32 arg1) {
    if (*(float *)(arg0 + arg1 * 8 + 0x7EC) < 0.0f) {
        return *(s32 *)(arg0 + 0x828);
    }
    return *(s32 *)(arg0 + 0x82C);
}

/* Tells how many players of a side can be seen sitting in the dugout. */
extern "C" s32 Stadium_GetBenchSeatCount(u8 *arg0, s32 arg1) {
    if (*(float *)(arg0 + arg1 * 8 + 0x7EC) < 0.0f) {
        return *(s32 *)(arg0 + 0x834);
    }
    return *(s32 *)(arg0 + 0x830);
}

extern "C" void fn_8001A004(s32, s32);
/* Gives the place where the next batter of a side waits. */
extern "C" u8 *Stadium_GetOnDeckSpot(u8 *arg0, s32 arg1) {
    return arg0 + arg1 * 8 + 0x7FC;
}

/* Gives the place of the left field foul pole. */
extern "C" void Stadium_GetLeftFoulPole(f32 *arg0, u8 *arg1) {
    f32 *src = (f32 *)(arg1 + 0x740);
    arg0[0] = src[0];
    arg0[1] = src[1];
    arg0[2] = src[2];
    arg0[3] = src[3];
}

/* Gives the place of the right field foul pole. */
extern "C" void Stadium_GetRightFoulPole(f32 *arg0, u8 *arg1) {
    f32 *src = (f32 *)(arg1 + 0x750);
    arg0[0] = src[0];
    arg0[1] = src[1];
    arg0[2] = src[2];
    arg0[3] = src[3];
}

/* Changes a drawing option of all the pieces but the ones of the ground. */
extern "C" void Stadium_SetDistantDrawing(void *arg0, s32 arg1) {
    s32 off;
    s32 i;
    for (i = 0, off = 0; i < *(s32 *)((u8 *)arg0 + 0x600); off += 0xC, i++) {
        u8 *base = *(u8 **)((u8 *)arg0 + 0x5F8);
        s32 obj = *(s32 *)(base + off);
        if (obj != 0 && (*(u32 *)(base + off + 4) & 0x80) == 0) {
            fn_8001A004(obj, arg1);
        }
    }
}
#pragma cplusplus on
#pragma dont_inline off
#pragma function_align 4
class VObj6E7818 { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); };
extern "C" void Sky_SetAtBatView(void *, s32);
extern "C" void fn_8001A004(s32, s32);
extern "C" void CaptureTexture_SetSource(void *, s32 *);
#define MODEL(type, off) (*(type *)(arg0 + (off)))
#define SEEN(i) (MODEL(u8 *, 0x6B8)[i])
#define PART_AT(at) (*(Part_6E7818 *)(MODEL(u8 *, 0x6B4) + (at)))
typedef struct {
    u8 pad0[0x50];
    /* 0x50 */ u16 flags;
    /* 0x52 */ u8 kind;
    /* 0x53 */ u8 slot;
} Part_6E7818;
typedef struct {
    void *mode;
    u32 flags;
    s32 uses;
} Skin_6E7818;

/* the model as it goes in the reflection: only the parts that are seen there */
#define IDX s32
#pragma opt_strength_reduction off
/* Prepares the stadium for the at-bat camera: which pieces are shown and how sharp the turf is. */
extern "C" void Stadium_SetAtBatView(void *self, s32 level) {
    s32 frame[4];
    u8 *arg0 = (u8 *)self;
    s32 n;
    void *state;
    s32 k;
    s32 partAt;
    s32 modelAt;
    s32 at;
    s32 a;
    s32 b;
    s32 c;
    IDX i;
    f32 depth;
    Stadium_SetHighView(arg0, 0);
    arg0[0x798] = 1;
    for (n = 0, at = 0; n < MODEL(s32, 0x600); at += sizeof(Skin_6E7818), n++) {
        Skin_6E7818 *skin = (Skin_6E7818 *)(MODEL(u8 *, 0x5F8) + at);
        if (skin->mode != 0 && !(skin->flags & 0x80)) {
            fn_8001A004((s32)skin->mode, 0);
        }
    }
    if (MODEL(void *, 0x698) != 0) {
        Sky_SetHighView(MODEL(void *, 0x698), 0);
        Sky_SetAtBatView(MODEL(void *, 0x698), 1);
    }
    if (MODEL(s32, 0x6B0) != 0) {
        Stadium_SetCrowdLevel(arg0, 0);
    }
    if (MODEL(VObj6E7818 *, 0x5F4) != 0) {
        if (level <= 1) {
            MODEL(VObj6E7818 *, 0x5F4)->v10(1);
        } else {
            MODEL(VObj6E7818 *, 0x5F4)->v10(0);
        }
    }
    arg0[0x7BE] = 1;
    depth = MODEL(f32, 0x7D0);
    for (k = 0, partAt = 0, modelAt = 0; k < MODEL(s32, 0x600); partAt += sizeof(Part_6E7818), modelAt += 4, k++) {
        if ((PART_AT(partAt).flags & 0x800) && PART_AT(partAt).kind == 0x19) {
            state = ModelNode_GetTextureSet(*(void **)(MODEL(u8 *, 0x5F0) + modelAt));
            fn_8005F444(state, 0);
            fn_8005F454(state, -depth);
        }
    }
    a = 1;
    b = 1;
    c = 1;
    switch (MODEL(s32, 0x7B8)) {
    case 0:
        b = 0;
        break;
    case 1:
        a = 0;
        break;
    case 2:
        c = 0;
        a = 0;
        b = 0;
        break;
    }
    for (i = 0; i < MODEL(s32, 0x600); i++) {
        u16 flags = MODEL(Part_6E7818 *, 0x6B4)[i].flags;
        u8 kind = MODEL(Part_6E7818 *, 0x6B4)[i].kind;
        if (flags & 0x4000) {
            SEEN(i) = 1;
        }
        switch (kind) {
        case 4:
            SEEN(i) = 1;
            break;
        case 6:
            SEEN(i) = arg0[0x7DA];
            break;
        case 8:
            SEEN(i) = arg0[0x7DB];
            break;
        case 9:
            SEEN(i) = arg0[0x7D8];
            break;
        case 10:
            SEEN(i) = arg0[0x7D9];
            break;
        case 19:
        case 23:
            SEEN(i) = a;
            break;
        case 20:
        case 22:
            SEEN(i) = b;
            break;
        case 21:
            SEEN(i) = c;
            break;
        case 18:
            SEEN(i) = arg0[0x7BE];
            break;
        }
        if (MODEL(Part_6E7818 *, 0x6B4)[i].flags & 0x8000) {
            SEEN(i) = 0;
        }
    }
    arg0[0x7DC] = 1;
    if (MODEL(s32, 0x694) != 0) {
        frame[0] = MODEL(s32, 0x80C);
        frame[1] = MODEL(s32, 0x810);
        frame[2] = MODEL(s32, 0x814);
        frame[3] = MODEL(s32, 0x818);
        frame[1] -= 30;
        frame[3] -= 30;
        CaptureTexture_SetSource(arg0 + 0x62C, frame);
    }
}

#pragma opt_strength_reduction reset
#pragma function_align reset
#pragma dont_inline reset
#pragma cplusplus reset
#undef IDX


/* Shows the pieces of the mound and the lines, seen from near. */
extern "C" void Stadium_ShowMoundAndLines(void *arg0) {
    s32 off;
    s32 i;
    for (i = 0, off = 0; i < M2C_FIELD(arg0, s32 *, 0x600); off += 0x54, i++) {
        u8 kind = (M2C_FIELD(arg0, u8 **, 0x6B4) + off)[0x52];
        if (kind == 4) {
            M2C_FIELD(arg0, u8 **, 0x6B8)[i] = 1;
        }
    }
}
#pragma optimization_level 3
#pragma cplusplus on
#pragma dont_inline off
#pragma function_align 4
extern "C" s32 PlayCamera_IsHighView(u8 *);
/* the model as it goes on the screen */
#define IDX s32
#pragma opt_strength_reduction off
/* Prepares the stadium for the cameras of the play: which pieces are shown and how sharp the turf is. */
extern "C" void Stadium_SetFieldView(void *self, s32 far) {
    s32 all = 1;
    u8 *arg0 = (u8 *)self;
    s32 n;
    void *state;
    s32 k;
    s32 partAt;
    s32 modelAt;
    s32 at;
    s32 a;
    s32 b;
    s32 c;
    IDX i;
    f32 depth;
    arg0[0x798] = 1;
    for (n = 0, at = 0; n < MODEL(s32, 0x600); at += sizeof(Skin_6E7818), n++) {
        Skin_6E7818 *skin = (Skin_6E7818 *)(MODEL(u8 *, 0x5F8) + at);
        if (skin->mode != 0 && !(skin->flags & 0x80)) {
            fn_8001A004((s32)skin->mode, 1);
        }
    }
    if (PlayCamera_IsHighView(arg0 + 0x40) != 0) {
        if (far == 0) {
            Stadium_SetHighView(arg0, 1);
        } else {
            Stadium_SetHighView(arg0, 0);
        }
        all = 0;
        if (far == 0 && MODEL(void *, 0x698) != 0) {
            Sky_Show(MODEL(void *, 0x698), 1);
            Sky_SetHighView(MODEL(void *, 0x698), 1);
            Sky_SetAtBatView(MODEL(void *, 0x698), 0);
        } else if (MODEL(void *, 0x698) != 0) {
            Sky_SetHighView(MODEL(void *, 0x698), 0);
            Sky_SetAtBatView(MODEL(void *, 0x698), 0);
        }
    } else if (MODEL(void *, 0x698) != 0) {
        Sky_SetHighView(MODEL(void *, 0x698), 0);
        Sky_SetAtBatView(MODEL(void *, 0x698), 0);
    }
    if (MODEL(VObj6E7818 *, 0x5F4) != 0) {
        MODEL(VObj6E7818 *, 0x5F4)->v10(0);
    }
    depth = MODEL(f32, 0x7D4);
    for (k = 0, partAt = 0, modelAt = 0; k < MODEL(s32, 0x600); partAt += sizeof(Part_6E7818), modelAt += 4, k++) {
        if ((PART_AT(partAt).flags & 0x800) && PART_AT(partAt).kind == 0x19) {
            state = ModelNode_GetTextureSet(*(void **)(MODEL(u8 *, 0x5F0) + modelAt));
            fn_8005F444(state, 0);
            fn_8005F454(state, -depth);
        }
    }
    a = 1;
    b = 1;
    c = 1;
    switch (MODEL(s32, 0x7B8)) {
    case 0:
        b = 0;
        break;
    case 1:
        a = 0;
        break;
    case 2:
        c = 0;
        a = 0;
        b = 0;
        break;
    }
    for (i = 0; i < MODEL(s32, 0x600); i++) {
        u16 flags = MODEL(Part_6E7818 *, 0x6B4)[i].flags;
        u8 kind = MODEL(Part_6E7818 *, 0x6B4)[i].kind;
        if (flags & 0x8000) {
            SEEN(i) = 1;
        }
        if (all != 0 && (MODEL(Part_6E7818 *, 0x6B4)[i].flags & 0x4000)) {
            SEEN(i) = 1;
        }
        switch (kind) {
        case 4:
            SEEN(i) = 0;
            break;
        case 8:
            SEEN(i) = arg0[0x7DB];
            break;
        case 9:
            SEEN(i) = arg0[0x7D8];
            break;
        case 10:
            SEEN(i) = arg0[0x7D9];
            break;
        case 19:
        case 23:
            SEEN(i) = a;
            break;
        case 20:
        case 22:
            SEEN(i) = b;
            break;
        case 21:
            SEEN(i) = c;
            break;
        case 18:
            SEEN(i) = arg0[0x7BE];
            break;
        }
        if (all == 0 && (MODEL(Part_6E7818 *, 0x6B4)[i].flags & 0x4000)) {
            SEEN(i) = 0;
        }
    }
    arg0[0x7DC] = 0;
}

#pragma opt_strength_reduction reset
#pragma function_align reset
#pragma dont_inline reset
#pragma cplusplus reset
#undef IDX
#pragma optimization_level reset
extern "C" void *ModelNode_GetRenderState(void *);
extern "C" void ModelNode_SetRenderState(void *, void *);
extern "C" void Node_SetAlpha(void *, f32);
#pragma dont_inline off
#pragma function_align 4
typedef struct {
    void *texture;
    u32 id;
    s32 uses;
} Skin_6E7ECC;
static inline void *findSkin_6E7ECC(u8 *arg0, u32 id) {
    s32 i;
    for (i = 0; i < *(s32 *)(arg0 + 0x600); i++) {
        if (id == (*(Skin_6E7ECC **)(arg0 + 0x5F8))[i].id) {
            return (*(Skin_6E7ECC **)(arg0 + 0x5F8))[i].texture;
        }
    }
    return 0;
}

/* For the high camera of the play, takes away the upper decks behind home plate and lets the walls turn see-
   through; or puts them back. */
extern "C" void Stadium_SetHighView(void *self, u8 closeUp) {
    s32 i;
    void *model;
    s32 modelAt;
    s32 partAt;
    u8 id;
    u8 *arg0 = (u8 *)self;
    s32 shown;
    if (arg0[0x5D0] != 0) {
        return;
    }
    if (gField[0x3200] != 0) {
        closeUp = 0;
    }
    if (arg0[0x7B5] == closeUp) {
        return;
    }
    for (i = 0, modelAt = 0, partAt = 0; i < *(s32 *)(arg0 + 0x600); modelAt += 4, partAt += 0x54, i++) {
        model = *(void **)(*(u8 **)(arg0 + 0x5F0) + modelAt);
        id = *(u16 *)(*(u8 **)(arg0 + 0x6B4) + partAt + 0x50);
        if (ModelNode_GetRenderState(model) != findSkin_6E7ECC(arg0, id)) {
            ModelNode_SetRenderState(model, findSkin_6E7ECC(arg0, id));
            Node_SetAlpha(model, 1.0f);
        }
    }
    *(s32 *)(arg0 + 0x7C0) = 0;
    *(s32 *)(arg0 + 0x7C4) = 0;
    *(s32 *)(arg0 + 0x7C8) = 0;
    arg0[0x7B5] = closeUp;
    shown = 1;
    if (closeUp != 0) {
        shown = 0;
    }
    for (s32 i = 0; i < *(s32 *)(arg0 + 0x600); i++) {
        u16 flags = *(u16 *)((*(u8 (**)[0x54])(arg0 + 0x6B4))[i] + 0x50);
        u8 kind = (*(u8 (**)[0x54])(arg0 + 0x6B4))[i][0x52];
        if (flags & 0x4000) {
            (*(u8 **)(arg0 + 0x6B8))[i] = shown;
            if (shown != 0) {
                if (kind == 6) {
                    (*(u8 **)(arg0 + 0x6B8))[i] = arg0[0x7DA];
                } else if (kind == 8) {
                    (*(u8 **)(arg0 + 0x6B8))[i] = arg0[0x7DB];
                } else if (kind == 9) {
                    (*(u8 **)(arg0 + 0x6B8))[i] = arg0[0x7D8];
                } else if (kind == 10) {
                    (*(u8 **)(arg0 + 0x6B8))[i] = arg0[0x7D9];
                }
            }
        }
    }
}
#pragma function_align reset
#pragma dont_inline reset
#pragma dont_inline off
#pragma function_align 4
static inline void swap_6E80EC(u8 *arg0, void *model, u8 id) {
    if (ModelNode_GetRenderState(model) != findSkin_6E7ECC(arg0, id)) {
        ModelNode_SetRenderState(model, findSkin_6E7ECC(arg0, id));
        Node_SetAlpha(model, 1.0f);
    }
}
#pragma dont_inline off
#pragma function_align 4
static inline void *model_6E80EC(u8 *arg0, s32 modelAt) { return *(void **)(*(u8 **)(arg0 + 0x5F0) + modelAt); }
/* Ends the high camera of the play when the ball leaves the field. */
extern "C" void Stadium_EndHighView(void *self) {
    s32 i;
    s32 modelAt;
    s32 partAt;
    u8 id;
    u8 *arg0 = (u8 *)self;
    void *model;
    if (arg0[0x5D0] != 0) {
        return;
    }
    if (arg0[0x7B5] != 0) {
        for (i = 0, modelAt = 0, partAt = 0; i < *(s32 *)(arg0 + 0x600); modelAt += 4, partAt += 0x54, i++) {
            model = model_6E80EC(arg0, modelAt);
            id = (u8)*(u16 *)(*(u8 **)(arg0 + 0x6B4) + partAt + 0x50);
            if (ModelNode_GetRenderState(model) != findSkin_6E7ECC(arg0, id)) {
                ModelNode_SetRenderState(model, findSkin_6E7ECC(arg0, id));
                Node_SetAlpha(model, 1.0f);
            }
        }
        *(s32 *)(arg0 + 0x7C0) = 0;
        *(s32 *)(arg0 + 0x7C4) = 0;
        *(s32 *)(arg0 + 0x7C8) = 0;
        arg0[0x7B5] = 0;
    }
    if (*(void **)(arg0 + 0x698) != 0) {
        Sky_SetHighView(*(void **)(arg0 + 0x698), 0);
    }
}
#pragma function_align reset
#pragma dont_inline reset
#pragma function_align reset
#pragma dont_inline reset
#pragma ppc_iro_level reset
#pragma opt_common_subs reset
#pragma opt_propagation reset




/* Starts or ends what the stadium does to celebrate a home run. */
extern "C" void Stadium_SetHomeRunShow(void *arg0, s32 arg1) {
    if (arg1 != 0 && *((u8 *)arg0 + 0x7BC) == 0) {
        Stadium_SetHighView(arg0, 0);
        if (*(void **)((u8 *)arg0 + 0x698) != 0) {
            Sky_SetHighView(*(void **)((u8 *)arg0 + 0x698), 0);
        }
        ((VObj6E8250 *)arg0)->v98(0);
    } else if (arg1 == 0) {
        ((VObj6E8250 *)arg0)->v98(2);
    }
    *((u8 *)arg0 + 0x7BC) = arg1;
}
#pragma cplusplus reset

#pragma cplusplus reset
#pragma dont_inline reset

void fn_1_6E82F4(void) {
}

extern void Sky_Show(void *, s32);

#pragma cplusplus on
class fn_1_6E82F8_Cls {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60();
    virtual void vf64(s32, s32);
};

/* Prepares the stadium for the change of sides. */
extern "C" void Stadium_StartSideChange(fn_1_6E82F8_Cls *arg0) {
    void *p;
    arg0->vf64(0, 1);
    p = M2C_FIELD(arg0, void **, 0x698);
    if (p != NULL) {
        Sky_Show(p, 1);
    }
    M2C_FIELD(arg0, u8 *, 0x7BD) = 1;
}

/* Ends the change of sides in the stadium: count at zero on the scoreboard. */
extern "C" void Stadium_EndSideChange(fn_1_6E82F8_Cls *arg0) {
    M2C_FIELD(arg0, u8 *, 0x7BD) = 0;
    gMatch[0x1A] = 0;
    gMatch[0x1B] = 0;
    gMatch[0x1C] = 0;
    arg0->vf64(0, 0);
}

extern "C" void StadiumBoard_Refresh(void *, u8 *, u8 *, s32);

/* Updates the scoreboard of the stadium. */
extern "C" void Stadium_UpdateScoreboard(void *arg0, s32 arg1, s32 arg2) {
    void *p = M2C_FIELD(arg0, void **, 0x6A0);
    if (p != NULL && !M2C_FIELD(arg0, u8 *, 0x7BD)) {
        StadiumBoard_Refresh(p, gMatch, gMatch + 0x19EF0, arg2);
    }
}


/* Leaves the final score on the scoreboard of the stadium. */
extern "C" void Stadium_ShowFinalScore(void *arg0) {
    switch (*(s32 *)((u8 *)arg0 + 0x5C4)) {
    case 6: {
        void *p = *(void **)((u8 *)arg0 + 0x6A0);
        if (p != 0) {
            StadiumBoard_ShowFinal(p, gMatch, gMatch + 0x19EF0);
        }
        break;
    }
    }
}

typedef struct {
    u8 pad0[0x50];
    /* 0x50 */ u16 flags;
    /* 0x52 */ u8 kind;
    /* 0x53 */ u8 slot;
} Part_6E83F8;
#pragma function_align 4
/* shows the parts of the model that go with a state: 0, 1 or 2 */
extern "C" void Stadium_SetCrowdLevel(void *self, s32 state) {
    u8 *arg0 = (u8 *)self;
    s32 a;
    s32 b;
    s32 c;
    s32 extra;
    s32 i;
    if (*(s32 *)(arg0 + 0x6B0) == 0) {
        state = 2;
    }
    if (*(s32 *)(arg0 + 0x7B8) == state) {
        return;
    }
    *(s32 *)(arg0 + 0x7B8) = state;
    a = 1;
    b = 1;
    c = 1;
    switch (state) {
    case 0:
        b = 0;
        break;
    case 1:
        a = 0;
        break;
    case 2:
        c = 0;
        a = 0;
        b = 0;
        break;
    }
    extra = 1;
    if (arg0[0x7B5] != 0) {
        extra = 0;
    }
    for (i = 0; i < *(s32 *)(arg0 + 0x600); i++) {
        u8 kind = (*(Part_6E83F8 **)(arg0 + 0x6B4))[i].kind;
        if (kind == 0x13 || kind == 0x17) {
            (*(u8 **)(arg0 + 0x6B8))[i] = a;
        } else if (kind == 0x14 || kind == 0x16) {
            (*(u8 **)(arg0 + 0x6B8))[i] = b;
        } else if (kind == 0x15) {
            (*(u8 **)(arg0 + 0x6B8))[i] = c;
        }
        if (((*(Part_6E83F8 **)(arg0 + 0x6B4))[i].flags & 0x4000) && (*(u8 **)(arg0 + 0x6B8))[i] != 0) {
            (*(u8 **)(arg0 + 0x6B8))[i] = extra;
        }
    }
}
#pragma function_align reset


/* Makes it rain in the stadium as hard as asked; one that cannot have rain closes its roof. */
extern "C" s32 Stadium_SetRain(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *p = *(void **)((u8 *)arg0 + 0x6AC);
    if (p != 0) {
        Rain_Set(p);
        return 1;
    }
    if (arg3 != 0 && *((u8 *)arg0 + 0x5D0) == 0 && p == 0) {
        ((VObj6E8250 *)arg0)->vA0();
        ((VObj6E8250 *)arg0)->vA4(1);
    }
    return 0;
}
extern "C" s32 Rand_Range(s32);

#define BLINK(off) (*(s8 *)(gMatch + (off)))
/* one step of the wind: at most two away from where it started, and round the eight directions */
static inline s8 turn_6E8598(s8 from, s32 to, s8 step) {
    s8 next = from + step - 1;
    s8 high = to + 2;
    s8 low = to - 2;
    if (next > high) {
        next = high;
    } else if (next < low) {
        next = low;
    }
    if (next < 0) {
        next += 8;
    } else if (next > 7) {
        next -= 8;
    }
    return next;
}
#pragma dont_inline off
typedef struct { u8 pad0[0x11]; u8 x11; u8 x12; u8 x13; u8 x14; u8 x15; } G_6E8598;
#define G6E (*(G_6E8598 **)&gMatch)
/* Changes the wind of the stadium: any direction, from calm to strong. */
extern "C" void Stadium_ChangeWind(u8 *self, s32 flag) {
#define ON on
    u8 on = G6E->x11;
    if (!ON || self[0x794] != 0) {
        G6E->x12 = G6E->x11 = 0;
        G6E->x13 = G6E->x14 = 0;
    } else {
        if (flag != 0) {
            u8 r = Rand_Range(0x63);
            if (r < 25) {
                G6E->x12 = 3;
            } else if (r < 55) {
                G6E->x12 = 2;
            } else if (r < 80) {
                G6E->x12 = 1;
            } else {
                G6E->x12 = 0;
            }
            G6E->x12 = Rand_Range(3);
            G6E->x13 = Rand_Range(7);
            G6E->x14 = G6E->x13;
        } else {
            if (!ON) {
                return;
            }
            if (Rand_Range(3) == 0) {
                u8 old;
                G_6E8598 *p = G6E;
                old = p->x14;
                s8 t = (s8)old + (s8)Rand_Range(2) - 1;
                s8 lo = (s8)p->x13 - 2;
                s8 hi = (s8)p->x13 + 2;
                if (t > hi) {
                    t = hi;
                } else if (t < lo) {
                    t = lo;
                }
                if (t < 0) {
                    t = t + 8;
                } else if (t > 7) {
                    t = t - 8;
                }
                G6E->x15 = old;
                G6E->x14 = t;
            }
            if (Rand_Range(2) == 0) {
                G_6E8598 *const &p = G6E;
                s8 level = (s8)p->x12 + Rand_Range(1) - Rand_Range(1);
                if (level < 0) {
                    p->x12 = 0;
                } else if (level > 3) {
                    p->x12 = 3;
                }
            }
        }
    }
    Stadium_SetWind(self, G6E->x14, G6E->x12);
}
#pragma dont_inline reset
#pragma optimization_level 3
extern "C" void *FileData_LoadMotion(s32, u32);
extern "C" void Mtx_SetIdentity(void *);
extern "C" void Mtx_RotateY(void *, f32);
#pragma dont_inline off
/* the flag of the ball park: which way it blows and how hard */
extern "C" void Stadium_SetWind(void *self, u8 way, u8 force) {
    u8 *arg0 = (u8 *)self;
    if (arg0[0x5D0] != 0 || arg0[0x795] == 0) {
        return;
    }
    u32 motions[5] = { 0x40001A44, 0x40001A44, 0x40001BB4, 0x40001D3C, 0x40001D3C };
    f32 angles[8] = { -1.5707964f, -0.7853982f, 0.0f, 0.7853982f, 1.5707964f, 2.3561945f, 3.1415927f, -2.3561945f };
    f32 speeds[5] = { 0.0f, 0.5f, 0.5f, 0.4f, 0.8f };
    f32 turn[12];
    f32 angle;
    s32 i;
    if (force > 4) {
        force = 4;
    }
    *(void **)(arg0 + 0x7B0) = FileData_LoadMotion(0x12, motions[force]);
    *(f32 *)(arg0 + 0x7A4) = 2.0f * speeds[force];
    Mtx_SetIdentity(turn);
    Mtx_RotateY(turn, angles[way]);
    angle = angles[way];
    for (i = 0; i < *(s32 *)(arg0 + 0x600); i++) {
        if ((*(u8 (**)[0x54])(arg0 + 0x6B4))[i][0x52] == 5) {
            *(f32 *)((*(u8 ***)(arg0 + 0x5F0))[i] + 0x54) = angle;
            Node3D_SetChanged((*(u8 ***)(arg0 + 0x5F0))[i], 1);
        }
    }
    arg0[0x824] = way;
    arg0[0x825] = force;
}
#pragma dont_inline reset
#pragma optimization_level reset



/* Gives the stadium the light and the sky of the weather, day or night, and the inning. */
extern "C" void Stadium_SetTimeOfDay(u8 *arg0, s32 arg1, s32 arg2, u8 *arg3) {
    VObj6E898C *o = (VObj6E898C *)arg0;
    if (arg0[0x5D0] == 0) {
        StadiumView_SetTimeOfDay(arg0 + 0x40, arg1, arg2, arg3[0], arg3[2]);
        o->v80(arg1, arg2, arg3[0]);
        o->v84(arg1, arg2, arg3[0]);
        o->v88(arg1, arg2, arg3[0]);
        if (*(void **)(arg0 + 0x6AC) != 0) {
            Rain_Set(*(void **)(arg0 + 0x6AC), arg3[0x14], arg3[0x12], arg3[0x16]);
        }
        o->vA4(arg1, arg2, arg3);
        Stadium_ShowLampPieces(arg0);
    }
}

/* Gives one of the planes that limit what the camera of the stadium sees. */
extern "C" void Stadium_GetViewPlane(f32 *arg0, u8 *arg1, s32 arg2) {
    f32 *src = (f32 *)(arg1 + arg2 * 16 + 0x4F0);
    arg0[0] = src[0];
    arg0[1] = src[1];
    arg0[2] = src[2];
    arg0[3] = src[3];
}

/* Turns on the lights and closes the roof, in the stadiums that have one. */
extern "C" void Stadium_CloseRoof(Obj6E8AC4 *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, u8 *, 0x5D0) == 0 && M2C_FIELD(arg0, s32 *, 0x6AC) == 0) {
        arg0->vA8();
        arg0->vAC(arg1);
    }
}

/* Gives the stadium the light it has with the roof closed. */
extern "C" void Stadium_SetClosedRoofLights(u8 *arg0) {
    void *p = M2C_FIELD(arg0, void **, 0x69C);
    s32 v;
    arg0[0x7DA] = 0;
    arg0[0x7D8] = 1;
    arg0[0x7D9] = 1;
    arg0[0x7DB] = 1;
    if (p != NULL) {
        LampGlare_Show(p, 1);
    }
    v = M2C_FIELD(arg0, s32 *, 0x308);
    if (v == 2) {
        StadiumView_SetLight(arg0 + 0x40, 1);
    } else if (v >= 0x1B && v <= 0x21) {
        StadiumView_SetLight(arg0 + 0x40, 0x14);
    }
    Stadium_ShowLampPieces(arg0);
}

#pragma optimize_for_size on
/* Shows or hides the pieces of shadows, glow and floodlights as the hour asks. */
extern "C" void Stadium_ShowLampPieces(void *arg0) {
    s32 off;
    s32 i;
    for (i = 0, off = 0; i < M2C_FIELD(arg0, s32 *, 0x600); off += 0x54, i++) {
        u8 kind = (M2C_FIELD(arg0, u8 **, 0x6B4) + off)[0x52];
        if (kind == 6) {
            M2C_FIELD(arg0, u8 **, 0x6B8)[i] = M2C_FIELD(arg0, u8 *, 0x7DA);
        } else if (kind == 8) {
            M2C_FIELD(arg0, u8 **, 0x6B8)[i] = M2C_FIELD(arg0, u8 *, 0x7DB);
        } else if (kind == 9) {
            M2C_FIELD(arg0, u8 **, 0x6B8)[i] = M2C_FIELD(arg0, u8 *, 0x7D8);
        } else if (kind == 10) {
            M2C_FIELD(arg0, u8 **, 0x6B8)[i] = M2C_FIELD(arg0, u8 *, 0x7D9);
        }
    }
}

#pragma optimize_for_size reset
extern "C" void Sky_SetTimeOfDay(void *, s32, s32, s32, s32);
extern "C" void Sky_GetOutsideTint(void *, f32 *);
extern "C" void Node_SetColor(void *, f32 *);
/* Gives the sky its colours and tints the scenery outside with them. */
extern "C" void Stadium_TintBySky(u8 *arg0, s32 arg1, s32 arg2, u8 *arg3) {
    f32 v[4] __attribute__((aligned(16)));
    s32 i;
    v[0] = 1.0f;
    v[1] = 1.0f;
    v[2] = 1.0f;
    v[3] = 1.0f;
    if (*(void **)(arg0 + 0x698) != 0) {
        Sky_SetTimeOfDay(*(void **)(arg0 + 0x698), arg1, arg2, arg3[0], arg3[2]);
        Sky_GetOutsideTint(*(void **)(arg0 + 0x698), v);
    }
    for (i = 0; i < *(s32 *)(arg0 + 0x600); i++) {
        if (*(u16 *)(*(u8 **)(arg0 + 0x6B4) + i * 0x54 + 0x50) & 0x2000) {
            Node_SetColor(((void **)*(void **)(arg0 + 0x5F0))[i], v);
        }
    }
}

#pragma optimize_for_size reset

/* Chooses whether the stadium has sun shadows: only by day. */
extern "C" void Stadium_SetShadowsByTime(void *arg0, s32 a1, s32 a2, s32 a3) {
    if (a2 == 1 || a3 >= 16) {
        M2C_FIELD(arg0, u8 *, 0x7DA) = 0;
    } else {
        M2C_FIELD(arg0, u8 *, 0x7DA) = 1;
    }
}

/* Chooses whether the lamps of the stadium glow: only at night. */
extern "C" void Stadium_SetLampGlowByTime(void *arg0, s32 a1, s32 a2, s32 a3) {
    if (a2 == 1 || a3 >= 16) {
        M2C_FIELD(arg0, u8 *, 0x7DB) = 1;
    } else {
        M2C_FIELD(arg0, u8 *, 0x7DB) = 0;
    }
}

/* Chooses whether the floodlights are on: at night with their glare, by day only in bad weather. */
extern "C" void Stadium_SetFloodlightsByTime(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *p;
    if (arg2 == 1 || arg3 >= 0x10) {
        p = *(void **)(arg0 + 0x69C);
        arg0[0x7D8] = 1;
        arg0[0x7D9] = 1;
        if (p != 0) {
            LampGlare_Show(p, 1);
        }
    } else if (arg1 != 0) {
        p = *(void **)(arg0 + 0x69C);
        arg0[0x7D8] = 1;
        arg0[0x7D9] = 0;
        if (p != 0) {
            LampGlare_Show(p, 0);
        }
    } else {
        p = *(void **)(arg0 + 0x69C);
        arg0[0x7D8] = 0;
        arg0[0x7D9] = 0;
        if (p == 0) {
            return;
        }
        LampGlare_Show(p, 0);
    }
}


/* Chooses the table that says which lights the players get in this stadium. */
extern "C" void Stadium_LoadLightSets(u8 *arg0) {
    s32 idx = gStadium->idx - 1;
    u8 *p = (u8 *)FileData_GetAddress(0x12, 0x400003A8);
    *(void **)(arg0 + 0x6C0) = p;
    if (p != 0) {
        if (p[idx] == 0) {
            *(void **)(arg0 + 0x6BC) = FileData_GetAddress(0x12, 0x40000360);
        } else {
            *(void **)(arg0 + 0x6BC) = FileData_GetAddress(0x12, 0x40000384);
        }
    }
}

/* Reads how sharp the turf of this stadium has to look from each camera. */
extern "C" void Stadium_LoadTurfDetail(u8 *arg0) {
    s32 idx = gStadium->idx;
    f32 (*p)[3] = (f32 (*)[3])FileData_GetAddress(0x12, 0x400003E0);
    s32 i = idx - 1;
    *(f32 *)(arg0 + 0x7CC) = p[i][0];
    *(f32 *)(arg0 + 0x7D0) = p[i][1];
    *(f32 *)(arg0 + 0x7D4) = p[i][2];
}

#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline off
#pragma function_align 4
extern "C" void StadiumView_CreateLayers(void *);
extern "C" void *memset(void *, int, u32);
extern "C" void Screen_AttachNode(void *, void *);
extern "C" void fn_1_6E962C(void *);
extern "C" void *RenderState_Create(void);
extern "C" void RenderState_SetBlend(void *, s32);
extern "C" void fn_80019FE8(void *, s32);
extern "C" void RenderState_SetBlendMode(void *, s32);
extern "C" void RenderState_SetAlphaReference(void *, f32);
extern "C" void RenderState_SetDepthWrite(void *, s32);
extern "C" void RenderState_SetDepthCompare(void *, s32);
extern "C" void *Node_Init(void *);
extern "C" void *DepthClear_Init(void *);
extern "C" void DepthClear_CreateRenderState(void *);
extern "C" void *ModelNode_Init(void *);
extern "C" void *FileData_LoadModel(s32, u32);
extern "C" void ModelNode_SetModel(void *, void *);
extern "C" u8 *ModelNode_GetModel(void *);
extern "C" void *SharedSkin_Init(void *);
extern "C" void SharedSkin_SetSource(void *, void *);
extern "C" void *SkinModel_Init(void *);
extern "C" void *FlagPicture_Create(void);
extern "C" void fn_1_702744(void *, void *);
extern "C" void ModelNode_SetTextureSet(void *, s32);
extern "C" void Vec4_SetFromVec3(f32 *, f32 *, f32);
extern "C" void Angle_WrapVec3(void *);
#define PARK(type, off) (*(type *)(arg0 + (off)))
/* a part of the ball park, as its file has it */
typedef struct {
    /* 0x00 */ u32 file;
    /* 0x04 */ f32 at[3];
    /* 0x10 */ f32 turn[3];
    /* 0x1C */ f32 size[3];
    u8 pad28[0x50 - 0x28];
    /* 0x50 */ u16 flags;
    /* 0x52 */ u8 kind;
    /* 0x53 */ u8 slot;
} Part_6E8F14;
#define PART_6E8F14 (*(Part_6E8F14 *)(PARK(u8 *, 0x6B4) + partAt))
class Image_6E8F14 { public: virtual void release(); };
class Model_6E8F14 {
public:
    virtual ~Model_6E8F14();
    virtual void v0C();
    virtual void show(s32);
};
class Park_6E8F14 {
public:
    virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C();
    virtual void v90(); virtual void v94(void *, u32);
};
/* the same, seen from one of its numbered fields */
typedef struct {
    u8 pad0[0x2D4];
    /* 0x2D4 */ void *view;
    u8 pad2D8[0x5D4 - 0x2D8];
    /* 0x5D4 */ void *layer;
    u8 pad5D8[0x608 - 0x5D8];
    /* 0x608 */ s32 slot;
} Row_6E8F14;
static inline void *make_6E8F14(s32 size, void *(*start)(void *)) {
    void *made = (void *)Memory_New(size);
    if (made != 0) {
        made = start(made);
    }
    return made;
}

typedef struct { s32 v[9]; } Slots_6E8F14;
typedef struct {
    u8 pad0[0x2D4];
    void *view[3];
    u8 pad2E0[0x5D4 - 0x2E0];
    void *layer[3];
    u8 pad5E0[0x608 - 0x5E0];
    s32 slot[9];
} Whole_6E8F14;
static inline void place_6E8F14(void *model, s32 off, f32 *from) {
    f32 v[4] __attribute__((aligned(16)));
    Vec4_SetFromVec3(v, from, 1.0f);
    ((f32 *)((u8 *)model + off))[0] = v[0];
    ((f32 *)((u8 *)model + off))[1] = v[1];
    ((f32 *)((u8 *)model + off))[2] = v[2];
    ((f32 *)((u8 *)model + off))[3] = v[3];
}

/* builds the parts of the ball park out of its file */
extern "C" void Stadium_BuildPieces(void *self) {
    void *flags[2];
    s32 partAt;
    s32 modelAt;
    void *model;
    s32 i;
    void *flag;
    void *state;
    Row_6E8F14 *row;
    s32 *moving;
    s32 n;
    u8 *arg0;
    void *image;
    s32 *scene;
    s32 *slots;
    StadiumView_CreateLayers((u8 *)self + 0x40);
    arg0 = (u8 *)self;
    scene = (s32 *)FileData_GetAddress(PARK(s32, 0x7E4), PARK(s32, 0x7E8));
    PARK(s32 *, 0x838) = scene;
    if (scene == 0) {
        return;
    }
    PARK(s32, 0x600) = scene[0];
    PARK(void *, 0x6B4) = FileData_GetAddress(PARK(s32, 0x7E4), scene[1]);
    moving = (s32 *)FileData_GetAddress(PARK(s32, 0x7E4), PARK(s32 *, 0x838)[9]);
    if (moving[0] != 0) {
        PARK(s32, 0x830) = moving[1];
        PARK(s32, 0x834) = moving[3];
        PARK(void *, 0x82C) = FileData_GetAddress(PARK(s32, 0x7E4), moving[0]);
        PARK(void *, 0x828) = FileData_GetAddress(PARK(s32, 0x7E4), moving[2]);
    } else {
        PARK(s32, 0x830) = 0;
        PARK(s32, 0x834) = 0;
    }
    PARK(void *, 0x5F0) = Memory_NewArray((PARK(s32, 0x600) + 1) * 4);
    memset(PARK(void *, 0x5F0), 0, (PARK(s32, 0x600) + 1) * 4);
    PARK(void *, 0x6B8) = Memory_NewArray(PARK(s32, 0x600));
    for (s32 i = 0; i < PARK(s32, 0x600); i++) {
        PARK(u8 *, 0x6B8)[i] = 1;
    }
    n = PARK(s32, 0x600) + 1;
    PARK(void *, 0x5F8) = __construct_new_array(Memory_NewArray(n * 0xC + 0x10), (void *)fn_1_6E962C, 0, 0xC, n);
    memset(PARK(void *, 0x5F8), 0, (PARK(s32, 0x600) + 1) * 0xC);
    PARK(void *, 0x5FC) = RenderState_Create();
    RenderState_SetBlend(PARK(void *, 0x5FC), 1);
    fn_80019FE8(PARK(void *, 0x5FC), 0);
    RenderState_SetBlend(PARK(void *, 0x5FC), 1);
    RenderState_SetBlendMode(PARK(void *, 0x5FC), 0);
    RenderState_SetAlphaReference(PARK(void *, 0x5FC), 0.5f);
    RenderState_SetDepthWrite(PARK(void *, 0x5FC), 0);
    RenderState_SetDepthCompare(PARK(void *, 0x5FC), 1);
    slots = (s32 *)FileData_GetAddress(PARK(s32, 0x7E4), PARK(s32 *, 0x838)[11]);
    {
        s32 *from = slots;
        Row_6E8F14 *to = (Row_6E8F14 *)arg0;
        s32 k;
        for (k = 0; k < slots[0] + 1; k++) {
            to->slot = *from;
            to = (Row_6E8F14 *)((u8 *)to + 4);
            from++;
        }
    }
    scene = (s32 *)FileData_GetAddress(PARK(s32, 0x7E4), PARK(s32, 0x7E8));
    PARK(void *, 0x604) = FileData_GetAddress(PARK(s32, 0x7E4), scene[10]);
    row = (Row_6E8F14 *)arg0;
    for (i = 0; i < 3; i++, row = (Row_6E8F14 *)((u8 *)row + 4)) {
        row->layer = make_6E8F14(0x40, Node_Init);
        Screen_AttachNode(row->layer, row->view);
    }
    PARK(void *, 0x5E0) = make_6E8F14(0x40, Node_Init);
    Screen_AttachNode(PARK(void *, 0x5E0), PARK(void *, 0x2DC));
    flags[0] = 0;
    flags[1] = 0;
    for (i = 0, partAt = 0, modelAt = 0; i < PARK(s32, 0x600); partAt += sizeof(Part_6E8F14), modelAt += 4, i++) {
        if (PARK(void *, 0x5F4) == 0 && PART_6E8F14.kind == 4) {
            PARK(void *, 0x5F4) = make_6E8F14(0x60, DepthClear_Init);
            Screen_AttachNode(PARK(void *, 0x5F4), PARK(void *, 0x5D8));
            DepthClear_CreateRenderState(PARK(void *, 0x5F4));
            if (gAtBat[0x375D8] != 2) {
                DepthClear_SetTop(PARK(void *, 0x5F4), 0.8f);
                DepthClear_SetBottom(PARK(void *, 0x5F4), 1.0f);
            }
        }
        model = make_6E8F14(0x110, ModelNode_Init);
        ModelNode_SetModel(model, FileData_LoadModel(PARK(s32, 0x7E0), PART_6E8F14.file));
        if (PART_6E8F14.flags & 0x400) {
            Screen_AttachNode(model, PARK(void *, 0x5D8));
            PART_6E8F14.flags |= 0x80;
        } else if (PART_6E8F14.kind == 2) {
            if (PARK(void *, 0x5E4) == 0) {
                PARK(void *, 0x5E4) = make_6E8F14(0x40, Node_Init);
                Screen_AttachNode(PARK(void *, 0x5E4), PARK(void *, 0x5DC));
            }
            Screen_AttachNode(model, PARK(void *, 0x5E4));
        } else {
            Screen_AttachNode(model, PARK(void *, 0x5DC));
        }
        ModelNode_GetModel(model);
        if (PART_6E8F14.flags & 0x800) {
            state = ModelNode_GetTextureSet(model);
            fn_8005F444(state, 0);
            fn_8005F454(state, -8.0f);
        }
        if (PART_6E8F14.kind == 5) {
            if (PARK(s32, 0x7A8) >= 2) {
                flag = make_6E8F14(0x150, SharedSkin_Init);
                Screen_AttachNode(flag, PARK(void *, 0x5DC));
                ModelNode_SetModel(flag, FileData_LoadModel(0x12, 0x40000FE0));
                SharedSkin_SetSource(flag, flags[PARK(s32, 0x7A8) % 2]);
            } else {
                flag = make_6E8F14(0x150, SkinModel_Init);
                Screen_AttachNode(flag, PARK(void *, 0x5DC));
                ModelNode_SetModel(flag, FileData_LoadModel(0x12, 0x40000FE0));
                flags[PARK(s32, 0x7A8)] = flag;
            }
            if (*(s32 *)(*(u8 **)(ModelNode_GetModel(model) + 0xC) + 8) != 0) {
                image = FlagPicture_Create();
                fn_1_702744(image, *(void **)(ModelNode_GetModel(model) + 0xC));
                ModelNode_SetTextureSet(flag, (s32)image);
                if (image != 0) {
                    ((Image_6E8F14 *)image)->release();
                }
            }
            if (model != 0) {
                delete (Model_6E8F14 *)model;
            }
            model = flag;
            PART_6E8F14.size[0] *= 5.139f;
            PART_6E8F14.size[1] *= 5.139f;
            arg0[0x7B4] = 1;
            PARK(s32, 0x7A8)++;
        }
        place_6E8F14(model, 0x40, PART_6E8F14.at);
        place_6E8F14(model, 0x50, PART_6E8F14.turn);
        place_6E8F14(model, 0x60, PART_6E8F14.size);
        Angle_WrapVec3((u8 *)model + 0x50);
        Node3D_SetChanged(model, 1);
        *(void **)(PARK(u8 *, 0x5F0) + modelAt) = model;
        if (PART_6E8F14.kind == 2) {
            PART_6E8F14.flags |= 0x20;
        }
        ((Park_6E8F14 *)self)->v94(model, (u8)PART_6E8F14.flags);
        ((Model_6E8F14 *)model)->show(1);
    }
}
#pragma function_align reset
#pragma dont_inline reset
#pragma cplusplus reset


void fn_1_6E962C(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}
#pragma cplusplus on
#pragma dont_inline off
#pragma function_align 4
extern "C" void StadiumMesh_Load(void *, s32, void *);
extern "C" void *Engine_GetGraphics(void);
extern "C" void fn_80044A08(void *, s32);
extern "C" void PlayCamera_LoadPaths(u8 *, s32);
extern "C" void PlayCamera_SetPlace(u8 *, s32, f32 *);
extern "C" void Stadium_BuildPieces(void *);
extern "C" void *Sky_Open(void *, s32, s32, s32, s32);
extern "C" void StadiumTree_Load(void *, s32, void *);
extern "C" void *Scene_Init(void *);
extern "C" void *GameRoot_GetWorldLayer(void);
extern "C" void Screen_AttachNode(void *, void *);
extern "C" void *Camera_Create(void *);
extern "C" void Camera_SetClearsDepth(void *, s32);
extern "C" void *LampGlare_Open(void *, s32, void *, s32, void *, s32);
extern "C" s32 Match_IsPracticeMode(void);
extern "C" f32 *Scene_GetCamera(void *, s32);
extern "C" void *Rain_Open(void *, void *, s32);
extern "C" void *DepthClear_Init(void *);
extern "C" void Stadium_CreateScoreboard(void *);
extern "C" void Stadium_CreateFlags(void *);
class VObj6E9640 {
public:
    virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C();
    virtual void v70(s32); virtual void v74(); virtual void v78(); virtual void v7C();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9C();
};
#define PARK(type, off) (*(type *)(arg0 + (off)))
typedef struct { s32 v[32]; } Words32_6E9640;
typedef struct { s32 v[24]; } Words24_6E9640;
typedef struct { s32 v[4]; } Words4_6E9640;
typedef struct { s32 v[3]; } Words3_6E9640;
typedef struct {
    /* 0x000 */ s32 kind;
    /* 0x004 */ u8 on;
    /* 0x005 */ u8 mode;
    u8 pad6[0xA];
    /* 0x010 */ Words32_6E9640 unk10;
    /* 0x090 */ Words32_6E9640 unk90;
    /* 0x110 */ Words24_6E9640 unk110;
    /* 0x170 */ f32 unk170;
    /* 0x174 */ Words4_6E9640 unk174;
    /* 0x184 */ Words4_6E9640 unk184;
    /* 0x194 */ Words4_6E9640 unk194;
    /* 0x1A4 */ Words4_6E9640 unk1A4;
    /* 0x1B4 */ Words3_6E9640 unk1B4;
    /* 0x1C0 */ Words4_6E9640 unk1C0;
    /* 0x1D0 */ Words3_6E9640 unk1D0;
} View_6E9640;
/* what each ball park has of its own */
typedef struct {
    f32 v[8];
    s32 first;
    s32 second;
    f32 behindHomeLimit; /* metres the play camera may go behind home (view +0x268, PlayCamera_LimitBehindHome) */
} ParkData_6E9640;

static inline void copyView_6E9640(View_6E9640 *to, View_6E9640 *from) {
    to->kind = from->kind;
    to->on = from->on;
    to->mode = from->mode;
    to->unk10 = from->unk10;
    to->unk90 = from->unk90;
    to->unk110 = from->unk110;
    to->unk170 = from->unk170;
    to->unk174 = from->unk174;
    to->unk184 = from->unk184;
    to->unk194 = from->unk194;
    to->unk1A4 = from->unk1A4;
    to->unk1B4 = from->unk1B4;
    to->unk1C0 = from->unk1C0;
    to->unk1D0 = from->unk1D0;
}

static inline void loadShades_6E9640(u8 *arg0) {
    s32 park = gStadium->idx - 1;
    u8 *night = (u8 *)FileData_GetAddress(0x12, 0x400003A8);
    PARK(u8 *, 0x6C0) = night;
    if (night != 0) {
        if (night[park] == 0) {
            PARK(void *, 0x6BC) = FileData_GetAddress(0x12, 0x40000360);
        } else {
            PARK(void *, 0x6BC) = FileData_GetAddress(0x12, 0x40000384);
        }
    }
}

static inline void loadDepths_6E9640(u8 *arg0) {
    s32 park = gStadium->idx - 1;
    f32 *depths = (f32 *)FileData_GetAddress(0x12, 0x400003E0);
    PARK(f32, 0x7CC) = depths[park * 3];
    PARK(f32, 0x7D0) = depths[park * 3 + 1];
    PARK(f32, 0x7D4) = depths[park * 3 + 2];
}

/* the files of the ball park are here: builds everything */
extern "C" void Stadium_Build(void *self) {
    u8 *arg0 = (u8 *)self;
    f32 high[4] __attribute__((aligned(16)));
    f32 low[4] __attribute__((aligned(16)));
    s32 park;
    ParkData_6E9640 *data;
    void *made;
    if (arg0[0x5D0] != 0) {
        PARK(void *, 0x838) = FileData_GetAddress(PARK(s32, 0x7E4), PARK(s32, 0x7E8));
        if (PARK(void *, 0x838) != 0) {
            StadiumMesh_Load(arg0 + 0x6D0, PARK(s32, 0x7E4), PARK(void *, 0x838));
        }
        PARK(s32, 0x5C4) = 7;
        return;
    }
    data = (ParkData_6E9640 *)FileData_GetAddress(0x12, 0x40000980);
    park = gStadium->idx - 1;
    if (park < 37) {
        PARK(f32, 0x7EC) = data[park].v[0];
        PARK(f32, 0x7F0) = data[park].v[1];
        PARK(f32, 0x7FC) = data[park].v[2];
        PARK(f32, 0x800) = data[park].v[3];
        PARK(f32, 0x7F4) = data[park].v[4];
        PARK(f32, 0x7F8) = data[park].v[5];
        PARK(f32, 0x804) = data[park].v[6];
        PARK(f32, 0x808) = data[park].v[7];
        PARK(s32, 0x6A4) = data[park].first;
        PARK(s32, 0x6A8) = data[park].second;
        PARK(f32, 0x2A8) = data[park].behindHomeLimit;
    }
    fn_80044A08(Engine_GetGraphics(), 0);
    PlayCamera_LoadPaths(arg0 + 0x40, 0x12);
    loadShades_6E9640(arg0);
    loadDepths_6E9640(arg0);
    Stadium_BuildPieces(arg0);
    if (PARK(void *, 0x838) != 0) {
        StadiumMesh_Load(arg0 + 0x6D0, PARK(s32, 0x7E4), PARK(void *, 0x838));
    }
    if (arg0[0x796] != 0) {
        PARK(void *, 0x698) = Sky_Open(arg0, PARK(s32, 0x2D4), PARK(s32, 0x2DC), PARK(s32, 0x5C0), -1);
    }
    low[0] = PARK(f32, 0x740);
    low[1] = PARK(f32, 0x744);
    low[2] = PARK(f32, 0x748);
    low[3] = PARK(f32, 0x74C);
    high[0] = PARK(f32, 0x750);
    high[1] = PARK(f32, 0x754);
    high[2] = PARK(f32, 0x758);
    high[3] = PARK(f32, 0x75C);
    low[1] = 200.0f;
    low[0] += 20.0f;
    low[2] += 20.0f;
    PlayCamera_SetPlace(arg0 + 0x40, 8, low);
    high[1] = 200.0f;
    high[0] -= 20.0f;
    high[2] += 20.0f;
    PlayCamera_SetPlace(arg0 + 0x40, 7, high);
    StadiumTree_Load(arg0 + 0x780, PARK(s32, 0x7E4), PARK(void *, 0x838));
    made = (void *)Memory_New(0x100);
    if (made != 0) {
        made = Scene_Init(made);
    }
    PARK(void *, 0x5E8) = made;
    Screen_AttachNode(PARK(void *, 0x5E8), GameRoot_GetWorldLayer());
    made = (void *)Memory_New(0x2C0);
    if (made != 0) {
        made = Camera_Create(made);
    }
    PARK(void *, 0x5EC) = made;
    Screen_AttachNode(PARK(void *, 0x5EC), PARK(void *, 0x5E8));
    Camera_SetClearsDepth(PARK(void *, 0x5EC), 0);
    if (*(s32 *)(PARK(u8 *, 0x838) + 0x20) != 0) {
        PARK(void *, 0x69C) = LampGlare_Open(arg0, PARK(s32, 0x7E4), PARK(void *, 0x5DC), *(s32 *)(PARK(u8 *, 0x838) + 0x20), PARK(void *, 0x5E8), -1);
        copyView_6E9640((View_6E9640 *)(PARK(u8 *, 0x69C) + 0x40), (View_6E9640 *)(arg0 + 0x3E0));
        *(void **)(PARK(u8 *, 0x69C) + 0x3C) = Scene_GetCamera(PARK(void *, 0x2DC), 0);
    }
    Stadium_CreateScoreboard(arg0);
    ((VObj6E9640 *)self)->v98();
    if (Match_IsPracticeMode() == 0) {
        ((VObj6E9640 *)self)->v9C();
    } else {
        Stadium_SetCrowdLevel(arg0, 2);
    }
    if (arg0[0x797] != 0) {
        PARK(void *, 0x6AC) = Rain_Open(arg0, PARK(void *, 0x5E8), -1);
    }
    if (PARK(s32, 0x7A8) > 0) {
        arg0[0x795] = 1;
    }
    ((VObj6E9640 *)self)->v70(1);
    Stadium_CreateFlags(arg0);
    if (PARK(void *, 0x5F4) == 0) {
        made = (void *)Memory_New(0x60);
        if (made != 0) {
            made = DepthClear_Init(made);
        }
        PARK(void *, 0x5F4) = made;
        Screen_AttachNode(PARK(void *, 0x5F4), PARK(void *, 0x5D8));
        if (gAtBat[0x375D8] != 2) {
            DepthClear_SetTop(PARK(void *, 0x5F4), 0.8f);
            DepthClear_SetBottom(PARK(void *, 0x5F4), 1.0f);
        }
    }
    PARK(s32, 0x5C4) = 6;
}
#pragma function_align reset
#pragma dont_inline reset
#pragma cplusplus reset
extern void Node3D_SetIgnoreParent(void *, s32);
extern void Node_SetDrawPass(void *, s32);
extern void *RenderState_Create(void);
extern void RenderState_SetLighting(void *, s32);
extern void RenderState_SetBlend(void *, s32);
extern void fn_80019FE8(void *, s32);
extern void RenderState_SetBlendMode(void *, s32);
extern void RenderState_SetAlphaTest(void *, s32);
extern void RenderState_SetAlphaCompare(void *, s32);
extern void RenderState_SetAlphaReference(void *, f32);
extern void RenderState_SetDepthWrite(void *, s32);
extern void RenderState_SetCulling(void *, s32);
extern void RenderState_SetDepthCompare(void *, s32);
#define SKIN_6E9C18(i) ((*(Skin_6E7ECC **)(arg0 + 0x5F8))[i])
/* gives a part of the model its way of drawing: shared with the others of the same flags */
void Stadium_SetPieceDrawMode(u8 *arg0, void *model, u32 flags) {
    s32 found;
    void *mode;
    s32 i;
    if (model == 0) {
        return;
    }
    Node3D_SetIgnoreParent(model, 1);
    Node3D_SetChanged(model, 1);
    Node_SetDrawPass(model, 5);
    found = -1;
    for (i = 0; i < *(s32 *)(arg0 + 0x600); i++) {
        if (SKIN_6E9C18(i).texture == 0) {
            SKIN_6E9C18(i).texture = RenderState_Create();
            found = i;
            SKIN_6E9C18(i).id = flags;
            SKIN_6E9C18(i).uses++;
            break;
        }
        if (flags == SKIN_6E9C18(i).id) {
            ModelNode_SetRenderState(model, SKIN_6E9C18(i).texture);
            SKIN_6E9C18(i).uses++;
            return;
        }
    }
    if (found >= *(s32 *)(arg0 + 0x600) || (mode = SKIN_6E9C18(found).texture) == 0) {
        return;
    }
    if (flags & 0x80) {
        fn_8001A004((s32)mode, 1);
    } else {
        fn_8001A004((s32)mode, 0);
    }
    if (flags & 0x20) {
        RenderState_SetLighting(mode, 0);
    } else {
        RenderState_SetLighting(mode, 1);
    }
    if (flags & 8) {
        RenderState_SetBlend(mode, 1);
        fn_80019FE8(mode, 0);
        RenderState_SetBlendMode(mode, 1);
        RenderState_SetAlphaTest(mode, 1);
        RenderState_SetAlphaCompare(mode, 4);
        RenderState_SetAlphaReference(mode, 0.0f);
    } else if (flags & 4) {
        RenderState_SetBlend(mode, 1);
        fn_80019FE8(mode, 0);
        RenderState_SetBlendMode(mode, 0);
        RenderState_SetAlphaTest(mode, 1);
        RenderState_SetAlphaCompare(mode, 4);
        RenderState_SetAlphaReference(mode, 0.0f);
    } else {
        RenderState_SetBlend(mode, 0);
        RenderState_SetAlphaTest(mode, 1);
        RenderState_SetAlphaCompare(mode, 4);
        RenderState_SetAlphaReference(mode, 0.5f);
        if (flags & 0x40) {
            fn_80019FE8(mode, 1);
        }
    }
    if (flags & 2) {
        RenderState_SetDepthWrite(mode, 0);
    } else {
        RenderState_SetDepthWrite(mode, 1);
    }
    if (flags & 0x10) {
        RenderState_SetCulling(mode, 1);
    } else {
        RenderState_SetCulling(mode, 0);
    }
    if (flags & 1) {
        RenderState_SetDepthCompare(mode, 3);
    } else {
        RenderState_SetDepthCompare(mode, 1);
    }
    ModelNode_SetRenderState(model, mode);
}
#pragma cplusplus on
#pragma dont_inline off
#pragma function_align 4
#pragma legacy_struct_alignment on
extern "C" u8 *StadiumBoard_Open(void);
extern "C" void StadiumBoard_DrawRuns(void *, s32, s32);
extern "C" void StadiumBoard_DrawHits(void *, s32, s32);
extern "C" void StadiumBoard_DrawErrors(void *, s32, s32);
extern "C" void StadiumBoard_DrawCount(void *, s32, s32, s32);
extern "C" s32 Match_IsHomeRunMode(void);
extern "C" s32 Match_IsSeasonMode(void);
extern "C" void StadiumBoard_DrawTeamNames(void *, void *, void *, s32, s32);
extern "C" void StadiumBoard_Clear(void *);
extern "C" void *Team_GetAbbreviation(u8);
extern "C" void StadiumBoard_SetFigureColour(void *, s32, s32);
extern "C" void StadiumBoard_SetNameColour(void *, s32, s32);
extern "C" void StadiumBoard_AttachPiece(void *, void *);
extern "C" void StadiumBoard_DrawInningNumbers(void *, u8);
extern "C" void *FileData_LoadTexture(s32, u32);
typedef struct { u16 a, b; } NoLogo_6E9F00;
class VObj6E9F00 {
public:
    virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C();
    virtual void v60(); virtual void v64(s32, s32);
};
#define BOARD(type, off) (*(type *)(arg0 + (off)))
#define SCREEN BOARD(u8 *, 0x6A0)
#define KIND_6E9F00(i) ((*(u8 (**)[0x54])(arg0 + 0x6B4))[i][0x52])
#define SLOT_6E9F00(off) (BOARD(u8 *, 0x604) + BOARD(s32, off) * 16)

/* the logo of a team: its own if it has one (made is 1), or the one of its number */
static inline void *findLogo_6E9F00(u8 *team, s32 *made) {
    void *logo;
    if (Match_IsSeasonMode() != 0) {
        logo = *(void **)(team + 0x894);
        if (logo != 0 && (((u8 *)logo)[0x1B] & 1)) {
            *made = 1;
        } else {
            logo = Team_GetAbbreviation(team[1]);
            *made = 0;
        }
    } else if (team[0] >= 0x21 && team[0] <= 0x40) {
        logo = *(void **)(team + 0x894);
        if (((u8 *)logo)[0x1B] & 1) {
            *made = 1;
        } else {
            logo = Team_GetAbbreviation(team[1]);
            *made = 0;
        }
    } else if (team[0] >= 0x41 && team[0] <= 0x42) {
        logo = *(void **)(team + 0x894);
        *made = 1;
    } else {
        logo = Team_GetAbbreviation(team[1]);
        *made = 0;
    }
    return logo;
}

/* the scoreboard's screen */
extern "C" void Stadium_CreateScoreboard(void *self) {
    u8 *arg0 = (u8 *)self;
    s32 found;
    s32 i;
    s32 total;
    if (arg0 + 0x608 == 0 || BOARD(s32, 0x60C) < 0) {
        return;
    }
    if (BOARD(s32, 0x604) == 0) {
        return;
    }
    found = 0;
    for (i = 0; i < BOARD(s32, 0x600); i++) {
        if (KIND_6E9F00(i) == 1) {
            found = 1;
            break;
        }
    }
    if (found == 0) {
        return;
    }
    SCREEN = StadiumBoard_Open();
    StadiumBoard_DrawRuns(SCREEN, 0, 0);
    StadiumBoard_DrawRuns(SCREEN, 1, 0);
    StadiumBoard_DrawHits(SCREEN, 0, 0);
    StadiumBoard_DrawHits(SCREEN, 1, 0);
    StadiumBoard_DrawErrors(SCREEN, 0, 0);
    StadiumBoard_DrawErrors(SCREEN, 1, 0);
    StadiumBoard_DrawCount(SCREEN, 0, 0, 0);
    NoLogo_6E9F00 none = { 0, 0xFFFF };
    if (Match_IsHomeRunMode() != 0 || gGameState[0xD] == 3) {
        StadiumBoard_DrawTeamNames(SCREEN, &none, &none, 0, 0);
        StadiumBoard_Clear(SCREEN);
    } else {
        u8 *away;
        u8 *home;
        s32 homeMade;
        s32 awayMade;
        if (*(u16 *)(gGameState + 4) == 0) {
            away = gMatch + 0xF74;
            home = gMatch + 0x6D8;
        } else {
            away = gMatch + 0x6D8;
            home = gMatch + 0xF74;
        }
        void *homeLogo = findLogo_6E9F00(home, &homeMade);
        void *awayLogo = findLogo_6E9F00(away, &awayMade);
        StadiumBoard_DrawTeamNames(SCREEN, homeLogo, awayLogo, homeMade, awayMade);
    }
    StadiumBoard_SetFigureColour(SCREEN, 1, BOARD(s32, 0x6A4));
    StadiumBoard_SetNameColour(SCREEN, 1, BOARD(s32, 0x6A4));
    StadiumBoard_SetFigureColour(SCREEN, 2, BOARD(s32, 0x6A8));
    StadiumBoard_SetNameColour(SCREEN, 2, BOARD(s32, 0x6A8));
    *(void **)SLOT_6E9F00(0x610) = FileData_LoadTexture(BOARD(s32, 0x7E0), *(u32 *)SLOT_6E9F00(0x610));
    *(u8 **)(SCREEN + 4) = SLOT_6E9F00(0x610);
    *(void **)SLOT_6E9F00(0x614) = FileData_LoadTexture(BOARD(s32, 0x7E0), *(u32 *)SLOT_6E9F00(0x614));
    *(u8 **)(SCREEN + 8) = SLOT_6E9F00(0x614);
    *(void **)SLOT_6E9F00(0x60C) = FileData_LoadTexture(BOARD(s32, 0x7E0), *(u32 *)SLOT_6E9F00(0x60C));
    *(u8 **)SCREEN = SLOT_6E9F00(0x60C);
    for (s32 i = 0; i < BOARD(s32, 0x600); i++) {
        if (KIND_6E9F00(i) == 1) {
            StadiumBoard_AttachPiece(SCREEN, BOARD(void **, 0x5F0)[i]);
        }
    }
    StadiumBoard_DrawInningNumbers(SCREEN, gMatch[0]);
    ((VObj6E9F00 *)self)->v64(1, 0);
}
#pragma legacy_struct_alignment reset
#pragma function_align reset
#pragma dont_inline reset
#pragma cplusplus reset
extern s32 Layout_GetWidth(void);
extern s32 Layout_GetHeight(void);
#pragma fp_contract off
/* the piece of the screen the reflection is taken from */
static inline void frame_6EA38C(u8 *arg0) {
    *(s32 *)(arg0 + 0x80C) = 0.5f * Layout_GetWidth() - 64.0f;
    *(s32 *)(arg0 + 0x810) = 0.5f * Layout_GetHeight() - 32.0f;
    *(s32 *)(arg0 + 0x814) = 128.0f + *(s32 *)(arg0 + 0x80C);
    *(s32 *)(arg0 + 0x818) = 64.0f + *(s32 *)(arg0 + 0x810);
}

/* Chooses which part of the picture the video board shows. */
void Stadium_AimVideoBoard(u8 *arg0, s32 kind) {
    frame_6EA38C(arg0);
    if (kind == 2) {
        *(s32 *)(arg0 + 0x810) += 30;
        *(s32 *)(arg0 + 0x818) += 30;
        if (gMatch[0x18] != 0) {
            *(s32 *)(arg0 + 0x80C) += 4;
            *(s32 *)(arg0 + 0x814) += 4;
        } else {
            *(s32 *)(arg0 + 0x80C) -= 4;
            *(s32 *)(arg0 + 0x814) -= 4;
        }
    }
}
#pragma fp_contract reset
extern void *FileData_LoadTexture(s32, u32);
extern s32 TextureSet_Create(void);
extern void CaptureTexture_SetSource(void *, s32 *);
extern void CaptureTexture_SetSize(void *, s32, s32);
extern void CaptureTexture_SetTarget(void *, void *);
extern void TextureSet_AddHook(s32, void *);
extern void ModelNode_SetTextureSet(void *, s32);
#pragma fp_contract off
#pragma dont_inline off
/* Makes the video board of the stadium show the picture of the match. */
void Stadium_CreateVideoBoard(u8 *arg0) {
    s32 frame[4];
    f32 grey[4] __attribute__((aligned(16)));
    void *image;
    s32 i;
    if (*(u8 **)(arg0 + 0x604) != 0 && (arg0 + 0x608 == 0 || *(s32 *)(arg0 + 0x618) >= 0)) {
        image = FileData_LoadTexture(*(s32 *)(arg0 + 0x7E0), *(u32 *)(*(u8 **)(arg0 + 0x604) + *(s32 *)(arg0 + 0x618) * 16));
    } else {
        return;
    }
    frame_6EA38C(arg0);
    for (i = 0; i < *(s32 *)(arg0 + 0x600); i++) {
        if ((*(u8 (**)[0x54])(arg0 + 0x6B4))[i][0x52] == 2) {
            if (*(s32 *)(arg0 + 0x694) == 0) {
                *(s32 *)(arg0 + 0x694) = TextureSet_Create();
                frame[0] = *(s32 *)(arg0 + 0x80C);
                frame[1] = *(s32 *)(arg0 + 0x810);
                frame[2] = *(s32 *)(arg0 + 0x814);
                frame[3] = *(s32 *)(arg0 + 0x818);
                CaptureTexture_SetSource(arg0 + 0x62C, frame);
                CaptureTexture_SetSize(arg0 + 0x62C, 0x80, 0x40);
                CaptureTexture_SetTarget(arg0 + 0x62C, image);
                TextureSet_AddHook(*(s32 *)(arg0 + 0x694), arg0 + 0x62C);
            }
            grey[0] = 0.5019608f;
            grey[1] = 0.5019608f;
            grey[2] = 0.5019608f;
            grey[3] = 1.0f;
            Node_SetColor((*(void ***)(arg0 + 0x5F0))[i], grey);
            ModelNode_SetTextureSet((*(void ***)(arg0 + 0x5F0))[i], *(s32 *)(arg0 + 0x694));
        }
    }
}
#pragma dont_inline reset
#pragma fp_contract reset
s32 Crowd_Open(s32, s32, s32, s32);
extern void Vec4_SetFromVec3(f32 *, f32 *, f32);
extern void Vec_Add(f32 *, f32 *, f32 *);
extern void Vec_Divide(f32 *, f32 *, f32);
extern void Crowd_AddPiece(void *, void *, u8);
#pragma dont_inline off
typedef struct {
    u8 pad0[0x28];
    /* 0x28 */ f32 low[3];
    /* 0x34 */ f32 high[3];
    u8 pad40[0x50 - 0x40];
    /* 0x50 */ u16 flags;
    /* 0x52 */ u8 kind;
    /* 0x53 */ u8 slot;
} Part_6EA750;
#define PART_6EA750 (*(Part_6EA750 *)(*(u8 **)(arg0 + 0x6B4) + partAt))
#define IS_BOARD_6EA750(kind) ((u32)((kind) - 0x15) <= 2 || (u32)((kind) - 0xB) <= 5)

#pragma function_align 4
/* Makes the crowd of the stadium from its pieces and its four pictures. */
void Stadium_CreateCrowd(u8 *arg0) {
    f32 low[4] __attribute__((aligned(16)));
    f32 high[4] __attribute__((aligned(16)));
    f32 middle[4] __attribute__((aligned(16)));
    f32 sum[4] __attribute__((aligned(16)));
    s32 partAt;
    s32 modelAt;
    s32 i;
    s32 count;
    s32 total;
    s32 boardAt;
    u8 now;
    u8 kind;
    total = *(s32 *)(arg0 + 0x600);
    for (count = 0, i = 0, boardAt = 0; i < total; i++, boardAt += 0x54) {
        now = (*(Part_6EA750 *)(*(u8 **)(arg0 + 0x6B4) + boardAt)).kind;
        if (IS_BOARD_6EA750(now)) {
            count++;
        }
    }
    if (count == 0) {
        return;
    }
    *(s32 *)(arg0 + 0x6B0) = Crowd_Open((s32)arg0, count, gMatch[0xD], -1);
    if (*(s32 *)(arg0 + 0x620) >= 0) {
        *(void **)(*(u8 **)(arg0 + 0x6B0) + 0x50) = FileData_LoadTexture(*(s32 *)(arg0 + 0x7E0), *(u32 *)(*(u8 **)(arg0 + 0x604) + *(s32 *)(arg0 + 0x620) * 16));
    }
    if (*(s32 *)(arg0 + 0x628) >= 0) {
        *(void **)(*(u8 **)(arg0 + 0x6B0) + 0x58) = FileData_LoadTexture(*(s32 *)(arg0 + 0x7E0), *(u32 *)(*(u8 **)(arg0 + 0x604) + *(s32 *)(arg0 + 0x628) * 16));
    }
    if (*(s32 *)(arg0 + 0x61C) >= 0) {
        *(void **)(*(u8 **)(arg0 + 0x6B0) + 0x54) = FileData_LoadTexture(*(s32 *)(arg0 + 0x7E0), *(u32 *)(*(u8 **)(arg0 + 0x604) + *(s32 *)(arg0 + 0x61C) * 16));
    }
    if (*(s32 *)(arg0 + 0x624) >= 0) {
        *(void **)(*(u8 **)(arg0 + 0x6B0) + 0x5C) = FileData_LoadTexture(*(s32 *)(arg0 + 0x7E0), *(u32 *)(*(u8 **)(arg0 + 0x604) + *(s32 *)(arg0 + 0x624) * 16));
    }
    for (i = 0, partAt = 0, modelAt = 0; i < *(s32 *)(arg0 + 0x600); partAt += 0x54, modelAt += 4, i++) {
        Vec4_SetFromVec3(low, PART_6EA750.low, 1.0f);
        Vec4_SetFromVec3(high, PART_6EA750.high, 1.0f);
        kind = PART_6EA750.kind;
        Vec_Add(sum, low, high);
        Vec_Divide(middle, sum, 2.0f);
        if (IS_BOARD_6EA750(kind)) {
            Crowd_AddPiece(*(void **)(arg0 + 0x6B0), *(void **)(*(u8 **)(arg0 + 0x5F0) + modelAt), kind);
        }
    }
}
#pragma dont_inline reset







/* Lists the flags of the stadium and starts each one at a different moment. */
void Stadium_CreateFlags(void *arg0) {
    extern s32 Motion_GetLength(s32);
    extern s32 rand(void);
    s32 i;
    u8 n;
    s32 j;

    if (M2C_FIELD(arg0, s32 *, 0x7A8) > 0) {
        M2C_FIELD(arg0, f32 **, 0x7A0) = Memory_NewArray(M2C_FIELD(arg0, s32 *, 0x7A8) * 4);
        M2C_FIELD(arg0, u8 **, 0x79C) = Memory_NewArray(M2C_FIELD(arg0, s32 *, 0x7A8));
        Motion_GetLength(M2C_FIELD(arg0, s32 *, 0x7B0));
        for (i = 0; i < M2C_FIELD(arg0, s32 *, 0x7A8); i++) {
            M2C_FIELD(arg0, f32 **, 0x7A0)[i] = rand() % M2C_FIELD(arg0, s32 *, 0x7A8);
        }
        n = 0;
        for (j = 0; j < M2C_FIELD(arg0, s32 *, 0x600); j++) {
            if ((M2C_FIELD(arg0, u8 **, 0x6B4) + j * 0x54)[0x52] == 5) {
                M2C_FIELD(arg0, u8 **, 0x79C)[n++] = j;
            }
        }
    }
}
#pragma cplusplus on
#pragma dont_inline off
#pragma fp_contract off
extern "C" f32 Node_GetAlpha(void *);
extern "C" void Node_AddAlpha(void *, f32);
extern "C" void *ModelNode_GetRenderState(void *);
extern "C" void ModelNode_SetRenderState(void *, void *);
extern "C" void Node_SetAlpha(void *, f32);
#define WALL(type, off) (*(type *)(arg0 + (off)))
typedef struct {
    void *mode;
    u32 flags;
    s32 uses;
} Skin_6EAA74;
typedef struct {
    u8 pad0[0x50];
    u16 flags;
    u8 kind;
    u8 slot;
} Part_6EAA74;
static inline void *findSkin_6EAA74(u8 *arg0, u32 flags) {
    s32 i;
    for (i = 0; i < WALL(s32, 0x600); i++) {
        if (flags == WALL(Skin_6EAA74 *, 0x5F8)[i].flags) {
            return WALL(Skin_6EAA74 *, 0x5F8)[i].mode;
        }
    }
    return 0;
}

static inline void putSkin_6EAA74(u8 *arg0, void *model, u16 flags) {
    if (ModelNode_GetRenderState(model) != findSkin_6EAA74(arg0, (u8)flags)) {
        ModelNode_SetRenderState(model, findSkin_6EAA74(arg0, (u8)flags));
    }
}

/* fades a wall that is in front of the play, or brings it back */
extern "C" void Stadium_FadeWall(void *self, s32 which) {
    u8 *arg0 = (u8 *)self;
    void *model = WALL(void **, 0x5F0)[which];
    u16 flags = WALL(Part_6EAA74 *, 0x6B4)[which].flags;
    u8 kind = WALL(Part_6EAA74 *, 0x6B4)[which].kind;
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    a[0] = a[1] = a[2] = 0.0f;
    a[3] = 1.0f;
    b[0] = b[1] = b[2] = 0.0f;
    b[3] = 1.0f;
    if (kind == 0x11) {
        if (WALL(s32, 0x7C0) < 0 && WALL(void *, 0x5FC) != 0 && ModelNode_GetRenderState(model) != WALL(void *, 0x5FC)) {
            ModelNode_SetRenderState(model, WALL(void *, 0x5FC));
        } else if (WALL(s32, 0x7C0) == 0) {
            putSkin_6EAA74(arg0, model, flags);
            Node_SetAlpha(model, 1.0f);
        }
        if (WALL(s32, 0x7C0) < 0) {
            if (Node_GetAlpha(model) > 0.3f) {
                Node_AddAlpha(model, -0.04f);
            }
        } else if (WALL(s32, 0x7C0) > 0) {
            if (Node_GetAlpha(model) < 0.45f) {
                Node_AddAlpha(model, 0.015f);
            } else {
                Node_SetAlpha(model, 1.0f);
                putSkin_6EAA74(arg0, model, flags);
            }
        }
    } else if (kind == 0x12) {
        if (WALL(s32, 0x7C8) == -1 && WALL(void *, 0x5FC) != 0) {
            ModelNode_SetRenderState(model, WALL(void *, 0x5FC));
        } else if (WALL(s32, 0x7C8) == 0) {
            putSkin_6EAA74(arg0, model, flags);
            Node_SetAlpha(model, 1.0f);
        }
        if (WALL(s32, 0x7C8) < 0) {
            if (Node_GetAlpha(model) > 0.1f) {
                Node_AddAlpha(model, -0.05f);
            }
        } else if (WALL(s32, 0x7C8) > 0) {
            if (Node_GetAlpha(model) < 0.6f) {
                Node_AddAlpha(model, 0.05f);
            } else {
                Node_SetAlpha(model, 1.0f);
                putSkin_6EAA74(arg0, model, flags);
            }
        }
    } else {
        if (WALL(s32, 0x7C4) == -1 && WALL(void *, 0x5FC) != 0) {
            if (ModelNode_GetRenderState(model) != WALL(void *, 0x5FC)) {
                ModelNode_SetRenderState(model, WALL(void *, 0x5FC));
            }
            Node_SetAlpha(model, 0.55f);
        } else if (WALL(s32, 0x7C4) == 0) {
            Node_SetAlpha(model, 1.0f);
        }
        if (WALL(s32, 0x7C4) < 0) {
            if (Node_GetAlpha(model) > 0.0f) {
                Node_AddAlpha(model, -0.05f);
            }
        } else if (WALL(s32, 0x7C4) > 0) {
            if (Node_GetAlpha(model) < 0.55f) {
                Node_AddAlpha(model, 0.05f);
            } else {
                Node_SetAlpha(model, 1.0f);
                putSkin_6EAA74(arg0, model, flags);
            }
        }
    }
}
#pragma fp_contract reset
#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
class Vec4_6EB050 {
public:
    f32 x, y, z, w;
};
extern "C" f32 *Scene_GetCamera(void *, s32);
extern "C" u32 StadiumMesh_FindCoveringWalls(void *, void *, Vec4_6EB050 *, Vec4_6EB050);
#define HIDE_A (*(s32 *)(arg0 + 0x7C0))
#define HIDE_B (*(s32 *)(arg0 + 0x7C4))
#define HIDE_C (*(s32 *)(arg0 + 0x7C8))
/* counts how many frames each wall has been between the camera and the play: below zero hidden, above zero coming back */
extern "C" u32 Stadium_UpdateWallFading(void *self, void *eye) {
    u8 *arg0 = (u8 *)self;
    Vec4_6EB050 from __attribute__((aligned(16)));
    Vec4_6EB050 to __attribute__((aligned(16)));
    f32 *place;
    u32 hit;
    u32 walls;
    from.x = *(f32 *)(arg0 + 0x280);
    from.y = *(f32 *)(arg0 + 0x284);
    from.z = *(f32 *)(arg0 + 0x288);
    from.w = *(f32 *)(arg0 + 0x28C);
    place = Scene_GetCamera(*(void **)(arg0 + 0x2DC), 0);
    to.x = place[16];
    to.y = place[17];
    to.z = place[18];
    to.w = place[19];
    hit = 0;
    if (arg0[0x7B5] != 0) {
        hit = StadiumMesh_FindCoveringWalls(arg0 + 0x6D0, eye, &to, from);
        if (hit == 0) {
            from.z += 5.0f;
            if (from.x > 0.0f) {
                from.x += 5.0f;
            } else {
                from.x -= 5.0f;
            }
            to.y -= 10.0f;
            hit = StadiumMesh_FindCoveringWalls(arg0 + 0x6D0, eye, &to, from);
        }
        if (hit & 0x8000) {
            HIDE_C--;
            if (HIDE_C < -30) {
                HIDE_C = -30;
            }
        } else {
            if (HIDE_C < 0) {
                HIDE_C--;
                if (HIDE_C < -30) {
                    HIDE_C = 1;
                }
            }
            if (HIDE_C > 0) {
                HIDE_C++;
                if (HIDE_C > 30) {
                    HIDE_C = 0;
                }
            }
        }
        walls = hit & ~0x8000;
        if (walls != 0) {
            if (walls & 0x200) {
                if (HIDE_A > 0) {
                    HIDE_A = 0;
                }
                if (HIDE_B > 0) {
                    HIDE_B = 0;
                }
                HIDE_A--;
                HIDE_B--;
                if (HIDE_A < -60) {
                    HIDE_A = -60;
                }
                if (HIDE_B < -60) {
                    HIDE_B = -60;
                }
            } else if (!(walls & 0x8000)) {
                if (HIDE_A > 0) {
                    HIDE_A = 0;
                }
                if (HIDE_B < 0) {
                    HIDE_B--;
                    if (HIDE_B < -60) {
                        HIDE_B = 1;
                    }
                }
                HIDE_A--;
                if (HIDE_A < -60) {
                    HIDE_A = -60;
                }
                if (HIDE_B > 0) {
                    HIDE_B++;
                    if (HIDE_B == 60) {
                        HIDE_B = 0;
                    }
                }
            }
        } else {
            if (HIDE_A < 0) {
                HIDE_A--;
                if (HIDE_A < -60) {
                    HIDE_A = -60;
                }
            }
            if (HIDE_B < 0) {
                HIDE_B--;
                if (HIDE_B < -60) {
                    HIDE_B = -60;
                }
            }
            if (HIDE_A == -60 && HIDE_B == -60) {
                HIDE_A = 1;
                HIDE_B = 1;
            } else if (HIDE_A == -60 && HIDE_B >= 0) {
                HIDE_A = 1;
            }
            if (HIDE_A > 0) {
                HIDE_A++;
                if (HIDE_A > 60) {
                    HIDE_A = 60;
                }
            }
            if (HIDE_B > 0) {
                HIDE_B++;
                if (HIDE_B > 60) {
                    HIDE_B = 60;
                }
            }
            if ((HIDE_A == 60 && HIDE_B == 60) || (HIDE_A == 60 && HIDE_B == 0)) {
                HIDE_A = 0;
                HIDE_B = 0;
            }
        }
    }
    return hit;
}
#pragma cplusplus reset
#pragma cplusplus on
class VObj6EB440 { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); };
extern "C" void fn_1_7557C8(void *, u8);
extern "C" s8 *StadiumTree_FindVisible(void *, void *);
extern "C" u32 Stadium_UpdateWallFading(void *, void *);
extern "C" void Stadium_FadeWall(void *, s32);
extern "C" s32 fn_1_755CA0(void *, f32 *, f32);
extern "C" void Vec4_SetFromVec3(f32 *, f32 *, f32);
/* shows only the parts of the model that the camera can see */
extern "C" void Stadium_HideUnseenParts(void *self) {
    u8 *arg0 = (u8 *)self;
    f32 eye[4] __attribute__((aligned(16)));
    f32 centre[4] __attribute__((aligned(16)));
    s8 *wanted;
    u8 *part;
    s32 i;
    s32 shown;
    if (arg0[0x798] == 0) {
        return;
    }
    fn_1_7557C8(arg0 + 0x3E0, arg0[0x7B5]);
    wanted = StadiumTree_FindVisible(arg0 + 0x780, arg0 + 0x3E0);
    eye[0] = eye[1] = eye[2] = 0.0f;
    eye[3] = 1.0f;
    Stadium_UpdateWallFading(arg0, eye);
    part = *(u8 **)(arg0 + 0x6B4);
    for (i = 0; i < *(s32 *)(arg0 + 0x600); part += 0x54, i++, wanted++) {
        shown = 0;
        if (*wanted > 0 && (*(u8 **)(arg0 + 0x6B8))[i] != 0) {
            Vec4_SetFromVec3(centre, (f32 *)(part + 0x40), 1.0f);
            if (arg0[0x7B5] != 0 && !(*(u16 *)(part + 0x50) & 0x400) && eye[2] < centre[2]) {
                Stadium_FadeWall(arg0, i);
            }
            if (fn_1_755CA0(arg0 + 0x3E0, centre, *(f32 *)(part + 0x4C)) != 0) {
                shown = 1;
            }
        }
        (*(VObj6EB440 ***)(arg0 + 0x5F0))[i]->v10(shown);
    }
    if (*(void **)(arg0 + 0x698) != 0) {
        if (arg0[0x7B5] != 0 && *(s8 *)(gField + 9) == 0) {
            Sky_Show(*(void **)(arg0 + 0x698), 0);
        } else {
            Sky_Show(*(void **)(arg0 + 0x698), 1);
        }
    }
    if (*(u8 **)(arg0 + 0x79C) != 0) {
        (*(VObj6EB440 ***)(arg0 + 0x5F0))[(*(u8 **)(arg0 + 0x79C))[0]]->v10(1);
        (*(VObj6EB440 ***)(arg0 + 0x5F0))[(*(u8 **)(arg0 + 0x79C))[1]]->v10(1);
    }
}
#pragma cplusplus reset




#pragma use_lmw_stmw on
/* Sets how sharp the turf looks. */
void Stadium_SetTurfDetail(void *arg0, f32 arg1) {
    s32 off;
    s32 off2;
    s32 i;
    i = 0;
    off = 0;
    off2 = 0;
    for (; i < *(s32 *)((u8 *)arg0 + 0x600); i++) {
        u8 *e = *(u8 **)((u8 *)arg0 + 0x6B4) + off;
        if ((*(u16 *)(e + 0x50) & 0x800) && *(u8 *)(e + 0x52) == 0x19) {
            void *obj = ModelNode_GetTextureSet(*(void **)(*(u8 **)((u8 *)arg0 + 0x5F0) + off2));
            fn_8005F444(obj, 0);
            fn_8005F454(obj, -arg1);
        }
        off += 0x54;
        off2 += 4;
    }
}
#pragma use_lmw_stmw reset
extern void Sky_SetAtBatView(void *, s32);

/* Shows what is around the stadium, for the cameras that can see it. */
void Stadium_ShowOutside(void *arg0) {
    s32 off;
    s32 i;
    void *p;
    for (i = 0, off = 0; i < M2C_FIELD(arg0, s32 *, 0x600); off += 0x54, i++) {
        u8 *entry = M2C_FIELD(arg0, u8 **, 0x6B4) + off;
        u8 kind = entry[0x52];
        if (*(u16 *)(entry + 0x50) & 0x8000) {
            M2C_FIELD(arg0, u8 **, 0x6B8)[i] = 1;
        }
        if (kind == 6) {
            M2C_FIELD(arg0, u8 **, 0x6B8)[i] = M2C_FIELD(arg0, u8 *, 0x7DA);
        } else if (kind == 8) {
            M2C_FIELD(arg0, u8 **, 0x6B8)[i] = M2C_FIELD(arg0, u8 *, 0x7DB);
        } else if (kind == 9) {
            M2C_FIELD(arg0, u8 **, 0x6B8)[i] = M2C_FIELD(arg0, u8 *, 0x7D8);
        } else if (kind == 10) {
            M2C_FIELD(arg0, u8 **, 0x6B8)[i] = M2C_FIELD(arg0, u8 *, 0x7D9);
        }
    }
    p = M2C_FIELD(arg0, void **, 0x698);
    if (p != NULL) {
        Sky_SetAtBatView(p, 0);
    }
}


/* Tells whether the home team is at bat, also in a replay. */
s32 Stadium_IsHomeTeamBatting(void) {
    if (gReplay != NULL && M2C_FIELD(gReplay, s32 *, 0x138) == 2) {
        return Replay_IsBottomHalf();
    }
    return gMatch[2] != 0;
}

void *fn_1_6EB7CC(void *arg0, s32 arg1) {
    return Stadium_Destroy((u8 *)arg0 - 0x40, arg1);
}

/* Creates Fenway Park (Boston) when that stadium is chosen. */
s32 FenwayPark_Open(s32 arg0, s32 arg1, s32 arg2) {
    s32 result = Memory_New(0x870);
    if (result != 0) {
        Stadium_Create((void *)result, arg1);
        M2C_FIELD((void *)result, u32 *, 0) = (u32)((u8 *)lbl_1_data_164DC0);
        M2C_FIELD((void *)result, u32 *, 0x40) = (u32)((u8 *)lbl_1_data_164DC0) + 0x1C;
        M2C_FIELD((void *)result, u8 *, 0x860) = 0;
    }
    if (result != 0) Task_Start(result, arg0, arg2);
    return result;
}

#pragma scheduling off
#pragma scheduling reset
#pragma function_align 4
/* Prepares Fenway Park (Boston) once its files are loaded and finds the lamps of the scoreboard on the left wall. */
void FenwayPark_Build(void *self) {
    u8 *arg0 = (u8 *)self;
    s32 i;
    ((void (*)(void *))Stadium_Build)(arg0);
    if (*(s32 *)(arg0 + 0x5C4) == 7) {
        return;
    }
    for (i = 0; i < **(s32 **)(arg0 + 0x838); i++) {
        s32 slot = (*(u8 (**)[0x54])(arg0 + 0x6B4))[i][0x53];
        if (slot > 0) {
            *(s32 *)(arg0 + slot * 4 + 0x838) = i;
            (*(u8 **)(arg0 + 0x6B8))[i] = 0;
        }
    }
    arg0[0x860] = 1;
}
#pragma function_align reset
#pragma scheduling reset
#pragma dont_inline off
static inline void light_6EB900(u8 *arg0, s32 first, s32 count, s32 lit) {
    s32 i;
    for (i = 0; i < count; i++) {
        if (i < lit) {
            (*(u8 **)(arg0 + 0x6B8))[*(s32 *)(arg0 + first + i * 4)] = 1;
        } else {
            (*(u8 **)(arg0 + 0x6B8))[*(s32 *)(arg0 + first + i * 4)] = 0;
        }
    }
}
/* the lamps of balls, strikes and outs on the scoreboard */
void FenwayPark_UpdateScoreboard(u8 *arg0, s32 arg1, s32 arg2) {
    u8 *count;
    s32 balls;
    s32 strikes;
    s32 outs;
    ((void (*)(void *, s32, s32))Stadium_UpdateScoreboard)(arg0, arg1, arg2);
    if (arg0[0x860] != 0 && (count = *(u8 **)(arg0 + 0x6A0)) != 0) {
        balls = count[0x68];
        strikes = count[0x69];
        outs = count[0x6A];
        light_6EB900(arg0, 0x83C, 3, balls);
        light_6EB900(arg0, 0x848, 2, strikes);
        light_6EB900(arg0, 0x850, 2, outs);
        (*(u8 **)(arg0 + 0x6B8))[*(s32 *)(arg0 + 0x858)] = 0;
        (*(u8 **)(arg0 + 0x6B8))[*(s32 *)(arg0 + 0x85C)] = 0;
    }
}
#pragma dont_inline reset

/* Lights the lamp of hit or the one of error on the scoreboard of Fenway Park (Boston). */
void FenwayPark_ShowHitLamp(void *arg0, s32 arg1, u32 arg2) {
    if (M2C_FIELD(arg0, u8 *, 0x860) != 0) {
        if (arg2 == 0) {
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x6B8), u8 *, M2C_FIELD(arg0, s32 *, 0x858)) = 1;
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x6B8), u8 *, M2C_FIELD(arg0, s32 *, 0x85C)) = 0;
        } else if (arg2 == 1) {
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x6B8), u8 *, M2C_FIELD(arg0, s32 *, 0x858)) = 0;
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x6B8), u8 *, M2C_FIELD(arg0, s32 *, 0x85C)) = 1;
        } else {
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x6B8), u8 *, M2C_FIELD(arg0, s32 *, 0x858)) = 0;
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x6B8), u8 *, M2C_FIELD(arg0, s32 *, 0x85C)) = 0;
        }
    }
}

#pragma dont_inline reset

/* Removes Fenway Park (Boston) from memory. */
s32 FenwayPark_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        Stadium_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

#pragma dont_inline on
s32 fn_1_6EBB78(s32 arg0, int arg1) {
    return FenwayPark_Destroy(arg0 - 0x40, arg1);
}

/* Creates the bullpen, a place without stands when that stadium is chosen. */
s32 BullpenStadium_Open(s32 arg0, s32 arg1, s32 arg2) {
    s32 result = Memory_New(0x840);
    if (result != 0) {
        Stadium_Create((void *)result, arg1);
        M2C_FIELD((void *)result, u32 *, 0) = (u32)((u8 *)lbl_1_data_164E70);
        M2C_FIELD((void *)result, u32 *, 0x40) = (u32)((u8 *)lbl_1_data_164E70) + 0x1C;
        if (((M2C_FIELD(gGameState, u32 *, 0x14C) >> 19) & 3) == 1) {
            M2C_FIELD((void *)result, u8 *, 0x796) = 0;
            M2C_FIELD((void *)result, u8 *, 0x797) = 0;
        }
    }
    if (result != 0) Task_Start(result, arg0, arg2);
    return result;
}

#pragma cplusplus on
/* Prepares the bullpen, a place without stands once its files are loaded without a high camera or a shadow layer. */
extern "C" void BullpenStadium_Build(void *arg0) {
    Stadium_Build(arg0);
    Stadium_SetDistantDrawing(arg0, 1);
    fn_1_6EBC38_Cls *obj = M2C_FIELD(arg0, fn_1_6EBC38_Cls **, 0x5F4);
    if (obj != 0) {
        obj->vf10(0);
    }
}
#pragma cplusplus reset

#pragma dont_inline reset

/* Removes the bullpen, a place without stands from memory. */
s32 BullpenStadium_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        Stadium_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

#pragma dont_inline on
s32 fn_1_6EBCE8(s32 arg0, int arg1) {
    return BullpenStadium_Destroy(arg0 - 0x40, arg1);
}

#pragma opt_common_subs off
/* Sets up the layers in which the stadium is drawn, with their light colours. */
void *StadiumView_Create(Obj6EBDFC *self)
{
  u8 *new_var;
  s32 i;
  s32 j;
  PlayCamera_Create(self);
  self->vt = lbl_1_data_165020;
  self->ownLayers = 0;
  i = 0;
  self->ownCameras = i;
  self->colour = 0;
  if (!self)
  {
  }
  new_var = self->view;
  fn_1_7556B4(new_var);
  for (i = 0; i < 3; i++)
  {
    self->layers[i] = 0;
    self->ambients[i] = 0;
    self->colours[i] = 0;
  }

  for (i = 0; i < 17; i++)
  {
    for (j = 0; (j & 0xFFFFFFFFu) < 6; j++)
    {
      self->front[i][j] = gStadiumFrontLightColours[i][j];
      self->back[i][j] = gStadiumBackLightColours[i][j];
    }

  }

  return self;
}
#pragma opt_common_subs reset
extern void fn_1_755788(void *, s32);
int PlayCamera_Destroy(int, int);
#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma opt_common_subs off
/* Removes the layers of the stadium with their lights and cameras. */
extern "C" void *StadiumView_Destroy(void *arg0, s32 arg1) {
    u8 *self = (u8 *)arg0;
    u8 *slot;
    s32 off;
    s32 i;
    if (arg0 != 0) {
        ((Obj6EBDFC *)self)->vt = lbl_1_data_165020;
        if (self[0x2C4] != 0) {
            for (i = 0, off = 0; i < 3; i++, off += 4) {
                if (*(VObj6EBDFC **)(self + off + 0x294)) {
                    delete *(VObj6EBDFC **)(self + off + 0x294);
                    *(VObj6EBDFC **)(self + off + 0x294) = 0;
                }
            }
        }
        if (self[0x2C5] != 0) {
            for (s32 j = 0, joff = 0; j < 3; j++, joff += 4) {
                if (*(VObj6EBDFC **)(self + joff + 0x2A0)) {
                    delete *(VObj6EBDFC **)(self + joff + 0x2A0);
                    *(VObj6EBDFC **)(self + joff + 0x2A0) = 0;
                }
            }
        }
        for (s32 k = 0, koff = 0; k < 3; k++, koff += 4) {
            slot = self + koff;
            if (*(VObj6EBDFC **)(slot + 0x2AC)) {
                delete *(VObj6EBDFC **)(slot + 0x2AC);
                slot = self + koff;
                *(VObj6EBDFC **)(slot + 0x2AC) = 0;
            }
            if (*(VObj6EBDFC **)(slot + 0x2B8)) {
                delete *(VObj6EBDFC **)(slot + 0x2B8);
                *(VObj6EBDFC **)(self + koff + 0x2B8) = 0;
            }
        }
        fn_1_755788(self + 0x3A0, -1);
        PlayCamera_Destroy((int)arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma dont_inline reset

/* Makes the stadium be drawn in three given layers instead of its own. */
void StadiumView_SetLayers(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 0x294) = M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x298) = M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x29C) = M2C_FIELD(arg1, s32 *, 8);
}

extern void PlayCamera_LimitBehindHome(void);
extern void PlayCamera_StartBaserunningView(void);
extern void PlayCamera_StartHighView(void);
extern void PlayCamera_StartHomeRunMode(void);
extern void PlayCamera_StartHomeRunTrot(void);
extern void PlayCamera_StartInjuryView(void);
extern void PlayCamera_StartTelevisionView(void);
extern void PlayCamera_StartTurningView(void);
extern void PlayCamera_UpdateHomeRunTrot(void);
extern void fn_1_537C5C(void);
extern void fn_1_6E5AC4(void);
extern void fn_1_6E5ACC(void);
extern void fn_1_6E5CE8(void);
extern void fn_1_6E5CEC(void);
extern void UpdateTask_TryCast(void);
const f32 lbl_1_rodata_44FF4[1] = { 0.8f };
void * lbl_1_data_164D10[44] = {
    0, 0, (void *)Stadium_Destroy, (void *)UpdateTask_TryCast, (void *)Stadium_RunStep, (void *)Stadium_WaitFiles,
    (void *)Stadium_Release, 0, 0, (void *)fn_1_6EB7CC, (void *)PlayCamera_StartInjuryView,
    (void *)PlayCamera_StartBaserunningView, (void *)PlayCamera_StartHomeRunMode, (void *)PlayCamera_StartHighView,
    (void *)PlayCamera_StartTurningView, (void *)PlayCamera_StartTelevisionView,
    (void *)PlayCamera_StartHomeRunTrot, (void *)PlayCamera_LimitBehindHome, (void *)PlayCamera_UpdateHomeRunTrot,
    (void *)Stadium_Build, (void *)Stadium_RequestFiles, (void *)Stadium_SetAtBatView, (void *)Stadium_SetFieldView,
    (void *)Stadium_StartSideChange, (void *)Stadium_EndSideChange, (void *)Stadium_UpdateScoreboard,
    (void *)fn_1_6E5ACC, (void *)fn_1_6E5AC4, (void *)Stadium_ChangeWind, (void *)Stadium_HideUnseenParts,
    (void *)Stadium_Update, (void *)Stadium_SetTimeOfDay, (void *)Stadium_SetShadowsByTime,
    (void *)Stadium_SetLampGlowByTime, (void *)Stadium_SetFloodlightsByTime, (void *)fn_1_6E5CEC,
    (void *)fn_1_537C5C, (void *)Stadium_SetPieceDrawMode, (void *)Stadium_CreateVideoBoard,
    (void *)Stadium_CreateCrowd, (void *)fn_1_6E82F4, (void *)Stadium_TintBySky,
    (void *)Stadium_SetClosedRoofLights, (void *)fn_1_6E5CE8
};
void *lbl_1_data_164DC0[44] = {
    0, 0, (void *)FenwayPark_Destroy, (void *)UpdateTask_TryCast, (void *)Stadium_RunStep, (void *)Stadium_WaitFiles,
    (void *)Stadium_Release, 0, 0, (void *)fn_1_6EBB78, (void *)PlayCamera_StartInjuryView,
    (void *)PlayCamera_StartBaserunningView, (void *)PlayCamera_StartHomeRunMode, (void *)PlayCamera_StartHighView,
    (void *)PlayCamera_StartTurningView, (void *)PlayCamera_StartTelevisionView,
    (void *)PlayCamera_StartHomeRunTrot, (void *)PlayCamera_LimitBehindHome, (void *)PlayCamera_UpdateHomeRunTrot,
    (void *)FenwayPark_Build, (void *)Stadium_RequestFiles, (void *)Stadium_SetAtBatView,
    (void *)Stadium_SetFieldView, (void *)Stadium_StartSideChange, (void *)Stadium_EndSideChange,
    (void *)FenwayPark_UpdateScoreboard, (void *)FenwayPark_ShowHitLamp, (void *)fn_1_6E5AC4,
    (void *)Stadium_ChangeWind, (void *)Stadium_HideUnseenParts, (void *)Stadium_Update,
    (void *)Stadium_SetTimeOfDay, (void *)Stadium_SetShadowsByTime, (void *)Stadium_SetLampGlowByTime,
    (void *)Stadium_SetFloodlightsByTime, (void *)fn_1_6E5CEC, (void *)fn_1_537C5C,
    (void *)Stadium_SetPieceDrawMode, (void *)Stadium_CreateVideoBoard, (void *)Stadium_CreateCrowd,
    (void *)fn_1_6E82F4, (void *)Stadium_TintBySky, (void *)Stadium_SetClosedRoofLights, (void *)fn_1_6E5CE8
};
void *lbl_1_data_164E70[44] = {
    0, 0, (void *)BullpenStadium_Destroy, (void *)UpdateTask_TryCast, (void *)Stadium_RunStep, (void *)Stadium_WaitFiles,
    (void *)Stadium_Release, 0, 0, (void *)fn_1_6EBCE8, (void *)PlayCamera_StartInjuryView,
    (void *)PlayCamera_StartBaserunningView, (void *)PlayCamera_StartHomeRunMode, (void *)PlayCamera_StartHighView,
    (void *)PlayCamera_StartTurningView, (void *)PlayCamera_StartTelevisionView,
    (void *)PlayCamera_StartHomeRunTrot, (void *)PlayCamera_LimitBehindHome, (void *)PlayCamera_UpdateHomeRunTrot,
    (void *)BullpenStadium_Build, (void *)Stadium_RequestFiles, (void *)Stadium_SetAtBatView,
    (void *)Stadium_SetFieldView, (void *)Stadium_StartSideChange, (void *)Stadium_EndSideChange,
    (void *)Stadium_UpdateScoreboard, (void *)fn_1_6E5ACC, (void *)fn_1_6E5AC4, (void *)Stadium_ChangeWind,
    (void *)Stadium_HideUnseenParts, (void *)Stadium_Update, (void *)Stadium_SetTimeOfDay,
    (void *)Stadium_SetShadowsByTime, (void *)Stadium_SetLampGlowByTime, (void *)Stadium_SetFloodlightsByTime,
    (void *)fn_1_6E5CEC, (void *)fn_1_537C5C, (void *)Stadium_SetPieceDrawMode, (void *)Stadium_CreateVideoBoard,
    (void *)Stadium_CreateCrowd, (void *)fn_1_6E82F4, (void *)Stadium_TintBySky,
    (void *)Stadium_SetClosedRoofLights, (void *)fn_1_6E5CE8
};
u8 gStadiumBackLightColours[17][6] = {
    { 255, 255, 255, 240, 240, 240 }, { 240, 240, 240, 255, 253, 252 }, { 255, 251, 249, 254, 249, 246 },
    { 253, 247, 243, 252, 245, 240 }, { 251, 243, 237, 250, 241, 234 }, { 249, 238, 231, 248, 235, 228 },
    { 247, 232, 225, 255, 255, 255 }, { 255, 255, 255, 255, 255, 255 }, { 255, 255, 255, 255, 255, 255 },
    { 255, 255, 255, 255, 255, 255 }, { 240, 240, 240, 240, 240, 240 }, { 240, 240, 240, 240, 240, 240 },
    { 240, 240, 240, 240, 240, 240 }, { 240, 240, 240, 240, 240, 240 }, { 240, 240, 240, 240, 240, 240 },
    { 240, 240, 240, 240, 240, 240 }, { 240, 240, 240, 240, 240, 240 }
};
u8 gStadiumFrontLightColours[17][6] = {
    { 255, 255, 255, 205, 205, 205 }, { 230, 230, 230, 255, 253, 252 }, { 255, 251, 249, 254, 249, 246 },
    { 253, 247, 243, 252, 245, 240 }, { 251, 243, 237, 250, 241, 234 }, { 249, 238, 231, 248, 235, 228 },
    { 247, 232, 225, 246, 230, 222 }, { 238, 226, 222, 230, 222, 214 }, { 222, 219, 210, 214, 216, 206 },
    { 206, 208, 203, 200, 200, 200 }, { 205, 205, 205, 195, 195, 195 }, { 185, 185, 185, 175, 175, 175 },
    { 165, 165, 165, 155, 155, 155 }, { 145, 145, 145, 225, 225, 225 }, { 220, 220, 220, 215, 215, 215 },
    { 212, 212, 212, 210, 210, 210 }, { 205, 205, 205, 200, 200, 200 }
};
