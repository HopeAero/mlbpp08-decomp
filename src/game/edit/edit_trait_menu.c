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
extern void *lbl_1_data_143678[];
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

extern u8 lbl_1_data_142F8C[];
extern void LookPreview_Create(void *);
u8 EditSession_IsEdited(void *);
void fn_1_779F4(void *, s32);
void MenuScreen_Create(void *);
void __construct_array(void *, void *, void *, s32, s32);
void *Picture_Create(void *);
void Picture_Destroy(void *, s32);
void SlideGroup_Create(void *);

extern u8 fileIds_4FC760[112];
extern u8 headingIds_4FC760[316];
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
extern void LookPreview_SetNumber(void *, s32);
extern u8 Player_GetBatType(void *);
extern void LookPreview_SetHeldBat(void *, s32);
extern u8 Player_GetSkinColor(void *);
extern void Model_SetSkinColor(void *, s32);
extern void PositionBadge_SetPosition(void *, s32);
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
extern "C" u8 lbl_1_data_142F8C[];
extern "C" void LookPreview_Destroy(void *, s32);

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

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma opt_common_subs reset

typedef struct { s32 start; s32 count; } RangeEntry;
extern s32 lbl_1_rodata_34918[];
extern u16 Player_GetPitchingForm(void *);
extern s32 ShopItem_FindByPitchingForm(s32);
extern s32 Save_IsUnlocked(s32);

extern s32 lbl_1_rodata_34940[];
extern s32 ShopItem_FindByBattingForm(s32);

extern s32 lbl_1_rodata_34968[];

extern const s32 lbl_1_rodata_34990[][2];

extern u8 lbl_1_data_143068[248];
extern void NameKeyboard_Create(void*);

extern void NameKeyboard_Destroy(void *, int);

extern s32 Random_GetBelow(s32);
extern s32 Roster_CountTeamPlayers(u8);
extern s32 Roster_GetTeamPlayerIdAt(u8, s32);
extern void *PlayerTable_GetById(u16);
extern s32 Roster_GetTeamSlot(u8, s32);
extern void Player_Unpack(void *, void *);
extern void Player_ReadRosterEntry(void *, s32);

extern u8 lbl_1_data_14328C[];

void *UsedNumberList_Destroy(void *, int);

#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma opt_strength_reduction off
#pragma cplusplus on
/* a player of the team in one of the two lists */
struct Entry_4FF6E8 {
    void *player;
    u8 other;
    u16 number;
};
struct NumberScreen_4FF6E8 {
    u8 base[0x2938];
    void *picture;
    void *numberPanel;
    void *teamPanel;
    void *usedPanel;
    void *rosterPanel;
    void **usedNumbers;
    u8 (*usedTexts)[0x100];
    void *rowNumbers[16];
    void *cursor;
    void *rowNames[16];
    void *bar;
    void *numbers[2];
    void *leftButton;
    void *rightButton;
    void *upArrow;
    void *downArrow;
    u8 pad29F4[0xC];
    u8 rowTexts[16][0x100];
    u8 labels[7][0x100];
    u8 headings[14][0x100];
    u8 title[0x100];
    u8 buttons[2][0x100];
    u8 digitMark[0x100];
    u8 lists[2][0x220];
    s32 team;
    s32 page;
    s32 mode;
    s32 digit;
    s32 top;
    s32 lastTop;
    s32 rows;
    s32 usedCount;
    s32 *used;
    s32 frame;
    s32 phase;
    s32 state;
    s32 shownState;
    u16 number;
    u8 pad5776[2];
    u8 current[0xB0];
    u8 player[0xE4];
};
class Screen4FF9D0 { public: virtual ~Screen4FF9D0(); };
extern "C" {
void Player_Destroy(void *, int);
void *EditNumberMenu_DestroyList(register void *arg0, register int arg1);
void MenuScreen_Destroy(void *p, int f);
void Picture_Destroy(void *, s32);
void Memory_DeleteArray(void *);
void __destroy_arr(void *, void *, s32, s32);
void __destroy_new_array(void *, void *);
}
/* closes the uniform number screen */

#pragma cplusplus reset
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset


/* the files the uniform number screen needs, ended by 0 */


extern u8 fileIds_4FF6E8[68];

/* the uniform number screen: places on the screen, button texts, list headings (batters, pitchers) and labels */





#pragma cplusplus on
struct Screen_4FF6E8 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(f32, f32);
};
struct Scene_4FF6E8 {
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
u16 PackedPlayer_GetId(void *);
u16 PackedPlayer_GetUniformNumber(void *);
u8 Roster_GetSlotLevel(void *);
int fn_1_500EE4(void *);
int fn_1_500EE8(void *, void *);
s32 Team_CountRetiredNumbers(s32);
void Team_GetRetiredNumbers(s32, s32 *);
void *CursorFrame_New(void *, s32);
void *NumberText_Create(void *, s32, s32);
void NumberText_SetAlign(void *, s32);
void fn_1_A433C(void *, u16);
void *HelpBox_New(void *, s32, s32);
void HelpBox_SetLines(void *, s32);
void *__construct_new_array(void *, void *, void *, s32, s32);
s32 Input_IsWiiRemote(s32);
void *ButtonPicture_New(void *);
void ButtonPicture_SetButton(void *, s32, s32);
void *Screen_CreateButtonIcon(void *, s32);
void *PlayerPlate_New(void *, s32);
void *ScrollBar_Add(void *, void *, s32, s32, s32, s32, s32, s32, f32);
void *fn_1_10D1C(void *);
void ScrollBar_SetPos(void *, f32, f32);
void EditNumberMenu_DrawPage(u8 *);
void EditNumberMenu_DrawList(u8 *);
void EditNumberMenu_DrawCursor(u8 *);
}

#pragma cplusplus reset

#pragma cplusplus on
struct Color_4FF6E8 {
    f32 r, g, b, a;
} __attribute__((aligned(16)));
extern "C" {
s32 Input_IsNextTabPressed(s32);
s32 Input_IsPreviousTabPressed(s32);
u16 EditNumberMenu_StepDigit(void *, s32, s32, s32);
void EditNumberMenu_CheckNumber(u8 *, u32);
int fn_1_50188C(int *);
s32 *fn_1_501890(void *, u32);
void Player_SetUniformNumber(void *, u16);
void *Math_SetFourFloats(void *, f32, f32, f32, f32);
f64 Math_SinOfFrame(s32);
void Node_SetColor(void *, void *);
void *Text_GetSeasonText(s32, s32);
void HelpBox_SetText(void *, void *);
}
/* the player presses a button on the uniform number screen: change of list, of number, digit by digit, and the message about it */
#pragma fp_contract off

#pragma fp_contract reset
#pragma cplusplus reset

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

#pragma use_lmw_stmw on
#pragma function_align 4

#pragma function_align reset
#pragma opt_lifetimes off

#pragma opt_lifetimes reset

#pragma use_lmw_stmw on
#pragma cplusplus on
struct V10_501B28 { virtual void v08(); virtual void v0C(); virtual void v10(s32); u8 pad[0xfc]; };
struct V48_501B28 { virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(s32); };
struct T501B28 { u8 pad[0x2954]; void *a[17]; V48_501B28 *b[17]; };

#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset
extern u8 lbl_1_data_143374[12];
void *UsedNumberList_Create(void *);
void *UsedNumberList_CreateBlock(void *);

int UsedNumberList_Empty(void *);
void *UsedNumberList_DestroyBlock(void *, s32);

void UsedNumberList_CopyEntry(void *arg0, void *arg1);
int UsedNumberList_AddBlock(void *arg0);

#pragma cplusplus on

#pragma cplusplus reset

s32 *UsedNumberList_FindEntry(void *, u32);
void *EditSelectMenu_Create(void *);

extern u32 lbl_1_data_143380[3];

#pragma cplusplus on

#pragma cplusplus reset

extern void *HomeRunPlayerMenu_Create(void *);
extern s32 Scene_GetPrevious(void *);
extern void Player_SetSavedNameLetter(void *, s32, u16);
int fn_1_502F74(void *arg0, void *arg1, void *arg2);

extern u16 Player_GetId(void *);
extern void HomeRunPlayerMenu_Destroy(void *, s32);
extern void Pane_SetRoot(void *, s32);
extern void Picture_Load(void *, s32, s32);
extern void *Screen_GetLayer(void *, s32);
extern void Screen_AttachNode(void *, void *);
extern u32 lbl_1_data_143394[];
extern s32 lbl_1_data_143390;
extern s32 headingIds_4FF6E8[];
extern s32 titleIds_4FF6E8[];

#pragma cplusplus on
struct Entry5024DC {
    u8 data[0xE4];
    Entry5024DC(const Entry5024DC &other);
};
struct VObj5024DC {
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
    virtual Entry5024DC vfE8(s32 type, s32 index);
};
#pragma cplusplus reset

extern void HomeRunPlayerMenu_Build(void *);
extern void EditSelectMenu_BuildReset(u8 *arg0);
extern void fn_1_33332C(void *);
#pragma cplusplus on
extern "C" void HomeRunPlayerMenu_Build(void *);
extern "C" void EditSelectMenu_BuildReset(u8 *self);
extern "C" void fn_1_33332C(void *);
extern "C" void *EditSession_Get(void);
extern "C" void *Player_Create(void *);
extern "C" int Player_IsUsed(void *obj);
extern "C" void Player_Copy(void *, void *);
extern "C" void Player_Destroy(void *, int);
extern "C" u16 Player_GetId(void *);

#pragma cplusplus reset
void Player_SetPoorSetPositionTrait(void *arg0, signed char arg1);
void Player_SetPinchPitchingTrait(void *arg0, signed char arg1);
void Player_SetHeavyBallTrait(void *arg0, int arg1);
void *Traits_CopyFromPlayer(void *arg0, void *arg1);
int Traits_Destroy(int arg0, int arg1);

extern u8 lbl_1_rodata_34A28[68];

#define C780(a, b) ((void (*)(void *, s32, s32, s32))TeamPicker_AddTeam)(*(void **)(o + 0x2C00), a, b, ((s32 (*)(s32))Team_GetByListPlace)(i))

#pragma cplusplus on
#pragma dont_inline off
class V502830 {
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
    virtual void v44();
    virtual void v45();
    virtual void m46(s32, s32);
    virtual s32 m47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void m54();
};
struct S502830 {
    u8 pad0[0x2938]; s32 x2938; u8 pad293c[0x2954 - 0x293c]; u8 x2954[0x2cb4 - 0x2954]; void *x2cb4; u8 pad2cb8[8]; void *x2cc0;
    u8 pad2cc4[0x2dd0 - 0x2cc4]; u8 x2dd0; u8 x2dd1; u8 pad2dd2[0x2ddc - 0x2dd2]; s32 x2ddc; void *x2de0; void *x2de4; void *x2de8;
};
struct D502830 { u8 x0; u8 x1; u8 pad2[2]; s32 x4; u8 pad8[0xc]; s32 x14; s32 x18; u8 pad1c[4]; s32 x20; u8 x24[0xe4]; u8 x108[0xe4]; u8 x1ec[0xe4]; u8 x2d0[4]; };
extern "C" {
void Screen_SetState(void *, s32);
s32 fn_1_1310C(void *);
void Player_Copy(void *, void *);
void PackedPlayer_Copy(void *, void *);
void Player_UnpackWithRosterEntry(void *, void *, void *);
u8 fn_1_2B5940(void *);
void PlayerTable_SetMainTable(void *, s32, s32);
void *PlayerTable_GetById(u16);
void Roster_SetTeamTable(void *, s32, s32, s32);
void Roster_SetFreeAgentTable(void *, s32);
s32 Roster_GetTeamSlot(u8, s32);
void *EditSession_Get(void);
void HomeRunPlayerMenu_Update(void *);
void HomeRunPlayerMenu_FillGrid(void *);
u16 Player_GetPitchingForm(void *);

u16 Player_GetId(void *);
void Roster_CopySlot(s32 *, const s32 *);
void *MainSavePort_New(void *, s32);
void MainSavePort_StartWrite(void *, s32, s32, s32);
void StretchFrame_SetPos(void *, f32, f32);
s32 Input_IsAcceptPressed(s32);
s32 SavePort_IsBusy(void *);
u16 Player_GetBattingForm(void *);
void Memory_Clear(void *, s32);
u16 Roster_GetSlotPlayerId(void *);
u32 Player_GetVoiceKey(void *);
int Player_IsUsed(void *obj);
s16 *Layout_GetPlace(s32, s32);
extern void *lbl_1_bss_13428;
extern void *lbl_1_bss_13434;
extern void *lbl_1_bss_1343C;
extern s32 gGameData;
extern s32 gGameDataSize;
}
#define D ((D502830 *)EditSession_Get())
#pragma inline_depth(8)
static inline void Set1_502830(u8 v) { D->x1 = v; }
static inline void Set4_502830(s32 v) { D->x4 = v; }
static inline void Set14_502830(u16 v) { D->x14 = v; }
static inline void Set18_502830(u16 v) { D->x18 = v; }
static inline void Set20_502830(s32 v) { D->x20 = v; }
static inline s32 side502830(S502830 *p) { return (u32)(p->x2938 - 0x9c) <= 9 ? 0 : p->x2938; }
static inline void *object502830(u8 *from) { if (Roster_GetSlotPlayerId(from) != 0) return PlayerTable_GetById(Roster_GetSlotPlayerId(from)); return 0; }
static inline void *objectNow502830(u8 *from) { return PlayerTable_GetById(Roster_GetSlotPlayerId(from)); }
static inline u8 *slot502830(s32 side, s32 n) { return (u8 *)Roster_GetTeamSlot(side, (s16)n); }
static inline void trade502830(S502830 *p, u32 side1) {
    s32 n1;
    u8 *from1;
    void *target1;
    u8 *to1;
    void *source1;
    s32 id2;

                for (n1 = 0; n1 < 0x28; n1++) {
                    PlayerTable_SetMainTable(p->x2de0, 0xb0, 0);
                    Roster_SetTeamTable(p->x2de4, 8, 0x28, 0);
                    Roster_SetFreeAgentTable(p->x2de8, 0xc8);
                    from1 = (u8 *)Roster_GetTeamSlot(side1, (s16)n1);
                    if (Roster_GetSlotPlayerId(from1) != 0) source1 = objectNow502830(from1);
                    else source1 = 0;
                    PlayerTable_SetMainTable(lbl_1_bss_13428, 0xb0, 0);
                    Roster_SetTeamTable(lbl_1_bss_13434, 8, 0x28, 0);
                    Roster_SetFreeAgentTable(lbl_1_bss_1343C, 0xc8);
                    if (source1 != 0) {
                        to1 = slot502830(side1, n1);
                        id2 = Roster_GetSlotPlayerId(to1); target1 = PlayerTable_GetById(id2);
                        if (fn_1_2B5940(source1) == 1 || fn_1_2B5940(target1) == 1) *(u8 *)EditSession_Get() = 1;
                        PackedPlayer_Copy(target1, source1);
                        Roster_CopySlot((s32 *)to1, (const s32 *)from1);
                    }
                }
}
static inline u8 *find502830(s32 side, s32 id) { u8 *e = (u8 *)Roster_GetTeamSlot(side, 0); while (id != Roster_GetSlotPlayerId(e)) e += 8; return e; }
#define V ((V502830 *)p)

#undef D
#undef V
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on
typedef struct { s32 a; s32 b; } Sel502D94;
typedef struct {
    u8 pad0[0x2940]; Sel502D94 x2940; u8 pad2948[0x2a40 - 0x2948]; u8 x2a40[0x274]; void *x2cb4; u8 pad2cb8[0x2dd0 - 0x2cb8];
    u8 x2dd0; u8 x2dd1; u8 pad2[2]; Sel502D94 x2dd4;
} S502D94;
extern int HomeRunPlayerMenu_MoveCursor();
extern void StretchFrame_SetInnerSize();

#pragma dont_inline reset


void HomeRunPlayerMenu_ShowPlayer(void *arg0);
int Player_IsUsed(void *arg0);
void PlayerCard_SetSideByPosition(void *arg0);
void PlayerCard_SetVisible(void *arg0, int arg1);
void PlayerCard_SetInputLocked(void *arg0, int arg1);

void Player_SetVersusLeftyBatterTrait(void *arg0, signed char arg1);

void Player_SetAfterHitTrait(void *arg0, signed char arg1);

void Player_SetFastballLifeTrait(void *arg0, signed char arg1);

void Player_SetBreakingSpinTrait(void *arg0, signed char arg1);

void Player_SetQuickReleaseTrait(void *arg0, signed char arg1);

void Player_SetRecoveryTrait(void *arg0, signed char arg1);

void Player_SetLowPitchTrait(void *arg0, signed char arg1);

void Player_SetSafePitchTrait(void *arg0, int arg1);

void Player_SetPoorCloserTrait(void *arg0, signed char arg1);

void Player_SetWildTrait(void *arg0, signed char arg1);

void Player_SetStrongFinisherTrait(void *arg0, signed char arg1);

void Player_SetSlowStarterTrait(void *arg0, signed char arg1);

void Player_SetDrKTrait(void *arg0, signed char arg1);

void Player_SetPickoffTrait(void *arg0, signed char arg1);

void Player_SetSameDeliveryTrait(void *arg0, signed char arg1);

void Player_SetReflexesTrait(void *arg0, signed char arg1);

void Player_SetLuckTrait(void *arg0, int arg1);

void Player_SetShortTemperTrait(void *arg0, signed char arg1);

void Player_SetBattlerTrait(void *arg0, signed char arg1);
void Player_SetPokerFaceTrait(void *arg0, signed char arg1);

void Player_SetIntimidatingPitcherTrait(void *arg0, signed char arg1);

void Player_SetInjuryTrait(void *arg0, signed char arg1);

void Player_SetPitcherConsistencyTrait(void *arg0, signed char arg1);

void Player_SetGyroballTrait(void *arg0, signed char arg1);

void Player_SetNaturalCutTrait(void *arg0, signed char arg1);

void Player_SetCarelessTrait(void *arg0, signed char arg1);

void Player_SetClutchTrait(void *arg0, signed char arg1);

void Player_SetVersusLeftyTrait(void *arg0, signed char arg1);

void Player_SetHitForAvgTrait(void *arg0, signed char arg1);

void Player_SetPowerHitterTrait(void *arg0, signed char arg1);

void Player_SetSprayHitterTrait(void *arg0, signed char arg1);

void Player_SetOppositeFieldTrait(void *arg0, signed char arg1);

void Player_SetHotHitterTrait(void *arg0, signed char arg1);

void Player_SetToughOutTrait(void *arg0, signed char arg1);

void Player_SetBuntTrait(void *arg0, signed char arg1);

void Player_SetInfieldHitTrait(void *arg0, signed char arg1);

void Player_SetBackToBackTrait(void *arg0, signed char arg1);

void Player_SetFirstPitchTrait(void *arg0, signed char arg1);

void Player_SetTableSetterTrait(void *arg0, signed char arg1);

void Player_SetTwoStrikeWeaknessTrait(void *arg0, signed char arg1);

void Player_SetBasesLoadedTrait(void *arg0, u8 arg1);
void Player_SetBarehandTrait(void *arg0, int arg1);
void Player_SetHeadfirstSlideTrait(void *arg0, int arg1);
void Player_SetCatcherTrait(void *arg0, signed char arg1);

void Player_SetWalkOffTrait(void *arg0, u8 arg1);

void Player_SetRallyHitterTrait(void *arg0, signed char arg1);

void Player_SetPinchHitterTrait(void *arg0, signed char arg1);

void Player_SetIntimidatingHitterTrait(void *arg0, signed char arg1);

void Player_SetPullHitterTrait_75888(void *arg0, signed char arg1);

void Player_SetRefinedTrait(void *arg0, signed char arg1);

void Player_SetThrowingTrait(void *arg0, signed char arg1);

void Player_SetInjuryTrait(void *arg0, signed char arg1);

void Player_SetConsistencyTrait(void *arg0, signed char arg1);

void Player_SetStealingTrait(void *arg0, signed char arg1);

void Player_SetBaseRunningTrait(void *arg0, signed char arg1);

void Player_SetGoldGloverTrait(void *arg0, signed char arg1);

void Player_SetSpiderCatchTrait(void *arg0, signed char arg1);

void Player_SetErrorProneTrait(void *arg0, signed char arg1);

void Player_SetLaserBeamTrait(void *arg0, signed char arg1);

void Player_SetPivotManTrait(void *arg0, int arg1);

void Player_SetTackleTrait(void *arg0, signed char arg1);

void Player_SetBreakupTrait(void *arg0, signed char arg1);

void Player_SetTrashTalkTrait(void *arg0, signed char arg1);

void Player_SetBlockerTrait(void *arg0, signed char arg1);

void Player_SetSwingTrait(void *arg0, int arg1);

void Player_SetPatienceTrait(void *arg0, int arg1);

void Player_SetStealTacticTrait(void *arg0, int arg1);

void Player_SetAggressiveRunningTrait(void *arg0, signed char arg1);

void Player_SetAggressiveFieldingTrait(void *arg0, signed char arg1);

void Player_SetPitchMixTrait(void *arg0, int arg1);

void Player_SetQuickTempoTrait(void *arg0, signed char arg1);

void Player_SetMoodMakerTrait(void *arg0, signed char arg1);

void Player_SetTeamMoraleTrait(void *arg0, int arg1);

void Player_SetBuntTacticTrait(void *arg0, int arg1);

void Player_SetDayGameTrait(void *arg0, int arg1);

void Player_SetNightGameTrait(void *arg0, int arg1);

void Player_SetRainTrait(void *arg0, int arg1);

void Player_SetGoodEyeTrait(void *arg0, int arg1);

s8 Player_GetVersusLeftyBatterTrait(void *arg0);

s8 Player_GetAfterHitTrait(void *arg0);

s8 Player_GetFastballLifeTrait(void *arg0);

s8 Player_GetBreakingSpinTrait(void *arg0);

s8 Player_GetQuickReleaseTrait(void *arg0);

s8 Player_GetRecoveryTrait(void *arg0);

s8 Player_HasLowPitchTrait(void *arg0);

s8 Player_GetSafePitchTrait(void *arg0);

s8 Player_HasPoorCloserTrait(void *arg0);

s8 Player_HasWildTrait(void *arg0);

s8 Player_HasStrongFinisherTrait(void *arg0);

s8 Player_HasSlowStarterTrait(void *arg0);

s8 Player_HasDrKTrait(void *arg0);

s8 Player_HasPickoffTrait(void *arg0);

s8 Player_HasSameDeliveryTrait(void *arg0);

s8 Player_HasReflexesTrait(void *arg0);

s8 Player_GetLuckTrait(void *arg0);

s8 Player_HasShortTemperTrait(void *arg0);

s8 Player_HasIntimidatingPitcherTrait(void *arg0);

s8 Player_GetInjuryTrait(void *arg0);

s8 Player_GetPitcherConsistencyTrait(void *arg0);

s8 Player_HasGyroballTrait(void *arg0);

s8 Player_HasNaturalCutTrait(void *arg0);

s8 Player_HasCarelessTrait(void *arg0);

extern s32 Player_GetDayGameTrait(void *arg0);
extern void *Memory_New(u32);
extern void Task_Start(void *, void *, s32);
extern void *EditTraitMenu_Create(void *);
extern void *lbl_1_data_143678[];
extern void MenuScreen_Create(void *);
extern void __construct_array(void *, void *, void *, s32, s32);
extern void *Picture_Create(void *);
extern void Picture_Destroy(void *, s32);
extern void *Player_Create(void *);
extern s8 Player_GetClutchTrait(void *arg0);

extern s8 Player_GetVersusLeftyTrait(void *arg0);

s8 Player_HasHitForAvgTrait(void *arg0);

s8 Player_HasPowerHitterTrait(void *arg0);

s8 Player_HasSprayHitterTrait(void *arg0);

s8 Player_HasOppositeFieldTrait(void *arg0);

s8 Player_HasHotHitterTrait(void *arg0);

s8 Player_HasToughOutTrait(void *arg0);

s8 Player_GetInfieldHitTrait(void *arg0);

s8 Player_HasBackToBackTrait(void *arg0);

s8 Player_HasFirstPitchTrait(void *arg0);

s8 Player_HasTableSetterTrait(void *arg0);

s8 Player_HasTwoStrikeWeaknessTrait(void *arg0);

u8 Player_GetWalkOffTrait(void *arg0);

s8 Player_HasRallyHitterTrait(void *arg0);

s8 Player_HasPinchHitterTrait(void *arg0);

s8 Player_HasIntimidatingHitterTrait(void *arg0);

extern s32 Traits_HasPullHitter(void *);

s8 Player_HasRefinedTrait(void *arg0);

s8 Player_GetThrowingTrait(void *arg0);

s8 Player_GetConsistencyTrait(void *arg0);

s8 Player_GetStealingTrait(void *arg0);

s8 Player_GetBaseRunningTrait(void *arg0);

s8 Player_HasGoldGloverTrait(void *arg0);

extern int Player_HasBarehandTrait(void *);

s8 Player_HasSpiderCatchTrait(void *arg0);

s8 Player_HasErrorProneTrait(void *arg0);

s8 Player_HasLaserBeamTrait(void *arg0);

extern int Player_HasPivotManTrait(void *);

s8 Player_HasTackleTrait(void *arg0);

s8 Player_HasBreakupTrait(void *arg0);

s8 Player_HasTrashTalkTrait(void *arg0);

s8 Player_HasBlockerTrait(void *arg0);

s8 Player_GetSwingTrait(void *arg0);
s8 Player_HasPopularPitcherTrait(void *arg0);
s8 Player_HasPopularBatterTrait(void *arg0);
s8 Player_GetCatcherTrait(void *arg0);
unsigned char Player_HasHeadfirstSlideTrait(void *arg0);

s8 Player_GetPatienceTrait(void *arg0);

s8 Player_GetStealTacticTrait(void *arg0);

s8 Player_HasAggressiveRunningTrait(void *arg0);

s8 Player_HasAggressiveFieldingTrait(void *arg0);

s8 Player_GetPitchMixTrait(void *arg0);

s8 Player_HasQuickTempoTrait(void *arg0);

s8 Player_HasMoodMakerTrait(void *arg0);

s8 Player_GetTeamMoraleTrait(void *arg0);

s8 Player_GetBuntTacticTrait(void *arg0);

extern s32 Player_GetNightGameTrait(void *arg0);

extern s32 Player_GetRainTrait(void *arg0);

extern int Player_HasGoodEyeTrait(void *);

#pragma dont_inline off
#pragma optimize_for_size on
#pragma opt_common_subs off
#pragma cplusplus on
extern "C" void MenuScreen_Destroy(void *self, int flag);
struct Cls5046FC {
    void *vt;
    u8 pad0[0x5340 - 4];
    VObj502128 *cursor;
    VObj502128 *unk5344;
    VObj502128 *unk5348;
    VObj502128 *unk534C;
    VObj502128 *unk5350;
    VObj502128 *row[25];
    VObj502128 *choice[9];
    VObj502128 *choicePicture;
    VObj502128 *help;
};

#pragma cplusplus reset
#pragma optimize_for_size reset
#pragma opt_common_subs reset
#pragma dont_inline reset

/* the pages of special abilities: archives to load, what each row can choose, and the rows of each page */
const s32 archives_50498C[7] = { 0x1F, 0x647, 0x29F, 0x7BF, 0x689, 0xBED, 0x0 };
typedef struct { s32 text; s32 tone; } Choice50498C;
typedef struct { s16 kind; s16 column; s16 row; s16 count; const Choice50498C *choices; s32 (*current)(void *, void *); void (*select)(void *, void *, s32); } Row50498C;
typedef struct { const Row50498C *rows; s32 count; } Page50498C;
extern void EditTraitMenu_GetPinchPitchingChoice();
extern void EditTraitMenu_ChoosePinchPitching();
extern void EditTraitMenu_GetVersusLeftyBatterChoice();
extern void EditTraitMenu_ChooseVersusLeftyBatter();
extern void EditTraitMenu_GetPoorSetPositionChoice();
extern void EditTraitMenu_ChoosePoorSetPosition();
extern void EditTraitMenu_GetAfterHitChoice();
extern void EditTraitMenu_ChooseAfterHit();
extern void EditTraitMenu_GetFastballLifeChoice();
extern void EditTraitMenu_ChooseFastballLife();
extern void EditTraitMenu_GetBreakingSpinChoice();
extern void EditTraitMenu_ChooseBreakingSpin();
extern void EditTraitMenu_GetQuickReleaseChoice();
extern void EditTraitMenu_ChooseQuickRelease();
extern void EditTraitMenu_GetRecoveryChoice();
extern void EditTraitMenu_ChooseRecovery();
extern void EditTraitMenu_GetLowPitchChoice();
extern void EditTraitMenu_ChooseLowPitch();
extern void EditTraitMenu_GetHeavyBallChoice();
extern void EditTraitMenu_ChooseHeavyBall();
extern void EditTraitMenu_GetSafePitchChoice();
extern void EditTraitMenu_ChooseSafePitch();
extern void EditTraitMenu_GetPoorCloserChoice();
extern void EditTraitMenu_ChoosePoorCloser();
extern void EditTraitMenu_GetWildChoice();
extern void EditTraitMenu_ChooseWild();
extern void EditTraitMenu_GetStrongFinisherChoice();
extern void EditTraitMenu_ChooseStrongFinisher();
extern void EditTraitMenu_GetSlowStarterChoice();
extern void EditTraitMenu_ChooseSlowStarter();
extern void EditTraitMenu_GetDrKChoice();
extern void EditTraitMenu_ChooseDrK();
extern void EditTraitMenu_GetPickoffChoice();
extern void EditTraitMenu_ChoosePickoff();
extern void EditTraitMenu_GetSameDeliveryChoice();
extern void EditTraitMenu_ChooseSameDelivery();
extern void EditTraitMenu_GetReflexesChoice();
extern void EditTraitMenu_ChooseReflexes();
extern void EditTraitMenu_GetLuckChoice();
extern void EditTraitMenu_ChooseLuck();
extern void EditTraitMenu_GetShortTemperChoice();
extern void EditTraitMenu_ChooseShortTemper();
extern void EditTraitMenu_GetComposureChoice();
extern void EditTraitMenu_ChooseComposure();
extern void EditTraitMenu_GetIntimidatingPitcherChoice();
extern void EditTraitMenu_ChooseIntimidatingPitcher();
extern void EditTraitMenu_GetPitcherInjuryChoice();
extern void EditTraitMenu_ChoosePitcherInjury();
extern void EditTraitMenu_GetPitcherConsistencyChoice();
extern void EditTraitMenu_ChoosePitcherConsistency();
extern void EditTraitMenu_GetGyroballChoice();
extern void EditTraitMenu_ChooseGyroball();
extern void EditTraitMenu_GetNaturalCutChoice();
extern void EditTraitMenu_ChooseNaturalCut();
extern void EditTraitMenu_GetCarelessChoice();
extern void EditTraitMenu_ChooseCareless();
extern void EditTraitMenu_GetClutchChoice();
extern void EditTraitMenu_ChooseClutch();
extern void EditTraitMenu_GetVersusLeftyChoice();
extern void EditTraitMenu_ChooseVersusLefty();
extern void EditTraitMenu_GetHitForAvgChoice();
extern void EditTraitMenu_ChooseHitForAvg();
extern void EditTraitMenu_GetPowerHitterChoice();
extern void EditTraitMenu_ChoosePowerHitter();
extern void EditTraitMenu_GetSprayHitterChoice();
extern void EditTraitMenu_ChooseSprayHitter();
extern void EditTraitMenu_GetOppositeFieldChoice();
extern void EditTraitMenu_ChooseOppositeField();
extern void EditTraitMenu_GetHotHitterChoice();
extern void EditTraitMenu_ChooseHotHitter();
extern void EditTraitMenu_GetToughOutChoice();
extern void EditTraitMenu_ChooseToughOut();
extern void EditTraitMenu_GetBuntChoice();
extern void EditTraitMenu_ChooseBunt();
extern void EditTraitMenu_GetInfieldHitChoice();
extern void EditTraitMenu_ChooseInfieldHit();
extern void EditTraitMenu_GetBackToBackChoice();
extern void EditTraitMenu_ChooseBackToBack();
extern void EditTraitMenu_GetFirstPitchChoice();
extern void EditTraitMenu_ChooseFirstPitch();
extern void EditTraitMenu_GetTableSetterChoice();
extern void EditTraitMenu_ChooseTableSetter();
extern void EditTraitMenu_GetTwoStrikeWeaknessChoice();
extern void EditTraitMenu_ChooseTwoStrikeWeakness();
extern void EditTraitMenu_GetBasesLoadedChoice();
extern void EditTraitMenu_ChooseBasesLoaded();
extern void EditTraitMenu_GetWalkOffChoice();
extern void EditTraitMenu_ChooseWalkOff();
extern void EditTraitMenu_GetRallyHitterChoice();
extern void EditTraitMenu_ChooseRallyHitter();
extern void EditTraitMenu_GetPinchHitterChoice();
extern void EditTraitMenu_ChoosePinchHitter();
extern void EditTraitMenu_GetIntimidatingHitterChoice();
extern void EditTraitMenu_ChooseIntimidatingHitter();
extern void EditTraitMenu_GetPullHitterChoice();
extern void EditTraitMenu_ChoosePullHitter();
extern void EditTraitMenu_GetRefinedChoice();
extern void EditTraitMenu_ChooseRefined();
extern void EditTraitMenu_GetThrowingChoice();
extern void EditTraitMenu_ChooseThrowing();
extern void EditTraitMenu_GetInjuryChoice();
extern void EditTraitMenu_ChooseInjury();
extern void EditTraitMenu_GetConsistencyChoice();
extern void EditTraitMenu_ChooseConsistency();
extern void EditTraitMenu_GetStealingChoice();
extern void EditTraitMenu_ChooseStealing();
extern void EditTraitMenu_GetBaseRunningChoice();
extern void EditTraitMenu_ChooseBaseRunning();
extern void EditTraitMenu_GetGoldGloverChoice();
extern void EditTraitMenu_ChooseGoldGlover();
extern void EditTraitMenu_GetBarehandChoice();
extern void EditTraitMenu_ChooseBarehand();
extern void EditTraitMenu_GetSpiderCatchChoice();
extern void EditTraitMenu_ChooseSpiderCatch();
extern void EditTraitMenu_GetErrorProneChoice();
extern void EditTraitMenu_ChooseErrorProne();
extern void EditTraitMenu_GetLaserBeamChoice();
extern void EditTraitMenu_ChooseLaserBeam();
extern void EditTraitMenu_GetPivotManChoice();
extern void EditTraitMenu_ChoosePivotMan();
extern void EditTraitMenu_GetHeadfirstSlideChoice();
extern void EditTraitMenu_ChooseHeadfirstSlide();
extern void EditTraitMenu_GetTackleChoice();
extern void EditTraitMenu_ChooseTackle();
extern void EditTraitMenu_GetBreakupChoice();
extern void EditTraitMenu_ChooseBreakup();
extern void EditTraitMenu_GetTrashTalkChoice();
extern void EditTraitMenu_ChooseTrashTalk();
extern void EditTraitMenu_GetBlockerChoice();
extern void EditTraitMenu_ChooseBlocker();
extern void EditTraitMenu_GetCatcherSkillChoice();
extern void EditTraitMenu_ChooseCatcherSkill();
extern void EditTraitMenu_GetPopularChoice();
extern void EditTraitMenu_ChoosePopular();
extern void EditTraitMenu_GetSwingChoice();
extern void EditTraitMenu_ChooseSwing();
extern void EditTraitMenu_GetPatienceChoice();
extern void EditTraitMenu_ChoosePatience();
extern void EditTraitMenu_GetStealTacticChoice();
extern void EditTraitMenu_ChooseStealTactic();
extern void EditTraitMenu_GetAggressiveRunningChoice();
extern void EditTraitMenu_ChooseAggressiveRunning();
extern void EditTraitMenu_GetAggressiveFieldingChoice();
extern void EditTraitMenu_ChooseAggressiveFielding();
extern void EditTraitMenu_GetPitchMixChoice();
extern void EditTraitMenu_ChoosePitchMix();
extern void EditTraitMenu_GetQuickTempoChoice();
extern void EditTraitMenu_ChooseQuickTempo();
extern void EditTraitMenu_GetMoodMakerChoice();
extern void EditTraitMenu_ChooseMoodMaker();
extern void EditTraitMenu_GetTeamMoraleChoice();
extern void EditTraitMenu_ChooseTeamMorale();
extern void EditTraitMenu_GetBuntTacticChoice();
extern void EditTraitMenu_ChooseBuntTactic();
extern void EditTraitMenu_GetDayGameChoice();
extern void EditTraitMenu_ChooseDayGame();
extern void EditTraitMenu_GetNightGameChoice();
extern void EditTraitMenu_ChooseNightGame();
extern void EditTraitMenu_GetRainChoice();
extern void EditTraitMenu_ChooseRain();
extern void EditTraitMenu_GetGoodEyeChoice();
extern void EditTraitMenu_ChooseGoodEye();
const Choice50498C choices_34A90[3] = { { 10, 2 }, { 10, 3 }, { 10, 4 } };
const Choice50498C lbl_1_rodata_34AA8[3] = { { 11, 2 }, { 11, 3 }, { 11, 4 } };
const Choice50498C choices_34AC0[1] = { { 12, 2 } };
const Choice50498C lbl_1_rodata_34AC8[3] = { { 13, 2 }, { 13, 3 }, { 13, 4 } };
const Choice50498C lbl_1_rodata_34AE0[3] = { { 14, 2 }, { 14, 3 }, { 14, 4 } };
const Choice50498C lbl_1_rodata_34AF8[3] = { { 15, 2 }, { 15, 3 }, { 15, 4 } };
const Choice50498C choices_34B10[3] = { { 16, 2 }, { 16, 3 }, { 16, 4 } };
const Choice50498C choices_34B28[3] = { { 17, 2 }, { 17, 3 }, { 17, 4 } };
const Choice50498C lbl_1_rodata_34B40[1] = { { 52, 3 } };
const Choice50498C lbl_1_rodata_34B48[3] = { { 53, 3 }, { 54, 3 }, { 132, 3 } };
const Choice50498C lbl_1_rodata_34B60[3] = { { 55, 3 }, { 56, 3 }, { 132, 3 } };
const Choice50498C lbl_1_rodata_34B78[1] = { { 57, 3 } };
const Choice50498C lbl_1_rodata_34B80[1] = { { 58, 3 } };
const Choice50498C lbl_1_rodata_34B88[1] = { { 59, 3 } };
const Choice50498C lbl_1_rodata_34B90[1] = { { 60, 3 } };
const Choice50498C lbl_1_rodata_34B98[1] = { { 61, 3 } };
const Choice50498C lbl_1_rodata_34BA0[1] = { { 62, 3 } };
const Choice50498C lbl_1_rodata_34BA8[1] = { { 63, 3 } };
const Choice50498C lbl_1_rodata_34BB0[1] = { { 64, 3 } };
const Choice50498C lbl_1_rodata_34BB8[3] = { { 65, 3 }, { 66, 3 }, { 132, 3 } };
const Choice50498C lbl_1_rodata_34BD0[1] = { { 67, 3 } };
const Choice50498C choices_34BD8[3] = { { 68, 3 }, { 69, 3 }, { 132, 3 } };
const Choice50498C choices_34BF0[1] = { { 70, 3 } };
const Choice50498C lbl_1_rodata_34BF8[3] = { { 4, 2 }, { 4, 3 }, { 4, 4 } };
const Choice50498C lbl_1_rodata_34C10[3] = { { 9, 2 }, { 9, 3 }, { 9, 4 } };
const Choice50498C lbl_1_rodata_34C28[1] = { { 71, 3 } };
const Choice50498C lbl_1_rodata_34C30[1] = { { 72, 3 } };
const Choice50498C lbl_1_rodata_34C38[1] = { { 73, 3 } };
const Choice50498C choices_34C40[5] = { { 1, 1 }, { 1, 2 }, { 1, 3 }, { 1, 4 }, { 1, 5 } };
const Choice50498C choices_34C68[5] = { { 2, 1 }, { 2, 2 }, { 2, 3 }, { 2, 4 }, { 2, 5 } };
const Choice50498C lbl_1_rodata_34C90[1] = { { 18, 3 } };
const Choice50498C lbl_1_rodata_34C98[1] = { { 19, 3 } };
const Choice50498C lbl_1_rodata_34CA0[1] = { { 20, 3 } };
const Choice50498C lbl_1_rodata_34CA8[1] = { { 21, 3 } };
const Choice50498C choices_34CB0[1] = { { 22, 3 } };
const Choice50498C lbl_1_rodata_34CB8[1] = { { 23, 3 } };
const Choice50498C lbl_1_rodata_34CC0[3] = { { 24, 3 }, { 25, 3 }, { 132, 3 } };
const Choice50498C lbl_1_rodata_34CD8[3] = { { 26, 3 }, { 27, 3 }, { 132, 3 } };
const Choice50498C lbl_1_rodata_34CF0[1] = { { 28, 3 } };
const Choice50498C lbl_1_rodata_34CF8[1] = { { 29, 3 } };
const Choice50498C lbl_1_rodata_34D00[1] = { { 30, 3 } };
const Choice50498C lbl_1_rodata_34D08[1] = { { 31, 3 } };
const Choice50498C choices_34D10[4] = { { 32, 3 }, { 128, 3 }, { 130, 3 }, { 132, 3 } };
const Choice50498C choices_34D30[4] = { { 33, 3 }, { 129, 3 }, { 131, 3 }, { 132, 3 } };
const Choice50498C lbl_1_rodata_34D50[1] = { { 34, 3 } };
const Choice50498C lbl_1_rodata_34D58[1] = { { 35, 3 } };
const Choice50498C choices_34D60[1] = { { 36, 3 } };
const Choice50498C lbl_1_rodata_34D68[1] = { { 37, 3 } };
const Choice50498C choices_34D70[1] = { { 38, 3 } };
const Choice50498C lbl_1_rodata_34D78[3] = { { 7, 2 }, { 7, 3 }, { 7, 4 } };
const Choice50498C lbl_1_rodata_34D90[3] = { { 4, 2 }, { 4, 3 }, { 4, 4 } };
const Choice50498C lbl_1_rodata_34DA8[3] = { { 8, 2 }, { 8, 3 }, { 8, 4 } };
const Choice50498C lbl_1_rodata_34DC0[3] = { { 5, 2 }, { 5, 3 }, { 5, 4 } };
const Choice50498C lbl_1_rodata_34DD8[3] = { { 6, 2 }, { 6, 3 }, { 6, 4 } };
const Choice50498C lbl_1_rodata_34DF0[1] = { { 39, 3 } };
const Choice50498C choices_34DF8[1] = { { 40, 3 } };
const Choice50498C choices_34E00[1] = { { 41, 3 } };
const Choice50498C lbl_1_rodata_34E08[1] = { { 42, 3 } };
const Choice50498C lbl_1_rodata_34E10[1] = { { 43, 3 } };
const Choice50498C lbl_1_rodata_34E18[1] = { { 44, 3 } };
const Choice50498C lbl_1_rodata_34E20[1] = { { 45, 3 } };
const Choice50498C lbl_1_rodata_34E28[1] = { { 46, 3 } };
const Choice50498C lbl_1_rodata_34E30[1] = { { 47, 3 } };
const Choice50498C lbl_1_rodata_34E38[1] = { { 48, 3 } };
const Choice50498C lbl_1_rodata_34E40[1] = { { 49, 3 } };
const Choice50498C lbl_1_rodata_34E48[3] = { { 50, 3 }, { 51, 3 }, { 132, 3 } };
const Choice50498C choices_34E60[1] = { { 74, 3 } };
const Choice50498C choices_34E68[3] = { { 75, 3 }, { 76, 3 }, { 132, 3 } };
const Choice50498C choices_34E80[3] = { { 77, 3 }, { 78, 3 }, { 132, 3 } };
const Choice50498C choices_34E98[3] = { { 79, 3 }, { 80, 3 }, { 132, 3 } };
const Choice50498C choices_34EB0[1] = { { 81, 3 } };
const Choice50498C lbl_1_rodata_34EB8[1] = { { 82, 3 } };
const Choice50498C choices_34EC0[3] = { { 83, 3 }, { 84, 3 }, { 132, 3 } };
const Choice50498C lbl_1_rodata_34ED8[1] = { { 85, 3 } };
const Choice50498C lbl_1_rodata_34EE0[1] = { { 86, 3 } };
const Choice50498C choices_34EE8[3] = { { 87, 3 }, { 88, 3 }, { 132, 3 } };
const Choice50498C choices_34F00[3] = { { 89, 3 }, { 90, 3 }, { 132, 3 } };
const Choice50498C lbl_1_rodata_34F18[3] = { { 91, 3 }, { 92, 3 }, { 132, 3 } };
const Choice50498C lbl_1_rodata_34F30[3] = { { 93, 3 }, { 94, 3 }, { 132, 3 } };
const Choice50498C choices_34F48[3] = { { 95, 3 }, { 96, 3 }, { 132, 3 } };
const Choice50498C lbl_1_rodata_34F60[1] = { { 97, 3 } };
const Row50498C gEditTraitsPitching[23] = {
    { 0, 0, 0, 3, choices_34A90, (s32 (*)(void *, void *))EditTraitMenu_GetPinchPitchingChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChoosePinchPitching },
    { 0, 1, 0, 3, lbl_1_rodata_34AA8, (s32 (*)(void *, void *))EditTraitMenu_GetVersusLeftyBatterChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseVersusLeftyBatter },
    { 0, 2, 0, 1, choices_34AC0, (s32 (*)(void *, void *))EditTraitMenu_GetPoorSetPositionChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChoosePoorSetPosition },
    { 0, 3, 0, 3, lbl_1_rodata_34AC8, (s32 (*)(void *, void *))EditTraitMenu_GetAfterHitChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseAfterHit },
    { 0, 0, 1, 3, lbl_1_rodata_34AE0, (s32 (*)(void *, void *))EditTraitMenu_GetFastballLifeChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseFastballLife },
    { 0, 1, 1, 3, lbl_1_rodata_34AF8, (s32 (*)(void *, void *))EditTraitMenu_GetBreakingSpinChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseBreakingSpin },
    { 0, 2, 1, 3, choices_34B10, (s32 (*)(void *, void *))EditTraitMenu_GetQuickReleaseChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseQuickRelease },
    { 0, 3, 1, 3, choices_34B28, (s32 (*)(void *, void *))EditTraitMenu_GetRecoveryChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseRecovery },
    { 1, 0, 2, 1, lbl_1_rodata_34B40, (s32 (*)(void *, void *))EditTraitMenu_GetLowPitchChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseLowPitch },
    { 1, 1, 2, 3, lbl_1_rodata_34B48, (s32 (*)(void *, void *))EditTraitMenu_GetHeavyBallChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseHeavyBall },
    { 1, 2, 2, 3, lbl_1_rodata_34B60, (s32 (*)(void *, void *))EditTraitMenu_GetSafePitchChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseSafePitch },
    { 1, 3, 2, 1, lbl_1_rodata_34B78, (s32 (*)(void *, void *))EditTraitMenu_GetPoorCloserChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChoosePoorCloser },
    { 1, 4, 2, 1, lbl_1_rodata_34B80, (s32 (*)(void *, void *))EditTraitMenu_GetWildChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseWild },
    { 1, 0, 3, 1, lbl_1_rodata_34B88, (s32 (*)(void *, void *))EditTraitMenu_GetStrongFinisherChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseStrongFinisher },
    { 1, 1, 3, 1, lbl_1_rodata_34B90, (s32 (*)(void *, void *))EditTraitMenu_GetSlowStarterChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseSlowStarter },
    { 1, 2, 3, 1, lbl_1_rodata_34B98, (s32 (*)(void *, void *))EditTraitMenu_GetDrKChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseDrK },
    { 1, 3, 3, 1, lbl_1_rodata_34BA0, (s32 (*)(void *, void *))EditTraitMenu_GetPickoffChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChoosePickoff },
    { 1, 4, 3, 1, lbl_1_rodata_34BA8, (s32 (*)(void *, void *))EditTraitMenu_GetSameDeliveryChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseSameDelivery },
    { 1, 0, 4, 1, lbl_1_rodata_34BB0, (s32 (*)(void *, void *))EditTraitMenu_GetReflexesChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseReflexes },
    { 1, 1, 4, 3, lbl_1_rodata_34BB8, (s32 (*)(void *, void *))EditTraitMenu_GetLuckChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseLuck },
    { 1, 2, 4, 1, lbl_1_rodata_34BD0, (s32 (*)(void *, void *))EditTraitMenu_GetShortTemperChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseShortTemper },
    { 1, 3, 4, 3, choices_34BD8, (s32 (*)(void *, void *))EditTraitMenu_GetComposureChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseComposure },
    { 1, 4, 4, 1, choices_34BF0, (s32 (*)(void *, void *))EditTraitMenu_GetIntimidatingPitcherChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseIntimidatingPitcher }
};
const Row50498C gEditTraitsPitchingMore[24] = {
    { 0, 0, 0, 0, 0, 0, 0 },
    { 0, 1, 0, 0, 0, 0, 0 },
    { 0, 2, 0, 3, lbl_1_rodata_34BF8, (s32 (*)(void *, void *))EditTraitMenu_GetPitcherInjuryChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChoosePitcherInjury },
    { 0, 3, 0, 3, lbl_1_rodata_34C10, (s32 (*)(void *, void *))EditTraitMenu_GetPitcherConsistencyChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChoosePitcherConsistency },
    { 1, 0, 1, 1, lbl_1_rodata_34C28, (s32 (*)(void *, void *))EditTraitMenu_GetGyroballChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseGyroball },
    { 1, 1, 1, 1, lbl_1_rodata_34C30, (s32 (*)(void *, void *))EditTraitMenu_GetNaturalCutChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseNaturalCut },
    { 1, 2, 1, 1, lbl_1_rodata_34C38, (s32 (*)(void *, void *))EditTraitMenu_GetCarelessChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseCareless },
    { 1, 3, 1, 0, 0, 0, 0 },
    { 1, 4, 1, 0, 0, 0, 0 },
    { 1, 0, 2, 0, 0, 0, 0 },
    { 1, 1, 2, 0, 0, 0, 0 },
    { 1, 2, 2, 0, 0, 0, 0 },
    { 1, 3, 2, 0, 0, 0, 0 },
    { 1, 4, 2, 0, 0, 0, 0 },
    { 1, 0, 3, 0, 0, 0, 0 },
    { 1, 1, 3, 0, 0, 0, 0 },
    { 1, 2, 3, 0, 0, 0, 0 },
    { 1, 3, 3, 0, 0, 0, 0 },
    { 1, 4, 3, 0, 0, 0, 0 },
    { 1, 0, 4, 0, 0, 0, 0 },
    { 1, 1, 4, 0, 0, 0, 0 },
    { 1, 2, 4, 0, 0, 0, 0 },
    { 1, 3, 4, 0, 0, 0, 0 },
    { 1, 4, 4, 0, 0, 0, 0 }
};
const Row50498C gEditTraitsBatting[24] = {
    { 0, 0, 0, 5, choices_34C40, (s32 (*)(void *, void *))EditTraitMenu_GetClutchChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseClutch },
    { 0, 1, 0, 5, choices_34C68, (s32 (*)(void *, void *))EditTraitMenu_GetVersusLeftyChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseVersusLefty },
    { 0, 2, 0, 0, 0, 0, 0 },
    { 0, 3, 0, 0, 0, 0, 0 },
    { 1, 0, 1, 1, lbl_1_rodata_34C90, (s32 (*)(void *, void *))EditTraitMenu_GetHitForAvgChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseHitForAvg },
    { 1, 1, 1, 1, lbl_1_rodata_34C98, (s32 (*)(void *, void *))EditTraitMenu_GetPowerHitterChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChoosePowerHitter },
    { 1, 2, 1, 1, lbl_1_rodata_34CA0, (s32 (*)(void *, void *))EditTraitMenu_GetSprayHitterChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseSprayHitter },
    { 1, 3, 1, 1, lbl_1_rodata_34CA8, (s32 (*)(void *, void *))EditTraitMenu_GetOppositeFieldChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseOppositeField },
    { 1, 4, 1, 1, choices_34CB0, (s32 (*)(void *, void *))EditTraitMenu_GetHotHitterChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseHotHitter },
    { 1, 0, 2, 1, lbl_1_rodata_34CB8, (s32 (*)(void *, void *))EditTraitMenu_GetToughOutChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseToughOut },
    { 1, 1, 2, 3, lbl_1_rodata_34CC0, (s32 (*)(void *, void *))EditTraitMenu_GetBuntChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseBunt },
    { 1, 2, 2, 3, lbl_1_rodata_34CD8, (s32 (*)(void *, void *))EditTraitMenu_GetInfieldHitChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseInfieldHit },
    { 1, 3, 2, 1, lbl_1_rodata_34CF0, (s32 (*)(void *, void *))EditTraitMenu_GetBackToBackChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseBackToBack },
    { 1, 4, 2, 1, lbl_1_rodata_34CF8, (s32 (*)(void *, void *))EditTraitMenu_GetFirstPitchChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseFirstPitch },
    { 1, 0, 3, 1, lbl_1_rodata_34D00, (s32 (*)(void *, void *))EditTraitMenu_GetTableSetterChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseTableSetter },
    { 1, 1, 3, 1, lbl_1_rodata_34D08, (s32 (*)(void *, void *))EditTraitMenu_GetTwoStrikeWeaknessChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseTwoStrikeWeakness },
    { 1, 2, 3, 4, choices_34D10, (s32 (*)(void *, void *))EditTraitMenu_GetBasesLoadedChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseBasesLoaded },
    { 1, 3, 3, 4, choices_34D30, (s32 (*)(void *, void *))EditTraitMenu_GetWalkOffChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseWalkOff },
    { 1, 4, 3, 1, lbl_1_rodata_34D50, (s32 (*)(void *, void *))EditTraitMenu_GetRallyHitterChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseRallyHitter },
    { 1, 0, 4, 1, lbl_1_rodata_34D58, (s32 (*)(void *, void *))EditTraitMenu_GetPinchHitterChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChoosePinchHitter },
    { 1, 1, 4, 1, choices_34D60, (s32 (*)(void *, void *))EditTraitMenu_GetIntimidatingHitterChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseIntimidatingHitter },
    { 1, 2, 4, 1, lbl_1_rodata_34D68, (s32 (*)(void *, void *))EditTraitMenu_GetPullHitterChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChoosePullHitter },
    { 1, 3, 4, 1, choices_34D70, (s32 (*)(void *, void *))EditTraitMenu_GetRefinedChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseRefined },
    { 1, 4, 4, 0, 0, 0, 0 }
};
const Row50498C gEditTraitsFielding[23] = {
    { 0, 0, 0, 0, 0, 0, 0 },
    { 0, 1, 0, 3, lbl_1_rodata_34D78, (s32 (*)(void *, void *))EditTraitMenu_GetThrowingChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseThrowing },
    { 0, 2, 0, 3, lbl_1_rodata_34D90, (s32 (*)(void *, void *))EditTraitMenu_GetInjuryChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseInjury },
    { 0, 3, 0, 3, lbl_1_rodata_34DA8, (s32 (*)(void *, void *))EditTraitMenu_GetConsistencyChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseConsistency },
    { 0, 0, 1, 3, lbl_1_rodata_34DC0, (s32 (*)(void *, void *))EditTraitMenu_GetStealingChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseStealing },
    { 0, 1, 1, 3, lbl_1_rodata_34DD8, (s32 (*)(void *, void *))EditTraitMenu_GetBaseRunningChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseBaseRunning },
    { 0, 2, 1, 0, 0, 0, 0 },
    { 0, 3, 1, 0, 0, 0, 0 },
    { 1, 0, 2, 1, lbl_1_rodata_34DF0, (s32 (*)(void *, void *))EditTraitMenu_GetGoldGloverChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseGoldGlover },
    { 1, 1, 2, 1, choices_34DF8, (s32 (*)(void *, void *))EditTraitMenu_GetBarehandChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseBarehand },
    { 1, 2, 2, 1, choices_34E00, (s32 (*)(void *, void *))EditTraitMenu_GetSpiderCatchChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseSpiderCatch },
    { 1, 3, 2, 1, lbl_1_rodata_34E08, (s32 (*)(void *, void *))EditTraitMenu_GetErrorProneChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseErrorProne },
    { 1, 4, 2, 1, lbl_1_rodata_34E10, (s32 (*)(void *, void *))EditTraitMenu_GetLaserBeamChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseLaserBeam },
    { 1, 0, 3, 1, lbl_1_rodata_34E18, (s32 (*)(void *, void *))EditTraitMenu_GetPivotManChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChoosePivotMan },
    { 1, 1, 3, 1, lbl_1_rodata_34E20, (s32 (*)(void *, void *))EditTraitMenu_GetHeadfirstSlideChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseHeadfirstSlide },
    { 1, 2, 3, 1, lbl_1_rodata_34E28, (s32 (*)(void *, void *))EditTraitMenu_GetTackleChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseTackle },
    { 1, 3, 3, 1, lbl_1_rodata_34E30, (s32 (*)(void *, void *))EditTraitMenu_GetBreakupChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseBreakup },
    { 1, 4, 3, 1, lbl_1_rodata_34E38, (s32 (*)(void *, void *))EditTraitMenu_GetTrashTalkChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseTrashTalk },
    { 1, 0, 4, 1, lbl_1_rodata_34E40, (s32 (*)(void *, void *))EditTraitMenu_GetBlockerChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseBlocker },
    { 1, 1, 4, 3, lbl_1_rodata_34E48, (s32 (*)(void *, void *))EditTraitMenu_GetCatcherSkillChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseCatcherSkill },
    { 1, 2, 4, 0, 0, 0, 0 },
    { 1, 3, 4, 0, 0, 0, 0 },
    { 1, 4, 4, 0, 0, 0, 0 }
};
const Row50498C gEditTraitsCharacter[25] = {
    { 1, 0, 0, 1, choices_34E60, (s32 (*)(void *, void *))EditTraitMenu_GetPopularChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChoosePopular },
    { 1, 1, 0, 3, choices_34E68, (s32 (*)(void *, void *))EditTraitMenu_GetSwingChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseSwing },
    { 1, 2, 0, 3, choices_34E80, (s32 (*)(void *, void *))EditTraitMenu_GetPatienceChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChoosePatience },
    { 1, 3, 0, 3, choices_34E98, (s32 (*)(void *, void *))EditTraitMenu_GetStealTacticChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseStealTactic },
    { 1, 4, 0, 1, choices_34EB0, (s32 (*)(void *, void *))EditTraitMenu_GetAggressiveRunningChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseAggressiveRunning },
    { 1, 0, 1, 1, lbl_1_rodata_34EB8, (s32 (*)(void *, void *))EditTraitMenu_GetAggressiveFieldingChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseAggressiveFielding },
    { 1, 1, 1, 3, choices_34EC0, (s32 (*)(void *, void *))EditTraitMenu_GetPitchMixChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChoosePitchMix },
    { 1, 2, 1, 1, lbl_1_rodata_34ED8, (s32 (*)(void *, void *))EditTraitMenu_GetQuickTempoChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseQuickTempo },
    { 1, 3, 1, 1, lbl_1_rodata_34EE0, (s32 (*)(void *, void *))EditTraitMenu_GetMoodMakerChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseMoodMaker },
    { 1, 4, 1, 3, choices_34EE8, (s32 (*)(void *, void *))EditTraitMenu_GetTeamMoraleChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseTeamMorale },
    { 1, 0, 2, 3, choices_34F00, (s32 (*)(void *, void *))EditTraitMenu_GetBuntTacticChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseBuntTactic },
    { 1, 1, 2, 3, lbl_1_rodata_34F18, (s32 (*)(void *, void *))EditTraitMenu_GetDayGameChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseDayGame },
    { 1, 2, 2, 3, lbl_1_rodata_34F30, (s32 (*)(void *, void *))EditTraitMenu_GetNightGameChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseNightGame },
    { 1, 3, 2, 3, choices_34F48, (s32 (*)(void *, void *))EditTraitMenu_GetRainChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseRain },
    { 1, 4, 2, 1, lbl_1_rodata_34F60, (s32 (*)(void *, void *))EditTraitMenu_GetGoodEyeChoice, (void (*)(void *, void *, s32))EditTraitMenu_ChooseGoodEye },
    { 1, 0, 3, 0, 0, 0, 0 },
    { 1, 1, 3, 0, 0, 0, 0 },
    { 1, 2, 3, 0, 0, 0, 0 },
    { 1, 3, 3, 0, 0, 0, 0 },
    { 1, 4, 3, 0, 0, 0, 0 },
    { 1, 0, 4, 0, 0, 0, 0 },
    { 1, 1, 4, 0, 0, 0, 0 },
    { 1, 2, 4, 0, 0, 0, 0 },
    { 1, 3, 4, 0, 0, 0, 0 },
    { 1, 4, 4, 0, 0, 0, 0 }
};
const Page50498C pages_50498C[5] = {
    { gEditTraitsPitching, 23 },
    { gEditTraitsPitchingMore, 24 },
    { gEditTraitsBatting, 24 },
    { gEditTraitsFielding, 23 },
    { gEditTraitsCharacter, 25 }
};

/* Asks for the files of the special ability editor. */
void EditTraitMenu_LoadFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), (void *)archives_50498C, 1);
    Screen_SetState(arg0, 2);
}

/* Tells whether the files of the special ability editor are loaded. */
void EditTraitMenu_AreFilesReady(void) {
    FileLoader_AreLoaded(Engine_GetFiles(), (void *)archives_50498C);
}
s32 lbl_1_data_143480[16] = {0x00000000,0x00000000,0x00000000,0x00000000,0x400001A4,0x400001A8,0x400001AC,0x400001B0,0x400001B4,0x400001B8,0x400001C4,0x400001C8,0x400001A0,0x400001CC,0x400001D0,0x00000000};
s32 lbl_1_data_1434C0[4][4] = {{0x00000000,0x40000198,0x40000188,0x40000188},{0x00000000,0x4000019C,0x4000018C,0x4000018C},{0x00000000,0x40000190,0x40000180,0x40000180},{0x00000000,0x40000194,0x40000184,0x40000184}};
s32 lbl_1_data_143500[2] = {0x40001A78,0x00000000};
s32 lbl_1_data_143508[2] = {0x40001AB4,0x40001AFC};
s32 lbl_1_data_143510[75] = {0x40002658,0x400026A0,0x400026E8,0x40002730,0x400028E0,0x40002778,0x400027C0,0x40002808,0x40002850,0x40002898,0x40002144,0x4000218C,0x400021D4,0x40001FA8,0x00000000,0x40002970,0x400029B8,0x40002A00,0x40002A48,0x40002BF8,0x40002A90,0x40002AD8,0x40002B20,0x40002B68,0x40002BB0,0x40002248,0x40002290,0x400022D8,0x40001FF0,0x00000000,0x40002C88,0x40002CD0,0x40002D18,0x40002D60,0x40002F10,0x40002DA8,0x40002DF0,0x40002E38,0x40002E80,0x40002EC8,0x4000234C,0x40002394,0x400023DC,0x40002038,0x00000000,0x40002FA0,0x40002FE8,0x40003030,0x40003078,0x40003228,0x400030C0,0x40003108,0x40003150,0x40003198,0x400031E0,0x40002450,0x40002498,0x400024E0,0x40002080,0x00000000,0x400032B8,0x40003300,0x40003348,0x40003390,0x40003540,0x400033D8,0x40003420,0x40003468,0x400034B0,0x400034F8,0x40002554,0x4000259C,0x400025E4,0x400020C8,0x00000000};
s32 lbl_1_data_14363C[5] = {0x400035D0,0x4000363C,0x400036A8,0x40003714,0x40003780};
s32 lbl_1_data_143650[9] = {0x40001C70,0x40001CB8,0x40001D00,0x40001D48,0x40001D90,0x40001DD8,0x40001E20,0x40001E68,0x40001EB0};
s32 lbl_1_data_143674[1] = {0x40001F3C};
extern u8 Player_GetMainPosition(void *);
extern void *CursorFrame_New(void *, s32);
extern void Pane_SetRoot(void *, s32);
extern void fn_1_E5030(void *, s32, s32);
extern void *AbilityPlate_New(void *);
extern s16 *Layout_GetPlace(s32, s32);
extern void Picture_Load(void *, s32, s32);
extern s32 Input_GetControllerType(s32);
extern void *ButtonPicture_New(void *);
extern void ButtonPicture_SetButton(void *, s32, s32);
extern void *Screen_CreateButtonIcon(void *, s32);
extern void *HelpBox_New(void *, s32, s32);
extern void HelpBox_SetLines(void *, s32);
extern void *Pane_SetPosXY(void *, f32, f32);
extern void EditTraitMenu_Draw(void *);
extern void Screen_AttachNode(void *, void *);

#pragma dont_inline off
#pragma inline_depth(8)
#pragma cplusplus  on
struct V504A00 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void va(); virtual void vb(); virtual void vc(); virtual void vd(); virtual void ve(); virtual void vf(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b(); virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f(); virtual void v30(); virtual void v31(); virtual void *fD0(); };
struct W504A00 { virtual void v0(); virtual void v1(); virtual void f10(s32); };
static inline void *Vd504A00(void *s) { return ((V504A00 *)s)->fD0(); }
static inline void Vw504A00(void *s, s32 n) { ((W504A00 *)s)->f10(n); }
#pragma cplusplus off

typedef struct S504A00 {
    void *vt; u8 pad0[0x293C]; u8 m2940[0x200]; u8 m2B40[0x1800]; u8 m4340[0x500]; u8 m4840[0xB00];
    void *m5340; void *m5344; void *m5348; void *m534C; void *m5350; void *m5354[25]; void *m53B8[9]; void *m53DC; void *m53E0;
    u8 m53E4[0xE4]; s32 m54C8; s32 m54CC; s32 m54D0; s32 m54D4; s32 m54D8; s32 m54DC;
    s16 m54E0, m54E2, m54E4, m54E6, m54E8, m54EA, m54EC, m54EE, m54F0, m54F2;
} S504A00;

/* Builds the special ability editor on a copy of the player. */
void EditTraitMenu_Build(S504A00 *self) {
    s32 i;
    s16 *s;
    s32 n;
    (Player_Copy)(self->m53E4, (u8 *)(EditSession_Get)() + 0x24);
    self->m54C8 = 0;
    self->m54D0 = 0;
    if ((Player_GetMainPosition)(self->m53E4) == 1) {
        self->m54D8 = 0;
    } else {
        self->m54D8 = 3;
    }
    self->m54DC = -1;
    if ((fn_1_DA32C)((Scene_GetManager)()) == 0) {
        (Scene_ShowBackground)((Scene_GetManager)());
    }
    (fn_1_10C98)(Vd504A00(self), 1);
    (MenuScreen_Build)(self);
    self->m5340 = (CursorFrame_New)((Screen_GetLayer)(self, 7), 0);
    (Pane_SetRoot)(self->m5340, 0);
    (fn_1_E5030)(self, 0xbed, lbl_1_data_143500[0]);
    for (i = 0; i < 2; i++) {
        (Pane_SetRoot)(self->m2940 + i * 0x100, 0);
        (Picture_Load)(self->m2940 + i * 0x100, 0xbed, lbl_1_data_143508[i]);
        (Screen_AttachNode)(self->m2940 + i * 0x100, (Screen_GetLayer)(self, 7));
    }
    (Screen_AddHelpItem)(self, 0);
    (Screen_AddHelpItem)(self, 1);
    (Screen_AddHelpItem)(self, 3);
    (Screen_AddHelpItem)(self, 4);
    for (i = 0; i < 5; i++) {
        if (lbl_1_data_14363C[i] != 0) {
            (Pane_SetRoot)(self->m4340 + i * 0x100, 0);
            (Picture_Load)(self->m4340 + i * 0x100, 0xbed, lbl_1_data_14363C[i]);
            (Screen_AttachNode)(self->m4340 + i * 0x100, (Screen_GetLayer)(self, 6));
        }
    }
    for (i = 0; i < 15; i++) {
        (Pane_SetRoot)(self->m2B40 + i * 0x100, 0);
        (Screen_AttachNode)(self->m2B40 + i * 0x100, (Screen_GetLayer)(self, 6));
    }
    for (; i < 24; i++) {
        (Pane_SetRoot)(self->m2B40 + i * 0x100, 0);
        (Screen_AttachNode)(self->m2B40 + i * 0x100, (Screen_GetLayer)(self, 6));
        (Picture_Load)(self->m2B40 + i * 0x100, 0xbed, lbl_1_data_143650[i - 15]);
    }
    for (i = 0; i < 25; i++) {
        self->m5354[i] = (AbilityPlate_New)((Screen_GetLayer)(self, 6));
        (Pane_SetRoot)(self->m5354[i], 0);
    }
    s = (Layout_GetPlace)(0xbed, lbl_1_data_143480[4]);
    self->m54E0 = s[0];
    self->m54E2 = s[1];
    s = (Layout_GetPlace)(0xbed, lbl_1_data_143480[8]);
    self->m54E6 = s[0] - self->m54E0;
    s = (Layout_GetPlace)(0xbed, lbl_1_data_143480[5]);
    self->m54E4 = s[0] - self->m54E0;
    s = (Layout_GetPlace)(0xbed, lbl_1_data_143480[6]);
    self->m54E8 = s[1] - self->m54E2;
    s = (Layout_GetPlace)(0xbed, lbl_1_data_143480[10]);
    self->m54EA = s[0];
    self->m54EE = s[1];
    s = (Layout_GetPlace)(0xbed, lbl_1_data_143480[11]);
    self->m54EC = s[0];
    for (i = 0; i < 11; i++) {
        (Pane_SetRoot)(self->m4840 + i * 0x100, 0);
        (Picture_Load)(self->m4840 + i * 0x100, 0xbed, lbl_1_data_143674[0]);
    }
    n = (Input_GetControllerType)(0);
    s = (Layout_GetPlace)(0xbed, lbl_1_data_1434C0[0][n]);
    self->m5344 = (ButtonPicture_New)((Screen_GetLayer)(self, 6));
    (Pane_SetRoot)(self->m5344, 0);
    (Pane_SetPosXY)(self->m5344, s[0], s[1]);
    (ButtonPicture_SetButton)(self->m5344, 4, 0);
    s = (Layout_GetPlace)(0xbed, lbl_1_data_1434C0[1][n]);
    self->m5348 = (ButtonPicture_New)((Screen_GetLayer)(self, 6));
    (Pane_SetRoot)(self->m5348, 0);
    (Pane_SetPosXY)(self->m5348, s[0], s[1]);
    (ButtonPicture_SetButton)(self->m5348, 5, 0);
    s = (Layout_GetPlace)(0xbed, lbl_1_data_1434C0[2][n]);
    self->m534C = (Screen_CreateButtonIcon)((Screen_GetLayer)(self, 6), 0);
    (Pane_SetRoot)(self->m534C, 0);
    (Pane_SetPosXY)(self->m534C, s[0], s[1]);
    s = (Layout_GetPlace)(0xbed, lbl_1_data_1434C0[3][n]);
    self->m5350 = (Screen_CreateButtonIcon)((Screen_GetLayer)(self, 6), 1);
    (Pane_SetRoot)(self->m5350, 0);
    (Pane_SetPosXY)(self->m5350, s[0], s[1]);
    s = (Layout_GetPlace)(0xbed, lbl_1_data_143480[14]);
    self->m54F0 = s[0];
    self->m54F2 = s[1];
    s = (Layout_GetPlace)(0xbed, lbl_1_data_143480[13]);
    self->m54F0 = s[0] + (self->m54F0 - s[0]) / 2;
    self->m54F2 = s[1] + (self->m54F2 - s[1]) / 2;
    self->m53DC = (Screen_CreatePanel)((s32)(Screen_GetLayer)(self, 9), 0);
    (Pane_SetRoot)(self->m53DC, 0);
    Vw504A00(self->m53DC, 0);
    for (i = 0; i < 9; i++) {
        self->m53B8[i] = (AbilityPlate_New)(self->m53DC);
        (Pane_SetRoot)(self->m53B8[i], 0);
    }
    s = (Layout_GetPlace)(0xbed, lbl_1_data_143480[12]);
    self->m53E0 = (HelpBox_New)((Screen_GetLayer)(self, 6), 0x100, 0x30);
    (Pane_SetRoot)(self->m53E0, 0);
    (Pane_SetPosXY)(self->m53E0, s[0], s[1]);
    (HelpBox_SetLines)(self->m53E0, 2);
    (EditTraitMenu_Draw)(self);
    (Screen_SetState)(self, 5);
}
#pragma dont_inline reset
#pragma inline_depth(smart)


#pragma scheduling 7400
/* Draws one box of the special ability editor, lit if the player has it. */
void EditTraitMenu_DrawBox(s32 arg0, s32 arg1, Obj5050B4 *__restrict arg2, s32 arg3, s32 arg4) {
    s32 flag = arg2->cnt0 == 0;
    s32 idx;
    s32 a;
    u8 b;
    if (arg2->cnt6 > 0) {
        idx = arg2->fn(arg3, arg4);
        if (idx >= 0) {
            a = arg2->tbl[idx].a;
            b = arg2->tbl[idx].b;
        } else {
            a = arg2->tbl[0].a;
            b = (flag == 1) ? 3 : 0;
        }
        AbilityPlate_Show(arg1, a, b, flag, 0);
    } else {
        AbilityPlate_Show(arg1, 0, 3, flag, 0);
    }
}
#pragma scheduling reset
#pragma cplusplus on
class Text50518C {
public:
    virtual void v08(); virtual void v0C(); virtual void setVisible(s32);
    u8 pad4[0x100 - 4];
};
struct String50518C { s32 part[5]; };
struct Settings50518C {
    u8 pad0[0x2940];
    Text50518C button[2];
    Text50518C name[24];
    Text50518C tab[5];
    Text50518C mark[11];
    Text50518C *cursor;
    u8 pad5344[0x5354 - 0x5344];
    Text50518C *row[25];
    Text50518C *choice[9];
    void *choicePicture;
    void *help;
    u8 player[0x54C8 - 0x53E4];
    s32 depth;             /* -1: the buttons, 0: a row, 1: its choices */
    s32 buttonAt;
    s32 rowAt;
    s32 choiceAt;
    s32 page;
    s32 pageShown;
    s16 left;
    s16 top;
    s16 narrow;
    s16 wide;
    s16 height;
    s16 markNarrow;
    s16 markWide;
    s16 markTop;
};
extern "C" {
void Player_ClearAbilities(void *);
void Traits_Assign(void *, void *);
int Traits_Destroy(int, int);
void CursorFrame_SetSize(void *, f32, f32);
void *Text_GetAbilityHelp(s32, s32);
f32 Pane_GetX(void *);
f32 Pane_GetY(void *);
extern const u16 lbl_1_rodata_14CF4;
}
#define SELF_50518C ((Settings50518C *)self)
#pragma dont_inline off
#pragma inline_depth(8)
static inline void assign50518C(String50518C *to, void *from) {
    String50518C copy;
    Traits_CopyFromPlayer(&copy, from);
    Traits_Assign(to, &copy);
    Traits_Destroy((int)&copy, -1);
}
#pragma opt_common_subs off
#pragma opt_loop_invariants off
/* shows the page of settings that was picked, the cursor and the help of the row under it */
extern "C" void EditTraitMenu_Draw(void *self) {
    s32 i;
    s32 at = SELF_50518C->page;
    if (SELF_50518C->pageShown != at) {
        const s32 *names = &lbl_1_data_143510[at * 15];
        const Page50498C *page;
        s16 x, y;
        s32 last, marks;
        for (i = 0; i < 15; i++) {
            if (names[i] != 0) {
                Picture_Load(&SELF_50518C->name[i], 0xBED, names[i]);
                SELF_50518C->name[i].setVisible(1);
            } else {
                SELF_50518C->name[i].setVisible(0);
            }
        }
        for (i = 0; i < 5; i++) {
            if (i == SELF_50518C->page) {
                SELF_50518C->tab[i].setVisible(0);
            } else {
                SELF_50518C->tab[i].setVisible(1);
            }
        }
        {
            String50518C match;
            Player_ClearAbilities(&match);
            x = SELF_50518C->left;
            y = SELF_50518C->top;
            page = &pages_50498C[SELF_50518C->page];
            last = 0;
            assign50518C(&match, SELF_50518C->player);
            marks = 0;
            for (i = 0; i < page->count; i++) {
                const Row50498C *row = &page->rows[i];
                if (last != row->row) {
                    last = row->row;
                    x = SELF_50518C->left;
                    y += SELF_50518C->height;
                }
                SELF_50518C->row[i]->setVisible(1);
                Pane_SetPosXY(SELF_50518C->row[i], x, y);
                if (row->kind == 0) {
                    x += SELF_50518C->narrow;
                } else {
                    x += SELF_50518C->wide;
                }
                EditTraitMenu_DrawBox((s32)self, (s32)SELF_50518C->row[i], (Obj5050B4 *)row, (s32)SELF_50518C->player, (s32)&match);
                if (row->count > 1) {
                    SELF_50518C->mark[marks].setVisible(1);
                    Screen_AttachNode(&SELF_50518C->mark[marks], SELF_50518C->row[i]);
                    if (row->kind == 0) {
                        Pane_SetPosXY(&SELF_50518C->mark[marks], SELF_50518C->markNarrow, SELF_50518C->markTop);
                    } else {
                        Pane_SetPosXY(&SELF_50518C->mark[marks], SELF_50518C->markWide, SELF_50518C->markTop);
                    }
                    marks++;
                }
            }
            for (; i < 25; i++) {
                SELF_50518C->row[i]->setVisible(0);
            }
            for (; marks < 11; marks++) {
                SELF_50518C->mark[marks].setVisible(0);
            }
            Traits_Destroy((int)&match, -1);
        }
        SELF_50518C->pageShown = SELF_50518C->page;
    }
    if (SELF_50518C->depth < 0) {
        SELF_50518C->cursor->setVisible(1);
        Screen_AttachNode(SELF_50518C->cursor, Screen_GetLayer(self, 7));
        CursorFrame_SetSize(SELF_50518C->cursor, 65.0f, 45.0f);
        Pane_SetPosXY(SELF_50518C->cursor, Pane_GetX(&SELF_50518C->button[SELF_50518C->buttonAt]), Pane_GetY(&SELF_50518C->button[SELF_50518C->buttonAt]));
    } else if (SELF_50518C->depth == 0) {
        SELF_50518C->cursor->setVisible(1);
        Screen_AttachNode(SELF_50518C->cursor, Screen_GetLayer(self, 6));
        if (pages_50498C[SELF_50518C->page].rows[SELF_50518C->rowAt].kind == 0) {
            CursorFrame_SetSize(SELF_50518C->cursor, 122.0f, 28.0f);
        } else {
            CursorFrame_SetSize(SELF_50518C->cursor, 98.0f, 28.0f);
        }
        Pane_SetPosXY(SELF_50518C->cursor, Pane_GetX(SELF_50518C->row[SELF_50518C->rowAt]), Pane_GetY(SELF_50518C->row[SELF_50518C->rowAt]));
    } else {
        SELF_50518C->cursor->setVisible(1);
        Screen_AttachNode(SELF_50518C->cursor, SELF_50518C->choicePicture);
        if (pages_50498C[SELF_50518C->page].rows[SELF_50518C->rowAt].kind == 0) {
            CursorFrame_SetSize(SELF_50518C->cursor, 122.0f, 28.0f);
        } else {
            CursorFrame_SetSize(SELF_50518C->cursor, 98.0f, 28.0f);
        }
        Pane_SetPosXY(SELF_50518C->cursor, Pane_GetX(SELF_50518C->choice[SELF_50518C->choiceAt]), Pane_GetY(SELF_50518C->choice[SELF_50518C->choiceAt]));
    }
    {
        u16 none = lbl_1_rodata_14CF4;
        if (SELF_50518C->depth >= 0) {
            String50518C match;
            Player_ClearAbilities(&match);
            {
                const Row50498C *row = &pages_50498C[SELF_50518C->page].rows[SELF_50518C->rowAt];
                if (row->count > 0) {
                    s32 choice;
                    const Choice50498C *picked;
                    u8 tone;
                    if (SELF_50518C->depth == 0) {
                        assign50518C(&match, SELF_50518C->player);
                        choice = row->current(SELF_50518C->player, &match);
                    } else {
                        choice = SELF_50518C->choiceAt;
                    }
                    if (choice >= 0) {
                        picked = &row->choices[choice];
                        tone = picked->tone;
                    } else {
                        picked = row->choices;
                        tone = 3;
                    }
                    if (picked->text != 0x84) {
                        HelpBox_SetText(SELF_50518C->help, Text_GetAbilityHelp(picked->text, tone));
                    } else {
                        HelpBox_SetText(SELF_50518C->help, &none);
                    }
                } else {
                    HelpBox_SetText(SELF_50518C->help, &none);
                }
            }
            Traits_Destroy((int)&match, -1);
        } else {
            HelpBox_SetText(SELF_50518C->help, &none);
        }
    }
}
#undef SELF_50518C
#pragma cplusplus reset
#pragma opt_common_subs reset
#pragma opt_loop_invariants reset
#pragma cplusplus on
#pragma function_align 4
struct O505804 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(f32, f32);
};
struct S505804 {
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
struct V505804 { u8 line[0x14]; };
struct D505804 {
    u8 pad0[0x5354]; void *row[25]; O505804 *choice[9]; O505804 *choicePicture; u8 pad53e0[4]; u8 player[0xE4];
    s32 depth; s32 buttonAt; s32 rowAt; s32 choiceAt; s32 page; u8 pad54dc[8]; s16 narrow; s16 wide; s16 height; u8 pad54ea[6];
    s16 listLeft; s16 listTop; s16 columns; s16 lines;
};
extern "C" {
void Screen_Update(void *); s32 Input_IsNextTabPressed(s32); s32 Input_IsPreviousTabPressed(s32);  void Sound_PlayEffect(void *, s32);
void *EditSession_Get(void); void Player_Copy(void *, void *); void Screen_SetState(void *, s32); void Player_ClearAbilities(void *);
void *Traits_CopyFromPlayer(void *, void *); void Traits_Assign(void *, void *); 
 void *Pane_SetPosXY(void *, f32, f32);
 void *fn_1_E4E08(void *); void PlayerSheet_ShowPlayer(void *, void *);
s32 Input_IsUpPressed(s32); s32 Input_IsDownPressed(s32); s32 Input_IsRightPressed(s32); s32 Input_IsLeftPressed(s32); s32 Input_IsAcceptPressed(s32); s32 Input_IsCancelPressed(s32); s32 Input_IsDataPressed(s32);
}
#define SND(n) Sound_PlayEffect(Engine_GetSound(), n)
#pragma dont_inline off
#pragma inline_depth(8)
static inline void assign505804(V505804 *to, void *from) {
    V505804 copy;
    Traits_CopyFromPlayer(&copy, from);
    Traits_Assign(to, &copy);
    Traits_Destroy((int)&copy, -1);
}
/* One frame of the special ability editor: moves through the five pages, turns abilities on and off and opens the
   list of choices. */
extern "C" void EditTraitMenu_Update(D505804 *self) {
    V505804 v, v2;
    s16 col;
    s16 pickedColumn;
    s16 pickedLine;
    s16 row;
    const Row50498C *it;
    s16 column;
    Screen_Update(self);
    if (self->depth != 1 && Input_IsNextTabPressed(0)) {
        SND(0x1000);
        if (++self->page >= 5) self->page = 0;
        self->rowAt = 0;
    } else if (self->depth != 1 && Input_IsPreviousTabPressed(0)) {
        SND(0x1000);
        if (--self->page < 0) self->page = 4;
        self->rowAt = 0;
    } else if (Input_IsAcceptPressed(0)) {
        if (self->depth < 0) {
            SND(0x1001);
            if (self->buttonAt) Player_Copy((u8 *)EditSession_Get() + 0x24, self->player);
            ((S505804 *)self)->vfC0(0x1A1, 0);
            Screen_SetState(self, 7);
        } else if (self->depth == 0) {
            const Row50498C *chosen;
    s16 k;
            chosen = &pages_50498C[self->page].rows[self->rowAt];
            if (chosen->count > 0) {

                s32 r;
    s32 i;
                Player_ClearAbilities(&v);
                assign505804(&v, self->player);
                r = chosen->current(self->player, &v);
                if (chosen->count == 1) {
                    SND(0x1001);
                    chosen->select(self->player, &v, ((u32)r >> 31) - 1);
                    ((void (*)(void *, void *, const Row50498C *, void *, V505804 *))EditTraitMenu_DrawBox)(self, self->row[self->rowAt], chosen, self->player, &v);
                } else {
                    s32 w;
    s32 narrow;
    s16 h;
                    SND(0x1001);
                    self->choicePicture->vf10(1);
                    if (chosen->kind == 0) {
                        self->columns = 3;
                        w = self->narrow;
                        narrow = 1;
                    } else {
                        narrow = 0;
                        w = self->wide;
                        if (chosen->count < 4) self->columns = 3;
                        else self->columns = 4;
                    }
                    h = w * self->columns;
                    self->lines = chosen->count / self->columns;
                    if (chosen->count % self->columns) self->lines++;
                    h += 0x20;
                    k = self->lines * self->height;
                    k += 0x20;
                    self->choicePicture->vf3C(h, k);
                    Pane_SetPosXY(self->choicePicture, self->listLeft - h / 2, self->listTop - k / 2);
                    row = 0;
                    col = 0;
                    for (i = 0; i < chosen->count; i++) {
                        self->choice[i]->vf10(1);
                        Pane_SetPosXY(self->choice[i], w * col + 0x10, self->height * row + 0x10);
                        col++;
                        if (col >= self->columns) {
                            col = 0;
                            row++;
                        }
                        ((void (*)(void *, s32, s32, s32, s32))AbilityPlate_Show)(self->choice[i], chosen->choices[i].text, (u8)chosen->choices[i].tone, narrow, 0);
                    }
                    for (; i < 9; i++) self->choice[i]->vf10(0);
                    self->depth = 1;
                    if (r >= 0) self->choiceAt = r;
                    else self->choiceAt = chosen->count - 1;
                }
                ((void (*)(void *, int))Traits_Destroy)(&v, -1);
            } else {
                SND(0x1003);
            }
        } else {

            const Row50498C *changed;
            SND(0x1001);
            Player_ClearAbilities(&v2);
            assign505804(&v2, self->player);
            changed = &pages_50498C[self->page].rows[self->rowAt];
            if (changed->choices[self->choiceAt].text != 0x84) changed->select(self->player, &v2, self->choiceAt);
            else changed->select(self->player, &v2, -1);
            ((void (*)(void *, void *, const Row50498C *, void *, V505804 *))EditTraitMenu_DrawBox)(self, self->row[self->rowAt], changed, self->player, &v2);
            self->depth = 0;
            self->choicePicture->vf10(0);
            ((void (*)(void *, int))Traits_Destroy)(&v2, -1);
        }
    } else if (Input_IsCancelPressed(0)) {
        SND(0x1002);
        if (self->depth < 0) {
            ((S505804 *)self)->vfC0(0x1A1, 0);
            Screen_SetState(self, 7);
        } else if (self->depth == 0) {
            self->depth = -1;
            self->buttonAt = 0;
        } else {
            self->depth = 0;
            self->choicePicture->vf10(0);
        }
    } else if (Input_IsDataPressed(0)) {
        PlayerSheet_ShowPlayer(fn_1_E4E08(self), self->player);
        ((S505804 *)self)->vf64();
    } else {
        
        it = &pages_50498C[self->page].rows[self->rowAt];
        if (self->depth < 0) {
            s16 target;
            target = it->column;
            if (Input_IsLeftPressed(0) || Input_IsRightPressed(0)) {
                SND(0x1000);
                self->buttonAt ^= 1;
            } else if (Input_IsUpPressed(0)) {
                const Row50498C *p;
                SND(0x1000);
                self->rowAt = pages_50498C[self->page].count - 1;
                p = &pages_50498C[self->page].rows[self->rowAt];
                while (p->column != target) {
                    p--;
                    self->rowAt--;
                }
                self->depth = 0;
            } else if (Input_IsDownPressed(0)) {
                const Row50498C *p;
                SND(0x1000);
                self->rowAt = 0;
                p = pages_50498C[self->page].rows;
                if (p->kind == 0 && target >= 4) target = 3;
                while (p->column != target) {
                    p++;
                    self->rowAt++;
                }
                self->depth = 0;
            }
        } else if (self->depth == 0) {
            s16 line;
            column = it->column;
            line = it->row;
            if (Input_IsUpPressed(0)) {
                SND(0x1000);
                line--;
            }
            if (Input_IsDownPressed(0)) {
                SND(0x1000);
                line++;
            }
            if (line == it->row) {
                if (Input_IsLeftPressed(0)) {
                    SND(0x1000);
                    column--;
                }
                if (Input_IsRightPressed(0)) {
                    SND(0x1000);
                    column++;
                }
                if (it->kind == 0) {
                    if (column < 0) column = 3;
                    if (column >= 4) column = 0;
                } else {
                    if (column < 0) column = 4;
                    if (column >= 5) column = 0;
                }
            } else {
                if ((u16)line > 4) {
                    self->depth = -1;
                    self->buttonAt = 1;
                }
            }
            if (self->depth == 0) {
                while (line < it->row) {
                    it--;
                    self->rowAt--;
                }
                while (line > it->row) {
                    it++;
                    self->rowAt++;
                }
                if (it->kind == 0 && column >= 4) column = 3;
                while (column < it->column) {
                    it--;
                    self->rowAt--;
                }
                while (column > it->column) {
                    it++;
                    self->rowAt++;
                }
            }
        } else {
            
            pickedLine = self->choiceAt / self->columns;
            pickedColumn = self->choiceAt % self->columns;
            do {
                if (Input_IsUpPressed(0)) {
                    SND(0x1000);
                    pickedLine--;
                    if (pickedLine < 0) pickedLine = self->lines - 1;
                }
                if (Input_IsDownPressed(0)) {
                    SND(0x1000);
                    pickedLine++;
                    if (pickedLine >= self->lines) pickedLine = 0;
                }
                if (Input_IsLeftPressed(0)) {
                    SND(0x1000);
                    pickedColumn--;
                    if (pickedColumn < 0) pickedColumn = self->columns - 1;
                }
                if (Input_IsRightPressed(0)) {
                    SND(0x1000);
                    pickedColumn++;
                    if (pickedColumn >= self->columns) pickedColumn = 0;
                }
                self->choiceAt = pickedColumn + pickedLine * self->columns;
            } while (self->choiceAt >= it->count);
        }
    }
    EditTraitMenu_Draw(self);
}
#pragma cplusplus reset
#pragma function_align reset


extern void *EditVoiceMenu_Create(void *);
/* Creates the screen that chooses how the commentators call a player. */
void *EditVoiceMenu_New(void *arg0) {
    void *p = Memory_New(0x2940);
    if (p != 0) {
        p = EditVoiceMenu_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}

extern void QuickPlayScreen_CheckPauseButton(u8 *);
extern void QuickPlayScreen_RefreshResultByStep(void *);
extern void *lbl_1_data_143758[];
extern void MenuScreen_Create(void*);
/* Prepares the voice screen of the player editor. */
void* EditVoiceMenu_Create(void* arg0) {
    MenuScreen_Create(arg0);
    M2C_FIELD(arg0, u32*, 0) = (u32)((u8 *)lbl_1_data_143758);
    return arg0;
}

extern void MenuScreen_Destroy(void *, int);
/* Destroys the voice screen of the player editor. */
s32 EditVoiceMenu_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        MenuScreen_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

extern const s32 lbl_1_rodata_35900[];
/* Asks for the files of the voice screen of the player editor. */
void EditVoiceMenu_LoadFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_35900), 1);
    Screen_SetState(arg0, 2);
}

/* Tells whether the files of the voice screen of the player editor are loaded. */
void EditVoiceMenu_AreFilesReady(void) {
    FileLoader_AreLoaded(Engine_GetFiles(), ((u8 *)lbl_1_rodata_35900));
}

#pragma cplusplus on
/* Opens the voice menu with the recording the player has and the one he had before. */
extern "C" void EditVoiceMenu_Build(VCls506424 *arg0) {
    void *p;
    fn_1_16070(arg0->vfD0(), 0);
    fn_1_CC7C8(arg0->vfD0(), 0);
    MenuScreen_Build(arg0);
    arg0->f2938 = VoiceMenu_New(arg0, 0);
    p = EditSession_Get();
    VoiceMenu_OpenWithDefault(arg0->f2938, Player_GetVoiceKey((u8 *)EditSession_Get() + 0x24), *(s32 *)((u8 *)p + 0x20));
    Screen_SetState(arg0, 5);
}

#pragma cplusplus on
/* Waits for the voice menu to close and gives the player the chosen recording. */
extern "C" void EditVoiceMenu_Update(VCls506424 *arg0) {
    s32 v;
    if (VoiceMenu_IsOpen(arg0->f2938) == 0) {
        v = VoiceMenu_GetVoice(arg0->f2938);
        Player_SetVoiceKey((u8 *)EditSession_Get() + 0x24, v);
        arg0->vfC0(0x1a1, 0);
        Screen_SetState(arg0, 7);
    }
}
#pragma cplusplus reset

#pragma cplusplus reset

extern void *QuickPlayScreen_Create(void *, void *, void *);
extern s32 __ptmf_cmpr(void *, void *);
extern void Match_LoadTeamEmblems(void);
extern u8 state14384C[12];
void QuickPlayScreen_SetState(u8 *arg0, void *arg1);
#pragma use_lmw_stmw on
void *fn_1_506554(void *arg0, void *arg1, void *arg2, s32 arg3) {
    void *p = Memory_New(0x2A4);
    if (p != 0) {
        p = QuickPlayScreen_Create(p, arg0, arg2);
    }
    if (p != 0) {
        Task_Start(p, arg1, arg3);
    }
    return p;
}
#pragma use_lmw_stmw reset

extern void EditTraitMenu_Destroy(void);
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
const s32 lbl_1_rodata_35900[6] = { 31, 1607, 3025, 515, 0, 0 };
void *lbl_1_data_143678[56] = {
    0, 0, (void *)EditTraitMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)fn_1_E4D1C, (void *)MenuScreen_Init, (void *)EditTraitMenu_AreFilesReady,
    (void *)EditTraitMenu_LoadFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild,
    (void *)EditTraitMenu_Build, (void *)Screen_UpdateEnter, (void *)EditTraitMenu_Update,
    (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet,
    (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348,
    (void *)fn_1_14344, (void *)MenuScreen_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340,
    (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, 0
};
void *lbl_1_data_143758[56] = {
    0, 0, (void *)EditVoiceMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)fn_1_E4D1C, (void *)MenuScreen_Init, (void *)EditVoiceMenu_AreFilesReady,
    (void *)EditVoiceMenu_LoadFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild,
    (void *)EditVoiceMenu_Build, (void *)Screen_UpdateEnter, (void *)EditVoiceMenu_Update,
    (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet,
    (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348,
    (void *)fn_1_14344, (void *)MenuScreen_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340,
    (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, 0
};
