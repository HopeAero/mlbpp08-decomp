/* Functions from 0x002DEA34 to 0x00330F84 of ovl_main, found by decomp-toolkit. */
#include "common.h"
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
extern const u8 placeOrder3146B4[12];
extern const u8 roleOrder3146B4[12];
typedef struct {
    u8 pad0[0x4C];
    u16 rating;
    u8 pad4E[3];
    u8 unk51;
    u8 pad52[0x10];
    u8 position;
    u8 pad63[0x19];
    u8 pitcher[4];
} SortPlayer;

typedef struct {
    u8 slot;
    u8 player;
    u8 unk2;
    u8 unk3;
    u8 unk4;
    u8 unk5;
} SortEntry;

typedef struct {
    u8 pad0[3];
    u8 role;
    u8 pad4[8];
    SortPlayer *data;
    u8 pad10[0x1C];
} SortRef;

extern const u8 positionOrder3146B4[12];
extern const u8 pitcherFirst3146B4[24];
typedef s32 (*SortCompare)(const SortEntry *a, const SortRef *aRef, const SortEntry *b, const SortRef *bRef);
extern const SortCompare compares3146B4[6];

typedef struct {
    u8 pad0[0x5C];
    u32 unk5C_0 : 22;
    u32 position : 4;
    u32 unk5C_26 : 6;
} SortInfo;

typedef struct {
    void *unk0;
    SortInfo *info;
    SortPlayer *player;
} SortSlot;

static inline u32 IsSortSlotUsed(const SortSlot *slot) {
    return slot->unk0 != 0 && slot->info != 0;
}


static inline void CopySortEntry(SortEntry *dst, const SortEntry *src) {
    dst->slot = src->slot;
    dst->player = src->player;
    dst->unk2 = src->unk2;
    dst->unk3 = src->unk3;
    dst->unk4 = src->unk4;
    dst->unk5 = src->unk5;
}

#pragma fp_contract off

#pragma fp_contract on

extern u8 Traits_GetPitcherRole(void *);

#pragma push
#pragma dont_inline off
#pragma use_lmw_stmw on

#pragma push
#pragma dont_inline off

#pragma pop

#pragma pop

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
extern s32 Effect_SwingPressure(void *);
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

/* Moves a cloud of dust with the wind. */
s32 Effect_DriftDust(void *arg0) {
    f32 *a = FlipSprite_GetWork(arg0);
    f32 *b = FlipSprite_GetModelNode(arg0);
    if (b != NULL) {
        b[0x10] += a[1];
        b[0x11] += a[2];
        b[0x12] += a[3];
    }
    return 1;
}

/* Works out how the wind carries a cloud of dust; with rain it stays. */
void Effect_SetDustDrift(void *arg0) {
    typedef struct { f32 x, z; } Dir31A06C;
    typedef struct { s32 type; f32 x, y, z; } Work31A06C;
    Work31A06C *w = (Work31A06C *)FlipSprite_GetWork(arg0);
    s32 a;
    s32 b;
    if (gMatch[0x16] == 0) {
        a = gMatch[0x12];
        b = gMatch[0x14];
        if (a > 4) {
            a = 4;
        }
        if (b > 7) {
            b = 0;
        }
        w->x = ((Dir31A06C *)lbl_1_data_125658)[b].x * lbl_1_data_125698[a];
        w->y = 0.0f;
        w->z = ((Dir31A06C *)lbl_1_data_125658)[b].z * lbl_1_data_125698[a];
    }
    FlipSprite_SetUpdateFunc(arg0, (s32)Effect_DriftDust);
}

/* When a mark over a head ends, notes that no fielder has one. */
void Effect_ForgetMarkedFielder(void) {
    ((u8 *)gField)[0x2FE4] = 0;
}

extern u8 lbl_1_bss_11FE8[];
void Effect_ForgetPitcherMark(void);
/* When the mark beside the pitcher ends, lets it be shown again. */
void Effect_ForgetPitcherMark(void) {
    lbl_1_bss_11FE8[0] = 0;
}

extern u8 lbl_1_bss_11FEA[];
void Effect_ForgetHeavyPressure(void);
/* When the strongest mark of pressure ends, lets it be shown again. */
void Effect_ForgetHeavyPressure(void) {
    lbl_1_bss_11FEA[0] = 0;
}

extern u8 lbl_1_bss_11FE9[];
void Effect_ForgetPressure(void);
/* When a mark of pressure ends, lets it be shown again. */
void Effect_ForgetPressure(void) {
    lbl_1_bss_11FE9[0] = 0;
}

extern u8 lbl_1_bss_11FEB[];
void Effect_ForgetPitcherPuffs(void);
/* When the two puffs beside the pitcher's head end, lets them be shown again. */
void Effect_ForgetPitcherPuffs(void) {
    lbl_1_bss_11FEB[0] = 0;
}

/* Makes the dust of a foot grow, drift with the wind and fade. */
s32 Effect_GrowFootDust(void *arg0) {
    extern void Node3D_SetUniformScale(void *, f32);
    extern void Node3D_SetChanged(void *, s32);
    f32 *a = FlipSprite_GetWork(arg0);
    f32 *b = FlipSprite_GetModelNode(arg0);
    if (b != NULL) {
        b[0x10] += a[1];
        b[0x11] += a[2];
        b[0x12] += a[3];
        if (*(s32 *)a != 0) {
            a[4] -= 0.1f;
            Node_SetAlpha(b, 0.95f * Node_GetAlpha(b));
            if (a[4] <= 0.0f) {
                Node3D_SetChanged(b, 1);
                return 0;
            }
        } else {
            a[4] += 0.1f;
            if (a[4] > 1.1f) {
                *(s32 *)a = 1;
            }
        }
        Node3D_SetUniformScale(b, a[4]);
    }
    return 1;
}

s32 Effect_GrowFootDust(void *);
/* Starts the dust of a foot, with the wind. */
void Effect_SetFootDustDrift(void *arg0) {
    typedef struct { f32 x, z; } Dir31A290;
    typedef struct { s32 type; f32 x, y, z, w; } Work31A290;
    Work31A290 *work = (Work31A290 *)FlipSprite_GetWork(arg0);
    s32 b;
    s32 a;
    if (gMatch[0x16] == 0) {
        a = gMatch[0x12];
        b = gMatch[0x14];
        if (a > 4) {
            a = 4;
        }
        if (b > 7) {
            b = 0;
        }
        work->x = ((Dir31A290 *)lbl_1_data_125658)[b].x * lbl_1_data_125698[a];
        work->y = 0.0f;
        work->z = ((Dir31A290 *)lbl_1_data_125658)[b].z * lbl_1_data_125698[a];
        work->type = 0;
        work->w = 0.0f;
    }
    FlipSprite_SetUpdateFunc(arg0, (s32)Effect_GrowFootDust);
}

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
/* Prepares the effects of the field: dust, marks and splashes. */
void *Effect_CreateSet(void *arg0) {
    ResPair31A354 *ids;
    void *p;
    s32 i;
    ResObj31A354 *self = (ResObj31A354 *)arg0;
    UpdateTask_Create(self);
    self->vtbl = lbl_1_data_1256AC;
    self->obj38 = 0;
    self->flag3C = 0;
    p = Memory_New(0x40);
    if (p != 0) {
        p = Node_Init(p);
    }
    self->obj38 = p;
    Screen_AttachNode(self->obj38, GameRoot_GetWorldLayer());
    ids = (ResPair31A354 *)FileData_GetAddress((void *)0x461, (void *)0x4001A9F8);
    for (i = 0; i < 7; i++) {
        if (ids[i].a != 0) {
            SetResA31A354(self, i, FileData_GetAddress((void *)0x461, ids[i].a));
        }
        if (ids[i].b != 0) {
            SetResB31A354(self, i, FileData_GetAddress((void *)0x461, ids[i].b));
        }
    }
    return self;
}
#pragma pop

#pragma cplusplus on
/* Frees the effects of the field. */
extern "C" void *Effect_DestroySet(void *arg0, int arg1) {
    if (arg0 != 0) {
        V31A444 *obj = *(V31A444 **)((u8 *)arg0 + 0x38);
        *(void **)arg0 = lbl_1_data_1256AC;
        if (obj != 0) {
            if (obj != 0) {
                if (obj != 0) {
                    obj->vf08(1);
                }
                *(void **)((u8 *)arg0 + 0x38) = 0;
            }
        }
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

void *Effect_CreateSet(void *);
void Screen_MoveNode(void *, void *, s32);
void Screen_DetachNode(void *);
/* Creates the effects of the field. */
void *Effect_NewSet(void *arg0) {
    void *p = Memory_New(0x118);
    if (p != 0) {
        p = Effect_CreateSet(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}

/* Hangs the effects of the field from another part, or takes them off. */
void Effect_SetParent(void *arg0, void *arg1) {
    void *p = M2C_FIELD(arg0, void **, 0x38);
    if (p == 0) {
        return;
    }
    if (arg1 != 0) {
        Screen_MoveNode(p, arg1, -1);
        return;
    }
    Screen_DetachNode(p);
}


/* Tells whether effects such as dust may be shown now. */
s32 Effect_AreEnabled(void) {
    if (gMatch[0x22] != 0 && ((u8 *)gGameState)[0xD] != 3) {
        return 0;
    }
    return 1;
}
/* Raises a little dust where a player dives or slides or the ball bounces. */
void Effect_StartDust(u8 *p, s32 flag, f32 a, f32 b, f32 c, f32 d, f32 e, f32 g) {
    void Effect_StartDustAt(void *, s32, f32, f32, f32, f32, f32, f32);
    void Node3D_SetUniformScale(void *, f32);
    extern void FlipSprite_SetLoops(void *, s32);
    extern void FlipSprite_Restart(void *);
    extern void FlipSprite_SetSpeed(void *, f32);
    void *q;
    if (p[0x3c] == 0) {
        ((s32 (*)())Effect_StartDustAt)(p, flag, a, b, c, d, e, g);
    } else if (Effect_AreEnabled()) {
        if (((void **)(p + 0x40))[*(s32 *)(p + 0x70)] != 0) {
            FlipSprite_Restart(((void **)(p + 0x40))[*(s32 *)(p + 0x70)]);
            FlipSprite_SetLoops(((void **)(p + 0x40))[*(s32 *)(p + 0x70)], 1);
            FlipSprite_Show(((void **)(p + 0x40))[*(s32 *)(p + 0x70)], 1);
            FlipSprite_SetSpeed(((void **)(p + 0x40))[*(s32 *)(p + 0x70)], g);
            q = FlipSprite_GetModelNode(((void **)(p + 0x40))[*(s32 *)(p + 0x70)]);
            if (q != 0) {
                Node_SetAlpha(q, e);
                if (flag) Effect_SetPlace((s32)p, (f32 *)((u8 *)q + 0x40), a, b, c);
                else Vec4_Set((u8 *)q + 0x40, a, c, b, 1.0f);
                ((s32 (*)())Node3D_SetUniformScale)(q, d);
            }
        }
        if (++*(s32 *)(p + 0x70) >= 0xc) *(s32 *)(p + 0x70) = 0;
    }
}
/* Pools of reusable particle emitters: when `pooled` is off every effect creates a new one. */
typedef struct {
    void **vtbl;
    u8 pad4[0x34];
    s32 archive; /* 0x38 */
    u8 pooled;
    u8 pad3D[3];
    void *trail[12]; /* 0x40 */
    s32 trailNext;
    void *flash[16]; /* 0x74 */
    s32 flashNext;
    void *spark[4]; /* 0xB8 */
    s32 sparkNext;
    void *burst[4]; /* 0xCC */
    s32 burstNext;
    s32 res[14]; /* 0xE0 */
} Effects_31A76C;
void Effect_CreateFootDust(void *arg0, f32 x, f32 y, f32 z);
/* Raises the little dust of a step, or a splash with rain. */
void Effect_RaiseFootDust(void *arg0, f32 x, f32 y, f32 z) {
    void Effect_StartDustAt(void *, s32, f32, f32, f32, f32, f32, f32);
    void Node3D_SetUniformScale(void *, f32);
    extern void FlipSprite_SetLoops(void *, s32);
    extern void FlipSprite_Restart(void *);
    extern void FlipSprite_SetSpeed(void *, f32);
    Effects_31A76C *self = (Effects_31A76C *)arg0;
    f32 size;
    u8 *model;
    if (self->pooled == 0) {
        Effect_CreateFootDust(arg0, x, y, z);
    } else if (Effect_AreEnabled()) {
        if (gMatch[0x16] != 0) {
            switch (gMatch[0x16]) {
            case 1:
                size = 0.6f;
                break;
            case 2:
                size = 0.8f;
                break;
            default:
                size = 1.0f;
                break;
            }
            Effect_StartDustAt(arg0, 0, x, z, 2.0f + y, size, 1.0f, 0.4f);
        } else {
            if (self->flash[self->flashNext] != 0) {
                FlipSprite_Restart(self->flash[self->flashNext]);
                FlipSprite_Show(self->flash[self->flashNext], 1);
                FlipSprite_SetLoops(self->flash[self->flashNext], 100);
                FlipSprite_SetSpeed(self->flash[self->flashNext], 0.0f);
                Effect_SetFootDustDrift(self->flash[self->flashNext]);
                model = (u8 *)FlipSprite_GetModelNode(self->flash[self->flashNext]);
                if (model != 0) {
                    Node_SetAlpha(model, 1.0f);
                    Vec4_Set(model + 0x40, x, 1.0f + y, z, 1.0f);
                    Node3D_SetUniformScale(model, 0.0f);
                }
            }
            if (++self->flashNext >= 16) self->flashNext = 0;
        }
    }
}
#pragma cplusplus on
/* Raises a cloud of dust, or of water with rain, at a place with a size and a speed. */
extern "C" void Effect_StartDustAt(void *arg0, s32 fieldPos, f32 x, f32 y, f32 z, f32 size, f32 alpha, f32 speed) {
    extern void Node3D_SetUniformScale(void *, f32);
    extern void FlipSprite_SetLoops(void *, s32);
    extern void FlipSprite_SetSpeed(void *, f32);
    void *emitter;
    Vt31D254 *model;
    if (Effect_AreEnabled() != 0) {
        emitter = FlipSprite_Create(arg0);
        if (emitter != NULL) {
            if (gMatch[0x16] == 0) {
                FlipSprite_Load(emitter, ((Effects_31A76C *)arg0)->archive, 0x461, 0x4001CC40, ((Effects_31A76C *)arg0)->res[0], ((Effects_31A76C *)arg0)->res[1]);
            } else {
                FlipSprite_Load(emitter, ((Effects_31A76C *)arg0)->archive, 0x461, 0x4001CC40, ((Effects_31A76C *)arg0)->res[4], ((Effects_31A76C *)arg0)->res[5]);
            }
            FlipSprite_Show(emitter, 1);
            FlipSprite_SetLoops(emitter, 1);
            FlipSprite_SetBillboard(emitter, 1);
            FlipSprite_SetSpeed(emitter, speed);
            Effect_SetDustDrift(emitter);
            model = (Vt31D254 *)FlipSprite_GetModelNode(emitter);
            if (model != NULL) {
                model->vf10(1);
                Node_SetDrawPass(model, 5);
                Node_SetAlpha(model, alpha);
                if (fieldPos != 0) {
                    Effect_SetPlace((s32)arg0, (f32 *)((u8 *)model + 0x40), x, y, z);
                } else {
                    Vec4_Set((u8 *)model + 0x40, x, z, y, 1.0f);
                }
                Node3D_SetUniformScale(model, size);
            }
        }
    }
}
#pragma cplusplus reset




/* Moves the dust of a slide with the wind and fades it near its end. */
s32 Effect_FadeSlideDust(void *arg0) {
    f32 *a = FlipSprite_GetWork(arg0);
    f32 *b = FlipSprite_GetModelNode(arg0);
    f32 f;
    if (b != NULL) {
        b[0x10] += a[1];
        b[0x11] += a[2];
        b[0x12] += a[3];
        if ((f32)FlipSprite_GetFrame(arg0) > 8.5f) {
            f = FlipSprite_GetSpeed(arg0);
            f = (f32)(0x11 - FlipSprite_GetFrame(arg0)) / f;
            if (f > 0.0f) {
                f = Node_GetAlpha(b) / f;
                f = Node_GetAlpha(b) - f;
                Node_SetAlpha(b, f);
                if (Node_GetAlpha(b) < 0.0f) {
                    Node_SetAlpha(b, 0.0f);
                }
            }
        }
    }
    return 1;
}

/* Works out how the wind carries the dust of a slide. */
void Effect_SetSlideDustDrift(void *arg0) {
    typedef struct { f32 x, z; } Dir31AC90;
    typedef struct { s32 type; f32 x, y, z; } Work31AC90;
    Work31AC90 *w = (Work31AC90 *)FlipSprite_GetWork(arg0);
    s32 dir;
    s32 power;
    f32 speed;
    f32 d;
    if (gMatch[0x16] == 0) {
        power = gMatch[0x12];
        dir = gMatch[0x14];
        if (power > 4) {
            power = 4;
        }
        if (dir > 7) {
            dir = 0;
        }
        speed = lbl_1_data_125698[power];
        w->x = speed * ((Dir31AC90 *)lbl_1_data_125658)[dir].x;
        w->y = 0.2f;
        w->z = speed * ((Dir31AC90 *)lbl_1_data_125658)[dir].z;
        if (0.0f != w->x) {
            d = ((Dir31AC90 *)lbl_1_data_125658)[dir].x * Random_GetFloatAroundZero(0.2f * speed);
            w->x = w->x + d;
        }
        if (0.0f != w->z) {
            d = ((Dir31AC90 *)lbl_1_data_125658)[dir].z * Random_GetFloatAroundZero(0.2f * speed);
            w->z = w->z + d;
        }
    } else {
        w->x = 0.0f;
        w->y = 0.0f;
        w->z = 0.0f;
    }
    FlipSprite_SetUpdateFunc(arg0, (s32)Effect_FadeSlideDust);
}
#pragma cplusplus on
/* Raises a cloud behind a runner who slides, when none is kept ready. */
extern "C" void Effect_CreateSlideDust(void *arg0, s32 index) {
    extern void Node3D_SetUniformScale(void *, f32);
    extern void FlipSprite_SetLoops(void *, s32);
    extern void FlipSprite_SetSpeed(void *, f32);
    extern f32 Random_GetFloat_8005F7B8(f32);
    void *emitter;
    Vt31D254 *model;
    f32 size;
    if (Effect_AreEnabled() != 0) {
        emitter = FlipSprite_Create(arg0);
        if (emitter != NULL) {
            if (gMatch[0x16] == 0) {
                FlipSprite_Load(emitter, ((Effects_31A76C *)arg0)->archive, 0x461, 0x4001CC40, ((Effects_31A76C *)arg0)->res[0], ((Effects_31A76C *)arg0)->res[1]);
            } else {
                FlipSprite_Load(emitter, ((Effects_31A76C *)arg0)->archive, 0x461, 0x4001CC40, ((Effects_31A76C *)arg0)->res[4], ((Effects_31A76C *)arg0)->res[5]);
            }
            FlipSprite_Show(emitter, 1);
            FlipSprite_SetLoops(emitter, 1);
            FlipSprite_SetBillboard(emitter, 1);
            FlipSprite_SetSpeed(emitter, 0.4f + Random_GetFloatAroundZero(0.1f));
            Effect_SetSlideDustDrift(emitter);
            model = (Vt31D254 *)FlipSprite_GetModelNode(emitter);
            if (model != NULL) {
                model->vf10(1);
                Node_SetDrawPass(model, 5);
                Node_SetAlpha(model, 1.0f);
                Effect_SetPlace((s32)arg0, (f32 *)((u8 *)model + 0x40),
                            *(f32 *)((u8 *)gField + index * 0xAC + 0x2234) + Random_GetFloatAroundZero(0.5f),
                            *(f32 *)((u8 *)gField + index * 0xAC + 0x2238) + Random_GetFloatAroundZero(0.5f),
                            *(f32 *)((u8 *)gField + index * 0xAC + 0x223C) + Random_GetFloat_8005F7B8(0.4f));
                if (gMatch[0x16] == 0) {
                    Node3D_SetUniformScale(model, 1.4f + Random_GetFloatAroundZero(0.3f));
                    switch (gMatch[0x12]) {
                    case 2:
                        Node_SetAlpha(model, 0.9f);
                        break;
                    case 3:
                        Node_SetAlpha(model, 0.8f);
                        break;
                    case 4:
                        Node_SetAlpha(model, 0.7f);
                        break;
                    }
                } else {
                    switch (gMatch[0x16]) {
                    case 1:
                        size = 0.6f;
                        break;
                    case 2:
                        size = 0.8f;
                        break;
                    default:
                        size = 1.0f;
                        break;
                    }
                    Node3D_SetUniformScale(model, size + Random_GetFloatAroundZero(0.4f));
                }
            }
        }
    }
}
#pragma cplusplus reset


/* Moves the dust of a head-first slide and fades it near its end. */
s32 Effect_FadeHeadSlideDust(void *arg0) {
    f32 *a = FlipSprite_GetWork(arg0);
    f32 *b = FlipSprite_GetModelNode(arg0);
    f32 f;
    if (b != NULL) {
        b[0x10] += a[1];
        b[0x11] += a[2];
        b[0x12] += a[3];
        if ((f32)FlipSprite_GetFrame(arg0) > 8.5f) {
            f = FlipSprite_GetSpeed(arg0);
            f = (f32)(0x11 - FlipSprite_GetFrame(arg0)) / f;
            if (f > 0.0f) {
                f = Node_GetAlpha(b) / f;
                f = Node_GetAlpha(b) - f;
                Node_SetAlpha(b, f);
                if (Node_GetAlpha(b) < 0.0f) {
                    Node_SetAlpha(b, 0.0f);
                }
            }
        }
    }
    return 1;
}
/* Works out how the wind carries the dust of a head-first slide. */
void Effect_SetHeadSlideDustDrift(void *arg0, f32 dirX, f32 dirY) {
    typedef struct { f32 x, z; } Dir31B1B0;
    typedef struct { s32 type; f32 x, y, z; } Work31B1B0;
    Work31B1B0 *w = (Work31B1B0 *)FlipSprite_GetWork(arg0);
    s32 dir;
    s32 power;
    f32 speed;
    f32 d;
    if (gMatch[0x16] == 0) {
        power = gMatch[0x12];
        dir = gMatch[0x14];
        if (power > 4) {
            power = 4;
        }
        if (dir > 7) {
            dir = 0;
        }
        speed = lbl_1_data_125698[power];
        w->x = speed * ((Dir31B1B0 *)lbl_1_data_125658)[dir].x;
        w->y = 0.2f;
        w->z = speed * ((Dir31B1B0 *)lbl_1_data_125658)[dir].z;
        if (0.0f != w->x) {
            d = ((Dir31B1B0 *)lbl_1_data_125658)[dir].x * Random_GetFloatAroundZero(0.2f * speed);
            w->x = w->x + d;
        }
        if (0.0f != w->z) {
            d = ((Dir31B1B0 *)lbl_1_data_125658)[dir].z * Random_GetFloatAroundZero(0.2f * speed);
            w->z = w->z + d;
        }
    } else {
        w->x = 0.0f;
        w->y = 0.0f;
        w->z = 0.0f;
    }
    FlipSprite_SetUpdateFunc(arg0, (s32)Effect_FadeHeadSlideDust);
}
typedef struct { f32 x, y, z, w; } VecData_31B304;
typedef VecData_31B304 Vec_31B304 __attribute__((aligned(16)));
extern s32 lbl_1_bss_11FF0;
#pragma cplusplus on
#pragma fp_contract off
/* Raises a cloud to one side of a runner who slides head first, when none is kept ready. */
extern "C" void Effect_CreateHeadSlideDust(void *arg0, s32 index) {
    extern void Node3D_SetUniformScale(void *, f32);
    extern void FlipSprite_SetLoops(void *, s32);
    extern void FlipSprite_SetSpeed(void *, f32);
    extern f32 Random_GetFloat_8005F7B8(f32);
    Vec_31B304 dir;
    void *emitter;
    Vt31D254 *model;
    f32 size;
    f32 t;
    if (Effect_AreEnabled() != 0) {
        emitter = FlipSprite_Create(arg0);
        Math_ClearVec4((f32 *)&dir);
        if (emitter) {
            Vec4_Set(&dir, *(f32 *)((u8 *)gField + index * 0xAC + 0x2240),
                        *(f32 *)((u8 *)gField + index * 0xAC + 0x2248), 0.0f, 1.0f);
            Vec_NormalizeSelf(&dir);
            t = dir.x;
            dir.x = dir.y;
            dir.y = t;
            dir.z = 0.0f;
            switch (++lbl_1_bss_11FF0 % 4) {
            case 0:
                dir.x *= -1.0f;
                break;
            case 1:
                dir.y *= -1.0f;
                break;
            case 2:
                Vec4_Set(&dir, 0.0f, 0.0f, 0.0f, 1.0f);
                break;
            }
            if (gMatch[0x16] == 0) {
                FlipSprite_Load(emitter, ((Effects_31A76C *)arg0)->archive, 0x461, 0x4001CC40, ((Effects_31A76C *)arg0)->res[0], ((Effects_31A76C *)arg0)->res[1]);
            } else {
                FlipSprite_Load(emitter, ((Effects_31A76C *)arg0)->archive, 0x461, 0x4001CC40, ((Effects_31A76C *)arg0)->res[4], ((Effects_31A76C *)arg0)->res[5]);
                Vec4_Set(&dir, 0.0f, 0.0f, 0.0f, 1.0f);
            }
            FlipSprite_Show(emitter, 1);
            FlipSprite_SetLoops(emitter, 1);
            FlipSprite_SetBillboard(emitter, 1);
            FlipSprite_SetSpeed(emitter, 0.3f + Random_GetFloatAroundZero(0.1f));
            Effect_SetHeadSlideDustDrift(emitter, dir.x, dir.y);
            model = (Vt31D254 *)FlipSprite_GetModelNode(emitter);
            if (model) {
                model->vf10(1);
                Node_SetDrawPass(model, 5);
                Node_SetAlpha(model, 1.0f);
                Effect_SetPlace((s32)arg0, (f32 *)((u8 *)model + 0x40),
                            0.5f * dir.x + (*(f32 *)((u8 *)gField + index * 0xAC + 0x2234) + Random_GetFloatAroundZero(0.25f)),
                            0.5f * dir.y + (*(f32 *)((u8 *)gField + index * 0xAC + 0x2238) + Random_GetFloatAroundZero(0.25f)),
                            *(f32 *)((u8 *)gField + index * 0xAC + 0x223C) + Random_GetFloat_8005F7B8(0.4f));
                if (gMatch[0x16] == 0) {
                    Node3D_SetUniformScale(model, 1.5f + Random_GetFloatAroundZero(0.4f));
                    switch (gMatch[0x12]) {
                    case 2:
                        Node_SetAlpha(model, 0.9f);
                        break;
                    case 3:
                        Node_SetAlpha(model, 0.8f);
                        break;
                    case 4:
                        Node_SetAlpha(model, 0.7f);
                        break;
                    }
                } else {
                    switch (gMatch[0x16]) {
                    case 1:
                        size = 0.8f;
                        break;
                    case 2:
                        size = 1.0f;
                        break;
                    default:
                        size = 1.2f;
                        break;
                    }
                    Node3D_SetUniformScale(model, size + Random_GetFloatAroundZero(0.4f));
                }
            }
        }
    }
}
#pragma fp_contract reset
#pragma cplusplus reset
extern s32 lbl_1_bss_11FF4;
#pragma fp_contract off
/* Raises the dust of a head-first slide. */
void Effect_RaiseHeadSlideDust(void *arg0, s32 index) {
    extern void Node3D_SetUniformScale(void *, f32);
    extern void FlipSprite_SetLoops(void *, s32);
    extern void FlipSprite_Restart(void *);
    extern void FlipSprite_SetSpeed(void *, f32);
    extern f32 Random_GetFloat_8005F7B8(f32);
    Vec_31B304 dir;
    void *model;
    f32 size;
    f32 t;
    if (((Effects_31A76C *)arg0)->pooled == 0) {
        Effect_CreateHeadSlideDust(arg0, index);
    } else if (Effect_AreEnabled() != 0) {
        Math_ClearVec4((f32 *)&dir);
        if (((Effects_31A76C *)arg0)->burst[((Effects_31A76C *)arg0)->burstNext] != 0) {
            Vec4_Set(&dir, *(f32 *)((u8 *)gField + index * 0xAC + 0x2240),
                        *(f32 *)((u8 *)gField + index * 0xAC + 0x2248), 0.0f, 1.0f);
            Vec_NormalizeSelf(&dir);
            t = dir.x;
            dir.x = dir.y;
            dir.y = t;
            dir.z = 0.0f;
            switch (++lbl_1_bss_11FF4 % 4) {
            case 0:
                dir.x *= -1.0f;
                break;
            case 1:
                dir.y *= -1.0f;
                break;
            case 2:
                Vec4_Set(&dir, 0.0f, 0.0f, 0.0f, 1.0f);
                break;
            }
            if (gMatch[0x16] != 0) {
                Vec4_Set(&dir, 0.0f, 0.0f, 0.0f, 1.0f);
            }
            FlipSprite_Restart(((Effects_31A76C *)arg0)->burst[((Effects_31A76C *)arg0)->burstNext]);
            FlipSprite_SetLoops(((Effects_31A76C *)arg0)->burst[((Effects_31A76C *)arg0)->burstNext], 1);
            FlipSprite_Show(((Effects_31A76C *)arg0)->burst[((Effects_31A76C *)arg0)->burstNext], 1);
            FlipSprite_SetSpeed(((Effects_31A76C *)arg0)->burst[((Effects_31A76C *)arg0)->burstNext], 0.3f + Random_GetFloatAroundZero(0.1f));
            Effect_SetHeadSlideDustDrift(((Effects_31A76C *)arg0)->burst[((Effects_31A76C *)arg0)->burstNext], dir.x, dir.y);
            model = FlipSprite_GetModelNode(((Effects_31A76C *)arg0)->burst[((Effects_31A76C *)arg0)->burstNext]);
            if (model) {
                Effect_SetPlace((s32)arg0, (f32 *)((u8 *)model + 0x40),
                            0.5f * dir.x + (*(f32 *)((u8 *)gField + index * 0xAC + 0x2234) + Random_GetFloatAroundZero(0.25f)),
                            0.5f * dir.y + (*(f32 *)((u8 *)gField + index * 0xAC + 0x2238) + Random_GetFloatAroundZero(0.25f)),
                            *(f32 *)((u8 *)gField + index * 0xAC + 0x223C) + Random_GetFloat_8005F7B8(0.4f));
                if (gMatch[0x16] == 0) {
                    Node3D_SetUniformScale(model, 1.5f + Random_GetFloatAroundZero(0.4f));
                    switch (gMatch[0x12]) {
                    case 2:
                        Node_SetAlpha(model, 0.9f);
                        break;
                    case 3:
                        Node_SetAlpha(model, 0.8f);
                        break;
                    case 4:
                        Node_SetAlpha(model, 0.7f);
                        break;
                    }
                } else {
                    switch (gMatch[0x16]) {
                    case 1:
                        size = 0.8f;
                        break;
                    case 2:
                        size = 1.0f;
                        break;
                    default:
                        size = 1.2f;
                        break;
                    }
                    Node3D_SetUniformScale(model, size + Random_GetFloatAroundZero(0.4f));
                }
            }
        }
        if (++((Effects_31A76C *)arg0)->burstNext >= 4) ((Effects_31A76C *)arg0)->burstNext = 0;
    }
}
#pragma fp_contract reset




extern void Effect_StartDustAt(void *, s32, f32, f32, f32, f32, f32, f32);
extern void Angle_WrapVec3(f32 *);
extern void Node3D_SetChanged(void *, s32);
/* Raises the dust of a player who brakes. */
void Effect_RaiseStopDust(void *arg0, f32 arg1, f32 arg2) {
    
    Effect_StartDustAt(arg0, 1, arg1, arg2, 0.5f, 1.5f, 1.0f, 1.0f);
}

/* Raises the dust of a player who jumps. */
void Effect_RaiseJumpDust(void *arg0, f32 arg1, f32 arg2) {
    
    Effect_StartDustAt(arg0, 1, arg1, arg2, 0.2f, 1.5f, 1.0f, 1.0f);
}

/* Raises the dust of a player who runs. */
void Effect_RaiseRunDust(void *arg0, f32 arg1, f32 arg2) {
    
    Effect_StartDustAt(arg0, 1, arg1, arg2, 0.1f, 1.5f, 1.0f, 1.0f);
}
#pragma cplusplus on
/* Raises the dust of a step when none is kept ready. */
extern "C" void Effect_CreateFootDust(void *arg0, f32 x, f32 y, f32 z) {
    extern void Node3D_SetUniformScale(void *, f32);
    extern void FlipSprite_SetLoops(void *, s32);
    extern void FlipSprite_SetSpeed(void *, f32);
    void *emitter;
    Vt31D254 *model;
    f32 size;
    if (Effect_AreEnabled() != 0) {
        if (gMatch[0x16] != 0) {
            switch (gMatch[0x16]) {
            case 1:
                size = 0.6f;
                break;
            case 2:
                size = 0.8f;
                break;
            default:
                size = 1.0f;
                break;
            }
            Effect_StartDustAt(arg0, 0, x, z, 2.0f + y, size, 1.0f, 0.4f);
        } else {
            emitter = FlipSprite_Create(arg0);
            if (emitter != NULL) {
                FlipSprite_Load(emitter, ((Effects_31A76C *)arg0)->archive, 0x461, 0x4001CC40, ((Effects_31A76C *)arg0)->res[2], ((Effects_31A76C *)arg0)->res[1]);
                FlipSprite_Show(emitter, 1);
                FlipSprite_SetLoops(emitter, 100);
                FlipSprite_SetBillboard(emitter, 1);
                FlipSprite_SetSpeed(emitter, 0.0f);
                Effect_SetFootDustDrift(emitter);
                model = (Vt31D254 *)FlipSprite_GetModelNode(emitter);
                if (model != NULL) {
                    model->vf10(1);
                    Node_SetDrawPass(model, 5);
                    Node_SetAlpha(model, 1.0f);
                    Vec4_Set((u8 *)model + 0x40, x, 1.0f + y, z, 1.0f);
                    Node3D_SetUniformScale(model, 0.0f);
                }
            }
        }
    }
}
#pragma cplusplus reset
/* Raises the dust of a runner who slides. */
void Effect_RaiseSlideDust(void *arg0, s32 index) {
    extern void Node3D_SetUniformScale(void *, f32);
    extern void FlipSprite_SetLoops(void *, s32);
    extern void FlipSprite_Restart(void *);
    extern void FlipSprite_SetSpeed(void *, f32);
    extern f32 Random_GetFloat_8005F7B8(f32);
    u8 *model;
    f32 size;
    if (((Effects_31A76C *)arg0)->pooled == 0) {
        Effect_CreateSlideDust(arg0, index);
    } else if (Effect_AreEnabled() != 0) {
        if (((Effects_31A76C *)arg0)->spark[((Effects_31A76C *)arg0)->sparkNext] != 0) {
            FlipSprite_Restart(((Effects_31A76C *)arg0)->spark[((Effects_31A76C *)arg0)->sparkNext]);
            FlipSprite_SetSpeed(((Effects_31A76C *)arg0)->spark[((Effects_31A76C *)arg0)->sparkNext], 0.4f + Random_GetFloatAroundZero(0.1f));
            FlipSprite_SetLoops(((Effects_31A76C *)arg0)->spark[((Effects_31A76C *)arg0)->sparkNext], 1);
            FlipSprite_Show(((Effects_31A76C *)arg0)->spark[((Effects_31A76C *)arg0)->sparkNext], 1);
            model = (u8 *)FlipSprite_GetModelNode(((Effects_31A76C *)arg0)->spark[((Effects_31A76C *)arg0)->sparkNext]);
            if (model != NULL) {
                Effect_SetPlace((s32)arg0, (f32 *)(model + 0x40),
                            *(f32 *)((u8 *)gField + index * 0xAC + 0x2234) + Random_GetFloatAroundZero(0.5f),
                            *(f32 *)((u8 *)gField + index * 0xAC + 0x2238) + Random_GetFloatAroundZero(0.5f),
                            *(f32 *)((u8 *)gField + index * 0xAC + 0x223C) + Random_GetFloat_8005F7B8(0.4f));
                if (gMatch[0x16] == 0) {
                    Node3D_SetUniformScale(model, 1.4f + Random_GetFloatAroundZero(0.3f));
                    switch (gMatch[0x12]) {
                    case 2:
                        Node_SetAlpha(model, 0.9f);
                        break;
                    case 3:
                        Node_SetAlpha(model, 0.8f);
                        break;
                    case 4:
                        Node_SetAlpha(model, 0.7f);
                        break;
                    }
                } else {
                    switch (gMatch[0x16]) {
                    case 1:
                        size = 0.6f;
                        break;
                    case 2:
                        size = 0.8f;
                        break;
                    default:
                        size = 1.0f;
                        break;
                    }
                    Node3D_SetUniformScale(model, size + Random_GetFloatAroundZero(0.4f));
                }
            }
        }
        if (++((Effects_31A76C *)arg0)->sparkNext >= 4) ((Effects_31A76C *)arg0)->sparkNext = 0;
    }
}



#pragma cplusplus on
/* Shows a mark over the head of a fielder who misplays the ball. */
extern "C" void Effect_ShowOverFielder(void *arg0, s32 arg1) {
    extern void Node3D_SetUniformScale(void *, f32);
    void *p;
    f32 *b;
    Vt31D254 *obj;
    u8 *e;
    *((u8 *)gField + 0x2FE4) = arg1 + 1;
    p = FlipSprite_Create(arg0);
    if (p != NULL) {
        FlipSprite_Load(p, M2C_FIELD(arg0, s32 *, 0x38), 0x461, 0x4001CEE0, 0, M2C_FIELD(arg0, s32 *, 0x114));
        FlipSprite_Show(p, 1);
        FlipSprite_SetLifetime(p, 40);
        FlipSprite_SetBillboard(p, 1);
        FlipSprite_SetEndFunc(p, (s32)Effect_ForgetMarkedFielder);
        b = FlipSprite_GetModelNode(p);
        if (b != NULL) {
            obj = (Vt31D254 *)RenderState_GetAlphaTested();
            ModelNode_SetRenderState(b, obj);
            if (obj != NULL) {
                obj->vf08();
            }
            Node_SetDrawPass(b, 5);
            e = (u8 *)gField + arg1 * 0x150;
            Effect_SetPlace((s32)arg0, b + 0x10, *(f32 *)(e + 0x2C8), *(f32 *)(e + 0x2CC),
                        2.4f + *(f32 *)(e + 0x2D0));
            Node3D_SetUniformScale(b, 2.0f);
        }
    }
}
#pragma cplusplus reset

#pragma cplusplus on
/* Shows the mark of pain over a fielder. */
extern "C" void Effect_ShowFielderHurt(void *arg0, s32 arg1) {
    extern void Node3D_SetUniformScale(void *, f32);
    void *p;
    f32 *b;
    Vt31D254 *obj;
    u8 *e;
    if (Effect_AreEnabled() != 0) {
        ((u8 *)gField)[0x2FE4] = arg1 + 1;
        p = FlipSprite_Create(arg0);
        if (p != NULL) {
            FlipSprite_Load(p, M2C_FIELD(arg0, s32 *, 0x38), 0x461, 0x4001CEE0, 0, 0);
            FlipSprite_Show(p, 1);
            FlipSprite_SetLifetime(p, 40);
            FlipSprite_SetBillboard(p, 1);
            FlipSprite_SetEndFunc(p, (s32)Effect_ForgetMarkedFielder);
            b = FlipSprite_GetModelNode(p);
            if (b != NULL) {
                obj = (Vt31D254 *)RenderState_GetAlphaTested();
                ModelNode_SetRenderState(b, obj);
                if (obj != NULL) {
                    obj->vf08();
                }
                Node_SetDrawPass(b, 5);
                e = (u8 *)gField + arg1 * 0x150;
                Effect_SetPlace((s32)arg0, b + 0x10, *(f32 *)(e + 0x2C8), *(f32 *)(e + 0x2CC),
                            2.4f + *(f32 *)(e + 0x2D0));
                Node3D_SetUniformScale(b, 2.0f);
            }
        }
    }
}
#pragma cplusplus reset

#pragma cplusplus on
/* Shows the mark of trouble over a runner. */
extern "C" void Effect_ShowRunnerTrouble(void *arg0, s32 arg1) {
    extern void Node3D_SetUniformScale(void *, f32);
    void *p;
    f32 *b;
    Vt31D254 *obj;
    u8 *e;
    if (Effect_AreEnabled() != 0) {
        p = FlipSprite_Create(arg0);
        if (p != NULL) {
            FlipSprite_Load(p, M2C_FIELD(arg0, s32 *, 0x38), 0x461, 0x4001CEE0, 0, M2C_FIELD(arg0, s32 *, 0x114));
            FlipSprite_Show(p, 1);
            FlipSprite_SetLifetime(p, 60);
            FlipSprite_SetBillboard(p, 1);
            FlipSprite_SetEndFunc(p, (s32)Effect_ForgetMarkedFielder);
            b = FlipSprite_GetModelNode(p);
            if (b != NULL) {
                obj = (Vt31D254 *)RenderState_GetAlphaTested();
                ModelNode_SetRenderState(b, obj);
                if (obj != NULL) {
                    obj->vf08();
                }
                Node_SetDrawPass(b, 5);
                e = (u8 *)gField + arg1 * 0xAC;
                Effect_SetPlace((s32)arg0, b + 0x10, *(f32 *)(e + 0x2234), *(f32 *)(e + 0x2238),
                            2.4f + *(f32 *)(e + 0x223C));
                Node3D_SetUniformScale(b, 2.0f);
            }
        }
    }
}
#pragma cplusplus reset

#pragma cplusplus on
/* Shows the mark of pain over a runner. */
extern "C" void Effect_ShowRunnerHurt(void *arg0, s32 arg1) {
    extern void Node3D_SetUniformScale(void *, f32);
    void *p;
    f32 *b;
    Vt31D254 *obj;
    u8 *e;
    if (Effect_AreEnabled() != 0) {
        p = FlipSprite_Create(arg0);
        if (p != NULL) {
            FlipSprite_Load(p, M2C_FIELD(arg0, s32 *, 0x38), 0x461, 0x4001CEE0, 0, 0);
            FlipSprite_Show(p, 1);
            FlipSprite_SetLifetime(p, 60);
            FlipSprite_SetBillboard(p, 1);
            FlipSprite_SetEndFunc(p, (s32)Effect_ForgetMarkedFielder);
            b = FlipSprite_GetModelNode(p);
            if (b != NULL) {
                obj = (Vt31D254 *)RenderState_GetAlphaTested();
                ModelNode_SetRenderState(b, obj);
                if (obj != NULL) {
                    obj->vf08();
                }
                Node_SetDrawPass(b, 5);
                e = (u8 *)gField + arg1 * 0xAC;
                Effect_SetPlace((s32)arg0, b + 0x10, *(f32 *)(e + 0x2234), *(f32 *)(e + 0x2238),
                            2.4f + *(f32 *)(e + 0x223C));
                Node3D_SetUniformScale(b, 2.0f);
            }
        }
    }
}
#pragma cplusplus reset
extern void Math_CopyVec4_F118(f32 *, f32 *);
/* Raises a big cloud where a ball hit out of the field falls and disappears. */
void Effect_StartSplash(void *arg0, f32 x, f32 y, f32 z) {
    extern void Node3D_SetUniformScale(void *, f32);
    extern void FlipSprite_SetLoops(void *, s32);
    extern f32 *Math_SetVec4(f32 *, f32, f32, f32);
    Vec_31B304 first;
    Vec_31B304 second;
    void *emitter;
    f32 *model;
    if (Effect_AreEnabled() != 0) {
        emitter = FlipSprite_Create(arg0);
        if (emitter) {
            FlipSprite_Load(emitter, ((Effects_31A76C *)arg0)->archive, 0x461, 0x4001CC40, ((Effects_31A76C *)arg0)->res[4], ((Effects_31A76C *)arg0)->res[5]);
            FlipSprite_SetLoops(emitter, 1);
            FlipSprite_Show(emitter, 1);
            FlipSprite_SetLifetime(emitter, 60);
            FlipSprite_SetBillboard(emitter, 1);
            Effect_SetSlideDustDrift(emitter);
            model = FlipSprite_GetModelNode(emitter);
            if (model) {
                Node_SetDrawPass(model, 5);
                Node_SetAlpha(model, 1.0f);
                Math_CopyVec4_F118(model + 0x10, Math_SetVec4((f32 *)&first, x, y, z));
                Node3D_SetUniformScale(model, 4.0f);
            }
        }
        emitter = FlipSprite_Create(arg0);
        if (emitter) {
            FlipSprite_Load(emitter, ((Effects_31A76C *)arg0)->archive, 0x461, 0x4001CC40, ((Effects_31A76C *)arg0)->res[4], ((Effects_31A76C *)arg0)->res[5]);
            FlipSprite_SetLoops(emitter, 1);
            FlipSprite_Show(emitter, 1);
            FlipSprite_SetLifetime(emitter, 60);
            FlipSprite_SetBillboard(emitter, 1);
            Effect_SetSlideDustDrift(emitter);
            model = FlipSprite_GetModelNode(emitter);
            if (model) {
                Node_SetDrawPass(model, 5);
                Node_SetAlpha(model, 1.0f);
                Math_CopyVec4_F118(model + 0x10, Math_SetVec4((f32 *)&second, x, y, z));
                model[0x15] = 3.1415927f;
                Node3D_SetUniformScale(model, 2.0f);
            }
        }
    }
}


/* Turns the mark over a fielder who missed the ball. */
s32 Effect_SpinRegret(void *arg0) {
    f32 *a = FlipSprite_GetWork(arg0);
    f32 *b = FlipSprite_GetModelNode(arg0);
    if (b != NULL) {
        b[0x14] += a[0];
        b[0x15] += a[1];
        b[0x16] += a[2];
        Angle_WrapVec3(b + 0x14);
        Node3D_SetChanged(b, 1);
    }
    ((u8 *)gField)[0x2FE4] = lbl_1_bss_11FF8[0];
    return 1;
}

/* Sets how fast the mark of a missed ball turns. */
void Effect_SetRegretSpin(void *arg0) {
    f32 *p = FlipSprite_GetWork(arg0);
    p[1] = 0.10471976f;
    FlipSprite_SetUpdateFunc(arg0, (s32)Effect_SpinRegret);
}

/* Ends the mark of a fielder who missed the ball. */
void Effect_ForgetRegret(void) {
    ((u8 *)gField)[0x2FE4] = 0;
    lbl_1_bss_11FF8[0] = 0;
}

/* Shows a turning mark over a fielder who missed the ball. */
void Effect_ShowFielderRegret(void *arg0, s32 arg1) {
    extern void Node3D_SetUniformScale(void *, f32);
    void *p;
    f32 *b;
    u8 *e;
    if (Effect_AreEnabled() != 0) {
        ((u8 *)gField)[0x2FE4] = arg1 + 1;
        lbl_1_bss_11FF8[0] = ((u8 *)gField)[0x2FE4];
        p = FlipSprite_Create(arg0);
        if (p != NULL) {
            FlipSprite_Load(p, M2C_FIELD(arg0, s32 *, 0x38), 0x461, 0x4001DB00, 0, 0);
            FlipSprite_Show(p, 1);
            FlipSprite_SetLifetime(p, 100);
            Effect_SetRegretSpin(p);
            FlipSprite_SetEndFunc(p, (s32)Effect_ForgetRegret);
            b = FlipSprite_GetModelNode(p);
            if (b != NULL) {
                Node_SetDrawPass(b, 5);
                e = (u8 *)gField + arg1 * 0x150;
                Effect_SetPlace((s32)arg0, b + 0x10, *(f32 *)(e + 0x2C8), *(f32 *)(e + 0x2CC),
                            2.4f + *(f32 *)(e + 0x2D0));
                Node3D_SetUniformScale(b, 2.0f);
            }
        }
    }
}
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V31C858;
/* Raises dust where a pitch bounces. */
void Effect_RaiseBounceDust(u8 *p, f32 x, f32 y, f32 z, f32 s) {
    void Node3D_SetUniformScale(void *, f32);
    f32 *Math_SetVec4(f32 *, f32, f32, f32);
    extern void FlipSprite_SetLoops(void *, s32);
    extern void FlipSprite_SetSpeed(void *, f32);
    void *m;
    void *q;
    if (Effect_AreEnabled() && Match_IsHomeRunMode() == 0 && (m = FlipSprite_Create(p)) != 0) {
        if (gMatch[0x16] == 0)
            FlipSprite_Load(m, *(s32 *)(p + 0x38), 0x461, 0x4001CC40, *(s32 *)(p + 0xf8), *(s32 *)(p + 0xfc));
        else
            FlipSprite_Load(m, *(s32 *)(p + 0x38), 0x461, 0x4001CC40, *(s32 *)(p + 0xf0), *(s32 *)(p + 0xf4));
        FlipSprite_Show(m, 1);
        FlipSprite_SetLoops(m, 1);
        FlipSprite_SetBillboard(m, 1);
        FlipSprite_SetSpeed(m, 0.5f);
        q = FlipSprite_GetModelNode(m);
        if (q != 0) {
            V31C858 v;
            Node_SetDrawPass(q, 5);
            ((s32 (*)())Node3D_SetPosition)(q, ((s32 (*)())Math_SetVec4)((f32 *)&v, x, 0.4f + y, z));
            ((s32 (*)())Node3D_SetUniformScale)(q, s);
        }
    }
}
/* never called: only its constants are left in the file */
static void Unused_31C9F8(f32 *v) {
    v[0] = 0.05f;
    v[1] = 0.15f;
    v[2] = 3.0f;
    v[3] = 0.85f;
    v[4] = 0.45f;
}
typedef struct {
    u8 pad0[0x50];
    Vec_31B304 angle; /* degrees */
} Model_31C9F8;
#pragma cplusplus on
/* Turns and swings the mark of pressure over the pitcher, and ends it when the pressure is gone. */
extern "C" s32 Effect_SwingPressure(void *arg0) {
    extern f32 Math_CosDegrees(f32);
    extern int AtBatScene_IsPitcherReacting(void *);
    extern u16 lbl_1_bss_11FEC[];
    f32 *spin = FlipSprite_GetWork(arg0);
    Vt31D254 *model = (Vt31D254 *)FlipSprite_GetModelNode(arg0);
    if (gAtBat[0x375D8] != 0) {
        if (model) {
            model->vf10(0);
        }
        return 1;
    }
    if (model) {
        model->vf10(1);
    }
    if (lbl_1_bss_11FEC[0] < 360) {
        lbl_1_bss_11FEC[0] += 4;
    } else {
        lbl_1_bss_11FEC[0] = 0;
    }
    if (model) {
        ((Model_31C9F8 *)model)->angle.x += spin[0];
        ((Model_31C9F8 *)model)->angle.y += spin[1];
        Angle_WrapVec3((f32 *)&((Model_31C9F8 *)model)->angle);
        ((Model_31C9F8 *)model)->angle.z = 3.1415927f * (10.0f * Math_CosDegrees(lbl_1_bss_11FEC[0])) / 180.0f;
        Node3D_SetChanged(model, 1);
    }
    if ((u8)AtBatScene_IsPitcherReacting(AtBatScene_Get()) == 0) {
        return 0;
    }
    if (gAtBat[0x37713] == 0) {
        return 0;
    }
    return 1;
}
#pragma cplusplus reset
#pragma cplusplus on
/* The same for the strongest mark of pressure, slower and wider. */
extern "C" s32 Effect_SwingHeavyPressure(void *arg0) {
    extern f32 Math_CosDegrees(f32);
    extern int AtBatScene_IsPitcherReacting(void *);
    extern u16 lbl_1_bss_11FEC[];
    f32 *spin = FlipSprite_GetWork(arg0);
    Vt31D254 *model = (Vt31D254 *)FlipSprite_GetModelNode(arg0);
    if (gAtBat[0x375D8] != 0) {
        if (model) {
            model->vf10(0);
        }
        return 1;
    }
    if (lbl_1_bss_11FEC[0] < 360) {
        lbl_1_bss_11FEC[0] += 2;
    } else {
        lbl_1_bss_11FEC[0] = 0;
    }
    if (model) {
        model->vf10(1);
    }
    if (model) {
        ((Model_31C9F8 *)model)->angle.x += spin[0];
        ((Model_31C9F8 *)model)->angle.y += spin[1];
        Angle_WrapVec3((f32 *)&((Model_31C9F8 *)model)->angle);
        ((Model_31C9F8 *)model)->angle.z = 3.1415927f * (20.0f * Math_CosDegrees(lbl_1_bss_11FEC[0])) / 180.0f;
        Node3D_SetChanged(model, 1);
    }
    if ((u8)AtBatScene_IsPitcherReacting(AtBatScene_Get()) == 0) {
        return 0;
    }
    if (gAtBat[0x37713] == 0) {
        return 0;
    }
    return 1;
}
#pragma cplusplus reset




/* Starts the swing of the mark of pressure. */
void Effect_SetPressureSwing(void *arg0) {
    f32 *p = FlipSprite_GetWork(arg0);
    p[1] = 0.10471976f;
    FlipSprite_SetUpdateFunc(arg0, (s32)Effect_SwingPressure);
    FlipSprite_SetEndFunc(arg0, (s32)Effect_ForgetMarkedFielder);
}

extern const f32 lbl_1_rodata_2633C[12];
extern s32 Effect_SwingHeavyPressure(void *);
/* Starts the swing of the strongest mark of pressure. */
void Effect_SetHeavyPressureSwing(void *arg0) {
    f32 *p = FlipSprite_GetWork(arg0);
    p[1] = 0.05235988f;
    FlipSprite_SetUpdateFunc(arg0, (s32)Effect_SwingHeavyPressure);
    FlipSprite_SetEndFunc(arg0, (s32)Effect_ForgetMarkedFielder);
}

/* Shows the second mark of pressure over the pitcher until it is over. */
void Effect_ShowPressureMedium(void *arg0, f32 x, f32 y) {
    extern void Node3D_SetUniformScale(void *, f32);
    void *p;
    f32 *b;
    if (Effect_AreEnabled() != 0 && lbl_1_bss_11FE9[0] != 1) {
        p = FlipSprite_Create(arg0);
        if (p != NULL) {
            FlipSprite_Load(p, M2C_FIELD(arg0, s32 *, 0x38), 0x461, 0x4001DB00, 0, 0);
            FlipSprite_Show(p, 1);
            Effect_SetPressureSwing(p);
            FlipSprite_SetEndFunc(p, (s32)Effect_ForgetPressure);
            b = FlipSprite_GetModelNode(p);
            if (b != NULL) {
                Node_SetDrawPass(b, 5);
                Effect_SetPlace((s32)arg0, b + 0x10, x, y, 1.8f);
                Node3D_SetUniformScale(b, 1.2f);
            }
        }
        lbl_1_bss_11FE9[0] = 1;
    }
}

/* Shows the first mark of pressure over the pitcher for a moment. */
void Effect_ShowPressureLight(void *arg0, s32 arg1, f32 x, f32 y) {
    extern void Node3D_SetUniformScale(void *, f32);
    void *p;
    f32 *b;
    if (Effect_AreEnabled() != 0) {
        p = FlipSprite_Create(arg0);
        if (p != NULL) {
            FlipSprite_Load(p, M2C_FIELD(arg0, s32 *, 0x38), 0x461, 0x4001DB00, 0, 0);
            FlipSprite_Show(p, 1);
            FlipSprite_SetLifetime(p, arg1);
            Effect_SetPressureSwing(p);
            FlipSprite_SetEndFunc(p, (s32)Effect_ForgetPressure);
            b = FlipSprite_GetModelNode(p);
            if (b != NULL) {
                Node_SetDrawPass(b, 5);
                Effect_SetPlace((s32)arg0, b + 0x10, x, y, 1.8f);
                Node3D_SetUniformScale(b, 1.2f);
            }
        }
    }
}

/* Shows the strongest mark of pressure over the pitcher until it is over. */
void Effect_ShowPressureHeavy(void *arg0, f32 x, f32 y) {
    extern void Node3D_SetUniformScale(void *, f32);
    void *p;
    f32 *b;
    if (Effect_AreEnabled() != 0 && lbl_1_bss_11FEA[0] != 1) {
        p = FlipSprite_Create(arg0);
        if (p != NULL) {
            FlipSprite_Load(p, M2C_FIELD(arg0, s32 *, 0x38), 0x461, 0x4001B3C0, 0, 0);
            FlipSprite_Show(p, 1);
            Effect_SetHeavyPressureSwing(p);
            FlipSprite_SetEndFunc(p, (s32)Effect_ForgetHeavyPressure);
            b = FlipSprite_GetModelNode(p);
            if (b != NULL) {
                Node_SetDrawPass(b, 5);
                Effect_SetPlace((s32)arg0, b + 0x10, x, y, 1.8f);
                Node3D_SetUniformScale(b, 1.2f);
            }
        }
        lbl_1_bss_11FEA[0] = 1;
    }
}

#pragma cplusplus on
/* Shows the mark of alert at a place, with a size. */
extern "C" void Effect_ShowAlertAt(void *arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4) {
    extern void Node3D_SetUniformScale(void *, f32);
    void *p;
    f32 *b;
    Vt31D254 *obj;
    if (M2C_FIELD(arg0, s32 *, 0x38) != 0 && Effect_AreEnabled() != 0) {
        p = FlipSprite_Create(arg0);
        if (p != NULL) {
            FlipSprite_Load(p, M2C_FIELD(arg0, s32 *, 0x38), 0x461, 0x4001CEE0, 0, M2C_FIELD(arg0, s32 *, 0x114));
            FlipSprite_Show(p, 1);
            FlipSprite_SetLifetime(p, 60);
            FlipSprite_SetBillboard(p, 1);
            FlipSprite_SetEndFunc(p, (s32)Effect_ForgetMarkedFielder);
            b = FlipSprite_GetModelNode(p);
            if (b != NULL) {
                obj = (Vt31D254 *)RenderState_GetAlphaTested();
                ModelNode_SetRenderState(b, obj);
                if (obj != NULL) {
                    obj->vf08();
                }
                Node_SetDrawPass(b, 5);
                Effect_SetPlace((s32)arg0, b + 0x10, arg1, arg2, arg3);
                Node3D_SetUniformScale(b, arg4);
            }
        }
    }
}
#pragma cplusplus reset

#pragma cplusplus on
/* Keeps an effect hidden until its turn comes. */
extern "C" s32 Effect_ShowAfterDelay(void *arg0) {
    Vt31D254 *p;
    if (FlipSprite_GetAge(arg0) == 0 && (p = (Vt31D254 *)FlipSprite_GetModelNode(arg0)) != 0) {
        p->vf10(1);
    }
    return 1;
}
/* Shows two puffs, first on one side of the pitcher's head and then on the other. */
extern "C" void Effect_ShowPitcherPuffs(void *arg0, f32 x, f32 y) {
    extern void Node3D_SetUniformScale(void *, f32);
    extern void FlipSprite_SetLoops(void *, s32);
    extern void FlipSprite_SetDelay(void *, s32);
    extern void FlipSprite_SetSpeed(void *, f32);
    void *emitter;
    if (Effect_AreEnabled() != 0 && lbl_1_bss_11FEB[0] != 1) {
        emitter = FlipSprite_Create(arg0);
        if (emitter) {
            FlipSprite_Load(emitter, ((Effects_31A76C *)arg0)->archive, 0x461, 0x4001C9A0, ((Effects_31A76C *)arg0)->res[10], ((Effects_31A76C *)arg0)->res[11]);
            FlipSprite_Show(emitter, 1);
            FlipSprite_SetLoops(emitter, 1);
            FlipSprite_SetSpeed(emitter, 1.0f);
            FlipSprite_SetEndFunc(emitter, (s32)Effect_ForgetPitcherPuffs);
            f32 *model = FlipSprite_GetModelNode(emitter);
            if (model) {
                Vt31D254 *motion = (Vt31D254 *)RenderState_GetAlphaTested();
                ModelNode_SetRenderState(model, motion);
                if (motion) {
                    motion->vf08();
                }
                Node_SetDrawPass(model, 5);
                Effect_SetPlace((s32)arg0, model + 0x10, x - 0.8f, y, 2.0f);
                model[0x15] = 3.1415927f;
                Node3D_SetUniformScale(model, 0.8f);
            }
        }
        emitter = FlipSprite_Create(arg0);
        if (emitter) {
            FlipSprite_Load(emitter, ((Effects_31A76C *)arg0)->archive, 0x461, 0x4001C9A0, ((Effects_31A76C *)arg0)->res[10], ((Effects_31A76C *)arg0)->res[11]);
            FlipSprite_Show(emitter, 0);
            FlipSprite_SetLoops(emitter, 1);
            FlipSprite_SetSpeed(emitter, 1.0f);
            FlipSprite_SetDelay(emitter, 22);
            FlipSprite_SetUpdateFunc(emitter, (s32)Effect_ShowAfterDelay);
            f32 *model = FlipSprite_GetModelNode(emitter);
            if (model) {
                Vt31D254 *motion = (Vt31D254 *)RenderState_GetAlphaTested();
                ModelNode_SetRenderState(model, motion);
                if (motion) {
                    motion->vf08();
                }
                Node_SetDrawPass(model, 5);
                Effect_SetPlace((s32)arg0, model + 0x10, 0.8f + x, y, 2.0f);
                Node3D_SetUniformScale(model, 0.8f);
            }
        }
        lbl_1_bss_11FEB[0] = 1;
    }
}


#pragma cplusplus on
/* Shows the mark of an injury at a place, with a size. */
extern "C" void Effect_ShowInjuryAt(void *arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4) {
    extern void Node3D_SetUniformScale(void *, f32);
    void *p;
    f32 *b;
    Vt31D254 *obj;
    if (M2C_FIELD(arg0, s32 *, 0x38) != 0 && Effect_AreEnabled() != 0) {
        p = FlipSprite_Create(arg0);
        if (p != NULL) {
            FlipSprite_Load(p, M2C_FIELD(arg0, s32 *, 0x38), 0x461, 0x4001CEE0, 0, 0);
            FlipSprite_Show(p, 1);
            FlipSprite_SetLifetime(p, 60);
            FlipSprite_SetBillboard(p, 1);
            FlipSprite_SetEndFunc(p, (s32)Effect_ForgetMarkedFielder);
            b = FlipSprite_GetModelNode(p);
            if (b != NULL) {
                obj = (Vt31D254 *)RenderState_GetAlphaTested();
                ModelNode_SetRenderState(b, obj);
                if (obj != NULL) {
                    obj->vf08();
                }
                Node_SetDrawPass(b, 5);
                Effect_SetPlace((s32)arg0, b + 0x10, arg1, arg2, arg3);
                Node3D_SetUniformScale(b, arg4);
            }
        }
    }
}

#pragma cplusplus on
/* Shows a mark beside the pitcher's head when he is hit hard. */
extern "C" void Effect_ShowOverPitcher(void *arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4) {
    extern void Node3D_SetUniformScale(void *, f32);
    void *p;
    f32 *b;
    Vt31D254 *obj;
    if (lbl_1_bss_11FE8[0] != 1 && Effect_AreEnabled() != 0) {
        p = FlipSprite_Create(arg0);
        if (p != NULL) {
            FlipSprite_Load(p, M2C_FIELD(arg0, s32 *, 0x38), 0x461, 0x4001AA40, 0, 0);
            FlipSprite_Show(p, 1);
            FlipSprite_SetLifetime(p, 60);
            FlipSprite_SetBillboard(p, 1);
            FlipSprite_SetEndFunc(p, (s32)Effect_ForgetPitcherMark);
            b = FlipSprite_GetModelNode(p);
            if (b != NULL) {
                obj = (Vt31D254 *)RenderState_GetAlphaTested();
                ModelNode_SetRenderState(b, obj);
                if (obj != NULL) {
                    obj->vf08();
                }
                Node_SetDrawPass(b, 5);
                Effect_SetPlace((s32)arg0, b + 0x10, arg1, arg2, arg3);
                Node3D_SetUniformScale(b, arg4);
            }
            lbl_1_bss_11FE8[0] = 1;
        }
    }
}
#pragma cplusplus reset

#pragma cplusplus reset

extern const f32 lbl_1_rodata_262AC[];
extern const f32 lbl_1_rodata_26344;
extern void *gMatchEndScene[];
extern void *MatchEndScene_Create(void *, void *);
#pragma cplusplus reset
/* Turns a place in metres into one of the scene for an effect. */
void Effect_SetPlace(s32 unused, f32 *out, f32 x, f32 y, f32 z) {
    out[0] = 10.26739f * x;
    out[2] = 10.26739f * y;
    out[1] = 10.26739f * (0.1f + z);
}
#pragma cplusplus reset
/* Brings an angle in whole degrees back to between 0 and 359. */
s32 Math_WrapWholeDegrees(s32 angle) {
    s16 v;
    do {
        v = angle;
        angle = (v >= 360) ? (s16)(angle - 360) : (s16)(angle + 360);
    } while ((u16)angle > 359);
    return (u16)angle;
}
#pragma cplusplus on
/* Brings an angle in whole degrees back to between -180 and 179. */
extern "C" s16 Math_CenterWholeDegrees(s32 angle) {
    s16 v;
    do {
        v = angle;
        angle = (v >= 180) ? (s16)(angle - 360) : (s16)(angle + 360);
    } while ((u16)(angle + 180) > 359);
    return angle;
}

#pragma cplusplus reset

extern void fn_1_32EB0(void);
extern void UpdateTask_End_4B1C(void);
extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);

f32 lbl_1_data_125658[16] = {
    0.0f, 1.0f, 0.7f, 0.7f, 1.0f, 0.0f, 0.7f, -0.7f, 0.0f, -1.0f, -0.7f, -0.7f, -1.0f, 0.0f, -0.7f, 0.7f
};
f32 lbl_1_data_125698[5] = { 0.0f, 0.2f, 0.3f, 0.5f, 0.7f };
void * lbl_1_data_1256AC[7] = {
    0, 0, (void *)Effect_DestroySet, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)fn_1_32EB0, (void *)UpdateTask_End_4B1C
};
u8 lbl_1_bss_11FE8[1];
u8 lbl_1_bss_11FE9[1];
u8 lbl_1_bss_11FEA[1];
u8 lbl_1_bss_11FEB[1];
u16 lbl_1_bss_11FEC[2];
s32 lbl_1_bss_11FF0;
s32 lbl_1_bss_11FF4;
u8 lbl_1_bss_11FF8[8];
void * gMatchEndScene[2];
void * lbl_1_bss_12008[2];

