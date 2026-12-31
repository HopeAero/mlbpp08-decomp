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
struct Link4E53E0 { s32 unk0; s32 unk4; };
struct Obj4E53E0 {
    void *vtbl;
    s32 unk4;
    s32 unk8;
    s32 unkC;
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

s32 *AlbumCard_FindPhoto(s32 arg0, u16 arg1) {
    Ent141E20 *tbl;
    u8 n;
    u8 i;
    if (Team_IsClub(arg0) == 0) {
        return 0;
    }
    tbl = gCardPhotos[arg0];
    n = gCardPhotoCounts[arg0];
    for (i = 0; i < n; i++) {
        if (arg1 == (u16)tbl[i].f0C) {
            return (s32 *)&tbl[i];
        }
    }
    return 0;
}
#pragma optimize_for_size reset

#pragma cplusplus on
extern "C" void *AlbumCard_New(void *arg0) {
    void *obj = Memory_NewInHeap(0x730, 1);
    if (obj != 0) {
        obj = AlbumCard_Create(obj);
    }
    if (obj != 0) {
        Screen_AttachNode(obj, arg0);
        ((VCls4E9A00 *)obj)->vf94();
    }
    return obj;
}

extern void *lbl_1_data_141D88[];
#pragma use_lmw_stmw on
void *AlbumCard_Create(void *arg0) {
    s32 i;
    u8 *p = (u8 *)arg0;
    Pane_Create(p);
    *(void **)p = ((u8 *)lbl_1_data_141D88);
    Picture_Create(p + 0x290);
    Picture_Create(p + 0x3A0);
    Picture_Create(p + 0x4B0);
    Picture_Create(p + 0x620);
    for (i = 0; i < 5; i++) {
        memset(p + 0x144 + i * 0x40, 0, 0x40);
        *(u16 *)(p + i * 0x40 + 0x144) = 0xFFFF;
    }
    *(s32 *)(p + 0x390) = 0;
    *(s32 *)(p + 0x394) = 0;
    *(s32 *)(p + 0x398) = 0;
    *(s32 *)(p + 0x4A0) = 0;
    for (i = 0; i < 27; i++) {
        *(s32 *)(p + 0x5B0 + i * 4) = 0;
    }
    *(s32 *)(p + 0x720) = 0;
    *(s32 *)(p + 0x724) = 0;
    *(s32 *)(p + 0x728) = 0;
    *(s32 *)(p + 0xDC) = 0;
    for (i = 0; i < 25; i++) {
        *(s32 *)(p + 0xE0 + i * 4) = -1;
    }
    return p;
}

#pragma cplusplus on
extern "C" void *lbl_1_data_141D88[];
extern "C" void Picture_Destroy(void *, s32);
extern "C" void Pane_Destroy(void *, s32);
#pragma use_lmw_stmw on
extern "C" void *AlbumCard_Destroy(void *arg0, s32 arg1) {
    struct Obj4E9C0C { virtual void vf08(s32) = 0; };
    u8 *self = (u8 *)arg0;
    u32 off;
    s32 i;
    s32 j;
    u32 joff;
    s32 k;
    u32 koff;
    Obj4E9C0C *obj;
    if (arg0 != 0) {
        *(void **)self = ((u8 *)lbl_1_data_141D88);
        obj = *(Obj4E9C0C **)(self + 0x390);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)(self + 0x390) = 0;
        }
        obj = *(Obj4E9C0C **)(self + 0x4A0);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)(self + 0x4A0) = 0;
        }
        obj = *(Obj4E9C0C **)(self + 0x5B0);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)(self + 0x5B0) = 0;
        }
        obj = *(Obj4E9C0C **)(self + 0x5B4);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)(self + 0x5B4) = 0;
        }
        obj = *(Obj4E9C0C **)(self + 0x5B8);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)(self + 0x5B8) = 0;
        }
        obj = *(Obj4E9C0C **)(self + 0x5BC);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)(self + 0x5BC) = 0;
        }
        for (i = 0, off = 0; i < 21; i++, off += 4) {
            obj = *(Obj4E9C0C **)(self + off + 0x5C0);
            if (obj != 0) {
                if (obj != 0) obj->vf08(1);
                *(Obj4E9C0C **)(self + (s32)off + 0x5C0) = 0;
            }
        }
        for (j = 0, joff = 0; j < 2; j++, joff += 4) {
            obj = *(Obj4E9C0C **)(self + joff + 0x614);
            if (obj != 0) {
                if (obj != 0) obj->vf08(1);
                *(Obj4E9C0C **)(self + (s32)joff + 0x614) = 0;
            }
        }
        obj = *(Obj4E9C0C **)(self + 0x720);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)(self + 0x720) = 0;
        }
        for (k = 0, koff = 0; k < 2; k++, koff += 4) {
            obj = *(Obj4E9C0C **)(self + koff + 0x724);
            if (obj != 0) {
                if (obj != 0) obj->vf08(1);
                *(Obj4E9C0C **)(self + (s32)koff + 0x724) = 0;
            }
        }
        Picture_Destroy(self + 0x620, -1);
        Picture_Destroy(self + 0x4B0, -1);
        Picture_Destroy(self + 0x3A0, -1);
        Picture_Destroy(self + 0x290, -1);
        Pane_Destroy(self, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw reset

#pragma cplusplus reset
/* How AlbumCard_PlaceNumber shows one number: where it goes and, when it has whole digits, how to print it as a fraction. */
typedef struct NumberLayout4EA854 {
    s32 kind;
    s32 digits;
    s32 positionId;
    s32 wholeDigits;
    u8 decimals;
} NumberLayout4EA854;
#pragma cplusplus on
struct Part_4E9EB8 {
    virtual void vf08(); virtual void vf0C(); virtual void show(s32 visible); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void setText(u16 *text); virtual void setPlayer(s32 player);
};
/* the card with one player's figures; the numbers from 11 on belong to pitchers or batters */
struct PlayerCard_4E9EB8 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74();
    virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84();
    virtual void vf88(); virtual void vf8C(); virtual void refresh(); virtual void create();
    u8 pad4[0xDC - 4];
    s32 player;             /* 0xDC */
    s32 isBatter;           /* 0xE0: 0 = pitcher, otherwise also the position shown */
    s32 form;               /* 0xE4 */
    s32 throwHand;          /* 0xE8 */
    s32 batHand;            /* 0xEC */
    s32 values[21];         /* 0xF0 */
    u16 texts[5][0x20];     /* 0x144 */
    s16 digitWidth;         /* 0x284 */
    u8 pad286[0x290 - 0x286];
    u8 photo[0x100];        /* 0x290 */
    void *photoImage;       /* 0x390 */
    s32 photoWidth;         /* 0x394 */
    s32 photoHeight;        /* 0x398 */
    u8 pad39C[4];
    u8 frame[0x100];        /* 0x3A0 */
    void *frameImage;       /* 0x4A0 */
    u8 pad4A4[0x4B0 - 0x4A4];
    u8 badge[0x100];        /* 0x4B0 */
    void *badgeImage;       /* 0x5B0 */
    void *face;             /* 0x5B4 */
    Part_4E9EB8 *model;     /* 0x5B8 */
    void *cap;              /* 0x5BC */
    Part_4E9EB8 *numbers[21];  /* 0x5C0 */
    Part_4E9EB8 *extras[2]; /* 0x614 */
    u8 pad61C[4];
    u8 labels[0x100];       /* 0x620 */
    void *labelImage;       /* 0x720 */
    Part_4E9EB8 *textBoxes[2]; /* 0x724 */
};
extern "C" void *TeamLogo_CreateIn(void *);
extern "C" void TeamLogo_SetKind(void *, s32);
extern "C" void TeamLogo_SetTeam(void *, s32);
extern "C" void *TeamCell_Create(void *, s32, s32);
extern "C" void NumberText_SetAlign(void *, s32);
extern "C" void *NumberText_Create(void *, s32, s32);
extern "C" void NumberText_SetSymbol(void *, s32);
extern "C" void *SurfBuilder_Create(s32);
extern "C" void SurfBuilder_AddGroup(void *, s32, s32);
extern "C" void *SurfBuilder_Build(void *, s32);
extern "C" void *Surf_Create(s32, void *, s32, void *, s32);
extern "C" void Surf_SetQuad(void *, s32, u8, u8, s32, s32, s32, s32, s32, s32, s32);
extern "C" void Node_SetAlphaTree(void *, f32);
extern "C" void Pane_SetScaleXY(void *, f32, f32);
extern "C" void Picture_SetData(void *, s32);
extern "C" void CardText_SetRoot(void *, s32);
extern "C" void CardText_SetPosXY(void *, f32, f32);
extern "C" void *CardText_New(void *, s32);
extern "C" void NumberText_SetKind(void *, s32);
extern "C" void NumberText_SetColor(void *, s32);
s32 framePiece_4E9EB8 = 0x40001A28;
s32 badgePieces_4E9EB8[2] = {
    0x400AC4D0, 0x400AC620,
};
NumberLayout4EA854 commonNumbers_4E9EB8[11] = {
    { 4, 3, 0x40000100, 0, 0 },
    { 0, 3, 0x400AA8C8, 0, 0 },
    { 0, 4, 0x400AA8D4, 0, 0 },
    { 0, 2, 0x400AA8D0, 0, 0 },
    { 0, 2, 0x400AA8CC, 0, 0 },
    { 0, 1, 0x400AA8D8, 0, 0 },
    { 0, 2, 0x400AA8DC, 0, 0 },
    { 0, 3, 0x400AA8E0, 0, 0 },
    { 0, 4, 0x400AA8EC, 0, 0 },
    { 0, 2, 0x400AA8E8, 0, 0 },
    { 0, 2, 0x400AA8E4, 0, 0 },
};
NumberLayout4EA854 pitchNumbers_4E9EB8[10] = {
    { 2, 5, 0x40000138, 2, 1 },
    { 2, 3, 0x40000158, 0, 0 },
    { 2, 3, 0x40000170, 0, 0 },
    { 2, 3, 0x40000128, 0, 0 },
    { 2, 3, 0x40000140, 0, 0 },
    { 2, 5, 0x4000013C, 2, 1 },
    { 2, 3, 0x4000015C, 0, 0 },
    { 2, 3, 0x40000174, 0, 0 },
    { 2, 3, 0x4000012C, 0, 0 },
    { 2, 3, 0x40000144, 0, 0 },
};
NumberLayout4EA854 batNumbers_4E9EB8[8] = {
    { 2, 5, 0x40000110, 3, 0 },
    { 2, 3, 0x40000120, 0, 0 },
    { 2, 3, 0x40000118, 0, 0 },
    { 2, 3, 0x40000128, 0, 0 },
    { 2, 5, 0x40000114, 3, 0 },
    { 2, 3, 0x40000124, 0, 0 },
    { 2, 3, 0x4000011C, 0, 0 },
    { 2, 3, 0x4000012C, 0, 0 },
};
s32 positionNames_4E9EB8[12] = {
    0x400ADEE8, 0x400ADF30, 0x400ADF78, 0x400ADFC0, 0x400AE050, 0x400AE008, 0x400AE128, 0x400AE0E0,
    0x400AE098, 0x400AE170, 0x400AE1B8, 0x400AE200,
};
s32 statLabels_4E9EB8[2] = {
    0x400ABFF0, 0x400ABF38,
};
s32 formNames_4E9EB8[79] = {
    0x400ADA5C, 0x400AC7CC, 0x400AC814, 0x400AC85C, 0x400AC8A4, 0x400AC8EC, 0x400AC934, 0x400AC97C,
    0x400AC9C4, 0x400ACA0C, 0x400ACA54, 0x400ACA9C, 0x400ACAE4, 0x400ACB2C, 0x400ACB74, 0x400ACBBC,
    0x400ACC04, 0x400ACC4C, 0x400ACC94, 0x400ACCDC, 0x400ACD24, 0x400ACD6C, 0x400ACDB4, 0x400ACDFC,
    0x400ACE44, 0x400ACE8C, 0x400ACED4, 0x400ACF1C, 0x400ACF64, 0x400ACFAC, 0x400ACFF4, 0x400AD03C,
    0x400AD084, 0x400AD0CC, 0x400AD114, 0x400AD15C, 0x400AD1A4, 0x400AD1EC, 0x400AD234, 0x400AD27C,
    0x400AD2C4, 0x400AD30C, 0x400AD354, 0x400AD39C, 0x400AD3E4, 0x400AD42C, 0x400AD474, 0x400AD4BC,
    0x400AD504, 0x400AD54C, 0x400AD594, 0x400AD5DC, 0x400AD624, 0x400AD66C, 0x400AD6B4, 0x400AD6FC,
    0x400AD744, 0x400AD78C, 0x400AD7D4, 0x400AD6B4, 0x400AD81C, 0x400AD864, 0x400AD8AC, 0x400AD8F4,
    0x400AD93C, 0x400AD984, 0x400AD9CC, 0x400ADA14, 0x400ADAA4, 0x400ADAEC, 0x400ADB34, 0x400ADB7C,
    0x400ADC54, 0x400ADAEC, 0x400ADBC4, 0x400ADC0C, 0x400ADDE4, 0x400ADE2C, 0x400ADE74,
};
s32 handNames_4E9EB8[3] = {
    0x400AC6C8, 0x400AC710, 0x400AC758,
};
s32 extraPositions_4E9EB8[2] = {
    0x40000130, 0x40000134,
};
s32 textPositions_4E9EB8[2] = {
    0x400AA8B0, 0x400AA8B4,
};
extern "C" void AlbumCard_Build(PlayerCard_4E9EB8 *self) {
    s32 i;
    s16 *pos;

    Screen_AttachNode(self->photo, self);
    Pane_SetRoot(self->photo, 0);
    Picture_SetAutoPos(self->photo, 0);
    Picture_Load(self->photo, 0x3E0, 0x4000181C);
    pos = Layout_GetPlace(0x3E0, 0x400000F0);
    Pane_SetPosXY(self->photo, pos[0], pos[1]);
    self->photoImage = Surf_Create(1, &self->photoWidth, 1, &self->photoHeight, 1);
    Surf_SetQuad(self->photoImage, 0, 0, 0, 0, 0, 0, 0, 0xD0, 0xFA, 0);

    Screen_AttachNode(self->frame, self);
    Pane_SetRoot(self->frame, 0);
    self->frameImage = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(self->frameImage, 0x3E0, framePiece_4E9EB8);
    Picture_SetData(self->frame, (s32)SurfBuilder_Build(self->frameImage, 1));

    self->face = TeamLogo_CreateIn(self);
    Pane_SetRoot(self->face, 0);
    TeamLogo_SetKind(self->face, 2);
    Pane_SetScaleXY(self->face, 1.3f, 1.3f);
    Node_SetAlphaTree(self->face, 0.3f);
    pos = Layout_GetPlace(0x3E0, 0x400000F4);
    Pane_SetPosXY(self->face, pos[0], pos[1]);

    Screen_AttachNode(self->badge, self);
    Pane_SetRoot(self->badge, 0);
    self->badgeImage = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(self->badgeImage, 0x3E0, badgePieces_4E9EB8[0]);
    SurfBuilder_AddGroup(self->badgeImage, 0x3E0, badgePieces_4E9EB8[1]);
    Picture_SetData(self->badge, (s32)SurfBuilder_Build(self->badgeImage, 1));

    self->labelImage = SurfBuilder_Create(0x40);
    Screen_AttachNode(self->labels, self);
    Pane_SetRoot(self->labels, 0);
    for (i = 0; i < 21; i++) {
        self->numbers[i] = (Part_4E9EB8 *)NumberText_Create(self, 0, 0x10);
        Pane_SetRoot(self->numbers[i], 0);
        NumberText_SetAlign(self->numbers[i], 1);
        NumberText_SetColor(self->numbers[i], 3);
    }
    for (i = 0; i < 2; i++) {
        self->extras[i] = (Part_4E9EB8 *)NumberText_Create(self, 2, 0x10);
        Pane_SetRoot(self->extras[i], 0);
        NumberText_SetSymbol(self->extras[i], 0xC);
        NumberText_SetAlign(self->extras[i], 1);
        NumberText_SetColor(self->extras[i], 3);
        pos = Layout_GetPlace(0x3E0, extraPositions_4E9EB8[i]);
        Pane_SetPosXY(self->extras[i], pos[0], pos[1]);
    }
    self->digitWidth = Layout_GetPlace(0x3E0, 0x40000150)[0];
    self->digitWidth -= Layout_GetPlace(0x3E0, 0x40000148)[0];

    self->model = (Part_4E9EB8 *)TeamCell_Create(self, 0, 0);
    Pane_SetRoot(self->model, 0);
    pos = Layout_GetPlace(0x3E0, 0x400000F8);
    Pane_SetPosXY(self->model, pos[0], pos[1]);
    self->cap = TeamLogo_CreateIn(self);
    Pane_SetRoot(self->cap, 0);
    TeamLogo_SetKind(self->cap, 0);
    pos = Layout_GetPlace(0x3E0, 0x400000FC);
    Pane_SetPosXY(self->cap, pos[0], pos[1]);
    TeamLogo_SetTeam(self->cap, 0x99);
    for (s32 i = 0; i < 2; i++) {
        self->textBoxes[i] = (Part_4E9EB8 *)CardText_New(self, 0x80);
        CardText_SetRoot(self->textBoxes[i], 0);
        pos = Layout_GetPlace(0x3E0, textPositions_4E9EB8[i]);
        CardText_SetPosXY(self->textBoxes[i], pos[0], pos[1]);
    }
    self->refresh();
}
#pragma cplusplus reset


extern void Pane_SetRoot();
void CardText_SetRoot(void *arg0, s32 arg1) { Pane_SetRoot(arg0, arg1); }

void CardText_SetPosXY(void *arg0, f32 arg1, f32 arg2) {
    Pane_SetPosXY(arg0, arg1, arg2);
}

#pragma dont_inline on
void AlbumCard_SetValue(void *arg0, int arg1, u32 arg2) {
    *(u32 *)((u8 *)arg0 + arg1 * 4 + 0xF0) = arg2;
}

#pragma dont_inline on
void AlbumCard_SetText(void *arg0, int arg1, u32 arg2) {
    u8 *base = (u8 *)arg0;
    u8 *dst;
    base += arg1 * 0x40;
    dst = base + 0x144;
    memset(dst, 0, 0x40);
    memcpy(dst, (void *)arg2, 0x40);
}
#pragma dont_inline reset

void AlbumCard_SetTeam(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xDC) = arg1;
}

extern void AlbumCard_SetValue(void *, int, u32);
void AlbumCard_SetUniformNumber(void *arg0, u32 arg1) {
    AlbumCard_SetValue(arg0, 0, arg1);
}

void AlbumCard_SetAge(void *arg0, s32 arg1) {
    if (arg1 <= 0) {
        arg1 = -1;
    }
    AlbumCard_SetValue(arg0, 1, arg1);
}

void AlbumCard_SetBirthDate(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg1 <= 0) {
        arg1 = -1;
    }
    if (arg2 <= 0) {
        arg2 = -1;
    }
    if (arg3 <= 0) {
        arg3 = -1;
    }
    AlbumCard_SetValue(arg0, 2, arg1);
    AlbumCard_SetValue(arg0, 3, arg2);
    AlbumCard_SetValue(arg0, 4, arg3);
}

void AlbumCard_SetHeight(void *arg0, s32 arg1) {
    s32 hi = arg1 / 100;
    s32 lo = arg1 % 100;
    if (arg1 <= 0) {
        hi = -1;
        lo = -1;
    }
    AlbumCard_SetValue(arg0, 5, hi);
    AlbumCard_SetValue(arg0, 6, lo);
}

void AlbumCard_SetWeight(void *arg0, s32 arg1) {
    if (arg1 <= 0) {
        arg1 = -1;
    }
    AlbumCard_SetValue(arg0, 7, arg1);
}

void AlbumCard_SetDebut(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg1 <= 0) {
        arg1 = -1;
    }
    if (arg2 <= 0) {
        arg2 = -1;
    }
    if (arg3 <= 0) {
        arg3 = -1;
    }
    AlbumCard_SetValue(arg0, 8, arg1);
    AlbumCard_SetValue(arg0, 9, arg2);
    AlbumCard_SetValue(arg0, 10, arg3);
}

void AlbumCard_SetPosition(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xE0) = arg1;
}

void fn_1_4EA624(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xE4) = arg1;
}

void AlbumCard_SetThrowingHand(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xE8) = arg1;
}

void AlbumCard_SetBattingSide(u8 *arg0, s32 arg1) {
    *(s32 *)(arg0 + 0xEC) = arg1;
}

#pragma use_lmw_stmw on
void fn_1_4EA63C(void *arg0, u32 arg1, u32 arg2, u32 arg3, u32 arg4, u32 arg5) {
    AlbumCard_SetValue(arg0, 0xB, arg1);
    AlbumCard_SetValue(arg0, 0xC, arg2);
    AlbumCard_SetValue(arg0, 0xD, arg3);
    AlbumCard_SetValue(arg0, 0xE, arg4);
    AlbumCard_SetValue(arg0, 0xF, arg5);
}
#pragma use_lmw_stmw reset
void fn_1_4EA6C0(void *arg0, u32 arg1, u32 arg2, u32 arg3, u32 arg4) {
    AlbumCard_SetValue(arg0, 0xB, arg1);
    AlbumCard_SetValue(arg0, 0xC, arg2);
    AlbumCard_SetValue(arg0, 0xD, arg3);
    AlbumCard_SetValue(arg0, 0xE, arg4);
}

#pragma use_lmw_stmw on
void fn_1_4EA748(void *arg0, u32 arg1, u32 arg2, u32 arg3, u32 arg4, u32 arg5) {
    AlbumCard_SetValue(arg0, 0x10, arg1);
    AlbumCard_SetValue(arg0, 0x11, arg2);
    AlbumCard_SetValue(arg0, 0x12, arg3);
    AlbumCard_SetValue(arg0, 0x13, arg4);
    AlbumCard_SetValue(arg0, 0x14, arg5);
}
#pragma use_lmw_stmw reset
extern void NumberText_SetKind(void *, s32);
extern void NumberText_SetColor(void *, s32);
extern void NumberText_SetFloat(void *, f32, s32, u8, s32);

void fn_1_4EA7CC(void *arg0, u32 arg1, u32 arg2, u32 arg3, u32 arg4) {
    AlbumCard_SetValue(arg0, 0xF, arg1);
    AlbumCard_SetValue(arg0, 0x10, arg2);
    AlbumCard_SetValue(arg0, 0x11, arg3);
    AlbumCard_SetValue(arg0, 0x12, arg4);
}

void AlbumCard_PlaceNumber(void *arg0, NumberLayout4EA854 layout, s32 value) {
    s16 *pos;
    if (arg0 != 0) {
        NumberText_SetKind(arg0, layout.kind);
        pos = Layout_GetPlace(0x3E0, layout.positionId);
        Pane_SetPosXY(arg0, (f32)pos[0], (f32)pos[1]);
        if (layout.wholeDigits != 0) {
            NumberText_SetFloat(arg0, (f32)value / 1000.0f, layout.wholeDigits, layout.decimals, 0);
        } else if (value >= 0) {
            NumberText_SetValue(arg0, value, 1, 0);
        } else {
            NumberText_SetValue(arg0, value, layout.digits, 1);
        }
        if (layout.kind != 4) {
            NumberText_SetColor(arg0, 3);
        }
    }
}

extern void AlbumCard_SetText(void *, int, u32);
void fn_1_4EA97C(void *arg0, u32 arg1) {
    AlbumCard_SetText(arg0, 0, arg1);
}

void fn_1_4EA988(void *arg0, u32 arg1) {
    AlbumCard_SetText(arg0, 1, arg1);
}

void fn_1_4EA994(void *arg0, u32 arg1) {
    AlbumCard_SetText(arg0, 2, arg1);
}

void fn_1_4EA9A0(void *arg0, u32 arg1) {
    AlbumCard_SetText(arg0, 3, arg1);
}

void fn_1_4EA9AC(void *arg0, u32 arg1) {
    AlbumCard_SetText(arg0, 4, arg1);
}


s32 FileData_LoadTexture(s32, s32);
s32 FileData_LoadPalette(s32, s32);
s32 fn_1_B9BC8(s32);
void Picture_SetData(void *, s32);
void AlbumCard_SetPhoto(char *arg0, s32 arg1, u16 arg2) {
    s32 *e = AlbumCard_FindPhoto(arg1, arg2);
    if (e == 0) {
        Picture_Load(arg0 + 0x290, 0x3e0, 0x4000181c);
    } else {
        *(s32 *)(arg0 + 0x394) = FileData_LoadTexture(e[2], e[0]);
        *(s32 *)(arg0 + 0x398) = FileData_LoadPalette(e[2], e[1]);
        Picture_SetData(arg0 + 0x290, fn_1_B9BC8(*(s32 *)(arg0 + 0x390)));
    }
}
#pragma cplusplus on
extern "C" void AlbumCard_PlaceNumber(void *, NumberLayout4EA854, s32);
extern "C" void NumberText_SetUniformNumber(void *, u16, s32);
extern "C" void NumberText_AddSymbol(void *, s32);
extern "C" void NumberText_SetEra(void *, u16, s32);
extern "C" void NumberText_SetAverage(void *, u16, s32);
extern "C" void NumberText_SetValue(void *, s32, s32, s32);
extern "C" void SurfBuilder_Clear(void *);
extern "C" void SurfBuilder_AddFromFile(void *, s32, s32);
extern "C" void SurfBuilder_AddFromFileAt(void *, s32, s32, s16, s16);
extern "C" void *GlyphText_AddString(void *, u16 *);
extern "C" Obj4E3F3C *GlyphText_Create(Obj4E3F3C *);
extern "C" Obj4E3F3C *GlyphText_Destroy(Obj4E3F3C *, s32);
extern "C" u16 *GlyphText_GetString(Obj4E3F3C *);
extern "C" void Text_SetColor(u16 *, s32);
#pragma dont_inline off
/* The value and the number of the n-th place of the card. */
static inline s32 valueAt_4EAA4C(PlayerCard_4E9EB8 *self, s32 n) {
    PlayerCard_4E9EB8 *line = (PlayerCard_4E9EB8 *)((s32 *)self + n);
    return line->values[0];
}
static inline Part_4E9EB8 *numberAt_4EAA4C(PlayerCard_4E9EB8 *self, s32 n) {
    PlayerCard_4E9EB8 *const &line = (PlayerCard_4E9EB8 *)((s32 *)self + n);
    return line->numbers[0];
}
/* An average is written as a fraction. */
static inline void placeBattingAverage_4EAA4C(PlayerCard_4E9EB8 *self, u32 number, s16 *pos, const s32 &value) {
    Pane_SetPosXY(self->numbers[number], pos[0], pos[1]);
    NumberText_SetAverage(self->numbers[number], value, 0);
    NumberText_SetColor(self->numbers[number], 3);
}

#pragma legacy_struct_alignment on
extern "C" void AlbumCard_Refresh(void *arg0) {
    s32 v0;
    s16 *pos;
    s32 v2;
    s32 v1;
    PlayerCard_4E9EB8 *self = (PlayerCard_4E9EB8 *)arg0;
    s32 first;
    s32 average;

    TeamLogo_SetTeam(self->face, self->player);
    self->model->setPlayer(self->player);
    for (v2 = 0; v2 < 21; v2++) {
        self->numbers[v2]->show(0);
    }
    if (self->isBatter == 0) {
        self->extras[0]->show(self->values[12] != -1 || self->values[13] != -1);
        self->extras[1]->show(self->values[17] != -1 || self->values[18] != -1);
    } else {
        self->extras[0]->show(0);
        self->extras[1]->show(0);
    }

    first = 0;
    for (v2 = 0; v2 < 11; v2++) {
        v0 = first + v2;
        AlbumCard_PlaceNumber(self->numbers[v0], commonNumbers_4E9EB8[v2], self->values[v0]);
        self->numbers[v0]->show(1);
        if (v2 == 0) {
            if (self->values[v0] <= 0) {
                NumberText_SetUniformNumber(self->numbers[v0], 0xFFFF, 1);
            } else {
                NumberText_SetUniformNumber(self->numbers[v0], self->values[v0], 0);
            }
            NumberText_SetAlign(self->numbers[v0], 2);
        }
    }

    if (self->isBatter == 0) {
        first = 11;
        for (v0 = 0; v0 < 10; v0++) {
            v1 = first + v0;
            if (valueAt_4EAA4C(self, v1) >= 0) {
                if (v1 == 11 || v1 == 16) {
                    NumberText_SetKind(numberAt_4EAA4C(self, v1), 2);
                    if (v1 == 11) {
                        pos = Layout_GetPlace(0x3E0, 0x40000138);
                    } else {
                        pos = Layout_GetPlace(0x3E0, 0x4000013C);
                    }
                    Pane_SetPosXY(self->numbers[(u32)v1], pos[0], pos[1]);
                    average = (s32)(0.5f + valueAt_4EAA4C(self, v1));
                    NumberText_SetEra(self->numbers[(u32)v1], (u16)average, 0);
                    NumberText_SetColor(self->numbers[(u32)v1], 3);
                } else {
                    AlbumCard_PlaceNumber(numberAt_4EAA4C(self, v1), pitchNumbers_4E9EB8[v0], self->values[v1]);
                }
                numberAt_4EAA4C(self, v1)->show(1);
                if (v1 == 12 || v1 == 17 || v1 == 13 || v1 == 18) {
                    if (valueAt_4EAA4C(self, v1) < 10) {
                        Pane_AddX(numberAt_4EAA4C(self, v1), -self->digitWidth * 2);
                    } else if (valueAt_4EAA4C(self, v1) < 100) {
                        Pane_AddX(numberAt_4EAA4C(self, v1), -self->digitWidth);
                    }
                }
            } else {
                switch (v1) {
                case 11:
                    NumberText_SetKind(self->numbers[v1], 2);
                    pos = Layout_GetPlace(0x3E0, 0x40000138);
                    Pane_SetPosXY(self->numbers[v1], pos[0], pos[1]);
                    Pane_AddX(self->numbers[v1], -5.0f);
                    switch (self->values[v1]) {
                    case -1:
                        NumberText_SetEra(self->numbers[v1], 0x3FFF, 0);
                        break;
                    case -2:
                        NumberText_SetSymbol(self->numbers[v1], 0xC);
                        NumberText_AddSymbol(self->numbers[v1], 0xA);
                        NumberText_AddSymbol(self->numbers[v1], 0xC);
                        NumberText_AddSymbol(self->numbers[v1], 0xC);
                        break;
                    }
                    NumberText_SetColor(self->numbers[v1], 3);
                    self->numbers[v1]->show(1);
                    break;
                case 16:
                    NumberText_SetKind(self->numbers[v1], 2);
                    pos = Layout_GetPlace(0x3E0, 0x4000013C);
                    Pane_SetPosXY(self->numbers[v1], pos[0], pos[1]);
                    Pane_AddX(self->numbers[v1], -5.0f);
                    NumberText_SetEra(self->numbers[v1], 0x3FFF, 0);
                    NumberText_SetColor(self->numbers[v1], 3);
                    self->numbers[v1]->show(1);
                    break;
                case 14:
                case 15:
                case 19:
                case 20:
                    AlbumCard_PlaceNumber(self->numbers[v1], pitchNumbers_4E9EB8[v0], -1);
                    self->numbers[v1]->show(1);
                    break;
                case 13:
                    NumberText_SetValue(self->numbers[v1], -1, 6, 1);
                    self->numbers[v1]->show(1);
                    pos = Layout_GetPlace(0x3E0, 0x40000160);
                    Pane_SetPosXY(self->numbers[v1], pos[0], pos[1]);
                    break;
                case 18:
                    NumberText_SetValue(self->numbers[v1], -1, 6, 1);
                    self->numbers[v1]->show(1);
                    pos = Layout_GetPlace(0x3E0, 0x40000164);
                    Pane_SetPosXY(self->numbers[v1], pos[0], pos[1]);
                    break;
                }
            }
        }
    } else {
        first = 11;
        for (v1 = 0; v1 < 8; v1++) {
            v2 = first + v1;
            if (self->values[v2] >= 0) {
                if (v2 == 11 || v2 == 15) {
                    NumberText_SetKind(self->numbers[v2], 2);
                    if (v2 == 11) {
                        pos = Layout_GetPlace(0x3E0, 0x40000110);
                    } else {
                        pos = Layout_GetPlace(0x3E0, 0x40000114);
                    }
                    placeBattingAverage_4EAA4C(self, v2, pos, self->values[v2]);
                } else {
                    AlbumCard_PlaceNumber(self->numbers[v2], batNumbers_4E9EB8[v1], self->values[v2]);
                }
                self->numbers[v2]->show(1);
            } else {
                switch (v2) {
                case 11:
                    NumberText_SetKind(self->numbers[v2], 2);
                    pos = Layout_GetPlace(0x3E0, 0x40000110);
                    Pane_SetPosXY(self->numbers[v2], pos[0], pos[1]);
                    NumberText_SetAverage(self->numbers[v2], 0x3FF, 0);
                    NumberText_SetColor(self->numbers[v2], 3);
                    break;
                case 15:
                    NumberText_SetKind(self->numbers[v2], 2);
                    pos = Layout_GetPlace(0x3E0, 0x40000114);
                    Pane_SetPosXY(self->numbers[v2], pos[0], pos[1]);
                    NumberText_SetAverage(self->numbers[v2], 0x3FF, 0);
                    NumberText_SetColor(self->numbers[v2], 3);
                    break;
                case 12 ... 14:
                case 16 ... 18:
                    AlbumCard_PlaceNumber(self->numbers[v2], batNumbers_4E9EB8[v1], -1);
                    break;
                }
                self->numbers[v2]->show(1);
            }
        }
    }

    SurfBuilder_Clear(self->labelImage);
    if (self->isBatter == 0) {
        SurfBuilder_AddGroup(self->labelImage, 0x3E0, statLabels_4E9EB8[0]);
    } else {
        SurfBuilder_AddGroup(self->labelImage, 0x3E0, statLabels_4E9EB8[1]);
    }
    if ((u32)self->isBatter <= 11) {
        pos = Layout_GetPlace(0x3E0, 0x400AA8C4);
        SurfBuilder_AddFromFileAt(self->labelImage, 0x3E0, positionNames_4E9EB8[self->isBatter], pos[0], pos[1]);
    }
    if ((u32)self->form <= 78) {
        pos = Layout_GetPlace(0x3E0, 0x400AA8C0);
        SurfBuilder_AddFromFileAt(self->labelImage, 0x3E0, formNames_4E9EB8[self->form], pos[0], pos[1]);
    }
    pos = Layout_GetPlace(0x3E0, 0x400AA8BC);
    if (self->throwHand == 1) {
        SurfBuilder_AddFromFileAt(self->labelImage, 0x3E0, handNames_4E9EB8[0], pos[0], pos[1]);
    } else if (self->throwHand == 0) {
        SurfBuilder_AddFromFileAt(self->labelImage, 0x3E0, handNames_4E9EB8[1], pos[0], pos[1]);
    }
    pos = Layout_GetPlace(0x3E0, 0x400AA8B8);
    if (self->batHand == 1) {
        SurfBuilder_AddFromFileAt(self->labelImage, 0x3E0, handNames_4E9EB8[0], pos[0], pos[1]);
    } else if (self->batHand == 0) {
        SurfBuilder_AddFromFileAt(self->labelImage, 0x3E0, handNames_4E9EB8[1], pos[0], pos[1]);
    } else if (self->batHand == 2) {
        SurfBuilder_AddFromFileAt(self->labelImage, 0x3E0, handNames_4E9EB8[2], pos[0], pos[1]);
    }
    if (self->texts[4][0] == 0xFFFF) {
        SurfBuilder_AddFromFile(self->labelImage, 0x3E0, 0x400AC65C);
    }
    Picture_SetData(self->labels, (s32)SurfBuilder_Build(self->labelImage, 1));

    {
        Obj4E3F3C name;
        GlyphText_Create(&name);
        u16 space[2] = { 0, 0xFFFF };
        GlyphText_AddString(&name, self->texts[0]);
        GlyphText_AddString(&name, space);
        GlyphText_AddString(&name, self->texts[1]);
        self->textBoxes[0]->setText(GlyphText_GetString(&name));
        self->textBoxes[0]->show(1);
        GlyphText_Destroy(&name, -1);
    }
    {
        Obj4E3F3C team;
        GlyphText_Create(&team);
        Text_SetColor(self->texts[4], 0x6000);
        GlyphText_AddString(&team, self->texts[4]);
        self->textBoxes[1]->setText(GlyphText_GetString(&team));
        self->textBoxes[1]->show(1);
        GlyphText_Destroy(&team, -1);
    }
}
#pragma dont_inline reset
#pragma legacy_struct_alignment reset
#pragma cplusplus reset


void *GlyphText_AddString(void *arg0, u16 *arg1) {
    void GlyphText_AppendString();
    GlyphText_AppendString(arg0, arg1);
    return arg0;
}

void Node_SetVisible(void *);
void CardText_SetVisible(void *arg0) {
    Node_SetVisible(arg0);
}

#pragma cplusplus on
extern "C" void MenuScreen_Refresh(void *);
extern "C" void fn_1_17308(void *);
extern "C" void *CardPlayerMenu_Create(void *);

extern "C" void Screen_AttachNodeAt(void);
extern "C" void Node_DrawEntry(void);
extern "C" void Node_DrawChildren(void);
extern "C" void Pane_TryCast(void);
extern "C" void Pane_GetLocalRect(void);
extern "C" void Pane_Update(void);
extern "C" void Pane_Draw(void);
extern "C" void Pane_UpdateMatrix(void);
extern "C" void Pane_ClearChanged(void);
extern "C" void Pane_StartClip(void);
extern "C" void Pane_EndClip(void);
#pragma pool_data off
extern const u8 lbl_1_rodata_2FEB0[512];
extern const u8 lbl_1_rodata_300B0[464];
extern const u8 lbl_1_rodata_30280[528];
extern const u8 lbl_1_rodata_30490[560];
extern const u8 lbl_1_rodata_306C0[496];
extern const u8 lbl_1_rodata_308B0[432];
extern const u8 lbl_1_rodata_30A60[464];
extern const u8 lbl_1_rodata_30C30[496];
extern const u8 lbl_1_rodata_30E20[448];
extern const u8 lbl_1_rodata_30FE0[432];
extern const u8 lbl_1_rodata_31190[512];
extern const u8 lbl_1_rodata_31390[512];
extern const u8 lbl_1_rodata_31590[464];
extern const u8 lbl_1_rodata_31760[560];
extern const u8 lbl_1_rodata_31990[512];
extern const u8 lbl_1_rodata_31B90[560];
extern const u8 lbl_1_rodata_31DC0[512];
extern const u8 lbl_1_rodata_31FC0[496];
extern const u8 lbl_1_rodata_321B0[528];
extern const u8 lbl_1_rodata_323C0[480];
extern const u8 lbl_1_rodata_325A0[448];
extern const u8 lbl_1_rodata_32760[448];
extern const u8 lbl_1_rodata_32920[448];
extern const u8 lbl_1_rodata_32AE0[432];
extern const u8 lbl_1_rodata_32C90[544];
extern const u8 lbl_1_rodata_32EB0[448];
extern const u8 lbl_1_rodata_33070[448];
extern const u8 lbl_1_rodata_33230[448];
extern const u8 lbl_1_rodata_333F0[496];
extern const u8 lbl_1_rodata_335E0[480];
const u8 lbl_1_rodata_2FEB0[512] = {
    64, 0, 0, 32, 64, 0, 0, 68, 0, 0, 13, 93, 0, 0, 0, 240, 64, 1, 2, 96, 64, 1, 2, 132, 0, 0, 13, 93, 0, 0, 0, 128,
    64, 2, 4, 160, 64, 2, 4, 196, 0, 0, 13, 93, 0, 0, 0, 164, 64, 3, 6, 224, 64, 3, 7, 4, 0, 0, 13, 93, 0, 0, 3,
    191, 64, 4, 9, 32, 64, 4, 9, 68, 0, 0, 13, 93, 0, 0, 1, 106, 64, 5, 11, 96, 64, 5, 11, 132, 0, 0, 13, 93, 0, 0,
    1, 211, 64, 6, 13, 160, 64, 6, 13, 196, 0, 0, 13, 93, 0, 0, 1, 213, 64, 7, 15, 224, 64, 7, 16, 4, 0, 0, 13, 93,
    0, 0, 0, 252, 64, 8, 18, 32, 64, 8, 18, 68, 0, 0, 13, 93, 0, 0, 0, 169, 64, 9, 20, 96, 64, 9, 20, 132, 0, 0, 13,
    93, 0, 0, 1, 225, 64, 10, 22, 160, 64, 10, 22, 196, 0, 0, 13, 93, 0, 0, 2, 253, 64, 11, 24, 224, 64, 11, 25, 4,
    0, 0, 13, 93, 0, 0, 1, 230, 64, 12, 27, 32, 64, 12, 27, 68, 0, 0, 13, 93, 0, 0, 1, 61, 64, 13, 29, 96, 64, 13,
    29, 132, 0, 0, 13, 93, 0, 0, 2, 172, 64, 14, 31, 160, 64, 14, 31, 196, 0, 0, 13, 93, 0, 0, 1, 234, 64, 15, 33,
    224, 64, 15, 34, 4, 0, 0, 13, 93, 0, 0, 2, 112, 64, 16, 36, 32, 64, 16, 36, 68, 0, 0, 13, 93, 0, 0, 2, 113, 64,
    17, 38, 96, 64, 17, 38, 132, 0, 0, 13, 93, 0, 0, 2, 188, 64, 18, 40, 160, 64, 18, 40, 196, 0, 0, 13, 93, 0, 0,
    2, 16, 64, 19, 42, 224, 64, 19, 43, 4, 0, 0, 13, 93, 0, 0, 3, 7, 64, 20, 45, 32, 64, 20, 45, 68, 0, 0, 13, 93,
    0, 0, 1, 17, 64, 21, 47, 96, 64, 21, 47, 132, 0, 0, 13, 93, 0, 0, 3, 189, 64, 22, 49, 160, 64, 22, 49, 196, 0,
    0, 13, 93, 0, 0, 3, 131, 64, 23, 51, 224, 64, 23, 52, 4, 0, 0, 13, 93, 0, 0, 3, 115, 64, 24, 54, 32, 64, 24, 54,
    68, 0, 0, 13, 93, 0, 0, 3, 185, 64, 25, 56, 96, 64, 25, 56, 132, 0, 0, 13, 93, 0, 0, 2, 130, 64, 26, 58, 160,
    64, 26, 58, 196, 0, 0, 13, 93, 0, 0, 3, 174, 64, 27, 60, 224, 64, 27, 61, 4, 0, 0, 13, 93, 0, 0, 2, 68, 64, 28,
    63, 32, 64, 28, 63, 68, 0, 0, 13, 93, 0, 0, 3, 146, 64, 29, 65, 96, 64, 29, 65, 132, 0, 0, 13, 93, 0, 0, 3, 105,
    64, 30, 67, 160, 64, 30, 67, 196, 0, 0, 13, 93, 0, 0, 3, 134, 64, 31, 69, 224, 64, 31, 70, 4, 0, 0, 13, 93, 0,
    0, 1, 200
};
const u8 lbl_1_rodata_300B0[464] = {
    64, 0, 0, 32, 64, 0, 0, 68, 0, 0, 13, 94, 0, 0, 0, 97, 64, 1, 2, 96, 64, 1, 2, 132, 0, 0, 13, 94, 0, 0, 3, 85,
    64, 2, 4, 160, 64, 2, 4, 196, 0, 0, 13, 94, 0, 0, 3, 238, 64, 3, 6, 224, 64, 3, 7, 4, 0, 0, 13, 94, 0, 0, 1,
    195, 64, 4, 9, 32, 64, 4, 9, 68, 0, 0, 13, 94, 0, 0, 3, 36, 64, 5, 11, 96, 64, 5, 11, 132, 0, 0, 13, 94, 0, 0,
    3, 78, 64, 6, 13, 160, 64, 6, 13, 196, 0, 0, 13, 94, 0, 0, 3, 215, 64, 7, 15, 224, 64, 7, 16, 4, 0, 0, 13, 94,
    0, 0, 2, 104, 64, 8, 18, 32, 64, 8, 18, 68, 0, 0, 13, 94, 0, 0, 2, 182, 64, 9, 20, 96, 64, 9, 20, 132, 0, 0, 13,
    94, 0, 0, 1, 240, 64, 10, 22, 160, 64, 10, 22, 196, 0, 0, 13, 94, 0, 0, 1, 165, 64, 11, 24, 224, 64, 11, 25, 4,
    0, 0, 13, 94, 0, 0, 3, 228, 64, 12, 27, 32, 64, 12, 27, 68, 0, 0, 13, 94, 0, 0, 3, 90, 64, 13, 29, 96, 64, 13,
    29, 132, 0, 0, 13, 94, 0, 0, 0, 19, 64, 14, 31, 160, 64, 14, 31, 196, 0, 0, 13, 94, 0, 0, 0, 130, 64, 15, 33,
    224, 64, 15, 34, 4, 0, 0, 13, 94, 0, 0, 0, 108, 64, 16, 36, 32, 64, 16, 36, 68, 0, 0, 13, 94, 0, 0, 0, 193, 64,
    17, 38, 96, 64, 17, 38, 132, 0, 0, 13, 94, 0, 0, 0, 154, 64, 18, 40, 160, 64, 18, 40, 196, 0, 0, 13, 94, 0, 0,
    1, 37, 64, 19, 42, 224, 64, 19, 43, 4, 0, 0, 13, 94, 0, 0, 3, 179, 64, 20, 45, 32, 64, 20, 45, 68, 0, 0, 13, 94,
    0, 0, 0, 135, 64, 21, 47, 96, 64, 21, 47, 132, 0, 0, 13, 94, 0, 0, 0, 121, 64, 22, 49, 160, 64, 22, 49, 196, 0,
    0, 13, 94, 0, 0, 2, 14, 64, 23, 51, 224, 64, 23, 52, 4, 0, 0, 13, 94, 0, 0, 3, 117, 64, 24, 54, 32, 64, 24, 54,
    68, 0, 0, 13, 94, 0, 0, 0, 91, 64, 25, 56, 96, 64, 25, 56, 132, 0, 0, 13, 94, 0, 0, 0, 144, 64, 26, 58, 160, 64,
    26, 58, 196, 0, 0, 13, 94, 0, 0, 0, 181, 64, 27, 60, 224, 64, 27, 61, 4, 0, 0, 13, 94, 0, 0, 0, 182, 64, 28, 63,
    32, 64, 28, 63, 68, 0, 0, 13, 94, 0, 0, 0, 125
};
const u8 lbl_1_rodata_30280[528] = {
    64, 0, 0, 32, 64, 0, 0, 68, 0, 0, 13, 95, 0, 0, 0, 55, 64, 1, 2, 96, 64, 1, 2, 132, 0, 0, 13, 95, 0, 0, 1, 201,
    64, 2, 4, 160, 64, 2, 4, 196, 0, 0, 13, 95, 0, 0, 0, 163, 64, 3, 6, 224, 64, 3, 7, 4, 0, 0, 13, 95, 0, 0, 3,
    212, 64, 4, 9, 32, 64, 4, 9, 68, 0, 0, 13, 95, 0, 0, 3, 142, 64, 5, 11, 96, 64, 5, 11, 132, 0, 0, 13, 95, 0, 0,
    0, 1, 64, 6, 13, 160, 64, 6, 13, 196, 0, 0, 13, 95, 0, 0, 3, 87, 64, 7, 15, 224, 64, 7, 16, 4, 0, 0, 13, 95, 0,
    0, 3, 112, 64, 8, 18, 32, 64, 8, 18, 68, 0, 0, 13, 95, 0, 0, 3, 109, 64, 9, 20, 96, 64, 9, 20, 132, 0, 0, 13,
    95, 0, 0, 0, 85, 64, 10, 22, 160, 64, 10, 22, 196, 0, 0, 13, 95, 0, 0, 0, 95, 64, 11, 24, 224, 64, 11, 25, 4, 0,
    0, 13, 95, 0, 0, 1, 244, 64, 12, 27, 32, 64, 12, 27, 68, 0, 0, 13, 95, 0, 0, 0, 190, 64, 13, 29, 96, 64, 13, 29,
    132, 0, 0, 13, 95, 0, 0, 0, 192, 64, 14, 31, 160, 64, 14, 31, 196, 0, 0, 13, 95, 0, 0, 0, 62, 64, 15, 33, 224,
    64, 15, 34, 4, 0, 0, 13, 95, 0, 0, 2, 245, 64, 16, 36, 32, 64, 16, 36, 68, 0, 0, 13, 95, 0, 0, 3, 184, 64, 17,
    38, 96, 64, 17, 38, 132, 0, 0, 13, 95, 0, 0, 3, 235, 64, 18, 40, 160, 64, 18, 40, 196, 0, 0, 13, 95, 0, 0, 0,
    42, 64, 19, 42, 224, 64, 19, 43, 4, 0, 0, 13, 95, 0, 0, 3, 187, 64, 20, 45, 32, 64, 20, 45, 68, 0, 0, 13, 95, 0,
    0, 0, 102, 64, 21, 47, 96, 64, 21, 47, 132, 0, 0, 13, 95, 0, 0, 0, 96, 64, 22, 49, 160, 64, 22, 49, 196, 0, 0,
    13, 95, 0, 0, 3, 75, 64, 23, 51, 224, 64, 23, 52, 4, 0, 0, 13, 95, 0, 0, 3, 203, 64, 24, 54, 32, 64, 24, 54, 68,
    0, 0, 13, 95, 0, 0, 3, 116, 64, 25, 56, 96, 64, 25, 56, 132, 0, 0, 13, 95, 0, 0, 2, 20, 64, 26, 58, 160, 64, 26,
    58, 196, 0, 0, 13, 95, 0, 0, 1, 145, 64, 27, 60, 224, 64, 27, 61, 4, 0, 0, 13, 95, 0, 0, 0, 103, 64, 28, 63, 32,
    64, 28, 63, 68, 0, 0, 13, 95, 0, 0, 1, 78, 64, 29, 65, 96, 64, 29, 65, 132, 0, 0, 13, 95, 0, 0, 3, 147, 64, 30,
    67, 160, 64, 30, 67, 196, 0, 0, 13, 95, 0, 0, 0, 26, 64, 31, 69, 224, 64, 31, 70, 4, 0, 0, 13, 95, 0, 0, 2, 84,
    64, 32, 72, 32, 64, 32, 72, 68, 0, 0, 13, 95, 0, 0, 2, 89
};
const u8 lbl_1_rodata_30490[560] = {
    64, 0, 0, 32, 64, 0, 0, 68, 0, 0, 13, 96, 0, 0, 3, 141, 64, 1, 2, 96, 64, 1, 2, 132, 0, 0, 13, 96, 0, 0, 3, 211,
    64, 2, 4, 160, 64, 2, 4, 196, 0, 0, 13, 96, 0, 0, 2, 151, 64, 3, 6, 224, 64, 3, 7, 4, 0, 0, 13, 96, 0, 0, 0,
    248, 64, 4, 9, 32, 64, 4, 9, 68, 0, 0, 13, 96, 0, 0, 3, 54, 64, 5, 11, 96, 64, 5, 11, 132, 0, 0, 13, 96, 0, 0,
    3, 213, 64, 6, 13, 160, 64, 6, 13, 196, 0, 0, 13, 96, 0, 0, 0, 93, 64, 7, 15, 224, 64, 7, 16, 4, 0, 0, 13, 96,
    0, 0, 2, 169, 64, 8, 18, 32, 64, 8, 18, 68, 0, 0, 13, 96, 0, 0, 1, 166, 64, 9, 20, 96, 64, 9, 20, 132, 0, 0, 13,
    96, 0, 0, 3, 225, 64, 10, 22, 160, 64, 10, 22, 196, 0, 0, 13, 96, 0, 0, 2, 220, 64, 11, 24, 224, 64, 11, 25, 4,
    0, 0, 13, 96, 0, 0, 0, 100, 64, 12, 27, 32, 64, 12, 27, 68, 0, 0, 13, 96, 0, 0, 3, 188, 64, 13, 29, 96, 64, 13,
    29, 132, 0, 0, 13, 96, 0, 0, 1, 97, 64, 14, 31, 160, 64, 14, 31, 196, 0, 0, 13, 96, 0, 0, 3, 221, 64, 15, 33,
    224, 64, 15, 34, 4, 0, 0, 13, 96, 0, 0, 1, 177, 64, 16, 36, 32, 64, 16, 36, 68, 0, 0, 13, 96, 0, 0, 1, 178, 64,
    17, 38, 96, 64, 17, 38, 132, 0, 0, 13, 96, 0, 0, 2, 223, 64, 18, 40, 160, 64, 18, 40, 196, 0, 0, 13, 96, 0, 0,
    2, 52, 64, 19, 42, 224, 64, 19, 43, 4, 0, 0, 13, 96, 0, 0, 3, 47, 64, 20, 45, 32, 64, 20, 45, 68, 0, 0, 13, 96,
    0, 0, 1, 10, 64, 21, 47, 96, 64, 21, 47, 132, 0, 0, 13, 96, 0, 0, 2, 1, 64, 22, 49, 160, 64, 22, 49, 196, 0, 0,
    13, 96, 0, 0, 3, 11, 64, 23, 51, 224, 64, 23, 52, 4, 0, 0, 13, 96, 0, 0, 0, 80, 64, 24, 54, 32, 64, 24, 54, 68,
    0, 0, 13, 96, 0, 0, 2, 12, 64, 25, 56, 96, 64, 25, 56, 132, 0, 0, 13, 96, 0, 0, 3, 151, 64, 26, 58, 160, 64, 26,
    58, 196, 0, 0, 13, 96, 0, 0, 3, 26, 64, 27, 60, 224, 64, 27, 61, 4, 0, 0, 13, 96, 0, 0, 0, 220, 64, 28, 63, 32,
    64, 28, 63, 68, 0, 0, 13, 96, 0, 0, 2, 124, 64, 29, 65, 96, 64, 29, 65, 132, 0, 0, 13, 96, 0, 0, 2, 55, 64, 30,
    67, 160, 64, 30, 67, 196, 0, 0, 13, 96, 0, 0, 2, 32, 64, 31, 69, 224, 64, 31, 70, 4, 0, 0, 13, 96, 0, 0, 0, 39,
    64, 32, 72, 32, 64, 32, 72, 68, 0, 0, 13, 96, 0, 0, 2, 70, 64, 33, 74, 96, 64, 33, 74, 132, 0, 0, 13, 96, 0, 0,
    2, 75, 64, 34, 76, 160, 64, 34, 76, 196, 0, 0, 13, 96, 0, 0, 1, 38
};
const u8 lbl_1_rodata_306C0[496] = {
    64, 0, 0, 32, 64, 0, 0, 68, 0, 0, 13, 97, 0, 0, 0, 117, 64, 1, 2, 96, 64, 1, 2, 132, 0, 0, 13, 97, 0, 0, 2, 152,
    64, 2, 4, 160, 64, 2, 4, 196, 0, 0, 13, 97, 0, 0, 0, 250, 64, 3, 6, 224, 64, 3, 7, 4, 0, 0, 13, 97, 0, 0, 0,
    184, 64, 4, 9, 32, 64, 4, 9, 68, 0, 0, 13, 97, 0, 0, 1, 13, 64, 5, 11, 96, 64, 5, 11, 132, 0, 0, 13, 97, 0, 0,
    1, 14, 64, 6, 13, 160, 64, 6, 13, 196, 0, 0, 13, 97, 0, 0, 0, 140, 64, 7, 15, 224, 64, 7, 16, 4, 0, 0, 13, 97,
    0, 0, 1, 116, 64, 8, 18, 32, 64, 8, 18, 68, 0, 0, 13, 97, 0, 0, 1, 231, 64, 9, 20, 96, 64, 9, 20, 132, 0, 0, 13,
    97, 0, 0, 0, 141, 64, 10, 22, 160, 64, 10, 22, 196, 0, 0, 13, 97, 0, 0, 3, 10, 64, 11, 24, 224, 64, 11, 25, 4,
    0, 0, 13, 97, 0, 0, 3, 16, 64, 12, 27, 32, 64, 12, 27, 68, 0, 0, 13, 97, 0, 0, 3, 157, 64, 13, 29, 96, 64, 13,
    29, 132, 0, 0, 13, 97, 0, 0, 1, 64, 64, 14, 31, 160, 64, 14, 31, 196, 0, 0, 13, 97, 0, 0, 0, 203, 64, 15, 33,
    224, 64, 15, 34, 4, 0, 0, 13, 97, 0, 0, 2, 147, 64, 16, 36, 32, 64, 16, 36, 68, 0, 0, 13, 97, 0, 0, 2, 8, 64,
    17, 38, 96, 64, 17, 38, 132, 0, 0, 13, 97, 0, 0, 3, 72, 64, 18, 40, 160, 64, 18, 40, 196, 0, 0, 13, 97, 0, 0, 2,
    121, 64, 19, 42, 224, 64, 19, 43, 4, 0, 0, 13, 97, 0, 0, 1, 199, 64, 20, 45, 32, 64, 20, 45, 68, 0, 0, 13, 97,
    0, 0, 3, 1, 64, 21, 47, 96, 64, 21, 47, 132, 0, 0, 13, 97, 0, 0, 2, 142, 64, 22, 49, 160, 64, 22, 49, 196, 0, 0,
    13, 97, 0, 0, 0, 116, 64, 23, 51, 224, 64, 23, 52, 4, 0, 0, 13, 97, 0, 0, 2, 54, 64, 24, 54, 32, 64, 24, 54, 68,
    0, 0, 13, 97, 0, 0, 3, 62, 64, 25, 56, 96, 64, 25, 56, 132, 0, 0, 13, 97, 0, 0, 0, 106, 64, 26, 58, 160, 64, 26,
    58, 196, 0, 0, 13, 97, 0, 0, 2, 232, 64, 27, 60, 224, 64, 27, 61, 4, 0, 0, 13, 97, 0, 0, 0, 227, 64, 28, 63, 32,
    64, 28, 63, 68, 0, 0, 13, 97, 0, 0, 0, 229, 64, 29, 65, 96, 64, 29, 65, 132, 0, 0, 13, 97, 0, 0, 2, 74, 64, 30,
    67, 160, 64, 30, 67, 196, 0, 0, 13, 97, 0, 0, 2, 83
};
const u8 lbl_1_rodata_308B0[432] = {
    64, 0, 0, 32, 64, 0, 0, 68, 0, 0, 13, 98, 0, 0, 2, 199, 64, 1, 2, 96, 64, 1, 2, 132, 0, 0, 13, 98, 0, 0, 2, 200,
    64, 2, 4, 160, 64, 2, 4, 196, 0, 0, 13, 98, 0, 0, 0, 162, 64, 3, 6, 224, 64, 3, 7, 4, 0, 0, 13, 98, 0, 0, 1, 30,
    64, 4, 9, 32, 64, 4, 9, 68, 0, 0, 13, 98, 0, 0, 1, 0, 64, 5, 11, 96, 64, 5, 11, 132, 0, 0, 13, 98, 0, 0, 1, 157,
    64, 6, 13, 160, 64, 6, 13, 196, 0, 0, 13, 98, 0, 0, 1, 77, 64, 7, 15, 224, 64, 7, 16, 4, 0, 0, 13, 98, 0, 0, 3,
    192, 64, 8, 18, 32, 64, 8, 18, 68, 0, 0, 13, 98, 0, 0, 2, 98, 64, 9, 20, 96, 64, 9, 20, 132, 0, 0, 13, 98, 0, 0,
    3, 207, 64, 10, 22, 160, 64, 10, 22, 196, 0, 0, 13, 98, 0, 0, 1, 42, 64, 11, 24, 224, 64, 11, 25, 4, 0, 0, 13,
    98, 0, 0, 2, 180, 64, 12, 27, 32, 64, 12, 27, 68, 0, 0, 13, 98, 0, 0, 1, 245, 64, 13, 29, 96, 64, 13, 29, 132,
    0, 0, 13, 98, 0, 0, 0, 200, 64, 14, 31, 160, 64, 14, 31, 196, 0, 0, 13, 98, 0, 0, 2, 132, 64, 15, 33, 224, 64,
    15, 34, 4, 0, 0, 13, 98, 0, 0, 0, 69, 64, 16, 36, 32, 64, 16, 36, 68, 0, 0, 13, 98, 0, 0, 2, 7, 64, 17, 38, 96,
    64, 17, 38, 132, 0, 0, 13, 98, 0, 0, 1, 128, 64, 18, 40, 160, 64, 18, 40, 196, 0, 0, 13, 98, 0, 0, 3, 231, 64,
    19, 42, 224, 64, 19, 43, 4, 0, 0, 13, 98, 0, 0, 0, 213, 64, 20, 45, 32, 64, 20, 45, 68, 0, 0, 13, 98, 0, 0, 0,
    223, 64, 21, 47, 96, 64, 21, 47, 132, 0, 0, 13, 98, 0, 0, 0, 124, 64, 22, 49, 160, 64, 22, 49, 196, 0, 0, 13,
    98, 0, 0, 0, 31, 64, 23, 51, 224, 64, 23, 52, 4, 0, 0, 13, 98, 0, 0, 0, 179, 64, 24, 54, 32, 64, 24, 54, 68, 0,
    0, 13, 98, 0, 0, 0, 230, 64, 25, 56, 96, 64, 25, 56, 132, 0, 0, 13, 98, 0, 0, 3, 133, 64, 26, 58, 160, 64, 26,
    58, 196, 0, 0, 13, 98, 0, 0, 0, 14
};
const u8 lbl_1_rodata_30A60[464] = {
    64, 0, 0, 32, 64, 0, 0, 68, 0, 0, 13, 99, 0, 0, 0, 238, 64, 1, 2, 96, 64, 1, 2, 132, 0, 0, 13, 99, 0, 0, 1, 46,
    64, 2, 4, 160, 64, 2, 4, 196, 0, 0, 13, 99, 0, 0, 0, 10, 64, 3, 6, 224, 64, 3, 7, 4, 0, 0, 13, 99, 0, 0, 3, 167,
    64, 4, 9, 32, 64, 4, 9, 68, 0, 0, 13, 99, 0, 0, 1, 74, 64, 5, 11, 96, 64, 5, 11, 132, 0, 0, 13, 99, 0, 0, 1,
    215, 64, 6, 13, 160, 64, 6, 13, 196, 0, 0, 13, 99, 0, 0, 2, 248, 64, 7, 15, 224, 64, 7, 16, 4, 0, 0, 13, 99, 0,
    0, 3, 170, 64, 8, 18, 32, 64, 8, 18, 68, 0, 0, 13, 99, 0, 0, 0, 28, 64, 9, 20, 96, 64, 9, 20, 132, 0, 0, 13, 99,
    0, 0, 1, 191, 64, 10, 22, 160, 64, 10, 22, 196, 0, 0, 13, 99, 0, 0, 3, 81, 64, 11, 24, 224, 64, 11, 25, 4, 0, 0,
    13, 99, 0, 0, 3, 226, 64, 12, 27, 32, 64, 12, 27, 68, 0, 0, 13, 99, 0, 0, 1, 92, 64, 13, 29, 96, 64, 13, 29,
    132, 0, 0, 13, 99, 0, 0, 1, 103, 64, 14, 31, 160, 64, 14, 31, 196, 0, 0, 13, 99, 0, 0, 1, 95, 64, 15, 33, 224,
    64, 15, 34, 4, 0, 0, 13, 99, 0, 0, 3, 145, 64, 16, 36, 32, 64, 16, 36, 68, 0, 0, 13, 99, 0, 0, 1, 250, 64, 17,
    38, 96, 64, 17, 38, 132, 0, 0, 13, 99, 0, 0, 2, 135, 64, 18, 40, 160, 64, 18, 40, 196, 0, 0, 13, 99, 0, 0, 1, 8,
    64, 19, 42, 224, 64, 19, 43, 4, 0, 0, 13, 99, 0, 0, 2, 247, 64, 20, 45, 32, 64, 20, 45, 68, 0, 0, 13, 99, 0, 0,
    1, 198, 64, 21, 47, 96, 64, 21, 47, 132, 0, 0, 13, 99, 0, 0, 3, 162, 64, 22, 49, 160, 64, 22, 49, 196, 0, 0, 13,
    99, 0, 0, 2, 196, 64, 23, 51, 224, 64, 23, 52, 4, 0, 0, 13, 99, 0, 0, 2, 127, 64, 24, 54, 32, 64, 24, 54, 68, 0,
    0, 13, 99, 0, 0, 2, 24, 64, 25, 56, 96, 64, 25, 56, 132, 0, 0, 13, 99, 0, 0, 2, 26, 64, 26, 58, 160, 64, 26, 58,
    196, 0, 0, 13, 99, 0, 0, 2, 28, 64, 27, 60, 224, 64, 27, 61, 4, 0, 0, 13, 99, 0, 0, 0, 13, 64, 28, 63, 32, 64,
    28, 63, 68, 0, 0, 13, 99, 0, 0, 2, 40
};
const u8 lbl_1_rodata_30C30[496] = {
    64, 0, 0, 32, 64, 0, 0, 68, 0, 0, 13, 100, 0, 0, 3, 33, 64, 1, 2, 96, 64, 1, 2, 132, 0, 0, 13, 100, 0, 0, 0,
    112, 64, 2, 4, 160, 64, 2, 4, 196, 0, 0, 13, 100, 0, 0, 1, 186, 64, 3, 6, 224, 64, 3, 7, 4, 0, 0, 13, 100, 0, 0,
    0, 170, 64, 4, 9, 32, 64, 4, 9, 68, 0, 0, 13, 100, 0, 0, 2, 218, 64, 5, 11, 96, 64, 5, 11, 132, 0, 0, 13, 100,
    0, 0, 1, 241, 64, 6, 13, 160, 64, 6, 13, 196, 0, 0, 13, 100, 0, 0, 0, 166, 64, 7, 15, 224, 64, 7, 16, 4, 0, 0,
    13, 100, 0, 0, 0, 98, 64, 8, 18, 32, 64, 8, 18, 68, 0, 0, 13, 100, 0, 0, 1, 170, 64, 9, 20, 96, 64, 9, 20, 132,
    0, 0, 13, 100, 0, 0, 3, 57, 64, 10, 22, 160, 64, 10, 22, 196, 0, 0, 13, 100, 0, 0, 3, 58, 64, 11, 24, 224, 64,
    11, 25, 4, 0, 0, 13, 100, 0, 0, 3, 42, 64, 12, 27, 32, 64, 12, 27, 68, 0, 0, 13, 100, 0, 0, 0, 202, 64, 13, 29,
    96, 64, 13, 29, 132, 0, 0, 13, 100, 0, 0, 2, 145, 64, 14, 31, 160, 64, 14, 31, 196, 0, 0, 13, 100, 0, 0, 2, 0,
    64, 15, 33, 224, 64, 15, 34, 4, 0, 0, 13, 100, 0, 0, 1, 197, 64, 16, 36, 32, 64, 16, 36, 68, 0, 0, 13, 100, 0,
    0, 1, 125, 64, 17, 38, 96, 64, 17, 38, 132, 0, 0, 13, 100, 0, 0, 2, 11, 64, 18, 40, 160, 64, 18, 40, 196, 0, 0,
    13, 100, 0, 0, 1, 132, 64, 19, 42, 224, 64, 19, 43, 4, 0, 0, 13, 100, 0, 0, 0, 210, 64, 20, 45, 32, 64, 20, 45,
    68, 0, 0, 13, 100, 0, 0, 3, 160, 64, 21, 47, 96, 64, 21, 47, 132, 0, 0, 13, 100, 0, 0, 0, 90, 64, 22, 49, 160,
    64, 22, 49, 196, 0, 0, 13, 100, 0, 0, 0, 66, 64, 23, 51, 224, 64, 23, 52, 4, 0, 0, 13, 100, 0, 0, 0, 104, 64,
    24, 54, 32, 64, 24, 54, 68, 0, 0, 13, 100, 0, 0, 0, 105, 64, 25, 56, 96, 64, 25, 56, 132, 0, 0, 13, 100, 0, 0,
    2, 29, 64, 26, 58, 160, 64, 26, 58, 196, 0, 0, 13, 100, 0, 0, 1, 19, 64, 27, 60, 224, 64, 27, 61, 4, 0, 0, 13,
    100, 0, 0, 1, 20, 64, 28, 63, 32, 64, 28, 63, 68, 0, 0, 13, 100, 0, 0, 2, 67, 64, 29, 65, 96, 64, 29, 65, 132,
    0, 0, 13, 100, 0, 0, 0, 176, 64, 30, 67, 160, 64, 30, 67, 196, 0, 0, 13, 100, 0, 0, 2, 150
};
const u8 lbl_1_rodata_30E20[448] = {
    64, 0, 0, 32, 64, 0, 0, 68, 0, 0, 13, 101, 0, 0, 1, 6, 64, 1, 2, 96, 64, 1, 2, 132, 0, 0, 13, 101, 0, 0, 0, 126,
    64, 2, 4, 160, 64, 2, 4, 196, 0, 0, 13, 101, 0, 0, 1, 113, 64, 3, 6, 224, 64, 3, 7, 4, 0, 0, 13, 101, 0, 0, 0,
    246, 64, 4, 9, 32, 64, 4, 9, 68, 0, 0, 13, 101, 0, 0, 1, 204, 64, 5, 11, 96, 64, 5, 11, 132, 0, 0, 13, 101, 0,
    0, 1, 76, 64, 6, 13, 160, 64, 6, 13, 196, 0, 0, 13, 101, 0, 0, 2, 50, 64, 7, 15, 224, 64, 7, 16, 4, 0, 0, 13,
    101, 0, 0, 1, 82, 64, 8, 18, 32, 64, 8, 18, 68, 0, 0, 13, 101, 0, 0, 2, 178, 64, 9, 20, 96, 64, 9, 20, 132, 0,
    0, 13, 101, 0, 0, 2, 116, 64, 10, 22, 160, 64, 10, 22, 196, 0, 0, 13, 101, 0, 0, 3, 5, 64, 11, 24, 224, 64, 11,
    25, 4, 0, 0, 13, 101, 0, 0, 0, 49, 64, 12, 27, 32, 64, 12, 27, 68, 0, 0, 13, 101, 0, 0, 3, 229, 64, 13, 29, 96,
    64, 13, 29, 132, 0, 0, 13, 101, 0, 0, 0, 52, 64, 14, 31, 160, 64, 14, 31, 196, 0, 0, 13, 101, 0, 0, 3, 201, 64,
    15, 33, 224, 64, 15, 34, 4, 0, 0, 13, 101, 0, 0, 2, 3, 64, 16, 36, 32, 64, 16, 36, 68, 0, 0, 13, 101, 0, 0, 2,
    140, 64, 17, 38, 96, 64, 17, 38, 132, 0, 0, 13, 101, 0, 0, 1, 130, 64, 18, 40, 160, 64, 18, 40, 196, 0, 0, 13,
    101, 0, 0, 3, 161, 64, 19, 42, 224, 64, 19, 43, 4, 0, 0, 13, 101, 0, 0, 3, 129, 64, 20, 45, 32, 64, 20, 45, 68,
    0, 0, 13, 101, 0, 0, 1, 147, 64, 21, 47, 96, 64, 21, 47, 132, 0, 0, 13, 101, 0, 0, 3, 13, 64, 22, 49, 160, 64,
    22, 49, 196, 0, 0, 13, 101, 0, 0, 2, 126, 64, 23, 51, 224, 64, 23, 52, 4, 0, 0, 13, 101, 0, 0, 3, 165, 64, 24,
    54, 32, 64, 24, 54, 68, 0, 0, 13, 101, 0, 0, 1, 65, 64, 25, 56, 96, 64, 25, 56, 132, 0, 0, 13, 101, 0, 0, 2, 78,
    64, 26, 58, 160, 64, 26, 58, 196, 0, 0, 13, 101, 0, 0, 3, 18, 64, 27, 60, 224, 64, 27, 61, 4, 0, 0, 13, 101, 0,
    0, 2, 87
};
const u8 lbl_1_rodata_30FE0[432] = {
    64, 0, 0, 32, 64, 0, 0, 68, 0, 0, 13, 102, 0, 0, 2, 202, 64, 1, 2, 96, 64, 1, 2, 132, 0, 0, 13, 102, 0, 0, 1,
    69, 64, 2, 4, 160, 64, 2, 4, 196, 0, 0, 13, 102, 0, 0, 1, 153, 64, 3, 6, 224, 64, 3, 7, 4, 0, 0, 13, 102, 0, 0,
    1, 155, 64, 4, 9, 32, 64, 4, 9, 68, 0, 0, 13, 102, 0, 0, 1, 73, 64, 5, 11, 96, 64, 5, 11, 132, 0, 0, 13, 102, 0,
    0, 2, 154, 64, 6, 13, 160, 64, 6, 13, 196, 0, 0, 13, 102, 0, 0, 2, 96, 64, 7, 15, 224, 64, 7, 16, 4, 0, 0, 13,
    102, 0, 0, 3, 77, 64, 8, 18, 32, 64, 8, 18, 68, 0, 0, 13, 102, 0, 0, 0, 57, 64, 9, 20, 96, 64, 9, 20, 132, 0, 0,
    13, 102, 0, 0, 2, 108, 64, 10, 22, 160, 64, 10, 22, 196, 0, 0, 13, 102, 0, 0, 0, 153, 64, 11, 24, 224, 64, 11,
    25, 4, 0, 0, 13, 102, 0, 0, 3, 39, 64, 12, 27, 32, 64, 12, 27, 68, 0, 0, 13, 102, 0, 0, 2, 51, 64, 13, 29, 96,
    64, 13, 29, 132, 0, 0, 13, 102, 0, 0, 3, 171, 64, 14, 31, 160, 64, 14, 31, 196, 0, 0, 13, 102, 0, 0, 3, 19, 64,
    15, 33, 224, 64, 15, 34, 4, 0, 0, 13, 102, 0, 0, 1, 254, 64, 16, 36, 32, 64, 16, 36, 68, 0, 0, 13, 102, 0, 0, 1,
    129, 64, 17, 38, 96, 64, 17, 38, 132, 0, 0, 13, 102, 0, 0, 2, 255, 64, 18, 40, 160, 64, 18, 40, 196, 0, 0, 13,
    102, 0, 0, 1, 108, 64, 19, 42, 224, 64, 19, 43, 4, 0, 0, 13, 102, 0, 0, 0, 208, 64, 20, 45, 32, 64, 20, 45, 68,
    0, 0, 13, 102, 0, 0, 0, 216, 64, 21, 47, 96, 64, 21, 47, 132, 0, 0, 13, 102, 0, 0, 0, 219, 64, 22, 49, 160, 64,
    22, 49, 196, 0, 0, 13, 102, 0, 0, 2, 56, 64, 23, 51, 224, 64, 23, 52, 4, 0, 0, 13, 102, 0, 0, 2, 62, 64, 24, 54,
    32, 64, 24, 54, 68, 0, 0, 13, 102, 0, 0, 1, 22, 64, 25, 56, 96, 64, 25, 56, 132, 0, 0, 13, 102, 0, 0, 2, 81, 64,
    26, 58, 160, 64, 26, 58, 196, 0, 0, 13, 102, 0, 0, 3, 154
};
const u8 lbl_1_rodata_31190[512] = {
    64, 0, 0, 32, 64, 0, 0, 68, 0, 0, 13, 103, 0, 0, 0, 243, 64, 1, 2, 96, 64, 1, 2, 132, 0, 0, 13, 103, 0, 0, 2,
    203, 64, 2, 4, 160, 64, 2, 4, 196, 0, 0, 13, 103, 0, 0, 2, 204, 64, 3, 6, 224, 64, 3, 7, 4, 0, 0, 13, 103, 0, 0,
    2, 205, 64, 4, 9, 32, 64, 4, 9, 68, 0, 0, 13, 103, 0, 0, 1, 205, 64, 5, 11, 96, 64, 5, 11, 132, 0, 0, 13, 103,
    0, 0, 1, 156, 64, 6, 13, 160, 64, 6, 13, 196, 0, 0, 13, 103, 0, 0, 1, 158, 64, 7, 15, 224, 64, 7, 16, 4, 0, 0,
    13, 103, 0, 0, 1, 160, 64, 8, 18, 32, 64, 8, 18, 68, 0, 0, 13, 103, 0, 0, 2, 242, 64, 9, 20, 96, 64, 9, 20, 132,
    0, 0, 13, 103, 0, 0, 1, 115, 64, 10, 22, 160, 64, 10, 22, 196, 0, 0, 13, 103, 0, 0, 0, 59, 64, 11, 24, 224, 64,
    11, 25, 4, 0, 0, 13, 103, 0, 0, 0, 37, 64, 12, 27, 32, 64, 12, 27, 68, 0, 0, 13, 103, 0, 0, 2, 157, 64, 13, 29,
    96, 64, 13, 29, 132, 0, 0, 13, 103, 0, 0, 3, 169, 64, 14, 31, 160, 64, 14, 31, 196, 0, 0, 13, 103, 0, 0, 1, 41,
    64, 15, 33, 224, 64, 15, 34, 4, 0, 0, 13, 103, 0, 0, 2, 97, 64, 16, 36, 32, 64, 16, 36, 68, 0, 0, 13, 103, 0, 0,
    0, 151, 64, 17, 38, 96, 64, 17, 38, 132, 0, 0, 13, 103, 0, 0, 2, 115, 64, 18, 40, 160, 64, 18, 40, 196, 0, 0,
    13, 103, 0, 0, 1, 164, 64, 19, 42, 224, 64, 19, 43, 4, 0, 0, 13, 103, 0, 0, 0, 51, 64, 20, 45, 32, 64, 20, 45,
    68, 0, 0, 13, 103, 0, 0, 0, 3, 64, 21, 47, 96, 64, 21, 47, 132, 0, 0, 13, 103, 0, 0, 2, 193, 64, 22, 49, 160,
    64, 22, 49, 196, 0, 0, 13, 103, 0, 0, 1, 248, 64, 23, 51, 224, 64, 23, 52, 4, 0, 0, 13, 103, 0, 0, 1, 249, 64,
    24, 54, 32, 64, 24, 54, 68, 0, 0, 13, 103, 0, 0, 3, 46, 64, 25, 56, 96, 64, 25, 56, 132, 0, 0, 13, 103, 0, 0, 1,
    124, 64, 26, 58, 160, 64, 26, 58, 196, 0, 0, 13, 103, 0, 0, 1, 33, 64, 27, 60, 224, 64, 27, 61, 4, 0, 0, 13,
    103, 0, 0, 1, 101, 64, 28, 63, 32, 64, 28, 63, 68, 0, 0, 13, 103, 0, 0, 3, 236, 64, 29, 65, 96, 64, 29, 65, 132,
    0, 0, 13, 103, 0, 0, 3, 14, 64, 30, 67, 160, 64, 30, 67, 196, 0, 0, 13, 103, 0, 0, 2, 35, 64, 31, 69, 224, 64,
    31, 70, 4, 0, 0, 13, 103, 0, 0, 0, 89
};
const u8 lbl_1_rodata_31390[512] = {
    64, 0, 0, 32, 64, 0, 0, 68, 0, 0, 13, 104, 0, 0, 0, 40, 64, 1, 2, 96, 64, 1, 2, 132, 0, 0, 13, 104, 0, 0, 1,
    203, 64, 2, 4, 160, 64, 2, 4, 196, 0, 0, 13, 104, 0, 0, 3, 168, 64, 3, 6, 224, 64, 3, 7, 4, 0, 0, 13, 104, 0, 0,
    0, 34, 64, 4, 9, 32, 64, 4, 9, 68, 0, 0, 13, 104, 0, 0, 1, 154, 64, 5, 11, 96, 64, 5, 11, 132, 0, 0, 13, 104, 0,
    0, 2, 94, 64, 6, 13, 160, 64, 6, 13, 196, 0, 0, 13, 104, 0, 0, 2, 46, 64, 7, 15, 224, 64, 7, 16, 4, 0, 0, 13,
    104, 0, 0, 1, 232, 64, 8, 18, 32, 64, 8, 18, 68, 0, 0, 13, 104, 0, 0, 2, 213, 64, 9, 20, 96, 64, 9, 20, 132, 0,
    0, 13, 104, 0, 0, 2, 214, 64, 10, 22, 160, 64, 10, 22, 196, 0, 0, 13, 104, 0, 0, 2, 102, 64, 11, 24, 224, 64,
    11, 25, 4, 0, 0, 13, 104, 0, 0, 2, 175, 64, 12, 27, 32, 64, 12, 27, 68, 0, 0, 13, 104, 0, 0, 3, 144, 64, 13, 29,
    96, 64, 13, 29, 132, 0, 0, 13, 104, 0, 0, 1, 90, 64, 14, 31, 160, 64, 14, 31, 196, 0, 0, 13, 104, 0, 0, 2, 192,
    64, 15, 33, 224, 64, 15, 34, 4, 0, 0, 13, 104, 0, 0, 0, 12, 64, 16, 36, 32, 64, 16, 36, 68, 0, 0, 13, 104, 0, 0,
    0, 120, 64, 17, 38, 96, 64, 17, 38, 132, 0, 0, 13, 104, 0, 0, 2, 137, 64, 18, 40, 160, 64, 18, 40, 196, 0, 0,
    13, 104, 0, 0, 1, 107, 64, 19, 42, 224, 64, 19, 43, 4, 0, 0, 13, 104, 0, 0, 2, 4, 64, 20, 45, 32, 64, 20, 45,
    68, 0, 0, 13, 104, 0, 0, 2, 6, 64, 21, 47, 96, 64, 21, 47, 132, 0, 0, 13, 104, 0, 0, 3, 68, 64, 22, 49, 160, 64,
    22, 49, 196, 0, 0, 13, 104, 0, 0, 1, 142, 64, 23, 51, 224, 64, 23, 52, 4, 0, 0, 13, 104, 0, 0, 2, 229, 64, 24,
    54, 32, 64, 24, 54, 68, 0, 0, 13, 104, 0, 0, 2, 230, 64, 25, 56, 96, 64, 25, 56, 132, 0, 0, 13, 104, 0, 0, 0,
    123, 64, 26, 58, 160, 64, 26, 58, 196, 0, 0, 13, 104, 0, 0, 3, 166, 64, 27, 60, 224, 64, 27, 61, 4, 0, 0, 13,
    104, 0, 0, 2, 66, 64, 28, 63, 32, 64, 28, 63, 68, 0, 0, 13, 104, 0, 0, 3, 158, 64, 29, 65, 96, 64, 29, 65, 132,
    0, 0, 13, 104, 0, 0, 3, 119, 64, 30, 67, 160, 64, 30, 67, 196, 0, 0, 13, 104, 0, 0, 0, 180, 64, 31, 69, 224, 64,
    31, 70, 4, 0, 0, 13, 104, 0, 0, 3, 8
};
const u8 lbl_1_rodata_31590[464] = {
    64, 0, 0, 32, 64, 0, 0, 68, 0, 0, 13, 105, 0, 0, 0, 239, 64, 1, 2, 96, 64, 1, 2, 132, 0, 0, 13, 105, 0, 0, 3,
    140, 64, 2, 4, 160, 64, 2, 4, 196, 0, 0, 13, 105, 0, 0, 0, 6, 64, 3, 6, 224, 64, 3, 7, 4, 0, 0, 13, 105, 0, 0,
    2, 44, 64, 4, 9, 32, 64, 4, 9, 68, 0, 0, 13, 105, 0, 0, 0, 60, 64, 5, 11, 96, 64, 5, 11, 132, 0, 0, 13, 105, 0,
    0, 2, 162, 64, 6, 13, 160, 64, 6, 13, 196, 0, 0, 13, 105, 0, 0, 2, 114, 64, 7, 15, 224, 64, 7, 16, 4, 0, 0, 13,
    105, 0, 0, 1, 87, 64, 8, 18, 32, 64, 8, 18, 68, 0, 0, 13, 105, 0, 0, 1, 88, 64, 9, 20, 96, 64, 9, 20, 132, 0, 0,
    13, 105, 0, 0, 3, 91, 64, 10, 22, 160, 64, 10, 22, 196, 0, 0, 13, 105, 0, 0, 1, 53, 64, 11, 24, 224, 64, 11, 25,
    4, 0, 0, 13, 105, 0, 0, 0, 101, 64, 12, 27, 32, 64, 12, 27, 68, 0, 0, 13, 105, 0, 0, 2, 222, 64, 13, 29, 96, 64,
    13, 29, 132, 0, 0, 13, 105, 0, 0, 0, 131, 64, 14, 31, 160, 64, 14, 31, 196, 0, 0, 13, 105, 0, 0, 3, 43, 64, 15,
    33, 224, 64, 15, 34, 4, 0, 0, 13, 105, 0, 0, 3, 223, 64, 16, 36, 32, 64, 16, 36, 68, 0, 0, 13, 105, 0, 0, 2,
    138, 64, 17, 38, 96, 64, 17, 38, 132, 0, 0, 13, 105, 0, 0, 1, 127, 64, 18, 40, 160, 64, 18, 40, 196, 0, 0, 13,
    105, 0, 0, 2, 195, 64, 19, 42, 224, 64, 19, 43, 4, 0, 0, 13, 105, 0, 0, 1, 104, 64, 20, 45, 32, 64, 20, 45, 68,
    0, 0, 13, 105, 0, 0, 1, 3, 64, 21, 47, 96, 64, 21, 47, 132, 0, 0, 13, 105, 0, 0, 1, 134, 64, 22, 49, 160, 64,
    22, 49, 196, 0, 0, 13, 105, 0, 0, 0, 87, 64, 23, 51, 224, 64, 23, 52, 4, 0, 0, 13, 105, 0, 0, 0, 143, 64, 24,
    54, 32, 64, 24, 54, 68, 0, 0, 13, 105, 0, 0, 2, 197, 64, 25, 56, 96, 64, 25, 56, 132, 0, 0, 13, 105, 0, 0, 3,
    17, 64, 26, 58, 160, 64, 26, 58, 196, 0, 0, 13, 105, 0, 0, 0, 159, 64, 27, 60, 224, 64, 27, 61, 4, 0, 0, 13,
    105, 0, 0, 0, 111, 64, 28, 63, 32, 64, 28, 63, 68, 0, 0, 13, 105, 0, 0, 0, 15
};
const u8 lbl_1_rodata_31760[560] = {
    64, 0, 0, 32, 64, 0, 0, 68, 0, 0, 13, 106, 0, 0, 3, 149, 64, 1, 2, 96, 64, 1, 2, 132, 0, 0, 13, 106, 0, 0, 2,
    206, 64, 2, 4, 160, 64, 2, 4, 196, 0, 0, 13, 106, 0, 0, 2, 207, 64, 3, 6, 224, 64, 3, 7, 4, 0, 0, 13, 106, 0, 0,
    3, 55, 64, 4, 9, 32, 64, 4, 9, 68, 0, 0, 13, 106, 0, 0, 1, 152, 64, 5, 11, 96, 64, 5, 11, 132, 0, 0, 13, 106, 0,
    0, 1, 31, 64, 6, 13, 160, 64, 6, 13, 196, 0, 0, 13, 106, 0, 0, 1, 32, 64, 7, 15, 224, 64, 7, 16, 4, 0, 0, 13,
    106, 0, 0, 1, 117, 64, 8, 18, 32, 64, 8, 18, 68, 0, 0, 13, 106, 0, 0, 2, 250, 64, 9, 20, 96, 64, 9, 20, 132, 0,
    0, 13, 106, 0, 0, 2, 215, 64, 10, 22, 160, 64, 10, 22, 196, 0, 0, 13, 106, 0, 0, 2, 179, 64, 11, 24, 224, 64,
    11, 25, 4, 0, 0, 13, 106, 0, 0, 2, 181, 64, 12, 27, 32, 64, 12, 27, 68, 0, 0, 13, 106, 0, 0, 2, 183, 64, 13, 29,
    96, 64, 13, 29, 132, 0, 0, 13, 106, 0, 0, 3, 83, 64, 14, 31, 160, 64, 14, 31, 196, 0, 0, 13, 106, 0, 0, 1, 167,
    64, 15, 33, 224, 64, 15, 34, 4, 0, 0, 13, 106, 0, 0, 2, 118, 64, 16, 36, 32, 64, 16, 36, 68, 0, 0, 13, 106, 0,
    0, 0, 50, 64, 17, 38, 96, 64, 17, 38, 132, 0, 0, 13, 106, 0, 0, 1, 5, 64, 18, 40, 160, 64, 18, 40, 196, 0, 0,
    13, 106, 0, 0, 1, 52, 64, 19, 42, 224, 64, 19, 43, 4, 0, 0, 13, 106, 0, 0, 3, 183, 64, 20, 45, 32, 64, 20, 45,
    68, 0, 0, 13, 106, 0, 0, 0, 22, 64, 21, 47, 96, 64, 21, 47, 132, 0, 0, 13, 106, 0, 0, 1, 120, 64, 22, 49, 160,
    64, 22, 49, 196, 0, 0, 13, 106, 0, 0, 1, 121, 64, 23, 51, 224, 64, 23, 52, 4, 0, 0, 13, 106, 0, 0, 3, 49, 64,
    24, 54, 32, 64, 24, 54, 68, 0, 0, 13, 106, 0, 0, 2, 5, 64, 25, 56, 96, 64, 25, 56, 132, 0, 0, 13, 106, 0, 0, 0,
    81, 64, 26, 58, 160, 64, 26, 58, 196, 0, 0, 13, 106, 0, 0, 3, 237, 64, 27, 60, 224, 64, 27, 61, 4, 0, 0, 13,
    106, 0, 0, 1, 140, 64, 28, 63, 32, 64, 28, 63, 68, 0, 0, 13, 106, 0, 0, 1, 148, 64, 29, 65, 96, 64, 29, 65, 132,
    0, 0, 13, 106, 0, 0, 0, 145, 64, 30, 67, 160, 64, 30, 67, 196, 0, 0, 13, 106, 0, 0, 3, 2, 64, 31, 69, 224, 64,
    31, 70, 4, 0, 0, 13, 106, 0, 0, 1, 112, 64, 32, 72, 32, 64, 32, 72, 68, 0, 0, 13, 106, 0, 0, 0, 138, 64, 33, 74,
    96, 64, 33, 74, 132, 0, 0, 13, 106, 0, 0, 0, 233, 64, 34, 76, 160, 64, 34, 76, 196, 0, 0, 13, 106, 0, 0, 3, 136
};
const u8 lbl_1_rodata_31990[512] = {
    64, 0, 0, 32, 64, 0, 0, 68, 0, 0, 13, 107, 0, 0, 1, 4, 64, 1, 2, 96, 64, 1, 2, 132, 0, 0, 13, 107, 0, 0, 2, 41,
    64, 2, 4, 160, 64, 2, 4, 196, 0, 0, 13, 107, 0, 0, 1, 9, 64, 3, 6, 224, 64, 3, 7, 4, 0, 0, 13, 107, 0, 0, 2, 92,
    64, 4, 9, 32, 64, 4, 9, 68, 0, 0, 13, 107, 0, 0, 2, 161, 64, 5, 11, 96, 64, 5, 11, 132, 0, 0, 13, 107, 0, 0, 3,
    98, 64, 6, 13, 160, 64, 6, 13, 196, 0, 0, 13, 107, 0, 0, 2, 101, 64, 7, 15, 224, 64, 7, 16, 4, 0, 0, 13, 107, 0,
    0, 2, 103, 64, 8, 18, 32, 64, 8, 18, 68, 0, 0, 13, 107, 0, 0, 2, 219, 64, 9, 20, 96, 64, 9, 20, 132, 0, 0, 13,
    107, 0, 0, 2, 187, 64, 10, 22, 160, 64, 10, 22, 196, 0, 0, 13, 107, 0, 0, 1, 50, 64, 11, 24, 224, 64, 11, 25, 4,
    0, 0, 13, 107, 0, 0, 1, 89, 64, 12, 27, 32, 64, 12, 27, 68, 0, 0, 13, 107, 0, 0, 1, 45, 64, 13, 29, 96, 64, 13,
    29, 132, 0, 0, 13, 107, 0, 0, 1, 175, 64, 14, 31, 160, 64, 14, 31, 196, 0, 0, 13, 107, 0, 0, 3, 230, 64, 15, 33,
    224, 64, 15, 34, 4, 0, 0, 13, 107, 0, 0, 1, 253, 64, 16, 36, 32, 64, 16, 36, 68, 0, 0, 13, 107, 0, 0, 0, 114,
    64, 17, 38, 96, 64, 17, 38, 132, 0, 0, 13, 107, 0, 0, 0, 53, 64, 18, 40, 160, 64, 18, 40, 196, 0, 0, 13, 107, 0,
    0, 0, 70, 64, 19, 42, 224, 64, 19, 43, 4, 0, 0, 13, 107, 0, 0, 0, 65, 64, 20, 45, 32, 64, 20, 45, 68, 0, 0, 13,
    107, 0, 0, 0, 44, 64, 21, 47, 96, 64, 21, 47, 132, 0, 0, 13, 107, 0, 0, 1, 144, 64, 22, 49, 160, 64, 22, 49,
    196, 0, 0, 13, 107, 0, 0, 1, 149, 64, 23, 51, 224, 64, 23, 52, 4, 0, 0, 13, 107, 0, 0, 2, 34, 64, 24, 54, 32,
    64, 24, 54, 68, 0, 0, 13, 107, 0, 0, 3, 219, 64, 25, 56, 96, 64, 25, 56, 132, 0, 0, 13, 107, 0, 0, 2, 77, 64,
    26, 58, 160, 64, 26, 58, 196, 0, 0, 13, 107, 0, 0, 2, 79, 64, 27, 60, 224, 64, 27, 61, 4, 0, 0, 13, 107, 0, 0,
    2, 239, 64, 28, 63, 32, 64, 28, 63, 68, 0, 0, 13, 107, 0, 0, 1, 79, 64, 29, 65, 96, 64, 29, 65, 132, 0, 0, 13,
    107, 0, 0, 3, 135, 64, 30, 67, 160, 64, 30, 67, 196, 0, 0, 13, 107, 0, 0, 3, 137, 64, 31, 69, 224, 64, 31, 70,
    4, 0, 0, 13, 107, 0, 0, 3, 9
};
const u8 lbl_1_rodata_31B90[560] = {
    64, 0, 0, 32, 64, 0, 0, 68, 0, 0, 13, 108, 0, 0, 1, 194, 64, 1, 2, 96, 64, 1, 2, 132, 0, 0, 13, 108, 0, 0, 3,
    139, 64, 2, 4, 160, 64, 2, 4, 196, 0, 0, 13, 108, 0, 0, 1, 27, 64, 3, 6, 224, 64, 3, 7, 4, 0, 0, 13, 108, 0, 0,
    2, 43, 64, 4, 9, 32, 64, 4, 9, 68, 0, 0, 13, 108, 0, 0, 1, 210, 64, 5, 11, 96, 64, 5, 11, 132, 0, 0, 13, 108, 0,
    0, 1, 185, 64, 6, 13, 160, 64, 6, 13, 196, 0, 0, 13, 108, 0, 0, 1, 219, 64, 7, 15, 224, 64, 7, 16, 4, 0, 0, 13,
    108, 0, 0, 3, 88, 64, 8, 18, 32, 64, 8, 18, 68, 0, 0, 13, 108, 0, 0, 1, 221, 64, 9, 20, 96, 64, 9, 20, 132, 0,
    0, 13, 108, 0, 0, 2, 209, 64, 10, 22, 160, 64, 10, 22, 196, 0, 0, 13, 108, 0, 0, 2, 210, 64, 11, 24, 224, 64,
    11, 25, 4, 0, 0, 13, 108, 0, 0, 2, 211, 64, 12, 27, 32, 64, 12, 27, 68, 0, 0, 13, 108, 0, 0, 2, 212, 64, 13, 29,
    96, 64, 13, 29, 132, 0, 0, 13, 108, 0, 0, 2, 171, 64, 14, 31, 160, 64, 14, 31, 196, 0, 0, 13, 108, 0, 0, 3, 195,
    64, 15, 33, 224, 64, 15, 34, 4, 0, 0, 13, 108, 0, 0, 2, 184, 64, 16, 36, 32, 64, 16, 36, 68, 0, 0, 13, 108, 0,
    0, 2, 185, 64, 17, 38, 96, 64, 17, 38, 132, 0, 0, 13, 108, 0, 0, 2, 117, 64, 18, 40, 160, 64, 18, 40, 196, 0, 0,
    13, 108, 0, 0, 1, 176, 64, 19, 42, 224, 64, 19, 43, 4, 0, 0, 13, 108, 0, 0, 1, 181, 64, 20, 45, 32, 64, 20, 45,
    68, 0, 0, 13, 108, 0, 0, 1, 36, 64, 21, 47, 96, 64, 21, 47, 132, 0, 0, 13, 108, 0, 0, 0, 172, 64, 22, 49, 160,
    64, 22, 49, 196, 0, 0, 13, 108, 0, 0, 2, 144, 64, 23, 51, 224, 64, 23, 52, 4, 0, 0, 13, 108, 0, 0, 0, 201, 64,
    24, 54, 32, 64, 24, 54, 68, 0, 0, 13, 108, 0, 0, 3, 218, 64, 25, 56, 96, 64, 25, 56, 132, 0, 0, 13, 108, 0, 0,
    1, 123, 64, 26, 58, 160, 64, 26, 58, 196, 0, 0, 13, 108, 0, 0, 2, 254, 64, 27, 60, 224, 64, 27, 61, 4, 0, 0, 13,
    108, 0, 0, 3, 176, 64, 28, 63, 32, 64, 28, 63, 68, 0, 0, 13, 108, 0, 0, 3, 70, 64, 29, 65, 96, 64, 29, 65, 132,
    0, 0, 13, 108, 0, 0, 3, 190, 64, 30, 67, 160, 64, 30, 67, 196, 0, 0, 13, 108, 0, 0, 3, 25, 64, 31, 69, 224, 64,
    31, 70, 4, 0, 0, 13, 108, 0, 0, 3, 74, 64, 32, 72, 32, 64, 32, 72, 68, 0, 0, 13, 108, 0, 0, 2, 63, 64, 33, 74,
    96, 64, 33, 74, 132, 0, 0, 13, 108, 0, 0, 0, 46, 64, 34, 76, 160, 64, 34, 76, 196, 0, 0, 13, 108, 0, 0, 1, 21
};
const u8 lbl_1_rodata_31DC0[512] = {
    64, 0, 0, 32, 64, 0, 0, 68, 0, 0, 13, 109, 0, 0, 0, 237, 64, 1, 2, 96, 64, 1, 2, 132, 0, 0, 13, 109, 0, 0, 1,
    189, 64, 2, 4, 160, 64, 2, 4, 196, 0, 0, 13, 109, 0, 0, 1, 67, 64, 3, 6, 224, 64, 3, 7, 4, 0, 0, 13, 109, 0, 0,
    0, 183, 64, 4, 9, 32, 64, 4, 9, 68, 0, 0, 13, 109, 0, 0, 1, 214, 64, 5, 11, 96, 64, 5, 11, 132, 0, 0, 13, 109,
    0, 0, 1, 35, 64, 6, 13, 160, 64, 6, 13, 196, 0, 0, 13, 109, 0, 0, 2, 159, 64, 7, 15, 224, 64, 7, 16, 4, 0, 0,
    13, 109, 0, 0, 0, 27, 64, 8, 18, 32, 64, 8, 18, 68, 0, 0, 13, 109, 0, 0, 2, 170, 64, 9, 20, 96, 64, 9, 20, 132,
    0, 0, 13, 109, 0, 0, 2, 217, 64, 10, 22, 160, 64, 10, 22, 196, 0, 0, 13, 109, 0, 0, 0, 165, 64, 11, 24, 224, 64,
    11, 25, 4, 0, 0, 13, 109, 0, 0, 0, 2, 64, 12, 27, 32, 64, 12, 27, 68, 0, 0, 13, 109, 0, 0, 1, 169, 64, 13, 29,
    96, 64, 13, 29, 132, 0, 0, 13, 109, 0, 0, 0, 187, 64, 14, 31, 160, 64, 14, 31, 196, 0, 0, 13, 109, 0, 0, 0, 18,
    64, 15, 33, 224, 64, 15, 34, 4, 0, 0, 13, 109, 0, 0, 1, 91, 64, 16, 36, 32, 64, 16, 36, 68, 0, 0, 13, 109, 0, 0,
    0, 78, 64, 17, 38, 96, 64, 17, 38, 132, 0, 0, 13, 109, 0, 0, 0, 20, 64, 18, 40, 160, 64, 18, 40, 196, 0, 0, 13,
    109, 0, 0, 3, 234, 64, 19, 42, 224, 64, 19, 43, 4, 0, 0, 13, 109, 0, 0, 2, 244, 64, 20, 45, 32, 64, 20, 45, 68,
    0, 0, 13, 109, 0, 0, 1, 179, 64, 21, 47, 96, 64, 21, 47, 132, 0, 0, 13, 109, 0, 0, 1, 182, 64, 22, 49, 160, 64,
    22, 49, 196, 0, 0, 13, 109, 0, 0, 0, 155, 64, 23, 51, 224, 64, 23, 52, 4, 0, 0, 13, 109, 0, 0, 3, 45, 64, 24,
    54, 32, 64, 24, 54, 68, 0, 0, 13, 109, 0, 0, 0, 134, 64, 25, 56, 96, 64, 25, 56, 132, 0, 0, 13, 109, 0, 0, 3,
    163, 64, 26, 58, 160, 64, 26, 58, 196, 0, 0, 13, 109, 0, 0, 1, 146, 64, 27, 60, 224, 64, 27, 61, 4, 0, 0, 13,
    109, 0, 0, 2, 125, 64, 28, 63, 32, 64, 28, 63, 68, 0, 0, 13, 109, 0, 0, 2, 33, 64, 29, 65, 96, 64, 29, 65, 132,
    0, 0, 13, 109, 0, 0, 0, 177, 64, 30, 67, 160, 64, 30, 67, 196, 0, 0, 13, 109, 0, 0, 1, 23, 64, 31, 69, 224, 64,
    31, 70, 4, 0, 0, 13, 109, 0, 0, 0, 32
};
const u8 lbl_1_rodata_31FC0[496] = {
    64, 0, 0, 32, 64, 0, 0, 68, 0, 0, 13, 110, 0, 0, 1, 187, 64, 1, 2, 96, 64, 1, 2, 132, 0, 0, 13, 110, 0, 0, 1,
    11, 64, 2, 4, 160, 64, 2, 4, 196, 0, 0, 13, 110, 0, 0, 1, 12, 64, 3, 6, 224, 64, 3, 7, 4, 0, 0, 13, 110, 0, 0,
    1, 28, 64, 4, 9, 32, 64, 4, 9, 68, 0, 0, 13, 110, 0, 0, 1, 209, 64, 5, 11, 96, 64, 5, 11, 132, 0, 0, 13, 110, 0,
    0, 1, 151, 64, 6, 13, 160, 64, 6, 13, 196, 0, 0, 13, 110, 0, 0, 1, 196, 64, 7, 15, 224, 64, 7, 16, 4, 0, 0, 13,
    110, 0, 0, 0, 84, 64, 8, 18, 32, 64, 8, 18, 68, 0, 0, 13, 110, 0, 0, 2, 155, 64, 9, 20, 96, 64, 9, 20, 132, 0,
    0, 13, 110, 0, 0, 1, 229, 64, 10, 22, 160, 64, 10, 22, 196, 0, 0, 13, 110, 0, 0, 3, 100, 64, 11, 24, 224, 64,
    11, 25, 4, 0, 0, 13, 110, 0, 0, 2, 111, 64, 12, 27, 32, 64, 12, 27, 68, 0, 0, 13, 110, 0, 0, 3, 82, 64, 13, 29,
    96, 64, 13, 29, 132, 0, 0, 13, 110, 0, 0, 1, 163, 64, 14, 31, 160, 64, 14, 31, 196, 0, 0, 13, 110, 0, 0, 1, 84,
    64, 15, 33, 224, 64, 15, 34, 4, 0, 0, 13, 110, 0, 0, 1, 243, 64, 16, 36, 32, 64, 16, 36, 68, 0, 0, 13, 110, 0,
    0, 0, 189, 64, 17, 38, 96, 64, 17, 38, 132, 0, 0, 13, 110, 0, 0, 1, 94, 64, 18, 40, 160, 64, 18, 40, 196, 0, 0,
    13, 110, 0, 0, 3, 114, 64, 19, 42, 224, 64, 19, 43, 4, 0, 0, 13, 110, 0, 0, 0, 196, 64, 20, 45, 32, 64, 20, 45,
    68, 0, 0, 13, 110, 0, 0, 1, 51, 64, 21, 47, 96, 64, 21, 47, 132, 0, 0, 13, 110, 0, 0, 1, 251, 64, 22, 49, 160,
    64, 22, 49, 196, 0, 0, 13, 110, 0, 0, 0, 110, 64, 23, 51, 224, 64, 23, 52, 4, 0, 0, 13, 110, 0, 0, 1, 99, 64,
    24, 54, 32, 64, 24, 54, 68, 0, 0, 13, 110, 0, 0, 3, 202, 64, 25, 56, 96, 64, 25, 56, 132, 0, 0, 13, 110, 0, 0,
    2, 23, 64, 26, 58, 160, 64, 26, 58, 196, 0, 0, 13, 110, 0, 0, 0, 215, 64, 27, 60, 224, 64, 27, 61, 4, 0, 0, 13,
    110, 0, 0, 0, 149, 64, 28, 63, 32, 64, 28, 63, 68, 0, 0, 13, 110, 0, 0, 3, 220, 64, 29, 65, 96, 64, 29, 65, 132,
    0, 0, 13, 110, 0, 0, 2, 38, 64, 30, 67, 160, 64, 30, 67, 196, 0, 0, 13, 110, 0, 0, 0, 47
};
const u8 lbl_1_rodata_321B0[528] = {
    64, 0, 0, 32, 64, 0, 0, 68, 0, 0, 13, 111, 0, 0, 3, 51, 64, 1, 2, 96, 64, 1, 2, 132, 0, 0, 13, 111, 0, 0, 0, 9,
    64, 2, 4, 160, 64, 2, 4, 196, 0, 0, 13, 111, 0, 0, 2, 42, 64, 3, 6, 224, 64, 3, 7, 4, 0, 0, 13, 111, 0, 0, 1,
    70, 64, 4, 9, 32, 64, 4, 9, 68, 0, 0, 13, 111, 0, 0, 0, 139, 64, 5, 11, 96, 64, 5, 11, 132, 0, 0, 13, 111, 0, 0,
    0, 249, 64, 6, 13, 160, 64, 6, 13, 196, 0, 0, 13, 111, 0, 0, 3, 216, 64, 7, 15, 224, 64, 7, 16, 4, 0, 0, 13,
    111, 0, 0, 2, 48, 64, 8, 18, 32, 64, 8, 18, 68, 0, 0, 13, 111, 0, 0, 1, 114, 64, 9, 20, 96, 64, 9, 20, 132, 0,
    0, 13, 111, 0, 0, 1, 49, 64, 10, 22, 160, 64, 10, 22, 196, 0, 0, 13, 111, 0, 0, 3, 95, 64, 11, 24, 224, 64, 11,
    25, 4, 0, 0, 13, 111, 0, 0, 3, 79, 64, 12, 27, 32, 64, 12, 27, 68, 0, 0, 13, 111, 0, 0, 1, 81, 64, 13, 29, 96,
    64, 13, 29, 132, 0, 0, 13, 111, 0, 0, 1, 238, 64, 14, 31, 160, 64, 14, 31, 196, 0, 0, 13, 111, 0, 0, 1, 86, 64,
    15, 33, 224, 64, 15, 34, 4, 0, 0, 13, 111, 0, 0, 1, 173, 64, 16, 36, 32, 64, 16, 36, 68, 0, 0, 13, 111, 0, 0, 0,
    191, 64, 17, 38, 96, 64, 17, 38, 132, 0, 0, 13, 111, 0, 0, 1, 96, 64, 18, 40, 160, 64, 18, 40, 196, 0, 0, 13,
    111, 0, 0, 0, 194, 64, 19, 42, 224, 64, 19, 43, 4, 0, 0, 13, 111, 0, 0, 3, 123, 64, 20, 45, 32, 64, 20, 45, 68,
    0, 0, 13, 111, 0, 0, 3, 124, 64, 21, 47, 96, 64, 21, 47, 132, 0, 0, 13, 111, 0, 0, 0, 158, 64, 22, 49, 160, 64,
    22, 49, 196, 0, 0, 13, 111, 0, 0, 0, 209, 64, 23, 51, 224, 64, 23, 52, 4, 0, 0, 13, 111, 0, 0, 1, 100, 64, 24,
    54, 32, 64, 24, 54, 68, 0, 0, 13, 111, 0, 0, 0, 173, 64, 25, 56, 96, 64, 25, 56, 132, 0, 0, 13, 111, 0, 0, 2,
    226, 64, 26, 58, 160, 64, 26, 58, 196, 0, 0, 13, 111, 0, 0, 3, 130, 64, 27, 60, 224, 64, 27, 61, 4, 0, 0, 13,
    111, 0, 0, 1, 105, 64, 28, 63, 32, 64, 28, 63, 68, 0, 0, 13, 111, 0, 0, 2, 31, 64, 29, 65, 96, 64, 29, 65, 132,
    0, 0, 13, 111, 0, 0, 1, 25, 64, 30, 67, 160, 64, 30, 67, 196, 0, 0, 13, 111, 0, 0, 1, 26, 64, 31, 69, 224, 64,
    31, 70, 4, 0, 0, 13, 111, 0, 0, 2, 73, 64, 32, 72, 32, 64, 32, 72, 68, 0, 0, 13, 111, 0, 0, 3, 153
};
const u8 lbl_1_rodata_323C0[480] = {
    64, 0, 0, 32, 64, 0, 0, 68, 0, 0, 13, 112, 0, 0, 0, 161, 64, 1, 2, 96, 64, 1, 2, 132, 0, 0, 13, 112, 0, 0, 2,
    243, 64, 2, 4, 160, 64, 2, 4, 196, 0, 0, 13, 112, 0, 0, 0, 71, 64, 3, 6, 224, 64, 3, 7, 4, 0, 0, 13, 112, 0, 0,
    2, 156, 64, 4, 9, 32, 64, 4, 9, 68, 0, 0, 13, 112, 0, 0, 2, 252, 64, 5, 11, 96, 64, 5, 11, 132, 0, 0, 13, 112,
    0, 0, 0, 38, 64, 6, 13, 160, 64, 6, 13, 196, 0, 0, 13, 112, 0, 0, 3, 99, 64, 7, 15, 224, 64, 7, 16, 4, 0, 0, 13,
    112, 0, 0, 2, 99, 64, 8, 18, 32, 64, 8, 18, 68, 0, 0, 13, 112, 0, 0, 2, 107, 64, 9, 20, 96, 64, 9, 20, 132, 0,
    0, 13, 112, 0, 0, 0, 152, 64, 10, 22, 160, 64, 10, 22, 196, 0, 0, 13, 112, 0, 0, 3, 224, 64, 11, 24, 224, 64,
    11, 25, 4, 0, 0, 13, 112, 0, 0, 0, 72, 64, 12, 27, 32, 64, 12, 27, 68, 0, 0, 13, 112, 0, 0, 3, 182, 64, 13, 29,
    96, 64, 13, 29, 132, 0, 0, 13, 112, 0, 0, 0, 157, 64, 14, 31, 160, 64, 14, 31, 196, 0, 0, 13, 112, 0, 0, 0, 195,
    64, 15, 33, 224, 64, 15, 34, 4, 0, 0, 13, 112, 0, 0, 1, 247, 64, 16, 36, 32, 64, 16, 36, 68, 0, 0, 13, 112, 0,
    0, 0, 156, 64, 17, 38, 96, 64, 17, 38, 132, 0, 0, 13, 112, 0, 0, 3, 22, 64, 18, 40, 160, 64, 18, 40, 196, 0, 0,
    13, 112, 0, 0, 3, 48, 64, 19, 42, 224, 64, 19, 43, 4, 0, 0, 13, 112, 0, 0, 3, 67, 64, 20, 45, 32, 64, 20, 45,
    68, 0, 0, 13, 112, 0, 0, 0, 148, 64, 21, 47, 96, 64, 21, 47, 132, 0, 0, 13, 112, 0, 0, 1, 137, 64, 22, 49, 160,
    64, 22, 49, 196, 0, 0, 13, 112, 0, 0, 3, 0, 64, 23, 51, 224, 64, 23, 52, 4, 0, 0, 13, 112, 0, 0, 0, 174, 64, 24,
    54, 32, 64, 24, 54, 68, 0, 0, 13, 112, 0, 0, 0, 8, 64, 25, 56, 96, 64, 25, 56, 132, 0, 0, 13, 112, 0, 0, 0, 222,
    64, 26, 58, 160, 64, 26, 58, 196, 0, 0, 13, 112, 0, 0, 2, 27, 64, 27, 60, 224, 64, 27, 61, 4, 0, 0, 13, 112, 0,
    0, 2, 61, 64, 28, 63, 32, 64, 28, 63, 68, 0, 0, 13, 112, 0, 0, 1, 110, 64, 29, 65, 96, 64, 29, 65, 132, 0, 0,
    13, 112, 0, 0, 0, 235
};
const u8 lbl_1_rodata_325A0[448] = {
    64, 0, 0, 32, 64, 0, 0, 68, 0, 0, 13, 113, 0, 0, 1, 188, 64, 1, 2, 96, 64, 1, 2, 132, 0, 0, 13, 113, 0, 0, 1,
    66, 64, 2, 4, 160, 64, 2, 4, 196, 0, 0, 13, 113, 0, 0, 0, 247, 64, 3, 6, 224, 64, 3, 7, 4, 0, 0, 13, 113, 0, 0,
    0, 137, 64, 4, 9, 32, 64, 4, 9, 68, 0, 0, 13, 113, 0, 0, 2, 143, 64, 5, 11, 96, 64, 5, 11, 132, 0, 0, 13, 113,
    0, 0, 2, 240, 64, 6, 13, 160, 64, 6, 13, 196, 0, 0, 13, 113, 0, 0, 1, 29, 64, 7, 15, 224, 64, 7, 16, 4, 0, 0,
    13, 113, 0, 0, 3, 111, 64, 8, 18, 32, 64, 8, 18, 68, 0, 0, 13, 113, 0, 0, 1, 192, 64, 9, 20, 96, 64, 9, 20, 132,
    0, 0, 13, 113, 0, 0, 0, 79, 64, 10, 22, 160, 64, 10, 22, 196, 0, 0, 13, 113, 0, 0, 0, 48, 64, 11, 24, 224, 64,
    11, 25, 4, 0, 0, 13, 113, 0, 0, 3, 102, 64, 12, 27, 32, 64, 12, 27, 68, 0, 0, 13, 113, 0, 0, 0, 129, 64, 13, 29,
    96, 64, 13, 29, 132, 0, 0, 13, 113, 0, 0, 3, 38, 64, 14, 31, 160, 64, 14, 31, 196, 0, 0, 13, 113, 0, 0, 0, 188,
    64, 15, 33, 224, 64, 15, 34, 4, 0, 0, 13, 113, 0, 0, 1, 16, 64, 16, 36, 32, 64, 16, 36, 68, 0, 0, 13, 113, 0, 0,
    1, 174, 64, 17, 38, 96, 64, 17, 38, 132, 0, 0, 13, 113, 0, 0, 3, 122, 64, 18, 40, 160, 64, 18, 40, 196, 0, 0,
    13, 113, 0, 0, 1, 44, 64, 19, 42, 224, 64, 19, 43, 4, 0, 0, 13, 113, 0, 0, 0, 146, 64, 20, 45, 32, 64, 20, 45,
    68, 0, 0, 13, 113, 0, 0, 0, 207, 64, 21, 47, 96, 64, 21, 47, 132, 0, 0, 13, 113, 0, 0, 2, 227, 64, 22, 49, 160,
    64, 22, 49, 196, 0, 0, 13, 113, 0, 0, 2, 21, 64, 23, 51, 224, 64, 23, 52, 4, 0, 0, 13, 113, 0, 0, 2, 148, 64,
    24, 54, 32, 64, 24, 54, 68, 0, 0, 13, 113, 0, 0, 0, 224, 64, 25, 56, 96, 64, 25, 56, 132, 0, 0, 13, 113, 0, 0,
    3, 148, 64, 26, 58, 160, 64, 26, 58, 196, 0, 0, 13, 113, 0, 0, 1, 39, 64, 27, 60, 224, 64, 27, 61, 4, 0, 0, 13,
    113, 0, 0, 0, 54
};
const u8 lbl_1_rodata_32760[448] = {
    64, 0, 0, 32, 64, 0, 0, 68, 0, 0, 13, 114, 0, 0, 3, 35, 64, 1, 2, 96, 64, 1, 2, 132, 0, 0, 13, 114, 0, 0, 1,
    184, 64, 2, 4, 160, 64, 2, 4, 196, 0, 0, 13, 114, 0, 0, 0, 36, 64, 3, 6, 224, 64, 3, 7, 4, 0, 0, 13, 114, 0, 0,
    0, 167, 64, 4, 9, 32, 64, 4, 9, 68, 0, 0, 13, 114, 0, 0, 0, 251, 64, 5, 11, 96, 64, 5, 11, 132, 0, 0, 13, 114,
    0, 0, 3, 193, 64, 6, 13, 160, 64, 6, 13, 196, 0, 0, 13, 114, 0, 0, 2, 174, 64, 7, 15, 224, 64, 7, 16, 4, 0, 0,
    13, 114, 0, 0, 1, 235, 64, 8, 18, 32, 64, 8, 18, 68, 0, 0, 13, 114, 0, 0, 3, 120, 64, 9, 20, 96, 64, 9, 20, 132,
    0, 0, 13, 114, 0, 0, 1, 85, 64, 10, 22, 160, 64, 10, 22, 196, 0, 0, 13, 114, 0, 0, 0, 11, 64, 11, 24, 224, 64,
    11, 25, 4, 0, 0, 13, 114, 0, 0, 1, 122, 64, 12, 27, 32, 64, 12, 27, 68, 0, 0, 13, 114, 0, 0, 0, 25, 64, 13, 29,
    96, 64, 13, 29, 132, 0, 0, 13, 114, 0, 0, 3, 23, 64, 14, 31, 160, 64, 14, 31, 196, 0, 0, 13, 114, 0, 0, 0, 74,
    64, 15, 33, 224, 64, 15, 34, 4, 0, 0, 13, 114, 0, 0, 0, 206, 64, 16, 36, 32, 64, 16, 36, 68, 0, 0, 13, 114, 0,
    0, 0, 5, 64, 17, 38, 96, 64, 17, 38, 132, 0, 0, 13, 114, 0, 0, 3, 92, 64, 18, 40, 160, 64, 18, 40, 196, 0, 0,
    13, 114, 0, 0, 1, 131, 64, 19, 42, 224, 64, 19, 43, 4, 0, 0, 13, 114, 0, 0, 3, 73, 64, 20, 45, 32, 64, 20, 45,
    68, 0, 0, 13, 114, 0, 0, 0, 122, 64, 21, 47, 96, 64, 21, 47, 132, 0, 0, 13, 114, 0, 0, 1, 139, 64, 22, 49, 160,
    64, 22, 49, 196, 0, 0, 13, 114, 0, 0, 0, 82, 64, 23, 51, 224, 64, 23, 52, 4, 0, 0, 13, 114, 0, 0, 2, 53, 64, 24,
    54, 32, 64, 24, 54, 68, 0, 0, 13, 114, 0, 0, 1, 18, 64, 25, 56, 96, 64, 25, 56, 132, 0, 0, 13, 114, 0, 0, 0,
    225, 64, 26, 58, 160, 64, 26, 58, 196, 0, 0, 13, 114, 0, 0, 3, 4, 64, 27, 60, 224, 64, 27, 61, 4, 0, 0, 13, 114,
    0, 0, 0, 234
};
const u8 lbl_1_rodata_32920[448] = {
    64, 0, 0, 32, 64, 0, 0, 68, 0, 0, 13, 115, 0, 0, 2, 47, 64, 1, 2, 96, 64, 1, 2, 132, 0, 0, 13, 115, 0, 0, 0, 16,
    64, 2, 4, 160, 64, 2, 4, 196, 0, 0, 13, 115, 0, 0, 3, 37, 64, 3, 6, 224, 64, 3, 7, 4, 0, 0, 13, 115, 0, 0, 0,
    127, 64, 4, 9, 32, 64, 4, 9, 68, 0, 0, 13, 115, 0, 0, 0, 67, 64, 5, 11, 96, 64, 5, 11, 132, 0, 0, 13, 115, 0, 0,
    0, 113, 64, 6, 13, 160, 64, 6, 13, 196, 0, 0, 13, 115, 0, 0, 1, 218, 64, 7, 15, 224, 64, 7, 16, 4, 0, 0, 13,
    115, 0, 0, 0, 118, 64, 8, 18, 32, 64, 8, 18, 68, 0, 0, 13, 115, 0, 0, 1, 233, 64, 9, 20, 96, 64, 9, 20, 132, 0,
    0, 13, 115, 0, 0, 0, 24, 64, 10, 22, 160, 64, 10, 22, 196, 0, 0, 13, 115, 0, 0, 0, 185, 64, 11, 24, 224, 64, 11,
    25, 4, 0, 0, 13, 115, 0, 0, 1, 48, 64, 12, 27, 32, 64, 12, 27, 68, 0, 0, 13, 115, 0, 0, 1, 7, 64, 13, 29, 96,
    64, 13, 29, 132, 0, 0, 13, 115, 0, 0, 3, 20, 64, 14, 31, 160, 64, 14, 31, 196, 0, 0, 13, 115, 0, 0, 3, 61, 64,
    15, 33, 224, 64, 15, 34, 4, 0, 0, 13, 115, 0, 0, 1, 59, 64, 16, 36, 32, 64, 16, 36, 68, 0, 0, 13, 115, 0, 0, 1,
    34, 64, 17, 38, 96, 64, 17, 38, 132, 0, 0, 13, 115, 0, 0, 3, 24, 64, 18, 40, 160, 64, 18, 40, 196, 0, 0, 13,
    115, 0, 0, 1, 133, 64, 19, 42, 224, 64, 19, 43, 4, 0, 0, 13, 115, 0, 0, 2, 13, 64, 20, 45, 32, 64, 20, 45, 68,
    0, 0, 13, 115, 0, 0, 2, 141, 64, 21, 47, 96, 64, 21, 47, 132, 0, 0, 13, 115, 0, 0, 2, 22, 64, 22, 49, 160, 64,
    22, 49, 196, 0, 0, 13, 115, 0, 0, 3, 164, 64, 23, 51, 224, 64, 23, 52, 4, 0, 0, 13, 115, 0, 0, 3, 94, 64, 24,
    54, 32, 64, 24, 54, 68, 0, 0, 13, 115, 0, 0, 2, 69, 64, 25, 56, 96, 64, 25, 56, 132, 0, 0, 13, 115, 0, 0, 0,
    231, 64, 26, 58, 160, 64, 26, 58, 196, 0, 0, 13, 115, 0, 0, 3, 104, 64, 27, 60, 224, 64, 27, 61, 4, 0, 0, 13,
    115, 0, 0, 0, 236
};
const u8 lbl_1_rodata_32AE0[432] = {
    64, 0, 0, 32, 64, 0, 0, 68, 0, 0, 13, 116, 0, 0, 2, 201, 64, 1, 2, 96, 64, 1, 2, 132, 0, 0, 13, 116, 0, 0, 1,
    56, 64, 2, 4, 160, 64, 2, 4, 196, 0, 0, 13, 116, 0, 0, 1, 208, 64, 3, 6, 224, 64, 3, 7, 4, 0, 0, 13, 116, 0, 0,
    1, 72, 64, 4, 9, 32, 64, 4, 9, 68, 0, 0, 13, 116, 0, 0, 2, 93, 64, 5, 11, 96, 64, 5, 11, 132, 0, 0, 13, 116, 0,
    0, 1, 227, 64, 6, 13, 160, 64, 6, 13, 196, 0, 0, 13, 116, 0, 0, 1, 161, 64, 7, 15, 224, 64, 7, 16, 4, 0, 0, 13,
    116, 0, 0, 2, 100, 64, 8, 18, 32, 64, 8, 18, 68, 0, 0, 13, 116, 0, 0, 2, 176, 64, 9, 20, 96, 64, 9, 20, 132, 0,
    0, 13, 116, 0, 0, 2, 177, 64, 10, 22, 160, 64, 10, 22, 196, 0, 0, 13, 116, 0, 0, 1, 242, 64, 11, 24, 224, 64,
    11, 25, 4, 0, 0, 13, 116, 0, 0, 3, 84, 64, 12, 27, 32, 64, 12, 27, 68, 0, 0, 13, 116, 0, 0, 2, 189, 64, 13, 29,
    96, 64, 13, 29, 132, 0, 0, 13, 116, 0, 0, 0, 186, 64, 14, 31, 160, 64, 14, 31, 196, 0, 0, 13, 116, 0, 0, 3, 172,
    64, 15, 33, 224, 64, 15, 34, 4, 0, 0, 13, 116, 0, 0, 0, 199, 64, 16, 36, 32, 64, 16, 36, 68, 0, 0, 13, 116, 0,
    0, 3, 21, 64, 17, 38, 96, 64, 17, 38, 132, 0, 0, 13, 116, 0, 0, 2, 246, 64, 18, 40, 160, 64, 18, 40, 196, 0, 0,
    13, 116, 0, 0, 1, 141, 64, 19, 42, 224, 64, 19, 43, 4, 0, 0, 13, 116, 0, 0, 0, 45, 64, 20, 45, 32, 64, 20, 45,
    68, 0, 0, 13, 116, 0, 0, 2, 64, 64, 21, 47, 96, 64, 21, 47, 132, 0, 0, 13, 116, 0, 0, 2, 37, 64, 22, 49, 160,
    64, 22, 49, 196, 0, 0, 13, 116, 0, 0, 1, 193, 64, 23, 51, 224, 64, 23, 52, 4, 0, 0, 13, 116, 0, 0, 1, 24, 64,
    24, 54, 32, 64, 24, 54, 68, 0, 0, 13, 116, 0, 0, 2, 76, 64, 25, 56, 96, 64, 25, 56, 132, 0, 0, 13, 116, 0, 0, 3,
    132, 64, 26, 58, 160, 64, 26, 58, 196, 0, 0, 13, 116, 0, 0, 1, 60
};
const u8 lbl_1_rodata_32C90[544] = {
    64, 0, 0, 32, 64, 0, 0, 68, 0, 0, 13, 117, 0, 0, 0, 241, 64, 1, 2, 96, 64, 1, 2, 132, 0, 0, 13, 117, 0, 0, 0,
    255, 64, 2, 4, 160, 64, 2, 4, 196, 0, 0, 13, 117, 0, 0, 0, 244, 64, 3, 6, 224, 64, 3, 7, 4, 0, 0, 13, 117, 0, 0,
    2, 198, 64, 4, 9, 32, 64, 4, 9, 68, 0, 0, 13, 117, 0, 0, 3, 34, 64, 5, 11, 96, 64, 5, 11, 132, 0, 0, 13, 117, 0,
    0, 0, 245, 64, 6, 13, 160, 64, 6, 13, 196, 0, 0, 13, 117, 0, 0, 3, 155, 64, 7, 15, 224, 64, 7, 16, 4, 0, 0, 13,
    117, 0, 0, 1, 68, 64, 8, 18, 32, 64, 8, 18, 68, 0, 0, 13, 117, 0, 0, 1, 202, 64, 9, 20, 96, 64, 9, 20, 132, 0,
    0, 13, 117, 0, 0, 1, 206, 64, 10, 22, 160, 64, 10, 22, 196, 0, 0, 13, 117, 0, 0, 0, 35, 64, 11, 24, 224, 64, 11,
    25, 4, 0, 0, 13, 117, 0, 0, 3, 96, 64, 12, 27, 32, 64, 12, 27, 68, 0, 0, 13, 117, 0, 0, 0, 168, 64, 13, 29, 96,
    64, 13, 29, 132, 0, 0, 13, 117, 0, 0, 0, 61, 64, 14, 31, 160, 64, 14, 31, 196, 0, 0, 13, 117, 0, 0, 0, 17, 64,
    15, 33, 224, 64, 15, 34, 4, 0, 0, 13, 117, 0, 0, 1, 168, 64, 16, 36, 32, 64, 16, 36, 68, 0, 0, 13, 117, 0, 0, 1,
    54, 64, 17, 38, 96, 64, 17, 38, 132, 0, 0, 13, 117, 0, 0, 0, 132, 64, 18, 40, 160, 64, 18, 40, 196, 0, 0, 13,
    117, 0, 0, 1, 252, 64, 19, 42, 224, 64, 19, 43, 4, 0, 0, 13, 117, 0, 0, 2, 224, 64, 20, 45, 32, 64, 20, 45, 68,
    0, 0, 13, 117, 0, 0, 2, 133, 64, 21, 47, 96, 64, 21, 47, 132, 0, 0, 13, 117, 0, 0, 0, 205, 64, 22, 49, 160, 64,
    22, 49, 196, 0, 0, 13, 117, 0, 0, 1, 183, 64, 23, 51, 224, 64, 23, 52, 4, 0, 0, 13, 117, 0, 0, 2, 10, 64, 24,
    54, 32, 64, 24, 54, 68, 0, 0, 13, 117, 0, 0, 3, 12, 64, 25, 56, 96, 64, 25, 56, 132, 0, 0, 13, 117, 0, 0, 1,
    143, 64, 26, 58, 160, 64, 26, 58, 196, 0, 0, 13, 117, 0, 0, 0, 115, 64, 27, 60, 224, 64, 27, 61, 4, 0, 0, 13,
    117, 0, 0, 2, 129, 64, 28, 63, 32, 64, 28, 63, 68, 0, 0, 13, 117, 0, 0, 3, 27, 64, 29, 65, 96, 64, 29, 65, 132,
    0, 0, 13, 117, 0, 0, 1, 63, 64, 30, 67, 160, 64, 30, 67, 196, 0, 0, 13, 117, 0, 0, 1, 102, 64, 31, 69, 224, 64,
    31, 70, 4, 0, 0, 13, 117, 0, 0, 0, 142, 64, 32, 72, 32, 64, 32, 72, 68, 0, 0, 13, 117, 0, 0, 0, 178, 64, 33, 74,
    96, 64, 33, 74, 132, 0, 0, 13, 117, 0, 0, 2, 241
};
const u8 lbl_1_rodata_32EB0[448] = {
    64, 0, 0, 32, 64, 0, 0, 68, 0, 0, 13, 118, 0, 0, 1, 57, 64, 1, 2, 96, 64, 1, 2, 132, 0, 0, 13, 118, 0, 0, 3,
    113, 64, 2, 4, 160, 64, 2, 4, 196, 0, 0, 13, 118, 0, 0, 3, 29, 64, 3, 6, 224, 64, 3, 7, 4, 0, 0, 13, 118, 0, 0,
    2, 166, 64, 4, 9, 32, 64, 4, 9, 68, 0, 0, 13, 118, 0, 0, 1, 55, 64, 5, 11, 96, 64, 5, 11, 132, 0, 0, 13, 118, 0,
    0, 1, 236, 64, 6, 13, 160, 64, 6, 13, 196, 0, 0, 13, 118, 0, 0, 1, 237, 64, 7, 15, 224, 64, 7, 16, 4, 0, 0, 13,
    118, 0, 0, 2, 119, 64, 8, 18, 32, 64, 8, 18, 68, 0, 0, 13, 118, 0, 0, 2, 120, 64, 9, 20, 96, 64, 9, 20, 132, 0,
    0, 13, 118, 0, 0, 3, 199, 64, 10, 22, 160, 64, 10, 22, 196, 0, 0, 13, 118, 0, 0, 2, 17, 64, 11, 24, 224, 64, 11,
    25, 4, 0, 0, 13, 118, 0, 0, 0, 63, 64, 12, 27, 32, 64, 12, 27, 68, 0, 0, 13, 118, 0, 0, 2, 134, 64, 13, 29, 96,
    64, 13, 29, 132, 0, 0, 13, 118, 0, 0, 3, 175, 64, 14, 31, 160, 64, 14, 31, 196, 0, 0, 13, 118, 0, 0, 2, 139, 64,
    15, 33, 224, 64, 15, 34, 4, 0, 0, 13, 118, 0, 0, 3, 66, 64, 16, 36, 32, 64, 16, 36, 68, 0, 0, 13, 118, 0, 0, 3,
    177, 64, 17, 38, 96, 64, 17, 38, 132, 0, 0, 13, 118, 0, 0, 3, 71, 64, 18, 40, 160, 64, 18, 40, 196, 0, 0, 13,
    118, 0, 0, 1, 136, 64, 19, 42, 224, 64, 19, 43, 4, 0, 0, 13, 118, 0, 0, 1, 109, 64, 20, 45, 32, 64, 20, 45, 68,
    0, 0, 13, 118, 0, 0, 2, 19, 64, 21, 47, 96, 64, 21, 47, 132, 0, 0, 13, 118, 0, 0, 0, 218, 64, 22, 49, 160, 64,
    22, 49, 196, 0, 0, 13, 118, 0, 0, 2, 25, 64, 23, 51, 224, 64, 23, 52, 4, 0, 0, 13, 118, 0, 0, 2, 59, 64, 24, 54,
    32, 64, 24, 54, 68, 0, 0, 13, 118, 0, 0, 2, 30, 64, 25, 56, 96, 64, 25, 56, 132, 0, 0, 13, 118, 0, 0, 1, 111,
    64, 26, 58, 160, 64, 26, 58, 196, 0, 0, 13, 118, 0, 0, 2, 85, 64, 27, 60, 224, 64, 27, 61, 4, 0, 0, 13, 118, 0,
    0, 3, 210
};
const u8 lbl_1_rodata_33070[448] = {
    64, 0, 0, 32, 64, 0, 0, 68, 0, 0, 13, 119, 0, 0, 0, 242, 64, 1, 2, 96, 64, 1, 2, 132, 0, 0, 13, 119, 0, 0, 3,
    86, 64, 2, 4, 160, 64, 2, 4, 196, 0, 0, 13, 119, 0, 0, 1, 75, 64, 3, 6, 224, 64, 3, 7, 4, 0, 0, 13, 119, 0, 0,
    0, 56, 64, 4, 9, 32, 64, 4, 9, 68, 0, 0, 13, 119, 0, 0, 2, 251, 64, 5, 11, 96, 64, 5, 11, 132, 0, 0, 13, 119, 0,
    0, 1, 222, 64, 6, 13, 160, 64, 6, 13, 196, 0, 0, 13, 119, 0, 0, 1, 223, 64, 7, 15, 224, 64, 7, 16, 4, 0, 0, 13,
    119, 0, 0, 1, 224, 64, 8, 18, 32, 64, 8, 18, 68, 0, 0, 13, 119, 0, 0, 2, 95, 64, 9, 20, 96, 64, 9, 20, 132, 0,
    0, 13, 119, 0, 0, 1, 226, 64, 10, 22, 160, 64, 10, 22, 196, 0, 0, 13, 119, 0, 0, 3, 108, 64, 11, 24, 224, 64,
    11, 25, 4, 0, 0, 13, 119, 0, 0, 2, 164, 64, 12, 27, 32, 64, 12, 27, 68, 0, 0, 13, 119, 0, 0, 2, 168, 64, 13, 29,
    96, 64, 13, 29, 132, 0, 0, 13, 119, 0, 0, 3, 31, 64, 14, 31, 160, 64, 14, 31, 196, 0, 0, 13, 119, 0, 0, 3, 194,
    64, 15, 33, 224, 64, 15, 34, 4, 0, 0, 13, 119, 0, 0, 0, 198, 64, 16, 36, 32, 64, 16, 36, 68, 0, 0, 13, 119, 0,
    0, 3, 204, 64, 17, 38, 96, 64, 17, 38, 132, 0, 0, 13, 119, 0, 0, 2, 136, 64, 18, 40, 160, 64, 18, 40, 196, 0, 0,
    13, 119, 0, 0, 1, 126, 64, 19, 42, 224, 64, 19, 43, 4, 0, 0, 13, 119, 0, 0, 3, 127, 64, 20, 45, 32, 64, 20, 45,
    68, 0, 0, 13, 119, 0, 0, 0, 214, 64, 21, 47, 96, 64, 21, 47, 132, 0, 0, 13, 119, 0, 0, 1, 58, 64, 22, 49, 160,
    64, 22, 49, 196, 0, 0, 13, 119, 0, 0, 0, 217, 64, 23, 51, 224, 64, 23, 52, 4, 0, 0, 13, 119, 0, 0, 0, 221, 64,
    24, 54, 32, 64, 24, 54, 68, 0, 0, 13, 119, 0, 0, 2, 57, 64, 25, 56, 96, 64, 25, 56, 132, 0, 0, 13, 119, 0, 0, 1,
    20, 64, 26, 58, 160, 64, 26, 58, 196, 0, 0, 13, 119, 0, 0, 0, 226, 64, 27, 60, 224, 64, 27, 61, 4, 0, 0, 13,
    119, 0, 0, 2, 80
};
const u8 lbl_1_rodata_33230[448] = {
    64, 0, 0, 32, 64, 0, 0, 68, 0, 0, 13, 120, 0, 0, 3, 52, 64, 1, 2, 96, 64, 1, 2, 132, 0, 0, 13, 120, 0, 0, 0, 92,
    64, 2, 4, 160, 64, 2, 4, 196, 0, 0, 13, 120, 0, 0, 1, 71, 64, 3, 6, 224, 64, 3, 7, 4, 0, 0, 13, 120, 0, 0, 3,
    106, 64, 4, 9, 32, 64, 4, 9, 68, 0, 0, 13, 120, 0, 0, 0, 68, 64, 5, 11, 96, 64, 5, 11, 132, 0, 0, 13, 120, 0, 0,
    2, 249, 64, 6, 13, 160, 64, 6, 13, 196, 0, 0, 13, 120, 0, 0, 1, 220, 64, 7, 15, 224, 64, 7, 16, 4, 0, 0, 13,
    120, 0, 0, 2, 45, 64, 8, 18, 32, 64, 8, 18, 68, 0, 0, 13, 120, 0, 0, 0, 253, 64, 9, 20, 96, 64, 9, 20, 132, 0,
    0, 13, 120, 0, 0, 0, 41, 64, 10, 22, 160, 64, 10, 22, 196, 0, 0, 13, 120, 0, 0, 0, 7, 64, 11, 24, 224, 64, 11,
    25, 4, 0, 0, 13, 120, 0, 0, 3, 227, 64, 12, 27, 32, 64, 12, 27, 68, 0, 0, 13, 120, 0, 0, 3, 214, 64, 13, 29, 96,
    64, 13, 29, 132, 0, 0, 13, 120, 0, 0, 2, 190, 64, 14, 31, 160, 64, 14, 31, 196, 0, 0, 13, 120, 0, 0, 0, 109, 64,
    15, 33, 224, 64, 15, 34, 4, 0, 0, 13, 120, 0, 0, 3, 60, 64, 16, 36, 32, 64, 16, 36, 68, 0, 0, 13, 120, 0, 0, 0,
    73, 64, 17, 38, 96, 64, 17, 38, 132, 0, 0, 13, 120, 0, 0, 1, 246, 64, 18, 40, 160, 64, 18, 40, 196, 0, 0, 13,
    120, 0, 0, 0, 119, 64, 19, 42, 224, 64, 19, 43, 4, 0, 0, 13, 120, 0, 0, 3, 198, 64, 20, 45, 32, 64, 20, 45, 68,
    0, 0, 13, 120, 0, 0, 0, 64, 64, 21, 47, 96, 64, 21, 47, 132, 0, 0, 13, 120, 0, 0, 0, 75, 64, 22, 49, 160, 64,
    22, 49, 196, 0, 0, 13, 120, 0, 0, 1, 62, 64, 23, 51, 224, 64, 23, 52, 4, 0, 0, 13, 120, 0, 0, 3, 180, 64, 24,
    54, 32, 64, 24, 54, 68, 0, 0, 13, 120, 0, 0, 3, 232, 64, 25, 56, 96, 64, 25, 56, 132, 0, 0, 13, 120, 0, 0, 2,
    123, 64, 26, 58, 160, 64, 26, 58, 196, 0, 0, 13, 120, 0, 0, 3, 209, 64, 27, 60, 224, 64, 27, 61, 4, 0, 0, 13,
    120, 0, 0, 1, 40
};
const u8 lbl_1_rodata_333F0[496] = {
    64, 0, 0, 32, 64, 0, 0, 68, 0, 0, 13, 121, 0, 0, 0, 76, 64, 1, 2, 96, 64, 1, 2, 132, 0, 0, 13, 121, 0, 0, 0,
    107, 64, 2, 4, 160, 64, 2, 4, 196, 0, 0, 13, 121, 0, 0, 1, 150, 64, 3, 6, 224, 64, 3, 7, 4, 0, 0, 13, 121, 0, 0,
    1, 212, 64, 4, 9, 32, 64, 4, 9, 68, 0, 0, 13, 121, 0, 0, 3, 28, 64, 5, 11, 96, 64, 5, 11, 132, 0, 0, 13, 121, 0,
    0, 2, 158, 64, 6, 13, 160, 64, 6, 13, 196, 0, 0, 13, 121, 0, 0, 3, 222, 64, 7, 15, 224, 64, 7, 16, 4, 0, 0, 13,
    121, 0, 0, 3, 101, 64, 8, 18, 32, 64, 8, 18, 68, 0, 0, 13, 121, 0, 0, 1, 119, 64, 9, 20, 96, 64, 9, 20, 132, 0,
    0, 13, 121, 0, 0, 3, 50, 64, 10, 22, 160, 64, 10, 22, 196, 0, 0, 13, 121, 0, 0, 3, 103, 64, 11, 24, 224, 64, 11,
    25, 4, 0, 0, 13, 121, 0, 0, 1, 239, 64, 12, 27, 32, 64, 12, 27, 68, 0, 0, 13, 121, 0, 0, 1, 171, 64, 13, 29, 96,
    64, 13, 29, 132, 0, 0, 13, 121, 0, 0, 1, 172, 64, 14, 31, 160, 64, 14, 31, 196, 0, 0, 13, 121, 0, 0, 2, 221, 64,
    15, 33, 224, 64, 15, 34, 4, 0, 0, 13, 121, 0, 0, 3, 41, 64, 16, 36, 32, 64, 16, 36, 68, 0, 0, 13, 121, 0, 0, 1,
    180, 64, 17, 38, 96, 64, 17, 38, 132, 0, 0, 13, 121, 0, 0, 2, 131, 64, 18, 40, 160, 64, 18, 40, 196, 0, 0, 13,
    121, 0, 0, 0, 197, 64, 19, 42, 224, 64, 19, 43, 4, 0, 0, 13, 121, 0, 0, 0, 43, 64, 20, 45, 32, 64, 20, 45, 68,
    0, 0, 13, 121, 0, 0, 2, 9, 64, 21, 47, 96, 64, 21, 47, 132, 0, 0, 13, 121, 0, 0, 0, 58, 64, 22, 49, 160, 64, 22,
    49, 196, 0, 0, 13, 121, 0, 0, 3, 76, 64, 23, 51, 224, 64, 23, 52, 4, 0, 0, 13, 121, 0, 0, 0, 23, 64, 24, 54, 32,
    64, 24, 54, 68, 0, 0, 13, 121, 0, 0, 0, 175, 64, 25, 56, 96, 64, 25, 56, 132, 0, 0, 13, 121, 0, 0, 2, 128, 64,
    26, 58, 160, 64, 26, 58, 196, 0, 0, 13, 121, 0, 0, 2, 71, 64, 27, 60, 224, 64, 27, 61, 4, 0, 0, 13, 121, 0, 0,
    3, 63, 64, 28, 63, 32, 64, 28, 63, 68, 0, 0, 13, 121, 0, 0, 2, 86, 64, 29, 65, 96, 64, 29, 65, 132, 0, 0, 13,
    121, 0, 0, 2, 91, 64, 30, 67, 160, 64, 30, 67, 196, 0, 0, 13, 121, 0, 0, 0, 33
};
const u8 lbl_1_rodata_335E0[480] = {
    64, 0, 0, 32, 64, 0, 0, 68, 0, 0, 13, 122, 0, 0, 0, 160, 64, 1, 2, 96, 64, 1, 2, 132, 0, 0, 13, 122, 0, 0, 3,
    53, 64, 2, 4, 160, 64, 2, 4, 196, 0, 0, 13, 122, 0, 0, 1, 207, 64, 3, 6, 224, 64, 3, 7, 4, 0, 0, 13, 122, 0, 0,
    1, 159, 64, 4, 9, 32, 64, 4, 9, 68, 0, 0, 13, 122, 0, 0, 3, 110, 64, 5, 11, 96, 64, 5, 11, 132, 0, 0, 13, 122,
    0, 0, 2, 208, 64, 6, 13, 160, 64, 6, 13, 196, 0, 0, 13, 122, 0, 0, 1, 228, 64, 7, 15, 224, 64, 7, 16, 4, 0, 0,
    13, 122, 0, 0, 2, 49, 64, 8, 18, 32, 64, 8, 18, 68, 0, 0, 13, 122, 0, 0, 0, 150, 64, 9, 20, 96, 64, 9, 20, 132,
    0, 0, 13, 122, 0, 0, 3, 233, 64, 10, 22, 160, 64, 10, 22, 196, 0, 0, 13, 122, 0, 0, 2, 105, 64, 11, 24, 224, 64,
    11, 25, 4, 0, 0, 13, 122, 0, 0, 2, 106, 64, 12, 27, 32, 64, 12, 27, 68, 0, 0, 13, 122, 0, 0, 1, 83, 64, 13, 29,
    96, 64, 13, 29, 132, 0, 0, 13, 122, 0, 0, 2, 109, 64, 14, 31, 160, 64, 14, 31, 196, 0, 0, 13, 122, 0, 0, 2, 110,
    64, 15, 33, 224, 64, 15, 34, 4, 0, 0, 13, 122, 0, 0, 3, 89, 64, 16, 36, 32, 64, 16, 36, 68, 0, 0, 13, 122, 0, 0,
    1, 93, 64, 17, 38, 96, 64, 17, 38, 132, 0, 0, 13, 122, 0, 0, 3, 197, 64, 18, 40, 160, 64, 18, 40, 196, 0, 0, 13,
    122, 0, 0, 0, 133, 64, 19, 42, 224, 64, 19, 43, 4, 0, 0, 13, 122, 0, 0, 0, 4, 64, 20, 45, 32, 64, 20, 45, 68, 0,
    0, 13, 122, 0, 0, 1, 2, 64, 21, 47, 96, 64, 21, 47, 132, 0, 0, 13, 122, 0, 0, 3, 118, 64, 22, 49, 160, 64, 22,
    49, 196, 0, 0, 13, 122, 0, 0, 2, 36, 64, 23, 51, 224, 64, 23, 52, 4, 0, 0, 13, 122, 0, 0, 0, 30, 64, 24, 54, 32,
    64, 24, 54, 68, 0, 0, 13, 122, 0, 0, 2, 233, 64, 25, 56, 96, 64, 25, 56, 132, 0, 0, 13, 122, 0, 0, 2, 234, 64,
    26, 58, 160, 64, 26, 58, 196, 0, 0, 13, 122, 0, 0, 2, 235, 64, 27, 60, 224, 64, 27, 61, 4, 0, 0, 13, 122, 0, 0,
    2, 237, 64, 28, 63, 32, 64, 28, 63, 68, 0, 0, 13, 122, 0, 0, 0, 228, 64, 29, 65, 96, 64, 29, 65, 132, 0, 0, 13,
    122, 0, 0, 2, 39
};
void *lbl_1_data_141D88[38] = {
    0, 0, (void *)AlbumCard_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)AlbumCard_SetTeam, (void *)AlbumCard_SetUniformNumber,
    (void *)AlbumCard_SetAge, (void *)AlbumCard_SetBirthDate, (void *)AlbumCard_SetHeight, (void *)AlbumCard_SetWeight, (void *)AlbumCard_SetDebut,
    (void *)AlbumCard_SetPosition, (void *)fn_1_4EA624, (void *)AlbumCard_SetThrowingHand, (void *)AlbumCard_SetBattingSide, (void *)fn_1_4EA63C,
    (void *)fn_1_4EA6C0, (void *)fn_1_4EA748, (void *)fn_1_4EA7CC, (void *)fn_1_4EA97C, (void *)fn_1_4EA988,
    (void *)fn_1_4EA994, (void *)fn_1_4EA9A0, (void *)fn_1_4EA9AC, (void *)AlbumCard_SetPhoto, (void *)AlbumCard_Refresh,
    (void *)AlbumCard_Build
};
Ent141E20 * gCardPhotos[32] = {
    0, (Ent141E20 *)&lbl_1_rodata_2FEB0, (Ent141E20 *)&lbl_1_rodata_300B0, (Ent141E20 *)&lbl_1_rodata_30280,
    (Ent141E20 *)&lbl_1_rodata_30490, (Ent141E20 *)&lbl_1_rodata_306C0, (Ent141E20 *)&lbl_1_rodata_308B0,
    (Ent141E20 *)&lbl_1_rodata_30A60, (Ent141E20 *)&lbl_1_rodata_30C30, (Ent141E20 *)&lbl_1_rodata_30E20,
    (Ent141E20 *)&lbl_1_rodata_30FE0, (Ent141E20 *)&lbl_1_rodata_31190, (Ent141E20 *)&lbl_1_rodata_31390,
    (Ent141E20 *)&lbl_1_rodata_31590, (Ent141E20 *)&lbl_1_rodata_31760, (Ent141E20 *)&lbl_1_rodata_31990,
    (Ent141E20 *)&lbl_1_rodata_31B90, (Ent141E20 *)&lbl_1_rodata_31DC0, (Ent141E20 *)&lbl_1_rodata_31FC0,
    (Ent141E20 *)&lbl_1_rodata_321B0, (Ent141E20 *)&lbl_1_rodata_323C0, (Ent141E20 *)&lbl_1_rodata_325A0,
    (Ent141E20 *)&lbl_1_rodata_32760, (Ent141E20 *)&lbl_1_rodata_32920, (Ent141E20 *)&lbl_1_rodata_32AE0,
    (Ent141E20 *)&lbl_1_rodata_32C90, (Ent141E20 *)&lbl_1_rodata_32EB0, (Ent141E20 *)&lbl_1_rodata_33070,
    (Ent141E20 *)&lbl_1_rodata_33230, (Ent141E20 *)&lbl_1_rodata_333F0, (Ent141E20 *)&lbl_1_rodata_335E0, 0
};

__declspec(section ".rodata") u8 gCardPhotoCounts[32] = {
    0, 32, 29, 33, 35, 31, 27, 29, 31, 28, 27, 32, 32, 29, 35, 32,
    35, 32, 31, 33, 30, 28, 28, 28, 27, 34, 28, 28, 28, 31, 30, 0
};
