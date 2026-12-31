/* Functions from 0x002DEA34 to 0x00330F84 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#pragma dont_reuse_strings on
u8 lbl_1_data_122ED0[36] = {
    0x0, 0x0, 0x0, 0x84, 0x0, 0x0, 0x2, 0x19, 0x0, 0x0, 0x8, 0x4f,
    0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0,
    0x0, 0x0, 0x9, 0xda, 0x0, 0x0, 0x6, 0xab, 0x0, 0x0, 0x0, 0x0
};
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
extern void *lbl_1_data_123910[];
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
extern const s32 lbl_1_rodata_25F78[];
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

#pragma use_lmw_stmw reset

extern s8 lbl_1_bss_11F52;
#pragma use_lmw_stmw on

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



void MatchLooks_Get(void);
void MatchLooks_StartAll(void);

s32 MatchLooks_IsAllDone(void);

#pragma use_lmw_stmw on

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

#pragma use_lmw_stmw reset

#pragma cplusplus on
extern "C" void LeagueMatchState_RunLevel(void *, void *, s32);

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

void LeagueMatchState_NextStep(void *);
#pragma dont_inline on

extern s8 lbl_1_bss_11F83;
extern s32 LeagueMatchState_IsInnerOver(void *, s32);



extern s32 LeagueMatchState_IsInnerOver(void *, s32);
extern void LeagueMatchState_NextStep(void *);


extern void MatchState_EnterHandOver(void *, s32);

extern s8 lbl_1_bss_11F87;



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

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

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

/* Creates an MLB Life match and hangs it from its owner. */
extern "C" void *LifeMatchState_Open(void *arg0, s32 arg1) {
    void *obj = Memory_New(0x3ae8);
    if (obj != 0) {
        obj = LifeMatchState_Create(obj);
    }
    if (obj != 0) {
        if (((Unk303AB8 *)obj)->v5() == 0) {
            if (obj != 0) {
                Task_Kill(obj);
            }
            return 0;
        }
        Task_Start(obj, arg0, arg1);
    }
    return obj;
}
extern "C" {
}
#pragma cplusplus reset

/* Prepares an MLB Life match. */
void *LifeMatchState_Create(void *p) {
    s32 arg0 = (s32)p;
    void MatchState_Create(s32);
    void LifeMatchState_CreateSteps(s32 *);
    void fn_1_306574(int *, int);
    MatchState_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_123910);
    LifeMatchState_CreateSteps((s32 *)(arg0 + 0x3aac));
    *(u8 *)(arg0 + 0x3ae4) = 0;
    fn_1_306574((int *)(arg0 + 0x3aac), arg0);
    return (void *)arg0;
}

/* Takes apart an MLB Life match. */
void *LifeMatchState_Destroy(u8 *arg0, s32 arg1) {
    if (arg0 != 0) {
        LifeMatchState_DestroySteps((int)(arg0 + 0x3AAC), -1);
        MatchState_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void LifeMatchState_RunStates(void *);
/* One frame of an MLB Life match: its own states and then the ones shared by all modes. */
void LifeMatchState_Update(void *arg0) {
    LifeMatchState_RunStates(arg0);
    MatchState_Update(arg0);
}

/* Lets go of everything an MLB Life match used. */
void LifeMatchState_Release(void *arg0) {
    void MatchState_ReleaseCommentary(void *);
    void MatchState_ReleaseStadium(void *);
    void MatchState_Release(void *);
    MatchState_ReleaseCommentary(arg0);
    ((void (*)(void *))MatchState_ReleaseClubData)(arg0);
    MatchState_ReleaseStadium(arg0);
    FileLoader_ReleaseList(Engine_GetFiles(), (s32)lbl_1_data_122ED0);
    MatchState_Release(arg0);
}

/* First preparation of an MLB Life match. */
s32 LifeMatchState_Init(void) {
    M2C_UNK MatchState_Init();
    MatchState_Init();
    return 1;
}

extern u8 lbl_1_data_122ED0[36];
/* Gives the files that only an MLB Life match loads. */
u8 *LifeMatchState_GetHudFiles(void) {
    extern u8 lbl_1_data_122ED0[36];
    return lbl_1_data_122ED0;
}

/* Tells whether the team of your player has just won a title. */
s32 LifeMatchState_HasWonTitle(u8 *arg0) {
    arg0[0x3ae4] = 0;
    if (*(u8 **)(gMatch + 0x78) == gMatch + 0x6d8) {
        arg0[0x3ae4] = (*(u8 **)(gMatch + 0x78))[0x884];
    }
    if (arg0[0x3ae4] == 0) {
        return 0;
    }
    return 1;
}

#pragma use_lmw_stmw on
/* Steps of this scene; the first call fills in their member pointers. */
void LifeMatchState_RunSetup(void *arg0);
void LifeMatchState_RunField(void *arg0);
void LifeMatchState_RunQuickPlay(u8 *arg0);
void LifeMatchState_RunCelebration(u8 *arg0);
void LifeMatchState_RunDebut(void *arg0);
void fn_1_3064EC(void);
void LifeMatchState_RunLevel(void *p, void *arg1, s32 arg2);
Step16 lbl_1_data_122F10[6] = {
    { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" }
};
Pmf12 lbl_1_data_122F70 = { 0, -1, (void (*)())LifeMatchState_RunSetup };
Pmf12 lbl_1_data_122F7C = { 0, -1, (void (*)())LifeMatchState_RunField };
Pmf12 lbl_1_data_122F88 = { 0, -1, (void (*)())LifeMatchState_RunQuickPlay };
Pmf12 lbl_1_data_122F94 = { 0, -1, (void (*)())LifeMatchState_RunCelebration };
Pmf12 lbl_1_data_122FA0 = { 0, -1, (void (*)())LifeMatchState_RunDebut };
Pmf12 lbl_1_data_122FAC = { 0, -1, (void (*)())fn_1_3064EC };
extern s8 lbl_1_bss_11F98;
#pragma use_lmw_stmw on
/* Runs the own states of an MLB Life match. */
void LifeMatchState_RunStates(void *self) {
    u8 *arg0 = (u8 *)self;
    if (lbl_1_bss_11F98 == 0) {
        lbl_1_data_122F10[0].v = lbl_1_data_122F70;
        lbl_1_data_122F10[1].v = lbl_1_data_122F7C;
        lbl_1_data_122F10[2].v = lbl_1_data_122F88;
        lbl_1_data_122F10[3].v = lbl_1_data_122F94;
        lbl_1_data_122F10[4].v = lbl_1_data_122FA0;
        lbl_1_data_122F10[5].v = lbl_1_data_122FAC;
        lbl_1_bss_11F98 = 1;
    }
    arg0[0x65] = 0;
    arg0[0x66] = 0;
    LifeMatchState_RunLevel(arg0 + 0x3AAC, lbl_1_data_122F10, 6);
}
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw reset

extern s8 lbl_1_bss_11F99;
extern void LifeMatchState_RunLevel();
#pragma use_lmw_stmw on
/* Steps of this scene; the first call fills in their member pointers. */
void LifeMatchState_CreateBallpark(u8 *arg0);
void LifeMatchState_WaitBallpark(u8 *arg0);
void LifeMatchState_RequestEmblems(u8 *arg0);
void LifeMatchState_WaitEmblems(u8 *arg0);
void LifeMatchState_ChooseStart(u8 *arg0);
void LifeMatchState_RunLevel(void *p, void *arg1, s32 arg2);
Step16 lbl_1_data_122FD0[5] = {
    { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }
};
Pmf12 lbl_1_data_123020 = { 0, -1, (void (*)())LifeMatchState_CreateBallpark };
Pmf12 lbl_1_data_12302C = { 0, -1, (void (*)())LifeMatchState_WaitBallpark };
Pmf12 lbl_1_data_123038 = { 0, -1, (void (*)())LifeMatchState_RequestEmblems };
Pmf12 lbl_1_data_123044 = { 0, -1, (void (*)())LifeMatchState_WaitEmblems };
Pmf12 lbl_1_data_123050 = { 0, -1, (void (*)())LifeMatchState_ChooseStart };
extern s8 lbl_1_bss_11F99;
#pragma use_lmw_stmw on
/* Runs the preparation of an MLB Life match before choosing between the field and quick play. */
void LifeMatchState_RunSetup(void *self) {
    u8 *arg0 = (u8 *)self;
    if (lbl_1_bss_11F99 == 0) {
        lbl_1_data_122FD0[0].v = lbl_1_data_123020;
        lbl_1_data_122FD0[1].v = lbl_1_data_12302C;
        lbl_1_data_122FD0[2].v = lbl_1_data_123038;
        lbl_1_data_122FD0[3].v = lbl_1_data_123044;
        lbl_1_data_122FD0[4].v = lbl_1_data_123050;
        lbl_1_bss_11F99 = 1;
    }
    LifeMatchState_RunLevel(arg0 + 0x3AAC, lbl_1_data_122FD0, 5);
}
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw reset

/* Creates the ballpark of an MLB Life match and asks for its files. */
void LifeMatchState_CreateBallpark(u8 *arg0) {
    extern void LifeMatchState_NextStep(void *);
    MatchState_CreateBallpark(arg0);
    ((void (*)(void *))MatchState_RequestBallpark)(arg0);
    LifeMatchState_NextStep(arg0 + 0x3AAC);
}

/* Waits until the ballpark is ready (MLB Life). */
void LifeMatchState_WaitBallpark(u8 *arg0) {
    extern void LifeMatchState_NextStep(void *);
    extern void Ballpark_Show(void *, s32);
    if (MatchState_IsBallparkLoaded() != 0) {
        Ballpark_Show(Stadium_Get(), 0);
        LifeMatchState_NextStep(arg0 + 0x3AAC);
    }
}

/* Asks for the emblems of the two teams and the files of the ballpark for MLB Life. */
void LifeMatchState_RequestEmblems(u8 *arg0) {
    extern u8 *gMatch;
    extern void *Team_GetNameFile(void *);
    extern void *Stadium_GetRunnerDiagramFile(void);
    extern void LifeMatchState_NextStep(void *);
    u8 *p = gMatch;
    if (p[0x6D9] > p[0xF75]) {
        *(void **)(lbl_1_data_122ED0 + 0xC) = Team_GetNameFile(p + 0xF74);
        *(void **)(lbl_1_data_122ED0 + 0x10) = Team_GetNameFile(gMatch + 0x6D8);
    } else {
        *(void **)(lbl_1_data_122ED0 + 0xC) = Team_GetNameFile(p + 0x6D8);
        *(void **)(lbl_1_data_122ED0 + 0x10) = Team_GetNameFile(gMatch + 0xF74);
    }
    *(void **)(lbl_1_data_122ED0 + 0x14) = Stadium_GetRunnerDiagramFile();
    FileLoader_RequestList(Engine_GetFiles(), (s32)lbl_1_data_122ED0);
    LifeMatchState_NextStep(arg0 + 0x3AAC);
}

/* Waits until those files are loaded in MLB Life. */
void LifeMatchState_WaitEmblems(u8 *arg0) {
    extern u8 lbl_1_data_122ED0[36];
    extern void LifeMatchState_NextStep(void *);
    if (FileLoader_AreLoaded(Engine_GetFiles(), (s32)lbl_1_data_122ED0) != 0) {
        LifeMatchState_NextStep(arg0 + 0x3AAC);
    }
}

#pragma cplusplus on
extern "C" void *ModeMatch_Get(void);
extern "C" s32 MatchTeam_GetSeasonTeam(void *);
extern "C" s32 Life_IsPlayerInMinors(void);
extern "C" u8 *gMatch;
extern "C" s8 *gGameState;
/* Prepares an MLB Life match and starts it in the field or in quick play; special matches always start in the
   field. */
extern "C" void LifeMatchState_ChooseStart(u8 *arg0) {
    struct V304098 { virtual void v08() = 0; virtual void v0C() = 0; virtual void v10() = 0; virtual void v14() = 0; virtual s32 v18(s32, s32) = 0; };
    s32 mode;
    s32 r;
    u8 *a;
    u8 *b;
    Match_CopyTeamsToLineups();
    MatchCrew_Generate(*(s32 *)(arg0 + 0x60));
    MatchState_SetPlayedWhole(0);
    mode = ((s32 (*)(void))Season_GetPlayStyle)();
    if (*(u16 *)(gGameState + 4) == 0) {
        a = gMatch + 0x6D8;
        b = gMatch + 0xF74;
    } else {
        a = gMatch + 0xF74;
        b = gMatch + 0x6D8;
    }
    r = ((V304098 *)ModeMatch_Get())->v18(MatchTeam_GetSeasonTeam(b), MatchTeam_GetSeasonTeam(a));
    if (Life_IsPlayerInMinors() != 0) {
        r = 0x12;
    }
    if (r != 0x12) {
        mode = 0;
    }
    switch (mode) {
    case 0:
    case 3:
        LifeMatchState_SetLevelStep((s32 *)(arg0 + 0x3AAC), 0, 1);
        break;
    case 1:
        LifeMatchState_SetLevelStep((s32 *)(arg0 + 0x3AAC), 0, 2);
        break;
    }
}
#pragma cplusplus reset
void* fn_1_3041EC(void);
extern u32 fn_1_3041E0(void*);
/* Tells how the user chose to play his matches: in the field or in quick play. */
void Season_GetPlayStyle(void) { fn_1_3041E0(fn_1_3041EC()); }

u32 fn_1_3041E0(void *arg0) { return *(u32 *)arg0 >> 30; }

extern void *fn_1_B1990(void);
extern void MatchState_CreateStadium(void *);
extern void MatchState_CreateClubData(void *);
extern void LifeMatchState_NextStep(void *);
extern void fn_1_304370(void);
extern u8 *gMiniMatch;
extern u32 lbl_1_bss_7900;
extern u32 lbl_1_bss_7904;
void *fn_1_3041EC(void) { return (char *)fn_1_B1990() + 8; }

#pragma use_lmw_stmw on
/* Steps of this scene; the first call fills in their member pointers. */
void LifeMatchState_CreateField(u8 *arg0);
void LifeMatchState_RunLoad(u8 *arg0);
void LifeMatchState_PrepareMatch(u8 *arg0);
void LifeMatchState_RunFaces(u8 *arg0);
void LifeMatchState_RunIntro(void *self);
void LifeMatchState_RunPlay(void *self);
void LifeMatchState_RunLevel(void *p, void *arg1, s32 arg2);

extern void LifeMatchState_ChooseAfterMatch(u8 *arg0);
extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);
s32 lbl_1_data_12305C[1] = { 0 };
s32 lbl_1_data_123060[1] = { 0 };
s32 lbl_1_data_123064[1] = { 0 };
s32 lbl_1_data_123068[1] = { 0 };
s32 lbl_1_data_12306C[1] = { 0 };
s32 lbl_1_data_123070[2] = { 0, 0 };
Step16 lbl_1_data_123078[6] = {
    { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" }
};
Pmf12 lbl_1_data_1230D8 = { 0, -1, (void (*)())LifeMatchState_CreateField };
Pmf12 lbl_1_data_1230E4 = { 0, -1, (void (*)())LifeMatchState_RunLoad };
Pmf12 lbl_1_data_1230F0 = { 0, -1, (void (*)())LifeMatchState_PrepareMatch };
Pmf12 lbl_1_data_1230FC = { 0, -1, (void (*)())LifeMatchState_RunFaces };
Pmf12 lbl_1_data_123108 = { 0, -1, (void (*)())LifeMatchState_RunIntro };
Pmf12 lbl_1_data_123114 = { 0, -1, (void (*)())LifeMatchState_RunPlay };
extern s8 lbl_1_bss_11F9A;
#pragma use_lmw_stmw on
/* Runs an MLB Life match while it is seen in the field. */
void LifeMatchState_RunField(void *self) {
    u8 *arg0 = (u8 *)self;
    if (lbl_1_bss_11F9A == 0) {
        lbl_1_data_123078[0].v = lbl_1_data_1230D8;
        lbl_1_data_123078[1].v = lbl_1_data_1230E4;
        lbl_1_data_123078[2].v = lbl_1_data_1230F0;
        lbl_1_data_123078[3].v = lbl_1_data_1230FC;
        lbl_1_data_123078[4].v = lbl_1_data_123108;
        lbl_1_data_123078[5].v = lbl_1_data_123114;
        lbl_1_bss_11F9A = 1;
    }
    LifeMatchState_RunLevel(arg0 + 0x3AAC, lbl_1_data_123078, 6);
}
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw reset

/* Creates the ballpark, the models and the comments of an MLB Life match. */
void LifeMatchState_CreateField(u8 *arg0) {
    MatchState_CreateStadium(arg0);
    MatchState_CreateCommentary(arg0);
    MatchState_CreateClubData(arg0);
    MatchState_ResetForStart(arg0);
    gMiniMatch[0x1A1] = 1;
    fn_1_304370();
    LifeMatchState_NextStep(arg0 + 0x3AAC);
}

void fn_1_304370(void) {
    lbl_1_bss_7904 = 0;
    lbl_1_bss_7900 = 0;
}

/* Steps of this scene; the first call fills in their member pointers. */
void LifeMatchState_RequestMotionFiles(u8 *arg0);
void LifeMatchState_WaitMotionFiles(u8 *arg0);
void LifeMatchState_RequestPanels(u8 *arg0);
void LifeMatchState_WaitPanels(u8 *arg0);
void LifeMatchState_CreateCutIns(u8 *arg0);
void LifeMatchState_WaitCutIns(u8 *arg0);
void LifeMatchState_RequestLastFiles(u8 *arg0);
void LifeMatchState_WaitLastFiles(u8 *arg0);
void fn_1_304744(void);
void LifeMatchState_RunLevel(void *p, void *arg1, s32 arg2);
s32 LifeMatchState_IsInnerOver(void *arg0, s32 arg1);
void LifeMatchState_NextStep(void *arg0);

s32 lbl_1_data_123120[1] = { 0 };
s32 lbl_1_data_123124[1] = { 0 };
s32 lbl_1_data_123128[1] = { 0 };
s32 lbl_1_data_12312C[1] = { 0 };
s32 lbl_1_data_123130[1] = { 0 };
s32 lbl_1_data_123134[1] = { 0 };
s32 lbl_1_data_123138[1] = { 0 };
s32 lbl_1_data_12313C[1] = { 0 };
s32 lbl_1_data_123140[2] = { 0, 0 };
Step16 lbl_1_data_123148[9] = {
    { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }
};
Pmf12 lbl_1_data_1231D8 = { 0, -1, (void (*)())LifeMatchState_RequestMotionFiles };
Pmf12 lbl_1_data_1231E4 = { 0, -1, (void (*)())LifeMatchState_WaitMotionFiles };
Pmf12 lbl_1_data_1231F0 = { 0, -1, (void (*)())LifeMatchState_RequestPanels };
Pmf12 lbl_1_data_1231FC = { 0, -1, (void (*)())LifeMatchState_WaitPanels };
Pmf12 lbl_1_data_123208 = { 0, -1, (void (*)())LifeMatchState_CreateCutIns };
Pmf12 lbl_1_data_123214 = { 0, -1, (void (*)())LifeMatchState_WaitCutIns };
Pmf12 lbl_1_data_123220 = { 0, -1, (void (*)())LifeMatchState_RequestLastFiles };
Pmf12 lbl_1_data_12322C = { 0, -1, (void (*)())LifeMatchState_WaitLastFiles };
Pmf12 lbl_1_data_123238 = { 0, -1, (void (*)())fn_1_304744 };
extern s8 lbl_1_bss_11F9B;
#pragma use_lmw_stmw on
/* Loads what the field of an MLB Life match needs, step by step. */
void LifeMatchState_RunLoad(u8 *arg0) {
    if (lbl_1_bss_11F9B == 0) {
        lbl_1_data_123148[0].v = lbl_1_data_1231D8;
        lbl_1_data_123148[1].v = lbl_1_data_1231E4;
        lbl_1_data_123148[2].v = lbl_1_data_1231F0;
        lbl_1_data_123148[3].v = lbl_1_data_1231FC;
        lbl_1_data_123148[4].v = lbl_1_data_123208;
        lbl_1_data_123148[5].v = lbl_1_data_123214;
        lbl_1_data_123148[6].v = lbl_1_data_123220;
        lbl_1_data_123148[7].v = lbl_1_data_12322C;
        lbl_1_data_123148[8].v = lbl_1_data_123238;
        lbl_1_bss_11F9B = 1;
    }
    LifeMatchState_RunLevel(arg0 + 0x3AAC, lbl_1_data_123148, 9);
    if (LifeMatchState_IsInnerOver(arg0 + 0x3AAC, 9) != 0) {
        LifeMatchState_NextStep(arg0 + 0x3AAC);
    }
}
#pragma use_lmw_stmw reset

/* Asks for the motions of the players (MLB Life). */
void LifeMatchState_RequestMotionFiles(u8 *arg0)
{
    MotionFiles_Get();
    MotionFiles_RequestShared();
    LifeMatchState_NextStep(arg0 + 0x3AAC);
}

/* Waits until the motions of the players are loaded (MLB Life). */
void LifeMatchState_WaitMotionFiles(u8 *arg0)
{
    MotionFiles_Get();
    if (MotionFiles_WaitShared() != 0) {
        LifeMatchState_NextStep(arg0 + 0x3AAC);
    }
}

void LifeMatchState_NextStep(void *);
/* Asks for the files of the panels (MLB Life). */
void LifeMatchState_RequestPanels(u8 *arg0)
{
    Match_RequestHudFiles();
    LifeMatchState_NextStep(arg0 + 0x3AAC);
}

/* Waits until the files of the panels are loaded (MLB Life). */
void LifeMatchState_WaitPanels(u8 *arg0)
{
    Scene_GetManager();
    if (Scene_AreFilesLoaded() != 0) {
        LifeMatchState_NextStep(arg0 + 0x3AAC);
    }
}

/* Creates the cut-in pictures (MLB Life). */
void LifeMatchState_CreateCutIns(u8 *arg0) {
    extern s8 *Text_GetLanguage(void);
    extern void CutIn_New(void *, s32);
    if (*Text_GetLanguage() == 0) {
        CutIn_New(arg0, 0);
    } else {
        CutIn_New(arg0, 1);
    }
    LifeMatchState_NextStep(arg0 + 0x3AAC);
}

/* Waits until the cut-in pictures are ready (MLB Life). */
void LifeMatchState_WaitCutIns(u8 *arg0) {
    extern s32 CutIn_IsLoaded(void *);
    if (MatchState_GetCutIns() != 0 && CutIn_IsLoaded(MatchState_GetCutIns()) != 0) {
        LifeMatchState_NextStep(arg0 + 0x3AAC);
    }
}

/* Asks for the last files of an MLB Life match. */
void LifeMatchState_RequestLastFiles(u8 *arg0) {
    extern const s32 lbl_1_rodata_25F68[];
    extern const s32 lbl_1_rodata_25F70[];
    MatchState_SetFileLists(arg0, ((u8 *)lbl_1_rodata_25F68), ((u8 *)lbl_1_rodata_25F70));
    MatchState_EnterLoad(arg0);
    LifeMatchState_NextStep(arg0 + 0x3AAC);
}

/* Waits until the last files of an MLB Life match are loaded. */
void LifeMatchState_WaitLastFiles(u8 *arg0)
{
    extern void Ballpark_Show(void *, s32);
    if (MatchState_IsLoadOver() != 0) {
        Ballpark_Show(Stadium_Get(), 1);
        LifeMatchState_NextStep(arg0 + 0x3AAC);
    }
}

void fn_1_304744(void)
{
}

/* Sets the time of day, the view and the uniforms of an MLB Life match. */
void LifeMatchState_PrepareMatch(u8 *arg0) {
    extern void Ballpark_Show(void *, s32);
    extern void MatchState_ResetView(void *);
    extern void LifeMatchState_NextStep(void *);
    Ballpark_Show(Stadium_Get(), 1);
    ((void (*)(void *))MatchState_SetBallparkTime)(arg0);
    MatchState_ResetView(arg0);
    Uniform_BuildForMatch();
    LifeMatchState_NextStep(arg0 + 0x3AAC);
}

extern void LifeMatchState_NextStep(void *);
/* Steps of this scene; the first call fills in their member pointers. */
void LifeMatchState_StartFaces(u8 *arg0);
void LifeMatchState_WaitFaces(u8 *arg0);
void fn_1_304900(void);
void LifeMatchState_RunLevel(void *p, void *arg1, s32 arg2);
s32 LifeMatchState_IsInnerOver(void *arg0, s32 arg1);
void LifeMatchState_NextStep(void *arg0);

s32 lbl_1_data_123244[1] = { 0 };
s32 lbl_1_data_123248[1] = { 0 };
Step16 lbl_1_data_123250[3] = {
    { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }
};
Pmf12 lbl_1_data_123280 = { 0, -1, (void (*)())LifeMatchState_StartFaces };
Pmf12 lbl_1_data_12328C = { 0, -1, (void (*)())LifeMatchState_WaitFaces };
Pmf12 lbl_1_data_123298 = { 0, -1, (void (*)())fn_1_304900 };
extern s8 lbl_1_bss_11F9C;
#pragma use_lmw_stmw on
/* Loads the heads of everybody in an MLB Life match and marks it as being played. */
void LifeMatchState_RunFaces(u8 *arg0) {
    if (lbl_1_bss_11F9C == 0) {
        lbl_1_data_123250[0].v = lbl_1_data_123280;
        lbl_1_data_123250[1].v = lbl_1_data_12328C;
        lbl_1_data_123250[2].v = lbl_1_data_123298;
        lbl_1_bss_11F9C = 1;
    }
    LifeMatchState_RunLevel(arg0 + 0x3AAC, lbl_1_data_123250, 3);
    if (LifeMatchState_IsInnerOver(arg0 + 0x3AAC, 3) != 0) {
        MatchState_SetPhase(arg0, 2);
        LifeMatchState_NextStep(arg0 + 0x3AAC);
    }
}
#pragma use_lmw_stmw reset

/* Starts loading the heads of players, coaches and umpires (MLB Life). */
void LifeMatchState_StartFaces(u8 *arg0)
{
    MatchLooks_Get();
    MatchLooks_StartAll();
    LifeMatchState_NextStep(arg0 + 0x3AAC);
}

/* Waits until the heads are loaded (MLB Life). */
void LifeMatchState_WaitFaces(u8 *arg0)
{
    MatchLooks_Get();
    if (MatchLooks_IsAllDone() != 0) {
        LifeMatchState_NextStep(arg0 + 0x3AAC);
    }
}

void fn_1_304900(void) {
}

extern s32 LifeMatchState_IsInnerOver(void *, s32);
#pragma use_lmw_stmw on
/* Steps of this scene; the first call fills in their member pointers. */
void LifeMatchState_StartIntro(u8 *arg0);
void LifeMatchState_WaitIntro(u8 *arg0);
void fn_1_304A58(void);
void LifeMatchState_RunLevel(void *p, void *arg1, s32 arg2);
s32 LifeMatchState_IsInnerOver(void *arg0, s32 arg1);
void LifeMatchState_NextStep(void *arg0);

s32 lbl_1_data_1232A4[1] = { 0 };
s32 lbl_1_data_1232A8[1] = { 0 };
Step16 lbl_1_data_1232B0[3] = {
    { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }
};
Pmf12 lbl_1_data_1232E0 = { 0, -1, (void (*)())LifeMatchState_StartIntro };
Pmf12 lbl_1_data_1232EC = { 0, -1, (void (*)())LifeMatchState_WaitIntro };
Pmf12 lbl_1_data_1232F8 = { 0, -1, (void (*)())fn_1_304A58 };
extern s8 lbl_1_bss_11F9D;
#pragma use_lmw_stmw on
/* Runs the scene that opens an MLB Life match. */
void LifeMatchState_RunIntro(void *self) {
    u8 *arg0 = (u8 *)self;
    if (lbl_1_bss_11F9D == 0) {
        lbl_1_data_1232B0[0].v = lbl_1_data_1232E0;
        lbl_1_data_1232B0[1].v = lbl_1_data_1232EC;
        lbl_1_data_1232B0[2].v = lbl_1_data_1232F8;
        lbl_1_bss_11F9D = 1;
    }
    LifeMatchState_RunLevel(arg0 + 0x3AAC, lbl_1_data_1232B0, 3);
    if (LifeMatchState_IsInnerOver(arg0 + 0x3AAC, 3) != 0) {
        LifeMatchState_NextStep(arg0 + 0x3AAC);
    }
}
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw reset

void LifeMatchState_NextStep(void *);
/* Starts the scene that opens an MLB Life match. */
void LifeMatchState_StartIntro(u8 *arg0)
{
    MatchState_EnterIntro();
    LifeMatchState_NextStep(arg0 + 0x3AAC);
}

/* Waits until the opening scene ends (MLB Life). */
void LifeMatchState_WaitIntro(u8 *arg0)
{
    if (MatchState_IsIntroOver() != 0) {
        LifeMatchState_NextStep(arg0 + 0x3AAC);
    }
}

void fn_1_304A58(void) {
}

#pragma use_lmw_stmw on
/* Steps of this scene; the first call fills in their member pointers. */
void fn_1_304D58(u8 *arg0);
void LifeMatchState_StartNewFaces(u8 *arg0);
void LifeMatchState_WaitNewFaces(u8 *arg0);
void LifeMatchState_StartPreparation(u8 *arg0);
void LifeMatchState_WaitPreparation(u8 *arg0);
void LifeMatchState_StartPlay(u8 *arg0);
void LifeMatchState_WaitPlay(u8 *arg0);
void LifeMatchState_StartSideChange(u8 *arg0);
void LifeMatchState_WaitSideChange(u8 *arg0);
void LifeMatchState_StartMatchEnd(u8 *arg0);
void LifeMatchState_WaitMatchEnd(u8 *arg0);
void LifeMatchState_StartInjury(u8 *arg0);
void LifeMatchState_WaitInjury(u8 *arg0);
void LifeMatchState_StartPause(u8 *arg0);
void LifeMatchState_WaitPause(u8 *arg0);
void LifeMatchState_StartHandOver(u8 *arg0);
void LifeMatchState_WaitHandOver(u8 *arg0);
void LifeMatchState_GoToQuickPlay(u8 *arg0);
void LifeMatchState_StartReplay(u8 *arg0);
void LifeMatchState_WaitReplay(u8 *arg0);
void LifeMatchState_RunLevel(void *p, void *arg1, s32 arg2);

s32 lbl_1_data_123304[1] = { 0 };
s32 lbl_1_data_123308[1] = { 0 };
s32 lbl_1_data_12330C[1] = { 0 };
s32 lbl_1_data_123310[1] = { 0 };
s32 lbl_1_data_123314[1] = { 0 };
s32 lbl_1_data_123318[1] = { 0 };
s32 lbl_1_data_12331C[1] = { 0 };
s32 lbl_1_data_123320[1] = { 0 };
s32 lbl_1_data_123324[1] = { 0 };
s32 lbl_1_data_123328[1] = { 0 };
s32 lbl_1_data_12332C[1] = { 0 };
s32 lbl_1_data_123330[1] = { 0 };
s32 lbl_1_data_123334[1] = { 0 };
s32 lbl_1_data_123338[1] = { 0 };
s32 lbl_1_data_12333C[1] = { 0 };
s32 lbl_1_data_123340[1] = { 0 };
s32 lbl_1_data_123344[1] = { 0 };
s32 lbl_1_data_123348[1] = { 0 };
s32 lbl_1_data_12334C[1] = { 0 };
s32 lbl_1_data_123350[2] = { 0, 0 };
Step16 lbl_1_data_123358[20] = {
    { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }
};
Pmf12 lbl_1_data_123498 = { 0, -1, (void (*)())fn_1_304D58 };
Pmf12 lbl_1_data_1234A4 = { 0, -1, (void (*)())LifeMatchState_StartNewFaces };
Pmf12 lbl_1_data_1234B0 = { 0, -1, (void (*)())LifeMatchState_WaitNewFaces };
Pmf12 lbl_1_data_1234BC = { 0, -1, (void (*)())LifeMatchState_StartPreparation };
Pmf12 lbl_1_data_1234C8 = { 0, -1, (void (*)())LifeMatchState_WaitPreparation };
Pmf12 lbl_1_data_1234D4 = { 0, -1, (void (*)())LifeMatchState_StartPlay };
Pmf12 lbl_1_data_1234E0 = { 0, -1, (void (*)())LifeMatchState_WaitPlay };
Pmf12 lbl_1_data_1234EC = { 0, -1, (void (*)())LifeMatchState_StartSideChange };
Pmf12 lbl_1_data_1234F8 = { 0, -1, (void (*)())LifeMatchState_WaitSideChange };
Pmf12 lbl_1_data_123504 = { 0, -1, (void (*)())LifeMatchState_StartMatchEnd };
Pmf12 lbl_1_data_123510 = { 0, -1, (void (*)())LifeMatchState_WaitMatchEnd };
Pmf12 lbl_1_data_12351C = { 0, -1, (void (*)())LifeMatchState_StartInjury };
Pmf12 lbl_1_data_123528 = { 0, -1, (void (*)())LifeMatchState_WaitInjury };
Pmf12 lbl_1_data_123534 = { 0, -1, (void (*)())LifeMatchState_StartPause };
Pmf12 lbl_1_data_123540 = { 0, -1, (void (*)())LifeMatchState_WaitPause };
Pmf12 lbl_1_data_12354C = { 0, -1, (void (*)())LifeMatchState_StartHandOver };
Pmf12 lbl_1_data_123558 = { 0, -1, (void (*)())LifeMatchState_WaitHandOver };
Pmf12 lbl_1_data_123564 = { 0, -1, (void (*)())LifeMatchState_GoToQuickPlay };
Pmf12 lbl_1_data_123570 = { 0, -1, (void (*)())LifeMatchState_StartReplay };
Pmf12 lbl_1_data_12357C = { 0, -1, (void (*)())LifeMatchState_WaitReplay };
extern s8 lbl_1_bss_11F9E;
#pragma use_lmw_stmw on
/* Runs the game of an MLB Life match: at-bats, change of sides, pause and end. */
void LifeMatchState_RunPlay(void *self) {
    u8 *arg0 = (u8 *)self;
    if (lbl_1_bss_11F9E == 0) {
        lbl_1_data_123358[0].v = lbl_1_data_123498;
        lbl_1_data_123358[1].v = lbl_1_data_1234A4;
        lbl_1_data_123358[2].v = lbl_1_data_1234B0;
        lbl_1_data_123358[3].v = lbl_1_data_1234BC;
        lbl_1_data_123358[4].v = lbl_1_data_1234C8;
        lbl_1_data_123358[5].v = lbl_1_data_1234D4;
        lbl_1_data_123358[6].v = lbl_1_data_1234E0;
        lbl_1_data_123358[7].v = lbl_1_data_1234EC;
        lbl_1_data_123358[8].v = lbl_1_data_1234F8;
        lbl_1_data_123358[9].v = lbl_1_data_123504;
        lbl_1_data_123358[10].v = lbl_1_data_123510;
        lbl_1_data_123358[11].v = lbl_1_data_12351C;
        lbl_1_data_123358[12].v = lbl_1_data_123528;
        lbl_1_data_123358[13].v = lbl_1_data_123534;
        lbl_1_data_123358[14].v = lbl_1_data_123540;
        lbl_1_data_123358[15].v = lbl_1_data_12354C;
        lbl_1_data_123358[16].v = lbl_1_data_123558;
        lbl_1_data_123358[17].v = lbl_1_data_123564;
        lbl_1_data_123358[18].v = lbl_1_data_123570;
        lbl_1_data_123358[19].v = lbl_1_data_12357C;
        lbl_1_bss_11F9E = 1;
    }
    arg0[0x65] = 1;
    LifeMatchState_RunLevel(arg0 + 0x3AAC, lbl_1_data_123358, 20);
}
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw reset

void fn_1_304D58(u8 *arg0)
{
    LifeMatchState_NextStep(arg0 + 0x3AAC);
}

/* Loads the heads of whoever comes in before an at-bat (MLB Life). */
void LifeMatchState_StartNewFaces(u8 *arg0)
{
    MatchLooks_Get();
    MatchLooks_StartAll();
    LifeMatchState_NextStep(arg0 + 0x3AAC);
}

extern s32 Life_IsPlayerInMinors(void);
extern void Sound_PlayMusic(void *, s32, s32);
/* Waits until those heads are loaded (MLB Life). */
void LifeMatchState_WaitNewFaces(u8 *arg0)
{
    MatchLooks_Get();
    if (MatchLooks_IsAllDone() != 0) {
        if (Life_IsPlayerInMinors() != 0) {
            Sound_PlayMusic(Engine_GetSound(), 0x3C2C, 0);
        }
        LifeMatchState_NextStep(arg0 + 0x3AAC);
    }
}

/* Has the at-bat prepared (MLB Life). */
void LifeMatchState_StartPreparation(u8 *arg0)
{
    MatchState_EnterPreparation();
    LifeMatchState_NextStep(arg0 + 0x3AAC);
}

/* With the at-bat ready starts the game, or goes where it is needed (MLB Life). */
void LifeMatchState_WaitPreparation(u8 *arg0) {
    if (MatchState_IsPreparationOver(arg0) != 0) {
        switch (MatchState_GetResult(arg0)) {
        case 2:
            LifeMatchState_SetStep((s32 *)(arg0 + 0x3AAC), 5);
            break;
        case 3:
            LifeMatchState_SetStep((s32 *)(arg0 + 0x3AAC), 0xB);
            break;
        case 11:
        case 12:
            LifeMatchState_SetStep((s32 *)(arg0 + 0x3AAC), 0xF);
            break;
        }
    }
}

/* Starts the game itself (MLB Life). */
void LifeMatchState_StartPlay(u8 *arg0)
{
    MatchState_EnterPlay();
    LifeMatchState_NextStep(arg0 + 0x3AAC);
}

/* When the game stops, goes to what made it stop: change of sides, end, injury, pause or replay (MLB Life). */
void LifeMatchState_WaitPlay(u8 *arg0) {
    if (MatchState_IsPlayOver(arg0) != 0) {
        switch (MatchState_GetResult(arg0)) {
        case 4:
            LifeMatchState_SetStep((s32 *)(arg0 + 0x3AAC), 7);
            break;
        case 5:
            if (LifeMatchState_HasWonTitle(arg0) != 0) {
                LifeMatchState_SetLevelStep((s32 *)(arg0 + 0x3AAC), 0, 3);
                LifeMatchState_SetLevelStep((s32 *)(arg0 + 0x3AAC), 1, 2);
                Fade_CoverWith(0xc, 0, 0, 0);
            } else {
                LifeMatchState_SetStep((s32 *)(arg0 + 0x3AAC), 9);
            }
            break;
        case 3:
            LifeMatchState_SetStep((s32 *)(arg0 + 0x3AAC), 0xB);
            break;
        case 6:
            LifeMatchState_SetStep((s32 *)(arg0 + 0x3AAC), 0xD);
            break;
        case 10:
            LifeMatchState_SetStep((s32 *)(arg0 + 0x3AAC), 0x12);
            break;
        case 11:
        case 12:
            LifeMatchState_SetStep((s32 *)(arg0 + 0x3AAC), 0xF);
            break;
        }
    }
}

/* Starts the change of sides (MLB Life). */
void LifeMatchState_StartSideChange(u8 *arg0)
{
    MatchState_EnterSideChange();
    LifeMatchState_NextStep(arg0 + 0x3AAC);
}

/* After the change of sides goes to the at-bat or to a substitution (MLB Life). */
void LifeMatchState_WaitSideChange(u8 *arg0) {
    if (MatchState_IsSideChangeOver(arg0) != 0) {
        switch (MatchState_GetResult(arg0)) {
        case 1:
            LifeMatchState_SetStep((s32 *)(arg0 + 0x3AAC), 0);
            break;
        case 7:
            LifeMatchState_SetStep((s32 *)(arg0 + 0x3AAC), 0xD);
            break;
        case 6:
            LifeMatchState_SetStep((s32 *)(arg0 + 0x3AAC), 0xD);
            break;
        }
    }
}

/* Starts the end of an MLB Life match. */
void LifeMatchState_StartMatchEnd(u8 *arg0)
{
    MatchState_EnterMatchEnd();
    LifeMatchState_NextStep(arg0 + 0x3AAC);
}

/* Waits until the end of an MLB Life match is over. */
void LifeMatchState_WaitMatchEnd(u8 *arg0) {
    if (MatchState_IsMatchEndOver(arg0) != 0) {
        LifeMatchState_SetLevelStep((s32 *)(arg0 + 0x3AAC), 0, 5);
    }
}

/* After the last scene of an MLB Life match goes to the debut scene, or on as usual. */
void LifeMatchState_ChooseAfterMatch(u8 *arg0) {
    if (Life_IsDebutDay() != 0) {
        if (Injury_HasPending() != 0) {
            Injury_MarkAllPending();
        }
        Injury_ResolvePending();
        LifeMatchState_SetLevelStep((s32 *)(arg0 + 0x3AAC), 0, 4);
        LifeMatchState_SetLevelStep((s32 *)(arg0 + 0x3AAC), 1, 2);
        Fade_CoverWith(0xc, 0, 0, 0);
        MatchState_NextStep(arg0 + 0x3A70);
    } else {
        MatchState_ChooseAfterMatch(arg0);
        LifeMatchState_SetLevelStep((s32 *)(arg0 + 0x3AAC), 0, 5);
    }
}

/* Starts the scene of an injury (MLB Life). */
void LifeMatchState_StartInjury(u8 *arg0)
{
    MatchState_EnterInjury();
    LifeMatchState_NextStep(arg0 + 0x3AAC);
}

/* After the injury goes to the change of the player or to the at-bat (MLB Life). */
void LifeMatchState_WaitInjury(u8 *arg0) {
    if (MatchState_IsInjuryOver(arg0) != 0) {
        switch (MatchState_GetResult(arg0)) {
        case 1:
            LifeMatchState_SetStep((s32 *)(arg0 + 0x3AAC), 0);
            break;
        case 7:
            LifeMatchState_SetStep((s32 *)(arg0 + 0x3AAC), 0xD);
            break;
        case 6:
            LifeMatchState_SetStep((s32 *)(arg0 + 0x3AAC), 0xD);
            break;
        }
    }
}

/* Opens the pause, or the forced change of an injured player (MLB Life). */
void LifeMatchState_StartPause(u8 *arg0) {
    switch (MatchState_GetResult(arg0)) {
    case 6:
        MatchState_EnterPause(arg0, 0);
        break;
    case 7:
        MatchState_EnterPause(arg0, 1);
        break;
    }
    LifeMatchState_NextStep(arg0 + 0x3AAC);
}

/* After the pause goes on, shows a replay or leaves (MLB Life). */
void LifeMatchState_WaitPause(u8 *arg0) {
    if (MatchState_IsPauseOver(arg0) != 0) {
        MatchState_GetPhase(arg0);
        switch (MatchState_GetResult(arg0)) {
        case 1:
            LifeMatchState_SetStep((s32 *)(arg0 + 0x3AAC), 0);
            break;
        case 2:
            LifeMatchState_SetStep((s32 *)(arg0 + 0x3AAC), 5);
            break;
        case 9:
            LifeMatchState_SetStep((s32 *)(arg0 + 0x3AAC), 0x12);
            break;
        }
    }
}

/* Starts leaving the field for quick play (MLB Life). */
void LifeMatchState_StartHandOver(u8 *arg0) {
    switch (MatchState_GetResult(arg0)) {
    case 11:
        MatchState_EnterHandOver(arg0, 0);
        break;
    case 12:
        MatchState_EnterHandOver(arg0, 1);
        break;
    }
    LifeMatchState_NextStep(arg0 + 0x3AAC);
}

/* Waits until the field is closed and goes to quick play (MLB Life). */
void LifeMatchState_WaitHandOver(u8 *arg0) {
    if (MatchState_IsHandOverOver(arg0) != 0) {
        switch (MatchState_GetResult(arg0)) {
        case 3:
            LifeMatchState_SetStep((s32 *)(arg0 + 0x3AAC), 0xB);
            break;
        case 11:
        case 12:
            LifeMatchState_SetStep((s32 *)(arg0 + 0x3AAC), 0x11);
            break;
        }
    }
}

void MatchState_ReleaseClubData();
void Ballpark_Show(void *, s32);
/* Lets go of the field and opens quick play (MLB Life). */
void LifeMatchState_GoToQuickPlay(u8 *arg0) {
    MatchState_ReleaseCommentary(arg0);
    MatchState_ReleaseClubData(arg0);
    Sound_Post(0x40F);
    MatchState_ReleaseModelMemory(arg0);
    if (MatchState_GetCutIns() != 0) {
        Task_Kill(MatchState_GetCutIns());
    }
    MatchState_ReleaseFiles(arg0);
    Ballpark_Show(Stadium_Get(), 0);
    LifeMatchState_SetLevelStep((s32 *)(arg0 + 0x3AAC), 0, 2);
    LifeMatchState_SetLevelStep((s32 *)(arg0 + 0x3AAC), 1, 1);
}

/* Starts a replay (MLB Life). */
void LifeMatchState_StartReplay(u8 *arg0)
{
    MatchState_EnterReplay();
    LifeMatchState_NextStep(arg0 + 0x3AAC);
}

/* After the replay goes to the change of sides or to the at-bat (MLB Life). */
void LifeMatchState_WaitReplay(u8 *arg0) {
    if (MatchState_IsReplayOver() != 0) {
        switch (MatchState_GetResult(arg0)) {
        case 4:
            LifeMatchState_SetStep((s32 *)(arg0 + 0x3AAC), 7);
            break;
        case 1:
            LifeMatchState_SetStep((s32 *)(arg0 + 0x3AAC), 0);
            break;
        }
    }
}

/* Steps of this scene; the first call fills in their member pointers. */
void LifeMatchState_OpenQuickPlay(u8 *arg0);
void LifeMatchState_ReopenQuickPlay(u8 *arg0);
void LifeMatchState_RunQuickPlayLoad(void *self);
void LifeMatchState_UpdateQuickPlay(u8 *arg0);
void LifeMatchState_RecreateField(u8 *arg0);
void LifeMatchState_RunLoad(u8 *arg0);
void LifeMatchState_RunFaces(u8 *arg0);
void LifeMatchState_EnterField(u8 *arg0);
void LifeMatchState_LeaveQuickPlay(u8 *arg0);
void LifeMatchState_WaitScreen(u8 *arg0);
void fn_1_305D08(void);
void LifeMatchState_RunLevel(void *p, void *arg1, s32 arg2);

s32 lbl_1_data_123588[1] = { 0 };
s32 lbl_1_data_12358C[1] = { 0 };
s32 lbl_1_data_123590[1] = { 0 };
s32 lbl_1_data_123594[1] = { 0 };
s32 lbl_1_data_123598[1] = { 0 };
s32 lbl_1_data_12359C[1] = { 0 };
s32 lbl_1_data_1235A0[1] = { 0 };
s32 lbl_1_data_1235A4[1] = { 0 };
s32 lbl_1_data_1235A8[1] = { 0 };
s32 lbl_1_data_1235AC[1] = { 0 };
s32 lbl_1_data_1235B0[2] = { 0, 0 };
Step16 lbl_1_data_1235B8[11] = {
    { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" }
};
Pmf12 lbl_1_data_123668 = { 0, -1, (void (*)())LifeMatchState_OpenQuickPlay };
Pmf12 lbl_1_data_123674 = { 0, -1, (void (*)())LifeMatchState_ReopenQuickPlay };
Pmf12 lbl_1_data_123680 = { 0, -1, (void (*)())LifeMatchState_RunQuickPlayLoad };
Pmf12 lbl_1_data_12368C = { 0, -1, (void (*)())LifeMatchState_UpdateQuickPlay };
Pmf12 lbl_1_data_123698 = { 0, -1, (void (*)())LifeMatchState_RecreateField };
Pmf12 lbl_1_data_1236A4 = { 0, -1, (void (*)())LifeMatchState_RunLoad };
Pmf12 lbl_1_data_1236B0 = { 0, -1, (void (*)())LifeMatchState_RunFaces };
Pmf12 lbl_1_data_1236BC = { 0, -1, (void (*)())LifeMatchState_EnterField };
Pmf12 lbl_1_data_1236C8 = { 0, -1, (void (*)())LifeMatchState_LeaveQuickPlay };
Pmf12 lbl_1_data_1236D4 = { 0, -1, (void (*)())LifeMatchState_WaitScreen };
Pmf12 lbl_1_data_1236E0 = { 0, -1, (void (*)())fn_1_305D08 };
extern s8 lbl_1_bss_11F9F;
#pragma use_lmw_stmw on
/* Runs an MLB Life match while it is in quick play. */
void LifeMatchState_RunQuickPlay(u8 *arg0) {
    if (lbl_1_bss_11F9F == 0) {
        lbl_1_data_1235B8[0].v = lbl_1_data_123668;
        lbl_1_data_1235B8[1].v = lbl_1_data_123674;
        lbl_1_data_1235B8[2].v = lbl_1_data_123680;
        lbl_1_data_1235B8[3].v = lbl_1_data_12368C;
        lbl_1_data_1235B8[4].v = lbl_1_data_123698;
        lbl_1_data_1235B8[5].v = lbl_1_data_1236A4;
        lbl_1_data_1235B8[6].v = lbl_1_data_1236B0;
        lbl_1_data_1235B8[7].v = lbl_1_data_1236BC;
        lbl_1_data_1235B8[8].v = lbl_1_data_1236C8;
        lbl_1_data_1235B8[9].v = lbl_1_data_1236D4;
        lbl_1_data_1235B8[10].v = lbl_1_data_1236E0;
        lbl_1_bss_11F9F = 1;
    }
    arg0[0x66] = 1;
    LifeMatchState_RunLevel(arg0 + 0x3AAC, lbl_1_data_1235B8, 11);
}
#pragma use_lmw_stmw reset

/* Opens quick play for an MLB Life match, from its beginning. */
void LifeMatchState_OpenQuickPlay(u8 *arg0) {
    fn_1_304370();
    *(void **)(arg0 + 0x3AA8) = fn_1_506554(2, arg0, Engine_GetRootNode(), -1);
    LifeMatchState_SetStep((s32 *)(arg0 + 0x3AAC), 2);
}

/* Opens quick play again, after playing in the field (MLB Life). */
void LifeMatchState_ReopenQuickPlay(u8 *arg0) {
    Fade_SetOpacity((*(const f32 *)lbl_1_rodata_25F78));
    fn_1_304370();
    *(void **)(arg0 + 0x3AA8) = fn_1_506554(3, arg0, Engine_GetRootNode(), -1);
    LifeMatchState_SetStep((s32 *)(arg0 + 0x3AAC), 2);
}

/* Steps of this scene; the first call fills in their member pointers. */
void LifeMatchState_StartQuickPlayLoad(u8 *arg0);
void LifeMatchState_WaitQuickPlayLoad(u8 *arg0);
void fn_1_305998(void);
void LifeMatchState_RunLevel(void *p, void *arg1, s32 arg2);
s32 LifeMatchState_IsInnerOver(void *arg0, s32 arg1);
void LifeMatchState_NextStep(void *arg0);

s32 lbl_1_data_1236EC[1] = { 0 };
s32 lbl_1_data_1236F0[1] = { 0 };
Step16 lbl_1_data_1236F8[3] = {
    { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }
};
Pmf12 lbl_1_data_123728 = { 0, -1, (void (*)())LifeMatchState_StartQuickPlayLoad };
Pmf12 lbl_1_data_123734 = { 0, -1, (void (*)())LifeMatchState_WaitQuickPlayLoad };
Pmf12 lbl_1_data_123740 = { 0, -1, (void (*)())fn_1_305998 };
extern s8 lbl_1_bss_11FA0;
#pragma use_lmw_stmw on
/* Loads the quick play screen and marks an MLB Life match as being played. */
void LifeMatchState_RunQuickPlayLoad(void *self) {
    u8 *arg0 = (u8 *)self;
    extern void QuickPlayScreen_StartBuilding(void *);
    extern void *Engine_GetSound(void);
    extern void Sound_PlayMusic(void *, s32, s32);
    if (lbl_1_bss_11FA0 == 0) {
        lbl_1_data_1236F8[0].v = lbl_1_data_123728;
        lbl_1_data_1236F8[1].v = lbl_1_data_123734;
        lbl_1_data_1236F8[2].v = lbl_1_data_123740;
        lbl_1_bss_11FA0 = 1;
    }
    LifeMatchState_RunLevel(arg0 + 0x3AAC, lbl_1_data_1236F8, 3);
    if (LifeMatchState_IsInnerOver(arg0 + 0x3AAC, 3) != 0) {
        MatchState_SetPhase(arg0, 2);
        QuickPlayScreen_StartBuilding(*(void **)(arg0 + 0x3AA8));
        Sound_PlayMusic(Engine_GetSound(), 0x3C14, 0);
        LifeMatchState_NextStep(arg0 + 0x3AAC);
    }
}
#pragma use_lmw_stmw reset

extern void QuickPlayScreen_StartLoading(void *);
extern s32 fn_1_506668(void *);
extern void Fade_SetOpacity(f32);
extern void *Engine_GetRootNode(void);
extern void *fn_1_506554(s32, void *, void *, s32);
/* Starts loading the quick play screen (MLB Life). */
void LifeMatchState_StartQuickPlayLoad(u8 *arg0) {
    QuickPlayScreen_StartLoading(*(void **)(arg0 + 0x3AA8));
    LoadingSign_Show(1);
    LifeMatchState_NextStep(arg0 + 0x3AAC);
}

/* Waits until the quick play screen is loaded (MLB Life). */
void LifeMatchState_WaitQuickPlayLoad(u8 *arg0) {
    if (fn_1_506668(*(void **)(arg0 + 0x3AA8)) != 0) {
        LoadingSign_Show(0);
        LifeMatchState_NextStep(arg0 + 0x3AAC);
    }
}

void fn_1_305998(void) {
}
void *Announcer_Get(void);
void Announcer_CallMatchEnd(void *);
void *CommentaryTask_Get(void);
void CommentaryTask_CallMatchOver(void *);
void MatchState_SetPhase(void *, s32);
s32 QuickPlay_IsScreenOver(void *);
s32 QuickPlay_WantsField(void *);
s32 QuickPlay_WantsScreen(u8 *);
s32 LifeMatchState_HasWonTitle(u8 *arg0);
void LifeMatchState_SetStep(s32 *p, s32 val);
void LifeMatchState_SetLevelStep(s32 *arg0, s32 arg1, s32 arg2);
int Life_IsDebutDay(void);
void QuickPlayScreen_ReleaseFiles(void *);
void Fade_CoverWith(int, int, int, int);
void *Engine_GetSound(void);
void Sound_FadeOutMusic(void *, s32);
void Task_Kill(void *);
/* Watches quick play: the match may end, go to the field or open another screen (MLB Life). */
void LifeMatchState_UpdateQuickPlay(u8 *self) {
    s32 r;

    if (QuickPlay_IsScreenOver(*(void **)(self + 0x3AA8)) != 0) {
        QuickPlayScreen_ReleaseFiles(*(void **)(self + 0x3AA8));
        Task_Kill(*(void **)(self + 0x3AA8));
        r = Life_IsDebutDay();
        if (LifeMatchState_HasWonTitle(self) != 0) {
            if (CommentaryTask_Get() != 0) {
                CommentaryTask_CallMatchOver(CommentaryTask_Get());
            }
            if (Announcer_Get() != 0) {
                Announcer_CallMatchEnd(Announcer_Get());
            }
            Sound_FadeOutMusic(Engine_GetSound(), 0x408);
            Fade_CoverWith(0xC, 0, 0, 0);
            LifeMatchState_SetLevelStep((s32 *)(self + 0x3AAC), 0, 3);
            LifeMatchState_SetLevelStep((s32 *)(self + 0x3AAC), 1, 0);
        } else if (r != 0) {
            Sound_FadeOutMusic(Engine_GetSound(), 0x408);
            Fade_CoverWith(0xC, 0, 0, 0);
            LifeMatchState_SetLevelStep((s32 *)(self + 0x3AAC), 0, 4);
            LifeMatchState_SetLevelStep((s32 *)(self + 0x3AAC), 1, 0);
        } else {
            MatchState_SetPhase(self, 3);
            LifeMatchState_SetLevelStep((s32 *)(self + 0x3AAC), 0, 5);
        }
    } else if (QuickPlay_WantsField(*(void **)(self + 0x3AA8)) != 0) {
        QuickPlayScreen_ReleaseFiles(*(void **)(self + 0x3AA8));
        Task_Kill(*(void **)(self + 0x3AA8));
        Sound_FadeOutMusic(Engine_GetSound(), 0x408);
        LifeMatchState_SetStep((s32 *)(self + 0x3AAC), 4);
    } else if (QuickPlay_WantsScreen(*(u8 **)(self + 0x3AA8)) != 0) {
        LifeMatchState_SetStep((s32 *)(self + 0x3AAC), 8);
    }
}


/* Creates the ballpark, the models and the comments to go from quick play to the field (MLB Life). */
void LifeMatchState_RecreateField(u8 *arg0) {
    extern void *Announcer_Get(void);
    extern void Announcer_UpdateMatchSetup(void *);
    extern void Announcer_CallSideChange(void *);
    extern void MatchState_CreateClubData(void *);
    MatchState_CreateStadium(arg0);
    MatchState_CreateCommentary(arg0);
    if (Announcer_Get() != 0) {
        Announcer_UpdateMatchSetup(Announcer_Get());
    }
    if (CommentaryTask_Get() != 0) {
        CommentaryTask_AskReset(CommentaryTask_Get());
        CommentaryTask_StartConditions(CommentaryTask_Get());
    }
    MatchState_CreateClubData(arg0);
    MatchState_ResetForReturn(arg0);
    gMatch[0x9B] = 2;
    Sound_PlayEffect(Engine_GetSound(), 0x2084);
    if (Announcer_Get() != 0) {
        Announcer_CallSideChange(Announcer_Get());
    }
    LifeMatchState_NextStep(arg0 + 0x3AAC);
    LoadingSign_Show(1);
}

/* With everything loaded goes to the at-bat in the field (MLB Life). */
void LifeMatchState_EnterField(u8 *arg0) {
    LoadingSign_Show(0);
    ((void (*)(void *))MatchState_SetBallparkTime)(arg0);
    Uniform_BuildForMatch();
    LifeMatchState_SetLevelStep((s32 *)(arg0 + 0x3AAC), 0, 1);
    LifeMatchState_SetLevelStep((s32 *)(arg0 + 0x3AAC), 1, 5);
    LifeMatchState_SetLevelStep((s32 *)(arg0 + 0x3AAC), 2, 0);
}

/* Closes quick play and opens the screen the user asked for (MLB Life). */
void LifeMatchState_LeaveQuickPlay(u8 *arg0) {
    u32 v = QuickPlay_GetAskedScreen(*(u8 **)(arg0 + 0x3AA8));
    QuickPlayScreen_ReleaseFiles(*(void **)(arg0 + 0x3AA8));
    Task_Kill(*(void **)(arg0 + 0x3AA8));
    MatchSub_SaveBackup();
    Scene_RequestChange(Scene_GetManager(), v);
    LifeMatchState_NextStep(arg0 + 0x3AAC);
}

/* Back from that screen applies the changes and opens quick play again (MLB Life). */
void LifeMatchState_WaitScreen(u8 *arg0) {
    extern void *Scene_GetManager(void);
    Scene_GetManager();
    if (Scene_IsMatchBack() != 0) {
        Match_RefreshFielders();
        LineupChange_Resolve(arg0 + 0x5C);
        LifeMatchState_SetStep((s32 *)(arg0 + 0x3AAC), 1);
    }
}

void fn_1_305D08(void) {
}

extern s8 lbl_1_bss_11FA1;
extern void LifeMatchState_RunLevel(void *, void *, s32);
#pragma cplusplus on
extern "C" void LifeMatchState_RunLevel(void *, void *, s32);
#pragma use_lmw_stmw on
/* Steps of this scene; the first call fills in their member pointers. */
extern "C" void LifeMatchState_CreateSceneField(u8 *arg0);
extern "C" void LifeMatchState_PrepareSceneField(u8 *arg0);
extern "C" void LifeMatchState_CloseMatchViews(u8 *arg0);
extern "C" void LifeMatchState_OpenCelebration(u8 *arg0);
extern "C" void LifeMatchState_WaitCelebrationFiles(u8 *arg0);
extern "C" void LifeMatchState_StartCelebration(u8 *arg0);
extern "C" void LifeMatchState_WaitCelebration(u8 *arg0);
extern "C" void LifeMatchState_CloseCelebration(u8 *arg0);
extern "C" void LifeMatchState_RunLevel(void *p, void *arg1, s32 arg2);

s32 lbl_1_data_12374C[1] = { 0 };
s32 lbl_1_data_123750[1] = { 0 };
s32 lbl_1_data_123754[1] = { 0 };
s32 lbl_1_data_123758[1] = { 0 };
s32 lbl_1_data_12375C[1] = { 0 };
s32 lbl_1_data_123760[1] = { 0 };
s32 lbl_1_data_123764[1] = { 0 };
s32 lbl_1_data_123768[2] = { 0, 0 };
Step16 lbl_1_data_123770[8] = {
    { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }
};
Pmf12 lbl_1_data_1237F0 = { 0, -1, (void (*)())LifeMatchState_CreateSceneField };
Pmf12 lbl_1_data_1237FC = { 0, -1, (void (*)())LifeMatchState_PrepareSceneField };
Pmf12 lbl_1_data_123808 = { 0, -1, (void (*)())LifeMatchState_CloseMatchViews };
Pmf12 lbl_1_data_123814 = { 0, -1, (void (*)())LifeMatchState_OpenCelebration };
Pmf12 lbl_1_data_123820 = { 0, -1, (void (*)())LifeMatchState_WaitCelebrationFiles };
Pmf12 lbl_1_data_12382C = { 0, -1, (void (*)())LifeMatchState_StartCelebration };
Pmf12 lbl_1_data_123838 = { 0, -1, (void (*)())LifeMatchState_WaitCelebration };
Pmf12 lbl_1_data_123844 = { 0, -1, (void (*)())LifeMatchState_CloseCelebration };
extern "C" s8 lbl_1_bss_11FA1;
#pragma use_lmw_stmw on
/* Runs the celebration of a title won in an MLB Life match. */
extern "C" void LifeMatchState_RunCelebration(u8 *arg0) {
    if (lbl_1_bss_11FA1 == 0) {
        lbl_1_data_123770[0].v = lbl_1_data_1237F0;
        lbl_1_data_123770[1].v = lbl_1_data_1237FC;
        lbl_1_data_123770[2].v = lbl_1_data_123808;
        lbl_1_data_123770[3].v = lbl_1_data_123814;
        lbl_1_data_123770[4].v = lbl_1_data_123820;
        lbl_1_data_123770[5].v = lbl_1_data_12382C;
        lbl_1_data_123770[6].v = lbl_1_data_123838;
        lbl_1_data_123770[7].v = lbl_1_data_123844;
        lbl_1_bss_11FA1 = 1;
    }
    LifeMatchState_RunLevel(arg0 + 0x3AAC, lbl_1_data_123770, 8);
}
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

/* With the picture covered creates the ballpark again for the scene after the match (MLB Life). */
void LifeMatchState_CreateSceneField(u8 *arg0) {
    extern void MatchState_CreateClubData(void *);
    if (Fade_IsRunning() == 0) {
        MatchState_CreateStadium(arg0);
        MatchState_CreateCommentary(arg0);
        MatchState_CreateClubData(arg0);
        LifeMatchState_NextStep(arg0 + 0x3AAC);
        LoadingSign_Show(1);
    }
}

void MatchState_SetBallparkTime(void);
void Uniform_BuildForMatch(void);
/* Gives that ballpark its time of day and the uniforms (MLB Life). */
void LifeMatchState_PrepareSceneField(u8 *arg0)
{
    MatchState_SetBallparkTime();
    Uniform_BuildForMatch();
    LifeMatchState_NextStep(arg0 + 0x3AAC);
}

/* Closes the replay recorder and the views of the match before that scene (MLB Life). */
void LifeMatchState_CloseMatchViews(u8 *arg0)
{
    extern u8 *gMatch;
    extern void MatchState_ReleaseReplay(void);
    extern void AtBat_CloseScene(void);
    extern void PlayTask_Close(void);
    extern void *AtBatScene_Get(void);
    extern void *Play_GetScene(void);
    extern void Ballpark_ShowFinalScore(void);
    if (Fade_IsRunning() == 0) {
        if (Replay_Get() != 0) {
            MatchState_ReleaseReplay();
        }
        if (gMatch[0x2B] == 1) {
            AtBat_CloseScene();
        } else {
            PlayTask_Close();
        }
        if (AtBatScene_Get() != 0 || Play_GetScene() != 0) {
            return;
        }
        MatchState_ReleaseFiles(arg0);
        Stadium_Get();
        Ballpark_ShowFinalScore();
        LifeMatchState_NextStep(arg0 + 0x3AAC);
    }
}

void *Celebration_Get(void);
s32 Celebration_IsLoaded(u8 *arg0);
/* Opens the celebration of the title (MLB Life). */
void LifeMatchState_OpenCelebration(u8 *arg0)
{
    extern void Celebration_Open(u8 *, s32, s32);
    Celebration_Open(arg0, 0, 0);
    LifeMatchState_NextStep(arg0 + 0x3AAC);
}

/* Waits until the celebration is loaded (MLB Life). */
void LifeMatchState_WaitCelebrationFiles(u8 *arg0)
{
    if (Celebration_IsLoaded(Celebration_Get()) != 0) {
        LifeMatchState_NextStep(arg0 + 0x3AAC);
    }
}

/* Tells whether the celebration has its files. */
s32 Celebration_IsLoaded(u8 *arg0)
{
    return *(s32 *)(arg0 + 0x1A10) >= 1;
}
void* Celebration_Get(void);
void fn_1_306200(u8 *arg0, s32 arg1);
void fn_1_306208(u8 *arg0, s32 arg1);
void fn_1_306210(u8 *arg0, s32 arg1);
void LifeMatchState_NextStep(void *arg0);
s32 Season_GetYearIndex();
void Ballpark_Show(void *, s32);
typedef struct { f32 x; f32 y; } V306014;
V306014 Ballpark_GetDugoutSpot();
void Celebration_SetTeam();
void Celebration_SetTitle();
void Celebration_SetLastPitcher();
void Celebration_Start();
void *Stadium_Get(void);
void Fade_UncoverFrom();
void LoadingSign_Show(s32);
extern const s32 lbl_1_rodata_25F78[];
#pragma opt_optimizecontrolflow off
/* Tells the celebration who won, which title and which year, and starts it (MLB Life). */
void LifeMatchState_StartCelebration(u8 *self) {
    s32 kind;
    u8 *p;
    V306014 v;
    s32 n;

    LoadingSign_Show(0);
    Ballpark_Show(Stadium_Get(), 1);
    if ((s32)self[0x3AE4] == 2) goto k2;
    if ((s32)self[0x3AE4] == 3) goto k3;
    if ((s32)self[0x3AE4] == 4) goto k4;
    kind = 0;
    goto done;
k2:
    kind = 1;
    goto done;
k3:
    kind = 2;
    goto done;
k4:
    kind = 3;
done:
    if (*(u16 *)(gGameState + 4) != 0) {
        p = gMatch + 0xF74;
    } else {
        p = gMatch + 0x6D8;
    }
    v = Ballpark_GetDugoutSpot(Stadium_Get(), 0);
    if (*(u8 **)(gMatch + 0x78) == p) {
        fn_1_306200(Celebration_Get(), 1);
        if (v.x > (*(const f32 *)lbl_1_rodata_25F78)) {
            fn_1_306208(Celebration_Get(), 1);
        } else {
            fn_1_306208(Celebration_Get(), 0);
        }
    } else {
        if (*(u32 *)(gMatch + 0x19EFC) == *(u32 *)(gMatch + 0x19EF0)) {
            fn_1_306200(Celebration_Get(), 0);
            Celebration_SetLastPitcher(Celebration_Get(), *(s16 *)(gMatch + 0x3B0));
        } else {
            fn_1_306200(Celebration_Get(), 1);
        }
        if (v.x > (*(const f32 *)lbl_1_rodata_25F78)) {
            fn_1_306208(Celebration_Get(), 0);
        } else {
            fn_1_306208(Celebration_Get(), 1);
        }
    }
    Celebration_SetTitle(Celebration_Get(), kind);
    Celebration_SetTeam(Celebration_Get(), *(u8 **)(gMatch + 0x78));
    n = Season_GetYearIndex();
    fn_1_306210(Celebration_Get(), n + 0x7D8);
    Celebration_Start(Celebration_Get());
    Fade_UncoverFrom(0xC, 0, 0, 0);
    LifeMatchState_NextStep(self + 0x3AAC);
}
#pragma opt_optimizecontrolflow reset


void* Celebration_Get(void);
extern void* lbl_1_bss_259B8[];
/* Gives the celebration of a title. */
void* Celebration_Get(void) { return lbl_1_bss_259B8[0]; }

void fn_1_306200(u8 *arg0, s32 arg1) {
    *(s32 *)(arg0 + 0x1A14) = arg1;
}

void fn_1_306208(u8 *arg0, s32 arg1) {
    *(s32 *)(arg0 + 0x1A1C) = arg1;
}

void fn_1_306210(u8 *arg0, s32 arg1) {
    *(s32 *)(arg0 + 0x1A18) = arg1;
}

s32 FieldScene_IsOver();
/* Waits until the celebration ends (MLB Life). */
void LifeMatchState_WaitCelebration(u8 *arg0)
{
    Celebration_Get();
    if (FieldScene_IsOver() != 0) {
        LifeMatchState_NextStep(arg0 + 0x3AAC);
    }
}

/* Closes the celebration of the title; on the debut day goes on to its scene. */
void LifeMatchState_CloseCelebration(u8 *arg0) {
    if (Fade_IsRunning() == 0) {
        void *p = Celebration_Get();
        if (p != 0) {
            Task_Kill(p);
        }
        if (Life_IsDebutDay() != 0) {
            LifeMatchState_SetLevelStep((s32 *)(arg0 + 0x3AAC), 0, 4);
            LifeMatchState_SetLevelStep((s32 *)(arg0 + 0x3AAC), 1, 3);
        } else {
            MatchState_ReleaseCommentary(arg0);
            ((void (*)(void *))MatchState_ReleaseClubData)(arg0);
            MatchState_SetPhase(arg0, 3);
            LifeMatchState_SetLevelStep((s32 *)(arg0 + 0x3AAC), 0, 5);
        }
    }
}

#pragma use_lmw_stmw on
/* Steps of this scene; the first call fills in their member pointers. */
void LifeMatchState_CreateSceneField(u8 *arg0);
void LifeMatchState_PrepareSceneField(u8 *arg0);
void LifeMatchState_CloseMatchViews(u8 *arg0);
void LifeMatchState_OpenDebutScene(u8 *arg0);
void LifeMatchState_WaitDebutScene(u8 *arg0);
void LifeMatchState_CloseDebutScene(u8 *arg0);
void LifeMatchState_RunLevel(void *p, void *arg1, s32 arg2);

s32 lbl_1_data_123850[1] = { 0 };
s32 lbl_1_data_123854[1] = { 0 };
s32 lbl_1_data_123858[1] = { 0 };
s32 lbl_1_data_12385C[1] = { 0 };
s32 lbl_1_data_123860[1] = { 0 };
Step16 lbl_1_data_123868[6] = {
    { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" }
};
Pmf12 lbl_1_data_1238C8 = { 0, -1, (void (*)())LifeMatchState_CreateSceneField };
Pmf12 lbl_1_data_1238D4 = { 0, -1, (void (*)())LifeMatchState_PrepareSceneField };
Pmf12 lbl_1_data_1238E0 = { 0, -1, (void (*)())LifeMatchState_CloseMatchViews };
Pmf12 lbl_1_data_1238EC = { 0, -1, (void (*)())LifeMatchState_OpenDebutScene };
Pmf12 lbl_1_data_1238F8 = { 0, -1, (void (*)())LifeMatchState_WaitDebutScene };
Pmf12 lbl_1_data_123904 = { 0, -1, (void (*)())LifeMatchState_CloseDebutScene };
extern s8 lbl_1_bss_11FA2;
#pragma use_lmw_stmw on
/* Runs the scene after your player's first match in the majors. */
void LifeMatchState_RunDebut(void *self) {
    u8 *arg0 = (u8 *)self;
    if (lbl_1_bss_11FA2 == 0) {
        lbl_1_data_123868[0].v = lbl_1_data_1238C8;
        lbl_1_data_123868[1].v = lbl_1_data_1238D4;
        lbl_1_data_123868[2].v = lbl_1_data_1238E0;
        lbl_1_data_123868[3].v = lbl_1_data_1238EC;
        lbl_1_data_123868[4].v = lbl_1_data_1238F8;
        lbl_1_data_123868[5].v = lbl_1_data_123904;
        lbl_1_bss_11FA2 = 1;
    }
    LifeMatchState_RunLevel(arg0 + 0x3AAC, lbl_1_data_123868, 6);
}
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw reset

/* Opens the scene of the debut. */
void LifeMatchState_OpenDebutScene(u8 *arg0) {
    extern void LifeDebutScene_Open(void *, s32);
    extern void Ballpark_Show(void *, s32);
    LifeDebutScene_Open(arg0, 0);
    Ballpark_Show(Stadium_Get(), 1);
    LifeMatchState_NextStep(arg0 + 0x3AAC);
}

s32 FieldScene_IsOver();
/* Waits until the scene of the debut ends. */
void LifeMatchState_WaitDebutScene(u8 *arg0)
{
    LifeDebutScene_Get();
    if (FieldScene_IsOver() != 0) {
        LifeMatchState_NextStep(arg0 + 0x3AAC);
    }
}

/* Closes the scene of the debut and the match. */
void LifeMatchState_CloseDebutScene(u8 *arg0) {
    if (Fade_IsRunning() == 0) {
        void *p = LifeDebutScene_Get();
        if (p != 0) {
            Task_Kill(p);
        }
        MatchState_ReleaseCommentary(arg0);
        MatchState_ReleaseClubData(arg0);
        MatchState_SetPhase(arg0, 3);
        LifeMatchState_SetLevelStep((s32 *)(arg0 + 0x3AAC), 0, 5);
    }
}

void fn_1_3064EC(void) {
}

/* Prepares the counters of states and steps (MLB Life). */
void LifeMatchState_CreateSteps(s32 *arg0) {
    s32 i;
    arg0[0] = 0;
    arg0[4] = -1;
    for (i = 1; i < 4; i++) {
        arg0[i] = 0;
        arg0[i + 4] = -1;
        arg0[i + 7] = 0;
        arg0[i + 10] = -1;
    }
}

/* Takes apart the counters of states and steps (MLB Life). */
int LifeMatchState_DestroySteps(int arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete((void *)arg0);
        }
    }
    return arg0;
}

void fn_1_306574(int* arg0, int arg1) { *arg0 = arg1; }

/* Goes to a given step of the present level (MLB Life). */
void LifeMatchState_SetStep(s32 *p, s32 val)
{
    s32 i;

    p[p[4] + 1] = val;
    for (i = p[4] + 1; i < 3; i++) {
        p[i + 1] = 0;
    }
}

/* Goes to the next step of the present level (MLB Life). */
void LifeMatchState_NextStep(void *arg0) {
    s32 *p = arg0;
    s32 i;
    p[p[4] + 1]++;
    for (i = p[4] + 1; i < 3; i++) {
        p[i + 1] = 0;
    }
}

void LifeMatchState_SetLevelStep(s32 *, s32, s32);
/* Goes to a given step of a given level (MLB Life). */
void LifeMatchState_SetLevelStep(s32 *arg0, s32 arg1, s32 arg2) {
    s32 i;
    arg0[arg1 + 1] = arg2;
    for (i = arg1 + 1; i < 3; i++) {
        arg0[i + 1] = 0;
    }
}

#pragma cplusplus on
/* Runs the step of the next level (MLB Life). */
extern "C" void LifeMatchState_RunLevel(void *p, void *arg1, s32 arg2) {
    SeqSm41D334 *arg0 = (SeqSm41D334 *)p;
    SeqStep41D334 *steps = (SeqStep41D334 *)arg1;
    s32 v;
    arg0->index++;
    v = arg0->count[arg0->index];
    arg0->cur[arg0->index] = v;
    arg0->steps[arg0->index] = steps;
    arg0->mode[arg0->index] = arg2;
    (arg0->owner->*(steps[v].fn))();
    arg0->cur[arg0->index] = -1;
    arg0->steps[arg0->index] = 0;
    arg0->mode[arg0->index] = -1;
    arg0->index--;
}
#pragma cplusplus reset

/* Tells whether the steps inside this one have reached the last (MLB Life). */
s32 LifeMatchState_IsInnerOver(void *arg0, s32 arg1) {
    s32 LifeMatchState_HasStepChanged(void *);
    s32 LifeMatchState_GetInnerStep(void *);
    if (LifeMatchState_HasStepChanged(arg0) != 0 || arg1 - 1 != LifeMatchState_GetInnerStep(arg0)) {
        return 0;
    }
    return 1;
}

/* Tells the step of the level inside (MLB Life). */
s32 LifeMatchState_GetInnerStep(void *arg0) {
    u32 i = M2C_FIELD(arg0, s32 *, 0x10) + 1;
    return ((s32 *)((u8 *)arg0 + 4))[i];
}

#pragma optimize_for_size on
#pragma use_lmw_stmw off
/* Tells whether a step was changed during this frame (MLB Life). */
s32 LifeMatchState_HasStepChanged(void *arg0) {
    s32 *p = arg0;
    s32 n = p[4];
    s32 i;
    if (n == -1) {
        return 0;
    }
    for (i = 0; i <= n; i++, p++) {
        if (p[5] != p[1]) {
            return 1;
        }
    }
    return 0;
}
#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

#pragma cplusplus on
extern "C" {
}

const s32 lbl_1_rodata_25F68[2] = { 0, 0 };
const s32 lbl_1_rodata_25F70[2] = { 1707, 0 };
const s32 lbl_1_rodata_25F78[2] = { 0, 0 };
void *lbl_1_data_123910[10] = {
    0, 0, (void *)LifeMatchState_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)LifeMatchState_Update,
    (void *)LifeMatchState_Release, (void *)LifeMatchState_Init, (void *)LifeMatchState_GetHudFiles,
    (void *)LifeMatchState_ChooseAfterMatch
};
s8 lbl_1_bss_11F98;
s8 lbl_1_bss_11F99;
s8 lbl_1_bss_11F9A;
s8 lbl_1_bss_11F9B;
s8 lbl_1_bss_11F9C;
s8 lbl_1_bss_11F9D;
s8 lbl_1_bss_11F9E;
s8 lbl_1_bss_11F9F;
s8 lbl_1_bss_11FA0;
s8 lbl_1_bss_11FA1;
s8 lbl_1_bss_11FA2;
u8 lbl_1_bss_11FA3[5];
