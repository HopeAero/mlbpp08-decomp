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
extern u8 lbl_1_data_161A8[72];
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
const u32 lbl_1_rodata_E3D0[] = { 31, 1607, 1636, 0 };
void *PointsScreen_Create(void *);
void LoadingSign_Show(s32);
extern u8 lbl_1_data_169AC[];
extern void *PictureOption_Create(void *, s32);
s32 Match_IsExhibitionMode(void);
extern void Screen_SetState(void *, int);
extern void NumberText_SetFloat(void *, s32, f32, s32, s32);
extern void NumberText_SetDecimal(void *, s16, s16, s32, s32, s32);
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
typedef struct Vec4_E0D88 { f32 x, y, z, w; } __attribute__((aligned(16))) Vec4_E0D88;
#pragma cplusplus on
/* one digit of the points counter: the drum picture, the number it shows, what it is doing and how far it has turned */
struct Digit_E0D88 {
    void *image;
    u8 number;
    s32 state;
    f32 turn;
    s16 speed;
};
struct Widget_E0D88 { virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void setSize(f32, f32); };
struct Dialog_E0D88 { virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual s32 finished(); };
struct Panel_E0D88 { virtual void v08(); virtual void v0C(); virtual void show(s32); };
/* the points screen: the counter, the sparks around it and the confetti */
struct Points_E0D88 {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C(); virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C(); virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9C(); virtual void vA0(); virtual void vA4(); virtual void vA8(); virtual void vAC(); virtual void vB0(); virtual void vB4(); virtual void vB8(); virtual void vBC(); virtual void vC0(); virtual void vC4(); virtual void vC8(); virtual void vCC(); virtual void vD0(); virtual void vD4(); virtual void vD8(); virtual void vDC(); virtual void leave();
    u8 pad4[0x2938 - 4];
    s32 mode;
    Digit_E0D88 digit[6];
    s32 step;
    s32 points;
    s16 wait;
    s16 partyTime;
    u8 skip;
    u8 pad29C1[0xF];
    u8 menu[0xE0];
    Widget_E0D88 *yes;
    Widget_E0D88 *no;
    u8 pad2AB8[8];
    u8 question[0x100];
    void *cursor;
    void *questionImage;
    u8 timer[0x1C];
    u8 onYes;
    void *spark[100];
    void *paper[80];
    s32 sparkUsed[100];
    s32 paperUsed[80];
    f32 sparkSize[100];
    Vec4_E0D88 paperSpeed[80];
    s8 paperLife[80];
    s16 partyStep;
    f32 digitY;
    u8 pad3878[8];
    u8 page[0xE0];
    void *titleImage;
    u8 pad3964[0xC];
    u8 title[0x100];
    u8 caption[0x100];
    u8 counter[0xE0];
    f32 digitHeight;
};
extern "C" {
void SlideGroup_Create(void *);
void Math_ClearVec4(f32 *);
void *MenuScreen_Create(void *);
void Pane_Create(void *);
void Picture_Create(void *);
}
extern void *lbl_1_data_16080[];
/* the pictures: title pieces for each kind of screen, captions, where each digit goes */
s32 s_background_E0D88[2] = { 0x40082658, 0x400826C4 };
static s32 s_shortTitle_E0D88[2] = { 0x400006D8, 0x400825BC };
static s32 s_longTitle_E0D88[3] = { 0x4000066C, 0x40000968, 0x40082550 };
s32 s_caption_E0D88[3] = { 0x40000744, 0x4000078C, 0x400007D4 };
static s32 s_digitPlace_E0D88[6] = { 0x400000E4, 0x400000E0, 0x400000DC, 0x400000D8, 0x400000D4, 0x400000D0 };
static s32 s_question_E0D88[1] = { 0x40082514 };
s32 s_cursorPlace_E0D88[2] = { 0x40082200, 0x40082204 };
static s32 s_partyImage_E0D88[2] = { 0x40081B40, 0x400814E0 };
static s32 s_partyColours_E0D88[2] = { 0x40082180, 0x40081B20 };
/* the sparks thrown at a given moment of the party */
struct SparkPlan_E0D88 { f32 x, y, size, angle; s16 time; };
extern SparkPlan_E0D88 s_sparkPlan_E0D88[20];
/* Sets a point to zero. */
extern "C" inline void Math_ClearVec4(f32 *v) {
    v[0] = v[1] = v[2] = 0.0f;
    v[3] = 1.0f;
}
#pragma dont_inline on
#pragma optimization_level 3
/* Prepares the screen that counts the points won after a match. */
extern "C" void *PointsScreen_Create(void *arg0) {
    Points_E0D88 *self = (Points_E0D88 *)arg0;
    s32 i;
    MenuScreen_Create(self);
    *(void **)self = ((u8 *)lbl_1_data_16080);
    Pane_Create(self->menu);
    Picture_Create(self->question);
    SlideGroup_Create(self->timer);
    {
        Vec4_E0D88 *end;
        Vec4_E0D88 *v = self->paperSpeed;
        end = self->paperSpeed + 80;
        do {
            Math_ClearVec4(&v->x);
            v++;
        } while (v < end);
    }
    Pane_Create(self->page);
    self->titleImage = 0;
    Picture_Create(self->title);
    Picture_Create(self->caption);
    Pane_Create(self->counter);
    self->mode = 0;
    self->points = 0;
    if (self->mode == 0) {
        self->step = 0;
    } else {
        self->step = 1;
        self->wait = 0x78;
    }
    self->skip = 0;
    self->wait = 200;
    self->partyTime = 0;
    self->partyStep = 0;
    self->digitY = 0.0f;
    for (i = 0; i < 6; i++) {
        self->digit[i].image = 0;
        self->digit[i].number = 0;
        self->digit[i].state = 3;
        self->digit[i].turn = 0.0f;
        self->digit[i].speed = 0;
    }
    for (s32 j = 0; j < 100; j++) {
        self->spark[j] = 0;
        self->sparkUsed[j] = 0;
    }
    for (s32 k = 0; k < 80; k++) {
        self->paper[k] = 0;
        self->paperUsed[k] = 0;
        self->paperLife[k] = 0;
    }
    self->yes = 0;
    self->no = 0;
    self->cursor = 0;
    self->questionImage = 0;
    self->onYes = 1;
    return self;
}
#pragma optimization_level reset
#pragma dont_inline reset
#pragma cplusplus reset


#pragma cplusplus on
extern "C" void *MenuScreen_Destroy(void *, int);
extern "C" void Pane_Destroy(void *, s32);
extern "C" void Picture_Destroy(void *, s32);
extern "C" void SlideGroup_Destroy(void *, s32);
extern "C" void Memory_Delete(void *);
extern void *lbl_1_data_16080[];
#pragma opt_lifetimes off
#pragma opt_strength_reduction off
#pragma opt_common_subs off

/* Puts away the screen of the points. */
extern "C" void *PointsScreen_Destroy(u8 *arg0, s32 arg1) {
    struct Obj {
        void *vt;
        u8 pad0[0x2AB0 - 4];
        VObjD9998 *unk2AB0;
        VObjD9998 *unk2AB4;
        u8 pad2[0x2BC0 - 0x2AB8];
        VObjD9998 *unk2BC0;
        VObjD9998 *unk2BC4;
        u8 pad3[0x3960 - 0x2BC8];
        VObjD9998 *unk3960;
    };
    Obj *self = (Obj *)arg0;
    s32 off;
    s32 i;
    if (self != 0) {
        self->vt = ((u8 *)lbl_1_data_16080);
        if (self->unk3960 != 0) {
            delete self->unk3960;
            self->unk3960 = 0;
        }
        for (i = 0, off = 0; i < 6; i++, off += 0x14) {
            if (*(VObjD9998 **)((u8 *)self + off + 0x293C) != 0) {
                delete *(VObjD9998 **)((u8 *)self + off + 0x293C);
                *(VObjD9998 **)((u8 *)self + off + 0x293C) = 0;
            }
        }
        for (s32 j = 0, joff = 0; j < 100; j++, joff += 4) {
            if (*(VObjD9998 **)((u8 *)self + joff + 0x2BE8) != 0) {
                delete *(VObjD9998 **)((u8 *)self + joff + 0x2BE8);
                *(VObjD9998 **)((u8 *)self + joff + 0x2BE8) = 0;
            }
        }
        for (s32 k = 0, koff = 0; k < 80; k++, koff += 4) {
            if (*(VObjD9998 **)((u8 *)self + koff + 0x2D78) != 0) {
                delete *(VObjD9998 **)((u8 *)self + koff + 0x2D78);
                *(VObjD9998 **)((u8 *)self + koff + 0x2D78) = 0;
            }
        }
        if (self->unk2AB0 != 0) {
            delete self->unk2AB0;
            self->unk2AB0 = 0;
        }
        if (self->unk2AB4 != 0) {
            delete self->unk2AB4;
            self->unk2AB4 = 0;
        }
        if (self->unk2BC0 != 0) {
            delete self->unk2BC0;
            self->unk2BC0 = 0;
        }
        if (self->unk2BC4 != 0) {
            delete self->unk2BC4;
            self->unk2BC4 = 0;
        }
        Pane_Destroy(arg0 + 0x3B70, -1);
        Picture_Destroy(arg0 + 0x3A70, -1);
        Picture_Destroy(arg0 + 0x3970, -1);
        Pane_Destroy(arg0 + 0x3880, -1);
        SlideGroup_Destroy(arg0 + 0x2BC8, -1);
        Picture_Destroy(arg0 + 0x2AC0, -1);
        Pane_Destroy(arg0 + 0x29D0, -1);
        MenuScreen_Destroy(self, 0);
        if (arg1 > 0) {
            Memory_Delete(self);
        }
    }
    return self;
}
#pragma opt_strength_reduction reset
#pragma opt_lifetimes reset
#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma dont_inline on
/* Asks for the files of the screen of the points. */
void PointsScreen_LoadFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), (void *)lbl_1_rodata_E3D0, 1);
    if (Match_IsExhibitionMode() != 0) {
        LoadingSign_Show(1);
    }
    Screen_SetState(arg0, 2);
}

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
/* Before building the screen, asks how many points were won and how fast the paper must fall. */
extern "C" void PointsScreen_StartBuild(u8 *arg0) {
    extern s32 LoadingSign_IsMade(void);
    s32 v;
    if (LoadingSign_IsMade() != 0) {
        LoadingSign_Show(0);
    }
    if (*(s32 *)(arg0 + 0x2938) == 0) {
        v = ((VObjE13D8 *)arg0)->vfDC();
        *(s32 *)(arg0 + 0x29B8) = v;
        f32 step = 12000.0f / (f32)v;
        *(s16 *)(arg0 + 0x3870) = 0.9f + step;
        if (*(s16 *)(arg0 + 0x3870) < 2) {
            *(s16 *)(arg0 + 0x3870) = 2;
        }
    }
    Screen_SetState(arg0, 4);
}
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
/* In Exhibition, after the points goes to scene 1E. */
extern "C" void PointsScreen_GoToNextScene(fn_1_E14A0_Obj *arg0) {
    if (Match_IsExhibitionMode() != 0) {
        arg0->vfC0(0x1E, 0);
    }
}

#pragma dont_inline on
/* Builds the screen of the points over the usual background. */
extern "C" void PointsScreen_Build(void *arg0) {
    extern s32 Match_IsSuccessMode(void);
    extern void *Scene_GetManager(void);
    extern s32 fn_1_DA32C(void *);
    extern void Scene_ShowBackground(void *);
    extern void MenuScreen_Build(void *);
    extern void PointsScreen_BuildParts(void *);
    if (Match_IsSuccessMode() == 0) {
        if (fn_1_DA32C(Scene_GetManager()) == 0) {
            Scene_ShowBackground(Scene_GetManager());
        }
    }
    MenuScreen_Build(arg0);
    PointsScreen_BuildParts(arg0);
    Screen_SetState(arg0, 5);
}
#pragma dont_inline reset

#pragma cplusplus reset
#pragma cplusplus on
extern "C" {
void Screen_Update(void *);
void Picture_Load(void *, int, void *);
void Shop_EarnPoints(s32);
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);
void SlideGroup_Reset(void *);
void SlideGroup_Add(void *, void *);
void SlideGroup_StartAll(void *, s32, s32, s32, s32);
void SlideGroup_Update(void *);
s32 SlideGroup_IsOver(void *);
s32 Input_IsRightPressed(s32);
s32 Input_IsLeftPressed(s32);
s32 Input_IsAcceptPressed(s32);
s32 Input_IsCancelPressed(s32);
s16 *Layout_GetPlace(s32, s32);
void Pane_SetPosXY(void *, f32, f32);
void *ExtrasSave_Get(void);
void fn_1_6E0D14(void *);
void ButtonIcon_SetPressed(void *, s32);
void Screen_SetState(void *, int);
void PointsScreen_UpdateDigits(Points_E0D88 *);
void PointsScreen_UpdateParty(Points_E0D88 *);
}
/* one frame of the screen: stops the digits one by one, asks whether to save, then leaves */
extern "C" void PointsScreen_Update(Points_E0D88 *self) {
    s32 i;
    s16 *pos;
    Screen_Update(self);
    if (self->step == 0) {
        if (self->wait != 0) {
            if (self->skip != 0) {
                self->wait = 0;
                Digit_E0D88 *d = self->digit;
                for (i = 0; i < 6; i++, d++) {
                    if (d->state == 3) d->state = 2;
                }
                if (self->mode == 0) Picture_Load(self->caption, 0x664, (void *)s_caption_E0D88[1]);
            } else {
                self->wait--;
                Digit_E0D88 *d = self->digit;
                for (s32 i = 0; i < 6; i++, d++) {
                    if (d->state == 3 && self->wait <= (6 - i) * 24) {
                        d->state = 2;
                        if (i == 0) {
                            self->partyTime = 0x78;
                            Picture_Load(self->caption, 0x664, (void *)s_caption_E0D88[1]);
                        }
                    }
                }
            }
        } else {
            s32 done = 1;
            for (i = 0; i < 6; i++) {
                if (self->digit[i].state != 0) done = 0;
            }
            if (done) {
                self->step = 1;
                self->wait = 0x78;
            }
        }
    } else if (self->step == 1) {
        if (self->wait != 0) {
            self->wait--;
            if (self->skip != 0) self->wait = 0;
        } else {
            if (self->mode == 0) Shop_EarnPoints(self->points);
            Sound_PlayEffect(Engine_GetSound(), 0x100F);
            SlideGroup_Reset(self->timer);
            SlideGroup_Add(self->timer, self->menu);
            SlideGroup_StartAll(self->timer, 1, 3, 0, 5);
            ((Panel_E0D88 *)self->menu)->show(1);
            self->step = 2;
        }
    } else if (self->step == 2) {
        SlideGroup_Update(self->timer);
        if (SlideGroup_IsOver(self->timer)) self->step = 3;
    } else if (self->step == 3) {
        if (Input_IsLeftPressed(0)) {
            if (!self->onYes) Sound_PlayEffect(Engine_GetSound(), 0x1000);
            self->onYes = 1;
            pos = Layout_GetPlace(0x664, s_cursorPlace_E0D88[0]);
            Pane_SetPosXY(self->cursor, pos[0], pos[1]);
        } else if (Input_IsRightPressed(0)) {
            if (self->onYes) Sound_PlayEffect(Engine_GetSound(), 0x1000);
            self->onYes = 0;
            pos = Layout_GetPlace(0x664, s_cursorPlace_E0D88[1]);
            Pane_SetPosXY(self->cursor, pos[0], pos[1]);
        } else if (Input_IsAcceptPressed(0)) {
            if (self->onYes) {
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
                fn_1_6E0D14(ExtrasSave_Get());
                self->step = 5;
            } else {
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
                self->step = 7;
            }
            ButtonIcon_SetPressed(self->cursor, 1);
        } else if (Input_IsCancelPressed(0)) {
            if (self->onYes) {
                Sound_PlayEffect(Engine_GetSound(), 0x1002);
                self->onYes = 0;
                pos = Layout_GetPlace(0x664, s_cursorPlace_E0D88[1]);
                Pane_SetPosXY(self->cursor, pos[0], pos[1]);
            } else {
                Sound_PlayEffect(Engine_GetSound(), 0x1002);
                self->step = 7;
                ButtonIcon_SetPressed(self->cursor, 1);
            }
        }
    } else if (self->step == 5) {
        if (((Dialog_E0D88 *)ExtrasSave_Get())->finished()) self->step = 7;
    } else if (self->step == 7) {
        self->leave();
        Screen_SetState(self, 7);
    }
    if (self->mode == 0) {
        PointsScreen_UpdateDigits(self);
        PointsScreen_UpdateParty(self);
    }
    if (Input_IsAcceptPressed(0)) {
        switch (self->step) {
        case 0:
            if (!self->skip) {
                self->skip = 1;
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
            }
            break;
        case 1:
            if (!self->skip) {
                self->skip = 1;
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
            }
            break;
        }
    } else if (Input_IsCancelPressed(0)) {
        switch (self->step) {
        case 0:
            if (!self->skip) {
                self->skip = 1;
                Sound_PlayEffect(Engine_GetSound(), 0x1002);
            }
            break;
        case 1:
            if (!self->skip) {
                self->skip = 1;
                Sound_PlayEffect(Engine_GetSound(), 0x1002);
            }
            break;
        }
    }
}
#pragma cplusplus reset


extern u8 gUnlockedExtras[];
extern void Shop_AddPoints(u8 *, s32);
extern s32 Shop_GetPoints(void *);
extern void Shop_SetPoints(u8 *, s32);
extern void Sound_PlayMusic(void *, s32, s32);
/* Adds the points won to the ones the player has. */
void Shop_EarnPoints(s32 arg0) {
    Shop_AddPoints(gUnlockedExtras, arg0);
}

/* Adds some points to an account of points. */
void Shop_AddPoints(u8 *arg0, s32 arg1) {
    arg1 += Shop_GetPoints(arg0);
    Shop_SetPoints(arg0, arg1);
}

s32 Shop_GetPoints(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x170);
}

/* Sets how many points there are, 999,900 at most. */
void Shop_SetPoints(u8 *arg0, s32 arg1) {
    s32 v = 0xF41DC;
    if (arg1 <= v) {
        v = arg1;
    }
    *(s32 *)(arg0 + 0x170) = v;
}

/* When the screen of the points is in, starts the digits one after another. */
void PointsScreen_EndEnter(u8 *arg0) {
    extern void *Engine_GetSound(void);
    Sound_PlayMusic(Engine_GetSound(), 0x3C04, 0);
    if (*(s32 *)(arg0 + 0x2938) == 0) {
        if (*(s32 *)(arg0 + 0x29B8) > 0) {
            *(s32 *)(arg0 + 0x2944) = 3;
            *(s16 *)(arg0 + 0x294C) = 10;
            *(s32 *)(arg0 + 0x2958) = 3;
            *(s16 *)(arg0 + 0x2960) = 15;
            *(s32 *)(arg0 + 0x296C) = 3;
            *(s16 *)(arg0 + 0x2974) = 20;
            *(s32 *)(arg0 + 0x2980) = 3;
            *(s16 *)(arg0 + 0x2988) = 25;
            *(s32 *)(arg0 + 0x2994) = 3;
            *(s16 *)(arg0 + 0x299C) = 30;
            *(s32 *)(arg0 + 0x29A8) = 3;
            *(s16 *)(arg0 + 0x29B0) = 35;
        } else {
            *(s32 *)(arg0 + 0x29B4) = 7;
        }
    }
}

void fn_1_E1C94(void) {
}
typedef struct Colour_E1C98 { f32 r, g, b, a; } __attribute__((aligned(16))) Colour_E1C98;
#pragma cplusplus on
extern "C" {
void fn_1_E5030(void *, s32, s32);
void Screen_AddHelpItem(void *, s32);
void *Screen_GetLayer(void *, s32);
void Screen_AttachNode(void *, s32);
void Pane_SetRoot(void *, s32);
void *SurfBuilder_Create(s32);
void SurfBuilder_AddFromFile(void *, s32, s32);
void *SurfBuilder_Build(void *, s32);
void SurfBuilder_AddGroup(void *, s32, s32);
void Pane_SetClipping(void *, s32);
void Pane_SetRectTransformed(void *, s32);
void Pane_SetTreeRect(void *, Colour_E1C98 *);
Colour_E1C98 *Math_SetRect(Colour_E1C98 *, f32, f32, f32, f32);
void *Math_SetFourFloats(void *, f32, f32, f32, f32);
void *NumberText_Create(void *, s32, s32);
void NumberText_SetValue(u8 *, u32, u32, s32);
void NumberText_SetAlign(void *, s32);
void *Screen_CreatePanel(void *, s32);
void Picture_SetData(void *, void *);
void *Screen_CreateButtonIcon(void *, s32);
void *TexQuad_NewFromFile(void *, s32, s32, s32, s32, Colour_E1C98 *, Colour_E1C98 *, Colour_E1C98 *, Colour_E1C98 *);
void TexQuad_Show(void *, s32);
}
/* builds the screen: background, title, the six digits, the question with its two answers, the confetti and the sparks */
extern "C" void PointsScreen_BuildParts(void *arg0) {
    Colour_E1C98 place, cornerD, d, cornerC, c, cornerB, b, cornerA, a;
    s32 i;
    Points_E0D88 *self = (Points_E0D88 *)arg0;
    s16 *pos;
    fn_1_E5030(self, 0x664, s_background_E0D88[self->mode]);
    Screen_AddHelpItem(self, 0);
    Screen_AttachNode(self->page, (s32)Screen_GetLayer(self, 12));
    Pane_SetRoot(self->page, 0);
    self->titleImage = SurfBuilder_Create(0x40);
    if (self->mode == 0) {
        for (s32 j = 0; j < 3; j++) SurfBuilder_AddFromFile(self->titleImage, 0x664, s_longTitle_E0D88[j]);
        Screen_AttachNode(self->title, (s32)self->page);
        Picture_Load(self->title, 0x664, SurfBuilder_Build(self->titleImage, 1));
        Pane_SetRoot(self->title, 0);
        Screen_AttachNode(self->caption, (s32)self->page);
        Picture_Load(self->caption, 0x664, (void *)s_caption_E0D88[0]);
        Pane_SetRoot(self->caption, 0);
        Screen_AttachNode(self->counter, (s32)self->page);
        Pane_SetRoot(self->counter, 0);
        Pane_SetClipping(self->counter, 1);
        Pane_SetRectTransformed(self->counter, 1);
        pos = Layout_GetPlace(0x664, 0x400000F0);
        f32 left = pos[0];
        f32 top = pos[1];
        pos = Layout_GetPlace(0x664, 0x400000F4);
        {

            Pane_SetTreeRect(self->counter, Math_SetRect(&place, left, top, pos[0], pos[1]));
        }
        self->digitHeight = pos[1] - top;
        for (i = 0; i < 6; i++) {
            Digit_E0D88 *d = &self->digit[i];
            d->image = NumberText_Create(self->counter, 0, 1);
            Pane_SetRoot(d->image, 0);
            NumberText_SetValue((u8 *)d->image, d->number, 1, 0);
            NumberText_SetAlign(d->image, 0);
            pos = Layout_GetPlace(0x664, s_digitPlace_E0D88[i]);
            self->digitY = pos[1];
            Pane_SetPosXY(d->image, pos[0], self->digitY + d->turn);
            d->state = 0;
        }
    } else if (self->mode == 1) {
        for (s32 j = 0; j < 2; j++) SurfBuilder_AddFromFile(self->titleImage, 0x664, s_shortTitle_E0D88[j]);
        Screen_AttachNode(self->title, (s32)self->page);
        Picture_Load(self->title, 0x664, SurfBuilder_Build(self->titleImage, 1));
        Pane_SetRoot(self->title, 0);
    }
    Screen_AttachNode(self->menu, (s32)Screen_GetLayer(self, 9));
    Pane_SetRoot(self->menu, 0);
    self->yes = (Widget_E0D88 *)Screen_CreatePanel(self->menu, 0);
    Pane_SetRoot(self->yes, 0);
    self->yes->setSize(416.0f, 124.0f);
    pos = Layout_GetPlace(0x664, 0x400000E8);
    Pane_SetPosXY(self->yes, pos[0], pos[1]);
    self->no = (Widget_E0D88 *)Screen_CreatePanel(self->menu, 1);
    Pane_SetRoot(self->no, 0);
    self->no->setSize(400.0f, 108.0f);
    pos = Layout_GetPlace(0x664, 0x400000EC);
    Pane_SetPosXY(self->no, pos[0], pos[1]);
    self->questionImage = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(self->questionImage, 0x664, s_question_E0D88[0]);
    Screen_AttachNode(self->question, (s32)self->menu);
    Pane_SetRoot(self->question, 0);
    Picture_SetData(self->question, SurfBuilder_Build(self->questionImage, 1));
    self->cursor = Screen_CreateButtonIcon(self->menu, 6);
    Pane_SetRoot(self->cursor, 0);
    pos = Layout_GetPlace(0x664, 0x400000F8);
    Pane_SetPosXY(self->cursor, pos[0], pos[1]);
    ((Panel_E0D88 *)self->menu)->show(0);
    for (i = 0; i < 80; i++) {
        cornerA = *(Colour_E1C98 *)Math_SetFourFloats(&a, 1.0f, 1.0f, 1.0f, 1.0f);
        cornerB = *(Colour_E1C98 *)Math_SetFourFloats(&b, 1.0f, 1.0f, 1.0f, 1.0f);
        cornerC = *(Colour_E1C98 *)Math_SetFourFloats(&c, 1.0f, 1.0f, 1.0f, 1.0f);
        cornerD = *(Colour_E1C98 *)Math_SetFourFloats(&d, 1.0f, 1.0f, 1.0f, 1.0f);
        self->paper[i] = TexQuad_NewFromFile(Screen_GetLayer(self, 13), 0x664, s_partyImage_E0D88[1], s_partyColours_E0D88[1], 0x12, &cornerD, &cornerC, &cornerB, &cornerA);
        TexQuad_Show(self->paper[i], 0);
    }
    for (i = 0; i < 100; i++) {
        Colour_E1C98 d, c, b, a;
        cornerA = *(Colour_E1C98 *)Math_SetFourFloats(&a, 1.0f, 1.0f, 1.0f, 1.0f);
        cornerB = *(Colour_E1C98 *)Math_SetFourFloats(&b, 1.0f, 1.0f, 1.0f, 1.0f);
        cornerC = *(Colour_E1C98 *)Math_SetFourFloats(&c, 1.0f, 1.0f, 1.0f, 1.0f);
        cornerD = *(Colour_E1C98 *)Math_SetFourFloats(&d, 1.0f, 1.0f, 1.0f, 1.0f);
        self->spark[i] = TexQuad_NewFromFile(Screen_GetLayer(self, 13), 0x664, s_partyImage_E0D88[0], s_partyColours_E0D88[0], 0x12, &cornerD, &cornerC, &cornerB, &cornerA);
        TexQuad_Show(self->spark[i], 0);
    }
}
#pragma cplusplus reset



/* degrees to radians, kept between -pi and pi */
f32 PointsScreen_GetTurn(void *self, f32 arg0) {
    f32 v = 3.1415927f * arg0 / 180.0f;
    if (v >= 3.1415927f) {
        v -= 6.2831855f;
    }
    if (v < -3.1415927f) {
        v += 6.2831855f;
    }
    return v;
}
#pragma cplusplus on
#pragma dont_inline on
#pragma ppc_iro_level 1
extern "C" {
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);
s32 Rand_GetUpTo(s32);
void *Math_SetPoint(void *, f32, f32);
f32 PointsScreen_GetTurn(void *, f32);
f32 fn_1_E2BF0(u8 *);
void PointsScreen_MovePaperX(u8 *, f32);
void PointsScreen_MovePaperY(u8 *, f32);
f32 fn_1_E2C10(u8 *);
f32 fn_1_CF020(void *);
f32 Quad_GetX(void *);
void Screen_SetQuadTiltY(void *, f32);
void Quad_SetScaleX(void *, f32);
void Quad_SetScaleY(void *, f32);
void Screen_SetQuadAlpha(void *, f32);
void TexQuad_Show(void *, s32);
s32 PointsScreen_ThrowPaper(Points_E0D88 *, f32, f32, f32, f32, Vec4_E0D88 *, s8);
s32 PointsScreen_LightSpark(Points_E0D88 *, f32, f32, f32, f32);
}
/* moves the party around the counter: sparks that grow and fade, paper that falls and turns */
extern "C" void PointsScreen_UpdateParty(Points_E0D88 *self) {
    s32 i;
    f32 full;
    f32 step;
    if (self->partyTime != 0) {
        for (i = 0; i < 20; i++) {
            if (self->partyTime != 0 && self->partyTime == s_sparkPlan_E0D88[i].time) {
                PointsScreen_LightSpark(self, s_sparkPlan_E0D88[i].x, s_sparkPlan_E0D88[i].y, s_sparkPlan_E0D88[i].size, s_sparkPlan_E0D88[i].angle);
            }
        }
        if (self->partyTime % self->partyStep == 0 || self->partyTime == 0x78) {
            Sound_PlayEffect(Engine_GetSound(), 0x21E6);
            {
                Vec4_E0D88 v, t;
                v = *(Vec4_E0D88 *)Math_SetPoint(&t, 2.0f * ((Rand_GetUpTo(150) - 100) / 10.0f) / self->partyStep, 3.0f + Rand_GetUpTo(90) / 10.0f);
                Vec4_E0D88 *speed = &v;
                PointsScreen_ThrowPaper(self, 150.0f, 40.0f, 1.0f, 0.0f, speed, Rand_GetUpTo(50));
            }
            {
                Vec4_E0D88 v, t;
                v = *(Vec4_E0D88 *)Math_SetPoint(&t, 1.0f + 2.0f * ((Rand_GetUpTo(150) - 100) / 10.0f) / self->partyStep, 3.0f + Rand_GetUpTo(90) / 10.0f);
                Vec4_E0D88 *speed = &v;
                PointsScreen_ThrowPaper(self, 150.0f, 40.0f, 1.0f, 0.0f, speed, Rand_GetUpTo(50));
            }
            {
                Vec4_E0D88 v, t;
                v = *(Vec4_E0D88 *)Math_SetPoint(&t, 2.0f * ((Rand_GetUpTo(150) - 100) / 10.0f) / self->partyStep - 1.0f, 3.0f + Rand_GetUpTo(90) / 10.0f);
                Vec4_E0D88 *speed = &v;
                PointsScreen_ThrowPaper(self, 150.0f, 40.0f, 1.0f, 0.0f, speed, Rand_GetUpTo(50));
            }
        }
        self->partyTime--;
        if (self->skip) self->partyTime = 0;
    }
    full = 0.8f;
    step = 0.06f;
    for (i = 0; i < 100; i++) {
        f32 alpha = fn_1_CF020(self->spark[i]);
        if (self->sparkUsed[i] == 1) {
            if (self->skip) {
                self->sparkUsed[i] = 0;
                TexQuad_Show(self->spark[i], 0);
            }
            if (alpha < full) {
                alpha += step;
                if (alpha >= full) alpha = full;
                self->sparkSize[i] *= 1.1f;
                Screen_SetQuadAlpha(self->spark[i], alpha);
                Quad_SetScaleX(self->spark[i], self->sparkSize[i]);
                Quad_SetScaleY(self->spark[i], self->sparkSize[i]);
            } else {
                self->sparkSize[i] *= 0.9f;
                if (self->sparkSize[i] < 0.1f) {
                    TexQuad_Show(self->spark[i], 0);
                    self->sparkUsed[i] = 0;
                } else {
                    Quad_SetScaleX(self->spark[i], self->sparkSize[i]);
                    Quad_SetScaleY(self->spark[i], self->sparkSize[i]);
                }
            }
        }
    }
    full = 1.0f;
    step = 0.04f;
    for (i = 0; i < 80; i++) {
        if (self->paperUsed[i] == 1) {
            f32 degrees = 180.0f * fn_1_E2BF0((u8 *)self->paper[i]) / 3.1415927f;
            degrees += 5.0f;
            Screen_SetQuadTiltY(self->paper[i], PointsScreen_GetTurn(self, degrees));
            f32 alpha = fn_1_CF020(self->paper[i]);
            if (alpha < full) {
                alpha += step;
                if (alpha >= full) alpha = full;
            }
            Screen_SetQuadAlpha(self->paper[i], alpha);
            self->paperSpeed[i].y -= 0.3;
            PointsScreen_MovePaperX((u8 *)self->paper[i], self->paperSpeed[i].x);
            PointsScreen_MovePaperY((u8 *)self->paper[i], self->paperSpeed[i].y);
            if (fn_1_E2C10((u8 *)self->paper[i]) < -230.0f || Quad_GetX(self->paper[i]) < -320.0f || Quad_GetX(self->paper[i]) > 320.0f || self->skip) {
                TexQuad_Show(self->paper[i], 0);
                self->paperUsed[i] = 0;
            }
            if (self->paperLife[i] != 0) {
                self->paperLife[i]--;
                if (self->paperLife[i] == 0) {
                    PointsScreen_LightSpark(self, Quad_GetX(self->paper[i]), fn_1_E2C10((u8 *)self->paper[i]), 0.3f + Rand_GetUpTo(4) / 10.0f, 0.0f);
                }
            }
        }
    }
}
#pragma ppc_iro_level reset
#pragma dont_inline reset
#pragma cplusplus reset


extern s32 Random_GetRange(s32, void *);
extern void Quad_SetX(void *, f32);
extern void Quad_SetY(void *, f32);
/* a random number below the limit */
s32 Rand_GetUpTo(s32 arg0) {
    return Random_GetRange(0, (void *)arg0);
}

f32 fn_1_E2BF0(u8 *arg0) {
    return *(f32 *)(arg0 + 0x1b4);
}

/* Moves a piece of paper sideways. */
void PointsScreen_MovePaperX(u8 *arg0, f32 arg1) {
    Quad_SetX(arg0, *(f32 *)(arg0 + 0x1a0) + arg1);
}

/* Moves a piece of paper up or down. */
void PointsScreen_MovePaperY(u8 *arg0, f32 arg1) {
    Quad_SetY(arg0, *(f32 *)(arg0 + 0x1a4) + arg1);
}

void *PointsScreen_Create(void *);
f32 fn_1_E2C10(u8 *arg0) {
    return *(f32 *)(arg0 + 0x1A4);
}
#pragma cplusplus on
#pragma dont_inline on
extern "C" {
f32 PointsScreen_GetTurn(void *, f32);
void Quad_SetX(void *, f32);
void Quad_SetY(void *, f32);
void Quad_SetScaleX(void *, f32);
void Quad_SetScaleY(void *, f32);
void Quad_SetAngle(void *, f32);
void Screen_SetQuadAlpha(void *, f32);
void TexQuad_Show(void *, s32);
void Math_CopyVec4_F118(void *, void *);
void *TexQuad_GetRenderState(void *);
void RenderState_SetBlendMode(void *, s32);
}
/* throws one piece of paper: where it starts, its size, its turn, its speed and how long it lasts */
extern "C" s32 PointsScreen_ThrowPaper(Points_E0D88 *self, f32 x, f32 y, f32 size, f32 angle, Vec4_E0D88 *speed, s8 life) {
    for (s32 i = 0; i < 80; i++) {
        if (self->paperUsed[i] == 0) {
            f32 turn = PointsScreen_GetTurn(self, angle);
            Quad_SetX(self->paper[i], x);
            Quad_SetY(self->paper[i], y);
            Quad_SetScaleX(self->paper[i], size);
            Quad_SetScaleY(self->paper[i], size);
            Quad_SetAngle(self->paper[i], turn);
            Screen_SetQuadAlpha(self->paper[i], 0.0f);
            TexQuad_Show(self->paper[i], 1);
            Math_CopyVec4_F118(&self->paperSpeed[i], speed);
            self->paperLife[i] = life;
            self->paperUsed[i] = 1;
            return 1;
        }
    }
    return 0;
}
#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline on
#pragma function_align 4
/* lights one spark: where it starts, its size and its turn */
extern "C" s32 PointsScreen_LightSpark(Points_E0D88 *self, f32 x, f32 y, f32 size, f32 angle) {
    for (s32 i = 0; i < 100; i++) {
        if (self->sparkUsed[i] == 0) {
            f32 turn = PointsScreen_GetTurn(self, angle);
            self->sparkSize[i] = size;
            Quad_SetX(self->spark[i], x);
            Quad_SetY(self->spark[i], y);
            Quad_SetScaleX(self->spark[i], self->sparkSize[i]);
            Quad_SetScaleY(self->spark[i], self->sparkSize[i]);
            Quad_SetAngle(self->spark[i], turn);
            Screen_SetQuadAlpha(self->spark[i], 0.0f);
            TexQuad_Show(self->spark[i], 1);
            RenderState_SetBlendMode(TexQuad_GetRenderState(self->spark[i]), 1);
            self->sparkUsed[i] = 1;
            return 1;
        }
    }
    return 0;
}
#pragma function_align reset
#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
extern "C" {
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);
void NumberText_SetValue(u8 *, u32, u32, s32);
void Pane_SetY(void *, f32);
s32 Math_IntPower(s32, s32);
}
/* turns the digits of the counter: spinning, slowing down on their number, settling */
extern "C" void PointsScreen_UpdateDigits(Points_E0D88 *self)
{
    Digit_E0D88 *e;
    s32 i;
    e = self->digit;
    for (i = 0; i < 6; i++, e++) {
        switch (e->state) {
        case 3:
            if (e->speed > 3) e->speed--;
            else e->speed = 3;
            if (e->speed == 9) Sound_PlayEffect(Engine_GetSound(), 0x21e5);
            if (e->speed < 10) {
                e->turn += self->digitHeight / (f32)e->speed;
                if (e->turn >= self->digitHeight) {
                    e->turn = -self->digitHeight;
                    e->number = (e->number + 1) % 10;
                    NumberText_SetValue((u8 *)e->image, e->number, 1, 0);
                }
                Pane_SetY(e->image, self->digitY + e->turn);
            }
            break;
        case 2:
            e->turn += self->digitHeight / 3.0f;
            if (e->turn >= self->digitHeight) {
                e->turn = -self->digitHeight;
                e->number = (self->points / Math_IntPower(10, i)) % 10;
                NumberText_SetValue((u8 *)e->image, e->number, 1, 0);
                e->state = 1;
                e->speed = 6;
            }
            Pane_SetY(e->image, self->digitY + e->turn);
            break;
        case 1:
            if (e->speed < 12) e->speed++;
            if (self->skip) e->turn += self->digitHeight / 3.0f;
            else e->turn += self->digitHeight / (f32)e->speed;
            if (e->turn >= 0.0f) {
                e->turn = 0.0f;
                e->state = 0;
            }
            Pane_SetY(e->image, self->digitY + e->turn);
            break;
        }
    }
}
#pragma cplusplus reset




/* Raises a whole number to a power. */
s32 Math_IntPower(s32 arg0, s32 arg1) {
    s32 step;
    s32 base;
    if (arg1 == 0) {
        return 1;
    }
    step = 1;
    if (arg1 > 0) {
        step = -1;
    }
    base = arg0;
    for (arg1 += step; arg1 != 0; arg1 += step) {
        arg0 *= base;
    }
    return arg0;
}

#pragma fp_contract off
/* Works out the points won in an Exhibition match: 200 for each inning, more if you win. */
s32 PointsScreen_CalcMatchPoints(void) {
    if (Match_IsExhibitionMode() != 0) {
        u8 mode = gGameState[0xE];
        if (mode == 0) {
            u8 *p = gMatch;
            if (p[0xEDB] > p[0x1777]) {
                u8 v = p[0];
                f32 base = (f32)(v * 200);
                f32 mult = 1.0f + 0.02f * (f32)v;
                if (mult > 1.3f) {
                    mult = 1.3f;
                }
                return (s32)(base * mult);
            }
            return p[0] * 200;
        }
        if (mode == 1) {
            return gMatch[0] * 200;
        }
    }
    return 0;
}
#pragma fp_contract reset
/* Leaves a request of files empty. */
void File_InitRequest(s32 *arg0) {
    *arg0 = 0;
}

/* Frees the files of a request, if there are any. */
s32 *File_DestroyRequest(s32 *arg0, s32 arg1) {
    if (arg0 != 0) {
        s32 v = *arg0;
        if (v != 0) {
            FileLoader_ReleaseList(Engine_GetFiles(), v);
            *arg0 = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern void FileLoader_RequestList(void *, s32);
extern void FileLoader_ReleaseList(void *, s32);
extern void FileLoader_AreLoaded(void *, s32);
/* Asks for a list of files to be loaded and remembers which list it was. */
void File_RequestList(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
    FileLoader_RequestList(Engine_GetFiles(), *arg0);
}

/* Frees the files of a request. */
void File_ReleaseRequest(s32 *arg0) {
    FileLoader_ReleaseList(Engine_GetFiles(), *arg0);
    *arg0 = 0;
}

/* Tells whether a request of files has been made. */
BOOL File_HasRequest(s32 *arg0) {
    return *arg0 != 0;
}

/* Tells whether the files of a request are in memory. */
void File_IsRequestReady(s32 *arg0) {
    FileLoader_AreLoaded(Engine_GetFiles(), *arg0);
}

/* an empty pool of buffers */
void *FilePool_Create(E3564_Pool *arg0) {
    s32 i;
    E3564_Entry *e;
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
    arg0->unkC = 0;
    arg0->unk10 = 0;
    e = arg0->unk14;
    for (i = 0; i < 32; i++) {
        e[i].unk0 = 0;
        e[i].unk4 = 0;
        e[i].unk8 = 0;
        arg0->unk194[i] = 0;
    }
    return arg0;
}

extern void FilePool_FreeMemory(void *);
s32 FilePool_Destroy(s32 arg0, int arg1);
/* Puts away a store of files. */
s32 FilePool_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        FilePool_FreeMemory((void *)arg0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

#pragma optimize_for_size on
/* Gets the memory of a store: so many rooms of so many bytes. */
s32 FilePool_CreateMemory(E3564_Pool *arg0, s32 arg1, s32 arg2) {
    u8 *p;
    s32 i;
    arg0->unk4 = (arg1 + 0x3F) & ~0x3F;
    arg0->unk8 = arg2;
    arg0->unk10 = arg0->unk4 * arg2;
    arg0->unkC = (u8 *)Heap_Alloc(&gMem2Heap, arg0->unk10, 0x40);
    p = (u8 *)arg0;
    for (i = 0; i < arg0->unk8; i++, p += 0xC) {
        *(u8 **)(p + 0x14) = arg0->unkC + arg0->unk4 * i;
    }
    arg0->unk0 = 1;
    return 1;
}
#pragma optimize_for_size reset

u8 fn_1_E35F8(u8 *arg0) {
    return *arg0;
}

/* Frees the files and the memory of a store. */
void FilePool_FreeMemory(void *arg0) {
    if (((E3564_Pool *)arg0)->unkC != 0) {
        s32 i;
        for (i = 0; i < 0x20; i++) {
            E3564_Entry *e = &((E3564_Pool *)arg0)->unk14[i];
            if (e->unk4 != 0) {
                FileLoader_Release(Engine_GetFiles(), e->unk4);
            }
            e->unk0 = 0;
            e->unk4 = 0;
            e->unk8 = 0;
            ((E3564_Pool *)arg0)->unk194[i] = 0;
        }
        Memory_Free(((E3564_Pool *)arg0)->unkC);
        ((E3564_Pool *)arg0)->unkC = 0;
    }
    ((E3564_Pool *)arg0)->unk0 = 0;
}

void FilePool_Release(E3564_Pool *arg0, s32 arg1);
extern s32 FileLoader_RequestInto(void *, void *, void *, s32);
#pragma push
#pragma function_align 4
/* Loads the file one user needs, sharing it if it was already in the store. */
void FilePool_Load(E3564_Pool *arg0, void *arg1, s32 arg2) {
    E3564_Entry *q;
    E3564_Entry *e;
    s32 i;
    if (arg1 != arg0->unk194[arg2]) {
        if (arg0->unk194[arg2] != 0) {
            FilePool_Release(arg0, arg2);
        }
        arg0->unk194[arg2] = arg1;
        q = arg0->unk14;
        e = q;
        for (i = 0; i < arg0->unk8; i++) {
            if (e->unk4 == arg0->unk194[arg2]) {
                e->unk8 = e->unk8 + 1;
                break;
            }
            e++;
        }
        if (i == arg0->unk8) {
            for (i = 0; i < arg0->unk8; i++) {
                if (q->unk4 == 0) {
                    q->unk4 = arg0->unk194[arg2];
                    q->unk8 = 1;
                    FileLoader_RequestInto(Engine_GetFiles(), q->unk4, q->unk0, arg0->unk4);
                    break;
                }
                q++;
            }
        }
    }
}
#pragma pop
/* One user stops needing its file; the last one frees it. */
void FilePool_Release(E3564_Pool *arg0, s32 arg1) {
    s32 i;
    for (i = 0; i < arg0->unk8; i++) {
        E3564_Entry *e = &arg0->unk14[i];
        if (e->unk4 == arg0->unk194[arg1]) {
            e->unk8--;
            if (e->unk8 == 0) {
                FileLoader_Release(Engine_GetFiles(), e->unk4);
                e->unk4 = 0;
            }
            break;
        }
    }
    arg0->unk194[arg1] = 0;
}

/* Tells whether the file of one user is in memory. */
void FilePool_IsReady(u8 *arg0, s32 arg1) {
    FileLoader_IsLoaded(Engine_GetFiles(), *(s32 *)(arg0 + arg1 * 4 + 0x194));
}

extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_BuildParts(void);
extern void MenuScreen_CompilePictures(void);
extern void MenuScreen_HideSheet(void);
extern void MenuScreen_Init(void);
extern void MenuScreen_OpenSheet(void);
extern void MenuScreen_ShowSheet(void);
extern void Screen_AreFilesReady(void);
extern void Screen_EndSheet(void);
extern void Screen_ForgetChild(void);
extern void Screen_GoBack(void);
extern void Screen_GoToNextScene(void);
extern void Screen_IsEnterOver(void);
extern void Screen_IsLeaveOver(void);
extern void Screen_Resume(void);
extern void Screen_RunState(void);
extern void Screen_SetNextScene(void);
extern void Screen_ShowMainLayers(void);
extern void Screen_StartSlideIn(void);
extern void Screen_StartSlideOut(void);
extern void Screen_Suspend(void);
extern void Screen_UpdateEnter(void);
extern void Screen_UpdateHide(void);
extern void Screen_UpdateLeave(void);
extern void Screen_UpdateReturn(void);
extern void Screen_UpdateSheet(void);
extern void Screen_WaitFiles(void);
extern void fn_1_10CA0(void);
extern void fn_1_1431C(void);
extern void fn_1_14320(void);
extern void fn_1_14328(void);
extern void fn_1_14330(void);
extern void fn_1_14334(void);
extern void fn_1_14338(void);
extern void fn_1_1433C(void);
extern void fn_1_14340(void);
extern void fn_1_14344(void);
extern void fn_1_14348(void);
extern void fn_1_230DD0(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateHelpOverlay(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void UpdateTask_TryCast(void);
struct SparkPlan_E0D88 s_sparkPlan_E0D88[20] = {
    { 110.0f, 120.0f, 1.0f, 0.0f, 119 },
    { 220.0f, 100.0f, 0.5f, 0.0f, 115 },
    { 120.0f, 30.0f, 0.2f, 0.0f, 112 },
    { 0.0f, 0.0f, 0.0f, 0.0f, 0 },
    { 0.0f, 0.0f, 0.0f, 0.0f, 0 },
    { 0.0f, 0.0f, 0.0f, 0.0f, 0 },
    { 0.0f, 0.0f, 0.0f, 0.0f, 0 },
    { 0.0f, 0.0f, 0.0f, 0.0f, 0 },
    { 0.0f, 0.0f, 0.0f, 0.0f, 0 },
    { 0.0f, 0.0f, 0.0f, 0.0f, 0 },
    { 0.0f, 0.0f, 0.0f, 0.0f, 0 },
    { 0.0f, 0.0f, 0.0f, 0.0f, 0 },
    { 0.0f, 0.0f, 0.0f, 0.0f, 0 },
    { 0.0f, 0.0f, 0.0f, 0.0f, 0 },
    { 0.0f, 0.0f, 0.0f, 0.0f, 0 },
    { 0.0f, 0.0f, 0.0f, 0.0f, 0 },
    { 0.0f, 0.0f, 0.0f, 0.0f, 0 },
    { 0.0f, 0.0f, 0.0f, 0.0f, 0 },
    { 0.0f, 0.0f, 0.0f, 0.0f, 0 },
    { 0.0f, 0.0f, 0.0f, 0.0f, 0 }
};
void *lbl_1_data_16080[58] = {
    0, 0, (void *)PointsScreen_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)fn_1_E4D1C, (void *)MenuScreen_Init, (void *)Screen_AreFilesReady, (void *)PointsScreen_LoadFiles,
    (void *)Screen_WaitFiles, (void *)PointsScreen_StartBuild, (void *)PointsScreen_Build,
    (void *)Screen_UpdateEnter, (void *)PointsScreen_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone,
    (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)PointsScreen_EndEnter,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)fn_1_E1C94, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)PointsScreen_CalcMatchPoints,
    (void *)PointsScreen_GoToNextScene, 0
};
u8 lbl_1_data_16168[64] = {
    0, 0, 0, 26, 0, 0, 0, 26, 0, 0, 0, 29, 1, 0, 0, 0, 0, 0, 0, 22, 0, 0, 0, 21, 0, 0, 0, 29, 1, 0, 0, 0, 0, 0, 0,
    21, 0, 0, 0, 26, 0, 0, 0, 29, 0, 0, 0, 0, 0, 0, 0, 19, 0, 0, 0, 18, 0, 0, 0, 29, 1, 0, 0, 0
};
