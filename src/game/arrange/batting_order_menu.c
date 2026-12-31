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
extern u8 searchArchives[68];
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
extern void *lbl_1_data_2478[];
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
extern Rod4B4 lbl_1_rodata_4B4;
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
#pragma cplusplus on
struct LineupScreen1D45C;
#pragma cplusplus reset
void BattingOrderMenu_BuildParts(struct LineupScreen1D45C *);
void *LineupMenu_AppendTeamLogoFile(void *, void *);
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

#pragma cplusplus reset

extern void *Memory_New(u32);
extern void Task_Start(void *, void *, s32);
void *FielderRoleMenu_Create(void *);
#pragma cplusplus on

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

#pragma cplusplus reset

void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);
int MenuScreen_Init(void *);
void fn_1_16070(void *, s32);
void fn_1_10C98(void *, s32);
void MenuScreen_Refresh(void *);
void *Traits_Copy(void *, void *);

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

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on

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

#pragma dont_inline reset
#pragma cplusplus reset
#pragma opt_common_subs reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on
#pragma cplusplus on

#pragma cplusplus reset

void Player_SetTraits(void *arg0, void *arg1);
#pragma dont_inline on

#pragma use_lmw_stmw on
#pragma cplusplus on

#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
extern "C" f32 Pane_GetY(void *);

#pragma cplusplus reset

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

#pragma fp_contract reset
#pragma cplusplus reset

int Player_IsUsed(void *);
u8 Player_GetMainPosition(void *);
u8 *Arrange_GetEditedSlot(void);

extern u8 lbl_1_data_2354[];
void *RoleMenu_Create(void *arg0);

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline reset

extern u8 lbl_1_rodata_4A0[68];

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

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus off
s32 Scene_GetPrevious(void *);
void RoleMenu_BuildHelp(void *);
extern s32 lbl_1_data_2338[7];
void Screen_AddTitle(void *menu, s32 file, s32 id);
void Screen_AddPictureGroup(void *menu, s32 file, s32 id, s32 layer);
void ListCursor_InitLine(void *cursor, s32 rows, s32 cols, s32 wrap);
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
class VObj1A558Sub {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32);
};

#pragma cplusplus reset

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

/* Archives of the screen's pictures, loaded together (0 = end). */
const s32 screenArchives[9] = { 31, 0x687, 0xBDD, 0x96B, 0x134, 0x689, 0x29F, 0x7BF, 0 };
/* What a place shows while nobody is chosen for it. */
static const u16 emptyName[8] = { 0x20EB, 0x20E4, 0x20EF, 0x20DE, 0x20E3, 0x20E0, 0x20ED, 0xFFFF };
/* Pictures of the archive 0x96B: titles, buttons and guides of the two teams. */
static s32 screenPictures[9] = {
    0x400573F4, 0x40057388, 0x4005731C, 0x40056DD4, 0x40056E40, 0x40057244, 0x400572B0, 0x40056EAC, 0x40056F18
};
static s32 secondTitlePlace = 0x40056740;
static s32 firstGuidePlace = 0x40056744;
static s32 secondGuidePlace = 0x40056748;
extern s32 normalOrderPicture;
extern s32 swappedOrderPicture;

extern void CursorList_Add(void *arg0, void *arg1);
extern void CursorList_Clear(s32 arg0);
extern void *CursorList_Destroy(void *arg0, int arg1);
extern s32 CursorList_DestroyEnd(s32 arg0, int arg1);
extern void *CursorList_DestroyItems(void *arg0, int arg1);
extern s32 CursorList_GetAt(s32 arg0, int arg1);
extern s32 CursorList_GetCount(void *arg0);
extern void *CursorList_GetLinkValue(void *arg0);
extern s32 CursorList_GetNextLink(void *arg0);
extern int CursorList_GetPrevLink(int* arg0);
extern void CursorList_ShowAll(s32 arg0, s32 arg1);
extern void PictureList_Add(void *arg0, void *arg1);
extern void PictureList_Clear(s32 arg0);
extern void *PictureList_Destroy(void *arg0, s32 arg1);
extern s32 PictureList_DestroyEnd(s32 arg0, int arg1);
extern void *PictureList_DestroyItems(void *, int);
extern s32 PictureList_GetAt(s32 arg0, int arg1);
extern s32 PictureList_GetCount(void *arg0);
extern void *PictureList_GetLinkValue(void *arg0);
extern s32 PictureList_GetNextLink(void *arg0);
extern int PictureList_GetPrevLink(int* arg0);
extern void PictureList_ShowAll(s32 arg0, s32 arg1);
s32 normalOrderPicture = 0x40056ff0;
s32 swappedOrderPicture = 0x40056f84;
static s32 lastRowUp = 10;
extern s32 lastRowDown;
extern s32 lastRowNext;
extern s32 lastRowPrevious;
/* Creates the Arrange screen of the batting order. */
void *BattingOrderMenu_New(void *arg0) {
    void *p = Memory_New(0x48F0);
    if (p != 0) {
        p = BattingOrderMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

/* Prepares the batting order screen. */
void *BattingOrderMenu_Create(void *arg0) {
    extern void *lbl_1_data_259C[];
    extern void LineupMenu_Create(void *);
    extern void Slide_Create(void *);
    extern void *OrderRow_Create(void *);
    extern void *OrderRow_Destroy(void *, int);
    extern s32 BenchList_Create(s32);
    extern void OrderPick_Create(void *);
    extern void *CursorList_Create(void *);
    extern void *PictureList_Create(void *);
    u8 *p = arg0;
    u8 *q;
    s32 i;
    LineupMenu_Create(arg0);
    *(void **)arg0 = &(*(void * *)lbl_1_data_259C);
    Pane_Create(p + 0x2B50);
    Picture_Create(p + 0x2C30);
    CursorList_Create(p + 0x2D30);
    ListCursor_Create(p + 0x2D4C);
    PictureList_Create(p + 0x2DB8);
    PictureList_Create(p + 0x2DD4);
    Picture_Create(p + 0x2DF0);
    Pane_Create(p + 0x2F10);
    Picture_Create(p + 0x2FF0);
    __construct_array(p + 0x3100, OrderRow_Create, OrderRow_Destroy, 0x110, 10);
    __construct_array(p + 0x3BA0, OrderRow_Create, OrderRow_Destroy, 0x110, 10);
    Pane_Create(p + 0x4640);
    Pane_Create(p + 0x4720);
    BenchList_Create((s32)(p + 0x4800));
    NodeGroup_Create(p + 0x481C);
    Slide_Create(p + 0x4840);
    OrderPick_Create(p + 0x48C0);
    *(s32 *)(p + 0x2B34) = 0;
    *(s32 *)(p + 0x2B38) = 0;
    *(s32 *)(p + 0x2B3C) = 0;
    *(s32 *)(p + 0x2B40) = 0;
    *(s32 *)(p + 0x2B44) = 0;
    *(s32 *)(p + 0x30F0) = 0;
    *(s32 *)(p + 0x2EF0) = 0;
    *(s32 *)(p + 0x2EF4) = 0;
    *(s32 *)(p + 0x2EF8) = 0;
    *(s32 *)(p + 0x2EFC) = 0;
    p[0x2F00] = 0;
    *(s32 *)(p + 0x4838) = 0;
    p[0x30F4] = 0;
    p[0x48E7] = 0;
    q = p + 0x48CC;
    for (i = 0; i < 9; i++) {
        memset(q, 0, 3);
        q += 3;
    }
    BenchList_Clear(p + 0x4800);
    return arg0;
}

#pragma dont_inline reset

extern void *lbl_1_data_27A0[];
extern void *lbl_1_data_2740[];
void CursorList_ClearLinks(void *);
void *PictureList_CreateEnd(void *);
void CursorList_InitPlace(int *, int);
void OrderRow_Release(void *);
void *CursorList_CreateEnd(void *);
extern void LineupMenu_Release(void *);
#pragma cplusplus on
struct V1B53CObj { virtual void vf08(int); };
#pragma cplusplus reset

/* Prepares an empty row of the batting order. */
void *OrderRow_Create(void *arg0) {
    Picture_Create((char *)arg0 + 0x10);
    *(s32 *)arg0 = 0;
    *(s32 *)((char *)arg0 + 4) = 0;
    *(s32 *)((char *)arg0 + 8) = 0;
    return arg0;
}

/* Frees a row of the batting order. */
void *OrderRow_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        OrderRow_Release(arg0);
        Picture_Destroy((char *)arg0 + 0x10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Prepares an empty list of bench players. */
s32 BenchList_Create(s32 arg0) {
    M2C_UNK BenchList_Clear();
    BenchList_Clear();
    return arg0;
}

/* Prepares the note of what has been picked up in the batting order. */
void OrderPick_Create(void *arg0) {
    *(s32 *)arg0 = 0;
    *(s32 *)((char *)arg0 + 4) = 0;
    *(u8 *)((char *)arg0 + 8) = 0;
}

extern void *lbl_1_data_2780[];
void *CursorList_Create(void *);
void *CursorList_CreateItems(void *);
/* Prepares an empty list of cursors. */
void *CursorList_Create(void *arg0) {
    *(void **)arg0 = ((u8 *)lbl_1_data_2780);
    CursorList_CreateItems((char *)arg0 + 4);
    return arg0;
}

/* Prepares the inner part of a list of cursors. */
void *CursorList_CreateItems(void *arg0) {
    *(void **)arg0 = ((u8 *)lbl_1_data_27A0);
    CursorList_CreateEnd((char *)arg0 + 4);
    *(int *)((char *)arg0 + 0x14) = 0;
    return arg0;
}

extern void *lbl_1_data_27B0[];
void *CursorList_CreateEnd(void *);
void CursorList_InitLink(void *);
/* Makes the end mark of a list of cursors point at itself. */
void *CursorList_CreateEnd(void *arg0) {
    CursorList_InitLink(arg0);
    *(void **)arg0 = ((unsigned char *)lbl_1_data_27B0);
    *(void **)((char *)arg0 + 8) = arg0;
    *(void **)((char *)arg0 + 4) = arg0;
    return arg0;
}

extern s32 lbl_1_data_27C8[];
/* Base step of a link of a list of cursors. */
void CursorList_InitLink(void *arg0) {
    *(void **)arg0 = ((unsigned char *)lbl_1_data_27C8);
}

extern void *CursorList_DestroyLink(void *, int);
extern void CursorList_FreeLink(void *);
/* Frees the end mark of a list of cursors. */
s32 CursorList_DestroyEnd(s32 arg0, int arg1) {
    if (arg0 != 0) {
        CursorList_DestroyLink((void *)arg0, 0);
        if (arg1 > 0) CursorList_FreeLink((void *)arg0);
    }
    return arg0;
}

/* Gives back the memory of a link of a list of cursors. */
void CursorList_FreeLink(void *arg0) { Memory_Delete(arg0); }

/* Empties and frees the inner part of a list of cursors. */
void *CursorList_DestroyItems(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_27A0);
        CursorList_ClearLinks(arg0);
        *(int *)((char *)arg0 + 8) = 0;
        *(int *)((char *)arg0 + 0xc) = 0;
        CursorList_DestroyEnd((s32)((char *)arg0 + 4), -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void CursorList_ClearLinks(void *);
void CursorList_RemoveLast(void *);
void CursorList_GetEnd(void *, void *);
void CursorList_GetFirst(void *, void *);
/* Removes every link of a list of cursors. */
void CursorList_ClearLinks(void *arg0) {
    void *begin;
    void *end;
    while ((CursorList_GetEnd)(&end, arg0), (CursorList_GetFirst)(&begin, arg0), CursorList_AreDifferent(&begin, &end))
        CursorList_RemoveLast(arg0);
}

#pragma cplusplus on
/* Removes the first link of a list of cursors. */
extern "C" void CursorList_RemoveLast(void *arg0) {
    s32 *list = (s32 *)arg0;
    u8 *sentinel = (u8 *)list + 4;
    u8 *node = (u8 *)list[2];
    *(u8 **)(*(u8 **)(node + 4) + 8) = sentinel;
    list[2] = *(s32 *)(list[2] + 4);
    if (node != sentinel) {
        *(s32 *)(node + 8) = 0;
        *(s32 *)(node + 4) = 0;
        delete (VObj *)node;
    }
    list[5]--;
}
#pragma cplusplus reset

/* Gives the place of the first entry of a list of cursors. */
void CursorList_GetFirst(void *arg0, void *arg1) { CursorList_InitPlace((int *)arg0, *(int *)((char *)arg1 + 0xc)); }

/* Points a place at a link of a list of cursors. */
void CursorList_InitPlace(int* arg0, int arg1) { *arg0 = arg1; }

/* Gives the place after the last entry of a list of cursors. */
void CursorList_GetEnd(void *arg0, void *arg1) { CursorList_InitPlace((int *)arg0, (int)((char *)arg1 + 4)); }

/* Tells whether two places of a list of cursors are not the same. */
int CursorList_AreDifferent(void *arg0, void *arg1) { return *(int *)arg0 != *(int *)arg1; }

#pragma cplusplus on
/* Frees a list of cursors with all of them. */
extern "C" void *CursorList_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_2780);
        ((V1AC60 *)arg0)->vf18();
        CursorList_DestroyItems((char *)arg0 + 4, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on
extern "C" void CursorList_ClearPlace(s32 *);
extern "C" void CursorList_SetPlace(s32 *, s32 *);
extern "C" void *CursorList_GetEntry(void *);
extern "C" void CursorList_MoveNext(void *, void *, int);
/* Takes every cursor of a list off the screen and frees it. */
extern "C" void CursorList_Clear(s32 arg0) {
    s32 it;
    s32 begin;
    s32 next;
    s32 end;

    CursorList_ClearPlace(&it);
    for (CursorList_GetFirst(&begin, (void *)(arg0 + 4)), CursorList_SetPlace(&it, &begin);
         CursorList_GetEnd(&end, (void *)(arg0 + 4)), CursorList_AreDifferent(&it, &end);
         CursorList_MoveNext(&next, &it, 0)) {
        VObj *obj = *(VObj **)CursorList_GetEntry(&it);
        Screen_DetachNode(obj);
        if (obj != 0) {
            delete obj;
        }
    }
    CursorList_ClearLinks((void *)(arg0 + 4));
}
#pragma dont_inline reset
#pragma cplusplus reset

/* Empties a place of a list of cursors. */
void CursorList_ClearPlace(s32 *arg0) {
    *arg0 = 0;
}

/* Copies a place of a list of cursors. */
void CursorList_SetPlace(s32 *arg0, s32 *arg1) { *arg0 = *arg1; }

#pragma cplusplus on
/* Gives the cursor kept at a place of the list. */
extern "C" void *CursorList_GetEntry(void *arg0) {
    return (*(D7A2CObj **)arg0)->vf14();
}

class Obj1ADC4 { public: virtual void vf08(); virtual void vf0C(); virtual void *vf10(); };
extern "C" void CursorList_CopyPlace(s32 *, s32 *);
/* Goes to the next place of a list of cursors. */
extern "C" void CursorList_MoveNext(void *arg0, void *arg1, int) {
    CursorList_CopyPlace((s32 *)arg0, (s32 *)arg1);
    *(void **)arg1 = (*(Obj1ADC4 **)arg1)->vf10();
}
#pragma cplusplus reset

/* Makes a new place equal to another one. */
void CursorList_CopyPlace(s32 *arg0, s32 *arg1) { *arg0 = *arg1; }

extern void *lbl_1_data_2720[];
void *PictureList_Create(void *);
void *PictureList_CreateItems(void *);
/* Prepares an empty list of pictures. */
void *PictureList_Create(void *arg0) {
    *(void **)arg0 = ((u8 *)lbl_1_data_2720);
    PictureList_CreateItems((char *)arg0 + 4);
    return arg0;
}

/* Prepares the inner part of a list of pictures. */
void *PictureList_CreateItems(void *arg0) {
    *(void **)arg0 = ((unsigned int *)lbl_1_data_2740);
    PictureList_CreateEnd((char *)arg0 + 4);
    *(int *)((char *)arg0 + 0x14) = 0;
    return arg0;
}

extern void *lbl_1_data_2750[];
void *PictureList_CreateEnd(void *);
void PictureList_InitLink(void *);
/* Makes the end mark of a list of pictures point at itself. */
void *PictureList_CreateEnd(void *arg0) {
    PictureList_InitLink(arg0);
    *(void **)arg0 = ((unsigned char *)lbl_1_data_2750);
    *(void **)((char *)arg0 + 8) = arg0;
    *(void **)((char *)arg0 + 4) = arg0;
    return arg0;
}

extern s32 lbl_1_data_2768[];
/* Base step of a link of a list of pictures. */
void PictureList_InitLink(void *arg0) {
    *(void **)arg0 = ((unsigned char *)lbl_1_data_2768);
}

extern void *PictureList_DestroyLink(void*, int);
extern void PictureList_FreeLink(void*);
#pragma dont_inline on
/* Frees the end mark of a list of pictures. */
s32 PictureList_DestroyEnd(s32 arg0, int arg1) {
    if (arg0 != 0) {
        PictureList_DestroyLink((void *)arg0, 0);
        if (arg1 > 0) PictureList_FreeLink((void *)arg0);
    }
    return arg0;
}

extern void *lbl_1_data_2740[];
void PictureList_ClearLinks(void *);
/* Gives back the memory of a link of a list of pictures. */
void PictureList_FreeLink(void *arg0) { Memory_Delete(arg0); }

void *PictureList_DestroyItems(void *, int);
/* Empties and frees the inner part of a list of pictures. */
void *PictureList_DestroyItems(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((unsigned int *)lbl_1_data_2740);
        PictureList_ClearLinks(arg0);
        *(int *)((char *)arg0 + 8) = 0;
        *(int *)((char *)arg0 + 0xc) = 0;
        PictureList_DestroyEnd((s32)((char *)arg0 + 4), -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void PictureList_RemoveLast(void *);
void PictureList_GetEnd(void *, void *);
void PictureList_GetFirst(void *, void *);
/* Removes every link of a list of pictures. */
void PictureList_ClearLinks(void *arg0) {
    void *begin;
    void *end;
    while ((PictureList_GetEnd)(&end, arg0), (PictureList_GetFirst)(&begin, arg0), PictureList_AreDifferent(&begin, &end))
        PictureList_RemoveLast(arg0);
}

#pragma cplusplus on
/* Removes the first link of a list of pictures. */
extern "C" void PictureList_RemoveLast(void *arg0) {
    s32 *list = (s32 *)arg0;
    u8 *sentinel = (u8 *)list + 4;
    u8 *node = (u8 *)list[2];
    *(u8 **)(*(u8 **)(node + 4) + 8) = sentinel;
    list[2] = *(s32 *)(list[2] + 4);
    if (node != sentinel) {
        *(s32 *)(node + 8) = 0;
        *(s32 *)(node + 4) = 0;
        delete (VObj *)node;
    }
    list[5]--;
}
#pragma cplusplus reset

#pragma dont_inline reset

void PictureList_InitPlace(int *, int);
/* Gives the place of the first entry of a list of pictures. */
void PictureList_GetFirst(void *arg0, void *arg1) { PictureList_InitPlace((int *)arg0, *(int *)((char *)arg1 + 0xc)); }

/* Points a place at a link of a list of pictures. */
void PictureList_InitPlace(int* arg0, int arg1) { *arg0 = arg1; }

/* Gives the place after the last entry of a list of pictures. */
void PictureList_GetEnd(void *arg0, void *arg1) { PictureList_InitPlace((int *)arg0, (int)((char *)arg1 + 4)); }

/* Tells whether two places of a list of pictures are not the same. */
int PictureList_AreDifferent(void *arg0, void *arg1) { return *(int *)arg0 != *(int *)arg1; }

#pragma cplusplus on
#pragma dont_inline on
/* Frees a list of pictures with all of them. */
extern "C" void *PictureList_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_2720);
        ((V1AC60 *)arg0)->vf18();
        PictureList_DestroyItems((char *)arg0 + 4, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on
extern "C" void PictureList_ClearPlace(s32 *);
extern "C" void PictureList_SetPlace(s32 *, s32 *);
extern "C" void *PictureList_GetEntry(void *);
extern "C" void PictureList_MoveNext(void *, void *, int);
/* Takes every picture of a list off the screen and frees it. */
extern "C" void PictureList_Clear(s32 arg0) {
    s32 it;
    s32 begin;
    s32 next;
    s32 end;

    PictureList_ClearPlace(&it);
    for (PictureList_GetFirst(&begin, (void *)(arg0 + 4)), PictureList_SetPlace(&it, &begin);
         PictureList_GetEnd(&end, (void *)(arg0 + 4)), PictureList_AreDifferent(&it, &end);
         PictureList_MoveNext(&next, &it, 0)) {
        VObj *obj = *(VObj **)PictureList_GetEntry(&it);
        Screen_DetachNode(obj);
        if (obj != 0) {
            delete obj;
        }
    }
    PictureList_ClearLinks((void *)(arg0 + 4));
}
#pragma dont_inline reset
#pragma cplusplus reset

/* Empties a place of a list of pictures. */
void PictureList_ClearPlace(s32 *arg0) {
    *arg0 = 0;
}

/* Copies a place of a list of pictures. */
void PictureList_SetPlace(s32 *arg0, s32 *arg1) { *arg0 = *arg1; }

#pragma cplusplus on
/* Gives the picture kept at a place of the list. */
extern "C" void *PictureList_GetEntry(void *arg0) {
    return (*(D7A2CObj **)arg0)->vf14();
}
#pragma cplusplus reset

/* Makes a new place of a list of pictures equal to another one. */
void PictureList_CopyPlace(s32 *arg0, s32 *arg1) { *arg0 = *arg1; }

extern void Slide_Destroy(void *, s32);
extern void LineupMenu_Destroy(void *, s32);
/* Frees the batting order screen. */
void *BattingOrderMenu_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        Slide_Destroy((u8 *)arg0 + 0x4840, -1);
        NodeGroup_Destroy((u8 *)arg0 + 0x481C, -1);
        Pane_Destroy((u8 *)arg0 + 0x4720, -1);
        Pane_Destroy((u8 *)arg0 + 0x4640, -1);
        __destroy_arr((u8 *)arg0 + 0x3BA0, OrderRow_Destroy, 0x110, 10);
        __destroy_arr((u8 *)arg0 + 0x3100, OrderRow_Destroy, 0x110, 10);
        Picture_Destroy((u8 *)arg0 + 0x2FF0, -1);
        Pane_Destroy((u8 *)arg0 + 0x2F10, -1);
        Picture_Destroy((u8 *)arg0 + 0x2DF0, -1);
        PictureList_Destroy((u8 *)arg0 + 0x2DD4, -1);
        PictureList_Destroy((u8 *)arg0 + 0x2DB8, -1);
        ListCursor_Destroy((u8 *)arg0 + 0x2D4C, -1);
        CursorList_Destroy((u8 *)arg0 + 0x2D30, -1);
        Picture_Destroy((u8 *)arg0 + 0x2C30, -1);
        Pane_Destroy((u8 *)arg0 + 0x2B50, -1);
        LineupMenu_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
/* Goes to the next place of a list of pictures. */
extern "C" void PictureList_MoveNext(void *arg0, void *arg1, int arg2) {
    PictureList_CopyPlace((s32 *)arg0, (s32 *)arg1);
    *(void **)arg1 = (*(T15F34Obj **)arg1)->vf10();
}
#pragma cplusplus reset

void fn_1_1B448(u8 *, u8);
void *fn_1_1B450(u8 *);
void fn_1_1B458(void *, s32);
void fn_1_1B460(void *, s32);
void LineupMenu_Init(void *);

#pragma cplusplus on
struct Obj1B3BC {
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
    virtual void vfC8(); virtual void vfCC(); virtual void *vfD0();
    virtual void vfD4(); virtual void vfD8(); virtual void vfDC();
    virtual void vfE0(); virtual void vfE4(s32, u8); virtual void vfE8(u8); virtual void vfEC();
    virtual void vfF0(); virtual void vfF4(); virtual void vfF8(); virtual void vfFC();
};
/* Gets the batting order screen ready and chooses which of the two orders it shows. */
extern "C" void BattingOrderMenu_Init(Obj1B3BC *arg0) {
    LineupMenu_Init(arg0);
    fn_1_1B448((u8 *)fn_1_1B450((u8 *)arg0), 1);
    fn_1_1B458(fn_1_1B450((u8 *)arg0), 1);
    fn_1_1B460(fn_1_1B450((u8 *)arg0), 0);
    fn_1_10C98(arg0->vfD0(), 1);
    arg0->vfFC();
}
#pragma cplusplus reset

void fn_1_1B448(u8 *arg0, u8 arg1) {
    arg0[3] = arg1;
}

void *fn_1_1B450(u8 *arg0) {
    return arg0 + 0x2938;
}

void fn_1_1B458(void *, s32);
void fn_1_1B458(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, u8 *, 0x4) = arg1;
}

void fn_1_1B460(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x8) = arg1;
}

#pragma cplusplus on
extern "C" void KeptOrder_Clear(u8 *);
/* Chooses the order of the team's own league, with or without the designated hitter, and reads it. */
extern "C" void BattingOrderMenu_LoadOrder(void *arg0) {
    Obj1F318 *obj = (Obj1F318 *)arg0;
    BattingOrderMenu_SetUsesDh(arg0, obj->vf120());
    obj->vf118();
    if (obj->vf11C() != 0) {
        KeptOrder_Clear(gKeptBattingOrder);
    }
}
#pragma cplusplus reset
/* Sets whether the order on the screen is the one with a designated hitter. */
void BattingOrderMenu_SetUsesDh(void *arg0, s32 arg1) { *((u8 *)arg0 + 0x2f00) = arg1; }

/* Forgets the batting order kept to be pasted in the other one. */
void KeptOrder_Clear(u8 *arg0) {
    arg0[0] = 0;
    arg0[1] = 0;
    memset(arg0 + 2, 0, 0x1B);
    BenchList_Clear(arg0 + 0x1D);
}

#pragma cplusplus on
/* Frees the parts of the batting order screen when it closes. */
extern "C" void BattingOrderMenu_Release(void *self) {
    V1B53CObj *p;
    char *q;
    s32 i;
    char *arg0 = (char *)self;
    p = *(V1B53CObj **)(arg0 + 0x2B34);
    if (p != 0) {
        if (p != 0) p->vf08(1);
        *(void **)(arg0 + 0x2B34) = 0;
    }
    p = *(V1B53CObj **)(arg0 + 0x2B38);
    if (p != 0) {
        if (p != 0) p->vf08(1);
        *(void **)(arg0 + 0x2B38) = 0;
    }
    p = *(V1B53CObj **)(arg0 + 0x2B3C);
    if (p != 0) {
        if (p != 0) p->vf08(1);
        *(void **)(arg0 + 0x2B3C) = 0;
    }
    p = *(V1B53CObj **)(arg0 + 0x2B40);
    if (p != 0) {
        if (p != 0) p->vf08(1);
        *(void **)(arg0 + 0x2B40) = 0;
    }
    p = *(V1B53CObj **)(arg0 + 0x30F0);
    if (p != 0) {
        if (p != 0) p->vf08(1);
        *(void **)(arg0 + 0x30F0) = 0;
    }
    q = arg0 + 0x3BA0;
    for (i = 0; i < 10; i++) {
        OrderRow_Release(q);
        q += 0x110;
    }
    LineupMenu_Release(arg0);
}
#pragma cplusplus reset

/* Asks for the files of the batting order screen. */
void BattingOrderMenu_LoadFiles(void *arg0) {
    void *p = LineupMenu_AppendTeamLogoFile(arg0, (void *)screenArchives);
    Scene_SetFiles(Scene_GetManager(), p, 1);
    Screen_SetState(arg0, 2);
}

#pragma cplusplus on
/* Builds the batting order screen. */
extern "C" void BattingOrderMenu_Build(Obj1F318 *arg0) {
    LineupMenu_Build(arg0);
    Screen_AddHelpItem(arg0, 0);
    Screen_AddHelpItem(arg0, 1);
    Screen_AddHelpItem(arg0, 3);
    Screen_AddHelpItem(arg0, 4);
    BattingOrderMenu_BuildParts((struct LineupScreen1D45C *)arg0);
    arg0->vfF4();
    Screen_SetState(arg0, 5);
}
#pragma cplusplus reset
void BattingOrderMenu_DrawCursors(void *);
s32 Screen_GetLayer(void *, s32);
void Screen_AttachNode(void *, s32);
void LineupMenu_Build(void *);
void Screen_AddHelpItem(void *, s32);
void BattingOrderMenu_BuildParts(struct LineupScreen1D45C *);
void *LineupMenu_AppendTeamLogoFile(void *, void *);
/* Draws the cursors of the batting order screen again. */
void BattingOrderMenu_Refresh(void *arg0) {
    MenuScreen_Refresh(arg0);
    BattingOrderMenu_DrawCursors(arg0);
}

/* When a change of view ends, puts the other order back over the rest. */
void BattingOrderMenu_EndSwap(void *arg0) {
    fn_1_17308(arg0);
    if (M2C_FIELD(arg0, u8 *, 0x30F4) != 0) {
        Screen_AttachNode((char *)arg0 + 0x2F10, Screen_GetLayer(arg0, 9));
    }
}
typedef struct {
    u8 pad0[0x2EF8];
    s32 mode;
    s32 sel;
    u8 pad2F00[0x4800 - 0x2F00];
    u8 count;
    u8 pad4801[0x48C0 - 0x4801];
    u8 cur[0xC];
} S1C07C;
typedef struct Unk1C5F4 {
    u8 pad0[0x2D4C];
    u8 listCursor[0x2EF0 - 0x2D4C];
    s32 state;
    u8 pad2EF4[0x48C0 - 0x2EF4];
    u8 pick[0xC];
} Unk1C5F4;
s32 BattingOrderMenu_HasBenchBelow(void *arg0);
s32 Math_MinInt(s32 *a, s32 *b);
s32 BattingOrderMenu_HasBenchAbove(void *arg0);
void BattingOrderMenu_SwapView(u8 *arg0);
void BattingOrderMenu_Accept(u8 *self);
void BattingOrderMenu_MoveUp(u8 *arg0);
void BattingOrderMenu_MoveDown(u8 *arg0);
void BattingOrderMenu_MoveLeft(u8 *arg0);
s32 BattingOrderMenu_GetCursorPlayer(u8 *arg0);
void BattingOrderMenu_WaitScroll(void *arg0);
void BattingOrderMenu_WaitSwap(void *arg0);
#pragma cplusplus on
class C1B7E0 { public: virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19(); virtual void a20(); virtual void a21(); virtual void a22(); virtual void v64(); virtual void a24(); virtual void a25(); virtual void a26(); virtual void a27(); virtual void a28(); virtual void a29(); virtual void a30(); virtual void a31(); virtual void a32(); virtual void a33(); virtual void a34(); virtual void a35(); virtual void a36(); virtual void a37(); virtual void a38(); virtual void a39(); virtual void a40(); virtual void a41(); virtual void a42(); virtual void a43(); virtual s32 vB8(s32); virtual s32 vBC(); virtual void a46(); virtual void a47(); virtual void a48(); virtual void a49(); virtual void a50(); virtual void a51(); virtual void a52(); virtual void a53(); virtual void a54(); virtual void a55(); virtual void a56(); virtual void a57(); virtual void a58(); virtual void a59(); virtual void a60(); virtual void a61(); virtual void v100(); virtual void a63(); virtual void v108(); virtual void v10C(); virtual void v110(); };
#define SELF ((C1B7E0 *)self)
#define W(o) (*(s32 *)(self + o))
extern "C" { void BattingOrderMenu_Cancel(Unk1C5F4 *); void BattingOrderMenu_MoveRight(S1C07C *); void LineupMenu_Update(void *); extern u8 lbl_1_data_2468[]; extern u8 gKeptBattingOrder[]; }
#pragma dont_inline on
/* One frame of the batting order screen: options, moving, picking up players and changing the view. */
extern "C" void BattingOrderMenu_Update(u8 *arg0)
{
    s32 n;
    s32 s;
    u8 *self = arg0;
    LineupMenu_Update(self);
    s = W(0x2EF0);
    if (s == 0) goto c0;
    if (s == 1) goto c1;
    if (s == 2) goto c2;
    if (s == 3) goto c3;
    goto end;
c0:
    n = ListCursor_GetIndex(self + 0x2D4C);
    if (Input_IsAcceptPressed(0)) {
        if (n == 1) {
            if (self[0x48E7]) {
                SELF->v110();
                Sound_PlayEffect(Engine_GetSound(), 0x1002);
            } else {
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
            }
        } else if (n == 2) {
            SELF->v108();
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
        } else if (n == 3) {
            if (((s32 (*)(u8 *))KeptOrder_IsUsed)(gKeptBattingOrder)) {
                SELF->v10C();
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
            } else {
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
            }
        } else {
            if (SELF->vB8(n)) {
                SELF->v100();
                Screen_SetState(self, 7);
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
            } else {
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
            }
        }
    } else if (Input_IsCancelPressed(0)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        if (self[0x48E7]) {
            if (n == 1) {
                SELF->v110();
            } else {
                ListCursor_SetIndex(self + 0x2D4C, 1);
                BattingOrderMenu_DrawCursors(self);
            }
        } else if (n == 0) {
            if (SELF->vBC()) Screen_SetState(self, 7);
        } else {
            ListCursor_SetIndex(self + 0x2D4C, 0);
            BattingOrderMenu_DrawCursors(self);
        }
    } else if (Input_IsLeftPressed(0)) {
        if (ListCursor_MoveLeft(self + 0x2D4C)) {
            BattingOrderMenu_DrawCursors(self);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsRightPressed(0)) {
        if (ListCursor_MoveRight(self + 0x2D4C)) {
            BattingOrderMenu_DrawCursors(self);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsUpPressed(0)) {
        W(0x2EF0) = 1;
        if (n > 1 && self[0x4800]) {
            W(0x2EF8) = 3;
            { s32 v;
            if (BattingOrderMenu_HasBenchBelow(self)) {
                v = 8;
            } else {
                s32 t = self[0x4800];
                v = Math_MinInt(&t, &lastRowUp) - 1;
            }
            W(0x2EFC) = v;
            }
        } else {
            W(0x2EF8) = 0;
            W(0x2EFC) = 8;
        }
        BattingOrderMenu_DrawCursors(self);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsDownPressed(0)) {
        W(0x2EF0) = 1;
        if (n > 1 && self[0x4800]) {
            W(0x2EF8) = 3;
            W(0x2EFC) = BattingOrderMenu_HasBenchAbove(self);
        } else {
            W(0x2EF8) = 0;
            W(0x2EFC) = 0;
        }
        BattingOrderMenu_DrawCursors(self);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsNextTabPressed(0)) {
        BattingOrderMenu_SwapView(self);
    }
    goto end;
c1:
    if (Input_IsAcceptPressed(0)) {
        BattingOrderMenu_Accept(self);
    } else if (Input_IsCancelPressed(0)) {
        BattingOrderMenu_Cancel((Unk1C5F4 *)self);
    } else if (Input_IsUpPressed(0)) {
        BattingOrderMenu_MoveUp(self);
    } else if (Input_IsDownPressed(0)) {
        BattingOrderMenu_MoveDown(self);
    } else if (Input_IsLeftPressed(0)) {
        BattingOrderMenu_MoveLeft(self);
    } else if (Input_IsRightPressed(0)) {
        BattingOrderMenu_MoveRight((S1C07C *)self);
    } else if (Input_IsNextTabPressed(0)) {
        BattingOrderMenu_SwapView(self);
    } else if (Input_IsDataPressed(0)) {
        if (BattingOrderMenu_GetCursorPlayer(self) >= 0) SELF->v64();
    }
    goto end;
c2:
    BattingOrderMenu_WaitScroll(self);
    goto end;
c3:
    BattingOrderMenu_WaitSwap(self);
end:;
}
#pragma dont_inline reset
#pragma cplusplus reset



void *BattingOrderMenu_GetTeamEntry(void *, s32);
void OrderEntry_Copy(void *, u8 *);
/* Tells whether there is a kept batting order ready to be pasted. */
u8 KeptOrder_IsUsed(u8 *arg0) {
    return *arg0;
}

/* Gives the smaller of two whole numbers. */
s32 Math_MinInt(s32 *a, s32 *b) {
    return (*a < *b) ? *a : *b;
}

#pragma cplusplus on
/* Goes on to the batting order for the other kind of park. */
extern "C" int BattingOrderMenu_SelectOption(Obj18C80 *arg0, int arg1) {
    if (arg1 == 0) {
        arg0->vfC0(0x67, 0);
        return 1;
    }
    return 0;
}
#pragma cplusplus reset
/* Writes the order of the screen in the edited team. */
void BattingOrderMenu_KeepOrder(u8 *arg0) {
    u8 *p;
    s32 i;
    if (arg0[0x48E7] != 0) {
        p = arg0 + 0x48CC;
        for (i = 0; i < 9; i++) {
            OrderEntry_Copy(BattingOrderMenu_GetTeamEntry(arg0, i), p);
            p += 3;
        }
    }
}

/* Copies one place of a batting order. */
void OrderEntry_Copy(void *__restrict arg0, u8 *__restrict arg1) {
    u8 *__restrict dst = (u8 *)arg0;
    dst[0] = arg1[0];
    dst[1] = arg1[1];
    dst[2] = arg1[2];
}

extern s32 lastRowDown;
#pragma cplusplus on
extern "C" void BattingOrderMenu_ScrollBenchUp(Unk1CA08 *);
#pragma cplusplus reset
#pragma dont_inline on
/* Moves the cursor up in the batting order or in the bench. */
void BattingOrderMenu_MoveUp(u8 *arg0) {
    void ListCursor_SetIndex(void *, s32);
    s32 BattingOrderMenu_HasBenchBelow(void *);
    s32 BattingOrderMenu_HasBenchAbove(void *);
    int OrderPick_IsActive(u8 *);
    s32 old = *(s32 *)(arg0 + 0x2EFC);
    if (*(s32 *)(arg0 + 0x2EF8) == 3) {
        if (BattingOrderMenu_HasBenchAbove(arg0) != 0 && *(s32 *)(arg0 + 0x2EFC) == 1) {
            BattingOrderMenu_ScrollBenchUp((struct Unk1CA08 *)arg0);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            return;
        }
        if (*(s32 *)(arg0 + 0x2EFC) > 0) {
            *(s32 *)(arg0 + 0x2EFC) = *(s32 *)(arg0 + 0x2EFC) - 1;
        } else if (OrderPick_IsActive(arg0 + 0x48C0) != 0) {
            if (BattingOrderMenu_HasBenchBelow(arg0) != 0) {
                *(s32 *)(arg0 + 0x2EFC) = 8;
            } else {
                s32 count = arg0[0x4800];
                *(s32 *)(arg0 + 0x2EFC) = Math_MinInt(&count, &lastRowDown) - 1;
            }
        } else {
            *(s32 *)(arg0 + 0x2EF0) = 0;
            ListCursor_SetIndex(arg0 + 0x2D4C, 2);
        }
    } else {
        if (old > 0) {
            *(s32 *)(arg0 + 0x2EFC) = old - 1;
        } else if (OrderPick_IsActive(arg0 + 0x48C0) != 0) {
            *(s32 *)(arg0 + 0x2EFC) = 8;
        } else {
            *(s32 *)(arg0 + 0x2EF0) = 0;
            ListCursor_SetIndex(arg0 + 0x2D4C, 0);
        }
    }
    if (old != *(s32 *)(arg0 + 0x2EFC) || *(s32 *)(arg0 + 0x2EF0) == 0) {
        BattingOrderMenu_DrawCursors(arg0);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    }
}


void ListCursor_SetIndex(void *, s32);
s32 BattingOrderMenu_HasBenchBelow(void *);
s32 BattingOrderMenu_HasBenchAbove(void *);
#pragma cplusplus on
extern "C" void BattingOrderMenu_ScrollBenchDown(Unk1CA08 *);
#pragma cplusplus reset

/* Tells whether something has been picked up in the batting order. */
int OrderPick_IsActive(u8 *arg0) {
    return arg0[8];
}

/* Moves the cursor down in the batting order or in the bench. */
void BattingOrderMenu_MoveDown(u8 *arg0) {
    s32 old = *(s32 *)(arg0 + 0x2EFC);
    if (*(s32 *)(arg0 + 0x2EF8) == 3) {
        if (BattingOrderMenu_HasBenchBelow(arg0) != 0 && *(s32 *)(arg0 + 0x2EFC) == 8) {
            BattingOrderMenu_ScrollBenchDown((struct Unk1CA08 *)arg0);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            return;
        }
        if (*(s32 *)(arg0 + 0x2EFC) + *(s32 *)(arg0 + 0x4838) < arg0[0x4800] - 1) {
            *(s32 *)(arg0 + 0x2EFC) = *(s32 *)(arg0 + 0x2EFC) + 1;
        } else if (OrderPick_IsActive(arg0 + 0x48C0) != 0) {
            if (BattingOrderMenu_HasBenchAbove(arg0) != 0) {
                *(s32 *)(arg0 + 0x2EFC) = 1;
            } else {
                *(s32 *)(arg0 + 0x2EFC) = 0;
            }
        } else {
            *(s32 *)(arg0 + 0x2EF0) = 0;
            ListCursor_SetIndex(arg0 + 0x2D4C, 2);
        }
    } else {
        if (old < 8) {
            *(s32 *)(arg0 + 0x2EFC) = old + 1;
        } else if (OrderPick_IsActive(arg0 + 0x48C0) != 0) {
            *(s32 *)(arg0 + 0x2EFC) = 0;
        } else {
            *(s32 *)(arg0 + 0x2EF0) = 0;
            ListCursor_SetIndex(arg0 + 0x2D4C, 0);
        }
    }
    if (old != *(s32 *)(arg0 + 0x2EFC) || *(s32 *)(arg0 + 0x2EF0) == 0) {
        BattingOrderMenu_DrawCursors(arg0);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    }
}

#pragma dont_inline reset
/* Moves the cursor to the next column: player, position, mark or bench. */
void BattingOrderMenu_MoveRight(S1C07C *self) {
    s32 old = self->mode;
    if (OrderPick_IsActive(self->cur) != 0) {
        if (OrderPick_GetKind((int *)self->cur) == 1) {
            return;
        }
        if (OrderPick_GetKind((int *)self->cur) == 0) {
            if (self->mode == 0) {
                if (self->count == 0) {
                    return;
                }
                self->mode = 3;
                if (self->sel == 0 && BattingOrderMenu_HasBenchAbove(self) != 0) {
                    self->sel = 1;
                } else if (self->sel > self->count - 1) {
                    self->sel = self->count - 1;
                }
            }
        } else if (OrderPick_GetKind((int *)self->cur) == 2) {
            if (self->mode == 0) {
                return;
            }
        }
    } else {
        self->mode = (self->mode + 1) % 4;
        if (self->mode == 3) {
            if (self->count != 0) {
                if (self->sel == 0 && BattingOrderMenu_HasBenchAbove(self) != 0) {
                    self->sel = 1;
                } else if (self->sel > self->count - 1) {
                    self->sel = self->count - 1;
                }
            } else {
                self->mode = 0;
            }
        } else {
            self->sel = Math_MinInt(&self->sel, &lastRowNext);
        }
    }
    if (old != self->mode) {
        BattingOrderMenu_DrawCursors(self);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    }
}


/* Tells what was picked up: a player of the order, a position or a bench player. */
int OrderPick_GetKind(int* arg0) { return *arg0; }

extern s32 lastRowPrevious;
#pragma dont_inline on
/* Moves the cursor to the column before. */
void BattingOrderMenu_MoveLeft(u8 *arg0) {
    s32 old = *(s32 *)(arg0 + 0x2EF8);
    if (OrderPick_IsActive(arg0 + 0x48C0) != 0) {
        if (OrderPick_GetKind((int *)(arg0 + 0x48C0)) == 1) {
            return;
        }
        if (OrderPick_GetKind((int *)(arg0 + 0x48C0)) == 0) {
            if (*(s32 *)(arg0 + 0x2EF8) == 3) {
                *(s32 *)(arg0 + 0x2EF8) = 0;
            }
        } else if (OrderPick_GetKind((int *)(arg0 + 0x48C0)) == 2) {
            if (*(s32 *)(arg0 + 0x2EF8) == 0) {
                return;
            }
        }
    } else {
        *(s32 *)(arg0 + 0x2EF8) -= 1;
        if (*(s32 *)(arg0 + 0x2EF8) < 0) {
            if (arg0[0x4800] != 0) {
                *(s32 *)(arg0 + 0x2EF8) = 3;
            } else {
                *(s32 *)(arg0 + 0x2EF8) = 2;
            }
        }
        if (*(s32 *)(arg0 + 0x2EF8) == 3) {
            if (*(s32 *)(arg0 + 0x2EFC) == 0 && BattingOrderMenu_HasBenchAbove(arg0) != 0) {
                *(s32 *)(arg0 + 0x2EFC) = 1;
            } else if (*(s32 *)(arg0 + 0x2EFC) > arg0[0x4800] - 1) {
                *(s32 *)(arg0 + 0x2EFC) = arg0[0x4800] - 1;
            }
        } else {
            *(s32 *)(arg0 + 0x2EFC) = Math_MinInt((s32 *)(arg0 + 0x2EFC), &lastRowPrevious);
        }
    }
    if (old != *(s32 *)(arg0 + 0x2EF8)) {
        BattingOrderMenu_DrawCursors(arg0);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    }
}
#pragma dont_inline reset
#pragma cplusplus on
extern "C" void OrderPick_Set(void *arg0, s32 arg1, s32 arg2);
extern "C" void OrderRow_SetMark(F054Obj *arg0, s32 arg1);
extern "C" void OrderPick_Clear(void *arg0);
struct V1C374 : V1A3AC {
    virtual void vC4(); virtual void vC8(); virtual void vCC(); virtual void vD0(); virtual void vD4(); virtual void vD8();
    virtual void vDC(); virtual void vE0(); virtual void vE4(); virtual void vE8(); virtual void vEC(); virtual void vF0();
    virtual void vF4(); virtual void vF8(); virtual void vFC(); virtual void v100(); virtual s32 v104();
};
/* Picks up what is under the cursor, or changes it with what was picked before. */
extern "C" void BattingOrderMenu_Accept(u8 *self) {
    if (OrderPick_IsActive(self + 0x48C0) != 0) {
        if (((V1C374 *)self)->v104() != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            self[0x48E7] = 1;
            ((List1E5B0 *)(self + 0x2DD4))->vf14(0)->vf10(0);
            BattingOrderMenu_DrawOrder(self);
            OrderPick_Clear(self + 0x48C0);
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
            return;
        }
    } else {
        Sound_PlayEffect(Engine_GetSound(), 0x100A);
        if (*(s32 *)(self + 0x2EF8) == 2) {
            Panel1E5B0 *p = (Panel1E5B0 *)self;
            u8 v = p->entries[*(s32 *)(self + 0x2EFC)].mark = !p->entries[*(s32 *)(self + 0x2EFC)].mark;
            OrderRow_SetMark((F054Obj *)&p->slots[*(s32 *)(self + 0x2EFC)], v != 0);
            self[0x48E7] = 1;
            ((List1E5B0 *)(self + 0x2DD4))->vf14(0)->vf10(0);
        } else {
            s32 a = 0;
            s32 b;
            if (*(s32 *)(self + 0x2EF8) == 0) {
                a = *(s32 *)(self + 0x2EFC);
                b = 0;
            } else if (*(s32 *)(self + 0x2EF8) == 1) {
                a = *(s32 *)(self + 0x2EFC);
                b = 1;
            } else if (*(s32 *)(self + 0x2EF8) == 3) {
                a = *(s32 *)(self + 0x2EFC) + *(s32 *)(self + 0x4838);
                *(s32 *)(self + 0x2EF8) = 0;
                *(s32 *)(self + 0x2EFC) = 0;
                b = 2;
            }
            OrderPick_Set(self + 0x48C0, a, b);
        }
    }
    BattingOrderMenu_DrawCursors(self);
}
#pragma cplusplus reset


#pragma dont_inline on
/* Drops what was picked up in the batting order. */
void OrderPick_Clear(void *arg0) {
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, u8 *, 8) = 0;
}

/* Notes what was picked up in the batting order and from where. */
void OrderPick_Set(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 4) = arg1;
    M2C_FIELD(arg0, s32 *, 0) = arg2;
    M2C_FIELD(arg0, u8 *, 8) = 1;
}
#pragma dont_inline reset

#pragma dont_inline on
/* Gives the picture with a given number of the list. */
s32 PictureList_GetAt(s32 arg0, int arg1) {
    void *PictureList_GetEntry(void *);
    void PictureList_MoveNext(void *, void *, int);
    s32 index = 0;
    s32 it;
    s32 begin;
    s32 next;
    s32 end;

    PictureList_ClearPlace(&it);
    for (PictureList_GetFirst(&begin, (void *)(arg0 + 4)), PictureList_SetPlace(&it, &begin);
         PictureList_GetEnd(&end, (void *)(arg0 + 4)), PictureList_AreDifferent(&it, &end);
         PictureList_MoveNext(&next, &it, 0)) {
        s32 value = *(s32 *)PictureList_GetEntry(&it);
        if (index++ == arg1) {
            return value;
        }
    }
    return 0;
}

/* Drops what was picked up, or goes back to the options. */
void BattingOrderMenu_Cancel(Unk1C5F4 *arg0) {
    void ListCursor_SetIndex(void *, s32);
    if (OrderPick_IsActive(arg0->pick)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        OrderPick_Clear(arg0->pick);
    } else {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        arg0->state = 0;
        ListCursor_SetIndex(arg0->listCursor, 0);
    }
    BattingOrderMenu_DrawCursors(arg0);
}

#pragma dont_inline reset
typedef struct { u8 a; u8 b; u8 c; } Ent1C66C;
typedef struct {
    u8 pad0[0x2EF8];
    s32 mode;
    s32 sel;
    u8 pad2F00[0x4801 - 0x2F00];
    u8 list[0x37];
    s32 base;
    u8 pad483C[0x48C0 - 0x483C];
    u8 cur[0xC];
    Ent1C66C ent[1];
} S1C66C;
/* Exchanges two players or two positions of the order, or a starter with a bench player. */
int BattingOrderMenu_Exchange(S1C66C *self) {
    void OrderEntry_SwapBytes(u8 *arg0, u8 *arg1);
    if (OrderPick_GetKind((int *)self->cur) == 1) {
        Ent1C66C *a = &self->ent[self->sel];
        Ent1C66C *b = &self->ent[OrderPick_GetRow((int *)self->cur)];
        if (a->b == 1 || b->b == 1) {
            return 0;
        }
        OrderEntry_SwapBytes(&a->b, &b->b);
    } else if (self->mode == 0) {
        if (OrderPick_GetKind((int *)self->cur) == 0) {
            Ent1C66C *a = &self->ent[self->sel];
            Ent1C66C *b = &self->ent[OrderPick_GetRow((int *)self->cur)];
            OrderEntry_SwapBytes(&a->a, &b->a);
            OrderEntry_SwapBytes(&a->b, &b->b);
        } else if (OrderPick_GetKind((int *)self->cur) == 2) {
            Ent1C66C *a = &self->ent[self->sel];
            if (a->b == 1) {
                return 0;
            }
            OrderEntry_SwapBytes(&a->a, &self->list[OrderPick_GetRow((int *)self->cur)]);
        }
    } else if (self->mode == 3) {
        Ent1C66C *a = &self->ent[OrderPick_GetRow((int *)self->cur)];
        if (a->b == 1) {
            return 0;
        }
        OrderEntry_SwapBytes(&a->a, &self->list[self->sel + self->base]);
    }
    return 1;
}


/* Tells from which row something was picked up. */
int OrderPick_GetRow(int* arg0) { return arg0[1]; }

/* Exchanges two small numbers. */
void OrderEntry_SwapBytes(u8 *arg0, u8 *arg1) {
    u8 t = *arg0;
    *arg0 = *arg1;
    *arg1 = t;
}

#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" s16 PlayerPlate_GetHeight(void);
extern "C" void ScrollBar_SetPosition(s32, s32, s32);
extern "C" const f32 lbl_1_rodata_4F8;
/* Slides the bench list one row up. */
extern "C" void BattingOrderMenu_ScrollBenchUp(Unk1CA08 *arg0) {
    f32 v = PlayerPlate_GetHeight();
    arg0->benchSlide.vf28();
    arg0->benchSlide.vf10(8, 0.0f, v);
    arg0->benchSlide.vf18((u8 *)arg0 + 0x4720);
    ScrollBar_SetPosition(M2C_FIELD(arg0, s32 *, 0x2B44), --M2C_FIELD(arg0, s32 *, 0x4838) + 9, 0);
    arg0->state = 2;
}

#pragma cplusplus reset
#pragma cplusplus on
/* Slides the bench list one row down. */
extern "C" void BattingOrderMenu_ScrollBenchDown(Unk1CA08 *arg0) {
    f32 v = (f32)(-PlayerPlate_GetHeight());
    arg0->benchSlide.vf28();
    arg0->benchSlide.vf10(8, 0.0f, v);
    arg0->benchSlide.vf18((u8 *)arg0 + 0x4720);
    ScrollBar_SetPosition(M2C_FIELD(arg0, s32 *, 0x2B44), ++M2C_FIELD(arg0, s32 *, 0x4838) + 9, 0);
    arg0->state = 2;
}

#pragma cplusplus reset
#pragma use_lmw_stmw reset


/* Tells whether there are bench players above the ones seen. */
s32 BattingOrderMenu_HasBenchAbove(void *arg0) {
    return *(s32 *)((u8 *)arg0 + 0x4838) > 0;
}

/* Tells whether there are bench players below the ones seen. */
s32 BattingOrderMenu_HasBenchBelow(void *arg0) {
    return *(s32 *)((u8 *)arg0 + 0x4838) + 10 < *(u8 *)((u8 *)arg0 + 0x4800);
}

#pragma cplusplus on
/* Waits until the bench list stops sliding. */
extern "C" void BattingOrderMenu_WaitScroll(void *arg0) {
    Unk1CA08 *self = (Unk1CA08 *)arg0;
    if (self->benchSlide.vf1C()) {
        self->benchSlide.vf28();
        self->state = 1;
        BattingOrderMenu_DrawCursors(self);
    }
    self->benchSlide.vf2C();
}
#pragma cplusplus reset

u8 fn_1_1CA84(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x2E);
}

void *Screen_GetTransitions(void *);
void SlideGroup_Update(void *);
s32 SlideGroup_IsOver(void *);
void SlideGroup_Clear(void *);
/* Waits until the change of view ends. */
void BattingOrderMenu_WaitSwap(void *arg0) {
    SlideGroup_Update(Screen_GetTransitions(arg0));
    if (SlideGroup_IsOver(Screen_GetTransitions(arg0)) != 0) {
        SlideGroup_Clear(Screen_GetTransitions(arg0));
        M2C_FIELD(arg0, s32 *, 0x2EF0) = M2C_FIELD(arg0, s32 *, 0x2EF4);
    }
}

/* Gives the part of a screen that slides its pieces in and out. */
void *Screen_GetTransitions(void *arg0) {
    return (u8 *)arg0 + 0x1A70;
}

#pragma cplusplus on
#pragma dont_inline on
extern "C" void SlideGroup_Start(void *, void *, s32, s32, s32, s32);
extern "C" void BattingOrderMenu_DrawViewButton(u8 *);
/* Changes between seeing the bench and seeing the other batting order. */
extern "C" void BattingOrderMenu_SwapView(u8 *arg0) {
    if (M2C_FIELD(arg0, bool *, 0x30F4)) {
        Pane_SetPosXY(arg0 + 0x2B50, 0.0f, 0.0f);
        SlideGroup_Add(Screen_GetTransitions(arg0), arg0 + 0x2F10);
        SlideGroup_Add(Screen_GetTransitions(arg0), arg0 + 0x2B50);
        SlideGroup_Start(Screen_GetTransitions(arg0), arg0 + 0x2F10, 2, 3, 0, 5);
        SlideGroup_Start(Screen_GetTransitions(arg0), arg0 + 0x2B50, 1, 3, 0, 5);
    } else {
        Pane_SetPosXY(arg0 + 0x2F10, 0.0f, 0.0f);
        SlideGroup_Add(Screen_GetTransitions(arg0), arg0 + 0x2F10);
        SlideGroup_Add(Screen_GetTransitions(arg0), arg0 + 0x2B50);
        SlideGroup_Start(Screen_GetTransitions(arg0), arg0 + 0x2F10, 1, 3, 0, 5);
        SlideGroup_Start(Screen_GetTransitions(arg0), arg0 + 0x2B50, 2, 3, 0, 5);
    }
    PlayerCard_SetInputLocked(LineupMenu_GetCard(arg0, 0), !M2C_FIELD(arg0, bool *, 0x30F4));
    PlayerCard_SetInputLocked(LineupMenu_GetCard(arg0, 1), !M2C_FIELD(arg0, bool *, 0x30F4));
    M2C_FIELD(arg0, bool *, 0x30F4) = !M2C_FIELD(arg0, bool *, 0x30F4);
    M2C_FIELD(arg0, s32 *, 0x2EF4) = M2C_FIELD(arg0, s32 *, 0x2EF0);
    M2C_FIELD(arg0, s32 *, 0x2EF0) = 3;
    BattingOrderMenu_DrawViewButton(arg0);
    Sound_PlayEffect(Engine_GetSound(), 0x100E);
}
#pragma dont_inline reset
#pragma cplusplus reset

/* Gives the number of the edited team. */
s32 BattingOrderMenu_GetTeamId(void) {
    return Arrange_GetEditedSlot()[1] + 0x21;
}
#pragma cplusplus on
class V1CCA0 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void *v14(s32); virtual void v18(); virtual void v1C(s32);
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64();
    virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C(); virtual void v90(); virtual void v94();
    virtual void v98(); virtual void v9C(); virtual void vA0(); virtual void vA4(); virtual void vA8(); virtual void vAC();
    virtual void vB0(); virtual void vB4(); virtual void vB8(); virtual void vBC(); virtual void vC0(); virtual void vC4();
    virtual void vC8(); virtual void vCC(); virtual void vD0(); virtual void vD4(); virtual void vD8(); virtual void vDC();
    virtual void vE0(); virtual void vE4(); virtual void vE8(); virtual void vEC(); virtual void vF0(); virtual void vF4();
    virtual void vF8();
};
#pragma dont_inline off
static inline void A1CCA0(void *o, s32 x) { ((V1CCA0 *)o)->v10(x); }
static inline void *B1CCA0(void *o, s32 x) { return ((V1CCA0 *)o)->v14(x); }
static inline void C1CCA0(void *o, s32 x) { ((V1CCA0 *)o)->v1C(x); }
static inline void D1CCA0(void *o) { ((V1CCA0 *)o)->vF8(); }
#pragma cplusplus reset
typedef struct { f32 x, y, z, w; } V1CCA0x __attribute__((aligned(16)));
V1CCA0x Pane_GetWorldPos(void *);
void CursorFrame_SetSizeKind(void *, s32);
extern f32 lbl_1_rodata_508;
extern f32 lbl_1_rodata_50C;
/* Puts the cursor over the chosen place and another one over what was picked. */
void BattingOrderMenu_DrawCursors(void *self_) {
    V1CCA0x a;
    void *o;
    u8 *self = (u8 *)self_;
    Math_ClearVec4(&a);
    C1CCA0(self + 0x2D30, 0);
    if (*(s32 *)(self + 0x2EF0) == 0) {
        V1CCA0x b;
        o = B1CCA0(self + 0x2D30, 1);
        A1CCA0(o, 1);
        CursorFrame_SetSizeKind(o, 6);
        b = Pane_GetWorldPos(B1CCA0(self + 0x2DB8, ListCursor_GetIndex(self + 0x2D4C)));
        Math_CopyVec4_F118(&a, &b);
        Pane_SetPosXY(o, a.x, a.y);
    } else if (*(s32 *)(self + 0x2EF0) == 1) {
        o = B1CCA0(self + 0x2D30, 1);
        A1CCA0(o, 1);
        switch (*(s32 *)(self + 0x2EF8)) {
        case 0:
            {
                V1CCA0x c;
                CursorFrame_SetSizeKind(o, 4);
                c = Pane_GetWorldPos(*(void **)(self + *(s32 *)(self + 0x2EFC) * 0x110 + 0x3104));
                Math_CopyVec4_F118(&a, &c);
            }
            break;
        case 1:
            {
                V1CCA0x d;
                CursorFrame_SetSizeKind(o, 2);
                d = Pane_GetWorldPos(*(void **)(self + *(s32 *)(self + 0x2EFC) * 0x110 + 0x3108));
                Math_CopyVec4_F118(&a, &d);
            }
            break;
        case 2:
            {
                V1CCA0x e;
                CursorFrame_SetKind(o, 2);
                CursorFrame_SetSize(o, 26.0f, 28.0f);
                e = Pane_GetWorldPos(self + *(s32 *)(self + 0x2EFC) * 0x110 + 0x3110);
                Math_CopyVec4_F118(&a, &e);
            }
            break;
        case 3:
            {
                V1CCA0x f;
                CursorFrame_SetSizeKind(o, 1);
                f = Pane_GetWorldPos(B1CCA0(self + 0x481C, *(s32 *)(self + 0x4838) + *(s32 *)(self + 0x2EFC)));
                Math_CopyVec4_F118(&a, &f);
            }
            break;
        }
        Pane_SetPosXY(o, a.x, a.y);
        if (OrderPick_IsActive(self + 0x48C0)) {
            o = B1CCA0(self + 0x2D30, 0);
            A1CCA0(o, 1);
            switch (OrderPick_GetKind((int *)(self + 0x48C0))) {
            case 0:
                {
                    V1CCA0x g;
                    if (*(s32 *)(self + 0x2EF8) == 3) CursorFrame_SetSizeKind(o, 1);
                    else CursorFrame_SetSizeKind(o, 4);
                    g = Pane_GetWorldPos(*(void **)(self + OrderPick_GetRow((int *)(self + 0x48C0)) * 0x110 + 0x3104));
                    Math_CopyVec4_F118(&a, &g);
                }
                break;
            case 1:
                {
                    V1CCA0x h;
                    CursorFrame_SetSizeKind(o, 2);
                    h = Pane_GetWorldPos(*(void **)(self + OrderPick_GetRow((int *)(self + 0x48C0)) * 0x110 + 0x3108));
                    Math_CopyVec4_F118(&a, &h);
                }
                break;
            case 2:
                {
                    V1CCA0x k;
                    CursorFrame_SetSizeKind(o, 1);
                    k = Pane_GetWorldPos(B1CCA0(self + 0x481C, OrderPick_GetRow((int *)(self + 0x48C0))));
                    Math_CopyVec4_F118(&a, &k);
                }
                break;
            }
            Pane_SetPosXY(o, a.x, a.y);
        }
    }
    D1CCA0(self);
}
#pragma dont_inline reset


#pragma cplusplus on
#pragma dont_inline on
/* Shows or hides every cursor of a list. */
extern "C" void CursorList_ShowAll(s32 arg0, s32 arg1) {
    s32 it;
    s32 begin;
    s32 next;
    s32 end;

    CursorList_ClearPlace(&it);
    for (CursorList_GetFirst(&begin, (void *)(arg0 + 4)), CursorList_SetPlace(&it, &begin);
         CursorList_GetEnd(&end, (void *)(arg0 + 4)), CursorList_AreDifferent(&it, &end);
         CursorList_MoveNext(&next, &it, 0)) {
        (*(Obj2 **)CursorList_GetEntry(&it))->vf10(arg1);
    }
}
#pragma dont_inline reset
#pragma cplusplus reset

void *CursorList_GetEntry(void *);
void CursorList_MoveNext(void *, void *, int);
#pragma dont_inline on
/* Gives the cursor with a given number of the list. */
s32 CursorList_GetAt(s32 arg0, int arg1) {
    s32 index = 0;
    s32 it;
    s32 begin;
    s32 next;
    s32 end;

    CursorList_ClearPlace(&it);
    for (CursorList_GetFirst(&begin, (void *)(arg0 + 4)), CursorList_SetPlace(&it, &begin);
         CursorList_GetEnd(&end, (void *)(arg0 + 4)), CursorList_AreDifferent(&it, &end);
         CursorList_MoveNext(&next, &it, 0)) {
        s32 value = *(s32 *)CursorList_GetEntry(&it);
        if (index++ == arg1) {
            return value;
        }
    }
    return 0;
}

void LineupMenu_SetCardVisible(void *, s32, s32);
s32 BattingOrderMenu_GetCursorPlayer(u8 *);
s32 BattingOrderMenu_GetPickedPlayer(void *);
#pragma cplusplus on
/* Shows the cards of the player under the cursor and of the one picked up. */
extern "C" void BattingOrderMenu_DrawCards(Obj1B3BC *arg0) {
    s32 index;
    LineupMenu_SetCardVisible(arg0, 0, 0);
    LineupMenu_SetCardVisible(arg0, 1, 0);
    if (((Unk1C5F4 *)arg0)->state == 1) {
        index = BattingOrderMenu_GetCursorPlayer((u8 *)arg0);
        if (index >= 0) {
            LineupMenu_SetCardVisible(arg0, 0, 1);
            arg0->vfE4(0, (u8)index);
            arg0->vfE8((u8)index);
        }
        if (OrderPick_IsActive(((Unk1C5F4 *)arg0)->pick)) {
            index = BattingOrderMenu_GetPickedPlayer(arg0);
            if (index >= 0) {
                LineupMenu_SetCardVisible(arg0, 1, 1);
                arg0->vfE4(1, (u8)index);
            }
        }
    }
}
#pragma cplusplus reset

/* Puts a player of the edited team on one of the two cards. */
void BattingOrderMenu_ShowCardPlayer(void *arg0, s32 arg1, s32 arg2) {
    void *p = LineupMenu_GetCard(arg0, arg1);
    PlayerCard_SetPlayer(p, Arrange_GetEditedPlayer(arg2));
    PlayerCard_SetInjury(p, 0);
}

/* Puts a player of the edited team on the big sheet. */
void BattingOrderMenu_ShowSheetPlayer(void *arg0, s32 arg1) {
    void *v = Arrange_GetEditedPlayer(arg1);
    PlayerSheet_ShowPlayer(fn_1_E4E08(arg0), v);
}

/* Tells which player is under the cursor; the pitcher's place has none. */
s32 BattingOrderMenu_GetCursorPlayer(u8 *arg0)
{
  int new_var;
  if ((*((s32 *) (arg0 + 0x2EF8))) == 3)
  {
    new_var = ((*((s32 *) (arg0 + 0x4838))) + (*((s32 *) (arg0 + 0x2EFC)))) + 0x4801;
    return arg0[new_var];
  }
  if (arg0[((*((s32 *) (arg0 + 0x2EFC))) * 3) + 0x48CD] == 1)
  {
    return -1;
  }
  return arg0[((*((s32 *) (arg0 + 0x2EFC))) * 3) + 0x48CC];
}

#pragma dont_inline on
#pragma opt_common_subs off
/* Tells which player was picked up. */
s32 BattingOrderMenu_GetPickedPlayer(void *arg0) {
    struct Entry { u8 id; u8 flag; u8 pad; };
    struct Obj {
        u8 pad0[0x4801];
        u8 items[0x48C0 - 0x4801];
        int pick[3];
        struct Entry entries[1];
    };
    struct Obj *o = (struct Obj *)arg0;
    s32 ret = 0;
    if (OrderPick_IsActive((u8 *)o->pick) != 0) {
        if (OrderPick_GetKind(o->pick) == 2) {
            ret = o->items[OrderPick_GetRow(o->pick)];
        } else if (o->entries[OrderPick_GetRow(o->pick)].flag == 1) {
            ret = -1;
        } else {
            ret = o->entries[OrderPick_GetRow(o->pick)].id;
        }
    }
    return ret;
}
#pragma opt_common_subs reset
#pragma dont_inline reset

#pragma dont_inline reset

void CursorList_AddLink(void *, void *);
/* Adds a cursor at the end of a list. */
void CursorList_Add(void *arg0, void *arg1) {
    void *local = arg1;
    CursorList_AddLink((char *)arg0 + 4, &local);
}

void *CursorList_CreateLink(void *, void *);
/* Adds a link at the end of a list of cursors. */
void CursorList_AddLink(void *arg0, void *arg1) {
    void *node = (void *)Memory_NewInHeap(0x10, 1);
    if (node != 0) {
        node = CursorList_CreateLink(node, *(void **)arg1);
    }
    *(void **)((char *)node + 4) = *(void **)((char *)arg0 + 8);
    *(void **)((char *)node + 8) = (char *)arg0 + 4;
    *(void **)((char *)*(void **)((char *)arg0 + 8) + 8) = node;
    *(void **)((char *)arg0 + 8) = node;
    *(unsigned int *)((char *)arg0 + 0x14) += 1;
}
/* a point at the origin: the weak copy of the header constructor */
#pragma dont_inline on
__declspec(weak) void Math_ClearVec4(void *point) {
    f32 *p = (f32 *)point;
    p[0] = p[1] = p[2] = 0.0f;
    p[3] = 1.0f;
}
#pragma dont_inline reset
#pragma cplusplus on
extern "C" void *LineupMenu_GetCardSlot(void *, s32);
struct LineupScreen1D45C;
extern "C" void BattingOrderMenu_BuildOtherOrder(LineupScreen1D45C *);
extern "C" void BattingOrderMenu_BuildBench(u8 *self);
extern "C" s32 BattingOrderMenu_UsesDh(void *arg0);
extern "C" void Screen_AddPicture(void *, s32, s32, s32);
extern "C" void Screen_AddLoadedPictureAt(void *, s32, s32, f32, f32);
extern "C" void Screen_AddPictureAt(void *, s32, s32, s32, f32, f32);
extern "C" void Vec_AddSelf(void *, void *);
extern "C" void SurfBuilder_AddFromFileAt(void *, s32, s32, s16, s16);
extern "C" void SurfBuilder_AddGroup(void *, s32, s32);
extern "C" void *SurfBuilder_Build(void *, s32);
extern "C" void Picture_SetData(void *, void *);

typedef struct { f32 x, y, z, w; } Place1D45C __attribute__((aligned(16)));

struct Sprite1D45C {
    virtual void vf08() = 0; virtual void vf0C() = 0; virtual void vf10() = 0; virtual void vf14() = 0; virtual void vf18() = 0; virtual void vf1C() = 0; virtual void vf20() = 0; virtual void vf24() = 0; virtual void vf28() = 0; virtual void vf2C() = 0; virtual void vf30() = 0; virtual void vf34() = 0; virtual void vf38() = 0;
    virtual void setSize(f32, f32) = 0;
};
struct CursorList1D45C {
    virtual void vf08(); virtual void vf0C();
    virtual void add(void *); virtual void *at(s32); virtual void vf18(); virtual void select(s32);
    u8 pad4[0x1C - 4];
};
/* The screen where the players of both teams are chosen (archive 0x96B). */
struct LineupScreen1D45C {
    virtual void vf08() = 0; virtual void vf0C() = 0; virtual void vf10() = 0; virtual void vf14() = 0; virtual void vf18() = 0; virtual void vf1C() = 0; virtual void vf20() = 0; virtual void vf24() = 0; virtual void vf28() = 0; virtual void vf2C() = 0; virtual void vf30() = 0; virtual void vf34() = 0; virtual void vf38() = 0; virtual void vf3C() = 0; virtual void vf40() = 0; virtual void vf44() = 0; virtual void vf48() = 0; virtual void vf4C() = 0; virtual void vf50() = 0; virtual void vf54() = 0; virtual void vf58() = 0; virtual void vf5C() = 0; virtual void vf60() = 0; virtual void vf64() = 0; virtual void vf68() = 0; virtual void vf6C() = 0; virtual void vf70() = 0; virtual void vf74() = 0; virtual void vf78() = 0; virtual void vf7C() = 0; virtual void vf80() = 0; virtual void vf84() = 0; virtual void vf88() = 0; virtual void vf8C() = 0; virtual void vf90() = 0; virtual void vf94() = 0; virtual void vf98() = 0; virtual void vf9C() = 0; virtual void vfA0() = 0; virtual void vfA4() = 0; virtual void vfA8() = 0; virtual void vfAC() = 0; virtual void vfB0() = 0; virtual void vfB4() = 0; virtual void vfB8() = 0; virtual void vfBC() = 0; virtual void vfC0() = 0; virtual void vfC4() = 0; virtual void vfC8() = 0; virtual void vfCC() = 0; virtual void vfD0() = 0; virtual void vfD4() = 0; virtual void vfD8() = 0; virtual void vfDC() = 0; virtual void vfE0() = 0; virtual void vfE4() = 0; virtual void vfE8() = 0;
    virtual void refresh() = 0; virtual void setup() = 0;
    u8 pad4[0x2B34 - 4];
    Sprite1D45C *panel;
    Sprite1D45C *rosterPanel;
    Sprite1D45C *emblem;
    void *timer;
    void *scrollBar;
    u8 pad2B48[8];
    u8 teamWindow[0xE0];
    u8 teamLabel[0x100];
    CursorList1D45C cursors;
    u8 pad2D4C[0xA4];
    u8 orderPicture[0x110];
    bool rosterTeam;
    u8 pad2F01[0xF];
    u8 rosterWindow[0xE0];
    u8 rosterText[0x100];
    void *rosterCanvas;
    u8 pad30F4[0xC];
    u8 teamRows[0xAA0];
    u8 rosterRows[1];
};

#pragma opt_common_subs off
#pragma opt_strength_reduction off
/* Builds the panels, lists, scroll bar and cards of the batting order screen. */
extern "C" void BattingOrderMenu_BuildParts(LineupScreen1D45C *self) {
    Place1D45C panel, title, timer, guide, emblem, barTop, barBottom, firstList, secondList;
    s32 i;
    void *cursor;

    fn_1_E5030(self, 0x96B, 0x40057490);
    Screen_AttachNode(self->teamWindow, Screen_GetLayer(self, 8));
    Pane_SetRoot(self->teamWindow, 0);
    self->setup();

    Math_ClearVec4(&panel);
    Layout_LoadPoint(&panel, 0x96B, 0x40000150);
    self->panel = (Sprite1D45C *)Screen_CreatePanel(Screen_GetLayer(self, 3), 0);
    Pane_SetRoot(self->panel, 0);
    self->panel->setSize(306.0f, 335.0f);
    Pane_SetPosXY(self->panel, panel.x, panel.y);
    Screen_AddPictureGroup(self, 0x96B, 0x400012AC, 10);
    Screen_AddPictureGroup(self, 0x96B, 0x40000E10, 10);

    Math_ClearVec4(&title);
    Math_ClearVec4(&timer);
    if (((s32 (*)(s32))Input_IsWiiRemote)(0) == 1) {
        Layout_LoadPoint(&title, 0x96B, 0x40000170);
        Layout_LoadPoint(&timer, 0x96B, 0x40000174);
    } else {
        Layout_LoadPoint(&title, 0x96B, 0x40000168);
        Layout_LoadPoint(&timer, 0x96B, 0x4000016C);
    }
    Screen_AddLoadedPictureAt(self, ((s32 (*)(s32, s32))Input_GetButtonPicture)(5, 0), 10, title.x, title.y);
    self->timer = (void *)((s32 (*)(s32, s32))Screen_CreateButtonIcon)(Screen_GetLayer(self, 10), 1);
    Pane_SetRoot(self->timer, 0);
    Pane_SetPosXY(self->timer, timer.x, timer.y);
    Screen_AttachNode(self->orderPicture, Screen_GetLayer(self, 10));
    Pane_SetRoot(self->orderPicture, 0);

    Math_ClearVec4(&guide);
    Layout_LoadPoint(&guide, 0x96B, 0x400001B0);
    Vec_AddSelf(&guide, &panel);
    Screen_AddPictureAt(self, 0x96B, screenPictures[0], 10, guide.x, guide.y);
    Layout_LoadPoint(&guide, 0x96B, secondTitlePlace);
    Vec_AddSelf(&guide, &panel);
    Screen_AddPictureAt(self, 0x96B, screenPictures[1], 10, guide.x, guide.y);
    Screen_AddPicture(self, 0x96B, screenPictures[2], 10);
    Layout_LoadPoint(&guide, 0x96B, firstGuidePlace);
    if (BattingOrderMenu_UsesDh(self) != 0) {
        Screen_AddPictureAt(self, 0x96B, screenPictures[5], 10, guide.x, guide.y);
        Screen_AddPicture(self, 0x96B, screenPictures[8], 10);
    } else {
        Screen_AddPictureAt(self, 0x96B, screenPictures[6], 10, guide.x, guide.y);
        Screen_AddPicture(self, 0x96B, screenPictures[7], 10);
    }

    Math_ClearVec4(&emblem);
    Layout_LoadPoint(&emblem, 0x96B, 0x40000158);
    self->emblem = (Sprite1D45C *)Screen_CreatePanel((s32)self->teamWindow, 0);
    Pane_SetRoot(self->emblem, 0);
    Panel_SetPalette(self->emblem, 3);
    self->emblem->setSize(144.0f, 144.0f);
    Pane_SetPosXY(self->emblem, emblem.x, emblem.y);
    Screen_AttachNode(self->teamLabel, (s32)self->teamWindow);
    Pane_SetRoot(self->teamLabel, 0);
    if (BattingOrderMenu_UsesDh(self) != 0) {
        Picture_Load(self->teamLabel, 0x96B, screenPictures[3]);
    } else {
        Picture_Load(self->teamLabel, 0x96B, screenPictures[4]);
    }
    BattingOrderMenu_BuildBench((u8 *)self);
    BattingOrderMenu_BuildOtherOrder(self);
    self->refresh();

    {
        s32 kinds[2] = { 1, 6 };
        for (i = 0; i < 2; i++) {
            cursor = CursorFrame_New(Screen_GetLayer(self, 12), kinds[i]);
            Pane_SetRoot(cursor, 0);
            self->cursors.add(cursor);
        }
    }
    CursorFrame_SetStill(self->cursors.at(0), 1);
    self->cursors.select(0);

    Math_ClearVec4(&barTop);
    Math_ClearVec4(&barBottom);
    Layout_LoadPoint(&barTop, 0x96B, 0x40000178);
    Layout_LoadPoint(&barBottom, 0x96B, 0x4000017C);
    self->scrollBar = ScrollBar_Add(self, (void *)Screen_GetLayer(self, 10), 25, 10, 9, (s32)(barBottom.y - barTop.y), 0, 0, 0.125f);
    Pane_SetRoot(fn_1_10D1C(self->scrollBar), 0);
    ScrollBar_SetPos(self->scrollBar, barTop.x, barTop.y);

    Math_ClearVec4(&firstList);
    Math_ClearVec4(&secondList);
    Layout_LoadPoint(&firstList, 0x96B, 0x40000160);
    Layout_LoadPoint(&secondList, 0x96B, 0x40000164);
    Pane_SetPosXY(LineupMenu_GetCardSlot(self, 0), firstList.x, firstList.y);
    Pane_SetPosXY(LineupMenu_GetCardSlot(self, 1), secondList.x, secondList.y);
    Screen_AttachNode(LineupMenu_GetCardSlot(self, 0), (s32)self->teamWindow);
    Screen_AttachNode(LineupMenu_GetCardSlot(self, 1), (s32)self->teamWindow);
}
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma cplusplus reset


/* Tells whether the order on the screen is the one with a designated hitter. */
s32 BattingOrderMenu_UsesDh(void *arg0) {
    return *((u8 *)arg0 + 0x2F00);
}

/* Prepares a link of a list of cursors with its cursor. */
void *CursorList_CreateLink(void *arg0, void *arg1) {
    CursorList_InitLink(arg0);
    *(void **)((char *)arg0 + 0xc) = arg1;
    *(void **)arg0 = (void *)((unsigned char *)lbl_1_data_27B0);
    *(void **)((char *)arg0 + 8) = arg0;
    *(void **)((char *)arg0 + 4) = arg0;
    return arg0;
}

extern void Layout_LoadPoint(void *, s32, s32);
extern void *LineupMenu_GetTeamLogo(void *);
/* Puts the team panel of the lineup screens in its place. */
void BattingOrderMenu_PlaceTeamName(void *arg0) {
    f32 pos[2] __attribute__((aligned(16)));
    Math_ClearVec4(pos);
    Layout_LoadPoint(pos, 0x96B, 0x4000015C);
    Pane_SetPosXY(LineupMenu_GetTeamLogo(arg0), pos[0], pos[1]);
    Screen_AttachNode(LineupMenu_GetTeamLogo(arg0), (s32)((char *)arg0 + 0x2B50));
}
#pragma cplusplus on
extern "C" s16 PlayerPlate_GetHeight(void);
struct V1DB98 { f32 x, y, z, w; } __attribute__((aligned(16)));
extern "C" void Math_ClearVec4(void *);
extern "C" void BattingOrderMenu_BuildRows(void *, s32, void *, V1DB98, bool);
extern "C" void Pane_SetRect(void *, void *);
extern "C" void Pane_SetRectTransformed(void *, s32);
extern "C" void Pane_SetClipping(void *, s32);
extern "C" void Vec_AddSelf(void *, void *);
extern "C" void *PlayerPlate_New(void *, s32);
extern "C" void Pane_SetPosXY(void *, f32, f32);
struct Ls1DB98 { virtual void vf08(); virtual void vf0C(); virtual void vf10(void *); };
extern u8 lbl_1_bss_1C0[];
#pragma opt_propagation off
/* Builds the rows of the order and the 24 names of the bench. */
extern "C" void BattingOrderMenu_BuildBench(u8 *self) {
    s32 tex = Screen_GetLayer(self, 0xA);
    V1DB98 pos;
    V1DB98 pos2;
    s32 i;
    Math_ClearVec4(&pos);
    Layout_LoadPoint(&pos, 0x96B, 0x40000150);
    BattingOrderMenu_BuildRows(self, tex, self + 0x3100, pos, *(bool *)(self + 0x2F00));
    ((s32 (*)(s32, s32))Screen_AttachNode)((s32)(self + 0x4640), (s32)((void *)tex));
    Pane_SetRoot(self + 0x4640, 0);
    Pane_SetRect(self + 0x4640, lbl_1_bss_1C0);
    Pane_SetRectTransformed(self + 0x4640, 1);
    Pane_SetClipping(self + 0x4640, 1);
    ((s32 (*)(s32, s32))Screen_AttachNode)((s32)(self + 0x4720), (s32)(self + 0x4640));
    Pane_SetRoot(self + 0x4720, 0);
    Math_ClearVec4(&pos2);
    Layout_LoadPoint(&pos2, 0x96B, 0x40000194);
    Vec_AddSelf(&pos2, &pos);
    for (i = 0; i < 0x18; i++) {
        void *o = PlayerPlate_New(self + 0x4720, 1);
        Pane_SetRoot(o, 0);
        Pane_SetPosXY(o, pos2.x, pos2.y + (f32)(i * PlayerPlate_GetHeight()));
        ((Ls1DB98 *)(self + 0x481C))->vf10(o);
    }
}
#pragma opt_propagation reset
#pragma cplusplus reset
#pragma cplusplus on
class V1E06C { public: virtual void v08(); virtual void v0C(); virtual void v10(int); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C(void *, int, int); };
struct Vec1E06C { f32 v[4]; } __attribute__((aligned(16)));
enum { E1E06C_A = 10, E1E06C_B = 9 };
typedef struct E1E06C { void *a; V1E06C *b; void *c; u8 pad[4]; u8 obj[0x100]; } E1E06C;
extern "C" {
void Layout_LoadPoint(void *, s32, s32); void Vec_AddSelf(void *, void *); s16 PlayerPlate_GetHeight(void); void *NumberText_Create(s32, s32, s32);
void Pane_SetRoot(void *, s32); void Pane_SetPosXY(void *, f32, f32); void NumberText_SetSymbol(void *, int); void NumberText_SetValue(void *, s32, s32, s32);
void *PositionBadge_New(void *); void PositionBadge_SetPosition(void *, u8); extern u8 lbl_1_rodata_4E8[16];
}
#pragma cplusplus on
#pragma opt_propagation off
/* Builds the window that shows the other batting order. */
extern "C" void BattingOrderMenu_BuildOtherOrder(LineupScreen1D45C *self) {
    Place1D45C panel;
    Place1D45C place;

    Screen_AttachNode(self->rosterWindow, Screen_GetLayer(self, 8));
    Pane_SetRoot(self->rosterWindow, 0);
    Math_ClearVec4(&panel);
    Layout_LoadPoint(&panel, 0x96B, 0x40000154);
    self->rosterPanel = (Sprite1D45C *)Screen_CreatePanel((s32)self->rosterWindow, 0);
    Pane_SetRoot(self->rosterPanel, 0);
    Panel_SetPalette(self->rosterPanel, 3);
    self->rosterPanel->setSize(197.0f, 335.0f);
    Pane_SetPosXY(self->rosterPanel, panel.x, panel.y);

    self->rosterCanvas = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(self->rosterCanvas, 0x96B, 0x400013B0);
    Math_ClearVec4(&place);
    Layout_LoadPoint(&place, 0x96B, secondGuidePlace);
    if (BattingOrderMenu_UsesDh(self) == 0) {
        SurfBuilder_AddFromFileAt(self->rosterCanvas, 0x96B, screenPictures[5], place.x, place.y);
    } else {
        SurfBuilder_AddFromFileAt(self->rosterCanvas, 0x96B, screenPictures[6], place.x, place.y);
    }
    Layout_LoadPoint(&place, 0x96B, 0x400001B0);
    Vec_AddSelf(&place, &panel);
    SurfBuilder_AddFromFileAt(self->rosterCanvas, 0x96B, screenPictures[0], place.x, place.y);
    Layout_LoadPoint(&place, 0x96B, secondTitlePlace);
    Vec_AddSelf(&place, &panel);
    SurfBuilder_AddFromFileAt(self->rosterCanvas, 0x96B, screenPictures[1], place.x, place.y);
    Screen_AttachNode(self->rosterText, (s32)self->rosterWindow);
    Pane_SetRoot(self->rosterText, 0);
    Picture_SetData(self->rosterText, SurfBuilder_Build(self->rosterCanvas, 1));

    BattingOrderMenu_BuildRows(self, (s32)self->rosterWindow, self->rosterRows, *(V1DB98 *)&panel, !self->rosterTeam);
    SlideGroup_Clear(Screen_GetTransitions(self));
    SlideGroup_Add(Screen_GetTransitions(self), self->rosterWindow);
    SlideGroup_Start(Screen_GetTransitions(self), self->rosterWindow, 2, 3, 1, 1);
    SlideGroup_Update(Screen_GetTransitions(self));
    SlideGroup_Clear(Screen_GetTransitions(self));
}
#pragma opt_propagation reset
#pragma cplusplus reset

#pragma opt_optimizecontrolflow off
#pragma opt_strength_reduction off
/* Creates the nine rows of a batting order, and a tenth for the pitcher when there is a designated hitter. */
extern "C" void BattingOrderMenu_BuildRows(void *self, s32 arg1, void *items_, V1DB98 arg3, bool arg4) {
    E1E06C *items = (E1E06C *)items_;
    Vec1E06C a;
    Vec1E06C b;
    Vec1E06C c;
    Vec1E06C d;
    s32 n;
    s32 i;
    Math_ClearVec4(&a);
    Math_ClearVec4(&b);
    Math_ClearVec4(&c);
    Math_ClearVec4(&d);
    Layout_LoadPoint(&a, 0x96b, 0x40000184);
    Layout_LoadPoint(&b, 0x96b, 0x40000188);
    Layout_LoadPoint(&c, 0x96b, 0x4000018C);
    Layout_LoadPoint(&d, 0x96b, 0x40000190);
    Vec_AddSelf(&a, &arg3);
    Vec_AddSelf(&b, &arg3);
    Vec_AddSelf(&c, &arg3);
    Vec_AddSelf(&d, &arg3);
    switch (arg4) { default: n = 10; break; case 0: n = 9; break; }
    for (i = 0; i < n; i++) {
        f32 y = b.v[1] + (f32)(i * PlayerPlate_GetHeight());
        E1E06C *p = &items[i];
        p->a = NumberText_Create(arg1, 6, 0x10);
        Pane_SetRoot(p->a, 0);
        Pane_SetPosXY(p->a, a.v[0], y);
        if (i == 9) {
            NumberText_SetSymbol(p->a, 0xa);
        } else {
            NumberText_SetValue(p->a, i + 1, 1, 0);
        }
        p->b = (V1E06C *)PlayerPlate_New((void *)arg1, 1);
        Pane_SetRoot(p->b, 0);
        Pane_SetPosXY(p->b, b.v[0], y);
        p->c = PositionBadge_New((void *)arg1);
        Pane_SetRoot(p->c, 0);
        Pane_SetPosXY(p->c, c.v[0], y);
        ((void (*)(void *, void *))Screen_AttachNode)(p->obj, (void *)arg1);
        Pane_SetRoot(p->obj, 0);
        Pane_SetPosXY(p->obj, d.v[0], y);
        ((void (*)(void *, s32))OrderRow_SetMark)(p, 0);
    }
    if (arg4) {
        items[9].b->v4C((void *)emptyName, 0, 6);
        PositionBadge_SetPosition(items[9].c, 1);
        ((V1E06C *)items[9].obj)->v10(0);
    }
}
#pragma opt_strength_reduction reset
#pragma opt_optimizecontrolflow reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void ListCursor_InitLine(void *, s32, s32, s32);
extern "C" void *Picture_Create(void *);
extern "C" void Picture_Load(void *, s32, s32);
struct Sp1E304 { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
struct Ls1E304 { virtual void vf08(); virtual void vf0C(); virtual void vf10(void *); };
typedef struct Table1E304_1 { s32 v[4]; } Table1E304_1;
__declspec(section ".rodata") static Table1E304_1 lbl_1_rodata_538 = { {0x4005705C, 0x400570A4, 0x400570EC, 0x40057134} };
typedef struct Table1E304_2 { s32 v[4]; } Table1E304_2;
__declspec(section ".rodata") static Table1E304_2 lbl_1_rodata_548 = { {0x400016C0, 0x40001708, 0, 0} };
/* Creates the four options at the top of the batting order screen. */
void BattingOrderMenu_BuildOptions(void * arg0_) {
    u8 * arg0 = (u8 *)arg0_;
    Table1E304_1 a = lbl_1_rodata_538;
    void *o;
    s32 *p;
    s32 i;
    s32 j;
    s32 *q;
    void *n;
    u8 *self = arg0;
    p = a.v;
    for (i = 0; i < 4; i++, p++) {
        o = Memory_New(0x100);
        if (o != 0) {
            o = Picture_Create(o);
        }
        ((s32 (*)(s32, s32))Screen_AttachNode)((s32)(o), (s32)((void *)Screen_GetLayer(self, 7)));
        Pane_SetRoot(o, 0);
        Picture_Load(o, 0x96B, *p);
        ((Ls1E304 *)(self + 0x2DB8))->vf10(o);
    }
    Table1E304_2 b = lbl_1_rodata_548;
    q = b.v;
    for (j = 0; j < 2; j++, q++) {
        n = Memory_New(0x100);
        if (n != 0) {
            n = Picture_Create(n);
        }
        ((s32 (*)(s32, s32))Screen_AttachNode)((s32)(n), (s32)((void *)Screen_GetLayer(self, 7)));
        Pane_SetRoot(n, 0);
        Picture_Load(n, 0x96B, *q);
        ((Sp1E304 *)n)->vf10(0);
        ((Ls1E304 *)(self + 0x2DD4))->vf10(n);
    }
    ListCursor_InitLine(self + 0x2D4C, 4, 1, 0);
}
#pragma cplusplus reset



void PictureList_AddLink(void *, void *);
/* Adds a picture at the end of a list. */
void PictureList_Add(void *arg0, void *arg1) {
    void *local = arg1;
    PictureList_AddLink((char *)arg0 + 4, &local);
}

void *PictureList_CreateLink(void *, void *);
/* Adds a link at the end of a list of pictures. */
void PictureList_AddLink(void *arg0, void *arg1) {
    void *node = (void *)Memory_NewInHeap(0x10, 1);
    if (node != 0) {
        node = PictureList_CreateLink(node, *(void **)arg1);
    }
    *(void **)((char *)node + 4) = *(void **)((char *)arg0 + 8);
    *(void **)((char *)node + 8) = (char *)arg0 + 4;
    *(void **)((char *)*(void **)((char *)arg0 + 8) + 8) = node;
    *(void **)((char *)arg0 + 8) = node;
    *(unsigned int *)((char *)arg0 + 0x14) += 1;
}

/* Prepares a link of a list of pictures with its picture. */
void *PictureList_CreateLink(void *arg0, void *arg1) {
    PictureList_InitLink(arg0);
    *(void **)((char *)arg0 + 0xc) = arg1;
    *(void **)arg0 = (void *)((unsigned char *)lbl_1_data_2750);
    *(void **)((char *)arg0 + 8) = arg0;
    *(void **)((char *)arg0 + 4) = arg0;
    return arg0;
}

extern u8 lbl_1_rodata_4E8[16];
void PositionBadge_SetPosition(void *, u8);
extern void OrderRow_SetMark(struct F054Obj *, s32);
#pragma use_lmw_stmw on
#pragma cplusplus on
/* Writes the names, positions and marks of the order and the names of the bench. */
extern "C" void BattingOrderMenu_DrawOrder(void *a0) {
    Panel1E5B0 *arg0 = (Panel1E5B0 *)a0;
    Slot1E5B0 *slot = arg0->slots;
    Entry1E5B0 *e = arg0->entries;
    s32 i;
    for (i = 0; i < 9; i++, slot++, e++) {
        if (e->position == 1) {
            slot->sprite->vf4C((void *)emptyName, 0, 6);
        } else {
            slot->sprite->vf44(Arrange_GetEditedPlayer(e->id));
        }
        PositionBadge_SetPosition(slot->positionBadge, e->position);
        OrderRow_SetMark((struct F054Obj *)slot, e->mark != 0);
    }
    arg0->list.vf1C(0);
    Sprite1E5B0 *s;
    s32 j;
    void *name;
    for (j = 0; j < arg0->count; j++) {
        name = Arrange_GetEditedPlayer(arg0->ids[j]);
        s = arg0->list.vf14(j);
        s->vf10(1);
        s->vf44(name);
    }
    ScrollBar_SetCount(arg0->scrollBar, arg0->count);
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset

void BattingOrderMenu_DrawOtherOrder(void *);
void BattingOrderMenu_DrawViewButton(u8 *);
#pragma dont_inline on
#pragma cplusplus on
struct Obj1E7C8 { u8 pad[0x2DD4]; Obj1 menu; };
#pragma opt_common_subs off
/* Writes both orders and greys the options that cannot be used. */
extern "C" void BattingOrderMenu_DrawAll(void *arg0) {
    s32 v;
    BattingOrderMenu_DrawOrder(arg0);
    BattingOrderMenu_DrawOtherOrder(arg0);
    BattingOrderMenu_DrawViewButton((u8 *)arg0);
    ((Obj1E7C8 *)arg0)->menu.vf14(0)->vf10(1);
    v = ((s32 (*)(u8 *))KeptOrder_IsUsed)(gKeptBattingOrder) == 0;
    ((Obj1E7C8 *)arg0)->menu.vf14(1)->vf10(v);
}
#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma dont_inline reset

extern s32 normalOrderPicture;
extern s32 swappedOrderPicture;
extern void Picture_Load(void *, s32, s32);
/* Changes the picture that tells what the R button shows. */
void BattingOrderMenu_DrawViewButton(u8 *arg0) {
    if (arg0[0x30F4] != 0) {
        Picture_Load(arg0 + 0x2DF0, 0x96B, swappedOrderPicture);
    } else {
        Picture_Load(arg0 + 0x2DF0, 0x96B, normalOrderPicture);
    }
}

void *Player_GetSavedName(void *);
void BenchList_Add(u8 *, u8);
/* Reads from the edited team the order of the screen and puts the other fielders on the bench. */
void BattingOrderMenu_ReadTeam(u8 *arg0) {
    u8 *p;
    u8 *base;
    s32 i;
    base = arg0 + 0x48CC;
    p = base;
    for (i = 0; i < 9; i++) {
        memset(p, 0, 3);
        p += 3;
    }
    BenchList_Clear(arg0 + 0x4800);
    Arrange_GetEditedSlot();
    {
        s32 k;
        for (k = 0; k < 9; k++) {
            OrderEntry_Copy(base, BattingOrderMenu_GetTeamEntry(arg0, k));
            base += 3;
        }
    }
    {
        s32 n;
        for (n = 0; n < 0x28; n++) {
            void *obj = Arrange_GetEditedPlayer(n);
            if (*(u16 *)Player_GetSavedName(obj) == 0xFFFF) {
                break;
            }
            if (fn_1_16EA4(obj) == 1 && Player_GetMainPosition(obj) != 1) {
                s32 found = 0;
                s32 j;
                for (j = 0; j < 9; j++) {
                    s32 v = *(u8 *)BattingOrderMenu_GetTeamEntry(arg0, j);
                    if (v == n) {
                        found = 1;
                        break;
                    }
                }
                if (!found) {
                    BenchList_Add(arg0 + 0x4800, n);
                }
            }
        }
    }
}

/* Gives the short name of a player, the one seen in lists. */
void *Player_GetSavedName(void *arg0) {
    return arg0;
}

/* Gives a place of the edited team's order that this screen shows. */
void *BattingOrderMenu_GetTeamEntry(void *arg0, s32 arg1) {
    u8 *base = Arrange_GetEditedSlot();
    if (*((u8 *)arg0 + 0x2F00) != 0) {
        return base + arg1 * 3 + 0x1E;
    }
    return base + arg1 * 3 + 3;
}

extern u8 lbl_1_rodata_4E8[];
extern void PositionBadge_SetPosition(void *, u8);
void *BattingOrderMenu_GetOtherEntry(void *, s32);
struct F054Obj;
void OrderRow_SetMark(struct F054Obj *, s32);
#pragma cplusplus on
struct Unk1E700Cls { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(void *);
    virtual void vf48(); virtual void vf4C(void *, s32, s32); };
#pragma use_lmw_stmw on
/* Writes the names, positions and marks of the other batting order. */
extern "C" void BattingOrderMenu_DrawOtherOrder(void *a0) {
    u8 *p = (u8 *)a0 + 0x3BA0;
    s32 i;
    u8 *arg0 = (u8 *)a0;
    for (i = 0; i < 9; i++) {
        u8 *e = (u8 *)BattingOrderMenu_GetOtherEntry(arg0, i);
        if (e[1] == 1) {
            (*(Unk1E700Cls **)(p + 4))->vf4C((void *)emptyName, 0, 6);
        } else {
            (*(Unk1E700Cls **)(p + 4))->vf44(Arrange_GetEditedPlayer(e[0]));
        }
        PositionBadge_SetPosition(*(void **)(p + 8), e[1]);
        OrderRow_SetMark((struct F054Obj *)p, e[2] != 0);
        p += 0x110;
    }
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

/* Gives a place of the order this screen does not show. */
void *BattingOrderMenu_GetOtherEntry(void *arg0, s32 arg1) {
    u8 *base = Arrange_GetEditedSlot();
    if (*((u8 *)arg0 + 0x2F00) != 0) {
        return base + arg1 * 3 + 3;
    }
    return base + arg1 * 3 + 0x1E;
}

#pragma dont_inline on
#pragma cplusplus on
/* Reads the order of the team again, undoing the changes. */
extern "C" void BattingOrderMenu_Undo(void *arg0) {
    ((Obj1F318 *)arg0)->vf118();
    BattingOrderMenu_DrawOrder(arg0);
    *((u8 *)arg0 + 0x48E7) = 0;
    ((Obj1 *)((char *)arg0 + 0x2dd4))->vf14(0)->vf10(1);
}
/* Keeps a copy of the order to paste it in the other one. */
extern "C" void BattingOrderMenu_CopyOrder(void *arg0) {
    KeptOrder_Clear(gKeptBattingOrder);
    KeptOrder_Set(gKeptBattingOrder, (u8 *)arg0 + 0x48CC, (u8 *)arg0 + 0x4800, *((u8 *)arg0 + 0x2F00));
    ((Obj1 *)((char *)arg0 + 0x2dd4))->vf14(1)->vf10(0);
}
#pragma cplusplus reset

#pragma use_lmw_stmw on
/* Keeps a batting order with its bench and its kind. */
void KeptOrder_Set(u8 *arg0, u8 *arg1, void *arg2, u8 arg3) {
    s32 i;
    for (i = 0; i < 9; i++) {
        OrderEntry_Copy(arg0 + 2 + i * 3, arg1 + i * 3);
    }
    BenchList_Copy(arg0 + 0x1D, arg2);
    arg0[1] = arg3;
    arg0[0] = 1;
}

/* Copies a list of bench players. */
void BenchList_Copy(u8 *dst, void *__restrict src) {
    dst[0] = ((u8 *)src)[0]; dst[1] = ((u8 *)src)[1]; dst[2] = ((u8 *)src)[2]; dst[3] = ((u8 *)src)[3];
    dst[4] = ((u8 *)src)[4]; dst[5] = ((u8 *)src)[5]; dst[6] = ((u8 *)src)[6]; dst[7] = ((u8 *)src)[7];
    dst[8] = ((u8 *)src)[8]; dst[9] = ((u8 *)src)[9]; dst[10] = ((u8 *)src)[10]; dst[11] = ((u8 *)src)[11];
    dst[12] = ((u8 *)src)[12]; dst[13] = ((u8 *)src)[13]; dst[14] = ((u8 *)src)[14]; dst[15] = ((u8 *)src)[15];
    dst[16] = ((u8 *)src)[16]; dst[17] = ((u8 *)src)[17]; dst[18] = ((u8 *)src)[18]; dst[19] = ((u8 *)src)[19];
    dst[20] = ((u8 *)src)[20]; dst[21] = ((u8 *)src)[21]; dst[22] = ((u8 *)src)[22]; dst[23] = ((u8 *)src)[23];
    dst[24] = ((u8 *)src)[24];
}

#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma cplusplus on
extern "C" void BenchList_Remove(u8 *arg0, u32 arg1);
#pragma use_lmw_stmw on
struct V1ECF8 : V1A3AC {
    virtual void vC4(); virtual void vC8(); virtual void vCC(); virtual void vD0(); virtual void vD4(); virtual void vD8();
    virtual void vDC(); virtual void vE0(); virtual void vE4(); virtual void vE8(); virtual void vEC(); virtual void vF0();
    virtual void vF4(); virtual void vF8(); virtual void vFC(); virtual void v100(); virtual void v104();
    virtual void v108(); virtual void v10C(); virtual void v110(); virtual u8 v114();
};
extern "C" u8 gKeptBattingOrder[];
/* Pastes the kept order, changing the designated hitter for the pitcher or the other way round. */
extern "C" void BattingOrderMenu_PasteOrder(u8 *self) {
    Panel1E5B0 *p = (Panel1E5B0 *)self;
    s32 i;
    s32 j;
    s32 k;
    if (((int (*)(u8 *))KeptOrder_IsUsed)(gKeptBattingOrder) != 0) {
        if (gKeptBattingOrder[1] == self[0x2F00]) {
            for (i = 0; i < 9; i++) {
                OrderEntry_Copy(&p->entries[i], (u8 *)&((Entry1E5B0 *)(gKeptBattingOrder + 2))[i]);
            }
            BenchList_Copy(self + 0x4800, gKeptBattingOrder + 0x1D);
            BattingOrderMenu_DrawOrder(self);
        } else {
            if (gKeptBattingOrder[1] != 0) {
                BenchList_Copy(self + 0x4800, gKeptBattingOrder + 0x1D);
                for (j = 0; j < 9; j++) {
                    OrderEntry_Copy(&p->entries[j], (u8 *)&((Entry1E5B0 *)(gKeptBattingOrder + 2))[j]);
                    if (((Entry1E5B0 *)(gKeptBattingOrder + 2))[j].position == 0xA) {
                        u8 a = p->entries[j].id;
                        p->entries[j].position = 1;
                        p->entries[j].id = 0xFF;
                        BenchList_Add(self + 0x4800, a);
                    }
                }
            } else {
                BenchList_Copy(self + 0x4800, gKeptBattingOrder + 0x1D);
                for (k = 0; k < 9; k++) {
                    OrderEntry_Copy(&p->entries[k], (u8 *)&((Entry1E5B0 *)(gKeptBattingOrder + 2))[k]);
                    if (((Entry1E5B0 *)(gKeptBattingOrder + 2))[k].position == 1) {
                        u8 r = ((V1ECF8 *)self)->v114();
                        p->entries[k].position = 0xA;
                        p->entries[k].id = r;
                        BenchList_Remove(self + 0x4800, r);
                    }
                }
            }
            BattingOrderMenu_DrawOrder(self);
        }
        self[0x48E7] = 1;
        ((List1E5B0 *)(self + 0x2DD4))->vf14(0)->vf10(0);
    }
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
/* Finds the bench player with the most power, to be the designated hitter. */
u8 BattingOrderMenu_FindBestBenchBat(void *arg0) {
    u32 best = 0;
    u8 result = 0;
    s32 i;
    for (i = 0; i < *(u8 *)((char *)arg0 + 0x4800); i++) {
        u8 id = *((u8 *)arg0 + i + 0x4801);
        void *obj = Arrange_GetEditedPlayer(id);
        if ((u8)best < (u8)Player_GetPower(obj)) {
            best = Player_GetPower(obj);
            result = id;
        }
    }
    return result;
}
#pragma opt_strength_reduction reset
/* Tells whether the edited team comes from the American League, which plays with a designated hitter. */
s32 BattingOrderMenu_IsDhLeague(void) {
    return !Team_GetMlbLeague(Arrange_GetEditedSlot()[2]);
}

/* Tells whether the screen was not opened from the other batting order. */
s32 BattingOrderMenu_IsNewVisit(void) {
    return Scene_GetPrevious(Scene_GetManager()) != 0x67;
}

#pragma cplusplus on
/* Frees the number, the name and the position of a row. */
extern "C" void OrderRow_Release(void *arg0) {
    if (*(VObj **)((char *)arg0 + 0) != 0) {
        delete *(VObj **)((char *)arg0 + 0);
        *(VObj **)((char *)arg0 + 0) = 0;
    }
    if (*(VObj **)((char *)arg0 + 4) != 0) {
        delete *(VObj **)((char *)arg0 + 4);
        *(VObj **)((char *)arg0 + 4) = 0;
    }
    if (*(VObj **)((char *)arg0 + 8) != 0) {
        delete *(VObj **)((char *)arg0 + 8);
        *(VObj **)((char *)arg0 + 8) = 0;
    }
}
#pragma cplusplus reset

extern void Picture_SetAutoPos(void *, s32);
extern void Picture_Load(void *, s32, s32);
typedef struct F054Obj { u8 pad[0x10]; u8 str[4]; } F054Obj;
/* Turns on or off the mark at the end of a row of the batting order. */
void OrderRow_SetMark(F054Obj *arg0, s32 arg1) {
    Picture_SetAutoPos(&arg0->str, 0);
    if (arg1 != 0) {
        Picture_Load(&arg0->str, 0x96B, 0x40001434);
    } else {
        Picture_Load(&arg0->str, 0x96B, 0x400013EC);
    }
}
/* Empties a list of bench players. */
M2C_UNK BenchList_Clear(u8 *arg0) {
    s32 i;
    for (i = 0; i < 0x19; i++) arg0[i] = 0;
}
/* Adds a player to a list of bench players, up to 24. */
void BenchList_Add(u8 *arg0, u8 arg1) {
    u8 n = arg0[0];
    if (n < 0x18) {
        u8 *p = arg0 + n;
        p[1] = arg1;
        arg0[0] = n + 1;
    }
}

/* Takes a player out of a list of bench players. */
void BenchList_Remove(u8 *arg0, u32 arg1) {
    u8 tmp[24] = {0};
    s32 i;
    s32 n = 0;
    for (i = 0; i < arg0[0]; i++) {
        if (arg1 != arg0[i + 1]) {
            tmp[n++] = arg0[i + 1];
        }
    }
    for (i = 0; i < 24; i++) {
        arg0[i + 1] = tmp[i];
    }
    arg0[0] = n;
}

/* Creates the Arrange screen of the second batting order. */
void *SecondOrderMenu_New(void *arg0) {
    void *p = Memory_New(0x48F0);
    if (p != 0) {
        p = SecondOrderMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

/* Prepares the second batting order screen, for parks with the other rule. */
void* SecondOrderMenu_Create(register void* arg0) {
    register void* table;
    BattingOrderMenu_Create(arg0);
    table = ((u8 *)lbl_1_data_2478);
    *(void**)arg0 = table;
    return arg0;
}

u8 SecondOrderMenu_HasKeptOrder(void);
#pragma cplusplus on
/* Chooses the order with the rule of the other league and reads it. */
extern "C" void SecondOrderMenu_LoadOrder(Obj1F318 *arg0) {
    s32 r = arg0->vf120();
    BattingOrderMenu_SetUsesDh(arg0, r == 0);
    arg0->vf118();
}
/* Goes back to the role menu, or to the first order if one was copied. */
extern "C" s32 SecondOrderMenu_SelectOption(Obj18C80 *arg0, s32 arg1) {
    if (arg1 == 0) {
        arg0->vfC0(0x62, 0);
        return 1;
    }
    if (arg1 == 4 && ((s32 (*)(void))SecondOrderMenu_HasKeptOrder)() != 0) {
        arg0->vfC0(0x1A1, 0);
        return 1;
    }
    return 0;
}

void BattingOrderMenu_BuildOptions(void *);
#pragma cplusplus on
#pragma opt_loop_invariants off
/* Creates the options of the second batting order screen, with one more to go back. */
extern "C" void SecondOrderMenu_BuildOptions(void *arg0) {
    void *obj;
    void *item;
    s32 i;
    BattingOrderMenu_BuildOptions(arg0);
    obj = Memory_New(0x100);
    if (obj != 0) {
        obj = Picture_Create(obj);
    }
    Screen_AttachNode(obj, Screen_GetLayer(arg0, 7));
    Pane_SetRoot(obj, 0);
    if (((s32 (*)(void *))BattingOrderMenu_UsesDh)(arg0)) {
        Picture_Load(obj, 0x96B, 0x400571C4);
    } else {
        Picture_Load(obj, 0x96B, 0x4005717C);
    }
    ((Menu1F404 *)arg0)->unk2DB8.vf10(obj);
    for (i = 0; i < 2; i++) {
        item = Memory_New(0x100);
        if (item != 0) {
            item = Picture_Create(item);
        }
        Screen_AttachNode(item, Screen_GetLayer(arg0, 7));
        Pane_SetRoot(item, 0);
        Picture_Load(item, 0x96B, 0x40001750);
        ((VObj1F404 *)item)->vf10(0);
        ((Menu1F404 *)arg0)->unk2DD4.vf10(item);
    }
    ListCursor_InitLine((u8 *)arg0 + 0x2D4C, 5, 1, 0);
}
#pragma opt_loop_invariants reset
#pragma cplusplus reset

/* Writes both orders and greys the option to go back when nothing was copied. */
extern "C" void SecondOrderMenu_DrawAll(char *arg0) {
    s32 v;
    BattingOrderMenu_DrawAll(arg0);
    v = ((s32 (*)(void *))SecondOrderMenu_HasKeptOrder)(arg0) == 0;
    ((Obj1 *)(arg0 + 0x2dd4))->vf14(2)->vf10(v);
}
/* Keeps a copy of the order and lights the option to go back and paste it. */
extern "C" void SecondOrderMenu_CopyOrder(char *arg0) {
    BattingOrderMenu_CopyOrder(arg0);
    ((Obj1 *)(arg0 + 0x2dd4))->vf14(2)->vf10(0);
}
#pragma cplusplus reset
/* Tells whether an order was copied, so that it can be pasted in the first one. */
u8 SecondOrderMenu_HasKeptOrder(void) {
    return KeptOrder_IsUsed(gKeptBattingOrder);
}

s32 fn_1_1F650(void) { return 0; }

/* Tells how many pictures a list has. */
s32 PictureList_GetCount(void *arg0) {
    return PictureList_CountLinks((char *)arg0 + 4);
}

#pragma cplusplus on
/* Shows or hides every picture of a list. */
extern "C" void PictureList_ShowAll(s32 arg0, s32 arg1) {
    s32 it;
    s32 begin;
    s32 next;
    s32 end;

    PictureList_ClearPlace(&it);
    for (PictureList_GetFirst(&begin, (void *)(arg0 + 4)), PictureList_SetPlace(&it, &begin);
         PictureList_GetEnd(&end, (void *)(arg0 + 4)), PictureList_AreDifferent(&it, &end);
         PictureList_MoveNext(&next, &it, 0)) {
        (*(Obj2 **)PictureList_GetEntry(&it))->vf10(arg1);
    }
}
#pragma cplusplus reset

/* Tells how many cursors a list has. */
s32 CursorList_GetCount(void *arg0) {
    return CursorList_CountLinks((char *)arg0 + 4);
}

/* Gives the link before one of a list of pictures. */
int PictureList_GetPrevLink(int* arg0) { return arg0[1]; }

/* Gives the link after one of a list of pictures. */
s32 PictureList_GetNextLink(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8);
}

/* Gives what a link of a list of pictures keeps. */
void *PictureList_GetLinkValue(void *arg0) {
    return (char *)arg0 + 0xC;
}

/* Gives the link before one of a list of cursors. */
int CursorList_GetPrevLink(int* arg0) { return arg0[1]; }

/* Gives the link after one of a list of cursors. */
s32 CursorList_GetNextLink(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8);
}

/* Gives what a link of a list of cursors keeps. */
void *CursorList_GetLinkValue(void *arg0) {
    return (char *)arg0 + 0xC;
}

/* Gives the count kept inside a list of pictures. */
s32 PictureList_CountLinks(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x14);
}

/* Gives the count kept inside a list of cursors. */
s32 CursorList_CountLinks(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x14);
}

/* Destroys a link of a list of pictures. */
void *PictureList_DestroyLink(void *arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

/* Destroys a link of a list of cursors. */
void *CursorList_DestroyLink(void *arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern void *BattingOrderMenu_Destroy(void *, int);
/* Frees the second batting order screen. */
s32 SecondOrderMenu_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        BattingOrderMenu_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus reset

const f32 lbl_1_rodata_558[4] = { 195.0f, 127.0f, 293.0f, 406.0f };
s32 lastRowDown = 10;
s32 lastRowNext = 8;
s32 lastRowPrevious = 8;
extern void *lbl_1_data_2720[8] ;
extern void *lbl_1_data_2740[4] ;
extern void *lbl_1_data_2750[6] ;
extern void *lbl_1_data_2780[8] ;
extern void *lbl_1_data_27A0[4] ;
extern void *lbl_1_data_27B0[6] ;
extern "C" void LineupMenu_BuildParts(void);
extern "C" void LineupMenu_UpdateSheet(void);
extern "C" void MenuScreen_BuildBackground(void);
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
extern "C" void fn_1_230DD0(void);
extern "C" void ScreenBase_UpdateHelpOverlay(void);
extern "C" void ScreenBase_UpdateExtraState(void);
extern "C" void ScreenBase_OnSuspend(void);
extern "C" void ScreenBase_OnResume(void);
extern "C" void fn_1_F68F0(void);
extern "C" void UpdateTask_TryCast(void);
void *lbl_1_data_2478[73] = {
    0, 0, (void *)SecondOrderMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)BattingOrderMenu_Release, (void *)BattingOrderMenu_Init, (void *)Screen_AreFilesReady,
    (void *)BattingOrderMenu_LoadFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild,
    (void *)BattingOrderMenu_Build, (void *)Screen_UpdateEnter, (void *)BattingOrderMenu_Update,
    (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)LineupMenu_UpdateSheet,
    (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348,
    (void *)fn_1_14344, (void *)BattingOrderMenu_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340,
    (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)BattingOrderMenu_EndSwap, (void *)fn_1_14338,
    (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver,
    (void *)SecondOrderMenu_SelectOption, (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320,
    (void *)Screen_GoToNextScene, (void *)fn_1_F68F0, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground,
    (void *)LineupMenu_BuildParts, (void *)fn_1_1F650, (void *)BattingOrderMenu_GetTeamId,
    (void *)BattingOrderMenu_ShowCardPlayer, (void *)BattingOrderMenu_ShowSheetPlayer,
    (void *)SecondOrderMenu_BuildOptions, (void *)BattingOrderMenu_PlaceTeamName, (void *)SecondOrderMenu_DrawAll,
    (void *)BattingOrderMenu_DrawCards, (void *)SecondOrderMenu_LoadOrder, (void *)BattingOrderMenu_KeepOrder,
    (void *)BattingOrderMenu_Exchange, (void *)SecondOrderMenu_CopyOrder, (void *)BattingOrderMenu_PasteOrder,
    (void *)BattingOrderMenu_Undo, (void *)BattingOrderMenu_FindBestBenchBat, (void *)BattingOrderMenu_ReadTeam,
    (void *)BattingOrderMenu_IsNewVisit, (void *)BattingOrderMenu_IsDhLeague
};
void *lbl_1_data_259C[97] = {
    0, 0, (void *)BattingOrderMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)BattingOrderMenu_Release, (void *)BattingOrderMenu_Init,
    (void *)Screen_AreFilesReady, (void *)BattingOrderMenu_LoadFiles, (void *)Screen_WaitFiles,
    (void *)Screen_StartBuild, (void *)BattingOrderMenu_Build, (void *)Screen_UpdateEnter,
    (void *)BattingOrderMenu_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)LineupMenu_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)BattingOrderMenu_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)BattingOrderMenu_EndSwap, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut,
    (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)BattingOrderMenu_SelectOption, (void *)Screen_GoBack,
    (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_F68F0,
    (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)LineupMenu_BuildParts, (void *)fn_1_1F650,
    (void *)BattingOrderMenu_GetTeamId, (void *)BattingOrderMenu_ShowCardPlayer,
    (void *)BattingOrderMenu_ShowSheetPlayer, (void *)BattingOrderMenu_BuildOptions,
    (void *)BattingOrderMenu_PlaceTeamName, (void *)BattingOrderMenu_DrawAll, (void *)BattingOrderMenu_DrawCards,
    (void *)BattingOrderMenu_LoadOrder, (void *)BattingOrderMenu_KeepOrder, (void *)BattingOrderMenu_Exchange,
    (void *)BattingOrderMenu_CopyOrder, (void *)BattingOrderMenu_PasteOrder, (void *)BattingOrderMenu_Undo,
    (void *)BattingOrderMenu_FindBestBenchBat, (void *)BattingOrderMenu_ReadTeam,
    (void *)BattingOrderMenu_IsNewVisit, (void *)BattingOrderMenu_IsDhLeague, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};

void * lbl_1_data_2720[8] = {
    0, 0, (void *)PictureList_Destroy, (void *)PictureList_GetCount, (void *)PictureList_Add,
    (void *)PictureList_GetAt, (void *)PictureList_Clear, (void *)PictureList_ShowAll
};
void * lbl_1_data_2740[4] = { 0, 0, (void *)PictureList_DestroyItems, 0 };
void * lbl_1_data_2750[6] = {
    0, 0, (void *)PictureList_DestroyEnd, (void *)PictureList_GetPrevLink, (void *)PictureList_GetNextLink,
    (void *)PictureList_GetLinkValue
};
#pragma explicit_zero_data on
s32 lbl_1_data_2768[6] = { 0 };
#pragma explicit_zero_data reset
void * lbl_1_data_2780[8] = {
    0, 0, (void *)CursorList_Destroy, (void *)CursorList_GetCount, (void *)CursorList_Add, (void *)CursorList_GetAt,
    (void *)CursorList_Clear, (void *)CursorList_ShowAll
};
void * lbl_1_data_27A0[4] = { 0, 0, (void *)CursorList_DestroyItems, 0 };
void * lbl_1_data_27B0[6] = {
    0, 0, (void *)CursorList_DestroyEnd, (void *)CursorList_GetPrevLink, (void *)CursorList_GetNextLink,
    (void *)CursorList_GetLinkValue
};
#pragma explicit_zero_data on
s32 lbl_1_data_27C8[6] = { 0 };
#pragma explicit_zero_data reset
