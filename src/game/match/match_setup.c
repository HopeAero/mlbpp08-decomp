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
extern u32 lbl_1_bss_12084[];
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
extern void *lbl_1_data_125BF8[];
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


extern void ResultScene_Release(void *arg0);
extern void FieldScene_RunState(void);
extern void FieldScene_CreateNodes(void);
extern void FieldScene_CreateCamera(void);
extern void FieldScene_CreateLights(void);
extern void FieldScene_WaitFiles(void);
extern void FieldScene_UpdateLeave(void);
extern void ResultScene_Update(void);
extern void ResultScene_RequestFiles(void);
extern void ResultScene_Build(void);
extern void ResultScene_Destroy(void);
extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);
u32 lbl_1_bss_12028[12];
void * lbl_1_bss_12078[2];
u8 lbl_1_bss_12080;
u32 lbl_1_bss_12084[1255];
u32 gHomeRunMode[2];
u32 lbl_1_bss_13434[2];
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

struct RumbleState { s32 a; f32 b; s32 c; f32 d; };
extern RumbleState lbl_1_bss_12018[];
struct RumbleEntry { s32 value; void *state; };
RumbleEntry lbl_1_data_125AA0[4] = {
    { 0, lbl_1_bss_12018 }, { 0, lbl_1_bss_12028 }, { 0, 0 }, { 0, 0 }
};

/* Makes the controller of a side shake, if the vibration is on. */
extern "C" void Input_StartRumble(u8 arg0, s32 arg1, u8 arg2, u8 arg3) {

    extern s8 *gGameState;
    if (arg3 == fn_1_17C268()) {
        if (*(s8 *)(*(u8 **)(*(u8 **)(gMatch + 0x19EF0) + 0x890) + 2) == 0) {
            return;
        }
        if ((*(u8 **)(gMatch + 0x19EF0))[4] == 1) {
            return;
        }
    } else {
        if (*(s8 *)(*(u8 **)(*(u8 **)(gMatch + 0x19EF4) + 0x890) + 2) == 0) {
            return;
        }
        if ((*(u8 **)(gMatch + 0x19EF4))[4] == 1) {
            return;
        }
    }
    if (*(u8 *)(gGameState + 0xE) == 2) {
        return;
    }
    if (gMatch[0x88] == 1) {
        return;
    }
    f32 duration = arg2;
    lbl_1_bss_12018[arg3].a = duration * (arg0 / 255.0f);
    lbl_1_bss_12018[arg3].b = 1.0f;
    lbl_1_bss_12018[arg3].c = 0;
    lbl_1_bss_12018[arg3].d = 0.0f;
    fn_80010CB8(PadManager_GetMergedPad(Engine_GetPad(), arg3), 1);
    switch (*(u8 *)(gGameState + arg3 + 0x2B8)) {
    case 3:
        PadManager_GetGcPad(Engine_GetPad(), arg3)->v60((u8 *)&lbl_1_data_125AA0[arg3]);
        break;
    case 2:
        break;
    default:
        PadManager_GetRemote(Engine_GetPad(), arg3)->v60((u8 *)&lbl_1_data_125AA0[arg3]);
        break;
    }
}

/* Makes the controller shake with the bat. */
extern "C" void Input_StartSwingRumble(u8 arg0, f32 arg1, f32 arg2) {
    extern s8 *gGameState;
    if (*(u8 *)(gGameState + 0xE) == 0 && (*(u8 **)(gMatch + 0x19EF0))[4] == 1) {
        return;
    }
    Input_StartRumble(255.0f * arg1, 0, arg2, arg0);
}

/* Tells whether a starter of either team is injured and still in the match. */
extern "C" u8 Injury_FindInTeams(void) {
    extern s8 *gGameState;
    extern u8 **lbl_1_bss_12068;
    u32 result;
    s32 i;
    u8 count;
    if (((*(u32 *)(gGameState + 0x14C) >> 16) & 1) == 0) {
        return 0;
    }
    if (gMatch[0x3D4] != 0) {
        return 0;
    }
    count = (gMatch[0x29] != 0) + 9;
    result = 0;
    for (i = 0; i < count; i++) {
        u8 flags = lbl_1_bss_12068[1][i * 6 + 7];
        if ((flags & 2) != 0 && (flags & 4) == 0) {
            result = 1;
            break;
        }
        flags = lbl_1_bss_12068[0][i * 6 + 7];
        if ((flags & 2) != 0 && (flags & 4) == 0) {
            result = 1;
            break;
        }
    }
    if (result == 1 && Injury_FindFielder() == 0 && Injury_FindRunner() == 0 && Injury_IsBatterInjured() == 1) {
        gMatch[0x89] = 2;
    }
    return result;
}

/* Tells whether somebody taking part right now is injured: a fielder, a runner or the batter. */
u8 Injury_FindOnField(void) {
    extern s8 *gGameState;
    u8 r;
    if (((*(u32 *)(gGameState + 0x14C) >> 16) & 1) == 0) {
        return 0;
    }
    if (gMatch[0x3D4] != 0) {
        return 0;
    }
    r = Injury_FindFielder();
    if (r == 0) {
        r = Injury_FindRunner();
        if (r == 0) {
            r = Injury_IsBatterInjured();
            if (r == 1) {
                gMatch[0x89] = 1;
            }
        }
    }
    return r;
}

#pragma cplusplus reset

/* Looks for an injured player in the field; the pitcher counts first. */
u8 Injury_FindFielder(void) {
    extern u8 **lbl_1_bss_12068;
    s32 i;
    s32 count;
    u8 result;
    result = 0;
    count = 9 + (gMatch[0x29] != 0);
    for (i = 0; i < count; i++) {
        u8 *p = lbl_1_bss_12068[1] + i * 6;
        if ((p[7] & 2) != 0 && p[9] != 10) {
            result = 1;
            if (p[9] == 1) {
                gMatch[0x89] = 4;
            } else if (gMatch[0x89] != 4) {
                gMatch[0x89] = 3;
            }
        }
    }
    return result;
}
#pragma function_align 4
typedef struct E328324 { u8 id; u8 pad[0x17]; } E328324;
typedef struct G328324 { u8 pad[0x19F38]; E328324 e[4]; } G328324;
/* Looks for an injured runner. */
u8 Injury_FindRunner(void) {
    extern u8 **lbl_1_bss_12068;

    int ret;
    int i;
    int j;
    ret = 0;
    for (i = 1; i < 4; i++) {
        for (j = 0; j < 40; j++) {
            if (((G328324 *)gMatch)->e[i].id == (*lbl_1_bss_12068 + j * 6)[8] && ((*lbl_1_bss_12068 + j * 6)[7] & 2)) {
                gMatch[0x89] = 2;
                ret = 1;
                break;
            }
        }
    }
    return ret;
}
#pragma function_align reset
#pragma function_align 4
typedef struct G328148 { u8 pad[0x19F08]; u8 id; } G328148;
/* Tells whether the batter is injured. */
u8 Injury_IsBatterInjured(void) {
    extern u8 **lbl_1_bss_12068;

    int ret = 0;
    int j;
    for (j = 0; j < 40; j++) {
        if (((G328148 *)gMatch)->id == (*lbl_1_bss_12068 + j * 6)[8] && ((*lbl_1_bss_12068 + j * 6)[7] & 2)) {
            ret = 1;
            break;
        }
    }
    return ret;
}
#pragma function_align reset



#pragma function_align 4
/* Looks for a player in the field with a given mark. */
s32 Injury_FindFielderByMark(s32 arg0) {
    extern u8 **lbl_1_bss_12068;
    u8 *state;
    u8 **table;
    s32 result;
    s32 i;
    s32 count;
    if (((*(u32 *)(gGameState + 0x14C) >> 16) & 1) == 0) {
        return 0;
    }
    state = gMatch;
    table = lbl_1_bss_12068;
    result = 0;
    count = (state[0x29] != 0) + 9;
    for (i = 0; i < count; i++) {
        if ((arg0 & ((Team3286AC *)table[1])->rec[i].used) != 0 && ((Team3286AC *)table[1])->rec[i].pad[0] != 10) {
            result = 1;
            if (table[1][i * 6 + 9] == 1) {
                state[0x89] = 4;
            } else {
                state[0x89] = 3;
            }
            break;
        }
    }
    return result;
}
#pragma function_align reset
#pragma function_align 4
/* Looks for a runner with a given mark. */
int Injury_FindRunnerByMark(int mask) {
    extern u8 **lbl_1_bss_12068;
    int ret;
    int i;
    int j;
    if (!((*(u32 *)(gGameState + 0x14C) >> 16) & 1)) {
        return 0;
    }
    ret = 0;
    for (i = 1; i < 4; i++) {
        for (j = 0; j < 40; j++) {
            if (((G328324 *)gMatch)->e[i].id == (*lbl_1_bss_12068 + j * 6)[8] && (mask & (*lbl_1_bss_12068 + j * 6)[7])) {
                gMatch[0x89] = 2;
                ret = 1;
                break;
            }
        }
    }
    return ret;
}
#pragma function_align reset

#pragma function_align 4
/* Tells whether the batter has a given mark. */
s32 Injury_BatterHasMark(s32 arg0) {
    extern u8 **lbl_1_bss_12068;
    s32 result;
    s32 i;
    if (((*(u32 *)(gGameState + 0x14C) >> 16) & 1) == 0) {
        return 0;
    }
    result = 0;
    for (i = 0; i < 40; i++) {
        if (gMatch[0x19F08] == ((Team3286AC *)lbl_1_bss_12068[0])->rec[i].idx && (arg0 & ((Team3286AC *)lbl_1_bss_12068[0])->rec[i].used) != 0) {
            result = 1;
            break;
        }
    }
    return result;
}
#pragma function_align reset

/* Tells how many bench fielders can still come in. */
s32 Lineup_CountFreeBench(u8 *arg0) {
    extern u8 *lbl_1_bss_12060;
    extern u8 Player_GetMainPosition(void *);
    Rec3286AC *p;
    u32 end;
    u32 i;
    s32 count = 0;
    if (arg0 == lbl_1_bss_12060) {
        i = *(u8 *)(gGameState + 0x105);
        end = i + *(u8 *)(gGameState + 0x111);
    } else {
        i = *(u8 *)(gGameState + 0x11C);
        end = i + *(u8 *)(gGameState + 0x128);
    }
    for (p = &((Team3286AC *)arg0)->rec[i]; i < end; p++, i++) {
        if (p->used == 0 && Player_GetMainPosition(*(void **)(arg0 + p->idx * 0x2C + 0x104)) != 1) {
            count++;
        }
    }
    return count;
}

/* Tells how many relievers can still come in. */
s32 Lineup_CountFreeRelievers(u8 *arg0) {
    extern u8 *lbl_1_bss_12060;
    extern u8 Player_GetMainPosition(void *);
    Rec3286AC *p;
    u32 end;
    u32 i;
    s32 count = 0;
    if (arg0 == lbl_1_bss_12060) {
        i = *(u8 *)(gGameState + 0x107);
        end = i + *(u8 *)(gGameState + 0x113);
    } else {
        i = *(u8 *)(gGameState + 0x11E);
        end = i + *(u8 *)(gGameState + 0x12A);
    }
    for (p = &((Team3286AC *)arg0)->rec[i]; i < end; p++, i++) {
        if (p->used == 0 && Player_GetMainPosition(*(void **)(arg0 + p->idx * 0x2C + 0x104)) == 1) {
            count++;
        }
    }
    return count;
}

/* Tells whether the pitcher has not faced a batter yet, so he cannot be changed. */
BOOL Lineup_IsPitcherJustIn(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x885) != 0;
}

/* Tells how many starters who are not the pitcher are injured. */
u32 Lineup_CountInjuredFielders(u8 *arg0) {
    u8 *p = arg0 + 7;
    u32 r = 0;
    u32 i;
    u32 n = (arg0[6] != 0) + 9;

    for (i = 0; i < n; i++, p += 6) {
        if ((p[0] & 2) && p[2] != 1) {
            r++;
        }
    }
    return r;
}

/* Tells whether the man on the mound is a pitcher by trade. */
s32 Lineup_IsRealPitcherIn(u8 *arg0) {
    extern u8 Player_GetMainPosition(void *);
    u32 n = (arg0[6] != 0) + 9;
    u8 *p = arg0 + 7;
    u32 r = 0;
    u32 i;
    for (i = 0; i < n; p += 6, i++) {
        if (p[2] == 1 && p[0] == 0) {
            if (Player_GetMainPosition(*(void **)(arg0 + p[1] * 0x2C + 0x104)) == 1) {
                r = 1;
                break;
            }
        }
    }
    return r;
}

/* Tells whether a pitcher could be replaced if he got injured. */
s32 Injury_CanReplacePitcher(u8 *arg0, u8 arg1) {
    s32 result = 0;
    if (((*(u32 *)(gGameState + 0x14C) >> 16) & 1) == 0) {
        return 0;
    }
    if (arg1 == 1) {
        if (Lineup_IsPitcherJustIn(arg0) != 0) {
            result = 0;
        } else if (Lineup_CountFreeRelievers(arg0) != 0) {
            result = 1;
        }
    } else if (Lineup_IsRealPitcherIn(arg0) != 0) {
        if (Lineup_CountFreeBench(arg0) != 0) {
            result = 1;
        }
    } else if (Lineup_IsPitcherJustIn(arg0) != 0) {
        result = 0;
    } else if (Lineup_CountFreeRelievers(arg0) != 0) {
        result = 1;
    }
    return result;
}

/* Tells whether the batter may be injured: there is somebody to take his place. */
BOOL Injury_CanBatterBeHurt(void) {
    extern s32 Match_IsPracticeMode(void);
    extern u8 Player_GetMainPosition(void *);
    extern s32 Injury_CanReplacePitcher(u8 *, u8);
    extern u32 Lineup_CountInjuredFielders(u8 *);
    extern s32 Lineup_CountFreeBench(u8 *);
    extern u8 **lbl_1_bss_12068;
    BOOL result = 0;
    if (Match_IsPracticeMode() != 0) {
        return 0;
    }
    if (((*(u32 *)(gGameState + 0x14C) >> 16) & 1) == 0) {
        return 0;
    }
    if (Player_GetMainPosition(*(void **)(gMatch + 0x19F10)) == 1) {
        u8 *p = lbl_1_bss_12068[0];
        result = Injury_CanReplacePitcher(p, *(u8 *)(p + p[5] * 6 + 9));
    } else {
        u32 n = Lineup_CountInjuredFielders(lbl_1_bss_12068[0]);
        if (Lineup_CountFreeBench(lbl_1_bss_12068[0]) > n) {
            result = 1;
        }
    }
    return result;
}
/* Tells whether a runner may be injured: there is somebody to take his place. */
s32 Injury_CanRunnerBeHurt(s32 arg0) {
    u8 Player_GetMainPosition(void *);
    extern u8 **lbl_1_bss_12068;
    u8 *e = (u8 *)gField + arg0 * 0xAC;
    s32 result = 0;
    if (((*(u32 *)(gGameState + 0x14C) >> 16) & 1) == 0) {
        return 0;
    }
    if (*(void **)(e + 0x22C0) != 0 && (u8)((s32 (*)())Player_GetMainPosition)(*(void **)(e + 0x22C0)) == 1) {
        u8 idx;
        s32 i;
        for (i = 0; i < 40; i++) {
            if (*(void **)(e + 0x22C0) == *(void **)(lbl_1_bss_12068[0] + lbl_1_bss_12068[0][i * 6 + 8] * 0x2C + 0x104)) {
                idx = i;
                break;
            }
        }
        result = Injury_CanReplacePitcher(lbl_1_bss_12068[0], *(lbl_1_bss_12068[0] + idx * 6 + 9));
    } else {
        u32 n = (u8)Lineup_CountInjuredFielders(lbl_1_bss_12068[0]);
        if (Lineup_CountFreeBench(lbl_1_bss_12068[0]) > n) {
            result = 1;
        }
    }
    return result;
}


u32 Lineup_CountInjuredFielders(u8 *arg0);
/* Tells whether the player of a position may be injured: there is somebody to take his place. */
BOOL Injury_CanFielderBeHurt(u32 arg0) {
    extern u8 **lbl_1_bss_12068;
    BOOL result = 0;
    if (((*(u32 *)(gGameState + 0x14C) >> 16) & 1) == 0) {
        return 0;
    }
    if (arg0 == 1) {
        s32 n = Lineup_CountFreeRelievers(lbl_1_bss_12068[1]);
        if (Lineup_IsPitcherJustIn(lbl_1_bss_12068[1]) != 0) {
            result = 0;
        } else if (n != 0) {
            result = 1;
        }
    } else {
        u32 n = Lineup_CountInjuredFielders(lbl_1_bss_12068[1]);
        if (Lineup_CountFreeBench(lbl_1_bss_12068[1]) > n) {
            result = 1;
        }
    }
    return result;
}

static inline u8 *GetTableEntry328CA4(u8 *table, s32 index) {
    return table + index * 6;
}

#pragma dont_inline off
typedef struct { u8 id; u8 kind; u8 pad[4]; } Entry328CA4;
typedef struct { u8 pad0[8]; Entry328CA4 e[40]; } Table328CA4;
/* Same question for the runner on a given base. */
s32 Injury_CanBaseRunnerBeHurt(s32 arg0) {
    extern u8 Player_GetMainPosition(void *);
    extern s32 Injury_CanReplacePitcher(u8 *, u8);
    extern u32 Lineup_CountInjuredFielders(u8 *);
    extern s32 Lineup_CountFreeBench(u8 *);
    extern u8 **lbl_1_bss_12068;
    s32 result = 0;
    s32 i;
    if (((*(u32 *)(gGameState + 0x14C) >> 16) & 1) == 0) {
        return 0;
    }
    if (Player_GetMainPosition(*(void **)(gMatch + 0x19F40 + arg0 * 0x18)) == 1) {
        for (i = 0; i < 40; i++) {
            Entry328CA4 *entry = &((Table328CA4 *)lbl_1_bss_12068[0])->e[i];
            if (entry->id == gMatch[arg0 * 0x18 + 0x19F38]) {
                result = Injury_CanReplacePitcher(lbl_1_bss_12068[0], entry->kind);
                break;
            }
        }
    } else {
        u32 n = Lineup_CountInjuredFielders(lbl_1_bss_12068[0]);
        if (Lineup_CountFreeBench(lbl_1_bss_12068[0]) > n) {
            result = 1;
        }
    }
    return result;
}
#pragma dont_inline reset
/* Same question for a row of a team's line-up. */
BOOL Injury_CanStarterBeHurt(u8 *arg0, s32 arg1) {
    BOOL result;
    u8 kind;
    if (((*(u32 *)(gGameState + 0x14C) >> 16) & 1) == 0) {
        return 0;
    }
    result = 0;
    kind = arg0[arg1 * 6 + 9];
    if (kind != 0) {
        if (kind == 1) {
            s32 n = Lineup_CountFreeRelievers(arg0);
            if (arg0[0x885] != 0) {
                result = 0;
            } else if (n != 0) {
                result = 1;
            }
        } else {
            u32 n = Lineup_CountInjuredFielders(arg0);
            if (Lineup_CountFreeBench(arg0) > n) {
                result = 1;
            }
        }
    }
    return result;
}

/* Has the announcer say what is happening now. */
void Announcer_CallSituation(void) {
    extern s32 QuickPlay_IsSilent(void);
    extern void Announcer_UpdateSituation(void);
    if (QuickPlay_IsSilent() == 0 && Announcer_Get() != 0) {
        Announcer_Get();
        Announcer_UpdateSituation();
    }
}
typedef struct { u8 p[0x2B8]; u8 a[2]; } S328E9C;
#define R(i) ((u8 *)(gMatch + (u8)(i) * 0x170))
#define W(i) (*(s32 *)(((u8 *(*)(s32))Input_GetPad)((u8)(i))))
/* Keeps the buttons and sticks of the two controllers for the match. */
void Input_KeepPads(void) {
    extern void Buttons_Get();
    extern void Input_IsStickChosen();
    extern s32 RemoteShake_Get();
    extern void RemoteShake_Detect();
    u32 i;
    s32 j;
    if (gMatch[0x3D4] != 0) {
        *(s16 *)(gMatch + 0x3EE) *= -1;
        *(s16 *)(gMatch + 0x55E) *= -1;
    } else {
        for (i = 0; i < 2; i++) {
            Buttons_Get();
            *(s32 *)(R(i) + 0x3E0) = *(s32 *)((u8 *)Input_GetPad((u8)i) + 0x10);
            *(s32 *)(R(i) + 0x3E4) = *(s32 *)((u8 *)Input_GetPad((u8)i) + 0x14);
            *(s16 *)(R(i) + 0x3EC) = *(f32 *)Input_GetPad((u8)i);
            *(s16 *)(R(i) + 0x3EE) = -1.0f * *(f32 *)((u8 *)Input_GetPad((u8)i) + 4);
            *(s32 *)(R(i) + 0x3F0) = *(s32 *)((u8 *)Input_GetPad((u8)i) + 0x1C);
            *(s32 *)(R(i) + 0x3F4) = *(s32 *)((u8 *)Input_GetPad((u8)i) + 0x20);
            *(s32 *)(R(i) + 0x3F8) = *(s32 *)((u8 *)Input_GetPad((u8)i) + 0x24);
            *(s32 *)(R(i) + 0x3FC) = *(s32 *)((u8 *)Input_GetPad((u8)i) + 0x34);
            *(s32 *)(R(i) + 0x400) = *(s32 *)((u8 *)Input_GetPad((u8)i) + 0x38);
            *(s32 *)(R(i) + 0x404) = *(s32 *)((u8 *)Input_GetPad((u8)i) + 0x3C);
            R(i)[0x408] = 0;
            Input_IsStickChosen((u8)i);
            R(i)[0x40A] = 0;
            R(i)[0x40B] = 0;
            R(i)[0x40C] = 0;
            R(i)[0x40D] = 0;
        }
        for (j = 0; j < 2; j++) {
            if ((*(S328E9C **)&gGameState)->a[j] == 0) {
                RemoteShake_Detect(RemoteShake_Get(), (u8)j, gMatch + j * 0x170 + 0x410);
            }
        }
    }
}
#undef R
#undef W

/* Sets the runs, hits and innings of a team to zero. */
void Match_ResetTeam(u8 *p) {
    s32 i;
    p[0x885] = 1;
    p[0x886] = 0;
    p[0x887] = 0;
    p[5] = 0;
    if (Match_IsSeasonMode() == 0 && Match_IsLifeMode() == 0) {
        p[0x884] = 0;
    }
    for (i = 0; i < 21; i++) {
        p[0x806 + i] = 0;
        p[0x81B + i] = 0;
        p[0x830 + i] = 0;
        p[0x845 + i] = 0;
        p[0x85A + i] = 0;
        p[0x86F + i] = 0;
    }
    for (i = 0; i < 40; i++) {
        p[0x7D8 + i] = 0xFF;
    }
    p[0x802] = 0xFF;
    p[0x801] = 0xFF;
    p[0x803] = 0;
    p[0x804] = 0;
    p[0x805] = 0;
}
typedef struct { u8 v[3]; } A3292C8;
typedef struct { u8 v[4]; } B3292C8;
__declspec(section ".rodata") static B3292C8 lbl_1_rodata_265EC = { { 9, 1, 3, 6 } };
__declspec(section ".rodata") static A3292C8 lbl_1_rodata_265F0 = { { 15, 10, 5 } };
__declspec(section ".rodata") static u8 lbl_1_rodata_265F4[12] = {
    0, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0
};
#pragma legacy_struct_alignment on
#define G gMatch
#define CFG ((u8 *)gGameState)
/* Applies the rules of the match by mode: innings, home team, errors, wind, mercy rule. */
void Match_ApplyRules(void)
{
    union { B3292C8 s; s32 w; } b;
    A3292C8 a;
    b.s = lbl_1_rodata_265EC;
    a = lbl_1_rodata_265F0;
    G[0x2A] = a.v[(*(u32 *)(CFG + 0x14C) >> 3) & 3];
    G[0x29] = CFG[0x10];
    switch (CFG[0xD]) {
    case 0:
    case 0x80:
        if (*(u16 *)(CFG + 4) == 0) {
            *(u8 **)(G + 0x19EF8) = G + 0x6D8;
            *(u8 **)(G + 0x19EFC) = G + 0xF74;
        } else {
            *(u8 **)(G + 0x19EF8) = G + 0xF74;
            *(u8 **)(G + 0x19EFC) = G + 0x6D8;
        }
        G[3] = *(u16 *)(CFG + 4);
        G[4] = CFG[0x1F];
        G[0x11] = (*(u32 *)(CFG + 0x14C) >> 21) & 1;
        G[0x26] = (*(u32 *)(CFG + 0x14C) >> 22) & 1;
        G[1] = b.s.v[(*(u32 *)(CFG + 0x14C) >> 27) & 3];
        G[0x27] = (*(u32 *)(CFG + 0x14C) >> 23) & 0xF;
        break;
    case 3:
    case 8:
        if (*(u16 *)(CFG + 4) == 0) {
            *(u8 **)(G + 0x19EF8) = G + 0x6D8;
            *(u8 **)(G + 0x19EFC) = G + 0xF74;
        } else {
            *(u8 **)(G + 0x19EF8) = G + 0xF74;
            *(u8 **)(G + 0x19EFC) = G + 0x6D8;
        }
        G[3] = *(u16 *)(CFG + 4);
        G[4] = CFG[0x1F];
        G[0x11] = (*(u32 *)(CFG + 0x14C) >> 21) & 1;
        G[0x26] = (*(u32 *)(CFG + 0x14C) >> 22) & 1;
        G[1] = 9;
        G[0x27] = 0;
        break;
    case 4:
        if (*(u16 *)(CFG + 4) == 0) {
            *(u8 **)(G + 0x19EF8) = G + 0x6D8;
            *(u8 **)(G + 0x19EFC) = G + 0xF74;
        } else {
            *(u8 **)(G + 0x19EF8) = G + 0xF74;
            *(u8 **)(G + 0x19EFC) = G + 0x6D8;
        }
        G[3] = *(u16 *)(CFG + 4);
        G[4] = CFG[0x1F];
        G[0x11] = 1;
        G[0x26] = 1;
        G[1] = 9;
        G[0x27] = 0xA;
        *(u32 *)(CFG + 0x14C) &= ~0x180000;
        *(u32 *)(CFG + 0x14C) &= ~0x40000;
        *(u32 *)(CFG + 0x14C) &= ~0x20000;
        break;
    case 2:
        if (*(u16 *)(CFG + 4) == 0) {
            *(u8 **)(G + 0x19EF8) = G + 0x6D8;
            *(u8 **)(G + 0x19EFC) = G + 0xF74;
        } else {
            *(u8 **)(G + 0x19EF8) = G + 0xF74;
            *(u8 **)(G + 0x19EFC) = G + 0x6D8;
        }
        G[3] = *(u16 *)(CFG + 4);
        G[4] = CFG[0x1F];
        G[0x11] = (*(u32 *)(CFG + 0x14C) >> 21) & 1;
        G[0x26] = (*(u32 *)(CFG + 0x14C) >> 22) & 1;
        G[1] = b.s.v[(*(u32 *)(CFG + 0x14C) >> 27) & 3];
        G[0x27] = (*(u32 *)(CFG + 0x14C) >> 23) & 0xF;
        break;
    case 1:
    case 0xB:
        if (*(u16 *)(CFG + 4) == 1) {
            G[3] = 1;
            *(u8 **)(G + 0x19EF8) = G + 0xF74;
            *(u8 **)(G + 0x19EFC) = G + 0x6D8;
        } else {
            G[3] = 0;
            *(u8 **)(G + 0x19EF8) = G + 0x6D8;
            *(u8 **)(G + 0x19EFC) = G + 0xF74;
        }
        G[0x29] = CFG[0x10];
        G[4] = CFG[0x1F];
        G[0x11] = (*(u32 *)(CFG + 0x14C) >> 21) & 1;
        G[0x26] = (*(u32 *)(CFG + 0x14C) >> 22) & 1;
        G[1] = b.s.v[(*(u32 *)(CFG + 0x14C) >> 27) & 3];
        G[0x27] = (*(u32 *)(CFG + 0x14C) >> 23) & 0xF;
        G[0xC] = CFG[0x11];
        if ((s8)CFG[0x12] < 0) CFG[0x12] = 1;
        break;
    }
}
#undef G
#undef CFG
#pragma legacy_struct_alignment reset



/* Sets up to which inning a tied match can go: the ninth, 12, 15 or 20. */
void Match_SetLastExtraInning(void) {
    u32 v = (((u32 *)gGameState)[0x14C / 4] >> 13) & 7;
    if (v == 0) {
        gMatch[0x28] = gMatch[1];
    } else if (v == 1) {
        gMatch[0x28] = 0xC;
    } else if (v == 2) {
        gMatch[0x28] = 0xF;
    } else if (v == 3) {
        gMatch[0x28] = 0x14;
    } else if (v == 4) {
        gMatch[0x28] = 0x14;
    }
}

/* Sets strikes, balls and outs to zero. */
void Match_ResetCount(void) {
    gMatch[0x1A] = 0;
    gMatch[0x1B] = 0;
    gMatch[0x1C] = 0;
    gMatch[0x5C] = 0;
}
/* Notes the ballpark, the home team and which view of it is in use. */
void Match_RefreshPlace(void) {
    extern s32 Match_IsSeasonMode(void);
    extern s32 Match_IsLifeMode(void);
    extern u8 Team_GetHomeStadium(u8);
    u8 *p;
    *(s32 *)(gMatch + 8) = 0;
    if (gMatch[0x2B] == 2) {
        *(s32 *)(gMatch + 8) = 2;
    }
    if (((u8 *)gGameState)[0x12] != 0) {
        *(s32 *)(gMatch + 8) = 1;
    }
    gMatch[4] = gGameState[0x1F];
    if (*(u16 *)(gGameState + 4) == 0) {
        gMatch[0xD] = gMatch[0xF75];
        gMatch[0xE] = gMatch[0x6D9];
        p = gMatch + 0xF74;
    } else {
        gMatch[0xD] = gMatch[0x6D9];
        gMatch[0xE] = gMatch[0xF75];
        p = gMatch + 0x6D8;
    }
    if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
        if (*(u8 **)(p + 0x894) != 0) {
            gMatch[0xF] = (*(u8 **)(p + 0x894))[0x1A];
        } else {
            gMatch[0xF] = Team_GetHomeStadium(gMatch[0xD]);
        }
    } else if ((u8)(p[0] + 0xDF) <= 0x1F) {
        if (*(u8 **)(p + 0x894) != 0) {
            gMatch[0xF] = (*(u8 **)(p + 0x894))[0x1A];
        } else {
            gMatch[0xF] = Team_GetHomeStadium(gMatch[0xD]);
        }
    } else {
        gMatch[0xF] = Team_GetHomeStadium(gMatch[0xD]);
    }
}


/* Chooses the view of the ballpark for the opening scene and the end. */
void Match_SetEndPlace(void) {
    if (((u8 *)gGameState)[0x12] != 0) {
        *(s32 *)(gMatch + 8) = 5;
    } else {
        *(s32 *)(gMatch + 8) = 4;
    }
}

/* Works out the wind of the ballpark at the start of the match. */
void Match_StartWind(void) {
    if (fn_1_329AD8() == 0) {
        Ballpark_ChangeWind(Stadium_Get(), 1);
    }
}

extern u8 lbl_1_bss_25A18[8];
int fn_1_329AD8(void);
int fn_1_329AD8(void) {
    return lbl_1_bss_25A18[0];
}

void *Stadium_Get(void);
void Ballpark_ChangeWind(void *, s32);
/* Lets the wind change with each batter. */
void Match_ChangeWind(void) {
    Ballpark_ChangeWind(Stadium_Get(), 0);
}
/* Decides whether it rains at the start and how hard; never under a roof. */
void Match_RollWeather(void) {
    typedef struct { u32 a : 11; u32 mode : 2; u32 rest : 19; } F329B0C;
    extern s32 Rand_Range(s32);
    extern s32 Ballpark_IsRoofClosed(void *);
    extern s32 Ballpark_SetRain(void *, s32, s32, s32);
    extern void *Stadium_Get(void);
    s32 mode = ((F329B0C *)(gGameState + 0x14C))->mode;
    u8 *p;
    if (fn_1_329AD8() != 0) {
        return;
    }
    if (Ballpark_IsRoofClosed(Stadium_Get()) != 0) {
        gMatch[0x16] = 0;
    } else if (mode == 0) {
        gMatch[0x16] = 0;
    } else if (mode == 1) {
        s32 r = Rand_Range(2);
        gMatch[0x16] = r + 1;
    } else if (mode == 2) {
        s32 r = Rand_Range(100);
        if (r > 10) {
            gMatch[0x16] = 0;
        } else if (r > 5) {
            gMatch[0x16] = 1;
        } else if (r > 2) {
            gMatch[0x16] = 2;
        } else {
            gMatch[0x16] = 3;
        }
    }
    gMatch[0x17] = gMatch[0x16];
    p = gMatch;
    if (Ballpark_SetRain(Stadium_Get(), p[0x14], p[0x12], p[0x16]) == 0) {
        gMatch[0x16] = 0;
    }
}


extern s32 Ballpark_SetRain(void *, s32, s32, s32);
/* With each batter lets the rain grow or ease by chance. */
void Match_ChangeWeather(void) {
    s32 mode = (*(u32 *)(gGameState + 0x14C) >> 19) & 3;

    if (mode != 0) {
        s32 level = gMatch[0x16];
        s32 roll = Rand_Range(100);
        u8 *state;

        if (roll < 2) {
            level--;
        } else if (roll < 4) {
            level++;
        }
        if (level > 3) {
            level = 3;
        }
        if (mode == 1) {
            if (level < 1) {
                level = 1;
            }
        } else if (mode == 2) {
            if (level < 0) {
                level = 0;
            }
        }
        gMatch[0x17] = gMatch[0x16];
        gMatch[0x16] = level;
        state = gMatch;
        if (Ballpark_SetRain(Stadium_Get(), state[0x14], state[0x12], state[0x16]) == 0) {
            gMatch[0x16] = 0;
        }
    }
}

extern void Math_SwapInts(s32 *, s32 *);
extern s32 Practice_IsFielding(void);
/* Tells each team whether a person or the machine plays it, by the number of players. */
void Match_AssignPlayers(void) {
    s32 a;
    s32 b;
    switch (((u8 *)gGameState)[0xE]) {
    case 0:
        if (gMatch[3] != 0) {
            a = 1;
            b = 0;
        } else {
            a = 0;
            b = 1;
        }
        if (gMatch[2] != 0) {
            Math_SwapInts(&a, &b);
        }
        break;
    case 1:
        a = 0;
        b = 0;
        break;
    case 2:
        a = 1;
        b = 1;
        break;
    }
    if (Practice_IsFielding() != 0) {
        (*(u8 **)(gMatch + 0x19EF0))[4] = 0;
        (*(u8 **)(gMatch + 0x19EF4))[4] = 0;
    } else {
        (*(u8 **)(gMatch + 0x19EF0))[4] = a;
        (*(u8 **)(gMatch + 0x19EF4))[4] = b;
    }
}

#pragma push
#pragma dont_inline off
typedef struct E329E74 { u8 f; u8 pad[7]; } E329E74;
typedef struct G329E74 { u8 pad[0xBF36]; E329E74 t[2][40]; } G329E74;
/* Sets which team bats and which one is in the field in this half inning. */
void Match_AssignSides(void) {
    u32 i;
    for (i = 0; i < 40; i++) {
        gMatch[i * sizeof(E329E74) + 0xBF36] = 0;
        gMatch[i * sizeof(E329E74) + 0xC076] = 0;
    }
    if ((gMatch[2] ^ gMatch[3]) != 0) {
        *(u8 **)(gMatch + 0x19EF0) = gMatch + 0xF74;
        *(u8 **)(gMatch + 0x19EF4) = gMatch + 0x6D8;
        *(u8 **)(gMatch + 0x19F00) = gMatch + 0xE550;
        *(u8 **)(gMatch + 0x19F04) = gMatch + 0xDDD0;
    } else {
        *(u8 **)(gMatch + 0x19EF0) = gMatch + 0x6D8;
        *(u8 **)(gMatch + 0x19EF4) = gMatch + 0xF74;
        *(u8 **)(gMatch + 0x19F00) = gMatch + 0xDDD0;
        *(u8 **)(gMatch + 0x19F04) = gMatch + 0xE550;
    }
    ((void (*)(void))Match_AssignPlayers)();
}

#pragma inline_depth(8)
/* Puts in the match the nine fielders, the pitcher's hand and the batter, from the line-ups. */
void Match_RefreshFielders(void) {
    extern void Match_FillSlot(u8 *dst, u8 *src, u8 idx);
    extern void Match_RefreshBatter(void);
    extern u8 Player_GetThrowingHand(void *);
    extern u16 Player_GetPitchingForm(void *);
    u8 *team = *(u8 **)(gMatch + 0x19EF4);
    s32 i;

    for (i = 0; i < 9; i++) {
        u8 idx = 0xFF;
        s32 j;
        for (j = 0; j < 40; j++) {
            if (i + 1 == (team + j * 6)[9]) {
                idx = (team + j * 6)[8];
                break;
            }
        }
        Match_FillSlot(gMatch + 0x19F98 + i * 0x18, team, idx);
    }
    gMatch[0x19] = Player_GetThrowingHand(*(void **)(gMatch + 0x19FA0));
    *(u16 *)(gMatch + 0x9E) = Player_GetPitchingForm(*(void **)(gMatch + 0x19FA0));
    Match_RefreshBatter();
}
#pragma pop
/* Empties the three bases. */
void Bases_Clear(void) {
    gMatch[0x19F50] = 0xFF;
    *(s32 *)(gMatch + 0x19F58) = 0;
    gMatch[0x19F68] = 0xFF;
    *(s32 *)(gMatch + 0x19F70) = 0;
    gMatch[0x19F80] = 0xFF;
    *(s32 *)(gMatch + 0x19F88) = 0;
}

/* Erases the records of all the players of the match. */
void Match_ClearRecords(void) {
    extern void Memory_ClearBytes(void *, u32);
    Memory_ClearBytes(gMatch + 0xBF30, 0x280);
    Memory_ClearBytes(gMatch + 0xC1B0, 0x1C20);
    Memory_ClearBytes(gMatch + 0xDDD0, 0xF00);
}

/* Erases everything kept about the at-bats. */
void AtBat_ClearAll(void) {
    extern u8 *gAtBat;
    extern void Memory_ClearBytes(void *, u32);
    Memory_ClearBytes(gAtBat + 0x37568, 0x80);
    Memory_ClearBytes(gAtBat + 0x375E8, 0x6C);
    Memory_ClearBytes(gAtBat + 0x37654, 0x74);
    Memory_ClearBytes(gAtBat + 0x376D0, 0x80);
    Memory_ClearBytes(gAtBat + 0x37750, 0x20);
    Memory_ClearBytes(gAtBat + 0x37770, 0x3C);
    Memory_ClearBytes(gAtBat + 0x377AC, 0x54);
    Memory_ClearBytes(gAtBat + 0x37800, 0x100);
    Memory_ClearBytes(gAtBat, 0x34FDE);
    Memory_ClearBytes(gAtBat + 0x34FE0, 0x2588);
    Memory_ClearBytes(gAtBat + 0x37CEC, 0x578);
    Memory_ClearBytes(gAtBat + 0x38264, 0x230);
    Memory_ClearBytes(gAtBat + 0x384C4, 0xAC);
    Memory_ClearBytes(gAtBat + 0x38570, 0xD8);
    Memory_ClearBytes(gAtBat + 0x37CCC, 0x20);
    Memory_ClearBytes(gAtBat + 0x37C18, 0x28);
}
extern void Injury_ClearNotice(void);
extern void CpuSub_SetStep(s32);
void Match_ApplyPlaySettings(void);
extern s32 RemoteShake_Get();
extern u8 *lbl_1_bss_12060;
extern void Memory_ClearBytes(void *, u32);
extern s32 lbl_1_bss_12070[2];
extern s32 lbl_1_bss_1206C;
extern u8 lbl_1_data_125A98;
extern u8 *lbl_1_bss_12064;
typedef struct { u8 v[0x2C]; } P32A31C;
typedef struct { u8 id; u8 kind; u8 pad[4]; } E32A31C;
typedef struct {
    u8 pad0[8];
    E32A31C list[40];
    P32A31C pl[30];
} T32A31C;
#pragma function_align 4
/* Prepares a new match: teams, rules, weather, records and first batter. */
void Match_Setup(void)
{
    s32 i;
    u32 j;
    Memory_ClearBytes(gMatch, 0x3C0);
    gMatch[0x64] = 0xFF;
    Injury_ClearNotice();
    for (i = 0; i < 5; i++) {
        gMatch[0x3E + i] = 0xFF;
        gMatch[0x48 + i] = 0xFF;
    }
    gAtBat[0x38649] = 0xFF;
    gAtBat[0x38648] = 0xFF;
    Match_ResetTeam(gMatch + 0x6D8);
    Match_ResetTeam(gMatch + 0xF74);
    *(u8 **)(gMatch + 0xF68) = (u8 *)gGameState + 0x22;
    *(u8 **)(gMatch + 0x1804) = (u8 *)gGameState + 0x3B;
    Match_ApplyRules();
    Match_SetLastExtraInning();
    Match_ResetCount();
    Match_StartWind();
    Match_RollWeather();
    Match_AssignSides();
    Match_ClearRecords();
    Match_RefreshFielders();
    Bases_Clear();
    Match_ApplyPlaySettings();
    for (i = 0; i < 40; i++) {
        for (j = 0; j < 8; j++) {
            (gMatch + (i * 90 + 0xC1F2))[j] = 0xFF;
            (gMatch + (i * 90 + 0xD002))[j] = 0xFF;
            (gMatch + (i * 90 + 0xC202))[j] = 0xFF;
            (gMatch + (i * 90 + 0xD012))[j] = 0xFF;
        }
    }
    for (i = 0; i < 2; i++) {
        P32A31C *pl = (P32A31C *)(gMatch + i * 0x89C + 0x7D0);
        u8 *e = gMatch + i * 0x89C + 0x6DF;
        for (j = 0; j < 40; j++) {
            P32A31C *p = &pl[e[j * 6 + 1]];
            u8 k = e[j * 6 + 2];
            if (k != 0) {
                if (k == 10) {
                    (*(u8 **)(p->v + 0x14))[4] |= 0x40;
                } else if (k == 1) {
                    (*(u8 **)(p->v + 0x14))[4] |= 0x80;
                    (*(u8 **)(p->v + 0x18))[1] |= 0x40;
                } else {
                    (*(u8 **)(p->v + 0x14))[4] |= 0x80;
                }
            }
        }
    }
    if (Match_IsSeasonMode() || Match_IsLeagueMode() || Match_IsLifeMode()) {
        ModeMatch_SetupTeams(ModeMatch_Get(), lbl_1_bss_12060, lbl_1_bss_12064);
    }
    AtBat_ClearAll();
    gMatch[0] = 1;
    if (fn_1_329AD8() == 0) {
        u8 *cfg = (u8 *)gGameState;
        Ballpark_SetTimeOfDay(Stadium_Get(), (*(u32 *)(cfg + 0x14C) >> 19) & 3, cfg[0x12], gMatch);
    }
    gMatch[0x5E] = 0;
    CpuSub_SetStep(0);
    gMatch[0x1A084] = 0xFF;
    gMatch[0x1A074] = 0xFF;
    lbl_1_bss_12070[0] = 0;
    lbl_1_bss_1206C = 0;
    gMatch[0x1A121] = 1;
    gMatch[0x1A120] = 1;
    lbl_1_data_125A98 = 0xFF;
    gMatch[0x1A122] = 0xFF;
    gMatch[0x1A123] = 0xFF;
    gMatch[0x1A124] = 0xFF;
    RemoteShake_Get();
    RemoteShake_Reset();
}
#pragma function_align reset


/* Puts the at-bat in its first state. */
void AtBat_ResetStates(void) {
    extern u8 *gAtBat;
    gAtBat[0x37568] = 0;
    gAtBat[0x375C2] = 0;
    gAtBat[0x375C1] = 0;
    gAtBat[0x375C4] = 0;
    gAtBat[0x375C3] = 0;
    gMatch[0x9C] = 0;
    gMatch[0x9D] = 0;
}

/* Prepares a new match and tells the announcer about it. */
void Match_Start(void) {
    extern void Announcer_UpdateMatchSetup(void *);
    extern void Match_Setup(void);
    extern void AtBat_ResetStates(void);
    extern void Match_InitPitcherStamina(void);
    Match_Setup();
    AtBat_ResetStates();
    Match_InitPitcherStamina();
    if (Announcer_Get() != 0) {
        Announcer_UpdateMatchSetup(Announcer_Get());
    }
}

extern void Match_FillSlot(u8 *dst, u8 *src, u8 idx);

/* Fills a slot from the team member at batting-order position `order`. */
static inline void SetSlotFromOrder(u8 *dst, u8 *team, s32 order) {
    Match_FillSlot(dst, team, (team + order * 6)[8]);
}

#pragma push
#pragma dont_inline off
#pragma inline_depth(8)
/* Puts in the match the batter, his side of the plate and the one after him. */
void Match_RefreshBatter(void) {
    extern s32 Lineup_GetNextSpot(s32 arg0);
    u8 *v = *(u8 **)(gMatch + 0x19EF0);
    u8 team = v[5];
    u8 idx = (v + team * 6)[8];
    Match_FillSlot(gMatch + 0x19F08, v, idx);
    gMatch[0x18] = Player_GetBattingSide(*(void **)(v + idx * 0x2C + 0x104));
    if (gMatch[0x18] == 2) {
        gMatch[0x18] = gMatch[0x19] ^ 1;
    }
    Match_FillSlot(gMatch + 0x19F38, v, idx);
    SetSlotFromOrder(gMatch + 0x19F20, v, Lineup_GetNextSpot(team));
}
#pragma pop
extern void Announcer_UpdateMatchSetup(void *);
extern void Match_Setup(void);
extern void AtBat_ResetStates(void);
extern void Match_InitPitcherStamina(void);
extern u8 Player_GetRecordTeam(void *);
extern void Match_FillSlot(u8 *dst, u8 *src, u8 idx);
/* Tells the spot of the batting order after a given one. */
s32 Lineup_GetNextSpot(s32 arg0) {
    return (arg0 + 1) % 9;
}

/* Fills again the data of the batter and the runners after a change. */
void Bases_RefreshRunners(void) {
    s32 off = 0;
    u8 *v;
    s32 i = 0;
    v = *(u8 **)(gMatch + 0x20000 - 0x6110);
    for (; i < 4; i++) {
        u8 *p = gMatch + off;
        if (*(u8 *)(p + 0x20000 - 0x60C8) != 0xFF) {
            Match_FillSlot(p + 0x20000 - 0x60C8, v, *(u8 *)(p + 0x20000 - 0x60C8));
        }
        off += 0x18;
    }
}

/* Fills one place of the match (batter, runner or fielder) with a player and his records. */
void Match_FillSlot(u8 *dst, u8 *src, u8 idx) {
    u8 *b;
    u8 *e;
    extern s32 Match_IsSuccessMode(void);
    dst[0] = idx;
    b = src + idx * 0x2C;
    dst[1] = src[0];
    e = b + 0xF8;
    *(u8 **)(dst + 4) = e;
    *(s32 *)(dst + 8) = *(s32 *)(b + 0x104);
    *(s32 *)(dst + 0xC) = *(s32 *)(b + 0x108);
    *(s32 *)(dst + 0x10) = *(s32 *)(b + 0x10C);
    *(s32 *)(dst + 0x14) = *(s32 *)(b + 0x110);
    if (Match_IsSuccessMode()) {
        dst[2] = Player_GetRecordTeam(*(void **)(e + 0xC));
    } else {
        dst[2] = src[1];
    }
    dst[3] = e[3];
}

s32 Lineup_GetNextSpot(s32);
void Stats_AddOne(u8 *);
void Match_RefreshBatter(void);
void Match_ChangeWeather(void);
void Match_ApplyPlaySettings(void);
void CpuSub_SetStep(s32);
void Ballpark_UpdateScoreboard(void *, s32);
/* Brings up the next batter: order, count, rain and wind. */
void Match_NextBatter(void) {
    u8 *p = *(u8 **)(gMatch + 0x19EF0);
    p[5] = Lineup_GetNextSpot(p[5]);
    Stats_AddOne(gMatch + 0x1E);
    Match_RefreshBatter();
    gAtBat[0x375C5] = gMatch[0x19F08];
    gMatch[0x1A] = 0;
    gMatch[0x1B] = 0;
    Match_ChangeWind();
    Match_ChangeWeather();
    (*(u8 **)(gMatch + 0x19EF4))[0x885] = 0;
    Match_ApplyPlaySettings();
    CpuSub_SetStep(0);
    gMatch[0x99] = 0;
    gMatch[0x9A] = 0;
    Ballpark_UpdateScoreboard(Stadium_Get(), 0);
}

extern void AtBat_SetState(s32);
extern void Match_NextBatter(void);
void Match_KeepBatter(void);
void Match_EndBatterTurn(void);
/* Adds one to a number of a record, up to 255. */
void Stats_AddOne(u8 *p) {
    if (*p < 0xFF) {
        *p += 1;
    }
}

/* The same batter goes on with his at-bat. */
void Match_KeepBatter(void) {
    AtBat_SetState(7);
    ((u8 *)gField)[8] = 0;
}

/* After a play, brings up the next batter, unless it was a steal or a pickoff. */
void Match_EndBatterTurn(void) {
    u8 *p = gMatch;
    s32 v = p[0x3B];
    if (((u32)(v - 1) <= 2 || v == 6) && p[0x3D] == 0 && p[0x3A] == 0) {
        Match_KeepBatter();
    } else {
        p[0x3A] = 0;
        Match_NextBatter();
        AtBat_SetState(2);
    }
}

/* Closes a play: after a foul the same batter goes on. */
void Match_FinishPlay(void) {
    if (((u8 *)gField)[8] != 0) {
        Match_KeepBatter();
    } else {
        Match_EndBatterTurn();
    }
}

/* Tells whether the team of a match has a mark of its Arrange record on. */
s32 Team_HasOwnUniform(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x894);
    s32 r = 0;
    if (p != NULL && p[0x1B] != 0) {
        r = 1;
    }
    return r;
}

/* In practice, tells which uniform rule to use when Arrange teams meet. */
s32 Practice_GetUniformClash(void) {
    s32 Match_IsPracticeMode(void);
    if (Match_IsPracticeMode() != 0) {
        if (*(u16 *)(gGameState + 0x138) == 4 || *(u16 *)(gGameState + 0x138) == 5 || *(u16 *)(gGameState + 0x138) == 0) {
            if ((Team_HasOwnUniform(*(u8 **)(gMatch + 0x19EF8)) != 0 && Team_HasOwnUniform(*(u8 **)(gMatch + 0x19EFC)) == 0)
                || (Team_HasOwnUniform(*(u8 **)(gMatch + 0x19EF8)) == 0 && Team_HasOwnUniform(*(u8 **)(gMatch + 0x19EFC)) != 0)) {
                return 1;
            }
            if (*(u16 *)(gGameState + 0x138) == 4 || *(u16 *)(gGameState + 0x138) == 0) {
                if (Team_HasOwnUniform(*(u8 **)(gMatch + 0x19EF8)) != 0 && Team_HasOwnUniform(*(u8 **)(gMatch + 0x19EFC)) != 0) {
                    return 2;
                }
            }
            return 0;
        }
    }
    return 0;
}

/* Clears the last injury that was noted. */
void Injury_ClearNotice(void) {
    *(s32 *)(gMatch + 0x74) = 0;
    gMatch[0x6E] = 0xFF;
    *(u16 *)(gMatch + 0x6C) = 0xFF;
    gMatch[0x70] = 0;
    gMatch[0x6F] = 0;
}

/* Tells how many runners were on base when the pitch was thrown. */
s32 Bases_CountAtPitch(void) {
    s32 r = 0;
    u8 f = gMatch[0x20];
    if (f & 1) {
        r = 1;
    }
    if (f & 2) {
        r++;
    }
    if (f & 4) {
        r++;
    }
    return r;
}

/* Tells how many runners were on second and third when the pitch was thrown. */
s32 Bases_CountScoringAtPitch(void) {
    s32 r = 0;
    u8 f = gMatch[0x20];
    if (f & 2) {
        r = 1;
    }
    if (f & 4) {
        r++;
    }
    return r;
}

/* Plays a sound of the side at bat, in the speaker of its Wii Remote if it is used alone. */
void Sound_PlayForBatter(u32 arg0) {
    u8 *p = gMatch;
    s32 side = p[2] ^ p[3];
    if (p[0x6C7] == 0 && *(u8 *)(gGameState + side + 0x2B8) == 0) {
        switch (arg0) {
        case 0x2009: arg0 = 0x2065; break;
        case 0x200A: arg0 = 0x2066; break;
        case 0x2012: arg0 = 0x2067; break;
        case 0x200B: arg0 = 0x2068; break;
        case 0x200C: arg0 = 0x2069; break;
        case 0x200D: arg0 = 0x206A; break;
        case 0x2003: arg0 = 0x206B; break;
        case 0x204D: arg0 = 0x2072; break;
        case 0x204E: arg0 = 0x2073; break;
        case 0x2016: arg0 = 0x2074; break;
        case 0x2017: arg0 = 0x2075; break;
        case 0x2001: arg0 = 0x2076; break;
        case 0x2002: arg0 = 0x2077; break;
        case 0x2018: arg0 = 0x2078; break;
        case 0x2019: arg0 = 0x2079; break;
        case 0x201C: arg0 = 0x207C; break;
        case 0x200E: arg0 = 0x206E; break;
        case 0x200F: arg0 = 0x206F; break;
        case 0x2010: arg0 = 0x2070; break;
        case 0x2011: arg0 = 0x2071; break;
        case 0x2013: arg0 = 0x206D; break;
        }
        if (side == 1) {
            Sound_Post(arg0 | 0x10000000);
        } else {
            Sound_Post(arg0 | 0x20000000);
        }
    } else {
        Sound_PlayEffect(Engine_GetSound(), arg0);
    }
}

/* Plays a sound of the side in the field, in the speaker of its Wii Remote if it is used alone. */
void Sound_PlayForPitcher(u32 arg0) {
    u8 *p = gMatch;
    s32 side = (p[2] ^ p[3]) ^ 1;
    if (p[0x6C8] == 0 && *(u8 *)(gGameState + side + 0x2B8) == 0) {
        if (side == 1) {
            Sound_Post(arg0 | 0x10000000);
        } else {
            Sound_Post(arg0 | 0x20000000);
        }
    } else {
        Sound_PlayEffect(Engine_GetSound(), arg0);
    }
}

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

/* Works out an earned run average from outs and runs. */
u16 Stats_CalcEra(u32 arg0, u32 arg1) {
    if (arg0 != 0) {
        arg0 = arg1 * 27000 / arg0;
        arg0 += 5;
        arg0 /= 10;
        if (arg0 > 9999) {
            arg0 = 9999;
        }
    } else if (arg1 != 0) {
        arg0 = 9999;
    } else {
        arg0 = 0x3FFF;
    }
    return arg0;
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
typedef struct { u8 p[0x77A0]; u8 x[1]; } T32B08C;
typedef struct { u8 p[0x23C8]; } R32B08C;
typedef struct { u8 a, pa, b; u8 p[0x2D]; } E32B08C;
typedef struct { u8 p[0xDDD8]; E32B08C t[2][0x28]; } G32B08C;
typedef struct { u16 outs; u8 pad2[0x12]; u16 runs; u8 pad16[0x16]; } L32B08C;
typedef struct { u16 v; u8 pad2[0x2A]; } U32B08C;
typedef struct { u8 pad0[0x1C30]; L32B08C side[2][44]; } B32B08C;
typedef struct { L32B08C line[44]; } S32B08C;
#pragma dont_inline off
/* Runs per 27 outs (innings of 9), with one decimal. */
static inline u16 average32B08C(u32 outs, u32 runs) {
    if (outs != 0) {
        outs = runs * 27000 / outs;
        outs += 5;
        outs /= 10;
        if (outs > 9999) {
            outs = 9999;
        }
    } else if (runs != 0) {
        outs = 9999;
    } else {
        outs = 0x3FFF;
    }
    return outs;
}
static inline s32 simple32B08C(void) {
    if (!Match_IsSeasonMode() && !Match_IsLeagueMode() && !Match_IsLifeMode()) return 1;
    return 0;
}
static inline s32 extra32B08C(void) {
    if (Match_IsSeasonMode() || Match_IsLifeMode()) { if (Season_IsAllStarDay(Season_GetCalendar())) return 0; return 1; }
    if (Match_IsLeagueMode()) { if (*League_GetSaveData() == 1) return 0; return 1; }
    return 0;
}
/* Gives a pitcher's earned run average, with this match added. */
u16 Match_GetPlayerEra(u8 *arg0, s32 arg1) {
    s32 side = arg0 != gMatch + 0x6D8;
    u8 *s;
    u16 outs;
    u16 er;
    if (Match_IsSuccessMode()) {
        s = *(u8 **)(arg0 + arg1 * 0x2C + 0x110);
        return average32B08C(s[8], s[0xA]);
    }
    fn_1_4E282C(arg0, arg0[0], (u8)arg1);
    if (simple32B08C()) {
        u16 v = *(u16 *)(*(u8 **)(gMatch + 0x80) + 0xA0);
        if (v > 0x3FFF) return 0x3FFE;
        return v;
    } else {
        E32B08C *p;
    L32B08C *q;
    L32B08C *table;
                p = &((G32B08C *)gMatch)->t[side][arg1];
        table = ((B32B08C *)gMatchSeasonTotals)->side[side];
        q = &table[ (gMatch + side * 0x23C8 + arg1)[0x77A0]  ];
        outs = q->outs;
        er = ((B32B08C *)gMatchSeasonTotals)->side[side][ (gMatch + side * 0x23C8 + arg1)[0x77A0]  ].runs;
        if (extra32B08C()) {
            outs += p->a;
            er += p->b;
        }
        return average32B08C(outs, er);
    }
}
#pragma dont_inline reset

extern void fn_1_4E282C(u8 *, s32, u8);
/* Gives the outs a pitcher has got, with this match added. */
s32 Match_GetPlayerOutsPitched(u8 *obj, s32 i) {
    s32 team = obj != gMatch + 0x6D8;
    if (Match_IsSuccessMode()) return (*(u8 **)(obj + i * 0x2C + 0x110))[8];
    fn_1_4E282C(obj, obj[0], (u8)i);
    if (!Check32B2D4()) {
        u16 id;
        F32B2D4 *p = &((S32B2D4 *)gMatch)->f[team][i];
        id = ((E32B2D4 *)(gMatchSeasonTotals + team * 0x790 + 0x1C30))[(gMatch + team * 0x23C8)[i + 0x77A0]].v;
        if (Flag32B2D4()) id += p->b;
        return id;
    }
    return 0;
}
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
/* Gives the earned runs a pitcher has allowed, with this match added. */
s32 Match_GetPlayerEarnedRuns(u8 *obj, s32 i) {
    s32 team = obj != gMatch + 0x6D8;
    if (Match_IsSuccessMode()) return (*(u8 **)(obj + i * 0x2C + 0x110))[10];
    fn_1_4E282C(obj, obj[0], (u8)i);
    if (!Check32B464()) {
        u16 id;
        F32B464 *p = &((S32B464 *)gMatch)->f[team][i];
        id = ((E32B464 *)(gMatchSeasonTotals + team * 0x790 + 0x1C44))[(gMatch + team * 0x23C8)[i + 0x77A0]].v;
        if (Flag32B464()) id += p->b;
        return id;
    }
    return 0;
}
#pragma always_inline reset
#pragma dont_inline reset



/* Works out a batting average from at-bats and hits. */
u16 Stats_CalcAverage(u32 arg0, u32 arg1) {
    if (arg0 != 0) {
        arg0 = arg1 * 10000 / arg0;
        arg0 += 5;
        arg0 /= 10;
    } else {
        arg0 = 0x3FF;
    }
    return arg0;
}

#pragma dont_inline off
extern void fn_1_4E282C(u8 *, s32, u8);
typedef struct { u16 h0, h2; u8 pad4[0xA]; u16 hE, h10, h12, h14; u8 pad16[0x3C]; } P32B628;
typedef struct { P32B628 p[44]; } T32B628;
typedef struct { u8 b[0x5A]; } R32B628;
typedef struct { u8 pad[0xC1B6]; R32B628 t[2][40]; } G32B628;
#pragma dont_inline off
#pragma ppc_iro_level 1
/* Hits per time at bat, in thousandths. */
static inline u16 average32B628(u32 atBats, u32 hits) {
    u32 rate;
    if (atBats != 0) {
        rate = hits * 10000 / atBats;
        rate += 5;
        rate /= 10;
    } else {
        rate = 0x3FF;
    }
    return rate;
}
static inline s32 simple32B628(void) {
    if (!Match_IsSeasonMode() && !Match_IsLeagueMode() && !Match_IsLifeMode()) return 1;
    return 0;
}
static inline s32 extra32B628(void) {
    if (Match_IsSeasonMode() || Match_IsLifeMode()) { if (Season_IsAllStarDay(Season_GetCalendar())) return 0; return 1; }
    if (Match_IsLeagueMode()) { if (*League_GetSaveData() == 1) return 0; return 1; }
    return 0;
}
/* Gives a player's batting average, with this match added. */
u16 Match_GetPlayerAverage(u8 *arg0, s32 arg1) {
    if (Match_IsSuccessMode()) {
        u8 *s = *(u8 **)(arg0 + arg1 * 0x2C + 0x10C);
        return average32B628(s[6] - s[0xF] - s[0x10] - s[0xD] - s[0xE], s[7]);
    }
    fn_1_4E282C(arg0, arg0[0], (u8)arg1);
    if (simple32B628()) {
        return *(u16 *)(*(u8 **)(gMatch + 0x80) + 0x9E);
    } else {
        u32 atBats;
    P32B628 *line;
    T32B628 *table;
    u32 hits;
    s32 side = arg0 != gMatch + 0x6D8;
        table = &((T32B628 *)gMatchSeasonTotals)[side];
        line = &table->p[ (gMatch + side * 0x23C8 + arg1)[0x77A0] ];
        hits = ((T32B628 *)gMatchSeasonTotals)[side].p[ (gMatch + side * 0x23C8 + arg1)[0x77A0] ].h2;
        atBats = ((T32B628 *)gMatchSeasonTotals)[side].p[ (gMatch + side * 0x23C8 + arg1)[0x77A0] ].h0 - line->h12 - line->h14 - line->hE - line->h10;
        if (extra32B628()) {
            u8 *r = ((G32B628 *)gMatch)->t[side][arg1].b;
            atBats += r[0] - r[9] - r[10] - r[7] - r[8];
            hits += r[1];
        }
        return average32B628(atBats, hits);
    }
}
#pragma ppc_iro_level reset
#pragma dont_inline reset
#pragma ppc_iro_level 1
static inline int A32B890(void) {
    if (Match_IsSeasonMode() == 0 && Match_IsLeagueMode() == 0 && Match_IsLifeMode() == 0) {
        return 1;
    }
    return 0;
}
static inline int B32B890(void) {
    if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
        if (Season_IsAllStarDay(Season_GetCalendar()) != 0) {
            return 0;
        }
        return 1;
    }
    if (Match_IsLeagueMode() != 0) {
        if (*League_GetSaveData() == 1) {
            return 0;
        }
        return 1;
    }
    return 0;
}
typedef struct P32B890 { u16 h0; u8 pad2[0xC]; u16 hE, h10, h12, h14; u8 pad16[0x3C]; } P32B890;
typedef struct T32B890 { P32B890 p[44]; } T32B890;
typedef struct R32B890 { u8 b[0x5A]; } R32B890;
typedef struct G32B890 { u8 pad[0xC1B6]; R32B890 t[2][40]; } G32B890;
/* Gives a player's at-bats, with this match added. */
u16 Match_GetPlayerAtBats(u8 *a, s32 idx) {
    s32 res = 0;
    if (Match_IsSuccessMode() != 0) {
        u8 *p = *(u8 **)(a + idx * 0x2C + 0x10C);
        res = p[6] - p[0xF] - p[0x10] - p[0xD] - p[0xE];
    } else if (!A32B890()) {
        s32 side = a != gMatch + 0x6D8;
        T32B890 *table = &((T32B890 *)gMatchSeasonTotals)[side];
        P32B890 *line = &table->p[(gMatch + side * 0x23C8 + idx)[0x77A0] ];
        res = ((T32B890 *)gMatchSeasonTotals)[side].p[(gMatch + side * 0x23C8 + idx)[0x77A0] ].h0 - line->h12 - line->h14 - line->hE - line->h10;
        if (B32B890()) {
            u8 *r = ((G32B890 *)gMatch)->t[side][idx].b;
            res += r[0] - r[9] - r[10] - r[7] - r[8];
        }
    }
    return res;
}
#pragma ppc_iro_level reset


/* Gives a player's hits, with this match added. */
u16 Match_GetPlayerHits(u8 *arg0, s32 arg1) {
    s32 value = 0;
    s32 side;

    if (Match_IsSuccessMode()) {
        value = (*(u8 **)(arg0 + arg1 * 0x2C + 0x10C))[7];
    } else if (!IsOffline32BA68()) {
        Side32BA68 *teams;
        side = arg0 != gMatch + 0x6D8;
        teams = (Side32BA68 *)gMatchSeasonTotals;
        value = teams[side].e[(gMatch + side * 0x23C8)[arg1 + 0x77A0]].unk2;
        if (HasBonus32BA68()) {
            value += ((Bonus32BA68 (*)[40])(gMatch + 0xC1B7))[side][arg1].unk0;
        }
    }
    return value;
}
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
/* Gives a player's home runs, with this match added. */
u16 Match_GetPlayerHomeRuns(u8 *self, s32 idx) {
    s32 side;
    u8 b;
    if (Match_IsSuccessMode()) {
        return (*(u8 **)(self + idx * 0x2C + 0x10C))[0xA];
    }
    fn_1_4E282C(self, self[0], idx);
    if (IsAlone_32BBE0()) {
        u16 v = *(u16 *)(*(u8 **)(gMatch + 0x80) + 0x9C);
        if (v == 0x3FF) return 0x3FF;
        if (v > 0x3E7) return 0x3E7;
        return v;
    }
    side = self != gMatch + 0x6D8;
    b = (gMatch + side * 0x23C8)[idx + 0x77A0];
    if (IsBonus_32BBE0()) {
        return (gMatch + 0x10000 + side * 0xE10 + idx * 0x5A)[-0x3E46] + T_32BBE0(side)->p[b].v;
    }
    return T_32BBE0(side)->p[b].v;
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
/* Gives a player's runs batted in, with this match added. */
u16 Match_GetPlayerRunsBattedIn(u8 *self, s32 idx) {
    s32 side;
    u8 b;
    if (Match_IsSuccessMode()) {
        return (*(u8 **)(self + idx * 0x2C + 0x10C))[0xB];
    }
    fn_1_4E282C(self, self[0], idx);
    if (IsAlone_32BDB8()) {
        u16 v = *(u16 *)(*(u8 **)(gMatch + 0x80) + 0x9A);
        if (v == 0x3FF) return 0x3FF;
        if (v > 0x3E7) return 0x3E7;
        return v;
    }
    side = self != gMatch + 0x6D8;
    b = (gMatch + side * 0x23C8)[idx + 0x77A0];
    if (IsBonus_32BDB8()) {
        return (gMatch + 0x10000 + side * 0xE10 + idx * 0x5A)[-0x3E45] + T_32BDB8(side)->p[b].v;
    }
    return T_32BDB8(side)->p[b].v;
}
#pragma pop


void Player_GetOtherPosition(void);
void fn_1_32BF90(void) {
    Player_GetOtherPosition();
}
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
/* Tells how good a player is at his other positions: 1 poor, 2 fair, 3 good. */
s32 Player_GetSubPositionGrade(u8 *arg0) {
    u8 a;
    u8 b;
    s32 r;
    r = 0;
    a = ((s32 (*)())Player_GetOtherPosition)(arg0, 0);
    b = ((s32 (*)())Player_GetOtherPosition)(arg0, 1);
    if (a != 0) {
        a = Clamp32BF94(a, 1, 9);
        a = arg0[a + 0x62];
    }
    if (b != 0) {
        b = Clamp32BF94(b, 1, 9);
        b = arg0[b + 0x62];
    }
    if (a != 0 && b != 0) {
        r = 2;
        if ((s32)a >= 6 && (s32)b >= 6) {
            r = 3;
        }
        if ((s32)a <= 4 && (s32)b <= 4) {
            r = 1;
        }
    } else if (a != 0) {
        r = 2;
        if ((s32)a >= 6) {
            r = 3;
        }
        if ((s32)a <= 4) {
            r = 1;
        }
    } else if (b != 0) {
        r = 2;
        if ((s32)b >= 6) {
            r = 3;
        }
        if ((s32)b <= 4) {
            r = 1;
        }
    }
    return r;
}
#pragma dont_inline reset
#pragma opt_propagation reset
#pragma optimize_for_size on
#pragma use_lmw_stmw off
/* Tells in which groups a player can play: pitcher, catcher, infield, outfield. */
u32 Player_GetPositionGroups(u8 *arg0) {
    u8 v[3];
    u32 r = 0;
    s32 i;
    v[0] = arg0[0x62];
    v[1] = ((s32 (*)())Player_GetOtherPosition)(arg0, 0);
    v[2] = ((s32 (*)())Player_GetOtherPosition)(arg0, 1);
    if (v[0] != 1) {
        if (v[1] == 1) {
            v[1] = 0;
        }
        if (v[2] == 1) {
            v[2] = 0;
        }
    }
    for (i = 0; i < 3; i++) {
        switch (v[i]) {
        case 1: r = (u8)(r | 1); break;
        case 2: r |= 2; break;
        case 3: case 4: case 5: case 6: r = (u8)(r | 4); break;
        case 7: case 8: case 9: r = (u8)(r | 8); break;
        }
    }
    return r;
}
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset
/* Puts the panels, the sound and the at-bat back when the pause closes. */
void Match_ResumeFromPause(void) {
    extern s32 Match_IsPracticeMode(void);
    extern s32 Match_IsSuccessMode(void);
    extern s32 Practice_IsSingleSkill(void);
    extern s32 Match_IsFullMatch(void);
    extern void *AtBatScene_Get(void);
    extern void AtBatScene_HideCall(void *);
    extern void AtBatScene_HideSkillStrip(void *);
    extern void AtBatScene_HidePitchCount(void *);
    extern void *Engine_GetSound(void);
    extern void Sound_PlayEffect(void *, s32);
    extern s8 *gGameState;
    extern u8 *gAtBat;
    if (Practice_IsSingleSkill() != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
    } else {
        Sound_PlayEffect(Engine_GetSound(), 0x202F);
    }
    if (Match_IsPracticeMode() == 0 || *(u16 *)(gGameState + 0x138) != 3) {
        if (AtBatScene_Get() != 0) {
            AtBatScene_HideCall(AtBatScene_Get());
        }
    }
    if (Match_IsFullMatch() != 0) {
        gAtBat[0x3777A] = 0x78;
        if (AtBatScene_Get() != 0) {
            AtBatScene_HideSkillStrip(AtBatScene_Get());
            AtBatScene_HidePitchCount(AtBatScene_Get());
        }
    }
    if (Match_IsPracticeMode() != 0) {
        switch (*(u16 *)(gGameState + 0x138)) {
        case 0:
        case 1:
        case 2:
            gAtBat[0x37568] = 1;
            break;
        case 3:
        case 4:
        case 5:
            gAtBat[0x37568] = 7;
            break;
        }
        if (AtBatScene_Get() != 0) {
            AtBatScene_HideSkillStrip(AtBatScene_Get());
        }
    } else if (Match_IsSuccessMode() != 0) {
        if (gMatch[0x1A0B0] != 0) {
            gAtBat[0x37568] = 7;
        } else {
            gAtBat[0x37568] = 1;
        }
    } else {
        gAtBat[0x37568] = 7;
    }
    gMatch[0x21] = 1;
    gMatch[0x3CA] = 0;
}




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
/* Hides the panels and stops what is running when the pause opens. */
void Match_PrepareForPause(void) {
    if (Match_IsPracticeMode() != 0 && *(u16 *)(gGameState + 0x138) != 3 && AtBatScene_Get() != 0) {
        AtBatScene_HidePitchName(AtBatScene_Get());
        AtBatScene_ClearPitchHint(AtBatScene_Get());
    }
    Hud_ShowCall(8);
    if (Practice_IsSingleSkill() != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
    }
    if (Match_IsFullMatch() != 0) {
        if (AtBatScene_Get() != 0) {
            if (gAtBat[0x375D8] == 2) {
                AtBatScene_RefreshPitcherPanel(AtBatScene_Get());
                AtBatScene_RefreshBatterPanel(AtBatScene_Get());
            }
            AtBatScene_RefreshSkillStrip(AtBatScene_Get());
            AtBatScene_ShowPitchCount(AtBatScene_Get());
        }
        if (gMatch[0x4E] == 0) {
            gAtBat[0x3777A] = 0xFF;
            if (AtBatScene_Get() != 0) {
                AtBatScene_ShowRunnerPanels(AtBatScene_Get());
            }
        }
    }
    gGameState[0x2AB] = 1;
    *(u16 *)(gGameState + 0x2AC) = 0;
    gGameState[0x2AE] = 0;
    gMatch[0x23] = 0;
    gMatch[0x24] = 0;
}
/* Reads the pause button of both controllers and notes who paused. */
void Match_ReadPauseButton(void) {
    extern void *Input_GetPad(s32);
    extern void Match_PrepareForPause(void);
    extern void *Engine_GetSound(void);
    extern void Sound_PlayEffect(void *, s32);
    u32 pad0;
    u32 pad1;
    if (gMatch[0x3D2] == 0 && gMatch[0x21] == 0 && gMatch[0x3D4] == 0) {
        if (gMatch[0x3D8] != 0) {
            gMatch[0x3D8] = 0;
            gMatch[0x22] = gMatch[0x3D9];
            *(u16 *)(gMatch + 0x62) = 0;
            gMatch[0x24] = 0;
        } else {
            (*(u16 *)(gGameState + 0x2AC))++;
            if (*(u16 *)(gGameState + 0x2AC) > 0x1E) {
                gGameState[0x2AB] = 0;
            }
            if (((u8 *)gGameState)[0x2AB] != 0) {
                pad0 = *(u32 *)((u8 *)Input_GetPad(0) + 0x14);
                pad1 = *(u32 *)((u8 *)Input_GetPad(1) + 0x14);
            } else {
                pad0 = *(u32 *)((u8 *)Input_GetPad(0) + 0x10);
                pad1 = *(u32 *)((u8 *)Input_GetPad(1) + 0x10);
            }
            if (pad0 & 1) {
                gMatch[0x22] = 1;
                gMatch[0x3D9] = 1;
            } else if (pad1 & 1) {
                if (*(u8 *)(gGameState + 0xE) == 1 || gMatch[0x4E] != 0) {
                    gMatch[0x22] = 2;
                    gMatch[0x3D9] = 2;
                }
            }
            if (gMatch[0x22] != 0) {
                Match_PrepareForPause();
                gMatch[0x3CA] = 2;
                Sound_PlayEffect(Engine_GetSound(), 0x2031);
            }
        }
    }
}


/* Reserves the memory of the state of the match. */
s32 Match_Allocate(void) {
    if (gMatch != 0) {
        Memory_Free(gMatch);
        gMatch = 0;
    }
    gMatch = Heap_Alloc(gMem1Heap, 0x1A130, 0x20);
    if (gMatch == 0) {
        return 0;
    }
    Match_ClearAll();
    return 1;
}

/* Frees the memory of the state of the match. */
void Match_Free(void) {
    if (gMatch != 0) {
        Memory_Free(gMatch);
        gMatch = 0;
    }
}
u8 *gMatch;
u8 *lbl_1_bss_1205C;
u8 *lbl_1_bss_12060;
u8 *lbl_1_bss_12064;
u8 **lbl_1_bss_12068;
s32 lbl_1_bss_1206C;
s32 lbl_1_bss_12070[2];
/* Erases the whole state of the match. */
void Match_ClearAll(void) {
    memset(gMatch + 0x3E0, 0, 0x2E0);
    memset(gMatch + 0xC1B0, 0, 0x1C20);
    memset(gMatch + 0xDDD0, 0, 0xF00);
    memset(gMatch + 0x19F08, 0, 0x30);
    memset(gMatch + 0x19F38, 0, 0x60);
    memset(gMatch + 0x19F98, 0, 0xD8);
    memset(gMatch, 0, 0x3C0);
    memset(gMatch + 0x77A0, 0, 0x4790);
    memset(gMatch + 0x6C0, 0, 0x15);
    memset(gMatch + 0x6D8, 0, 0x1138);
    memset(gMatch + 0x19EF0, 0, 0x18);
    memset(gMatch + 0x1A070, 0, 0x10);
    memset(gMatch + 0x1A080, 0, 0x10);
    memset(gMatch + 0x1A090, 0, 0x18);
    *(s32 *)(gMatch + 0x1A0A8) = 0;
    memset(gMatch + 0x3C0, 0, 0x1E);
    memset(gMatch + 0xECD0, 0, 0xB220);
    memset(gMatch + 0x1A0AC, 0, 4);
    memset(gMatch + 0x1A0B0, 0, 0x70);
    lbl_1_bss_1205C = 0;
    lbl_1_bss_12060 = 0;
    lbl_1_bss_12064 = 0;
    lbl_1_bss_12068 = 0;
    lbl_1_bss_1206C = 0;
    lbl_1_bss_12070[0] = 0;
    gMatch[0x1A120] = 0;
    gMatch[0x1A121] = 0;
    gMatch[0x1A122] = 0;
    gMatch[0x1A123] = 0;
    gMatch[0x1A124] = 0;
}


/* Clears the numbers a Success match keeps about your player. */
void SuccessMatch_ClearProgress(Clr32C940 *arg0) {
    s32 i, j;
    for (i = 0; i < 13; i++) arg0->a[i] = 0;
    for (j = 0; j < 9; j++) {
        for (i = 0; i < 4; i++) arg0->m[i][j] = 0;
    }
    for (i = 0; i < 14; i++) arg0->b[i] = 0;
}

/* Opens the scene with the last picture of the match. */
void *ResultScene_Open(void *arg0) {
    void *p;
    if (lbl_1_bss_12078[0] != 0) {
        return lbl_1_bss_12078[0];
    }
    p = Memory_New(0x1B30);
    if (p != 0) {
        p = ResultScene_Create(p);
    }
    if (p != 0) {
        p = Task_Start(p, arg0, -1);
    }
    lbl_1_bss_12078[0] = p;
    return p;
}

/* Closes the scene with the last picture of the match. */
void ResultScene_Close(void) {
    extern void* lbl_1_bss_12078[];
    extern void Task_Kill(void*);
    if (lbl_1_bss_12078[0] != 0) {
        if (lbl_1_bss_12078[0] != 0) {
            Task_Kill(lbl_1_bss_12078[0]);
            lbl_1_bss_12078[0] = 0;
        }
    }
}

/* Prepares the scene with the last picture of the match. */
void *ResultScene_Create(u8 *arg0) {
    FieldScene_Create(arg0, 0);
    *(void **)arg0 = ((u8 *)lbl_1_data_125BF8);
    *(s32 *)(arg0 + 0x1A28) = 0;
    arg0[0x1A2C] = 0;
    arg0[0x1A2D] = 0;
    Pane_Create(arg0 + 0x1A30);
    *(s32 *)(arg0 + 0x1B10) = 0;
    *(s32 *)(arg0 + 0x1B14) = 0;
    *(s32 *)(arg0 + 0x1B1C) = 0;
    *(s32 *)(arg0 + 0x1B20) = 0;
    *(s32 *)(arg0 + 0x1A0C) = 0;
    *(s32 *)(arg0 + 0x1A10) = 0;
    *(s32 *)(arg0 + 0x1A14) = 0;
    *(s32 *)(arg0 + 0x1A18) = 0;
    *(s32 *)(arg0 + 0x1A1C) = 0;
    *(s32 *)(arg0 + 0x1A20) = 0;
    *(s32 *)(arg0 + 0x1B24) = 0;
    *(s32 *)(arg0 + 0x1B28) = 0;
    *(s32 *)(arg0 + 0x1B2C) = 0;
    *(s32 *)(arg0 + 0x38) = 1;
    return arg0;
}

extern void Screen_DetachNode(void *);
#pragma cplusplus on
/* Lets go of the figures and models of that scene. */
extern "C" void ResultScene_Release(void *arg0) {
    V31A444 *obj = *(V31A444 **)((u8 *)arg0 + 0x1B14);
    u8 *p;
    s32 i;
    if (obj != 0) {
        if (obj != 0) {
            obj->vf08(1);
        }
        *(V31A444 **)((u8 *)arg0 + 0x1B14) = 0;
    }
    p = (u8 *)arg0;
    for (i = 0; i < *(s32 *)((u8 *)arg0 + 0x1A28); i++) {
        V31A444 *q = *(V31A444 **)(p + 0x1A0C);
        if (q != 0) {
            if (q != 0) {
                q->vf08(1);
            }
            *(V31A444 **)(p + 0x1A0C) = 0;
        }
        p += 4;
    }
    Screen_DetachNode((u8 *)arg0 + 0x1A30);
    FieldScene_Release(arg0);
    lbl_1_bss_12078[0] = 0;
}
#pragma cplusplus reset

extern f32 lbl_1_rodata_26600[];
extern s32 MatchLooks_IsMatchEndDone(void *);
extern void ResultScene_ShowHeroes(void *);
extern void HeroModel_Update(void *);

void *lbl_1_data_125BF8[16] = {
    0, 0, (void *)ResultScene_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)FieldScene_RunState,
    (void *)ResultScene_Release, (void *)FieldScene_CreateNodes, (void *)FieldScene_CreateCamera, (void *)FieldScene_CreateLights, (void *)ResultScene_Build,
    (void *)ResultScene_RequestFiles, (void *)FieldScene_WaitFiles, (void *)ResultScene_Update, (void *)FieldScene_UpdateLeave, 0
};
void * gInjuryScene[1];
u8 lbl_1_bss_1344C;

#pragma cplusplus on
RumbleState lbl_1_bss_12018[1];
#pragma cplusplus reset
u32 lbl_1_bss_13428[3];
u32 lbl_1_bss_1343C[3];
