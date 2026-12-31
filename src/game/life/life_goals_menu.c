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
extern const u32 lbl_1_rodata_2A960[] ;

extern const Pair2A980 lbl_1_rodata_2A980[40] ;

extern const s8 lbl_1_rodata_2A9D0[10][5] ;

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
extern void *lbl_1_data_136300[1];
extern void *lbl_1_data_136304 ;
extern void *lbl_1_data_136308[14];
extern void *lbl_1_data_136340 ;
extern void *lbl_1_data_136348[4];
extern void *lbl_1_data_136358[2];
extern void *lbl_1_data_136360[2];
extern void *lbl_1_data_136368 ;
extern void *lbl_1_data_13636C ;
extern void *lbl_1_data_136370 ;
extern void *lbl_1_data_136378[2];
extern void *lbl_1_data_136380[2];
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

extern "C" VObj445428 * LifeProfileSheetHolder_Access(void *arg0);

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

extern "C" VObj445428 * LifeProfileFrameHolder_Access(void *arg0);

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern void *LifeGoalsMenu_Create(void *);

extern void *lbl_1_data_136560[];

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


__declspec(section ".rodata") static s32 lbl_1_rodata_2A920[4] = { 4285, 4279, 4178, 0 };
/* Asks for the files of the screen with the goals of each year. */
void LifeGoalsMenu_RequestFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), lbl_1_rodata_2A920, 1);
    Screen_SetState(arg0, 2);
}

/* Builds the screen with the goals of each year when its files are in. */
void LifeGoalsMenu_BuildStep(u8 *arg0) {
    extern void LifeCareerSheetMenu_BuildStep(void *);
    extern s32 Scene_GetCurrent(void *);
    extern void *Life_GetRetirementData(void);
    extern u8 LifeRetirement_GetYearIndex(void *);
    extern s32 Season_GetYearIndex(void);
    extern s16 Life_GetGoalCount(void);
    extern void LifeGoalsMenu_Build(void *);
    LifeCareerSheetMenu_BuildStep(arg0);
    if (Scene_GetCurrent(Scene_GetManager()) == 0x18B) {
        *(s32 *)(arg0 + 0x2F90) = LifeRetirement_GetYearIndex(Life_GetRetirementData()) + 1;
    } else {
        *(s32 *)(arg0 + 0x2F90) = Season_GetYearIndex() + 1;
    }
    *(s16 *)(arg0 + 0x2FB0) = Life_GetGoalCount();
    LifeGoalsMenu_Build(arg0);
    Screen_SetState(arg0, 5);
}

#pragma cplusplus on
extern "C" void *lbl_1_data_1364B0[];
extern "C" void *lbl_1_data_136518[];
extern "C" const f32 lbl_1_rodata_2A930;
extern "C" void LifeGoalsMenu_SlideYear(void *, s32, s32);
extern "C" void LifeGoalsMenu_ShowText(void *, s32);
/* Handles the screen of goals: change year and move along the list. */
extern "C" void LifeGoalsMenu_Update(u8 *self) {
    if (self[0x334C] != 0) {
        s32 index = PageArrows_GetIndex(*(s32 *)(self + 0x2BC4));
        LifeGoalsMenu_SlideYear(self, PageArrows_GetPreviousIndex(*(s32 *)(self + 0x2BC4)), index);
    } else {
        LifeCareerSheetMenu_Update();
        if (Input_IsNextTabPressed(0) != 0) {
            if ((*(Obj43B55C **)(self + 0x2BC4))->vf48() != 0) {
                Picture_Load(*(void **)(self + 0x2BC0), (void *)0x10BD, lbl_1_data_1364B0[PageArrows_GetIndex(*(s32 *)(self + 0x2BC4))]);
                Pane_SetPos(*(void **)(self + 0x2BC0), self + 0x2FA0);
                *(s32 *)(self + 0x2BB8) = 0;
                self[0x334C] = 1;
                *(s32 *)(self + 0x3350) = 0;
            }
        } else if (Input_IsPreviousTabPressed(0) != 0) {
            if ((*(Obj43B55C **)(self + 0x2BC4))->vf44() != 0) {
                Picture_Load(*(void **)(self + 0x2BC0), (void *)0x10BD, lbl_1_data_1364B0[PageArrows_GetIndex(*(s32 *)(self + 0x2BC4))]);
                Pane_SetPos(*(void **)(self + 0x2BC0), self + 0x2FA0);
                *(s32 *)(self + 0x2BB8) = 1;
                self[0x334C] = 1;
                *(s32 *)(self + 0x3350) = 0;
            }
        }
        LifeGoalsMenu_ShowText(self, PageArrows_GetIndex(*(s32 *)(self + 0x2BC4)));
    }
}

/* Slides out the goals of a year and brings in those of the next. */
extern "C" void LifeGoalsMenu_SlideYear(void *arg0, s32 from, s32 to) {
    typedef struct {
        u8 pad0[0x2BB8]; s32 forward; u8 pad2BBC[0x14]; V43A200 *lists[20]; void *items[200]; VObj445428 *icons[20];
        u8 pad2F90[0x22]; u16 counts[20]; u8 pad2FDA[0x372]; u8 sliding; u8 pad334D[3]; s32 frame; s32 homeX;
    } Menu;
    Menu *menu = (Menu *)arg0;
    s32 fromX;
    s32 toX;
    s32 width = SeasonLayout_GetMarkerWidthByPair(0x10BD, lbl_1_data_136518);

    menu->lists[from]->v2C(1);
    if (menu->counts[from] != 0) {
        menu->lists[from]->v30(0);
        menu->icons[from]->v10(0);
    }
    menu->lists[to]->v2C(1);
    if (menu->counts[to] != 0) {
        menu->lists[to]->v30(0);
        menu->icons[to]->v10(0);
    }
    if (menu->forward == 1) {
        fromX = (s32)((f32)menu->homeX + (f32)width * (f32)menu->frame / 10.0f);
        toX = fromX - width;
    } else {
        fromX = (s32)((f32)menu->homeX - (f32)width * (f32)menu->frame / 10.0f);
        toX = fromX + width;
    }
    Pane_SetX(ScrollListBase_GetLayerNode(menu->lists[from], 3), (f32)fromX);
    Pane_SetX(ScrollListBase_GetLayerNode(menu->lists[to], 3), (f32)toX);
    menu->frame++;
    if (menu->frame == 10) {
        menu->lists[from]->v2C(0);
        menu->lists[to]->v2C(1);
        Pane_SetX(ScrollListBase_GetLayerNode(menu->lists[to], 3), (f32)menu->homeX);
        if (menu->counts[to] != 0) {
            menu->lists[to]->v30(1);
            menu->icons[to]->v10(1);
        }
        menu->sliding = 0;
    }
}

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
#pragma cplusplus on
s32 basePos43A200 = 0x40000078;
s32 windowTex43A200 = 0x400005D4;
static s32 nameTex43A200[20] = { 0x40000658, 0x400006A0, 0x400006E8, 0x40000730, 0x40000778, 0x400007C0, 0x40000808, 0x40000850, 0x40000898, 0x400008E0, 0x40000928, 0x40000970, 0x400009B8, 0x40000A00, 0x40000A48, 0x40000A90, 0x40000AD8, 0x40000B20, 0x40000B68, 0x40000BB0 };
s32 lbl_1_data_136500[2] = {0x40000050, 0x00000000};
s32 lbl_1_data_136508[2] = {0x40000064, 0x40000068};
s32 lbl_1_data_136510[2] = {0x4000006C, 0x40000070};
static s32 d70_43A200[2] = {0x40000054, 0x40000058};
s32 lbl_1_data_136520[2] = {0x4000005C, 0x40000060};
s32 lbl_1_data_136528[2] = {0x40000084, 0x40000088};
s32 lbl_1_data_136530[2] = {0x4000007C, 0x40000080};
s32 lbl_1_data_136538 = 0x400459E8;
s32 lbl_1_data_13653C = 0x400458E4;
s32 lbl_1_data_136540[4] = {0x40045C2C, 0x40045C74, 0x40045CBC, 0x00000000};
s32 lbl_1_data_136550[2] = {0x40045AEC, 0x40045BF0};
s32 lbl_1_data_136558 = 0x40000090;
s32 lbl_1_data_13655C = 0x40045380;
/* Builds the screen of goals: a page for each year and a line for each goal with its result. */
extern "C" void LifeGoalsMenu_Build(u8 *arg0) {
    u8 base[16] __attribute__((aligned(16)));
    s32 size[4] __attribute__((aligned(16)));
    f32 rect[4] __attribute__((aligned(16)));
    f32 c0[4] __attribute__((aligned(16)));
    f32 b0[4] __attribute__((aligned(16)));
    u8 a0[16] __attribute__((aligned(16)));
    u8 v90[16] __attribute__((aligned(16)));
    u8 v80[16] __attribute__((aligned(16)));
    u8 v70[16] __attribute__((aligned(16)));
    V16S_43A200 tmp;
    V16S_43A200 pos;
    u8 v40[16] __attribute__((aligned(16)));
    u8 v30[16] __attribute__((aligned(16)));
    u8 v20[16] __attribute__((aligned(16)));
    V16S_43A200 v10;
    s32 *pr;
    u16 kind;
    s32 add;
    s32 tex;
    s32 i;
    void *p;
    V43F95C *sel;
    V43A200 *obj;
    VObj445428 *o;
    const u32 *info;
    s32 idx;

    SeasonLayout_GetPicturePosition(base, 0x1052, basePos43A200);
    p = Window_New(Screen_GetLayer(arg0, 0xC));
    *(void **)(arg0 + 0x2BBC) = p;
    Pane_SetRoot(p, 0);
    Window_SetImmediateDraw(*(void **)(arg0 + 0x2BBC), 0);
    Window_AddText(*(void **)(arg0 + 0x2BBC), 0x10BD, windowTex43A200, 0, 0);
    Window_FlushBatch(*(void **)(arg0 + 0x2BBC));
    Pane_SetPos(*(void **)(arg0 + 0x2BBC), base);

    sel = SeasonHelpArrows_New(Screen_GetLayer(arg0, 0xC));
    *(V43F95C **)(arg0 + 0x2BC4) = sel;
    sel->vf3c(*(u32 *)(arg0 + 0x2F90));
    PageArrows_MoveIconsToLayout(*(void **)(arg0 + 0x2BC4), 0x10BD, &lbl_1_data_136508[0]);
    SeasonHelpArrows_SetButtonPositions(*(void **)(arg0 + 0x2BC4), 0x10BD, &lbl_1_data_136510[0]);
    SeasonHelpArrows_SetButtonPair(*(void **)(arg0 + 0x2BC4), 0);
    Pane_SetPos(*(void **)(arg0 + 0x2BC4), base);

    SeasonLayout_GetPicturePosition(v90, 0x10BD, lbl_1_data_136500[0]);
    Vec_Add(a0, v90, base);
    Math_CopyVec4_F118(arg0 + 0x2FA0, a0);
    p = Picture_AddFromFile(Screen_GetLayer(arg0, 0xC), 0x10BD, nameTex43A200[0], 0);
    *(void **)(arg0 + 0x2BC0) = p;
    Pane_SetRoot(p, 0);
    Pane_SetPos(*(void **)(arg0 + 0x2BC0), arg0 + 0x2FA0);

    SeasonLayout_GetIntegerBoundsByPair(size, 0x10BD, &d70_43A200[0]);
    obj = Screen_CreatePanel(Screen_GetLayer(arg0, 0xB), 0);
    *(V43A200 **)(arg0 + 0x2BC8) = obj;
    Pane_SetRoot(obj, 0);
    (*(V43A200 **)(arg0 + 0x2BC8))->v3C(Rect_GetWidth(size), Rect_GetHeight(size));
    Pane_SetPosXY(*(void **)(arg0 + 0x2BC8), size[0], size[1]);
    Pane_AddPos(*(void **)(arg0 + 0x2BC8), base);

    p = LifeTextFrame_New(Screen_GetLayer(arg0, 4), 0, 0x100, 0x40);
    *(void **)(arg0 + 0x2BCC) = p;
    Pane_SetRoot(p, 0);
    LifeTextFrame_SetLineCount(*(void **)(arg0 + 0x2BCC), 2);
    SeasonLayout_GetPicturePosition(v80, 0x10BD, lbl_1_data_136558);
    Pane_SetPos(*(void **)(arg0 + 0x2BCC), v80);
    Pane_AddPos(*(void **)(arg0 + 0x2BCC), base);

    for (i = 0; i < *(u32 *)(arg0 + 0x2F90); i++) {
        ((V43A200 **)(arg0 + 0x2BD0))[i] = ScrollList_New(arg0, Screen_GetLayer(arg0, 0xB), 0);
        SeasonLayout_GetPicturePosition(v70, 0x10BD, lbl_1_data_136520[0]);
        Pane_SetPos(ScrollListBase_GetLayerNode(((V43A200 **)(arg0 + 0x2BD0))[i], 3), v70);
        Pane_AddPos(ScrollListBase_GetLayerNode(((V43A200 **)(arg0 + 0x2BD0))[i], 3), base);
        ((u16 *)(arg0 + 0x2FB2))[i] = 0;
        ((s32 *)(arg0 + 0x2FDC))[i] = 0;
        o = (VObj445428 *)CursorFrame_New(ScrollListBase_GetRootNode(((V43A200 **)(arg0 + 0x2BD0))[i]), 0);
        ((VObj445428 **)(arg0 + 0x2F40))[i] = o;
        Pane_SetRoot(o, 0);
        ((VObj445428 **)(arg0 + 0x2F40))[i]->v10(0);
        SeasonLayout_GetPictureSpanByPair(&pos, 0x10BD, &lbl_1_data_136528[0]);
        tmp = pos;
        CursorFrame_SetSizeVector(((VObj445428 **)(arg0 + 0x2F40))[i], &tmp);
    }

    add = SeasonLayout_GetMarkerHeightByPair(0x10BD, &lbl_1_data_136520[0]);
    for (i = 0; i < *(u16 *)(arg0 + 0x2FB0); i++) {
        info = Life_GetGoalEntry(i);
        ((u32 **)(arg0 + 0x302C))[i] = (u32 *)info;
        kind = ((const u16 *)info)[3];
        idx = (info[0] >> 24) - 0x6C;
        p = Window_New(ScrollListBase_GetLayerNode(((V43A200 **)(arg0 + 0x2BD0))[idx], 3));
        ((void **)(arg0 + 0x2C20))[i] = p;
        Pane_SetRoot(p, 0);
        Window_SetImmediateDraw(((void **)(arg0 + 0x2C20))[i], 0);
        Window_AddText(((void **)(arg0 + 0x2C20))[i], 0x10BD, lbl_1_data_136538, 0, 0);
        switch (kind) {
        case 0:
            tex = 0;
            break;
        case 1:
            tex = lbl_1_data_136550[0];
            Window_AddText(((void **)(arg0 + 0x2C20))[i], 0x10BD, tex, 0, 0);
            break;
        case 2:
            tex = lbl_1_data_136550[1];
            Window_AddText(((void **)(arg0 + 0x2C20))[i], 0x10BD, tex, 0, 0);
            break;
        case 3:
            tex = lbl_1_data_136550[0];
            Window_AddText(((void **)(arg0 + 0x2C20))[i], 0x10BD, tex, 0, 0);
            tex = lbl_1_data_13653C;
            Window_AddText(((void **)(arg0 + 0x2C20))[i], 0x10BD, tex, 0, 0);
            break;
        }
        Window_AddPicture(((void **)(arg0 + 0x2C20))[i], 0x10BD, lbl_1_data_136540[kind - 1], 0, 0);
        Window_FlushBatch(((void **)(arg0 + 0x2C20))[i]);
        Pane_SetY(((void **)(arg0 + 0x2C20))[i], ((s32 *)(arg0 + 0x2FDC))[idx]);
        ((void **)(arg0 + 0x3358))[i] = LifeGoalLine_Create(((void **)(arg0 + 0x2C20))[i], ((u32 **)(arg0 + 0x302C))[i]);
        SeasonLayout_GetPicturePosition(v40, 0x10BD, lbl_1_data_13655C);
        LifeGoalLine_SetPos(((void **)(arg0 + 0x3358))[i], v40);
        ((s32 *)(arg0 + 0x2FDC))[idx] += add;
        ScrollListBase_AddRowNode(((V43A200 **)(arg0 + 0x2BD0))[idx], ((void **)(arg0 + 0x2C20))[i], 0);
        ((u16 *)(arg0 + 0x2FB2))[idx]++;
    }

    Math_ClearRect(rect);
    SeasonLayout_GetPicturePosition(v30, 0x10BD, lbl_1_data_136520[0]);
    Vec_Add(c0, v30, base);
    pr = &lbl_1_data_136530[0];
    SeasonLayout_GetPicturePosition(v20, 0x10BD, pr[1]);
    Vec_Add(b0, v20, base);
    rect[0] = c0[0];
    rect[1] = c0[1];
    rect[2] = b0[0];
    rect[3] = b0[1];
    for (i = 0; i < *(u32 *)(arg0 + 0x2F90); i++) {
        if (((u16 *)(arg0 + 0x2FB2))[i] != 0) {
            SeasonLayout_GetPictureSpanByPair(&v10, 0x10BD, &lbl_1_data_136520[0]);
            ScrollList_Init(((V43A200 **)(arg0 + 0x2BD0))[i], ((VObj445428 **)(arg0 + 0x2F40))[i], &v10, c0, 6, ((u16 *)(arg0 + 0x2FB2))[i], -1);
            ScrollListBase_AddScrollBarByIds(((V43A200 **)(arg0 + 0x2BD0))[i], 0x10BD, &lbl_1_data_136530[0], 1);
            Pane_AddPos(ScrollListBase_GetLayerNode(((V43A200 **)(arg0 + 0x2BD0))[i], 6), base);
            ScrollListBase_SetClipRect(((V43A200 **)(arg0 + 0x2BD0))[i], rect, 1);
            ((V43A200 **)(arg0 + 0x2BD0))[i]->v2C(0);
            ((V43A200 **)(arg0 + 0x2BD0))[i]->v30(0);
        }
    }
    if (((u16 *)(arg0 + 0x2FB2))[PageArrows_GetIndex(*(s32 *)(arg0 + 0x2BC4))] != 0) {
        ((V43A200 **)(arg0 + 0x2BD0))[PageArrows_GetIndex(*(s32 *)(arg0 + 0x2BC4))]->v2C(1);
        ((V43A200 **)(arg0 + 0x2BD0))[PageArrows_GetIndex(*(s32 *)(arg0 + 0x2BC4))]->v30(1);
    }
    *(s32 *)(arg0 + 0x3354) = Pane_GetX(ScrollListBase_GetLayerNode(((V43A200 **)(arg0 + 0x2BD0))[PageArrows_GetIndex(*(s32 *)(arg0 + 0x2BC4))], 3));
}

/* Writes the text of the goal under the cursor. */
extern "C" void LifeGoalsMenu_ShowText(void *arg0, s32 arg1) {
    typedef struct {
        u8 pad0[0x2BCC]; void *label; void *lists[20]; void *cursors[200]; void *icons[20];
        u8 pad2F90[0x22]; u16 counts[20]; u8 pad2FDA[0x37E]; void *items[200];
    } Menu;
    s32 i;
    s32 index;
    if (((Menu *)arg0)->counts[arg1] != 0) {
        index = ScrollListBase_GetIndex(((Menu *)arg0)->lists[arg1]);
        for (i = 0; i < arg1; i++) {
            index += ((Menu *)arg0)->counts[i];
        }
        LifeTextFrame_SetLine(((Menu *)arg0)->label, LifeGoalLine_GetText(((Menu *)arg0)->items[index]), 0);
    }
}

extern void *lbl_1_data_136728[];
#pragma cplusplus off
typedef struct { s32 a, b, c; } Words3;
extern void *lbl_1_data_1366E0[];
/* Starts the screen where the day goes by. */
void *LifeDayChangeScreen_Create(u8 *arg0) {
    SeasonScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_136728);
    *(Words3 *)(arg0 + 0x2B98) = (*(Words3 *)lbl_1_data_1366E0);
    *(s32 *)(arg0 + 0x2BA4) = 0;
    *(s32 *)(arg0 + 0x2BA8) = 0;
    return arg0;
}

extern void SeasonScreen_Destroy(void*, int);
/* Deletes the screen where the day goes by. */
void* LifeDayChangeScreen_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { SeasonScreen_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

void *Task_Start(void *, void *, int);
void *Memory_New(u32);
#pragma dont_inline on
/* Creates the screen where the day goes by. */
void *LifeDayChangeScreen_New(void *arg0) {
    void *p = Memory_New(0x2BB0);
    if (p != 0) {
        p = LifeDayChangeScreen_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}
#pragma dont_inline reset

extern void fn_1_E4D1C(void *);
/* Frees everything the screen where the day goes by built. */
void LifeDayChangeScreen_Release(void *arg0) {
    fn_1_E4D1C(arg0);
}

void fn_1_230268(void *);
extern const s32 lbl_1_rodata_2A940[];
/* Asks for the files of the screen where the day goes by. */
void LifeDayChangeScreen_RequestFiles(void *arg0) {
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_2A940), 1);
}

extern void *lbl_1_data_1366EC[];
extern void *lbl_1_data_1366F8[];
extern void *lbl_1_data_136704[];
extern void *lbl_1_data_136710[];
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
/* Builds the screen where the day goes by when its files are in. */
void LifeDayChangeScreen_BuildStep(u8 *arg0) {
    s32 buf[4];
    SeasonScreen_Build(arg0);
    Life_PlanToday(buf);
    if (LifeSeason_GetDayPart() == 0 && LifePlan_IsSplit(buf) != 0) {
        *(void **)(arg0 + 0x2BA8) = LifeNightfall_New(arg0);
        *(Words3 *)(arg0 + 0x2B98) = (*(Words3 *)lbl_1_data_1366EC);
    } else {
        *(void **)(arg0 + 0x2BA4) = LifeDayAdvance_New(arg0);
        *(Words3 *)(arg0 + 0x2B98) = (*(Words3 *)lbl_1_data_1366F8);
    }
}

#pragma cplusplus on
/* Waits for the day or the night to go by and opens the next noted scene, or the home menu. */
extern "C" void LifeDayChangeScreen_Update(Obj43AD20 *arg0) {
    Screen_Update(arg0);
    if ((arg0->*(arg0->pmf))() == 0) {
        if (LifeSceneQueue_HasNext(LifeSceneQueue_Get()) != 0) {
            s32 v = Life_PopNextScene(LifeSceneQueue_Get());
            Scene_RequestChange(Scene_GetManager(), v);
        } else {
            Scene_RequestChange(Scene_GetManager(), 0x14F);
        }
        *(Words3 *)((u8 *)arg0 + 0x2B98) = (*(Words3 *)lbl_1_data_136704);
    }
}
#pragma cplusplus reset

#pragma cplusplus on
class VObj43AE18 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(s32, s32);
};
#pragma cplusplus reset
extern void *lbl_1_data_13671C[];

s32 fn_1_43ADC0(void) { return 0; }

/* Starts the change from day to night, when there is still something to do that day. */
s32 LifeDayChangeScreen_StartNight(u8 *arg0) {
    LifeNightfall_Start(*(void **)(arg0 + 0x2BA8));
    *(Words3 *)(arg0 + 0x2B98) = (*(Words3 *)lbl_1_data_136710);
    return 1;
}

#pragma cplusplus on
/* Starts the step to the next day. */
extern "C" s32 LifeDayChangeScreen_StartNextDay(u8 *arg0) {
    (*(VObj43AE18 **)(arg0 + 0x2BA4))->v1C(1, 0);
    *(Words3 *)(arg0 + 0x2B98) = (*(Words3 *)lbl_1_data_13671C);
    return 1;
}
#pragma cplusplus reset

/* Tells whether the change to night is still going on. */
void *LifeDayChangeScreen_IsNightBusy(void *arg0) { return LifeNightfall_IsBusy(*(void **)((u8 *)arg0 + 0x2BA8)); }

void *DayAdvance_IsActive(void *);
void *LifeNightfall_IsBusy(void *);
void LifeTalkScreen_BuildStep(void *);
void LifeStatus_GetKept(void *);
void *LifePlayerBoxHolder_Get(void *);
void LifePlayerBox_SetValues(void *, void *);
/* Tells whether the step to the next day is still going on. */
void *LifeDayChangeScreen_IsDayBusy(void *arg0) { return DayAdvance_IsActive(*(void **)((u8 *)arg0 + 0x2BA4)); }

extern void *lbl_1_data_136818[];
extern void LifeTalkScreen_Create(void*);
/* Starts the talks that come after the day goes by. */
Unk8003E330* LifeNightTalkScreen_Create(Unk8003E330* arg0) { LifeTalkScreen_Create(arg0); arg0->unk0 = ((u8 *)lbl_1_data_136818); return arg0; }

extern void LifeTalkScreen_Destroy(void*, int);
/* Deletes the talks that come after the day goes by. */
void* LifeNightTalkScreen_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { LifeTalkScreen_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

#pragma dont_inline on
/* Creates the talks that come after the day goes by. */
void *LifeNightTalkScreen_New(void *arg0) {
    void *p = Memory_New(0x2E20);
    if (p != 0) {
        p = LifeNightTalkScreen_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}
#pragma dont_inline reset
void TalkScreen_Init(void *);
void LifeNews_TellOwnPrizes(void *);
/* Prepares the first data of the talks that come after the day goes by. */
void LifeNightTalkScreen_Init(void *arg0) {
    LifeNews_TellOwnPrizes(arg0);
    TalkScreen_Init(arg0);
}

void LifeTalkScreen_Release(void *);
void fn_1_4C7988(void *);
/* Frees everything the talks that come after the day goes by built. */
void LifeNightTalkScreen_Release(void *arg0) {
    fn_1_4C7988(arg0);
    LifeTalkScreen_Release(arg0);
}

/* Asks for the files of the talks that come after the day goes by. */
void LifeNightTalkScreen_RequestFiles(void) {
    extern const s32 lbl_1_rodata_2A948[];
    void LifeTalkScreen_RequestFiles(void);
    void fn_1_DA864(void *, void *);
    LifeTalkScreen_RequestFiles();
    fn_1_DA864(Scene_GetManager(), ((u8 *)lbl_1_rodata_2A948));
}

/* Builds the talks that come after the day goes by when its files are in. */
void LifeNightTalkScreen_BuildStep(void *arg0) {
    u8 buf[0x30];
    LifeTalkScreen_BuildStep(arg0);
    LifeStatus_GetKept(buf);
    LifePlayerBox_SetValues(LifePlayerBoxHolder_Get((u8 *)arg0 + 0x2BC8), buf);
}

/* Gives the player's data kept before the day went by. */
void LifeStatus_GetKept(void *arg0) {
    *(Blob30 *)arg0 = *(Blob30 *)lbl_1_bss_1D550;
}

/* Handles the talks that come after the day goes by. */
void LifeNightTalkScreen_Update(void) {
    LifeTalkScreen_Update();
}

void LifeStatus_HoldTeam(void);
/* Makes these talks show the team he had before the day went by. */
void LifeNightTalkScreen_HoldTeam(void) { LifeStatus_HoldTeam(); }
/* Makes the talks use the kept team and not the present one. */
void LifeStatus_HoldTeam(void) {
    lbl_1_bss_1D580[0] = 1;
}

/* Dresses the player of these talks with the team he had before. */
void LifeNightTalkScreen_DressPlayer(void *arg0, void *arg1, s32 arg2) {
    extern void LifeStatus_ApplyKeptTeam(void *, s32);
    LifeStatus_ApplyKeptTeam(arg1, arg2);
}

extern void *lbl_1_data_1369C8[];
/* Starts the talks that open with a coloured screen. */
Unk8003E330* LifeFadedTalkScreen_Create(Unk8003E330* arg0) { LifeTalkScreen_Create(arg0); arg0->unk0 = ((u8 *)lbl_1_data_1369C8); return arg0; }

extern void LifeTalkScreen_Destroy(void*, int);
/* Deletes the talks that open with a coloured screen. */
void* LifeFadedTalkScreen_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { LifeTalkScreen_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

#pragma dont_inline on
/* Creates the talks that open with a coloured screen. */
void *LifeFadedTalkScreen_New(void *arg0) {
    void *p = Memory_New(0x2E20);
    if (p != 0) {
        p = LifeFadedTalkScreen_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}

/* Frees everything the talks that open with a coloured screen built. */
void LifeFadedTalkScreen_Release(void *arg0) {
    LifeTalkScreen_Release(arg0);
}

/* Prepares the first data of the talks that open with a coloured screen. */
void LifeFadedTalkScreen_Init(void *arg0) {
    TalkScreen_Init(arg0);
}

#pragma dont_inline reset

/* Asks for the files of the talks that open with a coloured screen. */
void LifeFadedTalkScreen_RequestFiles(void) {
    extern const s32 lbl_1_rodata_2A950[];
    void LifeTalkScreen_RequestFiles(void);
    void fn_1_DA864(void *, void *);
    LifeTalkScreen_RequestFiles();
    fn_1_DA864(Scene_GetManager(), ((u8 *)lbl_1_rodata_2A950));
}
extern void LifeFadedTalkScreen_BuildStep(void *arg0);
extern void LifeFadedTalkScreen_Update(void);
extern void LifeGoalsMenu_Destroy(void);
extern void LifeGoalsMenu_EndEnter(void);
extern void LifeGoalsMenu_OnLeave(void);
extern void LifeGoalsMenu_Release(void);
extern void LifeTalkScreen_AddMessage(void);
extern void LifeTalkScreen_GetPlaceFile(void);
extern void LifeTalkScreen_GoToNextScene(void);
extern void LifeTalkScreen_OnLeave(void);
extern void LifeTalkScreen_RunFrame(void);
extern void LifeTalkScreen_SetPlace(void);
extern void LifeTalkScreen_SetSpeaker(void);
extern void LifeTalkScreen_ShowSpeaker(void);
extern void LifeTalkScreen_StartBuild(void);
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
extern void LifeTalkScreen_CreateCalls(void);
extern void LifeTalkScreen_CreateInserts(void);
extern void fn_1_41AF28(void);
extern void fn_1_41B4B8(void);
extern void fn_1_41C318(void);
extern void fn_1_41C348(void);
extern void fn_1_41C888(void);
extern void fn_1_41D028(void);
extern void fn_1_41D02C(void);
extern void fn_1_41D030(void);
extern void fn_1_41D034(void);
extern void fn_1_41D03C(void);
extern void fn_1_41D044(void);
extern void fn_1_41D048(void);
extern void fn_1_41D04C(void);
extern void fn_1_41D050(void);
extern void fn_1_41D054(void);
extern void fn_1_41D058(void);
extern void fn_1_41D05C(void);
extern void fn_1_41D060(void);
extern void fn_1_41D064(void);
extern void fn_1_41D068(void);
extern void fn_1_41D06C(void);
extern void SeasonScreen_UpdateSceneAudio(void);
extern void SeasonScreen_GetSceneHelpMode(void);
extern void TalkScreen_StartEnter(void);
extern void TalkScreen_StepNone(void);
extern void TalkScreen_StepShowMessage(void);
extern void TalkScreen_StepWaitMessage(void);
extern void TalkScreen_StepNextMessage(void);
extern void TalkScreen_StepRepeat(void);
extern void TalkScreen_IsShowingMessage(void);
extern void TalkScreen_FadeIn(void);
extern void TalkScreen_FadeOut(void);
extern void TalkScreen_StartCall(void);
extern void TalkScreen_EndCall(void);
extern void TalkScreen_IsCallDone(void);
extern void TalkScreen_PushInsert(void);
extern void TalkScreen_CloseInsert(void);
extern void TalkScreen_TurnInsertPage(void);
extern void TalkScreen_IsInsertIdle(void);
extern void TalkScreen_NeedsInsertAccept(void);
extern void TalkScreen_HasMoreInsertPages(void);
extern void TalkScreen_RemoveInsertNow(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void UpdateTask_TryCast(void);
const s32 lbl_1_rodata_2A940[2] = { 0, 0 };
const s32 lbl_1_rodata_2A948[2] = { 0, 0 };
const s32 lbl_1_rodata_2A950[1] = { 0 };


/* Builds the talks that open with a coloured screen when its files are in. */
void LifeFadedTalkScreen_BuildStep(void *arg0) {
    extern f32 lbl_1_rodata_2A954;
    extern f32 lbl_1_rodata_2A958;
    extern s32 fn_1_85C1C(s32);
    extern s32 Fade_SetColorVector(void *);
    extern void *Math_SetFourFloats(void *, f32, f32, f32, f32);
    f32 v[4] __attribute__((aligned(16)));
    LifeTalkScreen_BuildStep(arg0);
    fn_1_85C1C(*(s32 *)((u8 *)arg0 + 0x2B98));
    Fade_SetColorVector(Math_SetFourFloats(v, 0.0f, 0.0f, 0.0f, 1.0f));
}

/* Handles the talks that open with a coloured screen. */
void LifeFadedTalkScreen_Update(void) {
    LifeTalkScreen_Update();
}

/* Creates the screen where a created player is chosen to start MLB Life with him. */
void *LifeCreatedPlayerMenu_New(void *arg0) {
    void *p = Memory_NewInHeap(0x2e40, 1);
    if (p != 0) {
        p = LifeCreatedPlayerMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

void *lbl_1_data_136560[96] = {
    0, 0, (void *)LifeGoalsMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)LifeGoalsMenu_Release, (void *)SeasonScreen_Init, (void *)SeasonScreen_AreFilesReady,
    (void *)LifeGoalsMenu_RequestFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild,
    (void *)LifeGoalsMenu_BuildStep, (void *)Screen_UpdateEnter, (void *)LifeGoalsMenu_Update,
    (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet,
    (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348,
    (void *)fn_1_14344, (void *)LifeGoalsMenu_EndEnter, (void *)Screen_StartSlideIn, (void *)fn_1_14340,
    (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)LifeGoalsMenu_OnLeave, (void *)fn_1_14338,
    (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver,
    (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320,
    (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground,
    (void *)MenuScreen_BuildParts, (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp,
    (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
void *lbl_1_data_1366E0[3] = { 0, (void *)0xffffffff, (void *)fn_1_43ADC0 };
void *lbl_1_data_1366EC[3] = { 0, (void *)0xffffffff, (void *)LifeDayChangeScreen_StartNight };
void *lbl_1_data_1366F8[3] = { 0, (void *)0xffffffff, (void *)LifeDayChangeScreen_StartNextDay };
void *lbl_1_data_136704[3] = { 0, (void *)0xffffffff, (void *)fn_1_43ADC0 };
void *lbl_1_data_136710[3] = { 0, (void *)0xffffffff, (void *)LifeDayChangeScreen_IsNightBusy };
void *lbl_1_data_13671C[3] = { 0, (void *)0xffffffff, (void *)LifeDayChangeScreen_IsDayBusy };
void *lbl_1_data_136728[60] = {
    0, 0, (void *)LifeDayChangeScreen_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)LifeDayChangeScreen_Release, (void *)SeasonScreen_Init,
    (void *)SeasonScreen_AreFilesReady, (void *)LifeDayChangeScreen_RequestFiles, (void *)Screen_WaitFiles,
    (void *)Screen_StartBuild, (void *)LifeDayChangeScreen_BuildStep, (void *)Screen_UpdateEnter,
    (void *)LifeDayChangeScreen_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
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
void *lbl_1_data_136818[108] = {
    0, 0, (void *)LifeNightTalkScreen_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)LifeTalkScreen_RunFrame, (void *)LifeNightTalkScreen_Release, (void *)LifeNightTalkScreen_Init,
    (void *)SeasonScreen_AreFilesReady, (void *)LifeNightTalkScreen_RequestFiles, (void *)Screen_WaitFiles,
    (void *)LifeTalkScreen_StartBuild, (void *)LifeNightTalkScreen_BuildStep, (void *)Screen_UpdateEnter,
    (void *)LifeNightTalkScreen_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)TalkScreen_StartEnter,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)LifeTalkScreen_OnLeave, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut,
    (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack,
    (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C,
    (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)SeasonScreen_UpdateSceneAudio,
    (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp, (void *)SeasonScreen_HasSceneHelpMode,
    (void *)SeasonScreen_GetSceneHelpMode, (void *)LifeTalkScreen_ShowSpeaker, (void *)fn_1_41D068, (void *)LifeTalkScreen_SetSpeaker,
    (void *)fn_1_41C348, (void *)fn_1_41D064, (void *)fn_1_41D060, (void *)fn_1_41D05C,
    (void *)LifeTalkScreen_SetPlace, (void *)fn_1_41D058, (void *)fn_1_41D054, (void *)fn_1_41D050,
    (void *)fn_1_41D04C, (void *)TalkScreen_FadeIn, (void *)TalkScreen_FadeOut, (void *)TalkScreen_StartCall, (void *)TalkScreen_PushInsert,
    (void *)TalkScreen_CloseInsert, (void *)TalkScreen_TurnInsertPage, (void *)fn_1_41D048, (void *)fn_1_41D044, (void *)fn_1_41D03C,
    (void *)fn_1_41D034, (void *)TalkScreen_RemoveInsertNow, (void *)TalkScreen_IsInsertIdle, (void *)TalkScreen_HasMoreInsertPages, (void *)TalkScreen_NeedsInsertAccept,
    (void *)TalkScreen_EndCall, (void *)TalkScreen_IsCallDone, (void *)fn_1_41D030, (void *)TalkScreen_IsShowingMessage, (void *)fn_1_41D02C,
    (void *)fn_1_41D028, (void *)LifeTalkScreen_GetPlaceFile, (void *)LifeTalkScreen_CreateCalls, (void *)LifeTalkScreen_CreateInserts,
    (void *)LifeTalkScreen_AddMessage, (void *)fn_1_41AF28, (void *)fn_1_41D06C, (void *)TalkScreen_StepNone,
    (void *)TalkScreen_StepShowMessage, (void *)TalkScreen_StepWaitMessage, (void *)TalkScreen_StepNextMessage, (void *)TalkScreen_StepRepeat, (void *)fn_1_41B4B8,
    (void *)LifeTalkScreen_GoToNextScene, (void *)LifeNightTalkScreen_DressPlayer,
    (void *)LifeNightTalkScreen_HoldTeam, 0
};
void *lbl_1_data_1369C8[108] = {
    0, 0, (void *)LifeFadedTalkScreen_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)LifeTalkScreen_RunFrame, (void *)LifeFadedTalkScreen_Release, (void *)LifeFadedTalkScreen_Init,
    (void *)SeasonScreen_AreFilesReady, (void *)LifeFadedTalkScreen_RequestFiles, (void *)Screen_WaitFiles,
    (void *)LifeTalkScreen_StartBuild, (void *)LifeFadedTalkScreen_BuildStep, (void *)Screen_UpdateEnter,
    (void *)LifeFadedTalkScreen_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)TalkScreen_StartEnter,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)LifeTalkScreen_OnLeave, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut,
    (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack,
    (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C,
    (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)SeasonScreen_UpdateSceneAudio,
    (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp, (void *)SeasonScreen_HasSceneHelpMode,
    (void *)SeasonScreen_GetSceneHelpMode, (void *)LifeTalkScreen_ShowSpeaker, (void *)fn_1_41D068, (void *)LifeTalkScreen_SetSpeaker,
    (void *)fn_1_41C348, (void *)fn_1_41D064, (void *)fn_1_41D060, (void *)fn_1_41D05C,
    (void *)LifeTalkScreen_SetPlace, (void *)fn_1_41D058, (void *)fn_1_41D054, (void *)fn_1_41D050,
    (void *)fn_1_41D04C, (void *)TalkScreen_FadeIn, (void *)TalkScreen_FadeOut, (void *)TalkScreen_StartCall, (void *)TalkScreen_PushInsert,
    (void *)TalkScreen_CloseInsert, (void *)TalkScreen_TurnInsertPage, (void *)fn_1_41D048, (void *)fn_1_41D044, (void *)fn_1_41D03C,
    (void *)fn_1_41D034, (void *)TalkScreen_RemoveInsertNow, (void *)TalkScreen_IsInsertIdle, (void *)TalkScreen_HasMoreInsertPages, (void *)TalkScreen_NeedsInsertAccept,
    (void *)TalkScreen_EndCall, (void *)TalkScreen_IsCallDone, (void *)fn_1_41D030, (void *)TalkScreen_IsShowingMessage, (void *)fn_1_41D02C,
    (void *)fn_1_41D028, (void *)LifeTalkScreen_GetPlaceFile, (void *)LifeTalkScreen_CreateCalls, (void *)LifeTalkScreen_CreateInserts,
    (void *)LifeTalkScreen_AddMessage, (void *)fn_1_41AF28, (void *)fn_1_41D06C, (void *)TalkScreen_StepNone,
    (void *)TalkScreen_StepShowMessage, (void *)TalkScreen_StepWaitMessage, (void *)TalkScreen_StepNextMessage, (void *)TalkScreen_StepRepeat, (void *)fn_1_41B4B8,
    (void *)LifeTalkScreen_GoToNextScene, (void *)fn_1_41C318, (void *)fn_1_41C888, 0
};
