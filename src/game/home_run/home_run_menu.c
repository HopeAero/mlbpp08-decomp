/* Functions from 0x002DEA34 to 0x00330F84 of ovl_main, found by decomp-toolkit. */
#include "common.h"
extern void *HomeRunMenu_GetText(s32 arg0);
extern int fn_1_32EEF0(u8 c);
extern int fn_1_32EEA0(u8 c);
extern u8* gHomeRunMode[];
extern s32 Replay_IsIdle(s32 arg0);
extern void *FeatBanner_New(void *arg0);
extern void *InningBoard_Add(void *arg0, s32 arg1, f32 arg2, f32 arg3);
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
extern Tri323960 lbl_1_data_125A60;
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec4f323834;
extern Tri323960 lbl_1_data_125A3C;
extern Tri323960 lbl_1_data_125A54;
extern void Vec_Divide(f32 *, void *, f32);
extern s32 __ptmf_cmpr(void *, void *);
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
extern const u8 lbl_1_rodata_25FE8[];
extern const u8 lbl_1_rodata_25FE0[];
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
class Cam3232C4;
typedef void (Cam3232C4::*Cam3232C4Fn)();
class Cam3232C4 {
public:
    u8 pad0[0xC8];
    s32 frame;
    s32 frameCount;
    Cam3232C4Fn update;
};
extern "C" s32 __ptmf_test(void *);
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
extern "C" void *Memory_New(u32);
extern "C" void *ModelNode_Init(void *obj);
static inline void *NewModel315FE8(void) {
    void *p = Memory_New(0x110);
    if (p != 0) {
        p = ModelNode_Init(p);
    }
    return p;
}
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

static V16E s_2F3554_dst[7];
static V12D s_2F3554_src0;
static V12D s_2F3554_src1;
static V12D s_2F3554_src2;
static V12D s_2F3554_src3;
static V12D s_2F3554_src4;
static V12D s_2F3554_src5;
static V12D s_2F3554_src6;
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
static V16E s_2F391C_dst[7];
static V12D s_2F391C_src0;
static V12D s_2F391C_src1;
static V12D s_2F391C_src2;
static V12D s_2F391C_src3;
static V12D s_2F391C_src4;
static V12D s_2F391C_src5;
static V12D s_2F391C_src6;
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

static V16E s_2F63B4_dst[6];
static V12D s_2F63B4_src0;
static V12D s_2F63B4_src1;
static V12D s_2F63B4_src2;
static V12D s_2F63B4_src3;
static V12D s_2F63B4_src4;
static V12D s_2F63B4_src5;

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
extern u8 Injury_FindFielder(void);
extern u8 Injury_FindRunner(void);
extern u8 Injury_IsBatterInjured(void);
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

static V16E s_2F8534_dst[31];
static V12D s_2F8534_src0;
static V12D s_2F8534_src1;
static V12D s_2F8534_src2;
static V12D s_2F8534_src3;
static V12D s_2F8534_src4;
static V12D s_2F8534_src5;
static V12D s_2F8534_src6;
static V12D s_2F8534_src7;
static V12D s_2F8534_src8;
static V12D s_2F8534_src9;
static V12D s_2F8534_src10;
static V12D s_2F8534_src11;
static V12D s_2F8534_src12;
static V12D s_2F8534_src13;
static V12D s_2F8534_src14;
static V12D s_2F8534_src15;
static V12D s_2F8534_src16;
static V12D s_2F8534_src17;
static V12D s_2F8534_src18;
static V12D s_2F8534_src19;
static V12D s_2F8534_src20;
static V12D s_2F8534_src21;
static V12D s_2F8534_src22;
static V12D s_2F8534_src23;
static V12D s_2F8534_src24;
static V12D s_2F8534_src25;
static V12D s_2F8534_src26;
static V12D s_2F8534_src27;
static V12D s_2F8534_src28;
static V12D s_2F8534_src29;
static V12D s_2F8534_src30;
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

extern const u8 lbl_1_rodata_25FC8[];
extern s8 Traits_HasPoorSetPosition(void *);
extern s32 Lineup_FindBestStarter(u8 *, s32, u32, u32, u8 *);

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

extern s32 Random_GetRange(s32, s32);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern void Lineup_RankHitters(u8 *, s32, u32, u8 *);
extern s32 Lineup_PickStarter(u8 *, s32, u32, u8 *);
extern void Lineup_PickFielders(u8 *, s32, u32, u8 *);
extern void Lineup_ImproveFielders(u8 *, s32, u32, u8 *);
extern u8 Lineup_PickForBattingSpot(u8 *, s32, u32, u8, u8 *);
extern const u8 lbl_1_rodata_25FD4[];
#pragma optimize_for_size on

#pragma optimize_for_size reset

extern u32 Lineup_FindBestFielder(u8 *, s32, u32, u8, u8 *);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern void *lbl_1_data_125330[];
extern const u8 lbl_1_rodata_25FE8[];
extern const u8 lbl_1_rodata_25FE0[];
extern u32 Traits_HasPivotMan(u32 *);

extern void *lbl_1_data_125360[];
#pragma fp_contract off

#pragma fp_contract on

extern void *FileData_GetAddress(void *, void *);
extern void Camera_SetFov(void *, f32);
extern void Camera_SetChanged(void *, int);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern const f32 lbl_1_rodata_261D0;
extern const f32 lbl_1_rodata_261D4[];
extern void *gScoreCard[];
extern void *SceneMan_Destroy(void *, s32);
extern void *SceneParty_Destroy(void *, s32);
extern void ScoreCard_FreeParts(void *);
extern void FieldScene_Release(void *);
extern s32 Rand_Range(s32);

#pragma cplusplus on

#pragma cplusplus reset

extern void *FileList_New();
extern void ModelSet_Create(void *);
extern const u8 lbl_1_data_1254D0[];

#pragma cplusplus on

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void *ModelNode_Init(void *obj);
extern "C" void *FileData_LoadModel(s32 file, s32 id);
extern "C" void *ModelNode_SetModel(void *obj, void *res);
extern "C" void *RenderState_Create(void);
extern "C" void RenderState_SetCulling(void *state, s32 mode);
extern "C" void ModelNode_SetRenderState(void *obj, void *state);
#pragma cplusplus on
#pragma push
#pragma dont_inline off
#pragma auto_inline off
#pragma use_lmw_stmw on

#pragma pop
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
class V316768 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual s32 vf20(void *);
    virtual s32 vf24(void *);
};

#pragma cplusplus on
extern "C" s32 MatchLoad_GetLayer(s32, s32);
extern "C" void *Scene_Init(void *);
extern "C" void *Node_Init(void *);
extern "C" void *GameRoot_GetScreenLayer(void);

#pragma cplusplus reset

#pragma cplusplus on
static inline f32 *Set3168CC(f32 *v, f32 x, f32 y, f32 z, f32 w) { v[0] = x; v[1] = y; v[2] = z; v[3] = w; return v; }
extern "C" void *Camera_Create(void *);
extern "C" void Camera_SetLookAt(void *, f32 *, f32 *, f32 *);
extern "C" void Camera_SetClearsDepth(void *, s32);
extern "C" void Camera_SetWideAspect(void *);
#pragma dont_inline off
#pragma inline_depth(smart)

#pragma dont_inline on
#pragma cplusplus reset

extern "C" const f32 lbl_1_rodata_261F4;
extern "C" void *AmbientLight_Init(void *);
extern "C" void *DirectionalLight_Init(void *);
extern "C" void Node_SetColor(void *, void *);
extern "C" void Vec4_Set(void *, f32, f32, f32, f32);
extern "C" void Vec_NormalizeSelf(void *);

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern u8 gFieldSpots[];

extern void Player_Destroy(void);
extern void __destroy_new_array(void *, void *);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SceneMan_Dress(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);

extern "C" void *gStadium;
extern "C" f32 *Ballpark_GetFieldingDugout(void *);
extern "C" f32 *Ballpark_GetBattingDugout(void *);
extern "C" s32 SceneMan_IsWayToDugoutClear(void *, s32);
extern "C" void SceneMan_WalkTo(void *, void *, s32, s32);
#pragma dont_inline off

#pragma dont_inline reset
#pragma cplusplus reset


#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

extern s32 DressedFieldModel_GetMotionLength(u8 *arg0);
extern s32 DressedFieldModel_AdvanceMotion(u8 *arg0, int arg1, f32 arg2);
extern int Random_GetBelow_8005F600(int);

#pragma cplusplus on
extern "C" void DressedModel_Create(void *);
extern "C" u8 lbl_1_data_1255F0[];

#pragma cplusplus reset

extern void DressedModel_Create(void *);
extern u8 lbl_1_data_1255F0[];

extern void DressedModel_Destroy(void *, int);

#pragma cplusplus on
extern "C" int Model_Init(void *);
extern "C" void Model_SetLoadsOwnFiles(void *, s32);
extern "C" void Model_SetDetail(void *, s32);
extern "C" void Model_SetShadowMode(void *, s32);
extern "C" void Model_DressPlayer(void *);
extern "C" const f32 lbl_1_rodata_26298;

#pragma cplusplus reset

#pragma cplusplus on
class Vt31D254 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };
#pragma cplusplus reset
extern const f32 lbl_1_rodata_2630C[12];
extern void Effect_SwingPressure(void);
extern void Effect_ForgetMarkedFielder(void);
extern s32 Effect_SpinRegret(void *);
extern void *gField;
extern u8 lbl_1_bss_11FF8[8];
extern s32 FlipSprite_GetAge(void *);
extern void FlipSprite_SetUpdateFunc(void *, s32);
extern void FlipSprite_SetEndFunc(void *, s32);
extern void Anim_UpdateBlend();
extern s32 Anim_Advance(void *, int, int, int, float);
extern s32 Anim_GetLength(void *, int, int);
extern f32 *FlipSprite_GetWork(void *);
extern f32 *FlipSprite_GetModelNode(void *);
extern f32 Random_GetFloatAroundZero(f32);
extern void *FlipSprite_Create(void *);
extern void FlipSprite_Load(void *, s32, s32, s32, s32, s32);
extern void FlipSprite_Show(void *, s32);
extern void FlipSprite_SetLifetime(void *, s32);
extern void Node_SetDrawPass(void *, s32);
void Effect_SetPlace(s32 unused, f32 *out, f32 x, f32 y, f32 z);
extern const f32 lbl_1_rodata_26340;
extern const f32 lbl_1_rodata_262FC;
extern const f32 lbl_1_rodata_26300[3];
extern const f32 lbl_1_rodata_262C4;
extern void FlipSprite_SetBillboard(void *, s32);
extern void *RenderState_GetAlphaTested(void);
extern void ModelNode_SetRenderState(void *, void *);
extern const f32 lbl_1_rodata_262A8;
extern const f32 lbl_1_rodata_262D8;
extern f32 lbl_1_data_125658[16];
extern f32 lbl_1_data_125698[5];
extern s32 FlipSprite_GetFrame(void *);
extern f32 FlipSprite_GetSpeed(void *);
extern f32 Node_GetAlpha(void *);
extern void Node_SetAlpha(void *, f32);

extern void Anim_SetMirrored(void *);

extern u8 lbl_1_bss_11FE8[8];
void Effect_ForgetPitcherMark(void);

extern u8 lbl_1_bss_11FEA[8];
void Effect_ForgetHeavyPressure(void);

extern u8 lbl_1_bss_11FE9[8];
void Effect_ForgetPressure(void);

extern u8 lbl_1_bss_11FEB[8];
void Effect_ForgetPitcherPuffs(void);

s32 Effect_GrowFootDust(void *);

extern void *Node_Init(void *);
extern void *GameRoot_GetWorldLayer(void);
typedef struct {
    void *a;
    void *b;
} ResPair31A354;
typedef struct {
    void **vtbl;
    u8 pad4[0x34];
    void *obj38;
    u8 flag3C;
    u8 pad3D[0xA3];
    ResPair31A354 res[7]; /* 0xE0 */
} ResObj31A354;
static inline void SetResA31A354(ResObj31A354 *self, u32 i, void *res) {
    self->res[i].a = res;
}
static inline void SetResB31A354(ResObj31A354 *self, u32 i, void *res) {
    self->res[i].b = res;
}
#pragma push
#pragma dont_inline off

#pragma pop

#pragma cplusplus on

#pragma cplusplus reset

void *Effect_CreateSet(void *);
void Screen_MoveNode(void *, void *, s32);
void Screen_DetachNode(void *);

extern void Effect_StartDustAt(void *, s32, f32, f32, f32, f32, f32, f32);
extern void Angle_WrapVec3(f32 *);
extern void Node3D_SetChanged(void *, s32);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern const f32 lbl_1_rodata_2633C[12];
extern void Effect_SwingHeavyPressure(void);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

extern const f32 lbl_1_rodata_262AC[];
extern const f32 lbl_1_rodata_26344;
extern void *gMatchEndScene[];
extern void *MatchEndScene_Create(void *, void *);
#pragma cplusplus reset

#pragma cplusplus reset

extern f32 lbl_1_rodata_263F8;
extern s32 RecordedCamera_Advance(void *);
extern s32 RecordedCamera_SetFrame(void *, s32, s32);

extern s32 MatchLooks_IsSceneDone(void *);
extern void MatchLooks_StartForScene(void *, void *, void *, s32, s32);

void ModelSet_Destroy(void *, s32);
extern const f32 lbl_1_rodata_26378;
extern const f32 lbl_1_rodata_2637C;

#pragma use_lmw_stmw reset

extern f32 lbl_1_rodata_263F8;

extern void BatModel_Create(void *);
extern const f32 lbl_1_rodata_26404;

#pragma use_lmw_stmw on

#pragma cplusplus on

#pragma optimize_for_size on
extern "C" s32 BatModel_IsVisible(void *);
extern "C" void Model_GetBoneTransform(void *, void *, s32);
extern "C" void BatModel_SetTransform(void *, void *);

extern u8 lbl_1_data_125808[];

#pragma optimize_for_size reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern void MatchIntro_StartWarmUp(void *);
extern void FieldScene_RequestFiles(void *);
extern void FileList_AddFile(void *, int);
extern void FileList_SetLoading(void *, int);
extern void MatchTitle_RequestFiles(void);
extern void *Task_Start(void *, void *, s32);
extern void *MatchIntro_Create(void *, void *);
extern void *lbl_1_bss_12008[];

extern u8 lbl_1_data_1259F0[];
void *MatchIntroCamera_Create(u8 *arg0);

extern void MatchTitle_FreeFiles(void);
#pragma cplusplus on

#pragma cplusplus reset

extern f32 Stadium_SetTurfDetail(f32);
extern void Announcer_CallSituation(void);
extern s32 CommentaryTask_GetFramesLeft(void *);
extern void CommentaryTask_CallMatchIntro(void *);
extern void Announcer_IntroduceTeams(void *, s32, s32);
extern s32 FileList_IsLoading(void *);

extern s32 MatchIntro_ShouldEnd(u8 *);
extern const f32 lbl_1_rodata_26484;
extern s32 MatchTitle_GetKind(void);
extern s32 fn_1_2AB34C(void *);
extern s32 fn_1_2AB354(void *);
extern f32 *Math_SetVec4(f32 *, f32, f32, f32);
extern void SceneMan_TurnTo(void *, f32 *);
extern void SceneMan_Update(void *);
extern s32 MatchIntro_IsShotOver(u8 *);
extern void IntroBoard_CloseTitle(u8 *);
extern void MatchIntro_StartSecondView(u8 *);
extern void MatchIntro_Leave(u8 *);
extern s32 MatchIntroCamera_Update(void *, void *);
extern void MatchIntro_UpdateRunOut(u8 *);
extern void MatchIntro_UpdateSecondView(u8 *);
extern void MatchIntro_UpdateLineupView(u8 *);
extern void MatchIntro_UpdateFielders(u8 *);
extern void MatchIntro_UpdateMoundView(u8 *);
extern void MatchIntro_UpdateWarmUp(u8 *);

s32 MatchIntro_GetShotFramesLeft(u8 *arg0);
void IntroBoard_Close(u8 *arg0);
void MatchIntro_StartLineupView(u8 *arg0);
extern s32 fn_1_2AB34C(void *);
extern s32 fn_1_2AB354(void *);
extern f32 *Math_SetVec4(f32 *, f32, f32, f32);
extern void SceneMan_TurnTo(void *, f32 *);
extern void SceneMan_Update(void *);
extern const f32 lbl_1_rodata_26484;

extern void MatchIntroCamera_StartSecondView(void *);
extern void *Scene_GetCamera(void *, s32);
extern void CameraDirector_UseCamera(void *, void *);
extern void Camera_SaveProjection(void *);

extern void MatchIntroCamera_StartLineupView(void *);
extern s32 fn_1_2AB80C(void *);
extern void Stadium_SetCrowdLevel(void *, s32);
extern void *fn_1_2AB800(void);
extern void *GameRoot_GetFrontLayer(void *);
extern s32 LineupIntro_New(void *, void *, s32);
extern void CommentaryTask_CallFirstLineup(void *);

extern void LineupIntro_SetVisible(void *, s32);
extern void MatchIntro_PickNextFielder(void *);
extern void MatchIntro_ShowFielder(void *);
extern s32 fn_1_2AB34C(void *);
extern s32 fn_1_2AB354(void *);
extern f32 *Math_SetVec4(f32 *, f32, f32, f32);
extern void SceneMan_TurnTo(void *, f32 *);
extern void SceneMan_Update(void *);
extern const f32 lbl_1_rodata_26484;

void fn_1_2AACB4(void *, V16A);

void fn_1_2AEA24(void *);
void fn_1_2AACBC(void *);
void *MatchIntroCamera_StartMoundView(void *);

extern s32 rand(void);
void MatchIntro_CopyShot(S322D3C *__restrict arg0, S322D3C *__restrict arg1);

#pragma cplusplus on

extern "C" s32 Fade_IsPictureVisible(void);

#pragma cplusplus reset

extern void *Vec_AddSelf(void *, void *);
#pragma dont_inline on

#pragma dont_inline reset

extern void *MatchIntroCamera_Destroy(void *, int);
extern void *FieldScene_Destroy(void *, int);

void *RecordedCamera_Destroy(void *, int);

#pragma cplusplus on

#pragma cplusplus reset

extern void *Vec_AddSelf(void *, void *);
extern void Vec_Subtract(f32 *, void *, void *);
extern void *Mtx_SetIdentity(void *);
extern f32 *Mtx_RotateY(void *, f32);
extern void Mtx_MultVec4(f32 *, void *, void *);
extern void Vec_Add(f32 *, void *, void *);

extern u8 lbl_1_bss_12010;
extern u8 (*lbl_1_data_125A78[])(void);

extern void Match_NextPhaseStep(void);

extern u8 *lbl_1_bss_23118_p;
extern void Ballpark_SetTimeOfDay(void *, u32, u32, void *);
extern void SideChange_ChooseAtBatStart(void);
extern void Match_SetPhaseStep(s32);

#pragma dont_inline off
static inline void Init3241D4(void) {
    s32 i;
    gMatch[0x1E] = 0;
    gMatch[0x1F] = 0;
    for (i = 0; i < 5; i++) {
        gMatch[0x3E + i] = 0xFF;
        gMatch[0x43 + i] = 0;
        gMatch[0x48 + i] = 0xFF;
    }
}

#pragma dont_inline reset
#pragma dont_inline off
static inline void Init324300(void) {
    s32 i;
    gMatch[0x1E] = 0;
    gMatch[0x1F] = 0;
    for (i = 0; i < 5; i++) {
        gMatch[0x3E + i] = 0xFF;
        gMatch[0x43 + i] = 0;
        gMatch[0x48 + i] = 0xFF;
    }
}

#pragma dont_inline reset
void Decision_UpdateReliefWin(void); void Match_AssignSides(void); void AtBat_SetView(void); void Match_StartTiebreak(void); void CommentaryTask_ResetSide(void *); void Announcer_CallSideChange(void *);

extern void Match_CloseResults(void);
extern void QuickPlay_CopyView(void);
extern void Decision_Finish(void);
extern void Match_NoteWinner(void);
extern void Match_SumErrors(void);
extern void Match_PlayEndCheer(void);
extern void Match_PickHeroes(void);
extern void Match_SetPhase(s32 arg0);

extern void Match_Finish(void);

void Match_PickBattingHero(void); void Match_PickPitchingHero(void); void Match_PickAllStarMvp(void);

unsigned char Match_CheckOwnPart(void *arg0);
extern s32 Match_IsSuccessMode(void);
extern s32 Match_IsSeasonMode(void);
extern s32 Match_IsLifeMode(void);
extern u8 SuccessMatch_IsPlayedWhole(void);
extern void Match_SetPhase(s32);

extern s32 Match_IsSeasonMode(void);
extern s32 Match_IsLifeMode(void);
extern u8 SuccessMatch_IsPlayedWhole(void);
extern void Match_SetPhase(s32);

extern void *LifeSeason_GetSettings(void);
extern u32 LifeSettings_GetAutoRunning(void *);
extern u16 Life_GetPlayerId(void);

extern s32 Life_IsPitcher(void);
extern s32 LifeSettings_GetAutoPitcherBatting(void *);

extern void* fn_1_B1990(void);

void* fn_1_32764C(void);
extern u32 fn_1_327640(u32*);
extern u32 fn_1_327694(u32*);

extern s32 fn_1_1CBA58(void);
extern s32 fn_1_1CBA60(void);

#pragma cplusplus on
#ifndef VT327B3C_DEFINED
class Vt327B3C {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(void *);
};
#endif
extern "C" Vt327B3C *PadManager_GetRemote(void *, s32);
extern "C" Vt327B3C *PadManager_GetGcPad(void *, s32);
extern "C" void fn_80010CB8(void *, s32);
extern "C" s32 fn_1_17C268(void);
#pragma cplusplus reset

extern u32 SuccessMatch_IsSpecialKind(void);

#pragma cplusplus on

#pragma cplusplus reset

#pragma function_align 4
typedef struct E328324 { u8 id; u8 pad[0x17]; } E328324;
typedef struct G328324 { u8 pad[0x19F38]; E328324 e[4]; } G328324;

#pragma function_align reset
#pragma function_align 4
typedef struct G328148 { u8 pad[0x19F08]; u8 id; } G328148;

#pragma function_align reset



#pragma function_align 4

#pragma function_align reset
#pragma function_align 4

#pragma function_align reset

#pragma function_align 4

#pragma function_align reset

u32 Lineup_CountInjuredFielders(u8 *arg0);

static inline u8 *GetTableEntry328CA4(u8 *table, s32 index) {
    return table + index * 6;
}

#pragma dont_inline off

#pragma dont_inline reset

typedef struct { u8 v[3]; } A3292C8;
typedef struct { u8 v[4]; } B3292C8;
#pragma legacy_struct_alignment on
#define G gMatch
#define CFG ((u8 *)gGameState)

#undef G
#undef CFG
#pragma legacy_struct_alignment reset

extern u8 lbl_1_bss_25A18[8];
int fn_1_329AD8(void);

void *Stadium_Get(void);
void Ballpark_ChangeWind(void *, s32);

extern s32 Ballpark_SetRain(void *, s32, s32, s32);

extern void Math_SwapInts(s32 *, s32 *);
extern s32 Practice_IsFielding(void);

#pragma push
#pragma dont_inline off
#pragma inline_depth(8)

#pragma pop

extern void Match_FillSlot(u8 *dst, u8 *src, u8 idx);

/* Fills a slot from the team member at batting-order position `order`. */
static inline void SetSlotFromOrder(u8 *dst, u8 *team, s32 order) {
    Match_FillSlot(dst, team, (team + order * 6)[8]);
}

#pragma push
#pragma dont_inline off
#pragma inline_depth(8)

#pragma pop
extern void Announcer_UpdateMatchSetup(void *);
extern void Match_Setup(void);
extern void AtBat_ResetStates(void);
extern void Match_InitPitcherStamina(void);
extern u8 Player_GetRecordTeam(void *);
extern void Match_FillSlot(u8 *dst, u8 *src, u8 idx);

s32 Lineup_GetNextSpot(s32);
void Stats_AddOne(u8 *);
void Match_RefreshBatter(void);
void Match_ChangeWeather(void);
void Match_ApplyPlaySettings(void);
void CpuSub_SetStep(s32);
void Ballpark_UpdateScoreboard(void *, s32);

extern void AtBat_SetState(s32);
extern void Match_NextBatter(void);
void Match_KeepBatter(void);
void Match_EndBatterTurn(void);

extern s32 Match_IsLeagueMode(void);
extern void *Season_GetCalendar(void);
extern s32 Season_IsAllStarDay(void *);
extern s32 *League_GetSaveData(void);
extern u8 *gMatchSeasonTotals;

typedef struct { u8 pad0[2]; u16 unk2; u8 pad4[0x52 - 4]; } Rec32BA68;
typedef struct { Rec32BA68 e[44]; } Side32BA68;
typedef struct { u8 unk0; u8 pad1[0x5A - 1]; } Bonus32BA68;

static inline s32 IsOffline32BA68(void) {
    if (!Match_IsSeasonMode() && !Match_IsLeagueMode() && !Match_IsLifeMode()) {
        return 1;
    }
    return 0;
}

static inline s32 HasBonus32BA68(void) {
    if (Match_IsSeasonMode() || Match_IsLifeMode()) {
        if (Season_IsAllStarDay(Season_GetCalendar())) {
            return 0;
        }
        return 1;
    }
    if (Match_IsLeagueMode()) {
        if (*League_GetSaveData() == 1) {
            return 0;
        }
        return 1;
    }
    return 0;
}

typedef struct { u8 b; u8 r[0x2F]; } F32B2D4; typedef struct { u8 pad[0xDDD8]; F32B2D4 f[2][40]; } S32B2D4;
typedef struct { u16 v; u8 r[0x2A]; } E32B2D4;
typedef struct { u8 pad[0x1C30]; E32B2D4 e[8]; } T32B2D4;
#pragma dont_inline off
#pragma always_inline on
static inline s32 Check32B2D4(void) {
    if (Match_IsSeasonMode() == 0 && Match_IsLeagueMode() == 0 && Match_IsLifeMode() == 0) return 1;
    return 0;
}
static inline s32 Flag32B2D4(void) {
    if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
        if (Season_IsAllStarDay(Season_GetCalendar()) != 0) return 0;
        return 1;
    } else if (Match_IsLeagueMode() != 0) {
        if (*League_GetSaveData() == 1) return 0;
        return 1;
    }
    return 0;
}
extern void fn_1_4E282C(u8 *, s32, u8);

#pragma always_inline reset
#pragma dont_inline reset
typedef struct { u8 b; u8 r[0x2F]; } F32B464; typedef struct { u8 pad[0xDDDA]; F32B464 f[2][40]; } S32B464;
typedef struct { u16 v; u8 r[0x2A]; } E32B464;
typedef struct { u8 pad[0x1C30]; E32B464 e[8]; } T32B464;
#pragma dont_inline off
#pragma always_inline on
static inline s32 Check32B464(void) {
    if (Match_IsSeasonMode() == 0 && Match_IsLeagueMode() == 0 && Match_IsLifeMode() == 0) return 1;
    return 0;
}
static inline s32 Flag32B464(void) {
    if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
        if (Season_IsAllStarDay(Season_GetCalendar()) != 0) return 0;
        return 1;
    } else if (Match_IsLeagueMode() != 0) {
        if (*League_GetSaveData() == 1) return 0;
        return 1;
    }
    return 0;
}

#pragma always_inline reset
#pragma dont_inline reset

#pragma dont_inline off

#pragma dont_inline reset
#pragma push
#pragma dont_inline off
#pragma inline_depth(8)
extern s32 Match_IsSeasonMode(void);
extern s32 Match_IsLeagueMode(void);
extern s32 Match_IsSuccessMode(void);
extern s32 Match_IsLifeMode(void);
extern s32 *League_GetSaveData(void);
extern void fn_1_4E282C(u8 *, s32, u8);
extern void *Season_GetCalendar(void);
extern s32 Season_IsAllStarDay(void *);
typedef struct { u8 pad0[8]; u16 v; u8 padA[0x48]; } Player_32BBE0;
typedef struct { Player_32BBE0 p[0x2C]; } Team_32BBE0;
static inline Team_32BBE0 *T_32BBE0(s32 side) { return (Team_32BBE0 *)gMatchSeasonTotals + side; }
static inline s32 IsAlone_32BBE0(void) {
    if (!Match_IsSeasonMode() && !Match_IsLeagueMode() && !Match_IsLifeMode()) return 1;
    return 0;
}
static inline s32 IsBonus_32BBE0(void) {
    if (Match_IsSeasonMode() || Match_IsLifeMode()) {
        if (Season_IsAllStarDay(Season_GetCalendar())) return 0;
        return 1;
    }
    if (Match_IsLeagueMode()) {
        if (*League_GetSaveData() == 1) return 0;
        return 1;
    }
    return 0;
}

#pragma pop
#pragma push
#pragma dont_inline off
#pragma inline_depth(8)
extern s32 Match_IsSeasonMode(void);
extern s32 Match_IsLeagueMode(void);
extern s32 Match_IsSuccessMode(void);
extern s32 Match_IsLifeMode(void);
extern s32 *League_GetSaveData(void);
extern void fn_1_4E282C(u8 *, s32, u8);
extern void *Season_GetCalendar(void);
extern s32 Season_IsAllStarDay(void *);
typedef struct { u8 pad0[0xA]; u16 v; u8 padC[0x46]; } Player_32BDB8;
typedef struct { Player_32BDB8 p[0x2C]; } Team_32BDB8;
static inline Team_32BDB8 *T_32BDB8(s32 side) { return (Team_32BDB8 *)gMatchSeasonTotals + side; }
static inline s32 IsAlone_32BDB8(void) {
    if (!Match_IsSeasonMode() && !Match_IsLeagueMode() && !Match_IsLifeMode()) return 1;
    return 0;
}
static inline s32 IsBonus_32BDB8(void) {
    if (Match_IsSeasonMode() || Match_IsLifeMode()) {
        if (Season_IsAllStarDay(Season_GetCalendar())) return 0;
        return 1;
    }
    if (Match_IsLeagueMode()) {
        if (*League_GetSaveData() == 1) return 0;
        return 1;
    }
    return 0;
}

#pragma pop


void Player_GetOtherPosition(void);

#pragma opt_propagation off
#pragma dont_inline off
static inline u8 Clamp32BF94(u8 v, u8 lo, u8 hi) {
    if (v < lo) {
        v = lo;
    }
    if (v > hi) {
        v = hi;
    }
    return v;
}
static inline s32 Get32BF94(u8 *p, s32 v) {
    if (v != 0) {
        v = p[Clamp32BF94(v, 1, 9) + 0x62];
    }
    return v;
}

#pragma dont_inline reset
#pragma opt_propagation reset
#pragma optimize_for_size on
#pragma use_lmw_stmw off

#pragma optimize_for_size reset
#pragma use_lmw_stmw reset

extern void AtBatScene_HidePitchName(void *);
extern void AtBatScene_ClearPitchHint(void *);
extern void Hud_ShowCall(s32);
extern s32 Practice_IsSingleSkill(void);
extern s32 Match_IsFullMatch(void);
extern void AtBatScene_RefreshPitcherPanel(void *);
extern void AtBatScene_RefreshBatterPanel(void *);
extern void AtBatScene_RefreshSkillStrip(void *);
extern void AtBatScene_ShowPitchCount(void *);
extern void AtBatScene_ShowRunnerPanels(void *);

extern void Screen_DetachNode(void *);
#pragma cplusplus on

#pragma cplusplus reset

extern f32 lbl_1_rodata_26600[];
extern s32 MatchLooks_IsMatchEndDone(void *);
extern void ResultScene_ShowHeroes(void *);
extern void HeroModel_Update(void *);

#pragma cplusplus on
struct V32D594 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(s32 arg1, s32 arg2, s32 arg3);
};
#pragma cplusplus reset
typedef struct {
    s32 v[6];
} Ids32D594;

void Player_GetOtherPosition(void);
void FieldScene_RequestFiles(void *);
void FileList_AddFile(void *, int);
void FileList_AddFile(void *, int);
void FileList_SetLoading(void *, int);

typedef struct { f32 x; u32 y; } R32D2FC;
extern R32D2FC Ballpark_GetDugoutSpot(void *, s32);
s32 (ResultScene_NeedsLook)(u8 *arg0, void *arg1);
typedef struct { f32 v[4]; } __attribute__((aligned(16))) V32CD84;
typedef struct { u8 *list; u8 a; u8 b; u8 pad[10]; } T32CD84;
typedef struct { u8 p0[0x19EF8]; u8 *p19ef8; u8 *p19efc; u8 p1[0x1A070 - 0x19F00]; T32CD84 side[2]; } G32CD84;
#define GL32CD84 ((G32CD84 *)gMatch)
#define CAM32CD84(off) (*(f32 *)((u8 *)gField + (off)))

#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma dont_inline off
#pragma cplusplus on
struct V32D2FC { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
inline void Call32D2FC(void *o) { ((V32D2FC *)o)->vf10(1); }
#pragma cplusplus reset
typedef struct { u8 pad[0x1A0C]; void *list[6]; } S32D2FC;

#pragma dont_inline reset

#pragma cplusplus on
extern "C" void DressedFieldModel_SetClip(u8 *arg0, s32 arg1, s32 arg2);
extern "C" void HeroModel_Update(void *);
extern "C" void HeroModel_SetKind(u8 *arg0, int arg1);
extern "C" s32 ResultScene_PickTeammate(u8 *arg0, s32 arg1, s32 *arg2);


#pragma cplusplus reset

extern void Pane_Destroy(void *, int);
extern void *Memory_New(u32);
extern void *DressedFieldModel_Create(void *);
extern int DressedFieldModel_Init(void *, int, int);
extern void Model_SetExpression(void *, int);
extern int Random_GetBelow_8005F600(int);
extern u8 lbl_1_data_125C70[];
extern int lbl_1_data_125C38[];

#pragma cplusplus on
typedef struct { s32 v[4]; } Poses32D6E8;

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
struct V32D8 {
    virtual void vf08(s32 arg);
    virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18();
    virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28();
    virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38();
    virtual void vf3C(); virtual void vf40(); virtual void vf44(); virtual void vf48();
    virtual void vf4C(); virtual void vf50(); virtual void vf54(); virtual void vf58();
    virtual void vf5C();
    virtual s32 vf60(void *arg, s32 flag);
};

#pragma cplusplus reset

#pragma dont_inline on

#pragma cplusplus on
extern "C" void Model_SetGloveShape(void *, s32);
extern "C" void Model_SetExpression(void *, int);
extern "C" void Model_DressPlayer(void *);
extern "C" int lbl_1_data_125C38[];

#pragma cplusplus reset

extern void* lbl_1_data_125CD8[68];

#pragma function_align 4

extern void Player_Copy(void *, void *);
extern void Player_SetSavedNameLetter(void *, s32, u16);
extern void Player_Unpack(void *, void *);
extern void Player_ReadRosterEntry(void *, void *);

/* Reads a player for Home Run mode: from a club, the Arrange teams or the ones made by the user. */
void HomeRunMode_ReadPlayer(void *arg0, s32 arg1, s32 arg2) {
    s32 count;

    Player_Create(arg0);
    memset(arg0, 0, 0xE4);
    if (arg1 >= 0xA6 && arg1 <= 0xAA) {
        Player_Copy(arg0, gMatch + 0xECD0 + (arg2 + (arg1 - 0xA6) * 0x28) * 0xE4);
    } else if (arg1 >= 0x9C && arg1 <= 0x9F) {
        count = Roster_CountTeamPlayers(0);
        arg2 += (arg1 - 0x9C) * 0x28;
        if (arg2 < count) {
            Player_Unpack(arg0, PlayerTable_GetById((u16)Roster_GetTeamPlayerIdAt(0, arg2)));
            Player_ReadRosterEntry(arg0, Roster_GetTeamSlot(0, (s16)arg2));
        } else {
            Player_SetSavedNameLetter(arg0, 0, 0xFFFF);
        }
    } else {
        Player_Unpack(arg0, PlayerTable_GetById((u16)Roster_GetTeamPlayerIdAt(arg1, arg2)));
        Player_ReadRosterEntry(arg0, Roster_GetTeamSlot((u8)arg1, (s16)arg2));
    }
}

#pragma function_align reset
typedef struct S32DD94 { u8 pad0; u8 b1; u8 b2; u8 pad3; u16 h4; u16 pad6; u32 w8; u32 wC; u32 w10; } S32DD94;
/* Packs the progress of Home Run mode in the saved bytes. */
void HomeRunSave_PackSettings(u8 *buf, S32DD94 *s, u16 *pos) {
    buf[*pos] = s->b1;
    (*pos)++;
    buf[*pos] = s->b2;
    (*pos)++;
    buf[*pos] = s->h4;
    (*pos)++;
    buf[*pos] = (u32)s->h4 >> 8;
    (*pos)++;
    buf[*pos] = s->w8;
    (*pos)++;
    buf[*pos] = s->w8 >> 8;
    (*pos)++;
    buf[*pos] = s->wC;
    (*pos)++;
    buf[*pos] = s->wC >> 8;
    (*pos)++;
    buf[*pos] = ((s->w8 >> 16) & 0xFF) | (((s->wC >> 16) & 0xFF) << 4);
    (*pos)++;
    buf[*pos] = s->w10;
    (*pos)++;
    buf[*pos] = s->w10 >> 8;
    (*pos)++;
    buf[*pos] = s->w10 >> 16;
    (*pos)++;
    buf[*pos] = s->w10 >> 24;
    (*pos)++;
}
typedef struct S32DEF8 { u8 b0; u8 b1; u8 b2; u8 b3; u16 h4; u16 h6; u32 w8; u32 wC; u32 w10; } S32DEF8;
/* Reads the progress of Home Run mode from the saved bytes. */
void HomeRunSave_UnpackSettings(u8 *buf, S32DEF8 *s, u16 *pos) {
    s->b1 = buf[*pos];
    (*pos)++;
    s->b2 = buf[*pos];
    (*pos)++;
    s->h4 = buf[*pos];
    (*pos)++;
    s->h4 = s->h4 | (buf[*pos] << 8);
    (*pos)++;
    s->w8 = buf[*pos];
    (*pos)++;
    s->w8 |= buf[*pos] << 8;
    (*pos)++;
    s->wC = buf[*pos];
    (*pos)++;
    s->wC |= buf[*pos] << 8;
    (*pos)++;
    s->w8 |= (buf[*pos] & 0xF) << 16;
    s->wC |= (buf[*pos] & 0xF0) << 12;
    (*pos)++;
    s->w10 = buf[*pos];
    (*pos)++;
    s->w10 |= buf[*pos] << 8;
    (*pos)++;
    s->w10 |= buf[*pos] << 16;
    (*pos)++;
    s->w10 |= buf[*pos] << 24;
    (*pos)++;
}
typedef struct {
    u8 b0;
    u8 b1;
    u16 h[6];
    u16 g[4];
    u8 b16;
    u8 pad17;
    u16 h18;
    u8 b1a;
    u8 b1b;
    u8 b1c;
    u8 pad1d[3];
    u32 w20;
    u8 b24;
} S32E0A0;

/* Packs one record of Home Run mode in the saved bytes. */
void HomeRunSave_PackRecord(u8 *buf, S32E0A0 *s, u16 *pos) {
    s32 i;
    u32 v;
    u32 w;
    u32 mask;

    buf[*pos] = s->b1a; (*pos)++;
    buf[*pos] = s->b1b; (*pos)++;
    buf[*pos] = s->h[0]; *pos += 1;
    buf[*pos] = s->h[1]; *pos += 1;
    buf[*pos] = s->h[2]; *pos += 1;
    buf[*pos] = s->h[3]; *pos += 1;
    buf[*pos] = s->h[4]; *pos += 1;
    buf[*pos] = s->h[5]; *pos += 1;
    w = 0;
    for (i = 0; i < 6; i++) {
        w |= ((s->h[i] & 0x1F00) >> 8) << (i * 5);
    }
    for (i = 0, mask = 0xFF; i < 4; i++) {
        v = w & mask;
        mask <<= 8;
        v = v >> (i * 8);
        buf[*pos] = v;
        *pos += 1;
    }
    buf[*pos] = s->g[0]; (*pos)++;
    buf[*pos] = s->g[1]; (*pos)++;
    buf[*pos] = s->g[2]; (*pos)++;
    buf[*pos] = s->g[3]; (*pos)++;
    w = 0;
    for (i = 0; i < 4; i++) {
        w |= ((s->g[i] & 0x1F00) >> 8) << (i * 5);
    }
    buf[*pos] = w; (*pos)++;
    buf[*pos] = w >> 8; (*pos)++;
    buf[*pos] = s->w20; (*pos)++;
    buf[*pos] = s->w20 >> 8; (*pos)++;
    buf[*pos] = (s->w20 >> 16) & 0xF;
    buf[*pos] |= (s->b1c & 0xF) << 4; (*pos)++;
    buf[*pos] |= (s->b1c >> 4) & 3;
    buf[*pos] |= (fn_1_32EEA0(s->b1) & 0x3F) << 2; (*pos)++;
    buf[*pos] = s->h18; (*pos)++;
    buf[*pos] = (s->h18 >> 8) & 3;
    buf[*pos] |= (s->b16 & 0xF) << 2;
    buf[*pos] |= (s->b0 & 1) << 6;
    buf[*pos] |= (s->b24 & 1) << 7; (*pos)++;
    buf[*pos] = (s->b24 >> 1) & 3; (*pos)++;
}
typedef struct {
    u8 x0; u8 x1; u16 a[10]; u8 x16; u8 pad17; u16 x18; u8 x1a; u8 x1b; u8 x1c; u8 pad1d[3]; u32 x20; u8 x24;
} R32E44C;
/* Reads one record of Home Run mode from the saved bytes. */
void HomeRunSave_UnpackRecord(u8 *src, R32E44C *out, u16 *pos) {
    s32 i;
    u32 v;
    u32 m;
    u8 s;
    out->x1a = src[*pos]; (*pos)++;
    out->x1b = src[*pos]; (*pos)++;
    out->a[0] = src[*pos]; (*pos)++;
    out->a[1] = src[*pos]; (*pos)++;
    out->a[2] = src[*pos]; (*pos)++;
    out->a[3] = src[*pos]; (*pos)++;
    out->a[4] = src[*pos]; (*pos)++;
    out->a[5] = src[*pos]; (*pos)++;
    v = src[*pos]; (*pos)++;
    v |= src[*pos] << 8; (*pos)++;
    v |= src[*pos] << 16; (*pos)++;
    v |= src[*pos] << 24; (*pos)++;
    m = 0x1F;
    s = 0;
    for (i = 0; i < 10; i++) {
        out->a[i] |= ((v & m) >> s) << 8;
        m <<= 5;
        s += 5;
    }
    out->a[6] = src[*pos]; (*pos)++;
    out->a[7] = src[*pos]; (*pos)++;
    out->a[8] = src[*pos]; (*pos)++;
    out->a[9] = src[*pos]; (*pos)++;
    v = src[*pos]; (*pos)++;
    v |= src[*pos] << 8; (*pos)++;
    m = 0x1F;
    s = 0;
    for (i = 0; i < 4; i++) {
        out->a[6 + i] |= ((v & m) >> s) << 8;
        m <<= 5;
        s += 5;
    }
    out->x20 = src[*pos]; (*pos)++;
    out->x20 |= src[*pos] << 8; (*pos)++;
    out->x20 |= (src[*pos] & 0xF) << 16;
    out->x1c = (src[*pos] >> 4) & 0xF; (*pos)++;
    out->x1c |= (src[*pos] & 3) << 4;
    out->x1 = fn_1_32EEF0((src[*pos] >> 2) & 0x3F);
    (*pos)++;
    out->x18 = src[*pos]; (*pos)++;
    out->x18 |= (src[*pos] & 3) << 8;
    out->x16 = (src[*pos] >> 2) & 0xF;
    out->x0 = (src[*pos] >> 6) & 1;
    out->x24 = (src[*pos] >> 7) & 1; (*pos)++;
    out->x24 |= (src[*pos] & 3) << 1; (*pos)++;
}
#pragma opt_common_subs reset
/* Packs all the records of Home Run mode, for both kinds of controller, to save them. */
void HomeRunSave_Pack(void) {
    u16 pos = 0;
    s32 i;
    s32 j;
    s32 n;
    u8 *p;

    for (n = 0; n < 0x139A; n++) {
        lbl_1_bss_12084[n] = 0;
    }
    for (i = 0; i < 11; i++) {
        HomeRunSave_PackRecord(lbl_1_bss_12084, (S32E0A0 *)(gHomeRunMode[0] + i * 0x28 + 0), &pos);
    }
    for (i = 0; i < 10; i++) {
        HomeRunSave_PackRecord(lbl_1_bss_12084, (S32E0A0 *)(gHomeRunMode[0] + i * 0x28 + 0x1B8), &pos);
    }
    for (i = 0; i < 37; i++) {
        HomeRunSave_PackRecord(lbl_1_bss_12084, (S32E0A0 *)(gHomeRunMode[0] + i * 0x28 + 0x348), &pos);
    }
    for (i = 0; i < 37; i++) {
        HomeRunSave_PackRecord(lbl_1_bss_12084, (S32E0A0 *)(gHomeRunMode[0] + i * 0x28 + 0x910), &pos);
    }
    HomeRunSave_PackRecord(lbl_1_bss_12084, (S32E0A0 *)(gHomeRunMode[0] + 0xED8), &pos);
    HomeRunSave_PackSettings(lbl_1_bss_12084, (S32DD94 *)(gHomeRunMode[0] + 0xFEC), &pos);
    for (i = 0; i < 11; i++) {
        HomeRunSave_PackRecord(lbl_1_bss_12084, (S32E0A0 *)(gHomeRunMode[0] + i * 0x28 + 0x1014), &pos);
    }
    for (i = 0; i < 10; i++) {
        HomeRunSave_PackRecord(lbl_1_bss_12084, (S32E0A0 *)(gHomeRunMode[0] + i * 0x28 + 0x11CC), &pos);
    }
    for (i = 0; i < 37; i++) {
        HomeRunSave_PackRecord(lbl_1_bss_12084, (S32E0A0 *)(gHomeRunMode[0] + i * 0x28 + 0x135C), &pos);
    }
    for (i = 0; i < 37; i++) {
        HomeRunSave_PackRecord(lbl_1_bss_12084, (S32E0A0 *)(gHomeRunMode[0] + i * 0x28 + 0x1924), &pos);
    }
    HomeRunSave_PackRecord(lbl_1_bss_12084, (S32E0A0 *)(gHomeRunMode[0] + 0x1EEC), &pos);
    HomeRunSave_PackSettings(lbl_1_bss_12084, (S32DD94 *)(gHomeRunMode[0] + 0x2000), &pos);
}




/* Reads all the records of Home Run mode when the game starts. */
void HomeRunSave_Unpack(void) {
    void fn_1_32EDE8(void);
    extern u8* gHomeRunMode[];
    u16 pos = 0;
    s32 i;
    for (i = 0; i < 11; i++) {
        HomeRunSave_UnpackRecord(lbl_1_bss_12084, (R32E44C *)(gHomeRunMode[0] + i * 0x28 + 0), &pos);
    }
    for (i = 0; i < 10; i++) {
        HomeRunSave_UnpackRecord(lbl_1_bss_12084, (R32E44C *)(gHomeRunMode[0] + i * 0x28 + 0x1B8), &pos);
    }
    for (i = 0; i < 37; i++) {
        HomeRunSave_UnpackRecord(lbl_1_bss_12084, (R32E44C *)(gHomeRunMode[0] + i * 0x28 + 0x348), &pos);
    }
    for (i = 0; i < 37; i++) {
        HomeRunSave_UnpackRecord(lbl_1_bss_12084, (R32E44C *)(gHomeRunMode[0] + i * 0x28 + 0x910), &pos);
    }
    HomeRunSave_UnpackRecord(lbl_1_bss_12084, (R32E44C *)(gHomeRunMode[0] + 0xED8), &pos);
    HomeRunSave_UnpackSettings(lbl_1_bss_12084, (S32DEF8 *)(gHomeRunMode[0] + 0xFEC), &pos);
    for (i = 0; i < 11; i++) {
        HomeRunSave_UnpackRecord(lbl_1_bss_12084, (R32E44C *)(gHomeRunMode[0] + i * 0x28 + 0x1014), &pos);
    }
    for (i = 0; i < 10; i++) {
        HomeRunSave_UnpackRecord(lbl_1_bss_12084, (R32E44C *)(gHomeRunMode[0] + i * 0x28 + 0x11CC), &pos);
    }
    for (i = 0; i < 37; i++) {
        HomeRunSave_UnpackRecord(lbl_1_bss_12084, (R32E44C *)(gHomeRunMode[0] + i * 0x28 + 0x135C), &pos);
    }
    for (i = 0; i < 37; i++) {
        HomeRunSave_UnpackRecord(lbl_1_bss_12084, (R32E44C *)(gHomeRunMode[0] + i * 0x28 + 0x1924), &pos);
    }
    HomeRunSave_UnpackRecord(lbl_1_bss_12084, (R32E44C *)(gHomeRunMode[0] + 0x1EEC), &pos);
    HomeRunSave_UnpackSettings(lbl_1_bss_12084, (S32DEF8 *)(gHomeRunMode[0] + 0x2000), &pos);
    fn_1_32EDE8();
}




void fn_1_32EDD4(void) {
    memset(lbl_1_bss_12084, 0, 0x139A);
}

extern u8* gHomeRunMode[];
extern s32 Input_GetControllerType(s32);
extern u8* HomeRunMode_GetPlayerData(void);
extern void HomeRunMode_ClearMarks(void);
void fn_1_32EDE8(void) {
    HomeRunMode_ClearMarks();
}

/* Forgets which records are the last ones made. */
void HomeRunMode_ClearMarks(void) {
    u8 v = 0xFF;
    HomeRunMode_GetPlayerData()[1] = v;
    HomeRunMode_GetPlayerData()[2] = v;
    HomeRunMode_GetPlayerData()[4] = v;
    HomeRunMode_GetPlayerData()[5] = v;
    (*(u8**)&gHomeRunMode)[0x1F15] = v;
    (*(u8**)&gHomeRunMode)[0x1F16] = v;
    (*(u8**)&gHomeRunMode)[0x1F18] = v;
    (*(u8**)&gHomeRunMode)[0x1F19] = v;
}

/* Gives the player chosen in Home Run mode and the marks of his last records. */
u8* HomeRunMode_GetPlayerData(void) {
    if (Input_GetControllerType(0) == 0) {
        return gHomeRunMode[0] + 0x1F14;
    }
    return gHomeRunMode[0] + 0xF00;
}

int fn_1_32EEA0(u8 c) {
    if (c >= 0x9C && c <= 0x9D) {
        return c - 0x7D;
    }
    if (c >= 0xA6 && c <= 0xAA) {
        return c - 0x85;
    }
    if (c >= 1 && c <= 0x1E) {
        return c;
    }
    return 1;
}

void fn_1_32EF58(void);
int fn_1_32EEF0(u8 c) {
    if (c >= 0x1F && c <= 0x20) {
        return c + 0x7D;
    }
    if (c >= 0x21 && c <= 0x26) {
        return c + 0x85;
    }
    if (c >= 1 && c <= 0x1E) {
        return c;
    }
    return 1;
}

void fn_1_32EF40(s32 *arg0) {
    gGameState[0x1F] = *arg0;
    fn_1_32EF58();
}

void fn_1_32EF54(void) {
    fn_1_32EF58();
}

void fn_1_32EF58(void) {
    extern u8 *gMatch;
    gMatch[4] = gGameState[0x1F];
    (*(u8 **)&gHomeRunMode)[0x100E] = gGameState[0x1F];
    (*(u8 **)&gHomeRunMode)[0xFEF] = gGameState[0x1F];
}
#pragma opt_propagation off
typedef struct { u32 a : 3; u32 b : 2; u32 c : 4; u32 d : 1; u32 e : 1; u32 f : 2; u32 g : 1; u32 h : 1; u32 i : 1; u32 j : 3; u32 k : 6; u32 l : 1; u32 m : 6; } Flags32EF98;
/* Counts one more try and sets up the match of Home Run mode. */
void HomeRunMode_StartTry(void) {
    extern u8 *gHomeRunMode[];
    extern s8 *gGameState;
    extern u8 *gAtBat;
    extern u8 *HomeRunMode_GetRankingEntry(s32);
    extern u8 *HomeRunMode_GetRanking(void);
    extern void DisplayStyle_Reset(void);
    u8 v; u8 on;
    Flags32EF98 *f;
    if (*(u16 *)(gHomeRunMode[0] + 0xFF0) < 0xFFFF) {
        (*(u16 *)(gHomeRunMode[0] + 0xFF0))++;
    }
    on = 1;
    ((u8 *)gGameState)[0x17] = on;
    v = ((u8 *)gGameState)[0x1F] - 1;
    HomeRunMode_GetRankingEntry(0xA)[0x1C] = v;
    ((Flags32EF98 *)(gGameState + 0x14C))->a = on;
    ((Flags32EF98 *)(gGameState + 0x14C))->b = 0;
    ((Flags32EF98 *)(gGameState + 0x14C))->j = 0;
    ((Flags32EF98 *)(gGameState + 0x14C))->c = 0;
    ((Flags32EF98 *)(gGameState + 0x14C))->d = 0;
    ((Flags32EF98 *)(gGameState + 0x14C))->e = 0;
    ((Flags32EF98 *)(gGameState + 0x14C))->f = 0;
    ((Flags32EF98 *)(gGameState + 0x14C))->g = 0;
    ((Flags32EF98 *)(gGameState + 0x14C))->i = 0;
    ((Flags32EF98 *)(gGameState + 0x14C))->l = 0;
    *(u16 *)(gAtBat + 0x37C0A) = *(u16 *)(HomeRunMode_GetRankingEntry(0) + 0x18);
    gAtBat[0x37C0C] = HomeRunMode_GetRanking()[0x1A];
    DisplayStyle_Reset();
}
#pragma opt_propagation reset
#pragma dont_inline off
#pragma inline_depth(8)
typedef struct {
    void *x0;
    void *x4;
    void *x8;
    u32 b0 : 1;
    u32 b1 : 1;
    u32 b2 : 2;
    u32 f4 : 4;
    u32 b8 : 1;
    u32 f9 : 4;
    u32 b13 : 1;
    u32 rest : 18;
} Ent32F0E8;
typedef struct { u8 d[0xB0]; } Big32F0E8;
typedef struct { u32 a; u32 b; } Small32F0E8;
typedef struct { u8 x0; u8 x1; u16 a[10]; u8 x16; u8 pad17; u16 x18; u8 x1a; u8 x1b; u8 pad1c[4]; s32 x20; u8 x24; } Info32F0E8;
extern u8 *HomeRunMode_GetCurrentResult(void);
extern u8 *HomeRunMode_GetRankingEntry(s32);
extern u8 *HomeRunMode_GetSettings(void);
extern u8 Player_GetRecordTeam(void *);
extern void Player_Pack(void *, void *);
extern void Player_GetRoleSettings(void *, void *);
extern u8 *Lineup_GetPlayerInRow(u8, s16);
extern s32 Lineup_GetStarterCount(u8);
extern void Match_BuildMlbTeam(s32, u8);
extern void Match_BuildTeamFromList(u8, void *, u16, void *);
extern s32 Player_GetSavedNameLetter(void *, s32);
extern s32 Player_GetOriginIcon(void *);
extern s32 Player_GetPlateBack(void *);
extern s32 Player_GetId(void *);
extern s32 PackedPlayer_GetMainPosition(void *);
extern void Player_SetRecordTeam(void *, u8);
extern s32 Player_GetPower(void *);
extern void Lineup_InitRequest(void *);

/* the ten base values of the player go to the career record */
static inline void CopyValues32F0E8(void *arg2) {
    s32 i;
    for (i = 0; i < 10; i++) {
        u16 v = ((u16 (*)(void *, s32))Player_GetSavedNameLetter)(arg2, i);
        ((Info32F0E8 *)HomeRunMode_GetRankingEntry(10))->a[i] = v;
    }
}
/* Chooses the batter of Home Run mode and prepares both teams with him. */
void HomeRunMode_SetPlayer(s32 arg0, s32 arg1, void *arg2) {
    s32 j;
    s32 n;
    s32 i;
    s32 h;

    HomeRunMode_GetPlayerData()[3] = arg0;
    Player_Copy(HomeRunMode_GetPlayerData() + 8, arg2);
    HomeRunMode_GetPlayerData()[0] = 1;
    HomeRunMode_GetCurrentResult()[6] = Player_GetId(arg2);
    HomeRunMode_GetCurrentResult()[9] = arg0;
    ((Info32F0E8 *)HomeRunMode_GetRankingEntry(10))->x0 = 1;
    ((Info32F0E8 *)HomeRunMode_GetRankingEntry(10))->x1 = arg0;
    CopyValues32F0E8(arg2);
    ((Info32F0E8 *)HomeRunMode_GetRankingEntry(10))->x16 = Player_GetPlateBack(arg2);
    ((Info32F0E8 *)HomeRunMode_GetRankingEntry(10))->x18 = *(u16 *)(gAtBat + 0x37C0E);
    ((Info32F0E8 *)HomeRunMode_GetRankingEntry(10))->x1a = *(gAtBat + 0x37C10);
    ((Info32F0E8 *)HomeRunMode_GetRankingEntry(10))->x1b = ((u8 (*)(void *))Player_GetPower)(arg2);
    ((Info32F0E8 *)HomeRunMode_GetRankingEntry(10))->x20 = *(s32 *)HomeRunMode_GetCurrentResult();
    ((Info32F0E8 *)HomeRunMode_GetRankingEntry(10))->x24 = Player_GetOriginIcon(arg2);
    if (arg0 <= 0x1E) {
        Ent32F0E8 ents[44];
        Big32F0E8 big;
        Small32F0E8 small;
        u8 info[4];
        u8 *p;
        s32 i;

        Match_BuildMlbTeam(1, arg0);
        n = Roster_CountTeamPlayers(arg0);
        p = Lineup_GetPlayerInRow(0, arg1);
        memset(ents, 0, sizeof(ents));
        for (i = 0; i < n; i++) {
            ents[i].b0 = 1;
        }
        for (i = 0; i < n; i++) {
            h = Roster_GetTeamPlayerIdAt(arg0, i);
            if ((u16)h) {
                ents[i].x0 = Roster_GetTeamSlot((u8)arg0, (s16)i);
                ents[i].x4 = ((void *(*)(u16))PlayerTable_GetById)(h);
            }
        }
        ents[0].x8 = *(void **)(p + 0xC);
        Player_Pack(&big, ents[0].x8);
        Player_GetRoleSettings(&small, ents[0].x8);
        ents[0].x4 = &big;
        ents[0].x0 = &small;
        ents[0].b1 = 1;
        ents[0].f9 = 1;
        ents[0].b13 = 1;
        ents[0].f4 = PackedPlayer_GetMainPosition(ents[0].x4);
        ents[0].b8 = 1;
        Lineup_InitRequest(info);
        info[0] = gMatch[0x6DE];
        info[1] = gMatch[0xF60];
        info[3] = 0;
        Match_BuildTeamFromList(0, ents, n, info);
        gMatch[0x6D9] = arg0;
        gMatch[0xF75] = arg0;
    } else {
        Ent32F0E8 ents[44];
        Big32F0E8 big;
        Small32F0E8 small;
        u8 info[4];
        s32 i;

        Match_BuildMlbTeam(1, 1);
        n = Roster_CountTeamPlayers(1);
        memset(ents, 0, sizeof(ents));
        for (i = 0; i < n; i++) {
            ents[i].b0 = 1;
        }
        for (i = 0; i < n; i++) {
            h = Roster_GetTeamPlayerIdAt(1, i);
            if ((u16)h) {
                ents[i].x0 = Roster_GetTeamSlot(1, (s16)i);
                ents[i].x4 = ((void *(*)(u16))PlayerTable_GetById)(h);
            }
        }
        h = 0;
        if ((u32)(arg0 - 0x9C) <= 3) {
            j = arg1 + (arg0 - 0x9C) * 0x28;
            h = Roster_GetTeamPlayerIdAt(0, j);
            ents[0].x0 = Roster_GetTeamSlot(0, (s16)j);
            ents[0].x4 = ((void *(*)(u16))PlayerTable_GetById)(h);
            h = 0;
        } else if ((u32)(arg0 - 0xA6) <= 4) {
            ents[0].x8 = gMatch + 0x10000 + (arg1 + (arg0 - 0xA6) * 0x28) * 0xE4 - 0x1330;
            Player_Pack(&big, ents[0].x8);
            Player_GetRoleSettings(&small, ents[0].x8);
            ents[0].x4 = &big;
            ents[0].x0 = &small;
            h = ((s32 (*)(void *))Player_GetRecordTeam)(ents[0].x8);
        }
        ents[0].b1 = 1;
        ents[0].f9 = 1;
        ents[0].b13 = 1;
        ents[0].f4 = PackedPlayer_GetMainPosition(ents[0].x4);
        ents[0].b8 = 1;
        Lineup_InitRequest(info);
        info[0] = gMatch[0x6DE];
        info[1] = gMatch[0xF60];
        info[3] = 0;
        Match_BuildTeamFromList(0, ents, n, info);
        for (i = 0; i < 2; i++) {
            u8 m = Lineup_GetStarterCount(i);
            s32 k;
            for (k = 0; k < m; k++) {
                Player_SetRecordTeam(*(void **)(Lineup_GetPlayerInRow(i, k) + 0xC), h);
            }
        }
        gMatch[0x6D9] = h;
        gMatch[0xF75] = h;
    }
    *(s32 *)(gMatch + 0xF6C) = 0;
    *(s32 *)(gMatch + 0x1808) = 0;
    gGameState[0x18] = 0;
    gGameState[0x19] = 0;
    HomeRunMode_GetSettings()[1] = arg0;
    HomeRunMode_GetSettings()[2] = arg1;
}
#pragma inline_depth(smart)
#pragma dont_inline reset



/* Creates the first screen of Home Run mode for the scene manager. */
void *HomeRunMenu_New(void *arg0) {
    void *p = Memory_NewInHeap(0x3DB0, 1);
    if (p != 0) {
        p = HomeRunMenu_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}
#pragma cplusplus on
extern "C" u8 *HomeRunMode_GetSettings(void);
extern "C" u8 *HomeRunMode_GetRankingEntry(s32);
extern "C" s32 Scene_GetPrevious(...);
extern "C" s32 MenuScreen_Create(...);
extern "C" u8 lbl_1_data_125D30[];
/* Starts the first screen of Home Run mode, with the cursor on the part he comes from. */
void * HomeRunMenu_Create(void * self_) {
    u8 * self = (u8 *)self_;
    ((s32 (*)(s32))MenuScreen_Create)((s32)(self));
    *(u8 **)self = lbl_1_data_125D30;
    *(s32 *)(self + 0x2940) = 0;
    *(s32 *)(self + 0x2944) = 0;
    __construct_array(self + 0x2950, Picture_Create, Picture_Destroy, 0x100, 3);
    __construct_array(self + 0x2C60, Picture_Create, Picture_Destroy, 0x100, 5);
    __construct_array(self + 0x3160, Picture_Create, Picture_Destroy, 0x100, 5);
    __construct_array(self + 0x3660, Picture_Create, Picture_Destroy, 0x100, 2);
    __construct_array(self + 0x3860, Picture_Create, Picture_Destroy, 0x100, 2);
    Picture_Create(self + 0x3A60);
    Picture_Create(self + 0x3B60);
    Picture_Create(self + 0x3C60);
    switch (((s32 (*)(void *))Scene_GetPrevious)(Scene_GetManager())) {
    case 0x38:
        *(s32 *)(self + 0x2948) = 0;
        break;
    case 0x3B:
        *(s32 *)(self + 0x2948) = 1;
        break;
    case 0x27:
        *(s32 *)(self + 0x2948) = 4;
        break;
    default:
        *(s32 *)(self + 0x2948) = 0;
        break;
    }
    if (*HomeRunMode_GetRankingEntry(0) == 0) {
        HomeRunMode_GetPlayerData()[0] = 0;
        HomeRunMode_GetPlayerData()[1] = 0xFF;
        HomeRunMode_GetPlayerData()[2] = 0xFF;
        HomeRunMode_GetPlayerData()[3] = 0;
        HomeRunMode_GetPlayerData()[4] = 0xFF;
        HomeRunMode_GetPlayerData()[5] = 0xFF;
        Player_SetSavedNameLetter(HomeRunMode_GetPlayerData() + 8, 0, 0xFFFF);
        *(s32 *)(self + 0x2944) |= 1;
    }
    gGameState[0x22] = (*HomeRunMode_GetSettings() >> 1) & 1;
    gGameState[0x24] = *HomeRunMode_GetSettings() & 1;
    *(s32 *)(self + 0x2C50) = 0;
    *(s32 *)(self + 0x2C54) = 0;
    *(s32 *)(self + 0x2C58) = 0;
    *(s32 *)(self + 0x3D74) = 0;
    *(s32 *)(self + 0x3D78) = 0;
    *(s32 *)(self + 0x3D7C) = 0;
    *(s32 *)(self + 0x3D80) = 0;
    *(s32 *)(self + 0x3D84) = 0;
    *(s32 *)(self + 0x3D98) = 0;
    *(s32 *)(self + 0x3D9C) = 0;
    *(s32 *)(self + 0x3DA0) = 0;
    *(s32 *)(self + 0x3DA4) = 0;
    return self;
}
#pragma cplusplus reset


#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void __destroy_arr(void *, void *, s32, s32);
extern "C" void MenuScreen_Destroy(void *, s32);
extern "C" u8 lbl_1_data_125D30[];
/* Deletes the first screen of Home Run mode. */
extern "C" void *HomeRunMenu_Destroy(void *arg0, s32 arg1) {
    long off;
    u32 i;
    u32 j;
    long off2;
    register u8 *self = (u8 *)arg0;
    if (arg0) {
        *(void **)self = lbl_1_data_125D30;
        for (i = 0, off = 0; i < 3; i++, off += 4) {
            ObjVt31F114 *q = *(ObjVt31F114 **)(self + off + 0x2C50);
            if (q) {
                if (q) {
                    q->vf08(1);
                }
                *(ObjVt31F114 **)(self + (u32)off + 0x2C50) = 0;
            }
        }
        for (j = 0, off2 = 0; j < 2; j++, off2 += 4) {
            ObjVt31F114 *q = *(ObjVt31F114 **)(self + off2 + 0x3DA0);
            if (q) {
                if (q) {
                    q->vf08(1);
                }
                *(ObjVt31F114 **)(self + (u32)off2 + 0x3DA0) = 0;
            }
        }
        Picture_Destroy(self + 0x3C60, -1);
        Picture_Destroy(self + 0x3B60, -1);
        Picture_Destroy(self + 0x3A60, -1);
        __destroy_arr(self + 0x3860, (void *)Picture_Destroy, 0x100, 2);
        __destroy_arr(self + 0x3660, (void *)Picture_Destroy, 0x100, 2);
        __destroy_arr(self + 0x3160, (void *)Picture_Destroy, 0x100, 5);
        __destroy_arr(self + 0x2C60, (void *)Picture_Destroy, 0x100, 5);
        __destroy_arr(self + 0x2950, (void *)Picture_Destroy, 0x100, 3);
        MenuScreen_Destroy(self, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline reset

const s32 file32FB94[1] = { 0x33F };
void fn_1_32FB94(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), (void *)file32FB94, 1);
    Screen_SetState(arg0, 2);
}

extern int Screen_SetState();
#pragma cplusplus on
/* Builds the first screen of Home Run mode. */
extern "C" void HomeRunMenu_BuildStep(V32FBDC *arg0) {
    arg0->vC0(0x1A1, 0);
    *(void **)((u8 *)arg0 + 0x2938) = MainSavePort_New(arg0, 0);
    if (fn_1_DA32C(Scene_GetManager()) == 0) {
        Scene_ShowBackground(Scene_GetManager());
    }
    MenuScreen_Build(arg0);
    HomeRunMenu_BuildParts(arg0);
    fn_1_32FC68(0);
    Screen_SetState(arg0, 5);
}
#pragma cplusplus reset

extern u8 lbl_1_bss_12080;
void fn_1_32FC68(u8);
void fn_1_32FC68(u8 arg0) {
    lbl_1_bss_12080 = arg0;
}
int Node_IsVisible(void *);
#pragma dont_inline off
#pragma inline_depth(8)
#pragma cplusplus on
class A32FC74 { public: virtual void m0(); virtual void m1(); virtual void m2(s32); };
class B32FC74 { public: virtual void m00(); virtual void m01(); virtual void m02(); virtual void m03(); virtual void m04(); virtual void m05(); virtual void m06(); virtual void m07(); virtual void m08(); virtual void m09(); virtual void m10(); virtual void m11(); virtual void m12(); virtual void m13(); virtual void m14(); virtual void m15(); virtual void m16(); virtual void m17(); virtual void m18(); virtual void m19(); virtual void m20(); virtual void m21(); virtual void m22(); virtual void m23(); virtual void m24(); virtual void m25(); virtual void m26(); virtual void m27(); virtual void m28(); virtual void m29(); virtual void m30(); virtual void m31(); virtual void m32(); virtual void m33(); virtual void m34(); virtual void m35(); virtual void m36(); virtual void m37(); virtual void m38(); virtual void m39(); virtual void m40(); virtual void m41(); virtual void m42(); virtual void m43(); virtual void m44(); virtual void m45(); virtual void mC0(s32, s32); };
static inline void vA32FC74(void *o, s32 a) { ((A32FC74 *)o)->m2(a); }
static inline void vB32FC74(void *o, s32 a, s32 b) { ((B32FC74 *)o)->mC0(a, b); }
#pragma cplusplus reset
u8 *HomeRunMode_GetSettings(void);
s16 *Layout_GetPlace(s32, s32);
void Picture_SetPalettes(void *, void *);
void YesNoWindow_Open(void *, s32, s32);
u32 Engine_GetFrameCount(void);
/* Handles the first screen of Home Run mode: play, records, save, erase and options. */
void HomeRunMenu_Update(u8 *self) {
    s16 *p;
    Screen_Update(self);
    if ((Engine_GetFrameCount() >> 3) & 1) {
        Picture_SetPalettes(self + 0x3c60, self + 0x3d88);
    } else {
        Picture_SetPalettes(self + 0x3c60, self + 0x3d90);
    }
    if (Input_IsLeftPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        if (--*(s32 *)(self + 0x2948) < 0) {
            *(s32 *)(self + 0x2948) = 4;
        }
        p = Layout_GetPlace(0x33f, ((s32 *)(self + 0x3d74))[*(s32 *)(self + 0x2948)]);
        Pane_SetPosXY(self + 0x3c60, p[0], p[1]);
    } else if (Input_IsRightPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        if (++*(s32 *)(self + 0x2948) >= 5) {
            *(s32 *)(self + 0x2948) = 0;
        }
        p = Layout_GetPlace(0x33f, ((s32 *)(self + 0x3d74))[*(s32 *)(self + 0x2948)]);
        Pane_SetPosXY(self + 0x3c60, p[0], p[1]);
    } else if (Input_IsAcceptPressed(0) != 0) {
        switch (*(s32 *)(self + 0x2948)) {
        case 0:
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            vA32FC74(self + 0x3c60, 0);
            vB32FC74(self, 0x38, 0);
            Screen_SetState(self, 7);
            break;
        case 1:
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            vA32FC74(self + 0x3c60, 0);
            vB32FC74(self, 0x3b, 0);
            Screen_SetState(self, 7);
            break;
        case 2:
            if (Node_IsVisible(self + 0x3860) == 0) {
                *(s32 *)(self + 0x2940) = 1;
                *(s32 *)(self + 0x293c) = 0;
                Screen_SetState(self, 0xf);
            } else {
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
            }
            break;
        case 3:
            if (Node_IsVisible(self + 0x3960) == 0) {
                *(s32 *)(self + 0x293c) = 3;
                YesNoWindow_Open(*(void **)(self + 0x3da4), 1, 1);
                Screen_SetState(self, 0xf);
            } else {
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
            }
            break;
        case 4:
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            vA32FC74(self + 0x3c60, 0);
            if (Input_GetControllerType(0) == 0) {
                vB32FC74(self, 0x28, 0);
            } else {
                vB32FC74(self, 0x27, 0);
            }
            Screen_SetState(self, 7);
            break;
        }
    } else if (Input_IsCancelPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        if (HomeRunMode_GetSettings()[0x14] != 0) {
            *(s32 *)(self + 0x2940) = 2;
            *(s32 *)(self + 0x293c) = 0;
            YesNoWindow_Open(*(void **)(self + 0x3da0), 1, 1);
            Screen_SetState(self, 0xf);
        } else {
            vB32FC74(self, 0x1a1, 0);
            Screen_SetState(self, 7);
        }
    }
}
#pragma inline_depth(smart)
#pragma dont_inline reset
typedef struct V3303DC V3303DC;
void fn_1_3303DC(V3303DC *arg0);
u8 *HomeRunMode_GetSettings(void);
u8 *HomeRunMode_GetPlayerData(void);
u8 *HomeRunMode_GetPointsRow(s32);
u8 *HomeRunMode_GetClubRow(s32);
u8 *HomeRunMode_GetClubPointsRow(s32);
u8 *HomeRunMode_GetRankingEntry(s32);
u8 *HomeRunMode_GetRanking(void);
u8 *HomeRunMode_GetCurrentResult(void);
s32 YesNoWindow_IsWaiting(void *);
s32 YesNoWindow_ReadAnswer(void *);
void HomeRunSave_Pack(void);
s32 HomeRunSave_GetBuffer(void);
void MainSavePort_StartWrite(void *, s32, s32, s32);
void fn_1_32EDD4(void);
void HomeRunMenu_ShadeOptions(u8 *);
void NumberText_SetValue(void *, s32, s32, s32);
s16 *Layout_GetPlace(s32, s32);
extern u8 *gAtBat;
/* Asks, saves or erases the records of Home Run mode. */
void HomeRunMenu_UpdateSave(u8 *self) {
    s16 *p;
    switch (*(s32 *)(self + 0x293c)) {
    case 0:
        if (YesNoWindow_IsWaiting(*(void **)(self + 0x3da0)) == 0) {
            if (YesNoWindow_ReadAnswer(*(void **)(self + 0x3da0)) != 0) {
                *(s32 *)(self + 0x293c) = 1;
            } else {
                if (*(s32 *)(self + 0x2940) == 2) {
                    Screen_SetState(self, 7);
                } else {
                    Screen_SetState(self, 6);
                }
                *(s32 *)(self + 0x2940) = 0;
            }
        }
        break;
    case 1:
        *(s32 *)(self + 0x293c) = 2;
        HomeRunSave_Pack();
        MainSavePort_StartWrite(*(void **)(self + 0x2938), 7, HomeRunSave_GetBuffer(), 0x149a);
        break;
    case 2:
        if (SavePort_IsBusy(*(void **)(self + 0x2938)) == 0) {
            if (((s32 (*)(void *))fn_1_3303DC)(*(void **)(self + 0x2938)) == 0) {
                HomeRunMode_GetSettings()[0x14] = 0;
                HomeRunMenu_ShadeOptions(self);
            }
            if (*(s32 *)(self + 0x2940) == 2) {
                Screen_SetState(self, 7);
            } else {
                Screen_SetState(self, 6);
            }
            *(s32 *)(self + 0x2940) = 0;
        }
        break;
    case 3:
        if (YesNoWindow_IsWaiting(*(void **)(self + 0x3da4)) == 0) {
            if (YesNoWindow_ReadAnswer(*(void **)(self + 0x3da4)) != 0) {
                *(s32 *)(self + 0x293c) = 4;
            } else {
                Screen_SetState(self, 6);
            }
        }
        break;
    case 4:
        memset(HomeRunMode_GetRankingEntry(0), 0, 0x1b8);
        memset(HomeRunMode_GetPointsRow(0), 0, 0x190);
        memset(HomeRunMode_GetClubRow(0), 0, 0x5c8);
        memset(HomeRunMode_GetClubPointsRow(0), 0, 0x5c8);
        memset(HomeRunMode_GetRanking(), 0, 0x28);
        memset(HomeRunMode_GetPlayerData(), 0, 0xec);
        memset(HomeRunMode_GetSettings(), 0, 0x18);
        memset(HomeRunMode_GetCurrentResult(), 0, 0x10);
        HomeRunMode_GetPlayerData()[1] = 0xff;
        HomeRunMode_GetPlayerData()[2] = 0xff;
        HomeRunMode_GetPlayerData()[4] = 0xff;
        HomeRunMode_GetPlayerData()[5] = 0xff;
        fn_1_32EDD4();
        *(s16 *)(gAtBat + 0x37c0a) = 0;
        gAtBat[0x37c0c] = 0;
        *(u32 *)(self + 0x2944) |= 3;
        *(s32 *)(self + 0x293c) = 5;
        NumberText_SetValue(*(void **)(self + 0x2c50), *(u16 *)(HomeRunMode_GetRankingEntry(0) + 0x18), 1, 0);
        NumberText_SetValue(*(void **)(self + 0x2c54), (s32)(3.2808f * (f32)HomeRunMode_GetRanking()[0x1a]), 1, 0);
        NumberText_SetValue(*(void **)(self + 0x2c58), *(s32 *)(HomeRunMode_GetPointsRow(0) + 0x20), 1, 0);
        *(s32 *)(self + 0x2948) = 0;
        p = Layout_GetPlace(0x33f, *(s32 *)(self + 0x3d74));
        Pane_SetPosXY(self + 0x3c60, p[0], p[1]);
        HomeRunMode_GetSettings()[0x14] = 1;
        HomeRunMenu_ShadeOptions(self);
        break;
    case 5:
        Screen_SetState(self, 6);
        break;
    }
}



#pragma cplusplus on
extern "C" void fn_1_3303DC(V3303DC *arg0) {
    fn_1_33040C((unsigned char *)arg0->v68());
}
#pragma cplusplus reset

unsigned char fn_1_33040C(unsigned char *p) { return p[0xc]; }

/* Gives a row of the ranking by points of Home Run mode. */
u8* HomeRunMode_GetPointsRow(s32 arg0) {
    if (Input_GetControllerType(0) == 0) {
        return gHomeRunMode[0] + arg0 * 0x28 + 0x11CC;
    }
    return gHomeRunMode[0] + arg0 * 0x28 + 0x1B8;
}

/* Gives the most home runs hit with each club in Home Run mode. */
u8* HomeRunMode_GetClubRow(s32 arg0) {
    if (Input_GetControllerType(0) == 0) {
        return gHomeRunMode[0] + arg0 * 0x28 + 0x135C;
    }
    return gHomeRunMode[0] + arg0 * 0x28 + 0x348;
}

/* Gives the most points made with each club in Home Run mode. */
u8* HomeRunMode_GetClubPointsRow(s32 arg0) {
    if (Input_GetControllerType(0) == 0) {
        return gHomeRunMode[0] + arg0 * 0x28 + 0x1924;
    }
    return gHomeRunMode[0] + arg0 * 0x28 + 0x910;
}

#pragma cplusplus on
extern "C" void fn_1_330540(u8 *arg0) {
    ((V3186A8 *)(arg0 + 0x3C60))->vf10(1);
}

#pragma cplusplus on
extern "C" void fn_1_330554(void *arg0) {
    ((V330554 *)((u8 *)arg0 + 0x3C60))->v10(0);
}
#pragma cplusplus on
struct O330568 { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
struct N330568 { s32 n; s32 *p; };
struct T330568 { s32 a; u16 h0, h1, h2, h3, h4, h5; s32 b, c, d; };
struct S330568 {
    u8 pad0[0x2948]; s32 x2948; u8 pad294c[4]; u8 x2950[3][0x100]; O330568 *x2c50[3]; u8 pad2c5c[4];
    u8 x2c60[5][0x100]; u8 x3160[5][0x100]; u8 x3660[2][0x100]; u8 x3860[2][0x100]; u8 x3a60[0x100]; u8 x3b60[0x100]; u8 x3c60[0x100];
    s32 x3d60[10]; N330568 x3d88[2]; s32 x3d98[2]; void *x3da0[2];
};
extern "C" {
void Screen_AddHelpItem(void *, s32); void Screen_AddHelpButton(void *, s32, s32); void Screen_AddPicture(void *, s32, s32, s32);
void Screen_AddTitle(void *, s32, s32); void *Screen_GetLayer(void *, s32); void FileData_LoadPalette(void);
void NumberText_SetAlign(void *, s32); void *NumberText_CreateWithStyle(void *, void *, u8); void YesNoWindow_SetText(void *, void *, s32, s32, s32);
void *YesNoWindow_Add(void *, s32, s32, s32, s32);
}
#define V(o) ((O330568 *)(o))
/* Builds the options and the best numbers of the first screen of Home Run mode. */
extern "C" void HomeRunMenu_BuildParts(void *self_) {
    S330568 *self = (S330568 *)self_;
    s32 a[13] = { 0x400000B0, 0x400000B4, 0x400000B8, 0x400000BC, 0x400000C0, 0x400000D0, 0x400000D4, 0x400000D8, 0x400000DC, 0x400000E0, 0x400000C4, 0x400000C8, 0x400000CC };
    s32 c[2] = { 0x40095400, 0x400C6980 };
    s32 b[12] = { 0x4000046C, 0x400956D4, 0x40000544, 0x40095740, 0x40095788, 0x400957D0, 0x40095844, 0x4009588C, 0x400958D4, 0x4009591C, 0x40095964, 0x40095A78 };
    T330568 st;
    u32 i;
    Screen_AddHelpItem(self, 0);
    Screen_AddHelpItem(self, 1);
    Screen_AddHelpButton(self, 0xF, 4);
    self->x3d60[0] = a[0];
    self->x3d60[1] = a[1];
    self->x3d60[2] = a[2];
    self->x3d60[3] = a[3];
    self->x3d60[4] = a[4];
    self->x3d60[5] = a[5];
    self->x3d60[6] = a[6];
    self->x3d60[7] = a[7];
    self->x3d60[8] = a[8];
    self->x3d60[9] = a[9];
    Screen_AddPicture(self, 0x33F, b[0], 1);
    Screen_AddTitle(self, 0x33F, b[1]);
    Screen_AddPicture(self, 0x33F, b[2], 1);
    for (i = 0; i < 3; i++) {
        Picture_Load(self->x2950[i], 0x33F, b[3 + i]);
        Screen_AttachNode(self->x2950[i], Screen_GetLayer(self, 0xA));
        Pane_SetRoot(self->x2950[i], 0);
        V(self->x2950[i])->vf10(1);
    }
    for (i = 0; i < 3; i++) V(self->x2950[i])->vf10(1);
    for (i = 0; i < 5; i++) {
        s16 *p = Layout_GetPlace(0x33F, self->x3d60[i]);
        Picture_Load(self->x2c60[i], 0x33F, 0x400006B4);
        Screen_AttachNode(self->x2c60[i], Screen_GetLayer(self, 0xB));
        Pane_SetRoot(self->x2c60[i], 0);
        V(self->x2c60[i])->vf10(1);
        Pane_SetPosXY(self->x2c60[i], p[0], p[1]);
    }
    for (i = 0; i < 2; i++) {
        self->x3d98[i] = ((s32 (*)(s32, s32))FileData_LoadPalette)(0x33F, c[i]);
        self->x3d88[i].n = 1;
        self->x3d88[i].p = &self->x3d98[i];
        Picture_SetPalettes(self->x3c60, &self->x3d88[i]);
    }
    for (i = 0; i < 5; i++) {
        if (Input_GetControllerType(0) == 0) {
            if (i == 4) Picture_Load(self->x3160[i], 0x33F, b[11]);
            else Picture_Load(self->x3160[i], 0x33F, b[6 + i]);
        } else {
            Picture_Load(self->x3160[i], 0x33F, b[6 + i]);
        }
        Screen_AttachNode(self->x3160[i], Screen_GetLayer(self, 0xB));
        Pane_SetRoot(self->x3160[i], 0);
        V(self->x3160[i])->vf10(1);
    }
    {
        s32 n = Input_GetControllerType(0);
        Picture_Load(self->x3660[0], 0x33F, 0x400959AC);
        Picture_Load(self->x3660[1], 0x33F, 0x400959F4);
        for (i = 0; i < 2; i++) {
            Screen_AttachNode(self->x3660[i], Screen_GetLayer(self, 0xB));
            Pane_SetRoot(self->x3660[i], 0);
            if (n == 0) V(self->x3660[i])->vf10(0);
            else V(self->x3660[i])->vf10(1);
        }
    }
    Screen_AttachNode(self->x3b60, Screen_GetLayer(self, 0xB));
    Pane_SetRoot(self->x3b60, 0);
    V(self->x3b60)->vf10(1);
    s32 e[2] = { 2, 3 };
    for (i = 0; i < 2; i++) {
        s16 *p;
        Picture_Load(self->x3860[i], 0x33F, 0x400006FC);
        Pane_SetRoot(self->x3860[i], 0);
        Screen_AttachNode(self->x3860[i], self->x3a60);
        p = Layout_GetPlace(0x33F, a[5 + e[i]]);
        Pane_SetPosXY(self->x3860[i], p[0], p[1]);
    }
    {
        s16 *p = Layout_GetPlace(0x33F, self->x3d60[5 + self->x2948]);
        Screen_AttachNode(self->x3c60, self->x3a60);
        Picture_Load(self->x3c60, 0x33F, 0x400009C0);
        Pane_SetRoot(self->x3c60, 0);
        Node_SetAlpha(self->x3c60, 1.0f);
        Pane_SetPosXY(self->x3c60, p[0], p[1]);
        V(self->x3c60)->vf10(0);
    }
    Screen_AttachNode(self->x3a60, Screen_GetLayer(self, 0xB));
    Pane_SetRoot(self->x3a60, 0);
    V(self->x3a60)->vf10(1);
    HomeRunMenu_ShadeOptions((u8 *)self);
    st.a = 0x33F;
    st.h0 = 0;
    st.h1 = 0;
    st.h2 = 0x11;
    st.h3 = 0x1E;
    st.h4 = 0;
    st.h5 = 0;
    st.b = 0x400C0340;
    st.c = 0x400C4580;
    st.d = 0;
    s32 f[3] = { 5, 5, 6 };
    for (i = 0; i < 3; i++) {
        s16 *p;
        self->x2c50[i] = (O330568 *)NumberText_CreateWithStyle(Screen_GetLayer(self, 0xD), &st, f[i]);
        Pane_SetRoot(self->x2c50[i], 0);
        NumberText_SetAlign(self->x2c50[i], 1);
        p = Layout_GetPlace(0x33F, a[10 + i]);
        Pane_SetPosXY(self->x2c50[i], p[0], p[1]);
        self->x2c50[i]->vf10(1);
        Screen_AttachNode(self->x2c50[i], Screen_GetLayer(self, 0xA));
    }
    NumberText_SetValue(self->x2c50[0], *(u16 *)(HomeRunMode_GetRankingEntry(0) + 0x18), 1, 0);
    NumberText_SetValue(self->x2c50[1], (s32)(3.2808f * HomeRunMode_GetRanking()[0x1A]), 1, 0);
    NumberText_SetValue(self->x2c50[2], *(s32 *)(HomeRunMode_GetPointsRow(0) + 0x20), 1, 0);
    for (i = 0; i < 3; i++) self->x2c50[i]->vf10(1);
    for (i = 0; i < 2; i++) self->x3da0[i] = YesNoWindow_Add(Screen_GetLayer(self, 0xD), 1, 5, 0, 0);
    YesNoWindow_SetText(self->x3da0[0], HomeRunMenu_GetText(1), 1, 1, 0x19);
    YesNoWindow_SetText(self->x3da0[1], HomeRunMenu_GetText(0), 1, 1, 0x19);
}
#pragma cplusplus reset


extern "C" u8 *HomeRunMode_GetSettings(void);
extern "C" u8 *HomeRunMode_GetRanking(void);
extern "C" int Node_IsVisible(void *);
/* Darkens the options that cannot be used: save without changes and erase without records. */
extern "C" void HomeRunMenu_ShadeOptions(u8 *arg0) {
    ((V3186A8 *)(arg0 + 0x3860))->vf10(HomeRunMode_GetSettings()[0x14] == 0);
    ((V3186A8 *)(arg0 + 0x3960))->vf10(HomeRunMode_GetRanking()[0] == 0);
    Screen_AttachNode(arg0 + 0x3160, arg0 + 0x3A60);
    Screen_AttachNode(arg0 + 0x3260, arg0 + 0x3A60);
    Screen_AttachNode(arg0 + 0x3560, arg0 + 0x3A60);
    if (Node_IsVisible(arg0 + 0x3860)) {
        Screen_AttachNode(arg0 + 0x3360, arg0 + 0x3B60);
    } else {
        Screen_AttachNode(arg0 + 0x3360, arg0 + 0x3A60);
    }
    if (Node_IsVisible(arg0 + 0x3960)) {
        Screen_AttachNode(arg0 + 0x3460, arg0 + 0x3B60);
    } else {
        Screen_AttachNode(arg0 + 0x3460, arg0 + 0x3A60);
    }
}

#pragma cplusplus reset

#pragma cplusplus reset
static V16E s_2F391C_dst[7] = { {{0, 0, 0}, 1}, {{0, 0, 0}, 1}, {{0, 0, 0}, 1}, {{0, 0, 0}, 1}, {{0, 0, 0}, 1}, {{0, 0, 0}, 1}, {{0, 0, 0}, 1} };
static V12D s_2F391C_src0 = { 0, -1, 1 };
static V12D s_2F391C_src1 = { 0, -1, 1 };
static V12D s_2F391C_src2 = { 0, -1, 1 };
static V12D s_2F391C_src3 = { 0, -1, 1 };
static V12D s_2F391C_src4 = { 0, -1, 1 };
static V12D s_2F391C_src5 = { 0, -1, 1 };
static V12D s_2F391C_src6 = { 0, -1, 1 };
V16E s_2F63B4_dst[6] = { {{0, 0, 0}, 1}, {{0, 0, 0}, 1}, {{0, 0, 0}, 1}, {{0, 0, 0}, 1}, {{0, 0, 0}, 1}, {{0, 0, 0}, 1} };
V12D s_2F63B4_src0 = { 0, -1, 1 };
V12D s_2F63B4_src1 = { 0, -1, 1 };
V12D s_2F63B4_src2 = { 0, -1, 1 };
V12D s_2F63B4_src3 = { 0, -1, 1 };
V12D s_2F63B4_src4 = { 0, -1, 1 };
V12D s_2F63B4_src5 = { 0, -1, 1 };
extern s32 Match_IsSeasonMode(void);
extern s32 Match_IsLeagueMode(void);
extern s32 Match_IsLifeMode(void);
extern void *Season_GetCalendar(void);
extern s32 Season_IsAllStarDay(void *);
extern s32 *League_GetSaveData(void);
extern u8 *gMatch;
