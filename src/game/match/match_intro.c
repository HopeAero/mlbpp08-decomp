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
extern "C" void *Vec_NormalizeSelf(void *);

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

typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V31C858;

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

#pragma cplusplus on

#pragma cplusplus reset

extern f32 lbl_1_rodata_263F8;
extern s32 RecordedCamera_Advance(void *);
extern s32 RecordedCamera_SetFrame(void *, s32, s32);

extern s32 MatchLooks_IsSceneDone(void *);
extern void MatchLooks_StartForScene(void *, void *, void *, s32, s32);

void ModelSet_Destroy(void *, s32);
extern const f32 lbl_1_rodata_26378;
extern const f32 lbl_1_rodata_2637C;
void RecordedCamera_Create(f32 *p);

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
void fn_1_319FE8(u8 *arg0, s32 arg1);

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

extern void *lbl_1_data_1259F0[];
void *MatchIntroCamera_Create(u8 *arg0);

/* Prepares the scene that opens a match. */
void *MatchIntro_Create(void *arg0, void *arg1) {
    u8 *p = (u8 *)arg0;
    FieldScene_Create(arg0, (s32)arg1);
    *(void **)p = ((u8 *)lbl_1_data_1259F0);
    *(s32 *)(p + 0x1A4C) = 0;
    *(s32 *)(p + 0x1A50) = 0;
    *(s32 *)(p + 0x1A54) = 0;
    *(s32 *)(p + 0x1A58) = 0;
    *(s32 *)(p + 0x1A5C) = 0;
    MatchIntroCamera_Create(p + 0x1A70);
    *(s32 *)(p + 0x1B58) = 0xF;
    *(s32 *)(p + 0x1B50) = 0;
    *(s32 *)(p + 0x1B54) = 0;
    *(s32 *)(p + 0x1B5C) = 0;
    p[0x1B78] = 0;
    *(s32 *)(p + 0x1B80) = 0;
    {
        s32 i;
        for (i = 0; i < 15; i++) {
            ((s32 *)(p + 0x1A10))[i] = 0;
        }
    }
    *(s32 *)(p + 0x38) = 1;
    return p;
}

extern void MatchTitle_FreeFiles(void);
#pragma cplusplus on
/* Removes the men, the ball and the panels of the opening scene. */
extern "C" void MatchIntro_DestroyParts(void *self) {
    char *q;
    s32 i;
    ObjVt31F114 *p;
    char *arg0 = (char *)self;
    if (*(int *)(arg0 + 0x1A58) != 0) {
        IntroModels_Destroy(*(void **)(arg0 + 0x1A58), 1);
        *(void **)(arg0 + 0x1A58) = 0;
    }
    p = *(ObjVt31F114 **)(arg0 + 0x1A4C);
    if (p != 0) {
        if (p != 0) p->vf08(1);
        *(void **)(arg0 + 0x1A4C) = 0;
    }
    p = *(ObjVt31F114 **)(arg0 + 0x1A50);
    if (p != 0) {
        if (p != 0) p->vf08(1);
        *(void **)(arg0 + 0x1A50) = 0;
    }
    if (*(int *)(arg0 + 0x1A54) != 0) {
        RecordedModel_Destroy(*(void **)(arg0 + 0x1A54), 1);
        *(void **)(arg0 + 0x1A54) = 0;
    }
    q = arg0;
    for (i = 0; i < 15; i++) {
        if (*(int *)(q + 0x1A10) != 0) {
            SceneMan_Destroy(*(void **)(q + 0x1A10), 1);
            *(void **)(q + 0x1A10) = 0;
        }
        q += 4;
    }
    MatchTitle_FreeFiles();
    FieldScene_Release(arg0);
    lbl_1_bss_12008[0] = 0;
}
#pragma cplusplus reset

/* Asks for the files of the opening scene. */
void MatchIntro_RequestFiles(u8 *arg0) {
    FieldScene_RequestFiles(arg0);
    FileList_AddFile(*(void **)(arg0 + 0x1A04), 0xB82);
    FileList_SetLoading(*(void **)(arg0 + 0x1A04), 1);
    MatchTitle_RequestFiles();
}

/* Waits until the files of the opening scene are loaded. */
void MatchIntro_WaitFiles(u8 *arg0) {
    MatchLooks_Get();
    if (MatchLooks_IsAllDone() != 0 && FileList_IsLoading(*(void **)(arg0 + 0x1A04)) == 0 && MatchTitle_AreFilesLoaded() != 0) {
        *(s32 *)(arg0 + 0x38) = 3;
    }
}

/* Tells whether the files of the opening scene are loaded. */
s32 MatchIntro_IsLoaded(u8 *arg0) {
    if (FileList_IsLoading(*(void **)(arg0 + 0x1A04)) == 0 && MatchTitle_AreFilesLoaded() != 0) {
        return 1;
    }
    return 0;
}
/* Opening scene that presents the starting line-up: nine batters (0..8) and six men in the background (9..14). */
#pragma cplusplus on
struct Model_320978 {
    virtual void release();
    virtual void v0C();
    virtual void show(s32);
    u8 pad4[0x3C];
    f32 pos[4]; /* 0x40 */
    u8 pad50[0x14];
    f32 height; /* 0x64 */
};
struct Shot_320978 {
    u32 motion;
    s32 camera;
    f32 x, z;
    f32 angle;
};
struct Scene_320978 {
    u8 pad0[0x40];
    void *res40, *res44, *res48, *res4C, *res50, *res54;
    u8 pad58[0x18];
    u8 playerData[0x19A0];   /* 0x70 */
    void *players[15];       /* 0x1A10 */
    Model_320978 *prop;      /* follows bone 0x12 of the man on show */
    Model_320978 *propShadow;
    void *effect;
    void *matchup;
    void *board;
    void *caption;
    u8 pad1A64[0xC];
    u8 camera[0xE0]; /* 0x1A70 */
    s32 phase;       /* 0x1B50 */
    s32 timer;
    s32 order;
    s32 shots;
    Shot_320978 shot; /* 0x1B60 */
    s32 poseStep;     /* 0x1B74 */
    u8 inOrder;
    u8 pad1B79[3];
    s32 poseLoops;
    s32 sound;
};
struct Ob322A08 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual s32 vf18(void *, void *);
    virtual s32 vf1C(s32, void *, void *);
};
struct Field_320978 {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40();
    virtual void v44(); virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void reset(s32); /* 0x58 */
};
extern "C" {
void SceneObject_SetShape(void *, s32, s32);
f32 *Math_SetFourFloats(f32 *, f32, f32, f32, f32);
void *SceneMan_Create(void *);
void SceneMan_CreateModel(void *, void *, s32);
void *RecordedModel_Create(void *);
void RecordedModel_Load(void *, s32, s32, s32, s32, s32);
void RecordedModel_AttachTo(void *, void *);
void RecordedModel_SetVisible(void *, s32);
void FieldScene_CreateNodes(void *, s32);
void FieldScene_Build(void *);
void ModelSet_Init(void *, void *, s32);
void Stadium_SetHighView(void *, s32);
void Stadium_SetCrowdLevel(void *, s32);
f32 fn_1_320DB4(u8 *);
void MatchIntro_StartVoices(void *);
void *Scene_GetCamera(void *, s32);
void CameraDirector_UseCamera(void *, void *);
s32 MatchIntroCamera_Update(void *, void *);
void MatchIntro_PlaceMen(void *);
void *MatchTitle_New(void *, void *);
void *IntroCard_New(void *, void *);
void *IntroModels_Construct(void *);
void IntroModels_Load(void *, void *);
void MatchIntroCamera_StartOpening(void *);
void RenderState_SetLighting(void *, s32);
void RenderState_SetBlend(void *, s32);
void *MatchTeam_GetSeasonTeam(s32);
Ob322A08 *ModeMatch_Get(void);
s32 Life_IsPlayerInMinors(void);
}
/* Builds the opening scene: men, ball, rosin bag, camera and, in special matches, their sign. */
extern "C" void MatchIntro_Build(void *arg0) {
    Scene_320978 *self = (Scene_320978 *)arg0;
    f32 scale[4] __attribute__((aligned(16)));
    u8 *q;
    s32 i;
    Model_320978 *state;
    void *p;
    s32 showMatchup;
    s32 kind;
    u32 special;

    gMatch[0x3C8] = 0;
    ((Field_320978 *)Ballpark_GetStadium())->reset(0);
    Stadium_SetHighView(Ballpark_GetStadium(), 0);
    Stadium_SetCrowdLevel(Ballpark_GetStadium(), 0);
    fn_1_320DB4((u8 *)Ballpark_GetStadium());
    FieldScene_Build(self);
    FieldScene_CreateNodes(self, 1);
    ModelSet_Init(self->playerData, self->res48, 0);
    q = (u8 *)self;
    for (i = 0; i < 15; i++) {
        p = Memory_New(0x70);
        if (p != 0) p = SceneMan_Create(p);
        *(void **)(q + 0x1A10) = p;
        SceneMan_CreateModel(p, self->playerData, 1);
        q += 4;
    }
    p = Memory_New(0x110);
    if (p != 0) p = ModelNode_Init(p);
    self->prop = (Model_320978 *)p;
    ((void (*)(void *, void *))Screen_AttachNode)(p, self->res4C);
    SceneObject_SetShape(self->prop, 0xC, 0x40000020);
    self->prop->show(0);
    state = (Model_320978 *)RenderState_Create();
    RenderState_SetLighting(state, 0);
    RenderState_SetCulling(state, 1);
    RenderState_SetBlend(state, 1);
    ModelNode_SetRenderState(self->prop, state);
    p = Memory_New(0x110);
    if (p != 0) p = ModelNode_Init(p);
    self->propShadow = (Model_320978 *)p;
    ((void (*)(void *, void *))Screen_AttachNode)(p, self->res44);
    SceneObject_SetShape(self->propShadow, 0xC, 0x40003400);
    self->propShadow->pos[1] = 0.05f;
    self->propShadow->height = 0.0f;
    Node3D_SetChanged(self->propShadow, 1);
    Node_SetColor(self->propShadow, Math_SetFourFloats(scale, 0.0f, 0.0f, 0.0f, 1.0f));
    Node_SetAlpha(self->propShadow, 0.2f);
    ModelNode_SetRenderState(self->propShadow, state);
    self->propShadow->show(0);
    if (state != 0) state->release();
    p = Memory_New(0x80);
    if (p != 0) p = RecordedModel_Create(p);
    self->effect = p;
    RecordedModel_Load(p, 0xC, 0x400128A0, 0xB82, 0x400338F4, 1);
    RecordedModel_AttachTo(self->effect, self->res48);
    RecordedModel_SetVisible(self->effect, 0);
    MatchIntro_PlaceMen(self);
    Match_SetEndPlace();
    *(s16 *)(gMatch + 0x3C2) = 0x348;
    self->board = MatchTitle_New(self, GameRoot_GetScreenLayer());
    MatchIntro_StartVoices(self);
    MatchIntroCamera_StartOpening(self->camera);
    MatchIntroCamera_Update(self->camera, Scene_GetCamera(self->res54, 0));
    CameraDirector_UseCamera(Stadium_Get(), Scene_GetCamera(self->res54, 0));
    showMatchup = 0;
    if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
        if (gMatch[0x16] == 0) {
            kind = ModeMatch_Get()->vf18(MatchTeam_GetSeasonTeam(*(s32 *)(gMatch + 0x19EFC)), MatchTeam_GetSeasonTeam(*(s32 *)(gMatch + 0x19EF8)));
            special = ModeMatch_Get()->vf1C(kind, MatchTeam_GetSeasonTeam(*(s32 *)(gMatch + 0x19EFC)), MatchTeam_GetSeasonTeam(*(s32 *)(gMatch + 0x19EF8)));
            if (kind == 0 || kind == 1 || (kind == 5 && special == 1)) showMatchup = 1;
        }
    }
    if (Match_IsLifeMode() != 0 && Life_IsPlayerInMinors() != 0) showMatchup = 0;
    if (showMatchup) {
        p = Memory_New(8);
        if (p != 0) p = IntroModels_Construct(p);
        self->matchup = p;
        IntroModels_Load(p, self->res40);
        Sound_PlayEffect(Engine_GetSound(), 0x2053);
    }
    self->caption = IntroCard_New(self, self->res50);
}
#pragma cplusplus reset


extern f32 Stadium_SetTurfDetail(f32);
extern void Announcer_CallSituation(void);
extern s32 CommentaryTask_GetFramesLeft(void *);
extern void CommentaryTask_CallMatchIntro(void *);
extern void Announcer_IntroduceTeams(void *, s32, s32);
extern s32 FileList_IsLoading(void *);
f32 fn_1_320DB4(u8 *arg0) {
    return Stadium_SetTurfDetail(*(f32 *)(arg0 + 0x7CC));
}

/* Starts the commentators and the stadium announcer; the scene lasts as long as they talk. */
void MatchIntro_StartVoices(void *arg0) {
    extern u8 **lbl_1_bss_12068;
    s32 *p;
    s32 len;
    Announcer_CallSituation();
    if (CommentaryTask_Get() != 0) {
        CommentaryTask_StartConditions(CommentaryTask_Get());
        CommentaryTask_CallMatchIntro(CommentaryTask_Get());
        len = CommentaryTask_GetFramesLeft(CommentaryTask_Get());
        if (len + 0x78 > *(s16 *)(gMatch + 0x3C2)) {
            if (len <= 0x5DC) {
                *(s16 *)(gMatch + 0x3C2) = len + 0x78;
            } else {
                *(s16 *)(gMatch + 0x3C2) = 0x654;
            }
        }
    }
    if (Announcer_Get() != 0) {
        p = (s32 *)lbl_1_bss_12068;
        Announcer_IntroduceTeams(Announcer_Get(), p[1], p[0]);
    }
    Sound_Post(0x208C);
    Sound_Post(0x2084);
}
/* Puts everybody in place: nine batters looking at the camera, six background men behind them. */
typedef struct { f32 x, z, unk8, unkC; } Spot_320E6C;
typedef struct { f32 x, z; } Pair_320E6C;
#pragma cplusplus on
struct Actor_320E6C {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40();
    virtual void setSpeed(f32); /* 0x44 */
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54(); virtual void v58();
    virtual void v5C(s32);
};
extern "C" {
void *FieldScene_FindFielder(void *, s32, s32);
Spot_320E6C *FieldScene_GetSpot(s32);
void SceneMan_SetSpot(void *, void *, s32);
void SceneMan_SetPosition(void *, f32 *, s32);
void SceneMan_FacePlace(void *, f32 *);
void SceneMan_SkipRandomFrames(void *);
void SceneMan_SetVisible(void *, s32);
void fn_1_2AAA20(void *);
void *fn_1_2AA894(void *);
void *Vec_Scale(f32 *, void *, f32);
void *Vec_Add(f32 *, f32 *, f32 *);
void Vec_Subtract(f32 *, void *, void *);
void Math_CopyVec4_F118(f32 *, f32 *);
f32 *Math_SetVec4(f32 *, f32, f32, f32);
void *MatchCrew_GetFirstCoach(void *);
void *MatchCrew_GetThirdCoach(void *);
void *MatchCrew_GetHomeUmpire(void *);
void *MatchCrew_GetFirstUmpire(void *);
void *MatchCrew_GetSecondUmpire(void *);
void *MatchCrew_GetThirdUmpire(void *);
}
/* Puts the nine fielders by the dugout ready to run out, and umpires and coaches in place. */
extern "C" void MatchIntro_PlaceMen(void *arg0) {
    Scene_320978 *self = (Scene_320978 *)arg0;
    s32 roles[15] = { 2, 3, 5, 5, 5, 5, 5, 5, 5, 8, 8, 6, 7, 7, 7 };
    f32 turns[7][2] = { { 19.4f, -19.4f }, { -19.4f, -19.4f } };
    void *ids[6];
    f32 target[4] __attribute__((aligned(16)));
    Spot_320E6C spot __attribute__((aligned(16)));
    f32 pos[4] __attribute__((aligned(16)));
    f32 dir[4] __attribute__((aligned(16)));
    f32 sum[4] __attribute__((aligned(16)));
    f32 step[4] __attribute__((aligned(16)));
    f32 unit[4] __attribute__((aligned(16)));
    f32 turn[4] __attribute__((aligned(16)));
    Pair_320E6C look;
    void *mgr;
    void *id;
    s32 mode;
    s32 i;

    look = *(Pair_320E6C *)Ballpark_GetFieldingDugout(Stadium_Get());
    Math_SetVec4(target, 10.26739f * look.x, 0.0f, 10.26739f * look.z);
    for (i = 0; i < 9; i++) {
        id = FieldScene_FindFielder(self, *(s32 *)(gMatch + 0x19EFC), i);
        SceneMan_Dress((u8 *)self->players[i], roles[i], *(s32 *)(gMatch + 0x19EFC), (s32)id);
        spot = *FieldScene_GetSpot(i);
        Math_SetVec4(pos, spot.x, 0.0f, spot.z);
        Vec_Subtract(dir, pos, target);
        if (i == 0) {
            mode = 1;
        } else {
            mode = 2;
        }
        Vec_Scale(unit, Vec_NormalizeSelf(dir), 2.0f);
        Vec_Scale(step, unit, (f32)i);
        Vec_Add(sum, target, step);
        Math_CopyVec4_F118(target, sum);
        SceneMan_SetPosition(self->players[i], target, 1);
        SceneMan_WalkTo(self->players[i], pos, mode, 1);
        SceneMan_SkipRandomFrames(self->players[i]);
        fn_1_2AAA20(self->players[i]);
        ((Actor_320E6C *)fn_1_2AA894(self->players[i]))->v5C(0);
        SceneMan_SetVisible(self->players[i], 0);
    }
    mgr = MatchLoad_GetCrew((void *)MatchLoad_Get());
    ids[0] = MatchCrew_GetFirstCoach(mgr);
    ids[1] = MatchCrew_GetThirdCoach(mgr);
    ids[2] = MatchCrew_GetHomeUmpire(mgr);
    ids[3] = MatchCrew_GetFirstUmpire(mgr);
    ids[4] = MatchCrew_GetSecondUmpire(mgr);
    ids[5] = MatchCrew_GetThirdUmpire(mgr);
    for (i = 9; i < 15; i++) {
        SceneMan_Dress((u8 *)self->players[i], roles[i], *(s32 *)(gMatch + 0x19EF8), (s32)ids[i - 9]);
        SceneMan_SetSpot(self->players[i], FieldScene_GetSpot(i), 1);
        SceneMan_FacePlace(self->players[i], Math_SetVec4(turn, 10.26739f * turns[i - 9][0], 0.0f, 10.26739f * turns[i - 9][1]));
        fn_1_2AAA20(self->players[i]);
        SceneMan_SetVisible(self->players[i], 1);
    }
}
#pragma cplusplus reset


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
/* One frame of the opening scene, by its part. */
void MatchIntro_Update(u8 *arg0) {
    extern void *Scene_GetCamera(void *, s32);
    extern void CameraDirector_UseCamera(void *, void *);
    extern void Camera_SaveProjection(void *);

    if (MatchIntro_ShouldEnd(arg0)) {
        MatchIntro_Leave(arg0);
    }
    MatchIntroCamera_Update(arg0 + 0x1A70, Scene_GetCamera(*(void **)(arg0 + 0x54), 0));
    CameraDirector_UseCamera(Stadium_Get(), Scene_GetCamera(*(void **)(arg0 + 0x54), 0));
    Camera_SaveProjection(Scene_GetCamera(*(void **)(arg0 + 0x54), 0));
    switch (*(s32 *)(arg0 + 0x1B50)) {
    case 0:
        MatchIntro_UpdateRunOut(arg0);
        break;
    case 1:
        MatchIntro_UpdateSecondView(arg0);
        break;
    case 2:
        MatchIntro_UpdateLineupView(arg0);
        break;
    case 3:
        MatchIntro_UpdateFielders(arg0);
        break;
    case 4:
        MatchIntro_UpdateMoundView(arg0);
        break;
    case 5:
        MatchIntro_UpdateWarmUp(arg0);
        break;
    }
    ++*(s32 *)(arg0 + 0x1B54);
}

/* Opening scene: general view, and the fielders run out to their places. */
void MatchIntro_UpdateRunOut(u8 *arg0) {
    f32 vec[4] __attribute__((aligned(16)));
    s32 type;
    u8 *q;
    u8 *p;
    s32 i;
    if (MatchIntro_IsShotOver(arg0 + 0x1A70) != 0) {
        MatchIntro_StartSecondView(arg0);
    }
    if (*(s32 *)(arg0 + 0x1B54) == 400) {
        IntroBoard_CloseTitle(*(u8 **)(arg0 + 0x1A5C));
        type = MatchTitle_GetKind();
        if ((u32)(type - 12) > 5 && (u32)(type - 9) > 1 && type != 21) {
            Sound_PlayEffect(Engine_GetSound(), 0x2054);
        }
    }
    if (*(s32 *)(arg0 + 0x1B54) > 0x212) {
        p = arg0;
        for (i = 0; i < 9; i++, p += 4) {
            if (fn_1_2AB34C(*(void **)(p + 0x1A10)) == 1 &&
                fn_1_2AB354(*(void **)(p + 0x1A10)) == 0) {
                SceneMan_TurnTo(*(void **)(p + 0x1A10),
                            Math_SetVec4(vec, 0.0f, 0.0f, 0.0f));
            }
            SceneMan_SetVisible(*(u8 **)(p + 0x1A10), 1);
            SceneMan_Update(*(void **)(p + 0x1A10));
        }
    }
    q = arg0 + 0x24;
    for (i = 9; i < 15; i++, q += 4) {
        SceneMan_Update(*(void **)(q + 0x1A10));
    }
    if (*(void **)(arg0 + 0x1A58) != 0) {
        IntroModels_Update(*(void **)(arg0 + 0x1A58));
    }
}

s32 MatchIntro_GetShotFramesLeft(u8 *arg0);
void IntroBoard_Close(u8 *arg0);
void MatchIntro_StartLineupView(u8 *arg0);
extern s32 fn_1_2AB34C(void *);
extern s32 fn_1_2AB354(void *);
extern f32 *Math_SetVec4(f32 *, f32, f32, f32);
extern void SceneMan_TurnTo(void *, f32 *);
extern void SceneMan_Update(void *);
extern const f32 lbl_1_rodata_26484;
/* Tells whether the present camera shot has ended. */
s32 MatchIntro_IsShotOver(u8 *arg0) {
    return *(s32 *)(arg0 + 0xC8) >= *(s32 *)(arg0 + 0xCC);
}

extern void MatchIntroCamera_StartSecondView(void *);
extern void *Scene_GetCamera(void *, s32);
extern void CameraDirector_UseCamera(void *, void *);
extern void Camera_SaveProjection(void *);
/* Tells the panel of the opening scene to go on after its first part. */
void IntroBoard_CloseTitle(u8 *arg0) {
    arg0[0x140] = 1;
}

/* Opening scene: goes to the second camera view. */
void MatchIntro_StartSecondView(u8 *arg0) {
    void *p;
    *(s32 *)(arg0 + 0x1B50) = 1;
    MatchIntroCamera_StartSecondView(arg0 + 0x1A70);
    p = Scene_GetCamera(*(void **)(arg0 + 0x54), 0);
    CameraDirector_UseCamera(Stadium_Get(), p);
    Camera_SaveProjection(Scene_GetCamera(*(void **)(arg0 + 0x54), 0));
    *(s32 *)(arg0 + 0x1B54) = 0;
}

/* Opening scene: second view, with the men getting to their places. */
void MatchIntro_UpdateSecondView(u8 *arg0) {
    f32 vec[4] __attribute__((aligned(16)));
    s32 i;
    if (MatchIntro_IsShotOver(arg0 + 0x1A70) != 0) {
        MatchIntro_StartLineupView(arg0);
    }
    if (MatchIntro_GetShotFramesLeft(arg0 + 0x1A70) == 20) {
        IntroBoard_Close(*(u8 **)(arg0 + 0x1A5C));
    }
    for (i = 0; i < 15; i++, arg0 += 4) {
        if (fn_1_2AB34C(*(void **)(arg0 + 0x1A10)) == 1 &&
            fn_1_2AB354(*(void **)(arg0 + 0x1A10)) == 0) {
            SceneMan_TurnTo(*(void **)(arg0 + 0x1A10),
                        Math_SetVec4(vec, 0.0f, 0.0f, 0.0f));
        }
        SceneMan_Update(*(void **)(arg0 + 0x1A10));
    }
}

/* Tells how many frames the present camera shot still has. */
s32 MatchIntro_GetShotFramesLeft(u8 *arg0) {
    return *(s32 *)(arg0 + 0xCC) - *(s32 *)(arg0 + 0xC8);
}

/* Tells the panel of the opening scene to go away. */
void IntroBoard_Close(u8 *arg0) {
    arg0[0x141] = 1;
}

extern void MatchIntroCamera_StartLineupView(void *);
extern s32 fn_1_2AB80C(void *);
extern void Stadium_SetCrowdLevel(void *, s32);
extern void *fn_1_2AB800(void);
extern void *GameRoot_GetFrontLayer(void *);
extern s32 LineupIntro_New(void *, void *, s32);
extern void CommentaryTask_CallFirstLineup(void *);
/* Opening scene: shows the starting lineup over a view of the stadium. */
void MatchIntro_StartLineupView(u8 *arg0) {
    void *p;
    *(s32 *)(arg0 + 0x1B50) = 2;
    MatchIntroCamera_StartLineupView(arg0 + 0x1A70);
    if (fn_1_2AB80C(Stadium_Get()) == 12) {
        Stadium_SetCrowdLevel(Ballpark_GetStadium(), 3);
    } else {
        Stadium_SetCrowdLevel(Ballpark_GetStadium(), 1);
    }
    p = Scene_GetCamera(*(void **)(arg0 + 0x54), 0);
    CameraDirector_UseCamera(Stadium_Get(), p);
    Camera_SaveProjection(Scene_GetCamera(*(void **)(arg0 + 0x54), 0));
    *(s32 *)(arg0 + 0x1B80) = LineupIntro_New(arg0, GameRoot_GetFrontLayer(fn_1_2AB800()), 1);
    *(s32 *)(arg0 + 0x1B54) = 0;
    if (CommentaryTask_Get() != 0) {
        CommentaryTask_CallFirstLineup(CommentaryTask_Get());
    }
}

extern void LineupIntro_SetVisible(void *, s32);
extern s32 MatchIntro_PickNextFielder(u8 *);
extern void MatchIntro_ShowFielder(void *);
extern s32 fn_1_2AB34C(void *);
extern s32 fn_1_2AB354(void *);
extern f32 *Math_SetVec4(f32 *, f32, f32, f32);
extern void SceneMan_TurnTo(void *, f32 *);
extern void SceneMan_Update(void *);
extern const f32 lbl_1_rodata_26484;
/* Opening scene: when the lineup view ends, starts with the fielders one by one. */
void MatchIntro_UpdateLineupView(u8 *arg0) {
    f32 vec[4] __attribute__((aligned(16)));
    s32 i;
    if (MatchIntro_IsShotOver(arg0 + 0x1A70) != 0) {
        LineupIntro_SetVisible(*(void **)(arg0 + 0x1B80), 0);
        MatchIntro_PickNextFielder(arg0);
        MatchIntro_ShowFielder(arg0);
    }
    for (i = 0; i < 15; i++, arg0 += 4) {
        if (fn_1_2AB34C(*(void **)(arg0 + 0x1A10)) == 1 &&
            fn_1_2AB354(*(void **)(arg0 + 0x1A10)) == 0) {
            SceneMan_TurnTo(*(void **)(arg0 + 0x1A10),
                        Math_SetVec4(vec, 0.0f, 0.0f, 0.0f));
        }
        SceneMan_Update(*(void **)(arg0 + 0x1A10));
    }
}
/* Starts the shot of one batter: picks a camera move, places him and announces his spot in the order. */
#pragma cplusplus on
#pragma dont_inline off
extern "C" {
u8 Player_GetThrowingHand(void *);
void MatchIntroCamera_StartRecorded(void *, s32, V16A);
void fn_1_2AACAC(void *, u8);
void *SceneMan_GetPosition(f32 *, void *);
f32 Math_Atan2(f32, f32);
f32 Angle_Wrap(f32);
void SceneMan_StartClip(void *, s32, s32, s32);
void MatchIntroCamera_Apply(void *, void *);
void SceneMan_UpdateClipping(void *);
void CommentaryTask_CallStartingFielder(void *, void *, s32);
void MatchIntro_PickShot(u8 *, s32);
void MatchIntro_ShowPlayerName(u8 *);
void fn_1_321E84(void *__restrict, V16A *__restrict);
void fn_1_321ED8(void *, f32);
void fn_1_321EDC(void *, s32);
void Camera_SaveProjection(void *);
void Model_SetRotation(void *, void *);
}
/* Vectors filled by the call itself; the caller goes on with the pointer it returns. */
struct EmptyVec_321840 { f32 v[4]; EmptyVec_321840() {} } __attribute__((aligned(16)));
#define makeVec_321840(x, y, z) (((f32 *(*)(const EmptyVec_321840 &, f32, f32, f32))Math_SetVec4)(EmptyVec_321840(), x, y, z))
#define placeOf_321840(player) (((V16A (*)(void *))SceneMan_GetPosition)(player))
#define lookAt_321840(camera, at) (((void (*)(void *, V16A))fn_1_321E84)(camera, at))
/* Opening scene: shows one fielder with a pose, his name and what the commentator says of him. */
extern "C" void MatchIntro_ShowFielder(void *arg0) {
    f32 dir[4] __attribute__((aligned(16)));
    s32 lefty = 0;
    void *player;
    Scene_320978 *self = (Scene_320978 *)arg0;
    s32 i;
    f32 angle;

    self->phase = 3;
    if (self->shots == 0) MatchIntro_ShowPlayerName((u8 *)self);
    player = FieldScene_FindFielder(self, *(s32 *)(gMatch + 0x19EFC), self->order);
    MatchIntro_PickShot((u8 *)self, self->order);
    self->timer = 0;
    MatchIntroCamera_StartRecorded(self->camera, self->shot.camera, *(V16A *)makeVec_321840(self->shot.x, 0.0f, self->shot.z));
    if (Player_GetThrowingHand(player) == 1) lefty = 1;
    for (i = 0; i < 9; i++) {
        SceneMan_SetSpot(self->players[i], FieldScene_GetSpot(i), 1);
        SceneMan_FacePlace(self->players[i], makeVec_321840(0.0f, 0.0f, 0.0f));
        fn_1_2AACAC(self->players[i], 1);
        SceneMan_SetVisible(self->players[i], 1);
    }
    if ((void *)self->shot.motion == (void *)0x400095E4) {
        Vec_Subtract(dir, makeVec_321840(0.0f, 0.0f, 0.0f), &placeOf_321840(self->players[self->order]));
        angle = Angle_Wrap(Angle_Wrap(Math_Atan2(dir[0], dir[2])));
        lookAt_321840(self->camera, placeOf_321840(self->players[self->order]));
        Model_SetRotation(fn_1_2AA894(self->players[self->order]), makeVec_321840(0.0f, angle, 0.0f));
        fn_1_321ED8(self->camera, -Angle_Wrap(angle));
        self->prop->show(0);
        self->propShadow->show(0);
    } else {
        SceneMan_SetPosition(self->players[self->order], makeVec_321840(self->shot.x, 0.0f, self->shot.z), 1);
        Model_SetRotation(fn_1_2AA894(self->players[self->order]), makeVec_321840(0.0f, 3.1415927f * self->shot.angle / 180.0f, 0.0f));
        lookAt_321840(self->camera, *(V16A *)makeVec_321840(self->shot.x, 0.0f, self->shot.z));
        fn_1_321ED8(self->camera, -(3.1415927f * self->shot.angle / 180.0f));
        self->prop->show(1);
        self->propShadow->show(1);
    }
    SceneMan_StartClip(self->players[self->order], 0xB82, self->shot.motion, 0);
    fn_1_319FE8((u8 *)fn_1_2AA894(self->players[self->order]), lefty);
    if (self->shot.camera == 7) {
        SceneMan_StartClip(self->players[4], 0xB82, 0x400095E4, 0);
        SceneMan_SetVisible(self->players[4], 1);
        SceneMan_SetVisible(self->players[5], 1);
    }
    if (self->order < 6 && self->order != 5) {
        SceneMan_WalkTo(self->players[5], makeVec_321840(-100.0f, 0.0f, -900.0f), 0, 1);
    }
    if (lefty && (self->shot.camera == 10 || self->shot.camera == 11 || self->shot.camera == 12)) {
        fn_1_321EDC(self->camera, 1);
    }
    SceneMan_SetVisible(self->players[self->order], 1);
    fn_1_2AACAC(self->players[self->order], 0);
    self->prop->show(1);
    self->propShadow->show(1);
    MatchIntroCamera_Apply(self->camera, Scene_GetCamera(self->res54, 0));
    CameraDirector_UseCamera(Stadium_Get(), Scene_GetCamera(self->res54, 0));
    Camera_SaveProjection(Scene_GetCamera(self->res54, 0));
    for (i = 0; i < 15; i++) SceneMan_UpdateClipping(self->players[i]);
    Stadium_SetCrowdLevel(Ballpark_GetStadium(), 0);
    if (CommentaryTask_Get() != 0) {
        switch (self->order) {
        case 0: CommentaryTask_CallStartingFielder(CommentaryTask_Get(), player, 1); break;
        case 1: CommentaryTask_CallStartingFielder(CommentaryTask_Get(), player, 2); break;
        case 2: CommentaryTask_CallStartingFielder(CommentaryTask_Get(), player, 3); break;
        case 3: CommentaryTask_CallStartingFielder(CommentaryTask_Get(), player, 4); break;
        case 4: CommentaryTask_CallStartingFielder(CommentaryTask_Get(), player, 5); break;
        case 5: CommentaryTask_CallStartingFielder(CommentaryTask_Get(), player, 6); break;
        case 6: CommentaryTask_CallStartingFielder(CommentaryTask_Get(), player, 7); break;
        case 7: CommentaryTask_CallStartingFielder(CommentaryTask_Get(), player, 8); break;
        case 8: CommentaryTask_CallStartingFielder(CommentaryTask_Get(), player, 9); break;
        }
    }
}
#pragma dont_inline reset
#pragma cplusplus reset


void fn_1_2AACB4(void *, V16A);
void fn_1_321E84(void *__restrict arg0, V16A *__restrict arg1) {
    fn_1_2AACB4(arg0, *arg1);
}

void fn_1_2AEA24(void *, f32);
void fn_1_2AACBC(void *, s32);
void *MatchIntroCamera_StartMoundView(void *);
void fn_1_321ED8(void *arg0, f32 angle) {
    fn_1_2AEA24(arg0, angle);
}

void fn_1_321EDC(void *arg0, s32 mirrored) {
    fn_1_2AACBC(arg0, mirrored);
}

/* Opening scene: goes from one fielder to the next and carries the ball in his hand. */
void MatchIntro_UpdateFielders(u8 *arg0) {
    extern void MatchIntro_StartMoundView(void *);
    extern void MatchIntro_ShowPlayerName(u8 *);
    extern void IntroCard_Hide(void *);
    extern int Node_IsVisible(void *);
    extern void *fn_1_2AA894(void *);
    extern void Model_GetBoneTransform(void *, void *, s32);
    extern void Model_GetBonePosition(void *, void *, s32);
    extern void Mtx_ScaleColumnsXYZ(void *, f32, f32, f32);
    extern void Node3D_SetLocalMatrix(void *, void *);
    f32 vec[4] __attribute__((aligned(16)));
    f32 mtx[3][4] __attribute__((aligned(16)));
    u8 *p;
    s32 i;

    if (MatchIntro_IsShotOver(arg0 + 0x1A70) != 0) {
        if (MatchIntro_PickNextFielder(arg0) != 0) {
            MatchIntro_ShowFielder(arg0);
        } else {
            MatchIntro_StartMoundView(arg0);
        }
    }
    if (*(s32 *)(arg0 + 0x1B5C) != 0 && *(s32 *)(arg0 + 0x1B54) == 0x34) {
        MatchIntro_ShowPlayerName(arg0);
    }
    if (MatchIntro_GetShotFramesLeft(arg0 + 0x1A70) == 10) {
        IntroCard_Hide(*(void **)(arg0 + 0x1A60));
    }
    p = arg0;
    for (i = 0; i < 15; i++, p += 4) {
        SceneMan_Update(*(void **)(p + 0x1A10));
    }
    if (Node_IsVisible(*(void **)(arg0 + 0x1A4C)) != 0) {
        Model_GetBoneTransform(mtx, fn_1_2AA894(*(void **)(arg0 + *(s32 *)(arg0 + 0x1B58) * 4 + 0x1A10)), 0x12);
        Mtx_ScaleColumnsXYZ(mtx, 0.87f, 0.87f, 0.87f);
        Node3D_SetLocalMatrix(*(void **)(arg0 + 0x1A4C), mtx);
        Model_GetBonePosition(vec, fn_1_2AA894(*(void **)(arg0 + *(s32 *)(arg0 + 0x1B58) * 4 + 0x1A10)), 0x12);
        vec[1] = 0.05f;
        Node3D_SetPosition(*(void **)(arg0 + 0x1A50), vec);
    }
}

/* Opening scene: turns to the mound after the fielders. */
void MatchIntro_StartMoundView(void *arg0) {
    *(s32 *)((u8 *)arg0 + 0x1b50) = 4;
    MatchIntroCamera_StartMoundView((u8 *)arg0 + 0x1a70);
    *(s32 *)((u8 *)arg0 + 0x1b54) = 0;
}

/* Opening scene: waits for the end of the view before the pitcher. */
void MatchIntro_UpdateMoundView(u8 *arg0) {
    if (MatchIntro_IsShotOver(arg0 + 0x1A70) != 0) {
        MatchIntro_StartWarmUp(arg0);
    }
}
/* Last shot: the whole line-up stands in position with the first batter in front. */
#pragma cplusplus on
#pragma dont_inline off
extern "C" {
void *MotionFiles_GetPitchingForm(void *, s32);
s32 PitchingForm_GetMotion(void *, s32);
s32 PitchingForm_GetFile(void *);
void fn_1_2AE26C(void *, f32 *);
void fn_1_2AE274(void *, f32);
void fn_1_2AE27C(void *, u8);
void RecordedModel_Start(void *, s32);
void CommentaryTask_CallWarmUp(void *);
void Stadium_ShowMoundAndLines(void *);
void *MotionFiles_Get(void);
}
#define sum_3220C8(a, b) (((V16A (*)(void *, void *))Vec_Add)(a, b))
/* Opening scene: puts the starting pitcher on the mound to throw his warm-up pitches. */
extern "C" void MatchIntro_StartWarmUp(void *arg0) {
    Scene_320978 *self = (Scene_320978 *)arg0;
    Spot_320E6C spot __attribute__((aligned(16)));
    Spot_320E6C front __attribute__((aligned(16)));
    f32 pos[4] __attribute__((aligned(16)));
    void *data;
    s32 i;

    self->phase = 5;
    self->timer = 0;
    self->order = 0;
    MatchIntro_ShowPlayerName((u8 *)self);
    Stadium_ShowMoundAndLines(((void *(*)(void *))(u32)Ballpark_GetStadium)(Stadium_Get()));
    Camera_SaveProjection(Scene_GetCamera(self->res54, 0));
    for (i = 0; i < 9; i++) {
        spot = *FieldScene_GetSpot(i);
        SceneMan_SetPosition(self->players[i], makeVec_321840(spot.x, 0.0f, spot.z), 1);
        SceneMan_FacePlace(self->players[i], makeVec_321840(0.0f, 0.0f, 0.0f));
        fn_1_2AACAC(self->players[i], 1);
        SceneMan_SetVisible(self->players[i], 1);
    }
    front = *FieldScene_GetSpot(0);
    Math_SetVec4(pos, front.x, 2.5f, front.z);
    SceneMan_SetPosition(self->players[self->order], pos, 1);
    MatchIntroCamera_StartRecorded(self->camera, 15, *(V16A *)pos);
    data = MotionFiles_GetPitchingForm(MotionFiles_Get(), 0);
    SceneMan_StartClip(self->players[self->order], PitchingForm_GetFile(data), PitchingForm_GetMotion(data, 0), 0);
    if (self->effect != 0) {
        pos[1] += 0.5f;
        fn_1_2AE26C(self->effect, pos);
        fn_1_2AE274(self->effect, 0.0f);
        RecordedModel_Start(self->effect, 0);
    }
    SceneMan_WalkTo(self->players[5], &sum_3220C8(&placeOf_321840(self->players[5]), makeVec_321840(-200.0f, 0.0f, 100.0f)), 0, 1);
    if (Player_GetThrowingHand(FieldScene_FindFielder(self, *(s32 *)(gMatch + 0x19EFC), self->order)) == 1) {
        fn_1_319FE8((u8 *)fn_1_2AA894(self->players[self->order]), 1);
        fn_1_2AE27C(self->effect, 1);
    } else {
        fn_1_319FE8((u8 *)fn_1_2AA894(self->players[self->order]), 0);
        fn_1_2AE27C(self->effect, 0);
    }
    ((Actor_320E6C *)fn_1_2AA894(self->players[self->order]))->setSpeed(2.5f);
    RecordedModel_Advance(self->effect);
    RecordedModel_SetVisible(self->effect, 1);
    self->prop->show(1);
    SceneMan_SetVisible(self->players[1], 0);
    SceneMan_SetVisible(self->players[2], 0);
    SceneMan_SetVisible(self->players[3], 0);
    SceneMan_SetVisible(self->players[8], 0);
    SceneMan_SetVisible(self->players[9], 0);
    SceneMan_SetVisible(self->players[11], 0);
    SceneMan_SetVisible(self->players[12], 0);
    self->poseStep = 0;
    self->poseLoops = 0;
    if (CommentaryTask_Get() != 0) CommentaryTask_CallWarmUp(CommentaryTask_Get());
}
#pragma dont_inline reset
#pragma cplusplus reset
/* Keeps the last shot moving: the man on show goes through his poses while he handles the prop. */
#pragma cplusplus on
extern "C" {
void FieldScene_FindFielderSlot(void *, s32, s32);
s32 fn_1_2AB354(void *);
s32 PitchingForm_GetWarmUpFinishClip(s32);
s32 PitchingForm_GetWarmUpReturnClip(s32);
f32 PitchingForm_GetReleaseFrame(s32);
s32 PitchingForm_GetNumber(void *);
void *fn_1_B9BD0(void *);
f32 Anim_GetFrame(void *, s32, s32);
void Math_CopyPoint(f32 *, f32 *);
void Node3D_SetUniformScale(void *, f32);
void Model_GetBonePosition(void *, void *, s32);
void Model_GetBoneTransform(void *, void *, s32);
void Mtx_ScaleColumnsXYZ(void *, f32, f32, f32);
void Node3D_SetLocalMatrix(void *, void *);
int Node_IsVisible(void *);
void SceneMan_Update(void *);
void Node3D_SetPosition(void *, f32 *);
}
/* Opening scene: the pitcher winds up, throws, catches the ball back and starts again. */
extern "C" void MatchIntro_UpdateWarmUp(u8 *arg0) {
    Scene_320978 *self = (Scene_320978 *)arg0;
    f32 mtx[3][4] __attribute__((aligned(16)));
    f32 ground[4] __attribute__((aligned(16)));
    f32 below[4] __attribute__((aligned(16)));
    f32 hand[4] __attribute__((aligned(16)));
    void *data;
    s32 *motions;
    s32 hold;
    s32 inHand;
    f32 frame;

    FieldScene_FindFielderSlot(self, *(s32 *)(gMatch + 0x19EFC), self->order);
    if (MatchIntro_IsShotOver(self->camera) != 0) {
        self->phase = 6;
        self->timer = 0;
    }
    SceneMan_Update(self->players[5]);
    SceneMan_Update(self->players[self->order]);
    if (fn_1_2AB354(self->players[self->order]) == 0) {
        if (self->poseStep == 0) {
            data = MotionFiles_GetPitchingForm(MotionFiles_Get(), 0);
            SceneMan_StartClip(self->players[self->order], PitchingForm_GetFile(data), PitchingForm_GetMotion(data, 1), 0);
            self->poseStep = 1;
        } else if (self->poseStep == 2) {
            motions = (s32 *)FileData_GetAddress((void *)0xB82, (void *)0x40033D4C);
            hold = PitchingForm_GetWarmUpFinishClip(PitchingForm_GetNumber(MotionFiles_GetPitchingForm(MotionFiles_Get(), 0)));
            SceneMan_StartClip(self->players[self->order], 0xB82, motions[hold], 0);
            self->poseStep = 3;
        } else if (self->poseStep == 3) {
            motions = (s32 *)FileData_GetAddress((void *)0xB82, (void *)0x40033D5C);
            hold = PitchingForm_GetWarmUpReturnClip(PitchingForm_GetNumber(MotionFiles_GetPitchingForm(MotionFiles_Get(), 0)));
            SceneMan_StartClip(self->players[self->order], 0xB82, motions[hold], 0);
            self->poseStep = 4;
        } else if (self->poseStep == 4) {
            data = MotionFiles_GetPitchingForm(MotionFiles_Get(), 0);
            SceneMan_StartClip(self->players[self->order], PitchingForm_GetFile(data), PitchingForm_GetMotion(data, 0), 0);
            self->poseStep = 0;
            self->poseLoops++;
        }
    }
    inHand = 1;
    if (self->poseStep == 1) {
        frame = PitchingForm_GetReleaseFrame(PitchingForm_GetNumber(MotionFiles_GetPitchingForm(MotionFiles_Get(), 0)));
        if (Anim_GetFrame(fn_1_B9BD0(fn_1_2AA894(self->players[self->order])), 0, 2) >= frame) {
            Model_GetBonePosition(hand, fn_1_2AA894(self->players[self->order]), 0x12);
            Node3D_SetPosition(self->prop, hand);
            Node3D_SetUniformScale(self->prop, 0.87f);
            self->poseStep++;
        }
    }
    if (self->poseStep == 2) {
        inHand = 0;
        self->prop->pos[2] += 3.0f;
        Node3D_SetChanged(self->prop, 1);
        Math_CopyPoint(ground, self->prop->pos);
        ground[1] = 0.05f;
        Node3D_SetPosition(self->propShadow, ground);
        Node3D_SetChanged(self->propShadow, 1);
    }
    if (Node_IsVisible(self->prop) != 0 && inHand) {
        Model_GetBoneTransform(mtx, fn_1_2AA894(self->players[self->order]), 0x12);
        Mtx_ScaleColumnsXYZ(mtx, 0.87f, 0.87f, 0.87f);
        Node3D_SetLocalMatrix(self->prop, mtx);
        Model_GetBonePosition(below, fn_1_2AA894(self->players[self->order]), 0x12);
        below[1] = 0.05f;
        Node3D_SetPosition(self->propShadow, below);
    }
    if (self->poseStep >= 3 && self->effect != 0) {
        RecordedModel_Advance(self->effect);
    } else if (self->poseLoops == 0) {
        RecordedModel_Start(self->effect, 0);
    }
}
#pragma cplusplus reset


#pragma function_align 4
typedef struct { u8 id, num, pad[4]; } E3228C4;
typedef struct { u8 pad[8]; E3228C4 e[10]; } T3228C4;
/* Tells in which position a given player of the home team starts, or none. */
s32 MatchIntro_FindFielder(void *arg0, s32 arg1) {
    s32 i;
    for (i = 0; i < 10; i++) {
        T3228C4 *t = *(T3228C4 **)(gMatch + 0x19EFC);
        E3228C4 *e = &t->e[i]; if (e->id != 0xff && arg1 == *(u16 *)((u8 *)t + e->id * 0x2c + 0xf8)) return e->num - 1;
    }
    return -1;
}
extern s32 rand(void);
#pragma cplusplus on

/* Opening scene: picks the next fielder to show: two at random, or all of them in special matches. */
extern "C" s32 MatchIntro_PickNextFielder(u8 *self) {
    extern void *MatchTeam_GetSeasonTeam(s32);
    extern Ob322A08 *ModeMatch_Get(void);
    extern s32 Life_GetPlayerId(void);
    if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
        if (ModeMatch_Get()->vf18(MatchTeam_GetSeasonTeam(*(s32 *)(gMatch + 0x19EFC)), MatchTeam_GetSeasonTeam(*(s32 *)(gMatch + 0x19EF8))) == 1) self[0x1b78] = 1;
    }
    if (self[0x1b78] == 0) {
        s32 m, r;
        if (*(s32 *)(self + 0x1b5c) >= 2) return 0;
        m = rand() % 4;
        r = -1;
        if (Match_IsLifeMode() != 0) r = MatchIntro_FindFielder(self, (u16)Life_GetPlayerId());
        if (*(s32 *)(self + 0x1b5c) == 0) {
            *(s32 *)(self + 0x1b58) = m + 2;
            if ((u32)(r - 2) <= 3) *(s32 *)(self + 0x1b58) = r;
        } else {
            *(s32 *)(self + 0x1b58) = m + 6;
            if (m + 6 >= 9) *(s32 *)(self + 0x1b58) = 1;
            if ((u32)(r - 6) <= 2 || r == 1) *(s32 *)(self + 0x1b58) = r;
        }
    } else {
        if (*(s32 *)(self + 0x1b58) == 1) return 0;
        if (*(s32 *)(self + 0x1b5c) == 0) *(s32 *)(self + 0x1b58) = 2;
        else *(s32 *)(self + 0x1b58) = *(s32 *)(self + 0x1b58) + 1;
        if (*(s32 *)(self + 0x1b58) >= 9) *(s32 *)(self + 0x1b58) = 1;
    }
    *(s32 *)(self + 0x1b5c) = *(s32 *)(self + 0x1b5c) + 1;
    return 1;
}
#pragma cplusplus reset



extern s32 rand(void);
void MatchIntro_CopyShot(S322D3C *__restrict arg0, S322D3C *__restrict arg1);
/* Opening scene: picks the pose and the camera for a fielder by his position. */
void MatchIntro_PickShot(u8 *arg0, s32 arg1) {
    s32 variant;
    s32 count;
    s32 base;
    S322D3C *table;

    if (arg0[0x1B78] != 0) {
        s32 *order = (s32 *)FileData_GetAddress((void *)0xB82, (void *)0x40033D80);
        table = (S322D3C *)FileData_GetAddress((void *)0xB82, (void *)0x40033B80);
        MatchIntro_CopyShot((S322D3C *)(arg0 + 0x1B60), &table[order[arg1 - 1]]);
    } else {
        count = 2;
        base = 0;
        switch (arg1) {
        case 1:
            count = 1;
            base = 0;
            break;
        case 2:
            base = 1;
            break;
        case 3:
            base = 3;
            break;
        case 6:
            count = 4;
            base = 0xB;
            break;
        case 7:
            count = 4;
            base = 0xF;
            break;
        case 8:
            count = 4;
            base = 0x13;
            break;
        case 4:
            count = 3;
            base = 5;
            break;
        case 5:
            count = 3;
            base = 8;
            break;
        }
        variant = rand() % count;
        if (variant != 0 && (arg1 == 2 || arg1 == 3) && (u32)Random_GetBelow_8005F600(100) < 0x50) {
            variant = 0;
        }
        table = (S322D3C *)FileData_GetAddress((void *)0xB82, (void *)0x40033B80);
        if (*(u32 *)(arg0 + 0x1B60) == *(u32 *)&table[base + variant]) {
            variant++;
            if (variant >= count) {
                variant = 0;
            }
        }
        MatchIntro_CopyShot((S322D3C *)(arg0 + 0x1B60), &table[base + variant]);
    }
}

/* Copies the data of a pose and camera of the opening scene. */
void MatchIntro_CopyShot(S322D3C *__restrict arg0, S322D3C *__restrict arg1) {
    arg0->a = arg1->a;
    arg0->b = arg1->b;
    arg0->c = arg1->c;
    arg0->d = arg1->d;
    arg0->e = arg1->e;
}

#pragma cplusplus on
/* Opening scene: when the picture is covered, it is over. */
extern "C" void MatchIntro_WaitFadeOut(VObj322D68 *arg0) {
    arg0->vf34();
    if (Fade_IsRunning() == 0) {
        fn_80044A08(Engine_GetGraphics(), 0);
        arg0->f38 = 7;
    }
}

extern "C" s32 Fade_IsPictureVisible(void);
/* Tells whether the opening scene has to end: a button, or the talk is over. */
s32 MatchIntro_ShouldEnd(u8 *arg0) {
    extern s8 *gGameState;
    void *Input_GetPad(s32);
    s32 result;

    if (*(s32 *)(arg0 + 0x38) != 5) {
        return 0;
    }
    result = 0;
    if (Fade_IsPictureVisible() != 0) {
        if ((*(u32 *)((u8 *)Input_GetPad(0) + 0x14) & 0x3C1) != 0 || (*(u32 *)((u8 *)Input_GetPad(1) + 0x14) & 0x3C1) != 0) {
            result = 1;
        }
    }
    if (((u8 *)gGameState)[0x2B8] == 0 || ((u8 *)gGameState)[0x2B9] == 0) {
        if ((*(u32 *)((u8 *)Input_GetPad(0) + 0x14) & 4) != 0 || (*(u32 *)((u8 *)Input_GetPad(1) + 0x14) & 4) != 0) {
            result = 1;
        }
    }
    if (*(s32 *)(arg0 + 0x1B50) == 6) {
        if (CommentaryTask_Get() != 0) {
            if (CommentaryTask_GetFramesLeft(CommentaryTask_Get()) == 0) {
                result = 1;
            }
        } else {
            result = 1;
        }
    }
    return result;
}

#pragma cplusplus reset
typedef struct { u8 id, num, pad[4]; } E322EC4;
typedef struct { u8 pad[8]; E322EC4 e[10]; } T322EC4;
/* Opening scene: shows the panel of the player being seen. */
void MatchIntro_ShowPlayerName(u8 *arg0) {
    extern void IntroCard_ShowPlayer(s32, void *, u8);
    s32 found = 10;
    s32 i;
    for (i = 0; i < 10; i++) {
        T322EC4 *t = *(T322EC4 **)(gMatch + 0x19EFC);
        if (t->e[i].id != 0xff) {
            s32 n = t->e[i].num; if (n == *(s32 *)(arg0 + 0x1b58) + 1) { found = i; break; }
        }
    }
    if (found >= 10) found = 0;
    IntroCard_ShowPlayer(*(s32 *)(arg0 + 0x1a60), *(void **)(gMatch + 0x19EFC), found);
}

/* Starts to close the opening scene. */
void MatchIntro_Leave(u8 *arg0) {
    *(s32 *)(arg0 + 0x38) = 6;
    if (CommentaryTask_Get() != 0) {
        CommentaryTask_StopSpeech(CommentaryTask_Get());
    }
    Sound_Post(0x411);
    Fade_CoverWith(0xC, 0, 0, 0);
}

extern void *Vec_AddSelf(void *, void *);
#pragma dont_inline on
/* Cuts the opening scene short. */
void MatchIntro_Cut(u8 *arg0) {
    if (*(s32 *)(arg0 + 0x38) == 5) {
        MatchIntro_Leave(arg0);
    }
}
#pragma dont_inline reset

extern void *MatchIntroCamera_Destroy(void *, int);
extern void *FieldScene_Destroy(void *, int);
/* Destroys the scene that opens a match. */
void *MatchIntro_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        MatchIntroCamera_Destroy((u8 *)arg0 + 0x1A70, -1);
        FieldScene_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void RecordedCamera_Create(f32 *p);
void RecordedCamera_Load(u8 *self, void *arg1, void *arg2);
s32 RecordedCamera_Start(void *arg0, s32 arg1);
s32 RecordedCamera_Refresh(void *arg0);
s32 RecordedCamera_Advance(void *arg0);
s32 RecordedCamera_GetLength(void *arg0);

extern void FieldScene_RunState(void);
extern void FieldScene_CreateCamera(void);
extern void FieldScene_CreateLights(void);
extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);
const u8 lbl_1_rodata_26540[16] = { 63, 94, 184, 82, 63, 94, 184, 82, 0, 0, 1, 144, 0, 0, 0, 0 };
void *lbl_1_data_1259F0[16] = {
    0, 0, (void *)MatchIntro_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)FieldScene_RunState,
    (void *)MatchIntro_DestroyParts, (void *)FieldScene_CreateNodes, (void *)FieldScene_CreateCamera, (void *)FieldScene_CreateLights,
    (void *)MatchIntro_Build, (void *)MatchIntro_RequestFiles, (void *)MatchIntro_WaitFiles,
    (void *)MatchIntro_Update, (void *)MatchIntro_WaitFadeOut, 0
};
