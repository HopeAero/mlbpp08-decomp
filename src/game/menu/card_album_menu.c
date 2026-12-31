/* Functions from 0x004DC3B8 to 0x0051515C of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "unk8003E330.h"

extern void *lbl_1_data_141874[];
typedef struct { s32 a, b, c; } Unk51421C;
typedef struct { u8 pad[0x38]; Unk51421C v; } Holder51421C;
struct T4E671C { u32 w[15]; };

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
extern void *lbl_1_data_141950[];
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

void *CardAlbumMenu_Create(void *arg0) {
    u8 *p = arg0;
    s32 i;

    MenuScreen_Create(arg0);
    *(void **)p = ((u8 *)lbl_1_data_141874);
    CardEntryList_Create(p + 0x2948);
    PlayerPointerList_Create(p + 0x2A68);
    SlideGroup_Create(p + 0x2B8C);
    SlideGroup_Create(p + 0x2BA8);
    SlideGroup_Create(p + 0x2BC4);
    SlideGroup_Create(p + 0x2BE0);
    Pane_Create(p + 0x5560);
    Pane_Create(p + 0x5650);
    Pane_Create(p + 0x5740);
    *(s32 *)(p + 0x5550) = 0;
    *(s32 *)(p + 0x2940) = 0;
    *(s32 *)(p + 0x2944) = 0;
    *(s32 *)(p + 0x5730) = 0;
    *(s32 *)(p + 0x5820) = 0;
    p[0x2938] = 0;
    p[0x554E] = 0;
    CardEntryList_Clear(p + 0x2948);
    fn_1_4E62E0(p + 0x2A68);
    *(s32 *)(p + 0x5640) = 0;
    *(s32 *)(p + 0x5644) = 0;
    for (i = 0; i < 22; i++) {
        ((s32 *)(p + 0x5824))[i] = 0;
        ((s32 *)(p + 0x587C))[i] = 0;
    }
    return arg0;
}

void *CardEntryList_Create(void *arg0) {
    *(u32 *)((u8 *)arg0 + 0x11C) = (u32)((u8 *)lbl_1_data_141950);
    CardEntryList_Init(arg0);
    return arg0;
}

void *CardEntryList_DestroyBase(void *, int);
void *CardEntryList_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        CardEntryList_DestroyBase(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern void *lbl_1_data_141950[];
void PlayerPointerList_FreeBlocks(void *);
void *CardAlbumMenu_Create(void *);
void CardEntryList_Clear(void *arg0) {
    CardEntryList_FreeBlocks(arg0);
}

void fn_1_4E62E0(void *arg0) {
    PlayerPointerList_FreeBlocks(arg0);
}

#pragma cplusplus on
extern "C" void PlayerPointerList_Destroy(void *p, s32 flag);
extern "C" void MenuScreen_Destroy(void *p, int f);
#pragma cplusplus on
/* a figure and its month and day, as a date or a place in a table */
struct Dated_4E62E4 { s16 value; s8 month; s8 day; };
struct Five_4E62E4 { s16 v[5]; };
struct Four_4E62E4 { s16 v[4]; };
struct Text_4E62E4 { u16 letters[20]; };
/* one player of the album */
struct Record_4E62E4 {
    s16 player;             /* 0x00 */
    s8 form;                /* 0x02 */
    s8 position;            /* 0x03: 0 = pitcher */
    s16 number;             /* 0x04 */
    s8 batHand;             /* 0x06 */
    s8 throwHand;           /* 0x07 */
    s16 height;             /* 0x08 */
    s16 weight;             /* 0x0A */
    Dated_4E62E4 born;      /* 0x0C */
    Dated_4E62E4 debut;     /* 0x10 */
    Five_4E62E4 pitchBest;  /* 0x14 */
    Five_4E62E4 pitchTotal; /* 0x1E */
    Four_4E62E4 batBest;    /* 0x28 */
    Four_4E62E4 batTotal;   /* 0x30 */
    u8 unk38;               /* 0x38 */
    Text_4E62E4 text0;      /* 0x3A */
    Text_4E62E4 text1;
    Text_4E62E4 text2;
    Text_4E62E4 text3;
    Text_4E62E4 text4;
};
/* the card that shows the player */
struct Card_4E62E4 {
    virtual void vf08(); virtual void vf0C(); virtual void show(s32 visible); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void setTeam(s32 team); virtual void setNumber(s32 number); virtual void setAge(s32 age);
    virtual void setBorn(s32 year, s32 month, s32 day); virtual void setHeight(s32 height);
    virtual void setWeight(s32 weight); virtual void setDebut(s32 year, s32 month, s32 day);
    virtual void setPosition(s32 position); virtual void setForm(s32 form);
    virtual void setThrowHand(s32 hand); virtual void setBatHand(s32 hand);
    virtual void setPitchBest(s32 a, s32 b, s32 c, s32 d, s32 e); virtual void setBatBest(s32 a, s32 b, s32 c, s32 d);
    virtual void setPitchTotal(s32 a, s32 b, s32 c, s32 d, s32 e); virtual void setBatTotal(s32 a, s32 b, s32 c, s32 d);
    virtual void setText0(void *text); virtual void setText1(void *text); virtual void setText2(void *text);
    virtual void setText3(void *text); virtual void setText4(void *text);
    virtual void setPhoto(s32 team, u16 player); virtual void refresh();
};
struct Part_4E62E4 {
    virtual void vf08(); virtual void vf0C(); virtual void show(s32 visible); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void setSize(f32 width, f32 height);
};
struct Group_4E62E4 {
    virtual void vf08(); virtual void vf0C(); virtual void show(s32 visible);
    u8 pad4[0xE0 - 4];
};
struct Mover_4E62E4 { u8 data[0x1C]; };
/* the album with the great players of a team: a card and a page of text for each */
struct Album_4E62E4 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void openDetail();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74();
    virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84();
    virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4();
    virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4();
    virtual void vfB8(); virtual s32 cancel();
    u8 pad4[0x2938 - 4];
    u8 turning;             /* 0x2938 */
    s32 team;               /* 0x293C */
    Card_4E62E4 *card;      /* 0x2940 */
    Card_4E62E4 *nextCard;  /* 0x2944 */
    s32 entries[72];        /* 0x2948: list of the players that have a card */
    u8 players[0x120];      /* 0x2A68: and their data */
    s32 current;            /* 0x2B88 */
    Mover_4E62E4 movers[4]; /* 0x2B8C */
    Record_4E62E4 records[41];  /* 0x2BFC */
    u8 textShown;           /* 0x554E */
    u8 textMoving;          /* 0x554F */
    void *window;           /* 0x5550 */
    u8 pad5554[0x5560 - 0x5554];
    Group_4E62E4 group;     /* 0x5560 */
    Part_4E62E4 *arrows[2]; /* 0x5640 */
    u8 pad5648[8];
    Group_4E62E4 page;      /* 0x5650 */
    Part_4E62E4 *pageBoard; /* 0x5730 */
    u8 pad5734[0x5740 - 0x5734];
    Group_4E62E4 nextPage;  /* 0x5740 */
    Part_4E62E4 *nextPageBoard; /* 0x5820 */
    void *lines[22];        /* 0x5824 */
    void *nextLines[22];    /* 0x587C */
    void *panelFile;        /* 0x58D4 */
    void *panelLayout;      /* 0x58D8 */
    void *panelColors;      /* 0x58DC */
};
extern "C" u8 CardCollection_GetState(s32, u32);
extern "C" void *Scene_GetManager(void);
extern "C" void PlayerPointerList_Destroy(void *p, s32 flag);
extern "C" void MenuScreen_Destroy(void *p, int f);
extern "C" void *lbl_1_data_141874[];
#define FREE_4E62E4(part) if (part != 0) { delete part; part = 0; }
#define AT_4E62E4(offset) ((Scene4E62E4 *)((u8 *)self + (offset)))
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
extern "C" void *CardAlbumMenu_Destroy(void *arg0, s32 arg1) {
    Scene4E62E4 *self = (Scene4E62E4 *)arg0;
    s32 offset;
    s32 i;
    s32 j;
    VObj502128 *node;
    Scene4E62E4 *slot;
    if (self != 0) {
        self->vtable = ((u8 *)lbl_1_data_141874);
        FREE_4E62E4(self->m5550)
        FREE_4E62E4(self->m2940)
        FREE_4E62E4(self->m2944)
        FREE_4E62E4(self->m5730)
        FREE_4E62E4(self->m5820)
        for (i = 0, offset = 0; i < 2; i++, offset += 4) {
            slot = AT_4E62E4(offset);
            node = slot->m5640[0];
            if (node != 0) { delete node; AT_4E62E4(offset)->m5640[0] = 0; }
        }
        for (j = 0, offset = 0; j < 22; j++, offset += 4) {
            slot = AT_4E62E4(offset);
            node = slot->m5824[0];
            if (node != 0) { delete node; slot = AT_4E62E4(offset); slot->m5824[0] = 0; }
            node = slot->m587C[0];
            if (node != 0) { delete node; AT_4E62E4(offset)->m587C[0] = 0; }
        }
        Pane_Destroy((u8 *)self + 0x5740, -1);
        Pane_Destroy((u8 *)self + 0x5650, -1);
        Pane_Destroy((u8 *)self + 0x5560, -1);
        SlideGroup_Destroy((u8 *)self + 0x2BE0, -1);
        SlideGroup_Destroy((u8 *)self + 0x2BC4, -1);
        SlideGroup_Destroy((u8 *)self + 0x2BA8, -1);
        SlideGroup_Destroy((u8 *)self + 0x2B8C, -1);
        PlayerPointerList_Destroy((u8 *)self + 0x2A68, -1);
        ((void (*)(void *, s32))CardEntryList_Destroy)((u8 *)self + 0x2948, -1);
        MenuScreen_Destroy(self, 0);
        if (arg1 > 0) {
            Memory_Delete(self);
        }
    }
    return arg0;
}
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void CardAlbumMenu_Init(VCls4E6554 *arg0) {
    MenuScreen_Init(arg0);
    fn_1_16070(arg0->vfD0(), 0);
    fn_1_10C98(arg0->vfD0(), 1);
}
#pragma cplusplus reset

void CardAlbumMenu_Release(void *arg0) {
    PlayerTable_SetMainTable(lbl_1_bss_13428, 0xB0, 0);
    Roster_SetTeamTable(lbl_1_bss_13434, 8, 0x28, 0);
    Roster_SetFreeAgentTable(lbl_1_bss_1343C, 0xC8);
    fn_1_E4D1C(arg0);
}

#pragma optimize_for_size on
s32 CardAlbumMenu_GetDataFile(void *arg0, s32 arg1) {
    Tbl2FC78 tbl = { {
        0xCBD, 0xCBE, 0xCBF, 0xCC0, 0xCC1, 0xCC2, 0xCC3, 0xCC4, 0xCC5, 0xCC6,
        0xCC7, 0xCC8, 0xCC9, 0xCCA, 0xCCB, 0xCCC, 0xCCD, 0xCCE, 0xCCF, 0xCD0,
        0xCD1, 0xCD2, 0xCD3, 0xCD4, 0xCD5, 0xCD6, 0xCD7, 0xCD8, 0xCD9, 0xCDA,
    } };
    if (Team_IsClub(arg1) != 0) {
        s32 idx = arg1 - 1;
        return tbl.v[idx];
    }
    return 0;
}

struct Hdr4E8D84 { u8 tag[4]; f32 version; s32 count; };
struct Entry4E8D84 { s16 id; s16 pad; s32 size; };
struct Def4E8D84 { u16 v[26]; };
extern const s32 lbl_1_rodata_2FCF0[30];
s32 CardAlbumMenu_GetCommentFile(void *arg0, s32 arg1) {
    Tbl2FC78 tbl = { {
        0xD05, 0xD06, 0xD07, 0xD08, 0xD09, 0xD0A, 0xD0B, 0xD0C, 0xD0D, 0xD0E,
        0xD0F, 0xD10, 0xD11, 0xD12, 0xD13, 0xD14, 0xD15, 0xD16, 0xD17, 0xD18,
        0xD19, 0xD1A, 0xD1B, 0xD1C, 0xD1D, 0xD1E, 0xD1F, 0xD20, 0xD21, 0xD22,
    } };
    if (Team_IsClub(arg1) != 0) {
        s32 idx = arg1 - 1;
        return tbl.v[idx];
    }
    return 0;
}

extern void Scene_SetFiles(void *, void *, s32);
extern u32 TeamLogo_GetFile(s32);
extern u32 CardCollection_GetTeamFile(int);
extern s32 CardAlbumMenu_GetDataFile(void *, s32);
extern s32 CardAlbumMenu_GetCommentFile(void *, s32);
/* the files the screen loads; some depend on the team */
__declspec(section ".rodata") static struct T4E671C screenFiles_4E671C = { {
    0x1F, 0x647, 0x3E0, 0x687, 0x29F, 0x7BF, 0x689, 0, 0xBDD, 0xBEC,
    0x609, 0, 0, 0, 0,
} };
#pragma use_lmw_stmw on
#pragma optimize_for_size off
#pragma dont_inline on
void CardAlbumMenu_RequestFiles(u8 *arg0) {
    struct T4E671C buf;
    *(s32 *)(arg0 + 0x293C) = Scene_LoadCursor(Scene_GetManager(), 0x3E, 0);
    buf = screenFiles_4E671C;
    buf.w[7] = TeamLogo_GetFile(*(s32 *)(arg0 + 0x293C));
    buf.w[11] = CardCollection_GetTeamFile(*(s32 *)(arg0 + 0x293C));
    buf.w[12] = CardAlbumMenu_GetDataFile(arg0, *(s32 *)(arg0 + 0x293C));
    buf.w[13] = CardAlbumMenu_GetCommentFile(arg0, *(s32 *)(arg0 + 0x293C));
    Scene_SetFiles(Scene_GetManager(), &buf, 1);
    Screen_SetState(arg0, 2);
}
#pragma dont_inline reset
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset

#pragma optimize_for_size reset
#pragma cplusplus on
extern "C" void MenuScreen_Build(void *);
extern "C" void Screen_AddHelpItem(void *, s32);
extern "C" void Screen_AddHelpLabel(void *, s32, s32, void *);
extern "C" void *FileData_GetAddress(int, void *);
extern "C" void PlayerTable_SetMainTable(void *, s32, s32);
extern "C" void Roster_SetTeamTable(void *, s32, s32, s32);
extern "C" void Roster_SetFreeAgentTable(void *, s32);
extern "C" s32 CardAlbumMenu_GetDataFile(void *, s32);
extern "C" void *Engine_GetFiles(void);
extern "C" void *FileLoader_GetBuffer(void *, s32);
extern "C" s32 strcmp(const char *, const char *);
extern "C" void CardFile_SwapWord(u32 *);
extern "C" void CardFile_SwapNumber(u16 *);
extern "C" void CardFile_SwapShort(u16 *);
extern "C" s32 CardRecord_GetDebut(s32);
extern "C" u16 CardRecord_GetPlayerId(void *);
extern "C" void CardRecord_Copy(Record_4E62E4 *, const Record_4E62E4 *);
extern "C" void CardAlbumMenu_BuildParts(Album_4E62E4 *);
#define SWAP_4E6824(field) CardFile_SwapNumber((u16 *)&(field))
/* a text of the file: how many letters and the letters, in the other byte order */
#define TEXT_4E6824(field) \
    { \
        u16 text[20] = { 0 }; \
        s32 length; \
        s32 k; \
        length = *(s32 *)data; \
        data += 4; \
        CardFile_SwapWord((u32 *)&length); \
        for (k = 0; k < length; k++) { \
            text[k] = *(u16 *)data; \
            data += 2; \
            CardFile_SwapShort(&text[k]); \
        } \
        if (length % 2 != 0) { \
            data += 2; \
        } \
        memcpy(&(field), text, sizeof(text)); \
    }
/* what is not known (-1) is shown as nothing when the rest of its line is known */
#define KNOWN_4E6824(field) if (field == -1) { field = 0; }
#define ENTRY_4E6824 self->records[i]
#pragma dont_inline on
/* reads the file with the players of the team and puts them in the album */
extern "C" void CardAlbumMenu_Build(Album_4E62E4 *self) {
    u8 *data;
    s32 i;

    MenuScreen_Build(self);
    self->panelFile = FileData_GetAddress(0x609, (void *)0x40000020);
    self->panelLayout = FileData_GetAddress(0x609, (void *)0x400416A0);
    self->panelColors = FileData_GetAddress(0x609, (void *)0x40041060);
    PlayerTable_SetMainTable(self->panelFile, 0xB0, 0);
    Roster_SetTeamTable(self->panelLayout, 8, 0x28, 0);
    Roster_SetFreeAgentTable(self->panelColors, 0xC8);

    s32 id = CardAlbumMenu_GetDataFile(self, self->team);
    data = (u8 *)FileLoader_GetBuffer(Engine_GetFiles(), id);
    char tag[4];
    f32 version;
    s32 count;
    tag[0] = data[0];
    tag[1] = data[1];
    tag[2] = data[2];
    tag[3] = data[3];
    version = *(f32 *)(data + 4);
    count = *(s32 *)(data + 8);
    data += 12;
    strcmp(tag, "PCD");
    CardFile_SwapWord((u32 *)&version);
    CardFile_SwapWord((u32 *)&count);
    for (i = 0; i < count; i++) {
        Record_4E62E4 record = { 0 };
        const Record_4E62E4 *source = (const Record_4E62E4 *)data;
        record.player = source->player;
        record.form = source->form;
        record.position = source->position;
        record.number = source->number;
        record.batHand = source->batHand;
        record.throwHand = source->throwHand;
        record.height = source->height;
        record.weight = source->weight;
        record.born.value = source->born.value;
        record.born.month = source->born.month;
        record.born.day = source->born.day;
        record.debut.value = source->debut.value;
        record.debut.month = source->debut.month;
        record.debut.day = source->debut.day;
        SWAP_4E6824(record.player);
        SWAP_4E6824(record.number);
        SWAP_4E6824(record.height);
        SWAP_4E6824(record.weight);
        SWAP_4E6824(record.born.value);
        SWAP_4E6824(record.debut.value);
        if (record.position == 0) {
            record.pitchBest.v[0] = ((s16 *)(data + 0x14))[0];
            record.pitchBest.v[1] = ((s16 *)(data + 0x14))[1];
            record.pitchBest.v[2] = ((s16 *)(data + 0x14))[2];
            record.pitchBest.v[3] = ((s16 *)(data + 0x14))[3];
            record.pitchBest.v[4] = ((s16 *)(data + 0x14))[4];
            record.pitchTotal.v[0] = ((s16 *)(data + 0x14))[5];
            record.pitchTotal.v[1] = ((s16 *)(data + 0x14))[6];
            record.pitchTotal.v[2] = ((s16 *)(data + 0x14))[7];
            record.pitchTotal.v[3] = ((s16 *)(data + 0x14))[8];
            record.pitchTotal.v[4] = ((s16 *)(data + 0x14))[9];
            data += 0x28;
            SWAP_4E6824(record.pitchBest.v[0]);
            SWAP_4E6824(record.pitchBest.v[1]);
            SWAP_4E6824(record.pitchBest.v[2]);
            SWAP_4E6824(record.pitchBest.v[3]);
            SWAP_4E6824(record.pitchBest.v[4]);
            SWAP_4E6824(record.pitchTotal.v[0]);
            SWAP_4E6824(record.pitchTotal.v[1]);
            SWAP_4E6824(record.pitchTotal.v[2]);
            SWAP_4E6824(record.pitchTotal.v[3]);
            SWAP_4E6824(record.pitchTotal.v[4]);
        } else {
            record.batBest.v[0] = ((s16 *)(data + 0x14))[0];
            record.batBest.v[1] = ((s16 *)(data + 0x14))[1];
            record.batBest.v[2] = ((s16 *)(data + 0x14))[2];
            record.batBest.v[3] = ((s16 *)(data + 0x14))[3];
            record.batTotal.v[0] = ((s16 *)(data + 0x14))[4];
            record.batTotal.v[1] = ((s16 *)(data + 0x14))[5];
            record.batTotal.v[2] = ((s16 *)(data + 0x14))[6];
            record.batTotal.v[3] = ((s16 *)(data + 0x14))[7];
            data += 0x24;
            SWAP_4E6824(record.batBest.v[0]);
            SWAP_4E6824(record.batBest.v[1]);
            SWAP_4E6824(record.batBest.v[2]);
            SWAP_4E6824(record.batBest.v[3]);
            SWAP_4E6824(record.batTotal.v[0]);
            SWAP_4E6824(record.batTotal.v[1]);
            SWAP_4E6824(record.batTotal.v[2]);
            SWAP_4E6824(record.batTotal.v[3]);
        }
        TEXT_4E6824(record.text0)
        TEXT_4E6824(record.text1)
        TEXT_4E6824(record.text2)
        TEXT_4E6824(record.text3)
        TEXT_4E6824(record.text4)
        CardRecord_Copy(&ENTRY_4E6824, &record);
        if (((Dated_4E62E4 *)CardRecord_GetDebut((s32)&ENTRY_4E6824))->value == 0 && ((Dated_4E62E4 *)CardRecord_GetDebut((s32)&ENTRY_4E6824))->month == 0 &&
            ((Dated_4E62E4 *)CardRecord_GetDebut((s32)&ENTRY_4E6824))->day == 0) {
            ENTRY_4E6824.pitchBest.v[0] = -1;
            ENTRY_4E6824.pitchBest.v[1] = -1;
            ENTRY_4E6824.pitchBest.v[2] = -1;
            ENTRY_4E6824.pitchBest.v[3] = -1;
            ENTRY_4E6824.pitchBest.v[4] = -1;
            ENTRY_4E6824.pitchTotal.v[0] = -1;
            ENTRY_4E6824.pitchTotal.v[1] = -1;
            ENTRY_4E6824.pitchTotal.v[2] = -1;
            ENTRY_4E6824.pitchTotal.v[3] = -1;
            ENTRY_4E6824.pitchTotal.v[4] = -1;
            ENTRY_4E6824.batBest.v[0] = -1;
            ENTRY_4E6824.batBest.v[1] = -1;
            ENTRY_4E6824.batBest.v[2] = -1;
            ENTRY_4E6824.batBest.v[3] = -1;
            ENTRY_4E6824.batTotal.v[0] = -1;
            ENTRY_4E6824.batTotal.v[1] = -1;
            ENTRY_4E6824.batTotal.v[2] = -1;
            ENTRY_4E6824.batTotal.v[3] = -1;
        } else {
            if (ENTRY_4E6824.pitchBest.v[0] != -1 || ENTRY_4E6824.pitchBest.v[1] != -1 || ENTRY_4E6824.pitchBest.v[2] != -1 || ENTRY_4E6824.pitchBest.v[3] != -1) {
                KNOWN_4E6824(ENTRY_4E6824.pitchBest.v[0])
                KNOWN_4E6824(ENTRY_4E6824.pitchBest.v[1])
                KNOWN_4E6824(ENTRY_4E6824.pitchBest.v[2])
                KNOWN_4E6824(ENTRY_4E6824.pitchBest.v[3])
                KNOWN_4E6824(ENTRY_4E6824.pitchBest.v[4])
            } else {
                ENTRY_4E6824.pitchBest.v[0] = -1;
                ENTRY_4E6824.pitchBest.v[1] = -1;
                ENTRY_4E6824.pitchBest.v[2] = -1;
                ENTRY_4E6824.pitchBest.v[3] = -1;
                ENTRY_4E6824.pitchBest.v[4] = -1;
            }
            KNOWN_4E6824(ENTRY_4E6824.pitchTotal.v[0])
            KNOWN_4E6824(ENTRY_4E6824.pitchTotal.v[1])
            KNOWN_4E6824(ENTRY_4E6824.pitchTotal.v[2])
            KNOWN_4E6824(ENTRY_4E6824.pitchTotal.v[3])
            KNOWN_4E6824(ENTRY_4E6824.pitchTotal.v[4])
            if (ENTRY_4E6824.batBest.v[0] != -1 || ENTRY_4E6824.batBest.v[1] != -1 || ENTRY_4E6824.batBest.v[2] != -1 || ENTRY_4E6824.batBest.v[3] != -1) {
                KNOWN_4E6824(ENTRY_4E6824.batBest.v[0])
                KNOWN_4E6824(ENTRY_4E6824.batBest.v[1])
                KNOWN_4E6824(ENTRY_4E6824.batBest.v[2])
                KNOWN_4E6824(ENTRY_4E6824.batBest.v[3])
            } else {
                ENTRY_4E6824.batBest.v[0] = -1;
                ENTRY_4E6824.batBest.v[1] = -1;
                ENTRY_4E6824.batBest.v[2] = -1;
                ENTRY_4E6824.batBest.v[3] = -1;
            }
            KNOWN_4E6824(ENTRY_4E6824.batTotal.v[0])
            KNOWN_4E6824(ENTRY_4E6824.batTotal.v[1])
            KNOWN_4E6824(ENTRY_4E6824.batTotal.v[2])
            KNOWN_4E6824(ENTRY_4E6824.batTotal.v[3])
        }
        /* three players whose data in the file is not right */
        switch (CardRecord_GetPlayerId(&ENTRY_4E6824)) {
        case 0x13B:
            ENTRY_4E6824.pitchBest.v[0] = -2;
            break;
        case 0x332:
            ENTRY_4E6824.form = 0x37;
            break;
        case 0x91:
            ENTRY_4E6824.form = 0;
            break;
        }
    }
    Screen_AddHelpItem(self, 1);
    Screen_AddHelpItem(self, 3);
    Screen_AddHelpLabel(self, 2, 0x3E0, (void *)0x400AE2E0);
    Screen_AddHelpLabel(self, 15, 0x3E0, (void *)0x400AE298);
    CardAlbumMenu_BuildParts(self);
    Screen_SetState(self, 5);
}
#pragma dont_inline reset
#pragma cplusplus reset

void CardFile_SwapShort(u16 *arg0);
void MenuScreen_Refresh(void *);
void CardFile_SwapWord(u32 *arg0) {
    u32 v = *arg0;
    *arg0 = (v << 24) | ((v & 0xFF00) << 8) | ((v >> 8) & 0xFF00) | (v >> 24);
}

void CardFile_SwapNumber(u16 *arg0) {
    CardFile_SwapShort(arg0);
}

void CardFile_SwapShort(u16 *arg0) {
    __sthbrx(*arg0, arg0, 0);
}

s32 CardRecord_GetDebut(s32 arg0) {
    return arg0 + 0x10;
}
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
#pragma legacy_struct_alignment on
#pragma use_lmw_stmw on
extern "C" void CardRecord_Copy(Record_4E62E4 *to, const Record_4E62E4 *from) {
    *to = *from;
}
#pragma use_lmw_stmw reset
#pragma legacy_struct_alignment reset
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma cplusplus reset


u16 CardRecord_GetPlayerId(void *arg0) { return *(u16 *)arg0; }

void CardAlbumMenu_Refresh(void *arg0) {
    MenuScreen_Refresh(arg0);
}
#pragma cplusplus on
extern "C" void Screen_Update(void *);
extern "C" void SlideGroup_Update(void *);
extern "C" void SlideGroup_Add(void *, void *);
extern "C" void SlideGroup_Reset(void *);
extern "C" void SlideGroup_StartAll(void *, s32, s32, s32, s32);
extern "C" s32 SlideGroup_IsOver(void *);
extern "C" s32 *CardEntryList_GetAt(void *, s32);
extern "C" int CardEntryList_GetCount(int *);
extern "C" void *fn_1_4E7CC4(void *, s32);
extern "C" void CardAlbumMenu_FillCard(Album_4E62E4 *, Card_4E62E4 *, s32);
extern "C" void CardAlbumMenu_FillPage(Album_4E62E4 *, s32, s32);
extern "C" void CardAlbumMenu_TogglePage(u8 *);
extern "C" s32 Input_IsUpPressed(s32);
extern "C" s32 Input_IsDownPressed(s32);
extern "C" s32 Input_IsRightPressed(s32);
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" s32 Input_IsDataPressed(s32);
extern "C" s32 Input_IsDeletePressed(s32);
extern "C" s32 Input_IsNextTabPressed(s32);
extern "C" s32 Input_IsPreviousTabPressed(s32);
extern "C" s32 Player_IsUsed(void *);
extern "C" void PlayerSheet_ShowPlayer(void *, void *);
extern "C" void *fn_1_E4E08(void *);
extern "C" void Sound_PlayEffect(void *, s32);
#define SOUND_4E7768(id) Sound_PlayEffect(Engine_GetSound(), id)
#define MOVE_4E7768(mover, part, from, to) SlideGroup_Add(mover, part); SlideGroup_StartAll(mover, from, to, 0, 5)
/* turns the pages of the album */
extern "C" void CardAlbumMenu_Update(Album_4E62E4 *self) {
    Screen_Update(self);
    if (self->turning) {
        SlideGroup_Update(&self->movers[0]);
        SlideGroup_Update(&self->movers[1]);
        SlideGroup_Update(&self->movers[2]);
        SlideGroup_Update(&self->movers[3]);
        if (SlideGroup_IsOver(&self->movers[0]) != 0 && SlideGroup_IsOver(&self->movers[1]) != 0 && SlideGroup_IsOver(&self->movers[2]) != 0 &&
            SlideGroup_IsOver(&self->movers[3]) != 0) {
            Card_4E62E4 *shown;
            s32 entry;
            s32 count;
            self->turning = 0;
            SlideGroup_Reset(&self->movers[0]);
            SlideGroup_Reset(&self->movers[1]);
            SlideGroup_Reset(&self->movers[2]);
            SlideGroup_Reset(&self->movers[3]);
            shown = self->card;
            self->card = self->nextCard;
            self->nextCard = shown;
            self->nextCard->show(0);
            entry = *CardEntryList_GetAt(self->entries, self->current);
            CardAlbumMenu_FillPage(self, 0, entry);
            count = CardEntryList_GetCount((int *)self->entries);
            if (self->current == 0) {
                self->arrows[0]->show(0);
            } else {
                self->arrows[0]->show(1);
            }
            if (self->current == count - 1) {
                self->arrows[1]->show(0);
            } else {
                self->arrows[1]->show(1);
            }
        }
    } else if (self->textMoving) {
        self->textMoving = 0;
        self->group.show(self->textShown);
    } else if (Input_IsCancelPressed(0) != 0) {
        SOUND_4E7768(0x1002);
        if (self->textShown) {
            CardAlbumMenu_TogglePage((u8 *)self);
        } else if (self->cancel() != 0) {
            Screen_SetState(self, 7);
        }
    } else if (Input_IsDeletePressed(0) != 0) {
        SOUND_4E7768(0x1001);
        CardAlbumMenu_TogglePage((u8 *)self);
    } else if (Input_IsDataPressed(0) != 0) {
        void *player = *(void **)fn_1_4E7CC4(self->players, self->current);
        if (player != 0 && Player_IsUsed(player) != 0) {
            SOUND_4E7768(0x1001);
            PlayerSheet_ShowPlayer(fn_1_E4E08(self), player);
            self->openDetail();
        }
    } else if (Input_IsLeftPressed(0) != 0) {
        if (self->current != 0) {
            s32 entry;
            MOVE_4E7768(&self->movers[1], self->card, 2, 3);
            entry = *CardEntryList_GetAt(self->entries, --self->current);
            CardAlbumMenu_FillCard(self, self->nextCard, entry);
            CardAlbumMenu_FillPage(self, 1, entry);
            self->nextCard->refresh();
            self->nextCard->show(1);
            MOVE_4E7768(&self->movers[0], self->nextCard, 1, 2);
            MOVE_4E7768(&self->movers[1], &self->page, 2, 3);
            MOVE_4E7768(&self->movers[0], &self->nextPage, 1, 2);
            SOUND_4E7768(0x1000);
            self->turning = 1;
        }
    } else if (Input_IsRightPressed(0) != 0) {
        s32 count = CardEntryList_GetCount((int *)self->entries);
        if (self->current < count - 1) {
            s32 entry;
            MOVE_4E7768(&self->movers[1], self->card, 2, 2);
            entry = *CardEntryList_GetAt(self->entries, ++self->current);
            CardAlbumMenu_FillCard(self, self->nextCard, entry);
            CardAlbumMenu_FillPage(self, 1, entry);
            self->nextCard->refresh();
            self->nextCard->show(1);
            MOVE_4E7768(&self->movers[0], self->nextCard, 1, 3);
            MOVE_4E7768(&self->movers[1], &self->page, 2, 2);
            MOVE_4E7768(&self->movers[0], &self->nextPage, 1, 3);
            SOUND_4E7768(0x1000);
            self->turning = 1;
        }
    } else if (Input_IsUpPressed(0) != 0 || Input_IsDownPressed(0) != 0 || Input_IsPreviousTabPressed(0) != 0 || Input_IsNextTabPressed(0) != 0) {
    }
}
#pragma cplusplus reset


extern s32 *CardEntryList_FindEntry(void *, u32);
s32 *CardEntryList_GetAt(void *arg0, s32 arg1) {
    return CardEntryList_FindEntry(arg0, arg1);
}

int CardEntryList_ReadCount(int *);
void *PlayerPointerList_FindInBlocks(void *, s32);
#pragma dont_inline on
int CardEntryList_GetCount(int *arg0) {
    return CardEntryList_ReadCount(arg0);
}
#pragma dont_inline reset

void *fn_1_4E7CC4(void *arg0, s32 arg1) {
    return PlayerPointerList_FindInBlocks(arg0, arg1);
}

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
extern "C" s32 CardAlbumMenu_SelectOption(Obj4E7CC8 *arg0) {
    s32 i;
    s32 n;
    s32 target;
    arg0->vfC0(0x1a1, 0);
    n = Roster_CountTeamPlayers(arg0->unk293C);
    for (i = 0; i < n; i++) {
        target = CardCollection_FindPlayer(arg0->unk293C, Player_GetId(M2C_FIELD(Lineup_GetPlayerInRow(0, i), void **, 0xC)));
        if (target == *CardEntryList_GetAt(arg0->unk2948, arg0->unk2B88)) {
            Scene_SaveCursor(Scene_GetManager(), 0x3f, i);
            break;
        }
    }
    return 1;
}

extern "C" s32 CardAlbumMenu_GoBack(Obj4E7CC8 *arg0) {
    s32 i;
    s32 n;
    s32 target;
    arg0->vfC0(0x1a1, 0);
    n = Roster_CountTeamPlayers(arg0->unk293C);
    for (i = 0; i < n; i++) {
        target = CardCollection_FindPlayer(arg0->unk293C, Player_GetId(M2C_FIELD(Lineup_GetPlayerInRow(0, i), void **, 0xC)));
        if (target == *CardEntryList_GetAt(arg0->unk2948, arg0->unk2B88)) {
            Scene_SaveCursor(Scene_GetManager(), 0x3f, i);
            break;
        }
    }
    return 1;
}
#pragma cplusplus on
extern "C" void *Screen_GetLayer(void *, s32);
extern "C" void *AlbumCard_New(void *);
extern "C" void Pane_SetRoot(void *, s32);
extern "C" void __construct_array(void *, void *, void *, s32, s32);
extern "C" void __destroy_arr(void *, void *, s32, s32);
extern "C" void *Player_Create(void *);
extern "C" void Player_Destroy(void *, int);
extern "C" s32 Roster_CountTeamPlayers(u8);
extern "C" s32 Scene_LoadCursor(void *, s32, s32);
extern "C" void *Lineup_GetPlayerInRow(s32, s16);
extern "C" u16 Player_GetId(void *);
extern "C" s32 CardCollection_FindPlayer(u32, u16);
extern "C" void *CardEntryList_Add(void *, u32);
extern "C" void PlayerPointerList_Add(void *, void *);
extern "C" void *ScreenShade_Add(void *);
extern "C" void *Label_Add(void *, s32, s32);
extern "C" s32 Label_GetLetterHeight(void *);
extern "C" void *Screen_CreatePanel(s32, s32);
extern "C" void *Screen_CreateButtonIcon(void *, s32);
extern "C" s16 *Layout_GetPlace(s32, s32);
extern "C" void *Pane_SetPosXY(void *, f32, f32);
#pragma dont_inline on
/* builds the album: two cards, two pages of 22 lines and the arrows, and the list of the players with a card */
extern "C" void CardAlbumMenu_BuildParts(Album_4E62E4 *self) {
    u8 players[40][0xE4];
    s32 i;
    s32 count;
    s32 last;
    s16 *pos;

    self->card = (Card_4E62E4 *)AlbumCard_New(Screen_GetLayer(self, 12));
    Pane_SetRoot(self->card, 0);
    self->nextCard = (Card_4E62E4 *)AlbumCard_New(Screen_GetLayer(self, 12));
    Pane_SetRoot(self->nextCard, 0);
    self->nextCard->show(0);

    __construct_array(players, (void *)Player_Create, (void *)Player_Destroy, 0xE4, 40);
    memset(players, 0, sizeof(players));
    count = Roster_CountTeamPlayers(self->team);
    last = Scene_LoadCursor(Scene_GetManager(), 0x3F, 0);
    self->current = -1;
    for (i = 0; i < count; i++) {
        void *player = ((void **)Lineup_GetPlayerInRow(0, i))[3];
        s32 entry = CardCollection_FindPlayer(self->team, Player_GetId(player));
        if (entry >= 0) {
            if (CardCollection_GetState(self->team, entry) & 1) {
                CardEntryList_Add(self->entries, (u32)&entry);
                PlayerPointerList_Add(self->players, &player);
            }
            if (i == last) {
                self->current = CardEntryList_GetCount((int *)self->entries) - 1;
            }
        }
    }

    Screen_AttachNode(&self->group, Screen_GetLayer(self, 12));
    Pane_SetRoot(&self->group, 0);
    self->window = ScreenShade_Add(&self->group);

    Screen_AttachNode(&self->page, &self->group);
    Pane_SetRoot(&self->page, 0);
    self->pageBoard = (Part_4E62E4 *)Screen_CreatePanel((s32)&self->page, 3);
    Pane_SetRoot(self->pageBoard, 0);
    self->pageBoard->setSize(496.0f, 328.0f);
    pos = Layout_GetPlace(0x3E0, 0x40114B70);
    Pane_SetPosXY(self->pageBoard, pos[0], pos[1]);
    for (i = 0; i < 22; i++) {
        self->lines[i] = Label_Add(&self->page, 0x80, 0x46);
        Pane_SetRoot(self->lines[i], 0);
        pos = Layout_GetPlace(0x3E0, 0x40114B74);
        Pane_SetPosXY(self->lines[i], pos[0], pos[1] + i * Label_GetLetterHeight(self->lines[i]));
    }

    Screen_AttachNode(&self->nextPage, &self->group);
    Pane_SetRoot(&self->nextPage, 0);
    self->nextPageBoard = (Part_4E62E4 *)Screen_CreatePanel((s32)&self->nextPage, 3);
    Pane_SetRoot(self->nextPageBoard, 0);
    self->nextPageBoard->setSize(496.0f, 328.0f);
    pos = Layout_GetPlace(0x3E0, 0x40114B70);
    Pane_SetPosXY(self->nextPageBoard, pos[0], pos[1]);
    for (i = 0; i < 22; i++) {
        self->nextLines[i] = Label_Add(&self->nextPage, 0x80, 0x46);
        Pane_SetRoot(self->nextLines[i], 0);
        pos = Layout_GetPlace(0x3E0, 0x40114B74);
        Pane_SetPosXY(self->nextLines[i], pos[0], pos[1] + i * Label_GetLetterHeight(self->nextLines[i]));
    }
    self->nextPage.show(0);

    {
        s32 places[2] = { 0x400001B0, 0x400001B4 };
        s32 kinds[2] = { 2, 3 };
        for (i = 0; i < 2; i++) {
            self->arrows[i] = (Part_4E62E4 *)Screen_CreateButtonIcon(Screen_GetLayer(self, 13), kinds[i]);
            Pane_SetRoot(self->arrows[i], 0);
            pos = Layout_GetPlace(0x3E0, places[i]);
            Pane_SetPosXY(self->arrows[i], pos[0], pos[1]);
        }
    }
    if (self->current == 0) {
        self->arrows[0]->show(0);
    } else {
        self->arrows[0]->show(1);
    }
    count = CardEntryList_GetCount((int *)self->entries);
    if (self->current == count - 1) {
        self->arrows[1]->show(0);
    } else {
        self->arrows[1]->show(1);
    }
    for (i = 0; i < 2; i++) {
        Screen_AttachNode(self->arrows[i], Screen_GetLayer(self, 13));
    }
    self->group.show(self->textShown);
    CardAlbumMenu_FillCard(self, self->card, *CardEntryList_GetAt(self->entries, self->current));
    CardAlbumMenu_FillPage(self, 0, *CardEntryList_GetAt(self->entries, self->current));
    self->card->refresh();
    __destroy_arr(players, (void *)Player_Destroy, 0xE4, 40);
}
#pragma dont_inline reset
#pragma cplusplus reset


extern "C" s32 *CardEntryList_FindEntry(void *, u32);
extern "C" int CardEntryList_ReadCount(int *);
extern "C" void *PlayerPointerList_FindInBlocks(void *, s32);
extern u8 gCardStates[];
extern "C" u8 *CardCollection_FindState(s32, u32);
extern "C" u8 CardCollection_GetState(s32 arg0, u32 arg1) {
    u8 *p = CardCollection_FindState(arg0, arg1);
    if (p != 0) {
        return *p;
    }
    return 0;
}

extern "C" u8 *CardCollection_FindState(s32 y, u32 x) {
    if ((u32)(y - 1) > 0x1d || x > 0x28) {
        return 0;
    }
    return gCardStates + (y - 1) * 41 + x;
}

extern "C" int CardEntryList_Append(s32 *, s32 *);
extern u8 gCardStates[];
extern "C" void *CardEntryList_Add(void *arg0, u32 arg1) {
    return (void *)CardEntryList_Append((s32 *)arg0, (s32 *)arg1);
}
#pragma cplusplus on
extern "C" void CardRecord_Copy(Record_4E62E4 *, const Record_4E62E4 *);
extern "C" s16 CardRecord_GetUniformNumber(s16 *);
extern "C" u8 CardCollection_GetState(s32, u32);
extern "C" void CardCollection_AddState(void *, void *, u8);
extern "C" s32 PlayerTable_CalcAgeOnDate(void *, s32, s32, s32);
extern "C" u16 CardRecord_GetPlayerId(void *);
extern "C" s32 CardRecord_GetDebut(s32);
extern "C" s32 fn_1_4E8938(s32);
extern "C" char *fn_1_4E8940(char *);
extern "C" char *fn_1_4E8948(char *);
extern "C" char *fn_1_4E8950(char *);
extern "C" char *fn_1_4E8958(char *);
extern "C" s32 fn_1_4E8960(s8 *);
extern "C" s32 CardRecord_GetPosition(s8 *);
extern "C" s32 CardRecord_GetBattingSide(s8 *);
extern "C" s32 CardRecord_GetThrowingHand(s8 *);
extern "C" s16 CardRecord_GetHeight(u8 *);
extern "C" s16 CardRecord_GetWeight(u8 *);
extern "C" void *CardRecord_GetBirthDate(void *);
extern "C" u8 *fn_1_4E89B0(u8 *);
extern "C" u8 *fn_1_4E89B8(u8 *);
extern "C" u8 *fn_1_4E89C0(u8 *);
extern "C" s32 fn_1_4E89C8(s32);
extern "C" void *Scene_GetManager(void);
extern "C" s32 Scene_GetCurrent(void *);
extern "C" void Scene_SaveCursor(void *, s32, s32);
#pragma legacy_struct_alignment on
#pragma use_lmw_stmw on
#pragma dont_inline on
/* fills a card with what is known of one player, who counts as seen from then on */
extern "C" void CardAlbumMenu_FillCard(Album_4E62E4 *self, Card_4E62E4 *card, s32 entry) {
    Record_4E62E4 record;
    CardRecord_Copy(&record, &self->records[entry]);
    card->setTeam(self->team);
    card->setText0((void *)fn_1_4E8938((s32)&record));
    card->setText1(fn_1_4E8940((char *)&record));
    card->setText2(fn_1_4E8948((char *)&record));
    card->setText3(fn_1_4E8950((char *)&record));
    card->setText4(fn_1_4E8958((char *)&record));
    card->setForm(fn_1_4E8960((s8 *)&record));
    card->setPosition(CardRecord_GetPosition((s8 *)&record));
    card->setNumber(CardRecord_GetUniformNumber((s16 *)&record));
    card->setBatHand(CardRecord_GetBattingSide((s8 *)&record));
    card->setThrowHand(CardRecord_GetThrowingHand((s8 *)&record));
    card->setHeight(CardRecord_GetHeight((u8 *)&record));
    card->setWeight(CardRecord_GetWeight((u8 *)&record));
    card->setBorn(((Dated_4E62E4 *)CardRecord_GetBirthDate(&record))->value, ((Dated_4E62E4 *)CardRecord_GetBirthDate(&record))->month,
                  ((Dated_4E62E4 *)CardRecord_GetBirthDate(&record))->day);
    card->setAge(PlayerTable_CalcAgeOnDate((void *)CardRecord_GetPlayerId(&record), 2008, 7, 4));
    card->setDebut(((Dated_4E62E4 *)CardRecord_GetDebut((s32)&record))->value, ((Dated_4E62E4 *)CardRecord_GetDebut((s32)&record))->month,
                   ((Dated_4E62E4 *)CardRecord_GetDebut((s32)&record))->day);
    card->setPhoto(self->team, CardRecord_GetPlayerId(&record));
    if (CardRecord_GetPosition((s8 *)&record) == 0) {
        Five_4E62E4 best __attribute__((aligned(4))) = *(Five_4E62E4 *)fn_1_4E89B0((u8 *)&record);
        Five_4E62E4 total __attribute__((aligned(4))) = *(Five_4E62E4 *)fn_1_4E89B8((u8 *)&record);
        card->setPitchBest(best.v[0], best.v[1], best.v[2], best.v[3], best.v[4]);
        card->setPitchTotal(total.v[0], total.v[1], total.v[2], total.v[3], total.v[4]);
    } else {
        Four_4E62E4 best __attribute__((aligned(4))) = *(Four_4E62E4 *)fn_1_4E89C0((u8 *)&record);
        Four_4E62E4 total __attribute__((aligned(4))) = *(Four_4E62E4 *)fn_1_4E89C8((s32)&record);
        card->setBatBest(best.v[0], best.v[1], best.v[2], best.v[3]);
        card->setBatTotal(total.v[0], total.v[1], total.v[2], total.v[3]);
    }
    if ((CardCollection_GetState(self->team, entry) & 2) == 0) {
        CardCollection_AddState((void *)self->team, (void *)entry, 2);
        Scene_SaveCursor(Scene_GetManager(), Scene_GetCurrent(Scene_GetManager()), 1);
    }
}
#pragma use_lmw_stmw reset
#pragma legacy_struct_alignment reset
#pragma dont_inline reset
#pragma cplusplus reset


extern "C" s32 fn_1_4E8938(s32 arg0) {
    return arg0 + 0x3a;
}

extern "C" char *fn_1_4E8940(char *p) { return p + 0x62; }

extern "C" char *fn_1_4E8948(char *p) {
    return p + 0x8a;
}

extern "C" char *fn_1_4E8950(char *p) { return p + 0xb2; }

extern "C" char *fn_1_4E8958(char *p) { return p + 0xda; }

extern "C" s32 fn_1_4E8960(s8 *p) { return p[2]; }

extern "C" s32 CardRecord_GetPosition(s8 *p) { return p[3]; }

extern "C" short CardRecord_GetUniformNumber(short *p) {
    return p[2];
}

extern "C" s32 CardRecord_GetBattingSide(s8 *p) { return p[6]; }

extern "C" s32 CardRecord_GetThrowingHand(s8 *arg0) {
    return arg0[7];
}

extern "C" s16 CardRecord_GetHeight(u8 *arg0) {
    return *(s16 *)(arg0 + 8);
}

extern "C" s16 CardRecord_GetWeight(u8 *arg0) {
    return *(s16 *)(arg0 + 0xA);
}

#pragma cplusplus reset

void *CardRecord_GetBirthDate(void *arg0) {
    return (char *)arg0 + 0xC;
}

u8* fn_1_4E89B0(u8* arg0) {
    return arg0 + 0x14;
}

u8 *fn_1_4E89B8(u8 *arg0) {
    return arg0 + 0x1E;
}

u8 *fn_1_4E89C0(u8 *arg0) {
    return arg0 + 0x28;
}

s32 fn_1_4E89C8(s32 arg0) {
    return arg0 + 0x30;
}

extern void ScreenShade_Fade(void *, s32, f32, f32);
extern const f32 lbl_1_rodata_2FDC8[5];
extern const f32 lbl_1_rodata_2FDDC;
void CardCollection_AddState(void *arg0, void *arg1, u8 arg2) {
    u8 *p = ((u8 *(*)(void *, void *))CardCollection_FindState)(arg0, arg1);
    if (p != 0) {
        *p |= arg2;
    }
}
#pragma cplusplus on
extern "C" s32 CardAlbumMenu_LoadComment(u8 *, u16, u8 *);
struct S4E8FE4;
extern "C" void CardAlbumMenu_ShowPageLines(S4E8FE4 *, u16 *, s32);
extern "C" void Pane_SetX(void *, f32);
extern "C" void Pane_SetY(void *, f32);
#pragma dont_inline on
#pragma function_align 4
/* writes the page of text of a player, in a bigger board when there is a text */
extern "C" void CardAlbumMenu_FillPage(Album_4E62E4 *self, s32 next, s32 entry) {
    Record_4E62E4 record;
    CardRecord_Copy(&record, &self->records[entry]);
    u16 text[0x400] = { 0 };
    if (CardAlbumMenu_LoadComment((u8 *)self, CardRecord_GetPlayerId(&record), (u8 *)text) != 0) {
        if (next == 0) {
            Pane_SetX(&self->page, 0.0f);
            Pane_SetY(&self->page, 0.0f);
            self->pageBoard->setSize(496.0f, 328.0f);
        } else {
            Pane_SetX(&self->nextPage, 0.0f);
            Pane_SetY(&self->nextPage, 0.0f);
            self->nextPageBoard->setSize(496.0f, 328.0f);
        }
    } else {
        if (next == 0) {
            Pane_SetX(&self->page, 140.0f);
            Pane_SetY(&self->page, 85.0f);
            self->pageBoard->setSize(245.0f, 75.0f);
        } else {
            Pane_SetX(&self->nextPage, 140.0f);
            Pane_SetY(&self->nextPage, 85.0f);
            self->nextPageBoard->setSize(245.0f, 75.0f);
        }
    }
    CardAlbumMenu_ShowPageLines((S4E8FE4 *)self, text, next);
    if (next == 0) {
        self->page.show(1);
    } else {
        self->nextPage.show(1);
    }
}
#pragma function_align reset
#pragma dont_inline reset
#pragma cplusplus reset


#pragma cplusplus on
extern "C" void CardAlbumMenu_TogglePage(u8 *arg0) {
    s32 i;
    s32 count;
    if (arg0[0x554E] != 0) {
        arg0[0x554E] = 0;
        arg0[0x554F] = 1;
        for (i = 0; i < 2; i++) {
            Screen_AttachNode(*(void **)(arg0 + i * 4 + 0x5640), Screen_GetLayer(arg0, 0xD));
        }
        ScreenShade_Fade(*(void **)(arg0 + 0x5550), 8, 0.5f, 0.0f);
    } else {
        count = CardEntryList_GetCount((int *)(arg0 + 0x2948));
        if (*(s32 *)(arg0 + 0x2B88) == 0) {
            (*(VCls5097CC **)(arg0 + 0x5640))->vf10(0);
        } else {
            (*(VCls5097CC **)(arg0 + 0x5640))->vf10(1);
        }
        if (*(s32 *)(arg0 + 0x2B88) == count - 1) {
            (*(VCls5097CC **)(arg0 + 0x5644))->vf10(0);
        } else {
            (*(VCls5097CC **)(arg0 + 0x5644))->vf10(1);
        }
        for (i = 0; i < 2; i++) {
            Screen_AttachNode(*(void **)(arg0 + i * 4 + 0x5640), Screen_GetLayer(arg0, 0xD));
        }
        arg0[0x554E] = 1;
        arg0[0x554F] = 1;
        ((VCls5097CC *)(arg0 + 0x5560))->vf10(1);
        ScreenShade_Fade(*(void **)(arg0 + 0x5550), 8, 0.0f, 0.5f);
    }
}

extern "C" void *Engine_GetFiles(void);
extern "C" void *FileLoader_GetBuffer(void *, s32);
extern "C" void CardFile_SwapWord(u32 *);
extern "C" void CardFile_SwapShort(u16 *);
extern "C" void *memcpy(void *, const void *, unsigned long);
/* what is written when a player has no text */
__declspec(section ".rodata") static Def4E8D84 noText_4E8D84 = { { 0xE9, 0x10A, 0, 0xFF, 0x100, 0x10E, 0xFE, 0x10D, 0x104, 0x10B, 0x10F, 0x104, 0x10A, 0x109, 0, 0xFC, 0x111, 0xFC, 0x104, 0x107, 0xFC, 0xFD, 0x107, 0x100, 4, 0xFFFF } };
extern "C" s32 CardAlbumMenu_GetCommentFile(void *, s32);
#pragma dont_inline on
extern "C" s32 CardAlbumMenu_LoadComment(u8 *arg0, u16 arg1, u8 *arg2) {
    u8 *file = (u8 *)FileLoader_GetBuffer(Engine_GetFiles(), CardAlbumMenu_GetCommentFile(arg0, *(s32 *)(arg0 + 0x293C)));
    Hdr4E8D84 hdr;
    u8 *p;
    s16 id;
    s32 size;
    s32 i;

    hdr.tag[0] = ((Hdr4E8D84 *)file)->tag[0];
    hdr.tag[1] = ((Hdr4E8D84 *)file)->tag[1];
    hdr.tag[2] = ((Hdr4E8D84 *)file)->tag[2];
    hdr.tag[3] = ((Hdr4E8D84 *)file)->tag[3];
    hdr.version = ((Hdr4E8D84 *)file)->version;
    hdr.count = ((Hdr4E8D84 *)file)->count;
    p = file + 0xC;
    CardFile_SwapWord((u32 *)&hdr.version);
    CardFile_SwapWord((u32 *)&hdr.count);
    size = 0;
    for (i = 0; i < hdr.count; i++) {
        u16 cur;
        id = ((Entry4E8D84 *)p)->id;
        CardFile_SwapShort((u16 *)&id);
        size = ((Entry4E8D84 *)p)->size;
        p += 8;
        cur = id;
        CardFile_SwapWord((u32 *)&size);
        if (cur == arg1) {
            break;
        }
        p += size * 2;
        if (size % 2 != 0) {
            p += 2;
        }
    }
    if (i < hdr.count) {
        u16 buf[0x400] = {0};
        s32 k;
        for (k = 0; k < size; k++) {
            buf[k] = *(u16 *)p;
            p += 2;
            CardFile_SwapShort(&buf[k]);
        }
        memcpy(arg2, buf, 0x800);
        return 1;
    } else {
        const u16 *src = noText_4E8D84.v;
        u16 def[26] = {*src++, *src++, *src++, *src++, *src++, *src++, *src++, *src++, *src++,
                       *src++, *src++, *src++, *src++, *src++, *src++, *src++, *src++, *src++,
                       *src++, *src++, *src++, *src++, *src++, *src++, *src++, *src++};
        memcpy(arg2, def, sizeof(def));
        return 0;
    }
}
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
extern "C" void CardAlbumMenu_ShowPageLines(S4E8FE4 *s, u16 *src, s32 flag) {
    u16 buf[0x80] = { 0 };
    s16 line;
    s32 i;
    s16 n;
    V4E8FE4 *obj;
    n = 0;
    line = 0;
    obj = flag == 1 ? s->b[0] : s->a[0];
    for (i = 0; i < 0x400; i++) {
        if (src[i] == 0x1FFE || src[i] == 0xFFFF) {
            buf[n] = 0xFFFF;
            obj->vf40(buf);
            n = 0;
            line++;
            if (src[i] == 0xFFFF) {
                break;
            }
            obj = flag == 1 ? s->b[line] : s->a[line];
            memset(buf, 0, 0x100);
        } else {
            buf[n++] = src[i];
        }
    }
    for (; line < 0x16; line++) {
        buf[0] = 0xFFFF;
        if (flag == 1) {
            s->b[line]->vf40(buf);
        } else {
            s->a[line]->vf40(buf);
        }
    }
}
#pragma opt_propagation reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset


extern void *lbl_1_data_14195C[];
void *CardEntryList_Init(void *);
void *CardEntryList_InitBlock(void *);
void *CardEntryList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_14195C);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    CardEntryList_InitBlock((char *)arg0 + 0x10);
    return arg0;
}

int CardEntryList_FreeBlocks(void *);
void *CardEntryList_DestroyBlock(void *, s32);
void *CardEntryList_DestroyBase(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_14195C);
        CardEntryList_FreeBlocks(arg0);
        *(int *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
        *(int *)((char *)arg0 + 0x18) = 0;
        CardEntryList_DestroyBlock((char *)arg0 + 0x10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

int CardEntryList_AddBlock(void *arg0);
int CardEntryList_Append(s32 *__restrict arg0, s32 *__restrict arg1) {
    s32 n;
    s32 t;
    ((s32 *)arg0[6])[arg0[3] + 3] = *arg1;
    n = arg0[3];
    t = arg0[1];
    arg0[3] = n + 1;
    arg0[1] = t + 1;
    if (arg0[3] >= 0x40) {
        CardEntryList_AddBlock(arg0);
    }
    return 1;
}

s32 *CardEntryList_FindEntry(void *, u32);
s32 *CardEntryList_FindEntry(void *arg0, u32 arg1) {
    u32 n = arg1 >> 6;
    u32 off = arg1 & 0x3F;
    char *node = (char *)arg0 + 0x10;
    u32 i;
    for (i = 0; i < n; i++) {
        node = *(char **)(node + 4);
    }
    return (s32 *)(node + off * 4 + 0xc);
}

int CardEntryList_ReadCount(int* arg0) { return arg0[1]; }

#pragma cplusplus on
extern "C" int CardEntryList_FreeBlocks(void *arg0) {
    VCls501FE8 *p;
    *(s32 *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    p = *(VCls501FE8 **)((char *)arg0 + 0x14);
    if (p != 0) {
        p->vf08(1);
    }
    *(void **)((char *)arg0 + 0x18) = (char *)arg0 + 0x10;
    *(void **)((char *)arg0 + 0x14) = (char *)arg0 + 0x10;
    *(s32 *)((char *)arg0 + 4) = 0;
    *(s32 *)((char *)arg0 + 8) = 1;
    *(s32 *)((char *)arg0 + 0xc) = 0;
    return 1;
}
#pragma cplusplus reset

int CardEntryList_AddBlock(void *arg0) {
    void *node = (void *)Memory_NewInHeap(0x10c, 1);
    if (node != 0) {
        node = CardEntryList_InitBlock(node);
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

extern void *lbl_1_data_141968[];
void *CardEntryList_InitBlock(void *arg0) {
    M2C_FIELD(arg0, void **, 0) = ((u32 *)lbl_1_data_141968);
    M2C_FIELD(arg0, s32 *, 8) = (s32)arg0;
    M2C_FIELD(arg0, s32 *, 4) = (s32)arg0;
    return arg0;
}

#pragma cplusplus on
extern "C" void *CardEntryList_DestroyBlock(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VCls501FE8 *obj = *(VCls501FE8 **)((char *)arg0 + 4);
        *(void **)arg0 = ((u32 *)lbl_1_data_141968);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(VCls501FE8 **)((char *)arg0 + 4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

extern u8 gCardStates[1232];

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
extern void ScreenBase_UpdateHelpOverlay(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void UpdateTask_TryCast(void);
const u8 lbl_1_rodata_2FE14[4] = { 0, 70, 0, 0 };
void *lbl_1_data_141874[55] = {
    0, 0, (void *)CardAlbumMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)CardAlbumMenu_Release, (void *)CardAlbumMenu_Init, (void *)Screen_AreFilesReady, (void *)CardAlbumMenu_RequestFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)CardAlbumMenu_Build, (void *)Screen_UpdateEnter,
    (void *)CardAlbumMenu_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)CardAlbumMenu_Refresh, (void *)Screen_StartSlideIn,
    (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)fn_1_17308, (void *)fn_1_14338,
    (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver,
    (void *)CardAlbumMenu_SelectOption, (void *)CardAlbumMenu_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320,
    (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground,
    (void *)MenuScreen_BuildParts
};
void *lbl_1_data_141950[3] = { 0, 0, (void *)CardEntryList_Destroy };
void *lbl_1_data_14195C[3] = { 0, 0, (void *)CardEntryList_DestroyBase };
void *lbl_1_data_141968[4] = { 0, 0, (void *)CardEntryList_DestroyBlock, 0 };
