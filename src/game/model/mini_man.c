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
    V510D00 *mark;
    V510D00 *runnerMark;
    u8 pad1C[4];
    u8 isRunner;
    u8 markTime;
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
extern void *lbl_1_data_143ED8[];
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
    VCls501FE8 *runnerMark;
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
    VCls5097CC *mark;
    VCls5097CC *runnerMark;
    u8 pad1C[4];
    u8 isRunner;
    u8 markTime;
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
    VObj502128 *unk7AE0[21];
    VObj502128 *unk7B34[18];
    u8 pad7B7C[4];
    VObj502128 *unk7B80;
    VObj502128 *unk7B84;
    VObj502128 *unk7B88;
    VObj502128 *unk7B8C;
    VObj502128 *unk7B90;
    VObj502128 *unk7B94;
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
extern void NumberText_SetUniformNumber(void *, s32, s32);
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

extern u8 fileIds_4FF6E8[68];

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
extern u8 lbl_1_data_143678[224];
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
    VObj502128 *unk5340;
    VObj502128 *unk5344;
    VObj502128 *unk5348;
    VObj502128 *unk534C;
    VObj502128 *unk5350;
    VObj502128 *unk5354[25];
    VObj502128 *unk53B8[9];
    VObj502128 *unk53DC;
    VObj502128 *unk53E0;
};

#pragma cplusplus reset
#pragma optimize_for_size reset
#pragma opt_common_subs reset
#pragma dont_inline reset

extern u8 archives_50498C[68];

#pragma scheduling 7400

#pragma scheduling reset
extern void *EditVoiceMenu_Create(void *);

extern void QuickPlayScreen_CheckPauseButton(u8 *);
extern void QuickPlayScreen_RefreshResultByStep(void *);
extern u8 lbl_1_data_143758[224];
extern void MenuScreen_Create(void*);

extern void MenuScreen_Destroy(void *, int);

extern u8 lbl_1_rodata_35900[68];

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

extern void *QuickPlayScreen_Create(void *, void *, void *);
extern s32 __ptmf_cmpr(void *, void *);
extern void Match_LoadTeamEmblems(void);
extern u8 state14384C[12];
void QuickPlayScreen_SetState(u8 *arg0, void *arg1);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern void Match_ReleaseHudFiles(void);
extern void Scoreboard_FreeWindPanel(void *);
extern s32 fn_1_B84E0(void *);
extern s32 UpdateTask_OnMessage(void *, void *);
extern char state143864[];

u32 fn_1_506788(u8 *arg0);

#pragma scheduling on

#pragma scheduling reset

#pragma cplusplus on

#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline off
typedef struct { s32 a, b, c; } M508078;
extern "C" M508078 state1438D0, state1438DC;
extern "C" void CallText_Move(void *, f32, f32);
extern "C" void CallText_AddOpacity(void *, f32);
extern "C" void Bases_Clear(void);
extern "C" f32 lbl_1_rodata_35938;
extern "C" f32 lbl_1_rodata_35918[8];
static inline void Pos508078(void *p, s32 y) { CallText_Move(p, lbl_1_rodata_35918[0], y); }

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma cplusplus on
struct VObj50931C { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C(s32); };
extern "C" void SlideGroup_Update(void *);
extern "C" s32 SlideGroup_IsOver(void *);
extern "C" void QuickPlayScreen_ShowPanels(u8 *);

#pragma cplusplus on
extern "C" void QuickTurnMenu_Open(void *);
extern "C" void SlideGroup_Add(void *, void *);
extern "C" void SlideGroup_Start(void *, void *, s32, s32, s32, s32);

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline reset

#pragma cplusplus on
extern "C" s32 PlayerSheet_SetInjury(...);
extern "C" s32 Condition_GetInjury(...);
extern "C" s32 Player_GetConditionData(...);
extern "C" s32 Contract_GetYearsWithTeam(...);
extern "C" s32 PlayerSheet_SetPlayer(...);
extern "C" s32 Roster_FindPlayer(...);
extern "C" s32 Roster_GetSlot(...);
extern "C" void QuickTurnMenu_SetStill(void *, s32);
extern "C" void PlayerSheet_SetInputLocked(void *, s32);
extern "C" s32 QuickTurnMenu_GetPlayerId(...);
extern "C" u8 fn_1_5097C4(u8 *arg0);
struct V50958C { virtual void v0(); virtual void v1(); virtual void v2(s32); };
struct M50958C { s32 a, b, c; };
struct S50958C { u8 pad[0x44]; V50958C *a[12]; };
extern "C" M50958C state143A14;
extern "C" M50958C state143A20;

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void QuickTurnMenu_ReloadOptions(void *);
extern "C" void CursorFrame_SetStill(void *, s32);

#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" void Sound_PlayEffect(void *, s32);
extern "C" void PlayerSheet_SetInputLocked(void *, s32);

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *QuickLifeTurn_New(void *obj);
extern "C" void QuickLifeTurn_Refresh(void);
extern "C" void Math_ClearVec4(void *pos);
extern "C" void Layout_LoadPoint(void *pos, s32 id, s32 flags);
extern "C" void SlideGroup_Add(void *list, void *obj);
extern "C" void SlideGroup_Start(void *list, void *obj, s32 a, s32 b, s32 c, s32 d);

#pragma cplusplus reset

#pragma cplusplus on
extern f32 lbl_1_rodata_35918[8];
struct V50A760 { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
#pragma dont_inline off
static inline void V50(void *p, s32 v) { ((V50A760 *)p)->vf10(v); }
#pragma cplusplus reset
typedef struct { u8 pad0[0x80]; struct V50A760 *a; struct V50A760 *b; } S50A760;
typedef struct { u8 pad0[0x1FE]; u8 x1FE; u8 pad1[0x208 - 0x1FF]; f32 x208; f32 x20C; f32 x210; } G50A760;
#define G50 ((G50A760 *)gMiniMatch)
void MiniMatch_FieldToScreen(f32 *, f32 *, f32 *, f32, f32, f32);

#pragma dont_inline reset
#pragma cplusplus on
extern "C" void QuickPlayScreen_MarkFielders(u8 *arg0);
extern "C" void MiniMan_Mirror(u8 *);
extern "C" void Hud_ShowPlayerIcon(u8 *, u8 *, s32, s32);
extern "C" void MiniMan_SetPictures(u8 *arg0, u8 *arg1, u8 *arg2);
extern "C" s32 MiniMan_HasPinstripes(void *, s32, s32, s32);
extern "C" s32 QuickPlay_PickFigurePicture(...);
extern "C" void fn_1_5108D8(u8 *arg0, f32 a, f32 b);
extern "C" void MiniMan_SetPos(u8 *arg0, f32 a, f32 b);
extern "C" void MiniMan_SetVisible(Obj510E48 *arg0, s32 arg1);
extern "C" void MiniMan_UpdateMark(Obj510E48 *arg0);
typedef struct {
    u8 f0; u8 p1[0x10]; f32 x, y, z; u8 p20[0x1C]; u8 pad3C[2]; u16 x3E; u8 p40[4]; 
} E50AAC4_unused;
typedef struct { u8 b[0x70]; } R50A8;
#define EN (((R50A8 *)gMiniMatch)[i].b)
typedef struct { u8 pad[0x1D0]; void *arr[4]; } S50A8;

#pragma cplusplus reset
#pragma cplusplus on
extern "C" void QuickPlayScreen_MarkRunners(u8 *arg0);
extern "C" void MiniMan_Mirror(u8 *);
extern "C" void Hud_ShowPlayerIcon(u8 *, u8 *, s32, s32);
extern "C" void MiniMan_SetPictures(u8 *arg0, u8 *arg1, u8 *arg2);
extern "C" s32 MiniMan_HasPinstripes(void *, s32, s32, s32);
extern "C" s32 QuickPlay_PickFigurePicture(...);
extern "C" void fn_1_5108D8(u8 *arg0, f32 a, f32 b);
extern "C" void MiniMan_SetPos(u8 *arg0, f32 a, f32 b);
extern "C" void MiniMan_SetVisible(Obj510E48 *arg0, s32 arg1);
extern "C" void MiniMan_UpdateMark(Obj510E48 *arg0);
typedef struct { u8 b[0x70]; } R50AA;
#define PLAYER_50AA (((R50AA *)gMiniMatch)[i].b)
typedef struct { u8 pad[0x1C0]; void *arr[4]; } S50AA;

#pragma cplusplus reset

#pragma ppc_iro_level 2
#pragma cplusplus on
struct V50ADEC { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
#pragma dont_inline off
static inline void C50A(void *p, s32 v) { ((V50ADEC *)p)->vf10(v); }
#pragma cplusplus reset
typedef struct { u8 f0; u8 f1; u8 pad[2]; s32 pic; u8 pad8[4]; f32 x, y, z; u8 idx; u8 kind; u8 pad1A[2]; } E50ADEC;
typedef struct { u8 pad0[0x4D4]; struct { f32 x, y, z; u8 pad[0x64]; } p[9]; struct { f32 x, y, z; u8 pad[0x64]; } q[4]; } G50ADEC;
typedef struct { u8 pad0[0x88]; void *obj[20]; } S50ADEC;
#define GB ((u8 *)gMiniMatch)
void MiniMatch_FieldToScreen(f32 *, f32 *, f32 *, f32, f32, f32);

#pragma dont_inline reset
#pragma ppc_iro_level reset


extern void BatterPanel_SetFromQuickPlay(void *);
extern u8 MiniMatch_IsBallInPlay(void);
extern void QuickPlayScreen_FillPitcherPanel(void *, s32);
extern u8 gQuickPlaySpeed;
#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw reset

extern void QuickPlayScreen_HideRunnerNames(void *);
extern void QuickPlayScreen_DrawRunnerNames(void *, s32);

#pragma cplusplus on

#pragma cplusplus reset

extern s32 Match_IsLifeMode(void);
extern u8 MiniMatch_IsBatterUp(void);
extern void MiniMan_HideMark(void *);
extern void MiniMan_ShowMark(void *, s32, s32);
extern void CallText_Show(void *, s32);
extern void PitchName_SetVisible(void *, s32);
extern void PitchSpeed_SetVisible(void *, s32);
extern u8 *gAtBat;

#pragma cplusplus on
extern "C" void QuickPlayScreen_RefreshScoreboard(u8 *);
extern "C" void BatterPanel_SetVisible(void *, s32);
extern "C" void PitcherPanel_SetVisible(void *, s32);
extern "C" void ShiftPanel_SetVisible(void *, s32);

extern "C" void QuickPlayScreen_RefreshScoreboard(u8 *);
extern "C" void MiniMatch_ShowAtBatFielders(void);
extern "C" void MiniMatch_ShowAtBatRunners(void);
extern "C" void QuickPlayScreen_DrawFielders(void *);
extern "C" void QuickPlayScreen_DrawRunners(void *);
extern "C" void QuickPlayScreen_DrawBall(void *);
extern "C" void QuickPlayScreen_RefreshPitcherPanel(void *);
extern "C" void QuickPlayScreen_RefreshBatterPanel(void *);
extern "C" void QuickPlayScreen_SortDepth(void *);

extern "C" u8 *gGameState;
extern "C" s32 Match_IsSeasonMode(void);

extern "C" void *Input_GetPad(s32 arg0);

#pragma cplusplus reset
extern u8 gQuickPlayAskedSpeed;

extern void SpeedPanel_SetVisible(void *, int);
extern void SpeedPanel_Refresh(void *);
extern void QuickPlayScreen_RefreshResult(void *);
extern u8 *gMatch;

#pragma cplusplus on
class V50C548 { public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(void *, s32, s32);
};
struct P50C548 { s32 x, y; };
struct A50C548 { u8 pad[0x37C98]; void *arr[3]; };
struct E50C548 { void *p; u8 pad[0x14]; };
struct B50C548 { u8 pad[0x19F58]; E50C548 arr[3]; };
struct S50C548 { u8 pad0[0x210]; V50C548 *obj[3]; u8 pad21C[0x294 - 0x21C]; void *cache[3]; };

#pragma cplusplus reset


#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void QuickPlayResult_ShowResult(void *, u8, s32);

#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 RunsFlip_Update(...);
extern "C" void *RunsFlip_IsVisible(u8 *arg0);
extern "C" void QuickPlayScreen_HideRunsFlip(u8 *arg0);
extern "C" void RunsFlip_Start(void *arg0, u8 arg1);
struct V50C94C { virtual void v0(); virtual void v1(); virtual void v2(s32); };

#pragma cplusplus reset

extern void QuickLifePanel_Refresh(void *);

extern void ShiftPanel_RefreshNames(void *);
#pragma cplusplus on
struct VObjCBF4 { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };

#pragma cplusplus reset

extern void PictureGroup_Show(void *, s32, void *);
extern void *Picture_ResolveData(s32, void *);
extern u8 QuickPlayScreen_GetController(void);
extern u8 lbl_1_data_unk1[];
extern u8 lbl_1_data_unk2[];

#pragma cplusplus on
struct V50DE { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
struct S50DE { u8 pad0[0x74]; V50DE *obj[0x40]; };
#define V(i) (((S50DE *)o)->obj[i])

#pragma cplusplus reset

#pragma use_lmw_stmw on
#define P50E6CC (*(u8 **)(gMatch + 0x19ef4))

#undef P50E6CC
#pragma use_lmw_stmw reset


extern u8 *gAtBat;
extern s32 fn_1_18A72C(void);
extern f32 lbl_1_rodata_35918[8];

#define G50E gMatch
#define H50E ((u8 *)gMiniMatch)
typedef struct { u8 pad[0x1BE]; u8 x1BE[2]; u8 x1C0[2]; } S50E;
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern s32 QuickPlay_IsActive(void *);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

struct Cls50EE88 { virtual void vf08(); virtual void vf0C(); virtual s32 vf10(); };

#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern void RunsFlip_SetVisible(void *, int);

#pragma cplusplus on

#pragma cplusplus reset

extern const f32 lbl_1_rodata_35C3C;
extern void *lbl_1_data_143E28[4];
extern void *lbl_1_data_143E80[4];
extern void NoticeCard_Build(void *arg0);

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

/* Prepares one of the little men of the small field. */
u8 *MiniMan_Create(u8 *arg0, s32 arg1, u8 arg2, f32 a, f32 b) {
    *(void **)arg0 = ((u32 *)lbl_1_data_143ED8);
    *(s32 *)(arg0 + 4) = arg1;
    arg0[0x20] = arg2;
    PaletteCopy_Init(arg0 + 0x19C);
    PaletteCopy_Init(arg0 + 0x1C4);
    arg0[0x1EC] = 0;
    arg0[0x22] = 0xFF;
    *(s32 *)(arg0 + 0x18) = 0;
    MiniMan_Build(arg0, a, b);
    return arg0;
}

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void *PaletteCopy_Destroy(void *, s32);
static inline void rel510518(VCls501FE8 **slot) {
    if (*slot != 0) {
        if (*slot != 0) (*slot)->vf08(1);
        *slot = 0;
        *slot = 0;
    }
}
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
/* Frees one of the little men of the small field. */
extern "C" Cls510518 *MiniMan_Destroy(Cls510518 *arg0, s32 arg1) {
    if (arg0 != 0) {
        s32 off, i;
        arg0->vt = ((u32 *)lbl_1_data_143ED8);
        for (i = 0, off = 0; i < 4; i++, off += 4) {
            VCls501FE8 **slot = (VCls501FE8 **)((u8 *)arg0 + off + 8);
            VCls501FE8 *obj = *slot;
            if (obj != 0) {
                if (obj != 0) {
                    obj->vf08(1);
                }
                slot = (VCls501FE8 **)((u8 *)arg0 + off + 8);
                *slot = 0;
            }
            *slot = 0;
        }
        if (arg0->runnerMark != 0) {
            if (arg0->runnerMark != 0) {
                if (arg0->runnerMark != 0) {
                    arg0->runnerMark->vf08(1);
                }
                arg0->runnerMark = 0;
            }
            arg0->runnerMark = 0;
        }
        PaletteCopy_Destroy(arg0->m1C4, -1);
        PaletteCopy_Destroy(arg0->m19C, -1);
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
#pragma use_lmw_stmw reset
#pragma cplusplus reset
typedef struct {
    void *x0;
    void *x4;
    void *items[4];
    void *runnerMark;
    s32 count;
    u8 isRunner;
} S51060C;
#pragma cplusplus on
struct V51060C { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
#pragma dont_inline off
static inline void Call51060C(void *p) { ((V51060C *)p)->vf10(0); }
#pragma cplusplus reset
void MiniMan_SetPictures(u8 *arg0, u8 *arg1, u8 *arg2);
#pragma cplusplus on
#pragma cplusplus reset
/* Creates the pictures of a little man: his shadow, the two that make him and the mark. */
void MiniMan_Build(void *arg0, f32 a, f32 b) {
    void *p;
    S51060C *o = (S51060C *)arg0;
    o->count = 0;
    if (o->isRunner != 0) {
        void *tex = Layout_ResolveRows(0x2A4, 0x4011F270);
        o->count = fn_1_233064(&o->items[o->count], 4, tex, o->x4);
        {
            void *q = Memory_New(0x100);
            if (q != 0) {
                q = Picture_Create(q);
            }
            o->runnerMark = q;
            Screen_AttachNode(q, o->x4);
        }
        Pane_SetRoot(o->runnerMark, 0);
        Picture_Load(o->runnerMark, 0x2A4, 0x40000F68);
        Call51060C(o->runnerMark);
        {
            p = Picture_ResolveData(0x2A4, (void *)0x400E4A88);
            MiniMan_SetPictures((u8 *)o, Picture_ResolveData(0x2A4, (void *)0x400D2F64), p);
        }
    } else {
        void *tex = Layout_ResolveRows(0x2A4, 0x4011F220);
        o->count = fn_1_233064(&o->items[o->count], 4, tex, o->x4);
        {
            p = Picture_ResolveData(0x2A4, (void *)0x400FD8D0);
            MiniMan_SetPictures((u8 *)o, Picture_ResolveData(0x2A4, (void *)0x400D2F64), p);
        }
    }
    Pane_SetPosXY(o->items[0], a, b);
    Pane_SetPosXY(o->items[2], a, b);
}
#pragma dont_inline reset


/* Puts a little man at a place of the screen. */
void MiniMan_SetPos(u8 *arg0, f32 a, f32 b) {
    Pane_SetPosXY(*(void **)(arg0 + 0x10), a, b);
    MiniMan_AlignPictures(arg0);
}

extern void Pane_SetX(void *, f32);
/* Puts the second picture of a little man where the first one says, so that they move together. */
void MiniMan_AlignPictures(void *p) {
    u8 *arg0 = p;
    s16 y, w, h, x;
    w = *(s16 *)(arg0 + 0xEC) - *(s16 *)(arg0 + 0xE8);
    h = *(s16 *)(arg0 + 0xEE) - *(s16 *)(arg0 + 0xEA);
    x = *(s16 *)(arg0 + 0xE0);
    y = *(s16 *)(arg0 + 0xE2);
    Pane_SetX(*(void **)(arg0 + 0xC), (f32)x + Pane_GetX(*(void **)(arg0 + 0x10)) + (f32)(w / 2));
    Pane_SetY(*(void **)(arg0 + 0xC), (f32)y + Pane_GetY(*(void **)(arg0 + 0x10)) + (f32)h);
}

extern const f32 lbl_1_rodata_35E38[];
extern void *lbl_1_data_143ED8[];
extern void Pane_SetZ(void *, f32);
void MiniMan_AlignPictures(void *arg0);
void MiniMan_Build(void *arg0, f32 a, f32 b);
void fn_1_5108D8(u8 *arg0, f32 a, f32 b) {
    Pane_SetPosXY(*(void **)(arg0 + 8), a, b);
}

extern f32 Pane_GetY(void *);
void fn_1_5108E0(void *arg0) {
    Pane_GetY(M2C_FIELD(arg0, void **, 0x10));
}
#pragma function_align 4
/* Turns a little man round to look to the other side. */
void MiniMan_Mirror(u8 *self) {
    u32 i;
    s16 a, b, c, d;
    f32 x;
    for (i = 0; i < *(u16 *)(self + 0x3A); i++) {
        if (*(u32 *)(self + i * 4 + 0xD0) & 1) *(s32 *)(self + i * 0x1C + 0x7C) = 0;
        else *(s32 *)(self + i * 0x1C + 0x7C) = 0x40;
    }
    for (i = 1; i < *(u16 *)(self + 0x66); i++) {
        if (*(u32 *)(self + i * 4 + 0x184) & 1) *(s32 *)(self + i * 0x1C + 0xDC) = 0;
        else *(s32 *)(self + i * 0x1C + 0xDC) = 0x40;
    }
    a = -*(s16 *)(self + 0xE0);
    b = *(s16 *)(self + 0xE2);
    c = *(s16 *)(self + 0xEC) - *(s16 *)(self + 0xE8);
    d = *(s16 *)(self + 0xEE) - *(s16 *)(self + 0xEA);
    x = (f32)a + Pane_GetX(*(void **)(self + 0x10));
    Pane_SetX(*(void **)(self + 0xC), (f32)(c / 2) + x - (f32)c);
    x = (f32)b + Pane_GetY(*(void **)(self + 0x10));
    Pane_SetY(*(void **)(self + 0xC), (f32)d + x);
}

#pragma function_align reset


#pragma push
#pragma use_lmw_stmw on
/* Gives a little man the two pictures of his movement. */
void MiniMan_SetPictures(u8 *arg0, u8 *arg1, u8 *arg2) {
    extern void *memcpy(void *, const void *, unsigned long);
    extern void Picture_SetData(void *, s32);
    extern void MiniMan_AlignPictures(void *);
    typedef struct { s32 key; u8 pad[0x18]; } Item;
    typedef struct { u8 pad0[0x16]; u16 count; Item *items; u8 pad1C[0x10]; } Desc;
    typedef struct {
        u8 pad0[0xC];
        s32 handleA;
        s32 handleB;
        u8 pad14[0x10];
        Desc descA;
        Desc descB;
        Item itemsA[3];
        s32 keysA[3];
        Item itemsB[6];
        s32 keysB[6];
    } Self;
    Desc *srcB = (Desc *)arg2;
    Self *self = (Self *)arg0;
    u32 i;

    memcpy(&self->descA, arg1, sizeof(Desc));
    for (i = 0; i < self->descA.count; i++) {
        memcpy(&self->itemsA[i], &((Desc *)arg1)->items[i], sizeof(Item));
        self->keysA[i] = ((Desc *)arg1)->items[i].key;
    }
    self->descA.items = self->itemsA;
    Picture_SetData((void *)self->handleA, (s32)&self->descA);
    memcpy(&self->descB, srcB, sizeof(Desc));
    for (i = 0; i < self->descB.count; i++) {
        memcpy(&self->itemsB[i], &srcB->items[i], sizeof(Item));
        self->keysB[i] = srcB->items[i].key;
    }
    self->descB.items = self->itemsB;
    Picture_SetData((void *)self->handleB, (s32)&self->descB);
    MiniMan_AlignPictures(self);
}
#pragma pop
/* Puts a little man in front of or behind the others, and one of his two pictures over or under the other by the
   way he faces. */
void MiniMan_SetDepth(u8 *arg0, s32 arg1, f32 a) {
    if ((u8)(arg1 + 0xFD) <= 2) {
        Pane_SetZ(*(void **)(arg0 + 0xC), a - (*(const f32 *)lbl_1_rodata_35E38));
    } else {
        Pane_SetZ(*(void **)(arg0 + 0xC), (*(const f32 *)lbl_1_rodata_35E38) + a);
    }
    Pane_SetZ(*(void **)(arg0 + 0x10), a);
    Pane_SetZ(*(void **)(arg0 + 8), (*(const f32 *)lbl_1_rodata_35E38) + a);
}

#pragma cplusplus on
/* Shows or hides a little man, with his shadow. */
extern "C" void MiniMan_SetVisible(Obj510E48 *arg0, s32 arg1) {
    (*(VCls5097CC **)((u8 *)arg0 + 8))->vf10(arg1);
    (*(VCls5097CC **)((u8 *)arg0 + 0x10))->vf10(arg1);
    (*(VCls5097CC **)((u8 *)arg0 + 0xC))->vf10(arg1);
    if (arg1 == 0) {
        arg0->mark->vf10(arg1);
    }
    if (arg0->runnerMark != 0 && arg1 == 0 && arg0->isRunner != 0) {
        arg0->runnerMark->vf10(arg1);
    }
}

#pragma cplusplus on
extern "C" f32 Pane_GetZ(void *);
extern "C" void Pane_SetZ(void *, f32);
/* Shows the mark over a little man for some frames. */
extern "C" void MiniMan_ShowMark(void *arg0, s32 arg1, s32 arg2) {
    const K510D00 *k = &lbl_1_rodata_35E30;
    S510D00 *self = (S510D00 *)arg0;
    self->mark->vf10(1);
    Pane_SetZ(self->mark, Pane_GetZ(self->p0C) - k->a);
    Pane_SetPosXY(self->mark, Pane_GetX(self->p10), Pane_GetY(self->p10) - k->b);
    self->mark->vf10(0);
    if (self->runnerMark != 0 && self->isRunner != 0) {
        Pane_SetPosXY(self->runnerMark, Pane_GetX(self->p10) - k->c, Pane_GetY(self->p10) - k->d);
        self->runnerMark->vf10(1);
        Pane_SetZ(self->runnerMark, Pane_GetZ(self->p0C) - k->a);
    }
    self->f22 = arg1;
    self->markTime = arg2;
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
/* Hides the mark over a little man. */
extern "C" void MiniMan_HideMark(void *arg0) {
    Obj510E48 *o = (Obj510E48 *)arg0;
    o->mark->vf10(0);
    if (o->runnerMark != 0 && o->isRunner != 0) {
        o->runnerMark->vf10(0);
    }
    o->markTime = 0;
}
#pragma cplusplus reset

#pragma cplusplus on
/* Counts the frames of the mark over a little man and hides it. */
extern "C" void MiniMan_UpdateMark(Obj510E48 *arg0) {
    u8 c = arg0->markTime;
    if (c == 0xFF) {
        return;
    }
    if (c != 0) {
        arg0->markTime = c - 1;
        return;
    }
    arg0->mark->vf10(0);
    if (arg0->runnerMark != 0 && arg0->isRunner != 0) {
        arg0->runnerMark->vf10(0);
    }
}

#pragma cplusplus on
struct Cls512624 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(void *, s32); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C();
};
#pragma cplusplus on
/* ten colour numbers: 1 to 3 and 5 to 7 are parts of the icon, 4 the pattern */
struct Look_51048C {
    u8 part[10];
};
struct Looks_51048C {
    u8 pad0[0x1C];
    Look_51048C of[2];
};
/* colours of a glove or bat for the practice, and for a player without a club */
extern u8 lbl_1_data_143E90[];
extern u8 lbl_1_data_143E9C[];
#pragma use_lmw_stmw on
extern "C" {
u8 Player_GetSkinColor(void *);
s32 Match_GetIconTeam(void *);
s32 Team_IsAllStar(s32);
void Picture_SetPalettes(void *, void *);
s32 LineupPlayer_GetIconClub(void *);
s32 MiniMan_GetBodyPalette(s32);
s32 MiniMan_GetCapPalette(s32);
void PaletteCopy_Load(void *, s32);
s32 fn_80016374(void *);
void Picture_SetPaletteOffset(void *, u8);
void Picture_LoadPalettes(void *, s32, s32);
void MiniMan_SetUniformColors(u8 *, void *, s32, s32, s32, s32);
}
u8 lbl_1_data_143E90[12] = { 21, 0, 0, 0, 0, 5, 5, 5, 0, 0, 0, 0 };
u8 lbl_1_data_143E9C[12] = { 4, 0, 0, 0, 0, 4, 4, 4, 0, 0, 0, 0 };

/* gives the icon the picture of the player's club, painted in its colours if it is not one of the fixed ones, and the frame of his skin and hand */
extern "C" void Hud_ShowPlayerIcon(u8 *self, u8 *player, s32 batting, s32 left) {
    u8 number;
    s32 club;
    s32 skin;
    s32 picture;
    u8 frame;

    if (Match_IsSuccessMode() != 0 || Match_IsLifeMode() != 0) {
        return;
    }
    club = Match_GetIconTeam(batting != 0 ? *(void **)(gMatch + 0x20000 - 0x6110) : *(void **)(gMatch + 0x20000 - 0x610C));
    if (Team_IsAllStar(club) != 0) {
        club = LineupPlayer_GetIconClub(player);
    }
    if (Team_IsClub(club) != 0) {
        picture = MiniMan_GetBodyPalette(club);
        Picture_LoadPalettes(*(void **)(self + 0x10), MiniMan_GetUniformFile(club), picture);
        picture = MiniMan_GetCapPalette(club);
        Picture_LoadPalettes(*(void **)(self + 0xC), MiniMan_GetUniformFile(club), picture);
    } else {
        if (self[0x1EC] == 0) {
            PaletteCopy_Load(self + 0x1C4, FileData_LoadPalette(0x349, 0x40000820));
            PaletteCopy_Load(self + 0x19C, FileData_LoadPalette(0x349, 0x40001040));
            self[0x1EC] = 1;
        }
        MiniMan_SetUniformColors(self, player, batting, left, club, 0);
        Picture_SetPalettes(*(void **)(self + 0x10), (void *)fn_80016374(self + 0x1C4));
        Picture_SetPalettes(*(void **)(self + 0xC), (void *)fn_80016374(self + 0x19C));
    }
    frame = 0;
    if (left == 0) {
        frame = 16;
    }
    switch (Player_GetSkinColor(*(void **)(player + 0xC))) {
    case 0:
    case 6:
        skin = 0;
        break;
    case 1:
    case 7:
        skin = 1;
        break;
    case 2:
    case 3:
    case 8:
    case 9:
        skin = 2;
        break;
    case 4:
    case 10:
        skin = 3;
        break;
    case 5:
    case 11:
        skin = 4;
        break;
    }
    frame += skin;
    Picture_SetPaletteOffset(*(void **)(self + 0x10), frame);
    Picture_SetPaletteOffset(*(void **)(self + 0xC), frame);
    if (batting != 0) {
        number = Player_GetBatType(*(void **)(player + 0xC));
        if (number == 6) {
            self[0x149] = 32 - frame;
        } else {
            self[0x149] = number + 10 - frame;
        }
    } else {
        number = Player_GetGloveColor(*(void **)(player + 0xC));
        if (number == 6) {
            self[0x149] = 32 - frame;
        } else {
            self[0x149] = number + 10 - frame;
        }
    }
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma dont_inline off
#pragma opt_strength_reduction off
#pragma cplusplus on
struct Color_51048C {
    u8 r, g, b, a;
    inline Color_51048C(u32 value) : r(value >> 24), g(value >> 16), b(value >> 8), a(value) {}
};
struct ClubLooks_51048C {
    u8 pad0[0x5E];
    Look_51048C of[2];
};
struct Club_51048C {
    u8 pad0[0x894];
    Looks_51048C *looks;
};
extern "C" {
s32 Arrange_GetTeam(s32);
s32 Team_IsExpansion(s32);
s32 Season_IsAllStarDay(void);
u32 Palette_GetFileColor(s32, s32, s32);
Looks_51048C *LineupPlayer_GetSeasonArrangeRecord(void *);
void PaletteCopy_SetColor(void *, s32, const Color_51048C &);
void PaletteCopy_Upload(void *);
}
#define SHADE_51048C(part_, step) Color_51048C(Palette_GetFileColor(0x35A, 0x40000420, colors->part[part_] * 16 + (step)))
#pragma use_lmw_stmw on
/* paints the two palettes of the icon with the colours of the club, one row of 16 for each of the six shades */
#pragma legacy_struct_alignment on
#pragma cplusplus on
typedef struct Rgba5111B0 { u8 r, g, b, a; } Rgba5111B0;
typedef Rgba5111B0 (*GetShade5111B0)(s32, s32, s32);
typedef void (*PutShade5111B0)(void *, s32, const Rgba5111B0 *);
static inline void Put5111B0(u8 *palette, s32 index, const Look_51048C *colors, s32 part, s32 step) {
    Rgba5111B0 color = ((GetShade5111B0)Palette_GetFileColor)(0x35A, 0x40000420, colors->part[part] * 16 + step);
    ((PutShade5111B0)PaletteCopy_SetColor)(palette, index, &color);
}
/* Paints a little man with the colours of his team, home or road. */
extern "C" void MiniMan_SetUniformColors(u8 *self, void *player, s32 batting, s32 left, s32 club, s32 plain) {
    u8 side = left == 0;
    Look_51048C *colors = 0;
    s32 row;
    u32 i;

    if (Match_IsSeasonMode() != 0) {
        Looks_51048C *own = LineupPlayer_GetSeasonArrangeRecord(player);
        if (own != 0) {
            colors = &own->of[side];
        } else {
            Season_GetCalendar();
            if (Season_IsAllStarDay() != 0 && Team_IsExpansion(club) != 0) {
                colors = &((ClubLooks_51048C *)Arrange_GetTeam(club))->of[side];
            }
        }
    }
    if (club == 0) {
        colors = &(*(Look_51048C *)lbl_1_data_143E9C);
    } else if (plain != 0) {
        colors = &(*(Look_51048C *)lbl_1_data_143E90);
    }
    if (colors == 0) {
        if (batting != 0) {
            colors = &(*(Club_51048C **)(gMatch + 0x20000 - 0x6110))->looks->of[side];
        } else {
            colors = &(*(Club_51048C **)(gMatch + 0x20000 - 0x610C))->looks->of[side];
        }
    }
    row = 0;
    if (left == 0) {
        row = 16;
    }
    for (i = 0; i < 6; i++, row++) {
        Put5111B0(self + 0x19C, row * 16 + 5, colors, 0, 1);
        Put5111B0(self + 0x19C, row * 16 + 6, colors, 0, 2);
        Put5111B0(self + 0x19C, row * 16 + 9, colors, 6, 1);
        Put5111B0(self + 0x19C, row * 16 + 10, colors, 6, 2);
        Put5111B0(self + 0x19C, row * 16 + 11, colors, 5, 1);
        Put5111B0(self + 0x19C, row * 16 + 12, colors, 5, 2);
        Put5111B0(self + 0x1C4, row * 16 + 6, colors, 1, 1);
        Put5111B0(self + 0x1C4, row * 16 + 7, colors, 1, 2);
        Put5111B0(self + 0x1C4, row * 16 + 8, colors, 7, 1);
        Put5111B0(self + 0x1C4, row * 16 + 9, colors, 2, 1);
        Put5111B0(self + 0x1C4, row * 16 + 10, colors, 2, 2);
        Put5111B0(self + 0x1C4, row * 16 + 11, colors, 7, 1);
        Put5111B0(self + 0x1C4, row * 16 + 12, colors, 7, 2);
        Put5111B0(self + 0x1C4, row * 16 + 13, colors, 7, 1);
        Put5111B0(self + 0x1C4, row * 16 + 14, colors, 7, 2);
        switch (colors->part[4]) {
        case 0:
            Put5111B0(self + 0x1C4, row * 16 + 5, colors, 1, 1);
            break;
        case 1:
            Put5111B0(self + 0x1C4, row * 16 + 5, colors, 3, 1);
            break;
        case 2:
            Put5111B0(self + 0x1C4, row * 16 + 5, colors, 1, 1);
            Put5111B0(self + 0x1C4, (row + 6) * 16 + 7, colors, 3, 1);
            break;
        }
    }
    PaletteCopy_Upload(self + 0x19C);
    PaletteCopy_Upload(self + 0x1C4);
}
#pragma cplusplus reset
#pragma legacy_struct_alignment reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma opt_strength_reduction reset
#pragma dont_inline reset


extern "C" void *QuickLifeTurn_Create(void *);

const f32 lbl_1_rodata_35E38[6] = { 0.1f, 1.0f, 48.0f, 24.0f, 50.0f, 0.0f };
void *lbl_1_data_143ED8[4] = { 0, 0, (void *)MiniMan_Destroy, 0 };
