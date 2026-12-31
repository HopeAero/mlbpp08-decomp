/* Functions from 0x004457B0 to 0x0044E74C of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "pair.h"
/* 16-bit codes of the money texts, ending in 0xFFFF */
typedef struct { u16 code[11]; } Digits_446370;
typedef struct { u16 code[2]; } Sign_446370;
typedef struct { u16 code[3]; } Unit_446370;
__declspec(section ".rodata") static Sign_446370 lbl_1_rodata_2AE98 = { { 0x4F, 0xFFFF } };
__declspec(section ".rodata") static Unit_446370 lbl_1_rodata_2AE9C = { { 0x1A0, 0x1C2, 0xFFFF } };
__declspec(section ".rodata") static Sign_446370 lbl_1_rodata_2AEA4 = { { 3, 0xFFFF } };
__declspec(section ".rodata") static Sign_446370 lbl_1_rodata_2AEA8 = { { 0, 0xFFFF } };
__declspec(section ".rodata") static Digits_446370 lbl_1_rodata_2AEAC = { { 203, 204, 205, 206, 207, 208, 209, 210, 211, 212, 0xFFFF } };
/* tables of the shared number routine; the linker keeps its copy at Text_FormatNumber */
__declspec(section ".rodata") static Digits_446370 lbl_1_rodata_2AEC4 = { { 203, 204, 205, 206, 207, 208, 209, 210, 211, 212, 0xFFFF } };
__declspec(section ".rodata") static Sign_446370 lbl_1_rodata_2AEDC = { { 27, 0xFFFF } };
/* files this menu keeps loaded */
const s32 menuFiles_446370[8] = { 0xF2B, 0xF90, 0xF8F, 0xF91, 0x104A, 0x10B7, 0xF9A, 0 };
/* texture numbers of the menu's parts inside its main file */
u32 menuTexture_446370 = 0x400014E0;
static u32 tabOffA_446370 = 0x40002778;
static u32 tabOffB_446370 = 0x400027C0;
static u32 tabOffC_446370 = 0x40002808;
static u32 tabOffD_446370 = 0x40002850;
static u32 tabOnA_446370 = 0x400015B8;
static u32 tabOnC_446370 = 0x40001648;
static u32 tabOnB_446370 = 0x40001600;
static u32 tabOnD_446370 = 0x40001690;
u32 pointTextures_446370[2] = { 0x4000318C, 0x40003120 };
u32 typeTextures_446370[5] = { 0x40002B1C, 0x400029CC, 0x40002A14, 0x40002A5C, 0x40002AA4 };
u32 itemTextures_446370[8] = { 0x40002BD0, 0x40002D38, 0x40002B88, 0x40002C18, 0x40002D80, 0x40002CA8, 0x40002C60, 0x40002CF0 };
u32 pointPlaces_446370[3] = { 0x40000168, 0x40000160, 0x40000164 };
#pragma cplusplus on
struct VObjC0 {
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
    virtual void vfB8(); virtual void vfBC();
    virtual void vfC0(void *, int);
};
#pragma cplusplus reset
extern void *Memory_New(u32);
extern void *Task_Start(void *, void *, int);
extern void *memset(void *, int, unsigned long);
typedef struct Unk445A9CBss {
    u8 unk0[0x1C];
    u8 unk1C[0x1C];
    u8 unk38[0x1C];
} Unk445A9CBss;
extern int LifeDay_GetFlags(void);
extern int LifeDayFlags_IsDebut(void);
extern s32 Season_GetToday(void);
extern u16 Life_GetDebutDay(void);
extern void CalendarMenu_Create(void*);
void SeasonScreen_Build(void);
void LifeShop_FillStock(void *);
void LifeShop_PickCars(void *);
void LifeShop_Build(void *);
void LifeShop_Open(void *);
s32 ListCursor_GetIndex(void *);
extern void *LifeItem_GetName(s32);
extern void *LifeItem_GetDescription(s32);
extern s32 LifeItem_GetPrice(s32);
extern s32 LifeText_FormatDollars(s32);
extern u16 lbl_1_rodata_2AF5C[2];
typedef struct Rod2AF5C { u16 a, b; } Rod2AF5C;
extern void Text_Append(void *, void *);
extern void LifeTextFrame_SetLine(void *, void *, s32);
void Screen_Update(void *);
void LifeShop_UpdateItems(void *);
void LifeShop_UpdateCars(void *);
void LifeShop_UpdateHouses(void *);
void LifeShop_UpdateDonations(void *);
void LifeShop_ShowItemPage(void *, s32);
void LifeShop_ShowCarPage(u8 *arg0, void *arg1);
void LifeShop_ShowHousePage(void *, s32);
void LifeShop_ShowDonationPage(void *, s32);
extern void PackedDate_Clear(void *);
extern void *SurfBuilder_Create(int);
extern void *Screen_GetLayer(void *, int);
extern void *Label_Add(void *, int, int);
extern void Pane_SetRoot(void *, int);
void LifeCarEntry_Clear(u8 *arg0);
void LifeShop_RefreshHouses(u8 *arg0);
void LifeShopTab_SetSelected(void *arg0, s32 arg1);
int LifeShopCarList_FreeAll(void *arg0);
int LifeShopIconList_FreeAll(void *arg0);
int NumberTextList_FreeAll(void *arg0);
int LifeShopItemList_FreeAll(void *arg0);
typedef struct VObjA { struct { u8 pad[0x10]; void (*f10)(struct VObjA *, s32); } *vt; } VObjA;
#pragma cplusplus on
struct VObj449D40 { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
struct VObj44DDC0 { virtual void vf08(s32); };
struct VObj4491D0 { virtual void vf08(); virtual void vf0C(); virtual void vf10(f32, f32, s32); virtual void vf14(); virtual void vf18(void *); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); };
struct VObjDel44E4D4 { virtual ~VObjDel44E4D4(); };
#pragma cplusplus reset
extern void ScrollBar_Show(void *, s32);
extern f32 Pane_GetY(void *);
typedef struct VT4491 { u8 pad[0x10]; void (*f10)(void *, f32, f32, s32); u8 pad2[4]; void (*f18)(void *, void *); u8 pad3[0x0C]; void (*f28)(void *); } VT4491;
extern s32 ListCursor_GetFirstRow(void *);
extern void *ListCursor_GetLastVisibleRow(void *);
extern void ScrollBar_SetPosition(void *, void *, s32);
extern const f32 lbl_1_rodata_2AF00;
extern const double lbl_1_rodata_2AF50;
extern void LifeTextFrame_ShowLine(void *, void *, s32);
void LifeShopItemIter_Init(void *arg0, s32 arg1, s32 arg2);
void LifeShopCarIter_Init(void *arg0, s32 arg1, s32 arg2);
extern u8 lbl_1_data_138208[272];
extern void *lbl_1_data_1385AC[];
extern void *lbl_1_data_1385A0[];
extern void *lbl_1_data_138594[];
extern void *lbl_1_data_138588[];
extern void SeasonScreen_Init(void *);
extern void *LifeShop_Create(void *);
void *LifeShopItemList_Init(void *);
void *NumberTextList_Init(void *);
void *LifeShopIconList_Init(void *);
void *LifeShopCarList_Init(void *);
void CalendarMenu_RequestFiles(void);
void *Scene_GetManager(void);
void fn_1_DA864(void *, void *);
void Screen_SetState(void *, s32);
extern s32 Input_IsPreviousTabPressed(s32);
extern s32 Input_IsNextTabPressed(s32);
extern s32 Input_IsCancelPressed(s32);
extern void ListCursor_MoveLeft(void *);
extern void ListCursor_MoveRight(void *);
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
#pragma cplusplus on
class VObj447404 {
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
    virtual void vfB8();
    virtual s32 vfBC();
};
#pragma cplusplus reset
extern void CalendarMenu_Release(void *);
extern void CalendarMenu_Update(void *);
extern void LifeDayAdvance_New(void *);
typedef struct S445D30_14 { u8 b[0x14]; } S445D30_14;
typedef struct S445D30_1C { u8 b[0x1c]; } S445D30_1C;
extern u8 gLifeCalendarFiles[8];
typedef struct Buf44DF10 { int unk0; int count; int unk8; int idx; int unk10; int unk14; u8 *buf; } Buf44DF10;
int LifeShopIconList_Push();
void Life_AddMoney(s32);
s32 Life_GetMoney(void);
void Life_SetMoney(s32);
void *LifeMoneyBoxHolder_Get(void *);
void LifeMoneyBox_SetValue(void *, s32, s32, void *, void *, s32);
void LifeShop_PlaceItemCursor(void *);
void LifeShop_PlaceCarCursor(void *);
void LifeShop_PlaceHouseCursor(void *);
void LifeShop_PlaceDonationCursor(u8 *);
int LifeShopCarList_GetCount(int *);
void ListCursor_SetIndex(void *, s32);
void Life_GetHouseMonthsLeft(void *);
void LifeShop_DrawHousePage(void *);
void Math_ClearVec4(void *);
void Layout_LoadPoint(void *, s32, s32);
void Pane_SetPosXY(void *, f32, f32);
void *LifeTextFrame_New(void *, s32, s32, s32);
void LifeTextFrame_SetLineCount(void *, s32);

u32 *LifeCalendarMenu_Create(u32 *arg0);

extern void CalendarMenu_Destroy(void *, int);
extern void Memory_Delete(void *);

extern void CalendarMenu_Build(void *);

extern u8 lbl_1_data_138318[248];
extern void NameKeyboard_Create(void*);

extern void NameKeyboard_Destroy(void *, int);

extern void NameKeyboard_LoadFiles(void);
extern void NameKeyboard_Build(void *);
extern void Screen_ClearHelpBar(void *);
extern void Screen_AddHelpItem(void *, int);
extern void Screen_AddHelpButton(void *, int, int);
extern void *Memory_New(u32);
extern void *Task_Start(void *, void *, int);
extern int Scene_GetPrevious(void);
extern u8 lbl_1_bss_1D5C8[80];
extern void LifePlayerNameMenu_FillMissing(void *);
extern s32 ListCursor_GetRow(void *);
extern s32 ListCursor_GetColumn(void *);
extern void LifeShop_ShowCarText(void *);
extern void LifeShop_ShowHouseText(void *);
extern void Pane_SetPosXY(void *, f32, f32);
extern void NameKeyboard_GetText(void *, int, void *);
extern void NameKeyboard_SetText(void *, int, void *);
extern void *Life_GetNewPlayer(void);
extern void PackedPlayer_SetFirstName(void *, void *);
extern void PackedPlayer_SetLastName(void *, void *);
extern void PackedPlayer_SetSavedName(void *, void *);
extern int LifeDay_GetFlags(void);
extern int LifeDayFlags_IsDebut(void);

void* Scene_GetManager(void);
extern void Scene_AreFilesLoaded(void*);

#pragma dont_inline on

extern int NameKeyboard_HasText(void *, int);
extern int NameKeyboard_IsPlainText(void *, int);
extern int fn_1_22FA40(void *);
extern void NameKeyboard_GetText(void *, int, void *);
extern void NameKeyboard_SetText(void *, int, void *);
extern void *Life_GetNewPlayer(void);
extern void PackedPlayer_SetFirstName(void *, void *);
extern void PackedPlayer_SetLastName(void *, void *);
extern void PackedPlayer_SetSavedName(void *, void *);
extern void Player_Create(void *);
extern void Player_Destroy(void *, int);
extern int Player_GetFirstName(void *);
extern int Player_GetLastName(void *);
extern int Player_GetSavedName(void *);
extern s16 Player_GetVoiceKey(void *);
extern void LifePlayerNameMenu_PickRealPlayer(void *, void *);
extern void *memcpy(void *, const void *, unsigned long);
extern void *memset(void *, int, unsigned long);

extern s32 Random_GetBelow(s32);
extern s32 Roster_CountTeamPlayers(u8);
extern s32 Roster_GetTeamPlayerIdAt(u8, s32);
extern void *PlayerTable_GetById(u16);
extern s32 Roster_GetTeamSlot(u8, s32);
extern void Player_Unpack(void *, void *);
extern void Player_ReadRosterEntry(void *, s32);

/* Creates the shop of MLB Life for the scene manager. */
void *LifeShop_New(void *arg0) {
    void *p = Memory_New(0x4a20);
    if (p != 0) {
        p = LifeShop_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}
extern void *lbl_1_data_138498[];
void LifeShopCarList_Clear(void *arg0);
void LifeShopCarList_Begin(void *arg0, u32 arg1);
void LifeShopCarIter_Copy(s32 *arg0, const s32 *arg1);
int NumberTextList_Clear(void *arg0);
void NumberTextList_Begin(void *arg0, u32 arg1);
void NumberTextIter_Copy(s32 *arg0, const s32 *arg1);
int LifeShopIconList_Clear(void *arg0);
void LifeShopIconList_Begin(void *arg0, u32 arg1);
void LifeShopIconIter_Copy(void *arg0, void *arg1);
/* Starts the shop of MLB Life. */
void * LifeShop_Create(void * self_) {
    void LifeShopItemList_Begin(void *arg0, u32 arg1);
    void LifeShopItemIter_Copy(s32 *arg0, const s32 *arg1);
    void LifeShopItemList_Clear(void *arg0);
    void LifeShopCarIter_Clear(void *arg0);
    void *LifeShopCarList_Create(void *arg0);
    void *Picture_Create(void *);
    void LifeShopIconIter_Clear(void *arg0);
    void *LifeShopIconList_Create(void *arg0);
    void NumberTextIter_Clear(void *arg0);
    void *NumberTextList_Create(void *arg0);
    void LifeShopItemIter_Clear(void *arg0);
    void *LifeShopItemList_Create(void *arg0);
    void LifeMoneyBoxHolder_Init(int* arg0, int arg1);
    void *LifeShopTab_Destroy(void *arg0, int arg1);
    void *LifeShopTab_Create(void *arg0);
    s32 __construct_array();
    s32 Slide_Create();
    s32 Pane_Create();
    s32 ListCursor_Create();
    s32 SeasonScreen_Create();
    u8 * self = (u8 *)self_;
    s32 a[2], b[2], d[2], e[2];
    ((void (*)(void *))SeasonScreen_Create)(self);
    *(void **)self = ((u8 *)lbl_1_data_138498);
    ((void (*)(void *))Math_ClearVec4)(self + 0x2BA0);
    ((void (*)(void *))ListCursor_Create)(self + 0x2BD4);
    ((void (*)(void *))Pane_Create)(self + 0x2C40);
    ((void (*)(void *))Pane_Create)(self + 0x2D20);
    ((void (*)(void *))Slide_Create)(self + 0x2E00);
    ((void (*)(void *, void *, void *, s32, s32))__construct_array)(self + 0x2E80, (void *)LifeShopTab_Create, (void *)LifeShopTab_Destroy, 0x310, 4);
    ((void (*)(void *, s32))LifeMoneyBoxHolder_Init)(self + 0x3AC0, 0);
    ((void (*)(void *))LifeShopItemList_Create)(self + 0x3AC4);
    ((void (*)(void *))LifeShopItemIter_Clear)(self + 0x3BE4);
    ((void (*)(void *))NumberTextList_Create)(self + 0x3BEC);
    ((void (*)(void *))NumberTextIter_Clear)(self + 0x3D0C);
    ((void (*)(void *))LifeShopIconList_Create)(self + 0x3D14);
    ((void (*)(void *))LifeShopIconIter_Clear)(self + 0x3E34);
    ((void (*)(void *))Picture_Create)(self + 0x3E40);
    ((void (*)(void *))Picture_Create)(self + 0x3F50);
    ((void (*)(void *))Picture_Create)(self + 0x4060);
    ((void (*)(void *))ListCursor_Create)(self + 0x4160);
    ((void (*)(void *))LifeShopCarList_Create)(self + 0x41E8);
    ((void (*)(void *))LifeShopCarIter_Clear)(self + 0x4308);
    ((void (*)(void *))Picture_Create)(self + 0x4320);
    ((void (*)(void *))ListCursor_Create)(self + 0x4424);
    ((void (*)(void *))Picture_Create)(self + 0x44B0);
    ((void (*)(void *))ListCursor_Create)(self + 0x45B4);
    ((void (*)(void *))Picture_Create)(self + 0x4650);
    ((void (*)(void *))Pane_Create)(self + 0x4760);
    ((void (*)(void *))Pane_Create)(self + 0x4840);
    ((void (*)(void *))Pane_Create)(self + 0x4920);
    *(s32 *)(self + 0x2BD0) = 0;
    *(s32 *)(self + 0x2B98) = 0;
    *(s32 *)(self + 0x2B9C) = 0;
    *(s32 *)(self + 0x2BB4) = 0;
    *(s32 *)(self + 0x2BB8) = 0;
    *(s32 *)(self + 0x2BBC) = 0;
    *(s32 *)(self + 0x2BC8) = 0;
    *(s32 *)(self + 0x2BCC) = 0;
    *(s32 *)(self + 0x3F40) = 0;
    *(s32 *)(self + 0x4050) = 0;
    *(s32 *)(self + 0x4420) = 0;
    *(s32 *)(self + 0x45B0) = 0;
    *(s32 *)(self + 0x4750) = 0;
    *(s32 *)(self + 0x4A00) = 0;
    *(s32 *)(self + 0x4A04) = 0;
    *(s32 *)(self + 0x4A08) = 0;
    *(s32 *)(self + 0x4A0C) = 0;
    *(s32 *)(self + 0x4A10) = 0;
    *(s32 *)(self + 0x4A14) = 0;
    *(s32 *)(self + 0x2BC0) = 0;
    *(s32 *)(self + 0x2BC4) = 0;
    *(s32 *)(self + 0x4628) = 0;
    *(s32 *)(self + 0x462C) = 0;
    *(s32 *)(self + 0x4630) = 0;
    *(s32 *)(self + 0x4634) = 0;
    ((void (*)(void *))LifeShopItemList_Clear)(self + 0x3AC4);
    LifeShopItemList_Begin(a, (u32)(self + 0x3AC4));
    ((void (*)(void *, void *))LifeShopItemIter_Copy)(self + 0x3BE4, a);
    ((void (*)(void *))LifeShopCarList_Clear)(self + 0x41E8);
    LifeShopCarList_Begin(b, (u32)(self + 0x41E8));
    ((void (*)(void *, void *))LifeShopCarIter_Copy)(self + 0x4308, b);
    ((void (*)(void *))NumberTextList_Clear)(self + 0x3BEC);
    NumberTextList_Begin(d, (u32)(self + 0x3BEC));
    ((void (*)(void *, void *))NumberTextIter_Copy)(self + 0x3D0C, d);
    ((void (*)(void *))LifeShopIconList_Clear)(self + 0x3D14);
    LifeShopIconList_Begin(e, (u32)(self + 0x3D14));
    ((void (*)(void *, void *))LifeShopIconIter_Copy)(self + 0x3E34, e);
    return self;
}


extern void Picture_Destroy(void *, int);
/* the vector's constructor from the shared header; the linker keeps the copy at Math_ClearVec4 */
static void initVec4_4463D0(f32 *v) {
    v[0] = v[1] = v[2] = 0.0f;
    v[3] = 1.0f;
}
/* Deletes one of the four tabs of the shop. */
void *LifeShopTab_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        Picture_Destroy((u8 *)arg0 + 0x200, -1);
        Picture_Destroy((u8 *)arg0 + 0x100, -1);
        Picture_Destroy(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

/* Starts the list of articles of the shop. */
void *LifeShopItemList_Create(void *arg0) {
    M2C_FIELD(arg0, u32 *, 0x11C) = (u32)((u8 *)lbl_1_data_1385AC);
    LifeShopItemList_Init(arg0);
    return arg0;
}

void *LifeShopItemList_Release(void *, int);
/* Deletes the list of articles of the shop. */
void *LifeShopItemList_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        LifeShopItemList_Release(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

/* Empties a place mark of the list of articles of the shop. */
void LifeShopItemIter_Clear(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

/* Starts the list of numbers shown on a screen. */
void *NumberTextList_Create(void *arg0) {
    M2C_FIELD(arg0, u32 *, 0x11C) = (u32)((u8 *)lbl_1_data_1385A0);
    NumberTextList_Init(arg0);
    return arg0;
}

void *NumberTextList_Release(void *, int);
/* Deletes the list of numbers shown on a screen. */
void *NumberTextList_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        NumberTextList_Release(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

/* Empties a place mark of the list of numbers shown on a screen. */
void NumberTextIter_Clear(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

/* Starts the list of icons of the shop. */
void *LifeShopIconList_Create(void *arg0) {
    M2C_FIELD(arg0, u32 *, 0x11C) = (u32)((u8 *)lbl_1_data_138594);
    LifeShopIconList_Init(arg0);
    return arg0;
}

void *LifeShopIconList_Release(void *, int);
/* Deletes the list of icons of the shop. */
void *LifeShopIconList_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        LifeShopIconList_Release(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

/* Empties a place mark of the list of icons of the shop. */
void LifeShopIconIter_Clear(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

/* Starts the list of cars of the shop. */
void *LifeShopCarList_Create(void *arg0) {
    M2C_FIELD(arg0, u32 *, 0x11C) = (u32)((u8 *)lbl_1_data_138588);
    LifeShopCarList_Init(arg0);
    return arg0;
}

void *LifeShopCarList_Release(void *, int);
/* Deletes the list of cars of the shop. */
void *LifeShopCarList_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        LifeShopCarList_Release(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

/* Empties a place mark of the list of cars of the shop. */
void LifeShopCarIter_Clear(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

/* Takes everything out of the list of articles of the shop. */
void LifeShopItemList_Clear(void *arg0) {
    LifeShopItemList_FreeAll(arg0);
}

/* Gives the first place of the list of articles of the shop. */
void LifeShopItemList_Begin(void *arg0, u32 arg1) {
    LifeShopItemIter_Init(arg0, 0, arg1);
}

/* Points a mark to a place of the list of articles of the shop. */
void LifeShopItemIter_Init(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
}

/* Copies a place mark of the list of articles of the shop. */
void LifeShopItemIter_Copy(s32 *arg0, const s32 *arg1)
{
    arg0[0] = arg1[0];
    arg0[1] = arg1[1];
}

/* Takes everything out of the list of cars of the shop. */
void LifeShopCarList_Clear(void *arg0) {
    LifeShopCarList_FreeAll(arg0);
}

/* Gives the first place of the list of cars of the shop. */
void LifeShopCarList_Begin(void *arg0, u32 arg1) {
    LifeShopCarIter_Init(arg0, 0, arg1);
}

/* Points a mark to a place of the list of cars of the shop. */
void LifeShopCarIter_Init(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
}

/* Copies a place mark of the list of cars of the shop. */
void LifeShopCarIter_Copy(s32 *arg0, const s32 *arg1)
{
    arg0[0] = arg1[0];
    arg0[1] = arg1[1];
}

/* Takes everything out of the list of numbers shown on a screen. */
int NumberTextList_Clear(void *arg0) {
    return NumberTextList_FreeAll(arg0);
}

void NumberTextIter_Init(void *arg0, s32 arg1, s32 arg2);
void LifeShopIconIter_Init(void *arg0, s32 arg1, s32 arg2);
int NumberTextList_GetCount(int *arg0);
int LifeShopIconList_GetCount(int *arg0);
/* Gives the first place of the list of numbers shown on a screen. */
void NumberTextList_Begin(void *arg0, u32 arg1) {
    NumberTextIter_Init(arg0, 0, arg1);
}

/* Points a mark to a place of the list of numbers shown on a screen. */
void NumberTextIter_Init(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
}

/* Copies a place mark of the list of numbers shown on a screen. */
void NumberTextIter_Copy(s32 *arg0, const s32 *arg1)
{
    arg0[0] = arg1[0];
    arg0[1] = arg1[1];
}

/* Takes everything out of the list of icons of the shop. */
int LifeShopIconList_Clear(void *arg0) {
    return LifeShopIconList_FreeAll(arg0);
}

/* Gives the first place of the list of icons of the shop. */
void LifeShopIconList_Begin(void *arg0, u32 arg1) {
    LifeShopIconIter_Init(arg0, 0, arg1);
}

/* Points a mark to a place of the list of icons of the shop. */
void LifeShopIconIter_Init(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
}

#pragma scheduling off
/* Copies a place mark of the list of icons of the shop. */
void LifeShopIconIter_Copy(void *arg0, void *arg1) { *(D7CF0_Pair *)arg0 = *(D7CF0_Pair *)arg1; }

#pragma scheduling reset
/* Deletes the shop of MLB Life. */
void *LifeShop_Destroy(void *arg0, s32 arg1) {
    void Pane_Destroy(void *, s32);
    void ListCursor_Destroy(void *, s32);
    void *LifeMoneyBoxHolder_Destroy(struct VObjDel44E4D4 **, int);
    void __destroy_arr(void *, void *, s32, s32);
    void Slide_Destroy(void *, s32);
    void SeasonScreen_Destroy(void *, s32);
    if (arg0 != 0) {
        Pane_Destroy((u8 *)arg0 + 0x4920, -1);
        Pane_Destroy((u8 *)arg0 + 0x4840, -1);
        Pane_Destroy((u8 *)arg0 + 0x4760, -1);
        Picture_Destroy((u8 *)arg0 + 0x4650, -1);
        ListCursor_Destroy((u8 *)arg0 + 0x45B4, -1);
        Picture_Destroy((u8 *)arg0 + 0x44B0, -1);
        ListCursor_Destroy((u8 *)arg0 + 0x4424, -1);
        Picture_Destroy((u8 *)arg0 + 0x4320, -1);
        LifeShopCarList_Destroy((u8 *)arg0 + 0x41E8, -1);
        ListCursor_Destroy((u8 *)arg0 + 0x4160, -1);
        Picture_Destroy((u8 *)arg0 + 0x4060, -1);
        Picture_Destroy((u8 *)arg0 + 0x3F50, -1);
        Picture_Destroy((u8 *)arg0 + 0x3E40, -1);
        LifeShopIconList_Destroy((u8 *)arg0 + 0x3D14, -1);
        NumberTextList_Destroy((u8 *)arg0 + 0x3BEC, -1);
        LifeShopItemList_Destroy((u8 *)arg0 + 0x3AC4, -1);
        LifeMoneyBoxHolder_Destroy((struct VObjDel44E4D4 **)((u8 *)arg0 + 0x3AC0), -1);
        __destroy_arr((u8 *)arg0 + 0x2E80, LifeShopTab_Destroy, 0x310, 4);
        Slide_Destroy((u8 *)arg0 + 0x2E00, -1);
        Pane_Destroy((u8 *)arg0 + 0x2D20, -1);
        Pane_Destroy((u8 *)arg0 + 0x2C40, -1);
        ListCursor_Destroy((u8 *)arg0 + 0x2BD4, -1);
        SeasonScreen_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
/* Prepares the first data of the shop of MLB Life. */
void LifeShop_Init(void *arg0) { SeasonScreen_Init(arg0); }

#pragma scheduling reset
typedef struct { s32 v[2]; } Pos_446B20;
extern void Life_UpdateLookGear(void);
extern void fn_1_E4D1C(void *);
void LifeShopTab_Release(void *arg0);
int LifeShopIconIter_NotEqual(void);
int NumberTextIter_NotEqual(void);
void *NumberTextIter_Get(void *arg0);
void NumberTextIter_Next(s32 *arg0);
void NumberTextList_End(void *arg0, void *arg1);
void *LifeShopIconIter_Get(void *arg0);
void LifeShopIconIter_Next(s32 *arg0);
void LifeShopIconList_End(void *arg0, void *arg1);
#pragma cplusplus on
struct Counter_446B20 { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual ~Counter_446B20(); };
#define DROP_446B20(T, off) if (*(T **)(self + off) != 0) { delete *(T **)(self + off); *(T **)(self + off) = 0; }
struct Menu_446B20 {
    u8 pad0[0x2BC0];
    VObjDel44E4D4 *arrows[2];       /* 0x2BC0 */
    u8 pad2BC8[0x4628 - 0x2BC8];
    VObjDel44E4D4 *gauges[4];       /* 0x4628 */
};
/* frees everything the menu created */
extern "C" void LifeShop_Release(u8 *self) {
    Pos_446B20 first1, last1, first2, last2;
    Menu_446B20 *menu = (Menu_446B20 *)self;
    DROP_446B20(VObjDel44E4D4, 0x2B98);
    DROP_446B20(VObjDel44E4D4, 0x2B9C);
    DROP_446B20(VObjDel44E4D4, 0x2BB4);
    DROP_446B20(VObjDel44E4D4, 0x2BB8);
    DROP_446B20(VObjDel44E4D4, 0x2BC8);
    DROP_446B20(VObjDel44E4D4, 0x2BCC);
    DROP_446B20(VObjDel44E4D4, 0x3F40);
    DROP_446B20(VObjDel44E4D4, 0x4050);
    DROP_446B20(VObjDel44E4D4, 0x4420);
    DROP_446B20(VObjDel44E4D4, 0x45B0);
    DROP_446B20(VObjDel44E4D4, 0x4750);
    DROP_446B20(VObjDel44E4D4, 0x4A00);
    DROP_446B20(VObjDel44E4D4, 0x4A04);
    DROP_446B20(VObjDel44E4D4, 0x4A08);
    DROP_446B20(Counter_446B20, 0x4A0C);
    DROP_446B20(Counter_446B20, 0x4A10);
    DROP_446B20(Counter_446B20, 0x4A14);
    for (s32 i = 0; i < 4; i++) {
        LifeShopTab_Release(self + 0x2E80 + i * 0x310);
    }
    for (s32 i = 0; i < 2; i++) {
        if (menu->arrows[i] != 0) {
            delete menu->arrows[i];
            menu->arrows[i] = 0;
        }
    }
    for (s32 i = 0; i < 4; i++) {
        if (menu->gauges[i] != 0) {
            delete menu->gauges[i];
            menu->gauges[i] = 0;
        }
    }
    LifeShopItemList_Clear(self + 0x3AC4);
    LifeShopCarList_Clear(self + 0x41E8);
    NumberTextList_Begin(&first1, (u32)(self + 0x3BEC));
    NumberTextIter_Copy((s32 *)(self + 0x3D0C), first1.v);
    while (NumberTextList_End(&last1, self + 0x3BEC), ((int (*)(void *, void *))NumberTextIter_NotEqual)(self + 0x3D0C, &last1)) {
        if (*(VObjDel44E4D4 **)NumberTextIter_Get(self + 0x3D0C) != 0) {
            delete *(VObjDel44E4D4 **)NumberTextIter_Get(self + 0x3D0C);
            *(VObjDel44E4D4 **)NumberTextIter_Get(self + 0x3D0C) = 0;
        }
        NumberTextIter_Next((s32 *)(self + 0x3D0C));
    }
    NumberTextList_Clear(self + 0x3BEC);
    LifeShopIconList_Begin(&first2, (u32)(self + 0x3D14));
    LifeShopIconIter_Copy(self + 0x3E34, first2.v);
    while (LifeShopIconList_End(&last2, self + 0x3D14), ((int (*)(void *, void *))LifeShopIconIter_NotEqual)(self + 0x3E34, &last2)) {
        if (*(VObjDel44E4D4 **)LifeShopIconIter_Get(self + 0x3E34) != 0) {
            delete *(VObjDel44E4D4 **)LifeShopIconIter_Get(self + 0x3E34);
            *(VObjDel44E4D4 **)LifeShopIconIter_Get(self + 0x3E34) = 0;
        }
        LifeShopIconIter_Next((s32 *)(self + 0x3E34));
    }
    LifeShopIconList_Clear(self + 0x3D14);
    Life_UpdateLookGear();
    fn_1_E4D1C(self);
}
#pragma cplusplus reset


/* Tells whether two places of the list of icons of the shop are different. */
int LifeShopIconIter_NotEqual(void) {
    return !LifeShopIconIter_Equal();
}

/* Tells whether two places of the list of icons of the shop are the same. */
int LifeShopIconIter_Equal(void *arg0, void *arg1) {
    u32 first = *(u32 *)((u8 *)arg0 + 4);
    int result = 0;
    if (first == *(u32 *)((u8 *)arg1 + 4) &&
        *(u32 *)arg0 == *(u32 *)arg1) {
        result = 1;
    }
    return result;
}

/* Tells whether two places of the list of numbers shown on a screen are different. */
int NumberTextIter_NotEqual(void) {
    return !NumberTextIter_Equal();
}

/* Tells whether two places of the list of numbers shown on a screen are the same. */
int NumberTextIter_Equal(void *arg0, void *arg1) {
    u32 first = *(u32 *)((u8 *)arg0 + 4);
    int result = 0;
    if (first == *(u32 *)((u8 *)arg1 + 4) &&
        *(u32 *)arg0 == *(u32 *)arg1) {
        result = 1;
    }
    return result;
}

extern void *NumberTextList_GetSlot(void *, void *);
void *NumberTextIter_Get();
/* Gives what is at the marked place of the list of numbers shown on a screen. */
void *NumberTextIter_Get(void *arg0) {
    register void *base = arg0;
    register void *field = *(void **)((u8 *)arg0 + 4);
    register void *value = *(void **)base;
    return NumberTextList_GetSlot(field, value);
}

/* Goes to the next place of the list of numbers shown on a screen. */
void NumberTextIter_Next(s32 *arg0) {
    *arg0 += 1;
}

#pragma dont_inline on
/* Gives the place after the last of the list of numbers shown on a screen. */
void NumberTextList_End(void *arg0, void *arg1) {
    NumberTextIter_Init(arg0, NumberTextList_GetSize(arg1), (s32)arg1);
}

int NumberTextList_GetSize(int *arg0);
int LifeShopIconList_GetSize(int *arg0);
/* Tells how many places the list of numbers shown on a screen has. */
int NumberTextList_GetSize(int *arg0) {
    return NumberTextList_GetCount(arg0);
}

extern void *LifeShopIconList_GetSlot(void *, void *);
void *LifeShopIconIter_Get();
/* Gives what is at the marked place of the list of icons of the shop. */
void *LifeShopIconIter_Get(void *arg0) {
    register void *base = arg0;
    register void *field = *(void **)((u8 *)arg0 + 4);
    register void *value = *(void **)base;
    return LifeShopIconList_GetSlot(field, value);
}

/* Goes to the next place of the list of icons of the shop. */
void LifeShopIconIter_Next(s32 *arg0) {
    *arg0 += 1;
}

/* Gives the place after the last of the list of icons of the shop. */
void LifeShopIconList_End(void *arg0, void *arg1) {
    LifeShopIconIter_Init(arg0, LifeShopIconList_GetSize(arg1), (s32)arg1);
}
#pragma dont_inline reset

/* Tells how many places the list of icons of the shop has. */
int LifeShopIconList_GetSize(int *arg0) {
    return LifeShopIconList_GetCount(arg0);
}

void Scene_SetFiles(void *, void *, s32);
/* Asks for the files of the shop of MLB Life. */
void LifeShop_RequestFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), (void *)menuFiles_446370, 1);
    Screen_SetState(arg0, 2);
}

/* Opens the shop of MLB Life: chooses what is for sale and draws it. */
void LifeShop_BuildStep(u8 *arg0) {
    SeasonScreen_Build();
    LifeShop_FillStock(arg0 + 0x3AC4);
    LifeShop_PickCars(arg0 + 0x41E8);
    LifeShop_Build(arg0);
    LifeShop_Open(arg0);
    Screen_SetState(arg0, 5);
}

void LifeShop_RefreshTab(void *);
void SeasonScreen_Refresh(void *);
void LifeShop_PlaceTabCursor(void *);
/* Fills the present tab when the shop is in. */
void LifeShop_EndEnter(void *arg0) {
    SeasonScreen_Refresh(arg0);
    LifeShop_RefreshTab(arg0);
    LifeShop_PlaceTabCursor(arg0);
}

int fn_1_4472B0(void) { return 1; }

#pragma dont_inline on
/* Tells which tab of the shop is open: articles, cars, houses or donations. */
s32 LifeShop_GetTab(u8 *arg0) {
    return ListCursor_GetIndex(arg0 + 0x2BD4);
}
#pragma dont_inline reset

/* Shows one tab of the shop and hides the other three. */
void LifeShop_ShowTab(u8 *arg0, s32 arg1) {
    LifeShop_ShowItemPage(arg0, 0);
    LifeShop_ShowCarPage(arg0, 0);
    LifeShop_ShowHousePage(arg0, 0);
    LifeShop_ShowDonationPage(arg0, 0);
    switch (arg1) {
    case 0:
        LifeShop_ShowItemPage(arg0, 1);
        break;
    case 1:
        LifeShop_ShowCarPage(arg0, (void *)1);
        break;
    case 2:
        LifeShop_ShowHousePage(arg0, 1);
        break;
    case 3:
        LifeShop_ShowDonationPage(arg0, 1);
        break;
    }
}

/* Handles the open tab of the shop. */
void LifeShop_Update(u8 *arg0) {
    Screen_Update(arg0);
    switch (LifeShop_GetTab(arg0)) {
    case 0:
        LifeShop_UpdateItems(arg0);
        break;
    case 1:
        LifeShop_UpdateCars(arg0);
        break;
    case 2:
        LifeShop_UpdateHouses(arg0);
        break;
    case 3:
        LifeShop_UpdateDonations(arg0);
        break;
    }
}

#pragma cplusplus on
/* Changes the tab of the shop with the shoulder buttons, or leaves it. */
extern "C" s32 LifeShop_UpdateTabs(u8 *arg0) {
    if (Input_IsPreviousTabPressed(0) != 0) {
        ListCursor_MoveLeft(arg0 + 0x2BD4);
        LifeShop_RefreshTab(arg0);
        LifeShop_PlaceTabCursor(arg0);
        Sound_PlayEffect(Engine_GetSound(), 0x1004);
        return 1;
    }
    if (Input_IsNextTabPressed(0) != 0) {
        ListCursor_MoveRight(arg0 + 0x2BD4);
        LifeShop_RefreshTab(arg0);
        LifeShop_PlaceTabCursor(arg0);
        Sound_PlayEffect(Engine_GetSound(), 0x1004);
        return 1;
    }
    if (Input_IsCancelPressed(0) != 0) {
        if (((VObj447404 *)arg0)->vfBC() != 0) {
            Screen_SetState(arg0, 7);
        }
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        return 1;
    }
    return 0;
}
#pragma cplusplus reset
#pragma dont_inline off
#pragma cplusplus on
struct V4474F4 { virtual void p0(); virtual void p1(); virtual void v10(s32); };
static inline void show_4474F4(void *p, s32 on) { ((V4474F4 *)p)->v10(on); }
#pragma cplusplus reset
typedef f32 Vec4_4474F4[4] __attribute__((aligned(16)));
extern u8 lbl_1_bss_1D618[16];
extern void Pane_SetRect(void *, void *);
extern void Pane_SetRectTransformed(void *, s32);
extern void Pane_SetClipping(void *, s32);
/* builds everything the menu shows */
void LifeShop_Build(void *self) {
    void Screen_AddTitle(void *, s32, s32);
    void ListCursor_InitLine(void *, s32, s32, s32);
    void *Screen_CreatePanel(void *, s32);
    void *ScrollBar_Add(void *, void *, s32, s32, s32, s32, s32, s32, f32);
    void *fn_1_10D1C(void *);
    void ScrollBar_SetPos(void *, f32, f32);
    s32 Input_IsWiiRemote(s32);
    s32 Input_GetButtonPicture(s32, s32);
    void Screen_AddPictureAt(void *, s32, s32, s32, f32, f32);
    void *Screen_CreateButtonIcon(void *, s32);
    void *CursorFrame_New(void *, s32);
    void *LifeMoneyBox_New(void *);
    void LifeMoneyBox_SetPictures(void *, s32, void *, void *);
    void *YesNoWindow_Add(void *, s32, s32, s32, s32);
    void *Profile_GetText(s32);
    void YesNoWindow_SetText(void *, void *, s32, s32, s32);
    void *MessageWindow_New(void *, s32, s32);
    void MessageWindow_SetText(void *, void *, s32);
    void LifeShop_BuildTabs(u8 *);
    s32 Screen_AttachNode();
    int LifeShop_BuildItems(u8 *);
    void LifeShop_BuildCars(u8 *);
    void LifeShop_BuildHouses(u8 *);
    void LifeShop_BuildDonations(void *);
    void LifeMoneyBoxHolder_Set(void *, void *);
    void LifeShop_BuildTextBox(u8 *);
    s32 LifeShopItemList_GetSize(void *);
    Vec4_4474F4 barTop;
    Vec4_4474F4 barEnd;
    Vec4_4474F4 leftKey;
    Vec4_4474F4 rightKey;
    Vec4_4474F4 leftArrow;
    Vec4_4474F4 rightArrow;
    Screen_AddTitle(self, 0xF2B, menuTexture_446370);
    LifeShop_BuildTextBox(self);
    LifeShop_BuildTabs(self);
    ListCursor_InitLine((u8 *)self + 0x2BD4, 4, 1, 0);
    *(void **)((u8 *)self + 0x2BC8) = Screen_CreatePanel(Screen_GetLayer(self, 11), 1);
    Pane_SetRoot(*(void **)((u8 *)self + 0x2BC8), 0);
    show_4474F4(*(void **)((u8 *)self + 0x2BC8), 0);
    *(void **)((u8 *)self + 0x2BCC) = Screen_CreatePanel(Screen_GetLayer(self, 11), 1);
    Pane_SetRoot(*(void **)((u8 *)self + 0x2BCC), 0);
    show_4474F4(*(void **)((u8 *)self + 0x2BCC), 0);
    Screen_AttachNode((u8 *)self + 0x2C40, Screen_GetLayer(self, 11));
    Pane_SetRoot((u8 *)self + 0x2C40, 0);
    Pane_SetRect((u8 *)self + 0x2C40, lbl_1_bss_1D618);
    Pane_SetRectTransformed((u8 *)self + 0x2C40, 1);
    Pane_SetClipping((u8 *)self + 0x2C40, 1);
    Screen_AttachNode((u8 *)self + 0x2D20, (u8 *)self + 0x2C40);
    Pane_SetRoot((u8 *)self + 0x2D20, 0);
    Math_ClearVec4(barTop);
    Math_ClearVec4(barEnd);
    Layout_LoadPoint(barTop, 0xF2B, 0x4000023C);
    Layout_LoadPoint(barEnd, 0xF2B, 0x40000240);
    *(void **)((u8 *)self + 0x2BBC) = ScrollBar_Add(self, Screen_GetLayer(self, 11), (u32)(LifeShopItemList_GetSize((u8 *)self + 0x3AC4) + 1) / 7 + 1, 4, 3, barEnd[1] - barTop[1], 0, 0, 0.125f);
    Pane_SetRoot(fn_1_10D1C(*(void **)((u8 *)self + 0x2BBC)), 0);
    ScrollBar_SetPos(*(void **)((u8 *)self + 0x2BBC), barTop[0], barTop[1]);
    Math_ClearVec4(leftKey);
    Math_ClearVec4(rightKey);
    Math_ClearVec4(leftArrow);
    Math_ClearVec4(rightArrow);
    if (Input_IsWiiRemote(0) == 1) {
        Layout_LoadPoint(leftKey, 0xF2B, 0x40000234);
        Layout_LoadPoint(rightKey, 0xF2B, 0x40000238);
        Layout_LoadPoint(leftArrow, 0xF2B, 0x4000022C);
        Layout_LoadPoint(rightArrow, 0xF2B, 0x40000230);
    } else {
        Layout_LoadPoint(leftKey, 0xF2B, 0x40000224);
        Layout_LoadPoint(rightKey, 0xF2B, 0x40000228);
        Layout_LoadPoint(leftArrow, 0xF2B, 0x4000021C);
        Layout_LoadPoint(rightArrow, 0xF2B, 0x40000220);
    }
    Screen_AddPictureAt(self, 0xF2B, Input_GetButtonPicture(4, 0), 11, leftKey[0], leftKey[1]);
    Screen_AddPictureAt(self, 0xF2B, Input_GetButtonPicture(5, 0), 11, rightKey[0], rightKey[1]);
    *(void **)((u8 *)self + 0x2BC0) = Screen_CreateButtonIcon(Screen_GetLayer(self, 11), 0);
    *(void **)((u8 *)self + 0x2BC4) = Screen_CreateButtonIcon(Screen_GetLayer(self, 11), 1);
    Pane_SetRoot(*(void **)((u8 *)self + 0x2BC0), 0);
    Pane_SetRoot(*(void **)((u8 *)self + 0x2BC4), 0);
    Pane_SetPosXY(*(void **)((u8 *)self + 0x2BC0), leftArrow[0], leftArrow[1]);
    Pane_SetPosXY(*(void **)((u8 *)self + 0x2BC4), rightArrow[0], rightArrow[1]);
    *(void **)((u8 *)self + 0x2B9C) = CursorFrame_New(Screen_GetLayer(self, 11), 6);
    Pane_SetRoot(*(void **)((u8 *)self + 0x2B9C), 0);
    show_4474F4(*(void **)((u8 *)self + 0x2B9C), 0);
    LifeMoneyBoxHolder_Set((u8 *)self + 0x3AC0, LifeMoneyBox_New(Screen_GetLayer(self, 12)));
    LifeMoneyBox_SetPictures(LifeMoneyBoxHolder_Get((u8 *)self + 0x3AC0), 0xF2B, pointTextures_446370, pointPlaces_446370);
    *(void **)((u8 *)self + 0x2BB4) = YesNoWindow_Add(Screen_GetLayer(self, 13), 1, 5, 0, 0);
    YesNoWindow_SetText(*(void **)((u8 *)self + 0x2BB4), Profile_GetText(1), 1, 1, 25);
    *(void **)((u8 *)self + 0x2BB8) = MessageWindow_New(Screen_GetLayer(self, 13), 1, 5);
    MessageWindow_SetText(*(void **)((u8 *)self + 0x2BB8), Profile_GetText(2), 1);
    LifeShop_BuildItems(self);
    LifeShop_BuildCars(self);
    LifeShop_BuildHouses(self);
    LifeShop_BuildDonations(self);
}
#pragma dont_inline reset


/* Tells how many places the list of articles of the shop has. */
s32 LifeShopItemList_GetSize(void *arg0) { return LifeShopItemList_GetCount(arg0); }

/* Adds the box with the name, the explanation and the price. */
void LifeShop_BuildTextBox(u8 *arg0) {
    f32 pos[2] __attribute__((aligned(16)));
    Math_ClearVec4(pos);
    Layout_LoadPoint(pos, 0xF2B, 0x40000244);
    *(void **)(arg0 + 0x2B98) = LifeTextFrame_New(Screen_GetLayer(arg0, 4), 0, 0x100, 0x40);
    Pane_SetRoot(*(void **)(arg0 + 0x2B98), 0);
    Pane_SetPosXY(*(void **)(arg0 + 0x2B98), pos[0], pos[1]);
    LifeTextFrame_SetLineCount(*(void **)(arg0 + 0x2B98), 2);
}
#pragma use_lmw_stmw on
#pragma c99 on
extern void *SurfBuilder_Build(void *, s32);
extern void Picture_SetData(void *, void *);
extern void SurfBuilder_AddGroup(void *, s32, s32);
extern void SurfBuilder_AddFromFile(void *, s32, s32);
typedef struct { u32 name, frame; } Tex_447A24;
typedef struct { Tex_447A24 tex; u32 selected, normal; } Tab_447A24;
/* the lit and the plain picture are filled in when the menu opens */
__declspec(section ".rodata") static Tab_447A24 tabTable_447A24[4] = {
    { { 0x40001AE8, 0x400017D0 } },
    { { 0x40001F04, 0x40001BEC } },
    { { 0x40002320, 0x40002008 } },
    { { 0x4000273C, 0x40002424 } },
};
typedef struct {
    u8 frame[0x100];
    u8 selected[0x100];
    u8 name[0x100];
    void *frameTex;                 /* 0x300 */
    void *selectedTex;              /* 0x304 */
    void *nameTex;                  /* 0x308 */
    u8 pad30C[4];
} TabSprites_447A24;
/* the four tabs on top of the menu: name, frame and the lit version of each one */
void LifeShop_BuildTabs(u8 *self) {
    s32 Screen_AttachNode();
    Tab_447A24 tabs[4];
    TabSprites_447A24 *sprites = (TabSprites_447A24 *)(self + 0x2E80);
    s32 i;
    tabs[0].tex = tabTable_447A24[0].tex;
    tabs[1].tex = tabTable_447A24[1].tex;
    tabs[2].tex = tabTable_447A24[2].tex;
    tabs[3].tex = tabTable_447A24[3].tex;
    tabs[0].selected = tabOnA_446370;
    tabs[0].normal = tabOffA_446370;
    tabs[1].selected = tabOnB_446370;
    tabs[1].normal = tabOffB_446370;
    tabs[2].selected = tabOnC_446370;
    tabs[2].normal = tabOffC_446370;
    tabs[3].selected = tabOnD_446370;
    tabs[3].normal = tabOffD_446370;
    for (i = 0; i < 4; i++) {
        sprites[i].selectedTex = SurfBuilder_Create(0x40);
        SurfBuilder_AddFromFile(sprites[i].selectedTex, 0xF2B, tabs[i].selected);
        Screen_AttachNode(sprites[i].selected, Screen_GetLayer(self, 11));
        Pane_SetRoot(sprites[i].selected, 0);
        Picture_SetData(sprites[i].selected, SurfBuilder_Build(sprites[i].selectedTex, 1));
    }
    for (i = 0; i < 4; i++) {
        Tab_447A24 *tab = &tabs[i];
        sprites[i].frameTex = SurfBuilder_Create(0x40);
        SurfBuilder_AddGroup(sprites[i].frameTex, 0xF2B, tab->tex.frame);
        SurfBuilder_AddFromFile(sprites[i].frameTex, 0xF2B, tab->normal);
        Screen_AttachNode(sprites[i].frame, Screen_GetLayer(self, 11));
        Pane_SetRoot(sprites[i].frame, 0);
        Picture_SetData(sprites[i].frame, SurfBuilder_Build(sprites[i].frameTex, 1));
        sprites[i].nameTex = SurfBuilder_Create(0x40);
        SurfBuilder_AddGroup(sprites[i].nameTex, 0xF2B, tab->tex.name);
        Screen_AttachNode(sprites[i].name, Screen_GetLayer(self, 11));
        Pane_SetRoot(sprites[i].name, 0);
        Picture_SetData(sprites[i].name, SurfBuilder_Build(sprites[i].nameTex, 1));
    }
}
#pragma c99 reset
#pragma use_lmw_stmw reset


/* Opens the shop on the first tab and writes the player's money. */
void LifeShop_Open(void *arg0) {
    s32 v;
    ListCursor_SetIndex((u8 *)arg0 + 0x2BD4, 0);
    v = Life_GetMoney() * 100;
    LifeMoneyBox_SetValue(LifeMoneyBoxHolder_Get((u8 *)arg0 + 0x3AC0), v, 0xF2B, pointTextures_446370, pointPlaces_446370, 0);
    LifeShop_RefreshTab(arg0);
}

/* Puts the cursor of the open tab in its place. */
void LifeShop_PlaceTabCursor(void *arg0) {
    switch (LifeShop_GetTab(arg0)) {
    case 0:
        LifeShop_PlaceItemCursor(arg0);
        break;
    case 1:
        LifeShop_PlaceCarCursor(arg0);
        break;
    case 2:
        LifeShop_PlaceHouseCursor(arg0);
        break;
    case 3:
        LifeShop_PlaceDonationCursor(arg0);
        break;
    }
}

/* Lights the open tab and prepares its page. */
void LifeShop_RefreshTab(void *arg0) {
    u8 *p;
    s32 mode;
    s32 i;
    mode = LifeShop_GetTab(arg0);
    ScrollBar_Show(*(void **)((u8 *)arg0 + 0x2BBC), 0);
    p = (u8 *)arg0 + 0x2E80;
    for (i = 0; i < 4; i++) {
        LifeShopTab_SetSelected(p, i == mode);
        p += 0x310;
    }
    switch (mode) {
    case 0:
        LifeShop_RefreshItems(arg0);
        break;
    case 1:
        LifeShop_RefreshCars(arg0);
        break;
    case 2:
        LifeShop_RefreshHouses(arg0);
        break;
    case 3:
        LifeShop_RefreshDonations(arg0);
        break;
    }
    LifeShop_ShowTab(arg0, mode);
}

/* Sets the player's money and writes it rolling. */
void LifeShop_SetMoney(void *arg0, s32 arg1) {
    Life_SetMoney(arg1);
    LifeMoneyBox_SetValue(LifeMoneyBoxHolder_Get((char *)arg0 + 0x3AC0), arg1 * 100, 0xF2B, pointTextures_446370, pointPlaces_446370, 1);
}

/* Gives or takes money and writes the new amount rolling. */
void LifeShop_AddMoney(void *arg0, s32 arg1) {
    s32 v;
    Life_AddMoney(arg1);
    v = Life_GetMoney() * 100;
    LifeMoneyBox_SetValue(LifeMoneyBoxHolder_Get((char *)arg0 + 0x3AC0), v, 0xF2B, pointTextures_446370, pointPlaces_446370, 1);
}
#define IT447EBC (self + 0x3BE4)
/* Puts one icon per article in the shop of MLB Life, seven per row. */
int LifeShop_BuildItems(u8 *self) {
    s32 ListCursor_SetVisibleRows();
    s32 ListCursor_SetScrollByLine();
    s32 ListCursor_InitGrid();
    s32 Screen_AttachNode();
    void LifeShopIconList_Append(void *arg0);
    void *LifeShopItemIter_Get(void *arg0);
    s32 LifeItemIcon_SetItem();
    s32 LifeItemIcon_New();
    void LifeShopItemIter_Next(s32 *arg0);
    int LifeShopItemIter_NotEqual(void);
    void LifeShopItemList_End(void *arg0, void *arg1);
    s32 Layout_GetPlace(...);
    s16 *a;
    s16 *b;
    s16 *c;
    s32 first[2];
    s32 last[2];
    void *o;
    s32 i;
    *(void **)(self + 0x3F40) = SurfBuilder_Create(0x40);
    *(void **)(self + 0x4050) = SurfBuilder_Create(0x40);
    a = ((s16 *(*)(s32, s32))Layout_GetPlace)(0xF2B, 0x4000016C);
    b = ((s16 *(*)(s32, s32))Layout_GetPlace)(0xF2B, 0x40000170);
    c = ((s16 *(*)(s32, s32))Layout_GetPlace)(0xF2B, 0x40000174);
    *(s16 *)(self + 0x41CC) = b[0] - a[0];
    *(s16 *)(self + 0x41CE) = c[1] - a[1];
    {
        s16 *d;
        s16 *e;
        s16 *f;
        d = ((s16 *(*)(s32, s32))Layout_GetPlace)(0xF2B, 0x40000178);
        e = ((s16 *(*)(s32, s32))Layout_GetPlace)(0xF2B, 0x4000017C);
        f = ((s16 *(*)(s32, s32))Layout_GetPlace)(0xF2B, 0x40000180);
        *(s16 *)(self + 0x41D0) = e[0] - d[0];
        *(s16 *)(self + 0x41D2) = f[1] - d[1];
    }
    ((void (*)(s32, s32))Layout_GetPlace)(0xF90, 0x40000084);
    ((void (*)(void *, void *))LifeShopItemList_Begin)(first, self + 0x3AC4);
    ((void (*)(void *, void *))LifeShopItemIter_Copy)(IT447EBC, first);
    for (i = 0; ((void (*)(void *, void *))LifeShopItemList_End)(last, self + 0x3AC4), ((s32 (*)(void *, void *))LifeShopItemIter_NotEqual)(IT447EBC, last);
         ((void (*)(void *))LifeShopItemIter_Next)(IT447EBC), i++) {
        s16 x = a[0] + *(s16 *)(self + 0x41CC) * ((u8)i % 7);
        s16 y = a[1] + *(s16 *)(self + 0x41CE) * ((u8)i / 7);
        o = ((void *(*)(void *))LifeItemIcon_New)(self + 0x4060);
        Pane_SetRoot(o, 0);
        ((void (*)(void *, void *))LifeItemIcon_SetItem)(o, *(void **)((void *(*)(void *))LifeShopItemIter_Get)(IT447EBC));
        Pane_SetPosXY(o, x, y);
        ((void (*)(void *, void *))LifeShopIconList_Append)(self + 0x3D14, &o);
    }
    ((void (*)(void *, void *))Screen_AttachNode)(self + 0x4060, self + 0x2D20);
    Pane_SetRoot(self + 0x4060, 0);
    ((void (*)(void *, s32, s32, s32, s32))ListCursor_InitGrid)(self + 0x4160, ((s32 (*)(void *))LifeShopItemList_GetSize)(self + 0x3AC4), 7, 1, 0);
    ((void (*)(void *, s32))ListCursor_SetScrollByLine)(self + 0x4160, 1);
    ((void (*)(void *, s32))ListCursor_SetVisibleRows)(self + 0x4160, 4);
}


/* Tells whether two places of the list of articles of the shop are different. */
int LifeShopItemIter_NotEqual(void) {
    return !LifeShopItemIter_Equal();
}

/* Tells whether two places of the list of articles of the shop are the same. */
int LifeShopItemIter_Equal(void *arg0, void *arg1) {
    u32 first = *(u32 *)((u8 *)arg0 + 4);
    int result = 0;
    if (first == *(u32 *)((u8 *)arg1 + 4) &&
        *(u32 *)arg0 == *(u32 *)arg1) {
        result = 1;
    }
    return result;
}

extern void *LifeShopItemList_GetSlot(void *, void *);
void *LifeShopItemIter_Get();
/* Gives what is at the marked place of the list of articles of the shop. */
void *LifeShopItemIter_Get(void *arg0) {
    register void *base = arg0;
    register void *field = *(void **)((u8 *)arg0 + 4);
    register void *value = *(void **)base;
    return LifeShopItemList_GetSlot(field, value);
}

/* Adds an icon at the end of the icons of the shop. */
void LifeShopIconList_Append(void *arg0) {
    LifeShopIconList_Push(arg0);
}

/* Goes to the next place of the list of articles of the shop. */
void LifeShopItemIter_Next(s32 *arg0) {
    *arg0 += 1;
}

s32 LifeShopItemList_GetSize(void *);
extern int LifeShopItemList_GetCount(int *);
#pragma dont_inline on
/* Gives the place after the last of the list of articles of the shop. */
void LifeShopItemList_End(void *arg0, void *arg1) {
    LifeShopItemIter_Init(arg0, LifeShopItemList_GetSize(arg1), (s32)arg1);
}
#pragma dont_inline reset
#pragma dont_inline off
#pragma cplusplus on
struct V4481F0 { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual s32 moving(); virtual void p6(); virtual void p7(); virtual void stop(); };
static inline s32 moving_4481F0(void *p) { return ((V4481F0 *)p)->moving(); }
static inline void stop_4481F0(void *p) { ((V4481F0 *)p)->stop(); }
#pragma cplusplus reset
extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);
extern s32 Input_IsRightPressed(s32);
extern s32 Input_IsLeftPressed(s32);
extern s32 Input_IsAcceptPressed(s32);
extern void ListCursor_MoveUp(void *);
extern void ListCursor_MoveDown(void *);
extern s32 Life_GetHouse(void);
extern u8 LifeHouse_GetStorageSize(s32);
extern void *LifeText_Get(s32, s32);
extern void MessageWindow_SetText(void *, void *, s32);
extern void YesNoWindow_SetText(void *, void *, s32, s32, s32);
extern s32 YesNoWindow_IsWaiting(void *);
extern s32 YesNoWindow_ReadAnswer(void *);
extern s32 Window_IsMoving(void *);
extern s32 LifeShop_CanBuyItem(s32);
extern void LifeShop_TakeMedicine(s32);
extern u32 LifeItem_GetFlags(s32);
extern s32 Life_CountHomeItems(void);
extern void Life_AddShopSpending(s32);
extern void LifeRank_AddLuxuryBuy(s32);
typedef struct { u16 item; u8 used; u8 count; } Slot_4481F0;
typedef struct { s32 v[2]; } __attribute__((aligned(8))) Pair_4481F0;
extern Slot_4481F0 *Life_GetEquippedItem(s32);
extern void Life_SetEquippedItem(s32, Slot_4481F0 *);
extern void Life_AddHomeItem(Slot_4481F0 *);
extern void LifeItemEntry_Create(Slot_4481F0 *);
#pragma legacy_struct_alignment on
/* the page of equipment: moving over it, buying one piece and the two messages */
void LifeShop_UpdateItems(void *arg0) {
    void MessageWindow_OpenQuietly(void *, s32, s32);
    void YesNoWindow_OpenQuietly(void *, s32, s32);
    void LifeShop_StartItemScroll(u8 *);
    void LifeShopItemIter_Skip(s32 *, s32);
    void *LifeShop_GetIcon(void *, void *);
    s32 LifeItemIcon_SetItem();
    u8 *self = arg0;
    u8 text[0x80];
    memset(text, 0xFFFF, 0x80);
    {
        u16 blank[] = { 0x1FFE, 0xFFFF };
        switch (*(s32 *)(self + 0x3E3C)) {
        case 0:
            if (LifeShop_UpdateTabs(self) != 0) {
                break;
            }
            if (Input_IsUpPressed(0) != 0) {
                ListCursor_MoveUp(self + 0x4160);
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
                LifeShop_StartItemScroll(self);
                LifeShop_PlaceItemCursor(self);
            } else if (Input_IsDownPressed(0) != 0) {
                ListCursor_MoveDown(self + 0x4160);
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
                LifeShop_StartItemScroll(self);
                LifeShop_PlaceItemCursor(self);
            } else if (Input_IsLeftPressed(0) != 0) {
                ListCursor_MoveLeft(self + 0x4160);
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
                LifeShop_PlaceItemCursor(self);
            } else if (Input_IsRightPressed(0) != 0) {
                ListCursor_MoveRight(self + 0x4160);
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
                LifeShop_PlaceItemCursor(self);
            } else if (Input_IsAcceptPressed(0) != 0) {
                Pair_4481F0 first;
                *(u8 *)(self + 0x41E0) = 0;
                LifeShopItemList_Begin(&first, (u32)(self + 0x3AC4));
                LifeShopItemIter_Copy((s32 *)(self + 0x3BE4), first.v);
                LifeShopItemIter_Skip((s32 *)(self + 0x3BE4), ListCursor_GetIndex(self + 0x4160));
                *(s32 *)(self + 0x41D4) = *(s32 *)LifeShopItemIter_Get(self + 0x3BE4);
                if (LifeShop_CanBuyItem(*(s32 *)(self + 0x41D4)) == 0) {
                    *(s32 *)(self + 0x3E3C) = 3;
                    Sound_PlayEffect(Engine_GetSound(), 0x1003);
                    Text_Append(text, LifeText_Get(6, 0));
                    MessageWindow_SetText(*(void **)(self + 0x2BB8), text, 1);
                    MessageWindow_OpenQuietly(*(void **)(self + 0x2BB8), 1, 0);
                    break;
                }
                *(s32 *)(self + 0x41D8) = LifeItem_GetPrice(*(s32 *)(self + 0x41D4));
                if (Life_GetMoney() < *(s32 *)(self + 0x41D8)) {
                    *(s32 *)(self + 0x3E3C) = 3;
                    Sound_PlayEffect(Engine_GetSound(), 0x1003);
                    Text_Append(text, LifeText_Get(13, 0));
                    MessageWindow_SetText(*(void **)(self + 0x2BB8), text, 1);
                    MessageWindow_OpenQuietly(*(void **)(self + 0x2BB8), 1, 0);
                    break;
                }
                *(u32 *)(self + 0x41DC) = LifeItem_GetFlags(*(s32 *)(self + 0x41D4));
                if (*(u32 *)(self + 0x41DC) & 0x10) {
                    if (Life_GetEquippedItem(0)->item == 0) {
                        *(s32 *)(self + 0x41E4) = 0;
                    } else {
                        s32 room = LifeHouse_GetStorageSize(Life_GetHouse());
                        if (Life_CountHomeItems() >= room) {
                            *(s32 *)(self + 0x3E3C) = 3;
                            Sound_PlayEffect(Engine_GetSound(), 0x1003);
                            Text_Append(text, LifeText_Get(6, 1));
                            MessageWindow_SetText(*(void **)(self + 0x2BB8), text, 1);
                            MessageWindow_OpenQuietly(*(void **)(self + 0x2BB8), 1, 0);
                            break;
                        }
                        *(u8 *)(self + 0x41E0) = 1;
                    }
                } else if (*(u32 *)(self + 0x41DC) & 0x20) {
                    if (Life_GetEquippedItem(1)->item == 0) {
                        *(s32 *)(self + 0x41E4) = 1;
                    } else {
                        s32 room = LifeHouse_GetStorageSize(Life_GetHouse());
                        if (Life_CountHomeItems() >= room) {
                            *(s32 *)(self + 0x3E3C) = 3;
                            Sound_PlayEffect(Engine_GetSound(), 0x1003);
                            Text_Append(text, LifeText_Get(6, 1));
                            MessageWindow_SetText(*(void **)(self + 0x2BB8), text, 1);
                            MessageWindow_OpenQuietly(*(void **)(self + 0x2BB8), 1, 0);
                            break;
                        }
                        *(u8 *)(self + 0x41E0) = 1;
                    }
                } else if (*(u32 *)(self + 0x41DC) & 0x40) {
                    if (Life_GetEquippedItem(2)->item == 0) {
                        *(s32 *)(self + 0x41E4) = 2;
                    } else {
                        s32 room = LifeHouse_GetStorageSize(Life_GetHouse());
                        if (Life_CountHomeItems() >= room) {
                            *(s32 *)(self + 0x3E3C) = 3;
                            Sound_PlayEffect(Engine_GetSound(), 0x1003);
                            Text_Append(text, LifeText_Get(6, 1));
                            MessageWindow_SetText(*(void **)(self + 0x2BB8), text, 1);
                            MessageWindow_OpenQuietly(*(void **)(self + 0x2BB8), 1, 0);
                            break;
                        }
                        *(u8 *)(self + 0x41E0) = 1;
                    }
                } else if (*(u32 *)(self + 0x41DC) & 0x80) {
                    if (Life_GetEquippedItem(3)->item == 0) {
                        *(s32 *)(self + 0x41E4) = 3;
                    } else if (Life_GetEquippedItem(4)->item == 0) {
                        *(s32 *)(self + 0x41E4) = 4;
                    } else {
                        s32 room = LifeHouse_GetStorageSize(Life_GetHouse());
                        if (Life_CountHomeItems() >= room) {
                            *(s32 *)(self + 0x3E3C) = 3;
                            Sound_PlayEffect(Engine_GetSound(), 0x1003);
                            Text_Append(text, LifeText_Get(6, 1));
                            MessageWindow_SetText(*(void **)(self + 0x2BB8), text, 1);
                            MessageWindow_OpenQuietly(*(void **)(self + 0x2BB8), 1, 0);
                            break;
                        }
                        *(u8 *)(self + 0x41E0) = 1;
                    }
                } else if (!(*(u32 *)(self + 0x41DC) & 2)) {
                    if (Life_GetEquippedItem(5)->item == 0) {
                        *(s32 *)(self + 0x41E4) = 5;
                    } else if (Life_GetEquippedItem(6)->item == 0) {
                        *(s32 *)(self + 0x41E4) = 6;
                    } else if (Life_GetEquippedItem(7)->item == 0) {
                        *(s32 *)(self + 0x41E4) = 7;
                    } else if (Life_GetEquippedItem(8)->item == 0) {
                        *(s32 *)(self + 0x41E4) = 8;
                    } else {
                        s32 room = LifeHouse_GetStorageSize(Life_GetHouse());
                        if (Life_CountHomeItems() >= room) {
                            *(s32 *)(self + 0x3E3C) = 3;
                            Sound_PlayEffect(Engine_GetSound(), 0x1003);
                            Text_Append(text, LifeText_Get(6, 1));
                            MessageWindow_SetText(*(void **)(self + 0x2BB8), text, 1);
                            MessageWindow_OpenQuietly(*(void **)(self + 0x2BB8), 1, 0);
                            break;
                        }
                        *(u8 *)(self + 0x41E0) = 1;
                    }
                } else {
                    s32 room = LifeHouse_GetStorageSize(Life_GetHouse());
                    if (Life_CountHomeItems() >= room) {
                        *(s32 *)(self + 0x3E3C) = 3;
                        Sound_PlayEffect(Engine_GetSound(), 0x1003);
                        Text_Append(text, LifeText_Get(6, 1));
                        MessageWindow_SetText(*(void **)(self + 0x2BB8), text, 1);
                        MessageWindow_OpenQuietly(*(void **)(self + 0x2BB8), 1, 0);
                        break;
                    }
                    *(u8 *)(self + 0x41E0) = 1;
                }
                *(s32 *)(self + 0x3E3C) = 2;
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
                Text_Append(text, LifeText_Get(5, 0));
                Text_Append(text, LifeText_Get(2, *(s32 *)(self + 0x41D4)));
                Text_Append(text, LifeText_Get(5, 1));
                Text_Append(text, blank);
                if (*(u8 *)(self + 0x41E0) != 0) {
                    Text_Append(text, LifeText_Get(5, 2));
                    Text_Append(text, blank);
                }
                Text_Append(text, LifeText_Get(5, 3));
                YesNoWindow_SetText(*(void **)(self + 0x2BB4), text, 1, 1, 25);
                YesNoWindow_OpenQuietly(*(void **)(self + 0x2BB4), 1, 0);
                LifeShop_PlaceItemCursor(self);
            }
            break;
        case 1:
            if (moving_4481F0(self + 0x2E00) != 0) {
                stop_4481F0(self + 0x2E00);
                LifeShop_PlaceItemCursor(self);
                *(s32 *)(self + 0x3E3C) = 0;
            }
            break;
        case 2:
            if (YesNoWindow_IsWaiting(*(void **)(self + 0x2BB4)) == 0) {
                if (YesNoWindow_ReadAnswer(*(void **)(self + 0x2BB4)) != 0) {
                    Sound_PlayEffect(Engine_GetSound(), 0x2203);
                    LifeShop_AddMoney(self, -*(s32 *)(self + 0x41D8));
                    Life_AddShopSpending(*(s32 *)(self + 0x41D8));
                    if (*(u8 *)(self + 0x41E0) != 0) {
                        Slot_4481F0 kept;
                        LifeItemEntry_Create(&kept);
                        kept.item = *(s32 *)(self + 0x41D4);
                        if ((*(u32 *)(self + 0x41DC) & 0x10) || (*(u32 *)(self + 0x41DC) & 8) || (*(u32 *)(self + 0x41DC) & 0x20) || (*(u32 *)(self + 0x41DC) & 0x40)) {
                            kept.count = 15;
                        } else {
                            kept.count = 1;
                        }
                        if (*(s32 *)(self + 0x41D4) == 0xD1 || *(s32 *)(self + 0x41D4) == 0xD2) {
                            kept.count = 1;
                        }
                        kept.used = 0;
                        Life_AddHomeItem(&kept);
                    } else {
                        Slot_4481F0 worn;
                        LifeItemEntry_Create(&worn);
                        worn.item = *(s32 *)(self + 0x41D4);
                        if ((*(u32 *)(self + 0x41DC) & 0x10) || (*(u32 *)(self + 0x41DC) & 8) || (*(u32 *)(self + 0x41DC) & 0x20) || (*(u32 *)(self + 0x41DC) & 0x40)) {
                            worn.count = 15;
                        } else {
                            worn.count = 1;
                        }
                        if (*(s32 *)(self + 0x41D4) == 0xD1 || *(s32 *)(self + 0x41D4) == 0xD2) {
                            worn.count = 1;
                        }
                        worn.used = 0;
                        Life_SetEquippedItem(*(s32 *)(self + 0x41E4), &worn);
                    }
                    LifeShop_TakeMedicine(*(s32 *)(self + 0x41D4));
                    ((void (*)(s32, s32))LifeItemIcon_SetItem)(*(s32 *)LifeShop_GetIcon(self + 0x3D14, (void *)ListCursor_GetIndex(self + 0x4160)), *(s32 *)(self + 0x41D4));
                    LifeRank_AddLuxuryBuy(*(s32 *)(self + 0x41D4));
                    *(s32 *)(self + 0x3E3C) = 0;
                    LifeShop_PlaceItemCursor(self);
                } else {
                    *(s32 *)(self + 0x3E3C) = 0;
                    Sound_PlayEffect(Engine_GetSound(), 0x1002);
                    LifeShop_PlaceItemCursor(self);
                }
            }
            break;
        case 3:
            if (Window_IsMoving(*(void **)(self + 0x2BB8)) == 0) {
                *(s32 *)(self + 0x3E3C) = 0;
                Sound_PlayEffect(Engine_GetSound(), 0x1002);
            }
            break;
        }
    }
}
#pragma legacy_struct_alignment reset
#pragma dont_inline reset


/* Moves a mark several places forward in the list of articles of the shop. */
void LifeShopItemIter_Skip(s32 *arg0, s32 arg1) {
    *arg0 += arg1;
}

/* Gives the icon of an article of the shop. */
void *LifeShop_GetIcon(void *arg0, void *arg1) {
    return LifeShopIconList_GetSlot(arg0, arg1);
}
#pragma cplusplus on
extern "C" s32 ScrollBar_SetPageRows(...);
extern "C" s32 ScrollBar_SetCount(...);
extern "C" s32 LifeItem_GetPicture(...);
extern "C" s32 CursorFrame_FitPictureFromFile(...);
extern "C" s32 Layout_GetPlace(...);
extern "C" s32 Pane_SetY(...);
struct V448B6C { virtual void p0(); virtual void p1(); virtual void v10(s32); };
struct P448B6C { s16 x; s16 y; };
struct I448B6C { s32 a; s32 b; };
#pragma dont_inline off
static inline void v10_448B6C(void *p, s32 a) { ((V448B6C *)p)->v10(a); }
#pragma cplusplus reset
/* Puts the shop list at its start: cursor, description and scroll bar. */
int LifeShop_RefreshItems(u8 *self) {
    struct I448B6C it;
    struct P448B6C *p;
    s32 n;
    *(s32 *)(self + 0x3E3C) = 0;
    ((void (*)(void *, f32))Pane_SetY)(self + 0x2D20, 0.0f);
    ListCursor_SetIndex(self + 0x4160, 0);
    ((void (*)(void *, void *))LifeShopItemList_Begin)(&it, self + 0x3AC4);
    ((void (*)(void *, void *))LifeShopItemIter_Copy)(self + 0x3BE4, &it);
    p = ((struct P448B6C *(*)(s32, s32))Layout_GetPlace)(0xF2B, 0x4000016C);
    *(f32 *)(self + 0x2BA0) = p->x;
    *(f32 *)(self + 0x2BA4) = p->y;
    p = ((struct P448B6C *(*)(s32, s32))Layout_GetPlace)(0xF2B, 0x40000170);
    *(s16 *)(self + 0x2BB0) = (f32)p->x - *(f32 *)(self + 0x2BA0);
    p = ((struct P448B6C *(*)(s32, s32))Layout_GetPlace)(0xF2B, 0x40000174);
    *(s16 *)(self + 0x2BB2) = (f32)p->y - *(f32 *)(self + 0x2BA4);
    ((void (*)(void *, s32, s32, s32))CursorFrame_FitPictureFromFile)(*(void **)(self + 0x2B9C), 0xF90,
        ((s32 (*)(s32))LifeItem_GetPicture)(*(s32 *)LifeShopItemIter_Get(self + 0x3BE4)), 1);
    v10_448B6C(*(void **)(self + 0x2B9C), 1);
    LifeShop_PlaceItemCursor(self);
    n = (u32)(LifeShopItemList_GetSize(self + 0x3AC4) - 1) / 7 + 1;
    ((void (*)(void *, s32))ScrollBar_SetCount)(*(void **)(self + 0x2BBC), n);
    ((void (*)(void *, s32))ScrollBar_SetPageRows)(*(void **)(self + 0x2BBC), 4);
    if (n < 4) {
        ((void (*)(void *, s32, s32))ScrollBar_SetPosition)(*(void **)(self + 0x2BBC), n - 1, 0);
    } else {
        ((void (*)(void *, s32, s32))ScrollBar_SetPosition)(*(void **)(self + 0x2BBC), 3, 0);
    }
}
#pragma dont_inline reset


extern s32 fn_1_83590(void *);
extern s32 ListCursor_GetColumn(void *);
extern void LifeShop_ShowItemText(void *);
/* Puts the cursor on the chosen article and writes its data. */
void LifeShop_PlaceItemCursor(void *p) {
    u8 *arg0 = p;
    f32 x = *(f32 *)(arg0 + 0x2BA4) + (f32)(*(u16 *)(arg0 + 0x2BB2) * fn_1_83590(arg0 + 0x4160));
    f32 y = *(f32 *)(arg0 + 0x2BA0) + (f32)(*(u16 *)(arg0 + 0x2BB0) * ListCursor_GetColumn(arg0 + 0x4160));
    Pane_SetPosXY(*(void **)(arg0 + 0x2B9C), y, x);
    LifeShop_ShowItemText(arg0);
}

#pragma legacy_struct_alignment on
typedef struct { s32 v[2]; } __attribute__((aligned(8))) Pair448E24;
/* two texts joined with a blank, and an amount below */
void LifeShop_ShowItemText(void *p) {
    u8 *arg0 = p;
    Pair448E24 tmp;
    u8 buf[0x100];
    memset(buf, 0xFFFF, 0x80);
    {
        u16 pat[] = { 8190, 0xFFFF };
        LifeShopItemList_Begin(&tmp, (u32)(arg0 + 0x3AC4));
        LifeShopItemIter_Copy((s32 *)(arg0 + 0x3BE4), tmp.v);
        LifeShopItemIter_Skip((s32 *)(arg0 + 0x3BE4), ListCursor_GetIndex(arg0 + 0x4160));
        LifeShopItemIter_Get(arg0 + 0x3BE4);
        Text_Append(buf, LifeItem_GetName(*(s32 *)LifeShopItemIter_Get(arg0 + 0x3BE4)));
        Text_Append(buf, pat);
        Text_Append(buf, LifeItem_GetDescription(*(s32 *)LifeShopItemIter_Get(arg0 + 0x3BE4)));
        LifeTextFrame_SetLine(*(void **)(arg0 + 0x2B98), buf, 0);
        LifeTextFrame_SetLine(*(void **)(arg0 + 0x2B98), (void *)LifeText_FormatDollars(LifeItem_GetPrice(*(s32 *)LifeShopItemIter_Get(arg0 + 0x3BE4)) * 100), 1);
    }
}
#pragma legacy_struct_alignment reset
#pragma use_lmw_stmw on
#pragma function_align 4
typedef struct { u16 code[32]; } __attribute__((aligned(8))) Text_448F24;
typedef struct { char c[128]; } __attribute__((aligned(8))) Chars_448F24;
#pragma legacy_struct_alignment on
extern u16 lbl_1_bss_1D6A8[32];
extern int sprintf(char *, const char *, ...);
extern char *strcpy(char *, const char *);
extern unsigned long strlen(const char *);
extern u16 *Text_AppendLetters(u16 *, u16 *, s32);
extern char lbl_1_data_138624[];
extern s32 lbl_1_data_138620[];
/* writes an amount of money as 16-bit game text: the sign, and a comma every three digits */
s32 LifeText_FormatDollars(s32 amount) {
    Sign_446370 dollar = lbl_1_rodata_2AE98;
    Sign_446370 comma = lbl_1_rodata_2AEA4;
    Digits_446370 digits = lbl_1_rodata_2AEAC;
    Text_448F24 rev;
    s32 i, len;
    memset(lbl_1_bss_1D6A8, 0xFFFF, 32);
    memset(rev.code, 0xFFFF, 32);
    {
        Chars_448F24 buf = { { 0 } };
        sprintf(buf.c, lbl_1_data_138624, amount);
        len = strlen(buf.c);
        strcpy(buf.c, ((char *)lbl_1_data_138620));
    }
    for (i = 0; i < len; i++) {
        if (i == 3 || i == 6) {
            Text_AppendLetters(rev.code, comma.code, 1);
        }
        Text_AppendLetters(rev.code, &digits.code[amount % 10], 1);
        amount /= 10;
    }
    Text_AppendLetters(rev.code, dollar.code, 1);
    for (i = 11; i >= 0; i--) {
        Text_AppendLetters(lbl_1_bss_1D6A8, &rev.code[i], 1);
    }
    return (s32)lbl_1_bss_1D6A8;
}
#pragma legacy_struct_alignment reset
#pragma use_lmw_stmw reset
#pragma function_align reset


#pragma cplusplus on
/* Shows or hides the page of articles. */
extern "C" void LifeShop_ShowItemPage(void *p, s32 arg1) {
    u8 *arg0 = (u8 *)p;
    ScrollBar_Show(*(void **)(arg0 + 0x2BBC), arg1);
    ((VObj449D40 *)(arg0 + 0x3E40))->vf10(arg1);
    ((VObj449D40 *)(arg0 + 0x3F50))->vf10(arg1);
    ((VObj449D40 *)(arg0 + 0x4060))->vf10(arg1);
    (*(VObj449D40 **)(arg0 + 0x2BC8))->vf10(0);
    (*(VObj449D40 **)(arg0 + 0x2BCC))->vf10(0);
    LifeTextFrame_ShowLine(*(void **)(arg0 + 0x2B98), (void *)arg1, 1);
}

#pragma cplusplus on
#pragma cplusplus on
/* starts rolling the pictures up or down to the row under the cursor */
extern "C" void LifeShop_StartItemScroll(u8 *arg0) {
    f32 y = Pane_GetY(arg0 + 0x2D20);
    f32 v = -y - (f32)(*(s16 *)(arg0 + 0x41CE) * ListCursor_GetFirstRow(arg0 + 0x4160));
    if (v) {
        ((VObj4491D0 *)(arg0 + 0x2E00))->vf28();
        ((VObj4491D0 *)(arg0 + 0x2E00))->vf10(0.0f, v, 8);
        ((VObj4491D0 *)(arg0 + 0x2E00))->vf18(arg0 + 0x2D20);
        ScrollBar_SetPosition(*(void **)(arg0 + 0x2BBC), ListCursor_GetLastVisibleRow(arg0 + 0x4160), 0);
        *(s32 *)(arg0 + 0x3E3C) = 1;
    }
}
#pragma cplusplus reset
#pragma cplusplus reset

#pragma cplusplus reset
#pragma use_lmw_stmw on
#pragma c99 on
typedef struct { s16 x; s16 y; } P4492D0;
typedef struct { s32 a; s32 b; } I4492D0;
extern void *SurfBuilder_Build(void *, s32);
extern void Picture_SetData(void *, void *);
extern void SurfBuilder_AddFromFileAt(void *, s32, s32, s32, s32);
extern s32 LifeCar_GetPicture(s32, s32);
/* Draws the cars on sale, each one in four colours. */
void LifeShop_BuildCars(u8 *self) {
    void LifeShopCarList_End(void *arg0, void *arg1);
    s32 LifeShopCarList_GetSize(void *arg0);
    void LifeShopCarIter_Next(s32 *arg0);
    void *LifeShopCarIter_Get(void *arg0);
    s32 ListCursor_SetColumns();
    s32 ListCursor_InitGrid();
    s32 Screen_AttachNode();
    int LifeShopCarIter_NotEqual(void);
    I4492D0 it;
    I4492D0 end;
    *(void **)(self + 0x4420) = SurfBuilder_Create(0x40);
    P4492D0 *a = ((P4492D0 *(*)(s32, s32))Layout_GetPlace)(0xF2B, 0x40000184);
    P4492D0 *b = ((P4492D0 *(*)(s32, s32))Layout_GetPlace)(0xF2B, 0x40000188);
    P4492D0 *c = ((P4492D0 *(*)(s32, s32))Layout_GetPlace)(0xF2B, 0x4000018C);
    *(s16 *)(self + 0x4490) = b->x - a->x;
    *(s16 *)(self + 0x4492) = c->y - a->y;
    ((void (*)(void *, void *))LifeShopCarList_Begin)(&it, self + 0x41E8);
    ((void (*)(void *, void *))LifeShopCarIter_Copy)(self + 0x4308, &it);
    for (s32 i = 0; LifeShopCarList_End(&end, self + 0x41E8), ((int (*)(void *, void *))LifeShopCarIter_NotEqual)(self + 0x4308, &end); i++) {
        s16 x = a->x + *(s16 *)(self + 0x4490) * ((u8)i % 5);
        s16 y = a->y + *(s16 *)(self + 0x4492) * ((u8)i / 5);
        for (u32 j = 0; j < 4; j++) {
            s32 *p = (s32 *)LifeShopCarIter_Get(self + 0x4308);
            SurfBuilder_AddFromFileAt(*(void **)(self + 0x4420), 0xF8F,
                LifeCar_GetPicture(*p, (u8)j), x, (s16)(y + *(s16 *)(self + 0x4492) * (u8)j));
        }
        LifeShopCarIter_Next((s32 *)(self + 0x4308));
    }
    ((void (*)(void *, void *))Screen_AttachNode)(self + 0x4320, self + 0x2D20);
    Pane_SetRoot(self + 0x4320, 0);
    Picture_SetData(self + 0x4320, SurfBuilder_Build(*(void **)(self + 0x4420), 1));
    ((void (*)(void *, s32, s32, s32, s32))ListCursor_InitGrid)(self + 0x4424, LifeShopCarList_GetSize(self + 0x41E8) << 2, 4, 0, 0);
    ((void (*)(void *, s32))ListCursor_SetColumns)(self + 0x4424, 4);
}
#pragma c99 reset
#pragma use_lmw_stmw reset


/* Tells whether two places of the list of cars of the shop are different. */
int LifeShopCarIter_NotEqual(void) {
    return !LifeShopCarIter_Equal();
}

/* Tells whether two places of the list of cars of the shop are the same. */
int LifeShopCarIter_Equal(void *arg0, void *arg1) {
    u32 first = *(u32 *)((u8 *)arg0 + 4);
    int result = 0;
    if (first == *(u32 *)((u8 *)arg1 + 4) &&
        *(u32 *)arg0 == *(u32 *)arg1) {
        result = 1;
    }
    return result;
}

extern void *LifeShopCarList_GetSlot(void *, void *);
void *LifeShopCarIter_Get();
/* Gives what is at the marked place of the list of cars of the shop. */
void *LifeShopCarIter_Get(void *arg0) {
    register void *base = arg0;
    register void *field = *(void **)((u8 *)arg0 + 4);
    register void *value = *(void **)base;
    return LifeShopCarList_GetSlot(field, value);
}

/* Goes to the next place of the list of cars of the shop. */
void LifeShopCarIter_Next(s32 *arg0) {
    *arg0 += 1;
}

s32 LifeShopCarList_GetSize(void *);
#pragma dont_inline on
/* Gives the place after the last of the list of cars of the shop. */
void LifeShopCarList_End(void *arg0, void *arg1) {
    LifeShopCarIter_Init(arg0, LifeShopCarList_GetSize(arg1), (s32)arg1);
}

/* Tells how many places the list of cars of the shop has. */
s32 LifeShopCarList_GetSize(void *arg0) {
    return LifeShopCarList_GetCount(arg0);
}
typedef struct { u32 year : 8; u32 month : 4; u32 day : 5; } Date_449568;
/* what was bought and the day it was bought */
typedef struct {
    u8 kind;
    u8 slot;
    u8 used;
    Date_449568 date;
} Purchase_449568;
#pragma legacy_struct_alignment on
extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);
extern s32 Input_IsRightPressed(s32);
extern s32 Input_IsLeftPressed(s32);
extern s32 Input_IsAcceptPressed(s32);
extern void ListCursor_MoveUp(void *);
extern void ListCursor_MoveDown(void *);
extern s32 Life_GetHouse(void);
extern s32 Life_CountCars(void);
extern u8 LifeHouse_GetGarageSize(s32);
extern void *LifeText_Get(s32, s32);
extern void MessageWindow_SetText(void *, void *, s32);
extern void YesNoWindow_SetText(void *, void *, s32, s32, s32);
extern s32 YesNoWindow_IsWaiting(void *);
extern s32 YesNoWindow_ReadAnswer(void *);
extern s32 Window_IsMoving(void *);
extern void *Season_GetCalendar(void);
extern s32 Season_GetYear(void *);
extern s32 Season_GetMonth(void *);
extern s32 Season_GetDayOfMonth(void *);
extern void LifeRank_AddCarBuy(s32);
/* the page of goods: moving over them, buying one and the two messages */
void LifeShop_UpdateCars(void *arg0) {
    void MessageWindow_OpenQuietly(void *, s32, s32);
    void YesNoWindow_OpenQuietly(void *, s32, s32);
    void Life_AddCar(Purchase_449568 *);
    void *LifeCarEntry_Create(u8 *);
    void LifeShopCarIter_Skip(s32 *, s32);
    extern void *LifeCar_GetName(s32);
    extern s32 LifeCar_GetPrice(s32);
    u8 *self = arg0;
    u8 text[0x80];
    Purchase_449568 bought;
    memset(text, 0xFFFF, 0x40);
    {
        u16 blank[] = { 0x1FFE, 0xFFFF };
        switch (*(s32 *)(self + 0x4310)) {
        case 0:
            if (LifeShop_UpdateTabs(self) != 0) {
                break;
            }
            if (Input_IsUpPressed(0) != 0) {
                ListCursor_MoveUp(self + 0x4424);
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
                LifeShop_PlaceCarCursor(self);
            } else if (Input_IsDownPressed(0) != 0) {
                ListCursor_MoveDown(self + 0x4424);
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
                LifeShop_PlaceCarCursor(self);
            } else if (Input_IsLeftPressed(0) != 0) {
                ListCursor_MoveLeft(self + 0x4424);
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
                LifeShop_PlaceCarCursor(self);
            } else if (Input_IsRightPressed(0) != 0) {
                ListCursor_MoveRight(self + 0x4424);
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
                LifeShop_PlaceCarCursor(self);
            } else if (Input_IsAcceptPressed(0) != 0) {
                u8 level = LifeHouse_GetGarageSize(Life_GetHouse());
                u8 limit = Life_CountCars();
                if (level <= limit) {
                    *(s32 *)(self + 0x4310) = 3;
                    Sound_PlayEffect(Engine_GetSound(), 0x1003);
                    Text_Append(text, LifeText_Get(0x11, 0));
                    MessageWindow_SetText(*(void **)(self + 0x2BB8), text, 1);
                    MessageWindow_OpenQuietly(*(void **)(self + 0x2BB8), 1, 0);
                    LifeShop_PlaceCarCursor(self);
                } else {
                    Pair448E24 first;
                    LifeShopCarList_Begin(&first, (u32)(self + 0x41E8));
                    LifeShopCarIter_Copy((s32 *)(self + 0x4308), first.v);
                    LifeShopCarIter_Skip((s32 *)(self + 0x4308), ListCursor_GetIndex(self + 0x4424) / 4);
                    *(s32 *)(self + 0x4494) = *(s32 *)LifeShopCarIter_Get(self + 0x4308);
                    *(s32 *)(self + 0x4498) = ListCursor_GetIndex(self + 0x4424) % 4;
                    *(s32 *)(self + 0x449C) = LifeCar_GetPrice(*(s32 *)(self + 0x4494));
                    if (Life_GetMoney() < *(s32 *)(self + 0x449C)) {
                        *(s32 *)(self + 0x4310) = 3;
                        Sound_PlayEffect(Engine_GetSound(), 0x1003);
                        Text_Append(text, LifeText_Get(0xD, 0));
                        MessageWindow_SetText(*(void **)(self + 0x2BB8), text, 1);
                        MessageWindow_OpenQuietly(*(void **)(self + 0x2BB8), 1, 0);
                        LifeShop_PlaceCarCursor(self);
                    } else {
                        Pair448E24 again;
                        *(s32 *)(self + 0x4310) = 2;
                        Sound_PlayEffect(Engine_GetSound(), 0x1001);
                        LifeShopCarList_Begin(&again, (u32)(self + 0x41E8));
                        LifeShopCarIter_Copy((s32 *)(self + 0x4308), again.v);
                        LifeShopCarIter_Skip((s32 *)(self + 0x4308), ListCursor_GetColumn(self + 0x4424));
                        Text_Append(text, LifeText_Get(0x10, 0));
                        Text_Append(text, LifeCar_GetName(*(s32 *)LifeShopCarIter_Get(self + 0x4308)));
                        Text_Append(text, LifeText_Get(0x10, 1));
                        Text_Append(text, blank);
                        Text_Append(text, LifeText_Get(0x10, 2));
                        YesNoWindow_SetText(*(void **)(self + 0x2BB4), text, 1, 1, 25);
                        YesNoWindow_OpenQuietly(*(void **)(self + 0x2BB4), 1, 0);
                        LifeShop_PlaceCarCursor(self);
                    }
                }
            }
            break;
        case 2:
            if (YesNoWindow_IsWaiting(*(void **)(self + 0x2BB4)) == 0) {
                if (YesNoWindow_ReadAnswer(*(void **)(self + 0x2BB4)) != 0) {
                    Sound_PlayEffect(Engine_GetSound(), 0x2203);
                    LifeShop_AddMoney(self, -*(s32 *)(self + 0x449C));
                    LifeCarEntry_Create((u8 *)&bought);
                    bought.kind = *(s32 *)(self + 0x4494);
                    bought.slot = *(s32 *)(self + 0x4498);
                    bought.used = 0;
                    bought.date.year = Season_GetYear(Season_GetCalendar()) - 1900;
                    bought.date.month = Season_GetMonth(Season_GetCalendar());
                    bought.date.day = Season_GetDayOfMonth(Season_GetCalendar());
                    Life_AddCar(&bought);
                    LifeRank_AddCarBuy(*(s32 *)(self + 0x4494));
                    *(s32 *)(self + 0x4310) = 0;
                    LifeShop_PlaceCarCursor(self);
                } else {
                    *(s32 *)(self + 0x4310) = 0;
                    Sound_PlayEffect(Engine_GetSound(), 0x1002);
                    LifeShop_PlaceCarCursor(self);
                }
            }
            break;
        case 3:
            if (Window_IsMoving(*(void **)(self + 0x2BB8)) == 0) {
                *(s32 *)(self + 0x4310) = 0;
                Sound_PlayEffect(Engine_GetSound(), 0x1002);
            }
            break;
        }
    }
}
#pragma legacy_struct_alignment reset


/* Starts an empty car: model, colour and day of purchase. */
void *LifeCarEntry_Create(u8 *arg0) {
    PackedDate_Clear(arg0 + 4);
    LifeCarEntry_Clear(arg0);
    return arg0;
}

extern void PackedDate_Clear(void *);
extern void *SurfBuilder_Create(int);
extern void *Screen_GetLayer(void *, int);
extern void *Label_Add(void *, int, int);
extern void Pane_SetRoot(void *, int);
/* Empties the model and the colour of a car. */
void LifeCarEntry_Clear(u8 *arg0) {
    arg0[0] = 0;
    arg0[1] = 0;
    arg0[2] = 0;
}

/* Moves a mark several places forward in the list of cars of the shop. */
void LifeShopCarIter_Skip(s32 *arg0, s32 arg1) {
    *arg0 += arg1;
}
#pragma cplusplus on
struct V449A50 { virtual void p0(); virtual void p1(); virtual void v10(s32); };
struct P449A50 { s16 x; s16 y; };
#pragma dont_inline off
static inline void v10_449A50(void *p, s32 a) { ((V449A50 *)p)->v10(a); }
#pragma cplusplus reset
/* Prepares the page of cars: cursor on the first one. */
int LifeShop_RefreshCars(u8 *self) {
    struct P449A50 *p;
    *(s32 *)(self + 0x4310) = 0;
    ((void (*)(void *, f32))Pane_SetY)(self + 0x2D20, 0.0f);
    ListCursor_SetIndex(self + 0x4424, 0);
    p = ((struct P449A50 *(*)(s32, s32))Layout_GetPlace)(0xF2B, 0x40000184);
    *(f32 *)(self + 0x2BA0) = p->x;
    *(f32 *)(self + 0x2BA4) = p->y;
    p = ((struct P449A50 *(*)(s32, s32))Layout_GetPlace)(0xF2B, 0x40000188);
    *(s16 *)(self + 0x2BB0) = (f32)p->x - *(f32 *)(self + 0x2BA0);
    p = ((struct P449A50 *(*)(s32, s32))Layout_GetPlace)(0xF2B, 0x4000018C);
    *(s16 *)(self + 0x2BB2) = (f32)p->y - *(f32 *)(self + 0x2BA4);
    ((void (*)(void *, s32, s32, s32))CursorFrame_FitPictureFromFile)(*(void **)(self + 0x2B9C), 0xF8F, LifeCar_GetPicture(1, 0), 1);
    v10_449A50(*(void **)(self + 0x2B9C), 1);
    LifeShop_PlaceCarCursor(self);
}
#pragma dont_inline reset


/* Puts the cursor on the chosen car and writes its data. */
void LifeShop_PlaceCarCursor(void *p) {
    u8 *arg0 = p;
    f32 x = *(f32 *)(arg0 + 0x2BA4) + (f32)(*(u16 *)(arg0 + 0x2BB2) * ListCursor_GetRow(arg0 + 0x4424));
    f32 y = *(f32 *)(arg0 + 0x2BA0) + (f32)(*(u16 *)(arg0 + 0x2BB0) * ListCursor_GetColumn(arg0 + 0x4424));
    Pane_SetPosXY(*(void **)(arg0 + 0x2B9C), y, x);
    LifeShop_ShowCarText(arg0);
}

extern void *LifeCar_GetName(s32);
extern s32 LifeCar_GetPrice(s32);
extern void *LifeShop_FormatDollars(void *, s32);
extern void Text_Append(void *, void *);
extern void LifeTextFrame_SetLine(void *, void *, s32);
#pragma legacy_struct_alignment on
/* the name of the goods under the cursor and their price */
void LifeShop_ShowCarText(void *p) {
    u8 *arg0 = p;
    s32 tmp[2];
    u8 buf[0x100];
    s32 n;
    memset(buf, 0xFFFF, 0x80);
    {
        u16 blank[] = { 0x1FFE, 0xFFFF };
        LifeShopCarList_Begin(tmp, (u32)(arg0 + 0x41E8));
        LifeShopCarIter_Copy((s32 *)(arg0 + 0x4308), tmp);
        LifeShopCarIter_Skip((s32 *)(arg0 + 0x4308), ListCursor_GetColumn(arg0 + 0x4424));
        Text_Append(buf, LifeCar_GetName(*(s32 *)LifeShopCarIter_Get(arg0 + 0x4308)));
        LifeTextFrame_SetLine(*(void **)(arg0 + 0x2B98), buf, 0);
        n = LifeCar_GetPrice(*(s32 *)LifeShopCarIter_Get(arg0 + 0x4308));
        LifeTextFrame_SetLine(*(void **)(arg0 + 0x2B98), LifeShop_FormatDollars(arg0, n * 100), 1);
    }
}
#pragma legacy_struct_alignment reset

#pragma cplusplus on
/* Shows or hides the page of cars. */
extern "C" void LifeShop_ShowCarPage(u8 *arg0, void *arg1) {
    ScrollBar_Show(*(void **)(arg0 + 0x2BBC), 0);
    ((VObj449D40 *)(arg0 + 0x4320))->vf10((s32)arg1);
    (*(VObj449D40 **)(arg0 + 0x2BC8))->vf10(0);
    (*(VObj449D40 **)(arg0 + 0x2BCC))->vf10(0);
    LifeTextFrame_ShowLine(*(void **)(arg0 + 0x2B98), arg1, 1);
}
#pragma cplusplus reset
/* Prepares the page of houses: its picture and four texts. */
void LifeShop_BuildHouses(u8 *arg0) {
    u8 *p;
    s32 i;
    *(void **)(arg0 + 0x45B0) = SurfBuilder_Create(0x40);
    p = arg0;
    for (i = 0; i < 4; i++) {
        void *q = Label_Add(Screen_GetLayer(arg0, 0xB), 0x1E, 0x12C);
        *(void **)(p + 0x4628) = q;
        Pane_SetRoot(q, 0);
        p += 4;
    }
}
typedef struct { u16 code[128]; } __attribute__((aligned(8))) Text_449E58;
#pragma legacy_struct_alignment on
extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);
extern s32 Input_IsRightPressed(s32);
extern s32 Input_IsLeftPressed(s32);
extern s32 Input_IsAcceptPressed(s32);
extern void ListCursor_MoveUp(void *);
extern void ListCursor_MoveDown(void *);
extern s32 Life_GetHouse(void);
extern s32 Life_CountHomeItems(void);
extern s32 Life_CountCars(void);
extern s32 Life_HasMovedThisMonth(void);
extern u8 LifeHouse_GetGarageSize(s32);
extern u8 LifeHouse_GetStorageSize(s32);
extern s32 LifeHouse_IsRental(s32);
extern void *Text_FormatNumber(u8);
extern u16 *Text_AppendLetters(u16 *, u16 *, s32);
extern void *LifeText_Get(s32, s32);
extern void MessageWindow_SetText(void *, void *, s32);
extern void YesNoWindow_SetText(void *, void *, s32, s32, s32);
extern s32 YesNoWindow_IsWaiting(void *);
extern s32 YesNoWindow_ReadAnswer(void *);
extern s32 Window_IsMoving(void *);
extern void LifeRank_AddHouseBuy(s32);
extern void LifeRank_TakeHouseSale(s32, s32);
extern void Life_MoveHouse(s32, s32);
extern s32 Life_CanAffordHouse(s32, s32);
extern s32 Life_CanPayOffHouse(void);
extern void Life_PayOffHouse(void);
/* the page of places: choosing one, its two offers, the question and the messages */
void LifeShop_UpdateHouses(void *arg0) {
    void MessageWindow_OpenQuietly(void *, s32, s32);
    void YesNoWindow_OpenQuietly(void *, s32, s32);
    u8 *self = arg0;
    s32 result;
    s32 count;
    s32 level;
    Text_449E58 text;
    memset(text.code, 0xFFFF, 0x80);
    {
        u16 blank[] = { 0x1FFE, 0xFFFF };
        switch (*(s32 *)(self + 0x44A0)) {
        case 0:
            if (LifeShop_UpdateTabs(self) != 0) {
                break;
            }
            if (Input_IsUpPressed(0) != 0) {
                ListCursor_MoveUp(self + 0x45B4);
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
                LifeShop_PlaceHouseCursor(self);
            } else if (Input_IsDownPressed(0) != 0) {
                ListCursor_MoveDown(self + 0x45B4);
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
                LifeShop_PlaceHouseCursor(self);
            } else if (Input_IsLeftPressed(0) != 0) {
                ListCursor_MoveLeft(self + 0x45B4);
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
                LifeShop_PlaceHouseCursor(self);
            } else if (Input_IsRightPressed(0) != 0) {
                ListCursor_MoveRight(self + 0x45B4);
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
                LifeShop_PlaceHouseCursor(self);
            } else if (Input_IsAcceptPressed(0) != 0) {
                *(s32 *)(self + 0x4624) = ListCursor_GetIndex(self + 0x45B4);
                if (Life_HasMovedThisMonth() != 0) {
                    *(s32 *)(self + 0x44A4) = *(s32 *)(self + 0x44A0);
                    *(s32 *)(self + 0x44A0) = 5;
                    Sound_PlayEffect(Engine_GetSound(), 0x1003);
                    Text_Append(text.code, LifeText_Get(21, 0));
                    Text_Append(text.code, blank);
                    Text_Append(text.code, LifeText_Get(21, 1));
                    MessageWindow_SetText(*(void **)(self + 0x2BB8), text.code, 1);
                    MessageWindow_OpenQuietly(*(void **)(self + 0x2BB8), 1, 0);
                    LifeShop_PlaceHouseCursor(self);
                    break;
                }
                if (Life_GetHouse() == *(s32 *)(self + 0x4624)) {
                    *(s32 *)(self + 0x44A4) = *(s32 *)(self + 0x44A0);
                    *(s32 *)(self + 0x44A0) = 5;
                    Sound_PlayEffect(Engine_GetSound(), 0x1003);
                    Text_Append(text.code, LifeText_Get(12, 0));
                    MessageWindow_SetText(*(void **)(self + 0x2BB8), text.code, 1);
                    MessageWindow_OpenQuietly(*(void **)(self + 0x2BB8), 1, 0);
                    LifeShop_PlaceHouseCursor(self);
                    break;
                }
                count = Life_CountHomeItems();
                if (count > LifeHouse_GetStorageSize(*(s32 *)(self + 0x4624))) {
                    *(s32 *)(self + 0x44A4) = *(s32 *)(self + 0x44A0);
                    *(s32 *)(self + 0x44A0) = 5;
                    Sound_PlayEffect(Engine_GetSound(), 0x1003);
                    Text_Append(text.code, LifeText_Get(8, 0));
                    MessageWindow_SetText(*(void **)(self + 0x2BB8), text.code, 1);
                    Text_AppendLetters(text.code, blank, 1);
                    Text_Append(text.code, LifeText_Get(8, 1));
                    Text_Append(text.code, blank);
                    Text_Append(text.code, LifeText_Get(8, 2));
                    Text_Append(text.code, Text_FormatNumber(LifeHouse_GetStorageSize(ListCursor_GetIndex(self + 0x45B4))));
                    Text_Append(text.code, LifeText_Get(8, 3));
                    MessageWindow_OpenQuietly(*(void **)(self + 0x2BB8), 1, 0);
                    LifeShop_PlaceHouseCursor(self);
                    break;
                }
                level = Life_CountCars();
                if (level > LifeHouse_GetGarageSize(*(s32 *)(self + 0x4624))) {
                    *(s32 *)(self + 0x44A4) = *(s32 *)(self + 0x44A0);
                    *(s32 *)(self + 0x44A0) = 5;
                    Sound_PlayEffect(Engine_GetSound(), 0x1003);
                    Text_Append(text.code, LifeText_Get(15, 0));
                    Text_Append(text.code, blank);
                    Text_Append(text.code, LifeText_Get(15, 1));
                    MessageWindow_SetText(*(void **)(self + 0x2BB8), text.code, 1);
                    MessageWindow_OpenQuietly(*(void **)(self + 0x2BB8), 1, 0);
                    LifeShop_PlaceHouseCursor(self);
                    break;
                }
                if (LifeHouse_IsRental(*(s32 *)(self + 0x4624)) != 0) {
                    *(u8 *)(self + 0x4620) = ListCursor_GetIndex(self + 0x45B4);
                    *(s32 *)(self + 0x44A0) = 2;
                } else {
                    *(u8 *)(self + 0x4620) = ListCursor_GetIndex(self + 0x45B4);
                    *(s32 *)(self + 0x44A0) = 1;
                }
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
                LifeShop_DrawHousePage(self);
                LifeShop_PlaceHouseCursor(self);
            }
            break;
        case 1:
            if (Input_IsPreviousTabPressed(0) != 0) {
                ListCursor_MoveLeft(self + 0x2BD4);
                LifeShop_RefreshTab(self);
                LifeShop_PlaceTabCursor(self);
                Sound_PlayEffect(Engine_GetSound(), 0x1004);
            } else if (Input_IsNextTabPressed(0) != 0) {
                ListCursor_MoveRight(self + 0x2BD4);
                LifeShop_RefreshTab(self);
                LifeShop_PlaceTabCursor(self);
                Sound_PlayEffect(Engine_GetSound(), 0x1004);
            } else if (Input_IsUpPressed(0) != 0) {
                ListCursor_MoveUp(self + 0x45B4);
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
                *(u8 *)(self + 0x463A) = 1;
                LifeShop_DrawHousePage(self);
                LifeShop_PlaceHouseCursor(self);
            } else if (Input_IsDownPressed(0) != 0) {
                ListCursor_MoveDown(self + 0x45B4);
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
                *(u8 *)(self + 0x463A) = 0;
                LifeShop_DrawHousePage(self);
                LifeShop_PlaceHouseCursor(self);
            } else if (Input_IsAcceptPressed(0) != 0) {
                if (ListCursor_GetIndex(self + 0x45B4) == 0) {
                    *(u8 *)(self + 0x4638) = 1;
                    result = Life_CanAffordHouse(*(s32 *)(self + 0x4624), 1);
                    if (result == 0) {
                        *(s32 *)(self + 0x44A4) = *(s32 *)(self + 0x44A0);
                        *(s32 *)(self + 0x44A0) = 4;
                        Sound_PlayEffect(Engine_GetSound(), 0x1001);
                        Text_Append(text.code, LifeText_Get(10, 0));
                        Text_Append(text.code, blank);
                        Text_Append(text.code, LifeText_Get(4, *(s32 *)(self + 0x4624)));
                        Text_Append(text.code, LifeText_Get(10, 1));
                        Text_Append(text.code, blank);
                        Text_Append(text.code, LifeText_Get(10, 2));
                        YesNoWindow_SetText(*(void **)(self + 0x2BB4), text.code, 1, 1, 25);
                        YesNoWindow_OpenQuietly(*(void **)(self + 0x2BB4), 1, 0);
                    } else if (result == 1) {
                        *(s32 *)(self + 0x44A4) = *(s32 *)(self + 0x44A0);
                        *(s32 *)(self + 0x44A0) = 5;
                        Sound_PlayEffect(Engine_GetSound(), 0x1003);
                        Text_Append(text.code, LifeText_Get(13, 0));
                        MessageWindow_SetText(*(void **)(self + 0x2BB8), text.code, 1);
                        MessageWindow_OpenQuietly(*(void **)(self + 0x2BB8), 1, 0);
                        LifeShop_PlaceHouseCursor(self);
                    } else if (result == 2) {
                        *(s32 *)(self + 0x44A4) = *(s32 *)(self + 0x44A0);
                        *(s32 *)(self + 0x44A0) = 5;
                        Sound_PlayEffect(Engine_GetSound(), 0x1003);
                        Text_Append(text.code, LifeText_Get(14, 0));
                        MessageWindow_SetText(*(void **)(self + 0x2BB8), text.code, 1);
                        MessageWindow_OpenQuietly(*(void **)(self + 0x2BB8), 1, 0);
                        LifeShop_PlaceHouseCursor(self);
                    }
                } else if (ListCursor_GetIndex(self + 0x45B4) == 1) {
                    *(u8 *)(self + 0x4638) = 0;
                    result = Life_CanAffordHouse(*(s32 *)(self + 0x4624), 0);
                    if (result == 0) {
                        *(s32 *)(self + 0x44A4) = *(s32 *)(self + 0x44A0);
                        *(s32 *)(self + 0x44A0) = 4;
                        Sound_PlayEffect(Engine_GetSound(), 0x1001);
                        Text_Append(text.code, LifeText_Get(11, 0));
                        Text_Append(text.code, LifeText_Get(4, *(s32 *)(self + 0x4624)));
                        if (*(s32 *)(self + 0x4624) != 4) {
                            Text_Append(text.code, blank);
                        }
                        Text_Append(text.code, LifeText_Get(11, 1));
                        Text_Append(text.code, blank);
                        Text_Append(text.code, LifeText_Get(11, 2));
                        YesNoWindow_SetText(*(void **)(self + 0x2BB4), text.code, 1, 1, 25);
                        YesNoWindow_OpenQuietly(*(void **)(self + 0x2BB4), 1, 0);
                    } else if (result == 1) {
                        *(s32 *)(self + 0x44A4) = *(s32 *)(self + 0x44A0);
                        *(s32 *)(self + 0x44A0) = 5;
                        Sound_PlayEffect(Engine_GetSound(), 0x1003);
                        Text_Append(text.code, LifeText_Get(13, 0));
                        MessageWindow_SetText(*(void **)(self + 0x2BB8), text.code, 1);
                        MessageWindow_OpenQuietly(*(void **)(self + 0x2BB8), 1, 0);
                        LifeShop_PlaceHouseCursor(self);
                    } else if (result == 2) {
                        *(s32 *)(self + 0x44A4) = *(s32 *)(self + 0x44A0);
                        *(s32 *)(self + 0x44A0) = 5;
                        Sound_PlayEffect(Engine_GetSound(), 0x1003);
                        Text_Append(text.code, LifeText_Get(14, 0));
                        MessageWindow_SetText(*(void **)(self + 0x2BB8), text.code, 1);
                        MessageWindow_OpenQuietly(*(void **)(self + 0x2BB8), 1, 0);
                        LifeShop_PlaceHouseCursor(self);
                    }
                }
            } else if (Input_IsCancelPressed(0) != 0) {
                *(s32 *)(self + 0x44A0) = 0;
                Sound_PlayEffect(Engine_GetSound(), 0x1002);
                *(u8 *)(self + 0x463A) = 1;
                LifeShop_DrawHousePage(self);
                LifeShop_PlaceHouseCursor(self);
            }
            break;
        case 2:
            if (Input_IsPreviousTabPressed(0) != 0) {
                ListCursor_MoveLeft(self + 0x2BD4);
                LifeShop_RefreshTab(self);
                LifeShop_PlaceTabCursor(self);
                Sound_PlayEffect(Engine_GetSound(), 0x1004);
            } else if (Input_IsNextTabPressed(0) != 0) {
                ListCursor_MoveRight(self + 0x2BD4);
                LifeShop_RefreshTab(self);
                LifeShop_PlaceTabCursor(self);
                Sound_PlayEffect(Engine_GetSound(), 0x1004);
            } else if (Input_IsAcceptPressed(0) != 0) {
                result = Life_CanAffordHouse(*(s32 *)(self + 0x4624), 1);
                if (result == 0) {
                    *(s32 *)(self + 0x44A4) = *(s32 *)(self + 0x44A0);
                    *(s32 *)(self + 0x44A0) = 4;
                    Sound_PlayEffect(Engine_GetSound(), 0x1001);
                    Text_Append(text.code, LifeText_Get(9, 0));
                    Text_Append(text.code, blank);
                    Text_Append(text.code, LifeText_Get(4, *(s32 *)(self + 0x4624)));
                    Text_Append(text.code, LifeText_Get(9, 1));
                    Text_Append(text.code, blank);
                    Text_Append(text.code, LifeText_Get(9, 2));
                    YesNoWindow_SetText(*(void **)(self + 0x2BB4), text.code, 1, 1, 25);
                    YesNoWindow_OpenQuietly(*(void **)(self + 0x2BB4), 1, 0);
                } else if (result == 1) {
                    *(s32 *)(self + 0x44A4) = *(s32 *)(self + 0x44A0);
                    *(s32 *)(self + 0x44A0) = 5;
                    Sound_PlayEffect(Engine_GetSound(), 0x1003);
                    Text_Append(text.code, LifeText_Get(13, 0));
                    MessageWindow_SetText(*(void **)(self + 0x2BB8), text.code, 1);
                    MessageWindow_OpenQuietly(*(void **)(self + 0x2BB8), 1, 0);
                    LifeShop_PlaceHouseCursor(self);
                } else if (result == 2) {
                    *(s32 *)(self + 0x44A4) = *(s32 *)(self + 0x44A0);
                    *(s32 *)(self + 0x44A0) = 5;
                    Sound_PlayEffect(Engine_GetSound(), 0x1003);
                    Text_Append(text.code, LifeText_Get(14, 0));
                    MessageWindow_SetText(*(void **)(self + 0x2BB8), text.code, 1);
                    MessageWindow_OpenQuietly(*(void **)(self + 0x2BB8), 1, 0);
                    LifeShop_PlaceHouseCursor(self);
                }
            } else if (Input_IsCancelPressed(0) != 0) {
                *(s32 *)(self + 0x44A0) = 0;
                Sound_PlayEffect(Engine_GetSound(), 0x1002);
                LifeShop_DrawHousePage(self);
                LifeShop_PlaceHouseCursor(self);
            }
            break;
        case 3:
            if (LifeShop_UpdateTabs(self) != 0) {
                break;
            }
            if (Input_IsAcceptPressed(0) != 0) {
                *(u8 *)(self + 0x4638) = 0;
                if ((*(u8 *)(self + 0x4639) = Life_CanPayOffHouse()) != 0) {
                    *(s32 *)(self + 0x44A4) = *(s32 *)(self + 0x44A0);
                    *(s32 *)(self + 0x44A0) = 4;
                    Sound_PlayEffect(Engine_GetSound(), 0x1001);
                    Text_Append(text.code, LifeText_Get(11, 0));
                    Text_Append(text.code, LifeText_Get(4, *(s32 *)(self + 0x4624)));
                    if (*(s32 *)(self + 0x4624) != 4) {
                        Text_Append(text.code, blank);
                    }
                    Text_Append(text.code, LifeText_Get(11, 1));
                    Text_Append(text.code, blank);
                    Text_Append(text.code, LifeText_Get(11, 2));
                    YesNoWindow_SetText(*(void **)(self + 0x2BB4), text.code, 1, 1, 25);
                    YesNoWindow_OpenQuietly(*(void **)(self + 0x2BB4), 1, 0);
                } else {
                    *(s32 *)(self + 0x44A4) = *(s32 *)(self + 0x44A0);
                    *(s32 *)(self + 0x44A0) = 5;
                    Sound_PlayEffect(Engine_GetSound(), 0x1003);
                    Text_Append(text.code, LifeText_Get(13, 0));
                    MessageWindow_SetText(*(void **)(self + 0x2BB8), text.code, 1);
                    MessageWindow_OpenQuietly(*(void **)(self + 0x2BB8), 1, 0);
                    LifeShop_PlaceHouseCursor(self);
                }
            } else if (Input_IsCancelPressed(0) != 0) {
                *(s32 *)(self + 0x44A0) = 0;
                Sound_PlayEffect(Engine_GetSound(), 0x1002);
                LifeShop_DrawHousePage(self);
                LifeShop_PlaceHouseCursor(self);
            }
            break;
        case 4:
            if (YesNoWindow_IsWaiting(*(void **)(self + 0x2BB4)) == 0) {
                if (YesNoWindow_ReadAnswer(*(void **)(self + 0x2BB4)) != 0) {
                    if (*(u8 *)(self + 0x4639) != 0) {
                        Life_PayOffHouse();
                    } else {
                        LifeRank_TakeHouseSale(Life_GetHouse(), *(s32 *)(self + 0x4624));
                        Life_MoveHouse(*(s32 *)(self + 0x4624), *(u8 *)(self + 0x4638));
                        LifeRank_AddHouseBuy(*(s32 *)(self + 0x4624));
                    }
                    Sound_PlayEffect(Engine_GetSound(), 0x2203);
                    LifeShop_SetMoney(self, Life_GetMoney());
                    *(u8 *)(self + 0x4638) = 0;
                    *(u8 *)(self + 0x4639) = 0;
                    *(u8 *)(self + 0x463A) = 1;
                    *(s32 *)(self + 0x44A0) = 0;
                    LifeShop_DrawHousePage(self);
                    LifeShop_PlaceHouseCursor(self);
                } else {
                    *(s32 *)(self + 0x44A0) = *(s32 *)(self + 0x44A4);
                    Sound_PlayEffect(Engine_GetSound(), 0x1002);
                    LifeShop_DrawHousePage(self);
                    LifeShop_PlaceHouseCursor(self);
                }
            }
            break;
        case 5:
            if (Window_IsMoving(*(void **)(self + 0x2BB8)) == 0) {
                *(s32 *)(self + 0x44A0) = *(s32 *)(self + 0x44A4);
                Sound_PlayEffect(Engine_GetSound(), 0x1002);
            }
            break;
        }
    }
}
#pragma legacy_struct_alignment reset


int LifeShopCarList_GetCount(int *);
void ListCursor_SetIndex(void *, s32);
void Life_GetHouseMonthsLeft(void *);
void LifeShop_DrawHousePage(void *);
void Math_ClearVec4(void *);
void Layout_LoadPoint(void *, s32, s32);
void Pane_SetPosXY(void *, f32, f32);
void *LifeTextFrame_New(void *, s32, s32, s32);
void LifeTextFrame_SetLineCount(void *, s32);
/* Prepares the page of houses from the beginning. */
void LifeShop_RefreshHouses(u8 *arg0) {
    *(s32 *)(arg0 + 0x44A4) = 0;
    *(s32 *)(arg0 + 0x44A0) = 0;
    *(s32 *)(arg0 + 0x4624) = 0;
    arg0[0x4620] = 0;
    arg0[0x4638] = 0;
    arg0[0x4639] = 0;
    arg0[0x463A] = 1;
    Life_GetHouseMonthsLeft(arg0);
    LifeShop_DrawHousePage(arg0);
    LifeShop_PlaceHouseCursor(arg0);
}
#pragma dont_inline off
#pragma cplusplus on
struct Sprite_44ACD4 {
    virtual void p0(); virtual void p1(); virtual void show(s32); virtual void p3(); virtual void p4();
    virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9();
    virtual void p10(); virtual void p11(); virtual void p12(); virtual void size(f32, f32); virtual void write(void *);
};
static inline void show_44ACD4(void *p, s32 on) { ((Sprite_44ACD4 *)p)->show(on); }
struct Place_44ACD4 { s16 x; s16 y; };
static inline void size_44ACD4(void *p, Place_44ACD4 *a, Place_44ACD4 *b) { ((Sprite_44ACD4 *)p)->size(b->x - a->x, b->y - a->y); }
static inline void write_44ACD4(void *p, void *text) { ((Sprite_44ACD4 *)p)->write(text); }
#pragma cplusplus reset
typedef struct Place_44ACD4 Place_44ACD4;
typedef struct {
    u8 pad0[0x2B9C];
    void *mark;                     /* 0x2B9C */
    f32 originX, originY;           /* 0x2BA0 */
    u8 pad2BA8[8];
    s16 stepX, stepY;               /* 0x2BB0 */
    u8 pad2BB4[0x2BC8 - 0x2BB4];
    void *arrows[2];                /* 0x2BC8 */
    u8 pad2BD0[0x2D20 - 0x2BD0];
    u8 sprite[0x44A0 - 0x2D20];     /* 0x2D20 */
    s32 state;                      /* 0x44A0 */
    u8 pad44A4[0x44B0 - 0x44A4];
    u8 picture[0x100];              /* 0x44B0 */
    void *board;                    /* 0x45B0 */
    u8 cursor[0x4620 - 0x45B4];     /* 0x45B4 */
    u8 place;                       /* 0x4620 */
    s32 kind;                       /* 0x4624 */
    void *texts[4];                 /* 0x4628 */
    u8 pad4638[2];
    u8 upper;                       /* 0x463A */
    s16 cellX, cellY;               /* 0x463C */
} Menu_44ACD4;
#define PLACE_44ACD4(n) ((Place_44ACD4 *(*)(s32, s32))Layout_GetPlace)(0xF2B, n)
extern void SurfBuilder_AddFromFileAt(void *, s32, s32, s32, s32);
extern void SurfBuilder_AddFromFile(void *, s32, s32);
extern void SurfBuilder_Clear(void *);
extern void *SurfBuilder_Build(void *, s32);
extern void Picture_SetData(void *, void *);
extern void Pane_AddX(void *, f32);
extern void ListCursor_SetVerticalMode(void *, s32);
extern s32 LifeHouse_GetPicture(s32);
extern s32 Life_GetHouse(void);
extern s32 Life_CanAffordHouse(s32, s32);
extern s32 Life_CanPayOffHouse(void);
extern s32 LifeHouse_GetPrice(s32);
extern s32 LifeHouse_GetResale(s32);
extern u16 LifeHouse_GetRent(s32);
extern s32 LifeHouse_GetDeposit(s32);
extern s32 LifeHouse_CalcPayment(s32);
extern s32 LifeHouse_CalcFirstPayment(s32);
extern s32 Label_GetWidth(void *);
extern void Text_SetLetterSpacing(void *, s32);
extern void *LifeShop_FormatDollars(void *, s32);
extern void *LifeShop_FormatMonthlyPayment(void *, s32);
#pragma ppc_iro_level 0
/* draws the page of places again for the step the player is in */
void LifeShop_DrawHousePage(void *arg0) {
    void ListCursor_SetIndex(void *, s32);
    s32 Screen_AttachNode();
    s32 ListCursor_InitGrid();
    u32 i;
    s32 litFirst;
    Place_44ACD4 *corner;
    s32 litSecond;
    s16 x;
    s16 y;
    s32 owned;
    Menu_44ACD4 *self = arg0;
    Place_44ACD4 *right;
    s32 offer1;
    s32 price1;
    s32 price2;
    s32 price3;
    s32 j;
    Place_44ACD4 *p;
    if (((u16 (*)(void *))Life_GetHouseMonthsLeft)(self) != 0) {
        self->state = 3;
        self->kind = Life_GetHouse();
    }
    switch (self->state) {
    case 0:
        corner = PLACE_44ACD4(0x40000190);
        right = PLACE_44ACD4(0x40000194);
        p = PLACE_44ACD4(0x40000198);
        self->cellX = right->x - corner->x;
        self->cellY = p->y - corner->y;
        SurfBuilder_Clear(self->board);
        for (i = 0; i < 6; i++) {
            x = corner->x + self->cellX * ((u8)i / 2);
            y = corner->y + self->cellY * ((u8)i % 2);
            SurfBuilder_AddFromFileAt(self->board, 0xF91, LifeHouse_GetPicture((u8)i), x, y);
            Life_GetHouse();
        }
        ((void (*)(void *, void *))Screen_AttachNode)(self->picture, self->sprite);
        Pane_SetRoot(self->picture, 0);
        Picture_SetData(self->picture, SurfBuilder_Build(self->board, 1));
        ((void (*)(void *, s32, s32, s32, s32))ListCursor_InitGrid)(self->cursor, 6, 2, 0, 0);
        ListCursor_SetVerticalMode(self->cursor, 1);
        ListCursor_SetIndex(self->cursor, self->place);
        ((void (*)(void *, f32))Pane_SetY)(self->sprite, 0.0f);
        p = PLACE_44ACD4(0x40000190);
        self->originX = p->x;
        self->originY = p->y;
        p = PLACE_44ACD4(0x40000194);
        self->stepX = (f32)p->x - self->originX;
        p = PLACE_44ACD4(0x40000198);
        self->stepY = (f32)p->y - self->originY;
        ((void (*)(void *, s32, s32, s32))CursorFrame_FitPictureFromFile)(self->mark, 0xF91, LifeHouse_GetPicture(0), 1);
        show_44ACD4(self->mark, 1);
        show_44ACD4(self->arrows[0], 0);
        show_44ACD4(self->arrows[1], 0);
        for (j = 0; j < 4; j++) {
            show_44ACD4(self->texts[j], 0);
        }
        LifeShop_PlaceHouseCursor(self);
        break;
    case 1:
        litFirst = Life_CanAffordHouse(self->kind, 1);
        litSecond = Life_CanAffordHouse(self->kind, 0);
        SurfBuilder_Clear(self->board);
        p = PLACE_44ACD4(0x400001C4);
        x = p->x;
        y = p->y;
        SurfBuilder_AddFromFileAt(self->board, 0xF91, LifeHouse_GetPicture(self->kind), x, y);
        p = PLACE_44ACD4(0x4000019C);
        x = p->x;
        y = p->y;
        SurfBuilder_AddFromFileAt(self->board, 0xF2B, typeTextures_446370[2], x, y);
        if (litFirst != 0) {
            SurfBuilder_AddFromFileAt(self->board, 0xF2B, typeTextures_446370[0], x, y);
        }
        p = PLACE_44ACD4(0x400001A0);
        x = p->x;
        y = p->y;
        SurfBuilder_AddFromFileAt(self->board, 0xF2B, typeTextures_446370[1], x, y);
        if (litSecond != 0) {
            SurfBuilder_AddFromFileAt(self->board, 0xF2B, typeTextures_446370[0], x, y);
        }
        p = PLACE_44ACD4(0x400001A4);
        x = p->x;
        y = p->y;
        SurfBuilder_AddFromFileAt(self->board, 0xF2B, itemTextures_446370[2], x, y);
        SurfBuilder_AddFromFile(self->board, 0xF2B, 0x400028C8);
        p = PLACE_44ACD4(0x400001B4);
        x = p->x;
        y = p->y;
        corner = PLACE_44ACD4(0x400001C0);
        price1 = LifeHouse_GetPrice(self->kind) * 100;
        owned = LifeHouse_GetResale(Life_GetHouse()) * 100;
        Pane_SetPosXY(self->texts[0], x, y);
        Pane_SetPosXY(self->texts[3], corner->x, corner->y);
        Text_SetLetterSpacing(self->texts[0], 0);
        write_44ACD4(self->texts[0], LifeShop_FormatDollars(self, price1));
        Text_SetLetterSpacing(self->texts[3], 0);
        write_44ACD4(self->texts[3], LifeShop_FormatDollars(self, owned));
        Pane_AddX(self->texts[0], -Label_GetWidth(self->texts[0]));
        Pane_AddX(self->texts[3], -Label_GetWidth(self->texts[3]));
        show_44ACD4(self->texts[0], 1);
        show_44ACD4(self->texts[1], 0);
        show_44ACD4(self->texts[2], 0);
        show_44ACD4(self->texts[3], 1);
        if (self->upper != 0) {
            p = PLACE_44ACD4(0x400001A8);
            x = p->x;
            y = p->y;
            SurfBuilder_AddFromFileAt(self->board, 0xF2B, itemTextures_446370[0], x, y);
            SurfBuilder_AddFromFile(self->board, 0xF2B, 0x40002910);
            p = PLACE_44ACD4(0x400001B8);
            x = p->x;
            y = p->y;
            LifeHouse_GetPrice(self->kind);
            offer1 = LifeHouse_CalcFirstPayment(LifeHouse_GetPrice(self->kind)) * 100;
            Pane_SetPosXY(self->texts[1], x, y);
            Text_SetLetterSpacing(self->texts[1], 0);
            write_44ACD4(self->texts[1], LifeShop_FormatDollars(self, offer1));
            Pane_AddX(self->texts[1], -Label_GetWidth(self->texts[1]));
            show_44ACD4(self->texts[1], 1);
        }
        if (self->upper != 0) {
            p = PLACE_44ACD4(0x400001AC);
            x = p->x;
            y = p->y;
            SurfBuilder_AddFromFileAt(self->board, 0xF2B, itemTextures_446370[3], x, y);
            SurfBuilder_AddFromFile(self->board, 0xF2B, 0x40002958);
            p = PLACE_44ACD4(0x400001BC);
            x = p->x;
            y = p->y;
            LifeHouse_GetPrice(self->kind);
            price1 = LifeHouse_CalcPayment(LifeHouse_GetPrice(self->kind)) * 100;
            Pane_SetPosXY(self->texts[2], x, y);
            Text_SetLetterSpacing(self->texts[2], 0);
            write_44ACD4(self->texts[2], LifeShop_FormatMonthlyPayment(self, price1));
            Pane_AddX(self->texts[2], -Label_GetWidth(self->texts[2]));
            show_44ACD4(self->texts[2], 1);
        }
        SurfBuilder_AddFromFile(self->board, 0xF2B, itemTextures_446370[1]);
        ((void (*)(void *, void *))Screen_AttachNode)(self->picture, Screen_GetLayer(self, 11));
        Pane_SetRoot(self->picture, 0);
        Picture_SetData(self->picture, SurfBuilder_Build(self->board, 1));
        ((void (*)(void *, s32, s32, s32, s32))ListCursor_InitGrid)(self->cursor, 2, 2, 0, 0);
        ListCursor_SetVerticalMode(self->cursor, 1);
        if (self->upper != 0) {
            ListCursor_SetIndex(self->cursor, 0);
        } else {
            ListCursor_SetIndex(self->cursor, 1);
        }
        p = PLACE_44ACD4(0x4000019C);
        self->originX = p->x;
        self->originY = p->y;
        p = PLACE_44ACD4(0x400001A0);
        self->stepX = (f32)p->x - self->originX;
        p = PLACE_44ACD4(0x400001A0);
        self->stepY = (f32)p->y - self->originY;
        ((void (*)(void *, s32, s32, s32))CursorFrame_FitPictureFromFile)(self->mark, 0xF2B, 0x400029CC, 1);
        show_44ACD4(self->mark, 1);
        corner = PLACE_44ACD4(0x400001C8);
        right = PLACE_44ACD4(0x400001CC);
        size_44ACD4(self->arrows[0], corner, right);
        Pane_SetPosXY(self->arrows[0], corner->x, corner->y);
        show_44ACD4(self->arrows[0], 1);
        show_44ACD4(self->arrows[1], 1);
        corner = PLACE_44ACD4(0x400001D0);
        right = PLACE_44ACD4(0x400001D8);
        size_44ACD4(self->arrows[1], corner, right);
        Pane_SetPosXY(self->arrows[1], corner->x, corner->y);
        LifeShop_PlaceHouseCursor(self);
        break;
    case 2:
        litFirst = Life_CanAffordHouse(self->kind, 1);
        SurfBuilder_Clear(self->board);
        SurfBuilder_AddFromFile(self->board, 0xF2B, 0x400028C8);
        SurfBuilder_AddFromFile(self->board, 0xF2B, 0x40002910);
        p = PLACE_44ACD4(0x400001C4);
        x = p->x;
        y = p->y;
        SurfBuilder_AddFromFileAt(self->board, 0xF91, LifeHouse_GetPicture(self->kind), x, y);
        p = PLACE_44ACD4(0x4000019C);
        x = p->x;
        y = p->y;
        SurfBuilder_AddFromFileAt(self->board, 0xF2B, typeTextures_446370[3], x, y);
        if (litFirst != 0) {
            SurfBuilder_AddFromFileAt(self->board, 0xF2B, typeTextures_446370[0], x, y);
        }
        p = PLACE_44ACD4(0x400001A4);
        x = p->x;
        y = p->y;
        SurfBuilder_AddFromFileAt(self->board, 0xF2B, itemTextures_446370[6], x, y);
        p = PLACE_44ACD4(0x400001B4);
        x = p->x;
        y = p->y;
        corner = PLACE_44ACD4(0x400001C0);
        price2 = ((s32 (*)(s32))LifeHouse_GetRent)(self->kind) * 100;
        owned = LifeHouse_GetResale(Life_GetHouse()) * 100;
        Pane_SetPosXY(self->texts[0], x, y);
        Pane_SetPosXY(self->texts[3], corner->x, corner->y);
        Text_SetLetterSpacing(self->texts[0], 0);
        write_44ACD4(self->texts[0], LifeShop_FormatDollars(self, price2));
        Text_SetLetterSpacing(self->texts[3], 0);
        write_44ACD4(self->texts[3], LifeShop_FormatDollars(self, owned));
        Pane_AddX(self->texts[0], -Label_GetWidth(self->texts[0]));
        Pane_AddX(self->texts[3], -Label_GetWidth(self->texts[3]));
        show_44ACD4(self->texts[0], 1);
        show_44ACD4(self->texts[1], 1);
        show_44ACD4(self->texts[2], 0);
        show_44ACD4(self->texts[3], 1);
        p = PLACE_44ACD4(0x400001A8);
        x = p->x;
        y = p->y;
        SurfBuilder_AddFromFileAt(self->board, 0xF2B, itemTextures_446370[5], x, y);
        p = PLACE_44ACD4(0x400001B8);
        x = p->x;
        y = p->y;
        price2 = LifeHouse_GetDeposit(self->kind);
        Pane_SetPosXY(self->texts[1], x, y);
        Text_SetLetterSpacing(self->texts[1], 0);
        write_44ACD4(self->texts[1], LifeShop_FormatDollars(self, price2));
        Pane_AddX(self->texts[1], -Label_GetWidth(self->texts[1]));
        show_44ACD4(self->texts[1], 1);
        SurfBuilder_AddFromFile(self->board, 0xF2B, itemTextures_446370[1]);
        ((void (*)(void *, void *))Screen_AttachNode)(self->picture, Screen_GetLayer(self, 11));
        Pane_SetRoot(self->picture, 0);
        Picture_SetData(self->picture, SurfBuilder_Build(self->board, 1));
        ((void (*)(void *, s32, s32, s32, s32))ListCursor_InitGrid)(self->cursor, 1, 1, 0, 0);
        ListCursor_SetVerticalMode(self->cursor, 1);
        ListCursor_SetIndex(self->cursor, 0);
        p = PLACE_44ACD4(0x4000019C);
        self->originX = p->x;
        self->originY = p->y;
        self->stepX = 0;
        self->stepY = 0;
        ((void (*)(void *, s32, s32, s32))CursorFrame_FitPictureFromFile)(self->mark, 0xF2B, 0x40002A5C, 1);
        show_44ACD4(self->mark, 1);
        show_44ACD4(self->arrows[0], 1);
        show_44ACD4(self->arrows[1], 1);
        corner = PLACE_44ACD4(0x400001C8);
        right = PLACE_44ACD4(0x400001CC);
        size_44ACD4(self->arrows[0], corner, right);
        Pane_SetPosXY(self->arrows[0], corner->x, corner->y);
        corner = PLACE_44ACD4(0x400001D0);
        right = PLACE_44ACD4(0x400001D8);
        size_44ACD4(self->arrows[1], corner, right);
        Pane_SetPosXY(self->arrows[1], corner->x, corner->y);
        LifeShop_PlaceHouseCursor(self);
        break;
    case 3:
        litFirst = Life_CanPayOffHouse();
        SurfBuilder_Clear(self->board);
        SurfBuilder_AddFromFile(self->board, 0xF2B, 0x400028C8);
        SurfBuilder_AddFromFile(self->board, 0xF2B, 0x40002910);
        p = PLACE_44ACD4(0x400001C4);
        x = p->x;
        y = p->y;
        SurfBuilder_AddFromFileAt(self->board, 0xF91, LifeHouse_GetPicture(self->kind), x, y);
        p = PLACE_44ACD4(0x4000019C);
        x = p->x;
        y = p->y;
        SurfBuilder_AddFromFileAt(self->board, 0xF2B, typeTextures_446370[4], x, y);
        if (litFirst == 0) {
            SurfBuilder_AddFromFileAt(self->board, 0xF2B, typeTextures_446370[0], x, y);
        }
        p = PLACE_44ACD4(0x400001A4);
        x = p->x;
        y = p->y;
        SurfBuilder_AddFromFileAt(self->board, 0xF2B, itemTextures_446370[7], x, y);
        p = PLACE_44ACD4(0x400001B4);
        x = p->x;
        y = p->y;
        LifeHouse_GetPrice(self->kind);
        price3 = LifeHouse_CalcPayment(LifeHouse_GetPrice(self->kind)) * 100;
        price3 *= ((u16 (*)(void))Life_GetHouseMonthsLeft)();
        Pane_SetPosXY(self->texts[0], x, y);
        Text_SetLetterSpacing(self->texts[0], 0);
        write_44ACD4(self->texts[0], LifeShop_FormatDollars(self, price3));
        Pane_AddX(self->texts[0], -Label_GetWidth(self->texts[0]));
        show_44ACD4(self->texts[0], 1);
        show_44ACD4(self->texts[1], 0);
        show_44ACD4(self->texts[2], 0);
        show_44ACD4(self->texts[3], 0);
        p = PLACE_44ACD4(0x400001A8);
        x = p->x;
        y = p->y;
        SurfBuilder_AddFromFileAt(self->board, 0xF2B, itemTextures_446370[3], x, y);
        p = PLACE_44ACD4(0x400001B8);
        x = p->x;
        y = p->y;
        LifeHouse_GetPrice(self->kind);
        price3 = LifeHouse_CalcPayment(LifeHouse_GetPrice(self->kind)) * 100;
        Pane_SetPosXY(self->texts[1], x, y);
        Text_SetLetterSpacing(self->texts[1], 0);
        write_44ACD4(self->texts[1], LifeShop_FormatMonthlyPayment(self, price3));
        Pane_AddX(self->texts[1], -Label_GetWidth(self->texts[1]));
        show_44ACD4(self->texts[1], 1);
        SurfBuilder_AddFromFile(self->board, 0xF2B, itemTextures_446370[4]);
        ((void (*)(void *, void *))Screen_AttachNode)(self->picture, Screen_GetLayer(self, 11));
        Pane_SetRoot(self->picture, 0);
        Picture_SetData(self->picture, SurfBuilder_Build(self->board, 1));
        ((void (*)(void *, s32, s32, s32, s32))ListCursor_InitGrid)(self->cursor, 1, 1, 0, 0);
        ListCursor_SetVerticalMode(self->cursor, 1);
        ListCursor_SetIndex(self->cursor, 0);
        p = PLACE_44ACD4(0x4000019C);
        self->originX = p->x;
        self->originY = p->y;
        self->stepX = 0;
        self->stepY = 0;
        ((void (*)(void *, s32, s32, s32))CursorFrame_FitPictureFromFile)(self->mark, 0xF2B, 0x40002A5C, 1);
        show_44ACD4(self->mark, 1);
        show_44ACD4(self->arrows[0], 1);
        show_44ACD4(self->arrows[1], 1);
        corner = PLACE_44ACD4(0x400001C8);
        right = PLACE_44ACD4(0x400001CC);
        size_44ACD4(self->arrows[0], corner, right);
        Pane_SetPosXY(self->arrows[0], corner->x, corner->y);
        corner = PLACE_44ACD4(0x400001D4);
        right = PLACE_44ACD4(0x400001D8);
        size_44ACD4(self->arrows[1], corner, right);
        Pane_SetPosXY(self->arrows[1], corner->x, corner->y);
        LifeShop_PlaceHouseCursor(self);
        break;
    case 4:
        break;
    }
}
#pragma ppc_iro_level reset
#pragma dont_inline reset


/* Puts the cursor on the chosen house or way to pay and writes its data. */
void LifeShop_PlaceHouseCursor(void *p) {
    u8 *arg0 = p;
    f32 x = *(f32 *)(arg0 + 0x2BA4) + (f32)(*(u16 *)(arg0 + 0x2BB2) * ListCursor_GetRow(arg0 + 0x45B4));
    f32 y = *(f32 *)(arg0 + 0x2BA0) + (f32)(*(u16 *)(arg0 + 0x2BB0) * ListCursor_GetColumn(arg0 + 0x45B4));
    Pane_SetPosXY(*(void **)(arg0 + 0x2B9C), y, x);
    LifeShop_ShowHouseText(arg0);
}

#pragma dont_inline reset
#pragma legacy_struct_alignment on
extern u8 LifeHouse_GetGarageSize(s32);
extern u8 LifeHouse_GetStorageSize(s32);
extern u16 LifeHouse_GetRent(s32);
extern s32 LifeHouse_GetPrice(s32);
extern void *Text_FormatNumber(u8);
/* the equipment page: its title with the two levels, and the price below */
#pragma legacy_struct_alignment on
extern void *LifeText_Get(s32, s32);
extern u8 LifeHouse_GetGarageSize(s32);
extern u8 LifeHouse_GetStorageSize(s32);
extern u16 LifeHouse_GetRent(s32);
extern s32 LifeHouse_GetPrice(s32);
extern void *Text_FormatNumber(u8);
/* Writes the name of a house, how many cars and things fit, and its price or rent. */
void LifeShop_ShowHouseText(void *p) {
    u8 *arg0 = p;
    u8 title[0x100];
    u8 text[0x100];
    memset(title, 0xFFFF, 0x80);
    memset(text, 0xFFFF, 0x80);
    {
        u16 blank[] = { 0x1FFE, 0xFFFF };
        u16 zero[] = { 0, 0xFFFF };
        if (*(s32 *)(arg0 + 0x44A0) == 0) {
            Text_Append(title, LifeText_Get(4, ListCursor_GetIndex(arg0 + 0x45B4)));
            Text_Append(title, zero);
            Text_Append(title, zero);
            Text_Append(title, zero);
            Text_Append(title, zero);
            Text_Append(title, Text_FormatNumber(LifeHouse_GetGarageSize(ListCursor_GetIndex(arg0 + 0x45B4))));
            Text_Append(title, LifeText_Get(7, 2));
            Text_Append(title, blank);
            Text_Append(title, LifeText_Get(7, 0));
            Text_Append(title, Text_FormatNumber(LifeHouse_GetStorageSize(ListCursor_GetIndex(arg0 + 0x45B4))));
            Text_Append(title, LifeText_Get(7, 1));
            LifeTextFrame_SetLine(*(void **)(arg0 + 0x2B98), title, 0);
            if (ListCursor_GetIndex(arg0 + 0x45B4) == 0) {
                s32 price = LifeHouse_GetRent(0);
                Text_Append(text, LifeText_Get(0x17, 0));
                Text_Append(text, LifeShop_FormatDollars(arg0, price * 100));
                LifeTextFrame_SetLine(*(void **)(arg0 + 0x2B98), text, 1);
            } else {
                s32 price = LifeHouse_GetPrice(ListCursor_GetIndex(arg0 + 0x45B4));
                LifeTextFrame_SetLine(*(void **)(arg0 + 0x2B98), LifeShop_FormatDollars(arg0, price * 100), 1);
            }
        } else if (*(s32 *)(arg0 + 0x44A0) == 3) {
            Text_Append(title, LifeText_Get(4, *(s32 *)(arg0 + 0x4624)));
            Text_Append(title, zero);
            Text_Append(title, zero);
            Text_Append(title, zero);
            Text_Append(title, zero);
            Text_Append(title, Text_FormatNumber(LifeHouse_GetGarageSize(*(s32 *)(arg0 + 0x4624))));
            Text_Append(title, LifeText_Get(7, 2));
            Text_Append(title, blank);
            Text_Append(title, LifeText_Get(7, 0));
            Text_Append(title, Text_FormatNumber(LifeHouse_GetStorageSize(*(s32 *)(arg0 + 0x4624))));
            Text_Append(title, LifeText_Get(7, 1));
            LifeTextFrame_SetLine(*(void **)(arg0 + 0x2B98), title, 0);
            if (*(s32 *)(arg0 + 0x4624) == 0) {
                s32 price = LifeHouse_GetRent(*(s32 *)(arg0 + 0x4624));
                Text_Append(text, LifeText_Get(0x17, 0));
                Text_Append(text, LifeShop_FormatDollars(arg0, price * 100));
                LifeTextFrame_SetLine(*(void **)(arg0 + 0x2B98), text, 1);
            } else {
                LifeTextFrame_SetLine(*(void **)(arg0 + 0x2B98), LifeShop_FormatDollars(arg0, (u16)LifeHouse_GetPrice(*(s32 *)(arg0 + 0x4624)) * 100), 1);
            }
        }
    }
}
#pragma legacy_struct_alignment reset
#pragma legacy_struct_alignment reset


#pragma cplusplus on
/* Shows or hides the page of houses. */
extern "C" void LifeShop_ShowHousePage(void *arg0, s32 arg1) {
    u8 *q;
    s32 i;
    ScrollBar_Show(M2C_FIELD(arg0, void **, 0x2BBC), 0);
    ((VObj449D40 *)((u8 *)arg0 + 0x44B0))->vf10(arg1);
    q = (u8 *)arg0;
    for (i = 0; i < 4; i++) {
        (*(VObj449D40 **)(q + 0x4628))->vf10(0);
        q += 4;
    }
    M2C_FIELD(arg0, VObj449D40 **, 0x2BC8)->vf10(0);
    M2C_FIELD(arg0, VObj449D40 **, 0x2BCC)->vf10(0);
    if (arg1 != 0 && M2C_FIELD(arg0, s32 *, 0x44A0) == 3) {
        M2C_FIELD(arg0, VObj449D40 **, 0x4628)->vf10(arg1);
        M2C_FIELD(arg0, VObj449D40 **, 0x462C)->vf10(arg1);
        M2C_FIELD(arg0, VObj449D40 **, 0x2BC8)->vf10(arg1);
        M2C_FIELD(arg0, VObj449D40 **, 0x2BCC)->vf10(arg1);
    }
    LifeTextFrame_ShowLine(M2C_FIELD(arg0, void **, 0x2B98), (void *)arg1, 1);
}
#pragma cplusplus reset
#pragma use_lmw_stmw on
#pragma function_align 4
__declspec(section ".rodata") static Sign_446370 lbl_1_rodata_2AF74 = { { 0x4F, 0xFFFF } };
__declspec(section ".rodata") static Unit_446370 lbl_1_rodata_2AF78 = { { 0x1A0, 0x1C2, 0xFFFF } };
__declspec(section ".rodata") static Sign_446370 lbl_1_rodata_2AF80 = { { 3, 0xFFFF } };
__declspec(section ".rodata") static Sign_446370 lbl_1_rodata_2AF84 = { { 0, 0xFFFF } };
__declspec(section ".rodata") static Digits_446370 lbl_1_rodata_2AF88 = { { 203, 204, 205, 206, 207, 208, 209, 210, 211, 212, 0xFFFF } };
extern char lbl_1_data_138484[] ;
#pragma explicit_zero_data on
extern s32 lbl_1_data_138488[];
#pragma explicit_zero_data reset
#pragma legacy_struct_alignment on
extern u16 lbl_1_bss_1D628[32];
extern int sprintf(char *, const char *, ...);
extern char *strcpy(char *, const char *);
extern unsigned long strlen(const char *);
extern u16 *Text_AppendLetters(u16 *, u16 *, s32);
/* the same money text, in a buffer of its own */
void *LifeShop_FormatDollars(void *self, s32 amount) {
    Sign_446370 dollar = lbl_1_rodata_2AF74;
    Sign_446370 comma = lbl_1_rodata_2AF80;
    Digits_446370 digits = lbl_1_rodata_2AF88;
    Text_448F24 rev;
    s32 i, len;
    memset(lbl_1_bss_1D628, 0xFFFF, 32);
    memset(rev.code, 0xFFFF, 32);
    {
        Chars_448F24 buf = { { 0 } };
        sprintf(buf.c, lbl_1_data_138484, amount);
        len = strlen(buf.c);
        strcpy(buf.c, ((char *)lbl_1_data_138488));
    }
    for (i = 0; i < len; i++) {
        if (i == 3 || i == 6) {
            Text_AppendLetters(rev.code, comma.code, 1);
        }
        Text_AppendLetters(rev.code, &digits.code[amount % 10], 1);
        amount /= 10;
    }
    Text_AppendLetters(rev.code, dollar.code, 1);
    for (i = 11; i >= 0; i--) {
        Text_AppendLetters(lbl_1_bss_1D628, &rev.code[i], 1);
    }
    return lbl_1_bss_1D628;
}
#pragma legacy_struct_alignment reset
#pragma use_lmw_stmw reset
#pragma function_align reset
#pragma use_lmw_stmw on
#pragma function_align 4
typedef struct { u16 code[7]; } Limit_44CAFC;
typedef struct { Digits_446370 table; } __attribute__((aligned(4))) DigitBox_44CAFC;
extern s32 Text_GetEndLength(u16 *);
extern void *LifeText_Get(s32, s32);
__declspec(section ".rodata") static Sign_446370 lbl_1_rodata_2AFA0 = { { 0x4F, 0xFFFF } };
__declspec(section ".rodata") static Unit_446370 lbl_1_rodata_2AFA4 = { { 0x1A0, 0x1C2, 0xFFFF } };
__declspec(section ".rodata") static Sign_446370 lbl_1_rodata_2AFAC = { { 3, 0xFFFF } };
__declspec(section ".rodata") static Sign_446370 lbl_1_rodata_2AFB0 = { { 0, 0xFFFF } };
__declspec(section ".rodata") static Limit_44CAFC lbl_1_rodata_2AFB4 = { { 0, 0x3E, 0, 204, 205, 203, 0xFFFF } };
__declspec(section ".rodata") static Digits_446370 lbl_1_rodata_2AFC4 = { { 203, 204, 205, 206, 207, 208, 209, 210, 211, 212, 0xFFFF } };
extern char lbl_1_data_13848C[] ;
#pragma explicit_zero_data on
extern s32 lbl_1_data_138490[];
#pragma explicit_zero_data reset
#pragma legacy_struct_alignment on
extern u16 lbl_1_bss_1D668[32];
extern int sprintf(char *, const char *, ...);
extern char *strcpy(char *, const char *);
extern unsigned long strlen(const char *);
extern u16 *Text_AppendLetters(u16 *, u16 *, s32);
/* Writes the payment of a house loan and for how many months. */
void *LifeShop_FormatMonthlyPayment(void *self, s32 amount) {
    Sign_446370 dollar = lbl_1_rodata_2AFA0;
    Sign_446370 comma = lbl_1_rodata_2AFAC;
    Limit_44CAFC limit = lbl_1_rodata_2AFB4;
    DigitBox_44CAFC digits;
    Text_448F24 rev;
    s32 i, len;
    digits.table = lbl_1_rodata_2AFC4;
    memset(lbl_1_bss_1D668, 0xFFFF, 32);
    memset(rev.code, 0xFFFF, 32);
    {
        Chars_448F24 buf = { { 0 } };
        sprintf(buf.c, lbl_1_data_13848C, amount);
        len = strlen(buf.c);
        strcpy(buf.c, ((char *)lbl_1_data_138490));
    }
    for (i = 0; i < len; i++) {
        if (i == 3 || i == 6) {
            Text_AppendLetters(rev.code, comma.code, 1);
        }
        Text_AppendLetters(rev.code, &digits.table.code[amount % 10], 1);
        amount /= 10;
    }
    Text_AppendLetters(rev.code, dollar.code, 1);
    for (i = 8; i >= 0; i--) {
        Text_AppendLetters(lbl_1_bss_1D668, &rev.code[i], 1);
    }
    Text_AppendLetters(lbl_1_bss_1D668, limit.code, 7);
    Text_AppendLetters(lbl_1_bss_1D668, LifeText_Get(0x16, 0), Text_GetEndLength(LifeText_Get(0x16, 0)));
    return lbl_1_bss_1D668;
}
#pragma legacy_struct_alignment reset
#pragma use_lmw_stmw reset
#pragma function_align reset
#pragma fp_contract off
extern void SurfBuilder_AddGroup(void *, s32, s32);
extern void *SurfBuilder_Build(void *, s32);
extern void Picture_SetData(void *, void *);
extern void *Math_SetRect(void *, f32, f32, f32, f32);
extern void Pane_SetRect(void *, void *);
extern void Pane_SetRectTransformed(void *, s32);
extern void Pane_SetClipping(void *, s32);
extern void *LifeAmountInput_New(void *, void *, s32, s32, s32);
extern void *NumberText_Create(void *, s32, s32);
extern void NumberText_SetAlign(void *, s32);
extern void fn_1_A433C(void *, s16);
extern void *MatchDisplayCounter_Create(void);
extern void MatchDisplayCounter_SetNumberText(void *, void *);
extern s32 LifeAmountInput_GetNode(void *);
extern void fn_1_44D1B4(void *, s32);
typedef f32 Vec4_44CD60[4] __attribute__((aligned(16)));
typedef struct {
    u8 pad0[0x4650];
    u8 frame[0x100];                /* 0x4650 */
    void *textures;                 /* 0x4750 */
    void *amount;                   /* 0x4754 */
    u8 pad4758[8];
    u8 clips[3][0xE0];              /* 0x4760 */
    void *numbers[3];               /* 0x4A00 */
    void *counters[3];              /* 0x4A0C */
} Menu_44CD60;
/* builds the page with the amount and its three rolling numbers */
void LifeShop_BuildDonations(void *arg0) {
    s32 Screen_AttachNode();
    Menu_44CD60 *self = arg0;
    Vec4_44CD60 amountPos;
    Vec4_44CD60 right;
    Vec4_44CD60 left;
    Vec4_44CD60 next;
    Vec4_44CD60 area0;
    Vec4_44CD60 area1;
    Vec4_44CD60 area2;
    self->textures = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(self->textures, 0xF2B, 0x400030E4);
    Screen_AttachNode(self->frame, Screen_GetLayer(self, 11));
    Pane_SetRoot(self->frame, 0);
    Picture_SetData(self->frame, SurfBuilder_Build(self->textures, 1));
    Math_ClearVec4(amountPos);
    Math_ClearVec4(right);
    Math_ClearVec4(left);
    Math_ClearVec4(next);
    Layout_LoadPoint(amountPos, 0xF2B, 0x400001DC);
    Layout_LoadPoint(right, 0xF2B, 0x400001E8);
    Layout_LoadPoint(left, 0xF2B, 0x400001EC);
    Layout_LoadPoint(next, 0xF2B, 0x400001F0);
    Math_SetRect(area0, right[0] - 3.0f * (right[0] - left[0]), 112.0f, right[0], 304.0f);
    Math_SetRect(area1, right[0] - 3.0f * (right[0] - left[0]) - (right[0] - next[0]), 112.0f, right[0] - (right[0] - next[0]), 304.0f);
    Math_SetRect(area2, right[0] - 3.0f * (right[0] - left[0]) - 2.0f * (right[0] - next[0]), 112.0f, right[0] - 2.0f * (right[0] - next[0]), 304.0f);
    Screen_AttachNode(self->clips[0], Screen_GetLayer(self, 11));
    Pane_SetRoot(self->clips[0], 0);
    Pane_SetRect(self->clips[0], area0);
    Pane_SetRectTransformed(self->clips[0], 1);
    Pane_SetClipping(self->clips[0], 1);
    Screen_AttachNode(self->clips[1], Screen_GetLayer(self, 11));
    Pane_SetRoot(self->clips[1], 0);
    Pane_SetRect(self->clips[1], area1);
    Pane_SetRectTransformed(self->clips[1], 1);
    Pane_SetClipping(self->clips[1], 1);
    Screen_AttachNode(self->clips[2], Screen_GetLayer(self, 11));
    Pane_SetRoot(self->clips[2], 0);
    Pane_SetRect(self->clips[2], area2);
    Pane_SetRectTransformed(self->clips[2], 1);
    Pane_SetClipping(self->clips[2], 1);
    self->amount = LifeAmountInput_New(self, Screen_GetLayer(self, 11), 9, 0, 0);
    Pane_SetPosXY((void *)LifeAmountInput_GetNode(self->amount), amountPos[0], amountPos[1]);
    fn_1_44D1B4(self->amount, 0);
    self->numbers[0] = NumberText_Create(self->clips[0], 0, 9);
    self->numbers[1] = NumberText_Create(self->clips[1], 0, 9);
    self->numbers[2] = NumberText_Create(self->clips[2], 0, 9);
    Pane_SetRoot(self->numbers[0], 0);
    Pane_SetRoot(self->numbers[1], 0);
    Pane_SetRoot(self->numbers[2], 0);
    NumberText_SetAlign(self->numbers[0], 1);
    NumberText_SetAlign(self->numbers[1], 1);
    NumberText_SetAlign(self->numbers[2], 1);
    Pane_SetPosXY(self->numbers[0], right[0], right[1]);
    fn_1_A433C(self->numbers[0], (s16)(right[0] - left[0]));
    Pane_SetPosXY(self->numbers[1], next[0] - 3.0f * (left[0] - right[0]), next[1]);
    fn_1_A433C(self->numbers[1], (s16)(right[0] - left[0]));
    Pane_SetPosXY(self->numbers[2], next[0] + (next[0] - right[0]) - 6.0f * (left[0] - right[0]), next[1]);
    fn_1_A433C(self->numbers[2], (s16)(right[0] - left[0]));
    self->counters[0] = MatchDisplayCounter_Create();
    MatchDisplayCounter_SetNumberText(self->counters[0], self->numbers[0]);
    self->counters[1] = MatchDisplayCounter_Create();
    MatchDisplayCounter_SetNumberText(self->counters[1], self->numbers[1]);
    self->counters[2] = MatchDisplayCounter_Create();
    MatchDisplayCounter_SetNumberText(self->counters[2], self->numbers[2]);
}
#pragma fp_contract reset




/* Gives the picture group of the number that is typed, to place it or show it. */
s32 LifeAmountInput_GetNode(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xE8);
}

void fn_1_44D1B4(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xE0) = arg1;
}
#pragma use_lmw_stmw on
#pragma dont_inline off
#pragma cplusplus on
struct V44D1BC { virtual void p0(); virtual void p1(); virtual void step(); };
static inline void step_44D1BC(void *p) { ((V44D1BC *)p)->step(); }
#pragma cplusplus reset
typedef struct { u16 code[64]; } __attribute__((aligned(8))) Text_44D1BC;
typedef struct {
    u8 pad0[0x2BB4];
    void *question;                 /* 0x2BB4 */
    u8 pad2BB8[0x4640 - 0x2BB8];
    s32 state;                      /* 0x4640 */
    u8 pad4644[0x4754 - 0x4644];
    void *amount;                   /* 0x4754 */
    u8 pad4758[0x4A00 - 0x4758];
    void *numbers[3];               /* 0x4A00 */
    void *counters[3];              /* 0x4A0C */
} Menu_44D1BC;
extern s32 Input_IsAcceptPressed(s32);
extern void YesNoWindow_SetText(void *, void *, s32, s32, s32);
extern s32 YesNoWindow_IsWaiting(void *);
extern s32 YesNoWindow_ReadAnswer(void *);
extern void LifeAmountInput_SetLimits(void *, s32, s32);
extern void LifeAmountInput_SetValue(void *, s32);
extern void LifeAmountInput_Open(void *);
extern s32 Life_GetCareerDonations(void);
extern void Life_AddDonation(s32);
extern void NumberText_SetValue(void *, s32, s32, s32);
extern void MatchDisplayCounter_StartCount(void *, s32, s32, s32);
#pragma legacy_struct_alignment on
/* the page of points: choosing an amount, the question, and the rolling numbers */
void LifeShop_UpdateDonations(void *arg0) {
    void YesNoWindow_OpenQuietly(void *, s32, s32);
    s32 LifeAmountInput_GetAnswer(void *);
    s32 LifeAmountInput_GetValue(void *);
    Menu_44D1BC *self = arg0;
    Text_44D1BC text;
    memset(text.code, 0xFFFF, 0x40);
    {
        u16 blank[] = { 0x1FFE, 0xFFFF };
        switch (self->state) {
        case 0:
            if (LifeShop_UpdateTabs((u8 *)self) != 0) {
                break;
            }
            if (Input_IsAcceptPressed(0) != 0) {
                self->state = 1;
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
                LifeShop_PlaceDonationCursor((u8 *)self);
                LifeAmountInput_SetValue(self->amount, 0);
                LifeAmountInput_SetLimits(self->amount, (Life_GetMoney() > 0 ? Life_GetMoney() : 0) * 100, 0);
                LifeAmountInput_Open(self->amount);
            }
            step_44D1BC(self->counters[0]);
            step_44D1BC(self->counters[1]);
            step_44D1BC(self->counters[2]);
            break;
        case 1: {
            s32 answer = LifeAmountInput_GetAnswer(self->amount);
            if (answer == 1) {
                if (LifeAmountInput_GetValue(self->amount) >= 100) {
                    self->state = 2;
                    Text_Append(text.code, LifeText_Get(0x13, 0));
                    Text_Append(text.code, blank);
                    Text_Append(text.code, LifeText_Get(0x13, 1));
                    YesNoWindow_SetText(self->question, text.code, 1, 1, 25);
                    YesNoWindow_OpenQuietly(self->question, 1, 0);
                } else {
                    self->state = 0;
                    LifeShop_PlaceDonationCursor((u8 *)self);
                }
            } else if (answer == 2) {
                LifeAmountInput_SetValue(self->amount, 0);
                self->state = 0;
                LifeShop_PlaceDonationCursor((u8 *)self);
            }
            step_44D1BC(self->counters[0]);
            step_44D1BC(self->counters[1]);
            step_44D1BC(self->counters[2]);
            break;
        }
        case 2:
            if (YesNoWindow_IsWaiting(self->question) == 0) {
                if (YesNoWindow_ReadAnswer(self->question) != 0) {
                    s32 to, from, before, paid, shown;
                    Sound_PlayEffect(Engine_GetSound(), 0x2203);
                    paid = LifeAmountInput_GetValue(self->amount) / 100;
                    LifeShop_AddMoney(self, -paid);
                    before = Life_GetCareerDonations();
                    from = before * 100;
                    to = (before + paid) * 100;
                    MatchDisplayCounter_StartCount(self->counters[0], from, to, 1);
                    MatchDisplayCounter_StartCount(self->counters[1], from, to, 1);
                    MatchDisplayCounter_StartCount(self->counters[2], from, to, 1);
                    before += paid;
                    shown = before * 100;
                    NumberText_SetValue(self->numbers[0], shown, 1, 0);
                    NumberText_SetValue(self->numbers[1], shown, 1, 0);
                    NumberText_SetValue(self->numbers[2], shown, 1, 0);
                    Life_AddDonation(paid);
                    self->state = 0;
                    LifeShop_PlaceDonationCursor((u8 *)self);
                } else {
                    LifeAmountInput_SetValue(self->amount, 0);
                    self->state = 0;
                    Sound_PlayEffect(Engine_GetSound(), 0x1002);
                    LifeShop_PlaceDonationCursor((u8 *)self);
                }
            }
            step_44D1BC(self->counters[0]);
            step_44D1BC(self->counters[1]);
            step_44D1BC(self->counters[2]);
            break;
        }
    }
}
#pragma legacy_struct_alignment reset
#pragma dont_inline reset
#pragma use_lmw_stmw reset


/* Tells whether the typed number was accepted or cancelled. */
s32 LifeAmountInput_GetAnswer(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xE4);
}

/* Gives the number typed. */
s32 LifeAmountInput_GetValue(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xB8);
}
#pragma dont_inline off
#pragma inline_depth(8)
#pragma cplusplus on
class Obj44D568 { public:
virtual void vf8();
virtual void vfc();
virtual void vf10();
virtual void vf14();
virtual void vf18();
virtual void vf1c();
virtual void vf20();
virtual void vf24();
virtual void vf28();
virtual void vf2c();
virtual void vf30();
virtual void vf34();
virtual void vf38();
virtual void vf3c(f32, f32);
};
static inline void v3c44D568(void *o, s16 *a, s16 *b) { ((Obj44D568 *)o)->vf3c(b[0] - a[0], b[1] - a[1]); }
#pragma cplusplus reset
s32 Life_GetMoney(void);
void LifeAmountInput_SetLimits(void *, s32, s32);
void LifeAmountInput_SetValue(void *, s32);
s32 Life_GetCareerDonations(void);
void NumberText_SetValue(void *, s32, s32, s32);
void MatchDisplayCounter_StartCount(void *, s32, s32, s32);
/* Prepares the page of donations with his money and what he has given in his career. */
int LifeShop_RefreshDonations(u8 *self) {
    s16 *a;
    s16 *b;
    s32 n;
    s32 m;
    n = 0;
    *(s32 *)(self + 0x4640) = 0;
    a = ((s16 *(*)(s32, s32))Layout_GetPlace)(0xF2B, 0x4000020C);
    b = ((s16 *(*)(s32, s32))Layout_GetPlace)(0xF2B, 0x40000210);
    v3c44D568(*(void **)(self + 0x2BC8), a, b);
    Pane_SetPosXY(*(void **)(self + 0x2BC8), a[0], a[1]);
    a = ((s16 *(*)(s32, s32))Layout_GetPlace)(0xF2B, 0x40000214);
    b = ((s16 *(*)(s32, s32))Layout_GetPlace)(0xF2B, 0x40000218);
    v3c44D568(*(void **)(self + 0x2BCC), a, b);
    Pane_SetPosXY(*(void **)(self + 0x2BCC), a[0], a[1]);
    ((void (*)(s32, s32, s32, s32))CursorFrame_FitPictureFromFile)(*(s32 *)(self + 0x2B9C), 0xF2B, 0x40002E08, 1);
    m = (Life_GetMoney() > 0) ? Life_GetMoney() : n;
    LifeAmountInput_SetLimits(*(void **)(self + 0x4754), m * 100, 0);
    LifeAmountInput_SetValue(*(void **)(self + 0x4754), 0);
    m = Life_GetCareerDonations() * 100;
    NumberText_SetValue(*(void **)(self + 0x4A00), m, 1, 0);
    NumberText_SetValue(*(void **)(self + 0x4A04), m, 1, 0);
    NumberText_SetValue(*(void **)(self + 0x4A08), m, 1, 0);
    MatchDisplayCounter_StartCount(*(void **)(self + 0x4A0C), m, m, 1);
    MatchDisplayCounter_StartCount(*(void **)(self + 0x4A10), m, m, 1);
    MatchDisplayCounter_StartCount(*(void **)(self + 0x4A14), m, m, 1);
}
#pragma inline_depth(smart)
#pragma dont_inline reset


extern void CursorFrame_SetStill(void *, s32);
void LifeShop_ShowDonationText(void *arg0);
#pragma cplusplus on
/* Shows the cursor of the page of donations, still while the amount is typed. */
extern "C" void LifeShop_PlaceDonationCursor(u8 *arg0) {
    switch (*(s32 *)(arg0 + 0x4640)) {
    case 0:
        (*(VObj449D40 **)(arg0 + 0x2B9C))->vf10(1);
        CursorFrame_SetStill(*(void **)(arg0 + 0x2B9C), 0);
        break;
    case 1:
    case 2:
        (*(VObj449D40 **)(arg0 + 0x2B9C))->vf10(1);
        CursorFrame_SetStill(*(void **)(arg0 + 0x2B9C), 1);
        break;
    }
    LifeShop_ShowDonationText(arg0);
}
#pragma cplusplus reset

extern void *memset(void *, int, u32);
extern void *LifeText_Get(s32, s32);
extern void Text_Append(void *, void *);
extern void LifeTextFrame_SetLine(void *, void *, s32);
#pragma legacy_struct_alignment on
extern void *memset(void *, int, u32);
extern void *LifeText_Get(s32, s32);
extern void Text_Append(void *, void *);
extern void LifeTextFrame_SetLine(void *, void *, s32);
/* the help line of the page of points */
void LifeShop_ShowDonationText(void *arg0) {
    u8 buf[0x100];
    memset(buf, 0xFFFF, 0x80);
    {
        u16 blank[] = { 0x1FFE, 0xFFFF };
        switch (*(s32 *)((u8 *)arg0 + 0x4640)) {
        case 0:
            Text_Append(buf, LifeText_Get(0x12, 0));
            LifeTextFrame_SetLine(*(void **)((u8 *)arg0 + 0x2B98), buf, 0);
            break;
        case 1:
            Text_Append(buf, LifeText_Get(0x14, 0));
            LifeTextFrame_SetLine(*(void **)((u8 *)arg0 + 0x2B98), buf, 0);
            break;
        }
    }
}
#pragma legacy_struct_alignment reset

#pragma cplusplus on
/* Shows or hides the page of donations. */
extern "C" void LifeShop_ShowDonationPage(void *p, s32 arg1) {
    u8 *arg0 = (u8 *)p;
    ((VObj447404 *)(arg0 + 0x4650))->vf10();
    ScrollBar_Show(*(void **)(arg0 + 0x2BBC), 0);
    ((VObj449D40 *)LifeAmountInput_GetNode(*(void **)(arg0 + 0x4754)))->vf10(arg1);
    (*(VObj449D40 **)(arg0 + 0x4A00))->vf10(arg1);
    (*(VObj449D40 **)(arg0 + 0x4A04))->vf10(arg1);
    (*(VObj449D40 **)(arg0 + 0x4A08))->vf10(arg1);
    (*(VObj449D40 **)(arg0 + 0x2BC8))->vf10(arg1);
    (*(VObj449D40 **)(arg0 + 0x2BCC))->vf10(arg1);
    LifeTextFrame_ShowLine(*(void **)(arg0 + 0x2B98), 0, 1);
}
#pragma cplusplus reset

extern void *Picture_Create(void *);
/* Starts one of the four tabs of the shop. */
void *LifeShopTab_Create(void *arg0) {
    Picture_Create(arg0);
    Picture_Create((char *)arg0 + 0x100);
    Picture_Create((char *)arg0 + 0x200);
    *(int *)((char *)arg0 + 0x308) = 0;
    *(int *)((char *)arg0 + 0x300) = 0;
    *(int *)((char *)arg0 + 0x304) = 0;
    return arg0;
}

#pragma cplusplus on
/* Frees the pictures of a tab of the shop. */
extern "C" void LifeShopTab_Release(void *arg0) {
    VObjDel44E4D4 *p;
    p = *(VObjDel44E4D4 **)((char *)arg0 + 0x308);
    if (p != 0) {
        delete p;
        *(VObjDel44E4D4 **)((char *)arg0 + 0x308) = 0;
    }
    p = *(VObjDel44E4D4 **)((char *)arg0 + 0x300);
    if (p != 0) {
        delete p;
        *(VObjDel44E4D4 **)((char *)arg0 + 0x300) = 0;
    }
    p = *(VObjDel44E4D4 **)((char *)arg0 + 0x304);
    if (p != 0) {
        delete p;
        *(VObjDel44E4D4 **)((char *)arg0 + 0x304) = 0;
    }
}
#pragma cplusplus reset

#pragma cplusplus on
/* Lights or darkens a tab of the shop. */
extern "C" void LifeShopTab_SetSelected(void *arg0, s32 arg1) {
    ((VObj449D40 *)((char *)arg0 + 0x200))->vf10(arg1);
    ((VObj449D40 *)arg0)->vf10(arg1);
    ((VObj449D40 *)((char *)arg0 + 0x100))->vf10(arg1 == 0);
}
#pragma cplusplus reset

/* Keeps the box with the player's money in an empty place. */
void LifeMoneyBoxHolder_Init(int* arg0, int arg1) { *arg0 = arg1; }

void Memory_Delete(void *);
#pragma cplusplus on
/* Deletes the box with the player's money that a screen keeps. */
extern "C" void *LifeMoneyBoxHolder_Destroy(VObjDel44E4D4 **arg0, int arg1) {
    if (arg0 != 0) {
        VObjDel44E4D4 *p = *arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" void * LifeMoneyBoxHolder_Access(void *arg0);
/* Gives the kept box with the player's money. */
extern "C" void * LifeMoneyBoxHolder_Get(void *arg0) { return LifeMoneyBoxHolder_Access(arg0); }
/* Reads the kept box with the player's money. */
extern "C" void *LifeMoneyBoxHolder_Access(void *arg0) {
    return *(void **)arg0;
}

#pragma cplusplus reset

#pragma cplusplus on
/* Keeps a new box with the player's money and deletes the old one. */
extern "C" void LifeMoneyBoxHolder_Set(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1) {
    VObjDel44E4D4 *p = *arg0;
    if (p != 0 && p != arg1) {
        delete p;
    }
    *arg0 = arg1;
}
#pragma cplusplus reset

extern void *lbl_1_data_1385B8[];
void *LifeShopCarList_Init(void *);
void LifeShopCarChunk_Create(void *);
/* Leaves a new list of cars of the shop empty. */
void *LifeShopCarList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_1385B8);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    LifeShopCarChunk_Create((char *)arg0 + 0x10);
    return arg0;
}

int LifeShopCarList_FreeAll(void *);
void *LifeShopCarChunk_Destroy(void *, s32);
/* Frees everything the list of cars of the shop has. */
void *LifeShopCarList_Release(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_1385B8);
        LifeShopCarList_FreeAll(arg0);
        *(int *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
        *(int *)((char *)arg0 + 0x18) = 0;
        LifeShopCarChunk_Destroy((char *)arg0 + 0x10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Finds the place of a position in the list of cars of the shop, made of blocks of 64. */
void *LifeShopCarList_GetSlot(void *arg0, void *arg1) {
    u32 n = (u32)arg1 >> 6;
    u32 off = (u32)arg1 & 0x3F;
    char *node = (char *)arg0 + 0x10;
    u32 i;
    for (i = 0; i < n; i++) {
        node = *(char **)(node + 4);
    }
    return node + off * 4 + 0xc;
}

/* Gives the number of places of the list of cars of the shop. */
int LifeShopCarList_GetCount(int* arg0) { return arg0[1]; }

#pragma cplusplus on
/* Deletes the added blocks of the list of cars of the shop and leaves it empty. */
extern "C" int LifeShopCarList_FreeAll(void *arg0) {
    VObj44DDC0 *p;
    *(s32 *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    p = *(VObj44DDC0 **)((char *)arg0 + 0x14);
    if (p != 0) {
        p->vf08(1);
    }
    *(void **)((char *)arg0 + 0x18) = (char *)arg0 + 0x10;
    *(void **)((char *)arg0 + 0x14) = (char *)arg0 + 0x10;
    *(s32 *)((char *)arg0 + 4) = 0;
    *(s32 *)((char *)arg0 + 8) = 1;
    *(s32 *)((char *)arg0 + 0xc) = 0;
    return 1;
}
#pragma cplusplus reset

extern void *lbl_1_data_1385D0[];
void *LifeShopIconList_Init(void *);
void LifeShopIconChunk_Create(void *);
/* Leaves a new list of icons of the shop empty. */
void *LifeShopIconList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_1385D0);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    LifeShopIconChunk_Create((char *)arg0 + 0x10);
    return arg0;
}

int LifeShopIconList_FreeAll(void *);
void *LifeShopIconChunk_Destroy(void *, s32);
/* Frees everything the list of icons of the shop has. */
void *LifeShopIconList_Release(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_1385D0);
        LifeShopIconList_FreeAll(arg0);
        *(int *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
        *(int *)((char *)arg0 + 0x18) = 0;
        LifeShopIconChunk_Destroy((char *)arg0 + 0x10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Writes an icon in the next free place of the list. */
int LifeShopIconList_Push(s32 *__restrict arg0, s32 *__restrict arg1) {
    s32 n;
    s32 t;
    ((s32 *)arg0[6])[arg0[3] + 3] = *arg1;
    n = arg0[3];
    t = arg0[1];
    arg0[3] = n + 1;
    arg0[1] = t + 1;
    if (arg0[3] >= 0x40) {
        LifeShopIconList_AddChunk(arg0);
    }
    return 1;
}

/* Finds the place of a position in the list of icons of the shop, made of blocks of 64. */
void *LifeShopIconList_GetSlot(void *arg0, void *arg1) {
    u32 n = (u32)arg1 >> 6;
    u32 off = (u32)arg1 & 0x3F;
    char *node = (char *)arg0 + 0x10;
    u32 i;
    for (i = 0; i < n; i++) {
        node = *(char **)(node + 4);
    }
    return node + off * 4 + 0xc;
}

/* Gives the number of places of the list of icons of the shop. */
int LifeShopIconList_GetCount(int* arg0) { return arg0[1]; }

#pragma cplusplus on
/* Deletes the added blocks of the list of icons of the shop and leaves it empty. */
extern "C" int LifeShopIconList_FreeAll(void *arg0) {
    VObj44DDC0 *p;
    *(s32 *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    p = *(VObj44DDC0 **)((char *)arg0 + 0x14);
    if (p != 0) {
        p->vf08(1);
    }
    *(void **)((char *)arg0 + 0x18) = (char *)arg0 + 0x10;
    *(void **)((char *)arg0 + 0x14) = (char *)arg0 + 0x10;
    *(s32 *)((char *)arg0 + 4) = 0;
    *(s32 *)((char *)arg0 + 8) = 1;
    *(s32 *)((char *)arg0 + 0xc) = 0;
    return 1;
}
#pragma cplusplus reset

s32 Memory_NewInHeap(s32, s32);
/* Adds room for 64 more icons. */
int LifeShopIconList_AddChunk(void *arg0) {
    void *node = (void *)Memory_NewInHeap(0x10c, 1);
    if (node != 0) {
        node = ((void *(*)(void *))LifeShopIconChunk_Create)(node);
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

extern void *lbl_1_data_1385E8[];
void *NumberTextList_Init(void *);
void NumberTextChunk_Create(void *);
/* Leaves a new list of numbers shown on a screen empty. */
void *NumberTextList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_1385E8);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    NumberTextChunk_Create((char *)arg0 + 0x10);
    return arg0;
}

int NumberTextList_FreeAll(void *);
void *NumberTextChunk_Destroy(void *, s32);
/* Frees everything the list of numbers shown on a screen has. */
void *NumberTextList_Release(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_1385E8);
        NumberTextList_FreeAll(arg0);
        *(int *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
        *(int *)((char *)arg0 + 0x18) = 0;
        NumberTextChunk_Destroy((char *)arg0 + 0x10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Finds the place of a position in the list of numbers shown on a screen, made of blocks of 64. */
void *NumberTextList_GetSlot(void *arg0, void *arg1) {
    u32 n = (u32)arg1 >> 6;
    u32 off = (u32)arg1 & 0x3F;
    char *node = (char *)arg0 + 0x10;
    u32 i;
    for (i = 0; i < n; i++) {
        node = *(char **)(node + 4);
    }
    return node + off * 4 + 0xc;
}

/* Gives the number of places of the list of numbers shown on a screen. */
int NumberTextList_GetCount(int* arg0) { return arg0[1]; }

#pragma cplusplus on
/* Deletes the added blocks of the list of numbers shown on a screen and leaves it empty. */
extern "C" int NumberTextList_FreeAll(void *arg0) {
    VObj44DDC0 *p;
    *(s32 *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    p = *(VObj44DDC0 **)((char *)arg0 + 0x14);
    if (p != 0) {
        p->vf08(1);
    }
    *(void **)((char *)arg0 + 0x18) = (char *)arg0 + 0x10;
    *(void **)((char *)arg0 + 0x14) = (char *)arg0 + 0x10;
    *(s32 *)((char *)arg0 + 4) = 0;
    *(s32 *)((char *)arg0 + 8) = 1;
    *(s32 *)((char *)arg0 + 0xc) = 0;
    return 1;
}
#pragma cplusplus reset

extern void *lbl_1_data_138600[];
void *LifeShopItemList_Init(void *);
void LifeShopItemChunk_Create(void *);
/* Leaves a new list of articles of the shop empty. */
void *LifeShopItemList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_138600);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    LifeShopItemChunk_Create((char *)arg0 + 0x10);
    return arg0;
}

int LifeShopItemList_FreeAll(void *);
void *LifeShopItemChunk_Destroy(void *, s32);
/* Frees everything the list of articles of the shop has. */
void *LifeShopItemList_Release(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_138600);
        LifeShopItemList_FreeAll(arg0);
        *(int *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
        *(int *)((char *)arg0 + 0x18) = 0;
        LifeShopItemChunk_Destroy((char *)arg0 + 0x10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Finds the place of a position in the list of articles of the shop, made of blocks of 64. */
void *LifeShopItemList_GetSlot(void *arg0, void *arg1) {
    u32 n = (u32)arg1 >> 6;
    u32 off = (u32)arg1 & 0x3F;
    char *node = (char *)arg0 + 0x10;
    u32 i;
    for (i = 0; i < n; i++) {
        node = *(char **)(node + 4);
    }
    return node + off * 4 + 0xc;
}

/* Gives the number of places of the list of articles of the shop. */
int LifeShopItemList_GetCount(int* arg0) { return arg0[1]; }

#pragma cplusplus on
/* Deletes the added blocks of the list of articles of the shop and leaves it empty. */
extern "C" int LifeShopItemList_FreeAll(void *arg0) {
    VObj44DDC0 *p;
    *(s32 *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    p = *(VObj44DDC0 **)((char *)arg0 + 0x14);
    if (p != 0) {
        p->vf08(1);
    }
    *(void **)((char *)arg0 + 0x18) = (char *)arg0 + 0x10;
    *(void **)((char *)arg0 + 0x14) = (char *)arg0 + 0x10;
    *(s32 *)((char *)arg0 + 4) = 0;
    *(s32 *)((char *)arg0 + 8) = 1;
    *(s32 *)((char *)arg0 + 0xc) = 0;
    return 1;
}
#pragma cplusplus reset

extern void *lbl_1_data_13860C[];
/* Starts a block of 64 places of the list of articles of the shop. */
void LifeShopItemChunk_Create(void *arg0) {
    M2C_FIELD(arg0, void **, 0) = ((u32 *)lbl_1_data_13860C);
    M2C_FIELD(arg0, s32 *, 8) = (s32)arg0;
    M2C_FIELD(arg0, s32 *, 4) = (s32)arg0;
}

#pragma cplusplus on
/* Deletes a block of the list of articles of the shop and those that follow. */
extern "C" void *LifeShopItemChunk_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObjDel44E4D4 *p;
        *(void **)arg0 = ((u32 *)lbl_1_data_13860C);
        p = *(VObjDel44E4D4 **)((char *)arg0 + 4);
        if (p != 0) {
            delete p;
            *(VObjDel44E4D4 **)((char *)arg0 + 4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
extern void *lbl_1_data_1385F4[];
/* Starts a block of 64 places of the list of numbers shown on a screen. */
void NumberTextChunk_Create(void *arg0) {
    M2C_FIELD(arg0, void **, 0) = ((u32 *)lbl_1_data_1385F4);
    M2C_FIELD(arg0, s32 *, 8) = (s32)arg0;
    M2C_FIELD(arg0, s32 *, 4) = (s32)arg0;
}

/* Deletes a block of the list of numbers shown on a screen and those that follow. */
extern "C" void *NumberTextChunk_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObjDel44E4D4 *p;
        *(void **)arg0 = ((u32 *)lbl_1_data_1385F4);
        p = *(VObjDel44E4D4 **)((char *)arg0 + 4);
        if (p != 0) {
            delete p;
            *(VObjDel44E4D4 **)((char *)arg0 + 4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern void *lbl_1_data_1385DC[];
/* Starts a block of 64 places of the list of icons of the shop. */
void LifeShopIconChunk_Create(void *arg0) {
    M2C_FIELD(arg0, void **, 0) = ((u32 *)lbl_1_data_1385DC);
    M2C_FIELD(arg0, s32 *, 8) = (s32)arg0;
    M2C_FIELD(arg0, s32 *, 4) = (s32)arg0;
}

/* Deletes a block of the list of icons of the shop and those that follow. */
extern "C" void *LifeShopIconChunk_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObjDel44E4D4 *p;
        *(void **)arg0 = ((u32 *)lbl_1_data_1385DC);
        p = *(VObjDel44E4D4 **)((char *)arg0 + 4);
        if (p != 0) {
            delete p;
            *(VObjDel44E4D4 **)((char *)arg0 + 4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern void *lbl_1_data_1385C4[];
/* Starts a block of 64 places of the list of cars of the shop. */
void LifeShopCarChunk_Create(void *arg0) {
    M2C_FIELD(arg0, void **, 0) = ((u32 *)lbl_1_data_1385C4);
    M2C_FIELD(arg0, s32 *, 8) = (s32)arg0;
    M2C_FIELD(arg0, s32 *, 4) = (s32)arg0;
}

/* Deletes a block of the list of cars of the shop and those that follow. */
extern "C" void *LifeShopCarChunk_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObjDel44E4D4 *p;
        *(void **)arg0 = ((u32 *)lbl_1_data_1385C4);
        p = *(VObjDel44E4D4 **)((char *)arg0 + 4);
        if (p != 0) {
            delete p;
            *(VObjDel44E4D4 **)((char *)arg0 + 4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset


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
extern void fn_1_14330(void);
extern void fn_1_14334(void);
extern void fn_1_14338(void);
extern void fn_1_1433C(void);
extern void fn_1_14340(void);
extern void fn_1_14344(void);
extern void fn_1_14348(void);
extern void fn_1_17308(void);
extern void fn_1_230DD0(void);
extern void fn_1_34748(void);
extern void SeasonScreen_UpdateSceneAudio(void);
extern void SeasonScreen_GetSceneHelpMode(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void UpdateTask_TryCast(void);
const f32 lbl_1_rodata_2AFF8[4] = { 34.0f, 512.0f, 306.0f, 0.0f };
char lbl_1_data_138484[3] = "%d";
#pragma explicit_zero_data on
s32 lbl_1_data_138488[1] = { 0 };
#pragma explicit_zero_data reset
char lbl_1_data_13848C[3] = "%d";
#pragma explicit_zero_data on
s32 lbl_1_data_138490[2] = { 0, 0 };
#pragma explicit_zero_data reset
void *lbl_1_data_138498[60] = {
    0, 0, (void *)LifeShop_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)LifeShop_Release, (void *)LifeShop_Init, (void *)SeasonScreen_AreFilesReady,
    (void *)LifeShop_RequestFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)LifeShop_BuildStep,
    (void *)Screen_UpdateEnter, (void *)LifeShop_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone,
    (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)LifeShop_EndEnter,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)fn_1_4472B0, (void *)Screen_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748,
    (void *)SeasonScreen_BuildSceneHelp, (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode
};
void *lbl_1_data_138588[3] = { 0, 0, (void *)LifeShopCarList_Destroy };
void *lbl_1_data_138594[3] = { 0, 0, (void *)LifeShopIconList_Destroy };
void *lbl_1_data_1385A0[3] = { 0, 0, (void *)NumberTextList_Destroy };
void *lbl_1_data_1385AC[3] = { 0, 0, (void *)LifeShopItemList_Destroy };
void *lbl_1_data_1385B8[3] = { 0, 0, (void *)LifeShopCarList_Release };
void *lbl_1_data_1385C4[3] = { 0, 0, (void *)LifeShopCarChunk_Destroy };
void *lbl_1_data_1385D0[3] = { 0, 0, (void *)LifeShopIconList_Release };
void *lbl_1_data_1385DC[3] = { 0, 0, (void *)LifeShopIconChunk_Destroy };
void *lbl_1_data_1385E8[3] = { 0, 0, (void *)NumberTextList_Release };
void *lbl_1_data_1385F4[3] = { 0, 0, (void *)NumberTextChunk_Destroy };
void *lbl_1_data_138600[3] = { 0, 0, (void *)LifeShopItemList_Release };
void *lbl_1_data_13860C[5] = { 0, 0, (void *)LifeShopItemChunk_Destroy, 0, (void *)0x25640000 };
#pragma explicit_zero_data on
s32 lbl_1_data_138620[1] = { 0 };
#pragma explicit_zero_data reset
char lbl_1_data_138624[3] = "%d";
u16 lbl_1_bss_1D628[32];
u16 lbl_1_bss_1D668[32];
u16 lbl_1_bss_1D6A8[32];
