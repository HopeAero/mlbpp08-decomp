/* Functions from 0x000F6750 to 0x000F97C4 of ovl_main, found by decomp-toolkit. */
#include "common.h"

#pragma cplusplus on
struct VDelF7B88 { virtual void vf08(int); };
#pragma cplusplus reset
extern void Memory_Delete();
extern void Pane_Create(void *);
extern void *Pane_Destroy(void *, int);
extern void __destroy_arr(void *, void *, s32, s32);
extern void MenuScreen_Destroy(void *, s32);
extern void MenuScreen_Init(void *);
extern void Screen_Update(void);
extern void Match_GetMenuSide(void);
extern const f32 lbl_1_rodata_EC00[2];
extern s32 TeamLogo_GetMatchFile(s32, s32);
extern s32 lbl_1_bss_8258[20];
typedef struct {
    u8 b0;
    u8 b1;
    u8 b2;
    u8 b3;
    u8 b4;
    u8 b5;
} Unk6Bytes;
extern void PlayerNumberList_Destroy(void *, s32);
extern void ListCursor_Destroy(void *, s32);
extern void Slide_Destroy(void *, s32);
extern void RowNodeList_Destroy(void *, s32);
extern void Picture_Destroy(void *, s32);
extern void *memset(void *, int, unsigned long);
extern void MenuScreen_Create(void *);
extern void __construct_array(void *, void *, void *, s32, s32);
extern u8 lbl_1_data_18C48[];
extern void *lbl_1_data_18D44[];
extern void Picture_Create(void *, s32);
extern void RowNodeList_Create(void *);
extern void PitcherPick_Init(void *);
extern void Slide_Create(void *);
extern void ListCursor_Create(void *);
extern void PlayerNumberList_Create(void *);
extern void PitcherMenu_InitOptionFlags(u8 *);
extern s32 PitcherMenu_GetFocusedIndex(void *);
extern u8 *PlayerNumberList_GetAt(void *, s32);
extern u8 Match_GetSideRowPlayerIndex(s32, u8);
extern u32 *Match_GetRules(void);
void LineupMenuFlags_Init(u8 *arg0);
void *LineupCardSlot_Create(void *arg0);
void *LineupCardSlot_Destroy(void *arg0, int arg1);
#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
struct VDelF68F4 { virtual void vf08(int); };
extern "C" int LineupSnapshot_Destroy(int, int);
extern "C" void fn_1_E4D1C(void *);

#pragma cplusplus reset

extern void MenuScreen_Build(void *);
extern void Screen_SetState(void *, s32);

#pragma cplusplus on
struct ObjF6EF4 {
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
    virtual void vfD8(); virtual s32 vfDC(); virtual s32 vfE0();
};
extern "C" void *fn_1_1B450(void *);
extern "C" void MenuScreen_BuildParts(void *);
extern "C" s32 Screen_GetLayer(void *, s32);
extern "C" void LineupMenu_BuildCards(void *);
extern "C" void PlayerSheet_SetController(void *, s32);
extern "C" u8 LineupMenuFlags_HasHeader(u8 *arg0);
extern "C" u8 LineupMenuFlags_HasTeamBanner(u8 *arg0);
extern "C" u8 LineupMenuFlags_HasControlTag(u8 *arg0);
extern "C" u8 LineupMenuFlags_HasTeamLogo(u8 *arg0);
extern "C" u8 LineupMenuFlags_HasCards(void *arg0);
extern "C" void LineupMenu_BuildHeader(void *arg0);
extern "C" void LineupMenu_BuildTeamBanner(ObjF6EF4 *arg0, void *arg1);
extern "C" void LineupMenu_BuildTeamLogo(void *arg0, void *arg1);
extern "C" s32 fn_1_E4F78(void);
extern "C" void *fn_1_E4E08(void *);
extern "C" void LineupMenu_BuildControlTag(ObjF6EF4 *arg0);
extern "C" s32 Match_GetSide(s32);
extern "C" s32 fn_1_E4DE8(void *);
extern "C" void Task_Update(s32);
extern "C" s32 Input_GetSidePort(s32);
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void Math_ClearVec4(void *);
extern "C" void Layout_LoadPoint(void *, s32, s32);
extern "C" void Vec_AddSelf(void *, void *);
extern "C" s32 TeamCell_CreateForMatch(void *, s32, s32, s32, f32, f32);
extern "C" void LineupMenu_CreateTeamBanner(ObjF6EF4 *arg0, void *arg1, f32 x, f32 y);

extern "C" void Screen_AddPictureGroupAt(void *, s32, s32, s32, f32, f32);

extern "C" s32 TeamLogo_CreateForMatch(void *, s32, s32, s32, f32, f32);

#pragma cplusplus reset

#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline reset

#pragma cplusplus on
extern "C" void *Match_GetControlMode(void);
extern "C" void *Match_GetGameMode(void);
extern "C" void *ControlTag_PickOwner(void *, void *, s32);
extern "C" void *ControlTag_GetPicture(void *, s32);
extern "C" void Screen_AddLoadedPictureAt(void *, void *, s32, f32, f32);
struct SlotF70AC {
    u8 pad00[0xE0];
    void *window;
    void *cursor;
    u8 padE8[0xF0 - 0xE8];
};
struct MenuF70AC {
    u8 pad00[0x2950];
    SlotF70AC slots[2];
};
extern "C" void Screen_AttachNode(void *, s32);
extern "C" void *PlayerCard_CreateIn(void *, void *, s32, s32, s32);
extern "C" void *PlayerCard_GetNode(void *);
extern "C" void *CursorFrame_New(void *, s32);
extern "C" void CursorFrame_SetStill(void *, s32);
extern "C" void Pane_SetRoot(void *, s32);
extern "C" void Pane_SetPosXY(void *, f32, f32);
extern "C" BOOL LineupMenuFlags_IsPitcherCard(u8 *arg0);
extern "C" void PlayerCard_SetController(void *arg0, s32 arg1);
extern "C" void LineupMenu_SetCardVisible(u8 *arg0, s32 arg1, s32 arg2);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on
#pragma cplusplus on
struct ObjF7250 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};
extern "C" void PlayerCard_SetInputLocked(s32, s32);

#pragma cplusplus reset

u8 Condition_GetInjuryType(u32 *arg0);
s32 PlayerCard_GetPage(void *arg0);
s32 Match_GetSide(s32);
void *Match_GetGameMode(void);
void *Match_GetPlayer(s32, s32);
u8 Contract_GetYearsWithTeam(u16);
extern void *Season_GetMode(void);
extern u32 *Player_GetConditionData(u16);
extern u16 Contract_GetSalary(u16);
extern void PlayerCard_SetPlayerWithContract(s32, s32, s32, u8, u16);
extern void PlayerCard_SetInjury(s32, u8);
extern void PlayerCard_SetPlayer(s32, s32);
extern void PlayerCard_SetPage(s32, s32);
extern u8 Condition_GetInjury(u32 *);
#pragma cplusplus on
struct MgrF72F8 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual s32 vf14(s32);
};
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
class F77F4Obj {
public:
    virtual void vf00();
    virtual void vf04();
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
    virtual s32 vfB0(s32);
    virtual s32 vfB4();
    virtual void vfB8(s32, s32);
    virtual void vfBC();
    virtual void vfC0();
    virtual void vfC4();
    virtual void *vfC8();
    virtual void vfCC();
    virtual void vfD0();
    virtual s32 vfD4();
    virtual void vfD8();
    virtual s32 vfDC();
    virtual void vfE0();
    virtual void vfE4();
    virtual void vfE8();
    virtual void vfEC();
    virtual void vfF0();
    virtual void vfF4();
    virtual void vfF8(void *, u8);
    u8 pad[0x2B2C];
    u8 *unk2B30;
    u8 pad2B34[0x3040 - 0x2B34];
    u8 unk3040[8];
    s32 unk3048;
    u8 pad304C[0x30D0 - 0x304C];
    u8 unk30D0[0x313C - 0x30D0];
    s32 unk313C;
    s32 unk3140;
    s32 unk3144;
    s32 unk3148;
    u8 unk314C[0x31AC - 0x314C];
    u8 unk31AC[4];
};

class F8318Obj {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08(s32);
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
    virtual void vf3C(s32);
    virtual void vf40();
};
#pragma cplusplus reset
u8 *LineupBackup_GetEntry(u8 *arg0, s32 arg1);
u8 *LineupBackup_GetGroups(u8 *arg0);
extern void Lineup_SetEntry(u8, s16, s32);
extern void Lineup_SetGroups(s32, s32);
extern void LineupMenu_ShowSideCardPlayer(void *, s32, s32, u8);
extern void LineupMenu_ShowSideSheetPlayer(void *, s32, u8);
extern void *LineupBackup_Init(void *);
extern void LineupBackup_SetEntry(u8 *, s32, s32);
extern void Lineup_BackupGroups(u8 *, s32);
void LineupGroups_Copy(u8 *dst, u8 *__restrict src);
extern s32 Lineup_GetRow(u8, s16);
extern s32 Match_GetLineupGroups(s32);
extern void *Memory_New(u32);

#pragma cplusplus on

extern "C" s32 fn_1_E4F78(void);
extern "C" void *Match_GetPlayer(s32, s32);
extern "C" u8 Contract_GetYearsWithTeam(u16);
extern "C" void *fn_1_E4E08(void *);
extern "C" void PlayerSheet_ShowPlayerWithYears(void *, s32, s32);
extern "C" void PlayerSheet_ShowPlayer(void *, s32);
extern "C" void PlayerSheet_SetInjury(void *, s32);

extern "C" void LineupEntry_Copy(u8 *dst, u8 *__restrict src);

#pragma cplusplus reset

extern void *Memory_New(u32);
extern void Task_Start(void *, void *, s32);
extern void *PitcherMenu_Create(void *);
extern void Lineup_SetEntry(u8, s16, s32);
extern void Lineup_SetGroups(s32, s32);
u8 *LineupBackup_GetEntry(u8 *arg0, s32 arg1);
u8 *LineupBackup_GetGroups(u8 *arg0);

/* Initializes the pitcher lineup editing screen object. */
void *PitcherMenu_Create(void *arg0) {
    LineupMenu_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_18D44);
    __construct_array((u8 *)arg0 + 0x2B40, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 3);
    RowNodeList_Create((u8 *)arg0 + 0x2E58);
    Pane_Create((u8 *)arg0 + 0x2E80);
    Pane_Create((u8 *)arg0 + 0x2F60);
    PitcherPick_Init((u8 *)arg0 + 0x3040);
    Slide_Create((u8 *)arg0 + 0x3050);
    ListCursor_Create((u8 *)arg0 + 0x30D0);
    PlayerNumberList_Create((u8 *)arg0 + 0x314C);
    PitcherMenu_InitOptionFlags((u8 *)arg0 + 0x31AC);
    *(int *)((u8 *)arg0 + 0x2E50) = 0;
    *(int *)((u8 *)arg0 + 0x2E40) = 0;
    *(int *)((u8 *)arg0 + 0x2E54) = 0;
    *(int *)((u8 *)arg0 + 0x3048) = 0;
    *(int *)((u8 *)arg0 + 0x304C) = 0;
    *(int *)((u8 *)arg0 + 0x3148) = 0;
    *(int *)((u8 *)arg0 + 0x313C) = 0;
    *(int *)((u8 *)arg0 + 0x3140) = 0;
    *(int *)((u8 *)arg0 + 0x3144) = 0;
    *((u8 *)arg0 + 0x31AD) = (*Match_GetRules() >> 5) & 1;
    *(int *)((u8 *)arg0 + 0x2E44) = 0;
    *(int *)((u8 *)arg0 + 0x2E48) = 0;
    *(int *)((u8 *)arg0 + 0x2E4C) = 0;
    return arg0;
}

/* Initializes the picked-up pitcher selection state. */
void PitcherPick_Init(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, u8 *, 4) = 0;
}

/* Enables the Minors button by default on the pitcher lineup screen. */
void PitcherMenu_InitOptionFlags(u8 *arg0) { *arg0 = 1; }

#pragma dont_inline on
/* Destroys the pitcher lineup editing screen. */
void *PitcherMenu_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        PlayerNumberList_Destroy((u8 *)arg0 + 0x314C, -1);
        ListCursor_Destroy((u8 *)arg0 + 0x30D0, -1);
        Slide_Destroy((u8 *)arg0 + 0x3050, -1);
        Pane_Destroy((u8 *)arg0 + 0x2F60, -1);
        Pane_Destroy((u8 *)arg0 + 0x2E80, -1);
        RowNodeList_Destroy((u8 *)arg0 + 0x2E58, -1);
        __destroy_arr((u8 *)arg0 + 0x2B40, Picture_Destroy, 0x100, 3);
        LineupMenu_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void LineupMenu_Init(void *);
extern "C" void *fn_1_1B450(void *);
extern "C" void LineupMenuFlags_SetHeader(void *, s32);
extern "C" void LineupMenuFlags_SetTeamBanner(void *, s32);
extern "C" void fn_1_1B448(void *, s32);
extern "C" void LineupMenuFlags_SetControlTag(void *, s32);
extern "C" void fn_1_1B458(void *, s32);
extern "C" void fn_1_1B460(void *, s32);
extern "C" void fn_1_10C98(void *, s32);
extern "C" void LineupMenu_SaveBackup(F77F4Obj *arg0);
/* Enables team header, pitcher cards, and player sheet and backs up the lineup. */
extern "C" void PitcherMenu_Init(F77F4Obj *arg0) {
    LineupMenu_Init(arg0);
    LineupMenuFlags_SetHeader(fn_1_1B450(arg0), 1);
    LineupMenuFlags_SetTeamBanner(fn_1_1B450(arg0), 1);
    fn_1_1B448(fn_1_1B450(arg0), 1);
    LineupMenuFlags_SetControlTag(fn_1_1B450(arg0), 1);
    fn_1_1B458(fn_1_1B450(arg0), 1);
    fn_1_1B460(fn_1_1B450(arg0), 1);
    fn_1_10C98(arg0->vfC8(), 1);
    LineupMenu_SaveBackup(arg0);
}

extern "C" void LineupMenu_Release(void *);
/* Frees the bullpen panel, starting pitcher row, and cursor frames of the pitcher screen. */
extern "C" void PitcherMenu_Release(char *arg0) {
    VDelF7B88 *p;
    char *q;
    s32 i;
    p = *(VDelF7B88 **)(arg0 + 0x2E40);
    if (p != 0) {
        if (p != 0) p->vf08(1);
        *(void **)(arg0 + 0x2E40) = 0;
    }
    p = *(VDelF7B88 **)(arg0 + 0x2E54);
    if (p != 0) {
        if (p != 0) p->vf08(1);
        *(void **)(arg0 + 0x2E54) = 0;
    }
    q = arg0;
    for (i = 0; i < 3; i++) {
        p = *(VDelF7B88 **)(q + 0x2E44);
        if (p != 0) {
            if (p != 0) p->vf08(1);
            *(void **)(q + 0x2E44) = 0;
        }
        q += 4;
    }
    LineupMenu_Release(arg0);
}

#pragma cplusplus reset
#pragma dont_inline reset

void *Scene_GetManager(void);
void *LineupMenu_AppendTeamLogoFile(void *, void *);
const s32 lbl_1_rodata_EC20[12] = { 0x1F, 0x687, 0xBDD, 0x69B, 0x6A6, 0x33, 0x134, 0x689, 0x29F, 0x7BF, 0x219, 0 };
void Scene_SetFiles(void *, void *, s32);
/* Requests the graphics files needed by the pitcher lineup screen. */
void PitcherMenu_LoadFiles(void *arg0) {
    void *p = LineupMenu_AppendTeamLogoFile(arg0, (void *)lbl_1_rodata_EC20);
    Scene_SetFiles(Scene_GetManager(), p, 1);
    Screen_SetState(arg0, 2);
}

extern s32 lbl_1_data_18D30[4];
#pragma dont_inline on
#pragma cplusplus on
extern "C" void Screen_AddHelpItem(void *, s32);
extern "C" void Screen_AddTitle(void *, s32, s32);
extern "C" void LineupMenu_Build(void *arg0);
/* Builds the pitcher lineup screen, title, help bar, and pitcher lists. */
extern "C" void PitcherMenu_Build(F77F4Obj *arg0) {
    LineupMenu_Build(arg0);
    Screen_AddHelpItem(arg0, 0);
    Screen_AddHelpItem(arg0, 1);
    Screen_AddHelpItem(arg0, 3);
    Screen_AddHelpItem(arg0, 4);
    Screen_AddTitle(arg0, 0x33, lbl_1_data_18D30[0]);
    arg0->vfDC();
    arg0->vfE0();
    Screen_SetState(arg0, 5);
}

struct ListF8100 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(void *);
    virtual void *vf14(s32);
    virtual void vf18();
    virtual void vf1C(s32);
};
struct OwnerF8100 {
    u8 pad[0x2E54];
    void *first;
    ListF8100 list;
};
extern "C" int PlayerNumberList_ClearAll(void *);
extern "C" int PlayerNumberList_Add(void *, u8 *);
extern "C" u8 Lineup_CountStarters(s32);
extern "C" u8 Match_GetRowPosition(s32, u8);
extern "C" u8 Player_GetMainPosition(s32);
extern "C" u8 Match_CountTeamRelievers(s32);
extern "C" u8 Match_GetRelieverIndex(s32, s32);
extern "C" s32 Lineup_FindRowOfPlayer(u8, s16);
extern "C" void ScrollBar_SetCount(s32, s32);
extern "C" s32 Match_GetRowPlayerRecord(s32, void *);
extern "C" void MenuScreen_Refresh(void *);
/* Refreshes the cursors and player cards on the pitcher lineup screen. */
extern "C" void PitcherMenu_Refresh(F77F4Obj *arg0) {
    MenuScreen_Refresh(arg0);
    arg0->vfE4();
}

extern "C" void LineupMenu_Update(void *);
extern "C" void PitcherMenu_UpdateScroll(void *);
/* Updates one frame of the pitcher lineup screen in top-button, list, or scroll state. */
extern "C" void PitcherMenu_Update(F77F4Obj *arg0) {
    LineupMenu_Update(arg0);
    switch (arg0->unk3048) {
    case 0:
        arg0->vfF0();
        break;
    case 1:
        arg0->vfF4();
        break;
    case 2:
        PitcherMenu_UpdateScroll(arg0);
        break;
    }
}
#pragma cplusplus on
static s32 dA_F7E34 = 0x40049258;
s32 lbl_1_data_18D34 = 0x4004921C;
s32 lbl_1_data_18D38 = 0x40049080;
s32 lbl_1_data_18D3C = 0x40049080;
struct ObjF7E34 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14(); virtual void vf18();
    virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C();
    virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C(f32, f32);
};
extern "C" s32 Screen_GetLayer(void *, s32);
extern "C" void *Screen_CreatePanel(s32, s32);
extern "C" void *ScrollBar_Add(void *, s32, s32, s32, f32, s32, s32, s32, s32);
extern "C" void ScrollBar_SetPos(void *, f32, f32);
extern "C" void Screen_AddPictureGroup(void *, s32, s32, s32);
extern "C" void Screen_AttachNode(void *, s32);
extern "C" void *CursorFrame_New(void *, s32);
extern "C" void CursorFrame_SetStill(void *, s32);
extern "C" s8 *Text_GetLanguage(void);
extern "C" void Math_ClearVec4(void *);
extern "C" void Pane_SetPosXY(void *, f32, f32);
extern "C" void Pane_SetRoot(void *, s32);
extern "C" void Pane_SetClipping(void *, s32);
extern "C" void Pane_SetRectTransformed(void *, s32);
extern "C" void Pane_SetRect(void *, void *);
extern "C" void Layout_LoadPoint(void *, s32, s32);
extern "C" u8 lbl_1_bss_82A8[];
extern "C" u8 lbl_1_bss_82B8[];
/* Builds the bullpen panel, clip container, rows, top buttons, cursor frames, and scroll bar. */
extern "C" void PitcherMenu_BuildParts(F77F4Obj *arg0) {
    f32 pos[4] __attribute__((aligned(16)));
    Math_ClearVec4(pos);
    Layout_LoadPoint(pos, 0x33, 0x400481B8);
    *(void **)((u8 *)arg0 + 0x2E40) = Screen_CreatePanel(Screen_GetLayer(arg0, 3), 0);
    Pane_SetRoot(*(void **)((u8 *)arg0 + 0x2E40), 0);
    (*(ObjF7E34 **)((u8 *)arg0 + 0x2E40))->vf3C(268.0f, 328.0f);
    Pane_SetPosXY(*(void **)((u8 *)arg0 + 0x2E40), pos[0], pos[1]);
    if (*Text_GetLanguage() == 0) {
        Screen_AddPictureGroup(arg0, 0x33, lbl_1_data_18D38, 0xA);
    } else {
        Screen_AddPictureGroup(arg0, 0x33, lbl_1_data_18D3C, 0xA);
    }
    Screen_AddPictureGroup(arg0, 0x33, lbl_1_data_18D34, 0xA);
    Screen_AttachNode((u8 *)arg0 + 0x2E80, Screen_GetLayer(arg0, 0xA));
    Pane_SetRoot((u8 *)arg0 + 0x2E80, 0);
    Pane_SetRect((u8 *)arg0 + 0x2E80, lbl_1_bss_82A8);
    Pane_SetRectTransformed((u8 *)arg0 + 0x2E80, 1);
    Pane_SetClipping((u8 *)arg0 + 0x2E80, 1);
    Screen_AttachNode((u8 *)arg0 + 0x2F60, (s32)((u8 *)arg0 + 0x2E80));
    Pane_SetRoot((u8 *)arg0 + 0x2F60, 0);
    arg0->vfEC();
    arg0->vfE8();
    s32 ids[3] = { 6, 1, 1 };
    for (s32 i = 0; i < 3; i++) {
        ObjF7E34 *obj = (ObjF7E34 *)CursorFrame_New((void *)Screen_GetLayer(arg0, 0xC), ids[i]);
        Pane_SetRoot(obj, 0);
        obj->vf10(0);
        *(void **)((u8 *)arg0 + i * 4 + 0x2E44) = obj;
    }
    Pane_SetRect(*(void **)((u8 *)arg0 + 0x2E48), lbl_1_bss_82B8);
    Pane_SetClipping(*(void **)((u8 *)arg0 + 0x2E48), 0);
    Pane_SetRectTransformed(*(void **)((u8 *)arg0 + 0x2E48), 0);
    CursorFrame_SetStill(*(void **)((u8 *)arg0 + 0x2E48), 1);
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    Math_ClearVec4(a);
    Math_ClearVec4(b);
    Layout_LoadPoint(a, 0x33, 0x400481A4);
    Layout_LoadPoint(b, 0x33, 0x400481A8);
    void *o = ScrollBar_Add(arg0, Screen_GetLayer(arg0, 0xA), 0x28, 8, 0.125f, 7, (s32)(b[1] - a[1]), 0, 0);
    *(void **)((u8 *)arg0 + 0x2E50) = o;
    ScrollBar_SetPos(o, a[0], a[1]);
}

/* the copy of the header's function that this file carries; the linker keeps only one */
extern "C" __declspec(weak) void Math_ClearVec4(void *arg0) {
    f32 *v = (f32 *)arg0;
    v[0] = v[1] = v[2] = 0.0f;
    v[3] = 1.0f;
}
#pragma cplusplus reset


#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma opt_loop_invariants off
/* Lists the pitchers that can take the mound: the current one, the other starters who pitch and the bullpen. */
extern "C" void PitcherMenu_FillList(F77F4Obj *arg0) {
    s32 p = Match_GetSide(arg0->vfD4());

    arg0->unk3144 = 0;
    PlayerNumberList_ClearAll(arg0->unk314C);
    ((OwnerF8100 *)arg0)->list.vf1C(0);
    s32 n = Lineup_CountStarters(p);
    for (s32 i = 0; i < n; i++) {
        if (Match_GetRowPosition(p, i) == 1) {
            u8 id;
            arg0->vfF8(((OwnerF8100 *)arg0)->first, i);
            id = i;
            PlayerNumberList_Add(arg0->unk314C, &id);
            break;
        }
    }
    s32 count = 0;
    for (s32 j = 0; j < n; j++) {
        if (Match_GetRowPosition(p, j) != 1 && Player_GetMainPosition(((s32 (*)(s32, u8))Match_GetRowPlayerRecord)(p, j)) == 1) {
            u8 id;
            arg0->vfF8(((OwnerF8100 *)arg0)->list.vf14(count), j);
            count++;
            id = j;
            PlayerNumberList_Add(arg0->unk314C, &id);
        }
    }
    s32 m = Match_CountTeamRelievers(p);
    for (s32 k = 0; k < m; k++) {
        void *item = ((OwnerF8100 *)arg0)->list.vf14(count);
        s32 slot = Match_GetRelieverIndex(p, k);
        s16 player = Lineup_FindRowOfPlayer(arg0->vfD4(), slot);
        u8 id;
        arg0->vfF8(item, player);
        count++;
        id = player;
        PlayerNumberList_Add(arg0->unk314C, &id);
    }
    arg0->unk3144 = count;
    ScrollBar_SetCount(*(s32 *)((u8 *)arg0 + 0x2E50), count);
}
#pragma opt_loop_invariants reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus on
extern "C" s32 Match_GetSide(s32);
extern "C" u8 Match_GetRowForm(s32, void *);
extern "C" F8318Obj *PlayerRow_GetPlate(void *);
extern "C" s32 ListCursor_GetIndex(void *);
extern "C" void Pane_GetWorldPos(f32 *, void *);
extern "C" void Math_CopyVec4_F118(f32 *, f32 *);
extern "C" void Pane_SetClipping(void *, s32);
extern "C" int PitcherPick_IsActive(void *);
extern "C" int PitcherPick_GetIndex(int *);
extern "C" void PitcherMenu_RefreshCards(F77F4Obj *);
extern "C" void *PlayerRow_GetFormIcon(void *);
extern "C" void FormIcon_SetForm(void *, u8);
/* Displays a pitcher's name and condition icon in a pitcher list row. */
extern "C" void PitcherMenu_FillRow(F77F4Obj *arg0, F8318Obj *arg1, void *arg2) {
    s32 p = Match_GetSide(arg0->vfD4());
    s32 a = Match_GetRowPlayerRecord(p, arg2);
    s32 b = Match_GetRowForm(p, arg2);
    PlayerRow_GetPlate(arg1)->vf3C(a);
    FormIcon_SetForm(PlayerRow_GetFormIcon(arg1), b);
    arg1->vf08(1);
}

#pragma cplusplus on
/* Positions the cursor and picked-pitcher frames and refreshes the player cards. */
extern "C" void PitcherMenu_DrawCursor(F77F4Obj *arg0) {
    struct Cursor {
        virtual void vf08() = 0; virtual void vf0C() = 0; virtual void vf10(s32) = 0;
    };
    struct List {
        virtual void vf08() = 0; virtual void vf0C() = 0; virtual void vf10(void *) = 0; virtual void *vf14(s32) = 0;
    };
    f32 pos[4] __attribute__((aligned(16)));
    s32 i;

    Math_ClearVec4(pos);
    for (i = 0; i < 3; i++) {
        (*(Cursor **)((u8 *)arg0 + 0x2E44 + i * 4))->vf10(0);
    }
    if (arg0->unk3048 == 0) {
        f32 v[4] __attribute__((aligned(16)));
        Cursor *cursor = *(Cursor **)((u8 *)arg0 + 0x2E44);
        cursor->vf10(1);
        Pane_GetWorldPos(v, (u8 *)arg0 + ListCursor_GetIndex(arg0->unk30D0) * 0x100 + 0x2B40);
        Math_CopyVec4_F118(pos, v);
        Pane_SetPosXY(cursor, pos[0], pos[1]);
    } else {
        if (PitcherPick_IsActive(arg0->unk3040)) {
            f32 v[4] __attribute__((aligned(16)));
            Cursor *cursor = *(Cursor **)((u8 *)arg0 + 0x2E48);
            void *item;
            cursor->vf10(1);
            if (PitcherPick_GetIndex((int *)arg0->unk3040) == 0) {
                item = *(void **)((u8 *)arg0 + 0x2E54);
                Pane_SetClipping(*(void **)((u8 *)arg0 + 0x2E48), 0);
            } else {
                item = ((List *)((u8 *)arg0 + 0x2E58))->vf14(PitcherPick_GetIndex((int *)arg0->unk3040) - 1);
                Pane_SetClipping(*(void **)((u8 *)arg0 + 0x2E48), 1);
            }
            Pane_GetWorldPos(v, PlayerRow_GetPlate(item));
            Math_CopyVec4_F118(pos, v);
            Pane_SetPosXY(cursor, pos[0], pos[1]);
        }
        if (arg0->unk3148 == 0) {
            f32 v[4] __attribute__((aligned(16)));
            Cursor *cursor = *(Cursor **)((u8 *)arg0 + 0x2E4C);
            cursor->vf10(1);
            Pane_GetWorldPos(v, PlayerRow_GetPlate(*(void **)((u8 *)arg0 + 0x2E54)));
            Math_CopyVec4_F118(pos, v);
            Pane_SetPosXY(cursor, pos[0], pos[1]);
        } else {
            f32 v[4] __attribute__((aligned(16)));
            Cursor *cursor = *(Cursor **)((u8 *)arg0 + 0x2E4C);
            cursor->vf10(1);
            Pane_GetWorldPos(v, PlayerRow_GetPlate(((List *)((u8 *)arg0 + 0x2E58))->vf14(arg0->unk3140 + arg0->unk313C)));
            Math_CopyVec4_F118(pos, v);
            Pane_SetPosXY(cursor, pos[0], pos[1]);
        }
    }
    PitcherMenu_RefreshCards(arg0);
}
#pragma cplusplus reset

#pragma cplusplus reset

/* Checks whether a pitcher is currently picked up for swapping. */
int PitcherPick_IsActive(void *arg0) {
    return ((u8 *)arg0)[4];
}

/* Gets the list index of the currently picked-up pitcher. */
int PitcherPick_GetIndex(int* arg0) { return *arg0; }

#pragma dont_inline on
#pragma cplusplus on
extern "C" void LineupMenu_ShowSheetPlayer(F77F4Obj *arg0, u8 arg1);
extern "C" void LineupMenu_ShowCardPlayer(F77F4Obj *arg0, s32 arg1, u8 arg2);
/* Updates the player cards and player sheet for the highlighted and picked pitchers. */
extern "C" void PitcherMenu_RefreshCards(F77F4Obj *arg0) {
    u8 a;
    u8 b;
    LineupMenu_SetCardVisible((u8 *)arg0, 0, 0);
    LineupMenu_SetCardVisible((u8 *)arg0, 1, 0);
    if (arg0->unk3048 == 1) {
        a = *PlayerNumberList_GetAt(arg0->unk314C, PitcherMenu_GetFocusedIndex(arg0));
        a = Match_GetSideRowPlayerIndex(arg0->vfD4(), a);
        LineupMenu_SetCardVisible((u8 *)arg0, 0, 1);
        LineupMenu_ShowCardPlayer(arg0, 0, a);
        LineupMenu_ShowSheetPlayer(arg0, a);
        if (PitcherPick_IsActive(arg0->unk3040)) {
            b = *PlayerNumberList_GetAt(arg0->unk314C, PitcherPick_GetIndex((int *)arg0->unk3040));
            b = Match_GetSideRowPlayerIndex(arg0->vfD4(), b);
            LineupMenu_SetCardVisible((u8 *)arg0, 1, 1);
            LineupMenu_ShowCardPlayer(arg0, 1, b);
        }
    }
}

#pragma cplusplus on
s32 lbl_1_data_18D40 = 0x400492c4;
extern "C" void *PlayerRow_New(void *, void *, s32, s32);
extern "C" void Pane_SetRoot(void *, s32);
extern "C" void Pane_SetPosXY(void *obj, f32 x, f32 y);
extern "C" void PlayerRow_SetRolePictureFromFile(void *, s32, s32);
extern "C" s16 PlayerPlate_GetHeight();
extern "C" void *LineupMenu_GetButtonPicture(s32);
extern "C" void Picture_SetData(void *, void *);
extern "C" void ListCursor_InitLine(void *, s32, s32, s32);
extern "C" u8 PitcherMenu_IsMinorsEnabled(u8 *arg0);
extern "C" u8 *PitcherMenu_GetOptionFlags(u8 *arg0);
extern "C" void LineupMenu_BuildParts(void);
extern "C" void LineupMenu_GetSide(void);
extern "C" void LineupMenu_GetTeam(void);
extern "C" void LineupMenu_UpdateSheet(void);
extern "C" void MenuScreen_BuildBackground(void);
extern "C" void MenuScreen_CompilePictures(void);
extern "C" void MenuScreen_HideSheet(void);
extern "C" void MenuScreen_OpenSheet(void);
extern "C" void MenuScreen_ShowSheet(void);
extern "C" void PitcherMenu_BuildRows(void *arg0);
extern "C" void PitcherMenu_BuildTopButtons(u8 *arg0);
extern "C" s32 PitcherMenu_GoBack(F77F4Obj *arg0);
extern "C" s32 PitcherMenu_SelectOption(F77F4Obj *arg0, s32 arg1);
extern "C" void PitcherMenu_UpdateList(ObjF6EF4 *arg0);
extern "C" void PitcherMenu_UpdateTopButtons(F77F4Obj *arg0);
extern "C" void Screen_AreFilesReady(void);
extern "C" void Screen_EndSheet(void);
extern "C" void Screen_ForgetChild(void);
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
extern "C" void Screen_UpdateLeave(void);
extern "C" void Screen_UpdateReturn(void);
extern "C" void Screen_WaitFiles(void);
extern "C" void fn_1_10CA0(void);
extern "C" void fn_1_14320(void);
extern "C" void fn_1_14330(void);
extern "C" void fn_1_14334(void);
extern "C" void fn_1_14338(void);
extern "C" void fn_1_1433C(void);
extern "C" void fn_1_14340(void);
extern "C" void fn_1_14344(void);
extern "C" void fn_1_14348(void);
extern "C" void fn_1_17308(void);
extern "C" void fn_1_230DD0(void);
extern "C" void ScreenBase_UpdateDone(void);
extern "C" void ScreenBase_UpdateHelpOverlay(void);
extern "C" void ScreenBase_UpdateExtraState(void);
extern "C" void ScreenBase_OnSuspend(void);
extern "C" void ScreenBase_OnResume(void);
extern "C" void fn_1_F68F0(void);
extern "C" void UpdateTask_TryCast(void);

/* Creates the starting pitcher row and 40 reusable bullpen list rows. */
extern "C" void PitcherMenu_BuildRows(void *arg0) {
    struct List {
        virtual void vf08() = 0; virtual void vf0C() = 0; virtual void vf10(void *) = 0;
    };
    f32 title[4] __attribute__((aligned(16)));
    f32 row[4] __attribute__((aligned(16)));
    void *h = (void *)Screen_GetLayer(arg0, 0xA);
    s32 i;

    Math_ClearVec4(title);
    Layout_LoadPoint(title, 0x33, 0x4004818C);
    *(void **)((u8 *)arg0 + 0x2E54) = PlayerRow_New(h, arg0, 1, 1);
    Pane_SetRoot(*(void **)((u8 *)arg0 + 0x2E54), 0);
    Pane_SetPosXY(*(void **)((u8 *)arg0 + 0x2E54), title[0], title[1]);
    PlayerRow_SetRolePictureFromFile(*(void **)((u8 *)arg0 + 0x2E54), 0x33, lbl_1_data_18D40);
    Math_ClearVec4(row);
    Layout_LoadPoint(row, 0x33, 0x40048190);
    for (i = 0; i < 40; i++) {
        void *obj = PlayerRow_New((u8 *)arg0 + 0x2F60, arg0, 1, 1);
        Pane_SetRoot(obj, 0);
        Pane_SetPosXY(obj, row[0], row[1] + (f32)(i * PlayerPlate_GetHeight()));
        PlayerRow_SetRolePictureFromFile(obj, 0x33, lbl_1_data_18D40);
        ((List *)((u8 *)arg0 + 0x2E58))->vf10(obj);
    }
}

#pragma cplusplus on
/* Builds the top navigation buttons (Done, Fielders, and optionally Minors). */
extern "C" void PitcherMenu_BuildTopButtons(u8 *arg0) {
    f32 pos[3][4] __attribute__((aligned(16)));
    s32 count;
    s32 i;
    Math_ClearVec4(pos[0]);
    Math_ClearVec4(pos[1]);
    Math_ClearVec4(pos[2]);
    Layout_LoadPoint(pos[0], 0x33, 0x400481AC);
    Layout_LoadPoint(pos[1], 0x33, 0x400481B0);
    Layout_LoadPoint(pos[2], 0x33, 0x400481B4);
    s32 ids[3] = { 0, 1, 4 };
    if (((s32 (*)(u8 *))PitcherMenu_IsMinorsEnabled)(PitcherMenu_GetOptionFlags(arg0)) != 0) {
        count = 3;
    } else {
        count = 2;
    }
    if (arg0[0x31AD] != 0) {
        count = 2;
    }
    for (i = 0; i < count; i++) {
        Screen_AttachNode(arg0 + 0x2B40 + i * 0x100, Screen_GetLayer(arg0, 12));
        Pane_SetRoot(arg0 + 0x2B40 + i * 0x100, 0);
        Picture_SetData(arg0 + 0x2B40 + i * 0x100, LineupMenu_GetButtonPicture(ids[i]));
        Pane_SetPosXY(arg0 + 0x2B40 + i * 0x100, pos[i][0], pos[i][1]);
    }
    ListCursor_InitLine(arg0 + 0x30D0, count, 1, 0);
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset
#pragma dont_inline reset

/* Checks whether the Minors top button is enabled on the pitcher screen. */
u8 PitcherMenu_IsMinorsEnabled(u8 *arg0) {
    return *arg0;
}

/* Gets the option flag block of the pitcher lineup screen. */
u8 *PitcherMenu_GetOptionFlags(u8 *arg0) {
    return arg0 + 0x31AC;
}

s32 Input_IsLeftPressed(s32);
s32 Input_IsRightPressed(s32);
s32 Input_IsUpPressed(s32);
s32 Input_IsDownPressed(s32);
s32 ListCursor_GetIndex(void *);
s32 ListCursor_MoveLeft(void *);
s32 ListCursor_MoveRight(void *);
void ListCursor_SetIndex(void *, s32);
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);
#pragma dont_inline on
#pragma cplusplus on
extern "C" void LineupMenu_RestoreBackup(F77F4Obj *arg0);
/* Handles controller input while the cursor is on the top buttons of the pitcher screen. */
extern "C" void PitcherMenu_UpdateTopButtons(F77F4Obj *arg0) {
    s32 done = 0;
    s32 pad = Input_GetSidePort(arg0->vfD4());
    if (Input_IsAcceptPressed(pad)) {
        if (arg0->vfB0(ListCursor_GetIndex(arg0->unk30D0))) {
            done = 1;
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
        }
    } else if (Input_IsCancelPressed(pad)) {
        if (ListCursor_GetIndex(arg0->unk30D0) == 0) {
            if (arg0->vfB4()) {
                LineupMenu_RestoreBackup(arg0);
                done = 1;
            }
        } else {
            ListCursor_SetIndex(arg0->unk30D0, 0);
            arg0->vfE4();
        }
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
    } else if (Input_IsLeftPressed(pad)) {
        if (ListCursor_MoveLeft(arg0->unk30D0)) {
            arg0->vfE4();
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsRightPressed(pad)) {
        if (ListCursor_MoveRight(arg0->unk30D0)) {
            arg0->vfE4();
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsUpPressed(pad)) {
        arg0->unk3048 = 1;
        if (arg0->unk3144 == 0) {
            arg0->unk3148 = 0;
        } else {
            arg0->unk3148 = 1;
            if (arg0->unk3144 < 8) {
                arg0->unk3140 = arg0->unk3144 - 1;
            } else {
                if (arg0->unk313C + 8 < arg0->unk3144) {
                    arg0->unk3140 = 6;
                } else {
                    arg0->unk3140 = arg0->unk3144 - 1;
                }
                if (arg0->unk3140 > 7) {
                    arg0->unk3140 = 7;
                }
            }
        }
        arg0->vfE4();
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsDownPressed(pad)) {
        arg0->unk3048 = 1;
        arg0->unk3148 = 0;
        arg0->unk3140 = 0;
        arg0->vfE4();
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    }
    if (done) {
        Screen_SetState(arg0, 7);
    }
}
#pragma cplusplus reset
#pragma dont_inline reset

#pragma dont_inline on
#pragma cplusplus on
extern "C" void ListCursor_SetIndex(void *, s32);
extern "C" void *Engine_GetSound(void);
extern "C" void Sound_PlayEffect(void *, s32);
extern "C" s32 Input_IsUpPressed(s32);
extern "C" s32 Input_IsDownPressed(s32);
extern "C" s32 Input_IsDataPressed(s32);
extern "C" void PitcherMenu_MoveUp(F77F4Obj *);
extern "C" void PitcherMenu_MoveDown(F77F4Obj *);
struct F92E0_Obj;
extern "C" void PitcherMenu_ScrollDown(F92E0_Obj *);
extern "C" void PitcherMenu_PressCancel(F77F4Obj *);
extern "C" void PitcherMenu_PressAccept(F77F4Obj *);
/* Handles controller input while browsing the starting pitcher and bullpen list. */
extern "C" void PitcherMenu_UpdateList(ObjF6EF4 *arg0) {
    s32 p = Input_GetSidePort(arg0->vfDC());
    if (Input_IsAcceptPressed(p)) {
        PitcherMenu_PressAccept((F77F4Obj *)arg0);
    } else if (Input_IsCancelPressed(p)) {
        PitcherMenu_PressCancel((F77F4Obj *)arg0);
    } else if (Input_IsUpPressed(p)) {
        PitcherMenu_MoveUp((F77F4Obj *)arg0);
    } else if (Input_IsDownPressed(p)) {
        PitcherMenu_MoveDown((F77F4Obj *)arg0);
    } else if (Input_IsDataPressed(p)) {
        arg0->vf64();
    }
}

#pragma cplusplus on
extern "C" int PitcherPick_IsActive(void *);
extern "C" void PitcherMenu_ScrollUp(F92E0_Obj *);
extern "C" void *Engine_GetSound();
/* Moves the cursor up through the bullpen and starting pitcher, scrolling when needed. */
extern "C" void PitcherMenu_MoveUp(F77F4Obj *arg0) {
    s32 r = 0;
    if (arg0->unk3148 == 0) {
        if (PitcherPick_IsActive(arg0->unk3040)) {
            if (arg0->unk3144 > 0) {
                arg0->unk3148 = 1;
                if (arg0->unk3144 < 8) {
                    arg0->unk3140 = arg0->unk3144 - 1;
                } else {
                    if (arg0->unk313C + 8 < arg0->unk3144) {
                        arg0->unk3140 = 6;
                    } else {
                        arg0->unk3140 = arg0->unk3144 - 1;
                    }
                    if (arg0->unk3140 > 7) {
                        arg0->unk3140 = 7;
                    }
                }
                r = 1;
            }
        } else {
            arg0->unk3048 = 0;
            ListCursor_SetIndex(arg0->unk30D0, 0);
            r = 1;
        }
    } else if (arg0->unk3140 == 1 && arg0->unk313C > 0) {
        PitcherMenu_ScrollUp((F92E0_Obj *)arg0);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        return;
    } else {
        if (arg0->unk3140 > 0) {
            arg0->unk3140--;
        } else if (arg0->unk3140 == 0) {
            arg0->unk3148 = 0;
        }
        r = 1;
    }
    if (r) {
        arg0->vfE4();
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    }
}
#pragma cplusplus reset

/* Moves the cursor down through the starting pitcher and bullpen, scrolling when needed. */
extern "C" void PitcherMenu_MoveDown(F77F4Obj *arg0) {
    s32 r = 0;
    if (M2C_FIELD(arg0, s32 *, 0x3148) == 0) {
        if (M2C_FIELD(arg0, s32 *, 0x3144) == 0) {
            if (!PitcherPick_IsActive(arg0->unk3040)) {
                arg0->unk3048 = 0;
                ListCursor_SetIndex(arg0->unk30D0, 0);
                r = 1;
            }
        } else {
            M2C_FIELD(arg0, s32 *, 0x3148) = 1;
            if (arg0->unk313C > 0) {
                M2C_FIELD(arg0, s32 *, 0x3140) = 1;
            } else {
                M2C_FIELD(arg0, s32 *, 0x3140) = 0;
            }
            r = 1;
        }
    } else if (M2C_FIELD(arg0, s32 *, 0x3140) == 6 && arg0->unk313C + 8 < M2C_FIELD(arg0, s32 *, 0x3144)) {
        PitcherMenu_ScrollDown((F92E0_Obj *)arg0);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        return;
    } else {
        if (arg0->unk313C + M2C_FIELD(arg0, s32 *, 0x3140) < M2C_FIELD(arg0, s32 *, 0x3144) - 1) {
            M2C_FIELD(arg0, s32 *, 0x3140)++;
        } else if (PitcherPick_IsActive(arg0->unk3040)) {
            M2C_FIELD(arg0, s32 *, 0x3148) = 0;
        } else {
            arg0->unk3048 = 0;
            ListCursor_SetIndex(arg0->unk30D0, 0);
        }
        r = 1;
    }
    if (r) {
        arg0->vfE4();
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    }
}

extern "C" void PitcherPick_Clear(void *);
extern "C" void PitcherPick_Set(void *, s32);
extern "C" s32 PitcherMenu_GetFocusedIndex(void *);
extern "C" s32 PitcherMenu_ApplySwap(F77F4Obj *);
extern "C" void *Engine_GetSound(void);
extern "C" void Sound_PlayEffect(void *, s32);
/* Picks up the highlighted pitcher or swaps them with the already picked pitcher. */
extern "C" void PitcherMenu_PressAccept(F77F4Obj *arg0) {
    Match_GetSide(arg0->vfD4());
    if (PitcherPick_IsActive(arg0->unk3040)) {
        if (PitcherMenu_ApplySwap(arg0)) {
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            arg0->vfE0();
            PitcherPick_Clear(arg0->unk3040);
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
            return;
        }
    } else {
        PitcherPick_Set(arg0->unk3040, PitcherMenu_GetFocusedIndex(arg0));
        Sound_PlayEffect(Engine_GetSound(), 0x100A);
    }
    arg0->vfE4();
}
#pragma cplusplus reset
#pragma dont_inline reset

/* Clears the picked-up pitcher selection. */
void PitcherPick_Clear(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, u8 *, 4) = 0;
}

extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
extern void ListCursor_SetIndex(void *, s32);
extern void PitcherMenu_ScrollToTop(void *, s32);
/* Stores the index of the picked-up pitcher. */
void PitcherPick_Set(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, u8 *, 4) = 1;
}

#pragma dont_inline on
#pragma cplusplus on
/* Drops the picked-up pitcher or returns focus to the top buttons (scrolling back to top first). */
extern "C" void PitcherMenu_PressCancel(F77F4Obj *arg0) {
    if (PitcherPick_IsActive(arg0->unk3040)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        PitcherPick_Clear(arg0->unk3040);
    } else {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        ListCursor_SetIndex(arg0->unk30D0, 0);
        if (arg0->unk313C == 0) {
            arg0->unk3048 = 0;
        } else {
            PitcherMenu_ScrollToTop(arg0, 0);
            return;
        }
    }
    arg0->vfE4();
}

/* Routes the chosen top button to the order, fielder, or minors pitcher screen. */
extern "C" s32 PitcherMenu_SelectOption(F77F4Obj *arg0, s32 arg1) {
    switch (arg1) {
    case 0:
        arg0->vfB8(0xC, 2);
        break;
    case 1:
        arg0->vfB8(0xD, 2);
        break;
    case 2:
        arg0->vfB8(0x10, 2);
        break;
    }
    return 1;
}

/* Returns from the pitcher screen to the order overview screen. */
extern "C" s32 PitcherMenu_GoBack(F77F4Obj *arg0) {
    arg0->vfB8(0xC, 2);
    return 1;
}
#pragma cplusplus reset
#pragma dont_inline reset

#pragma dont_inline on
#pragma cplusplus on
struct F92E0_Sub {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int, f32, f32);
    virtual void vf14();
    virtual void vf18(void *);
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
};
struct F949C_Item {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
};
struct F92E0_Obj {
    u8 pad[0x3050];
    F92E0_Sub sub;
};
extern "C" s16 PlayerPlate_GetHeight(void);
extern "C" void ScrollBar_SetPosition(s32, s32, s32);
/* Starts sliding the bullpen list up by one row. */
extern "C" void PitcherMenu_ScrollUp(F92E0_Obj *arg0) {
    f32 v = PlayerPlate_GetHeight();
    arg0->sub.vf28();
    arg0->sub.vf10(8, 0.0f, v);
    arg0->sub.vf18((u8 *)arg0 + 0x2F60);
    ScrollBar_SetPosition(M2C_FIELD(arg0, s32 *, 0x2E50), --M2C_FIELD(arg0, s32 *, 0x313C) + 7, 0);
    M2C_FIELD(arg0, s32 *, 0x3048) = 2;
    M2C_FIELD(arg0, s32 *, 0x304C) = 1;
}

/* Starts sliding the bullpen list down by one row. */
extern "C" void PitcherMenu_ScrollDown(F92E0_Obj *arg0) {
    f32 v = -PlayerPlate_GetHeight();
    arg0->sub.vf28();
    arg0->sub.vf10(8, 0.0f, v);
    arg0->sub.vf18((u8 *)arg0 + 0x2F60);
    M2C_FIELD(arg0, s32 *, 0x313C)++;
    ScrollBar_SetPosition(M2C_FIELD(arg0, s32 *, 0x2E50), M2C_FIELD(arg0, s32 *, 0x313C) + 7, 0);
    M2C_FIELD(arg0, s32 *, 0x3048) = 2;
    M2C_FIELD(arg0, s32 *, 0x304C) = 1;
}

/* Smoothly scrolls the bullpen list back to the top before changing screen state. */
extern "C" void PitcherMenu_ScrollToTop(void *p, s32 arg1) {
    s32 i;
    if (M2C_FIELD(p, s32 *, 0x313C) > 0) {
        F92E0_Obj *arg0 = (F92E0_Obj *)p;
        f32 v = M2C_FIELD(arg0, s32 *, 0x313C) * PlayerPlate_GetHeight();
        arg0->sub.vf28();
        arg0->sub.vf10(8, 0.0f, v);
        arg0->sub.vf18((u8 *)arg0 + 0x2F60);
        M2C_FIELD(arg0, s32 *, 0x313C) = 0;
        ScrollBar_SetPosition(M2C_FIELD(arg0, s32 *, 0x2E50), 7, 0);
        M2C_FIELD(arg0, s32 *, 0x3048) = 2;
        M2C_FIELD(arg0, s32 *, 0x304C) = arg1;
        i = 0;
        do {
            (*(F949C_Item **)((u8 *)arg0 + 0x2E44))->vf10(0);
            i++;
            arg0 = (F92E0_Obj *)((u8 *)arg0 + 4);
        } while (i < 3);
    }
}

extern "C" void Pane_GetWorldPos(f32 *, void *);
extern "C" void Pane_SetPosXY(void *, f32, f32);
/* Advances the bullpen scroll animation and keeps the picked-pitcher frame aligned. */
extern "C" void PitcherMenu_UpdateScroll(void *arg0) {
    struct SubF95C4 {
        virtual void v08() = 0; virtual void v0C() = 0; virtual void v10() = 0; virtual void *v14(s32) = 0;
        virtual void v18() = 0; virtual s32 v1C() = 0; virtual void v20() = 0; virtual void v24() = 0;
        virtual void v28() = 0; virtual s32 v2C() = 0;
    };
    f32 v[2] __attribute__((aligned(16)));
    if (((SubF95C4 *)((u8 *)arg0 + 0x3050))->v1C() != 0) {
        ((SubF95C4 *)((u8 *)arg0 + 0x3050))->v28();
        M2C_FIELD(arg0, s32 *, 0x3048) = M2C_FIELD(arg0, s32 *, 0x304C);
        ((F77F4Obj *)arg0)->vfE4();
    }
    if (((SubF95C4 *)((u8 *)arg0 + 0x3050))->v2C() != 0 && PitcherPick_IsActive((u8 *)arg0 + 0x3040) && PitcherPick_GetIndex((int *)((u8 *)arg0 + 0x3040)) > 0) {
        s32 i = PitcherPick_GetIndex((int *)((u8 *)arg0 + 0x3040)) - 1;
        void *x = M2C_FIELD(arg0, void **, 0x2E48);
        Pane_GetWorldPos(v, PlayerRow_GetPlate(((SubF95C4 *)((u8 *)arg0 + 0x2E58))->v14(i)));
        Pane_SetPosXY(x, v[0], v[1]);
    }
    ((SubF95C4 *)((u8 *)arg0 + 0x3050))->v2C();
}

#pragma cplusplus reset
#pragma dont_inline reset

/* Gets the combined pitcher list index (0 for starter, 1+ for bullpen) under the cursor. */
s32 PitcherMenu_GetFocusedIndex(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x3148) == 0) {
        return 0;
    }
    return M2C_FIELD(arg0, s32 *, 0x3140) + M2C_FIELD(arg0, s32 *, 0x313C) + 1;
}

#pragma dont_inline on
#pragma cplusplus on
extern "C" u8 *PlayerNumberList_GetAt(void *, s32);
extern "C" s32 PitcherMenu_CanSwap(void *, u8, u8);
extern "C" void Lineup_SwapPlayers(u8, u8, u8, s32);
/* Swaps the picked pitcher and the highlighted pitcher in the team lineup. */
extern "C" s32 PitcherMenu_ApplySwap(F77F4Obj *arg0) {
    u8 a = *PlayerNumberList_GetAt(arg0->unk314C, PitcherMenu_GetFocusedIndex(arg0));
    u8 b = *PlayerNumberList_GetAt(arg0->unk314C, PitcherPick_GetIndex((int *)arg0->unk3040));
    if (PitcherMenu_CanSwap(arg0, a, b)) {
        Lineup_SwapPlayers((u8)arg0->vfD4(), a, b, 1);
        return 1;
    }
    return 0;
}
#pragma cplusplus reset
#pragma dont_inline reset

/* Checks whether two pitchers are allowed to swap spots (always allowed in the base menu). */
s32 PitcherMenu_CanSwap(void *arg0, u8 arg1, u8 arg2) { return 1; }

void *lbl_1_data_18D44[99] = {
    0, 0, (void *)PitcherMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)PitcherMenu_Release, (void *)PitcherMenu_Init, (void *)Screen_AreFilesReady,
    (void *)PitcherMenu_LoadFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)PitcherMenu_Build,
    (void *)Screen_UpdateEnter, (void *)PitcherMenu_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone,
    (void *)ScreenBase_UpdateExtraState, (void *)LineupMenu_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)PitcherMenu_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)PitcherMenu_SelectOption, (void *)PitcherMenu_GoBack,
    (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_F68F0,
    (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)LineupMenu_BuildParts,
    (void *)LineupMenu_GetSide, (void *)LineupMenu_GetTeam, (void *)PitcherMenu_BuildParts,
    (void *)PitcherMenu_FillList, (void *)PitcherMenu_DrawCursor, (void *)PitcherMenu_BuildTopButtons,
    (void *)PitcherMenu_BuildRows, (void *)PitcherMenu_UpdateTopButtons, (void *)PitcherMenu_UpdateList,
    (void *)PitcherMenu_FillRow, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0
};
/* the numbers of the two frames that the static objects of the file start with (text_000F97C4) */
const f32 lbl_1_rodata_EC84[5] = { 52.0f, 173.0f, 236.0f, 398.0f, 10.0f };
