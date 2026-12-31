/* Functions from 0x002DEA34 to 0x00330F84 of ovl_main, found by decomp-toolkit. */
#include "common.h"
const u8 lbl_1_rodata_25FC8[10] = { 2, 8, 6, 4, 5, 9, 7, 3, 10, 1 };
const u8 lbl_1_rodata_25FD4[9] = { 3, 4, 1, 5, 2, 6, 7, 8, 9 };
const u8 lbl_1_rodata_25FE0[8] = { 0, 1, 2, 3, 6, 7, 8, 10 };
const u8 lbl_1_rodata_25FE8[110] = {
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 10, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 10, 5, 2, 2, 2, 1, 1, 1, 8,
    0, 0, 2, 10, 3, 3, 3, 1, 1, 1, 9,
    0, 0, 1, 5, 10, 5, 5, 1, 1, 1, 8,
    0, 0, 1, 5, 5, 10, 5, 1, 1, 1, 8,
    0, 0, 1, 5, 5, 5, 10, 1, 1, 1, 8,
    0, 0, 1, 1, 1, 1, 1, 10, 6, 6, 8,
    0, 0, 1, 1, 1, 1, 1, 6, 10, 6, 8,
    0, 0, 1, 1, 1, 1, 1, 5, 5, 10, 8
};
const u8 lbl_1_rodata_26058[100] = {
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 1, 2, 3,
    10, 10, 10, 10, 10, 10, 10, 10, 10, 10,
    10, 10, 10, 10, 10, 10, 10, 10, 10, 10,
    10, 10, 10, 10, 10, 10, 10, 10, 10, 10,
    10, 10, 10, 10, 10, 10, 10, 10, 10, 10,
    10, 10, 10, 10, 10, 10, 10, 10, 10, 10,
    10, 10, 10, 10, 10, 10, 10, 10, 10, 10,
    10, 10, 10, 10, 10, 10, 10, 10, 10, 10,
    10, 10, 10, 10, 10, 10, 10, 10, 10, 10
};
const u8 lbl_1_rodata_260BC[2] = { 0, 1 };
const u8 lbl_1_rodata_260C0[6] = { 1, 2, 2, 3, 3, 4 };
const u8 lbl_1_rodata_260C8[6] = { 1, 2, 2, 3, 3, 4 };
const u8 lbl_1_rodata_260D0[2] = { 0, 1 };
const u8 lbl_1_rodata_260D4[9] = { 140, 120, 100, 80, 60, 20, 10, 20, 0 };
void MatchState_ReleaseClubData(void);
void MatchState_RequestBallpark(void);
void Season_GetPlayStyle(void);
s32 MatchState_GetPhase(void *arg0);
void *IntroModels_Destroy(void *arg0, s32 arg1);
extern s32 Lineup_IsRealPitcherIn(u8 *);

typedef struct { u8 a[13]; u8 m[4][9]; u8 b[14]; } Clr32C940;
typedef struct { s32 a, b, c; } Src302304;
typedef struct { s32 a, b, c, pad; } Dst302304;
static inline void Copy302304(Dst302304 *dst, const Src302304 *src) {
    dst->a = src->a;
    dst->b = src->b;
    dst->c = src->c;
}
#pragma cplusplus on
struct Base302304 {};
struct Derived302304 : Base302304 {
    void f0();
    void f1();
    void f2();
};
typedef void (Base302304::*BaseFn302304)();
struct Step302304 {
    BaseFn302304 fn;
    const char *name;
};
struct VDel316608 { virtual ~VDel316608(); };
struct SeqOwner41D334 { u8 pad0; };
typedef void (SeqOwner41D334::*SeqFn41D334)();
typedef struct SeqStep41D334 { SeqFn41D334 fn; s32 unkC; } SeqStep41D334;
typedef struct SeqSm41D334 {
    SeqOwner41D334 *owner;
    s32 count[3];
    s32 index;
    s32 cur[3];
    SeqStep41D334 *steps[3];
    s32 mode[3];
} SeqSm41D334;
#pragma cplusplus reset
typedef struct { s32 a, b, c, pad; } T4_30C108;
typedef struct { s32 a, b, c; } T3_30C108;
extern T4_30C108 lbl_1_data_124C80[];
extern void ExhibitionMatchState_RunScreenLevel(void *p, void *arg1, s32 arg2);
extern s32 ExhibitionMatchState_IsInnerOver(void *, s32);
typedef struct Slots2FA778 { s32 pad0; s32 slot[3]; s32 index; } Slots2FA778;
typedef struct { u8 pad[0x70]; u32 p : 9; u32 a : 1; u32 b : 2; u32 c : 1; u32 d : 19; } S2E9;
typedef struct { u8 pad[0x70]; u32 p : 16; u32 f : 1; u32 d : 15; } S2E9F;
typedef struct VtObj2E5244 { u8 pad[0x10]; void (*vf10)(void *, s32); } VtObj2E5244;
typedef struct Obj2E5244 { VtObj2E5244 *vt; } Obj2E5244;
typedef struct VtObj2F4F00 { u8 pad[0x20]; u8 *(*vf20)(void *); } VtObj2F4F00;
extern s32 MatchLoad_Get();
extern s32 Match_IsSeasonMode(void);
extern s32 Match_IsLeagueMode(void);
extern s32 Match_IsSuccessMode(void);
extern s32 Match_IsLifeMode(void);
extern u8 *MatchLoad_GetHudFiles(void);
extern void *Engine_GetFiles(void);
extern s32 FileLoader_IsLoaded(void *, s32);
extern s32 FileLoader_AreLoaded(void *, s32);
extern void FileLoader_RequestList(void *, s32);
extern void MatchState_NextStep(void *);
#pragma cplusplus on
struct VObj2F4F00 {
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual u8 *v20();
};
inline u8 *VObj2F4F00_call20(void *o) { return ((VObj2F4F00 *)o)->v20(); }
#pragma cplusplus reset
typedef struct VtObj2E29D0 { u8 pad[0x40]; void (*vf40)(void *, s32); } VtObj2E29D0;
typedef struct Obj2E29D0 { VtObj2E29D0 *vt; } Obj2E29D0;
extern s32 TeamMoveMenu_GetBlankTeam(s32);
typedef struct { s32 a, b, c; } S2F67E4;
typedef struct { S2F67E4 v; s32 pad; } D2F67E4;
#pragma cplusplus on
struct VObj2E5244 { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
#pragma cplusplus reset
#pragma cplusplus on
class Obj319ADCCls {
public:
    virtual void vf8(s32 arg);
    virtual void vfC();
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
    virtual void vf4C();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5C();
    virtual s32 vf60(void *a, void *b);
};
#pragma cplusplus reset
extern void ParticleEmitter_Stop(void *);
extern void ParticleEmitter_MoveParticles(void *, void *);
extern void Node3D_SetPosition(void *, f32 *);
extern void ParticleEmitter_UpdateParticles(void *);
extern void ParticleEmitter_UpdateLife(void *);
extern void SmokeEmitter_Emit(void *);
extern const f32 lbl_1_rodata_26550[];
typedef struct { s32 a, b, c; } Tri323960;
extern Tri323960 lbl_1_data_125A6C;
extern Tri323960 lbl_1_data_125A30;
extern u8 lbl_1_bss_11F40;
extern const f32 lbl_1_rodata_25EB0;
extern const f32 lbl_1_rodata_25EB4;
typedef struct { s32 a, b, c; } Tri2E4E38;
typedef struct { u16 a, b, c, d; } Quad2DEE68;
typedef struct VtDF370 { u8 pad[0xC0]; void (*vfC0)(void *, s32, s32); } VtDF370;
typedef struct { u8 used; u8 idx; u8 pad[4]; } Rec3286AC;
typedef struct { u8 pad[7]; Rec3286AC rec[1]; } Team3286AC;
extern void *ModelFiles_Get(void);
extern void *MotionFiles_Get(void);
extern s32 Match_IsSuccessMode(void);
extern s32 Match_IsLifeMode(void);
extern s32 Life_IsPlayerInMinors(void);
extern void *PauseMenu_New(void *, void *);
void TransferPanel_SetBlockSize(u8 *arg0, u16 arg1, u16 arg2);
void MatchState_EnterPreparation();
void MatchState_EnterInjury();
void MatchState_EnterReplay();
extern void TransferPanel_ShowAllPlates(void *);
extern void Picture_Load(void *, s32, s32);
void TeamMoveList_InitCell(s32 *arg0);
s32 Scene_IsMatchBack(u8 *arg0);
extern f32 Fade_GetOpacity(void);
extern const f32 lbl_1_rodata_261F0;
extern void Math_ClearVec4(f32 *);
extern void *lbl_1_data_125330[];
extern u32 Traits_HasPivotMan(u32 *);
extern void Layout_LoadPoint(f32 *, s32, u32);
extern void Pane_SetPosXY(void *, f32, f32);
extern void *Screen_GetTransitions(void *);
extern void SlideGroup_Update(void *);
extern s32 SlideGroup_IsOver(void *);
extern void SlideGroup_Clear(void *);
extern void SlideGroup_Add(void *, void *);
extern void SlideGroup_Start(void *, void *, s32, s32, s32, s32);
extern void TeamMoveMenu_ShowCursors(void *);
extern f32 lbl_1_rodata_25668[];
extern u8 lbl_1_bss_12084[];
extern void SceneMan_ClipModel(void *, void *);
extern void DressedFieldModel_SetMotion();
extern f32 *Model_GetPosition(void *);
void DressedFieldModel_SetClip(u8 *arg0, s32 arg1, s32 arg2);
extern double atan2(double, double);
extern f32 Angle_Wrap(f32);
extern void Vec_Subtract(f32 *, void *, void *);
extern void Anim_SetFrame(void *, int, int, float);
typedef struct { f32 x, y; } Vec2f317408;
extern void *Ballpark_GetStadium(void);
extern Vec2f317408 *Stadium_GetDugoutSpot(void *, int);
extern void BenchPlayers_SeatTeam(void *, s32);
extern const f32 lbl_1_rodata_2620C;
extern const f32 lbl_1_rodata_26220;
extern void *MatchEndCamera_Destroy(void *, s32);
extern void ModelSet_Destroy(void *, s32);
extern void FieldScene_RequestFiles(void *);
extern void FileList_AddFile(void *, int);
extern void FileList_SetLoading(void *, int);
extern const f32 lbl_1_rodata_26378;
extern const f32 lbl_1_rodata_2637C;
extern void PlayerPlate_SetMarkVisible(void *, s32);
extern int Player_IsUsed(void *);
void *TransferPanel_GetPlate(u8 *arg0, u16 arg1);
s32 TransferPanel_HasPlainBlanks(u8 *arg0);
#pragma cplusplus on
class V2E81DC { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void vf44(void *); virtual void v48(); virtual void vf4C(int, int, int); };
#pragma cplusplus reset
#pragma cplusplus on
class V3186A8 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };
class VObj2E22FC { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void vf3C(f32, f32); };
extern "C" VObj2E22FC *Screen_CreatePanel(void *, s32);
extern "C" void Pane_SetRoot(void *, s32);
class V2E74E0 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(int); u8 pad[0xFC]; };
class V2E5940 { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void vf3C(void *, void *); };
class V318EC0 { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C(int); };
#pragma cplusplus reset
#pragma cplusplus on
class V31A444 { public: virtual void vf08(int); };
#pragma cplusplus reset
extern void *lbl_1_data_1256AC[];
#pragma cplusplus on
class V330554 { public: virtual void v08(); virtual void v0C(); virtual void v10(int); };
class V3303DC { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64(); virtual void *v68(); };
class V32FBDC { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C(); virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C(); virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9C(); virtual void vA0(); virtual void vA4(); virtual void vA8(); virtual void vAC(); virtual void vB0(); virtual void vB4(); virtual void vB8(); virtual void vBC(); virtual void vC0(int, int); };
#pragma cplusplus reset
extern unsigned char fn_1_33040C(unsigned char *p);
void fn_1_32FC68(u8);
extern void *MainSavePort_New(void *, s32);
extern s32 fn_1_DA32C(void *);
extern void Scene_ShowBackground(void *);
extern void HomeRunMenu_BuildParts(void *);
extern void *Memory_NewInHeap(u32, s32);
extern void *HomeRunMenu_Create(void *);
extern void SuccessMatchState_NextStep(void *);
extern void Sound_FadeOutMusic(void *, s32);
extern void SceneParty_SetPlayers(void *, void *, s32);
extern u8 lbl_1_data_125828[];
extern s32 lbl_1_data_125820[2];
extern s32 lbl_1_data_125810[4];
extern s32 Random_GetBelow(s32);
extern void Memory_DeleteArray(void *);
extern void BatModel_Destroy(void *, s32);
#pragma cplusplus on
struct ObjVt31F114 { virtual void vf08(int); };
struct VObj31F598 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual s32 vf38();
    virtual void vf3C(); virtual void vf40(); virtual void vf44(); virtual void vf48();
    virtual void vf4C(); virtual void vf50(); virtual void vf54(); virtual void vf58();
    virtual void vf5C(s32);
};
struct Pm31F530 { };
typedef int (Pm31F530::*Pmf31F530)();
extern "C" Pmf31F530 lbl_1_data_125708[];
extern "C" int SceneParty_StartPart(Pm31F530 *self, int idx);
#pragma cplusplus reset
#pragma cplusplus reset
typedef struct VtDtor31F114 { u8 pad[8]; void (*vf08)(void *, s32); } VtDtor31F114;
typedef struct ObjDtor31F114 { VtDtor31F114 *vt; } ObjDtor31F114;
extern u8 lbl_1_data_125868[];
extern u8 lbl_1_data_1258A0[];
extern s32 lbl_1_data_1258B8[];
extern const f32 lbl_1_rodata_26478;
#pragma cplusplus on
class V32029C { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(float); };
class V301C1C { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual int v1C(void *); };
#pragma cplusplus reset
extern u8 lbl_1_data_1258C8[];
extern u8 lbl_1_data_125900[];
extern u8 lbl_1_data_125938[];
extern u8 lbl_1_data_125960[];
extern u8 lbl_1_data_1259A0[];
extern const f32 lbl_1_rodata_26400;
extern void Model_SetPosition(void *, void *);
extern void Model_SetRotation(void *, void *);
#pragma cplusplus on
class V320330 { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual int v38(); virtual void v3C(); virtual void v40(); virtual void v44(float); virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C(int); };
#pragma cplusplus reset
extern s32 SuccessMatch_GetOccasion(void);
typedef struct S371C { int pad; int a[3]; int n; } S371C;
typedef struct { s32 a, b, c; } V12D;
typedef struct { s32 a, b, c, d; } V16D;
typedef struct { s32 a, b, c, d; } __attribute__((aligned(16))) V16A;
typedef struct { s32 pad0[4]; V16D dst[3]; V12D src[3]; } Data1211A8;
extern Data1211A8 lbl_1_data_1211A8;
typedef struct { s32 pad0[4]; V16D dst[4]; V12D src[4]; } Data120770;
typedef struct { s32 pad0[14]; V16D dst[4]; V12D src[4]; } Data124278;
typedef struct { s32 pad0[0x1C0]; V16D dst[5]; V12D src[5]; } Data120770b;
typedef struct { s32 pad0[0x80]; V16D dst[6]; V12D src[6]; } Data120770c;
typedef struct { s32 pad0[0x26]; V16D dst[6]; V12D src[6]; } Data122098c;
typedef struct { s32 pad0[0x5A]; V16D dst[6]; V12D src[6]; } Data124278c;
typedef struct { s32 pad0[0x106]; V16D dst[3]; V12D src[3]; } Data1211A8d;
typedef struct { s32 pad0[0xC4]; V16D dst[3]; V12D src[3]; } Data122098e;
typedef struct { s32 pad0[0x1F2]; V16D dst[3]; V12D src[3]; } Data124278g;
extern s8 lbl_1_bss_11FC0;
typedef struct { s32 pad0[0xEE]; V16D dst[3]; V12D src[3]; } Data1211A8f;
extern s8 lbl_1_bss_11F6C;
extern s8 lbl_1_bss_11F84;
extern s8 lbl_1_bss_11F6D;
extern s8 lbl_1_bss_11F81;
extern s8 lbl_1_bss_11F62;
extern s8 lbl_1_bss_11F63;
s32 PracticeState_IsInnerOver(void *, s32);
typedef struct { s32 pad0[0xAE]; V16D dst[3]; V12D src[3]; } Data120770g;
extern s8 lbl_1_bss_11F65;
static inline void Copy124278(V12D *d, V12D *s) {
    s32 a = s->a, b = s->b, c = s->c;
    d->a = a;
    d->b = b;
    d->c = c;
}
extern Data120770 lbl_1_data_120770;
typedef struct { s32 pad0[0xE2]; V16D dst[31]; V12D src[31]; } Data120770h;
extern s8 lbl_1_bss_11F64;
static inline void Set2F8534(V16D *d, V12D v) {
    d->a = v.a;
    d->b = v.b;
    d->c = v.c;
}
extern s8 lbl_1_bss_11F60;
void PracticeState_RunLevel(void *, void *, s32);
/* A pointer to a member function as the compiler lays it out, and one step of a scene's step table. */
typedef struct Entry3125F4 { u8 b0, b1, b2, b3, b4, b5; } Entry3125F4;
typedef struct Slot3125F4 { u8 pad0[3]; u8 unk3; u8 unk4; u8 pad5[7]; u8 *unkC; u8 pad10[0x14]; u32 f0 : 2; u32 f2 : 1; u32 f3 : 1; u32 f4 : 4; u32 f8 : 1; u32 f9 : 4; u32 f13 : 1; u32 f14 : 4; u32 f18 : 1; u32 f19 : 8; u32 f27 : 1; u32 f28 : 4; u8 pad28[4]; } Slot3125F4;
extern void *lbl_1_data_125360[];
extern void *lbl_1_data_125330[];
s32 Lineup_CalcFielderRating(u32 arg0, u8 *arg1, s32 arg2);
typedef struct { s32 d, v; void (*fn)(); } Pmf12;
typedef struct { Pmf12 v; const char *name; } Step16;
typedef struct { s32 pad0[6]; V16D dst[4]; V12D src[4]; } Data1218A0;
extern Data1218A0 lbl_1_data_1218A0;
extern s8 lbl_1_bss_11F74;
typedef struct { s32 pad0[0x80]; V16D dst[5]; V12D src[5]; } Data1218A0b;
typedef struct { s32 pad0[0x13A]; V16D dst[6]; V12D src[6]; } Data1218A0c;
extern s8 lbl_1_bss_11F79;
typedef struct { s32 pad0[6]; V16D dst[5]; V12D src[5]; } Data123938;
extern s8 lbl_1_bss_11F76;
typedef struct { s32 pad0[0xA6]; V16D dst[3]; V12D src[3]; } Data1218A0d;
extern s8 lbl_1_bss_11F77;
typedef struct { s32 pad0[0x40]; V16D dst[5]; V12D src[5]; } Data122ED0b;
typedef struct { s32 pad0[0x6a]; V16D dst[6]; V12D src[6]; } Data122ED0c;
typedef struct { V12D v; s32 d; } V16E;
typedef struct { s32 pad0[0x30]; V16E dst[6]; V12D src[6]; } Data123938b;
typedef struct { s32 pad0[0xB6]; V16E dst[3]; V12D src[3]; } Data123938c;
typedef struct { s32 pad0[0x1E0]; V16D dst[3]; V12D src[3]; } Data123938d;
extern s8 lbl_1_bss_11FAF;
extern s32 SeasonMatchState_IsInnerOver(void *, s32);
extern void SeasonMatchState_NextStep(void *);
extern s8 lbl_1_bss_11FA9;
extern void SeasonMatchState_RunLevel(void *, void *, s32);
typedef struct { s32 pad0[0x6a]; V16E dst[6]; V12D src[6]; } Data122ED0d;
extern s8 lbl_1_bss_11F9A;
extern s8 lbl_1_bss_11F98;
extern void LifeMatchState_RunLevel();
typedef struct { s32 pad0[0x10]; V16D dst[6]; V12D src[6]; } Data122ED0f;
typedef struct { s32 pad0[0xF8]; V16D dst[3]; V12D src[3]; } Data122ED0g;
typedef struct { s32 pad0[0xE0]; V16D dst[3]; V12D src[3]; } Data122ED0h;
typedef struct { s32 pad0[0x20A]; V16D dst[3]; V12D src[3]; } Data122ED0i;
typedef struct { s32 pad0[0x122]; V16D dst[20]; V12D src[20]; } Data122ED0j;
extern s8 lbl_1_bss_11F9E;
extern s8 lbl_1_bss_11FA0;
extern void QuickPlayScreen_StartBuilding(void *);
extern s8 lbl_1_bss_11F9C;
extern s32 LifeMatchState_IsInnerOver(void *, s32);
extern s8 lbl_1_bss_11F9D;
extern s8 lbl_1_bss_11FA2;
typedef struct { s32 pad0[0x266]; V16D dst[6]; V12D src[6]; } Data122ED0e;
void HomeRunState_RunLevel(void *, void *, s32);
typedef struct { s32 pad0[0x402]; V16D dst[4]; V12D src[4]; } Data11F650;
extern Data11F650 lbl_1_data_11F650;
typedef struct { s32 pad0[0x372]; V16D dst[4]; V12D src[4]; } Data11F650d;
static inline void V16D_set(V16D *d, const V12D *s) {
    d->a = s->a;
    d->b = s->b;
    d->c = s->c;
}
extern s8 lbl_1_bss_11F57;
typedef struct { s32 pad0[0x3E2]; V16D dst[4]; V12D src[4]; } Data11F650f;
typedef struct { s32 pad0[0x392]; V16D dst[4]; V12D src[4]; } Data11F650e;
extern s8 lbl_1_bss_11F54;
extern s8 lbl_1_bss_11F4B;
s32 MatchState_IsInnerOver(void *, s32);
typedef struct { s32 pad0[0xFC]; V16D dst[3]; V12D src[3]; } Data11F650g;
typedef struct { s32 pad0[0x8E]; V16D dst[5]; V12D src[5]; } Data11F650h;
typedef struct { s32 pad0[0x312]; V16E dst[5]; V12D src[5]; } Data11F650i;
extern s8 lbl_1_bss_11F51;
extern s8 lbl_1_bss_11F55;
typedef struct { s32 pad0[0x3B4]; V16E dst[6]; V12D src[6]; } Data11F650j;
extern s8 lbl_1_bss_11F49;
extern s8 lbl_1_bss_11F4D;
void MatchState_RunLevel(s32 *arg0, s32 arg1, s32 arg2);
extern s8 lbl_1_bss_11F68;
extern s8 lbl_1_bss_11F69;
typedef struct { s32 pad0[0x20]; V16D dst[6]; V12D src[6]; } Data1211A8b;
extern void DemoMatchState_RunLevel(void *, void *, s32);
typedef struct { s32 pad0[0x56]; V16D dst[11]; V12D src[11]; } Data1211A8c;
typedef struct { s32 pad0[0x16C]; V16D dst[5]; V12D src[5]; } Data122870b;
typedef struct { s32 pad0[0x152]; V16D dst[3]; V12D src[3]; } Data122870c;
typedef struct { s32 pad0[0xF6]; V16D dst[3]; V12D src[3]; } Data124C80c;
typedef struct { s32 pad0[0x15A]; V16D dst[3]; V12D src[3]; } Data122870d;
typedef struct { s32 pad0[0xB2]; V16D dst[5]; V12D src[5]; } Data122870e;
typedef struct { s32 pad0[0x82]; V16D dst[6]; V12D src[6]; } Data122870f;
extern s8 lbl_1_bss_11F6A;
extern const f32 lbl_1_rodata_25F04;
extern u8 lbl_1_data_123910[];
extern u8 lbl_1_data_122ED0[];
void *LifeMatchState_Create(void *);
extern void *ExhibitionMatchState_Create(s32);
void MatchLoad_NextStep(void *);
extern s32 RecordedModel_SetFrame();
extern void Screen_AttachNode();
extern void *TransferWindow_Create(u8 *, void *);
#pragma cplusplus on
class V2E8BB0 { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); };
#pragma cplusplus reset
#pragma cplusplus on
class Unk315FC8 {
public:
    virtual void v0();
    virtual void v1();
    virtual void *v2();
    virtual void v3();
    virtual void v4();
};
struct Cls302040 {
    void f0(); void f1(); void f2(); void f3();
    void f4(); void f5(); void f6(); void f7();
};
typedef void (Cls302040::*Pmf302040)();
#pragma push
#pragma always_inline on
struct Pmf16_302040 {
    Pmf302040 fn;
    s32 pad;
    inline Pmf16_302040(const Pmf302040 &f) : fn(f) {}
    inline void set(const Pmf302040 &f) { fn = f; }
};
struct PmfWrap302040 {
    Pmf302040 fn;
    inline PmfWrap302040(const Pmf302040 &f) : fn(f) {}
};
struct Pmf16Agg_302040 {
    PmfWrap302040 fn;
    s32 id;
};
struct Pmf16Plain_302040 {
    Pmf302040 fn;
    s32 id;
};
#pragma pop
struct Data122870_302040 {
    u8 pad[0x48];
    Pmf16_302040 dst[8];
    Pmf302040 src[8];
};
#pragma cplusplus reset
void ExhibitionMatchState_SetStep(s32 *, s32);
s8 Traits_GetLuck(u8 *);
s32 Match_GetBattingDeficit(void);
s32 Traits_GetWalkOff(u8 *);
void ExhibitionMatchState_SetLevelStep(s32 *, s32, s32);
#pragma cplusplus on
class Unk303AB8 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual s32 v5();
    virtual void v6();
    virtual s32 v7();
};
#pragma cplusplus reset
#pragma cplusplus on
class Vt317D4C { public: virtual void vf08(int); };
class Vt317E60 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void vf58();
};
#pragma cplusplus reset
extern void *DressedFieldModel_New(void *, s32);
void Model_SetScale();
extern const f32 lbl_1_rodata_26228;
extern const f32 lbl_1_rodata_26224;
#pragma cplusplus on
inline void Vec4Set_3190B4(f32 *o, f32 a, f32 b, f32 c, f32 d) {
    o[0] = a;
    o[1] = b;
    o[2] = c;
    o[3] = d;
}
#pragma cplusplus reset
void HomeRunState_NextStep(void *);
void SeasonMatchState_SetStep(s32 *, s32);
void SeasonMatchState_SetLevelStep(s32 *, s32, s32);
void Uniform_BuildForMatch(void);
void fn_1_30174C(int *, int);
void MatchState_SetBallparkTime(void);
void LifeMatchState_SetLevelStep(s32 *, s32, s32);
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
void LeagueMatchState_CreateSteps(s32 *);
void LeagueMatchState_SetLevelStep(s32 *, s32, s32);
extern void* fn_1_32764C(void);
extern u32 fn_1_327640(u32*);
typedef struct { u32 unk0; u32 unk4; u8 *p; } Lbl11FD0Ent;
extern Lbl11FD0Ent lbl_1_bss_11FD0[2];
extern void Lineup_Sort();
extern void *gMatchLoad[];
extern void LoadingSign_Show(s32);
extern const f32 lbl_1_rodata_25F78;
extern f32 lbl_1_rodata_261A8[3];
extern s32 RecordedCamera_SetFrame(void *, s32, s32);
extern f32 lbl_1_rodata_261AC;
extern void Fade_SetOpacity(f32);
extern void *Engine_GetRootNode(void);
extern void *fn_1_506554(s32, void *, void *, s32);
void LifeMatchState_SetStep(s32 *p, s32 val);
extern f32 lbl_1_rodata_25F50;
extern const f32 lbl_1_rodata_25F90;
void MatchState_SetPhase(void *, s32);
void *SeasonMatchState_Create(void *);
extern int Life_IsDebutDay(void);
extern int Injury_HasPending(void);
extern void Injury_MarkAllPending(void);
extern void Injury_ResolvePending(void);
extern void MatchState_ChooseAfterMatch(void *);
void SeasonMatchState_SetLevelStep(s32 *, s32, s32);
extern u32 QuickPlay_GetAskedScreen(u8 *);
extern void QuickPlayScreen_ReleaseFiles(void *);
extern void MatchSub_SaveBackup(void);
extern void Scene_RequestChange(void *, u32);
extern void *CommentaryTask_Get(void);
extern void CommentaryTask_StopSpeech(void *);
extern void Sound_Post(int);
extern s32 FileList_IsLoading(void *);
extern void *Announcer_Get(void);
extern s32 MatchIntro_IsLoaded();
extern s32 MatchTitle_AreFilesLoaded(void);
extern void CommentaryTask_AskReset(void *);
extern void CommentaryTask_StartConditions(void *);
extern void MatchState_ResetForReturn(void *);
extern u8 gMem1Heap[];
extern u8 lbl_1_data_125BF8[];
extern void Memory_Free(void *);
extern void *Heap_Alloc(void *, s32, s32);
extern void Match_ClearAll(void);
extern void *ResultScene_Create(u8 *);
extern void *FieldScene_Create(void *, s32);
extern void Pane_Create(void *);
extern void Picture_Create(void *);
extern void *MessageWindow_Create(void *, s32, s32);
extern void Pane_Destroy(void *, int);
extern void Picture_Destroy(void *, int);
extern void __construct_array(void *, void *, void *, s32, s32);
extern u8 lbl_1_data_73FE0[];
extern u8 lbl_1_data_73FA0[];
extern s32 FileLoader_AreLoaded(void *, s32);
void *Stadium_Get(void);
extern void *Replay_Get(void);
s32 Replay_HasHighlights(void *arg0);
extern s32 Popup_Get();
extern s32 fn_1_B8908();
extern void Replay_StopRecording(void *);
extern void Fade_CoverWith(int, int, int, int);
extern void SuccessMatchState_SetLevelStep(s32 *, s32, s32);
extern void MatchState_NextStep(void *);
extern void MatchState_SetStep(s32 *, s32);
extern void PracticeState_SetStep(s32 *, s32);
extern void PracticeState_SetLevelStep(s32 *, s32, s32);
extern void PracticeState_NextStep(void *);
extern void Match_RequestHudFiles();
extern s32 HomeRunState_GetStep(void *);
extern void FileLoader_RequestList(void *, s32);
s32 Fade_IsRunning(void);
#pragma cplusplus on
#define VT327B3C_DEFINED
class Vt327B3C {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual s32 v14(s32);
    virtual s32 v18(s32); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(void *);
};
extern "C" Vt327B3C *PadManager_GetRemote(void *, s32);
#pragma cplusplus reset
extern u8 Player_GetBattingSide(void *);
extern s32 Match_IsPracticeMode(void);
extern void *AtBatScene_Get(void);
void *Input_GetPad(s32);
extern void QuickPlayScreen_StartLoading(void *);
extern s32 fn_1_506668(void *);
extern void PlayTask_Close(void);
extern void AtBat_CloseScene(void);
extern void CommentaryTask_CallClosing(void *);
void Match_SetEndPlace(void);
extern void CommentaryTask_CallMatchOver(void *);
extern void Announcer_CallMatchEnd(void *);
void* MatchState_GetSpareScene(void);
void* MatchState_GetWalkedInRunScene(void);
void* MatchState_GetResultScene(void);
void ResultScene_Open(void *);
extern s32 lbl_1_bss_1E138[2];
extern void *Engine_GetGraphics(void);
extern void fn_80044A08(void *, s32);
extern void Match_ChangeSides(void);
extern void Match_NextPhaseStep(void);
typedef struct Unk8012DD38 {
    u32 a;
    u32 b;
    u32 c;
} Unk8012DD38;
extern Unk8012DD38 __ptmf_null;
typedef struct S322D3C {
    s32 a, b, c, d;
    f32 e;
} S322D3C;
#pragma cplusplus on
struct VObj322D68 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    u8 pad[0x34];
    s32 f38;
};
#pragma cplusplus reset
void Ballpark_Create(void *, s32, s32);
extern __declspec(section ".data") u32 lbl_1_bss_11F30;

extern __declspec(section ".data") u32 lbl_1_bss_11F14;

extern __declspec(section ".data") u32 lbl_1_bss_11F0C;

extern __declspec(section ".data") u32 lbl_1_bss_11EE8;

extern __declspec(section ".data") u32 lbl_1_bss_11EE4;

extern __declspec(section ".data") u32 lbl_1_bss_11EE0;

extern __declspec(section ".data") u32 lbl_1_bss_11EDC;

extern __declspec(section ".data") u32 lbl_1_bss_11ED8;

extern __declspec(section ".data") u32 lbl_1_bss_11ED4;

extern __declspec(section ".data") u32 lbl_1_bss_11F18;
extern __declspec(section ".data") u32 lbl_1_bss_11F04[2];
extern __declspec(section ".data") s32 lbl_1_bss_11F00;
extern __declspec(section ".data") u32 lbl_1_bss_11EF8[9];
extern __declspec(section ".data") u32 lbl_1_bss_11EC8[11];
extern __declspec(section ".data") u32 lbl_1_bss_11F1C;
extern void *gEditSession[];
void *PlayerTable_FindRecord();
void *Roster_FindTeamSlot();
#pragma cplusplus on
#pragma always_inline on
extern "C" int Traits_Destroy(void *, int);
extern "C" void Memory_Delete(void *);
struct Inner2ED15C {
    u8 pad[0xE4];
    inline ~Inner2ED15C() {
        Traits_Destroy((u8 *)this + 0x7C, -1);
    }
};
struct Outer2ED15C {
    u8 pad[0x24];
    Inner2ED15C a;
    Inner2ED15C b;
    Inner2ED15C c;
    Inner2ED15C d;
    inline ~Outer2ED15C() {}
    static void operator delete(void *p) {
        Memory_Delete(p);
    }
};
#pragma always_inline reset
#pragma cplusplus reset
typedef struct S11EC8 {
    u32 f0, f4, f8, fc, f10, f14, f18, f1c, f20, f24, f28;
} S11EC8;
typedef struct UiObjVt {
    u8 pad[0x3C];
    void (*vf3C)(void *, f32, f32);
    void (*vf40)(void *);
} UiObjVt;
typedef struct UiObj {
    UiObjVt *vt;
} UiObj;
typedef struct VObj32D8Vt {
    u8 pad0[8];
    void (*vf8)(void *, int);
    u8 pad1[0x54];
    int (*vf60)(void *, void *, int);
} VObj32D8Vt;
typedef struct VObj32D8 {
    VObj32D8Vt *vt;
} VObj32D8;
extern u32 lbl_1_rodata_25768[3];
extern u32 lbl_1_rodata_25760[2];
extern u32 lbl_1_rodata_2585C[5];
extern f32 lbl_1_rodata_25708[];
extern void Picture_SetAutoPos(void *, s32);
extern void Picture_SetData(void *, void *);
extern void *Picture_ResolveData(s32, u32);
extern void *MatchCrew_Create(void *);
extern void *TeamMoveMenu_Create(void *);
extern void *TransferPanel_Create(void *);
extern void TransferPanel_SetMode(void *, void *);
extern void *fn_1_2F0A34(void *);
extern u8 lbl_1_data_122EB0[32];
extern void *UpdateTask_Create(void *);
extern void MatchLoad_CreateSteps(s32 *);
extern void fn_1_3034DC(int *, int);
extern void MatchFiles_Create(s32 *);
u8 Screen_IsFadeOver(void);
extern u8 *gMatch;
extern s32 Match_IsHomeRunMode(void);
extern s8 Traits_GetPinchPitching(void *);
extern s8 Traits_HasSlowStarter(void *);
extern s8 Traits_HasSameDelivery(void *);
extern void Input_DecodeRunnersRemote(void *);
extern void Input_DecodeRunnersNunchuk(void *);
extern void Input_DecodeRunners(void *);
void Ballpark_ChangeWind(void *, s32);
int fn_1_329AD8(void);
extern s8 Traits_HasSprayHitter(u8 *);
extern s8 Traits_HasOppositeField(u8 *);
extern s8 Traits_HasBackToBack(u8 *);
extern s8 Traits_HasHotHitter(u8 *);
static inline s32 Ovl210Ok(void) {
    if (Traits_HasSprayHitter(*(u8 **)(gMatch + 0x19F10) + 0x7C) != 0 && gMatch[0x19F0B] < 4) {
        return 1;
    }
    return 0;
}
static inline s32 Ovl1E8Ok(void) {
    if (Traits_HasOppositeField(*(u8 **)(gMatch + 0x19F10) + 0x7C) != 0 && gMatch[0x19F0B] < 4) {
        return 1;
    }
    return 0;
}
extern u32 lbl_1_data_120748[10];
void MatchState_CreateSteps(s32 *);
void fn_1_2F6FD8(int *, int);
s32 MatchState_DestroySteps(s32, s32);
void **LineupChange_Create(void **);
int LineupChange_Destroy(int, int);
extern void UniformPainter_Create(void *);
extern void UniformPainter_Destroy(void *, s32);
extern void UpdateTask_Destroy(void *, s32);
extern void Memory_Delete(void *);


typedef struct Unk8003E330 {
    void* unk0;
    s32 unk4;
    u8 unk8[12];
    s32 unk14;
    u8 unk18[92];
    void* unk74;
} Unk8003E330;

extern u8 lbl_1_data_73D60[248];
extern void NameScreen_Create(void*);
extern u8 lbl_1_rodata_255B0[68];
void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);

void* MyDataSession_Get(void);
extern int Screen_SetState();
#pragma cplusplus on
extern "C" void Screen_Update(void *);
extern "C" void StatsEditSelectMenu_UpdateList(void *);
extern "C" void StatsEditSelectMenu_UpdateDoneButton(void *);
extern "C" s32 Input_IsCancelPressed(s32);

extern "C" f32 Pane_GetX(void *);
extern "C" f32 Pane_GetY(void *);
extern "C" void Pane_SetPosXY(void *, f32, f32);

class V2DF534 {
public:
    virtual void vf8();
    virtual void vfC();
    virtual void vf10(s32 arg);
};

#pragma cplusplus reset

extern void NameScreen_Destroy(void *, int);
extern void Memory_Delete(void *);
extern void fn_1_217904(void *);
extern void NameKeyboard_Release(void *);

extern void fn_1_217904(void *);
extern void NameKeyboard_Release(void *);
extern void Screen_RunState(void *);
void *Memory_New(u32);
void *Task_Start(void *, void *, s32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
extern "C" void *memset(void *, int, unsigned long);
extern "C" void Task_Kill(void *);
extern "C" void SavedPlayers_PackAllFromMatch(void *);
extern "C" void MenuSavePort_StartWrite(void *, s32, void *, s32);
extern "C" s32 SavePort_IsBusy(void *);
extern "C" void StatsEditSelectMenu_ShowPage(void);
extern "C" void StatsEditSelectMenu_ShowPlayer(void *);

#pragma cplusplus reset

typedef struct {
    u8 x;
    u8 y;
    u8 rest[0x2446];
} Obj_2E18F4;
typedef struct {
    u8 reg[0x10];
    Obj_2E18F4 obj;
    s8 guard;
} Bss_2E18F4;
extern Bss_2E18F4 nameChain_2E18F4;
extern void *Player_Create(void *);
extern void fn_1_2CF18(void *, int);
extern void __register_global_object(void *, void *, void *);
#pragma pool_data on

#pragma pool_data reset

static inline s32 Digits2E15DC(s32 x) {
    return (x / 10 >= 1) + 1;
}
#pragma cplusplus on
extern "C" void NumberText_SetPageOf(void *, s32, s32, s32, s32, s32);

#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 Input_IsUpPressed(s32);
extern "C" s32 Input_IsDownPressed(s32);
extern "C" s32 Input_IsRightPressed(s32);
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" VObj2E5244 *PlayerCard_GetNode(void *);
extern "C" void StretchFrame_SetSize(void *, f32, f32);
extern "C" void Pane_SetPosXY(void *, f32, f32);
extern "C" void Sound_PlayEffect(void *, s32);
extern "C" void *Engine_GetSound(void);

#pragma cplusplus reset

void MenuScreen_Init(void);
void fn_1_E4D1C(void);

extern u8 archives_2E226C[68];
void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);

extern void MenuScreen_Build(void *);
extern void TeamMoveMenu_BuildParts(void *);
extern void TeamMoveMenu_ShowCursors(void *);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
class VObj2E29D0 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(s32 a);
};
#pragma optimize_for_size on

#pragma use_lmw_stmw on
extern "C" void fn_1_2C83B4(void *, s32);

#pragma use_lmw_stmw reset

#pragma optimize_for_size reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *Screen_GetLayer(void *, s32);
extern "C" void *CursorFrame_New(void *, s32);
extern "C" void CursorFrame_SetKind(void *, s32);
extern "C" void CursorFrame_SetSize(void *, f32, f32);
extern "C" void CursorFrame_SetStill(void *, s32);
extern "C" void Pane_SetRoot(void *, s32);
extern const f32 lbl_1_rodata_256C0;
extern const f32 lbl_1_rodata_25698;

extern "C" void *TransferWindow_New(void *, void *);
extern "C" void MessageWindow_SetSize(void *, f32, f32);
extern "C" void Pane_SetRoot(void *, s32);

extern "C" void *Screen_GetTransitions(void *);
extern "C" void SlideGroup_Update(void *);
extern "C" s32 SlideGroup_IsOver(void *);
extern "C" void SlideGroup_Clear(void *);
extern "C" void SlideGroup_Add(void *, void *);
extern "C" void SlideGroup_Start(void *, void *, s32, s32, s32, s32);
extern "C" void TeamMoveMenu_ShowTeams(void *);

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

void TeamMovePick_Clear(void *arg0);

#pragma dont_inline on

#pragma dont_inline reset

extern s32 ListCursor_GetIndex(void *);

extern s32 Window_IsMoving(void *);
extern int TransferWindow_IsYesChosen(u8 *);
s32 TeamMoveMenu_GetAction(void *arg0);
void TeamMoveMenu_CopyTeam(void *arg0);
void TeamMoveMenu_SwapTeams(void *arg0);
void TeamMoveMenu_DeleteTeam(void *arg0);
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

void SavedPlayersStore_CopyPlayer(void *, s32, s32, s32, s32);
void SavedPlayersStore_StartSwap(void *, s32, s32, s32, s32);
void TeamMoveTarget_SetBoth(void *arg0);
void TeamMoveTarget_SetList(void *arg0, s32 arg1);

void TeamMoveTarget_SetList(void *arg0, s32 arg1);
#pragma dont_inline on

#pragma dont_inline reset

void SavedPlayersStore_DeletePlayer(void *, s32, s32);

extern const Tri2E4E38 lbl_1_rodata_256D0;

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

extern void *TeamMoveMenu_Create(void *);
extern void *TransferPanel_Create(void *);
extern void TransferPanel_SetMode(void *, void *);
#pragma opt_common_subs off

extern u32 lbl_1_rodata_25774[3];

extern u32 lbl_1_rodata_25780[3];

#pragma opt_common_subs reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern void TransferWindow_UpdateYesNoInput(void *);
extern void TransferWindow_UpdateRemoteInput(void *);
extern void TransferWindow_PlaceCursor(void *);
extern void Sound_PlayEffect(void *, s32);
extern void MessageWindow_Cancel(void *);
extern void MessageWindow_Accept(void *);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

void TransferPanel_SetTeamTitle(void *, s32);
void fn_1_2E62A0(void *, s32);

void TransferPanel_SetPlayerTitle(void *, s32);

void TransferPanel_SetRemoteTitle(void *, s32);

void TransferPanel_SetProfileTitle(void *, s32);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern void MessageWindow_Open(void *);

#pragma cplusplus on

struct V2E87A0 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); };

extern "C" void TransferPanel_SetProfileNumber(u8 *arg0, s32 arg1);
extern "C" void TransferPanel_SetNumberVisible(u8 *arg0, int arg1);
extern "C" void TransferPanel_SetRemoteBoard(u8 *arg0, int arg1);

extern "C" s32 Input_IsPressed(s32, s32);

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

typedef struct {
    s32 unk0;
    s16 unk4;
    s16 unk6;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} S2E8C38;
extern S2E8C38 *gMyDataSession;

void* MyDataSession_Get(void);

extern void *RecordedModel_Destroy(void *, s32);
extern s32 RecordedModel_Advance(void *);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

void* LifeDebutScene_Get(void);
extern void* gLifeDebutScene[];

extern void *PlayerTable_GetById();

extern void *PlayerTable_GetById();
extern void PackedPlayer_GetAptitude(void*, s32);

extern void *PlayerTable_GetById();
extern void PackedPlayer_GetRoleAptitude(void*, s32);

void *Roster_GetTeamSlot(u32 arg0, u32 arg1);
s32 Roster_GetTeamPlayerIdAt(u8 arg0, s16 arg1);

extern void* lbl_1_data_74038[68];

extern u8 sceneFiles_2EB5EC[68];

extern void DisplayStyleMenu_BuildParts(void *);
extern void ButtonIcon_SetBlinking(void *, s32);
extern void ButtonIcon_SetGrey(void *);
extern void ButtonIcon_SetFrame(void *, s32);
extern void DisplayStyle_Reset(void);

#pragma cplusplus on

#pragma cplusplus reset

#pragma peephole off

#pragma peephole reset

#pragma peephole off

#pragma peephole reset

#pragma opt_propagation off

#pragma opt_propagation reset

extern void *memcpy(void *, const void *, u32);
extern void *gGameData;
extern u32 gGameDataSize;

void* EditSession_Get(void);
extern void* gEditSession[];

extern void ParticleEmitter_Destroy(void *, int);

extern u8 lbl_1_data_74238[88];
extern void GameMode_Create(void*);

extern void GameMode_Destroy(void *, int);

void PackedPlayer_CalcAgeOnDate(s32, s32, s32, void *);
void Player_CalcAge(s32, s32, s32, void *, void *, void *);

void Player_CalcAgeOnDate(s32, s32, s32, void *);

extern s32 ArrangeSearchMode_GetPlayerTeam(void *, void *);
extern int PlayerTable_GetRecordTeam(void *);

extern s32 Roster_CountTeamPlayers(u8);
extern s32 Roster_GetTeamPlayerIdAt(u8, s16);

extern void Pane_AddToBox(void *, f32, f32, int, int, int);
extern const f32 lbl_1_rodata_25ED0;

extern void UniformPainter_Create(void *);
extern void UniformPainter_Destroy(void *, s32);
extern void UpdateTask_Destroy(void *, s32);

extern void MatchState_RunRoot(void *);

void MatchState_CreateModelMemory(void *);
void MatchState_CreateBallpark(void *);

void* MatchState_GetCutIns(void);
extern void* gCutIn[];

void MatchState_SetLevelStep(s32 *, s32, s32);
void *Engine_GetFiles(void);
void FileLoader_ReleaseList(void *, s32);

void Task_Kill(void *);
void Ballpark_Request(void *, s32, s32);
void Ballpark_Create(void *, s32, s32);
s32 fn_1_9D474(void *);
void Ballpark_IsReady(void *, s32);
extern s8 *gGameState;

extern void ModelFiles_CreateMemory();
extern void MotionFiles_CreateMemory();
extern s32 ModelFiles_HasMemory();
extern void ModelFiles_ReleaseMemory();
extern s32 MotionFiles_HasMemory();
extern void MotionFiles_ReleaseMemory();
extern void CommentaryTask_New();
extern u32 CommentaryTask_NeedsReset();
extern void CommentaryTask_Reset();
extern void Announcer_Create();

#pragma cplusplus on
class Vt2F172C {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual s32 v18(s32);
};
extern "C" void *Engine_GetPad(void);
extern "C" Vt2F172C *PadManager_GetMergedPad(void *, s32);

#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset

extern void *MatchIntro_New(void *, void *);

void* MatchState_GetIntroScene(void);
extern void* lbl_1_bss_12008[];
#pragma dont_inline on

#pragma dont_inline reset

extern s32 FieldScene_IsOver();
extern void MatchIntro_Delete(void);
extern s32 MatchState_IsDemoOver(void *);
extern void MatchIntro_Cut();
#pragma dont_inline on

#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset

extern void Ballpark_StartSideChange(void *);
extern void SideChangeScene_Open(void *, s32);

extern void *MatchState_GetSideChangeScene(void);
extern void SideChangeScene_Close();
extern void Ballpark_EndSideChange();

#pragma dont_inline reset

void* MatchState_GetSideChangeScene(void);
extern void* lbl_1_bss_EAF8[];

u8 SideChange_Update(void);
s32 fn_1_2B87F4(void);

extern s8 lbl_1_bss_11F4E;
#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset

extern void MatchEndScene_New(void *, s32);

#pragma dont_inline reset

void* MatchState_GetMatchEndScene(void);
void MatchEndScene_Delete(void);

extern void* gMatchEndScene[];

#pragma dont_inline on

#pragma dont_inline reset

void* MatchState_GetInjuryScene(void);
extern void* gInjuryScene[];
#pragma dont_inline on

#pragma dont_inline reset

extern void PauseMenu_Close(void *arg0);

#pragma dont_inline on

#pragma dont_inline reset

extern s32 Match_IsLeagueMode(void);
extern void Fade_StartCover(void);
extern void Fade_SetFrames();
extern void Fade_SetSeconds(f32);
extern const f32 lbl_1_rodata_25EE8;
extern void Match_KeepOnlyHudFiles(void);
extern u8 *MatchLoad_GetHudFiles(void);

#pragma dont_inline on

#pragma dont_inline reset

extern void *Engine_GetFiles(void);
extern void *MatchState_GetCutIns(void);
#pragma cplusplus on
struct V2F4FCC { virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual s32 v20(); };
inline s32 V2F4FCC_call20(void *o) { return ((V2F4FCC *)o)->v20(); }
#pragma cplusplus reset

#pragma dont_inline on

extern void HomeRunState_SetLevelStep(s32 *, s32, s32);
extern void HomeRunState_SetStep(s32 *, s32);
extern void PauseMenu_Close(void *);

#pragma dont_inline reset
void *MatchLoad_GetCrew(void *);
void *MatchState_GetPlayerChangeScene(void);

void* MatchState_GetPlayerChangeScene(void);
extern void* lbl_1_bss_EB00[];

#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset

extern s8 lbl_1_bss_11F52;
#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset

extern s32 Fade_IsRunning();
extern void Match_EndBatterTurn();
extern void QuickPlay_EndHalfInning();
extern void AtBat_ResetPitcherSide();
extern void AtBat_SetUpStartingPitcher();
extern void AtBat_RegisterPitcher();
extern void Decision_CheckStarterWin();
extern void AtBat_ClearPitchList();

extern s8 lbl_1_bss_11F53;
s32 MatchState_IsInnerOver(void *, s32);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


extern void FileLoader_Release(void *, s32);

void RecordScene_Close(void);

#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset

extern void* lbl_1_bss_12078[];
#pragma dont_inline on

#pragma dont_inline reset

extern s32 lbl_1_bss_1E138[2];
s32 Fade_IsRunning(void);
void ResultScene_Close(void);
#pragma dont_inline on

#pragma dont_inline reset

extern s8 lbl_1_bss_11F56;
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

void* MatchState_GetSpareScene(void);
extern void* lbl_1_bss_1E0A8[];

#pragma use_lmw_stmw on

void* MatchState_GetWalkedInRunScene(void);
extern void* lbl_1_bss_1E0B0[];

extern s8 lbl_1_bss_11F58;
#pragma use_lmw_stmw on

void* MatchState_GetRecordScene(void);
extern void* gRecordScene[];

extern u8 Match_ShouldHandOver(void);
extern u8 Injury_FindInTeams(void);
extern u8 Injury_FindOnField(void);
extern s32 Match_CheckInningEnd();
extern void MatchState_SetLevelStep(s32 *, s32, s32);

#pragma cplusplus on
extern "C" void __ptmf_scall(s32, void *);

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

void *Memory_New(u32);
void *PracticeState_Create(s32);
void *Task_Start(void *, void *, s32);

void MatchState_Update(void *);
void PracticeState_RunStates(void *);

void MatchState_Release(void *);
void MatchState_ReleaseModelMemory(void *);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

void PracticeState_NextStep(void *);
void MotionFiles_RequestShared(void);
s32 MotionFiles_WaitShared(void);
#pragma dont_inline on

#pragma dont_inline reset

s32 Scene_AreFilesLoaded(void);

#pragma dont_inline on

#pragma dont_inline reset

extern const u8 lbl_1_rodata_25EF0[8];
extern const u8 lbl_1_rodata_25EF8[8];
void MatchState_SetFileLists(void *, const void *, const void *);
#pragma dont_inline on

#pragma use_lmw_stmw on
#pragma optimization_level 2

#pragma optimization_level reset
#pragma use_lmw_stmw reset

void PracticeState_SetupRules(void *);
void Defense_PrepareFormations(void);

#pragma pool_data on

#pragma pool_data reset

void MatchLooks_Get(void);
void MatchLooks_StartAll(void);

s32 MatchLooks_IsAllDone(void);

#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset

extern u8 *gAtBat;

extern s8 lbl_1_bss_11F65;
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
extern "C" void Match_ResumeFromPause(void);
extern "C" u8 Match_GetBattingPlayer(void);
extern "C" s32 fn_1_18A72C(void);
extern "C" void AtBatScene_HideBuntMark(void *);
extern "C" void AtBatScene_SwitchBatterSide(void *);

#pragma cplusplus reset

extern void Match_PrepareMenuData(void);

#pragma dont_inline on
#pragma scheduling on

extern const f32 lbl_1_rodata_25F04;

#pragma dont_inline reset
#pragma scheduling reset

void PracticeState_SetLevelStep(s32 *, s32, s32);

#pragma cplusplus on

#pragma cplusplus on
extern "C" s32 PracticeState_GetStep(void *);

#pragma cplusplus reset

#pragma cplusplus reset

#pragma optimize_for_size on
#pragma use_lmw_stmw off

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

#pragma cplusplus on
extern "C" void *DemoMatchState_Create(s32);
extern "C" void *Memory_New(u32);
extern "C" void Task_Kill(void *);
extern "C" void *Task_Start(void *, void *, s32);

#pragma cplusplus reset

void MatchState_Update(void *);
void DemoMatchState_RunStates(void *);

void MatchState_ReleaseStadium(void *);
void MatchState_ReleaseCommentary(void *);
#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline reset
void DemoMatchState_NextStep(void *);

#pragma dont_inline on

extern const u8 lbl_1_rodata_25F08[8];
extern const u8 lbl_1_rodata_25F10[8];

#pragma dont_inline reset

#pragma dont_inline on

extern s32 DemoMatchState_IsInnerOver(void *, s32);
extern void DemoMatchState_NextStep(void *);
#pragma pool_data on

#pragma pool_data reset

void DemoMatchState_NextStep(void *);

void DemoMatchState_SetStep(s32 *p, s32 val);
void DemoMatchState_SetLevelStep(s32 *, s32, s32);
void MatchState_EnterPause(void *, s32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

void DemoMatchState_SetLevelStep(s32 *, s32, s32);

#pragma cplusplus on

#pragma cplusplus reset

#pragma optimize_for_size on
#pragma use_lmw_stmw off

#pragma optimize_for_size reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
extern "C" void *HomeRunState_Create(s32);

#pragma cplusplus reset

void MatchState_Update(void *);
void HomeRunState_RunStates(void *);

void MatchState_Release(void *);
void MatchState_ReleaseModelMemory(void *);

typedef struct { u8 a; u8 b; } Pair2FC920;
typedef struct { Pair2FC920 p[12]; u8 last; } Blk25_2FC920;
typedef struct Bits2FC920 {
    u8 pad[0x14C];
    u32 a : 3; u32 b : 2; u32 c : 4; u32 f : 1; u32 x : 1; u32 k : 2; u32 d : 1; u32 g : 1; u32 h : 1;
    u32 e : 3; u32 y : 3; u32 i : 2; u32 j : 1; u32 z : 7;
} Bits2FC920;
void HomeRunState_ResetPitches();

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

void HomeRunState_NextStep(void *);

#pragma dont_inline on
#pragma scheduling on

extern const u8 lbl_1_rodata_25F18[8];
extern const u8 lbl_1_rodata_25F20[8];

#pragma dont_inline reset
#pragma scheduling reset

#pragma dont_inline on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline reset

extern s32 HomeRunState_IsInnerOver(void *, s32);
#pragma pool_data on

#pragma pool_data reset

#pragma optimization_level 2

#pragma optimization_level reset

void AtBat_CloseScene(void);
void PlayTask_Close(void);

#pragma dont_inline on

#pragma dont_inline reset
extern const f32 lbl_1_rodata_25F3C;

void HomeRunState_NextStep(void *);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

void HomeRunState_SetLevelStep(s32 *, s32, s32);

#pragma cplusplus on

#pragma cplusplus reset

#pragma optimize_for_size on
#pragma use_lmw_stmw off

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

#pragma cplusplus on
extern "C" void *LeagueMatchState_Create(s32);

#pragma cplusplus reset

extern u8 lbl_1_bss_1EC3C;
void MatchState_Destroy(void *, s32);
void Match_CopyTeamsToLineups(void);
void MatchCrew_Generate(s32);
s32 fn_1_CD270(void);
void MatchState_SetPlayedWhole(u8);
void LeagueMatchState_SetStep(void *, s32);
void MatchState_CreateCommentary(void *);
void MatchState_ResetForStart(void *);
void ModeFormations_Load(void);

void LeagueMatchState_RunStates(void *);

#pragma dont_inline on

#pragma dont_inline reset

extern s8 lbl_1_bss_11F80;
extern void LeagueMatchState_RunLevel(void *, void *, s32);
#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
extern "C" void LeagueMatchState_RunLevel(void *, void *, s32);
#pragma pool_data on

#pragma pool_data reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

void LeagueMatchState_NextStep(void *);
#pragma dont_inline on

extern s8 lbl_1_bss_11F83;
extern s32 LeagueMatchState_IsInnerOver(void *, s32);

#pragma pool_data on

#pragma pool_data reset

extern s32 LeagueMatchState_IsInnerOver(void *, s32);
extern void LeagueMatchState_NextStep(void *);
#pragma pool_data on

#pragma pool_data reset

extern void MatchState_EnterHandOver(void *, s32);

extern s8 lbl_1_bss_11F87;

#pragma pool_data on

#pragma pool_data reset

void QuickPlayScreen_StartLoading(void *);
extern s32 QuickPlay_IsScreenOver(void *);
extern s32 QuickPlay_WantsField(void *);
extern s32 QuickPlay_WantsScreen(u8 *);

extern void *Scene_GetManager(void);
extern s32 Scene_IsMatchBack();
extern void Match_RefreshFielders(void);
extern void LineupChange_Resolve(void *);
extern void LeagueMatchState_SetStep(void *, s32);

void LeagueMatchState_SetLevelStep(s32 *, s32, s32);

#pragma cplusplus on

#pragma cplusplus reset

#pragma optimize_for_size on
#pragma use_lmw_stmw off

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

extern u8 screenFiles301C[36];

extern s32 *MatchLoad_Create(s32 *);
#pragma cplusplus on

#pragma cplusplus reset

extern void *gMatchLoad[];

extern int MatchLoad_DestroySteps(int, int);
extern void *MatchCrew_Destroy(void *, s32);
extern void *MatchFiles_Destroy(void *, s32);
extern void MatchLoad_RunStates(u8 *);

extern void *fn_1_2F0A3C(void *);

extern s32 fn_80020208(void *);
extern void Sound_LoadGroup(void *, s32);
extern void fn_1_DA874(void);
extern BOOL MatchFiles_IsRequested(s32 *);
extern void MatchFiles_Release(s32 *);
extern void ModelFiles_ReleaseList(void *, s32);
extern void MotionFiles_ReleaseForMatchLoad(void *);

#pragma cplusplus on

#pragma cplusplus reset

void *MatchLoad_CreateNode(void *);

#pragma cplusplus on
#pragma push
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma inline_depth(8)
extern "C" void MatchLoad_RunLevel(void *, void *, s32);

#pragma pop
#pragma cplusplus reset

#pragma cplusplus on
#pragma push
#pragma scheduling off

#pragma pop
#pragma cplusplus reset

#pragma cplusplus on
#pragma push
#pragma scheduling off

#pragma pop
#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset

void MatchLoad_SetStep(s32 *p, s32 val);

extern void LoadingSign_Show(s32);

#pragma cplusplus on
extern "C" s32 MatchLoad_IsInnerOver(void *, s32);

#pragma cplusplus on
#pragma push
#pragma scheduling off

#pragma pop
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset
#pragma cplusplus on
struct Obj3032BC { void m0(); void m1(); void m2(); void m3(); void m4(); };
typedef void (Obj3032BC::*Pmf3032BC)();
struct Ent3032BC { Ent3032BC(Pmf3032BC f) : fn(f) {} Pmf3032BC fn; s32 n; };
#pragma cplusplus reset
#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma dont_inline off
#pragma pool_data on

#pragma pool_data reset
#pragma dont_inline reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset

void MatchLoad_SetLevelStep(s32 *, s32, s32);

#pragma cplusplus on

#pragma cplusplus reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma cplusplus on
extern "C" {
void *Memory_New(u32);
void Task_Kill(void *);
}

extern "C" {
}
#pragma cplusplus reset

void LifeMatchState_RunStates(void *);

extern u8 lbl_1_data_122ED0[36];

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern s8 lbl_1_bss_11F99;
extern void LifeMatchState_RunLevel();
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

void* fn_1_3041EC(void);
extern u32 fn_1_3041E0(void*);

extern void *fn_1_B1990(void);
extern void MatchState_CreateStadium(void *);
extern void MatchState_CreateClubData(void *);
extern void LifeMatchState_NextStep(void *);
extern void fn_1_304370(void);
extern u8 *gMiniMatch;
extern u32 lbl_1_bss_7900;
extern u32 lbl_1_bss_7904;

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

void LifeMatchState_NextStep(void *);

extern void LifeMatchState_NextStep(void *);
#pragma pool_data on

#pragma pool_data reset

extern s32 LifeMatchState_IsInnerOver(void *, s32);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

void LifeMatchState_NextStep(void *);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern s32 Life_IsPlayerInMinors(void);
extern void Sound_PlayMusic(void *, s32, s32);

void MatchState_ReleaseClubData();
void Ballpark_Show(void *, s32);

extern void QuickPlayScreen_StartLoading(void *);
extern s32 fn_1_506668(void *);
extern void Fade_SetOpacity(f32);
extern void *Engine_GetRootNode(void);
extern void *fn_1_506554(s32, void *, void *, s32);

extern s8 lbl_1_bss_11FA1;
extern void LifeMatchState_RunLevel(void *, void *, s32);
#pragma cplusplus on
extern "C" void LifeMatchState_RunLevel(void *, void *, s32);
#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

void MatchState_SetBallparkTime(void);
void Uniform_BuildForMatch(void);

void *Celebration_Get(void);
s32 Celebration_IsLoaded(u8 *arg0);

void* Celebration_Get(void);
extern void* lbl_1_bss_259B8[];

s32 FieldScene_IsOver();

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

s32 FieldScene_IsOver();

void LifeMatchState_SetLevelStep(s32 *, s32, s32);

#pragma cplusplus on

#pragma cplusplus reset

#pragma optimize_for_size on
#pragma use_lmw_stmw off

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

#pragma cplusplus on
extern "C" {
}

extern "C" {
}
#pragma cplusplus reset

extern u8 lbl_1_data_124250[];
void *SeasonMatchState_Create(void *);

void SeasonMatchState_RunStates(void *);

extern void SeasonCheer_New(void);
extern void SeasonCheer_Free(void);

extern Data123938 lbl_1_data_123938;
extern s8 lbl_1_bss_11FA8;
void SeasonMatchState_RunLevel(void *, void *, s32);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma dont_inline off

#pragma dont_inline reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset

void SeasonMatchState_NextStep(void *);

void SeasonMatchState_NextStep(void *);

extern s8 lbl_1_bss_11FAB;
extern s32 SeasonMatchState_IsInnerOver(void *, s32);
#pragma pool_data on

#pragma pool_data reset

#pragma cplusplus on
#pragma push
#pragma scheduling off

#pragma pop
#pragma cplusplus reset

s32 Celebration_IsLoaded(u8 *);

void *SuccessMatchState_Create(void *);
void SuccessMatchState_CreateSteps(s32 *);
void fn_1_30BA50(int *, int);
extern u8 lbl_1_data_124C58[];

void SeasonMatchState_SetLevelStep(s32 *, s32, s32);

#pragma cplusplus on

#pragma cplusplus reset

#pragma optimize_for_size on
#pragma use_lmw_stmw off

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

#pragma cplusplus on
extern "C" {
#pragma cplusplus on
}

extern "C" {
#pragma cplusplus reset
}
#pragma cplusplus reset

void SuccessMatchState_RunStates(void *);

#pragma cplusplus on
extern "C" u8 s_fileList[36];
class Obj309568 { public: virtual ~Obj309568(); };

#pragma cplusplus reset

extern u8 s_fileList[36];

extern s8 lbl_1_bss_11FB8;
void SuccessMatchState_RunLevel(void *, void *, s32);
#pragma use_lmw_stmw on

extern u8 s_fileList[];
extern s8 lbl_1_bss_11FB9;
extern void SuccessMatchState_RunLevel(void *, void *, s32);
#pragma cplusplus on
#pragma pool_data on

#pragma pool_data reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset

extern s8 lbl_1_bss_11FBA;
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma push
#pragma dont_inline off
#pragma inline_depth(8)
extern "C" s32 SuccessMatchState_IsInnerOver(void *, s32);
extern "C" void SuccessMatchState_NextStep(void *);
extern "C" void SuccessMatchState_RunLevel(void *, void *, s32);

#pragma pop
#pragma cplusplus reset

extern void MatchState_ReleaseModelMemory(void *);
extern void Task_Kill(void *);
extern void MatchState_ReleaseFiles(u8 *);
extern void Input_DecodeFieldingRemote(void *);
extern void Input_DecodeFieldingNunchuk(void *);
extern void Input_DecodeFielding(void *);
extern void MatchState_ReleaseCommentary(void *);

extern s32 SuccessMatchState_IsInnerOver(void *, s32);
#pragma pool_data on

#pragma pool_data reset

extern s32 SuccessMatch_GetStadium(void);
extern s32 SuccessMatch_GetOwnTeam(void);
extern s32 SuccessMatch_GetRival(void);
extern void *SuccessVersus_Open(void *, s32, s32, s32, s32, s32, s32, s32);

extern s8 lbl_1_bss_11FC1;
#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset

extern s32 SuccessVersus_IsBusy(void *);
extern void QuickPlayScreen_StartBuilding(void *);

void SuccessMatchState_SetLevelStep(s32 *, s32, s32);

#pragma cplusplus on

#pragma cplusplus reset

#pragma optimize_for_size on
#pragma use_lmw_stmw off

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

#pragma cplusplus on

#pragma cplusplus reset

void ExhibitionMatchState_RunScreen(void *);

#pragma cplusplus on

#pragma cplusplus reset

extern s8 lbl_1_bss_11FC9;
#pragma cplusplus on
struct Base30C208 {};
struct Derived30C208 : Base30C208 {
    void f0(); void f1(); void f2(); void f3(); void f4(); void f5();
};
typedef void (Base30C208::*BaseFn30C208)();
struct Step30C208 {
    BaseFn30C208 fn;
    const char *name;
};
#pragma cplusplus reset

#pragma push
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pop

void ExhibitionMatchState_NextStep(void *);

void ExhibitionMatchState_NextStep(void *);

extern const u8 lbl_1_rodata_25FB0[8];
extern const u8 lbl_1_rodata_25FB8[8];

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern s8 lbl_1_bss_11FCC;
extern void ExhibitionMatchState_NextStep(void *);

#pragma pool_data on

#pragma pool_data reset

#pragma cplusplus on
extern "C" void ExhibitionMatchState_RunScreenLevel(void *, void *, s32);
extern "C" s32 ExhibitionMatchState_IsInnerOver(void *, s32);
extern "C" void ExhibitionMatchState_NextStep(void *);
#pragma pool_data on

#pragma pool_data reset
#pragma cplusplus reset

void ExhibitionMatchState_SetLevelStep(s32 *, s32, s32);

#pragma cplusplus on

#pragma cplusplus reset

#pragma optimize_for_size on
#pragma use_lmw_stmw off

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

extern s8 Traits_HasToughOut(u8 *);

extern s8 Traits_HasSprayHitter(u8 *);
extern s8 Traits_HasOppositeField(u8 *);
extern s8 Traits_HasBackToBack(u8 *);
extern s8 Traits_HasHotHitter(u8 *);

extern s8 Traits_HasPowerHitter(u8 *);

extern s8 Traits_HasHitForAvg(void *);
extern s8 Traits_GetSwing(void *);
extern s32 Traits_HasPullHitter(void *);

extern s32 Traits_GetWalkOff(u8 *);
extern s8 Traits_GetLuck(u8 *);
extern s32 Bases_CountScoringAtPitch(void);
extern s32 Match_GetBattingDeficit(void);

extern s8 Traits_GetBreakingSpin(void *);
extern s8 Traits_GetPitchMix(void *);

extern s8 Traits_GetFastballLife(void *);

extern s8 Traits_HasGyroball(void *);

extern s8 Traits_HasBattler(u8 *);

extern s8 Traits_HasTwoStrikeWeakness(u8 *);

#pragma optimization_level reset

extern s8 Traits_HasPoorSetPosition(void *);
extern s32 Lineup_FindBestStarter(u8 *, s32, u32, u8, u8 *);

extern s32 Traits_GetVersusLeftyBatter(void *);
extern s8 Traits_HasCareless(void *);
extern s8 Traits_HasSlowStarter(void *);

extern s8 Traits_HasPokerFace(void *);

#pragma cplusplus on

#pragma cplusplus reset

extern void FileLoader_RequestList(void *, s32);

extern s32 FileLoader_AreLoaded(void *, s32);

#pragma push
#pragma optimize_for_size on

#pragma pop
extern void Lineup_MakeGroups();

extern void Lineup_FindGroups();

#pragma function_align 4

extern void Lineup_Sort();

#pragma function_align reset

extern s32 Traits_GetDayGame(void *);
extern s32 Traits_GetNightGame(void *);
extern s32 Traits_GetRain(void *);
extern s32 Rand_Range(s32);
/* Moves a player's form one step by chance, by how he does in day games, night games and rain. */
void Lineup_AdjustCondition(Slot3125F4 *arg0) {
    if (arg0->unk3 < 5 && !arg0->f18) {
        u8 *p = arg0->unkC;
        s32 a = Traits_GetDayGame(p + 0x7C);
        s32 b = Traits_GetNightGame(p + 0x7C);
        s32 n = Traits_GetRain(p + 0x7C) + (b + a);
        if (n > 0) {
            if (arg0->unk3 != 0 && Rand_Range(100) < n * 20) {
                arg0->unk3--;
                arg0->unk4--;
            }
        } else if (n < 0) {
            if (arg0->unk3 < 4 && Rand_Range(100) < -n * 20) {
                arg0->unk3++;
                arg0->unk4++;
            }
        }
    }
}

extern s32 Random_GetRange(s32, s32);
#pragma use_lmw_stmw on

/* Gives a form to some players of a team taken at random. */
void Lineup_GiveCondition(u8 *arg0, u8 *arg1, u32 arg2, u32 arg3, s32 arg4) {
    u8 *p;
    u32 i;
    while (arg4 != 0) {
        u32 r = Random_GetRange(0, arg2);
        for (i = 0; i < arg2; i++) {
            p = arg1 + arg0[((i + r) % arg2) * 6 + 1] * 0x2C;
            if (p[3] == 9) {
                continue;
            }
            if ((*(u32 *)(p + 0x24) >> 13) & 1) {
                if (((*(u32 *)(p + 0x24) >> 14) & 0xF) != arg3) {
                    continue;
                }
                break;
            }
            if (p[3] == 2) {
                p[3] = arg3;
                p[4] = arg3;
                break;
            }
        }
        if (i >= arg2) {
            break;
        }
        arg4--;
    }
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma function_align 4
/* Decides the form of every player of a team before a match. */
void Lineup_RollConditions(u8 *arg0, u8 *arg1, u32 arg2, u8 *arg3) {
    Entry3125F4 *list = (Entry3125F4 *)arg0;
    Slot3125F4 *slots = (Slot3125F4 *)arg1;
    u32 i;
    if (arg3[2] == 9) {
        for (i = 0; i < arg2; i++) {
            Slot3125F4 *s = &slots[list[i].b1];
            if (s->unkC[0x51] == 0) {
                s->unk3 = 9;
                s->unk4 = 9;
            } else if (s->f18) {
                s->unk3 = s->f14;
                s->unk4 = s->f14;
            } else {
                s->unk3 = 2;
                s->unk4 = 2;
            }
        }
        Lineup_GiveCondition(arg0, arg1, arg2, 0, lbl_1_rodata_260BC[Random_GetRange(0, sizeof(lbl_1_rodata_260BC))]);
        Lineup_GiveCondition(arg0, arg1, arg2, 4, lbl_1_rodata_260D0[Random_GetRange(0, sizeof(lbl_1_rodata_260D0))]);
        Lineup_GiveCondition(arg0, arg1, arg2, 1, lbl_1_rodata_260C0[Random_GetRange(0, sizeof(lbl_1_rodata_260C0))]);
        Lineup_GiveCondition(arg0, arg1, arg2, 1, lbl_1_rodata_260C0[Random_GetRange(0, sizeof(lbl_1_rodata_260C0))]);
        Lineup_GiveCondition(arg0, arg1, arg2, 3, lbl_1_rodata_260C8[Random_GetRange(0, sizeof(lbl_1_rodata_260C8))]);
        {
            s32 r = Random_GetRange(0, sizeof(lbl_1_rodata_260C8));
            Lineup_GiveCondition(arg0, arg1, arg2, 3, lbl_1_rodata_260C8[r]);
        }
        for (i = 0; i < arg2; i++) {
            Lineup_AdjustCondition(&slots[list[i].b1]);
        }
    } else {
        for (i = 0; i < arg2; i++) {
            Slot3125F4 *s = &slots[list[i].b1];
            if (s->unkC[0x51] == 0) {
                s->unk3 = 9;
                s->unk4 = 9;
            } else if (s->f18) {
                s->unk3 = s->f14;
                s->unk4 = s->f14;
            } else {
                s->unk3 = arg3[2];
                s->unk4 = arg3[2];
            }
        }
    }
}
#pragma function_align reset
#pragma use_lmw_stmw reset

extern void Lineup_RankHitters(u8 *, s32, u32, u8 *);
u32 Lineup_PickStarter(Entry3125F4 *, Slot3125F4 *, u32, u8 *);
extern void Lineup_PickFielders(u8 *, s32, u32, u8 *);
extern void Lineup_ImproveFielders(u8 *, s32, u32, u8 *);
extern u8 Lineup_PickForBattingSpot(u8 *, s32, u32, u8, u8 *);
#pragma optimize_for_size on
/* Builds a whole lineup by itself: starter, fielders and batting order. */
void Lineup_BuildAuto(u8 *arg0, s32 arg1, u32 arg2, u8 *arg3) {
    u8 i;
    u8 v;
    const u8 *s;
    s32 c;
    Lineup_RankHitters(arg0, arg1, arg2, arg3);
    c = Lineup_PickStarter((Entry3125F4 *)arg0, (Slot3125F4 *)arg1, arg2, arg3);
    arg0[c * 6 + 4] = 1;
    arg0[c * 6 + 2] = 1;
    Lineup_PickFielders(arg0, arg1, arg2, arg3);
    Lineup_ImproveFielders(arg0, arg1, arg2, arg3);
    s = lbl_1_rodata_25FD4;
    for (i = 0; i < 9; i++) {
        v = *s;
        arg0[Lineup_PickForBattingSpot(arg0, arg1, arg2, v, arg3) * 6 + 5] = v;
        s++;
    }
}
#pragma optimize_for_size reset

#pragma use_lmw_stmw on
#pragma legacy_struct_alignment on
typedef struct { u8 a, idx, b, kind, flag, c; } S31237C;
typedef struct { u32 p0 : 2; u32 f2 : 1; u32 f3 : 1; u32 f4 : 4; u32 f8 : 1; u32 f9 : 4; u32 f13 : 1; u32 p14 : 13; u32 f27 : 1; u32 p28 : 4; } B31237C;
typedef struct { u8 pad0[0xc]; u8 *pc; u8 pad10[0x14]; B31237C bits; u32 pad28; } R31237C;
#pragma opt_common_subs off
#pragma function_align 4
#pragma dont_inline off
static inline void SwapEntry31237C(S31237C *a, S31237C *b) { S31237C t = *a; *a = *b; *b = t; }
static inline void SwapKey31237C(s32 *a, s32 *b) { s32 t = *a; *a = *b; *b = t; }
#define list ((S31237C *)list_)
#define recs ((R31237C *)recs_)
/* Sorts the players by how useful they are at bat, leaving out the pitchers. */
void Lineup_RankHitters(u8 * list_, s32 recs_, u32 n, u8 * cfg) {
    s32 keys[43];
    u32 m;
    s32 j;
    s32 b;
    u32 c;
    R31237C *r;
    s32 i;

    for (i = 0; i < n; i++) {
        r = &recs[list[i].idx];
        keys[i] = 0;
        if (list[i].kind == 0) {
            keys[i] = 0x80000000;
        } else if (r->bits.f3) {
            if (r->bits.f2) {
                keys[i] = 0x7fffffff;
            } else {
                keys[i] = 0x80000000;
            }
        } else if (r->bits.f8) {
            if (r->bits.f4) {
                keys[i] = 0x7fffffff;
            } else {
                keys[i] = 0x80000000;
            }
        } else if (r->bits.f13) {
            if (r->bits.f9) {
                keys[i] = 0x7fffffff;
            } else {
                keys[i] = 0x80000000;
            }
        } else if (r->bits.f27) {
            keys[i] = 0x80000000;
        } else if (r->pc[0x62] == 1) {
            keys[i] = 0x80000000;
        } else {
            keys[i] = ((s32 (*)(u32, void *, s32))Lineup_CalcFielderRating)(cfg[1], r->pc, 0);
        }
    }
    for (j = 0; j < n - 1; j++) {
        for (b = n - 1; b > j; b--) {
            if (keys[b - 1] < keys[b]) {
                SwapKey31237C(&keys[b - 1], &keys[b]); SwapEntry31237C(&list[b - 1], &list[b]);
            }
        }
    }
    {
        m = (cfg[0] != 0) + 9;
        for (i = 0; i < m; i++) {
            list[i].flag = 1;
        }
    }
}
#undef list
#undef recs
#pragma dont_inline reset
#pragma function_align reset
#pragma opt_common_subs reset
#pragma legacy_struct_alignment reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw off
#pragma fp_contract off
/* Picks the starting pitcher: the best rested one. */
u32 Lineup_PickStarter(Entry3125F4 *arg0, Slot3125F4 *arg1, u32 arg2, u8 *arg3) {
    Slot3125F4 *s;
    s32 max;
    u32 best = 0xFF;
    u32 i;
    max = 0x80000000;
    for (i = 0; i < arg2; i++) {
        s = &arg1[arg0[i].b1];
        if (arg0[i].b4 == 0) {
            continue;
        }
        if (arg0[i].b2 != 0) {
            if (arg0[i].b2 == 1) {
                best = i;
                break;
            }
            continue;
        }
        if (s->f8) {
            if (s->f4 == 1) {
                best = i;
                break;
            }
            continue;
        }
        if (s->unkC[0x62] == 1) {
            s32 v = Lineup_CalcFielderRating(arg3[1], s->unkC, 1);
            v += v * lbl_1_rodata_260D4[s->unk3] / 100;
            if (max < v) {
                max = v;
                best = i;
            }
        }
    }
    if (best != 0xFF) {
        return best;
    }
    for (i = 0; i < arg2; i++) {
        s = &arg1[arg0[i].b1];
        if (arg0[i].b3 == 0 || arg0[i].b4 != 0) {
            continue;
        }
        if (s->f8) {
            if (s->f4 == 1) {
                best = i;
                break;
            }
            continue;
        }
        if (s->f27) {
            continue;
        }
        if (s->unkC[0x62] == 1) {
            s32 v = Lineup_CalcFielderRating(arg3[1], s->unkC, 1);
            v = v + (f32)(v * lbl_1_rodata_260D4[s->unk3]) / 100.0f;
            if (max < v) {
                max = v;
                best = i;
            }
        }
    }
    return best;
}
#pragma fp_contract on
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
/* Finds the starter who best fills a position that is still free. */
s32 Lineup_FindBestStarter(u8 *arg0, s32 arg1, u32 arg2, u8 arg3, u8 *arg4) {
    Slot3125F4 *slots = (Slot3125F4 *)arg1;
    Slot3125F4 *s;
    u8 want;
    s32 kind;
    s32 max;
    u32 best;
    s32 v;
    Entry3125F4 *list = (Entry3125F4 *)arg0;
    u32 i;
    u8 *p;
    best = 0xFF;
    max = 0x80000000;
    for (i = 0; i < arg2; i++) {
        s = &slots[list[i].b1];
        if (list[i].b4 == 0) {
            continue;
        }
        want = list[i].b2;
        if (want != 0) {
            if (want == arg3) {
                best = i;
                break;
            }
            continue;
        }
        if (s->f8) {
            if (s->f4 == arg3) {
                best = i;
                break;
            }
            continue;
        }
        {
            p = s->unkC;
            kind = arg3;
            if (arg3 == 0) {
                kind = p[0x62];
            }
            v = ((s32 (*)(u8 *))lbl_1_data_125330[kind])(p);
            if (max < v) {
                max = v;
                best = i;
            }
        }
    }
    return best;
}
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw on
/* Picks a player for each position, and the designated hitter if there is one. */
void Lineup_PickFielders(u8 *arg0, s32 arg1, u32 arg2, u8 *arg3) {
    u32 c;
    u32 i;
    for (i = 0; i < 9; i++) {
        c = lbl_1_rodata_25FC8[i];
        if (arg3[0] == 0 && c == 0xA) {
            continue;
        }
        arg0[Lineup_FindBestStarter(arg0, arg1, arg2, c, arg3) * 6 + 2] = c;
    }
    for (i = 0; i < arg2; i++) {
        if (arg0[i * 6 + 2] == 0) {
            arg0[i * 6 + 4] = 0;
        }
    }
}
#pragma use_lmw_stmw reset


#pragma use_lmw_stmw on
/* Finds the player of the active roster who is best for a position, bat and glove together. */
u32 Lineup_FindBestFielder(u8 *arg0, s32 arg1, u32 arg2, u8 arg3, u8 *arg4) {
    Slot3125F4 *slots = (Slot3125F4 *)arg1;
    Slot3125F4 *s;
    u32 want;
    s32 max;
    u32 best;
    Entry3125F4 *list = (Entry3125F4 *)arg0;
    u32 i;
    best = 0xFF;
    max = 0x80000000;
    for (i = 0; i < arg2; i++) {
        s = &slots[list[i].b1];
        if (list[i].b3 == 0) {
            continue;
        }
        want = list[i].b2;
        if (want != 0 && want != arg3) {
            continue;
        }
        if (s->f3) {
            if (s->f2) {
                best = i;
                break;
            }
            continue;
        }
        if (s->f8) {
            if (s->f4 == arg3) {
                best = i;
                break;
            }
            continue;
        }
        {
            s32 v = Lineup_CalcFielderRating(arg4[1], s->unkC, arg3);
            if (max < v) {
                max = v;
                best = i;
            }
        }
    }
    return best;
}
#pragma use_lmw_stmw reset
extern u32 Lineup_FindBestFielder(u8 *, s32, u32, u8, u8 *);
#pragma use_lmw_stmw on
/* Swaps fielders when another one is better for a position. */
void Lineup_ImproveFielders(u8 *arg0, s32 arg1, u32 arg2, u8 *arg3) {
    const u8 *s = lbl_1_rodata_25FC8;
    u32 j;
    u32 i;
    u8 *p;
    u32 k;
    u8 t;
    for (i = 0; i < 9; i++) {
        u8 c = *s;
        if (arg3[0] != 0 || c != 0xA) {
            p = arg0;
            for (j = 0; j < arg2; j++) {
                if (c == p[2]) {
                    break;
                }
                p += 6;
            }
            k = Lineup_FindBestFielder(arg0, arg1, arg2, c, arg3);
            if (j != k) {
                u8 *a = arg0 + j * 6;
                u8 *b = arg0 + k * 6;
                t = a[1];
                a[1] = b[1];
                b[1] = t;
            }
        }
        s++;
    }
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
/* Picks which of the starters bats in a given spot of the order. */
u8 Lineup_PickForBattingSpot(u8 *arg0, s32 arg1, u32 arg2, u8 arg3, u8 *arg4) {
    Entry3125F4 *list = (Entry3125F4 *)arg0;
    Slot3125F4 *slots = (Slot3125F4 *)arg1;
    Slot3125F4 *s;
    s32 max;
    u32 best = 0xFF;
    u32 i;
    u8 want;
    max = 0x80000000;
    for (i = 0; i < arg2; i++) {
        s = &slots[list[i].b1];
        if (list[i].b4 == 0) {
            continue;
        }
        want = list[i].b5;
        if (want != 0) {
            if (want == arg3) {
                best = i;
                break;
            }
            continue;
        }
        if (s->f13) {
            if (s->f9 == arg3) {
                best = i;
                break;
            }
            continue;
        }
        if (arg4[0] != 0 && list[i].b2 == 1) {
            continue;
        }
        {
            u8 *p = s->unkC;
            s32 slot = arg3;
            s32 v;
            if (arg3 == 0) {
                u32 j;
                u32 k;
                u32 most = 0;
                for (j = 9; j > 0; j--) {
                    k = j - 1;
                    if (k > 8) {
                        k = 8;
                    }
                    if (p[0xC4 + k] >= most) {
                        most = p[0xC4 + k];
                        slot = j;
                    }
                }
            }
            v = ((s32 (*)(u8 *, s32))lbl_1_data_125360[slot])(p, slot);
            if (max < v) {
                max = v;
                best = i;
            }
        }
    }
    return best;
}
#pragma use_lmw_stmw reset

extern u8 Traits_GetPitcherRole(void *);
#pragma fp_contract off
/* Rates a player as a pitcher: speed, control and stamina. */
s32 Lineup_RatePitcher(u8 *arg0) {
    s32 v = 0;
    s32 r;
    v += (50.0f / 15.0f) * (arg0[0x90] - 80);
    v += (400.0f / 255.0f) * (s32)arg0[0x91];
    v += (500.0f / 255.0f) * (s32)arg0[0x92];
    if (Traits_GetPitcherRole(arg0 + 0x7C) == 0) {
        v += 300;
    } else if (Traits_GetPitcherRole(arg0 + 0x7C) == 1) {
        v += 250;
    }
    r = v * 3000 / 1500;
    r += (lbl_1_rodata_25FE8 + arg0[0x62] * 11)[1] * 100;
    r += lbl_1_rodata_25FE0[arg0[0x63]] * 600;
    return r;
}
#pragma fp_contract on
/* Rates a player as a catcher. */
s32 Lineup_RateCatcher(u8 *arg0) {
    extern s32 Traits_HasBlocker(void *);
    s32 v = arg0[0x75] * 20 + arg0[0x76] * 10;
    s32 r;
    v += arg0[0x77] * 20;
    v += (s8)arg0[0x7A] * 250;
    v += (s8)Traits_HasBlocker(arg0 + 0x7C) * 150;
    r = v * 3000 / 1900;
    r += (lbl_1_rodata_25FE8 + arg0[0x62] * 11)[2] * 100;
    r += lbl_1_rodata_25FE0[arg0[0x64]] * 600;
    return r;
}

/* Rates a player as a first baseman. */
s32 Lineup_RateFirstBase(u8 *arg0) {
    s32 v = arg0[0x75] * 10 + arg0[0x76] * 30;
    s32 r;
    v += arg0[0x77] * 40;
    r = v * 3000 / 1200;
    r += (lbl_1_rodata_25FE8 + arg0[0x62] * 11)[3] * 100;
    r += lbl_1_rodata_25FE0[arg0[0x65]] * 600;
    return r;
}

/* Rates a player as a second baseman. */
s32 Lineup_RateSecondBase(u8 *arg0) {
    s32 v = arg0[0x74] * 20 + arg0[0x75] * 10;
    s32 r;
    v += arg0[0x76] * 30;
    v += arg0[0x77] * 30;
    v += Traits_HasPivotMan((u32 *)(arg0 + 0x7C)) * 50;
    r = v * 3000 / 1400;
    r += (lbl_1_rodata_25FE8 + arg0[0x62] * 11)[4] * 100;
    r += lbl_1_rodata_25FE0[arg0[0x66]] * 600;
    return r;
}

/* Rates a player as a third baseman. */
s32 Lineup_RateThirdBase(u8 *arg0) {
    s32 v = arg0[0x74] * 10 + arg0[0x75] * 30;
    s32 r;
    v += arg0[0x76] * 30;
    v += arg0[0x77] * 30;
    r = v * 3000 / 1500;
    r += (lbl_1_rodata_25FE8 + arg0[0x62] * 11)[5] * 100;
    r += lbl_1_rodata_25FE0[arg0[0x67]] * 600;
    return r;
}

/* Rates a player as a shortstop. */
s32 Lineup_RateShortstop(u8 *arg0) {
    s32 v = arg0[0x74] * 20 + arg0[0x75] * 30;
    s32 r;
    v += arg0[0x76] * 30;
    v += arg0[0x77] * 20;
    v += Traits_HasPivotMan((u32 *)(arg0 + 0x7C)) * 40;
    r = v * 3000 / 1540;
    r += (lbl_1_rodata_25FE8 + arg0[0x62] * 11)[6] * 100;
    r += lbl_1_rodata_25FE0[arg0[0x68]] * 600;
    return r;
}

/* Rates a player as a left fielder. */
s32 Lineup_RateLeftField(u8 *arg0) {
    extern s8 Traits_GetThrowing(void *);
    s32 r;
    s32 a;
    r = arg0[0x74] * 20;
    a = r + arg0[0x75] * 20;
    a += arg0[0x76] * 30;
    a += arg0[0x77] * 10;
    a += Traits_GetThrowing(arg0 + 0x7C) * 50;
    r = (a + 50) * 3000 / 1300;
    r += (lbl_1_rodata_25FE8 + arg0[0x62] * 11)[7] * 100;
    r += lbl_1_rodata_25FE0[arg0[0x69]] * 600;
    return r;
}

/* Rates a player as a center fielder. */
s32 Lineup_RateCenterField(u8 *arg0) {
    extern s8 Traits_GetThrowing(void *);
    s32 a = arg0[0x74] * 30 + arg0[0x75] * 20;
    s32 r;
    a += arg0[0x76] * 30;
    a += arg0[0x77] * 10;
    a += Traits_GetThrowing(arg0 + 0x7C) * 50;
    r = (a + 50) * 3000 / 1450;
    r += (lbl_1_rodata_25FE8 + arg0[0x62] * 11)[8] * 100;
    r += lbl_1_rodata_25FE0[arg0[0x6A]] * 600;
    return r;
}

/* Rates a player as a right fielder. */
s32 Lineup_RateRightField(u8 *arg0) {
    extern s8 Traits_GetThrowing(void *);
    s32 r;
    s32 a;
    r = arg0[0x74] * 20;
    a = r + arg0[0x75] * 30;
    a += arg0[0x76] * 30;
    a += arg0[0x77] * 10;
    a += Traits_GetThrowing(arg0 + 0x7C) * 50;
    r = (a + 50) * 3000 / 1450;
    r += (lbl_1_rodata_25FE8 + arg0[0x62] * 11)[9] * 100;
    r += lbl_1_rodata_25FE0[arg0[0x6B]] * 600;
    return r;
}

/* Rates a player as designated hitter: his bat counts and his glove takes away. */
s32 Lineup_RateDesignatedHitter(u8 *arg0) {
    s32 v = arg0[0x72] * 30 + arg0[0x73] * 3;
    v += arg0[0x74] * 4;
    v += arg0[0x75] * -2;
    v += arg0[0x76] * -2;
    v += arg0[0x77] * -2;
    v += 90;
    return v * 4000 / 1365 + (lbl_1_rodata_25FE8 + arg0[0x62] * 11)[10] * 400;
}

extern void *lbl_1_data_125330[];
extern u32 Traits_HasPivotMan(u32 *);
/* Rates a player for a position; with no position, for his main one. */
s32 Lineup_CalcPositionRating(u8 *arg0, s32 arg1) {
    if (arg1 == 0) {
        arg1 = arg0[0x62];
    }
    return ((s32 (*)(u8 *))lbl_1_data_125330[arg1])(arg0);
}


extern s8 Traits_GetInfieldHit(void *);
extern s8 Traits_HasPinchHitter(void *);
extern s8 Traits_GetBunt(void *);
extern s8 Traits_GetStealing(void *);
extern s8 Traits_GetBaseRunning(void *);
extern s8 Traits_HasPopularBatter(void *);
extern s8 Traits_GetConsistency(void *);
extern s8 Traits_HasTableSetter(void *);
#pragma fp_contract off
/* Rates a player to bat first: contact, speed and getting on base. */
s32 Lineup_RateLeadoff(u8 *arg0, u32 arg1) {
    s32 v = 0;
    s32 r;
    u32 i;
    v += (500.0f / 15.0f) * (s32)arg0[0x72];
    v += (100.0f / 255.0f) * (s32)arg0[0x73];
    v += (400.0f / 15.0f) * (s32)arg0[0x74];
    v += Traits_GetConsistency(arg0 + 0x7C) * 10;
    v += Traits_HasTableSetter(arg0 + 0x7C) * 20;
    v += Traits_GetInfieldHit(arg0 + 0x7C) * 20;
    v += Traits_GetBunt(arg0 + 0x7C) * 10;
    v += Traits_HasHitForAvg(arg0 + 0x7C) * 30;
    v += Traits_HasPowerHitter(arg0 + 0x7C) * -50;
    v += Traits_HasToughOut(arg0 + 0x7C) * 10;
    v += Traits_HasTwoStrikeWeakness(arg0 + 0x7C) * -20;
    v += Traits_GetStealing(arg0 + 0x7C) * 15;
    v += Traits_GetBaseRunning(arg0 + 0x7C) * 15;
    v += Traits_HasPinchHitter(arg0 + 0x7C) * 10;
    v += Traits_HasPopularBatter(arg0 + 0x7C) * 10;
    v += Traits_GetSwing(arg0 + 0x7C) * -20;
    r = (v + 130) * 8000 / 1330;
    r += (lbl_1_rodata_26058 + arg0[0x62] * 10)[arg1] * 100;
    i = arg1 - 1;
    if (i > 8) {
        i = 8;
    }
    return r + lbl_1_rodata_25FE0[arg0[i + 0xC4]] * 100;
}
#pragma fp_contract on

extern s8 Traits_GetBuntTactic(void *);
#pragma fp_contract off
/* Rates a player to bat second: contact and speed. */
s32 Lineup_RateSecondSpot(u8 *arg0, u32 arg1) {
    s32 v = 0;
    s32 r;
    u32 i;
    v += (475.0f / 15.0f) * (s32)arg0[0x72];
    v += (50.0f / 255.0f) * (s32)arg0[0x73];
    v += (475.0f / 15.0f) * (s32)arg0[0x74];
    v += Traits_GetConsistency(arg0 + 0x7C) * 10;
    v += Traits_GetStealing(arg0 + 0x7C) * 5;
    v += Traits_GetInfieldHit(arg0 + 0x7C) * 10;
    v += Traits_HasOppositeField(arg0 + 0x7C) * 10;
    v += Traits_HasSprayHitter(arg0 + 0x7C) * 15;
    v += Traits_HasHotHitter(arg0 + 0x7C) * 10;
    v += Traits_GetBuntTactic(arg0 + 0x7C) * 30;
    v += Traits_GetBunt(arg0 + 0x7C) * 10;
    v += Traits_HasHitForAvg(arg0 + 0x7C) * 10;
    v += Traits_HasPowerHitter(arg0 + 0x7C) * -50;
    v += Traits_HasTwoStrikeWeakness(arg0 + 0x7C) * -50;
    v += Traits_HasToughOut(arg0 + 0x7C) * 20;
    v += Traits_HasPinchHitter(arg0 + 0x7C) * 10;
    v += Traits_GetSwing(arg0 + 0x7C) * -15;
    r = (v + 160) * 8000 / 1335;
    r += (lbl_1_rodata_26058 + arg0[0x62] * 10)[arg1] * 100;
    i = arg1 - 1;
    if (i > 8) {
        i = 8;
    }
    return r + lbl_1_rodata_25FE0[arg0[i + 0xC4]] * 100;
}
#pragma fp_contract on

extern s8 Traits_HasIntimidatingHitter(void *);
extern s32 Traits_HasPullHitter(void *);
#pragma fp_contract off
/* Rates a player to bat third: power with a good bat. */
s32 Lineup_RateThirdSpot(u8 *arg0, u32 arg1) {
    s32 v = 0;
    s32 r;
    u32 i;
    v += 20.0f * (s32)arg0[0x72];
    v += (600.0f / 255.0f) * (s32)arg0[0x73];
    v += (100.0f / 15.0f) * (s32)arg0[0x74];
    v += Traits_GetConsistency(arg0 + 0x7C) * 5;
    v += ((s8)((s8)arg0[0x79]-2))*10;
    v += Traits_GetBunt(arg0 + 0x7C) * -20;
    v += Traits_HasOppositeField(arg0 + 0x7C) * -10;
    v += Traits_HasSprayHitter(arg0 + 0x7C) * 15;
    v += (s8)Traits_HasPullHitter(arg0 + 0x7C) * 10;
    v += Traits_HasHitForAvg(arg0 + 0x7C) * 50;
    v += Traits_HasPowerHitter(arg0 + 0x7C) * 50;
    v += Traits_HasTwoStrikeWeakness(arg0 + 0x7C) * -10;
    v += Traits_HasPinchHitter(arg0 + 0x7C) * -30;
    v += Traits_HasIntimidatingHitter(arg0 + 0x7C) * 30;
    v += Traits_HasPopularBatter(arg0 + 0x7C) * 50;
    v += Traits_GetSwing(arg0 + 0x7C) * 15;
    r = (v + 130) * 8000 / 1375;
    r += (lbl_1_rodata_26058 + arg0[0x62] * 10)[arg1] * 100;
    i = arg1 - 1;
    if (i > 8) {
        i = 8;
    }
    return r + lbl_1_rodata_25FE0[arg0[i + 0xC4]] * 100;
}
#pragma fp_contract on

extern s32 Traits_HasPullHitter(void *);
#pragma fp_contract off
/* Rates a player to bat fourth: power above all. */
s32 Lineup_RateCleanup(u8 *arg0, u32 arg1) {
    s32 v = 0;
    s32 r;
    u32 i;
    v += (200.0f / 15.0f) * (s32)arg0[0x72];
    v += (750.0f / 255.0f) * (s32)arg0[0x73];
    v += (50.0f / 15.0f) * (s32)arg0[0x74];
    v += arg0[0x71] * 5;
    v += Traits_GetConsistency(arg0 + 0x7C) * 5;
    v += ((s8)((s8)arg0[0x79]-2))*10;
    v += Traits_GetBunt(arg0 + 0x7C) * -20;
    v += Traits_HasOppositeField(arg0 + 0x7C) * -20;
    v += (s8)Traits_HasPullHitter(arg0 + 0x7C) * 20;
    v += Traits_HasHitForAvg(arg0 + 0x7C) * 10;
    v += Traits_HasPowerHitter(arg0 + 0x7C) * 50;
    v += Traits_HasPinchHitter(arg0 + 0x7C) * -30;
    v += Traits_HasIntimidatingHitter(arg0 + 0x7C) * 50;
    v += Traits_HasPopularBatter(arg0 + 0x7C) * 20;
    v += Traits_GetSwing(arg0 + 0x7C) * 30;
    r = (v + 145) * 8000 / 1365;
    r += (lbl_1_rodata_26058 + arg0[0x62] * 10)[arg1] * 100;
    i = arg1 - 1;
    if (i > 8) {
        i = 8;
    }
    return r + lbl_1_rodata_25FE0[arg0[i + 0xC4]] * 100;
}
#pragma fp_contract on

extern s32 Traits_HasPullHitter(void *);
#pragma fp_contract off
/* Rates a player to bat fifth: power. */
s32 Lineup_RateFifthSpot(u8 *arg0, u32 arg1) {
    s32 v = 0;
    s32 r;
    u32 i;
    v += (250.0f / 15.0f) * (s32)arg0[0x72];
    v += (650.0f / 255.0f) * (s32)arg0[0x73];
    v += (100.0f / 15.0f) * (s32)arg0[0x74];
    v += arg0[0x71] * 5;
    v += ((s8)((s8)arg0[0x79]-2))*10;
    v += Traits_GetBunt(arg0 + 0x7C) * -20;
    v += (s8)Traits_HasPullHitter(arg0 + 0x7C) * 20;
    v += Traits_HasHitForAvg(arg0 + 0x7C) * 10;
    v += Traits_HasPowerHitter(arg0 + 0x7C) * 50;
    v += Traits_HasPinchHitter(arg0 + 0x7C) * -30;
    v += Traits_GetSwing(arg0 + 0x7C) * 30;
    r = (v + 120) * 8000 / 1265;
    r += (lbl_1_rodata_26058 + arg0[0x62] * 10)[arg1] * 100;
    i = arg1 - 1;
    if (i > 8) {
        i = 8;
    }
    return r + lbl_1_rodata_25FE0[arg0[i + 0xC4]] * 100;
}
#pragma fp_contract on

#pragma fp_contract off
/* Rates a player to bat sixth to ninth. */
s32 Lineup_RateLowerSpot(u8 *arg0, u32 arg1) {
    s32 v = 0;
    s32 r;
    u32 i;
    v += 20.0f * (s32)arg0[0x72];
    v += (550.0f / 255.0f) * (s32)arg0[0x73];
    v += 10.0f * (s32)arg0[0x74];
    v += Traits_GetConsistency(arg0 + 0x7C) * 10;
    v += ((s8)((s8)arg0[0x79]-2))*5;
    v += Traits_HasOppositeField(arg0 + 0x7C) * 10;
    v += Traits_HasHitForAvg(arg0 + 0x7C) * 50;
    v += Traits_HasPowerHitter(arg0 + 0x7C) * 50;
    v += Traits_HasHotHitter(arg0 + 0x7C) * 5;
    v += Traits_HasBackToBack(arg0 + 0x7C) * 5;
    v += Traits_HasTableSetter(arg0 + 0x7C) * 5;
    v += Traits_HasPinchHitter(arg0 + 0x7C) * -30;
    v += Traits_HasIntimidatingHitter(arg0 + 0x7C) * 50;
    v += Traits_HasPopularBatter(arg0 + 0x7C) * 20;
    r = (v + 50) * 8000 / 1265;
    r += (lbl_1_rodata_26058 + arg0[0x62] * 10)[arg1] * 100;
    i = arg1 - 1;
    if (i > 8) {
        i = 8;
    }
    return r + lbl_1_rodata_25FE0[arg0[i + 0xC4]] * 100;
}
#pragma fp_contract on
extern void *lbl_1_data_125360[];
#pragma function_align 4
#pragma fp_contract off
/* Rates a player for a position: part his bat, part his glove. */
s32 Lineup_CalcFielderRating(u32 arg0, u8 *arg1, s32 arg2) {
    unsigned int kind;
    s32 a;
    s32 first;
    s32 second;
    s32 idx;
    u32 j;
    u32 best;
    u32 k;
    s32 r;

    kind = arg2;
    if (kind == 0) {
        kind = arg1[0x62];
    }
    a = 0;
    best = 0;
    for (j = 9; j > 0; j--) {
        k = j - 1;
        if (k > 8) {
            k = 8;
        }
        if (arg1[0xC4 + k] >= best) {
            best = arg1[0xC4 + k];
            a = j;
        }
    }
    first = ((s32 (*)(u8 *, s32))lbl_1_data_125360[a])(arg1, a);
    idx = kind;
    if (kind == 0) {
        idx = arg1[0x62];
    }
    second = ((s32 (*)(u8 *))lbl_1_data_125330[idx])(arg1);
    switch (arg0) {
    default:
        if ((u32)(kind - 1) <= 1) {
            r = 0.3f * (f32)first + 0.7f * (f32)second;
        } else {
            r = 0.4f * (f32)first + 0.6f * (f32)second;
        }
        break;
    case 1:
        if ((u32)(kind - 1) <= 1) {
            r = 0.4f * (f32)first + 0.6f * (f32)second;
        } else {
            r = 0.5f * (f32)first + 0.5f * (f32)second;
        }
        break;
    case 2:
        if ((u32)(kind - 1) <= 1) {
            r = 0.2f * (f32)first + 0.8f * (f32)second;
        } else {
            r = 0.3f * (f32)first + 0.7f * (f32)second;
        }
        break;
    }
    return r;
}
#pragma fp_contract on
#pragma function_align reset

void * lbl_1_data_125330[11] = {
    (void *)Lineup_RatePitcher, (void *)Lineup_RatePitcher, (void *)Lineup_RateCatcher,
    (void *)Lineup_RateFirstBase, (void *)Lineup_RateSecondBase, (void *)Lineup_RateThirdBase,
    (void *)Lineup_RateShortstop, (void *)Lineup_RateLeftField, (void *)Lineup_RateCenterField,
    (void *)Lineup_RateRightField, (void *)Lineup_RateDesignatedHitter
};
void * lbl_1_data_125360[10] = {
    (void *)Lineup_RateLowerSpot, (void *)Lineup_RateLeadoff, (void *)Lineup_RateSecondSpot,
    (void *)Lineup_RateThirdSpot, (void *)Lineup_RateCleanup, (void *)Lineup_RateFifthSpot,
    (void *)Lineup_RateLowerSpot, (void *)Lineup_RateLowerSpot, (void *)Lineup_RateLowerSpot,
    (void *)Lineup_RateLowerSpot
};
/* four numbers that no code left in the file reads */
const s32 lbl_1_rodata_26150[4] = { 9, 9, 9, 20 };
