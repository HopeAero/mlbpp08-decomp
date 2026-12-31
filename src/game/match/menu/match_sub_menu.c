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
extern void *lbl_1_data_64468[8];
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
extern s32 CpuSub_FindRunnerIndex();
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
extern void *lbl_1_data_64488[86];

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

s32 CpuSub_RatePinchRunner(void *arg0, u32 arg1, s32 arg2);

#pragma dont_inline reset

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

#pragma cplusplus reset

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

extern void *TeamGrid_Create(void *, f32, void *, void *, void *, void *, void *, void *);
extern void TeamGrid_Build(void *, void *);

#pragma pop
extern u32 lbl_1_data_640BC[3];

#pragma push
#pragma dont_inline off

#pragma pop


#pragma optimize_for_size off

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
extern "C" void *lbl_1_data_64308[];
extern "C" void ListCursor_Destroy(void *, s32);

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset
void ListCursor_IsAtTop(void *);
s32 ListCursor_GetIndex(void *);
s32 TeamList_GetTeam(s32, s32);
void ListCursor_SetIndex(void *, s32);
void TeamGrid_PlaceCursor(void *, s32);
void TeamGrid_UpdateScrollBar(void *, s32, s32);
void TeamGrid_ScrollToCursor(void *, s32, s32);
void TeamGrid_SetIndex(void *arg0, s32 arg1, s32 arg2);
void *ListCursor_MoveUp(void *);

void *ListCursor_MoveDown(void *);

void *ListCursor_MoveLeft(void *);

void *ListCursor_MoveRight(void *);

void ListCursor_IsAtBottom(void *);

void ListCursor_IsAtLeft(void *);

void ListCursor_IsAtRight(void *);

#pragma push
#pragma use_lmw_stmw on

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

#pragma cplusplus on

#pragma cplusplus on

extern u32 TeamList_GetCount(u32);
extern s32 Team_GetByListPlace(s32);

#pragma cplusplus reset
extern u32 lbl_1_data_64268[];
extern s32 ListCursor_GetVisibleRows(void *);
extern s32 ListCursor_GetFirstRow(void *);
extern void ScrollBar_SetPosition(void *, s32, s32);
extern u8 *Arrange_GetTeam(s32);
extern void *Screen_GetTransitions(void *);
extern void SlideGroup_Add(void *, void *);
extern void SlideGroup_Start(void *, void *, s32, s32, s32, s32);

extern f32 lbl_1_rodata_20310[14];
extern f32 Math_GetAbsoluteFloat(f32);
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" s32 Pane_GetRect(...);
extern "C" s32 ListCursor_CountRows(...);
typedef struct V245E40 V245E40;
class O245E40 { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); };

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

void SeasonStats_AddHits(unsigned int *, int);

void CareerStats_AddHits(unsigned int *, int);
void SeasonStats_AddDoubles(unsigned int *, int);

void SeasonStats_AddHomeRuns(unsigned int *, int);

extern void *Memory_New(u32);
extern void *BullpenMenu_Create(void *);
extern void Node3D_Init(void *);

void CareerStats_AddDoubles(unsigned int *, int);

void CareerStats_AddHomeRuns(unsigned int *, int);

#pragma push
/* The next two belong right after CpuSub_RatePinchHitter, in the original file that comes before the text
 * sprites. They sit here until this file is split, because their float constants would move the
 * constants NameText_PlaceLetters uses. Move them back when splitting. */
#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

/* TeamCell_Build belongs right after TeamCell_CreateOtherIn; same reason as below. */
#pragma cplusplus on
extern "C" void *TeamLogo_CreateFor(void *, s32, s32);
extern "C" void *TeamLogo_CreateOtherFor(void *, s32, s32);
extern "C" s16 *Layout_GetPlace(s32, s32);
extern "C" void Pane_SetPosXY(void *, f32, f32);
extern "C" s32 *lbl_1_rodata_1FF30[3];
extern "C" s32 lbl_1_data_617D0[4];
#pragma cplusplus on

#pragma cplusplus reset
/* CpuSub_PickPinchRunners belongs right before CpuSub_PickPinchRunner; same reason as below. */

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

#pragma opt_propagation reset
#pragma use_lmw_stmw reset
/* CpuSub_PickWarmUps and its tables belong right before CpuSub_PickWarmUp; same reason as below. */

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

#pragma use_lmw_stmw reset
/* CpuSub_RateWarmUp belongs right after CpuSub_PickWarmUp: it sits here until this file is split, like
 * CpuSub_RatePowerHitter above. */
#pragma dont_inline off
#pragma use_lmw_stmw off
#pragma fp_contract off
#pragma opt_lifetimes off

#pragma opt_lifetimes reset
#pragma fp_contract reset
/* Same as the two above: belongs right after CpuSub_PickReliever, waits here for the split. */
#pragma push
#pragma dont_inline off
#pragma inline_depth(8)
#pragma fp_contract off
#pragma use_lmw_stmw off
#pragma opt_lifetimes off

#pragma pop
/* This one also belongs with CpuSub_RatePowerHitter's original file; see the note above it. */
#pragma cplusplus on
extern "C" u32 Traits_GetStealing(void *);
extern "C" u32 Traits_GetBaseRunning(void *);
extern "C" u32 Traits_GetHeadfirstSlide(void *);
extern "C" u32 Traits_HasTackle(void *);
#pragma cplusplus reset

#pragma cplusplus reset
#pragma cplusplus reset
#pragma pop

extern u8 lbl_1_data_64378[];
void LineupMenu_Create(void *);
void ListCursor_Create(void *);
void *BullpenListPane_Create(void *arg0);
void *BullpenWarmupPane_Create(void *arg0);
void *BullpenStatsPane_Create(void *arg0);
void BullpenRowEntry_Init(void *arg0);
void *Match_GetSide(void *);

extern void Slide_Create(void *);
extern const f32 lbl_1_rodata_20390[6];

extern void ListCursor_Destroy(void *, s32);
extern void LineupMenu_Destroy(void *, s32);

#pragma cplusplus on
extern "C" void LineupMenu_Init(void *);
extern "C" void *fn_1_1B450(void *);
extern "C" void LineupMenuFlags_SetHeader(void *, s32);
extern "C" void LineupMenuFlags_SetTeamBanner(void *, s32);
extern "C" void LineupMenuFlags_SetControlTag(void *, s32);
extern "C" void fn_1_10C98(void *, s32);

extern "C" s32 Match_GetGameMode(void);
extern "C" s32 fn_80020318(void *);
extern "C" void *Scene_GetManager(void);
extern "C" void Scene_SetFiles(void *, void *, s32);
extern "C" void Screen_SetState(void *, s32);
extern "C" void Screen_StartBuild(void);
extern "C" s32 LoadingSign_IsMade(void);
extern "C" void LoadingSign_Show(s32);
extern "C" void *BullpenStage_New(void *);
extern "C" void LineupMenu_Build(void *);
extern "C" void Screen_AddHelpItem(void *, s32);
extern "C" void Screen_AddHelpLabel(void *, s32, s32, s32);
extern "C" s32 BullpenStage_IsReady(void *);
extern "C" u8 menuFiles_24651C[48];
extern "C" void *Engine_GetSound(void);
class V246FEC {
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
};

class Unk2472D4Sub {
public:
    virtual void vf08(); virtual void vf0C();
    virtual void unk10(s32);
};

class Unk248778 {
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
    virtual void vfB8(); virtual void vfBC();
    virtual void unkC0(s32, s32);
    virtual void *vfC4(); virtual void vfC8(); virtual void vfCC(); virtual void vfD0();
    virtual void vfD4(); virtual void vfD8(); virtual void vfDC(); virtual void vfE0();
    virtual void vfE4();
    virtual void unkE8();
    virtual void unkEC();

    u8 pad4[0x3384];
    Unk2472D4Sub *unk3388;
    Unk2472D4Sub *unk338C;
    u8 pad3390[0x1030];
    Unk2472D4Sub unk43C0;
    u8 pad43C4[0xFC];
    Unk2472D4Sub unk44C0;
};
class D246BB8 { public: virtual ~D246BB8(); };
extern "C" { void LineupMenu_Release(void *); }
typedef struct {
    u8 p0[0x3388]; D246BB8 *a; D246BB8 *b; u8 p1[0x3480 - 0x3390]; D246BB8 *c; D246BB8 *d;
    u8 p2[0x3F50 - 0x3488]; D246BB8 *x[40]; D246BB8 *y[40]; u8 p3[0x4090 - 0x3F50 - 320]; D246BB8 *z[40]; u8 p4[0x44A0 - 0x4090 - 160]; D246BB8 *m[2]; D246BB8 *n[2]; D246BB8 *o[2];
} S246BB8;

extern "C" void MenuScreen_Refresh(void *);
extern "C" s32 SuccessMatch_GetOccasion(void);
extern "C" void Sound_PlayMusic(void *, s32, s32);
extern "C" void LineupMenu_Update(void *);
extern "C" void BullpenMenu_UpdateTopButtons(void *);
extern "C" void BullpenMenu_UpdateRelieverList(void *);
extern "C" void BullpenMenu_UpdateWarmupSlots(void *);
extern "C" void MatchSub_FadeIfLeaving(void *);

#pragma cplusplus reset

#pragma cplusplus on

class Unk24E0DC {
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
    virtual void vfE8(); virtual void vfEC();
    virtual s32 unkF0();
    virtual void vfF4(); virtual void vfF8(); virtual void vfFC(); virtual void vf100();
    virtual s32 vf104(); virtual s32 vf108(); virtual s32 vf10C(u8, u8); virtual s32 vf110(u8, u8);
    virtual void vf114(); virtual void vf118(); virtual void vf11C(); virtual void vf120();
    virtual void vf124(); virtual void vf128(); virtual void vf12C(); virtual void vf130();
    virtual s32 vf134(); virtual s32 vf138();
    virtual void unk13C();
    virtual void vf140(); virtual void vf144(); virtual void vf148(); virtual void vf14C();
    virtual void vf150();

    u8 pad4[0x2E74];
    u8 unk2E78[0x328];
    s32 unk31A0;
    s32 unk31A4;
    s32 unk31A8;
    u8 pad31AC[4];
    s32 unk31B0;
    s32 unk31B4;
    s32 unk31B8;
};
class Unk24EC24Sub {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40();
    virtual void vf44(void *);
};

extern "C" void MatchSub_UndoFieldingChanges(void *);
extern "C" void MatchSub_UndoBullpenAndSubs(void);
extern "C" void Pane_SetY(void *, f32);
extern "C" void *Match_GetFieldingTeam(void);
extern "C" void *Match_MakeRowDisplayPlayer(void *, void *);
extern "C" u8 Match_GetRowForm(void *, void *);
extern "C" Unk24EC24Sub *PlayerRow_GetPlate(void *);
extern "C" void *PlayerRow_GetFormIcon(void *);
extern "C" void FormIcon_SetPicture(void *, int);
extern const f32 lbl_1_rodata_204C0[];

extern "C" s32 ListCursor_GetIndex(void *);
extern "C" void *Engine_GetSound(void);
extern "C" void Sound_PlayEffect(void *, s32);
extern "C" s32 DefenseSubMenu_SelectOption(Unk248778 *arg0, s32 arg1);
extern "C" void MenuScreen_Refresh(void *);
extern "C" s32 SuccessMatch_GetOccasion(void);
extern "C" void Sound_PlayMusic(void *, s32, s32);
extern "C" void LineupMenu_Update(void *);
extern "C" void BullpenMenu_UpdateTopButtons(void *);
extern "C" void BullpenMenu_UpdateRelieverList(void *);
extern "C" void BullpenMenu_UpdateWarmupSlots(void *);

#pragma cplusplus reset
#pragma opt_propagation off
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);
void ListCursor_SetIndex(void *, s32);
s32 ListCursor_GetIndex(void *);
void *ListCursor_MoveLeft(void *);
void *ListCursor_MoveRight(void *);
void BullpenMenu_FillStatsPanel(u8 *arg0);
void BullpenMenu_UpdateDirtyFlag(void *arg0);
s32 BullpenMenu_HasChanges(void *arg0);
void Screen_SetState(void *, s32);
void ListCursor_GetCurrentColumnBottom();
void BullpenMenu_ResetChanges(u8 *arg0);
#pragma cplusplus  on
class V247414 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual s32 v44(s32);
    virtual s32 v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual s32 v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
};
static inline void a247414(void *o) { ((V247414 *)o)->v57(); }
static inline s32 b247414(void *o, s32 x) { return ((V247414 *)o)->v44(x); }
static inline s32 c247414(void *o) { return ((V247414 *)o)->v45(); }
static inline s32 d247414(void *o) { return ((V247414 *)o)->v53(); }
#pragma cplusplus reset
#pragma inline_depth(8)
#pragma dont_inline off

#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma opt_propagation reset

s32 MatchSub_IsFielding(void);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

extern "C" s32 MatchSub_IsFielding(void);

extern "C" void ListCursor_InitLine(void *, s32, s32, s32);
extern "C" s32 BullpenMenu_HasChanges(void *arg0);
extern "C" void Pane_SetPosXY(void *, f32, f32);
extern "C" s32 PauseLineup_GetButtonPicture(...);
extern "C" s32 Screen_GetLayer(...);
typedef struct T248BAC { s32 v[6]; } T248BAC;
typedef f32 V248BAC[4] __attribute__((aligned(16)));

extern "C" {
extern "C" void Screen_AttachNode(void *, void *);
extern "C" void *PitchChart_CreateIn(void *, void *);
extern "C" void *PlayerPlate_New(void *, s32);
extern "C" void PitchChart_SetPos(void *, f32, f32);
extern "C" void *GradeIcon_CreateIn(void *);
extern "C" void *Text_GetLanguage(void);
extern "C" void *NumberText_Create(void *, s32, s32);
extern "C" void NumberText_SetColor(void *, s32);
extern "C" void NumberText_SetAlign(void *, s32);
void *SurfBuilder_Create(s32);
void SurfBuilder_AddFromFile(void *, s32, s32);
void SurfBuilder_AddGroup(void *, s32, s32);
void *SurfBuilder_Build(void *, s32);
void Pane_SetPosXY(void *, f32, f32);
void Pane_SetRoot(void *, s32);
s16 *Layout_GetPlace(s32, s32);
void Picture_SetAutoPos(void *, s32);
void Picture_SetData(void *, void *);
}

extern "C" s32 FormIcon_GetFrame(...);
extern "C" s32 FormIcon_SetFrame(...);
extern "C" s32 FormIcon_SetForm(...);
extern "C" s32 FormIcon_GetPicture(...);
extern "C" void BullpenStage_SetPitcher(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
extern "C" s32 WarmUpGauge_SetValue(...);
extern "C" s32 PlayerPlate_SetForm(...);
extern "C" s32 PlayerPlate_SetBack(...);
extern "C" s32 PlayerPlate_SetName(...);
#pragma opt_propagation off
struct A249DC4 { virtual void v0(); virtual void v1(); virtual void m(s32); };
struct B249DC4 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void m(void *); };
struct S249DC4 { u8 p0[0x4090]; void *o90[1]; u8 p1[0x44a0 - 0x4094]; void *a[2]; void *b[2]; void *c[2]; u8 p2[0x4b04 - 0x44b8]; u8 *e[1]; };
#define S ((S249DC4 *)self)
#define P(o) (*(void **)(self + (o)))
#define CP(f) ((void (*)(void *, void *))f)
#define CI(f) ((void (*)(void *, s32))f)

#pragma opt_propagation reset


#pragma cplusplus on
extern "C" s32 BullpenMenu_GetSelectedPlayer(void *);
extern "C" u16 Player_GetEarnedRunAverage(void *);
extern "C" void NumberText_SetEra(void *, u16, s32);
extern "C" u8 Player_GetPitchSpeed(void *);
extern "C" u8 Pitch_KmhToMph(s32);
extern "C" void NumberText_SetValue(void *, u8, s32, s32);
extern "C" void GradeIcon_ShowPlayerValue(void *, void *, s32);
extern "C" s32 Player_GetPitchingForm(void *);
extern "C" s32 PitchingForm_GetKind(u16);
extern "C" s8 Player_GetThrowingHand(void *);
extern "C" void Picture_Load(void *, s32, s32);
extern "C" void PitchChart_SetPlayer(void *, void *);
extern "C" s32 handTexts_249F58[12];
#pragma opt_lifetimes off

#pragma opt_lifetimes reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern "C" s32 MatchSub_ValidateBatter(void);
extern "C" s32 MatchSub_ValidateRunners(void);
extern "C" s32 MatchSub_ValidatePitcher(void);
extern "C" s32 MatchSub_ValidateFielders(void);
extern "C" s32 MatchSub_IsFielding(void);
extern "C" void MatchSub_ApplyFieldingPitcher(void);
extern "C" void MatchSub_ApplyBattingPitcher(void);
class Unk24A1D4Sub {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18();
    virtual s32 unk1C();
    virtual void vf20(); virtual void vf24();
    virtual void unk28();
    virtual s32 unk2C();
};

class Unk24A254 {
public:
    virtual void vf08();
    u8 pad4[0x313C];
    Unk2472D4Sub unk3140;
    u8 pad3144[0xFFC];
    Unk24A1D4Sub unk4140;
};

extern "C" int MatchSub_CheckExtraValid(void);

extern void *BullpenMenu_GetSelectedRow(void *);
extern s32 ListCursor_GetIndex(void *);
extern s32 BullpenMenu_HasChanges(void);
extern void BullpenMenu_SetResetEnabled(void *, s32);
extern void UpdateTask_Create(void *);
extern void ModelSet_Create(void *);
extern void Node_Init(void *);
extern void AmbientLight_Init(void *);
extern void DirectionalLight_Init(void *);
extern void *lbl_1_data_64468[8];

#pragma cplusplus on
struct C24A4C0 { u8 p[0x1B60]; u8 f60; u8 f61; u8 f62; u8 p63[9]; s32 f6C; };
/* Allocates the 3D bullpen stage task and starts loading pitcher models and animations. */
extern "C" void *BullpenStage_New(void *arg0) {
    void *q = (void *)Memory_New(0x1B70);
    C24A4C0 *p;
    if (q != 0) {
        q = (void *)BullpenStage_Create(q);
    }
    p = (C24A4C0 *)q;
    if (p != 0) {
        p = (C24A4C0 *)Task_Start(p, arg0, -1);
        if (p != 0) {
            if (ModelFiles_HasBasics(ModelFiles_Get()) == 0) {
                ModelFiles_ReserveBasics(ModelFiles_Get());
                p->f60 = 1;
            }
            if (ModelFiles_HasMemory(ModelFiles_Get()) == 0) {
                ModelFiles_CreateMemory(ModelFiles_Get(), 1, 0);
                p->f61 = 1;
            }
            if (MotionFiles_HasMemory(MotionFiles_Get()) == 0) {
                MotionFiles_CreateMemory(MotionFiles_Get(), 0, 0, 2);
                p->f62 = 1;
            }
            Model_LoadFiles(ModelFiles_Get(), 4);
            p->f6C = 1;
        }
    }
    return p;
}
#pragma cplusplus reset

/* Initializes the 3D bullpen stage task object and its lights and model set. */
extern "C" void *BullpenStage_Create(void *a) {
    u8 *arg0 = (u8 *)a;
    UpdateTask_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_64468);
    *(s32 *)(arg0 + 0x38) = 0;
    *(s32 *)(arg0 + 0x3C) = 0;
    ModelSet_Create(arg0 + 0x40);
    Node_Init(arg0 + 0x19E0);
    Node_Init(arg0 + 0x1A20);
    AmbientLight_Init(arg0 + 0x1A60);
    __construct_array(arg0 + 0x1AA0, DirectionalLight_Init, DirectionalLight_Destroy, 0x60, 2);
    *(u8 *)(arg0 + 0x1B60) = 0;
    *(u8 *)(arg0 + 0x1B61) = 0;
    *(u8 *)(arg0 + 0x1B62) = 0;
    *(s32 *)(arg0 + 0x1B6C) = 0;
    *(s32 *)(arg0 + 0x1B64) = 0;
    *(s32 *)(arg0 + 0x1B68) = 0;
    return arg0;
}

/* Deletes the 3D bullpen pitcher models, camera, and root node and releases model memory. */
extern "C" void BullpenStage_Cleanup(S24A65C *arg0) {
    s32 i;
    for (i = 0; i < 2; i++) {
        if (arg0->objs[i] != 0) {
            delete arg0->objs[i];
            arg0->objs[i] = 0;
        }
    }
    if (arg0->f3C != 0) {
        delete arg0->f3C;
        arg0->f3C = 0;
    }
    if (arg0->f38 != 0) {
        delete arg0->f38;
        arg0->f38 = 0;
    }
    if (arg0->f61 != 0 && ModelFiles_HasMemory(ModelFiles_Get()) != 0) {
        ModelFiles_ReleaseMemory(ModelFiles_Get());
    }
    ModelFiles_ReleaseList(ModelFiles_Get(), 4);
    if (arg0->f62 != 0 && MotionFiles_HasMemory(MotionFiles_Get()) != 0) {
        MotionFiles_ReleaseMemory(MotionFiles_Get());
    }
    if (arg0->f60 != 0 && ModelFiles_HasBasics(ModelFiles_Get()) != 0) {
        ModelFiles_ReleaseAll(ModelFiles_Get());
    }
}

extern "C" u8 Match_GetBattingSide(void);
extern "C" void MenuPitcherAnim_Destroy(void *, int);
extern "C" void MenuBall_Destroy(void *, int);
extern "C" void MenuBatterModel_Destroy(void *, int);
/* Destroys a 3D animated bullpen pitcher model with its ball and pitch animation. */
extern "C" void *BullpenPitcherModel_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        MenuPitcherAnim_Destroy((u8 *)arg0 + 0x25A4, -1);
        MenuBall_Destroy((u8 *)arg0 + 0x2290, -1);
        MenuBatterModel_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
struct V4_24A824 { f32 x, y, z, w; };
class Camera24A824 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18();
    u8 pad4[0x1D0 - 4];
    f32 nearPlane;
    f32 farPlane;
};
struct Stage24A824 {
    u8 pad0[0x38];
    u8 *root;
    Camera24A824 *camera;
    u8 skeleton[0x1990];
    s32 parent;
    u8 pad19D4[0xC];
    u8 page[0x80];
    u8 lightA[0x40];
    u8 lightB[0x40];
    V4_24A824 lightDir;
    u8 pad1AF0[0x74];
    u8 *fielders[2];
    s32 state;
};
extern "C" {
void *Scene_Init(void *);
void ModelSet_Init(void *, void *, s32);
void *Camera_Create(void *);
void Camera_SetLookAt(void *, V4_24A824 *, V4_24A824 *, V4_24A824 *);
void Camera_SetChanged(void *, s32);
void Camera_SetFov(void *, f32);
void Camera_SetClearsDepth(void *, s32);
void Camera_SetCenteredScissor(void *, s32);
void Node_SetColor(void *, V4_24A824 *);
void Vec_NormalizeSelf(V4_24A824 *);
void Camera_SetWideAspect(void *);
void *ModelSet_GetModelLayer(void *);
void *ModelSet_GetShadowLayer(void *);
u8 *LineupMenu_CreateFielder(void *, void *, void *, void *, s32);
void Model_SetPosition(void *, V4_24A824 *);
void Model_SetRotation(void *, V4_24A824 *);
}
static inline V4_24A824 *Set24A824(V4_24A824 *v, f32 x, f32 y, f32 z, f32 w) {
    v->x = x;
    v->y = y;
    v->z = z;
    v->w = w;
    return v;
}
static inline void SetNear24A824(Camera24A824 *camera, f32 v) {
    camera->nearPlane = v;
    Camera_SetChanged(camera, 1);
}
static inline void SetFar24A824(Camera24A824 *camera, f32 v) {
    camera->farPlane = v;
    Camera_SetChanged(camera, 1);
}
static inline void SetWait24A824(u8 *fielder, s32 frames) {
    *(s32 *)(fielder + 0x2614) = frames;
}
/* Builds the 3D bullpen preview scene with camera, lights, and two warming-up pitcher models. */
extern "C" void BullpenStage_Build(Stage24A824 *self, s32 parent, s32 view) {
    void *p;
    u8 *fielder;
    s32 i;
    self->parent = parent;
    ((void (*)(void *))Screen_AttachNode)(self->page);
    p = Memory_New(0x100);
    if (p != 0) {
        p = Scene_Init(p);
    }
    self->root = (u8 *)p;
    Screen_AttachNode(p, self->page);
    ModelSet_Init(self->skeleton, self->root, 0);
    p = Memory_New(0x2C0);
    if (p != 0) {
        p = Camera_Create(p);
    }
    self->camera = (Camera24A824 *)p;
    Screen_AttachNode(p, self->root);
    {
        V4_24A824 eye __attribute__((aligned(16)));
        V4_24A824 at __attribute__((aligned(16)));
        V4_24A824 up __attribute__((aligned(16)));
        Camera_SetLookAt(self->camera, Set24A824(&eye, -43.7197f, 10.2487f, -437.28f, 1.0f), Set24A824(&at, -131.754f, -0.884426f, -161.775f, 1.0f), Set24A824(&up, 0.0f, 1.0f, 0.0f, 1.0f));
    }
    SetNear24A824(self->camera, 1.0f);
    SetFar24A824(self->camera, 11000.0f);
    Camera_SetFov(self->camera, 0.727972f);
    Camera_SetClearsDepth(self->camera, 0);
    Camera_SetCenteredScissor(self->camera, view);
    self->camera->vf18();
    Screen_AttachNode(self->lightA, self->root);
    {
        V4_24A824 color __attribute__((aligned(16)));
        Node_SetColor(self->lightA, Set24A824(&color, 0.81f, 0.81f, 0.81f, 1.0f));
    }
    Screen_AttachNode(self->lightB, self->root);
    {
        V4_24A824 color __attribute__((aligned(16)));
        Node_SetColor(self->lightB, Set24A824(&color, 0.35f, 0.35f, 0.35f, 1.0f));
    }
    {
        V4_24A824 dir __attribute__((aligned(16)));
        Set24A824(&dir, -0.611f, -0.6f, 0.516f, 1.0f);
        Set24A824(&self->lightDir, dir.x, dir.y, dir.z, dir.w);
    }
    Vec_NormalizeSelf(&self->lightDir);
    Camera_SetWideAspect(self->camera);
    V4_24A824 places[2] __attribute__((aligned(16)));
    Set24A824(&places[0], -114.0f, 2.5f, -350.0f, 1.0f);
    Set24A824(&places[1], -114.0f, 2.5f, -309.5f, 1.0f);
    for (i = 0; i < 2; i++) {
        fielder = (u8 *)Memory_New(0x2630);
        if (fielder != 0) {
            fielder = LineupMenu_CreateFielder(fielder, self->skeleton, ModelSet_GetModelLayer(self->skeleton), ModelSet_GetShadowLayer(self->skeleton), i);
        }
        self->fielders[i] = fielder;
        Model_SetPosition(fielder, &places[i]);
        V4_24A824 turn __attribute__((aligned(16)));
        Model_SetRotation(self->fielders[i], Set24A824(&turn, 0.0f, 1.5707964f, 0.0f, 1.0f));
    }
    SetWait24A824(self->fielders[1], 0x3C);
    self->state = 3;
}
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma cplusplus reset


extern void *ModelFiles_Get(void);
extern s32 ModelFiles_IsListReady(void *, s32);
extern void fn_1_25B288(void *);
/* Waits for bullpen model files to finish loading and then animates both 3D warming-up pitchers. */
void BullpenStage_Update(u8 *arg0) {
    switch (*(s32 *)(arg0 + 0x1B6C)) {
    case 1:
        if (ModelFiles_IsListReady(ModelFiles_Get(), 4)) {
            *(s32 *)(arg0 + 0x1B6C) = 2;
        }
        break;
    case 3:
        fn_1_25B288(*(void **)(arg0 + 0x1B64));
        fn_1_25B288(*(void **)(arg0 + 0x1B68));
        break;
    }
}

extern void fn_1_25B084(void *, s32, s32);
/* Assigns a pitcher (or clears the slot) on one of the two 3D bullpen models. */
void BullpenStage_SetPitcher(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    fn_1_25B084(((void **)(arg0 + 0x1B64))[arg1], arg2, arg3);
}

extern void DirectionalLight_Destroy(void *);
extern void AmbientLight_Destroy(void *, s32);
extern void Node_Destroy(void *, s32);
extern void ModelSet_Destroy(void *, s32);
/* Destroys the 3D bullpen stage task and its embedded graphics resources. */
void *BullpenStage_Destroy(void *arg0, s32 arg1) {
    if (arg0) {
        __destroy_arr((u8 *)arg0 + 0x1AA0, DirectionalLight_Destroy, 0x60, 2);
        AmbientLight_Destroy((u8 *)arg0 + 0x1A60, -1);
        Node_Destroy((u8 *)arg0 + 0x1A20, -1);
        Node_Destroy((u8 *)arg0 + 0x19E0, -1);
        ModelSet_Destroy((u8 *)arg0 + 0x40, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

typedef struct { u8 b[6]; } Rec_24AC88;
typedef struct { u8 pad0[6]; u8 flag; Rec_24AC88 rec[40]; } Src_24AC88;
typedef struct { u8 pad0[0x2A9]; u8 flag; u8 pad1[0x12]; Rec_24AC88 rec[40]; } Dst_24AC88;
extern u8 *gGameState;
extern u8 *Match_GetChangeState(void);
extern u8 *Match_GetTeamGroups(u8 *);
/* Copies a team's 40 lineup entries and bench start index into the game-state backup. */
void MatchSub_SaveTeamEntries(const Src_24AC88 *arg0) {
    u8 i;
    u8 j;

    ((Dst_24AC88 *)gGameState)->flag = arg0->flag;
    Match_GetChangeState()[0xC0] = Match_GetTeamGroups((u8 *)arg0)[2];
    for (i = 0; i < 40; i++) {
        Rec_24AC88 *d = &((Dst_24AC88 *)gGameState)->rec[i];
        const Src_24AC88 *s = (const Src_24AC88 *)((const u8 *)arg0 + i * 6);
        for (j = 0; j < 6; j++) {
            d->b[j] = s->rec[0].b[j];
        }
    }
}

extern void *Match_GetBattingTeam(void);
extern u8 *gGameState;
/* Marks the current batter's stats record as a pinch hitter if the batter was replaced. */
void MatchSub_MarkPinchHitter(void) {
    u8 *p = Match_GetBattingTeam();
    u8 idx = (p + p[5] * 6)[8];
    if (idx != gGameState[0x2A2]) {
        u8 *q = p + idx * 0x2C;
        (*(u8 **)(q + 0x10C))[0x36] = 0xB;
        (*(u8 **)(q + 0x10C))[0x37] = 0xB;
    }
}
#pragma inline_depth(8)
#pragma dont_inline off
static inline void set24ADE0(u8 *o, s32 idx, s32 k) {
    u8 cur = gGameState[0x2a3 + k];
    u32 n = idx;
    if (cur != n) {
        u8 *e = o + idx * 0x2c;
        e[0xfd] = (*(u8 **)(e + 0x104))[0x70] == 1;
        (*(u8 **)(e + 0x10c))[0x36] = 12;
        (*(u8 **)(e + 0x10c))[0x37] = 12;
    
    }
}
/* Marks any replaced base runners' stats records as pinch runners. */
void MatchSub_MarkPinchRunners(void) {
    u8 *o = Match_GetBattingTeam();
    set24ADE0(o, gMatch[0x20000 - 0x60b0], 0);
    set24ADE0(o, gMatch[0x20000 - 0x6098], 1);
    set24ADE0(o, gMatch[0x20000 - 0x6080], 2);
}
#pragma dont_inline reset
typedef struct { u8 f; u8 a; u8 b; u8 pad[3]; } E24AF08;
typedef struct { u8 pad0[0x28D]; u8 flag; u8 pad28E[0x2BC - 0x28E]; E24AF08 e[40]; } G24AF08;
/* Clears the defense-changed flag if the fielding lineup matches its initial backup. */
void MatchSub_ClearUnchangedDefenseFlag(void) {
    u8 id = Match_GetBattingSide();
    if (id != (u8)((u16 *)gGameState)[3] && gGameState[0x28D] != 0) {
        E24AF08 *s;
        G24AF08 *g;
        s32 found;
        u8 i;
        E24AF08 *q;
        u8 *p;
        p = Match_GetFieldingTeam();
        g = (G24AF08 *)gGameState;
        s = g->e;
        found = 0;
        for (i = 0; i < 40; i++) {
            q = &s[i];
            if (q->b != (p + i * 6)[9] || q->a != (p + i * 6)[8]) {
                found = 1;
                break;
            }
        }
        if (!found) {
            g->flag = 0;
        }
    }
}



/* Checks that no injured or disallowed runner remains on base when leaving batting substitutions. */
s32 MatchSub_ValidateRunners(void) {
    u8 id = Match_GetBattingSide();
    if (id == (u8)((u16 *)gGameState)[3]) {
        return MatchSub_CheckRunnersEligible();
    }
    return 1;
}

/* Checks that the current batter is eligible when leaving batting substitutions. */
s32 MatchSub_ValidateBatter(void) {
    u8 id = Match_GetBattingSide();
    if (id == (u8)((u16 *)gGameState)[3]) {
        void *p = Match_GetBattingTeam();
        u8 *q = Match_GetChangeState();
        int r = Match_GetRowMark(p, q[0xB2]);
        int ok;
        if ((r & 4) == 0 && (r & 2) != 0) {
            ok = 0;
        } else {
            ok = 1;
        }
        if (ok) {
            return 1;
        }
        return 0;
    }
    return 1;
}

/* Checks that the fielding team's pitcher is eligible when leaving defense substitutions. */
s32 MatchSub_ValidatePitcher(void) {
    u8 id = Match_GetBattingSide();
    if (id != (u8)((u16 *)gGameState)[3]) {
        void *p = Match_GetFieldingTeam();
        u8 *q = Match_GetChangeState();
        int r = Match_GetRowMark(p, q[0xA3]);
        int ok;
        if ((r & 4) == 0 && (r & 2) != 0) {
            ok = 0;
        } else {
            ok = 1;
        }
        if (ok) {
            gGameState[0x2AE] = 0;
            return 1;
        }
        return 0;
    }
    return 1;
}

/* Checks that all starting fielders are eligible when leaving defense substitutions. */
s32 MatchSub_ValidateFielders(void) {
    u8 id = Match_GetBattingSide();
    if (id != (u8)((u16 *)gGameState)[3]) {
        u16 i;
        u8 n;
        void *p;
        int ok;
        p = Match_GetFieldingTeam();
        n = Lineup_CountStarters();
        for (i = 0; (u32)i < (u32)n; i++) {
            int r = Match_GetRowMark(p, (u8)i);
            if ((r & 4) == 0 && (r & 2) != 0) {
                ok = 0;
                goto done;
            }
        }
        ok = 1;
done:
        if (ok) {
            gGameState[0x2AE] = 0;
            return 1;
        }
        return 0;
    }
    return 1;
}

/* Performs a final placeholder validation check that always allows leaving substitution menus. */
int MatchSub_CheckExtraValid(void) { return 1; }

/* Checks whether the team currently open in the pause substitution menus is the fielding team. */
s32 MatchSub_IsFielding(void) {
    u8 a = Match_GetBattingSide();
    u8 b = M2C_FIELD(gGameState, u16 *, 6);
    return a != b;
}

/* Checks whether the fielding team's active pitcher row is eligible to stay in the game. */
BOOL MatchSub_CheckPitcherEligible(void) {
    void *p = Match_GetFieldingTeam();
    u8 *q = Match_GetChangeState();
    int r = Match_GetRowMark(p, q[0xA3]);
    if ((r & 4) == 0 && (r & 2) != 0) {
        return 0;
    }
    return 1;
}

/* Checks whether all starting fielders on the fielding team are eligible to stay in the game. */
BOOL MatchSub_CheckFieldersEligible(void) {
    void *p = Match_GetFieldingTeam();
    u8 n = Lineup_CountStarters();
    u16 i;
    for (i = 0; (u32)i < (u32)n; i++) {
        int r = Match_GetRowMark(p, (u8)i);
        if ((r & 4) == 0 && (r & 2) != 0) {
            return 0;
        }
    }
    return 1;
}

/* Checks whether all runners currently on base are eligible to remain in the game. */
BOOL MatchSub_CheckRunnersEligible(void) {
    void *p = Match_GetBattingTeam();
    u8 *q = Match_GetChangeState();
    s32 i;
    for (i = 0; i < 3; i++) {
        u32 id;
        int r;
        switch (i) {
        case 0: id = q[0xB4]; break;
        case 1: id = q[0xB6]; break;
        case 2: id = q[0xB8]; break;
        }
        if (id != 0xFF) {
            r = Match_GetRowMark(p, id);
            if ((r & 4) == 0 && (r & 2) != 0) {
                return 0;
            }
        }
    }
    return 1;
}

extern int Match_GetRowMark(void *, int);

extern int Match_GetRowMark(void *, int);
/* Checks whether the current batter is eligible to remain in the game. */
BOOL MatchSub_CheckBatterEligible(void) {
    void *p = Match_GetBattingTeam();
    u8 *q = Match_GetChangeState();
    int r = Match_GetRowMark(p, q[0xB2]);
    if ((r & 4) == 0 && (r & 2) != 0) {
        return 0;
    }
    return 1;
}
#pragma dont_inline on
#pragma use_lmw_stmw on
/* Collects available bench fielders (and optionally unused pitchers) for in-match substitutions. */
void MatchSub_BuildBenchList(void *a, s32 flag) {
    u8 *Match_GetTeamGroups(u8 *);
    u8 *list = Match_GetChangeState();
    u8 *r = ((u8 *(*)(void *))Match_GetTeamGroups)(a);
    u8 i;
    list[0xB0] = 0;
    i = r[2];
    if (i != r[3]) {
        for (; i <= r[3]; i++) {
            if (!(Match_GetRowMark(a, i) & 1)) {
                list[list[0xB0]++] = i;
            }
        }
    } else if (r[0xE] >= 1) {
        if (!(Match_GetRowMark(a, i) & 1)) {
            list[list[0xB0]++] = r[2];
        }
    }
    if (flag != 0 && gGameState[0x10] == 0) {
        u8 j = r[4];
        if (j != r[5]) {
            for (; j <= r[5]; j++) {
                if (!(Match_GetRowMark(a, j) & 1)) {
                    list[list[0xB0]++] = j;
                }
            }
        } else if (r[0x10] >= 1) {
            if (!(Match_GetRowMark(a, j) & 1)) {
                list[list[0xB0]++] = r[4];
            }
        }
    }
}
#pragma use_lmw_stmw reset
#pragma dont_inline reset
typedef struct { u8 l0[0x27]; u8 l27[0xAD - 0x27]; u8 nAD; u8 nAE; u8 nAF; u8 nB0; } P24B6BC;
typedef struct { u8 f; u8 r[5]; } E24B6BC;
typedef struct { u8 pad0[7]; E24B6BC e[64]; } T24B6BC;
/* Separates unused bench players into pitcher-capable and non-pitcher candidate lists. */
void MatchSub_BuildEligibleLists(T24B6BC *team) {
    u8 Match_IsDhUsed(void);
    u8 *Match_GetRowPlayerRecord(void *, u8);
    u8 *Match_GetTeamGroups(u8 *);
    P24B6BC *p = (P24B6BC *)Match_GetChangeState();
    u8 *q = (u8 *)((s32 (*)())Match_GetTeamGroups)((u8 *)team);
    u8 i;
    p->nAD = 0;
    p->nB0 = 0;
    if (q[0xE] != 0) {
        for (i = (u8)((s32 (*)())Match_IsDhUsed)() + 9; i <= q[3]; i++) {
            if (!(u8)Match_GetRowMark(team, i)) {
                if (((u8 *)((s32 (*)())Match_GetRowPlayerRecord)(team, i))[0x62] == 1) {
                    p->l27[p->nAD++] = i;
                    if (((s32 (*)())Match_IsDhUsed)() == 0) p->l0[p->nB0++] = i;
                } else {
                    p->l0[p->nB0++] = i;
                }
            }
        }
    }
    if (q[0x10] != 0) {
        for (i = q[4]; i <= q[5]; i++) {
            if (team->e[i].f == 0) {
                if (((u8 *)((s32 (*)())Match_GetRowPlayerRecord)(team, i))[0x62] == 1) {
                    p->l27[p->nAD++] = i;
                    if (((s32 (*)())Match_IsDhUsed)() == 0) p->l0[p->nB0++] = i;
                } else {
                    p->l0[p->nB0++] = i;
                }
            }
        }
    }
}
typedef struct { u8 l0[0x27]; u8 l27[0x46 - 0x27]; u8 l46[0x65 - 0x46]; u8 l65[0x84 - 0x65]; u8 l84[0xAD - 0x84]; u8 nAD; u8 nAE; u8 nAF; u8 nB0; } P24B858;
/* Collects available relievers separated into non-pitcher-role and pitcher-role groups for pitching changes. */
void MatchSub_BuildRelieverLists(void *team) {
    u8 *Match_GetRowPlayerRecord(void *, u8);
    u8 *Match_GetTeamGroups(u8 *);
    P24B858 *p = (P24B858 *)Match_GetChangeState();
    u8 *q = (u8 *)((s32 (*)())Match_GetTeamGroups)(team);
    u8 i;
    u8 n;
    u8 c;
    p->nAD = 0;
    p->nAE = 0;
    p->nAF = 0;
    c = q[1];
    i = q[4];
    if (i != c && q[5] != c && q[0x10] != 0) {
        for (; i <= q[5]; i++) {
            if (((u8 *)((s32 (*)())Match_GetRowPlayerRecord)(team, i))[0x6F] == 0 && !(Match_GetRowMark(team, i) & 1)) {
                p->l27[p->nAD++] = i;
                p->l84[p->nAF++] = i;
            }
        }
        for (i = q[4]; i <= q[5]; i++) {
            if (((u8 *)((s32 (*)())Match_GetRowPlayerRecord)(team, i))[0x6F] == 1 && !(Match_GetRowMark(team, i) & 1)) {
                p->l27[p->nAD++] = i;
                p->l65[p->nAE++] = i;
            }
        }
        for (i = q[4], n = 0; i <= q[5]; i++) {
            if (!(Match_GetRowMark(team, i) & 1)) {
                p->l46[n++] = i;
            }
        }
    }
}




/* Returns the number of available bench players collected for substitution. */
u8 MatchSub_GetBenchCount(void) { return Match_GetChangeState()[0xB0]; }

/* Returns the number of available relievers in the secondary pitching change group. */
u8 MatchSub_GetRelieverGroupBCount(void) { return Match_GetChangeState()[0xAE]; }

/* Returns the number of available relievers in the primary pitching change group. */
u8 MatchSub_GetRelieverGroupACount(void) { return Match_GetChangeState()[0xAF]; }

/* Returns the team roster row index of an available bench player by list index. */
u8 MatchSub_GetBenchRow(u8 arg0) {
    if (arg0 >= Match_GetChangeState()[0xB0]) {
        return 0;
    }
    return Match_GetChangeState()[arg0];
}

/* Returns the team roster row index of a reliever in the secondary pitching group. */
u8 MatchSub_GetRelieverGroupBRow(u32 arg0) {
    u8 *p;
    if (arg0 >= Match_GetChangeState()[0xAE]) {
        return 0;
    }
    p = Match_GetChangeState();
    return (p + arg0)[0x65];
}

/* Returns the team roster row index of a reliever in the primary pitching group. */
u8 MatchSub_GetRelieverGroupARow(u32 arg0) {
    u8 *p;
    if (arg0 >= Match_GetChangeState()[0xAF]) {
        return 0;
    }
    p = Match_GetChangeState();
    return (p + arg0)[0x84];
}

extern u8 *Match_GetChangeState(void);
extern u8 *gGameState;
/* Checks whether the current pitcher is locked from being replaced right now. */
BOOL MatchSub_IsPitcherLocked(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x885) != 0;
}

static inline u8 findSavedPitcher(void *team) {
    u8 n = Lineup_CountStarters(team);
    u32 i;

    for (i = 0; i < n; i++) {
        u8 *entry = &gGameState[(u8)i * 6];
        if (entry[0x2BE] == 1) {
            return entry[0x2BD];
        }
    }
    return 0;
}

/* Checks whether a pitching change has already been made in the current pause session. */
BOOL MatchSub_HasPitchingChange(void) {
    return M2C_FIELD(gGameState, u32 *, 0x290) != 0;
}

#pragma dont_inline off
/* Updates the fielding team's active pitcher row and pitcher-locked flag after defense substitutions. */
void MatchSub_ApplyFieldingPitcher(void) {
    extern u8 Match_GetRowPosition(void *, u8);
    extern u8 Match_GetRowPlayerIndex(void *, u8);
    extern u8 *Match_GetRowPitchingRecord(void *, u8);
    u8 *team = *(u8 **)(gMatch + 0x19EF4);
    u8 n = Lineup_CountStarters(team);
    u8 i;

    for (i = 0; i < n; i++) {
        if (Match_GetRowPosition(team, i) == 1) {
            u8 *stats;
            if (Match_GetRowPlayerIndex(team, i) != findSavedPitcher(team)) {
                team[0x885] = 1;
            }
            stats = Match_GetRowPitchingRecord(team, i);
            if (*(u16 *)(stats + 4) == 0 && stats[8] == 0) {
                team[0x885] = 1;
            }
            gGameState[0x28B] = i;
            break;
        }
    }
}
#pragma dont_inline reset

#pragma dont_inline off
/* Updates the batting team's pitcher-locked flag if its pitcher changed during batting substitutions. */
void MatchSub_ApplyBattingPitcher(void) {
    extern u8 Match_GetRowPosition(void *, u8);
    extern u8 *Match_GetRowPlayerRecord(void *, u8);
    extern u8 Match_GetRowPlayerIndex(void *, u8);
    extern u8 *Match_GetRowPitchingRecord(void *, u8);
    u8 *team = *(u8 **)(gMatch + 0x19EF0);
    u8 n = Lineup_CountStarters(team);
    u32 value;
    u8 i;

    for (i = 0; i < n; i++) {
        value = Match_GetRowPosition(team, i);
        if (value == 1) {
            value = Match_GetRowPlayerRecord(team, i)[0x62];
            if (value == 1) {
                u8 *stats;
                if (Match_GetRowPlayerIndex(team, i) != (value = findSavedPitcher(team))) {
                    team[0x885] = 1;
                }
                stats = Match_GetRowPitchingRecord(team, i);
                if (*(u16 *)(stats + 4) == 0 && stats[8] == 0) {
                    team[0x885] = 1;
                }
                break;
            }
        }
    }
}
#pragma dont_inline reset
typedef struct { u8 f; u8 v; u8 r[4]; } E24BDCC;
typedef struct { u8 pad0[7]; E24BDCC e[(0x801 - 7) / 6]; u8 pad7FB[0x801 - 7 - (0x801 - 7) / 6 * 6]; u8 a801; u8 a802; } O24BDCC;
/* Substitutes a bench player as pinch hitter for the current batter. */
void MatchSub_ApplyPinchHitter(s32 arg0) {
    O24BDCC *o = *(O24BDCC **)(gMatch + 0x19EF0);
    u8 *q = Match_GetChangeState();
    u8 idx = fn_1_7DAA8(o);
    u8 t;
    u8 t2;
    { s32 k;
    u8 *p = &o->a801;
    for (k = 0; k < 2; k++) if (p[k] == o->e[arg0].v) p[k] = 0xFF; }
    q[0xB2] = idx;
    q[0xB3] = arg0;
    t = o->e[idx].v;
    o->e[idx].v = o->e[arg0].v;
    o->e[arg0].v = t;
    t2 = o->e[idx].f;
    o->e[idx].f = o->e[arg0].f;
    o->e[arg0].f = t2;
    Match_RefreshFielders();
    o->e[arg0].f |= 1;
    MatchSub_BuildBenchList(o, 1);
    q[0xB1] |= 1;
}
typedef struct { u8 f; u8 v; u8 r[4]; } E24BEC0;
typedef struct { u8 pad0[7]; E24BEC0 e[(0x801 - 7) / 6]; u8 pad7FB[0x801 - 7 - (0x801 - 7) / 6 * 6]; u8 a801; u8 a802; } O24BEC0;
/* Reverts a pending pinch-hitter substitution made during the current pause session. */
void MatchSub_UndoPinchHitter(void) {
    u8 *p = Match_GetChangeState();
    if (p[0xB1] & 1) {
        O24BEC0 *o = *(O24BEC0 **)(gMatch + 0x19EF0);
        u8 t;
        t = o->e[p[0xB2]].v;
        o->e[p[0xB2]].v = o->e[p[0xB3]].v;
        o->e[p[0xB3]].v = t;
        if (t == gGameState[0x2A6]) o->a801 = gGameState[0x2A6];
        if (t == gGameState[0x2A7]) o->a802 = gGameState[0x2A7];
        if (o->a801 == gGameState[0x2A6] && o->a802 == gGameState[0x2A7]) gGameState[0x28E] = 0;
        o->e[p[0xB3]].f &= ~1;
        t = o->e[p[0xB2]].f;
        o->e[p[0xB2]].f = o->e[p[0xB3]].f;
        o->e[p[0xB3]].f = t;
        Match_RefreshFielders();
        MatchSub_BuildBenchList(o, 1);
        p[0xB1] &= ~1;
    }
}
#pragma always_inline on
#pragma dont_inline off
#pragma inline_depth(8)
extern u8 *Match_GetPlayerRecord(void *, u8);
extern u8 Match_IsDhUsed(void);
extern u8 Match_GetRowPlayerIndex(void *, u8);
extern u8 *Match_GetChangeState(void);
extern void *Match_GetBattingTeam(void);
extern u8 fn_1_7DAA8(void *);
static inline s32 Flag24C00C(void) {
    u8 *g = gMatch;
    if (g[0] == g[0x28] && g[2] == 1) return 0;
    return 1;
}
static inline s32 Ok24C00C(void) {
    if (Match_GetChangeState()[0xAD] == 0 && Match_GetChangeState()[0xB0] == 0) return 1;
    return 0;
}
static inline s32 Count24C00Ca(u8 *t) {
    s32 n;
    s32 i;
    u8 count;
    count = 0;
    n = Match_IsDhUsed() + 9;
    for (i = 0; i < n; i++) {
        if (Match_GetPlayerRecord(t, Match_GetRowPlayerIndex(t, i))[0x62] == 1) count = count + 1;
        if (count >= 2) return 0;
    }
    return 1;
}
void MatchSub_BuildEligibleLists(T24B6BC *team);
static inline s32 Check24C00Ca(u8 *t) {
    if (!Flag24C00C()) return 0;
    ((void (*)(void *))MatchSub_BuildEligibleLists)(t);
    if (!Ok24C00C()) return 0;
    return !Count24C00Ca(t);
}
static inline s32 Outer24C00Ca(u8 *t) { return !Check24C00Ca(t); }
static inline s32 Count24C00Cb(u8 *t) {
    s32 i;
    u8 count;
    s32 n;
    count = 0;
    n = Match_IsDhUsed() + 9;
    for (i = 0; i < n; i++) {
        if (Match_GetPlayerRecord(t, Match_GetRowPlayerIndex(t, i))[0x62] == 1) count = count + 1;
        if (count >= 2) return 0;
    }
    return 1;
}
static inline s32 Check24C00Cb(u8 *t) {
    if (!Flag24C00C()) return 0;
    ((void (*)(void *))MatchSub_BuildEligibleLists)(t);
    if (!Ok24C00C()) return 0;
    return !Count24C00Cb(t);
}
static inline s32 Outer24C00Cb(u8 *t) { return !Check24C00Cb(t); }
static inline s32 Main24C00C(void) {
    u8 idx = fn_1_7DAA8(Match_GetBattingTeam());
    u8 *t = Match_GetBattingTeam();
    u8 *e = t + idx * 6;
    u8 *pl = *(u8 **)(t + e[8] * 0x2C + 0x104);
    u8 side = e[9];
    if (pl[0x62] != 1) return 1;
    if (side != 1) return Outer24C00Ca(t);
    if (t[0x885] != 0) return 0;
    return Outer24C00Cb(t);
}
/* Checks whether the current batter is allowed to be replaced by a pinch hitter. */
s32 MatchSub_CanPinchHit(void) {
    if (!(gGameState[0x299] & 1)) {
        if (Main24C00C()) return 1;
    }
    return 0;
}
#pragma inline_depth reset
#pragma dont_inline reset
#pragma always_inline reset



/* Checks whether a pinch hitter has already been applied in the current at-bat. */
u8 MatchSub_HasPinchHitter(void) {
    return gGameState[0x299] & 1;
}
extern u8 *Match_GetOptions(s32);
extern u8 *lbl_1_bss_12060;
extern u8 *Match_GetTeamGroups(u8 *);
extern u8 *Match_GetPlayerRecord(void *, u8);
extern u8 Match_GetRowPlayerIndex(void *, u8);
extern u8 *Match_GetRowPlayerRecord(void *, u8);
extern u8 Match_IsDhUsed(void);
/* Checks whether a given player can be removed without leaving the team with zero pitchers. */
s32 MatchSub_CanBenchPlayerEnter(u8 arg0) {
    u8 *q;
    u8 count;
    u8 *team;
    s32 n;
    s32 away;
    u8 i;
    u8 j;
    u8 k;
    team = Match_GetBattingTeam();
    q = Match_GetTeamGroups(team);
    away = (s32)team != (s32)lbl_1_bss_12060;
    if (!away && (s8)Match_GetOptions(0)[0xB] > 0) {
        return 1;
    }
    if (away && (s8)Match_GetOptions(1)[0xB] > 0) {
        return 1;
    }
    if (Match_GetPlayerRecord(team, arg0)[0x62] != 1) {
        return 1;
    }
    count = 0;
    {
        n = Match_IsDhUsed() + 9;
        for (i = 0; i < n; i++) {
            if (Match_GetRowPlayerRecord(team, i)[0x62] == 1) {
                if (arg0 != Match_GetRowPlayerIndex(team, i)) {
                    count++;
                }
            }
        }
    }
    if (q[0xE] != 0) {
        for (j = q[2]; j <= q[3]; j++) {
            if (!(u8)Match_GetRowMark(team, j) && Match_GetRowPlayerRecord(team, j)[0x62] == 1) {
                count++;
            }
        }
    }
    if (q[0x10] != 0) {
        for (k = q[4]; k <= q[5]; k++) {
            if (!(u8)Match_GetRowMark(team, k) && Match_GetRowPlayerRecord(team, k)[0x62] == 1) {
                count++;
            }
        }
    }
    if (count != 0) {
        return 1;
    }
    return 0;
}


/* Checks whether there is a base runner on first, second, or third base. */
BOOL MatchSub_HasRunnerOnBase(u32 arg0) {
    if (arg0 > 3) {
        return 0;
    }
    return gMatch[arg0 * 0x18 + 0x19F38] != 0xFF;
}

extern void *Match_GetBattingTeam(void);
extern u8 Match_IsDhUsed(void);
extern u8 Match_GetRowPlayerIndex(void *, u8);
#pragma push
#pragma use_lmw_stmw on
/* Returns the lineup row index of the runner currently on a given base. */
u8 MatchSub_GetRunnerRow(u32 arg0) {
    s32 n;
    u8 key;
    u8 ret;
    u8 i;
    void *p;

    p = Match_GetBattingTeam();
    key = gMatch[arg0 * 0x18 + 0x19F38];
    n = Match_IsDhUsed() + 9;
    ret = 0xFF;
    for (i = 0; i < n; i++) {
        if (key == Match_GetRowPlayerIndex(p, i)) {
            ret = i;
        }
    }
    return ret;
}
#pragma pop
typedef struct { u8 f7, f8, f9, p[3]; } E24C590;
typedef struct { u8 pad[7]; E24C590 e[1]; } T24C590;
typedef struct { u8 f; u8 p[0x17]; } G24C590;
#define SW24C590(a, b) { u8 tmp = (a); (a) = (b); (b) = tmp; }
/* Substitutes a bench player as pinch runner for the runner on a given base. */
void MatchSub_ApplyPinchRunner(s32 a, s32 i) {
    s32 Bases_RefreshRunners();
    T24C590 *t = *(T24C590 **)(gMatch + 0x20000 - 0x6110);
    u8 *h = Match_GetChangeState();
    u8 v = MatchSub_GetRunnerRow(a);
    u8 flag;
    s32 k;
    E24C590 *p;
    for (k = 0; k < 2; k++) {
        if (((u8 *)t)[0x801 + k] == t->e[i].f8) ((u8 *)t)[0x801 + k] = 0xff;
    }
    switch (a) {
    case 0: return;
    case 1: h[0xb4] = v; flag = 2; h[0xb5] = i; break;
    case 2: h[0xb6] = v; flag = 4; h[0xb7] = i; break;
    case 3: h[0xb8] = v; flag = 8; h[0xb9] = i; break;
    default: return;
    }
    p = &t->e[i];
    SW24C590(t->e[v].f7, p->f7);
    {
        u8 tmp = ((G24C590 *)(gMatch + 0x20000 - 0x60c8))[a].f;
        ((G24C590 *)(gMatch + 0x20000 - 0x60c8))[a].f = p->f8;
        t->e[v].f8 = p->f8;
        p->f8 = tmp;
    }
    ((void (*)(void))Bases_RefreshRunners)();
    Match_RefreshFielders();
    p->f7 |= 1;
    MatchSub_BuildBenchList(t, 1);
    h[0xb1] |= flag;
}
#pragma always_inline on
#pragma dont_inline off
#pragma inline_depth(8)
extern u8 *Match_GetPlayerRecord(void *, u8);
extern u8 Match_IsDhUsed(void);
extern u8 Match_GetRowPlayerIndex(void *, u8);
extern u8 *Match_GetChangeState(void);
extern void *Match_GetBattingTeam(void);
extern u8 fn_1_7DAA8(void *);
extern u8 MatchSub_GetRunnerRow(u32);
static inline s32 Flag24C86C(void) {
    u8 *g = gMatch;
    if (g[0] == g[0x28] && g[2] == 1) return 0;
    return 1;
}
static inline s32 Ok24C86C(void) {
    if (Match_GetChangeState()[0xAD] == 0 && Match_GetChangeState()[0xB0] == 0) return 1;
    return 0;
}
static inline s32 Count24C86Ca(u8 *t) {
    s32 n;
    s32 i;
    u8 count;
    count = 0;
    n = Match_IsDhUsed() + 9;
    for (i = 0; i < n; i++) {
        if (Match_GetPlayerRecord(t, Match_GetRowPlayerIndex(t, i))[0x62] == 1) count = count + 1;
        if (count >= 2) return 0;
    }
    return 1;
}
static inline s32 Check24C86Ca(u8 *t) {
    if (!Flag24C86C()) return 0;
    ((void (*)(void *))MatchSub_BuildEligibleLists)(t);
    if (!Ok24C86C()) return 0;
    return !Count24C86Ca(t);
}
static inline s32 Outer24C86Ca(u8 *t) { return !Check24C86Ca(t); }
static inline s32 Count24C86Cb(u8 *t) {
    s32 i;
    u8 count;
    s32 n;
    count = 0;
    n = Match_IsDhUsed() + 9;
    for (i = 0; i < n; i++) {
        if (Match_GetPlayerRecord(t, Match_GetRowPlayerIndex(t, i))[0x62] == 1) count = count + 1;
        if (count >= 2) return 0;
    }
    return 1;
}
static inline s32 Check24C86Cb(u8 *t) {
    if (!Flag24C86C()) return 0;
    ((void (*)(void *))MatchSub_BuildEligibleLists)(t);
    if (!Ok24C86C()) return 0;
    return !Count24C86Cb(t);
}
static inline s32 Outer24C86Cb(u8 *t) { return !Check24C86Cb(t); }
static inline s32 Bit24C86C(s32 n) {
    s32 m;
    switch (n) {
    case 1: m = 2; break;
    case 2: m = 4; break;
    case 3: m = 8; break;
    default: return 0;
    }
    return (Match_GetChangeState()[0xB1] & m) != 0;
}
static inline s32 Main24C86C(s32 n) {
    u8 idx = MatchSub_GetRunnerRow(n);
    u8 *t = Match_GetBattingTeam();
    u8 *e = t + idx * 6;
    u8 *pl = *(u8 **)(t + e[8] * 0x2C + 0x104);
    u8 side = e[9];
    if (pl[0x62] != 1) return 1;
    if (side != 1) return Outer24C86Ca(t);
    if (t[0x885] != 0) return 0;
    return Outer24C86Cb(t);
}
typedef struct { u8 hi : 4; u8 mid : 3; u8 lo : 1; } B24C6E4;
typedef struct { u8 f; u8 v; u8 r[4]; } E24C6E4;
typedef struct { u8 pad0[7]; E24C6E4 e[(0x801 - 7) / 6]; u8 pad7FB[0x801 - 7 - (0x801 - 7) / 6 * 6]; u8 a801; u8 a802; } O24C6E4;
#pragma dont_inline off
static inline u8 *Rec24C6E4(void) { return Match_GetChangeState(); }
static inline O24C6E4 *Obj24C6E4(void) { return *(O24C6E4 **)(gMatch + 0x19EF0); }
/* Reverts all pending pinch-runner substitutions made during the current pause session. */
void MatchSub_UndoPinchRunners(void) {
    s32 Bases_RefreshRunners();
    O24C6E4 *o = Obj24C6E4();
    u8 *p = Rec24C6E4();
    s32 i;
    u8 a, b, mask;
    u8 t;
    for (i = 1; i <= 3; i++) {
        switch (i) {
        case 1: a = p[0xB4]; mask = 2; b = p[0xB5]; break;
        case 2: a = p[0xB6]; mask = 4; b = p[0xB7]; break;
        case 3: a = p[0xB8]; mask = 8; b = p[0xB9]; break;
        default: return;
        }
        if (p[0xB1] & mask) {
            t = gMatch[0x19F38 + i * 0x18];
            gMatch[0x19F38 + i * 0x18] = o->e[b].v;
            o->e[a].v = o->e[b].v;
            o->e[b].v = t;
            if (t == gGameState[0x2A6]) o->a801 = gGameState[0x2A6];
            if (t == gGameState[0x2A7]) o->a802 = gGameState[0x2A7];
            if (o->a801 == gGameState[0x2A6] && o->a802 == gGameState[0x2A7]) gGameState[0x28E] = 0;
            o->e[b].f &= ~1;
            t = o->e[a].f;
            o->e[a].f = o->e[b].f;
            o->e[b].f = t;
        }
    }
    ((s32 (*)())Bases_RefreshRunners)();
    Match_RefreshFielders();
    MatchSub_BuildBenchList(o, 1);
    ((B24C6E4 *)(p + 0xB1))->mid = 0;
}

#pragma dont_inline reset

/* Checks whether the runner on a given base is eligible to be replaced by a pinch runner. */
s32 MatchSub_CanPinchRun(s32 n) {
    if (!Bit24C86C(n)) {
        if (Main24C86C(n) && Match_GetChangeState()[0xB0] != 0) return 1;
    }
    return 0;
}
#pragma inline_depth reset
#pragma dont_inline reset
#pragma always_inline reset



extern u8 MatchSub_GetRunnerRow();
extern s32 MatchSub_CanBenchPlayerEnter(u8);
/* Checks whether the runner on a given base can leave the lineup without exhausting pitchers. */
void MatchSub_CanRunnerBeReplaced(void) {
    MatchSub_CanBenchPlayerEnter(MatchSub_GetRunnerRow());
}

/* Checks whether any pinch-runner substitution is currently pending. */
s32 MatchSub_HasPinchRunners(void) {
    return (((u8 *)Match_GetChangeState())[0xB1] & 0xE) != 0;
}
typedef struct { u8 f7, f8, f9, p[3]; } E24CBE8;
typedef struct { u8 pad[7]; E24CBE8 e[1]; } T24CBE8;
#define SW24CBE8(a, b) { u8 tmp = (a); (a) = (b); (b) = tmp; }
/* Substitutes a reliever onto the fielding team and moves the pitcher role if double-switching. */
void MatchSub_ApplyPitchingChange(u32 a, s32 i) {
    T24CBE8 *t = *(T24CBE8 **)(gMatch + 0x20000 - 0x610c);
    s32 k;
    for (k = 0; k < 2; k++) {
        if (((u8 *)t)[0x801 + k] == t->e[i].f8) ((u8 *)t)[0x801 + k] = 0xff;
    }
    SW24CBE8(t->e[a].f8, t->e[i].f8);
    if (gGameState[0x28b] == a) {
        SW24CBE8(t->e[gGameState[0x28b]].f7, t->e[i].f7);
    } else {
        SW24CBE8(t->e[a].f9, t->e[gGameState[0x28b]].f9);
        SW24CBE8(t->e[a].f7, t->e[i].f7);
        gGameState[0x28b] = a;
    }
    gGameState[0x28d] = 1;
    *(s32 *)(gGameState + 0x290) = 1;
    t->e[i].f7 |= 1;
    Match_RefreshFielders();
    MatchSub_BuildRelieverLists(t);
}


extern u8 *Match_GetTeamGroups(u8 *);
extern void Match_RefreshFielders(void);
/* Restores the fielding team lineup and flags from backup when undoing a pitching change. */
void MatchSub_UndoPitchingChange(void) {
    u8 *p;
    u8 *q;
    u8 i;
    u8 j;

    p = M2C_FIELD(gMatch, u8 **, 0x19EF4);
    p[0x885] = gGameState[0x2AA];
    gGameState[0x28B] = gGameState[0x28C];
    gGameState[0x28D] = 0;
    M2C_FIELD(gGameState, u32 *, 0x290) = 0;
    p[6] = gGameState[0x2A9];
    q = Match_GetTeamGroups(p);
    q[2] = Match_GetChangeState()[0xC0];
    for (i = 0; i < 40; i++) {
        s32 off = i * 6;
        u8 *d = p + off;
        u8 *base = gGameState;
        for (j = 0; j < 6; j++) {
            d[j + 7] = base[off + j + 0x2BC];
        }
    }
    Match_RefreshFielders();
}

void MatchSub_BuildBenchList(void *, s32);
#pragma opt_propagation off
#pragma dont_inline off
#pragma auto_inline on
typedef struct { u8 x; u8 y; u8 pad[4]; } E24CE54;
static inline void swap24CE54(E24CE54 *pa, E24CE54 *pb) {
    u8 t = pa->y;
    pa->y = pb->y;
    pb->y = t;
    t = pa->x;
    pa->x = pb->x;
    pb->x = t | 1;
}
/* Substitutes a bench player into a starting fielding lineup slot. */
void MatchSub_ApplyFieldingSub(int a, int b)
{
    typedef struct { u8 x; u8 y; u8 pad[4]; } Entry;
    typedef struct { u8 pad[7]; Entry e[1]; } Team;
    Team *team = *(Team **)(gMatch + 0x19EF4);
    swap24CE54((E24CE54 *)&team->e[a], (E24CE54 *)&team->e[b]);
    Match_RefreshFielders();
    MatchSub_BuildBenchList(team, 0);
    gGameState[0x28d] = 1;
}
#pragma auto_inline reset
#pragma dont_inline reset

#pragma opt_propagation reset

/* Swaps the defensive positions of two starting players on the fielding team. */
void MatchSub_SwapFieldingPositions(int a, int b)
{
    u8 *base = *(u8 **)(gMatch + 0x19EF4);
    u8 t = (base + a * 6)[9];
    (base + a * 6)[9] = (base + b * 6)[9];
    (base + b * 6)[9] = t;
    if ((base + b * 6)[9] == 1) {
        gGameState[0x28b] = b;
    } else if ((base + a * 6)[9] == 1) {
        gGameState[0x28b] = a;
    }
    Match_RefreshFielders();
    MatchSub_BuildBenchList(base, 0);
    gGameState[0x28d] = 1;
}

/* Restores the fielding team lineup and flags from backup when undoing fielding substitutions. */
void MatchSub_UndoFieldingChanges(void *arg0) {
    u8 *p;
    u8 *q;
    u8 i;
    u8 j;

    p = M2C_FIELD(gMatch, u8 **, 0x19EF4);
    p[0x885] = gGameState[0x2AA];
    gGameState[0x28B] = gGameState[0x28C];
    gGameState[0x28D] = 0;
    M2C_FIELD(gGameState, u32 *, 0x290) = 0;
    p[6] = gGameState[0x2A9];
    q = Match_GetTeamGroups(p);
    q[2] = Match_GetChangeState()[0xC0];
    for (i = 0; i < 40; i++) {
        s32 off = i * 6;
        u8 *d = p + off;
        u8 *base = gGameState;
        for (j = 0; j < 6; j++) {
            d[j + 7] = base[off + j + 0x2BC];
        }
    }
    Match_RefreshFielders();
}
typedef struct R24D440 { u8 v[6]; } R24D440;
typedef struct P24D440 { u8 p0[7]; R24D440 r[40]; } P24D440;
typedef struct G24D440 { u8 p0[0x2BC]; R24D440 r[40]; } G24D440;
extern u8 *gGameState;
extern u8 *lbl_1_bss_12060;
extern u8 *lbl_1_bss_12064;
extern u8 *Match_GetChangeState(void);
extern u8 *Match_GetTeamGroups(u8 *);
extern void *Match_GetBattingTeam(void);
extern void *Match_GetFieldingTeam(void);
extern u8 MatchSub_GetRunnerRow(u32);
extern int Lineup_CountStarters();
extern u8 Match_GetRowPosition(void *, u8);
extern int Match_IsLeagueMode(void);
extern int Match_IsSuccessMode(void);
extern int Match_IsLifeMode(void);
extern void Match_AddResultsToPlayers(void);
static inline void Save24D440(u8 *p) {
    u8 i;
    u8 j;
    gGameState[0x2A9] = p[6];
    Match_GetChangeState()[0xC0] = Match_GetTeamGroups(p)[2];
    for (i = 0; i < 40; i++) {
        G24D440 *g = (G24D440 *)gGameState;
        for (j = 0; j < 6; j++) {
            g->r[i].v[j] = ((P24D440 *)p)->r[i].v[j];
        }
    }
}
#pragma dont_inline off
typedef struct { u8 b0; u8 pad[0x17]; } M24D0BC;
extern u8 *gGameState;
extern u8 *gMatch;
extern u8 *lbl_1_bss_12060;
extern u8 *lbl_1_bss_12064;
extern u8 *Match_GetChangeState(void);
extern u8 *Match_GetTeamGroups(u8 *);
extern void Match_RefreshFielders(void);
extern s32 Bases_RefreshRunners();
void MatchSub_BuildBenchList(void *a, s32 flag);
typedef struct { u8 a, b, c, d, e, f; } T24D0BC;
static inline void load_24D0BC(u8 *p) {
    u8 i;
    u8 *q;
    p[0x885] = gGameState[0x2AA];
    gGameState[0x28B] = gGameState[0x28C];
    M2C_FIELD(gGameState, u32 *, 0x290) = gGameState[0x28D] = 0;
    p[6] = gGameState[0x2A9];
    q = Match_GetTeamGroups(p);
    q[2] = Match_GetChangeState()[0xC0];
    for (i = 0; i < 40; i++) {
        u8 *from = gGameState + i * 6;
        (p + i * 6)[7] = from[0x2BC + 0];
        (p + i * 6)[8] = from[0x2BC + 1];
        (p + i * 6)[9] = from[0x2BC + 2];
        (p + i * 6)[10] = from[0x2BC + 3];
        (p + i * 6)[11] = from[0x2BC + 4];
        (p + i * 6)[12] = from[0x2BC + 5];
    }
    Match_RefreshFielders();
}
/* Reverts bullpen warm-up changes and any conflicting pinch-hit, pinch-run, or defense changes. */
void MatchSub_UndoBullpenAndSubs(void) {
    s32 k;
    u8 *other;
    u8 *obj = Match_GetChangeState();
    u8 *team = *(u16 *)(gGameState + 6) ? lbl_1_bss_12064 : lbl_1_bss_12060;
    u8 j;
    u8 v_0;
    u8 i;
    u8 mask;
    if (team == *(u8 * *)(gMatch + 0x19EF0)) {
        if (obj[0xB1] & 1) {
            i = (team + obj[0xB2] * 6)[8];
            if (i == gGameState[0x2A6] || i == gGameState[0x2A7]) {
                (team + obj[0xB2] * 6)[8] = (team + obj[0xB3] * 6)[8];
                (team + obj[0xB3] * 6)[8] = i;
                (team + obj[0xB3] * 6)[7] &= ~1;
                j = (team + obj[0xB2] * 6)[7];
                (team + obj[0xB2] * 6)[7] = (team + obj[0xB3] * 6)[7];
                (team + obj[0xB3] * 6)[7] = j;
                Match_RefreshFielders();
                MatchSub_BuildBenchList(team, 1);
                obj[0xB1] &= ~1;
            }
        }
        for (team = *(u8 * *)(gMatch + 0x19EF0), k = 1; k < 4; k++) {
            switch (k) {
            case 1:
                mask = 2;
                i = obj[0xB4];
                j = obj[0xB5];
                break;
            case 2:
                mask = 4;
                i = obj[0xB6];
                j = obj[0xB7];
                break;
            case 3:
                mask = 8;
                i = obj[0xB8];
                j = obj[0xB9];
                break;
            default:
                return;
            }
            if (obj[0xB1] & mask) {
                v_0 = gMatch[k * 0x18 + 0x19F38];
                if (v_0 == gGameState[0x2A6] || v_0 == gGameState[0x2A7]) {
                    u8 *q = team + j * 6;
                    s32 t0 = 0x19F38;
                    gMatch[t0 + k * 0x18] = q[8];
                    (team + i * 6)[8] = q[8];
                    q[8] = v_0;
                    q[7] &= ~1;
                    j = (team + i * 6)[7];
                    (team + i * 6)[7] = q[7];
                    q[7] = j;
                    obj[0xB1] ^= mask;
                }
            }
        }
        Bases_RefreshRunners();
        Match_RefreshFielders();
        MatchSub_BuildBenchList(team, 1);
    } else {
        other = *(u8 **)(gMatch + 0x19EF4);
        if (team == other) {
            load_24D0BC(other);
        }
    }
    team[0x801] = gGameState[0x2A6];
    team[0x802] = gGameState[0x2A7];
    gGameState[0x28E] = 0;
}

#pragma inline_depth(8)
/* Saves a snapshot of the active team's lineup, runners, batter, pitcher, and bullpen before opening pause menus. */
void MatchSub_SaveBackup(void) {
    u8 *t;
    s32 none = 0xFF;
    u32 n;
    void *m;
    u8 i;
    u8 *p;
    *(u8 **)gGameState = *(u16 *)(gGameState + 6) ? lbl_1_bss_12064 : lbl_1_bss_12060;
    Save24D440(*(u8 **)gGameState);
    Match_GetBattingTeam();
    gGameState[0x2A3] = gMatch[0x19F50];
    gGameState[0x2A4] = gMatch[0x19F68];
    gGameState[0x2A5] = gMatch[0x19F80];
    gGameState[0x29C] = MatchSub_GetRunnerRow(1);
    gGameState[0x29E] = MatchSub_GetRunnerRow(2);
    gGameState[0x2A0] = MatchSub_GetRunnerRow(3);
    gGameState[0x29D] = none;
    gGameState[0x29F] = none;
    gGameState[0x2A1] = none;
    t = Match_GetBattingTeam();
    gGameState[0x2A2] = (t + t[5] * 6)[8];
    gGameState[0x29A] = t[5];
    gGameState[0x29B] = none;
    m = Match_GetFieldingTeam();
    n = (u8)Lineup_CountStarters();
    gGameState[0x28B] = none;
    for (i = 0; i < n; i++) {
        if (Match_GetRowPosition(m, i) == 1) gGameState[0x28B] = i;
    }
    gGameState[0x28C] = gGameState[0x28B];
    gGameState[0x28D] = 0;
    gGameState[0x294] = gMatch[0x19F98];
    Match_GetChangeState()[0xC2] = ((u8 *)Match_GetFieldingTeam())[0x885];
    p = *(u8 **)gGameState;
    gGameState[0x2A6] = p[0x801];
    gGameState[0x2A7] = p[0x802];
    gGameState[0x28E] = 0;
    gGameState[0x28D] = 0;
    *(s32 *)(gGameState + 0x290) = 0;
    gGameState[0x299] = 0;
    if (((s32 (*)())Match_IsSeasonMode)() || Match_IsLeagueMode() || Match_IsSuccessMode() || Match_IsLifeMode()) Match_AddResultsToPlayers();
}
#pragma inline_depth reset
#pragma dont_inline reset


/* Starts a brief screen fade to black when exiting substitution menus back to the match. */
void MatchSub_FadeIfLeaving(void *arg0) {
    s32 id = (s32)arg0;
    if (id == 0x199 || id == 0x1C) {
        Fade_CoverWith(5, 0, 0, 0);
        return;
    }
}


/* Notifies the match HUD and plays the confirmation chime after completing a substitution. */
void MatchSub_PlayConfirmChime(void) {
    if (CommentaryTask_Get() != 0) {
        fn_1_26E59C(CommentaryTask_Get(), 1);
    }
    Sound_PlayEffect(Engine_GetSound(), 0x202f);
}

extern void __construct_array(void *, void *, void *, s32, s32);
extern void FielderMenu_Create(void *);
/* Initializes the base class shared by the in-match fielding and pitching substitution screens. */
void *DefenseSubMenu_Create(void *arg0) {
    FielderMenu_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_64488);
    __construct_array((u8 *)arg0 + 0x3260, Picture_Create, Picture_Destroy, 0x100, 6);
    Picture_Create((u8 *)arg0 + 0x3860);
    return arg0;
}

/* Destroys the base in-match defensive substitution menu. */
void *DefenseSubMenu_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        Picture_Destroy((u8 *)arg0 + 0x3860, -1);
        __destroy_arr((u8 *)arg0 + 0x3260, Picture_Destroy, 0x100, 6);
        FielderMenu_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern void FielderMenu_Init(void *);
extern void *fn_1_1B450(void *);
extern void LineupMenuFlags_SetHeader(void *, s32);
extern void LineupMenuFlags_SetTeamBanner(void *, s32);
extern void LineupMenuFlags_SetControlTag(void *, s32);
extern void fn_1_1B448(void *, s32);
extern void fn_1_1B458(void *, s32);
extern void fn_1_1B460(void *, s32);
extern void fn_1_10C98(void *, s32);
extern void FielderMenu_Destroy(void *, s32);
extern void __destroy_arr(void *, void *, s32, s32);
extern s32 Match_GetGameMode(void);
extern void *Engine_GetSound(void);
extern s32 fn_80020318(void *);
extern void *LineupMenu_AppendTeamLogoFile(void *, void *);
extern void *Scene_GetManager(void);
extern void Scene_SetFiles(void *, void *, s32);
extern void Screen_SetState(void *, s32);
extern const s32 lbl_1_rodata_20460[];
/* Initializes the base defensive substitution menu by delegating to the fielder menu. */
void DefenseSubMenu_Init(void *arg0) {
    FielderMenu_Init(arg0);
}

#pragma cplusplus on
/* Enables header, team banner, control tag, player cards, and player sheet on defensive substitution screens. */
extern "C" void DefenseSubMenu_SetupFlags(void *arg0) {
    LineupMenuFlags_SetHeader(fn_1_1B450(arg0), 1);
    LineupMenuFlags_SetTeamBanner(fn_1_1B450(arg0), 1);
    LineupMenuFlags_SetControlTag(fn_1_1B450(arg0), 1);
    fn_1_1B448(fn_1_1B450(arg0), 1);
    fn_1_1B458(fn_1_1B450(arg0), 1);
    fn_1_1B460(fn_1_1B450(arg0), 0);
    fn_1_10C98(((V24D870 *)arg0)->vfD0(), 1);
}

/* Releases the base defensive substitution menu resources. */
extern "C" void DefenseSubMenu_Release(void *arg0) {
    void FielderMenu_Release(void *);
    FielderMenu_Release(arg0);
}

#pragma cplusplus reset
/* Requests the graphics archives needed by defensive substitution screens. */
void DefenseSubMenu_LoadFiles(void *arg0) {
    if (Match_GetGameMode() == 4 && fn_80020318(Engine_GetSound()) != 0) {
        return;
    }
        Scene_SetFiles(Scene_GetManager(), LineupMenu_AppendTeamLogoFile(arg0, ((u8 *)lbl_1_rodata_20460)), 1);
    Screen_SetState(arg0, 2);
}

void Screen_StartBuild(void);
s32 LoadingSign_IsMade(void);
void LoadingSign_Show(s32);
/* Starts building a defensive substitution screen and hides the loading icon. */
void DefenseSubMenu_StartBuild(void) {
    Screen_StartBuild();
    if (LoadingSign_IsMade() != 0) {
        LoadingSign_Show(0);
    }
}

/* Runs base construction for defensive substitution screens. */
void DefenseSubMenu_Build(void *arg0) {
    void FielderMenu_Build(void *);
    FielderMenu_Build(arg0);
}

/* Runs per-frame updates for defensive substitution screens. */
void DefenseSubMenu_Update(void *arg0) {
    void FielderMenu_Update(void *);
    FielderMenu_Update(arg0);
}

/* Refreshes a defensive substitution screen and starts Success mode music when applicable. */
void DefenseSubMenu_Refresh(void *arg0) {
    extern s32 Match_GetGameMode(void);
    extern s32 SuccessMatch_GetOccasion(void);
    extern void *Engine_GetSound(void);
    extern void Sound_PlayMusic(void *, s32, s32);
    void FielderMenu_Refresh(void *);
    FielderMenu_Refresh(arg0);
    if (Match_GetGameMode() == 4 && SuccessMatch_GetOccasion() != 3) {
        Sound_PlayMusic(Engine_GetSound(), 0x3C3B, 0);
    }
}
#pragma cplusplus on
extern "C" s32 Input_IsDeletePressed(...);
extern "C" s32 Input_IsDownPressed(...);
extern "C" s32 Input_IsUpPressed(...);
extern "C" s32 Input_IsRightPressed(...);
extern "C" s32 Input_IsLeftPressed(...);
extern "C" s32 Input_IsCancelPressed(...);
extern "C" s32 DefenseSubMenu_HasChanges(void);
extern "C" s32 Input_IsAcceptPressed(...);
extern "C" s32 Input_GetSidePort(...);
#pragma opt_common_subs off
class C24DA14 { public: virtual void vf8(); virtual void vfC(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54(); virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64(); virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74(); virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84(); virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94(); virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4(); virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4(); virtual s32 vfB8(s32); virtual s32 vfBC(); virtual void vfC0(); virtual void vfC4(); virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4(); virtual void vfD8(); virtual void vfDC(); virtual void vfE0(); virtual void vfE4(); virtual void vfE8(); virtual void vfEC(); virtual void vfF0(); virtual void vfF4(); virtual void vfF8(); virtual void vfFC(); virtual void vf100(); virtual void vf104(); virtual void vf108(); virtual void vf10C(); virtual void vf110(); virtual void vf114(); virtual void vf118(); virtual void vf11C(); virtual void vf120(); virtual void vf124(); virtual void vf128(); virtual void vf12C(); virtual void vf130(); virtual void vf134(); virtual void vf138(); virtual void vf13C(); virtual void vf140(); virtual void vf144(); virtual void vf148(); };
/* Handles controller input while the cursor is on the top tabs of a defensive substitution screen. */
extern "C" void DefenseSubMenu_UpdateTopButtons(C24DA14 *self) {
    s32 done = 0;
    void *pad;
    s32 sel;
    self->vfDC();
    pad = ((void *(*)(void))Input_GetSidePort)();
    sel = ListCursor_GetIndex((u8 *)self + 0x2E78);
    if (((s32 (*)(void *))Input_IsAcceptPressed)(pad)) {
        if (sel == 5) {
            if (((s32 (*)(void *))DefenseSubMenu_HasChanges)(self)) {
                self->vf148();
                Sound_PlayEffect(Engine_GetSound(), 0x1002);
            } else {
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
            }
        } else if (self->vfB8(sel)) {
            done = 1;
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
        }
    } else if (((s32 (*)(void *))Input_IsCancelPressed)(pad)) {
        if (sel == 0) {
            if (((s32 (*)(void *))DefenseSubMenu_HasChanges)(self)) {
                ListCursor_SetIndex((u8 *)self + 0x2E78, 5);
            } else if (self->vfBC()) {
                done = 1;
            }
            self->vfF0();
            Sound_PlayEffect(Engine_GetSound(), 0x1002);
        } else {
            if (((s32 (*)(void *))DefenseSubMenu_HasChanges)(self)) {
                if (sel == 5) {
                    self->vf148();
                } else {
                    ListCursor_SetIndex((u8 *)self + 0x2E78, 5);
                }
            } else {
                ListCursor_SetIndex((u8 *)self + 0x2E78, 0);
            }
            self->vfF0();
            Sound_PlayEffect(Engine_GetSound(), 0x1002);
        }
    } else if (((s32 (*)(void *))Input_IsLeftPressed)(pad)) {
        if (((s32 (*)(void *))ListCursor_MoveLeft)((u8 *)self + 0x2E78)) {
            self->vfF0();
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (((s32 (*)(void *))Input_IsRightPressed)(pad)) {
        if (((s32 (*)(void *))ListCursor_MoveRight)((u8 *)self + 0x2E78)) {
            self->vfF0();
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (((s32 (*)(void *))Input_IsUpPressed)(pad)) {
        self->vf140();
    } else if (((s32 (*)(void *))Input_IsDownPressed)(pad)) {
        self->vf144();
    } else if (((s32 (*)(void *))Input_IsDeletePressed)(pad)) {
        self->vf12C();
    }
    if (done) Screen_SetState(self, 7);
}
#pragma opt_common_subs reset
#pragma cplusplus reset


void fn_1_24DD18(void) {
}

void fn_1_24DD1C(void) {
}

void fn_1_24DD20(void) {
}

void fn_1_24DD24(void) {
}

void fn_1_24DD28(void) {
}

#pragma cplusplus on
extern "C" s32 DefenseSubMenu_CanLeave(void);
/* Routes a top tab choice on a defensive substitution screen to the match or another pause screen. */
extern "C" s32 DefenseSubMenu_SelectOption(Unk248778 *arg0, s32 arg1) {
    switch (arg1) {
    case 0:
        if (DefenseSubMenu_CanLeave() == 0) {
            return 0;
        }
        arg0->unkC0(0x1C, 0);
        break;
    case 1:
        arg0->unkC0(0x16, 0);
        break;
    case 2:
        arg0->unkC0(0x17, 0);
        break;
    case 3:
        arg0->unkC0(0x18, 0);
        break;
    case 4:
        arg0->unkC0(0x1B, 0);
        break;
    }
    return 1;
}

/* Validates defensive substitutions and returns to the match. */
extern "C" s32 DefenseSubMenu_GoBack(Unk248778 *arg0) {
    if (DefenseSubMenu_CanLeave() == 0) {
        return 0;
    }
    arg0->unkC0(0x1C, 0);
    return 1;
}

extern "C" void MatchSub_FadeIfLeaving(void *);
/* Starts a screen fade when leaving a defensive substitution screen for the match. */
extern "C" void DefenseSubMenu_OnLeave(Unk248778 *arg0) {
    MatchSub_FadeIfLeaving(arg0->vfC4());
}
#pragma cplusplus reset

#pragma cplusplus on
/* Shows or hides the dimmed overlay over the reset button on defensive substitution screens. */
extern "C" void DefenseSubMenu_SetResetEnabled(Unk24DEB0 *arg0, s32 arg1) {
    ((V2443C0 *)&arg0->unk3860)->vf10(arg1 == 0);
}
#pragma cplusplus reset
/* Checks whether any substitution or bullpen changes are pending on a defensive screen. */
s32 DefenseSubMenu_HasChanges(void) {
    if (Match_GetChangeState()[0xA5] != 0 || Match_GetChangeState()[0xA6] != 0) {
        return 1;
    }
    return 0;
}

/* Validates the fielding pitcher and starters and commits the active pitcher before leaving defense screens. */
s32 DefenseSubMenu_CanLeave(void) {
    s32 MatchSub_ValidatePitcher(void);
    s32 MatchSub_ValidateFielders(void);
    void MatchSub_ApplyFieldingPitcher(void);
    if (MatchSub_ValidatePitcher() != 0 && MatchSub_ValidateFielders() != 0 && MatchSub_CheckExtraValid() != 0) {
        MatchSub_ApplyFieldingPitcher();
        return 1;
    }
    return 0;
}

/* Scrolls the reserve list up on a defensive substitution screen. */
void DefenseSubMenu_ScrollUp(void *arg0) {
    void FielderMenu_ScrollBenchUp(void *);
    FielderMenu_ScrollBenchUp(arg0);
}

/* Scrolls the reserve list down on a defensive substitution screen. */
void DefenseSubMenu_ScrollDown(void) {
    void FielderMenu_ScrollBenchDown(void);
    FielderMenu_ScrollBenchDown();
}

s32 fn_1_24DF68(void) { return 0; }

s32 fn_1_24DF70(void) { return 0; }

s32 fn_1_24DF78(void) { return 0; }

void fn_1_24DF80(void) {}

void fn_1_24DF84(void) {}

void fn_1_24DF88(void) {}

void fn_1_24DF8C(void) {}

void fn_1_24DF90(void) {}

void fn_1_24DF94(void) {
}

void fn_1_24DF98(void) {
}

void fn_1_24DF9C(void) {
}

void fn_1_24DFA0(void) {}

Unk24E004 *FieldingSubMenu_Create(Unk24E004 *);
/* Creates the in-match defensive fielder substitution screen. */
void *FieldingSubMenu_New(void *arg0) {
    void *p = Memory_New(0x3960);
    Unk24E004 *q = (Unk24E004 *)p;
    if (q != 0) {
        q = FieldingSubMenu_Create(q);
    }
    Task_Start(q, arg0, -1);
    return q;
}

extern void FielderMenu_CanScrollDown(void);
extern void FielderMenu_CanScrollUp(void);
extern void FielderMenu_CanSwapPlayers(void);
extern void FielderMenu_CanSwapPositions(void);
extern void FielderMenu_ClampBenchRow(void);
extern void FielderMenu_EndScroll(void);
extern void FielderMenu_UpdateList(void);
extern void LineupMenu_BuildParts(void);
extern void LineupMenu_GetSide(void);
extern void LineupMenu_GetTeam(void);
extern void LineupMenu_UpdateSheet(void);
extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_CompilePictures(void);
extern void MenuScreen_OpenSheet(void);
extern void Screen_AreFilesReady(void);
extern void Screen_EndSheet(void);
extern void Screen_GoToNextScene(void);
extern void Screen_IsEnterOver(void);
extern void Screen_IsLeaveOver(void);
extern void Screen_Resume(void);
extern void Screen_SetNextScene(void);
extern void Screen_ShowMainLayers(void);
extern void Screen_StartSlideIn(void);
extern void Screen_StartSlideOut(void);
extern void Screen_Suspend(void);
extern void Screen_UpdateEnter(void);
extern void Screen_UpdateHide(void);
extern void Screen_UpdateLeave(void);
extern void Screen_UpdateReturn(void);
extern void Screen_WaitFiles(void);
extern void fn_1_10CA0(void);
extern void fn_1_14320(void);
extern void fn_1_14330(void);
extern void fn_1_14334(void);
extern void fn_1_14338(void);
extern void fn_1_1433C(void);
extern void fn_1_14340(void);
extern void fn_1_14344(void);
extern void fn_1_14348(void);
extern void fn_1_230DD0(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateHelpOverlay(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void fn_1_F68F0(void);
const s32 lbl_1_rodata_20460[12] = { 31, 1671, 3037, 1691, 1712, 1711, 308, 1673, 671, 1983, 537, 0 };
extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);
void *lbl_1_data_64468[8] = {
    0, 0, (void *)BullpenStage_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)BullpenStage_Update,
    (void *)BullpenStage_Cleanup, 0
};
extern void Screen_ForgetChild(void);
extern void Screen_RunState(void);
void *lbl_1_data_64488[86] = {
    0, 0, (void *)DefenseSubMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)DefenseSubMenu_Release, (void *)DefenseSubMenu_Init, (void *)Screen_AreFilesReady,
    (void *)DefenseSubMenu_LoadFiles, (void *)Screen_WaitFiles, (void *)DefenseSubMenu_StartBuild,
    (void *)DefenseSubMenu_Build, (void *)Screen_UpdateEnter, (void *)DefenseSubMenu_Update,
    (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)LineupMenu_UpdateSheet,
    (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348,
    (void *)fn_1_14344, (void *)DefenseSubMenu_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340,
    (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)DefenseSubMenu_OnLeave, (void *)fn_1_14338,
    (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver,
    (void *)DefenseSubMenu_SelectOption, (void *)DefenseSubMenu_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_F68F0, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)LineupMenu_BuildParts, (void *)LineupMenu_GetSide,
    (void *)LineupMenu_GetTeam, (void *)DefenseSubMenu_SetupFlags, (void *)fn_1_24DFA0, (void *)fn_1_24DF9C,
    (void *)fn_1_24DD1C, (void *)fn_1_24DF98, (void *)DefenseSubMenu_UpdateTopButtons,
    (void *)FielderMenu_UpdateList, (void *)fn_1_24DF78, (void *)fn_1_24DF70, (void *)fn_1_24DF68,
    (void *)FielderMenu_CanSwapPositions, (void *)FielderMenu_CanSwapPlayers, (void *)fn_1_24DF94,
    (void *)fn_1_24DF90, (void *)fn_1_24DF88, (void *)fn_1_24DF8C, (void *)fn_1_24DF84, (void *)fn_1_24DF80,
    (void *)fn_1_24DD28, (void *)FielderMenu_EndScroll, (void *)FielderMenu_CanScrollUp,
    (void *)FielderMenu_CanScrollDown, (void *)FielderMenu_ClampBenchRow, (void *)fn_1_24DD20, (void *)fn_1_24DD24,
    (void *)fn_1_24DD18, (void *)DefenseSubMenu_ScrollUp, (void *)DefenseSubMenu_ScrollDown, 0
};
