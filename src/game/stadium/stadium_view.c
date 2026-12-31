/* Functions from 0x006E0FF8 to 0x006F51B8 of ovl_main, found by decomp-toolkit. */
#pragma ipa file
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
extern void *lbl_1_data_165020[];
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
extern void Stadium_Create(void *, s32);
extern void *Stadium_Destroy(void *, s32);
extern void Stadium_Build(void);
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
extern u8 lbl_1_data_164DC0[176];
extern u8 *gReplay;
extern u8 *gMatch;
extern s32 Replay_IsBottomHalf(void);
extern void Stadium_SetDistantDrawing(void *, s32);
extern u8 lbl_1_data_164E70[176];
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
extern void Stadium_ShowLampPieces(void *);
extern void Stadium_SetHighView(void *, s32);
extern void Sky_SetHighView(void *, s32);
extern void Rain_Set();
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

extern "C" void Stadium_SetAtBatView(void *);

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

extern "C" void Stadium_SetFieldView(void *);

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

extern u32 Random_GetBelow_8005F600(s32);
extern void Stadium_SetWind(void *, s32, s32);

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

extern u8 lbl_1_data_164BC0[176];

#pragma dont_inline on

#pragma cplusplus on
class fn_1_6E6A5C_Cls {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual s32 vf14();
    virtual s32 vf18();
};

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

#pragma cplusplus on

#pragma cplusplus reset

extern float lbl_1_rodata_44F38;
extern "C" float lbl_1_rodata_44F38;

extern "C" void fn_8001A004(s32, s32);

#pragma cplusplus reset

#pragma cplusplus reset
#pragma dont_inline reset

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

extern "C" void StadiumBoard_Refresh(void *, u8 *, u8 *, s32);

#pragma optimize_for_size on

#pragma optimize_for_size reset
extern "C" void Sky_SetTimeOfDay(void *, s32, s32, s32, s32);
extern "C" void Sky_GetOutsideTint(void *, f32 *);
extern "C" void Node_SetColor(void *, f32 *);

#pragma optimize_for_size reset

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
extern void Sky_SetAtBatView(void *, s32);

#pragma scheduling off

#pragma scheduling reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma opt_common_subs off

#pragma opt_common_subs reset
extern void fn_1_755788(void *, s32);
int PlayCamera_Destroy(int, int);
#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma dont_inline reset
#pragma cplusplus on
typedef struct Vec4_6EBFAC { f32 x, y, z, w; } Vec4_6EBFAC __attribute__((aligned(16)));
typedef struct Mtx34_6EBFAC { f32 m[3][4]; } Mtx34_6EBFAC;
typedef struct Mtx44_6EBFAC { f32 m[4][4]; } Mtx44_6EBFAC;
class Camera_6EBFAC {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void update();
    u8 pad4[0x3C];
    Vec4_6EBFAC eye;        /* 0x040 */
    u8 pad50[0x10];
    Vec4_6EBFAC target;     /* 0x060 */
    u8 pad70[0x24];
    Mtx44_6EBFAC mtx94;     /* 0x094 */
    Mtx44_6EBFAC mtxD4;     /* 0x0D4 */
    Mtx44_6EBFAC mtx114;    /* 0x114 */
    Mtx34_6EBFAC mtx154;    /* 0x154 */
    Mtx34_6EBFAC mtx184;    /* 0x184 */
    u8 pad1B4[0x1C];
    f32 nearZ;              /* 0x1D0 */
    f32 farZ;               /* 0x1D4 */
};
struct Light_6EBFAC {
    u8 pad0[0x40];
    Vec4_6EBFAC direction;  /* 0x40, only the first kind */
};
typedef struct Rgb_6EBFAC { u8 r, g, b; } Rgb_6EBFAC;
/* The small scene a player is shown in: three layers with their cameras and lights, and its two colours. */
struct Stage_6EBFAC {
    void *vt;
    u8 pad4[0x290];
    void *layers[3];                /* 0x294 */
    Camera_6EBFAC *cameras[3];      /* 0x2A0 */
    Light_6EBFAC *ambients[3];      /* 0x2AC */
    Light_6EBFAC *colours[3];       /* 0x2B8 */
    u8 ownLayers;                   /* 0x2C4 */
    u8 ownCameras;                  /* 0x2C5 */
    s32 colour;                     /* 0x2C8 */
    Rgb_6EBFAC front[34];           /* 0x2CC */
    Rgb_6EBFAC back[34];            /* 0x332 */
    u8 pad398[8];
    u8 view[4];                     /* 0x3A0 */
};
extern "C" {
void *MatchLoad_Get(void);
void *Scene_Init(void *);
void *MatchLoad_GetLayer(void *, s32);
void Screen_AttachNode(void *, void *);
void *GameRoot_GetWorldLayer(void);
void *DirectionalLight_Init(void *);
void *AmbientLight_Init(void *);
void *Camera_Create(void *);
void *Scene_GetCamera(void *, s32);
void Camera_SetLookAt(void *, const Vec4_6EBFAC *, const Vec4_6EBFAC *, const Vec4_6EBFAC *);
void Camera_SetEye(void *, const Vec4_6EBFAC *);
void Camera_SetTarget(void *, const Vec4_6EBFAC *);
void Camera_SetFov(void *, f32);
void Camera_SetChanged(void *, s32);
void Camera_SetClearsDepth(void *, s32);
void Vec_Scale(Vec4_6EBFAC *, const Vec4_6EBFAC *, f32);
void fn_1_7557D8(void *, void *);
void StadiumView_SetShot(Stage_6EBFAC *, s32);
void StadiumView_SetLight(Stage_6EBFAC *, s32);
void Node_SetColor(void *, f32 *);
}
static inline Vec4_6EBFAC *setVec_6EBFAC(Vec4_6EBFAC *v, f32 x, f32 y, f32 z, f32 w) {
    v->x = x;
    v->y = y;
    v->z = z;
    v->w = w;
    return v;
}
static inline void copyVec_6EBFAC(Vec4_6EBFAC *to, const Vec4_6EBFAC &from) {
    to->x = from.x;
    to->y = from.y;
    to->z = from.z;
    to->w = from.w;
}
static inline Camera_6EBFAC *newCamera_6EBFAC(void) {
    void *camera = (void *)Memory_New(0x2C0);
    if (camera != 0) {
        camera = Camera_Create(camera);
    }
    return (Camera_6EBFAC *)camera;
}
/* Makes the layers that are missing, with their lights and cameras. */
extern "C" void StadiumView_CreateLayers(Stage_6EBFAC *self) {
    void *root = MatchLoad_Get();
    s32 kinds[3] = { 0, 1, 3 };
    s32 i;
    for (i = 0; i < 3; i++) {
        if (self->layers[i] == 0) {
            void *layer = (void *)Memory_New(0x100);
            if (layer != 0) {
                layer = Scene_Init(layer);
            }
            self->layers[i] = layer;
            if (root != 0) {
                Screen_AttachNode(self->layers[i], MatchLoad_GetLayer(root, kinds[i]));
            } else {
                Screen_AttachNode(self->layers[i], GameRoot_GetWorldLayer());
            }
            self->ownLayers = 1;
        }
        if (i == 2) {
            void *light = (void *)Memory_New(0x60);
            if (light != 0) {
                light = DirectionalLight_Init(light);
            }
            self->ambients[i] = (Light_6EBFAC *)light;
            Screen_AttachNode(self->ambients[i], self->layers[i]);
            Vec4_6EBFAC c;
            setVec_6EBFAC(&c, 0.3f, 0.3f, 0.3f, 1.0f);
            Node_SetColor(self->ambients[i], &c.x);
            Vec4_6EBFAC down;
            setVec_6EBFAC(&down, 0.0f, -1.0f, 0.0f, 1.0f);
            copyVec_6EBFAC(&self->ambients[i]->direction, down);
        }
        if (i == 2 || i == 1) {
            void *light = (void *)Memory_New(0x40);
            if (light != 0) {
                light = AmbientLight_Init(light);
            }
            self->colours[i] = (Light_6EBFAC *)light;
            Screen_AttachNode(self->colours[i], self->layers[i]);
            Vec4_6EBFAC c;
            setVec_6EBFAC(&c, 1.0f, 1.0f, 1.0f, 1.0f);
            Node_SetColor(self->colours[i], &c.x);
        }
        Camera_6EBFAC *camera = (Camera_6EBFAC *)Scene_GetCamera(self->layers[i], 0);
        if (camera == 0) {
            if (i == 0) {
                camera = newCamera_6EBFAC();
                Screen_AttachNode(camera, self->layers[i]);
            } else {
                camera = newCamera_6EBFAC();
                Screen_AttachNode(camera, self->layers[i]);
                Vec4_6EBFAC eye;
                Vec4_6EBFAC at;
                Vec4_6EBFAC up;
                Camera_SetLookAt(camera, setVec_6EBFAC(&eye, 0.0f, 50.0f, -200.0f, 1.0f), setVec_6EBFAC(&at, 0.0f, 0.0f, 0.0f, 1.0f), setVec_6EBFAC(&up, 0.0f, 1.0f, 0.0f, 1.0f));
            }
            self->ownCameras = 1;
        }
        self->cameras[i] = camera;
        if (i == 0) {
            Camera_SetFov(camera, 0.38397247f);
            camera->nearZ = 1.0f;
            Camera_SetChanged(camera, 1);
            camera->farZ = 50.0f;
            Camera_SetChanged(camera, 1);
            Camera_SetClearsDepth(camera, 0);
            camera->update();
        } else {
            Vec4_6EBFAC at;
            setVec_6EBFAC(&at, 0.0f, 1.0f, 0.0f, 1.0f);
            Camera_SetTarget(camera, &at);
            Vec4_6EBFAC eye;
            setVec_6EBFAC(&eye, 0.0f, 50.0f, -200.0f, 1.0f);
            Camera_SetEye(camera, &eye);
            Camera_SetFov(camera, 0.38397247f);
            camera->nearZ = 10.0f;
            Camera_SetChanged(camera, 1);
            camera->farZ = 11000.0f;
            Camera_SetChanged(camera, 1);
            Camera_SetClearsDepth(camera, 0);
        }
        Camera_SetChanged(camera, 0);
    }
    StadiumView_SetLight(self, 0);
    StadiumView_SetShot(self, 0);
    fn_1_7557D8(self->view, Scene_GetCamera(self->layers[2], 0));
}
#pragma cplusplus reset
#pragma cplusplus on
/* Points the camera of the last layer in one of twelve ways. */
extern "C" void StadiumView_SetShot(Stage_6EBFAC *self, s32 shot) {
    Camera_6EBFAC *camera = (Camera_6EBFAC *)Scene_GetCamera(self->layers[2], 0);
    switch (shot) {
    case 0:
        {
            Vec4_6EBFAC eye;
            setVec_6EBFAC(&eye, -2.86954f, 19.529f, 79.718f, 1.0f);
            copyVec_6EBFAC(&camera->eye, eye);
            Vec4_6EBFAC target;
            setVec_6EBFAC(&target, 8.22243f, -1.42635f, -208.919f, 1.0f);
            copyVec_6EBFAC(&camera->target, target);
        }
        Camera_SetFov(camera, 0.38397247f);
        Camera_SetChanged(camera, 1);
        break;
    case 1:
        {
            Vec4_6EBFAC eye;
            setVec_6EBFAC(&eye, 2.86954f, 19.529f, 79.718f, 1.0f);
            copyVec_6EBFAC(&camera->eye, eye);
            Vec4_6EBFAC target;
            setVec_6EBFAC(&target, -8.22243f, -1.42635f, -208.919f, 1.0f);
            copyVec_6EBFAC(&camera->target, target);
        }
        Camera_SetFov(camera, 0.38397247f);
        Camera_SetChanged(camera, 1);
        break;
    case 2:
        {
            Vec4_6EBFAC eye;
            setVec_6EBFAC(&eye, -67.5f, 25.5f, -638.0f, 1.0f);
            copyVec_6EBFAC(&camera->eye, eye);
            Vec4_6EBFAC target;
            setVec_6EBFAC(&target, 12.0f, 7.0f, 21.0f, 1.0f);
            copyVec_6EBFAC(&camera->target, target);
        }
        Camera_SetFov(camera, 0.08726647f);
        Camera_SetChanged(camera, 1);
        break;
    case 3:
        Camera_SetFov(camera, 0.277283f);
        Camera_SetChanged(camera, 1);
        {
            Vec4_6EBFAC eye;
            setVec_6EBFAC(&eye, -0.0f, 390.0f, 510.0f, 1.0f);
            copyVec_6EBFAC(&camera->eye, eye);
            Vec4_6EBFAC target;
            setVec_6EBFAC(&target, 0.0f, 0.0f, 0.0f, 1.0f);
            copyVec_6EBFAC(&camera->target, target);
        }
        break;
    case 4:
        {
            Vec4_6EBFAC eye;
            setVec_6EBFAC(&eye, 0.0f, 21.9732f, 37.7134f, 1.0f);
            copyVec_6EBFAC(&camera->eye, eye);
            Vec4_6EBFAC target;
            setVec_6EBFAC(&target, 0.0f, 35.02f, -251.39f, 1.0f);
            copyVec_6EBFAC(&camera->target, target);
        }
        Camera_SetFov(camera, 0.648972f);
        Camera_SetChanged(camera, 1);
        break;
    case 5:
        {
            Vec4_6EBFAC eye;
            setVec_6EBFAC(&eye, 114.753685f, 34.07157f, -78.57531f, 1.0f);
            copyVec_6EBFAC(&camera->eye, eye);
            Vec4_6EBFAC target;
            setVec_6EBFAC(&target, 184.74706f, 0.20556f, -204.32664f, 1.0f);
            copyVec_6EBFAC(&camera->target, target);
        }
        Camera_SetFov(camera, 0.45f);
        Camera_SetChanged(camera, 1);
        break;
    case 6:
        {
            Vec4_6EBFAC eye;
            setVec_6EBFAC(&eye, 0.0f, 34.07157f, -262.0f, 1.0f);
            copyVec_6EBFAC(&camera->eye, eye);
            Vec4_6EBFAC target;
            setVec_6EBFAC(&target, 0.0f, 0.20556f, -408.0f, 1.0f);
            copyVec_6EBFAC(&camera->target, target);
        }
        Camera_SetFov(camera, 0.45f);
        Camera_SetChanged(camera, 1);
        break;
    case 7:
        {
            Vec4_6EBFAC eye;
            setVec_6EBFAC(&eye, -114.753685f, 34.07157f, -78.57531f, 1.0f);
            copyVec_6EBFAC(&camera->eye, eye);
            Vec4_6EBFAC target;
            setVec_6EBFAC(&target, -184.74706f, 0.20556f, -204.32664f, 1.0f);
            copyVec_6EBFAC(&camera->target, target);
        }
        Camera_SetFov(camera, 0.45f);
        Camera_SetChanged(camera, 1);
        break;
    case 8:
        {
            Vec4_6EBFAC eye;
            Vec4_6EBFAC far;
            Vec_Scale(&eye, setVec_6EBFAC(&far, 0.0f, 0.32f, -3.67f, 1.0f), 51.39f);
            copyVec_6EBFAC(&camera->eye, eye);
            Vec4_6EBFAC target;
            Vec4_6EBFAC ahead;
            Vec_Scale(&target, setVec_6EBFAC(&ahead, 0.0f, 0.0f, 5.134f, 1.0f), 51.39f);
            copyVec_6EBFAC(&camera->target, target);
        }
        Camera_SetFov(camera, 0.135f);
        Camera_SetChanged(camera, 1);
        break;
    case 10:
        {
            Vec4_6EBFAC eye;
            setVec_6EBFAC(&eye, 0.0f, 21.9732f, 37.7134f, 1.0f);
            copyVec_6EBFAC(&camera->eye, eye);
            Vec4_6EBFAC target;
            setVec_6EBFAC(&target, 0.0f, 35.02f, -251.39f, 1.0f);
            copyVec_6EBFAC(&camera->target, target);
        }
        Camera_SetFov(camera, 0.648972f);
        Camera_SetChanged(camera, 1);
        break;
    case 11:
        {
            Vec4_6EBFAC eye;
            setVec_6EBFAC(&eye, 0.0f, 7.36582f, 47.022f, 1.0f);
            copyVec_6EBFAC(&camera->eye, eye);
            Vec4_6EBFAC target;
            setVec_6EBFAC(&target, 0.0f, 120.6926f, -219.29f, 1.0f);
            copyVec_6EBFAC(&camera->target, target);
        }
        Camera_SetFov(camera, 1.22297f);
        Camera_SetChanged(camera, 1);
        break;
    case 9:
        {
            Vec4_6EBFAC eye;
            setVec_6EBFAC(&eye, 0.0f, 449.9f, -850.1f, 1.0f);
            copyVec_6EBFAC(&camera->eye, eye);
            Vec4_6EBFAC target;
            setVec_6EBFAC(&target, 0.0f, 91.548f, -311.414f, 1.0f);
            copyVec_6EBFAC(&camera->target, target);
        }
        Camera_SetFov(camera, 0.698972f);
        Camera_SetChanged(camera, 1);
        break;
    }
    fn_1_7557D8(self->view, Scene_GetCamera(self->layers[2], 0));
}
#pragma cplusplus reset
#pragma cplusplus on
/* Gives the camera of the middle layer the matrices of the last one. */
extern "C" void Stadium_ShareCamera(void *arg0) {
    Stage_6EBFAC *self = (Stage_6EBFAC *)arg0;
    Camera_6EBFAC *camera = (Camera_6EBFAC *)Scene_GetCamera(self->layers[2], 0);
    Camera_SetChanged(camera, 1);
    camera->update();
    if (Scene_GetCamera(self->layers[1], 0) != 0) {
        ((Camera_6EBFAC *)Scene_GetCamera(self->layers[1], 0))->mtx154 = camera->mtx154;
        ((Camera_6EBFAC *)Scene_GetCamera(self->layers[1], 0))->mtx94 = camera->mtx94;
        ((Camera_6EBFAC *)Scene_GetCamera(self->layers[1], 0))->mtx184 = camera->mtx184;
        ((Camera_6EBFAC *)Scene_GetCamera(self->layers[1], 0))->mtxD4 = camera->mtxD4;
        ((Camera_6EBFAC *)Scene_GetCamera(self->layers[1], 0))->mtx114 = camera->mtx114;
        Camera_SetChanged(Scene_GetCamera(self->layers[1], 0), 0);
    }
}
#pragma cplusplus reset
#pragma cplusplus on
/* Gives the stage one of its colours. */
extern "C" void StadiumView_SetLight(Stage_6EBFAC *self, s32 colour) {
    Vec4_6EBFAC c;
    Vec4_6EBFAC grey;
    c.x = c.y = c.z = c.w = 1.0f;
    self->colour = colour;
    c.x = self->back[colour].r / 255.0f;
    c.y = self->back[colour].g / 255.0f;
    c.z = self->back[colour].b / 255.0f;
    Node_SetColor(self->colours[1], &c.x);
    c.x = self->front[colour].r / 255.0f;
    c.y = self->front[colour].g / 255.0f;
    c.z = self->front[colour].b / 255.0f;
    Node_SetColor(self->colours[2], &c.x);
    setVec_6EBFAC(&grey, 0.3137255f, 0.3137255f, 0.3137255f, 1.0f);
    Node_SetColor(self->ambients[2], &grey.x);
}
#pragma cplusplus reset
#pragma cplusplus on
/* Chooses the colours: by kind and place, or one of seven for each kind. */
extern "C" void StadiumView_SetTimeOfDay(Stage_6EBFAC *self, s32 kind, s32 table, s32 row, s32 column) {
    if (table == 0) {
        switch (kind) {
        case 0:
            if (row < 5) {
                StadiumView_SetLight(self, 0);
            } else {
                s32 colour = row - 3;
                if (colour > 19) {
                    colour = 19;
                }
                StadiumView_SetLight(self, colour);
            }
            break;
        case 1:
            StadiumView_SetLight(self, 1);
            break;
        case 2:
            StadiumView_SetLight(self, 2);
            break;
        }
    } else {
        s32 colour = column + (row - 1) * 2;
        if (colour >= 7) {
            colour = 6;
        } else if (colour < 0) {
            colour = 0;
        }
        colour = colour + kind * 7 + 13;
        StadiumView_SetLight(self, colour);
    }
}
#pragma cplusplus reset








extern void PlayCamera_LimitBehindHome(void);
extern void PlayCamera_StartBaserunningView(void);
extern void PlayCamera_StartHighView(void);
extern void PlayCamera_StartHomeRunMode(void);
extern void PlayCamera_StartHomeRunTrot(void);
extern void PlayCamera_StartInjuryView(void);
extern void PlayCamera_StartTelevisionView(void);
extern void PlayCamera_StartTurningView(void);
extern void PlayCamera_UpdateHomeRunTrot(void);
void *lbl_1_data_165020[12] = {
    0, 0, (void *)StadiumView_Destroy, (void *)PlayCamera_StartInjuryView, (void *)PlayCamera_StartBaserunningView,
    (void *)PlayCamera_StartHomeRunMode, (void *)PlayCamera_StartHighView, (void *)PlayCamera_StartTurningView,
    (void *)PlayCamera_StartTelevisionView, (void *)PlayCamera_StartHomeRunTrot, (void *)PlayCamera_LimitBehindHome,
    (void *)PlayCamera_UpdateHomeRunTrot
};
