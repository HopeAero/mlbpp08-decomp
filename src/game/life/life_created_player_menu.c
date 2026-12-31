/* Functions from 0x0043722C to 0x00445758 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#pragma cplusplus on
class VDel437404 {
public:
    virtual ~VDel437404();
};
#pragma cplusplus reset
struct T555A84 { s32 a, b, c; };
struct TT555A84 { struct T555A84 t[4]; };
extern struct TT555A84 lbl_1_rodata_2AE28;
void LifeSaveMenu_SetHandler(void *, struct T555A84 *);
extern u16 LifePrizes_CountTimes(void *);
void *Life_GetPlayerRecord(void);
extern s32 ListCursor_GetIndex(void *);
extern void LifeTalkScreen_Update(void);
extern u8 lbl_1_bss_1D580[8];
extern s32 lbl_1_bss_1D550[12];
typedef struct { s32 w[12]; } Blob30;
typedef struct Grid43BEB0 {
    u8 pad0[0x2BA4];
    s32 col;
    s32 row;
    u8 pad2BAC[0x2D8C - 0x2BAC];
    void *items[50];
} Grid43BEB0;
extern void TeamPlayerStatsMenu_Build(void *);
extern void TeamPlayerStatsMenu_Update(void *);
extern void PlayerRankingsMenu_Release(void *);
extern void *PlayerRankingsMenu_Create(void *, s32, s32);
extern u8 lbl_1_data_1375E8[];
extern u8 lbl_1_data_137E70[];
extern u8 lbl_1_data_136198[];
void LifeCareerSheetMenu_Create(void *);
extern void *lbl_1_data_136B78[];
extern void Pane_Create(void *);
void SeasonScreen_Create(void *);
void ListCursor_Create(void *);
void Player_Create(void *);
void LifePlayerSheetMenu_BuildFigures(u8 *);
void LifePlayerSheetMenu_WaitFigures(u8 *);
void LifePlayerSheetMenu_ShowFigure(u8 *);
void LifePlayerSheetMenu_MoveFigures(u8 *);
void fn_1_441B3C();
s32 Roster_GetPlayerIdAt(s32, s32, s32);
s32 PlayerTable_GetById(s32);
s32 Roster_GetSlot(s32, s32);
extern void Player_Unpack(void *, void *);
void Player_ReadRosterEntry(void *, s32);
void *Lineup_GetPlayerInRow(s32, s32);
void Player_Copy(void *, s32);
void PlayerCard_SetInputLocked(void *, s32);
s32 Input_IsTeamRightPressed(s32);
s32 Input_IsTeamLeftPressed(s32);
void TeamPicker_StartForward(void *);
void TeamPicker_StartBack(void *);
s32 TeamPicker_GetNextTeam(void *);
s32 TeamPicker_GetPreviousTeam(void *);
s32 fn_1_DA32C(void *);
void Scene_ShowBackground(void *);
void LifeCreatedPlayerMenu_BuildParts(void *);
void LifeCreatedPlayerMenu_ShowTeam(void *);
void *LifeCreatedPlayerMenu_Create(void *);
void LifePlayerSheetMenu_ReserveFigures(void *);
void LifePlayerSheetMenu_RequestFigureFiles(void *);
extern u8 layouts_43E54C[40];
void *SeasonSaveReader_Get(void);
void SeasonSaveReader_StartCheck(void *, s32);
#pragma cplusplus on
class VDel444870 {
public:
    virtual ~VDel444870();
};
#pragma cplusplus reset
#pragma cplusplus on
class PlayerCell43C0C0 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14(); virtual void v18();
    virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40();
    virtual void v44(void *); virtual void v48(); virtual void v4C(s32, s32, s32);
};
class Scene43C0C0 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40();
    virtual void v44(); virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64(); virtual void v68();
    virtual void v6C(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C(); virtual void v90();
    virtual void v94(); virtual void v98(); virtual void v9C(); virtual void vA0(); virtual void vA4();
    virtual void vA8(); virtual void vAC(); virtual void vB0(); virtual void vB4(); virtual void vB8();
    virtual void vBC(); virtual void vC0(); virtual void vC4(); virtual void vC8(); virtual void vCC();
    virtual void vD0(); virtual void vD4(); virtual void vD8(); virtual void vDC(); virtual void vE0();
    virtual void vE4(); virtual void vE8(); virtual void vEC(); virtual s32 vF0(); virtual void vF4();
};
#pragma cplusplus reset
typedef struct { u8 a; u8 b; } Pair2A980;
const u32 lbl_1_rodata_2A960[] = {
    0xF8D, 0x687, 0xBDD, 0x29F, 0x134, 0x689, 0x7BF, 0
};

const Pair2A980 lbl_1_rodata_2A980[40] = {
    {1, 0}, {2, 0}, {1, 1}, {2, 1},
    {0, 2}, {1, 2}, {2, 2}, {0, 3}, {1, 3}, {2, 3},
    {0, 4}, {1, 4}, {2, 4}, {3, 4}, {4, 4},
    {0, 5}, {1, 5}, {2, 5}, {3, 5}, {4, 5},
    {0, 6}, {1, 6}, {2, 6}, {3, 6}, {4, 6},
    {0, 7}, {1, 7}, {2, 7}, {3, 7}, {4, 7},
    {0, 8}, {1, 8}, {2, 8}, {3, 8}, {4, 8},
    {0, 9}, {1, 9}, {2, 9}, {3, 9}, {4, 9}
};

const s8 lbl_1_rodata_2A9D0[10][5] = {
    {-1,  0,  1, -1, -1},
    {-1,  2,  3, -1, -1},
    { 4,  5,  6, -1, -1},
    { 7,  8,  9, -1, -1},
    {10, 11, 12, 13, 14},
    {15, 16, 17, 18, 19},
    {20, 21, 22, 23, 24},
    {25, 26, 27, 28, 29},
    {30, 31, 32, 33, 34},
    {35, 36, 37, 38, 39}
};

void *Task_Start(void *, void *, int);
void *Memory_New(u32);
void *LifeNightfall_IsBusy(void *);
typedef struct Unk8003E330 {
 void* unk0;
 s32 unk4;
 u8 unk8[12];
 s32 unk14;
 u8 unk18[92];
 void* unk74;
} Unk8003E330;

void* Scene_GetManager(void);
void Scene_SetFiles(void *, const void *, s32);
void Screen_SetState(void *, s32);
typedef struct VObj { void (**vtbl)(struct VObj *, s32); } VObj;
extern s32 SlideGroup_IsOver(void *);
extern void *LifePanelList_At(void *, s32);
s32 *LifePanelList_GetAt(void *, u32);
extern void LifeInputPanel_SetPaused(void *, s32);
#pragma cplusplus on
struct V43F95C { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void vf3c(s32); };
#pragma cplusplus reset
extern void fn_1_14348(void *);
extern void fn_1_17308(void *);
void LifePlayerSheetMenu_WaitFigureFiles(u8 *);
void LifePlayerSheetMenu_AllowFigures(void *);
#pragma cplusplus on
struct Ptmf444AF4 {
    u8 pad[0x2B98];
    void (Ptmf444AF4::*pmf)();
};
class VObj43EC88 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual s32 v20();
};
#pragma cplusplus reset
extern void CharacterViews_LoadFiles(void *);
extern void ShopItem_LoadTable(void);
extern void LifeProfileMenu_BuildParts(void *);
extern void SeasonScreen_Init(void *);
extern s32 Scene_GetPrevious(void *);
#pragma cplusplus on
class VObj445428;
extern "C" VObj445428 *LifeSaveCardHolder_Get(void *);
class Obj445038 {
public:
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
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(int, int);
};
extern "C" int SeasonSaveReader_IsOpen(void);
extern "C" int SeasonSaveReader_IsDone(void *);
extern "C" int SeasonSaveReader_HasSucceeded(void *);
extern "C" int SeasonSaveReader_WasRefused(void *);
extern "C" int SeasonSaveReader_GetLifeBlock(void *);
extern "C" void LifeSaveCard_SetSave(void *, int, int, int);
#pragma cplusplus reset
extern void *lbl_1_data_136308[14];
extern void *lbl_1_data_1380A8[];
extern void *lbl_1_data_138110[2];
extern const f32 lbl_1_rodata_2AE58;
extern const f32 lbl_1_rodata_2AE20[];
extern void *lbl_1_data_138108;
extern void fn_1_4CED80(void);
/* An entry of the list at +0x2C28: when it was made (years count from 1900) and its text. */
typedef struct {
    u32 year : 8;
    u32 month : 4;
    u32 day : 5;
    u32 rest : 15;
    u16 id;
} DatedEntry4443C0;
extern const u16 lbl_1_rodata_2AE10[4];
typedef struct { s32 w[3]; } Unk435214;
typedef struct { Unk435214 e[2]; } Unk435214Tbl;
extern void *lbl_1_rodata_2AA70[];
void LifePasswordMenu_SetHandler(void *arg0, Unk435214 arg1);
void LooksEditor_Update(void *);
s32 fn_1_1310C(void *);
void Player_Pack(void *, void *);
void *LifePlayerSheetMenu_Create(void *);
void fn_1_10C98(void *, s32);
#pragma cplusplus on
class Obj43B55C {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual s32 vf44();
    virtual s32 vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74();
    virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84();
    virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4();
    virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4();
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(s32, s32); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void *vfD0();
};
#pragma cplusplus reset
void Layout_LoadPoint(void *, void *, void *);
void Pane_SetPos(void *, void *);
void Pane_SetPosXY(void *, f32, f32);
#pragma cplusplus on
class VObj44522C {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(s32);
};
#pragma cplusplus reset

#pragma cplusplus on
class VObj441CF0 {
public:
    virtual void v08(s32);
};
class VObj441E14 {
public:
    virtual ~VObj441E14() {}
};
struct D6A40_Del { virtual ~D6A40_Del(); };
struct D890C_Holder { D6A40_Del *object; };
#pragma cplusplus reset

extern void *LifeDayAdvance_New(void *);
extern void LifeBracket_New(void *);
extern void SeasonScreen_Create(void *);
extern void *LifeHistoryMenu_Create(void *);
extern s32 Scene_GetCurrent(void *);
extern void *Life_GetRetirementData(void);
extern u8 LifeRetirement_GetYearIndex(void *);
extern s32 Season_GetYearIndex(void);
extern s16 Life_GetHistoryCount(void);
extern void LifeHistoryMenu_Build(void *);
extern void LifeCareerSheetMenu_BuildStep(void *);
extern void *LifeProfileMenu_Create(void *);
extern u8 lbl_1_data_136388[288];
extern void Slide_Create(void *);
extern void LifeProfileSheetHolder_Init(int *, int);
extern void LifeProfileFrameHolder_Init(int *, int);
extern void SeasonScreen_Destroy(void*, int);
extern void *LifeProfileSheetHolder_Destroy(void *, int);
extern void *LifeProfileFrameHolder_Destroy(void *, int);
extern void Slide_Destroy(void *, s32);
extern u8 lbl_1_data_137B80[240];
extern void ListCursor_Create(void *);
extern void ListCursor_Destroy(void *, s32);
extern void __construct_array(void *, void *, void *, s32, s32);
extern void Math_ClearVec4(void *);
extern void __destroy_arr(void *, void *, s32, s32);
extern void LifeCareerSheetMenu_Destroy(void*, int);
extern void *LifePitchingStatsMenu_Create(void *);
extern void *LifeTitlesMenu_Create(void *);
extern void LifeTitlesMenu_Build(void *);
extern u32 panelTex443;
extern void Memory_Delete(void*);
extern void *Screen_GetLayer(void *, s32);
extern void *HelpPane_New(void *, void *, s32);
extern void *TeamPicker_CreateIn(void *, void *, int);
extern void TeamPicker_Add(void *, int, int, int, int, int, int);
extern void *LifePasswordMenu_Create(u8 *);
extern void PasswordGridHolder_Init(int *, int);
extern void YesNoWindowHolder_Init(void *, int);
extern void *lbl_1_data_136C78[];
/* The two layout files of the screen at 0x438748, the files it loads, and the ids of its items in them. */
extern void *lbl_1_data_136300[1] ;
extern void *lbl_1_data_136304;
extern void *lbl_1_data_136308[14] ;
extern void *lbl_1_data_136340;
extern void *lbl_1_data_136348[4] ;
extern void *lbl_1_data_136358[2] ;
extern void *lbl_1_data_136360[2] ;
extern void *lbl_1_data_136368;
extern void *lbl_1_data_13636C;
extern void *lbl_1_data_136370;
extern void *lbl_1_data_136378[2] ;
extern void *lbl_1_data_136380[2] ;
extern u8 *gMatch;
extern void *Life_GetNewPlayer(void);
u8 Player_GetRecordTeam(void *);
#pragma cplusplus on
#ifndef VOBJ445428_DEFINED
#define VOBJ445428_DEFINED
class VObj445428 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(s32);
};
#endif
extern "C" VObj445428 *Picture_AddEmpty(void *);
extern "C" void Picture_Load(void *, void *, void *);
class VObj43BA2C {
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
    virtual void vA0(); virtual void vA4(); virtual void vA8(); virtual void vAC();
    virtual void vB0(); virtual void vB4(); virtual void vB8(); virtual void vBC();
    virtual void vC0(s32, s32);
};
class V43A200 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(s32); virtual void v30(s32); virtual void v34();
    virtual void v38(); virtual void v3C(f32, f32);
};
#pragma cplusplus reset
typedef struct { s32 a, b, c, d; } V16S_43A200;
void Screen_Update(void *);
s32 Input_IsUpPressed(s32);
s32 Input_IsDownPressed(s32);
s32 Input_IsRightPressed(s32);
s32 Input_IsLeftPressed(s32);
s32 Input_IsAcceptPressed(s32);
s32 Input_IsCancelPressed(s32);
s32 ListCursor_MoveUp(void *);
s32 ListCursor_MoveDown(void *);
s32 ListCursor_MoveLeft(void *);
s32 ListCursor_MoveRight(void *);
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);
void LifeProfileMenu_HideFace(void *);
void LifeProfileMenu_PlaceCursor(u8 *);

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void LifeCareerSheetMenu_Release(u8 *);

#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern u8 screenFiles437590[68];

extern void *namePictures437A18[];
extern s32 PageArrows_GetIndex(s32);
extern s32 PageArrows_GetPreviousIndex(s32);
extern void LifeHistoryMenu_SlidePages(void *, s32, s32);
extern void LifeCareerSheetMenu_Update(void);
extern s32 Input_IsNextTabPressed(s32);
extern s32 Input_IsPreviousTabPressed(s32);

#pragma cplusplus on
extern "C" void *panelBox437A18[];
extern "C" const f32 lbl_1_rodata_2A8F8;
extern "C" s32 SeasonLayout_GetMarkerWidthByPair(s32, void *);
extern "C" void *ScrollListBase_GetLayerNode(void *, s32);
extern "C" void Pane_SetX(void *, f32);

#pragma cplusplus reset

#pragma cplusplus on
class VDel438544 {
public:
    virtual ~VDel438544();
};
extern "C" void fn_1_E4D1C(void *);

#pragma cplusplus reset

void Screen_SetState(void *, s32);
extern u8 lbl_1_data_1374D4[12];
extern void *LifePanelChunk_Create(void *);
extern void *Memory_NewInHeap(s32, s32);
extern void MenuBatterAnim_Update(void *);
extern void MenuPitcherAnim_Update(void *);
extern s32 Model_IsFaceSet(void *);
extern s32 Model_IsUniformSet(void *);
extern s32 MenuBatterAnim_IsLoaded(void *);
extern s32 MenuPitcherAnim_IsLoaded(void *);
void *LifeSaveMenu_Create(void *);
void SeasonScreen_Build(void *);
#pragma cplusplus on
struct VBase658 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};

extern "C" void SeasonScreen_Refresh(void *);

extern "C" void fn_1_17308(void *);

#pragma cplusplus reset

#pragma cplusplus on
class Obj444B30 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4C();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5C();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6C();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void vf7C();
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
    virtual void vf8C();
    virtual void vf90();
    virtual void vf94();
    virtual void vf98();
    virtual void vf9C();
    virtual void vfA0();
    virtual void vfA4();
    virtual void vfA8();
    virtual void vfAC();
    virtual void vfB0();
    virtual void vfB4();
    virtual void vfB8();
    virtual void vfBC();
    virtual void vfC0(s32 arg1, s32 arg2);
};
#pragma cplusplus reset

extern void ListCursor_SetOrientation(void *, s32);
extern void fn_1_C7D34(void *, s32);
extern void fn_1_C7D3C(void *, s32);
extern void ListCursor_SetCount(void *, s32);
extern void ListCursor_SetColumns(void *, s32);
extern void ListCursor_SetIndex(void *, s32);
extern void LifeProfileMenu_CountRows(void *);
extern void LifeProfileMenu_CalcPlaces(void *);
extern void LifeProfileMenu_BuildTitle(void *);
extern void LifeProfileMenu_BuildPortrait(void *);
extern void LifeProfileMenu_BuildButtons(void *);
extern void LifeProfileMenu_BuildPresentMark(void *);
extern void LifeProfileMenu_BuildCursor(u8 *);
extern void LifeProfileMenu_BuildList(void *);
extern void LifeProfileMenu_BuildSheet(void *);
extern s32 LifeProfileMenu_CountAllPrizeRows(void *);
extern u8 Life_GetCareerClubCount(void);
struct Sub438BB0 { s32 x; };
struct Obj438BB0 { u8 pad[0x2BF4]; struct Sub438BB0 m2BF4; };

#pragma cplusplus on

#pragma cplusplus reset

void Math_CopyVec4_F118(void *, void *);

#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on

class VObj438E4C {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(s32); virtual void v20(s32); virtual void v24();
    virtual void v28(void *);
};
extern "C" void LifeProfileFrameHolder_Set(void *, void *);
extern "C" VObj445428 *LifeProfileFrameHolder_Get(void *);
extern "C" void *LifeProfileFrame_New(void *);
extern "C" VObj438E4C *LifePortrait_New(void *, void *);
extern "C" void Vec_AddSelf(void *, void *);
extern "C" void Pane_SetRoot(void *, s32);

#pragma cplusplus on
class List43904C {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1C(f32 *); virtual void v20(); virtual void v24(s32);
};
extern "C" const f32 lbl_1_rodata_2A908;
extern "C" List43904C *PageScrollList_New(void *, void *, s32);
extern "C" void PageScrollList_Init(void *, s32, s32, f32 *);
extern "C" void PageScrollList_SetClipRect(void *, f32 *);
extern "C" f32 *Math_SetRect(f32 *, f32, f32, f32, f32);
extern "C" void ScrollListBase_SetExtraRows(void *, s32);
extern "C" void ScrollListBase_AddScrollBar(void *, s32);
extern "C" void *ScrollListBase_GetScrollBarNode(void *);
extern "C" void Vec_Add(void *, void *, void *);
extern "C" void *ScrollListBase_GetLayerNode(void *, s32);
extern "C" void *LifeProfileSheet_New(void *, s32);
extern "C" void LifeProfileSheetHolder_Set(void *, void *);
extern "C" VObj445428 *LifeProfileSheetHolder_Get(void *);
extern "C" void Pane_SetRoot(void *, s32);

#pragma cplusplus reset

#pragma cplusplus reset

extern void *CursorFrame_New(void *, s32);
extern void Pane_SetRoot(void *, s32);
extern void CursorFrame_SetSize(void *, f32, f32);
extern const f32 lbl_1_rodata_2A918;
extern const f32 lbl_1_rodata_2A91C;
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern s32 LifePortrait_IsFaceReady(void *);
extern void LifePortrait_SetFaceVisible(void *, s32);
extern s32 LifeAlbumMenu_GetChosen(void);
extern void *LifeData_Get(void);
extern s32 *LifeData_GetPastPlayer(void *, u8);
extern s32 LifeSeason_GetStartKind(void);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern void *LifeGoalsMenu_Create(void *);

extern u8 lbl_1_data_136560[];

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern void LifeCareerSheetMenu_EndEnter(void *);
extern s32 PageArrows_GetIndex(s32);
#pragma cplusplus on

extern "C" void LifeCareerSheetMenu_OnLeave(void *);

#pragma cplusplus reset

#pragma cplusplus reset

extern u8 lbl_1_rodata_2A920[68];

#pragma cplusplus on
extern "C" void *lbl_1_data_1364B0[];
extern "C" void *lbl_1_data_136518[];
extern "C" const f32 lbl_1_rodata_2A930;
extern "C" void LifeGoalsMenu_SlideYear(void *, s32, s32);
extern "C" void LifeGoalsMenu_ShowText(void *, s32);

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern "C" void SeasonLayout_GetPictureSpanByPair(void *, s32, void *);
extern "C" void SeasonLayout_GetIntegerBoundsByPair(void *, s32, void *);
extern "C" s32 SeasonLayout_GetMarkerHeightByPair(s32, void *);
extern "C" void *Window_New(void *);
extern "C" void Window_SetImmediateDraw(void *, s32);
extern "C" void Window_AddText(void *, s32, s32, s32, s32);
extern "C" void Window_AddPicture(void *, s32, s32, s32, s32);
extern "C" void Window_FlushBatch(void *);
extern "C" void Pane_AddPos(void *, void *);
extern "C" void Pane_SetY(void *, f32);
extern "C" f32 Pane_GetX(void *);
extern "C" V43F95C *SeasonHelpArrows_New(void *);
extern "C" void PageArrows_MoveIconsToLayout(void *, s32, void *);
extern "C" void SeasonHelpArrows_SetButtonPositions(void *, s32, void *);
extern "C" void SeasonHelpArrows_SetButtonPair(void *, s32);
extern "C" void Vec_Add(void *, void *, void *);
extern "C" void Math_CopyVec4_F118(void *, void *);
extern "C" void *Picture_AddFromFile(void *, s32, s32, s32);
extern "C" V43A200 *Screen_CreatePanel(void *, s32);
extern "C" s32 Rect_GetHeight(void *);
extern "C" s32 Rect_GetWidth(void *);
extern "C" void *LifeTextFrame_New(void *, s32, s32, s32);
extern "C" void LifeTextFrame_SetLineCount(void *, s32);
extern "C" void LifeTextFrame_SetLine(void *, void *, s32);
extern "C" s32 ScrollListBase_GetIndex(void *);
extern "C" void *LifeGoalLine_GetText(void *);
extern "C" V43A200 *ScrollList_New(void *, void *, s32);
extern "C" void *ScrollListBase_GetRootNode(void *);
extern "C" void *CursorFrame_New(void *, s32);
extern "C" void CursorFrame_SetSizeVector(void *, V16S_43A200 *);
extern "C" u32 *Life_GetGoalEntry(s32);
extern "C" void *LifeGoalLine_Create(void *, void *);
extern "C" void LifeGoalLine_SetPos(void *, void *);
extern "C" void ScrollListBase_AddRowNode(void *, void *, s32);
extern "C" void Math_ClearRect(void *);
extern "C" void ScrollList_Init(void *, void *, void *, void *, s32, s32, s32);
extern "C" void ScrollListBase_AddScrollBarByIds(void *, s32, void *, s32);
extern "C" void ScrollListBase_SetClipRect(void *, void *, s32);
extern "C" s32 PageArrows_GetIndex(s32);
extern s32 basePos43A200[];
#pragma cplusplus on

extern u8 lbl_1_data_136728[240];
#pragma cplusplus off
typedef struct { s32 a, b, c; } Words3;
extern Words3 lbl_1_data_1366E0;

extern void SeasonScreen_Destroy(void*, int);

void *Task_Start(void *, void *, int);
void *Memory_New(u32);
#pragma dont_inline on

#pragma dont_inline reset

extern void fn_1_E4D1C(void *);

void fn_1_230268(void *);
extern u8 lbl_1_rodata_2A940[24];

extern Words3 lbl_1_data_1366EC;
extern Words3 lbl_1_data_1366F8;
extern Words3 lbl_1_data_136704;
extern Words3 lbl_1_data_136710;
Unk8003E330 *LifeRecordBookMenu_Create(Unk8003E330 *);
extern void LifeNightfall_Start(void *);
extern void Screen_Update(void *);
extern void *LifeSceneQueue_Get(void);
extern s32 LifeSceneQueue_HasNext(void *);
extern s32 Life_PopNextScene(void *);
extern void Scene_RequestChange(void *, s32);
#pragma cplusplus on
struct Obj43AD20 {
    u8 pad[0x2B98];
    s32 (Obj43AD20::*pmf)();
};
#pragma cplusplus reset
extern void Life_PlanToday(void *);
extern s32 LifeSeason_GetDayPart(void);
extern s32 LifePlan_IsSplit(void *);
extern void *LifeNightfall_New(void *);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
class VObj43AE18 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(s32, s32);
};
#pragma cplusplus reset
extern Words3 lbl_1_data_13671C;

#pragma cplusplus on

#pragma cplusplus reset

void *DayAdvance_IsActive(void *);
void *LifeNightfall_IsBusy(void *);
void LifeTalkScreen_BuildStep(void *);
void LifeStatus_GetKept(void *);
void *LifePlayerBoxHolder_Get(void *);
void LifePlayerBox_SetValues(void *, void *);

extern u8 lbl_1_data_136818[104];
extern void LifeTalkScreen_Create(void*);

extern void LifeTalkScreen_Destroy(void*, int);

#pragma dont_inline on

#pragma dont_inline reset
void TalkScreen_Init(void *);
void LifeNews_TellOwnPrizes(void *);

void LifeTalkScreen_Release(void *);
void fn_1_4C7988(void *);

extern u8 lbl_1_data_1369C8[104];

extern void LifeTalkScreen_Destroy(void*, int);

#pragma dont_inline on

#pragma dont_inline reset

/* Starts the screen where a created player is chosen to start MLB Life with him. */
void *LifeCreatedPlayerMenu_Create(void *arg0) {
    u8 *p = (u8 *)arg0;
    SeasonScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_136B78);
    *(u8 *)(p + 0x2B98) = 0;
    *(s32 *)(p + 0x2BB0) = 0;
    *(s32 *)(p + 0x2BB4) = 2;
    Player_Create(p + 0x2BB8);
    Pane_Create(p + 0x2CA0);
    *(s32 *)(p + 0x2D80) = 0;
    *(s32 *)(p + 0x2D84) = 0;
    *(s32 *)(p + 0x2D88) = 0;
    *(s32 *)(p + 0x2E2C) = 0;
    *(s32 *)(p + 0x2E30) = 0;
    *(s32 *)(p + 0x2D8C) = 0;
    *(s32 *)(p + 0x2D90) = 0;
    *(s32 *)(p + 0x2D94) = 0;
    *(s32 *)(p + 0x2D98) = 0;
    *(s32 *)(p + 0x2D9C) = 0;
    *(s32 *)(p + 0x2DA0) = 0;
    *(s32 *)(p + 0x2DA4) = 0;
    *(s32 *)(p + 0x2DA8) = 0;
    *(s32 *)(p + 0x2DAC) = 0;
    *(s32 *)(p + 0x2DB0) = 0;
    *(s32 *)(p + 0x2DB4) = 0;
    *(s32 *)(p + 0x2DB8) = 0;
    *(s32 *)(p + 0x2DBC) = 0;
    *(s32 *)(p + 0x2DC0) = 0;
    *(s32 *)(p + 0x2DC4) = 0;
    *(s32 *)(p + 0x2DC8) = 0;
    *(s32 *)(p + 0x2DCC) = 0;
    *(s32 *)(p + 0x2DD0) = 0;
    *(s32 *)(p + 0x2DD4) = 0;
    *(s32 *)(p + 0x2DD8) = 0;
    *(s32 *)(p + 0x2DDC) = 0;
    *(s32 *)(p + 0x2DE0) = 0;
    *(s32 *)(p + 0x2DE4) = 0;
    *(s32 *)(p + 0x2DE8) = 0;
    *(s32 *)(p + 0x2DEC) = 0;
    *(s32 *)(p + 0x2DF0) = 0;
    *(s32 *)(p + 0x2DF4) = 0;
    *(s32 *)(p + 0x2DF8) = 0;
    *(s32 *)(p + 0x2DFC) = 0;
    *(s32 *)(p + 0x2E00) = 0;
    *(s32 *)(p + 0x2E04) = 0;
    *(s32 *)(p + 0x2E08) = 0;
    *(s32 *)(p + 0x2E0C) = 0;
    *(s32 *)(p + 0x2E10) = 0;
    *(s32 *)(p + 0x2E14) = 0;
    *(s32 *)(p + 0x2E18) = 0;
    *(s32 *)(p + 0x2E1C) = 0;
    *(s32 *)(p + 0x2E20) = 0;
    *(s32 *)(p + 0x2E24) = 0;
    *(s32 *)(p + 0x2E28) = 0;
    return arg0;
}

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
extern "C" void Pane_Destroy(void *, s32);
extern "C" void *Player_Destroy(void *, int);
/* Deletes the screen where a created player is chosen to start MLB Life with him. */
extern "C" void *LifeCreatedPlayerMenu_Destroy(void *arg0, s32 arg1) {
    u8 *self = (u8 *)arg0;
    s32 off;
    s32 i;
    if (arg0 != 0) {
        VObj441CF0 *obj = *(VObj441CF0 **)(self + 0x2D84);
        *(void **)self = ((u8 *)lbl_1_data_136B78);
        if (obj != 0) {
            if (obj != 0) obj->v08(1);
            *(void **)(self + 0x2D84) = 0;
        }
        obj = *(VObj441CF0 **)(self + 0x2D88);
        if (obj != 0) {
            if (obj != 0) obj->v08(1);
            *(void **)(self + 0x2D88) = 0;
        }
        obj = *(VObj441CF0 **)(self + 0x2E2C);
        if (obj != 0) {
            if (obj != 0) obj->v08(1);
            *(void **)(self + 0x2E2C) = 0;
        }
        for (i = 0, off = 0; i < 0x28; i++, off += 4) {
            obj = *(VObj441CF0 **)(self + off + 0x2D8C);
            if (obj != 0) {
                if (obj != 0) obj->v08(1);
                *(void **)(self + off + 0x2D8C) = 0;
            }
        }
        Pane_Destroy(self + 0x2CA0, -1);
        Player_Destroy(self + 0x2BB8, -1);
        SeasonScreen_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
/* Prepares the first data of the screen where a created player is chosen to start MLB Life with him. */
extern "C" void LifeCreatedPlayerMenu_Init(Obj43B55C *arg0) {
    SeasonScreen_Init(arg0);
    fn_1_10C98(arg0->vfD0(), 1);
    *(s32 *)((u8 *)arg0 + 0x2B9C) = 0xA6;
    *(s32 *)((u8 *)arg0 + 0x2BA0) = 0;
}
#pragma cplusplus reset
/* Asks for the files of the screen where a created player is chosen to start MLB Life with him. */
void LifeCreatedPlayerMenu_RequestFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), lbl_1_rodata_2A960, 1);
    Screen_SetState(arg0, 2);
}

extern s32 Match_GetLoadedPlayer(s32);
extern s32 Match_IsLoadedPlayerUsed(s32);
extern s32 Input_IsFinishPressed(s32);
extern s32 Input_IsDataPressed(s32);
extern void PlayerCard_SetVisible(void *, s32);
s32 LifeCreatedPlayerMenu_ReadTeamButtons(u8 *);
#pragma cplusplus on
extern "C" void Memory_Clear(void *, u32);
extern "C" u8 Player_GetOrigin(void *);
extern "C" s16 *Layout_GetPlace(s32, s32);
#pragma cplusplus reset
/* Builds the screen where a created player is chosen to start MLB Life with him when its files are in. */
void LifeCreatedPlayerMenu_BuildStep(u8 *arg0) {
    typedef struct { u8 pad0[0x2BA0]; s32 cell; s32 column; s32 row; } Grid;
    Grid *grid = (Grid *)arg0;
    s32 column = lbl_1_rodata_2A980[grid->cell].a;
    s32 row = lbl_1_rodata_2A980[grid->cell].b;
    grid->column = column;
    grid->row = row;
    if (fn_1_DA32C(Scene_GetManager()) == 0) {
        Scene_ShowBackground(Scene_GetManager());
    }
    SeasonScreen_Build(arg0);
    LifeCreatedPlayerMenu_BuildParts(arg0);
    LifeCreatedPlayerMenu_ShowTeam(arg0);
    Screen_SetState(arg0, 5);
}

#pragma cplusplus on
#pragma fp_contract off
/* Handles the screen of created players: change team, move, choose and see the sheet. */
extern "C" void LifeCreatedPlayerMenu_Update(u8 *arg0) {
    u8 player[0xE4];
    s16 *origin;
    void *list;
    s32 page;
    s32 kind;
    u8 cell;

    Screen_Update(arg0);
    if (LifeCreatedPlayerMenu_ReadTeamButtons(arg0) != 0) {
        PlayerCard_SetInputLocked(*(void **)(arg0 + 0x2E30), 1);
        PlayerCard_SetVisible(*(void **)(arg0 + 0x2E30), 0);
        Sound_PlayEffect(Engine_GetSound(), 0x100E);
        *(s32 *)(arg0 + 0x2BB4) = 0;
        Screen_SetState(arg0, 0xF);
    } else if (((Scene43C0C0 *)arg0)->vF0() != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        cell = lbl_1_rodata_2A9D0[*(s32 *)(arg0 + 0x2BA8)][*(s32 *)(arg0 + 0x2BA4)];
        *(s32 *)(arg0 + 0x2BA0) = cell;
        (*(VBase658 **)(arg0 + 0x2E2C))->vf10(1);
        origin = Layout_GetPlace(0xF8D, *(s32 *)(arg0 + 0x2E34));
        Pane_SetPosXY(*(void **)(arg0 + 0x2E2C),
                    (f32)origin[0] + 100.0f * (f32)*(s32 *)(arg0 + 0x2BA4) - 5.0f,
                    (f32)origin[1] + 30.0f * (f32)*(s32 *)(arg0 + 0x2BA8) - 5.0f);
        ((Scene43C0C0 *)arg0)->vF4();
    } else if (Input_IsCancelPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        ((VObj43BA2C *)arg0)->vC0(0x1A1, 0);
        Screen_SetState(arg0, 7);
    } else if (Input_IsAcceptPressed(0) != 0 || Input_IsFinishPressed(0) != 0) {
        Player_Create(player);
        Memory_Clear(player, 0xE4);
        page = (*(s32 *)(arg0 + 0x2B9C) - 0xA6) * 0x28;
        if (Match_IsLoadedPlayerUsed(*(s32 *)(arg0 + 0x2BA0) + page) != 0) {
            Player_Copy(player, Match_GetLoadedPlayer(*(s32 *)(arg0 + 0x2BA0) + page));
            if (Player_GetOrigin(player) != 9) {
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
                Screen_SetState(arg0, 7);
                *(u8 *)(arg0 + 0x2B98) = 1;
                Player_Copy(arg0 + 0x2BB8, (s32)(gMatch + 0xECD0 + ((*(s32 *)(arg0 + 0x2B9C) - 0xA6) * 0x28 + *(s32 *)(arg0 + 0x2BA0)) * 0xE4));
                list = Life_GetNewPlayer();
                kind = Player_GetRecordTeam(arg0 + 0x2BB8);
                Player_Pack(list, arg0 + 0x2BB8);
                if (1 <= kind && kind <= 30) {
                    ((VObj43BA2C *)arg0)->vC0(0x146, 0);
                } else {
                    ((VObj43BA2C *)arg0)->vC0(0x14B, 0);
                }
            } else {
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
            }
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
        }
        Player_Destroy(player, -1);
    } else if (Input_IsDataPressed(0) != 0) {
        if (Match_IsLoadedPlayerUsed(*(s32 *)(arg0 + 0x2BA0) + (*(s32 *)(arg0 + 0x2B9C) - 0xA6) * 0x28) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            ((Scene43C0C0 *)arg0)->v64();
        }
    }
}
#pragma fp_contract on
#pragma cplusplus reset

extern void PlayerCard_SetVisible(void *, s32);
/* The screen, its width in pixels, and moving an item sideways by an amount. */
extern void *Engine_GetGraphics(void);
extern s32 Screen_GetPixelWidth(void *);
extern void Pane_AddX(void *, f32);
#pragma cplusplus on
#pragma optimization_level 3
/* Takes the chosen created player for MLB Life. */
extern "C" void LifeCreatedPlayerMenu_KeepChoice(u8 *arg0) {
    void *p;
    register int n;
    if (*(u8 *)(arg0 + 0x2B98) != 0) {
        Player_Copy(arg0 + 0x2BB8, (s32)(gMatch + 0xECD0 + ((*(s32 *)(arg0 + 0x2B9C) - 0xA6) * 0x28 + *(s32 *)(arg0 + 0x2BA0)) * 0xE4));
        p = Life_GetNewPlayer();
        n = Player_GetRecordTeam(arg0 + 0x2BB8);
        Player_Pack(p, arg0 + 0x2BB8);
        if (n >= 1) {
            if (30 >= n) {
                ((VObj43BA2C *)arg0)->vC0(0x146, 0);
                return;
            }
        }
        ((VObj43BA2C *)arg0)->vC0(0x14B, 0);
    }
}

#pragma push
#pragma optimization_level 4
/* Slides out the created players and brings in those of the new page. */
extern "C" void LifeCreatedPlayerMenu_UpdateTeamSlide(u8 *arg0) {
    f32 speed = (f32)(Screen_GetPixelWidth(Engine_GetGraphics()) / 5);
    f32 x;

    switch (*(s32 *)(arg0 + 0x2BB4)) {
    case 0:
        if (*(s32 *)(arg0 + 0x2BB0) == 1) {
            x = speed + Pane_GetX(arg0 + 0x2CA0);
            if (x < (f32)Screen_GetPixelWidth(Engine_GetGraphics())) {
                Pane_AddX(arg0 + 0x2CA0, speed);
            } else {
                Pane_SetX(arg0 + 0x2CA0, (f32)-Screen_GetPixelWidth(Engine_GetGraphics()));
                *(s32 *)(arg0 + 0x2BB4) = 1;
                LifeCreatedPlayerMenu_ShowTeam(arg0);
            }
        } else if (*(s32 *)(arg0 + 0x2BB0) == 2) {
            x = Pane_GetX(arg0 + 0x2CA0) - speed;
            if (x > (f32)-Screen_GetPixelWidth(Engine_GetGraphics())) {
                Pane_AddX(arg0 + 0x2CA0, -speed);
            } else {
                Pane_SetX(arg0 + 0x2CA0, (f32)Screen_GetPixelWidth(Engine_GetGraphics()));
                *(s32 *)(arg0 + 0x2BB4) = 1;
                LifeCreatedPlayerMenu_ShowTeam(arg0);
            }
        }
        break;
    case 1:
        if (*(s32 *)(arg0 + 0x2BB0) == 1) {
            x = speed + Pane_GetX(arg0 + 0x2CA0);
            if (x < 0.0f) {
                Pane_AddX(arg0 + 0x2CA0, speed);
            } else {
                PlayerCard_SetInputLocked(*(void **)(arg0 + 0x2E30), 0);
                PlayerCard_SetVisible(*(void **)(arg0 + 0x2E30), 1);
                Pane_SetX(arg0 + 0x2CA0, 0.0f);
                *(s32 *)(arg0 + 0x2BB4) = 2;
                Screen_SetState(arg0, 6);
                ((Scene43C0C0 *)arg0)->vF4();
            }
        } else if (*(s32 *)(arg0 + 0x2BB0) == 2) {
            x = Pane_GetX(arg0 + 0x2CA0) - speed;
            if (x > 0.0f) {
                Pane_AddX(arg0 + 0x2CA0, -speed);
            } else {
                PlayerCard_SetInputLocked(*(void **)(arg0 + 0x2E30), 0);
                PlayerCard_SetVisible(*(void **)(arg0 + 0x2E30), 1);
                Pane_SetX(arg0 + 0x2CA0, 0.0f);
                *(s32 *)(arg0 + 0x2BB4) = 2;
                Screen_SetState(arg0, 6);
                ((Scene43C0C0 *)arg0)->vF4();
            }
        }
        break;
    }
}
#pragma pop

#pragma optimization_level reset
#pragma cplusplus reset
extern void *memset(void *, int, unsigned long);
extern s32 Match_GetLoadedPlayer(s32);
extern s32 Match_IsLoadedPlayerUsed(s32);
extern void PlayerCard_SetPlayer(void *, void *);
extern void *fn_1_E4E08(void *);
extern void PlayerSheet_ShowPlayer(void *, void *);
extern s32 Player_IsUsed(void *);
extern void PlayerCard_SetSideByPosition(void *);
/* Shows the card of the created player under the cursor. */
void LifeCreatedPlayerMenu_ShowPlayer(u8 *arg0) {
    s32 off;
    memset(arg0 + 0x2BB8, 0, 0xE4);
    off = (*(s32 *)(arg0 + 0x2B9C) - 0xA6) * 0x28;
    Player_Copy(arg0 + 0x2BB8, Match_GetLoadedPlayer(*(s32 *)(arg0 + 0x2BA0) + off));
    if (Match_IsLoadedPlayerUsed(*(s32 *)(arg0 + 0x2BA0) + off) == 0) {
        PlayerCard_SetVisible(*(void **)(arg0 + 0x2E30), 0);
        PlayerCard_SetInputLocked(*(void **)(arg0 + 0x2E30), 1);
    } else {
        PlayerCard_SetPlayer(*(void **)(arg0 + 0x2E30), arg0 + 0x2BB8);
        PlayerCard_SetVisible(*(void **)(arg0 + 0x2E30), 1);
        PlayerCard_SetInputLocked(*(void **)(arg0 + 0x2E30), 0);
        PlayerSheet_ShowPlayer(fn_1_E4E08(arg0), arg0 + 0x2BB8);
    }
    if (Player_IsUsed(arg0 + 0x2BB8) != 0) {
        PlayerCard_SetSideByPosition(*(void **)(arg0 + 0x2E30));
    }
}

extern u32 Node_IsVisible(void *);
#pragma use_lmw_stmw on
/* Moves the cursor over the created players and jumps the empty places. */
s32 LifeCreatedPlayerMenu_MoveCursor(Grid43BEB0 *self) {
    s32 col;
    s32 row;
    s32 dir;
    s32 count;
    s32 moved;
    u8 item;

    moved = 0;
    col = self->col;
    row = self->row;
    if (Input_IsRightPressed(0)) {
        dir = 2;
        count = 5;
        moved = 1;
    } else if (Input_IsLeftPressed(0)) {
        dir = 3;
        count = 5;
        moved = 1;
    } else if (Input_IsUpPressed(0)) {
        dir = 0;
        count = 10;
        moved = 1;
    } else if (Input_IsDownPressed(0)) {
        dir = 1;
        count = 10;
        moved = 1;
    }
    if (moved) {
        while (count--) {
            switch (dir) {
                case 0:
                    row--;
                    break;
                case 1:
                    row++;
                    break;
                case 2:
                    col++;
                    break;
                case 3:
                    col--;
                    break;
            }
            if (col < 0) {
                col = 4;
            }
            if (row < 0) {
                row = 9;
            }
            if (col >= 5) {
                col = 0;
            }
            if (row >= 10) {
                row = 0;
            }
            item = lbl_1_rodata_2A9D0[row][col];
            if (item != 0xFF && Node_IsVisible(self->items[item])) {
                break;
            }
        }
    }
    self->col = col;
    self->row = row;
    return moved;
}
#pragma use_lmw_stmw reset

/* Changes the page of created players with the shoulder buttons. */
s32 LifeCreatedPlayerMenu_ReadTeamButtons(u8 *arg0) {
    if (Input_IsTeamRightPressed(0) != 0) {
        TeamPicker_StartForward(*(void **)(arg0 + 0x2D80));
        *(s32 *)(arg0 + 0x2B9C) = TeamPicker_GetNextTeam(*(void **)(arg0 + 0x2D80));
        *(s32 *)(arg0 + 0x2BB0) = 2;
        return 1;
    }
    if (Input_IsTeamLeftPressed(0) != 0) {
        TeamPicker_StartBack(*(void **)(arg0 + 0x2D80));
        *(s32 *)(arg0 + 0x2B9C) = TeamPicker_GetPreviousTeam(*(void **)(arg0 + 0x2D80));
        *(s32 *)(arg0 + 0x2BB0) = 1;
        return 1;
    }
    return 0;
}

#pragma cplusplus on
extern "C" void Memory_Clear(void *, u32);
extern "C" void PlayerPlate_SetMarkVisible(void *, s32);
extern "C" u8 Player_GetOrigin(void *);
extern "C" void TeamLogo_SetTeam(void *, s32);
/* Fills the plates with the created players of the page and marks those that cannot be used. */
extern "C" void LifeCreatedPlayerMenu_ShowTeam(void *self) {
    u8 player[0xE4];
    u8 *cell;
    s32 index;
    s32 i;
    u8 *arg0 = (u8 *)self;

    Player_Create(player);
    Memory_Clear(player, 0xE4);
    *(s32 *)(arg0 + 0x2BAC) = 0x28;
    index = (*(s32 *)(arg0 + 0x2B9C) - 0xA6) * 0x28;
    cell = arg0;
    for (i = 0; i < *(s32 *)(arg0 + 0x2BAC); cell += 4, index++, i++) {
        PlayerPlate_SetMarkVisible(*(void **)(cell + 0x2D8C), 0);
        Player_Copy(player, Match_GetLoadedPlayer(index));
        if (Match_IsLoadedPlayerUsed(index) == 0) {
            if (i < 0x12) {
                (*(PlayerCell43C0C0 **)(cell + 0x2D8C))->v4C(0, 0xF, 6);
            } else {
                (*(PlayerCell43C0C0 **)(cell + 0x2D8C))->v4C(0, 0x10, 6);
            }
        } else {
            (*(PlayerCell43C0C0 **)(cell + 0x2D8C))->v44(player);
            if (Player_GetOrigin(player) == 9) {
                PlayerPlate_SetMarkVisible(*(void **)(cell + 0x2D8C), 1);
            }
        }
        (*(PlayerCell43C0C0 **)(cell + 0x2D8C))->v10(1);
    }
    ((Scene43C0C0 *)arg0)->vF4();
    TeamLogo_SetTeam(*(void **)(arg0 + 0x2D84), *(s32 *)(arg0 + 0x2B9C));
    (*(PlayerCell43C0C0 **)(arg0 + 0x2D84))->v10(1);
    Player_Destroy(player, -1);
}
#pragma cplusplus reset

#pragma cplusplus on
#pragma fp_contract off
extern "C" s16 *Layout_GetPlace(s32, s32);
extern "C" void Pane_SetPosXY(void *, f32, f32);
/* Shows the cursor when the screen of created players is in. */
extern "C" void LifeCreatedPlayerMenu_EndEnter(u8 *arg0) {
    s16 *p;
    (*(VBase658 **)(arg0 + 0x2E2C))->vf10(1);
    p = Layout_GetPlace(0xF8D, *(s32 *)(arg0 + 0x2E34));
    Pane_SetPosXY(*(void **)(arg0 + 0x2E2C),
                (f32)p[0] + 100.0f * (f32)*(s32 *)(arg0 + 0x2BA4) - 5.0f,
                (f32)p[1] + 30.0f * (f32)*(s32 *)(arg0 + 0x2BA8) - 5.0f);
    PlayerCard_SetInputLocked(*(void **)(arg0 + 0x2E30), 0);
}
#pragma fp_contract on
#pragma cplusplus reset

/* Stops the player's card when the screen of created players leaves. */
void LifeCreatedPlayerMenu_OnLeave(u8 *arg0) {
    PlayerCard_SetInputLocked(*(void **)(arg0 + 0x2E30), 1);
}

#pragma cplusplus on
#pragma fp_contract off
#pragma opt_common_subs off
extern "C" void Screen_AttachNode(void *, void *);
extern "C" void Screen_AddTitle(void *, s32, s32);
extern "C" void TeamPicker_SetTeam(void *, s32);
extern "C" void TeamPicker_SetPos(void *, void *);
extern "C" void *TeamLogo_CreateFor(void *, s32, s32);
extern "C" void Match_LoadClubPlayers(s32, s32);
extern "C" void *PlayerPlate_New(void *, s32);
extern "C" void *StretchFrame_New(void *, s32);
extern "C" void StretchFrame_SetInnerSize(void *, f32, f32);
extern "C" void StretchFrame_SetPos(void *, f32, f32);
extern "C" void *PlayerCard_CreateIn(void *, void *, s32, s32, s32);
extern "C" void *PlayerCard_GetNode(void *);
extern "C" void PlayerCard_SetPos(void *, f32, f32);
extern "C" void *fn_1_E4E08(void *);
extern "C" void PlayerSheet_ShowPlayer(void *, void *);
#pragma cplusplus on
#pragma ppc_iro_level 1
/* Builds the screen of created players: pages, logo, 40 plates, cursor and card. */
extern "C" void LifeCreatedPlayerMenu_BuildParts(void *self) {
    class Widget {
    public:
        virtual void v08() = 0; virtual void v0C() = 0; virtual void v10(s32) = 0; virtual void v14() = 0; virtual void v18() = 0;
        virtual void v1C() = 0; virtual void v20() = 0; virtual void v24() = 0; virtual void v28() = 0; virtual void v2C() = 0;
        virtual void v30() = 0; virtual void v34() = 0; virtual void v38() = 0; virtual void v3C(f32, f32) = 0;
    };
    class Scene : public Scene43C0C0 {
    public:
        virtual void vF8() = 0;
    };
    typedef struct { f32 v[4]; } __attribute__((aligned(16))) V4;
    struct Self43C360 { u8 pad0[0x2D8C]; Widget *w[40]; };
    u8 *arg0 = (u8 *)self;
    V4 pos;
    Math_ClearVec4(pos.v);
    s32 ids[4] = {0x4000006C, 0x40000068, 0x40000064, 0x40000060};
    s32 kinds[1] = {0x400002BC};
    s16 *p;
    s32 i;

    *(s32 *)(arg0 + 0x2E34) = ids[0];
    Screen_AttachNode(arg0 + 0x2CA0, Screen_GetLayer(arg0, 4));
    Pane_SetRoot(arg0 + 0x2CA0, 0);
    Screen_AddTitle(arg0, ((s32 *)lbl_1_rodata_2A960)[0], kinds[0]);
    ((Scene *)arg0)->vF8();
    TeamPicker_SetTeam(*(void **)(arg0 + 0x2D80), *(s32 *)(arg0 + 0x2B9C));
    p = Layout_GetPlace(((s32 *)lbl_1_rodata_2A960)[0], ids[2]);
    pos.v[0] = (f32)p[0];
    pos.v[1] = (f32)p[1];
    TeamPicker_SetPos(*(void **)(arg0 + 0x2D80), pos.v);
    *(void **)(arg0 + 0x2D88) = (void *)Screen_CreatePanel(arg0 + 0x2CA0, 4);
    (*(Widget **)(arg0 + 0x2D88))->v10(1);
    Pane_SetRoot(*(void **)(arg0 + 0x2D88), 0);
    p = Layout_GetPlace(((s32 *)lbl_1_rodata_2A960)[0], ids[3]);
    (*(Widget **)(arg0 + 0x2D88))->v3C(78.0f, 65.0f);
    Pane_SetPosXY(*(void **)(arg0 + 0x2D88), (f32)p[0], (f32)p[1]);
    *(void **)(arg0 + 0x2D84) = TeamLogo_CreateFor(arg0 + 0x2CA0, *(s32 *)(arg0 + 0x2B9C), 1);
    Pane_SetRoot(*(void **)(arg0 + 0x2D84), 0);
    (*(Widget **)(arg0 + 0x2D84))->v10(1);
    p = Layout_GetPlace(((s32 *)lbl_1_rodata_2A960)[0], ids[3]);
    Pane_SetPosXY(*(void **)(arg0 + 0x2D84), 10.0f + (f32)p[0], 5.0f + (f32)p[1]);
    Match_LoadClubPlayers(0, 1);
    p = Layout_GetPlace(((s32 *)lbl_1_rodata_2A960)[0], *(s32 *)(arg0 + 0x2E34));
    for (i = 0; i < 0x28; i++) {
        ((Self43C360 *)arg0)->w[i] = (Widget *)PlayerPlate_New(arg0 + 0x2CA0, 1);
        Pane_SetRoot(((Self43C360 *)arg0)->w[i], 0);
        (((Self43C360 *)arg0)->w[i])->v10(1);
        Pane_SetPosXY(((Self43C360 *)arg0)->w[i],
                    (f32)p[0] + 100.0f * (f32)((const Pair2A980 *)lbl_1_rodata_2A980)[i].a,
                    (f32)p[1] + 30.0f * (f32)((const Pair2A980 *)lbl_1_rodata_2A980)[i].b);
    }
    *(void **)(arg0 + 0x2E2C) = StretchFrame_New(arg0 + 0x2CA0, 0);
    Pane_SetRoot(*(void **)(arg0 + 0x2E2C), 0);
    StretchFrame_SetInnerSize(*(void **)(arg0 + 0x2E2C), 98.0f, 28.0f);
    (*(Widget **)(arg0 + 0x2E2C))->v10(0);
    p = Layout_GetPlace(((s32 *)lbl_1_rodata_2A960)[0], *(s32 *)(arg0 + 0x2E34));
    StretchFrame_SetPos(*(void **)(arg0 + 0x2E2C), (f32)p[0], (f32)p[1]);
    *(void **)(arg0 + 0x2E30) = PlayerCard_CreateIn(arg0, Screen_GetLayer(arg0, 9), 0, 1, 0);
    Pane_SetRoot(PlayerCard_GetNode(*(void **)(arg0 + 0x2E30)), 0);
    p = Layout_GetPlace(((s32 *)lbl_1_rodata_2A960)[0], ids[1]);
    PlayerCard_SetPos(*(void **)(arg0 + 0x2E30), (f32)p[0], (f32)p[1]);
    PlayerCard_SetInputLocked(*(void **)(arg0 + 0x2E30), 1);
    ((Scene43C0C0 *)arg0)->vF4();
    PlayerSheet_ShowPlayer(fn_1_E4E08(arg0), arg0 + 0x2BB8);
}

/* the copy of the header's function that this file carries; the linker keeps only one */
extern "C" __declspec(weak) void Math_ClearVec4(void *arg0) {
    f32 *v = (f32 *)arg0;
    v[0] = v[1] = v[2] = 0.0f;
    v[3] = 1.0f;
}
#pragma ppc_iro_level reset
#pragma cplusplus reset
#pragma opt_common_subs reset
#pragma fp_contract on
#pragma cplusplus reset

/* Builds the list of the five pages of created players. */
void LifeCreatedPlayerMenu_BuildTeamPicker(u8 *arg0) {
    u32 i;
    *(void **)(arg0 + 0x2D80) = TeamPicker_CreateIn(arg0, Screen_GetLayer(arg0, 3), 7);
    for (i = 0xA6; i <= 0xAA; i++) {
        TeamPicker_Add(*(void **)(arg0 + 0x2D80), i, 0, 2, 2, 0, 0);
    }
}

/* Gives the player of a team and a place of the list. */
void LifeCreatedPlayerMenu_GetPlayer(void *arg0, s32 arg1, u32 arg2, s32 arg3) {
    Player_Create(arg0);
    memset(arg0, 0, 0xE4);
    if (arg2 <= 0x1D) {
        Player_Unpack(arg0, (void *)PlayerTable_GetById((u16)Roster_GetPlayerIdAt(arg2, arg3, 1)));
        Player_ReadRosterEntry(arg0, Roster_GetSlot(arg2, arg3));
    } else {
        Player_Copy(arg0, *(s32 *)((char *)Lineup_GetPlayerInRow(0, (s16)arg3) + 0xC));
    }
}

#pragma dont_inline on
/* Starts the screen that shows the password of the MLB Life player. */
void *LifePasswordMenu_Create(u8 *arg0) {
    SeasonScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_136C78);
    PasswordGridHolder_Init((int *)(arg0 + 0x2BA8), 0);
    YesNoWindowHolder_Init(arg0 + 0x2BAC, 0);
    return arg0;
}
#pragma dont_inline reset

extern void *TeamPicker_CreateIn(void *, void *, int);
extern void TeamPicker_Add(void *, int, int, int, int, int, int);
extern void YesNoWindowHolder_Destroy(void *, int);
extern void YesNoWindowHolder_Init(void *, int);
extern void *PasswordGridHolder_Destroy(void *, int);
extern void *lbl_1_data_136C78[];
/* Deletes the screen that shows the password of the MLB Life player. */
void *LifePasswordMenu_Destroy(u8 *arg0, int arg1) {
    if (arg0 != 0) {
        YesNoWindowHolder_Destroy(arg0 + 0x2BAC, -1);
        PasswordGridHolder_Destroy(arg0 + 0x2BA8, -1);
        SeasonScreen_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

/* Creates the screen that shows the password of the MLB Life player. */
void *LifePasswordMenu_New(void *arg0) {
    void *p = Memory_New(0x2BB0);
    if (p != 0) {
        p = LifePasswordMenu_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}

extern const s32 lbl_1_rodata_2AA58[];
/* Asks for the files of the screen that shows the password of the MLB Life player. */
void LifePasswordMenu_RequestFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_2AA58), 1);
    Screen_SetState(arg0, 2);
}

/* Builds the screen that shows the password of the MLB Life player when its files are in. */
void LifePasswordMenu_BuildStep(void *arg0) {
    extern void *PasswordGrid_New(void *);
    extern void PasswordGridHolder_Set(void *, void *);
    extern void *PasswordGridHolder_Get(void *);
    extern void *Life_GetPlayerRecord(void);
    extern void *Life_GetPlayerSlot(void);
    extern void Player_UnpackWithRosterEntry(void *, void *, void *);
    extern void fn_1_779E0(void *, u32);
    extern void fn_1_773C(void *, s32);
    extern void Player_SetOrigin(void *, s32);
    extern void PasswordGrid_ShowPlayer(void *, void *);
    extern void *YesNoWindow_Add(void *, s32, s32, s32, s32);
    extern void YesNoWindowHolder_Set(void *, void *);
    extern void *YesNoWindowHolder_Get(void *);
    extern void fn_1_4C488(void *, s32);
    extern void *LifeText_Get(s32, s32);
    extern void YesNoWindow_SetText(void *, void *, s32, s32, s32);
    extern void LifePasswordMenu_SetState(void *, s32);
    extern void *Player_Destroy(void *, int);
    u8 *p = (u8 *)arg0;
    u8 buf[0xE4];
    void *a;
    void *b;
    if (fn_1_DA32C(Scene_GetManager()) == 0) {
        Scene_ShowBackground(Scene_GetManager());
    }
    PasswordGridHolder_Set(p + 0x2BA8, PasswordGrid_New(Screen_GetLayer(arg0, 8)));
    Pane_SetRoot(PasswordGridHolder_Get(p + 0x2BA8), 0);
    Player_Create(buf);
    a = Life_GetPlayerRecord();
    Player_UnpackWithRosterEntry(buf, Life_GetPlayerSlot(), a);
    fn_1_779E0(buf, 3);
    fn_1_773C(buf, 3);
    Player_SetOrigin(buf, 9);
    PasswordGrid_ShowPlayer(PasswordGridHolder_Get(p + 0x2BA8), buf);
    YesNoWindowHolder_Set(p + 0x2BAC, YesNoWindow_Add(Screen_GetLayer(arg0, 0xD), 1, 5, 0, 0));
    fn_1_4C488(YesNoWindowHolder_Get(p + 0x2BAC), 0);
    b = LifeText_Get(0x2D, 0);
    YesNoWindow_SetText(YesNoWindowHolder_Get(p + 0x2BAC), b, 1, 0, 0x19);
    SeasonScreen_Build(arg0);
    Screen_SetState(arg0, 5);
    LifePasswordMenu_SetState(arg0, 0);
    Player_Destroy(buf, -1);
}

#pragma cplusplus on
/* Runs one frame of the screen of the password. */
extern "C" void LifePasswordMenu_Update(Ptmf444AF4 *arg0) {
    Screen_Update(arg0);
    (arg0->*(arg0->pmf))();
}
#pragma cplusplus reset

extern void fn_1_E4D1C(void *);
/* Frees everything the screen that shows the password of the MLB Life player built. */
void LifePasswordMenu_Release(void *arg0) {
    fn_1_E4D1C(arg0);
}

#pragma dont_inline on
/* Changes what the screen of the password is doing. */
void LifePasswordMenu_SetState(void *arg0, s32 arg1) {
    Unk435214Tbl tbl;
    *(s32 *)((u8 *)arg0 + 0x2BA4) = arg1;
    tbl = *(Unk435214Tbl *)((u8 *)lbl_1_rodata_2AA70);
    LifePasswordMenu_SetHandler(arg0, tbl.e[arg1]);
}

/* Keeps the function that runs each frame in the screen of the password. */
void LifePasswordMenu_SetHandler(void *__restrict arg0, Unk435214 arg1) {
    s32 *__restrict src = (s32 *)&arg1;
    s32 *__restrict dst = (s32 *)((u8 *)arg0 + 0x2B98);
    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
}

#pragma dont_inline reset

extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);
extern s32 Input_IsRightPressed(s32);
extern s32 Input_IsLeftPressed(s32);
extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsCancelPressed(s32);
extern s32 Input_IsDataPressed(s32);
extern void *YesNoWindowHolder_Get(void *);
extern void YesNoWindow_Open(void *, s32, s32);
extern void LifePasswordMenu_SetState(void *, s32);
extern void fn_1_46A42C(void);
void *LifeSceneQueue_Get(void);
extern void LifeSceneQueue_Add(void *, s32);
/* Waits for the accept button and warns that he cannot come back to the password. */
void LifePasswordMenu_WaitAccept(u8 *arg0) {
    if (Input_IsRightPressed(0) == 0 && Input_IsLeftPressed(0) == 0 && Input_IsUpPressed(0) == 0 && Input_IsDownPressed(0) == 0) {
        if (Input_IsAcceptPressed(0) != 0) {
            YesNoWindow_Open(YesNoWindowHolder_Get(arg0 + 0x2BAC), 1, 1);
            LifePasswordMenu_SetState(arg0, 1);
        } else if (Input_IsCancelPressed(0) == 0) {
            Input_IsDataPressed(0);
        }
    }
}

#pragma cplusplus on
extern "C" s32 YesNoWindow_IsWaiting(void *);
extern "C" s32 YesNoWindow_ReadAnswer(void *);
struct Obj43CDA4 : Obj444B30 {
    u8 pad4[0x2BA8];
    u8 m2BAC[4];
};
/* Waits for the answer: yes goes on with the talk, no shows the password again. */
extern "C" void LifePasswordMenu_WaitAnswer(Obj43CDA4 *arg0) {
    if (YesNoWindow_IsWaiting(YesNoWindowHolder_Get(arg0->m2BAC)) == 0) {
        if (YesNoWindow_ReadAnswer(YesNoWindowHolder_Get(arg0->m2BAC)) != 0) {
            fn_1_46A42C();
            arg0->vfC0(0x163, 0);
            Screen_SetState(arg0, 7);
            LifeSceneQueue_Add(LifeSceneQueue_Get(), 0x15C);
        } else {
            LifePasswordMenu_SetState(arg0, 0);
        }
    }
}
#pragma cplusplus reset

/* Keeps the table of letters of a password in an empty place. */
void PasswordGridHolder_Init(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
/* Deletes the table of letters of a password that a screen keeps. */
extern "C" void *PasswordGridHolder_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        D6A40_Del *p = *(D6A40_Del **)arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" void * PasswordGridHolder_Access(void *arg0);
/* Gives the kept table of letters of a password. */
extern "C" void * PasswordGridHolder_Get(void *arg0) { return PasswordGridHolder_Access(arg0); }
/* Reads the kept table of letters of a password. */
extern "C" void *PasswordGridHolder_Access(void *arg0) { return *(void **)arg0; }

#pragma cplusplus reset

#pragma cplusplus on
/* Keeps a new table of letters of a password and deletes the old one. */
extern "C" void PasswordGridHolder_Set(void *a0, void *a1) {
    D890C_Holder *arg0 = (D890C_Holder *)a0;
    D6A40_Del *arg1 = (D6A40_Del *)a1;
    D6A40_Del *p = arg0->object;
    if (p != 0 && p != arg1) {
        delete p;
    }
    arg0->object = arg1;
}
#pragma cplusplus reset

void *Task_Start(void *, void *, int);
void *Memory_New(u32);
void *LifePitcherStatsMenu_Create(void *arg0);
/* Creates the second page of a pitcher's statistics. */
void *LifePitcherStatsMenu_New(void *arg0) {
    void *p = Memory_New(0x3120);
    if (p != 0) {
        p = LifePitcherStatsMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

extern void Picture_Destroy(void *, int);
extern void Picture_Create(void *);
extern void Pane_Create(void *);
void *LifePitcherStatsMenu_Create(void *arg0);
extern u8 lbl_1_data_136D78[240];

extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_BuildParts(void);
extern void MenuScreen_HideSheet(void);
extern void MenuScreen_OpenSheet(void);
extern void MenuScreen_ShowSheet(void);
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
extern void Screen_StartBuild(void);
extern void Screen_StartSlideIn(void);
extern void Screen_StartSlideOut(void);
extern void Screen_Suspend(void);
extern void Screen_UpdateEnter(void);
extern void Screen_UpdateHide(void);
extern void Screen_UpdateReturn(void);
extern void Screen_UpdateSheet(void);
extern void Screen_WaitFiles(void);
extern void SeasonScreen_AreFilesReady(void);
extern void SeasonScreen_BuildSceneHelp(void);
extern void SeasonScreen_FinishPictureBuild(void);
extern void SeasonScreen_HasSceneHelpMode(void);
extern void SeasonScreen_UpdateHelpOverlay(void);
extern void SeasonScreen_UpdateLeave(void);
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
extern void fn_1_230DD0(void);
extern void fn_1_34748(void);
extern void SeasonScreen_UpdateSceneAudio(void);
extern void SeasonScreen_GetSceneHelpMode(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void UpdateTask_TryCast(void);
const s32 lbl_1_rodata_2AA58[6] = { 31, 1607, 1550, 3994, 0, 0 };
void *lbl_1_data_136B78[64] = {
    0, 0, (void *)LifeCreatedPlayerMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)fn_1_E4D1C, (void *)LifeCreatedPlayerMenu_Init,
    (void *)SeasonScreen_AreFilesReady, (void *)LifeCreatedPlayerMenu_RequestFiles, (void *)Screen_WaitFiles,
    (void *)Screen_StartBuild, (void *)LifeCreatedPlayerMenu_BuildStep, (void *)Screen_UpdateEnter,
    (void *)LifeCreatedPlayerMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone,
    (void *)LifeCreatedPlayerMenu_UpdateTeamSlide, (void *)Screen_UpdateSheet, (void *)Screen_EndSheet,
    (void *)SeasonScreen_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348,
    (void *)fn_1_14344, (void *)LifeCreatedPlayerMenu_EndEnter, (void *)Screen_StartSlideIn, (void *)fn_1_14340,
    (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)LifeCreatedPlayerMenu_OnLeave, (void *)fn_1_14338,
    (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver,
    (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320,
    (void *)Screen_GoToNextScene, (void *)LifeCreatedPlayerMenu_KeepChoice, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748,
    (void *)SeasonScreen_BuildSceneHelp, (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode,
    (void *)LifeCreatedPlayerMenu_MoveCursor, (void *)LifeCreatedPlayerMenu_ShowPlayer,
    (void *)LifeCreatedPlayerMenu_BuildTeamPicker, (void *)LifeCreatedPlayerMenu_GetPlayer
};
void *lbl_1_data_136C78[60] = {
    0, 0, (void *)LifePasswordMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)LifePasswordMenu_Release, (void *)SeasonScreen_Init,
    (void *)SeasonScreen_AreFilesReady, (void *)LifePasswordMenu_RequestFiles, (void *)Screen_WaitFiles,
    (void *)Screen_StartBuild, (void *)LifePasswordMenu_BuildStep, (void *)Screen_UpdateEnter,
    (void *)LifePasswordMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)SeasonScreen_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748,
    (void *)SeasonScreen_BuildSceneHelp, (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode
};

__declspec(section ".rodata") void *lbl_1_rodata_2AA70[6] = {
    0, (void *)-1, (void *)LifePasswordMenu_WaitAccept, 0, (void *)-1, (void *)LifePasswordMenu_WaitAnswer
};
