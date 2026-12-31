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
extern void *gCardTeamPlayers[];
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

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma opt_strength_reduction off
#pragma opt_loop_invariants off
#pragma opt_propagation off
class D4EED48 { public: virtual ~D4EED48(); };
extern "C" void Blinker_Destroy(void *, s32);
extern "C" void Fader_Destroy(void *, s32);
/* Destructor: frees every part, then the members and the base class. */

#pragma opt_propagation reset
#pragma opt_loop_invariants reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern void MenuScreen_Build(void *);
extern void Screen_AddHelpItem(void *, s32);
extern void Screen_AddHelpLabel(void *, s32, s32, void *);
extern void CardTeamMenu_BuildParts(void *);
extern void *Engine_GetSound();
extern void Sound_PlayMusic();
const s32 files4EF20C[39] = { 0x1F, 0x647, 0x392, 0x687, 0xBDD, 0x84, 0x83, 0x85, 0x87, 0x88, 0x89, 0x8A, 0x8B, 0x8C, 0x8D, 0x8E, 0x8F, 0x90, 0x91, 0x92, 0x93, 0x94, 0x95, 0x96, 0x97, 0x98, 0x99, 0x9A, 0x9B, 0x9C, 0x9D, 0x9E, 0x9F, 0xA0, 0xA1, 0xA2, 0xBF1, 0xBEF, 0 };
void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);

void CardTeamMenu_RequestFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), (void *)files4EF20C, 1);
    Screen_SetState(arg0, 2);
}

void CardTeamMenu_Build(void *arg0) {
    MenuScreen_Build(arg0);
    if (Scene_LoadCursor(Scene_GetManager(), 0x40, 0) != 0) {
        *(u8 *)((u8 *)arg0 + 0x2938) = 1;
    }
    Screen_AddHelpItem(arg0, 0);
    Screen_AddHelpItem(arg0, 1);
    Screen_AddHelpLabel(arg0, 2, 0x392, (void *)0x4003B684);
    Screen_AddHelpItem(arg0, 4);
    CardTeamMenu_BuildParts(arg0);
    Screen_SetState(arg0, 5);
}

void CardTeamMenu_Refresh(void *arg0) {
    Sound_PlayMusic(Engine_GetSound(), 0x3c16, 0);
    MenuScreen_Refresh(arg0);
}

void CardTeamMenu_StartLeave(void *arg0) {
    fn_1_17308(arg0);
}
#pragma cplusplus on
extern "C" void CardTeamMenu_RefreshTeam(void *self_);
extern "C" s32 Input_IsNextTabPressed(...);
extern "C" s32 Input_IsPreviousTabPressed(...);
extern "C" void CardTeamMenu_ScrollComment(u8 *arg0);
extern "C" s32 TeamGrid_MoveRight(...);
extern "C" s32 TeamGrid_MoveDown(...);
extern "C" s32 TeamGrid_IsAtRight(...);
extern "C" s32 Input_IsRightPressed(...);
extern "C" void CardTeamMenu_TurnComment(u8 *arg0, s32 arg1);
extern "C" s32 TeamGrid_MoveLeft(...);
extern "C" s32 TeamGrid_MoveUp(...);
extern "C" s32 TeamGrid_IsAtLeft(...);
extern "C" s32 Input_IsLeftPressed(...);
extern "C" s32 Input_IsDeletePressed(...);
extern "C" void CardTeamMenu_ToggleComment(u8 *self);
extern "C" s32 ExtrasSave_StartSave(...);
extern "C" s32 ExtrasSave_Get(...);
extern "C" s32 Blinker_Update(...);
extern "C" s32 SlideGroup_IsOver(...);
extern "C" s32 SlideGroup_Update(...);
extern "C" s32 Screen_Update(...);
class A4EF334 { public: virtual void v8(); virtual void vC(); virtual void v10(s32); };
class B4EF334 { public: virtual void v8(); virtual void vC(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(void *); };
class C4EF334 { public: virtual void v8(); virtual void vC(); virtual void v10(); virtual void v14(); virtual void v18(); virtual s32 v1C(); };
class D4EF334 { public: virtual void v8(); virtual void vC(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual s32 v38(); };
class S4EF334 { public: virtual void v8(); virtual void vC(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C(); virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C(); virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9C(); virtual void vA0(); virtual void vA4(); virtual void vA8(); virtual void vAC(); virtual void vB0(); virtual void vB4(); virtual s32 vB8(void *); virtual s32 vBC(); };
extern "C" void CardTeamMenu_Update(u8 *self)
{
    s32 moved;

    ((s32 (*)(s32))Screen_Update)((s32)(self));
    moved = 0;
    if (self[0x293B]) {
        self[0x293B] = 0;
        ((A4EF334 *)(self + 0x2DF0))->v10(self[0x293A]);
        return;
    }
    if (self[0x293C]) {
        ((s32 (*)(s32))SlideGroup_Update)((s32)(self + 0x29A0));
        ((s32 (*)(s32))SlideGroup_Update)((s32)(self + 0x29BC));
        if (((s32 (*)(void *))SlideGroup_IsOver)(self + 0x29A0) && ((s32 (*)(void *))SlideGroup_IsOver)(self + 0x29BC)) {
            u16 buf[0x400];
            self[0x293C] = 0;
            SlideGroup_Reset(self + 0x29A0);
            SlideGroup_Reset(self + 0x29BC);
            TeamWordmark_SetTeam(*(void **)(self + 0x30AC), TeamGrid_GetTeam(*(void **)(self + 0x2A78), 0));
            (*(B4EF334 **)(self + 0x30A8))->v44(TeamGrid_GetTeam(*(void **)(self + 0x2A78), 0));
            CardTeamMenu_LoadComment(self, buf);
            CardTeamMenu_ShowCommentLines(self, buf, 0);
            ((A4EF334 *)(self + 0x30C0))->v10(0);
            Pane_SetY(self + 0x32A0, 0.0f);
            *(s16 *)(self + 0x30B0) = 0;
            ScrollBar_SetCount(*(void **)(self + 0x30B8), *(s16 *)(self + 0x30B2));
            if (*(s16 *)(self + 0x30B2) > 10) {
                ScrollBar_SetPosition(*(void **)(self + 0x30B8), *(s16 *)(self + 0x30B0) + 9, 0);
            }
        }
        return;
    }
    if (self[0x2ED0]) {
        if (((C4EF334 *)(self + 0x29E0))->v1C()) {
            self[0x2ED0] = 0;
        } else {
            return;
        }
    }
    if (!self[0x293A]) {
        ((s32 (*)(s32))Blinker_Update)((s32)(self + 0x2DB4));
    }
    if (self[0x2939]) {
        switch (*(s32 *)(self + 0x2940)) {
        case 0:
            ((s32 (*)(s32))ExtrasSave_StartSave)((s32)(((void *(*)(void))ExtrasSave_Get)()));
            *(s32 *)(self + 0x2940) = 1;
            break;
        case 1:
            if (((D4EF334 *(*)(void))ExtrasSave_Get)()->v38()) {
                *(s32 *)(self + 0x2940) = 2;
            }
            break;
        case 2:
            Screen_SetState(self, 7);
            break;
        }
        return;
    }
    if (Input_IsAcceptPressed(0)) {
        if (!self[0x293A]) {
            if (((S4EF334 *)self)->vB8(TeamGrid_GetTeam(*(void **)(self + 0x2A78), 0))) {
                Sound_PlayEffect((void *)Engine_GetSound(), 0x1001);
                Screen_SetState(self, 7);
            }
        }
    } else if (Input_IsCancelPressed(0)) {
        Sound_PlayEffect((void *)Engine_GetSound(), 0x1002);
        if (self[0x293A]) {
            ((s32 (*)(s32))CardTeamMenu_ToggleComment)((s32)(self));
        } else if (((S4EF334 *)self)->vBC()) {
            Sound_PlayEffect((void *)Engine_GetSound(), 0x408);
            Screen_SetState(self, 7);
        }
    } else if (((s32 (*)(s32))Input_IsDeletePressed)(0)) {
        Sound_PlayEffect((void *)Engine_GetSound(), 0x1001);
        ((s32 (*)(s32))CardTeamMenu_ToggleComment)((s32)(self));
        return;
    } else if (((s32 (*)(s32))Input_IsLeftPressed)(0)) {
        Sound_PlayEffect((void *)Engine_GetSound(), 0x1000);
        if (self[0x293A] && ((s32 (*)(void *))TeamGrid_IsAtLeft)(*(void **)(self + 0x2A78))) {
            ((s32 (*)(s32))TeamGrid_MoveUp)((s32)(*(void **)(self + 0x2A78)));
        }
        ((s32 (*)(s32))TeamGrid_MoveLeft)((s32)(*(void **)(self + 0x2A78)));
        if (self[0x293A]) {
            CardTeamMenu_TurnComment(self, 1);
        }
        moved = 1;
    } else if (((s32 (*)(s32))Input_IsRightPressed)(0)) {
        Sound_PlayEffect((void *)Engine_GetSound(), 0x1000);
        if (self[0x293A] && ((s32 (*)(void *))TeamGrid_IsAtRight)(*(void **)(self + 0x2A78))) {
            ((s32 (*)(s32))TeamGrid_MoveDown)((s32)(*(void **)(self + 0x2A78)));
        }
        ((s32 (*)(s32))TeamGrid_MoveRight)((s32)(*(void **)(self + 0x2A78)));
        if (self[0x293A]) {
            CardTeamMenu_TurnComment(self, 0);
        }
        moved = 1;
    } else if (Input_IsUpPressed(0)) {
        if (!self[0x293A]) {
            Sound_PlayEffect((void *)Engine_GetSound(), 0x1000);
            ((s32 (*)(s32))TeamGrid_MoveUp)((s32)(*(void **)(self + 0x2A78)));
            moved = 1;
        } else if (*(s16 *)(self + 0x30B0) > 0) {
            *(s16 *)(self + 0x30B0) -= 1;
            CardTeamMenu_ScrollComment(self);
        }
    } else if (Input_IsDownPressed(0)) {
        if (!self[0x293A]) {
            Sound_PlayEffect((void *)Engine_GetSound(), 0x1000);
            ((s32 (*)(s32))TeamGrid_MoveDown)((s32)(*(void **)(self + 0x2A78)));
            moved = 1;
        } else if (*(s16 *)(self + 0x30B0) < *(s16 *)(self + 0x30B2) - 10) {
            *(s16 *)(self + 0x30B0) += 1;
            CardTeamMenu_ScrollComment(self);
        }
    } else if (!((s32 (*)(s32))Input_IsPreviousTabPressed)(0)) {
        ((void (*)(s32))Input_IsNextTabPressed)(0);
    }
    if (moved) {
        ((s32 (*)(s32))CardTeamMenu_RefreshTeam)((s32)(self));
    }
        if (self[0x293A] && *(s16 *)(self + 0x30B2) > 10) {
            ScrollBar_SetPosition(*(void **)(self + 0x30B8), *(s16 *)(self + 0x30B0) + 9, 0);
        }
    CardTeamMenu_RefreshDivision(self);
}
#pragma cplusplus reset


#pragma cplusplus on
extern "C" s32 CardTeamMenu_SelectOption(Obj4EF *arg0, s32 arg1) {
    arg0->vfC0(0x3f, 0);
    Scene_SaveCursor(Scene_GetManager(), Scene_GetCurrent(Scene_GetManager()), arg1);
    return 1;
}

#pragma cplusplus on
extern "C" s32 CardTeamMenu_GoBack(Obj4EF *arg0) {
    Scene_LoadCursor(Scene_GetManager(), 0x40, 1);
    if (CardTeamMenu_IsFromShop() != 0) {
        Scene_ForgetAfter(Scene_GetManager(), 5);
        arg0->vfC0(0x2a, 0);
        CardTeamMenu_SetFromShop(0);
    } else {
        arg0->vfC0(0x1a1, 0);
    }
    if (arg0->unk2938 != 0) {
        arg0->unk2939 = 1;
        arg0->unk2940 = 0;
        return 0;
    }
    return 1;
}
#pragma cplusplus reset

#pragma cplusplus reset

extern u8 gIsCardMenuFromShop[8];
int CardTeamMenu_IsFromShop(void);
int CardTeamMenu_IsFromShop(void) {
    return gIsCardMenuFromShop[0];
}

void CardTeamFile_SwapWord(u32 *arg0);
void CardTeamMenu_SetFromShop(u8 arg0) {
    gIsCardMenuFromShop[0] = arg0;
}
#pragma dont_inline off
#pragma inline_depth(8)
#pragma explicit_zero_data on
#pragma cplusplus on
struct V4EF980 { virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(f32, f32); };
static inline void pos4EF980(void *o, f32 x, f32 y) { ((V4EF980 *)o)->v3C(x, y); }
static inline void show4EF980(void *o, s32 on) { ((V4EF980 *)o)->v10(on); }
#pragma cplusplus reset
typedef struct { f32 x, y, z, w; } V4a;
typedef V4a Vec4EF980 __attribute__((aligned(16)));
s32 lbl_1_data_141FC8 = 1073984500;
s32 lbl_1_data_141FCC = 1073984560;
s32 lbl_1_data_141FD0[8] = { 1073983408, 1073983412, 1073983416, 1073983392, 1073983396, 1073983400, 1073983404, 0 };
static s32 d2[4] = { 1073985264, 1073985336, 1073985408, 1073985480 };
s32 lbl_1_data_142000[2] = { 1073983420, 0 };
static s32 d4[6] = { 1073984884, 1073984956, 1073985028, 1073984668, 1073984740, 1073984812 };
s32 lbl_1_data_142020[2] = { 1073983424, 0 };

extern void *Pane_SetPosXY(void *, f32, f32);
static inline void put4EF980(void *o, f32 x, f32 y) { Pane_SetPosXY(o, x, y); }
typedef struct { u8 pad0[0x2a88]; void *A[7]; u8 pad1[0x2ddc - 0x2aa4]; void *D[2]; u8 pad2[0x3460 - 0x2de4]; void *B[22]; void *C[22]; } S4EF980;
void CardTeamMenu_BuildParts(void *self_) {
    u8 *self = (u8 *)self_;
    void *Screen_GetLayer(void *, s32);
    void *Screen_CreatePanel(s32, s32);
    s32 Scene_GetCurrent(void *);
    void *Label_Add(void *, s32, s32);
    void TeamWordmark_SetTeam(void *, void *);
    void *TeamGrid_GetTeam(void *, s32);
    s32 Label_GetLetterHeight(void *);
    void Screen_AttachNode(void *, void *);
    void *Scene_GetManager(void);
    s32 Scene_LoadCursor(void *, s32, s32);
    void NumberText_SetColor(void *, s32);
    void Math_ClearVec4(void *);
    void Math_CopyVec4_F118(void *, void *);
    void *Pane_SetPosXY(void *, f32, f32);
    void Pane_SetRoot(void *, s32);
    s16 *Layout_GetPlace(s32, s32);
    void Picture_SetAutoPos(void *, s32);
    void Picture_Load(void *, s32, s32);
    void Picture_SetData(void *, s32);
    void fn_1_E5030(void *, s32, s32);
    void Screen_AddPicture(void *, s32, s32, s32);
    void *TeamGrid_New(void *, void *, s32, s32, s32, s32, s32, s32, f32);
    void fn_1_3EAEC(void *, s32);
    void TeamGrid_SetPos(void *, f32, f32);
    s32 Scene_HasCursor(void *, s32);
    void TeamGrid_SetTeam(void *, s32, s32);
    void TeamGrid_SetIndex(void *, s32, s32);
    void *TeamWordmark_CreateIn(void *, s32, s32);
    void *TeamCell_Create(void *, void *, s32);
    void *NumberText_Create(void *, s32, s32);
    void NumberText_SetAlign(void *, s32);
    void *SurfBuilder_Create(s32);
    void TeamGrid_GetTeamPos(Vec4EF980 *, void *, s32);
    s32 CardCollection_GetCardCount(s32);
    s32 CardCollection_GetState(s32, s32);
    void SurfBuilder_AddFromFileAt(void *, s32, s32, s16, s16);
    s32 SurfBuilder_Build(void *, s32);
    void Blinker_Add(void *, void *, s32, s32);
    void Blinker_SetFade(void *, s32);
    void *ScreenShade_Add(void *);
    void Math_ClearRect(Vec4EF980 *);
    void Pane_SetTreeRect(void *, Vec4EF980 *);
    void Pane_SetClipping(void *, s32);
    void Pane_SetRectTransformed(void *, s32);
    void *ScrollBar_Add(void *, void *, s32, s32, s32, s32, s32, s32, f32);
    void *fn_1_10D1C(void *);
    void ScrollBar_SetPos(void *, f32, f32);
    void *Screen_CreateButtonIcon(void *, s32);
    void *YesNoWindow_Add(void *, s32, s32, s32, s32);
    void CardTeamMenu_RefreshTeam(void *);
    s16 *p;
    s32 i;
    s32 k;
    Vec4EF980 v[30];
    u8 flags[30];
    Vec4EF980 w;
    Vec4EF980 u;
    Vec4EF980 tmp;
    fn_1_E5030(self, 0x392, lbl_1_data_141FC8);
    Screen_AddPicture(self, 0x392, lbl_1_data_141FCC, 8);
    *(void **)(self + 0x2a78) = TeamGrid_New(self, Screen_GetLayer(self, 4), 0, 0xa, 3, 0x92, 0, 0, 0.0f);
    fn_1_3EAEC(*(void **)(self + 0x2a78), 0);
    p = Layout_GetPlace(0x392, 0x40000088);
    TeamGrid_SetPos(*(void **)(self + 0x2a78), p[0], p[1]);
    if (Scene_HasCursor(Scene_GetManager(), Scene_GetCurrent(Scene_GetManager()))) {
        TeamGrid_SetTeam(*(void **)(self + 0x2a78), Scene_LoadCursor(Scene_GetManager(), Scene_GetCurrent(Scene_GetManager()), 1), 0);
    } else {
        TeamGrid_SetIndex(*(void **)(self + 0x2a78), 0, 0);
    }
    *(void **)(self + 0x2a84) = TeamWordmark_CreateIn(Screen_GetLayer(self, 8), 2, 0);
    Pane_SetRoot(*(void **)(self + 0x2a84), 0);
    p = Layout_GetPlace(0x392, 0x40000084);
    Pane_SetPosXY(*(void **)(self + 0x2a84), p[0], p[1]);
    TeamWordmark_SetTeam(*(void **)(self + 0x2a84), TeamGrid_GetTeam(*(void **)(self + 0x2a78), 0));
    *(void **)(self + 0x2a7c) = Screen_CreatePanel((s32)Screen_GetLayer(self, 8), 4);
    Pane_SetRoot(*(void **)(self + 0x2a7c), 0);
    pos4EF980(*(void **)(self + 0x2a7c), 78.0f, 65.0f);
    p = Layout_GetPlace(0x392, 0x40000080);
    Pane_SetPosXY(*(void **)(self + 0x2a7c), p[0], p[1]);
    *(void **)(self + 0x2a80) = TeamCell_Create(*(void **)(self + 0x2a7c), TeamGrid_GetTeam(*(void **)(self + 0x2a78), 0), 2);
    Pane_SetRoot(*(void **)(self + 0x2a80), 0);
    p = Layout_GetPlace(0x1f, 0x40091500);
    Pane_SetPosXY(*(void **)(self + 0x2a80), p[0], p[1]);
    for (k = 0; k < 7; k++) {
        ((S4EF980 *)self)->A[k] = NumberText_Create(Screen_GetLayer(self, 8), 0, 0x10);
        Pane_SetRoot(((S4EF980 *)self)->A[k], 0);
        NumberText_SetColor(((S4EF980 *)self)->A[k], 3);
        p = Layout_GetPlace(0x392, lbl_1_data_141FD0[k]);
        Pane_SetPosXY(((S4EF980 *)self)->A[k], p[0], p[1]);
        NumberText_SetAlign(((S4EF980 *)self)->A[k], 1);
    }
    *(void **)(self + 0x2aa4) = NumberText_Create(Screen_GetLayer(self, 8), 0, 0x10);
    Pane_SetRoot(*(void **)(self + 0x2aa4), 0);
    NumberText_SetColor(*(void **)(self + 0x2aa4), 3);
    p = Layout_GetPlace(0x392, lbl_1_data_142000[0]);
    Pane_SetPosXY(*(void **)(self + 0x2aa4), p[0], p[1]);
    NumberText_SetAlign(*(void **)(self + 0x2aa4), 1);
    Screen_AttachNode(self + 0x2ab0, Screen_GetLayer(self, 8));
    Pane_SetRoot(self + 0x2ab0, 0);
    p = Layout_GetPlace(0x392, lbl_1_data_142020[0]);
    Pane_SetPosXY(self + 0x2ab0, p[0], p[1]);
    Picture_SetAutoPos(self + 0x2ab0, 0);
    show4EF980(self + 0x2ab0, 1);
    Screen_AttachNode(self + 0x2cb0, Screen_GetLayer(self, 8));
    Picture_Load(self + 0x2cb0, 0x392, d2[0]);
    Pane_SetRoot(self + 0x2cb0, 0);
    *(void **)(self + 0x2db0) = SurfBuilder_Create(0x40);
    {
        Vec4EF980 *q;
        q = v;
        do {
            Math_ClearVec4(q);
            q++;
        } while (q < v + 30);
    }
    for (i = 1; i <= 30; i++) {
        TeamGrid_GetTeamPos(&tmp, *(void **)(self + 0x2a78), i);
        Math_CopyVec4_F118(&v[i - 1], &tmp);
    }
    *(s16 *)(self + 0x2944) = 0;
    for (i = 1; i <= 30; i++) {
        u8 found = 0;
        s32 n = CardCollection_GetCardCount(i);
        s32 j;
        for (j = 0; j < n; j++) {
            s32 f = CardCollection_GetState(i, j);
            if ((f & 1) && !(f & 2)) {
                found = 1;
                *(s16 *)(self + 0x2944) += 1;
                break;
            }
        }
        flags[i - 1] = found;
    }
    for (i = 0; i < 30; i++) {
        if (flags[i]) {
            SurfBuilder_AddFromFileAt(*(void **)(self + 0x2db0), 0x392, 0x400004ec, (s16)v[i].x, (s16)v[i].y);
        }
    }
    Screen_AttachNode(self + 0x2bb0, Screen_GetLayer(self, 0xb));
    Pane_SetRoot(self + 0x2bb0, 0);
    if (*(s16 *)(self + 0x2944)) {
        Picture_SetData(self + 0x2bb0, SurfBuilder_Build(*(void **)(self + 0x2db0), 1));
    }
    Blinker_Add(self + 0x2db4, self + 0x2bb0, 0x20, 1);
    Blinker_SetFade(self + 0x2db4, 1);
    Screen_AttachNode(self + 0x2df0, Screen_GetLayer(self, 0xc));
    Pane_SetRoot(self + 0x2df0, 0);
    *(void **)(self + 0x2dd8) = ScreenShade_Add(self + 0x2df0);
    Screen_AttachNode(self + 0x2ee0, self + 0x2df0);
    Pane_SetRoot(self + 0x2ee0, 0);
    *(void **)(self + 0x30a0) = Screen_CreatePanel((s32)(self + 0x2ee0), 3);
    Pane_SetRoot(*(void **)(self + 0x30a0), 0);
    pos4EF980(*(void **)(self + 0x30a0), 496.0f, 412.0f);
    p = Layout_GetPlace(0x392, 0x40075fd0);
    Pane_SetPosXY(*(void **)(self + 0x30a0), p[0], p[1]);
    Screen_AttachNode(self + 0x2fc0, self + 0x2ee0);
    Pane_SetRoot(self + 0x2fc0, 0);
    Math_ClearRect(&w);
    p = Layout_GetPlace(0x392, 0x40075ff0);
    w.x = p[0];
    w.y = p[1];
    p = Layout_GetPlace(0x392, 0x40075ff4);
    w.z = p[0];
    w.w = p[1];
    Pane_SetTreeRect(self + 0x2fc0, &w);
    Pane_SetClipping(self + 0x2fc0, 1);
    Pane_SetRectTransformed(self + 0x2fc0, 1);
    *(void **)(self + 0x30ac) = TeamWordmark_CreateIn(self + 0x2ee0, 2, 0);
    Pane_SetRoot(*(void **)(self + 0x30ac), 0);
    p = Layout_GetPlace(0x392, 0x40075fd8);
    Pane_SetPosXY(*(void **)(self + 0x30ac), p[0], p[1]);
    TeamWordmark_SetTeam(*(void **)(self + 0x30ac), TeamGrid_GetTeam(*(void **)(self + 0x2a78), 0));
    *(void **)(self + 0x30a4) = Screen_CreatePanel((s32)(self + 0x2ee0), 4);
    Pane_SetRoot(*(void **)(self + 0x30a4), 0);
    pos4EF980(*(void **)(self + 0x30a4), 78.0f, 65.0f);
    p = Layout_GetPlace(0x392, 0x40075fd4);
    Pane_SetPosXY(*(void **)(self + 0x30a4), p[0], p[1]);
    *(void **)(self + 0x30a8) = TeamCell_Create(*(void **)(self + 0x30a4), TeamGrid_GetTeam(*(void **)(self + 0x2a78), 0), 2);
    Pane_SetRoot(*(void **)(self + 0x30a8), 0);
    p = Layout_GetPlace(0x1f, 0x40091500);
    Pane_SetPosXY(*(void **)(self + 0x30a8), p[0], p[1]);
    Screen_AttachNode(self + 0x32a0, self + 0x2fc0);
    Pane_SetRoot(self + 0x32a0, 0);
    p = Layout_GetPlace(0x392, 0x40075fdc);
    for (i = 0; i < 22; i++) {
        ((S4EF980 *)self)->B[i] = Label_Add(self + 0x32a0, 0x100, 0x46);
        Pane_SetRoot(((S4EF980 *)self)->B[i], 0);
        {
            s32 h = Label_GetLetterHeight(((S4EF980 *)self)->B[i]);
            put4EF980(((S4EF980 *)self)->B[i], p[0], p[1] + i * h + 5);
        }
    }
    {
        f32 x = Layout_GetPlace(0x392, 0x40075fec)[1];
        p = Layout_GetPlace(0x392, 0x40075fe8);
        *(void **)(self + 0x30b8) = ScrollBar_Add(self, self + 0x2ee0, 0xc, 0xa, 0, (s32)(x -= p[1]), 0, 0, 0.125f);
        Pane_SetRoot(fn_1_10D1C(*(void **)(self + 0x30b8)), 0);
        ScrollBar_SetPos(*(void **)(self + 0x30b8), p[0], p[1]);
    }
    Screen_AttachNode(self + 0x30c0, self + 0x2df0);
    Pane_SetRoot(self + 0x30c0, 0);
    *(void **)(self + 0x3280) = Screen_CreatePanel((s32)(self + 0x30c0), 3);
    Pane_SetRoot(*(void **)(self + 0x3280), 0);
    pos4EF980(*(void **)(self + 0x3280), 496.0f, 412.0f);
    p = Layout_GetPlace(0x392, 0x40075fd0);
    Pane_SetPosXY(*(void **)(self + 0x3280), p[0], p[1]);
    Screen_AttachNode(self + 0x31a0, self + 0x30c0);
    Pane_SetRoot(self + 0x31a0, 0);
    Math_ClearRect(&u);
    p = Layout_GetPlace(0x392, 0x40075ff0);
    u.x = p[0];
    u.y = p[1];
    p = Layout_GetPlace(0x392, 0x40075ff4);
    u.z = p[0];
    u.w = p[1];
    Pane_SetTreeRect(self + 0x31a0, &u);
    Pane_SetClipping(self + 0x31a0, 1);
    Pane_SetRectTransformed(self + 0x31a0, 1);
    *(void **)(self + 0x328c) = TeamWordmark_CreateIn(self + 0x30c0, 2, 0);
    Pane_SetRoot(*(void **)(self + 0x328c), 0);
    p = Layout_GetPlace(0x392, 0x40075fd8);
    Pane_SetPosXY(*(void **)(self + 0x328c), p[0], p[1]);
    TeamWordmark_SetTeam(*(void **)(self + 0x328c), TeamGrid_GetTeam(*(void **)(self + 0x2a78), 0));
    *(void **)(self + 0x3284) = Screen_CreatePanel((s32)(self + 0x30c0), 4);
    Pane_SetRoot(*(void **)(self + 0x3284), 0);
    pos4EF980(*(void **)(self + 0x3284), 78.0f, 65.0f);
    p = Layout_GetPlace(0x392, 0x40075fd4);
    Pane_SetPosXY(*(void **)(self + 0x3284), p[0], p[1]);
    *(void **)(self + 0x3288) = TeamCell_Create(*(void **)(self + 0x3284), TeamGrid_GetTeam(*(void **)(self + 0x2a78), 0), 2);
    Pane_SetRoot(*(void **)(self + 0x3288), 0);
    p = Layout_GetPlace(0x1f, 0x40091500);
    Pane_SetPosXY(*(void **)(self + 0x3288), p[0], p[1]);
    Screen_AttachNode(self + 0x3380, self + 0x31a0);
    Pane_SetRoot(self + 0x3380, 0);
    p = Layout_GetPlace(0x392, 0x40075fdc);
    for (i = 0; i < 22; i++) {
        ((S4EF980 *)self)->C[i] = Label_Add(self + 0x3380, 0x100, 0x46);
        Pane_SetRoot(((S4EF980 *)self)->C[i], 0);
        {
            s32 h = Label_GetLetterHeight(((S4EF980 *)self)->C[i]);
            put4EF980(((S4EF980 *)self)->C[i], p[0], p[1] + i * h + 5);
        }
    }
    show4EF980(self + 0x30c0, 0);
    {
        f32 x = Layout_GetPlace(0x392, 0x40075fec)[1];
        p = Layout_GetPlace(0x392, 0x40075fe8);
        *(void **)(self + 0x3294) = ScrollBar_Add(self, self + 0x30c0, 0xc, 0xa, 0, (s32)(x -= p[1]), 0, 0, 0.125f);
        Pane_SetRoot(fn_1_10D1C(*(void **)(self + 0x3294)), 0);
        ScrollBar_SetPos(*(void **)(self + 0x3294), p[0], p[1]);
    }
    {
        s32 ids[2] = { 0x40075fe0, 0x40075fe4 };
        s32 kinds[2] = { 2, 3 };
        for (i = 0; i < 2; i++) {
            ((S4EF980 *)self)->D[i] = Screen_CreateButtonIcon(self + 0x2df0, kinds[i]);
            Pane_SetRoot(((S4EF980 *)self)->D[i], 0);
            p = Layout_GetPlace(0x392, ids[i]);
            Pane_SetPosXY(((S4EF980 *)self)->D[i], p[0], p[1]);
        }
    }
    show4EF980(self + 0x2df0, self[0x293a]);
    *(void **)(self + 0x2a74) = YesNoWindow_Add(Screen_GetLayer(self, 0xd), 1, 5, 0, 0);
    CardTeamMenu_RefreshTeam(self);
}
#pragma explicit_zero_data reset
#pragma inline_depth(smart)
#pragma dont_inline reset

typedef struct { u8 magic[4]; f32 x4; u32 count; } H4F0960;
extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_BuildParts(void);
extern void MenuScreen_CompilePictures(void);
extern void MenuScreen_HideSheet(void);
extern void MenuScreen_OpenSheet(void);
extern void MenuScreen_ShowSheet(void);
extern void Screen_AreFilesReady(void);
extern void Screen_EndSheet(void);
extern void Screen_ForgetChild(void);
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
extern void fn_1_14330(void);
extern void fn_1_14334(void);
extern void fn_1_14338(void);
extern void fn_1_1433C(void);
extern void fn_1_14340(void);
extern void fn_1_14344(void);
extern void fn_1_14348(void);
extern void fn_1_230DD0(void);
extern void CardTeamMenu_Destroy(void);
extern void CardTeamMenu_Init(void);
extern void CardTeamMenu_Release(void);
extern void ScreenBase_UpdateHelpOverlay(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void UpdateTask_TryCast(void);
extern const u8 lbl_1_rodata_33E20[64];
extern const u8 lbl_1_rodata_33E60[60];
extern const u8 lbl_1_rodata_33E9C[68];
extern const u8 lbl_1_rodata_33EE0[72];
extern const u8 lbl_1_rodata_33F28[64];
extern const u8 lbl_1_rodata_33F68[56];
extern const u8 lbl_1_rodata_33FA0[60];
extern const u8 lbl_1_rodata_33FDC[60];
extern const u8 lbl_1_rodata_34018[56];
extern const u8 lbl_1_rodata_34050[64];
extern const u8 lbl_1_rodata_34090[64];
extern const u8 lbl_1_rodata_340D0[64];
extern const u8 lbl_1_rodata_34110[60];
extern const u8 lbl_1_rodata_3414C[70];
extern const u8 lbl_1_rodata_34194[68];
extern const u8 lbl_1_rodata_341D8[72];
extern const u8 lbl_1_rodata_34220[68];
extern const u8 lbl_1_rodata_34264[62];
extern const u8 lbl_1_rodata_342A4[68];
extern const u8 lbl_1_rodata_342E8[60];
extern const u8 lbl_1_rodata_34324[60];
extern const u8 lbl_1_rodata_34360[56];
extern const u8 lbl_1_rodata_34398[60];
extern const u8 lbl_1_rodata_343D4[54];
extern const u8 lbl_1_rodata_3440C[68];
extern const u8 lbl_1_rodata_34450[64];
extern const u8 lbl_1_rodata_34490[56];
extern const u8 lbl_1_rodata_344C8[64];
extern const u8 lbl_1_rodata_34508[64];
extern const u8 lbl_1_rodata_34548[64];
const f32 lbl_1_rodata_33E08[2] = { 1.0f, 0.0f };

void CardTeamMenu_ReadTeamData(s32 key, u8 *out) {
    void CardTeamFile_SwapInt(u32 *arg0);
    void CardTeamFile_SwapFloat(u32 *arg0);
    H4F0960 h;
    u8 *file;
    u8 *p;
    s32 i;
    file = (u8 *)FileLoader_GetBuffer(Engine_GetFiles(), 0xBF1);
    p = file + 0xC;
    h.magic[0] = file[0];
    h.magic[1] = file[1];
    h.magic[2] = file[2];
    h.magic[3] = file[3];
    h.x4 = *(f32 *)(file + 4);
    h.count = *(u32 *)(file + 8);
    CardTeamFile_SwapFloat((u32 *)&h.x4);
    CardTeamFile_SwapInt(&h.count);
    for (i = 0; i < (s32)h.count; i++) {
        if (*p++ == key) {
            break;
        }
        p += 7;
    }
    out[0] = p[0];
    out[1] = p[1];
    out[2] = p[2];
    out[3] = p[3];
    out[4] = p[4];
    out[6] = p[5];
    out[5] = p[6];
    if (out[0] != 0 || out[1] != 0) {
        *(f32 *)(out + 8) = (f32)out[0] / (f32)(out[0] + out[1]);
    } else {
        *(f32 *)(out + 8) = 0.0f;
    }
}


void CardTeamFile_SwapFloat(u32 *arg0) {
    CardTeamFile_SwapWord(arg0);
}

void CardTeamFile_SwapWord(u32 *arg0) {
    u32 v = *arg0;
    *arg0 = (v << 24) | ((v & 0xFF00) << 8) | ((v >> 8) & 0xFF00) | (v >> 24);
}

void CardTeamFile_SwapInt(u32 *arg0) {
    CardTeamFile_SwapWord(arg0);
}
typedef struct { u8 b[8]; f32 f; } Out4F0ADC;
extern s32 gCardRankPictures[];
#pragma cplusplus on
#pragma push
class C4F0ADC { public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(void *p);
};
extern "C" void CardTeamMenu_RefreshTeam(void *self_) {
    u8 *self = (u8 *)self_;
    Out4F0ADC o;
    CardTeamMenu_ReadTeamData((s32)TeamGrid_GetTeam(*(void **)(self + 0x2a78), 0), (u8 *)&o);
    TeamWordmark_SetTeam(*(void **)(self + 0x2a84), TeamGrid_GetTeam(*(void **)(self + 0x2a78), 0));
    (*(C4F0ADC **)(self + 0x2a80))->v44(TeamGrid_GetTeam(*(void **)(self + 0x2a78), 0));
    NumberText_SetValue(*(void **)(self + 0x2a8c), o.b[0], 1, 0);
    NumberText_SetValue(*(void **)(self + 0x2a90), o.b[1], 1, 0);
    NumberText_SetValue(*(void **)(self + 0x2a88), o.b[2], 1, 0);
    NumberText_SetValue(*(void **)(self + 0x2a94), o.b[3], 1, 0);
    NumberText_SetValue(*(void **)(self + 0x2a98), o.b[4], 1, 0);
    NumberText_SetValue(*(void **)(self + 0x2aa0), o.b[5], 1, 0);
    NumberText_SetValue(*(void **)(self + 0x2a9c), o.b[6], 1, 0);
    NumberText_SetFloat(*(void **)(self + 0x2aa4), o.f, (void *)3, 0, 0);
    u8 n = o.b[2];
    if (n <= 3) {
        Picture_Load(self + 0x2cb0, 0x392, gCardRankPictures[n - 1]);
    } else {
        Picture_Load(self + 0x2cb0, 0x392, gCardRankPictures[3]);
    }
    s16 *p = Layout_GetPlace(0x392, 0x4003AFC4);
    Pane_SetPosXY(self + 0x2cb0, p[0], p[1]);
}
#pragma pop
#pragma cplusplus reset


void CardTeamMenu_RefreshDivision(u8 *arg0) {
    extern s32 gCardDivisionPictures[];
    s32 n = (s32)TeamGrid_GetTeam(*(void **)(arg0 + 0x2A78), 0);
    if (n >= 1 && n <= 5) {
        Picture_Load(arg0 + 0x2AB0, 0x392, gCardDivisionPictures[0]);
    } else if (n >= 6 && n <= 10) {
        Picture_Load(arg0 + 0x2AB0, 0x392, gCardDivisionPictures[1]);
    } else if (n >= 11 && n <= 14) {
        Picture_Load(arg0 + 0x2AB0, 0x392, gCardDivisionPictures[2]);
    } else if (n >= 15 && n <= 19) {
        Picture_Load(arg0 + 0x2AB0, 0x392, gCardDivisionPictures[3]);
    } else if (n >= 20 && n <= 25) {
        Picture_Load(arg0 + 0x2AB0, 0x392, gCardDivisionPictures[4]);
    } else if (n >= 15 && n <= 30) {
        Picture_Load(arg0 + 0x2AB0, 0x392, gCardDivisionPictures[5]);
    }
}
#pragma cplusplus on
struct A4F0DAC { virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(void *); };
struct B4F0DAC { virtual void v08(); virtual void v0C(); virtual void v10(s32); };
extern "C" void Pane_AddY(void *, f32);
extern "C" s32 Label_GetLetterHeight(void *);
extern "C" void CardTeamMenu_ToggleComment(u8 *self) {
    u8 buf[0x800];
    if (self[0x293A]) {
        self[0x293A] = 0;
        self[0x293B] = 1;
        ScreenShade_Fade(*(void **)(self + 0x2DD8), 8, 0.5f, 0.0f);
    } else {
        TeamWordmark_SetTeam(*(void **)(self + 0x30AC), TeamGrid_GetTeam(*(void **)(self + 0x2A78), 0));
        void *p = TeamGrid_GetTeam(*(void **)(self + 0x2A78), 0);
        (*(A4F0DAC **)(self + 0x30A8))->v44(p);
        CardTeamMenu_RefreshDivision(self);
        CardTeamMenu_LoadComment(self, buf);
        CardTeamMenu_ShowCommentLines(self, buf, 0);
        self[0x293A] = 1;
        self[0x293B] = 1;
        ((B4F0DAC *)(self + 0x2DF0))->v10(1);
        ScreenShade_Fade(*(void **)(self + 0x2DD8), 8, 0.0f, 0.5f);
        *(s16 *)(self + 0x30B0) = 0;
        ScrollBar_SetCount(*(void **)(self + 0x30B8), *(s16 *)(self + 0x30B2));
        if (*(s16 *)(self + 0x30B2) > 10) {
            ScrollBar_SetPosition(*(void **)(self + 0x30B8), *(s16 *)(self + 0x30B0) + 9, 0);
        }
            f32 y = Pane_GetY(self + 0x32A0);
            Pane_AddY(self + 0x32A0, -y - (f32)(*(s16 *)(self + 0x30B0) * Label_GetLetterHeight(*(void **)(self + 0x3460))));
    }
}
#pragma cplusplus reset


#pragma cplusplus on
extern "C" void CardTeamMenu_TurnComment(u8 *arg0, s32 arg1) {
    u8 buf[0x800];
    TeamWordmark_SetTeam(*(void **)(arg0 + 0x328C), TeamGrid_GetTeam(*(void **)(arg0 + 0x2A78), 0));
    (*(V4F0F40 **)(arg0 + 0x3288))->vf44(TeamGrid_GetTeam(*(void **)(arg0 + 0x2A78), 0));
    CardTeamMenu_RefreshDivision(arg0);
    CardTeamMenu_LoadComment(arg0, buf);
    CardTeamMenu_ShowCommentLines(arg0, buf, 1);
    ScrollBar_SetCount(*(void **)(arg0 + 0x3294), *(s16 *)(arg0 + 0x3290));
    if (*(s16 *)(arg0 + 0x3290) > 10) {
        ScrollBar_SetPosition(*(void **)(arg0 + 0x3294), 9, 0);
    }
    if (arg1 == 0) {
        SlideGroup_Add(arg0 + 0x29BC, arg0 + 0x2EE0);
        SlideGroup_StartAll(arg0 + 0x29BC, 2, 2, 0, 5);
        SlideGroup_Add(arg0 + 0x29A0, arg0 + 0x30C0);
        SlideGroup_StartAll(arg0 + 0x29A0, 1, 3, 0, 5);
    } else {
        SlideGroup_Add(arg0 + 0x29BC, arg0 + 0x2EE0);
        SlideGroup_StartAll(arg0 + 0x29BC, 2, 3, 0, 5);
        SlideGroup_Add(arg0 + 0x29A0, arg0 + 0x30C0);
        SlideGroup_StartAll(arg0 + 0x29A0, 1, 2, 0, 5);
    }
    ((V4F0F40 *)(arg0 + 0x30C0))->vf10(1);
    arg0[0x293C] = 1;
}
#pragma cplusplus reset
typedef struct { u8 magic[4]; f32 x4; u32 count; } H4F10B8;
void CardTeamMenu_LoadComment(u8 *obj, void *out) {
    void CardTeamFile_SwapShort(u16 *arg0);
    H4F10B8 h;
    s32 count;
    u8 *file;
    u8 *p;
    s32 key;
    s32 i;
    file = (u8 *)FileLoader_GetBuffer(Engine_GetFiles(), 0xBEF);
    p = file + 0xC;
    h.magic[0] = file[0];
    h.magic[1] = file[1];
    h.magic[2] = file[2];
    h.magic[3] = file[3];
    h.x4 = *(f32 *)(file + 4);
    h.count = *(u32 *)(file + 8);
    CardTeamFile_SwapFloat((u32 *)&h.x4);
    CardTeamFile_SwapInt(&h.count);
    key = (s32)TeamGrid_GetTeam(*(void **)(obj + 0x2A78), 0);
    count = 0;
    for (i = 0; i < (s32)h.count; i++) {
        s32 id = *p;
        count = *(s32 *)(p + 4);
        p += 8;
        CardTeamFile_SwapInt((u32 *)&count);
        if (id == key) {
            break;
        }
        p += count * 2;
        if (count % 2) {
            p += 2;
        }
    }
    {
        u16 buf[0x400] = { 0 };
        for (i = 0; i < count; i++) {
            buf[i] = *(u16 *)p;
            p += 2;
            CardTeamFile_SwapShort(&buf[i]);
        }
        memcpy(out, buf, 0x800);
    }
}


void CardTeamFile_SwapShort(u16 *arg0);
void CardTeamFile_SwapShort(u16 *arg0) {
    __sthbrx(*arg0, arg0, 0);
}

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
extern "C" void CardTeamMenu_ScrollComment(u8 *arg0) {
    f32 y = Pane_GetY(arg0 + 0x32A0);
    f32 v = -y - (f32)(*(s16 *)(arg0 + 0x30B0) * Label_GetLetterHeight(*(void **)(arg0 + 0x3460)));
    if (v) {
        ((V4F121C *)(arg0 + 0x29E0))->vf28();
        ((V4F121C *)(arg0 + 0x29E0))->vf10(8, 0.0f, v);
        ((V4F121C *)(arg0 + 0x29E0))->vf18(arg0 + 0x32A0);
        arg0[0x2ED0] = 1;
    }
}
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
void CardTeamMenu_ShowCommentLines(u8 * s_, void * src_, s32 flag) {
    S4F1304 * s = (S4F1304 *)s_;
    u16 * src = (u16 *)src_;
    u16 buf[0x80] = { 0 };
    s16 line;
    s32 i;
    s16 n;
    V4F1304 *obj;
    n = 0;
    line = 0;
    obj = flag != 0 ? s->b[0] : s->a[0];
    for (i = 0; i < 0x400; i++) {
        if (src[i] == 0x1FFE || src[i] == 0xFFFF) {
            buf[n] = 0xFFFF;
            obj->vf40(buf);
            n = 0;
            line++;
            if (src[i] == 0xFFFF) {
                break;
            }
            obj = flag != 0 ? s->b[line] : s->a[line];
            memset(buf, 0, 0x100);
        } else {
            buf[n++] = src[i];
        }
    }
    if (flag != 0) {
        s->x3290 = line;
    } else {
        s->x30B2 = line;
    }
    for (; line < 0x16; line++) {
        buf[0] = 0xFFFF;
        if (flag != 0) {
            s->b[line]->vf40(buf);
        } else {
            s->a[line]->vf40(buf);
        }
    }
}
#pragma opt_propagation reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset


u32 CardCollection_GetTeamPlayers(u32 arg0) {
    u32 i = arg0 - 1;
    return ((u32 *)gCardTeamPlayers)[i];
}

#pragma optimize_for_size on
const u8 lbl_1_rodata_33E1C[4] = { 0, 70, 0, 0 };
const u8 lbl_1_rodata_33E20[64] = {
    0, 128, 0, 164, 0, 169, 0, 240, 0, 252, 1, 17, 1, 61, 1, 106, 1, 200, 1, 211, 1, 213, 1, 225, 1, 230, 1, 234, 2,
    16, 2, 68, 2, 112, 2, 113, 2, 130, 2, 172, 2, 188, 2, 253, 3, 7, 3, 105, 3, 115, 3, 131, 3, 134, 3, 146, 3, 174,
    3, 185, 3, 189, 3, 191
};
const u8 lbl_1_rodata_33E60[60] = {
    0, 19, 0, 91, 0, 97, 0, 108, 0, 121, 0, 125, 0, 130, 0, 135, 0, 144, 0, 154, 0, 181, 0, 182, 0, 193, 1, 37, 1,
    165, 1, 195, 1, 240, 2, 14, 2, 104, 2, 182, 3, 36, 3, 78, 3, 85, 3, 90, 3, 117, 3, 179, 3, 215, 3, 217, 3, 228,
    3, 238
};
const u8 lbl_1_rodata_33E9C[68] = {
    0, 1, 0, 26, 0, 42, 0, 55, 0, 62, 0, 85, 0, 95, 0, 96, 0, 102, 0, 103, 0, 163, 0, 190, 0, 192, 0, 212, 1, 78, 1,
    145, 1, 201, 1, 244, 2, 20, 2, 84, 2, 89, 2, 245, 3, 75, 3, 87, 3, 109, 3, 112, 3, 116, 3, 142, 3, 147, 3, 184,
    3, 187, 3, 203, 3, 212, 3, 235
};
const u8 lbl_1_rodata_33EE0[72] = {
    0, 39, 0, 80, 0, 93, 0, 100, 0, 220, 0, 248, 1, 10, 1, 38, 1, 97, 1, 166, 1, 177, 1, 178, 2, 1, 2, 12, 2, 32, 2,
    52, 2, 55, 2, 70, 2, 75, 2, 124, 2, 151, 2, 169, 2, 220, 2, 223, 3, 11, 3, 26, 3, 47, 3, 54, 3, 141, 3, 151, 3,
    188, 3, 211, 3, 213, 3, 221, 3, 225, 0, 0
};
const u8 lbl_1_rodata_33F28[64] = {
    0, 106, 0, 116, 0, 117, 0, 140, 0, 141, 0, 184, 0, 203, 0, 227, 0, 229, 0, 250, 1, 13, 1, 14, 1, 64, 1, 116, 1,
    199, 1, 231, 2, 8, 2, 54, 2, 74, 2, 83, 2, 121, 2, 142, 2, 147, 2, 152, 2, 232, 3, 1, 3, 10, 3, 16, 3, 62, 3,
    72, 3, 157, 0, 0
};
const u8 lbl_1_rodata_33F68[56] = {
    0, 14, 0, 31, 0, 69, 0, 124, 0, 162, 0, 179, 0, 200, 0, 213, 0, 223, 0, 230, 1, 0, 1, 30, 1, 42, 1, 77, 1, 128,
    1, 157, 1, 245, 2, 7, 2, 98, 2, 132, 2, 180, 2, 199, 2, 200, 3, 133, 3, 192, 3, 207, 3, 231, 0, 0
};
const u8 lbl_1_rodata_33FA0[60] = {
    0, 10, 0, 13, 0, 28, 0, 238, 1, 8, 1, 46, 1, 74, 1, 92, 1, 95, 1, 103, 1, 191, 1, 198, 1, 215, 1, 250, 2, 24, 2,
    26, 2, 28, 2, 40, 2, 127, 2, 135, 2, 196, 2, 247, 2, 248, 3, 81, 3, 145, 3, 162, 3, 167, 3, 170, 3, 226, 0, 0
};
const u8 lbl_1_rodata_33FDC[60] = {
    0, 66, 0, 90, 0, 98, 0, 104, 0, 105, 0, 112, 0, 166, 0, 170, 0, 176, 0, 202, 0, 210, 1, 19, 1, 125, 1, 132, 1,
    170, 1, 186, 1, 197, 1, 241, 2, 0, 2, 11, 2, 29, 2, 67, 2, 145, 2, 150, 2, 218, 3, 33, 3, 42, 3, 57, 3, 58, 3,
    160
};
const u8 lbl_1_rodata_34018[56] = {
    0, 49, 0, 52, 0, 126, 0, 246, 1, 6, 1, 65, 1, 76, 1, 82, 1, 113, 1, 130, 1, 147, 1, 204, 2, 3, 2, 50, 2, 78, 2,
    87, 2, 116, 2, 126, 2, 140, 2, 178, 3, 5, 3, 13, 3, 18, 3, 129, 3, 161, 3, 165, 3, 201, 3, 229
};
const u8 lbl_1_rodata_34050[64] = {
    0, 57, 0, 99, 0, 153, 0, 208, 0, 216, 0, 219, 1, 22, 1, 69, 1, 73, 1, 108, 1, 129, 1, 153, 1, 155, 1, 254, 2,
    51, 2, 56, 2, 62, 2, 81, 2, 96, 2, 108, 2, 154, 2, 202, 2, 255, 3, 3, 3, 19, 3, 39, 3, 77, 3, 154, 3, 171, 0, 0,
    0, 0, 0, 0
};
const u8 lbl_1_rodata_34090[64] = {
    0, 3, 0, 37, 0, 51, 0, 59, 0, 89, 0, 151, 0, 243, 1, 33, 1, 41, 1, 101, 1, 115, 1, 124, 1, 156, 1, 158, 1, 160,
    1, 164, 1, 205, 1, 248, 1, 249, 2, 35, 2, 97, 2, 115, 2, 157, 2, 193, 2, 203, 2, 204, 2, 205, 2, 242, 3, 14, 3,
    46, 3, 169, 3, 236
};
const u8 lbl_1_rodata_340D0[64] = {
    0, 12, 0, 34, 0, 40, 0, 120, 0, 123, 0, 180, 1, 90, 1, 107, 1, 142, 1, 154, 1, 203, 1, 232, 2, 4, 2, 6, 2, 46,
    2, 66, 2, 94, 2, 102, 2, 137, 2, 175, 2, 192, 2, 213, 2, 214, 2, 229, 2, 230, 3, 8, 3, 68, 3, 119, 3, 144, 3,
    158, 3, 166, 3, 168
};
const u8 lbl_1_rodata_34110[60] = {
    0, 6, 0, 15, 0, 60, 0, 87, 0, 101, 0, 111, 0, 131, 0, 143, 0, 159, 0, 239, 1, 3, 1, 53, 1, 87, 1, 88, 1, 104, 1,
    127, 1, 134, 2, 44, 2, 114, 2, 138, 2, 162, 2, 195, 2, 197, 2, 222, 3, 17, 3, 43, 3, 91, 3, 140, 3, 223, 0, 0
};
const u8 lbl_1_rodata_3414C[70] = {
    0, 22, 0, 50, 0, 81, 0, 138, 0, 145, 0, 233, 1, 5, 1, 31, 1, 32, 1, 52, 1, 112, 1, 117, 1, 120, 1, 121, 1, 140,
    1, 148, 1, 152, 1, 167, 2, 5, 2, 118, 2, 179, 2, 181, 2, 183, 2, 206, 2, 207, 2, 215, 2, 250, 3, 2, 3, 49, 3,
    55, 3, 83, 3, 136, 3, 149, 3, 183, 3, 237
};
const u8 lbl_1_rodata_34194[68] = {
    0, 44, 0, 53, 0, 65, 0, 70, 0, 114, 1, 4, 1, 9, 1, 45, 1, 50, 1, 79, 1, 89, 1, 144, 1, 149, 1, 175, 1, 253, 2,
    34, 2, 41, 2, 77, 2, 79, 2, 92, 2, 101, 2, 103, 2, 161, 2, 187, 2, 219, 2, 239, 3, 9, 3, 65, 3, 98, 3, 135, 3,
    137, 3, 219, 3, 230, 0, 0
};
const u8 lbl_1_rodata_341D8[72] = {
    0, 46, 0, 172, 0, 201, 1, 21, 1, 27, 1, 36, 1, 123, 1, 176, 1, 181, 1, 185, 1, 194, 1, 210, 1, 219, 1, 221, 2,
    43, 2, 63, 2, 117, 2, 144, 2, 171, 2, 184, 2, 185, 2, 209, 2, 210, 2, 211, 2, 212, 2, 254, 3, 25, 3, 70, 3, 74,
    3, 88, 3, 139, 3, 176, 3, 190, 3, 195, 3, 218, 0, 0
};
const u8 lbl_1_rodata_34220[68] = {
    0, 2, 0, 18, 0, 20, 0, 27, 0, 32, 0, 78, 0, 134, 0, 155, 0, 165, 0, 177, 0, 183, 0, 187, 0, 204, 0, 237, 1, 23,
    1, 35, 1, 67, 1, 91, 1, 146, 1, 169, 1, 179, 1, 182, 1, 189, 1, 214, 2, 33, 2, 125, 2, 159, 2, 170, 2, 217, 2,
    244, 3, 45, 3, 163, 3, 234, 0, 0
};
const u8 lbl_1_rodata_34264[62] = {
    0, 47, 0, 84, 0, 110, 0, 149, 0, 189, 0, 196, 0, 215, 1, 11, 1, 12, 1, 28, 1, 51, 1, 84, 1, 94, 1, 99, 1, 151,
    1, 163, 1, 187, 1, 196, 1, 209, 1, 229, 1, 243, 1, 251, 2, 23, 2, 38, 2, 111, 2, 155, 3, 82, 3, 100, 3, 114, 3,
    202, 3, 220
};
const u8 lbl_1_rodata_342A4[68] = {
    0, 9, 0, 139, 0, 158, 0, 173, 0, 191, 0, 194, 0, 209, 0, 249, 1, 25, 1, 26, 1, 49, 1, 70, 1, 81, 1, 86, 1, 96,
    1, 100, 1, 105, 1, 114, 1, 173, 1, 238, 2, 31, 2, 42, 2, 48, 2, 73, 2, 226, 3, 51, 3, 79, 3, 95, 3, 123, 3, 124,
    3, 130, 3, 153, 3, 216, 0, 0
};
const u8 lbl_1_rodata_342E8[60] = {
    0, 8, 0, 38, 0, 71, 0, 72, 0, 148, 0, 152, 0, 156, 0, 157, 0, 161, 0, 174, 0, 195, 0, 222, 0, 235, 1, 110, 1,
    137, 1, 247, 2, 27, 2, 61, 2, 99, 2, 107, 2, 156, 2, 243, 2, 252, 3, 0, 3, 22, 3, 48, 3, 67, 3, 99, 3, 182, 3,
    224
};
const u8 lbl_1_rodata_34324[60] = {
    0, 48, 0, 54, 0, 79, 0, 129, 0, 137, 0, 146, 0, 188, 0, 207, 0, 211, 0, 224, 0, 247, 1, 16, 1, 29, 1, 39, 1, 44,
    1, 66, 1, 174, 1, 188, 1, 192, 2, 21, 2, 143, 2, 148, 2, 227, 2, 240, 3, 38, 3, 102, 3, 111, 3, 122, 3, 148, 0,
    0
};
const u8 lbl_1_rodata_34360[56] = {
    0, 5, 0, 11, 0, 25, 0, 36, 0, 74, 0, 82, 0, 122, 0, 167, 0, 206, 0, 225, 0, 234, 0, 251, 1, 18, 1, 85, 1, 122,
    1, 131, 1, 139, 1, 184, 1, 235, 2, 53, 2, 174, 3, 4, 3, 23, 3, 35, 3, 73, 3, 92, 3, 120, 3, 193
};
const u8 lbl_1_rodata_34398[60] = {
    0, 16, 0, 24, 0, 67, 0, 113, 0, 118, 0, 127, 0, 185, 0, 231, 0, 236, 1, 7, 1, 34, 1, 48, 1, 59, 1, 118, 1, 133,
    1, 218, 1, 233, 2, 13, 2, 22, 2, 47, 2, 69, 2, 141, 3, 20, 3, 24, 3, 37, 3, 61, 3, 94, 3, 104, 3, 164, 0, 0
};
const u8 lbl_1_rodata_343D4[54] = {
    0, 45, 0, 186, 0, 199, 1, 24, 1, 56, 1, 60, 1, 72, 1, 141, 1, 161, 1, 193, 1, 208, 1, 227, 1, 242, 2, 37, 2, 64,
    2, 76, 2, 93, 2, 100, 2, 176, 2, 177, 2, 189, 2, 201, 2, 246, 3, 21, 3, 84, 3, 132, 3, 172
};
const u8 lbl_1_rodata_3440C[68] = {
    0, 17, 0, 35, 0, 61, 0, 115, 0, 132, 0, 142, 0, 168, 0, 178, 0, 205, 0, 241, 0, 244, 0, 245, 0, 255, 1, 54, 1,
    63, 1, 68, 1, 102, 1, 143, 1, 168, 1, 183, 1, 202, 1, 206, 1, 252, 2, 10, 2, 129, 2, 133, 2, 198, 2, 224, 2,
    241, 3, 12, 3, 27, 3, 34, 3, 96, 3, 155
};
const u8 lbl_1_rodata_34450[64] = {
    0, 63, 0, 218, 1, 55, 1, 57, 1, 109, 1, 111, 1, 136, 1, 236, 1, 237, 2, 17, 2, 19, 2, 25, 2, 30, 2, 59, 2, 85,
    2, 119, 2, 120, 2, 134, 2, 139, 2, 166, 3, 29, 3, 66, 3, 71, 3, 113, 3, 143, 3, 175, 3, 177, 3, 199, 3, 210, 0,
    0, 0, 0, 0, 0
};
const u8 lbl_1_rodata_34490[56] = {
    0, 56, 0, 198, 0, 214, 0, 217, 0, 221, 0, 226, 0, 242, 1, 20, 1, 58, 1, 75, 1, 126, 1, 222, 1, 223, 1, 224, 1,
    226, 2, 57, 2, 80, 2, 95, 2, 136, 2, 164, 2, 168, 2, 251, 3, 31, 3, 86, 3, 108, 3, 127, 3, 194, 3, 204
};
const u8 lbl_1_rodata_344C8[64] = {
    0, 7, 0, 41, 0, 64, 0, 68, 0, 73, 0, 75, 0, 92, 0, 109, 0, 119, 0, 253, 1, 40, 1, 62, 1, 71, 1, 220, 1, 246, 2,
    45, 2, 123, 2, 190, 2, 249, 3, 52, 3, 60, 3, 106, 3, 107, 3, 178, 3, 180, 3, 198, 3, 209, 3, 214, 3, 227, 3,
    232, 0, 0, 0, 0
};
const u8 lbl_1_rodata_34508[64] = {
    0, 23, 0, 33, 0, 43, 0, 58, 0, 76, 0, 107, 0, 175, 0, 197, 1, 119, 1, 150, 1, 171, 1, 172, 1, 180, 1, 212, 1,
    217, 1, 239, 2, 9, 2, 71, 2, 86, 2, 91, 2, 128, 2, 131, 2, 158, 2, 221, 3, 28, 3, 41, 3, 50, 3, 63, 3, 76, 3,
    101, 3, 103, 3, 222
};
const u8 lbl_1_rodata_34548[64] = {
    0, 4, 0, 30, 0, 133, 0, 150, 0, 160, 0, 228, 1, 2, 1, 83, 1, 93, 1, 159, 1, 207, 1, 228, 2, 36, 2, 39, 2, 49, 2,
    105, 2, 106, 2, 109, 2, 110, 2, 208, 2, 233, 2, 234, 2, 235, 2, 237, 3, 53, 3, 89, 3, 110, 3, 118, 3, 197, 3,
    233, 0, 0, 0, 0
};

s32 CardCollection_GetTeamSize(s32 arg0_) {
    u32 arg0 = (u32)arg0_;
    u32 table[30] = {
        0x20, 0x1E, 0x22, 0x23, 0x1F, 0x1B, 0x1D, 0x1E, 0x1C, 0x1D,
        0x20, 0x20, 0x1D, 0x23, 0x21, 0x23, 0x21, 0x1F, 0x21, 0x1E,
        0x1D, 0x1C, 0x1D, 0x1B, 0x22, 0x1D, 0x1C, 0x1E, 0x20, 0x1E
    };
    u32 i = arg0 - 1;
    return table[i];
}
#pragma optimize_for_size reset

void *lbl_1_data_142028[54] = {
    0, (void *)CardTeamMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)CardTeamMenu_Release, (void *)CardTeamMenu_Init, (void *)Screen_AreFilesReady, (void *)CardTeamMenu_RequestFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)CardTeamMenu_Build, (void *)Screen_UpdateEnter,
    (void *)CardTeamMenu_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)CardTeamMenu_Refresh, (void *)Screen_StartSlideIn,
    (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)CardTeamMenu_StartLeave, (void *)fn_1_14338,
    (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver,
    (void *)CardTeamMenu_SelectOption, (void *)CardTeamMenu_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320,
    (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground,
    (void *)MenuScreen_BuildParts
};
void *gCardTeamPlayers[30] = {
    (void *)&lbl_1_rodata_33E20, (void *)&lbl_1_rodata_33E60, (void *)&lbl_1_rodata_33E9C,
    (void *)&lbl_1_rodata_33EE0, (void *)&lbl_1_rodata_33F28, (void *)&lbl_1_rodata_33F68,
    (void *)&lbl_1_rodata_33FA0, (void *)&lbl_1_rodata_33FDC, (void *)&lbl_1_rodata_34018,
    (void *)&lbl_1_rodata_34050, (void *)&lbl_1_rodata_34090, (void *)&lbl_1_rodata_340D0,
    (void *)&lbl_1_rodata_34110, (void *)&lbl_1_rodata_3414C, (void *)&lbl_1_rodata_34194,
    (void *)&lbl_1_rodata_341D8, (void *)&lbl_1_rodata_34220, (void *)&lbl_1_rodata_34264,
    (void *)&lbl_1_rodata_342A4, (void *)&lbl_1_rodata_342E8, (void *)&lbl_1_rodata_34324,
    (void *)&lbl_1_rodata_34360, (void *)&lbl_1_rodata_34398, (void *)&lbl_1_rodata_343D4,
    (void *)&lbl_1_rodata_3440C, (void *)&lbl_1_rodata_34450, (void *)&lbl_1_rodata_34490,
    (void *)&lbl_1_rodata_344C8, (void *)&lbl_1_rodata_34508, (void *)&lbl_1_rodata_34548
};
