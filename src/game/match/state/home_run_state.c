/* Functions from 0x002DEA34 to 0x00330F84 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#pragma dont_reuse_strings on
s32 lbl_1_data_1218A0 = -1; /* the lane of the last frame */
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

/* Creates a round of home runs and hangs it from its owner. */
extern "C" void *HomeRunState_Open(void *arg0, s32 arg1) {
    Unk303AB8 *p = (Unk303AB8 *)Memory_New(0x3AE0);
    if (p != 0) {
        p = (Unk303AB8 *)HomeRunState_Create((s32)p);
    }
    if (p != 0) {
        if (p->v5() == 0) {
            if (p != 0) {
                Task_Kill(p);
            }
            return 0;
        }
        Task_Start(p, arg0, arg1);
    }
    return p;
}
#pragma cplusplus reset

/* Prepares a round of home runs. */
void *HomeRunState_Create(s32 arg0) {
    extern void *lbl_1_data_122070[];
    void MatchState_Create(s32);
    void HomeRunState_CreateSteps(s32 *);
    void fn_1_2FF46C(int *, int);
    MatchState_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_122070);
    HomeRunState_CreateSteps((s32 *)(arg0 + 0x3AA8));
    fn_1_2FF46C((int *)(arg0 + 0x3AA8), arg0);
    return (void *)arg0;
}

/* Takes apart a round of home runs. */
void *HomeRunState_Destroy(u8 *arg0, s32 arg1) {
    extern int HomeRunState_DestroySteps(int, int);
    extern void MatchState_Destroy(void *, s32);
    if (arg0 != 0) {
        HomeRunState_DestroySteps((int)(arg0 + 0x3AA8), -1);
        MatchState_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void MatchState_Update(void *);
void HomeRunState_RunStates(void *);
/* One frame of a round of home runs: its own states and then the ones shared by all modes. */
void HomeRunState_Update(void *arg0) {
    HomeRunState_RunStates(arg0);
    MatchState_Update(arg0);
}

void MatchState_Release(void *);
void MatchState_ReleaseModelMemory(void *);
/* Lets go of everything a round of home runs used. */
void HomeRunState_Release(void *arg0) {
    MatchState_ReleaseModelMemory(arg0);
    MatchState_Release(arg0);
}

typedef struct { u8 a; u8 b; } Pair2FC920;
typedef struct { Pair2FC920 p[12]; u8 last; } Blk25_2FC920;
typedef struct Bits2FC920 {
    u8 pad[0x14C];
    u32 a : 3; u32 b : 2; u32 c : 4; u32 f : 1; u32 x : 1; u32 k : 2; u32 d : 1; u32 g : 1; u32 h : 1;
    u32 e : 3; u32 y : 3; u32 i : 2; u32 j : 1; u32 z : 7;
} Bits2FC920;
void HomeRunState_ResetPitches();

/* First preparation of a round of home runs. */
s32 HomeRunState_Init(void) {
    M2C_UNK MatchState_Init();
    MatchState_Init();
    return 1;
}
extern void fn_1_2F0CA4(void);
extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);
const s32 lbl_1_rodata_25F18[2] = { 0, 0 };
const s32 lbl_1_rodata_25F20[2] = { 1707, 0 };


/* Sets the rules of the home run mode: who pitches, at 120 km/h, never tired, and no wind or errors. */
void HomeRunState_SetupRules(void *arg0) {
    extern void Match_SetOptions(s32, void *);
    extern void Match_Start(void);
    extern void Ballpark_SetTimeOfDay(void *, u32, u32, void *);
    extern void Player_SetPitchingForm(void *, s32);
    extern void Player_SetPitchSpeed(void *, s32);
    extern void Player_SetStamina(void *, s32);
    extern void Player_SetSkinColor(void *, s32);
    extern void Player_SetGloveColor(void *, s32);
    extern void Player_SetThrowingHand(void *, s32);
    extern void Player_SetCatcherTrait(void *, s32);
    extern u8 Player_GetRecordTeam(void *);
    extern u16 Player_GetPitchingForm(void *);
    extern s32 Rand_Range(s32);
    extern u8 Player_GetBattingSide(void *);
    extern u8 *gAtBat;
    u8 tmp[25];
    u8 v0;
    u8 v2;
    u8 a;
    Bits2FC920 *p;

    p = (Bits2FC920 *)gGameState;
    a = ((u8 *)p)[0x22]; tmp[1] = ((u8 *)p)[0x23]; tmp[0] = a;
    a = ((u8 *)p)[0x24]; tmp[3] = ((u8 *)p)[0x25]; tmp[2] = a;
    a = ((u8 *)p)[0x26]; tmp[5] = ((u8 *)p)[0x27]; tmp[4] = a;
    a = ((u8 *)p)[0x28]; tmp[7] = ((u8 *)p)[0x29]; tmp[6] = a;
    a = ((u8 *)p)[0x2A]; tmp[9] = ((u8 *)p)[0x2B]; tmp[8] = a;
    a = ((u8 *)p)[0x2C]; tmp[11] = ((u8 *)p)[0x2D]; tmp[10] = a;
    a = ((u8 *)p)[0x2E]; tmp[13] = ((u8 *)p)[0x2F]; tmp[12] = a;
    a = ((u8 *)p)[0x30]; tmp[15] = ((u8 *)p)[0x31]; tmp[14] = a;
    a = ((u8 *)p)[0x32]; tmp[17] = ((u8 *)p)[0x33]; tmp[16] = a;
    a = ((u8 *)p)[0x34]; tmp[19] = ((u8 *)p)[0x35]; tmp[18] = a;
    a = ((u8 *)p)[0x36]; tmp[21] = ((u8 *)p)[0x37]; tmp[20] = a;
    a = ((u8 *)p)[0x38]; tmp[23] = ((u8 *)p)[0x39]; tmp[22] = a;
    tmp[24] = ((u8 *)p)[0x3A];
    gMatch[0x21] = 1;
    gGameState[0xE] = 0;
    *(s16 *)(gGameState + 4) = 0;
    tmp[3] = 2;
    tmp[4] = 1;
    tmp[5] = 2;
    tmp[6] = 1;
    tmp[7] = 0;
    tmp[8] = 1;
    tmp[9] = 2;
    tmp[10] = 1;
    tmp[11] = 2;
    tmp[13] = 1;
    tmp[14] = 0;
    tmp[15] = 2;
    tmp[16] = 0;
    tmp[12] = 0;
    tmp[20] = 0;
    tmp[21] = 0;
    tmp[22] = 0;
    tmp[17] = 0;
    Match_SetOptions(0, tmp);
    Match_SetOptions(1, tmp);
    v0 = gMatch[0];
    v2 = gMatch[2];
    Match_Start();
    gMatch[0] = v0;
    gMatch[2] = v2;
    p = (Bits2FC920 *)gGameState;
    Ballpark_SetTimeOfDay(Stadium_Get(), p->k, *(u8 *)((u8 *)p + 0x12), gMatch);
    Player_SetPitchingForm(*(void **)(gMatch + 0x19FA0), 0);
    Player_SetPitchSpeed(*(void **)(gMatch + 0x19FA0), 0x78);
    Player_SetStamina(*(void **)(gMatch + 0x19FA0), 0xFF);
    Player_SetSkinColor(*(void **)(gMatch + 0x19FA0), 0);
    Player_SetGloveColor(*(void **)(gMatch + 0x19FA0), 4);
    Player_SetThrowingHand(*(void **)(gMatch + 0x19FB8), 0);
    Player_SetSkinColor(*(void **)(gMatch + 0x19FB8), 0);
    Player_SetGloveColor(*(void **)(gMatch + 0x19FB8), 4);
    Player_SetCatcherTrait(*(void **)(gMatch + 0x19FB8), 2);
    gMatch[0x6D9] = Player_GetRecordTeam(*(void **)(gMatch + 0x19FA0));
    gMatch[0xF75] = Player_GetRecordTeam(*(void **)(gMatch + 0x19FA0));
    **(s16 **)(gMatch + 0x19FA4) = 0x3E8;
    *(f32 *)(gAtBat + 0x376F0) = 120.0f;
    *(u16 *)(gMatch + 0x9E) = Player_GetPitchingForm(*(void **)(gMatch + 0x19FA0));
    gMatch[0x19] = Rand_Range(2);
    if (gMatch[0x19] > 1) {
        gMatch[0x19] = 0;
    }
    Player_SetThrowingHand(*(void **)(gMatch + 0x19FB8), 0);
    if (Player_GetBattingSide(*(void **)(gMatch + 0x19F10)) == 2) {
        gMatch[0x18] = gMatch[0x19] ^ 1;
    }
    gMatch[0x11] = 0;
    gMatch[0x12] = 0;
    gMatch[0x26] = 0;
    ((Bits2FC920 *)gGameState)->a = 1;
    ((Bits2FC920 *)gGameState)->b = 0;
    ((Bits2FC920 *)gGameState)->c = 0;
    ((Bits2FC920 *)gGameState)->d = 0;
    ((Bits2FC920 *)gGameState)->e = 3;
    ((Bits2FC920 *)gGameState)->f = 0;
    ((Bits2FC920 *)gGameState)->g = 0;
    ((Bits2FC920 *)gGameState)->h = 0;
    ((Bits2FC920 *)gGameState)->i = 0;
    ((Bits2FC920 *)gGameState)->j = 0;
    gAtBat[0x375C7] = 0;
    gAtBat[0x3756E] = 0;
    gAtBat[0x375CE] = 0;
    *(u16 *)(gAtBat + 0x37C0E) = 0;
    gAtBat[0x37C10] = 0;
    *(u16 *)(gAtBat + 0x37C12) = 0;
    gAtBat[0x37C14] = 0;
    HomeRunState_ResetPitches(arg0);
}

/* Gives the batter ten pitches. */
void HomeRunState_ResetPitches(void) {
    *(s16 *)(gAtBat + 0x37C08) = 10;
}

/* Tells whether the last pitch has gone by without a hit. */
s32 HomeRunState_IsRoundOver(void) {
    extern u8 *gAtBat;
    u8 *p = gAtBat + 0x30000;
    if (*(u16 *)(p + 0x7C08) < 1 && p[0x7568] == 0x11 && p[0x756A] >= 0x40) {
        return 1;
    }
    return 0;
}

#pragma use_lmw_stmw on
/* Steps of this scene; the first call fills in their member pointers. */
void HomeRunState_Setup(u8 *arg0);
void HomeRunState_RunLoad(u8 *arg0);
void HomeRunState_RunField(void *arg0);
void fn_1_2FF3E4(void);
void HomeRunState_RunLevel(void *p, void *arg1, s32 arg2);
Step16 lbl_1_data_1218B8[4] = {
    { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }
};
s32 Player_GetPower(void *);
s32 Player_GetTrajectory(void *);
s8 Player_HasPowerHitterTrait(void *);
s8 Player_HasSprayHitterTrait(void *);
s32 *HomeRunMode_GetCurrentResult(void);
/* Works out the points of a try in Home Run mode from the home runs and the batter's strength. */
void HomeRunMode_CalcPoints(void * unused0) {

    u8 *g = gAtBat;
    s32 x;
    s32 n = *(u16 *)(g + 0x37C0E);
    s32 b;
    u8 y;
    s32 v;
    if (n != 0 && *(u16 *)(*(u8 **)(gMatch + 0x19FAC) + 4) >= n) {
        b = g[0x37C10];
        x = (u8)Player_GetPower(gMatch + 0x77C8);
        y = Player_GetTrajectory(gMatch + 0x77C8);
        if (x < 30) {
            x = 30;
        }
        if (x > 200) {
            x = 200;
        }
        x = 0x100 - x;
        if (Player_HasPowerHitterTrait(gMatch + 0x77C8)) {
            x *= (x - 56) / 16 + 10;
        } else if (y == 0) {
            x *= (x - 56) / 7 + 10;
        } else {
            x *= (x - 56) / 10 + 10;
        }
        if (n > 999) {
            n = 999;
        }
        v = b;
        b = x * n * 40 / 30;
        b += v * 12;
        b += *(u16 *)(gAtBat + 0x37C12) * 40;
        if (Player_HasPowerHitterTrait(gMatch + 0x77C8)) {
            v = b / 10 * 5;
        } else if (y == 0) {
            v = b / 10 * 11;
        } else if ((s32)y == 1) {
            v = b / 10 * 10;
        } else if ((s32)y == 2) {
            v = b / 10 * 8;
        } else {
            v = b / 10 * 7;
        }
        if (Player_HasSprayHitterTrait(gMatch + 0x77C8)) {
            v = v / 10 * 9;
        }
        v /= 10;
        v += 1000;
        if (v > 999999) {
            v = 999999;
        }
        *HomeRunMode_GetCurrentResult() = v;
    } else {
        *HomeRunMode_GetCurrentResult() = 0;
    }
}

Pmf12 lbl_1_data_1218F8 = { 0, -1, (void (*)())HomeRunState_Setup };
Pmf12 lbl_1_data_121904 = { 0, -1, (void (*)())HomeRunState_RunLoad };
Pmf12 lbl_1_data_121910 = { 0, -1, (void (*)())HomeRunState_RunField };
Pmf12 lbl_1_data_12191C = { 0, -1, (void (*)())fn_1_2FF3E4 };
extern s8 lbl_1_bss_11F74;
#pragma use_lmw_stmw on
/* Runs the own states of a round of home runs. */
void HomeRunState_RunStates(void *self) {
    u8 *arg0 = (u8 *)self;
    if (lbl_1_bss_11F74 == 0) {
        lbl_1_data_1218B8[0].v = lbl_1_data_1218F8;
        lbl_1_data_1218B8[1].v = lbl_1_data_121904;
        lbl_1_data_1218B8[2].v = lbl_1_data_121910;
        lbl_1_data_1218B8[3].v = lbl_1_data_12191C;
        lbl_1_bss_11F74 = 1;
    }
    arg0[0x65] = 1;
    HomeRunState_RunLevel(arg0 + 0x3AA8, lbl_1_data_1218B8, 4);
}
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw reset

/* Steps of this scene; the first call fills in their member pointers. */
void HomeRunState_RequestBallpark(u8 *arg0);
void HomeRunState_WaitBallpark(u8 *arg0);
void HomeRunState_RequestMotionFiles(u8 *arg0);
void HomeRunState_WaitMotionFiles(u8 *arg0);
void HomeRunState_RequestPanels(u8 *arg0);
void HomeRunState_WaitPanels(u8 *arg0);
void HomeRunState_CreateCutIns(u8 *arg0);
void HomeRunState_WaitCutIns(u8 *arg0);
void HomeRunState_RequestLastFiles(u8 *arg0);
void HomeRunState_WaitLastFiles(u8 *arg0);
void fn_1_2FD798(void);
void HomeRunState_RunLevel(void *p, void *arg1, s32 arg2);
s32 HomeRunState_IsInnerOver(void *arg0, s32 arg1);
void HomeRunState_NextStep(void *arg0);
Step16 lbl_1_data_121958[11] = {
    { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" }
};
extern u32 lbl_1_bss_11F70;
void Match_CopyTeamsToLineups();
void MatchCrew_Generate();
void MatchState_CreateBallpark(void *);
void MatchState_CreateModelMemory(void *);
void MatchState_ResetForStart(void *);
void HomeRunState_NextStep(void *arg0);

/* Prepares a round of home runs; staying in the same ballpark makes the day go by, up to the night. */
void HomeRunState_Setup(u8 *self) {
    Match_CopyTeamsToLineups(self);
    MatchCrew_Generate(*(void **)(self + 0x60));
    gMatch[0x16] = 0;
    if (lbl_1_data_1218A0 == gMatch[4]) {
        lbl_1_bss_11F70++;
        if (lbl_1_bss_11F70 > 0x1E) {
            lbl_1_bss_11F70 = 0x1E;
        }
    } else {
        lbl_1_bss_11F70 = 0;
    }
    lbl_1_data_1218A0 = gMatch[4];
    gGameState[0x12] = 0;
    gMatch[2] = 0;
    if (lbl_1_bss_11F70 < 1) {
        gMatch[0] = 0;
    } else if (lbl_1_bss_11F70 < 0xC) {
        gMatch[0] = lbl_1_bss_11F70 + 5;
    } else {
        gGameState[0x12] = 1;
        gMatch[0] = (s32)(0.5f * (f32)(lbl_1_bss_11F70 - 0xA));
        gMatch[2] = (lbl_1_bss_11F70 - 0xC) & 1;
    }
    MatchState_CreateBallpark(self);
    MatchState_CreateModelMemory(self);
    MatchState_ResetForStart(self);
    HomeRunState_NextStep(self + 0x3AA8);
}

Pmf12 lbl_1_data_121A08 = { 0, -1, (void (*)())HomeRunState_RequestBallpark };
Pmf12 lbl_1_data_121A14 = { 0, -1, (void (*)())HomeRunState_WaitBallpark };
Pmf12 lbl_1_data_121A20 = { 0, -1, (void (*)())HomeRunState_RequestMotionFiles };
Pmf12 lbl_1_data_121A2C = { 0, -1, (void (*)())HomeRunState_WaitMotionFiles };
Pmf12 lbl_1_data_121A38 = { 0, -1, (void (*)())HomeRunState_RequestPanels };
Pmf12 lbl_1_data_121A44 = { 0, -1, (void (*)())HomeRunState_WaitPanels };
Pmf12 lbl_1_data_121A50 = { 0, -1, (void (*)())HomeRunState_CreateCutIns };
Pmf12 lbl_1_data_121A5C = { 0, -1, (void (*)())HomeRunState_WaitCutIns };
Pmf12 lbl_1_data_121A68 = { 0, -1, (void (*)())HomeRunState_RequestLastFiles };
Pmf12 lbl_1_data_121A74 = { 0, -1, (void (*)())HomeRunState_WaitLastFiles };
Pmf12 lbl_1_data_121A80 = { 0, -1, (void (*)())fn_1_2FD798 };
extern s8 lbl_1_bss_11F75;
#pragma use_lmw_stmw on
/* Loads what the field of a round of home runs needs, step by step. */
void HomeRunState_RunLoad(u8 *arg0) {
    if (lbl_1_bss_11F75 == 0) {
        lbl_1_data_121958[0].v = lbl_1_data_121A08;
        lbl_1_data_121958[1].v = lbl_1_data_121A14;
        lbl_1_data_121958[2].v = lbl_1_data_121A20;
        lbl_1_data_121958[3].v = lbl_1_data_121A2C;
        lbl_1_data_121958[4].v = lbl_1_data_121A38;
        lbl_1_data_121958[5].v = lbl_1_data_121A44;
        lbl_1_data_121958[6].v = lbl_1_data_121A50;
        lbl_1_data_121958[7].v = lbl_1_data_121A5C;
        lbl_1_data_121958[8].v = lbl_1_data_121A68;
        lbl_1_data_121958[9].v = lbl_1_data_121A74;
        lbl_1_data_121958[10].v = lbl_1_data_121A80;
        lbl_1_bss_11F75 = 1;
    }
    HomeRunState_RunLevel(arg0 + 0x3AA8, lbl_1_data_121958, 11);
    if (HomeRunState_IsInnerOver(arg0 + 0x3AA8, 11) != 0) {
        HomeRunState_NextStep(arg0 + 0x3AA8);
    }
}
#pragma use_lmw_stmw reset

#pragma dont_inline on
/* Asks for the ballpark of a round of home runs. */
void HomeRunState_RequestBallpark(u8 *arg0)
{
    MatchState_RequestBallpark();
    HomeRunState_NextStep(arg0 + 0x3AA8);
}
/* Waits until the ballpark is ready (home runs). */
void HomeRunState_WaitBallpark(u8 *arg0)
{
    if (MatchState_IsBallparkLoaded() != 0) {
        HomeRunState_NextStep(arg0 + 0x3AA8);
    }
}
#pragma dont_inline reset
/* Asks for the motions of the players (home runs). */
void HomeRunState_RequestMotionFiles(u8 *arg0)
{
    MotionFiles_Get();
    MotionFiles_RequestShared();
    HomeRunState_NextStep(arg0 + 0x3AA8);
}

/* Waits until the motions of the players are loaded (home runs). */
void HomeRunState_WaitMotionFiles(u8 *arg0)
{
    MotionFiles_Get();
    if (MotionFiles_WaitShared() != 0) {
        HomeRunState_NextStep(arg0 + 0x3AA8);
    }
}

void HomeRunState_NextStep(void *);
/* Asks for the files of the panels (home runs). */
void HomeRunState_RequestPanels(u8 *arg0)
{
    Match_RequestHudFiles();
    HomeRunState_NextStep(arg0 + 0x3AA8);
}

/* Waits until the files of the panels are loaded (home runs). */
void HomeRunState_WaitPanels(u8 *arg0)
{
    Scene_GetManager();
    if (Scene_AreFilesLoaded() != 0) {
        HomeRunState_NextStep(arg0 + 0x3AA8);
    }
}

/* Creates the cut-in pictures (home runs). */
void HomeRunState_CreateCutIns(u8 *arg0) {
    extern s8 *Text_GetLanguage(void);
    extern void CutIn_New(void *, s32);
    extern void HomeRunState_NextStep(void *);
    if (*Text_GetLanguage() == 0) {
        CutIn_New(arg0, 0);
    } else {
        CutIn_New(arg0, 1);
    }
    HomeRunState_NextStep(arg0 + 0x3AA8);
}

#pragma dont_inline on
#pragma scheduling on
/* Waits until the cut-in pictures are ready (home runs). */
void HomeRunState_WaitCutIns(u8 *arg0) {
    extern s32 CutIn_IsLoaded(void *);
    extern void HomeRunState_NextStep(void *);
    if (MatchState_GetCutIns() != 0 && CutIn_IsLoaded(MatchState_GetCutIns()) != 0) {
        HomeRunState_NextStep(arg0 + 0x3AA8);
    }
}

extern const s32 lbl_1_rodata_25F18[];
extern const s32 lbl_1_rodata_25F20[];
/* Asks for the last files of a round of home runs. */
void HomeRunState_RequestLastFiles(u8 *arg0)
{
    MatchState_SetFileLists(arg0, ((const u8 *)lbl_1_rodata_25F18), ((const u8 *)lbl_1_rodata_25F20));
    MatchState_EnterLoad(arg0);
    HomeRunState_NextStep(arg0 + 0x3AA8);
}

#pragma dont_inline reset
#pragma scheduling reset

#pragma dont_inline on
/* Waits until the last files of a round of home runs are loaded. */
void HomeRunState_WaitLastFiles(u8 *arg0)
{
    if (MatchState_IsLoadOver() != 0) {
        HomeRunState_NextStep(arg0 + 0x3AA8);
    }
}

void fn_1_2FD798(void) {
}

#pragma use_lmw_stmw on
/* Steps of this scene; the first call fills in their member pointers. */
void HomeRunState_PrepareMatch(void *arg0);
void HomeRunState_RunFaces(u8 *arg0);
void HomeRunState_RunRound(u8 *arg0);
void HomeRunState_RunEnd(void *arg0);
void HomeRunState_RunPause(u8 *arg0);
void HomeRunState_RunLevel(void *p, void *arg1, s32 arg2);

s32 lbl_1_data_121A8C[1] = { 0 };
s32 lbl_1_data_121A90[1] = { 0 };
s32 lbl_1_data_121A94[1] = { 0 };
s32 lbl_1_data_121A98[1] = { 0 };
Step16 lbl_1_data_121AA0[5] = {
    { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }
};
Pmf12 lbl_1_data_121AF0 = { 0, -1, (void (*)())HomeRunState_PrepareMatch };
Pmf12 lbl_1_data_121AFC = { 0, -1, (void (*)())HomeRunState_RunFaces };
Pmf12 lbl_1_data_121B08 = { 0, -1, (void (*)())HomeRunState_RunRound };
Pmf12 lbl_1_data_121B14 = { 0, -1, (void (*)())HomeRunState_RunEnd };
Pmf12 lbl_1_data_121B20 = { 0, -1, (void (*)())HomeRunState_RunPause };
extern s8 lbl_1_bss_11F76;
#pragma use_lmw_stmw on
/* Runs a round of home runs while it is seen in the field. */
void HomeRunState_RunField(void *self) {
    u8 *arg0 = (u8 *)self;
    if (lbl_1_bss_11F76 == 0) {
        lbl_1_data_121AA0[0].v = lbl_1_data_121AF0;
        lbl_1_data_121AA0[1].v = lbl_1_data_121AFC;
        lbl_1_data_121AA0[2].v = lbl_1_data_121B08;
        lbl_1_data_121AA0[3].v = lbl_1_data_121B14;
        lbl_1_data_121AA0[4].v = lbl_1_data_121B20;
        lbl_1_bss_11F76 = 1;
    }
    HomeRunState_RunLevel(arg0 + 0x3AA8, lbl_1_data_121AA0, 5);
}
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw reset

/* Sets the time of day, the view and the uniforms of a round of home runs. */
void HomeRunState_PrepareMatch(void *arg0) {
    extern u8 *gMatch;
    extern void Match_RefreshPlace();
    extern void MatchState_SetBallparkTime();
    extern void HomeRunState_SetupRules();
    extern s32 Ballpark_IsRoofClosed();
    extern void *Ballpark_GetStadium();
    extern void Stadium_CloseRoof();
    extern void HomeRunState_NextStep();
    Match_RefreshPlace(arg0);
    MatchState_SetBallparkTime(arg0);
    HomeRunState_SetupRules(arg0);
    Uniform_BuildForMatch();
    if (*gMatch >= 8 && Ballpark_IsRoofClosed(Stadium_Get()) == 0) {
        Stadium_CloseRoof(Ballpark_GetStadium(Stadium_Get()), 0);
    }
    HomeRunState_NextStep((u8 *)arg0 + 0x3AA8);
}

#pragma dont_inline reset

extern s32 HomeRunState_IsInnerOver(void *, s32);
/* Steps of this scene; the first call fills in their member pointers. */
void HomeRunState_StartFaces(u8 *arg0);
void HomeRunState_WaitFaces(u8 *arg0);
void fn_1_2FDA64(void);
void HomeRunState_RunLevel(void *p, void *arg1, s32 arg2);
s32 HomeRunState_IsInnerOver(void *arg0, s32 arg1);
void HomeRunState_NextStep(void *arg0);

s32 lbl_1_data_121B2C[1] = { 0 };
s32 lbl_1_data_121B30[1] = { 0 };
Step16 lbl_1_data_121B38[3] = {
    { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }
};
Pmf12 lbl_1_data_121B68 = { 0, -1, (void (*)())HomeRunState_StartFaces };
Pmf12 lbl_1_data_121B74 = { 0, -1, (void (*)())HomeRunState_WaitFaces };
Pmf12 lbl_1_data_121B80 = { 0, -1, (void (*)())fn_1_2FDA64 };
extern s8 lbl_1_bss_11F77;
#pragma use_lmw_stmw on
/* Loads the heads of everybody in a round of home runs and marks it as being played. */
void HomeRunState_RunFaces(u8 *arg0) {
    if (lbl_1_bss_11F77 == 0) {
        lbl_1_data_121B38[0].v = lbl_1_data_121B68;
        lbl_1_data_121B38[1].v = lbl_1_data_121B74;
        lbl_1_data_121B38[2].v = lbl_1_data_121B80;
        lbl_1_bss_11F77 = 1;
    }
    HomeRunState_RunLevel(arg0 + 0x3AA8, lbl_1_data_121B38, 3);
    if (HomeRunState_IsInnerOver(arg0 + 0x3AA8, 3) != 0) {
        MatchState_SetPhase(arg0, 2);
        HomeRunState_NextStep(arg0 + 0x3AA8);
    }
}
#pragma use_lmw_stmw reset

/* Starts loading the heads of players, coaches and umpires (home runs). */
void HomeRunState_StartFaces(u8 *arg0)
{
    MatchLooks_Get();
    MatchLooks_StartAll();
    HomeRunState_NextStep(arg0 + 0x3AA8);
}

/* Waits until the heads are loaded (home runs). */
void HomeRunState_WaitFaces(u8 *arg0)
{
    MatchLooks_Get();
    if (MatchLooks_IsAllDone() != 0) {
        HomeRunState_NextStep(arg0 + 0x3AA8);
    }
}

void fn_1_2FDA64(void) {
}

/* Steps of this scene; the first call fills in their member pointers. */
void HomeRunState_StartRound(u8 *arg0);
void HomeRunState_PrepareAtBat(u8 *arg0);
void HomeRunState_UpdateAtBat(u8 *arg0);
void HomeRunState_EndTurn(u8 *arg0);
void HomeRunState_CloseAtBatView(u8 *arg0);
void HomeRunState_WaitFieldView(u8 *arg0);
void HomeRunState_StartFieldPlay(u8 *arg0);
void HomeRunState_FadeInFieldPlay(u8 *arg0);
void HomeRunState_CountHomeRun(u8 *arg0);
void HomeRunState_FadeOutFieldPlay(u8 *arg0);
void HomeRunState_EndFieldPlay(u8 *arg0);
void HomeRunState_HoldView(u8 *arg0);
void HomeRunState_PrepareNextAtBat(u8 *arg0);
void HomeRunState_CloseRound(u8 *arg0);
void fn_1_2FE680(void);
void HomeRunState_RunLevel(void *p, void *arg1, s32 arg2);

s32 lbl_1_data_121B8C[1] = { 0 };
s32 lbl_1_data_121B90[1] = { 0 };
s32 lbl_1_data_121B94[1] = { 0 };
s32 lbl_1_data_121B98[1] = { 0 };
s32 lbl_1_data_121B9C[1] = { 0 };
s32 lbl_1_data_121BA0[1] = { 0 };
s32 lbl_1_data_121BA4[1] = { 0 };
s32 lbl_1_data_121BA8[1] = { 0 };
s32 lbl_1_data_121BAC[1] = { 0 };
s32 lbl_1_data_121BB0[1] = { 0 };
s32 lbl_1_data_121BB4[1] = { 0 };
s32 lbl_1_data_121BB8[1] = { 0 };
s32 lbl_1_data_121BBC[1] = { 0 };
s32 lbl_1_data_121BC0[1] = { 0 };
Step16 lbl_1_data_121BC8[15] = {
    { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }
};
Pmf12 lbl_1_data_121CB8 = { 0, -1, (void (*)())HomeRunState_StartRound };
Pmf12 lbl_1_data_121CC4 = { 0, -1, (void (*)())HomeRunState_PrepareAtBat };
Pmf12 lbl_1_data_121CD0 = { 0, -1, (void (*)())HomeRunState_UpdateAtBat };
Pmf12 lbl_1_data_121CDC = { 0, -1, (void (*)())HomeRunState_EndTurn };
Pmf12 lbl_1_data_121CE8 = { 0, -1, (void (*)())HomeRunState_CloseAtBatView };
Pmf12 lbl_1_data_121CF4 = { 0, -1, (void (*)())HomeRunState_WaitFieldView };
Pmf12 lbl_1_data_121D00 = { 0, -1, (void (*)())HomeRunState_StartFieldPlay };
Pmf12 lbl_1_data_121D0C = { 0, -1, (void (*)())HomeRunState_FadeInFieldPlay };
Pmf12 lbl_1_data_121D18 = { 0, -1, (void (*)())HomeRunState_CountHomeRun };
Pmf12 lbl_1_data_121D24 = { 0, -1, (void (*)())HomeRunState_FadeOutFieldPlay };
Pmf12 lbl_1_data_121D30 = { 0, -1, (void (*)())HomeRunState_EndFieldPlay };
Pmf12 lbl_1_data_121D3C = { 0, -1, (void (*)())HomeRunState_HoldView };
Pmf12 lbl_1_data_121D48 = { 0, -1, (void (*)())HomeRunState_PrepareNextAtBat };
Pmf12 lbl_1_data_121D54 = { 0, -1, (void (*)())HomeRunState_CloseRound };
Pmf12 lbl_1_data_121D60 = { 0, -1, (void (*)())fn_1_2FE680 };
extern s8 lbl_1_bss_11F78;
#pragma use_lmw_stmw on
/* Runs the round itself, pitch by pitch. */
void HomeRunState_RunRound(u8 *arg0) {
    if (lbl_1_bss_11F78 == 0) {
        lbl_1_data_121BC8[0].v = lbl_1_data_121CB8;
        lbl_1_data_121BC8[1].v = lbl_1_data_121CC4;
        lbl_1_data_121BC8[2].v = lbl_1_data_121CD0;
        lbl_1_data_121BC8[3].v = lbl_1_data_121CDC;
        lbl_1_data_121BC8[4].v = lbl_1_data_121CE8;
        lbl_1_data_121BC8[5].v = lbl_1_data_121CF4;
        lbl_1_data_121BC8[6].v = lbl_1_data_121D00;
        lbl_1_data_121BC8[7].v = lbl_1_data_121D0C;
        lbl_1_data_121BC8[8].v = lbl_1_data_121D18;
        lbl_1_data_121BC8[9].v = lbl_1_data_121D24;
        lbl_1_data_121BC8[10].v = lbl_1_data_121D30;
        lbl_1_data_121BC8[11].v = lbl_1_data_121D3C;
        lbl_1_data_121BC8[12].v = lbl_1_data_121D48;
        lbl_1_data_121BC8[13].v = lbl_1_data_121D54;
        lbl_1_data_121BC8[14].v = lbl_1_data_121D60;
        lbl_1_bss_11F78 = 1;
    }
    HomeRunState_RunLevel(arg0 + 0x3AA8, lbl_1_data_121BC8, 15);
}
#pragma use_lmw_stmw reset

/* Starts the round with its music and sound. */
void HomeRunState_StartRound(u8 *arg0) {
    extern u8 *gMatch;
    extern void *Engine_GetSound(void);
    extern void Sound_PlayEffect(void *, s32);
    void HomeRunState_NextStep(void *);
    gMatch[0x2C] = 0;
    gMatch[0x2B] = 1;
    gMatch[0x3C] = 0;
    Sound_PlayEffect(Engine_GetSound(), 0x3C03);
    Sound_PlayEffect(Engine_GetSound(), 0x2084);
    HomeRunState_NextStep(arg0 + 0x3AA8);
}

/* Prepares the first pitch of the round. */
void HomeRunState_PrepareAtBat(u8 *arg0) {
    extern u8 AtBat_RunPreparation(void);
    extern void HomeRunState_NextStep(void *);
    if (AtBat_RunPreparation() != 0) {
        *(u16 *)(gMatch + 0x34) = 0;
        HomeRunState_NextStep(arg0 + 0x3AA8);
    }
}
void AtBat_Update();
void Match_ReadPauseButton();
void Match_RefreshPlace();
s32 HomeRunState_IsRoundOver(void);
void HomeRunState_SetStep(s32 *p, s32 val);
void HomeRunState_SetLevelStep(s32 *arg0, s32 arg1, s32 arg2);
s32 Fade_IsRunning(void);
void Fade_CoverWith(int, int, int, int);
extern s32 lbl_1_bss_1E138[2];
extern u8 *gAtBat;

/* One frame of the at-bat of the round; count, outs and runners stay at zero. */
void HomeRunState_UpdateAtBat(u8 *self) {
    if (gMatch[0x22] == 0) {
        AtBat_Update();
        if (gMatch[0x2C] != 0) {
            gMatch[0x2C] = 0;
            gMatch[0x2B] = 2;
            Match_RefreshPlace();
            lbl_1_bss_1E138[0] = 2;
            Fade_CoverWith(1, 0, 0, 0);
            HomeRunState_SetStep((s32 *)(self + 0x3AA8), 4);
            return;
        }
        if (((s32 (*)(u8 *))HomeRunState_IsRoundOver)(self) != 0) {
            Fade_CoverWith(0xC, 0, 0, 0);
            HomeRunState_SetStep((s32 *)(self + 0x3AA8), 0xA);
            return;
        }
    }
    if (Fade_IsRunning() == 0) {
        lbl_1_bss_1E138[0] = 0;
        Match_ReadPauseButton();
    }
    if (gMatch[0x22] != 0) {
        gMatch[0x21] = 0;
        *(s32 *)(self + 0x4C) = 6;
        HomeRunState_SetLevelStep((s32 *)(self + 0x3AA8), 1, 4);
        return;
    }
    gMatch[0x1B] = 0;
    gMatch[0x1A] = 0;
    gMatch[0x1C] = 0;
    gMatch[2] = 0;
    gMatch[0x19F80] = 0xFF;
    gMatch[0x19F68] = 0xFF;
    gMatch[0x19F50] = 0xFF;
    gAtBat[0x37772] = 0;
    gAtBat[0x37771] = 0;
    gAtBat[0x37770] = 0;
    gAtBat[0x37713] = 0;
}


/* Without pitches left ends the round, or gives ten more to the next batter. */
void HomeRunState_EndTurn(u8 *arg0) {
    extern u8 *gField;
    extern const f32 lbl_1_rodata_25F38;
    extern void *Engine_GetSound(void);
    extern void Sound_PlayEffect(void *, s32);
    extern void Match_NextBatter(void);
    extern void AtBat_SetState(s32);
    u8 next = (*(u8 **)(gMatch + 0x19EF0))[5] + 1;
    if (next == 1) {
        if (((s8 *)gField)[9] != 0) {
            *(s32 *)(arg0 + 0x44) = 0x50;
        } else {
            *(s32 *)(arg0 + 0x44) = 0x28;
        }
        gMatch[0x24] = 0;
        Sound_PlayEffect(Engine_GetSound(), 0x40F);
        HomeRunState_SetLevelStep((s32 *)(arg0 + 0x3AA8), 1, 3);
    } else {
        Match_NextBatter();
        gMatch[0x11] = 0;
        gMatch[0x12] = 0;
        gMatch[0x3A] = 0;
        *(f32 *)(gMatch + 0xA4) = 0.0f;
        gField[8] = 0;
        AtBat_SetState(2);
        ((void (*)(u8 *))HomeRunState_ResetPitches)(arg0);
        HomeRunState_SetStep((s32 *)(arg0 + 0x3AA8), 0xB);
    }
}

/* The ball is hit: closes the view of the at-bat. */
void HomeRunState_CloseAtBatView(u8 *arg0)
{
    void AtBat_CloseScene(void);
    void HomeRunState_NextStep(void *);
    AtBat_CloseScene();
    *(s32 *)(arg0 + 0x44) = 0;
    HomeRunState_NextStep(arg0 + 0x3AA8);
}

/* Waits a moment before the view of the field. */
void HomeRunState_WaitFieldView(u8 *arg0)
{
    void HomeRunState_NextStep(void *);
    s32 n = *(s32 *)(arg0 + 0x44);
    if (n <= 0) {
        HomeRunState_NextStep(arg0 + 0x3AA8);
    } else {
        *(s32 *)(arg0 + 0x44) = n - 1;
    }
}

/* Creates the flight of the ball in the field. */
void HomeRunState_StartFieldPlay(u8 *arg0)
{
    void PlayTask_LaunchPlay(void);
    void HomeRunState_NextStep(void *);
    gMatch[0x3C8] = 4;
    gMatch[0x3CA] = 0;
    PlayTask_LaunchPlay();
    HomeRunState_NextStep(arg0 + 0x3AA8);
}

/* Uncovers the view of the field. */
void HomeRunState_FadeInFieldPlay(u8 *arg0)
{
    void Fade_UncoverFrom(int, int, int, int);
    void HomeRunState_RunNextStep(void *);
    Fade_UncoverFrom(1, 0, 0, 0);
    HomeRunState_RunNextStep(arg0 + 0x3AA8);
}
extern u8 *gField;
extern u8 *gAtBat;
void HomeRunState_NextStep(void *arg0);
typedef struct { u8 pad0[8]; u32 x8; u8 padC[4]; u32 x10; } Rec2FE124;
Rec2FE124 *HomeRunMode_GetSettings();
u32 __cvt_fp2unsigned(f32);

/* When the ball lands counts the home run, its distance and the records. */
void HomeRunState_CountHomeRun(u8 *self) {
    u32 t;

    if (gMatch[0x2C] != 0) {
        gMatch[0x2C] = 0;
        if ((s8)gField[9] != 0) {
            if (++*(u16 *)(gAtBat + 0x37C0E) > *(u16 *)(gAtBat + 0x37C0A)) {
                *(u16 *)(gAtBat + 0x37C0A) = *(u16 *)(gAtBat + 0x37C0E);
            }
            if (*(u16 *)(gAtBat + 0x37C0E) != 0 && *(u16 *)(gAtBat + 0x37C0E) % 10 == 0) {
                gAtBat[0x37C14]++;
            }
            if (gAtBat[0x375D3] & 1) {
                (*(u16 *)(gAtBat + 0x37C12))++;
            }
            HomeRunMode_GetSettings()->x8++;
            if (HomeRunMode_GetSettings()->x8 > 999999) {
                HomeRunMode_GetSettings()->x8 = 999999;
            }
            t = __cvt_fp2unsigned(*(f32 *)(gMatch + 0xA4));
            HomeRunMode_GetSettings()->x10 += t;
            if (HomeRunMode_GetSettings()->x10 > 0x3DFD240) {
                HomeRunMode_GetSettings()->x10 = 0x3DFD240;
            }
            if ((u8)(s32)*(f32 *)(gMatch + 0xA4) > gAtBat[0x37C10]) {
                gAtBat[0x37C10] = (s32)*(f32 *)(gMatch + 0xA4);
            }
            if ((u8)(s32)*(f32 *)(gMatch + 0xA4) > gAtBat[0x37C0C]) {
                gAtBat[0x37C0C] = (s32)*(f32 *)(gMatch + 0xA4);
            }
        }
        HomeRunState_NextStep(self + 0x3AA8);
    }
}


/* Covers the picture after the ball lands. */
void HomeRunState_FadeOutFieldPlay(u8 *arg0)
{
    void HomeRunState_NextStep(void *);
    Fade_CoverWith(0xc, 0, 0, 0);
    HomeRunState_NextStep(arg0 + 0x3aa8);
}
typedef struct { u32 pad:11, f:2, rest:19; } Bits2FE368;
#pragma dont_inline off
#pragma inline_depth(8)
void Ballpark_SetTimeOfDay(void *, unsigned long, unsigned long, void *);
void AtBat_SetState(long);
extern const f32 lbl_1_rodata_25F2C;
static inline u32 Room2FE368(u8 *p) { return *(u16 *)(p + 0x37C0E); }
static inline u8 *Game2FE368(void) { return (u8 *)gAtBat; }
/* Goes to the next pitch; whoever has hit only home runs gets an extra one after the tenth and the sky changes. */
void HomeRunState_EndFieldPlay(u8 *self) {
    void Stadium_CloseRoof();
    s32 Ballpark_IsRoofClosed();
    u8 *p;
    u32 x;
    if (Fade_IsRunning() == 0) {
        lbl_1_bss_1E138[0] = 1;
        PlayTask_Close();
        gMatch[0x3D7] = 1;
        (*(u8 **)&gAtBat)[0x3756A] = 0;
        Match_RefreshPlace();
        p = Game2FE368();
        x = Room2FE368(p);
        if ((u16)(x + 0xFFF6) <= 0x3DC && *(u16 *)(*(u8 **)(gMatch + 0x19FAC) + 4) == x) {
            if ((s32)x % 2) {
                lbl_1_bss_11F70++;
                if (lbl_1_bss_11F70 > 0x1E) lbl_1_bss_11F70 = 0x1E;
                if (lbl_1_bss_11F70 < 1) {
                    gMatch[0] = 0;
                } else if (lbl_1_bss_11F70 < 0xC) {
                    gMatch[0] = lbl_1_bss_11F70 + 5;
                } else {
                    gGameState[0x12] = 1;
                    gMatch[0] = 0.5f * (lbl_1_bss_11F70 - 10);
                    gMatch[2] = (lbl_1_bss_11F70 - 0xC) & 1;
                    if (gMatch[0] == 8 && ((s32 (*)(void *))Ballpark_IsRoofClosed)(Stadium_Get()) == 0) {
                        ((void (*)(void *, s32))Stadium_CloseRoof)(((void *(*)(void *))Ballpark_GetStadium)(Stadium_Get()), 1);
                    }
                }
                {
                    u8 *g = (u8 *)gGameState;
                    Ballpark_SetTimeOfDay(Stadium_Get(), ((Bits2FE368 *)(g + 0x14C))->f, g[0x12], gMatch);
                }
            }
            (*(u16 *)((u8 *)gAtBat + 0x37C08))++;
            AtBat_SetState(7);
            HomeRunState_NextStep(self + 0x3AA8);
        } else if (*(u16 *)(p + 0x37C08) < 1 || x > 0x3E6) {
            HomeRunState_SetStep((s32 *)(self + 0x3AA8), 3);
        } else {
            AtBat_SetState(7);
            HomeRunState_NextStep(self + 0x3AA8);
        }
    }
}
#pragma inline_depth(smart)
#pragma dont_inline reset


/* Keeps the view waiting while the next pitch is made ready. */
void HomeRunState_HoldView(u8 *arg0)
{
    void HomeRunState_NextStep(void *);
    lbl_1_bss_1E138[0] = 1;
    HomeRunState_NextStep(arg0 + 0x3aa8);
}

/* Prepares the next pitch of the round. */
void HomeRunState_PrepareNextAtBat(u8 *arg0) {
    extern u8 *gMatch;
    u8 AtBat_RunPreparation(void);
    void HomeRunState_SetStep(s32 *, s32);
    if (AtBat_RunPreparation() != 0) {
        if (gMatch[0x61] == 0) {
            gMatch[0x61] = 2;
        }
        gMatch[0x2B] = 1;
        HomeRunState_SetStep((s32 *)(arg0 + 0x3AA8), 2);
    }
}

/* Waits, closes the views and marks the round as finished. */
void HomeRunState_CloseRound(u8 *arg0) {
    void HomeRunState_NextStep(void *);
    s32 n = *(s32 *)(arg0 + 0x44);
    if (n <= 0) {
        AtBat_CloseScene();
        PlayTask_Close();
        MatchState_SetPhase(arg0, 3);
        HomeRunState_NextStep(arg0 + 0x3AA8);
    } else {
        *(s32 *)(arg0 + 0x44) = n - 1;
    }
}

void fn_1_2FE680(void) {
}

#pragma optimization_level 2
/* Steps of this scene; the first call fills in their member pointers. */
void HomeRunState_FadeOutEnd(u8 *arg0);
void HomeRunState_WaitEndFade(u8 *arg0);
void HomeRunState_WaitEnd(u8 *arg0);
void HomeRunState_CloseViews(u8 *arg0);
void HomeRunState_Finish(u8 *arg0);
void fn_1_2FE8D4(void);
void HomeRunState_RunLevel(void *p, void *arg1, s32 arg2);

s32 lbl_1_data_121D6C[1] = { 0 };
s32 lbl_1_data_121D70[1] = { 0 };
s32 lbl_1_data_121D74[1] = { 0 };
s32 lbl_1_data_121D78[1] = { 0 };
s32 lbl_1_data_121D7C[1] = { 0 };
s32 lbl_1_data_121D80[2] = { 0, 0 };
Step16 lbl_1_data_121D88[6] = {
    { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" }
};
Pmf12 lbl_1_data_121DE8 = { 0, -1, (void (*)())HomeRunState_FadeOutEnd };
Pmf12 lbl_1_data_121DF4 = { 0, -1, (void (*)())HomeRunState_WaitEndFade };
Pmf12 lbl_1_data_121E00 = { 0, -1, (void (*)())HomeRunState_WaitEnd };
Pmf12 lbl_1_data_121E0C = { 0, -1, (void (*)())HomeRunState_CloseViews };
Pmf12 lbl_1_data_121E18 = { 0, -1, (void (*)())HomeRunState_Finish };
Pmf12 lbl_1_data_121E24 = { 0, -1, (void (*)())fn_1_2FE8D4 };
extern s8 lbl_1_bss_11F79;
#pragma use_lmw_stmw on
/* Runs the end of a round. */
void HomeRunState_RunEnd(void *self) {
    u8 *arg0 = (u8 *)self;
    if (lbl_1_bss_11F79 == 0) {
        lbl_1_data_121D88[0].v = lbl_1_data_121DE8;
        lbl_1_data_121D88[1].v = lbl_1_data_121DF4;
        lbl_1_data_121D88[2].v = lbl_1_data_121E00;
        lbl_1_data_121D88[3].v = lbl_1_data_121E0C;
        lbl_1_data_121D88[4].v = lbl_1_data_121E18;
        lbl_1_data_121D88[5].v = lbl_1_data_121E24;
        lbl_1_bss_11F79 = 1;
    }
    HomeRunState_RunLevel(arg0 + 0x3AA8, lbl_1_data_121D88, 6);
}
#pragma use_lmw_stmw reset
#pragma optimization_level reset

/* Covers the picture at the end of a round. */
void HomeRunState_FadeOutEnd(u8 *arg0)
{
    extern s32 lbl_1_bss_1E138[2];
    void Fade_CoverWith(int, int, int, int);
    if (lbl_1_bss_1E138[0] == 0) {
        Fade_CoverWith(0xc, 0, 0, 0);
    }
    HomeRunState_NextStep(arg0 + 0x3aa8);
}

/* Waits until the picture is covered at the end of a round. */
void HomeRunState_WaitEndFade(u8 *arg0)
{
    void HomeRunState_NextStep(void *);
    if (Fade_IsRunning() == 0) {
        gMatch[0x3ca] = 0;
        lbl_1_bss_1E138[0] = 1;
        *(s32 *)(arg0 + 0x44) = 1;
        HomeRunState_NextStep(arg0 + 0x3aa8);
    }
}

/* Waits some frames at the end of a round. */
void HomeRunState_WaitEnd(u8 *arg0)
{
    void HomeRunState_NextStep(void *);
    s32 n = *(s32 *)(arg0 + 0x44);
    if (n <= 0) {
        HomeRunState_NextStep(arg0 + 0x3AA8);
    } else {
        *(s32 *)(arg0 + 0x44) = n - 1;
    }
}

void AtBat_CloseScene(void);
void PlayTask_Close(void);
/* Closes the views at the end of a round. */
void HomeRunState_CloseViews(u8 *arg0)
{
    AtBat_CloseScene();
    PlayTask_Close();
    HomeRunState_NextStep(arg0 + 0x3AA8);
}

/* Works out the points and marks the round as finished. */
void HomeRunState_Finish(u8 *arg0) {
    void HomeRunMode_CalcPoints(void *);
    void HomeRunState_SetLevelStep(s32 *, s32, s32);
    HomeRunMode_CalcPoints(arg0);
    MatchState_SetPhase(arg0, 3);
    HomeRunState_SetLevelStep((s32 *)(arg0 + 0x3AA8), 0, 3);
}

void fn_1_2FE8D4(void) {
}

/* Steps of this scene; the first call fills in their member pointers. */
void HomeRunState_OpenPauseMenu(u8 *arg0);
void HomeRunState_SwitchBatterSide(u8 *arg0);
void HomeRunState_ClosePause(u8 *arg0);
void HomeRunState_FadeOutPause(u8 *arg0);
void HomeRunState_WaitPauseFade(u8 *arg0);
void HomeRunState_ClosePauseViews(u8 *arg0);
void HomeRunState_ChoosePauseExit(u8 *arg0);
void HomeRunState_LeavePauseToScreen(u8 *arg0);
void HomeRunState_WaitPauseScreen(u8 *arg0);
void HomeRunState_RequestPausePanels(u8 *arg0);
void HomeRunState_WaitPausePanels(u8 *arg0);
void HomeRunState_CreatePauseCutIns(u8 *arg0);
void HomeRunState_WaitPauseCutIns(u8 *arg0);
void HomeRunState_RequestPauseLastFiles(u8 *arg0);
void HomeRunState_WaitPauseLastFiles(u8 *arg0);
void HomeRunState_ReturnFromPause(u8 *arg0);
void HomeRunState_Quit(u8 *arg0);
void fn_1_2FF3E0(void);
void HomeRunState_RunLevel(void *p, void *arg1, s32 arg2);

s32 lbl_1_data_121E30[1] = { 0 };
s32 lbl_1_data_121E34[1] = { 0 };
s32 lbl_1_data_121E38[1] = { 0 };
s32 lbl_1_data_121E3C[1] = { 0 };
s32 lbl_1_data_121E40[1] = { 0 };
s32 lbl_1_data_121E44[1] = { 0 };
s32 lbl_1_data_121E48[1] = { 0 };
s32 lbl_1_data_121E4C[1] = { 0 };
s32 lbl_1_data_121E50[1] = { 0 };
s32 lbl_1_data_121E54[1] = { 0 };
s32 lbl_1_data_121E58[1] = { 0 };
s32 lbl_1_data_121E5C[1] = { 0 };
s32 lbl_1_data_121E60[1] = { 0 };
s32 lbl_1_data_121E64[1] = { 0 };
s32 lbl_1_data_121E68[1] = { 0 };
s32 lbl_1_data_121E6C[1] = { 0 };
s32 lbl_1_data_121E70[1] = { 0 };
Step16 lbl_1_data_121E78[18] = {
    { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }
};
Pmf12 lbl_1_data_121F98 = { 0, -1, (void (*)())HomeRunState_OpenPauseMenu };
Pmf12 lbl_1_data_121FA4 = { 0, -1, (void (*)())HomeRunState_SwitchBatterSide };
Pmf12 lbl_1_data_121FB0 = { 0, -1, (void (*)())HomeRunState_ClosePause };
Pmf12 lbl_1_data_121FBC = { 0, -1, (void (*)())HomeRunState_FadeOutPause };
Pmf12 lbl_1_data_121FC8 = { 0, -1, (void (*)())HomeRunState_WaitPauseFade };
Pmf12 lbl_1_data_121FD4 = { 0, -1, (void (*)())HomeRunState_ClosePauseViews };
Pmf12 lbl_1_data_121FE0 = { 0, -1, (void (*)())HomeRunState_ChoosePauseExit };
Pmf12 lbl_1_data_121FEC = { 0, -1, (void (*)())HomeRunState_LeavePauseToScreen };
Pmf12 lbl_1_data_121FF8 = { 0, -1, (void (*)())HomeRunState_WaitPauseScreen };
Pmf12 lbl_1_data_122004 = { 0, -1, (void (*)())HomeRunState_RequestPausePanels };
Pmf12 lbl_1_data_122010 = { 0, -1, (void (*)())HomeRunState_WaitPausePanels };
Pmf12 lbl_1_data_12201C = { 0, -1, (void (*)())HomeRunState_CreatePauseCutIns };
Pmf12 lbl_1_data_122028 = { 0, -1, (void (*)())HomeRunState_WaitPauseCutIns };
Pmf12 lbl_1_data_122034 = { 0, -1, (void (*)())HomeRunState_RequestPauseLastFiles };
Pmf12 lbl_1_data_122040 = { 0, -1, (void (*)())HomeRunState_WaitPauseLastFiles };
Pmf12 lbl_1_data_12204C = { 0, -1, (void (*)())HomeRunState_ReturnFromPause };
Pmf12 lbl_1_data_122058 = { 0, -1, (void (*)())HomeRunState_Quit };
Pmf12 lbl_1_data_122064 = { 0, -1, (void (*)())fn_1_2FF3E0 };
extern s8 lbl_1_bss_11F7A;
#pragma use_lmw_stmw on
/* Runs the pause of a round of home runs. */
void HomeRunState_RunPause(u8 *arg0) {
    if (lbl_1_bss_11F7A == 0) {
        lbl_1_data_121E78[0].v = lbl_1_data_121F98;
        lbl_1_data_121E78[1].v = lbl_1_data_121FA4;
        lbl_1_data_121E78[2].v = lbl_1_data_121FB0;
        lbl_1_data_121E78[3].v = lbl_1_data_121FBC;
        lbl_1_data_121E78[4].v = lbl_1_data_121FC8;
        lbl_1_data_121E78[5].v = lbl_1_data_121FD4;
        lbl_1_data_121E78[6].v = lbl_1_data_121FE0;
        lbl_1_data_121E78[7].v = lbl_1_data_121FEC;
        lbl_1_data_121E78[8].v = lbl_1_data_121FF8;
        lbl_1_data_121E78[9].v = lbl_1_data_122004;
        lbl_1_data_121E78[10].v = lbl_1_data_122010;
        lbl_1_data_121E78[11].v = lbl_1_data_12201C;
        lbl_1_data_121E78[12].v = lbl_1_data_122028;
        lbl_1_data_121E78[13].v = lbl_1_data_122034;
        lbl_1_data_121E78[14].v = lbl_1_data_122040;
        lbl_1_data_121E78[15].v = lbl_1_data_12204C;
        lbl_1_data_121E78[16].v = lbl_1_data_122058;
        lbl_1_data_121E78[17].v = lbl_1_data_122064;
        lbl_1_bss_11F7A = 1;
    }
    HomeRunState_RunLevel(arg0 + 0x3AA8, lbl_1_data_121E78, 18);
}
#pragma use_lmw_stmw reset

/* Opens the pause menu of a round of home runs. */
void HomeRunState_OpenPauseMenu(u8 *arg0) {
    void *PauseMenu_New(void *, void *);
    void HomeRunState_NextStep(void *);
    *(void **)(arg0 + 0x54) = PauseMenu_New(arg0, Engine_GetRootNode());
    HomeRunState_NextStep(arg0 + 0x3AA8);
}
#pragma cplusplus on
struct V2FEBD8 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual s32 vf14(s32); virtual s32 vf18(s32); };
/* Pause of a round of home runs: waits for the choice and lets a switch hitter change sides. */
extern "C" void HomeRunState_SwitchBatterSide(u8 *self) {
    V2FEBD8 *obj;
    if (gMatch[0x21] != 0) return;
    if (gMatch[0x22] == 0) {
        Match_ResumeFromPause();
        *(s32 *)(self + 0x44) = 0xA;
        HomeRunState_SetStep((s32 *)(self + 0x3AA8), 2);
    } else if (gMatch[0x24] != 0) {
        HomeRunState_SetStep((s32 *)(self + 0x3AA8), 3);
    }
    if ((u8)Player_GetBattingSide(*(void **)(gMatch + 0x19F10)) != 2) return;
    if (((u8 *)gGameState)[((s32 (*)(void))Match_GetBattingPlayer)() + 0x2B8] == 0) {
        obj = (V2FEBD8 *)((void *(*)(void *, s32))PadManager_GetRemote)(Engine_GetPad(), ((s32 (*)(void))Match_GetBattingPlayer)());
        if (gMatch[0x6C7] == 0 && gMatch[0x18] == 0 && obj->vf14(8)) {
            gMatch[0x18] = 1;
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        } else if (gMatch[0x6C7] == 0 && gMatch[0x18] != 0 && obj->vf14(9)) {
            gMatch[0x18] = 0;
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (((u8 *)gGameState)[((s32 (*)(void))Match_GetBattingPlayer)() + 0x2B8] == 1) {
        obj = (V2FEBD8 *)((void *(*)(void *, s32))PadManager_GetRemote)(Engine_GetPad(), ((s32 (*)(void))Match_GetBattingPlayer)());
        if (gMatch[0x6C7] == 0 && obj->vf18(9)) {
            if (gMatch[0x18] != 0) {
                gMatch[0x18] = 0;
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
            } else {
                gMatch[0x18] = 1;
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
            }
        }
    } else {
        if (gMatch[0x6C7] == 0 && gMatch[0x18] == 0 &&
            (*(u32 *)((u8 *)((void *(*)(s32))Input_GetPad)(((s32 (*)(void))Match_GetBattingPlayer)()) + 0x14) & 4)) {
            gMatch[0x18] = 1;
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        } else if (gMatch[0x6C7] == 0 && gMatch[0x18] != 0 &&
            (*(u32 *)((u8 *)((void *(*)(s32))Input_GetPad)(((s32 (*)(void))Match_GetBattingPlayer)()) + 0x14) & 8)) {
            gMatch[0x18] = 0;
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    }
}
#pragma cplusplus reset


/* Closes the pause after some frames and goes on (home runs). */
void HomeRunState_ClosePause(u8 *arg0) {
    s32 n = *(s32 *)(arg0 + 0x44);
    if (n <= 0) {
        HomeRunState_SetLevelStep((s32 *)(arg0 + 0x3AA8), 1, 2);
        HomeRunState_SetLevelStep((s32 *)(arg0 + 0x3AA8), 2, 2);
    } else {
        *(s32 *)(arg0 + 0x44) = n - 1;
    }
}

/* Covers the picture to leave the pause menu (home runs). */
void HomeRunState_FadeOutPause(u8 *arg0)
{
    void HomeRunState_NextStep(void *);
    Fade_CoverWith(0xc, 0, 0, 0);
    HomeRunState_NextStep(arg0 + 0x3aa8);
}

/* Waits until the picture is covered (home runs). */
void HomeRunState_WaitPauseFade(u8 *arg0) {
    if (Fade_IsRunning() == 0) {
        gMatch[0x3C8] = 9;
        gMatch[0x3CA] = 0;
        lbl_1_bss_1E138[0] = 1;
        *(s32 *)(arg0 + 0x44) = 1;
        HomeRunState_NextStep(arg0 + 0x3AA8);
    }
}

/* Closes the views to leave the field (home runs). */
void HomeRunState_ClosePauseViews(u8 *arg0) {
    extern void AtBat_CloseScene(void);
    extern void PlayTask_Close(void);
    extern void Ballpark_Show(void *, s32);
    s32 v = *(s32 *)(arg0 + 0x44);
    if (v >= 0) {
        AtBat_CloseScene();
        PlayTask_Close();
        Ballpark_Show(Stadium_Get(), 0);
        HomeRunState_NextStep(arg0 + 0x3AA8);
    } else {
        *(s32 *)(arg0 + 0x44) = v - 1;
    }
}

#pragma dont_inline on
/* Leaves if the player quit; otherwise goes to the chosen screen (home runs). */
void HomeRunState_ChoosePauseExit(u8 *arg0) {
    if (gMatch[0x24] == 2) {
        PauseMenu_Close(*(void **)(arg0 + 0x54));
        HomeRunState_SetStep((s32 *)(arg0 + 0x3AA8), 0x10);
    } else {
        *(s32 *)(arg0 + 0x44) = 0xF;
        HomeRunState_NextStep(arg0 + 0x3AA8);
    }
}
/* Lets go of files and pictures and opens the screen outside the field (home runs). */
void HomeRunState_LeavePauseToScreen(u8 *arg0) {
    s32 v = *(s32 *)(arg0 + 0x44);
    if (v >= 0) {
        if (arg0[0x41] != 0) {
            FileLoader_ReleaseList(Engine_GetFiles(), *(s32 *)(arg0 + 0x3C));
            arg0[0x41] = 0;
        }
        if (MatchState_GetCutIns() != 0) {
            void *p = MatchState_GetCutIns();
            if (p != 0) {
                Task_Kill(p);
            }
        }
        PauseMenu_Close(*(void **)(arg0 + 0x54));
        HomeRunState_NextStep(arg0 + 0x3AA8);
    } else {
        *(s32 *)(arg0 + 0x44) = v - 1;
    }
}
#pragma dont_inline reset
extern const f32 lbl_1_rodata_25F3C;
/* Waits until the game is on screen again (home runs). */
void HomeRunState_WaitPauseScreen(u8 *arg0) {
    extern void *Scene_GetManager(void);
    extern s32 Scene_IsMatchBack();
    extern void Fade_SetOpacity(f32);
    extern void HomeRunState_NextStep(void *);
    Scene_GetManager();
    if (Scene_IsMatchBack() != 0) {
        Fade_SetOpacity(1.0f);
        HomeRunState_NextStep(arg0 + 0x3AA8);
    }
}

void HomeRunState_NextStep(void *);
/* Asks again for the files of the panels (home runs). */
void HomeRunState_RequestPausePanels(u8 *arg0)
{
    Match_RequestHudFiles();
    HomeRunState_NextStep(arg0 + 0x3AA8);
}

/* Waits until the files of the panels are back (home runs). */
void HomeRunState_WaitPausePanels(u8 *arg0)
{
    Scene_GetManager();
    if (Scene_AreFilesLoaded() != 0) {
        HomeRunState_NextStep(arg0 + 0x3AA8);
    }
}

/* Creates the cut-in pictures again (home runs). */
void HomeRunState_CreatePauseCutIns(u8 *arg0) {
    extern s8 *Text_GetLanguage(void);
    extern void CutIn_New(void *, s32);
    extern void HomeRunState_NextStep(void *);
    if (*Text_GetLanguage() == 0) {
        CutIn_New(arg0, 0);
    } else {
        CutIn_New(arg0, 1);
    }
    HomeRunState_NextStep(arg0 + 0x3AA8);
}

#pragma dont_inline on
/* Waits until the cut-in pictures are ready again (home runs). */
void HomeRunState_WaitPauseCutIns(u8 *arg0) {
    extern s32 CutIn_IsLoaded(void *);
    extern void HomeRunState_NextStep(void *);
    if (MatchState_GetCutIns() != 0 && CutIn_IsLoaded(MatchState_GetCutIns()) != 0) {
        HomeRunState_NextStep(arg0 + 0x3AA8);
    }
}

/* Asks again for the second list of files (home runs). */
void HomeRunState_RequestPauseLastFiles(u8 *arg0)
{
    if (arg0[0x41] == 0) {
        FileLoader_RequestList(Engine_GetFiles(), *(s32 *)(arg0 + 0x3C));
        arg0[0x41] = 1;
        HomeRunState_NextStep(arg0 + 0x3AA8);
    } else {
        HomeRunState_SetStep((s32 *)(arg0 + 0x3AA8), 0xF);
    }
}

/* Waits until that list is loaded (home runs). */
void HomeRunState_WaitPauseLastFiles(u8 *arg0)
{
    if (FileLoader_AreLoaded(Engine_GetFiles(), *(s32 *)(arg0 + 0x3C)) != 0) {
        HomeRunState_NextStep(arg0 + 0x3AA8);
    }
}

/* Goes back to the game with the changes applied (home runs). */
void HomeRunState_ReturnFromPause(u8 *arg0) {
    extern u8 *gMatch;
    extern void Match_RefreshFielders(void);
    extern void LineupChange_Resolve(void *);
    extern void Ballpark_Show(void *, s32);
    u8 b = gMatch[0x19F08];
    u8 a = gMatch[0x18];
    Match_RefreshFielders();
    if (gMatch[0x19F08] == b) {
        gMatch[0x18] = a;
    }
    LineupChange_Resolve(arg0 + 0x5C);
    MatchState_ResetForReturn(arg0);
    Ballpark_Show(Stadium_Get(), 1);
    HomeRunState_SetLevelStep((s32 *)(arg0 + 0x3AA8), 1, 2);
}

/* The player leaves the round from the pause menu; the points count all the same. */
void HomeRunState_Quit(u8 *arg0) {
    void HomeRunMode_CalcPoints(void *);
    void HomeRunState_SetLevelStep(s32 *, s32, s32);
    HomeRunMode_CalcPoints(arg0);
    MatchState_SetPhase(arg0, 4);
    HomeRunState_SetLevelStep((s32 *)(arg0 + 0x3AA8), 0, 3);
}

void fn_1_2FF3E0(void) {
}

void fn_1_2FF3E4(void) {
}

#pragma dont_inline reset

/* Prepares the counters of states and steps (home runs). */
void HomeRunState_CreateSteps(s32 *arg0) {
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

/* Takes apart the counters of states and steps (home runs). */
int HomeRunState_DestroySteps(int arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete((void *)arg0);
        }
    }
    return arg0;
}

void fn_1_2FF46C(int* arg0, int arg1) { *arg0 = arg1; }

/* Goes to a given step of the present level (home runs). */
void HomeRunState_SetStep(s32 *p, s32 val)
{
    s32 i;

    p[p[4] + 1] = val;
    for (i = p[4] + 1; i < 3; i++) {
        p[i + 1] = 0;
    }
}

#pragma dont_inline on
/* Goes to the next step of the present level (home runs). */
void HomeRunState_NextStep(void *arg0) {
    s32 *p = arg0;
    s32 i;
    p[p[4] + 1]++;
    for (i = p[4] + 1; i < 3; i++) {
        p[i + 1] = 0;
    }
}
#pragma dont_inline reset

void HomeRunState_SetLevelStep(s32 *, s32, s32);
/* Goes to a given step of a given level (home runs). */
void HomeRunState_SetLevelStep(s32 *arg0, s32 arg1, s32 arg2) {
    s32 i;
    arg0[arg1 + 1] = arg2;
    for (i = arg1 + 1; i < 3; i++) {
        arg0[i + 1] = 0;
    }
}

#pragma cplusplus on
/* Runs the step of the next level (home runs). */
extern "C" void HomeRunState_RunLevel(void *p, void *arg1, s32 arg2) {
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

/* Goes to the next step and runs it in the same frame (home runs). */
extern "C" void HomeRunState_RunNextStep(void *p) {
    SeqSm41D334 *arg0 = (SeqSm41D334 *)p;
    s32 v;
    HomeRunState_NextStep(p);
    v = HomeRunState_GetStep(p);
    (arg0->owner->*(arg0->steps[arg0->index][v].fn))();
}

#pragma cplusplus reset

/* Tells whether the steps inside this one have reached the last (home runs). */
s32 HomeRunState_IsInnerOver(void *arg0, s32 arg1) {
    s32 HomeRunState_HasStepChanged(void *);
    s32 HomeRunState_GetInnerStep(void *);
    if (HomeRunState_HasStepChanged(arg0) != 0 || arg1 - 1 != HomeRunState_GetInnerStep(arg0)) {
        return 0;
    }
    return 1;
}

/* Tells the step of the present level (home runs). */
s32 HomeRunState_GetStep(void *arg0) {
    return ((s32 *)((u8 *)arg0 + 4))[M2C_FIELD(arg0, s32 *, 0x10)];
}

/* Tells the step of the level inside (home runs). */
s32 HomeRunState_GetInnerStep(void *arg0) {
    u32 i = M2C_FIELD(arg0, s32 *, 0x10) + 1;
    return ((s32 *)((u8 *)arg0 + 4))[i];
}

#pragma optimize_for_size on
#pragma use_lmw_stmw off
/* Tells whether a step was changed during this frame (home runs). */
s32 HomeRunState_HasStepChanged(void *arg0) {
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
extern "C" void *LeagueMatchState_Create(s32);

void *lbl_1_data_122070[10] = {
    0, 0, (void *)HomeRunState_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)HomeRunState_Update,
    (void *)HomeRunState_Release, (void *)HomeRunState_Init, (void *)fn_1_2F0CA4,
    (void *)MatchState_ChooseAfterMatch
};
u32 lbl_1_bss_11F70;
s8 lbl_1_bss_11F74;
s8 lbl_1_bss_11F75;
s8 lbl_1_bss_11F76;
s8 lbl_1_bss_11F77;
s8 lbl_1_bss_11F78;
s8 lbl_1_bss_11F79;
s8 lbl_1_bss_11F7A;
u8 lbl_1_bss_11F7B[5];
