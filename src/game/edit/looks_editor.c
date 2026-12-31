/* Functions from 0x0000F7B8 to 0x000159D0 of ovl_main. */
#include "common.h"
#pragma cplusplus on
struct D6A40_Del { virtual ~D6A40_Del(); };
#pragma cplusplus reset
void Pane_SetRoot(void *, s32);
extern void *fn_1_E4E08(void *);
extern void PlayerSheet_ShowPlayer(void *, void *);
#pragma cplusplus on
class Obj2 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32 a);
};
struct Item10D54 : Obj2 {
    u8 pad[0xFC];
};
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
const s32 menuHelpIds[] = { 1, 2, 3, 4, 5, 6, 7, 8, 9, 10 };
const s32 menuList0[] = { 53, 54, 55, 56, 57, 58 };
const s32 menuList1[] = { 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51, 52 };
const s32 menuList2[] = { 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51, 52 };
const s32 menuList3[] = { 6, 4 };
const s32 menuList4[] = { 59, 60, 61, 62, 63, 64, 65, 66, 67, 68, 69, 70, 71, 72, 73, 0 };
const s32 menuList5[] = { 4, 0, 21, 6, 24, 2, 19, 14, 7, 10 };
const s32 menuValues120[] = { 32, 33, 34, 35, 36, 37, 38, 0, 0, 0, 0, 0, 0, 0 };
const s32 menuValues158[] = { 19, 4, 15, 6, 18, 21, 1 };
const s32 menuValues174[] = { -1, 4, 0, 21, 6, 23, 2, 19, 14, 7, 10 };
const s32 menuSettingIds[] = { 0, 1, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14 };
__declspec(section ".rodata") f32 menuPanelX = 65.0f;
__declspec(section ".rodata") f32 menuPanelY = 45.0f;
__declspec(section ".rodata") f32 menuPanelZero = 0.0f;
__declspec(section ".rodata") f32 menuPanelStep = 0.125f;
__declspec(section ".rodata") f32 menuPanelAltX = 132.0f;
__declspec(section ".rodata") f32 menuPanelAltY = 31.0f;
s32 menuPanelResources[74] = {
    0x40000040, 0x40000080, 0x400000C0, 0x40000100, 0x40000140, 0x40000180,
    0x400001C0, 0x40000200, 0x40000240, 0x40000280, 0x400002C0, 0x40000300,
    0x40000340, 0x40000380, 0x400003C0, 0x40000400, 0x40000440, 0x40000480,
    0x400004C0, 0x40000500, 0x40000540, 0x40000580, 0x400005C0, 0x40000600,
    0x40000640, 0x40000680, 0x400006C0, 0x40000700, 0x40000740, 0x40000780,
    0x400007C0, 0x40000800, 0x40000840, 0x40000880, 0x400008C0, 0x40000900,
    0x40000940, 0x40000980, 0x400009C0, 0x400011E0, 0x40001400, 0x40001620,
    0x40001840, 0x40001A60, 0x40001C80, 0x40001EA0, 0x400020C0, 0x400022E0,
    0x40002500, 0x40002720, 0x40002940, 0x40002B60, 0x40002D80, 0x40002FA0,
    0x400031C0, 0x400033E0, 0x40003600, 0x40003820, 0x40003A40, 0x40003A80,
    0x40003AC0, 0x40003B00, 0x40003C00, 0x40003C40, 0x40003C80, 0x40003CC0,
    0x40003D00, 0x40003D40, 0x40003B40, 0x40003B80, 0x40003BC0, 0x40003D80,
    0x40003DC0, 0x40003E00
};
s32 menuPage0[7] = {
    0x40000840, 0x40000880, 0x400008C0, 0x40000900, 0x40000940, 0x40000980,
    0x400009C0
};
s32 menuPage1[7] = {
    0x40000B40, 0x40000A00, 0x40000B80, 0x40000AC0, 0x40000B00, 0x40000A80,
    0x40000A40
};
s32 menuPage2[7] = {
    0x40000D00, 0x40000BC0, 0x40000D40, 0x40000C80, 0x40000CC0, 0x40000C40,
    0x40000C00
};
s32 menuPage3[11] = {
    0x00000000, 0x40000D80, 0x40000DC0, 0x40000E00, 0x40000E40, 0x40000F00,
    0x40000F40, 0x40000E80, 0x40000EC0, 0x40000F80, 0x40000FC0
};
s32 menuPositions[32] = {
    0x40003FE0, 0x40003FE4, 0x40003FE8, 0x40003FEC, 0x40003FF0, 0x40003FF4,
    0x40003FF8, 0x40003FFC, 0x40004000, 0x40004004, 0x40004008, 0x4000400C,
    0x40004010, 0x40004014, 0x40004018, 0x4000401C, 0x40004020, 0x40004024,
    0x40004048, 0x4000404C, 0x40004050, 0x40004028, 0x4000402C, 0x40004030,
    0x40004034, 0x40004038, 0x4000403C, 0x40004040, 0x40004044, 0x40004054,
    0x40004058, 0x00000000
};
s32 menuLabels[10] = {
    0x40006820, 0x40006868, 0x400068B0, 0x400068F8, 0x40006940, 0x40006988,
    0x40006700, 0x40006748, 0x40006790, 0x400067D8
};
s32 menuMarker[2] = { 0x400069D0, 0 };
s32 menuNumbers[10] = {
    0x40007188, 0x400071D0, 0x40007218, 0x40007260, 0x400072A8, 0x400072F0,
    0x40007338, 0x40007380, 0x400073C8, 0x40007410
};
s32 menuItems[12] = {
    0x40006F68, 0x40007458, 0x40007530, 0x400074E8, 0x400074A0, 0x40007188,
    0x40007188, 0x40007188, 0x4000761C, 0x40007664, 0x400076AC, 0x00000000
};
s32 menuList0Texts[208] = {
    0x40008B88,
    0x40007720, 0x40007768, 0x400077B0, 0x400077F8, 0x40007840, 0x40007888,
    0x400078D0, 0x40007918, 0x40007960, 0x400079A8, 0x400079F0,
    0x40007A80, 0x40007AC8, 0x40007B10, 0x40007B58, 0x40007BA0, 0x40007BE8,
    0x40007C30,
    0x401150A0, 0x4011510C, 0x4011855C, 0x4011747C, 0x401174E8, 0x401152BC, 0x401192DC, 0x401155B0, 0x40115FD0, 0x40116F6C,
    0x40115544, 0x40115B98, 0x40116114, 0x40116BA0, 0x401179F8, 0x401169F0, 0x40116D50, 0x40115B2C, 0x40115A54, 0x40115E20,
    0x40117260, 0x40116258, 0x40116330, 0x401156F4, 0x40116918, 0x40116408, 0x40117A64, 0x401157CC, 0x40117B3C, 0x40117338,
    0x40115688, 0x401161EC, 0x40118634, 0x40114EF0, 0x40119204, 0x40116E28, 0x40117044, 0x40115178, 0x40117188, 0x401183AC,
    0x401181FC, 0x401177DC, 0x40118484, 0x401188BC, 0x40117848, 0x401173A4, 0x401175C0, 0x40118DCC, 0x40115250, 0x40117C14,
    0x401168AC, 0x40118A00, 0x40115CDC, 0x401159E8, 0x401186A0, 0x40118EA4, 0x401165B8, 0x40115D48, 0x401180B8, 0x40119348,
    0x4011870C, 0x40119198, 0x40118F7C, 0x40116CE4, 0x4011762C, 0x40117704, 0x40117698, 0x40114CD4, 0x40118E38, 0x40118928,
    0x40116984, 0x40117AD0, 0x401151E4, 0x40117E9C, 0x40117FE0, 0x40117BA8, 0x40114D40, 0x401172CC, 0x40114FC8, 0x40115760,
    0x4011561C, 0x4011963C, 0x40116DBC, 0x40116768, 0x40117410, 0x40118778, 0x40116AC8, 0x401184F0, 0x40117C80, 0x40116FD8,
    0x40117DC4, 0x401170B0, 0x40117E30, 0x40116A5C, 0x40115394, 0x40114E18, 0x40116690, 0x40115838, 0x40116474, 0x40118D60,
    0x40115C70, 0x4011546C, 0x401154D8, 0x40115034, 0x40114DAC, 0x401185C8, 0x40114A4C, 0x4011597C, 0x40118850, 0x401178B4,
    0x40116840, 0x40117F74, 0x40116F00, 0x40116624, 0x40118B44, 0x40119054, 0x40116180, 0x40118A6C, 0x40117F08, 0x40118418,
    0x40114C68, 0x40117554, 0x40118190, 0x40114B90, 0x40115AC0, 0x40118124, 0x40115328, 0x40115E8C, 0x40114E84, 0x40115910,
    0x40114B24, 0x40114AB8, 0x40117770, 0x40115EF8, 0x40115400, 0x40119420, 0x401164E0, 0x4011798C, 0x4011603C, 0x40114BFC,
    0x40115DB4, 0x40114F5C, 0x40116C0C, 0x40117D58, 0x40118CF4, 0x401182D4, 0x40118268, 0x40118340, 0x40117CEC, 0x401171F4,
    0x40118AD8, 0x401158A4, 0x4011804C, 0x401166FC, 0x4011654C, 0x40116C78, 0x4011639C, 0x40116B34, 0x401167D4, 0x40117920,
    0x4011711C, 0x401193B4, 0x401162C4, 0x401190C0, 0x40118C88, 0x401194F8, 0x4011948C, 0x401160A8, 0x40119564, 0x401195D0,
    0x401196A8, 0x40119780, 0x40118C1C, 0x40118FE8, 0x40118F10, 0x4011912C, 0x40119270, 0x40116E94, 0x40118BB0, 0x40118994,
    0x40115C04, 0x401187E4, 0x40115F64, 0x40119A74, 0x4011999C, 0x40119A08, 0x40119AE0, 0x40119B4C, 0x40119930
};
s32 menuList1Texts[22] = {
    0x40008B88, 0x400085A0, 0x400085E8, 0x40008630, 0x40008678, 0x400086C0,
    0x40008708, 0x40008750, 0x40008798, 0x400087E0, 0x40008828, 0x40008870,
    0x400088B8, 0x40008900, 0x40008948, 0x40008990, 0x400089D8, 0x40008A20,
    0x40008A68, 0x40008AB0, 0x40008AF8, 0x40008B40
};
s32 menuList2Texts[30] = {
    0x400084C4, 0x40007CE4, 0x40007D2C, 0x40007D74, 0x40007DBC, 0x40007E04,
    0x40007E4C, 0x40007E94, 0x40007EDC, 0x40007F24, 0x40007F6C, 0x40007FB4,
    0x40007FFC, 0x40008044, 0x4000808C, 0x400080D4, 0x4000811C, 0x40008164,
    0x400081AC, 0x400081F4, 0x4000823C, 0x40008284, 0x400082CC, 0x40008314,
    0x4000835C, 0x400083A4, 0x400083EC, 0x40008434, 0x4000847C, 0x00000000
};
s32 menuList4Texts[14] = {
    0x40009080, 0x40008C48, 0x40008CD8, 0x40008D20, 0x40008D68, 0x40008DB0,
    0x40008DF8, 0x40008E40, 0x40008E88, 0x40008ED0, 0x40008F18, 0x40008F60,
    0x40008FA8, 0x40008FF0
};
s32 menuList5Texts[4] = { 0x40009200, 0x40009170, 0x40009128, 0x400091B8 };
s32 menuIcons[5] = { 0x40006BD4, 0x40006C40, 0x40006DB0, 0x40006E68, 0x40006CF8 };
s32 menuBackground = 0x4000660C;
s32 menuChoices[2] = { 0x40006648, 0x40006690 };
s32 menuDecorations[3] = { 0x40006A64, 0x40006AAC, 0x40006AF4 };
s32 menuLabel = 0x40006B68;
s32 lbl_1_data_1E60[10] = {
    0x40006FD8, 0x400070B0, 0x40007044, 0x4000711C, 0x40006F20,
    0x40007578, 0x40009278, 0x40006DF8, 0x40006EB0, 0x40006D40
};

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
#pragma cplusplus reset
void ScreenBase_UpdateDone(void *);
void *Picture_Create(void *);
extern void Picture_Destroy(void *, s32);
void MenuScreen_Create(void *);
void __construct_array(void *, void *, void *, s32, s32);
void Pane_SetPosXY(void *, f32, f32);
void *Scene_GetManager(void);
void fn_1_E4D1C(void *);
void MenuScreen_Build(void *);
void *Player_Create(void *);
void *Player_Destroy(void *, int);
s32 Screen_GetLayer(void *, s32);
void Screen_AttachNode(void *, s32);
void Screen_AddHelpItem(void *, s32);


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

/* Fills a point with its four numbers. */
void Math_FillVec4(void *arg0, f32 farg0, f32 farg1, f32 farg2, f32 farg3) {
    M2C_FIELD(arg0, f32 *, 0) = farg0;
    M2C_FIELD(arg0, f32 *, 4) = farg1;
    M2C_FIELD(arg0, f32 *, 8) = farg2;
    M2C_FIELD(arg0, f32 *, 0xC) = farg3;
}

extern void *lbl_1_data_1EB0[];
void *LookPreview_Create(void *);
void *SlideGroup_Create(void *);
/* Starts the screen where the look of a player is chosen. */
void *LooksEditor_Create(void *arg0) {
    MenuScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_1EB0);
    Player_Create((u8 *)arg0 + 0x293C);
    __construct_array((u8 *)arg0 + 0x2B80, Picture_Create, Picture_Destroy, 0x100, 10);
    __construct_array((u8 *)arg0 + 0x3580, Picture_Create, Picture_Destroy, 0x100, 11);
    __construct_array((u8 *)arg0 + 0x4080, Picture_Create, Picture_Destroy, 0x100, 74);
    __construct_array((u8 *)arg0 + 0x8A80, Picture_Create, Picture_Destroy, 0x100, 74);
    LookPreview_Create((u8 *)arg0 + 0xD6D0);
    __construct_array((u8 *)arg0 + 0x142E0, Picture_Create, Picture_Destroy, 0x100, 2);
    __construct_array((u8 *)arg0 + 0x144E0, Picture_Create, Picture_Destroy, 0x100, 10);
    Picture_Create((u8 *)arg0 + 0x14EE0);
    Picture_Create((u8 *)arg0 + 0x14FE0);
    __construct_array((u8 *)arg0 + 0x150E0, Picture_Create, Picture_Destroy, 0x100, 3);
    Picture_Create((u8 *)arg0 + 0x153E0);
    __construct_array((u8 *)arg0 + 0x154E0, Picture_Create, Picture_Destroy, 0x100, 10);
    __construct_array((u8 *)arg0 + 0x15EE0, Picture_Create, Picture_Destroy, 0x100, 10);
    SlideGroup_Create((u8 *)arg0 + 0x16910);
    *(s32 *)((u8 *)arg0 + 0x2A20) = 0;
    *(s32 *)((u8 *)arg0 + 0x169CC) = 0;
    *(s32 *)((u8 *)arg0 + 0x169E4) = 0;
    *(s32 *)((u8 *)arg0 + 0x169D8) = -1;
    *(s32 *)((u8 *)arg0 + 0x169D0) = -1;
    *(s32 *)((u8 *)arg0 + 0x16A08) = 0;
    return arg0;
}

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
/* Closes the player appearance screen and frees all its parts. */
extern "C" void *LooksEditor_Destroy(Menu10D54 *m, s32 flag) {

    if (m) {
        *(void **)m = ((u8 *)lbl_1_data_1EB0);
        s32 offset, i;
        for (i = 0, offset = 0; i < 10; i++, offset += 4) {
            D6A40_Del *number = (D6A40_Del *)*(void **)((u8 *)m + offset + 0x2B50);
            if (number) {
                delete number;
                *(void **)((u8 *)m + offset + 0x2B50) = 0;
            }
        }
        SlideGroup_Reset(m->timer);
        for (s32 i = 0, offset = 0; i < 7; i++, offset += 4) {
            D6A40_Del *panel = *(D6A40_Del **)((u8 *)m + offset + 0x168F4);
            if (panel) {
                delete panel;
                *(D6A40_Del **)((u8 *)m + offset + 0x168F4) = 0;
            }
        }
        if (m->unk168F0) {
            delete (D6A40_Del *)m->unk168F0;
            m->unk168F0 = 0;
        }
        if (m->previewPanel) {
            delete (D6A40_Del *)m->previewPanel;
            m->previewPanel = 0;
        }
        if (m->menuPanel) {
            delete (D6A40_Del *)m->menuPanel;
            m->menuPanel = 0;
        }
        if (m->cursor) {
            delete (D6A40_Del *)m->cursor;
            m->cursor = 0;
        }
        if (m->cursorFrame) {
            delete (D6A40_Del *)m->cursorFrame;
            m->cursorFrame = 0;
        }
        SlideGroup_Destroy(m->timer, -1);
        __destroy_arr(m->slots, (void *)Picture_Destroy, 0x100, 10);
        __destroy_arr(m->rows, (void *)Picture_Destroy, 0x100, 10);
        Picture_Destroy(&m->label, -1);
        __destroy_arr(m->decorations, (void *)Picture_Destroy, 0x100, 3);
        Picture_Destroy(&m->unk14FE0, -1);
        Picture_Destroy(&m->marker, -1);
        __destroy_arr(m->entries, (void *)Picture_Destroy, 0x100, 10);
        __destroy_arr(m->choices, (void *)Picture_Destroy, 0x100, 2);
        LookPreview_Destroy(m->lookPreview, -1);
        __destroy_arr(m->optionLabels, (void *)Picture_Destroy, 0x100, 74);
        __destroy_arr(m->options2, (void *)Picture_Destroy, 0x100, 74);
        __destroy_arr(m->items, (void *)Picture_Destroy, 0x100, 11);
        __destroy_arr(m->icons, (void *)Picture_Destroy, 0x100, 10);
        Player_Destroy(m->player, -1);
        MenuScreen_Destroy(m, 0);
        if (flag > 0) Memory_Delete(m);
    }
    return m;
}
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
/* Builds the player appearance screen: background, ten rows, lists of icons and the preview. */
extern "C" void LooksEditor_Build(Menu10D54 *m) {
    s32 i;
    s32 *ids;
    s16 *pos;
    s16 x, y, dx, dy;
    u32 current;
    s32 index;

    if (fn_1_DA32C(Scene_GetManager()) == 0) {
        Scene_ShowBackground(Scene_GetManager());
    }
    fn_1_10C98(((Obj18C80 *)m)->vfD0(), 1);
    MenuScreen_Build(m);
    fn_1_E5030(m, 0xBD0, menuBackground);
    Screen_AddHelpItem(m, 0);
    Screen_AddHelpItem(m, 1);
    if (!Match_IsSuccessMode() && !Match_IsLifeMode()) {
        Screen_AddHelpItem(m, 3);
    }
    Screen_AddHelpItem(m, 4);
    for (i = 0; i < 74; i++) {
        m->resources[i] = FileData_LoadPalette(0xBD0, menuPanelResources[i]);
        m->bindings[i].count = 1;
        m->bindings[i].resource = &m->resources[i];
    }
    ids = menuChoices;
    for (s32 i = 0; i < 2; i++, ids++) {
        Pane_SetRoot(&m->choices[i], 0);
        Picture_Load(&m->choices[i], 0xBD0, *ids);
        Screen_AttachNode(&m->choices[i], Screen_GetLayer(m, 7));
    }
    m->cursorFrame = CursorFrame_New(Screen_GetLayer(m, 7), 0);
    Pane_SetRoot(m->cursorFrame, 0);
    CursorFrame_SetSize(m->cursorFrame, menuPanelX, menuPanelY);
    Pane_SetPosXY(m->cursorFrame, Pane_GetX(&m->choices[0]), Pane_GetY(&m->choices[0]));

    pos = Layout_GetPlace(0xBD0, menuPositions[1]);
    dx = pos[0];
    dy = pos[1];
    pos = Layout_GetPlace(0xBD0, menuPositions[0]);
    dx -= pos[0];
    dy -= pos[1];
    m->menuPanel = Screen_CreatePanel(Screen_GetLayer(m, 3), 0);
    Pane_SetRoot((void *)m->menuPanel, 0);
    ((PanelFCB4 *)m->menuPanel)->vf3C(dx, dy);
    Pane_SetPosXY((void *)m->menuPanel, pos[0], pos[1]);

    pos = Layout_GetPlace(0xBD0, menuPositions[7]);
    dx = pos[0];
    dy = pos[1];
    pos = Layout_GetPlace(0xBD0, menuPositions[6]);
    x = pos[0];
    y = pos[1];
    dx -= x;
    dy -= y;
    for (i = 0; i < 10; i++) {
        Pane_SetRoot(&m->entries[i], 0);
        Picture_Load(&m->entries[i], 0xBD0, menuLabels[i]);
        Screen_AttachNode(&m->entries[i], m->menuPanel);
        Pane_SetPosXY(&m->entries[i], x, y);
        x += dx;
        y += dy;
    }
    Pane_SetRoot(&m->marker, 0);
    Picture_Load(&m->marker, 0xBD0, menuMarker[0]);
    Screen_AttachNode(&m->marker, m->menuPanel);
    Pane_SetPosXY(&m->marker, Pane_GetX(&m->entries[3]), Pane_GetY(&m->entries[3]));
    current = (u32)Player_GetFace(m->player);
    if (current <= 188) {
        m->marker.vf10(1);
    } else if ((current >= 202 && current <= 206) || (current >= 220 && current <= 224)) {
        m->marker.vf10(1);
    } else {
        m->marker.vf10(0);
    }

    pos = Layout_GetPlace(0xBD0, menuPositions[3]);
    dx = pos[0];
    dy = pos[1];
    pos = Layout_GetPlace(0xBD0, menuPositions[2]);
    dx -= pos[0];
    dy -= pos[1];
    m->previewPanel = Screen_CreatePanel(Screen_GetLayer(m, 2), 0);
    Pane_SetRoot((void *)m->previewPanel, 0);
    ((PanelFCB4 *)m->previewPanel)->vf3C(dx, dy);
    Pane_SetPosXY((void *)m->previewPanel, pos[0], pos[1]);

    pos = Layout_GetPlace(0xBD0, menuPositions[9]);
    dx = pos[0];
    dy = pos[1];
    pos = Layout_GetPlace(0xBD0, menuPositions[8]);
    dx -= pos[0];
    dy -= pos[1];
    m->unk168F0 = Screen_CreatePanel(m->previewPanel, 1);
    Pane_SetRoot((void *)m->unk168F0, 0);
    ((PanelFCB4 *)m->unk168F0)->vf3C(dx, dy);
    Pane_SetPosXY((void *)m->unk168F0, pos[0], pos[1]);

    ids = menuDecorations;
    for (index = 0; index < 3; index++, ids++) {
        Pane_SetRoot(&m->decorations[index], 0);
        Picture_Load(&m->decorations[index], 0xBD0, *ids);
        Screen_AttachNode(&m->decorations[index], m->previewPanel);
    }
    LookPreview_Attach(m->lookPreview, m->previewPanel, m->player, 1);
    LookPreview_SetClip(m->lookPreview, 187, 88, 476, 222);
    LookPreview_SetCenter(m->lookPreview, 331, 155);
    {
        u8 setting = Player_GetBatType(m->player);
        LookPreview_SetHeldBat(m->lookPreview, setting);
    }
    ((Obj2 *)m->lookPreview)->vf10(0);
    Pane_SetRoot(&m->label, 0);
    Picture_Load(&m->label, 0xBD0, menuLabel);
    Screen_AttachNode(&m->label, m->previewPanel);

    pos = Layout_GetPlace(0xBD0, menuPositions[13]);
    dy = pos[1];
    pos = Layout_GetPlace(0xBD0, menuPositions[12]);
    y = pos[1];
    dy -= y;
    for (i = 0; i < 10; i++) {
        Pane_SetRoot(&m->icons[i], 0);
        Picture_Load(&m->icons[i], 0xBD0, menuIcons[0]);
        if (i == 6) {
            Picture_Load(&m->icons[i], 0xBD0, menuIcons[1]);
        } else if (i == 0) {
            Picture_Load(&m->icons[i], 0xBD0, menuIcons[3]);
        } else if (i == 1) {
            Picture_Load(&m->icons[i], 0xBD0, menuIcons[2]);
        } else if (i == 2) {
            Picture_Load(&m->icons[i], 0xBD0, menuIcons[2]);
        } else if (i == 4) {
            Picture_Load(&m->icons[i], 0xBD0, menuIcons[4]);
        }
        Screen_AttachNode(&m->icons[i], m->previewPanel);
        Pane_SetPosXY(&m->icons[i], pos[0], y);
        Picture_SetPalettes(&m->icons[i], m->bindings);
        y += dy;
    }
    pos = Layout_GetPlace(0xBD0, menuPositions[11]);
    dy = pos[1];
    pos = Layout_GetPlace(0xBD0, menuPositions[10]);
    y = pos[1];
    dy -= y;
    for (i = 0; i < 10; i++) {
        m->numbers[i] = NumberText_Create(m->previewPanel, 1, 3);
        Pane_SetRoot(m->numbers[i], 0);
        NumberText_SetAlign(m->numbers[i], 1);
        Pane_SetPosXY(m->numbers[i], pos[0], y);
        NumberText_SetColor(m->numbers[i], 2);
        NumberText_SetValue(m->numbers[i], i, 3, 0);
        y += dy;
    }
    LooksEditor_DrawSummary(m);

    s16 stepY, stepX;
    pos = Layout_GetPlace(0xBD0, menuPositions[5]);
    stepX = pos[0];
    stepY = pos[1];
    pos = Layout_GetPlace(0xBD0, menuPositions[4]);
    stepX -= pos[0];
    stepY -= pos[1];
    m->panels[0] = (Obj2 *)Screen_CreatePanel(Screen_GetLayer(m, 2), 0);
    Pane_SetRoot(m->panels[0], 0);
    ((PanelFCB4 *)m->panels[0])->vf3C(stepX, stepY);
    Pane_SetPosXY(m->panels[0], pos[0], pos[1]);
    Panel_SetPalette(m->panels[0], 3);
    m->panels[0]->vf10(0);
    SlideGroup_Add(m->timer, m->panels[0]);
    m->state = 0;
    for (i = 1; i < 5; i++) {
        m->panels[i] = (Obj2 *)Screen_CreatePanel((s32)m->panels[0], 0);
        Pane_SetRoot(m->panels[i], 0);
        ((PanelFCB4 *)m->panels[i])->vf3C(stepX, stepY);
        Pane_SetPosXY(m->panels[i], menuPanelZero, menuPanelZero);
        Panel_SetPalette(m->panels[i], 3);
        m->panels[i]->vf10(0);
    }
    for (i = 0; i < 11; i++) {
        Pane_SetRoot(&m->items[i], 0);
        Picture_Load(&m->items[i], 0xBD0, menuItems[i]);
        Screen_AttachNode(&m->items[i], (s32)m->panels[0]);
        m->items[i].vf10(0);
    }
    m->scrollBar = ScrollBar_Add(m, m->panels[0], 3, 2, 1, 100, 0, 0, menuPanelStep);
    Pane_SetRoot(fn_1_10D1C(m->scrollBar), 0);
    m->cursor = (Obj2 *)CursorFrame_New((s32)m->panels[0], 0);
    Pane_SetRoot(m->cursor, 0);
    m->cursor->vf10(0);

    pos = Layout_GetPlace(0xBD0, menuPositions[15]);
    dx = pos[0];
    dy = pos[1];
    pos = Layout_GetPlace(0xBD0, menuPositions[14]);
    dx -= pos[0];
    dy -= pos[1];
    m->unk16908 = Screen_CreatePanel((s32)m->panels[1], 1);
    Pane_SetRoot((void *)m->unk16908, 0);
    ((PanelFCB4 *)m->unk16908)->vf3C(dx, dy);
    Pane_SetPosXY((void *)m->unk16908, pos[0], pos[1]);

    pos = Layout_GetPlace(0xBD0, menuPositions[30]);
    dx = pos[0];
    dy = pos[1];
    pos = Layout_GetPlace(0xBD0, menuPositions[29]);
    dx -= pos[0];
    dy -= pos[1];
    m->unk1690C = Screen_CreatePanel((s32)m->panels[4], 1);
    Pane_SetRoot((void *)m->unk1690C, 0);
    ((PanelFCB4 *)m->unk1690C)->vf3C(dx, dy);
    Pane_SetPosXY((void *)m->unk1690C, pos[0], pos[1]);

    for (i = 0; i < 10; i++) {
        Pane_SetRoot(&m->rows[i], 0);
        Screen_AttachNode(&m->rows[i], (s32)m->panels[1]);
        Pane_SetRoot(&m->slots[i], 0);
        Screen_AttachNode(&m->slots[i], (s32)m->panels[1]);
        Picture_Load(&m->slots[i], 0xBD0, lbl_1_data_1E60[4]);
    }

    s16 gridX, gridY, column;
    pos = Layout_GetPlace(0xBD0, menuPositions[28]);
    stepX = pos[0];
    stepY = pos[1];
    pos = Layout_GetPlace(0xBD0, menuPositions[27]);
    x = pos[0];
    y = pos[1];
    stepX -= x;
    stepY -= y;
    gridX = x;
    gridY = y;
    column = 0;
    for (index = 0; index < 74; index++) {
        Pane_SetRoot(&m->options2[index], 0);
        Screen_AttachNode(&m->options2[index], (s32)m->panels[2]);
        Picture_Load(&m->options2[index], 0xBD0, lbl_1_data_1E60[5]);
        Pane_SetPosXY(&m->options2[index], gridX, gridY);
        Pane_SetRoot(&m->optionLabels[index], 0);
        Screen_AttachNode(&m->optionLabels[index], (s32)&m->options2[index]);
        if ((u32)index <= 31) {
            Picture_Load(&m->optionLabels[index], 0xBD0, lbl_1_data_1E60[6]);
        } else if (index >= 39 && index <= 51) {
            Picture_Load(&m->optionLabels[index], 0xBD0, lbl_1_data_1E60[7]);
        } else if (index >= 39 && index <= 58) {
            Picture_Load(&m->optionLabels[index], 0xBD0, lbl_1_data_1E60[8]);
        } else if (index >= 59 && index <= 73) {
            Picture_Load(&m->optionLabels[index], 0xBD0, lbl_1_data_1E60[9]);
        }
        if (++column >= 8) {
            gridX = x;
            gridY += stepY;
            column = 0;
        } else {
            gridX += stepX;
        }
    }
    LookPreview_ShowPart(m->lookPreview, menuHelpIds[m->row]);
    Screen_AttachNode(m->cursorFrame, m->menuPanel);
    Pane_SetPosXY(m->cursorFrame, Pane_GetX(&m->entries[m->row]), Pane_GetY(&m->entries[m->row]));
    CursorFrame_SetSize(m->cursorFrame, menuPanelAltX, menuPanelAltY);
}
#pragma cplusplus reset

void fn_1_10C98(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, u8 *, 0x4) = arg1;
}

void *fn_1_10CA0(void *arg0) {
    return (u8 *)arg0 + 0x2929;
}

/* Gives one of the drawing layers of a screen. */
s32 Screen_GetLayer(void *arg0, s32 arg1) {
    return (s32)((u8 *)arg0 + arg1 * 0xE0 + 0xC70);
}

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

/* Sets the width and height of a panel of a screen. */
extern "C" void Panel_SetSize(void *arg0, f32 arg1, f32 arg2) {
    ((Unk10CB8Cls *)arg0)->vf40(arg1);
    ((Unk10CB8Cls *)arg0)->vf44(arg2);
}
#pragma cplusplus reset

/* Tells which face a player has. */
void *Player_GetFace(void *arg0) {
    return M2C_FIELD(arg0, void **, 0xE0);
}

void *fn_1_10D1C(void *arg0) {
    return M2C_FIELD(arg0, void **, 0x64);
}

#pragma cplusplus on
/* Shows the figure preview of the appearance editor. */
extern "C" void LooksEditor_ShowPreview(Menu10D54 *m) {
    ((Obj2 *)m->lookPreview)->vf10(1);
}
#pragma cplusplus on
/* Hides the figure preview of the appearance editor. */
extern "C" void LooksEditor_HidePreview(Menu10D54 *m) {
    ((Obj2 *)m->lookPreview)->vf10(0);
}
#pragma dont_inline on
/* Runs the player appearance screen: moves between the ten rows, opens the lists and changes the look. */
extern "C" void LooksEditor_Update(Menu10D54 *m) {
    s32 i;
    Screen_Update();
    LookPreview_Update(m->lookPreview);
    if ((u32)SlideGroup_IsOver(m->timer) == 1) {
        if (m->state == 2) {
            LooksEditor_DrawSummary(m);
            m->panels[1]->vf10(0);
            m->panels[2]->vf10(0);
            m->panels[3]->vf10(0);
            m->panels[4]->vf10(0);
            if (m->page == 0) {
                m->state = 0;
                m->panels[0]->vf10(0);
                CursorFrame_SetStill(m->cursorFrame, 0);
            } else {
                SlideGroup_StartAll(m->timer, 1, 3, 0, 5);
                m->state = 1;
                m->panels[0]->vf10(1);
                m->panels[m->page]->vf10(1);
                CursorFrame_SetStill(m->cursorFrame, 1);
                m->cursor->vf10(1);
                SlideGroup_StartAll(m->timer, 1, 3, 0, 5);
                m->state = 1;
                for (i = 0; i < 11; i++) {
                    m->items[i].vf10(0);
                }
                if (m->page == 2) {
                    m->items[0].vf10(1);
                    m->items[2].vf10(1);
                    m->items[5].vf10(1);
                    m->items[6].vf10(1);
                    m->items[7].vf10(1);
                    ScrollBar_Show(m->scrollBar, 0);
                    CursorFrame_SetKind(m->cursor, 2);
                    CursorFrame_SetSize(m->cursor, 25.0f, 19.0f);
                    LooksEditor_DrawOptionNumbers(m);
                    m->limit = m->count;
                } else if (m->page == 4) {
                    m->items[8].vf10(1);
                    m->items[9].vf10(1);
                    m->items[10].vf10(1);
                    CursorFrame_SetKind(m->cursor, 0);
                    ScrollBar_Show(m->scrollBar, 0);
                    if (m->flag) {
                        Pane_SetPosXY(m->cursor, Pane_GetX(&m->items[8]), Pane_GetY(&m->items[8]));
                    } else {
                        Pane_SetPosXY(m->cursor, Pane_GetX(&m->items[9]), Pane_GetY(&m->items[9]));
                    }
                    CursorFrame_SetSize(m->cursor, 96.0f, menuPanelY);
                } else {
                    m->items[0].vf10(1);
                    m->items[1].vf10(1);
                    m->items[5].vf10(1);
                    m->items[6].vf10(1);
                    m->items[7].vf10(1);
                    ScrollBar_Show(m->scrollBar, 1);
                    CursorFrame_SetKind(m->cursor, 0);
                    if (m->page == 1) {
                        CursorFrame_SetSize(m->cursor, 42.0f, menuPanelY);
                        for (i = 0; i < 10; i++) {
                            Screen_AttachNode(&m->rows[i], (s32)m->panels[1]);
                        }
                    } else {
                        CursorFrame_SetSize(m->cursor, 52.0f, 57.0f);
                        for (i = 0; i < 10; i++) {
                            Screen_AttachNode(&m->rows[i], (s32)m->panels[3]);
                        }
                    }
                }
                Screen_AttachNode(m->cursor, (s32)m->panels[m->page]);
                m->prev = -1;
            }
        } else {
            switch (m->page) {
            default: {
                s32 oldRow = m->row;
                if (Input_IsUpPressed(0)) {
                    Sound_PlayEffect(Engine_GetSound(), 0x1000);
                    if (--m->row < 0) {
                        m->row = 10;
                        m->choice = 1;
                    }
                }
                if (Input_IsDownPressed(0)) {
                    Sound_PlayEffect(Engine_GetSound(), 0x1000);
                    if (++m->row > 10) {
                        m->row = 0;
                    } else if (m->row == 10) {
                        m->choice = 1;
                    }
                }
                if (m->row == 10) {
                    if (Input_IsLeftPressed(0)) {
                        if (m->choice == 1) {
                            Sound_PlayEffect(Engine_GetSound(), 0x1000);
                            m->choice = 0;
                        }
                    } else if (Input_IsRightPressed(0)) {
                        if (m->choice == 0) {
                            Sound_PlayEffect(Engine_GetSound(), 0x1000);
                            m->choice = 1;
                        }
                    }
                    if (oldRow != m->row) {
                        LookPreview_ShowPart(m->lookPreview, 0);
                    }
                } else if (oldRow != m->row) {
                    LookPreview_ShowPart(m->lookPreview, menuHelpIds[m->row]);
                }
                if (Input_IsAcceptPressed(0)) {
                    m->unk169E8 = 0;
                    switch (m->row) {
                    default:
                        Sound_PlayEffect(Engine_GetSound(), 0x1001);
                        Screen_SetState(m, 7);
                        break;
                    case 0:
                        Sound_PlayEffect(Engine_GetSound(), 0x1001);
                        m->page = 3;
                        m->value = (s32)Player_GetFace(m->player);
                        if (m->value == 246) {
                            m->value = 0;
                        } else if (m->value >= 189 && m->value <= 206) {
                            m->value -= 188;
                            m->flag = 0;
                        } else if (m->value >= 207 && m->value <= 224) {
                            m->value -= 206;
                            m->flag = 1;
                        } else {
                            m->value += 19;
                        }
                        m->prev = -1;
                        m->index = Player_GetSkinColor(m->player) % 6;
                        LooksEditor_OpenIconList(m, 0xD0, menuList0Texts);
                        LooksEditor_SetColorList((u8 *)m, (s32)menuList0, 6);
                        break;
                    case 1:
                        Sound_PlayEffect(Engine_GetSound(), 0x1001);
                        m->page = 3;
                        m->value = Player_GetHairStyle(m->player);
                        m->prev = -1;
                        m->index = Player_GetHairColor(m->player);
                        LooksEditor_OpenIconList(m, 22, menuList1Texts);
                        LooksEditor_SetColorList((u8 *)m, (s32)menuList1, 14);
                        break;
                    case 2:
                        Sound_PlayEffect(Engine_GetSound(), 0x1001);
                        m->page = 3;
                        m->value = Player_GetBeard(m->player);
                        m->prev = -1;
                        m->index = Player_GetBeardColor(m->player);
                        LooksEditor_OpenIconList(m, 29, menuList2Texts);
                        LooksEditor_SetColorList((u8 *)m, (s32)menuList2, 14);
                        break;
                    case 3: {
                        s32 current = (s32)Player_GetFace(m->player);
                        if ((u32)current <= 188) {
                            Sound_PlayEffect(Engine_GetSound(), 0x1003);
                        } else if ((current >= 202 && current <= 206) || (current >= 220 && current <= 224)) {
                            Sound_PlayEffect(Engine_GetSound(), 0x1003);
                        } else {
                            Sound_PlayEffect(Engine_GetSound(), 0x1001);
                            m->page = 2;
                            m->value = Player_GetSkinColor(m->player) / 6;
                            m->prev = -1;
                            m->index = 0;
                            LooksEditor_SetColorList((u8 *)m, (s32)menuList3, 2);
                        }
                        break;
                    }
                    case 4:
                        Sound_PlayEffect(Engine_GetSound(), 0x1001);
                        m->page = 3;
                        m->value = Player_GetGlasses(m->player);
                        for (i = 0; i < 14; i++) {
                            if (m->value == menuSettingIds[i]) {
                                break;
                            }
                        }
                        if (i >= 14 && m->value == 2) {
                            i = 1;
                        }
                        m->value = i;
                        m->prev = -1;
                        m->index = Player_GetGlassesColor(m->player);
                        LooksEditor_OpenIconList(m, 14, menuList4Texts);
                        LooksEditor_SetColorList((u8 *)m, (s32)menuList4, 15);
                        break;
                    case 5:
                        Sound_PlayEffect(Engine_GetSound(), 0x1001);
                        m->page = 3;
                        m->value = Player_GetEarringSide(m->player);
                        m->prev = -1;
                        m->index = Player_GetEarringColor(m->player);
                        LooksEditor_OpenIconList(m, 4, menuList5Texts);
                        LooksEditor_SetColorList((u8 *)m, (s32)menuList5, 10);
                        break;
                    case 6:
                        Sound_PlayEffect(Engine_GetSound(), 0x1001);
                        m->page = 1;
                        m->value = Player_GetBatType(m->player);
                        m->prev = -1;
                        LooksEditor_OpenGearList(m, 0, 7, menuPage0);
                        break;
                    case 7:
                        Sound_PlayEffect(Engine_GetSound(), 0x1001);
                        m->page = 1;
                        m->value = Player_GetGloveColor(m->player);
                        m->prev = -1;
                        if (Player_GetMainPosition(m->player) != 2) {
                            LooksEditor_OpenGearList(m, 1, 6, menuPage1);
                        } else {
                            LooksEditor_OpenGearList(m, 2, 6, menuPage2);
                        }
                        break;
                    case 8:
                        Sound_PlayEffect(Engine_GetSound(), 0x1001);
                        m->page = 1;
                        m->value = Player_GetAccessory1(m->player);
                        m->prev = -1;
                        LooksEditor_OpenGearList(m, 3, 11, menuPage3);
                        break;
                    case 9:
                        Sound_PlayEffect(Engine_GetSound(), 0x1001);
                        m->page = 1;
                        m->value = Player_GetAccessory2(m->player);
                        m->prev = -1;
                        LooksEditor_OpenGearList(m, 3, 11, menuPage3);
                        break;
                    }
                    if (fn_1_1310C(m) != 7) {
                        m->state = 2;
                    }
                } else if (Input_IsCancelPressed(0)) {
                    Sound_PlayEffect(Engine_GetSound(), 0x1002);
                    m->choice = 0;
                    if (m->row == 10) {
                        Screen_SetState(m, 7);
                    } else {
                        m->row = 10;
                    }
                } else if (Input_IsDataPressed(0) && !Match_IsSuccessMode() && !Match_IsLifeMode()) {
                    PlayerSheet_ShowPlayer(fn_1_E4E08(m), m->player);
                    ((Obj18C80 *)m)->vf64();
                }
                if (m->row < 10) {
                    Screen_AttachNode(m->cursorFrame, m->menuPanel);
                    Pane_SetPosXY(m->cursorFrame, Pane_GetX(&m->entries[m->row]), Pane_GetY(&m->entries[m->row]));
                    CursorFrame_SetSize(m->cursorFrame, menuPanelAltX, menuPanelAltY);
                } else {
                    Screen_AttachNode(m->cursorFrame, Screen_GetLayer(m, 7));
                    Pane_SetPosXY(m->cursorFrame, Pane_GetX(&m->choices[m->choice]), Pane_GetY(&m->choices[m->choice]));
                    CursorFrame_SetSize(m->cursorFrame, menuPanelX, menuPanelY);
                }
                break;
            }
            case 1:
                if (LooksEditor_MoveInGrid(m, 5)) {
                    switch (m->row) {
                    case 6:
                        BatModel_SetType(m->batModel, m->value);
                        break;
                    case 7:
                        Model_SetGloveColor(m->preview, m->value);
                        break;
                    case 8:
                        Model_SetAccessory1(m->preview, m->value);
                        break;
                    case 9:
                        Model_SetAccessory2(m->preview, m->value);
                        break;
                    }
                }
                if (Input_IsAcceptPressed(0)) {
                    Sound_PlayEffect(Engine_GetSound(), 0x1001);
                    m->page = 0;
                    switch (m->row) {
                    case 6:
                        Player_SetBatType(m->player, (u8)m->value);
                        break;
                    case 7:
                        Player_SetGloveColor(m->player, (u8)m->value);
                        break;
                    case 8:
                        Player_SetAccessory1(m->player, (u8)m->value);
                        break;
                    case 9:
                        Player_SetAccessory2(m->player, (u8)m->value);
                        break;
                    }
                } else if (Input_IsCancelPressed(0)) {
                    Sound_PlayEffect(Engine_GetSound(), 0x1002);
                    BatModel_SetType(m->batModel, Player_GetBatType(m->player));
                    Model_SetGloveColor(m->preview, Player_GetGloveColor(m->player));
                    Model_SetAccessory1(m->preview, Player_GetAccessory1(m->player));
                    Model_SetAccessory2(m->preview, Player_GetAccessory2(m->player));
                    m->page = 0;
                } else if (Input_IsDataPressed(0) && !Match_IsSuccessMode() && !Match_IsLifeMode()) {
                    Sound_PlayEffect(Engine_GetSound(), 0x1001);
                    PlayerSheet_ShowPlayer(fn_1_E4E08(m), m->player);
                    ((Obj18C80 *)m)->vf64();
                }
                if (m->page != 1) {
                    m->cursor->vf10(0);
                    SlideGroup_StartAll(m->timer, 2, 3, 0, 5);
                    m->state = 2;
                }
                break;
            case 2:
                if (LooksEditor_MoveInGrid(m, 8)) {
                    switch (m->row) {
                    case 0: {
                        s32 row = Player_GetSkinColor(m->player) / 6;
                        Model_SetSkinColor(m->preview, m->value + row * 6);
                        break;
                    }
                    case 1:
                        Model_SetHairColor(m->preview, m->value);
                        break;
                    case 2:
                        Model_SetBeardColor(m->preview, m->value);
                        break;
                    case 3: {
                        s32 column = Player_GetSkinColor(m->player) % 6;
                        Model_SetSkinColor(m->preview, m->value * 6 + column);
                        break;
                    }
                    case 4:
                        Model_SetGlassesColor(m->preview, m->value);
                        break;
                    case 5:
                        Model_SetEarringColor(m->preview, m->value);
                        break;
                    }
                }
                if (Input_IsAcceptPressed(0)) {
                    Sound_PlayEffect(Engine_GetSound(), 0x1001);
                    m->page = 0;
                    switch (m->row) {
                    case 0: {
                        m->savedIndex = Player_GetSkinColor(m->player);
                        s32 row = Player_GetSkinColor(m->player) / 6;
                        Player_SetSkinColor(m->player, (u8)(m->value + row * 6));
                        m->page = 4;
                        m->backPage = 2;
                        m->backValue = m->value;
                        if (m->flag) {
                            m->value = 1;
                        } else {
                            m->value = 0;
                        }
                        if ((u32)Player_GetFace(m->player) == 246) {
                            m->page = 0;
                        }
                        break;
                    }
                    case 1:
                        Player_SetHairColor(m->player, m->value);
                        break;
                    case 2:
                        Player_SetBeardColor(m->player, m->value);
                        break;
                    case 3: {
                        s32 column = Player_GetSkinColor(m->player) % 6;
                        Player_SetSkinColor(m->player, (u8)(m->value * 6 + column));
                        break;
                    }
                    case 4:
                        Player_SetGlassesColor(m->player, m->value);
                        break;
                    case 5:
                        Player_SetEarringColor(m->player, m->value);
                        break;
                    }
                } else if (Input_IsCancelPressed(0)) {
                    Sound_PlayEffect(Engine_GetSound(), 0x1002);
                    Model_SetSkinColor(m->preview, Player_GetSkinColor(m->player));
                    Model_SetHairColor(m->preview, Player_GetHairColor(m->player));
                    Model_SetBeardColor(m->preview, Player_GetBeardColor(m->player));
                    Model_SetGlassesColor(m->preview, Player_GetGlassesColor(m->player));
                    Model_SetEarringColor(m->preview, Player_GetEarringColor(m->player));
                    s32 oldValue;
                    s32 &value = m->value;
                    s32 &index = m->index;
                    oldValue = value;
                    value = index;
                    index = oldValue;
                    const s32 row = m->row;
                    m->page = m->unk169E8;
                    switch (row) {
                    case 0:
                        LooksEditor_OpenIconList(m, 208, menuList0Texts);
                        m->prev = -1;
                        m->index = Player_GetSkinColor(m->player) % 6;
                        break;
                    case 1:
                        Player_SetHairStyle(m->player, m->savedValue);
                        LooksEditor_OpenIconList(m, 22, menuList1Texts);
                        m->prev = -1;
                        m->index = Player_GetHairColor(m->player);
                        break;
                    case 2:
                        Player_SetBeard(m->player, m->savedValue);
                        LooksEditor_OpenIconList(m, 29, menuList2Texts);
                        m->prev = -1;
                        m->index = Player_GetBeardColor(m->player);
                        break;
                    case 4:
                        Player_SetGlasses(m->player, m->savedValue);
                        LooksEditor_OpenIconList(m, 14, menuList4Texts);
                        m->prev = -1;
                        m->index = Player_GetGlassesColor(m->player);
                        break;
                    case 5:
                        Player_SetEarringSide(m->player, m->savedValue);
                        LooksEditor_OpenIconList(m, 4, menuList5Texts);
                        m->prev = -1;
                        m->index = Player_GetEarringColor(m->player);
                        break;
                    }
                } else if (Input_IsDataPressed(0) && !Match_IsSuccessMode() && !Match_IsLifeMode()) {
                    Sound_PlayEffect(Engine_GetSound(), 0x1001);
                    PlayerSheet_ShowPlayer(fn_1_E4E08(m), m->player);
                    ((Obj18C80 *)m)->vf64();
                }
                if (m->page != 2) {
                    m->cursor->vf10(0);
                    SlideGroup_StartAll(m->timer, 2, 3, 0, 5);
                    m->state = 2;
                }
                break;
            case 3:
                if (LooksEditor_MoveInGrid(m, 5)) {
                    switch (m->row) {
                    case 0:
                        if (m->value == 0) {
                            m->id = 246;
                        } else if (m->value >= 19) {
                            m->id = m->value - 19;
                        } else if (m->flag) {
                            m->id = m->value + 206;
                        } else {
                            m->id = m->value + 188;
                        }
                        if (Player_GetGlasses(m->player) == 2) {
                            if (m->id != 146) {
                                Player_SetGlasses(m->player, 1);
                                Model_SetGlasses(m->preview, Player_GetGlasses(m->player) - 1);
                            }
                        } else if (Player_GetGlasses(m->player) == 1) {
                            if (m->id == 146) {
                                Player_SetGlasses(m->player, 2);
                                Model_SetGlasses(m->preview, Player_GetGlasses(m->player) - 1);
                            }
                        }
                        if ((u32)m->id <= 188) {
                            m->marker.vf10(1);
                        } else if ((m->id >= 202 && m->id <= 206) || (m->id >= 220 && m->id <= 224)) {
                            m->marker.vf10(1);
                        } else {
                            m->marker.vf10(0);
                        }
                        LookPreview_SetFace(m->lookPreview, m->id);
                        break;
                    case 1:
                        m->id = m->value - 1;
                        Model_SetHairStyle(m->preview, m->id);
                        break;
                    case 2:
                        m->id = m->value - 1;
                        Model_SetBeard(m->preview, m->id);
                        break;
                    case 4:
                        if (menuSettingIds[m->value] == 1) {
                            if ((u32)Player_GetFace(m->player) == 146) {
                                Model_SetGlasses(m->preview, 1);
                            } else {
                                Model_SetGlasses(m->preview, menuSettingIds[m->value] - 1);
                            }
                        } else {
                            Model_SetGlasses(m->preview, menuSettingIds[m->value] - 1);
                        }
                        break;
                    case 5:
                        m->id = m->value;
                        Model_SetEarringSide(m->preview, m->id);
                        break;
                    }
                }
                if (Input_IsAcceptPressed(0)) {
                    Sound_PlayEffect(Engine_GetSound(), 0x1001);
                    m->page = 2;
                    m->unk169E8 = 3;
                    switch (m->row) {
                    case 0:
                        if (m->value == 0) {
                            m->id = 246;
                        } else if (m->value >= 19) {
                            m->id = m->value - 19;
                        } else if (m->flag) {
                            m->id = m->value + 206;
                        } else {
                            m->id = m->value + 188;
                        }
                        m->savedFlag = m->flag;
                        m->savedValue = (s32)Player_GetFace(m->player);
                        Player_SetFace(m->player, m->id);
                        if ((u32)m->id <= 188) {
                            m->page = 0;
                        }
                        break;
                    case 1:
                        m->savedValue = Player_GetHairStyle(m->player);
                        Player_SetHairStyle(m->player, m->value);
                        if (m->value <= 0) {
                            m->page = 0;
                        }
                        break;
                    case 2:
                        m->savedValue = Player_GetBeard(m->player);
                        Player_SetBeard(m->player, m->value);
                        if (m->value <= 0) {
                            m->page = 0;
                        }
                        break;
                    case 4:
                        m->savedValue = Player_GetGlasses(m->player);
                        if ((u32)Player_GetFace(m->player) == 146) {
                            if (menuSettingIds[m->value] == 1) {
                                Player_SetGlasses(m->player, 2);
                            } else {
                                Player_SetGlasses(m->player, menuSettingIds[m->value]);
                            }
                        } else {
                            Player_SetGlasses(m->player, menuSettingIds[m->value]);
                        }
                        if (m->value <= 1) {
                            m->page = 0;
                        }
                        break;
                    case 5:
                        m->savedValue = Player_GetEarringSide(m->player);
                        Player_SetEarringSide(m->player, m->value);
                        if (m->value <= 0) {
                            m->page = 0;
                        }
                        break;
                    }
                    s32 tmp = m->value;
                    m->value = m->index;
                    m->index = tmp;
                } else if (Input_IsCancelPressed(0)) {
                    Sound_PlayEffect(Engine_GetSound(), 0x1002);
                    if (Player_GetGlasses(m->player) == 2) {
                        if ((u32)Player_GetFace(m->player) != 146) {
                            Player_SetGlasses(m->player, 1);
                        }
                    } else if (Player_GetGlasses(m->player) == 1) {
                        if ((u32)Player_GetFace(m->player) == 146) {
                            Player_SetGlasses(m->player, 2);
                        }
                    }
                    s32 current = (s32)Player_GetFace(m->player);
                    if (current == 246) {
                        m->marker.vf10(0);
                    } else if ((u32)current <= 188) {
                        m->marker.vf10(1);
                    } else if ((current >= 202 && current <= 206) || (current >= 220 && current <= 224)) {
                        m->marker.vf10(1);
                    } else {
                        m->marker.vf10(0);
                    }
                    LookPreview_SetFace(m->lookPreview, (s32)Player_GetFace(m->player));
                    Model_SetHairStyle(m->preview, Player_GetHairStyle(m->player) - 1);
                    Model_SetBeard(m->preview, Player_GetBeard(m->player) - 1);
                    Model_SetGlasses(m->preview, Player_GetGlasses(m->player) - 1);
                    Model_SetEarringSide(m->preview, Player_GetEarringSide(m->player));
                    m->page = 0;
                } else if (Input_IsDataPressed(0) && !Match_IsSuccessMode() && !Match_IsLifeMode()) {
                    Sound_PlayEffect(Engine_GetSound(), 0x1001);
                    PlayerSheet_ShowPlayer(fn_1_E4E08(m), m->player);
                    ((Obj18C80 *)m)->vf64();
                }
                if (m->page != 3) {
                    m->cursor->vf10(0);
                    SlideGroup_StartAll(m->timer, 2, 3, 0, 5);
                    m->state = 2;
                }
                break;
            case 4:
                if (Input_IsLeftPressed(0)) {
                    if (!m->flag) {
                        Sound_PlayEffect(Engine_GetSound(), 0x1000);
                    }
                    m->value = 1;
                    m->flag = 1;
                    s32 current = (s32)Player_GetFace(m->player);
                    if (current >= 189 && current <= 206) {
                        LookPreview_SetFace(m->lookPreview, current + 18);
                    } else if (current >= 207 && current <= 224) {
                        LookPreview_SetFace(m->lookPreview, current);
                    }
                } else if (Input_IsRightPressed(0)) {
                    if (m->flag) {
                        Sound_PlayEffect(Engine_GetSound(), 0x1000);
                    }
                    m->value = 0;
                    m->flag = 0;
                    s32 current = (s32)Player_GetFace(m->player);
                    if (current >= 189 && current <= 206) {
                        LookPreview_SetFace(m->lookPreview, current);
                    } else if (current >= 207 && current <= 224) {
                        LookPreview_SetFace(m->lookPreview, current - 18);
                    }
                } else if (Input_IsAcceptPressed(0)) {
                    Sound_PlayEffect(Engine_GetSound(), 0x1001);
                    s32 current = (s32)Player_GetFace(m->player);
                    s32 offset;
                    if (current >= 189 && current <= 206) {
                        offset = current - 189;
                    } else if (current >= 207 && current <= 224) {
                        offset = current - 207;
                    }
                    if (m->value == 0) {
                        current = offset + 189;
                    } else if (m->value == 1) {
                        current = offset + 207;
                    }
                    Player_SetFace(m->player, current);
                    m->page = 0;
                } else if (Input_IsCancelPressed(0)) {
                    Sound_PlayEffect(Engine_GetSound(), 0x1002);
                    m->page = m->backPage;
                    m->value = m->backValue;
                    m->flag = m->savedFlag;
                    Player_SetSkinColor(m->player, (u8)m->savedIndex);
                    s32 current = (s32)Player_GetFace(m->player);
                    s32 offset;
                    if (current >= 189 && current <= 206) {
                        offset = current - 189;
                    } else if (current >= 207 && current <= 224) {
                        offset = current - 207;
                    }
                    if (m->flag) {
                        current = offset + 207;
                    } else if (m->value == 1) {
                        current = offset + 189;
                    }
                    LookPreview_SetFace(m->lookPreview, current);
                } else if (Input_IsDataPressed(0) && !Match_IsSuccessMode() && !Match_IsLifeMode()) {
                    Sound_PlayEffect(Engine_GetSound(), 0x1001);
                    PlayerSheet_ShowPlayer(fn_1_E4E08(m), m->player);
                    ((Obj18C80 *)m)->vf64();
                }
                if (m->page != 4) {
                    m->cursor->vf10(0);
                    SlideGroup_StartAll(m->timer, 2, 3, 0, 5);
                    m->state = 2;
                }
                break;
            }
        }
    } else {
        SlideGroup_Update(m->timer);
    }
    if (m->value != m->prev) {
        s32 number;
        s32 show;
        m->prev = m->value;
        if (m->page != 2) {
            if (m->page == 4) {
                if (m->flag) {
                    Pane_SetPosXY(m->cursor, Pane_GetX(&m->items[8]), Pane_GetY(&m->items[8]));
                } else {
                    Pane_SetPosXY(m->cursor, Pane_GetX(&m->items[9]), Pane_GetY(&m->items[9]));
                }
            } else if (m->page != 0) {
                i = LooksEditor_DrawList(m, m->value);
                Pane_SetPosXY(m->cursor, Pane_GetX(&m->slots[i]), Pane_GetY(&m->slots[i]));
            }
        } else {
            Pane_SetPosXY(m->cursor, 3.0f + Pane_GetX(&m->options2[m->value]),
                        3.0f + Pane_GetY(&m->options2[m->value]));
        }
        if (m->page == 1) {
            if (m->table[m->value]) {
                number = m->value;
                show = 1;
                if (m->table[0]) {
                    number++;
                }
            } else {
                show = 0;
            }
        } else if (((m->row >= 1 && m->row <= 2) || (m->row >= 4 && m->row <= 5)) && m->page == 3) {
            number = m->value;
            show = number != 0;
        } else {
            show = 1;
            number = m->value + 1;
        }
        if (m->page != 4) {
            if (show) {
                s16 *pt;
                m->items[3].vf10(1);
                m->items[5].vf10(1);
                m->items[6].vf10(1);
                m->items[7].vf10(1);
                m->items[4].vf10(0);
                Picture_Load(&m->items[5], 0xBD0, menuNumbers[number / 100]);
                Picture_Load(&m->items[6], 0xBD0, menuNumbers[number % 100 / 10]);
                Picture_Load(&m->items[7], 0xBD0, menuNumbers[number % 10]);
                pt = Layout_GetPlace(0xBD0, menuPositions[18]);
                Pane_SetPosXY(&m->items[5], pt[0], pt[1]);
                pt = Layout_GetPlace(0xBD0, menuPositions[19]);
                Pane_SetPosXY(&m->items[6], pt[0], pt[1]);
                pt = Layout_GetPlace(0xBD0, menuPositions[20]);
                Pane_SetPosXY(&m->items[7], pt[0], pt[1]);
            } else {
                m->items[3].vf10(0);
                m->items[5].vf10(0);
                m->items[6].vf10(0);
                m->items[7].vf10(0);
                m->items[4].vf10(1);
            }
        }
    }
}
#pragma dont_inline reset
#pragma cplusplus off

#pragma dont_inline on
/* Changes the step a screen is in: loading, building, entering, in use, leaving. */
void Screen_SetState(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x38) = arg1;
}

/* Tells the skin and eye colour of a player. */
u8 Player_GetSkinColor(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x56);
}

/* Tells which hairstyle a player has; 0 is none. */
u32 Player_GetHairStyle(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0xD6);
}

/* Tells a player's hair colour. */
u32 Player_GetHairColor(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0xD7);
}

/* Tells which beard a player has; 0 is none. */
u32 Player_GetBeard(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0xD8);
}

/* Tells a player's beard colour. */
u32 Player_GetBeardColor(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0xD9);
}

/* Tells which glasses or eye paint a player wears; 0 is none. */
u32 Player_GetGlasses(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0xDC);
}

/* Tells the colour of a player's glasses. */
u32 Player_GetGlassesColor(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0xDD);
}

/* Tells on which ears a player wears earrings. */
u32 Player_GetEarringSide(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0xDA);
}

/* Tells the colour of a player's earrings. */
u32 Player_GetEarringColor(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0xDB);
}

s32 fn_1_1310C(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x38);
}

/* Changes the skin and eyes colour of a player: one of 12. */
void Player_SetSkinColor(void *arg0, u32 arg1) {
    if (arg1 > 11) {
        arg1 = 11;
    }
    M2C_FIELD(arg0, u8 *, 0x56) = arg1;
}

/* Changes the hair colour of a player: one of 14. */
void Player_SetHairColor(void *arg0, u32 arg1) {
    if (arg1 > 0xD) {
        arg1 = 0xD;
    }
    M2C_FIELD(arg0, u8 *, 0xD7) = arg1;
}

/* Changes the beard colour of a player: one of 14. */
void Player_SetBeardColor(void *arg0, u32 arg1) {
    if (arg1 > 0xD) {
        arg1 = 0xD;
    }
    *((u8 *)arg0 + 0xD9) = arg1;
}

/* Changes the colour of the glasses of a player: one of 15. */
void Player_SetGlassesColor(void *arg0, u32 arg1) {
    if (arg1 > 0xE) {
        arg1 = 0xE;
    }
    *((u8 *)arg0 + 0xDD) = arg1;
}

/* Changes the colour of the earrings of a player: one of 10. */
void Player_SetEarringColor(void *arg0, u32 arg1) {
    if (arg1 > 9) {
        arg1 = 9;
    }
    M2C_FIELD(arg0, u8 *, 0xDB) = arg1;
}

/* Sets a player's hairstyle. */
void Player_SetHairStyle(void *arg0, u32 arg1) {
    if (arg1 > 0x15) {
        arg1 = 0x15;
    }
    M2C_FIELD(arg0, u8 *, 0xD6) = arg1;
}

/* Sets a player's beard. */
void Player_SetBeard(void *arg0, u32 arg1) {
    if (arg1 > 0x1C) {
        arg1 = 0x1C;
    }
    M2C_FIELD(arg0, u8 *, 0xD8) = arg1;
}

/* Sets a player's glasses or eye paint. */
void Player_SetGlasses(void *arg0, u32 arg1) {
    if (arg1 > 14) {
        arg1 = 14;
    }
    M2C_FIELD(arg0, u8 *, 0xDC) = arg1;
}

/* Sets on which ears a player wears earrings. */
void Player_SetEarringSide(void *arg0, u32 arg1) {
    if (arg1 > 3) {
        arg1 = 3;
    }
    M2C_FIELD(arg0, u8 *, 0xDA) = arg1;
}

#pragma dont_inline reset

/* Sets a player's face. */
void Player_SetFace(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xE0) = arg1;
}

void ScrollBar_SetCount(void *, s32);
void ScrollBar_SetLength(void *, s32);
void ScrollBar_SetPos(void *, f32, f32);

#pragma cplusplus on
/* Opens a list of coloured pieces, such as bats or gloves, on the appearance screen. */
extern "C" void LooksEditor_OpenGearList(void *arg0, s32 page, s32 count, void *ids) {
    Menu10D54 *m = (Menu10D54 *)arg0;
    s16 *pos;
    s32 height;

    m->gridPage = page;
    m->gridCount = count;
    m->table = (s32 *)ids;
    m->gridTop = 0;
    m->gridDirty = 1;
    m->limit = count;
    m->gridRows = count / 5;
    if (count % 5 != 0) {
        m->gridRows++;
    }
    ScrollBar_SetCount(m->scrollBar, m->gridRows);
    m->gridCursor = 0;
    pos = Layout_GetPlace(0xBD0, menuPositions[17]);
    m->gridStep[0] = pos[0];
    m->gridStep[1] = pos[1];
    pos = Layout_GetPlace(0xBD0, menuPositions[16]);
    m->gridStep[0] -= pos[0];
    m->gridStep[1] -= pos[1];
    m->gridOrigin[0] = pos[0];
    m->gridOrigin[1] = pos[1];
    height = Layout_GetPlace(0xBD0, menuPositions[22])[1];
    pos = Layout_GetPlace(0xBD0, menuPositions[21]);
    height -= pos[1];
    ScrollBar_SetPos(m->scrollBar, pos[0], pos[1]);
    ScrollBar_SetLength(m->scrollBar, height);
}

/* Opens a list of pictures, such as the faces, on the appearance screen. */
extern "C" void LooksEditor_OpenIconList(void *arg0, s32 count, void *ids) {
    Menu10D54 *m = (Menu10D54 *)arg0;
    s16 *pos;
    s32 height;

    m->gridPage = -1;
    m->gridCount = count;
    m->table = 0;
    m->gridTop = (s32 *)ids;
    m->gridDirty = 0;
    m->limit = count;
    m->gridRows = count / 5;
    if (count % 5 != 0) {
        m->gridRows++;
    }
    ScrollBar_SetCount(m->scrollBar, m->gridRows);
    m->gridCursor = 0;
    pos = Layout_GetPlace(0xBD0, menuPositions[24]);
    m->gridStep[0] = pos[0];
    m->gridStep[1] = pos[1];
    pos = Layout_GetPlace(0xBD0, menuPositions[23]);
    m->gridStep[0] -= pos[0];
    m->gridStep[1] -= pos[1];
    m->gridOrigin[0] = pos[0];
    m->gridOrigin[1] = pos[1];
    height = Layout_GetPlace(0xBD0, menuPositions[26])[1];
    pos = Layout_GetPlace(0xBD0, menuPositions[25]);
    height -= pos[1];
    ScrollBar_SetPos(m->scrollBar, pos[0], pos[1]);
    ScrollBar_SetLength(m->scrollBar, height);
}

#pragma cplusplus on
#pragma dont_inline on
/* Shows the ten pictures of the open list around the chosen one. */
extern "C" s32 LooksEditor_DrawList(void *arg0, s32 value) {
    s32 i, index;
    s16 x, y;
    s32 first;
    Menu10D54 *m = (Menu10D54 *)arg0;
    s32 row = value / 5;

    if (row < m->gridCursor) {
        m->gridCursor = row;
    } else if (row > m->gridCursor + 1) {
        m->gridCursor = row - 1;
    }

    row = m->gridCursor + 1;
    if (row >= m->gridRows) {
        row = m->gridRows - 1;
    }
    ScrollBar_SetPosition((s32)m->scrollBar, row, 1);

    first = m->gridCursor * 5;
    x = m->gridOrigin[0];
    y = m->gridOrigin[1];
    for (i = 0, index = first; i < 10 && index < m->gridCount; i++, index++) {
        if (m->table) {
            if (m->table[index]) {
                m->rows[i].vf10(1);
                Picture_Load(&m->rows[i], 0xBD0, lbl_1_data_1E60[m->gridPage]);
                m->gridResources[i] = FileData_LoadPalette(0xBD0, m->table[index]);
                m->gridBindings[i].count = 1;
                m->gridBindings[i].resource = &m->gridResources[i];
                Picture_SetPalettes(&m->rows[i], &m->gridBindings[i]);
            } else {
                m->rows[i].vf10(0);
            }
        } else {
            m->rows[i].vf10(1);
            Picture_Load(&m->rows[i], 0xBD0, m->gridTop[index]);
        }
        Pane_SetPosXY(&m->rows[i], x, y);
        Pane_SetPosXY(&m->slots[i], x, y);
        m->slots[i].vf10(m->gridDirty);
        if (m->gridDirty) {
            Screen_AttachNode(&m->slots[i], fn_1_1434C(&m->rows[i]));
        }
        if (i % 5 == 4) {
            x = m->gridOrigin[0];
            y += m->gridStep[1];
        } else {
            x += m->gridStep[0];
        }
    }
    for (; i < 10; i++) {
        m->rows[i].vf10(0);
        m->slots[i].vf10(0);
    }
    return value - first;
}

#pragma cplusplus on
#pragma use_lmw_stmw on
/* Moves through the grid of options of the appearance editor, going round at the edges, also with a last row that
   is not full. */
extern "C" s32 LooksEditor_MoveInGrid(void *arg0, s32 columns) {
    Menu10D54 *m = (Menu10D54 *)arg0;
    s32 old = m->value;
    s16 col = old % columns;
    s16 row = old / columns;

    if (Input_IsUpPressed(0)) {
        if (--row < 0) {
            row = (m->limit - 1) / columns;
            if (m->limit % columns != 0 && col >= m->limit % columns) {
                col = m->limit % columns - 1;
            }
        }
    } else if (Input_IsDownPressed(0)) {
        if (++row > (m->limit - 1) / columns) {
            row = 0;
        }
    } else if (Input_IsLeftPressed(0)) {
        if (--col < 0) {
            if (row > 0 && row == (m->limit - 1) / columns && m->limit % columns != 0) {
                --row;
            }
            col = columns - 1;
        }
    } else if (Input_IsRightPressed(0)) {
        ++col;
        if (row == (m->limit - 1) / columns && m->limit % columns != 0 && col >= m->limit % columns) {
            bool moveUp = row > 0;
            if (moveUp) {
                --row;
            }
            if (!moveUp) {
                col = 0;
            }
        }
        if (col >= columns) {
            col = 0;
        }
    }

    m->value = row * columns + col;
    if (m->value >= m->limit) {
        m->value = m->limit - 1;
    }
    if (old == m->value) {
        return 0;
    }
    Sound_PlayEffect(Engine_GetSound(), 0x1000);
    return 1;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on
/* Shows the number and colour chosen in each of the ten rows of the appearance screen. */
extern "C" void LooksEditor_DrawSummary(void *arg0) {
    Menu10D54 *m = (Menu10D54 *)arg0;
    s32 current = (s32)Player_GetFace(m->player);
    s16 value;

    if (current == 246) {
        current = 0;
        m->icons[0].vf10(1);
    } else if (current >= 189 && current <= 206) {
        current -= 188;
        m->icons[0].vf10(1);
    } else if (current >= 207 && current <= 224) {
        current -= 206;
        m->icons[0].vf10(1);
    } else {
        current += 19;
        m->icons[0].vf10(0);
    }
    NumberText_SetValue(m->numbers[0], current + 1, 3, 0);
    Picture_SetPalettes(&m->icons[0], &m->bindings[menuList0[Player_GetSkinColor(m->player) % 6]]);

    NumberText_SetValue(m->numbers[1], Player_GetHairStyle(m->player), 3, Player_GetHairStyle(m->player) == 0);
    if (Player_GetHairStyle(m->player) == 0) {
        m->icons[1].vf10(0);
    } else {
        m->icons[1].vf10(1);
        Picture_SetPalettes(&m->icons[1], &m->bindings[menuList1[Player_GetHairColor(m->player)]]);
    }

    NumberText_SetValue(m->numbers[2], Player_GetBeard(m->player), 3, Player_GetBeard(m->player) == 0);
    if (Player_GetBeard(m->player) == 0) {
        m->icons[2].vf10(0);
    } else {
        m->icons[2].vf10(1);
        Picture_SetPalettes(&m->icons[2], &m->bindings[menuList2[Player_GetBeardColor(m->player)]]);
    }

    if ((u32)Player_GetFace(m->player) <= 188) {
        m->icons[3].vf10(0);
        NumberText_SetValue(m->numbers[3], 0, 3, 1);
    } else {
        s32 page = Player_GetSkinColor(m->player) / 6;
        m->icons[3].vf10(1);
        NumberText_SetValue(m->numbers[3], page + 1, 3, 0);
        Picture_SetPalettes(&m->icons[3], &m->bindings[menuList3[page]]);
    }

    value = Player_GetGlasses(m->player);
    if (value == 1 || value == 2) {
        value = 1;
    } else if (value >= 3) {
        s32 index = value;
        if (index < 15) {
            value = index - 1;
        }
    }
    NumberText_SetValue(m->numbers[4], value, 3, Player_GetGlasses(m->player) == 0);
    if (Player_GetGlasses(m->player) <= 2) {
        m->icons[4].vf10(0);
    } else {
        m->icons[4].vf10(1);
        Picture_SetPalettes(&m->icons[4], &m->bindings[menuList4[Player_GetGlassesColor(m->player)]]);
    }

    NumberText_SetValue(m->numbers[5], Player_GetEarringSide(m->player), 3, Player_GetEarringSide(m->player) == 0);
    if (Player_GetEarringSide(m->player) == 0) {
        m->icons[5].vf10(0);
    } else {
        m->icons[5].vf10(1);
        Picture_SetPalettes(&m->icons[5], &m->bindings[menuList5[Player_GetEarringColor(m->player)]]);
    }

    NumberText_SetValue(m->numbers[6], Player_GetBatType(m->player) + 1, 3, 0);
    Picture_SetPalettes(&m->icons[6], &m->bindings[menuValues120[Player_GetBatType(m->player)]]);
    NumberText_SetValue(m->numbers[7], Player_GetGloveColor(m->player) + 1, 3, 0);
    Picture_SetPalettes(&m->icons[7], &m->bindings[menuValues158[Player_GetGloveColor(m->player)]]);

    NumberText_SetValue(m->numbers[8], Player_GetAccessory1(m->player), 3, Player_GetAccessory1(m->player) == 0);
    if (Player_GetAccessory1(m->player) == 0) {
        m->icons[8].vf10(0);
    } else {
        Picture_SetPalettes(&m->icons[8], &m->bindings[menuValues174[Player_GetAccessory1(m->player)]]);
        m->icons[8].vf10(1);
    }

    NumberText_SetValue(m->numbers[9], Player_GetAccessory2(m->player), 3, Player_GetAccessory2(m->player) == 0);
    if (Player_GetAccessory2(m->player) == 0) {
        m->icons[9].vf10(0);
    } else {
        Picture_SetPalettes(&m->icons[9], &m->bindings[menuValues174[Player_GetAccessory2(m->player)]]);
        m->icons[9].vf10(1);
    }
}
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset

/* Tells the appearance screen which colours to offer and how many. */
void LooksEditor_SetColorList(u8 *arg0, s32 arg1, s32 arg2) {
    *(s32 *)(arg0 + 0x169C4) = arg1;
    *(s32 *)(arg0 + 0x169C8) = arg2;
}

#pragma cplusplus on
#pragma use_lmw_stmw on
/* Draws the label of each option of the list open in the appearance editor and hides the ones left over. */
extern "C" void LooksEditor_DrawOptionNumbers(void *arg)
{
    Menu10D54 *m = (Menu10D54 *)arg;
    s32 i;
    s16 column;

    Layout_GetPlace(0xBD0, menuPositions[28]);
    Layout_GetPlace(0xBD0, menuPositions[27]);
    column = 0;
    for (i = 0; i < m->count; i++) {
        if (m->row != -1) {
            switch (m->row) {
            case 1:
                Picture_Load(&m->optionLabels[i], 0xBD0, lbl_1_data_1E60[7]);
                break;
            case 2:
                Picture_Load(&m->optionLabels[i], 0xBD0, lbl_1_data_1E60[7]);
                break;
            case 0:
                Picture_Load(&m->optionLabels[i], 0xBD0, lbl_1_data_1E60[8]);
                break;
            case 4:
                Picture_Load(&m->optionLabels[i], 0xBD0, lbl_1_data_1E60[9]);
                break;
            default:
                Picture_Load(&m->optionLabels[i], 0xBD0, lbl_1_data_1E60[6]);
                break;
            }
        }
        if (++column >= 8) {
            column = 0;
        }
    }

    for (i = 0; i < m->count; i++) {
        m->options2[i].vf10(1);
        m->optionLabels[i].vf10(1);
        Picture_SetPalettes(&m->optionLabels[i], &m->bindings[m->options[i]]);
    }
    for (; i < 74; i++) {
        m->optionLabels[i].vf10(0);
        m->options2[i].vf10(0);
    }
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

void LookPreview_Update(void *);
s32 fn_1_1430C(void *);
void Screen_UpdateEnter(void *);
void Screen_UpdateLeave(void *);

typedef struct Obj142BC { u8 pad[0xD6D0]; u8 lookPreview; } Obj142BC;

/* Waits for the files of the appearance editor and of its character. */
void LooksEditor_WaitFiles(Obj142BC *arg0) {
    LookPreview_Update(&arg0->lookPreview);
    if (fn_1_1430C(&arg0->lookPreview)) {
        Screen_UpdateEnter(arg0);
    }
}

s32 fn_1_1430C(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0xC04);
}

void fn_1_14314(void *arg0) {
    Screen_UpdateLeave(arg0);
}

void fn_1_14318(void *arg0) {
    ScreenBase_UpdateDone(arg0);
}

void fn_1_1431C(void) {
}

s32 fn_1_14320(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x1AE4);
}

s32 fn_1_14328(void) { return 0; }

void fn_1_14330(void) {
}

void fn_1_14334(void) {}

void fn_1_14338(void) {}

void fn_1_1433C(void) {}

void fn_1_14340(void) {}

void fn_1_14344(void) {}

void fn_1_14348(void) {}

s32 fn_1_1434C(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x14);
}

#pragma cplusplus on
extern "C" int Memory_Delete(void *);
/* Frees what a holder keeps, and the holder itself if asked. */
extern "C" void *Memory_DestroyHolder(void *arg0, int arg1) {
    if (arg0 != 0) {
        D6A40_Del *p = *(D6A40_Del **)arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset


#pragma dont_inline on
#pragma dont_inline reset

void ScreenBase_UpdateDone(void *);


#pragma dont_inline on
#pragma dont_inline reset


#pragma dont_inline on
#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline on
#pragma dont_inline reset


int Memory_Delete(void *);


 

#pragma dont_inline on
#pragma dont_inline reset


#pragma dont_inline on
#pragma dont_inline reset


#pragma dont_inline on
#pragma dont_inline reset


extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_BuildParts(void);
extern void MenuScreen_CompilePictures(void);
extern void MenuScreen_HideSheet(void);
extern int MenuScreen_Init(void *);
extern void MenuScreen_OpenSheet(void);
extern void MenuScreen_ShowSheet(void);
extern void Screen_AreFilesReady(void);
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
extern void Screen_UpdateHide(void);
extern void Screen_UpdateReturn(void);
extern void Screen_UpdateSheet(void);
extern void Screen_WaitFiles(void);
extern void fn_1_230268(void);
extern void fn_1_230DD0(void);
extern void ScreenBase_UpdateHelpOverlay(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void UpdateTask_TryCast(void);


#pragma dont_inline off
#pragma dont_inline reset


void MenuScreen_Create(void *);
void __construct_array(void *, void *, void *, s32, s32);
void Screen_Update(void);
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);


#pragma scheduling 750
#pragma scheduling reset


#pragma scheduling reset


#pragma dont_inline on
#pragma dont_inline reset


#pragma dont_inline on


#pragma dont_inline reset

extern void __destroy_arr(void *, void *, s32, s32);
extern void Picture_Destroy(void *, s32);
extern void MenuScreen_Destroy(void *, s32);
int MenuScreen_Init(void *);


#pragma cplusplus on

#pragma function_align 4
#pragma function_align reset

#pragma cplusplus reset
#pragma cplusplus on
typedef struct { f32 x, y; } V162E8 __attribute__((aligned(16)));
#define F(o) (*(f32 *)(tbl + (o)))
#pragma cplusplus reset


#pragma cplusplus on
#pragma fp_contract off
#pragma opt_strength_reduction off
#pragma cplusplus reset
#pragma opt_strength_reduction reset
#pragma fp_contract reset


#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset


#pragma cplusplus on
#pragma dont_inline on
#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on


#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset


void *lbl_1_data_1EB0[56] = {
    0, 0, (void *)LooksEditor_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)fn_1_E4D1C, (void *)MenuScreen_Init, (void *)Screen_AreFilesReady, (void *)fn_1_230268,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)LooksEditor_Build, (void *)LooksEditor_WaitFiles,
    (void *)LooksEditor_Update, (void *)fn_1_14314, (void *)fn_1_14318, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)LooksEditor_ShowPreview,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)LooksEditor_HidePreview, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut,
    (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack,
    (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C,
    (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, 0
};
#pragma explicit_zero_data on
#pragma explicit_zero_data reset
#pragma explicit_zero_data on
#pragma explicit_zero_data reset

