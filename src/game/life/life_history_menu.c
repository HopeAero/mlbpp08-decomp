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
extern void *lbl_1_data_136198[];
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
struct S437A18;
extern void LifeHistoryMenu_Build(struct S437A18 *self);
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
extern void *lbl_1_data_136304;
extern void *lbl_1_data_136308[14];
extern void *lbl_1_data_136340;
extern void *lbl_1_data_136348[4];
extern void *lbl_1_data_136358[2];
extern void *lbl_1_data_136360[2];
extern void *lbl_1_data_136368;
extern void *lbl_1_data_13636C;
extern void *lbl_1_data_136370;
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
void *LifeHistoryMenu_New(void *arg0) {
    void *p = Memory_New(0x5250);
    if (p != 0) {
        p = LifeHistoryMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

void *LifeHistoryMenu_Create(void *arg0) {
    s32 i;
    u8 *p;
    u8 *q;
    LifeCareerSheetMenu_Create(arg0);
    M2C_FIELD(arg0, void **, 0) = ((u8 *)lbl_1_data_136198);
    M2C_FIELD(arg0, s32 *, 0x2BBC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BC0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BC4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BC8) = 0;
    Math_ClearVec4((u8 *)arg0 + 0x4530);
    M2C_FIELD(arg0, u8 *, 0x4C00) = 0;
    p = (u8 *)arg0;
    q = (u8 *)arg0;
    for (i = 0; i < 50; i++) {
        M2C_FIELD(p, s32 *, 0x2C20) = 0;
        M2C_FIELD(p, s32 *, 0x4C0C) = 0;
        M2C_FIELD(q, s32 *, 0x3260) = 0;
        M2C_FIELD(q, s32 *, 0x3264) = 0;
        M2C_FIELD(q, s32 *, 0x3268) = 0;
        M2C_FIELD(p, s32 *, 0x2C24) = 0;
        M2C_FIELD(p, s32 *, 0x4C10) = 0;
        M2C_FIELD(q, s32 *, 0x326C) = 0;
        M2C_FIELD(q, s32 *, 0x3270) = 0;
        M2C_FIELD(q, s32 *, 0x3274) = 0;
        M2C_FIELD(p, s32 *, 0x2C28) = 0;
        M2C_FIELD(p, s32 *, 0x4C14) = 0;
        M2C_FIELD(q, s32 *, 0x3278) = 0;
        M2C_FIELD(q, s32 *, 0x327C) = 0;
        M2C_FIELD(q, s32 *, 0x3280) = 0;
        M2C_FIELD(p, s32 *, 0x2C2C) = 0;
        M2C_FIELD(p, s32 *, 0x4C18) = 0;
        M2C_FIELD(q, s32 *, 0x3284) = 0;
        M2C_FIELD(q, s32 *, 0x3288) = 0;
        M2C_FIELD(q, s32 *, 0x328C) = 0;
        M2C_FIELD(p, s32 *, 0x2C30) = 0;
        M2C_FIELD(p, s32 *, 0x4C1C) = 0;
        M2C_FIELD(q, s32 *, 0x3290) = 0;
        M2C_FIELD(q, s32 *, 0x3294) = 0;
        M2C_FIELD(q, s32 *, 0x3298) = 0;
        M2C_FIELD(p, s32 *, 0x2C34) = 0;
        M2C_FIELD(p, s32 *, 0x4C20) = 0;
        M2C_FIELD(q, s32 *, 0x329C) = 0;
        M2C_FIELD(q, s32 *, 0x32A0) = 0;
        M2C_FIELD(q, s32 *, 0x32A4) = 0;
        M2C_FIELD(p, s32 *, 0x2C38) = 0;
        M2C_FIELD(p, s32 *, 0x4C24) = 0;
        M2C_FIELD(q, s32 *, 0x32A8) = 0;
        M2C_FIELD(q, s32 *, 0x32AC) = 0;
        M2C_FIELD(q, s32 *, 0x32B0) = 0;
        M2C_FIELD(p, s32 *, 0x2C3C) = 0;
        M2C_FIELD(p, s32 *, 0x4C28) = 0;
        M2C_FIELD(q, s32 *, 0x32B4) = 0;
        M2C_FIELD(q, s32 *, 0x32B8) = 0;
        M2C_FIELD(q, s32 *, 0x32BC) = 0;
        p += 0x20;
        q += 0x60;
    }
    return arg0;
}

void* LifeHistoryMenu_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { LifeCareerSheetMenu_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void LifeCareerSheetMenu_Release(u8 *);
extern "C" void LifeHistoryMenu_Release(u8 *arg0) {
    u8 *q;
    u8 *r;
    s32 i, j;
    u8 *p;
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
    for (i = 0, p = arg0, q = arg0; i < 0x190; i++, p += 4, q += 12) {
        if (*(VDel437404 **)(p + 0x2C20) != 0) {
            delete *(VDel437404 **)(p + 0x2C20);
            *(VDel437404 **)(p + 0x2C20) = 0;
        }
        if (*(VDel437404 **)(p + 0x4C0C) != 0) {
            delete *(VDel437404 **)(p + 0x4C0C);
            *(VDel437404 **)(p + 0x4C0C) = 0;
        }
        for (j = 0, r = q; j < 3; j++, r += 4) {
            if (*(VDel437404 **)(r + 0x3260) != 0) {
                delete *(VDel437404 **)(r + 0x3260);
                *(VDel437404 **)(r + 0x3260) = 0;
            }
        }
    }
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

/* pictures and places of the screen */
#pragma explicit_zero_data on
s32 basePoint437A18 = 0x40000074;
s32 windowPicture437A18 = 0x40000618;
s32 namePictures437A18[21] = { 0x40000654, 0x4000069C, 0x400006E4, 0x4000072C, 0x40000774, 0x400007BC, 0x40000804, 0x4000084C, 0x40000894, 0x400008DC, 0x40000924, 0x4000096C, 0x400009B4, 0x400009FC, 0x40000A44, 0x40000A8C, 0x40000AD4, 0x40000B1C, 0x40000B64, 0x40000BAC, 0x40000BF4 };
s32 namePoint437A18 = 0x40000050;
s32 lbl_1_data_136130[2] = { 0x40000064, 0x40000068 };
s32 lbl_1_data_136138[2] = { 0x4000006C, 0x40000070 };
s32 panelBox437A18[2] = { 0x40000054, 0x40000058 };
s32 listBox437A18[2] = { 0x4000005C, 0x40000060 };
s32 clipBox437A18[2] = { 0x4000007C, 0x40000080 };
s32 rowPictures437A18[2] = { 0x40045CA8, 0x400460B8 };
s32 typePictures437A18[6] = { 0x40045DAC, 0x40045EB0, 0x40045FB4, 0x400461BC, 0x400462C0, 0x400463C4 };
s32 shortPoints437A18[3] = { 0x400453F0, 0x400453F8, 0x400453F4 };
s32 longPoints437A18[3] = { 0x40045400, 0x40045408, 0x40045404 };
s32 shortBadge437A18 = 0x400453FC;
s32 longBadge437A18 = 0x4004540C;
#pragma explicit_zero_data reset
extern const s32 screenFiles437590[5] ;
void LifeHistoryMenu_RequestFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), (void *)screenFiles437590, 1);
    Screen_SetState(arg0, 2);
}

extern s32 PageArrows_GetIndex(s32);
extern s32 PageArrows_GetPreviousIndex(s32);
extern void LifeHistoryMenu_SlidePages(void *, s32, s32);
extern void LifeCareerSheetMenu_Update(void);
extern s32 Input_IsNextTabPressed(s32);
extern s32 Input_IsPreviousTabPressed(s32);

void LifeHistoryMenu_BuildStep(u8 *arg0) {
    LifeCareerSheetMenu_BuildStep(arg0);
    if (Scene_GetCurrent(Scene_GetManager()) == 0x188) {
        *(s32 *)(arg0 + 0x4520) = LifeRetirement_GetYearIndex(Life_GetRetirementData()) + 2;
    } else {
        *(s32 *)(arg0 + 0x4520) = Season_GetYearIndex() + 2;
    }
    *(s16 *)(arg0 + 0x4540) = Life_GetHistoryCount();
    LifeHistoryMenu_Build((struct S437A18 *)arg0);
    Screen_SetState(arg0, 5);
}

#pragma cplusplus on
extern "C" const f32 lbl_1_rodata_2A8F8;
extern "C" s32 SeasonLayout_GetMarkerWidthByPair(s32, void *);
extern "C" void *ScrollListBase_GetLayerNode(void *, s32);
extern "C" void Pane_SetX(void *, f32);
extern "C" void LifeHistoryMenu_Update(u8 *self) {
    if (self[0x4C00] != 0) {
        s32 index = PageArrows_GetIndex(*(s32 *)(self + 0x2BC4));
        LifeHistoryMenu_SlidePages(self, PageArrows_GetPreviousIndex(*(s32 *)(self + 0x2BC4)), index);
    } else {
        LifeCareerSheetMenu_Update();
        if (Input_IsNextTabPressed(0) != 0) {
            if ((*(Obj43B55C **)(self + 0x2BC4))->vf48() != 0) {
                Picture_Load(*(void **)(self + 0x2BC0), (void *)0x1056, (void *)namePictures437A18[PageArrows_GetIndex(*(s32 *)(self + 0x2BC4))]);
                Pane_SetPos(*(void **)(self + 0x2BC0), self + 0x4530);
                *(s32 *)(self + 0x2BB8) = 0;
                self[0x4C00] = 1;
                *(s32 *)(self + 0x4C04) = 0;
            }
        } else if (Input_IsPreviousTabPressed(0) != 0) {
            if ((*(Obj43B55C **)(self + 0x2BC4))->vf44() != 0) {
                Picture_Load(*(void **)(self + 0x2BC0), (void *)0x1056, (void *)namePictures437A18[PageArrows_GetIndex(*(s32 *)(self + 0x2BC4))]);
                Pane_SetPos(*(void **)(self + 0x2BC0), self + 0x4530);
                *(s32 *)(self + 0x2BB8) = 1;
                self[0x4C00] = 1;
                *(s32 *)(self + 0x4C04) = 0;
            }
        }
    }
}
extern "C" void LifeCareerSheetMenu_EndEnter(void);
extern "C" void LifeCareerSheetMenu_OnLeave(void);
extern "C" void MenuScreen_BuildBackground(void);
extern "C" void MenuScreen_BuildParts(void);
extern "C" void MenuScreen_HideSheet(void);
extern "C" void MenuScreen_OpenSheet(void);
extern "C" void MenuScreen_ShowSheet(void);
extern "C" void Screen_EndSheet(void);
extern "C" void Screen_ForgetChild(void);
extern "C" void Screen_GoBack(void);
extern "C" void Screen_GoToNextScene(void);
extern "C" void Screen_IsEnterOver(void);
extern "C" void Screen_IsLeaveOver(void);
extern "C" void Screen_Resume(void);
extern "C" void Screen_RunState(void);
extern "C" void Screen_SetNextScene(void);
extern "C" void Screen_ShowMainLayers(void);
extern "C" void Screen_StartBuild(void);
extern "C" void Screen_StartSlideIn(void);
extern "C" void Screen_StartSlideOut(void);
extern "C" void Screen_Suspend(void);
extern "C" void Screen_UpdateEnter(void);
extern "C" void Screen_UpdateHide(void);
extern "C" void Screen_UpdateReturn(void);
extern "C" void Screen_UpdateSheet(void);
extern "C" void Screen_WaitFiles(void);
extern "C" void SeasonScreen_AreFilesReady(void);
extern "C" void SeasonScreen_BuildSceneHelp(void);
extern "C" void SeasonScreen_FinishPictureBuild(void);
extern "C" void SeasonScreen_HasSceneHelpMode(void);
extern "C" void SeasonScreen_UpdateHelpOverlay(void);
extern "C" void SeasonScreen_UpdateLeave(void);
extern "C" void fn_1_10CA0(void);
extern "C" void fn_1_1431C(void);
extern "C" void fn_1_14320(void);
extern "C" void fn_1_14328(void);
extern "C" void fn_1_14330(void);
extern "C" void fn_1_14334(void);
extern "C" void fn_1_14338(void);
extern "C" void fn_1_1433C(void);
extern "C" void fn_1_14340(void);
extern "C" void fn_1_14344(void);
extern "C" void fn_1_230DD0(void);
extern "C" void fn_1_34748(void);
extern "C" void SeasonScreen_UpdateSceneAudio(void);
extern "C" void SeasonScreen_GetSceneHelpMode(void);
extern "C" void ScreenBase_UpdateDone(void);
extern "C" void ScreenBase_UpdateExtraState(void);
extern "C" void ScreenBase_OnSuspend(void);
extern "C" void ScreenBase_OnResume(void);
extern "C" void UpdateTask_TryCast(void);
const s32 screenFiles437590[5] = { 4182, 4178, 4170, 3994, 0 };
const f32 lbl_1_rodata_2A8F4[1] = { 0.0f };


extern "C" void LifeHistoryMenu_SlidePages(void *arg0, s32 from, s32 to) {
    typedef struct {
        u8 pad0[0x2BB8]; s32 forward; u8 pad2BBC[0x10]; V43A200 *lists[1]; u8 pad2BD0[0x2030];
        u8 sliding; u8 pad4C01[3]; s32 frame; s32 homeX;
    } Menu;
    Menu *menu = (Menu *)arg0;
    s32 fromX;
    s32 toX;
    s32 width = SeasonLayout_GetMarkerWidthByPair(0x1056, (void **)panelBox437A18);

    menu->lists[from]->v30(0);
    menu->lists[to]->v30(0);
    menu->lists[from]->v2C(1);
    menu->lists[to]->v2C(1);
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
        menu->lists[to]->v30(1);
        Pane_SetX(ScrollListBase_GetLayerNode(menu->lists[to], 3), (f32)menu->homeX);
        menu->sliding = 0;
    }
}

#pragma cplusplus reset
struct R437A18 { u32 team : 8; u32 f : 4; u32 g : 5; u32 rest : 15; u16 type; };
struct S437A18 {
    u8 pad0[0x2BBC]; void *x2bbc; void *x2bc0; void *x2bc4; void *x2bc8; void *x2bcc[21];
    void *x2c20[400]; void *x3260[400][3]; u32 x4520; u8 pad4524[0xC]; u8 x4530[0x10];
    u16 x4540; u16 x4542[0x15]; u32 x456c[0x15]; struct R437A18 *x45c0[0x192]; s32 x4c08; void *x4c0c[1];
};
#pragma dont_inline on
#pragma optimization_level 3
#pragma cplusplus on
extern "C" void ScrollListBase_AddScrollBarByIds(void *, s32, void *, s32);
extern "C" void ScrollListBase_SetExtraRows(void *, s32);
extern "C" void Math_ClearRect(void *);
extern "C" void ScrollListBase_AddRowNode(void *, void *, s32);
extern "C" void Pane_SetY(void *, f32);
extern "C" s32 SeasonLayout_GetMarkerHeightByPair(s32, void *);
extern "C" void Pane_AddPos(void *, void *);
extern "C" s32 Rect_GetWidth(void *);
extern "C" s32 Rect_GetHeight(void *);
extern "C" void SeasonLayout_GetIntegerBoundsByPair(void *, s32, void *);
extern "C" void *Picture_AddFromFile(void *, s32, u32, s32);
extern "C" void Math_CopyVec4_F118(void *, void *);
extern "C" void Vec_Add(void *, void *, void *);
extern "C" void SeasonHelpArrows_SetButtonPair(void *, s32);
extern "C" void SeasonHelpArrows_SetButtonPositions(void *, s32, s32 *);
extern "C" void PageArrows_MoveIconsToLayout(void *, s32, s32 *);
extern "C" void Window_FlushBatch(void *);
extern "C" void Window_AddText(void *, s32, u32, s32, u32);
extern "C" void Window_SetImmediateDraw(void *, s32);
extern "C" void Pane_SetRoot(void *, s32);
extern "C" void *Window_New(void *);
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, s32);
struct List43904C;
struct V43A200;
struct V43F95C;
typedef struct List43904C List43904C;
typedef struct V43A200 V43A200;
typedef struct V43F95C V43F95C;
extern "C" List43904C *PageScrollList_New(void *, void *, s32);
extern "C" V43A200 *Screen_CreatePanel(void *, s32);
extern "C" V43F95C *SeasonHelpArrows_New(void *);
extern "C" f32 Pane_GetX(void *);
extern "C" void PageScrollList_SetClipRect(void *, f32 *);
struct O437A18 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(void *); virtual void vf20(); virtual void vf24(s32);
    virtual void vf28(); virtual void vf2C(s32); virtual void vf30(s32); virtual void vf34();
    virtual void vf38(); virtual void vf3C(s32);
};
struct F437A18 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(f32, f32); };
typedef struct { f32 x, y, z, w; } V437A18 __attribute__((aligned(16)));
typedef struct { s32 x, y, z, w; } I437A18 __attribute__((aligned(16)));
typedef struct { f32 a, b, c, d; } B437A18 __attribute__((aligned(16)));
extern "C" {
void *Life_GetHistoryEntry(s32);
void *LifeHistoryLine_Create(void *, void *, s32); s32 LifeHistoryLine_GetLineCount(void); void LifeHistoryLine_Attach(void *, void *); void LifeHistoryLine_SetPos(void *, void *); void *NumberText_Create(void *, s32, s32);
void NumberText_SetAlign(void *, s32); void NumberText_SetValue(void *, s32, s32, s32); void NumberText_SetSymbol(void *, s32);
void *Math_SetPoint(void *, f32, f32); void PageScrollList_InitByIds(void *, s32, s32, s32, void *); 
}
/* Builds the History screen of MLB Life, with the years of the career. */
extern "C" void LifeHistoryMenu_Build(S437A18 *self) {
    V437A18 vD0;
    I437A18 iC0;
    B437A18 vB0;
    V437A18 vA0, v90, v80, v70, v60, v50, v40, v30, v20, v10;
    u8 flags[0x15];
    s32 i;
    s32 n;
    s32 k;
    s32 h;
#define NOH
    ((void (*)(void *, s32, s32))SeasonLayout_GetPicturePosition)(&vD0, 0x1052, basePoint437A18);
    self->x2bbc = ((void * (*)(void *))Window_New)(((void * (*)(void *, s32))Screen_GetLayer)(self, 0xC));
    ((void (*)(void *, s32))Pane_SetRoot)(self->x2bbc, 0);
    ((void (*)(void *, s32))Window_SetImmediateDraw)(self->x2bbc, 0);
    ((void (*)(void *, s32, s32, s32, s32))Window_AddText)(self->x2bbc, 0x1056, windowPicture437A18, 0, 0);
    ((void (*)(void *))Window_FlushBatch)(self->x2bbc);
    ((void (*)(void *, void *))Pane_SetPos)(self->x2bbc, &vD0);
    self->x2bc4 = ((void * (*)(void *))SeasonHelpArrows_New)(((void * (*)(void *, s32))Screen_GetLayer)(self, 0xC));
    ((O437A18 *)self->x2bc4)->vf3C(self->x4520);
    ((void (*)(void *, s32, void *))PageArrows_MoveIconsToLayout)(self->x2bc4, 0x1056, lbl_1_data_136130);
    ((void (*)(void *, s32, void *))SeasonHelpArrows_SetButtonPositions)(self->x2bc4, 0x1056, lbl_1_data_136138);
    ((void (*)(void *, s32))SeasonHelpArrows_SetButtonPair)(self->x2bc4, 0);
    ((void (*)(void *, void *))Pane_SetPos)(self->x2bc4, &vD0);
    ((void (*)(void *, s32, s32))SeasonLayout_GetPicturePosition)(&v70, 0x1056, namePoint437A18);
    ((void (*)(void *, void *, void *))Vec_Add)(&v80, &v70, &vD0);
    ((void (*)(void *, void *))Math_CopyVec4_F118)(self->x4530, &v80);
    self->x2bc0 = ((void * (*)(void *, s32, s32, s32))Picture_AddFromFile)(((void * (*)(void *, s32))Screen_GetLayer)(self, 0xC), 0x1056, namePictures437A18[0], 0);
    ((void (*)(void *, s32))Pane_SetRoot)(self->x2bc0, 0);
    ((void (*)(void *, void *))Pane_SetPos)(self->x2bc0, self->x4530);
    ((void (*)(void *, s32, void *))SeasonLayout_GetIntegerBoundsByPair)(&iC0, 0x1056, panelBox437A18);
    self->x2bc8 = ((void * (*)(void *, s32))Screen_CreatePanel)(((void * (*)(void *, s32))Screen_GetLayer)(self, 0xB), 0);
    ((void (*)(void *, s32))Pane_SetRoot)(self->x2bc8, 0);
    {
        f32 h = ((s32 (*)(void *))Rect_GetHeight)(&iC0);
        ((F437A18 *)self->x2bc8)->vf3C(((s32 (*)(void *))Rect_GetWidth)(&iC0), h);
    }
    ((void (*)(void *, f32, f32))Pane_SetPosXY)(self->x2bc8, iC0.x, iC0.y);
    ((void (*)(void *, void *))Pane_AddPos)(self->x2bc8, &vD0);
    for (i = 0; i < self->x4520; i++) {
        self->x2bcc[i] = PageScrollList_New(self, ((void * (*)(void *, s32))Screen_GetLayer)(self, 0xC), 0);
        ((void (*)(void *, s32, s32))SeasonLayout_GetPicturePosition)(&v60, 0x1056, listBox437A18[0]);
        ((void (*)(void *, void *))Pane_SetPos)(((void * (*)(void *, s32))ScrollListBase_GetLayerNode)(self->x2bcc[i], 3), &v60);
        ((void (*)(void *, void *))Pane_AddPos)(((void * (*)(void *, s32))ScrollListBase_GetLayerNode)(self->x2bcc[i], 3), &vD0);
        ((O437A18 *)self->x2bcc[i])->vf24(1);
        self->x4542[i] = 0;
        flags[i] = 0;
        self->x456c[i] = 0;
    }
    n = ((s32 (*)(s32, void *))SeasonLayout_GetMarkerHeightByPair)(0x1056, listBox437A18);
    for (i = 0; i < self->x4540; i++) {
        s32 idx, f, g, r;
        u8 a, b;
        self->x45c0[i] = (R437A18 *)Life_GetHistoryEntry(i);
        idx = self->x45c0[i]->team - 0x6B;
        f = self->x45c0[i]->f;
        g = self->x45c0[i]->g;
        self->x4c0c[i] = LifeHistoryLine_Create(((void * (*)(void *, s32))ScrollListBase_GetLayerNode)(self->x2bcc[idx], 3), self->x45c0[i], 0);
        r = LifeHistoryLine_GetLineCount();
        if (self->x45c0[i]->type == 1 || (self->x45c0[i]->type >= 0xE && self->x45c0[i]->type <= 0x12) || (self->x45c0[i]->type >= 0x13 && self->x45c0[i]->type <= 0x19)) {
            if ((u8)r == 1) { a = 0; b = 1; } else { a = 1; b = 4; }
        } else if (self->x45c0[i]->type >= 2 && self->x45c0[i]->type <= 7) {
            if ((u8)r == 1) { a = 0; b = 2; } else { a = 1; b = 5; }
        } else if (self->x45c0[i]->type >= 8 && self->x45c0[i]->type <= 0xD) {
            if ((u8)r == 1) { a = 0; b = 0; } else { a = 1; b = 3; }
        }
        self->x2c20[i] = ((void * (*)(void *))Window_New)(((void * (*)(void *, s32))ScrollListBase_GetLayerNode)(self->x2bcc[idx], 3));
        ((void (*)(void *, s32))Pane_SetRoot)(self->x2c20[i], 0);
        ((void (*)(void *, s32))Window_SetImmediateDraw)(self->x2c20[i], 0);
        ((void (*)(void *, s32, s32, s32, s32))Window_AddText)(self->x2c20[i], 0x1056, rowPictures437A18[a], 0, 0);
        ((void (*)(void *, s32, s32, s32, s32))Window_AddText)(self->x2c20[i], 0x1056, typePictures437A18[b], 0, 0);
        ((void (*)(void *))Window_FlushBatch)(self->x2c20[i]);
        ((void (*)(void *, f32))Pane_SetY)(self->x2c20[i], (s32)self->x456c[idx]);
        LifeHistoryLine_Attach(self->x4c0c[i], self->x2c20[i]);
        ((void (*)(void *, s32, s32))SeasonLayout_GetPicturePosition)(&v50, 0x1056, (u8)r == 1 ? shortBadge437A18 : longBadge437A18);
        LifeHistoryLine_SetPos(self->x4c0c[i], &v50);
        {
            for (k = 0; k < 3; k++) {
                self->x3260[i][k] = NumberText_Create(self->x2c20[i], 0xC, 0x10);
                ((void (*)(void *, s32))Pane_SetRoot)(self->x3260[i][k], 0);
                ((void (*)(void *, s32, s32))SeasonLayout_GetPicturePosition)(&v40, 0x1056, (u8)r == 1 ? shortPoints437A18[k] : longPoints437A18[k]);
                ((void (*)(void *, void *))Pane_SetPos)(self->x3260[i][k], &v40);
                NumberText_SetAlign(self->x3260[i][k], 1);
            }
        }
        NumberText_SetValue(self->x3260[i][0], f, 1, 0);
        NumberText_SetSymbol(self->x3260[i][1], 0xB);
        NumberText_SetValue(self->x3260[i][2], g, 1, 0);
        {
            self->x456c[idx] += (u8)r * n;
            ((O437A18 *)self->x2bcc[idx])->vf1C(Math_SetPoint(&v30, lbl_1_rodata_2A8F4[0], (u8)r * n));
        }
        ((void (*)(void *, void *, s32))ScrollListBase_AddRowNode)(self->x2bcc[idx], self->x2c20[i], 0);
        self->x4542[idx]++;
        if ((u8)r == 2) flags[idx]++;
    }
    ((void (*)(void *))Math_ClearRect)(&vB0);
    ((void (*)(void *, s32, s32))SeasonLayout_GetPicturePosition)(&v20, 0x1056, listBox437A18[0]);
    ((void (*)(void *, void *, void *))Vec_Add)(&vA0, &v20, &vD0);
    ((void (*)(void *, s32, s32))SeasonLayout_GetPicturePosition)(&v10, 0x1056, clipBox437A18[1]);
    ((void (*)(void *, void *, void *))Vec_Add)(&v90, &v10, &vD0);
    vB0.a = vA0.x;
    vB0.b = vA0.y;
    vB0.c = v90.x;
    vB0.d = v90.y;
    for (i = 0; i < self->x4520; i++) {
        if (self->x4542[i] != 0) {
            if (flags[i] > 4) flags[i] = 4;
            k = (u8)(flags[i] + 1);
            ((void (*)(void *, s32))ScrollListBase_SetExtraRows)(self->x2bcc[i], k);
            PageScrollList_InitByIds(self->x2bcc[i], 9 - k, self->x4542[i], 0x1056, listBox437A18);
            ((void (*)(void *, s32, void *, s32))ScrollListBase_AddScrollBarByIds)(self->x2bcc[i], 0x1056, clipBox437A18, 1);
            ((void (*)(void *, void *))Pane_AddPos)(((void * (*)(void *, s32))ScrollListBase_GetLayerNode)(self->x2bcc[i], 6), &vD0);
            ((void (*)(void *, f32 *))PageScrollList_SetClipRect)(self->x2bcc[i], &vB0.a);
            ((O437A18 *)self->x2bcc[i])->vf2C(0);
            ((O437A18 *)self->x2bcc[i])->vf30(0);
        }
    }
    ((O437A18 *)self->x2bcc[((s32 (*)(void *))PageArrows_GetIndex)(self->x2bc4)])->vf2C(1);
    ((O437A18 *)self->x2bcc[((s32 (*)(void *))PageArrows_GetIndex)(self->x2bc4)])->vf30(1);
    self->x4c08 = ((f32 (*)(void *))Pane_GetX)(((void * (*)(void *, s32))ScrollListBase_GetLayerNode)(self->x2bcc[((s32 (*)(void *))PageArrows_GetIndex)(self->x2bc4)], 3));
}
#pragma cplusplus reset

#pragma optimization_level reset
#pragma dont_inline reset


void *LifeProfileMenu_New(void *arg0) {
    void *p = Memory_New(0x2D80);
    if (p != 0) {
        p = LifeProfileMenu_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}

void *lbl_1_data_136198[90] = {
    0, 0, (void *)LifeHistoryMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)LifeHistoryMenu_Release, (void *)SeasonScreen_Init, (void *)SeasonScreen_AreFilesReady, (void *)LifeHistoryMenu_RequestFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)LifeHistoryMenu_BuildStep, (void *)Screen_UpdateEnter,
    (void *)LifeHistoryMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344,
    (void *)LifeCareerSheetMenu_EndEnter, (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C,
    (void *)Screen_IsEnterOver, (void *)LifeCareerSheetMenu_OnLeave, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts,
    (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp,
    (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
