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
extern u8 lbl_1_data_136B78[];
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
extern u8 lbl_1_rodata_2AA70[24];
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
extern u8 lbl_1_data_136C78[240];
/* The two layout files of the screen at 0x438748, the files it loads, and the ids of its items in them. */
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
extern void *lbl_1_data_1374D4[];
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

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
extern "C" void Pane_Destroy(void *, s32);
extern "C" void *Player_Destroy(void *, int);

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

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

#pragma cplusplus on
#pragma fp_contract off

#pragma fp_contract on
#pragma cplusplus reset

extern void PlayerCard_SetVisible(void *, s32);
/* The screen, its width in pixels, and moving an item sideways by an amount. */
extern void *Engine_GetGraphics(void);
extern s32 Screen_GetPixelWidth(void *);
extern void Pane_AddX(void *, f32);
extern const f32 lbl_1_rodata_2AA18;
#pragma cplusplus on
#pragma optimization_level 3

#pragma push
#pragma optimization_level 4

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

extern u32 Node_IsVisible(void *);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
extern "C" void Memory_Clear(void *, u32);
extern "C" void PlayerPlate_SetMarkVisible(void *, s32);
extern "C" u8 Player_GetOrigin(void *);
extern "C" void TeamLogo_SetTeam(void *, s32);

#pragma cplusplus reset

#pragma cplusplus on
#pragma fp_contract off
extern "C" s16 *Layout_GetPlace(s32, s32);
extern "C" void Pane_SetPosXY(void *, f32, f32);

#pragma fp_contract on
#pragma cplusplus reset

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

#pragma opt_common_subs reset
#pragma fp_contract on
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

extern void *TeamPicker_CreateIn(void *, void *, int);
extern void TeamPicker_Add(void *, int, int, int, int, int, int);
extern void YesNoWindowHolder_Destroy(void *, int);
extern void YesNoWindowHolder_Init(void *, int);
extern void *PasswordGridHolder_Destroy(void *, int);
extern u8 lbl_1_data_136C78[240];

extern u8 lbl_1_rodata_2AA58[68];

#pragma cplusplus on

#pragma cplusplus reset

extern void fn_1_E4D1C(void *);

#pragma dont_inline on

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

#pragma cplusplus on
extern "C" s32 YesNoWindow_IsWaiting(void *);
extern "C" s32 YesNoWindow_ReadAnswer(void *);
struct Obj43CDA4 : Obj444B30 {
    u8 pad4[0x2BA8];
    u8 m2BAC[4];
};

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

void *Task_Start(void *, void *, int);
void *Memory_New(u32);
void *LifePitcherStatsMenu_Create(void *arg0);

extern void Picture_Destroy(void *, int);
extern void Picture_Create(void *);
extern void Pane_Create(void *);
void *LifePitcherStatsMenu_Create(void *arg0);
extern u8 lbl_1_data_136D78[240];

extern void Pane_Destroy(void *, s32);
extern void ListCursor_Destroy(void *, s32);
extern void __destroy_arr(void *, void *, s32, s32);
extern void SeasonScreen_Destroy(void *, int);
extern void Memory_Delete(void *);

extern void fn_1_E4D1C(void *);
#pragma cplusplus on
class Obj43D0BC {
public:
    virtual ~Obj43D0BC();
};
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

extern u8 screenFiles43D1A4[68];

extern void SeasonScreen_Build(void *);
extern void Screen_AddTitle(void *, s32, s32);
extern void LifePitcherStatsMenu_Build(void *);

extern s32 ListCursor_GetIndex(void *);
void Pane_SetPosXY(void *, f32, f32);

extern u8 lbl_1_data_136E78[240];

extern void *LifeLooksEditor_Create(void *);
extern void *Life_GetNewPlayer(void);
extern void *LifePitchingStatsMenu_Create(void *);
extern void Player_Unpack(void *, void *);
extern void LooksEditor_Build(void *);

#pragma cplusplus on

#pragma cplusplus reset

extern u8 lbl_1_rodata_2AAA8[68];

extern void* lbl_1_bss_1D5B8[];
extern void LifePitchingStatsMenu_Build(void *);

void* LifePitchingStatsMenu_GetReturnScene(void);
extern void* lbl_1_bss_1D5B8[];

extern u8 lbl_1_data_136F68[60];
extern void LooksEditor_Create(void*);

extern void LooksEditor_Destroy(void*, int);

extern u8 lbl_1_rodata_2AAC8[68];

void* Scene_GetManager(void);
extern void Scene_AreFilesLoaded(void*);

#pragma cplusplus on

#pragma cplusplus reset

/* Creates the sheet where the new player of MLB Life is made, question by question. */
void *LifePlayerSheetMenu_New(void *arg0) {
    void *p = Memory_New(0x10000 - 0x5E70);
    if (p != 0) {
        p = LifePlayerSheetMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}
/* Screen where a new player is made: one panel per question (name, number, place, hand, position, form, special abilities...),
   the answers written on a sheet and the two models that show the form of the pitcher and of the batter. */
#pragma cplusplus on
struct Point_43E54C { f32 x, y, z, w; } __attribute__((aligned(16)));
typedef struct Point_43E54C Place_43E54C __attribute__((aligned(16)));
struct Part_43E54C {
    virtual ~Part_43E54C();
    virtual void vf0C();
    virtual void show(s32 on);
};
struct Image_43E54C {
    virtual ~Image_43E54C();
    virtual void vf0C();
    virtual void show(s32 on);
    u8 unk4[0xFC];
};
struct Model_43E54C { /* the player, 0x2290 */
    virtual ~Model_43E54C();
    virtual void vf0C();
    virtual void show(s32 on);
    u8 unk4[0x228C];
};
struct Bubble_43E54C {
    virtual ~Bubble_43E54C();
    virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void setSize(f32 width, f32 height);
};
struct Panel_43E54C {
    virtual ~Panel_43E54C();
    virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(s32);
    virtual void show(s32 on); virtual void vf24(); virtual void vf28(); virtual void setPosition(f32 x, f32 y); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(s32); virtual s32 accepted(); virtual void vf44(); virtual s32 cancelled();
};
#pragma cplusplus reset
struct Scene_43E54C {
    void *vtable;
    u8 unk4[0x2B9C];
    u8 camera[0x100];                       /* 0x2BA0 */
    u8 light[0x2C0];                        /* 0x2CA0 */
    u8 unk2F60[0x40];                       /* 0x2F60 */
    u8 unk2FA0[2][0x60];                    /* 0x2FA0 */
    u8 unk3060[0x40];                       /* 0x3060 */
    u8 unk30A0[0x1990];                     /* 0x30A0 */
    struct Model_43E54C batter;             /* 0x4A30 */
    struct Model_43E54C pitcher;            /* 0x6CC0 */
    u8 batterForm[0x68];                    /* 0x8F50 */
    u8 pitcherForm[0x78];                   /* 0x8FB8 */
    u8 pane[0xE0];                          /* 0x9030 */
    struct Bubble_43E54C *bubble;           /* 0x9110 */
    struct Part_43E54C *titleText;          /* 0x9114 */
    struct Part_43E54C *labelText;          /* 0x9118 */
    struct Part_43E54C *helpText;           /* 0x911C */
    struct Image_43E54C answers[11];        /* 0x9120 */
    struct Image_43E54C cursor;             /* 0x9C20 */
    s32 line;                               /* 0x9D20 */
    u8 unk9D24[0xC];
    struct Image_43E54C digits[2];          /* 0x9D30 */
    s32 *digitPlaces;                       /* 0x9F30 */
    struct Part_43E54C *numbers[5];         /* 0x9F34 */
    struct Part_43E54C *name;               /* 0x9F48 */
    struct Part_43E54C *position;           /* 0x9F4C */
    u8 helpPane[0xE0];                      /* 0x9F50 */
    u8 unkA030[0x10];                       /* 0xA030 */
    u8 modelsReady;                         /* 0xA040 */
    u8 unkA041[3];
    u8 panels[0x120];                       /* 0xA044 */
    u8 slide[0x1C];                         /* 0xA164 */
    u8 panel;                               /* 0xA180 */
    s32 state;                              /* 0xA184 */
    s32 loading;                            /* 0xA188 */
    u8 shownKind;                           /* 0xA18C */
};
typedef struct Scene_43E54C Scene_43E54C;
typedef void *(*MakePanel_43E54C)(Scene_43E54C *, void *);
const s32 layouts_43E54C[9] = { 0xFA3, 0x104A, 0xF95, 0x104E, 0x687, 0xBDD, 0xBFD, 0xD5A, 0 };
#pragma dont_inline on
__declspec(weak) void Math_ClearVec4(void *p) { f32 *v = (f32 *)p; v[0] = v[1] = v[2] = 0.0f; v[3] = 1.0f; }
#pragma dont_inline reset
extern void LifeSkinPanel_New(void), LifeSchoolPanel_New(void), LifeBirthDatePicker_New(void), LifeDraftPanel_New(void), LifeHandPanel_New(void), LifePositionPanel_New(void), LifeFormPanel_New(void), LifeTypePanel_New(void), LifeAdvantagePanel_New(void), LifeTraitPanel_New(void), LifeHobbyPanel_New(void);
MakePanel_43E54C makePanels_43E54C[11] = { (MakePanel_43E54C)LifeSkinPanel_New, (MakePanel_43E54C)LifeSchoolPanel_New, (MakePanel_43E54C)LifeBirthDatePicker_New, (MakePanel_43E54C)LifeDraftPanel_New, (MakePanel_43E54C)LifeHandPanel_New, (MakePanel_43E54C)LifePositionPanel_New, (MakePanel_43E54C)LifeFormPanel_New, (MakePanel_43E54C)LifeTypePanel_New, (MakePanel_43E54C)LifeAdvantagePanel_New, (MakePanel_43E54C)LifeTraitPanel_New, (MakePanel_43E54C)LifeHobbyPanel_New };
s32 titles_43E54C[3] = { 0x4000083C, 0x40000940, 0x40000A44 };
s32 labels_43E54C[2] = { 0x40000A80, 0x40000AEC };
s32 helps_43E54C[2] = { 0x40000EC0, 0x40000F2C };
s32 cursors_43E54C[2] = { 0x40000B58, 0x40000BC4 };
s32 cursorPlaces_43E54C[4] = { 0x400000EC, 0x400000F0, 0x400000E4, 0x400000E8 };
s32 kindImages_43E54C[3] = { 0x40004584, 0x400045CC, 0x40004614 };
s32 ageImages_43E54C[6] = { 0x400036D0, 0x40003718, 0x40003760, 0x400037A8, 0x400037F0, 0x40003838 };
s32 handImages_43E54C[6] = { 0x400038B8, 0x40003900, 0x40003948, 0x40003990, 0x400039D8, 0x40003A20 };
s32 positionImages_43E54C[9] = { 0x40003D6C, 0x40003DB4, 0x40003DFC, 0x40003E44, 0x40003E8C, 0x40003ED4, 0x40003F1C, 0x40003F64, 0x40003FAC };
s32 typeImages_43E54C[8] = { 0x40004038, 0x40004080, 0x400040C8, 0x40004110, 0x40004230, 0x40004158, 0x400041A0, 0x400041E8 };
s32 skillImages_43E54C[58] = { 0x40001D08, 0x40001D50, 0x40001D98, 0x40001DE0, 0x40001E28, 0x40001E70, 0x40001EB8, 0x40001F00, 0x40001F48, 0x40001F90, 0x40001FD8, 0x40002020, 0x40002068, 0x400020B0, 0x400020F8, 0x40002140, 0x40002188, 0x400021D0, 0x40002218, 0x40002260, 0x400022A8, 0x40002CC8, 0x40002D10, 0x400022F0, 0x40002338, 0x40002380, 0x400023C8, 0x40002410, 0x40002458, 0x400024A0, 0x400024E8, 0x40002530, 0x40002578, 0x400025C0, 0x40002608, 0x40002650, 0x40002698, 0x400026E0, 0x40002728, 0x40002770, 0x400027B8, 0x40002800, 0x40002848, 0x40002890, 0x400028D8, 0x40002920, 0x40002968, 0x400029B0, 0x400029F8, 0x40002A40, 0x40002A88, 0x40002AD0, 0x40002B18, 0x40002B60, 0x40002BA8, 0x40002BF0, 0x40002C38, 0x40002C80 };
s32 careerImages_43E54C[27] = { 0x40003448, 0x40003490, 0x400032E0, 0x40003520, 0x40003568, 0x400035B0, 0x40003328, 0x400034D8, 0x40003370, 0x400035F8, 0x40002E60, 0x40002EA8, 0x40003130, 0x40002EF0, 0x40002F38, 0x40003010, 0x40003178, 0x40003250, 0x40003058, 0x400031C0, 0x400030A0, 0x400030E8, 0x40003208, 0x40002FC8, 0x40002F80, 0x400033B8, 0x40003400 };
s32 teamImages_43E54C[9] = { 0x40004300, 0x40004348, 0x40004420, 0x400042B8, 0x40004468, 0x400044B0, 0x40004390, 0x400043D8, 0x400044F8 };
s32 numberPlaces_43E54C[5] = { 0x40000100, 0x4000010C, 0x40000118, 0x40000104, 0x40000110 };
s32 digitImages_43E54C[10] = { 0x40089D14, 0x40089D5C, 0x40089DA4, 0x40089DEC, 0x40089E34, 0x40089E7C, 0x40089EC4, 0x40089F0C, 0x40089F54, 0x40089F9C };
s32 digitPlacesA_43E54C[2] = { 0x400851B8, 0x400851BC };
s32 digitPlacesB_43E54C[2] = { 0x400851B0, 0x400851B4 };
s32 digitPlacesC_43E54C[2] = { 0x400851C0, 0x400851C4 };
s32 digitPlacesD_43E54C[2] = { 0x400851B8, 0x400851BC };
s32 digitPlacesE_43E54C[2] = { 0x400851F0, 0x400851F4 };
s32 digitPlacesF_43E54C[2] = { 0x400851C0, 0x400851C4 };
s32 digitPlacesG_43E54C[2] = { 0x400851C8, 0x400851CC };
s32 digitPlacesH_43E54C[2] = { 0x400851D0, 0x400851D4 };
s32 digitPlacesI_43E54C[2] = { 0x400851E0, 0x400851E4 };
#pragma cplusplus on
extern "C" {
Place_43E54C SeasonLayout_GetPicturePosition(s32, s32);
Place_43E54C Vec_Subtract(const Place_43E54C &, const Place_43E54C &);
void Picture_Load(void *, s32, s32);
void Window_AddTextArray(void *, s32, s32 *, s32, s32, s32);
void Window_AddPictureArray(void *, s32, s32 *, s32, s32, s32);
void Picture_SetAutoPos(void *, s32);
void *NumberText_Create(void *, s32, s32);
void NumberText_SetAlign(void *, s32);
void NumberText_SetSymbol(void *, s32);
void NumberText_SetValue(void *, s32, s32, s32);
extern void LifeInputPanel_SetState(void *, s32);
void *LifeInputPanel_GetGroup(void *);
void SlideGroup_Add(void *, void *);
void SlideGroup_StartAll(void *, s32, s32, s32, s32);
void *LifePanelList_Append(void *, s32);
void *SeasonRosterNameRow_New(void *, s32);
void *PackedPlayer_GetSavedName(void *);
void PlayerPlate_SetName(void *, void *);
void PlayerPlate_SetBack(void *, s32);
void *SeasonTeamCell_New(void *, s32, s32);
u8 PackedPlayer_GetRecordTeam(void *);
s32 Life_FindClubIndex(u8);
void Anim_SetMoverMirrored(void *, s32);
void MenuBatterModel_SetSide(void *, s32);
void MenuPitcherAnim_StartDemo(void *);
u8 PackedPlayer_GetBattingSide(void *);
void SeasonTeamCell_SetTeam(void *, s32, s32, s32);
void Pane_SetRect(void *, f32 *);
void Pane_SetClipping(void *, s32);
void Model_SetSkinColor(void *, u8);
u32 PackedPlayer_GetSkinColor(void *);
u16 PackedPlayer_GetBirthYear(void *);
u16 PackedPlayer_GetBirthMonth(void *);
u16 PackedPlayer_GetBirthDay(void *);
u16 PackedPlayer_GetBattingForm(void *);
u16 PackedPlayer_GetPitchingForm(void *);
u8 PackedPlayer_GetThrowingHand(void *);
s32 Life_GetSchool(void);
s32 Life_GetDraftRound(void);
s32 Life_GetPitcherType(void);
s32 Life_GetBatterType(void);
s32 Life_GetHobby(void);
s32 Life_GetTrait(s32);
s32 Life_GetLastTrait(s32);
void MenuBatterAnim_StartDemo(void *);
void MenuBatterAnim_SetForm(void *, s32, s32);
void MenuPitcherAnim_SetForm(void *, s32, s32);
s32 ShopItem_FindByPitchingForm(s32);
s32 ShopItem_FindByBattingForm(s32);
void *ShopItem_Get(s32);
s32 ShopItem_GetNamePicture(s32);
s32 ShopItem_GetNameIndex(void *);
u32 LifeInputPanel_GetStep(void *);
s32 LifeInputPanel_HasChanged(void *);
void LifeInputPanel_SetChanged(void *, s32);
u8 PackedPlayer_GetMainPosition(void *);
void LifePlayerSheetMenu_InitLine(u8 *);
void LifePlayerSheetMenu_ShowAnswer(Scene_43E54C *);
void LifePlayerSheetMenu_ShowAllAnswers(Scene_43E54C *);
u32 LifePlayerSheetMenu_GetFormNumber(Scene_43E54C *, s32);
}
#pragma cplusplus reset
void Scene_Init(void *);
void Camera_Create(void *);
void AmbientLight_Init(void *);
void DirectionalLight_Init(void *);
void DirectionalLight_Destroy(void *, s32);
void Node_Init(void *);
void ModelSet_Create(void *);
void MenuBatterModel_Create(void *);
void MenuBatterAnim_Create(void *);
void MenuPitcherAnim_Create(void *);
void *LifePanelList_Create(void *);
void SlideGroup_Create(void *);
extern void *lbl_1_data_137390[];
/* Starts the sheet where the new player of MLB Life is made, question by question. */
void *LifePlayerSheetMenu_Create(void *arg0) {
    Scene_43E54C *self = (Scene_43E54C *)arg0;
    SeasonScreen_Create(self);
    self->vtable = ((u8 *)lbl_1_data_137390);
    Scene_Init(self->camera);
    Camera_Create(self->light);
    AmbientLight_Init(self->unk2F60);
    __construct_array(self->unk2FA0, DirectionalLight_Init, DirectionalLight_Destroy, 0x60, 2);
    Node_Init(self->unk3060);
    ModelSet_Create(self->unk30A0);
    MenuBatterModel_Create(&self->batter);
    MenuBatterModel_Create(&self->pitcher);
    MenuBatterAnim_Create(self->batterForm);
    MenuPitcherAnim_Create(self->pitcherForm);
    Pane_Create(self->pane);
    self->bubble = 0;
    self->titleText = 0;
    self->labelText = 0;
    self->helpText = 0;
    __construct_array(self->answers, Picture_Create, Picture_Destroy, 0x100, 11);
    Picture_Create(&self->cursor);
    self->line = 0;
    __construct_array(self->digits, Picture_Create, Picture_Destroy, 0x100, 2);
    self->name = 0;
    self->position = 0;
    Pane_Create(self->helpPane);
    Math_ClearVec4(self->unkA030);
    self->modelsReady = 0;
    LifePanelList_Create(self->panels);
    SlideGroup_Create(self->slide);
    self->panel = 0;
    self->state = 0;
    self->loading = 0;
    self->shownKind = 1;
    self->numbers[0] = 0;
    self->numbers[1] = 0;
    self->numbers[2] = 0;
    self->numbers[3] = 0;
    self->numbers[4] = 0;
    self->digitPlaces = 0;
    return self;
}


void *LifePanelList_Init(void *);
extern void *lbl_1_data_137480[];
/* Starts the list of the panels that ask about the new player. */
void *LifePanelList_Create(void *arg0) {
    M2C_FIELD(arg0, u32 *, 0x11C) = (u32)((u8 *)lbl_1_data_137480);
    LifePanelList_Init(arg0);
    return arg0;
}

void *LifePanelList_Release(void *, int);
/* Deletes the list of the panels of the new player. */
void *LifePanelList_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        LifePanelList_Release(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern void SlideGroup_Destroy(void *, s32);
extern void MenuPitcherAnim_Destroy(void *, s32);
extern void MenuBatterAnim_Destroy(void *, s32);
extern void MenuBatterModel_Destroy(void *, s32);
extern void ModelSet_Destroy(void *, s32);
extern void Node_Destroy(void *, s32);
extern void DirectionalLight_Destroy(void *, s32);
extern void AmbientLight_Destroy(void *, s32);
extern void Camera_Destroy(void *, s32);
extern void Scene_Destroy(void *, s32);
/* Deletes the sheet where the new player of MLB Life is made, question by question. */
void *LifePlayerSheetMenu_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        SlideGroup_Destroy((u8 *)arg0 + 0xA164, -1);
        LifePanelList_Destroy((u8 *)arg0 + 0xA044, -1);
        Pane_Destroy((u8 *)arg0 + 0x9F50, -1);
        __destroy_arr((u8 *)arg0 + 0x9D30, Picture_Destroy, 0x100, 2);
        Picture_Destroy((u8 *)arg0 + 0x9C20, -1);
        __destroy_arr((u8 *)arg0 + 0x9120, Picture_Destroy, 0x100, 11);
        Pane_Destroy((u8 *)arg0 + 0x9030, -1);
        MenuPitcherAnim_Destroy((u8 *)arg0 + 0x8FB8, -1);
        MenuBatterAnim_Destroy((u8 *)arg0 + 0x8F50, -1);
        MenuBatterModel_Destroy((u8 *)arg0 + 0x6CC0, -1);
        MenuBatterModel_Destroy((u8 *)arg0 + 0x4A30, -1);
        ModelSet_Destroy((u8 *)arg0 + 0x30A0, -1);
        Node_Destroy((u8 *)arg0 + 0x3060, -1);
        __destroy_arr((u8 *)arg0 + 0x2FA0, DirectionalLight_Destroy, 0x60, 2);
        AmbientLight_Destroy((u8 *)arg0 + 0x2F60, -1);
        Camera_Destroy((u8 *)arg0 + 0x2CA0, -1);
        Scene_Destroy((u8 *)arg0 + 0x2BA0, -1);
        SeasonScreen_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
extern s32 ModelFiles_Get();
extern s32 ModelFiles_HasMemory();
extern s32 ModelFiles_ReleaseMemory();
extern s32 ModelFiles_ReleaseList();
extern s32 MotionFiles_Get();
extern s32 MotionFiles_HasMemory();
extern s32 MotionFiles_ReleaseMemory();
extern void fn_1_E4D1C(void *);
#pragma push
#pragma cplusplus on
class D43E8F4 { public: virtual ~D43E8F4(); };
/* Frees everything the sheet where the new player of MLB Life is made, question by question built. */
extern "C" void LifePlayerSheetMenu_Release(u8 *self) {
    u32 off;
    u32 i;
    if (*(D43E8F4 **)(self + 0x9110)) {
        delete *(D43E8F4 **)(self + 0x9110);
        *(D43E8F4 **)(self + 0x9110) = 0;
    }
    if (*(D43E8F4 **)(self + 0x9114)) {
        delete *(D43E8F4 **)(self + 0x9114);
        *(D43E8F4 **)(self + 0x9114) = 0;
    }
    if (*(D43E8F4 **)(self + 0x9118)) {
        delete *(D43E8F4 **)(self + 0x9118);
        *(D43E8F4 **)(self + 0x9118) = 0;
    }
    if (*(D43E8F4 **)(self + 0x911C)) {
        delete *(D43E8F4 **)(self + 0x911C);
        *(D43E8F4 **)(self + 0x911C) = 0;
    }
    if (*(D43E8F4 **)(self + 0x9F48)) {
        delete *(D43E8F4 **)(self + 0x9F48);
        *(D43E8F4 **)(self + 0x9F48) = 0;
    }
    if (*(D43E8F4 **)(self + 0x9F4C)) {
        delete *(D43E8F4 **)(self + 0x9F4C);
        *(D43E8F4 **)(self + 0x9F4C) = 0;
    }
    for (i = 0; i < 5; i++) {
        u32 x = (u8)i * 4 + 0x10000;
        off = x - 0x60CC;
        if (*(D43E8F4 **)(self + off)) {
        delete *(D43E8F4 **)(self + off);
        *(D43E8F4 **)(self + off) = 0;
    }
    }
    ModelFiles_Get();
    if (ModelFiles_HasMemory()) {
        ModelFiles_Get();
        ModelFiles_ReleaseMemory();
    }
    ((void (*)(s32, s32))ModelFiles_ReleaseList)(ModelFiles_Get(), 3);
    MotionFiles_Get();
    if (MotionFiles_HasMemory()) {
        MotionFiles_Get();
        MotionFiles_ReleaseMemory();
    }
    fn_1_E4D1C(self);
}
#pragma pop


#pragma cplusplus on
/* Gives the buttons to the present question when the sheet is in. */
extern "C" void LifePlayerSheetMenu_EndEnter(u8 *arg0) {
    SeasonScreen_Refresh(arg0);
    (*(V43F95C **)LifePanelList_At(arg0 + 0xA044, *(u8 *)(arg0 + 0xA180)))->vf3c(1);
    LifeInputPanel_SetPaused(*(void **)LifePanelList_At(arg0 + 0xA044, *(u8 *)(arg0 + 0xA180)), 0);
}

/* Gives one of the panels that ask about the new player. */
extern "C" void *LifePanelList_At(void *arg0, s32 arg1) {
    return LifePanelList_GetAt(arg0, arg1);
}

/* Stops the present question when the sheet leaves. */
extern "C" void LifePlayerSheetMenu_OnLeave(u8 *arg0) {
    fn_1_17308(arg0);
    (*(V43F95C **)LifePanelList_At(arg0 + 0xA044, *(u8 *)(arg0 + 0xA180)))->vf3c(0);
    LifeInputPanel_SetPaused(*(void **)LifePanelList_At(arg0 + 0xA044, *(u8 *)(arg0 + 0xA180)), 1);
}
#pragma cplusplus reset

/* Tells whether the files of the sheet and of the two figures are in. */
s32 LifePlayerSheetMenu_AreFilesReady(u8 *arg0) {
    if (((s32 (*)(void *))Scene_AreFilesLoaded)(Scene_GetManager()) != 0 && *(s32 *)(arg0 + 0xA188) == 3) {
        return 1;
    }
    return 0;
}

/* Asks for the files of the sheet where the new player of MLB Life is made, question by question. */
void LifePlayerSheetMenu_RequestFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), layouts_43E54C, 1);
    LifePlayerSheetMenu_ReserveFigures(arg0);
    LifePlayerSheetMenu_RequestFigureFiles(arg0);
    Screen_SetState(arg0, 2);
}

#pragma cplusplus on
/* Waits for the files of the sheet and of the figures. */
extern "C" void LifePlayerSheetMenu_WaitFiles(void *arg0) {
    LifePlayerSheetMenu_WaitFigureFiles((u8 *)arg0);
    if (((VObj43EC88 *)arg0)->v20() != 0) {
        Screen_SetState(arg0, 3);
    }
}
#pragma cplusplus reset
/* Goes on to build the sheet and lets the figures be made. */
void LifePlayerSheetMenu_StartBuild(void *arg0) {
    LifePlayerSheetMenu_AllowFigures(arg0);
    Screen_SetState(arg0, 4);
}
#pragma cplusplus on
struct Area_43ED14 { f32 left, top, right, bottom; Area_43ED14() {} };
#pragma dont_inline off
#pragma fp_contract off
/* builds the sheet with the eleven answers and the eleven panels */
extern "C" void LifePlayerSheetMenu_BuildStep(Scene_43E54C *self) {
    SeasonScreen_Build(self);
    Place_43E54C first;
    Place_43E54C last;
    Place_43E54C place;
    Math_ClearVec4(&first);
    Math_ClearVec4(&last);
    Math_ClearVec4(&place);
    ShopItem_LoadTable();
    Screen_AttachNode(self->pane, Screen_GetLayer(self, 12));
    Pane_SetRoot(self->pane, 0);
    self->bubble = (Bubble_43E54C *)Screen_CreatePanel(self->pane, 0);
    Pane_SetRoot(self->bubble, 0);
    Math_CopyVec4_F118(&first, &SeasonLayout_GetPicturePosition(0xFA3, 0x400000C0));
    Math_CopyVec4_F118(&last, &SeasonLayout_GetPicturePosition(0xFA3, 0x400000C4));
    self->bubble->setSize(last.x - first.x, last.y - first.y);
    Pane_SetPosXY(self->bubble, first.x, first.y);
    self->titleText = (Part_43E54C *)Window_New(self->pane);
    Pane_SetRoot(self->titleText, 0);
    Window_AddTextArray(self->titleText, 0xFA3, titles_43E54C, 3, 0, 0);
    Screen_AttachNode(&self->cursor, self->pane);
    Pane_SetRoot(&self->cursor, 0);
    Picture_Load(&self->cursor, 0xFA3, cursors_43E54C[0]);
    self->cursor.show(0);
    self->labelText = (Part_43E54C *)Window_New(self->pane);
    Pane_SetRoot(self->labelText, 0);
    Window_AddPictureArray(self->labelText, 0xFA3, labels_43E54C, 2, 0, 0);
    self->helpText = (Part_43E54C *)Window_New(self->pane);
    Pane_SetRoot(self->helpText, 0);
    Window_AddTextArray(self->helpText, 0xFA3, helps_43E54C, 2, 0, 0);
    {
        Place_43E54C low;
        Place_43E54C lowStep;
        Place_43E54C top;
        Place_43E54C topStep;
        Place_43E54C form;
        Math_ClearVec4(&low);
        Math_ClearVec4(&lowStep);
        Math_ClearVec4(&top);
        Math_ClearVec4(&topStep);
        Math_ClearVec4(&form);
        Math_CopyVec4_F118(&top, &SeasonLayout_GetPicturePosition(0xFA3, 0x400000D0));
        Math_CopyVec4_F118(&topStep, &Vec_Subtract(SeasonLayout_GetPicturePosition(0xFA3, 0x400000D4), top));
        Math_CopyVec4_F118(&low, &SeasonLayout_GetPicturePosition(0xFA3, 0x400000D8));
        Math_CopyVec4_F118(&lowStep, &Vec_Subtract(SeasonLayout_GetPicturePosition(0xFA3, 0x400000DC), low));
        Math_CopyVec4_F118(&form, &SeasonLayout_GetPicturePosition(0xFA3, 0x400000E0));
        for (u8 i = 0; i < 11; i++) {
            Screen_AttachNode(&self->answers[i], self->pane);
            Pane_SetRoot(&self->answers[i], 0);
            self->answers[i].show(0);
            Picture_SetAutoPos(&self->answers[i], 0);
            if (i <= 1) {
                Pane_SetPosXY(&self->answers[i], top.x, top.y + topStep.y * (s32)i);
            } else if (i == 5) {
                Pane_SetPosXY(&self->answers[i], form.x, form.y);
            } else {
                Pane_SetPosXY(&self->answers[i], low.x, low.y + lowStep.y * (i - 2));
            }
        }
    }
    for (u8 i = 0; i < 5; i++) {
        self->numbers[i] = (Part_43E54C *)NumberText_Create(self->pane, 12, 4);
        Pane_SetRoot(self->numbers[i], 0);
        self->numbers[i]->show(0);
        NumberText_SetAlign(self->numbers[i], 1);
        Math_CopyVec4_F118(&place, &SeasonLayout_GetPicturePosition(0xFA3, numberPlaces_43E54C[i]));
        Pane_SetPosXY(self->numbers[i], place.x, place.y);
    }
    NumberText_SetSymbol(self->numbers[3], 11);
    self->numbers[3]->show(0);
    NumberText_SetSymbol(self->numbers[4], 11);
    self->numbers[4]->show(0);
    for (u8 i = 0; i < 2; i++) {
        Screen_AttachNode(&self->digits[i], &self->answers[5]);
        Pane_SetRoot(&self->digits[i], 0);
    }
    void *player = Life_GetNewPlayer();
    self->name = (Part_43E54C *)SeasonRosterNameRow_New(self->pane, 1);
    Pane_SetRoot(self->name, 0);
    Math_CopyVec4_F118(&place, &SeasonLayout_GetPicturePosition(0xFA3, 0x400000C8));
    Pane_SetPosXY(self->name, place.x, place.y);
    PlayerPlate_SetName(self->name, PackedPlayer_GetSavedName(player));
    if (PackedPlayer_GetMainPosition(player) != 0) {
        if (PackedPlayer_GetMainPosition(player) == 1) {
            PlayerPlate_SetBack(self->name, 0);
        } else if (PackedPlayer_GetMainPosition(player) == 2) {
            PlayerPlate_SetBack(self->name, 1);
        } else if (PackedPlayer_GetMainPosition(player) <= 6) {
            PlayerPlate_SetBack(self->name, 3);
        } else if (PackedPlayer_GetMainPosition(player) <= 9) {
            PlayerPlate_SetBack(self->name, 7);
        }
        self->shownKind = PackedPlayer_GetMainPosition(player);
    }
    self->position = (Part_43E54C *)SeasonTeamCell_New(self->pane, 0, 0);
    Pane_SetRoot(self->position, 0);
    Math_CopyVec4_F118(&place, &SeasonLayout_GetPicturePosition(0xFA3, 0x400000CC));
    Pane_SetPosXY(self->position, place.x, place.y);
    SeasonTeamCell_SetTeam(self->position, Life_FindClubIndex(PackedPlayer_GetRecordTeam(player)), 2, 0);
    LifePlayerSheetMenu_InitLine((u8 *)self);
    for (u8 i = 0; i < 11; i++) {
        Panel_43E54C *panel = (Panel_43E54C *)makePanels_43E54C[i](self, Screen_GetLayer(self, 11));
        panel->vf1C(0);
        Math_CopyVec4_F118(&place, &SeasonLayout_GetPicturePosition(0xFA3, 0x4000011C));
        panel->setPosition(place.x, place.y);
        panel->show(0);
        LifePanelList_Append(self->panels, (s32)&panel);
    }
    (*(Panel_43E54C **)LifePanelList_At(self->panels, self->panel))->show(1);
    LifeInputPanel_SetState(*(void **)LifePanelList_At(self->panels, self->panel), 1);
    SlideGroup_Add(self->slide, LifeInputPanel_GetGroup(*(void **)LifePanelList_At(self->panels, self->panel)));
    Screen_AttachNode(self->helpPane, self->helpText);
    Pane_SetRoot(self->helpPane, 0);
    Math_CopyVec4_F118(&first, &SeasonLayout_GetPicturePosition(0xFA3, 0x400000F4));
    Math_CopyVec4_F118(&last, &SeasonLayout_GetPicturePosition(0xFA3, 0x400000F8));
    Pane_SetPosXY(self->helpPane, first.x, first.y);
    Pane_SetRect(self->helpPane, Math_SetRect((f32 *)&Area_43ED14(), first.x, first.y, last.x, last.y - 1.0f));
    Pane_SetClipping(self->helpPane, 1);
    LifePlayerSheetMenu_ShowAllAnswers(self);
    Screen_SetState(self, 5);
}
#pragma fp_contract reset
#pragma dont_inline reset
#pragma cplusplus reset


struct Q441C10Node { s32 pad[3]; s32 data[1]; };
struct Q441C10 { s32 pad0; s32 total; s32 pad8; s32 idx; s32 pad10[2]; struct Q441C10Node *tail; };
void *LifePanelList_Push();
void Screen_Update(void *);
void SlideGroup_Update(void *);
void LifePlayerSheetMenu_PlaceCursor(u8 *);
void LifePlayerSheetMenu_RunFigures(u8 *);
void LifePlayerSheetMenu_UpdateQuestion(u8 *);
void LifePlayerSheetMenu_WaitPanelOut(u8 *);
void LifePlayerSheetMenu_WaitPanelIn(u8 *);
void LifePlayerSheetMenu_ChangeQuestion(u8 *);
void LifePlayerSheetMenu_RunQuestion(u8 *);
/* Adds a panel to the list of questions. */
void *LifePanelList_Append(void *arg0, s32 arg1) {
    return LifePanelList_Push(arg0, arg1);
}

/* Runs one frame of the sheet: question, slide, cursor and figures. */
void LifePlayerSheetMenu_Update(u8 *arg0) {
    Screen_Update(arg0);
    LifePlayerSheetMenu_RunQuestion(arg0);
    SlideGroup_Update(arg0 + 0xA164);
    LifePlayerSheetMenu_PlaceCursor(arg0);
    LifePlayerSheetMenu_RunFigures(arg0);
}

/* Runs the present step of the questions: asking, coming in, going out or changing. */
void LifePlayerSheetMenu_RunQuestion(u8 *arg0) {
    switch (*(s32 *)(arg0 + 0xA184)) {
    case 0:
        LifePlayerSheetMenu_UpdateQuestion(arg0);
        return;
    case 1:
        LifePlayerSheetMenu_WaitPanelIn(arg0);
        return;
    case 2:
        LifePlayerSheetMenu_WaitPanelOut(arg0);
        return;
    case 3:
        LifePlayerSheetMenu_ChangeQuestion(arg0);
        return;
    }
}

#pragma cplusplus on
struct Fade_43F6D8 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void vf4C();
    virtual void vf50(); virtual void vf54(); virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74(); virtual void vf78(); virtual void vf7C();
    virtual void vf80(); virtual void vf84(); virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4(); virtual void vfA8(); virtual void vfAC();
    virtual void vfB0(); virtual void vfB4(); virtual void vfB8(); virtual void vfBC(); virtual void leave(s32 next, s32 out);
};
/* the answer of the current panel: next question, the one before, or out of the screen */
extern "C" void LifePlayerSheetMenu_UpdateQuestion(u8 *arg0) {
    Scene_43E54C *self = (Scene_43E54C *)arg0;
    if ((*(Panel_43E54C **)LifePanelList_At(self->panels, self->panel))->accepted() != 0) {
        if (self->line == 10) {
            self->modelsReady = 0;
            self->batter.show(0);
            self->pitcher.show(0);
            ((Fade_43F6D8 *)self)->leave(0x146, 0);
            Screen_SetState(self, 7);
        } else {
            SlideGroup_StartAll(self->slide, 2, 1, 0, 5);
            LifeInputPanel_SetPaused(*(void **)LifePanelList_At(self->panels, self->panel), 1);
            self->state = 2;
        }
    } else if ((*(Panel_43E54C **)LifePanelList_At(self->panels, self->panel))->cancelled() != 0) {
        if (self->line == 0) {
            self->modelsReady = 0;
            self->batter.show(0);
            self->pitcher.show(0);
            ((Fade_43F6D8 *)self)->leave(0x1A1, 0);
            Screen_SetState(self, 7);
        } else {
            SlideGroup_StartAll(self->slide, 2, 1, 0, 5);
            (*(Panel_43E54C **)LifePanelList_At(self->panels, self->panel))->vf3C(0);
            self->state = 2;
        }
    }
    if (LifeInputPanel_HasChanged(*(void **)LifePanelList_At(self->panels, self->panel)) != 0) {
        LifePlayerSheetMenu_ShowAnswer(self);
        LifeInputPanel_SetChanged(*(void **)LifePanelList_At(self->panels, self->panel), 0);
    }
}
#pragma cplusplus reset


/* Waits until the old question has slid out. */
void LifePlayerSheetMenu_WaitPanelOut(u8 *arg0) {
    if (SlideGroup_IsOver(arg0 + 0xA164) != 0) {
        *(s32 *)(arg0 + 0xA184) = 3;
    }
}

#pragma cplusplus on
/* Waits until the new question has slid in and gives it the buttons. */
extern "C" void LifePlayerSheetMenu_WaitPanelIn(u8 *arg0) {
    if (SlideGroup_IsOver(arg0 + 0xA164) != 0) {
        *(s32 *)(arg0 + 0xA184) = 0;
        LifeInputPanel_SetPaused(*(void **)LifePanelList_At(arg0 + 0xA044, *(u8 *)(arg0 + 0xA180)), 0);
        (*(V43F95C **)LifePanelList_At(arg0 + 0xA044, *(u8 *)(arg0 + 0xA180)))->vf3c(1);
    }
}
#pragma cplusplus reset
extern void *LifePanelList_At(void *arg0, s32 arg1);
extern void LifeInputPanel_SetState(void *, s32);
extern void *LifeInputPanel_GetGroup(void *);
extern void SlideGroup_Add(void *, void *);
extern void SlideGroup_Reset(void *);
extern void SlideGroup_StartAll(void *, s32, s32, s32, s32);
#pragma push
#pragma cplusplus on
class C43F9E4 { public:
virtual void p0();
virtual void p1();
virtual void p2();
virtual void p3();
virtual void p4();
virtual void p5();
virtual void v6(s32);
virtual void p7();
virtual void p8();
virtual void p9();
virtual void p10();
virtual void p11();
virtual void p12();
virtual void p13();
virtual s32 v14();
virtual void v15(s32);
virtual s32 v16();
virtual void v17(s32);
};
#define O43F9E4 (*(C43F9E4 **)LifePanelList_At(self + 0xA044, self[0xA180]))
/* Changes to the next question, or to the one before, and slides it in. */
extern "C" void LifePlayerSheetMenu_ChangeQuestion(u8 *self) {
    O43F9E4->v6(0);
    LifeInputPanel_SetState(O43F9E4, 3);
    SlideGroup_Reset(self + 0xA164);
    if (O43F9E4->v14()) {
        O43F9E4->v15(0);
        (*(s32 *)(self + 0x9D20))++;
        self[0xA180]++;
    } else if (O43F9E4->v16()) {
        O43F9E4->v17(0);
        (*(s32 *)(self + 0x9D20))--;
        self[0xA180]--;
    }
    O43F9E4->v6(1);
    LifeInputPanel_SetState(O43F9E4, 1);
    SlideGroup_Add(self + 0xA164, LifeInputPanel_GetGroup(O43F9E4));
    SlideGroup_StartAll(self + 0xA164, 1, 1, 0, 5);
    *(s32 *)(self + 0xA184) = 1;
}
#pragma pop
#pragma cplusplus on
#pragma fp_contract off
/* puts the cursor next to the line being answered */
extern "C" void LifePlayerSheetMenu_PlaceCursor(u8 *arg0) {
    Scene_43E54C *self = (Scene_43E54C *)arg0;
    Place_43E54C place;
    Place_43E54C step;
    Math_ClearVec4(&place);
    Math_ClearVec4(&step);
    u8 low = self->line < 2 ? 0 : 1;
    Picture_Load(&self->cursor, 0xFA3, cursors_43E54C[low]);
    if (self->line >= 0) {
        self->cursor.show(1);
        if (low == 0) {
            Math_CopyVec4_F118(&place, &SeasonLayout_GetPicturePosition(0xFA3, cursorPlaces_43E54C[self->line]));
            Pane_SetPosXY(&self->cursor, place.x, place.y);
        } else {
            Math_CopyVec4_F118(&place, &SeasonLayout_GetPicturePosition(0xFA3, cursorPlaces_43E54C[2]));
            Math_CopyVec4_F118(&step, &Vec_Subtract(SeasonLayout_GetPicturePosition(0xFA3, cursorPlaces_43E54C[3]), place));
            Pane_SetPosXY(&self->cursor, place.x, place.y + step.y * (self->line - 2));
        }
    } else {
        self->cursor.show(0);
    }
}
#pragma fp_contract reset
#pragma cplusplus reset


/* Starts at the first question, or at the last when coming back from the next screen. */
void LifePlayerSheetMenu_InitLine(u8 *arg0) {
    if (Scene_GetPrevious(Scene_GetManager()) == 0x146) {
        *(s32 *)(arg0 + 0x9D20) = 10;
        *(u8 *)(arg0 + 0xA180) = 10;
    } else {
        *(s32 *)(arg0 + 0x9D20) = 0;
        *(u8 *)(arg0 + 0xA180) = 1;
    }
}
#pragma cplusplus on
#pragma fp_contract off
/* writes on the sheet the answer that has just changed and shows the lines reached so far */
extern "C" void LifePlayerSheetMenu_ShowAnswer(Scene_43E54C *self) {
    s32 on = 1;
    s32 choice;
    void *player = Life_GetNewPlayer();
    switch (self->line) {
    case -1:
        Model_SetSkinColor(&self->pitcher, PackedPlayer_GetSkinColor(player));
        Model_SetSkinColor(&self->batter, PackedPlayer_GetSkinColor(player));
        break;
    case 0:
        {
            s32 kind = Life_GetSchool();
            Picture_Load(&self->answers[0], 0xF95, kindImages_43E54C[kind]);
        }
        break;
    case 1:
        NumberText_SetValue(self->numbers[0], PackedPlayer_GetBirthYear(player), 1, 0);
        NumberText_SetValue(self->numbers[1], PackedPlayer_GetBirthMonth(player), 1, 0);
        NumberText_SetValue(self->numbers[2], PackedPlayer_GetBirthDay(player), 1, 0);
        break;
    case 2:
        {
            s32 age = Life_GetDraftRound();
            Picture_Load(&self->answers[2], 0xF95, ageImages_43E54C[age]);
        }
        break;
    case 3: {
        choice = PackedPlayer_GetBattingSide(player);
        choice += PackedPlayer_GetThrowingHand(player) * 3;
        Picture_Load(&self->answers[3], 0xF95, handImages_43E54C[choice]);
        Anim_SetMoverMirrored(self->batterForm, choice % 3 == 0 ? 0 : 1);
        MenuBatterModel_SetSide(&self->batter, choice % 3 == 0 ? 0 : 1);
        MenuBatterAnim_StartDemo(self->batterForm);
        Anim_SetMoverMirrored(self->pitcherForm, choice / 3 == 0 ? 0 : 1);
        MenuBatterModel_SetSide(&self->pitcher, choice / 3 == 0 ? 0 : 1);
        MenuPitcherAnim_StartDemo(self->pitcherForm);
        break;
    }
    case 4: {
        choice = PackedPlayer_GetMainPosition(player) != 0 ? PackedPlayer_GetMainPosition(player) : 1;
        Picture_Load(&self->answers[4], 0xF95, positionImages_43E54C[choice - 1]);
        self->answers[self->line].show(1);
        if (choice <= 1) {
            self->pitcher.show(1);
            self->batter.show(0);
            PlayerPlate_SetBack(self->name, 0);
            if (self->shownKind != choice) MenuPitcherAnim_StartDemo(self->pitcherForm);
            self->shownKind = choice;
        } else {
            self->pitcher.show(0);
            self->batter.show(1);
            if (choice == 2) {
                PlayerPlate_SetBack(self->name, 1);
            } else if (choice <= 6) {
                PlayerPlate_SetBack(self->name, 3);
            } else {
                PlayerPlate_SetBack(self->name, 7);
            }
            if (self->shownKind <= 1 || self->shownKind > 9) MenuBatterAnim_StartDemo(self->batterForm);
            self->shownKind = choice;
        }
        break;
    }
    case 5: {
        s32 text;
        u32 number;
        if (PackedPlayer_GetMainPosition(player) == 1) {
            choice = PackedPlayer_GetPitchingForm(player);
            MenuPitcherAnim_SetForm(self->pitcherForm, choice, 0);
            MenuPitcherAnim_StartDemo(self->pitcherForm);
            text = ShopItem_GetNamePicture(ShopItem_GetNameIndex(ShopItem_Get(ShopItem_FindByPitchingForm(choice))));
        } else {
            choice = PackedPlayer_GetBattingForm(player);
            MenuBatterAnim_SetForm(self->batterForm, choice, 0);
            MenuBatterAnim_StartDemo(self->batterForm);
            text = ShopItem_GetNamePicture(ShopItem_GetNameIndex(ShopItem_Get(ShopItem_FindByBattingForm(choice))));
        }
        if (LifeInputPanel_GetStep(*(void **)LifePanelList_At(self->panels, 6)) >= 1) {
            Picture_Load(&self->answers[5], 0x104E, text);
            on = 1;
        } else {
            on = 0;
        }
        number = LifePlayerSheetMenu_GetFormNumber(self, choice);
        if (number != 0) {
            Place_43E54C place;
            Math_ClearVec4(&place);
            Picture_Load(&self->digits[0], 0x104E, digitImages_43E54C[number % 10]);
            Math_CopyVec4_F118(&place, &SeasonLayout_GetPicturePosition(0x104E, self->digitPlaces[0]));
            Pane_SetPosXY(&self->digits[0], place.x - 7.0f, place.y - 1.0f);
            self->digits[0].show(1);
            Picture_Load(&self->digits[1], 0x104E, digitImages_43E54C[number / 10]);
            Math_CopyVec4_F118(&place, &SeasonLayout_GetPicturePosition(0x104E, self->digitPlaces[1]));
            Pane_SetPosXY(&self->digits[1], place.x - 7.0f, place.y - 1.0f);
            self->digits[1].show(1);
        } else {
            self->digits[0].show(0);
            self->digits[1].show(0);
        }
        break;
    }
    case 6: {
        if (PackedPlayer_GetMainPosition(player) == 1) {
            choice = Life_GetPitcherType();
        } else {
            choice = Life_GetBatterType() + 4;
        }
        Picture_Load(&self->answers[6], 0xF95, typeImages_43E54C[choice]);
        break;
    }
    case 7: {
        s32 skill = Life_GetTrait(0);
        if (skill > 0) Picture_Load(&self->answers[7], 0xF95, skillImages_43E54C[skill - 1]);
        if ((*(Panel_43E54C **)LifePanelList_At(self->panels, self->panel))->accepted() == 0
            && (*(Panel_43E54C **)LifePanelList_At(self->panels, self->panel))->cancelled() == 0
            && LifeInputPanel_GetStep(*(void **)LifePanelList_At(self->panels, self->panel)) == 1) {
            self->line++;
        }
        break;
    }
    case 8: {
        choice = Life_GetTrait(1);
        if (choice > 0) {
            if (choice == Life_GetTrait(0)) {
                on = 0;
            } else {
                Picture_Load(&self->answers[8], 0xF95, skillImages_43E54C[choice - 1]);
            }
        } else {
            on = 0;
        }
        if ((*(Panel_43E54C **)LifePanelList_At(self->panels, 8))->accepted() == 0
            && (*(Panel_43E54C **)LifePanelList_At(self->panels, self->panel))->cancelled() == 0
            && LifeInputPanel_GetStep(*(void **)LifePanelList_At(self->panels, 8)) == 0) {
            self->line--;
        }
        break;
    }
    case 9: {
        s32 career = Life_GetLastTrait(0);
        if (career > 0) Picture_Load(&self->answers[9], 0xF95, careerImages_43E54C[career - 1]);
        break;
    }
    case 10: {
        s32 team = Life_GetHobby() != 0 ? Life_GetHobby() : 1;
        if (team != 0) Picture_Load(&self->answers[10], 0xF95, teamImages_43E54C[team - 1]);
        break;
    }
    }
    for (u8 i = 0; i < 11; i++) {
        self->answers[i].show(i <= self->line ? 1 : 0);
    }
    if (self->line == 5) self->answers[self->line].show(on);
    if (self->line == 8) {
        if (Life_GetTrait(1) == 0) on = 0;
        self->answers[8].show(on);
    }
    for (u8 i = 0; i < 5; i++) {
        self->numbers[i]->show(self->line >= 1 ? 1 : 0);
    }
}
#pragma fp_contract reset
#pragma cplusplus reset


/* Tells which picture has the name of a pitching or batting form. */
s32 ShopItem_GetNameIndex(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8);
}
#pragma cplusplus on
#pragma fp_contract off
/* writes the eleven answers on the sheet */
extern "C" void LifePlayerSheetMenu_ShowAllAnswers(Scene_43E54C *self) {
    s32 choice;
    void *player = Life_GetNewPlayer();
    for (u8 i = 0; i < 11; i++) {
        switch (i) {
        case -1:
            Model_SetSkinColor(&self->pitcher, PackedPlayer_GetSkinColor(player));
            Model_SetSkinColor(&self->batter, PackedPlayer_GetSkinColor(player));
            break;
        case 0:
            {
                s32 kind = Life_GetSchool();
                Picture_Load(&self->answers[0], 0xF95, kindImages_43E54C[kind]);
            }
            break;
        case 1:
            NumberText_SetValue(self->numbers[0], PackedPlayer_GetBirthYear(player), 1, 0);
            NumberText_SetValue(self->numbers[1], PackedPlayer_GetBirthMonth(player), 1, 0);
            NumberText_SetValue(self->numbers[2], PackedPlayer_GetBirthDay(player), 1, 0);
            break;
        case 2:
            {
                s32 age = Life_GetDraftRound();
                Picture_Load(&self->answers[2], 0xF95, ageImages_43E54C[age]);
            }
            break;
        case 3: {
            choice = PackedPlayer_GetBattingSide(player);
            choice += PackedPlayer_GetThrowingHand(player) * 3;
            Picture_Load(&self->answers[3], 0xF95, handImages_43E54C[choice]);
            break;
        }
        case 4: {
            choice = PackedPlayer_GetMainPosition(player);
            Picture_Load(&self->answers[4], 0xF95, positionImages_43E54C[choice - 1]);
            if (self->modelsReady != 0) {
                if (choice == 1) {
                    self->pitcher.show(1);
                    self->batter.show(0);
                } else {
                    self->pitcher.show(0);
                    self->batter.show(1);
                }
            }
            break;
        }
        case 5: {
            s32 text;
            u32 number;
            if (PackedPlayer_GetMainPosition(player) == 1) {
                choice = PackedPlayer_GetPitchingForm(player);
                if (self->modelsReady != 0) {
                    MenuPitcherAnim_SetForm(self->pitcherForm, choice, 0);
                    MenuPitcherAnim_StartDemo(self->pitcherForm);
                }
                text = ShopItem_GetNamePicture(ShopItem_GetNameIndex(ShopItem_Get(ShopItem_FindByPitchingForm(choice))));
            } else {
                choice = PackedPlayer_GetBattingForm(player);
                if (self->modelsReady != 0) {
                    MenuBatterAnim_SetForm(self->batterForm, choice, 0);
                    MenuBatterAnim_StartDemo(self->batterForm);
                }
                text = ShopItem_GetNamePicture(ShopItem_GetNameIndex(ShopItem_Get(ShopItem_FindByBattingForm(choice))));
            }
            Picture_Load(&self->answers[5], 0x104E, text);
            number = LifePlayerSheetMenu_GetFormNumber(self, choice);
            if (number != 0) {
                Place_43E54C place;
                Math_ClearVec4(&place);
                Picture_Load(&self->digits[0], 0x104E, digitImages_43E54C[number % 10]);
                Math_CopyVec4_F118(&place, &SeasonLayout_GetPicturePosition(0x104E, self->digitPlaces[0]));
                Pane_SetPosXY(&self->digits[0], place.x - 7.0f, place.y - 3.0f);
                self->digits[0].show(1);
                Picture_Load(&self->digits[1], 0x104E, digitImages_43E54C[number / 10]);
                Math_CopyVec4_F118(&place, &SeasonLayout_GetPicturePosition(0x104E, self->digitPlaces[1]));
                Pane_SetPosXY(&self->digits[1], place.x - 7.0f, place.y - 3.0f);
                self->digits[1].show(1);
            } else {
                self->digits[0].show(0);
                self->digits[1].show(0);
            }
            break;
        }
        case 6: {
            if (PackedPlayer_GetMainPosition(Life_GetNewPlayer()) == 1) {
                choice = Life_GetPitcherType();
            } else {
                choice = Life_GetBatterType() + 4;
            }
            Picture_Load(&self->answers[6], 0xF95, typeImages_43E54C[choice]);
            break;
        }
        case 7: {
            s32 skill = Life_GetTrait(0);
            if (skill > 0) {
                Picture_Load(&self->answers[7], 0xF95, skillImages_43E54C[skill - 1]);
            } else {
                self->answers[7].show(0);
            }
            break;
        }
        case 8: {
            choice = Life_GetTrait(1);
            if (choice > 0) {
                if (choice == Life_GetTrait(0)) {
                    self->answers[8].show(0);
                } else {
                    Picture_Load(&self->answers[8], 0xF95, skillImages_43E54C[choice - 1]);
                }
            } else {
                self->answers[8].show(0);
            }
            break;
        }
        case 9: {
            s32 career = Life_GetLastTrait(0);
            if (career > 0) Picture_Load(&self->answers[9], 0xF95, careerImages_43E54C[career - 1]);
            break;
        }
        case 10: {
            s32 team = Life_GetHobby();
            if (team != 0) Picture_Load(&self->answers[10], 0xF95, teamImages_43E54C[team - 1]);
            break;
        }
        }
    }
}
#pragma fp_contract reset
#pragma cplusplus reset
#pragma cplusplus on
/* the number written on the name of a form and the two places of its digits; 0 when it has none */
extern "C" u32 LifePlayerSheetMenu_GetFormNumber(Scene_43E54C *self, s32 form) {
    s32 text;
    s32 number;
    if (PackedPlayer_GetMainPosition(Life_GetNewPlayer()) == 1) {
        text = ShopItem_FindByPitchingForm(form);
    } else {
        text = ShopItem_FindByBattingForm(form);
    }
    number = 0;
    switch (text) {
    case 0x35 ... 0x58:
        self->digitPlaces = digitPlacesA_43E54C;
        number = text - 0x41;
        break;
    case 0x59 ... 0x93:
        self->digitPlaces = digitPlacesB_43E54C;
        number = text - 0x6E;
        break;
    case 0x94 ... 0xA5:
        self->digitPlaces = digitPlacesC_43E54C;
        number = text - 0x99;
        break;
    case 0xA6 ... 0xA7:
        self->digitPlaces = digitPlacesE_43E54C;
        number = 0;
        break;
    case 0xA8 ... 0xAB:
        self->digitPlaces = digitPlacesE_43E54C;
        number = 0;
        break;
    case 0xAC ... 0xE3:
        self->digitPlaces = digitPlacesD_43E54C;
        number = text - 0xCA;
        break;
    case 0xE4 ... 0x10A:
        self->digitPlaces = digitPlacesG_43E54C;
        number = text - 0xF4;
        break;
    case 0x10B ... 0x116:
        self->digitPlaces = digitPlacesH_43E54C;
        number = text - 0x10E;
        break;
    case 0x117 ... 0x11A:
        self->digitPlaces = digitPlacesI_43E54C;
        number = text - 0x116;
        break;
    case 0x11B ... 0x11F:
        self->digitPlaces = digitPlacesF_43E54C;
        number = text - 0x11A;
        break;
    }
    return number > 0 ? number : 0;
}
#pragma cplusplus reset



/* Goes on making and moving the two figures, the batter and the pitcher. */
void LifePlayerSheetMenu_RunFigures(u8 *arg0) {
    switch (*(s32 *)(arg0 + 0xA188)) {
    case 4:
        LifePlayerSheetMenu_BuildFigures(arg0);
        return;
    case 5:
        LifePlayerSheetMenu_WaitFigures(arg0);
        return;
    case 6:
        LifePlayerSheetMenu_ShowFigure(arg0);
        return;
    case 7:
        LifePlayerSheetMenu_MoveFigures(arg0);
        return;
    case 8:
        fn_1_441B3C(arg0);
        return;
    default:
        return;
    }
}


/* Reserves the room for the two figures and their movements. */
void LifePlayerSheetMenu_ReserveFigures(void *arg0) {
    ModelFiles_CreateMemory(ModelFiles_Get(), 2, 12);
    MotionFiles_CreateMemory(MotionFiles_Get(), 0, 1, 4);
    *(s32 *)((u8 *)arg0 + 0xA188) = 1;
}

/* Asks for the common files of the figures. */
void LifePlayerSheetMenu_RequestFigureFiles(void *arg0) {
    Model_LoadFiles(ModelFiles_Get(), 3);
    *(s32 *)((u8 *)arg0 + 0xA188) = 2;
}

/* Looks whether the common files of the figures are in. */
void LifePlayerSheetMenu_WaitFigureFiles(u8 *arg0) {
    if (ModelFiles_IsListReady(ModelFiles_Get(), 3) != 0) {
        *(s32 *)(arg0 + 0xA188) = 3;
    }
}
extern int PackedPlayer_GetEarringSide();
extern int Model_SetEarringColor();
extern int PackedPlayer_GetEarringColor();
extern int Model_SetExpression();
extern int Camera_SetMode();
extern int Camera_SetEye();
extern int Camera_SetTarget();
extern int Camera_SetUp();
extern int Camera_SetFov();
extern int Math_CopyRect();
extern int Pane_GetRect();
extern int Layout_GetWidth();
extern int Screen_GetPixelHeight();
extern int Camera_SetOffset();
extern int Layout_GetHeight();
extern int Node_SetColor();
extern int Math_SetFourFloats();
extern int Vec4_Set();
extern int Vec_NormalizeSelf();
extern int ModelSet_Init();
extern int PackedPlayer_SetRecordTeam();
extern int MenuBatterAnim_SetModel();
extern int MenuPitcherAnim_SetModel();
extern int Model_SetLoadsOwnFiles();
s32 Model_SetPosition();
extern int Math_SetVec4();
extern int Model_SetFieldRole();
extern int PackedPlayer_GetUniformNumber();
extern int Model_SetUniform();
extern int Uniform_GetClubUniform();
extern int Model_SetFace();
extern int PackedPlayer_GetFace();
extern int Model_SetAccessory1();
extern int PackedPlayer_GetAccessory1();
extern int Model_SetAccessory2();
extern int PackedPlayer_GetAccessory2();
extern int MenuBatterModel_SetBatType();
extern int PackedPlayer_GetBatType();
extern int Model_SetGloveColor();
extern int PackedPlayer_GetGloveColor();
extern int Model_SetHairStyle();
extern int PackedPlayer_GetHairStyle();
extern int Model_SetHairColor();
extern int PackedPlayer_GetHairColor();
extern int Model_SetBeard();
extern int PackedPlayer_GetBeard();
extern int Model_SetBeardColor();
extern int PackedPlayer_GetBeardColor();
extern int Model_SetGlasses();
extern int PackedPlayer_GetGlasses();
extern int Model_SetGlassesColor();
extern int PackedPlayer_GetGlassesColor();
extern int Model_SetEarringSide();
#pragma dont_inline off
#pragma inline_depth(8)
#pragma fp_contract off
#pragma cplusplus  on
struct O441090 { virtual void v0(); virtual void v1(); virtual void f10(s32); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void va(); virtual void vb(); virtual void vc(); virtual void vd(); virtual void ve(); virtual void vf(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void f58(void *); };
static inline void A441090(void *o, void *p) { ((O441090 *)o)->f58(p); }
static inline void B441090(void *o, s32 n) { ((O441090 *)o)->f10(n); }
#pragma cplusplus off
typedef struct V441090 { f32 x, y, z, w; } V441090 __attribute__((aligned(16)));
#define C1(n, o) ((void (*)(void *))n)(o)
#define C2(n, o, a) ((void (*)(void *, s32))n)(o, a)
#define CP(n, o, a) ((void (*)(void *, void *))n)(o, a)
#define G(n) ((s32 (*)(void *))n)(info)
#define Gv(n) ((void *(*)(void *))n)(info)
#define V4(n, v, a, b, c) ((void *(*)(void *, f32, f32, f32))n)(v, a, b, c)
#define V5(n, v, a, b, c, d) ((void *(*)(void *, f32, f32, f32, f32))n)(v, a, b, c, d)
static inline void Init441090(u8 *self, u8 *o, s32 n, void *info) {
    V441090 v;
    A441090(o, self + 0x30A0);
    C2(Model_SetLoadsOwnFiles, o, 1);
    CP(Model_SetPosition, o, V4(Math_SetVec4, &v, 0.0f, 0.0f, 0.0f));
    C2(Model_SetFieldRole, o, n);
    CP(Model_SetUniform, o, ((void *(*)(s32, u16))Uniform_GetClubUniform)((u8)G(PackedPlayer_GetRecordTeam) - 1, G(PackedPlayer_GetUniformNumber)));
    C2(Model_SetSkinColor, o, (u8)G(PackedPlayer_GetSkinColor));
    CP(Model_SetFace, o, Gv(PackedPlayer_GetFace));
    C2(Model_SetAccessory1, o, (u8)G(PackedPlayer_GetAccessory1));
    C2(Model_SetAccessory2, o, (u8)G(PackedPlayer_GetAccessory2));
    C2(MenuBatterModel_SetBatType, o, (u8)G(PackedPlayer_GetBatType));
    C2(Model_SetGloveColor, o, (u8)G(PackedPlayer_GetGloveColor));
    C2(Model_SetHairStyle, o, G(PackedPlayer_GetHairStyle) - 1);
    C2(Model_SetHairColor, o, G(PackedPlayer_GetHairColor));
    C2(Model_SetBeard, o, G(PackedPlayer_GetBeard) - 1);
    C2(Model_SetBeardColor, o, G(PackedPlayer_GetBeardColor));
    C2(Model_SetGlasses, o, G(PackedPlayer_GetGlasses) - 1);
    C2(Model_SetGlassesColor, o, G(PackedPlayer_GetGlassesColor));
    C2(Model_SetEarringSide, o, G(PackedPlayer_GetEarringSide));
    C2(Model_SetEarringColor, o, G(PackedPlayer_GetEarringColor));
    C2(Model_SetExpression, o, 0);
    B441090(o, 0);
    CP(Model_SetPosition, o, self + 0xA030);
}
/* Makes the batter and the pitcher with the looks of the new player, with camera and lights. */
void LifePlayerSheetMenu_BuildFigures(u8 *self) {
    V441090 q;
    V441090 v80;
    V441090 v70;
    V441090 v60;
    V441090 v50;
    V441090 v40;
    V441090 v30;
    f32 w;
    f32 a;
    f32 b;
    f32 r;
    void *info;
    CP(Screen_AttachNode, self + 0x2BA0, self + 0x9F50);
    CP(Screen_AttachNode, self + 0x2CA0, self + 0x2BA0);
    C2(Camera_SetMode, self + 0x2CA0, 1);
    CP(Camera_SetEye, self + 0x2CA0, V4(Math_SetVec4, &v80, 0.0f, 7.0f, 200.0f));
    CP(Camera_SetTarget, self + 0x2CA0, V4(Math_SetVec4, &v70, 0.0f, 7.0f, 0.0f));
    CP(Camera_SetUp, self + 0x2CA0, V4(Math_SetVec4, &v60, 0.0f, 1.0f, 0.0f));
    ((void (*)(void *, f32))Camera_SetFov)(self + 0x2CA0, 0.38397247f);
    CP(Math_CopyRect, &q, ((void *(*)(void *))Pane_GetRect)(self + 0x9F50));
    a = 2.0f * q.x - q.z;
    b = 2.0f * q.y - q.w;
    w = (f32)((s32 (*)(void *))Screen_GetPixelWidth)(((void *(*)(void))Engine_GetGraphics)());
    r = (f32)((s32 (*)(void))Layout_GetWidth)() / w;
    w = (f32)((s32 (*)(void *))Screen_GetPixelHeight)(((void *(*)(void))Engine_GetGraphics)());
    ((void (*)(void *, f32, f32))Camera_SetOffset)(self + 0x2CA0, a * r, b * ((f32)((s32 (*)(void))Layout_GetHeight)() / w));
    CP(Screen_AttachNode, self + 0x2F60, self + 0x2BA0);
    CP(Node_SetColor, self + 0x2F60, V5(Math_SetFourFloats, &v50, 0.63f, 0.63f, 0.63f, 1.0f));
    CP(Screen_AttachNode, self + 0x2FA0, self + 0x2BA0);
    CP(Node_SetColor, self + 0x2FA0, V5(Math_SetFourFloats, &v40, 0.4f, 0.4f, 0.4f, 1.0f));
    ((void (*)(void *, f32, f32, f32, f32))Vec4_Set)(self + 0x2FE0, -0.37f, -0.81f, -0.46f, 1.0f);
    C1(Vec_NormalizeSelf, self + 0x2FE0);
    CP(Screen_AttachNode, self + 0x3000, self + 0x2BA0);
    CP(Node_SetColor, self + 0x3000, V5(Math_SetFourFloats, &v30, 0.35f, 0.35f, 0.35f, 1.0f));
    ((void (*)(void *, f32, f32, f32, f32))Vec4_Set)(self + 0x3040, -0.23f, -0.4f, -0.89f, 1.0f);
    C1(Vec_NormalizeSelf, self + 0x3040);
    CP(Screen_AttachNode, self + 0x3060, self + 0x2BA0);
    ((void (*)(void *, void *, s32))ModelSet_Init)(self + 0x30A0, self + 0x3060, 0);
    info = ((void *(*)(void))Life_GetNewPlayer)();
    if ((u8)G(PackedPlayer_GetRecordTeam) < 1 || (u8)G(PackedPlayer_GetRecordTeam) > 30) {
        C2(PackedPlayer_SetRecordTeam, info, 2);
    }
    Init441090(self, self + 0x4A30, 1, info);
    Init441090(self, self + 0x6CC0, 2, info);
    CP(MenuBatterAnim_SetModel, self + 0x8F50, self + 0x4A30);
    CP(MenuPitcherAnim_SetModel, self + 0x8FB8, self + 0x6CC0);
    C2(Anim_SetMoverMirrored, self + 0x8F50, (u8)G(PackedPlayer_GetBattingSide) != 0);
    C2(MenuBatterModel_SetSide, self + 0x4A30, (u8)G(PackedPlayer_GetBattingSide) != 0);
    ((void (*)(void *, s32, s32))MenuBatterAnim_SetForm)(self + 0x8F50, 0, 0);
    C1(MenuBatterAnim_StartDemo, self + 0x8F50);
    C2(Anim_SetMoverMirrored, self + 0x8FB8, (u8)G(PackedPlayer_GetThrowingHand) != 0);
    C2(MenuBatterModel_SetSide, self + 0x6CC0, (u8)G(PackedPlayer_GetThrowingHand) != 0);
    ((void (*)(void *, s32, s32))MenuPitcherAnim_SetForm)(self + 0x8FB8, 0, 0);
    C1(MenuPitcherAnim_StartDemo, self + 0x8FB8);
    *(s32 *)(self + 0xA188) = 5;
}
#pragma dont_inline reset
#pragma inline_depth(smart)
#pragma fp_contract reset


/* Lets the figures be made. */
void LifePlayerSheetMenu_AllowFigures(void *arg0) { *(s32 *)((u8 *)arg0 + 0xA188) = 4; }

/* Waits until both figures have face, uniform and movement. */
void LifePlayerSheetMenu_WaitFigures(u8 *arg0) {
    MenuBatterAnim_Update(arg0 + 0x8F50);
    MenuPitcherAnim_Update(arg0 + 0x8FB8);
    if (Model_IsFaceSet(arg0 + 0x4A30) != 0 && Model_IsUniformSet(arg0 + 0x4A30) != 0
        && Model_IsFaceSet(arg0 + 0x6CC0) != 0 && Model_IsUniformSet(arg0 + 0x6CC0) != 0
        && MenuBatterAnim_IsLoaded(arg0 + 0x8F50) != 0 && MenuPitcherAnim_IsLoaded(arg0 + 0x8FB8) != 0) {
        arg0[0xA040] = 1;
        *(s32 *)(arg0 + 0xA188) = 6;
    }
}

extern u8 PackedPlayer_GetMainPosition(void *);
#pragma cplusplus on
/* Shows the pitcher or the batter by the position of the new player. */
extern "C" void LifePlayerSheetMenu_ShowFigure(u8 *arg0) {
    if (arg0[0xA040] != 0) {
        void *p = Life_GetNewPlayer();
        if (PackedPlayer_GetMainPosition(p) == 1 || PackedPlayer_GetMainPosition(p) == 0) {
            ((VBase658 *)(arg0 + 0x6CC0))->vf10(1);
            ((VBase658 *)(arg0 + 0x4A30))->vf10(0);
        } else {
            ((VBase658 *)(arg0 + 0x6CC0))->vf10(0);
            ((VBase658 *)(arg0 + 0x4A30))->vf10(1);
        }
    }
    MenuBatterAnim_Update(arg0 + 0x8F50);
    MenuPitcherAnim_Update(arg0 + 0x8FB8);
    *(s32 *)(arg0 + 0xA188) = 7;
}
#pragma cplusplus reset
typedef void (*F1441A08)(void *);
/* Repeats the movements of the figures; a switch hitter changes side each time. */
void LifePlayerSheetMenu_MoveFigures(u8 *self) {
    s32 Model_SetPosition();
    s32 MenuPitcherAnim_IsDemoOver();
    s32 MenuBatterAnim_RepeatOtherSide();
    s32 Anim_IsMoverMirrored();
    s32 MenuBatterAnim_RepeatFromStance();
    s32 MenuBatterAnim_IsDemoOver();
    s32 n = ((s32 (*)(void *))PackedPlayer_GetBattingSide)(Life_GetNewPlayer());
    MenuBatterAnim_Update(self + 0x8F50);
    if ((u8)n < 2) {
        if (((s32 (*)(void *))MenuBatterAnim_IsDemoOver)(self + 0x8F50))
            ((F1441A08)MenuBatterAnim_RepeatFromStance)(self + 0x8F50);
    } else {
        if (((s32 (*)(void *))MenuBatterAnim_IsDemoOver)(self + 0x8F50)) {
            if (!((s32 (*)(void *))Anim_IsMoverMirrored)(self + 0x8F50)) {
                ((void (*)(void *, s32))Anim_SetMoverMirrored)(self + 0x8F50, 1);
                ((void (*)(void *, s32))MenuBatterModel_SetSide)(self + 0x4A30, 1);
            } else {
                ((void (*)(void *, s32))Anim_SetMoverMirrored)(self + 0x8F50, 0);
                ((void (*)(void *, s32))MenuBatterModel_SetSide)(self + 0x4A30, 0);
            }
            ((F1441A08)MenuBatterAnim_RepeatOtherSide)(self + 0x8F50);
        }
    }
    MenuPitcherAnim_Update(self + 0x8FB8);
    if (((s32 (*)(void *))MenuPitcherAnim_IsDemoOver)(self + 0x8FB8))
        ((F1441A08)MenuPitcherAnim_StartDemo)(self + 0x8FB8);
    ((void (*)(void *, void *))Model_SetPosition)(self + 0x4A30, self + 0xA030);
    ((void (*)(void *, void *))Model_SetPosition)(self + 0x6CC0, self + 0xA030);
}


void fn_1_441B3C(void) {
}

/* Empties a new list of panels. */
void *LifePanelList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_1374D4);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    LifePanelChunk_Create((char *)arg0 + 0x10);
    return arg0;
}

extern void *lbl_1_data_1374D4[];
int LifePanelList_Clear(void *);
void *LifePanelChunk_Destroy(void *, s32);
/* Frees everything the list of panels has. */
void *LifePanelList_Release(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_1374D4);
        LifePanelList_Clear(arg0);
        *(int *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
        *(int *)((char *)arg0 + 0x18) = 0;
        LifePanelChunk_Destroy((char *)arg0 + 0x10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Writes a panel in the next free place of the list. */
void *LifePanelList_Push(s32 *__restrict arg0, s32 *__restrict arg1) {
    s32 n;
    s32 t;
    ((s32 *)arg0[6])[arg0[3] + 3] = *arg1;
    n = arg0[3];
    t = arg0[1];
    arg0[3] = n + 1;
    arg0[1] = t + 1;
    if (arg0[3] >= 0x40) {
        LifePanelList_AddChunk(arg0);
    }
    return (void *)1;
}

s32 *LifePanelList_GetAt(void *, u32);
/* Finds the place of a position in the list of panels. */
s32 *LifePanelList_GetAt(void *arg0, u32 arg1) {
    u32 n = arg1 >> 6;
    u32 off = arg1 & 0x3F;
    char *node = (char *)arg0 + 0x10;
    u32 i;
    for (i = 0; i < n; i++) {
        node = *(char **)(node + 4);
    }
    return (s32 *)(node + off * 4 + 0xc);
}

#pragma cplusplus on
/* Takes all the panels out of the list. */
extern "C" int LifePanelList_Clear(void *arg) {
    char *arg0 = (char *)arg;
    VObj441CF0 *p;
    *(s32 *)(*(char **)(arg0 + 0x18) + 4) = 0;
    *(s32 *)(arg0 + 0x18) = 0;
    p = *(VObj441CF0 **)(arg0 + 0x14);
    if (p != 0) {
        p->v08(1);
    }
    *(void **)(arg0 + 0x18) = arg0 + 0x10;
    *(void **)(arg0 + 0x14) = arg0 + 0x10;
    *(s32 *)(arg0 + 4) = 0;
    *(s32 *)(arg0 + 8) = 1;
    *(s32 *)(arg0 + 0xc) = 0;
    return 1;
}
#pragma cplusplus reset

/* Adds room for 64 more panels to the list. */
int LifePanelList_AddChunk(void *arg0) {
    void *node = Memory_NewInHeap(0x10C, 1);
    if (node != 0) {
        node = LifePanelChunk_Create(node);
    }
    if (node == 0) {
        return 0;
    }
    *(void **)((char *)node + 8) = *(void **)((char *)arg0 + 0x18);
    *(void **)((char *)node + 4) = (char *)arg0 + 0x10;
    *(void **)((char *)*(void **)((char *)arg0 + 0x18) + 4) = node;
    *(void **)((char *)arg0 + 0x18) = node;
    *(s32 *)((char *)arg0 + 8) += 1;
    *(s32 *)((char *)arg0 + 0xc) = 0;
    return 1;
}

extern void *lbl_1_data_1374E0[];
/* Starts a block of 64 places of the list of panels. */
void *LifePanelChunk_Create(void *arg0) {
    M2C_FIELD(arg0, void **, 0) = ((u32 *)lbl_1_data_1374E0);
    M2C_FIELD(arg0, s32 *, 8) = (s32)arg0;
    M2C_FIELD(arg0, s32 *, 4) = (s32)arg0;
    return arg0;
}

#pragma cplusplus on
/* Deletes a block of the list of panels and those that follow. */
extern "C" void *LifePanelChunk_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObj441E14 *p;
        *(void **)arg0 = ((u32 *)lbl_1_data_1374E0);
        p = *(VObj441E14 **)((char *)arg0 + 4);
        if (p != 0) {
            delete p;
            *(VObj441E14 **)((char *)arg0 + 4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

void* LifeTeamStatsMenu_Create(void* arg0);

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
extern void Screen_StartSlideIn(void);
extern void Screen_StartSlideOut(void);
extern void Screen_Suspend(void);
extern void Screen_UpdateEnter(void);
extern void Screen_UpdateHide(void);
extern void Screen_UpdateReturn(void);
extern void Screen_UpdateSheet(void);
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
void *lbl_1_data_137390[60] = {
    0, 0, (void *)LifePlayerSheetMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)LifePlayerSheetMenu_Release, (void *)SeasonScreen_Init,
    (void *)LifePlayerSheetMenu_AreFilesReady, (void *)LifePlayerSheetMenu_RequestFiles,
    (void *)LifePlayerSheetMenu_WaitFiles, (void *)LifePlayerSheetMenu_StartBuild,
    (void *)LifePlayerSheetMenu_BuildStep, (void *)Screen_UpdateEnter, (void *)LifePlayerSheetMenu_Update,
    (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet,
    (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348,
    (void *)fn_1_14344, (void *)LifePlayerSheetMenu_EndEnter, (void *)Screen_StartSlideIn, (void *)fn_1_14340,
    (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)LifePlayerSheetMenu_OnLeave, (void *)fn_1_14338,
    (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver,
    (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320,
    (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground,
    (void *)MenuScreen_BuildParts, (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp,
    (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode
};
void *lbl_1_data_137480[21] = {
    0, 0, (void *)LifePanelList_Destroy, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
void *lbl_1_data_1374D4[3] = { 0, 0, (void *)LifePanelList_Release };
void *lbl_1_data_1374E0[4] = { 0, 0, (void *)LifePanelChunk_Destroy, 0 };
