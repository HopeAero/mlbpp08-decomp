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

/* One frame of the change of sides; tells when it is done. */
u8 SideChange_Update(void) {
    lbl_1_bss_12010 = 0;
    lbl_1_data_125A78[gMatch[0x3CA]]();
    return lbl_1_bss_12010;
}

/* First step: the teams change sides. */
void SideChange_SwapTeams(void) {
    lbl_1_bss_1E138[0] = 1;
    Match_ChangeSides();
    Match_NextPhaseStep();
}

/* Waits until the picture has faded. */
void SideChange_WaitFade(void) {
    if (Screen_IsFadeOver()) {
        gMatch[0x3CA] = 4;
    }
}

/* Clears the change of players that was pending. */
void SideChange_ClearChange(void) {
    gMatch[0x3CB] = 0;
    gAtBat[0x375D0] = 1;
    gMatch[0x89] = 0;
}

extern void Match_NextPhaseStep(void);
/* Waits for the answer about a change of players. */
void SideChange_WaitChange(void) {
    if (gMatch[0x3CB] != 0) {
        if (gMatch[0x89] != 0) {
            gMatch[0x3CA] = 6;
            *(u16 *)(gMatch + 0x34) = 0x1E;
        } else {
            Match_NextPhaseStep();
        }
    }
}
#pragma function_align 4
#define H323EAC ((u8 *)gGameState)
#define Q323EAC (*(u8 **)(gMatch + 0x19EF4))
/* Without a designated hitter, looks whether the pitcher was replaced at bat and a new one has to come in. */
void SideChange_CheckPitcher(void) {
    s32 Player_GetMainPosition();
    if (gMatch[0x29] == 0) {
        s32 j;
        u32 m;
        s32 found = 0;
        s32 i;
        for (i = 0; i < 9; i++) {
            if (Q323EAC[i * 6 + 9] == 1) {
                m = Q323EAC[i * 6 + 8];
                break;
            }
        }
        if ((u8)((s32 (*)(s32))Player_GetMainPosition)(*(s32 *)(Q323EAC + m * 0x2C + 0x104)) != 1) {
            if (H323EAC[fn_1_18A72C() * 0x17 + 0x108] - H323EAC[fn_1_18A72C() * 0x17 + 0x105] > 0) {
                for (j = H323EAC[fn_1_18A72C() * 0x17 + 0x105]; j <= H323EAC[fn_1_18A72C() * 0x17 + 0x108]; j++) {
                    if ((u8)((s32 (*)(s32))Player_GetMainPosition)(*(s32 *)(Q323EAC + Q323EAC[j * 6 + 8] * 0x2C + 0x104)) == 1 &&
                        Q323EAC[j * 6 + 7] == 0) {
                        found = 1;
                        break;
                    }
                }
            }
            if (!found) {
                if (m != gAtBat[fn_1_18A72C() + 0x3759A]) {
                    found = 1;
                }
            }
        } else {
            if (gAtBat[fn_1_18A72C() + 0x37598] != 0xFF && m != gAtBat[fn_1_18A72C() + 0x37598]) {
                u8 *s = *(u8 **)(Q323EAC + m * 0x2C + 0x110);
                if (*(u16 *)(s + 4) == 0 && s[8] == 0) {
                    gMatch[0x3C9] = 2;
                }
            }
        }
        if (found) {
            gMatch[0x3CA] = 6;
            *(u16 *)(gMatch + 0x34) = 30;
        } else {
            gMatch[0x3CA] = 5;
            *(u16 *)(gMatch + 0x34) = 30;
        }
    } else {
        gMatch[0x3CA] = 5;
        *(u16 *)(gMatch + 0x34) = 30;
    }
}
#pragma function_align reset



extern u8 *lbl_1_bss_23118_p;
extern void Ballpark_SetTimeOfDay(void *, u32, u32, void *);
extern void SideChange_ChooseAtBatStart(void);
extern void Match_SetPhaseStep(s32);
/* Starts the new half inning. */
void SideChange_StartInning(void) {
    u8 *p;
    u8 *obj;
    (*(u16 *)(gMatch + 0x34))--;
    p = gMatch;
    if (*(u16 *)(p + 0x34) == 0) {
        obj = (u8 *)gGameState;
        Ballpark_SetTimeOfDay(Stadium_Get(), (*(u32 *)(obj + 0x14C) >> 19) & 3, obj[0x12], p);
        if (gMatch[0x3C9] != 2) {
            gMatch[0x3C9] = 1;
        }
        gAtBat[0x375D0] = 1;
        SideChange_ChooseAtBatStart();
        Match_SetPhaseStep(7);
    }
}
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
/* Asks the user for the new pitcher. */
void SideChange_AskPitcher(void) {
    extern u8 lbl_1_bss_12010;
    extern void Announcer_CallSituation(void);
    (*(u16 *)(gMatch + 0x34))--;
    if (*(u16 *)(gMatch + 0x34) == 0xA) {
        Announcer_CallSituation();
    }
    if (*(u16 *)(gMatch + 0x34) == 0) {
        Init3241D4();
        gMatch[0x3C9] = 1;
        gAtBat[0x37568] = 0;
        gAtBat[0x375D0] = 1;
        *(u16 *)(gMatch + 0x34) = 1;
        gMatch[0x3C8] = 0x10;
        lbl_1_bss_12010 = 1;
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
/* Chooses how the first at-bat of the half inning begins: as usual or with a pitcher warming up. */
void SideChange_ChooseAtBatStart(void) {
    void Match_SetPhase(s32 arg0);
    extern u8 lbl_1_bss_12010;
    Init324300();
    switch (gMatch[0x3C9]) {
    case 1:
        Match_SetPhase(3);
        gAtBat[0x37568] = 0;
        break;
    case 2:
        Match_SetPhase(3);
        gAtBat[0x37568] = 0x1A;
        break;
    case 3:
        Match_SetPhase(3);
        gAtBat[0x37568] = 0x25;
        break;
    }
    lbl_1_bss_12010 = 1;
}
#pragma dont_inline reset
void Decision_UpdateReliefWin(void); void Match_AssignSides(void); void AtBat_SetView(void); void Match_StartTiebreak(void); void CommentaryTask_ResetSide(void *); void Announcer_CallSideChange(void *);
/* Changes sides: notes the runs, moves the inning on and gives each team its new role. */
void Match_ChangeSides(void) {
    void Match_ApplyPlaySettings(void);
    void Bases_Clear(void);
    void Match_ResetCount(void);
    extern u8 **lbl_1_bss_12068;
    s32 i;
    Decision_UpdateReliefWin();
    *(gMatch[0] + *(u8 **)(gMatch + 0x19EF0) + 0x81B) = gMatch[0x1D];
    gMatch[0x1D] = 0;
    gMatch[0x8C] = 0;
    Match_EndBatterTurn();
    gMatch[2] ^= 1;
    gMatch[0x89] = 0;
    if (gMatch[0x5B] == 0) {
        *(gMatch[0] + *lbl_1_bss_12068 + 0x845) = 1;
    }
    if (gMatch[2] == 0) {
        gMatch[0]++;
    }
    gMatch[0x5B] = 0;
    Match_AssignSides();
    Match_ResetCount();
    Match_RefreshFielders();
    Bases_Clear();
    ((s32 (*)())Match_ApplyPlaySettings)();
    AtBat_SetView();
    if (((*(u32 *)(gGameState + 0x14C) >> 13) & 7) == 4 && gMatch[0] > gMatch[1]) {
        Match_StartTiebreak();
    }
    gAtBat[0x37650] = 0;
    for (i = 0; i < 5; i++) {
        gMatch[0x3E + i] = 0x8D;
        gMatch[0x43 + i] = 0;
        gMatch[0x48 + i] = 0xFF;
    }
    if (CommentaryTask_Get() != 0) {
        CommentaryTask_ResetSide(CommentaryTask_Get());
    }
    if (Announcer_Get() != 0) {
        Announcer_CallSideChange(Announcer_Get());
    }
}




void fn_1_3242FC(void) {}

/* Notes which team won and which lost. */
void Match_NoteWinner(void) {
    if (gMatch[0xEDB] == gMatch[0x1777]) {
        *(void **)(gMatch + 0x7C) = 0;
        *(void **)(gMatch + 0x78) = 0;
    } else if (gMatch[0xEDB] > gMatch[0x1777]) {
        *(void **)(gMatch + 0x78) = gMatch + 0x6D8;
        *(void **)(gMatch + 0x7C) = gMatch + 0xF74;
    } else {
        *(void **)(gMatch + 0x78) = gMatch + 0xF74;
        *(void **)(gMatch + 0x7C) = gMatch + 0x6D8;
    }
}
extern u8 *gMatch;
#pragma push
#pragma opt_loop_invariants off
/* Adds up the errors of the forty players of each team. */
void Match_SumErrors(void) {
    u32 i;
    gMatch[0xEDD] = 0;
    gMatch[0x1779] = 0;
    for (i = 0; i < 40; i++) {
        gMatch[0xEDD] += gMatch[i * 0x5A + 0xC1CA];
        gMatch[0x1779] += gMatch[i * 0x5A + 0xCFDA];
    }
}
#pragma pop


extern void Match_CloseResults(void);
extern void QuickPlay_CopyView(void);
extern void Decision_Finish(void);
extern void Match_NoteWinner(void);
extern void Match_SumErrors(void);
extern void Match_PlayEndCheer(void);
extern void Match_PickHeroes(void);
extern void Match_SetPhase(s32 arg0);
/* Closes the numbers of the match: runs, winner, winning pitcher and best players. */
void Match_Finish(void) {
    if (Match_IsSuccessMode() != 0) {
        Match_CloseResults();
        QuickPlay_CopyView();
        *(s32 *)(gAtBat + 0x37C98) = 0;
        *(s32 *)(gAtBat + 0x37C9C) = 0;
        *(s32 *)(gAtBat + 0x37CA0) = 0;
        gAtBat[0x37CC7] = 0;
        gAtBat[0x37CC6] = 0;
        gAtBat[0x37CC5] = 0;
        *(u16 *)(gMatch + 0x36) = 60;
        Match_SetPhase(13);
        Match_PlayEndCheer();
    } else {
        (*(u8 **)(gMatch + 0x19EF0) + gMatch[0])[0x81B] = gMatch[0x1D];
        gMatch[0x1D] = 0;
        Match_NoteWinner();
        Decision_Finish();
        Match_SumErrors();
        if (gMatch[0x5E] < 3) {
            Match_PickHeroes();
        }
        Match_PlayEndCheer();
        Match_SetPhase(6);
    }
}

extern void Match_Finish(void);
/* Notes in which way the match ended and closes it. */
void Match_FinishAs(u8 arg0) {
    gMatch[0x5E] = arg0;
    Match_Finish();
}
/* Tells whether the inning goes on, ended, the match is over or quick play takes over. */
s32 Match_CheckInningEnd(void) {
    int Match_IsQuickPlayDue(void *arg0);
    extern void Match_CheckRunLimit(void);
    extern void Match_FinishAs(u8);
    extern void Match_SetPhase(s32);
    extern s32 Match_CheckInningHandOver(void);
    s32 a = gMatch[0xEDB];
    s32 b = gMatch[0x1777];
    if (gMatch[0x5D] == 0 && gMatch[0x5A] == 0) {
        Match_CheckRunLimit();
    }
    if (gMatch[0x59] != 0) {
        Match_FinishAs(1);
        return 2;
    }
    if (gMatch[0x5A] == 2 && gMatch[0x5E] == 2) {
        Match_FinishAs(2);
        return 2;
    }
    if (gMatch[0x5A] != 0) {
        Match_FinishAs(0);
        return 2;
    }
    if (gMatch[0x1C] != 3 || ((u8)((s32 (*)())Match_IsQuickPlayDue)() == 0 && gMatch[0x5D] != 0)) {
        return 0;
    }
    if (gMatch[0] >= gMatch[0x28] && gMatch[2] != 0) {
        Match_FinishAs(0);
        return 2;
    }
    if (gMatch[0] >= gMatch[1]) {
        if (gMatch[2] == 0) {
            s32 x;
            if (gMatch[3] == 0) {
                x = a;
            } else {
                x = b;
                b = a;
            }
            if (x < b) {
                Match_FinishAs(2);
                return 2;
            }
        } else {
            if (a != b) {
                Match_FinishAs(0);
                return 2;
            }
        }
    }
    Match_SetPhase(5);
    if ((u8)Match_CheckInningHandOver() != 0) {
        return 3;
    }
    return 1;
}


/* Plays the crowd at the end: one sound if the home team won, another if not. */
void Match_PlayEndCheer(void) {
    extern s32 Match_IsSuccessMode(void);
    extern u8 SuccessMatch_IsPlayedWhole(void);
    extern s32 Match_CountsForStats(void);
    extern void *Season_GetCalendar(void);
    extern s32 Season_IsWorldSeriesTime(void *);
    extern s32 Season_IsAllStarDay(void *);
    extern void *Engine_GetSound(void);
    extern void Sound_PlayEffect(void *, s32);
    extern s8 *gGameState;
    extern u8 *gMatch;
    u8 mode;

    if (Match_IsSuccessMode() != 0) {
        if (!SuccessMatch_IsPlayedWhole()) {
            return;
        }
    }
    if (Match_CountsForStats() == 0) {
        return;
    }
    mode = gGameState[0xD];
    if (mode == 1 || mode == 0xB) {
        if (Season_IsWorldSeriesTime(Season_GetCalendar()) != 0 || Season_IsAllStarDay(Season_GetCalendar()) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x20C6);
            return;
        }
    }
    if ((*(u8 **)(gMatch + 0x19EF8))[0x803] > (*(u8 **)(gMatch + 0x19EFC))[0x803]) {
        Sound_PlayEffect(Engine_GetSound(), 0x20C7);
    } else {
        Sound_PlayEffect(Engine_GetSound(), 0x20C6);
    }
}
typedef struct E324BC8 { s32 p; u8 v; u8 f; u8 pad[2]; } E324BC8;
typedef struct { u8 pad[0x37CCC]; E324BC8 e[4]; } G324BC8;
#define B gAtBat
s32 Lineup_GetPreviousSpot(s32); void Bases_RefreshRunners(void); void SuccessMatch_MarkOwnCharge(void *, s32);
/* Extra innings with the tiebreak rule: the bases start loaded and with one out. */
void Match_StartTiebreak(void) {
    s32 a;
    s32 n;
    u32 i; u8 v; u32 k;
    u8 *g;
    gMatch[0x1C] = 1;
    a = Lineup_GetPreviousSpot((*(u8 **)(gMatch + 0x19EF0))[5]);
    gMatch[0x19F50] = (*(u8 **)(gMatch + 0x19EF0) + a * 6)[8];
    a = Lineup_GetPreviousSpot(a);
    gMatch[0x19F68] = (*(u8 **)(gMatch + 0x19EF0) + a * 6)[8];
    a = Lineup_GetPreviousSpot(a);
    gMatch[0x19F80] = (*(u8 **)(gMatch + 0x19EF0) + a * 6)[8];
    n = 0;
    g = gMatch;
#define G gMatch
    for (i = 0; i < 10; i++) {
        if ((*(u8 **)(G + 0x19EF4))[i * 6 + 9] == 1) {
            n = i;
            break;
        }
    }
    v = (*(u8 **)(G + 0x19EF4) + n * 6)[8];
    for (k = 1; k < 4; k++) {
        B[k * 8 + 0x37CD0] = v;
        SuccessMatch_MarkOwnCharge(&((G324BC8 *)B)->e[k], 1);
        ((G324BC8 *)B)->e[k].p = *(s32 *)(gMatch + 0x19F04);
        ((G324BC8 *)B)->e[k].f = 1;
    }
    Bases_RefreshRunners();
}


/* Tells the spot of the batting order before a given one. */
s32 Lineup_GetPreviousSpot(s32 arg0) {
    return (arg0 + 8) % 9;
}

/* Covers the picture with black little by little. */
void Screen_StartFadeOut(u32 arg0) {
    f32 Fade_GetOpacity(void);
    void __cvt_fp2unsigned(f32);
    void Fade_SetFrames();
    void Fade_SetColor(int, int, int);
    void Fade_StartTo(f32);
    void Fade_StartCover(void);
    if (Fade_GetOpacity() < 1.0f) {
        __cvt_fp2unsigned((f32) arg0 * (1.0f - Fade_GetOpacity()));
        Fade_SetFrames();
        Fade_SetColor(0, 0, 0);
        Fade_StartTo(1.0f);
        Fade_StartCover();
    }
}

/* Uncovers the picture in a given number of frames. */
void Screen_StartFadeIn(s32 arg0) {
    void Fade_UncoverFrom(int, int, int, int);
    Fade_UncoverFrom(arg0, 0, 0, 0);
}

/* Tells whether the picture has stopped fading. */
u8 Screen_IsFadeOver(void) {
    s32 Fade_IsRunning(void);
    return !Fade_IsRunning();
}
#pragma dont_inline off
#pragma inline_depth(8)
#pragma always_inline on
#define G gMatch
typedef struct { u8 pad0[7]; u8 x7; u8 x8; u8 x9; u8 xA; u8 xB; u8 padC[0x5A - 0xC]; } E324EC0;
static inline void Set324EC0(u8 idx, u8 kind, u8 extra)
{
    G[0x1A075] = idx;
    G[0x1A074] = kind;
    G[0x1A076] = G[0x65];
    G[0x1A077] = G[0x66];
    G[0x1A078] = G[0x67];
    G[0x1A079] = G[0x68];
    G[0x1A07A] = extra;
    *(s16 *)(G + 0x1A07C) = *(s16 *)(G + 0x6A);
}
static inline s32 None324EC0(void)
{
    if (G[0x64] == 0xFF) return 1;
    Set324EC0(G[0x64], 0, 0);
    return 0;
}
static inline u8 Level324EC0(u8 lv)
{
    if (G[0x67] != lv) return 0;
    return !None324EC0();
}
static inline s32 First324EC0(E324EC0 *t)
{
    u16 i;
    for (i = 0; i < 40; i++) {
        if ((u16)(t[i].x7 - t[i].x8 - t[i].x9 - t[i].xA) && t[i].x8 && t[i].x9 && t[i].xA) {
            G[0x1A074] = 2;
            G[0x1A075] = i;
            return 1;
        }
    }
    return 0;
}
static inline s32 Best324EC0(E324EC0 *t)
{
    u16 i;
    u16 idx;
    u16 max;
    for (i = 0, max = 0; i < 40; i++) {
        if (max < t[i].xB) {
            idx = i;
            max = t[i].xB;
        }
    }
    if (max < 3) return 0;
    Set324EC0(idx, 1, max);
    return 1;
}
/* Picks the batter of the match: the decisive hit, a cycle or the most runs batted in. */
void Match_PickBattingHero(void)
{
    E324EC0 *t = (E324EC0 *)(*(u8 **)(G + 0x78) == G + 0x6D8 ? G + 0xC1B0 : G + 0xCFC0);
    if (Level324EC0(3)) return;
    if (First324EC0(t)) return;
    if (Level324EC0(2)) return;
    if (Level324EC0(1)) return;
    if (Level324EC0(0)) return;
    if (Best324EC0(t)) return;
}
#undef G
#pragma always_inline reset
#pragma inline_depth(smart)
#pragma dont_inline reset


#pragma scheduling 750
typedef struct { u8 b[0x30]; } Rec3253BC;
typedef struct { u8 pad0[0x52]; u8 first; u8 pad53; u8 second; u8 pad55[0x78 - 0x55]; u8 *p78; u8 *p7C; } St3253BC;
#define S3253BC ((St3253BC *)gMatch)
/* Picks the closer as the pitcher of the match when he saved a close win. */
s32 Match_PickSave(u8 (*records)[0x30]) {
    s16 difference;
    if (S3253BC->first >= 40) {
        return 0;
    }
    if (S3253BC->second >= 40) {
        return 0;
    }
    difference = S3253BC->p78[0x803] - S3253BC->p7C[0x803];
    if (difference > 3) {
        return 0;
    }
    if (records[S3253BC->first][0xB] > 1) {
        return 0;
    }
    if (records[S3253BC->second][0xB] != 0) {
        return 0;
    }
    if (records[S3253BC->second][8] < 3) {
        return 0;
    }
    gMatch[0x1A084] = 5;
    gMatch[0x1A085] = S3253BC->second;
    gMatch[0x1A08A] = difference;
    return 1;
}
#pragma scheduling reset
#pragma dont_inline off
#pragma inline_depth(8)
#pragma inline_max_size(100000)
typedef struct Rec325490 {
    u8 x0;
    u8 pad1 : 6; u8 flag : 1; u8 pad1b : 1;
    u8 pad2[6]; u8 x8; u8 pad9[2]; u8 xb; u8 xc; u8 padd[4]; u8 x11; u8 x12; u8 pad13[0x1D];
} Rec325490;
typedef struct Obj325490 { u8 pad[0x886]; u8 x886; } Obj325490;
typedef struct G325490 {
    u8 x0; u8 x1; u8 pad2[0x50]; u8 idx; u8 pad53[7]; u8 x5a; u8 pad5b[0x1D]; u8 *x78; Obj325490 *x7c;
    u8 pad80[0x6d8 - 0x80]; u8 x6d8[4];
    u8 pad6dc[0xDDD0 - 0x6dc]; Rec325490 recs[2][40];
    u8 padE[0x1A084 - 0xDDD0 - 0x30 * 80]; u8 code; u8 who; u8 xa086; u8 xa087; u8 xa088; u8 xa089; u8 xa08a;
} G325490;
#define G325 (*(G325490 **)&gMatch)
static inline void end325490(void) {
    G325->code = 6;
    G325->who = G325->idx;
    if (G325->idx >= 0x28) {
        G325->idx = 0;
        G325->who = 0;
    }
}

static inline BOOL isA325490(Rec325490 *recs, s32 i) { BOOL a = FALSE; if (recs[i].flag && recs[i].xb == 0) a = TRUE; return a; }
static inline BOOL isB325490(Rec325490 *recs, s32 i) { BOOL b = FALSE; if (isA325490(recs, i) && recs[i].xc == 0) b = TRUE; return b; }
static inline BOOL t1_325490(Rec325490 *recs, G325490 *g) {
    if (!isB325490(recs, G325->idx)) return FALSE;
    if (g->x7c->x886 != 0) return FALSE;
    if (g->x1 < 6) return FALSE;
    if (g->x5a != 0) return FALSE;
    G325->code = 0;
    G325->who = G325->idx;
    return TRUE;
}
static inline BOOL t2_325490(Rec325490 *recs) {
    if (!isB325490(recs, G325->idx)) return FALSE;
    if (G325->x1 < 6) return FALSE;
    if (G325->x5a != 0) return FALSE;
    G325->code = 1;
    G325->who = G325->idx;
    return TRUE;
}
static inline BOOL t3_325490(Rec325490 *recs) {
    Rec325490 *r = &recs[G325->idx];
    if (!r->flag || r->xb != 0 || r->x11 != 0 || r->x12 != 0) return FALSE;
    if (G325->x1 < 6) return FALSE;
    if (G325->x5a != 0) return FALSE;
    G325->code = 3;
    G325->who = G325->idx;
    G325->xa088 = 0;
    return TRUE;
}
static inline BOOL t4_325490(Rec325490 *recs) {
    Rec325490 *r = &recs[G325->idx];
    if (!r->flag || r->xb != 0) return FALSE;
    if (G325->x1 < 6) return FALSE;
    if (G325->x5a != 0) return FALSE;
    G325->code = 2;
    G325->who = G325->idx;
    G325->xa088 = 0;
    G325->xa089 = recs[G325->idx].xc;
    return TRUE;
}
static inline BOOL t5_325490(Rec325490 *recs) {
    Rec325490 *r = &recs[G325->idx];
    if (!r->flag || r->x11 != 0 || r->x12 != 0) return FALSE;
    if (G325->x1 < 6) return FALSE;
    if (G325->x5a != 0) return FALSE;
    G325->code = 3;
    G325->who = G325->idx;
    G325->xa088 = 1;
    return TRUE;
}
static inline BOOL t6_325490(Rec325490 *recs) {
    Rec325490 *r = &recs[G325->idx];
    if (!r->flag) return FALSE;
    if (G325->x1 < 6) return FALSE;
    if (G325->x5a != 0) return FALSE;
    G325->code = 2;
    G325->who = G325->idx;
    G325->xa088 = 1;
    G325->xa089 = recs[G325->idx].xc;
    return TRUE;
}
static inline BOOL t7_325490(Rec325490 *recs) {
    Rec325490 *r = &recs[G325->idx];
    if (r->xb > 3) return FALSE;
    if (r->x8 < 0x12) return FALSE;
    G325->code = 4;
    G325->who = G325->idx;
    G325->xa08a = recs[G325->idx].xb;
    return TRUE;
}
/* Picks the pitcher of the match and why: no hits, no runs, few runs, a save or just the win. */
void Match_PickPitchingHero(void) {
    Rec325490 *recs = G325->x78 == G325->x6d8 ? G325->recs[0] : G325->recs[1];
    if (G325->idx >= 0x28) {
        end325490();
        return;
    }
    if (t1_325490(recs, G325)) return;
    if (t2_325490(recs)) return;
    if (t3_325490(recs)) return;
    if (t4_325490(recs)) return;
    if (t5_325490(recs)) return;
    if (t6_325490(recs)) return;
    if (((s32 (*)(Rec325490 *))Match_PickSave)(recs) & 0xFF) return;
    if (t7_325490(recs)) return;
    if (G325->idx >= 0x28) {
        end325490();
        return;
    }
    G325->code = 6;
    G325->who = G325->idx;
    G325->xa08a = recs[G325->idx].xb;
    G325->xa086 = recs[G325->idx].x8;
}
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma inline_max_size(256)

/* On the All-Star day keeps only one best player and notes him as the MVP. */
void Match_PickAllStarMvp(void) {
    extern s32 Match_IsSeasonMode(void);
    extern s32 Match_IsLifeMode(void);
    extern s32 Season_IsAllStarDay(void *);
    extern void *Season_GetCalendar(void);
    extern void AllStar_SetMvp(s32);
    u8 *team;
    if ((Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) && Season_IsAllStarDay(Season_GetCalendar()) != 0) {
        if (gMatch[0x1A074] != 0xFF && gMatch[0x1A075] != 0xFF) {
            team = *(u8 **)(gMatch + 0x1A070);
            if (team == 0) {
                return;
            }
            if (gMatch[0x1A075] >= 40) {
                return;
            }
            if (*(s32 *)(team + gMatch[0x1A075] * 0x2C + 0x104) != 0) {
                gMatch[0x1A084] = 0xFF;
                gMatch[0x1A085] = 0xFF;
            }
            return;
        }
        if (gMatch[0x1A084] != 0xFF && gMatch[0x1A085] != 0xFF) {
            team = *(u8 **)(gMatch + 0x1A080);
            if (team == 0) {
                return;
            }
            if (gMatch[0x1A085] >= 40) {
                return;
            }
            if (*(s32 *)(team + gMatch[0x1A085] * 0x2C + 0x104) == 0) {
                return;
            }
            gMatch[0x1A074] = 0xFF;
            gMatch[0x1A075] = 0xFF;
        }
        if ((Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) && Season_IsAllStarDay(Season_GetCalendar()) != 0) {
            if (gMatch[0x1A075] != 0xFF) {
                AllStar_SetMvp(*(u16 *)(*(u8 **)(gMatch + 0x1A070) + gMatch[0x1A075] * 0x2C + 0xF8));
            } else if (gMatch[0x1A085] != 0xFF) {
                AllStar_SetMvp(*(u16 *)(*(u8 **)(gMatch + 0x1A080) + gMatch[0x1A085] * 0x2C + 0xF8));
            }
        }
    }
}
void Match_PickBattingHero(void); void Match_PickPitchingHero(void); void Match_PickAllStarMvp(void);
/* Picks the best batter and pitcher of the winning team and gives them merit. */
void Match_PickHeroes(void) {
    void Memory_ClearBytes(void *, u32);
    void AllStar_SetMvp(s32);
    void *Season_GetCalendar(void);
    s32 Season_IsAllStarDay(void *);
    if (*(s32 *)(gMatch + 0x78) != 0) {
        ((s32 (*)())Memory_ClearBytes)(gMatch + 0x1A070, 0x10);
        ((s32 (*)())Memory_ClearBytes)(gMatch + 0x1A080, 0x10);
        gMatch[0x1A084] = 0xFF;
        gMatch[0x1A074] = 0xFF;
        *(s32 *)(gMatch + 0x1A070) = *(s32 *)(gMatch + 0x1A080) = *(s32 *)(gMatch + 0x78);
        Match_PickBattingHero();
        Match_PickPitchingHero();
        Match_PickAllStarMvp();
        if (gMatch[0x1A074] == 0xFF && gMatch[0x1A084] == 0xFF) {
            gMatch[0x1A084] = 6;
            gMatch[0x1A085] = gMatch[0x52];
            if (gMatch[0x52] >= 0x28) {
                gMatch[0x52] = 0;
                gMatch[0x1A085] = 0;
            }
        }
        if (gMatch[0x1A074] != 0xFF && gMatch[0x1A075] != 0xFF) {
            u8 *q = *(u8 **)(*(u8 **)(gMatch + 0x78) + gMatch[0x1A075] * 0x2C + 0x10C);
            s32 v = q[0x38] + 3;
            q[0x38] = v < 0 ? 0 : v > 0xFF ? 0xFF : v;
        }
        if (gMatch[0x1A084] != 0xFF && gMatch[0x1A085] != 0xFF) {
            u8 *q = *(u8 **)(*(u8 **)(gMatch + 0x78) + gMatch[0x1A085] * 0x2C + 0x10C);
            s32 v = q[0x38] + 3;
            q[0x38] = v < 0 ? 0 : v > 0xFF ? 0xFF : v;
        }
        if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
            if (((s32 (*)())Season_IsAllStarDay)(((s32 (*)())Season_GetCalendar)()) != 0) {
                if (gMatch[0x1A075] != 0xFF) {
                    ((s32 (*)())AllStar_SetMvp)(*(u16 *)(*(u8 **)(gMatch + 0x1A070) + gMatch[0x1A075] * 0x2C + 0xF8));
                } else if (gMatch[0x1A085] != 0xFF) {
                    ((s32 (*)())AllStar_SetMvp)(*(u16 *)(*(u8 **)(gMatch + 0x1A080) + gMatch[0x1A085] * 0x2C + 0xF8));
                }
            }
        }
    }
}



/* Goes to a given step of the phase the match is in. */
void Match_SetPhaseStep(s32 arg0) {
    gMatch[0x3CA] = arg0;
    gMatch[0x3CB] = 0;
}

/* Goes to the next step of the phase the match is in. */
void Match_NextPhaseStep(void) {
    gMatch[0x3CA]++;
    gMatch[0x3CB] = 0;
}

/* Changes the phase of the match and starts it from its first step. */
void Match_SetPhase(s32 arg0) {
    gMatch[0x3C8] = arg0;
    gMatch[0x3C9] = 0;
    gMatch[0x3CA] = 0;
    gMatch[0x3CB] = 0;
}
#define G gMatch
#define CFG ((u8 *)gGameState)
/* Copies the settings of each side for the half inning: help, who is moved by the machine and at which level. */
void Match_ApplyPlaySettings(void)
{
    u8 *t1;
    u8 *t2;
    s32 p;
    s32 q;
    if (*(u8 **)(G + 0x19EF0) == G + 0x6D8) {
        t1 = CFG + 0x22;
        t2 = CFG + 0x3B;
    } else {
        t1 = CFG + 0x3B;
        t2 = CFG + 0x22;
    }
    G[0x6C0] = t1[0];
    G[0x6C1] = t2[0];
    G[0x6C2] = t1[1];
    G[0x6C3] = t2[1];
    switch (CFG[0xE]) {
    case 0:
        if (G[3] == 0) {
            p = 0;
            q = 1;
        } else {
            p = 1;
            q = 0;
        }
        if (G[2]) Math_SwapInts(&p, &q);
        break;
    case 1:
        p = 0;
        q = 0;
        break;
    case 2:
        p = 1;
        q = 1;
        break;
    }
    if (Practice_IsFielding()) {
        G[0x6C4] = 0;
        G[0x6C5] = 0;
        G[0x6C1] = CFG[0x22];
    } else {
        G[0x6C4] = p;
        G[0x6C5] = q;
    }
    G[0x6C6] = t2[0xD] ^ 1;
    G[0x6CB] = t1[0xC];
    G[0x6CC] = t1[0x17];
    if ((s8)t1[3] <= 0) {
        if (G[0x6C4]) G[0x6CD] = 1;
        else G[0x6CD] = 0;
        G[0x6D2] = 1;
    } else if ((s8)t1[3] == 1) {
        G[0x6CD] = 2;
        G[0x6D2] = t1[4];
    } else {
        G[0x6CD] = 1;
        G[0x6D2] = t1[4];
    }
    if ((s8)t2[5] <= 0) {
        if (G[0x6C5]) G[0x6CE] = 1;
        else G[0x6CE] = 0;
        G[0x6D1] = 1;
    } else if ((s8)t2[5] == 1) {
        G[0x6CE] = 2;
        G[0x6D1] = t2[6];
    } else {
        G[0x6CE] = 1;
        G[0x6D1] = t2[6];
    }
    {
        u8 old = G[0x6C7];
        if ((s8)t1[7] <= 0) {
            if (G[0x6C4]) G[0x6C7] = 1;
            else G[0x6C7] = 0;
            G[0x6D0] = 1;
        } else {
            G[0x6C7] = 1;
            G[0x6D0] = t1[8];
        }
        if (Practice_IsFielding()) G[0x6C7] = old;
    }
    if ((s8)t2[9] <= 0) {
        if (G[0x6C5]) G[0x6C8] = 1;
        else G[0x6C8] = 0;
        G[0x6CF] = 1;
    } else {
        G[0x6C8] = 1;
        G[0x6CF] = t2[0xA];
    }
    if ((s8)t1[0xB] <= 0) {
        G[0x6C9] = 0;
        G[0x6D3] = 1;
    } else {
        G[0x6C9] = 1;
        if (Match_IsSeasonMode() || Match_IsLeagueMode() || Match_IsLifeMode()) G[0x6D3] = 4;
        else G[0x6D3] = *(u32 *)(CFG + 0x14C) >> 29;
    }
    if ((s8)t2[0xB] <= 0) {
        G[0x6CA] = 0;
        G[0x6D4] = 1;
    } else {
        G[0x6CA] = 1;
        if (Match_IsSeasonMode() || Match_IsLeagueMode() || Match_IsLifeMode()) G[0x6D4] = 4;
        else G[0x6D4] = *(u32 *)(CFG + 0x14C) >> 29;
    }
    if (G[0x3D2]) {
        G[0x6CF] = 3;
        G[0x6D0] = 3;
        G[0x6D1] = 3;
        G[0x6D2] = 3;
        G[0x6D3] = 3;
        G[0x6D4] = 3;
    }
}
#undef G
#undef CFG


/* In a Success quick play turns home runs into doubles or triples when they would come too easily. */
void SuccessMatch_LimitHomeRuns(void) {
    u16 v = *(u16 *)(gAtBat + 0x375BA);
    if ((u16)(v + 0x10000 - 0x1B) <= 3) {
        if (gMatch[0x19F98] == *(u16 *)(gMatch + 0x1A0C8)
            || Match_GetBattingDeficit() < -1 || Bases_CountOccupied() <= 1) {
            if (Rand_Range(1) != 0) {
                *(u16 *)(gAtBat + 0x375BA) = Rand_Range(2) + 15;
            } else {
                *(u16 *)(gAtBat + 0x375BA) = Rand_Range(2) + 24;
            }
        }
    }
}

/* Tells whether your Success player is at bat. */
int SuccessMatch_IsOwnPlayerBatting(void) {
    extern s32 Match_IsSuccessMode(void);
    int b;
    int a;
    b = 0;
    a = 0;
    if (Match_IsSuccessMode() != 0 && *(u8 **)(gMatch + 0x19EF0) == gMatch + 0x6D8) {
        a = 1;
    }
    if (a != 0 && gMatch[0x19F08] == *(u16 *)(gMatch + 0x1A0C8)) {
        b = 1;
    }
    return b;
}
#pragma opt_loop_invariants off
typedef struct { u8 b[0x20]; } Bat3264EC;
typedef union { u8 b[0x20]; struct { u8 p[2]; u8 h : 1; u8 l : 1; u8 r : 6; } s; } Fld3264EC;
typedef struct { void *x0; s32 x4; Bat3264EC *bat; Fld3264EC *fld; u8 pad[0x1c]; } Ent3264EC;
typedef struct { u8 pad[0x7dc]; Ent3264EC e[40]; u8 pad2[0x1a0c8 - 0x7dc - 40 * 0x2c]; u16 cur; } G3264EC;
typedef struct { u8 pad[0xec]; u16 ec, ee, f0, f2, f4, f6, f8, fa; } Tot3264EC;
typedef struct { u8 pad[0x375c8]; s16 val; } H3264EC;
extern u8 lbl_1_bss_BA58[];
extern u8 lbl_1_bss_E7C0[];
extern u8 lbl_1_bss_E820[];
void Stats_CopyPitching();
void Stats_CopyBatting();
s32 Player_GetMainPosition();
u16 Player_GetId(void *);
Tot3264EC *SuccessMates_FindPlayer(u16);
#define G ((G3264EC *)gMatch)
#define H ((H3264EC *)gAtBat)

#pragma dont_inline off
#pragma inline_depth(8)
static inline void add3264EC(Tot3264EC *t, Bat3264EC *b, Fld3264EC *f) {
    t->f4 += f->b[8];
    t->f6 += f->b[0xa];
    t->f8 += f->b[0x10];
    t->fa += f->b[0xc];
    t->ec = t->ec + (b->b[6] - b->b[0xd] - b->b[0xe] - b->b[0xf] - b->b[0x10]);
    t->ee += b->b[7];
    t->f2 += b->b[0xa];
    t->f0 += b->b[0xb];
}

static inline void addB3264EC(Tot3264EC *t, Bat3264EC *b, Fld3264EC *f) {
    t->f4 += f->b[8];
    t->f6 += f->b[0xa];
    t->ec = t->ec + (b->b[6] - b->b[0xd] - b->b[0xe] - b->b[0xf] - b->b[0x10]);
    t->ee += b->b[7];
    t->f2 += b->b[0xa];
    t->f0 += b->b[0xb];
}

/* points of a batter in the game */
static inline s32 score3264EC(Bat3264EC *b) {
    s32 hits = b->b[8];
    s32 extra = b->b[9] * 2 + b->b[7] * 4;
    u32 walks = (b->b[0x16] + b->b[0xa]) * 3 - b->b[0x11] * 2;
    return walks + hits + extra + b->b[0xb] * 2;
}

/* points of a pitcher: ten more for one of the two marks */
static inline s16 pitch3264EC(Fld3264EC *f) {
    int outs = f->b[0x10] * 3;
    int rest = f->b[8] - f->b[0xa] * 5 - f->b[0xc] - f->b[0xf] * 4 - f->b[0x11] - f->b[0x12];
    return (f->s.h || f->s.l) * 10 + (outs + rest);
}
/* After a Success match works out how well your player did and adds his numbers and his mates' to their totals. */
void SuccessMatch_KeepOwnStats(void) {
    Bat3264EC *bb;
    Fld3264EC *fld;
    u32 idx;
    Fld3264EC *f;
    s32 i;
    idx = G->cur;
    f = G->e[idx].fld;
    H->val = score3264EC(G->e[idx].bat);
    if ((u8)((s32 (*)())Player_GetMainPosition)(lbl_1_bss_BA58) == 1) {
        H->val = pitch3264EC(f);
    }
    if (H->val < 1) {
        H->val = 1;
    }
    if (H->val > 20) {
        H->val = 20;
    }
    for (i = 0; i < 40; i++) {
        bb = G->e[i].bat;
        fld = G->e[i].fld;
        if (i == idx) {
            ((s32 (*)())Stats_CopyBatting)(lbl_1_bss_E7C0, bb);
            Stats_CopyPitching(lbl_1_bss_E820, fld);
            add3264EC((Tot3264EC *)lbl_1_bss_BA58, bb, fld);
        } else {
            Tot3264EC *t = SuccessMates_FindPlayer(Player_GetId(G->e[i].x0));
            if (t != 0) {
                addB3264EC(t, bb, fld);
            }
        }
    }
    {
        Ent3264EC *e = &G->e[idx];
        if ((u8)((s32 (*)())Player_GetMainPosition)(lbl_1_bss_BA58) == 1) {
            if (*(u16 *)(e->fld->b + 4) == 0) {
                H->val = 0xff;
            }
        } else if (e->bat->b[6] == 0) {
            H->val = 0xff;
        }
    }
}
#undef G
#undef H
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma opt_loop_invariants reset

typedef struct { u8 x0; u8 x1; u16 x2; u8 x4; u8 x5; u8 x6; u8 x7; u8 x8; u8 x9; u8 xa; u8 xb; u8 xc; u8 xd; u8 xe; u8 xf; u8 x10; u8 x11; u8 x12; u8 x13; u8 x14; u8 x15; u8 x16; u8 x17; u8 x18; u8 x19; u8 x1a; u8 x1b; u8 x1c; u8 x1d; u8 x1e; u8 x1f; u8 x20; u8 x21; u8 x22; u8 x23; u8 x24; u8 x25; u8 x26; u8 x27; u8 x28; u8 x29; u8 x2a; u8 x2b; u8 x2c; u8 x2d; u8 x2e; u8 x2f; u8 x30; u8 x31; u8 x32; u8 x33; u8 x34; u8 x35; u8 x36; u8 x37; u8 x38; u16 x3a; u16 x3c; u8 x3e; u8 x3f; u8 x40; u8 x41; u8 x42; u8 x43; u8 x44; u8 x45; u8 x46; u8 x47; u8 x48; u8 x49; u8 x4a; u8 x4b; u8 x4c; u8 x4d; u8 x4e; u8 x4f; u8 x50; u8 x51; u8 x52; u8 x53; u8 x54; u8 x55; u8 x56; u8 x57; u8 x58; u8 x59; } S326868;
/* Copies the batting record of a player in a match. */
void Stats_CopyBatting(S326868 *d, S326868 *__restrict s) {
    d->x0 = s->x0;
    d->x2 = s->x2;
    d->x4 = s->x4;
    d->x5 = s->x5;
    d->x6 = s->x6;
    d->x7 = s->x7;
    d->x8 = s->x8;
    d->x9 = s->x9;
    d->xa = s->xa;
    d->xb = s->xb;
    d->xc = s->xc;
    d->xd = s->xd;
    d->xe = s->xe;
    d->xf = s->xf;
    d->x10 = s->x10;
    d->x11 = s->x11;
    d->x12 = s->x12;
    d->x13 = s->x13;
    d->x14 = s->x14;
    d->x15 = s->x15;
    d->x16 = s->x16;
    d->x17 = s->x17;
    d->x18 = s->x18;
    d->x19 = s->x19;
    d->x1a = s->x1a;
    d->x1b = s->x1b;
    d->x1c = s->x1c;
    d->x1d = s->x1d;
    d->x1e = s->x1e;
    d->x1f = s->x1f;
    d->x20 = s->x20;
    d->x21 = s->x21;
    d->x22 = s->x22;
    d->x23 = s->x23;
    d->x24 = s->x24;
    d->x25 = s->x25;
    d->x26 = s->x26;
    d->x27 = s->x27;
    d->x28 = s->x28;
    d->x29 = s->x29;
    d->x2a = s->x2a;
    d->x2b = s->x2b;
    d->x2c = s->x2c;
    d->x2d = s->x2d;
    d->x2e = s->x2e;
    d->x2f = s->x2f;
    d->x30 = s->x30;
    d->x31 = s->x31;
    d->x32 = s->x32;
    d->x33 = s->x33;
    d->x34 = s->x34;
    d->x35 = s->x35;
    d->x36 = s->x36;
    d->x37 = s->x37;
    d->x38 = s->x38;
    d->x3a = s->x3a;
    d->x3c = s->x3c;
    d->x3e = s->x3e;
    d->x3f = s->x3f;
    d->x40 = s->x40;
    d->x41 = s->x41;
    d->x42 = s->x42;
    d->x43 = s->x43;
    d->x44 = s->x44;
    d->x45 = s->x45;
    d->x46 = s->x46;
    d->x47 = s->x47;
    d->x48 = s->x48;
    d->x49 = s->x49;
    d->x4a = s->x4a;
    d->x4b = s->x4b;
    d->x4c = s->x4c;
    d->x4d = s->x4d;
    d->x4e = s->x4e;
    d->x4f = s->x4f;
    d->x50 = s->x50;
    d->x51 = s->x51;
    d->x52 = s->x52;
    d->x53 = s->x53;
    d->x54 = s->x54;
    d->x55 = s->x55;
    d->x56 = s->x56;
    d->x57 = s->x57;
    d->x58 = s->x58;
    d->x59 = s->x59;
}
typedef struct { u8 a0; u8 a1; u8 a2; u8 a3; u16 b0; u16 b1; u8 c0; u8 c1; u8 c2; u8 c3; u8 c4; u8 c5; u8 c6; u8 c7; u8 c8; u8 c9; u8 c10; u8 c11; u8 c12; u8 c13; u8 c14; u8 c15; u8 c16; u8 c17; u8 h; u8 i; u8 j0; u8 j1; u8 j2; u8 j3; u8 j4; u8 j5; u8 j6; u8 j7; u8 j8; u8 j9; u16 k; u16 l; u32 m; } S326C24;
/* Copies the pitching record of a player in a match. */
void Stats_CopyPitching(S326C24 *__restrict d, S326C24 *__restrict s) {
 d->a0 = s->a0;
 d->a1 = s->a1;
 d->a2 = s->a2;
 d->a3 = s->a3;
 d->b0 = s->b0;
 d->b1 = s->b1;
 d->c0 = s->c0;
 d->c1 = s->c1;
 d->c2 = s->c2;
 d->c3 = s->c3;
 d->c4 = s->c4;
 d->c5 = s->c5;
 d->c6 = s->c6;
 d->c7 = s->c7;
 d->c8 = s->c8;
 d->c9 = s->c9;
 d->c10 = s->c10;
 d->c11 = s->c11;
 d->c12 = s->c12;
 d->c13 = s->c13;
 d->c14 = s->c14;
 d->c15 = s->c15;
 d->c16 = s->c16;
 d->c17 = s->c17;
 d->h = s->h;
 d->i = s->i;
 d->j0 = s->j0;
 d->j1 = s->j1;
 d->j2 = s->j2;
 d->j3 = s->j3;
 d->j4 = s->j4;
 d->j5 = s->j5;
 d->j6 = s->j6;
 d->j7 = s->j7;
 d->j8 = s->j8;
 d->j9 = s->j9;
 d->k = s->k;
 d->l = s->l;
 d->m = s->m;
}



/* In a Success quick play turns hits into outs when a team is far ahead. */
void SuccessMatch_LimitQuickScore(void) {
    u8 idx;
    u8 *a;
    u8 *b;
    s32 d;
    if (Match_IsSuccessMode() != 0 && *(u16 *)(gAtBat + 0x375BA) <= 0x22) {
        SuccessMatch_LimitHomeRuns();
        a = *(u8 **)(gMatch + 0x19EF0);
        b = *(u8 **)(gMatch + 0x19EF4);
        idx = gMatch[0];
        d = a[0x803] - b[0x803];
        if (idx > 7) {
            d -= 1;
        }
        if ((a + idx)[0x806] > 2) {
            d = 10;
        }
        if (d < 0) {
            return;
        }
        if (d < 3) {
            return;
        }
        if (Rand_Range(9) < 5) {
            *(u16 *)(gAtBat + 0x375BA) = Rand_Range(4) + 0x41;
        } else {
            *(u16 *)(gAtBat + 0x375BA) = Rand_Range(8) + 0x52;
        }
    }
}

unsigned char Match_CheckOwnPart(void *arg0);
extern s32 Match_IsSuccessMode(void);
extern s32 Match_IsSeasonMode(void);
extern s32 Match_IsLifeMode(void);
extern u8 SuccessMatch_IsPlayedWhole(void);
extern void Match_SetPhase(s32);
/* Tells whether quick play should go on with the match now. */
int Match_IsQuickPlayDue(void *arg0) {
    return Match_CheckOwnPart(arg0) != 0;
}

/* In Season, Success and Life, tells whether the user's part is over and quick play goes on. */
u8 Match_ShouldHandOver(void) {
    s32 v;
    if (Match_IsSuccessMode() != 0 || Match_IsSeasonMode() != 0 || (v = Match_IsLifeMode()) != 0) {
        return Match_CheckOwnPart((void *)v);
    }
    return 0;
}

/* At the end of a half inning, decides whether quick play plays the next one. */
s32 Match_CheckInningHandOver(void) {
    s32 v = Match_IsSuccessMode();
    if (v != 0) {
        if (SuccessMatch_IsPlayedWhole() != 0) {
            return 0;
        }
        if (gMatch[0x2B] == 1) {
            *(u16 *)(gMatch + 0x36) = 10;
        } else {
            *(u16 *)(gMatch + 0x36) = 60;
        }
        Match_SetPhase(13);
        return 1;
    }
    if (Match_CheckOwnPart((void *)v) != 0) {
        if (gMatch[0x2B] == 1) {
            *(u16 *)(gMatch + 0x36) = 10;
        } else {
            *(u16 *)(gMatch + 0x36) = 60;
        }
        Match_SetPhase(13);
        return 1;
    }
    return 0;
}

/* Tells whether there is a runner on second or third. */
s32 Bases_HasScoringPosition(void) {
    u8 *p = gMatch + 0x20000;
    if (p[-0x6098] != 0xFF) {
        return 1;
    }
    return p[-0x6080] != 0xFF;
}

extern s32 Match_IsSeasonMode(void);
extern s32 Match_IsLifeMode(void);
extern u8 SuccessMatch_IsPlayedWhole(void);
extern void Match_SetPhase(s32);
/* Same question, asked when your team is in the field. */
s32 Bases_HasScoringThreat(void) {
    return Bases_HasScoringPosition();
}

/* Tells whether there is any runner on base. */
s32 Bases_IsAnyoneOn(void) {
    s32 Bases_GetMask();
    return Bases_GetMask() != 0;
}

extern void *LifeSeason_GetSettings(void);
extern u32 LifeSettings_GetAutoRunning(void *);
extern u16 Life_GetPlayerId(void);
/* In MLB Life, tells whether your player is on a base with the next one free. */
s32 LifeMatch_IsOwnRunnerOn(void) {
    extern u8 **lbl_1_bss_12068;
    s32 id;
    s32 i;
    if (!Match_IsLifeMode()) {
        return 0;
    }
    if (LifeSettings_GetAutoRunning(LifeSeason_GetSettings())) {
        return 0;
    }
    id = Life_GetPlayerId();
    for (i = 1; i < 3; i++) {
        u8 *base = gMatch + i * 0x18;
        u8 slot = base[0x19F38];
        if (slot != 0xFF) {
            s32 player = *(u16 *)(lbl_1_bss_12068[0] + slot * 0x2C + 0xF8);
            if (player == id && base[0x19F50] == 0xFF) {
                return 1;
            }
        }
    }
    return 0;
}

extern s32 Life_IsPitcher(void);
extern s32 LifeSettings_GetAutoPitcherBatting(void *);
/* In MLB Life, tells whether it is your player's turn to bat or to pitch. */
s32 LifeMatch_IsOwnTurn(u8 *arg0) {
    s32 id = Life_GetPlayerId();
    s32 player;
    if (Life_IsPitcher()) {
        if (*(u8 **)(gMatch + 0x19EF4) == arg0) {
            player = *(u16 *)(arg0 + gMatch[0x19F98] * 0x2C + 0xF8);
            if (player == id) {
                return 1;
            }
        } else if (LifeSettings_GetAutoPitcherBatting(LifeSeason_GetSettings()) == 0) {
            player = *(u16 *)(arg0 + gMatch[0x19F08] * 0x2C + 0xF8);
            if (player == id) {
                return 1;
            }
        }
    } else if (*(u8 **)(gMatch + 0x19EF0) == arg0) {
        player = *(u16 *)(arg0 + gMatch[0x19F08] * 0x2C + 0xF8);
        if (player == id) {
            return 1;
        }
    }
    return 0;
}
typedef struct { u16 b0 : 1; u16 b1 : 1; u16 b2 : 1; u16 b3 : 1; u16 b4 : 1; u16 f : 2; u16 g : 2; u16 h : 1; u16 i : 1; u16 r : 5; s8 x2; s8 x3; } In327230;
typedef struct { u8 pad0[0x1c]; u8 x1c; u8 pad1[0x6c7 - 0x1d]; u8 x6c7; u8 pad2[0x6d8 - 0x6c8]; u8 team[0x77a0 - 0x6d8]; u8 tbl[0x19ef0 - 0x77a0]; u8 *p19ef0; u8 *p19ef4; u8 pad3[0x19f08 - 0x19ef8]; u8 x19f08; u8 pad4[0x19f98 - 0x19f09]; u8 x19f98; } G327230;
typedef struct { u8 pad[0x1a1]; u8 x1a1; u8 x1a2; u8 x1a3; } E327230;
extern u8 *gMiniMatch;
In327230 *SeasonOptions_GetOwnPart(void);
In327230 *SuccessMatch_GetPlayChoices(void);
#define G ((G327230 *)gMatch)
#define E ((E327230 *)gMiniMatch)

/* Compares the moment with the ones the user chose to play; if it is none of them, quick play goes on. */
unsigned char Match_CheckOwnPart(void * unused0) {
    void Season_GetFollowedBatter(void);
    void Season_GetFollowedPitcher(void);

    u8 *team;
    u8 *tbl;
    In327230 *in = 0;
    s32 ret;

    if (!Match_IsSeasonMode() && !Match_IsSuccessMode() && !Match_IsLifeMode()) {
        return 0;
    }
    if (E->x1a1 == 0) {
        return 0;
    }
    if ((u8)SuccessMatch_IsPlayedWhole()) {
        return 0;
    }
    if (((u8 *)gGameState)[0xe] == 2) {
        return 0;
    }
    if (G->x1c > 2) {
        return 1;
    }
    team = G->team;
    tbl = G->tbl;
    ret = 1;
    if (Match_IsSeasonMode()) {
        in = SeasonOptions_GetOwnPart();
    } else if (Match_IsSuccessMode()) {
        in = SuccessMatch_GetPlayChoices();
    } else if (Match_IsLifeMode()) {
        if (LifeMatch_IsOwnTurn(team)) {
            ret = 0;
        }
        if (LifeMatch_IsOwnRunnerOn()) {
            G->x6c7 = 1;
            ret = 0;
        }
        if (ret) {
            E->x1a2 = 0;
            E->x1a3 = 0;
        }
        return ret;
    }
    if (in->b0 == 1 && in->b2 == 1) {
        if (in->b1 == 1 && G->p19ef0 == team && (u8)Bases_HasScoringPosition()) {
            ret = 0;
        }
        if (in->b1 == 0 && G->p19ef4 == team && (u8)Bases_HasScoringThreat()) {
            ret = 0;
        }
    }
    if (in->b3 == 1 && in->h == 1) {
        s32 a;
        s32 b;
        if (Match_IsSeasonMode()) {
            a = *(u16 *)(team + G->x19f98 * 0x2c + 0xf8);
            b = ((s32 (*)(void))Season_GetFollowedPitcher)();
        } else {
            b = in->x3;
            a = tbl[G->x19f98];
        }
        if (in->f == 0 && G->p19ef4 == team && a == b) {
            ret = 0;
        }
        if (in->f == 1 && G->p19ef4 == team && a == b && (u8)Bases_HasScoringThreat()) {
            ret = 0;
        }
        if (in->f == 2 && G->p19ef4 == team && a == b && Bases_IsAnyoneOn()) {
            ret = 0;
        }
    }
    if (in->b4 == 1 && in->i == 1) {
        s32 a;
        s32 b;
        if (Match_IsSeasonMode()) {
            a = *(u16 *)(team + G->x19f08 * 0x2c + 0xf8);
            b = ((s32 (*)(void))Season_GetFollowedBatter)();
        } else {
            b = in->x2;
            a = tbl[G->x19f08];
        }
        if (in->g == 0 && G->p19ef0 == team && a == b) {
            ret = 0;
        }
        if (in->g == 1 && G->p19ef0 == team && a == b && (u8)Bases_HasScoringPosition()) {
            ret = 0;
        }
    }
    if (ret) {
        E->x1a2 = 0;
        E->x1a3 = 0;
    }
    return ret;
}
typedef struct { u16 b0 : 1; u16 b1 : 1; u16 b2 : 1; u16 b3 : 1; u16 b4 : 1; u16 f : 2; u16 g : 2; u16 h : 1; u16 i : 1; u16 r : 5; s8 x2; s8 x3; } In3276A0;
typedef struct { u8 n; u8 pad[0x17]; } A3276A0;
typedef struct { u8 pad0[0x1c]; u8 x1c; u8 pad1[0x6c7 - 0x1d]; u8 x6c7; u8 pad2[0x6d8 - 0x6c8]; u8 team[0x77a0 - 0x6d8]; u8 tbl[0x19ef0 - 0x77a0]; u8 *p19ef0; u8 *p19ef4; u8 pad3[0x19f08 - 0x19ef8]; struct { u8 n; u8 pad[0x17]; } arr[6]; u8 x19f98; } G3276A0;
typedef struct { u8 pad[0x1a1]; u8 x1a1; u8 x1a2; u8 x1a3; } E3276A0;
extern u8 *gMiniMatch;


#define GM3276A0 ((G3276A0 *)gMatch)
#define EM3276A0 ((E3276A0 *)gMiniMatch)

/* The same test for the moment after a play, before it is over. */
s32 Match_CheckOwnPartNext(void) {
    void Season_GetFollowedBatter(void);
    void Season_GetFollowedPitcher(void);
    u8 *team;
    u8 *tbl;
    In3276A0 *in = 0;
    s32 ret;

    if (!Match_IsSeasonMode() && !Match_IsSuccessMode() && !Match_IsLifeMode()) {
        return 0;
    }
    if (EM3276A0->x1a1 == 0) {
        return 0;
    }
    if ((u8)SuccessMatch_IsPlayedWhole()) {
        return 0;
    }
    if (((u8 *)gGameState)[0xe] == 2) {
        return 0;
    }
    if (GM3276A0->x1c > 2) {
        return 1;
    }
    team = GM3276A0->team;
    tbl = GM3276A0->tbl;
    ret = 1;
    if (Match_IsSeasonMode()) {
        in = (In3276A0 *)SeasonOptions_GetOwnPart();
    } else if (Match_IsSuccessMode()) {
        in = (In3276A0 *)SuccessMatch_GetPlayChoices();
    } else if (Match_IsLifeMode()) {
        EM3276A0->x1a2 = 0;
        EM3276A0->x1a3 = 0;
        return ret;
    }
    if (in->b0 == 1 && in->b2 == 1) {
        if (in->b1 == 1 && GM3276A0->p19ef0 == team && (u8)Bases_HasScoringPosition()) {
            ret = 0;
        }
        if (in->b1 == 0 && GM3276A0->p19ef4 == team && (u8)Bases_HasScoringThreat()) {
            ret = 0;
        }
    }
    if (in->b3 == 1 && in->h == 1) {
        s32 a;
        s32 b;
        if (Match_IsSeasonMode()) {
            a = *(u16 *)(team + GM3276A0->x19f98 * 0x2c + 0xf8);
            b = ((s32 (*)(void))Season_GetFollowedPitcher)();
        } else {
            b = in->x3;
            a = tbl[GM3276A0->x19f98];
        }
        if (in->f == 0 && GM3276A0->p19ef4 == team && a == b) {
            ret = 0;
        }
        if (in->f == 1 && GM3276A0->p19ef4 == team && a == b && (u8)Bases_HasScoringThreat()) {
            ret = 0;
        }
        if (in->f == 2 && GM3276A0->p19ef4 == team && a == b && Bases_IsAnyoneOn()) {
            ret = 0;
        }
    }
    if (in->b4 == 1 && in->i == 1) {
        s32 a;
        s32 b;
        s32 k = 1;
        s32 m = ((u8 *)GM3276A0)[0x3b];

        if (((m >= 1 && m <= 3) || m == 6) && ((u8 *)GM3276A0)[0x3d] == 0 && ((u8 *)GM3276A0)[0x3a] == 0) {
            k = 0;
        }
        if (Match_IsSeasonMode()) {
            a = *(u16 *)(team + ((A3276A0 *)((u8 *)GM3276A0 + 0x19f08))[k].n * 0x2c + 0xf8);
            b = ((s32 (*)(void))Season_GetFollowedBatter)();
        } else {
            b = in->x2;
            a = tbl[((A3276A0 *)((u8 *)GM3276A0 + 0x19f08))[k].n];
        }
        if (in->g == 0 && GM3276A0->p19ef0 == team && a == b) {
            ret = 0;
        }
        if (in->g == 1 && GM3276A0->p19ef0 == team && a == b && (u8)Bases_HasScoringPosition()) {
            ret = 0;
        }
    }
    if (ret) {
        EM3276A0->x1a2 = 0;
        EM3276A0->x1a3 = 0;
    }
    return ret;
}
#undef GM3276A0
#undef EM3276A0

#undef G
#undef E


/* Gives the pitcher the user chose to play with in Season. */
void Season_GetFollowedPitcher(void) { fn_1_327640(fn_1_32764C()); }

u32 fn_1_327640(u32 *arg0) { return (*arg0 >> 5) & 0xFFFF; }

extern void* fn_1_B1990(void);
void* fn_1_32764C(void) { return (char*)fn_1_B1990() + 0x14; }

void* fn_1_32764C(void);
extern u32 fn_1_327640(u32*);
extern u32 fn_1_327694(u32*);
/* Gives the batter the user chose to play with in Season. */
void Season_GetFollowedBatter(void) { fn_1_327694(fn_1_32764C()); }

u32 fn_1_327694(u32 *arg0) { return arg0[1] >> 16; }

extern s32 fn_1_1CBA58(void);
extern s32 fn_1_1CBA60(void);
/* Tells whether this Success match is played whole by the user. */
u8 SuccessMatch_IsPlayedWhole(void) {
    if (Match_IsSuccessMode() == 0) {
        return 0;
    }
    if (fn_1_1CBA58() != 0 || (fn_1_1CBA60() != 0 && *gMatch >= 8)) {
        return 1;
    }
    return 0;
}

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
/* Tells whether what is played is a practice or special match of Success. */
u8 SuccessMatch_IsPractice(void) {
    if (Match_IsSuccessMode() != 0) {
        return SuccessMatch_IsSpecialKind();
    }
    return 0;
}

#pragma cplusplus on

u8 (*lbl_1_data_125A78[8])(void) = {
    (u8 (*)(void))SideChange_SwapTeams, (u8 (*)(void))SideChange_WaitFade, (u8 (*)(void))SideChange_ClearChange,
    (u8 (*)(void))SideChange_WaitChange, (u8 (*)(void))SideChange_CheckPitcher,
    (u8 (*)(void))SideChange_StartInning, (u8 (*)(void))SideChange_AskPitcher, (u8 (*)(void))fn_1_3242FC
};
u8 lbl_1_data_125A98[4] = { 255, 0, 0, 0 };
u8 lbl_1_bss_12010;
