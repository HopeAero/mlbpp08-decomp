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
struct Link4E4030 { s32 unk0; s32 unk4; };
struct Obj4E4030 {
    void *vtbl;
    s32 unk4;
    s32 unk8;
    s32 unkC;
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
typedef struct { u8 pad[0x7B58]; void *unk7B58; u8 pad2[0xC]; void *unk7B68; void *unk7B6C; void *unk7B70; u8 pad3[0x24]; u8 unk7B98[1]; } Obj4F4B64;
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
extern void *lbl_1_data_141580[];
extern void *lbl_1_bss_1E0A8[];
extern void *lbl_1_bss_1E0B0[];
extern void *lbl_1_data_1415C0[];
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

/* Opens a scene of the match that shows only the stadium; the game never asks for it. */
void *SpareScene_Open(void *arg0, void *arg1) {
    void *p;
    if (lbl_1_bss_1E0A8[0] != 0) {
        return lbl_1_bss_1E0A8[0];
    }
    p = Memory_New(0x1A10);
    if (p != 0) {
        FieldScene_Create(p, arg1);
        ((u32 *)p)[0] = (u32)((u32 *)lbl_1_data_141580);
        ((s32 *)p)[0x38 / 4] = 1;
    }
    if (p != 0) {
        p = ((void *(*)(void *, void *, s32))Task_Start)(p, arg0, -1);
    }
    lbl_1_bss_1E0A8[0] = p;
    return p;
}

#pragma cplusplus reset

/* Closes the scene that the game never uses. */
void SpareScene_Close(void) {
    extern void* lbl_1_bss_1E0A8[];
    extern void Task_Kill(void*);
    if (lbl_1_bss_1E0A8[0] != 0) {
        if (lbl_1_bss_1E0A8[0] != 0) {
            Task_Kill(lbl_1_bss_1E0A8[0]);
            lbl_1_bss_1E0A8[0] = 0;
        }
    }
}

extern void FieldScene_Release(void);
extern void* lbl_1_bss_1E0A8[];
/* Frees the scene that the game never uses. */
void SpareScene_Release(void) {
    extern void* lbl_1_bss_1E0A8[];
    extern void FieldScene_Release(void);
    FieldScene_Release();
    lbl_1_bss_1E0A8[0] = 0;
}

/* Asks for the common files of the scene that the game never uses. */
void SpareScene_RequestFiles(void *arg0) {
    FieldScene_RequestFiles(arg0);
    FileList_SetLoading(M2C_FIELD(arg0, void **, 0x1A04), 1);
}

/* Waits for the files of the scene that the game never uses. */
void SpareScene_WaitFiles(void *arg0) {
    if (FileList_IsLoading(*(void **)((u8 *)arg0 + 0x1A04)) == 0) {
        *(s32 *)((u8 *)arg0 + 0x38) = 3;
    }
}

/* Prepares the stadium for the scene that the game never uses. */
void SpareScene_Build(void *arg0) {
    FieldScene_Build(arg0);
    FieldScene_CreateNodes(arg0, 0);
    Stadium_SetHighView(Ballpark_GetStadium(), 0);
    Stadium_SetCrowdLevel(Ballpark_GetStadium(), 0);
    Ballpark_SetFieldView(gStadium, 0);
    Ballpark_GetStadium();
    Stadium_ShowOutside();
}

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
void fn_1_4E26B4(void) {
    FieldScene_Update();
}

/* Removes the scene that the game never uses. */
void *SpareScene_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        if (arg0 != 0) {
            ModelSet_Destroy((u8 *)arg0 + 0x70, -1);
            UpdateTask_Destroy(arg0, 0);
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma dont_inline on
/* Chooses the player of a side whose figures will be asked for. */
void Match_SelectPlayerRecord(void *arg0, s32 arg1) {
    extern s32 Match_IsLeagueMode(void);
    u16 idx = arg1 % 40;
    if (Match_IsSeasonMode() != 0 || Match_IsLeagueMode() != 0 || Match_IsLifeMode() != 0) {
        if (arg0 == ((State4E2724 *)gMatch)->side0) {
            ((State4E2724 *)gMatch)->current = &((State4E2724 *)gMatch)->entries0[idx];
        } else {
            ((State4E2724 *)gMatch)->current = &((State4E2724 *)gMatch)->entries1[idx];
        }
    } else if ((u32)arg1 < 480) {
        if (arg0 == ((State4E2724 *)gMatch)->side0) {
            ((State4E2724 *)gMatch)->current = &((State4E2724 *)gMatch)->entries0[idx];
        } else {
            ((State4E2724 *)gMatch)->current = &((State4E2724 *)gMatch)->entries1[idx];
        }
    }
}
#pragma dont_inline reset
extern void Match_SelectPlayerRecord(void *, s32);
extern void SceneMan_Destroy(void *, int);
extern void ScoreCard_FreeParts(void *);
extern void *gScoreCard[];
extern void FieldScene_RequestFiles(void *);
extern void FileList_AddFile(void *, int);
extern void FileList_SetLoading(void *, int);
void fn_1_4E282C(void *arg0, void *arg1, s32 arg2) {
    Match_SelectPlayerRecord(arg0, arg2);
}

/* Opens the scene of a run walked in with the bases full. */
void *WalkedInRunScene_Open(void *arg0, void *arg1) {
    void *p;
    if (lbl_1_bss_1E0B0[0] != 0) {
        return lbl_1_bss_1E0B0[0];
    }
    p = Memory_New(0x1AB0);
    if (p != 0) {
        FieldScene_Create(p, arg1);
        ((u32 *)p)[0] = (u32)((u32 *)lbl_1_data_1415C0);
        RecordedCamera_Create((char *)p + 0x1A10, ((u32 *)lbl_1_data_1415C0));
        ((s32 *)p)[0x1AA4 / 4] = 0;
        ((s32 *)p)[0x1AA8 / 4] = 0;
        ((u8 *)p)[0x1AAC] = 0;
        ((s32 *)p)[0x1A90 / 4] = 0;
        ((s32 *)p)[0x1A94 / 4] = 0;
        ((s32 *)p)[0x1A98 / 4] = 0;
        ((s32 *)p)[0x1A9C / 4] = 0;
        ((s32 *)p)[0x1AA0 / 4] = 0;
        ((s32 *)p)[0x38 / 4] = 1;
    }
    if (p != 0) {
        p = ((void *(*)(void *, void *, s32))Task_Start)(p, arg0, -1);
    }
    lbl_1_bss_1E0B0[0] = p;
    return p;
}

/* Closes the scene of a run walked in. */
void WalkedInRunScene_Close(void) {
    extern void* lbl_1_bss_1E0B0[];
    extern void Task_Kill(void*);
    if (lbl_1_bss_1E0B0[0] != 0) {
        if (lbl_1_bss_1E0B0[0] != 0) {
            Task_Kill(lbl_1_bss_1E0B0[0]);
            lbl_1_bss_1E0B0[0] = 0;
        }
    }
}

extern void *lbl_1_bss_1E0B0[];
#pragma cplusplus on
/* Frees the men and the bat of the scene of a run walked in. */
extern "C" void WalkedInRunScene_Release(u8 *arg0) {
    s32 i;
    FieldScene_Release();
    {
        VObj502128 *p = *(VObj502128 **)(arg0 + 0x1AA4);
        if (p != 0) {
            delete p;
            *(VObj502128 **)(arg0 + 0x1AA4) = 0;
        }
    }
    for (i = 0; i < 5; i++) {
        void *q = *(void **)(arg0 + 0x1A90);
        if (q != 0) {
            SceneMan_Destroy(q, 1);
            *(void **)(arg0 + 0x1A90) = 0;
        }
        arg0 += 4;
    }
    if (gScoreCard[0] != 0) {
        ScoreCard_FreeParts(gScoreCard[0]);
    }
    lbl_1_bss_1E0B0[0] = 0;
}
#pragma cplusplus reset
/* Asks for the files of the scene of a run walked in. */
void WalkedInRunScene_RequestFiles(u8 *arg0) {
    FieldScene_RequestFiles(arg0);
    FileList_AddFile(*(void **)(arg0 + 0x1A04), 0xBCC);
    FileList_SetLoading(*(void **)(arg0 + 0x1A04), 1);
}
#pragma cplusplus on
#pragma function_align 4
#pragma ppc_iro_level 1
#pragma opt_loop_invariants off
typedef struct V4E2A48 { f32 x, y, z, w; V4E2A48() {} V4E2A48(f32 a, f32 b, f32 c, f32 d) { x = a; y = b; z = c; w = d; } } __attribute__((aligned(16))) V4E2A48;
struct T4E2A48 { f32 x, y; };
struct Ent4E2A48 { u8 idx; u8 pad1[3]; u8 order; u8 pad5; };
struct Pl4E2A48 { u8 *p; u8 pad[0x28]; };
struct Team4E2A48 { u8 pad0[5]; u8 unk5; u8 pad6[2]; Ent4E2A48 ent[40]; u8 padF8[0x104 - 0xF8]; Pl4E2A48 pl[1]; };
struct Node4E2A48 { u8 pad[0x18]; u8 *unk18; };
struct VX4E2A48 { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
struct Self4E2A48 { u8 pad00[0x44]; s32 unk44; s32 unk48; u8 pad4C[0x1A90 - 0x4C]; Node4E2A48 *items[5]; VX4E2A48 *unk1AA4; };
extern "C" {
extern void *MatchLoad_Get(void *);
extern s32 MatchLoad_GetCrew(void *);
extern void FieldScene_Build(void *);
extern void FieldScene_CreateNodes(void *, int);
extern void RecordedCamera_Load(void *, s32, s32);
extern void ModelSet_Init(void *, s32, s32);
extern void *Memory_New(u32);
extern void *SceneMan_Create(void *);
extern void SceneMan_CreateModel(void *, void *, s32);
extern void SceneMan_SetVisible(void *, s32);
extern void SceneMan_Dress(void *, s32, void *, void *);
extern void SceneMan_StartClip(void *, s32, s32, s32);
extern T4E2A48 *Ballpark_GetBattingOnDeckSpot(void *);
extern void SceneMan_Update(void *);
extern void RecordedCamera_Start(void *, s32);
extern void *BatModel_Create(void *);
extern void BatModel_Attach(void *, s32, s32, s32);
static inline u8 G4E2A48(u8 *p) { return p[0x57]; }
extern void BatModel_SetType(void *, u8);
extern void SceneMan_SetupMember(void *, s32, s32, s32);
extern void SceneMan_SetPosition(void *, V4E2A48 *, s32);
extern void Model_SetRotation(void *, V4E2A48 *);
extern void Anim_SetFrame(void *, s32, s32, f32);
extern void SceneMan_WalkTo(void *, V4E2A48 *, s32, s32);
extern void DressedFieldModel_AdvanceMotion(void *, s32, f32);
extern void SceneMan_StartMotion(void *, s32, s32, f32);
extern void SceneMan_FacePlace(void *, V4E2A48 *);
}
/* Builds the scene of a run walked in: the runner from third, the next batter, catcher, umpire and pitcher. */
extern "C" void WalkedInRunScene_Build(Self4E2A48 *self) {
    s32 i;
    s32 id = MatchLoad_GetCrew(MatchLoad_Get(self));
    Team4E2A48 *team = *(Team4E2A48 **)((u8 *)gMatch + 0x20000 - 0x6110);
    u8 *player;
    FieldScene_Build(self);
    FieldScene_CreateNodes(self, 0);
    Stadium_SetHighView(Ballpark_GetStadium(), 0);
    Stadium_SetCrowdLevel(Ballpark_GetStadium(), 0);
    Ballpark_SetFieldView(gStadium, 0);
    Ballpark_GetStadium();
    Stadium_ShowOutside();
    RecordedCamera_Load((u8 *)self + 0x1A10, 0xBCC, 0x40005F7C);
    ModelSet_Init((u8 *)self + 0x70, self->unk48, 0);
    for (i = 0; i < 5; i++) {
        void *p = Memory_New(0x70);
        if (p != 0) p = SceneMan_Create(p);
        self->items[i] = (Node4E2A48 *)p;
        SceneMan_CreateModel(p, (u8 *)self + 0x70, 1);
        SceneMan_SetVisible(self->items[i], 1);
    }
    SceneMan_Dress(self->items[0], 4, team, *(void **)((u8 *)gMatch + 0x20000 - 0x6078));
    {
        s32 n = team->unk5;
        n++;
        s32 order = n % 9 + 1;
        s32 k;
        player = 0;
        for (k = 0; k < 40; k++) {
            Ent4E2A48 *e = &team->ent[k];
            if (order == e->order) {
                player = team->pl[e->idx].p;
                break;
            }
        }
    }
    SceneMan_Dress(self->items[1], 1, team, player);
    SceneMan_StartClip(self->items[1], 0xBCC, 0x40005024, 0);
    T4E2A48 t = *Ballpark_GetBattingOnDeckSpot(gStadium);
    if (t.x < 0.0f) {
        SceneMan_StartClip(self->items[0], 0xBCC, 0x40002664, 0);
        SceneMan_Update(self->items[0]);
    } else {
        RecordedCamera_Start((u8 *)self + 0x1A10, 1);
        SceneMan_StartClip(self->items[0], 0xBCC, 0x40000024, 0);
        SceneMan_Update(self->items[0]);
    }
    {
        void *p = Memory_New(0x660);
        if (p != 0) p = BatModel_Create(p);
        self->unk1AA4 = (VX4E2A48 *)p;
        BatModel_Attach(p, self->unk48, self->unk44, 1);
    }
    BatModel_SetType(self->unk1AA4, G4E2A48(player));
    self->unk1AA4->vf10(1);
    SceneMan_SetupMember(self->items[2], 1, id, 0);
    if (t.x < 0.0f) {
        SceneMan_SetPosition(self->items[2], &V4E2A48(16.5275f, 0.0f, 28.0159f, 1.0f), 0);
        SceneMan_SetPosition(self->items[1], &V4E2A48(-29.184f, 0.0f, 13.751f, 1.0f), 0);
        Model_SetRotation(self->items[1]->unk18, &V4E2A48(0.0f, -1.77505243f, 0.0f, 1.0f));
    } else {
        SceneMan_SetPosition(self->items[2], &V4E2A48(-16.5275f, 0.0f, 28.0159f, 1.0f), 0);
        SceneMan_SetPosition(self->items[1], &V4E2A48(27.452f, 0.0f, 16.785f, 1.0f), 0);
        Anim_SetFrame(self->items[1]->unk18 + 0x250, 0, 2, 43.0f);
    }
    SceneMan_WalkTo(self->items[2], &V4E2A48(0.0f, 0.0f, -100.0f, 1.0f), 0, 0);
    DressedFieldModel_AdvanceMotion(self->items[2]->unk18, 1, 20.0f);
    SceneMan_Update(self->items[2]);
    SceneMan_SetupMember(self->items[3], 0xB, id, 1);
    SceneMan_SetPosition(self->items[3], &V4E2A48(0.0f, 0.0f, 24.0f, 1.0f), 0);
    SceneMan_StartMotion(self->items[3], 0x13, 0, 1.0f);
    SceneMan_FacePlace(self->items[3], &V4E2A48(0.0f, 0.0f, 0.0f, 1.0f));
    SceneMan_SetupMember(self->items[4], 0xA, id, 1);
    SceneMan_StartMotion(self->items[4], 0x13, 0, 1.0f);
    SceneMan_FacePlace(self->items[4], &V4E2A48(200.0f, 0.0f, -200.0f, 1.0f));
}
#pragma cplusplus reset
#pragma opt_loop_invariants reset
#pragma ppc_iro_level reset
#pragma function_align reset
#pragma function_align 4
#pragma ppc_iro_level 1
#pragma cplusplus on
typedef struct V4E2F18 { f32 x, y, z, w; } __attribute__((aligned(16))) V4E2F18;
struct Node4E2F18 { u8 pad[0x18]; u8 *unk18; };
struct Self4E2F18 { u8 pad00[0x38]; s32 state; u8 pad3C[0x54 - 0x3C]; void *unk54; u8 pad58[0x1A90 - 0x58]; Node4E2F18 *items[5]; void *unk1AA4; s32 unk1AA8; u8 unk1AAC; };
static inline void Cp4E2F18(V4E2F18 *d, const V4E2F18 *s) { d->x = s->x; d->y = s->y; d->z = s->z; d->w = s->w; }
extern "C" {
extern void FieldScene_Update(void);
extern s32 RecordedCamera_Advance(void *);
extern void *Scene_GetCamera(void *, s32);
extern void RecordedCamera_Apply(void *, void *);
extern void Camera_SaveProjection(void *);
extern void SceneMan_Update(void *);
extern void Model_GetBonePosition(V4E2F18 *, void *, s32);
extern void Model_GetBoneTransform(f32 (*)[4], void *, s32);
extern void SceneMan_GetPosition(V4E2F18 *, void *);
extern void Vec_Subtract(V4E2F18 *, V4E2F18 *, V4E2F18 *);
extern V4E2F18 *Anim_GetHeadTurn(void *);
extern f64 atan2(f64, f64);
extern void Anim_SetHeadTurn(void *, V4E2F18 *);
extern void Anim_UpdateBlend(void *, s32);
extern void ScoreCard_Start(void *, s32, s32);
extern s32 BatModel_IsVisible(void *);
extern void BatModel_SetTransform(void *, f32 (*)[4]);
extern void CameraDirector_UseCamera(void *, void *);
extern void Fade_CoverWith(s32, s32, s32, s32);
}
/* Moves the scene of a run walked in; the umpire turns his head to the runner and the score changes when he steps
   on home. */
extern "C" void WalkedInRunScene_Update(Self4E2F18 *self) {
    f32 joint[3][4] __attribute__((aligned(16)));
    V4E2F18 a, b, c, d, d2;
    void *p;
    if (self->state == 5) {
        s32 done = 0;
        s32 i;
        FieldScene_Update();
        if (RecordedCamera_Advance((u8 *)self + 0x1A10) == 0) done = 1;
        RecordedCamera_Apply((u8 *)self + 0x1A10, Scene_GetCamera(self->unk54, 0));
        Camera_SaveProjection(Scene_GetCamera(self->unk54, 0));
        for (i = 0; i < 5; i++) {
            if (self->items[i] != 0) SceneMan_Update(self->items[i]);
        }
        Model_GetBonePosition(&a, self->items[0]->unk18, 0x12);
        if (a.z < 0.0f) {
            SceneMan_GetPosition(&b, self->items[3]);
            Vec_Subtract(&c, &a, &b);
            Cp4E2F18(&d, Anim_GetHeadTurn(self->items[3]->unk18 + 0x250));
            d.z = -0.2f;
            d.y = -(f32)atan2(c.x, -c.z);
            Anim_SetHeadTurn(self->items[3]->unk18 + 0x250, &d);
            Anim_UpdateBlend(self->items[3]->unk18 + 0x250, 0);
        } else {
            if (gScoreCard[0] != 0 && self->unk1AAC == 0) {
                ScoreCard_Start(gScoreCard[0], 1, 1);
                self->unk1AAC = 1;
            }
            Cp4E2F18(&d2, Anim_GetHeadTurn(self->items[3]->unk18 + 0x250));
            d2.z += 0.003;
            if (d2.z >= -0.05f) d2.z = -0.05f;
            Anim_SetHeadTurn(self->items[3]->unk18 + 0x250, &d2);
            Anim_UpdateBlend(self->items[3]->unk18 + 0x250, 0);
        }
        if (BatModel_IsVisible(self->unk1AA4) != 0) {
            Model_GetBoneTransform(joint, self->items[1]->unk18, 0x12);
            BatModel_SetTransform(self->unk1AA4, joint);
        }
        p = gStadium;
        if (p != 0) {
            CameraDirector_UseCamera(p, Scene_GetCamera(self->unk54, 0));
        }
        if (done != 0) {
            Fade_CoverWith(10, 0, 0, 0);
            self->state = 6;
        }
        self->unk1AA8++;
    }
}
#pragma cplusplus reset
#pragma ppc_iro_level reset
#pragma function_align reset



extern void *FileData_GetAddress(int, void *);
extern void RecordedCamera_Destroy(void *, int);
extern void ModelSet_Destroy(void *, s32);
extern void UpdateTask_Destroy(void *, int);
extern void *lbl_1_data_141600;
extern void *lbl_1_data_141618[4];
extern void *lbl_1_data_141628[4];
/* Removes the scene of a run walked in. */
s32 WalkedInRunScene_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        RecordedCamera_Destroy((void *)(arg0 + 0x1A10), -1);
        if (arg0 != 0) {
            ModelSet_Destroy((void *)(arg0 + 0x70), -1);
            UpdateTask_Destroy((void *)arg0, 0);
        }
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

u32 fn_1_4E324C(void) {
    return *(u32 *)FileData_GetAddress(0x647, lbl_1_data_141600);
}

extern void *lbl_1_data_141604;
u32 MenuBackgroundMotion_GetFrameCount(void) {
    return *(u32 *)FileData_GetAddress(0x647, lbl_1_data_141604);
}

extern void *lbl_1_data_141608;
u32 fn_1_4E32AC(void) {
    return *(u32 *)FileData_GetAddress(0x647, lbl_1_data_141608);
}

extern void *lbl_1_data_14160C;
u32 fn_1_4E32DC(void) {
    return *(u32 *)FileData_GetAddress(0x647, lbl_1_data_14160C);
}

extern f32 lbl_1_data_141610[];
u32 fn_1_4E330C(void) {
    return *(u32 *)FileData_GetAddress(0x647, (*(void * *)lbl_1_data_141610));
}

void *fn_1_4E333C(void *arg0, int arg1) {
    return FileData_GetAddress(0x647, lbl_1_data_141618[arg1]);
}

void *MenuBackgroundMotion_GetFrame(void *arg0, int arg1, int arg2) {
    return (u8 *)FileData_GetAddress(0x647, lbl_1_data_141628[arg1]) + arg2 * 0x28;
}

extern void *lbl_1_data_141638[];
void *fn_1_4E339C(void *arg0, s32 arg1) {
    return lbl_1_data_141638[arg1];
}

extern void *lbl_1_data_141640[];
void *fn_1_4E33B0(void *arg0, s32 arg1) {
    return lbl_1_data_141640[arg1];
}

/* Gives what a controller is doing: buttons and stick. */
void *Input_GetPad(s32 arg0) {
    return &gInputPads[arg0];
}

/* Takes away some of the buttons a controller has just pressed. */
void Input_ClearPressedButtons(s32 arg0, u16 arg1) {
    gInputPads[arg0].unk14 &= arg1 ^ 0xFFFF;
}

/* Takes away some of the buttons a controller holds. */
void Input_ClearHeldButtons(s32 arg0, u16 arg1) {
    gInputPads[arg0].unk10 &= arg1 ^ 0xFFFF;
}

/* Takes away some of what a controller has just pressed, buttons or stick. */
void Input_ClearPressed(s32 arg0, u16 arg1) {
    gInputPads[arg0].unk2C &= arg1 ^ 0xFFFF;
}

/* Takes away some of what a controller holds, buttons or stick. */
void Input_ClearHeld(s32 arg0, u16 arg1) {
    gInputPads[arg0].unk28 &= arg1 ^ 0xFFFF;
}
extern void FieldScene_RunState(void);
extern void FieldScene_CreateCamera(void);
extern void FieldScene_CreateLights(void);
extern void FieldScene_WaitFiles(void);
extern void FieldScene_UpdateLeave(void);
extern void fn_1_5AEC8(void);
extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);
void *lbl_1_data_141580[16] = {
    0, 0, (void *)SpareScene_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)FieldScene_RunState,
    (void *)SpareScene_Release, (void *)FieldScene_CreateNodes, (void *)FieldScene_CreateCamera, (void *)FieldScene_CreateLights,
    (void *)SpareScene_Build, (void *)SpareScene_RequestFiles, (void *)SpareScene_WaitFiles, (void *)fn_1_4E26B4,
    (void *)FieldScene_UpdateLeave, 0
};
void *lbl_1_data_1415C0[16] = {
    0, 0, (void *)WalkedInRunScene_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)FieldScene_RunState,
    (void *)WalkedInRunScene_Release, (void *)FieldScene_CreateNodes, (void *)FieldScene_CreateCamera, (void *)FieldScene_CreateLights,
    (void *)WalkedInRunScene_Build, (void *)WalkedInRunScene_RequestFiles, (void *)FieldScene_WaitFiles,
    (void *)WalkedInRunScene_Update, (void *)FieldScene_UpdateLeave, 0
};
void * lbl_1_data_141600 = (void *)0x4007a4c0;
void * lbl_1_data_141604 = (void *)0x4007a4c4;
void * lbl_1_data_141608 = (void *)0x4007a4c8;
void * lbl_1_data_14160C = (void *)0x4007a4cc;
f32 lbl_1_data_141610[2] = { 2.1194344f, 0.0f };
void * lbl_1_data_141618[4] = { (void *)0x40083198, (void *)0x400802ac, (void *)0x4007d3c0, (void *)0x4007a4d4 };
void * lbl_1_data_141628[4] = { (void *)0x400831a4, (void *)0x400802b8, (void *)0x4007d3cc, (void *)0x4007a4e0 };
void * lbl_1_data_141638[2] = { (void *)0x400a6880, (void *)0x400aa900 };
void * lbl_1_data_141640[2] = { (void *)0x400aa8e0, (void *)0x400ac960 };
void *lbl_1_data_141648[12] = {
    0, 0, (void *)fn_1_5AEC8, (void *)fn_1_4E324C, (void *)MenuBackgroundMotion_GetFrameCount, (void *)fn_1_4E32AC, (void *)fn_1_4E32DC,
    (void *)fn_1_4E330C, (void *)fn_1_4E333C, (void *)MenuBackgroundMotion_GetFrame, (void *)fn_1_4E339C, (void *)fn_1_4E33B0
};


s32 fn_1_4E3468(u32 arg0) {
    switch (arg0) {
    case 0: return 8;
    case 1: return 9;
    case 2: return 11;
    case 3: return 10;
    case 4: return 9;
    case 5: return -1;
    case 6: return 5;
    case 7: return 6;
    case 8: return 4;
    case 9: return 7;
    case 10: return 0;
    case 11: return 1;
    case 12: return 3;
    case 13: return 2;
    }
    return 0;
}

s32 fn_1_4E3500(u32 arg0) {
    switch (arg0) {
    case 0: return 8;
    case 1: return 9;
    case 2: return 7;
    case 3: return 15;
    case 4: return 16;
    case 5: return 5;
    case 6: return 0;
    case 7: return 6;
    case 8: return 3;
    case 9: return 2;
    case 10: return 0;
    case 11: return 1;
    case 12: return 3;
    case 13: return 2;
    }
    return 0;
}

s32 fn_1_4E3598(u32 arg0) {
    switch (arg0) {
    case 0: return 8;
    case 1: return 9;
    case 2: return 11;
    case 3: return 10;
    case 4: return 17;
    case 5: return 18;
    case 6: return 4;
    case 7: return 7;
    case 8: return 6;
    case 9: return 5;
    case 10: return 0;
    case 11: return 1;
    case 12: return 3;
    case 13: return 2;
    }
    return 0;
}

s32 fn_1_4E3630(u32 arg0) {
    switch (arg0) {
    case 0: return 5;
    case 1: return 4;
    case 2: return 6;
    case 3: return -1;
    case 4: return 7;
    case 5: return 4;
    case 6: return -1;
    case 7: return -1;
    case 8: return -1;
    case 9: return -1;
    case 10: return 0;
    case 11: return 1;
    case 12: return 3;
    case 13: return 2;
    }
    return 0;
}
#pragma cplusplus on
class VOwn4E36C8 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual s32 vf14(s32); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual f32 vf30(s32); };
extern "C" {
s32 fn_1_4E3468(u32);
s32 fn_1_4E3500(u32);
s32 fn_1_4E3598(u32);
s32 fn_1_4E3630(u32);
}
typedef s32 (*Fn4E36C8)(u32);
extern "C" void *Engine_GetPad();
extern "C" VOwn4E36C8 *PadManager_GetRemote(void *, s32);
extern "C" VOwn4E36C8 *PadManager_GetGcPad(void *, s32);
extern "C" void *Buttons_Get();
extern "C" s32 Buttons_GetHeld(void *, s32, s32);
