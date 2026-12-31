/* Functions from 0x0000F7B8 to 0x0001F828 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#pragma cplusplus on
struct D6A40_Del { virtual ~D6A40_Del(); };
struct Sprite1E5B0 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(void *);
    virtual void vf48(); virtual void vf4C(const void *, s32, s32);
};
struct List1E5B0 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual Sprite1E5B0 *vf14(s32);
    virtual void vf18(); virtual void vf1C(s32);
};
struct Slot1E5B0 {
    u32 unk0;
    Sprite1E5B0 *sprite;
    void *positionBadge;
    u8 pad[0x110 - 0xC];
};
struct Entry1E5B0 {
    u8 id;
    u8 position;
    u8 mark;
};
struct F054Obj;
struct Panel1E5B0 {
    u8 pad0[0x2B44];
    void *scrollBar;
    u8 pad1[0x3100 - 0x2B48];
    Slot1E5B0 slots[9];
    u8 pad2[0x4800 - 0x3A90];
    u8 count;
    u8 ids[0x481C - 0x4801];
    List1E5B0 list;
    u8 pad3[0x48CC - 0x4820];
    Entry1E5B0 entries[9];
};
struct V1AC60 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); };
struct V143C8 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); };
struct V1A3AC {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54(); virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74(); virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84();
    virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94(); virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4();
    virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4(); virtual void vfB8(); virtual void vfBC();
    virtual void vfC0(s32 id, s32 flag);
};
#pragma cplusplus reset
void Layout_LoadPoint(void *, s32, s32);
extern f32 Node_GetAlpha(void *);
void *TeamWordmark_CreateIn(void *, s32, s32);
void Pane_SetRoot(void *, s32);
void TeamWordmark_RefreshArrangeTeam(void *, void *);
extern s32 TeamWordmark_GetFile(s32);
void Scene_SetFiles(void *, void *, s32);
extern s32 lbl_1_rodata_3B8[];
typedef struct { s32 v[9]; } Tbl161D8;
typedef struct { s32 a; f32 b; } Pair14E3C;
void *TeamCell_CreateForMatch(void *, s32, s32, s32, f32, f32);
typedef struct B25 { u8 a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24; } B25;
s32 PictureList_CountLinks(void *);
void RoleMenu_DrawCursor(void *);
s32 CursorList_CountLinks(void *);
void BattingOrderMenu_CopyOrder(void *);
void MenuScreen_Refresh(void *);
void *LineupMenu_GetCard(void *, s32);
void PlayerCard_SetPlayer(void *, void *);
void PlayerCard_SetInjury(void *, s32);
extern void *fn_1_E4E08(void *);
extern void PlayerSheet_ShowPlayer(void *, void *);
#pragma cplusplus on
class D7A2CObj {
public:
    virtual void m0(); virtual void m1(); virtual void *vf10(); virtual void *vf14();
};
class Obj15660 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(f32 value);
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual int vf28();
    s32 unk4;
    f32 target;
    f32 progress;
    f32 step;
    u8 clearAtEnd;
    u8 unk15;
    u8 running;
    u8 unk17;
    u8 pieces[0x1C];
    f32 startOpacity;
    f32 endOpacity;
    u8 notes[0x1C];
};
class Obj2 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32 a);
};
struct Item10D54 : Obj2 {
    u8 pad[0xFC];
};
/* A list of up to 40 rows; each row shows four marks taken from its flags. */
struct MarkFlags198B0 {
    u32 v[5];
};
struct MarkList198B0 {
    u8 pad0[0x2D60];
    Item10D54 emptyLabel;
    u8 pad2E60[0x31D0 - 0x2E60];
    s16 rowCount;
    u8 pad31D2[0x5C10 - 0x31D2];
    Item10D54 marks[40][4];
    MarkFlags198B0 flags[40];
    u8 unkFF30;
};
extern "C" u32 Traits_HasPinchHitterRole(u32 *);
extern "C" u32 Traits_HasDefensiveSubRole(u32 *);
extern "C" u32 Traits_HasPinchRunnerRole(u32 *);
extern "C" u32 Traits_HasDefensiveLiability(u32 *);
struct Menu10D54 {
    u8 pad0[0x293C];
    u8 player[0x2A20 - 0x293C];
    s32 choice;
    void *scrollBar;
    void *resources[74];
    void *numbers[10];
    u8 pad2B78[8];
    Item10D54 icons[10];
    Item10D54 items[11];
    Item10D54 options2[74];
    Item10D54 optionLabels[74];
    struct {
        s32 count;
        void **resource;
    } bindings[74];
    u8 lookPreview[0xDC70 - 0xD6D0];
    u8 batModel[0x14190 - 0xDC70];
    void *preview;
    u8 pad14194[0x142E0 - 0x14194];
    Item10D54 choices[2];
    Item10D54 entries[10];
    Item10D54 marker;
    Item10D54 unk14FE0;
    Item10D54 decorations[3];
    Item10D54 label;
    Item10D54 rows[10];
    Item10D54 slots[10];
    void *cursorFrame;
    Obj2 *cursor;
    s32 menuPanel;
    s32 previewPanel;
    s32 unk168F0;
    Obj2 *panels[5];
    s32 unk16908;
    s32 unk1690C;
    u8 timer[0x1C];
    s32 state;
    void *gridResources[10];
    struct {
        s32 count;
        void **resource;
    } gridBindings[10];
    s16 gridOrigin[2];
    s16 gridStep[2];
    s32 gridPage;
    s32 gridCount;
    s32 *table;
    s32 *gridTop;
    u8 gridDirty;
    u8 pad169C1[3];
    const s32 *options;
    s32 count;
    s32 row;
    s32 value;
    s32 limit;
    s32 prev;
    s32 index;
    s32 backValue;
    s32 page;
    s32 unk169E8;
    s32 backPage;
    s32 savedValue;
    s32 savedIndex;
    s32 id;
    u8 flag;
    u8 savedFlag;
    u8 pad169FE[2];
    s32 gridCursor;
    s32 gridRows;
};
#pragma cplusplus reset
s32 fn_1_1310C(void *);
s32 fn_1_1434C(void *);
void ScrollBar_SetPosition(s32, s32, s32);
s32 LooksEditor_DrawList(void *, s32);
s32 LooksEditor_MoveInGrid(void *, s32);
void LooksEditor_OpenGearList(void *, s32, s32, void *);
void SlideGroup_Update(void *);
void Picture_Load(void *, s32, s32);
s16 *Layout_GetPlace(s32, s32);
s32 Input_IsCancelPressed(s32);
s32 Input_IsDataPressed(s32);
s32 Match_IsSuccessMode(void);
s32 Match_IsLifeMode(void);
u8 Player_GetBatType(void *);
u8 Player_GetGloveColor(void *);
u8 Player_GetMainPosition(void *);
u8 Player_GetAccessory1(void *);
u8 Player_GetAccessory2(void *);
void BatModel_SetType(void *, s32);
void Model_SetGloveColor(void *, s32);
void Model_SetAccessory1(void *, s32);
void Model_SetAccessory2(void *, s32);
void Player_SetBatType(void *, s32);
void Player_SetGloveColor(void *, s32);
void Player_SetAccessory1(void *, s32);
void Player_SetAccessory2(void *, s32);
void Model_SetSkinColor(void *, s32);
void Model_SetHairColor(void *, s32);
void Model_SetBeardColor(void *, s32);
void Model_SetGlassesColor(void *, s32);
void Model_SetEarringColor(void *, s32);
void Player_SetSkinColor(void *, u32);
void Player_SetHairColor(void *, u32);
void Player_SetBeardColor(void *, u32);
void Player_SetGlassesColor(void *, u32);
void Player_SetEarringColor(void *, u32);
void Player_SetHairStyle(void *, u32);
void Player_SetBeard(void *, u32);
void Player_SetGlasses(void *, u32);
void Player_SetEarringSide(void *, u32);
void Model_SetGlasses(void *, s32);
void LookPreview_SetFace(void *, s32);
void Model_SetHairStyle(void *, s32);
void Model_SetBeard(void *, s32);
void Model_SetEarringSide(void *, s32);
void Player_SetFace(void *, s32);
void Screen_Update(void);
void LookPreview_Update(void *);
s32 SlideGroup_IsOver(void *);
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);
f32 Pane_GetY(void *);
void Screen_SetState(void *, s32);
u8 Player_GetSkinColor(void *);
u32 Player_GetHairStyle(void *);
u32 Player_GetHairColor(void *);
u32 Player_GetBeard(void *);
u32 Player_GetBeardColor(void *);
u32 Player_GetGlasses(void *);
u32 Player_GetGlassesColor(void *);
u32 Player_GetEarringSide(void *);
u32 Player_GetEarringColor(void *);
void LooksEditor_SetColorList(u8 *, s32, s32);
extern const u8 menuHelpIds[];
struct MenuResources10D54 {
    s32 panels[74];
    s32 page0[7];
    s32 page1[7];
    s32 page2[7];
    s32 page3[11];
    s32 positions[32];
    s32 labels[12];
    s32 digits[22];
    s32 list0[208];
    s32 list1[22];
    s32 list2[30];
    s32 list4[14];
    s32 list5[4];
    s32 icons[5];
    s32 background;
    s32 choices[2];
    s32 decorations[3];
    s32 label;
};
extern u8 menuPanelResources[];
extern s32 lbl_1_data_1E60[10];

void LooksEditor_DrawSummary(void *);
void CursorFrame_SetStill(void *, s32);
void SlideGroup_StartAll(void *, s32, s32, s32, s32);
void ScrollBar_Show(void *, s32);
void CursorFrame_SetKind(void *, s32);
void CursorFrame_SetSize(void *, f32, f32);
void LooksEditor_DrawOptionNumbers(void *);
f32 Pane_GetX(void *);
void LookPreview_ShowPart(void *, s32);
void LooksEditor_OpenIconList(void *, s32, void *);
s32 Input_IsUpPressed(s32);
s32 Input_IsDownPressed(s32);
s32 Input_IsRightPressed(s32);
s32 Input_IsLeftPressed(s32);
s32 Input_IsAcceptPressed(s32);
#pragma cplusplus on
class Obj1 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual Obj2 *vf14(s32 a);
};
class VObj {
public:
    virtual ~VObj();
};
class Obj1CA08 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32, f32, f32); virtual void vf14();
    virtual void vf18(void *); virtual s32 vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C();
};
struct Unk1CA08 {
    u8 pad0[0x2EF0];
    s32 state;
    u8 pad2EF4[0x4840 - 0x2EF4];
    Obj1CA08 benchSlide;
};
class Obj18C80 {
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
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(s32 a, s32 b);
    virtual void vfC4(); virtual void vfC8(); virtual void vfCC(); virtual void *vfD0();
};
class Obj1F318 {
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
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4();
    virtual void vfD8(); virtual void vfDC(); virtual void vfE0(); virtual void vfE4();
    virtual void vfE8(); virtual void vfEC(); virtual void vfF0(); virtual void vfF4();
    virtual void vfF8(); virtual void vfFC(); virtual void vf100(); virtual void vf104();
    virtual void vf108(); virtual void vf10C(); virtual void vf110(); virtual void vf114();
    virtual void vf118(); virtual s32 vf11C(); virtual s32 vf120();
};
#pragma cplusplus reset
void BattingOrderMenu_SetUsesDh(void *, s32);
void BattingOrderMenu_DrawAll(void *);
extern void *Memory_New(u32);
extern void Task_Start(void *, void *, s32);
void *FielderRoleMenu_Create(void *);
u8 KeptOrder_IsUsed(u8 *);
extern u8 gKeptBattingOrder[];
typedef struct ListNodeVtbl { void *unk0; void *unk4; void (*dtor)(void *, int); } ListNodeVtbl;
typedef struct ListNode { ListNodeVtbl *vtbl; struct ListNode *next; struct ListNode *prev; } ListNode;
extern unsigned char lbl_1_data_2020[];
void ScreenBase_UpdateDone(void *);
extern u8 lbl_1_data_2170[32];
extern u8 lbl_1_data_2190[16];
void *Picture_Create(void *);
extern int Traits_Destroy();
extern void Slide_Destroy(void *, s32);
extern void Picture_Destroy(void *, s32);
extern void *TeamListTab_Destroy(void *, s32);
void *NodeGroup_Destroy(void *, int);
extern u8 lbl_1_data_2088[];
void MenuScreen_Create(void *);
void ListCursor_Create(void *);
void *TeamListTab_Create(void *);
void __construct_array(void *, void *, void *, s32, s32);
s32 ListCursor_GetIndex(void *);
void Math_ClearVec4(void *);
void Math_CopyVec4_F118(void *, void *);
void Pane_SetPosXY(void *, f32, f32);
void RoleMenu_DrawHelp(void *, s32);
s32 Scene_GetCurrent(void *);
void Scene_SaveCursor(void *, s32, s32);
void *Scene_GetManager(void);
void *NodeGroup_Create(void *);
void *NodeList_Create(void *);
void *NodeList_InitEnd(void *);
extern u8 lbl_1_data_2478[292];
extern void *BattingOrderMenu_Create(void*);
void fn_1_E4D1C(void *);
void TeamListTab_Release(void *);
void MenuScreen_Build(void *);
void Screen_AddHelpButton(void *, s32, s32);
void RoleMenu_BuildParts(void *);
s32 Arrange_GetHelpText(s32);
void HelpBox_SetText(void *, s32);
void BattingOrderMenu_DrawOrder(void *);
void KeptOrder_Set(u8 *, u8 *, void *, u8);
void BenchList_Copy(u8 *, void *);
void *SecondOrderMenu_Create(void *);
typedef struct Rod4B4 { s32 v[3]; } Rod4B4;
extern u8 lbl_1_data_2078[16];
void *PlayerList_DestroyBase(void *, int);
extern u8 lbl_1_data_21D0[12];
void *PlayerList_CreateBase(void *);
void *PlayerList_CreateBlock(void *);
int PlayerList_FreeBlocks(void *);
void *PlayerList_DestroyBlock(void *, s32);
extern u8 lbl_1_data_21DC[12];
typedef struct Unk17BA8 { s32 v[5]; } Unk17BA8;
void *Player_Create(void *);
void *Player_Destroy(void *, int);
void fn_1_15E10(void *, void *);
void *NodeList_GetEntry(void *);
void NodeList_GoNext(void *, void *, int);
void fn_1_15E20(void *, void *);
int NodeList_HasMore(void *, void *);
int fn_1_17504();
void NodeList_Add(void *, void *);
void BattingOrderMenu_DrawCursors(void *);
s32 Screen_GetLayer(void *, s32);
u8 Arrange_CountPlayers(void);
u8 *Arrange_GetEditedSlot(void);
void *Arrange_GetEditedPlayer(int);
s32 Player_GetPower(void *);
s32 Team_GetMlbLeague(s32);
u8 fn_1_16EA4(void *);
int fn_1_16EAC();
void PlayerList_SortByOrder(void *, int);
s32 fn_1_17634(void *);
void Screen_AttachNode(void *, s32);
void LineupMenu_Build(void *);
void Screen_AddHelpItem(void *, s32);
void BattingOrderMenu_BuildParts(void *);
void *LineupMenu_AppendTeamLogoFile(void *, void *);
extern u8 screenArchives[40];
M2C_UNK BenchList_Clear();
extern void *memset(void *, int, u32);

extern float lbl_1_rodata_3A0;
extern unsigned int lbl_1_data_1FC8[6];
extern unsigned char lbl_1_data_2008[24];
extern unsigned int lbl_1_data_1FF8[4];
extern unsigned int lbl_1_data_1F90[11];
typedef struct UnkVObj {
    struct UnkVTable *vtable;
} UnkVObj;
typedef struct UnkVTable {
    void *slot[0x40];
} UnkVTable;
typedef struct UnkDelVTable {
    void *pad[2];
    void (*dtor)(void *, int);
} UnkDelVTable;
typedef struct UnkDelObj {
    UnkDelVTable *vtable;
} UnkDelObj;
void *FaderList_Create(void *);
void *FaderList_InitEnd(void *);
void *FaderNotes_Create(void *);
void *FaderNotes_InitEnd(void *);
void fn_1_147E4(void *);
void FaderNotes_Clear(void *);
void FaderNotes_RemoveLast(void *);
void fn_1_14944(s32 *, void *);
void fn_1_14954(s32 *, void *);
int FaderNotes_HasMore(s32 *, s32 *);
extern unsigned int lbl_1_data_1FBC[3];
void *FaderNotes_DestroyLink(void *, int);
void FaderNotes_InitLink();
void FaderNotes_ClearEntry(void *);

s32 fn_1_DA32C(void *);
void Scene_ShowBackground(void *);
void fn_1_E5030(void *, s32, s32);
void *FileData_LoadPalette(s32, s32);
void *CursorFrame_New(s32, s32);
s32 Screen_CreatePanel(s32, s32);
void LookPreview_Attach(void *, s32, void *, s32);
void LookPreview_SetClip(void *, s32, s32, s32, s32);
void LookPreview_SetCenter(void *, s32, s32);
void LookPreview_SetHeldBat(void *, s32);
void fn_1_10C98(void *, s32);
void *Player_GetFace(void *);
void *fn_1_10D1C(void *);
void Picture_SetPalettes(void *, void *);
void *NumberText_Create(s32, s32, s32);
void NumberText_SetAlign(void *, s32);
void NumberText_SetColor(void *, s32);
void NumberText_SetValue(void *, s32, s32, s32);
void Panel_SetPalette(void *, s32);
void SlideGroup_Add(void *, void *);
void *ScrollBar_Add(void *, void *, s32, s32, s32, s32, s32, s32, f32);
#pragma cplusplus on
struct PanelFCB4 : Obj2 {
    virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28();
    virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(f32, f32);
};
#pragma cplusplus reset

extern u8 lbl_1_data_1EB0[];
void *LookPreview_Create(void *);
void *SlideGroup_Create(void *);

extern void SlideGroup_Reset(void *);
extern void SlideGroup_Destroy(void *, s32);
extern void *LookPreview_Destroy(void *, s32);
#pragma cplusplus on
extern "C" void __destroy_arr(void *, void *, s32, s32);
extern "C" void MenuScreen_Destroy(void *, s32);
extern "C" int Memory_Delete(void *ptr);
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
struct Unk10CB8Cls {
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
    virtual void vf40(f32);
    virtual void vf44(f32);
};

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus off

#pragma dont_inline on

#pragma dont_inline reset

void ScrollBar_SetCount(void *, s32);
void ScrollBar_SetLength(void *, s32);
void ScrollBar_SetPos(void *, f32, f32);

#pragma cplusplus on

#pragma cplusplus on
#pragma dont_inline on

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

void LookPreview_Update(void *);
s32 fn_1_1430C(void *);
void Screen_UpdateEnter(void *);
void Screen_UpdateLeave(void *);

typedef struct Obj142BC { u8 pad[0xD6D0]; u8 lookPreview; } Obj142BC;

#pragma cplusplus on
extern "C" int Memory_Delete(void *);

#pragma cplusplus reset

void FaderList_InitLink(void *);

extern void *FaderList_DestroyLink(void *, int);
extern void fn_1_1453C(void *);

extern unsigned int lbl_1_data_1FF8[4];
void FaderList_Clear(void *);
#pragma dont_inline on

#pragma dont_inline reset
void FaderList_RemoveLast(void *);
void fn_1_146AC(void *, void *);
static inline void ListNode_Delete(ListNode *node) {
    if (node != 0) node->vtbl->dtor(node, 1);
}
void fn_1_1469C(void *, void *);

extern unsigned char lbl_1_data_2020[];
extern unsigned char lbl_1_data_1FE0[];
void ScreenBase_UpdateDone(void *);
#pragma cplusplus on

#pragma cplusplus reset
void fn_1_146A4(int *, int);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus reset

void fn_1_1494C(int *, int);
#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

extern unsigned int lbl_1_data_1F90[11];
extern float lbl_1_rodata_3A8;
extern float lbl_1_rodata_3A4;
extern float lbl_1_rodata_3A0;
void *FaderNotes_Destroy(void *, int);
void *FaderList_Destroy(void *, int);
int Memory_Delete(void *);
#pragma cplusplus on
class Cls14978 { public: virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); };

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

void FaderList_CopyPlace(s32 *arg0, s32 *arg1);
void Fader_NoteOpacities(void *arg0, void *arg1);
void Fader_ApplyOpacity(void *arg0, void *arg1, f32 value);
void *FaderList_GoNext(void **arg0);
#pragma cplusplus on
extern "C" void *FaderList_GetEntry(void *arg0);

#pragma cplusplus reset

void *FaderList_InitEnd(void *);
void *FaderList_Create(void *);
#pragma cplusplus on

#pragma cplusplus reset

unsigned int Node_IsVisible(void *);
typedef struct Pair14D58 { u32 unk0; u32 unk4; } Pair14D58;
void FaderNotes_Add(void *arg0, const Pair14D58 *arg1);
void *Node_GetChild(void *, int);
int Node_CountChildren(void *);

void *FaderNotes_CreateEntry(void *, const Pair14D58);
void FaderNotes_CopyEntry(void *, void *);
void FaderNotes_InitLink();
void FaderList_AddEntry(void *, const Pair14D58 *);

extern unsigned int lbl_1_data_1FC8[6];

void Node_SetAlphaTree(void *, float);
#pragma cplusplus on

#pragma cplusplus reset

void *FaderList_CreateEntry(void *arg0, const Pair14D58 arg1);

extern unsigned char lbl_1_data_2008[24];

int Fader_UpdateTo(void *arg0);
int Fader_UpdateBetween(void *arg0);

f32 Math_Mix(f32 *arg0, f32 *arg1, f32 *arg2);
float Math_Clamp(float a, float b, float c);
int fn_1_15218(void *arg0);
int FaderList_IsEmpty(void *p);
#pragma cplusplus on

#pragma cplusplus reset

float Math_GetSmaller(float, float);
float Math_GetLarger(float, float);

int fn_1_152A0(void *p);

#pragma cplusplus on

#pragma cplusplus reset

void FaderNotes_ClearPlace(s32 *);
void FaderNotes_CopyPlace(s32 *, s32 *);
void fn_1_14944(s32 *, void *);
void fn_1_14954(s32 *, void *);
int FaderNotes_HasMore(s32 *, s32 *);
void *FaderNotes_GetEntry(void *);
void FaderNotes_GoNext(s32 *, s32 *, int);
#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus reset

void FaderNotes_KeepPlace(s32 *arg0, s32 *arg1);
#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on
void Node_SetAlpha(void *, f32);
void *Node_GetChild(void *, int);
int Node_CountChildren(void *);

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma push
#pragma optimize_for_size on

#pragma pop

typedef struct Vec2 {
    f32 x;
    f32 y;
} Vec2;


extern void Pane_Create(void *);
extern u8 lbl_1_data_2038[];
int Memory_NewInHeap();
#pragma cplusplus on
struct V15834 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(void *a);
};

#pragma cplusplus reset

#pragma dont_inline off

#pragma dont_inline reset

extern u8 lbl_1_data_2088[];
void MenuScreen_Create(void *);
void ListCursor_Create(void *);
void *TeamListTab_Create(void *);
void __construct_array(void *, void *, void *, s32, s32);
void *NodeGroup_Destroy(void *, int);
void *NodeList_Destroy(void *, int);
void NodeList_Clear(void *);
void *NodeList_DestroyEnd(void *, int);
void Screen_Update(void);
s32 Input_IsPreviousTabPressed(s32);
s32 Input_IsNextTabPressed(s32);
s32 ListCursor_MoveLeft(void *);
s32 ListCursor_MoveRight(void *);
void TeamListsMenu_DrawTabs(void *);
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);
#pragma cplusplus on

#pragma cplusplus reset

extern void *NodeList_DestroyLink(void *, int);
extern void fn_1_15D28(void *);
#pragma scheduling 750

#pragma scheduling reset

void NodeList_RemoveLast(void *);
void fn_1_15E18(int *, int);

#pragma cplusplus on

#pragma cplusplus reset

#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline reset

void Screen_DetachNode(void *);
void NodeList_ClearPlace(s32 *);
void NodeList_CopyPlace(s32 *, s32 *);
#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus reset

void NodeList_KeepPlace(s32 *, s32 *);
#pragma cplusplus on
struct T15F34Obj { virtual void vf08(); virtual void vf0C(); virtual void *vf10(); };

#pragma cplusplus reset

#pragma dont_inline reset

extern void __destroy_arr(void *, void *, s32, s32);
extern void Picture_Destroy(void *, s32);
extern void *TeamListTab_Destroy(void *, s32);
extern void ListCursor_Destroy(void *, s32);
extern void Pane_Destroy(void *, s32);
extern void MenuScreen_Destroy(void *, s32);
int MenuScreen_Init(void *);
void fn_1_16070(void *, s32);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma function_align 4

#pragma function_align reset

#pragma cplusplus reset
#pragma cplusplus on
extern "C" void ListCursor_SetIndex(void *, s32);
extern "C" void ListCursor_InitLine(void *cursor, s32 rows, s32 cols, s32 wrap);
extern "C" void TeamListsMenu_BuildLists(u8 *self);
extern "C" s32 Screen_CreateButtonIcon(...);
extern "C" s32 Input_GetButtonPicture(...);
extern "C" s32 Input_IsWiiRemote(...);
struct O162E8 { virtual void p08(); virtual void p0C(); virtual void p10(); virtual void p14(); virtual void p18(); virtual void p1C(); virtual void p20(); virtual void p24(); virtual void p28(); virtual void p2C(); virtual void p30(); virtual void p34(); virtual void p38(); virtual void m3C(f32, f32); };
struct S162E8 {
#define P(o) virtual void p##o();
    P(08)P(0C)P(10)P(14)P(18)P(1C)P(20)P(24)P(28)P(2C)P(30)P(34)P(38)P(3C)P(40)P(44)P(48)P(4C)P(50)P(54)P(58)P(5C)P(60)P(64)P(68)P(6C)P(70)P(74)P(78)P(7C)P(80)P(84)P(88)P(8C)P(90)P(94)P(98)P(9C)P(A0)P(A4)P(A8)P(AC)P(B0)P(B4)P(B8)P(BC)P(C0)P(C4)P(C8)P(CC)P(D0)P(D4)P(D8)P(DC)
    virtual void mE0();
#undef P
};
typedef struct { f32 x, y; } V162E8 __attribute__((aligned(16)));
#define F(o) (*(f32 *)(tbl + (o)))

#pragma cplusplus reset


#pragma cplusplus on

#pragma cplusplus reset

s32 fn_1_16FF0(void *);

#pragma cplusplus on
extern "C" void *PlayerList_Destroy(register void *arg0, register int arg1);
extern "C" int fn_1_16CE8(void *arg0, int arg1);
extern "C" void *PlayerPlate_New(void *, s32);
extern "C" int fn_1_16DF4(int *arg0);
extern "C" void *PlayerList_Create(void *arg0);
#pragma fp_contract off
#pragma opt_strength_reduction off
class C167E8 { public: virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19(); virtual void a20(); virtual void a21(); virtual void a22(); virtual void a23(); virtual void a24(); virtual void a25(); virtual void a26(); virtual void a27(); virtual void a28(); virtual void a29(); virtual void a30(); virtual void a31(); virtual void a32(); virtual void a33(); virtual void a34(); virtual void a35(); virtual void a36(); virtual void a37(); virtual void a38(); virtual void a39(); virtual void a40(); virtual void a41(); virtual void a42(); virtual void a43(); virtual void a44(); virtual void a45(); virtual void a46(); virtual void a47(); virtual void a48(); virtual void a49(); virtual void a50(); virtual void a51(); virtual void a52(); virtual void a53(); virtual void a54(); virtual void vE4(void *a, void *b); };
class O167E8 { public: virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4(); virtual void b5(); virtual void b6(); virtual void b7(); virtual void b8(); virtual void b9(); virtual void b10(); virtual void b11(); virtual void b12(); virtual void b13(); virtual void b14(); virtual void v44(s32); };
class P167E8 { public: virtual void v08(); virtual void v0C(); virtual void v10(void *); };
typedef struct { s32 v[2][4]; } T167E8;
typedef struct { f32 x, y; } __attribute__((aligned(16))) V167E8;
typedef struct { u8 b[0x3920]; } L167E8;
typedef struct { u8 a[0x100]; u8 b[0x100]; u8 c[0x100]; void *p0; void *p1; void *p2; u8 pad[0x24]; } E167E8;
typedef struct { u8 pad[0x2A90]; E167E8 e[2]; } W167E8;
extern "C" { void *SurfBuilder_Create(s32); void SurfBuilder_AddGroup(void *, s32, s32); void *SurfBuilder_Build(void *, s32); void Picture_SetData(void *, void *); }

#pragma cplusplus reset
#pragma opt_strength_reduction reset
#pragma fp_contract reset

extern u8 lbl_1_data_21A0[24];
void NodeList_InitLink(void *);
void *NodeList_CreateEntry(void *, void *);

int fn_1_17504(void *, int);

extern unsigned char lbl_1_data_21B8[];

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

void *NodeList_InitEnd(void *);

#pragma cplusplus on

#pragma cplusplus reset
#pragma cplusplus on
struct Sub171CC {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14();
    virtual void vf18(); virtual void vf1C(s32);
};
struct Obj171CC {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32);
    u8 pad04[0xFC];
    Sub171CC sub100;
    u8 pad104[0xFC];
    Sub171CC sub200;
    u8 pad204[0x108];
    Sub171CC sub30C;
};

#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

int PlayerList_FindEntry(void *, int);
int PlayerList_AddBlock(void *);
void *Player_Copy();

#pragma cplusplus on
struct VObj08_17510 {
    virtual void vf08(int);
};

#pragma cplusplus reset

typedef struct Unk1767C {
    u16 h00, h02, h04, h06, h08, h0A, h0C, h0E, h10, h12, h14, h16, h18, h1A, h1C, h1E;
    u16 h20, h22, h24, h26, h28, h2A, h2C, h2E, h30, h32, h34, h36, h38, h3A, h3C, h3E;
    u16 h40, h42, h44, h46, h48, h4A, h4C;
    u8 b4E, b4F, b50, b51;
    u16 h52;
    u8 b54, b55, b56, b57, b58, b59, b5A, b5B;
    u16 h5C, h5E;
    u8 b60, b61, b62, b63, b64, b65, b66, b67, b68, b69, b6A, b6B, b6C, b6D, b6E, b6F;
    u8 b70, b71, b72, b73, b74, b75, b76, b77, b78, b79, b7A;
    s32 sub7C[5];
    u8 b90, b91, b92, b93, b94, b95, b96, b97, b98, b99;
    u16 h9A, h9C, h9E, hA0;
    s32 wA4;
    u8 bA8, bA9, bAA, bAB, bAC, bAD, bAE, bAF, bB0, bB1, bB2, bB3, bB4, bB5, bB6, bB7;
    u8 bB8, bB9, bBA, bBB, bBC, bBD, bBE, bBF, bC0, bC1, bC2, bC3, bC4, bC5, bC6, bC7;
    u8 bC8, bC9, bCA, bCB, bCC, bCD, bCE, bCF, bD0, bD1, bD2, bD3, bD4, bD5, bD6, bD7;
    u8 bD8, bD9, bDA, bDB, bDC, bDD;
    s32 wE0;
} Unk1767C;

#pragma cplusplus on
struct Pair16 {
    u16 a, b;
    Pair16 &operator=(const Pair16 &o) { a = o.a; b = o.b; return *this; }
};
struct Pair8 {
    u8 a, b;
    Pair8 &operator=(const Pair8 &o) { a = o.a; b = o.b; return *this; }
};
#pragma cplusplus reset
typedef struct Pair16 Pair16;
typedef struct Pair8 Pair8;
typedef struct Unk1767CP {
    Pair16 p00, p04, p08, p0C;
    u16 h10, h12;
    Pair16 p14, p18, p1C, p20, p24, p28;
    u16 h2C, h2E;
    Pair16 p30, p34, p38, p3C, p40, p44;
    u16 h48, h4A, h4C;
    u8 b4E, b4F, b50, b51;
    u16 h52;
    u8 b54, b55, b56, b57, b58, b59, b5A, b5B;
    u16 h5C, h5E;
    u8 b60, b61, b62;
    Pair8 p63, p65, p67, p69;
    u8 b6B, b6C, b6D, b6E, b6F;
    u8 b70, b71, b72, b73, b74, b75, b76, b77, b78, b79, b7A;
    u8 sub7C[0x14];
    u8 b90, b91, b92, b93, b94, b95, b96, b97, b98, b99;
    u16 h9A, h9C, h9E, hA0;
    s32 wA4;
    u8 bA8;
    Pair8 pA9, pAB, pAD, pAF;
    u8 bB1, bB2, bB3, bB4;
    Pair8 pB5, pB7, pB9, pBB;
    u8 bBD, bBE, bBF, bC0, bC1, bC2, bC3;
    Pair8 pC4, pC6, pC8, pCA;
    u8 bCC;
    Pair8 pCD, pCF, pD1, pD3;
    u8 bD5, bD6, bD7, bD8, bD9, bDA, bDB, bDC, bDD;
    s32 wE0;
} Unk1767CP;

s32 Traits_Assign(s32 arg0, void *arg1);
#pragma push
#pragma legacy_struct_alignment on
typedef struct Rec_1767C {
    struct { u16 v[9]; } m0;
    u16 m12;
    struct { u16 v[13]; } m14;
    u16 m2E;
    struct { u16 v[13]; } m30;
    u16 m4A;
    u16 m4C;
    u8 m4E;
    u8 m4F;
    u8 m50;
    u8 m51;
    u16 m52;
    u8 m54;
    u8 m55;
    u8 m56;
    u8 m57;
    u8 m58;
    u8 m59;
    u8 m5A;
    u8 m5B;
    u16 m5C;
    u16 m5E;
    u8 m60;
    u8 m61;
    u8 m62;
    struct { u8 v[9]; } m63;
    u8 m6C;
    u8 m6D;
    u8 m6E;
    u8 m6F;
    u8 m70;
    u8 m71;
    u8 m72;
    u8 m73;
    u8 m74;
    u8 m75;
    u8 m76;
    u8 m77;
    u8 m78;
    u8 m79;
    u8 m7A;
    u32 m7C[5];
    u8 m90;
    u8 m91;
    u8 m92;
    u8 m93;
    u8 m94;
    u8 m95;
    u8 m96;
    u8 m97;
    u8 m98;
    u8 m99;
    u16 m9A;
    u16 m9C;
    u16 m9E;
    u16 mA0;
    u32 mA4;
    u8 mA8;
    struct { u8 v[9]; } mA9;
    u8 mB2;
    u8 mB3;
    u8 mB4;
    struct { u8 v[9]; } mB5;
    u8 mBE;
    u8 mBF;
    u8 mC0;
    u8 mC1;
    u8 mC2;
    u8 mC3;
    struct { u8 v[9]; } mC4;
    struct { u8 v[9]; } mCD;
    u8 mD6;
    u8 mD7;
    u8 mD8;
    u8 mD9;
    u8 mDA;
    u8 mDB;
    u8 mDC;
    u8 mDD;
    u32 mE0;
} Rec_1767C;
s32 Traits_Assign(s32 arg0, void *arg1);

#pragma pop

#pragma cplusplus on
struct VObj08_17C34 {
    virtual void vf08(int);
};

#pragma cplusplus reset

/* Archives of the screen's pictures, loaded together (0 = end). */
const s32 searchArchives[9] = { 31, 0x687, 0xBDD, 0x9D4, 0x689, 0x134, 0x29F, 0x7BF, 0 };
/* Places and pictures of the archive 0x9D4. */
static s32 emblemPlace = 0x40000388;
static s32 titlePicture = 0x4006048C;
static s32 teamPicture = 0x400609EC;
static s32 sortPicture = 0x4005F90C;
static s32 headerPictures[4] = { 0x400607E4, 0x4006082C, 0x40060874, 0x400608BC };
static s32 markPictures[4] = { 0x4013D000, 0x4013D048, 0x4013D090, 0x4013D0D8 };
static s32 helpPictures[6] = { 0x400BA100, 0x400BA148, 0x400B9F98, 0x400B9FE0, 0x400BA028, 0x400BA070 };
/* Creates the Arrange screen where fielders get their roles. */
void *FielderRoleMenu_New(void *arg0) {
    void *p = Memory_New(0xFF40);
    if (p != 0) {
        p = FielderRoleMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}
#pragma cplusplus on
extern "C" void Slide_Create(void *);
extern "C" void Player_ClearAbilities(void *);
extern "C" void *lbl_1_data_2230[];
struct Item17DC0 { virtual ~Item17DC0(); };
struct Screen17DC0 {
    u8 pad0[0x293C];
    Item17DC0 *items[2];
    u8 pad2944[0xF8];
    s32 unk2A3C;
    u8 pad2A40[0x100];
    s32 unk2B40;
    u8 pad2B44[0x20C];
    s32 unk2D50, unk2D54;
    u8 pad2D58[0x108];
    s32 unk2E60;
    u8 pad2E64[0x264];
    s32 unk30C8;
    u8 pad30CC[0x108];
    s32 values[40];
    u8 pad3274[0xF0];
    s32 names[40];
    s32 unk3404;
    u8 pad3408[0xCB28];
    u8 unkFF30;
};
/* Prepares the fielder role screen: forty names with four marks each. */
extern "C" void *FielderRoleMenu_Create(void *arg0) {
    Screen17DC0 *screen = (Screen17DC0 *)arg0;
    u8 *self = (u8 *)arg0;
    s32 off;
    s32 i;
    MenuScreen_Create(self);
    *(void **)self = lbl_1_data_2230;
    __construct_array((self + 0x2944), (void *)ListCursor_Create, (void *)ListCursor_Destroy, 0x6C, 2);
    Picture_Create((self + 0x2A40));
    Picture_Create((self + 0x2B50));
    Picture_Create((self + 0x2C50));
    Picture_Create((self + 0x2D60));
    Pane_Create((self + 0x2E70));
    Pane_Create((self + 0x2F50));
    Slide_Create((self + 0x3040));
    Picture_Create((self + 0x30D0));
    __construct_array((self + 0x3410), (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 40);
    __construct_array((self + 0x5C10), (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 160);
    __construct_array((self + 0xFC10), (void *)Player_ClearAbilities, (void *)Traits_Destroy, 0x14, 40);
    screen->items[0] = 0;
    screen->items[1] = 0;
    for (i = 0, off = 0; i < 2; off += 4, i++) {
        Item17DC0 *item = *(Item17DC0 **)(self + off + 0x293C);
        if (item) {
            delete item;
            *(Item17DC0 **)(self + (u32)off + 0x293C) = 0;
        }
    }
    screen->unk2A3C = 0;
    screen->unk2B40 = 0;
    screen->unk2D50 = 0;
    screen->unk2D54 = 0;
    screen->unk2E60 = 0;
    screen->unk30C8 = 0;
    screen->unk3404 = 0;
    for (s32 i = 0; i < 40; i++) {
        screen->names[i] = 0;
        screen->values[i] = 0;
    }
    screen->unkFF30 = 0;
    return self;
}
#pragma cplusplus reset


/* Frees the fielder role screen. */
void *FielderRoleMenu_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        __destroy_arr((u8 *)arg0 + 0xFC10, Traits_Destroy, 0x14, 0x28);
        __destroy_arr((u8 *)arg0 + 0x5C10, Picture_Destroy, 0x100, 0xA0);
        __destroy_arr((u8 *)arg0 + 0x3410, Picture_Destroy, 0x100, 0x28);
        Picture_Destroy((u8 *)arg0 + 0x30D0, -1);
        Slide_Destroy((u8 *)arg0 + 0x3040, -1);
        Pane_Destroy((u8 *)arg0 + 0x2F50, -1);
        Pane_Destroy((u8 *)arg0 + 0x2E70, -1);
        Picture_Destroy((u8 *)arg0 + 0x2D60, -1);
        Picture_Destroy((u8 *)arg0 + 0x2C50, -1);
        Picture_Destroy((u8 *)arg0 + 0x2B50, -1);
        Picture_Destroy((u8 *)arg0 + 0x2A40, -1);
        __destroy_arr((u8 *)arg0 + 0x2944, ListCursor_Destroy, 0x6C, 2);
        MenuScreen_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern void *Memory_New(u32);
extern void Task_Start(void *, void *, s32);
void *FielderRoleMenu_Create(void *);
#pragma cplusplus on
/* Gets the fielder role screen ready before its files load. */
extern "C" void FielderRoleMenu_Init(Obj18C80 *arg0) {
    MenuScreen_Init(arg0);
    fn_1_16070(arg0->vfD0(), 0);
    fn_1_10C98(arg0->vfD0(), 1);
}
#pragma cplusplus reset
#pragma cplusplus on
struct S1812C {
    u8 pad0[0x293C];
    D6A40_Del *a[2];
    u8 pad1[0x2A3C - 0x2944];
    D6A40_Del *b;
    u8 pad2[0x2B40 - 0x2A40];
    D6A40_Del *c;
    u8 pad3[0x2D50 - 0x2B44];
    D6A40_Del *d;
    D6A40_Del *e;
    u8 pad4[0x2E60 - 0x2D58];
    D6A40_Del *f;
    u8 pad5[0x30C8 - 0x2E64];
    D6A40_Del *g;
    u8 pad6[0x3364 - 0x30CC];
    D6A40_Del *h[40];
    D6A40_Del *j;
};
/* Frees the parts of the fielder role screen when it closes. */
extern "C" void FielderRoleMenu_Release(S1812C *self) {
    s32 i;
    for (i = 0; i < 2; i++) {
        if (self->a[i] != 0) {
            delete self->a[i];
            self->a[i] = 0;
        }
    }
    if (self->b != 0) { delete self->b; self->b = 0; }
    if (self->c != 0) { delete self->c; self->c = 0; }
    if (self->d != 0) { delete self->d; self->d = 0; }
    if (self->e != 0) { delete self->e; self->e = 0; }
    if (self->f != 0) { delete self->f; self->f = 0; }
    if (self->g != 0) { delete self->g; self->g = 0; }
    if (self->j != 0) { delete self->j; self->j = 0; }
    for (i = 0; i < 40; i++) {
        if (self->h[i] != 0) {
            delete self->h[i];
            self->h[i] = 0;
        }
    }
    fn_1_E4D1C(self);
}
#pragma cplusplus reset

void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);
int MenuScreen_Init(void *);
void fn_1_16070(void *, s32);
void fn_1_10C98(void *, s32);
void MenuScreen_Refresh(void *);
void *Traits_Copy(void *, void *);
/* Asks for the files of the fielder role screen. */
void FielderRoleMenu_LoadFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), (void *)searchArchives, 1);
    Screen_SetState(arg0, 2);
}
#pragma cplusplus on
extern "C" void *Traits_CopyFromPlayer(void *arg0, void *arg1);
class V18378 { public:
    virtual int v08();
    virtual int v0C();
    virtual int v10();
    virtual int v14();
    virtual int v18();
    virtual int v1C();
    virtual int v20();
    virtual int v24();
    virtual int v28();
    virtual int v2C();
    virtual int v30();
    virtual int v34();
    virtual int v38();
    virtual int v3C();
    virtual int v40();
    virtual int v44();
    virtual int v48();
    virtual int v4C();
    virtual int v50();
    virtual int v54();
    virtual int v58();
    virtual int v5C();
    virtual int v60();
    virtual int v64();
    virtual int v68();
    virtual int v6C();
    virtual int v70();
    virtual int v74();
    virtual int v78();
    virtual int v7C();
    virtual int v80();
    virtual int v84();
    virtual int v88();
    virtual int v8C();
    virtual int v90();
    virtual int v94();
    virtual int v98();
    virtual int v9C();
    virtual int vA0();
    virtual int vA4();
    virtual int vA8();
    virtual int vAC();
    virtual int vB0();
    virtual int vB4();
    virtual int vB8();
    virtual int vBC();
    virtual int vC0();
    virtual int vC4();
    virtual int vC8();
    virtual int vCC();
    virtual int vD0();
    virtual int vD4();
    virtual int vD8();
    virtual int vDC();
    virtual int vE0();
    virtual int vE4();
    virtual int vE8();
    virtual int vEC();
    virtual int vF0();
    virtual int vF4(void *);
    virtual int vF8();
    virtual int vFC();
    virtual int v100();
    virtual int v104();
    u8 p0[0x31d0 - 4]; s16 num; u8 p1[2]; u8 *ent[40]; s32 idx[40]; u16 id[40];
};
typedef struct T18378 { u8 b[0x14]; } T18378;
extern "C" {
void MenuScreen_Build(void *); void Screen_AddHelpItem(void *, s32); void ListCursor_SetOrientation(void *, s32); void fn_1_8216C(void *, s32); void ListCursor_SetCount(void *, s32);
void ListCursor_SetColumns(void *, s32); void ListCursor_SetIndex(void *, s32); void ListCursor_SetVisibleColumns(void *, s32); void ListCursor_SetVisibleRows(void *, s32); s32 ListCursor_GetCount(void *);
void ListCursor_SetScrollByLine(void *, s32); void Screen_SetState(void *, s32);
}
#pragma use_lmw_stmw on
/* Builds the fielder role screen with the fielders of the major league squad. */
extern "C" void FielderRoleMenu_Build(u8 *self) {
    V18378 *v = (V18378 *)self;
    char buf[0x14];
    u8 *ent;
    u16 *ids;
    s32 n;
    s32 cnt;
    s32 i;
    MenuScreen_Build(self);
    Screen_AddHelpItem(self, 0);
    Screen_AddHelpItem(self, 1);
    Screen_AddHelpItem(self, 3);
    Screen_AddHelpItem(self, 4);
    ent = (u8 *)v->vEC();
    ids = (u16 *)v->vE8();
    n = v->vF0();
    cnt = 0;
    for (i = 0; i < n; i++) {
        u16 id = 0;
        if (ids) id = ids[i];
        if (v->vF4(ent)) {
            v->ent[cnt] = ent;
            v->idx[cnt] = i;
            v->id[cnt] = id;
            Traits_CopyFromPlayer(buf, v->ent[cnt]);
            Traits_Assign((s32)&((T18378 *)(self + 0xfc10))[cnt], buf);
            cnt++;
            ((void (*)(void *, s32))Traits_Destroy)(buf, -1);
        }
        ent += 0xe4;
    }
    *(s16 *)(self + 0x31d0) = cnt;
    ListCursor_SetOrientation(self + 0x2944, 1);
    fn_1_8216C(self + 0x2944, 0);
    ListCursor_SetCount(self + 0x2944, 2);
    ListCursor_SetColumns(self + 0x2944, 2);
    ListCursor_SetVisibleColumns(self + 0x2944, 2);
    ListCursor_SetVisibleRows(self + 0x2944, 1);
    ListCursor_SetIndex(self + 0x2944, 0);
    ListCursor_SetOrientation(self + 0x29b0, 1);
    fn_1_8216C(self + 0x29b0, 0);
    ListCursor_SetCount(self + 0x29b0, *(s16 *)(self + 0x31d0) * 4);
    ListCursor_SetColumns(self + 0x29b0, 4);
    ListCursor_SetVisibleColumns(self + 0x29b0, 4);
    ListCursor_SetVisibleRows(self + 0x29b0, 0xc);
    if (ListCursor_GetCount(self + 0x29b0) > 0x30) {
        ListCursor_SetScrollByLine(self + 0x29b0, 1);
    }
    ListCursor_SetIndex(self + 0x29b0, 0);
    *(s32 *)(self + 0x2938) = 0;
    v->vDC();
    Screen_SetState(self, 5);
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset


s32 fn_1_185B4(void) { return 0; }

/* Copies the traits of a player to a loose block. */
void *Traits_CopyFromPlayer(void *arg0, void *arg1) {
    return Traits_Copy(arg0, (char *)arg1 + 0x7C);
}

/* Copies a block of traits. */
void *Traits_Copy(void *__restrict arg0, void *__restrict arg1) {
    ((s32 *)arg0)[0] = ((s32 *)arg1)[0];
    ((s32 *)arg0)[1] = ((s32 *)arg1)[1];
    ((s32 *)arg0)[2] = ((s32 *)arg1)[2];
    ((s32 *)arg0)[3] = ((s32 *)arg1)[3];
    ((s32 *)arg0)[4] = ((s32 *)arg1)[4];
    return arg0;
}

/* Chooses the way a list scrolls when the cursor leaves the part that is seen. */
void ListCursor_SetScrollByLine(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x38) = arg1;
}

#pragma cplusplus on
/* Draws the cursor and the player of the fielder role screen again. */
extern "C" void FielderRoleMenu_Refresh(Obj1F318 *arg0) {
    MenuScreen_Refresh(arg0);
    arg0->vfE0();
}
#pragma cplusplus reset
#pragma opt_common_subs off
#pragma cplusplus on
#pragma dont_inline on
class C18638 {
public:
    virtual void f8();
    virtual void fC();
    virtual void f10();
    virtual void f14();
    virtual void f18();
    virtual void f1C();
    virtual void f20();
    virtual void f24();
    virtual void f28();
    virtual void f2C();
    virtual void f30();
    virtual void f34();
    virtual void f38();
    virtual void f3C();
    virtual void f40();
    virtual void f44();
    virtual void f48();
    virtual void f4C();
    virtual void f50();
    virtual void f54();
    virtual void f58();
    virtual void f5C();
    virtual void f60();
    virtual void f64();
    virtual void f68();
    virtual void f6C();
    virtual void f70();
    virtual void f74();
    virtual void f78();
    virtual void f7C();
    virtual void f80();
    virtual void f84();
    virtual void f88();
    virtual void f8C();
    virtual void f90();
    virtual void f94();
    virtual void f98();
    virtual void f9C();
    virtual void fA0();
    virtual void fA4();
    virtual void fA8();
    virtual void fAC();
    virtual void fB0();
    virtual void fB4();
    virtual s32 fB8(s32);
    virtual s32 fBC();
    virtual void fC0();
    virtual void fC4();
    virtual void fC8();
    virtual void fCC();
    virtual void fD0();
    virtual void fD4();
    virtual void fD8();
    virtual void fDC();
    virtual void fE0();
    virtual void fE4();
    virtual void fE8();
    virtual void fEC();
    virtual void fF0();
    virtual void fF4();
    virtual void fF8();
    virtual void fFC();
    virtual void f100();
    virtual void f104();
};
class O18638 { public: virtual void f8(); virtual void fC(); virtual void f10(); virtual void f14(); virtual void f18(); virtual s32 f1C(); };
extern "C" {
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);
int ListCursor_GetRow(void *);
u32 Traits_HasDefensiveLiability(u32 *);
u32 Traits_HasPinchRunnerRole(u32 *);
u32 Traits_HasDefensiveSubRole(u32 *);
u32 Traits_HasPinchHitterRole(u32 *);
int Player_IsUsed(void *);
s32 ListCursor_MoveRight(void *);
s32 ListCursor_MoveLeft(void *);
void ListCursor_SetIndex(void *, s32);
s32 Input_IsDataPressed(s32);
s32 Input_IsDownPressed(s32);
s32 Input_IsUpPressed(s32);
s32 Input_IsRightPressed(s32);
s32 Input_IsLeftPressed(s32);
s32 Input_IsCancelPressed(s32);
s32 Input_IsAcceptPressed(s32);
void Screen_SetState(void *arg0, s32 arg1);
void Screen_Update(void);
u8 ListCursor_DidMove(u8 *arg0);
s32 ListCursor_GetColumn(void *);
s32 ListCursor_GetIndex(void *);
int ListCursor_GetCurrentRowStart(void *);
int ListCursor_GetCurrentRowEnd(void *);
void ListCursor_MoveUp(void *);
void ListCursor_MoveDown(void *);
void Traits_SetPinchHitterRole(void *, s32);
void Traits_SetDefensiveSubRole(void *, s32);
void Traits_SetPinchRunnerRole(void *, s32);
void Traits_SetDefensiveLiability(void *, s32);
}
#define B(o) (*(u8 *)((u8 *)self + (o)))
#define S (*(s32 *)((u8 *)self + 0x2938))
#define A(i) ((u8 *)self + (i) * 0x6c + 0x2944)
#define A0 ((u8 *)self + 0x2944)
#define SND(n) Sound_PlayEffect(Engine_GetSound(), n)
/* One frame of the fielder role screen: moves, marks roles, accepts, undoes or opens the player sheet. */
extern "C" void FielderRoleMenu_Update(C18638 *self) {
    s32 changed;
    Screen_Update();
    changed = 0;
    if (B(0x30c0)) {
        if (((O18638 *)((u8 *)self + 0x3040))->f1C()) {
            B(0x30c0) = 0;
        } else {
            return;
        }
    }
    if (Input_IsAcceptPressed(0)) {
        if (S == 0) {
            if (ListCursor_GetIndex(A0) == 0) {
                if (self->fB8(ListCursor_GetIndex(A0))) {
                    self->f100();
                    Screen_SetState(self, 7);
                    SND(0x1001);
                }
            } else if (ListCursor_GetIndex(A0) == 1) {
                if (B(0xff30)) {
                    B(0xff30) = 0;
                    self->fFC();
                    self->fF8();
                    SND(0x1002);
                } else {
                    SND(0x1003);
                }
            }
        } else if (S == 1) {
            u8 *p;
            s32 t;
            B(0xff30) = 1;
            p = (u8 *)self + 0x10000 + ListCursor_GetRow((u8 *)self + 0x29b0) * 0x14 - 0x3f0;
            t = ListCursor_GetColumn((u8 *)self + 0x29b0);
            if (t == 0) Traits_SetPinchHitterRole(p, !Traits_HasPinchHitterRole((u32 *)p));
            else if (t == 1) Traits_SetPinchRunnerRole(p, !Traits_HasPinchRunnerRole((u32 *)p));
            else if (t == 2) Traits_SetDefensiveSubRole(p, !Traits_HasDefensiveSubRole((u32 *)p));
            else if (t == 3) Traits_SetDefensiveLiability(p, !Traits_HasDefensiveLiability((u32 *)p));
            SND(0x1001);
            self->fF8();
        }
    } else if (Input_IsCancelPressed(0)) {
        SND(0x1002);
        if (S == 0) {
            if (ListCursor_GetIndex(A0) == 0) {
                if (B(0xff30)) ListCursor_SetIndex(A0, 1);
                else if (self->fBC()) Screen_SetState(self, 7);
            } else if (ListCursor_GetIndex(A0) == 1) {
                if (B(0xff30)) {
                    B(0xff30) = 0;
                    self->fFC();
                    self->fF8();
                } else {
                    ListCursor_SetIndex(A0, 0);
                }
            }
        } else if (S == 1) {
            S = 0;
            ListCursor_SetIndex(A(S), 0);
        }
        changed = 1;
    } else if (Input_IsLeftPressed(0)) {
        ListCursor_MoveLeft(A(S));
        if (S == 0) {
            if (((s32 (*)(u8 *))ListCursor_DidMove)(A(S))) {
                S = 1;
                ListCursor_SetIndex(A(S), ListCursor_GetCurrentRowEnd(A(S)));
            }
        } else if (S == 1) {
            if (((s32 (*)(u8 *))ListCursor_DidMove)(A(S))) {
                S = 0;
                ListCursor_SetIndex(A(S), 1);
            }
        }
        SND(0x1000);
        changed = 1;
    } else if (Input_IsRightPressed(0)) {
        ListCursor_MoveRight(A(S));
        if (S == 0) {
            if (((s32 (*)(u8 *))ListCursor_DidMove)(A(S))) {
                S = 1;
                ListCursor_SetIndex(A(S), ListCursor_GetCurrentRowStart(A(S)));
            }
        } else if (S == 1) {
            if (((s32 (*)(u8 *))ListCursor_DidMove)(A(S))) {
                S = 0;
                ListCursor_SetIndex(A(S), 0);
            }
        }
        SND(0x1000);
        changed = 1;
    } else if (Input_IsUpPressed(0)) {
        ListCursor_MoveUp(A(S));
        if (S == 1) {
            self->fE4();
            SND(0x1000);
        }
        changed = 1;
    } else if (Input_IsDownPressed(0)) {
        ListCursor_MoveDown(A(S));
        if (S == 1) {
            self->fE4();
            SND(0x1000);
        }
        changed = 1;
    } else if (Input_IsDataPressed(0)) {
        if (S != 0) {
            void *q = *(void **)((u8 *)self + ListCursor_GetRow((u8 *)self + 0x29b0) * 4 + 0x31d4);
            if (q && Player_IsUsed(q)) {
                self->f64();
                SND(0x1001);
            }
        }
    }
    if (changed) {
        self->fE0();
        self->f104();
    }
}
#pragma dont_inline reset
#pragma cplusplus reset
#pragma opt_common_subs reset

/* Tells whether the last button really changed the entry of a list. */
u8 ListCursor_DidMove(u8 *arg0) { return arg0[0x31]; }

#pragma cplusplus on
/* Goes back to the role menu with the changes kept. */
extern "C" s32 FielderRoleMenu_SelectOption(Obj18C80 *arg0) {
    arg0->vfC0(0x62, 0);
    return 1;
}
#pragma cplusplus reset
#pragma cplusplus on
#pragma fp_contract off
extern "C" void Picture_SetAutoPos(void *, s32);
extern "C" void Pane_SetClipping(void *, s32);
extern "C" void Pane_SetRectTransformed(void *, s32);
extern "C" void Math_SetRect(void *arg0, f32 farg0, f32 farg1, f32 farg2, f32 farg3);
extern "C" s32 ListCursor_GetVisibleRows(void *arg0);
extern "C" s32 ListCursor_GetFirstRow(void *arg0);
extern "C" int Match_IsSeasonMode(void);
extern "C" s32 PlayerCard_GetNode(void *arg0);
extern "C" void PlayerCard_SetInputLocked(void *arg0, bool arg1);
extern "C" void ScrollBar_SetPosX(void *, f32);
extern "C" void ScrollBar_SetPosY(void *, f32);
extern "C" void PlayerCard_SetSide(void *, s32);
extern "C" void PlayerCard_SetVisible(void *, int);
extern "C" void PlayerCard_SetPos(void *, f32, f32);
extern "C" void *SeasonPlayerCard_New(void *, void *, s32, s32, s32);
extern "C" void *PlayerCard_CreateIn(void *, void *, s32, s32, s32);
extern "C" s32 ListCursor_CountRows(void *, s32);
extern "C" void Button_SetPicture(void *, s32, s32);
extern "C" void *Button_Create(void *, void *);
extern "C" void SurfBuilder_AddFromFile(void *, s32, s32);
extern "C" void SurfBuilder_AddGroupAt(void *, s32, s32, s16, s16);
extern "C" void *SurfBuilder_Build(void *, s32);
extern "C" void Pane_SetTreeRect(void *, void *);
extern "C" void Picture_SetData(void *, void *);

struct Sprite18CB8 {
    virtual void vf08(); virtual void vf0C(); virtual void setVisible(s32);
    virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38();
    virtual void setSize(f32, f32); virtual void vf40(); virtual void setPlayer(s32);
};
struct Picture18CB8 {
    u8 data[0x100];
};
struct PictureRow18CB8 {
    Picture18CB8 cells[4];
};
/* The list of players that were found, with four marks for each one (archive 0x9D4). */
struct SearchScreen18CB8 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54(); virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64(); virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74(); virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84(); virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94(); virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4(); virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4(); virtual void vfB8(); virtual void vfBC(); virtual void vfC0(); virtual void vfC4(); virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4(); virtual void vfD8(); virtual void vfDC(); virtual void vfE0(); virtual void vfE4(); virtual void vfE8(); virtual void vfEC(); virtual void vfF0(); virtual void vfF4();
    virtual void refresh();
    u8 pad4[0x2938];
    Sprite18CB8 *cursors[2];
    u8 menu[0x6C];
    u8 list[0x6C];
    f32 cursorX[2], cursorY[2], cursorStepX[2], cursorStepY[2];
    Sprite18CB8 *emblem;
    Picture18CB8 title;
    void *team;
    u8 pad2B44[0xC];
    Picture18CB8 teamText;
    Picture18CB8 help;
    Sprite18CB8 *sortPanel;
    void *sort;
    u8 pad2D58[8];
    Picture18CB8 sortText;
    Sprite18CB8 *panel;
    u8 pad2E64[0xC];
    u8 window[0xE0];
    u8 rows[0xE0];
    void *scrollBar;
    u8 pad3034[0x90];
    void *playerCard;
    void *headerCanvas;
    u8 pad30CC[4];
    Picture18CB8 header;
    s16 count;
    u8 pad31D2[2];
    s32 players[100];
    Sprite18CB8 *names[40];
    void *rowCanvas;
    u8 pad3408[8];
    Picture18CB8 lines[40];
    PictureRow18CB8 marks[40];
};

/* Builds the parts of the fielder role screen: names, marks, scroll bar and player card. */
extern "C" void FielderRoleMenu_BuildParts(SearchScreen18CB8 *self) {
    s16 *pos;
    void *line;
    s32 i, j;
    f32 left, top, stepX, stepY, nameLeft, nameTop, nameStep;

    Pane_SetRoot(self->emblem = (Sprite18CB8 *)Screen_CreatePanel(Screen_GetLayer(self, 3), 0), 0);
    self->emblem->setSize(144.0f, 144.0f);
    pos = Layout_GetPlace(0x9D4, emblemPlace);
    Pane_SetPosXY(self->emblem, pos[0], pos[1]);
    Screen_AttachNode(&self->title, Screen_GetLayer(self, 3));
    Pane_SetRoot(&self->title, 0);
    Picture_Load(&self->title, 0x9D4, titlePicture);

    Pane_SetRoot(self->sortPanel = (Sprite18CB8 *)Screen_CreatePanel(Screen_GetLayer(self, 5), 0), 0);
    self->sortPanel->setSize(161.0f, 64.0f);
    pos = Layout_GetPlace(0x9D4, 0x40000384);
    Pane_SetPosXY(self->sortPanel, pos[0], pos[1]);
    Pane_SetRoot(self->sort = Button_Create(self, (void *)Screen_GetLayer(self, 5)), 0);
    Button_SetPicture(self->sort, 0x9D4, sortPicture);
    CursorFrame_SetSize(self->cursors[0] = (Sprite18CB8 *)CursorFrame_New(Screen_GetLayer(self, 5), 0), 65.0f, 45.0f);
    Pane_SetRoot(self->cursors[0], 0);
    self->cursors[0]->setVisible(0);
    self->cursorX[0] = 29.0f;
    self->cursorY[0] = 15.0f;
    self->cursorStepX[0] = 70.0f;
    self->cursorStepY[0] = 0.0f;
    Screen_AttachNode(&self->sortText, Screen_GetLayer(self, 5));
    Pane_SetRoot(&self->sortText, 0);
    Picture_Load(&self->sortText, 0x9D4, 0x40005510);
    ((Sprite18CB8 *)&self->sortText)->setVisible(0);

    pos = Layout_GetPlace(0x9D4, 0x4005E520);
    Pane_SetRoot(self->team = Button_Create(self, (void *)Screen_GetLayer(self, 8)), 0);
    Button_SetPicture(self->team, 0x9D4, 0x40004454);
    Screen_AttachNode(&self->teamText, Screen_GetLayer(self, 8));
    Pane_SetRoot(&self->teamText, 0);
    Picture_Load(&self->teamText, 0x9D4, teamPicture);
    Screen_AttachNode(&self->help, Screen_GetLayer(self, 8));
    Pane_SetRoot(&self->help, 0);
    Picture_Load(&self->help, 0x9D4, helpPictures[0]);
    Pane_SetPosXY(&self->help, pos[0], pos[1]);
    Picture_SetAutoPos(&self->help, 0);

    Pane_SetRoot(self->panel = (Sprite18CB8 *)Screen_CreatePanel(Screen_GetLayer(self, 2), 0), 0);
    self->panel->setSize(320.0f, 410.0f);
    pos = Layout_GetPlace(0x9D4, 0x4000038C);
    Pane_SetPosXY(self->panel, pos[0], pos[1]);
    pos = Layout_GetPlace(0x9D4, 0x400003D0);
    left = pos[0];
    top = pos[1];
    pos = Layout_GetPlace(0x9D4, 0x400003D4);
    stepX = pos[0] - left;
    pos = Layout_GetPlace(0x9D4, 0x400003D8);
    stepY = pos[1] - top;
    pos = Layout_GetPlace(0x9D4, 0x400003C8);
    nameLeft = pos[0];
    nameTop = pos[1];
    pos = Layout_GetPlace(0x9D4, 0x400003CC);
    nameStep = pos[1] - nameTop;
    Screen_AttachNode(self->window, Screen_GetLayer(self, 2));
    Pane_SetRoot(self->window, 0);
    Pane_SetClipping(self->window, 1);
    Pane_SetRectTransformed(self->window, 1);
    {
        f32 clip[4];
        Pane_SetTreeRect(self->window, ((void *(*)(void *, f32, f32, f32, f32))Math_SetRect)(clip, nameLeft, nameTop, left + 4.0f * stepX, top + 12.0f * stepY));
    }
    Screen_AttachNode(self->rows, (s32)self->window);
    Pane_SetRoot(self->rows, 0);

    self->headerCanvas = SurfBuilder_Create(0x40);
    for (i = 0; i < 4; i++) {
        SurfBuilder_AddFromFile(self->headerCanvas, 0x9D4, headerPictures[i]);
    }
    Screen_AttachNode(&self->header, Screen_GetLayer(self, 2));
    Pane_SetRoot(&self->header, 0);
    Picture_SetData(&self->header, SurfBuilder_Build(self->headerCanvas, 1));
    self->rowCanvas = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroupAt(self->rowCanvas, 0x9D4, 0x4013AB90, 0, 0);
    SurfBuilder_AddGroupAt(self->rowCanvas, 0x9D4, 0x4013AB90, stepX, 0);
    SurfBuilder_AddGroupAt(self->rowCanvas, 0x9D4, 0x4013AB90, 2.0f * stepX, 0);
    SurfBuilder_AddGroupAt(self->rowCanvas, 0x9D4, 0x4013AB90, 3.0f * stepX, 0);
    line = SurfBuilder_Build(self->rowCanvas, 1);

    for (i = 0; i < self->count; i++) {
        Pane_SetRoot(self->names[i] = (Sprite18CB8 *)PlayerPlate_New(self->rows, 1), 0);
        self->names[i]->setPlayer(self->players[i]);
        Pane_SetPosXY(self->names[i], nameLeft, nameTop + nameStep * (f32)i);
        Screen_AttachNode(&self->lines[i], (s32)self->rows);
        Pane_SetRoot(&self->lines[i], 0);
        Picture_SetData(&self->lines[i], line);
        Pane_SetPosXY(&self->lines[i], left, top + stepY * (f32)i);
    }
    for (i = 0; i < self->count; i++) {
        for (j = 0; j < 4; j++) {
            Screen_AttachNode(&self->marks[i].cells[j], (s32)self->rows);
            Pane_SetRoot(&self->marks[i].cells[j], 0);
            Picture_Load(&self->marks[i].cells[j], 0x9D4, markPictures[j]);
            Pane_SetPosXY(&self->marks[i].cells[j], left + stepX * (f32)j, top + stepY * (f32)i);
        }
    }
    self->refresh();

    CursorFrame_SetSize(self->cursors[1] = (Sprite18CB8 *)CursorFrame_New(Screen_GetLayer(self, 3), 0), 48.0f, 28.0f);
    Pane_SetRoot(self->cursors[1], 0);
    self->cursors[1]->setVisible(0);
    self->cursorX[1] = left;
    self->cursorY[1] = top;
    self->cursorStepX[1] = stepX;
    self->cursorStepY[1] = stepY;
    Pane_SetRoot(fn_1_10D1C(self->scrollBar = ScrollBar_Add(self, (void *)Screen_GetLayer(self, 2), ListCursor_CountRows(self->list, 0), 12, 0, 12.0f * self->cursorStepY[1], 0, 0, 0.125f)), 0);
    pos = Layout_GetPlace(0x9D4, 0x400003DC);
    ScrollBar_SetPosX(self->scrollBar, pos[0]);
    ScrollBar_SetPosY(self->scrollBar, pos[1]);
    if (ListCursor_GetCount(self->list) > 0x30) {
        ((void (*)(void *, s32, s32))ScrollBar_SetPosition)(self->scrollBar, ListCursor_GetFirstRow(self->list) + ListCursor_GetVisibleRows(self->list) - 1, 0);
    }

    if (Match_IsSeasonMode()) {
        self->playerCard = SeasonPlayerCard_New(self, (void *)Screen_GetLayer(self, 3), 1, 0, 0);
    } else {
        self->playerCard = PlayerCard_CreateIn(self, (void *)Screen_GetLayer(self, 3), 0, 0, 0);
    }
    Pane_SetRoot((void *)PlayerCard_GetNode(self->playerCard), 0);
    pos = Layout_GetPlace(0x9D4, 0x40000380);
    PlayerCard_SetPos(self->playerCard, pos[0], pos[1]);
    PlayerCard_SetPlayer(self->playerCard, (void *)self->players[ListCursor_GetRow(self->list)]);
    PlayerCard_SetSide(self->playerCard, 1);
    PlayerCard_SetVisible(self->playerCard, 0);
    PlayerCard_SetInputLocked(self->playerCard, 1);
}
#pragma fp_contract reset
#pragma cplusplus reset


/* Fills a rectangle or a colour with four numbers. */
void Math_SetRect(void *arg0, f32 farg0, f32 farg1, f32 farg2, f32 farg3) {
    M2C_FIELD(arg0, f32 *, 0) = farg0;
    M2C_FIELD(arg0, f32 *, 4) = farg1;
    M2C_FIELD(arg0, f32 *, 8) = farg2;
    M2C_FIELD(arg0, f32 *, 0xC) = farg3;
}

/* Tells which is the first row seen when a list is scrolled. */
s32 ListCursor_GetFirstRow(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x50);
}

/* Tells how many rows of a list are seen at once. */
s32 ListCursor_GetVisibleRows(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x40);
}

/* Gives the main node of a player card. */
s32 PlayerCard_GetNode(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x170);
}

#pragma dont_inline on
#pragma cplusplus on
/* Stops or allows the button that turns the page of a player card. */
extern "C" void PlayerCard_SetInputLocked(void *arg0, bool arg1) {
    M2C_FIELD(arg0, bool *, 0x37) = arg1;
}
#pragma cplusplus reset

void Player_SetTraits(void *arg0, void *arg1);
#pragma dont_inline on
/* Writes the roles marked on the screen in the players of the team. */
void FielderRoleMenu_KeepRoles(void *arg0) {
    u8 sp8[0x14];
    s32 i;
    for (i = 0; i < M2C_FIELD(arg0, s16 *, 0x31D0); i++) {
        Traits_Copy(sp8, (char *)arg0 + 0xFC10 + i * 0x14);
        Player_SetTraits(*(void **)((char *)arg0 + i * 4 + 0x31D4), sp8);
        Traits_Destroy((int)sp8, -1);
    }
}

/* Gives a player a whole block of traits. */
void Player_SetTraits(void *arg0, void *arg1) {
    Traits_Assign((s32)((char *)arg0 + 0x7C), arg1);
}

/* Reads the roles of the players again, undoing the changes. */
void FielderRoleMenu_LoadRoles(void *arg0) {
    u8 sp8[0x14];
    s32 i;
    for (i = 0; i < M2C_FIELD(arg0, s16 *, 0x31D0); i++) {
        Traits_CopyFromPlayer(sp8, *(void **)((char *)arg0 + i * 4 + 0x31D4));
        Traits_Assign((s32)((char *)arg0 + 0xFC10 + i * 0x14), sp8);
        Traits_Destroy((int)sp8, -1);
    }
}

#pragma use_lmw_stmw on
#pragma cplusplus on
/* Shows or hides the four role marks of each player. */
extern "C" void FielderRoleMenu_DrawMarks(void *arg0) {
    MarkList198B0 *m = (MarkList198B0 *)arg0;
    s32 i;

    for (i = 0; i < m->rowCount; i++) {
        m->marks[i][0].vf10(Traits_HasPinchHitterRole(m->flags[i].v));
        m->marks[i][1].vf10(Traits_HasPinchRunnerRole(m->flags[i].v));
        m->marks[i][2].vf10(Traits_HasDefensiveSubRole(m->flags[i].v));
        m->marks[i][3].vf10(Traits_HasDefensiveLiability(m->flags[i].v));
    }
    m->emptyLabel.vf10(m->unkFF30 == 0);
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
extern "C" f32 Pane_GetY(void *);
/* Starts to slide the list of names to the row of the cursor. */
extern "C" void FielderRoleMenu_StartScroll(u8 *arg0) {
    f32 y = Pane_GetY(arg0 + 0x2F50);
    f32 product = *(f32 *)(arg0 + 0x2A38) * ListCursor_GetFirstRow(arg0 + 0x29B0);
    f32 v = -y - product;
    if (v) {
        ((Obj1CA08 *)(arg0 + 0x3040))->vf28();
        ((Obj1CA08 *)(arg0 + 0x3040))->vf10(8, 0.0f, v);
        ((Obj1CA08 *)(arg0 + 0x3040))->vf18(arg0 + 0x2F50);
        arg0[0x30C0] = 1;
    }
}
#pragma cplusplus reset

/* Changes the help line for the option or the column under the cursor. */
void FielderRoleMenu_DrawHelp(void *arg0) {
    extern void Picture_Load(void *, s32, s32);
    extern s32 ListCursor_GetColumn(void *);
    s32 idx;
    if (M2C_FIELD(arg0, s32 *, 0x2938) == 0) {
        Picture_Load((char *)arg0 + 0x2C50, 0x9D4, helpPictures[ListCursor_GetIndex((char *)arg0 + 0x2944)]);
    } else {
        idx = ListCursor_GetColumn((char *)arg0 + 0x29B0) + 2;
        Picture_Load((char *)arg0 + 0x2C50, 0x9D4, helpPictures[idx]);
    }
}
#pragma cplusplus on
extern "C" u32 Condition_GetInjury(u32 *arg0);
class V19B2C { public: virtual void v08(); virtual void v0C(); virtual void v10(int); };
typedef struct W19B2C { u8 b[0x6c]; } W19B2C;
typedef struct S19B2C { u8 p0[0x2938]; s32 sel; V19B2C *obj[2]; W19B2C w[2]; u8 p1[0x2a1c - 0x2a1c]; f32 x0[2]; f32 y0[2]; f32 dx[2]; f32 dy[2]; } S19B2C;
extern "C" {
s32 ListCursor_GetIndex(void *); int ListCursor_GetVisibleColumn(void *); int ListCursor_GetVisibleRow(void *); void Pane_SetX(void *, f32); void Pane_SetY(void *, f32);
s32 ListCursor_GetCount(void *); s32 ListCursor_GetVisibleRows(void *); s32 ListCursor_GetFirstRow(void *); void ScrollBar_SetPosition(s32, s32, s32); int ListCursor_GetRow(void *);
void PlayerCard_SetPlayer(void *, void *); void PlayerCard_SetVisible(void *, int); void PlayerCard_SetInputLocked(void *, bool); int Match_IsLeagueMode(void); int Match_IsSeasonMode(void);
s32 Match_IsLifeMode(void); int Player_GetConditionData(u16); int Contract_GetYearsWithTeam(u16); void SeasonPlayerCard_SetPlayer(void *, void *); void PlayerCard_SetFilled(void *, int);
void *fn_1_E4E08(void *); void PlayerSheet_ShowPlayer(void *, void *); void PlayerSheet_ShowPlayerWithYears(void *, void *, u8); void PlayerCard_SetInjury(void *, s32); void PlayerSheet_SetInjury(void *, u8);
}
#pragma fp_contract off
/* Puts the cursor in its place and shows the player it is on. */
extern "C" void FielderRoleMenu_DrawCursor(u8 *self) {
    S19B2C *s = (S19B2C *)self;
    s32 i;
    for (i = 0; i < 2; i++) s->obj[i]->v10(0);
    {
        W19B2C *w;
        V19B2C *o;
        w = &s->w[s->sel];
        o = *(V19B2C **)(self + s->sel * 4 + 0x293c);
        ListCursor_GetIndex(w);
        o->v10(1);
        Pane_SetX(o, s->x0[s->sel] + s->dx[s->sel] * (f32)ListCursor_GetVisibleColumn(w));
        Pane_SetY(o, s->y0[s->sel] + s->dy[s->sel] * (f32)ListCursor_GetVisibleRow(w));
    }
    if (ListCursor_GetCount(self + 0x29b0) > 0x30) {
        
        ScrollBar_SetPosition(*(s32 *)(self + 0x3030), ListCursor_GetFirstRow(self + 0x29b0) + ListCursor_GetVisibleRows(self + 0x29b0) - 1, 0);
    }
    if (s->sel == 1) {
        s32 n = ListCursor_GetRow(self + 0x29b0);
        s32 extra;
        PlayerCard_SetPlayer(*(void **)(self + 0x30c4), ((void **)(self + 0x31d4))[ListCursor_GetRow(self + 0x29b0)]);
        PlayerCard_SetVisible(*(void **)(self + 0x30c4), 1);
        PlayerCard_SetInputLocked(*(void **)(self + 0x30c4), 0);
        extra = 0;
        if (Match_IsLeagueMode() || Match_IsSeasonMode() || Match_IsLifeMode()) {
            if (Player_GetConditionData(((u16 *)(self + 0x3314))[n])) extra = ((int (*)(void))Condition_GetInjury)();
        }
        if (Match_IsSeasonMode()) {
            int m = Contract_GetYearsWithTeam(((u16 *)(self + 0x3314))[n]);
            SeasonPlayerCard_SetPlayer(*(void **)(self + 0x30c4), ((void **)(self + 0x31d4))[n]);
            PlayerCard_SetFilled(*(void **)(self + 0x30c4), 1);
            PlayerCard_SetVisible(*(void **)(self + 0x30c4), 1);
            PlayerSheet_ShowPlayerWithYears(fn_1_E4E08(self), ((void **)(self + 0x31d4))[n], m);
        } else {
            PlayerCard_SetPlayer(*(void **)(self + 0x30c4), ((void **)(self + 0x31d4))[n]);
            PlayerCard_SetFilled(*(void **)(self + 0x30c4), 1);
            PlayerCard_SetVisible(*(void **)(self + 0x30c4), 1);
            PlayerSheet_ShowPlayer(fn_1_E4E08(self), ((void **)(self + 0x31d4))[n]);
        }
        PlayerCard_SetInjury(*(void **)(self + 0x30c4), (u8)extra);
        PlayerSheet_SetInjury(fn_1_E4E08(self), extra);
    } else {
        PlayerCard_SetVisible(*(void **)(self + 0x30c4), 0);
        PlayerCard_SetInputLocked(*(void **)(self + 0x30c4), 1);
    }
}
#pragma fp_contract reset
#pragma cplusplus reset


/* Tells what kind of injury a player has; 0 is none. */
u32 Condition_GetInjury(u32 *arg0) { return *arg0 >> 28; }

/* Gives the forty players of the edited team. */
u8 *FielderRoleMenu_GetPlayers(void) { return Arrange_GetEditedSlot() + 0x7C; }

int Player_IsUsed(void *);
u8 Player_GetMainPosition(void *);
u8 *Arrange_GetEditedSlot(void);
/* Tells how many players are looked at: forty. */
s32 FielderRoleMenu_GetPlayerCount(void) { return 0x28; }

/* Tells whether a player goes on the list: a fielder of the major league squad. */
s32 FielderRoleMenu_IsPlayerListed(void *arg0, void *arg1) {
    if (Player_IsUsed(arg1) == 0) {
        return 0;
    }
    if (fn_1_16EA4(arg1) != 1) {
        return 0;
    }
    return Player_GetMainPosition(arg1) != 1;
}

extern void *lbl_1_data_2354[];
void *RoleMenu_Create(void *arg0);

/* Creates the Role Setup menu of Arrange. */
void *RoleMenu_New(void *arg0) {
    void *p = Memory_New(0x29E0);
    if (p != 0) {
        p = RoleMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

/* Prepares the Role Setup menu. */
void *RoleMenu_Create(void *arg0) {
    char *end;
    char *p;
    MenuScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_2354);
    ListCursor_Create((char *)arg0 + 0x293C);
    p = (char *)arg0 + 0x29B0;
    end = (char *)arg0 + 0x29E0;
    do {
        Math_ClearVec4(p);
        p += 0x10;
    } while (p < end);
    *(s32 *)((char *)arg0 + 0x2938) = 0;
    *(s32 *)((char *)arg0 + 0x29A8) = 0;
    return arg0;
}

/* Frees the Role Setup menu. */
void *RoleMenu_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        ListCursor_Destroy((char *)arg0 + 0x293C, -1);
        MenuScreen_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Base step before the files of the Role Setup menu load. */
void RoleMenu_Init(void *arg0) {
    MenuScreen_Init(arg0);
}

#pragma cplusplus on
/* Frees the parts of the Role Setup menu when it closes. */
extern "C" void RoleMenu_Release(void *arg0) {
    VObj *p = *(VObj **)((char *)arg0 + 0x2938);
    if (p != 0) {
        delete p;
        *(VObj **)((char *)arg0 + 0x2938) = 0;
    }
    p = *(VObj **)((char *)arg0 + 0x29A8);
    if (p != 0) {
        delete p;
        *(VObj **)((char *)arg0 + 0x29A8) = 0;
    }
    fn_1_E4D1C(arg0);
}
#pragma cplusplus reset

#pragma dont_inline reset

extern const s32 lbl_1_rodata_4A0[];
/* Asks for the files of the Role Setup menu. */
void RoleMenu_LoadFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_4A0), 1);
    Screen_SetState(arg0, 2);
}

/* Builds the Role Setup menu. */
void RoleMenu_Build(void *arg0) {
    MenuScreen_Build(arg0);
    Screen_AddHelpItem(arg0, 0);
    Screen_AddHelpItem(arg0, 1);
    Screen_AddHelpButton(arg0, 0xF, 4);
    RoleMenu_BuildParts(arg0);
    Screen_SetState(arg0, 5);
}

/* Puts the cursor on the option chosen last time. */
void RoleMenu_Refresh(void *arg0) {
    s32 Scene_GetCurrent(void *);
    s32 Scene_HasCursor(void *, s32);
    s32 Scene_LoadCursor(void *, s32, s32);
    void ListCursor_SetIndex(void *, s32);
    void RoleMenu_DrawCursor(void *);
    MenuScreen_Refresh(arg0);
    if (Scene_HasCursor(Scene_GetManager(), Scene_GetCurrent(Scene_GetManager())) != 0) {
        ListCursor_SetIndex((char *)arg0 + 0x293C, Scene_LoadCursor(Scene_GetManager(), Scene_GetCurrent(Scene_GetManager()), 1));
    }
    RoleMenu_DrawCursor(arg0);
}

/* Tells which scene of the game is running. */
s32 Scene_GetCurrent(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x404);
}

#pragma cplusplus on
class Obj1A1BC {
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
    virtual s32 vfB8(s32); virtual s32 vfBC();
};
#pragma cplusplus on
/* One frame of the Role Setup menu. */
extern "C" void RoleMenu_Update(void *arg0) {
    Obj1A1BC *obj = (Obj1A1BC *)arg0;
    Screen_Update();
    if (Input_IsAcceptPressed(0)) {
        if (obj->vfB8(ListCursor_GetIndex((char *)arg0 + 0x293C))) {
            Screen_SetState(arg0, 7);
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
        }
    } else if (Input_IsCancelPressed(0)) {
        if (obj->vfBC()) {
            Screen_SetState(arg0, 7);
            Sound_PlayEffect(Engine_GetSound(), 0x1002);
        }
    } else if (Input_IsLeftPressed(0)) {
        if (ListCursor_MoveLeft((char *)arg0 + 0x293C)) {
            RoleMenu_DrawCursor(arg0);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsRightPressed(0)) {
        if (ListCursor_MoveRight((char *)arg0 + 0x293C)) {
            RoleMenu_DrawCursor(arg0);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    }
}
#pragma cplusplus reset
/* Opens the screen of the option chosen in the Role Setup menu. */
extern "C" int RoleMenu_SelectOption(Obj18C80 *arg0, s32 arg1) {
    switch (arg1) {
    case 0:
        arg0->vfC0(0x65, 0);
        break;
    case 1:
        arg0->vfC0(0x63, 0);
        break;
    case 2:
        arg0->vfC0(0x66, 0);
        break;
    }
    Scene_SaveCursor(Scene_GetManager(), Scene_GetCurrent(Scene_GetManager()), arg1);
    return 1;
}
#pragma cplusplus on
/* Leaves the Role Setup menu. */
extern "C" int RoleMenu_GoBack(void *arg0) {
    ((V1A3AC *)arg0)->vfC0(0x1a1, 0);
    return 1;
}
#pragma cplusplus off
s32 Scene_GetPrevious(void *);
void RoleMenu_BuildHelp(void *);
extern s32 lbl_1_data_2338[];
void Screen_AddTitle(void *menu, s32 file, s32 id);
void Screen_AddPictureGroup(void *menu, s32 file, s32 id, s32 layer);
void ListCursor_InitLine(void *cursor, s32 rows, s32 cols, s32 wrap);
#pragma cplusplus on
extern "C" void MenuScreen_BuildBackground(void);
extern "C" void MenuScreen_BuildParts(void);
extern "C" void MenuScreen_CompilePictures(void);
extern "C" void MenuScreen_HideSheet(void);
extern "C" void MenuScreen_OpenSheet(void);
extern "C" void MenuScreen_ShowSheet(void);
extern "C" void Screen_AreFilesReady(void);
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
extern "C" void Screen_UpdateHide(void);
extern "C" void Screen_UpdateReturn(void);
extern "C" void Screen_UpdateSheet(void);
extern "C" void Screen_WaitFiles(void);
extern "C" void fn_1_10CA0(void);
extern "C" void fn_1_1431C(void);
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
extern "C" void ScreenBase_UpdateHelpOverlay(void);
extern "C" void ScreenBase_UpdateExtraState(void);
extern "C" void ScreenBase_OnSuspend(void);
extern "C" void ScreenBase_OnResume(void);
extern "C" void UpdateTask_TryCast(void);
const s32 lbl_1_rodata_4A0[3] = { 31, 2390, 0 };

/* Creates the pictures, the three options and the cursor of the Role Setup menu. */
extern "C" void RoleMenu_BuildParts(void *arg0) {
    s32 *res = lbl_1_data_2338;
    s32 ids[3];
    f32 pos[4] __attribute__((aligned(16)));
    s32 *id;
    char *slot;
    s32 i;
    if (Scene_GetPrevious(Scene_GetManager()) >= 0x4E && Scene_GetPrevious(Scene_GetManager()) <= 0x69) {
        fn_1_E5030(arg0, 0x956, res[0]);
    } else {
        Screen_AddTitle(arg0, 0x956, res[6]);
    }
    Screen_AddPictureGroup(arg0, 0x956, res[1], 0xB);
    RoleMenu_BuildHelp(arg0);
    M2C_FIELD(arg0, void **, 0x2938) = CursorFrame_New(Screen_GetLayer(arg0, 0xB), 6);
    Pane_SetRoot(M2C_FIELD(arg0, void **, 0x2938), 0);
    M2C_FIELD(arg0, Obj2 **, 0x2938)->vf10(0);
    CursorFrame_SetSize(M2C_FIELD(arg0, void **, 0x2938), 147.0f, 214.0f);
    ids[0] = res[2];
    ids[1] = res[3];
    ids[2] = res[4];
    id = ids;
    slot = (char *)arg0 + 0x29B0;
    for (i = 0; i < 3; i++) {
        Math_ClearVec4(pos);
        Layout_LoadPoint(slot, 0x956, *id);
        id++;
        slot += 16;
    }
    ListCursor_InitLine((char *)arg0 + 0x293C, 3, 1, 0);
}
#pragma cplusplus reset
/* Tells which scene ran before the present one. */
s32 Scene_GetPrevious(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x40C);
}

#pragma cplusplus on
class VObj1A558Sub {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32);
};
/* Puts the cursor of the Role Setup menu on the chosen option. */
extern "C" void RoleMenu_DrawCursor(void *arg0) {
    f32 pos[2] __attribute__((aligned(16)));
    s32 idx;
    Math_ClearVec4(pos);
    M2C_FIELD(arg0, VObj1A558Sub **, 0x2938)->vf10(1);
    idx = ListCursor_GetIndex((char *)arg0 + 0x293C);
    Math_CopyVec4_F118(pos, (char *)arg0 + idx * 16 + 0x29B0);
    Pane_SetPosXY(M2C_FIELD(arg0, void **, 0x2938), pos[0], pos[1]);
    RoleMenu_DrawHelp(arg0, idx);
}
#pragma cplusplus reset

/* Creates the text line that explains each option. */
void RoleMenu_BuildHelp(void *arg0) {
    extern s32 lbl_1_data_234C[];
    void Layout_LoadPoint(void *, s32, s32);
    void *HelpBox_New(s32, s32, s32);
    void Pane_SetRoot(void *, s32);
    void HelpBox_SetLines(void *, s32);
    f32 pos[2] __attribute__((aligned(16)));
    Math_ClearVec4(pos);
    Layout_LoadPoint(pos, 0x956, lbl_1_data_234C[0]);
    M2C_FIELD(arg0, void **, 0x29A8) = HelpBox_New(Screen_GetLayer(arg0, 4), 0x100, 0x30);
    Pane_SetRoot(M2C_FIELD(arg0, void **, 0x29A8), 0);
    Pane_SetPosXY(M2C_FIELD(arg0, void **, 0x29A8), pos[0], pos[1]);
    HelpBox_SetLines(M2C_FIELD(arg0, void **, 0x29A8), 1);
}

__declspec(section ".rodata") static Rod4B4 lbl_1_rodata_4B4 = { { 37, 38, 39 } };
/* Changes the text that explains the chosen option. */
void RoleMenu_DrawHelp(void *arg0, s32 arg1) {
    Rod4B4 s = lbl_1_rodata_4B4;
    HelpBox_SetText(M2C_FIELD(arg0, void **, 0x29A8), Arrange_GetHelpText(s.v[arg1]));
}

void BattingOrderMenu_BuildOptions(void *);
#pragma cplusplus on
class VObj1F404 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(void *);
};
struct Menu1F404 {
    u8 unk0[0x2DB8];
    VObj1F404 unk2DB8;
    u8 unk2DBC[0x2DD4 - 0x2DBC];
    VObj1F404 unk2DD4;
};
#pragma cplusplus reset

void * lbl_1_data_2230[66] = {
    0, 0, (void *)FielderRoleMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)FielderRoleMenu_Release, (void *)FielderRoleMenu_Init, (void *)Screen_AreFilesReady,
    (void *)FielderRoleMenu_LoadFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild,
    (void *)FielderRoleMenu_Build, (void *)Screen_UpdateEnter, (void *)FielderRoleMenu_Update,
    (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet,
    (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348,
    (void *)fn_1_14344, (void *)FielderRoleMenu_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340,
    (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver,
    (void *)FielderRoleMenu_SelectOption, (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320,
    (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground,
    (void *)MenuScreen_BuildParts, (void *)FielderRoleMenu_BuildParts, (void *)FielderRoleMenu_DrawCursor,
    (void *)FielderRoleMenu_StartScroll, (void *)fn_1_185B4, (void *)FielderRoleMenu_GetPlayers,
    (void *)FielderRoleMenu_GetPlayerCount, (void *)FielderRoleMenu_IsPlayerListed,
    (void *)FielderRoleMenu_DrawMarks, (void *)FielderRoleMenu_LoadRoles, (void *)FielderRoleMenu_KeepRoles,
    (void *)FielderRoleMenu_DrawHelp
};
s32 lbl_1_data_2338[5] = { 0x40000278, 0x4000020c, 0x40000064, 0x40000068, 0x4000006c };
s32 lbl_1_data_234C[1] = { 0x40000060 };
s32 lbl_1_data_2350[1] = { 0x400002b4 };
void *lbl_1_data_2354[55] = {
    0, 0, (void *)RoleMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)RoleMenu_Release, (void *)RoleMenu_Init, (void *)Screen_AreFilesReady, (void *)RoleMenu_LoadFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)RoleMenu_Build, (void *)Screen_UpdateEnter,
    (void *)RoleMenu_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)RoleMenu_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)RoleMenu_SelectOption, (void *)RoleMenu_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts
};
