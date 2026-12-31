/* Functions from 0x00425B94 to 0x00432FD4 of ovl_main, found by decomp-toolkit. */
#include "common.h"
extern void *lbl_1_data_1358F0[];
#pragma cplusplus on
struct D6A40_Del {
    virtual ~D6A40_Del();
};
struct D890C_Holder {
    D6A40_Del *object;
};
#pragma cplusplus reset
void SeasonLayout_GetPicturePosition(void *, s32, s32);
void Math_CopyVec4_F118(void *, void *);
void Screen_AddTitleAt(void *, f32, f32, s32, s32);
extern void LifeItemActions_Build(void *, void *);
extern void LifeItemActions_InitOrder(void *);
extern void LifeItemFocus_BuildCursors(void *, void *);
extern void LifeItemFocus_Init(void *, void *, void *, void *, void *, void *, s32);
extern void LifeItemsMenu_ShowComposed(void *, s32, void *);
extern void LifeItemsMenu_NextPlace(void *, s32, f32, f32, f32 *, u8 *, u8 *);
extern const f32 lbl_1_rodata_2A728;
extern void SurfBuilder_AddGroupAt(void *, s32, s32, s16, s16);
extern void SurfBuilder_AddFromFile(s32, s32, s32);
#pragma cplusplus on
class VCls427C2C { public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14();
    virtual void vf18(); virtual void vf1C(s32); virtual void vf20(); virtual void vf24();
    virtual void vf28(f32, f32);
};
class VCls42D484 { public:
    virtual void vf00(); virtual void vf04(); virtual void vf08(); virtual void vf0C();
    virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C();
    virtual void vf30(); virtual void vf34(f32, f32);
};
extern "C" void LifeItemsMenu_SizeFrame(void *, VCls42D484 *, f32 *, f32 *);
class VSub431808 { public:
    virtual void vf08(); virtual void vf0C();
    virtual void vf10(int, f32, f32); virtual void vf14(); virtual void vf18(s32);
    virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28();
};
#pragma cplusplus reset
#pragma cplusplus on
struct Ptmf444AF4 {
    u8 pad[0x2B98];
    void (Ptmf444AF4::*pmf)();
};
extern "C" void Screen_Update(void *);
#pragma cplusplus reset
extern const f32 lbl_1_rodata_2A654;
extern s32 LifeTextFrame_New(void *, s32, s32, s32);
extern void LifeTextFrame_SetLineCount(void *, s32);
extern s32 Screen_CreatePanel(void *, void *);
extern const s32 lbl_1_rodata_2A4C8[];
struct Rod20_2A408 { s32 v[5]; };
extern struct Rod20_2A408 lbl_1_rodata_2A408;
struct Rod32_2A3E8 { s32 *v[8]; };
extern struct Rod32_2A3E8 lbl_1_rodata_2A3E8;
void SurfBuilder_AddGroup(void *, s32, s32);
extern s32 LifePropertyMenu_AddFrame(void *, s32, s32, s32, s32);
void ListCursor_InitLine(void *, s32, s32, s32);
void LifeContactMenu_Build(void *);
void *LifeCarsView_Create(void *);
void *LifeFamilyView_Create(void *);
void *LifePropertyButtons_Create(void *);
void *LifeHouseView_Create(void *);
extern void LifeItemsMenu_FitCursor(void *, void *, int, int);
extern void CursorFrame_FitPictureFromFile(void *, s32, void *, s32);
extern void *CursorFrame_New(s32, s32);
extern void Math_ClearVec4(void *);
extern void *Vec_AddSelf(void *, void *);
extern void Text_AppendLetters(void *, void *, s32);
extern void LifeItemFocus_PlaceOnRow(void *, s32);
typedef struct { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; } Flag0;
extern void *CursorFrame_NewOnPicture(void *, s32, s32, void *);
extern void *Pane_GetPos(void *);
extern s32 sprintf(char *, const char *, ...);
extern u32 strlen(const char *);
extern u8 atoi(void *);
void Picture_LoadAtMark(s32 arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
extern char lbl_1_data_1358EC[];
typedef struct { u16 a, b; } Rod2A498;
extern s32 Text_GetEndLength(void *);
extern void *LifeText_Get();
extern void Text_CopyLimited(void *, void *, s32);
extern void LifeItemSlot_Empty(void *, s32);
extern void LifeItemIcon_IsShaded(u8 *, s32);
extern void Node_IsVisible(void *, s32);
extern void LifeItemIcon_SetFrameVisible(void *, int);
extern s32 Life_IsAtHome(void);
extern void LifeItemFocus_UpdateFillHint(void *);
extern u16 LifeItemFocus_GetEquipIndex(void *);
extern void Life_ClearEquippedItem(u16);
extern void LifeHomeItems_Remove(void *, u16);
extern void LifeItemFocus_FixAfterRemoval(void *);
extern void LifeItemEntry_Copy();
extern void Life_SetEquippedItem(u16, s32);
extern s32 Screen_GetLayer(void *, s32);
extern void LifeItemsMenu_UpdateGauges(u8 *);
extern s32 MessageWindow_New(s32, s32, s32);
extern void *LifeGauge_New(void *, u8);
extern void LifeItemsMenu_ReadPlaces(void *, s32, s32);
void LifeHomeItems_BuildWindow(s32 arg0, s32 arg1, f32 *arg2, f32 *arg3);
void LifeHomeItems_BuildSheet(void *arg0);
extern void LifeItemSlot_Refresh(void *, s32);
extern void Life_SetHomeItem(s32, void *);
extern void LifeItemsMenu_RemoveChosen(void *);
extern s32 LifeItemEntry_Create(s32);
extern void LifeItemEntry_Clear(u16 *);
extern u8 LifeBagSlots_GetEquipIndex(s32);
extern void Picture_Destroy(void *, int);
extern void Picture_Create(void *);
extern void __construct_array(void *, void *, void *, s32, s32);
void Math_ClearVec4(void *);
extern void *Memory_New(s32);
extern void Task_Start(void *, s32, s32);
extern void Memory_Delete(void *);
extern void *SeasonScreen_Create(void *);
extern void Pane_Create(void *);
extern void *lbl_1_data_1359E0[];
void *LifeItemActions_Create(void *);
void *LifeItemButtons_Create(void *);
void *LifeItemFocus_Create(void *);
void *LifeGearSlots_Create(void *);
void *LifeBagSlots_Create(void *);
void *LifeHomeItems_Create(void *);
void *LifeItemSlot_Create(void *);
void LifePropertyFocus_PlaceCursor(void *, s32);
extern void Pane_Destroy(void *, s32);
extern void ListCursor_Create(void *);
extern void ListCursor_Destroy(void *, s32);
extern void __destroy_arr(void *, void *, s32, s32);
extern void SeasonScreen_Destroy(void *, s32);
extern void SeasonScreen_Build(void *);
extern void Screen_AddTitle(void *, s32, s32);
extern void LifeBatterStatsMenu_Build(void *);
extern void Screen_SetState(void *, s32);
void *LifeBatterStatsMenu_Create(void *arg0);
extern u8 lbl_1_data_135400[240];
void *LifeCarPlace_Create(void *arg0);
void *LifeCarPlace_Destroy(void *arg0, s32 arg1);
extern void fn_1_E4D1C(void *);
extern void *Math_SetPoint(void *, f32, f32);
extern void Math_CopyPoint(void *, void *);
extern void LifeItemFocus_PlaceCursor(void *, s32, void *);
extern f32 lbl_1_rodata_2A224;
extern s32 ListCursor_GetIndex(void *);
extern u8 lbl_1_data_135508[240];
void Pane_SetPosXY(void *, f32, f32);
extern void DayGamesMenu_Build(void *);
extern void DayGamesMenu_RequestFiles(void *);
extern void fn_1_DA864(void *, void *);
extern u8 lbl_1_rodata_2A260[8];
extern u8 lbl_1_data_1356F0[248];
typedef struct Unk54CB10 { s32 v[3]; } Unk54CB10;
typedef struct Unk54CB10Tbl { Unk54CB10 e[3]; } Unk54CB10Tbl;
extern void LifeLoadMenu_SetHandler(void *, Unk54CB10);
extern void SeasonSaveReader_Create(void *, int, int);
extern void LifeLoadMenu_SetState(void *, int);
extern M2C_UNK LifeLoadMenu_BuildParts(void *);
extern void *LifeSaveCardHolder_Destroy(void *, int);
extern void LifeTextFrame_ShowLine(void *, void *, s32);
extern u8 lbl_1_data_135B28[240];
void *LifeLoadMenu_Create(void *arg0);
void LifeSaveCardHolder_InitNull(int *arg0);
typedef struct { u8 pad24[0x24]; u8 b0 : 1, b1 : 1, flag : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; } Flag24;
#pragma cplusplus on
class Obj425D84 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
};
class Obj427380 {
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
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(int, int); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4();
    virtual void vfD8(); virtual void vfDC(); virtual void vfE0(); virtual void vfE4();
    virtual void vfE8(); virtual void vfEC(); virtual void vfF0(); virtual void vfF4(int);
};
class Obj425D24 {
public:
    virtual ~Obj425D24();
};
struct Holder429C68 {
    char pad0[0x6D0];
    Obj425D84 o;
};
#pragma cplusplus reset
void LifeItemText_CopyMenuText(s32, u16, void *, void *);
s32 LifeItemText_FixLineBreaks(void *, u8);
void *LifeItemFocus_GetSlot(void *);
s32 LifeItemSlot_IsEmpty();
void LifeItemsMenu_WriteItemText(u16, void *, s32);
void LifeTextFrame_SetLine(void *, void *, s32);
void LifeItemsMenu_WriteActionText(void *, void *, u8);

typedef struct Unk42A184 {
    u8 pad0[0x110];
    s32 unk110;
    u8 pad114[0xC];
    u8 unk120[0x104];
    s32 unk224;
} Unk42A184;

typedef struct Unk2A378 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Unk2A378;
void CursorFrame_SetStill(s32, s32);
s32 LifePropertyFocus_GoToZone(void *, s32);
void Picture_Load(void *, s32, s32);
void Pane_SetPos(void *, void *);

extern u8 lbl_1_data_1355F8[248];
extern void DayGamesMenu_Create(void *);

extern u8 lbl_1_rodata_2A218[68];
struct Rod32_2A3A8 { u32 a, b, c, d, e, f, g, h; };
extern struct Rod32_2A3A8 lbl_1_rodata_2A3A8;
struct Rod36_2A658 { u32 a, b, c, d, e, f, g, h, i; };
extern void SeasonScreen_Init(void *);
void LifePropertyMenu_BuildRoots(u8 *arg0);
void LifePropertyFocus_Init(s32 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 *arg5);
void *LifeFamilyPlace_Create(void *arg0);
void *LifeFamilyPlace_Destroy(void *arg0, s32 arg1);
extern void LifePropertyMenu_BuildFrames(void *);
extern void LifePropertyMenu_BuildTextBox(void *);
extern void LifePropertyMenu_BuildLabels(void *);
extern void LifePropertyMenu_BuildItemCount(void *);
extern void LifePropertyMenu_BuildHouse(void *);
extern void LifePropertyMenu_BuildCars(void *);
extern void LifePropertyMenu_BuildFamily(void *);
extern void LifePropertyMenu_BuildButtons(void *);
extern void LifePropertyMenu_BuildCursor(void *);
void LifePropertyMenu_BuildTitle(u8 *arg0);
void LifePropertyButtons_Build(void *p, s32 arg1);
s32 LifePropertyButtons_GetScene(u8 *arg0);
extern void LifePropertyMenu_BuildQuestion(void *);
extern void LifePropertyMenu_ShowDescription(void *);
void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);
extern void SeasonScreen_Refresh(void *);
extern void LifeItemsMenu_BuildRoots();
extern void LifeItemsMenu_BuildFrames();
extern void LifeItemsMenu_BuildTextBox();
extern void LifeItemsMenu_BuildLabels();
extern void LifeItemsMenu_BuildActions();
extern void LifeItemsMenu_BuildGear();
extern void LifeItemsMenu_BuildBag();
extern void LifeItemsMenu_BuildHomeItems();
extern void LifeItemsMenu_BuildButtons();
extern void LifeItemsMenu_BuildFocus();
extern void LifeItemsMenu_BuildQuestion();
extern void LifeItemsMenu_BuildNotice();
extern void LifeItemsMenu_BuildGauges();
extern void LifeHomeItems_RefreshShades();
extern void LifeItemActions_Refresh(void *);
extern void LifeItemsMenu_ShowDescription();
extern void *lbl_1_bss_1D5A8[];
extern void fn_1_17308(void *);
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma push
#pragma cplusplus  on
class V4260B4 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14();
    virtual void v18(); virtual void v1C(s32); virtual void v20(); virtual void v24();
    virtual void v28(f32, f32);
};
#pragma cplusplus on
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 Input_IsRightPressed(s32);
extern "C" s32 ListCursor_GetIndex(void *);
extern "C" s32 ListCursor_MoveLeft(void *);
extern "C" s32 ListCursor_MoveRight(void *);
extern "C" void Screen_Update(void *);
extern "C" void CursorFrame_SetStill(s32, s32);
extern "C" void Screen_SetState(void *, s32);
extern "C" void *LifeBattingStatsMenu_GetReturnScene(void);
extern "C" void *Engine_GetSound(void);
extern "C" void Sound_PlayEffect(void *, s32);
extern "C" void LifeBatterStatsMenu_PlaceCursor(u8 *arg0);
struct A425EA8 { virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(s32); };
class S425EA8 { public:
    virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9();
    virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual void u14(); virtual void u15(); virtual void u16(); virtual void u17(); virtual void u18(); virtual void u19();
    virtual void u20(); virtual void u21(); virtual void u22(); virtual void u23(); virtual void u24(); virtual void u25(); virtual void u26(); virtual void u27(); virtual void u28(); virtual void u29();
    virtual void u30(); virtual void u31(); virtual void u32(); virtual void u33(); virtual void u34(); virtual void u35(); virtual void u36(); virtual void u37(); virtual void u38(); virtual void u39();
    virtual void u40(); virtual void u41(); virtual void u42(); virtual void u43(); virtual void u44(); virtual void u45();
    virtual void msg(void *, s32);
};

#pragma cplusplus reset

static inline void v104260B4(void *p, s32 a) { ((V4260B4 *)p)->v10(a); }
static inline void v1C4260B4(void *p, s32 a) { ((V4260B4 *)p)->v1C(a); }
static inline void v284260B4(void *p, const f32 *v) { ((V4260B4 *)p)->v28(v[0], v[1]); }
#pragma cplusplus off
#pragma opt_common_subs off
#pragma fp_contract off
#pragma ppc_iro_level 0
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec4260B4;

#pragma pop

void *LifeBattingStatsMenu_Create(void *arg0);
extern s32 LifeDay_CheckOtherResults(void *);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

extern u8 lbl_1_rodata_2A238[68];

extern s32 Life_IsPitcher(void);
extern void *LifePitchingStatsMenu_GetReturnScene(void);
extern s32 Scene_GetPrevious(void);
extern void LifeBattingStatsMenu_Build(void *);

#pragma cplusplus on
extern "C" void LifeBattingStatsMenu_PlaceCursor(u8 *arg0);
extern "C" s32 ListCursor_MoveRight(void *);
extern "C" s32 Input_IsRightPressed(s32);
extern "C" s32 ListCursor_MoveLeft(void *);
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" void Sound_PlayEffect(void *, s32);
extern "C" void *Engine_GetSound(void);
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 LifeStatsGrid_IsMoving(...);
class O426898 { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(s32); };
class V426898 { public:
    virtual void u0();
    virtual void u1();
    virtual void u2();
    virtual void u3();
    virtual void u4();
    virtual void u5();
    virtual void u6();
    virtual void u7();
    virtual void u8();
    virtual void u9();
    virtual void u10();
    virtual void u11();
    virtual void u12();
    virtual void u13();
    virtual void u14();
    virtual void u15();
    virtual void u16();
    virtual void u17();
    virtual void u18();
    virtual void u19();
    virtual void u20();
    virtual void u21();
    virtual void u22();
    virtual void u23();
    virtual void u24();
    virtual void u25();
    virtual void u26();
    virtual void u27();
    virtual void u28();
    virtual void u29();
    virtual void u30();
    virtual void u31();
    virtual void u32();
    virtual void u33();
    virtual void u34();
    virtual void u35();
    virtual void u36();
    virtual void u37();
    virtual void u38();
    virtual void u39();
    virtual void u40();
    virtual void u41();
    virtual void u42();
    virtual void u43();
    virtual void u44();
    virtual void u45();
    virtual void msg(void *, s32);
};
static inline void msg426898(void *p, void *m, s32 a) { ((V426898 *)p)->msg(m, a); }
static inline void on426898(void *p, s32 v) { ((O426898 *)p)->v10(v); }
static inline void set426898(void *p, s32 v) { ((O426898 *)p)->v2C(v); }
static inline void flag426898(u8 *self, s32 v) {
    self[0x30b0] = v;
    CursorFrame_SetStill(*(s32 *)(self + 0x3084), !self[0x30b0]);
    set426898(*(void **)(self + 0x3080), self[0x30b0]);
    on426898(self + 0x2f80, !self[0x30b0]);
}
#define SND(x) Sound_PlayEffect(Engine_GetSound(), x)
#define PICK(m) on426898(*(void **)(self + 0x3084), 0); msg426898(self, (void *)m, 0); Screen_SetState(self, 7)

#pragma cplusplus reset
#pragma push
#pragma cplusplus  on
class V426C10 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14();
    virtual void v18(); virtual void v1C(s32); virtual void v20(); virtual void v24();
    virtual void v28(f32, f32); virtual void v2C(u8);
};
static inline void v10426C10(void *p, s32 a) { ((V426C10 *)p)->v10(a); }
static inline void v1C426C10(void *p, s32 a) { ((V426C10 *)p)->v1C(a); }
static inline void v28426C10(void *p, const f32 *v) { ((V426C10 *)p)->v28(v[0], v[1]); }
static inline void v2C426C10(void *p, u8 a) { ((V426C10 *)p)->v2C(a); }
#pragma cplusplus off
#pragma opt_common_subs off
#pragma fp_contract off
#pragma ppc_iro_level 0
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec426C10;
typedef struct { f32 x, y; } Pt426C10;
typedef struct {
    s32 x0;
    s32 x4;
    u8 x8, x9, xa, xb, xc;
    u8 pad[0x13];
    Pt426C10 pts[4];
} __attribute__((aligned(16))) Cfg426C10;
static inline u8 *g426C10(u8 *s, u8 i) { return s + i * 0x100 + 0x2c80; }

#pragma pop

void* LifeBattingStatsMenu_GetReturnScene(void);
extern void* lbl_1_bss_1D5A8[];

#pragma dont_inline on

#pragma dont_inline reset

extern u8 lbl_1_data_1355F8[248];
extern void DayGamesMenu_Create(void *);
extern void *Memory_New(s32);
extern void Task_Start(void *, s32, s32);
void *LifeDayGamesMenu_Create(void *arg0);
extern void DayGamesMenu_Destroy(void *, int);
extern void Memory_Delete(void *);

extern u8 lbl_1_data_1355F8[248];
extern void DayGamesMenu_Create(void *);
extern void *Memory_New(s32);
extern void Task_Start(void *, s32, s32);
extern void DayGamesMenu_Release(void *);
extern s32 LifeSeason_GetDayPart(void);
extern s32 Life_PlanToday(u8 *);
extern s32 LifePlan_IsSplit(u8 *);
extern void *fn_1_62B6A4(void);
#pragma cplusplus on
class VObj62B6A4 { public:
    virtual s32 vf08(s32);
};
#pragma cplusplus reset
extern s32 Schedule_CountGamesByTime(s32, s32);
extern void Season_GetToday(void);
extern s32 Schedule_CountGames(void);

#pragma cplusplus on

#pragma cplusplus reset

extern u8 lbl_1_data_1356F0[248];
extern u8 lbl_1_rodata_2A260[8];
extern void DayGamesMenu_Update(void *);
extern void DayGamesMenu_RequestFiles(void *);
extern void fn_1_DA864(void *, void *);

#pragma dont_inline on

void *LifeOtherDayGamesMenu_Create(void *arg0);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern void DayGamesMenu_Build(void *);
extern void DayGamesMenu_SetWaitAccept(void *, s32);

extern u8 lbl_1_data_1357F8[240];
void *LifeContactMenu_Create(void *arg0);

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

extern u8 lbl_1_rodata_2A268[68];

#pragma cplusplus on
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 Input_IsRightPressed(s32);
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" s32 ListCursor_MoveLeft(void *);
extern "C" s32 ListCursor_MoveRight(void *);
extern "C" s32 ListCursor_GetIndex(void *);
extern "C" void *Engine_GetSound(void);
extern "C" void Sound_PlayEffect(void *, s32);
extern "C" void Screen_SetState(void *, s32);
extern "C" s32 LifeContactPanel_AreFacesReady(void *);
extern "C" void LifeContactPanel_SetFaceVisible(void *, s32, u8);
extern "C" void LifeContactPanel_SetFollowsCursor(void *, s32);
extern "C" void LifeContactMenu_PlaceCursor(u8 *);

#pragma cplusplus on
extern "C" void Math_ClearVec4(void *);
extern "C" s32 SurfBuilder_Build(s32, s32);
extern "C" s32 SurfBuilder_Create(s32);
extern "C" void Pane_SetRoot(void *, s32);
extern "C" void Screen_AttachNode(void *, s32);
#pragma fp_contract off
class V427C2C {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14();
    virtual void v18(); virtual void v1C(s32); virtual void v20(); virtual void v24();
    virtual void v28(f32, f32);
};
#pragma opt_common_subs off
#pragma ppc_iro_level 0
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec427C2C;

#pragma ppc_iro_level reset
#pragma opt_common_subs reset
#pragma fp_contract reset
#pragma cplusplus reset

#pragma cplusplus reset

/* places of the screen: file, id of the point, id of the size */
const s32 places427F04[1][3] = { { 3998, 0x40000084, 0 } };
const s32 lbl_1_rodata_2A294[1][3] = { { 3998, 0x40000088, 0 } };
const s32 lbl_1_rodata_2A2A0[4][3] = {
    { 3998, 0x4000008c, 0 },
    { 3998, 0x40000080, 0 },
    { 3998, 0x400000a0, 0 },
    { 3998, 0x40000098, 0 }
};
const s32 lbl_1_rodata_2A2D0[1][3] = { { 3997, 0x40000090, 0x40000094 } };
const s32 lbl_1_rodata_2A2DC[1][3] = { { 3997, 0x400000c0, 0x400000c4 } };
const s32 lbl_1_rodata_2A2E8[1][3] = { { 3997, 0x400000c8, 0x400000cc } };
const s32 lbl_1_rodata_2A2F4[11][3] = {
    { 3997, 0x400000d0, 0x400000d4 },
    { 3997, 0x400000b0, 0 },
    { 3997, 0, 0x400000b4 },
    { 3997, 0, 0x400000bc },
    { 3997, 0, 0x400000b8 },
    { 3997, 0x40000098, 0 },
    { 3997, 0x4000009c, 0 },
    { 3997, 0x400000a0, 0 },
    { 3997, 0x400000a4, 0 },
    { 3997, 0x400000a8, 0 },
    { 3997, 0x400000ac, 0 }
};
const Unk2A378 buttons427F04[3] = {
    { 0x400003EC, (s32)places427F04[0], 0x15C },
    { 0x40000458, (s32)lbl_1_rodata_2A294, 0x17F },
    { 0x400004C4, (s32)lbl_1_rodata_2A2A0, 0x180 },
};
/* Starts the screen with the player's house, cars and family. */
void *LifePropertyMenu_Create(void *arg0) {
    SeasonScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_1358F0);
    Pane_Create((u8 *)arg0 + 0x2BA0);
    Pane_Create((u8 *)arg0 + 0x2C80);
    Picture_Create((u8 *)arg0 + 0x2D60);
    *(s32 *)((u8 *)arg0 + 0x2E70) = 0;
    *(u8 *)((u8 *)arg0 + 0x2E74) = 0;
    Picture_Create((u8 *)arg0 + 0x2E80);
    LifeHouseView_Create((u8 *)arg0 + 0x2F90);
    LifeCarsView_Create((u8 *)arg0 + 0x30B0);
    LifeFamilyView_Create((u8 *)arg0 + 0x3880);
    LifePropertyButtons_Create((u8 *)arg0 + 0x3FB0);
    *(u8 *)((u8 *)arg0 + 0x4208) = 0;
    return arg0;
}

/* Starts the picture of the player's house. */
void *LifeHouseView_Create(void *arg0) {
    Math_ClearVec4((u8 *)arg0 + 0x10);
    Picture_Create((u8 *)arg0 + 0x20);
    return arg0;
}

/* Deletes the picture of the player's house. */
void *LifeHouseView_Destroy(void *arg0, s32 arg1) {
    if (arg0 != NULL) {
        Picture_Destroy((char *)arg0 + 0x20, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

/* Starts the pictures of the six places of the garage. */
void *LifeCarsView_Create(void *arg0) {
    __construct_array((char *)arg0 + 0x10, LifeCarPlace_Create, LifeCarPlace_Destroy, 0x120, 6);
    Picture_Create((char *)arg0 + 0x6D0);
    return arg0;
}

/* Starts one place of the garage. */
void *LifeCarPlace_Create(void *arg0) {
    Picture_Create((char *)arg0 + 0x10);
    Math_ClearVec4((char *)arg0 + 0x110);
    return arg0;
}

extern void Picture_Destroy(void *, int);
/* Deletes one place of the garage. */
void *LifeCarPlace_Destroy(void *arg0, s32 arg1) {
    if (arg0 != NULL) {
        Picture_Destroy((char *)arg0 + 0x10, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern void Picture_Create(void *);
extern void __construct_array(void *, void *, void *, s32, s32);
extern void __destroy_arr(void *, void *, s32, s32);
void *LifeCarPlace_Create(void *arg0);
/* Deletes the pictures of the garage. */
void *LifeCarsView_Destroy(void *arg0, s32 arg1) {
    if (arg0 != NULL) {
        Picture_Destroy((char *)arg0 + 0x6D0, -1);
        __destroy_arr((char *)arg0 + 0x10, LifeCarPlace_Destroy, 0x120, 6);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

/* Starts the pictures of the family, up to six persons. */
void *LifeFamilyView_Create(void *arg0) {
    __construct_array((u8 *)arg0 + 0x10, LifeFamilyPlace_Create, LifeFamilyPlace_Destroy, 0x130, 6);
    return arg0;
}

void *LifeFamilyPlace_Create(void *arg0);
/* Starts the picture of one person of the family. */
void *LifeFamilyPlace_Create(void *arg0) {
    Picture_Create((char *)arg0 + 0x10);
    Math_ClearVec4((char *)arg0 + 0x110);
    return arg0;
}

/* Deletes the picture of one person of the family. */
void *LifeFamilyPlace_Destroy(void *arg0, s32 arg1) {
    if (arg0 != NULL) {
        Picture_Destroy((char *)arg0 + 0x10, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

/* Deletes the pictures of the family. */
void *LifeFamilyView_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        __destroy_arr((char *)arg0 + 0x10, LifeFamilyPlace_Destroy, 0x130, 6);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Starts the three buttons above: items, property and friends. */
void *LifePropertyButtons_Create(void *arg0) {
    Picture_Create((char *)arg0 + 0x10);
    Picture_Create((char *)arg0 + 0x120);
    return arg0;
}

/* Deletes the three buttons above the property screen. */
void *LifePropertyButtons_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Picture_Destroy((char *)arg0 + 0x120, -1);
        Picture_Destroy((char *)arg0 + 0x10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma push
#pragma inline_depth(0)
/* Deletes the screen with the player's house, cars and family. */
void *LifePropertyMenu_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        LifePropertyButtons_Destroy((char *)arg0 + 0x3FB0, -1);
        LifeFamilyView_Destroy((char *)arg0 + 0x3880, -1);
        LifeCarsView_Destroy((char *)arg0 + 0x30B0, -1);
        LifeHouseView_Destroy((char *)arg0 + 0x2F90, -1);
        Picture_Destroy((char *)arg0 + 0x2E80, -1);
        Picture_Destroy((char *)arg0 + 0x2D60, -1);
        Pane_Destroy((char *)arg0 + 0x2C80, -1);
        Pane_Destroy((char *)arg0 + 0x2BA0, -1);
        SeasonScreen_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void LifePropertyMenu_Init(void *arg0) {
    SeasonScreen_Init(arg0);
}

#pragma cplusplus on
extern "C" void LifePropertyButtons_Release(u8 *arg0);
/* Frees everything the screen with the player's house, cars and family built. */
extern "C" void LifePropertyMenu_Release(u8 *arg0) {
    u8 i;
    if (*(Obj425D24 **)(arg0 + 0x2E78) != 0) {
        delete *(Obj425D24 **)(arg0 + 0x2E78);
        *(Obj425D24 **)(arg0 + 0x2E78) = 0;
    }
    if (*(Obj425D24 **)(arg0 + 0x2E70) != 0) {
        delete *(Obj425D24 **)(arg0 + 0x2E70);
        *(Obj425D24 **)(arg0 + 0x2E70) = 0;
    }
    if (*(Obj425D24 **)(arg0 + 0x41E0) != 0) {
        delete *(Obj425D24 **)(arg0 + 0x41E0);
        *(Obj425D24 **)(arg0 + 0x41E0) = 0;
    }
    if (*(Obj425D24 **)(arg0 + 0x4204) != 0) {
        delete *(Obj425D24 **)(arg0 + 0x4204);
        *(Obj425D24 **)(arg0 + 0x4204) = 0;
    }
    for (i = 0; i < 4; i++) {
        if (*(Obj425D24 **)(arg0 + i * 4 + 0x2E60) != 0) {
            delete *(Obj425D24 **)(arg0 + i * 4 + 0x2E60);
            *(Obj425D24 **)(arg0 + i * 4 + 0x2E60) = 0;
        }
    }
    for (i = 0; i < 3; i++) {
        if (*(Obj425D24 **)(arg0 + i * 4 + 0x2F80) != 0) {
            delete *(Obj425D24 **)(arg0 + i * 4 + 0x2F80);
            *(Obj425D24 **)(arg0 + i * 4 + 0x2F80) = 0;
        }
    }
    LifePropertyButtons_Release(arg0 + 0x3FB0);
    fn_1_E4D1C(arg0);
}
#pragma cplusplus reset

/* a point at the origin: the weak copy of the header constructor */
#pragma dont_inline on
__declspec(weak) void Math_ClearVec4(void *point) {
    f32 *p = (f32 *)point;
    p[0] = p[1] = p[2] = 0.0f;
    p[3] = 1.0f;
}
#pragma dont_inline reset
/* Asks for the files of the screen with the player's house, cars and family. */
void LifePropertyMenu_RequestFiles(void *arg0) {
    struct Rod32_2A3A8 s = { 0xF9E, 0xF9D, 0xF91, 0xF8F, 0xFD5, 0x10B7, 0xF9A, 0 };
    Scene_SetFiles(Scene_GetManager(), &s, 1);
    Screen_SetState(arg0, 2);
}

/* Builds the screen with the player's house, cars and family when its files are in. */
void LifePropertyMenu_BuildStep(void *arg0) {
    SeasonScreen_Build(arg0);
    LifePropertyMenu_BuildRoots(arg0);
    LifePropertyMenu_BuildFrames(arg0);
    LifePropertyMenu_BuildTextBox(arg0);
    LifePropertyMenu_BuildLabels(arg0);
    LifePropertyMenu_BuildItemCount(arg0);
    LifePropertyMenu_BuildHouse(arg0);
    LifePropertyMenu_BuildCars(arg0);
    LifePropertyMenu_BuildFamily(arg0);
    LifePropertyMenu_BuildButtons(arg0);
    LifePropertyMenu_BuildCursor(arg0);
    LifePropertyMenu_BuildQuestion(arg0);
    LifePropertyFocus_Init((s32 *)((u8 *)arg0 + 0x41E4), (s32)((u8 *)arg0 + 0x2F90), (s32)((u8 *)arg0 + 0x30B0), (s32)((u8 *)arg0 + 0x3880), *(s32 *)((u8 *)arg0 + 0x41E0), (s32 *)((u8 *)arg0 + 0x3FB0));
    LifePropertyMenu_ShowDescription(arg0);
}

/* Creates the screen with the player's house, cars and family. */
void *LifePropertyMenu_New(s32 arg0) {
    void *p = Memory_New(0x4210);
    if (p != 0) {
        p = LifePropertyMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

#pragma pop
#pragma cplusplus on
extern "C" s32 LifePropertyFocus_Move(u8 *menu);
extern "C" void LifePropertyMenu_OpenButtonScene(Obj427380 *arg0);
extern "C" void LifePropertyMenu_SellCar(u8 *arg0);
extern "C" void LifePropertyMenu_ShowDescription(void *arg0);
extern "C" s32 LifePropertyFocus_GetZone(void *arg0);
extern "C" s32 LifePropertyMenu_IsTextShown(u8 *arg0);
extern "C" void LifePropertyMenu_ShowText(u8 *arg0, u8 arg1);
extern "C" void LifePropertyMenu_AskSellCar(u8 *self);
extern "C" s32 Input_IsRightPressed(s32);
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 Input_IsUpPressed(s32);
extern "C" s32 Input_IsDownPressed(s32);
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" s32 YesNoWindow_IsWaiting(void *);
extern "C" s32 YesNoWindow_ReadAnswer(void *);
extern "C" void Screen_SetState(void *, s32);
/* each frame: waits for the box to close, moves between the pages and answers the buttons */
extern "C" void LifePropertyMenu_Update(void *arg0) {
    u8 *self = (u8 *)arg0;
    Screen_Update(self);
    if (self[0x4208] != 0) {
        if (YesNoWindow_IsWaiting(*(void **)(self + 0x4204)) == 0) {
            self[0x4208] = 0;
            if (YesNoWindow_ReadAnswer(*(void **)(self + 0x4204)) != 0) {
                LifePropertyMenu_SellCar(self);
                LifePropertyMenu_ShowDescription(self);
            }
        }
    } else if (Input_IsRightPressed(0) != 0 || Input_IsLeftPressed(0) != 0 || Input_IsUpPressed(0) != 0 || Input_IsDownPressed(0) != 0) {
        LifePropertyFocus_Move(self + 0x41E4);
        LifePropertyMenu_ShowDescription(self);
    } else if (Input_IsCancelPressed(0) != 0) {
        if (LifePropertyFocus_Move(self + 0x41E4) != 0) {
            if (LifePropertyFocus_GetZone(self + 0x41E4) == 1) {
                LifePropertyMenu_ShowText(self, 0);
            }
        } else {
            ((Obj427380 *)self)->vfC0(0x14F, 0);
            Screen_SetState(self, 7);
        }
    } else if (Input_IsAcceptPressed(0) != 0) {
        if (LifePropertyFocus_Move(self + 0x41E4) != 0) {
            if (LifePropertyMenu_IsTextShown(self) == 0) {
                LifePropertyMenu_ShowText(self, 1);
            }
        } else if (LifePropertyFocus_GetZone(self + 0x41E4) == 1) {
            LifePropertyMenu_OpenButtonScene((Obj427380 *)self);
        } else if (LifePropertyFocus_GetZone(self + 0x41E4) == 3) {
            LifePropertyMenu_AskSellCar(self);
        }
    }
}
#pragma cplusplus reset

/* Tells which part of the property screen has the cursor: buttons, house, cars or family. */
s32 LifePropertyFocus_GetZone(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8);
}
typedef struct { u16 code[8]; } NameMark42890C;
typedef struct { u16 code[6]; } PlaceMark42890C;
__declspec(section ".rodata") static PlaceMark42890C placeMark42890C = { { 34, 222, 220, 237, 34, 0xFFFF } };
__declspec(section ".rodata") static NameMark42890C nameMark42890C = { { 34, 235, 237, 228, 222, 224, 34, 0xFFFF } };
#pragma legacy_struct_alignment on
#pragma use_lmw_stmw on
typedef struct { u16 code[64]; } __attribute__((aligned(8))) Name42890C;
typedef struct { u16 code[128]; } __attribute__((aligned(8))) Text42890C;
typedef struct { NameMark42890C text; } __attribute__((aligned(8))) NameMarkCell42890C;
/* puts a message together: replaces the two marks in it by a name and a place */
void LifePropertyMenu_AskSellCar(u8 *self) {
    s32 LifeText_ReplaceMark(u16 *arg0, u16 *arg1, s32 arg2, s32 arg3);
    void LifeText_AppendMenuText(void *arg0, void *arg1, void *arg2, u8 *arg3);
    void LifeText_AppendLineBreak(void *arg0, u8 *arg1);
    void LifeText_CopyMenuText(void *arg0, void *arg1, void *arg2, u8 *arg3);
    void LifePropertyMenu_OpenQuestion(u8 *arg0, s32 arg1);
    u8 LifePropertyFocus_GetIndex(u8 *arg0);
    u32 *Life_GetCar();
    void LifeCar_GetResalePrice();
    extern void *LifeCar_GetName(s32);
    extern void LifeText_WriteMoney(void *, void *, void *, s32);
    Text42890C text;
    Name42890C name;
    PlaceMark42890C place;
    NameMarkCell42890C mark;
    u8 left;
    u8 *entry;
    void *placeName;
    left = 0x80;
    LifeText_CopyMenuText((void *)0x1F, (void *)1, text.code, &left);
    place = placeMark42890C;
    mark.text = nameMark42890C;
    left = 0x80;
    entry = (u8 *)((s32 (*)())Life_GetCar)(LifePropertyFocus_GetIndex(self + 0x41E4));
    LifeText_WriteMoney(self, ((void *(*)(s32))LifeCar_GetResalePrice)(*entry), name.code, 0x40);
    LifeText_ReplaceMark(mark.text.code, name.code, (s32)text.code, left);
    LifeText_AppendLineBreak(text.code, &left);
    LifeText_AppendMenuText((void *)0x21, (void *)0, text.code, &left);
    left = 0x80;
    placeName = LifeCar_GetName(*entry);
    LifeText_ReplaceMark(place.code, placeName, (s32)text.code, left);
    LifePropertyMenu_OpenQuestion(self, (s32)text.code);
}
#pragma use_lmw_stmw reset
#pragma legacy_struct_alignment reset


void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);
void YesNoWindow_SetText(void *, s32, s32, s32, s32);
void YesNoWindow_Open(void *, s32, s32);
s32 Screen_GetLayer(void *, s32);
void Math_ClearVec4(void *);
void Screen_AttachNode(void *, s32);
void Pane_SetRoot(void *, s32);
void Layout_LoadPoint(void *, s32, s32);
void Pane_SetPosXY(void *, f32, f32);
extern void LifeCarsView_RemoveCar(void *, u8);
extern void Life_RemoveCar(u8);
extern u32 *Life_GetCar();
extern s32 LifeCar_GetPicture(u8, u8);
extern void LifePropertyFocus_GoToHouse(void *, s32);
extern void LifePropertyFocus_Select(u8 *, s32, u8);
/* Tells which car or person has the cursor. */
u8 LifePropertyFocus_GetIndex(u8 *arg0) {
    return arg0[0x10];
}
#pragma use_lmw_stmw on
extern char lbl_1_data_1358E8[];
/* writes a number with two zeros after it and a mark every three digits */
void LifeText_WriteMoney(void *self, void *value, void *text, s32 size) {
    u16 LifeText_GetDigitCode(u16 arg0);
    char digits[16];
    u16 code[32];
    char one[2];
    u8 length, total, first, i, run, pos;
    sprintf(digits, lbl_1_data_1358E8, value);
    length = strlen(digits);
    total = length + 2;
    first = 3;
    if (total > 3) {
        first = total % 3;
    }
    for (i = 0, run = 1, pos = 0; i < total; i++, run++, pos++) {
        if (i < length) {
            *(u16 *)one = 0;
            one[0] = digits[i];
            code[pos] = LifeText_GetDigitCode(atoi(one));
        } else {
            code[pos] = LifeText_GetDigitCode(0);
        }
        if ((i < first && run == first) || run == 3) {
            pos++;
            run = 0;
            code[pos] = 3;
        }
    }
    if (code[pos - 1] == 3) {
        code[pos - 1] = 0xFFFF;
    } else {
        code[pos] = 0xFFFF;
    }
    Text_CopyLimited(text, code, size);
}
#pragma use_lmw_stmw reset


/* Gives the letter of the game for a digit. */
u16 LifeText_GetDigitCode(u16 arg0) {
    return arg0 + 0xCB;
}

/* Opens the yes or no window with a question. */
void LifePropertyMenu_OpenQuestion(u8 *arg0, s32 arg1) {
    Sound_PlayEffect(Engine_GetSound(), 0x1001);
    YesNoWindow_SetText(*(void **)(arg0 + 0x4204), arg1, 1, 0, 0x19);
    YesNoWindow_Open(*(void **)(arg0 + 0x4204), 1, 0);
    arg0[0x4208] = 1;
}

/* Places the two sheets that hold the property screen. */
void LifePropertyMenu_BuildRoots(u8 *arg0) {
    f32 pos[2] __attribute__((aligned(16)));
    Screen_AttachNode(arg0 + 0x2C80, Screen_GetLayer(arg0, 0xB));
    Pane_SetRoot(arg0 + 0x2C80, 0);
    Math_ClearVec4(pos);
    Layout_LoadPoint(pos, places427F04[5][0], places427F04[5][1]);
    Pane_SetPosXY(arg0 + 0x2C80, pos[0], pos[1]);
    Screen_AttachNode(arg0 + 0x2BA0, Screen_GetLayer(arg0, 0xC));
    Pane_SetRoot(arg0 + 0x2BA0, 0);
}

/* Builds the four frames of the property screen. */
void LifePropertyMenu_BuildFrames(void *arg0) {
    struct Rod32_2A3E8 t = { { (s32 *)0, (s32 *)lbl_1_rodata_2A2D0, (s32 *)1, (s32 *)lbl_1_rodata_2A2DC, (s32 *)1, (s32 *)lbl_1_rodata_2A2E8, (s32 *)1, (s32 *)lbl_1_rodata_2A2F4 } };
    u8 i;
    for (i = 0; i < 4; i++) {
        s32 *q = t.v[i * 2 + 1];
        *(s32 *)((u8 *)arg0 + i * 4 + 0x2E60) = LifePropertyMenu_AddFrame(arg0, (s32)t.v[i * 2], q[0], q[1], q[2]);
    }
}

#pragma cplusplus on
/* Adds a frame between two marks of the property screen. */
extern "C" s32 LifePropertyMenu_AddFrame(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    VCls42D484 *obj = (VCls42D484 *)Screen_CreatePanel((u8 *)arg0 + 0x2C80, (void *)arg1);
    Math_ClearVec4(a);
    Math_ClearVec4(b);
    Layout_LoadPoint(a, arg2, arg3);
    Layout_LoadPoint(b, arg2, arg4);
    Pane_SetRoot(obj, 0);
    obj->vf34(b[0] - a[0], b[1] - a[1]);
    Pane_SetPosXY(obj, a[0], a[1]);
    return (s32)obj;
}
#pragma cplusplus reset

/* Adds the box that describes the chosen house, car or person. */
void LifePropertyMenu_BuildTextBox(void *arg0) {
    f32 a[2] __attribute__((aligned(16)));
    f32 b[2] __attribute__((aligned(16)));
    *(s32 *)((u8 *)arg0 + 0x2E70) = LifeTextFrame_New((u8 *)arg0 + 0x2C80, 0, 0x100, 0x40);
    Math_ClearVec4(a);
    Math_ClearVec4(b);
    Layout_LoadPoint(a, places427F04[4][0], places427F04[4][1]);
    Layout_LoadPoint(b, places427F04[5][0], places427F04[5][1]);
    Pane_SetRoot(*(void **)((u8 *)arg0 + 0x2E70), 0);
    Pane_SetPosXY(*(void **)((u8 *)arg0 + 0x2E70), a[0] - b[0], a[1] - b[1]);
    LifeTextFrame_SetLineCount(*(void **)((u8 *)arg0 + 0x2E70), 2);
    *(u8 *)((u8 *)arg0 + 0x2E74) = 1;
}

/* Shows or hides the description. */
void LifePropertyMenu_ShowText(u8 *arg0, u8 arg1) {
    LifeTextFrame_ShowLine(*(void **)(arg0 + 0x2E70), (void *)arg1, 0);
    arg0[0x2E74] = arg1;
}

void *YesNoWindow_Add(s32, s32, s32, s32, s32);
s32 SurfBuilder_Create(s32);
void LifePropertyMenu_DrawLabels(void *, s32);
void Screen_AttachNode(void *, s32);
void Pane_SetRoot(void *, s32);
s32 SurfBuilder_Build(s32, s32);
void Picture_SetData(void *, s32);
/* Tells whether the description is shown. */
s32 LifePropertyMenu_IsTextShown(u8 *arg0) {
    return arg0[0x2E74];
}

/* Adds the yes or no window of the property screen. */
void LifePropertyMenu_BuildQuestion(void *arg0) {
    *(void **)((u8 *)arg0 + 0x4204) = YesNoWindow_Add(Screen_GetLayer(arg0, 0xD), 1, 5, 0, 0);
}

/* Adds the fixed titles of the property screen. */
void LifePropertyMenu_BuildLabels(void *arg0) {
    u8 *p = arg0;
    s32 obj = SurfBuilder_Create(0x40);
    *(s32 *)(p + 0x2E78) = obj;
    LifePropertyMenu_DrawLabels(arg0, obj);
    Screen_AttachNode(p + 0x2D60, (s32)(p + 0x2C80));
    Pane_SetRoot(p + 0x2D60, 0);
    Picture_SetData(p + 0x2D60, SurfBuilder_Build(*(s32 *)(p + 0x2E78), 1));
}

/* Draws the four fixed titles of the property screen. */
void LifePropertyMenu_DrawLabels(void *arg0, s32 arg1) {
    struct Rod20_2A408 t = { { 0x40000400, 0x4000046C, 0x400004D8, 0x40000544, 0 } };
    s32 *p = t.v;
    u8 i;
    for (i = 0; p[i] != 0; i++) {
        SurfBuilder_AddGroup((void *)arg1, 0xF9D, t.v[i]);
    }
}

#pragma use_lmw_stmw on
/* Writes how many things there are at home and how many fit. */
void LifePropertyMenu_BuildItemCount(void *p) {
    extern void *NumberText_Create(void *, s32, s32);
    extern void NumberText_SetAlign(void *, s32);
    extern void NumberText_SetColor(void *, s32);
    extern void NumberText_SetValue(void *, s32, s32, s32);
    extern void NumberText_SetSymbol(void *, s32);
    extern int Life_CountHomeItems();
    extern void *Life_GetHouse(void);
    extern u32 LifeHouse_GetStorageSize(u32 *);
    extern u8 *LifePropertyMenu_GetNumberPlace(u8 *, u8 *);
    f32 pos[2] __attribute__((aligned(16)));
    u32 i;
    u8 *arg0 = p;
    void **obj;
    u32 n;
    for (i = 0; i < 3; i++) {
        obj = (void **)(arg0 + 0x2F80) + (u8)i;
        *obj = NumberText_Create(arg0 + 0x2C80, 2, 0x10);
        Pane_SetRoot(*obj, 0);
        NumberText_SetAlign(*obj, 1);
        NumberText_SetColor(*obj, 3);
        Math_ClearVec4(pos);
        Layout_LoadPoint(pos, places427F04[(s32)LifePropertyMenu_GetNumberPlace(arg0, (u8 *)(u8)i)][0],
                    places427F04[(s32)LifePropertyMenu_GetNumberPlace(arg0, (u8 *)(u8)i)][2]);
        Pane_SetPos(*obj, pos);
        if ((s32)LifePropertyMenu_GetNumberPlace(arg0, (u8 *)(u8)i) == 0xB) {
            NumberText_SetValue(*obj, Life_CountHomeItems(), 1, 0);
        } else if ((s32)LifePropertyMenu_GetNumberPlace(arg0, (u8 *)(u8)i) == 0xC) {
            NumberText_SetSymbol(*obj, 0xD);
        } else if ((s32)LifePropertyMenu_GetNumberPlace(arg0, (u8 *)(u8)i) == 0xD) {
            n = LifeHouse_GetStorageSize((u32 *)Life_GetHouse());
            NumberText_SetValue(*obj, (u8)n, 1, 0);
        }
    }
}
#pragma use_lmw_stmw reset
extern void LifeHouseView_Load(u8 *);
extern void LifeHouseView_Show(u8 *, u8 *);
extern void LifeCarsView_Build(u8 *, u8 *);
extern void LifeFamilyView_Build(u8 *, u8 *);
/* Tells which mark a number of the count uses. */
u8 *LifePropertyMenu_GetNumberPlace(u8 *arg0, u8 *arg1) {
    return arg1 + 0xB;
}

/* Adds the picture of the player's house. */
void LifePropertyMenu_BuildHouse(void *p) {
    u8 *arg0 = p;
    LifeHouseView_Load(arg0 + 0x2F90);
    LifeHouseView_Show(arg0 + 0x2F90, arg0 + 0x2C80);
}

extern void LifeCarsView_Load(u8 *);
/* Adds the pictures of the garage. */
void LifePropertyMenu_BuildCars(void *p) {
    u8 *arg0 = p;
    LifeCarsView_Load(arg0 + 0x30B0);
    LifeCarsView_Build(arg0 + 0x30B0, arg0 + 0x2C80);
}

/* Adds the pictures of the family. */
void LifePropertyMenu_BuildFamily(void *p) {
    u8 *arg0 = p;
    LifeFamilyView_Build(arg0 + 0x3880, arg0 + 0x2C80);
}

/* Reads several marks of the property screen in a row. */
void LifePropertyMenu_ReadPlaces(void *arg0, u32 arg1, s32 arg2) {
    s32 (*p)[3] = (s32 (*)[3])((u8 *)places427F04 + arg2 * 0xC);
    u8 i;
    for (i = 0; i < arg1; i++) {
        Layout_LoadPoint((u8 *)arg0 + i * 0x10, p[i][0], p[i][1]);
    }
}
#pragma fp_contract off
/* Gives the place of the next picture of a table, by columns and rows. */
void LifePropertyMenu_NextPlace(f32 *__restrict origin, u32 columns, f32 *out, u8 *column, u8 *row, f32 stepX, f32 stepY) {
    out[0] = origin[0] + stepX * *column;
    out[1] = origin[1] + stepY * *row;
    (*column)++;
    if (*column == columns) {
        *column = 0;
        (*row)++;
    }
}
#pragma fp_contract reset


/* Adds the three buttons above and the title. */
void LifePropertyMenu_BuildButtons(void *p) {
    u8 *arg0 = p;
    LifePropertyButtons_Build(arg0 + 0x3FB0, (s32)(arg0 + 0x2BA0));
    LifePropertyMenu_BuildTitle(arg0);
}

void LifePropertyMenu_BuildTitle(u8 *arg0);
/* Adds the title of the property screen. */
void LifePropertyMenu_BuildTitle(u8 *arg0) {
    f32 pos[2] __attribute__((aligned(16)));
    Math_ClearVec4(pos);
    Layout_LoadPoint(pos, places427F04[3][0], places427F04[3][1]);
    Screen_AddTitleAt(arg0, pos[0], pos[1], 0xF9E, 0x40000300);
}

s32 LifePropertyButtons_GetScene(u8 *arg0);
#pragma cplusplus on
/* Opens the screen of the chosen button. */
extern "C" void LifePropertyMenu_OpenButtonScene(Obj427380 *arg0) {
    arg0->vfC0(LifePropertyButtons_GetScene((u8 *)arg0 + 0x3FB0), 0);
    Screen_SetState(arg0, 7);
}
#pragma cplusplus reset
/* Adds the cursor, on the house. */
void LifePropertyMenu_BuildCursor(void *p) {
    u8 *arg0 = p;
    *(void **)(arg0 + 0x41E0) = CursorFrame_NewOnPicture(arg0 + 0x2C80, 0xF91, *(s32 *)(arg0 + 0x2F90), arg0 + 0x2FA0);
}

/* Creates a cursor with the size of a picture and puts it in a place. */
void *CursorFrame_NewOnPicture(void *arg0, s32 arg1, s32 arg2, void *arg3) {
    void *p = CursorFrame_New((s32)arg0, 0);
    Pane_SetRoot(p, 0);
    CursorFrame_FitPictureFromFile(p, arg1, (void *)arg2, 1);
    Pane_SetPos(p, arg3);
    return p;
}

/* Sells the chosen car: gives the money, takes the rank points back and empties its place. */
void LifePropertyMenu_SellCar(u8 *arg0) {
    extern u32 *Life_GetCar();
    extern void LifeCar_GetResalePrice();
    extern void Life_AddMoney();
    extern void LifeRank_TakeCarSale();
    u8 id = LifePropertyFocus_GetIndex(arg0 + 0x41E4);
    u8 *p = (u8 *)Life_GetCar(id);
    LifeCar_GetResalePrice(p[0]);
    Life_AddMoney();
    LifeRank_TakeCarSale(p[0]);
    LifeCarsView_RemoveCar(arg0 + 0x30B0, id);
    if (arg0[0x30B1] == 0) {
        LifePropertyFocus_GoToHouse(arg0 + 0x41E4, 2);
    } else {
        if (id == arg0[0x30B1]) id--;
        LifePropertyFocus_Select(arg0 + 0x41E4, 3, id);
    }
}

extern void LifeHouseView_WriteText(s32, s32, void *, u8);
extern void LifeCarsView_WriteText(void *arg0, u8 arg1, void *arg2, u8 left);
extern void LifeFamilyView_WriteText(u8 *arg0, u8 arg1, void *arg2, u8 left);
/* writes the text of the page that is shown and gives it to the text box */
void LifePropertyMenu_ShowDescription(void *arg0) {
    u8 *self = (u8 *)arg0;
    u8 text[0x100];
    u8 id = LifePropertyFocus_GetIndex(self + 0x41E4);
    s32 page = LifePropertyFocus_GetZone(self + 0x41E4);
    if (page == 2) {
        LifeHouseView_WriteText((s32)(self + 0x2F90), id, text, 0x80);
    } else if (page == 3) {
        LifeCarsView_WriteText(self + 0x30B0, id, text, 0x80);
    } else if (page == 4) {
        LifeFamilyView_WriteText(self + 0x3880, id, text, 0x80);
    } else {
        return;
    }
    if (LifePropertyMenu_IsTextShown(self) == 0) {
        LifePropertyMenu_ShowText(self, 1);
    }
    LifeTextFrame_SetLine(*(void **)(self + 0x2E70), text, 0);
}

/* Finds the picture and the place of the player's house. */
void LifeHouseView_Load(u8 *arg0) {
    extern void *Life_GetHouse(void);
    extern s32 LifeHouse_GetPicture(void *);
    *(s32 *)arg0 = LifeHouse_GetPicture(Life_GetHouse());
    Layout_LoadPoint(arg0 + 0x10, 0xF9D, 0x40000098);
}

/* Shows the picture of the player's house. */
void LifeHouseView_Show(u8 *arg0, u8 *arg1) {
    Screen_AttachNode(arg0 + 0x20, (s32)arg1);
    Pane_SetRoot(arg0 + 0x20, 0);
    Picture_Load(arg0 + 0x20, 0xF91, *(s32 *)arg0);
    Pane_SetPos(arg0 + 0x20, arg0 + 0x10);
}

/* Writes the name of the player's house. */
void LifeHouseView_WriteText(s32 arg0, s32 arg1, void *arg2, u8 arg3) {
    extern void *Life_GetHouse(void);
    extern void LifeText_CopyMenuText(void *, void *, void *, u8 *);
    u8 v;
    void *p = Life_GetHouse();
    v = arg3;
    LifeText_CopyMenuText((void *)4, p, arg2, &v);
}
typedef struct { u16 v[6]; } T6_429850;
typedef struct { u16 v[7]; } T7_429850;
typedef struct { u16 v[8]; } T8_429850;
__declspec(section ".rodata") static T6_429850 tA429850 = { { 0x22, 0xde, 0xdc, 0xed, 0x22, 0xffff } };
__declspec(section ".rodata") static T7_429850 tB429850 = { { 0x22, 0xf4, 0xe0, 0xdc, 0xed, 0x22, 0xffff } };
__declspec(section ".rodata") static T8_429850 tC429850 = { { 0x22, 0xe8, 0xea, 0xe9, 0xef, 0xe3, 0x22, 0xffff } };
__declspec(section ".rodata") static T6_429850 tD429850 = { { 0x22, 0xdf, 0xdc, 0xf4, 0x22, 0xffff } };
#pragma legacy_struct_alignment on
#pragma use_lmw_stmw on
typedef struct { T6_429850 t; } __attribute__((aligned(4))) C6_429850;
typedef struct { T8_429850 t; } __attribute__((aligned(8))) C8_429850;
typedef struct { u16 year; u8 month; u8 day; } __attribute__((aligned(4))) Date429850;
/* Writes the name of a car and since when he has had it. */
void LifeCarsView_WriteText(void *arg0, u8 arg1, void *arg2, u8 left) {
    void LifeCar_GetPurchaseDate(void *, u8 *);
    void LifeText_WriteNumber(s32, u16 *, u32);
    void LifeText_CopyMenuText(void *, void *, void *, u8 *);
    s32 LifeText_FixLineBreaks(s32, s32);
    s32 LifeText_ReplaceMark(u16 *, u16 *, s32, s32);
    u32 *Life_GetCar();
    void *LifeCar_GetName(s32);
    C6_429850 a;
    T7_429850 b;
    C8_429850 c;
    T6_429850 d;
    u16 buf[8];
    Date429850 date;
    u8 v;
    a.t = tA429850;
    b = tB429850;
    c.t = tC429850;
    d = tD429850;
    v = left;
    LifeText_CopyMenuText((void *)0x1F, (void *)0, arg2, &v);
    v = left;
    ((void (*)(u8, u8 *))LifeCar_GetPurchaseDate)(arg1, (u8 *)&date);
    LifeText_WriteNumber(date.year, buf, 8);
    LifeText_ReplaceMark(b.v, buf, (s32)arg2, v);
    LifeText_WriteNumber(date.month, buf, 8);
    LifeText_ReplaceMark(c.t.v, buf, (s32)arg2, v);
    LifeText_WriteNumber(date.day, buf, 8);
    LifeText_ReplaceMark(d.v, buf, (s32)arg2, v);
    LifeText_FixLineBreaks((s32)arg2, v);
    LifeText_ReplaceMark(a.t.v, (u16 *)LifeCar_GetName(*(u8 *)((u32 *(*)(u8))Life_GetCar)(arg1)), (s32)arg2, v);
}
#pragma use_lmw_stmw reset
#pragma legacy_struct_alignment reset


/* Tells the day a car was bought. */
void LifeCar_GetPurchaseDate(void *arg0, u8 *arg1) {
    extern u32 *Life_GetCar();
    u32 *d = Life_GetCar();
    *(u16 *)arg1 = (d[1] >> 24) + 0x76C;
    arg1[2] = (d[1] >> 20) & 0xF;
    arg1[3] = (d[1] >> 15) & 0x1F;
}

/* Takes the size of the garage and the number of cars. */
void LifeCarsView_Load(u8 *arg0) {
    extern void *Life_GetHouse(void);
    extern u8 LifeHouse_GetGarageSize(void *);
    extern u8 Life_CountCars(void);
    arg0[0] = LifeHouse_GetGarageSize(Life_GetHouse());
    arg0[1] = Life_CountCars();
}
#pragma cplusplus on
extern "C" void LifePropertyMenu_NextPlace(f32 *__restrict origin, u32 columns, f32 *out, u8 *column, u8 *row, f32 stepX, f32 stepY);
extern "C" void LifeCarsView_BuildSellHint(Holder429C68 *arg0, s32 arg1);
#pragma cplusplus reset
#pragma use_lmw_stmw on
/* puts the pictures of the pages in rows of three */
void LifeCarsView_Build(u8 *self, u8 *parent) {
    f32 size[4] __attribute__((aligned(16)));
    f32 right[4] __attribute__((aligned(16)));
    f32 origin[4] __attribute__((aligned(16)));
    u8 column, row;
    f32 stepX, stepY;
    u8 *item;
    s32 file;
    u32 i;
    Math_ClearVec4(origin);
    Math_ClearVec4(right);
    Math_ClearVec4(size);
    LifePropertyMenu_ReadPlaces(origin, 3, 15);
    stepX = right[0] - origin[0];
    stepY = size[1] - origin[1];
    column = 0;
    row = 0;
    for (i = 0; (u8)i < self[0]; i++) {
        item = self + (u8)i * 0x120;
        if ((u8)i < self[1]) {
            u8 *page = (u8 *)((u32 *(*)(u8))Life_GetCar)(i);
            *(s32 *)(item + 0x10) = LifeCar_GetPicture(page[0], page[1]);
            file = 0xF8F;
        } else {
            *(s32 *)(item + 0x10) = 0x40000364;
            file = 0xF9D;
        }
        ((s32 (*)(s32, s32, s32, s32, s32, f32, f32))LifePropertyMenu_NextPlace)((s32)(origin), (s32)(3), (s32)((f32 *)(item + 0x120)), (s32)(&column), (s32)(&row), stepX, stepY);
        Screen_AttachNode(item + 0x20, (s32)parent);
        Pane_SetRoot(item + 0x20, 0);
        Picture_Load(item + 0x20, file, *(s32 *)(item + 0x10));
        Pane_SetPos(item + 0x20, item + 0x120);
    }
    LifeCarsView_BuildSellHint((struct Holder429C68 *)self, (s32)parent);
}
#pragma use_lmw_stmw reset


extern s32 Input_GetControllerType(s32);
#pragma cplusplus on
/* Adds the picture of the button that sells, by the kind of controller. */
extern "C" void LifeCarsView_BuildSellHint(Holder429C68 *arg0, s32 arg1) {
    s32 state = Input_GetControllerType(0);
    s32 v;
    if (state == 2) {
        v = 0x40000610;
    } else if (state == 3) {
        v = 0x400005C8;
    } else {
        v = 0x40000658;
    }
    Picture_LoadAtMark(arg1, &arg0->o, 0xF9D, 0x400000B0, 0xF9D, v);
    arg0->o.vf10(0);
}

/* Takes a sold car out and moves the rest one place. */
extern "C" void LifeCarsView_RemoveCar(void *self, u8 i) {
    u8 *arg0 = (u8 *)self;
    u8 *e;
    s32 v;
    Life_RemoveCar(i);
    arg0[1]--;
    for (; i < arg0[1]; i++) {
        u8 *t;
        e = arg0 + i * 0x120;
        t = (u8 *)((u32 *(*)(u8))Life_GetCar)(i);
        v = LifeCar_GetPicture(t[0], t[1]);
        *(s32 *)(e + 0x10) = v;
        Picture_Load(e + 0x20, 0xF8F, v);
        Pane_SetPos(e + 0x20, e + 0x120);
    }
    e = arg0 + i * 0x120;
    *(s32 *)(e + 0x10) = 0x40000364;
    Picture_Load(e + 0x20, 0xF9D, 0x40000364);
    Pane_SetPos(e + 0x20, e + 0x120);
}

extern "C" {
extern f32 lbl_1_rodata_2A39C;
void LifePropertyMenu_ReadPlaces(void *, u32, s32);
void *LifeContactBook_Get(void);
s32 LifeContactBook_GetCount(void *);
s32 *LifeContactBook_GetAt(void *, s32);
s32 LifeContact_GetFace(void);
void LifePropertyMenu_NextPlace(f32 *__restrict origin, u32 columns, f32 *out, u8 *column, u8 *row, f32 stepX, f32 stepY);
}
/* puts the pictures of the owned objects of kind 3 in rows of six */
#pragma optimization_level 1
/* Puts the pictures of the persons of the family that are among his contacts. */
extern "C" void LifeFamilyView_Build(u8 *self, u8 *parent) {
    f32 right[4] __attribute__((aligned(16)));
    f32 origin[4] __attribute__((aligned(16)));
    u8 column, row;
    f32 stepX, stepY;
    u8 *item;
    s32 count;
    u8 shown;
    s32 i;
    void *list;
    Math_ClearVec4(origin);
    Math_ClearVec4(right);
    LifePropertyMenu_ReadPlaces(origin, 2, 18);
    stepX = right[0] - origin[0];
    column = shown = 0;
    stepY = 0.0f;
    row = 0;
    list = LifeContactBook_Get();
    count = LifeContactBook_GetCount(list);
    for (i = 0; i < count; i++) {
        s32 *entry = LifeContactBook_GetAt(list, i);
        if (entry[1] == 3) {
            item = self + shown * 0x130;
            shown++;
            *(s32 **)(item + 0x130) = entry;
            *(s32 *)(item + 0x10) = LifeContact_GetFace();
            LifePropertyMenu_NextPlace(origin, 6, (f32 *)(item + 0x120), &column, &row, stepX, stepY);
            Screen_AttachNode(item + 0x20, (s32)parent);
            Pane_SetRoot(item + 0x20, 0);
            Picture_Load(item + 0x20, 0xFD5, *(s32 *)(item + 0x10));
            Pane_SetPos(item + 0x20, item + 0x120);
        }
    }
    self[0] = shown;
}
#pragma optimization_level reset

#pragma cplusplus reset
#pragma opt_propagation off
typedef struct { u16 v[7]; } T7_429F30;
typedef struct { u16 v[8]; } T8_429F30;
__declspec(section ".rodata") static T7_429F30 tA429F30 = { { 0x22, 0xe6, 0xe4, 0xe9, 0xdf, 0x22, 0xffff } };
__declspec(section ".rodata") static T7_429F30 tB429F30 = { { 0x22, 0xe9, 0xdc, 0xe8, 0xe0, 0x22, 0xffff } };
__declspec(section ".rodata") static T8_429F30 tC429F30 = { { 0x22, 0xf4, 0xe0, 0xdc, 0xed, 0xee, 0x22, 0xffff } };
#pragma legacy_struct_alignment on
#pragma use_lmw_stmw on
typedef struct { T8_429F30 t; } __attribute__((aligned(8))) C8_429F30;
typedef struct { T7_429F30 t; } __attribute__((aligned(4))) C7_429F30;
typedef struct { u16 v[4]; } __attribute__((aligned(8))) B4_429F30;
u8 LifeFamilyView_GetKindText(void *p, s32 i);
extern s32 LifeContact_GetAge(void *arg0);
extern s32 LifeContact_GetName(void *arg0);
/* Writes who a person of the family is, with name and age. */
void LifeFamilyView_WriteText(u8 *arg0, u8 arg1, void *arg2, u8 left) {
    void LifeText_WriteNumber(s32, u16 *, u32);
    void LifeText_CopyMenuText(void *, void *, void *, u8 *);
    s32 LifeText_ReplaceMark(u16 *, u16 *, s32, s32);
    u8 *p = arg0 + arg1 * 0x130;
    s32 x;
    C7_429F30 a;
    T7_429F30 b;
    C8_429F30 c;
    B4_429F30 buf;
    u8 v;

    a.t = tA429F30;
    b = tB429F30;
    c.t = tC429F30;
    x = *(s32 *)(p + 0x130);
    v = left;
    LifeText_CopyMenuText((void *)0x1F, (void *)2, arg2, &v);
    v = left;
    LifeText_ReplaceMark(a.t.v, (u16 *)((void *(*)(s32, s32))LifeText_Get)(0x1F, ((s32 (*)(u8 *, u8))LifeFamilyView_GetKindText)(arg0, arg1)), (s32)arg2, v);
    LifeText_WriteNumber(((s32 (*)(s32))LifeContact_GetAge)(x), buf.v, 4);
    LifeText_ReplaceMark(c.t.v, buf.v, (s32)arg2, v);
    LifeText_ReplaceMark(b.v, (u16 *)((void *(*)(s32))LifeContact_GetName)(x), (s32)arg2, v);
}
#pragma use_lmw_stmw reset
#pragma legacy_struct_alignment reset
#pragma opt_propagation reset


s32 LifeContact_GetPersonId(void *p);
s32 *Life_GetFamilyMember(s32 id);
void LifePropertyButtons_BuildSheet(void *p);
void LifePropertyButtons_BuildMark(void *p);
void LifePropertyButtons_BuildCursor(void *p);
void LifePropertyButtons_DrawAll(void *p);
s32 SurfBuilder_Create(s32 arg0);
void Screen_AttachNode(void *, s32);
void Pane_SetRoot(void *, s32);
s32 SurfBuilder_Build(s32, s32);
void Picture_SetData(void *, s32);
/* Tells which text names a person of the family: wife, oldest son, second daughter. */
u8 LifeFamilyView_GetKindText(void *p, s32 i) {
    s32 *r = Life_GetFamilyMember(LifeContact_GetPersonId(*(void **)((u8 *)p + i * 0x130 + 0x130)) - 100);
    if (*r == 3) {
        return 3;
    }
    if (*r == 1) {
        return *((u8 *)r + 0x1D) + 4;
    }
    if (*r == 2) {
        return *((u8 *)r + 0x1D) + 9;
    }
    return 3;
}

/* Gives the number of the person of a contact. */
s32 LifeContact_GetPersonId(void *p) {
    return *(u16 *)((u8 *)p + 8);
}

/* Builds the three buttons above the property screen. */
void LifePropertyButtons_Build(void *p, s32 arg1) {
    *(s32 *)((u8 *)p + 0x224) = arg1;
    LifePropertyButtons_BuildSheet(p);
    LifePropertyButtons_BuildMark(p);
    LifePropertyButtons_BuildCursor(p);
}

/* Joins the pictures of the three buttons in one. */
void LifePropertyButtons_BuildSheet(void *arg0) {
    Unk42A184 *p = arg0;
    p->unk110 = SurfBuilder_Create(0x40);
    LifePropertyButtons_DrawAll(p);
    Screen_AttachNode(p->unk120, p->unk224);
    Pane_SetRoot(p->unk120, 0);
    Picture_SetData(p->unk120, SurfBuilder_Build(p->unk110, 1));
}

/* Draws the three buttons above the property screen. */
void LifePropertyButtons_DrawAll(void *arg0) {
    f32 pos[2] __attribute__((aligned(16)));
    const Unk2A378 *e;
    u32 i = 0;
    do {
        s32 *q;
        Math_ClearVec4(pos);
        e = &buttons427F04[(u8)i];
        q = (s32 *)e->unk4;
        Layout_LoadPoint(pos, q[0], q[1]);
        SurfBuilder_AddGroup(*(void **)((u8 *)arg0 + 0x110), 0xF9E, e->unk0);
        i++;
    } while (i < 3);
}

/* Adds the mark of the button of the present screen. */
void LifePropertyButtons_BuildMark(void *arg0) {
    Picture_LoadAtMark(*(s32 *)((u8 *)arg0 + 0x224), (u8 *)arg0 + 0x10, 0xF9E, 0x40000088, 0xF9E, 0x40000500);
}

/* Adds the cursor of the three buttons, on the second. */
void LifePropertyButtons_BuildCursor(void *arg0) {
    void *p = Pane_GetPos((u8 *)arg0 + 0x10);
    *(void **)arg0 = CursorFrame_NewOnPicture(*(void **)((u8 *)arg0 + 0x224), 0xF9E, 0x40000428, p);
    *((u8 *)arg0 + 0x220) = 1;
}

/* Moves among the three buttons and goes round at the ends. */
void LifePropertyButtons_MoveCursor(u8 *arg0) {
    extern s32 Input_IsRightPressed(s32);
    extern s32 Input_IsLeftPressed(s32);
    f32 pos[2] __attribute__((aligned(16)));
    f32 v[2] __attribute__((aligned(16)));
    s8 *idx = (s8 *)arg0 + 0x220;
    if (Input_IsRightPressed(0) != 0) {
        if (++*idx == 3) {
            *idx = 0;
        }
    } else if (Input_IsLeftPressed(0) != 0) {
        if (--*idx < 0) {
            *idx = 2;
        }
    }
    Math_ClearVec4(pos);
    Layout_LoadPoint(pos, 0xF9E, places427F04[*idx][1]);
    Pane_SetPos(*(void **)arg0, Math_SetPoint(v, pos[0], pos[1]));
}

/* Tells which screen the chosen button opens. */
s32 LifePropertyButtons_GetScene(u8 *arg0) {
    return buttons427F04[(s8)arg0[0x220]].unk8;
}

#pragma cplusplus on
/* Frees the pictures and the cursor of the three buttons. */
extern "C" void LifePropertyButtons_Release(u8 *arg0) {
    if (*(Obj425D24 **)(arg0 + 0x110) != 0) {
        delete *(Obj425D24 **)(arg0 + 0x110);
        *(Obj425D24 **)(arg0 + 0x110) = 0;
    }
    if (*(Obj425D24 **)(arg0 + 0x0) != 0) {
        delete *(Obj425D24 **)(arg0 + 0x0);
        *(Obj425D24 **)(arg0 + 0x0) = 0;
    }
}
#pragma cplusplus reset

/* Gives the cursor its four parts and puts it on the house. */
void LifePropertyFocus_Init(s32 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 *arg5) {
    arg0[5] = arg1;
    arg0[6] = arg2;
    arg0[7] = arg3;
    arg0[0] = arg4;
    arg0[1] = (s32)arg5;
    CursorFrame_SetStill(*arg5, 1);
    LifePropertyFocus_GoToZone(arg0, 2);
}

#pragma use_lmw_stmw on
/* Loads a picture and puts it on a mark of a file. */
void Picture_LoadAtMark(s32 arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    f32 pos[2] __attribute__((aligned(16)));
    Math_ClearVec4(pos);
    Layout_LoadPoint(pos, arg2, arg3);
    Screen_AttachNode(arg1, arg0);
    Pane_SetRoot(arg1, 0);
    Picture_Load(arg1, arg4, arg5);
    Pane_SetPos(arg1, pos);
}

/* Writes a number with the letters of the game. */
void LifeText_WriteNumber(s32 arg0, u16 *arg1, u32 arg2) {
    char buf[0x18];
    char s[2];
    u8 len;
    u8 i;
    sprintf(buf, lbl_1_data_1358EC, arg0);
    len = strlen(buf);
    i = 0;
    while (i < len && i < arg2) {
        *(u16 *)s = 0;
        s[0] = buf[i];
        arg1[i] = LifeText_GetDigitCode(atoi(s));
        i++;
    }
    arg1[i] = -1;
}

__declspec(section ".rodata") static Rod2A498 lbl_1_rodata_2A498 = { 8190, 65535 };
const u16 lbl_1_rodata_2A49C[2] = { 0, 0xFFFF };
/* Adds a short mark at the end of a text, before the next line. */
void LifeText_AppendLineBreak(void *arg0, u8 *arg1) {
    u16 tmp[2];
    const u16 *p = &lbl_1_rodata_2A498.a;
    u8 v = *arg1;
    tmp[0] = *p++;
    tmp[1] = *p;
    Text_AppendLetters(arg0, tmp, v);
    *arg1 = v - Text_GetEndLength(tmp);
}

/* Copies a menu text of MLB Life and notes how much room is left. */
void LifeText_CopyMenuText(void *arg0, void *arg1, void *arg2, u8 *arg3) {
    u8 v = *arg3;
    void *p = LifeText_Get();
    Text_CopyLimited(arg2, p, v);
    *arg3 = v - Text_GetEndLength(arg2);
}

/* Copies a text and notes how much room is left. */
void LifeText_CopyWithRoom(void *arg0, void *arg1, u8 *arg2) {
    u8 v = *arg2;
    Text_CopyLimited(arg1, arg0, v);
    *arg2 = v - Text_GetEndLength(arg1);
}

/* Joins a menu text of MLB Life at the end of another. */
void LifeText_AppendMenuText(void *arg0, void *arg1, void *arg2, u8 *arg3) {
    u8 v = *arg3;
    void *p = LifeText_Get();
    Text_AppendLetters(arg2, p, v);
    *arg3 = v - Text_GetEndLength(p);
}

/* Joins a text at the end of another and notes how much room is left. */
void LifeText_AppendWithRoom(void *arg0, void *arg1, u8 *arg2) {
    u8 v = *arg2;
    Text_AppendLetters(arg1, arg0, v);
    *arg2 = v - Text_GetEndLength(arg0);
}

#pragma function_align 4
/* Finds where a mark is inside a text. */
u8 LifeText_FindMark(u16 *arg0, u16 *arg1) {
    u8 len0 = Text_GetEndLength(arg0);
    u8 len1 = Text_GetEndLength(arg1);
    u8 i = 0;
    u8 j = 0;
    u8 start = 0;

    for (; i < len1; i++) {
        if (arg0[j] == arg1[i]) {
            if (j == 0) {
                start = i;
            }
            j++;
            if (j == len0) {
                return i - (len0 - 1);
            }
        } else {
            if (len0 > len1 - i) {
                break;
            }
            if (j != 0) {
                j = 0;
                i = start;
            }
        }
    }
    return len0;
}
#pragma function_align reset
/* Changes a mark of a text for a name or a number. */
s32 LifeText_ReplaceMark(u16 *arg0, u16 *arg1, s32 arg2, s32 arg3) {
    u16 tmp[0x84];
    u8 v = 0x80;
    u8 a = LifeText_FindMark(arg0, (u16 *)arg2);
    u8 b;
    if (a == Text_GetEndLength(arg0)) {
        return 0;
    }
    if (a != 0) {
        Text_CopyLimited(tmp, (void *)arg2, a);
        v = v - Text_GetEndLength(tmp);
    } else {
        tmp[0] = -1;
    }
    b = Text_GetEndLength(arg0);
    LifeText_AppendWithRoom(arg1, tmp, &v);
    LifeText_AppendWithRoom((u8 *)arg2 + (a << 1) + (b << 1), tmp, &v);
    v = arg3;
    LifeText_CopyWithRoom(tmp, (void *)arg2, &v);
    return 1;
}

typedef struct { u16 v[5]; } Rod5A;
typedef struct { u16 v[2]; } Rod2A;
extern s32 LifeText_ReplaceMark(u16 *a, u16 *b, s32 c, s32 d);
#pragma legacy_struct_alignment on
typedef struct { u16 v[5]; } A42A9EC;
typedef struct { u16 v[2]; } B42A9EC;
__declspec(section ".rodata") static Rod5A lbl_1_rodata_2A4A0 = { { 78, 269, 78, 265, 65535 } };
__declspec(section ".rodata") static s32 lbl_1_rodata_2A4AC[7] = { 0x1ffeffff, 0x10020000, 4053, 0x3088000, 4, 0x10000000, 0 };
/* Changes all the written line breaks of a text for the real one. */
s32 LifeText_FixLineBreaks(s32 arg0, s32 arg1) {
    A42A9EC a = *(const A42A9EC *)&lbl_1_rodata_2A4A0;
    B42A9EC b = *(const B42A9EC *)&lbl_1_rodata_2A4AC;
    s32 ret = 0;
    s32 r = 1;
    while (r != 0) {
        r = LifeText_ReplaceMark(a.v, b.v, arg0, arg1);
        if (r != 0 && ret == 0) ret = 1;
    }
    return ret;
}
#pragma legacy_struct_alignment reset

#pragma cplusplus on
extern "C" void LifePropertyFocus_SetIndex(u8 *arg0, u8 arg1);
extern "C" void LifePropertyFocus_SetZone(s32 *arg0, s32 arg1);
/* Takes the cursor to another part, unless it is empty. */
extern "C" s32 LifePropertyFocus_GoToZone(void *arg0, s32 arg1) {
    if (arg1 == 0) {
        LifePropertyFocus_SetZone((s32 *)arg0, *(s32 *)((u8 *)arg0 + 0xC));
        LifePropertyFocus_SetIndex((u8 *)arg0, ((u8 *)arg0)[0x11]);
    } else {
        if (arg1 == 3 && (*(u8 **)((u8 *)arg0 + 0x18))[1] == 0) {
            return 0;
        }
        if (arg1 == 4 && (*(u8 **)((u8 *)arg0 + 0x1C))[0] == 0) {
            return 0;
        }
        if (*(s32 *)((u8 *)arg0 + 8) == 3) {
            ((Obj425D84 *)(*(u8 **)((u8 *)arg0 + 0x18) + 0x6D0))->vf10(0);
        }
        LifePropertyFocus_SetZone((s32 *)arg0, arg1);
        LifePropertyFocus_SetIndex((u8 *)arg0, 0);
    }
    if (*(s32 *)((u8 *)arg0 + 8) == 3) {
        ((Obj425D84 *)(*(u8 **)((u8 *)arg0 + 0x18) + 0x6D0))->vf10(1);
    }
    LifePropertyFocus_PlaceCursor(arg0, 1);
    return 1;
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" s32 CursorFrame_IsBlinking(s32);
struct V42ABAC { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };
struct P42ABAC { s32 h; u8 pad[0xC]; };
struct E42ABAC { s32 v; u8 pad[0x10C]; u8 pos[0x10]; };
struct A42ABAC { u8 pad[0x10]; E42ABAC e[1]; };
struct F42ABAC { s32 v; u8 pad[0x10C]; u8 pos[0x20]; };
struct B42ABAC { u8 pad[0x10]; F42ABAC e[1]; };
struct S42ABAC { V42ABAC *o; P42ABAC *p; s32 state; s32 flag; u8 sel; u8 pad[3]; s32 *q; A42ABAC *a; B42ABAC *c; };
extern "C" void CursorFrame_FitPictureFromFile(void *, s32, void *, s32);
extern "C" void Pane_SetPos(void *, void *);
/* Puts the cursor on the chosen house, car, person or button. */
extern "C" void LifePropertyFocus_PlaceCursor(void *self, s32 on) {
    S42ABAC *s = (S42ABAC *)self;
    if (s->state == 1) {
        s->o->vf10(0);
        ((V42ABAC *)((u8 *)s->p + 0x10))->vf10(0);
        CursorFrame_SetStill(s->p->h, 0);
    } else {
        s32 id;
        s32 v;
        void *pos;
        if (CursorFrame_IsBlinking(s->p->h)) {
            CursorFrame_SetStill(s->p->h, 1);
            ((V42ABAC *)((u8 *)s->p + 0x10))->vf10(1);
        }
        if (s->flag == 1) s->o->vf10(1);
        if (s->state == 2) {
            if (on) {
                id = 0xF91;
                v = *s->q;
            }
            pos = (u8 *)s->q + 0x10;
        } else if (s->state == 3) {
            if (on) {
                id = 0xF8F;
                v = s->a->e[s->sel].v;
            }
            pos = s->a->e[s->sel].pos;
        } else {
            if (on) {
                id = 0xFD5;
                v = s->c->e[s->sel].v;
            }
            pos = s->c->e[s->sel].pos;
        }
        if (on) {
            CursorFrame_FitPictureFromFile(s->o, id, (void *)v, 1);
        }
        Pane_SetPos(s->o, pos);
    }
}
#pragma cplusplus reset
#pragma dont_inline off
typedef struct { u8 pad0[4]; u8 *buttons; s32 page; s32 unkC; u8 row; u8 pad11[7]; u8 *pages; u8 *objects; } Menu42AD50;
static inline s32 pageOf42AD50(const Menu42AD50 *menu) { return menu->page; }
/* moves the cursor of the menu; 0 when the button belongs to whoever called */
s32 LifePropertyFocus_Move(u8 *arg0) {
    s32 Input_IsDownPressed(s32);
    s32 Input_IsUpPressed(s32);
    s32 LifePropertyFocus_GoToZone(void *arg0, s32 arg1);
    void LifePropertyFocus_Step(u8 *arg0, s32 arg1, u8 arg2, s32 arg3, s32 arg4, s8 arg5, s32 arg6);
    void LifePropertyButtons_MoveCursor(u8 *arg0);
    s32 LifePropertyButtons_GetScene(u8 *arg0);
    Menu42AD50 *self = (Menu42AD50 *)arg0;
    if (Input_IsRightPressed(0) != 0 || Input_IsLeftPressed(0) != 0) {
        if (self->page == 4 && self->objects[0] < 3) {
            if (Input_IsRightPressed(0) != 0 && self->row == 1) {
                return 1;
            }
            if (Input_IsLeftPressed(0) != 0 && self->row == 0) {
                return 1;
            }
        }
        if (self->page == 1) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            LifePropertyButtons_MoveCursor(self->buttons);
        } else if (Input_IsRightPressed(0) != 0 && self->page == 2) {
            if (LifePropertyFocus_GoToZone(self, 3) != 0) {
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
            }
        } else if (Input_IsLeftPressed(0) != 0 && self->page == 2) {
            return 1;
        } else if (Input_IsRightPressed(0) != 0 && self->page == 3) {
            LifePropertyFocus_Step(arg0, 0, self->pages[1] - 1, 1, 5, 3, 5);
        } else if (Input_IsLeftPressed(0) != 0 && self->page == 3) {
            LifePropertyFocus_Step(arg0, 0, self->pages[1] - 1, 0, 2, 3, 5);
        } else if (Input_IsRightPressed(0) != 0 && self->page == 4) {
            LifePropertyFocus_Step(arg0, 0, self->objects[0] - 1, 1, 5, self->objects[0], pageOf42AD50(self));
        } else if (Input_IsLeftPressed(0) != 0 && self->page == 4) {
            LifePropertyFocus_Step(arg0, 0, self->objects[0] - 1, 0, 5, self->objects[0], pageOf42AD50(self));
        }
    } else if (((s32 (*)())Input_IsUpPressed)(0) != 0 || ((s32 (*)())Input_IsDownPressed)(0) != 0) {
        if (self->page == 1) {
            return 1;
        }
        if (((s32 (*)())Input_IsUpPressed)(0) != 0 && self->page == 2) {
            return 1;
        }
        if (((s32 (*)())Input_IsDownPressed)(0) != 0 && self->page == 2 && LifePropertyFocus_GoToZone(self, 4) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
        if (((s32 (*)())Input_IsUpPressed)(0) != 0 && self->page == 3) {
            LifePropertyFocus_Step(arg0, 1, self->pages[1] - 1, 1, 5, 3, 5);
        } else if (((s32 (*)())Input_IsDownPressed)(0) != 0 && self->page == 3) {
            LifePropertyFocus_Step(arg0, 1, self->pages[1] - 1, 0, 4, 3, 5);
        } else if (((s32 (*)())Input_IsUpPressed)(0) != 0 && self->page == 4) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            LifePropertyFocus_GoToZone(self, 2);
        }
        ((s32 (*)())Input_IsDownPressed)(0);
        return 1;
    } else if (Input_IsCancelPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        if (self->page == 1) {
            return 0;
        }
        LifePropertyFocus_GoToZone(self, 1);
    } else if (Input_IsAcceptPressed(0) != 0) {
        if (self->page == 1) {
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            if (LifePropertyButtons_GetScene(self->buttons) != 0x17F) {
                return 0;
            }
            LifePropertyFocus_GoToZone(self, 0);
        } else if (self->page == 3) {
            return 0;
        }
    }
    return 1;
}
#pragma dont_inline reset



extern s32 LifePropertyFocus_CalcVerticalStep(s32, u32, u32, u32, s32, u8 *);
extern s32 LifePropertyFocus_CalcSideStep(s32, s8, u8, u8, s32, u8 *, s32);
/* Moves inside the cars or the family, or goes to the next part when there is no more. */
void LifePropertyFocus_Step(u8 *arg0, s32 arg1, u8 arg2, s32 arg3, s32 arg4, s8 arg5, s32 arg6) {
    u8 sp8;
    s32 moved;

    if (arg1 == 0) {
        moved = LifePropertyFocus_CalcSideStep((s32)arg0, arg5, arg0[0x10], arg2, arg3, &sp8, arg6);
    } else {
        moved = LifePropertyFocus_CalcVerticalStep((s32)arg0, arg0[0x10], arg2, (u8)arg5, arg3, &sp8);
    }
    if (moved != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        arg0[0x10] = sp8;
        LifePropertyFocus_PlaceCursor(arg0, 0);
    } else if (arg4 != 5) {
        if (LifePropertyFocus_GoToZone(arg0, arg4) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    }
}

/* Changes the chosen car or person and remembers the last one. */
void LifePropertyFocus_SetIndex(u8 *arg0, u8 arg1) {
    arg0[0x11] = arg0[0x10];
    arg0[0x10] = arg1;
}

/* Changes the part that has the cursor and remembers the last one. */
void LifePropertyFocus_SetZone(s32 *arg0, s32 arg1) {
    arg0[3] = arg0[2];
    arg0[2] = arg1;
}

/* Works out the next place when moving left or right in a table. */
s32 LifePropertyFocus_CalcSideStep(s32 arg0, s8 cols, u8 cur, u8 last, s32 forward, u8 *out, s32 mode) {
    s32 next;

    if (cols > 0 && forward == 0 && cur >= cols && cur % cols == 0) {
        return 0;
    }
    if (forward != 0 && cols > 1 &&
        ((cur + 1 >= cols && (cur + 1) % cols == 0) ||
         (cur == last && cur < cols && cur >= 2) ||
         (cur > cols && cur % cols >= 2))) {
        if (cur < cols) {
            next = 0;
        } else {
            next = (u8)(cur - cur % cols);
        }
    } else if (forward != 0 && cur == last && last >= cols) {
        next = (u8)(cur - (cols - 1));
    } else if (forward != 0 && cur < last) {
        next = cur + 1;
    } else if (forward == 0 && cur != 0) {
        next = cur - 1;
    } else if (forward == 0 && mode == 4 && cur == 0) {
        next = last;
    } else {
        return 0;
    }
    *out = next;
    return 1;
}

/* Works out the next place when moving up or down in a table. */
s32 LifePropertyFocus_CalcVerticalStep(s32 arg0, u32 arg1, u32 arg2, u32 arg3, s32 arg4, u8 *arg5) {
    u32 next;

    if (arg4 != 0 && arg1 >= arg3) {
        next = arg1 - arg3;
    } else if (arg4 == 0 && (s32)(arg2 - arg1) >= (s32)arg3) {
        next = arg1 + arg3;
    } else if (arg4 == 0 && arg1 < arg3 && arg2 >= arg3) {
        next = arg2;
    } else {
        return 0;
    }
    *arg5 = next;
    return 1;
}

/* Puts the cursor on a given car. */
void LifePropertyFocus_Select(u8 *arg0, s32 arg1, u8 arg2) {
    if (arg0[0x10] != arg2) {
        LifePropertyFocus_SetIndex(arg0, arg2);
        LifePropertyFocus_PlaceCursor(arg0, 0);
    }
}

/* Takes the cursor to a part of the screen after the last car is sold. */
void LifePropertyFocus_GoToHouse(void *arg0, s32 arg1) {
    LifePropertyFocus_GoToZone(arg0, arg1);
}

/* Starts the screen of the player's equipment, bag and things at home. */
void *LifeItemsMenu_Create(void *arg0) {
    SeasonScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_1359E0);
    Pane_Create((u8 *)arg0 + 0x2BA0);
    Pane_Create((u8 *)arg0 + 0x2C80);
    Pane_Create((u8 *)arg0 + 0x2D60);
    Pane_Create((u8 *)arg0 + 0x2E40);
    Picture_Create((u8 *)arg0 + 0x2F80);
    Picture_Create((u8 *)arg0 + 0x3080);
    LifeGearSlots_Create((u8 *)arg0 + 0x3190);
    LifeBagSlots_Create((u8 *)arg0 + 0x32A0);
    LifeHomeItems_Create((u8 *)arg0 + 0x3360);
    LifeItemActions_Create((u8 *)arg0 + 0x4550);
    LifeItemButtons_Create((u8 *)arg0 + 0x4630);
    LifeItemFocus_Create((u8 *)arg0 + 0x4870);
    *(s32 *)((u8 *)arg0 + 0x49A0) = 0;
    *(s32 *)((u8 *)arg0 + 0x49A4) = 0;
    return arg0;
}

/* Starts the four actions: use, put away, throw away and equip. */
void *LifeItemActions_Create(void *arg0) {
    u8 *end = (u8 *)arg0 + 0xD0;
    u8 *p = (u8 *)arg0 + 0x10;
    *(u8 *)arg0 = 0;
    do {
        LifeItemSlot_Create(p);
        p += 0x30;
    } while (p < end);
    return arg0;
}

/* Starts one place for an item, empty. */
void *LifeItemSlot_Create(void *arg0) {
    *(s32 *)((u8 *)arg0 + 0x4) = 0;
    Math_ClearVec4((u8 *)arg0 + 0x10);
    *((u8 *)arg0 + 0x24) = 0;
    *((u8 *)arg0 + 0x25) = 0;
    *(s32 *)((u8 *)arg0 + 0x28) = 0;
    *(s32 *)((u8 *)arg0 + 0x2C) = 0;
    return arg0;
}

/* Starts the four places of the bag. */
void *LifeBagSlots_Create(void *arg0) {
    char *end = (char *)arg0 + 0xC0;
    char *p = (char *)arg0;
    do {
        LifeItemSlot_Create((void *)p);
        p += 0x30;
    } while (p < end);
    return arg0;
}

/* Starts the places for the things kept at home, up to 80. */
void *LifeHomeItems_Create(void *arg0) {
    char *end;
    char *p;
    Pane_Create((char *)arg0 + 0x10);
    Pane_Create((char *)arg0 + 0xF0);
    p = (char *)arg0 + 0x1E0;
    end = (char *)arg0 + 0x10E0;
    do {
        LifeItemSlot_Create((void *)p);
        p += 0x30;
    } while (p < end);
    Picture_Create((char *)arg0 + 0x10F0);
    return arg0;
}

extern void LifeCarsView_RemoveCar(void *, u8);
extern void LifePropertyFocus_GoToHouse(void *, s32);
extern void LifePropertyFocus_Select(u8 *, s32, u8);
/* Deletes the places for the things kept at home. */
void *LifeHomeItems_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Picture_Destroy((u8 *)arg0 + 0x10F0, -1);
        Pane_Destroy((u8 *)arg0 + 0xF0, -1);
        Pane_Destroy((u8 *)arg0 + 0x10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Starts the three buttons above the screen of items. */
void *LifeItemButtons_Create(void *arg0) {
    Picture_Create((char *)arg0 + 0x10);
    Picture_Create((char *)arg0 + 0x120);
    return arg0;
}

/* Deletes the three buttons above the screen of items. */
void *LifeItemButtons_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Picture_Destroy((char *)arg0 + 0x120, -1);
        Picture_Destroy((char *)arg0 + 0x10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern void Slide_Destroy(void *, s32);
/* Deletes the control of the cursor of the items. */
void *LifeItemFocus_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Slide_Destroy((char *)arg0 + 0xA0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma push
#pragma inline_depth(0)
/* Deletes the screen of the player's equipment, bag and things at home. */
void *LifeItemsMenu_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        LifeItemFocus_Destroy((char *)arg0 + 0x4870, -1);
        LifeItemButtons_Destroy((char *)arg0 + 0x4630, -1);
        LifeHomeItems_Destroy((char *)arg0 + 0x3360, -1);
        Picture_Destroy((char *)arg0 + 0x3080, -1);
        Picture_Destroy((char *)arg0 + 0x2F80, -1);
        Pane_Destroy((char *)arg0 + 0x2E40, -1);
        Pane_Destroy((char *)arg0 + 0x2D60, -1);
        Pane_Destroy((char *)arg0 + 0x2C80, -1);
        Pane_Destroy((char *)arg0 + 0x2BA0, -1);
        SeasonScreen_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma pop

extern void LifeItemSlot_Release(u8 *);
void LifeItemsMenu_Init(void *arg0) {
    SeasonScreen_Init(arg0);
}
#pragma cplusplus on
extern "C" void LifeItemButtons_Release(u8 *);
extern "C" void LifeGearSlots_Release(void *);
extern "C" void LifeBagSlots_Release(void *);
extern "C" void LifeHomeItems_Release(u8 *);
extern "C" void LifeItemActions_Release(void *);
extern "C" void LifeItemFocus_Release(u8 *);
extern "C" void Life_UpdateLookGear(void);
extern "C" void fn_1_E4D1C(void *);
struct D42B918 { virtual ~D42B918(); };
struct H42B918 { u8 p0[0x2F38]; D42B918 *a[12]; u8 p1[0x49A8 - 0x2F68]; D42B918 *b[2]; };
/* Frees everything the screen of the player's equipment, bag and things at home built. */
extern "C" void LifeItemsMenu_Release(u8 *self) {
    if (*(D42B918 **)(self + 0x2F68)) {
        delete *(D42B918 **)(self + 0x2F68);
        *(D42B918 **)(self + 0x2F68) = 0;
    }
    if (*(D42B918 **)(self + 0x2F6C)) {
        delete *(D42B918 **)(self + 0x2F6C);
        *(D42B918 **)(self + 0x2F6C) = 0;
    }
    if (*(D42B918 **)(self + 0x2F70)) {
        delete *(D42B918 **)(self + 0x2F70);
        *(D42B918 **)(self + 0x2F70) = 0;
    }
    if (*(D42B918 **)(self + 0x3180)) {
        delete *(D42B918 **)(self + 0x3180);
        *(D42B918 **)(self + 0x3180) = 0;
    }
    if (*(D42B918 **)(self + 0x3184)) {
        delete *(D42B918 **)(self + 0x3184);
        *(D42B918 **)(self + 0x3184) = 0;
    }
    for (u32 i = 0; i < 12; i++) {
        if (((H42B918 *)self)->a[(u8)i]) {
            delete ((H42B918 *)self)->a[(u8)i];
            ((H42B918 *)self)->a[(u8)i] = 0;
        }
    }
    for (u32 j = 0; j < 2; j++) {
        if (((H42B918 *)self)->b[(u8)j]) {
            delete ((H42B918 *)self)->b[(u8)j];
            ((H42B918 *)self)->b[(u8)j] = 0;
        }
    }
    LifeItemButtons_Release(self + 0x4630);
    LifeGearSlots_Release(self + 0x3190);
    LifeBagSlots_Release(self + 0x32A0);
    LifeHomeItems_Release(self + 0x3360);
    LifeItemActions_Release(self + 0x4550);
    LifeItemFocus_Release(self + 0x4870);
    Life_UpdateLookGear();
    fn_1_E4D1C(self);
}
#pragma cplusplus reset


/* Frees the icons of the five pieces that are worn. */
void LifeGearSlots_Release(void *arg0) {
    u8 i;
    for (i = 0; i < 5; i++) {
        LifeItemSlot_Release((u8 *)arg0 + i * 0x30);
    }
}

#pragma cplusplus on
/* Frees the pictures of a place for an item. */
extern "C" void LifeItemSlot_Release(u8 *arg0) {
    Obj425D24 *p;
    p = *(Obj425D24 **)(arg0 + 0x28);
    if (p != 0) {
        if (p != 0) {
            delete p;
            *(Obj425D24 **)(arg0 + 0x28) = 0;
        }
    }
    p = *(Obj425D24 **)(arg0 + 0x2C);
    if (p != 0) {
        if (p != 0) {
            delete p;
            *(Obj425D24 **)(arg0 + 0x2C) = 0;
        }
    }
    p = *(Obj425D24 **)(arg0 + 0x4);
    if (p != 0) {
        if (p != 0) {
            delete p;
            *(Obj425D24 **)(arg0 + 0x4) = 0;
        }
    }
}

/* Frees the icons of the bag. */
extern "C" void LifeBagSlots_Release(void *arg0) {
    u8 i;
    for (i = 0; i < 4; i++) {
        LifeItemSlot_Release((u8 *)arg0 + i * 0x30);
    }
}

/* Frees the icons and the numbers of the things at home. */
extern "C" void LifeHomeItems_Release(u8 *arg0) {
    extern u8 LifeHomeItems_GetCapacity(void);
    u8 i;
    u16 n = ((u16 (*)(void))LifeHomeItems_GetCapacity)();
    Obj425D24 *p;
    for (i = 0; i < n; i++) {
        LifeItemSlot_Release(arg0 + i * 0x30 + 0x1E0);
    }
    for (i = 0; i < 3; i++) {
        p = *(Obj425D24 **)(arg0 + i * 4);
        if (p != 0) {
            delete p;
            *(Obj425D24 **)(arg0 + i * 4) = 0;
        }
    }
    p = *(Obj425D24 **)(arg0 + 0x10E0);
    if (p != 0) {
        delete p;
        *(Obj425D24 **)(arg0 + 0x10E0) = 0;
    }
}

/* Frees the pictures of the four actions. */
extern "C" void LifeItemActions_Release(void *arg0) {
    u8 i;
    for (i = 0; i < 4; i++) {
        LifeItemSlot_Release((u8 *)arg0 + i * 0x30 + 0x10);
    }
}

/* Frees the two cursors of the items. */
extern "C" void LifeItemFocus_Release(u8 *arg0) {
    Obj425D24 *p;
    p = *(Obj425D24 **)(arg0 + 0x4);
    if (p != 0) {
        delete p;
        *(Obj425D24 **)(arg0 + 0x4) = 0;
    }
    p = *(Obj425D24 **)(arg0 + 0xC);
    if (p != 0) {
        delete p;
        *(Obj425D24 **)(arg0 + 0xC) = 0;
    }
}

extern struct Rod36_2A658 lbl_1_rodata_2A658;
/* Asks for the files of the screen of the player's equipment, bag and things at home. */
extern "C" void LifeItemsMenu_RequestFiles(void *arg0) {
    struct Rod36_2A658 s = lbl_1_rodata_2A658;
    Scene_SetFiles(Scene_GetManager(), &s, 1);
    Screen_SetState(arg0, 2);
}

/* Builds the screen of the player's equipment, bag and things at home when its files are in. */
extern "C" void LifeItemsMenu_BuildStep(void *arg0) {
    SeasonScreen_Build(arg0);
    LifeItemsMenu_BuildRoots(arg0);
    LifeItemsMenu_BuildFrames(arg0);
    LifeItemsMenu_BuildTextBox(arg0);
    LifeItemsMenu_BuildLabels(arg0);
    LifeItemsMenu_BuildActions(arg0);
    LifeItemsMenu_BuildGear(arg0);
    LifeItemsMenu_BuildBag(arg0);
    LifeItemsMenu_BuildHomeItems(arg0);
    LifeItemsMenu_BuildButtons(arg0);
    LifeItemsMenu_BuildFocus(arg0);
    LifeItemsMenu_BuildQuestion(arg0);
    LifeItemsMenu_BuildNotice(arg0);
    LifeItemsMenu_BuildGauges(arg0);
    LifeItemActions_Refresh((u8 *)arg0 + 0x4550);
    LifeHomeItems_RefreshShades((u8 *)arg0 + 0x3360);
    LifeItemsMenu_ShowDescription(arg0);
}

/* Creates the screen of the player's equipment, bag and things at home. */
extern "C" void *LifeItemsMenu_New(void *arg0) {
    void *p = Memory_New(0x49B0);
    if (p != 0) {
        p = LifeItemsMenu_Create(p);
    }
    Task_Start(p, (s32)arg0, -1);
    return p;
}
#pragma cplusplus reset

#pragma use_lmw_stmw reset
#pragma push
#pragma  cplusplus on
struct V42BFAC { virtual void v8(); virtual void vC(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C(); virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C(); virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9C(); virtual void vA0(); virtual void vA4(); virtual void vA8(); virtual void vAC(); virtual void vB0(); virtual void vB4(); virtual void vB8(); virtual void vBC(); virtual void vC0(s32, s32); };
typedef struct { u8 p0 : 4; u8 f8 : 1; u8 p1 : 2; u8 f1 : 1; } F42BFAC;
extern "C" s32 YesNoWindow_IsWaiting(void *);
extern "C" s32 YesNoWindow_ReadAnswer(void *);
extern "C" s32 Window_IsMoving(void *);
extern "C" s32 LifeItemFocus_Move(void *, u8);
extern "C" void Screen_Update(void *);
extern "C" s32 LifeItemFocus_GetZone(void *);
extern "C" void LifeItemsMenu_Accept(u8 *);
extern "C" void LifeItemActions_Refresh(void *);
extern "C" s32 LifeItemButtons_GetScene(u8 *);
extern "C" void LifeItemFocus_ShowActions(u8 *);
extern "C" void Screen_SetState(void *, s32);
extern "C" s32 Input_IsRightPressed(s32);
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 Input_IsUpPressed(s32);
extern "C" s32 Input_IsDownPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" void *Engine_GetSound(void);
extern "C" void Sound_PlayEffect(void *, s32);
extern "C" void LifeItemFocus_UpdateSlide(u8 *);
extern "C" void LifeItemFocus_EndSlide(u8 *);
extern "C" void LifeItemFocus_PlaceAfterSlide(Flag0 *);
class Obj427380;
extern "C" void LifeItemsMenu_OpenButtonScene(Obj427380 *);
/* Handles the screen of items: windows, sliding, moving, choosing and going back. */
extern "C" void LifeItemsMenu_Update(u8 *self)
{
    Screen_Update(self);
    if (*(s32 *)(self + 0x49a4) == 1) {
        if (YesNoWindow_IsWaiting(*(void **)(self + 0x3180))) return;
        if (!YesNoWindow_ReadAnswer(*(void **)(self + 0x3180))) {
            *(s32 *)(self + 0x49a4) = 0;
        } else {
            LifeItemsMenu_Accept(self);
            if (*(s32 *)(self + 0x49a0) == 0) {
                LifeItemFocus_ShowActions(self + 0x4870);
                LifeItemActions_Refresh(self + 0x4550);
            }
            ((s32 (*)(s32))LifeItemsMenu_ShowDescription)((s32)(self));
        }
    } else if (*(s32 *)(self + 0x49a4) == 2) {
        if (!Window_IsMoving(*(void **)(self + 0x3184))) {
            *(s32 *)(self + 0x49a0) = 0;
            *(s32 *)(self + 0x49a4) = 0;
            LifeItemFocus_ShowActions(self + 0x4870);
            LifeItemActions_Refresh(self + 0x4550);
        }
    } else if (((F42BFAC *)(self + 0x4870))->f1) {
        if (((s32 (*)(u8 *))LifeItemFocus_UpdateSlide)(self + 0x4870)) {
            LifeItemFocus_EndSlide(self + 0x4870);
            if (self[0x4870] & 8) LifeItemFocus_PlaceAfterSlide((Flag0 *)(self + 0x4870));
        }
    } else if (Input_IsRightPressed(0) || Input_IsLeftPressed(0) || Input_IsUpPressed(0) || Input_IsDownPressed(0)) {
        LifeItemFocus_Move(self + 0x4870, 0);
        LifeItemActions_Refresh(self + 0x4550);
        ((s32 (*)(s32))LifeItemsMenu_ShowDescription)((s32)(self));
    } else if (Input_IsCancelPressed(0)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        if (LifeItemFocus_Move(self + 0x4870, (u8)*(s32 *)(self + 0x49a0))) {
            if (*(s32 *)(self + 0x49a0) != 0) *(s32 *)(self + 0x49a0) = 0;
            ((s32 (*)(s32))LifeItemsMenu_ShowDescription)((s32)(self));
        } else {
            ((V42BFAC *)self)->vC0(0x14f, 0);
            Screen_SetState(self, 7);
        }
    } else if (Input_IsAcceptPressed(0)) {
        if (LifeItemFocus_GetZone(self + 0x4870) == 5) {
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            if (LifeItemButtons_GetScene(self + 0x4630) == 0x15c) {
                LifeItemFocus_Move(self + 0x4870, 0);
                LifeItemFocus_ShowActions(self + 0x4870);
                LifeItemActions_Refresh(self + 0x4550);
            } else {
                LifeItemsMenu_OpenButtonScene((Obj427380 *)self);
            }
        } else {
            LifeItemsMenu_Accept(self);
            if (*(s32 *)(self + 0x49a0) == 0) {
                LifeItemFocus_ShowActions(self + 0x4870);
                LifeItemActions_Refresh(self + 0x4550);
            }
        }
        ((s32 (*)(s32))LifeItemsMenu_ShowDescription)((s32)(self));
    }
}
#pragma pop

/* Tells which part of the items has the cursor: worn, bag, home, actions or buttons above. */
s32 LifeItemFocus_GetZone(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x38);
}

void LifeItemsMenu_AddPicture(s32 arg0, void *arg1, s32 arg2, s32 arg3);
/* Adds a picture on a mark of a file. */
void LifeItemsMenu_AddPictureAt(s32 arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    f32 pos[2] __attribute__((aligned(16)));
    LifeItemsMenu_AddPicture(arg0, arg1, arg2, arg3);
    if (arg4 != 0) {
        Math_ClearVec4(pos);
        Layout_LoadPoint(pos, arg2, arg4);
        Pane_SetPos(arg1, pos);
    }
}

/* Hangs a picture on the screen of items and loads it. */
void LifeItemsMenu_AddPicture(s32 arg0, void *arg1, s32 arg2, s32 arg3) {
    Screen_AttachNode(arg1, arg0);
    Pane_SetRoot(arg1, 0);
    if (arg2 != 0 && arg3 != 0) {
        Picture_Load(arg1, arg2, arg3);
    }
}
#pragma fp_contract off
/* gives the next place of a table: from left to right, then the next row */
void LifeItemsMenu_NextPlace(void *__restrict origin, s32 columns, f32 stepX, f32 stepY, f32 *out, u8 *column, u8 *row) {
    out[0] = ((f32 *)origin)[0] + stepX * *column;
    out[1] = ((f32 *)origin)[1] + stepY * *row;
    (*column)++;
    if ((u32)*column == (u32)columns) {
        *column = 0;
        (*row)++;
    }
}
#pragma fp_contract reset


#pragma use_lmw_stmw on
/* Reads several marks of the screen of items in a row. */
void LifeItemsMenu_ReadPlaces(void *arg0, s32 arg1, s32 arg2) {
    u8 i;
    for (i = 0; i < (u32)arg1; i++, arg2++) {
        s32 *p = (s32 *)((u8 *)lbl_1_rodata_2A4C8 + (u8)arg2 * 0xC);
        Layout_LoadPoint((u8 *)arg0 + i * 0x10, p[0], p[1]);
    }
}
#pragma use_lmw_stmw reset
/* Reads the two marks of one row of the table of places. */
void LifeItemsMenu_ReadTwoPlaces(void *arg0, u32 arg1, s32 arg2) {
    s32 *p = (s32 *)((u8 *)lbl_1_rodata_2A4C8 + arg2 * 0xC);
    u8 i;
    for (i = 0; i < arg1; i++) {
        Layout_LoadPoint((u8 *)arg0 + i * 0x10, p[0], i == 0 ? p[1] : p[2]);
    }
}

/* Creates a cursor of the screen of items, fitted to a picture if there is one. */
void *LifeItemsMenu_NewCursor(s32 arg0, s32 arg1, s32 arg2, void *arg3) {
    void *p = CursorFrame_New(arg0, 0);
    Pane_SetRoot(p, 0);
    if (arg2 == 0) {
        return p;
    }
    LifeItemsMenu_FitCursor(p, arg3, arg1, arg2);
    return p;
}

/* Gives a cursor the size of a picture and a place. */
void LifeItemsMenu_FitCursor(void *arg0, void *arg1, int arg2, int arg3) {
    if (arg3 != 0) {
        CursorFrame_FitPictureFromFile(arg0, arg2, (void *)arg3, 1);
    }
    Pane_SetPos(arg0, arg1);
}
#pragma use_lmw_stmw on
/* Works out what can be done with an item: use, put away, throw away or equip. */
u8 LifeItemSlot_CalcActions(void * self_, int type_, int flag_, int mask_) {
    u8 * self = (u8 *)self_;
    s32 type = (s32)type_;
    s32 flag = (s32)flag_;
    s32 mask = (s32)mask_;
    int LifeItem_GetFlags(void *arg0);
    u8 r = 0;
    u16 h = **(u16 **)(self + 0x20);
    s32 ok;
    if (Life_IsAtHome()) {
        ok = 1;
        if (flag) {
            u32 x = ((int (*)(u16))LifeItem_GetFlags)(**(u16 **)(self + 0x20));
            if (mask) {
                if (x & mask) ok = 1;
                else ok = 0;
            } else {
                ok = !(x & 0xf0);
            }
        }
        if (LifeItemSlot_IsEmpty((s32 *)self)) r = 0;
        else if (!flag && LifeItem_CanUse((void *)h)) r |= 1;
        else r = 0;
        if (LifeItemSlot_IsEmpty((s32 *)self) || type == 2) r &= ~6;
        else r |= 6;
        if (flag || LifeItemSlot_IsEmpty((s32 *)self)) r &= ~8;
        else r |= 8;
        if (type != 2 && !LifeItemSlot_IsEmpty((s32 *)self)) {
            r &= ~0x30;
        } else {
            r |= 0x10;
            if (LifeItem_CanEquip((void *)h) && ok) r |= 0x20;
            else r &= ~0x20;
        }
        return r;
    }
    if (type == 1 && !LifeItemSlot_IsEmpty((s32 *)self) && LifeItem_CanUse((void *)h)) r |= 1;
    else r = 0;
    if (LifeItemSlot_IsEmpty((s32 *)self) || type == 2) r &= ~2;
    else r |= 2;
    r &= ~4;
    if (!LifeItemSlot_IsEmpty((s32 *)self) && type != 2) r |= 8;
    else r &= ~8;
    if (type != 2 && !LifeItemSlot_IsEmpty((s32 *)self)) r &= ~0x10;
    else r |= 0x10;
    r &= ~0x20;
    return r;
}
#pragma use_lmw_stmw reset


/* Tells whether a place for an item is empty. */
s32 LifeItemSlot_IsEmpty(s32 *arg0) {
    return *arg0 == 0;
}

#pragma dont_inline reset

int LifeItem_GetFlags(void *arg0);
/* Tells whether an item can be used. */
int LifeItem_CanUse(void *arg0) {
    return LifeItem_GetFlags(arg0) & 1;
}

/* Tells whether an item can be worn or put in the bag. */
int LifeItem_CanEquip(void *arg0) {
    return !(LifeItem_GetFlags(arg0) & 2);
}

extern Rod2A498 lbl_1_rodata_2A688;
/* Adds a short mark at the end of a text, before the next line. */
void LifeItemText_AppendLineBreak(void *arg0, u8 *arg1) {
    u16 tmp[2];
    const u16 *p = &lbl_1_rodata_2A688.a;
    u8 v = *arg1;
    tmp[0] = *p++;
    tmp[1] = *p;
    Text_AppendLetters(arg0, tmp, v);
    *arg1 = v - Text_GetEndLength(tmp);
}

#pragma dont_inline on
/* Copies a menu text for the screen of items and notes how much room is left. */
void LifeItemText_CopyMenuText(s32 arg0, u16 arg1, void *arg2, void *arg3) {
    u8 v = *(u8 *)arg3;
    void *p = LifeText_Get();
    Text_CopyLimited(arg2, p, v);
    *(u8 *)arg3 = v - Text_GetEndLength(arg2);
}
#pragma dont_inline reset

/* Copies a text of the items and notes how much room is left. */
void LifeItemText_CopyWithRoom(void *arg0, void *arg1, u8 *arg2) {
    u8 v = *arg2;
    Text_CopyLimited(arg1, arg0, v);
    *arg2 = v - Text_GetEndLength(arg1);
}

/* Joins a menu text, or the explanation of an item, at the end of another. */
void LifeItemText_AppendMenuText(s32 arg0, void *arg1, void *arg2, u8 *arg3) {
    u8 v = *arg3;
    void *p;
    if (arg0 != 3) {
        p = LifeText_Get();
    } else {
        p = (void *)LifeItem_GetDescription(arg1);
    }
    Text_AppendLetters(arg2, p, v);
    *arg3 = v - Text_GetEndLength(p);
}

/* Joins a text of the items at the end of another. */
void LifeItemText_AppendWithRoom(void *arg0, void *arg1, u8 *arg2) {
    u8 v = *arg2;
    Text_AppendLetters(arg1, arg0, v);
    *arg2 = v - Text_GetEndLength(arg0);
}

#pragma function_align 4
/* Finds where a mark is inside a text of the items. */
u8 LifeItemText_FindMark(u16 *arg0, u16 *arg1) {
    u8 n = Text_GetEndLength(arg0);
    u8 len = Text_GetEndLength(arg1);
    u8 j = 0;
    u8 i = 0;
    u8 start = 0;
    for (; j < len; j++) {
        if (arg0[i] == arg1[j]) {
            if (i == 0) {
                start = j;
            }
            i++;
            if (i == n) {
                return j - (n - 1);
            }
        } else {
            if (n > len - j) {
                break;
            }
            if (i != 0) {
                i = 0;
                j = start;
            }
        }
    }
    return n;
}
#pragma function_align reset
extern u8 LifeItemText_FindMark(u16 *a, u16 *b);
#pragma dont_inline on
#pragma use_lmw_stmw on
/* Changes a mark of a text of the items for another text. */
s32 LifeItemText_ReplaceMark(u16 *arg0, u16 *arg1, s32 arg2, s32 arg3) {
    u16 tmp[0x84];
    u8 v = 0x80;
    u8 a = LifeItemText_FindMark(arg0, (u16 *)arg2);
    u8 b;
    if (a == Text_GetEndLength(arg0)) {
        return 0;
    }
    if (a != 0) {
        Text_CopyLimited(tmp, (void *)arg2, a);
        v = v - Text_GetEndLength(tmp);
    } else {
        tmp[0] = -1;
    }
    b = Text_GetEndLength(arg0);
    LifeItemText_AppendWithRoom(arg1, tmp, &v);
    LifeItemText_AppendWithRoom((u8 *)arg2 + (a << 1) + (b << 1), tmp, &v);
    v = arg3;
    LifeItemText_CopyWithRoom(tmp, (void *)arg2, &v);
    return 1;
}

#pragma legacy_struct_alignment on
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
extern void fn_1_14348(void *);
extern void fn_1_230DD0(void);
extern void fn_1_34748(void);
extern void SeasonScreen_UpdateSceneAudio(void);
extern void SeasonScreen_GetSceneHelpMode(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void UpdateTask_TryCast(void);
extern const u8 lbl_1_rodata_2A4D4[12];
extern const u8 lbl_1_rodata_2A4E0[336];
const s32 lbl_1_rodata_2A4C8[3] = { 3998, 0x40000084, 0 };
const u8 lbl_1_rodata_2A4D4[12] = { 0, 0, 15, 158, 64, 0, 0, 136, 0, 0, 0, 0 };
const u8 lbl_1_rodata_2A4E0[336] = {
    0, 0, 15, 158, 64, 0, 0, 140, 0, 0, 0, 0, 0, 0, 15, 158, 64, 0, 0, 128, 0, 0, 0, 0, 0, 0, 15, 158, 64, 0, 0,
    160, 0, 0, 0, 0, 0, 0, 15, 158, 64, 0, 0, 144, 0, 0, 0, 0, 0, 0, 15, 158, 64, 0, 0, 148, 0, 0, 0, 0, 0, 0, 16,
    58, 64, 0, 0, 104, 64, 0, 0, 108, 0, 0, 16, 58, 64, 0, 0, 112, 64, 0, 0, 116, 0, 0, 16, 59, 64, 0, 0, 128, 64,
    0, 0, 132, 0, 0, 16, 59, 64, 0, 0, 136, 64, 0, 0, 140, 0, 0, 16, 59, 64, 0, 0, 144, 64, 0, 0, 148, 0, 0, 16, 59,
    64, 0, 0, 184, 64, 0, 0, 188, 0, 0, 16, 59, 64, 0, 0, 192, 64, 0, 0, 196, 0, 0, 16, 59, 64, 0, 0, 172, 64, 0, 0,
    176, 0, 0, 16, 59, 64, 0, 0, 180, 0, 0, 0, 0, 0, 0, 16, 59, 0, 0, 0, 0, 64, 0, 0, 152, 0, 0, 16, 59, 0, 0, 0, 0,
    64, 0, 0, 160, 0, 0, 16, 59, 0, 0, 0, 0, 64, 0, 0, 156, 0, 0, 16, 58, 64, 0, 0, 128, 64, 0, 0, 132, 0, 0, 16,
    58, 64, 0, 0, 136, 0, 0, 0, 0, 0, 0, 16, 59, 64, 0, 0, 200, 0, 0, 0, 0, 0, 0, 16, 59, 64, 0, 0, 204, 0, 0, 0, 0,
    0, 0, 16, 59, 64, 0, 0, 208, 0, 0, 0, 0, 0, 0, 16, 59, 64, 0, 0, 212, 0, 0, 0, 0, 0, 0, 16, 59, 64, 0, 0, 216,
    0, 0, 0, 0, 0, 0, 16, 59, 64, 0, 0, 164, 64, 0, 0, 168, 0, 0, 15, 144, 0, 0, 0, 0, 64, 0, 0, 132, 0, 0, 16, 58,
    64, 0, 0, 120, 0, 0, 0, 0, 0, 0, 16, 58, 64, 0, 0, 124, 0, 0, 0, 0
};
void *const  lbl_1_rodata_2A630[9] = {
    (void *)0x400003ec, (void *)&lbl_1_rodata_2A4C8, (void *)0x15c, (void *)0x40000458, (void *)&lbl_1_rodata_2A4D4,
    (void *)0x17f, (void *)0x400004c4, (void *)&lbl_1_rodata_2A4E0, (void *)0x180
};
const f32 lbl_1_rodata_2A654 = 0.0f;
__declspec(section ".rodata") struct Rod36_2A658 lbl_1_rodata_2A658 = { 3998, 4155, 4154, 3984, 4170, 4246, 4279, 3994, 0 };
const f64 lbl_1_rodata_2A680[1] = { 4503599627370496.0 };
__declspec(section ".rodata") Rod2A498 lbl_1_rodata_2A688 = { 0x1FFE, 0xFFFF };

__declspec(section ".rodata") static u16 lbl_1_rodata_2A68C[6] = { 78, 269, 78, 265, 0xFFFF, 0 };
__declspec(section ".rodata") static Rod2A lbl_1_rodata_2A698 = { { 8190, 0xFFFF } };
/* Changes all the written line breaks of a text for the real one. */
s32 LifeItemText_FixLineBreaks(void *arg0, u8 arg1) {
    Rod5A a = *(const Rod5A *)lbl_1_rodata_2A68C;
    Rod2A b = lbl_1_rodata_2A698;
    s32 found = 0;
    s32 r = 1;
    while (r != 0) {
        r = LifeItemText_ReplaceMark(a.v, b.v, (s32)arg0, arg1);
        if (r != 0 && found == 0) {
            found = 1;
        }
    }
    return found;
}
#pragma legacy_struct_alignment reset

/* Gives the sentence that says what a medicine did. */
void LifeItemsMenu_GetEffectText(s32 arg0) {
    s32 id;
    switch (arg0) {
    case 1: id = 0xC; break;
    case 2: id = 0xD; break;
    case 3: id = 0xE; break;
    case 4: id = 0xF; break;
    case 5: id = 0x10; break;
    case 6: id = 0x11; break;
    case 7: id = 0x12; break;
    }
    LifeText_Get(0x20, id);
}

/* Puts a picture made of several pieces on the screen of items. */
void LifeItemsMenu_ShowComposed(void *arg0, s32 arg1, void *arg2) {
    Screen_AttachNode(arg2, (s32)arg0);
    Pane_SetRoot(arg2, 0);
    Picture_SetData(arg2, SurfBuilder_Build(arg1, 1));
}

/* Writes the question before throwing an item away. */
void LifeItemsMenu_WriteThrowQuestion(void *arg0, u8 arg1) {
    u8 buf[8];
    buf[0] = arg1;
    LifeItemText_CopyMenuText(0x20, 0xA, arg0, buf);
    LifeItemText_AppendLineBreak(arg0, buf);
    LifeItemText_AppendMenuText(0x21, 0, arg0, buf);
}

/* Writes the name of an item and its explanation. */
void LifeItemsMenu_WriteItemText(u16 arg0, void *arg1, s32 arg2) {
    u8 buf[8];
    buf[0] = arg2;
    LifeItemText_CopyMenuText(2, arg0, arg1, buf);
    LifeItemText_AppendLineBreak(arg1, buf);
    LifeItemText_AppendMenuText(3, (void *)arg0, arg1, buf);
}

u16 LifeItemFocus_GetIndex(void *arg0);
s32 LifeGearSlots_GetKind(void *arg0, u8 arg1);
#pragma push
#pragma opt_common_subs off
#pragma use_lmw_stmw off
/* Writes what goes in an empty place: bats, glove, spikes, wristbands or the bag. */
void LifeItemsMenu_WriteSlotText(void *arg0, void *arg1, u8 arg2) {
    u8 buf[8];
    s32 state = LifeItemFocus_GetZone((u8 *)arg0 + 0x4870);
    buf[0] = arg2;
    if (Life_IsAtHome() == 0) {
        LifeItemText_CopyMenuText(0x20, 0x13, arg1, buf);
        buf[0] = arg2;
        LifeItemText_FixLineBreaks(arg1, arg2);
    } else if (state == 1) {
        LifeItemText_CopyMenuText(0x20, 9, arg1, buf);
    } else {
        u16 kind = LifeItemFocus_GetIndex((u8 *)arg0 + 0x4870);
        s32 flags = LifeGearSlots_GetKind((u8 *)arg0 + 0x3190, kind);
        if (flags & 0x10) {
            LifeItemText_CopyMenuText(0x20, 4, arg1, buf);
        } else if (flags & 0x20) {
            LifeItemText_CopyMenuText(0x20, 5, arg1, buf);
        } else if (flags & 0x40) {
            LifeItemText_CopyMenuText(0x20, 6, arg1, buf);
        } else if (kind == 3) {
            LifeItemText_CopyMenuText(0x20, 7, arg1, buf);
        } else {
            LifeItemText_CopyMenuText(0x20, 8, arg1, buf);
        }
    }
    buf[0] = arg2;
    LifeItemText_FixLineBreaks(arg1, arg2);
}
#pragma pop
/* Tells which place has the cursor inside its part. */
u16 LifeItemFocus_GetIndex(void *arg0) {
    return M2C_FIELD(arg0, u16 *, 0x44);
}
#pragma dont_inline reset

/* Tells what kind of piece goes in a place of what he wears. */
s32 LifeGearSlots_GetKind(void *arg0, u8 arg1) {
    return *(s32 *)((u8 *)arg0 + (arg1 << 2) + 0xF0);
}

/* Writes what the action under the cursor does. */
void LifeItemsMenu_WriteActionText(void *arg0, void *arg1, u8 arg2) {
    u8 buf[8];
    u8 kind = LifeItemFocus_GetIndex((u8 *)arg0 + 0x4870);
    u16 id;
    if (kind == 0) {
        id = 0;
    } else if (kind == 1) {
        id = 1;
    } else if (kind == 2) {
        id = 2;
    } else {
        id = 3;
    }
    buf[0] = arg2;
    LifeItemText_CopyMenuText(0x20, id, arg1, buf);
    buf[0] = arg2;
    LifeItemText_FixLineBreaks(arg1, arg2);
}

void LifeItemText_CopyMenuText(s32, u16, void *, void *);
void *LifeItemFocus_GetSlot(void *);
void LifeItemsMenu_WriteItemText(u16, void *, s32);
void LifeTextFrame_SetLine(void *, void *, s32);
#pragma push
#pragma opt_common_subs off
#pragma opt_optimizecontrolflow off
/* Writes the text of what is under the cursor. */
void LifeItemsMenu_ShowDescription(void *arg0) {
    u8 buf[0x100];
    s32 t;
    void *p;
    LifeItemFocus_GetIndex((u8 *)arg0 + 0x4870);
    t = LifeItemFocus_GetZone((u8 *)arg0 + 0x4870);
    if ((u32)t <= 2) {
        p = LifeItemFocus_GetSlot((u8 *)arg0 + 0x4870);
        if (LifeItemSlot_IsEmpty(p) == 0) {
            LifeItemsMenu_WriteItemText(**(u16 **)((u8 *)p + 0x20), buf, 0x80);
        } else {
            LifeItemsMenu_WriteSlotText(arg0, buf, 0x80);
        }
    } else if (t == 3) {
        LifeItemsMenu_WriteActionText(arg0, buf, 0x80);
    } else {
        return;
    }
    LifeTextFrame_SetLine(*(void **)((u8 *)arg0 + 0x2F68), buf, 0);
}
#pragma opt_optimizecontrolflow reset
#pragma pop

#pragma push
#pragma dont_inline on
/* Places a sheet of the screen of items on a mark. */
void LifeItemsMenu_AddRoot(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    f32 pos[2] __attribute__((aligned(16)));
    Screen_AttachNode(arg1, Screen_GetLayer(arg0, arg2));
    Pane_SetRoot(arg1, 0);
    Math_ClearVec4(pos);
    Layout_LoadPoint(pos, arg3, arg4);
    Pane_SetPosXY(arg1, pos[0], pos[1]);
}
#pragma pop

/* Places the four sheets that hold the screen of items. */
void LifeItemsMenu_BuildRoots(u8 *arg0) {
    LifeItemsMenu_AddRoot(arg0, arg0 + 0x2BA0, 0xB, 0xF9E, 0x40000090);
    LifeItemsMenu_AddRoot(arg0, arg0 + 0x2C80, 0xB, 0xF9E, 0x40000094);
    Screen_AttachNode(arg0 + 0x2D60, Screen_GetLayer(arg0, 0xC));
    Pane_SetRoot(arg0 + 0x2D60, 0);
    Screen_AttachNode(arg0 + 0x2E40, Screen_GetLayer(arg0, 0xB));
    Pane_SetRoot(arg0 + 0x2E40, 0);
}
typedef struct { u32 id; s32 y; s32 z; } S42D290;
typedef struct { void *kind; const S42D290 *p; } T42D290;
typedef struct { u8 pad[0x2F38]; void *h[7]; } O42D290;
/* Builds the twelve frames of the screen of items. */
void LifeItemsMenu_BuildFrames(u8 *self) {
    void LifeItemsMenu_BuildGearFrames(u8 *, void *, void *, s32, s32, s32, s32);
    s32 Panel_SetPalette();
    void *LifeItemsMenu_AddFrame(void *arg0, void *arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5);
    T42D290 t[7] = { { 0, 0 }, { (void *)1, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { (void *)1, 0 }, { (void *)1, 0 } };
    u8 i;
    t[0].p = (const S42D290 *)((const u8 *)lbl_1_rodata_2A4C8 + 0x54);
    t[1].p = (const S42D290 *)((const u8 *)lbl_1_rodata_2A4C8 + 0x60);
    t[2].p = (const S42D290 *)((const u8 *)lbl_1_rodata_2A4C8 + 0x6C);
    t[3].p = (const S42D290 *)((const u8 *)lbl_1_rodata_2A4C8 + 0x78);
    t[4].p = (const S42D290 *)((const u8 *)lbl_1_rodata_2A4C8 + 0x84);
    t[5].p = (const S42D290 *)((const u8 *)lbl_1_rodata_2A4C8 + 0x90);
    t[6].p = (const S42D290 *)((const u8 *)lbl_1_rodata_2A4C8 + 0x9C);
    for (i = 0; i < 7; i++) {
        u8 *at = t[i].p->id == 0x103A ? self + 0x2BA0 : self + 0x2C80;
        ((O42D290 *)self)->h[i] = ((void *(*)(void *, void *, void *, s32, s32, s32))LifeItemsMenu_AddFrame)(self, at, t[i].kind, t[i].p->id, t[i].p->y, t[i].p->z);
        if (i + 7 == 9) {
            ((void (*)(void *, s32))Panel_SetPalette)(((O42D290 *)self)->h[i], 3);
        } else if (i + 7 == 10) {
            ((void (*)(void *, s32))Panel_SetPalette)(((O42D290 *)self)->h[i], 4);
        }
    }
    ((void (*)(void *, void *, s32, s32, s32, s32, s32))LifeItemsMenu_BuildGearFrames)(self, self + 0x2C80, 1, 0x103B, 0x400000AC, 0x400000B0, 0x400000B4);
}


#pragma use_lmw_stmw on
/* Adds a frame between two marks of the screen of items. */
void *LifeItemsMenu_AddFrame(void *arg0, void *arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5) {
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    s32 obj = Screen_CreatePanel(arg1, arg2);
    Math_ClearVec4(a);
    Math_ClearVec4(b);
    Layout_LoadPoint(a, arg3, arg4);
    Layout_LoadPoint(b, arg3, arg5);
    LifeItemsMenu_SizeFrame(arg0, (void *)obj, a, b);
    return (void *)obj;
}
#pragma use_lmw_stmw reset

#pragma cplusplus on
/* Gives a frame its size and place from two points. */
extern "C" void LifeItemsMenu_SizeFrame(void *arg0, VCls42D484 *arg1, f32 *arg2, f32 *arg3) {
    Pane_SetRoot(arg1, 0);
    arg1->vf34(arg3[0] - arg2[0], arg3[1] - arg2[1]);
    Pane_SetPosXY(arg1, arg2[0], arg2[1]);
}
#pragma cplusplus reset
#pragma cplusplus on
#pragma opt_common_subs off
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V42D50C;
struct H42D50C { u8 p0[0x2F38]; s32 a[12]; };
extern "C" void Math_ClearVec4(void *);
extern "C" void Math_CopyVec4_F118(void *, void *);
extern "C" void Layout_LoadPoint(void *, s32, s32);
extern "C" void Vec_Subtract(void *, void *, void *);
extern "C" void Vec_Add(...);
extern "C" s32 Screen_CreatePanel(void *, void *);
extern "C" void LifeItemsMenu_NextPlace(void *__restrict origin, s32 columns, f32 stepX, f32 stepY, f32 *out, u8 *column, u8 *row);
extern "C" void LifeItemsMenu_SizeFrame(void *, VCls42D484 *, f32 *, f32 *);
/* Builds the five small frames of what he wears. */
extern "C" void LifeItemsMenu_BuildGearFrames(u8 *self, void *a1, void *a2, s32 a3, s32 a4, s32 a5, s32 a6) {
    V42D50C a, b, c, d;
    Math_ClearVec4(&a);
    Math_ClearVec4(&b);
    Math_ClearVec4(&c);
    Math_ClearVec4(&d);
    Layout_LoadPoint(&a, a3, a4);
    Layout_LoadPoint(&b, a3, a5);
    Layout_LoadPoint(&c, a3, a6);
    ((void (*)(void *, const V42D50C &))Math_CopyVec4_F118)(&d, ((V42D50C (*)(V42D50C *, V42D50C *))Vec_Subtract)(&b, &a));
    f32 stepX = c.x - a.x;
    f32 stepY = 0.0f;
    u8 column = 0;
    u8 row = 0;
    for (u32 i = 0; i < 5; i++) {
        u8 k = i + 7;
        ((H42D50C *)self)->a[k] = Screen_CreatePanel(a1, a2);
        V42D50C e, f;
        Math_ClearVec4(&e);
        Math_ClearVec4(&f);
        LifeItemsMenu_NextPlace(&a, 5, stepX, stepY, (f32 *)&e, &column, &row);
        ((void (*)(void *, const V42D50C &))Math_CopyVec4_F118)(&f, ((V42D50C (*)(V42D50C *, V42D50C *))Vec_Add)(&e, &d));
        ((void (*)(void *, void *, f32 *, f32 *))LifeItemsMenu_SizeFrame)(self, (void *)((H42D50C *)self)->a[k], (f32 *)&e, (f32 *)&f);
    }
}
#pragma opt_common_subs reset
#pragma cplusplus reset


/* Adds the box with the explanation of the items. */
void LifeItemsMenu_BuildTextBox(u8 *arg0) {
    f32 pos[2] __attribute__((aligned(16)));
    *(s32 *)(arg0 + 0x2F68) = LifeTextFrame_New(arg0 + 0x2E40, 0, 0x100, 0x40);
    Math_ClearVec4(pos);
    Layout_LoadPoint(pos, lbl_1_rodata_2A4C8[12], lbl_1_rodata_2A4C8[13]);
    Pane_SetRoot(*(void **)(arg0 + 0x2F68), 0);
    Pane_SetPosXY(*(void **)(arg0 + 0x2F68), pos[0], pos[1]);
    LifeTextFrame_SetLineCount(*(void **)(arg0 + 0x2F68), 2);
}

#pragma cplusplus reset

#pragma dont_inline reset

typedef struct Vt42DC10 { u8 pad[0xC0]; void (*vf)(void *, void *, s32); } Vt42DC10;
typedef struct Obj42DC10 { Vt42DC10 *vt; } Obj42DC10;
s32 LifeItemButtons_GetScene(u8 *arg0);
extern void LifeItemsMenu_ChooseSlot(void *);
extern void LifeItemsMenu_FinishChoice(void *);
extern int Life_GetEnergy(void);
extern int Life_GetFatigue(void);
extern void LifeGauge_SetValue(void *, s32);
void LifeItemsMenu_DrawItemLabels(void *);
void LifeItemsMenu_DrawActionLabels(void *);
#pragma use_lmw_stmw on
/* Adds the fixed titles of the screen of items. */
void LifeItemsMenu_BuildLabels(void *arg0) {
    LifeItemsMenu_DrawActionLabels(arg0);
    LifeItemsMenu_DrawItemLabels(arg0);
}

__declspec(section ".rodata") static s32 lbl_1_rodata_2A6D8[9] = {
    0x400004f8, 0x40000540, 0x40000588, 0x400005d0, 0x40000618, 0x40000694, 0x400006dc, 0x40000724, 0
};
__declspec(section ".rodata") static s32 lbl_1_rodata_2A6FC[3] = { 0x400007c8, 0x40000a94, 0 };
/* Draws the titles of the right side: worn, bag and home. */
void LifeItemsMenu_DrawItemLabels(void *self) {
    u8 *arg0 = self;
    struct Rod36 { s32 a[9]; };
    struct Rod12 { s32 a[3]; };
    struct Rod12 t;
    struct Rod36 s;
    s32 *p;
    s32 *q;
    u8 i;
    u8 j;
    *(s32 *)(arg0 + 0x2F6C) = SurfBuilder_Create(0x40);
    s = *(struct Rod36 *)lbl_1_rodata_2A6D8;
    t = *(struct Rod12 *)lbl_1_rodata_2A6FC;
    p = s.a;
    for (i = 0; p[i] != 0; i++) {
        SurfBuilder_AddFromFile(*(s32 *)(arg0 + 0x2F6C), 0x103B, s.a[i]);
    }
    q = t.a;
    for (j = 0; q[j] != 0; j++) {
        SurfBuilder_AddGroup(*(void **)(arg0 + 0x2F6C), 0x103B, t.a[j]);
    }
    LifeItemsMenu_ShowComposed(arg0 + 0x2C80, *(s32 *)(arg0 + 0x2F6C), arg0 + 0x2F80);
}

__declspec(section ".rodata") static s32 lbl_1_rodata_2A708[3] = { 0x4000043c, 0x40000484, 0 };
/* Draws the titles of the left side, where the actions are. */
void LifeItemsMenu_DrawActionLabels(void *self) {
    u8 *arg0 = self;
    struct Rod12 { s32 a[3]; };
    struct Rod12 s;
    u8 i;
    *(s32 *)(arg0 + 0x2F70) = SurfBuilder_Create(0x40);
    s = *(struct Rod12 *)lbl_1_rodata_2A708;
    i = 0;
    while (s.a[i] != 0) {
        SurfBuilder_AddFromFile(*(s32 *)(arg0 + 0x2F70), 0x103A, ((u32 *)&s)[i]);
        i++;
    }
    LifeItemsMenu_ShowComposed(arg0 + 0x2BA0, *(s32 *)(arg0 + 0x2F70), arg0 + 0x3080);
}

/* Adds the four actions of the screen of items. */
void LifeItemsMenu_BuildActions(u8 *arg0) {
    LifeItemActions_Build(arg0 + 0x4550, arg0 + 0x2BA0);
    LifeItemActions_InitOrder(arg0 + 0x4550);
}

void LifeGearSlots_Build(void *, void *);
void LifeBagSlots_Build(void *, void *);
void LifeHomeItems_Build(void *, void *, void *);
void LifeItemsMenu_BuildTitle(void *);
extern void LifeItemButtons_Build(void *, s32);
/* Adds the five pieces he wears. */
void LifeItemsMenu_BuildGear(void *p) {
    u8 *arg0 = p;
    LifeGearSlots_Build(arg0 + 0x3190, arg0 + 0x2C80);
}

/* Adds the four places of the bag. */
void LifeItemsMenu_BuildBag(void *p) {
    u8 *arg0 = p;
    LifeBagSlots_Build(arg0 + 0x32A0, arg0 + 0x2C80);
}

/* Adds the things kept at home. */
void LifeItemsMenu_BuildHomeItems(void *p) {
    u8 *arg0 = p;
    LifeHomeItems_Build(arg0 + 0x3360, arg0, arg0 + 0x2C80);
}

/* Adds the three buttons above and the title. */
void LifeItemsMenu_BuildButtons(u8 *arg0) {
    LifeItemButtons_Build(arg0 + 0x4630, (s32)(arg0 + 0x2D60));
    LifeItemsMenu_BuildTitle(arg0);
}

/* Adds the cursors and joins them to the parts of the screen. */
void LifeItemsMenu_BuildFocus(u8 *arg0) {
    LifeItemFocus_BuildCursors(arg0 + 0x4870, arg0 + 0x2E40);
    LifeItemFocus_Init(arg0 + 0x4870, arg0 + 0x3190, arg0 + 0x32A0, arg0 + 0x3360, arg0 + 0x4550, arg0 + 0x4630, *(s32 *)(arg0 + 0x2F68));
}

/* Adds the title of the screen of items. */
void LifeItemsMenu_BuildTitle(void *arg0) {
    f32 pos[2] __attribute__((aligned(16)));
    Math_ClearVec4(pos);
    Layout_LoadPoint(pos, lbl_1_rodata_2A4C8[9], lbl_1_rodata_2A4C8[10]);
    Screen_AddTitleAt(arg0, pos[0], pos[1], 0xF9E, 0x400002B8);
}

/* Adds the yes or no window of the screen of items. */
void LifeItemsMenu_BuildQuestion(void *arg0) {
    *(void **)((u8 *)arg0 + 0x3180) = YesNoWindow_Add(Screen_GetLayer(arg0, 0xD), 1, 5, 0, 0);
}

/* Adds the notice window of the screen of items. */
void LifeItemsMenu_BuildNotice(void *arg0) {
    *(s32 *)((u8 *)arg0 + 0x3184) = MessageWindow_New(Screen_GetLayer(arg0, 0xD), 1, 5);
}

/* Adds the bars of energy and fatigue. */
void LifeItemsMenu_BuildGauges(u8 *arg0) {
    f32 pos[2][4] __attribute__((aligned(16)));
    u8 *slot;
    u8 i;
    Math_ClearVec4(pos[0]);
    Math_ClearVec4(pos[1]);
    LifeItemsMenu_ReadPlaces(pos[0], 2, 0x1c);
    for (i = 0; i < 2; i++) {
        slot = arg0 + i * 4;
        *(void **)(slot + 0x49A8) = LifeGauge_New(arg0 + 0x2BA0, i);
        Pane_SetPos(*(void **)(slot + 0x49A8), pos[i]);
    }
    LifeItemsMenu_UpdateGauges(arg0);
}

/* Writes the present energy and fatigue on the bars. */
void LifeItemsMenu_UpdateGauges(u8 *arg0) {
    LifeGauge_SetValue(*(void **)(arg0 + 0x49A8), (u8)Life_GetEnergy());
    LifeGauge_SetValue(*(void **)(arg0 + 0x49AC), (u8)Life_GetFatigue());
}

#pragma cplusplus on
/* Opens the screen of the chosen button. */
extern "C" void LifeItemsMenu_OpenButtonScene(Obj427380 *arg0) {
    arg0->vfC0(LifeItemButtons_GetScene((u8 *)arg0 + 0x4630), 0);
    Screen_SetState(arg0, 7);
}
#pragma cplusplus reset
/* Does what the accept button asks: choose an item or do the action. */
void LifeItemsMenu_Accept(u8 *arg0) {
    switch (*(s32 *)(arg0 + 0x49A0)) {
    case 0:
        LifeItemsMenu_ChooseSlot(arg0);
        break;
    case 1:
        LifeItemsMenu_FinishChoice(arg0);
        break;
    }
}


/* Takes the chosen item to the actions, or an empty place to the things at home to fill it. */
void LifeItemsMenu_ChooseSlot(void *arg0) {
    void LifeItemText_CopyMenuText(s32, u16, void *, void *);
    void LifeItemsMenu_OpenNotice(u8 *, s32, s32, s32);
    void LifeItemFocus_IsSlotEmpty(u8 *);
    void LifeItemFocus_GoToActions(void *);
    void LifeItemFocus_GoToHomeToFill(u8 *);
    u8 *self = (u8 *)arg0;
    u8 buf[0x100];
    u8 c[8];

    if (((s32 (*)(void *))LifeItemFocus_IsSlotEmpty)(self + 0x4870) == 0) {
        if (LifeItemFocus_GetZone(self + 0x4870) == 2 && Life_IsAtHome() == 0) {
            c[0] = 0x80;
            LifeItemText_CopyMenuText(0x20, 0x14, buf, c);
            c[0] = 0x80;
            LifeItemText_FixLineBreaks(buf, 0x80);
            LifeItemsMenu_OpenNotice(self, 2, (s32)buf, 0x1003);
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            LifeItemFocus_GoToActions(self + 0x4870);
        }
    } else {
        if (*(s32 *)(self + 0x3530) == 0 || Life_IsAtHome() == 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
            return;
        }
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        LifeItemFocus_GoToHomeToFill(self + 0x4870);
        self[0x4870] |= 4;
    }
    *(s32 *)(self + 0x49A0) = 1;
}

extern void LifeItemsMenu_DoAction(void *);
extern void LifeItemFocus_GoToZone(void *, s32);
void LifeItemsMenu_RemoveChosen(void *);
void LifeItemsMenu_OpenNotice(u8 *, s32, s32, s32);
void LifeItemsMenu_OpenQuestion(u8 *, s32, s32);
void LifeItemsMenu_PutAway(u8 *);
void LifeItemsMenu_EquipFromHome(u8 *);
void LifeItemsMenu_WriteThrowQuestion(void *, u8);
u16 LifeItemFocus_GetAction(void *);
int LifeHomeItems_IsFull(u8 *);
#pragma cplusplus on
extern "C" void LifeItemsMenu_UseItem(struct Obj427380 *);
#pragma cplusplus reset
extern void LifeHomeItems_SetEnabled();
extern void LifeHomeItems_CalcActions();
extern s32 LifeItemSlot_IsEnabled(u8 *);
extern void LifeItemsMenu_FillSlot(u8 *);
/* Does the chosen action or puts the chosen thing in the empty place. */
void LifeItemsMenu_FinishChoice(void *arg0) {
    u8 *p = (u8 *)arg0;
    if (LifeItemFocus_GetZone(p + 0x4870) == 3) {
        LifeItemsMenu_DoAction(arg0);
    } else {
        if (LifeItemSlot_IsEnabled(LifeItemFocus_GetSlot(p + 0x4870)) == 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
            return;
        }
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        LifeItemsMenu_FillSlot(arg0);
        p[0x4870] &= ~4;
        LifeItemFocus_GoToZone(p + 0x4870, 6);
        LifeHomeItems_SetEnabled(p + 0x3360, 0, 0);
        LifeHomeItems_RefreshShades(p + 0x3360);
        LifeHomeItems_CalcActions(p + 0x3360, 0, 0);
    }
    if (*(s32 *)(p + 0x49A4) == 0) {
        *(s32 *)(p + 0x49A0) = 0;
    }
}

s32 LifeItemFocus_GetChosenZone(void *arg0);
u16 LifeItemFocus_GetChosenIndex(u8 *arg0);
void *LifeItemFocus_GetChosenSlot(void *);
u16 LifeItemFocus_GetChosenEquipIndex(void *);
/* Tells whether the item of a place can be chosen now. */
s32 LifeItemSlot_IsEnabled(u8 *arg0) {
    return arg0[0x25] & 1;
}

void *LifeGauge_New(void *, u8);
void LifeItemsMenu_ReadPlaces(void *, s32, s32);
/* Puts the chosen thing of the house in the place that was empty. */
void LifeItemsMenu_FillSlot(u8 *arg0) {
    void *p = LifeItemFocus_GetSlot(arg0 + 0x4870);
    s32 st;
    LifeItem_GetFlags((void *)**(u16 **)((u8 *)p + 0x20));
    st = LifeItemFocus_GetChosenZone(arg0 + 0x4870);
    if (st == 0) {
        Life_SetEquippedItem(LifeItemFocus_GetChosenIndex(arg0 + 0x4870), *(s32 *)((u8 *)p + 0x20));
    } else {
        Life_SetEquippedItem(LifeItemFocus_GetChosenEquipIndex(arg0 + 0x4870), *(s32 *)((u8 *)p + 0x20));
    }
    LifeItemSlot_Refresh(LifeItemFocus_GetChosenSlot(arg0 + 0x4870), st);
    LifeItemsMenu_RemoveChosen(arg0);
}

/* Tells which part the item being handled is in. */
s32 LifeItemFocus_GetChosenZone(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x40);
}

/* Tells which place the item being handled is in. */
u16 LifeItemFocus_GetChosenIndex(u8 *arg0) {
    return *(u16 *)(arg0 + 0x70);
}

/* Does the chosen action: use, put away, throw away after asking, or equip. */
void LifeItemsMenu_DoAction(void *arg0) {
    u8 *self = (u8 *)arg0;
    u8 buf[0x100];
    u8 buf2[0x100];
    u8 c[8];

    switch (((s32 (*)(void *))LifeItemFocus_GetAction)(self + 0x4870)) {
    case 0:
        LifeItemFocus_GoToZone(self + 0x4870, 6);
        LifeItemsMenu_UseItem((struct Obj427380 *)arg0);
        break;
    case 1:
        LifeItemFocus_GoToZone(self + 0x4870, 6);
        if (LifeHomeItems_IsFull(self + 0x3360) != 0) {
            c[0] = 0x80;
            LifeItemText_CopyMenuText(0x20, 0xB, buf, c);
            c[0] = 0x80;
            LifeItemText_FixLineBreaks(buf, 0x80);
            LifeItemsMenu_OpenNotice(self, 2, (s32)buf, 0x1003);
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            LifeItemsMenu_PutAway(self);
        }
        break;
    case 2:
        if (*(s32 *)(self + 0x49A4) == 0) {
            LifeItemsMenu_WriteThrowQuestion(buf2, 0x80);
            LifeItemsMenu_OpenQuestion(self, 1, (s32)buf2);
        } else {
            LifeItemFocus_GoToZone(self + 0x4870, 6);
            LifeItemsMenu_RemoveChosen(arg0);
            *(s32 *)(self + 0x49A4) = 0;
        }
        break;
    case 3:
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        LifeItemFocus_GoToZone(self + 0x4870, 6);
        LifeItemsMenu_EquipFromHome(self);
        break;
    }
}

#pragma opt_common_subs off
#pragma dont_inline on
/* Takes the item under the cursor out of its place. */
void LifeItemsMenu_RemoveChosen(void *arg0) {
    s32 state = LifeItemFocus_GetZone((u8 *)arg0 + 0x4870);
    if (state != 2) {
        LifeItemSlot_Empty(LifeItemFocus_GetSlot((u8 *)arg0 + 0x4870), state);
        if (Life_IsAtHome() != 0) {
            LifeItemFocus_UpdateFillHint((u8 *)arg0 + 0x4870);
        }
        Life_ClearEquippedItem(LifeItemFocus_GetEquipIndex((u8 *)arg0 + 0x4870));
    } else {
        LifeHomeItems_Remove((u8 *)arg0 + 0x3360, LifeItemFocus_GetIndex((u8 *)arg0 + 0x4870));
        LifeItemFocus_FixAfterRemoval((u8 *)arg0 + 0x4870);
    }
}
#pragma dont_inline reset
#pragma opt_common_subs reset
typedef struct { s32 v[12]; } E42E11C;
typedef struct { u8 p0[0x3190]; E42E11C a[5]; u8 p1[0x32A0 - 0x3280]; E42E11C b[14]; u8 p2[0x3560 - 0x32A0 - 14 * 0x30]; E42E11C c[4]; } H42E11C;
/* Puts a thing of the house in a free place of the body or the bag. */
void LifeItemsMenu_EquipInSlot(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    u8 *p;
    if (arg1 == 1) {
        p = (u8 *)&((H42E11C *)arg0)->b[arg2];
        arg2 = ((s32 (*)(s32))LifeBagSlots_GetEquipIndex)(arg2);
    } else {
        p = (u8 *)&((H42E11C *)arg0)->a[arg2];
    }
    Life_SetEquippedItem((u8)arg2, ((H42E11C *)arg0)->c[arg3].v[0]);
    LifeItemSlot_Refresh(p, arg1);
    if (arg4 != 0) {
        LifeItemsMenu_RemoveChosen(arg0);
    }
}
#pragma optimize_for_size reset
#pragma dont_inline on
/* Turns a place of the bag into its number among what he carries. */
u8 LifeBagSlots_GetEquipIndex(s32 arg0) {
    return arg0 + 5;
}
#pragma dont_inline reset

typedef struct { u8 pad[0x20]; s32 x20; u8 pad2[0xc]; } S42E1BC;
/* Changes what he wears or carries for a thing of the house. */
void LifeItemsMenu_SwapWithHome(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
//PERM
    u8 tmp[12];
    u8 *p;
    u8 *q;

//END
    LifeItemEntry_Create((s32)tmp);
    if (arg1 == 0) {
        p = arg0 + arg3 * 0x30 + 0x3190;
        LifeItemEntry_Copy(tmp, *(s32 *)(arg0 + arg3 * 0x30 + 0x31B0));
    } else {
        s32 n = ((s32 (*)(s32))LifeBagSlots_GetEquipIndex)(arg3);
        s32 o;
        p = arg0 + arg3 * 0x30 + 0x32A0;
        o = arg3 * 0x30;
        arg3 = n;
        LifeItemEntry_Copy(tmp, *(s32 *)(arg0 + o + 0x32C0));
    }
    q = (u8 *)&((S42E1BC *)(arg0 + 0x3540))[arg2];
    Life_SetEquippedItem((u8)arg3, ((S42E1BC *)(arg0 + 0x3540))[arg2].x20);
    LifeItemSlot_Refresh(p, arg1);
    Life_SetHomeItem(arg2, tmp);
    LifeItemSlot_Refresh(q, 2);
}
#pragma dont_inline reset
#pragma optimize_for_size reset
void LifeItemEntry_Clear(u16 *);
/* Starts an empty item: number and uses left. */
s32 LifeItemEntry_Create(s32 arg0) {
    LifeItemEntry_Clear((u16 *)arg0);
    return arg0;
}

/* Empties an item. */
void LifeItemEntry_Clear(u16 *arg0) {
    arg0[0] = 0;
    arg0[1] = 0;
}

/* Copies an item. */
void LifeItemEntry_Copy(u16 *__restrict dst, u16 *__restrict src)
{
    dst[0] = src[0];
    dst[1] = src[1];
}

extern void *LifeItem_TakeMedicine(void *);
extern void fn_1_46A420(void);
extern void Life_SetPasswordItemUsed(s32);
extern void *LifeSceneQueue_Get(void);
extern void LifeSceneQueue_Add(void *, s32);
extern void LifeItemsMenu_OpenNotice(u8 *, s32, s32, s32);
#pragma dont_inline on
#pragma cplusplus on
/* Uses the chosen item, says what it did and takes it away when it is finished. */
extern "C" void LifeItemsMenu_UseItem(Obj427380 *arg0) {
    u8 *self = (u8 *)arg0;
    u16 id;
    void *p;
    void *q;
    u8 *data;
    p = LifeItemFocus_GetChosenSlot(self + 0x4870);
    q = LifeItem_TakeMedicine(*(void **)((u8 *)p + 0x20));
    data = *(u8 **)((u8 *)p + 0x20);
    id = *(u16 *)data;
    if (data[3] != 0) {
        LifeItemSlot_Refresh(p, LifeItemFocus_GetChosenZone(self + 0x4870));
    } else {
        LifeItemsMenu_RemoveChosen(arg0);
    }
    if (id == 0xD1) {
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        Life_SetPasswordItemUsed(1);
        fn_1_46A420();
        arg0->vfC0(0x163, 0);
        Screen_SetState(arg0, 7);
        LifeSceneQueue_Add(LifeSceneQueue_Get(), 0x195);
    } else {
        if (q != 0) {
            LifeItemsMenu_OpenNotice((u8 *)arg0, 2, ((s32 (*)(void *))LifeItemsMenu_GetEffectText)(q), 0x100A);
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
        }
        LifeItemsMenu_UpdateGauges((u8 *)arg0);
    }
}
#pragma cplusplus reset
#pragma dont_inline reset
#pragma opt_common_subs off
#pragma dont_inline on
/* Equips a thing of the house where it belongs, or puts it in the bag. */
void LifeItemsMenu_EquipFromHome(u8 *arg0) {
    void *LifeBagSlots_FindEmpty(void *arg0, u8 *arg1);
    s32 LifeGearSlots_FindKind(u8 *arg0, u32 arg1);
    s32 LifeItem_GetGearKind(void *arg0, void *arg1);
    void *p = LifeItemFocus_GetSlot(arg0 + 0x4870);
    u16 k = LifeItemFocus_GetIndex(arg0 + 0x4870);
    s32 r = LifeItem_GetGearKind(arg0, (void *)**(u16 **)((u8 *)p + 0x20));
    u8 buf[1];
    s32 idx;
    if (r != 0) {
        idx = LifeGearSlots_FindKind(arg0 + 0x3190, r);
        if ((u8)idx == 3 && !LifeItemSlot_IsEmpty((s32 *)(arg0 + (u8)idx * 0x30 + 0x3190)) && LifeItemSlot_IsEmpty((s32 *)(arg0 + ((u8)idx + 1) * 0x30 + 0x3190))) {
            idx = (u8)((u8)idx + 1);
        }
        if (!LifeItemSlot_IsEmpty((s32 *)(arg0 + (u8)idx * 0x30 + 0x3190))) {
            LifeItemsMenu_SwapWithHome(arg0, 0, k, (u8)idx);
        } else {
            LifeItemsMenu_EquipInSlot(arg0, 0, (u8)idx, k, 1);
        }
    } else {
        if (!LifeBagSlots_FindEmpty(arg0 + 0x32A0, buf)) {
            LifeItemsMenu_SwapWithHome(arg0, 1, k, 0);
        } else {
            LifeItemsMenu_EquipInSlot(arg0, 1, buf[0], k, 1);
        }
    }
}
#pragma dont_inline reset
#pragma opt_common_subs reset


void LifeHomeItems_Add(void *, void *);
/* Takes off the chosen piece and keeps it at home. */
void LifeItemsMenu_PutAway(u8 *arg0)
{
    void *p = LifeItemFocus_GetSlot(arg0 + 0x4870);
    LifeHomeItems_Add(arg0 + 0x3360, p);
    Life_ClearEquippedItem(LifeItemFocus_GetEquipIndex(arg0 + 0x4870));
    LifeItemSlot_Empty(p, LifeItemFocus_GetZone(arg0 + 0x4870));
}

/* Tells what kind of gear an item is: bat, glove, spikes or wristband. */
s32 LifeItem_GetGearKind(void *arg0, void *arg1)
{
    s32 f = LifeItem_GetFlags(arg1);
    if (f & 0x10) {
        return 0x10;
    }
    if (f & 0x20) {
        return 0x20;
    }
    if (f & 0x40) {
        return 0x40;
    }
    return (f & 0x80) ? 0x80 : 0;
}

/* Opens the yes or no window with a question. */
void LifeItemsMenu_OpenQuestion(u8 *arg0, s32 arg1, s32 arg2)
{
    Sound_PlayEffect(Engine_GetSound(), 0x1001);
    YesNoWindow_SetText(*(void **)(arg0 + 0x3180), arg2, 1, 0, 0x19);
    YesNoWindow_Open(*(void **)(arg0 + 0x3180), 1, 0);
    *(s32 *)(arg0 + 0x49A4) = arg1;
}

/* Opens the notice window with a text and a sound. */
void LifeItemsMenu_OpenNotice(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    Sound_PlayEffect(Engine_GetSound(), arg3);
    MessageWindow_SetText(*(void **)(arg0 + 0x3184), arg2, 1);
    MessageWindow_Open(*(void **)(arg0 + 0x3184), 1, 0);
    *(s32 *)(arg0 + 0x49A4) = arg1;
}

/* Adds the dark cover of an action that cannot be chosen. */
void LifeItemSlot_BuildShade(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4) {
    *(s32 *)(arg0 + 0x28) = Picture_AddFromFile(arg1, arg2, arg3, 0);
    Pane_SetPos(*(void **)(arg0 + 0x28), arg4);
}

/* Adds the icon of a place for an item. */
void LifeItemSlot_BuildIcon(u8 *arg0, s32 arg1) {
    *(s32 *)(arg0 + 0x2C) = LifeItemIcon_New(arg1);
    Pane_SetRoot(*(void **)(arg0 + 0x2C), 0);
    Pane_SetPosXY(*(void **)(arg0 + 0x2C), *(f32 *)(arg0 + 0x10), *(f32 *)(arg0 + 0x14));
}

/* Says whether the item of a place can be chosen. */
void LifeItemSlot_SetEnabled(u8 *arg0, s32 arg1) {
    if (arg1 != 0) {
        arg0[0x25] |= 1;
    } else {
        arg0[0x25] &= ~1;
    }
}

extern u8 LifeItemSlot_CalcActions(void *, int, int, int);
#pragma cplusplus on
/* Empties a place and hides its icon. */
extern "C" void LifeItemSlot_Empty(void *arg0, s32 arg1) {
    ((void (*)(void *, s32))LifeItemSlot_SetEnabled)(arg0, 0);
    (*(Obj425D84 **)((u8 *)arg0 + 0x2C))->vf10(0);
    if (((int (*)(void *))LifeItemIcon_IsShaded)(*(void **)((u8 *)arg0 + 0x2C)) != 0) {
        LifeItemIcon_SetFrameVisible(*(void **)((u8 *)arg0 + 0x2C), 0);
    }
    if (*(void **)((u8 *)arg0 + 0x28) != 0 && ((int (*)(void *))Node_IsVisible)(*(void **)((u8 *)arg0 + 0x28)) != 0) {
        (*(Obj425D84 **)((u8 *)arg0 + 0x28))->vf10(0);
    }
    *(s32 *)arg0 = 0;
    if (arg1 != 2) {
        ((u8 *)arg0)[0x24] = LifeItemSlot_CalcActions(arg0, arg1, 0, 0);
    }
}
#pragma cplusplus reset

extern void Node_IsVisible(void *, s32);
/* Tells whether an icon has its dark cover. */
void LifeItemIcon_IsShaded(u8 *arg0, s32 arg1) {
    Node_IsVisible(*(void **)(arg0 + 0xFC), arg1);
}

extern s32 LifeItem_GetPicture(s32);
extern void LifeItemIcon_SetOwnItem(void *, void *);
extern void LifeItemSlot_SetEnabled(u8 *, s32);
#pragma cplusplus on
#pragma dont_inline on
/* Draws again a place by the item it has. */
extern "C" void LifeItemSlot_Refresh(void *arg0, s32 arg1) {
    u8 *p = (u8 *)arg0;
    if (**(u16 **)(p + 0x20) == 0) {
        ((void (*)(void *, s32))LifeItemSlot_Empty)(arg0, arg1);
    } else {
        *(s32 *)p = LifeItem_GetPicture(**(u16 **)(p + 0x20));
        LifeItemIcon_SetOwnItem(*(void **)(p + 0x2C), *(void **)(p + 0x20));
        if (((int (*)(void *))Node_IsVisible)(*(void **)(p + 0x2C)) == 0) {
            (*(Obj425D84 **)(p + 0x2C))->vf10(1);
        }
        p[0x24] = LifeItemSlot_CalcActions(arg0, arg1, 0, 0);
        if (Life_IsAtHome() != 0 || arg1 != 2) {
            ((void (*)(void *, s32))LifeItemSlot_SetEnabled)(p, 1);
        } else {
            ((void (*)(void *, s32))LifeItemSlot_SetEnabled)(p, 0);
        }
    }
}
#pragma dont_inline reset
#pragma cplusplus reset
int Picture_AddFromFile();
extern const struct Rod20_2A408 lbl_1_rodata_2A714;
/* Adds the pictures of the four actions; two of them share a place. */
void LifeItemActions_Build(void *self, void *arg1) {
    u8 *arg0 = self;
    struct Rod20_2A408 tbl = lbl_1_rodata_2A714;
    Vec426C10 v[2];
    Vec426C10 sel;
    u8 col;
    u8 row;
    s32 off;
    f32 zero;
    f32 dy;
    u8 *e;
    u8 *p;
    s32 *slot;
    u8 i;
    Math_ClearVec4(&v[0]);
    Math_ClearVec4(&v[1]);
    LifeItemsMenu_ReadPlaces(&v[0], 2, 0x13);
    Math_ClearVec4(&sel);
    dy = v[1].y - v[0].y;
    zero = 0.0f;
    col = 0;
    row = 0;
    for (i = 0; i < 4; i++) {
        off = i * 0x30;
        e = arg0 + off;
        slot = (s32 *)(e + 0x10);
        *(s32 *)(e + 0x10) = tbl.v[i];
        *(s32 *)(e + 0x14) = ((s32(*)(void *, s32, s32, s32))Picture_AddFromFile)(arg1, 0x103a, tbl.v[i], 0);
        if (i != 3) {
            p = arg0 + (off + 0x20);
            LifeItemsMenu_NextPlace(&v[0], 1, zero, dy, (f32 *)p, &col, &row);
            if (i == 1) {
                Math_CopyVec4_F118(&sel, p);
            }
        } else {
            p = arg0 + (off + 0x20);
            Math_CopyVec4_F118(p, &sel);
        }
        ((void(*)(void *, void *, s32, s32, void *))LifeItemSlot_BuildShade)(slot, arg1, 0x103a, 0x400003d0, p);
    }
}


extern void LifeItemActions_ShowDefault(void *);
/* Puts the order of the four actions. */
void LifeItemActions_InitOrder(void *arg0) {
    LifeItemActions_ShowDefault(arg0);
    *(u8 **)((u8 *)arg0 + 0xD0) = (u8 *)arg0 + 0x10;
    *(u8 **)((u8 *)arg0 + 0xD4) = (u8 *)arg0 + 0x40;
    *(u8 **)((u8 *)arg0 + 0xD8) = (u8 *)arg0 + 0xA0;
    *(u8 **)((u8 *)arg0 + 0xDC) = (u8 *)arg0 + 0x70;
}

u8 LifeItemActions_IsLocked(u8 *arg0);
#pragma cplusplus on
/* Shows, hides or darkens each action by what can be done. */
extern "C" void LifeItemActions_Refresh(void *self) {
    u8 *p;
    u32 i;
    u8 *arg0 = (u8 *)self;
    if (((int (*)(void *))LifeItemActions_IsLocked)(arg0) == 0) {
        for (i = 0; i < 4; i++) {
            p = arg0 + (u8)i * 0x30;
            if (p[0x34] & 1) {
                if (((int (*)(void *))Node_IsVisible)(*(void **)(p + 0x14)) == 0) {
                    (*(Obj425D84 **)(p + 0x14))->vf10(1);
                }
            } else {
                if (((int (*)(void *))Node_IsVisible)(*(void **)(p + 0x14)) != 0) {
                    (*(Obj425D84 **)(p + 0x14))->vf10(0);
                }
                if (((int (*)(void *))Node_IsVisible)(*(void **)(p + 0x38)) != 0) {
                    (*(Obj425D84 **)(p + 0x38))->vf10(0);
                }
                continue;
            }
            if (p[0x34] & 2) {
                if (((int (*)(void *))Node_IsVisible)(*(void **)(p + 0x38)) != 0) {
                    (*(Obj425D84 **)(p + 0x38))->vf10(0);
                }
            } else {
                if (((int (*)(void *))Node_IsVisible)(*(void **)(p + 0x38)) == 0) {
                    (*(Obj425D84 **)(p + 0x38))->vf10(1);
                }
            }
        }
    }
}
#pragma cplusplus reset

u8 LifeItemActions_GetDefault(void);
extern void LifeItemActions_Set(void *, u8);

/* Tells whether the actions must stay as they are. */
u8 LifeItemActions_IsLocked(u8 *arg0) {
    return *arg0;
}

/* Puts the actions as when nothing is chosen. */
void LifeItemActions_ShowDefault(void *arg0) {
    LifeItemActions_Set(arg0, LifeItemActions_GetDefault());
}

/* Gives the actions shown when nothing is chosen. */
u8 LifeItemActions_GetDefault(void) {
    return 0xF;
}

/* Says which actions are shown and which are allowed. */
void LifeItemActions_Set(void *a, u8 f) {
    u8 *p = a;
    if (f & 1) p[0x34] |= 3; else p[0x34] = (p[0x34] | 1) & ~2;
    if (f & 2) p[0x64] |= 1; else p[0x64] &= ~1;
    if (f & 4) p[0x64] |= 2; else p[0x64] &= ~2;
    if (f & 8) p[0x94] |= 3; else p[0x94] = (p[0x94] | 1) & ~2;
    if (f & 0x10) p[0xc4] |= 1; else p[0xc4] &= ~1;
    if (f & 0x20) p[0xc4] |= 2; else p[0xc4] &= ~2;
}

#pragma opt_propagation off
/* Turns the number of an action into its place on the screen, and back. */
s32 LifeItemActions_ConvertIndex(void *arg0, u32 arg1, s32 arg2)
{
    u32 k;
    if (arg2 != 0) {
        if (arg1 == 0) return 0;
        k = 1;
        if (arg1 == k) return 1;
        k = 2;
        if (arg1 == k) return 3;
        k = 3;
        if (arg1 == k) return 2;
    } else {
        if (arg1 == 0) return 0;
        k = 1;
        if (arg1 == k) return 1;
        k = 2;
        return (arg1 == k) + 2;
    }
}
#pragma opt_propagation reset

/* Finds the first action that is allowed. */
s32 LifeItemActions_FindFirst(u8 *arg0) {
    u32 i;
    for (i = 0; i < 4; i++) {
        if (M2C_FIELD(arg0, u8 **, 0xD0 + i * 4)[0x24] & 2) {
            break;
        }
    }
    return LifeItemActions_ConvertIndex(arg0, i, 0);
}

/* Finds the allowed action above the present one. */
void LifeItemActions_FindAbove(u8 *arg0, u32 arg1) {
    u8 cur;
    u8 prev;
    int i;
    prev = LifeItemActions_ConvertIndex(arg0, arg1, 1);
    for (i = 0; i < 4; i++) {
        if (prev == 0) {
            cur = 3;
        } else {
            cur = prev - 1;
        }
        if (*(u8 *)(*(u8 **)(arg0 + 0xD0 + cur * 4) + 0x24) & 2) {
            break;
        }
        prev = cur;
    }
    LifeItemActions_ConvertIndex(arg0, cur, 0);
}

/* Finds the allowed action below the present one. */
void LifeItemActions_FindBelow(u8 *arg0, u32 arg1) {
    u32 cur;
    u8 prev;
    int i;
    prev = LifeItemActions_ConvertIndex(arg0, arg1, 1);
    for (i = 0; i < 4; i++) {
        cur = (prev != 3) ? (u8)(prev + 1) : 0;
        if (*(u8 *)(*(u8 **)(arg0 + 0xD0 + cur * 4) + 0x24) & 2) {
            break;
        }
        prev = cur;
    }
    LifeItemActions_ConvertIndex(arg0, (u8)cur, 0);
}

/* Starts the five places of what he wears and the kind of each one. */
void *LifeGearSlots_Create(void *arg0) {
    u8 *p = arg0;
    s32 *q = (s32 *)arg0;
    do {
        LifeItemSlot_Create(p);
        p += 0x30;
    } while (p < (u8 *)arg0 + 0xF0);
    q[0xF0 / 4] = 0x10;
    q[0xF4 / 4] = 0x20;
    q[0xF8 / 4] = 0x40;
    q[0xFC / 4] = 0x80;
    q[0x100 / 4] = 0x80;
    return arg0;
}

/* Finds the place where a kind of gear goes. */
s32 LifeGearSlots_FindKind(u8 *arg0, u32 arg1) {
    s32 i;
    for (i = 0; i < 5; i++) {
        if (arg1 & *(u32 *)(arg0 + 0xF0 + i * 4)) {
            break;
        }
    }
    return i;
}
typedef struct { s32 id; u8 pad4[0xC]; f32 pos[4]; u16 *q; u8 x24; u8 pad25[7]; void *o2c; } S42F1B8;
#pragma dont_inline on
/* Draws the five pieces he wears. */
void LifeGearSlots_Build(void * arg0_, void * arg1_) {
    u16 *Life_GetEquippedItem(u8);
    S42F1B8 * arg0 = (S42F1B8 *)arg0_;
    s32 arg1 = (s32)arg1_;
    u8 i;
    s32 a1 = arg1;
    f32 b[2] __attribute__((aligned(16)));
    f32 a[2] __attribute__((aligned(16)));
    u8 x;
    u8 y;
    f32 dx;
    f32 step;

    Math_ClearVec4(a);
    Math_ClearVec4(b);
    LifeItemsMenu_ReadPlaces(a, 2, 0x15);
    x = 0;
    dx = b[0] - a[0];
    step = 0.0f;
    y = 0;
    for (i = 0; i < 5; i++) {
        u16 *q;
        LifeItemsMenu_NextPlace(a, 5, dx, step, arg0[i].pos, &x, &y);
        LifeItemSlot_BuildIcon((u8 *)&arg0[i], a1);
        q = ((u16 *(*)(u8))Life_GetEquippedItem)(i);
        if (*q != 0) {
            arg0[i].id = LifeItem_GetPicture(*q);
            arg0[i].q = q;
            LifeItemSlot_SetEnabled((u8 *)&arg0[i], 1);
            LifeItemIcon_SetOwnItem(arg0[i].o2c, arg0[i].q);
        } else {
            arg0[i].id = 0;
            arg0[i].q = q;
            LifeItemSlot_SetEnabled((u8 *)&arg0[i], 0);
        }
        arg0[i].x24 = LifeItemSlot_CalcActions(&arg0[i], 0, 0, 0);
    }
}
#pragma dont_inline reset


/* Finds an empty place in the bag. */
void *LifeBagSlots_FindEmpty(void *arg0, u8 *arg1) {
    u8 *p;
    u8 i;
    for (i = 0; i < 4; i++) {
        p = (u8 *)arg0 + i * 0x30;
        if (LifeItemSlot_IsEmpty((s32 *)p)) {
            *arg1 = i;
            return p;
        }
    }
    return 0;
}

extern u16 *Life_GetEquippedItem(u8);
#pragma cplusplus on
#pragma dont_inline on
const struct Rod20_2A408 lbl_1_rodata_2A714 = { { 0x40000280, 0x400002c8, 0x40000310, 0x40000358, 0 } };

/* Draws the four things of the bag. */
void LifeBagSlots_Build(void *arg0, void *arg1) {
    f32 pos[2] __attribute__((aligned(16)));
    u8 a, b;
    f32 k, d;
    u16 *q;
    u32 j;
    u32 off;
    u8 *p;
    u32 i;
    Math_ClearVec4(pos);
    LifeItemsMenu_ReadPlaces(pos, 1, 0x17);
    a = 0;
    b = 0;
    k = 46.0f;
    d = 0.0f;
    for (i = 0; i < 4; i++) {
        off = (u8)i * 0x30;
        j = i + 5;
        p = (u8 *)arg0 + off;
        LifeItemsMenu_NextPlace(pos, 4, k, d, (f32 *)(p + 0x10), &a, &b);
        LifeItemSlot_BuildIcon(p, (s32)arg1);
        q = Life_GetEquippedItem(j);
        if (*q != 0) {
            *(s32 *)p = LifeItem_GetPicture(*q);
            *(void **)(p + 0x20) = q;
            LifeItemSlot_SetEnabled(p, 1);
            LifeItemIcon_SetOwnItem(*(void **)(p + 0x2C), *(void **)(p + 0x20));
        } else {
            *(s32 *)p = 0;
            *(void **)(p + 0x20) = q;
            LifeItemSlot_SetEnabled(p, 0);
        }
        p[0x24] = LifeItemSlot_CalcActions((u8 *)arg0 + off, 1, 0, 0);
    }
}
#pragma dont_inline reset
#pragma cplusplus reset
extern void LifeHomeItems_CloseGap(void *, u16);
extern void LifeHomeItems_RefreshRange(void *, u16, u16);
extern void LifeHomeItems_RefreshCount(void *);
extern s32 Life_RemoveHomeItem(void *);
extern void NumberText_SetValue(void *, s32, s32, s32);
extern u8 LifeHomeItems_CountRows(void *);
extern void ScrollBar_SetCount(void *, s32);
/* Takes a thing out of the house. */
void LifeHomeItems_Remove(void *arg0, u16 arg1) {
    Life_RemoveHomeItem((void *)arg1);
    LifeHomeItems_CloseGap(arg0, arg1);
}

/* Draws again the things of the house after one is taken out. */
void LifeHomeItems_CloseGap(void *arg0, u16 arg1) {
    s32 *p = (s32 *)((u8 *)arg0 + 0x1D0);
    LifeHomeItems_RefreshRange(arg0, arg1, (u16)(*p - 1));
    *p = *p - 1;
    LifeHomeItems_RefreshCount(arg0);
}

#pragma dont_inline on
/* Writes how many things there are at home and adjusts the scroll bar. */
void LifeHomeItems_RefreshCount(void *arg0) {
    NumberText_SetValue(*(void **)arg0, *(s32 *)((u8 *)arg0 + 0x1D0), 1, 0);
    ScrollBar_SetCount(*(void **)((u8 *)arg0 + 0xC), LifeHomeItems_CountRows(arg0));
}
#pragma dont_inline reset

/* Draws again some places of the house. */
void LifeHomeItems_RefreshRange(void *arg0, u16 arg1, u16 arg2) {
    u16 i;
    for (i = arg1; i <= arg2; i++) {
        LifeItemSlot_Refresh((u8 *)arg0 + i * 0x30 + 0x1E0, 2);
    }
}

void* Life_GetHouse(void);
/* Tells how many things fit in the player's house. */
u8 LifeHomeItems_GetCapacity(void) {
    extern void *Life_GetHouse(void);
    extern u32 LifeHouse_GetStorageSize(u32 *);
    return LifeHouse_GetStorageSize(Life_GetHouse());
}

/* Adds a thing to the house and draws it in the last place. */
void LifeHomeItems_Add(void *arg0, void *arg1) {
    s32 n;
    Life_AddHomeItem(*(void **)((u8 *)arg1 + 0x20));
    n = Life_CountHomeItems();
    *(s32 *)((u8 *)arg0 + 0x1D0) = n;
    LifeItemSlot_Refresh((u8 *)arg0 + (n - 1) * 0x30 + 0x1E0, 2);
    LifeHomeItems_RefreshCount(arg0);
}

extern void LifeHomeItems_BuildCount(void *, void *);
extern void LifeHomeItems_BuildCells(void *, void *, void *, void *);
extern void LifeHomeItems_BuildIcons(void *, void *, void *, void *);
extern void LifeHomeItems_BuildScrollBar(void *, void *, void *);
/* Builds the part of the things kept at home. */
void LifeHomeItems_Build(void *arg0, void *arg1, void *arg2) {
    f32 b[2] __attribute__((aligned(16)));
    f32 a[2] __attribute__((aligned(16)));
    LifeHomeItems_BuildCount(arg0, arg2);
    Math_ClearVec4(a);
    Math_ClearVec4(b);
    LifeItemsMenu_ReadPlaces(a, 2, 0x18);
    LifeHomeItems_BuildWindow((s32)arg0, (s32)arg2, a, b);
    ((void (*)(void *, void *))LifeHomeItems_BuildSheet)(arg0, (u8 *)arg0 + 0x10);
    LifeHomeItems_BuildCells(arg0, (u8 *)arg0 + 0xF0, a, b);
    LifeHomeItems_BuildIcons(arg0, (u8 *)arg0 + 0xF0, a, b);
    LifeHomeItems_BuildScrollBar(arg0, arg1, arg2);
}

/* Draws the empty cells of the house, six in each row. */
void LifeHomeItems_BuildCells(void *arg0, void *arg1, void *arg2, void * __restrict arg3) {
    f32 pos[2] __attribute__((aligned(16)));
    u8 a;
    u8 b;
    f32 k;
    f32 d;
    s32 id;
    u16 i;
    u16 n;
    *(s32 *)((u8 *)arg0 + 0x10E0) = SurfBuilder_Create(0x40);
//PERM
    id = 0x40000B00;
    k = 46.0f;
    d = ((f32 *)arg3)[1] - ((f32 *)arg2)[1];
    a = 0;
    b = 0;
//END
    i = 0;
    n = ((u16 (*)(void))LifeHomeItems_GetCapacity)();
    for (; i < n; i++) {
        Math_ClearVec4(pos);
        LifeItemsMenu_NextPlace(arg2, 6, k, d, pos, &a, &b);
        SurfBuilder_AddGroupAt(*(void **)((u8 *)arg0 + 0x10E0), 0x103B, id, (s16)pos[0], (s16)pos[1]);
    }
    LifeItemsMenu_ShowComposed(arg1, *(s32 *)((u8 *)arg0 + 0x10E0), (u8 *)arg0 + 0x10F0);
}

#pragma dont_inline reset
#pragma dont_inline off
typedef struct { s32 a, b, c; } T42F90C;

extern void *NumberText_Create(void *, s32, s32);
extern int Life_CountHomeItems();
extern void NumberText_SetValue(void *, s32, s32, s32);
extern void NumberText_SetSymbol(void *, s32);
extern void NumberText_SetColor(void *, s32);
extern void NumberText_SetAlign(void *, s32);
extern void Pane_SetPos(void *, void *);
extern void Layout_LoadPoint(void *, s32, s32);
/* Writes how many things there are and how many fit. */
void LifeHomeItems_BuildCount(void *arg0, void *arg1) {
    void *LifeHomeItems_GetNumberPlace(void *arg0, void *arg1);
    T42F90C *p;
    s32 off;
    u8 i;
    for (i = 0; i < 3; i++) {
        off = i * 4;
        *(void **)((u8 *)arg0 + off) = NumberText_Create(arg1, 2, 0x10);
        Pane_SetRoot(*(void **)((u8 *)arg0 + off), 0);
        NumberText_SetAlign(*(void **)((u8 *)arg0 + off), 1);
        NumberText_SetColor(*(void **)((u8 *)arg0 + off), 3);
        {
            f32 pos[2] __attribute__((aligned(16)));
            Math_ClearVec4(pos);
            Layout_LoadPoint(pos, ((T42F90C *)lbl_1_rodata_2A4C8)[((s32 (*)(void *, u8))LifeHomeItems_GetNumberPlace)(arg0, i)].a, ((T42F90C *)lbl_1_rodata_2A4C8)[((s32 (*)(void *, u8))LifeHomeItems_GetNumberPlace)(arg0, i)].c);
            Pane_SetPos(*(void **)((u8 *)arg0 + off), pos);
        }
        if (((s32 (*)(void *, u8))LifeHomeItems_GetNumberPlace)(arg0, i) == 0x10) {
            s32 id = Life_CountHomeItems();
            *(s32 *)((u8 *)arg0 + 0x1D0) = id;
            NumberText_SetValue(*(void **)((u8 *)arg0 + off), id, 1, 0);
        } else if (((s32 (*)(void *, u8))LifeHomeItems_GetNumberPlace)(arg0, i) == 0x11) {
            NumberText_SetSymbol(*(void **)((u8 *)arg0 + off), 0xD);
        } else if (((s32 (*)(void *, u8))LifeHomeItems_GetNumberPlace)(arg0, i) == 0x12) {
            NumberText_SetValue(*(void **)((u8 *)arg0 + off), ((u16 (*)(void))LifeHomeItems_GetCapacity)(), 1, 0);
        }
    }
}

#pragma dont_inline reset

/* Tells which mark a number of the count of things uses. */
void *LifeHomeItems_GetNumberPlace(void *arg0, void *arg1) {
    return (u8 *)arg1 + 0x10;
}
#define F42E7AC ((void (*)(void *, s32))LifeItemSlot_SetEnabled)
#pragma optimization_level 1
/* Lets choose all the things, or only those that go in the place to fill. */
void LifeHomeItems_SetEnabled(void *self_, s32 mode, s32 mask) {
    u16 j;
    s32 wanted = mask;
    u8 *arg0 = self_;
    u8 *e;
    int v;
    s32 i;
    switch (mode) {
    case 0:
        for (i = 0; (u16)i < *(u32 *)(arg0 + 0x1d0); i++) {
            if (Life_IsAtHome()) {
                F42E7AC(arg0 + (u16)i * 0x30 + 0x1e0, 1);
            } else {
                F42E7AC(arg0 + (u16)i * 0x30 + 0x1e0, 0);
            }
        }
        break;
    case 1:
        for (j = 0; j < *(u32 *)(arg0 + 0x1d0); j++) {
            i = j * 0x30;
            e = arg0 + i;
            v = LifeItem_GetFlags((void *)**(u16 **)(e + 0x200));
            if (!((int(*)(u16))LifeItem_CanEquip)(**(u16 **)(e + 0x200))) {
                F42E7AC(arg0 + i + 0x1e0, 0);
            } else if (wanted) {
                if (v & wanted) {
                    F42E7AC(arg0 + i + 0x1e0, 1);
                } else {
                    F42E7AC(arg0 + i + 0x1e0, 0);
                }
            } else {
                if (!(v & 0xf0)) {
                    F42E7AC(arg0 + i + 0x1e0, 1);
                } else {
                    F42E7AC(arg0 + i + 0x1e0, 0);
                }
            }
        }
        break;
    }
}
#pragma optimization_level reset


typedef struct Slot42FBD0 { u8 pad0[0x24]; u8 x24; u8 pad25[0xB]; } Slot42FBD0;
typedef struct Obj42FBD0 { u8 pad0[0x1D0]; u32 count; u8 pad1D4[0xC]; Slot42FBD0 slot[1]; } Obj42FBD0;
/* Works out what can be done with each thing of the house. */
void LifeHomeItems_CalcActions(void *arg0, s32 arg1, s32 arg2) {
    Obj42FBD0 *obj = (Obj42FBD0 *)arg0;
    u16 i;
    for (i = 0; i < obj->count; i++) {
        if (arg1 != 0) {
            obj->slot[i].x24 = LifeItemSlot_CalcActions(&obj->slot[i], 2, 1, arg2);
        } else {
            obj->slot[i].x24 = LifeItemSlot_CalcActions(&obj->slot[i], 2, 0, 0);
        }
    }
}

/* Darkens the things that cannot be chosen now. */
void LifeHomeItems_RefreshShades(u8 *arg0) {
    u16 j;
    u16 i;
    for (i = 0; i < *(u32 *)(arg0 + 0x1D0); i++) {
        s32 off = i * 0x30;
        if (((s32 (*)(u8 *))LifeItemSlot_IsEnabled)(arg0 + 0x1E0 + off) != 0) {
            if (((int (*)(void *))LifeItemIcon_IsShaded)(*(void **)(arg0 + 0x20C + off)) != 0) {
                LifeItemIcon_SetFrameVisible(*(void **)(arg0 + 0x20C + off), 0);
            }
        } else {
            if (((int (*)(void *))LifeItemIcon_IsShaded)(*(void **)(arg0 + 0x20C + off)) == 0) {
                LifeItemIcon_SetFrameVisible(*(void **)(arg0 + 0x20C + off), 1);
            }
        }
    }
    for (j = *(u32 *)(arg0 + 0x1D0); j < ((u16 (*)(void))LifeHomeItems_GetCapacity)(); j++) {
        LifeItemIcon_SetFrameVisible(*(void **)(arg0 + j * 0x30 + 0x20C), 0);
    }
}

/* Tells how many rows of six the things of the house take. */
u8 LifeHomeItems_CountRows(void *arg0) {
    u32 n = M2C_FIELD(arg0, u32 *, 0x1D0);
    u8 q;
    if (n <= 6) {
        return 1;
    }
    q = n / 6;
    if (n % 6 != 0) {
        q = q + 1;
    }
    return q;
}

extern const f32 lbl_1_rodata_2A72C;
extern const f32 lbl_1_rodata_2A728;
void Math_SetRect(void *, f32, f32, f32, f32);
void Pane_SetRect(void *, void *);
void Pane_SetRectTransformed(void *, s32);
void Pane_SetClipping(void *, s32);
#pragma fp_contract off
/* Sets the window through which two rows of things are seen. */
void LifeHomeItems_BuildWindow(s32 arg0, s32 arg1, f32 *__restrict arg2, f32 *__restrict arg3) {
    f32 vec[4];
    Math_SetRect(vec, arg2[0], arg2[1], arg2[0] + arg2[0] * 6.0f, 46.0f + arg3[1]);
    Screen_AttachNode((void *)(arg0 + 0x10), arg1);
    Pane_SetRoot((void *)(arg0 + 0x10), 0);
    Pane_SetRect((void *)(arg0 + 0x10), vec);
    Pane_SetRectTransformed((void *)(arg0 + 0x10), 1);
    Pane_SetClipping((void *)(arg0 + 0x10), 1);
}
#pragma fp_contract reset

extern const f32 lbl_1_rodata_2A730;
void *ScrollBar_Add(void *, void *, u8, s32, s32, s32, s32, s32, f32);
void *fn_1_10D1C(void *);
void ScrollBar_SetPos(void *, f32, f32);

/* Adds the sheet that slides with the things of the house. */
void LifeHomeItems_BuildSheet(void *arg0) {
    s32 unused;
    u8 *self = arg0;
    Screen_AttachNode(&self[0xF0], unused);
    Pane_SetRoot(&self[0xF0], 0);
}
#pragma push
#pragma opt_common_subs off
#pragma opt_propagation off
typedef struct { s32 h; u8 pad4[0xC]; f32 pos[4]; u16 *q; u8 x24; u8 flags; u8 pad26[6]; void *x2c; } Item_42FE80;
typedef struct { u8 p0[0x1e0]; Item_42FE80 it[1]; } Row_42FE80;
/* the items lie 0x30 apart, so row n of the object is the object moved by n items */
#define ROW_42FE80(off) ((Row_42FE80 *)((u8 *)arg0 + (off)))
static inline Item_42FE80 *Item42FE80(void *row) { return (Item_42FE80 *)((u8 *)row + 0x1e0); }
static inline void Set42FE80(Item_42FE80 *it, u16 *q, s32 h, s32 on) {
    it->h = h;
    it->q = q;
    ((void (*)(void *, s32))LifeItemSlot_SetEnabled)(it, on);
}
/* Draws the icons of the things of the house. */
void LifeHomeItems_BuildIcons(void *arg0, void *arg1, void *arg2, void *arg3) {
    s32 Life_GetHomeItem();
    f32 k;
    f32 d;
    u8 col;
    u8 row;
    Row_42FE80 *used;
    Row_42FE80 *empty;
    s32 off;
    u16 *q;
    u16 i;
    s32 h;
    u16 n;
    k = 46.0f;
    d = ((f32 *)arg3)[1] - ((f32 *)arg2)[1];
    col = 0;
    row = 0;
    i = 0;
    n = ((u16 (*)(void))LifeHomeItems_GetCapacity)();
    for (; i < n; i++) {
        off = i * 0x30;
        LifeItemsMenu_NextPlace(arg2, 6, k, d, Item42FE80(ROW_42FE80(off))->pos, &col, &row);
        ((void (*)(void *, void *))LifeItemSlot_BuildIcon)(Item42FE80(ROW_42FE80(off)), arg1);
        q = ((u16 *(*)(u16))Life_GetHomeItem)(i);
        if (*q != 0) {
            h = LifeItem_GetPicture(*q);
            used = ROW_42FE80(off);
            Set42FE80(Item42FE80(used), q, h, 1);
            used->it[0].x24 = ((u8 (*)(void *, s32, s32, s32))LifeItemSlot_CalcActions)(Item42FE80(ROW_42FE80(off)), 2, 0, 0);
            LifeItemIcon_SetOwnItem(used->it[0].x2c, used->it[0].q);
        } else {
            empty = ROW_42FE80(off);
            Set42FE80(Item42FE80(empty), q, 0, 0);
            empty->it[0].x24 = 0;
        }
    }
    ((void (*)(void *, s32, s32))LifeHomeItems_SetEnabled)(arg0, 0, 0);
}
#pragma pop


/* Adds the scroll bar of the things of the house. */
void LifeHomeItems_BuildScrollBar(void *arg0, void *arg1, void *arg2) {
    f32 b[4] __attribute__((aligned(16)));
    f32 a[4] __attribute__((aligned(16)));
    Math_ClearVec4(a);
    Math_ClearVec4(b);
    LifeItemsMenu_ReadTwoPlaces(a, 2, 0x1A);
    M2C_FIELD(arg0, void **, 0xC) = ScrollBar_Add(arg1, arg2, ((s32 (*)(void *))LifeHomeItems_CountRows)(arg0), 2, 2, (s32)(b[1] - a[1]), 0, 0, 0.125f);
    Pane_SetRoot(fn_1_10D1C(M2C_FIELD(arg0, void **, 0xC)), 0);
    ScrollBar_SetPos(M2C_FIELD(arg0, void **, 0xC), a[0], a[1]);
}

extern const f32 lbl_1_rodata_2A730;
void *ScrollBar_Add(void *, void *, u8, s32, s32, s32, s32, s32, f32);
void *fn_1_10D1C(void *);
void ScrollBar_SetPos(void *, f32, f32);

/* Tells whether no more things fit in the house. */
int LifeHomeItems_IsFull(u8 *arg0) {
    return ((u16 (*)(u8 *))LifeHomeItems_GetCapacity)(arg0) == *(s32 *)(arg0 + 0x1D0);
}

void LifeItemButtons_BuildSheet(Unk42A184 *p, s32 arg1);
void LifeItemButtons_BuildMark(u8 *arg0, s32 arg1);
void LifeItemButtons_BuildCursor(u8 *arg0, s32 arg1);
extern void LifeItemButtons_Build(void *, s32);
/* Builds the three buttons above the screen of items. */
void LifeItemButtons_Build(void *arg0, s32 arg1) {
    LifeItemButtons_BuildSheet(arg0, arg1);
    LifeItemButtons_BuildMark(arg0, arg1);
    LifeItemButtons_BuildCursor(arg0, arg1);
}

#pragma cplusplus on
/* Frees the pictures and the cursor of the three buttons. */
extern "C" void LifeItemButtons_Release(u8 *arg0) {
    if (*(Obj425D24 **)(arg0 + 0x110) != 0) {
        delete *(Obj425D24 **)(arg0 + 0x110);
        *(Obj425D24 **)(arg0 + 0x110) = 0;
    }
    if (*(Obj425D24 **)(arg0 + 0x0) != 0) {
        delete *(Obj425D24 **)(arg0 + 0x0);
        *(Obj425D24 **)(arg0 + 0x0) = 0;
    }
}
#pragma cplusplus reset

void LifeItemButtons_DrawAll(void *p);
extern void *const lbl_1_rodata_2A630[];
extern void *LifeItemsMenu_NewCursor(s32, s32, s32, void *);
void LifeItemTextLink_Create(void *arg0);
extern void Slide_Create(void *);
/* Joins the pictures of the three buttons of the items in one. */
void LifeItemButtons_BuildSheet(Unk42A184 *p, s32 arg1) {
    p->unk110 = SurfBuilder_Create(0x40);
    LifeItemButtons_DrawAll(p);
    Screen_AttachNode(p->unk120, arg1);
    Pane_SetRoot(p->unk120, 0);
    Picture_SetData(p->unk120, SurfBuilder_Build(p->unk110, 1));
}

/* Draws the three buttons above the screen of items. */
void LifeItemButtons_DrawAll(void *arg0) {
    f32 pos[2] __attribute__((aligned(16)));
    Unk2A378 *e;
    u32 i = 0;
    do {
        s32 *q;
        Math_ClearVec4(pos);
        e = &((Unk2A378 *)lbl_1_rodata_2A630)[(u8)i];
        q = (s32 *)e->unk4;
        Layout_LoadPoint(pos, q[0], q[1]);
        SurfBuilder_AddGroup(*(void **)((u8 *)arg0 + 0x110), 0xF9E, e->unk0);
        i++;
    } while (i < 3);
}

void LifeItemsMenu_AddPictureAt(s32, void *, s32, s32, s32);
/* Adds the mark of the button of the screen of items. */
void LifeItemButtons_BuildMark(u8 *arg0, s32 arg1) {
    LifeItemsMenu_AddPictureAt(arg1, arg0 + 0x10, 0xF9E, 0x40000500, 0x40000084);
}

/* Adds the cursor of the three buttons, on the first. */
void LifeItemButtons_BuildCursor(u8 *arg0, s32 arg1) {
    void *p = Pane_GetPos(arg0 + 0x10);
    *(void **)arg0 = LifeItemsMenu_NewCursor(arg1, 0xF9E, 0x40000428, p);
    arg0[0x220] = 0;
}

extern const s32 lbl_1_rodata_2A4C8[];
/* Moves among the three buttons above the items. */
void LifeItemButtons_MoveCursor(u8 *arg0) {
    extern s32 Input_IsRightPressed(s32);
    extern s32 Input_IsLeftPressed(s32);
    f32 pos[2] __attribute__((aligned(16)));
    f32 v[2] __attribute__((aligned(16)));
    s8 *idx = (s8 *)arg0 + 0x220;
    if (Input_IsRightPressed(0) != 0) {
        if (++*idx == 3) {
            *idx = 0;
        }
    } else if (Input_IsLeftPressed(0) != 0) {
        if (--*idx < 0) {
            *idx = 2;
        }
    }
    Math_ClearVec4(pos);
    Layout_LoadPoint(pos, 0xF9E, ((s32 (*)[3])lbl_1_rodata_2A4C8)[*idx][1]);
    Pane_SetPos(*(void **)arg0, Math_SetPoint(v, pos[0], pos[1]));
}

extern void *const lbl_1_rodata_2A630[];
/* Tells which screen the chosen button of the items opens. */
s32 LifeItemButtons_GetScene(u8 *arg0) {
    return ((Unk2A378 *)lbl_1_rodata_2A630)[(s8)arg0[0x220]].unk8;
}

/* Starts the control of the cursor of the items. */
void *LifeItemFocus_Create(void *arg0) {
    u8 *end;
    u8 *p;
    *(u8 *)arg0 = 0;
    LifeItemTextLink_Create((u8 *)arg0 + 0x20);
    *(s32 *)((u8 *)arg0 + 0x38) = 4;
    *(u16 *)((u8 *)arg0 + 0x4A) = 0;
    Math_ClearVec4((u8 *)arg0 + 0x50);
    Math_ClearVec4((u8 *)arg0 + 0x60);
    p = (u8 *)arg0 + 0x80;
    end = (u8 *)arg0 + 0xA0;
    do {
        Math_ClearVec4(p);
        p += 0x10;
    } while (p < end);
    Slide_Create(end);
    *(s32 *)((u8 *)arg0 + 0x120) = 0;
    return arg0;
}

/* Starts empty the link of the cursor with the text box. */
void LifeItemTextLink_Create(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, u8 *, 4) = 0;
}

extern void Slide_Create(void *);
extern void LifeItemActions_Set(void *, u8);
/* Shows the actions of the item under the cursor. */
void LifeItemFocus_ShowActions(u8 *arg0) {
    u8 *base = *(u8 **)(arg0 + 0x28 + *(s32 *)(arg0 + 0x38) * 4);
    LifeItemActions_Set(*(void **)(arg0 + 0x1C), (base + *(u16 *)(arg0 + 0x44) * 0x30)[0x24]);
}

/* Tells whether the cursor is on the second of the two rows seen. */
s32 LifeItemFocus_IsOnSecondRow(void *arg0) {
    f32 buf[4] __attribute__((aligned(16)));
    Math_CopyPoint(buf, Pane_GetPos(*(void **)((u8 *)arg0 + 4)));
    Vec_SubtractSelf(buf, (u8 *)arg0 + 0x90);
    if (buf[1] == ((f32 *)((void **)((u8 *)arg0 + 0x28))[*(s32 *)((u8 *)arg0 + 0x38)])[5]) {
        return 0;
    }
    return 1;
}

/* Adds the cursor and the mark of the item being handled. */
void LifeItemFocus_BuildCursors(void *arg0, void *arg1) {
    *(void **)((u8 *)arg0 + 4) = LifeItemsMenu_NewCursor((s32)arg1, 0, 0, 0);
    *(void **)((u8 *)arg0 + 0xC) = LifeItemsMenu_NewCursor((s32)arg1, 0, 0, 0);
}

#pragma cplusplus on
extern "C" void LifeItemTextLink_Init(void *, s32);
extern "C" void LifeItemFocus_Start(u8 *);
extern "C" void ScrollBar_SetPosition(void *, s32, s32);
/* Joins the cursor to all the parts of the screen of items. */
extern "C" void LifeItemFocus_Init(void *arg0, void *arg1, void *arg2, void *arg3, void *arg4, void *arg5, s32 arg6) {
    u8 *self = (u8 *)arg0;
    f32 v[2][4] __attribute__((aligned(16)));

    *(s32 *)(self + 0x10) = (s32)arg1;
    *(s32 *)(self + 0x14) = (s32)arg2;
    *(s32 *)(self + 0x18) = (s32)arg3;
    *(s32 *)(self + 0x1C) = (s32)arg4;
    *(s32 *)(self + 8) = (s32)arg5;
    LifeItemTextLink_Init(self + 0x20, arg6);
    *(s32 *)(self + 0x28) = *(s32 *)(self + 0x10);
    *(s32 *)(self + 0x2C) = *(s32 *)(self + 0x14);
    *(s32 *)(self + 0x30) = *(s32 *)(self + 0x18) + 0x1E0;
    *(s32 *)(self + 0x34) = *(s32 *)(self + 0x1C) + 0x10;
    LifeItemsMenu_ReadPlaces(self + 0x80, 2, 5);
    Math_ClearVec4(v[0]);
    Math_ClearVec4(v[1]);
    LifeItemsMenu_ReadPlaces(v, 2, 0x18);
    self[0x124] = (u8)(v[1][1] - v[0][1]);
    *(s32 *)(self + 0x74) = LifeItem_GetPicture(1);
    (*(Obj425D84 **)(self + 0xC))->vf10(0);
    CursorFrame_FitPictureFromFile(*(void **)(self + 0xC), 0xF90, *(void **)(self + 0x74), 1);
    CursorFrame_SetStill(*(s32 *)(self + 0xC), 1);
    ScrollBar_SetPosition(*(void **)(*(u8 **)(self + 0x18) + 0xC), 0, 0);
    LifeItemFocus_Start(self);
}
#pragma cplusplus reset

s32 LifeItemFocus_IsFromSisterScreen(void);
void LifeItemFocus_SetZone(u8 *arg0, s32 arg1);
void LifeItemFocus_SetIndex(void *arg0, u16 arg1);
/* Puts the cursor on what he wears, or on the buttons when coming from a sister screen. */
void LifeItemFocus_Start(u8 *arg0) {
    if (LifeItemFocus_IsFromSisterScreen() == 0) {
        CursorFrame_FitPictureFromFile(*(void **)(arg0 + 4), 0xF90, *(void **)(arg0 + 0x74), 1);
        LifeItemFocus_SetZone(arg0, 0);
        LifeItemFocus_SetIndex(arg0, 0);
        LifeItemFocus_GoToZone(arg0, 5);
    } else {
        LifeItemFocus_GoToZone(arg0, 0);
    }
}

/* Tells whether the screen of items was not opened from the home menu. */
s32 LifeItemFocus_IsFromSisterScreen(void) {
    Scene_GetManager();
    return Scene_GetPrevious() != 0x14F;
}
#pragma cplusplus on
extern "C" void LifeItemFocus_Refresh(void *arg0, s32 arg1, s32 arg2);
extern "C" void LifeItemFocus_KeepHomePlace(u8 *, u16 *, void *);
#pragma opt_propagation off
struct V430808 { virtual void a(); virtual void b(); virtual void vf10(s32); };
/* Takes the cursor to another part and remembers where it was. */
extern "C" void LifeItemFocus_GoToZone(void *self_, s32 state_) {
    s32 v;
    s32 flag;
    u8 *pos;
    s32 state;
    u8 *self = (u8 *)self_;
    state = state_;
    s32 cur;
    flag = 0;
    cur = *(s32 *)(self + 0x38);
    if (cur == 4) {
        CursorFrame_FitPictureFromFile(*(void **)(self + 4), 0xf90, *(void **)(self + 0x74), 1);
    } else if (state == 3) {
        if ((u32)cur <= 2) {
            flag = 1;
            *(u16 *)(self + 0x48) = *(u16 *)(self + 0x44);
        }
    } else if (state == 5 || state == 2) {
        *(u16 *)(self + 0x48) = *(u16 *)(self + 0x44);
    } else if (state == 6) {
        if (cur == 3) {
            CursorFrame_FitPictureFromFile(*(void **)(self + 4), 0xf90, *(void **)(self + 0x74), 1);
        } else if (cur == 2) {
            if (*(s32 *)(*(u8 **)(self + 0x18) + 0x1d0) != 0) {
                ((void (*)(void *, void *, void *))LifeItemFocus_KeepHomePlace)(self, self + 0x4a, self + 0x60);
            }
        }
    }
    cur = *(s32 *)(self + 0x38);
    if ((cur == 2 && state == 5) || (cur == 2 && state == 3)) {
        Math_CopyVec4_F118(self + 0x50, Pane_GetPos(*(void **)(self + 4)));
    }
    pos = 0;
    if (state == 6) {
        if (((s32 (*)(void *))Node_IsVisible)(*(void **)(self + 0xc))) {
            (*(V430808 **)(self + 0xc))->vf10(0);
        }
        v = *(const s32 *)(self + 0x3c);
        LifeItemFocus_SetZone(self, *(s32 *)(self + 0x3c));
        LifeItemFocus_SetIndex(self, *(u16 *)(self + 0x48));
        if (v == 2) pos = self + 0x50;
    } else if (state == 3) {
        v = ((s32 (*)(u8 *))LifeItemActions_FindFirst)(*(u8 **)(self + 0x1c));
        LifeItemFocus_SetZone(self, state);
        LifeItemFocus_SetIndex(self, (u8)v);
    } else {
        LifeItemFocus_SetZone(self, state);
        LifeItemFocus_SetIndex(self, 0);
    }
    LifeItemFocus_Refresh(self, flag, (s32)pos);
}
#pragma opt_propagation reset
#pragma cplusplus reset


/* Changes the part that has the cursor and remembers the last one. */
void LifeItemFocus_SetZone(u8 *arg0, s32 arg1) {
    *(s32 *)(arg0 + 0x3C) = *(s32 *)(arg0 + 0x38);
    *(s32 *)(arg0 + 0x38) = arg1;
}

#pragma dont_inline on
/* Changes the place that has the cursor and remembers the last one. */
void LifeItemFocus_SetIndex(void *arg0, u16 arg1) {
    *(u16 *)((u8 *)arg0 + 0x46) = *(u16 *)((u8 *)arg0 + 0x44);
    *(u16 *)((u8 *)arg0 + 0x44) = arg1;
}

#pragma cplusplus on
extern "C" void LifeItemTextLink_Show(void *, u8);
extern "C" u8 LifeItemTextLink_IsShown(void *);
extern "C" s32 CursorFrame_IsBlinking(s32);
/* Shows the cursor of the present part and stops the others. */
extern "C" void LifeItemFocus_Refresh(void *arg0, s32 arg1, s32 arg2) {
    u8 *self = (u8 *)arg0;
    if (*(s32 *)(self + 0x38) == 5) {
        (*(Obj425D84 **)(self + 4))->vf10(0);
        ((Obj425D84 *)(*(u8 **)(self + 8) + 0x10))->vf10(0);
        CursorFrame_SetStill(**(s32 **)(self + 8), 0);
        LifeItemActions_ShowDefault(*(void **)(self + 0x1C));
        LifeItemActions_Refresh(*(void **)(self + 0x1C));
        LifeItemTextLink_Show(self + 0x20, 0);
    } else {
        if (((s32 (*)(void *))LifeItemTextLink_IsShown)(self + 0x20) == 0) {
            LifeItemTextLink_Show(self + 0x20, 1);
        }
        if (CursorFrame_IsBlinking(**(s32 **)(self + 8)) != 0) {
            CursorFrame_SetStill(**(s32 **)(self + 8), 1);
            ((Obj425D84 *)(*(u8 **)(self + 8) + 0x10))->vf10(1);
        }
        if (((s32 (*)(void *))Node_IsVisible)(*(void **)(self + 4)) == 0) {
            (*(Obj425D84 **)(self + 4))->vf10(1);
        }
        LifeItemFocus_PlaceCursor(arg0, arg1, (void *)arg2);
    }
}

extern void LifeItemFocus_ShowActions(void *);
/* Puts the cursor on its place, with the right size. */
void LifeItemFocus_PlaceCursor(void *arg0, s32 arg1, void *arg2)
{
    u8 *self = (u8 *)arg0;
    s32 id = 0;
    s32 value;
    f32 pos[4] __attribute__((aligned(16)));

    Math_ClearVec4(pos);
    if (arg2 != 0) {
        Math_CopyVec4_F118(pos, arg2);
    } else {
        Math_CopyVec4_F118(pos, ((u8 **)(self + 0x28))[*(s32 *)(self + 0x38)] + *(u16 *)(self + 0x44) * 0x30 + 0x10);
    }
    if (*(s32 *)(self + 0x38) == 3) {
        if (arg1 != 0) {
            id = 0x103A;
        }
        if (arg2 == 0) {
            Vec_AddSelf(pos, self + 0x80);
        }
    } else {
        if (arg1 != 0) {
            id = 0xF90;
        }
        if (arg2 == 0) {
            Vec_AddSelf(pos, self + 0x90);
        }
    }
    value = 0;
    if (arg1 != 0) {
        value = *(s32 *)(((u8 **)(self + 0x28))[*(s32 *)(self + 0x38)] + *(u16 *)(self + 0x44) * 0x30);
    }
    LifeItemsMenu_FitCursor(*(void **)(self + 4), pos, id, value);
    if (*(s32 *)(self + 0x38) != 3) {
        if (*(s32 *)(self + 0x38) != 2 && Life_IsAtHome() != 0) {
            LifeItemFocus_UpdateFillHint(self);
        }
        LifeItemFocus_ShowActions(self);
    }
}

#pragma cplusplus reset
#pragma cplusplus on
extern "C" void LifeItemActions_Unlock(u8 *arg0);
extern "C" void LifeItemFocus_MoveVertically(void *arg0, s32 arg1);
extern "C" void LifeItemFocus_MoveSideways(void *arg0, s32 arg1);
/* Moves the cursor of the items with the buttons; 0 when going back leaves the screen. */
extern "C" s32 LifeItemFocus_Move(void *self_, u8 b) {
#define self ((u8 *)self_)
    if (Input_IsRightPressed(0) || Input_IsLeftPressed(0)) {
        s32 cur = *(s32 *)(self + 0x38);
        if (cur == 5) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            LifeItemButtons_MoveCursor(*(u8 **)(self + 8));
            return 1;
        }
        if (cur == 3) return 1;
        LifeItemFocus_MoveSideways(self, 0);
    } else if (Input_IsUpPressed(0) || Input_IsDownPressed(0)) {
        if (*(s32 *)(self + 0x38) == 5) return 1;
        LifeItemFocus_MoveVertically(self, 0);
    } else if (Input_IsCancelPressed(0)) {
        s32 cur = *(s32 *)(self + 0x38);
        if (cur == 5) return 0;
        if (b == 0) {
            LifeItemFocus_GoToZone(self, 5);
        } else {
            if (cur == 2) {
                ((Flag0 *)self)->b5 = 0;
                ((void (*)(void *, s32, s32))LifeHomeItems_SetEnabled)(*(void **)(self + 0x18), 0, 0);
                ((void (*)(void *))LifeHomeItems_RefreshShades)(*(void **)(self + 0x18));
                ((void (*)(void *, s32, s32))LifeHomeItems_CalcActions)(*(void **)(self + 0x18), 0, 0);
            } else if (cur == 1) {
                ((Flag0 *)self)->b3 = 0;
                LifeItemActions_Unlock(*(u8 **)(self + 0x1c));
            } else if (cur == 0) {
                ((Flag0 *)self)->b2 = 0;
                LifeItemActions_Unlock(*(u8 **)(self + 0x1c));
            }
            LifeItemFocus_GoToZone(self, 6);
            LifeItemFocus_ShowActions(self);
            LifeItemActions_Refresh(*(void **)(self + 0x1c));
        }
    } else if (Input_IsAcceptPressed(0)) {
        LifeItemFocus_GoToZone(self, 6);
    }
    return 1;
}
#undef self
#pragma cplusplus reset


void LifeItemActions_Unlock(u8 *);
/* Lets the actions change again. */
void LifeItemActions_Unlock(u8 *arg0) {
    *arg0 = 0;
}
s32 LifeItemFocus_CanGoRound(u8 *, u32, u32);
s32 LifeItemFocus_GoToFullRow(u8 *);
/* Works out where the cursor goes to the left or right in each part. */
s32 LifeItemFocus_CalcSideMove(u8 *self, s32 dir) {
    u8 count;
    u16 start = 0;
    u16 pos;
    s32 ret = 3;
    if (*(s32 *)(self + 0x38) == 0) {
        if (self[0] & 0x20) {
            u32 k = (u8)((u16(*)(void *))LifeItemFocus_GetIndex)(self);
            if ((Input_IsRightPressed(0) && k == 4) || (Input_IsLeftPressed(0) && k == 3)) {
                return 1;
            }
        }
        count = 5;
    } else if (*(s32 *)(self + 0x38) == 1) {
        count = 4;
    } else {
        u16 n = *(s32 *)(*(u8 **)(self + 0x18) + 0x1d0);
        if ((s32)n < 6) {
            start = 0;
            count = n;
            if (!LifeItemFocus_CanGoRound(self, 0, (u16)(count - 1))) {
                return 0;
            }
        } else {
            if (*(u16 *)(self + 0x44) / 6 != n / 6) {
                int x = *(u16 *)(self + 0x44) + 1;
                u8 m = x % 6;
                count = x + (m ? 6 - m : 0);
                start = count - 6;
            } else {
                count = n;
                start = count - n % 6;
                if (!LifeItemFocus_GoToFullRow(self)) {
                    return 2;
                }
                if (!LifeItemFocus_CanGoRound(self, start, (u16)(count - 1))) {
                    return 0;
                }
            }
        }
    }
    pos = *(u16 *)(self + 0x44);
    if (dir == 2 || Input_IsLeftPressed(0)) {
        if (pos == start) {
            pos = count - 1;
        } else {
            pos--;
        }
    } else {
        pos++;
        if (pos == count) {
            pos = start;
        }
    }
    LifeItemFocus_SetIndex(self, pos);
    if (*(s32 *)(self + 0x38) == 2) {
        ret = 2;
        LifeItemFocus_PlaceOnRow(self, LifeItemFocus_IsOnSecondRow(self));
    }
    return ret;
}


/* Puts the cursor on the first or the second row of the house. */
void LifeItemFocus_PlaceOnRow(void *self, s32 arg1) {
    s32 k = 0;
    u8 *arg0 = self;
    f32 a[4] __attribute__((aligned(16)));
    u8 *base;
    if (arg1 == 1) {
        k = 6;
    }
    Math_ClearVec4(a);
    base = *(u8 **)(arg0 + 0x28 + *(s32 *)(arg0 + 0x38) * 4);
    a[0] = *(f32 *)(base + *(u16 *)(arg0 + 0x44) * 0x30 + 0x10);
    a[1] = *(f32 *)(base + k * 0x30 + 0x14);
    Vec_AddSelf(a, arg0 + 0x90);
    LifeItemsMenu_FitCursor(*(void **)(arg0 + 4), a, 0, 0);
    LifeItemFocus_ShowActions(arg0);
}
s32 LifeItemFocus_IsOnSecondRow(void *arg0);
void LifeItemFocus_SetZone(u8 *arg0, s32 a1_431140);
void LifeItemFocus_SetIndex(void *arg0, u16 a1_431140);
void LifeItemFocus_PlaceOnRow(void *self, s32 a1_431140);
u16 LifeItemFocus_GetRow(u8 *arg0);
void LifeItemFocus_SlideUp(u8 *arg0, int a1_431140);
void LifeItemFocus_SlideDown(u8 *arg0);
void LifeItemFocus_ReturnToHomePlace(void *arg0, s32 a1_431140);
u16 LifeItemFocus_GetIndex(void *arg0);
u8 LifeHomeItems_CountRows(void *arg0);

#pragma dont_inline on
/* Works out where the cursor goes up or down, between parts and rows. */
s32 LifeItemFocus_CalcVerticalMove(u8 *self, s32 a1_431140)
{
    s32 ret = 3;

    if (Input_IsUpPressed(0) != 0 && *(s32 *)(self + 0x38) == 0) return 1;
    if (Input_IsDownPressed(0) != 0 && *(s32 *)(self + 0x38) == 0) {
        if (self[0] & 0x20) return 1;
        if (*(u16 *)(self + 0x44) > 3) LifeItemFocus_SetIndex(self, 3);
        LifeItemFocus_SetZone(self, *(s32 *)(self + 0x38) + 1);
    } else if (Input_IsUpPressed(0) != 0 && *(s32 *)(self + 0x38) == 1) {
        if (self[0] & 0x10) return 1;
        if (*(u16 *)(self + 0x44) + 1 > 5) LifeItemFocus_SetIndex(self, 4);
        LifeItemFocus_SetZone(self, *(s32 *)(self + 0x38) - 1);
    } else if (Input_IsDownPressed(0) != 0 && *(s32 *)(self + 0x38) == 1) {
        u32 n = *(u32 *)(*(u8 **)(self + 0x18) + 0x1D0);
        if (n == 0 || (self[0] & 0x10)) return 1;
        if (n < 6 && *(u16 *)(self + 0x44) + 1 > n) {
            LifeItemFocus_SetIndex(self, n - 1);
        } else if (*(u16 *)(self + 0x4A) != 0) {
            LifeItemFocus_ReturnToHomePlace(self, *(u16 *)(self + 0x44));
            return 2;
        }
        LifeItemFocus_SetZone(self, *(s32 *)(self + 0x38) + 1);
    } else if (a1_431140 == 1 || (Input_IsUpPressed(0) != 0 && *(s32 *)(self + 0x38) == 2)) {
        if (LifeItemFocus_GetRow(self) == 1) {
            if (self[0] & 4) return 1;
            LifeItemFocus_SetZone(self, *(s32 *)(self + 0x38) - 1);
            if (*(u16 *)(self + 0x44) > 3) LifeItemFocus_SetIndex(self, 3);
            return 3;
        }
        if (LifeItemFocus_IsOnSecondRow(self) == 0) {
            LifeItemFocus_SlideUp(self, 0);
            return 2;
        }
        LifeItemFocus_SetIndex(self, *(u16 *)(self + 0x44) - 6);
        LifeItemFocus_PlaceOnRow(self, 0);
        return 2;
    } else if (Input_IsDownPressed(0) != 0 && *(s32 *)(self + 0x38) == 2) {
        if (*(u32 *)(*(u8 **)(self + 0x18) + 0x1D0) <= 6) return 1;
        if (LifeItemFocus_IsOnSecondRow(self) == 0) {
            u32 n = *(u32 *)(*(u8 **)(self + 0x18) + 0x1D0);
            if (*(u16 *)(self + 0x44) + 6 >= n) LifeItemFocus_SetIndex(self, n - 1);
            else LifeItemFocus_SetIndex(self, *(u16 *)(self + 0x44) + 6);
            LifeItemFocus_PlaceOnRow(self, 1);
            return 2;
        } else {
            if (LifeItemFocus_GetRow(self) == LifeHomeItems_CountRows(*(void **)(self + 0x18))) {
                if (LifeHomeItems_CountRows(*(void **)(self + 0x18)) == 2) return 0;
                LifeItemFocus_SlideUp(self, 1);
                self[0] |= 8;
                return 4;
            }
            LifeItemFocus_SlideDown(self);
            if (self[0] & 2) {
                self[0] &= ~2;
                LifeItemFocus_PlaceOnRow(self, 1);
            }
            return 2;
        }
    } else if (Input_IsUpPressed(0) != 0 && *(s32 *)(self + 0x38) == 3) {
        s32 v = ((s32 (*)(u8 *, u32))LifeItemActions_FindAbove)(*(u8 **)(self + 0x1C), (u8)*(u16 *)(self + 0x44));
        if ((u8)v == LifeItemFocus_GetIndex(self)) ret = 1;
        else LifeItemFocus_SetIndex(self, (u8)v);
    } else if (Input_IsDownPressed(0) != 0 && *(s32 *)(self + 0x38) == 3) {
        s32 v = ((s32 (*)(u8 *, u32))LifeItemActions_FindBelow)(*(u8 **)(self + 0x1C), (u8)*(u16 *)(self + 0x44));
        if ((u8)v == LifeItemFocus_GetIndex(self)) ret = 1;
        else LifeItemFocus_SetIndex(self, (u8)v);
    }
    return ret;
}
#pragma dont_inline reset


/* Tells in which row of the house the cursor is. */
u16 LifeItemFocus_GetRow(u8 *arg0) {
    u16 q = *(u16 *)(arg0 + 0x44) / 6;
    return q + 1;
}

/* Passes the cursor to the row below in the house. */
u16 LifeItemFocus_GoRowDown(u8 *arg0) {
    s32 a = LifeHomeItems_CountRows(*(void **)(arg0 + 0x18));
    u16 n;
    u16 b = LifeItemFocus_GetRow(arg0);
    if (b == a) {
        return 0;
    }
    n = *(u16 *)(arg0 + 0x44) + 6;
    if (n >= *(u32 *)(*(u8 **)(arg0 + 0x18) + 0x1D0)) {
        n = *(u32 *)(*(u8 **)(arg0 + 0x18) + 0x1D0) - 1;
        arg0[0] |= 2;
    }
    LifeItemFocus_SetIndex(arg0, n);
    return n / 6;
}

extern void ScrollBar_SetPosition(void *, s32, s32);
/* Passes the cursor to the row above, or to the first ones. */
u16 LifeItemFocus_GoRowUp(u8 *arg0, int arg1) {
    u8 x = 1;
    s32 m;
    u16 v;
    if (arg1 == 1) {
        x = LifeItemFocus_GetRow(arg0) - 1;
    }
    if (*(u16 *)(arg0 + 0x44) + 1 <= 6) {
        return LifeHomeItems_CountRows(*(void **)(arg0 + 0x18));
    }
    m = x * 6;
    v = *(u16 *)(arg0 + 0x44) - m;
    LifeItemFocus_SetIndex(arg0, v);
    return v / m;
}

#pragma cplusplus on
/* Slides the things of the house to show rows above. */
extern "C" void LifeItemFocus_SlideUp(u8 *arg0, int arg1) {
    u8 x = 1;
    u16 n;
    if (arg1 == 1) {
        x = LifeItemFocus_GetRow(arg0) - 2;
    }
    ((VSub431808 *)(arg0 + 0xA0))->vf28();
    ((VSub431808 *)(arg0 + 0xA0))->vf10(8, 0.0f, (s32)(arg0[0x124] * x));
    ((VSub431808 *)(arg0 + 0xA0))->vf18(*(s32 *)(arg0 + 0x18) + 0xF0);
    n = LifeItemFocus_GoRowUp(arg0, arg1);
    if (n != LifeHomeItems_CountRows(*(void **)(arg0 + 0x18))) {
        ScrollBar_SetPosition(*(void **)(*(u8 **)(arg0 + 0x18) + 0xC), n, 0);
        arg0[0] |= 1;
    }
}
#pragma cplusplus reset

extern void ScrollBar_SetPosition(void *, s32, s32);
#pragma cplusplus on
/* Slides the things of the house one row down. */
extern "C" void LifeItemFocus_SlideDown(u8 *arg0) {
    u16 n;
    ((VSub431808 *)(arg0 + 0xA0))->vf28();
    ((VSub431808 *)(arg0 + 0xA0))->vf10(8, 0.0f, -(s32)arg0[0x124]);
    ((VSub431808 *)(arg0 + 0xA0))->vf18(*(s32 *)(arg0 + 0x18) + 0xF0);
    n = LifeItemFocus_GoRowDown(arg0);
    if (n != 0) {
        ScrollBar_SetPosition(*(void **)(*(u8 **)(arg0 + 0x18) + 0xC), n, 0);
        arg0[0] |= 1;
    }
}
#pragma cplusplus reset

void LifeItemFocus_MarkChosen(u8 *arg0, void *arg1);
#pragma cplusplus on
/* Runs one frame of the slide of the things of the house. */
extern "C" void LifeItemFocus_UpdateSlide(u8 *arg0) {
    ((Obj427380 *)(arg0 + 0xA0))->vf1C();
}
#pragma cplusplus reset
/* Tells whether the place under the cursor is empty. */
void LifeItemFocus_IsSlotEmpty(u8 *arg0) {
    u8 *base = *(u8 **)(arg0 + 0x28 + *(s32 *)(arg0 + 0x38) * 4);
    LifeItemSlot_IsEmpty((s32 *)(base + *(u16 *)(arg0 + 0x44) * 0x30));
}

/* Marks the chosen item and takes the cursor to the actions. */
void LifeItemFocus_GoToActions(void *arg0) {
    LifeItemFocus_MarkChosen(arg0, Pane_GetPos(*(void **)((u8 *)arg0 + 4)));
    LifeItemFocus_GoToZone(arg0, 3);
}

extern void LifeHomeItems_SetEnabled(void *, s32, s32);
extern void LifeItemFocus_ReturnToHomePlace(void *, s32);
#pragma opt_common_subs off
/* Marks the empty place and takes the cursor to the things of the house that fit there. */
void LifeItemFocus_GoToHomeToFill(u8 *arg0) {
    s32 v = 0;
    if (*(s32 *)(arg0 + 0x38) == 0) {
        v = *(s32 *)(*(u8 **)(arg0 + 0x10) + *(u16 *)(arg0 + 0x44) * 4 + 0xF0);
    }
    {
        LifeHomeItems_SetEnabled(*(void **)(arg0 + 0x18), 1, v);
        LifeHomeItems_RefreshShades(*(void **)(arg0 + 0x18));
        LifeHomeItems_CalcActions(*(void **)(arg0 + 0x18), 1, v);
        LifeItemFocus_MarkChosen(arg0, Pane_GetPos(*(void **)(arg0 + 4)));
        if (*(u16 *)(arg0 + 0x4A) == 0) {
            LifeItemFocus_GoToZone(arg0, 2);
        } else {
            LifeItemFocus_ReturnToHomePlace(arg0, 0);
        }
        LifeItemFocus_ShowActions(arg0);
        LifeItemActions_Refresh(*(void **)(arg0 + 0x1C));
    }
}
#pragma opt_common_subs reset

#pragma cplusplus on
/* Leaves a mark on the chosen item while it is handled. */
extern "C" void LifeItemFocus_MarkChosen(u8 *arg0, void *arg1) {
    *(s32 *)(arg0 + 0x40) = *(s32 *)(arg0 + 0x38);
    *(u16 *)(arg0 + 0x70) = *(u16 *)(arg0 + 0x44);
    (*(Obj425D84 **)(arg0 + 0xC))->vf10(1);
    Pane_SetPos(*(void **)(arg0 + 0xC), arg1);
}
#pragma cplusplus reset
u16 LifeItemFocus_GetAction(void *);
/* Tells which action is chosen. */
u16 LifeItemFocus_GetAction(void *arg0) {
    return M2C_FIELD(arg0, u16 *, 0x44);
}

/* Gives the place under the cursor. */
void *LifeItemFocus_GetSlot(void *arg0) {
    u8 *p = (u8 *)arg0;
    return *(u8 **)(p + 0x28 + *(s32 *)(p + 0x38) * 4) + *(u16 *)(p + 0x44) * 0x30;
}

/* Gives the place of the item being handled. */
void *LifeItemFocus_GetChosenSlot(void *arg0) {
    u8 *p = (u8 *)arg0;
    return *(u8 **)(p + 0x28 + *(s32 *)(p + 0x40) * 4) + *(u16 *)(p + 0x70) * 0x30;
}
/* Moves the cursor when the thing under it is gone. */
void LifeItemFocus_FixAfterRemoval(void * obj_) {
    void LifeItemFocus_MoveVertically(void *arg0, s32 arg1);
    void LifeItemFocus_MoveSideways(void *arg0, s32 arg1);
    u8 * obj = (u8 *)obj_;
    s32 n = (u16)*(s32 *)(*(u8 **)(obj + 0x18) + 0x1D0);
    if (*(s32 *)(obj + 0x38) == 2) {
        if (n == 0 || *(u16 *)(obj + 0x44) >= (u32)n || n % 6 == 0) {
            if (*(u16 *)(obj + 0x44) == (u32)n) {
                if (*(u16 *)(obj + 0x44) % 6 == 0) {
                    if (LifeItemFocus_GetRow(obj) <= 2) {
                        LifeItemFocus_MoveVertically(obj, 1);
                    } else {
                        LifeItemFocus_SlideUp(obj, 0);
                    }
                } else {
                    LifeItemFocus_MoveSideways(obj, 2);
                }
            } else if (LifeItemFocus_IsOnSecondRow(obj) == 0) {
                if (n - *(u16 *)(obj + 0x44) <= 6 && n % 6 == 0) {
                    LifeItemFocus_SlideUp(obj, 0);
                }
            }
        }
    }
}


extern s32 LifeItemFocus_CalcSideMove(u8 *, s32);
extern s32 LifeItemFocus_CalcVerticalMove(u8 *, s32);
extern void LifeItemFocus_Refresh(void *, s32, s32);
/* Moves the cursor to the left or right and sounds. */
void LifeItemFocus_MoveSideways(void *arg0, s32 arg1) {
    s32 flags = LifeItemFocus_CalcSideMove(arg0, arg1);
    if (arg1 == 0 && (flags & 2)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    }
    if (flags & 1) {
        LifeItemFocus_Refresh(arg0, 0, 0);
    }
}

/* Moves the cursor up or down and sounds, with another sound for a long slide. */
void LifeItemFocus_MoveVertically(void *arg0, s32 arg1) {
    s32 flags = LifeItemFocus_CalcVerticalMove((u8 *)arg0, arg1);
    if (arg1 == 0) {
        if (flags & 2) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        } else if (flags & 4) {
            Sound_PlayEffect(Engine_GetSound(), 0x100E);
        }
    }
    if (flags & 1) {
        LifeItemFocus_Refresh(arg0, 0, 0);
    }
}

/* Gives the number of the place under the cursor among what he wears and carries. */
u16 LifeItemFocus_GetEquipIndex(void *arg0) {
    s32 add = 0;
    if (*(s32 *)((char *)arg0 + 0x38) == 1) {
        add = 5;
    }
    return add + *(u16 *)((char *)arg0 + 0x44);
}

/* Gives the number of the place being handled among what he wears and carries. */
u16 LifeItemFocus_GetChosenEquipIndex(void *arg0) {
    s32 add = 0;
    if (*(s32 *)((char *)arg0 + 0x40) == 1) {
        add = 5;
    }
    return add + *(u16 *)((char *)arg0 + 0x70);
}
#pragma cplusplus on
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V431D3C;
extern "C" void Math_CopyPoint(void *, void *);
extern "C" void *Pane_GetPos(void *);
extern "C" s32 LifeItemFocus_IsOnSecondRow(void *);
extern "C" u16 LifeItemFocus_GetRow(u8 *);
extern "C" void Math_ClearVec4(void *);
extern "C" void LifeItemsMenu_ReadPlaces(void *, s32, s32);
extern "C" void Math_CopyVec4_F118(void *, void *);
/* Remembers the first thing seen of the house, to go back there. */
extern "C" void LifeItemFocus_KeepHomePlace(u8 *self, u16 *out, void *pos) {
    V431D3C b, a, v;
    u16 idx;
    Math_CopyPoint(&v, Pane_GetPos(*(void **)(self + 4)));
    if (!LifeItemFocus_IsOnSecondRow(self)) {
        if (*(u16 *)(self + 0x44) < 6) {
            *out = 0;
            return;
        }
        idx = (LifeItemFocus_GetRow(self) - 1) * 6;
        v.x -= (f32)((*(u16 *)(self + 0x44) - idx) * 46);
    } else {
        idx = (LifeItemFocus_GetRow(self) - 2) * 6;
        Math_ClearVec4(&a);
        Math_ClearVec4(&b);
        LifeItemsMenu_ReadPlaces(&a, 2, 0x18);
        v.y -= b.y - a.y;
        v.x -= (f32)((*(u16 *)(self + 0x44) % 6) * 46);
    }
    *out = idx;
    Math_CopyVec4_F118(pos, &v);
}
#pragma cplusplus reset


/* Goes back to the row of the house that was seen before. */
void LifeItemFocus_ReturnToHomePlace(void *arg0, s32 arg1) {
    f32 pos[2] __attribute__((aligned(16)));
    u16 v = *(u16 *)((u8 *)arg0 + 0x4A) + arg1;
    *(u16 *)((u8 *)arg0 + 0x4A) = 0;
    Math_CopyPoint(pos, (u8 *)arg0 + 0x60);
    pos[0] += (f32)(arg1 * 0x2E);
    *(u16 *)((u8 *)arg0 + 0x48) = *(u16 *)((u8 *)arg0 + 0x44);
    LifeItemFocus_SetIndex(arg0, v);
    LifeItemFocus_SetZone(arg0, 2);
    LifeItemFocus_PlaceCursor(arg0, 0, pos);
}

extern void LifeItemActions_Refresh(void *);
/* Ends the slide and shows the actions of the item under the cursor. */
void LifeItemFocus_EndSlide(u8 *arg0) {
    arg0[0] &= 0xFE;
    LifeItemFocus_ShowActions(arg0);
    LifeItemActions_Refresh(*(void **)(arg0 + 0x1C));
}

extern s32 Input_IsRightPressed(s32);
extern s32 Input_IsLeftPressed(s32);
/* Puts the cursor on the first row after going back to the start. */
void LifeItemFocus_PlaceAfterSlide(Flag0 *arg0) {
    LifeItemFocus_PlaceOnRow(arg0, 0);
    arg0->b4 = 0;
}

/* Tells whether moving sideways has somewhere to go in a short row. */
s32 LifeItemFocus_CanGoRound(u8 *arg0, u32 arg1, u32 arg2) {
    if ((s32)(arg2 - arg1) >= 2) {
        return 1;
    }
    if ((Input_IsLeftPressed(0) != 0 && *(u16 *)(arg0 + 0x44) == arg1) ||
        (Input_IsRightPressed(0) != 0 && *(u16 *)(arg0 + 0x44) == arg2)) {
        return 0;
    }
    return 1;
}

/* From the last thing of a short row, goes to the row above. */
s32 LifeItemFocus_GoToFullRow(u8 *arg0) {
    extern s32 Input_IsRightPressed(s32);
    extern s32 LifeItemFocus_IsOnSecondRow(void *);
    extern void LifeItemFocus_SetIndex(void *, u16);
    extern void LifeItemFocus_PlaceOnRow(void *, s32);
    if (Input_IsRightPressed(0) == 0 || *(u16 *)(arg0 + 0x44) != *(u32 *)(*(u8 **)(arg0 + 0x18) + 0x1D0) - 1 || LifeItemFocus_IsOnSecondRow(arg0) == 0) {
        return 1;
    }
    LifeItemFocus_SetIndex(arg0, *(u16 *)(arg0 + 0x44) - 5);
    LifeItemFocus_PlaceOnRow(arg0, 0);
    return 0;
}

/* Lets fill an empty place only when there are things at home. */
void LifeItemFocus_UpdateFillHint(void *arg0) {
    extern s32 LifeItemSlot_CanBeFilled(Flag24 *arg0);
    extern void LifeItemSlot_SetCanBeFilled(Flag24 *arg0, s32 arg1);
    void *p = LifeItemFocus_GetSlot(arg0);
    if (LifeItemSlot_IsEmpty(p) != 0 && *(s32 *)(*(u8 **)((u8 *)arg0 + 0x18) + 0x1D0) != 0 && LifeItemSlot_CanBeFilled(p) == 0) {
        LifeItemSlot_SetCanBeFilled(p, 1);
    } else if (LifeItemSlot_IsEmpty(p) != 0 && *(s32 *)(*(u8 **)((u8 *)arg0 + 0x18) + 0x1D0) == 0 && LifeItemSlot_CanBeFilled(p) != 0) {
        LifeItemSlot_SetCanBeFilled(p, 0);
    }
}

extern void ListCursor_SetOrientation(void *, s32);
extern void fn_1_C7D24(void *, s32);
extern void fn_1_C7D2C(void *, s32);
extern void ListCursor_SetCount(void *, s32);
extern void ListCursor_SetColumns(void *, s32);
extern s32 LifeItemFocus_IsOnSecondRow(void *);
extern void LifeItemFocus_SetIndex(void *, u16);
extern void LifeItemFocus_PlaceOnRow(void *, s32);
s32 LifeItemSlot_CanBeFilled(Flag24 *arg0);
void LifeItemSlot_SetCanBeFilled(Flag24 *arg0, s32 arg1);
/* Tells whether an empty place can be filled. */
s32 LifeItemSlot_CanBeFilled(Flag24 *arg0) {
    return arg0->flag;
}

/* Says whether an empty place can be filled. */
void LifeItemSlot_SetCanBeFilled(Flag24 *arg0, s32 arg1) {
    if (arg1 != 0) {
        arg0->flag = 1;
    } else {
        arg0->flag = 0;
    }
}

/* Joins the cursor with the text box. */
void LifeItemTextLink_Init(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, u8 *, 4) = 1;
}

/* Shows or hides the text box of the items. */
void LifeItemTextLink_Show(void *arg0, u8 arg1) {
    LifeTextFrame_ShowLine(*(void **)arg0, (void *)arg1, 0);
    ((u8 *)arg0)[4] = arg1;
}

/* Tells whether the text box of the items is shown. */
u8 LifeItemTextLink_IsShown(void *arg0) {
    return ((u8 *)arg0)[4];
}

/* Creates the screen that loads a saved MLB Life game. */
void *LifeLoadMenu_New(s32 arg0) {
    void *p = Memory_New(0x2C70);
    if (p != 0) {
        p = LifeLoadMenu_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}

/* Starts the screen that loads a saved MLB Life game. */
void *LifeLoadMenu_Create(void *arg0) {
    u8 *p;
    SeasonScreen_Create(arg0);
    *(void **)arg0 = lbl_1_data_135B28;
    p = (u8 *)arg0 + 0x2BB0;
    do {
        Math_ClearVec4(p);
        p += 0x10;
    } while (p < (u8 *)arg0 + 0x2BE0);
    ListCursor_Create((u8 *)arg0 + 0x2BE4);
    *(s32 *)((u8 *)arg0 + 0x2C50) = 0;
    *(s32 *)((u8 *)arg0 + 0x2C54) = 0;
    __construct_array((u8 *)arg0 + 0x2C58, LifeSaveCardHolder_InitNull, LifeSaveCardHolder_Destroy, 4, 3);
    return arg0;
}

extern void LifeSaveCardHolder_Init(int *, int);
/* Leaves empty the place for the card of a saved game. */
void LifeSaveCardHolder_InitNull(int *arg0) {
    LifeSaveCardHolder_Init(arg0, 0);
}

/* Deletes the screen that loads a saved MLB Life game. */
void *LifeLoadMenu_Destroy(void *arg0, s32 arg1) {
    if (arg0 != NULL) {
        __destroy_arr((u8 *)arg0 + 0x2C58, LifeSaveCardHolder_Destroy, 4, 3);
        ListCursor_Destroy((u8 *)arg0 + 0x2BE4, -1);
        SeasonScreen_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern void fn_1_14348(void *);
extern void *SeasonSaveReader_Get(void);
extern void SeasonSaveReader_StartCheck(void *, s32);
extern void SeasonSaveReader_Forget(void);
extern void SeasonScreen_Init(void *);
void LifeLoadMenu_Init(void *arg0) {
    SeasonScreen_Init(arg0);
}

#pragma cplusplus on
/* Frees everything the screen that loads a saved MLB Life game built. */
extern "C" void LifeLoadMenu_Release(u8 *arg0) {
    if (*(Obj425D24 **)(arg0 + 0x2C50) != 0) {
        delete *(Obj425D24 **)(arg0 + 0x2C50);
        *(Obj425D24 **)(arg0 + 0x2C50) = 0;
    }
    if (*(Obj425D24 **)(arg0 + 0x2C54) != 0) {
        delete *(Obj425D24 **)(arg0 + 0x2C54);
        *(Obj425D24 **)(arg0 + 0x2C54) = 0;
    }
    fn_1_E4D1C(arg0);
    SeasonSaveReader_Forget();
}

/* Hides the cursor while the screen that loads a saved MLB Life game comes in. */
extern "C" void LifeLoadMenu_OnEnter(u8 *arg0) {
    fn_1_14348(arg0);
    (*(Obj425D84 **)(arg0 + 0x2C50))->vf10(0);
}

/* Shows the cursor when the screen that loads a saved MLB Life game is in. */
extern "C" void LifeLoadMenu_EndEnter(u8 *arg0) {
    SeasonScreen_Refresh(arg0);
    (*(Obj425D84 **)(arg0 + 0x2C50))->vf10(1);
    SeasonSaveReader_StartCheck(SeasonSaveReader_Get(), 1);
}

/* Hides the cursor when the screen that loads a saved MLB Life game leaves. */
extern "C" void LifeLoadMenu_OnLeave(u8 *arg0) {
    fn_1_17308(arg0);
    (*(Obj425D84 **)(arg0 + 0x2C50))->vf10(0);
}

#pragma cplusplus reset

extern u8 idList135AF0[68];
typedef struct Obj432BBC { u8 pad0[0x2BB0]; f32 m2BB0[4]; f32 m2BC0[4]; f32 m2BD0[2]; } Obj432BBC;
extern s32 lbl_1_data_135AD0[];
extern s32 lbl_1_data_135B20[2];
extern s32 lbl_1_data_135B1C;
extern const f32 lbl_1_rodata_2A764;
extern void *Picture_AddEmpty(s32);
extern void *LifeSaveCard_New(u8, s32);
extern void LifeSaveCardHolder_Set(void *, void *);
extern void *LifeSaveCardHolder_Get(void *);
/* Asks for the files of the screen that loads a saved MLB Life game. */
void LifeLoadMenu_RequestFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), idList135AF0, 1);
    Screen_SetState(arg0, 2);
}

/* Builds the screen that loads a saved MLB Life game when its files are in. */
void LifeLoadMenu_BuildStep(void *arg0) {
    SeasonScreen_Build(arg0);
    LifeLoadMenu_BuildParts(arg0);
    SeasonSaveReader_Create(arg0, 1, 1);
    LifeLoadMenu_SetState(arg0, 0);
}

#pragma cplusplus on
/* Runs one frame of the screen that loads a game. */
extern "C" void LifeLoadMenu_Update(Ptmf444AF4 *arg0) {
    Screen_Update(arg0);
    (arg0->*(arg0->pmf))();
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void LifeLoadMenu_WaitRead(void *arg0);
extern "C" void LifeLoadMenu_UpdateChoice(u8 *arg0);
extern "C" void LifeLoadMenu_WaitLoad(Obj427380 *arg0);
__declspec(section ".rodata") static void *lbl_1_rodata_2A740[9] = {
    0, (void *)-1, (void *)LifeLoadMenu_WaitRead, 0, (void *)-1, (void *)LifeLoadMenu_UpdateChoice,
    0, (void *)-1, (void *)LifeLoadMenu_WaitLoad
};
#pragma cplusplus reset
/* Changes what the screen that loads a game is doing. */
void LifeLoadMenu_SetState(void *arg0, int arg1) {
    Unk54CB10Tbl tbl;
    *(int *)((char *)arg0 + 0x2be0) = arg1;
    tbl = *(Unk54CB10Tbl *)lbl_1_rodata_2A740;
    LifeLoadMenu_SetHandler(arg0, tbl.e[arg1]);
}

/* Keeps the function that runs each frame in the screen that loads a game. */
void LifeLoadMenu_SetHandler(void *arg0, Unk54CB10 arg1) {
    *(Unk54CB10 *)((u8 *)arg0 + 0x2B98) = arg1;
}

extern int SeasonSaveReader_IsOpen(void);
int SeasonSaveReader_IsDone(void *arg0);
int SeasonSaveReader_HasSucceeded(void *arg0);
u8 SeasonSaveReader_IsSlotUsable(int arg0, u8 *arg1);
extern void *SeasonSaveReader_GetLastSlot(void);
extern s32 SeasonSaveReader_GetLifeSummary(void *, s32);
extern void LifeSaveCard_SetSave(void *, int, int, int);
extern void ListCursor_SetIndex(void *, s32);
void LifeLoadMenu_PlaceCursor(u8 *arg0);
/* Waits until the saved games are read and shows them on the three cards. */
void LifeLoadMenu_WaitRead(void *arg0) {
    u8 *self = arg0;
    void *p;
    s32 v;
    s32 b;
    s32 a;

    if (SeasonSaveReader_IsOpen() != 0) {
        if (SeasonSaveReader_IsDone(SeasonSaveReader_Get()) != 0) {
            CursorFrame_SetStill(*(s32 *)(self + 0x2C50), 0);
            p = SeasonSaveReader_Get();
            if (SeasonSaveReader_HasSucceeded(p) != 0) {
                a = ((s32 (*)(void *, s32))SeasonSaveReader_IsSlotUsable)(p, 0);
                b = SeasonSaveReader_GetLifeSummary(p, 0);
                LifeSaveCard_SetSave(LifeSaveCardHolder_Get(self + 0x2C58), 0, b, a);
                a = ((s32 (*)(void *, s32))SeasonSaveReader_IsSlotUsable)(p, 1);
                b = SeasonSaveReader_GetLifeSummary(p, 1);
                LifeSaveCard_SetSave(LifeSaveCardHolder_Get(self + 0x2C5C), 1, b, a);
                b = ((s32 (*)(void *, s32))SeasonSaveReader_IsSlotUsable)(p, 2);
                a = SeasonSaveReader_GetLifeSummary(p, 2);
                LifeSaveCard_SetSave(LifeSaveCardHolder_Get(self + 0x2C60), 2, a, b);
                v = ((s32 (*)(void *))SeasonSaveReader_GetLastSlot)(p);
                if (v != -1) {
                    ListCursor_SetIndex(self + 0x2BE4, v);
                }
                LifeLoadMenu_PlaceCursor(self);
            }
            LifeLoadMenu_SetState(arg0, 1);
        }
    }
}

/* Tells whether the reading or writing of saved games is over. */
int SeasonSaveReader_IsDone(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x50);
}

/* Tells whether the saved games could be read or written. */
int SeasonSaveReader_HasSucceeded(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x51);
}

/* Tells whether a saved game slot can be used (0 when the card check gave 1; SeasonSave_FindNewest skips those). */
u8 SeasonSaveReader_IsSlotUsable(int arg0, u8 *arg1) {
    return arg1[arg0 + 0x52];
}

extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);
extern void ListCursor_MoveUp(void *);
extern void ListCursor_MoveDown(void *);
extern int LifeSaveCard_HasSave(void *);
extern void SeasonSaveReader_StartLoad(void *, s32);
extern s32 Input_IsHelpPressed(void);
extern void SeasonScreen_OpenHelpOverlay(void *);
int SeasonSaveReader_MustReload(void *arg0);
void* SeasonSaveReader_GetLastSlot(void);
extern void* gSeasonSaveLastSlot[];
/* Tells which saved game is the last one, to put the cursor there. */
void* SeasonSaveReader_GetLastSlot(void) { return gSeasonSaveLastSlot[0]; }

#pragma cplusplus on
/* Lets the user choose one of the three saved games. */
extern "C" void LifeLoadMenu_UpdateChoice(u8 *arg0) {
    s32 idx;
    if (SeasonSaveReader_MustReload(SeasonSaveReader_Get()) != 0) {
        LifeSaveCard_SetSave(LifeSaveCardHolder_Get(arg0 + 0x2C58), 0, 0, 1);
        LifeSaveCard_SetSave(LifeSaveCardHolder_Get(arg0 + 0x2C5C), 1, 0, 1);
        LifeSaveCard_SetSave(LifeSaveCardHolder_Get(arg0 + 0x2C60), 2, 0, 1);
        CursorFrame_SetStill(*(s32 *)(arg0 + 0x2C50), 1);
        LifeLoadMenu_SetState(arg0, 0);
    } else if (Input_IsUpPressed(0)) {
        ListCursor_MoveUp(arg0 + 0x2BE4);
        LifeLoadMenu_PlaceCursor(arg0);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsDownPressed(0)) {
        ListCursor_MoveDown(arg0 + 0x2BE4);
        LifeLoadMenu_PlaceCursor(arg0);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsAcceptPressed(0)) {
        idx = ListCursor_GetIndex(arg0 + 0x2BE4);
        if (LifeSaveCard_HasSave(LifeSaveCardHolder_Get(arg0 + idx * 4 + 0x2C58)) != 0) {
            SeasonSaveReader_StartLoad(SeasonSaveReader_Get(), idx);
            CursorFrame_SetStill(*(s32 *)(arg0 + 0x2C50), 1);
            LifeLoadMenu_SetState(arg0, 2);
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
        }
    } else if (Input_IsCancelPressed(0)) {
        SeasonSaveReader_StartCheck(SeasonSaveReader_Get(), 0);
        ((Obj427380 *)arg0)->vfBC();
    } else if (Input_IsHelpPressed()) {
        SeasonScreen_OpenHelpOverlay(arg0);
    }
}
#pragma cplusplus reset

/* Tells whether the saved games have to be read again. */
int SeasonSaveReader_MustReload(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x56);
}

#pragma cplusplus on
/* Leaves the screen that loads a game. */
extern "C" int LifeLoadMenu_GoBack(Obj427380 *arg0) {
    arg0->vfC0(0x1A1, 0);
    Screen_SetState(arg0, 7);
    Sound_PlayEffect(Engine_GetSound(), 0x1002);
    return 1;
}

extern "C" int SeasonSaveReader_IsOpen(void);
extern "C" s32 SeasonSaveReader_WasRefused(void *arg0);
extern "C" void LifeSaveCard_SetSave(void *, int, int, int);
#pragma dont_inline on
/* Waits until the game is loaded and goes to the home menu. */
extern "C" void LifeLoadMenu_WaitLoad(Obj427380 *arg0) {
    if (SeasonSaveReader_IsOpen() != 0) {
        if (SeasonSaveReader_IsDone(SeasonSaveReader_Get()) != 0) {
            if (SeasonSaveReader_HasSucceeded(SeasonSaveReader_Get()) != 0) {
                arg0->vfC0(0x14F, 0);
                Screen_SetState(arg0, 7);
            } else {
                if (SeasonSaveReader_WasRefused(SeasonSaveReader_Get()) == 0) {
                    LifeSaveCard_SetSave(LifeSaveCardHolder_Get((u8 *)arg0 + 0x2C58), 0, 0, 1);
                    LifeSaveCard_SetSave(LifeSaveCardHolder_Get((u8 *)arg0 + 0x2C5C), 1, 0, 1);
                    LifeSaveCard_SetSave(LifeSaveCardHolder_Get((u8 *)arg0 + 0x2C60), 2, 0, 1);
                }
                CursorFrame_SetStill(*(s32 *)((u8 *)arg0 + 0x2C50), 0);
                LifeLoadMenu_SetState(arg0, 1);
            }
        }
    }
}
#pragma dont_inline reset
#pragma cplusplus reset
/* Tells whether the saved games stay as they were after a failed attempt. */
s32 SeasonSaveReader_WasRefused(void *arg0) {
    return *(s32 *)((u8 *)arg0 + 0x58) == 1;
}

#pragma dont_inline on
/* Works out where the three cards of saved games go. */
void LifeLoadMenu_CalcPlaces(void *self) {
    Obj432BBC *arg0 = self;
    f32 t;
    Layout_LoadPoint(arg0->m2BB0, lbl_1_data_135AD0[0], lbl_1_data_135B20[0]);
    Layout_LoadPoint(arg0->m2BC0, lbl_1_data_135AD0[0], lbl_1_data_135B20[1]);
    arg0->m2BD0[0] = arg0->m2BB0[0];
    t = 2.0f * arg0->m2BC0[1];
    arg0->m2BD0[1] = t - arg0->m2BB0[1];
}
#pragma dont_inline reset

/* Builds the parts of the screen that loads a game. */
M2C_UNK LifeLoadMenu_BuildParts(void *arg0) {
    extern void LifeLoadMenu_InitCursor(void *);
    extern void LifeLoadMenu_CalcPlaces(void *);
    extern void LifeLoadMenu_BuildTitle(void *);
    extern void LifeLoadMenu_BuildCards(void *);
    extern void LifeLoadMenu_BuildCursor(void *);
    LifeLoadMenu_InitCursor(arg0);
    LifeLoadMenu_CalcPlaces(arg0);
    LifeLoadMenu_BuildTitle(arg0);
    LifeLoadMenu_BuildCards(arg0);
    LifeLoadMenu_BuildCursor(arg0);
}

#pragma cplusplus on
/* Adds the title of the screen that loads a game. */
extern "C" void LifeLoadMenu_BuildTitle(u8 *arg0) {
    *(void **)(arg0 + 0x2C54) = Picture_AddEmpty(Screen_GetLayer(arg0, 0xC));
    Picture_Load(*(void **)(arg0 + 0x2C54), lbl_1_data_135AD0[0], lbl_1_data_135B1C);
    (*(Obj425D84 **)(arg0 + 0x2C54))->vf10(1);
}

#pragma cplusplus on
/* Creates the three cards of saved games. */
extern "C" void LifeLoadMenu_BuildCards(u8 *arg0) {
    void *slot;
    u8 i;
    for (i = 0; i < 3; i++) {
        slot = arg0 + 0x2C58 + i * 4;
        LifeSaveCardHolder_Set(slot, LifeSaveCard_New(i, Screen_GetLayer(arg0, 8)));
        Pane_SetPos(LifeSaveCardHolder_Get(slot), arg0 + 0x2BB0 + i * 0x10);
        ((Obj425D84 *)LifeSaveCardHolder_Get(slot))->vf10(1);
    }
}

extern "C" void *CursorFrame_New(s32, s32);
extern "C" void CursorFrame_SetSize(void *, f32, f32);
extern const f32 lbl_1_rodata_2A768;
extern const f32 lbl_1_rodata_2A76C;
#pragma cplusplus on
/* Adds the cursor of the saved games, stopped until they are read. */
extern "C" void LifeLoadMenu_BuildCursor(u8 *arg0) {
    Obj425D84 *obj = (Obj425D84 *)CursorFrame_New(Screen_GetLayer(arg0, 0xD), 0);
    *(Obj425D84 **)(arg0 + 0x2C50) = obj;
    Pane_SetRoot(obj, 0);
    Pane_SetPos(*(void **)(arg0 + 0x2C50), arg0 + 0x2BB0 + ListCursor_GetIndex(arg0 + 0x2BE4) * 0x10);
    CursorFrame_SetSize(*(void **)(arg0 + 0x2C50), 492.0f, 108.0f);
    CursorFrame_SetStill(*(s32 *)(arg0 + 0x2C50), 1);
    (*(Obj425D84 **)(arg0 + 0x2C50))->vf10(1);
}

#pragma cplusplus on
/* Puts the cursor of the screen that loads a saved MLB Life game on the chosen option. */
extern "C" void LifeLoadMenu_PlaceCursor(u8 *arg0) {
    Pane_SetPos(*(void **)(arg0 + 0x2C50), arg0 + 0x2BB0 + ListCursor_GetIndex(arg0 + 0x2BE4) * 0x10);
}

/* Prepares the choice among the three saved games. */
void LifeLoadMenu_InitCursor(void *arg0) {
    u8 *p = (u8 *)arg0;
    ListCursor_SetOrientation(p + 0x2BE4, 0);
    fn_1_C7D24(p + 0x2BE4, 0);
    fn_1_C7D2C(p + 0x2BE4, 0);
    ListCursor_SetCount(p + 0x2BE4, 3);
    ListCursor_SetColumns(p + 0x2BE4, 3);
}

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

/* Keeps the card of a saved game of MLB Life in an empty place. */
void LifeSaveCardHolder_Init(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
/* Deletes the card of a saved game of MLB Life that a screen keeps. */
extern "C" void *LifeSaveCardHolder_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        D6A40_Del *p = *(D6A40_Del **)arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" void * LifeSaveCardHolder_Access(void *arg0);
/* Gives the kept card of a saved game of MLB Life. */
extern "C" void * LifeSaveCardHolder_Get(void *arg0) { return LifeSaveCardHolder_Access(arg0); }
/* Reads the kept card of a saved game of MLB Life. */
extern "C" void *LifeSaveCardHolder_Access(void *arg0) { return *(void **)arg0; }

#pragma cplusplus reset

#pragma cplusplus on
/* Keeps a new card of a saved game of MLB Life and deletes the old one. */
extern "C" void LifeSaveCardHolder_Set(void *a0, void *a1) {
    D890C_Holder *arg0 = (D890C_Holder *)a0;
    D6A40_Del *arg1 = (D6A40_Del *)a1;
    D6A40_Del *p = arg0->object;
    if (p != 0 && p != arg1) {
        delete p;
    }
    arg0->object = arg1;
}
#pragma cplusplus reset


char lbl_1_data_1358E8[3] = "%d";
char lbl_1_data_1358EC[3] = "%d";
void *lbl_1_data_1358F0[60] = {
    0, 0, (void *)LifePropertyMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)LifePropertyMenu_Release, (void *)LifePropertyMenu_Init,
    (void *)SeasonScreen_AreFilesReady, (void *)LifePropertyMenu_RequestFiles, (void *)Screen_WaitFiles,
    (void *)Screen_StartBuild, (void *)LifePropertyMenu_BuildStep, (void *)Screen_UpdateEnter,
    (void *)LifePropertyMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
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
void *lbl_1_data_1359E0[60] = {
    0, 0, (void *)LifeItemsMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)LifeItemsMenu_Release, (void *)LifeItemsMenu_Init, (void *)SeasonScreen_AreFilesReady,
    (void *)LifeItemsMenu_RequestFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild,
    (void *)LifeItemsMenu_BuildStep, (void *)Screen_UpdateEnter, (void *)LifeItemsMenu_Update,
    (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet,
    (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348,
    (void *)fn_1_14344, (void *)SeasonScreen_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340,
    (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts,
    (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp,
    (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode
};
