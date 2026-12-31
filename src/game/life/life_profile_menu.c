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
extern void *lbl_1_data_136388[];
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
void *lbl_1_data_136300[1] = { (void *)0x1052 };
void *lbl_1_data_136304 = (void *)0x1053;
void *lbl_1_data_136308[14] = {
    (void *)0x1F, (void *)0x647, (void *)0x1052, (void *)0x1053, (void *)0x1054, (void *)0x1055, (void *)0xF95,
    (void *)0x687, (void *)0xBDD, (void *)0x104E, (void *)0x105E, (void *)0x104A, (void *)0xD5A, 0
};
void *lbl_1_data_136340 = (void *)0x400002B0;
void *lbl_1_data_136348[4] = { (void *)0x40000400, (void *)0x40000490, (void *)0x40000448, (void *)0x400004D8 };
void *lbl_1_data_136358[2] = { (void *)0x40000550, (void *)0x40000060 };
void *lbl_1_data_136360[2] = { (void *)0x40000064, (void *)0x40000068 };
void *lbl_1_data_136368 = (void *)0x4000006C;
void *lbl_1_data_13636C = (void *)0x40000040;
void *lbl_1_data_136370 = (void *)0x400000A4;
void *lbl_1_data_136378[2] = { (void *)0x400000B0, (void *)0x400000B4 };
void *lbl_1_data_136380[2] = { (void *)0x400000B8, (void *)0x400000BC };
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

/* Starts the screen with the player's profile. */
void *LifeProfileMenu_Create(void *a) {
    u8 *p;
    u8 *arg0 = a;
    s32 z;
    SeasonScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_136388);
    p = arg0 + 0x2BB0;
    do {
        Math_ClearVec4(p);
        p += 0x10;
    } while (p < arg0 + 0x2BF0);
    z = 0;
    *(s32 *)(arg0 + 0x2BF0) = z;
    ListCursor_Create(arg0 + 0x2BF4);
    ListCursor_Create(arg0 + 0x2C60);
    *(s32 *)(arg0 + 0x2CCC) = z;
    *(s32 *)(arg0 + 0x2CD0) = z;
    *(s32 *)(arg0 + 0x2CD4) = z;
    *(s32 *)(arg0 + 0x2CE8) = z;
    Slide_Create(arg0 + 0x2CF0);
    LifeProfileFrameHolder_Init((int *)(arg0 + 0x2D70), 0);
    LifeProfileSheetHolder_Init((int *)(arg0 + 0x2D74), 0);
    *(s32 *)(arg0 + 0x2CD8) = z;
    *(s32 *)(arg0 + 0x2CDC) = z;
    *(s32 *)(arg0 + 0x2CE0) = z;
    *(s32 *)(arg0 + 0x2CE4) = z;
    return arg0;
}

/* Deletes the screen with the player's profile. */
void *LifeProfileMenu_Destroy(u8 *arg0, s32 arg1) {
    if (arg0 != 0) {
        LifeProfileSheetHolder_Destroy(arg0 + 0x2D74, -1);
        LifeProfileFrameHolder_Destroy(arg0 + 0x2D70, -1);
        Slide_Destroy(arg0 + 0x2CF0, -1);
        ListCursor_Destroy(arg0 + 0x2C60, -1);
        ListCursor_Destroy(arg0 + 0x2BF4, -1);
        SeasonScreen_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
class VDel438544 {
public:
    virtual ~VDel438544();
};
extern "C" void fn_1_E4D1C(void *);
/* Frees everything the screen with the player's profile built. */
extern "C" void LifeProfileMenu_Release(u8 *arg0) {
    u8 i;

    if (*(VDel438544 **)(arg0 + 0x2CD0) != 0) {
        delete *(VDel438544 **)(arg0 + 0x2CD0);
        *(VDel438544 **)(arg0 + 0x2CD0) = 0;
    }
    if (*(VDel438544 **)(arg0 + 0x2CD4) != 0) {
        delete *(VDel438544 **)(arg0 + 0x2CD4);
        *(VDel438544 **)(arg0 + 0x2CD4) = 0;
    }
    if (*(VDel438544 **)(arg0 + 0x2CCC) != 0) {
        delete *(VDel438544 **)(arg0 + 0x2CCC);
        *(VDel438544 **)(arg0 + 0x2CCC) = 0;
    }
    for (i = 0; i < 4; i++) {
        if (((VDel438544 **)(arg0 + 0x2CD8))[i] != 0) {
            delete ((VDel438544 **)(arg0 + 0x2CD8))[i];
            ((VDel438544 **)(arg0 + 0x2CD8))[i] = 0;
        }
    }
    fn_1_E4D1C(arg0);
}
#pragma cplusplus reset

/* Notes whether the profile was opened from the home menu or from a finished career. */
void LifeProfileMenu_Init(u8 *arg0) {
    s32 mode;
    SeasonScreen_Init(arg0);
    mode = Scene_GetPrevious(Scene_GetManager());
    arg0[0x2BAB] = 0;
    arg0[0x2BAC] = 0;
    if (mode == 0x14F) {
        arg0[0x2BAB] = 1;
    } else if (mode == 0x186) {
        arg0[0x2BAC] = 1;
    }
}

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
/* Hides the cursor while the screen with the player's profile comes in. */
extern "C" void LifeProfileMenu_OnEnter(u8 *arg0) {
    fn_1_14348(arg0);
    if (arg0[0x2BAC] == 0) {
        (*(VBase658 **)(arg0 + 0x2CCC))->vf10(0);
    }
}

extern "C" void SeasonScreen_Refresh(void *);
/* Ends the entrance of the profile; the cursor appears with the first frame. */
extern "C" void LifeProfileMenu_EndEnter(u8 *arg0) {
    SeasonScreen_Refresh(arg0);
    if (arg0[0x2BAC] == 0) {
        (*(VBase658 **)(arg0 + 0x2CCC))->vf10(0);
    }
}

extern "C" void fn_1_17308(void *);
/* Hides the cursor when the screen with the player's profile leaves. */
extern "C" void LifeProfileMenu_OnLeave(u8 *arg0) {
    fn_1_17308(arg0);
    if (arg0[0x2BAC] == 0) {
        (*(VBase658 **)(arg0 + 0x2CCC))->vf10(0);
    }
}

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
/* Asks for the files of the screen with the player's profile. */
void LifeProfileMenu_RequestFiles(u8 *arg0) {
    Scene_SetFiles(Scene_GetManager(), lbl_1_data_136308, 1);
    Screen_SetState(arg0, 2);
    CharacterViews_LoadFiles(*(void **)(arg0 + 0x2BF0));
}

/* Builds the screen with the player's profile when its files are in. */
void LifeProfileMenu_BuildStep(void *arg0) {
    SeasonScreen_Build(arg0);
    ShopItem_LoadTable();
    LifeProfileMenu_BuildParts(arg0);
    Screen_SetState(arg0, 5);
}

#pragma cplusplus on
/* Handles the profile: move the sheet and open history, rumors or goals. */
extern "C" void LifeProfileMenu_Update(u8 *arg0) {
    Screen_Update(arg0);
    if (Input_IsUpPressed(0) != 0) {
        ListCursor_MoveUp(arg0 + 0x2C60);
    } else if (Input_IsDownPressed(0) != 0) {
        ListCursor_MoveDown(arg0 + 0x2C60);
    } else if (Input_IsLeftPressed(0) != 0) {
        if (arg0[0x2BAC] == 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            ListCursor_MoveLeft(arg0 + 0x2BF4);
        }
    } else if (Input_IsRightPressed(0) != 0) {
        if (arg0[0x2BAC] == 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            ListCursor_MoveRight(arg0 + 0x2BF4);
        }
    } else if (Input_IsAcceptPressed(0) != 0) {
        if (arg0[0x2BAC] == 0) {
            switch (ListCursor_GetIndex(arg0 + 0x2BF4)) {
            case 0:
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
                break;
            case 1:
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
                LifeProfileMenu_HideFace(arg0);
                ((Obj445038 *)arg0)->vfC0(0x17B, 0);
                Screen_SetState(arg0, 7);
                break;
            case 2:
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
                LifeProfileMenu_HideFace(arg0);
                ((Obj445038 *)arg0)->vfC0(0x17C, 0);
                Screen_SetState(arg0, 7);
                break;
            case 3:
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
                LifeProfileMenu_HideFace(arg0);
                ((Obj445038 *)arg0)->vfC0(0x17D, 0);
                Screen_SetState(arg0, 7);
                break;
            }
        }
    } else if (Input_IsCancelPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        LifeProfileMenu_HideFace(arg0);
        ((Obj445038 *)arg0)->vfC0(0x1A1, 0);
        Screen_SetState(arg0, 7);
    }
    if (arg0[0x2BAC] == 0) {
        LifeProfileMenu_PlaceCursor(arg0);
    }
}
#pragma cplusplus reset

void Math_CopyVec4_F118(void *, void *);
/* Works out where the four buttons of the profile go. */
void LifeProfileMenu_CalcPlaces(void *arg0) {
    f32 pos[4] __attribute__((aligned(16)));
    f32 start[4] __attribute__((aligned(16)));
    f32 end[4] __attribute__((aligned(16)));
    f32 step[4] __attribute__((aligned(16)));
    u8 i;
    Math_ClearVec4(pos);
    Math_ClearVec4(start);
    Math_ClearVec4(end);
    Math_ClearVec4(step);
    Layout_LoadPoint(start, lbl_1_data_136300[0], lbl_1_data_136360[0]);
    Layout_LoadPoint(end, lbl_1_data_136300[0], lbl_1_data_136360[1]);
    Math_CopyVec4_F118(pos, start);
    step[0] = end[0] - start[0];
    for (i = 0; i < 4; i++) {
        Math_CopyVec4_F118((u8 *)arg0 + i * 0x10 + 0x2BB0, pos);
        pos[0] += step[0];
    }
}

/* Counts the lines of the sheet: seven fixed, the prizes and the teams. */
void LifeProfileMenu_CountRows(void *arg0) {
    u16 t;
    u16 r;
    *(u16 *)((u8 *)arg0 + 0x2BA0) = 0;
    *(u16 *)((u8 *)arg0 + 0x2BA2) = 0;
    *(u16 *)((u8 *)arg0 + 0x2BA4) = 0;
    *(u16 *)((u8 *)arg0 + 0x2BA6) = 0;
    *(u16 *)((u8 *)arg0 + 0x2B9E) = 7;
    r = LifeProfileMenu_CountAllPrizeRows(arg0);
    if (r != 0) {
        t = *(u16 *)((u8 *)arg0 + 0x2B9E) + 1;
        *(u16 *)((u8 *)arg0 + 0x2BA4) = t - 7;
        *(u16 *)((u8 *)arg0 + 0x2B9E) = t + r;
    }
    if (Life_GetCareerClubCount()) {
        t = *(u16 *)((u8 *)arg0 + 0x2B9E) + 1;
        *(u16 *)((u8 *)arg0 + 0x2B9E) = t + 1;
        *(u16 *)((u8 *)arg0 + 0x2BA6) = t - 7;
        *(u16 *)((u8 *)arg0 + 0x2BA8) = *(u16 *)((u8 *)arg0 + 0x2B9E) - 7;
    }
    *(u16 *)((u8 *)arg0 + 0x2B9C) = *(u16 *)((u8 *)arg0 + 0x2B9E) - 7;
}

#pragma dont_inline on
/* Prepares the choice among the four buttons. */
void LifeProfileMenu_InitCursor(void *self) {
    struct Obj438BB0 *arg0 = self;
    ListCursor_SetOrientation(&arg0->m2BF4, 1);
    fn_1_C7D34(&arg0->m2BF4, 0);
    fn_1_C7D3C(&arg0->m2BF4, 0);
    ListCursor_SetCount(&arg0->m2BF4, 4);
    ListCursor_SetColumns(&arg0->m2BF4, 4);
    ListCursor_SetIndex(&arg0->m2BF4, 0);
}
/* Builds the parts of the profile; without buttons for a finished career. */
void LifeProfileMenu_BuildParts(void *arg0) {
    LifeProfileMenu_InitCursor(arg0);
    LifeProfileMenu_CountRows(arg0);
    LifeProfileMenu_CalcPlaces(arg0);
    LifeProfileMenu_BuildTitle(arg0);
    LifeProfileMenu_BuildPortrait(arg0);
    if (*((u8 *)arg0 + 0x2BAC) == 0) {
        LifeProfileMenu_BuildButtons(arg0);
        LifeProfileMenu_BuildPresentMark(arg0);
        LifeProfileMenu_BuildCursor((u8 *)arg0);
    }
    {
        LifeProfileMenu_BuildList(arg0);
        LifeProfileMenu_BuildSheet(arg0);
    }
}

#pragma cplusplus on
/* Adds the title of the profile. */
extern "C" void LifeProfileMenu_BuildTitle(void *arg0) {
    u8 buf[16] __attribute__((aligned(16)));
    void **tbl = lbl_1_data_136300;
    VObj445428 *obj;
    Math_ClearVec4(buf);
    Layout_LoadPoint(buf, tbl[0], tbl[23]);
    obj = Picture_AddEmpty(Screen_GetLayer(arg0, 0xC));
    M2C_FIELD(arg0, VObj445428 **, 0x2CD0) = obj;
    Picture_Load(obj, tbl[0], tbl[16]);
    Pane_SetPos(M2C_FIELD(arg0, VObj445428 **, 0x2CD0), buf);
    M2C_FIELD(arg0, VObj445428 **, 0x2CD0)->v10(1);
}
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on
/* Adds the four buttons of the profile. */
extern "C" void LifeProfileMenu_BuildButtons(void *arg0) {
    u8 *p;
    u8 i;
    for (i = 0; i < 4; i++) {
        p = (u8 *)arg0 + i * 4;
        VObj445428 *obj = Picture_AddEmpty(Screen_GetLayer(arg0, 0xC));
        *(VObj445428 **)(p + 0x2CD8) = obj;
        Picture_Load(obj, lbl_1_data_136300[0], *(void **)((u8 *)lbl_1_data_136348 + i * 4));
        Pane_SetPos(*(VObj445428 **)(p + 0x2CD8), (u8 *)arg0 + i * 16 + 0x2BB0);
        (*(VObj445428 **)(p + 0x2CD8))->v10(1);
    }
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
/* Marks the button of the profile as the one being seen. */
extern "C" void LifeProfileMenu_BuildPresentMark(void *arg0) {
    VObj445428 *obj = Picture_AddEmpty(Screen_GetLayer(arg0, 0xC));
    M2C_FIELD(arg0, VObj445428 **, 0x2CD4) = obj;
    Picture_Load(obj, lbl_1_data_136300[0], lbl_1_data_136358[0]);
    Pane_SetPos(M2C_FIELD(arg0, VObj445428 **, 0x2CD4), (u8 *)arg0 + 0x2BB0);
    M2C_FIELD(arg0, VObj445428 **, 0x2CD4)->v10(1);
}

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
/* Adds the frame and the portrait of the player. */
extern "C" void LifeProfileMenu_BuildPortrait(void *arg0) {
    u8 a[16] __attribute__((aligned(16)));
    u8 b[16] __attribute__((aligned(16)));
    void **tbl = lbl_1_data_136300;
    VObj438E4C *obj;
    Math_ClearVec4(a);
    Math_ClearVec4(b);
    Layout_LoadPoint(a, tbl[0], tbl[26]);
    LifeProfileFrameHolder_Set((u8 *)arg0 + 0x2D70, LifeProfileFrame_New(Screen_GetLayer(arg0, 0xB)));
    Pane_SetRoot(LifeProfileFrameHolder_Get((u8 *)arg0 + 0x2D70), 0);
    Pane_SetPos(LifeProfileFrameHolder_Get((u8 *)arg0 + 0x2D70), a);
    LifeProfileFrameHolder_Get((u8 *)arg0 + 0x2D70)->v10(1);
    Layout_LoadPoint(b, tbl[1], tbl[27]);
    Vec_AddSelf(a, b);
    obj = LifePortrait_New(arg0, Screen_GetLayer(arg0, 0xB));
    M2C_FIELD(arg0, VObj438E4C **, 0x2B98) = obj;
    obj->v1C(0);
    M2C_FIELD(arg0, VObj438E4C **, 0x2B98)->v28(a);
    M2C_FIELD(arg0, VObj438E4C **, 0x2B98)->v20(1);
}

#pragma cplusplus on
class List43904C {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1C(f32 *); virtual void v20(); virtual void v24(s32);
};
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
/* Adds the sheet with the data, the prizes and the teams. */
extern "C" void LifeProfileMenu_BuildSheet(void *arg0) {
    u8 buf0[16] __attribute__((aligned(16)));
    u8 buf1[16] __attribute__((aligned(16)));
    void **tbl = lbl_1_data_136300;
    Math_ClearVec4(buf0);
    Math_ClearVec4(buf1);
    Layout_LoadPoint(buf0, tbl[1], tbl[28]);
    Layout_LoadPoint(buf1, tbl[0], tbl[26]);
    LifeProfileSheetHolder_Set((u8 *)arg0 + 0x2D74, LifeProfileSheet_New(ScrollListBase_GetLayerNode(M2C_FIELD(arg0, void **, 0x2CE8), 3), 0));
    Pane_SetRoot(LifeProfileSheetHolder_Get((u8 *)arg0 + 0x2D74), 0);
    LifeProfileSheetHolder_Get((u8 *)arg0 + 0x2D74)->v10(1);
}

/* Adds the list that slides the sheet, with its bar. */
extern "C" void LifeProfileMenu_BuildList(void *arg0) {
    f32 start[4] __attribute__((aligned(16)));
    f32 end[4] __attribute__((aligned(16)));
    f32 base[4] __attribute__((aligned(16)));
    f32 step[4] __attribute__((aligned(16)));
    f32 listPos[4] __attribute__((aligned(16)));
    f32 rect[4] __attribute__((aligned(16)));
    f32 barPos[4] __attribute__((aligned(16)));
    List43904C *list;
    u16 i;
    u16 height;

    Math_ClearVec4(start);
    Math_ClearVec4(end);
    Math_ClearVec4(base);
    Math_ClearVec4(step);
    Layout_LoadPoint(start, lbl_1_data_136304, lbl_1_data_136380[0]);
    Layout_LoadPoint(end, lbl_1_data_136304, lbl_1_data_136380[1]);
    Layout_LoadPoint(base, lbl_1_data_136300[0], lbl_1_data_136368);
    list = PageScrollList_New(arg0, Screen_GetLayer(arg0, 0xB), 0);
    M2C_FIELD(arg0, List43904C **, 0x2CE8) = list;
    Vec_Add(listPos, start, base);
    Pane_SetPos(ScrollListBase_GetLayerNode(M2C_FIELD(arg0, List43904C **, 0x2CE8), 3), listPos);
    ScrollListBase_SetExtraRows(M2C_FIELD(arg0, List43904C **, 0x2CE8), 1);
    M2C_FIELD(arg0, List43904C **, 0x2CE8)->v24(1);
    step[1] = 38.0f;
    PageScrollList_Init(M2C_FIELD(arg0, List43904C **, 0x2CE8), 7, M2C_FIELD(arg0, u16 *, 0x2B9E), step);
    PageScrollList_SetClipRect(M2C_FIELD(arg0, List43904C **, 0x2CE8),
                Math_SetRect(rect, start[0] + base[0], start[1] + base[1], end[0] + base[0], end[1] + base[1]));
    Layout_LoadPoint(start, lbl_1_data_136304, lbl_1_data_136378[0]);
    Layout_LoadPoint(end, lbl_1_data_136304, lbl_1_data_136378[1]);
    ScrollListBase_AddScrollBar(M2C_FIELD(arg0, List43904C **, 0x2CE8), (s32)(end[1] - start[1]));
    Vec_Add(barPos, start, base);
    Pane_SetPos(ScrollListBase_GetScrollBarNode(M2C_FIELD(arg0, List43904C **, 0x2CE8)), barPos);
    for (i = 0; i < M2C_FIELD(arg0, u16 *, 0x2B9E); i++) {
        if (i == M2C_FIELD(arg0, u16 *, 0x2BA0) || i == M2C_FIELD(arg0, u16 *, 0x2BA2) ||
            i == M2C_FIELD(arg0, u16 *, 0x2BA4) || i == M2C_FIELD(arg0, u16 *, 0x2BA6)) {
            height = 38;
        } else if (i == M2C_FIELD(arg0, u16 *, 0x2BA8)) {
            height = 49;
        } else {
            height = 27;
        }
        step[1] = height;
        M2C_FIELD(arg0, List43904C **, 0x2CE8)->v1C(step);
    }
}

#pragma cplusplus reset

#pragma cplusplus reset

extern void *CursorFrame_New(void *, s32);
extern void Pane_SetRoot(void *, s32);
extern void CursorFrame_SetSize(void *, f32, f32);
#pragma cplusplus on
/* Adds the cursor of the four buttons. */
extern "C" void LifeProfileMenu_BuildCursor(u8 *arg0) {
    void *obj = CursorFrame_New(Screen_GetLayer(arg0, 0xD), 0);
    *(void **)(arg0 + 0x2CCC) = obj;
    Pane_SetRoot(obj, 0);
    Pane_SetPos(*(void **)(arg0 + 0x2CCC), arg0 + 0x2BB0);
    CursorFrame_SetSize(*(void **)(arg0 + 0x2CCC), 65.0f, 45.0f);
    (*(VBase658 **)(arg0 + 0x2CCC))->vf10(0);
}
#pragma cplusplus reset

#pragma cplusplus on
/* Puts the cursor of the screen with the player's profile on the chosen option. */
extern "C" void LifeProfileMenu_PlaceCursor(u8 *arg0) {
    if (arg0[0x2BAC] == 0) {
        Pane_SetPos(*(void **)(arg0 + 0x2CCC), (f32 *)(arg0 + ListCursor_GetIndex(arg0 + 0x2BF4) * 16 + 0x2BB0));
        (*(VBase658 **)(arg0 + 0x2CCC))->vf10(1);
    }
}
#pragma cplusplus reset

/* Tells how many lines a prize takes: none, two, or three when he won it more than ten times. */
s32 LifeProfileMenu_CountPrizeRows(void *arg0, s32 arg1) {
    s32 r = 0;
    u16 v = LifePrizes_CountTimes((void *)arg1);
    if (v != 0 && v < 0xB) {
        r = 2;
    } else if (v > 0xA) {
        r = 3;
    }
    return r;
}

/* Adds up the lines of all the prizes he won. */
s32 LifeProfileMenu_CountAllPrizeRows(void *arg0) {
    s32 total;
    Life_GetPlayerRecord();
    total = LifeProfileMenu_CountPrizeRows(arg0, 3);
    total += LifeProfileMenu_CountPrizeRows(arg0, 1);
    total += LifeProfileMenu_CountPrizeRows(arg0, 2);
    total += LifeProfileMenu_CountPrizeRows(arg0, 6);
    total += LifeProfileMenu_CountPrizeRows(arg0, 5);
    total += LifeProfileMenu_CountPrizeRows(arg0, 4);
    total += LifeProfileMenu_CountPrizeRows(arg0, 7);
    total += LifeProfileMenu_CountPrizeRows(arg0, 0x23);
    total += LifeProfileMenu_CountPrizeRows(arg0, 0x24);
    total += LifeProfileMenu_CountPrizeRows(arg0, 0x25);
    total += LifeProfileMenu_CountPrizeRows(arg0, 0x26);
    total += LifeProfileMenu_CountPrizeRows(arg0, 0x29);
    total += LifeProfileMenu_CountPrizeRows(arg0, 0x27);
    total += LifeProfileMenu_CountPrizeRows(arg0, 0x28);
    total += LifeProfileMenu_CountPrizeRows(arg0, 0x2A);
    total += LifeProfileMenu_CountPrizeRows(arg0, 0x1C);
    total += LifeProfileMenu_CountPrizeRows(arg0, 0x12);
    total += LifeProfileMenu_CountPrizeRows(arg0, 8);
    return total;
}

extern s32 LifePortrait_IsFaceReady(void *);
extern void LifePortrait_SetFaceVisible(void *, s32);
extern s32 LifeAlbumMenu_GetChosen(void);
extern void *LifeData_Get(void);
extern s32 *LifeData_GetPastPlayer(void *, u8);
extern s32 LifeSeason_GetStartKind(void);
/* Hides the face of the portrait before leaving. */
void LifeProfileMenu_HideFace(void *arg0) {
    if (LifePortrait_IsFaceReady(*(void **)((char *)arg0 + 0x2B98)) != 0) {
        LifePortrait_SetFaceVisible(*(void **)((char *)arg0 + 0x2B98), 0);
    }
}

/* Tells whether the career being seen began with a player made from nothing. */
s32 LifeCareer_IsFromNewPlayer(void) {
    if (Scene_GetPrevious(Scene_GetManager()) == 0x186) {
        u8 r = LifeAlbumMenu_GetChosen();
        return *(s32 *)((char *)LifeData_GetPastPlayer(LifeData_Get(), r) + 0x9E30) == 1;
    }
    return LifeSeason_GetStartKind() == 1;
}

/* Keeps the sheet of the profile in an empty place. */
void LifeProfileSheetHolder_Init(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
/* Deletes the sheet of the profile that a screen keeps. */
extern "C" void *LifeProfileSheetHolder_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        D6A40_Del *p = *(D6A40_Del **)arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" VObj445428 * LifeProfileSheetHolder_Access(void *arg0);
/* Gives the kept sheet of the profile. */
extern "C" VObj445428 * LifeProfileSheetHolder_Get(void *arg0) { return LifeProfileSheetHolder_Access(arg0); }
/* Reads the kept sheet of the profile. */
extern "C" VObj445428 *LifeProfileSheetHolder_Access(void *arg0) { return *(VObj445428 **)arg0; }

#pragma cplusplus reset

#pragma cplusplus on
/* Keeps a new sheet of the profile and deletes the old one. */
extern "C" void LifeProfileSheetHolder_Set(void *a0, void *a1) {
    D890C_Holder *arg0 = (D890C_Holder *)a0;
    D6A40_Del *arg1 = (D6A40_Del *)a1;
    D6A40_Del *p = arg0->object;
    if (p != 0 && p != arg1) {
        delete p;
    }
    arg0->object = arg1;
}
#pragma cplusplus reset

/* Keeps the frame behind the profile in an empty place. */
void LifeProfileFrameHolder_Init(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
/* Deletes the frame behind the profile that a screen keeps. */
extern "C" void *LifeProfileFrameHolder_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        D6A40_Del *p = *(D6A40_Del **)arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" VObj445428 * LifeProfileFrameHolder_Access(void *arg0);
/* Gives the kept frame behind the profile. */
extern "C" VObj445428 * LifeProfileFrameHolder_Get(void *arg0) { return LifeProfileFrameHolder_Access(arg0); }
/* Reads the kept frame behind the profile. */
extern "C" VObj445428 *LifeProfileFrameHolder_Access(void *arg0) { return *(VObj445428 **)arg0; }

#pragma cplusplus reset

#pragma cplusplus on
/* Keeps a new frame behind the profile and deletes the old one. */
extern "C" void LifeProfileFrameHolder_Set(void *a0, void *a1) {
    D890C_Holder *arg0 = (D890C_Holder *)a0;
    D6A40_Del *arg1 = (D6A40_Del *)a1;
    D6A40_Del *p = arg0->object;
    if (p != 0 && p != arg1) {
        delete p;
    }
    arg0->object = arg1;
}
#pragma cplusplus reset

extern void *LifeGoalsMenu_Create(void *);
/* Creates the screen with the goals of each year. */
void *LifeGoalsMenu_New(void *arg0) {
    void *p = Memory_New(0x3680);
    if (p != 0) {
        p = LifeGoalsMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

extern u8 lbl_1_data_136560[];
/* Starts the screen with the goals of each year. */
void *LifeGoalsMenu_Create(void *arg0) {
    s32 i;
    u8 *p;
    LifeCareerSheetMenu_Create(arg0);
    M2C_FIELD(arg0, void **, 0) = lbl_1_data_136560;
    M2C_FIELD(arg0, s32 *, 0x2BBC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BC0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BC4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BC8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BCC) = 0;
    Math_ClearVec4((u8 *)arg0 + 0x2FA0);
    M2C_FIELD(arg0, u8 *, 0x334C) = 0;
    p = (u8 *)arg0;
    for (i = 0; i < 25; i++) {
        M2C_FIELD(p, s32 *, 0x2C20) = 0;
        M2C_FIELD(p, s32 *, 0x3358) = 0;
        M2C_FIELD(p, s32 *, 0x2C24) = 0;
        M2C_FIELD(p, s32 *, 0x335C) = 0;
        M2C_FIELD(p, s32 *, 0x2C28) = 0;
        M2C_FIELD(p, s32 *, 0x3360) = 0;
        M2C_FIELD(p, s32 *, 0x2C2C) = 0;
        M2C_FIELD(p, s32 *, 0x3364) = 0;
        M2C_FIELD(p, s32 *, 0x2C30) = 0;
        M2C_FIELD(p, s32 *, 0x3368) = 0;
        M2C_FIELD(p, s32 *, 0x2C34) = 0;
        M2C_FIELD(p, s32 *, 0x336C) = 0;
        M2C_FIELD(p, s32 *, 0x2C38) = 0;
        M2C_FIELD(p, s32 *, 0x3370) = 0;
        M2C_FIELD(p, s32 *, 0x2C3C) = 0;
        M2C_FIELD(p, s32 *, 0x3374) = 0;
        p += 0x20;
    }
    M2C_FIELD(arg0, s32 *, 0x2F40) = 0;
    M2C_FIELD(arg0, s16 *, 0x2FB2) = 0;
    M2C_FIELD(arg0, s32 *, 0x2F44) = 0;
    M2C_FIELD(arg0, s16 *, 0x2FB4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2F48) = 0;
    M2C_FIELD(arg0, s16 *, 0x2FB6) = 0;
    M2C_FIELD(arg0, s32 *, 0x2F4C) = 0;
    M2C_FIELD(arg0, s16 *, 0x2FB8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2F50) = 0;
    M2C_FIELD(arg0, s16 *, 0x2FBA) = 0;
    M2C_FIELD(arg0, s32 *, 0x2F54) = 0;
    M2C_FIELD(arg0, s16 *, 0x2FBC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2F58) = 0;
    M2C_FIELD(arg0, s16 *, 0x2FBE) = 0;
    M2C_FIELD(arg0, s32 *, 0x2F5C) = 0;
    M2C_FIELD(arg0, s16 *, 0x2FC0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2F60) = 0;
    M2C_FIELD(arg0, s16 *, 0x2FC2) = 0;
    M2C_FIELD(arg0, s32 *, 0x2F64) = 0;
    M2C_FIELD(arg0, s16 *, 0x2FC4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2F68) = 0;
    M2C_FIELD(arg0, s16 *, 0x2FC6) = 0;
    M2C_FIELD(arg0, s32 *, 0x2F6C) = 0;
    M2C_FIELD(arg0, s16 *, 0x2FC8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2F70) = 0;
    M2C_FIELD(arg0, s16 *, 0x2FCA) = 0;
    M2C_FIELD(arg0, s32 *, 0x2F74) = 0;
    M2C_FIELD(arg0, s16 *, 0x2FCC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2F78) = 0;
    M2C_FIELD(arg0, s16 *, 0x2FCE) = 0;
    M2C_FIELD(arg0, s32 *, 0x2F7C) = 0;
    M2C_FIELD(arg0, s16 *, 0x2FD0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2F80) = 0;
    M2C_FIELD(arg0, s16 *, 0x2FD2) = 0;
    M2C_FIELD(arg0, s32 *, 0x2F84) = 0;
    M2C_FIELD(arg0, s16 *, 0x2FD4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2F88) = 0;
    M2C_FIELD(arg0, s16 *, 0x2FD6) = 0;
    M2C_FIELD(arg0, s32 *, 0x2F8C) = 0;
    M2C_FIELD(arg0, s16 *, 0x2FD8) = 0;
    return arg0;
}

/* Deletes the screen with the goals of each year. */
void* LifeGoalsMenu_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { LifeCareerSheetMenu_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

#pragma cplusplus on
#pragma use_lmw_stmw on
/* Frees everything the screen with the goals of each year built. */
extern "C" void LifeGoalsMenu_Release(u8 *arg0) {
    u8 *p;
    s32 j;
    s32 i;
    LifeCareerSheetMenu_Release(arg0);
    if (*(VDel437404 **)(arg0 + 0x2BBC) != 0) {
        delete *(VDel437404 **)(arg0 + 0x2BBC);
        *(VDel437404 **)(arg0 + 0x2BBC) = 0;
    }
    if (*(VDel437404 **)(arg0 + 0x2BC0) != 0) {
        delete *(VDel437404 **)(arg0 + 0x2BC0);
        *(VDel437404 **)(arg0 + 0x2BC0) = 0;
    }
    if (*(VDel437404 **)(arg0 + 0x2BC4) != 0) {
        delete *(VDel437404 **)(arg0 + 0x2BC4);
        *(VDel437404 **)(arg0 + 0x2BC4) = 0;
    }
    if (*(VDel437404 **)(arg0 + 0x2BC8) != 0) {
        delete *(VDel437404 **)(arg0 + 0x2BC8);
        *(VDel437404 **)(arg0 + 0x2BC8) = 0;
    }
    if (*(VDel437404 **)(arg0 + 0x2BCC) != 0) {
        delete *(VDel437404 **)(arg0 + 0x2BCC);
        *(VDel437404 **)(arg0 + 0x2BCC) = 0;
    }
    for (i = 0, p = arg0; i < 200; i++, p += 4) {
        if (*(VDel437404 **)(p + 0x2C20) != 0) {
            delete *(VDel437404 **)(p + 0x2C20);
            *(VDel437404 **)(p + 0x2C20) = 0;
        }
        if (*(VDel437404 **)(p + 0x3358) != 0) {
            delete *(VDel437404 **)(p + 0x3358);
            *(VDel437404 **)(p + 0x3358) = 0;
        }
    }
    for (j = 0; j < 20; j++, arg0 += 4) {
        if (*(VDel437404 **)(arg0 + 0x2F40) != 0) {
            delete *(VDel437404 **)(arg0 + 0x2F40);
            *(VDel437404 **)(arg0 + 0x2F40) = 0;
        }
    }
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern void LifeCareerSheetMenu_EndEnter(void *);
extern s32 PageArrows_GetIndex(s32);
#pragma cplusplus on
/* Shows the cursor of the goals when the screen is in, if that year had any. */
extern "C" void LifeGoalsMenu_EndEnter(u8 *arg0) {
    LifeCareerSheetMenu_EndEnter(arg0);
    if (*(u16 *)(arg0 + PageArrows_GetIndex(*(s32 *)(arg0 + 0x2BC4)) * 2 + 0x2FB2) != 0) {
        (*(VBase658 **)(arg0 + PageArrows_GetIndex(*(s32 *)(arg0 + 0x2BC4)) * 4 + 0x2F40))->vf10(1);
    }
}

extern "C" void LifeCareerSheetMenu_OnLeave(void *);
/* Hides the cursors of all the years when the screen of goals leaves. */
extern "C" void LifeGoalsMenu_OnLeave(u8 *arg0) {
    u16 *flags;
    VBase658 **objs;
    u32 i;
    LifeCareerSheetMenu_OnLeave(arg0);
    flags = (u16 *)arg0;
    objs = (VBase658 **)arg0;
    for (i = 0; i < *(u32 *)(arg0 + 0x2F90); i++) {
        if (flags[0x2FB2 / 2] != 0) {
            objs[0x2F40 / 4]->vf10(0);
        }
        flags++;
        objs++;
    }
}
#pragma cplusplus reset

#pragma cplusplus reset

extern u8 lbl_1_rodata_2A920[68];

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
void *lbl_1_data_136388[72] = {
    0, 0, (void *)LifeProfileMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)LifeProfileMenu_Release, (void *)LifeProfileMenu_Init, (void *)SeasonScreen_AreFilesReady,
    (void *)LifeProfileMenu_RequestFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild,
    (void *)LifeProfileMenu_BuildStep, (void *)Screen_UpdateEnter, (void *)LifeProfileMenu_Update,
    (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet,
    (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume,
    (void *)LifeProfileMenu_OnEnter, (void *)fn_1_14344, (void *)LifeProfileMenu_EndEnter,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)LifeProfileMenu_OnLeave, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut,
    (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack,
    (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C,
    (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)SeasonScreen_UpdateSceneAudio,
    (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp, (void *)SeasonScreen_HasSceneHelpMode,
    (void *)SeasonScreen_GetSceneHelpMode, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
