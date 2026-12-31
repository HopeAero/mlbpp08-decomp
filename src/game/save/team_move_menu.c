/* Functions from 0x002DEA34 to 0x00330F84 of ovl_main, found by decomp-toolkit. */
#include "common.h"
void MatchState_ReleaseClubData(void);
void MatchState_RequestBallpark(void);
void Season_GetPlayStyle(void);
s32 MatchState_GetPhase(void *arg0);
void *IntroModels_Destroy(void *arg0, s32 arg1);
extern s32 Lineup_IsRealPitcherIn(u8 *);

typedef struct { u8 a[13]; u8 m[4][9]; u8 b[14]; } Clr32C940;
typedef struct { u32 v[2]; } Ids2E7F7C;
static inline void Copy2E7F7C(Ids2E7F7C *dst, const Ids2E7F7C *src) {
    *dst = *src;
}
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
extern s32 ParticleEmitter_UpdateLife(void *);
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
typedef struct { s32 v[5]; } Ids2E2BAC;
extern const f32 lbl_1_rodata_256BC;
extern void *Screen_GetLayer(void *, s32);
extern void Screen_AttachNode(void *, void *);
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
extern u8 Match_ShouldHandOver(void);
extern u8 Injury_FindInTeams(void);
extern u8 Injury_FindOnField(void);
extern s32 Match_CheckInningEnd();
extern void Bases_AdvanceForced(void);
extern void Match_FinishPlay(void);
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
extern u32 lbl_1_bss_11F1C[];
extern void *gEditSession[];
extern void Player_ClearAbilities(void *);
extern s32 Team_GetByListPlace(s32);
extern void *Memory_New(u32);
extern void *memset(void *, int, unsigned long);
/* One 0xE4-byte record; its last part has a constructor (Player_ClearAbilities) and a destructor (Traits_Destroy). */
typedef struct { u8 pad0[0x7C]; u8 unk7C[0x68]; } Rec2ED044;
/* The object gEditSession points to. */
typedef struct {
    u8 unk0;
    u8 unk1;
    u8 pad2[0xA];
    s32 unkC;
    s32 unk10;
    u8 pad14[8];
    s32 unk1C;
    s32 unk20;
    Rec2ED044 recs[4];
} Obj2ED044;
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

extern void *lbl_1_data_73D60[];
extern void NameScreen_Create(void*);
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

class Node2DF5B8 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void setVisible(s32);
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
    virtual void setSize(f32, f32);
    virtual void vf40();
    virtual void vf44(s32);
    u8 unk04[0xFC];
};
struct Screen2DEA34 {
    void *vtbl;
    u8 unk0004[0x2934];
    void *unk2938;
    u32 flags;
    s32 count;
    s32 players[200];
    u16 abilities[200][4];
    u8 unk32A4[0x72C];
    s32 cursor;
    f32 cellWidth;
    f32 cellHeight;
    s32 unk39DC;
    s16 pageCount;
    s16 page;
    u8 unk39E4[0x9C48];
    Node2DF5B8 *unkD62C;
    Node2DF5B8 *unkD630;
    u8 unkD634[0xC];
    Node2DF5B8 nodeD640;
    void *unkD740;
    Node2DF5B8 *unkD744;
    void *unkD748;
    void *unkD74C;
    void *unkD750;
    void *unkD754;
    void *unkD758;
    void *unkD75C;
    void *unkD760;
    void *unkD764;
    u8 unkD768[8];
    Node2DF5B8 nodeD770;
    Node2DF5B8 nodeD870;
    Node2DF5B8 nodesD970[2];
    Node2DF5B8 *unkDB70;
    Node2DF5B8 *cells[14];
    u8 unkDBAC[4];
    Node2DF5B8 cellNodes[14];
    Node2DF5B8 *unkE9B0[2];
    u8 unkE9B8[8];
    Node2DF5B8 nodesE9C0[2];
    Node2DF5B8 *unkEBC0;
    void *unkEBC4;
};
extern s32 s_listModels_2DEA34[9];
extern s32 s_statModels_2DEA34[19];
extern "C" void fn_1_E5030(void *, s32, s32);
extern "C" void Screen_AddHelpItem(void *, s32);
extern "C" void *SurfBuilder_Create(s32);
extern "C" void SurfBuilder_AddFromFile(void *, s32, s32);
extern "C" void *SurfBuilder_Build(void *, s32);
extern "C" void SurfBuilder_AddGroup(void *, s32, s32);
extern "C" void Panel_SetPalette(void *, s32);
extern "C" void Pane_SetX(void *, f32);
extern "C" void Pane_SetY(void *, f32);
extern "C" void *NumberText_Create(void *, s32, s32);
extern "C" void NumberText_SetSpacing(void *, s32);
extern "C" void NumberText_SetAlign(void *, s32);
extern "C" void NumberText_SetAverage(void *, u16, s32);
extern "C" void NumberText_SetValue(void *, s32, s32, s32);
extern "C" void NumberText_SetDecimal(void *, s16, s16, s32, s32, s32);
extern "C" void *PlayerCard_CreateIn(void *, void *, s32, s32, s32);
extern "C" void PlayerCard_SetPos(void *, f32, f32);
extern "C" VObj2E5244 *PlayerCard_GetNode(void *);
extern "C" void PlayerCard_SetVisible(void *, s32);
extern "C" void PlayerCard_SetPlayer(void *, s32);
extern "C" s16 *Layout_GetPlace(s32, s32);
extern "C" u8 Player_GetMainPosition(s32);
extern "C" s32 Input_GetButtonPicture(s32, s32);
extern "C" void *Screen_CreateButtonIcon(void *, s32);
extern "C" void NumberText_SetPageOf(void *, s32, s32, s32, s32, s32);
extern "C" void *PlayerPlate_New(void *, s32);
extern "C" void *StretchFrame_New(void *, s32);
extern "C" void StretchFrame_SetSize(void *, f32, f32);
extern "C" void *YesNoWindow_Add(void *, s32, s32, s32, s32);
extern "C" void YesNoWindow_SetPictureFromFile(void *, s32, s32, s32, s32);
extern "C" void YesNoWindow_SetBoxSize(void *, s32, s32);
extern "C" void StatsEditSelectMenu_RefreshPages(u8 *arg0);
extern "C" void StatsEditSelectMenu_ShowPlayer(void *);
static inline s32 PageDigits(s32 x) {
    s32 digits = 1;
    digits += (x / 10 >= 1);
    return digits;
}
class PageNumber {
public:
    void setPage(s32 page, s32 count) {
        s32 countDigits = PageDigits(count);
        s32 pageDigits = PageDigits(page);
        NumberText_SetPageOf(this, page, count, pageDigits, countDigits, 0);
    }
};
#pragma fp_contract off

#pragma fp_contract reset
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

#pragma cplusplus on
extern "C" void *memset(void *, int, unsigned long);
extern "C" void Task_Kill(void *);
extern "C" void SavedPlayers_PackAllFromMatch(void *);
extern "C" void MenuSavePort_StartWrite(void *, s32, void *, s32);
extern "C" s32 SavePort_IsBusy(void *);
extern "C" void StatsEditSelectMenu_ShowPage(u8 *);
extern "C" void StatsEditSelectMenu_ShowPlayer(void *);

class V2E129C {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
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
    virtual void vf44(s32);
};
extern "C" s16 *Layout_GetPlace(s32, s32);
extern "C" u8 Player_GetMainPosition(s32);
#pragma fp_contract off

#pragma fp_contract reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

Unk8003E330* PasswordNameScreen_Create(Unk8003E330* arg0) {
    register void* table;
    NameScreen_Create(arg0);
    table = ((u8 *)lbl_1_data_73D60);
    arg0->unk0 = table;
    return arg0;
}

extern void NameScreen_Destroy(void *, int);
extern void Memory_Delete(void *);
extern void fn_1_217904(void *);
extern void NameKeyboard_Release(void *);
s32 PasswordNameScreen_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        NameScreen_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void PasswordNameScreen_Init(void *arg0) {
    fn_1_217904(arg0);
}

void PasswordNameScreen_Release(void *arg0) {
    NameKeyboard_Release(arg0);
}

extern void fn_1_217904(void *);
extern void NameKeyboard_Release(void *);
extern void Screen_RunState(void *);
void *Memory_New(u32);
void *Task_Start(void *, void *, s32);

void PasswordNameScreen_LoadFiles(void *arg0) {
    Screen_SetState(arg0, 3);
}

void PasswordNameScreen_RunState(void *arg0) {
    Screen_RunState(arg0);
}

#pragma dont_inline on
void *PasswordNameScreen_New(void *arg0) {
    void *p = Memory_New(0x2F10);
    if (p != NULL) {
        p = PasswordNameScreen_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}
#pragma dont_inline reset

s32 PasswordNameScreen_GoBack(void) { return 0; }

#pragma dont_inline on
s32 TeamMoveMenu_IsTeamUsed(u8 *arg0) {
    if (arg0 == 0) {
        return 0;
    }
    return *arg0 != 0;
}

#pragma opt_common_subs off
void *TeamMoveMenu_Create(void *self) {
    extern void *lbl_1_data_73EBC[];
    extern void MenuScreen_Create(void *obj);
    extern void ListCursor_Create(void *obj);
    extern void SavedPlayersStore_Create(void *obj);
    extern void SavedPlayersStore_Init(s32 *obj, void *owner, s32 n);
    extern void TeamMovePick_Create(s32 *arg0);
    extern void TeamMoveTarget_Create(void *arg0);
    extern void TeamMoveTarget_Clear(u8 *arg0);
    extern void *TeamMoveList_Create(void *arg0);
    extern void ListCursor_SetOrientation(void *obj, s32 v);
    extern void fn_1_8216C(void *obj, s32 v);
    extern void ListCursor_SetVerticalMode(void *obj, s32 v);
    extern void ListCursor_SetHorizontalMode(void *obj, s32 v);
    extern void fn_1_C7D24(void *obj, s32 v);
    extern void fn_1_C7D2C(void *obj, s32 v);
    extern void ListCursor_SetCount(void *obj, s32 v);
    extern void ListCursor_SetColumns(void *obj, s32 v);
    extern void ListCursor_SetIndex(void *obj, s32 v);
    u8 *p;
    u8 *q;
    u8 *row;
    s32 r;
    s32 c;
    s32 j;
    u8 *arg0 = (u8 *)self;

    MenuScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_73EBC);
    ListCursor_Create(arg0 + 0x293C);
    __construct_array(arg0 + 0x29D0, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 5);
    __construct_array(arg0 + 0x2EF0, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 2);
    __construct_array(arg0 + 0x30F0, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 4);
    __construct_array(arg0 + 0x3510, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 2);
    TeamMovePick_Create((s32 *)(arg0 + 0x373C));
    TeamMovePick_Create((s32 *)(arg0 + 0x374C));
    SavedPlayersStore_Create(arg0 + 0x375C);
    p = arg0 + 0x18194;
    do {
        TeamMoveList_Create(p);
        p += 0xD4;
    } while (p < arg0 + 0x1833C);
    q = arg0 + 0x18350;
    do {
        Math_ClearVec4((f32 *)q);
        q += 0x10;
    } while (q < arg0 + 0x185D0);
    TeamMoveTarget_Create(arg0 + 0x185D0);
    *(s32 *)(arg0 + 0x29C0) = 0;
    *(s32 *)(arg0 + 0x29C4) = 0;
    *(s32 *)(arg0 + 0x29C8) = 0;
    *(s32 *)(arg0 + 0x34F0) = 0;
    *(s32 *)(arg0 + 0x34F8) = 0;
    *(s32 *)(arg0 + 0x29A8) = 0;
    *(s32 *)(arg0 + 0x34F4) = 0;
    *(s32 *)(arg0 + 0x34FC) = 0;
    *(s32 *)(arg0 + 0x29AC) = 0;
    *(s32 *)(arg0 + 0x29B0) = 0;
    *(s32 *)(arg0 + 0x2ED4) = 0;
    *(s32 *)(arg0 + 0x29B4) = 0;
    *(s32 *)(arg0 + 0x2ED8) = 0;
    *(s32 *)(arg0 + 0x29B8) = 0;
    *(s32 *)(arg0 + 0x2EDC) = 0;
    *(s32 *)(arg0 + 0x29BC) = 0;
    *(s32 *)(arg0 + 0x2EE0) = 0;
    *(s32 *)(arg0 + 0x20000 - 0x7E6C) = 0;
    *(s32 *)(arg0 + 0x20000 - 0x7D98) = 0;
    for (r = 0; r < 4; r++) {
        row = arg0 + r * 0x14;
        for (c = 0; c < 5; c++) {
            *(s32 *)(row + 0x20000 - 0x7DE8 + c * 4) = 0;
            *(s32 *)(row + 0x20000 - 0x7D14 + c * 4) = 0;
        }
    }
    for (j = 0; j < 5; j++) {
        row = arg0 + j * 0x20;
        for (c = 0; c < 8; c++) {
            *(s32 *)(row + 0x20000 - 0x7E68 + c * 4) = 0;
            *(s32 *)(row + 0x20000 - 0x7D94 + c * 4) = 0;
        }
    }
    *(s32 *)(arg0 + 0x2ED0) = 0;
    *(s32 *)(arg0 + 0x20000 - 0x7CC4) = 0;
    *(s32 *)(arg0 + 0x3730) = 0;
    *(s32 *)(arg0 + 0x2938) = 0;
    *(s32 *)(arg0 + 0x3500) = 0;
    *(s32 *)(arg0 + 0x372C) = 4;
    *(u8 *)(arg0 + 0x20000 - 0x7CC0) = 0;
    *(s32 *)(arg0 + 0x3714) = 0;
    *(s32 *)(arg0 + 0x3720) = 0;
    *(s32 *)(arg0 + 0x3724) = 0;
    *(s32 *)(arg0 + 0x20000 - 0x7E6C) = 0;
    *(s32 *)(arg0 + 0x20000 - 0x7D98) = 0;
    *(s32 *)(arg0 + 0x3728) = 0;
    *(s32 *)(arg0 + 0x3710) = 0;
    *(s32 *)(arg0 + 0x3718) = 0;
    *(s32 *)(arg0 + 0x3734) = 0;
    SavedPlayersStore_Init((s32 *)(arg0 + 0x375C), arg0, 2);
    TeamMoveTarget_Clear(arg0 + 0x20000 - 0x7A30);
    ListCursor_SetOrientation(arg0 + 0x293C, 1);
    fn_1_8216C(arg0 + 0x293C, 0);
    ListCursor_SetVerticalMode(arg0 + 0x293C, 2);
    ListCursor_SetHorizontalMode(arg0 + 0x293C, 0);
    ListCursor_SetVerticalMode(arg0 + 0x293C, 2);
    fn_1_C7D24(arg0 + 0x293C, 2);
    fn_1_C7D2C(arg0 + 0x293C, 2);
    ListCursor_SetCount(arg0 + 0x293C, 0x28);
    ListCursor_SetColumns(arg0 + 0x293C, 0xA);
    ListCursor_SetIndex(arg0 + 0x293C, 0);
    return arg0;
}
#pragma opt_common_subs reset

#pragma dont_inline reset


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
extern void *Player_Create(void *);
extern void fn_1_2CF18(void *, int);
extern void __register_global_object(void *, void *, void *);
#pragma pool_data on
extern void *Player_Create(void *);
extern void fn_1_2CF18(void *, int);
extern void __register_global_object(void *, void *, void *);
/* a player name built once: `ready` guards the construction of its forty letters */
typedef struct { u8 used; u8 id; u8 pad2[0x7A]; u8 letters[40][0xE4]; u8 pad241C[0x2C]; } Name_2E18F4;
#pragma cplusplus on
u32 nameChain_2E18F4[3];
static Name_2E18F4 name_2E18F4 __attribute__((aligned(16)));
static s8 nameReady_2E18F4;
#pragma pool_data on
extern "C" s32 TeamMoveMenu_GetBlankTeam(s32 arg0) {
    if (nameReady_2E18F4 == 0) {
        Player_Create(name_2E18F4.letters[0]);
        Player_Create(name_2E18F4.letters[1]);
        Player_Create(name_2E18F4.letters[2]);
        Player_Create(name_2E18F4.letters[3]);
        Player_Create(name_2E18F4.letters[4]);
        Player_Create(name_2E18F4.letters[5]);
        Player_Create(name_2E18F4.letters[6]);
        Player_Create(name_2E18F4.letters[7]);
        Player_Create(name_2E18F4.letters[8]);
        Player_Create(name_2E18F4.letters[9]);
        Player_Create(name_2E18F4.letters[10]);
        Player_Create(name_2E18F4.letters[11]);
        Player_Create(name_2E18F4.letters[12]);
        Player_Create(name_2E18F4.letters[13]);
        Player_Create(name_2E18F4.letters[14]);
        Player_Create(name_2E18F4.letters[15]);
        Player_Create(name_2E18F4.letters[16]);
        Player_Create(name_2E18F4.letters[17]);
        Player_Create(name_2E18F4.letters[18]);
        Player_Create(name_2E18F4.letters[19]);
        Player_Create(name_2E18F4.letters[20]);
        Player_Create(name_2E18F4.letters[21]);
        Player_Create(name_2E18F4.letters[22]);
        Player_Create(name_2E18F4.letters[23]);
        Player_Create(name_2E18F4.letters[24]);
        Player_Create(name_2E18F4.letters[25]);
        Player_Create(name_2E18F4.letters[26]);
        Player_Create(name_2E18F4.letters[27]);
        Player_Create(name_2E18F4.letters[28]);
        Player_Create(name_2E18F4.letters[29]);
        Player_Create(name_2E18F4.letters[30]);
        Player_Create(name_2E18F4.letters[31]);
        Player_Create(name_2E18F4.letters[32]);
        Player_Create(name_2E18F4.letters[33]);
        Player_Create(name_2E18F4.letters[34]);
        Player_Create(name_2E18F4.letters[35]);
        Player_Create(name_2E18F4.letters[36]);
        Player_Create(name_2E18F4.letters[37]);
        Player_Create(name_2E18F4.letters[38]);
        Player_Create(name_2E18F4.letters[39]);
        __register_global_object(&name_2E18F4, fn_1_2CF18, nameChain_2E18F4);
        nameReady_2E18F4 = 1;
    }
    name_2E18F4.used = 0;
    name_2E18F4.id = arg0;
    return (s32)&name_2E18F4;
}
#pragma pool_data reset
#pragma cplusplus reset
#pragma pool_data reset



void TeamMovePick_Create(s32 *arg0) {
    arg0[0] = 0;
    ((u8 *)arg0)[4] = 0;
    arg0[2] = 0;
}

void TeamMoveTarget_Create(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, u8 *, 4) = 0;
    M2C_FIELD(arg0, u8 *, 5) = 0;
}

void TeamMoveTarget_Clear(u8 *arg0) {
    arg0[4] = 0;
    arg0[5] = 0;
}

void *TeamMoveList_Create(void *arg0) {
    u8 *end = (u8 *)arg0 + 0xD4;
    u8 *p = (u8 *)arg0 + 0x84;
    do {
        TeamMoveList_InitCell((s32 *)p);
        p += 4;
    } while (p < end);
    return arg0;
}

void TeamMoveList_InitCell(s32 *arg0) {
    *arg0 = 0;
}

extern void *lbl_1_data_73EBC[];
extern void SavedPlayersStore_Destroy(void *, s32);
extern void ListCursor_Destroy(void *, s32);
extern void __destroy_arr(void *, void *, u32, u32);
extern void MenuScreen_Destroy(void *, s32);
#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma opt_common_subs off
extern "C" void *TeamMoveMenu_Destroy(u8 *self, s32 arg1) {
    s32 moff;
    s32 koff;
    s32 *p;
    s32 off;
    s32 i;
    s32 joff;
    s32 j;
    s32 k;
    s32 l;
    s32 m;
    u8 *slot;
    ObjVt31F114 *q;
    if (self != 0) {
        q = *(ObjVt31F114 **)(self + 0x2938);
        *(void **)self = ((u8 *)lbl_1_data_73EBC);
        if (q != 0) {
            if (q != 0) {
                if (q != 0) {
                    q->vf08(1);
                }
                *(ObjVt31F114 **)(self + 0x2938) = 0;
            }
        }
        for (i = 0, off = 0; i < 3; i++, off += 4) {
            q = *(ObjVt31F114 **)(self + off + 0x29C0);
            if (q != 0) {
                if (q != 0) {
                    q->vf08(1);
                }
                *(ObjVt31F114 **)(self + off + 0x29C0) = 0;
            }
        }
        q = *(ObjVt31F114 **)(self + 0x2ED0);
        if (q != 0) {
            if (q != 0) {
                if (q != 0) {
                    q->vf08(1);
                }
                *(ObjVt31F114 **)(self + 0x2ED0) = 0;
            }
        }
        for (j = 0, joff = 0; j < 2; j++, joff += 4) {
            slot = self + joff;
            q = *(ObjVt31F114 **)(slot + 0x29A8);
            if (q != 0) {
                if (q != 0) {
                    if (q != 0) {
                        q->vf08(1);
                    }
                    slot = self + joff;
                    *(ObjVt31F114 **)(slot + 0x29A8) = 0;
                }
            }
            q = *(ObjVt31F114 **)(slot + 0x34F0);
            if (q != 0) {
                if (q != 0) {
                    if (q != 0) {
                        q->vf08(1);
                    }
                    slot = self + joff;
                    *(ObjVt31F114 **)(slot + 0x34F0) = 0;
                }
            }
            q = *(ObjVt31F114 **)(slot + 0x34F8);
            if (q != 0) {
                if (q != 0) {
                    if (q != 0) {
                        q->vf08(1);
                    }
                    *(ObjVt31F114 **)(self + joff + 0x34F8) = 0;
                }
            }
        }
        for (k = 0, koff = 0; k < 2; k++, koff += 0xD4) {
            p = (s32 *)(self + 0x20000 + koff - 0x7DE8);
            for (l = 0; l < 0x14; l++, p++) {
                TeamMoveMenu_GetBlankTeam(l + *(s32 *)(self + 0x3714) * 0x14);
                q = *(ObjVt31F114 **)p;
                if (q != 0) {
                    if (q != 0) {
                        q->vf08(1);
                    }
                    *p = 0;
                }
            }
        }
        for (m = 0, moff = 0; m < 4; m++, moff += 4) {
            slot = self + moff;
            q = *(ObjVt31F114 **)(slot + 0x29B0);
            if (q != 0) {
                if (q != 0) {
                    if (q != 0) {
                        q->vf08(1);
                    }
                    slot = self + moff;
                    *(ObjVt31F114 **)(slot + 0x29B0) = 0;
                }
            }
            q = *(ObjVt31F114 **)(slot + 0x2ED4);
            if (q != 0) {
                if (q != 0) {
                    q->vf08(1);
                }
                *(ObjVt31F114 **)(self + moff + 0x2ED4) = 0;
            }
        }
        q = *(ObjVt31F114 **)(self + 0x3500);
        if (q != 0) {
            if (q != 0) {
                if (q != 0) {
                    q->vf08(1);
                }
                *(ObjVt31F114 **)(self + 0x3500) = 0;
            }
        }
        q = *(ObjVt31F114 **)(self + 0x20000 - 0x7CC4);
        if (q != 0) {
            if (q != 0) {
                if (q != 0) {
                    q->vf08(1);
                }
                *(ObjVt31F114 **)(self + 0x20000 - 0x7CC4) = 0;
            }
        }
        SavedPlayersStore_Destroy(self + 0x375C, -1);
        __destroy_arr(self + 0x3510, (void *)Picture_Destroy, 0x100, 2);
        __destroy_arr(self + 0x30F0, (void *)Picture_Destroy, 0x100, 4);
        __destroy_arr(self + 0x2EF0, (void *)Picture_Destroy, 0x100, 2);
        __destroy_arr(self + 0x29D0, (void *)Picture_Destroy, 0x100, 5);
        ListCursor_Destroy(self + 0x293C, -1);
        MenuScreen_Destroy(self, 0);
        if (arg1 > 0) Memory_Delete(self);
    }
    return self;
}
#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset

void MenuScreen_Init(void);
void fn_1_E4D1C(void);
void TeamMoveMenu_Init(void) {
    MenuScreen_Init();
}

void TeamMoveMenu_Release(void) {
    fn_1_E4D1C();
}

void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);
const s32 archives_2E226C[12] = { 0x1F, 0x647, 0x5AF, 0x687, 0xBDD, 0x219, 0x29F, 0x689, 0x7BF, 0x60E, 0x5AE, 0 };
void TeamMoveMenu_LoadFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), (void *)archives_2E226C, 1);
    Screen_SetState(arg0, 2);
}

extern void MenuScreen_Build(void *);
extern void TeamMoveMenu_BuildParts(void *);
extern void TeamMoveMenu_ShowCursors(void *);
void TeamMoveMenu_Build(void *arg0) {
    MenuScreen_Build(arg0);
    TeamMoveMenu_BuildParts(arg0);
    TeamMoveMenu_ShowCursors(arg0);
    Screen_SetState(arg0, 5);
}

#pragma cplusplus on
#pragma cplusplus on
/* 2D nodes of a menu: they are shown, moved and hung from a parent */
struct Node_2E22FC {
    virtual void v08();
    virtual void v0C();
    virtual void show(s32);
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void open(void *, void *);
    u8 pad04[0xFC];
};
/* one of the two lists of twenty players */
struct List_2E22FC { s32 page; s32 marks[32]; Node_2E22FC *icons[20]; };
/* a chosen player: which list, its place in it and the page it was on */
struct Pick_2E22FC { s32 list; s32 unk4; s32 slot; s32 page; };
struct Point_2E22FC { f32 x, y, z, w; };
/* the screen that swaps players between two lists */
struct Screen_2E22FC {
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5C();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6C();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7C();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8C();
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual void v9C();
    virtual void vA0();
    virtual void vA4();
    virtual void vA8();
    virtual void vAC();
    virtual void vB0();
    virtual void vB4();
    virtual void vB8();
    virtual void vBC();
    virtual void leave(s32, s32);
    virtual void vC4();
    virtual void vC8();
    virtual void vCC();
    virtual void vD0();
    virtual void vD4();
    virtual void vD8();
    virtual void vDC();
    virtual void vE0();
    u8 pad04[0x2938];
    u8 grid[0x6C];               /* 0x293C */
    void *headSheets[2];         /* 0x29A8 */
    void *sheets[4];             /* 0x29B0 */
    Node_2E22FC *marks[3];       /* 0x29C0 */
    u8 pad29CC[4];
    Node_2E22FC tabs[5];         /* 0x29D0 */
    Node_2E22FC *dialog;         /* 0x2ED0 */
    Node_2E22FC *heads[2][2];    /* 0x2ED4 */
    u8 pad2EE4[0xC];
    Node_2E22FC headNodes[2];    /* 0x2EF0 */
    Node_2E22FC nodes[4];        /* 0x30F0 */
    Node_2E22FC *arrows[2][2];   /* 0x34F0 */
    u8 pad3500[0x10];
    Node_2E22FC panels[2];       /* 0x3510 */
    s32 step;                    /* 0x3710 */
    s32 unk3714;
    s32 unk3718;
    s32 stateBefore;             /* 0x371C */
    s32 list;                    /* 0x3720 */
    s32 slide;                   /* 0x3724 */
    s32 state;                   /* 0x3728 */
    s32 stateAfter;              /* 0x372C */
    s32 tab;                     /* 0x3730 */
    s32 unk3734;
    s32 unk3738;
    Pick_2E22FC first;           /* 0x373C */
    Pick_2E22FC second;          /* 0x374C */
    u8 store[0x14A30];           /* 0x375C */
    u32 changed;                 /* 0x1818C */
    u32 changedCopy;
    List_2E22FC lists[2];        /* 0x18194 */
    Node_2E22FC *window;         /* 0x1833C */
    u8 pad18340[0x10];
    Point_2E22FC places[40];     /* 0x18350 */
    u8 result[8];                /* 0x185D0 */
    u8 saveKind;                 /* 0x185D8 */
    Node_2E22FC *node(s32 side, s32 which) { return &nodes[side * 2 + which]; }
    void *&sheet(s32 side, s32 which) { return sheets[side * 2 + which]; }
};
/* a point of the plane, as the matrices want it (GUESS: nothing calls it; only its two constants are left) */
static void setPoint_2E22FC(f32 *point, f32 x, f32 y) {
    point[0] = x;
    point[1] = y;
    point[2] = 0.0f;
    point[3] = 1.0f;
}
extern "C" void TeamMoveMenu_BuildPanels(u8 *arg0) {
    f32 a[4] __attribute__((aligned(16)));
    s32 i;
    Math_ClearVec4(a);
    {
        u32 ids[2][2] = { { 0x40000070, 0x40000078 }, { 0x40000074, 0x4000007C } };
        for (i = 0; i < 2; i++) {
            VObj2E22FC *p;
            Layout_LoadPoint(a, 0x5AF, ids[0][i * 2]);
            p = Screen_CreatePanel(arg0 + i * 0x100 + 0x3510, 0);
            *(VObj2E22FC **)(arg0 + i * 8 + 0x2ED4) = p;
            p->vf3C(484.0f, 156.0f);
            Pane_SetRoot(*(void **)(arg0 + i * 8 + 0x2ED4), 0);
            Pane_SetPosXY(*(void **)(arg0 + i * 8 + 0x2ED4), a[0], a[1]);
            Layout_LoadPoint(a, 0x5AF, (&ids[0][i * 2])[1]);
            p = Screen_CreatePanel(arg0 + i * 0x100 + 0x3510, 1);
            *(VObj2E22FC **)(arg0 + (i * 2 + 1) * 4 + 0x2ED4) = p;
            p->vf3C(464.0f, 105.0f);
            Pane_SetRoot(*(void **)(arg0 + (i * 2 + 1) * 4 + 0x2ED4), 0);
            Pane_SetPosXY(*(void **)(arg0 + (i * 2 + 1) * 4 + 0x2ED4), a[0], a[1]);
        }
    }
}
#pragma cplusplus reset
#pragma cplusplus reset

#pragma cplusplus on
class VObj2E29D0 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(s32 a);
};
extern "C" void TeamMoveMenu_ShowList(u8 *arg0, s32 arg1);
#pragma use_lmw_stmw on
struct O2E26E4 {
    virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(u8 *);
};
#pragma ppc_iro_level 1
#pragma fp_contract off
struct V2E2480 { f32 x, y, z, w; } __attribute__((aligned(16)));
struct P2E2480 { f32 x, y, z, w; };
struct W2E2480 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(s32);
};
struct G2E2480 { u8 pad[0x84]; W2E2480 *o[20]; };
struct S2E2480 { u8 pad[0x18194]; G2E2480 g[2]; u8 pad2[0x14]; P2E2480 pos[40]; };
extern "C" const f32 lbl_1_rodata_25698;
extern "C" void Math_ClearVec4(f32 *);
extern "C" void Layout_LoadPoint(f32 *, s32, u32);
extern "C" s32 TeamMoveMenu_GetBlankTeam(s32);
extern "C" void *TeamCell_Create(void *, s32, s32);
extern "C" void Pane_SetPosXY(void *, f32, f32);
extern "C" void Pane_SetRoot(void *, s32);
extern "C" void TeamMoveMenu_ShowTeams(void *);
extern "C" void TeamMoveMenu_BuildCells(S2E2480 *self) {
    u8 *b;
    W2E2480 **s;
    u32 *p;
    u32 tbl[2] = { 0x40000080, 0x4000008C };
    for (s32 i = 0; i < 2; i++) {
        V2E2480 v;
        p = tbl;
        Math_ClearVec4(&v.x);
        Layout_LoadPoint(&v.x, 0x5AF, p[i]);
        G2E2480 *g = &self->g[i];
        b = (u8 *)self + i * 0x100;
        for (s32 j = 0; j < 20; j++) {
            s = (W2E2480 **)((u8 *)g + j * 4 + 0x84);
            s32 id = TeamMoveMenu_GetBlankTeam(j);
            W2E2480 *o = (W2E2480 *)TeamCell_Create(b + 0x3510, 0x21, 1);
            o->vf40(id);
            self->pos[i * 20 + j].x = v.x + 45.0f * (f32)(j % 10);
            self->pos[i * 20 + j].y = v.y + 45.0f * (f32)(j / 10);
            Pane_SetPosXY(o, v.x + 45.0f * (f32)(j % 10), v.y + 45.0f * (f32)((j / 10) % 2));
            Pane_SetRoot(o, 0);
            *s = o;
            (*s)->vf40(TeamMoveMenu_GetBlankTeam(j));
        }
    }
    TeamMoveMenu_ShowTeams(self);
}
#pragma fp_contract reset
#pragma ppc_iro_level reset

struct E2E26E4 { s32 v; char pad[0x80]; O2E26E4 *obj[20]; };
struct T2E26E4 { char pad[0x18194]; E2E26E4 e[2]; };
extern "C" void TeamMoveMenu_ShowTeams(void *arg0) {
    u8 *self = (u8 *)arg0;
    O2E26E4 **obj;
    u8 *p;
    s32 i;
    s32 k;
    u8 *hi;
    if ((u32)(*(s32 *)(self + 0x3724) - 1) <= 1) {
        hi = self + 0x20000;
        obj = (O2E26E4 **)(hi - 0x7de8);
        for (i = 0; i < 20; i++) {
            p = (u8 *)TeamMoveMenu_GetBlankTeam(i + *(s32 *)(hi - 0x7e6c) * 0x14);
            obj[i]->v40(p);
            if (p[1] < 0x20) {
                obj[i]->v10(1);
            } else {
                obj[i]->v10(0);
            }
        }
        TeamMoveMenu_ShowList(self, 0);
    } else if ((u32)(*(s32 *)(self + 0x3724) - 3) <= 1) {
        hi = self + 0x20000;
        obj = (O2E26E4 **)(hi - 0x7d14);
        for (k = 0; k < 20; k++) {
            p = (u8 *)TeamMoveMenu_GetBlankTeam(k + *(s32 *)(hi - 0x7d98) * 0x14);
            obj[k]->v40(p);
            if (p[1] < 0x20) {
                obj[k]->v10(1);
            } else {
                obj[k]->v10(0);
            }
        }
        TeamMoveMenu_ShowList(self, 1);
    } else {
        E2E26E4 *e = (E2E26E4 *)(self + 0x18194);
        for (k = 0; k < 2; k++) {
            for (i = 0; i < 20; i++) {
                e[k].obj[i]->v40((u8 *)TeamMoveMenu_GetBlankTeam(i + *(s32 *)(self + 0x3714) * 0x14));
            }
        }
        TeamMoveMenu_ShowList(self, 0);
        TeamMoveMenu_ShowList(self, 1);
    }
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
extern "C" s32 SavedPlayersStore_GetStub(u8 *, s32, s32);
#pragma opt_lifetimes off
extern "C" void TeamMoveMenu_ReadList(u8 *arg0, s32 arg1) {
    s32 n = 0x14;
    s32 *p = (s32 *)(arg0 + 0x20000 + arg1 * 0xD4 - 0x7E6C);
    s32 i;
    for (i = 0; i < 0x20; i++) {
        p[i + 1] = SavedPlayersStore_GetStub(arg0 + 0x375C, arg1, i);
    }
    if (*p != 0) {
        n = 0xC;
    }
    for (i = 0; i < n; i++) {
        VObj2E29D0 *obj = (VObj2E29D0 *)p[i + 0x21];
        s32 v = p[i + *p * 0x14 + 1];
        if (TeamMoveMenu_IsTeamUsed((u8 *)v)) {
            obj->vf40(v);
        } else {
            obj->vf40(TeamMoveMenu_GetBlankTeam(i + *p * 0x14));
        }
    }
}
#pragma opt_lifetimes reset
extern "C" void TeamMoveMenu_ShowList(u8 *arg0, s32 arg1) {
    u8 *q;
    s32 n = 0x14;
    s32 *p = (s32 *)(arg0 + 0x20000 + arg1 * 0xD4 - 0x7E6C);
    s32 i;
    if (*p != 0) {
        n = 0xC;
    }
    q = (u8 *)p;
    for (i = 0; i < n; i++) {
        VObj2E29D0 *obj = *(VObj2E29D0 **)(q + 0x84);
        s32 v = p[i + *p * 0x14 + 1];
        if (TeamMoveMenu_IsTeamUsed((u8 *)v)) {
            obj->vf40(v);
        } else {
            obj->vf40(TeamMoveMenu_GetBlankTeam(i + *p * 0x14));
        }
        q += 4;
    }
}
extern "C" void fn_1_2C83B4(void *, s32);
extern "C" void TeamMoveMenu_ClearList(u8 *arg0, s32 arg1) {
    u8 *q;
    s32 *p = (s32 *)(arg0 + 0x20000 + arg1 * 0xD4 - 0x7E6C);
    s32 i;
    q = (u8 *)p;
    for (i = 0; i < 0x14; i++) {
        ((VObj2E29D0 *)*(void **)(q + 0x84))->vf40(TeamMoveMenu_GetBlankTeam(i + *p * 0x14));
        q += 4;
    }
    p[1] = 0; p[2] = 0; p[3] = 0; p[4] = 0; p[5] = 0; p[6] = 0; p[7] = 0; p[8] = 0;
    p[9] = 0; p[10] = 0; p[11] = 0; p[12] = 0; p[13] = 0; p[14] = 0; p[15] = 0; p[16] = 0;
    p[17] = 0; p[18] = 0; p[19] = 0; p[20] = 0; p[21] = 0; p[22] = 0; p[23] = 0; p[24] = 0;
    p[25] = 0; p[26] = 0; p[27] = 0; p[28] = 0; p[29] = 0; p[30] = 0; p[31] = 0; p[32] = 0;
    fn_1_2C83B4(arg0 + 0x375C, arg1);
}
#pragma optimize_for_size reset

__declspec(section ".rodata") static Ids2E2BAC pictures_2E2BAC = { { 0x40000388, 0x400003D0, 0x40000418, 0x40000460, 0x400004A8 } };
#pragma dont_inline on
extern "C" void TeamMoveMenu_BuildTabs(u8 *arg0) {
    Ids2E2BAC tbl = pictures_2E2BAC;
    s32 i;

    for (i = 0; i < 5; i++) {
        Screen_AttachNode(arg0 + 0x29D0 + i * 0x100, Screen_GetLayer(arg0, 0xC));
        Picture_Load(arg0 + 0x29D0 + i * 0x100, 0x5AF, tbl.v[i]);
        Pane_SetPosXY(arg0 + 0x29D0 + i * 0x100, i * 0x3A + 0xD4, 15.0f);
        Pane_SetRoot(arg0 + 0x29D0 + i * 0x100, 0);
    }
}

#pragma use_lmw_stmw reset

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
extern "C" void TeamMoveMenu_BuildCursors(u8 *arg0) {
    s32 arr[3];
    u8 *p;
    s32 *q;
    s32 i;
    arr[0] = 0;
    p = arg0;
    q = arr;
    arr[1] = 0;
    arr[2] = 0;
    for (i = 0; i < 3; i++) {
        M2C_FIELD(p, void **, 0x29C0) = CursorFrame_New(Screen_GetLayer(arg0, 0xC), 0);
        CursorFrame_SetKind(M2C_FIELD(p, void **, 0x29C0), *q);
        CursorFrame_SetSize(M2C_FIELD(p, void **, 0x29C0), 58.0f, 45.0f);
        Pane_SetRoot(M2C_FIELD(p, void **, 0x29C0), 0);
        ((V3186A8 *)M2C_FIELD(p, void **, 0x29C0))->vf10(1);
        p += 4;
        q++;
    }
    CursorFrame_SetStill(M2C_FIELD(arg0, void **, 0x29C4), 1);
}
extern "C" void *TransferWindow_New(void *, void *);
extern "C" void MessageWindow_SetSize(void *, f32, f32);
extern "C" void Pane_SetRoot(void *, s32);
extern "C" void TeamMoveMenu_BuildDialog(void *arg0) {
    M2C_FIELD(arg0, void **, 0x2ED0) = TransferWindow_New(Screen_GetLayer(arg0, 0xC), (void *)1);
    Pane_SetRoot(M2C_FIELD(arg0, void **, 0x2ED0), 0);
    Pane_SetPosXY(M2C_FIELD(arg0, void **, 0x2ED0), 0.0f, 0.0f);
    ((V3186A8 *)M2C_FIELD(arg0, void **, 0x2ED0))->vf10(1);
    MessageWindow_SetSize(M2C_FIELD(arg0, void **, 0x2ED0), 464.0f, 264.0f);
}
#pragma dont_inline reset
#pragma cplusplus on
extern "C" s32 SavedPlayersStore_IsBusy(void *);
extern "C" s32 SavedPlayersStore_IsJobBusy(void *);
extern "C" u32 SavedPlayersStore_PollStatus(void *);
extern "C" void Screen_Update(void *);
extern "C" s32 TeamMoveMenu_UpdateTabs(Screen_2E22FC *self);
extern "C" s32 TeamMoveMenu_UpdateGrid(u8 *arg0);
extern "C" void TeamMoveMenu_RefillLists(u8 *arg0);
extern "C" void TeamMoveMenu_LoadSlots(Screen_2E22FC *self);
extern "C" s32 TeamMoveMenu_WatchSaves(u8 *arg0);
extern "C" void TeamMoveMenu_UpdateConfirm(u8 *arg0);
extern "C" void TeamMoveMenu_WaitNotice(void *arg0);
extern "C" s32 TeamMoveMenu_CopyToGameState(u8 *self);
extern "C" void TeamMoveMenu_StartExit(void *arg0);
extern "C" void TeamMoveMenu_UpdateView(u8 *self);
extern "C" void KeyboardScreen_ReceiveKey(void);
extern "C" void KeyboardScreen_UpdateKeyboard(void);
extern "C" void MenuScreen_BuildBackground(void);
extern "C" void MenuScreen_BuildParts(void);
extern "C" void MenuScreen_CompilePictures(void);
extern "C" void MenuScreen_HideSheet(void);
extern "C" void MenuScreen_OpenSheet(void);
extern "C" void MenuScreen_ShowSheet(void);
extern "C" void NameKeyboard_AddTitle(void);
extern "C" void NameKeyboard_Build(void);
extern "C" void NameKeyboard_LeaveLetters(void);
extern "C" void NameKeyboard_Refresh(void);
extern "C" void NameKeyboard_TypeLetter(void);
extern "C" void NameKeyboard_Update(void);
extern "C" void NameScreen_Accept(void);
extern "C" void NameScreen_AreFilesLoaded(void);
extern "C" void NameScreen_Finish(void);
extern "C" void NameScreen_LoadTexts(void);
extern "C" void NameScreen_StoreTexts(void);
extern "C" void Screen_AreFilesReady(void);
extern "C" void Screen_EndSheet(void);
extern "C" void Screen_ForgetChild(void);
extern "C" void Screen_GoBack(void);
extern "C" void Screen_GoToNextScene(void);
extern "C" void Screen_IsEnterOver(void);
extern "C" void Screen_IsLeaveOver(void);
extern "C" void Screen_Resume(void);
extern "C" void Screen_SetNextScene(void);
extern "C" void Screen_ShowMainLayers(void);
extern "C" void Screen_StartBuild(void);
extern "C" void Screen_StartSlideIn(void);
extern "C" void Screen_StartSlideOut(void);
extern "C" void Screen_Suspend(void);
extern "C" void Screen_UpdateEnter(void);
extern "C" void Screen_UpdateHide(void);
extern "C" void Screen_UpdateLeave(void);
extern "C" void Screen_UpdateReturn(void);
extern "C" void Screen_UpdateSheet(void);
extern "C" void Screen_WaitFiles(void);
extern "C" void fn_1_10CA0(void);
extern "C" void fn_1_1431C(void);
extern "C" void fn_1_14320(void);
extern "C" void fn_1_14328(void);
extern "C" void fn_1_14330(void);
extern "C" void fn_1_14334(void);
extern "C" void fn_1_14338(void);
extern "C" void fn_1_1433C(void);
extern "C" void fn_1_14340(void);
extern "C" void fn_1_14344(void);
extern "C" void fn_1_14348(void);
extern "C" void fn_1_17308(void);
extern "C" void fn_1_2181BC(void);
extern "C" void fn_1_230DD0(void);
extern "C" void TeamMoveMenu_Update(Screen_2E22FC *self);
extern "C" void TeamMoveMenu_SlidePageIn(u8 *arg0);
extern "C" void TeamMoveMenu_SlidePageOut(u8 *arg0);
extern "C" void TeamMoveMenu_Refresh(u8 *arg0);
extern "C" void TeamMoveMenu_StartLeave(u8 *arg0);
extern "C" void ScreenBase_UpdateDone(void);
extern "C" void ScreenBase_UpdateHelpOverlay(void);
extern "C" void ScreenBase_UpdateExtraState(void);
extern "C" void ScreenBase_OnSuspend(void);
extern "C" void ScreenBase_OnResume(void);
extern "C" void UpdateTask_TryCast(void);
void *lbl_1_data_73D60[62] = {
    0, 0, (void *)PasswordNameScreen_Destroy, (void *)UpdateTask_TryCast, (void *)KeyboardScreen_ReceiveKey, (void *)PasswordNameScreen_RunState,
    (void *)PasswordNameScreen_Release, (void *)PasswordNameScreen_Init, (void *)NameScreen_AreFilesLoaded, (void *)PasswordNameScreen_LoadFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)NameKeyboard_Build, (void *)Screen_UpdateEnter,
    (void *)NameKeyboard_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)NameKeyboard_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)NameScreen_Accept, (void *)PasswordNameScreen_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)fn_1_2181BC, (void *)NameScreen_Finish, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)KeyboardScreen_UpdateKeyboard,
    (void *)NameKeyboard_TypeLetter, (void *)NameKeyboard_LeaveLetters, (void *)NameScreen_LoadTexts,
    (void *)NameScreen_StoreTexts, (void *)NameKeyboard_AddTitle, 0
};

/* one frame of the screen, by state */
extern "C" void TeamMoveMenu_Update(Screen_2E22FC *self) {
    s32 done;
    Screen_Update(self);
    done = 0;
    switch (self->state) {
    case 0:
        if (SavedPlayersStore_IsBusy(self->store) == 0 && SavedPlayersStore_IsJobBusy(self->store) == 0) {
            self->state = 1;
        }
        break;
    case 1: {
        u32 changed = SavedPlayersStore_PollStatus(self->store);
        if ((changed & 0xC) == 0) {
            self->changed = changed;
            self->state = 8;
            self->stateAfter = 4;
        }
        break;
    }
    case 4:
        if (TeamMoveMenu_UpdateTabs(self)) {
            if (self->changed & 1) {
                TeamMoveMenu_StartExit(self);
            } else {
                done = 1;
            }
        }
        break;
    case 2:
        self->vDC();
        break;
    case 3:
        self->vE0();
        break;
    case 5:
        TeamMoveMenu_UpdateGrid((u8 *)self);
        break;
    case 12:
        TeamMoveMenu_UpdateView((u8 *)self);
        break;
    case 8:
        TeamMoveMenu_LoadSlots(self);
        break;
    case 7:
        TeamMoveMenu_RefillLists((u8 *)self);
        break;
    case 9:
        TeamMoveMenu_UpdateConfirm((u8 *)self);
        break;
    case 10:
        TeamMoveMenu_WaitNotice(self);
        break;
    case 11:
        done = TeamMoveMenu_CopyToGameState((u8 *)self);
        break;
    }
    if (self->state == 4 || self->state == 5) {
        TeamMoveMenu_WatchSaves((u8 *)self);
    }
    if (done) {
        Screen_SetState(self, 7);
    }
}
#pragma cplusplus reset
#pragma cplusplus on


extern "C" s32 Input_IsRightPressed(s32);
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsTeamRightPressed(s32);
extern "C" s32 Input_IsTeamLeftPressed(s32);
extern "C" s32 Input_IsGroupRightPressed(s32);
extern "C" s32 Input_IsGroupLeftPressed(s32);
extern "C" s32 Input_IsPressed(s32, s32);
extern "C" void *Engine_GetSound(void);
extern "C" void Sound_PlayEffect(void *, s32);
extern "C" void TeamMoveMenu_ShowCursors(void *);
#pragma dont_inline off
static inline void toggleList_2E2F90(Screen_2E22FC *self, s32 list) {
    self->list = list;
    if (self->lists[self->list].page != 0) {
        self->lists[self->list].page = 0;
    } else {
        self->lists[self->list].page = 1;
    }
}
static inline void slideTo_2E2F90(Screen_2E22FC *self, s32 slide) {
    self->slide = slide;
    self->stateBefore = self->state;
    self->state = 3;
    TeamMoveMenu_ShowCursors(self);
    Sound_PlayEffect(Engine_GetSound(), 0x1000);
}
/* the row of tabs: left and right, the page buttons, accept and back; 1 = leave the screen */
extern "C" s32 TeamMoveMenu_UpdateTabs(Screen_2E22FC *self) {
    s32 done;
    if (SavedPlayersStore_IsBusy(self->store) != 0) {
        return 0;
    }
    if (((s32 (*)(s32))fn_1_B8908)(Popup_Get()) != 0) {
        return 0;
    }
    done = 0;
    if (Input_IsLeftPressed(0) != 0) {
        if (--self->tab < 0) {
            self->tab = 4;
        }
        TeamMoveMenu_ShowCursors(self);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsRightPressed(0) != 0) {
        if (++self->tab > 4) {
            self->tab = 0;
        }
        TeamMoveMenu_ShowCursors(self);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsTeamRightPressed(0) != 0) {
        toggleList_2E2F90(self, 0);
        slideTo_2E2F90(self, 1);
    } else if (Input_IsTeamLeftPressed(0) != 0) {
        toggleList_2E2F90(self, 0);
        slideTo_2E2F90(self, 2);
    } else if (Input_IsGroupRightPressed(0) != 0) {
        toggleList_2E2F90(self, 1);
        slideTo_2E2F90(self, 3);
    } else if (Input_IsGroupLeftPressed(0) != 0) {
        toggleList_2E2F90(self, 1);
        slideTo_2E2F90(self, 4);
    } else if (Input_IsAcceptPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        if (self->tab == 0) {
            done = 1;
            self->leave(0x1A1, 0);
        } else {
            self->state = 5;
            TeamMoveMenu_ShowCursors(self);
        }
    } else if (Input_IsPressed(0, 5) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        if (self->tab == 0) {
            self->leave(0x1A1, 0);
            done = 1;
        } else {
            self->tab = 0;
            TeamMoveMenu_ShowCursors(self);
        }
    }
    return done;
}
#pragma dont_inline reset
#pragma cplusplus reset



extern "C" void TeamMoveMenu_SlidePageIn(u8 *arg0) {
    switch (*(s32 *)(arg0 + 0x3718)) {
    case 0:
        Pane_SetPosXY(arg0 + *(s32 *)(arg0 + 0x3720) * 0x100 + 0x3510, 0.0f, 0.0f);
        SlideGroup_Add(Screen_GetTransitions(arg0), arg0 + *(s32 *)(arg0 + 0x3720) * 0x100 + 0x3510);
        if (*(s32 *)(arg0 + 0x3724) == 1 || *(s32 *)(arg0 + 0x3724) == 3) {
            SlideGroup_Start(Screen_GetTransitions(arg0), arg0 + *(s32 *)(arg0 + 0x3720) * 0x100 + 0x3510, 1, 2, 0, 5);
        } else {
            SlideGroup_Start(Screen_GetTransitions(arg0), arg0 + *(s32 *)(arg0 + 0x3720) * 0x100 + 0x3510, 1, 3, 0, 5);
        }
        (*(s32 *)(arg0 + 0x3718))++;
        break;
    case 1:
        SlideGroup_Update(Screen_GetTransitions(arg0));
        if (SlideGroup_IsOver(Screen_GetTransitions(arg0)) != 0) {
            SlideGroup_Clear(Screen_GetTransitions(arg0));
            *(s32 *)(arg0 + 0x3724) = 0;
            *(s32 *)(arg0 + 0x3728) = *(s32 *)(arg0 + 0x371C);
            *(s32 *)(arg0 + 0x3718) = 0;
            TeamMoveMenu_ShowCursors(arg0);
        }
        break;
    }
}

extern "C" void *Screen_GetTransitions(void *);
extern "C" void SlideGroup_Update(void *);
extern "C" s32 SlideGroup_IsOver(void *);
extern "C" void SlideGroup_Clear(void *);
extern "C" void SlideGroup_Add(void *, void *);
extern "C" void SlideGroup_Start(void *, void *, s32, s32, s32, s32);
extern "C" void TeamMoveMenu_ShowTeams(void *);
extern "C" void TeamMoveMenu_SlidePageOut(u8 *arg0) {
    switch (*(s32 *)(arg0 + 0x3718)) {
    case 0:
        SlideGroup_Add(Screen_GetTransitions(arg0), arg0 + *(s32 *)(arg0 + 0x3720) * 0x100 + 0x3510);
        if (*(s32 *)(arg0 + 0x3724) == 2 || *(s32 *)(arg0 + 0x3724) == 4) {
            SlideGroup_Start(Screen_GetTransitions(arg0), arg0 + *(s32 *)(arg0 + 0x3720) * 0x100 + 0x3510, 2, 2, 0, 5);
        } else {
            SlideGroup_Start(Screen_GetTransitions(arg0), arg0 + *(s32 *)(arg0 + 0x3720) * 0x100 + 0x3510, 2, 3, 0, 5);
        }
        (*(s32 *)(arg0 + 0x3718))++;
        break;
    case 1:
        SlideGroup_Update(Screen_GetTransitions(arg0));
        if (SlideGroup_IsOver(Screen_GetTransitions(arg0)) != 0) {
            SlideGroup_Clear(Screen_GetTransitions(arg0));
            if (*(s32 *)(arg0 + 0x3714) != 0) {
                *(s32 *)(arg0 + 0x3714) = 0;
            } else {
                *(s32 *)(arg0 + 0x3714) = 1;
            }
            TeamMoveMenu_ShowTeams(arg0);
            *(s32 *)(arg0 + 0x3728) = 2;
            *(s32 *)(arg0 + 0x3718) = 0;
        }
        break;
    }
}

#pragma cplusplus reset
void TeamMoveMenu_MoveRight(u8 *arg0);
void TeamMoveMenu_MoveLeft(void *arg0);
void TeamMoveMenu_MoveUp(u8 *arg0);
void TeamMoveMenu_MoveDown(u8 *arg0);
void TeamMoveMenu_AcceptCell(u8 *self);
void TeamMoveMenu_CancelCell(u8 *arg0);
void TeamMoveMenu_ShowCursors(void *);
s32 Input_IsTeamRightPressed(s32);
s32 Input_IsTeamLeftPressed(s32);
s32 Input_IsGroupRightPressed(s32);
s32 Input_IsGroupLeftPressed(s32);
typedef struct { s32 v; u8 pad[0xD0]; } E2E3570;
typedef struct { u8 pad[0x20000 - 0x7E6C]; E2E3570 e[2]; } S2E3570;
#define I(o) (*(s32 *)(arg0 + (o)))
#pragma inline_depth(8)
#pragma dont_inline off
static inline void toggle2E3570(u8 *arg0, s32 n) {
    I(0x3720) = n;
    if (*(s32 *)(arg0 + 0x20000 + I(0x3720) * 0xD4 - 0x7E6C) != 0) {
        *(s32 *)(arg0 + 0x20000 + I(0x3720) * 0xD4 - 0x7E6C) = 0;
    } else {
        *(s32 *)(arg0 + 0x20000 + I(0x3720) * 0xD4 - 0x7E6C) = 1;
    }
}
static inline void set2E3570(u8 *arg0, s32 n) {
    I(0x3724) = n;
    I(0x371C) = I(0x3728);
    I(0x3728) = 3;
    TeamMoveMenu_ShowCursors(arg0);
    Sound_PlayEffect(Engine_GetSound(), 0x1000);
}
s32 TeamMoveMenu_UpdateGrid(u8 *arg0) {
    s32 Input_IsPressed(s32, s32);
    s32 SavedPlayersStore_IsBusy(void *);
    if (((s32 (*)())SavedPlayersStore_IsBusy)(arg0 + 0x375C) != 0) {
        return 0;
    }
    if (((s32 (*)(s32))fn_1_B8908)(Popup_Get()) != 0) {
        return 0;
    }
    if (Input_IsRightPressed(0) != 0) {
        TeamMoveMenu_MoveRight(arg0);
    } else if (Input_IsLeftPressed(0) != 0) {
        TeamMoveMenu_MoveLeft(arg0);
    } else if (Input_IsUpPressed(0) != 0) {
        TeamMoveMenu_MoveUp(arg0);
    } else if (Input_IsDownPressed(0) != 0) {
        TeamMoveMenu_MoveDown(arg0);
    } else if (Input_IsTeamRightPressed(0) != 0) {
        toggle2E3570(arg0, 0);
        set2E3570(arg0, 2);
    } else if (Input_IsTeamLeftPressed(0) != 0) {
        toggle2E3570(arg0, 0);
        set2E3570(arg0, 1);
    } else if (Input_IsGroupRightPressed(0) != 0) {
        toggle2E3570(arg0, 1);
        set2E3570(arg0, 4);
    } else if (Input_IsGroupLeftPressed(0) != 0) {
        toggle2E3570(arg0, 1);
        set2E3570(arg0, 3);
    } else if (Input_IsAcceptPressed(0) != 0) {
        TeamMoveMenu_AcceptCell(arg0);
    } else if (((s32 (*)())Input_IsPressed)(0, 5) != 0) {
        TeamMoveMenu_CancelCell(arg0);
    }
    return 0;
}
#pragma inline_depth(smart)
#pragma dont_inline reset
#undef I


void TeamMoveMenu_MoveUp(u8 *arg0) {
    extern s32 ListCursor_GetIndex(void *);
    extern void ListCursor_MoveUp(void *);
    extern void ListCursor_SetIndex(void *, s32);
    extern s32 TeamMoveMenu_GetCursorList(void *);
    extern void TeamMoveMenu_ShowCursors(void *);
    extern void *Engine_GetSound(void);
    extern void Sound_PlayEffect(void *, s32);
    s32 prev = ListCursor_GetIndex(arg0 + 0x293C);
    ListCursor_MoveUp(arg0 + 0x293C);
    if ((ListCursor_GetIndex(arg0 + 0x293C) >= 0xC && ListCursor_GetIndex(arg0 + 0x293C) <= 0x13)
        || (ListCursor_GetIndex(arg0 + 0x293C) >= 0x20 && ListCursor_GetIndex(arg0 + 0x293C) <= 0x27)) {
        if (*(s32 *)(arg0 + 0x20000 + TeamMoveMenu_GetCursorList(arg0) * 0xD4 - 0x7E6C) == 1) {
            if (TeamMoveMenu_GetCursorList(arg0) == 0) {
                ListCursor_SetIndex(arg0 + 0x293C, 0xB);
            } else {
                ListCursor_SetIndex(arg0 + 0x293C, 0x1F);
            }
        }
    }
    TeamMoveMenu_ShowCursors(arg0);
    if (prev != ListCursor_GetIndex(arg0 + 0x293C)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    }
}

void TeamMoveMenu_MoveDown(u8 *arg0) {
    extern s32 ListCursor_GetIndex(void *);
    extern void ListCursor_MoveDown(void *);
    extern void ListCursor_SetIndex(void *, s32);
    extern s32 TeamMoveMenu_GetCursorList(void *);
    extern void TeamMoveMenu_ShowCursors(void *);
    extern void *Engine_GetSound(void);
    extern void Sound_PlayEffect(void *, s32);
    s32 prev = ListCursor_GetIndex(arg0 + 0x293C);
    ListCursor_MoveDown(arg0 + 0x293C);
    if ((ListCursor_GetIndex(arg0 + 0x293C) >= 0xC && ListCursor_GetIndex(arg0 + 0x293C) <= 0x13)
        || (ListCursor_GetIndex(arg0 + 0x293C) >= 0x20 && ListCursor_GetIndex(arg0 + 0x293C) <= 0x27)) {
        if (*(s32 *)(arg0 + 0x20000 + TeamMoveMenu_GetCursorList(arg0) * 0xD4 - 0x7E6C) == 1) {
            if (TeamMoveMenu_GetCursorList(arg0) == 0) {
                ListCursor_SetIndex(arg0 + 0x293C, 0xB);
            } else {
                ListCursor_SetIndex(arg0 + 0x293C, 0x1F);
            }
        }
    }
    TeamMoveMenu_ShowCursors(arg0);
    if (prev != ListCursor_GetIndex(arg0 + 0x293C)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    }
}

void TeamMoveMenu_MoveLeft(void *arg0) {
    ListCursor_MoveLeft((u8 *)arg0 + 0x293C);
    TeamMoveMenu_ShowCursors(arg0);
    Sound_PlayEffect(Engine_GetSound(), 0x1000);
}

void TeamMoveMenu_MoveRight(u8 *arg0) {
    extern void ListCursor_MoveRight(void *);
    extern s32 ListCursor_GetIndex(void *);
    extern void ListCursor_SetIndex(void *, s32);
    extern s32 TeamMoveMenu_GetCursorList(void *);
    extern void TeamMoveMenu_ShowCursors(void *);
    extern void *Engine_GetSound(void);
    extern void Sound_PlayEffect(void *, s32);
    ListCursor_MoveRight(arg0 + 0x293C);
    if ((ListCursor_GetIndex(arg0 + 0x293C) >= 0xC && ListCursor_GetIndex(arg0 + 0x293C) <= 0x13)
        || (ListCursor_GetIndex(arg0 + 0x293C) >= 0x20 && ListCursor_GetIndex(arg0 + 0x293C) <= 0x27)) {
        if (*(s32 *)(arg0 + 0x20000 + TeamMoveMenu_GetCursorList(arg0) * 0xD4 - 0x7E6C) == 1) {
            TeamMoveMenu_GetCursorList(arg0);
            ListCursor_SetIndex(arg0 + 0x293C, ListCursor_GetIndex(arg0 + 0x293C) - 0xA);
        }
    }
    TeamMoveMenu_ShowCursors(arg0);
    Sound_PlayEffect(Engine_GetSound(), 0x1000);
}
typedef struct E2E3B20 { s32 v; char pad2[0xd0]; } E2E3B20;
void TeamMoveMenu_AcceptCell(u8 *self) {
    void TeamMoveMenu_StartView(void *arg0);
    void TeamMoveMenu_ShowNotice(void *arg0, s32 arg1);
    void TeamMovePick_Set(void *arg0, s32 arg1, s32 arg2);
    s32 TeamMovePick_IsSet(void *arg0);
    void TeamMoveMenu_AskConfirm(struct Screen_2E22FC *);
    s32 TeamMoveMenu_CanPick();
    s32 ListCursor_GetIndex(void *);
    s32 TeamMoveMenu_GetCursorList(void *arg0);
    s32 out;
    s32 base;
    s32 n;
    out = 0;
    base = ((E2E3B20 *)(self + 0x18194))[TeamMoveMenu_GetCursorList(self)].v * 0x14;
    n = ((s32 (*)())ListCursor_GetIndex)(self + 0x293c) % 0x14;
    n = (u8)(n + base);
    if (*(s32 *)(self + 0x3730) == 1) {
        if (((s32 (*)(void *, s32, s32))TeamMoveMenu_CanPick)(self, 0, 0)) {
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            TeamMoveMenu_StartView(self);
            TeamMoveMenu_ShowCursors(self);
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
        }
    } else if (TeamMovePick_IsSet(self + 0x373c)) {
        if (((s32 (*)(void *, s32, s32 *))TeamMoveMenu_CanPick)(self, 1, &out)) {
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            TeamMovePick_Set(self + 0x374c, TeamMoveMenu_GetCursorList(self), n);
            TeamMoveMenu_AskConfirm((struct Screen_2E22FC *)self);
            TeamMoveMenu_ShowCursors(self);
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
        }
    } else {
        if (((s32 (*)(void *, s32, s32))TeamMoveMenu_CanPick)(self, 0, 0)) {
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            TeamMovePick_Set(self + 0x373c, TeamMoveMenu_GetCursorList(self), n);
            *(s32 *)(self + 0x3748) = ((E2E3B20 *)(self + 0x18194))[TeamMoveMenu_GetCursorList(self)].v;
            if (*(s32 *)(self + 0x3730) == 4) {
                TeamMoveMenu_AskConfirm((struct Screen_2E22FC *)self);
            }
                TeamMoveMenu_ShowCursors(self);
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
        }
    }
    if (out) {
        TeamMoveMenu_ShowNotice(self, out);
    }
}


#pragma dont_inline on
s32 TeamMovePick_IsSet(void *arg0) {
    return ((u8 *)arg0)[4];
}

void TeamMovePick_Set(void *arg0, s32 arg1, s32 arg2) {
    ((u8 *)arg0)[4] = 1;
    ((s32 *)arg0)[0] = arg1;
    ((s32 *)arg0)[2] = arg2;
}

#pragma dont_inline reset

void TeamMovePick_Clear(void *arg0);
void TeamMoveMenu_CancelCell(u8 *arg0) {
    if (TeamMovePick_IsSet(arg0 + 0x373C)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        TeamMovePick_Clear(arg0 + 0x373C);
        TeamMoveMenu_ShowCursors(arg0);
    } else {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        *(s32 *)(arg0 + 0x3728) = 4;
        TeamMoveMenu_ShowCursors(arg0);
    }
}

#pragma dont_inline on
void TeamMovePick_Clear(void *arg0) {
    ((u8 *)arg0)[4] = 0;
    ((s32 *)arg0)[2] = 0;
}
#pragma dont_inline reset

extern s32 ListCursor_GetIndex(void *);
s32 TeamMoveMenu_GetCursorList(void *arg0) {
    return ListCursor_GetIndex((u8 *)arg0 + 0x293C) >= 0x14;
}

extern s32 Window_IsMoving(void *);
extern int TransferWindow_IsYesChosen(u8 *);
s32 TeamMoveMenu_GetAction(void *arg0);
void TeamMoveMenu_CopyTeam(void *arg0);
void TeamMoveMenu_SwapTeams(void *arg0);
void TeamMoveMenu_DeleteTeam(void *arg0);
#pragma cplusplus on
extern "C" void TeamMoveMenu_Refresh(u8 *arg0) {
    s32 i;
    u8 *p = arg0;
    for (i = 0; i < 2; i++) {
        (*(V3186A8 **)(p + 0x34F0))->vf10(1);
        (*(V3186A8 **)(p + 0x34F8))->vf10(1);
        p += 4;
    }
    p = arg0 + 0x30F0;
    for (i = 0; i < 4; i++) {
        ((V3186A8 *)p)->vf10(1);
        p += 0x100;
    }
}

extern "C" void TeamMoveMenu_StartLeave(u8 *arg0) {
    s32 i;
    u8 *p = arg0;
    for (i = 0; i < 2; i++) {
        (*(V3186A8 **)(p + 0x34F0))->vf10(0);
        (*(V3186A8 **)(p + 0x34F8))->vf10(0);
        p += 4;
    }
    p = arg0 + 0x30F0;
    for (i = 0; i < 4; i++) {
        ((V3186A8 *)p)->vf10(0);
        p += 0x100;
    }
    {
        s32 k;
        for (k = 0; k < 3; k++) {
            (*(V3186A8 **)(arg0 + 0x29C0))->vf10(0);
            arg0 += 4;
        }
    }
}

#pragma cplusplus reset
#pragma dont_inline on
#pragma cplusplus on
extern "C" void Math_ClearVec4(f32 *);
extern "C" void Math_CopyVec4_F118(f32 *, f32 *);
extern "C" void Pane_GetWorldPos(f32 *, void *);
extern "C" void Pane_SetPosXY(void *, f32, f32);
extern "C" void CursorFrame_SetSize(void *, f32, f32);
extern "C" void CursorFrame_SetStill(void *, s32);
extern "C" s32 ListCursor_GetIndex(void *);
extern "C" void ListCursor_SetIndex(void *, s32);
extern "C" s32 TeamMovePick_IsSet(void *arg0);
extern "C" s32 TeamMoveMenu_GetCursorList(void *arg0);
/* puts the three marks where the cursor, the chosen player and the player under the cursor are */
extern "C" void TeamMoveMenu_ShowCursors(void *arg0) {
    Screen_2E22FC *self = (Screen_2E22FC *)arg0;
    f32 pos[4] __attribute__((aligned(16)));
    s32 i;
    for (i = 0; i < 3; i++) {
        self->marks[i]->show(0);
    }
    Math_ClearVec4(pos);
    if (self->state == 4 || self->state == 0 || self->state == 1 || self->state == 7 || self->state == 3 || self->state == 2 || self->state == 8) {
        f32 at[4] __attribute__((aligned(16)));
        self->marks[0]->show(1);
        Pane_GetWorldPos(at, &self->tabs[self->tab]);
        Math_CopyVec4_F118(pos, at);
        Pane_SetPosXY(self->marks[0], pos[0], pos[1]);
        CursorFrame_SetSize(self->marks[0], 58.0f, 45.0f);
        CursorFrame_SetStill(self->marks[0], 0);
    } else {
        f32 at[4] __attribute__((aligned(16)));
        self->marks[0]->show(1);
        Pane_GetWorldPos(at, &self->tabs[self->tab]);
        Math_CopyVec4_F118(pos, at);
        Pane_SetPosXY(self->marks[0], pos[0], pos[1]);
        CursorFrame_SetSize(self->marks[0], 58.0f, 45.0f);
        if (TeamMovePick_IsSet(&self->first)) {
            List_2E22FC *list = &self->lists[self->first.list];
            Node_2E22FC *icon = list->icons[self->first.slot % 20];
            f32 iconAt[4] __attribute__((aligned(16)));
            if (self->first.page == list->page) {
                self->marks[1]->show(1);
            }
            Pane_GetWorldPos(iconAt, icon);
            Math_CopyVec4_F118(pos, iconAt);
            Pane_SetPosXY(self->marks[1], pos[0], pos[1]);
            CursorFrame_SetSize(self->marks[1], 42.0f, 42.0f);
        }
        TeamMoveMenu_GetCursorList(self);
        if ((ListCursor_GetIndex(self->grid) >= 0xC && ListCursor_GetIndex(self->grid) <= 0x13)
            || (ListCursor_GetIndex(self->grid) >= 0x20 && ListCursor_GetIndex(self->grid) <= 0x27)) {
            if (self->lists[TeamMoveMenu_GetCursorList(self)].page == 1) {
                if (TeamMoveMenu_GetCursorList(self) == 0) {
                    ListCursor_SetIndex(self->grid, 0xB);
                } else {
                    ListCursor_SetIndex(self->grid, 0x1F);
                }
            }
        }
        self->marks[2]->show(1);
        Pane_SetPosXY(self->marks[2], self->places[ListCursor_GetIndex(self->grid)].x, self->places[ListCursor_GetIndex(self->grid)].y);
        CursorFrame_SetSize(self->marks[2], 42.0f, 42.0f);
    }
}
#pragma cplusplus reset
#pragma dont_inline reset

#pragma dont_inline on
void TeamMoveMenu_ClearList(u8 *arg0, s32 arg1);
void TeamMoveMenu_ReadList(u8 *arg0, s32 arg1);
void TeamMoveTarget_Clear(u8 *arg0);
void TeamMoveMenu_ShowCursors(void *);
s32 SavedPlayersStore_GetLastResult(void *);
void SavedPlayersStore_ResetPollFlags(void *);
#define I(o) (*(s32 *)(arg0 + (o)))
#define B(o) (*(u8 *)(arg0 + 0x20000 - (o)))
#define W(o) (*(u32 *)(arg0 + 0x20000 - (o)))
void TeamMoveMenu_RefillLists(u8 *arg0) {
    s32 SavedPlayersStore_IsBusy(void *);
    void SavedPlayersStore_SetPaused(void *, s32);
    u32 SavedPlayersStore_PollStatus(void *);
    s32 SavedPlayersStore_GetSlotState();
    u32 r;
    switch (I(0x3710)) {
    case 0:
        B(0x7A27) = 0;
        I(0x3710) = 1;
    case 1:
        if (((s32 (*)())SavedPlayersStore_IsBusy)(arg0 + 0x375C) == 0 && ((s32 (*)(s32))fn_1_B8908)(Popup_Get()) == 0) {
            I(0x3710) = 2;
            SavedPlayersStore_ResetPollFlags(arg0 + 0x375C);
            if (B(0x7A2C) != 0 && SavedPlayersStore_GetLastResult(arg0 + 0x375C) == 2) {
                if (B(0x7A2B) != 0) {
                    TeamMoveMenu_ClearList(arg0, 0);
                    TeamMoveMenu_ClearList(arg0, 1);
                } else {
                    TeamMoveMenu_ClearList(arg0, W(0x7A30));
                }
                B(0x7A27) = 1;
            }
            ((s32 (*)())SavedPlayersStore_SetPaused)(arg0 + 0x375C, 0);
        }
        break;
    case 2:
        r = ((s32 (*)())SavedPlayersStore_PollStatus)(arg0 + 0x375C);
        if ((r & 0xC) == 0) {
            W(0x7E74) = r;
            I(0x3710) = 3;
        }
        break;
    case 3:
        if (W(0x7E74) & 1) {
            if (((s32 (*)(void *, s32))SavedPlayersStore_GetSlotState)(arg0 + 0x375C, 0) == 0) {
                TeamMoveMenu_ReadList(arg0, 0);
            } else {
                TeamMoveMenu_ClearList(arg0, 0);
            }
        } else {
            TeamMoveMenu_ClearList(arg0, 0);
        }
        if (W(0x7E74) & 2) {
            if (((s32 (*)(void *, s32))SavedPlayersStore_GetSlotState)(arg0 + 0x375C, 1) == 0) {
                TeamMoveMenu_ReadList(arg0, 1);
            } else {
                TeamMoveMenu_ClearList(arg0, 1);
            }
        } else {
            TeamMoveMenu_ClearList(arg0, 1);
        }
        if (B(0x7A27) != 0) {
            I(0x3728) = 8;
        } else if (W(0x7E70) == W(0x7E74)) {
            I(0x3728) = I(0x372C);
        } else {
            I(0x3728) = 8;
        }
        I(0x3710) = 0;
        TeamMoveMenu_ShowCursors(arg0);
        SavedPlayersStore_ResetPollFlags(arg0 + 0x375C);
        TeamMoveTarget_Clear(arg0 + 0x20000 - 0x7A30);
        B(0x7A27) = 0;
        ((s32 (*)())SavedPlayersStore_SetPaused)(arg0 + 0x375C, 0);
        break;
    }
}
#undef I
#undef B
#undef W
#pragma dont_inline reset
#pragma cplusplus on
extern "C" void SavedPlayersStore_SelectFile(void *, s32);
extern "C" void SavedPlayersStore_CheckSave(void *);
extern "C" s32 SavedPlayersStore_GetLastResult(void *);
extern "C" void SavedPlayersStore_LoadSlot(void *, s32, u8);
extern "C" void TeamMoveMenu_ClearList(u8 *arg0, s32 arg1);
/* saves the two lists, one after the other */
extern "C" void TeamMoveMenu_LoadSlots(Screen_2E22FC *self) {
    u32 changed = self->changed;
    switch (self->step) {
    case 0:
        self->changedCopy = changed;
        self->step = 1;
        break;
    case 1:
        SavedPlayersStore_SelectFile(self->store, 0);
        SavedPlayersStore_CheckSave(self->store);
        self->step = 2;
        break;
    case 2:
        if (SavedPlayersStore_IsJobBusy(self->store) == 0) {
            if (SavedPlayersStore_GetLastResult(self->store) == 1) {
                self->step = 3;
            } else {
                self->step = 6;
            }
        }
        break;
    case 3:
        if ((changed & 1) || self->saveKind) {
            SavedPlayersStore_LoadSlot(self->store, 0, self->saveKind);
        }
        self->step = 4;
        break;
    case 4:
        if (SavedPlayersStore_IsBusy(self->store) == 0) {
            if (SavedPlayersStore_GetLastResult(self->store) != 1) {
                TeamMoveMenu_ClearList((u8 *)self, 0);
            }
            self->step = 6;
        }
        break;
    case 6:
        SavedPlayersStore_SelectFile(self->store, 1);
        SavedPlayersStore_CheckSave(self->store);
        self->step = 7;
        break;
    case 7:
        if (SavedPlayersStore_IsJobBusy(self->store) == 0) {
            if (SavedPlayersStore_GetLastResult(self->store) == 1) {
                self->step = 8;
            } else {
                self->step = 11;
            }
        }
        break;
    case 8:
        if ((changed & 2) || self->saveKind) {
            SavedPlayersStore_LoadSlot(self->store, 1, self->saveKind);
        }
        self->step = 9;
        break;
    case 9:
        if (SavedPlayersStore_IsBusy(self->store) == 0) {
            if (SavedPlayersStore_GetLastResult(self->store) != 1) {
                TeamMoveMenu_ClearList((u8 *)self, 1);
            }
            self->step = 11;
        }
        break;
    case 11:
        if (SavedPlayersStore_IsBusy(self->store) == 0) {
            self->state = 7;
            self->step = 0;
            self->saveKind = 0;
        }
        break;
    }
}
#pragma cplusplus reset


s32 TeamMoveMenu_WatchSaves(u8 *arg0) {
    extern u32 SavedPlayersStore_PollStatus(void *);
    extern void SavedPlayersStore_SetPaused(void *, s32);
    extern s32 SavedPlayersStore_IsBusy(void *);
    s32 changed = 0;
    u32 v = SavedPlayersStore_PollStatus(arg0 + 0x375C);
    if (v & 0xC) {
        return 1;
    }
    if ((*(u32 *)(arg0 + 0x20000 - 0x7E74) & 3) != (v & 3)) {
        changed = 1;
    }
    if (changed != 0) {
        SavedPlayersStore_SetPaused(arg0 + 0x375C, 1);
        if (SavedPlayersStore_IsBusy(arg0 + 0x375C) == 0) {
            Popup_Get();
            if (fn_1_B8908() == 0) {
                *(s32 *)(arg0 + 0x3728) = 8;
                *(u32 *)(arg0 + 0x20000 - 0x7E74) = v;
                TeamMovePick_Clear(arg0 + 0x373C);
                *(s32 *)(arg0 + 0x372C) = 4;
            }
        }
    }
    return 0;
}

#pragma cplusplus reset

#pragma dont_inline on
void TeamMoveMenu_UpdateConfirm(u8 *arg0) {
    if (Window_IsMoving(*(void **)(arg0 + 0x2ED0)) == 0) {
        if (TransferWindow_IsYesChosen(*(u8 **)(arg0 + 0x2ED0)) != 0) {
            TeamMoveTarget_Clear(arg0 + 0x20000 - 0x7A30);
            switch (TeamMoveMenu_GetAction(arg0)) {
            case 2:
                TeamMoveMenu_CopyTeam(arg0);
                break;
            case 3:
                TeamMoveMenu_SwapTeams(arg0);
                break;
            case 4:
                TeamMoveMenu_DeleteTeam(arg0);
                break;
            }
            *(s32 *)(arg0 + 0x3728) = 7;
        } else {
            *(s32 *)(arg0 + 0x3728) = 4;
        }
        TeamMovePick_Clear(arg0 + 0x373C);
        TeamMovePick_Clear(arg0 + 0x374C);
        TeamMoveMenu_ShowCursors(arg0);
    }
}
#pragma dont_inline reset

void SavedPlayersStore_CopyPlayer(void *, s32, s32, s32, s32);
void SavedPlayersStore_StartSwap(void *, s32, s32, s32, s32);
void TeamMoveTarget_SetBoth(void *arg0);
void TeamMoveTarget_SetList(void *arg0, s32 arg1);
s32 TeamMoveMenu_GetAction(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x3730);
}
#pragma dont_inline on
#pragma cplusplus on
extern "C" void MessageWindow_SetSize(void *, f32, f32);
extern "C" s32 SavedPlayersStore_GetStub(u8 *, s32, s32);
extern "C" s32 TeamMoveMenu_GetBlankTeam(s32 arg0);
extern "C" s32 TeamMoveMenu_GetAction(void *arg0);
extern "C" void TransferWindow_SetKind(void *, s32);
extern "C" void fn_1_2E8328(void *, s32, s32);
extern "C" void TransferWindow_SetTeamTitle(void *, s32, s32);
extern "C" void TransferWindow_ShowArrow(void *, s32);
extern "C" void TransferWindow_OpenYesNo(void *, s32, s32);
/* opens the question about the swap: two players, a player and an empty place, or only one */
extern "C" void TeamMoveMenu_AskConfirm(Screen_2E22FC *self) {
    s32 player;
    s32 other;
    self->stateAfter = self->state;
    self->state = 9;
    self->dialog->show(1);
    TransferWindow_OpenYesNo(self->dialog, 1, 1);
    player = 0;
    other = 0;
    if (TeamMovePick_IsSet(&self->first)) {
        player = SavedPlayersStore_GetStub(self->store, self->first.list, self->first.slot);
    }
    if (TeamMovePick_IsSet(&self->second)) {
        other = SavedPlayersStore_GetStub(self->store, self->second.list, self->second.slot);
    }
    switch (TeamMoveMenu_GetAction(self)) {
    case 2:
        MessageWindow_SetSize(self->dialog, 464.0f, 264.0f);
        TransferWindow_SetKind(self->dialog, 0);
        if (self->first.list == 1 && self->second.list == 0) {
            TransferWindow_ShowArrow(self->dialog, 0);
            fn_1_2E8328(self->dialog, 0, TeamMoveMenu_GetBlankTeam(self->second.slot));
            fn_1_2E8328(self->dialog, 1, player);
            TransferWindow_SetTeamTitle(self->dialog, 0, self->second.list);
            TransferWindow_SetTeamTitle(self->dialog, 1, self->first.list);
        } else {
            TransferWindow_ShowArrow(self->dialog, 1);
            fn_1_2E8328(self->dialog, 0, player);
            fn_1_2E8328(self->dialog, 1, TeamMoveMenu_GetBlankTeam(self->second.slot));
            TransferWindow_SetTeamTitle(self->dialog, 0, self->first.list);
            TransferWindow_SetTeamTitle(self->dialog, 1, self->second.list);
        }
        break;
    case 3:
        MessageWindow_SetSize(self->dialog, 464.0f, 264.0f);
        TransferWindow_SetKind(self->dialog, 1);
        fn_1_2E8328(self->dialog, 0, player);
        fn_1_2E8328(self->dialog, 1, other);
        TransferWindow_SetTeamTitle(self->dialog, 0, self->first.list);
        TransferWindow_SetTeamTitle(self->dialog, 1, self->second.list);
        break;
    case 4:
        MessageWindow_SetSize(self->dialog, 464.0f, 187.0f);
        TransferWindow_SetKind(self->dialog, 2);
        fn_1_2E8328(self->dialog, 0, player);
        TransferWindow_SetTeamTitle(self->dialog, 0, self->first.list);
        break;
    }
}
#pragma cplusplus reset
#pragma dont_inline reset


void TeamMoveMenu_CopyTeam(void *arg0) {
    SavedPlayersStore_CopyPlayer((u8 *)arg0 + 0x375C, M2C_FIELD(arg0, s32 *, 0x373C), M2C_FIELD(arg0, s32 *, 0x3744), M2C_FIELD(arg0, s32 *, 0x374C), M2C_FIELD(arg0, s32 *, 0x3754));
    TeamMoveTarget_SetList((u8 *)arg0 + 0x185D0, M2C_FIELD(arg0, s32 *, 0x374C));
}

void TeamMoveTarget_SetList(void *arg0, s32 arg1);
#pragma dont_inline on
void TeamMoveTarget_SetList(void *arg0, s32 arg1) {
    ((u8 *)arg0)[4] = 1;
    ((s32 *)arg0)[0] = arg1;
}
#pragma dont_inline reset

void TeamMoveMenu_SwapTeams(void *arg0) {
    u8 *base = (u8 *)arg0;
    SavedPlayersStore_StartSwap(base + 0x375C, M2C_FIELD(arg0, s32 *, 0x373C), M2C_FIELD(arg0, s32 *, 0x3744), M2C_FIELD(arg0, s32 *, 0x374C), M2C_FIELD(arg0, s32 *, 0x3754));
    TeamMoveTarget_SetList(&base[0x20000 - 0x7A30], M2C_FIELD(arg0, s32 *, 0x373C));
    TeamMoveTarget_SetBoth(&((u8 *)arg0)[0x185D0]);
}

void TeamMoveTarget_SetBoth(void *arg0) {
    M2C_FIELD(arg0, u8 *, 5) = 1;
}

void SavedPlayersStore_DeletePlayer(void *, s32, s32);
void TeamMoveMenu_DeleteTeam(void *arg0) {
    SavedPlayersStore_DeletePlayer((u8 *)arg0 + 0x375C, M2C_FIELD(arg0, s32 *, 0x373C), M2C_FIELD(arg0, s32 *, 0x3744));
    TeamMoveTarget_SetList((u8 *)arg0 + 0x20000 - 0x7A30, M2C_FIELD(arg0, s32 *, 0x373C));
}
#pragma dont_inline on
#pragma use_lmw_stmw on
typedef struct E2E4C18 { s32 v; char pad2[0xd0]; } E2E4C18;
s32 TeamMoveMenu_CanPick(u8 *self, s32 mode, s32 *out) {
    s32 SavedPlayersStore_GetSlotState();
    s32 ret;
    s32 n;
    s32 base;
    void *p;
    if (((s32 (*)(void *, s32))SavedPlayersStore_GetSlotState)(self + 0x375c, TeamMoveMenu_GetCursorList(self))) {
        return 0;
    }
    ret = 1;
    base = ((E2E4C18 *)(self + 0x18194))[TeamMoveMenu_GetCursorList(self)].v * 0x14;
    n = ListCursor_GetIndex(self + 0x293c) % 0x14;
    n = (u8)(n + base);
    p = (void *)SavedPlayersStore_GetStub(self + 0x375c, TeamMoveMenu_GetCursorList(self), n);
    if (((s32 (*)(void *, s32))SavedPlayersStore_GetSlotState)(self + 0x375c, TeamMoveMenu_GetCursorList(self)) == 5) {
        return 0;
    }
    if (mode == 0) {
        if ((u32)(*(s32 *)(self + 0x3730) - 1) <= 3) {
            if (!((s32 (*)(void *))TeamMoveMenu_IsTeamUsed)(p)) {
                ret = 0;
            }
        }
    } else {
        void *q = (void *)SavedPlayersStore_GetStub(self + 0x375c, *(s32 *)(self + 0x373c), *(s32 *)(self + 0x3744));
        switch (TeamMoveMenu_GetAction(self)) {
        case 3: {
            s32 a = TeamMoveMenu_GetCursorList(self);
            if (!((s32 (*)(void *))TeamMoveMenu_IsTeamUsed)(p)) {
                ret = 0;
                if (out) {
                    *out = 1;
                }
            } else if (*(s32 *)(self + 0x373c) == a && *(s32 *)(self + 0x3744) == n) {
                ret = 0;
            }
            break;
        }
        case 2:
            if (!((s32 (*)(void *))TeamMoveMenu_IsTeamUsed)(p) && !((s32 (*)(void *))TeamMoveMenu_IsTeamUsed)(q)) {
                ret = 0;
            }
            if (((s32 (*)(void *))TeamMoveMenu_IsTeamUsed)(p)) {
                ret = 0;
                if (out) {
                    *out = 2;
                }
            }
            break;
        }
    }
    return ret;
}
#pragma use_lmw_stmw reset
#pragma dont_inline reset


void TeamMoveMenu_WaitNotice(void *arg0) {
    Popup_Get(arg0);
    if (fn_1_B8908() == 0) {
        M2C_FIELD(arg0, s32 *, 0x3728) = M2C_FIELD(arg0, s32 *, 0x372C);
    }
}

extern Tri2E4E38 lbl_1_rodata_256D0; /* non-const: the copy stays after the state stores */
__declspec(section ".rodata") static Tri2E4E38 messages_2E4E38 = { -1, 7, 8 };
void TeamMoveMenu_ShowNotice(void *arg0, s32 arg1) {
    Tri2E4E38 tbl;
    M2C_FIELD(arg0, s32 *, 0x372C) = M2C_FIELD(arg0, s32 *, 0x3728);
    M2C_FIELD(arg0, s32 *, 0x3728) = 0xA;
    tbl = messages_2E4E38;
    if (arg1 != 0) {
        Popup_Open(Popup_Get(), ((s32 *)&tbl)[arg1], 0, 0, 1);
    }
}
#pragma cplusplus on
extern "C" void *memcpy(void *, const void *, u32);
extern s8 *gGameState;
#pragma use_lmw_stmw on
struct B2E4EB4 { char pad[0x14a2c]; };
struct O2E4EB4 : B2E4EB4 { virtual void v08(); virtual s32 v0C(); };
extern "C" s32 SavedPlayersStore_HasSlot0(void *);
extern "C" s32 TeamMoveMenu_CopyToGameState(u8 *self) {
    s32 i;
    if (((O2E4EB4 *)(self + 0x375c))->v0C() == 0 || ((O2E4EB4 *)(self + 0x375c))->v0C() == 5) {
        if (SavedPlayersStore_HasSlot0(self + 0x375c)) {
            for (i = 0; i < 0x20; i++) {
                void *p = (void *)SavedPlayersStore_GetStub(self + 0x375c, 0, i);
                if (((s32 (*)(void *))TeamMoveMenu_IsTeamUsed)(p)) {
                    memcpy(gGameState + i * 0x2448 + 0x3ac, p, 0x2448);
                } else {
                    memcpy(gGameState + i * 0x2448 + 0x3ac, (void *)TeamMoveMenu_GetBlankTeam(i), 0x2448);
                }
            }
        }
        return 1;
    }
    return 1;
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset


void TeamMoveMenu_StartExit(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x3728) = 0xB;
}

void TeamMoveMenu_StartView(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x3728) = 0xC;
}
#pragma cplusplus on
extern "C" int TeamMoveMenu_ShowTabs(u8 *arg0);
extern "C" s32 SavedPlayerBrowser_Step(...);
extern "C" s32 SavedPlayerBrowser_SetPlayers(...);
extern "C" s32 SavedPlayerBrowser_Open(...);
extern "C" int TeamMoveMenu_HideTabs(u8 *arg0);
#pragma use_lmw_stmw on
struct E2E4FC8 { s32 v; char pad2[0xd0]; };
struct O2E4FC8 { virtual void v08(); virtual void v0C(); virtual void v10(s32); };
extern "C" void TeamMoveMenu_UpdateView(u8 *self) {
    switch (self[0x18340]) {
    case 0:
        if (((s32 (*)(u8 *))TeamMoveMenu_HideTabs)(self)) {
            self[0x18340]++;
        }
        break;
    case 1: {
        s32 base = ((E2E4FC8 *)(self + 0x18194))[((s32 (*)(void *))TeamMoveMenu_GetCursorList)(self)].v * 0x14;
        s32 n = ListCursor_GetIndex(self + 0x293c) % 0x14;
        u8 *p = (u8 *)SavedPlayersStore_GetStub(self + 0x375c, ((s32 (*)(void *))TeamMoveMenu_GetCursorList)(self), n + base);
        if (p) {
            s32 count = 0;
            s32 i;
            for (i = 0; i < 0x28; i++, count++) {
                if (!((s32 (*)(void *))Player_IsUsed)(p + 0x7c + i * 0xe4)) {
                    break;
                }
            }
            ((void (*)(void *))SavedPlayerBrowser_Open)(*(void **)(self + 0x1833c));
            ((void (*)(void *, void *, u8))SavedPlayerBrowser_SetPlayers)(*(void **)(self + 0x1833c), p + 0x7c, count);
            self[0x18340]++;
        }
        break;
    }
    case 2:
        if (((s32 (*)(void *))SavedPlayerBrowser_Step)(*(void **)(self + 0x1833c))) {
            self[0x18340]++;
        }
        break;
    case 3:
        (*(O2E4FC8 **)(self + 0x29c4))->v10(0);
        if (((s32 (*)(u8 *))TeamMoveMenu_ShowTabs)(self)) {
            self[0x18340]++;
        }
        break;
    case 4:
        *(s32 *)(self + 0x3728) = 5;
        self[0x18340] = 0;
        break;
    }
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset


#pragma cplusplus on
extern "C" int TeamMoveMenu_ShowTabs(u8 *arg0) {
    s32 i;
    u8 *p;
    if (*(s32 *)(arg0 + 0x3710) == 0) {
        p = arg0 + 0x29D0;
        for (i = 0; i < 5; i++) {
            ((VObj2E5244 *)p)->vf10(1);
            p += 0x100;
        }
        p = arg0;
        for (i = 0; i < 3; i++) {
            (*(VObj2E5244 **)(p + 0x29C0))->vf10(1);
            p += 4;
        }
        *(s32 *)(arg0 + 0x3710) = *(s32 *)(arg0 + 0x3710) + 1;
    } else {
        *(s32 *)(arg0 + 0x3710) = 0;
        return 1;
    }
    return 0;
}

extern "C" int TeamMoveMenu_HideTabs(u8 *arg0) {
    s32 i;
    u8 *p;
    if (*(s32 *)(arg0 + 0x3710) == 0) {
        *(s32 *)(arg0 + 0x3710) = *(s32 *)(arg0 + 0x3710) + 1;
    } else {
        p = arg0 + 0x29D0;
        for (i = 0; i < 5; i++) {
            ((VObj2E5244 *)p)->vf10(0);
            p += 0x100;
        }
        p = arg0;
        for (i = 0; i < 3; i++) {
            (*(VObj2E5244 **)(p + 0x29C0))->vf10(0);
            p += 4;
        }
        *(s32 *)(arg0 + 0x3710) = 0;
        return 1;
    }
    return 0;
}
#pragma cplusplus reset

void *TeamMoveMenu_New(void *arg0) {
    void *p = Memory_New(0x185E0);
    if (p != 0) {
        p = TeamMoveMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}
#pragma cplusplus on
extern "C" void Screen_AddTitle(void *, s32, s32);
extern "C" void Screen_AddHelpItem(void *, s32);
extern "C" void *Screen_GetLayer(void *, s32);
extern "C" void Pane_SetRoot(void *, s32);
extern "C" void TeamMoveMenu_BuildPanels(u8 *arg0);
extern "C" void TeamMoveMenu_BuildCells(S2E2480 *self);
extern "C" void TeamMoveMenu_BuildTabs(u8 *arg0);
extern "C" void TeamMoveMenu_BuildCursors(u8 *arg0);
extern "C" void TeamMoveMenu_BuildDialog(void *arg0);
extern "C" void *SurfBuilder_Create(s32);
extern "C" void SurfBuilder_AddFromFile(void *, s32, s32);
extern "C" void *SurfBuilder_Build(void *, s32);
extern "C" void Picture_SetData(void *, void *);
extern "C" void *Screen_CreateButtonIcon(void *, s32);
extern "C" s16 *Layout_GetPlace(s32, s32);
extern "C" void Pane_SetX(void *, f32);
extern "C" void Pane_SetY(void *, f32);
extern "C" void *SavedPlayerBrowser_New(void *);
typedef struct { u32 v[2]; } Two_2E536C;
/* builds the screen: panels, headers, the arrows of each list and their pictures */
#pragma cplusplus on
extern "C" void Screen_AddTitle(void *, s32, s32);
extern "C" void Screen_AddHelpItem(void *, s32);
extern "C" void *Screen_GetLayer(void *, s32);
extern "C" void Pane_SetRoot(void *, s32);
extern "C" void TeamMoveMenu_BuildPanels(u8 *arg0);
extern "C" void TeamMoveMenu_BuildCells(S2E2480 *self);
extern "C" void TeamMoveMenu_BuildTabs(u8 *arg0);
extern "C" void TeamMoveMenu_BuildCursors(u8 *arg0);
extern "C" void TeamMoveMenu_BuildDialog(void *arg0);
extern "C" void *SurfBuilder_Create(s32);
extern "C" void SurfBuilder_AddFromFile(void *, s32, s32);
extern "C" void *SurfBuilder_Build(void *, s32);
extern "C" void Picture_SetData(void *, void *);
extern "C" void *Screen_CreateButtonIcon(void *, s32);
extern "C" s16 *Layout_GetPlace(s32, s32);
extern "C" void Pane_SetX(void *, f32);
extern "C" void Pane_SetY(void *, f32);
extern "C" void *SavedPlayerBrowser_New(void *);
struct Pair_2E536C { u32 v[2]; };
/* the pictures of the arrows: two for each list */
struct Images_2E536C {
    u32 v[4];
    u32 &at(s32 side, s32 which) { return v[side * 2 + which]; }
};
/* builds the screen: panels, headers, the arrows of each list and their pictures */
extern "C" void TeamMoveMenu_BuildParts(void *arg0) {
    s16 *place;
    s32 i;
    Node_2E22FC *node;
    s32 row;
    Screen_2E22FC *self = (Screen_2E22FC *)arg0;
    Screen_AddTitle(self, 0x5AF, 0x40000674);
    Screen_AddHelpItem(self, 0);
    Screen_AddHelpItem(self, 1);
    Screen_AddHelpItem(self, 4);
    Screen_AttachNode(&self->panels[0], Screen_GetLayer(self, 10));
    Pane_SetRoot(&self->panels[0], 0);
    self->panels[0].show(1);
    Screen_AttachNode(&self->panels[1], Screen_GetLayer(self, 9));
    Pane_SetRoot(&self->panels[1], 0);
    self->panels[1].show(1);
    TeamMoveMenu_BuildPanels((u8 *)self);
    TeamMoveMenu_BuildCells((S2E2480 *)self);
    TeamMoveMenu_BuildTabs((u8 *)self);
    TeamMoveMenu_BuildCursors((u8 *)self);
    TeamMoveMenu_BuildDialog(self);
    self->headSheets[0] = SurfBuilder_Create(0x40);
    SurfBuilder_AddFromFile(self->headSheets[0], 0x5AF, 0x4000056C);
    SurfBuilder_AddFromFile(self->headSheets[0], 0x5AF, 0x40000524);
    Screen_AttachNode(&self->headNodes[0], &self->panels[0]);
    Pane_SetRoot(&self->headNodes[0], 0);
    Picture_SetData(&self->headNodes[0], SurfBuilder_Build(self->headSheets[0], 1));
    self->headNodes[0].show(1);
    self->headSheets[1] = SurfBuilder_Create(0x40);
    SurfBuilder_AddFromFile(self->headSheets[1], 0x5AF, 0x400005B4);
    SurfBuilder_AddFromFile(self->headSheets[1], 0x5AF, 0x400005FC);
    Screen_AttachNode(&self->headNodes[1], &self->panels[1]);
    Pane_SetRoot(&self->headNodes[1], 0);
    Picture_SetData(&self->headNodes[1], SurfBuilder_Build(self->headSheets[1], 1));
    self->headNodes[1].show(1);
    {
        Pair_2E536C places = { { 0x400000A8, 0x400000AC } };
        for (i = 0; i < 2; i++) {
            if (i == 0) {
                self->arrows[0][i] = (Node_2E22FC *)Screen_CreateButtonIcon(Screen_GetLayer(self, 10), 0);
            } else {
                self->arrows[0][i] = (Node_2E22FC *)Screen_CreateButtonIcon(Screen_GetLayer(self, 9), 0);
            }
            Pane_SetRoot(self->arrows[0][i], 0);
            place = Layout_GetPlace(0x5AF, places.v[0]);
            Pane_SetX(self->arrows[0][i], place[0]);
            Pane_SetY(self->arrows[0][i], place[1] + i * 0xA4);
            self->arrows[0][i]->show(0);
            if (i == 0) {
                self->arrows[1][i] = (Node_2E22FC *)Screen_CreateButtonIcon(Screen_GetLayer(self, 10), 1);
            } else {
                self->arrows[1][i] = (Node_2E22FC *)Screen_CreateButtonIcon(Screen_GetLayer(self, 9), 1);
            }
            Pane_SetRoot(self->arrows[1][i], 0);
            place = Layout_GetPlace(0x5AF, places.v[1]);
            Pane_SetX(self->arrows[1][i], place[0]);
            Pane_SetY(self->arrows[1][i], place[1] + i * 0xA4);
            self->arrows[1][i]->show(0);
        }
    }
    {
        Images_2E536C images = { { 0x400A2764, 0x400A283C, 0x400A27AC, 0x400A2884 } };
        Pair_2E536C places = { { 0x400000A0, 0x400000A4 } };
        for (row = 0; row < 2; row++) {
            place = Layout_GetPlace(0x5AF, places.v[0]);
            self->sheet(row, 0) = SurfBuilder_Create(0x40);
            SurfBuilder_AddFromFile(self->sheet(row, 0), 0x1F, images.at(row, 0));
            node = self->node(row, 0);
            Screen_AttachNode(node, Screen_GetLayer(self, 0xB));
            Pane_SetRoot(node, 0);
            Picture_SetData(node, SurfBuilder_Build(self->sheet(row, 0), 1));
            Pane_SetX(node, place[0]);
            Pane_SetY(node, place[1] + row * 0xA4);
            node->show(0);
            place = Layout_GetPlace(0x5AF, places.v[1]);
            self->sheet(row, 1) = SurfBuilder_Create(0x40);
            SurfBuilder_AddFromFile(self->sheet(row, 1), 0x1F, images.at(row, 1));
            node = self->node(row, 1);
            Screen_AttachNode(node, Screen_GetLayer(self, 0xB));
            Pane_SetRoot(node, 0);
            Picture_SetData(node, SurfBuilder_Build(self->sheet(row, 1), 1));
            Pane_SetX(node, place[0]);
            Pane_SetY(node, place[1] + row * 0xA4);
            node->show(0);
        }
    }
    self->window = (Node_2E22FC *)SavedPlayerBrowser_New(Screen_GetLayer(self, 0xC));
    self->window->open(self, Screen_GetLayer(self, 0xC));
}
#pragma cplusplus reset
#pragma cplusplus reset


#pragma cplusplus on

const f32 lbl_1_rodata_25700[2] = { 45.0f, 0.0f };
void *lbl_1_data_73EBC[57] = {
    0, 0, (void *)TeamMoveMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)TeamMoveMenu_Release, (void *)TeamMoveMenu_Init, (void *)Screen_AreFilesReady, (void *)TeamMoveMenu_LoadFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)TeamMoveMenu_Build, (void *)Screen_UpdateEnter,
    (void *)TeamMoveMenu_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)TeamMoveMenu_Refresh, (void *)Screen_StartSlideIn,
    (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)TeamMoveMenu_StartLeave, (void *)fn_1_14338,
    (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver,
    (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320,
    (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground,
    (void *)MenuScreen_BuildParts, (void *)TeamMoveMenu_SlidePageIn, (void *)TeamMoveMenu_SlidePageOut
};

