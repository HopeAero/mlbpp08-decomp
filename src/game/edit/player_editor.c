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
extern char handPics[];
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
extern u8 lbl_1_data_142BFC[];
extern u8 lbl_1_data_142C10[];
extern u8 lbl_1_data_142C24[];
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
extern s32 gradeLetters[];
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
extern const u8 breakingKinds[5];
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
extern char positionPics[];
extern char rolePics[];
extern u8 Player_GetRoleAptitude(void *, s32);
void *Screen_GetLayer(void *, s32);
void *EditListPanel_Create();
void EditListPanel_Fill();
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

extern u8 lbl_1_data_142B20[220];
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

#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma optimize_for_size reset
#pragma opt_common_subs reset
#pragma dont_inline reset

extern u8 screenFiles[68];

extern void *Engine_GetFiles(void);
extern void FileLoader_AreLoaded(void *, void *);

#pragma function_align 4
#define F47(o) ((s32)Player_GetMainPosition((o) + 0x7B98))

#pragma function_align reset
#pragma function_align 4

#pragma function_align reset



#pragma cplusplus on
extern "C" u8 Player_GetPitchLevel(void *, u8);
extern "C" u8 Player_GetPitchType(void *, s32);

#pragma cplusplus reset

extern s32 Player_GetHotZone(void *, s32, s32, s32);
extern char zonePics[];

void CardTeamFile_SwapWord(u32 *arg0);
extern void GradeIcon_ShowPlayerValue(void *, void *, s32);
extern u8 Player_GetTrajectory(void *);
extern u8 Player_GetContact(void *);
extern u8 Player_GetFielding(void *);
extern u8 Player_GetErrorResistance(void *);

extern u8 formPics[];
extern u8 Player_GetThrowingHand(void *);
extern void Player_SetRoleAptitude(void *, s32, s32);

extern u8 Player_GetArmStrength(void *);

extern void GradeIcon_SetPicture(void *, s32);
extern s32 gradeLetters[];

void EditAbilityMenu_ShowPitch(u8 *arg0, int a, int b, int c);

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" u8 *EditZonePanel_Create(void *, void *, s32, s32, s32);
extern "C" void EditZonePanel_SetZone(u8 *arg0, s32 arg1, s32 arg2);

#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern char positionPics[];
extern char handPics[];

extern char handPics[];

extern void *__ct__18NumberPanel_4F9A40FPvlss(void *, void *, s32, s32, s32);
extern void EditNumberPanel_SetRange(u8 *, s32, s32, s32, s32, s32);
extern void EditNumberPanel_SetTitle(u8 *, s32, s32, s32);
extern void EditNumberPanel_SetLetter(u8 *, s32, s32, s32);
extern void EditNumberPanel_SetValue(void *, s32);
extern s32 titlePics_142450[];
extern u8 Player_GetRunSpeed(void *);
extern u8 Player_GetFielding(void *);
extern u8 Player_GetControl(void *);

extern u8 Player_GetPower(void *);

extern void *EditGradePanel_Create(void *, void *, s32, s32, s32);
extern void EditGradePanel_SetTitle(u8 *, s32, s32, s32);
extern void EditGradePanel_SetRange(void *, s32, s32, s32, s32);
extern void EditGradePanel_SetGrade(u8 *, s32);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern u8 Player_GetStamina(void *);

extern char rolePics[];

extern char pitchPics[];
extern u8 Player_GetPitchType(void *, s32);

extern u8 Player_GetPitchLevel(void *, u8);

extern char breakingPics[];

typedef struct F7FBCSrc {
    u8 unk0[0x1A74];
    s16 tbl[3][3];
} F7FBCSrc;

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset
extern void *lbl_1_data_142C38[];
extern void *EditPanel_Create(void *, void *, s32);
extern void EditPanel_SetPlace(void *, s32, s32, s32, s32, s32, s32);
#pragma opt_lifetimes off
#pragma use_lmw_stmw on

#pragma cplusplus on

extern "C" void *lbl_1_data_142C38[];

#pragma cplusplus reset

#pragma use_lmw_stmw reset
#pragma opt_lifetimes reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

extern "C" void ButtonIcon_SetPressed(void *, s32);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

void *EditLooksEditor_Create(void **arg0);

extern u8 lbl_1_data_142C60[224];
extern void LooksEditor_Create(void*);

extern void LooksEditor_Destroy(void *, int);

extern u8 lbl_1_rodata_34860[68];

extern void Scene_AreFilesLoaded(void*);

extern void Player_Copy(void *, void *);
extern void LooksEditor_Build(void *);
extern void LooksEditor_Update(void *);
extern s32 fn_1_1310C(void *);

#pragma cplusplus on
struct V4FBBE4 {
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
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(s32, s32);
};

#pragma cplusplus reset

extern u8 lbl_1_data_142D40[224];
extern void FormMenu_Create(void*);

extern void FormMenu_Destroy(void *, int);

extern u8 lbl_1_rodata_34880[68];

typedef struct E4FBDD4 { void *p; u32 id; } E4FBDD4;
extern void *ShopItem_Get(u32);
extern void *ShopItem_GetNameIndex(void *);
extern void *ShopItem_GetNamePicture(void *);
extern void ShopItem_LoadTable(void);
extern u32 ShopItem_GetPitchingForm(void *);
extern u32 ShopItem_GetBattingForm(void *);
extern u8 fn_1_ECBC(void *);
extern u8 fn_1_762D8(void *);
extern void fn_1_86644(void *);
extern void FormMenu_Build(void *);
extern void List_AddPlayerId(void *, u16 *);
extern void Player_Copy(void *, void *);
extern s32 Save_IsUnlocked(s32);
extern s32 ShopItem_FindByPitchingForm(s32);
extern s32 ShopItem_FindByBattingForm(s32);
extern u16 Player_GetPitchingForm(void *);
extern u16 Player_GetBattingForm(void *);
extern E4FBDD4 lbl_1_bss_7548[];
extern E4FBDD4 lbl_1_bss_75B8[];
extern E4FBDD4 lbl_1_bss_7670[];
extern E4FBDD4 lbl_1_bss_76A8[];
extern E4FBDD4 lbl_1_bss_76B8[];
extern E4FBDD4 lbl_1_bss_76D8[];
extern E4FBDD4 lbl_1_bss_77D8[];
extern E4FBDD4 lbl_1_bss_7868[];
extern E4FBDD4 lbl_1_bss_75B0;
extern E4FBDD4 lbl_1_bss_7668;
extern E4FBDD4 lbl_1_bss_76A0;
extern E4FBDD4 lbl_1_bss_76B0;
extern E4FBDD4 lbl_1_bss_76D0;
extern E4FBDD4 lbl_1_bss_77D0;
extern E4FBDD4 lbl_1_bss_7860;
extern E4FBDD4 lbl_1_bss_7888;
extern E4FBDD4 lbl_1_bss_7890;
extern E4FBDD4 lbl_1_bss_7898;
typedef struct S4FBDD4 { u8 pad0[0x2938]; u8 m2938[0xE4]; E4FBDD4 *arr; E4FBDD4 *one; u8 m2a24[0xA0]; s32 m2ac4; u8 pad2[4]; u16 m2acc; } S4FBDD4;
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma cplusplus on

#pragma cplusplus reset

/* Creates the player editor. */
void *PlayerEditor_New(void *arg0) {
    void *p = Memory_New(0x10000 - 0x3960);
    if (p != 0) {
        p = PlayerEditor_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}

extern void *lbl_1_data_142F8C[];
extern void LookPreview_Create(void *);
u8 EditSession_IsEdited(void *);
void fn_1_779F4(void *, s32);
void MenuScreen_Create(void *);
void __construct_array(void *, void *, void *, s32, s32);
void *Picture_Create(void *);
void Picture_Destroy(void *, s32);
void SlideGroup_Create(void *);
/* Prepares the player editor and marks the player as edited if he differs from the original. */
void *PlayerEditor_Create(void *arg0) {
    u8 *self = arg0;
    u8 value;
    MenuScreen_Create(self);
    *(void **)self = ((u8 *)lbl_1_data_142F8C);
    __construct_array(self + 0x2940, (void *)Pane_Create, (void *)Pane_Destroy, 0xE0, 2);
    __construct_array(self + 0x2B00, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 0xC);
    __construct_array(self + 0x3700, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 0xA);
    __construct_array(self + 0x4100, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 5);
    __construct_array(self + 0x4600, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 3);
    __construct_array(self + 0x4900, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 0xD);
    __construct_array(self + 0x5600, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 4);
    *(s32 *)(self + 0x5A00) = 0;
    *(s32 *)(self + 0x5A04) = 0;
    *(s32 *)(self + 0x5A08) = 0;
    *(s32 *)(self + 0x5A0C) = 0;
    *(s32 *)(self + 0x5A10) = 0;
    *(s32 *)(self + 0x5A14) = 0;
    *(s32 *)(self + 0x5A18) = 0;
    *(s32 *)(self + 0x5A1C) = 0;
    *(s32 *)(self + 0x5A20) = 0;
    SlideGroup_Create(self + 0x5A24);
    LookPreview_Create(self + 0x5A40);
    *(s32 *)(self + 0xC650) = 0;
    *(s32 *)(self + 0xC654) = 0;
    *(s32 *)(self + 0xC658) = 0;
    *(s32 *)(self + 0xC65C) = 0;
    *(s32 *)(self + 0xC680) = 0;
    *(s32 *)(self + 0xC684) = 0;
    *(s32 *)(self + 0xC688) = 0;
    *(s32 *)(self + 0xC68C) = 0;
    *(u8 *)(self + 0xC694) = 0;
    *(u8 *)(self + 0xC695) = 0;
    *(u8 *)(self + 0xC696) = 0;
    *(u8 *)(self + 0xC697) = 0;
    *(u8 *)(self + 0xC698) = 0;
    *(u8 *)(self + 0xC699) = 0;
    *(u8 *)(self + 0xC69A) = 0;
    *(u8 *)(self + 0xC69B) = 0;
    *(u8 *)(self + 0xC69C) = 0;
    *(u8 *)(self + 0xC69D) = 0;
    value = EditSession_IsEdited(EditSession_Get());
    fn_1_779F4((u8 *)EditSession_Get() + 0x24, value);
    return self;
}

extern s32 Model_AreFacesOn(void);
extern s32 Player_GetFace(void *);
extern void LookPreview_SetFace(void *, s32);
extern s32 Player_GetHairStyle(void *);
extern void Model_SetHairStyle(void *, s32);
extern s32 Player_GetBeard(void *);
extern void Model_SetBeard(void *, s32);
extern s32 Player_GetGlasses(void *);
extern void Model_SetGlasses(void *, s32);
extern s32 Player_GetEarringSide(void *);
extern void Model_SetEarringSide(void *, s32);
extern u8 Player_GetGloveColor(void *);
extern void Model_SetGloveColor(void *, s32);
extern u8 Player_GetAccessory1(void *);
extern void Model_SetAccessory1(void *, s32);
extern u8 Player_GetAccessory2(void *);
extern void Model_SetAccessory2(void *, s32);
extern s32 Player_GetHairColor(void *);
extern void Model_SetHairColor(void *, s32);
extern s32 Player_GetBeardColor(void *);
extern void Model_SetBeardColor(void *, s32);
extern s32 Player_GetGlassesColor(void *);
extern void Model_SetGlassesColor(void *, s32);
extern s32 Player_GetEarringColor(void *);
extern void Model_SetEarringColor(void *, s32);
extern u16 Player_GetUniformNumber(void *);
extern void LookPreview_SetNumber(void *, u16);
extern u8 Player_GetBatType(void *);
extern void LookPreview_SetHeldBat(void *, u8);
extern u8 Player_GetSkinColor(void *);
extern void Model_SetSkinColor(void *, s32);
extern void PositionBadge_SetPosition(void *, u8);
extern void NumberText_SetUniformNumber(void *, u16, s32);
extern u8 EditSession_IsEdited(void *);
extern u8 Player_GetRecordTeam(void *);
extern u16 Roster_GetSlotPlayerId(void *);
extern void fn_1_779F4(void *, s32);
extern void Player_Pack(void *, void *);
extern void Player_GetRoleSettings(void *, void *);
extern s32 Input_IsCancelPressed(s32);
extern s32 Input_IsDataPressed(s32);
extern void *fn_1_E4E08(void *);
extern void PlayerSheet_ShowPlayer(void *, void *);
extern void CursorFrame_SetSize(void *, f32, f32);
extern s32 Roster_GetTeamSlot(u8, s32);
extern s32 PlayerEditor_HasPitchingForms(void *, s32);
#pragma cplusplus on
struct V4FDA4CPreview {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(void *);
};
#pragma cplusplus reset
#pragma cplusplus on
struct D4FC978 { virtual ~D4FC978(); };
extern "C" void *lbl_1_data_142F8C[];
extern "C" void LookPreview_Destroy(void *, s32);
/* Destroys the player editor. */
extern "C" u8 *PlayerEditor_Destroy(u8 *self, s32 flag) {
    if (self != 0) {
        *(u8 **)self = ((u8 *)lbl_1_data_142F8C);
        SlideGroup_Reset(self + 0x5A24);
        if (*(D4FC978 **)(self + 0x5a20) != 0) {
            delete *(D4FC978 **)(self + 0x5a20);
            *(D4FC978 **)(self + 0x5a20) = 0;
        }
        if (*(D4FC978 **)(self + 0x5a1c) != 0) {
            delete *(D4FC978 **)(self + 0x5a1c);
            *(D4FC978 **)(self + 0x5a1c) = 0;
        }
        if (*(D4FC978 **)(self + 0x5a14) != 0) {
            delete *(D4FC978 **)(self + 0x5a14);
            *(D4FC978 **)(self + 0x5a14) = 0;
        }
        if (*(D4FC978 **)(self + 0x5a18) != 0) {
            delete *(D4FC978 **)(self + 0x5a18);
            *(D4FC978 **)(self + 0x5a18) = 0;
        }
        if (*(D4FC978 **)(self + 0x5a10) != 0) {
            delete *(D4FC978 **)(self + 0x5a10);
            *(D4FC978 **)(self + 0x5a10) = 0;
        }
        if (*(D4FC978 **)(self + 0x5a0c) != 0) {
            delete *(D4FC978 **)(self + 0x5a0c);
            *(D4FC978 **)(self + 0x5a0c) = 0;
        }
        if (*(D4FC978 **)(self + 0x5a08) != 0) {
            delete *(D4FC978 **)(self + 0x5a08);
            *(D4FC978 **)(self + 0x5a08) = 0;
        }
        if (*(D4FC978 **)(self + 0x5a04) != 0) {
            delete *(D4FC978 **)(self + 0x5a04);
            *(D4FC978 **)(self + 0x5a04) = 0;
        }
        if (*(D4FC978 **)(self + 0x5a00) != 0) {
            delete *(D4FC978 **)(self + 0x5a00);
            *(D4FC978 **)(self + 0x5a00) = 0;
        }
        LookPreview_Destroy(self + 0x5A40, -1);
        SlideGroup_Destroy(self + 0x5A24, -1);
        __destroy_arr(self + 0x5600, (void *)Picture_Destroy, 0x100, 4);
        __destroy_arr(self + 0x4900, (void *)Picture_Destroy, 0x100, 0xD);
        __destroy_arr(self + 0x4600, (void *)Picture_Destroy, 0x100, 3);
        __destroy_arr(self + 0x4100, (void *)Picture_Destroy, 0x100, 5);
        __destroy_arr(self + 0x3700, (void *)Picture_Destroy, 0x100, 0xA);
        __destroy_arr(self + 0x2B00, (void *)Picture_Destroy, 0x100, 0xC);
        __destroy_arr(self + 0x2940, (void *)Pane_Destroy, 0xE0, 2);
        MenuScreen_Destroy(self, 0);
        if (flag > 0) {
            Memory_Delete(self);
        }
    }
    return self;
}
#pragma cplusplus reset

extern void Screen_Update(void *);
extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);
extern s32 Input_IsLeftPressed(s32);
extern s32 Input_IsRightPressed(s32);
extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsHeld(s32, s32);
extern void Sound_PlayEffect(void *, s32);
extern s32 PitchingForm_GetKind(s32);
extern u16 Player_GetBattingForm(void *);
extern s32 BattingForm_GetKind(s32);
extern s32 PlayerEditor_HasBattingForms(void *, s32);
extern void **MyDataSession_Get(void);
extern s32 PlayerEditor_FindPitchingGroup(void *, s32, u16 *);
extern s32 PlayerEditor_FindBattingGroup(void *, s32, u16 *);
extern u16 Player_GetPitchingForm(void *);
/* the files the player editor needs, ended by 0 */
const s32 fileIds_4FC760[9] = { 0x1F, 0x647, 0x29F, 0x7BF, 0x689, 0x687, 0xBDD, 0xBAE, 0 };
/* Asks for the files of the player editor. */
void PlayerEditor_LoadFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), (void *)fileIds_4FC760, 1);
    Screen_SetState(arg0, 2);
}

/* Tells whether the files of the player editor are loaded. */
void PlayerEditor_AreFilesReady(void) {
    FileLoader_AreLoaded(Engine_GetFiles(), (void *)fileIds_4FC760);
}
/* message numbers of the player editor: headings, bat, glove, catcher's mitt and wristband colours, title, main list, position and form lists, labels */
s32 headingIds_4FC760[3] = { 0x4000A730, 0x4000A778, 0x4000A7C0 };
s32 batIds_4FC760[7] = { 0x400082A0, 0x400082E0, 0x40008320, 0x40008360, 0x400083A0, 0x400083E0, 0x40008420 };
s32 gloveIds_4FC760[7] = { 0x400085A0, 0x40008460, 0x400085E0, 0x40008520, 0x40008560, 0x400084E0, 0x400084A0 };
s32 mittIds_4FC760[7] = { 0x40008760, 0x40008620, 0x400087A0, 0x400086E0, 0x40008720, 0x400086A0, 0x40008660 };
s32 bandIds_4FC760[11] = { 0, 0x400087E0, 0x40008820, 0x40008860, 0x400088A0, 0x40008960, 0x400089A0, 0x400088E0, 0x40008920, 0x400089E0, 0x40008A20 };
s32 titleId_4FC760 = 0x4007EC94;
s32 menuIds_4FC760[12] = { 0x4007EE04, 0x4007EE4C, 0x4007EE94, 0x4007EEDC, 0x4007EF24, 0x4007EFB4, 0x4007EFFC, 0x4007F044, 0x4007F08C, 0x4007ED90, 0x4007ED00, 0x4007ED48 };
s32 positionIds_4FC760[5][2] = { { 0x4007F434, 0 }, { 0x4007F47C, 0 }, { 0x4007F4C4, 0x4007F50C }, { 0x4007F554, 0x4007F59C }, { 0x4007F5E4, 0x4007F62C } };
s32 formIds_4FC760[5] = { 0x4007F11C, 0x4007F164, 0x4007F1AC, 0x4007F23C, 0x4007F35C };
s32 infoTextIds_4FC760[13] = { 0x4000A62C, 0x4000A674, 0x4000A6BC, 0x4000A8EC, 0x4000A9C4, 0x4000AA30, 0x4000AA30, 0x4000A4DC, 0x4000A524, 0x4000A56C, 0x4000A5B4, 0x4007F794, 0x4007F74C };
s32 catcherTextId_4FC760 = 0x4000A958;
u8 formNumbers_4FC760[5] = { 0, 1, 2, 4, 8 };
#pragma cplusplus on
struct InfoArgs_4FC760 {
    s32 count;
    s32 *ids;
};
struct NumberLayout_4FC760 {
    s32 file;
    s16 x, y, width, height, a, b;
    s32 digits, sign, none;
};
/* the player editor screen: the list of things to change on the left, the player's card and uniform on the right */
struct PlayerEditor_4FC760 {
    u8 base[0x2940];
    u8 windows[2][0xE0];
    u8 menuTexts[12][0x100];
    u8 positionTexts[5][0x100];
    u8 positionNotes[5][0x100];
    u8 formTexts[5][0x100];
    u8 headingTexts[3][0x100];
    u8 infoTexts[13][0x100];
    u8 spareTexts[4][0x100];
    void *menu;
    void *card;
    void *plate;
    void *face;
    void *logo;
    void *name;
    void *position;
    void *number;
    void *cursor;
    u8 slide[0x1C];
    u8 uniform[0x6BE4];
    f32 angle;
    u8 padC628[0x28];
    s32 infoIds[4];
    InfoArgs_4FC760 infoArgs[4];
    s32 item;
    s32 lastItem;
    s32 itemCount;
    s32 page;
    u8 *itemTexts;
    u8 positionShown[5];
    u8 formShown[5];
};
struct Screen_4FC760 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(f32, f32); virtual void vf40(); virtual void vf44(void *);
};
struct Scene_4FC760 {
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
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(s32, s32); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void *vfD0();
};
extern "C" {
s32 fn_1_DA32C(void *);
void Scene_ShowBackground(void *);
void fn_1_10C98(void *, s32);
void Screen_AddTitle(void *, s32, s32);
void *Screen_GetLayer(void *, s32);
void SlideGroup_Add(void *, void *);
void Pane_AddPosXY(void *, f32, f32);
void *CursorFrame_New(void *, s32);
void *TeamCell_Create(void *, s32, s32);
void *PlayerPlate_New(void *, s32);
void *PositionBadge_New(void *);
void *NumberText_CreateWithStyle(void *, void *, s32);
void NumberText_SetAlign(void *, s32);
void LookPreview_Attach(void *, void *, void *, s32);
void LookPreview_SetClip(void *, s32, s32, s32, s32);
void LookPreview_SetCenter(void *, s32, s32);
void Picture_SetPalettes(void *, void *);
s32 PlayerEditor_HasPitchingForms(void *, s32);
s32 PlayerEditor_HasBattingForms(void *, s32);
}
#define PLAYER_4FC760 ((u8 *)EditSession_Get() + 0x24)
/* Builds the player editor screen. */
extern "C" void PlayerEditor_Build(void *arg0) {
    PlayerEditor_4FC760 *self = (PlayerEditor_4FC760 *)arg0;
    s16 *pos;
    s32 i;
    f32 lineY, step, x, y;

    if (fn_1_DA32C(Scene_GetManager()) == 0) {
        Scene_ShowBackground(Scene_GetManager());
    }
    fn_1_10C98(((Scene_4FC760 *)self)->vfD0(), 1);
    MenuScreen_Build(self);
    Screen_AddTitle(self, 0xBAE, titleId_4FC760);
    Screen_AddHelpItem(self, 0);
    Screen_AddHelpItem(self, 1);
    Screen_AddHelpItem(self, 3);
    Screen_AddHelpItem(self, 4);
    Screen_AttachNode(self->windows[0], Screen_GetLayer(self, 3));
    Screen_AttachNode(self->windows[1], Screen_GetLayer(self, 2));
    Pane_SetRoot(self->windows[0], 0);
    Pane_SetRoot(self->windows[1], 0);

    pos = Layout_GetPlace(0xBAE, 0x40008B50);
    self->menu = Screen_CreatePanel((s32)self->windows[0], 0);
    Pane_SetRoot(self->menu, 0);
    ((Screen_4FC760 *)self->menu)->vf3C(150.0f, 319.0f);
    Pane_SetPosXY(self->menu, pos[0], pos[1]);
    SlideGroup_Add(self->slide, self->menu);

    pos = Layout_GetPlace(0xBAE, 0x40008B80);
    x = pos[0] - Pane_GetX(self->menu);
    y = pos[1] - Pane_GetY(self->menu);
    step = pos[1];
    step = (f32)Layout_GetPlace(0xBAE, 0x40008B84)[1] - step;
    lineY = y;
    for (i = 0; i < 9; i++) {
        Pane_SetRoot(self->menuTexts[i], 0);
        Picture_Load(self->menuTexts[i], 0xBAE, menuIds_4FC760[i]);
        Screen_AttachNode(self->menuTexts[i], self->menu);
        Pane_AddPosXY(self->menuTexts[i], x, lineY);
        lineY += step;
    }
    for (; i < 12; i++) {
        Pane_SetRoot(self->menuTexts[i], 0);
        Picture_Load(self->menuTexts[i], 0xBAE, menuIds_4FC760[i]);
        Screen_AttachNode(self->menuTexts[i], Screen_GetLayer(self, 7));
    }

    lineY = y;
    for (i = 0; i < 5; i++) {
        Screen_AttachNode(self->positionTexts[i], self->menu);
        Pane_SetRoot(self->positionTexts[i], 0);
        Picture_Load(self->positionTexts[i], 0xBAE, positionIds_4FC760[i][0]);
        Pane_AddPosXY(self->positionTexts[i], x, lineY);
        ((Screen_4FC760 *)self->positionTexts[i])->vf10(0);
        if (positionIds_4FC760[1][i] != 0) {
            Screen_AttachNode(self->positionNotes[i], self->menu);
            Pane_SetRoot(self->positionNotes[i], 0);
            Picture_Load(self->positionNotes[i], 0xBAE, positionIds_4FC760[i][1]);
            Pane_AddPosXY(self->positionNotes[i], x, lineY);
        }
        ((Screen_4FC760 *)self->positionNotes[i])->vf10(0);
        if (PlayerEditor_HasPitchingForms(self, i) != 0) {
            lineY += step;
            self->positionShown[i] = 1;
        } else {
            self->positionShown[i] = 0;
        }
    }

    for (i = 0; i < 5; i++) {
        Screen_AttachNode(self->formTexts[i], self->menu);
        Pane_SetRoot(self->formTexts[i], 0);
        Picture_Load(self->formTexts[i], 0xBAE, formIds_4FC760[i]);
        Pane_AddPosXY(self->formTexts[i], x, y);
        ((Screen_4FC760 *)self->formTexts[i])->vf10(0);
        if (PlayerEditor_HasBattingForms(self, i) != 0) {
            y += step;
            self->formShown[i] = 1;
        } else {
            self->formShown[i] = 0;
        }
    }

    self->cursor = CursorFrame_New(self->menu, 0);
    Pane_SetRoot(self->cursor, 0);
    CursorFrame_SetSize(self->cursor, 132.0f, 31.0f);
    Pane_SetPosXY(self->cursor, Pane_GetX(self->menuTexts[0]), Pane_GetY(self->menuTexts[0]));
    ((Screen_4FC760 *)self->cursor)->vf10(0);
    self->item = ((s32 *)EditSession_Get())[1];
    self->page = 0;
    self->itemCount = 12;
    self->itemTexts = self->menuTexts[0];

    pos = Layout_GetPlace(0xBAE, 0x40008B54);
    self->card = Screen_CreatePanel((s32)self->windows[1], 0);
    Pane_SetRoot(self->card, 0);
    ((Screen_4FC760 *)self->card)->vf3C(331.0f, 345.0f);
    Pane_SetPosXY(self->card, pos[0], pos[1]);

    pos = Layout_GetPlace(0xBAE, 0x40008B5C);
    self->plate = Screen_CreatePanel((s32)self->card, 1);
    Pane_SetRoot(self->plate, 0);
    ((Screen_4FC760 *)self->plate)->vf3C(308.0f, 42.0f);
    Pane_SetPosXY(self->plate, pos[0] - Pane_GetX(self->card), pos[1] - Pane_GetY(self->card));

    pos = Layout_GetPlace(0xBAE, 0x40008B64);
    self->face = Screen_CreatePanel((s32)self->card, 4);
    Pane_SetRoot(self->face, 0);
    ((Screen_4FC760 *)self->face)->vf3C(78.0f, 65.0f);
    Pane_SetPosXY(self->face, pos[0] - Pane_GetX(self->card), pos[1] - Pane_GetY(self->card));

    {
        u8 team;
        pos = Layout_GetPlace(0x1F, 0x40091500);
        team = Player_GetRecordTeam(PLAYER_4FC760);
        if (team == 0) {
            team = 0x99;
        }
        self->logo = TeamCell_Create(self->face, team, 2);
        Pane_SetRoot(self->logo, 0);
        Pane_SetPosXY(self->logo, pos[0], pos[1]);
    }

    pos = Layout_GetPlace(0xBAE, 0x40008B78);
    self->name = PlayerPlate_New(self->card, 1);
    Pane_SetRoot(self->name, 0);
    Pane_SetPosXY(self->name, pos[0] - Pane_GetX(self->card), pos[1] - Pane_GetY(self->card));
    ((Screen_4FC760 *)self->name)->vf44(PLAYER_4FC760);

    pos = Layout_GetPlace(0xBAE, 0x40008B7C);
    self->position = PositionBadge_New(self->card);
    Pane_SetRoot(self->position, 0);
    Pane_SetPosXY(self->position, pos[0] - Pane_GetX(self->card), pos[1] - Pane_GetY(self->card));
    PositionBadge_SetPosition(self->position, Player_GetMainPosition(PLAYER_4FC760));

    {
        NumberLayout_4FC760 layout;
        layout.file = 0xBAE;
        layout.x = 0;
        layout.y = 0;
        layout.width = 0x23;
        layout.height = 0x2F;
        layout.a = 0;
        layout.b = 0;
        layout.digits = 0x40000020;
        layout.sign = 0x40008260;
        layout.none = 0;
        pos = Layout_GetPlace(0xBAE, 0x40008B68);
        self->number = NumberText_CreateWithStyle(self->card, &layout, 3);
        Pane_SetRoot(self->number, 0);
        NumberText_SetAlign(self->number, 2);
        Pane_SetPosXY(self->number, pos[0] - Pane_GetX(self->card), pos[1] - Pane_GetY(self->card));
        NumberText_SetUniformNumber(self->number, Player_GetUniformNumber(PLAYER_4FC760), 0);
    }

    for (i = 0; i < 3; i++) {
        Screen_AttachNode(self->headingTexts[i], self->card);
        Pane_SetRoot(self->headingTexts[i], 0);
        Picture_Load(self->headingTexts[i], 0xBAE, headingIds_4FC760[i]);
        Pane_AddPosXY(self->headingTexts[i], -Pane_GetX(self->card), -Pane_GetY(self->card));
    }

    LookPreview_Attach(self->uniform, self->card, PLAYER_4FC760, 1);
    LookPreview_SetClip(self->uniform, 187, 144, 476, 392);
    LookPreview_SetCenter(self->uniform, 296, 268);
    LookPreview_SetHeldBat(self->uniform, Player_GetBatType(PLAYER_4FC760));
    ((Screen_4FC760 *)self->uniform)->vf10(0);

    for (i = 0; i < 13; i++) {
        Screen_AttachNode(self->infoTexts[i], self->card);
        Pane_SetRoot(self->infoTexts[i], 0);
        Picture_Load(self->infoTexts[i], 0xBAE, infoTextIds_4FC760[i]);
        Pane_AddPosXY(self->infoTexts[i], -Pane_GetX(self->card), -Pane_GetY(self->card));
    }
    Pane_SetPosXY(self->infoTexts[3], Pane_GetX(self->infoTexts[7]), Pane_GetY(self->infoTexts[7]));
    Pane_SetPosXY(self->infoTexts[4], Pane_GetX(self->infoTexts[8]), Pane_GetY(self->infoTexts[8]));
    Pane_SetPosXY(self->infoTexts[5], Pane_GetX(self->infoTexts[9]), Pane_GetY(self->infoTexts[9]));
    Pane_SetPosXY(self->infoTexts[6], Pane_GetX(self->infoTexts[10]), Pane_GetY(self->infoTexts[10]));

    self->infoIds[0] = FileData_LoadPalette(0xBAE, batIds_4FC760[Player_GetBatType(PLAYER_4FC760)]);
    self->infoArgs[0].count = 1;
    self->infoArgs[0].ids = &self->infoIds[0];
    Picture_SetPalettes(self->infoTexts[3], &self->infoArgs[0]);

    if (Player_GetMainPosition(PLAYER_4FC760) == 2) {
        Picture_Load(self->infoTexts[4], 0xBAE, catcherTextId_4FC760);
        Pane_SetPosXY(self->infoTexts[4], Pane_GetX(self->infoTexts[8]), Pane_GetY(self->infoTexts[8]));
        self->infoIds[1] = FileData_LoadPalette(0xBAE, mittIds_4FC760[Player_GetGloveColor(PLAYER_4FC760)]);
    } else {
        self->infoIds[1] = FileData_LoadPalette(0xBAE, gloveIds_4FC760[Player_GetGloveColor(PLAYER_4FC760)]);
    }
    self->infoArgs[1].count = 1;
    self->infoArgs[1].ids = &self->infoIds[1];
    Picture_SetPalettes(self->infoTexts[4], &self->infoArgs[1]);

    if (Player_GetAccessory1(PLAYER_4FC760) == 0) {
        ((Screen_4FC760 *)self->infoTexts[5])->vf10(0);
    } else {
        self->infoIds[2] = FileData_LoadPalette(0xBAE, bandIds_4FC760[Player_GetAccessory1(PLAYER_4FC760)]);
        self->infoArgs[2].count = 1;
        self->infoArgs[2].ids = &self->infoIds[2];
        Picture_SetPalettes(self->infoTexts[5], &self->infoArgs[2]);
    }
    if (Player_GetAccessory2(PLAYER_4FC760) == 0) {
        ((Screen_4FC760 *)self->infoTexts[6])->vf10(0);
    } else {
        self->infoIds[3] = FileData_LoadPalette(0xBAE, bandIds_4FC760[Player_GetAccessory2(PLAYER_4FC760)]);
        self->infoArgs[3].count = 1;
        self->infoArgs[3].ids = &self->infoIds[3];
        Picture_SetPalettes(self->infoTexts[6], &self->infoArgs[3]);
    }
    Screen_SetState(self, 5);
}
#pragma cplusplus reset


#pragma cplusplus on
/* Shows the figure of the player in the editor. */
extern "C" void PlayerEditor_ShowPlayer(void *arg0) {
    ((V4FDA24 *)((u8 *)arg0 + 0x5A40))->vf10(1);
}

/* Hides the figure of the player when the editor starts to leave. */
extern "C" void PlayerEditor_HidePlayer(void *arg0) {
    ((V4FDA24 *)((u8 *)arg0 + 0x5A40))->vf10(0);
}

#pragma cplusplus on
#pragma cplusplus on
/* One frame of the player editor: moves through the options and changes them. */
extern "C" void PlayerEditor_Update(u8 *arg0) {
    extern s32 SlideGroup_IsOver(void *);
    extern void SlideGroup_StartAll(void *, s32, s32, s32, s32);
    extern void SlideGroup_Update(void *);

    s32 x1;
    s32 i2;
    s32 iD;
    s32 i1;
    Screen_Update(arg0);
    LookPreview_Update(arg0 + 0x5A40);
    if ((u32)SlideGroup_IsOver(arg0 + 0x5A24) == 1) {
        if (*(s32 *)(arg0 + 0xC68C) < 100) {
            if (*(s32 *)(arg0 + 0xC68C) == 0) {
                if (*(s32 *)(arg0 + 0xC680) < 9) {
                    if (Input_IsUpPressed(0)) {
                        Sound_PlayEffect(Engine_GetSound(), 0x1000);
                        if (--*(s32 *)(arg0 + 0xC680) < 0) {
                            *(s32 *)(arg0 + 0xC680) = 11;
                        }
                    } else if (Input_IsDownPressed(0)) {
                        Sound_PlayEffect(Engine_GetSound(), 0x1000);
                        if (++*(s32 *)(arg0 + 0xC680) >= 9) {
                            *(s32 *)(arg0 + 0xC680) = 11;
                        }
                    } else if (Input_IsHeld(0, 7)) {
                        *(f32 *)(arg0 + 0xC624) += 2.0f;
                        if (*(f32 *)(arg0 + 0xC624) > 180.0f) {
                            *(f32 *)(arg0 + 0xC624) -= 360.0f;
                        }
                    } else if (Input_IsHeld(0, 6)) {
                        *(f32 *)(arg0 + 0xC624) -= 2.0f;
                        if (*(f32 *)(arg0 + 0xC624) < -180.0f) {
                            *(f32 *)(arg0 + 0xC624) += 360.0f;
                        }
                    }
                } else {
                    if (Input_IsUpPressed(0)) {
                        Sound_PlayEffect(Engine_GetSound(), 0x1000);
                        *(s32 *)(arg0 + 0xC680) = 8;
                    } else if (Input_IsDownPressed(0)) {
                        Sound_PlayEffect(Engine_GetSound(), 0x1000);
                        *(s32 *)(arg0 + 0xC680) = 0;
                    } else if (Input_IsLeftPressed(0)) {
                        Sound_PlayEffect(Engine_GetSound(), 0x1000);
                        if (--*(s32 *)(arg0 + 0xC680) < 9) {
                            *(s32 *)(arg0 + 0xC680) = 11;
                        }
                    } else if (Input_IsRightPressed(0)) {
                        Sound_PlayEffect(Engine_GetSound(), 0x1000);
                        if (++*(s32 *)(arg0 + 0xC680) >= 12) {
                            *(s32 *)(arg0 + 0xC680) = 9;
                        }
                    }
                }
            } else {
                if (Input_IsUpPressed(0)) {
                    Sound_PlayEffect(Engine_GetSound(), 0x1000);
                    if (--*(s32 *)(arg0 + 0xC680) < 0) {
                        *(s32 *)(arg0 + 0xC680) = *(s32 *)(arg0 + 0xC688) - 1;
                    }
                } else if (Input_IsDownPressed(0)) {
                    Sound_PlayEffect(Engine_GetSound(), 0x1000);
                    if (++*(s32 *)(arg0 + 0xC680) >= *(s32 *)(arg0 + 0xC688)) {
                        *(s32 *)(arg0 + 0xC680) = 0;
                    }
                }
            }

            if (Input_IsAcceptPressed(0)) {
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
                switch (*(s32 *)(arg0 + 0xC68C)) {
                default:
                    *(s32 *)((u8 *)EditSession_Get() + 4) = *(s32 *)(arg0 + 0xC680);
                    switch (*(s32 *)(arg0 + 0xC680)) {
                    case 0:
                        ((V4FBBE4 *)arg0)->vfC0(0x6D, 0);
                        Screen_SetState(arg0, 7);
                        (*(V4FDA24 **)(arg0 + 0x5A20))->vf10(0);
                        return;
                    case 1:
                        ((V4FBBE4 *)arg0)->vfC0(0x6E, 0);
                        Screen_SetState(arg0, 7);
                        (*(V4FDA24 **)(arg0 + 0x5A20))->vf10(0);
                        return;
                    case 2: {
                        
                        u16 selected;
                        u16 key;
                        *(s32 *)(arg0 + 0xC684) = *(s32 *)(arg0 + 0xC680);
                        key = Player_GetPitchingForm(((u8 *)EditSession_Get() + 0x24));
                        if (key == (s32)ShopItem_GetPitchingForm((void *)0xA8) || key == (s32)ShopItem_GetPitchingForm((void *)0xAB) ||
                            key == (s32)ShopItem_GetPitchingForm((void *)0xA9) || key == (s32)ShopItem_GetPitchingForm((void *)0xAA)) {
                            *(s32 *)(arg0 + 0xC680) = 4;
                        } else {
                            *(s32 *)(arg0 + 0xC680) = PitchingForm_GetKind(key);
                        }
                        selected = 0;
                        x1 = 0;
                        for (i1 = 0; i1 < 5; i1++) {
                            if (PlayerEditor_FindPitchingGroup(arg0, i1, &selected)) {
                                if (selected == 1) {
                                    *(s32 *)(arg0 + 0xC680) = x1;
                                    i1 = 5;
                                }
                                x1++;
                            }
                        }
                        *(s32 *)(arg0 + 0xC68C) = 101;
                        SlideGroup_StartAll(arg0 + 0x5A24, 2, 2, 0, 5);
                        (*(V4FDA24 **)(arg0 + 0x5A20))->vf10(0);
                        return;
                    }
                    case 3: {
                        
                        u16 selected;
                        i1 = 0;
                        *(s32 *)(arg0 + 0xC684) = *(s32 *)(arg0 + 0xC680);
                        *(s32 *)(arg0 + 0xC680) = BattingForm_GetKind(Player_GetBattingForm(((u8 *)EditSession_Get() + 0x24)));
                        for (i2 = 0; i2 < 5; i2++) {
                            if (PlayerEditor_HasBattingForms(arg0, i2)) {
                                if (formNumbers_4FC760[i2] == *(s32 *)(arg0 + 0xC680)) {
                                    *(s32 *)(arg0 + 0xC680) = i1;
                                    break;
                                }
                                i1++;
                            }
                        }
                        selected = 0;
                        x1 = 0;
                        for (i1 = 0; i1 < 5; i1++) {
                            if (PlayerEditor_FindBattingGroup(arg0, i1, &selected)) {
                                if (selected == 1) {
                                    *(s32 *)(arg0 + 0xC680) = x1;
                                    i1 = 5;
                                }
                                x1++;
                            }
                        }
                        *(s32 *)(arg0 + 0xC68C) = 102;
                        SlideGroup_StartAll(arg0 + 0x5A24, 2, 2, 0, 5);
                        (*(V4FDA24 **)(arg0 + 0x5A20))->vf10(0);
                        return;
                    }
                    case 4:
                        ((V4FBBE4 *)arg0)->vfC0(0x70, 0);
                        Screen_SetState(arg0, 7);
                        (*(V4FDA24 **)(arg0 + 0x5A20))->vf10(0);
                        return;
                    case 5:
                        ((V4FBBE4 *)arg0)->vfC0(0x71, 0);
                        Screen_SetState(arg0, 7);
                        (*(V4FDA24 **)(arg0 + 0x5A20))->vf10(0);
                        return;
                    case 6:
                        ((V4FBBE4 *)arg0)->vfC0(0x72, 0);
                        Screen_SetState(arg0, 7);
                        (*(V4FDA24 **)(arg0 + 0x5A20))->vf10(0);
                        return;
                    case 7:
                        ((V4FBBE4 *)arg0)->vfC0(0x73, 0);
                        Screen_SetState(arg0, 7);
                        (*(V4FDA24 **)(arg0 + 0x5A20))->vf10(0);
                        return;
                    case 8:
                        ((V4FBBE4 *)arg0)->vfC0(0x44, 0);
                        Screen_SetState(arg0, 7);
                        *MyDataSession_Get() = ((u8 *)EditSession_Get() + 0x24);
                        (*(V4FDA24 **)(arg0 + 0x5A20))->vf10(0);
                        return;
                    case 9: {
                        u8 *player;
                        Player_Copy(((u8 *)EditSession_Get() + 0x24), (u8 *)EditSession_Get() + 0x1EC);
                        player = ((u8 *)EditSession_Get() + 0x24);
                        *(u32 *)((u8 *)EditSession_Get() + 0x20) = Player_GetVoiceKey(((u8 *)EditSession_Get() + 0x24));
                        if (Model_AreFacesOn()) {
                            LookPreview_SetFace(arg0 + 0x5A40, Player_GetFace(player));
                            Model_SetHairStyle(*(void **)(arg0 + 0xC500), Player_GetHairStyle(player) - 1);
                            Model_SetBeard(*(void **)(arg0 + 0xC500), Player_GetBeard(player) - 1);
                            Model_SetGlasses(*(void **)(arg0 + 0xC500), Player_GetGlasses(player) - 1);
                            Model_SetEarringSide(*(void **)(arg0 + 0xC500), Player_GetEarringSide(player));
                        } else {
                            LookPreview_SetFace(arg0 + 0x5A40, 0xF6);
                            Model_SetHairStyle(*(void **)(arg0 + 0xC500), -1);
                            Model_SetBeard(*(void **)(arg0 + 0xC500), -1);
                            Model_SetGlasses(*(void **)(arg0 + 0xC500), -1);
                            Model_SetEarringSide(*(void **)(arg0 + 0xC500), 0);
                        }
                        Model_SetGloveColor(*(void **)(arg0 + 0xC500), Player_GetGloveColor(player));
                        Model_SetAccessory1(*(void **)(arg0 + 0xC500), Player_GetAccessory1(player));
                        Model_SetAccessory2(*(void **)(arg0 + 0xC500), Player_GetAccessory2(player));
                        Model_SetHairColor(*(void **)(arg0 + 0xC500), Player_GetHairColor(player));
                        Model_SetBeardColor(*(void **)(arg0 + 0xC500), Player_GetBeardColor(player));
                        Model_SetGlassesColor(*(void **)(arg0 + 0xC500), Player_GetGlassesColor(player));
                        Model_SetEarringColor(*(void **)(arg0 + 0xC500), Player_GetEarringColor(player));
                        LookPreview_SetNumber(arg0 + 0x5A40, Player_GetUniformNumber(player));
                        LookPreview_SetHeldBat(arg0 + 0x5A40, Player_GetBatType(player));
                        Model_SetSkinColor(*(void **)(arg0 + 0xC500), Player_GetSkinColor(player));
                        (*(V4FDA4CPreview **)(arg0 + 0x5A14))->vf44(player);
                        PositionBadge_SetPosition(*(void **)(arg0 + 0x5A18), Player_GetMainPosition(player));
                        NumberText_SetUniformNumber(*(void **)(arg0 + 0x5A1C), Player_GetUniformNumber(player), 0);
                        *(s32 *)(arg0 + 0xC650) = FileData_LoadPalette(0xBAE, batIds_4FC760[Player_GetBatType(player)]);
                        if (Player_GetMainPosition(((u8 *)EditSession_Get() + 0x24)) == 2) {
                            *(s32 *)(arg0 + 0xC654) = FileData_LoadPalette(0xBAE, mittIds_4FC760[Player_GetGloveColor(player)]);
                        } else {
                            *(s32 *)(arg0 + 0xC654) = FileData_LoadPalette(0xBAE, gloveIds_4FC760[Player_GetGloveColor(player)]);
                        }
                        if (Player_GetAccessory1(((u8 *)EditSession_Get() + 0x24)) == 0) {
                            ((V4FDA24 *)(arg0 + 0x4E00))->vf10(0);
                        } else {
                            ((V4FDA24 *)(arg0 + 0x4E00))->vf10(1);
                            *(s32 *)(arg0 + 0xC658) = FileData_LoadPalette(0xBAE, bandIds_4FC760[Player_GetAccessory1(player)]);
                        }
                        if (Player_GetAccessory2(((u8 *)EditSession_Get() + 0x24)) == 0) {
                            ((V4FDA24 *)(arg0 + 0x4F00))->vf10(0);
                        } else {
                            ((V4FDA24 *)(arg0 + 0x4F00))->vf10(1);
                            *(s32 *)(arg0 + 0xC65C) = FileData_LoadPalette(0xBAE, bandIds_4FC760[Player_GetAccessory2(player)]);
                        }
                        break;
                    }
                    case 10:
                        ((V4FBBE4 *)arg0)->vfC0(0x1A1, 0);
                        Screen_SetState(arg0, 7);
                        break;
                    case 11: {
                        u8 value = EditSession_IsEdited(EditSession_Get());
                        u16 id = Player_GetId(((u8 *)EditSession_Get() + 0x24));
                        void *entry = PlayerTable_GetById(id);
                        u8 *p = (u8 *)Roster_GetTeamSlot(Player_GetRecordTeam(((u8 *)EditSession_Get() + 0x24)), 0);
                        while (id != Roster_GetSlotPlayerId(p)) {
                            p += 8;
                        }
                        fn_1_779F4(((u8 *)EditSession_Get() + 0x24), value);
                        Player_Pack(entry, ((u8 *)EditSession_Get() + 0x24));
                        Player_GetRoleSettings(p, ((u8 *)EditSession_Get() + 0x24));
                        if (*(u8 *)EditSession_Get() == 0) {
                            *(u8 *)EditSession_Get() = value;
                        }
                        ((V4FBBE4 *)arg0)->vfC0(0x1A1, 0);
                        Screen_SetState(arg0, 7);
                        break;
                    }
                    }
                    break;
                case 1:
                    *(s32 *)((u8 *)EditSession_Get() + 8) = *(s32 *)(arg0 + 0xC680);
                    ((V4FBBE4 *)arg0)->vfC0(0x6F, 0);
                    Screen_SetState(arg0, 7);
                    break;
                case 2: {
                    s32 i4, x4 = 0;
                    for (i4 = 0; i4 < 5; i4++) {
                        if (PlayerEditor_HasBattingForms(arg0, i4)) {
                            if (x4 == *(s32 *)(arg0 + 0xC680)) {
                                break;
                            }
                            x4++;
                        }
                    }
                    *(s32 *)((u8 *)EditSession_Get() + 8) = i4;
                    ((V4FBBE4 *)arg0)->vfC0(0x6F, 0);
                    Screen_SetState(arg0, 7);
                    break;
                }
                }
            } else if (Input_IsCancelPressed(0)) {
                Sound_PlayEffect(Engine_GetSound(), 0x1002);
                if (*(s32 *)(arg0 + 0xC68C) == 0) {
                    if (*(s32 *)(arg0 + 0xC680) >= 9) {
                        ((V4FBBE4 *)arg0)->vfC0(0x1A1, 0);
                        Screen_SetState(arg0, 7);
                    } else {
                        *(s32 *)(arg0 + 0xC680) = 10;
                    }
                } else {
                    *(s32 *)(arg0 + 0xC68C) = 100;
                    *(s32 *)(arg0 + 0xC680) = *(s32 *)(arg0 + 0xC684);
                    SlideGroup_StartAll(arg0 + 0x5A24, 2, 2, 0, 5);
                }
            } else if (Input_IsDataPressed(0)) {
                PlayerSheet_ShowPlayer(fn_1_E4E08(arg0), ((u8 *)EditSession_Get() + 0x24));
                ((V4FBBE4 *)arg0)->vf64();
            }
            if (*(s32 *)(arg0 + 0xC68C) == 0 && *(s32 *)(arg0 + 0xC680) >= 9) {
                Screen_AttachNode(*(void **)(arg0 + 0x5A20), Screen_GetLayer(arg0, 7));
                CursorFrame_SetSize(*(void **)(arg0 + 0x5A20), 65.0f, 45.0f);
            } else {
                Screen_AttachNode(*(void **)(arg0 + 0x5A20), *(void **)(arg0 + 0x5A00));
                CursorFrame_SetSize(*(void **)(arg0 + 0x5A20), 132.0f, 31.0f);
            }
            s32 item = *(s32 *)(arg0 + 0xC680);
            if (*(s32 *)(arg0 + 0xC68C) == 2) {
                s32 x5 = 0;
                for (item = 0; item < 5; item++) {
                    if (PlayerEditor_HasBattingForms(arg0, item)) {
                        if (x5 == *(s32 *)(arg0 + 0xC680)) {
                            break;
                        }
                        x5++;
                    }
                }
            }
            Pane_SetPosXY(*(void **)(arg0 + 0x5A20),
                         Pane_GetX(*(u8 **)(arg0 + 0xC690) + item * 0x100),
                         Pane_GetY(*(u8 **)(arg0 + 0xC690) + item * 0x100));
            (*(V4FDA24 **)(arg0 + 0x5A20))->vf10(1);
        } else {
            *(s32 *)(arg0 + 0xC68C) -= 100;
            if (*(s32 *)(arg0 + 0xC68C) == 0) {
                for (s32 iA = 0; iA < 9; iA++) {
                    ((V4FDA24 *)(arg0 + 0x2B00 + iA * 0x100))->vf10(1);
                }
                *(s32 *)(arg0 + 0xC688) = 12;
                *(u8 **)(arg0 + 0xC690) = arg0 + 0x2B00;
            } else {
                for (x1 = 0; x1 < 9; x1++) {
                    ((V4FDA24 *)(arg0 + 0x2B00 + x1 * 0x100))->vf10(0);
                }
            }
            if (*(s32 *)(arg0 + 0xC68C) == 1) {
                *(s32 *)(arg0 + 0xC688) = 0;
                for (i2 = 0; i2 < 5; i2++) {
                    if (PlayerEditor_HasPitchingForms(arg0, i2)) {
                        ((V4FDA24 *)(arg0 + 0x3700 + i2 * 0x100))->vf10(1);
                        if (positionIds_4FC760[1][i2]) {
                            ((V4FDA24 *)(arg0 + 0x3C00 + i2 * 0x100))->vf10(1);
                        }
                        *(s32 *)(arg0 + 0xC688) += 1;
                    }
                }
                *(u8 **)(arg0 + 0xC690) = arg0 + 0x3700;
            } else {
                for (iD = 0; iD < 5; iD++) {
                    ((V4FDA24 *)(arg0 + 0x3700 + iD * 0x100))->vf10(0);
                    if (positionIds_4FC760[1][iD]) {
                        ((V4FDA24 *)(arg0 + 0x3C00 + iD * 0x100))->vf10(0);
                    }
                }
            }
            if (*(s32 *)(arg0 + 0xC68C) == 2) {
                *(s32 *)(arg0 + 0xC688) = 0;
                for (i1 = 0; i1 < 5; i1++) {
                    if (PlayerEditor_HasBattingForms(arg0, i1)) {
                        ((V4FDA24 *)(arg0 + 0x4100 + i1 * 0x100))->vf10(1);
                        *(s32 *)(arg0 + 0xC688) += 1;
                    }
                }
                *(u8 **)(arg0 + 0xC690) = arg0 + 0x4100;
            } else {
                for (x1 = 0; x1 < 5; x1++) {
                    ((V4FDA24 *)(arg0 + 0x4100 + x1 * 0x100))->vf10(0);
                }
            }
            SlideGroup_StartAll(arg0 + 0x5A24, 1, 2, 0, 5);
            (*(V4FDA24 **)(arg0 + 0x5A20))->vf10(0);
        }
    } else {
        SlideGroup_Update(arg0 + 0x5A24);
        (*(V4FDA24 **)(arg0 + 0x5A20))->vf10(0);
    }
}
#pragma cplusplus reset
#pragma cplusplus reset

#pragma cplusplus reset

/* Waits for the figure of the player to be loaded before the editor goes on. */
void PlayerEditor_WaitPlayer(u8 *arg0) {
    LookPreview_Update(arg0 + 0x5A40);
    if (fn_1_1430C(arg0 + 0x5A40) != 0) {
        Screen_UpdateEnter(arg0);
    }
}
#pragma opt_common_subs reset
void fn_1_4FEBBC(void *arg0) {
    Screen_UpdateLeave(arg0);
}

void fn_1_4FEBC0(void *arg0) {
    ScreenBase_UpdateDone(arg0);
}

typedef struct { s32 start; s32 count; } RangeEntry;
extern s32 lbl_1_rodata_34918[];
extern u16 Player_GetPitchingForm(void *);
extern s32 ShopItem_FindByPitchingForm(s32);
extern s32 Save_IsUnlocked(s32);
/* Tells whether a group of pitching forms has any that can be chosen. */
s32 PlayerEditor_HasPitchingForms(void *arg0, s32 arg1) {
    static const s32 table[5][2] = { { 53, 36 }, { 89, 59 }, { 148, 18 }, { 166, 2 }, { 168, 4 } };
    s32 i = table[arg1][1];
    s32 start = table[arg1][0];
    s32 key;
    key = ShopItem_FindByPitchingForm(Player_GetPitchingForm((u8 *)EditSession_Get() + 0x24));
    for (i--; i >= 0; start++, i--) {
        if (Save_IsUnlocked(start) != 0) {
            return 1;
        }
        if (key == start) {
            return 1;
        }
    }
    return 0;
}

extern s32 lbl_1_rodata_34940[];
extern s32 ShopItem_FindByBattingForm(s32);
/* Tells whether a group of batting forms has any that can be chosen. */
s32 PlayerEditor_HasBattingForms(void *arg0, s32 arg1) {
    static const s32 table[5][2] = { { 172, 56 }, { 228, 39 }, { 267, 12 }, { 279, 4 }, { 283, 5 } };
    s32 i = table[arg1][1];
    s32 start = table[arg1][0];
    s32 key;
    key = ShopItem_FindByBattingForm(Player_GetBattingForm((u8 *)EditSession_Get() + 0x24));
    for (i--; i >= 0; start++, i--) {
        if (Save_IsUnlocked(start) != 0) {
            return 1;
        }
        if (key == start) {
            return 1;
        }
    }
    return 0;
}

extern s32 lbl_1_rodata_34968[];
/* Tells whether a group of pitching forms can be chosen and whether the player's own form is in it. */
s32 PlayerEditor_FindPitchingGroup(void *arg0, s32 arg1, u16 *arg2) {
    static const s32 table[5][2] = { { 53, 36 }, { 89, 59 }, { 148, 18 }, { 166, 2 }, { 168, 4 } };
    s32 i = table[arg1][1];
    s32 start = table[arg1][0];
    s32 key;
    *arg2 = 0;
    key = ShopItem_FindByPitchingForm(Player_GetPitchingForm((u8 *)EditSession_Get() + 0x24));
    for (i--; i >= 0; start++, i--) {
        if (key == start) {
            *arg2 = 1;
            return 1;
        }
        if (Save_IsUnlocked(start) != 0) {
            return 1;
        }
    }
    return 0;
}

extern const s32 lbl_1_rodata_34990[][2];
/* Tells whether a group of batting forms can be chosen and whether the player's own form is in it. */
s32 PlayerEditor_FindBattingGroup(void *arg0, s32 arg1, u16 *arg2) {
    static const s32 table[5][2] = { { 172, 56 }, { 228, 39 }, { 267, 12 }, { 279, 4 }, { 283, 5 } };
    s32 i = table[arg1][1];
    s32 start = table[arg1][0];
    s32 key;
    key = ShopItem_FindByBattingForm(Player_GetBattingForm((u8 *)EditSession_Get() + 0x24));
    *arg2 = 0;
    for (i--; i >= 0; start++, i--) {
        if (key == start) {
            *arg2 = 1;
            return 1;
        }
        if (Save_IsUnlocked(start) != 0) {
            return 1;
        }
    }
    return 0;
}

/* Creates the screen that changes the names of a player. */
void *EditNameMenu_New(void *arg0) {
    void *p = Memory_New(0x2F10);
    if (p != 0) {
        p = EditNameMenu_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}

extern void *lbl_1_data_143068[];
extern void NameKeyboard_Create(void*);
/* Prepares the screen that changes the names of a player. */
void** EditNameMenu_Create(void** arg0) {
    NameKeyboard_Create((Unk8003E330*)arg0);
    *arg0 = ((u8 *)lbl_1_data_143068);
    return arg0;
}

extern void NameKeyboard_Destroy(void *, int);
/* Destroys the screen that changes the names of a player. */
s32 EditNameMenu_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        NameKeyboard_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

/* Puts the first name, last name and short name of the player in the text fields. */
void *EditNameMenu_LoadTexts(void *arg0) {
    NameKeyboard_SetText(arg0, 0, Player_GetFirstName((u8 *)EditSession_Get() + 0x24));
    NameKeyboard_SetText(arg0, 1, Player_GetLastName((u8 *)EditSession_Get() + 0x24));
    NameKeyboard_SetText(arg0, 2, Player_GetSavedName((u8 *)EditSession_Get() + 0x24));
}

/* Keeps the three names typed in the player being edited. */
void EditNameMenu_StoreTexts(void *arg0) {
    u8 buf[0x1c];
    EditNameMenu_FillMissing(arg0);
    NameKeyboard_GetText(arg0, 0, buf);
    Player_SetFirstName((u8 *)EditSession_Get() + 0x24, buf);
    NameKeyboard_GetText(arg0, 1, buf);
    Player_SetLastName((u8 *)EditSession_Get() + 0x24, buf);
    NameKeyboard_GetText(arg0, 2, buf);
    Player_SetSavedName((u8 *)EditSession_Get() + 0x24, buf);
}

/* Completes the names left empty: from the others, or with a real player's name if all are empty. */
void EditNameMenu_FillMissing(void *arg0) {
    S4FF0A8_14 v = {0};
    S4FF0A8_1C s24 = {0};
    S4FF0A8_1C s8 = {0};
    u8 obj[0xe4];
    u16 *p;
    int i, z;
    if (NameKeyboard_HasText(arg0, 2)) {
        if (NameKeyboard_IsPlainText(arg0, 2) && !fn_1_22FA40(arg0)) {
            NameKeyboard_GetText(arg0, 2, &v);
            if (!NameKeyboard_HasText(arg0, 0)) {
                memcpy(&s24, &v, 0x14);
                NameKeyboard_SetText(arg0, 0, &s24);
            }
            if (!NameKeyboard_HasText(arg0, 1)) {
                memcpy(&s8, &v, 0x14);
                NameKeyboard_SetText(arg0, 1, &s8);
            }
        }
    } else if (!NameKeyboard_HasText(arg0, 2) && !NameKeyboard_HasText(arg0, 0) && !NameKeyboard_HasText(arg0, 1)) {
        Player_Create(obj);
        memset(obj, 0, 0xe4);
        EditNameMenu_PickRealPlayer(arg0, obj);
        NameKeyboard_SetText(arg0, 0, Player_GetFirstName(obj));
        NameKeyboard_SetText(arg0, 1, Player_GetLastName(obj));
        NameKeyboard_SetText(arg0, 2, Player_GetSavedName(obj));
        *(s16 *)((u8 *)arg0 + 0x2f02) = Player_GetVoiceKey(obj);
        *((u8 *)arg0 + 0x2f00) = 1;
        Player_Destroy(obj, -1);
    } else if (!NameKeyboard_HasText(arg0, 2) && NameKeyboard_HasText(arg0, 0) && NameKeyboard_HasText(arg0, 1)) {
        NameKeyboard_GetText(arg0, 1, &s8);
        memcpy(&v, &s8, 0x14);
        p = (u16 *)&v;
        z = 1;
        for (i = 0; i < 10; i++) if (p[i] != 0) z = 0;
        if (z) memcpy((u8 *)&v + 0xc, (u8 *)&s8 + 0x14, 8);
        NameKeyboard_SetText(arg0, 2, &v);
    } else if (!NameKeyboard_HasText(arg0, 2) && !NameKeyboard_HasText(arg0, 0) && NameKeyboard_HasText(arg0, 1)) {
        NameKeyboard_GetText(arg0, 1, &s8);
        memcpy(&s24, &s8, 0x1c);
        memcpy(&v, &s8, 0x14);
        NameKeyboard_SetText(arg0, 0, &s24);
        p = (u16 *)&v;
        z = 1;
        for (i = 0; i < 10; i++) if (p[i] != 0) z = 0;
        if (z) memcpy((u8 *)&v + 0xc, (u8 *)&s8 + 0x14, 8);
        NameKeyboard_SetText(arg0, 2, &v);
    } else if (!NameKeyboard_HasText(arg0, 2) && NameKeyboard_HasText(arg0, 0) && !NameKeyboard_HasText(arg0, 1)) {
        NameKeyboard_GetText(arg0, 0, &s24);
        memcpy(&s8, &s24, 0x1c);
        memcpy(&v, &s24, 0x14);
        NameKeyboard_SetText(arg0, 1, &s8);
        p = (u16 *)&v;
        z = 1;
        for (i = 0; i < 10; i++) if (p[i] != 0) z = 0;
        if (z) memcpy((u8 *)&v + 0xc, (u8 *)&s24 + 0x14, 8);
        NameKeyboard_SetText(arg0, 2, &v);
    }
}

extern s32 Random_GetBelow(s32);
extern s32 Roster_CountTeamPlayers(u8);
extern s32 Roster_GetTeamPlayerIdAt(u8, s32);
extern void *PlayerTable_GetById(u16);
extern s32 Roster_GetTeamSlot(u8, s32);
extern void Player_Unpack(void *, void *);
extern void Player_ReadRosterEntry(void *, s32);
/* Picks a major league player at random. */
void EditNameMenu_PickRealPlayer(void *arg0, void *arg1) {
    s32 a = Random_GetBelow(0x1E) + 1;
    s32 b = Random_GetBelow(Roster_CountTeamPlayers(a));
    Player_Unpack(arg1, PlayerTable_GetById(Roster_GetTeamPlayerIdAt(a, (s16)b)));
    Player_ReadRosterEntry(arg1, Roster_GetTeamSlot(a, (s16)b));
}

extern void KeyboardScreen_ReceiveKey(void);
extern void KeyboardScreen_UpdateKeyboard(void);
extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_BuildParts(void);
extern void MenuScreen_CompilePictures(void);
extern void MenuScreen_HideSheet(void);
extern void MenuScreen_OpenSheet(void);
extern void MenuScreen_ShowSheet(void);
extern void NameKeyboard_AddTitle(void);
extern void NameKeyboard_Build(void);
extern void NameKeyboard_GoBack(void);
extern void NameKeyboard_Init(void);
extern void NameKeyboard_LeaveLetters(void);
extern void NameKeyboard_LoadFiles(void);
extern void NameKeyboard_Refresh(void);
extern void NameKeyboard_Release(void);
extern void NameKeyboard_TypeLetter(void);
extern void NameKeyboard_Update(void);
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
void *lbl_1_data_142F8C[55] = {
    0, 0, (void *)PlayerEditor_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)fn_1_E4D1C, (void *)MenuScreen_Init, (void *)PlayerEditor_AreFilesReady, (void *)PlayerEditor_LoadFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)PlayerEditor_Build,
    (void *)PlayerEditor_WaitPlayer, (void *)PlayerEditor_Update, (void *)fn_1_4FEBBC, (void *)fn_1_4FEBC0,
    (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)PlayerEditor_ShowPlayer,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)PlayerEditor_HidePlayer, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut,
    (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack,
    (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C,
    (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts
};
void *lbl_1_data_143068[62] = {
    0, 0, (void *)EditNameMenu_Destroy, (void *)UpdateTask_TryCast, (void *)KeyboardScreen_ReceiveKey,
    (void *)Screen_RunState, (void *)NameKeyboard_Release, (void *)NameKeyboard_Init, (void *)Screen_AreFilesReady,
    (void *)NameKeyboard_LoadFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)NameKeyboard_Build,
    (void *)Screen_UpdateEnter, (void *)NameKeyboard_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone,
    (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)NameKeyboard_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)NameKeyboard_GoBack, (void *)Screen_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)KeyboardScreen_UpdateKeyboard,
    (void *)NameKeyboard_TypeLetter, (void *)NameKeyboard_LeaveLetters, (void *)EditNameMenu_LoadTexts,
    (void *)EditNameMenu_StoreTexts, (void *)NameKeyboard_AddTitle, 0
};
