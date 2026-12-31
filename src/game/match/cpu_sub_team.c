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
/* worth of each form of the day, from the best to the worst */
const u8 lbl_1_rodata_1EF90[16] = { 100, 95, 90, 85, 80, 6, 2, 4 };
const u8 lbl_1_rodata_1EFA0[8][8] = {
    { 100, 0, 0, 0, 0, 0, 0, 0 },
    { 80, 100, 50, 10, 10, 10, 10, 10 },
    { 50, 50, 100, 80, 20, 70, 20, 20 },
    { 0, 0, 80, 100, 70, 80, 70, 40 },
    { 0, 0, 40, 50, 100, 50, 80, 70 },
    { 0, 0, 70, 70, 60, 100, 40, 30 },
    { 0, 0, 30, 40, 80, 40, 100, 80 },
    { 0, 0, 10, 20, 40, 20, 60, 100 }
};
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
const ReliefRule lbl_1_rodata_1EFE0[101] = {
    { 0x01, 100, 0, 5, 0, 0, 0, 0, 4, 0, 0, 0, 2 }, { 0x01, 100, 0, 5, 0, 0, 0, 6, 0, 0, 0, 0, 2 }, { 0x01, 100, 2, 5, 1, 104, 0, 4, 0, 0, 0, 0, 2 },
    { 0x01, 100, 6, 6, 1, 97, 101, 4, 0, 0, 0, 0, 6 }, { 0x01, 100, 7, 8, 1, 97, 101, 3, 0, 0, 0, 0, 6 }, { 0x01, 100, 6, 8, 0, 97, 100, 0, 2, 0, 0, 0, 6 },
    { 0x01, 100, 6, 8, 1, 0, 100, 3, 0, 0, 2, 0, 6 }, { 0x01, 100, 6, 8, 1, 103, 0, 3, 0, 0, 0, 0, 3 }, { 0x01, 100, 6, 8, 0, 102, 0, 0, 1, 0, 0, 0, 3 },
    { 0x01, 100, 9, 0, 1, 96, 99, 2, 0, 0, 0, 0, 7 }, { 0x01, 100, 9, 0, 0, 0, 99, 0, 2, 0, 0, 0, 7 }, { 0x01, 100, 9, 0, 1, 0, 99, 3, 0, 0, 2, 0, 7 },
    { 0x01, 100, 9, 0, 0, 102, 0, 1, 0, 0, 0, 0, 3 }, { 0x01, 100, 7, 0, 1, 108, 0, 1, 0, 0, 0, 0, 5 }, { 0x04, 100, 0, 5, 0, 0, 0, 0, 2, 0, 0, 0, 2 },
    { 0x04, 100, 0, 5, 0, 0, 0, 4, 0, 0, 0, 0, 2 }, { 0x04, 100, 2, 5, 1, 103, 0, 2, 0, 0, 0, 0, 2 }, { 0x04, 100, 6, 8, 1, 98, 101, 2, 0, 0, 0, 0, 6 },
    { 0x04, 100, 6, 8, 0, 98, 100, 0, 1, 0, 0, 0, 6 }, { 0x04, 100, 6, 8, 1, 102, 0, 1, 0, 0, 0, 0, 3 }, { 0x04, 100, 6, 8, 0, 102, 0, 0, 2, 0, 0, 0, 3 },
    { 0x04, 100, 9, 0, 1, 95, 99, 0, 0, 0, 0, 0, 7 }, { 0x04, 100, 9, 0, 0, 0, 99, 0, 1, 0, 0, 0, 7 }, { 0x04, 100, 9, 0, 0, 99, 102, 0, 1, 0, 0, 0, 6 },
    { 0x04, 100, 9, 0, 0, 102, 0, 0, 1, 0, 0, 0, 3 }, { 0x04, 100, 7, 0, 1, 108, 0, 0, 0, 0, 0, 0, 5 }, { 0x40, 100, 0, 7, 0, 0, 101, 2, 0, 0, 0, 0, 6 },
    { 0x40, 100, 8, 8, 0, 0, 99, 2, 0, 0, 0, 0, 7 }, { 0x40, 100, 8, 8, 0, 99, 101, 2, 0, 0, 0, 0, 6 }, { 0x40, 100, 8, 8, 0, 101, 0, 2, 0, 0, 0, 0, 3 },
    { 0x40, 100, 9, 0, 1, 0, 99, 0, 0, 0, 0, 0, 7 }, { 0x40, 100, 9, 0, 0, 0, 99, 0, 1, 0, 0, 0, 7 }, { 0x40, 100, 9, 0, 0, 99, 103, 2, 0, 0, 0, 0, 6 },
    { 0x40, 100, 9, 0, 0, 103, 0, 3, 0, 0, 0, 0, 5 }, { 0x40, 100, 9, 0, 0, 103, 0, 0, 2, 0, 0, 0, 5 }, { 0x80, 100, 0, 0, 0, 0, 99, 0, 2, 0, 0, 0, 7 },
    { 0x80, 100, 0, 0, 0, 99, 103, 3, 0, 0, 0, 0, 6 }, { 0x80, 100, 0, 0, 0, 99, 103, 0, 2, 0, 0, 0, 6 }, { 0x80, 100, 0, 0, 0, 103, 0, 3, 0, 0, 0, 0, 5 },
    { 0x80, 100, 0, 0, 0, 103, 0, 0, 2, 0, 0, 0, 5 }, { 0x08, 100, 0, 8, 0, 0, 101, 1, 0, 0, 0, 0, 6 }, { 0x08, 100, 0, 8, 0, 101, 0, 3, 0, 0, 0, 0, 3 },
    { 0x08, 100, 0, 8, 0, 101, 0, 0, 2, 0, 0, 0, 3 }, { 0x08, 100, 9, 0, 1, 96, 99, 0, 0, 0, 0, 0, 7 }, { 0x08, 100, 9, 0, 0, 0, 99, 0, 1, 0, 0, 0, 7 },
    { 0x08, 100, 9, 0, 0, 99, 102, 0, 1, 0, 0, 0, 6 }, { 0x08, 100, 9, 0, 0, 102, 0, 4, 0, 0, 0, 0, 5 }, { 0x08, 100, 9, 0, 0, 102, 0, 0, 3, 0, 0, 0, 5 },
    { 0x10, 100, 0, 8, 1, 0, 102, 0, 0, 0, 0, 0, 6 }, { 0x10, 100, 0, 8, 1, 102, 0, 0, 0, 0, 0, 0, 3 }, { 0x10, 100, 9, 0, 1, 0, 99, 0, 0, 0, 0, 0, 7 },
    { 0x10, 100, 9, 0, 1, 99, 102, 0, 0, 0, 0, 0, 6 }, { 0x10, 100, 9, 0, 1, 102, 0, 0, 0, 0, 0, 0, 5 }, { 0x20, 100, 0, 8, 1, 0, 102, 0, 0, 0, 0, 0, 6 },
    { 0x20, 100, 0, 8, 1, 102, 0, 0, 0, 0, 0, 0, 3 }, { 0x20, 100, 9, 0, 1, 0, 99, 0, 0, 0, 0, 0, 7 }, { 0x20, 100, 9, 0, 1, 99, 102, 0, 0, 0, 0, 0, 6 },
    { 0x20, 100, 9, 0, 0, 0, 0, 3, 0, 0, 4, 0, 5 }, { 0x01, 100, 0, 5, 1, 0, 0, 1, 0, 75, 0, 0, 2 }, { 0x01, 100, 6, 8, 1, 0, 102, 1, 0, 75, 0, 0, 6 },
    { 0x01, 100, 6, 8, 1, 102, 0, 1, 0, 75, 0, 0, 3 }, { 0x01, 100, 9, 0, 1, 0, 99, 1, 0, 90, 0, 0, 7 }, { 0x01, 100, 9, 0, 1, 99, 102, 1, 0, 90, 0, 0, 6 },
    { 0x01, 100, 9, 0, 1, 102, 0, 1, 0, 90, 0, 0, 3 }, { 0xFC, 100, 0, 5, 1, 0, 0, 0, 0, 75, 0, 0, 2 }, { 0xFC, 100, 6, 8, 1, 0, 102, 0, 0, 75, 0, 0, 6 },
    { 0xFC, 100, 6, 8, 1, 102, 0, 0, 0, 75, 0, 0, 3 }, { 0xFC, 100, 9, 0, 1, 0, 99, 0, 0, 90, 0, 0, 7 }, { 0xFC, 100, 9, 0, 1, 99, 102, 0, 0, 90, 0, 0, 6 },
    { 0xFC, 100, 9, 0, 1, 102, 0, 0, 0, 90, 0, 0, 3 }, { 0x01, 100, 0, 5, 0, 0, 0, 4, 0, 0, 4, 1, 2 }, { 0x01, 100, 6, 8, 0, 0, 102, 4, 0, 0, 4, 1, 6 },
    { 0x01, 100, 6, 8, 0, 102, 0, 4, 0, 0, 4, 1, 3 }, { 0x01, 100, 9, 0, 0, 0, 99, 4, 0, 0, 4, 1, 7 }, { 0x01, 100, 9, 0, 0, 99, 102, 4, 0, 0, 4, 1, 6 },
    { 0x01, 100, 9, 0, 0, 102, 0, 4, 0, 0, 4, 1, 3 }, { 0xFC, 100, 0, 5, 0, 0, 0, 2, 0, 0, 4, 1, 2 }, { 0xFC, 100, 6, 8, 0, 0, 102, 2, 0, 0, 4, 1, 6 },
    { 0xFC, 100, 6, 8, 0, 102, 0, 2, 0, 0, 4, 1, 3 }, { 0xFC, 100, 9, 0, 0, 0, 99, 2, 0, 0, 4, 1, 7 }, { 0xFC, 100, 9, 0, 0, 99, 102, 2, 0, 0, 4, 1, 6 },
    { 0xFC, 100, 9, 0, 0, 102, 0, 2, 0, 0, 4, 1, 3 }, { 0xFF, 100, 0, 5, 0, 0, 0, 0, 0, 0, 3, 1, 2 }, { 0xFF, 100, 6, 8, 0, 0, 102, 0, 0, 0, 3, 1, 6 },
    { 0xFF, 100, 6, 8, 0, 102, 0, 0, 0, 0, 3, 1, 3 }, { 0xFF, 100, 9, 0, 0, 0, 99, 0, 0, 0, 3, 1, 7 }, { 0xFF, 100, 9, 0, 0, 99, 102, 0, 0, 0, 3, 1, 6 },
    { 0xFF, 100, 9, 0, 0, 102, 0, 0, 0, 0, 3, 1, 3 }, { 0xFF, 100, 0, 5, 0, 0, 0, 0, 0, 110, 0, 1, 2 }, { 0xFF, 100, 6, 8, 0, 0, 102, 0, 0, 110, 0, 1, 6 },
    { 0xFF, 100, 6, 8, 0, 102, 0, 0, 0, 110, 0, 1, 3 }, { 0xFF, 100, 9, 0, 0, 0, 99, 0, 0, 110, 0, 1, 7 }, { 0xFF, 100, 9, 0, 0, 99, 102, 0, 0, 110, 0, 1, 6 },
    { 0xFF, 100, 9, 0, 0, 102, 0, 0, 0, 110, 0, 1, 3 }, { 0xFF, 100, 0, 5, 0, 0, 0, 0, 0, 0, 1, 1, 2 }, { 0xFF, 100, 6, 8, 0, 0, 102, 0, 0, 0, 1, 1, 6 },
    { 0xFF, 100, 6, 8, 0, 102, 0, 0, 0, 0, 1, 1, 3 }, { 0xFF, 100, 9, 0, 0, 0, 99, 0, 0, 0, 1, 1, 7 }, { 0xFF, 100, 9, 0, 0, 99, 102, 0, 0, 0, 1, 1, 6 },
    { 0xFF, 100, 9, 0, 0, 102, 0, 0, 0, 0, 1, 1, 3 }, { 0x00, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 }
};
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

void CpuSub_SetUpTeam(s32 arg0) {
    extern u8 *lbl_1_bss_12060;
    extern u8 *gGameState;
    extern void *memcpy(void *, const void *, u32);
    u8 *outer = (u8 *)gAtBat + 0x40000;
    u8 *src;
    u8 *other;
    if (arg0 == 0) {
        src = *(u8 **)(gMatch + 0x19EF0);
        other = *(u8 **)(gMatch + 0x19EF4);
    } else {
        src = *(u8 **)(gMatch + 0x19EF4);
        other = *(u8 **)(gMatch + 0x19EF0);
    }
    *(outer - 0x79B3) = arg0;
    *(u8 **)(outer - 0x78B0) = src;
    *(u8 **)(outer - 0x78AC) = other;
    *(outer - 0x79B1) = src[0x801];
    *(outer - 0x79B0) = src[0x802];
    memcpy(outer - 0x79AF, src + 7, 0xF0);
    *(u8 **)(outer - 0x78BC) = src + 0xF8;
    *(u8 **)(outer - 0x78B8) = other + 7;
    *(u8 **)(outer - 0x78B4) = other + 0xF8;
    if (src == lbl_1_bss_12060) {
        *(u8 **)(outer - 0x78A8) = gGameState + 0x103;
        *(u8 **)(outer - 0x78A4) = gGameState + 0x11A;
    } else {
        *(u8 **)(outer - 0x78A8) = gGameState + 0x11A;
        *(u8 **)(outer - 0x78A4) = gGameState + 0x103;
    }
}

#pragma auto_inline off
void *CpuSub_GetTeam(void) {
    return gAtBat->unk38750;
}
#pragma auto_inline reset

u32 CpuSub_GetPlayerIndex(s32 arg0) {
    return gAtBat->unk38651[arg0].unk1;
}

#pragma function_align 4
#pragma dont_inline on
s32 CpuSub_FindIndexAtPosition(u32 arg0) {
    Unk2375Outer *outer = gAtBat;
    Unk2375Inner *inner = outer->unk38758;
    u32 end;
    s32 ret = -1;
    u32 i = inner->unk0;
    Unk236EEntry *p;
    end = i + inner->unkD;
    p = &outer->unk38651[i];
    for (; i < end; p++, i++) {
        if (p->unk2 == arg0) {
            ret = i;
            break;
        }
    }
    return ret;
}
#pragma dont_inline reset
#pragma function_align reset

#pragma dont_inline on
u8 *CpuSub_GetEntry(s32 arg0) {
    return (u8 *)&gAtBat->unk38651[arg0];
}

#pragma dont_inline reset
#pragma auto_inline off
u8 *CpuSub_GetEntryAtPosition(s32 arg0) {
    Unk2375Outer *outer = gAtBat;
    Unk2375Inner *inner = outer->unk38758;
    u32 i = inner->unk0;
    u32 end = i + inner->unkD;
    Unk236EEntry *found;
    for (; i < end; i++) {
        found = &outer->unk38651[i];
        if (found->unk2 == (u32)arg0) {
            break;
        }
    }
    return (u8 *)found;
}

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
void *CpuSub_GetPlayerAtPosition(int arg0) {
    Unk236EEntry *found = findEntry(arg0);
    return gAtBat->unk38744 + found->unk1 * 0x2C;
}
#pragma auto_inline reset
#pragma dont_inline reset
void *CpuSub_GetPlayer(s32 arg0) {
    return gAtBat->unk38744 + arg0 * 0x2C;
}

void *CpuSub_GetEntryPlayer(Unk236EEntry *arg0) {
    return gAtBat->unk38744 + arg0->unk1 * 0x2C;
}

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
s32 CpuSub_FindBatterIndex(void) {
    s32 ret = -1;
    Unk2375Outer *outer = gAtBat;
    Unk2375Inner *inner = outer->unk38758;
    u32 target = gMatch[0x19F08];
    u32 i = inner->unk0;
    u32 end = i + inner->unkD;
    Unk236EEntry *p = &outer->unk38651[i];
    for (; i < end; p++, i++) {
        if (target == p->unk1) {
            ret = i;
            break;
        }
    }
    return ret;
}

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
u8 *CpuSub_GetBatterEntry(void) {
    return (u8 *)gAtBat + 0x40000 + fn_1_237088_find() * 6 - 0x79AF;
}
#pragma auto_inline reset
#pragma dont_inline reset

void *CpuSub_GetBatter(void) {
    Unk2375Inner *inner;
    u32 end;
    u32 target;
    s32 ret = -1;
    u32 i;
    {
        Unk2375Outer *outer = gAtBat;
        inner = outer->unk38758;
        target = gMatch[0x19F08];
        i = inner->unk0;
        end = i + inner->unkD;
        {
            Unk236EEntry *p = &outer->unk38651[i];
            for (; i < end; p++, i++) {
                if (target == p->unk1) {
                    ret = i;
                    break;
                }
            }
        }
    }
    return gAtBat->unk38744 + gAtBat->unk38651[ret].unk1 * 0x2C;
}

#pragma dont_inline on

s32 CpuSub_FindRunnerIndex(s32 arg0) {
    s32 slot = arg0 + 1;
    Unk2375Outer *outer;
    Unk2375Inner *inner;
    Unk236EEntry *base;
    u32 end;
    u32 target;
    u32 i;
    s32 ret = -1;
    outer = gAtBat;
    inner = outer->unk38758;
    base = outer->unk38651;
    target = gMatch[0x19F38 + slot * 0x18];
    i = inner->unk0;
    end = i + inner->unkD;
    if (target < 0x28) {
        Unk236EEntry *p = &base[i];
        for (; i < end; p++, i++) {
            if (target == p->unk1) {
                ret = i;
                break;
            }
        }
    }
    return ret;
}

Unk236EEntry *CpuSub_GetRunnerEntry(s32 arg0) {
    s32 idx = CpuSub_FindRunnerIndex(arg0);
    return &gAtBat->unk38651[idx];
}

#pragma function_align reset
void *CpuSub_GetRunner(s32 arg0) {
    s32 idx = CpuSub_FindRunnerIndex(arg0);
    return gAtBat->unk38744 + gAtBat->unk38651[idx].unk1 * 0x2C;
}

#pragma function_align 4
u32 CpuSub_GetWarmingPitcher(s32 arg0) {
    return gAtBat->unk3864F[arg0];
}

void CpuSub_SetWarmingPitcher(s32 arg0, u32 arg1) {
    gAtBat->unk3864F[arg0] = arg1;
}

void CpuSub_ReplacePlayer(s32 arg0, s32 arg1, s32 arg2) {
    Unk236EEntry *arr = gAtBat->unk38651;
    u8 tmp;
    arr[arg0].unk0 |= 1;
    tmp = arr[arg0].unk0;
    arr[arg0].unk0 = arr[arg1].unk0;
    arr[arg1].unk0 = tmp;
    tmp = arr[arg0].unk1;
    arr[arg0].unk1 = arr[arg1].unk1;
    arr[arg1].unk1 = tmp;
}

#pragma dont_inline reset
#pragma auto_inline off
void CpuSub_SwapPositions(s32 arg0, s32 arg1) {
    Unk236EEntry *p1 = findEntry(arg0);
    Unk236EEntry *p2 = findEntry(arg1);
    u8 tmp = p1->unk2;
    p1->unk2 = p2->unk2;
    p2->unk2 = tmp;
}
#pragma dont_inline off
#pragma auto_inline off
void *CpuSub_GetOpponentAtPosition(u32 arg0) {
    Unk236EEntry *found = findOtherTeamEntry(arg0);
    return gAtBat->unk3874C + found->unk1 * 0x2C;
}
#pragma dont_inline off
#pragma auto_inline off
#pragma function_align 4
void *CpuSub_GetOpposingBatter(void) {
    s32 idx = findOtherTeamIndex();
    return gAtBat->unk3874C + gAtBat->unk38748[idx].unk1 * 0x2C;
}
#pragma auto_inline reset
#pragma dont_inline on
s32 CpuSub_CountFieldersLeft(void) {
    Unk2375Outer *outer = gAtBat;
    Unk2375Inner *inner = outer->unk38758;
    s32 count = 0;
    u32 i = inner->unk2;
    Unk236EEntry *p;
    u32 end = i + inner->unkE;
    p = &outer->unk38651[i];
    for (; i < end; p++, i++) {
        if ((p->unk0 & 1) == 0 && (*(u8 **)(outer->unk38744 + p->unk1 * 0x2C + 0xC))[0x62] != 1) {
            count++;
        }
    }
    return count;
}

#pragma function_align 4
s32 CpuSub_CountPitchersLeft(void) {
    Unk2375Outer *outer = gAtBat;
    Unk2375Inner *inner = outer->unk38758;
    s32 count = 0;
    u32 i = inner->unk4;
    Unk236EEntry *p;
    u32 end = i + inner->unk10;
    p = &outer->unk38651[i];
    for (; i < end; p++, i++) {
        if ((p->unk0 & 1) == 0 && (*(u8 **)(outer->unk38744 + p->unk1 * 0x2C + 0xC))[0x62] == 1) {
            count++;
        }
    }
    return count;
}
#pragma function_align reset
u32 CpuSub_GetStarterCount(void) {
    return gAtBat->unk38758->unkD;
}

u32 CpuSub_GetStarterStart(void) { return gAtBat->unk38758->unk0; }

#pragma dont_inline reset

u32 CpuSub_GetBenchCount(void) { return gAtBat->unk38758->unkE; }

u32 CpuSub_GetBenchStart(void) { return gAtBat->unk38758->unk2; }

u32 CpuSub_GetBullpenCount(void) { return gAtBat->unk38758->unk10; }

u32 CpuSub_GetBullpenStart(void) {
    return gAtBat->unk38758->unk4;
}

s32 CpuSub_GetReserveCount(void) {
    Unk2375Inner *inner = gAtBat->unk38758;
    return inner->unkE + inner->unk10;
}

u32 CpuSub_GetReserveStart(void) { return gAtBat->unk38758->unk2; }

s32 CpuSub_CountWarmingPitchers(void) {
    Unk2375Outer *outer = gAtBat;
    return (outer->unk3864F[0] != 0xFF) + (outer->unk3864F[1] != 0xFF);
}

#pragma push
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
static const ReliefRule *sReliefRules[4] = {
    lbl_1_rodata_1EFE0, lbl_1_rodata_1EFE0, lbl_1_rodata_1EFE0, lbl_1_rodata_1EFE0
};
ReliefCondition sReliefConditions[2] = { CpuSub_AcceptAlways, CpuSub_IsHalfInningStart };
ReliefCondition sRelieverConditions[5] = {
    CpuSub_AcceptAlways_237C38, CpuSub_IsFielderPitching_237C40, CpuSub_IsPitcherTiring, CpuSub_IsPitcherNearlyTired, (int (*)(void))fn_1_237CFC
};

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
void CpuSub_PickWarmUps(void) {
    u32 i;

    if (hasRelieverWaiting()) {
        for (i = 0; i < 2; i++) {
            if (dropTiredReliever(i)) {
                break;
            }
        }
    }
    if (canChooseReliever()) {
        u32 level = (u32)gMatch[1] / 3;
        u8 *team = (u8 *)CpuSub_GetTeam();
        u8 *info = (u8 *)CpuSub_GetEntryPlayer((Unk236EEntry *)CpuSub_GetEntryAtPosition(1));
        s32 inning = gMatch[0];
        s32 score = CpuSub_CountWarmingPitchers() + 100;
        s32 lead = Match_GetBattingLead() + 100;
        s32 stat0B;
        s32 stat1F;
        s32 stat04;
        const ReliefRule *rule;

        stat0B = (*(u8 **)(info + 0x18))[0xB];
        stat1F = gMatch[0x1F];
        stat04 = *(u16 *)(*(u8 **)(info + 0x18) + 4);
        for (rule = sReliefRules[level]; rule->positions != 0; rule++) {
            if ((rule->positions & (1 << team[0x887])) == 0) {
                continue;
            }
            if (rule->score != 0 && rule->score != score) {
                continue;
            }
            if (rule->firstInning != 0 && rule->firstInning > inning) {
                continue;
            }
            if (rule->lastInning != 0 && rule->lastInning < inning) {
                continue;
            }
            if (sReliefConditions[rule->condition]() == 0) {
                continue;
            }
            if (rule->minLead != 0 && rule->minLead > lead) {
                continue;
            }
            if (rule->maxLead != 0 && rule->maxLead < lead) {
                continue;
            }
            if (rule->minStat0B != 0 && rule->minStat0B > stat0B) {
                continue;
            }
            if (rule->minStat1F != 0 && rule->minStat1F > stat1F) {
                continue;
            }
            if (rule->minStat04 != 0 && rule->minStat04 > stat04) {
                continue;
            }
            if (sRelieverConditions[rule->pitcherCondition]() == 0) {
                continue;
            }
            if (CpuSub_PickWarmUp(rule->rating, rule->force != 0) != 0) {
                break;
            }
        }
    }
}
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
s32 CpuSub_PickWarmUp(u32 arg0, s32 arg1) {
    u32 first;
    u32 second;
    u8 *entry;
    u32 best;
    s32 bestRating;
    u32 end;
    u32 i;
    u32 id;

    CpuSub_GetTeam();
    first = CpuSub_GetWarmingPitcher(0);
    second = CpuSub_GetWarmingPitcher(1);
    best = -1;
    bestRating = 0x80000000;
    i = CpuSub_GetBullpenStart();
    end = i + CpuSub_GetBullpenCount();
    for (; i < end; i++) {
        entry = CpuSub_GetEntry(i);
        if (!(*entry & 1)) {
            u8 *info = CpuSub_GetEntryPlayer((Unk236EEntry *)entry);
            if ((*(u8 **)(info + 0xC))[0x62] == 1) {
                s32 rating = CpuSub_RateWarmUp(info, arg0, first == entry[1] || second == entry[1]);
                if (bestRating < rating) {
                    best = i;
                    bestRating = rating;
                }
            }
        }
    }
    if (best < 0x28) {
        id = CpuSub_GetPlayerIndex(best);
        if (first == id || second == id) {
            return 1;
        }
        if (first >= 0x28) {
            CpuSub_SetWarmingPitcher(0, id);
            return 1;
        }
        if (second >= 0x28) {
            CpuSub_SetWarmingPitcher(1, id);
            return 1;
        }
        return 0;
    }
    return 0;
}
#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma push
#pragma dont_inline off
#pragma use_lmw_stmw off
#pragma fp_contract off
#pragma opt_lifetimes off
const f32 lbl_1_rodata_1F568 = 1.8f;
const f32 lbl_1_rodata_1F56C = 1.2f;

#pragma pool_data off
s32 CpuSub_RateWarmUp(void *info, u32 job, s32 arg2) {
    u8 *stats = *(u8 **)((u8 *)info + 0x10);
    s32 rating = pitcherRating((u8 *)info, job);

    if ((*(u8 **)((u8 *)info + 0xC))[0x62] == 1) {
        rating += 1000;
    }
    if (arg2 != 0) {
        rating += 500;
    } else if (*(u16 *)(stats + 2) < 800) {
        rating += 500;
    }
    return rating;
}
#pragma pool_data on
#pragma pop

int CpuSub_AcceptAlways(void) { return 1; }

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

int CpuSub_IsHalfInningStart(void) {
    return gMatch[0x1E] == 0;
}

int CpuSub_AcceptAlways_237C38(void) { return 1; }

int CpuSub_IsFielderPitching_237C40(void) {
    return (*(u8 **)((u8 *)CpuSub_GetPlayerAtPosition(1) + 0xC))[0x62] != 1;
}

int CpuSub_IsPitcherTiring(void) {
    return **(s16 **)((u8 *)CpuSub_GetPlayerAtPosition(1) + 0x10) <= 100;
}

int CpuSub_IsPitcherNearlyTired(void) {
    return **(s16 **)((u8 *)CpuSub_GetPlayerAtPosition(1) + 0x10) <= 50;
}

s32 fn_1_237CFC(void) {
    return (*(u8 **)((u8 *)CpuSub_GetPlayerAtPosition(1) + 0x10))[6] >= 0x18;
}

extern s32 CpuSub_HasMovedFielder(void);
extern s32 CpuSub_RearrangeFielders(void);
extern s32 CpuSub_PickFielder(u32, u32, s32);
#pragma push
#pragma auto_inline off
#pragma dont_inline off
#pragma inline_depth(8)
#pragma use_lmw_stmw on
