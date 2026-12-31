/* Functions from 0x000D96A4 to 0x000EBA14 of ovl_main, found by decomp-toolkit. */
#include "common.h"
extern void *ButtonBar_New(void *, s32);
typedef struct E33D8Trip { u32 x[3]; } E33D8Trip;
typedef struct E33D8Obj {
    u8 a;
    u8 pad[3];
    u32 w[4];
    E33D8Trip arr[32];
    u32 b[32];
} E33D8Obj;
extern const u16 lastCodeE4010[1];
extern const u16 blankCodesE4010[2];
void MatchOptions_CopyBlock();
s32 MiiSlot_MakeHead();
s32 MiiSlot_MakeIcon();
s32 MiiSlot_ReadInfo();
extern s32 RFLGetAdditionalInfo();
extern s32 RFLMakeIcon();
extern s32 RFLInitCharModel();
#pragma cplusplus on
struct VEAD8C {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual int vf68();
};
extern "C" void *MatchOptionsMenu_FindItem(void *, void *);
extern "C" int MatchOptionsMenu_GetItemValue(void *, int);
struct fn_1_EADBC_Obj {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(); virtual void vf64(void *);
};
class VObjDelE7AB4 { public: virtual void v08(s32); };
struct VEA834Btn {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(int);
};
struct VEA834Obj {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74();
    virtual void vf78(); virtual void vf7C(); virtual void vf80(int);
};
extern "C" void MatchOptionsPane_Release(void *);
extern "C" void fn_1_E4D1C(void *);
#pragma cplusplus reset
extern void *OptionList_Find(void *, void *);
extern int MatchOptionsMenu_GetItemValue(void *, int);
extern u16 lbl_1_rodata_D598[100][8];
extern u16 lbl_1_rodata_CF58[100][8];
typedef struct DBD8Pair {
    u16 key;
    u16 value;
} DBD8Pair;
extern DBD8Pair lbl_1_rodata_DBD8[];
extern void *lbl_1_data_15B78[4];
extern void *MiiTeams_GetBuilder(void);
extern void *MiiTeams_GetMiiSource(void *, s32, s32);
extern void *MiiTeams_GetMii(void *, s32, s32);
extern u16 MiiTeams_GetMiiIndex(void *, s32, s32);
void PaletteCopy_SetColor(void *, s32, const u8 *);
void MiiSlot_MakeColors(void *);
void PaletteCopy_Init(void *);
void RFLInitMiddleDB(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void RFLSetMiddleDBRandomMask(void *arg0, s8 arg1, s8 arg2, s8 arg3);
void RFLUpdateMiddleDBAsync(void *arg0);
s32 RFLWaitAsync(void);
u16 RFLGetMiddleDBStoredSize(void *arg0);

typedef struct DD6A8Slot {
    u8 flags : 5;
    u8 amount : 3;
} DD6A8Slot;

static inline u8 DD6A8_ClampByte(u8 value, u8 min, u8 max)
{
    if (value < min) value = min;
    if (value > max) value = max;
    return value;
}

static inline u8 DD6A8_LimitByte(u8 value, u8 max)
{
    if (value > max) value = max;
    return value;
}
#ifndef E64_OBJ_DEF
#define E64_OBJ_DEF
typedef struct E64_Obj {
    void (**vtbl)(struct E64_Obj *, int);
    struct E64_Obj *unk4;
    struct E64_Obj *unk8;
} E64_Obj;
#endif
typedef struct E58C8Rec {
    s32 a;
    s16 b, c, d, e, f, g;
    s32 h, i, j;
} E58C8Rec;
extern void NumberText_CopyStyle(E58C8Rec *, E58C8Rec *);
extern void Memory_DeleteArray(void *);
extern void *Memory_NewArrayInHeap(s32, s32);
extern void *memset(void *, int, u32);
extern void *Memory_NewInHeap(s32, s32);
extern void Picture_Create(void *);
typedef struct { u8 hi : 2; u8 lo : 6; } E51C4Bits;
extern void *DigitList_Create(void *);
extern void DigitList_Clear(void *);
static inline void E592C_Free(void **slot) {
    if (*slot != 0) {
        Memory_DeleteArray(*slot);
    }
    *slot = 0;
}
#pragma cplusplus on
struct E5BA8Obj {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void *vf14();
};
struct fn_1_EB824_Sub {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(int);
};
struct VItemE4408 {
    virtual void v08();
    virtual void v0C();
    virtual void v10(s32);
};
struct VListE4408 {
    virtual void v08();
    virtual s32 v0C();
    virtual void v10();
    virtual VItemE4408 *v14(s32);
};
struct VObjD9998 {
    virtual ~VObjD9998();
};
class L5D0D0_Obj {
public:
    virtual void vf08(int);
    L5D0D0_Obj *unk4;
    L5D0D0_Obj *unk8;
};
struct E78E4_Obj {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74();
    virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84();
    virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4();
    virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4();
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void *vfD0(); virtual void vfD4();
    virtual void vfD8(); virtual void vfDC(); virtual void vfE0(); virtual void vfE4();
    virtual void vfE8(); virtual void vfEC(); virtual void vfF0(); virtual void vfF4();
    virtual void vfF8(); virtual void vfFC(); virtual void vf100();
    u8 pad4[0x3090];
    u8 unk3094;
    u8 pad3095[3];
    s32 unk3098;
};
#pragma cplusplus reset
extern void *TextField_GetSizeKind(void *, s32);
extern void Pane_SetX(void *, f32);
typedef struct L5D0D0_Node L5D0D0_Node;
L5D0D0_Node *fn_1_E6480(void *arg0, L5D0D0_Node **arg1);
extern void FileLoader_ReleaseList(void *, s32);
extern void *Engine_GetFiles(void);
void MiiSlot_FreeMemory(u8 *arg0);
extern void *NumberText_Init(void *);
extern void *NumberText_GetKind();
extern void *NumberText_GetStyle(void *, void *);
extern u8 *NumberText_GetColorTable(void);
extern void NumberText_SetStyle(void *, s32);
extern void NumberText_SetKind(void *, s32);
extern void NumberText_SetPlaces(void *, s32);
extern void *lbl_1_data_161A8[];
extern void Quad_Create(void *);
extern void PictureList_Destroy(void *, s32);
extern void Quad_Destroy(void *, s32);
extern void Pane_Destroy(void *, s32);
extern void fn_1_A433C(void *, s16);
extern void *FileData_LoadTexture(void *, s32);
typedef struct E5798Bits {
    u32 pad0 : 2;
    u32 field : 8;
    u32 rest : 22;
} E5798Bits;
typedef struct E5854Bits {
    s32 pad0 : 2;
    s32 field : 8;
    s32 rest : 22;
} E5854Bits;
extern u8 lbl_1_data_15B08[32];
extern u8 lbl_1_data_15B28[16];
extern void UpdateTask_Create(void *);
extern void __construct_array(void *, void *, void *, s32, s32);
extern u8 lbl_1_data_15C90[32];
extern void Scene_Init(void *);
extern void Camera_Create(void *);
extern void *CursorMap_Create(void *);
extern void Scene_CutHistory(void *, int);
extern void *FileSet_New(void);
extern void *Memory_New(u32);
extern void Task_Start(void *, void *, s32);
extern void SceneList_RemoveLast(void *);
extern void fn_1_D9A2C(void *, void *);
extern void fn_1_D9A1C(void *, void *);
extern int SceneList_AreDifferent(void *, void *);
extern void *SceneList_CreateEnd(void *);
extern void *SceneList_Create(void *);
extern void *Scene_InitManager(void *);
extern void *gSceneManager[];
extern void fn_1_D9A2C(void *, void *);
extern void DigitList_ClearPlace(s32 *);
extern s32 fn_1_E5B94(void *);
extern void DigitList_SetPlace(s32 *, s32 *);
extern void fn_1_E5514(void *, void *);
extern void fn_1_E5524(void *, void *);
extern int DigitList_AreDifferent(void *, void *);
extern void *DigitList_MoveNext(void *);
extern void NumberText_SetPiece(void *, s32, s32);
extern void NumberText_PlaceDigits(void *);
extern void NumberText_SplitDigits(void *, void *, u32, u32, s32);
extern f32 lbl_1_rodata_E770;
extern const u32 lbl_1_rodata_E3D0[] ;
extern const f32 lbl_1_rodata_E3E0;
extern const f32 lbl_1_rodata_E3E4[] ;
static const f32 lbl_1_rodata_E3E8 = 12000.0f;
static const f32 lbl_1_rodata_E3EC = 0.9f;
void *PointsScreen_Create(void *);
void LoadingSign_Show(s32);
extern u8 lbl_1_data_169AC[];
extern void *PictureOption_Create(void *, s32);
s32 Match_IsExhibitionMode(void);
extern void Screen_SetState(void *, int);
extern void NumberText_SetFloat(void *, s32, f32, s32, s32);
extern void NumberText_SetDecimal(void *, s16, s32, s32, s32, s32);
s32 fn_1_DA118(void *arg0);
extern void PaletteCopy_Destroy(void *, s32);
extern void Memory_Delete(void *);
s32 Picture_ResolveData(s32, s32);
extern u8 lbl_1_data_163D8[15][0x1C];
void *NumberText_GetPresetStyle(u32 arg0);
typedef struct E3564_Entry {
    void *unk0;
    void *unk4;
    s32 unk8;
} E3564_Entry;
typedef struct E3564_Pool {
    u8 unk0;
    s32 unk4;
    s32 unk8;
    u8 *unkC;
    s32 unk10;
    E3564_Entry unk14[0x20];
    void *unk194[0x20];
} E3564_Pool;
extern u8 gMem2Heap[32];
extern void *Heap_Alloc(void *, s32, s32);
extern void Memory_Free(void *);
extern void FileLoader_Release(void *, void *);
static inline int fn_1_E740C_valid(u32 idx) {
    if (idx > 14) {
        return 0;
    }
    return 1;
}
typedef struct D8008_Node {
    u8 pad0[0x8];
    s32 unk8;
    struct D8008_Node *unkC;
    struct D8008_Node *unk10;
    struct D8008_Node *unk14;
} D8008_Node;
typedef struct {
    D8008_Node *root;
    s32 unk4;
    s32 cmp;
} D8008_Tree;


extern u8 lbl_1_data_161F0[];
extern void Screen_Create(void *);
extern void Screen_Destroy(void *, int);
void MenuScreen_InitMarks(u8 *arg0);
extern void *SceneList_DestroyLink(void*, int);
extern void fn_1_DAAE8(int *, int);
extern s32 *CursorMap_CopyPlace(s32 *, s32 *);
extern D8008_Node *CursorTree_Find(D8008_Tree *, void *);
extern void fn_1_DAA40();
extern void CursorMap_Find(int *, void *, void *);
void SceneList_Add(void *, void *);
int CursorMap_AreDifferent(void *arg0, void *arg1);
int fn_1_DA468(int *arg0);
void CursorMap_Remove(void *arg0, void *arg1);
extern void CursorMap_RemoveAt(u8 *, int *);
extern void Memory_Delete(void *);
extern u8 lbl_1_data_15CB0[];
extern void fn_1_D98BC(void*);
void* Scene_GetManager(void);
extern void* gSceneManager[];

#pragma scheduling off

#pragma scheduling reset

extern u8 lbl_1_data_15B38[24];
extern u8 lbl_1_data_15B50[24];
void SceneList_InitLink(void *);
#pragma scheduling reset
#pragma dont_inline on

#pragma dont_inline reset

extern u8 lbl_1_data_15B50[24];
extern u8 lbl_1_data_15B28[16];
void SceneList_Clear(void *);

#pragma scheduling reset
#pragma dont_inline on

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline reset

#pragma scheduling reset

#pragma dont_inline on
void fn_1_D9A24(int* arg0, int arg1);

#pragma dont_inline reset

extern void *SceneList_Destroy(void *, int);
extern void *CursorMap_Destroy(void *, int);
extern void Camera_Destroy(void *, int);
extern void Scene_Destroy(void *, int);
extern void UpdateTask_Destroy(void *, int);
extern s32 GameRoot_GetScreenLayer(void);
extern void Camera_SetClearsColor(void *, int);
extern void Camera_SetClearColor(void *, void *);
extern void *Math_SetFourFloats(void *, f32, f32, f32, f32);
extern const f32 lbl_1_rodata_CF50;
extern const f32 lbl_1_rodata_CF54;

extern void Screen_AttachNode(void *, s32);
#pragma cplusplus on
class D9AE8Obj { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };

#pragma cplusplus reset

#pragma cplusplus reset
int CursorMap_AreSame(void *arg0, void *arg1);

void FileSet_Delete(void *);
void LifeMode_Close(void);
void SeasonModeTask_Close(void);
void LeagueMode_Close(void);
void ArrangeSave_Stop(void);
void EditSession_Destroy(void);
void MyDataSession_Destroy(void);
void Scene_CutHistory(void *, int);
int fn_1_B84E0(void *);
void UpdateTask_OnMessage(void *, void *);

#pragma cplusplus on
class DA1B4_Cls { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); };

#pragma cplusplus reset

extern void *MenuBackground_New(void *, void *);
extern void MenuBackground_GetColor(f32 *);
extern void MenuBackground_Finish(void *);
void CursorMap_Insert(void *arg0, void *arg1, void *arg2, void *arg3);
#pragma cplusplus on

#pragma cplusplus reset

typedef struct DA334Obj {
    u8 pad0[0x418];
    u8 map[0x10];
} DA334Obj;

extern u8 lbl_1_bss_81AC[];
#pragma cplusplus on
class DA120_Cls { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void *vf14(); };

#pragma cplusplus reset

#pragma dont_inline on

void SceneList_Add(void *, void *);
#pragma dont_inline reset
void *SceneList_CreateLink(void *, void *);

extern u8 lbl_1_data_15B38[24];
void SceneList_InitLink(void *);

void *SceneList_GetEntry(void *);
void SceneList_RemoveLast(void *);
void *SceneList_MoveNext(void *);
typedef struct { u8 pad[0x428]; u8 list[0x18]; } DA618_Obj;
void SceneList_ClearPlace(s32 *);
void SceneList_SetPlace(s32 *, s32 *);
void *SceneList_Copy(void *, void *);
void *CursorTree_Insert(D8008_Tree *, s32 *, s32 *);
#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
class DA71CObj { public: virtual void vf08(); virtual void vf0C(); virtual void *vf10(); virtual void *vf14(); };

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern u8 lbl_1_data_15B68[32];
extern void fn_1_D9A1C(void *, void *);
extern void fn_1_D9A2C(void *, void *);
extern void Scene_UpdateFileSet(s32, void *, s32);

extern void FileSet_AddList(s32);

extern void FileSet_Add(s32, s32);

extern void FileSet_FreeAll(s32);

extern void FileSet_Free(s32);

extern void FileSet_FreeOthers(s32);

extern void FileSet_AreLoaded(s32);

extern void* Engine_GetFiles(void);
extern s32 FileLoader_IsLoaded(void*, s32);

void *fn_1_DAA38(void *);
s32 CursorTree_Destroy(s32, int);

#pragma dont_inline on

void *CursorTree_Clear(void *);
void CursorTree_FreeNodes(D8008_Tree *tree, D8008_Node *node);

#pragma dont_inline reset

s32 CursorTree_Destroy(s32 arg0, int arg1);

extern int CursorTree_IsLess(void *, void *, void *);
extern void CursorTree_SplitNode(D8008_Tree *tree, D8008_Node *node);
extern void CursorTree_Rebalance(D8008_Tree *tree, D8008_Node *node);
D8008_Node *CursorTree_InitNode(D8008_Node *arg0, s32 *arg1, u8 *arg2, s32 arg3, D8008_Node *arg4, D8008_Node *arg5, D8008_Node *arg6);

#pragma use_lmw_stmw on

#pragma dont_inline on

#pragma cplusplus on

#pragma push
#pragma ppc_iro_level 1

#pragma pop

#pragma cplusplus reset

#pragma dont_inline reset

extern void MiiTeam_BuildPlayer(void *, s32, s32, s32);
#pragma dont_inline on

#pragma dont_inline reset

void CursorTree_Remove(D8008_Tree *, void *);
void *CursorTree_SetPair(void *arg0, s32 *arg1, u8 *arg2);
#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern D8008_Node *CursorTree_GetPrevious(D8008_Node *node);

extern u8 *gGameState;
extern u8 *gMatch;
extern void Match_ClearTeamPlayers(s32);
extern void Lineup_RollConditions();
extern void Lineup_BuildAuto();
extern void Lineup_Sort();
extern void Lineup_SetTeam();
void MiiTeam_FillLineup(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3, s32 arg4);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern void RFLSetExpression(void*);

extern s32 PaletteCopy_GetPalette(s32 arg0);

void* Mii_GetManager(void);
extern void* gMiiManager[];

extern void *Mii_InitManager(void *);
extern void DCFlushRange(void *, u32);
s32 MiiSlot_CreateMemory(void *arg0, s32 arg1, s32 arg2);

int RFLIsAvailableOfficialData(void *a);

s32 RFLGetAdditionalInfo(void *, s32, s32, s32);

extern s32 Engine_GetPad(void);
extern s32 PadManager_GetRemote(s32, s32);
extern s32 Remote_GetDeviceKind(s32);
extern s32 RFLLoadControllerAsync(s32);

s32 RFLIsAvailableControllerData(void *, u8);

extern s32 gGraphics;
extern void GXFlush(void);
extern void Gfx_WaitDrawDone(s32);
extern void GXDisableBreakPt(void);
typedef struct ClearColorDC19C { u8 r, g, b, a; } ClearColorDC19C;
extern u8 Gfx_GetCopyVertFilter(s32);
extern void GXSetCopyClear(ClearColorDC19C, u32);
extern void GXSetCopyClamp(s32);
extern void GXSetCopyFilter(u8, void *, u8, void *);
extern void GXSetPixelFmt(void *, s32);
extern void Gfx_ClearBuffers(s32, s32, s32, f32 *, s32, f32);
extern void GXSetDrawSync(u16);
extern u16 GXReadDrawSync(void);
extern void Thread_Yield(void);
extern const f32 lbl_1_rodata_E370;
extern const f32 lbl_1_rodata_E374;

#pragma opt_dead_assignments off

#pragma opt_dead_assignments reset
extern void __destroy_arr(void *, void *, int, int);
extern void *MiiSlot_Destroy(void *, int);

extern s32 ARCInitHandle(void *, void *);
extern s32 ARCOpen(void *, void *, void *);
extern s32 RFLInitRes(void *, s32, s32, s32);
extern void *FileLoader_GetBuffer(void *, s32);
extern void *fn_80087DF0(void);
extern s32 ARCGetStartAddrInMem(void *);
extern s32 ARCGetLength(void *);
extern s32 ARCClose(void *);
extern s32 RFLGetWorkSize(s32);
extern s32 RFLGetMiddleDBBufferSize(s32);

#pragma function_align 4
s32 RFLGetAsyncStatus(void);
typedef struct DCF50Slot {
    u8 pad0[0x5c];
    s32 s;
    u8 pad[0x114 - 0x60];
} DCF50Slot;
typedef struct DCF50Obj {
    DCF50Slot m[4][10];
    u8 pad[0x2b78 - 40 * 0x114];
    s32 state[4];
} DCF50Obj;

#pragma function_align reset


extern void Node3D_Init(void *);
extern void Screen_AttachNode(void *, s32);

extern void* Node3D_Destroy(void*, s32);
extern void Memory_Delete(void*);
#pragma scheduling 750

#pragma scheduling reset

#pragma scheduling off

extern u16 fn_1_DB7A0(void *);
extern u16 *fn_1_DB7C8(void *);
extern s32 fn_1_DB7D0(void *);
extern u16 fn_1_DB668(u16);
extern u16 fn_1_DB618(s32, s32, s32);
extern u16 Font_CountFittingLetters(s32, u16 *, s32, s32);

extern s32 RFLGetModelBufferSize(s32, s32);
extern void *FileData_LoadPalette(s32, s32);
extern void PaletteCopy_Load(void *, void *);
#pragma scheduling reset

#pragma scheduling off
extern s32 RFLGetAdditionalInfo(void *, s32, s32, s32);
extern s32 RFLInitCharModel(void *, s32, s32, s32, s32, s32, s32);
extern void PaletteCopy_Free(void *);
#pragma scheduling 750

#pragma scheduling reset

typedef struct DB954Args {
    s16 a;
    s16 b;
    s32 c;
    u8 d[4];
    s32 e;
} DB954Args;

static inline void DB954ArgsInit(DB954Args *args, s32 width, s32 height) {
    args->a = width;
    args->b = height;
    args->c = 0;
    args->d[0] = 0;
    args->d[1] = 0;
    args->d[2] = 0;
    args->d[3] = 0;
    args->e = 0;
}

#pragma scheduling 750

#pragma scheduling reset

extern void Traits_SetPopularBatter(void *, s32);
extern u32 fn_1_DB7DC(void *);
extern u32 fn_1_DB7E8(void *);
extern const u16 lbl_1_rodata_E3B8[];

extern u32 Player_GetPitchType(void *, u32);
extern void Player_SetPitchType(void *, s32, s32);
extern const u8 lbl_1_rodata_E388[][2];
extern void Traits_SetPitcherConsistency(void *, s32);
extern void Traits_SetVersusLeftyBatter(void *, s32);
extern void Traits_SetPoorSetPosition(void *, s32);
extern void Traits_SetBreakingSpin(void *, s32);
extern void Traits_SetFastballLife(void *, s32);
extern void Traits_SetPinchPitching(void *, s32);
extern void Traits_SetAfterHit(void *, s32);
extern void Traits_SetRecovery(void *, s32);
extern void Traits_SetHeavyBall(void *, s32);
extern void Traits_SetSafePitch(void *, s32);
extern void Traits_SetLuck(void *, s32);
extern void Traits_SetQuickRelease(void *, s32);
extern void Traits_SetGyroball(void *, s32);
extern void Traits_SetNaturalCut(void *, s32);
extern void Traits_SetPickoff(void *, s32);
extern void Traits_SetSameDelivery(void *, s32);
extern void Traits_SetLowPitch(void *, s32);
extern void Traits_SetDrK(void *, s32);
extern void Traits_SetWild(void *, s32);
extern void Traits_SetCareless(void *, s32);
extern void Traits_SetPokerFace(void *, s32);
extern void Traits_SetIntimidatingPitcher(void *, s32);
extern void Traits_SetBattler(void *, s32);
extern void Traits_SetShortTemper(void *, s32);
extern void Traits_SetSlowStarter(void *, s32);
extern void Traits_SetStrongFinisher(void *, s32);
extern void Traits_SetPoorCloser(void *, s32);
extern void Traits_SetReflexes(void *, s32);
extern void Traits_SetConsistency(void *, s32);
extern void Traits_SetStealing(void *, s32);
extern void Traits_SetBaseRunning(void *, s32);
extern void Traits_SetThrowing(void *, s32);
extern void Traits_SetHotHitter(void *, s32);
extern void Traits_SetBackToBack(void *, s32);
extern void Traits_SetToughOut(void *, s32);
extern void Traits_SetGoldGlover(void *, s32);
extern void Traits_SetRallyHitter(void *, s32);
extern void Traits_SetOppositeField(void *, s32);
extern void Traits_SetSprayHitter(void *, s32);
extern void Traits_SetWalkOff(void *, s32);
extern void Traits_SetHitForAvg(void *, s32);
extern void Traits_SetPowerHitter(void *, s32);
extern void Traits_SetBunt(void *, s32);
extern void Traits_SetBasesLoaded(void *, s32);
extern void Traits_SetPinchHitterRole(void *, s32);
extern void Traits_SetTwoStrikeWeakness(void *, s32);
extern void Traits_SetFirstPitch(void *, s32);
extern void Traits_SetBarehand(void *, s32);
extern void Traits_SetPullHitter(void *, s32);
extern void Traits_SetTackle(void *, s32);
extern void Traits_SetHeadfirstSlide(void *, s32);
extern void Traits_SetOwnManner(void *, s32);
extern void Traits_SetBlocker(void *, s32);
extern void Traits_SetIntimidatingHitter(void *, s32);
extern void Traits_SetTeamMorale(void *, s32);
extern void Traits_SetMoodMaker(void *, s32);
extern void Traits_SetErrorProne(void *, s32);
extern void Traits_SetBuntTactic(void *, s32);
extern void Traits_SetTableSetter(void *, s32);
extern void Traits_SetBreakup(void *, s32);
extern void Traits_SetLaserBeam(void *, s32);
extern void Traits_SetSpiderCatch(void *, s32);
extern void Traits_SetPivotMan(void *, s32);
extern void Traits_SetInjury(void *, s32);


#pragma function_align 4
static inline u32 DD6A8_Pick(const u8 *data, s32 length, u32 first, u32 stride, u32 n)
{
    u32 total = 0;
    u32 i;
    for (i = first; i < length; i += stride) {
        total += data[i];
    }
    return total % n;
}

static inline void DD6A8_ApplyAbilities(u8 *out, const u8 *data, u32 length)
{
    u32 iteration, stepB, firstB, stepA, firstA;
    for (iteration = 0, firstA = 0, stepA = 8, firstB = 1, stepB = 9; iteration < 6; ++iteration) {
        switch (DD6A8_Pick(data, length, firstA, stepA, 39)) {
        case 0: Traits_SetPitcherConsistency(out + 0x7C, 1); break;
        case 1: Traits_SetPitcherConsistency(out + 0x7C, -1); break;
        case 2: Traits_SetVersusLeftyBatter(out + 0x7C, 1); break;
        case 3: Traits_SetVersusLeftyBatter(out + 0x7C, -1); break;
        case 4: Traits_SetPoorSetPosition(out + 0x7C, 1); break;
        case 5: Traits_SetBreakingSpin(out + 0x7C, 1); break;
        case 6: Traits_SetBreakingSpin(out + 0x7C, -1); break;
        case 7: Traits_SetFastballLife(out + 0x7C, 1); break;
        case 8: Traits_SetFastballLife(out + 0x7C, -1); break;
        case 9: Traits_SetPinchPitching(out + 0x7C, 1); break;
        case 10: Traits_SetPinchPitching(out + 0x7C, -1); break;
        case 11: Traits_SetAfterHit(out + 0x7C, 1); break;
        case 12: Traits_SetAfterHit(out + 0x7C, -1); break;
        case 13: Traits_SetRecovery(out + 0x7C, 1); break;
        case 14: Traits_SetRecovery(out + 0x7C, -1); break;
        case 15: Traits_SetHeavyBall(out + 0x7C, 1); break;
        case 16: Traits_SetHeavyBall(out + 0x7C, -1); break;
        case 17: Traits_SetSafePitch(out + 0x7C, 1); break;
        case 18: Traits_SetSafePitch(out + 0x7C, -1); break;
        case 19: Traits_SetLuck(out + 0x7C, 1); break;
        case 20: Traits_SetLuck(out + 0x7C, -1); break;
        case 21: Traits_SetQuickRelease(out + 0x7C, 1); break;
        case 22: Traits_SetQuickRelease(out + 0x7C, -1); break;
        case 23: Traits_SetGyroball(out + 0x7C, 1); break;
        case 24: Traits_SetNaturalCut(out + 0x7C, 1); break;
        case 25: Traits_SetPickoff(out + 0x7C, 1); break;
        case 26: Traits_SetSameDelivery(out + 0x7C, 1); break;
        case 27: Traits_SetLowPitch(out + 0x7C, 1); break;
        case 28: Traits_SetDrK(out + 0x7C, 1); break;
        case 29: Traits_SetWild(out + 0x7C, 1); break;
        case 30: Traits_SetCareless(out + 0x7C, 1); break;
        case 31: Traits_SetPokerFace(out + 0x7C, 1); break;
        case 32: Traits_SetIntimidatingPitcher(out + 0x7C, 1); break;
        case 33: Traits_SetBattler(out + 0x7C, 1); break;
        case 34: Traits_SetShortTemper(out + 0x7C, 1); break;
        case 35: Traits_SetSlowStarter(out + 0x7C, 1); break;
        case 36: Traits_SetStrongFinisher(out + 0x7C, 1); break;
        case 37: Traits_SetPoorCloser(out + 0x7C, 1); break;
        case 38: Traits_SetReflexes(out + 0x7C, 1); break;
        }
        switch (DD6A8_Pick(data, length, firstB, stepB, 52)) {
        case 0: Traits_SetConsistency(out + 0x7C, 1); break;
        case 1: Traits_SetConsistency(out + 0x7C, -1); break;
        case 2: out[0x78] = 4; break;
        case 3: out[0x78] = 3; break;
        case 4: out[0x78] = 1; break;
        case 5: out[0x78] = 0; break;
        case 6: out[0x79] = 4; break;
        case 7: out[0x79] = 3; break;
        case 8: out[0x79] = 1; break;
        case 9: out[0x79] = 0; break;
        case 10: Traits_SetStealing(out + 0x7C, 1); break;
        case 11: Traits_SetStealing(out + 0x7C, -1); break;
        case 12: Traits_SetBaseRunning(out + 0x7C, 1); break;
        case 13: Traits_SetBaseRunning(out + 0x7C, -1); break;
        case 14: Traits_SetThrowing(out + 0x7C, 1); break;
        case 15: Traits_SetThrowing(out + 0x7C, -1); break;
        case 16: Traits_SetHotHitter(out + 0x7C, 1); break;
        case 17: Traits_SetBackToBack(out + 0x7C, 1); break;
        case 18: Traits_SetToughOut(out + 0x7C, 1); break;
        case 19: Traits_SetGoldGlover(out + 0x7C, 1); break;
        case 20: Traits_SetRallyHitter(out + 0x7C, 1); break;
        case 21: Traits_SetOppositeField(out + 0x7C, 1); break;
        case 22: Traits_SetSprayHitter(out + 0x7C, 1); break;
        case 23: Traits_SetWalkOff(out + 0x7C, 1); break;
        case 24: Traits_SetWalkOff(out + 0x7C, 2); break;
        case 25: Traits_SetHitForAvg(out + 0x7C, 1); break;
        case 26: Traits_SetPowerHitter(out + 0x7C, 1); break;
        case 27: Traits_SetBunt(out + 0x7C, 1); break;
        case 28: Traits_SetBunt(out + 0x7C, 2); break;
        case 29: Traits_SetBasesLoaded(out + 0x7C, 1); break;
        case 30: Traits_SetBasesLoaded(out + 0x7C, 2); break;
        case 31: Traits_SetPinchHitterRole(out + 0x7C, 1); break;
        case 32: Traits_SetTwoStrikeWeakness(out + 0x7C, 1); break;
        case 33: Traits_SetFirstPitch(out + 0x7C, 1); break;
        case 34: Traits_SetBarehand(out + 0x7C, 1); break;
        case 35: Traits_SetPullHitter(out + 0x7C, 1); break;
        case 36: Traits_SetTackle(out + 0x7C, 1); break;
        case 37: Traits_SetHeadfirstSlide(out + 0x7C, 2); break;
        case 38: Traits_SetOwnManner(out + 0x7C, 1); break;
        case 39: Traits_SetBlocker(out + 0x7C, 1); break;
        case 40: Traits_SetIntimidatingHitter(out + 0x7C, 1); break;
        case 41: Traits_SetTeamMorale(out + 0x7C, 1); break;
        case 42: Traits_SetTeamMorale(out + 0x7C, -1); break;
        case 43: Traits_SetMoodMaker(out + 0x7C, 1); break;
        case 44: Traits_SetErrorProne(out + 0x7C, 1); break;
        case 45: Traits_SetBuntTactic(out + 0x7C, 1); break;
        case 46: Traits_SetBuntTactic(out + 0x7C, -1); break;
        case 47: Traits_SetTableSetter(out + 0x7C, 1); break;
        case 48: Traits_SetBreakup(out + 0x7C, 1); break;
        case 49: Traits_SetLaserBeam(out + 0x7C, 1); break;
        case 50: Traits_SetSpiderCatch(out + 0x7C, 1); break;
        case 51: Traits_SetPivotMan(out + 0x7C, 1); break;
        }
        firstA += 2;
        stepA += 7;
        firstB += 3;
        stepB += 5;
    }
}
#pragma scheduling on
#pragma opt_strength_reduction off
#pragma opt_lifetimes off
#pragma use_lmw_stmw on
static inline void DD6A8_SetSlot(u8 *out, u8 index, u8 value)
{
    if (index > 12) index = 12;
    if (value > 7) value = 7;
    if (index != 0) {
        ((DD6A8Slot *)&out[index + 0xA8])->amount = value;
    }
}
static inline void DD6A8_SetName(u8 *out, s32 index, u16 c)
{
    if (index < 0) index = 0;
    if (index > 9) index = 9;
    ((u16 *)out)[index] = c;
}
static inline void DD6A8_SetVoice(u8 *out, s32 index, u16 c)
{
    if (index < 0) index = 0;
    if (index > 13) index = 13;
    ((u16 *)(out + 0x30))[index] = c;
}

#pragma function_align reset
#pragma opt_propagation off

#pragma opt_propagation reset

#pragma cplusplus on
extern "C" void *MenuScreen_Destroy(void *, int);
extern "C" void Pane_Destroy(void *, s32);
extern "C" void Picture_Destroy(void *, s32);
extern "C" void SlideGroup_Destroy(void *, s32);
extern "C" void Memory_Delete(void *);
extern u8 lbl_1_data_16080[];
#pragma opt_lifetimes off
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_strength_reduction reset
#pragma opt_lifetimes reset
#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma cplusplus on
struct VObjE13D8 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74();
    virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84();
    virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4();
    virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4();
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4();
    virtual void vfD8(); virtual s32 vfDC();
};

#pragma cplusplus reset

#pragma dont_inline reset

#pragma use_lmw_stmw reset
#pragma scheduling reset
#pragma opt_strength_reduction reset
#pragma opt_lifetimes reset

#pragma scheduling reset
s32 Match_IsExhibitionMode(void);
extern void Screen_SetState(void *, int);
#pragma cplusplus on
struct fn_1_E14A0_Obj {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74();
    virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84();
    virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4();
    virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4();
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(s32, s32);
};

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

extern u8 gUnlockedExtras[];
extern void Shop_AddPoints(u8 *, s32);
extern s32 Shop_GetPoints(void *);
extern void Shop_SetPoints(u8 *, s32);
extern void Sound_PlayMusic(void *, s32, s32);

const f32 lbl_1_rodata_E3F8[][2] = {
    { 416.0f, 124.0f },
    { 400.0f, 108.0f }
};
const f32 lbl_1_rodata_E408[] = {
    3.1415927f, 180.0f, 6.2831855f, -3.1415927f, 2.0f, 10.0f
};
const f32 lbl_1_rodata_E420[] = {
    3.0f, 150.0f, 40.0f, 0.8f, 0.06f, 1.1f, 0.1f, 0.04f, 5.0f
};
const f64 lbl_1_rodata_E448 = 0.3;
const f32 lbl_1_rodata_E450[] = { -230.0f, -320.0f, 320.0f, 0.3f };

extern s32 Random_GetRange(s32, void *);
extern void Quad_SetX(void *, f32);
extern void Quad_SetY(void *, f32);

void *PointsScreen_Create(void *);

#pragma fp_contract off

#pragma fp_contract reset

extern void FileLoader_RequestList(void *, s32);
extern void FileLoader_ReleaseList(void *, s32);
extern void FileLoader_AreLoaded(void *, s32);

extern void FilePool_FreeMemory(void *);
s32 FilePool_Destroy(s32 arg0, int arg1);

#pragma optimize_for_size on

#pragma optimize_for_size reset

void FilePool_Release(E3564_Pool *arg0, s32 arg1);
extern s32 FileLoader_RequestInto(void *, void *, void *, s32);
#pragma push
#pragma function_align 4

#pragma pop

void *TextField_Create(void *arg0, s32 arg1, s32 arg2) {
    extern void Pane_Create(void *);
    extern void PictureList_Create(void *);
    Pane_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_161A8);
    Quad_Create((u8 *)arg0 + 0xF0);
    PictureList_Create((u8 *)arg0 + 0x1F8);
    PictureList_Create((u8 *)arg0 + 0x214);
    *(s32 *)((u8 *)arg0 + 0xE0) = 0;
    *(s32 *)((u8 *)arg0 + 0xDC) = arg1;
    *(s32 *)((u8 *)arg0 + 0x1F0) = 0;
    *(s32 *)((u8 *)arg0 + 0x1F4) = arg2;
    return arg0;
}

#pragma cplusplus on
extern "C" void *TextField_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObjD9998 *obj = *(VObjD9998 **)((char *)arg0 + 0xE0);
        *(void **)arg0 = ((u8 *)lbl_1_data_161A8);
        if (obj != 0) {
            delete obj;
            *(void **)((char *)arg0 + 0xE0) = 0;
        }
        PictureList_Destroy((char *)arg0 + 0x214, -1);
        PictureList_Destroy((char *)arg0 + 0x1F8, -1);
        Quad_Destroy((char *)arg0 + 0xF0, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

void fn_1_E3D60(void *arg0, s32 arg1);

extern void Screen_AttachNodeAt(void);
extern void TextField_Build(void);
extern void TextField_Draw(void);
extern void TextField_HasText(void);
extern void Node_SetVisible(void);
extern void Node_DrawEntry(void);
extern void Node_DrawChildren(void);
extern void Pane_TryCast(void);
extern void Pane_GetLocalRect(void);
extern void Pane_Update(void);
extern void Pane_UpdateMatrix(void);
extern void Pane_ClearChanged(void);
extern void Pane_StartClip(void);
extern void Pane_EndClip(void);
const f32 lbl_1_rodata_E460[4] = { 0.02f, 1.3f, 176.0f, 0.0f };
void *lbl_1_data_161A8[18] = {
    0, 0, (void *)TextField_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)TextField_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)TextField_HasText,
    (void *)TextField_Build, 0
};
