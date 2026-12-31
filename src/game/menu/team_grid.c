/* Functions from 0x00236D68 to 0x0024FF18 of ovl_main, found by decomp-toolkit. */
#include "common.h"
extern s32 CpuSub_PickPinchRunner(u32, u32, s32);
extern void *CpuSub_GetOpponentAtPosition(u32);
#pragma cplusplus on
class V2412A8 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32, f32, f32);
    virtual void vf14();
    virtual void vf18(s32);
    virtual void vf10(s32, f32);
};
struct Obj2412A8 {
    u8 pad0[0x660];
    s32 a[7];
    s32 pad67C[4];
    s32 unk68C;
    s32 b[7];
    struct { s32 x, y; } c[7];
    u8 pad6E4[0x710 - 0x6E4];
    V2412A8 sub;
};
#pragma cplusplus reset
extern const f32 lbl_1_rodata_202CC;

extern u32 Traits_HasPinchHitterRole(u32 *);
extern u32 Traits_HasToughOut(void *);
extern u32 Traits_HasOppositeField(void *);
extern u32 Traits_HasSprayHitter(void *);
extern u32 Traits_GetInfieldHit(void *);
extern u32 Traits_HasHitForAvg(void *);
extern u32 Traits_HasPowerHitter(void *);
extern u32 Traits_HasPinchHitter(void *);
extern u32 Traits_HasTwoStrikeWeakness(void *);
extern u32 Traits_HasFirstPitch(void *);
extern s32 Traits_GetSwing(void *);
extern u32 Traits_HasDefensiveSubRole(u32 *);
extern u32 Traits_HasPinchRunnerRole(u32 *);
extern u32 Bases_GetMask(void);
/* How well each kind of pitcher (row) does each pitching job (column). */
extern const u8 lbl_1_rodata_1EFA0[8][8];
extern const u8 lbl_1_rodata_1EF90[];
extern u8 *gGameState;
extern u32 Traits_GetPitcherRole(void *);
extern s32 CpuSub_IsPitcherOverworked(void *);
extern s32 CpuSub_HasRelieversLeft(void);
extern s32 CpuSub_HasStrongerTeammate(void);
extern u32 CpuSub_GetBestReserveContact(void);
extern u32 CpuSub_GetBestReservePower(void);
extern s32 CpuSub_HasBackupForPosition(u32, u32);
extern u8 *CpuSub_GetBatterEntry(void);
s32 CpuSub_HasPitchersLeft(void);
extern void Memory_Delete(void *);
extern void Slide_Create(void *);
extern void Slide_SetForgetsAtEnd(void *, s32);
extern void *TeamPicker_CreateList(void *);
extern void TeamPicker_ClearPlace(void *);
extern int fn_1_240050(void *);
extern void Pane_Destroy(void *, s32);
extern void *lbl_1_data_63FD8[];
#pragma cplusplus on
class V24A0B4 { public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32, f32, f32); virtual void vf14();
    virtual void vf18(void *); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28();
};
struct S24A0B4 { u8 pad0[0x32AC]; u8 at32AC[0x3670 - 0x32AC]; u8 at3670[0x4130 - 0x3670]; void *at4130; u8 pad[0x4140 - 0x4134]; V24A0B4 at4140; };
extern "C" f32 Pane_GetY(void *);
extern "C" s16 PlayerPlate_GetHeight(void);
extern "C" s32 ListCursor_GetLastVisibleRow(void *);
#pragma cplusplus reset
#pragma cplusplus on
struct VObjDel44E4D4 { virtual ~VObjDel44E4D4(); };
#pragma cplusplus reset
#pragma cplusplus on
class Fn24036CSub { public: virtual void vf08(s32); };
class Fn24036CDel { public: virtual ~Fn24036CDel(); };
class Fn24036CObj {
public:
virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
virtual void vf58(); virtual void vf5C();
u8 pad04[0x34];
u8 at38[0x6B8];
Fn24036CSub *at6F0;
};
#pragma cplusplus reset
#pragma cplusplus on
class V24D870 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void *vf10(); virtual void vf14();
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
};
class V2443C0 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };
class V2423Del { public: virtual ~V2423Del(); };
class V244B94 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(void *);
};
#pragma cplusplus reset
struct Rod28_242E { s32 v[7]; };
extern u8 *gMatch;
extern u8 *Match_GetChangeState(void);
extern u8 fn_1_7DAA8(void *);
extern void Match_RefreshFielders(void);
extern void *PlayerListMark_New(void *);
extern void fn_1_85874(void *, s32);
extern void PlayerListMark_Show(void *, s32);
extern u8 lbl_1_data_63850[72];
extern void Player_Create(void *);
extern void Player_Destroy(void *, s32);
extern void MatchSub_BuildBenchList(void *, s32);
extern void TeamGrid_PlaceCursor(void *, s32);
extern void TeamGrid_SetCursorInUse(void *, s32);
extern void Picture_Load(void *, s32, s32);
extern s32 lbl_1_data_64288[];
static s32 sTeams30[30] = {
    1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15,
    16, 17, 18, 19, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30
};
static s32 sTeams32[32] = {
    1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 31, 32,
    15, 16, 17, 18, 19, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30
};
static s32 sExtraTeams5[4] = { 77, 78, 79, 80 };
static s32 sExtraTeams6[3] = { 77, 78, 80 };
static s32 sExtraTeams7[3] = { 77, 79, 80 };
static s32 sOtherTeams[32] = {
    33, 34, 35, 36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48,
    49, 50, 51, 52, 53, 54, 55, 56, 57, 58, 59, 60, 61, 62, 63, 64
};
extern f32 lbl_1_data_64298[][3][2];
extern struct Rod28_242E lbl_1_rodata_202E4;
extern void Math_ClearVec4(void *);
extern void TeamPicker_GetLogoPos(void *, int);
extern f32 TeamPicker_GetLogoGap(void);
extern void TeamPicker_GetLeftGroupPos(void *);
extern void TeamPicker_GetRightGroupPos(void *);
extern s32 Input_IsWiiRemote(s32);
extern void Layout_LoadPoint(void *, s32, s32);
extern void FielderMenu_Destroy(void *, s32);
extern void TeamPicker_MovePlace(void *, void *, s32);
extern void TeamPicker_DrawStrips(void *);
extern void TeamPicker_GoPreviousPlace(s32 *);
extern void SurfBuilder_AddFromFile(void *, s32, s32);
extern void *SurfBuilder_Build(void *, s32);
extern void Picture_SetData(void *, void *);
extern void __destroy_arr(void *, void *, s32, s32);
extern u8 *Match_GetChangeState(void);
extern void UpdateTask_Create(void *);
extern void ModelSet_Create(void *);
extern void Node_Init(void *);
extern void AmbientLight_Init(void *);
extern void DirectionalLight_Init(void *);
extern void DirectionalLight_Destroy(void *);
extern void __construct_array(void *, void *, void *, s32, s32);
extern u8 lbl_1_data_64468[];
extern const f32 lbl_1_rodata_1FF80;
extern const f32 lbl_1_rodata_1FF84;
extern void *Picture_Create(void *);
extern void Picture_Destroy();
extern void Screen_AttachNode(void *, void *);
extern void *Memory_New(u32);
extern void *TextBase_Create(void *);
#pragma cplusplus on
struct VObj24657C {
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
    virtual void vfD8(); virtual void *vfDC();
};
struct T24657C {
    u8 pad0[0x3384];
    s32 unk3384;
    s32 unk3388;
    s32 unk338C;
    u8 unk3390;
    u8 pad3391[0x49C0 - 0x3391];
    u8 unk49C0;
    u8 unk49C1;
    u8 pad49C2[0x4B04 - 0x49C2];
    s32 unk4B04[40];
    u8 unk4BA4[40];
    s32 unk4BCC;
    void *unk4BD0;
};
struct VObj23C5E0 {
    virtual void v08(s32);
    virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void v40(); virtual s32 v44(void *, void *);
};
#pragma cplusplus reset
extern void Pane_SetRoot(void *, s32);
extern void Picture_SetAutoPos(void *, s32);
extern void Picture_SetInset(void *, f32);
extern void TeamLogo_SetPicture(void *, s32, s32);
extern u32 Node_IsVisible(void *);
extern void *lbl_1_bss_E970[12];

static inline u32 FindOrAdd23CAFC(void *arg0, s32 key) {
    u32 i;

    for (i = 0; i < M2C_FIELD(arg0, u32 *, 0x128); i++) {
        if (M2C_FIELD(arg0, void ***, 0x12C)[i] == lbl_1_bss_E970[key]) {
            return i;
        }
    }
    if (M2C_FIELD(arg0, u32 *, 0x128) >= 12) {
        return 0;
    }
    i = M2C_FIELD(arg0, u32 *, 0x128);
    M2C_FIELD(arg0, void ***, 0x12C)[i] = lbl_1_bss_E970[key];
    M2C_FIELD(arg0, u32 *, 0x128)++;
    return i;
}
extern void TeamLogo_LoadPicture(void *);
extern void *StretchFrame_New(void *, s32);
extern void StretchFrame_SetSize(void *, f32, f32);
extern void fn_1_CC7C0(void *, s32);
extern void fn_1_243070(void *);
extern s32 ListCursor_GetVisibleRows(void *);
extern s32 ListCursor_GetFirstRow(void *);
extern void ScrollBar_SetPosition(void *, s32, s32);
extern u8 *Arrange_GetTeam(s32);
extern void *Screen_GetTransitions(void *);
extern void SlideGroup_Add(void *, void *);
extern void SlideGroup_Start(void *, void *, s32, s32, s32, s32);
extern u8 Match_GetBattingSide(void);
extern void TeamGrid_HideUnseenRows(void *);
extern void StretchFrame_SetPosVector(void *, void *);
extern void StretchFrame_SetColorStep(void *, s32);
extern const f32 lbl_1_rodata_202E0;
void fn_1_242BF4(u8 *arg0, u8 arg1);
void TeamPicker_SetFrameColor(u8 *arg0, s32 arg1);
#pragma cplusplus on
class V242C08 { public: virtual void vf08(s32); };
#pragma cplusplus reset
typedef struct Fn23D1B4VT {
    u8 pad0[0x10];
    void (*unk10)(void *, s32);
} Fn23D1B4VT;
typedef struct Fn23D1B4Obj2 {
    u8 pad0[0xF0];
    Fn23D1B4VT *vt;
} Fn23D1B4Obj2;
typedef struct Fn23D1B4Obj {
    u8 pad0[0xF0];
    void (**vt)(void *, s32);
} Fn23D1B4Obj;
extern s32 Text_GetLength();
extern void LogoText_PlaceLetters();
extern void *Memory_NewArray(u32);
extern void *memset(void *, int, u32);
extern const u16 lbl_1_rodata_14CF4;
/* One letter of a text sprite: corners, texture coordinates and color. */
typedef struct TextGlyph {
    u8 pad0[0x4];
    s16 x0, y0, x1, y1;
    s16 u0, v0, u1, v1;
    u8 r, g, b, a;
    u8 x18;
    u8 x19;
    u8 pad1A[0x2];
} TextGlyph;
/* Text sprite of the other font (LogoText_SetLetters): the string's copy sits at 0x178. */
typedef struct LabelSprite {
    u8 pad0[0x40];
    f32 boxWidth;
    f32 boxHeight;
    u8 pad48[0xAC];
    u32 magic; /* 'SURF': the 0x2C bytes of the surface the sprite draws */
    s32 surfaceSize;
    s32 xFC;
    s16 surfaceWidth;
    s16 surfaceHeight;
    s16 x104;
    s16 x106;
    u16 x108;
    u16 glyphCount;
    void *surfaceGlyphs;
    void *surfaceTextures;
    void *surfacePalettes;
    s32 x118;
    s32 x11C;
    u32 textureCount;
    void **textures;
    u32 paletteCount;
    void **palettes;
    TextGlyph *glyphs;
    void **textureBuffer;
    void *x138;
    s32 maxLength;
    u8 pad140[0x8];
    s16 x148;
    u8 pad14A[0x2];
    s32 spacing;
    u8 pad150[0x28];
    u16 *text;
    u16 glyphWidth;
    u16 glyphHeight;
    u16 cellWidth;
    u16 cellHeight;
    s32 x184;
    s32 paletteKey;
    s32 width;
    u8 fixedLength;
} LabelSprite;
extern const s32 lbl_1_rodata_1FF50[12];
/* Loads one of the 12 palettes the label sprites share. */
static inline void loadLabelPalette(s32 index) {
    extern void *FileData_LoadPalette(s32, s32);
    s32 id = lbl_1_rodata_1FF50[index];

    lbl_1_bss_E970[index] = (void *)id;
    lbl_1_bss_E970[index] = FileData_LoadPalette(0x21A, id);
}
/* Slot of a palette in the sprite's list of up to 12; adds it when it isn't there yet. */
static inline u32 findOrAddPalette(LabelSprite *self, u32 key) {
    u32 i;

    for (i = 0; i < self->paletteCount; i++) {
        if (self->palettes[i] == lbl_1_bss_E970[key]) {
            return i;
        }
    }
    if (self->paletteCount >= 12) {
        return 0;
    }
    i = self->paletteCount;
    self->palettes[i] = lbl_1_bss_E970[key];
    self->paletteCount++;
    return i;
}
/* Blank columns to skip after each letter, by character code, in the two fonts (-1: no such letter). */
extern void Pane_SetScaleX(void *, f32);
/* Text sprite with its own copy of the string (NameText_SetText, NameText_SetBytes). */
typedef struct TextSprite {
    u8 pad0[0x10A];
    u16 glyphCount;
    u8 pad10C[0x24];
    TextGlyph *glyphs;
    u8 pad134[0x8];
    s32 maxLength;
    u8 pad140[0xC];
    s32 spacing;
    u8 pad150[0x28];
    s32 font;
    u8 pad17C[0x8];
    u16 *text;
    u16 glyphWidth;
    u16 glyphHeight;
    u16 cellWidth;
    u16 cellHeight;
    s32 x190;
    s32 x194;
    s32 width;
    s32 height;
    u8 fixedLength;
} TextSprite;
extern void TextBase_Destroy(void *, s32);
extern u8 lbl_1_data_61848[72];
extern u8 lbl_1_data_617E0[104];
extern void *Pane_Create(void *);
extern void *Memory_NewInHeap(int, int);
extern void Memory_DeleteArray(void *);
typedef struct {
    u32 unk0;
    u16 unk4;
    u16 unk6;
    u16 unk8;
    u8 unkA[6];
} Data60AB0;


typedef struct Unk2375Inner {
    u8 unk0;
    u8 pad1;
    u8 unk2;
    u8 pad3;
    u8 unk4;
    u8 pad5[8];
    u8 unkD;
    u8 unkE;
    u8 padF;
    u8 unk10;
} Unk2375Inner;

typedef struct Unk236EEntry {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
    u8 unk4;
    u8 unk5;
} Unk236EEntry;

/* Tests of the substitution rules, and the helpers that read the two teams' lists. */
typedef int (*ReliefCondition)(void);
typedef s32 (*SubstituteCondition)(void);
void *CpuSub_GetTeam(void);
u32 CpuSub_GetPlayerIndex(s32 arg0);
s32 CpuSub_FindIndexAtPosition(u32 arg0);
u8 *CpuSub_GetEntry(s32 arg0);
u8 *CpuSub_GetEntryAtPosition(s32 arg0);
void *CpuSub_GetPlayerAtPosition(int arg0);
void *CpuSub_GetPlayer(s32 arg0);
void *CpuSub_GetEntryPlayer(Unk236EEntry *arg0);
s32 CpuSub_FindBatterIndex(void);
u8 *CpuSub_GetBatterEntry(void);
void *CpuSub_GetBatter(void);
s32 CpuSub_FindRunnerIndex(s32 arg0);
Unk236EEntry *CpuSub_GetRunnerEntry(s32 arg0);
void *CpuSub_GetRunner(s32 arg0);
u32 CpuSub_GetWarmingPitcher(s32 arg0);
void CpuSub_SetWarmingPitcher(s32 arg0, u32 arg1);
void CpuSub_ReplacePlayer(s32 arg0, s32 arg1, s32 arg2);
void CpuSub_SwapPositions(s32 arg0, s32 arg1);
void *CpuSub_GetOpponentAtPosition(u32 arg0);
void *CpuSub_GetOpposingBatter(void);
s32 CpuSub_CountFieldersLeft(void);
s32 CpuSub_CountPitchersLeft(void);
u32 CpuSub_GetStarterCount(void);
u32 CpuSub_GetStarterStart(void);
u32 CpuSub_GetBenchCount(void);
u32 CpuSub_GetBenchStart(void);
u32 CpuSub_GetBullpenCount(void);
u32 CpuSub_GetBullpenStart(void);
s32 CpuSub_GetReserveCount(void);
u32 CpuSub_GetReserveStart(void);
s32 CpuSub_CountWarmingPitchers(void);

typedef struct Unk2375Outer {
    u8 pad0[0x3864C];
    u8 unk3864C;
    u8 pad3864D[2];
    u8 unk3864F[2];
    Unk236EEntry unk38651[40];
    u8 pad38741[3];
    u8 *unk38744;
    Unk236EEntry *unk38748;
    u8 *unk3874C;
    void *unk38750;
    u8 pad38754[4];
    Unk2375Inner *unk38758;
    Unk2375Inner *unk3875C;
} Unk2375Outer;

/* What Unk2375Outer.unk38750 points to; Unk2375Outer has one of its own at 0x3864A. */
typedef struct Unk23B248Side {
    u8 pad0[4];
    u8 unk4;
    u8 pad5[2];
    Unk236EEntry entries[40];
} Unk23B248Side;

extern Unk2375Outer *gAtBat;
extern u8 *CpuSub_GetEntry(s32);
extern void CpuSub_SetUpTeam(s32);
extern void CpuSub_ConsiderPinchHitter(void);
extern s32 CpuSub_OrderPinchHitter(void);
extern void CpuSub_PickPinchRunners(void);
extern s32 CpuSub_OrderPinchRunner(void);
typedef struct Unk23BF58 {
    u16 unk0;
    u16 unk2;
    u16 unk4;
    u16 unk6;
} Unk23BF58;
extern Unk23BF58 gClubRanks[];

typedef struct Unk24356C {
    u32 unk0;
    u32 unk4;
    u32 unk8;
    u32 unkC;
    u8 unk10;
    u8 unk11;
    u32 unk14;
} Unk24356C;

typedef struct Unk24E004 {
    void* unk0;
} Unk24E004;

typedef struct Unk24DE80VTable {
    u8 pad0[0xC4];
    void *(*unkC4)(void *);
} Unk24DE80VTable;

typedef struct Unk24DE80 {
    Unk24DE80VTable *vtable;
} Unk24DE80;

typedef struct Unk24DEB0SubVTable {
    u8 pad0[0x10];
    void (*unk10)(void *, s32);
} Unk24DEB0SubVTable;

typedef struct Unk24DEB0Sub {
    Unk24DEB0SubVTable *vtable;
} Unk24DEB0Sub;

typedef struct Unk24DEB0 {
    u8 pad0[0x3860];
    Unk24DEB0Sub unk3860;
} Unk24DEB0;

typedef struct Unk24006C {
    s32 unk0;
    s32 unk4;
} Unk24006C;

extern void MenuScreen_ShowSheet(void *);
extern void MenuScreen_HideSheet(void *);
extern void fn_1_E4E10(void *, s32);
extern s32 BullpenMenu_GetSelectedPlayer(void *);
extern s32 BullpenMenu_CanLeave(void *);
extern void BullpenMenu_CollectRelievers(void *);
extern void BullpenMenu_BuildRelieverList(void *);
extern void BullpenMenu_FillRelieverList(void *);
extern void BullpenMenu_BuildWarmupPanel(void *);
extern void BullpenMenu_FillWarmupSlots(void *);
extern void BullpenMenu_UpdateDirtyFlag(void *);
extern void *GameRoot_GetFrontLayer(void);
extern Unk24DEB0Sub *CursorFrame_New(void *, s32);
extern void CursorFrame_SetStill(void *, s32);

extern u8 lbl_1_data_645E4[340];
extern void *DefenseSubMenu_Create(void*);
extern u8 lbl_1_data_64488[];

extern u32 lbl_1_data_64040[25];
extern u32 lbl_1_data_640A4[3];
extern int PickerTeamList_Empty();
extern int fn_1_243458(int *);
extern void Slide_Destroy(void *, s32);
extern void *TeamPicker_DestroyList(void *, s32);
extern void Picture_SetLinearFilter(void *, s32);
extern void *UpdateTask_Destroy(void *, s32);
extern void Memory_Delete(void *);
extern void *PickerTeamList_Create(void *);
extern void *PickerTeamList_FindEntry(void *, void *);
extern s32 fn_1_240AE0();
extern int TeamPicker_IsSamePlace();
extern void TeamPicker_InitPlace(void *, void *);
extern void TeamPicker_StepForward(void *, void *, s32);
extern void TeamPicker_GetFirstPlace(void *, void *);
extern void TeamPicker_CopyPlace(void *, void *);
void *TeamPicker_GetEntry();
s32 TeamPicker_GetTeam(void *);
s32 TeamPicker_GetNextTeam(void *);
void TeamPicker_GetEndPlace(void *, void *);
extern u32 TeamPicker_CountToPreviousGroup(void *);
extern void Pane_SetPos(void *);
typedef struct Unk240458 {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    u8 e;
    u8 f;
    void *g;
} Unk240458;
typedef struct Unk240458Obj { u8 pad[0x38]; s32 f38[2]; u8 pad2[0x658 - 0x40]; s32 f658[2]; } Unk240458Obj;

#pragma auto_inline off

#pragma auto_inline reset

#pragma function_align 4
#pragma dont_inline on

#pragma dont_inline reset
#pragma function_align reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma auto_inline off

/* CpuSub_GetEntryAtPosition, for the functions that have it inlined. */
static inline Unk236EEntry *findEntry(s32 position) {
    Unk2375Outer *outer = gAtBat;
    Unk2375Inner *inner = outer->unk38758;
    u32 i = inner->unk0;
    u32 end = i + inner->unkD;
    Unk236EEntry *found;
    for (; i < end; i++) {
        found = &outer->unk38651[i];
        if (found->unk2 == (u32)position) {
            break;
        }
    }
    return found;
}

#pragma dont_inline off
#pragma auto_inline off

#pragma auto_inline reset
#pragma dont_inline reset

#pragma dont_inline reset
/* CpuSub_GetEntryAtPosition for the other team. */
static inline Unk236EEntry *findOtherTeamEntry(s32 position) {
    Unk2375Outer *outer = gAtBat;
    Unk2375Inner *inner = outer->unk3875C;
    u32 i = inner->unk0;
    u32 end = i + inner->unkD;
    Unk236EEntry *found;
    for (; i < end; i++) {
        found = &outer->unk38748[i];
        if (found->unk2 == (u32)position) {
            break;
        }
    }
    return found;
}

#pragma function_align 4

static inline s32 fn_1_237088_find(void) {
    Unk236EEntry *p;
    Unk2375Inner *inner;
    Unk2375Outer *outer;
    u32 i;
    u32 end;
    u32 target;
    s32 ret = -1;
    outer = gAtBat;
    inner = outer->unk38758;
    target = gMatch[0x19F08];
    i = inner->unk0;
    end = i + inner->unkD;
    p = &outer->unk38651[i];
    for (; i < end; p++, i++) {
        if (target == p->unk1) {
            ret = i;
            break;
        }
    }
    return ret;
}

/* fn_1_237088_find for the other team. */
static inline s32 findOtherTeamIndex(void) {
    Unk236EEntry *p;
    Unk2375Inner *inner;
    Unk2375Outer *outer;
    u32 i;
    u32 end;
    u32 target;
    s32 ret = -1;
    outer = gAtBat;
    inner = outer->unk3875C;
    target = gMatch[0x19F08];
    i = inner->unk0;
    end = i + inner->unkD;
    p = &outer->unk38748[i];
    for (; i < end; p++, i++) {
        if (target == p->unk1) {
            ret = i;
            break;
        }
    }
    return ret;
}

#pragma dont_inline off
#pragma auto_inline off

#pragma auto_inline reset
#pragma dont_inline reset

#pragma dont_inline on

#pragma function_align reset

#pragma function_align 4

#pragma dont_inline reset
#pragma auto_inline off

#pragma dont_inline off
#pragma auto_inline off

#pragma dont_inline off
#pragma auto_inline off
#pragma function_align 4

#pragma auto_inline reset
#pragma dont_inline on

#pragma function_align 4

#pragma function_align reset

#pragma dont_inline reset

#pragma push
/* When the computer brings in a relief pitcher. The limits work as in PinchHitRule. */
typedef struct ReliefRule {
    u16 positions;
    u8 score;
    u8 firstInning;
    u8 lastInning;
    u8 condition;
    u8 minLead;
    u8 maxLead;
    u8 minStat0B;
    u8 minStat1F;
    u8 minStat04;
    u8 pitcherCondition;
    u8 force;
    u8 rating;
} ReliefRule;
extern const ReliefRule lbl_1_rodata_1EFE0[];
s32 CpuSub_PickWarmUp(u32, s32);
s32 Match_GetBattingLead(void);
s32 CpuSub_CountWarmingPitchers(void);
int CpuSub_AcceptAlways(void);
int CpuSub_IsHalfInningStart(void);
int CpuSub_AcceptAlways_237C38(void);
int CpuSub_IsFielderPitching_237C40(void);
int CpuSub_IsPitcherTiring(void);
int CpuSub_IsPitcherNearlyTired(void);
s32 fn_1_237CFC(void);

/* Either of the two pitchers waiting to come in has been chosen. */
u32 CpuSub_GetWarmingPitcher(s32 arg0);
static inline s32 hasRelieverWaiting(void) {
    u32 first = CpuSub_GetWarmingPitcher(0);
    u32 second = CpuSub_GetWarmingPitcher(1);

    if (first >= 0x28 && second >= 0x28) {
        return 0;
    }
    return 1;
}

/* Drops a waiting pitcher who is too tired. */
void *CpuSub_GetPlayer(s32 arg0);
void CpuSub_SetWarmingPitcher(s32 arg0, u32 arg1);
static inline s32 dropTiredReliever(u32 slot) {
    s32 tired = 0;
    u32 id = CpuSub_GetWarmingPitcher(slot);

    if (id >= 0x28) {
        return 0;
    }
    if (*(u16 *)(*(u8 **)((u8 *)CpuSub_GetPlayer(id) + 0x10) + 2) >= 1100) {
        tired = 1;
    }
    if (tired) {
        CpuSub_SetWarmingPitcher(slot, 0xFF);
        return 1;
    }
    return 0;
}

/* There is a free slot for a reliever, and somebody left to take it. */
static inline s32 canChooseReliever(void) {
    u32 first = CpuSub_GetWarmingPitcher(0);
    u32 second = CpuSub_GetWarmingPitcher(1);

    if (first < 0x28 && second < 0x28) {
        return 0;
    }
    return CpuSub_CountPitchersLeft() != 0;
}

#pragma dont_inline off
#pragma use_lmw_stmw on

#pragma pop

extern s32 CpuSub_RateWarmUp(void *, u32, s32);

/* How good a pitcher is for a pitching job: the start of CpuSub_RateWarmUp and CpuSub_RateReliever. */
#pragma push
#pragma fp_contract off
static inline s32 pitcherRating(u8 *info, u32 job) {
    extern const f32 lbl_1_rodata_1F568;
    extern const f32 lbl_1_rodata_1F56C;
    u8 *player = *(u8 **)(info + 0xC);
    u32 type = (u8)Traits_GetPitcherRole(player + 0x7C);
    s32 ability = (player[0x90] - 80) * 5 + lbl_1_rodata_1F568 * (s32)player[0x91];
    s32 rating;

    ability = ability + lbl_1_rodata_1F56C * (s32)player[0x92];
    rating = lbl_1_rodata_1EFA0[type][job] * 40;
    rating += lbl_1_rodata_1EF90[info[3]] * 20;
    rating += ability * 2000 / 1215;
    switch (job) {
    case 7:
        if (player[0x6E] > 3) {
            rating += 100;
        }
        break;
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
        if (player[0x6D] > 3) {
            rating += 100;
        }
        break;
    }
    return rating;
}
#pragma pop

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma push
#pragma dont_inline off
#pragma use_lmw_stmw off
#pragma fp_contract off
#pragma opt_lifetimes off

#pragma pop

extern u8 *gMatch;
void *CpuSub_GetPlayerAtPosition(int arg0);
extern s8 Traits_HasDefensiveLiability(void *);
extern s32 CpuSub_FindIndexAtPosition(u32);
extern s32 CpuSub_WillBatAgain(s32);
extern s32 Lineup_CalcPositionRating(u8 *, s32);
extern const u8 lbl_1_rodata_1F578[8];
extern const u8 lbl_1_rodata_1F580[9];


/* When the computer changes a fielder. The limits work as in PinchHitRule. */
typedef struct FielderChangeRule {
    u16 positions;
    u8 firstInning;
    u8 lastInning;
    u8 condition;
    u8 minLead;
    u8 maxLead;
    u8 fielderCondition;
    u8 force;
    u8 rating;
} FielderChangeRule;
typedef s32 (*FielderCondition)(u32 position, s32 misplaced);
extern const FielderChangeRule lbl_1_rodata_1F58C[];
extern s32 Match_GetBattingLead(void);
s32 CpuSub_AcceptAlways_2386DC(void);
s32 CpuSub_IsHalfInningStart_2386E4(void);
s32 CpuSub_AcceptAlways_2386FC(void);
s32 CpuSub_IsMovedFielderUnfit(u32, s32);
s32 CpuSub_LacksGoodAptitude(u32);
s32 CpuSub_LacksFairAptitude(u32);
s32 CpuSub_LacksPoorAptitude(u32);
s32 CpuSub_IsWeakFielderBattingAgain(void *);
s32 CpuSub_IsFielderSubstitute(s32);

/* When the computer sends in a pinch hitter: a row applies to the batting positions in its mask, between two
   innings and two score differences (0 = no limit), with the bases as in its mask. */
typedef struct PinchHitRule {
    u16 positions;
    u8 firstInning;
    u8 lastInning;
    u8 condition;
    u8 minLead;
    u8 maxLead;
    u8 bases;
    u8 playerCondition;
    u8 force;
    u8 rating;
} PinchHitRule;
extern const PinchHitRule lbl_1_rodata_1F5D8[];
extern const PinchHitRule lbl_1_rodata_1F680[];
s32 CpuSub_AcceptAlways_2394BC(void);
s32 CpuSub_IsHalfInningStart_2394C4(void);
s32 CpuSub_AcceptAlways_2394DC(void);
s32 CpuSub_HasBetterContactBat(void);
s32 CpuSub_HasContactBatGoodBackup(void);
s32 CpuSub_HasContactBatFairBackup(void);
s32 CpuSub_HasContactBatPoorBackup(void);
s32 CpuSub_HasBetterPowerBat(void);
s32 CpuSub_HasPowerBatGoodBackup(void);
s32 CpuSub_HasPowerBatFairBackup(void);
s32 CpuSub_HasPowerBatPoorBackup(void);
s32 CpuSub_CanHitForPitcher(void);
s32 CpuSub_IsPitcherBattingInLastInning(void);
s32 CpuSub_IsTiredPitcherBatting(void);
s32 CpuSub_IsExhaustedPitcherBatting(void);
s32 fn_1_2399E4(void);
s32 CpuSub_IsBatterSubstitute(void);
s32 CpuSub_HasOverduePinchHitter(void);
/* By the computer's level, three steps each. */
extern s32 Match_GetFieldingLead(void);

static inline s32 hasFieldersLeft(void) {
    return CpuSub_CountFieldersLeft() != 0;
}

/* When the computer changes its pitcher. The limits work as in PinchHitRule; the last three are the least the
   pitcher must have done (0 = any). */
typedef struct PitcherChangeRule {
    u16 positions;
    u8 firstInning;
    u8 lastInning;
    u8 condition;
    u8 minLead;
    u8 maxLead;
    u8 minStat0B;
    u8 minStat1F;
    u8 minStat04;
    u8 pitcherCondition;
    u8 force;
    u8 rating;
} PitcherChangeRule;
extern const PitcherChangeRule pitcherChangeRules[];
extern s32 Match_GetBattingLead(void);
s32 CpuSub_AcceptAlways_23A328(void);
s32 CpuSub_IsHalfInningStart_23A330(void);
s32 CpuSub_AcceptAlways_23A348(void);
s32 CpuSub_NeedsLeftySpecialist(void);
s32 CpuSub_HasFacedTwoBatters(void);
s32 CpuSub_IsFielderPitching(void);
s32 CpuSub_IsPitcherTired(void);
s32 CpuSub_IsPitcherExhausted(void);
s32 fn_1_23A590(void);
s32 fn_1_23A5C8(void);
s32 CpuSub_IsPitcherSubstitute(void);
s32 fn_1_23A64C(void);

/* Somebody who isn't a pitcher is on the mound, and the pitcher may be changed. */
static inline s32 needsRealPitcher(void) {
    if (((u8 *)CpuSub_GetTeam())[0x885] != 0) {
        return 0;
    }
    return (*(u8 **)((u8 *)CpuSub_GetPlayerAtPosition(1) + 0xC))[0x62] != 1;
}


/* CpuSub_HasPitchersLeft. */
s32 CpuSub_CountPitchersLeft(void);
static inline s32 hasPitchersLeft(void) {
    if (((u8 *)CpuSub_GetTeam())[0x885] != 0) {
        return 0;
    }
    return CpuSub_CountPitchersLeft() != 0;
}

/* How well a player fields a position (1-9; anything else takes the nearest one). */
static inline u32 positionLevel(u32 player, u8 position) {
    u32 index = position;
    if (index < 1) {
        index = 1;
    }
    if (index > 9) {
        index = 9;
    }
    return *(u8 *)(index + player + 0x62);
}

/* What the team gains when a position's rating goes from before to after. */
static inline s32 ratingGain(s32 before, s32 after) {
    return after - before;
}

/* What the team gains if two players trade places: each one rated where they are and where they would go. */
static inline s32 ratingSwapGain(s32 aa, s32 ab, s32 ba, s32 bb) {
    return (ab - aa) + (ba - bb);
}

extern s32 CpuSub_HasMovedFielder(void);
extern s32 CpuSub_RearrangeFielders(void);
extern s32 CpuSub_PickFielder(u32, u32, s32);
#pragma push
#pragma auto_inline off
#pragma dont_inline off
#pragma inline_depth(8)
#pragma use_lmw_stmw on

#pragma pop

#pragma push
#pragma dont_inline on
#pragma use_lmw_stmw on
extern s32 CpuSub_RateFielder(void *, u32, s32);
#pragma push
#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma push
#pragma dont_inline off
#pragma inline_depth(8)

#pragma pop

#pragma dont_inline off
#pragma use_lmw_stmw on

#pragma dont_inline off
#pragma use_lmw_stmw on

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma push
#pragma inline_depth(0)
#pragma use_lmw_stmw on

#pragma pop

#pragma push
#pragma inline_depth(0)
extern u8 *CpuSub_GetEntryAtPosition(s32);

extern s32 CpuSub_PickPinchHitter(u32, u32, s32);
#pragma push
#pragma auto_inline off
#pragma dont_inline off
#pragma inline_depth(8)
#pragma use_lmw_stmw on

#pragma pop

/* A player of the match: their data and their turn in the pitching order. */
typedef struct MatchPlayerInfo {
    u8 unk0[0xC];
    u8 *player; /* +0x62: level at each position */
    u8 unk10[0x14];
    u32 state; /* bits 10-12: kind, bits 5-9: turn */
} MatchPlayerInfo;
#pragma cplusplus on
extern "C" s32 CpuSub_RatePowerHitter(const MatchPlayerInfo &info, s32 current);
extern "C" s32 CpuSub_RateContactHitter(const MatchPlayerInfo &info, s32 current);
extern "C" s32 CpuSub_RatePinchHitter(const MatchPlayerInfo &info, u32 position, u32 kind, s32 current);

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma push
#pragma dont_inline on
#pragma cplusplus on

#pragma cplusplus reset
#pragma pop

#pragma pop

#pragma push
#pragma inline_depth(0)

#pragma pop

#pragma push
#pragma inline_depth(0)
#pragma dont_inline on

#pragma pop

#pragma push
#pragma inline_depth(0)

#pragma pop

#pragma push
#pragma inline_depth(0)

#pragma pop

#pragma push
#pragma inline_depth(0)

#pragma pop

extern u32 CpuSub_GetBestReserveContact(void);
#pragma push
#pragma inline_depth(0)

#pragma push
#pragma inline_depth(0)

#pragma push
#pragma inline_depth(0)

#pragma pop

#pragma pop

#pragma pop

#pragma push
#pragma inline_depth(0)

#pragma pop

#pragma push
#pragma inline_depth(0)

#pragma pop

#pragma push
#pragma inline_depth(0)

#pragma pop
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

extern s32 CpuSub_PickReliever(u32, s32);
extern s32 CpuSub_RearrangeDefence(void);
#pragma push
#pragma auto_inline off
#pragma dont_inline off
#pragma inline_depth(8)
#pragma use_lmw_stmw on

#pragma pop

s32 CpuSub_RateReliever(void *info, u32 arg1, s32 arg2);
#pragma push
#pragma use_lmw_stmw on
#pragma inline_depth(0)

#pragma push
#pragma dont_inline off
#pragma inline_depth(8)
#pragma fp_contract off
#pragma use_lmw_stmw off
#pragma opt_lifetimes off

#pragma pop

#pragma pop

#pragma dont_inline reset
s32 CpuSub_HasPitchersLeft(void);
#pragma dont_inline on

extern u32 Traits_GetPitcherRole(void *);
#pragma push
#pragma inline_depth(0)
#pragma dont_inline on

#pragma pop

#pragma dont_inline reset

#pragma push
#pragma inline_depth(0)

#pragma pop

#pragma dont_inline on

#pragma push
s32 CpuSub_PickPinchRunner(u32 arg0, u32 arg1, s32 arg2);
/* When the computer sends in a pinch runner: a row applies to the bases and batting order places in its
   masks, between two innings and two score differences (0 = no limit). */
typedef struct PinchRunRule {
    u8 bases;
    u16 orders;
    u8 firstInning;
    u8 lastInning;
    u8 unk6;
    u8 minLead;
    u8 maxLead;
    u8 playerCondition;
    u8 force;
    u8 rating;
} PinchRunRule;
extern const PinchRunRule *lbl_1_data_614E8[4];
extern s32 (*lbl_1_data_614F8[8])(u32);
extern const u8 lbl_1_rodata_1FE88[3];

/* The runner on a base (slots 1-3; 0xFF when it is empty). */
static inline u8 runnerIn(s32 base) {
    s32 slot = base + 1;
    return gMatch[0x19F38 + slot * 0x18];
}

/* CpuSub_IsRunnerSubstitute, for the functions that have it inlined. */
static inline u32 isSubstitute(u32 position) {
    u32 index = CpuSub_FindRunnerIndex(position);
    if (index >= 0x28) {
        return 0;
    }
    return (*CpuSub_GetEntry(index) >> 1) & 1;
}

#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma opt_propagation off

#pragma pop

s32 CpuSub_RatePinchRunner(void *arg0, u32 arg1, s32 arg2);

#pragma dont_inline reset

#pragma push
#pragma dont_inline on
#pragma cplusplus on
extern "C" u32 Traits_GetStealing(void *);
extern "C" u32 Traits_GetBaseRunning(void *);
extern "C" u32 Traits_GetHeadfirstSlide(void *);
extern "C" u32 Traits_HasTackle(void *);
#pragma cplusplus reset

#pragma pop

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

extern void CpuSub_PickPitcher(void);
extern s32 CpuSub_OrderPitcher(void);
extern void CpuSub_PickFielders(void);
extern s32 CpuSub_OrderFielders(void);
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline reset

extern void CpuSub_PickWarmUps(void);
#pragma opt_propagation off

#pragma ppc_iro_level 1

#pragma ppc_iro_level reset

#pragma cplusplus on
struct Fn23C1CCObj {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(void *, s32); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(s32, s32); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C();
    u8 pad[0xE4];
    s32 unkE8;
    s32 unkEC;
    u8 unkF0;
};
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma push
#pragma dont_inline on
#pragma cplusplus on
extern "C" void *TeamLogo_CreateFor(void *, s32, s32);
extern "C" void *TeamLogo_CreateOtherFor(void *, s32, s32);
extern "C" s16 *Layout_GetPlace(s32, s32);
extern "C" void Pane_SetPosXY(void *, f32, f32);
extern "C" s32 *lbl_1_rodata_1FF30[3];
extern "C" s32 lbl_1_data_617D0[4];

#pragma cplusplus reset
#pragma pop

extern s32 TeamLogo_ShowArrangeTeam(void *, void *);
extern void TeamLogo_SetTeam(void *, s32);
extern void *ArrangeTeam_CreatePlayers(void *);
extern void *fn_1_2CF18(void *, s32);
extern void *fn_1_23ED6C(void *, s32, u8);

extern s32 Match_IsSeasonMode(void);

#pragma cplusplus on

struct VObj23C4F0 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64(s32);
};

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
struct Fn23C5BCInner {
    virtual void vf08(); virtual void vf0C(); virtual s32 vf10();
};
struct Fn23C5BCObj {
    u8 pad[0xDC];
    Fn23C5BCInner *unkDC;
};

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern void *FileData_LoadTexture(s32, s32);
extern void *FileData_LoadPalette(s32, s32);
extern const s32 lbl_1_rodata_1FF50[12];
#pragma dont_inline off

#pragma dont_inline reset
extern s32 Text_GetLength(void *, u16 *);
extern void LogoText_PlaceLetters(void *, u16 *, s32);
extern void TextBase_Destroy(void *, s32);
extern u8 lbl_1_data_61848[72];
#pragma opt_propagation off

#pragma opt_propagation reset

#pragma dont_inline off
#pragma cplusplus on

#pragma cplusplus reset
#pragma push
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma cplusplus on

#pragma cplusplus reset
#pragma pop

extern void *TeamLogo_Create(void *, void *, s32);
extern s32 TeamLogo_Init(void *);
extern void TeamLogo_SetTeamAndKind(void *, s32, s32);
#pragma cplusplus on
struct Fn23CDBCObj {
    virtual void vf08(s32); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(void *, s32);
};
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus reset
extern u8 lbl_1_data_63810[64];
#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
struct Fn23D1B4Sub {
    virtual void vf08(s32); virtual void vf0C(s32); virtual void vf10(s32);
};
struct Fn23D1B4Cls {
    u8 pad0[0xF0];
    Fn23D1B4Sub sub;
};

#pragma cplusplus reset

extern void TeamWordmark_Show(u8 *, s32, s32, s32, u8 *);

#pragma dont_inline on
#pragma cplusplus on

#pragma cplusplus on
extern "C" s32 Team_IsMlb(s32);
extern "C" s32 Team_IsArrange(s32);
extern "C" s32 Team_IsExpansion(s32);
extern "C" s32 Team_IsNone(s32);
extern "C" s32 Team_IsLeagueLogo(s32);
extern "C" s32 Team_IsSuccess(s32);
extern "C" s32 Team_IsMii(s32);
extern "C" s32 Team_IsMinorLeague(s32);
extern "C" s32 Team_IsPlayerList(s32);

#pragma cplusplus reset

#pragma cplusplus reset
#pragma dont_inline reset

/* Pictures of the id sprite (lbl_1_data_61890): six rows, one per display mode, for each kind of id;
 * the second set is the one used when the sprite's 0xE0 flag is on. */
typedef struct PictureRef { s32 resource; s32 archive; } PictureRef;
typedef struct PictureTables {
    PictureRef extra[6][10];
    PictureRef teams[6][33];
    PictureRef unk810[6][30];
    PictureRef unkDB0[6][11];
    PictureRef unkFC0[6][5];
    PictureRef teamsAlt[6][33];
    PictureRef unk16E0[6][30];
    PictureRef unk1C80[6][11];
    PictureRef unk1E90[6][5];
} PictureTables;
extern PictureTables lbl_1_data_61890;
extern s32 TeamLogo_ShowRecord(void *, u8 *);
extern void TeamLogo_CreateListDrawing(u8 *);
extern void *Arrange_BuildWorkTeam(u8, u8, u8, u8, void *);

#pragma opt_propagation off
#pragma cplusplus on

#pragma cplusplus reset
#pragma opt_propagation reset

extern PictureTables lbl_1_data_61890;

/* The same tables as rows of {file, message id}, one row per language. */
typedef struct NameRef61890 { s32 file; void *name; } NameRef61890;
typedef struct NameTables61890 {
    u8 pad0[0x1E0];
    NameRef61890 players[3][66];
    NameRef61890 tbl810[3][60];
    NameRef61890 tblDB0[3][22];
    NameRef61890 tblFC0[3][10];
} NameTables61890;

#pragma dont_inline on

#pragma dont_inline off
#pragma opt_propagation off

#pragma opt_propagation reset
extern s32 TeamLogo_CreateArrangeDrawing(void *, s32);
extern void fn_1_23E2F0(void *, s32);

#pragma dont_inline reset

#pragma cplusplus on
extern "C" void *TeamFlag_CreateOtherIn(void *);
extern "C" void *TeamFlag_CreateIn(void *);
extern "C" void TeamFlag_SetCapColor(void *, u32);
extern "C" void TeamFlag_SetLetter(void *, s32, u32);
extern "C" void *TeamMark_CreateOtherIn(void *, s32);
extern "C" void *TeamMark_CreateIn(void *, s32);
extern "C" void *TeamMarkPicture_Create(void *, s32);

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern void *TextBase_Create(void *);
extern void Text_SetLetterSpacing(void *, s32);
extern void Text_SetLineSpacing(void *, s32);

typedef struct Hdr23E4EC { u32 magic; u32 size; u8 p8[4]; u16 w; u16 h; u16 sx; u16 sy; u8 p14[4]; void *verts; void *a; void *b; u8 p24[8]; } Hdr23E4EC;
typedef struct Pair23E4EC { s32 n; void *p; } Pair23E4EC;
typedef struct S23E4EC {
    u8 p0[0x40]; f32 w; f32 h; u8 p48[0xF4 - 0x48];
    Hdr23E4EC hdr;
    Pair23E4EC a;
    Pair23E4EC b;
    void *verts; void **tex0; void **tex1; s32 n; u8 p140[8]; u16 m; u8 p14A[0x178 - 0x14A];
    s32 kind; s32 n0; s32 n1;
} S23E4EC;
void *FileData_LoadTexture(s32, s32);
void *FileData_LoadPalette(s32, s32);
void Picture_SetData(void *, void *);
void *Memory_NewArray(u32);
void Memory_DeleteArray(void *);

extern void NameText_PlaceLetters(TextSprite *, u16 *, u32);

#pragma push
#pragma opt_propagation off

#pragma pop
extern void *fn_1_2CF18(void *, s32);
extern s32 TeamLogo_ShowArrangeTeam(void *, void *);
extern void TeamLogo_SetTeam(void *, s32);

#pragma cplusplus on

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset

extern Data60AB0 lbl_1_data_63898[40];

extern void TeamPicker_SetPlace(void *, s32, s32);
extern void *PickerTeamList_Destroy(void *, int);
extern void *Memory_NewInHeap(int, int);
extern void *TeamPicker_Create(void *);
extern void Task_Kill(void *);
extern void *Task_Start(void *, void *, int);
extern void *BullpenStage_Create(void *);
typedef struct S24A4C0 { u8 pad[0x1B60]; u8 f60; u8 f61; u8 f62; u8 pad2[9]; s32 f6C; } S24A4C0;
extern void *ModelFiles_Get(void);
extern void *MotionFiles_Get(void);
extern s32 ModelFiles_HasBasics(void *);
extern void ModelFiles_ReserveBasics(void *);
extern s32 ModelFiles_HasMemory(void *);
extern void ModelFiles_CreateMemory(void *, s32, s32);
extern s32 MotionFiles_HasMemory(void *);
extern void MotionFiles_CreateMemory(void *, s32, s32, s32);
extern void Model_LoadFiles(void *, s32);
extern void ModelFiles_ReleaseMemory(void *);
extern void ModelFiles_ReleaseList(void *, s32);
extern void MotionFiles_ReleaseMemory(void *);
extern void ModelFiles_ReleaseAll(void *);
#pragma cplusplus on
struct S24A65C {
    u8 pad0[0x38];
    V2423Del *f38;
    V2423Del *f3C;
    u8 pad40[0x1B60 - 0x40];
    u8 f60;
    u8 f61;
    u8 f62;
    u8 pad63;
    V2423Del *objs[2];
};
struct Fn23FDBCObj {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual s32 vf1C(void *, void *);
};

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma scheduling off

#pragma scheduling reset

#pragma cplusplus on
struct VObj240238 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    u8 pad[0x68c - 4];
    s32 state;
};
struct Unk2419E0;
extern "C" s32 TeamPicker_UpdateSlide(Unk2419E0 *);
#pragma cplusplus reset
extern void TeamPicker_SlideBack(void *);
extern void TeamPicker_SlideForward(void *);
extern BOOL TeamPicker_HasStepsLeft(void *);
extern s32 TeamPicker_UpdateJump(void *);

#pragma cplusplus on
struct VObj2400 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); };
#pragma cplusplus reset

#pragma cplusplus on
struct VObj24010C {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void vA(); virtual void v2C(); virtual void vB(); virtual void v34();
    virtual void vC(); virtual void v3C(); virtual void vD(); virtual void v44();
    virtual void vF(); virtual void v4C(); virtual void vE(int); virtual void v54();
    virtual void vG();
    u8 pad[0x6F0 - 4];
    void *f6F0;
};
#pragma cplusplus reset
extern s32 TeamPicker_BuildLayers(void *, void *);
extern void *SurfBuilder_Create(s32);
extern void fn_1_2419CC(void *);

#pragma cplusplus on
class VObj242040 {
public:
    virtual void vf08();
    virtual s32 vf0C(void *, void *);
};

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset
extern void TeamPicker_FreeLayers(void *);
#pragma cplusplus on

#pragma cplusplus reset

extern int PickerTeamList_Add(void *, void *);
extern s32 LeagueTeam_GetTeamId(void *);
extern s32 Team_IsMlb(s32);
extern s32 Team_GetMlbLeague(s32);
extern s32 Team_IsArrange(s32);
void TeamPicker_Add(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u8 arg5, void *arg6);

extern s32 Team_IsNone(s32);
extern s32 Team_IsFreePlayerPage(s32);
extern s32 Team_IsClubOrExpansion(s32);
extern s32 Team_IsAllStar(s32);
extern s32 Team_IsLeagueLogo(s32);
#pragma dont_inline on

#pragma dont_inline reset

#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset


#pragma cplusplus on

#pragma cplusplus reset

void TeamPicker_GoNextPlace(s32 *);
int TeamPicker_IsOtherPlace(void);
#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset
typedef struct Unk240D58 { u8 pad[0x38]; s32 f38[2]; u8 pad2[0x658 - 0x40]; s32 f658[2]; u8 pad3[0x684 - 0x660]; s32 f684; } Unk240D58;

#pragma dont_inline on

#pragma scheduling off

#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline reset
extern s32 TeamPicker_CountToNextGroup(void *);

extern void Sound_Post(s32);
extern void TeamPicker_SlideForward(void *);

extern void TeamPicker_SlideBack(void *);

extern s32 TeamPicker_CountToNextGroup(void *arg0);
extern f32 TeamPicker_GetLogoGap(void);
extern void Sound_Post(s32);
typedef struct { f32 v; s32 n; } E24102C;
typedef struct { u8 pad0[0x68C]; s32 state; u8 pad690[0x791 - 0x690]; u8 flag; u8 pad792[0x79C - 0x792]; E24102C e[8]; } O24102C;
#pragma fp_contract off

#pragma fp_contract reset
extern u32 TeamPicker_CountToPreviousGroup(void *arg0);
extern f32 TeamPicker_GetLogoGap(void);
extern void Sound_Post(s32);
typedef struct { f32 v; s32 n; } E24116C;
typedef struct { u8 pad0[0x68C]; s32 state; u8 pad690[0x791 - 0x690]; u8 flag; u8 pad792[0x79C - 0x792]; E24116C e[8]; } O24116C;
#pragma fp_contract off

#pragma fp_contract reset



#pragma cplusplus on

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus reset

float TeamPicker_GetSmaller(float a, float b);
float TeamPicker_GetLarger(float a, float b);

void fn_1_2419D8(void *arg0, u8 arg1);

typedef struct Unk2419E0VTable {
    u8 pad0[0x1C];
    s32 (*unk1C)(void *);
    u8 pad20[8];
    void (*unk28)(void *);
} Unk2419E0VTable;

#pragma cplusplus on
class Unk2419E0Sub {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual s32 vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
};

struct Unk2419E0 {
    u8 pad0[0x710];
    Unk2419E0Sub sub;
    u8 pad714[0x790 - 0x714];
    u8 unk790;
};

extern "C" s32 Season_GetShownTeam(...);
extern s32 lbl_1_data_64018;
typedef struct { s32 v[2]; } It241B34;
typedef struct { s32 x0; s32 x4; s32 x8; u8 padC[5]; u8 b11; u8 pad12[2]; void *x14; } P241B34;
typedef struct { u8 pad0[0x660]; s32 a; u8 pad[0x690 - 0x664]; s32 b; u8 pad2[0x69C - 0x694]; } Q241B34;
typedef struct { u8 pad0[0x66C]; s32 a; u8 pad[0x69C - 0x670]; s32 b; } R241B34;
#define C241B34(p) ((P241B34 *)TeamPicker_GetEntry(p))
#pragma opt_common_subs off

#pragma opt_common_subs reset
class V241D60 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
typedef struct It241D60 { u8 p[8]; } It241D60;
typedef struct C241D60 { s32 p0; u32 k; s32 p8; u32 v; } C241D60;
typedef struct S241D60 { u8 p0[0x658]; It241D60 it; u8 p660[0x6AC - 0x660]; V241D60 *obj[14]; } S241D60;
extern "C" u32 lbl_1_data_64034[3];

extern "C" void TeamPicker_DrawStrips(void *);

extern "C" void TeamWordmark_Show(u8 *, s32, s32, s32, u8 *);
extern "C" void StretchFrame_SetStill(void *, s32);
extern "C" void ButtonIcon_SetPressed(void *, s32);

#pragma cplusplus on
extern "C" void Pane_SetClipping(void *, s32);
extern "C" void Pane_SetRectTransformed(void *, s32);
extern "C" void Pane_SetRect(void *, void *);
extern "C" void Math_SetPoint(void *, f32, f32);
extern "C" void TeamPicker_GetWindow(f32 *);
extern "C" u8 gPaneTypeId[];

#pragma cplusplus reset

extern u32 lbl_1_data_64034[3];
extern "C" void TeamPicker_GetStripPos(void *, int, int);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw on

extern s32 lbl_1_data_64018;
extern void Picture_Load(void *, s32, s32);

extern "C" void *Screen_CreateButtonIcon(void *, s32);
typedef void (*Fn2)(void *, void *);

extern "C" void TeamPicker_GetLeftButtonPos(void *);
extern "C" void TeamPicker_GetRightButtonPos(void *);

extern "C" void *Input_GetButtonPicture(s32, s32);

#pragma use_lmw_stmw reset

typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V242C6C;
extern void (Pane_SetPos)(void *);

#pragma cplusplus reset

extern void TeamPicker_GetLogoPos(void *, int);

extern void Vec_Subtract(void *, void *, void *);

extern void Math_ClearRect(void *);
extern void Math_ClearVec4(void *);
extern void Layout_LoadPoint(void *, s32, s32);

extern void TeamPicker_GetLeftStripOffset(void *);
extern void TeamPicker_GetRightStripOffset(void *);
extern void Vec_Add(void *, void *, void *);

extern u8 lbl_1_data_640B0[12];
void *PickerTeamList_CreateBlock(void *);

void *PickerTeamList_Destroy(void *, int);
void *PickerTeamList_DestroyBlock(void *, s32);

void PickerTeamList_CopyEntry(void *, void *);
int PickerTeamList_AddBlock(void *);

#pragma dont_inline on

#pragma cplusplus on
struct Unk243460Obj {
    virtual void vf08(int);
};
extern "C" {
static inline void Unk243460Obj_vf08(void *p, int arg) {
    ((Unk243460Obj *)p)->vf08(arg);
}
}
#pragma cplusplus reset

#pragma push
#pragma dont_inline off

struct TeamGrid;
extern void *TeamGrid_Create(struct TeamGrid *, f32, s32, s32, s32, s32, s32, s32);
extern void TeamGrid_Build(void *, void *);

#pragma pop
extern u32 lbl_1_data_640BC[3];

#pragma push
#pragma dont_inline off

#pragma pop


#pragma optimize_for_size off

/* Makes a grid of teams and hangs it from a screen. */
void *TeamGrid_New(void *arg0, void *arg1, void *arg2, void *arg3, void *arg4, void *arg5, void *arg6, void *arg7, f32 arg8) {
    void *p = Memory_NewInHeap(0xd10, 1);
    if (p != 0) {
        p = TeamGrid_Create((struct TeamGrid *)p, arg8, (s32)arg2, (s32)arg3, (s32)arg4, (s32)arg5, (s32)arg6, (s32)arg7);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    TeamGrid_Build(p, arg1);
    return p;
}
typedef struct { u8 pad[0x6C]; } GridCursor;
typedef struct { u8 pad[0xE0]; } GridPane;
typedef struct { u8 pad[0x100]; } GridImage;
typedef struct { u8 pad[0x80]; } GridScroll;
/* the grid of team logos with one or two cursors */
typedef struct TeamGrid {
    void *vtable;
    u8 pad4[0x34];
    s32 kind;
    s32 columns;
    s32 rows;
    s32 noFrame;
    s32 noBack;
    f32 margin;
    u8 pad50[8];
    s32 top;
    s32 side;
    s32 total;
    GridCursor cursor[2];
    u8 pad13C[4];
    GridPane root;
    GridPane panel;
    void *back;
    u8 pad304[0xC];
    GridPane clip;
    GridPane list;
    void *logo[68];
    void *scroll;
    u8 pad5E4[0xC];
    GridPane frontClip;
    GridPane front;
    GridPane layer[2];
    void *frame[2];
    u8 pad978[8];
    GridImage tag[2];
    GridScroll listMove;
    GridScroll layerMove[2];
    f32 tagX[2];
    f32 tagY[2];
} TeamGrid;
extern void *lbl_1_data_64308[];
extern s32 TeamList_GetTeam(s32, s32);
extern void ListCursor_SetIndex(void *, s32);
extern void *ListCursor_Create(void *);
extern void ListCursor_Destroy(void *, s32);
extern u32 lbl_1_data_64268[];
#pragma dont_inline off
#pragma inline_depth(8)
static inline void Clear243708(TeamGrid *self) {
    s32 i;
    for (i = 0; i < 68; i++) {
        self->logo[i] = 0;
    }
}
#define CUR (&self->cursor[i])
#pragma ppc_iro_level 1
#pragma push
#pragma ppc_iro_level reset
#pragma opt_common_subs off
#pragma opt_propagation on
#pragma opt_lifetimes off
#pragma cplusplus on
extern "C" {
void ListCursor_SetOrientation(void *, s32);
void fn_1_8216C(void *, s32);
void fn_1_C7D24(void *, s32);
void fn_1_C7D2C(void *, s32);
void fn_1_C7D34(void *, s32);
void fn_1_C7D3C(void *, s32);
void fn_1_8215C(void *, s32);
void ListCursor_SetScrollByLine(void *, s32);
void ListCursor_SetCount(void *, s32);
void ListCursor_SetColumns(void *, s32);
void ListCursor_SetVisibleColumns(void *, s32);
void ListCursor_SetVisibleRows(void *, s32);
void ListCursor_SetIndex(void *, s32);
s32 TeamList_GetTeam(s32, s32);
}
/* empties the 68 places of the grid */
static inline void ClearLogos243708(TeamGrid *self) {
    s32 i;
    for (i = 0; i < 68; i++) {
        TeamGrid *const &at = (TeamGrid *)((void **)self + i);    /* the grid moved by i places */
        at->logo[0] = 0;
    }
}
#define CURSOR243708(i) ((GridCursor *)((u32)self->cursor + (i) * 0x6C))
/* Starts a grid of teams: which list, how many columns and rows, and the two cursors. */
extern "C" void *TeamGrid_Create(TeamGrid *self, f32 margin, s32 kind, s32 columns, s32 rows, s32 team, s32 noFrame, s32 noBack) {
    GridCursor *cursor;
    s32 j;
    s32 i;
    s32 lines;
    s32 found;
    UpdateTask_Create(self);
    self->vtable = lbl_1_data_64308;
    self->kind = kind;
    self->columns = columns;
    self->rows = rows;
    self->noFrame = noFrame;
    self->noBack = noBack;
    self->margin = margin;
    self->side = 2;
    self->total = lbl_1_data_64268[kind];
    __construct_array(self->cursor, (void *)ListCursor_Create, (void *)ListCursor_Destroy, sizeof(GridCursor), 2);
    Pane_Create(&self->root);
    Pane_Create(&self->panel);
    Pane_Create(&self->clip);
    Pane_Create(&self->list);
    self->scroll = 0;
    Pane_Create(&self->frontClip);
    Pane_Create(&self->front);
    __construct_array(self->layer, (void *)Pane_Create, (void *)Pane_Destroy, sizeof(GridPane), 2);
    __construct_array(self->tag, (void *)Picture_Create, (void *)Picture_Destroy, sizeof(GridImage), 2);
    Slide_Create(&self->listMove);
    __construct_array(self->layerMove, (void *)Slide_Create, (void *)Slide_Destroy, sizeof(GridScroll), 2);
    self->tagX[0] = 0.0f;
    self->tagY[0] = 0.0f;
    self->tagX[1] = 0.0f;
    self->tagY[1] = 0.0f;
    ClearLogos243708(self);
    if (self->columns < 1) {
        self->columns = 1;
    }
    if (self->rows < 1) {
        self->rows = 1;
    }
    {
        s32 columns = self->columns;
        lines = self->total / columns;
        if (self->total % columns != 0) {
            lines++;
        }
    }
    if (lines > self->rows) {
        lines = self->rows;
    }
    found = 0;
    for (j = 0; j < self->total; j++) {
        if (team == TeamList_GetTeam(self->kind, j)) {
            found = j;
            break;
        }
    }
    for (j = 0; j < 2; j++) {
        ListCursor_SetOrientation(CURSOR243708(j), 1);
        fn_1_8216C(CURSOR243708(j), 0);
        cursor = CURSOR243708(j);
        fn_1_C7D24(cursor, 0);
        fn_1_C7D2C(cursor, 0);
        fn_1_C7D34(cursor, 0);
        fn_1_C7D3C(cursor, 0);
        fn_1_8215C(cursor, 1);
        ListCursor_SetScrollByLine(cursor, 1);
        ListCursor_SetCount(cursor, self->total);
        ListCursor_SetColumns(CURSOR243708(j), self->columns);
        ListCursor_SetVisibleColumns(CURSOR243708(j), self->columns);
        ListCursor_SetVisibleRows(CURSOR243708(j), lines);
        ListCursor_SetIndex(CURSOR243708(j), found);
    }
    return self;
}
#undef CURSOR243708
#pragma cplusplus reset
#pragma pop
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma ppc_iro_level reset


#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
extern "C" void *lbl_1_data_64308[];
extern "C" void ListCursor_Destroy(void *, s32);
/* Destroys a grid of teams. */
extern "C" void *TeamGrid_Destroy(u8 *arg0, s32 arg1) {
    if (arg0 != 0) {
        Fn24036CDel *p;
        s32 off;
        s32 i;

        *(void ***)arg0 = lbl_1_data_64308;
        if (*(s32 *)(arg0 + 0x48) == 0) {
            p = *(Fn24036CDel **)(arg0 + 0x300);
            if (p != 0) {
                delete p;
                *(Fn24036CDel **)(arg0 + 0x300) = 0;
            }
        }
        for (i = 0, off = 0; i < 68; i++, off += 4) {
            p = *(Fn24036CDel **)(arg0 + off + 0x4D0);
            if (p != 0) {
                delete p;
                *(Fn24036CDel **)(arg0 + off + 0x4D0) = 0;
            }
        }
        for (s32 j = 0, joff = 0; j < 2; j++, joff += 4) {
            p = *(Fn24036CDel **)(arg0 + joff + 0x970);
            if (p != 0) {
                delete p;
                *(Fn24036CDel **)(arg0 + joff + 0x970) = 0;
            }
        }
        __destroy_arr(arg0 + 0xC00, (void *)Slide_Destroy, 0x80, 2);
        Slide_Destroy(arg0 + 0xB80, -1);
        __destroy_arr(arg0 + 0x980, (void *)Picture_Destroy, 0x100, 2);
        __destroy_arr(arg0 + 0x7B0, (void *)Pane_Destroy, 0xE0, 2);
        Pane_Destroy(arg0 + 0x6D0, -1);
        Pane_Destroy(arg0 + 0x5F0, -1);
        Pane_Destroy(arg0 + 0x3F0, -1);
        Pane_Destroy(arg0 + 0x310, -1);
        Pane_Destroy(arg0 + 0x220, -1);
        Pane_Destroy(arg0 + 0x140, -1);
        __destroy_arr(arg0 + 0x64, (void *)ListCursor_Destroy, 0x6C, 2);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
/* One frame of a grid of teams: moves its rows and hides the ones out of the window. */
extern "C" void TeamGrid_Update(u8 *arg0) {
    ((V24D870 *)(arg0 + 0xB80))->vf1C();
    ((V24D870 *)(arg0 + 0xC00))->vf1C();
    ((V24D870 *)(arg0 + 0xC80))->vf1C();
    TeamGrid_HideUnseenRows(arg0);
}
#pragma fp_contract off
#pragma cplusplus on
class GridLogo { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(void *); virtual void v44(s32); };
class GridBack { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(f32); virtual void v44(f32); };
class GridMove { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(void *); };
typedef struct { f32 x0, y0, x1, y1; } GridRect;
extern "C" {
void *Math_SetRect(GridRect *, f32, f32, f32, f32);
void *Screen_CreatePanel(void *, s32);
void *ScrollBar_Add(void *, void *, s32, s32, s32, s32, f32, s32, s32);
void ScrollBar_SetPosX(void *, f32);
void ScrollBar_SetPosY(void *, f32);
void CursorFrame_SetKind(void *, s32);
void CursorFrame_SetSize(void *, f32, f32);
void Node_SetDrawPass(void *, s32);
void Pane_SetX(void *, f32);
void Pane_SetY(void *, f32);
void Pane_SetZ(void *, f32);
f32 Pane_GetX(void *);
void Pane_SetClipping(void *, s32);
void Pane_SetRectTransformed(void *, s32);
void Pane_SetTreeRect(void *, void *);
s32 Team_IsArrange(s32);
s32 TeamList_GetTeam(s32, s32);
void *TeamCell_Create(void *, s32, s32);
s32 ListCursor_CountRows(...);
void TeamGrid_UpdateScrollBar(void *, s32, s32);
void TeamGrid_ScrollToCursor(void *, s32, s32);
}
/* length in dots of a row of n logos */
#pragma dont_inline off
#pragma inline_depth(8)
/* first row on screen plus rows on screen */
static inline s32 LastRow243CE8(void *cursor) {
    return ListCursor_GetFirstRow(cursor) + ListCursor_GetVisibleRows(cursor);
}
#define GRID_LENGTH(n) (45.0f * (n) - 3.0f)
/* Builds a grid of teams: background, scroll bar and one cell with a logo per team. */
extern "C" void TeamGrid_Build(void *self_, void *parent) {
    TeamGrid *self = (TeamGrid *)self_;
    s32 n;
    f32 width;
    s32 rows;
    s32 k;
    s32 i;
    s32 count;
    s32 team;
    s32 j;
    s32 m;

    Screen_AttachNode(&self->root, parent);
    Screen_AttachNode(&self->panel, &self->root);
    Pane_SetRoot(&self->panel, 0);
    if (self->noBack == 1) {
        Pane_SetX(&self->panel, -18.0f);
        Pane_SetY(&self->panel, -12.0f);
    }
    if (self->total <= self->columns * self->rows) {
        width = 36.0f + GRID_LENGTH(self->columns) + self->margin;
    } else {
        width = 20.0f + (36.0f + GRID_LENGTH(self->columns) + self->margin);
    }
    if (self->noBack == 0) {
        self->back = Screen_CreatePanel(&self->panel, 0);
        Pane_SetRoot(self->back, 0);
        ((GridBack *)self->back)->v40(width);
        ((GridBack *)self->back)->v44(26.0f + GRID_LENGTH(self->rows));
    }
    Screen_AttachNode(&self->clip, &self->panel);
    Pane_SetRoot(&self->clip, 0);
    Pane_SetClipping(&self->clip, 1);
    Pane_SetRectTransformed(&self->clip, 1);
    {
        GridRect rect;
        Pane_SetTreeRect(&self->clip, Math_SetRect(&rect, 0.0f, 11.0f, width, 11.0f + GRID_LENGTH(self->rows)));
    }
    Screen_AttachNode(&self->list, &self->clip);
    Pane_SetRoot(&self->list, 0);
    ((GridMove *)&self->listMove)->v18(&self->list);
    for (i = 0; i < self->total; i++) {
        team = TeamList_GetTeam(self->kind, i);
        if (Team_IsArrange(team) != 0) {
            self->logo[i] = TeamCell_Create(&self->list, 0, 1);
            ((GridLogo *)self->logo[i])->v40(Arrange_GetTeam(team));
            ((GridLogo *)self->logo[i])->v44(team);
        } else {
            self->logo[i] = TeamCell_Create(&self->list, team, 1);
        }
        Pane_SetRoot(self->logo[i], 0);
        Pane_SetX(self->logo[i], 18.0f + 45.0f * (i % self->columns));
        Pane_SetY(self->logo[i], 12.0f + 45.0f * (i / self->columns));
    }
    TeamGrid_HideUnseenRows(self);
    if (self->total > self->columns * self->rows) {
        s32 rows = self->rows;
        count = LastRow243CE8(&self->cursor[0]);
        self->scroll = ScrollBar_Add(self, &self->panel, ((s32 (*)(void *, s32))ListCursor_CountRows)(&self->cursor[0], 0), self->rows, count - 1, GRID_LENGTH(rows), 0.125f, 0, 0);
        if (self->noFrame == 0) {
            ScrollBar_SetPosX(self->scroll, 8.0f + (17.0f + self->margin + GRID_LENGTH(self->columns)));
        } else {
            ScrollBar_SetPosX(self->scroll, 17.0f - self->margin - 20.0f);
        }
        ScrollBar_SetPosY(self->scroll, 12.0f);
    }
    Screen_AttachNode(&self->frontClip, &self->panel);
    Pane_SetRoot(&self->frontClip, 0);
    Pane_SetClipping(&self->frontClip, 1);
    Pane_SetRectTransformed(&self->frontClip, 1);
    {
        GridRect rect;
        Pane_SetTreeRect(&self->frontClip, Math_SetRect(&rect, 0.0f, 6.0f, width, 16.0f + GRID_LENGTH(self->rows)));
    }
    Screen_AttachNode(&self->front, &self->frontClip);
    Pane_SetRoot(&self->front, 0);
    for (j = 0; j < 2; j++) {
        Screen_AttachNode(&self->layer[j], &self->front);
        Pane_SetRoot(&self->layer[j], 0);
    }
    for (k = 0; k < 2; k++) {
        self->frame[k] = CursorFrame_New(&self->layer[k], 0);
        Pane_SetRoot(self->frame[k], 0);
        CursorFrame_SetKind(self->frame[k], 1);
        CursorFrame_SetSize(self->frame[k], 42.0f, 42.0f);
        Pane_SetX(self->frame[k], Pane_GetX(self->logo[0]));
        Pane_SetY(self->frame[k], Pane_GetY(self->logo[0]));
    }
    for (m = 0; m < 2; m++) {
        Screen_AttachNode(&self->tag[m], &self->layer[m]);
        Pane_SetRoot(&self->tag[m], 0);
        Picture_SetAutoPos(&self->tag[m], 0);
        ((GridLogo *)&self->tag[m])->v10(0);
        Node_SetDrawPass(&self->tag[m], 8);
        Pane_SetZ(&self->tag[m], -100.0f);
    }
    for (n = 0; n < 2; n++) {
        ((GridMove *)&self->layerMove[n])->v18(&self->layer[n]);
    }
    TeamGrid_SetCursorInUse(self, 0);
    TeamGrid_PlaceCursor(self, self->side);
    TeamGrid_UpdateScrollBar(self, self->side, 1);
    TeamGrid_ScrollToCursor(self, self->side, 1);
}
#pragma cplusplus reset
#pragma fp_contract reset


/* Chooses the little sign that goes with a cursor of a grid, or none. */
extern "C" void TeamGrid_SetCursorTag(char *arg0, s32 arg1, s32 arg2) {
    if (arg1 == 3) {
        ((V2443C0 *)(arg0 + arg2 * 0x100 + 0x980))->vf10(0);
    } else {
        Picture_Load(arg0 + arg2 * 0x100 + 0x980, 0x647, lbl_1_data_64288[arg1]);
        ((f32 *)(arg0 + 0xD00))[arg2] = lbl_1_data_64298[arg2][arg1][0];
        ((f32 *)(arg0 + 0xD08))[arg2] = lbl_1_data_64298[arg2][arg1][1];
        TeamGrid_PlaceCursor(arg0, arg2);
    }
    TeamGrid_SetCursorInUse(arg0, *(s32 *)(arg0 + 0x5C));
}

#pragma cplusplus reset
#pragma cplusplus on
extern "C" void ListCursor_CopyPlace(void *, void *);
extern "C" void Pane_SetPosXY(void *, f32, f32);
class V244498 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14(); virtual void vf18(void *); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); };
#pragma ppc_iro_level 0
#define GRID ((TeamGrid *)self_)
/* changes the cursor in use: 0 left, 1 right, 2 none */
extern "C" void TeamGrid_SetCursorInUse(void *self_, s32 side) {
    if (GRID->side != side) {
        if (side == 0) {
            CursorFrame_SetStill(GRID->frame[0], 0);
            ((V244498 *)GRID->frame[0])->vf10(1);
            CursorFrame_SetStill(GRID->frame[1], 1);
            ((V244498 *)GRID->frame[1])->vf10(0);
            ((V244498 *)&GRID->tag[0])->vf10(1);
            ((V244498 *)&GRID->tag[1])->vf10(0);
            Screen_AttachNode(&GRID->layer[1], &GRID->front);
            Screen_AttachNode(&GRID->layer[0], &GRID->front);
            if (GRID->top == 1) {
                ListCursor_CopyPlace(&GRID->cursor[0], &GRID->cursor[1]);
                TeamGrid_PlaceCursor(GRID, 0);
                Pane_SetPosXY(&GRID->layer[0], 0.0f, 0.0f);
                ((V244498 *)&GRID->layerMove[0])->vf28();
                ((V244498 *)&GRID->layerMove[0])->vf18(&GRID->layer[0]);
            }
            GRID->top = 0;
        } else if (side == 1) {
            CursorFrame_SetStill(GRID->frame[0], 1);
            ((V244498 *)GRID->frame[0])->vf10(1);
            CursorFrame_SetStill(GRID->frame[1], 0);
            ((V244498 *)GRID->frame[1])->vf10(1);
            ((V244498 *)&GRID->tag[0])->vf10(1);
            ((V244498 *)&GRID->tag[1])->vf10(1);
            Screen_AttachNode(&GRID->layer[0], &GRID->front);
            Screen_AttachNode(&GRID->layer[1], &GRID->front);
            if (GRID->top == 0) {
                ListCursor_CopyPlace(&GRID->cursor[1], &GRID->cursor[0]);
                TeamGrid_PlaceCursor(GRID, 1);
                Pane_SetPosXY(&GRID->layer[1], 0.0f, 0.0f);
                ((V244498 *)&GRID->layerMove[1])->vf28();
                ((V244498 *)&GRID->layerMove[1])->vf18(&GRID->layer[1]);
            }
            GRID->top = 1;
        } else {
            CursorFrame_SetStill(GRID->frame[0], 1);
            CursorFrame_SetStill(GRID->frame[1], 1);
        }
        GRID->side = side;
    }
}
#pragma cplusplus reset
#pragma ppc_iro_level reset
#undef GRID

void ListCursor_IsAtTop(void *);
s32 ListCursor_GetIndex(void *);
s32 TeamList_GetTeam(s32, s32);
void ListCursor_SetIndex(void *, s32);
void TeamGrid_PlaceCursor(void *, s32);
void TeamGrid_UpdateScrollBar(void *, s32, s32);
void TeamGrid_ScrollToCursor(void *, s32, s32);
void TeamGrid_SetIndex(void *arg0, s32 arg1, s32 arg2);
void *ListCursor_MoveUp(void *);
/* Moves the cursor of a grid of teams up. */
void *TeamGrid_MoveUp(void *arg0) {
    void *p;
    if (*(s32 *)((char *)arg0 + 0x5C) == 2) {
        return 0;
    }
    p = ListCursor_MoveUp((char *)arg0 + *(s32 *)((char *)arg0 + 0x5C) * 0x6C + 0x64);
    if (p != 0) {
        TeamGrid_PlaceCursor(arg0, *(s32 *)((char *)arg0 + 0x5C));
        TeamGrid_UpdateScrollBar(arg0, *(s32 *)((char *)arg0 + 0x5C), 0);
        TeamGrid_ScrollToCursor(arg0, *(s32 *)((char *)arg0 + 0x5C), 0);
    }
    return p;
}

void *ListCursor_MoveDown(void *);
/* Moves the cursor of a grid of teams down. */
void *TeamGrid_MoveDown(void *arg0) {
    void *p;
    if (*(s32 *)((char *)arg0 + 0x5C) == 2) {
        return 0;
    }
    p = ListCursor_MoveDown((char *)arg0 + *(s32 *)((char *)arg0 + 0x5C) * 0x6C + 0x64);
    if (p != 0) {
        TeamGrid_PlaceCursor(arg0, *(s32 *)((char *)arg0 + 0x5C));
        TeamGrid_UpdateScrollBar(arg0, *(s32 *)((char *)arg0 + 0x5C), 0);
        TeamGrid_ScrollToCursor(arg0, *(s32 *)((char *)arg0 + 0x5C), 0);
    }
    return p;
}

void *ListCursor_MoveLeft(void *);
/* Moves the cursor of a grid of teams to the left. */
void *TeamGrid_MoveLeft(void *arg0) {
    void *p;
    if (*(s32 *)((char *)arg0 + 0x5C) == 2) {
        return 0;
    }
    p = ListCursor_MoveLeft((char *)arg0 + *(s32 *)((char *)arg0 + 0x5C) * 0x6C + 0x64);
    if (p != 0) {
        TeamGrid_PlaceCursor(arg0, *(s32 *)((char *)arg0 + 0x5C));
        TeamGrid_UpdateScrollBar(arg0, *(s32 *)((char *)arg0 + 0x5C), 0);
        TeamGrid_ScrollToCursor(arg0, *(s32 *)((char *)arg0 + 0x5C), 0);
    }
    return p;
}

void *ListCursor_MoveRight(void *);
/* Moves the cursor of a grid of teams to the right. */
void *TeamGrid_MoveRight(void *arg0) {
    void *p;
    if (*(s32 *)((char *)arg0 + 0x5C) == 2) {
        return 0;
    }
    p = ListCursor_MoveRight((char *)arg0 + *(s32 *)((char *)arg0 + 0x5C) * 0x6C + 0x64);
    if (p != 0) {
        TeamGrid_PlaceCursor(arg0, *(s32 *)((char *)arg0 + 0x5C));
        TeamGrid_UpdateScrollBar(arg0, *(s32 *)((char *)arg0 + 0x5C), 0);
        TeamGrid_ScrollToCursor(arg0, *(s32 *)((char *)arg0 + 0x5C), 0);
    }
    return p;
}

/* Tells whether the cursor of a grid of teams is on the first row. */
void TeamGrid_IsAtTop(void *arg0) {
    ListCursor_IsAtTop((char *)arg0 + *(s32 *)((char *)arg0 + 0x5C) * 0x6C + 0x64);
}

void ListCursor_IsAtBottom(void *);
/* Tells whether the cursor of a grid of teams is on the last row. */
void TeamGrid_IsAtBottom(void *arg0) {
    ListCursor_IsAtBottom((char *)arg0 + *(s32 *)((char *)arg0 + 0x5C) * 0x6C + 0x64);
}

void ListCursor_IsAtLeft(void *);
/* Tells whether the cursor of a grid of teams is on the first column. */
void TeamGrid_IsAtLeft(void *arg0) {
    ListCursor_IsAtLeft((char *)arg0 + *(s32 *)((char *)arg0 + 0x5C) * 0x6C + 0x64);
}

void ListCursor_IsAtRight(void *);
/* Tells whether the cursor of a grid of teams is on the last column. */
void TeamGrid_IsAtRight(void *arg0) {
    ListCursor_IsAtRight((char *)arg0 + *(s32 *)((char *)arg0 + 0x5C) * 0x6C + 0x64);
}

/* Tells which team is under a cursor of the grid. */
s32 TeamGrid_GetTeam(void *arg0, s32 arg1) {
    return TeamList_GetTeam(*(s32 *)((char *)arg0 + 0x38), ListCursor_GetIndex((char *)arg0 + arg1 * 0x6C + 0x64));
}

/* Puts the cursor of a grid of teams on a place. */
void TeamGrid_SetIndex(void *arg0, s32 arg1, s32 arg2) {
    ListCursor_SetIndex((char *)arg0 + *(s32 *)((char *)arg0 + 0x5C) * 0x6C + 0x64, arg1);
    TeamGrid_PlaceCursor(arg0, *(s32 *)((char *)arg0 + 0x5C));
    TeamGrid_UpdateScrollBar(arg0, *(s32 *)((char *)arg0 + 0x5C), arg2);
    TeamGrid_ScrollToCursor(arg0, *(s32 *)((char *)arg0 + 0x5C), arg2);
}

#pragma push
#pragma use_lmw_stmw on
/* Puts the cursor of a grid on a given team. */
void TeamGrid_SetTeam(void *arg0, s32 arg1, s32 arg2) {
    s32 i;
    s32 found = 0;
    for (i = 0; i < *(s32 *)((char *)arg0 + 0x60); i++) {
        if (arg1 == TeamList_GetTeam(*(s32 *)((char *)arg0 + 0x38), i)) {
            found = i;
            break;
        }
    }
    TeamGrid_SetIndex(arg0, found, arg2);
}
#pragma pop

#pragma cplusplus on
class V244AC4 {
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
    virtual s32 vf4C();
    virtual void vf50(s32);
};
extern "C" {
void Pane_GetWorldPos(void *, void *);
void Math_SetPoint(void *, f32, f32);
extern f32 lbl_1_rodata_20300[4];
/* Shows or hides the mark over a team of a grid. */
extern "C" void TeamGrid_ShowCellMark(u8 *arg0, s32 arg1, s32 arg2) {
    ((V244AC4 *)((void **)(arg0 + 0x4D0))[arg1])->vf50(arg2);
}

extern "C" void fn_1_244AE8(u8 *arg0) {
    ((V244AC4 *)(arg0 + 0x6D0))->vf10();
}

#pragma cplusplus on
/* Tells where the logo of a team is on the screen. */
extern "C" void TeamGrid_GetTeamPos(void *arg0, u8 *arg1, s32 arg2) {
    V244AC4 **p = (V244AC4 **)arg1;
    s32 i;
    for (i = 0; i < *(s32 *)(arg1 + 0x60); p++, i++) {
        V244AC4 *obj = p[0x4D0 / 4];
        if (arg2 == obj->vf4C()) {
            Pane_GetWorldPos(arg0, obj);
            return;
        }
    }
    Math_SetPoint(arg0, 0.0f, 0.0f);
}

#pragma cplusplus on
/* Draws again the teams made in Arrange of the grid. */
extern "C" void TeamGrid_RefreshArrangeTeams(u8 *arg0) {
    u8 *p = arg0;
    s32 i = 0;
    while (i < *(s32 *)(arg0 + 0x60)) {
        V244B94 *obj = *(V244B94 **)(p + 0x4D0);
        s32 r = TeamList_GetTeam(*(s32 *)(arg0 + 0x38), i);
        if ((u32)(r - 0x21) <= 0x1F) {
            obj->vf40(Arrange_GetTeam(r));
        }
        p += 4;
        i++;
    }
}

extern u32 TeamList_GetCount(u32);
extern s32 Team_GetByListPlace(s32);
extern void UpdateTask_End_4B1C(void);
extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);
u32 lbl_1_data_64268[8] = { 30, 32, 62, 64, 32, 68, 67, 67 };
s32 lbl_1_data_64288[4] = { 0x400af21c, 0x400af264, 0x400af2ac, 0 };
f32 lbl_1_data_64298[2][3][2] = {
    { { -5.0f, -5.0f }, { -5.0f, -5.0f }, { -7.0f, -5.0f } },
    { { 23.0f, -5.0f }, { 23.0f, -5.0f }, { 21.0f, -5.0f } }
};

/* Tells which team goes in a place of one of the lists of teams. */
s32 TeamList_GetTeam(s32 kind, s32 n) {
    s32 ret;

    if (n < 0 || n >= (s32)TeamList_GetCount(kind)) {
        return 0x92;
    }
    ret = 0x92;
    switch (kind) {
    case 0:
        ret = Team_GetByListPlace(sTeams30[n]);
        break;
    case 1:
        ret = Team_GetByListPlace(sTeams32[n]);
        break;
    case 2:
        if (n >= 30) {
            n -= 30;
            ret = sOtherTeams[n];
        } else {
            ret = Team_GetByListPlace(sTeams30[n]);
        }
        break;
    case 3:
        if (n >= 32) {
            n -= 32;
            ret = sOtherTeams[n];
        } else {
            ret = Team_GetByListPlace(sTeams32[n]);
        }
        break;
    case 4:
        ret = sOtherTeams[n];
        break;
    case 5:
        if (n >= 32 && n < 36) {
            n -= 32;
            ret = sExtraTeams5[n];
        } else if (n >= 36) {
            n -= 36;
            ret = sOtherTeams[n];
        } else {
            ret = Team_GetByListPlace(sTeams32[n]);
        }
        break;
    case 6:
        if (n >= 32 && n < 35) {
            n -= 32;
            ret = sExtraTeams6[n];
        } else if (n >= 35) {
            n -= 35;
            ret = sOtherTeams[n];
        } else {
            ret = Team_GetByListPlace(sTeams32[n]);
        }
        break;
    case 7:
        if (n >= 32 && n < 35) {
            n -= 32;
            ret = sExtraTeams7[n];
        } else if (n >= 35) {
            n -= 35;
            ret = sOtherTeams[n];
        } else {
            ret = Team_GetByListPlace(sTeams32[n]);
        }
        break;
    }
    return ret;
}

#pragma cplusplus reset
/* place of a team in a grid of that kind, or -1 */
/* place of a team in a grid of that kind, or -1 */
s32 TeamList_FindTeam(u32 kind, s32 team) {
    s32 index = 0;
    s32 i;

    switch (kind) {
    case 0:
        for (i = 0; i < 30; i++) {
            if (team == sTeams30[i]) {
                return index;
            }
            index++;
        }
        break;
    case 1:
        for (i = 0; i < 32; i++) {
            if (team == sTeams32[i]) {
                return index;
            }
            index++;
        }
        break;
    case 2:
        for (i = 0; i < 30; i++) {
            if (team == sTeams30[i]) {
                return index;
            }
            index++;
        }
        for (i = 0; i < 32; i++) {
            if (team == sOtherTeams[i]) {
                return index;
            }
            index++;
        }
        break;
    case 3:
        for (i = 0; i < 32; i++) {
            if (team == sTeams32[i]) {
                return index;
            }
            index++;
        }
        for (i = 0; i < 32; i++) {
            if (team == sOtherTeams[i]) {
                return index;
            }
            index++;
        }
        break;
    case 4:
        for (i = 0; i < 32; i++) {
            if (team == sOtherTeams[i]) {
                return index;
            }
            index++;
        }
        break;
    case 5:
        for (i = 0; i < 32; i++) {
            if (team == sTeams32[i]) {
                return index;
            }
            index++;
        }
        for (i = 0; i < 4; i++) {
            if (team == sExtraTeams5[i]) {
                return index;
            }
            index++;
        }
        for (i = 0; i < 32; i++) {
            if (team == sOtherTeams[i]) {
                return index;
            }
            index++;
        }
        break;
    case 6:
        for (i = 0; i < 32; i++) {
            if (team == sTeams32[i]) {
                return index;
            }
            index++;
        }
        for (i = 0; i < 3; i++) {
            if (team == sExtraTeams6[i]) {
                return index;
            }
            index++;
        }
        for (i = 0; i < 32; i++) {
            if (team == sOtherTeams[i]) {
                return index;
            }
            index++;
        }
        break;
    case 7:
        for (i = 0; i < 32; i++) {
            if (team == sTeams32[i]) {
                return index;
            }
            index++;
        }
        for (i = 0; i < 3; i++) {
            if (team == sExtraTeams7[i]) {
                return index;
            }
            index++;
        }
        for (i = 0; i < 32; i++) {
            if (team == sOtherTeams[i]) {
                return index;
            }
            index++;
        }
        break;
    }
    return -1;
}

extern u32 lbl_1_data_64268[];
extern s32 ListCursor_GetVisibleRows(void *);
extern s32 ListCursor_GetFirstRow(void *);
extern void ScrollBar_SetPosition(void *, s32, s32);
extern u8 *Arrange_GetTeam(s32);
extern void *Screen_GetTransitions(void *);
extern void SlideGroup_Add(void *, void *);
extern void SlideGroup_Start(void *, void *, s32, s32, s32, s32);
/* Tells how many teams there are in one of the eight lists of teams. */
u32 TeamList_GetCount(u32 arg0) {
    if (arg0 <= 7) {
        return lbl_1_data_64268[arg0];
    }
    return -1;
}
#pragma fp_contract off

extern s32 ListCursor_GetColumn(void *);
extern s32 ListCursor_GetVisibleRow(void *);
extern void Pane_SetX(void *, f32);
extern void Pane_SetY(void *, f32);
extern f32 Pane_GetX(void *);
extern f32 Pane_GetY(void *);
/* puts the frame and the tag of a cursor over its logo */
void TeamGrid_PlaceCursor(void *self_, s32 side) {
    TeamGrid *self;
    GridCursor *cursor;
    GridImage *tag;

    self = (TeamGrid *)self_;
    cursor = &self->cursor[side];
    Pane_SetX(((void **)self)[side + 604] , 18.0f + 45.0f * ListCursor_GetColumn(cursor));
    Pane_SetY(self->frame[side], 12.0f + 45.0f * ListCursor_GetVisibleRow(cursor));
    tag = &self->tag[side];
    Pane_SetX(tag, self->tagX[side] + Pane_GetX(self->frame[side]));
    Pane_SetY(tag, self->tagY[side] + Pane_GetY(self->frame[side]));
}
#pragma fp_contract reset


/* Moves the scroll bar of a grid of teams to the rows that are seen. */
void TeamGrid_UpdateScrollBar(void *arg0, s32 arg1, s32 arg2) {
    typedef struct { u8 data[0x6C]; } Entry;
    typedef struct { u8 pad[0x64]; Entry entries[1]; } Owner;
    u8 *self = (u8 *)arg0;
    if (*(void **)(self + 0x5E0) != 0) {
        u8 *p = ((Owner *)arg0)->entries[arg1].data;
        ScrollBar_SetPosition(*(void **)(self + 0x5E0), ListCursor_GetFirstRow(p) + ListCursor_GetVisibleRows(p) - 1, arg2);
    }
}

extern f32 lbl_1_rodata_20310[14];
extern f32 Math_GetAbsoluteFloat(f32);
#pragma cplusplus on
/* Slides the rows of a grid of teams until the cursor can be seen. */
extern "C" void TeamGrid_ScrollToCursor(void *arg0, s32 arg1, s32 arg2) {
    u8 *self = (u8 *)arg0;
    if (arg1 != 2) {
        f32 v = Pane_GetY(self + 0x3F0);
        v = -(45.0f * (f32)ListCursor_GetFirstRow(self + arg1 * 0x6C + 0x64)) - v;
        if (Math_GetAbsoluteFloat(v) > 0.0f) {
            ((V24A0B4 *)(self + 0xB80))->vf10(8, 0.0f, v);
            if (arg2 != 0) {
                ((V24A0B4 *)(self + 0xB80))->vf24();
            }
            if (*(s32 *)(self + 0x5C) == 0) {
                ((V24A0B4 *)(self + 0xC80))->vf10(8, 0.0f, v);
                if (arg2 != 0) {
                    ((V24A0B4 *)(self + 0xC80))->vf24();
                }
            } else if (*(s32 *)(self + 0x5C) == 1) {
                ((V24A0B4 *)(self + 0xC00))->vf10(8, 0.0f, v);
                if (arg2 != 0) {
                    ((V24A0B4 *)(self + 0xC00))->vf24();
                }
            }
        }
    }
}
#pragma cplusplus reset

#pragma cplusplus reset
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" s32 Pane_GetRect(...);
extern "C" s32 ListCursor_CountRows(...);
typedef struct V245E40 V245E40;
class O245E40 { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); };
const f32 lbl_1_rodata_20350[2] = { 1.0f, 0.0f };


/* Shows only the rows of the grid that are inside its window. */
void TeamGrid_HideUnseenRows(void * obj_) {
    u8 * obj = (u8 *)obj_;
    s32 i;
    for (i = 0; i < ((s32 (*)(s32, s32))ListCursor_CountRows)((s32)(obj + 0x64), (s32)(0)); i++) {
        f32 a = Pane_GetY(*(void **)(obj + i * *(s32 *)(obj + 0x3C) * 4 + 0x4D0));
        f32 b = Pane_GetY(obj + 0x3F0);
        s32 n = b + a;
        s32 k = n + 42.0;
        if ((f32)k < ((f32 *)((s32 (*)(s32))Pane_GetRect)((s32)(obj + 0x310)))[1] || (f32)n > ((f32 *)((s32 (*)(s32))Pane_GetRect)((s32)(obj + 0x310)))[3]) {
            for (n = 0; n < *(s32 *)(obj + 0x3C); n++) {
                s32 idx = n + i * *(s32 *)(obj + 0x3C);
                if (idx >= *(s32 *)(obj + 0x60)) break;
                ((O245E40 **)(obj + 0x4D0))[idx]->v10(0);
            }
        } else {
            for (n = 0; n < *(s32 *)(obj + 0x3C); n++) {
                s32 idx = n + i * *(s32 *)(obj + 0x3C);
                if (idx >= *(s32 *)(obj + 0x60)) break;
                ((O245E40 **)(obj + 0x4D0))[idx]->v10(1);
            }
        }
    }
}
#pragma cplusplus reset


void fn_1_246018(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
extern "C" void *fn_1_246020(VObjDel44E4D4 **arg0, int arg1) {
    if (arg0 != 0) {
        VObjDel44E4D4 *p = *arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 fn_1_246098(s32 *arg0);
extern "C" s32 fn_1_246094(s32 *arg0) { return fn_1_246098(arg0); }
extern "C" s32 fn_1_246098(s32 *arg0) {
    return arg0[0];
}
extern "C" void fn_1_2460A0(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1) {
    VObjDel44E4D4 *p = *arg0;
    if (p != 0 && p != arg1) {
        delete p;
    }
    *arg0 = arg1;
}
#pragma cplusplus reset

void SeasonStats_AddHits(unsigned int *, int);
/* Adds hits to a player's statistics of the season. */
void Player_AddSeasonHits(void *arg0, int arg1) { int p = Player_GetSeasonStatsById(arg0); SeasonStats_AddHits((unsigned int *)(p + 0x40), arg1); }

/* Adds hits to a record of season statistics. */
void SeasonStats_AddHits(unsigned int *arg0, int arg1) { struct { unsigned int a:20; unsigned int b:10; unsigned int c:2; } *p = (void *)arg0; p->b = Math_LimitTop(p->b + arg1, 999); }

void CareerStats_AddHits(unsigned int *, int);
void SeasonStats_AddDoubles(unsigned int *, int);
/* Adds doubles to a player's statistics of the season. */
void Player_AddSeasonDoubles(void *arg0, int arg1) { int p = Player_GetSeasonStatsById(arg0); SeasonStats_AddDoubles((unsigned int *)(p + 0x40), arg1); }

/* Adds doubles to a record of season statistics. */
void SeasonStats_AddDoubles(unsigned int *arg0, int arg1) { struct { unsigned int a:10; unsigned int b:22; } *p = (void *)(arg0 + 1); p->a = Math_LimitTop(p->a + arg1, 999); }

void SeasonStats_AddHomeRuns(unsigned int *, int);
/* Adds home runs to a player's statistics of the season. */
void Player_AddSeasonHomeRuns(void *arg0, int arg1) { int p = Player_GetSeasonStatsById(arg0); SeasonStats_AddHomeRuns((unsigned int *)(p + 0x40), arg1); }

/* Adds home runs to a record of season statistics. */
void SeasonStats_AddHomeRuns(unsigned int *arg0, int arg1) { struct { unsigned int a:20; unsigned int b:10; unsigned int c:2; } *p = (void *)(arg0 + 1); p->b = Math_LimitTop(p->b + arg1, 999); }

/* Adds hits to a player's career totals. */
void Player_AddCareerHits(void *arg0, int arg1) { int p=Player_GetCareerStats(arg0); CareerStats_AddHits((unsigned int *)(p+0x1c),arg1); }

extern void *Memory_New(u32);
extern void *BullpenMenu_Create(void *);
extern void Node3D_Init(void *);
/* Adds hits to a record of career totals. */
void CareerStats_AddHits(unsigned int *arg0, int arg1) { struct { unsigned int a:14; unsigned int b:18; } *p = (void *)(arg0 + 1); p->a = Math_LimitTop(p->a + arg1, 9999); }

void CareerStats_AddDoubles(unsigned int *, int);
/* Adds doubles to a player's career totals. */
void Player_AddCareerDoubles(void *arg0, int arg1) { int p=Player_GetCareerStats(arg0); CareerStats_AddDoubles((unsigned int *)(p+0x1c),arg1); }

/* Adds doubles to a record of career totals. */
void CareerStats_AddDoubles(unsigned int *arg0, int arg1) { struct { unsigned int a:14; unsigned int b:14; unsigned int c:4; } *p = (void *)(arg0 + 1); p->b = Math_LimitTop(p->b + arg1, 9999); }

void CareerStats_AddHomeRuns(unsigned int *, int);
/* Adds home runs to a player's career totals. */
void Player_AddCareerHomeRuns(void *arg0, int arg1) { int p=Player_GetCareerStats(arg0); CareerStats_AddHomeRuns((unsigned int *)(p+0x1c),arg1); }

/* Adds home runs to a record of career totals. */
void CareerStats_AddHomeRuns(unsigned int *arg0, int arg1) { struct { unsigned int a:14; unsigned int b:14; unsigned int c:4; } *p = (void *)(arg0 + 2); p->b = Math_LimitTop(p->b + arg1, 9999); }

/* Writes a batter's trajectory, from 0 to 3, on his stored record. */
void PackedPlayer_SetTrajectory(void *arg0, unsigned int arg1) { struct { unsigned int a:20; unsigned int b:3; unsigned int c:9; } *p = (void *)((char *)arg0 + 0x68); if (arg1 > 3) arg1 = 3; p->b = arg1; }

/* Writes a batter's contact, between 1 and 15, on his stored record. */
void PackedPlayer_SetContact(void *arg0, unsigned int arg1) { struct { unsigned int a:23; unsigned int b:4; unsigned int c:5; } *p = (void *)((char *)arg0 + 0x68); if (arg1 < 1) arg1 = 1; if (arg1 > 15) arg1 = 15; p->b = arg1; }

/* Writes a batter's power on his stored record. */
void PackedPlayer_SetPower(void *arg0, unsigned int arg1) { struct { unsigned int a:8; unsigned int b:24; } *p = (void *)((char *)arg0 + 0x6c); p->a = arg1; }

/* Writes a player's running speed, between 1 and 15, on his stored record. */
void PackedPlayer_SetRunSpeed(char *arg0, unsigned int arg1) { struct { unsigned int a:8; unsigned int b:4; unsigned int c:20; } *p = (void *)(arg0 + 0x6c); if (arg1 < 1) arg1 = 1; if (arg1 > 15) arg1 = 15; p->b = arg1; }

/* Writes a player's fielding, between 1 and 15, on his stored record. */
void PackedPlayer_SetFielding(char *arg0, unsigned int arg1) { struct { unsigned int a:16; unsigned int b:4; unsigned int c:12; } *p = (void *)(arg0 + 0x6c); if (arg1 < 1) arg1 = 1; if (arg1 > 15) arg1 = 15; p->b = arg1; }

/* Writes how well a player avoids errors, between 1 and 15, on his stored record. */
void PackedPlayer_SetErrorResistance(char *arg0, unsigned int arg1) { struct { unsigned int a:20; unsigned int b:4; unsigned int c:8; } *p = (void *)(arg0 + 0x6c); if (arg1 < 1) arg1 = 1; if (arg1 > 15) arg1 = 15; p->b = arg1; }

/* Writes a pitcher's top speed in his stored record, between 80 and 170 km/h. */
void PackedPlayer_SetPitchSpeed(void *arg0, unsigned int arg1) {
    struct { unsigned int a:6; unsigned int b:8; unsigned int c:8; unsigned int d:8; unsigned int e:2; } *p = (void *)((unsigned char *)arg0 + 0x78);
    if (arg1 < 80) arg1 = 80;
    if (arg1 > 170) arg1 = 170;
    p->b = arg1;
}

/* Writes a pitcher's control on his stored record. */
void PackedPlayer_SetControl(void *arg0, unsigned int arg1) {
    struct { unsigned int a:6; unsigned int b:8; unsigned int c:8; unsigned int d:8; unsigned int e:2; } *p = (void *)((unsigned char *)arg0 + 0x78);
    p->c = arg1;
}

/* Writes a pitcher's stamina on his stored record. */
void PackedPlayer_SetStamina(void *arg0, unsigned int arg1) {
    struct { unsigned int a:6; unsigned int b:8; unsigned int c:8; unsigned int d:8; unsigned int e:2; } *p = (void *)((unsigned char *)arg0 + 0x78);
    p->d = arg1;
}

void * lbl_1_data_64308[8] = {
    0, 0, (void *)TeamGrid_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)TeamGrid_Update,
    (void *)UpdateTask_End_4B1C, 0
};
