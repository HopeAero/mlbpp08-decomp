/* Functions from 0x002DEA34 to 0x00330F84 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#pragma dont_reuse_strings on   /* every empty name of the step tables is its own object */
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
extern void *lbl_1_data_122EB0[];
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


/* Files that the screen keeps loaded: the last two are the logos of both teams (the second one is 0 when they are the same). */
s32 screenFiles301C[9] = { 120, 2030, 1673, 1120, 3037, 213, 0, 0, 0 };
/* Gives the list of files of the panels of a match. */
u8 *MatchLoad_GetHudFiles(void) {
    return (u8 *)screenFiles301C;
}

extern s32 *MatchLoad_Create(s32 *);
#pragma cplusplus on
/* Creates the match of a mode, only once. */
extern "C" void *MatchLoad_Open(void *arg0, void *arg1, s32 arg2) {
    void *p = gMatchLoad[0];
    if (p == 0) {
        p = Memory_New(0x8F4);
        if (p != 0) {
            p = MatchLoad_Create((s32 *)p);
        }
        gMatchLoad[0] = p;
        if (p != 0) {
            if (((V301C1C *)p)->v1C(arg0) == 0) {
                if (gMatchLoad[0] != 0) {
                    Task_Kill(gMatchLoad[0]);
                    gMatchLoad[0] = 0;
                }
                return 0;
            }
            Task_Start(gMatchLoad[0], arg1, arg2);
        }
        p = gMatchLoad[0];
    }
    return p;
}
#pragma cplusplus reset

/* Gives the match loader, the object that owns the match. */
s32 MatchLoad_Get() { return (s32)gMatchLoad[0]; }

extern void *gMatchLoad[];
/* Tells whether the match goes on, ended or was abandoned. */
s32 MatchLoad_GetEnd(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x40);
}

extern int MatchLoad_DestroySteps(int, int);
extern void *MatchCrew_Destroy(void *, s32);
extern void *MatchFiles_Destroy(void *, s32);
extern void MatchLoad_RunStates(u8 *);
/* Gives the coaches, umpires and bench players made up for the match. */
void *MatchLoad_GetCrew(void *arg0) {
    return (u8 *)arg0 + 0x4C;
}

/* Tells whether the match is being shown in the field. */
void *MatchLoad_IsOnField(s32 *arg0) {
    void *p = (void *)arg0[0xF];
    if (p != NULL) {
        return fn_1_2F0A34(p);
    }
    return NULL;
}

extern void *fn_1_2F0A3C(void *);
/* Tells whether the match is in the quick play screen. */
void *MatchLoad_IsInQuickPlay(s32 *arg0) {
    void *p = (void *)arg0[0xF];
    if (p != NULL) {
        return fn_1_2F0A3C(p);
    }
    return NULL;
}

s32 fn_1_301D38(s32 *arg0) { return arg0[0x228]; }

s32 fn_1_301D40(s32 *arg0) { return arg0[0x229]; }

/* Prepares the match loader. */
s32 *MatchLoad_Create(s32 *arg0) {
    UpdateTask_Create(arg0);
    arg0[0] = (s32)((u8 *)lbl_1_data_122EB0);
    arg0[0xE] = -1;
    arg0[0xF] = 0;
    arg0[0x10] = 0;
    MatchFiles_Create(arg0 + 0x11);
    arg0[0x12] = 1;
    MatchCrew_Create(arg0 + 0x13);
    arg0[0x226] = 0;
    arg0[0x227] = 0;
    arg0[0x228] = 0;
    arg0[0x229] = 0;
    MatchLoad_CreateSteps(arg0 + 0x22F);
    arg0[0x22A] = 0;
    arg0[0x22B] = 0;
    arg0[0x22C] = 0;
    arg0[0x22D] = 0;
    arg0[0x22E] = 0;
    fn_1_3034DC((int *)(arg0 + 0x22F), (int)arg0);
    return arg0;
}

/* Takes apart the match loader. */
void *MatchLoad_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        gMatchLoad[0] = 0;
        MatchLoad_DestroySteps((int)((u8 *)arg0 + 0x8BC), -1);
        MatchCrew_Destroy((u8 *)arg0 + 0x4C, -1);
        MatchFiles_Destroy((u8 *)arg0 + 0x44, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern s32 fn_80020208(void *);
extern void Sound_LoadGroup(void *, s32);
extern void fn_1_DA874(void);
extern BOOL MatchFiles_IsRequested(s32 *);
extern void MatchFiles_Release(s32 *);
extern void ModelFiles_ReleaseList(void *, s32);
extern void MotionFiles_ReleaseForMatchLoad(void *);
/* One frame of the match loader. */
void MatchLoad_Update(u8 *arg0) {
    MatchLoad_RunStates(arg0);
}

#pragma cplusplus on
/* Lets go of the files, layers and effects of the match. */
extern "C" void MatchLoad_Release(u8 *arg0) {
    s32 i;
    u32 j;
    s32 *p;
    if (fn_80020208(Engine_GetSound()) != 1) {
        Sound_LoadGroup(Engine_GetSound(), 1);
    }
    Scene_GetManager();
    fn_1_DA874();
    if (MatchFiles_IsRequested((s32 *)(arg0 + 0x44)) != 0) {
        MatchFiles_Release((s32 *)(arg0 + 0x44));
    }
    ModelFiles_ReleaseList(ModelFiles_Get(), *(s32 *)(arg0 + 0x48));
    MotionFiles_ReleaseForMatchLoad(MotionFiles_Get());
    for (i = 0; i < 5; i++) {
        ObjVt31F114 *o = *(ObjVt31F114 **)(arg0 + 0x8A8);
        if (o != 0) {
            if (o != 0) {
                o->vf08(1);
            }
            *(ObjVt31F114 **)(arg0 + 0x8A8) = 0;
        }
        arg0 += 4;
    }
    p = screenFiles301C;
    for (j = 0; j < 9; j++) {
        if (FileLoader_IsLoaded(Engine_GetFiles(), *p) != 0) {
            FileLoader_Release(Engine_GetFiles(), *p);
        }
        p++;
    }
}
#pragma cplusplus reset

void *MatchLoad_CreateNode(void *);
/* Notes the mode of the match and makes the nodes it hangs from. */
s32 MatchLoad_Init(u8 *arg0, s32 arg1) {
    *(s32 *)(arg0 + 0x38) = arg1;
    *(void **)(arg0 + 0x89C) = MatchLoad_CreateNode(arg0);
    *(void **)(arg0 + 0x8A0) = MatchLoad_CreateNode(arg0);
    *(void **)(arg0 + 0x8A4) = MatchLoad_CreateNode(arg0);
    return 1;
}

/* Creates an empty task to hang other things from. */
void *MatchLoad_CreateNode(void *arg0) {
    void *p = Memory_New(0x38);
    if (p != 0) {
        p = UpdateTask_Create(p);
    }
    if (p != 0) {
        p = Task_Start(p, arg0, -1);
    }
    return p;
}

/* Gives one of the five drawing layers of the match. */
s32 MatchLoad_GetLayer(u8 *arg0, s32 arg1) {
    s32 v = ((s32 *)(arg0 + 0x8A8))[arg1];
    if (v == 0) {
        v = 0;
    }
    return v;
}

#pragma cplusplus on
#pragma push
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma inline_depth(8)
extern "C" void MatchLoad_RunLevel(void *, void *, s32);
#pragma cplusplus off
extern s8 lbl_1_bss_11F8C;
extern void MatchLoad_RunLevel(void *, void *, s32);
extern s32 MatchLoad_IsInnerOver(void *, s32);
extern void MatchLoad_NextStep(void *);
void MatchLoad_StartLoading(u8 *arg0);
void MatchLoad_RunSounds(u8 *arg0);
void MatchLoad_RunSpareState(u8 *arg0);
void MatchLoad_RunModelFiles(u8 *arg0);
void MatchLoad_RunHudFiles(u8 *arg0);
void MatchLoad_RunMatch(u8 *);
void MatchLoad_RunEnd(u8 *arg0);
void MatchLoad_RunQuit(u8 *arg0);
typedef struct Pmf_302040 { s32 delta; s32 index; void (*fn)(); } Pmf_302040;
typedef struct Step_302040 { Pmf_302040 v; const char *name; } Step_302040;
#pragma explicit_zero_data on
Step_302040 lbl_1_data_1228B8[8] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf_302040 firstStep_302040_0 = { 0, -1, (void (*)())MatchLoad_StartLoading };
Pmf_302040 firstStep_302040_1 = { 0, -1, (void (*)())MatchLoad_RunSounds };
Pmf_302040 firstStep_302040_2 = { 0, -1, (void (*)())MatchLoad_RunSpareState };
Pmf_302040 firstStep_302040_3 = { 0, -1, (void (*)())MatchLoad_RunModelFiles };
Pmf_302040 firstStep_302040_4 = { 0, -1, (void (*)())MatchLoad_RunHudFiles };
Pmf_302040 firstStep_302040_5 = { 0, -1, (void (*)())MatchLoad_RunMatch };
Pmf_302040 firstStep_302040_6 = { 0, -1, (void (*)())MatchLoad_RunEnd };
Pmf_302040 firstStep_302040_7 = { 0, -1, (void (*)())MatchLoad_RunQuit };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw on
#pragma pool_data on
/* Runs the life of a match: loading, playing and closing. */
void MatchLoad_RunStates(u8 *arg0) {
    if (!lbl_1_bss_11F8C) {
        lbl_1_data_1228B8[0].v = firstStep_302040_0;
        lbl_1_data_1228B8[1].v = firstStep_302040_1;
        lbl_1_data_1228B8[2].v = firstStep_302040_2;
        lbl_1_data_1228B8[3].v = firstStep_302040_3;
        lbl_1_data_1228B8[4].v = firstStep_302040_4;
        lbl_1_data_1228B8[5].v = firstStep_302040_5;
        lbl_1_data_1228B8[6].v = firstStep_302040_6;
        lbl_1_data_1228B8[7].v = firstStep_302040_7;
        lbl_1_bss_11F8C = 1;
    }
    MatchLoad_RunLevel(arg0 + 0x8BC, lbl_1_data_1228B8, 8);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma pop
#pragma cplusplus reset

/* Shows the loading sign and drops the files of the menu. */
void MatchLoad_StartLoading(u8 *arg0) {
    extern void *Scene_GetManager(void);
    extern void fn_1_DA874(void);
    extern void LoadingSign_Show(s32);
    extern void MatchLoad_NextStep(void *);
    Scene_GetManager();
    fn_1_DA874();
    LoadingSign_Show(1);
    MatchLoad_NextStep(arg0 + 0x8BC);
}

#pragma cplusplus on
#pragma push
#pragma cplusplus off
extern s8 lbl_1_bss_11F8D;
extern void MatchLoad_RunLevel(void *, void *, s32);
extern s32 MatchLoad_IsInnerOver(void *, s32);
extern void MatchLoad_NextStep(void *);
void MatchLoad_RequestMatchSounds(u8 *arg0);
void MatchLoad_WaitMatchSounds(u8 *arg0);
void fn_1_3022FC(u8 *arg0);
typedef struct Pmf_3021B8 { s32 delta; s32 index; void (*fn)(); } Pmf_3021B8;
typedef struct Step_3021B8 { Pmf_3021B8 v; const char *name; } Step_3021B8;
#pragma explicit_zero_data on
Step_3021B8 lbl_1_data_1229A8[3] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf_3021B8 firstStep_3021B8_0 = { 0, -1, (void (*)())MatchLoad_RequestMatchSounds };
Pmf_3021B8 firstStep_3021B8_1 = { 0, -1, (void (*)())MatchLoad_WaitMatchSounds };
Pmf_3021B8 firstStep_3021B8_2 = { 0, -1, (void (*)())fn_1_3022FC };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw off
#pragma pool_data on
/* Changes the sounds of the menus for the ones of the match. */
void MatchLoad_RunSounds(u8 *arg0) {
    if (!lbl_1_bss_11F8D) {
        lbl_1_data_1229A8[0].v = firstStep_3021B8_0;
        lbl_1_data_1229A8[1].v = firstStep_3021B8_1;
        lbl_1_data_1229A8[2].v = firstStep_3021B8_2;
        lbl_1_bss_11F8D = 1;
    }
    MatchLoad_RunLevel(arg0 + 0x8BC, lbl_1_data_1229A8, 3);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma pop
#pragma cplusplus reset
/* Asks for the sounds of the match. */
void MatchLoad_RequestMatchSounds(u8 *arg0) {
    extern void *Engine_GetSound(void);
    extern void Sound_LoadGroup(void *, s32);
    extern void MatchLoad_NextStep(void *);
    if (*(u32 *)(arg0 + 0x38) <= 7) {
        Sound_LoadGroup(Engine_GetSound(), 0);
    }
    MatchLoad_NextStep(arg0 + 0x8BC);
}

/* Waits until the sounds of the match are loaded. */
void MatchLoad_WaitMatchSounds(u8 *arg0) {
    extern void *Engine_GetSound(void);
    extern s32 Sound_IsLoading(void *);
    extern void MatchLoad_NextStep(void *);
    if (Sound_IsLoading(Engine_GetSound()) == 0) {
        MatchLoad_NextStep(arg0 + 0x8BC);
    }
}

void fn_1_3022FC(u8 *arg0) {
    extern void MatchLoad_NextOuterStep(void *);
    MatchLoad_NextOuterStep(arg0 + 0x8BC);
}

#pragma cplusplus on
#pragma push
#pragma cplusplus off
extern s8 lbl_1_bss_11F8E;
extern void MatchLoad_RunLevel(void *, void *, s32);
extern s32 MatchLoad_IsInnerOver(void *, s32);
extern void MatchLoad_NextStep(void *);
void fn_1_3023E8(u8 *arg0);
void fn_1_3023F0(u8 *arg0);
void fn_1_3023F8(void);
typedef struct Pmf_302304 { s32 delta; s32 index; void (*fn)(); } Pmf_302304;
typedef struct Step_302304 { Pmf_302304 v; const char *name; } Step_302304;
#pragma explicit_zero_data on
Step_302304 lbl_1_data_122A08[3] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf_302304 firstStep_302304_0 = { 0, -1, (void (*)())fn_1_3023E8 };
Pmf_302304 firstStep_302304_1 = { 0, -1, (void (*)())fn_1_3023F0 };
Pmf_302304 firstStep_302304_2 = { 0, -1, (void (*)())fn_1_3023F8 };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw off
#pragma pool_data on
/* A state of the loading that does nothing in the finished game. */
void MatchLoad_RunSpareState(u8 *arg0) {
    if (!lbl_1_bss_11F8E) {
        lbl_1_data_122A08[0].v = firstStep_302304_0;
        lbl_1_data_122A08[1].v = firstStep_302304_1;
        lbl_1_data_122A08[2].v = firstStep_302304_2;
        lbl_1_bss_11F8E = 1;
    }
    MatchLoad_RunLevel(arg0 + 0x8BC, lbl_1_data_122A08, 3);
    if (MatchLoad_IsInnerOver(arg0 + 0x8BC, 3) != 0) {
        MatchLoad_NextStep(arg0 + 0x8BC);
    }
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma pop
#pragma cplusplus reset

void fn_1_3023E8(u8 *arg0) {
    extern void MatchLoad_NextStep(void *);
    MatchLoad_NextStep(arg0 + 0x8BC);
}

void fn_1_3023F0(u8 *arg0) {
    extern void MatchLoad_NextStep(void *);
    MatchLoad_NextStep(arg0 + 0x8BC);
}

void fn_1_3023F8(void) {}

#pragma use_lmw_stmw on
#pragma pool_data on
#pragma cplusplus off
extern s8 lbl_1_bss_11F8F;
extern void MatchLoad_RunLevel(void *, void *, s32);
extern s32 MatchLoad_IsInnerOver(void *, s32);
extern void MatchLoad_NextStep(void *);
void MatchLoad_RequestModelFiles(u8 *arg0);
void MatchLoad_WaitModelFiles(u8 *arg0);
void fn_1_3025BC(u8 *arg0);
void MatchLoad_RequestMotionFiles(u8 *arg0);
void MatchLoad_WaitMotionFiles(u8 *arg0);
void fn_1_30263C(void);
typedef struct Pmf_3023FC { s32 delta; s32 index; void (*fn)(); } Pmf_3023FC;
typedef struct Step_3023FC { Pmf_3023FC v; const char *name; } Step_3023FC;
#pragma explicit_zero_data on
Step_3023FC lbl_1_data_122A78[6] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf_3023FC firstStep_3023FC_0 = { 0, -1, (void (*)())MatchLoad_RequestModelFiles };
Pmf_3023FC firstStep_3023FC_1 = { 0, -1, (void (*)())MatchLoad_WaitModelFiles };
Pmf_3023FC firstStep_3023FC_2 = { 0, -1, (void (*)())fn_1_3025BC };
Pmf_3023FC firstStep_3023FC_3 = { 0, -1, (void (*)())MatchLoad_RequestMotionFiles };
Pmf_3023FC firstStep_3023FC_4 = { 0, -1, (void (*)())MatchLoad_WaitMotionFiles };
Pmf_3023FC firstStep_3023FC_5 = { 0, -1, (void (*)())fn_1_30263C };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw on
#pragma pool_data on
/* Loads the pieces of the player models. */
void MatchLoad_RunModelFiles(u8 *arg0) {
    if (!lbl_1_bss_11F8F) {
        lbl_1_data_122A78[0].v = firstStep_3023FC_0;
        lbl_1_data_122A78[1].v = firstStep_3023FC_1;
        lbl_1_data_122A78[2].v = firstStep_3023FC_2;
        lbl_1_data_122A78[3].v = firstStep_3023FC_3;
        lbl_1_data_122A78[4].v = firstStep_3023FC_4;
        lbl_1_data_122A78[5].v = firstStep_3023FC_5;
        lbl_1_bss_11F8F = 1;
    }
    MatchLoad_RunLevel(arg0 + 0x8BC, lbl_1_data_122A78, 6);
    if (MatchLoad_IsInnerOver(arg0 + 0x8BC, 6) != 0) {
        MatchLoad_NextStep(arg0 + 0x8BC);
    }
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma pool_data reset
#pragma use_lmw_stmw reset

/* Asks for the pieces of the player models; Success has its own. */
void MatchLoad_RequestModelFiles(u8 *arg0) {
    extern s32 Match_IsSuccessMode(void);
    extern void *ModelFiles_Get(void);
    extern void Model_LoadFiles(void *, s32);
    extern void MatchLoad_NextStep(void *);
    if (Match_IsSuccessMode() != 0) {
        *(s32 *)(arg0 + 0x48) = 2;
    } else {
        *(s32 *)(arg0 + 0x48) = 1;
    }
    Model_LoadFiles(ModelFiles_Get(), *(s32 *)(arg0 + 0x48));
    MatchLoad_NextStep(arg0 + 0x8BC);
}

/* Waits until those pieces are loaded. */
void MatchLoad_WaitModelFiles(u8 *arg0)
{
    extern int ModelFiles_IsListReady();
    extern void *ModelFiles_Get();
    extern void MatchLoad_NextStep(void *);
    if (ModelFiles_IsListReady(ModelFiles_Get(), *(s32 *)(arg0 + 0x48)) != 0) {
        MatchLoad_NextStep(arg0 + 0x8BC);
    }
}

void fn_1_3025BC(u8 *arg0) {
    extern void MatchLoad_NextStep(void *);
    MatchLoad_NextStep(arg0 + 0x8BC);
}

/* Asks for the files of the motions of the players. */
void MatchLoad_RequestMotionFiles(u8 *arg0)
{
    extern void MotionFiles_RequestForMatchLoad();
    extern void MatchLoad_NextStep(void *);
    MotionFiles_Get();
    MotionFiles_RequestForMatchLoad();
    MatchLoad_NextStep(arg0 + 0x8BC);
}

/* Waits until those files are loaded. */
void MatchLoad_WaitMotionFiles(u8 *arg0)
{
    extern int MotionFiles_WaitForMatchLoad();
    extern void MatchLoad_NextStep(void *);
    MotionFiles_Get();
    if (MotionFiles_WaitForMatchLoad() != 0) {
        MatchLoad_NextStep(arg0 + 0x8BC);
    }
}

void fn_1_30263C(void)
{
}

#pragma use_lmw_stmw on
#pragma pool_data on
#pragma cplusplus off
extern s8 lbl_1_bss_11F90;
extern void MatchLoad_RunLevel(void *, void *, s32);
extern s32 MatchLoad_IsInnerOver(void *, s32);
extern void MatchLoad_NextStep(void *);
void MatchLoad_RequestEffects(u8 *arg0);
void MatchLoad_WaitEffects(u8 *arg0);
void MatchLoad_RequestHudFiles(u8 *arg0);
void MatchLoad_WaitHudFiles(u8 *arg0);
void fn_1_3028A4(void);
typedef struct Pmf_302640 { s32 delta; s32 index; void (*fn)(); } Pmf_302640;
typedef struct Step_302640 { Pmf_302640 v; const char *name; } Step_302640;
#pragma explicit_zero_data on
Step_302640 lbl_1_data_122B38[5] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf_302640 firstStep_302640_0 = { 0, -1, (void (*)())MatchLoad_RequestEffects };
Pmf_302640 firstStep_302640_1 = { 0, -1, (void (*)())MatchLoad_WaitEffects };
Pmf_302640 firstStep_302640_2 = { 0, -1, (void (*)())MatchLoad_RequestHudFiles };
Pmf_302640 firstStep_302640_3 = { 0, -1, (void (*)())MatchLoad_WaitHudFiles };
Pmf_302640 firstStep_302640_4 = { 0, -1, (void (*)())fn_1_3028A4 };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw on
#pragma pool_data on
/* Loads the effects and the panels. */
void MatchLoad_RunHudFiles(u8 *arg0) {
    if (!lbl_1_bss_11F90) {
        lbl_1_data_122B38[0].v = firstStep_302640_0;
        lbl_1_data_122B38[1].v = firstStep_302640_1;
        lbl_1_data_122B38[2].v = firstStep_302640_2;
        lbl_1_data_122B38[3].v = firstStep_302640_3;
        lbl_1_data_122B38[4].v = firstStep_302640_4;
        lbl_1_bss_11F90 = 1;
    }
    MatchLoad_RunLevel(arg0 + 0x8BC, lbl_1_data_122B38, 5);
    if (MatchLoad_IsInnerOver(arg0 + 0x8BC, 5) != 0) {
        MatchLoad_NextStep(arg0 + 0x8BC);
    }
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma pool_data reset
#pragma use_lmw_stmw reset

/* Asks for the files of the match's effects, such as dust. */
void MatchLoad_RequestEffects(u8 *arg0)
{
    extern const s32 lbl_1_rodata_25F58[];
    extern void MatchFiles_Request(s32 *, s32);
    MatchFiles_Request((s32 *)(arg0 + 0x44), (s32)((const u8 *)lbl_1_rodata_25F58));
    MatchLoad_NextStep(arg0 + 0x8BC);
}

/* Waits until the effects are loaded. */
void MatchLoad_WaitEffects(u8 *arg0) {
    extern s32 MatchFiles_AreLoaded(s32 *);
    extern void MatchLoad_NextStep(void *);
    if (MatchFiles_AreLoaded((s32 *)(arg0 + 0x44)) != 0) {
        MatchLoad_NextStep(arg0 + 0x8BC);
    }
}

/* Asks for the files of the match's panels and of both teams' emblems. */
void MatchLoad_RequestHudFiles(u8 *arg0) {
    extern s32 Match_IsHomeRunMode(void);
    extern void *Match_GetTeamEmblemFile(s32);
    extern void *Engine_GetFiles(void);
    extern void FileLoader_RequestList(void *, s32);
    extern void MatchLoad_NextStep(void *);
    if (Match_IsHomeRunMode() == 0) {
        void *a = Match_GetTeamEmblemFile(0);
        void *b = Match_GetTeamEmblemFile(1);
        if (a == b) {
            screenFiles301C[6] = (s32)a;
            screenFiles301C[7] = 0;
        } else {
            screenFiles301C[6] = (s32)a;
            screenFiles301C[7] = (s32)b;
        }
    }
    FileLoader_RequestList(Engine_GetFiles(), (s32)screenFiles301C);
    MatchLoad_NextStep(arg0 + 0x8BC);
}

/* Waits until the panels are loaded. */
void MatchLoad_WaitHudFiles(u8 *arg0)
{
    extern void MatchLoad_NextStep(void *);
    if (FileLoader_AreLoaded(Engine_GetFiles(), (s32)screenFiles301C) != 0) {
        MatchLoad_NextStep(arg0 + 0x8BC);
    }
}

void fn_1_3028A4(void)
{
}
#pragma cplusplus off
extern s8 lbl_1_bss_11F91;
extern void MatchLoad_RunLevel(void *, void *, s32);
extern s32 MatchLoad_IsInnerOver(void *, s32);
extern void MatchLoad_NextStep(void *);
void MatchLoad_CreateMatch(u8 *self);
void MatchLoad_WaitMatchReady(u8 *arg0);
void MatchLoad_WatchExhibition(u8 *arg0);
void MatchLoad_WatchSeason(u8 *arg0);
void MatchLoad_WatchLeague(u8 *arg0);
void MatchLoad_WatchLife(u8 *arg0);
void MatchLoad_WatchSuccess(u8 *arg0);
void MatchLoad_WatchPractice(u8 *arg0);
void MatchLoad_WatchHomeRun(u8 *arg0);
void MatchLoad_WatchDemo(u8 *arg0);
typedef struct Pmf_3028A8 { s32 delta; s32 index; void (*fn)(); } Pmf_3028A8;
typedef struct Step_3028A8 { Pmf_3028A8 v; const char *name; } Step_3028A8;
#pragma explicit_zero_data on
Step_3028A8 lbl_1_data_122BF0[10] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf_3028A8 firstStep_3028A8_0 = { 0, -1, (void (*)())MatchLoad_CreateMatch };
Pmf_3028A8 firstStep_3028A8_1 = { 0, -1, (void (*)())MatchLoad_WaitMatchReady };
Pmf_3028A8 firstStep_3028A8_2 = { 0, -1, (void (*)())MatchLoad_WatchExhibition };
Pmf_3028A8 firstStep_3028A8_3 = { 0, -1, (void (*)())MatchLoad_WatchSeason };
Pmf_3028A8 firstStep_3028A8_4 = { 0, -1, (void (*)())MatchLoad_WatchLeague };
Pmf_3028A8 firstStep_3028A8_5 = { 0, -1, (void (*)())MatchLoad_WatchLife };
Pmf_3028A8 firstStep_3028A8_6 = { 0, -1, (void (*)())MatchLoad_WatchSuccess };
Pmf_3028A8 firstStep_3028A8_7 = { 0, -1, (void (*)())MatchLoad_WatchPractice };
Pmf_3028A8 firstStep_3028A8_8 = { 0, -1, (void (*)())MatchLoad_WatchHomeRun };
Pmf_3028A8 firstStep_3028A8_9 = { 0, -1, (void (*)())MatchLoad_WatchDemo };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw on
#pragma pool_data on
/* Creates the match and watches over it until it ends. */
void MatchLoad_RunMatch(u8 *arg0) {
    if (!lbl_1_bss_11F91) {
        lbl_1_data_122BF0[0].v = firstStep_3028A8_0;
        lbl_1_data_122BF0[1].v = firstStep_3028A8_1;
        lbl_1_data_122BF0[2].v = firstStep_3028A8_2;
        lbl_1_data_122BF0[3].v = firstStep_3028A8_3;
        lbl_1_data_122BF0[4].v = firstStep_3028A8_4;
        lbl_1_data_122BF0[5].v = firstStep_3028A8_5;
        lbl_1_data_122BF0[6].v = firstStep_3028A8_6;
        lbl_1_data_122BF0[7].v = firstStep_3028A8_7;
        lbl_1_data_122BF0[8].v = firstStep_3028A8_8;
        lbl_1_data_122BF0[9].v = firstStep_3028A8_9;
        lbl_1_bss_11F91 = 1;
    }
    MatchLoad_RunLevel(arg0 + 0x8BC, lbl_1_data_122BF0, 10);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus reset

/* Creates the match of the chosen mode: exhibition, Season, League, Life, Success, practice, home run or demo. */
void MatchLoad_CreateMatch(u8 *self) {
    void MatchLoad_SetStep(s32 *p, s32 val);
    s32 fn_1_2F0A2C();
    s32 DemoMatchState_Open();
    s32 HomeRunState_Open();
    s32 PracticeState_Open();
    s32 SuccessMatchState_Open();
    s32 LifeMatchState_Open();
    s32 LeagueMatchState_Open();
    s32 SeasonMatchState_Open();
    s32 ExhibitionMatchState_Open();
    s32 GameRoot_GetWorldLayer();
    s32 Node_Init();
    s32 i;
    for (i = 0; i < 5; i++) {
        if (*(void **)(self + i * 4 + 0x8a8) == 0) {
            void *p = Memory_New(0x40);
            if (p != 0) {
                p = ((void *(*)(void *))Node_Init)(p);
            }
            *(void **)(self + i * 4 + 0x8a8) = p;
            ((void (*)(void *, void *))Screen_AttachNode)(*(void **)(self + i * 4 + 0x8a8), ((void *(*)(void))GameRoot_GetWorldLayer)());
        }
    }
    switch (*(u32 *)(self + 0x38)) {
    case 0:
        *(void **)(self + 0x3c) = ((void *(*)(void *, s32))ExhibitionMatchState_Open)(*(void **)(self + 0x89c), -1);
        break;
    case 1:
        *(void **)(self + 0x3c) = ((void *(*)(void *, s32))SeasonMatchState_Open)(*(void **)(self + 0x89c), -1);
        break;
    case 2:
        *(void **)(self + 0x3c) = ((void *(*)(void *, s32))LeagueMatchState_Open)(*(void **)(self + 0x89c), -1);
        break;
    case 3:
        *(void **)(self + 0x3c) = ((void *(*)(void *, s32))LifeMatchState_Open)(*(void **)(self + 0x89c), -1);
        break;
    case 4:
        *(void **)(self + 0x3c) = ((void *(*)(void *, s32))SuccessMatchState_Open)(*(void **)(self + 0x89c), -1);
        break;
    case 5:
        *(void **)(self + 0x3c) = ((void *(*)(void *, s32))PracticeState_Open)(*(void **)(self + 0x89c), -1);
        break;
    case 6:
        *(void **)(self + 0x3c) = ((void *(*)(void *, s32))HomeRunState_Open)(*(void **)(self + 0x89c), -1);
        break;
    case 7:
        *(void **)(self + 0x3c) = ((void *(*)(void *, s32))DemoMatchState_Open)(*(void **)(self + 0x89c), -1);
        break;
    }
    if (*(void **)(self + 0x3c) != 0) {
        ((void (*)(void *, void *))fn_1_2F0A2C)(*(void **)(self + 0x3c), self + 0x4c);
        MatchLoad_SetStep((s32 *)(self + 0x8bc), 1);
    }
}


void MatchLoad_SetStep(s32 *p, s32 val);
/* Waits until the match is loaded and takes away the loading sign. */
void MatchLoad_WaitMatchReady(u8 *arg0) {
    if (MatchState_GetPhase(*(void **)(arg0 + 0x3C)) != 1) {
        LoadingSign_Show(0);
        switch (*(u32 *)(arg0 + 0x38)) {
        case 0: MatchLoad_SetStep((s32 *)(arg0 + 0x8BC), 2); break;
        case 1: MatchLoad_SetStep((s32 *)(arg0 + 0x8BC), 3); break;
        case 2: MatchLoad_SetStep((s32 *)(arg0 + 0x8BC), 4); break;
        case 3: MatchLoad_SetStep((s32 *)(arg0 + 0x8BC), 5); break;
        case 4: MatchLoad_SetStep((s32 *)(arg0 + 0x8BC), 6); break;
        case 5: MatchLoad_SetStep((s32 *)(arg0 + 0x8BC), 7); break;
        case 6: MatchLoad_SetStep((s32 *)(arg0 + 0x8BC), 8); break;
        case 7: MatchLoad_SetStep((s32 *)(arg0 + 0x8BC), 9); break;
        }
    }
}

/* Waits until an exhibition match ends or is abandoned. */
void MatchLoad_WatchExhibition(u8 *arg0)
{
    extern void MatchLoad_SetLevelStep(s32 *, s32, s32);
    switch (MatchState_GetPhase(*(void **)(arg0 + 0x3C))) {
    case 3:
        if (*(void **)(arg0 + 0x3C) != 0) {
            Task_Kill(*(void **)(arg0 + 0x3C));
            *(void **)(arg0 + 0x3C) = 0;
        }
        LoadingSign_Show(1);
        MatchLoad_SetLevelStep((s32 *)(arg0 + 0x8BC), 0, 6);
        break;
    case 4:
        if (*(void **)(arg0 + 0x3C) != 0) {
            Task_Kill(*(void **)(arg0 + 0x3C));
            *(void **)(arg0 + 0x3C) = 0;
        }
        LoadingSign_Show(1);
        MatchLoad_SetLevelStep((s32 *)(arg0 + 0x8BC), 0, 7);
        break;
    }
}

extern void LoadingSign_Show(s32);
/* Waits until a Season match ends. */
void MatchLoad_WatchSeason(u8 *arg0)
{
    extern void MatchLoad_SetLevelStep(s32 *, s32, s32);
    if (MatchState_GetPhase(*(void **)(arg0 + 0x3C)) == 3) {
        if (*(void **)(arg0 + 0x3C) != 0) {
            Task_Kill(*(void **)(arg0 + 0x3C));
            *(void **)(arg0 + 0x3C) = 0;
        }
        MatchLoad_SetLevelStep((s32 *)(arg0 + 0x8BC), 0, 6);
    }
}

/* Waits until a League match ends. */
void MatchLoad_WatchLeague(u8 *arg0)
{
    extern void MatchLoad_SetLevelStep(s32 *, s32, s32);
    if (MatchState_GetPhase(*(void **)(arg0 + 0x3C)) == 3) {
        if (*(void **)(arg0 + 0x3C) != 0) {
            Task_Kill(*(void **)(arg0 + 0x3C));
            *(void **)(arg0 + 0x3C) = 0;
        }
        MatchLoad_SetLevelStep((s32 *)(arg0 + 0x8BC), 0, 6);
    }
}

/* Waits until an MLB Life match ends. */
void MatchLoad_WatchLife(u8 *arg0)
{
    extern void MatchLoad_SetLevelStep(s32 *, s32, s32);
    if (MatchState_GetPhase(*(void **)(arg0 + 0x3C)) == 3) {
        if (*(void **)(arg0 + 0x3C) != 0) {
            Task_Kill(*(void **)(arg0 + 0x3C));
            *(void **)(arg0 + 0x3C) = 0;
        }
        MatchLoad_SetLevelStep((s32 *)(arg0 + 0x8BC), 0, 6);
    }
}

/* Waits until a Success match ends. */
void MatchLoad_WatchSuccess(u8 *arg0)
{
    extern void MatchLoad_SetLevelStep(s32 *, s32, s32);
    if (MatchState_GetPhase(*(void **)(arg0 + 0x3C)) == 3) {
        if (*(void **)(arg0 + 0x3C) != 0) {
            Task_Kill(*(void **)(arg0 + 0x3C));
            *(void **)(arg0 + 0x3C) = 0;
        }
        MatchLoad_SetLevelStep((s32 *)(arg0 + 0x8BC), 0, 6);
    }
}

/* Waits until a practice ends or is abandoned. */
void MatchLoad_WatchPractice(u8 *arg0)
{
    extern void MatchLoad_SetLevelStep(s32 *, s32, s32);
    switch (MatchState_GetPhase(*(void **)(arg0 + 0x3C))) {
    case 3:
        if (*(void **)(arg0 + 0x3C) != 0) {
            Task_Kill(*(void **)(arg0 + 0x3C));
            *(void **)(arg0 + 0x3C) = 0;
        }
        LoadingSign_Show(1);
        MatchLoad_SetLevelStep((s32 *)(arg0 + 0x8BC), 0, 6);
        break;
    case 4:
        if (*(void **)(arg0 + 0x3C) != 0) {
            Task_Kill(*(void **)(arg0 + 0x3C));
            *(void **)(arg0 + 0x3C) = 0;
        }
        LoadingSign_Show(1);
        MatchLoad_SetLevelStep((s32 *)(arg0 + 0x8BC), 0, 7);
        break;
    }
}

/* Waits until a round of home runs ends or is abandoned. */
void MatchLoad_WatchHomeRun(u8 *arg0)
{
    extern void MatchLoad_SetLevelStep(s32 *, s32, s32);
    switch (MatchState_GetPhase(*(void **)(arg0 + 0x3C))) {
    case 3:
        if (*(void **)(arg0 + 0x3C) != 0) {
            Task_Kill(*(void **)(arg0 + 0x3C));
            *(void **)(arg0 + 0x3C) = 0;
        }
        LoadingSign_Show(1);
        MatchLoad_SetLevelStep((s32 *)(arg0 + 0x8BC), 0, 6);
        break;
    case 4:
        if (*(void **)(arg0 + 0x3C) != 0) {
            Task_Kill(*(void **)(arg0 + 0x3C));
            *(void **)(arg0 + 0x3C) = 0;
        }
        LoadingSign_Show(1);
        MatchLoad_SetLevelStep((s32 *)(arg0 + 0x8BC), 0, 7);
        break;
    }
}

/* Waits until the demo match ends. */
void MatchLoad_WatchDemo(u8 *arg0)
{
    extern void MatchLoad_SetLevelStep(s32 *, s32, s32);
    if (MatchState_GetPhase(*(void **)(arg0 + 0x3C)) == 3) {
        if (*(void **)(arg0 + 0x3C) != 0) {
            Task_Kill(*(void **)(arg0 + 0x3C));
            *(void **)(arg0 + 0x3C) = 0;
        }
        MatchLoad_SetLevelStep((s32 *)(arg0 + 0x8BC), 0, 6);
    }
}

#pragma cplusplus on
extern "C" s32 MatchLoad_IsInnerOver(void *, s32);
#pragma cplusplus off
extern s8 lbl_1_bss_11F92;
extern void MatchLoad_RunLevel(void *, void *, s32);
extern s32 MatchLoad_IsInnerOver(void *, s32);
extern void MatchLoad_NextStep(void *);
void MatchLoad_ReleaseLayers(void *arg0);
void MatchLoad_RunClose(void *arg0);
void fn_1_303454(void);
typedef struct Pmf_303068 { s32 delta; s32 index; void (*fn)(); } Pmf_303068;
typedef struct Step_303068 { Pmf_303068 v; const char *name; } Step_303068;
#pragma explicit_zero_data on
Step_303068 lbl_1_data_122D58[3] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf_303068 firstStep_303068_0 = { 0, -1, (void (*)())MatchLoad_ReleaseLayers };
Pmf_303068 firstStep_303068_1 = { 0, -1, (void (*)())MatchLoad_RunClose };
Pmf_303068 firstStep_303068_2 = { 0, -1, (void (*)())fn_1_303454 };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw off
#pragma pool_data on
/* Closes a finished match. */
void MatchLoad_RunEnd(u8 *arg0) {
    if (!lbl_1_bss_11F92) {
        lbl_1_data_122D58[0].v = firstStep_303068_0;
        lbl_1_data_122D58[1].v = firstStep_303068_1;
        lbl_1_data_122D58[2].v = firstStep_303068_2;
        lbl_1_bss_11F92 = 1;
    }
    MatchLoad_RunLevel(arg0 + 0x8BC, lbl_1_data_122D58, 3);
    if (MatchLoad_IsInnerOver(arg0 + 0x8BC, 3) != 0) {
        *(s32 *)(arg0 + 0x40) = 1;
    }
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma push
#pragma cplusplus off
extern s8 lbl_1_bss_11F93;
extern void MatchLoad_RunLevel(void *, void *, s32);
extern s32 MatchLoad_IsInnerOver(void *, s32);
extern void MatchLoad_NextStep(void *);
void MatchLoad_ReleaseLayers(void *arg0);
void MatchLoad_RunClose(void *arg0);
void fn_1_303454(void);
typedef struct Pmf_30314C { s32 delta; s32 index; void (*fn)(); } Pmf_30314C;
typedef struct Step_30314C { Pmf_30314C v; const char *name; } Step_30314C;
#pragma explicit_zero_data on
#pragma pool_data off
Step_30314C lbl_1_data_122DB8[3] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
#pragma pool_data reset
Pmf_30314C firstStep_30314C_0 = { 0, -1, (void (*)())MatchLoad_ReleaseLayers };
Pmf_30314C firstStep_30314C_1 = { 0, -1, (void (*)())MatchLoad_RunClose };
Pmf_30314C firstStep_30314C_2 = { 0, -1, (void (*)())fn_1_303454 };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw off
#pragma pool_data on
/* Closes an abandoned match. */
void MatchLoad_RunQuit(u8 *arg0) {
    if (!lbl_1_bss_11F93) {
        lbl_1_data_122DB8[0].v = firstStep_30314C_0;
        lbl_1_data_122DB8[1].v = firstStep_30314C_1;
        lbl_1_data_122DB8[2].v = firstStep_30314C_2;
        lbl_1_bss_11F93 = 1;
    }
    MatchLoad_RunLevel(arg0 + 0x8BC, lbl_1_data_122DB8, 3);
    if (MatchLoad_IsInnerOver(arg0 + 0x8BC, 3) != 0) {
        *(s32 *)(arg0 + 0x40) = 2;
    }
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma pop
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
/* Removes the five drawing layers. */
extern "C" void MatchLoad_ReleaseLayers(void *arg0) {
    u8 *p = (u8 *)arg0;
    s32 i;
    for (i = 0; i < 5; i++) {
        Vt317D4C *o = *(Vt317D4C **)(p + 0x8A8);
        if (o != 0) {
            if (o != 0) {
                o->vf08(1);
            }
            *(Vt317D4C **)(p + 0x8A8) = 0;
        }
        p += 4;
    }
    MatchLoad_NextStep((u8 *)arg0 + 0x8BC);
}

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
#pragma cplusplus off
extern s8 lbl_1_bss_11F94;
extern void MatchLoad_RunLevel(void *, void *, s32);
extern s32 MatchLoad_IsInnerOver(void *, s32);
extern void MatchLoad_NextStep(void *);
void MatchLoad_StartCloseWait(u8 *arg0);
void MatchLoad_WaitClose(u8 *arg0);
void MatchLoad_RequestMenuSounds(u8 *arg0);
void MatchLoad_WaitMenuSounds(u8 *arg0);
void fn_1_30344C(u8 *arg0);
typedef struct Pmf_3032BC { s32 delta; s32 index; void (*fn)(); } Pmf_3032BC;
typedef struct Step_3032BC { Pmf_3032BC v; const char *name; } Step_3032BC;
#pragma explicit_zero_data on
Step_3032BC lbl_1_data_122E20[5] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf_3032BC firstStep_3032BC_0 = { 0, -1, (void (*)())MatchLoad_StartCloseWait };
Pmf_3032BC firstStep_3032BC_1 = { 0, -1, (void (*)())MatchLoad_WaitClose };
Pmf_3032BC firstStep_3032BC_2 = { 0, -1, (void (*)())MatchLoad_RequestMenuSounds };
Pmf_3032BC firstStep_3032BC_3 = { 0, -1, (void (*)())MatchLoad_WaitMenuSounds };
Pmf_3032BC firstStep_3032BC_4 = { 0, -1, (void (*)())fn_1_30344C };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw on
#pragma pool_data on
/* Waits a little and puts the sounds of the menus back. */
void MatchLoad_RunClose(void * arg0_) {
    u8 *arg0 = (u8 *)arg0_;
    if (!lbl_1_bss_11F94) {
        lbl_1_data_122E20[0].v = firstStep_3032BC_0;
        lbl_1_data_122E20[1].v = firstStep_3032BC_1;
        lbl_1_data_122E20[2].v = firstStep_3032BC_2;
        lbl_1_data_122E20[3].v = firstStep_3032BC_3;
        lbl_1_data_122E20[4].v = firstStep_3032BC_4;
        lbl_1_bss_11F94 = 1;
    }
    MatchLoad_RunLevel(arg0 + 0x8BC, lbl_1_data_122E20, 5);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma pool_data reset
#pragma dont_inline reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset
/* Starts a wait of ten frames. */
void MatchLoad_StartCloseWait(u8 *arg0)
{
    extern void MatchLoad_NextStep(void *);
    *(s32 *)(arg0 + 0x898) = 10;
    MatchLoad_NextStep(arg0 + 0x8BC);
}

/* Counts those ten frames. */
void MatchLoad_WaitClose(u8 *arg0)
{
    extern void MatchLoad_NextStep(void *);
    s32 n = *(s32 *)(arg0 + 0x898);
    if (n <= 0) {
        MatchLoad_NextStep(arg0 + 0x8BC);
    } else {
        *(s32 *)(arg0 + 0x898) = n - 1;
    }
}

/* Asks for the sounds of the menus. */
void MatchLoad_RequestMenuSounds(u8 *arg0)
{
    extern void MatchLoad_NextStep(void *);
    extern void Sound_LoadGroup(void *, s32);
    Sound_LoadGroup(Engine_GetSound(), 1);
    MatchLoad_NextStep(arg0 + 0x8BC);
}

/* Waits until the sounds of the menus are loaded. */
void MatchLoad_WaitMenuSounds(u8 *arg0) {
    extern void *Engine_GetSound(void);
    extern s32 Sound_IsLoading(void *);
    extern void MatchLoad_NextStep(void *);
    if (Sound_IsLoading(Engine_GetSound()) == 0) {
        MatchLoad_NextStep(arg0 + 0x8BC);
    }
}

void fn_1_30344C(u8 *arg0) {
    extern void MatchLoad_NextOuterStep(void *);
    MatchLoad_NextOuterStep(arg0 + 0x8BC);
}

void fn_1_303454(void)
{
}

/* Prepares the counters of states and steps of the loader. */
void MatchLoad_CreateSteps(s32 *arg0) {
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

/* Takes apart the counters of states and steps of the loader. */
int MatchLoad_DestroySteps(int arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete((void *)arg0);
        }
    }
    return arg0;
}

void fn_1_3034DC(int* arg0, int arg1) { *arg0 = arg1; }

/* Goes to a given step of the present level of the loader. */
void MatchLoad_SetStep(s32 *p, s32 val)
{
    s32 i;

    p[p[4] + 1] = val;
    for (i = p[4] + 1; i < 3; i++) {
        p[i + 1] = 0;
    }
}

/* Goes to the next step of the present level of the loader. */
void MatchLoad_NextStep(void *arg0) {
    s32 *p = arg0;
    s32 i;
    p[p[4] + 1]++;
    for (i = p[4] + 1; i < 3; i++) {
        p[i + 1] = 0;
    }
}

/* Goes to the next step of the level outside. */
void MatchLoad_NextOuterStep(void *self) {
    S371C *s = self;
    int i;
    s->a[s->n - 1]++;
    for (i = s->n; i < 3; i++) {
        s->a[i] = 0;
    }
}

void MatchLoad_SetLevelStep(s32 *, s32, s32);
/* Goes to a given step of a given level of the loader. */
void MatchLoad_SetLevelStep(s32 *arg0, s32 arg1, s32 arg2) {
    s32 i;
    arg0[arg1 + 1] = arg2;
    for (i = arg1 + 1; i < 3; i++) {
        arg0[i + 1] = 0;
    }
}

#pragma cplusplus on
/* Runs the step of the next level of the loader. */
extern "C" void MatchLoad_RunLevel(void *p, void *arg1, s32 arg2) {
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

/* Tells whether the steps inside this one have reached the last. */
s32 MatchLoad_IsInnerOver(void *arg0, s32 arg1) {
    s32 MatchLoad_HasStepChanged(void *);
    s32 MatchLoad_GetInnerStep(void *);
    if (MatchLoad_HasStepChanged(arg0) != 0 || arg1 - 1 != MatchLoad_GetInnerStep(arg0)) {
        return 0;
    }
    return 1;
}

/* Tells the step of the level inside. */
s32 MatchLoad_GetInnerStep(void *arg0) {
    u32 i = M2C_FIELD(arg0, s32 *, 0x10) + 1;
    return ((s32 *)((u8 *)arg0 + 4))[i];
}

#pragma optimize_for_size on
/* Tells whether a step of the loader was changed during this frame. */
s32 MatchLoad_HasStepChanged(void *arg0) {
    s32 *p = arg0;
    s32 n = p[4];
    s32 i;
    if (n == -1) {
        return 0;
    }
    i = 0;
    while (i <= n) {
        if (p[5] != p[1]) {
            return 1;
        }
        i++;
        p++;
    }
    return 0;
}
#pragma optimize_for_size reset

#pragma cplusplus on
extern "C" {
void *Memory_New(u32);
void Task_Kill(void *);
}

extern "C" void UpdateTask_TryCast(void);
extern "C" void UpdateTask_OnMessage(void);
const s32 lbl_1_rodata_25F58[4] = { 12, 1121, 0, 0 };
void *lbl_1_data_122EB0[8] = {
    0, 0, (void *)MatchLoad_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)MatchLoad_Update,
    (void *)MatchLoad_Release, (void *)MatchLoad_Init
};
void * gMatchLoad[1];
s8 lbl_1_bss_11F8C;
s8 lbl_1_bss_11F8D;
s8 lbl_1_bss_11F8E;
s8 lbl_1_bss_11F8F;
s8 lbl_1_bss_11F90;
s8 lbl_1_bss_11F91;
s8 lbl_1_bss_11F92;
s8 lbl_1_bss_11F93;
s8 lbl_1_bss_11F94;
