/* Functions from 0x004DC3B8 to 0x0051515C of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "unk8003E330.h"

extern u8 lbl_1_data_141874[220];
typedef struct { s32 a, b, c; } Unk51421C;
typedef struct { u8 pad[0x38]; Unk51421C v; } Holder51421C;
struct T4E671C { u32 w[15]; };
extern struct T4E671C screenFiles_4E671C;

struct T4EC000Table { u32 w[31]; };
struct T4EC000Args { u32 w[13]; };
extern struct T4EC000Table teamPictures_4EC000;
extern struct T4EC000Args screenFiles_4EC000;
#pragma cplusplus on
struct Obj6928D8 { char pad0[0x38]; void (Obj6928D8::*m38)(); };
class V510D00 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
struct S510D00 {
    u8 pad0[0xC];
    void *p0C;
    void *p10;
    V510D00 *p14;
    V510D00 *p18;
    u8 pad1C[4];
    u8 f20;
    u8 f21;
    u8 f22;
};
struct K510D00 { u8 pad[0xC]; f32 a, b, c, d; };
extern "C" const K510D00 lbl_1_rodata_35E30;
struct V4F0F40 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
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
    virtual void vf44(void *);
};
extern "C" {
void *TeamGrid_GetTeam(void *, s32);
void TeamWordmark_SetTeam(void *, void *);
void CardTeamMenu_RefreshDivision(u8 *);
void CardTeamMenu_LoadComment(u8 *, void *);
void CardTeamMenu_ShowCommentLines(u8 *, void *, s32);
void ScrollBar_SetCount(void *, s32);
void ScrollBar_SetPosition(void *, s32, s32);
void SlideGroup_Add(void *, void *);
void SlideGroup_StartAll(void *, s32, s32, s32, s32);
void SlideGroup_Start(void *, void *, s32, s32, s32, s32);
void MatchSub_SaveBackup(void);
void InningBoard_Show(void *, s32);
void QuickPauseMenu_Open(void *);
}
#pragma cplusplus reset
extern void *TeamNews_Init(u8 *);
extern void *SeasonFeats_Init(u8 *);
extern s32 TeamRecord_Init(s32);
extern void *fn_1_4DF194(u8 *);
extern void *fn_1_4DF2E8(void *);
extern void *fn_1_4DF3CC(void *);
extern void *PostseasonData_Clear(void *);
void PostseasonSeries_Clear(u32 *arg0);
void AwardEntry_InitPlayerEntry(void *);
extern u8 Player_GetBattingSide(void *);
typedef struct Ent5050B4 { s32 a; u32 b; } Ent5050B4;
typedef struct Obj5050B4 {
    s16 cnt0;
    s16 pad2[2];
    s16 cnt6;
    Ent5050B4 *tbl;
    s32 (*fn)(s32, s32);
} Obj5050B4;
extern void AbilityPlate_Show(s32, s32, s32, s32, s32);
extern u32 lbl_1_data_1417A8[3];
extern u32 lbl_1_data_1417B4[3];
#pragma cplusplus on
class VObj4F9190 { public: virtual void vf08(); virtual void vf0C(); virtual s32 vf10(); };
class VDel4FB554 { public: virtual void vf08(s32); };
extern void *lbl_1_data_142BFC[];
extern void *lbl_1_data_142C10[];
extern void *lbl_1_data_142C24[];
class VArg4F9190 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
class VChild4E23E0 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32);
    virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38();
    virtual void vf3C(); virtual void vf40(void *);
};
class VSelf4E23E0 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(f32, f32);
    u8 pad[0xE0 - 4];
    VChild4E23E0 *child;
    f32 unkE4, unkE8, unkEC, unkF0;
};
class V4E2230 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual V4E2230 *vf20(void *, s32);
    u8 pad[0xDC - 4];
    s32 unkDC;
    VChild4E23E0 *child;
    f32 unkE4, unkE8, unkEC, unkF0;
};
extern "C" void *Label_Add(void *, s32, s32);
extern "C" u32 lbl_1_rodata_14CE8;
extern "C" void Label_SetFont(void *, s32);
extern "C" void Text_SetLetterSpacing(void *, s32);
class VCls50F420 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(); };
extern "C" f32 lbl_1_rodata_2FB58[4];
#pragma cplusplus reset
#pragma cplusplus on
class VObj4E4030 {
public:
    virtual void vf08(s32);
};
struct Holder4E4030 {
    void *vtbl;
    VObj4E4030 *obj;
};
struct Link4E4030 { s32 vtable; s32 next; };
struct Obj4E4030 {
    void *vtbl;
    s32 count;
    s32 blocks;
    s32 lastCount;
    Holder4E4030 holder;
    Link4E4030 *link;
};
struct Hold4E3F3C { void *vtbl; VObj4E4030 *obj; void *link; };
struct Obj4E3F3C {
    void *vtbl0; void *vtbl4; s32 unk8; s32 unkC; s32 unk10;
    void *vtbl14; VObj4E4030 *obj; void *link;
    u8 pad[0x190];
    void *vtbl1B0; s32 unk1B4;
};
#pragma cplusplus reset
typedef struct { s32 start; s32 count; } Range4FEDD8;
extern const f32 lbl_1_rodata_35C3C;
extern void *lbl_1_data_143E28[4];
void fn_1_50F418(void *arg0);
extern u32 lbl_1_data_143ED8[4];
extern void *PaletteCopy_Init(void *);
void MiniMan_AlignPictures(void *arg0);
void MiniMan_Build(void *arg0, f32 a, f32 b);
extern u32 lbl_1_data_1417C0[3];
extern u32 lbl_1_data_1417CC[3];
typedef struct { u8 pad[0x26]; s8 guard; u8 pad2; u8 obj[0xC]; u8 buf[0x16]; s8 guard2; u8 pad3; u8 obj2[0xC]; u8 buf2[0x18]; } Bss1E038;
extern Bss1E038 lbl_1_bss_1E038;
typedef struct {
    u32 a : 12;
    u32 b : 20;
    u32 c : 11;
    u32 d : 21;
    u32 e : 20;
    u32 f : 4;
    u32 g : 8;
} Bits4E0460;
typedef struct {
    u8 pad0[0x1A];
    u8 unk1A;
    u8 pad1[0x25];
    u8 unk40;
    u8 pad2[3];
    s16 unk44;
} Bss_EAD8;
extern Bss_EAD8 *gMiniMatch;
typedef struct { u8 pad[0x1BB]; u8 unk1BB; u8 unk1BC; u8 unk1BD; } Bss_EAD8b;
typedef struct { void *pad[15]; void (*vf3C)(void *, void *); } Vtbl4DD5C8;
typedef struct VtblCBF4 { void *pad[4]; void (*fn)(void *, s32); } VtblCBF4;
extern void RunsFlip_SetVisible(void *, int);
extern s32 Match_IsLifeMode(void);
extern void MiniMan_ShowMark(void *, s32, s32);
extern void BatterPanel_SetFromQuickPlay(void *);
extern u8 MiniMatch_IsBallInPlay(void);
extern void QuickPlayScreen_FillPitcherPanel(void *, s32);
extern u8 gQuickPlaySpeed;
#pragma cplusplus on
class VObj50AF7C {
public:
    virtual void vf08(s32);
    virtual void vf0C(s32);
    virtual void vf10(s32);
};
#pragma cplusplus reset
extern const s32 lbl_1_rodata_35AE0[37];
extern const s32 otherNames_50ECD4[37];
#pragma cplusplus on
struct Obj50ECAC { u8 pad[0x260]; void (Obj50ECAC::*m260)(); };
extern "C" void QuickPlayScreen_Update(Obj50ECAC *self);
#pragma cplusplus reset
typedef struct { u8 pad[0x7B58]; void *firstBaseLetter; u8 pad2[0xC]; void *rightFieldLetter; void *centerFieldLetter; void *leftFieldLetter; u8 pad3[0x24]; u8 player[1]; } Obj4F4B64;
extern void GradeIcon_SetPicture(void *, s32);
extern u8 Player_GetAptitude(void *, s32);
typedef struct Elem4E0600 { s32 a; s32 b; u16 c; s32 d; u16 e; u8 f; u8 g; } Elem4E0600;
extern void LifeCareer_Copy(void *, void *);
extern void *LifeContactBook_Get(void);
extern s32 LifeContactBook_GetCount(void *);
extern Elem4E0600 *LifeContactBook_GetAt(void *, s32);
extern void LifeContactInfo_Clear(void *);
extern void LifeData_StoreContact(Elem4E0600 *__restrict, Elem4E0600 *__restrict);
typedef struct Vtbl50B154 Vtbl50B154;
typedef struct { Vtbl50B154 *vtbl; } Obj50B154;
struct Vtbl50B154 { void *pad[4]; void (*fn)(Obj50B154 *, s32); };
typedef struct {
    u32 pad : 16;
    u32 b : 9;
    u32 c : 3;
    u32 d : 4;
} BitWord4DF5C8;
typedef struct {
    u32 v : 14;
    u32 pad : 18;
} BitWord8C;
typedef struct {
    u32 pad : 15;
    u32 v : 10;
    u32 pad2 : 7;
} BitWord84;
typedef struct {
    u32 a : 10;
    u32 b : 10;
    u32 pad : 12;
} BitWord88;
typedef struct {
    u32 pad : 21;
    u32 a : 3;
    u32 b : 3;
    u32 c : 3;
    u32 pad2 : 2;
} BitWord60;
typedef struct {
    u8 unk0[0x10];
    u32 unk10;
    u32 unk14;
    u8 unk18[0x10];
    u32 unk28;
    u32 unk2C;
    u8 unk30[0x10];
} Slot1E0B8;
extern Slot1E0B8 gInputPads[];
extern f32 lbl_1_rodata_2FBD0;
extern void Memory_DeleteArray(void *);
extern void *Memory_NewArray(u32);
typedef struct {
    u8 *cont;
    u32 idx;
} Q4E4CFC_It;
static inline int Q4E4CFC_AtEnd(const Q4E4CFC_It *it, u8 *cont, u32 size) {
    return it->cont == cont && it->idx == size;
}
static inline u16 *Q4E4CFC_At(const Q4E4CFC_It *it) {
    u32 k;
    u8 *node;
    u32 off;
    u32 blk;
    blk = it->idx / 200;
    off = it->idx % 200;
    node = it->cont + 0x10;
    for (k = 0; k < blk; k++) node = *(u8 **)(node + 4);
    return (u16 *)(node + 0xC) + off;
}
static inline u16 Q4E5140_At(u8 *self, u32 i) {
    u32 blk = i / 200;
    u32 off = i % 200;
    u8 *node = self + 0x14;
    u32 k;
    for (k = 0; k < blk; k++) node = *(u8 **)(node + 4);
    return *(u16 *)(node + 0xC + off * 2);
}
typedef struct { void **vtbl; } Obj4E4750;
extern u8 *gMatch;
extern void QuickPlayScreen_RefreshResult(void *);
extern void *memset(void *, int, u32);
extern s32 stadiumPlaceId_511864;
extern u8 lbl_1_data_1440B0[];
extern void *StadiumPreview_New(void *, s32, s32);
extern s32 Match_GetStadium(void);
extern s32 Match_IsNight(void);
extern void *gStadium;
extern int Match_GetGameMode(void);
extern u8 PackedPlayer_GetOrigin(void *);
extern u8 fn_1_2B5940(void *);
extern int Match_IsSuccessMode(void);
extern u8 Player_GetOrigin(void *);
extern u8 fn_1_76CAC(void *);
extern void FieldScene_RequestFiles(void *);
extern void FileList_SetLoading(void *, int);
extern void ModelSet_Destroy(void *, s32);
extern void UpdateTask_Destroy(void *, int);
extern void FieldScene_Build(void *);
extern void FieldScene_CreateNodes(void *, int);
extern void *Ballpark_GetStadium(void);
extern void Stadium_SetHighView(void *, int);
extern void Stadium_SetCrowdLevel(void *, int);
extern void Ballpark_SetFieldView(void *, int);
extern void Stadium_ShowOutside(void);
extern u8 lbl_1_data_1414F0[];
extern void *Pane_Create(void *);
extern s32 Picture_IsAutoPos(void *);
extern void Picture_SetAutoPos(void *, s32);
void *PlayerPlate_Create(void *);
void *PlayerPlate_GetBackPicture(void *, s32);
void Screen_AttachNode(void *, void *);
#pragma cplusplus on
class VCls4E1308 { public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(void *); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(s32, s32, s32);
};
#pragma cplusplus reset
extern s32 headingIds_4FF6E8[];
extern s32 titleIds_4FF6E8[];
extern void Picture_Load(void *, s32, s32);
extern void PlayerPlateInfo_Set();
extern void *Memory_NewInHeap(s32, s32);
extern void *CardEntryList_Init(void *);
extern void *CardAlbumMenu_Create(void *);
extern u8 lbl_1_data_143368[12];
extern u8 lbl_1_data_141F80[];
extern void TextBase_Create(void *);
extern void Picture_SetLinearFilter(void *, s32);
#pragma cplusplus on
struct V4EE3F0 {
    virtual void vf08(int); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual s32 vf44(s32, u16);
};
#pragma cplusplus reset
extern int Team_IsClub(int);
extern u32 CardCollection_GetTeamPlayers(u32);
extern s32 CardCollection_GetTeamSize(s32);
typedef struct { u32 p0; u32 p1; u32 p2; u32 f0C; } Ent141E20;
extern Ent141E20 *gCardPhotos[32];
extern u8 gCardPhotoCounts[32];
extern void *AlbumCard_Create(void *);
#pragma cplusplus on
class VCls4E9A00 { public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74();
    virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84();
    virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
};
#pragma cplusplus reset
typedef struct T4E94E0 { u32 a[30]; } T4E94E0;
extern T4E94E0 gCardTeamFiles;
extern void *PlayerTable_GetById(u16);
extern void Player_Unpack(void *, void *);
extern int MiniMan_GetUniformFile(int);
extern void *gMiniManBodyPalettes[];
extern int gMiniManUniformFiles[];
void *UsedNumberList_Create(void *);
s32 *UsedNumberList_FindEntry(void *, u32);
typedef struct Pair5020F4 { s32 a; u8 b; u8 pad; u16 c; } Pair5020F4;
void *EditNumberMenu_Create(void *);
void *EditSession_Get(void);
extern u32 lbl_1_data_143394[];
extern void ScreenBase_UpdateDone(void *);
extern void Screen_UpdateLeave(void *);
extern void LookPreview_Update(void *);
extern s32 fn_1_1430C(void *);
extern void Screen_UpdateEnter(void *);
void *Player_GetFirstName(void *);
void *Player_GetLastName(void *);
void *Player_GetSavedName(void *);
void NameKeyboard_SetText(void *, s32, void *);
void NameKeyboard_GetText(void *, s32, void *);
void EditNameMenu_FillMissing(void *);
typedef struct S4FF0A8_14 { u8 b[0x14]; } S4FF0A8_14;
typedef struct S4FF0A8_1C { u8 b[0x1c]; } S4FF0A8_1C;
extern int NameKeyboard_HasText(void *, int);
extern int NameKeyboard_IsPlainText(void *, int);
extern int fn_1_22FA40(void *);
extern void Player_Destroy(void *, int);
extern u32 Player_GetVoiceKey(void *);
void EditNameMenu_PickRealPlayer(void *, void *);
void Player_SetFirstName(void *, void *);
void Player_SetLastName(void *, void *);
void Player_SetSavedName(void *, void *);
extern u8 lbl_1_data_141950[12];
extern unsigned int Node_IsVisible(void *);
typedef struct VObj { void **vtbl; } VObj;
typedef struct Ent4E5558 { u8 a : 5; u8 b : 3; } Ent4E5558;
typedef struct Unk4E5558 {
    u8 pad0[0x78];
    u32 pad78 : 6;
    u32 v78 : 8;
    u32 pad78b : 18;
    u8 pad7C[0x17];
    Ent4E5558 ent[13];
} Unk4E5558;
extern u32 lbl_1_data_1417CC[3];
typedef struct Bits4E59C8 { u32 f0 : 3; u32 f1 : 3; u32 f2 : 3; u32 f3 : 3; u32 f4 : 3; u32 f5 : 3; u32 f6 : 3; u32 f7 : 3; u32 f8 : 3; u32 pad : 5; } Bits4E59C8;
typedef struct Bits5C { u32 pad : 26; u32 f0 : 3; u32 f1 : 3; } Bits5C;
typedef struct Bits60 { u32 f0 : 3; u32 f1 : 3; u32 f2 : 3; u32 f3 : 3; u32 f4 : 3; u32 f5 : 3; u32 f6 : 3; u32 f7 : 3; u32 f8 : 3; u32 f9 : 3; u32 pad : 2; } Bits60;
#pragma cplusplus on
class VCls4DDBF0 { public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
};
#pragma cplusplus reset
extern f32 Pane_GetY(void *);
extern f32 Pane_GetX(void *);
#pragma cplusplus on
class VCls4E1B70 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(); };
extern "C" void PlayerPlate_SetNumberVisible(u8 *arg0);
class VCls513CC0 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(void *); };
extern "C" void *QuickPauseMenu_Create(void *);
class VCls5097CC { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
class VCls4E6554 { public:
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
};
class VObj502128 {
public:
    virtual ~VObj502128();
};
struct Scene4E62E4 {
    u8 *vtable;
    u8 pad4[0x2940 - 4];
    VObj502128 *m2940;
    VObj502128 *m2944;
    u8 pad2948[0x5550 - 0x2948];
    VObj502128 *m5550;
    u8 pad5554[0x5640 - 0x5554];
    VObj502128 *m5640[2];
    u8 pad5648[0x5730 - 0x5648];
    VObj502128 *m5730;
    u8 pad5734[0x5820 - 0x5734];
    VObj502128 *m5820;
    VObj502128 *m5824[22];
    VObj502128 *m587C[22];
};
#pragma cplusplus reset
extern int UsedNumberList_Add(void *arg0, void *arg1);
extern s32 *fn_1_501FDC(void *arg0, u32 arg1);
extern int fn_1_501FE0(int *arg0);
#pragma cplusplus on
class VCls501FE8 { public: virtual void vf08(s32); };
struct Cls510518 {
    void *vt;
    s32 f4;
    VCls501FE8 *objs[4];
    VCls501FE8 *o18;
    u8 pad[0x180];
    u8 m19C[0x28];
    u8 m1C4[0x28];
};
#pragma cplusplus reset
extern void __destroy_arr(void *, void *, s32, s32);
extern void ListCursor_Destroy(void *, s32);
extern void Pane_Destroy(void *, s32);
#pragma cplusplus on
class VCls4DD8B4 { public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(void *);
};
#pragma cplusplus reset
#pragma cplusplus on
class VCls506424 { public:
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
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(s32 a, s32 b); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void *vfD0();
    u8 pad[0x2934];
    void *f2938;
};
extern "C" void fn_1_CC7C8(void *, s32);
extern "C" void MenuScreen_Build(void *);
extern "C" void *VoiceMenu_New(void *, s32);
extern "C" void VoiceMenu_OpenWithDefault(void *, s32, s32);
extern "C" s32 VoiceMenu_IsOpen(void *);
extern "C" s32 VoiceMenu_GetVoice(void *);
extern "C" void Player_SetVoiceKey(void *, s32);
#pragma cplusplus reset
typedef struct VObj2F0 { u8 pad[0x2F0]; void *obj; } VObj2F0;
extern void Screen_SetState(void *, s32);
extern int MenuScreen_Init(void *);
extern void fn_1_16070(void *, s32);
extern void fn_1_10C98(void *, s32);
extern void PlayerTable_SetMainTable(void *, s32, s32);
extern void Roster_SetTeamTable(void *, s32, s32, s32);
extern void Roster_SetFreeAgentTable(void *, s32);
extern void fn_1_E4D1C(void *);
extern void *lbl_1_bss_13428;
extern void *lbl_1_bss_13434;
extern void *lbl_1_bss_1343C;
typedef struct Tbl2FC78 { s32 v[30]; } Tbl2FC78;
extern const s32 lbl_1_rodata_2FC78[30];
extern void NumberText_SetValue(void *, s32, s32, s32);
extern s32 PlayerPlate_SetPlayer(u8 *, s32);
extern s32 Player_GetDayGameTrait(void *arg0);
extern void *Memory_New(u32);
extern void *FieldScene_Create(void *, void *);
extern void QuickPlay_CopyView(void);
extern void *Scene_Init(void *);
extern void *Camera_Create(void *);
extern void Camera_SetClearsColor(void *, s32);
extern void MenuBackground_GetColor(f32 *);
extern void Camera_SetClearColor(void *, f32 *);
extern void *MenuBackground_New(void *, void *);
extern void *QuickLifePanel_New(void *, void *);
extern s32 SuccessMatch_GetStadium(void);
extern void *Sprite_Create(void *);
extern u8 *gGameState;
extern void Stadium_SetMapPicture(void *, void *, s32, u8);
extern void *Layout_ResolveRows(s32, u32);
extern s32 fn_1_233064(void *, s32, void *, void *);
extern void *PictureGroup_New(void *);
extern void PictureGroup_SetParent(void *, void *);
extern void PictureGroup_Load(void *, s32, u32);
extern void PictureGroup_SetRoot(void *, s32);
extern void PictureGroup_Show(void *, s32, void *);

typedef struct Obj507160 {
    u8 pad0[0x38];
    void *root, *group, *unk40;
    void *layers[12];
    void *entries[39];
    void *unk110;
    u8 pad114[0xC];
    void *items[30];
    void *unk198;
    u8 unk19C[0x94];
    void *unk230;
    u8 pad234[8];
    void *unk23C;
    u8 pad240[0x2C];
    s32 count;
} Obj507160;

static inline void initItem507160(Obj507160 *self, void **item, s32 id, u32 offset, s32 flag) {
    *item = PictureGroup_New(self);
    PictureGroup_SetParent(*item, self->layers[2]);
    PictureGroup_Load(*item, id, offset);
    PictureGroup_SetRoot(*item, 0);
    PictureGroup_Show(*item, flag, 0);
}

static inline void initLayer507160(void **slot, void **parent) {
    void *p = Memory_New(0xE0);
    if (p != 0) {
        *slot = Pane_Create(p);
        Screen_AttachNode(*slot, *parent);
    }
}
extern void *Pane_SetPosXY(void *, f32, f32);
extern void Memory_Delete(void *);
extern void *lbl_1_data_142C4C[];
extern void SlideGroup_Create(void *);
extern void *Screen_CreatePanel(s32, s32);
extern void Panel_SetPalette(void *, s32);
extern void SlideGroup_Reset(void *);
extern void SlideGroup_Destroy(void *, s32);
extern s32 lbl_1_data_142178[];
extern s16 *Layout_GetPlace(s32, s32);
extern void EditPanel_SetHeight(void *, s32);
extern u32 lbl_1_data_141540[];
extern u32 lbl_1_data_141580[];
extern void *lbl_1_bss_1E0A8[];
extern void *lbl_1_bss_1E0B0[];
extern u32 lbl_1_data_1415C0[];
extern void RecordedCamera_Create(void *, void *);
typedef struct O3A { u32 *vt; u8 pad[0xDC - 4]; void *f_dc; void *f_e0; void *f_e4; void *f_e8; } O3A;
#pragma cplusplus on
class C3A75 {
public:
    virtual void vf08(s32 a);
};
#pragma cplusplus reset
extern void Task_Start(void *, void *, s32);
extern s8 Player_HasBattlerTrait(void *);
extern s8 Player_HasPokerFaceTrait(void *);
void *EditFormMenu_Create(void *);
void **EditNameMenu_Create(void **);
#pragma cplusplus on
class V4FDA24 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};
#pragma cplusplus reset
extern void *PlayerEditor_Create(void *);
extern void FormMenu_Update(void);
extern void Player_SetPitchingForm(void *, s32);
extern void Player_SetBattingForm(void *, s32);
extern u32 ShopItem_GetPitchingForm(void *);
extern u32 ShopItem_GetBattingForm(void *);
extern void *EditTraitMenu_Create(void *);
extern u8 lbl_1_data_143678[224];
extern void MenuScreen_Create(void *);
extern void __construct_array(void *, void *, void *, s32, s32);
extern void *Picture_Create(void *);
extern void Picture_Destroy(void *, s32);
extern void *Player_Create(void *);
extern u32 gCardTeamPlayers[30];
extern void *EditAbilityMenu_Create(void *);
extern __declspec(section ".data") u32 gPlayerPostseasonStats;
extern __declspec(section ".data") u32 gPlayerPostseasonStatsSize;
extern __declspec(section ".data") u16 gPlayerPostseasonStatsFirstId;

extern __declspec(section ".data") u32 gPlayerSeasonData;
extern __declspec(section ".data") u32 gPlayerSeasonDataSize;
extern __declspec(section ".data") u16 gPlayerSeasonDataFirstId;

extern u8 fileIds_4FF6E8[68];

u8 Player_GetBasesLoadedTrait(void *arg0);
s8 Player_GetBuntTrait(void *arg0);
s8 EditTraitMenu_HasPullHitter(void *arg0);
s8 Player_HasPoorSetPositionTrait(void *arg0);
s8 Player_GetPinchPitchingTrait(void *arg0);
s8 Player_GetHeavyBallTrait(void *arg0);
u8 Player_GetMainPosition();
extern u8 Player_GetRoleAptitude(void *, s32);
void *Screen_GetLayer(void *, s32);
void *EditListPanel_Create(void *, void *, s32, s16, s16);
struct ListPanel_4F14F8;
void EditListPanel_Fill(struct ListPanel_4F14F8 *, s32 *, s32, s32, u8);
void EditListPanel_SetChoice(u8 *arg0, s32 arg1);
s32 Input_IsUpPressed(s32);
s32 Input_IsDownPressed(s32);
s32 Input_IsAcceptPressed(s32);
s32 Input_IsCancelPressed(s32);
void *Engine_GetSound();
void Sound_PlayEffect(void *, s32);
void Player_SetPopularPitcherTrait(void *arg0, s8 arg1);
void Player_SetPopularBatterTrait(void *arg0, s8 arg1);
s8 Player_HasPopularPitcherTrait(void *arg0);
s8 Player_HasPopularBatterTrait(void *arg0);
s8 Player_GetCatcherTrait(void *arg0);
unsigned char Player_HasHeadfirstSlideTrait(void *arg0);
extern __declspec(section ".data") u32 lbl_1_bss_204F0;

extern __declspec(section ".data") u32 gSeasonUserInfo;

extern __declspec(section ".data") u32 gSeasonState;

extern __declspec(section ".data") u32 gLifePlayer;

extern __declspec(section ".data") u32 gLifeStats;


#pragma cplusplus on
class Obj4EF {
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
    u8 pad[0x2934];
    u8 unk2938;
    u8 unk2939;
    u8 pad2[6];
    s32 unk2940;
};
#pragma cplusplus reset
int CardTeamMenu_IsFromShop(void);
void CardTeamMenu_SetFromShop(u8 arg0);
extern void fn_1_17308(void *);
extern void *Scene_GetManager(void);
extern s32 Scene_GetCurrent(void *);
extern void Scene_SaveCursor(void *, s32, s32);
extern s32 Scene_LoadCursor(void *, s32, s32);
extern void Scene_ForgetAfter(void *, s32);
extern void CpuTrade_Destroy(void *, int);
extern void Memory_Delete(void *);
extern u8 lbl_1_data_1410F0[48];
extern void CpuTrade_Create(void *);
extern void CpuTrade_Set(void *, void *);
extern u16 Life_GetPlayerId(void);
extern u32 *LifeSeason_GetMoveRules(void);
extern s32 CpuTrade_CanGivePlayer(s32, u32, s32, s32, s32);
extern void fn_1_635D68(void *);
u32 LifeMoveRules_CanBeTraded(u32 *arg0);
extern s32 Season_GetUserTeam(void);
extern void *LifeSeason_GetTeamState(void);
extern u8 LifeSeason_GetTeamMood(void *);
extern s32 Math_ClampIntInRange(s32, s32, s32);
s32 Life_IsTeammate(s32 arg0, s32 arg1);
#pragma cplusplus on
class VObj4DCEDC {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
};
class C4DCEDC {
public:
    u8 pad[0x158];
    VObj4DCEDC *a;
    VObj4DCEDC *b;
};
#pragma cplusplus reset

#pragma dont_inline on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

extern s32 TradeOffer_CountPlayers(s32, void *);
extern u32 TradeOffer_GetPlayer(s32, void *, s32);

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

extern int fn_1_633D14(void);

void LifeMoveRules_SetOffered(u32 *arg0);

typedef struct { u32 pad; u32 a : 4; u32 flag : 1; u32 val : 8; u32 rest : 19; } Bits4DC6C4;
s32 LifeTrade_IsPlayerInTrade(s32);
extern s32 Player_GetTeam(u16);
void LifeMoveRules_SetTradedTo(u32 *, s32);
extern void *SeasonMessage_GetQueue(void);
#pragma cplusplus on
class VObj4DC618 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual u8 *vf18(s32, s32);
};

#pragma cplusplus reset

extern void Panel_Init(void);
extern void fn_1_40A990(void *);
extern s32 Season_GetYearIndex(void);
extern s32 Season_IsOffSeason(void);
extern s32 CpuTrade_IsNeededToday(void *);
extern s32 Trade_FindStar(void *, s32, s32, void *);
extern void LifeNews_AddHeading(void);
extern void *SeasonMessage_GetQueue(void);
extern void TradeNotice_SetPlayers(void *, void *, s32);
extern void Season_GetCalendar(void);
#pragma cplusplus on
struct Cls4DC6E0 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10();
    virtual Cls4DC6E0 *vf14(s32 a, s32 b);
    u8 pad[12];
    s32 f10;
    s32 f14;
};
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern u8 lbl_1_data_141138[];
extern void *Panel_Create(void *, s32);
extern void LifeTextFrame_Build(void *, s32, s32, s32);
#pragma cplusplus on
class VObj4DC824 { public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual s32 vf58();
};
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern u8 lbl_1_data_141138[];
extern void Panel_Destroy(void *, s32);
#pragma cplusplus on

#pragma cplusplus reset

extern void Panel_SetOuterWidth(void);
extern void Pane_SetY(void *, f32);
extern void Text_SetLineSpacing(void *, s32);

extern void LifeTextFrame_SetLineCount(void *, s32);
extern void Pane_AddX(void *, f32);
#pragma cplusplus on
extern "C" void LifeTextFrame_SetLineCount(void *, s32);
extern "C" void Pane_AddX(void *, f32);

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

extern int Life_ShowAbsence(void);

u32 LifeMoveRules_CanBeHurt(u32 *arg0);
extern int SeasonInjury_CanHappen(s32 arg0, s32 arg1);

extern u8 Life_GetFatigue(void);
extern u8 Life_GetInjuryGuardDays(s32);
extern u32 fn_1_4A3A68(void);

int LifeInjury_GetLargerChance(int a, int b);

int LifeInjury_GetSmallerChance(int a, int b);

extern u8 Life_GetRecoveryDays(void);

extern int Life_GetDaysToStart(int);
extern int Rotation_GetStarter(void *, void *);
extern int Season_IsSpringTraining(void);
extern int Life_IsPlayerInMajors(void);
extern int Life_IsPitcher(void);
extern int PlayerTable_IsRelieverRole(int);
extern int PlayerTable_IsCloserRole(int);
extern int Rotation_GetDaysToStart(void *, int);

extern u8 *Player_FindConditionEntry(u16);
extern void LifeRest_EndEarly(u16, void *);
extern void SeasonDataBase_Create(void *);
extern void *LifeData_ClearCareer(void *);
void *SeasonData_ClearLeague(u8 *arg0);
void *LifeSeason_ClearState(void *arg0);
s32 fn_1_4DFC64(s32 arg0);
s32 PlayerSeasonData_Create(s32 arg0);
s32 fn_1_4DFD44(s32 arg0);
extern void Life_ClearCareer(void *);
extern void LifeCareerStats_Create(void *);
extern void LifeCareer_Create(void *);
extern u32 lbl_1_data_141228[];
extern u32 lbl_1_data_14141C[];

extern s32 Season_GetToday(void);
extern u16 Life_GetDebutDay(void);
extern s32 Condition_GetFatigue(void *);
extern s32 Life_IsDebutPlanned(void);
extern void Condition_LowerFatigue(void *, s32);

extern void SeasonInjury_Destroy(void *, int);

extern void fn_1_493494(void *, int);

extern void Rotation_Destroy(void *, int);

#pragma cplusplus on
struct Cls4DD5C8 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(void *);
};
struct Obj510E48 {
    u8 pad0[0x14];
    VCls5097CC *unk14;
    VCls5097CC *unk18;
    u8 pad1C[4];
    u8 unk20;
    u8 unk21;
};
extern "C" u8 gQuickPlaySpeed;
extern "C" void *QuickLifePanel_Create(void *);

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern void Slide_Destroy(void *, s32);
extern void *fn_1_D8B7C(void *, s32);
extern void Pane_Destroy(void *, s32);
extern void LifeInputPanel_Destroy(void *, s32);
extern void Pane_SetScaleX(void *, f32);

extern void *LifeTraitPanel_Create(void *);
#pragma cplusplus on

extern void LifeInputPanel_Create(void *);
extern void PanelPictureList_Create(void *);
extern void Slide_Create(void *);
extern void ListCursor_Create(void *);
extern u8 lbl_1_data_1412D8[];

#pragma cplusplus reset

extern void PanelPictureIter_Clear(void *);
extern void PanelPictureList_Begin(void *, u32);
extern void PanelPictureIter_Copy(void *, void *);
extern void *PanelPictureIter_Get(void *);
extern void PanelPictureIter_Next(s32 *);
extern void PanelPictureList_End(void *, void *);
extern int PanelPictureIter_NotEqual(void *, void *);
extern void LifeInputPanel_Release(void *);
#pragma cplusplus on

#pragma cplusplus reset

extern void LifeInputPanel_Update(void *);
extern void LifeInputPanel_Open(void *);
extern void LifeTraitPanel_FillOptions(void *);
extern void LifeTraitPanel_StartAtChoice(void *);
extern void LifeTraitPanel_MarkTaken(void *);
extern void LifeInputPanel_SetState(void *, s32);
extern void fn_1_4C05E8(void *);
extern void LifeInputPanel_KeepChoice(void *);
extern u8 LifeTraitPanel_GetTrait(void *, s32);
extern void Life_SetLastTrait(s32, u8);

#pragma cplusplus on
extern "C" void LifeInputPanel_Open(void *);
extern "C" void LifeTraitPanel_FillOptions(void *);
extern "C" void LifeTraitPanel_StartAtChoice(void *);
extern "C" void LifeTraitPanel_MarkTaken(void *);
extern "C" void LifeInputPanel_SetState(void *, s32);

#pragma cplusplus reset

extern s32 ListCursor_GetVisibleRow(void *);
extern s32 ListCursor_GetColumn(void *);
extern void *Life_GetNewPlayer(void);
extern u8 PackedPlayer_GetMainPosition(void *);
#pragma cplusplus on

#pragma cplusplus reset

extern void *fn_1_4DF200(void *);
extern void fn_1_4DF294(u32 *);
extern void *fn_1_4DF2B0(void *);
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

void fn_1_4DF284(u32 *);

extern void SavedCondition_Init(void *);
extern void SavedTeam_Init(void *);
typedef struct { u32 a : 3; u32 b : 7; u32 c : 22; } Bits38;
typedef struct {
    u8 pad0[0x18];
    s32 unk18;
    s16 unk1C;
    s16 unk1E;
    u8 unk20_7 : 1;
    u8 unk20_rest : 7;
    u8 unk21;
    u8 unk22;
} Obj4DF3CC;
extern void *fn_1_4DF380(void *);

void *fn_1_4DF44C(void *);

void *memset(void *, int, unsigned long);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

void AwardEntry_InitPlayerEntry(void *);
void *AllStarPlayer_Clear(void *);
void *AllStarCandidate_Clear(void *);

extern void AwardEntry_Clear(void *);
extern void __destroy_arr(void *, void *, s32, s32);
extern void *PostseasonData_Destroy(void *, int);
extern void SeasonState_Clear(void *);
extern void LifeSettings_Create(void *);
extern void LifeTeamState_Create(void *);
extern void LifeDifficulty_ClearRecord(void *);

typedef struct {
    u32 unk0;
    u16 unk4;
    u16 unk6;
    u8 unk8;
    u8 unk9;
    u8 unkA;
    u8 unkB;
    u32 unkC_0 : 8;
    u32 unkC_8 : 7;
    u32 unkC_15 : 1;
    u32 unkC_16 : 1;
    u32 unkC_17 : 15;
} Fn4DFB58Obj;
s32 LifeMoveRules_Create(s32 arg0);
extern void LifeMoveRules_Clear(u32 *);
extern int LifeSettings_Destroy(int, int);
#pragma dont_inline on

#pragma dont_inline reset

typedef struct {
    u16 unk0;
    u8 pad2[0xE];
    u32 a : 9;
    u32 b : 3;
    u32 c : 3;
    u32 rest : 17;
    u32 pad14;
} Str4DFCE8;
extern void *memset(void *, int, u32);
extern void fn_1_4DFC94(s32 *);

extern void *PlayerSeasonData_Clear(void *);

extern void *memset(void *, int, u32);
extern void *LifeSeason_DestroyState(void *, s32);
extern void *SeasonDataBase_Destroy(void *, s32);
void *fn_1_4DFD74(void *arg0);

#pragma dont_inline on

#pragma dont_inline reset

extern void *LifeData_Create(void *);
#pragma cplusplus on
class VObj4DFE80 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
};

#pragma cplusplus reset

extern void *Season_GetModeData(void);

Unk8003E330* LifePlayerTables_Create(Unk8003E330* arg0);
extern void fn_1_63AC80(void);
extern void LifeContactBook_Create(void);

extern u8 lbl_1_data_13E6F0[104];
extern Unk8003E330* PlayerTables_Create(Unk8003E330*);

extern void LifeContactBook_Close(void);

extern u8 lbl_1_data_141348[];
extern const f32 lbl_1_rodata_2FAB8[];
extern void SeasonDataBase_DescribeParts(void);
extern void fn_1_63B798(void *, f32);
extern void fn_1_63B7A0(void *, f32, void *);
extern void fn_1_63B7B0(void *, f32, void *);
extern u8 lbl_1_data_141348[0xD4];

extern void *LifeSeason_DestroyState(void *, s32);
extern void *SeasonData_DestroyLeague(void *, s32);
extern void *LifeData_DestroyCareer(void *, s32);
extern void *SeasonDataBase_Destroy(void *, s32);
extern void SeasonDataBase_Update(void *);

void SeasonDataBase_Release(void *);
void SeasonDataBase_ClearRecords(void *);

typedef struct LifeTableDesc {
    void *players;
    void *rosters;
    void *freeAgents;
    u32 slotsPerTeam;
    u32 capacity;
    u32 freeAgentSlots;
    u16 firstId;
    u16 lastId;
} LifeTableDesc;
extern void *PlayerTablesPlaces_Clear(void *);
extern void PlayerTables_SetPlaces(void *, void *);
extern void SeasonDataBase_ConnectTables(void *);
extern void fn_1_4E12D4(u32);
extern void fn_1_4E12C8(u32);
extern void Season_SetState(u32);
extern void Life_SetPlayerData(u32);
extern void LifeStats_SetData(u32);
extern void Player_SetSeasonDataTable(u32, u32, u16);
extern void Player_SetSeasonStatsTable(u32, u32, u16);
extern void Player_SetPostseasonStatsTable(u32, u32, u16);
extern void Season_SetPlayerTables(void *, void *, void *);
extern void SeasonOptions_AllowAll(void);
extern void SeasonOptions_SetReplayAmount(int);
extern void Season_SetPlayStyle(int);
extern void SeasonOptions_SetMatchInfoHidden(int);

extern void *memset(void *, int, u32);

typedef struct Bits4E0234 {
    u32 unk0_0 : 7;
    u32 unk0_7 : 2;
    u32 unk0_9 : 1;
} Bits4E0234;

typedef struct Bits4E0278 {
    u32 unk0_0 : 2;
} Bits4E0278;

void* SeasonOptions_GetData(void);
extern void SeasonOptions_WriteReplayAmountField(void*, int);

void* fn_1_3041EC(void);
extern void Season_WritePlayStyleField(void*, int);

extern void SeasonOptions_WriteMatchInfoHiddenField(void*, int);

extern void *memcpy(void *, const void *, unsigned long);
extern void *memset(void *, int, unsigned long);
extern void LifeContactBook_Clear();
extern void LifeContactBook_Add();
extern void LifeDay_GetFlags(void);
extern void LifeDayFlags_Clear(void);
extern void Life_RecheckDayEvents(void);
extern void Life_SetPlayerData(u32);
extern void LifeStats_SetData(u32);
extern void Life_UsePastPlayerRecord(void);
extern void LifeData_AfterLoad(void *);

#pragma cplusplus on
class Obj4E04C8 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
};

#pragma cplusplus reset

extern void *LifeData_GetPastPlayer(char *p, int i);
extern void LifeData_CopyPlayerLife(void *, void *);
typedef struct { u32 w[0x2170 / 4]; } Blk4E10A4_a;
typedef struct { u32 w[0xA0 / 4]; } Blk4E10A4_b;
typedef struct { u32 w[0x12C0 / 4]; } Blk4E10A4_c;
typedef struct { u64 v; } Pair4E10A4;
typedef struct {
    Blk4E10A4_a a;
    Blk4E10A4_b b;
    Blk4E10A4_c c;
    Pair4E10A4 p[17];
    u32 last;
} Obj4E10A4;
extern void LifeData_CopyPlayerStats(void *, void *);
extern s32 LifeSeason_GetStartKind(void);
extern void *LifeSeason_GetSettings(void);
extern u32 LifeSettings_GetAutoDifficulty(u32 *);
extern void Life_UseCurrentPlayerRecord(void);

extern void *LifeData_GetPastPlayer();

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma cplusplus on

#pragma cplusplus reset

extern void Screen_DetachNode(void *);
#pragma cplusplus on

#pragma cplusplus reset

extern void *Pane_Create(void *);
extern s32 Picture_IsAutoPos(void *);
extern void Picture_SetAutoPos(void *, s32);
extern u8 lbl_1_data_1414F0[];
void *PlayerPlate_Create(void *);

#pragma dont_inline on

void PlayerPlate_SetName(u8 *, s32);
void PlayerPlate_SetForm(u8 *, s32);
extern s32 Match_IsSeasonMode(void);
int PlayerPlateInfo_GetBack(int *);
int PlayerPlateInfo_GetName(int *);
s32 PlayerPlateInfo_GetForm(void *);
u32 PlayerPlate_AreIconsHidden(void);
unsigned int PlayerPlate_IsMarkVisible(u8 *);
void PlayerPlate_SetMarkVisible(u8 *);

#pragma dont_inline reset

void* Season_GetOptions(void);
extern u32 SeasonOptions_HidesPlateIcons(void*);

#pragma cplusplus on
#pragma dont_inline on
extern "C" void *PlayerPlate_GetFormPicture(void *arg0, s32 arg1);

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

extern void NumberText_SetValue(void *, s32, s32, s32);
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset
extern void* lbl_1_data_141478[3];

extern void* lbl_1_data_1414D4[3];

extern void PlayerPlateInfo_SetBack(void *, s32);
extern void PlayerPlateInfo_SetForm(void *, s32);
extern void PlayerPlateInfo_SetName(int *, int);
extern void PlayerPlateInfo_Init(int *);
extern int Player_GetOriginIcon(void *);
extern s32 Player_GetPlateBack(void *);
extern void Text_CopyTrimmed(u16 *, u16 *, s32);
#pragma dont_inline on

extern int PackedPlayer_GetOriginIcon(void *);
extern s32 PackedPlayer_GetPlateBack(void *);
extern void *PackedPlayer_GetSavedName(void *);
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma use_lmw_stmw on
typedef u8 Ret4E5B0C;
extern Ret4E5B0C PackedPlayer_GetAptitude(void *, s32);
extern u8 PackedPlayer_GetMainPosition(void *);
extern s32 PlayerPlate_ChooseBack(u8, u8, u8, u8, u8, u8, u8, u8, u8, u8);

#pragma use_lmw_stmw on
extern u8 Player_GetAptitude(void *, s32);

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma cplusplus on
extern "C" void Pane_SetRoot(void *, s32);

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

extern void FieldScene_Release(void);
extern void* lbl_1_bss_1E0A8[];

extern void FieldScene_Update(void);
extern void FieldScene_Build(void *);
extern void FieldScene_CreateNodes(void *, int);
extern void *Ballpark_GetStadium(void);
extern void Stadium_SetHighView(void *, int);
extern void Stadium_SetCrowdLevel(void *, int);
extern void Ballpark_SetFieldView(void *, int);
extern void Stadium_ShowOutside(void);
extern void *gStadium;
/* The two sides' 40-entry tables in the state at gMatch, and the entry in use. */
typedef struct Entry4E2724 {
    u8 pad00[0xE4];
} Entry4E2724;
typedef struct State4E2724 {
    u8 pad0000[0x80];
    Entry4E2724 *current;
    u8 pad0084[0x654];
    u8 side0[0x70F0];
    Entry4E2724 entries0[40];
    u8 pad9B68[0x28];
    Entry4E2724 entries1[40];
} State4E2724;

#pragma dont_inline on

#pragma dont_inline reset
extern void Match_SelectPlayerRecord(void *, s32);
extern void SceneMan_Destroy(void *, int);
extern void ScoreCard_FreeParts(void *);
extern void *gScoreCard[];
extern void FieldScene_RequestFiles(void *);
extern void FileList_AddFile(void *, int);
extern void FileList_SetLoading(void *, int);

extern void *lbl_1_bss_1E0B0[];
#pragma cplusplus on

#pragma cplusplus reset

extern void *FileData_GetAddress(int, void *);
extern void RecordedCamera_Destroy(void *, int);
extern void ModelSet_Destroy(void *, s32);
extern void UpdateTask_Destroy(void *, int);
extern void *lbl_1_data_141600;
extern void *lbl_1_data_141618[4];
extern void *lbl_1_data_141628[4];

extern void *lbl_1_data_141604;

extern void *lbl_1_data_141608;

extern void *lbl_1_data_14160C;

extern void *lbl_1_data_141610;

extern void* lbl_1_data_141638[3];

extern void* lbl_1_data_141640[3];

extern f32 lbl_1_rodata_2FBD0;
extern void Memory_DeleteArray(void *);
#pragma function_align 4

#pragma cplusplus on
#pragma function_align reset
#pragma inline_depth (8)

#pragma cplusplus reset
#pragma function_align 4
#pragma inline_depth (smart)

#pragma function_align reset

#pragma cplusplus on
extern "C" void Memory_Delete(void *);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

static inline u16 H4E47E4(u8 *self, u32 i) { u32 k; u8 *node; u32 off; u32 blk; blk = i / 200; off = i % 200; node = self + 0x14; for (k = 0; k < blk; k++) node = *(u8 **)(node + 4); return *(u16 *)(node + 0xC + off * 2); }
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma cplusplus on

#pragma cplusplus off
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

extern void *Memory_NewArray(u32);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
class VObj4E53E0 {
public:
    virtual void vf08(s32);
};
struct Holder4E53E0 {
    void *vtbl;
    VObj4E53E0 *obj;
};
struct Link4E53E0 { s32 vtable; s32 next; };
struct Obj4E53E0 {
    void *vtbl;
    s32 count;
    s32 blocks;
    s32 lastCount;
    Holder4E53E0 holder;
    Link4E53E0 *link;
};
extern u32 lbl_1_data_1417C0[3];

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern void *CardEntryList_Create(void *);
extern void *PlayerPointerList_Create(void *);
extern void CardEntryList_Clear(void *);
extern void fn_1_4E62E0(void *);

void *CardEntryList_DestroyBase(void *, int);

extern u8 lbl_1_data_141950[12];
void PlayerPointerList_FreeBlocks(void *);
void *CardAlbumMenu_Create(void *);

#pragma cplusplus on
extern "C" void PlayerPointerList_Destroy(void *p, s32 flag);
extern "C" void MenuScreen_Destroy(void *p, int f);

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma optimize_for_size on

struct Hdr4E8D84 { u8 tag[4]; f32 version; s32 count; };
struct Entry4E8D84 { s16 id; s16 pad; s32 size; };
struct Def4E8D84 { u16 v[26]; };
extern const s32 lbl_1_rodata_2FCF0[30];

extern void Scene_SetFiles(void *, void *, s32);
extern u32 TeamLogo_GetFile(s32);
extern u32 CardCollection_GetTeamFile(int);
extern s32 CardAlbumMenu_GetDataFile(void *, s32);
extern s32 CardAlbumMenu_GetCommentFile(void *, s32);
#pragma use_lmw_stmw on
#pragma optimize_for_size off
#pragma dont_inline on

#pragma dont_inline reset
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset

#pragma optimize_for_size reset
void CardFile_SwapShort(u16 *arg0);
void MenuScreen_Refresh(void *);

extern s32 *CardEntryList_FindEntry(void *, u32);

int CardEntryList_ReadCount(int *);
void *PlayerPointerList_FindInBlocks(void *);
#pragma dont_inline on

#pragma dont_inline reset

extern s32 Roster_CountTeamPlayers(u8);
extern void *Lineup_GetPlayerInRow(s32, s16);
extern u16 Player_GetId(void *);
extern s32 CardCollection_FindPlayer(u32, u16);
extern s32 *CardEntryList_GetAt(void *, s32);
#pragma cplusplus on
class Obj4E7CC8 {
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
    u8 pad[0x2938];
    s32 unk293C;
    u8 pad2[8];
    u8 unk2948[0x240];
    s32 unk2B88;
};

extern "C" s32 *CardEntryList_FindEntry(void *, u32);
extern "C" int CardEntryList_ReadCount(int *);
extern "C" void *PlayerPointerList_FindInBlocks(void *);
extern u8 gCardStates[];
extern "C" u8 *CardCollection_FindState(s32, u32);

extern "C" int CardEntryList_Append(s32 *, s32 *);
extern u8 gCardStates[];

#pragma cplusplus reset

extern void ScreenShade_Fade(void *, s32, f32, f32);
extern const f32 lbl_1_rodata_2FDC8[5];
extern const f32 lbl_1_rodata_2FDDC;

#pragma cplusplus on

extern "C" void *Engine_GetFiles(void);
extern "C" void *FileLoader_GetBuffer(void *, s32);
extern "C" void CardFile_SwapWord(u32 *);
extern "C" void CardFile_SwapShort(u16 *);
extern "C" void *memcpy(void *, const void *, unsigned long);
extern "C" const Def4E8D84 noText_4E8D84;
extern "C" s32 CardAlbumMenu_GetCommentFile(void *, s32);
#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset
#pragma cplusplus on
struct V4E8FE4 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(u16 *);
};
struct S4E8FE4 { u8 pad0[0x30B2]; u8 pad1[0x5824 - 0x30B2]; V4E8FE4 *a[22]; V4E8FE4 *b[22]; };
#pragma use_lmw_stmw on
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset


extern u8 lbl_1_data_14195C[12];
void *CardEntryList_Init(void *);
void *CardEntryList_InitBlock(void *);

int CardEntryList_FreeBlocks(void *);
void *CardEntryList_DestroyBlock(void *, s32);

int CardEntryList_AddBlock(void *arg0);

s32 *CardEntryList_FindEntry(void *, u32);

#pragma cplusplus on

#pragma cplusplus reset

extern u32 lbl_1_data_141968[3];

#pragma cplusplus on

#pragma cplusplus reset

extern u8 gCardStates[1232];

#pragma optimize_for_size on

#pragma optimize_for_size reset

extern u32 CardCollection_GetTeamPlayers(u32);
extern s32 CardCollection_GetTeamSize(s32);

extern u8 gPackedCardStates[];
static inline u8 *fn_1_4E9894_at(s32 x, s32 y) {
    if (y >= 1 && y <= 30 && (u32)x <= 0x28) {
        return gCardStates + (y - 1) * 41 + x;
    }
    return 0;
}

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma cplusplus on

extern u8 lbl_1_data_141D88[];
#pragma use_lmw_stmw on

#pragma cplusplus on
extern "C" u8 lbl_1_data_141D88[];
extern "C" void Picture_Destroy(void *, s32);
extern "C" void Pane_Destroy(void *, s32);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw reset

#pragma cplusplus reset

extern void Pane_SetRoot();

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

extern void AlbumCard_SetValue(void *, int, u32);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
/* How AlbumCard_PlaceNumber shows one number: where it goes and, when it has a format, how to print it as a fraction. */
typedef struct NumberLayout4EA854 {
    s32 kind;
    s32 digits;
    s32 positionId;
    void *format;
    u8 decimals;
} NumberLayout4EA854;
extern void NumberText_SetKind(void *, s32);
extern void NumberText_SetColor(void *, s32);
extern void NumberText_SetFloat(void *, f32, void *, u8, s32);

extern void AlbumCard_SetText(void *, int, u32);

s32 FileData_LoadTexture(s32, s32);
s32 FileData_LoadPalette(s32, s32);
s32 fn_1_B9BC8(s32);
void Picture_SetData(void *, s32);

void Node_SetVisible(void *);

#pragma cplusplus on
extern "C" void MenuScreen_Refresh(void *);
extern "C" void fn_1_17308(void *);
extern "C" void *CardPlayerMenu_Create(void *);

extern u32 lbl_1_data_141EA4[];

#pragma use_lmw_stmw on
#pragma optimize_for_size off
#pragma dont_inline on

#pragma dont_inline reset
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void ListCursor_SetIndex(void *, s32);
extern "C" s32 ListCursor_GetIndex(void *);
struct V4EE11C { virtual void v08(); virtual void v0C(); virtual void v10(s32); };
extern "C" s32 ListCursor_GetCount(void *);

#pragma cplusplus reset


extern void Math_ClearVec4(void *);
extern void Math_CopyVec4_F118(void *, void *);
extern s32 ListCursor_GetIndex(void *);
extern void *Pane_GetPos(void *);
void *Lineup_GetPlayerInRow(s32, s16);

u8 *Lineup_GetRow(s32, s16);

#pragma cplusplus on

#pragma cplusplus reset

extern void TextBase_Destroy(void *, int);

extern u32 Text_GetLength(void);
extern void CardText_PlaceLetters(void *, s32, s32);
extern void *Memory_NewInHeap(s32, s32);
extern void *CardTeamMenu_Create(void *);

#pragma cplusplus on
#pragma inline_depth (8)
struct Cls4EE878 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38();
    virtual void vf3C(s32 a, s32 b);
    u8 pad[0x13C - 4];
    s32 f13C;
};

#pragma cplusplus reset
#pragma inline_depth (smart)

extern void Fader_Create(void *);
extern void Blinker_Create(void *);
extern u32 lbl_1_data_142024[];

extern void MenuScreen_Build(void *);
extern void Screen_AddHelpItem(void *, s32);
extern void Screen_AddHelpLabel(void *, s32, s32, void *);
extern void CardTeamMenu_BuildParts(void *);
extern void *Engine_GetSound();
extern void Sound_PlayMusic();
extern u8 files4EF20C[68];
void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

extern u8 gIsCardMenuFromShop[8];
int CardTeamMenu_IsFromShop(void);

void CardTeamFile_SwapWord(u32 *arg0);

typedef struct { u8 magic[4]; f32 x4; u32 count; } H4F0960;

#pragma cplusplus on

#pragma cplusplus reset
typedef struct { u8 magic[4]; f32 x4; u32 count; } H4F10B8;

void CardTeamFile_SwapShort(u16 *arg0);

extern s32 Label_GetLetterHeight(void *);
#pragma cplusplus on
class V4F121C {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32, f32, f32);
    virtual void vf14();
    virtual void vf18(void *);
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
};

#pragma cplusplus reset
#pragma cplusplus on
struct V4F1304 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(u16 *);
};
struct S4F1304 { u8 pad0[0x30B2]; s16 x30B2; u8 pad1[0x3290 - 0x30B4]; s16 x3290; u8 pad2[0x3460 - 0x3292]; V4F1304 *a[22]; V4F1304 *b[22]; };
#pragma use_lmw_stmw on
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

/* pitches that are thrown with the third and ninth button */
const u8 breakingKinds[5] = { 6, 7, 9, 10, 11 };
/* files the screen needs */
const u32 screenFiles[7] = { 0x1F, 0x647, 0x29F, 0x7BF, 0x689, 0xBDF, 0 };
/* letter shown for each grade of a position */
const s32 gradeLetters[8] = { 12, 12, 11, 10, 9, 8, 7, 6 };
/* values with a picture: place, 0 batter or 1 pitcher, line */
const s16 valuePlaces_34648[17][3] = {
    { 14, 0, 0 },
    { 12, 0, 2 },
    { 21, 0, 1 },
    { 22, 1, 0 },
    { 23, 1, 1 },
    { 21, 1, 4 },
    { 24, 1, 5 },
    { 24, 1, 8 },
    { 24, 1, 9 },
    { 24, 1, 12 },
    { 24, 1, 13 },
    { 24, 1, 6 },
    { 24, 1, 7 },
    { 24, 1, 14 },
    { 24, 1, 15 },
    { 24, 1, 10 },
    { 24, 1, 11 },
};
/* numbers: place, 0 batter or 1 pitcher, line, digits, side */
const s16 numberPlaces_346B0[21][5] = {
    { 15, 0, 3, 1, 1 },
    { 17, 0, 4, 2, 2 },
    { 17, 0, 5, 3, 2 },
    { 17, 0, 6, 2, 2 },
    { 17, 0, 7, 2, 2 },
    { 17, 0, 8, 2, 2 },
    { 17, 0, 9, 2, 2 },
    { 19, 1, 1, 3, 1 },
    { 17, 1, 2, 3, 2 },
    { 17, 1, 3, 3, 2 },
    { 20, 1, 5, 1, 1 },
    { 20, 1, 8, 1, 1 },
    { 20, 1, 9, 1, 1 },
    { 20, 1, 12, 1, 1 },
    { 20, 1, 13, 1, 1 },
    { 20, 1, 6, 1, 1 },
    { 20, 1, 7, 1, 1 },
    { 20, 1, 14, 1, 1 },
    { 20, 1, 15, 1, 1 },
    { 20, 1, 10, 1, 1 },
    { 20, 1, 11, 1, 1 },
};
/* letters: place, 0 batter or 1 pitcher, line */
static const s16 letterPlaces[18][3] = {
    { 16, 0, 3 },
    { 13, 0, 4 },
    { 13, 0, 5 },
    { 13, 0, 6 },
    { 13, 0, 7 },
    { 13, 0, 8 },
    { 13, 0, 9 },
    { 18, 0, 10 },
    { 18, 0, 11 },
    { 18, 0, 12 },
    { 18, 0, 13 },
    { 18, 0, 15 },
    { 18, 0, 14 },
    { 18, 0, 18 },
    { 18, 0, 17 },
    { 18, 0, 16 },
    { 13, 1, 2 },
    { 13, 1, 3 },
};
/* pictures and places of the player editor, as numbers inside file 0xBDF */
/* where things go: each one gives a point */
static s32 places[46] = { 0x40000E58, 0x40000E5C, 0x40000E50, 0x40000E54, 0x40000E90, 0x40000E94, 0x40000E98, 0x40000E9C, 0x40000E70, 0x40000E74, 0x40000E88, 0x40000E8C, 0x40000EB4, 0x40000EBC, 0x40000EA0, 0x40000EA4, 0x40000EB8, 0x40000EA8, 0x40000EC4, 0x40000EAC, 0x40000EB0, 0x40000EC0, 0x40000EC8, 0x40000ECC, 0x40000ED0, 0x40000E78, 0x40000E80, 0x40000E7C, 0x40000E84, 0x400A7D54, 0x400A7D58, 0x400A7D68, 0x400A7D6C, 0x400A7D6C, 0x400A7D6C, 0x400A8168, 0x400A816C, 0x400A8170, 0x400A8174, 0x400B10D0, 0x400B110C, 0x400B1124, 0x400B1110, 0x400B10CC, 0x400B1B58, 0x400B1B54 };
static s32 backPics[2] = { 0x40002F30, 0 };
static s32 buttonPics[2] = { 0x40002F9C, 0x40002FE4 };
static s32 batterFramePics[14] = { 0x40005068, 0x400050B0, 0x400050F8, 0x40005140, 0x400052F0, 0x40005188, 0x400051D0, 0x40005218, 0x40005260, 0x400052A8, 0x40005380, 0x400053C8, 0x40005410, 0x40004FB0 };
static s32 pitcherFramePics[14] = { 0x40005484, 0x400054CC, 0x40005514, 0x4000555C, 0x4000570C, 0x400055A4, 0x400055EC, 0x40005634, 0x4000567C, 0x400056C4, 0x40005808, 0x40005850, 0x40005898, 0x40004FF8 };
static s32 batterTabPic = 0x4000579C;
static s32 pitcherTabPic = 0x4000590C;
/* the box of a value: batter, pitcher */
static s32 rowPics[2] = { 0x4000371C, 0x40003FCC };
static s32 batterLinePics[20] = { 0x400030A0, 0x400030E8, 0x40003130, 0x40003178, 0x400031C0, 0x40003208, 0x40003250, 0x40003298, 0x400032E0, 0x40003328, 0x400033B8, 0x40003400, 0x40003448, 0x40003490, 0x40003520, 0x400034D8, 0x400035F8, 0x400035B0, 0x40003568, 0 };
static s32 pitcherLinePics[16] = { 0x40003788, 0x400037D0, 0x40003818, 0x40003860, 0x400038A8, 0x400038F0, 0x40003938, 0x40003980, 0x400039C8, 0x40003A10, 0x40003A58, 0x40003AA0, 0x40003AE8, 0x40003B30, 0x40003B78, 0x40003BC0 };
/* the values: hot zones (none, some), hands, positions, form, unit of the speed, role, pitches */
s32 zonePics[2] = { 0x40004080, 0x40004038 };
s32 handPics[3] = { 0x40004EAC, 0x40004EF4, 0x40004F3C };
s32 positionPics[9] = { 0x400040F0, 0x40004138, 0x40004180, 0x400041C8, 0x40004258, 0x40004210, 0x40004330, 0x400042E8, 0x400042A0 };
s32 formPics[2] = { 0x40004CC4, 0x40004D0C };
static s32 unitPics[2] = { 0x40004DF4, 0x40004E3C };
s32 rolePics[4] = { 0x40004BA4, 0x40004C34, 0x40004C7C, 0x40004BEC };
s32 pitchPics[25] = { 0, 0x40004454, 0x4000449C, 0x400044E4, 0x4000452C, 0x40004ACC, 0x40004B14, 0x40004B5C, 0x400046DC, 0x4000476C, 0x400047B4, 0x4000464C, 0x40004694, 0x4000491C, 0x40004964, 0x400049AC, 0x400049F4, 0x40004A3C, 0x40004A84, 0x400047FC, 0x40004844, 0x4000488C, 0x40004574, 0x400045BC, 0x40004604 };
s32 breakingPics[5] = { 0x40004ACC, 0x40004B14, 0x400046DC, 0x4000476C, 0x400047B4 };
/* the panels: batter, pitcher */
static s32 listPics[2][3] = { { 0x400A7F14, 0x400A7F5C, 0x400A7FA4 }, { 0x400A8018, 0x400A8060, 0x400A80A8 } };
static s32 numberPics[2][3] = { { 0x400A841C, 0x400A8464, 0x400A84AC }, { 0x400A8520, 0x400A8568, 0x400A85B0 } };
s32 titlePics_142450[10] = { 0x400A86FC, 0x400B177C, 0x400B17C4, 0x400B180C, 0x400B18E4, 0x400B1974, 0x400B192C, 0x400B1734, 0x400B1854, 0x400B189C };
static s32 digitPics[2] = { 0x400A8624, 0x400A8690 };
static s32 zonePanelPics[16] = { 0x400B21C8, 0x400B2210, 0x400B2258, 0x400B22A0, 0x400B22E8, 0x400B2330, 0x400B2378, 0x400B23C0, 0x400B2408, 0x400B2494, 0x400B2500, 0x400B2548, 0x400B2590, 0x400B28D0, 0x400B29A8, 0x400B29F0 };
static s32 markPics[9] = { 0x400B2604, 0x400B264C, 0x400B2694, 0x400B26DC, 0x400B2724, 0x400B276C, 0x400B27B4, 0x400B27FC, 0x400B2844 };
s32 endPic = 0x400B293C;
s32 markImages_1424E8[3] = { 0x40000AA0, 0x40000CC0, 0x40000880 };
/* a panel that opens over the list: a window with its own cursor */
typedef struct ListPanel_4F14F8 {
    void *vtable;
    u8 pad4[0x24];
    void *window;           /* 0x28 */
    s32 page;               /* 0x2C */
    s32 line;               /* 0x30 */
    s32 parent;             /* 0x34 */
    u8 pad38[0xC];
    void *cursor;           /* 0x44 */
    u8 pad48[8];
    u8 boxes[9][3][0x100];  /* 0x50 */
    u8 texts[9][0x100];     /* 0x1B50 */
    s32 count;              /* 0x2450 */
    s32 chosen;             /* 0x2454 */
} ListPanel_4F14F8;
/* the panel of a value with up to three digits */
typedef struct NumberPanel_4F14F8 {
    void *vtable;
    u8 pad4[0x24];
    void *window;           /* 0x28 */
    s32 page;               /* 0x2C */
    s32 line;               /* 0x30 */
    s32 parent;             /* 0x34 */
    u8 pad38[0xC];
    void *digits[3];        /* 0x44 */
    void *layer;            /* 0x50 */
    void *letter;           /* 0x54 */
    void *arrowUp;          /* 0x58 */
    void *arrowDown;        /* 0x5C */
    u8 boxes[3][0x100];     /* 0x60 */
    u8 title[0x100];        /* 0x360 */
    u8 places[3][0x100];    /* 0x460 */
    u8 unit[0x100];         /* 0x760 */
    u8 mark[0x100];         /* 0x860 */
    s32 digitCount;         /* 0x960 */
    s32 digit;              /* 0x964 */
    s32 low;                /* 0x968 */
    s32 high;               /* 0x96C */
    s32 value;              /* 0x970 */
    f32 alpha;              /* 0x974 */
    s32 blink;              /* 0x978 */
    s32 angle;              /* 0x97C */
    s32 kind;               /* 0x980 */
} NumberPanel_4F14F8;
/* the panel of the hot zones: nine marks and one place to leave */
typedef struct ZonePanel_4F14F8 {
    void *vtable;
    u8 pad4[0x24];
    void *window;           /* 0x28 */
    s32 page;               /* 0x2C */
    s32 line;               /* 0x30 */
    s32 parent;             /* 0x34 */
    u8 pad38[0xC];
    void *back;             /* 0x44 */
    void *cursor;           /* 0x48 */
    u8 pad4C[4];
    u8 pieces[16][0x100];   /* 0x50 */
    u8 end[0x100];          /* 0x1050 */
    u8 marks[9][0x100];     /* 0x1150 */
    void *images[3];        /* 0x1A50 */
    struct { s32 count; void **image; } looks[3];   /* 0x1A5C */
    s16 zones[9];           /* 0x1A74 */
    s16 column;             /* 0x1A86 */
    s16 lineOfZone;         /* 0x1A88 */
    s32 chosen;             /* 0x1A8C */
    s32 drawn;              /* 0x1A90 */
} ZonePanel_4F14F8;
typedef struct { s32 delta, offset, func; } Method_4F14F8; /* a pointer to a method, as the compiler keeps it */
enum { BAT_ZONES, BAT_POSITION, BAT_HANDS, BAT_TRAJECTORY, BAT_CONTACT, BAT_POWER, BAT_RUN, BAT_ARM, BAT_FIELDING, BAT_ERROR, BAT_PITCHER, BAT_CATCHER, BAT_FIRST, BAT_SECOND, BAT_THIRD, BAT_SHORT, BAT_LEFT, BAT_CENTER, BAT_RIGHT };
enum { PIT_FORM, PIT_SPEED, PIT_CONTROL, PIT_STAMINA, PIT_ROLE, PIT_PITCH7, PIT_PITCH2, PIT_PITCH8, PIT_PITCH3, PIT_PITCH9, PIT_PITCH4, PIT_PITCH10, PIT_PITCH6, PIT_PITCH12, PIT_PITCH5, PIT_PITCH11, PIT_LEVEL7, PIT_LEVEL2, PIT_LEVEL8, PIT_LEVEL3, PIT_LEVEL9, PIT_LEVEL4, PIT_LEVEL10, PIT_LEVEL6, PIT_LEVEL12, PIT_LEVEL5, PIT_LEVEL11 };
typedef struct Panel_4F14F8 {
    void *vtable;
    u8 pad4[0x24];
    void *window;       /* 0x28 */
    s32 page;           /* 0x2C */
    s32 line;           /* 0x30 */
    s32 parent;         /* 0x34 */
} Panel_4F14F8;
/* the screen that edits a player: the list of a batter and the one of a pitcher */
typedef struct Editor_4F14F8 {
    void *vtable;
    u8 pad4[0x293C];
    u8 batterLines[19][0xE0];   /* 0x2940 */
    u8 pitcherLines[16][0xE0];  /* 0x39E0 */
    u8 buttons[2][0x100];       /* 0x47E0 */
    u8 frames[14][0x100];       /* 0x49E0 */
    u8 batterTab[0x100];        /* 0x57E0 */
    u8 pitcherTab[0x100];       /* 0x58E0 */
    u8 rows[8][2][0x100];       /* 0x59E0 */
    u8 values[17][0x100];       /* 0x69E0 */
    void *numbers[21];          /* 0x7AE0 */
    void *letters[18];          /* 0x7B34 */
    void *scrollBar;            /* 0x7B7C */
    void *cursor;               /* 0x7B80 */
    void *arrowUp;              /* 0x7B84 */
    void *arrowDown;            /* 0x7B88 */
    void *batterKey;            /* 0x7B8C */
    void *pitcherKey;           /* 0x7B90 */
    Panel_4F14F8 *panel;        /* 0x7B94 */
    u8 player[0xE4];            /* 0x7B98 */
    s32 button;                 /* 0x7C7C */
    s32 row;                    /* 0x7C80 */
    s32 top;                    /* 0x7C84 */
    s32 count;                  /* 0x7C88 */
    s32 mode;                   /* 0x7C8C */
    s32 page;                   /* 0x7C90 */
    u8 batterShown[19];         /* 0x7C94 */
    u8 pitcherShown[16];        /* 0x7CA7 */
    u8 grades[9];               /* 0x7CB7 */
    s32 lastPage;               /* 0x7CC0 */
    s32 lastTop;                /* 0x7CC4 */
    s16 emptyX;                 /* 0x7CC8 */
    s16 pitchX;                 /* 0x7CCA */
    u8 pad7CCC[0x1A4];
    Method_4F14F8 show[19];         /* 0x7E70 */
    Method_4F14F8 showPitcher[16];  /* 0x7F54 */
    Method_4F14F8 open[19];         /* 0x8014 */
    Method_4F14F8 openPitcher[27];  /* 0x80F8 */
    Method_4F14F8 done[19];         /* 0x823C */
    Method_4F14F8 donePitcher[27];  /* 0x8320 */
} Editor_4F14F8;
extern void EditAbilityMenu_ShowHotZones(u8 *arg0);
extern void EditAbilityMenu_ShowMainPosition(u8 *arg0);
extern void EditAbilityMenu_ShowBattingSide(u8 *arg0);
extern void EditAbilityMenu_ShowTrajectory(u8 *arg0);
extern void EditAbilityMenu_ShowContact(u8 *arg0);
extern void EditAbilityMenu_ShowPower(u8 *arg0);
extern void EditAbilityMenu_ShowRunSpeed(u8 *arg0);
extern void EditAbilityMenu_ShowArmStrength(u8 *arg0);
extern void EditAbilityMenu_ShowFielding(u8 *arg0);
extern void EditAbilityMenu_ShowErrorResistance(u8 *arg0);
extern void EditAbilityMenu_ShowAptitudePitcher(u8 *arg0);
extern void EditAbilityMenu_ShowAptitudeCatcher(u8 *arg0);
extern void EditAbilityMenu_ShowAptitudeFirstBase(Obj4F4B64 *arg0);
extern void EditAbilityMenu_ShowAptitudeSecondBase(u8 *arg0);
extern void EditAbilityMenu_ShowAptitudeShortstop(u8 *arg0);
extern void EditAbilityMenu_ShowAptitudeThirdBase(u8 *arg0);
extern void EditAbilityMenu_ShowAptitudeRightField(Obj4F4B64 *arg0);
extern void EditAbilityMenu_ShowAptitudeCenterField(Obj4F4B64 *arg0);
extern void EditAbilityMenu_ShowAptitudeLeftField(Obj4F4B64 *arg0);
extern void EditAbilityMenu_ShowThrowingHand(u8 *arg0);
extern void EditAbilityMenu_ShowPitchSpeed(u8 *arg0);
extern void EditAbilityMenu_ShowControl(u8 *arg0);
extern void EditAbilityMenu_ShowStamina(u8 *arg0);
extern void EditAbilityMenu_ShowPitcherRole(u8 *arg0);
extern void EditAbilityMenu_ShowSecondFastball(void *arg0);
extern void EditAbilityMenu_ShowGloveSideDownPitch(void *arg0);
extern void EditAbilityMenu_ShowSecondGloveSideDownPitch(void *arg0);
extern void EditAbilityMenu_ShowArmSidePitch(void *arg0);
extern void EditAbilityMenu_ShowSecondArmSidePitch(void *arg0);
extern void EditAbilityMenu_ShowGloveSidePitch(void *arg0);
extern void EditAbilityMenu_ShowSecondGloveSidePitch(void *arg0);
extern void EditAbilityMenu_ShowArmSideDownPitch(void *arg0);
extern void EditAbilityMenu_ShowSecondArmSideDownPitch(void *arg0);
extern void EditAbilityMenu_ShowDownPitch(void *arg0);
extern void EditAbilityMenu_ShowSecondDownPitch(void *arg0);
extern void EditAbilityMenu_OpenHotZones(u8 *arg0, s16 arg1, s16 arg2);
extern void *EditAbilityMenu_OpenMainPosition(char *arg0, s16 arg1, s16 arg2);
extern void *EditAbilityMenu_OpenBattingSide(char *arg0, s16 arg1, s16 arg2);
extern void EditAbilityMenu_OpenTrajectory(u8 *arg0, s16 arg1, s16 arg2);
extern void EditAbilityMenu_OpenContact(u8 *arg0, s16 arg1, s16 arg2);
extern void EditAbilityMenu_OpenPower(u8 *arg0, s16 arg1, s16 arg2);
extern void EditAbilityMenu_OpenRunSpeed(u8 *arg0, s16 arg1, s16 arg2);
extern void EditAbilityMenu_OpenArmStrength(u8 *arg0, s16 arg1, s16 arg2);
extern void EditAbilityMenu_OpenFielding(u8 *arg0, s16 arg1, s16 arg2);
extern void EditAbilityMenu_OpenErrorResistance(u8 *arg0, s16 arg1, s16 arg2);
extern void EditAbilityMenu_OpenAptitudePitcher(u8 *arg0, s16 arg1, s16 arg2);
extern void EditAbilityMenu_OpenAptitudeCatcher(u8 *arg0, s16 arg1, s16 arg2);
extern void EditAbilityMenu_OpenAptitudeFirstBase(u8 *arg0, s16 arg1, s16 arg2);
extern void EditAbilityMenu_OpenAptitudeSecondBase(u8 *arg0, s16 arg1, s16 arg2);
extern void EditAbilityMenu_OpenAptitudeShortstop(u8 *arg0, s16 arg1, s16 arg2);
extern void EditAbilityMenu_OpenAptitudeThirdBase(u8 *arg0, s16 arg1, s16 arg2);
extern void EditAbilityMenu_OpenAptitudeRightField(u8 *arg0, s16 arg1, s16 arg2);
extern void EditAbilityMenu_OpenAptitudeCenterField(u8 *arg0, s16 arg1, s16 arg2);
extern void EditAbilityMenu_OpenAptitudeLeftField(u8 *arg0, s16 arg1, s16 arg2);
extern void EditAbilityMenu_OpenThrowingHand(u8 *arg0, s16 arg1, s16 arg2);
extern void EditAbilityMenu_OpenPitchSpeed(u8 *arg0, s16 arg1, s16 arg2);
extern void EditAbilityMenu_OpenControl(u8 *arg0, s16 arg1, s16 arg2);
extern void EditAbilityMenu_OpenStamina(u8 *arg0, s16 arg1, s16 arg2);
extern void EditAbilityMenu_OpenPitcherRole(u8 *arg0, s16 arg1, s16 arg2);
extern void EditAbilityMenu_OpenSecondFastball(u8 *arg0, s16 arg1, s16 arg2);
extern void EditAbilityMenu_OpenSecondFastballLevel(u8 *arg0, s16 arg1, s16 arg2);
extern void EditAbilityMenu_OpenGloveSideDownPitch(u8 *arg0, s16 arg1, s16 arg2);
extern void EditAbilityMenu_OpenGloveSideDownPitchLevel(u8 *arg0, s16 arg1, s16 arg2);
extern void EditAbilityMenu_OpenSecondGloveSideDownPitch(u8 *arg0, s16 arg1, s16 arg2);
extern void EditAbilityMenu_OpenSecondGloveSideDownPitchLevel(u8 *arg0, s16 arg1, s16 arg2);
extern void EditAbilityMenu_OpenArmSidePitch(u8 *arg0, s16 arg1, s16 arg2);
extern void EditAbilityMenu_OpenArmSidePitchLevel(u8 *arg0, s16 arg1, s16 arg2);
extern void EditAbilityMenu_OpenSecondArmSidePitch(u8 *arg0, s16 arg1, s16 arg2);
extern void EditAbilityMenu_OpenSecondArmSidePitchLevel(u8 *arg0, s16 arg1, s16 arg2);
extern void EditAbilityMenu_OpenGloveSidePitch(u8 *arg0, s16 arg1, s16 arg2);
extern void EditAbilityMenu_OpenGloveSidePitchLevel(u8 *arg0, s16 arg1, s16 arg2);
extern void EditAbilityMenu_OpenSecondGloveSidePitch(u8 *arg0, s16 arg1, s16 arg2);
extern void EditAbilityMenu_OpenSecondGloveSidePitchLevel(u8 *arg0, s16 arg1, s16 arg2);
extern void EditAbilityMenu_OpenArmSideDownPitch(u8 *arg0, s16 arg1, s16 arg2);
extern void EditAbilityMenu_OpenArmSideDownPitchLevel(u8 *arg0, s16 arg1, s16 arg2);
extern void EditAbilityMenu_OpenSecondArmSideDownPitch(u8 *arg0, s16 arg1, s16 arg2);
extern void EditAbilityMenu_OpenSecondArmSideDownPitchLevel(u8 *arg0, s16 arg1, s16 arg2);
extern void EditAbilityMenu_OpenDownPitch(u8 *arg0, s16 arg1, s16 arg2);
extern void EditAbilityMenu_OpenDownPitchLevel(u8 *arg0, s16 arg1, s16 arg2);
extern void EditAbilityMenu_OpenSecondDownPitch(u8 *arg0, s16 arg1, s16 arg2);
extern void EditAbilityMenu_OpenSecondDownPitchLevel(u8 *arg0, s16 arg1, s16 arg2);
extern s32 EditAbilityMenu_StoreHotZones(u8 *arg0, u8 *arg1);
extern s32 EditAbilityMenu_StoreMainPosition(u8* arg0, u8* arg1);
extern s32 EditAbilityMenu_StoreBattingSide(u8* arg0, u8* arg1);
extern s32 EditAbilityMenu_StoreTrajectory(u8* arg0, u8* arg1);
extern s32 EditAbilityMenu_StoreContact(u8* arg0, u8* arg1);
extern s32 EditAbilityMenu_StorePower(u8* arg0, u8* arg1);
extern s32 EditAbilityMenu_StoreRunSpeed(u8* arg0, u8* arg1);
extern s32 EditAbilityMenu_StoreArmStrength(u8* arg0, u8* arg1);
extern s32 EditAbilityMenu_StoreFielding(u8* arg0, u8* arg1);
extern s32 EditAbilityMenu_StoreErrorResistance(u8* arg0, u8* arg1);
extern s32 EditAbilityMenu_StoreAptitudePitcher(u8* arg0, u8* arg1);
extern s32 EditAbilityMenu_StoreAptitudeCatcher(u8* arg0, u8* arg1);
extern s32 EditAbilityMenu_StoreAptitudeFirstBase(u8* arg0, u8* arg1);
extern s32 EditAbilityMenu_StoreAptitudeSecondBase(u8* arg0, u8* arg1);
extern s32 EditAbilityMenu_StoreAptitudeShortstop(u8* arg0, u8* arg1);
extern s32 EditAbilityMenu_StoreAptitudeThirdBase(u8* arg0, u8* arg1);
extern s32 EditAbilityMenu_StoreAptitudeRightField(u8* arg0, u8* arg1);
extern s32 EditAbilityMenu_StoreAptitudeCenterField(u8* arg0, u8* arg1);
extern s32 EditAbilityMenu_StoreAptitudeLeftField(u8* arg0, u8* arg1);
extern s32 EditAbilityMenu_StoreThrowingHand(u8* arg0, u8* arg1);
extern s32 EditAbilityMenu_StorePitchSpeed(u8* arg0, u8* arg1);
extern s32 EditAbilityMenu_StoreControl(u8* arg0, u8* arg1);
extern s32 EditAbilityMenu_StoreStamina(u8* arg0, u8* arg1);
extern s32 EditAbilityMenu_StorePitcherRole(u8 *arg0, u8 *arg1);
extern s32 EditAbilityMenu_StoreSecondFastball(u8* arg0, u8* arg1);
extern s32 EditAbilityMenu_StoreSecondFastballLevel(u8* arg0, u8* arg1);
extern s32 EditAbilityMenu_StoreGloveSideDownPitch(u8* arg0, u8* arg1);
extern s32 EditAbilityMenu_StoreGloveSideDownPitchLevel(u8* arg0, u8* arg1);
extern s32 EditAbilityMenu_StoreSecondGloveSideDownPitch(u8* arg0, u8* arg1);
extern s32 EditAbilityMenu_StoreSecondGloveSideDownPitchLevel(u8* arg0, u8* arg1);
extern s32 EditAbilityMenu_StoreArmSidePitch(u8* arg0, u8* arg1);
extern s32 EditAbilityMenu_StoreArmSidePitchLevel(u8* arg0, u8* arg1);
extern s32 EditAbilityMenu_StoreSecondArmSidePitch(u8* arg0, u8* arg1);
extern s32 EditAbilityMenu_StoreSecondArmSidePitchLevel(u8* arg0, u8* arg1);
extern s32 EditAbilityMenu_StoreGloveSidePitch(u8* arg0, u8* arg1);
extern s32 EditAbilityMenu_StoreGloveSidePitchLevel(u8* arg0, u8* arg1);
extern s32 EditAbilityMenu_StoreSecondGloveSidePitch(u8* arg0, u8* arg1);
extern s32 EditAbilityMenu_StoreSecondGloveSidePitchLevel(u8* arg0, u8* arg1);
extern s32 EditAbilityMenu_StoreArmSideDownPitch(u8* arg0, u8* arg1);
extern s32 EditAbilityMenu_StoreArmSideDownPitchLevel(u8* arg0, u8* arg1);
extern s32 EditAbilityMenu_StoreSecondArmSideDownPitch(u8* arg0, u8* arg1);
extern s32 EditAbilityMenu_StoreSecondArmSideDownPitchLevel(u8* arg0, u8* arg1);
extern s32 EditAbilityMenu_StoreDownPitch(u8* arg0, u8* arg1);
extern s32 EditAbilityMenu_StoreDownPitchLevel(u8* arg0, u8* arg1);
extern s32 EditAbilityMenu_StoreSecondDownPitch(u8* arg0, u8* arg1);
extern s32 EditAbilityMenu_StoreSecondDownPitchLevel(u8* arg0, u8* arg1);
/* Tells the place of a pitch in the list of pitches that break down and to the glove side. */
s32 EditAbilityMenu_FindCurveChoice(u32 arg0) {
    s32 i;
    for (i = 0; i < 5; i++) {
        if (arg0 == breakingKinds[i]) return i;
    }
    return -1;
}

/* Creates the screen that changes the abilities of a player. */
void *EditAbilityMenu_New(void *arg0) {
    void *p = Memory_New(0x8470);
    if (p != 0) {
        p = EditAbilityMenu_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}

extern void *lbl_1_data_142B20[];
#pragma dont_inline off
#pragma optimize_for_size on
#pragma opt_common_subs off
#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" void MenuScreen_Destroy(void *obj, int flag);
static inline void SafeDelete502128(VObj502128 *&p) {
    if (p != 0) {
        delete p;
        p = 0;
    }
}
struct Cls4F24D0 {
    void *vt;
    u8 pad4[0x7AE0 - 4];
    VObj502128 *numbers[21];
    VObj502128 *letters[18];
    u8 pad7B7C[4];
    VObj502128 *cursor;
    VObj502128 *arrowUp;
    VObj502128 *arrowDown;
    VObj502128 *batterKey;
    VObj502128 *pitcherKey;
    VObj502128 *panel;
};
#pragma cplusplus off
#pragma use_lmw_stmw on
Method_4F14F8 lbl_1_data_1424F4 = { 0, -1, (s32)EditAbilityMenu_ShowHotZones };
Method_4F14F8 lbl_1_data_142500 = { 0, -1, (s32)EditAbilityMenu_ShowMainPosition };
Method_4F14F8 lbl_1_data_14250C = { 0, -1, (s32)EditAbilityMenu_ShowBattingSide };
Method_4F14F8 lbl_1_data_142518 = { 0, -1, (s32)EditAbilityMenu_ShowTrajectory };
Method_4F14F8 lbl_1_data_142524 = { 0, -1, (s32)EditAbilityMenu_ShowContact };
Method_4F14F8 lbl_1_data_142530 = { 0, -1, (s32)EditAbilityMenu_ShowPower };
Method_4F14F8 lbl_1_data_14253C = { 0, -1, (s32)EditAbilityMenu_ShowRunSpeed };
Method_4F14F8 lbl_1_data_142548 = { 0, -1, (s32)EditAbilityMenu_ShowArmStrength };
Method_4F14F8 lbl_1_data_142554 = { 0, -1, (s32)EditAbilityMenu_ShowFielding };
Method_4F14F8 lbl_1_data_142560 = { 0, -1, (s32)EditAbilityMenu_ShowErrorResistance };
Method_4F14F8 lbl_1_data_14256C = { 0, -1, (s32)EditAbilityMenu_ShowAptitudePitcher };
Method_4F14F8 lbl_1_data_142578 = { 0, -1, (s32)EditAbilityMenu_ShowAptitudeCatcher };
Method_4F14F8 lbl_1_data_142584 = { 0, -1, (s32)EditAbilityMenu_ShowAptitudeFirstBase };
Method_4F14F8 lbl_1_data_142590 = { 0, -1, (s32)EditAbilityMenu_ShowAptitudeSecondBase };
Method_4F14F8 lbl_1_data_14259C = { 0, -1, (s32)EditAbilityMenu_ShowAptitudeThirdBase };
Method_4F14F8 lbl_1_data_1425A8 = { 0, -1, (s32)EditAbilityMenu_ShowAptitudeShortstop };
Method_4F14F8 lbl_1_data_1425B4 = { 0, -1, (s32)EditAbilityMenu_ShowAptitudeLeftField };
Method_4F14F8 lbl_1_data_1425C0 = { 0, -1, (s32)EditAbilityMenu_ShowAptitudeCenterField };
Method_4F14F8 lbl_1_data_1425CC = { 0, -1, (s32)EditAbilityMenu_ShowAptitudeRightField };
Method_4F14F8 lbl_1_data_1425D8 = { 0, -1, (s32)EditAbilityMenu_ShowThrowingHand };
Method_4F14F8 lbl_1_data_1425E4 = { 0, -1, (s32)EditAbilityMenu_ShowPitchSpeed };
Method_4F14F8 lbl_1_data_1425F0 = { 0, -1, (s32)EditAbilityMenu_ShowControl };
Method_4F14F8 lbl_1_data_1425FC = { 0, -1, (s32)EditAbilityMenu_ShowStamina };
Method_4F14F8 lbl_1_data_142608 = { 0, -1, (s32)EditAbilityMenu_ShowPitcherRole };
Method_4F14F8 lbl_1_data_142614 = { 0, -1, (s32)EditAbilityMenu_ShowSecondFastball };
Method_4F14F8 lbl_1_data_142620 = { 0, -1, (s32)EditAbilityMenu_ShowGloveSideDownPitch };
Method_4F14F8 lbl_1_data_14262C = { 0, -1, (s32)EditAbilityMenu_ShowSecondGloveSideDownPitch };
Method_4F14F8 lbl_1_data_142638 = { 0, -1, (s32)EditAbilityMenu_ShowArmSidePitch };
Method_4F14F8 lbl_1_data_142644 = { 0, -1, (s32)EditAbilityMenu_ShowSecondArmSidePitch };
Method_4F14F8 lbl_1_data_142650 = { 0, -1, (s32)EditAbilityMenu_ShowGloveSidePitch };
Method_4F14F8 lbl_1_data_14265C = { 0, -1, (s32)EditAbilityMenu_ShowSecondGloveSidePitch };
Method_4F14F8 lbl_1_data_142668 = { 0, -1, (s32)EditAbilityMenu_ShowArmSideDownPitch };
Method_4F14F8 lbl_1_data_142674 = { 0, -1, (s32)EditAbilityMenu_ShowSecondArmSideDownPitch };
Method_4F14F8 lbl_1_data_142680 = { 0, -1, (s32)EditAbilityMenu_ShowDownPitch };
Method_4F14F8 lbl_1_data_14268C = { 0, -1, (s32)EditAbilityMenu_ShowSecondDownPitch };
Method_4F14F8 lbl_1_data_142698 = { 0, -1, (s32)EditAbilityMenu_OpenHotZones };
Method_4F14F8 lbl_1_data_1426A4 = { 0, -1, (s32)EditAbilityMenu_OpenMainPosition };
Method_4F14F8 lbl_1_data_1426B0 = { 0, -1, (s32)EditAbilityMenu_OpenBattingSide };
Method_4F14F8 lbl_1_data_1426BC = { 0, -1, (s32)EditAbilityMenu_OpenTrajectory };
Method_4F14F8 lbl_1_data_1426C8 = { 0, -1, (s32)EditAbilityMenu_OpenContact };
Method_4F14F8 lbl_1_data_1426D4 = { 0, -1, (s32)EditAbilityMenu_OpenPower };
Method_4F14F8 lbl_1_data_1426E0 = { 0, -1, (s32)EditAbilityMenu_OpenRunSpeed };
Method_4F14F8 lbl_1_data_1426EC = { 0, -1, (s32)EditAbilityMenu_OpenArmStrength };
Method_4F14F8 lbl_1_data_1426F8 = { 0, -1, (s32)EditAbilityMenu_OpenFielding };
Method_4F14F8 lbl_1_data_142704 = { 0, -1, (s32)EditAbilityMenu_OpenErrorResistance };
Method_4F14F8 lbl_1_data_142710 = { 0, -1, (s32)EditAbilityMenu_OpenAptitudePitcher };
Method_4F14F8 lbl_1_data_14271C = { 0, -1, (s32)EditAbilityMenu_OpenAptitudeCatcher };
Method_4F14F8 lbl_1_data_142728 = { 0, -1, (s32)EditAbilityMenu_OpenAptitudeFirstBase };
Method_4F14F8 lbl_1_data_142734 = { 0, -1, (s32)EditAbilityMenu_OpenAptitudeSecondBase };
Method_4F14F8 lbl_1_data_142740 = { 0, -1, (s32)EditAbilityMenu_OpenAptitudeThirdBase };
Method_4F14F8 lbl_1_data_14274C = { 0, -1, (s32)EditAbilityMenu_OpenAptitudeShortstop };
Method_4F14F8 lbl_1_data_142758 = { 0, -1, (s32)EditAbilityMenu_OpenAptitudeLeftField };
Method_4F14F8 lbl_1_data_142764 = { 0, -1, (s32)EditAbilityMenu_OpenAptitudeCenterField };
Method_4F14F8 lbl_1_data_142770 = { 0, -1, (s32)EditAbilityMenu_OpenAptitudeRightField };
Method_4F14F8 lbl_1_data_14277C = { 0, -1, (s32)EditAbilityMenu_OpenThrowingHand };
Method_4F14F8 lbl_1_data_142788 = { 0, -1, (s32)EditAbilityMenu_OpenPitchSpeed };
Method_4F14F8 lbl_1_data_142794 = { 0, -1, (s32)EditAbilityMenu_OpenControl };
Method_4F14F8 lbl_1_data_1427A0 = { 0, -1, (s32)EditAbilityMenu_OpenStamina };
Method_4F14F8 lbl_1_data_1427AC = { 0, -1, (s32)EditAbilityMenu_OpenPitcherRole };
Method_4F14F8 lbl_1_data_1427B8 = { 0, -1, (s32)EditAbilityMenu_OpenSecondFastball };
Method_4F14F8 lbl_1_data_1427C4 = { 0, -1, (s32)EditAbilityMenu_OpenGloveSideDownPitch };
Method_4F14F8 lbl_1_data_1427D0 = { 0, -1, (s32)EditAbilityMenu_OpenSecondGloveSideDownPitch };
Method_4F14F8 lbl_1_data_1427DC = { 0, -1, (s32)EditAbilityMenu_OpenArmSidePitch };
Method_4F14F8 lbl_1_data_1427E8 = { 0, -1, (s32)EditAbilityMenu_OpenSecondArmSidePitch };
Method_4F14F8 lbl_1_data_1427F4 = { 0, -1, (s32)EditAbilityMenu_OpenGloveSidePitch };
Method_4F14F8 lbl_1_data_142800 = { 0, -1, (s32)EditAbilityMenu_OpenSecondGloveSidePitch };
Method_4F14F8 lbl_1_data_14280C = { 0, -1, (s32)EditAbilityMenu_OpenArmSideDownPitch };
Method_4F14F8 lbl_1_data_142818 = { 0, -1, (s32)EditAbilityMenu_OpenSecondArmSideDownPitch };
Method_4F14F8 lbl_1_data_142824 = { 0, -1, (s32)EditAbilityMenu_OpenDownPitch };
Method_4F14F8 lbl_1_data_142830 = { 0, -1, (s32)EditAbilityMenu_OpenSecondDownPitch };
Method_4F14F8 lbl_1_data_14283C = { 0, -1, (s32)EditAbilityMenu_OpenSecondFastballLevel };
Method_4F14F8 lbl_1_data_142848 = { 0, -1, (s32)EditAbilityMenu_OpenGloveSideDownPitchLevel };
Method_4F14F8 lbl_1_data_142854 = { 0, -1, (s32)EditAbilityMenu_OpenSecondGloveSideDownPitchLevel };
Method_4F14F8 lbl_1_data_142860 = { 0, -1, (s32)EditAbilityMenu_OpenArmSidePitchLevel };
Method_4F14F8 lbl_1_data_14286C = { 0, -1, (s32)EditAbilityMenu_OpenSecondArmSidePitchLevel };
Method_4F14F8 lbl_1_data_142878 = { 0, -1, (s32)EditAbilityMenu_OpenGloveSidePitchLevel };
Method_4F14F8 lbl_1_data_142884 = { 0, -1, (s32)EditAbilityMenu_OpenSecondGloveSidePitchLevel };
Method_4F14F8 lbl_1_data_142890 = { 0, -1, (s32)EditAbilityMenu_OpenArmSideDownPitchLevel };
Method_4F14F8 lbl_1_data_14289C = { 0, -1, (s32)EditAbilityMenu_OpenSecondArmSideDownPitchLevel };
Method_4F14F8 lbl_1_data_1428A8 = { 0, -1, (s32)EditAbilityMenu_OpenDownPitchLevel };
Method_4F14F8 lbl_1_data_1428B4 = { 0, -1, (s32)EditAbilityMenu_OpenSecondDownPitchLevel };
Method_4F14F8 lbl_1_data_1428C0 = { 0, -1, (s32)EditAbilityMenu_StoreHotZones };
Method_4F14F8 lbl_1_data_1428CC = { 0, -1, (s32)EditAbilityMenu_StoreMainPosition };
Method_4F14F8 lbl_1_data_1428D8 = { 0, -1, (s32)EditAbilityMenu_StoreBattingSide };
Method_4F14F8 lbl_1_data_1428E4 = { 0, -1, (s32)EditAbilityMenu_StoreTrajectory };
Method_4F14F8 lbl_1_data_1428F0 = { 0, -1, (s32)EditAbilityMenu_StoreContact };
Method_4F14F8 lbl_1_data_1428FC = { 0, -1, (s32)EditAbilityMenu_StorePower };
Method_4F14F8 lbl_1_data_142908 = { 0, -1, (s32)EditAbilityMenu_StoreRunSpeed };
Method_4F14F8 lbl_1_data_142914 = { 0, -1, (s32)EditAbilityMenu_StoreArmStrength };
Method_4F14F8 lbl_1_data_142920 = { 0, -1, (s32)EditAbilityMenu_StoreFielding };
Method_4F14F8 lbl_1_data_14292C = { 0, -1, (s32)EditAbilityMenu_StoreErrorResistance };
Method_4F14F8 lbl_1_data_142938 = { 0, -1, (s32)EditAbilityMenu_StoreAptitudePitcher };
Method_4F14F8 lbl_1_data_142944 = { 0, -1, (s32)EditAbilityMenu_StoreAptitudeCatcher };
Method_4F14F8 lbl_1_data_142950 = { 0, -1, (s32)EditAbilityMenu_StoreAptitudeFirstBase };
Method_4F14F8 lbl_1_data_14295C = { 0, -1, (s32)EditAbilityMenu_StoreAptitudeSecondBase };
Method_4F14F8 lbl_1_data_142968 = { 0, -1, (s32)EditAbilityMenu_StoreAptitudeThirdBase };
Method_4F14F8 lbl_1_data_142974 = { 0, -1, (s32)EditAbilityMenu_StoreAptitudeShortstop };
Method_4F14F8 lbl_1_data_142980 = { 0, -1, (s32)EditAbilityMenu_StoreAptitudeLeftField };
Method_4F14F8 lbl_1_data_14298C = { 0, -1, (s32)EditAbilityMenu_StoreAptitudeCenterField };
Method_4F14F8 lbl_1_data_142998 = { 0, -1, (s32)EditAbilityMenu_StoreAptitudeRightField };
Method_4F14F8 lbl_1_data_1429A4 = { 0, -1, (s32)EditAbilityMenu_StoreThrowingHand };
Method_4F14F8 lbl_1_data_1429B0 = { 0, -1, (s32)EditAbilityMenu_StorePitchSpeed };
Method_4F14F8 lbl_1_data_1429BC = { 0, -1, (s32)EditAbilityMenu_StoreControl };
Method_4F14F8 lbl_1_data_1429C8 = { 0, -1, (s32)EditAbilityMenu_StoreStamina };
Method_4F14F8 lbl_1_data_1429D4 = { 0, -1, (s32)EditAbilityMenu_StorePitcherRole };
Method_4F14F8 lbl_1_data_1429E0 = { 0, -1, (s32)EditAbilityMenu_StoreSecondFastball };
Method_4F14F8 lbl_1_data_1429EC = { 0, -1, (s32)EditAbilityMenu_StoreGloveSideDownPitch };
Method_4F14F8 lbl_1_data_1429F8 = { 0, -1, (s32)EditAbilityMenu_StoreSecondGloveSideDownPitch };
Method_4F14F8 lbl_1_data_142A04 = { 0, -1, (s32)EditAbilityMenu_StoreArmSidePitch };
Method_4F14F8 lbl_1_data_142A10 = { 0, -1, (s32)EditAbilityMenu_StoreSecondArmSidePitch };
Method_4F14F8 lbl_1_data_142A1C = { 0, -1, (s32)EditAbilityMenu_StoreGloveSidePitch };
Method_4F14F8 lbl_1_data_142A28 = { 0, -1, (s32)EditAbilityMenu_StoreSecondGloveSidePitch };
Method_4F14F8 lbl_1_data_142A34 = { 0, -1, (s32)EditAbilityMenu_StoreArmSideDownPitch };
Method_4F14F8 lbl_1_data_142A40 = { 0, -1, (s32)EditAbilityMenu_StoreSecondArmSideDownPitch };
Method_4F14F8 lbl_1_data_142A4C = { 0, -1, (s32)EditAbilityMenu_StoreDownPitch };
Method_4F14F8 lbl_1_data_142A58 = { 0, -1, (s32)EditAbilityMenu_StoreSecondDownPitch };
Method_4F14F8 lbl_1_data_142A64 = { 0, -1, (s32)EditAbilityMenu_StoreSecondFastballLevel };
Method_4F14F8 lbl_1_data_142A70 = { 0, -1, (s32)EditAbilityMenu_StoreGloveSideDownPitchLevel };
Method_4F14F8 lbl_1_data_142A7C = { 0, -1, (s32)EditAbilityMenu_StoreSecondGloveSideDownPitchLevel };
Method_4F14F8 lbl_1_data_142A88 = { 0, -1, (s32)EditAbilityMenu_StoreArmSidePitchLevel };
Method_4F14F8 lbl_1_data_142A94 = { 0, -1, (s32)EditAbilityMenu_StoreSecondArmSidePitchLevel };
Method_4F14F8 lbl_1_data_142AA0 = { 0, -1, (s32)EditAbilityMenu_StoreGloveSidePitchLevel };
Method_4F14F8 lbl_1_data_142AAC = { 0, -1, (s32)EditAbilityMenu_StoreSecondGloveSidePitchLevel };
Method_4F14F8 lbl_1_data_142AB8 = { 0, -1, (s32)EditAbilityMenu_StoreArmSideDownPitchLevel };
Method_4F14F8 lbl_1_data_142AC4 = { 0, -1, (s32)EditAbilityMenu_StoreSecondArmSideDownPitchLevel };
Method_4F14F8 lbl_1_data_142AD0 = { 0, -1, (s32)EditAbilityMenu_StoreDownPitchLevel };
Method_4F14F8 done_4F8FF8 = { 0, -1, (s32)EditAbilityMenu_StoreSecondDownPitchLevel };
/* the player editor: for every line of the list, what shows its value, what opens the panel that changes it, and what stores the result */
void *EditAbilityMenu_Create(void *arg0) {
    Editor_4F14F8 *self = arg0;
    MenuScreen_Create(self);
    self->vtable = ((u8 *)lbl_1_data_142B20);
    __construct_array(self->batterLines, Pane_Create, Pane_Destroy, 0xE0, 19);
    __construct_array(self->pitcherLines, Pane_Create, Pane_Destroy, 0xE0, 16);
    __construct_array(self->buttons, Picture_Create, Picture_Destroy, 0x100, 2);
    __construct_array(self->frames, Picture_Create, Picture_Destroy, 0x100, 14);
    Picture_Create(self->batterTab);
    Picture_Create(self->pitcherTab);
    __construct_array(self->rows, Picture_Create, Picture_Destroy, 0x100, 16);
    __construct_array(self->values, Picture_Create, Picture_Destroy, 0x100, 17);
    Player_Create(self->player);
    self->show[BAT_ZONES] = lbl_1_data_1424F4;
    self->show[BAT_POSITION] = lbl_1_data_142500;
    self->show[BAT_HANDS] = lbl_1_data_14250C;
    self->show[BAT_TRAJECTORY] = lbl_1_data_142518;
    self->show[BAT_CONTACT] = lbl_1_data_142524;
    self->show[BAT_POWER] = lbl_1_data_142530;
    self->show[BAT_RUN] = lbl_1_data_14253C;
    self->show[BAT_ARM] = lbl_1_data_142548;
    self->show[BAT_FIELDING] = lbl_1_data_142554;
    self->show[BAT_ERROR] = lbl_1_data_142560;
    self->show[BAT_PITCHER] = lbl_1_data_14256C;
    self->show[BAT_CATCHER] = lbl_1_data_142578;
    self->show[BAT_FIRST] = lbl_1_data_142584;
    self->show[BAT_SECOND] = lbl_1_data_142590;
    self->show[BAT_THIRD] = lbl_1_data_14259C;
    self->show[BAT_SHORT] = lbl_1_data_1425A8;
    self->show[BAT_LEFT] = lbl_1_data_1425B4;
    self->show[BAT_CENTER] = lbl_1_data_1425C0;
    self->show[BAT_RIGHT] = lbl_1_data_1425CC;
    self->showPitcher[PIT_FORM] = lbl_1_data_1425D8;
    self->showPitcher[PIT_SPEED] = lbl_1_data_1425E4;
    self->showPitcher[PIT_CONTROL] = lbl_1_data_1425F0;
    self->showPitcher[PIT_STAMINA] = lbl_1_data_1425FC;
    self->showPitcher[PIT_ROLE] = lbl_1_data_142608;
    self->showPitcher[PIT_PITCH7] = lbl_1_data_142614;
    self->showPitcher[PIT_PITCH3] = lbl_1_data_142620;
    self->showPitcher[PIT_PITCH9] = lbl_1_data_14262C;
    self->showPitcher[PIT_PITCH6] = lbl_1_data_142638;
    self->showPitcher[PIT_PITCH12] = lbl_1_data_142644;
    self->showPitcher[PIT_PITCH2] = lbl_1_data_142650;
    self->showPitcher[PIT_PITCH8] = lbl_1_data_14265C;
    self->showPitcher[PIT_PITCH5] = lbl_1_data_142668;
    self->showPitcher[PIT_PITCH11] = lbl_1_data_142674;
    self->showPitcher[PIT_PITCH4] = lbl_1_data_142680;
    self->showPitcher[PIT_PITCH10] = lbl_1_data_14268C;
    self->open[BAT_ZONES] = lbl_1_data_142698;
    self->open[BAT_POSITION] = lbl_1_data_1426A4;
    self->open[BAT_HANDS] = lbl_1_data_1426B0;
    self->open[BAT_TRAJECTORY] = lbl_1_data_1426BC;
    self->open[BAT_CONTACT] = lbl_1_data_1426C8;
    self->open[BAT_POWER] = lbl_1_data_1426D4;
    self->open[BAT_RUN] = lbl_1_data_1426E0;
    self->open[BAT_ARM] = lbl_1_data_1426EC;
    self->open[BAT_FIELDING] = lbl_1_data_1426F8;
    self->open[BAT_ERROR] = lbl_1_data_142704;
    self->open[BAT_PITCHER] = lbl_1_data_142710;
    self->open[BAT_CATCHER] = lbl_1_data_14271C;
    self->open[BAT_FIRST] = lbl_1_data_142728;
    self->open[BAT_SECOND] = lbl_1_data_142734;
    self->open[BAT_THIRD] = lbl_1_data_142740;
    self->open[BAT_SHORT] = lbl_1_data_14274C;
    self->open[BAT_LEFT] = lbl_1_data_142758;
    self->open[BAT_CENTER] = lbl_1_data_142764;
    self->open[BAT_RIGHT] = lbl_1_data_142770;
    self->openPitcher[PIT_FORM] = lbl_1_data_14277C;
    self->openPitcher[PIT_SPEED] = lbl_1_data_142788;
    self->openPitcher[PIT_CONTROL] = lbl_1_data_142794;
    self->openPitcher[PIT_STAMINA] = lbl_1_data_1427A0;
    self->openPitcher[PIT_ROLE] = lbl_1_data_1427AC;
    self->openPitcher[PIT_PITCH7] = lbl_1_data_1427B8;
    self->openPitcher[PIT_PITCH3] = lbl_1_data_1427C4;
    self->openPitcher[PIT_PITCH9] = lbl_1_data_1427D0;
    self->openPitcher[PIT_PITCH6] = lbl_1_data_1427DC;
    self->openPitcher[PIT_PITCH12] = lbl_1_data_1427E8;
    self->openPitcher[PIT_PITCH2] = lbl_1_data_1427F4;
    self->openPitcher[PIT_PITCH8] = lbl_1_data_142800;
    self->openPitcher[PIT_PITCH5] = lbl_1_data_14280C;
    self->openPitcher[PIT_PITCH11] = lbl_1_data_142818;
    self->openPitcher[PIT_PITCH4] = lbl_1_data_142824;
    self->openPitcher[PIT_PITCH10] = lbl_1_data_142830;
    self->openPitcher[PIT_LEVEL7] = lbl_1_data_14283C;
    self->openPitcher[PIT_LEVEL3] = lbl_1_data_142848;
    self->openPitcher[PIT_LEVEL9] = lbl_1_data_142854;
    self->openPitcher[PIT_LEVEL6] = lbl_1_data_142860;
    self->openPitcher[PIT_LEVEL12] = lbl_1_data_14286C;
    self->openPitcher[PIT_LEVEL2] = lbl_1_data_142878;
    self->openPitcher[PIT_LEVEL8] = lbl_1_data_142884;
    self->openPitcher[PIT_LEVEL5] = lbl_1_data_142890;
    self->openPitcher[PIT_LEVEL11] = lbl_1_data_14289C;
    self->openPitcher[PIT_LEVEL4] = lbl_1_data_1428A8;
    self->openPitcher[PIT_LEVEL10] = lbl_1_data_1428B4;
    self->done[BAT_ZONES] = lbl_1_data_1428C0;
    self->done[BAT_POSITION] = lbl_1_data_1428CC;
    self->done[BAT_HANDS] = lbl_1_data_1428D8;
    self->done[BAT_TRAJECTORY] = lbl_1_data_1428E4;
    self->done[BAT_CONTACT] = lbl_1_data_1428F0;
    self->done[BAT_POWER] = lbl_1_data_1428FC;
    self->done[BAT_RUN] = lbl_1_data_142908;
    self->done[BAT_ARM] = lbl_1_data_142914;
    self->done[BAT_FIELDING] = lbl_1_data_142920;
    self->done[BAT_ERROR] = lbl_1_data_14292C;
    self->done[BAT_PITCHER] = lbl_1_data_142938;
    self->done[BAT_CATCHER] = lbl_1_data_142944;
    self->done[BAT_FIRST] = lbl_1_data_142950;
    self->done[BAT_SECOND] = lbl_1_data_14295C;
    self->done[BAT_THIRD] = lbl_1_data_142968;
    self->done[BAT_SHORT] = lbl_1_data_142974;
    self->done[BAT_LEFT] = lbl_1_data_142980;
    self->done[BAT_CENTER] = lbl_1_data_14298C;
    self->done[BAT_RIGHT] = lbl_1_data_142998;
    self->donePitcher[PIT_FORM] = lbl_1_data_1429A4;
    self->donePitcher[PIT_SPEED] = lbl_1_data_1429B0;
    self->donePitcher[PIT_CONTROL] = lbl_1_data_1429BC;
    self->donePitcher[PIT_STAMINA] = lbl_1_data_1429C8;
    self->donePitcher[PIT_ROLE] = lbl_1_data_1429D4;
    self->donePitcher[PIT_PITCH7] = lbl_1_data_1429E0;
    self->donePitcher[PIT_PITCH3] = lbl_1_data_1429EC;
    self->donePitcher[PIT_PITCH9] = lbl_1_data_1429F8;
    self->donePitcher[PIT_PITCH6] = lbl_1_data_142A04;
    self->donePitcher[PIT_PITCH12] = lbl_1_data_142A10;
    self->donePitcher[PIT_PITCH2] = lbl_1_data_142A1C;
    self->donePitcher[PIT_PITCH8] = lbl_1_data_142A28;
    self->donePitcher[PIT_PITCH5] = lbl_1_data_142A34;
    self->donePitcher[PIT_PITCH11] = lbl_1_data_142A40;
    self->donePitcher[PIT_PITCH4] = lbl_1_data_142A4C;
    self->donePitcher[PIT_PITCH10] = lbl_1_data_142A58;
    self->donePitcher[PIT_LEVEL7] = lbl_1_data_142A64;
    self->donePitcher[PIT_LEVEL3] = lbl_1_data_142A70;
    self->donePitcher[PIT_LEVEL9] = lbl_1_data_142A7C;
    self->donePitcher[PIT_LEVEL6] = lbl_1_data_142A88;
    self->donePitcher[PIT_LEVEL12] = lbl_1_data_142A94;
    self->donePitcher[PIT_LEVEL2] = lbl_1_data_142AA0;
    self->donePitcher[PIT_LEVEL8] = lbl_1_data_142AAC;
    self->donePitcher[PIT_LEVEL5] = lbl_1_data_142AB8;
    self->donePitcher[PIT_LEVEL11] = lbl_1_data_142AC4;
    self->donePitcher[PIT_LEVEL4] = lbl_1_data_142AD0;
    self->donePitcher[PIT_LEVEL10] = done_4F8FF8;
    self->panel = 0;
    self->count = 0;
    return self;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

/* Destroys the ability editor. */
extern "C" void *EditAbilityMenu_Destroy(Cls4F24D0 *self, s32 arg1) {
    s32 off;
    s32 i;
    if (self != 0) {
        self->vt = ((u8 *)lbl_1_data_142B20);
        SafeDelete502128(self->panel);
        for (i = 0, off = 0; i < 21; i++, off += 4) {
            SafeDelete502128(*(VObj502128 **)((u8 *)self + off + 0x7AE0));
        }
        for (s32 j = 0, joff = 0; j < 18; j++, joff += 4) {
            SafeDelete502128(*(VObj502128 **)((u8 *)self + joff + 0x7B34));
        }
        SafeDelete502128(self->batterKey);
        SafeDelete502128(self->pitcherKey);
        SafeDelete502128(self->arrowUp);
        SafeDelete502128(self->arrowDown);
        SafeDelete502128(self->cursor);
        Player_Destroy((u8 *)self + 0x7B98, -1);
        __destroy_arr((u8 *)self + 0x69E0, (void *)Picture_Destroy, 0x100, 17);
        __destroy_arr((u8 *)self + 0x59E0, (void *)Picture_Destroy, 0x100, 16);
        Picture_Destroy((u8 *)self + 0x58E0, -1);
        Picture_Destroy((u8 *)self + 0x57E0, -1);
        __destroy_arr((u8 *)self + 0x49E0, (void *)Picture_Destroy, 0x100, 14);
        __destroy_arr((u8 *)self + 0x47E0, (void *)Picture_Destroy, 0x100, 2);
        __destroy_arr((u8 *)self + 0x39E0, (void *)Pane_Destroy, 0xE0, 16);
        __destroy_arr((u8 *)self + 0x2940, (void *)Pane_Destroy, 0xE0, 19);
        MenuScreen_Destroy(self, 0);
        if (arg1 > 0) {
            Memory_Delete(self);
        }
    }
    return self;
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma optimize_for_size reset
#pragma opt_common_subs reset
#pragma dont_inline reset

/* Asks for the files of the ability editor. */
void EditAbilityMenu_LoadFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), (void *)screenFiles, 1);
    Screen_SetState(arg0, 2);
}

extern void *Engine_GetFiles(void);
extern void FileLoader_AreLoaded(void *, void *);
/* Tells whether the files of the ability editor are loaded. */
void EditAbilityMenu_AreFilesReady(void) {
    FileLoader_AreLoaded(Engine_GetFiles(), (void *)screenFiles);
}
#pragma cplusplus on
extern "C" void EditAbilityMenu_ListBatterLines(void* );
extern "C" void EditAbilityMenu_ListPitcherLines(void* );
extern "C" void NumberText_SetAlign(void *, s32);
extern "C" void *NumberText_Create(void *, s32, s32);
extern "C" void CursorFrame_SetSize(void *, f32, f32);
extern "C" void Player_Copy(void *, void *);
extern "C" void *fn_1_10D1C(void *);
extern "C" void *ScrollBar_Add(void *, void *, s32, s32, s32, s32, s32, s32, f32);
extern "C" void ScrollBar_SetPos(void *, f32, f32);
extern "C" void *Screen_CreateButtonIcon(void *, s32);
extern "C" void *GradeIcon_CreateIn(void *);
extern "C" void *ButtonPicture_New(void *);
extern "C" void ButtonPicture_SetButton(void *, s32, s32);
extern "C" void *CursorFrame_New(void *, s32);
extern "C" s32 Input_IsWiiRemote(s32);
extern "C" void Scene_ShowBackground(void *);
extern "C" s32 fn_1_DA32C(void *);
extern "C" void Screen_AddTitle(void *, s32, s32);
extern "C" void EditAbilityMenu_Draw(Editor_4F14F8 *);
struct Screen_4F27EC {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void vf4C();
    virtual void vf50(); virtual void vf54(); virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void close();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74(); virtual void vf78(); virtual void vf7C();
    virtual void vf80(); virtual void vf84(); virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4(); virtual void vfA8(); virtual void vfAC();
    virtual void vfB0(); virtual void vfB4(); virtual void vfB8(); virtual void vfBC(); virtual void leave(s32, s32); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void *layer();
};
/* creates the lists of the batter and of the pitcher and everything around them */
extern "C" void EditAbilityMenu_Build(void *arg0) {
    Editor_4F14F8 *self = (Editor_4F14F8 *)arg0;
    s32 color;
    s32 i;
    s32 j;
    s16 *p;
    s16 *q;
    s16 y;
    s16 x;
    s16 pictureX;
    s16 step;
    Player_Copy(self->player, (u8 *)EditSession_Get() + 0x24);
    for (i = 0; i < 9; i++) {
        self->grades[i] = Player_GetAptitude(self->player, (u8)(i + 1));
    }
    self->mode = 0;
    self->button = 1;
    self->row = 0;
    self->top = 0;
    if (Player_GetMainPosition(self->player) == 1) {
        self->page = 1;
    } else {
        self->page = 0;
    }
    self->lastPage = -1;
    self->lastTop = -1;
    if (fn_1_DA32C(Scene_GetManager()) == 0) {
        Scene_ShowBackground(Scene_GetManager());
    }
    fn_1_10C98(((Screen_4F27EC *)self)->layer(), 1);
    MenuScreen_Build(self);
    Screen_AddTitle(self, 0xBDF, backPics[0]);
    for (i = 0; i < 2; i++) {
        Pane_SetRoot(self->buttons[i], 0);
        Picture_Load(self->buttons[i], 0xBDF, buttonPics[i]);
        Screen_AttachNode(self->buttons[i], Screen_GetLayer(self, 7));
    }
    self->cursor = CursorFrame_New(Screen_GetLayer(self, 7), 0);
    Pane_SetRoot(self->cursor, 0);
    CursorFrame_SetSize(self->cursor, 65.0f, 45.0f);
    Pane_SetPosXY(self->cursor, Pane_GetX(self->buttons[0]), Pane_GetY(self->buttons[0]));
    Screen_AddHelpItem(self, 0);
    Screen_AddHelpItem(self, 1);
    Screen_AddHelpItem(self, 3);
    Screen_AddHelpItem(self, 4);
    Pane_SetRoot(self->batterTab, 0);
    Picture_Load(self->batterTab, 0xBDF, batterTabPic);
    Screen_AttachNode(self->batterTab, Screen_GetLayer(self, 6));
    Pane_SetRoot(self->pitcherTab, 0);
    Picture_Load(self->pitcherTab, 0xBDF, pitcherTabPic);
    Screen_AttachNode(self->pitcherTab, Screen_GetLayer(self, 6));
    for (i = 0; i < 14; i++) {
        Pane_SetRoot(self->frames[i], 0);
        Screen_AttachNode(self->frames[i], Screen_GetLayer(self, 6));
    }
    if (Input_IsWiiRemote(0) == 1) {
        p = Layout_GetPlace(0xBDF, 0x40000E68);
    } else {
        p = Layout_GetPlace(0xBDF, places[0]);
    }
    self->arrowUp = ButtonPicture_New(Screen_GetLayer(self, 6));
    Pane_SetRoot(self->arrowUp, 0);
    Pane_SetPosXY(self->arrowUp, (f32)p[0], (f32)p[1]);
    ButtonPicture_SetButton(self->arrowUp, 4, 0);
    if (Input_IsWiiRemote(0) == 1) {
        p = Layout_GetPlace(0xBDF, 0x40000E6C);
    } else {
        p = Layout_GetPlace(0xBDF, places[1]);
    }
    self->arrowDown = ButtonPicture_New(Screen_GetLayer(self, 6));
    Pane_SetRoot(self->arrowDown, 0);
    Pane_SetPosXY(self->arrowDown, (f32)p[0], (f32)p[1]);
    ButtonPicture_SetButton(self->arrowDown, 5, 0);
    if (Input_IsWiiRemote(0) == 1) {
        p = Layout_GetPlace(0xBDF, 0x40000E60);
    } else {
        p = Layout_GetPlace(0xBDF, places[2]);
    }
    self->batterKey = Screen_CreateButtonIcon(Screen_GetLayer(self, 6), 0);
    Pane_SetRoot(self->batterKey, 0);
    Pane_SetPosXY(self->batterKey, (f32)p[0], (f32)p[1]);
    if (Input_IsWiiRemote(0) == 1) {
        p = Layout_GetPlace(0xBDF, 0x40000E64);
    } else {
        p = Layout_GetPlace(0xBDF, places[3]);
    }
    self->pitcherKey = Screen_CreateButtonIcon(Screen_GetLayer(self, 6), 1);
    Pane_SetRoot(self->pitcherKey, 0);
    Pane_SetPosXY(self->pitcherKey, (f32)p[0], (f32)p[1]);
    /* eight lines, each one with its picture and its box */
    step = Layout_GetPlace(0xBDF, places[5])[1];
    p = Layout_GetPlace(0xBDF, places[4]);
    step -= p[1];
    x = p[0];
    p = Layout_GetPlace(0xBDF, places[6]);
    pictureX = p[0];
    y = p[1];
    for (i = 0; i < 8; i++) {
        Pane_SetRoot(self->rows[i][0], 0);
        Picture_Load(self->rows[i][0], 0xBDF, batterLinePics[0]);
        Screen_AttachNode(self->rows[i][0], Screen_GetLayer(self, 6));
        Pane_SetPosXY(self->rows[i][0], (f32)x, (f32)y);
        Pane_SetRoot(self->rows[i][1], 0);
        Picture_Load(self->rows[i][1], 0xBDF, rowPics[0]);
        Screen_AttachNode(self->rows[i][1], Screen_GetLayer(self, 6));
        Pane_SetPosXY(self->rows[i][1], (f32)pictureX, (f32)y);
        y += step;
    }
    p = Layout_GetPlace(0xBDF, places[10]);
    q = Layout_GetPlace(0xBDF, places[11]);
    self->scrollBar = ScrollBar_Add(self, Screen_GetLayer(self, 6), self->count, 8, 7, q[1] - p[1], 0, 0, 0.125f);
    Pane_SetRoot(fn_1_10D1C(self->scrollBar), 0);
    ScrollBar_SetPos(self->scrollBar, (f32)p[0], (f32)p[1]);
    for (i = 0; i < 19; i++) {
        Pane_SetRoot(self->batterLines[i], 0);
    }
    for (i = 0; i < 16; i++) {
        Pane_SetRoot(self->pitcherLines[i], 0);
    }
    for (j = 0; j < 17; j++) {
        p = Layout_GetPlace(0xBDF, places[valuePlaces_34648[j][0]]);
        Pane_SetRoot(self->values[j], 0);
        if (valuePlaces_34648[j][1] == 0) {
            Screen_AttachNode(self->values[j], self->batterLines[valuePlaces_34648[j][2]]);
        } else {
            Screen_AttachNode(self->values[j], self->pitcherLines[valuePlaces_34648[j][2]]);
        }
        Pane_SetPosXY(self->values[j], (f32)p[0], (f32)p[1]);
    }
    for (j = 0; j < 18; j++) {
        p = Layout_GetPlace(0xBDF, places[letterPlaces[j][0]]);
        if (letterPlaces[j][1] == 0) {
            self->letters[j] = GradeIcon_CreateIn(self->batterLines[letterPlaces[j][2]]);
        } else {
            self->letters[j] = GradeIcon_CreateIn(self->pitcherLines[letterPlaces[j][2]]);
        }
        Pane_SetRoot(self->letters[j], 0);
        Pane_SetPosXY(self->letters[j], (f32)p[0], (f32)p[1]);
    }
    for (i = 0; i < 21; i++) {
        s32 color;
        p = Layout_GetPlace(0xBDF, places[numberPlaces_346B0[i][0]]);
        if (numberPlaces_346B0[i][1] == 0) {
            self->numbers[i] = NumberText_Create(self->batterLines[numberPlaces_346B0[i][2]], 0, (u8)numberPlaces_346B0[i][3]);
            color = 2;
        } else {
            self->numbers[i] = NumberText_Create(self->pitcherLines[numberPlaces_346B0[i][2]], 0, (u8)numberPlaces_346B0[i][3]);
            color = 1;
        }
        Pane_SetRoot(self->numbers[i], 0);
        NumberText_SetAlign(self->numbers[i], numberPlaces_346B0[i][4]);
        NumberText_SetColor(self->numbers[i], color);
        Pane_SetPosXY(self->numbers[i], (f32)p[0], (f32)p[1]);
    }
    self->emptyX = Layout_GetPlace(0xBDF, places[14])[0];
    self->pitchX = Layout_GetPlace(0xBDF, places[24])[0];
    if (self->page != 0) {
        EditAbilityMenu_ListPitcherLines(self);
    } else {
        EditAbilityMenu_ListBatterLines(self);
    }
    EditAbilityMenu_Draw(self);
    Screen_SetState(self, 5);
}
#pragma cplusplus reset

#pragma function_align 4
#define F47(o) ((s32)Player_GetMainPosition((o) + 0x7B98))
/* Decides which of the 19 batter lines are seen: the skill at his own position is not. */
void EditAbilityMenu_ListBatterLines(void* o_) {
    u8 * o = (u8 *)o_;
    s32 i;
    o[0x7C94] = 1;
    o[0x7C95] = F47(o) != 1;
    o[0x7C96] = 1;
    o[0x7C97] = 1;
    o[0x7C98] = 1;
    o[0x7C99] = 1;
    o[0x7C9A] = 1;
    o[0x7C9B] = 1;
    o[0x7C9C] = 1;
    o[0x7C9D] = 1;
    o[0x7C9E] = F47(o) != 1;
    o[0x7C9F] = F47(o) != 2;
    o[0x7CA0] = F47(o) != 3;
    o[0x7CA1] = F47(o) != 4;
    o[0x7CA2] = F47(o) != 5;
    o[0x7CA3] = F47(o) != 6;
    o[0x7CA4] = F47(o) != 7;
    o[0x7CA5] = F47(o) != 8;
    o[0x7CA6] = F47(o) != 9;
    *(s32 *)(o + 0x7C88) = 0;
    for (i = 0; i < 19; i++) {
        if (o[0x7C94 + i] != 0) {
            (*(s32 *)(o + 0x7C88))++;
        }
    }
    ScrollBar_SetCount(*(void **)(o + 0x7B7C), *(s32 *)(o + 0x7C88));
}
#pragma function_align reset
#pragma function_align 4
/* Decides which of the 16 pitcher lines are seen: a second pitch needs the first of its direction. */
void EditAbilityMenu_ListPitcherLines(void* self_) {
    u8 * self = (u8 *)self_;
    u8 Player_GetPitchType(void *, s32);
    s32 old;
    s32 i;
    self[0x7CA7] = 1;
    old = *(s32 *)(self + 0x7C88);
    self[0x7CA8] = 1;
    self[0x7CA9] = 1;
    self[0x7CAA] = 1;
    self[0x7CAB] = 1;
    self[0x7CAC] = 1;
    self[0x7CAF] = 1;
    self[0x7CB0] = (u8)((s32 (*)(void *, s32))Player_GetPitchType)(self + 0x7B98, 3) != 0;
    self[0x7CB3] = 1;
    self[0x7CB4] = (u8)((s32 (*)(void *, s32))Player_GetPitchType)(self + 0x7B98, 6) != 0;
    self[0x7CAD] = 1;
    self[0x7CAE] = (u8)((s32 (*)(void *, s32))Player_GetPitchType)(self + 0x7B98, 2) != 0;
    self[0x7CB5] = 1;
    self[0x7CB6] = (u8)((s32 (*)(void *, s32))Player_GetPitchType)(self + 0x7B98, 5) != 0;
    self[0x7CB1] = 1;
    self[0x7CB2] = (u8)((s32 (*)(void *, s32))Player_GetPitchType)(self + 0x7B98, 4) != 0;
    *(s32 *)(self + 0x7C88) = 0;
    for (i = 0; i < 16; i++) {
        if (self[0x7CA7 + i] != 0) {
            (*(s32 *)(self + 0x7C88))++;
        }
    }
    ScrollBar_SetCount(*(void **)(self + 0x7B7C), *(s32 *)(self + 0x7C88));
    if (old > 0 && *(s32 *)(self + 0x7C88) < old) {
        if (*(s32 *)(self + 0x7C84) > 0) {
            (*(s32 *)(self + 0x7C84))--;
        }
    }
}
#pragma function_align reset



#pragma cplusplus on
extern "C" u8 Player_GetPitchLevel(void *, u8);
extern "C" u8 Player_GetPitchType(void *, s32);
/* Shows one pitch and its level on its line, or that there is none. */
extern "C" void EditAbilityMenu_ShowPitch(u8 *arg0, int arg1, int arg2, int arg3) {
    struct Panes {
        u8 pad0[0x69E0];
        u8 pane[17][0x100];
    };
    s32 kind;
    s16 y;
    u8 *obj;
    kind = Player_GetPitchType(arg0 + 0x7B98, (u8)arg1);
    obj = ((Panes *)arg0)->pane[arg2];
    y = (s16)Pane_GetY(obj);
    if (kind != 0) {
        Picture_Load(obj, 0xBDF, pitchPics[(u8)kind - 1]);
        Pane_SetPosXY(obj, (f32)*(s16 *)(arg0 + 0x7CCA), (f32)y);
        NumberText_SetValue(*(void **)(arg0 + arg3 * 4 + 0x7AE0), Player_GetPitchLevel(arg0 + 0x7B98, arg1), 1, 0);
        (*(VArg4F9190 **)(arg0 + arg3 * 4 + 0x7AE0))->vf10(1);
    } else {
        Picture_Load(obj, 0xBDF, zonePics[0]);
        Pane_SetPosXY(obj, (f32)*(s16 *)(arg0 + 0x7CC8), (f32)y);
        (*(VArg4F9190 **)(arg0 + arg3 * 4 + 0x7AE0))->vf10(0);
    }
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void ButtonIcon_SetPressed(void *, s32);
struct Lines_4F377C {};
typedef void (Lines_4F377C::*Show_4F377C)();
/* puts the visible lines, their values and the cursor in place after a change */
extern "C" void EditAbilityMenu_Draw(Editor_4F14F8 *self) {
    s32 i;
    s32 slot;
    s16 x;
    s16 y;
    s16 *p;
    s16 step;
    if (self->page != self->lastPage) {
        self->lastPage = self->page;
        self->lastTop = -1;
        if (self->page == 0) {
            for (i = 0; i < 14; i++) {
                Picture_Load(self->frames[i], 0xBDF, batterFramePics[i]);
            }
            ((V4FDA24 *)self->batterTab)->vf10(0);
            ((V4FDA24 *)self->pitcherTab)->vf10(1);
            ButtonIcon_SetPressed(self->batterKey, 1);
            ButtonIcon_SetPressed(self->pitcherKey, 0);
            for (i = 0; i < 8; i++) {
                x = Pane_GetX(self->rows[i][1]);
                y = Pane_GetY(self->rows[i][1]);
                Picture_Load(self->rows[i][1], 0xBDF, rowPics[0]);
                Pane_SetPosXY(self->rows[i][1], (f32)x, (f32)y);
            }
            for (i = 0; i < 16; i++) {
                ((V4FDA24 *)self->pitcherLines[i])->vf10(0);
            }
        } else {
            for (i = 0; i < 14; i++) {
                Picture_Load(self->frames[i], 0xBDF, pitcherFramePics[i]);
            }
            ((V4FDA24 *)self->batterTab)->vf10(1);
            ((V4FDA24 *)self->pitcherTab)->vf10(0);
            ButtonIcon_SetPressed(self->batterKey, 0);
            ButtonIcon_SetPressed(self->pitcherKey, 1);
            for (i = 0; i < 8; i++) {
                x = Pane_GetX(self->rows[i][1]);
                y = Pane_GetY(self->rows[i][1]);
                Picture_Load(self->rows[i][1], 0xBDF, rowPics[1]);
                Pane_SetPosXY(self->rows[i][1], (f32)x, (f32)y);
            }
            for (i = 0; i < 19; i++) {
                ((V4FDA24 *)self->batterLines[i])->vf10(0);
            }
        }
    }
    if (self->top != self->lastTop) {
        self->lastTop = self->top;
        if (self->page == 0) {
            slot = -self->top;
            for (i = 0; i < 19; i++) {
                if (self->batterShown[i] != 0) {
                    if (slot >= 0 && slot < 8) {
                        x = Pane_GetX(self->rows[slot][0]);
                        y = Pane_GetY(self->rows[slot][0]);
                        Picture_Load(self->rows[slot][0], 0xBDF, batterLinePics[i]);
                        Pane_SetPosXY(self->rows[slot][0], (f32)x, (f32)y);
                        ((V4FDA24 *)self->batterLines[i])->vf10(1);
                        Screen_AttachNode(self->batterLines[i], self->rows[slot][1]);
                        (((Lines_4F377C *)self)->**(Show_4F377C *)&self->show[i])();
                    } else {
                        ((V4FDA24 *)self->batterLines[i])->vf10(0);
                    }
                    slot++;
                } else {
                    ((V4FDA24 *)self->batterLines[i])->vf10(0);
                }
            }
        } else {
            slot = -self->top;
            for (i = 0; i < 16; i++) {
                if (self->pitcherShown[i] != 0) {
                    if (slot >= 0 && slot < 8) {
                        x = Pane_GetX(self->rows[slot][0]);
                        y = Pane_GetY(self->rows[slot][0]);
                        Picture_Load(self->rows[slot][0], 0xBDF, pitcherLinePics[i]);
                        Pane_SetPosXY(self->rows[slot][0], (f32)x, (f32)y);
                        ((V4FDA24 *)self->pitcherLines[i])->vf10(1);
                        Screen_AttachNode(self->pitcherLines[i], self->rows[slot][1]);
                        (((Lines_4F377C *)self)->**(Show_4F377C *)&self->showPitcher[i])();
                    } else {
                        ((V4FDA24 *)self->pitcherLines[i])->vf10(0);
                    }
                    slot++;
                } else {
                    ((V4FDA24 *)self->pitcherLines[i])->vf10(0);
                }
            }
        }
    }
    if (self->mode == 0) {
        step = Layout_GetPlace(0xBDF, places[9])[1];
        p = Layout_GetPlace(0xBDF, places[8]);
        step -= p[1];
        (*(V4FDA24 **)&self->cursor)->vf10(1);
        Screen_AttachNode(self->cursor, Screen_GetLayer(self, 6));
        CursorFrame_SetSize(self->cursor, 265.0f, 23.0f);
        Pane_SetPosXY(self->cursor, (f32)p[0], (f32)(p[1] + step * self->row));
    } else if (self->mode < 0) {
        (*(V4FDA24 **)&self->cursor)->vf10(1);
        Screen_AttachNode(self->cursor, Screen_GetLayer(self, 7));
        CursorFrame_SetSize(self->cursor, 65.0f, 45.0f);
        Pane_SetPosXY(self->cursor, Pane_GetX(self->buttons[self->button]), Pane_GetY(self->buttons[self->button]));
    } else {
        (*(V4FDA24 **)&self->cursor)->vf10(0);
    }
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" s32 Input_IsRightPressed(s32);
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" void PlayerSheet_ShowPlayer(void *, void *);
extern "C" void *fn_1_E4E08(void *);
extern "C" s32 Input_IsDataPressed(s32);
extern "C" void Screen_Update(void *);
extern "C" s32 Input_IsNextTabPressed(s32);
extern "C" s32 Input_IsPreviousTabPressed(s32);
struct Panel_4F3E48 {
    virtual ~Panel_4F3E48();
    virtual s32 update();
};
typedef void (Lines_4F377C::*Open_4F3E48)(s32, s16);
typedef s32 (Lines_4F377C::*Done_4F3E48)(Panel_4F14F8 *);
#define SOUND_4F3E48(id) Sound_PlayEffect(Engine_GetSound(), id)
#pragma dont_inline off
/* one frame of the editor: moves the cursor, opens the panel of a line and stores what the panel gives */
extern "C" void EditAbilityMenu_Update(void *arg0) {
    Editor_4F14F8 *self = (Editor_4F14F8 *)arg0;
    s32 i;
    s32 n;
    s32 line;
    s16 y;
    Screen_Update(self);
    if (self->mode == 0) {
        if (Input_IsNextTabPressed(0)) {
            if (self->page == 0) {
                self->page = 1;
                self->top = 0;
                self->row = 0;
                EditAbilityMenu_ListPitcherLines(self);
                SOUND_4F3E48(0x1004);
            }
        } else if (Input_IsPreviousTabPressed(0)) {
            if (self->page != 0) {
                self->page = 0;
                self->top = 0;
                self->row = 0;
                EditAbilityMenu_ListBatterLines(self);
                SOUND_4F3E48(0x1004);
            }
        } else if (Input_IsAcceptPressed(0)) {
            y = 12.0f + Pane_GetY(self->rows[self->row][1]);
            if (self->page == 0) {
                for (i = 0, n = 0; i < 19; i++) {
                    if (self->batterShown[i] != 0) {
                        n++;
                        if (n > self->top + self->row) {
                            break;
                        }
                    }
                }
                (((Lines_4F377C *)self)->**(Open_4F3E48 *)&self->open[i])(0, y);
            } else {
                for (i = 0, n = 0; i < 16; i++) {
                    if (self->pitcherShown[i] != 0) {
                        n++;
                        if (n > self->top + self->row) {
                            break;
                        }
                    }
                }
                (((Lines_4F377C *)self)->**(Open_4F3E48 *)&self->openPitcher[i])(0, y);
            }
            self->panel->line = i;
            self->panel->parent = -1;
            self->mode = 1;
            SOUND_4F3E48(0x1001);
        } else if (Input_IsCancelPressed(0)) {
            self->button = 0;
            self->mode = -1;
            SOUND_4F3E48(0x1002);
        } else if (Input_IsDataPressed(0)) {
            PlayerSheet_ShowPlayer(fn_1_E4E08(self), self->player);
            ((Screen_4F27EC *)self)->close();
        } else {
            if (Input_IsUpPressed(0)) {
                if (self->top > 0 && self->row <= 1) {
                    self->top--;
                } else if (self->row > 0) {
                    self->row--;
                } else {
                    self->mode = -1;
                    self->button = 1;
                }
                SOUND_4F3E48(0x1000);
            }
            if (Input_IsDownPressed(0)) {
                if (self->top < self->count - 8 && self->row >= 6) {
                    self->top++;
                } else if (self->row < self->count - 1 && self->row < 7) {
                    self->row++;
                } else {
                    self->mode = -1;
                    self->button = 1;
                }
                SOUND_4F3E48(0x1000);
            }
        }
        ScrollBar_SetPosition(self->scrollBar, self->top + 7, 1);
    } else if (self->mode > 0) {
        i = ((Panel_4F3E48 *)self->panel)->update();
        if (i != 0) {
            if (i > 0) {
                if (self->page == 0) {
                    i = (((Lines_4F377C *)self)->**(Done_4F3E48 *)&self->done[self->panel->line])(self->panel);
                } else {
                    i = (((Lines_4F377C *)self)->**(Done_4F3E48 *)&self->donePitcher[self->panel->line])(self->panel);
                }
                self->lastTop = -1;
                line = self->panel->line;
            }
            SafeDelete502128(*(VObj502128 **)&self->panel);
            if (i >= 0) {
                y = 12.0f + Pane_GetY(self->rows[self->row][1]);
                if (self->page == 0) {
                    (((Lines_4F377C *)self)->**(Open_4F3E48 *)&self->open[i])(0, y);
                } else {
                    (((Lines_4F377C *)self)->**(Open_4F3E48 *)&self->openPitcher[i])(0, y);
                }
                self->panel->line = i;
                self->panel->parent = line;
            } else {
                self->mode = 0;
            }
        }
    } else {
        if (Input_IsNextTabPressed(0)) {
            if (self->page == 0) {
                self->page = 1;
                self->top = 0;
                self->row = 0;
                EditAbilityMenu_ListPitcherLines(self);
                SOUND_4F3E48(0x1004);
            }
        } else if (Input_IsPreviousTabPressed(0)) {
            if (self->page != 0) {
                self->page = 0;
                self->top = 0;
                self->row = 0;
                EditAbilityMenu_ListBatterLines(self);
                SOUND_4F3E48(0x1004);
            }
        } else if (Input_IsLeftPressed(0) || Input_IsRightPressed(0)) {
            self->button ^= 1;
            SOUND_4F3E48(0x1000);
        }
        if (Input_IsUpPressed(0)) {
            self->mode = 0;
            self->row = 7;
            self->top = self->count - 8;
            SOUND_4F3E48(0x1000);
        } else if (Input_IsDownPressed(0)) {
            self->mode = 0;
            self->row = 0;
            self->top = 0;
            SOUND_4F3E48(0x1000);
        } else if (Input_IsAcceptPressed(0)) {
            if (self->button != 0) {
                Player_Copy((u8 *)EditSession_Get() + 0x24, self->player);
            }
            ((Screen_4F27EC *)self)->leave(0x1A1, 0);
            Screen_SetState(self, 7);
            SOUND_4F3E48(0x1001);
        } else if (Input_IsCancelPressed(0)) {
            ((Screen_4F27EC *)self)->leave(0x1A1, 0);
            Screen_SetState(self, 7);
            SOUND_4F3E48(0x1002);
        } else if (Input_IsDataPressed(0)) {
            PlayerSheet_ShowPlayer(fn_1_E4E08(self), self->player);
            ((Screen_4F27EC *)self)->close();
        }
    }
    EditAbilityMenu_Draw(self);
}
#pragma dont_inline reset
#pragma cplusplus reset



extern s32 Player_GetHotZone(void *, s32, s32, s32);
/* Shows the hot and cold zones of the player on its line of the ability editor. */
void EditAbilityMenu_ShowHotZones(u8 *arg0) {
    s16 j;
    s32 mode;
    s16 x;
    s16 y;
    s16 i;
    s32 v;
    mode = Player_GetBattingSide(arg0 + 0x7B98);
    if (mode == 2) {
        mode = 0;
    }
    v = 0;
    for (i = 2; i >= 0; i--) {
        for (j = 2; j >= 0; j--) {
            if (Player_GetHotZone(arg0 + 0x7B98, j, i, mode)) {
                v++;
            }
        }
    }
    if (v > 0) {
        v = 1;
    }
    x = (s16)Pane_GetX(arg0 + 0x69E0);
    y = (s16)Pane_GetY(arg0 + 0x69E0);
    Picture_Load(arg0 + 0x69E0, 0xBDF, zonePics[v]);
    Pane_SetPosXY(arg0 + 0x69E0, (f32)x, (f32)y);
}

/* Shows the main position of the player on its line of the ability editor. */
void EditAbilityMenu_ShowMainPosition(u8 *arg0) {
    s16 x = (s16)Pane_GetX(arg0 + 0x6BE0);
    s16 y = (s16)Pane_GetY(arg0 + 0x6BE0);
    Picture_Load(arg0 + 0x6BE0, 0xBDF, positionPics[Player_GetMainPosition(arg0 + 0x7B98) - 1]);
    Pane_SetPosXY(arg0 + 0x6BE0, (f32)x, (f32)y);
}

/* Shows the batting side of the player on its line of the ability editor. */
void EditAbilityMenu_ShowBattingSide(u8 *arg0) {
    s16 x = (s16)Pane_GetX(arg0 + 0x6AE0);
    s16 y = (s16)Pane_GetY(arg0 + 0x6AE0);
    Picture_Load(arg0 + 0x6AE0, 0xBDF, handPics[Player_GetBattingSide(arg0 + 0x7B98)]);
    Pane_SetPosXY(arg0 + 0x6AE0, (f32)x, (f32)y);
}

void CardTeamFile_SwapWord(u32 *arg0);
extern void GradeIcon_ShowPlayerValue(void *, void *, s32);
extern u8 Player_GetTrajectory(void *);
extern u8 Player_GetContact(void *);
extern u8 Player_GetFielding(void *);
extern u8 Player_GetErrorResistance(void *);
/* Shows the trajectory of the player on its line of the ability editor. */
void EditAbilityMenu_ShowTrajectory(u8 *arg0) {
    GradeIcon_ShowPlayerValue(*(void **)(arg0 + 0x7B34), arg0 + 0x7B98, 12);
    NumberText_SetValue(*(void **)(arg0 + 0x7AE0), Player_GetTrajectory(arg0 + 0x7B98) + 1, 1, 0);
}

/* Shows the contact of the player on its line of the ability editor. */
void EditAbilityMenu_ShowContact(u8 *arg0) {
    GradeIcon_ShowPlayerValue(*(void **)(arg0 + 0x7B38), arg0 + 0x7B98, 0);
    NumberText_SetValue(*(void **)(arg0 + 0x7AE4), Player_GetContact(arg0 + 0x7B98), 1, 0);
}

/* Shows the power of the player on its line of the ability editor. */
void EditAbilityMenu_ShowPower(u8 *arg0) {
    extern u8 Player_GetPower(void *);
    GradeIcon_ShowPlayerValue(*(void **)(arg0 + 0x7B3C), arg0 + 0x7B98, 1);
    NumberText_SetValue(*(void **)(arg0 + 0x7AE8), Player_GetPower(arg0 + 0x7B98), 1, 0);
}

extern u8 Player_GetThrowingHand(void *);
extern void Player_SetRoleAptitude(void *, s32, s32);
/* Shows the running speed of the player on its line of the ability editor. */
void EditAbilityMenu_ShowRunSpeed(u8 *arg0) {
    extern u8 Player_GetRunSpeed(void *);
    GradeIcon_ShowPlayerValue(*(void **)(arg0 + 0x7B40), arg0 + 0x7B98, 2);
    NumberText_SetValue(*(void **)(arg0 + 0x7AEC), Player_GetRunSpeed(arg0 + 0x7B98), 1, 0);
}

extern u8 Player_GetArmStrength(void *);
/* Shows the arm strength of the player on its line of the ability editor. */
void EditAbilityMenu_ShowArmStrength(u8 *arg0) {
    GradeIcon_ShowPlayerValue(*(void **)(arg0 + 0x7B44), arg0 + 0x7B98, 3);
    NumberText_SetValue(*(void **)(arg0 + 0x7AF0), Player_GetArmStrength(arg0 + 0x7B98), 1, 0);
}

/* Shows the fielding of the player on its line of the ability editor. */
void EditAbilityMenu_ShowFielding(u8 *arg0) {
    GradeIcon_ShowPlayerValue(*(void **)(arg0 + 0x7B48), arg0 + 0x7B98, 4);
    NumberText_SetValue(*(void **)(arg0 + 0x7AF4), Player_GetFielding(arg0 + 0x7B98), 1, 0);
}

/* Shows the error resistance of the player on its line of the ability editor. */
void EditAbilityMenu_ShowErrorResistance(u8 *arg0) {
    GradeIcon_ShowPlayerValue(*(void **)(arg0 + 0x7B4C), arg0 + 0x7B98, 5);
    NumberText_SetValue(*(void **)(arg0 + 0x7AF8), Player_GetErrorResistance(arg0 + 0x7B98), 1, 0);
}

extern void GradeIcon_SetPicture(void *, s32);
/* Shows the skill at pitcher of the player on its line of the ability editor. */
void EditAbilityMenu_ShowAptitudePitcher(u8 *arg0) {
    GradeIcon_SetPicture(*(void **)(arg0 + 0x7B50), gradeLetters[Player_GetAptitude(arg0 + 0x7B98, 1)]);
}

/* Shows the skill at catcher of the player on its line of the ability editor. */
void EditAbilityMenu_ShowAptitudeCatcher(u8 *arg0) {
    GradeIcon_SetPicture(*(void **)(arg0 + 0x7B54), gradeLetters[Player_GetAptitude(arg0 + 0x7B98, 2)]);
}

/* Shows the skill at first base of the player on its line of the ability editor. */
void EditAbilityMenu_ShowAptitudeFirstBase(Obj4F4B64 *arg0) {
    GradeIcon_SetPicture(arg0->firstBaseLetter, gradeLetters[Player_GetAptitude(arg0->player, 3)]);
}

/* Shows the skill at second base of the player on its line of the ability editor. */
void EditAbilityMenu_ShowAptitudeSecondBase(u8 *arg0) {
    GradeIcon_SetPicture(*(void **)(arg0 + 0x7B5C), gradeLetters[Player_GetAptitude(arg0 + 0x7B98, 4)]);
}

/* Shows the skill at shortstop of the player on its line of the ability editor. */
void EditAbilityMenu_ShowAptitudeShortstop(u8 *arg0) {
    GradeIcon_SetPicture(*(void **)(arg0 + 0x7B60), gradeLetters[Player_GetAptitude(arg0 + 0x7B98, 6)]);
}

/* Shows the skill at third base of the player on its line of the ability editor. */
void EditAbilityMenu_ShowAptitudeThirdBase(u8 *arg0) {
    GradeIcon_SetPicture(*(void **)(arg0 + 0x7B64), gradeLetters[Player_GetAptitude(arg0 + 0x7B98, 5)]);
}

/* Shows the skill at right field of the player on its line of the ability editor. */
void EditAbilityMenu_ShowAptitudeRightField(Obj4F4B64 *arg0) {
    GradeIcon_SetPicture(arg0->rightFieldLetter, gradeLetters[Player_GetAptitude(arg0->player, 9)]);
}

/* Shows the skill at centre field of the player on its line of the ability editor. */
void EditAbilityMenu_ShowAptitudeCenterField(Obj4F4B64 *arg0) {
    GradeIcon_SetPicture(arg0->centerFieldLetter, gradeLetters[Player_GetAptitude(arg0->player, 8)]);
}

/* Shows the skill at left field of the player on its line of the ability editor. */
void EditAbilityMenu_ShowAptitudeLeftField(Obj4F4B64 *arg0) {
    GradeIcon_SetPicture(arg0->leftFieldLetter, gradeLetters[Player_GetAptitude(arg0->player, 7)]);
}

/* Shows the throwing hand of the player on its line of the ability editor. */
void EditAbilityMenu_ShowThrowingHand(u8 *arg0) {
    s16 x = (s16)Pane_GetX(arg0 + 0x6CE0);
    s16 y = (s16)Pane_GetY(arg0 + 0x6CE0);
    Picture_Load(arg0 + 0x6CE0, 0xBDF, formPics[Player_GetThrowingHand(arg0 + 0x7B98)]);
    Pane_SetPosXY(arg0 + 0x6CE0, (f32)x, (f32)y);
}

/* Shows the fastball speed of the player on its line of the ability editor. */
void EditAbilityMenu_ShowPitchSpeed(u8 *arg0) {
    extern s8 *Text_GetLanguage(void);
    extern u8 Player_GetPitchSpeed(void *);
    extern s32 Pitch_ClampSpeedKmh(u8);
    extern s32 Pitch_KmhToMph(u8);
    s16 x = (s16)Pane_GetX(arg0 + 0x6DE0);
    s16 y = (s16)Pane_GetY(arg0 + 0x6DE0);
    u8 v;
    if (*Text_GetLanguage() == 0) {
        Picture_Load(arg0 + 0x6DE0, 0xBDF, unitPics[0]);
        v = Pitch_ClampSpeedKmh(Player_GetPitchSpeed(arg0 + 0x7B98));
    } else {
        Picture_Load(arg0 + 0x6DE0, 0xBDF, unitPics[1]);
        v = Pitch_KmhToMph(Player_GetPitchSpeed(arg0 + 0x7B98));
    }
    Pane_SetPosXY(arg0 + 0x6DE0, (f32)x, (f32)y);
    NumberText_SetValue(*(void **)(arg0 + 0x7AFC), v, 1, 0);
}

/* Shows the control of the player on its line of the ability editor. */
void EditAbilityMenu_ShowControl(u8 *arg0) {
    extern u8 Player_GetControl(void *);
    NumberText_SetValue(*(void **)(arg0 + 0x7B00), Player_GetControl(arg0 + 0x7B98), 1, 0);
    GradeIcon_ShowPlayerValue(*(void **)(arg0 + 0x7B74), arg0 + 0x7B98, 6);
}

/* Shows the stamina of the player on its line of the ability editor. */
void EditAbilityMenu_ShowStamina(u8 *arg0) {
    extern u8 Player_GetStamina(void *);
    NumberText_SetValue(*(void **)(arg0 + 0x7B04), Player_GetStamina(arg0 + 0x7B98), 1, 0);
    GradeIcon_ShowPlayerValue(*(void **)(arg0 + 0x7B78), arg0 + 0x7B98, 7);
}

/* Shows the kind of pitcher: starter, reliever, closer or none of the player on its line of the ability editor. */
void EditAbilityMenu_ShowPitcherRole(u8 *arg0) {
    s32 v;
    s16 x;
    s16 y;
    if (Player_GetRoleAptitude(arg0 + 0x7B98, 0)) {
        v = 0;
    } else if (Player_GetRoleAptitude(arg0 + 0x7B98, 1)) {
        v = 1;
    } else if (Player_GetRoleAptitude(arg0 + 0x7B98, 2)) {
        v = 2;
    } else {
        v = 3;
    }
    x = (s16)Pane_GetX(arg0 + 0x6EE0);
    y = (s16)Pane_GetY(arg0 + 0x6EE0);
    Picture_Load(arg0 + 0x6EE0, 0xBDF, rolePics[v]);
    Pane_SetPosXY(arg0 + 0x6EE0, (f32)x, (f32)y);
}

void EditAbilityMenu_ShowPitch(u8 *arg0, int a, int b, int c);
/* Shows the second fastball of the pitcher, with its level, on its line of the ability editor. */
void EditAbilityMenu_ShowSecondFastball(void *arg0) {
    EditAbilityMenu_ShowPitch(arg0, 7, 6, 10);
}

/* Shows the pitch that breaks down and towards his glove side (curves) of the pitcher, with its level, on its line
   of the ability editor. */
void EditAbilityMenu_ShowGloveSideDownPitch(void *arg0) {
    EditAbilityMenu_ShowPitch(arg0, 3, 7, 11);
}

/* Shows the second pitch that breaks down and towards his glove side of the pitcher, with its level, on its line
   of the ability editor. */
void EditAbilityMenu_ShowSecondGloveSideDownPitch(void *arg0) {
    EditAbilityMenu_ShowPitch(arg0, 9, 8, 12);
}

/* Shows the pitch that breaks towards his throwing side of the pitcher, with its level, on its line of the ability
   editor. */
void EditAbilityMenu_ShowArmSidePitch(void *arg0) {
    EditAbilityMenu_ShowPitch(arg0, 6, 9, 13);
}

/* Shows the second pitch that breaks towards his throwing side of the pitcher, with its level, on its line of the
   ability editor. */
void EditAbilityMenu_ShowSecondArmSidePitch(void *arg0) {
    EditAbilityMenu_ShowPitch(arg0, 12, 10, 14);
}

/* Shows the pitch that breaks towards his glove side (sliders) of the pitcher, with its level, on its line of the
   ability editor. */
void EditAbilityMenu_ShowGloveSidePitch(void *arg0) {
    EditAbilityMenu_ShowPitch(arg0, 2, 11, 15);
}

/* Shows the second pitch that breaks towards his glove side of the pitcher, with its level, on its line of the
   ability editor. */
void EditAbilityMenu_ShowSecondGloveSidePitch(void *arg0) {
    EditAbilityMenu_ShowPitch(arg0, 8, 12, 16);
}

/* Shows the pitch that breaks down and towards his throwing side of the pitcher, with its level, on its line of
   the ability editor. */
void EditAbilityMenu_ShowArmSideDownPitch(void *arg0) {
    EditAbilityMenu_ShowPitch(arg0, 5, 13, 17);
}

/* Shows the second pitch that breaks down and towards his throwing side of the pitcher, with its level, on its
   line of the ability editor. */
void EditAbilityMenu_ShowSecondArmSideDownPitch(void *arg0) {
    EditAbilityMenu_ShowPitch(arg0, 0xB, 0xE, 0x12);
}

/* Shows the pitch that breaks straight down of the pitcher, with its level, on its line of the ability editor. */
void EditAbilityMenu_ShowDownPitch(void *arg0) {
    EditAbilityMenu_ShowPitch(arg0, 4, 0xF, 0x13);
}

/* Shows the second pitch that breaks straight down of the pitcher, with its level, on its line of the ability
   editor. */
void EditAbilityMenu_ShowSecondDownPitch(void *arg0) {
    EditAbilityMenu_ShowPitch(arg0, 0xA, 0x10, 0x14);
}

#pragma cplusplus on
#pragma use_lmw_stmw on
struct ZonePanel_4FB120;
extern "C" u8 *EditZonePanel_Create(ZonePanel_4FB120 *, void *, s32, s16, s16);
extern "C" void EditZonePanel_SetZone(u8 *arg0, s32 arg1, s32 arg2);
/* Opens the window to change the hot and cold zones of the player. */
extern "C" void EditAbilityMenu_OpenHotZones(u8 *arg0, s16 arg1, s16 arg2) {
    s32 mode;
    s32 j;
    s32 i;
    u8 *p;
    mode = Player_GetBattingSide(arg0 + 0x7B98);
    if (mode == 2) {
        mode = 0;
    }
    p = (u8 *)Memory_New(0x1AA0);
    if (p != 0) {
        p = EditZonePanel_Create((ZonePanel_4FB120 *)p, Screen_GetLayer(arg0, 9), 0, arg1, arg2);
    }
    for (i = 2; i >= 0; i--) {
        for (j = 2; j >= 0; j--) {
            EditZonePanel_SetZone(p, j + i * 3, Player_GetHotZone(arg0 + 0x7B98, j, i, mode));
        }
    }
    ((VArg4F9190 *)(p + 0xE50))->vf10(0);
    ((VArg4F9190 *)(p + 0xF50))->vf10(0);
    switch (Player_GetBattingSide(arg0 + 0x7B98)) {
    case 0:
        ((VArg4F9190 *)(p + 0xE50))->vf10(1);
        break;
    case 1:
        ((VArg4F9190 *)(p + 0xF50))->vf10(1);
        break;
    case 2:
        ((VArg4F9190 *)(p + 0xE50))->vf10(1);
        ((VArg4F9190 *)(p + 0xF50))->vf10(1);
        break;
    }
    *(u8 **)(arg0 + 0x7B94) = p;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

/* Opens the window to change the main position of the player. */
void *EditAbilityMenu_OpenMainPosition(char *arg0, s16 arg1, s16 arg2) {
    void *var_r31 = Memory_New(0x2460);
    if (var_r31 != 0) {
        var_r31 = EditListPanel_Create(var_r31, Screen_GetLayer(arg0, 9), 0, arg1, arg2);
    }
    EditListPanel_Fill(var_r31, positionPics + 1, 8, 0x1f, 0);
    EditListPanel_SetChoice(var_r31, Player_GetMainPosition(arg0 + 0x7B98) - 2);
    *(void **)(arg0 + 0x7B94) = var_r31;
}

/* Opens the window to change the batting side of the player. */
void *EditAbilityMenu_OpenBattingSide(char *arg0, s16 arg1, s16 arg2) {
    extern u8 Player_GetBattingSide(void *);
    void *var_r31 = Memory_New(0x2460);
    if (var_r31 != 0) {
        var_r31 = EditListPanel_Create(var_r31, Screen_GetLayer(arg0, 9), 0, arg1, arg2);
    }
    EditListPanel_Fill(var_r31, handPics, 3, 0x20, 0);
    EditListPanel_SetChoice(var_r31, Player_GetBattingSide(arg0 + 0x7B98));
    *(void **)(arg0 + 0x7B94) = var_r31;
}

#pragma cplusplus on
struct NumberPanel_4F9A40;
extern "C" void *__ct__18NumberPanel_4F9A40FPvlss(NumberPanel_4F9A40 *, void *, s32, s16, s16);
#pragma cplusplus reset
extern void EditNumberPanel_SetRange(u8 *, s32, s32, s32, s32, s32);
extern void EditNumberPanel_SetTitle(u8 *, s32, s32, s32);
extern void EditNumberPanel_SetLetter(u8 *, s32, s32, s32);
extern void EditNumberPanel_SetValue(void *, s32);
extern u8 Player_GetRunSpeed(void *);
extern u8 Player_GetFielding(void *);
extern u8 Player_GetControl(void *);
/* Opens the window to change the trajectory of the player. */
void EditAbilityMenu_OpenTrajectory(u8 *arg0, s16 arg1, s16 arg2) {
    void *var_r30 = Memory_New(0x990);
    if (var_r30 != NULL) {
        var_r30 = __ct__18NumberPanel_4F9A40FPvlss(var_r30, Screen_GetLayer(arg0, 9), 0, arg1, arg2);
    }
    {
        s32 *d = places;
        s16 *p = Layout_GetPlace(0xBDF, d[0x90 / 4]);
        EditNumberPanel_SetRange(var_r30, p[0], p[1], 1, 1, 4);
        p = Layout_GetPlace(0xBDF, d[0x94 / 4]);
        EditNumberPanel_SetTitle(var_r30, p[0], p[1], titlePics_142450[0]);
        p = Layout_GetPlace(0xBDF, d[0x98 / 4]);
        EditNumberPanel_SetLetter(var_r30, p[0], p[1], 12);
        EditNumberPanel_SetValue(var_r30, Player_GetTrajectory(arg0 + 0x7B98) + 1);
    }
    *(void **)(arg0 + 0x7B94) = var_r30;
}
/* Opens the window to change the contact of the player. */
void EditAbilityMenu_OpenContact(u8 *arg0, s16 arg1, s16 arg2) {
    void *var_r30 = Memory_New(0x990);
    if (var_r30 != NULL) {
        var_r30 = __ct__18NumberPanel_4F9A40FPvlss(var_r30, Screen_GetLayer(arg0, 9), 0, arg1, arg2);
    }
    {
        s32 *d = places;
        s16 *p = Layout_GetPlace(0xBDF, d[0x9C / 4]);
        EditNumberPanel_SetRange(var_r30, p[0], p[1], 2, 1, 15);
        p = Layout_GetPlace(0xBDF, d[0xA0 / 4]);
        EditNumberPanel_SetTitle(var_r30, p[0], p[1], titlePics_142450[1]);
        p = Layout_GetPlace(0xBDF, d[0xA4 / 4]);
        EditNumberPanel_SetLetter(var_r30, p[0], p[1], 0);
        EditNumberPanel_SetValue(var_r30, (u8)(s32)Player_GetContact(arg0 + 0x7B98));
    }
    *(void **)(arg0 + 0x7B94) = var_r30;
}

extern u8 Player_GetPower(void *);
/* Opens the window to change the power of the player. */
void EditAbilityMenu_OpenPower(u8 *arg0, s16 arg1, s16 arg2) {
    void *var_r30 = Memory_New(0x990);
    if (var_r30 != NULL) {
        var_r30 = __ct__18NumberPanel_4F9A40FPvlss(var_r30, Screen_GetLayer(arg0, 9), 0, arg1, arg2);
    }
    {
        s32 *d = places;
        s16 *p = Layout_GetPlace(0xBDF, d[0x9C / 4]);
        EditNumberPanel_SetRange(var_r30, p[0], p[1], 3, 0, 255);
        p = Layout_GetPlace(0xBDF, d[0xA0 / 4]);
        EditNumberPanel_SetTitle(var_r30, p[0], p[1], titlePics_142450[2]);
        p = Layout_GetPlace(0xBDF, d[0xA4 / 4]);
        EditNumberPanel_SetLetter(var_r30, p[0], p[1], 1);
        EditNumberPanel_SetValue(var_r30, (u8)(s32)Player_GetPower(arg0 + 0x7B98));
    }
    *(void **)(arg0 + 0x7B94) = var_r30;
}

/* Opens the window to change the running speed of the player. */
void EditAbilityMenu_OpenRunSpeed(u8 *arg0, s16 arg1, s16 arg2) {
    void *var_r30 = Memory_New(0x990);
    if (var_r30 != NULL) {
        var_r30 = __ct__18NumberPanel_4F9A40FPvlss(var_r30, Screen_GetLayer(arg0, 9), 0, arg1, arg2);
    }
    {
        s32 *d = places;
        s16 *p = Layout_GetPlace(0xBDF, d[0x9C / 4]);
        EditNumberPanel_SetRange(var_r30, p[0], p[1], 2, 1, 15);
        p = Layout_GetPlace(0xBDF, d[0xA0 / 4]);
        EditNumberPanel_SetTitle(var_r30, p[0], p[1], titlePics_142450[3]);
        p = Layout_GetPlace(0xBDF, d[0xA4 / 4]);
        EditNumberPanel_SetLetter(var_r30, p[0], p[1], 2);
        EditNumberPanel_SetValue(var_r30, (u8)(s32)Player_GetRunSpeed(arg0 + 0x7B98));
    }
    *(void **)(arg0 + 0x7B94) = var_r30;
}

/* Opens the window to change the arm strength of the player. */
void EditAbilityMenu_OpenArmStrength(u8 *arg0, s16 arg1, s16 arg2) {
    void *var_r30 = Memory_New(0x990);
    if (var_r30 != NULL) {
        var_r30 = __ct__18NumberPanel_4F9A40FPvlss(var_r30, Screen_GetLayer(arg0, 9), 0, arg1, arg2);
    }
    {
        s32 *d = places;
        s16 *p = Layout_GetPlace(0xBDF, d[0x9C / 4]);
        EditNumberPanel_SetRange(var_r30, p[0], p[1], 2, 1, 15);
        p = Layout_GetPlace(0xBDF, d[0xA0 / 4]);
        EditNumberPanel_SetTitle(var_r30, p[0], p[1], titlePics_142450[4]);
        p = Layout_GetPlace(0xBDF, d[0xA4 / 4]);
        EditNumberPanel_SetLetter(var_r30, p[0], p[1], 3);
        EditNumberPanel_SetValue(var_r30, (u8)(s32)Player_GetArmStrength(arg0 + 0x7B98));
    }
    *(void **)(arg0 + 0x7B94) = var_r30;
}

/* Opens the window to change the fielding of the player. */
void EditAbilityMenu_OpenFielding(u8 *arg0, s16 arg1, s16 arg2) {
    void *var_r30 = Memory_New(0x990);
    if (var_r30 != NULL) {
        var_r30 = __ct__18NumberPanel_4F9A40FPvlss(var_r30, Screen_GetLayer(arg0, 9), 0, arg1, arg2);
    }
    {
        s32 *d = places;
        s16 *p = Layout_GetPlace(0xBDF, d[0x9C / 4]);
        EditNumberPanel_SetRange(var_r30, p[0], p[1], 2, 1, 15);
        p = Layout_GetPlace(0xBDF, d[0xA0 / 4]);
        EditNumberPanel_SetTitle(var_r30, p[0], p[1], titlePics_142450[5]);
        p = Layout_GetPlace(0xBDF, d[0xA4 / 4]);
        EditNumberPanel_SetLetter(var_r30, p[0], p[1], 4);
        EditNumberPanel_SetValue(var_r30, (u8)(s32)Player_GetFielding(arg0 + 0x7B98));
    }
    *(void **)(arg0 + 0x7B94) = var_r30;
}

/* Opens the window to change the error resistance of the player. */
void EditAbilityMenu_OpenErrorResistance(u8 *arg0, s16 arg1, s16 arg2) {
    void *var_r30 = Memory_New(0x990);
    if (var_r30 != NULL) {
        var_r30 = __ct__18NumberPanel_4F9A40FPvlss(var_r30, Screen_GetLayer(arg0, 9), 0, arg1, arg2);
    }
    {
        s32 *d = places;
        s16 *p = Layout_GetPlace(0xBDF, d[0x9C / 4]);
        EditNumberPanel_SetRange(var_r30, p[0], p[1], 2, 1, 15);
        p = Layout_GetPlace(0xBDF, d[0xA0 / 4]);
        EditNumberPanel_SetTitle(var_r30, p[0], p[1], titlePics_142450[6]);
        p = Layout_GetPlace(0xBDF, d[0xA4 / 4]);
        EditNumberPanel_SetLetter(var_r30, p[0], p[1], 5);
        EditNumberPanel_SetValue(var_r30, (u8)(s32)Player_GetErrorResistance(arg0 + 0x7B98));
    }
    *(void **)(arg0 + 0x7B94) = var_r30;
}

extern void *EditGradePanel_Create(void *, void *, s32, s16, s16);
extern void EditGradePanel_SetTitle(u8 *, s32, s32, s32);
extern void EditGradePanel_SetRange(void *, s32, s32, s32, s32);
extern void EditGradePanel_SetGrade(u8 *, s32);
/* Opens the window to change the skill at pitcher of the player. */
void EditAbilityMenu_OpenAptitudePitcher(u8 *arg0, s16 arg1, s16 arg2) {
    void *var_r30 = Memory_New(0x670);
    if (var_r30 != NULL) {
        var_r30 = EditGradePanel_Create(var_r30, Screen_GetLayer(arg0, 9), 0, arg1, arg2);
    }
    {
        s16 *p = Layout_GetPlace(0xBDF, places[0xA0 / 4]);
        EditGradePanel_SetTitle(var_r30, p[0], p[1], positionPics[0]);
        p = Layout_GetPlace(0xBDF, places[0x9C / 4]);
        EditGradePanel_SetRange(var_r30, p[0], p[1], 1, 7);
        EditGradePanel_SetGrade(var_r30, Player_GetAptitude(arg0 + 0x7B98, 1));
    }
    *(void **)(arg0 + 0x7B94) = var_r30;
}

/* Opens the window to change the skill at catcher of the player. */
void EditAbilityMenu_OpenAptitudeCatcher(u8 *arg0, s16 arg1, s16 arg2) {
    void *var_r30 = Memory_New(0x670);
    if (var_r30 != NULL) {
        var_r30 = EditGradePanel_Create(var_r30, Screen_GetLayer(arg0, 9), 0, arg1, arg2);
    }
    {
        s16 *p = Layout_GetPlace(0xBDF, places[0xA0 / 4]);
        EditGradePanel_SetTitle(var_r30, p[0], p[1], positionPics[1]);
        p = Layout_GetPlace(0xBDF, places[0x9C / 4]);
        EditGradePanel_SetRange(var_r30, p[0], p[1], 1, 7);
        EditGradePanel_SetGrade(var_r30, Player_GetAptitude(arg0 + 0x7B98, 2));
    }
    *(void **)(arg0 + 0x7B94) = var_r30;
}

/* Opens the window to change the skill at first base of the player. */
void EditAbilityMenu_OpenAptitudeFirstBase(u8 *arg0, s16 arg1, s16 arg2) {
    void *var_r30 = Memory_New(0x670);
    if (var_r30 != NULL) {
        var_r30 = EditGradePanel_Create(var_r30, Screen_GetLayer(arg0, 9), 0, arg1, arg2);
    }
    {
        s16 *p = Layout_GetPlace(0xBDF, places[0xA0 / 4]);
        EditGradePanel_SetTitle(var_r30, p[0], p[1], positionPics[2]);
        p = Layout_GetPlace(0xBDF, places[0x9C / 4]);
        EditGradePanel_SetRange(var_r30, p[0], p[1], 1, 7);
        EditGradePanel_SetGrade(var_r30, Player_GetAptitude(arg0 + 0x7B98, 3));
    }
    *(void **)(arg0 + 0x7B94) = var_r30;
}

/* Opens the window to change the skill at shortstop of the player. */
void EditAbilityMenu_OpenAptitudeShortstop(u8 *arg0, s16 arg1, s16 arg2) {
    void *var_r30 = Memory_New(0x670);
    if (var_r30 != NULL) {
        var_r30 = EditGradePanel_Create(var_r30, Screen_GetLayer(arg0, 9), 0, arg1, arg2);
    }
    {
        s16 *p = Layout_GetPlace(0xBDF, places[0xA0 / 4]);
        EditGradePanel_SetTitle(var_r30, p[0], p[1], positionPics[5]);
        p = Layout_GetPlace(0xBDF, places[0x9C / 4]);
        EditGradePanel_SetRange(var_r30, p[0], p[1], 1, 7);
        EditGradePanel_SetGrade(var_r30, Player_GetAptitude(arg0 + 0x7B98, 6));
    }
    *(void **)(arg0 + 0x7B94) = var_r30;
}

/* Opens the window to change the skill at third base of the player. */
void EditAbilityMenu_OpenAptitudeThirdBase(u8 *arg0, s16 arg1, s16 arg2) {
    void *var_r30 = Memory_New(0x670);
    if (var_r30 != NULL) {
        var_r30 = EditGradePanel_Create(var_r30, Screen_GetLayer(arg0, 9), 0, arg1, arg2);
    }
    {
        s16 *p = Layout_GetPlace(0xBDF, places[0xA0 / 4]);
        EditGradePanel_SetTitle(var_r30, p[0], p[1], positionPics[4]);
        p = Layout_GetPlace(0xBDF, places[0x9C / 4]);
        EditGradePanel_SetRange(var_r30, p[0], p[1], 1, 7);
        EditGradePanel_SetGrade(var_r30, Player_GetAptitude(arg0 + 0x7B98, 5));
    }
    *(void **)(arg0 + 0x7B94) = var_r30;
}

/* Opens the window to change the skill at right field of the player. */
void EditAbilityMenu_OpenAptitudeRightField(u8 *arg0, s16 arg1, s16 arg2) {
    void *var_r30 = Memory_New(0x670);
    if (var_r30 != NULL) {
        var_r30 = EditGradePanel_Create(var_r30, Screen_GetLayer(arg0, 9), 0, arg1, arg2);
    }
    {
        s16 *p = Layout_GetPlace(0xBDF, places[0xA0 / 4]);
        EditGradePanel_SetTitle(var_r30, p[0], p[1], positionPics[8]);
        p = Layout_GetPlace(0xBDF, places[0x9C / 4]);
        EditGradePanel_SetRange(var_r30, p[0], p[1], 1, 7);
        EditGradePanel_SetGrade(var_r30, Player_GetAptitude(arg0 + 0x7B98, 9));
    }
    *(void **)(arg0 + 0x7B94) = var_r30;
}

/* Opens the window to change the skill at centre field of the player. */
void EditAbilityMenu_OpenAptitudeCenterField(u8 *arg0, s16 arg1, s16 arg2) {
    void *var_r30 = Memory_New(0x670);
    if (var_r30 != NULL) {
        var_r30 = EditGradePanel_Create(var_r30, Screen_GetLayer(arg0, 9), 0, arg1, arg2);
    }
    {
        s16 *p = Layout_GetPlace(0xBDF, places[0xA0 / 4]);
        EditGradePanel_SetTitle(var_r30, p[0], p[1], positionPics[7]);
        p = Layout_GetPlace(0xBDF, places[0x9C / 4]);
        EditGradePanel_SetRange(var_r30, p[0], p[1], 1, 7);
        EditGradePanel_SetGrade(var_r30, Player_GetAptitude(arg0 + 0x7B98, 8));
    }
    *(void **)(arg0 + 0x7B94) = var_r30;
}

/* Opens the window to change the skill at left field of the player. */
void EditAbilityMenu_OpenAptitudeLeftField(u8 *arg0, s16 arg1, s16 arg2) {
    void *var_r30 = Memory_New(0x670);
    if (var_r30 != NULL) {
        var_r30 = EditGradePanel_Create(var_r30, Screen_GetLayer(arg0, 9), 0, arg1, arg2);
    }
    {
        s16 *p = Layout_GetPlace(0xBDF, places[0xA0 / 4]);
        EditGradePanel_SetTitle(var_r30, p[0], p[1], positionPics[6]);
        p = Layout_GetPlace(0xBDF, places[0x9C / 4]);
        EditGradePanel_SetRange(var_r30, p[0], p[1], 1, 7);
        EditGradePanel_SetGrade(var_r30, Player_GetAptitude(arg0 + 0x7B98, 7));
    }
    *(void **)(arg0 + 0x7B94) = var_r30;
}

/* Opens the window to change the skill at second base of the player. */
void EditAbilityMenu_OpenAptitudeSecondBase(u8 *arg0, s16 arg1, s16 arg2) {
    void *var_r30 = Memory_New(0x670);
    if (var_r30 != NULL) {
        var_r30 = EditGradePanel_Create(var_r30, Screen_GetLayer(arg0, 9), 0, arg1, arg2);
    }
    {
        s16 *p = Layout_GetPlace(0xBDF, places[0xA0 / 4]);
        EditGradePanel_SetTitle(var_r30, p[0], p[1], positionPics[3]);
        p = Layout_GetPlace(0xBDF, places[0x9C / 4]);
        EditGradePanel_SetRange(var_r30, p[0], p[1], 1, 7);
        EditGradePanel_SetGrade(var_r30, Player_GetAptitude(arg0 + 0x7B98, 4));
    }
    *(void **)(arg0 + 0x7B94) = var_r30;
}

/* Opens the window to change the throwing hand of the player. */
void EditAbilityMenu_OpenThrowingHand(u8 *arg0, s16 arg1, s16 arg2) {
    extern u8 Player_GetThrowingHand(void *);
    void *var_r31 = Memory_New(0x2460);
    if (var_r31 != NULL) {
        var_r31 = EditListPanel_Create(var_r31, Screen_GetLayer(arg0, 9), 1, arg1, arg2);
    }
    EditListPanel_Fill(var_r31, formPics, 2, 0x21, 0);
    EditListPanel_SetChoice(var_r31, Player_GetThrowingHand(arg0 + 0x7B98));
    *(void **)(arg0 + 0x7B94) = var_r31;
}

#pragma use_lmw_stmw on
/* the speed of the fastball, in kilometres or in miles */
void EditAbilityMenu_OpenPitchSpeed(u8 *arg0, s16 arg1, s16 arg2) {
    extern s8 *Text_GetLanguage(void);
    extern u8 Player_GetPitchSpeed(void *);
    extern s32 Pitch_ClampSpeedKmh(u8);
    extern s32 Pitch_KmhToMph(u8);
    extern void EditNumberPanel_SetUnit(u8 *, s32, s32, s32);
    void *panel;
    s32 unit;
    u8 speed;
    u8 low;
    u8 high;
    s16 *p;
    if (*Text_GetLanguage() == 0) {
        unit = unitPics[0];
        speed = Pitch_ClampSpeedKmh(Player_GetPitchSpeed(arg0 + 0x7B98));
        low = Pitch_ClampSpeedKmh(80);
        high = Pitch_ClampSpeedKmh(170);
    } else {
        unit = unitPics[1];
        speed = Pitch_KmhToMph(Player_GetPitchSpeed(arg0 + 0x7B98));
        low = Pitch_KmhToMph(80);
        high = Pitch_KmhToMph(170);
    }
    panel = Memory_New(0x990);
    if (panel != NULL) {
        panel = __ct__18NumberPanel_4F9A40FPvlss(panel, Screen_GetLayer(arg0, 9), 1, arg1, arg2);
    }
    p = Layout_GetPlace(0xBDF, places[43]);
    EditNumberPanel_SetRange(panel, p[0], p[1], 3, low, high);
    p = Layout_GetPlace(0xBDF, places[40]);
    EditNumberPanel_SetTitle(panel, p[0], p[1], titlePics_142450[7]);
    p = Layout_GetPlace(0xBDF, places[42]);
    EditNumberPanel_SetUnit(panel, p[0], p[1], unit);
    EditNumberPanel_SetValue(panel, speed);
    *(void **)(arg0 + 0x7B94) = panel;
}
#pragma use_lmw_stmw reset

/* Opens the window to change the control of the player. */
void EditAbilityMenu_OpenControl(u8 *arg0, s16 arg1, s16 arg2) {
    void *var_r30 = Memory_New(0x990);
    if (var_r30 != NULL) {
        var_r30 = __ct__18NumberPanel_4F9A40FPvlss(var_r30, Screen_GetLayer(arg0, 9), 1, arg1, arg2);
    }
    {
        s32 *d = places;
        s16 *p = Layout_GetPlace(0xBDF, d[0x9C / 4]);
        EditNumberPanel_SetRange(var_r30, p[0], p[1], 3, 0, 255);
        p = Layout_GetPlace(0xBDF, d[0xA0 / 4]);
        EditNumberPanel_SetTitle(var_r30, p[0], p[1], titlePics_142450[8]);
        p = Layout_GetPlace(0xBDF, d[0xA4 / 4]);
        EditNumberPanel_SetLetter(var_r30, p[0], p[1], 6);
        EditNumberPanel_SetValue(var_r30, (u8)(s32)Player_GetControl(arg0 + 0x7B98));
    }
    *(void **)(arg0 + 0x7B94) = var_r30;
}

extern u8 Player_GetStamina(void *);
/* Opens the window to change the stamina of the player. */
void EditAbilityMenu_OpenStamina(u8 *arg0, s16 arg1, s16 arg2) {
    void *var_r30 = Memory_New(0x990);
    if (var_r30 != NULL) {
        var_r30 = __ct__18NumberPanel_4F9A40FPvlss(var_r30, Screen_GetLayer(arg0, 9), 1, arg1, arg2);
    }
    {
        s32 *d = places;
        s16 *p = Layout_GetPlace(0xBDF, d[0x9C / 4]);
        EditNumberPanel_SetRange(var_r30, p[0], p[1], 3, 0, 255);
        p = Layout_GetPlace(0xBDF, d[0xA0 / 4]);
        EditNumberPanel_SetTitle(var_r30, p[0], p[1], titlePics_142450[9]);
        p = Layout_GetPlace(0xBDF, d[0xA4 / 4]);
        EditNumberPanel_SetLetter(var_r30, p[0], p[1], 7);
        EditNumberPanel_SetValue(var_r30, (u8)(s32)Player_GetStamina(arg0 + 0x7B98));
    }
    *(void **)(arg0 + 0x7B94) = var_r30;
}

/* Opens the window to change the kind of pitcher: starter, reliever, closer or none of the player. */
void EditAbilityMenu_OpenPitcherRole(u8 *arg0, s16 arg1, s16 arg2) {
    extern u8 Player_GetRoleAptitude(void *, s32);
    s32 v;
    void *var_r31 = Memory_New(0x2460);
    if (var_r31 != NULL) {
        var_r31 = EditListPanel_Create(var_r31, Screen_GetLayer(arg0, 9), 1, arg1, arg2);
    }
    EditListPanel_Fill(var_r31, rolePics, 4, 0x22, 0);
    if (Player_GetRoleAptitude(arg0 + 0x7B98, 0)) {
        v = 0;
    } else if (Player_GetRoleAptitude(arg0 + 0x7B98, 1)) {
        v = 1;
    } else if (Player_GetRoleAptitude(arg0 + 0x7B98, 2)) {
        v = 2;
    } else {
        v = 3;
    }
    EditListPanel_SetChoice(var_r31, v);
    *(void **)(arg0 + 0x7B94) = var_r31;
}

extern u8 Player_GetPitchType(void *, s32);
/* Opens the list to choose the second fastball of the pitcher, or none. */
void EditAbilityMenu_OpenSecondFastball(u8 *arg0, s16 arg1, s16 arg2) {
    u32 v;
    void *var_r31 = Memory_New(0x2460);
    if (var_r31 != NULL) {
        var_r31 = EditListPanel_Create(var_r31, Screen_GetLayer(arg0, 9), 1, arg1, arg2);
    }
    EditListPanel_Fill(var_r31, pitchPics + 1, 0x1, 0x21, 1);
    v = Player_GetPitchType(arg0 + 0x7B98, 0x7) - 0x2;
    if (v > 0x1) {
        v = 0x1;
    }
    EditListPanel_SetChoice(var_r31, v);
    *(void **)(arg0 + 0x7B94) = var_r31;
}

extern u8 Player_GetPitchLevel(void *, u8);
/* Opens the window to choose the level of the second fastball. */
void EditAbilityMenu_OpenSecondFastballLevel(u8 *arg0, s16 arg1, s16 arg2) {
    void *var_r30 = Memory_New(0x990);
    if (var_r30 != NULL) {
        var_r30 = __ct__18NumberPanel_4F9A40FPvlss(var_r30, Screen_GetLayer(arg0, 9), 1, arg1, arg2);
    }
    {
        s32 *d = places;
        s16 *p = Layout_GetPlace(0xBDF, d[0x9C / 4]);
        EditNumberPanel_SetRange(var_r30, p[0], p[1], 1, 1, 3);
        p = Layout_GetPlace(0xBDF, d[0xA0 / 4]);
        EditNumberPanel_SetTitle(var_r30, p[0], p[1], pitchPics[(u8)Player_GetPitchType(arg0 + 0x7B98, 7) - 1]);
        EditNumberPanel_SetValue(var_r30, (u8)Player_GetPitchLevel(arg0 + 0x7B98, 7));
    }
    *(void **)(arg0 + 0x7B94) = var_r30;
}

/* Opens the list to choose the pitch that breaks down and towards his glove side (curves) of the pitcher, or none. */
void EditAbilityMenu_OpenGloveSideDownPitch(u8 *arg0, s16 arg1, s16 arg2) {
    s32 v;
    void *var_r31 = Memory_New(0x2460);
    if (var_r31 != NULL) {
        var_r31 = EditListPanel_Create(var_r31, Screen_GetLayer(arg0, 9), 1, arg1, arg2);
    }
    EditListPanel_Fill(var_r31, breakingPics, 5, 0x21, 1);
    v = EditAbilityMenu_FindCurveChoice(Player_GetPitchType(arg0 + 0x7B98, 3));
    if (v < 0) {
        v = 5;
    }
    EditListPanel_SetChoice(var_r31, v);
    *(void **)(arg0 + 0x7B94) = var_r31;
}

/* Opens the window to choose the level of the pitch that breaks down and towards his glove side (curves). */
void EditAbilityMenu_OpenGloveSideDownPitchLevel(u8 *arg0, s16 arg1, s16 arg2) {
    void *var_r30 = Memory_New(0x990);
    if (var_r30 != NULL) {
        var_r30 = __ct__18NumberPanel_4F9A40FPvlss(var_r30, Screen_GetLayer(arg0, 9), 1, arg1, arg2);
    }
    {
        s32 *d = places;
        s16 *p = Layout_GetPlace(0xBDF, d[0x9C / 4]);
        EditNumberPanel_SetRange(var_r30, p[0], p[1], 1, 1, 7);
        p = Layout_GetPlace(0xBDF, d[0xA0 / 4]);
        EditNumberPanel_SetTitle(var_r30, p[0], p[1], pitchPics[(u8)Player_GetPitchType(arg0 + 0x7B98, 3) - 1]);
        EditNumberPanel_SetValue(var_r30, (u8)Player_GetPitchLevel(arg0 + 0x7B98, 3));
    }
    *(void **)(arg0 + 0x7B94) = var_r30;
}

/* Opens the list to choose the second pitch that breaks down and towards his glove side of the pitcher, or none. */
void EditAbilityMenu_OpenSecondGloveSideDownPitch(u8 *arg0, s16 arg1, s16 arg2) {
    s32 v;
    void *var_r31 = Memory_New(0x2460);
    if (var_r31 != NULL) {
        var_r31 = EditListPanel_Create(var_r31, Screen_GetLayer(arg0, 9), 1, arg1, arg2);
    }
    EditListPanel_Fill(var_r31, breakingPics, 5, 0x21, 1);
    v = EditAbilityMenu_FindCurveChoice(Player_GetPitchType(arg0 + 0x7B98, 9));
    if (v < 0) {
        v = 5;
    }
    EditListPanel_SetChoice(var_r31, v);
    *(void **)(arg0 + 0x7B94) = var_r31;
}

/* Opens the window to choose the level of the second pitch that breaks down and towards his glove side. */
void EditAbilityMenu_OpenSecondGloveSideDownPitchLevel(u8 *arg0, s16 arg1, s16 arg2) {
    void *var_r30 = Memory_New(0x990);
    if (var_r30 != NULL) {
        var_r30 = __ct__18NumberPanel_4F9A40FPvlss(var_r30, Screen_GetLayer(arg0, 9), 1, arg1, arg2);
    }
    {
        s32 *d = places;
        s16 *p = Layout_GetPlace(0xBDF, d[0x9C / 4]);
        EditNumberPanel_SetRange(var_r30, p[0], p[1], 1, 1, 7);
        p = Layout_GetPlace(0xBDF, d[0xA0 / 4]);
        EditNumberPanel_SetTitle(var_r30, p[0], p[1], pitchPics[(u8)Player_GetPitchType(arg0 + 0x7B98, 9) - 1]);
        EditNumberPanel_SetValue(var_r30, (u8)Player_GetPitchLevel(arg0 + 0x7B98, 9));
    }
    *(void **)(arg0 + 0x7B94) = var_r30;
}

/* Opens the list to choose the pitch that breaks towards his throwing side of the pitcher, or none. */
void EditAbilityMenu_OpenArmSidePitch(u8 *arg0, s16 arg1, s16 arg2) {
    u32 v;
    void *var_r31 = Memory_New(0x2460);
    if (var_r31 != NULL) {
        var_r31 = EditListPanel_Create(var_r31, Screen_GetLayer(arg0, 9), 1, arg1, arg2);
    }
    EditListPanel_Fill(var_r31, pitchPics + 22, 3, 0x21, 1);
    v = Player_GetPitchType(arg0 + 0x7B98, 0x6) - 0x17;
    if (v > 3) {
        v = 3;
    }
    EditListPanel_SetChoice(var_r31, v);
    *(void **)(arg0 + 0x7B94) = var_r31;
}

/* Opens the window to choose the level of the pitch that breaks towards his throwing side. */
void EditAbilityMenu_OpenArmSidePitchLevel(u8 *arg0, s16 arg1, s16 arg2) {
    void *var_r30 = Memory_New(0x990);
    if (var_r30 != NULL) {
        var_r30 = __ct__18NumberPanel_4F9A40FPvlss(var_r30, Screen_GetLayer(arg0, 9), 1, arg1, arg2);
    }
    {
        s32 *d = places;
        s16 *p = Layout_GetPlace(0xBDF, d[0x9C / 4]);
        EditNumberPanel_SetRange(var_r30, p[0], p[1], 1, 1, 7);
        p = Layout_GetPlace(0xBDF, d[0xA0 / 4]);
        EditNumberPanel_SetTitle(var_r30, p[0], p[1], pitchPics[(u8)Player_GetPitchType(arg0 + 0x7B98, 6) - 1]);
        EditNumberPanel_SetValue(var_r30, (u8)Player_GetPitchLevel(arg0 + 0x7B98, 6));
    }
    *(void **)(arg0 + 0x7B94) = var_r30;
}

/* Opens the list to choose the second pitch that breaks towards his throwing side of the pitcher, or none. */
void EditAbilityMenu_OpenSecondArmSidePitch(u8 *arg0, s16 arg1, s16 arg2) {
    u32 v;
    void *var_r31 = Memory_New(0x2460);
    if (var_r31 != NULL) {
        var_r31 = EditListPanel_Create(var_r31, Screen_GetLayer(arg0, 9), 1, arg1, arg2);
    }
    EditListPanel_Fill(var_r31, pitchPics + 22, 3, 0x21, 1);
    v = Player_GetPitchType(arg0 + 0x7B98, 12) - 0x17;
    if (v > 3) {
        v = 3;
    }
    EditListPanel_SetChoice(var_r31, v);
    *(void **)(arg0 + 0x7B94) = var_r31;
}

/* Opens the window to choose the level of the second pitch that breaks towards his throwing side. */
void EditAbilityMenu_OpenSecondArmSidePitchLevel(u8 *arg0, s16 arg1, s16 arg2) {
    void *var_r30 = Memory_New(0x990);
    if (var_r30 != NULL) {
        var_r30 = __ct__18NumberPanel_4F9A40FPvlss(var_r30, Screen_GetLayer(arg0, 9), 1, arg1, arg2);
    }
    {
        s32 *d = places;
        s16 *p = Layout_GetPlace(0xBDF, d[0x9C / 4]);
        EditNumberPanel_SetRange(var_r30, p[0], p[1], 1, 1, 7);
        p = Layout_GetPlace(0xBDF, d[0xA0 / 4]);
        EditNumberPanel_SetTitle(var_r30, p[0], p[1], pitchPics[(u8)Player_GetPitchType(arg0 + 0x7B98, 12) - 1]);
        EditNumberPanel_SetValue(var_r30, (u8)Player_GetPitchLevel(arg0 + 0x7B98, 12));
    }
    *(void **)(arg0 + 0x7B94) = var_r30;
}

/* Opens the list to choose the pitch that breaks towards his glove side (sliders) of the pitcher, or none. */
void EditAbilityMenu_OpenGloveSidePitch(u8 *arg0, s16 arg1, s16 arg2) {
    u32 v;
    void *var_r31 = Memory_New(0x2460);
    if (var_r31 != NULL) {
        var_r31 = EditListPanel_Create(var_r31, Screen_GetLayer(arg0, 9), 1, arg1, arg2);
    }
    EditListPanel_Fill(var_r31, pitchPics + 2, 3, 0x21, 1);
    v = Player_GetPitchType(arg0 + 0x7B98, 2) - 3;
    if (v > 3) {
        v = 3;
    }
    EditListPanel_SetChoice(var_r31, v);
    *(void **)(arg0 + 0x7B94) = var_r31;
}

/* Opens the window to choose the level of the pitch that breaks towards his glove side (sliders). */
void EditAbilityMenu_OpenGloveSidePitchLevel(u8 *arg0, s16 arg1, s16 arg2) {
    void *var_r30 = Memory_New(0x990);
    if (var_r30 != NULL) {
        var_r30 = __ct__18NumberPanel_4F9A40FPvlss(var_r30, Screen_GetLayer(arg0, 9), 1, arg1, arg2);
    }
    {
        s32 *d = places;
        s16 *p = Layout_GetPlace(0xBDF, d[0x9C / 4]);
        EditNumberPanel_SetRange(var_r30, p[0], p[1], 1, 1, 7);
        p = Layout_GetPlace(0xBDF, d[0xA0 / 4]);
        EditNumberPanel_SetTitle(var_r30, p[0], p[1], pitchPics[(u8)Player_GetPitchType(arg0 + 0x7B98, 2) - 1]);
        EditNumberPanel_SetValue(var_r30, (u8)Player_GetPitchLevel(arg0 + 0x7B98, 2));
    }
    *(void **)(arg0 + 0x7B94) = var_r30;
}

/* Opens the list to choose the second pitch that breaks towards his glove side of the pitcher, or none. */
void EditAbilityMenu_OpenSecondGloveSidePitch(u8 *arg0, s16 arg1, s16 arg2) {
    u32 v;
    void *var_r31 = Memory_New(0x2460);
    if (var_r31 != NULL) {
        var_r31 = EditListPanel_Create(var_r31, Screen_GetLayer(arg0, 9), 1, arg1, arg2);
    }
    EditListPanel_Fill(var_r31, pitchPics + 2, 3, 0x21, 1);
    v = Player_GetPitchType(arg0 + 0x7B98, 8) - 3;
    if (v > 3) {
        v = 3;
    }
    EditListPanel_SetChoice(var_r31, v);
    *(void **)(arg0 + 0x7B94) = var_r31;
}

/* Opens the window to choose the level of the second pitch that breaks towards his glove side. */
void EditAbilityMenu_OpenSecondGloveSidePitchLevel(u8 *arg0, s16 arg1, s16 arg2) {
    void *var_r30 = Memory_New(0x990);
    if (var_r30 != NULL) {
        var_r30 = __ct__18NumberPanel_4F9A40FPvlss(var_r30, Screen_GetLayer(arg0, 9), 1, arg1, arg2);
    }
    {
        s32 *d = places;
        s16 *p = Layout_GetPlace(0xBDF, d[0x9C / 4]);
        EditNumberPanel_SetRange(var_r30, p[0], p[1], 1, 1, 7);
        p = Layout_GetPlace(0xBDF, d[0xA0 / 4]);
        EditNumberPanel_SetTitle(var_r30, p[0], p[1], pitchPics[(u8)Player_GetPitchType(arg0 + 0x7B98, 8) - 1]);
        EditNumberPanel_SetValue(var_r30, (u8)Player_GetPitchLevel(arg0 + 0x7B98, 8));
    }
    *(void **)(arg0 + 0x7B94) = var_r30;
}

/* Opens the list to choose the pitch that breaks down and towards his throwing side of the pitcher, or none. */
void EditAbilityMenu_OpenArmSideDownPitch(u8 *arg0, s16 arg1, s16 arg2) {
    u32 v;
    void *var_r31 = Memory_New(0x2460);
    if (var_r31 != NULL) {
        var_r31 = EditListPanel_Create(var_r31, Screen_GetLayer(arg0, 9), 1, arg1, arg2);
    }
    EditListPanel_Fill(var_r31, pitchPics + 19, 3, 0x21, 1);
    v = (u8)Player_GetPitchType(arg0 + 0x7B98, 5) - 0x14;
    if (v > 3) {
        v = 3;
    }
    EditListPanel_SetChoice(var_r31, v);
    *(void **)(arg0 + 0x7B94) = var_r31;
}

/* Opens the window to choose the level of the pitch that breaks down and towards his throwing side. */
void EditAbilityMenu_OpenArmSideDownPitchLevel(u8 *arg0, s16 arg1, s16 arg2) {
    void *var_r30 = Memory_New(0x990);
    if (var_r30 != NULL) {
        var_r30 = __ct__18NumberPanel_4F9A40FPvlss(var_r30, Screen_GetLayer(arg0, 9), 1, arg1, arg2);
    }
    {
        s32 *d = places;
        s16 *p = Layout_GetPlace(0xBDF, d[0x9C / 4]);
        EditNumberPanel_SetRange(var_r30, p[0], p[1], 1, 1, 7);
        p = Layout_GetPlace(0xBDF, d[0xA0 / 4]);
        EditNumberPanel_SetTitle(var_r30, p[0], p[1], pitchPics[(u8)Player_GetPitchType(arg0 + 0x7B98, 5) - 1]);
        EditNumberPanel_SetValue(var_r30, (u8)Player_GetPitchLevel(arg0 + 0x7B98, 5));
    }
    *(void **)(arg0 + 0x7B94) = var_r30;
}

/* Opens the list to choose the second pitch that breaks down and towards his throwing side of the pitcher, or
   none. */
void EditAbilityMenu_OpenSecondArmSideDownPitch(u8 *arg0, s16 arg1, s16 arg2) {
    u32 v;
    void *var_r31 = Memory_New(0x2460);
    if (var_r31 != NULL) {
        var_r31 = EditListPanel_Create(var_r31, Screen_GetLayer(arg0, 9), 1, arg1, arg2);
    }
    EditListPanel_Fill(var_r31, pitchPics + 19, 3, 0x21, 1);
    v = Player_GetPitchType(arg0 + 0x7B98, 0xB) - 0x14;
    if (v > 3) {
        v = 3;
    }
    EditListPanel_SetChoice(var_r31, v);
    *(void **)(arg0 + 0x7B94) = var_r31;
}

/* Opens the window to choose the level of the second pitch that breaks down and towards his throwing side. */
void EditAbilityMenu_OpenSecondArmSideDownPitchLevel(u8 *arg0, s16 arg1, s16 arg2) {
    void *var_r30 = Memory_New(0x990);
    if (var_r30 != NULL) {
        var_r30 = __ct__18NumberPanel_4F9A40FPvlss(var_r30, Screen_GetLayer(arg0, 9), 1, arg1, arg2);
    }
    {
        s32 *d = places;
        s16 *p = Layout_GetPlace(0xBDF, d[0x9C / 4]);
        EditNumberPanel_SetRange(var_r30, p[0], p[1], 1, 1, 7);
        p = Layout_GetPlace(0xBDF, d[0xA0 / 4]);
        EditNumberPanel_SetTitle(var_r30, p[0], p[1], pitchPics[(u8)Player_GetPitchType(arg0 + 0x7B98, 11) - 1]);
        EditNumberPanel_SetValue(var_r30, (u8)Player_GetPitchLevel(arg0 + 0x7B98, 11));
    }
    *(void **)(arg0 + 0x7B94) = var_r30;
}

/* Opens the list to choose the pitch that breaks straight down of the pitcher, or none. */
void EditAbilityMenu_OpenDownPitch(u8 *arg0, s16 arg1, s16 arg2) {
    u32 v;
    void *var_r31 = Memory_New(0x2460);
    if (var_r31 != NULL) {
        var_r31 = EditListPanel_Create(var_r31, Screen_GetLayer(arg0, 9), 1, arg1, arg2);
    }
    EditListPanel_Fill(var_r31, pitchPics + 11, 8, 0x21, 1);
    v = (u8)Player_GetPitchType(arg0 + 0x7B98, 4) - 0xC;
    if (v > 8) {
        v = 8;
    }
    EditListPanel_SetChoice(var_r31, v);
    *(void **)(arg0 + 0x7B94) = var_r31;
}

/* Opens the window to choose the level of the pitch that breaks straight down. */
void EditAbilityMenu_OpenDownPitchLevel(u8 *arg0, s16 arg1, s16 arg2) {
    void *var_r30 = Memory_New(0x990);
    if (var_r30 != NULL) {
        var_r30 = __ct__18NumberPanel_4F9A40FPvlss(var_r30, Screen_GetLayer(arg0, 9), 1, arg1, arg2);
    }
    {
        s32 *d = places;
        s16 *p = Layout_GetPlace(0xBDF, d[0x9C / 4]);
        EditNumberPanel_SetRange(var_r30, p[0], p[1], 1, 1, 7);
        p = Layout_GetPlace(0xBDF, d[0xA0 / 4]);
        EditNumberPanel_SetTitle(var_r30, p[0], p[1], pitchPics[(u8)Player_GetPitchType(arg0 + 0x7B98, 4) - 1]);
        EditNumberPanel_SetValue(var_r30, (u8)Player_GetPitchLevel(arg0 + 0x7B98, 4));
    }
    *(void **)(arg0 + 0x7B94) = var_r30;
}

/* Opens the list to choose the second pitch that breaks straight down of the pitcher, or none. */
void EditAbilityMenu_OpenSecondDownPitch(u8 *arg0, s16 arg1, s16 arg2) {
    u32 v;
    void *var_r31 = Memory_New(0x2460);
    if (var_r31 != NULL) {
        var_r31 = EditListPanel_Create(var_r31, Screen_GetLayer(arg0, 9), 1, arg1, arg2);
    }
    EditListPanel_Fill(var_r31, pitchPics + 11, 8, 0x21, 1);
    v = (u8)Player_GetPitchType(arg0 + 0x7B98, 0xA) - 0xC;
    if (v > 8) {
        v = 8;
    }
    EditListPanel_SetChoice(var_r31, v);
    *(void **)(arg0 + 0x7B94) = var_r31;
}

/* Opens the window to choose the level of the second pitch that breaks straight down. */
void EditAbilityMenu_OpenSecondDownPitchLevel(u8 *arg0, s16 arg1, s16 arg2) {
    void *var_r30 = Memory_New(0x990);
    if (var_r30 != NULL) {
        var_r30 = __ct__18NumberPanel_4F9A40FPvlss(var_r30, Screen_GetLayer(arg0, 9), 1, arg1, arg2);
    }
    {
        s32 *d = places;
        s16 *p = Layout_GetPlace(0xBDF, d[0x9C / 4]);
        EditNumberPanel_SetRange(var_r30, p[0], p[1], 1, 1, 7);
        p = Layout_GetPlace(0xBDF, d[0xA0 / 4]);
        EditNumberPanel_SetTitle(var_r30, p[0], p[1], pitchPics[(u8)Player_GetPitchType(arg0 + 0x7B98, 10) - 1]);
        EditNumberPanel_SetValue(var_r30, (u8)Player_GetPitchLevel(arg0 + 0x7B98, 10));
    }
    *(void **)(arg0 + 0x7B94) = var_r30;
}

typedef struct F7FBCSrc {
    u8 unk0[0x1A74];
    s16 tbl[3][3];
} F7FBCSrc;

#pragma use_lmw_stmw on
/* Keeps in the player the hot and cold zones chosen in the window. */
s32 EditAbilityMenu_StoreHotZones(u8 *arg0, u8 *arg1) {
    extern u8 Player_GetBattingSide(void *);
    extern void Player_SetHotZone();
    s32 off;
    u8 *p;
    s32 mode;
    s32 j;
    s32 i;
    mode = Player_GetBattingSide(arg0 + 0x7B98);
    if (mode == 2) {
        mode = 0;
    }
    for (i = 2, off = 12; i >= 0; i--, off -= 6) {
        p = arg1 + off;
        p += 4;
        for (j = 2; j >= 0; j--) {
            Player_SetHotZone(arg0 + 0x7B98, (s16)j, (s16)i, mode, *(s16 *)(p + 0x1A74));
            p -= 2;
        }
    }
    return -1;
}
#pragma use_lmw_stmw reset
/* Sets one of the nine zones of a player as hot, normal or cold. */
void Player_SetHotZone(u8 *arg0, u32 arg1, u32 arg2, u32 arg3, s32 arg4) {
    if (arg1 > 2) {
        arg1 = 2;
    }
    if (arg2 > 2) {
        arg2 = 2;
    }
    if (arg4 < -1) {
        arg4 = -1;
    }
    if (arg4 > 1) {
        arg4 = 1;
    }
    if (arg3 == 1) {
        arg1 = 2 - arg1;
    }
    ((s8 *)(arg0 + 0xCD))[arg2 * 3 + arg1] = arg4;
}

/* Keeps in the player the main position chosen in the window. */
s32 EditAbilityMenu_StoreMainPosition(u8* arg0, u8* arg1) {
    extern void Player_SetMainPosition(void*, u8);
    extern void Player_SetAptitude(void*, u8, u8);
    extern void EditAbilityMenu_ListBatterLines(void*);
    s32 v;
    s32 i;
    v = *(s32*)(arg1 + 0x2454) + 2;
    Player_SetMainPosition(arg0 + 0x7B98, v);
    for (i = 0; i < 9; i++) {
        Player_SetAptitude(arg0 + 0x7B98, i + 1, arg0[0x7CB7 + i]);
    }
    Player_SetAptitude(arg0 + 0x7B98, v, 7);
    EditAbilityMenu_ListBatterLines(arg0);
    return -1;
}

/* Keeps in the player the batting side chosen in the window. */
s32 EditAbilityMenu_StoreBattingSide(u8* arg0, u8* arg1) {
    extern void Player_SetBattingSide(void*, u8);
    Player_SetBattingSide(arg0 + 0x7B98, *(s32*)(arg1 + 0x2454));
    return -1;
}

/* Keeps in the player the trajectory chosen in the window. */
s32 EditAbilityMenu_StoreTrajectory(u8* arg0, u8* arg1) {
    extern void Player_SetTrajectory(void*, u8);
    Player_SetTrajectory(arg0 + 0x7B98, *(s32*)(arg1 + 0x970) - 1);
    return -1;
}

/* Keeps in the player the contact chosen in the window. */
s32 EditAbilityMenu_StoreContact(u8* arg0, u8* arg1) {
    extern void Player_SetContact(void*, u8);
    Player_SetContact(arg0 + 0x7B98, *(s32*)(arg1 + 0x970));
    return -1;
}

/* Keeps in the player the power chosen in the window. */
s32 EditAbilityMenu_StorePower(u8* arg0, u8* arg1) {
    extern void Player_SetPower(void*, u8);
    Player_SetPower(arg0 + 0x7B98, *(s32*)(arg1 + 0x970));
    return -1;
}

/* Keeps in the player the running speed chosen in the window. */
s32 EditAbilityMenu_StoreRunSpeed(u8* arg0, u8* arg1) {
    extern void Player_SetRunSpeed(void*, u8);
    Player_SetRunSpeed(arg0 + 0x7B98, *(s32*)(arg1 + 0x970));
    return -1;
}

/* Keeps in the player the arm strength chosen in the window. */
s32 EditAbilityMenu_StoreArmStrength(u8* arg0, u8* arg1) {
    extern void Player_SetArmStrength(void*, u8);
    Player_SetArmStrength(arg0 + 0x7B98, *(s32*)(arg1 + 0x970));
    return -1;
}

/* Keeps in the player the fielding chosen in the window. */
s32 EditAbilityMenu_StoreFielding(u8* arg0, u8* arg1) {
    extern void Player_SetFielding(void*, u8);
    Player_SetFielding(arg0 + 0x7B98, *(s32*)(arg1 + 0x970));
    return -1;
}

/* Keeps in the player the error resistance chosen in the window. */
s32 EditAbilityMenu_StoreErrorResistance(u8* arg0, u8* arg1) {
    extern void Player_SetErrorResistance(void*, u8);
    Player_SetErrorResistance(arg0 + 0x7B98, *(s32*)(arg1 + 0x970));
    return -1;
}

/* Keeps in the player the skill at pitcher chosen in the window. */
s32 EditAbilityMenu_StoreAptitudePitcher(u8* arg0, u8* arg1) {
    extern void Player_SetAptitude(void*, u8, u8);
    Player_SetAptitude(arg0 + 0x7B98, 1, *(u32*)(arg1 + 0x668));
    return -1;
}

/* Keeps in the player the skill at catcher chosen in the window. */
s32 EditAbilityMenu_StoreAptitudeCatcher(u8* arg0, u8* arg1) {
    extern void Player_SetAptitude(void*, u8, u8);
    Player_SetAptitude(arg0 + 0x7B98, 2, *(u32*)(arg1 + 0x668));
    return -1;
}

/* Keeps in the player the skill at first base chosen in the window. */
s32 EditAbilityMenu_StoreAptitudeFirstBase(u8* arg0, u8* arg1) {
    extern void Player_SetAptitude(void*, u8, u8);
    Player_SetAptitude(arg0 + 0x7B98, 3, *(u32*)(arg1 + 0x668));
    return -1;
}

/* Keeps in the player the skill at second base chosen in the window. */
s32 EditAbilityMenu_StoreAptitudeSecondBase(u8* arg0, u8* arg1) {
    extern void Player_SetAptitude(void*, u8, u8);
    Player_SetAptitude(arg0 + 0x7B98, 4, *(u32*)(arg1 + 0x668));
    return -1;
}

/* Keeps in the player the skill at shortstop chosen in the window. */
s32 EditAbilityMenu_StoreAptitudeShortstop(u8* arg0, u8* arg1) {
    extern void Player_SetAptitude(void*, u8, u8);
    Player_SetAptitude(arg0 + 0x7B98, 6, *(u32*)(arg1 + 0x668));
    return -1;
}

/* Keeps in the player the skill at third base chosen in the window. */
s32 EditAbilityMenu_StoreAptitudeThirdBase(u8* arg0, u8* arg1) {
    extern void Player_SetAptitude(void*, u8, u8);
    Player_SetAptitude(arg0 + 0x7B98, 5, *(u32*)(arg1 + 0x668));
    return -1;
}

/* Keeps in the player the skill at right field chosen in the window. */
s32 EditAbilityMenu_StoreAptitudeRightField(u8* arg0, u8* arg1) {
    extern void Player_SetAptitude(void*, u8, u8);
    Player_SetAptitude(arg0 + 0x7B98, 9, *(u32*)(arg1 + 0x668));
    return -1;
}

/* Keeps in the player the skill at centre field chosen in the window. */
s32 EditAbilityMenu_StoreAptitudeCenterField(u8* arg0, u8* arg1) {
    extern void Player_SetAptitude(void*, u8, u8);
    Player_SetAptitude(arg0 + 0x7B98, 8, *(u32*)(arg1 + 0x668));
    return -1;
}

/* Keeps in the player the skill at left field chosen in the window. */
s32 EditAbilityMenu_StoreAptitudeLeftField(u8* arg0, u8* arg1) {
    extern void Player_SetAptitude(void*, u8, u8);
    Player_SetAptitude(arg0 + 0x7B98, 7, *(u32*)(arg1 + 0x668));
    return -1;
}

/* Keeps in the player the throwing hand chosen in the window. */
s32 EditAbilityMenu_StoreThrowingHand(u8* arg0, u8* arg1) {
    extern void Player_SetThrowingHand(void*, u8);
    Player_SetThrowingHand(arg0 + 0x7B98, *(s32*)(arg1 + 0x2454));
    return -1;
}

/* Keeps in the player the fastball speed chosen in the window. */
s32 EditAbilityMenu_StorePitchSpeed(u8 *arg0, u8 *arg1) {
    extern s8 *Text_GetLanguage(void);
    extern u8 Pitch_MphToKmh(u8);
    extern void Player_SetPitchSpeed(void *, u8);
    s32 speed;
    if (*Text_GetLanguage() == 0) {
        speed = *(s32 *)(arg1 + 0x970);
    } else {
        speed = Pitch_MphToKmh(*(s32 *)(arg1 + 0x970));
    }
    Player_SetPitchSpeed(arg0 + 0x7B98, speed);
    return -1;
}

/* Keeps in the player the control chosen in the window. */
s32 EditAbilityMenu_StoreControl(u8* arg0, u8* arg1) {
    extern void Player_SetControl(void*, u8);
    Player_SetControl(arg0 + 0x7B98, *(s32*)(arg1 + 0x970));
    return -1;
}

/* Keeps in the player the stamina chosen in the window. */
s32 EditAbilityMenu_StoreStamina(u8* arg0, u8* arg1) {
    extern void Player_SetStamina(void*, u8);
    Player_SetStamina(arg0 + 0x7B98, *(s32*)(arg1 + 0x970));
    return -1;
}

/* Keeps in the player the kind of pitcher: starter, reliever, closer or none chosen in the window. */
s32 EditAbilityMenu_StorePitcherRole(u8 *arg0, u8 *arg1) {
    if (*(s32 *)(arg1 + 0x2454) == 0) {
        Player_SetRoleAptitude(arg0 + 0x7B98, 0, 1);
    } else {
        Player_SetRoleAptitude(arg0 + 0x7B98, 0, 0);
    }
    if (*(s32 *)(arg1 + 0x2454) == 1) {
        Player_SetRoleAptitude(arg0 + 0x7B98, 1, 1);
    } else {
        Player_SetRoleAptitude(arg0 + 0x7B98, 1, 0);
    }
    if (*(s32 *)(arg1 + 0x2454) == 2) {
        Player_SetRoleAptitude(arg0 + 0x7B98, 2, 1);
    } else {
        Player_SetRoleAptitude(arg0 + 0x7B98, 2, 0);
    }
    return -1;
}

/* Keeps the second fastball chosen and goes on to its level, or removes it. */
s32 EditAbilityMenu_StoreSecondFastball(u8* arg0, u8* arg1) {
    extern void Player_SetPitchType(void*, u8, u8);
    extern u8 Player_GetPitchLevel(void*, u8);
    extern void Player_SetPitchLevel(void*, u8, u8);
    extern void EditAbilityMenu_ListPitcherLines(void*);
    s32 n = *(s32*)(arg1 + 0x2454);
    if (n < 1) {
        Player_SetPitchType(arg0 + 0x7B98, 7, n + 2);
        if (!Player_GetPitchLevel(arg0 + 0x7B98, 7)) {
            Player_SetPitchLevel(arg0 + 0x7B98, 7, 1);
        }
        EditAbilityMenu_ListPitcherLines(arg0);
        return 0x10;
    } else {
        Player_SetPitchType(arg0 + 0x7B98, 7, 0);
    }
    EditAbilityMenu_ListPitcherLines(arg0);
    return -1;
}

/* Keeps the level chosen for the second fastball. */
s32 EditAbilityMenu_StoreSecondFastballLevel(u8* arg0, u8* arg1) {
    extern void Player_SetPitchLevel(void*, u8, u8);
    extern void EditAbilityMenu_ListPitcherLines(void*);
    Player_SetPitchLevel(arg0 + 0x7B98, 7, *(u32*)(arg1 + 0x970));
    EditAbilityMenu_ListPitcherLines(arg0);
    return -1;
}

/* Keeps the pitch that breaks down and towards his glove side (curves) chosen and goes on to its level, or removes
   it. */
s32 EditAbilityMenu_StoreGloveSideDownPitch(u8* arg0, u8* arg1) {
    extern void Player_SetPitchType(void*, u8, u8);
    extern u8 Player_GetPitchLevel(void*, u8);
    extern void Player_SetPitchLevel(void*, u8, u8);
    extern void EditAbilityMenu_ListPitcherLines(void*);
    s32 n = *(s32*)(arg1 + 0x2454);
    if (n < 5) {
        Player_SetPitchType(arg0 + 0x7B98, 3, breakingKinds[n]);
        if (!Player_GetPitchLevel(arg0 + 0x7B98, 3)) {
            Player_SetPitchLevel(arg0 + 0x7B98, 3, 1);
        }
        EditAbilityMenu_ListPitcherLines(arg0);
        return 0x13;
    } else {
        Player_SetPitchType(arg0 + 0x7B98, 3, 0);
        Player_SetPitchType(arg0 + 0x7B98, 9, 0);
    }
    EditAbilityMenu_ListPitcherLines(arg0);
    return -1;
}

/* Keeps the level chosen for the pitch that breaks down and towards his glove side (curves). */
s32 EditAbilityMenu_StoreGloveSideDownPitchLevel(u8* arg0, u8* arg1) {
    extern void Player_SetPitchLevel(void*, u8, u8);
    extern void EditAbilityMenu_ListPitcherLines(void*);
    Player_SetPitchLevel(arg0 + 0x7B98, 3, *(u32*)(arg1 + 0x970));
    EditAbilityMenu_ListPitcherLines(arg0);
    return -1;
}

/* Keeps the second pitch that breaks down and towards his glove side chosen and goes on to its level, or removes
   it. */
s32 EditAbilityMenu_StoreSecondGloveSideDownPitch(u8* arg0, u8* arg1) {
    extern void Player_SetPitchType(void*, u8, u8);
    extern u8 Player_GetPitchLevel(void*, u8);
    extern void Player_SetPitchLevel(void*, u8, u8);
    extern void EditAbilityMenu_ListPitcherLines(void*);
    s32 n = *(s32*)(arg1 + 0x2454);
    if (n < 5) {
        Player_SetPitchType(arg0 + 0x7B98, 9, breakingKinds[n]);
        if (!Player_GetPitchLevel(arg0 + 0x7B98, 9)) {
            Player_SetPitchLevel(arg0 + 0x7B98, 9, 1);
        }
        EditAbilityMenu_ListPitcherLines(arg0);
        return 0x14;
    } else {
        Player_SetPitchType(arg0 + 0x7B98, 9, 0);
    }
    EditAbilityMenu_ListPitcherLines(arg0);
    return -1;
}

/* Keeps the level chosen for the second pitch that breaks down and towards his glove side. */
s32 EditAbilityMenu_StoreSecondGloveSideDownPitchLevel(u8* arg0, u8* arg1) {
    extern void Player_SetPitchLevel(void*, u8, u8);
    extern void EditAbilityMenu_ListPitcherLines(void*);
    Player_SetPitchLevel(arg0 + 0x7B98, 9, *(u32*)(arg1 + 0x970));
    EditAbilityMenu_ListPitcherLines(arg0);
    return -1;
}

/* Keeps the pitch that breaks towards his throwing side chosen and goes on to its level, or removes it. */
s32 EditAbilityMenu_StoreArmSidePitch(u8* arg0, u8* arg1) {
    extern void Player_SetPitchType(void*, u8, u8);
    extern u8 Player_GetPitchLevel(void*, u8);
    extern void Player_SetPitchLevel(void*, u8, u8);
    extern void EditAbilityMenu_ListPitcherLines(void*);
    s32 n = *(s32*)(arg1 + 0x2454);
    if (n < 3) {
        Player_SetPitchType(arg0 + 0x7B98, 6, n + 0x17);
        if (!Player_GetPitchLevel(arg0 + 0x7B98, 6)) {
            Player_SetPitchLevel(arg0 + 0x7B98, 6, 1);
        }
        EditAbilityMenu_ListPitcherLines(arg0);
        return 0x17;
    } else {
        Player_SetPitchType(arg0 + 0x7B98, 6, 0);
        Player_SetPitchType(arg0 + 0x7B98, 0xC, 0);
    }
    EditAbilityMenu_ListPitcherLines(arg0);
    return -1;
}

/* Keeps the level chosen for the pitch that breaks towards his throwing side. */
s32 EditAbilityMenu_StoreArmSidePitchLevel(u8* arg0, u8* arg1) {
    extern void Player_SetPitchLevel(void*, u8, u8);
    extern void EditAbilityMenu_ListPitcherLines(void*);
    Player_SetPitchLevel(arg0 + 0x7B98, 6, *(u32*)(arg1 + 0x970));
    EditAbilityMenu_ListPitcherLines(arg0);
    return -1;
}

/* Keeps the second pitch that breaks towards his throwing side chosen and goes on to its level, or removes it. */
s32 EditAbilityMenu_StoreSecondArmSidePitch(u8* arg0, u8* arg1) {
    extern void Player_SetPitchType(void*, u8, u8);
    extern u8 Player_GetPitchLevel(void*, u8);
    extern void Player_SetPitchLevel(void*, u8, u8);
    extern void EditAbilityMenu_ListPitcherLines(void*);
    s32 n = *(s32*)(arg1 + 0x2454);
    if (n < 3) {
        Player_SetPitchType(arg0 + 0x7B98, 0xC, n + 0x17);
        if (!Player_GetPitchLevel(arg0 + 0x7B98, 0xC)) {
            Player_SetPitchLevel(arg0 + 0x7B98, 0xC, 1);
        }
        EditAbilityMenu_ListPitcherLines(arg0);
        return 0x18;
    } else {
        Player_SetPitchType(arg0 + 0x7B98, 0xC, 0);
    }
    EditAbilityMenu_ListPitcherLines(arg0);
    return -1;
}

/* Keeps the level chosen for the second pitch that breaks towards his throwing side. */
s32 EditAbilityMenu_StoreSecondArmSidePitchLevel(u8* arg0, u8* arg1) {
    extern void Player_SetPitchLevel(void*, u8, u8);
    extern void EditAbilityMenu_ListPitcherLines(void*);
    Player_SetPitchLevel(arg0 + 0x7B98, 0xC, *(u32*)(arg1 + 0x970));
    EditAbilityMenu_ListPitcherLines(arg0);
    return -1;
}

/* Keeps the pitch that breaks towards his glove side (sliders) chosen and goes on to its level, or removes it. */
s32 EditAbilityMenu_StoreGloveSidePitch(u8* arg0, u8* arg1) {
    extern void Player_SetPitchType(void*, u8, u8);
    extern u8 Player_GetPitchLevel(void*, u8);
    extern void Player_SetPitchLevel(void*, u8, u8);
    extern void EditAbilityMenu_ListPitcherLines(void*);
    s32 n = *(s32*)(arg1 + 0x2454);
    if (n < 3) {
        Player_SetPitchType(arg0 + 0x7B98, 2, n + 3);
        if (!Player_GetPitchLevel(arg0 + 0x7B98, 2)) {
            Player_SetPitchLevel(arg0 + 0x7B98, 2, 1);
        }
        EditAbilityMenu_ListPitcherLines(arg0);
        return 0x11;
    } else {
        Player_SetPitchType(arg0 + 0x7B98, 2, 0);
        Player_SetPitchType(arg0 + 0x7B98, 8, 0);
    }
    EditAbilityMenu_ListPitcherLines(arg0);
    return -1;
}

/* Keeps the level chosen for the pitch that breaks towards his glove side (sliders). */
s32 EditAbilityMenu_StoreGloveSidePitchLevel(u8* arg0, u8* arg1) {
    extern void Player_SetPitchLevel(void*, u8, u8);
    extern void EditAbilityMenu_ListPitcherLines(void*);
    Player_SetPitchLevel(arg0 + 0x7B98, 2, *(u32*)(arg1 + 0x970));
    EditAbilityMenu_ListPitcherLines(arg0);
    return -1;
}

/* Keeps the second pitch that breaks towards his glove side chosen and goes on to its level, or removes it. */
s32 EditAbilityMenu_StoreSecondGloveSidePitch(u8* arg0, u8* arg1) {
    extern void Player_SetPitchType(void*, u8, u8);
    extern u8 Player_GetPitchLevel(void*, u8);
    extern void Player_SetPitchLevel(void*, u8, u8);
    extern void EditAbilityMenu_ListPitcherLines(void*);
    s32 n = *(s32*)(arg1 + 0x2454);
    if (n < 3) {
        Player_SetPitchType(arg0 + 0x7B98, 8, n + 3);
        if (!Player_GetPitchLevel(arg0 + 0x7B98, 8)) {
            Player_SetPitchLevel(arg0 + 0x7B98, 8, 1);
        }
        EditAbilityMenu_ListPitcherLines(arg0);
        return 0x12;
    } else {
        Player_SetPitchType(arg0 + 0x7B98, 8, 0);
    }
    EditAbilityMenu_ListPitcherLines(arg0);
    return -1;
}

/* Keeps the level chosen for the second pitch that breaks towards his glove side. */
s32 EditAbilityMenu_StoreSecondGloveSidePitchLevel(u8* arg0, u8* arg1) {
    extern void Player_SetPitchLevel(void*, u8, u8);
    extern void EditAbilityMenu_ListPitcherLines(void*);
    Player_SetPitchLevel(arg0 + 0x7B98, 8, *(u32*)(arg1 + 0x970));
    EditAbilityMenu_ListPitcherLines(arg0);
    return -1;
}

/* Keeps the pitch that breaks down and towards his throwing side chosen and goes on to its level, or removes it. */
s32 EditAbilityMenu_StoreArmSideDownPitch(u8* arg0, u8* arg1) {
    extern void Player_SetPitchType(void*, u8, u8);
    extern u8 Player_GetPitchLevel(void*, u8);
    extern void Player_SetPitchLevel(void*, u8, u8);
    extern void EditAbilityMenu_ListPitcherLines(void*);
    s32 n = *(s32*)(arg1 + 0x2454);
    if (n < 3) {
        Player_SetPitchType(arg0 + 0x7B98, 5, n + 0x14);
        if (!Player_GetPitchLevel(arg0 + 0x7B98, 5)) {
            Player_SetPitchLevel(arg0 + 0x7B98, 5, 1);
        }
        EditAbilityMenu_ListPitcherLines(arg0);
        return 0x19;
    } else {
        Player_SetPitchType(arg0 + 0x7B98, 5, 0);
        Player_SetPitchType(arg0 + 0x7B98, 0xB, 0);
    }
    EditAbilityMenu_ListPitcherLines(arg0);
    return -1;
}

/* Keeps the level chosen for the pitch that breaks down and towards his throwing side. */
s32 EditAbilityMenu_StoreArmSideDownPitchLevel(u8* arg0, u8* arg1) {
    extern void Player_SetPitchLevel(void*, u8, u8);
    extern void EditAbilityMenu_ListPitcherLines(void*);
    Player_SetPitchLevel(arg0 + 0x7B98, 5, *(u32*)(arg1 + 0x970));
    EditAbilityMenu_ListPitcherLines(arg0);
    return -1;
}

/* Keeps the second pitch that breaks down and towards his throwing side chosen and goes on to its level, or
   removes it. */
s32 EditAbilityMenu_StoreSecondArmSideDownPitch(u8* arg0, u8* arg1) {
    extern void Player_SetPitchType(void*, u8, u8);
    extern u8 Player_GetPitchLevel(void*, u8);
    extern void Player_SetPitchLevel(void*, u8, u8);
    extern void EditAbilityMenu_ListPitcherLines(void*);
    s32 n = *(s32*)(arg1 + 0x2454);
    if (n < 3) {
        Player_SetPitchType(arg0 + 0x7B98, 0xB, n + 0x14);
        if (!Player_GetPitchLevel(arg0 + 0x7B98, 0xB)) {
            Player_SetPitchLevel(arg0 + 0x7B98, 0xB, 1);
        }
        EditAbilityMenu_ListPitcherLines(arg0);
        return 0x1A;
    } else {
        Player_SetPitchType(arg0 + 0x7B98, 0xB, 0);
    }
    EditAbilityMenu_ListPitcherLines(arg0);
    return -1;
}

/* Keeps the level chosen for the second pitch that breaks down and towards his throwing side. */
s32 EditAbilityMenu_StoreSecondArmSideDownPitchLevel(u8* arg0, u8* arg1) {
    extern void Player_SetPitchLevel(void*, u8, u8);
    extern void EditAbilityMenu_ListPitcherLines(void*);
    Player_SetPitchLevel(arg0 + 0x7B98, 0xB, *(u32*)(arg1 + 0x970));
    EditAbilityMenu_ListPitcherLines(arg0);
    return -1;
}

/* Keeps the pitch that breaks straight down chosen and goes on to its level, or removes it. */
s32 EditAbilityMenu_StoreDownPitch(u8* arg0, u8* arg1) {
    extern void Player_SetPitchType(void*, u8, u8);
    extern u8 Player_GetPitchLevel(void*, u8);
    extern void Player_SetPitchLevel(void*, u8, u8);
    extern void EditAbilityMenu_ListPitcherLines(void*);
    s32 n = *(s32*)(arg1 + 0x2454);
    if (n < 8) {
        Player_SetPitchType(arg0 + 0x7B98, 4, n + 0xC);
        if (!Player_GetPitchLevel(arg0 + 0x7B98, 4)) {
            Player_SetPitchLevel(arg0 + 0x7B98, 4, 1);
        }
        EditAbilityMenu_ListPitcherLines(arg0);
        return 0x15;
    } else {
        Player_SetPitchType(arg0 + 0x7B98, 4, 0);
        Player_SetPitchType(arg0 + 0x7B98, 0xA, 0);
    }
    EditAbilityMenu_ListPitcherLines(arg0);
    return -1;
}

/* Keeps the level chosen for the pitch that breaks straight down. */
s32 EditAbilityMenu_StoreDownPitchLevel(u8* arg0, u8* arg1) {
    extern void Player_SetPitchLevel(void*, u8, u8);
    extern void EditAbilityMenu_ListPitcherLines(void*);
    Player_SetPitchLevel(arg0 + 0x7B98, 4, *(u32*)(arg1 + 0x970));
    EditAbilityMenu_ListPitcherLines(arg0);
    return -1;
}

/* Keeps the second pitch that breaks straight down chosen and goes on to its level, or removes it. */
s32 EditAbilityMenu_StoreSecondDownPitch(u8* arg0, u8* arg1) {
    extern void Player_SetPitchType(void*, u8, u8);
    extern u8 Player_GetPitchLevel(void*, u8);
    extern void Player_SetPitchLevel(void*, u8, u8);
    extern void EditAbilityMenu_ListPitcherLines(void*);
    s32 n = *(s32*)(arg1 + 0x2454);
    if (n < 8) {
        Player_SetPitchType(arg0 + 0x7B98, 0xA, n + 0xC);
        if (!Player_GetPitchLevel(arg0 + 0x7B98, 0xA)) {
            Player_SetPitchLevel(arg0 + 0x7B98, 0xA, 1);
        }
        EditAbilityMenu_ListPitcherLines(arg0);
        return 0x16;
    } else {
        Player_SetPitchType(arg0 + 0x7B98, 0xA, 0);
    }
    EditAbilityMenu_ListPitcherLines(arg0);
    return -1;
}

/* Keeps the level chosen for the second pitch that breaks straight down. */
s32 EditAbilityMenu_StoreSecondDownPitchLevel(u8* arg0, u8* arg1) {
    extern void Player_SetPitchLevel(void*, u8, u8);
    extern void EditAbilityMenu_ListPitcherLines(void*);
    Player_SetPitchLevel(arg0 + 0x7B98, 0xA, *(u32*)(arg1 + 0x970));
    EditAbilityMenu_ListPitcherLines(arg0);
    return -1;
}

#pragma cplusplus on
/* Starts a small window of the ability editor. */
extern "C" void *EditPanel_Create(void *arg0, void *arg1, s32 arg2, s16 x, s16 y) {
    void *o;
    *(void **)arg0 = lbl_1_data_142C4C;
    SlideGroup_Create((u8 *)arg0 + 4);
    *(s32 *)((u8 *)arg0 + 0x2C) = arg2;
    o = Screen_CreatePanel((s32)arg1, 0);
    *(void **)((u8 *)arg0 + 0x28) = o;
    if (arg2 == 0) {
        Panel_SetPalette(o, 3);
    } else {
        Panel_SetPalette(o, 2);
    }
    Pane_SetRoot(*(void **)((u8 *)arg0 + 0x28), 0);
    (*(VArg4F9190 **)((u8 *)arg0 + 0x28))->vf10(0);
    *(s32 *)((u8 *)arg0 + 0x20) = 0;
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus on
#pragma cplusplus on
/* Destroys a small window of the ability editor. */
extern "C" void *EditPanel_Destroy(void *arg0, s32 arg1) {
    u8 *self = (u8 *)arg0;
    if (arg0 != 0) {
        VCls501FE8 *o;
        *(void **)self = lbl_1_data_142C4C;
        SlideGroup_Reset(self + 4);
        o = *(VCls501FE8 **)(self + 0x28);
        if (o != 0) {
            if (o != 0) o->vf08(1);
            *(VCls501FE8 **)(self + 0x28) = 0;
        }
        SlideGroup_Destroy(self + 4, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset
#pragma cplusplus reset

#pragma cplusplus on
/* One frame of a small window: opens, asks for the answer and closes; tells the answer when closed. */
extern "C" s32 EditPanel_Update(u8 *arg0) {
    extern void SlideGroup_Add(void *, void *);
    extern void SlideGroup_StartAll(void *, s32, s32, s32, s32);
    extern void SlideGroup_Update(void *);
    extern s32 SlideGroup_IsOver(void *);
    if (*(s32 *)(arg0 + 0x20) == 0) {
        (*(VArg4F9190 **)(arg0 + 0x28))->vf10(1);
        SlideGroup_Add(arg0 + 4, *(void **)(arg0 + 0x28));
        *(s32 *)(arg0 + 0x20) = 1;
        SlideGroup_StartAll(arg0 + 4, 1, 3, 0, 5);
    } else if ((u32)SlideGroup_IsOver(arg0 + 4) == 1) {
        if (*(s32 *)(arg0 + 0x20) == 1) {
            s32 r = ((VObj4F9190 *)arg0)->vf10();
            *(s32 *)(arg0 + 0x24) = r;
            if (r != 0) {
                *(s32 *)(arg0 + 0x20) = 2;
                SlideGroup_StartAll(arg0 + 4, 2, 3, 0, 5);
            }
        } else {
            return *(s32 *)(arg0 + 0x24);
        }
    } else {
        SlideGroup_Update(arg0 + 4);
    }
    return 0;
}
#pragma cplusplus reset

s32 fn_1_4F9280(void) { return -1; }

/* Notes the size of a small window and the limits of the screen it has to stay in. */
void EditPanel_SetPlace(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s16 *p;
    *(s16 *)((u8 *)arg0 + 0x3A) = arg2;
    *(s16 *)((u8 *)arg0 + 0x3C) = arg3;
    p = Layout_GetPlace(0xBDF, places[arg5]);
    *(s16 *)((u8 *)arg0 + 0x38) = p[0];
    *(s16 *)((u8 *)arg0 + 0x3E) = p[1];
    p = Layout_GetPlace(0xBDF, places[arg6]);
    *(s16 *)((u8 *)arg0 + 0x40) = p[1];
    EditPanel_SetHeight(arg0, arg4);
}

#pragma cplusplus on
/* Gives a small window its height and keeps it inside the screen, centred on its line. */
extern "C" void EditPanel_SetHeight(void *self, s32 arg1) {
    u8 *arg0 = (u8 *)self;
    s16 x = *(s16 *)(arg0 + 0x3A) - arg1 / 2;
    if (x < *(s16 *)(arg0 + 0x3E)) {
        x = *(s16 *)(arg0 + 0x3E);
    } else if (x + arg1 > *(s16 *)(arg0 + 0x40)) {
        x = *(s16 *)(arg0 + 0x40) - arg1;
    }
    (*(VSelf4E23E0 **)(arg0 + 0x28))->vf3C((f32)*(s16 *)(arg0 + 0x3C), (f32)arg1);
    Pane_SetPosXY(*(void **)(arg0 + 0x28), (f32)*(s16 *)(arg0 + 0x38), (f32)x);
}
#pragma cplusplus reset
extern void *lbl_1_data_142C38[];

extern void EditPanel_SetPlace(void *, s32, s32, s32, s32, s32, s32);
#pragma opt_lifetimes off
#pragma use_lmw_stmw on
#pragma opt_lifetimes reset
/* the panel of a list */
void *EditListPanel_Create(void *self, void *window, s32 page, s16 x, s16 y) {
    EditPanel_Create(self, window, page, x, y);
    ((ListPanel_4F14F8 *)self)->vtable = lbl_1_data_142C38;
    __construct_array(((ListPanel_4F14F8 *)self)->boxes, Picture_Create, Picture_Destroy, 0x100, 27);
    __construct_array(((ListPanel_4F14F8 *)self)->texts, Picture_Create, Picture_Destroy, 0x100, 9);
    EditPanel_SetPlace(self, x, y, 0x126, 0x13A, 25, 27);
    ((ListPanel_4F14F8 *)self)->chosen = 0;
    return self;
}
#pragma opt_lifetimes off

#pragma cplusplus on

extern "C" void *lbl_1_data_142C38[];
/* Destroys the window that offers a list. */
extern "C" void *EditListPanel_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VCls501FE8 *obj = *(VCls501FE8 **)((char *)arg0 + 0x44);
        *(void **)arg0 = lbl_1_data_142C38;
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(VCls501FE8 **)((char *)arg0 + 0x44) = 0;
        }
        __destroy_arr((char *)arg0 + 0x1B50, (void *)Picture_Destroy, 0x100, 9);
        __destroy_arr((char *)arg0 + 0x50, (void *)Picture_Destroy, 0x100, 0x1B);
        EditPanel_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Moves through the list of a window with the buttons, going round at the ends. */
extern "C" s32 EditListPanel_UpdateInput(u8 *arg0) {
    if (Input_IsUpPressed(0)) {
        if (--*(s32 *)(arg0 + 0x2454) < 0) {
            *(s32 *)(arg0 + 0x2454) = *(s32 *)(arg0 + 0x2450) - 1;
        }
        EditListPanel_SetChoice(arg0, *(s32 *)(arg0 + 0x2454));
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsDownPressed(0)) {
        if (++*(s32 *)(arg0 + 0x2454) >= *(s32 *)(arg0 + 0x2450)) {
            *(s32 *)(arg0 + 0x2454) = 0;
        }
        EditListPanel_SetChoice(arg0, *(s32 *)(arg0 + 0x2454));
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsAcceptPressed(0)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        return 1;
    } else if (Input_IsCancelPressed(0)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        return -1;
    }
    return 0;
}

#pragma cplusplus reset

#pragma use_lmw_stmw reset
#pragma opt_lifetimes reset
extern void Pane_AddPosXY(void *, f32, f32);
extern void *CursorFrame_New(void *, s32);
/* fills a panel with a list of pictures, and with an empty line at the end when asked */
void EditListPanel_Fill(ListPanel_4F14F8 *self, s32 *pics, s32 count, s32 place, u8 withEmpty) {
    s16 *p;
    s16 top;
    s16 textY;
    s16 y;
    s16 step;
    s16 textX;
    s32 i;
    s32 j;
    s32 *boxPics = listPics[self->page];
    self->count = count;
    p = Layout_GetPlace(0xBDF, places[place]);
    textX = p[0];
    textY = p[1];
    step = Layout_GetPlace(0xBDF, places[30])[1];
    p = Layout_GetPlace(0xBDF, places[29]);
    top = p[1];
    step -= top;
    y = top;
    for (i = 0; i < count; i++) {
        for (j = 0; j < 3; j++) {
            Pane_SetRoot(self->boxes[i][j], 0);
            Screen_AttachNode(self->boxes[i][j], self->window);
            Picture_Load(self->boxes[i][j], 0xBDF, boxPics[j]);
            Pane_AddPosXY(self->boxes[i][j], (f32)p[0], (f32)y);
        }
        Pane_SetRoot(self->texts[i], 0);
        Screen_AttachNode(self->texts[i], self->window);
        Picture_Load(self->texts[i], 0xBDF, pics[i]);
        Pane_AddPosXY(self->texts[i], (f32)(p[0] + textX), (f32)(y + textY));
        y += step;
    }
    if (withEmpty) {
        self->count++;
        for (j = 0; j < 3; j++) {
            Pane_SetRoot(self->boxes[i][j], 0);
            Screen_AttachNode(self->boxes[i][j], self->window);
            Picture_Load(self->boxes[i][j], 0xBDF, boxPics[j]);
            Pane_AddPosXY(self->boxes[i][j], (f32)p[0], (f32)y);
        }
        Pane_SetRoot(self->texts[i], 0);
        Screen_AttachNode(self->texts[i], self->window);
        Picture_Load(self->texts[i], 0xBDF, zonePics[0]);
        Pane_AddPosXY(self->texts[i], (f32)(textX + p[0] + 22), (f32)(y + textY));
        y += step;
    }
    EditPanel_SetHeight(self, (s16)(y + top));
    self->cursor = CursorFrame_New(self->window, 0);
    Pane_SetRoot(self->cursor, 0);
    CursorFrame_SetSize(self->cursor, 232.0f, 26.0f);
}


/* Chooses an entry of the list of a window and puts the cursor on it. */
void EditListPanel_SetChoice(u8 *arg0, s32 arg1) {
    f32 y;
    *(s32 *)(arg0 + 0x2454) = arg1;
    y = Pane_GetY(arg0 + arg1 * 0x300 + 0x50);
    Pane_SetPosXY(*(void **)(arg0 + 0x44), Pane_GetX(arg0 + *(s32 *)(arg0 + 0x2454) * 0x300 + 0x50), y);
}
#pragma cplusplus on
extern "C" void Pane_AddPosXY(void *, f32, f32);
extern "C" void *CursorFrame_New(void *, s32);
extern "C" void *Screen_CreateButtonIcon(void *, s32);
extern "C" void *GradeIcon_CreateIn(void *);
extern "C" void *EditPanel_Create(void *, void *, s32, s16, s16);
extern "C" void *EditPanel_Destroy(void *, s32);
/* the panels that open over the list; their members call the engine's own constructors and destructors */
struct Sprite_4F9A40 {
    u8 data[0x100];
    inline Sprite_4F9A40() { Picture_Create(this); }
    inline ~Sprite_4F9A40() { Picture_Destroy(this, -1); }
};
template <int N> struct Sprites_4F9A40 {
    u8 item[N][0x100];
    inline Sprites_4F9A40() { __construct_array(this, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, N); }
    inline ~Sprites_4F9A40() { __destroy_arr(this, (void *)Picture_Destroy, 0x100, N); }
};
struct Panel_4F9A40 {
    void *vtable;
    u8 pad4[0x24];
    void *window;           /* 0x28 */
    s32 page;               /* 0x2C */
    s32 line;               /* 0x30 */
    s32 parent;             /* 0x34 */
    u8 pad38[0xC];
    inline Panel_4F9A40(void **table, void *window, s32 page, s16 &x, s16 &y) {
        EditPanel_Create(this, window, page, x, y);
        vtable = table;
    }
    inline ~Panel_4F9A40() { EditPanel_Destroy(this, 0); }
};
/* the panel of a value with up to three digits */
struct NumberPanel_4F9A40 : public Panel_4F9A40 {
    void *digits[3];                /* 0x44 */
    void *layer;                    /* 0x50 */
    void *letter;                   /* 0x54 */
    void *arrowUp;                  /* 0x58 */
    void *arrowDown;                /* 0x5C */
    Sprites_4F9A40<3> boxes;        /* 0x60 */
    Sprite_4F9A40 title;            /* 0x360 */
    Sprites_4F9A40<3> places;       /* 0x460 */
    Sprite_4F9A40 unit;             /* 0x760 */
    Sprite_4F9A40 mark;             /* 0x860 */
    s32 digitCount;                 /* 0x960 */
    s32 digit;                      /* 0x964 */
    s32 low;                        /* 0x968 */
    s32 high;                       /* 0x96C */
    s32 value;                      /* 0x970 */
    f32 alpha;                      /* 0x974 */
    s32 blink;                      /* 0x978 */
    s32 angle;                      /* 0x97C */
    s32 kind;                       /* 0x980 */
NumberPanel_4F9A40(void *window, s32 page, s16 x, s16 y);
    inline NumberPanel_4F9A40(void *window, s32 page, s16 &x, s16 &y, u8 *&box, s32 &i, u8 *&place);
    inline ~NumberPanel_4F9A40();
};
#pragma dont_inline off
inline NumberPanel_4F9A40::NumberPanel_4F9A40(void *window, s32 page, s16 &x, s16 &y, u8 *&box, s32 &i, u8 *&place) : Panel_4F9A40((void **)((u8 *)lbl_1_data_142C24), window, page, x, y) {
    s16 *p;
    s32 *pics;
    EditPanel_SetPlace(this, x, y, 0x144, 0x66, 26, 28);
    p = Layout_GetPlace(0xBDF, ::places[35]);
    pics = numberPics[this->page];
    for (i = 0; i < 3; i++) {
        Pane_SetRoot(boxes.item[i], 0);
        box = boxes.item[i];
        Screen_AttachNode(box, this->window);
        Picture_Load(box, 0xBDF, pics[i]);
        Pane_AddPosXY(boxes.item[i], (f32)p[0], (f32)p[1]);
    }
    layer = CursorFrame_New(this->window, 0);
    Pane_SetRoot(layer, 0);
    CursorFrame_SetSize(layer, 294.0f, 48.0f);
    Pane_SetPosXY(layer, (f32)p[0], (f32)p[1]);
    Pane_SetRoot(title.data, 0);
    Screen_AttachNode(title.data, layer);
    ((V4FDA24 *)title.data)->vf10(0);
    for (i = 0; i < 3; i++) {
        Pane_SetRoot(places.item[i], 0);
        place = places.item[i];
        Screen_AttachNode(place, layer);
        Picture_Load(place, 0xBDF, digitPics[0]);
        ((V4FDA24 *)places.item[i])->vf10(0);
    }
    Pane_SetRoot(mark.data, 0);
    Screen_AttachNode(mark.data, places.item[0]);
    Picture_Load(mark.data, 0xBDF, digitPics[1]);
    Pane_SetPosXY(mark.data, 2.0f, 3.0f);
    ((V4FDA24 *)mark.data)->vf10(0);
    for (i = 0; i < 3; i++) {
        digits[i] = NumberText_Create(places.item[i], 0, 1);
        Pane_SetRoot(digits[i], 0);
        NumberText_SetAlign(digits[i], 1);
        if (page == 0) {
            NumberText_SetColor(digits[i], 2);
        } else {
            NumberText_SetColor(digits[i], 1);
        }
        Pane_SetPosXY(digits[i], 18.0f, 24.0f);
        NumberText_SetValue(digits[i], 0, 1, 0);
    }
    Pane_SetRoot(unit.data, 0);
    Screen_AttachNode(unit.data, layer);
    ((V4FDA24 *)unit.data)->vf10(0);
    letter = GradeIcon_CreateIn(layer);
    Pane_SetRoot(letter, 0);
    ((V4FDA24 *)letter)->vf10(0);
    arrowUp = Screen_CreateButtonIcon(places.item[0], 4);
    Pane_SetRoot(arrowUp, 0);
    Pane_SetPosXY(arrowUp, 2.0f, -18.0f);
    arrowDown = Screen_CreateButtonIcon(places.item[0], 5);
    Pane_SetRoot(arrowDown, 0);
    Pane_SetPosXY(arrowDown, 2.0f, 30.0f);
    digitCount = 0;
    digit = 0;
    kind = -1;
    low = 0;
    high = 0;
    value = 0;
    alpha = 1.0f;
    blink = 0;
    angle = 0;
}
#pragma cplusplus on
extern "C" void Pane_AddPosXY(void *, f32, f32);
extern "C" void *CursorFrame_New(void *, s32);
extern "C" void *Screen_CreateButtonIcon(void *, s32);
extern "C" void *GradeIcon_CreateIn(void *);
extern "C" void *EditPanel_Create(void *, void *, s32, s16, s16);
extern "C" void *EditPanel_Destroy(void *, s32);
/* the panels that open over the list; their members call the engine's own constructors and destructors */
/* the panel of a value with up to three digits */
#pragma dont_inline off

NumberPanel_4F9A40::NumberPanel_4F9A40(void *window, s32 page, s16 x, s16 y) : Panel_4F9A40((void **)((u8 *)lbl_1_data_142C24), window, page, x, y) {
    u8 *box;
    s32 i;
    u8 *place;
    void **slot;
    s16 *p;
    s32 *pics;
    EditPanel_SetPlace(this, x, y, 0x144, 0x66, 26, 28);
    p = Layout_GetPlace(0xBDF, ::places[35]);
    pics = numberPics[this->page];
    for (i = 0; i < 3; i++) {
        Pane_SetRoot(boxes.item[i], 0);
        box = boxes.item[i];
        Screen_AttachNode(box, this->window);
        Picture_Load(box, 0xBDF, pics[i]);
        Pane_AddPosXY(boxes.item[i], (f32)p[0], (f32)p[1]);
    }
    layer = CursorFrame_New(this->window, 0);
    Pane_SetRoot(layer, 0);
    CursorFrame_SetSize(layer, 294.0f, 48.0f);
    Pane_SetPosXY(layer, (f32)p[0], (f32)p[1]);
    Pane_SetRoot(title.data, 0);
    Screen_AttachNode(title.data, layer);
    ((V4FDA24 *)title.data)->vf10(0);
    for (i = 0; i < 3; i++) {
        Pane_SetRoot(places.item[i], 0);
        place = places.item[i];
        Screen_AttachNode(place, layer);
        Picture_Load(place, 0xBDF, digitPics[0]);
        ((V4FDA24 *)places.item[i])->vf10(0);
    }
    Pane_SetRoot(mark.data, 0);
    Screen_AttachNode(mark.data, places.item[0]);
    Picture_Load(mark.data, 0xBDF, digitPics[1]);
    Pane_SetPosXY(mark.data, 2.0f, 3.0f);
    ((V4FDA24 *)mark.data)->vf10(0);
    for (i = 0; i < 3; i++) {
        place = places.item[i];
        slot = (void **)((u8 *)this + i * 4);
        slot[17] = NumberText_Create(place, 0, 1);
        Pane_SetRoot(slot[17], 0);
        NumberText_SetAlign(slot[17], 1);
        if (page == 0) {
            NumberText_SetColor(slot[17], 2);
        } else {
            NumberText_SetColor(slot[17], 1);
        }
        Pane_SetPosXY(digits[i], 18.0f, 24.0f);
        NumberText_SetValue(digits[i], 0, 1, 0);
    }
    Pane_SetRoot(unit.data, 0);
    Screen_AttachNode(unit.data, layer);
    ((V4FDA24 *)unit.data)->vf10(0);
    letter = GradeIcon_CreateIn(layer);
    Pane_SetRoot(letter, 0);
    ((V4FDA24 *)letter)->vf10(0);
    arrowUp = Screen_CreateButtonIcon(places.item[0], 4);
    Pane_SetRoot(arrowUp, 0);
    Pane_SetPosXY(arrowUp, 2.0f, -18.0f);
    arrowDown = Screen_CreateButtonIcon(places.item[0], 5);
    Pane_SetRoot(arrowDown, 0);
    Pane_SetPosXY(arrowDown, 2.0f, 30.0f);
    digitCount = 0;
    digit = 0;
    kind = -1;
    low = 0;
    high = 0;
    value = 0;
    alpha = 1.0f;
    blink = 0;
    angle = 0;
}
#pragma dont_inline reset
#pragma cplusplus reset
#pragma dont_inline reset
#pragma cplusplus reset


#pragma cplusplus on
#pragma use_lmw_stmw on
/* Destroys the window that changes a number. */
extern "C" void *EditNumberPanel_Destroy(void *arg0, s32 arg1) {
    u8 *self = (u8 *)arg0;
    if (arg0 != 0) {
        s32 off;
        s32 i;
        VDel4FB554 *o;
        *(void **)self = ((u8 *)lbl_1_data_142C24);
        for (i = 0, off = 0; i < 3; i++, off += 4) {
            o = *(VDel4FB554 **)(self + (s32)off + 0x44);
            if (o != 0) {
                if (o != 0) o->vf08(1);
                *(void **)(self + off + 0x44) = 0;
            }
        }
        o = *(VDel4FB554 **)(self + 0x58);
        if (o != 0) {
            if (o != 0) o->vf08(1);
            *(void **)(self + 0x58) = 0;
        }
        o = *(VDel4FB554 **)(self + 0x5C);
        if (o != 0) {
            if (o != 0) o->vf08(1);
            *(void **)(self + 0x5C) = 0;
        }
        o = *(VDel4FB554 **)(self + 0x54);
        if (o != 0) {
            if (o != 0) o->vf08(1);
            *(void **)(self + 0x54) = 0;
        }
        o = *(VDel4FB554 **)(self + 0x50);
        if (o != 0) {
            if (o != 0) o->vf08(1);
            *(void **)(self + 0x50) = 0;
        }
        Picture_Destroy(self + 0x860, -1);
        Picture_Destroy(self + 0x760, -1);
        __destroy_arr(self + 0x460, (void *)Picture_Destroy, 0x100, 3);
        Picture_Destroy(self + 0x360, -1);
        __destroy_arr(self + 0x60, (void *)Picture_Destroy, 0x100, 3);
        EditPanel_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma fp_contract off
extern void *Math_SetFourFloats(void *, f32, f32, f32, f32);
extern f64 Math_SinOfFrame(s32);
extern void Node_SetColor(void *, void *);
typedef struct { f32 r, g, b, a; } __attribute__((aligned(16))) Color_4FA044;
/* moves between the digits and changes the one marked; 1 when accepted, -1 when left */
s32 EditNumberPanel_UpdateInput(NumberPanel_4F14F8 *self) {
    s32 i;
    s32 step;
    s32 old;
    s32 digit;
    Color_4FA044 color;
    step = 1;
    for (i = 0; i < self->digit; i++) {
        step *= 10;
    }
    Math_SetFourFloats(&color, 1.0f, 1.0f, 0.0f, 0.5f);
    color.g = 0.75 + 0.25 * Math_SinOfFrame(self->angle);
    if (self->blink % 2 == 0) {
        self->angle++;
    }
    self->blink++;
    Node_SetColor(self->mark, &color);
    if (Input_IsDownPressed(0)) {
        old = self->value;
        self->value = old - step;
        if (self->value < self->low) {
            if (old != self->low) {
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
            }
            self->value = self->low;
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
        EditNumberPanel_SetValue(self, self->value);
    } else if (Input_IsUpPressed(0)) {
        old = self->value;
        self->value = old + step;
        if (self->value > self->high) {
            if (old != self->high) {
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
            }
            self->value = self->high;
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
        EditNumberPanel_SetValue(self, self->value);
    } else if (Input_IsLeftPressed(0)) {
        digit = self->digit + 1;
        if (digit < self->digitCount) {
            self->digit = digit;
            Screen_AttachNode(self->arrowUp, self->places[self->digit]);
            Screen_AttachNode(self->arrowDown, self->places[self->digit]);
            Screen_AttachNode(self->mark, self->places[self->digit]);
            for (i = 0; i < 3; i++) {
                Screen_AttachNode(self->digits[i], self->places[i]);
            }
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsRightPressed(0)) {
        digit = self->digit - 1;
        if (digit >= 0) {
            self->digit = digit;
            Screen_AttachNode(self->arrowUp, self->places[self->digit]);
            Screen_AttachNode(self->arrowDown, self->places[self->digit]);
            Screen_AttachNode(self->mark, self->places[self->digit]);
            for (i = 0; i < 3; i++) {
                Screen_AttachNode(self->digits[i], self->places[i]);
            }
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsAcceptPressed(0)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        return 1;
    } else if (Input_IsCancelPressed(0)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        return -1;
    }
    return 0;
}
#pragma fp_contract reset


#pragma cplusplus on
/* Gives the window its number of digits and its lowest and highest value. */
extern "C" void EditNumberPanel_SetRange(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    u8 *p;
    s32 i;
    arg1 = (s16)(arg1 + (arg3 - 1) * 22);
    *(s32 *)(arg0 + 0x960) = arg3;
    p = arg0 + 0x460;
    for (i = 0; i < arg3; i++) {
        ((V4FDA24 *)p)->vf10(1);
        Pane_SetPosXY(p, (f32)arg1, (f32)arg2);
        arg1 = (s16)(arg1 - 22);
        p += 0x100;
    }
    ((V4FDA24 *)(arg0 + 0x860))->vf10(1);
    *(s32 *)(arg0 + 0x968) = arg4;
    *(s32 *)(arg0 + 0x96C) = arg5;
}
#pragma cplusplus reset

#pragma cplusplus on
/* Puts the name of the ability in the window that changes a number. */
extern "C" void EditNumberPanel_SetTitle(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    ((VCls5097CC *)(arg0 + 0x360))->vf10(1);
    Picture_Load(arg0 + 0x360, 0xBDF, arg3);
    Pane_SetPosXY(arg0 + 0x360, (f32)arg1, (f32)arg2);
}
/* Puts the unit, km/h or MPH, next to the number of a window. */
extern "C" void EditNumberPanel_SetUnit(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    ((VCls5097CC *)(arg0 + 0x760))->vf10(1);
    Picture_Load(arg0 + 0x760, 0xBDF, arg3);
    Pane_SetPosXY(arg0 + 0x760, (f32)arg1, (f32)arg2);
}

/* Shows next to the number the letter that goes with it. */
extern "C" void EditNumberPanel_SetLetter(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    *(s32 *)(arg0 + 0x980) = arg3;
    (*(VCls5097CC **)(arg0 + 0x54))->vf10(1);
    Pane_SetPosXY(*(void **)(arg0 + 0x54), (f32)arg1, (f32)arg2);
}
#pragma cplusplus on
extern "C" void Player_SetPitchSpeed(void*, u8);
extern "C" void Player_SetStamina(void*, u8);
extern "C" void Player_SetControl(void*, u8);
extern "C" void Player_SetErrorResistance(void*, u8);
extern "C" void Player_SetFielding(void*, u8);
extern "C" void Player_SetArmStrength(void*, u8);
extern "C" void Player_SetRunSpeed(void*, u8);
extern "C" void Player_SetPower(void*, u8);
extern "C" void Player_SetContact(void*, u8);
extern "C" void Player_SetTrajectory(void*, u8);
/* shows a number in the panel, and the letter that goes with it */
extern "C" void EditNumberPanel_SetValue(void *arg0, s32 value) {
    NumberPanel_4F14F8 *self = (NumberPanel_4F14F8 *)arg0;
    self->value = value;
    if (self->digitCount >= 3) {
        NumberText_SetValue(self->digits[2], value / 100 % 10, 1, 0);
    }
    if (self->digitCount >= 2) {
        NumberText_SetValue(self->digits[1], value / 10 % 10, 1, 0);
    }
    if (self->digitCount >= 1) {
        NumberText_SetValue(self->digits[0], value % 10, 1, 0);
    }
    if (self->kind != -1) {
        u8 player[0xE4];
        Player_Create(player);
        switch (self->kind) {
        case 12:
            Player_SetTrajectory(player, value - 1);
            break;
        case 0:
            Player_SetContact(player, value);
            break;
        case 1:
            Player_SetPower(player, value);
            break;
        case 2:
            Player_SetRunSpeed(player, value);
            break;
        case 3:
            Player_SetArmStrength(player, value);
            break;
        case 4:
            Player_SetFielding(player, value);
            break;
        case 5:
            Player_SetErrorResistance(player, value);
            break;
        case 6:
            Player_SetControl(player, value);
            break;
        case 7:
            Player_SetStamina(player, value);
            break;
        case -1:
            Player_SetPitchSpeed(player, value);
            break;
        }
        GradeIcon_ShowPlayerValue(self->letter, player, self->kind);
        Player_Destroy(player, -1);
    }
    if (value == self->high) {
        ButtonIcon_SetPressed(self->arrowUp, 1);
    } else {
        ButtonIcon_SetPressed(self->arrowUp, 0);
    }
    if (value == self->low) {
        ButtonIcon_SetPressed(self->arrowDown, 1);
    } else {
        ButtonIcon_SetPressed(self->arrowDown, 0);
    }
}
#pragma cplusplus reset
#pragma cplusplus on
/* the panel of a position: the same window with only a letter */
struct GradePanel_4FA930 : public Panel_4F9A40 {
    void *layer;                    /* 0x44 */
    void *letter;                   /* 0x48 */
    void *arrowUp;                  /* 0x4C */
    void *arrowDown;                /* 0x50 */
    u8 pad54[0xC];
    Sprites_4F9A40<3> boxes;        /* 0x60 */
    Sprite_4F9A40 title;            /* 0x360 */
    Sprite_4F9A40 place;            /* 0x460 */
    Sprite_4F9A40 mark;             /* 0x560 */
    s32 low;                        /* 0x660 */
    s32 high;                       /* 0x664 */
    s32 grade;                      /* 0x668 */
    inline GradePanel_4FA930(void *window, s32 page, s16 x, s16 y, u8 *&box, s32 &i);
    inline ~GradePanel_4FA930();
};
#pragma dont_inline off
inline GradePanel_4FA930::GradePanel_4FA930(void *window, s32 page, s16 x, s16 y, u8 *&box, s32 &i) : Panel_4F9A40((void **)((u8 *)lbl_1_data_142C10), window, page, x, y) {
    s16 *p;
    s32 *pics;
    EditPanel_SetPlace(this, x, y, 0x144, 0x66, 26, 28);
    p = Layout_GetPlace(0xBDF, ::places[35]);
    pics = numberPics[this->page];
    for (i = 0; i < 3; i++) {
        Pane_SetRoot(boxes.item[i], 0);
        box = boxes.item[i];
        Screen_AttachNode(box, this->window);
        Picture_Load(box, 0xBDF, pics[i]);
        Pane_AddPosXY(boxes.item[i], (f32)p[0], (f32)p[1]);
    }
    layer = CursorFrame_New(this->window, 0);
    Pane_SetRoot(layer, 0);
    CursorFrame_SetSize(layer, 294.0f, 48.0f);
    Pane_SetPosXY(layer, (f32)p[0], (f32)p[1]);
    Pane_SetRoot(title.data, 0);
    Screen_AttachNode(title.data, layer);
    ((V4FDA24 *)title.data)->vf10(0);
    Pane_SetRoot(place.data, 0);
    Screen_AttachNode(place.data, layer);
    Picture_Load(place.data, 0xBDF, digitPics[0]);
    ((V4FDA24 *)place.data)->vf10(0);
    Pane_SetRoot(mark.data, 0);
    Screen_AttachNode(mark.data, place.data);
    Picture_Load(mark.data, 0xBDF, digitPics[1]);
    Pane_SetPosXY(mark.data, 2.0f, 3.0f);
    ((V4FDA24 *)mark.data)->vf10(0);
    letter = GradeIcon_CreateIn(layer);
    Pane_SetRoot(letter, 0);
    ((V4FDA24 *)letter)->vf10(0);
    arrowUp = Screen_CreateButtonIcon(place.data, 4);
    Pane_SetRoot(arrowUp, 0);
    Pane_SetPosXY(arrowUp, 2.0f, -18.0f);
    arrowDown = Screen_CreateButtonIcon(place.data, 5);
    Pane_SetRoot(arrowDown, 0);
    Pane_SetPosXY(arrowDown, 2.0f, 30.0f);
    low = 0;
    high = 0;
    grade = 0;
}
/* Creates the window that changes how well a player plays a position. */
extern "C" void *EditGradePanel_Create(void *arg0, void *window, s32 page, s16 x, s16 y) {
    u8 *box;
    s32 i;
    return ((GradePanel_4FA930 *)arg0)->__ct(window, page, x, y, box, i);
}
#pragma dont_inline reset
#pragma cplusplus reset



/* Destroys the window that changes the skill at a position. */
extern "C" void *EditGradePanel_Destroy(void *arg0, s32 arg1) {
    u8 *self = (u8 *)arg0;
    if (arg0 != 0) {
        VDel4FB554 *o = *(VDel4FB554 **)(self + 0x4C);
        *(void **)self = ((u8 *)lbl_1_data_142C10);
        if (o != 0) {
            if (o != 0) o->vf08(1);
            *(void **)(self + 0x4C) = 0;
        }
        o = *(VDel4FB554 **)(self + 0x50);
        if (o != 0) {
            if (o != 0) o->vf08(1);
            *(void **)(self + 0x50) = 0;
        }
        o = *(VDel4FB554 **)(self + 0x48);
        if (o != 0) {
            if (o != 0) o->vf08(1);
            *(void **)(self + 0x48) = 0;
        }
        o = *(VDel4FB554 **)(self + 0x44);
        if (o != 0) {
            if (o != 0) o->vf08(1);
            *(void **)(self + 0x44) = 0;
        }
        Picture_Destroy(self + 0x560, -1);
        Picture_Destroy(self + 0x460, -1);
        Picture_Destroy(self + 0x360, -1);
        __destroy_arr(self + 0x60, (void *)Picture_Destroy, 0x100, 3);
        EditPanel_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Raises or lowers the letter of a window with up and down. */
extern "C" s32 EditGradePanel_UpdateInput(u8 *arg0) {
    s32 v;
    s32 lim;
    if (Input_IsDownPressed(0)) {
        v = *(s32 *)(arg0 + 0x668) - 1;
        lim = *(s32 *)(arg0 + 0x660);
        *(s32 *)(arg0 + 0x668) = v;
        if (v < lim) {
            *(s32 *)(arg0 + 0x668) = lim;
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
        EditGradePanel_SetGrade(arg0, *(s32 *)(arg0 + 0x668));
    } else if (Input_IsUpPressed(0)) {
        v = *(s32 *)(arg0 + 0x668) + 1;
        lim = *(s32 *)(arg0 + 0x664);
        *(s32 *)(arg0 + 0x668) = v;
        if (v > lim) {
            *(s32 *)(arg0 + 0x668) = lim;
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
        EditGradePanel_SetGrade(arg0, *(s32 *)(arg0 + 0x668));
    } else if (Input_IsAcceptPressed(0)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        return 1;
    } else if (Input_IsCancelPressed(0)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        return -1;
    }
    return 0;
}

/* Puts the name of the position in the window of its skill. */
extern "C" void EditGradePanel_SetTitle(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    ((VCls5097CC *)(arg0 + 0x360))->vf10(1);
    Picture_Load(arg0 + 0x360, 0xBDF, arg3);
    Pane_SetPosXY(arg0 + 0x360, (f32)arg1, (f32)arg2);
}

/* Shows the letter of the window and sets its lowest and highest grade. */
extern "C" void EditGradePanel_SetRange(void *a0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    u8 *arg0 = (u8 *)a0;
    ((VCls5097CC *)(arg0 + 0x460))->vf10(1);
    Pane_SetPosXY(arg0 + 0x460, (f32)arg1, (f32)arg2);
    ((VCls5097CC *)(arg0 + 0x560))->vf10(1);
    (*(VCls5097CC **)(arg0 + 0x48))->vf10(1);
    Pane_SetPosXY(*(void **)(arg0 + 0x48), (f32)(arg1 + 1), (f32)(arg2 + 3));
    *(s32 *)(arg0 + 0x660) = arg3;
    *(s32 *)(arg0 + 0x664) = arg4;
}

extern "C" void ButtonIcon_SetPressed(void *, s32);
/* Shows a grade as a letter in the window, with its arrows. */
extern "C" void EditGradePanel_SetGrade(u8 *arg0, s32 arg1) {
    if (arg1 < 1) {
        *(s32 *)(arg0 + 0x668) = 1;
    } else {
        *(s32 *)(arg0 + 0x668) = arg1;
    }
    GradeIcon_SetPicture(*(void **)(arg0 + 0x48), gradeLetters[arg1]);
    if (arg1 == *(s32 *)(arg0 + 0x664)) {
        ButtonIcon_SetPressed(*(void **)(arg0 + 0x4C), 1);
    } else {
        ButtonIcon_SetPressed(*(void **)(arg0 + 0x4C), 0);
    }
    if (arg1 == *(s32 *)(arg0 + 0x660)) {
        ButtonIcon_SetPressed(*(void **)(arg0 + 0x50), 1);
    } else {
        ButtonIcon_SetPressed(*(void **)(arg0 + 0x50), 0);
    }
}
#pragma cplusplus on
extern "C" void EditZonePanel_Draw(ZonePanel_4F14F8 *);
/* the panel of the hot zones: nine marks and one place to leave */
struct ZonePanel_4FB120 : public Panel_4F9A40 {
    void *back;                     /* 0x44 */
    void *cursor;                   /* 0x48 */
    u8 pad4C[4];
    Sprites_4F9A40<16> pieces;      /* 0x50 */
    Sprite_4F9A40 end;              /* 0x1050 */
    Sprites_4F9A40<9> marks;        /* 0x1150 */
    s32 images[3];                  /* 0x1A50 */
    struct { s32 count; s32 *image; } looks[3];     /* 0x1A5C */
    s16 zones[9];                   /* 0x1A74 */
    s16 column;                     /* 0x1A86 */
    s16 lineOfZone;                 /* 0x1A88 */
    s32 chosen;                     /* 0x1A8C */
    s32 drawn;                      /* 0x1A90 */
    inline ZonePanel_4FB120(void *window, s32 page, s16 x, s16 y, u8 *&box, s32 *&image, s32 &i);
    inline ~ZonePanel_4FB120();
};
#pragma dont_inline off
inline ZonePanel_4FB120::ZonePanel_4FB120(void *window, s32 page, s16 x, s16 y, u8 *&box, s32 *&image, s32 &i) : Panel_4F9A40((void **)((u8 *)lbl_1_data_142BFC), window, page, x, y) {
    s16 *p;
    s16 *q;
    for (i = 0; i < 9; i++) {
        zones[i] = 0;
    }
    chosen = 9;
    drawn = -1;
    column = 0;
    lineOfZone = 1;
    EditPanel_SetPlace(this, x, y, 0x144, 0xB3, 26, 28);
    p = Layout_GetPlace(0xBDF, places[44]);
    for (i = 0; i < 9; i++) {
        Pane_SetRoot(pieces.item[i], 0);
        box = pieces.item[i];
        Screen_AttachNode(box, this->window);
        Picture_Load(box, 0xBDF, zonePanelPics[i]);
        Pane_AddPosXY(pieces.item[i], (f32)p[0], (f32)p[1]);
    }
    q = Layout_GetPlace(0xBDF, places[45]);
    back = Screen_CreatePanel((s32)this->window, 1);
    Pane_SetRoot(back, 0);
    ((VSelf4E23E0 *)back)->vf3C(282.0f, 119.0f);
    Pane_AddPosXY(back, (f32)q[0], (f32)q[1]);
    for (; i < 16; i++) {
        Pane_SetRoot(pieces.item[i], 0);
        box = pieces.item[i];
        Screen_AttachNode(box, this->window);
        Picture_Load(box, 0xBDF, zonePanelPics[i]);
        Pane_AddPosXY(pieces.item[i], (f32)p[0], (f32)p[1]);
    }
    for (i = 0; i < 9; i++) {
        Pane_SetRoot(marks.item[i], 0);
        box = marks.item[i];
        Screen_AttachNode(box, this->window);
        Picture_Load(box, 0xBDF, markPics[i]);
        Pane_AddPosXY(marks.item[i], (f32)p[0], (f32)p[1]);
    }
    Pane_SetRoot(end.data, 0);
    Screen_AttachNode(end.data, this->window);
    Picture_Load(end.data, 0xBDF, endPic);
    Pane_AddPosXY(end.data, (f32)p[0], (f32)p[1]);
    cursor = CursorFrame_New(this->window, 0);
    Pane_SetRoot(cursor, 0);
    for (i = 0; i < 3; i++) {
        image = &images[i];
        *image = FileData_LoadPalette(0xBDF, markImages_1424E8[i]);
        looks[i].count = 1;
        looks[i].image = image;
    }
    EditZonePanel_Draw((ZonePanel_4F14F8 *)this);
}
#pragma cplusplus on
extern "C" void EditZonePanel_Draw(ZonePanel_4F14F8 *);
/* the panel of the hot zones: nine marks and one place to leave */
struct HotZones_4FB120 : public Panel_4F9A40 {
    void *back;                     /* 0x44 */
    void *cursor;                   /* 0x48 */
    u8 pad4C[4];
    Sprites_4F9A40<16> pieces;      /* 0x50 */
    Sprite_4F9A40 end;              /* 0x1050 */
    Sprites_4F9A40<9> marks;        /* 0x1150 */
    s32 images[3];                  /* 0x1A50 */
    struct { s32 count; s32 *image; } looks[3];     /* 0x1A5C */
    s16 zones[9];                   /* 0x1A74 */
    s16 column;                     /* 0x1A86 */
    s16 lineOfZone;                 /* 0x1A88 */
    s32 chosen;                     /* 0x1A8C */
    s32 drawn;                      /* 0x1A90 */
    inline HotZones_4FB120(void *window, s32 page, s16 x, s16 y, u8 *&box, s32 *&image, s32 &i);
    inline ~HotZones_4FB120();
};
#pragma dont_inline off
inline HotZones_4FB120::HotZones_4FB120(void *window, s32 page, s16 x, s16 y, u8 *&box, s32 *&image, s32 &i) : Panel_4F9A40((void **)((u8 *)lbl_1_data_142BFC), window, page, x, y) {
    s16 *p;
    s16 *q;
    const s32 *id;
    for (i = 0; i < 9; i++) {
        zones[i] = 0;
    }
    chosen = 9;
    drawn = -1;
    column = 0;
    lineOfZone = 1;
    EditPanel_SetPlace(this, x, y, 0x144, 0xB3, 26, 28);
    p = Layout_GetPlace(0xBDF, places[44]);
    for (i = 0; i < 9; i++) {
        Pane_SetRoot(pieces.item[i], 0);
        box = pieces.item[i];
        Screen_AttachNode(box, this->window);
        Picture_Load(box, 0xBDF, zonePanelPics[i]);
        Pane_AddPosXY(pieces.item[i], (f32)p[0], (f32)p[1]);
    }
    q = Layout_GetPlace(0xBDF, places[45]);
    back = Screen_CreatePanel((s32)this->window, 1);
    Pane_SetRoot(back, 0);
    ((VSelf4E23E0 *)back)->vf3C(282.0f, 119.0f);
    Pane_AddPosXY(back, (f32)q[0], (f32)q[1]);
    for (; i < 16; i++) {
        Pane_SetRoot(pieces.item[i], 0);
        box = pieces.item[i];
        Screen_AttachNode(box, this->window);
        Picture_Load(box, 0xBDF, zonePanelPics[i]);
        Pane_AddPosXY(pieces.item[i], (f32)p[0], (f32)p[1]);
    }
    for (i = 0; i < 9; i++) {
        Pane_SetRoot(marks.item[i], 0);
        box = marks.item[i];
        Screen_AttachNode(box, this->window);
        Picture_Load(box, 0xBDF, markPics[i]);
        Pane_AddPosXY(marks.item[i], (f32)p[0], (f32)p[1]);
    }
    Pane_SetRoot(end.data, 0);
    Screen_AttachNode(end.data, this->window);
    Picture_Load(end.data, 0xBDF, endPic);
    Pane_AddPosXY(end.data, (f32)p[0], (f32)p[1]);
    cursor = CursorFrame_New(this->window, 0);
    Pane_SetRoot(cursor, 0);
    id = markImages_1424E8;
    for (i = 0; i < 3; i++) {
        image = &*(s32 *)((u8 *)this + i * 4 + 0x1A50);
        *image = FileData_LoadPalette(0xBDF, *id);
        looks[i].count = 1;
        looks[i].image = image;
        id++;
    }
    EditZonePanel_Draw((ZonePanel_4F14F8 *)this);
}
/* Creates the window that changes the hot and cold zones. */
extern "C" u8 *EditZonePanel_Create(ZonePanel_4FB120 *owner, void *window, s32 page, s16 x, s16 y) {
    u8 *box;
    s32 *image;
    s32 i;
    HotZones_4FB120 *self = (HotZones_4FB120 *&)owner;
    self = (HotZones_4FB120 *)self->__ct(window, page, x, y, box, image, i);
    return (u8 *)self;
}
#pragma dont_inline reset
#pragma cplusplus reset
#pragma dont_inline reset
#pragma cplusplus reset


#pragma cplusplus on
/* Destroys the window of the hot and cold zones. */
extern "C" void *EditZonePanel_Destroy(u8 *arg0, s32 arg1) {
    if (arg0 != 0) {
        VDel4FB554 *p = *(VDel4FB554 **)(arg0 + 0x48);
        *(void **)arg0 = ((u8 *)lbl_1_data_142BFC);
        if (p != 0) {
            if (p != 0) {
                p->vf08(1);
            }
            *(VDel4FB554 **)(arg0 + 0x48) = 0;
        }
        p = *(VDel4FB554 **)(arg0 + 0x44);
        if (p != 0) {
            if (p != 0) {
                p->vf08(1);
            }
            *(VDel4FB554 **)(arg0 + 0x44) = 0;
        }
        __destroy_arr(arg0 + 0x1150, Picture_Destroy, 0x100, 9);
        Picture_Destroy(arg0 + 0x1050, -1);
        __destroy_arr(arg0 + 0x50, Picture_Destroy, 0x100, 0x10);
        EditPanel_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus reset
extern void EditZonePanel_Draw(ZonePanel_4F14F8 *self);
/* Moves through the nine zones and changes the chosen one: normal, hot, cold. */
s32 EditZonePanel_UpdateInput(u8 *self) {
    s32 Input_IsRightPressed(s32);
    s32 Input_IsLeftPressed(s32);
    if (Input_IsDownPressed(0) != 0) {
        if (*(s32 *)(self + 0x1A8C) < 9) {
            if (++*(s16 *)(self + 0x1A88) >= 3) {
                *(s16 *)(self + 0x1A88) = 0;
            }
            *(s32 *)(self + 0x1A8C) = *(s16 *)(self + 0x1A86) + *(s16 *)(self + 0x1A88) * 3;
            Sound_PlayEffect(((void *(*)(void))Engine_GetSound)(), 0x1000);
        }
    } else if (Input_IsUpPressed(0) != 0) {
        if (*(s32 *)(self + 0x1A8C) < 9) {
            if (--*(s16 *)(self + 0x1A88) < 0) {
                *(s16 *)(self + 0x1A88) = 2;
            }
            *(s32 *)(self + 0x1A8C) = *(s16 *)(self + 0x1A86) + *(s16 *)(self + 0x1A88) * 3;
            Sound_PlayEffect(((void *(*)(void))Engine_GetSound)(), 0x1000);
        }
    } else if (((s32 (*)())Input_IsLeftPressed)(0) != 0) {
        if (*(s32 *)(self + 0x1A8C) < 9) {
            if (--*(s16 *)(self + 0x1A86) < 0) {
                *(s32 *)(self + 0x1A8C) = 9;
            } else {
                *(s32 *)(self + 0x1A8C) = *(s16 *)(self + 0x1A86) + *(s16 *)(self + 0x1A88) * 3;
            }
        } else {
            *(s16 *)(self + 0x1A86) = 2;
            *(s32 *)(self + 0x1A8C) = *(s16 *)(self + 0x1A88) * 3 + 2;
        }
        Sound_PlayEffect(((void *(*)(void))Engine_GetSound)(), 0x1000);
    } else if (((s32 (*)())Input_IsRightPressed)(0) != 0) {
        if (*(s32 *)(self + 0x1A8C) < 9) {
            if (++*(s16 *)(self + 0x1A86) >= 3) {
                *(s32 *)(self + 0x1A8C) = 9;
            } else {
                *(s32 *)(self + 0x1A8C) = *(s16 *)(self + 0x1A86) + *(s16 *)(self + 0x1A88) * 3;
            }
        } else {
            *(s16 *)(self + 0x1A86) = 0;
            *(s32 *)(self + 0x1A8C) = *(s16 *)(self + 0x1A88) * 3;
        }
        Sound_PlayEffect(((void *(*)(void))Engine_GetSound)(), 0x1000);
    } else if (Input_IsAcceptPressed(0) != 0) {
        Sound_PlayEffect(((void *(*)(void))Engine_GetSound)(), 0x1001);
        if (*(s32 *)(self + 0x1A8C) < 9) {
            s16 *c = &((s16 *)(self + 0x1A74))[*(s32 *)(self + 0x1A8C)];
            if (++*c > 1) {
                *c = -1;
            }
            *(s32 *)(self + 0x1A90) = -1;
        } else {
            return 1;
        }
    } else if (Input_IsCancelPressed(0) != 0) {
        Sound_PlayEffect(((void *(*)(void))Engine_GetSound)(), 0x1002);
        return -1;
    }
    if (*(s32 *)(self + 0x1A8C) != *(s32 *)(self + 0x1A90)) {
        *(s32 *)(self + 0x1A90) = *(s32 *)(self + 0x1A8C);
        EditZonePanel_Draw((ZonePanel_4F14F8 *)self);
    }
    return 0;
}
extern void Picture_SetPalettes(void *, void *);
extern void CursorFrame_SetKind(void *, s32);
/* puts the marks and the cursor of the hot zones in place */
void EditZonePanel_Draw(ZonePanel_4F14F8 *self) {
    s32 i;
    for (i = 0; i < 9; i++) {
        Picture_SetPalettes(self->marks[i], &self->looks[self->zones[i] + 1]);
    }
    if (self->chosen < 9) {
        CursorFrame_SetKind(self->cursor, 2);
        CursorFrame_SetSize(self->cursor, 18.0f, 24.0f);
        Pane_SetPosXY(self->cursor, Pane_GetX(self->marks[self->chosen]), Pane_GetY(self->marks[self->chosen]));
    } else {
        CursorFrame_SetKind(self->cursor, 0);
        CursorFrame_SetSize(self->cursor, 65.0f, 45.0f);
        Pane_SetPosXY(self->cursor, Pane_GetX(self->end), Pane_GetY(self->end));
    }
}



/* Gives the window the value of one zone. */
void EditZonePanel_SetZone(u8 *arg0, s32 arg1, s32 arg2) {
    *(s16 *)(arg0 + arg1 * 2 + 0x1A74) = arg2;
}

void *EditLooksEditor_Create(void **arg0);

extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_BuildParts(void);
extern void MenuScreen_CompilePictures(void);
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
extern void Screen_UpdateHide(void);
extern void Screen_UpdateReturn(void);
extern void Screen_UpdateSheet(void);
extern void Screen_WaitFiles(void);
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
extern void fn_1_14348(void);
extern void fn_1_230DD0(void);
extern void ScreenBase_UpdateHelpOverlay(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void UpdateTask_TryCast(void);
void *lbl_1_data_142B20[55] = {
    0, 0, (void *)EditAbilityMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)fn_1_E4D1C, (void *)MenuScreen_Init, (void *)EditAbilityMenu_AreFilesReady,
    (void *)EditAbilityMenu_LoadFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild,
    (void *)EditAbilityMenu_Build, (void *)Screen_UpdateEnter, (void *)EditAbilityMenu_Update,
    (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet,
    (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348,
    (void *)fn_1_14344, (void *)MenuScreen_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340,
    (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts
};
void *lbl_1_data_142BFC[5] = {
    0, 0, (void *)EditZonePanel_Destroy, (void *)EditPanel_Update, (void *)EditZonePanel_UpdateInput
};
void *lbl_1_data_142C10[5] = {
    0, 0, (void *)EditGradePanel_Destroy, (void *)EditPanel_Update, (void *)EditGradePanel_UpdateInput
};
void *lbl_1_data_142C24[5] = {
    0, 0, (void *)EditNumberPanel_Destroy, (void *)EditPanel_Update, (void *)EditNumberPanel_UpdateInput
};
void * lbl_1_data_142C38[5] = {
    0, 0, (void *)EditListPanel_Destroy, (void *)EditPanel_Update, (void *)EditListPanel_UpdateInput
};
void * lbl_1_data_142C4C[5] = { 0, 0, (void *)EditPanel_Destroy, (void *)EditPanel_Update, (void *)fn_1_4F9280 };
