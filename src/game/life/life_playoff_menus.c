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
extern void *lbl_1_data_1375E8[];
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

void *LifePanelList_Init(void *);
extern u8 lbl_1_data_137480[12];

void *LifePanelList_Release(void *, int);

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

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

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

#pragma cplusplus on

#pragma cplusplus reset
extern void *LifePanelList_At(void *arg0, s32 arg1);
extern void LifeInputPanel_SetState();
extern void *LifeInputPanel_GetGroup();
extern void SlideGroup_Add();
extern void SlideGroup_Reset();
extern void SlideGroup_StartAll();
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

#pragma pop

extern u8 PackedPlayer_GetMainPosition(void *);
#pragma cplusplus on

#pragma cplusplus reset
typedef void (*F1441A08)(void *);

extern u8 lbl_1_data_1374D4[12];
int LifePanelList_Clear(void *);
void *LifePanelChunk_Destroy(void *, s32);

s32 *LifePanelList_GetAt(void *, u32);

#pragma cplusplus on

#pragma cplusplus reset

extern u32 lbl_1_data_1374E0[3];

#pragma cplusplus on

#pragma cplusplus reset

void* LifeTeamStatsMenu_Create(void* arg0);

/* Creates the statistics list of a team's players, in MLB Life. */
void *LifeTeamStatsMenu_New(void *arg0) {
    void *p = Memory_New(0x5B40);
    if (p != 0) {
        p = LifeTeamStatsMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

extern void *lbl_1_data_1374F0[];
extern void TeamPlayerStatsMenu_Create(void*);
/* Starts the statistics list of a team's players, in MLB Life. */
void* LifeTeamStatsMenu_Create(void* arg0) {
    void* result = arg0;
    TeamPlayerStatsMenu_Create(result);
    M2C_FIELD(result, void**, 0) = ((u8 *)lbl_1_data_1374F0);
    return result;
}

extern void TeamPlayerStatsMenu_Destroy(void*, int);
/* Deletes the statistics list of a team's players, in MLB Life. */
void* LifeTeamStatsMenu_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { TeamPlayerStatsMenu_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

extern void TeamPlayerStatsMenu_Release(void *);
/* Frees everything the statistics list of a team's players, in MLB Life built. */
void LifeTeamStatsMenu_Release(void *arg0) {
    TeamPlayerStatsMenu_Release(arg0);
}

/* Builds the statistics list of a team's players, in MLB Life. */
void LifeTeamStatsMenu_BuildStep(void *arg0) {
    TeamPlayerStatsMenu_Build(arg0);
}

/* Handles the statistics list of a team's players, in MLB Life. */
void LifeTeamStatsMenu_Update(void *arg0) {
    TeamPlayerStatsMenu_Update(arg0);
}

extern void TeamPlayerStatsMenu_SetTabMode(void *, int);
void fn_1_441FA0(void *arg0) {
    TeamPlayerStatsMenu_SetTabMode(arg0, 0);
}

void *Task_Start(void *, void *, int);
void *Memory_New(u32);
/* Creates the player rankings, in MLB Life. */
void *LifeRankingsMenu_New(void *arg0) {
    void *LifeRankingsMenu_Create(void *);
    void *p = Memory_New(0x4750);
    if (p != 0) {
        p = LifeRankingsMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

/* Starts the player rankings, in MLB Life. */
void *LifeRankingsMenu_Create(void *arg0) {
    PlayerRankingsMenu_Create(arg0, 0, 1);
    *(u32 *)arg0 = (u32)((u8 *)lbl_1_data_1375E8);
    return arg0;
}

extern void PlayerRankingsMenu_Destroy(void*, int);
/* Deletes the player rankings, in MLB Life. */
void* LifeRankingsMenu_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { PlayerRankingsMenu_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

/* Frees everything the player rankings, in MLB Life built. */
void LifeRankingsMenu_Release(void *arg0) {
    PlayerRankingsMenu_Release(arg0);
}

extern void PlayerRankingsMenu_Build(void *);
extern void PlayoffDayMenu_Finish(void *, int);
extern int LifeDay_CheckResults(void *);
/* Builds the player rankings, in MLB Life when its files are in. */
void LifeRankingsMenu_BuildStep(void *arg0) { PlayerRankingsMenu_Build(arg0); }

/* Handles the player rankings, in MLB Life. */
void LifeRankingsMenu_Update(void *arg0) { PlayerRankingsMenu_Update(arg0); }

extern void *lbl_1_data_1376E8[];
extern void BracketMenu_Create(void*);
/* Starts the screen with the playoff bracket, in MLB Life. */
Unk8003E330* LifeBracketMenu_Create(Unk8003E330* arg0) { BracketMenu_Create(arg0); arg0->unk0 = ((u8 *)lbl_1_data_1376E8); return arg0; }

extern void BracketMenu_Destroy(void*, int);
/* Deletes the screen with the playoff bracket, in MLB Life. */
void* LifeBracketMenu_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { BracketMenu_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

extern void PlayoffDayMenu_Create(void *);
extern void *lbl_1_data_1377E0[];
#pragma dont_inline on
/* Creates the screen with the playoff bracket, in MLB Life. */
void *LifeBracketMenu_New(void *arg0) {
    void *p = Memory_New(0x2CD0);
    if (p != 0) {
        p = LifeBracketMenu_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}

/* Creates the bracket of the postseason for its screen in MLB Life. */
void LifeBracketMenu_NewBracket(void *arg0) { LifeBracket_New(arg0); }

extern void PlayoffDayMenu_Destroy(void*, int);
/* Deletes the bracket after a day of the postseason, in MLB Life. */
void* LifePlayoffDayMenu_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { PlayoffDayMenu_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

/* Starts the bracket after a day of the postseason, in MLB Life. */
void *LifePlayoffDayMenu_Create(void *arg0) {
    PlayoffDayMenu_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_1377E0);
    *(s32 *)((u8 *)arg0 + 0x2E1C) = 2;
    return arg0;
}

#pragma dont_inline on
/* Creates the bracket after a day of the postseason, in MLB Life. */
void *LifePlayoffDayMenu_New(void *arg0) {
    void *p = Memory_New(0x2E20);
    if (p != 0) {
        p = LifePlayoffDayMenu_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}

/* Leaves at once when there were no games that day. */
void LifePlayoffDayMenu_Init(void *arg0) {
    SeasonScreen_Init(arg0);
    if (LifeDay_CheckResults((u8 *)arg0 + 0x2e1c) != 0) {
        PlayoffDayMenu_Finish(arg0, 0);
    }
}

/* Creates the step to the next day for the bracket screen. */
void LifePlayoffDayMenu_NewDayAdvance(void *arg0) { LifeDayAdvance_New(arg0); }

void fn_1_442300(void *arg0) { fn_1_4CED80(); }

/* Creates the bracket of the postseason for the day that was played. */
void LifePlayoffDayMenu_NewBracket(void *arg0) { LifeBracket_New(arg0); }

#pragma dont_inline reset

s32 fn_1_442308(void *arg0) { return *(s32 *)((u8 *)arg0 + 0x2E1C); }

s32 fn_1_442310(void) { return 0; }

s32 fn_1_442318(void) { return 0; }

void fn_1_442320(void) {}

s32 fn_1_442324(void) { return 0; }

s32 fn_1_44232C(void) { return 0; }

extern void *lbl_1_data_137908[];
#pragma dont_inline on
/* Starts the bracket after a postseason day the player's team does not play. */
void *LifePlayoffOtherDayMenu_Create(void *arg0) {
    LifePlayoffDayMenu_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_137908);
    *(s32 *)((u8 *)arg0 + 0x2E20) = 2;
    return arg0;
}

#pragma dont_inline on
/* Deletes the bracket after a postseason day the player's team does not play. */
void* LifePlayoffOtherDayMenu_Destroy(void* arg0, int arg1) {
    if (arg0 != 0) {
        LifePlayoffDayMenu_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern void *lbl_1_data_137908[];
extern void PlayoffDayMenu_Release(void *);
extern void PlayoffDayMenu_RequestFiles(void *);
extern void PlayoffDayMenu_Finish(void *, int);
extern s32 LifeDay_CheckOtherResults(void *);
void LifePlayoffOtherDayMenu_Release(void *arg0) { PlayoffDayMenu_Release(arg0); }

/* Asks for the files of the bracket, or leaves when there were no games. */
void LifePlayoffOtherDayMenu_RequestFiles(void *arg0) {
    if (LifeDay_CheckOtherResults((u8 *)arg0 + 0x2E20) != 0) {
        PlayoffDayMenu_Finish(arg0, 0);
    } else {
        PlayoffDayMenu_RequestFiles(arg0);
    }
}

extern void PlayoffDayMenu_Build(void);
extern void PlayoffDayMenu_Update(void);
void LifePlayoffOtherDayMenu_BuildStep(void) { PlayoffDayMenu_Build(); }

s32 fn_1_442490(void *arg0) { return *(s32 *)((u8 *)arg0 + 0x2E20); }

void LifePlayoffOtherDayMenu_Update(void) { PlayoffDayMenu_Update(); }

#pragma dont_inline reset

#pragma dont_inline on
/* Creates the bracket after a postseason day the player's team does not play. */
void *LifePlayoffOtherDayMenu_New(void *arg0) {
    void *p = Memory_New(0x2E30);
    if (p != 0) {
        p = LifePlayoffOtherDayMenu_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}
#pragma dont_inline reset

extern void *lbl_1_data_137A30[];
extern void PlayoffSkipMenu_Create(void*);
/* Starts the screen where the rest of the postseason goes by without the player. */
Unk8003E330* LifePlayoffSkipMenu_Create(Unk8003E330* arg0) { PlayoffSkipMenu_Create(arg0); arg0->unk0 = ((u8 *)lbl_1_data_137A30); return arg0; }

extern void PlayoffSkipMenu_Destroy(void*, int);
/* Deletes the screen where the rest of the postseason goes by without the player. */
void* LifePlayoffSkipMenu_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { PlayoffSkipMenu_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

/* Creates the screen where the rest of the postseason goes by without the player. */
void *LifePlayoffSkipMenu_New(void *arg0) {
    void *p = Memory_New(0x2E20);
    if (p != 0) {
        p = LifePlayoffSkipMenu_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}
#pragma dont_inline reset

/* Creates the bracket of the postseason that goes by. */
void LifePlayoffSkipMenu_NewBracket(void *arg0) { LifeBracket_New(arg0); }

/* Creates the step of days for the postseason that goes by. */
void LifePlayoffSkipMenu_NewDayAdvance(void *arg0) { LifeDayAdvance_New(arg0); }

s32 fn_1_4425A4(void) { return 0; }

void* LifeSceneQueue_Get(void);
extern void LifeSceneQueue_AddDayChange(void*);
/* Notes the screens that close the day. */
void LifePlayoffSkipMenu_QueueDayChange(void) { LifeSceneQueue_AddDayChange(LifeSceneQueue_Get()); }

extern void fn_1_4CED80(void);
void fn_1_4425A0(void) { fn_1_4CED80(); }

extern void LifeDay_MustStopSkipping(void);
extern void *LifeRecordsMenu_Create(void *);
s32 fn_1_4425D0(void) { return 0x156; }

/* Tells whether the days of the postseason that go by must stop. */
void LifePlayoffSkipMenu_MustStop(void) { LifeDay_MustStopSkipping(); }

int fn_1_4425DC(void) { return 1; }

void *LifeRecordsMenu_New(void *arg0) {
 void *p = Memory_New(0x2CA0);
 if (p != 0) { p = LifeRecordsMenu_Create(p); }
 Task_Start(p, arg0, -1);
 return p;
}

extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_BuildParts(void);
extern void MenuScreen_HideSheet(void);
extern void MenuScreen_OpenSheet(void);
extern void MenuScreen_ShowSheet(void);
extern void PlayerRankingsMenu_Refresh(void);
extern void PlayerRankingsMenu_RefreshFirstThreeRankings(void);
extern void PlayerRankingsMenu_RequestFiles(void);
extern void PlayerRankingsMenu_StartEnter(void);
extern void PlayerRankingsMenu_StartLeave(void);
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
extern void TeamPlayerStatsMenu_Refresh(void);
extern void TeamPlayerStatsMenu_RequestFiles(void);
extern void TeamPlayerStatsMenu_StartEnter(void);
extern void TeamPlayerStatsMenu_StartLeave(void);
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
extern void PlayerRankingsMenu_GetTabStatGroup(void);
extern void PlayerRankingsMenu_BuildRankingTabs(void);
extern void SeasonScreen_UpdateSceneAudio(void);
extern void SeasonScreen_GetSceneHelpMode(void);
extern void BracketMenu_Release(void);
extern void BracketMenu_RequestFiles(void);
extern void BracketMenu_Build(void);
extern void BracketMenu_Update(void);
extern void fn_1_5DCC40(void);
extern void PlayoffDayMenu_StartDay(void);
extern void PlayoffDayMenu_StepWaitAccept(void);
extern void PlayoffDayMenu_StartFades(void);
extern void PlayoffSkipMenu_Release(void);
extern void PlayoffSkipMenu_RequestFiles(void);
extern void PlayoffSkipMenu_Build(void);
extern void PlayoffSkipMenu_Refresh(void);
extern void PlayoffSkipMenu_Update(void);
extern void PlayoffSkipMenu_StartFades(void);
extern void PlayoffSkipMenu_StartDay(void);
extern void PlayoffSkipMenu_StepAdvanceDay(void);
extern void fn_1_5DE0BC(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void UpdateTask_TryCast(void);
void *lbl_1_data_1374F0[62] = {
    0, 0, (void *)LifeTeamStatsMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)LifeTeamStatsMenu_Release, (void *)SeasonScreen_Init,
    (void *)SeasonScreen_AreFilesReady, (void *)TeamPlayerStatsMenu_RequestFiles, (void *)Screen_WaitFiles,
    (void *)Screen_StartBuild, (void *)LifeTeamStatsMenu_BuildStep, (void *)Screen_UpdateEnter,
    (void *)LifeTeamStatsMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)TeamPlayerStatsMenu_StartEnter, (void *)fn_1_14344,
    (void *)TeamPlayerStatsMenu_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C,
    (void *)Screen_IsEnterOver, (void *)TeamPlayerStatsMenu_StartLeave, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts,
    (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp,
    (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode, (void *)fn_1_441FA0, 0
};
void *lbl_1_data_1375E8[64] = {
    0, 0, (void *)LifeRankingsMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)LifeRankingsMenu_Release, (void *)SeasonScreen_Init,
    (void *)SeasonScreen_AreFilesReady, (void *)PlayerRankingsMenu_RequestFiles, (void *)Screen_WaitFiles,
    (void *)Screen_StartBuild, (void *)LifeRankingsMenu_BuildStep, (void *)Screen_UpdateEnter,
    (void *)LifeRankingsMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)PlayerRankingsMenu_StartEnter, (void *)fn_1_14344,
    (void *)PlayerRankingsMenu_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C,
    (void *)Screen_IsEnterOver, (void *)PlayerRankingsMenu_StartLeave, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts,
    (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp,
    (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode, (void *)PlayerRankingsMenu_BuildRankingTabs, (void *)PlayerRankingsMenu_GetTabStatGroup,
    (void *)PlayerRankingsMenu_RefreshFirstThreeRankings, 0
};
void *lbl_1_data_1376E8[62] = {
    0, 0, (void *)LifeBracketMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)BracketMenu_Release, (void *)SeasonScreen_Init, (void *)SeasonScreen_AreFilesReady, (void *)BracketMenu_RequestFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)BracketMenu_Build, (void *)Screen_UpdateEnter,
    (void *)BracketMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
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
    (void *)SeasonScreen_BuildSceneHelp, (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode,
    (void *)fn_1_5DCC40, (void *)LifeBracketMenu_NewBracket
};
void *lbl_1_data_1377E0[74] = {
    0, 0, (void *)LifePlayoffDayMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)PlayoffDayMenu_Release, (void *)LifePlayoffDayMenu_Init,
    (void *)SeasonScreen_AreFilesReady, (void *)PlayoffDayMenu_RequestFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild,
    (void *)PlayoffDayMenu_Build, (void *)Screen_UpdateEnter, (void *)PlayoffDayMenu_Update, (void *)SeasonScreen_UpdateLeave,
    (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet, (void *)Screen_EndSheet,
    (void *)SeasonScreen_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348,
    (void *)fn_1_14344, (void *)PlayoffSkipMenu_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C,
    (void *)Screen_IsEnterOver, (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts,
    (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp,
    (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode, (void *)fn_1_442308,
    (void *)LifePlayoffDayMenu_NewBracket, (void *)LifePlayoffDayMenu_NewDayAdvance, (void *)fn_1_442300,
    (void *)PlayoffDayMenu_StartDay, (void *)PlayoffDayMenu_StepWaitAccept, (void *)PlayoffDayMenu_StartFades, (void *)fn_1_442324, (void *)fn_1_442310,
    (void *)fn_1_442320, (void *)fn_1_442318, (void *)fn_1_44232C, (void *)fn_1_5DE0BC, 0
};
void *lbl_1_data_137908[74] = {
    0, 0, (void *)LifePlayoffOtherDayMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)LifePlayoffOtherDayMenu_Release, (void *)LifePlayoffDayMenu_Init,
    (void *)SeasonScreen_AreFilesReady, (void *)LifePlayoffOtherDayMenu_RequestFiles, (void *)Screen_WaitFiles,
    (void *)Screen_StartBuild, (void *)LifePlayoffOtherDayMenu_BuildStep, (void *)Screen_UpdateEnter, (void *)LifePlayoffOtherDayMenu_Update,
    (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet,
    (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348,
    (void *)fn_1_14344, (void *)PlayoffSkipMenu_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C,
    (void *)Screen_IsEnterOver, (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts,
    (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp,
    (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode, (void *)fn_1_442490,
    (void *)LifePlayoffDayMenu_NewBracket, (void *)LifePlayoffDayMenu_NewDayAdvance, (void *)fn_1_442300,
    (void *)PlayoffDayMenu_StartDay, (void *)PlayoffDayMenu_StepWaitAccept, (void *)PlayoffDayMenu_StartFades, (void *)fn_1_442324, (void *)fn_1_442310,
    (void *)fn_1_442320, (void *)fn_1_442318, (void *)fn_1_44232C, (void *)fn_1_5DE0BC, 0
};
void *lbl_1_data_137A30[74] = {
    0, 0, (void *)LifePlayoffSkipMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)PlayoffSkipMenu_Release, (void *)SeasonScreen_Init, (void *)SeasonScreen_AreFilesReady,
    (void *)PlayoffSkipMenu_RequestFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)PlayoffSkipMenu_Build,
    (void *)Screen_UpdateEnter, (void *)PlayoffSkipMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone,
    (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)PlayoffSkipMenu_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748,
    (void *)SeasonScreen_BuildSceneHelp, (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode,
    (void *)fn_1_5DCC40, (void *)LifePlayoffSkipMenu_NewBracket, (void *)LifePlayoffSkipMenu_NewDayAdvance,
    (void *)fn_1_4425A0, (void *)PlayoffSkipMenu_StartDay, (void *)PlayoffSkipMenu_StepAdvanceDay, (void *)PlayoffSkipMenu_StartFades, (void *)fn_1_442324,
    (void *)fn_1_4425A4, (void *)LifePlayoffSkipMenu_QueueDayChange, (void *)LifePlayoffSkipMenu_MustStop,
    (void *)fn_1_4425DC, (void *)fn_1_4425D0, 0
};

