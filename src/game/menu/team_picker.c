/* Functions from 0x00236D68 to 0x0024FF18 of ovl_main, found by decomp-toolkit. */
#include "common.h"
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

extern void *lbl_1_data_64040[];
extern void *lbl_1_data_640A4[];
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

/* Creates the bar of logos where a team is chosen and hangs it from a part of the screen. */
extern "C" void *TeamPicker_CreateIn(void *arg0, void *arg1, void *arg2) {
    void *obj = Memory_NewInHeap(0x7E0, 1);
    if (obj != 0) {
        obj = TeamPicker_Create(obj);
    }
    if (obj != 0) {
        if (((Fn23FDBCObj *)obj)->vf1C(arg1, arg2) == 0) {
            Task_Kill(obj);
        }
        Task_Start(obj, arg0, -1);
    }
    return obj;
}

#pragma cplusplus on
/* Prepares an empty bar of teams. */
extern "C" void *TeamPicker_Create(void *arg0) {
    u8 *p = (u8 *)arg0;
    s32 local8[2];
    UpdateTask_Create(arg0);
    *(void **)p = ((u32 *)lbl_1_data_64040);
    TeamPicker_CreateList(p + 0x38);
    TeamPicker_ClearPlace(p + 0x658);
    *(s32 *)(p + 0x67C) = 0;
    *(s32 *)(p + 0x684) = 0;
    *(s32 *)(p + 0x688) = 0;
    *(s32 *)(p + 0x68C) = 0;
    *(s32 *)(p + 0x6EC) = 0;
    *(s32 *)(p + 0x6F4) = 0;
    *(u8 *)(p + 0x700) = 0;
    Slide_Create(p + 0x710);
    *(u8 *)(p + 0x790) = 0;
    fn_1_240050(p + 0x38);
    TeamPicker_GetFirstPlace(local8, p + 0x38);
    TeamPicker_CopyPlace(p + 0x658, local8);
    ((Fn24036CObj *)(p + 0x710))->vf28();
    *(s32 *)(p + 0x660) = 0;
    *(s32 *)(p + 0x690) = 0;
    *(s32 *)(p + 0x664) = 0;
    *(s32 *)(p + 0x694) = 0;
    *(s32 *)(p + 0x668) = 0;
    *(s32 *)(p + 0x698) = 0;
    *(s32 *)(p + 0x66C) = 0;
    *(s32 *)(p + 0x69C) = 0;
    *(s32 *)(p + 0x670) = 0;
    *(s32 *)(p + 0x6A0) = 0;
    *(s32 *)(p + 0x674) = 0;
    *(s32 *)(p + 0x6A4) = 0;
    *(s32 *)(p + 0x678) = 0;
    *(s32 *)(p + 0x6A8) = 0;
    *(s32 *)(p + 0x6AC) = 0;
    *(s32 *)(p + 0x6B0) = 0;
    *(s32 *)(p + 0x6B4) = 0;
    *(s32 *)(p + 0x6B8) = 0;
    *(s32 *)(p + 0x6BC) = 0;
    *(s32 *)(p + 0x6C0) = 0;
    *(s32 *)(p + 0x6C4) = 0;
    *(s32 *)(p + 0x6C8) = 0;
    *(s32 *)(p + 0x6CC) = 0;
    *(s32 *)(p + 0x6D0) = 0;
    *(s32 *)(p + 0x6D4) = 0;
    *(s32 *)(p + 0x6D8) = 0;
    *(s32 *)(p + 0x6DC) = 0;
    *(s32 *)(p + 0x6E0) = 0;
    *(s32 *)(p + 0x6E4) = 0;
    *(s32 *)(p + 0x6F8) = 0;
    *(s32 *)(p + 0x6E8) = 0;
    *(s32 *)(p + 0x6FC) = 0;
    Slide_SetForgetsAtEnd(p + 0x710, 1);
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus reset

/* Prepares the list of teams of a bar. */
void *TeamPicker_CreateList(void *arg0) {
    u32 *data = ((u32 *)lbl_1_data_640A4);
    *(void **)((u8 *)arg0 + 0x61C) = data;
    PickerTeamList_Create(arg0);
    return arg0;
}

/* Frees the list of teams of a bar. */
void *TeamPicker_DestroyList(register void *arg0, register s32 arg1) {
    if (arg0 != 0) {
        PickerTeamList_Destroy(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

/* Leaves a place of the list of a bar of teams pointing at nothing. */
void TeamPicker_ClearPlace(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

int fn_1_240050(void *arg0) { return PickerTeamList_Empty(); }

/* Gives the place of the first team of a bar. */
void TeamPicker_GetFirstPlace(void *arg0, void *arg1) {
    TeamPicker_SetPlace(arg0, 0, (s32)arg1);
}

#pragma dont_inline on
/* Makes a place of the list of a bar of teams from its number. */
void TeamPicker_SetPlace(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
}

#pragma scheduling off
/* Copies a place of the list of a bar of teams. */
void TeamPicker_CopyPlace(void *arg0, void *arg1) { *(Unk24006C *)arg0 = *(Unk24006C *)arg1; }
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

/* Destroys a bar of teams. */
extern "C" void *TeamPicker_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u32 *)lbl_1_data_64040);
        ((VObj2400 *)arg0)->vf18();
        Slide_Destroy((u8 *)arg0 + 0x710, -1);
        TeamPicker_DestroyList((u8 *)arg0 + 0x38, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

/* Creates the parts of a bar of teams that are asked for: background, strips, logos, buttons and frame. */
extern "C" s32 TeamPicker_Init(VObj24010C *arg0, s32 arg1, u32 arg2) {
    if (TeamPicker_BuildLayers(arg0, (void *)arg1) == 0) {
        return 0;
    }
    arg0->f6F0 = SurfBuilder_Create(0x40);
    fn_1_2419CC(arg0);
    if (arg2 & 1) {
        arg0->vA();
    }
    if (arg2 & 4) {
        arg0->vB();
    }
    if (arg2 & 2) {
        arg0->vC();
    }
    arg0->vD();
    if (arg2 & 8) {
        arg0->vE(1);
    } else {
        arg0->vE(0);
    }
    arg0->vF();
    arg0->vG();
    return 1;
}

#pragma cplusplus on
/* One frame of a bar of teams: moves the logos and, when they stop, changes the team in the middle. */
extern "C" void TeamPicker_Update(VObj240238 *arg0) {
    switch (arg0->state) {
    case 1:
        if (TeamPicker_UpdateSlide((Unk2419E0 *)arg0)) {
            arg0->vf24();
            if (TeamPicker_HasStepsLeft(arg0)) {
                TeamPicker_SlideBack(arg0);
            } else {
                arg0->state = 0;
            }
        }
        break;
    case 2:
        if (TeamPicker_UpdateSlide((Unk2419E0 *)arg0)) {
            arg0->vf20();
            if (TeamPicker_HasStepsLeft(arg0)) {
                TeamPicker_SlideForward(arg0);
            } else {
                arg0->state = 0;
            }
        }
        break;
    case 3:
        if (TeamPicker_UpdateJump(arg0)) {
            arg0->vf20();
            arg0->state = 0;
        }
        break;
    case 4:
        if (TeamPicker_UpdateJump(arg0)) {
            arg0->vf24();
            arg0->state = 0;
        }
        break;
    }
}
#pragma cplusplus reset

#pragma cplusplus reset
extern void TeamPicker_FreeLayers(void *);
#pragma cplusplus on
/* Frees the parts and the list of a bar of teams. */
extern "C" void TeamPicker_Release(Fn24036CObj *arg0) {
    arg0->vf5C();
    arg0->vf54();
    arg0->vf4C();
    arg0->vf34();
    arg0->vf3C();
    arg0->vf44();
    arg0->vf2C();
    TeamPicker_FreeLayers(arg0);
    if (arg0->at6F0) {
        delete (Fn24036CDel *)arg0->at6F0;
    }
    arg0->at6F0 = 0;
    fn_1_240050(arg0->at38);
}
#pragma cplusplus reset

/* Adds a team to a bar: its number, its group, the colour of its logo and the colour of its strip. */
void TeamPicker_Add(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u8 arg5, void *arg6) {
    u8 *self = arg0;
    Unk240458 info;
    s32 local8[2];
    info.a = arg1;
    info.b = arg2;
    info.c = arg3;
    info.d = arg4;
    info.e = 0;
    info.f = arg5;
    info.g = arg6;
    fn_1_2404C4(&self[0x38], &info);
    TeamPicker_GetFirstPlace(local8, &self[0x38]);
    TeamPicker_CopyPlace(&self[0x658], local8);
}

extern int PickerTeamList_Add(void *, void *);
extern s32 LeagueTeam_GetTeamId(void *);
extern s32 Team_IsMlb(s32);
extern s32 Team_GetMlbLeague(s32);
extern s32 Team_IsArrange(s32);
void TeamPicker_Add(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u8 arg5, void *arg6);
int fn_1_2404C4(void *arg0, void *arg1) {
    return PickerTeamList_Add(arg0, arg1);
}

/* Gives the number of the group of a whole league. */
s32 TeamPicker_GetLeagueGroup(s32 arg0) {
    return arg0 * 3 + 0x40000000;
}

extern s32 Team_IsNone(s32);
extern s32 Team_IsFreePlayerPage(s32);
extern s32 Team_IsClubOrExpansion(s32);
extern s32 Team_IsAllStar(s32);
extern s32 Team_IsLeagueLogo(s32);
#pragma dont_inline on
/* Works out the group of a team: league and division, whole league, or players without a club. */
s32 TeamPicker_GetGroup(s32 arg0, s32 arg1, s32 arg2) {
    if (arg1 == 3) {
        return TeamPicker_GetLeagueGroup(arg0);
    }
    if (Team_IsNone(arg2) != 0 || Team_IsFreePlayerPage(arg2) != 0) {
        return 0x20000000;
    }
    if (Team_IsClubOrExpansion(arg2) != 0 || Team_IsArrange(arg2) != 0) {
        s32 id = arg0 * 3;
        id += arg1 + 0x80000000;
        return id;
    }
    if (Team_IsAllStar(arg2) != 0 || Team_IsLeagueLogo(arg2) != 0) {
        if ((0x93 <= arg2 && arg2 <= 0x95) || arg2 == 0x1F) {
            return TeamPicker_GetLeagueGroup(0);
        }
        if ((0x96 <= arg2 && arg2 <= 0x98) || arg2 == 0x20) {
            return TeamPicker_GetLeagueGroup(1);
        }
        return TeamPicker_GetLeagueGroup(2);
    }
    return 0;
}
#pragma dont_inline reset

/* Adds a team of the League mode to a bar, coloured by the league of its club. */
void LeagueTeamPicker_AddTeam(void *arg0, void *arg1) {
    s32 p = LeagueTeam_GetTeamId(arg1);
    s32 v;
    s32 w;
    if (Team_IsMlb(p) != 0) {
        switch (Team_GetMlbLeague(p)) {
        case 0: v = 0; w = 0; break;
        case 1: v = 1; w = 1; break;
        default: v = 2; w = 2; break;
        }
    } else {
        Team_IsArrange(p);
        v = 2;
        w = 2;
    }
    TeamPicker_Add(arg0, 3, 0, v, w, 1, arg1);
}

/* Adds a team or a page of players to the group of a league: American, National or other. */
void TeamPicker_AddToLeague(void *arg0, s32 arg1, s32 arg2) {
    switch (arg1) {
    case 0:
        TeamPicker_Add(arg0, arg2, TeamPicker_GetLeagueGroup(0), 0, 0, 0, 0);
        break;
    case 1:
        TeamPicker_Add(arg0, arg2, TeamPicker_GetLeagueGroup(1), 1, 1, 0, 0);
        break;
    default:
        TeamPicker_Add(arg0, arg2, TeamPicker_GetLeagueGroup(2), 2, 2, 0, 0);
        break;
    }
}
#pragma opt_optimizecontrolflow off
/* Adds a team to a bar with its league and division. */
void TeamPicker_AddTeam(void *a, s32 b, s32 c, s32 d) {
    if (c == 3) {
        TeamPicker_AddToLeague(a, b, d);
    } else if (Team_IsNone(d) != 0 || Team_IsFreePlayerPage(d) != 0) {
        TeamPicker_Add(a, d, 0x20000000, 5, 2, 0, 0);
    } else if (Team_IsClubOrExpansion(d) != 0 || Team_IsArrange(d) != 0) {
        if (b == 0) goto c0;
        if (b == 1) goto c1;
        goto cd;
        c0:
            TeamPicker_Add(a, d, TeamPicker_GetGroup(0, c, d), 0, 0, 0, 0);
            goto done;
        c1:
            TeamPicker_Add(a, d, TeamPicker_GetGroup(1, c, d), 1, 1, 0, 0);
            goto done;
        cd:
            TeamPicker_Add(a, d, TeamPicker_GetGroup(2, c, d), 2, 2, 0, 0);
    } else if (Team_IsAllStar(d) != 0 || Team_IsLeagueLogo(d) != 0) {
        if ((d >= 0x93 && d <= 0x95) || d == 0x1F) {
            TeamPicker_AddToLeague(a, 0, d);
        } else if ((d >= 0x96 && d <= 0x98) || d == 0x20) {
            TeamPicker_AddToLeague(a, 1, d);
        } else {
            TeamPicker_AddToLeague(a, 2, d);
        }
    }
done:;
}
#pragma opt_optimizecontrolflow reset


#pragma cplusplus on
/* Shows or hides a bar of teams. */
extern "C" void *TeamPicker_Show(void *arg0) {
    V24D870 *p = *(V24D870 **)((u8 *)arg0 + 0x67c);
    if (p == 0) {
        return p;
    }
    return p->vf10();
}
#pragma cplusplus reset


/* Puts a bar of teams at a place of the screen. */
void TeamPicker_SetPos(void *arg0) {
    void *p = *(void **)((u8 *)arg0 + 0x67C);
    if (p == NULL) {
        return;
    }
    Pane_SetPos(p);
}


void TeamPicker_GoNextPlace(s32 *);
int TeamPicker_IsOtherPlace(void);
#pragma cplusplus on
/* Puts in the middle of a bar the team at a place of its list. */
extern "C" void TeamPicker_SetIndex(u8 *arg0, s32 arg1) {
    s32 it[2];
    s32 end[2];
    s32 tmp[2];
    s32 i;
    if ((u32)fn_1_240AE0((int *)(arg0 + 0x38)) < arg1) {
        return;
    }
    for (TeamPicker_GetFirstPlace(it, arg0 + 0x38), i = 0; TeamPicker_GetEndPlace(end, arg0 + 0x38), ((int (*)(void *, void *))TeamPicker_IsOtherPlace)(it, end); TeamPicker_GoNextPlace(it), i++) {
        if (i == arg1) {
            TeamPicker_CopyPlace(arg0 + 0x658, it);
            ((V24D870 *)arg0)->vf60();
            TeamPicker_DrawStrips(arg0);
            return;
        }
    }
    TeamPicker_GetFirstPlace(tmp, arg0 + 0x38);
    TeamPicker_CopyPlace(arg0 + 0x658, tmp);
}
#pragma cplusplus reset

/* Tells whether two places of the list of a bar are different. */
int TeamPicker_IsOtherPlace(void) {
    return !TeamPicker_IsSamePlace();
}

/* Tells whether two places of the list of a bar are the same. */
int TeamPicker_IsSamePlace(void *arg0, void *arg1) {
    u32 first = *(u32 *)((u8 *)arg0 + 4);
    int result = 0;
    if (first == *(u32 *)((u8 *)arg1 + 4) &&
        *(u32 *)arg0 == *(u32 *)arg1) {
        result = 1;
    }
    return result;
}

s32 fn_1_240AE0(int *arg0) {
    return (*fn_1_243458)(arg0);
}

/* Goes on to the next place of the list of a bar. */
void TeamPicker_GoNextPlace(s32 *arg0) {
    *arg0 += 1;
}

/* Gives the place after the last team of a bar. */
void TeamPicker_GetEndPlace(void *arg0, void *arg1) {
    TeamPicker_SetPlace(arg0, fn_1_240AE0(arg1), (s32)arg1);
}

#pragma dont_inline on
/* Gives the record of the team at a place of a bar. */
void *TeamPicker_GetEntry(void *arg0) {
    register void *base = arg0;
    register void *field = *(void **)((u8 *)arg0 + 4);
    register void *value = *(void **)base;
    return PickerTeamList_FindEntry(field, value);
}
#pragma dont_inline reset
typedef struct Unk240D58 { u8 pad[0x38]; s32 f38[2]; u8 pad2[0x658 - 0x40]; s32 f658[2]; u8 pad3[0x684 - 0x660]; s32 f684; } Unk240D58;
/* Tells which team is in the middle of a bar. */
s32 TeamPicker_GetTeam(void *arg0) {
    u8 *p = arg0;
    s32 local8[2];
    TeamPicker_GetEndPlace(local8, p + 0x38);
    if (TeamPicker_IsSamePlace(p + 0x658, local8)) {
        return 0x92;
    }
    return *(s32 *)TeamPicker_GetEntry(p + 0x658);
}
#pragma dont_inline on
/* Tells which team comes after the one in the middle of a bar. */
s32 TeamPicker_GetNextTeam(void *a) {
    u8 *arg0 = a;
    s32 local20[2];
    s32 local18[2];
    s32 local10[2];
    s32 local8[2];
    TeamPicker_InitPlace(local20, arg0 + 0x658);
    if (*(s32 *)(arg0 + 0x684) == 0) {
        return 0x92;
    }
    TeamPicker_StepForward(local18, local20, 0);
    TeamPicker_GetEndPlace(local10, arg0 + 0x38);
    if (TeamPicker_IsSamePlace(local20, local10) != 0) {
        TeamPicker_GetFirstPlace(local8, arg0 + 0x38);
        TeamPicker_CopyPlace(local20, local8);
    }
    return *(s32 *)TeamPicker_GetEntry(local20);
}

#pragma scheduling off
/* Makes a new place of the list of a bar from another one. */
void TeamPicker_InitPlace(void *arg0, void *arg1) {
    *(Unk24006C *)arg0 = *(Unk24006C *)arg1;
}
#pragma scheduling reset

/* Goes on to the next place of a bar and gives back the one it was at. */
void TeamPicker_StepForward(void *arg0, void *arg1, s32 arg2) {
    TeamPicker_InitPlace(arg0, arg1);
    *(s32 *)arg1 += 1;
}

/* Goes back to the previous place of a bar and gives back the one it was at. */
void TeamPicker_StepBack(void *arg0, void *arg1, s32 arg2) {
    TeamPicker_InitPlace(arg0, arg1);
    *(s32 *)arg1 -= 1;
}

#pragma dont_inline on
/* Tells which team comes before the one in the middle of a bar. */
s32 TeamPicker_GetPreviousTeam(Unk240D58 *arg0) {
    s32 local20[2];
    s32 local18[2];
    s32 local10[2];
    s32 local8[2];
    TeamPicker_InitPlace(local20, arg0->f658);
    if (arg0->f684 == 0) {
        return 0x92;
    }
    TeamPicker_GetFirstPlace(local18, arg0->f38);
    if (TeamPicker_IsSamePlace(local20, local18) != 0) {
        TeamPicker_GetEndPlace(local10, arg0->f38);
        TeamPicker_CopyPlace(local20, local10);
    }
    TeamPicker_StepBack(local8, local20, 0);
    return *(s32 *)TeamPicker_GetEntry(local20);
}
#pragma dont_inline reset
extern s32 TeamPicker_CountToNextGroup(void *);
/* Tells which team a jump to the next group of a bar would stop at. */
s32 TeamPicker_GetNextGroupTeam(Unk240D58 *arg0) {
    s32 local20[2];
    s32 local18[2];
    s32 local10[2];
    s32 local8[2];
    u32 i;
    TeamPicker_InitPlace(local20, arg0->f658);
    if (arg0->f684 == 0) {
        return 0x92;
    }
    for (i = 0; i < TeamPicker_CountToNextGroup(arg0); i++) {
        TeamPicker_StepForward(local18, local20, 0);
        TeamPicker_GetEndPlace(local10, arg0->f38);
        if (TeamPicker_IsSamePlace(local20, local10) != 0) {
            TeamPicker_GetFirstPlace(local8, arg0->f38);
            TeamPicker_CopyPlace(local20, local8);
        }
    }
    return *(s32 *)TeamPicker_GetEntry(local20);
}

/* Tells which team a jump to the previous group of a bar would stop at. */
s32 TeamPicker_GetPreviousGroupTeam(Unk240D58 *arg0) {
    s32 local20[2];
    s32 local18[2];
    s32 local10[2];
    s32 local8[2];
    u32 i;
    TeamPicker_InitPlace(local20, arg0->f658);
    if (arg0->f684 == 0) {
        return 0x92;
    }
    for (i = 0; i < TeamPicker_CountToPreviousGroup(arg0); i++) {
        TeamPicker_GetFirstPlace(local18, arg0->f38);
        if (TeamPicker_IsSamePlace(local20, local18) != 0) {
            TeamPicker_GetEndPlace(local10, arg0->f38);
            TeamPicker_CopyPlace(local20, local10);
        }
        TeamPicker_StepBack(local8, local20, 0);
    }
    return *(s32 *)TeamPicker_GetEntry(local20);
}

extern void Sound_Post(s32);
extern void TeamPicker_SlideForward(void *);
/* Starts to move a bar to the next team, with its sound. */
void TeamPicker_StartForward(void *arg0) {
    Sound_Post(0x1004);
    *((u8 *)arg0 + 0x790) = 1;
    TeamPicker_SlideForward(arg0);
}

extern void TeamPicker_SlideBack(void *);
/* Starts to move a bar to the previous team, with its sound. */
void TeamPicker_StartBack(void *arg0) {
    Sound_Post(0x1004);
    *((u8 *)arg0 + 0x790) = 1;
    TeamPicker_SlideBack(arg0);
}
extern s32 TeamPicker_CountToNextGroup(void *arg0);
extern f32 TeamPicker_GetLogoGap(void);
extern void Sound_Post(s32);
typedef struct { f32 v; s32 n; } E24102C;
typedef struct { u8 pad0[0x68C]; s32 state; u8 pad690[0x791 - 0x690]; u8 flag; u8 pad792[0x79C - 0x792]; E24102C e[8]; } O24102C;
#pragma fp_contract off
/* Starts to move a bar to the next group of teams, such as another division. */
void TeamPicker_StartNextGroup(O24102C *obj) {
    s32 i, k;
    f32 step, inc, x;
    s32 n;
    Sound_Post(0x100E);
    n = TeamPicker_CountToNextGroup(obj);
    step = -TeamPicker_GetLogoGap();
    
    inc = step * (f32)n / 8.0f;
    x = 0.0f;
    for (i = 0; i < 8; i++) {
        x += inc;
        for (k = 0; x < step; k++) x -= step;
        obj->e[i].v = x; obj->e[i].n = k;
    }
    obj->flag = 0;
    obj->state = 3;
}
#pragma fp_contract reset
extern u32 TeamPicker_CountToPreviousGroup(void *arg0);
extern f32 TeamPicker_GetLogoGap(void);
extern void Sound_Post(s32);
typedef struct { f32 v; s32 n; } E24116C;
typedef struct { u8 pad0[0x68C]; s32 state; u8 pad690[0x791 - 0x690]; u8 flag; u8 pad792[0x79C - 0x792]; E24116C e[8]; } O24116C;
#pragma fp_contract off
/* Starts to move a bar to the previous group of teams. */
void TeamPicker_StartPreviousGroup(O24116C *obj) {
    s32 i, k;
    f32 x, step, inc;
    s32 n;
    Sound_Post(0x100E);
    n = TeamPicker_CountToPreviousGroup(obj);
    step = TeamPicker_GetLogoGap();
    inc = step * (f32)n / 8.0f;
    x = 0.0f;
    for (i = 0; i < 8; i++) {
        x += inc;
        for (k = 0; step < x; k--) x -= step;
        obj->e[i].v = x; obj->e[i].n = k;
    }
    obj->flag = 0;
    obj->state = 4;
}
#pragma fp_contract reset



#pragma cplusplus on
/* Slides the logos and strips of a bar one place to the right in eight frames. */
extern "C" void TeamPicker_SlideBack(void *p) {
    Obj2412A8 *arg0 = (Obj2412A8 *)p;
    u32 i;
    arg0->sub.vf10(8, TeamPicker_GetLogoGap(), 0.0f);
    for (i = 0; i < 7; i++) {
        if (arg0->a[i] != 0) {
            arg0->sub.vf18(arg0->a[i]);
        }
        if (arg0->b[i] != 0) {
            arg0->sub.vf18(arg0->b[i]);
        }
    }
    for (i = 0; i < 7; i++) {
        if (arg0->c[i].x != 0) {
            arg0->sub.vf18(arg0->c[i].x);
        }
        if (arg0->c[i].y != 0) {
            arg0->sub.vf18(arg0->c[i].y);
        }
    }
    arg0->unk68C = 1;
}

/* Slides the logos and strips of a bar one place to the left in eight frames. */
extern "C" void TeamPicker_SlideForward(void *p) {
    Obj2412A8 *arg0 = (Obj2412A8 *)p;
    u32 i;
    arg0->sub.vf10(8, -TeamPicker_GetLogoGap(), 0.0f);
    for (i = 0; i < 7; i++) {
        if (arg0->a[i] != 0) {
            arg0->sub.vf18(arg0->a[i]);
        }
        if (arg0->b[i] != 0) {
            arg0->sub.vf18(arg0->b[i]);
        }
    }
    for (i = 0; i < 7; i++) {
        if (arg0->c[i].x != 0) {
            arg0->sub.vf18(arg0->c[i].x);
        }
        if (arg0->c[i].y != 0) {
            arg0->sub.vf18(arg0->c[i].y);
        }
    }
    arg0->unk68C = 2;
}

#pragma cplusplus reset

#pragma use_lmw_stmw on
/* Marks which teams of a bar are the first of their group. */
void TeamPicker_MarkGroups(void *arg0) {
    Unk240D58 *p = (Unk240D58 *)arg0;
    s32 a[2];
    s32 it[2];
    s32 end[2];
    u32 i;
    TeamPicker_GetFirstPlace(a, p->f38);
    TeamPicker_GetFirstPlace(it, p->f38);
    TeamPicker_GetEndPlace(end, p->f38);
    if (((int (*)(void *, void *))TeamPicker_IsOtherPlace)(it, end)) {
        TeamPicker_MovePlace(arg0, it, 1);
        goto loop;
    } else {
        return;
    }
loop:
    for (i = 0; i < fn_1_240AE0((int *)p->f38); i++) {
        if (*(u32 *)((u8 *)TeamPicker_GetEntry(a) + 4) != *(u32 *)((u8 *)TeamPicker_GetEntry(it) + 4)) {
            *((u8 *)TeamPicker_GetEntry(it) + 0x10) = 1;
        } else {
            *((u8 *)TeamPicker_GetEntry(it) + 0x10) = 0;
        }
        TeamPicker_MovePlace(arg0, it, 1);
        TeamPicker_MovePlace(arg0, a, 1);
    }
}
#pragma use_lmw_stmw reset
/* Counts how many teams there are to the start of the next group of a bar. */
s32 TeamPicker_CountToNextGroup(void *arg0) {
    Unk240D58 *p = (Unk240D58 *)arg0;
    s32 local8[2];
    u32 i;
    s32 j;
    if ((u32)fn_1_240AE0((int *)p->f38) <= 1) {
        return 0;
    }
    TeamPicker_MarkGroups(arg0);
    TeamPicker_InitPlace(local8, p->f658);
    for (i = 0, j = 0; i < fn_1_240AE0((int *)p->f38); i++) {
        TeamPicker_MovePlace(arg0, local8, 1);
        j++;
        if (*((u8 *)TeamPicker_GetEntry(local8) + 0x10) != 0) {
            return j;
        }
    }
    return 0;
}

/* Counts how many teams there are back to the start of a group of a bar. */
u32 TeamPicker_CountToPreviousGroup(void *arg0) {
    Unk240D58 *p = (Unk240D58 *)arg0;
    s32 local8[2];
    u32 i;
    s32 j;
    if ((u32)fn_1_240AE0((int *)p->f38) <= 1) {
        return 0;
    }
    TeamPicker_MarkGroups(arg0);
    TeamPicker_InitPlace(local8, p->f658);
    for (i = 0, j = 0; i < fn_1_240AE0((int *)p->f38); i++) {
        TeamPicker_MovePlace(arg0, local8, 0);
        j++;
        if (*((u8 *)TeamPicker_GetEntry(local8) + 0x10) != 0) {
            return j;
        }
    }
    return 0;
}

#pragma cplusplus on
/* Moves a bar to the next team at once. */
extern "C" void TeamPicker_GoForward(void *arg0) {
    TeamPicker_MovePlace(arg0, (u8 *)arg0 + 0x658, 1);
    ((V24D870 *)arg0)->vf60();
    TeamPicker_DrawStrips(arg0);
}

/* Moves a bar to the previous team at once. */
extern "C" void TeamPicker_GoBack(V24D870 *arg0) {
    TeamPicker_MovePlace(arg0, (u8 *)arg0 + 0x658, 0);
    arg0->vf60();
    TeamPicker_DrawStrips(arg0);
}

/* Puts a given team in the middle of a bar. */
extern "C" void TeamPicker_SetTeam(Unk240D58 *arg0, s32 arg1) {
    s32 it[2];
    s32 end[2];
    s32 tmp[2];
    for (TeamPicker_GetFirstPlace(it, arg0->f38); TeamPicker_GetEndPlace(end, arg0->f38), ((int (*)(void *, void *))TeamPicker_IsOtherPlace)(it, end); TeamPicker_GoNextPlace(it)) {
        if (arg1 == *(s32 *)TeamPicker_GetEntry(it)) {
            TeamPicker_CopyPlace(arg0->f658, it);
            ((V24D870 *)arg0)->vf60();
            TeamPicker_DrawStrips(arg0);
            return;
        }
    }
    TeamPicker_GetFirstPlace(tmp, arg0->f38);
    TeamPicker_CopyPlace(arg0->f658, tmp);
}
#pragma cplusplus reset
#pragma cplusplus on
struct V2417DC { virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); };
struct E2417DC { f32 v; s32 n; };
struct S2417DC : public V2417DC { u8 p0[0x791 - 4]; u8 flag; u8 p1[0x79C - 0x792]; E2417DC e[8]; };
extern "C" float TeamPicker_Clamp(float, float, float);
extern "C" f32 TeamPicker_GetLogoGap(void);
extern "C" void TeamPicker_PlaceParts(struct Obj2412A8 *obj, f32 scale);
/* One frame of the jump of a bar to another group: passes the teams and places the logos. */
extern "C" s32 TeamPicker_UpdateJump(void *arg) {
    S2417DC *self = (S2417DC *)arg;
    if (self->e[self->flag].n > 0) {
        const s32 &r_ = self->e[self->flag].n; u32 n = r_;
        f32 r = 1.0f;
        for (u32 i = 0; i < n; i++) {
            self->v20();
        }
        r = TeamPicker_Clamp(0.0f, self->e[self->flag].v / -(0.7f * TeamPicker_GetLogoGap()), 1.0f);
        ((void (*)(void *, f32, f32, f32))TeamPicker_PlaceParts)(self, self->e[self->flag].v, 1.0f - r, r);
    } else if (self->e[self->flag].n < 0) {
        u32 n = -self->e[self->flag].n;
        f32 r = 1.0f;
        for (u32 i = 0; i < n; i++) {
            self->v24();
        }
        r = TeamPicker_Clamp(0.0f, self->e[self->flag].v / (0.7f * TeamPicker_GetLogoGap()), 1.0f);
        ((void (*)(void *, f32, f32, f32))TeamPicker_PlaceParts)(self, self->e[self->flag].v, r, 1.0f - r);
    }
    if (self->flag > 6) {
        ((void (*)(void *, f32, f32, f32))TeamPicker_PlaceParts)(self, 0.0f, 0.0f, 0.0f);
        return 1;
    }
    self->flag++;
    return 0;
}
#pragma cplusplus reset


float TeamPicker_GetSmaller(float a, float b);
float TeamPicker_GetLarger(float a, float b);
/* Keeps a number between two limits. */
float TeamPicker_Clamp(float a, float b, float c) {
    float value = a;
    float result = TeamPicker_GetSmaller(c, b);
    return TeamPicker_GetLarger(result, value);
}

/* Gets the smaller of two numbers. */
float TeamPicker_GetSmaller(float a, float b) {
    return a < b ? a : b;
}

/* Gets the larger of two numbers. */
float TeamPicker_GetLarger(float a, float b) {
    return a > b ? a : b;
}

void fn_1_2419D8(void *arg0, u8 arg1);
void fn_1_2419CC(void *arg0) {
    fn_1_2419D8((u8 *)arg0 + 0x710, 1);
}

void fn_1_2419D8(void *arg0, u8 arg1) {
    *((u8 *)arg0 + 0x2D) = arg1;
}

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

/* Moves the logos of a bar one frame and tells when they have stopped. */
extern "C" s32 TeamPicker_UpdateSlide(Unk2419E0 *arg0) {
    if (arg0->sub.vf1C()) {
        arg0->sub.vf28();
        arg0->unk790 -= 1;
        return 1;
    }
    return 0;
}

/* Tells whether a bar still has teams to pass. */
extern "C" BOOL TeamPicker_HasStepsLeft(void *arg0) { return M2C_FIELD(arg0, u8 *, 0x790) != 0; }

/* Moves a place of the list of a bar forward or back, going round at the ends. */
extern "C" void TeamPicker_MovePlace(void *arg0, void *arg1, s32 arg2) {
    u8 *self = (u8 *)arg0;
    u8 local20[8];
    u8 local18[8];
    u8 local10[8];
    u8 local8[8];
    if (arg2 != 0) {
        TeamPicker_GoNextPlace((s32 *)arg1);
        TeamPicker_GetEndPlace(local20, &self[0x38]);
        if (TeamPicker_IsSamePlace(arg1, local20) != 0) {
            TeamPicker_GetFirstPlace(local18, &self[0x38]);
            TeamPicker_CopyPlace(arg1, local18);
        }
    } else {
        TeamPicker_GetFirstPlace(local10, &self[0x38]);
        if (TeamPicker_IsSamePlace(arg1, local10) != 0) {
            TeamPicker_GetEndPlace(local8, &self[0x38]);
            TeamPicker_CopyPlace(arg1, local8);
        }
        TeamPicker_GoPreviousPlace((s32 *)arg1);
    }
}
extern "C" s32 Season_GetShownTeam(...);
extern s32 lbl_1_data_64018[];
typedef struct { s32 v[2]; } It241B34;
typedef struct { s32 x0; s32 x4; s32 x8; u8 padC[5]; u8 b11; u8 pad12[2]; void *x14; } P241B34;
typedef struct { u8 pad0[0x660]; s32 a; u8 pad[0x690 - 0x664]; s32 b; u8 pad2[0x69C - 0x694]; } Q241B34;
typedef struct { u8 pad0[0x66C]; s32 a; u8 pad[0x69C - 0x670]; s32 b; } R241B34;
#define C241B34(p) ((P241B34 *)TeamPicker_GetEntry(p))
#pragma opt_common_subs off
/* Puts the logos of the seven teams that are seen in a bar, with the colour of their leagues. */
extern "C" void TeamPicker_DrawLogos(struct Obj2412A8 *obj) {
    It241B34 a;
    It241B34 b;
    u32 i;
    TeamPicker_InitPlace(&a, (u8 *)obj + 0x658);
    TeamPicker_InitPlace(&b, (u8 *)obj + 0x658);
    if (obj->a[3]) TeamLogo_SetTeam((void *)obj->a[3], C241B34((u8 *)obj + 0x658)->x0);
    if (obj->b[3]) Picture_Load((void *)obj->b[3], 0xBDD, (&(*(s32 *)lbl_1_data_64018))[C241B34((u8 *)obj + 0x658)->x8]);
    if (C241B34((u8 *)obj + 0x658)->b11) TeamLogo_SetTeam((void *)obj->a[3], (s32)((s32 (*)(s32, s32, s32))Season_GetShownTeam)((s32)(C241B34((u8 *)obj + 0x658)->x14), (s32)(1), (s32)(0)));
    for (i = 1; i <= 3; i++) {
        TeamPicker_MovePlace(obj, &a, 0);
        Q241B34 *q = (Q241B34 *)((u8 *)obj + (3 - i) * 4);
        if (q->a) TeamLogo_SetTeam((void *)q->a, C241B34(&a)->x0);
        if (q->b) Picture_Load((void *)q->b, 0xBDD, (&(*(s32 *)lbl_1_data_64018))[C241B34(&a)->x8]);
        if (C241B34(&a)->b11) TeamLogo_SetTeam((void *)q->a, (s32)((s32 (*)(s32, s32, s32))Season_GetShownTeam)((s32)(C241B34(&a)->x14), (s32)(1), (s32)(0)));
        TeamPicker_MovePlace(obj, &b, 1);
        if (obj->a[3 + i]) TeamLogo_SetTeam((void *)obj->a[3 + i], C241B34(&b)->x0);
        if (obj->b[3 + i]) Picture_Load((void *)obj->b[3 + i], 0xBDD, (&(*(s32 *)lbl_1_data_64018))[C241B34(&b)->x8]);
        if (C241B34(&b)->b11) TeamLogo_SetTeam((void *)obj->a[3 + i], (s32)((s32 (*)(s32, s32, s32))Season_GetShownTeam)((s32)(C241B34(&b)->x14), (s32)(1), (s32)(0)));
    }
}
#pragma opt_common_subs reset
class V241D60 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
typedef struct It241D60 { u8 p[8]; } It241D60;
typedef struct C241D60 { s32 p0; u32 k; s32 p8; u32 v; } C241D60;
typedef struct S241D60 { u8 p0[0x658]; It241D60 it; u8 p660[0x6AC - 0x660]; V241D60 *obj[14]; } S241D60;
extern "C" u32 lbl_1_data_64034[3];
/* Joins with strips the logos of a bar that belong to the same group. */
void TeamPicker_DrawStrips(void * s_) {
    S241D60 * s = (S241D60 *)s_;
    u32 key[7];
    u32 val[7];
    It241D60 a;
    It241D60 b;
    u32 i;
    TeamPicker_InitPlace(&a, &s->it);
    TeamPicker_InitPlace(&b, &s->it);
    TeamPicker_MovePlace(s, &a, 0);
    key[2] = ((C241D60 *(*)(void *))TeamPicker_GetEntry)(&a)->k;
    val[2] = ((C241D60 *(*)(void *))TeamPicker_GetEntry)(&a)->v;
    TeamPicker_MovePlace(s, &a, 0);
    key[1] = ((C241D60 *(*)(void *))TeamPicker_GetEntry)(&a)->k;
    val[1] = ((C241D60 *(*)(void *))TeamPicker_GetEntry)(&a)->v;
    TeamPicker_MovePlace(s, &a, 0);
    key[0] = ((C241D60 *(*)(void *))TeamPicker_GetEntry)(&a)->k;
    val[0] = ((C241D60 *(*)(void *))TeamPicker_GetEntry)(&a)->v;
    key[3] = ((C241D60 *(*)(void *))TeamPicker_GetEntry)(&s->it)->k;
    val[3] = ((C241D60 *(*)(void *))TeamPicker_GetEntry)(&s->it)->v;
    TeamPicker_MovePlace(s, &b, 1);
    key[4] = ((C241D60 *(*)(void *))TeamPicker_GetEntry)(&b)->k;
    val[4] = ((C241D60 *(*)(void *))TeamPicker_GetEntry)(&b)->v;
    TeamPicker_MovePlace(s, &b, 1);
    key[5] = ((C241D60 *(*)(void *))TeamPicker_GetEntry)(&b)->k;
    val[5] = ((C241D60 *(*)(void *))TeamPicker_GetEntry)(&b)->v;
    TeamPicker_MovePlace(s, &b, 1);
    key[6] = ((C241D60 *(*)(void *))TeamPicker_GetEntry)(&b)->k;
    val[6] = ((C241D60 *(*)(void *))TeamPicker_GetEntry)(&b)->v;
    for (i = 0; i < 6; i++) {
        if (s->obj[i * 2 + 1] != 0 && s->obj[i * 2] != 0) {
            if (key[i] == key[i + 1]) {
                Picture_Load(s->obj[i * 2 + 1], 0x647, lbl_1_data_64034[val[i]]);
                s->obj[i * 2 + 1]->vf10(1);
                Picture_Load(s->obj[i * 2 + 2], 0x647, lbl_1_data_64034[val[i + 1]]);
                s->obj[i * 2 + 2]->vf10(1);
            } else {
                s->obj[i * 2 + 1]->vf10(0);
                s->obj[i * 2 + 2]->vf10(0);
            }
        }
    }
}



extern "C" void TeamPicker_DrawStrips(void *);
/* Goes back to the previous place of the list of a bar. */
extern "C" void TeamPicker_GoPreviousPlace(s32 *arg0) { *arg0 = *arg0 - 1; }

extern "C" void TeamWordmark_Show(u8 *, s32, s32, s32, u8 *);
extern "C" void StretchFrame_SetStill(void *, s32);
extern "C" void ButtonIcon_SetPressed(void *, s32);
/* Turns off the frame and the buttons of a bar of teams while something else is used, or on again. */
extern "C" void TeamPicker_SetInactive(u8 *arg0, s32 arg1) {
    u8 *p;
    u32 i;
    void *obj = *(void **)(arg0 + 0x6EC);
    arg0[0x700] = arg1;
    if (obj != 0) {
        StretchFrame_SetStill(obj, (u8)arg1);
    }
    p = arg0;
    for (i = 0; i < 2; i++) {
        void *q = *(void **)(p + 0x6E4);
        if (q != 0) {
            ButtonIcon_SetPressed(q, arg0[0x700]);
        }
        p += 4;
    }
}

#pragma cplusplus on
extern "C" void Pane_SetClipping(void *, s32);
extern "C" void Pane_SetRectTransformed(void *, s32);
extern "C" void Pane_SetRect(void *, void *);
extern "C" void Math_SetPoint(void *, f32, f32);
extern "C" void TeamPicker_GetWindow(f32 *);
extern "C" u8 gPaneTypeId[];
/* Creates the four layers of a bar of teams, one of them cut to its window. */
extern "C" s32 TeamPicker_BuildLayers(void *arg0, void *arg1) {
    u8 *self = (u8 *)arg0;
    void *obj;

    obj = Memory_NewInHeap(0xE0, 1);
    if (obj != 0) {
        obj = Pane_Create(obj);
    }
    *(void **)(self + 0x67C) = obj;
    if (obj == 0) {
        return 0;
    }
    Screen_AttachNode(obj, arg1);
    if (((VObj242040 *)arg1)->vf0C(gPaneTypeId, &arg1) != 0) {
        Pane_SetRoot(*(void **)(self + 0x67C), 0);
    }

    obj = Memory_NewInHeap(0xE0, 1);
    if (obj != 0) {
        obj = Pane_Create(obj);
    }
    *(void **)(self + 0x680) = obj;
    if (obj == 0) {
        return 0;
    }
    Screen_AttachNode(obj, *(void **)(self + 0x67C));
    Pane_SetRoot(*(void **)(self + 0x680), 0);

    obj = Memory_NewInHeap(0xE0, 1);
    if (obj != 0) {
        obj = Pane_Create(obj);
    }
    *(void **)(self + 0x684) = obj;
    if (obj == 0) {
        return 0;
    }
    Screen_AttachNode(obj, *(void **)(self + 0x67C));
    Pane_SetRoot(*(void **)(self + 0x684), 0);
    Pane_SetClipping(*(void **)(self + 0x684), 1);
    Pane_SetRectTransformed(*(void **)(self + 0x684), 1);
    {
        f32 quad[4] __attribute__((aligned(16)));
        f32 pos[4] __attribute__((aligned(16)));
        f32 scale = 0.0f;

        ((void (*)(f32 *, void *))TeamPicker_GetWindow)(quad, ((void *(*)(f32 *, f32, f32))Math_SetPoint)(pos, scale, scale));
        Pane_SetRect(*(void **)(self + 0x684), quad);
    }

    obj = Memory_NewInHeap(0xE0, 1);
    if (obj != 0) {
        obj = Pane_Create(obj);
    }
    *(void **)(self + 0x688) = obj;
    if (obj == 0) {
        return 0;
    }
    Screen_AttachNode(obj, *(void **)(self + 0x67C));
    Pane_SetRoot(*(void **)(self + 0x688), 0);
    return 1;
}
#pragma cplusplus reset

/* Frees the four layers of a bar of teams. */
extern "C" void TeamPicker_FreeLayers(void *arg0) {
    u8 *self = (u8 *)arg0;
    V2423Del *p = *(V2423Del **)(self + 0x680);
    if (p != 0) {
        if (p != 0) {
            delete p;
            *(V2423Del **)(self + 0x680) = 0;
        }
    }
    *(V2423Del **)(self + 0x680) = 0;

    p = *(V2423Del **)(self + 0x688);
    if (p != 0) {
        if (p != 0) {
            delete p;
            *(V2423Del **)(self + 0x688) = 0;
        }
    }
    *(V2423Del **)(self + 0x688) = 0;

    p = *(V2423Del **)(self + 0x684);
    if (p != 0) {
        if (p != 0) {
            delete p;
            *(V2423Del **)(self + 0x684) = 0;
        }
    }
    *(V2423Del **)(self + 0x684) = 0;

    p = *(V2423Del **)(self + 0x67C);
    if (p != 0) {
        if (p != 0) {
            delete p;
            *(V2423Del **)(self + 0x67C) = 0;
        }
    }
    *(V2423Del **)(self + 0x67C) = 0;
}

/* Creates the background of a bar of teams. */
extern "C" void TeamPicker_BuildBackground(u8 *arg0) {
    void *p;
    SurfBuilder_AddFromFile(*(void **)(arg0 + 0x6F0), 0x647, 0x400ACB54);
    SurfBuilder_AddFromFile(*(void **)(arg0 + 0x6F0), 0x647, 0x400ACB9C);
    SurfBuilder_AddFromFile(*(void **)(arg0 + 0x6F0), 0x647, 0x400ACBE4);
    p = Memory_NewInHeap(0x100, 1);
    if (p != 0) {
        p = Picture_Create(p);
    }
    *(void **)(arg0 + 0x6F4) = p;
    Screen_AttachNode(*(void **)(arg0 + 0x6F4), *(void **)(arg0 + 0x680));
    Pane_SetRoot(*(void **)(arg0 + 0x6F4), 0);
    Picture_SetData(*(void **)(arg0 + 0x6F4), SurfBuilder_Build(*(void **)(arg0 + 0x6F0), 1));
    Picture_SetAutoPos(*(void **)(arg0 + 0x6F4), 0);
}

/* Frees the background of a bar of teams. */
extern "C" void TeamPicker_FreeBackground(u8 *arg0) {
    V2423Del *p = *(V2423Del **)(arg0 + 0x6F4);
    if (p != 0) {
        if (p != 0) {
            delete p;
            *(V2423Del **)(arg0 + 0x6F4) = 0;
        }
    }
    *(V2423Del **)(arg0 + 0x6F4) = 0;
}

extern u32 lbl_1_data_64034[3];
extern "C" void TeamPicker_GetStripPos(void *, int, int);
#pragma use_lmw_stmw on
/* Creates the strips that join the logos of a bar. */
extern "C" void TeamPicker_BuildStrips(u8 *arg0) {
    u8 local20[16] __attribute__((aligned(16)));
    u8 local10[16] __attribute__((aligned(16)));
    u8 *p = arg0;
    u8 *q;
    u32 i;
    u32 j;
    void *r;
    for (i = 0; i < 7; i++) {
        q = p;
        for (j = 0; j < 2; j++) {
            r = Memory_NewInHeap(0x100, 1);
            if (r != 0) {
                r = Picture_Create(r);
            }
            *(void **)(q + 0x6AC) = r;
            Screen_AttachNode(r, *(void **)(arg0 + 0x684));
            Pane_SetRoot(*(void **)(q + 0x6AC), 0);
            Picture_Load(*(void **)(q + 0x6AC), 0x647, lbl_1_data_64034[i % 2]);
            Picture_SetAutoPos(*(void **)(q + 0x6AC), 0);
            q += 4;
        }
        TeamPicker_GetStripPos(local20, i, 0);
        ((void (*)(void *, void *))Pane_SetPos)(*(void **)(p + 0x6AC), local20);
        TeamPicker_GetStripPos(local10, i, 1);
        ((void (*)(void *, void *))Pane_SetPos)(*(void **)(p + 0x6B0), local10);
        p += 8;
    }
    (*(V2443C0 **)(arg0 + 0x6AC))->vf10(0);
    (*(V2443C0 **)(arg0 + 0x6E0))->vf10(0);
}

#pragma use_lmw_stmw on
/* Frees the strips of a bar of teams. */
extern "C" void TeamPicker_FreeStrips(u8 *arg0) {
    u8 *q = arg0;
    u8 *r;
    u32 i;
    u32 j;
    for (i = 0; i < 7; i++) {
        r = q;
        for (j = 0; j < 2; j++) {
            V2423Del *p = *(V2423Del **)(r + 0x6AC);
            if (p != 0) {
                if (p != 0) {
                    delete p;
                    *(V2423Del **)(r + 0x6AC) = 0;
                }
            }
            *(V2423Del **)(r + 0x6AC) = 0;
            r += 4;
        }
        q += 8;
    }
}

extern s32 lbl_1_data_64018[];
extern void Picture_Load(void *, s32, s32);
/* Creates the coloured backgrounds of the logos of a bar. */
extern "C" void TeamPicker_BuildLogoBacks(u8 *arg0) {
    u8 local10[16] __attribute__((aligned(16)));
    u8 *p = arg0;
    u32 i;
    void *r;
    for (i = 0; i < 7; i++) {
        r = Memory_NewInHeap(0x100, 1);
        if (r != 0) {
            r = Picture_Create(r);
        }
        *(void **)(p + 0x690) = r;
        Screen_AttachNode(r, *(void **)(arg0 + 0x684));
        Pane_SetRoot(*(void **)(p + 0x690), 0);
        Picture_Load(*(void **)(p + 0x690), 0xBDD, (*(s32 *)lbl_1_data_64018));
        Picture_SetAutoPos(*(void **)(p + 0x690), 0);
        TeamPicker_GetLogoPos(local10, i);
        ((void (*)(void *, void *))Pane_SetPos)(*(void **)(p + 0x690), local10);
        p += 4;
    }
}

/* Frees the coloured backgrounds of the logos of a bar. */
extern "C" void TeamPicker_FreeLogoBacks(u8 *arg0) {
    u8 *q = arg0;
    u32 i;
    for (i = 0; i < 7; i++) {
        V2423Del *p = *(V2423Del **)(q + 0x690);
        if (p != 0) {
            if (p != 0) {
                delete p;
                *(V2423Del **)(q + 0x690) = 0;
            }
        }
        *(V2423Del **)(q + 0x690) = 0;
        q += 4;
    }
}

extern "C" void *Screen_CreateButtonIcon(void *, s32);
typedef void (*Fn2)(void *, void *);
/* Creates the seven logos of a bar of teams. */
extern "C" void TeamPicker_BuildLogos(u8 *arg0) {
    u8 local10[16] __attribute__((aligned(16)));
    u8 *p = arg0;
    u32 i;
    void *r;
    for (i = 0; i < 7; i++) {
        r = TeamLogo_CreateFor(*(void **)(arg0 + 0x684), i + 3, 0);
        *(void **)(p + 0x660) = r;
        Pane_SetRoot(r, 0);
        TeamPicker_GetLogoPos(local10, i);
        ((Fn2)Pane_SetPos)(*(void **)(p + 0x660), local10);
        p += 4;
    }
}

/* Frees the seven logos of a bar of teams. */
extern "C" void TeamPicker_FreeLogos(V242C08 **arg0) {
    V242C08 **p = arg0;
    u32 i;
    u32 j;
    for (i = 0; i < 7; i++) {
        if (p[0x198] != 0) {
            if (p[0x198] != 0) {
                if (p[0x198] != 0) {
                    p[0x198]->vf08(1);
                }
                p[0x198] = 0;
            }
        }
        p[0x198] = 0;
        p++;
    }
    for (j = 0; j < 7; j++) {
        if (arg0[0x1A4] != 0) {
            if (arg0[0x1A4] != 0) {
                if (arg0[0x1A4] != 0) {
                    arg0[0x1A4]->vf08(1);
                }
                arg0[0x1A4] = 0;
            }
        }
        arg0[0x1A4] = 0;
        arg0++;
    }
}

extern "C" void TeamPicker_GetLeftButtonPos(void *);
extern "C" void TeamPicker_GetRightButtonPos(void *);
/* Creates the two pictures of the buttons that change the team. */
extern "C" void TeamPicker_BuildTeamButtons(u8 *arg0) {
    u8 v30[16] __attribute__((aligned(16)));
    u8 v20[16] __attribute__((aligned(16)));
    u8 v10[16] __attribute__((aligned(16)));
    void *r;
    Math_ClearVec4(v30);
    r = Screen_CreateButtonIcon(*(void **)(arg0 + 0x688), 0);
    *(void **)(arg0 + 0x6E4) = r;
    Pane_SetRoot(r, 0);
    TeamPicker_GetLeftButtonPos(v20);
    ((Fn2)Pane_SetPos)(*(void **)(arg0 + 0x6E4), v20);
    r = Screen_CreateButtonIcon(*(void **)(arg0 + 0x688), 1);
    *(void **)(arg0 + 0x6E8) = r;
    Pane_SetRoot(r, 0);
    TeamPicker_GetRightButtonPos(v10);
    ((Fn2)Pane_SetPos)(*(void **)(arg0 + 0x6E8), v10);
}

/* Frees the two pictures of the buttons that change the team. */
extern "C" void TeamPicker_FreeTeamButtons(u8 *arg0) {
    u8 *q = arg0;
    u32 i;
    for (i = 0; i < 2; i++) {
        V2423Del *p = *(V2423Del **)(q + 0x6E4);
        if (p != 0) {
            if (p != 0) {
                delete p;
                *(V2423Del **)(q + 0x6E4) = 0;
            }
        }
        *(V2423Del **)(q + 0x6E4) = 0;
        q += 4;
    }
}

extern "C" void *Input_GetButtonPicture(s32, s32);
/* Creates the two pictures of the buttons that jump to another group of teams. */
extern "C" void TeamPicker_BuildGroupButtons(u8 *arg0, s32 arg1) {
    u8 local20[16] __attribute__((aligned(16)));
    u8 local10[16] __attribute__((aligned(16)));
    void *r;
    r = Memory_NewInHeap(0x100, 1);
    if (r != 0) {
        r = Picture_Create(r);
    }
    *(void **)(arg0 + 0x6F8) = r;
    Screen_AttachNode(r, *(void **)(arg0 + 0x688));
    if (arg1 != 0) {
        Picture_SetData(*(void **)(arg0 + 0x6F8), Input_GetButtonPicture(4, 0));
    } else {
        Picture_SetData(*(void **)(arg0 + 0x6F8), Input_GetButtonPicture(6, 0));
    }
    Pane_SetRoot(*(void **)(arg0 + 0x6F8), 0);
    TeamPicker_GetLeftGroupPos(local20);
    ((void (*)(void *, void *))Pane_SetPos)(*(void **)(arg0 + 0x6F8), local20);
    r = Memory_NewInHeap(0x100, 1);
    if (r != 0) {
        r = Picture_Create(r);
    }
    *(void **)(arg0 + 0x6FC) = r;
    Screen_AttachNode(r, *(void **)(arg0 + 0x688));
    if (arg1 != 0) {
        Picture_SetData(*(void **)(arg0 + 0x6FC), Input_GetButtonPicture(5, 0));
    } else {
        Picture_SetData(*(void **)(arg0 + 0x6FC), Input_GetButtonPicture(7, 0));
    }
    Pane_SetRoot(*(void **)(arg0 + 0x6FC), 0);
    TeamPicker_GetRightGroupPos(local10);
    ((void (*)(void *, void *))Pane_SetPos)(*(void **)(arg0 + 0x6FC), local10);
}

#pragma use_lmw_stmw reset

/* Frees the two pictures of the buttons that jump to another group of teams. */
extern "C" void TeamPicker_FreeGroupButtons(u8 *arg0) {
    u8 *q = arg0;
    u32 i;
    for (i = 0; i < 2; i++) {
        V2423Del *p = *(V2423Del **)(q + 0x6F8);
        if (p != 0) {
            if (p != 0) {
                delete p;
                *(V2423Del **)(q + 0x6F8) = 0;
            }
        }
        *(V2423Del **)(q + 0x6F8) = 0;
        q += 4;
    }
}

/* Creates the frame around the team in the middle of a bar. */
extern "C" void TeamPicker_BuildFrame(void *arg0) {
    u8 v[16] __attribute__((aligned(16)));
    *(void **)((u8 *)arg0 + 0x6EC) = StretchFrame_New(*(void **)((u8 *)arg0 + 0x688), 2);
    StretchFrame_SetSize(*(void **)((u8 *)arg0 + 0x6EC), 38.0f, 38.0f);
    fn_1_CC7C0(*(void **)((u8 *)arg0 + 0x6EC), 1);
    fn_1_243070(v);
    StretchFrame_SetPosVector(*(void **)((u8 *)arg0 + 0x6EC), v);
    Pane_SetRoot(*(void **)((u8 *)arg0 + 0x6EC), 0);
    fn_1_242BF4(*(u8 **)((u8 *)arg0 + 0x6EC), 1);
    TeamPicker_SetFrameColor(*(u8 **)((u8 *)arg0 + 0x6EC), 1);
}

void fn_1_242BF4(u8 *arg0, u8 arg1) {
    arg0[0x10D] = arg1;
}

/* Chooses one of the colours of the frame of a bar of teams. */
void TeamPicker_SetFrameColor(u8 *arg0, s32 arg1) {
    *(s32 *)(arg0 + 0xF0) = arg1;
    StretchFrame_SetColorStep(arg0, 0);
}

/* Frees the frame of a bar of teams. */
extern "C" void TeamPicker_FreeFrame(void *arg0) {
    V2423Del *p = *(V2423Del **)((char *)arg0 + 0x6EC);
    if (p != 0) {
        if (p != 0) {
            delete p;
            *(V2423Del **)((char *)arg0 + 0x6EC) = 0;
        }
    }
    *(V2423Del **)((char *)arg0 + 0x6EC) = 0;
}
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V242C6C;
extern void (Pane_SetPos)(void *);
/* Places the logos, their backgrounds and the strips of a bar moved a distance to a side. */
extern "C" void TeamPicker_PlaceParts(struct Obj2412A8 *obj, f32 scale) {
    void Vec_Add(void *, void *, void *);
    V242C6C base;
    s32 j, i;
    Math_SetPoint(&base, scale, 0.0f);
    for (i = 0; (u32)i < 7; i++) {
        if (obj->b[i] != 0) {
            V242C6C c, a;
            TeamPicker_GetLogoPos(&a, i);
            Vec_Add(&c, &a, &base);
            ((void (*)(s32, void *))Pane_SetPos)(obj->b[i], &c);
        }
    }
    for (i = 0; (u32)i < 7; i++) {
        if (obj->a[i] != 0) {
            V242C6C c, a;
            TeamPicker_GetLogoPos(&a, i);
            Vec_Add(&c, &a, &base);
            ((void (*)(s32, void *))Pane_SetPos)(obj->a[i], &c);
        }
    }
    for (j = 0; (u32)j < 7; j++) {
        if (obj->c[j].x != 0) {
            V242C6C c, a;
            TeamPicker_GetStripPos(&a, j, 0);
            Vec_Add(&c, &a, &base);
            ((void (*)(s32, void *))Pane_SetPos)(obj->c[j].x, &c);
        }
        if (obj->c[j].y != 0) {
            V242C6C c, a;
            TeamPicker_GetStripPos(&a, j, 1);
            Vec_Add(&c, &a, &base);
            ((void (*)(s32, void *))Pane_SetPos)(obj->c[j].y, &c);
        }
    }
}


/* Tells where the picture of the button of the previous team goes, by the controller. */
extern "C" void TeamPicker_GetLeftButtonPos(void *arg0) {
    Math_ClearVec4(arg0);
    if (Input_IsWiiRemote(0) == 1) {
        Layout_LoadPoint(arg0, 0x647, 0x400AC9F0);
    } else {
        Layout_LoadPoint(arg0, 0x647, 0x400AC9BC);
    }
}

/* Tells where the picture of the button of the next team goes, by the controller. */
extern "C" void TeamPicker_GetRightButtonPos(void *arg0) {
    Math_ClearVec4(arg0);
    if (Input_IsWiiRemote(0) == 1) {
        Layout_LoadPoint(arg0, 0x647, 0x400AC9F4);
    } else {
        Layout_LoadPoint(arg0, 0x647, 0x400AC9C0);
    }
}

/* Tells where one of the seven logos of a bar goes. */
void TeamPicker_GetLogoPos(void *arg0, int arg1) {
    struct Rod28_242E s = lbl_1_rodata_202E4;
    Math_ClearVec4(arg0);
    Layout_LoadPoint(arg0, 0x647, s.v[arg1]);
}

/* Tells the distance between two logos of a bar. */
f32 TeamPicker_GetLogoGap(void) {
    f32 b[4] __attribute__((aligned(16)));
    f32 a[4] __attribute__((aligned(16)));
    f32 x;
    TeamPicker_GetLogoPos(a, 0);
    x = a[0];
    TeamPicker_GetLogoPos(b, 1);
    return b[0] - x;
}

/* Tells where the first picture of the buttons that jump between groups goes, by the controller. */
void TeamPicker_GetLeftGroupPos(void *arg0) {
    Math_ClearVec4(arg0);
    if (Input_IsWiiRemote(0) == 1) {
        Layout_LoadPoint(arg0, 0x647, 0x400AC9F8);
    } else {
        Layout_LoadPoint(arg0, 0x647, 0x400AC9E0);
    }
}

/* Tells where the second picture of the buttons that jump between groups goes, by the controller. */
void TeamPicker_GetRightGroupPos(void *arg0) {
    Math_ClearVec4(arg0);
    if (Input_IsWiiRemote(0) == 1) {
        Layout_LoadPoint(arg0, 0x647, 0x400AC9FC);
    } else {
        Layout_LoadPoint(arg0, 0x647, 0x400AC9E4);
    }
}

#pragma cplusplus reset

extern void TeamPicker_GetLogoPos(void *, int);
void fn_1_243070(void *arg0) {
    TeamPicker_GetLogoPos(arg0, 3);
}

extern void Vec_Subtract(void *, void *, void *);
/* Tells how far from its logo the second strip goes. */
void TeamPicker_GetRightStripOffset(void *arg0) {
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    Math_ClearVec4(a);
    Layout_LoadPoint(a, 0x647, 0x400AC9EC);
    TeamPicker_GetLogoPos(b, 1);
    Vec_Subtract(arg0, a, b);
}

/* Tells how far from its logo the first strip goes. */
void TeamPicker_GetLeftStripOffset(void *arg0) {
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    Math_ClearVec4(a);
    Layout_LoadPoint(a, 0x647, 0x400AC9E8);
    TeamPicker_GetLogoPos(b, 1);
    Vec_Subtract(arg0, a, b);
}

extern void Math_ClearRect(void *);
extern void Math_ClearVec4(void *);
extern void Layout_LoadPoint(void *, s32, s32);
/* Tells which part of the screen the logos of a bar can be seen in. */
void TeamPicker_GetWindow(f32 *arg0) {
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    Math_ClearRect(arg0);
    Math_ClearVec4(a);
    Math_ClearVec4(b);
    Layout_LoadPoint(a, 0x647, 0x400AC9B0);
    Layout_LoadPoint(b, 0x647, 0x400AC9B4);
    arg0[0] = a[0];
    arg0[1] = a[1];
    arg0[2] = b[0];
    arg0[3] = b[1];
}

extern void TeamPicker_GetLeftStripOffset(void *);
extern void TeamPicker_GetRightStripOffset(void *);
extern void Vec_Add(void *, void *, void *);
/* Tells where a strip of a bar goes: before or after a logo. */
void TeamPicker_GetStripPos(void *arg0, int arg1, int arg2) {
    if (arg2 == 0) {
        f32 b[4] __attribute__((aligned(16)));
        f32 a[4] __attribute__((aligned(16)));
        TeamPicker_GetLeftStripOffset(a);
        TeamPicker_GetLogoPos(b, arg1);
        Vec_Add(arg0, b, a);
    } else if (arg2 == 1) {
        f32 d[4] __attribute__((aligned(16)));
        f32 c[4] __attribute__((aligned(16)));
        TeamPicker_GetRightStripOffset(c);
        TeamPicker_GetLogoPos(d, arg1);
        Vec_Add(arg0, d, c);
    } else {
        TeamPicker_GetLogoPos(arg0, arg1);
    }
}

extern void *lbl_1_data_640B0[];
void *PickerTeamList_CreateBlock(void *);
/* Prepares the empty list of teams of a bar. */
void *PickerTeamList_Create(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_640B0);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    PickerTeamList_CreateBlock((char *)arg0 + 0x10);
    return arg0;
}

void *PickerTeamList_Destroy(void *, int);
void *PickerTeamList_DestroyBlock(void *, s32);
/* Frees the list of teams of a bar and its blocks. */
void *PickerTeamList_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_640B0);
        PickerTeamList_Empty(arg0);
        *(int *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
        *(int *)((char *)arg0 + 0x18) = 0;
        PickerTeamList_DestroyBlock((char *)arg0 + 0x10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void PickerTeamList_CopyEntry(void *, void *);
int PickerTeamList_AddBlock(void *);
/* Adds a team to the list of a bar. */
int PickerTeamList_Add(void *arg0, void *arg1) {
    PickerTeamList_CopyEntry((char *)*(void **)((char *)arg0 + 0x18) + *(s32 *)((char *)arg0 + 0xc) * 0x18 + 12, arg1);
    *(s32 *)((char *)arg0 + 4) += 1;
    *(s32 *)((char *)arg0 + 0xc) += 1;
    if (*(s32 *)((char *)arg0 + 0xc) >= 0x40) {
        PickerTeamList_AddBlock(arg0);
    }
    return 1;
}

/* Finds a team of the list of a bar by its place. */
void *PickerTeamList_FindEntry(void *arg0, void *arg1) {
    u32 count = (u32)arg1 >> 6;
    u32 index = (u32)arg1 & 0x3F;
    void *node = (char *)arg0 + 0x10;
    u32 i;
    for (i = 0; i < count; i++) {
        node = *(void **)((char *)node + 4);
    }
    return (char *)node + index * 0x18 + 12;
}

#pragma dont_inline on
int fn_1_243458(int* arg0) { return arg0[1]; }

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
/* Empties the list of teams of a bar. */
int PickerTeamList_Empty(void *arg0) {
    void *p;
    *(s32 *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    p = *(void **)((char *)arg0 + 0x14);
    if (p != 0) {
        Unk243460Obj_vf08(p, 1);
    }
    *(void **)((char *)arg0 + 0x18) = (char *)arg0 + 0x10;
    *(void **)((char *)arg0 + 0x14) = (char *)arg0 + 0x10;
    *(s32 *)((char *)arg0 + 4) = 0;
    *(s32 *)((char *)arg0 + 8) = 1;
    *(s32 *)((char *)arg0 + 0xc) = 0;
    return 1;
}

/* Adds room for 64 more teams to the list of a bar. */
int PickerTeamList_AddBlock(void *arg0) {
    void *node = (void *)Memory_NewInHeap(0x60c, 1);
    if (node != 0) {
        node = PickerTeamList_CreateBlock(node);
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

extern void *TeamGrid_Create(void *, f32, void *, void *, void *, void *, void *, void *);
extern void TeamGrid_Build(void *, void *);
/* Copies the record of a team of a bar. */
void PickerTeamList_CopyEntry(void *__restrict arg0, void *__restrict arg1) {
    ((Unk24356C *)arg0)->unk0 = ((Unk24356C *)arg1)->unk0;
    ((Unk24356C *)arg0)->unk4 = ((Unk24356C *)arg1)->unk4;
    ((Unk24356C *)arg0)->unk8 = ((Unk24356C *)arg1)->unk8;
    ((Unk24356C *)arg0)->unkC = ((Unk24356C *)arg1)->unkC;
    ((Unk24356C *)arg0)->unk10 = ((Unk24356C *)arg1)->unk10;
    ((Unk24356C *)arg0)->unk11 = ((Unk24356C *)arg1)->unk11;
    ((Unk24356C *)arg0)->unk14 = ((Unk24356C *)arg1)->unk14;
}

#pragma pop
extern void *lbl_1_data_640BC[];
/* Prepares a block of 64 teams of the list of a bar. */
void *PickerTeamList_CreateBlock(void *arg0) {
    M2C_FIELD(arg0, void **, 0) = ((u32 *)lbl_1_data_640BC);
    M2C_FIELD(arg0, s32 *, 8) = (s32)arg0;
    M2C_FIELD(arg0, s32 *, 4) = (s32)arg0;
    return arg0;
}

#pragma push
#pragma dont_inline off
/* Frees a block of 64 teams and the ones after it. */
void *PickerTeamList_DestroyBlock(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        void *p = *(void **)((char *)arg0 + 4);
        *(void **)arg0 = ((u32 *)lbl_1_data_640BC);
        if (p != 0) {
            if (p != 0) {
                Unk243460Obj_vf08(p, 1);
            }
            *(void **)((char *)arg0 + 4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma pop


#pragma optimize_for_size off

extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);
s32 lbl_1_data_64018[7] = { 0x40008ce4, 0x40008d2c, 0x40008d74, 0x40008dbc, 0x40008e04, 0x40008e4c, 0x40008e94 };
u32 lbl_1_data_64034[3] = { 0x400acce8, 0x400acca0, 0x400acc58 };
void *lbl_1_data_64040[25] = {
    0, 0, (void *)TeamPicker_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)TeamPicker_Update,
    (void *)TeamPicker_Release, (void *)TeamPicker_Init, (void *)TeamPicker_GoForward, (void *)TeamPicker_GoBack,
    (void *)TeamPicker_BuildBackground, (void *)TeamPicker_FreeBackground, (void *)TeamPicker_BuildStrips,
    (void *)TeamPicker_FreeStrips, (void *)TeamPicker_BuildLogoBacks, (void *)TeamPicker_FreeLogoBacks,
    (void *)TeamPicker_BuildLogos, (void *)TeamPicker_FreeLogos, (void *)TeamPicker_BuildTeamButtons,
    (void *)TeamPicker_FreeTeamButtons, (void *)TeamPicker_BuildGroupButtons, (void *)TeamPicker_FreeGroupButtons,
    (void *)TeamPicker_BuildFrame, (void *)TeamPicker_FreeFrame, (void *)TeamPicker_DrawLogos
};
void *lbl_1_data_640A4[3] = { 0, 0, (void *)TeamPicker_DestroyList };
void *lbl_1_data_640B0[3] = { 0, 0, (void *)PickerTeamList_Destroy };
void *lbl_1_data_640BC[3] = { 0, 0, (void *)PickerTeamList_DestroyBlock };
__declspec(section ".rodata") struct Rod28_242E lbl_1_rodata_202E4 = {
    { 0x400ac9c4, 0x400ac9c8, 0x400ac9cc, 0x400ac9d0, 0x400ac9d4, 0x400ac9d8, 0x400ac9dc }
};
