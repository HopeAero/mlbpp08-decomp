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
extern Ids2E2BAC pictures_2E2BAC;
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

extern u8 lbl_1_data_73D60[248];
extern void NameScreen_Create(void*);
const s32 lbl_1_rodata_255B0[11] = {
    0x1F, 0x486, 0x9D4, 0x689, 0x134, 0x647, 0xD5, 0x487, 0x5AE, 0, 0
};
void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);
void *StatsEditSelectMenu_New(void *arg0) {
    extern void *Memory_New(u32);
    extern void *Task_Start(void *, void *, s32);
    extern void *StatsEditSelectMenu_Create(void *);
    void *p = Memory_New(0x10000 - 0x1430);
    if (p != 0) {
        p = StatsEditSelectMenu_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}
#pragma cplusplus on
/* the player list of the arranged team: 14 players per page in two columns, with the figures of the chosen one */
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
    void *request;
    u32 flags;
    s32 count;
    s32 players[200];
    u16 stats[200][4];
    u16 shownStats[200][4];
    u8 pad38E4[0xC];
    u8 model[0xE0];
    s32 cursor;
    f32 cellWidth;
    f32 cellHeight;
    s32 button;
    s16 pageCount;
    s16 page;
    s16 nextPage;
    u8 message[0x9C42];
    s32 state;
    Node2DF5B8 *listFrame;
    Node2DF5B8 *statFrame;
    u8 unkD634[0xC];
    Node2DF5B8 title;
    void *titleModel;
    Node2DF5B8 *cursorFrame;
    void *picture;
    void *stat2Text;
    void *stat1Text;
    void *stat0Text;
    void *stat3Text;
    void *listModel;
    void *unkD760;
    void *statModel;
    u8 unkD768[8];
    Node2DF5B8 statBack;
    Node2DF5B8 header;
    Node2DF5B8 listBack[2];
    Node2DF5B8 *pageText;
    Node2DF5B8 *cells[14];
    u8 unkDBAC[4];
    Node2DF5B8 marks[14];
    Node2DF5B8 *arrows[2];
    u8 unkE9B8[8];
    Node2DF5B8 arrowKeys[2];
    Node2DF5B8 *dialog;
    void *loader;
};
extern s32 s_listModels_2DEA34[9] ;
extern s32 s_statModels_2DEA34[19] ;
extern "C" {
extern void MenuScreen_Create(void *);
extern void Pane_Create(void *);
extern void Pane_Destroy(void *, int);
extern void Picture_Create(void *);
extern void Picture_Destroy(void *, int);
extern void __construct_array(void *, void *, void *, s32, s32);
extern void __destroy_arr(void *, void *, u32, u32);
extern void MenuScreen_Destroy(void *, s32);
extern void Memory_Delete(void *);
extern s32 Player_IsValidSaved(void *);
extern s16 Player_GetRunsBattedIn(void *);
extern s16 Player_GetHomeRuns(void *);
extern s16 Player_GetBattingAverage(void *);
extern s16 Player_GetEarnedRunAverage(void *);
extern void *lbl_1_data_73C80[];
extern u8 *gMatch;
void PlayerStats_Copy(u16 *__restrict arg0, u16 *__restrict arg1);
void *MyDataSession_Get(void);
}
extern "C" void *StatsEditSelectMenu_Create(void *arg0) {
    s32 i;
    Screen2DEA34 *self = (Screen2DEA34 *)arg0;
    MenuScreen_Create(self);
    self->vtbl = ((u8 *)lbl_1_data_73C80);
    Pane_Create(self->model);
    Picture_Create(&self->title);
    Picture_Create(&self->statBack);
    Picture_Create(&self->header);
    __construct_array(self->listBack, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 2);
    __construct_array(self->marks, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 14);
    __construct_array(self->arrowKeys, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 2);
    for (i = 0; i < 200; i++) {
        self->players[i] = 0;
        self->stats[i][0] = 0x3FF;
        self->stats[i][1] = 0x3FF;
        self->stats[i][2] = 0x3FF;
        self->stats[i][3] = 0x3FFF;
    }
    self->count = 0;
    for (i = 0; i < 200; i++) {
        if (Player_IsValidSaved(gMatch + 0xECD0 + i * 0xE4) != 0) {
            self->players[self->count] = (s32)(gMatch + 0xECD0 + i * 0xE4);
            self->stats[self->count][0] = Player_GetRunsBattedIn((void *)self->players[self->count]);
            self->stats[self->count][1] = Player_GetHomeRuns((void *)self->players[self->count]);
            self->stats[self->count][2] = Player_GetBattingAverage((void *)self->players[self->count]);
            self->stats[self->count][3] = Player_GetEarnedRunAverage((void *)self->players[self->count]);
            PlayerStats_Copy(self->shownStats[self->count], self->stats[self->count]);
            self->count++;
        }
    }
    if (MyDataSession_Get() != 0) {
        self->page = ((s16 *)MyDataSession_Get())[2];
        self->nextPage = ((s16 *)MyDataSession_Get())[3];
        self->cursor = ((s32 *)MyDataSession_Get())[2];
    } else {
        self->page = 0;
        self->nextPage = 0;
        self->cursor = 0;
    }
    self->flags = 1;
    self->pageCount = (self->count - 1) / 14 + 1;
    self->button = 0;
    for (i = 0; i < 14; i++) {
        self->cells[i] = 0;
    }
    self->state = 6;
    self->loader = 0;
    self->titleModel = 0;
    self->cursorFrame = 0;
    self->stat2Text = 0;
    self->stat1Text = 0;
    self->stat0Text = 0;
    self->stat3Text = 0;
    self->listModel = 0;
    self->unkD760 = 0;
    self->statModel = 0;
    self->pageText = 0;
    self->arrows[0] = 0;
    self->arrows[1] = 0;
    self->dialog = 0;
    return self;
}
#pragma cplusplus reset


void PlayerStats_Copy(u16 *__restrict arg0, u16 *__restrict arg1) {
    arg0[0] = arg1[0];
    arg0[1] = arg1[1];
    arg0[2] = arg1[2];
    arg0[3] = arg1[3];
}
#pragma cplusplus on
struct Part2DEE8C {
    virtual ~Part2DEE8C();
};
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
extern "C" void *StatsEditSelectMenu_Destroy(void *arg0, s32 arg1) {
    s32 off;
    s32 i;
    Screen2DEA34 *self = (Screen2DEA34 *)arg0;
    if (arg0 != 0) {
        self->vtbl = ((u8 *)lbl_1_data_73C80);
        for (i = 0, off = 0; i < 14; i++, off += 4) {
            Part2DEE8C *cell = *(Part2DEE8C **)((u8 *)self + off + 0xDB74);
            if (cell != 0) {
                if (cell != 0) {
                    delete cell;
                    *(Part2DEE8C **)((u8 *)self + (u32)off + 0xDB74) = 0;
                }
            }
        }
        if (self->titleModel != 0) {
            delete (Part2DEE8C *)self->titleModel;
            self->titleModel = 0;
        }
        if (self->cursorFrame != 0) {
            delete (Part2DEE8C *)self->cursorFrame;
            self->cursorFrame = 0;
        }
        if (self->stat2Text != 0) {
            delete (Part2DEE8C *)self->stat2Text;
            self->stat2Text = 0;
        }
        if (self->stat1Text != 0) {
            delete (Part2DEE8C *)self->stat1Text;
            self->stat1Text = 0;
        }
        if (self->stat0Text != 0) {
            delete (Part2DEE8C *)self->stat0Text;
            self->stat0Text = 0;
        }
        if (self->stat3Text != 0) {
            delete (Part2DEE8C *)self->stat3Text;
            self->stat3Text = 0;
        }
        if (self->listModel != 0) {
            delete (Part2DEE8C *)self->listModel;
            self->listModel = 0;
        }
        if (self->unkD760 != 0) {
            delete (Part2DEE8C *)self->unkD760;
            self->unkD760 = 0;
        }
        if (self->statModel != 0) {
            delete (Part2DEE8C *)self->statModel;
            self->statModel = 0;
        }
        if (self->pageText != 0) {
            delete (Part2DEE8C *)self->pageText;
            self->pageText = 0;
        }
        if (self->arrows[0] != 0) {
            delete (Part2DEE8C *)self->arrows[0];
            self->arrows[0] = 0;
        }
        if (self->arrows[1] != 0) {
            delete (Part2DEE8C *)self->arrows[1];
            self->arrows[1] = 0;
        }
        if (self->dialog != 0) {
            delete (Part2DEE8C *)self->dialog;
            self->dialog = 0;
        }
        if (self->statFrame != 0) {
            delete (Part2DEE8C *)self->statFrame;
            self->statFrame = 0;
        }
        if (self->listFrame != 0) {
            delete (Part2DEE8C *)self->listFrame;
            self->listFrame = 0;
        }
        __destroy_arr(self->arrowKeys, (void *)Picture_Destroy, 0x100, 2);
        __destroy_arr(self->marks, (void *)Picture_Destroy, 0x100, 14);
        __destroy_arr(self->listBack, (void *)Picture_Destroy, 0x100, 2);
        Picture_Destroy(&self->header, -1);
        Picture_Destroy(&self->statBack, -1);
        Picture_Destroy(&self->title, -1);
        Pane_Destroy(self->model, -1);
        MenuScreen_Destroy(self, 0);
        if (arg1 > 0) {
            Memory_Delete(self);
        }
    }
    return arg0;
}
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset


void StatsEditSelectMenu_LoadFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), (void *)lbl_1_rodata_255B0, 1);
    Screen_SetState(arg0, 2);
}

void StatsEditSelectMenu_Build(u8 *arg0) {
    extern void *MenuSavePort_New(void *, s32);
    extern void StatsEditSelectMenu_BuildParts(void *);
    extern void MenuScreen_Build(void *);
    extern int Screen_SetState();
    *(void **)(arg0 + 0x2938) = MenuSavePort_New(arg0, 0);
    MenuScreen_Build(arg0);
    StatsEditSelectMenu_BuildParts(arg0);
    Screen_SetState(arg0, 5);
}

void* MyDataSession_Get(void);
extern int Screen_SetState();
#pragma cplusplus on
extern "C" void Screen_Update(void *);
extern "C" void StatsEditSelectMenu_UpdateList(void *);
extern "C" void StatsEditSelectMenu_UpdateDoneButton(void *);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" void StatsEditSelectMenu_Update(u8 *arg0) {
    Screen_Update(arg0);
    switch (*(u32 *)(arg0 + 0x293C) & 3) {
    case 1:
        StatsEditSelectMenu_UpdateList(arg0);
        break;
    case 2:
        StatsEditSelectMenu_UpdateDoneButton(arg0);
        break;
    }
    if (Input_IsCancelPressed(0) != 0) {
        ((V32FBDC *)arg0)->vC0(0x1A1, 0);
        Screen_SetState(arg0, 7);
    }
}
extern "C" f32 Pane_GetX(void *);
extern "C" f32 Pane_GetY(void *);
extern "C" void Pane_SetPosXY(void *, f32, f32);
extern "C" void StatsEditSelectMenu_Refresh(u8 *arg0) {
    if (*(s32 *)(arg0 + 0xD744) != 0 && *(s32 *)(arg0 + 0xDB74) != 0) {
        f32 px = Pane_GetX(*(void **)(arg0 + 0xDB74));
        s32 n = *(s32 *)(arg0 + 0x39d0);
        f32 ox = *(f32 *)(arg0 + 0x39d4) * (f32)(n % 2);
        f32 sx = ox + px;
        f32 x = sx - 5.0f;
        f32 py = Pane_GetY(*(void **)(arg0 + 0xDB74));
        f32 oy = *(f32 *)(arg0 + 0x39d8) * (f32)(*(s32 *)(arg0 + 0x39d0) / 2);
        f32 sy = oy + py;
        f32 y = sy - 5.0f;
        Pane_SetPosXY(*(void **)(arg0 + 0xD744), x, y);
        (*(VObj2E5244 **)(arg0 + 0xD744))->vf10(1);
    }
}
class V2DF534 {
public:
    virtual void vf8();
    virtual void vfC();
    virtual void vf10(s32 arg);
};
extern "C" void StatsEditSelectMenu_StartLeave(u8 *self) {
    if (MyDataSession_Get() != 0) {
        ((s16 *)MyDataSession_Get())[2] = *(s16 *)(self + 0x39e2);
        ((s16 *)MyDataSession_Get())[3] = *(s16 *)(self + 0x39e2);
        ((s32 *)MyDataSession_Get())[2] = *(s32 *)(self + 0x39d0);
    }
    V2DF534 *o = *(V2DF534 **)(self + 0x10000 - 0x28bc);
    if (o != 0) {
        o->vf10(0);
    }
}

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
    s32 digits = 0;
    digits++;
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
extern "C" void StatsEditSelectMenu_BuildParts(void *arg0) {
    s16 *pos;
    s32 i;
    s32 col;
    s32 line;
    s32 j;
    Screen2DEA34 *self = (Screen2DEA34 *)arg0;

    fn_1_E5030(self, 0x486, 0x4002D9EC);
    Screen_AddHelpItem(self, 0);
    Screen_AddHelpItem(self, 1);
    Screen_AddHelpItem(self, 4);

    self->titleModel = SurfBuilder_Create(0x40);
    SurfBuilder_AddFromFile(self->titleModel, 0x486, 0x4002D904);
    Screen_AttachNode(&self->title, Screen_GetLayer(self, 0xC));
    Picture_SetData(&self->title, SurfBuilder_Build(self->titleModel, 1));
    Pane_SetRoot(&self->title, 0);

    self->statFrame = (Node2DF5B8 *)Screen_CreatePanel(Screen_GetLayer(self, 0xC), 0);
    Panel_SetPalette(self->statFrame, 3);
    self->statFrame->setSize(320.0f, 94.0f);
    self->statFrame->setVisible(1);
    Pane_SetPosXY(self->statFrame, 14.0f, 66.0f);
    Pane_SetRoot(self->statFrame, 0);

    self->statModel = SurfBuilder_Create(0x40);
    for (i = 0; i < 19; i++) {
        SurfBuilder_AddFromFile(self->statModel, 0x487, s_statModels_2DEA34[i]);
    }
    SurfBuilder_AddGroup(self->statModel, 0x487, 0x40011A2C);
    Screen_AttachNode(&self->statBack, self->statFrame);
    Picture_SetData(&self->statBack, SurfBuilder_Build(self->statModel, 1));
    Pane_SetRoot(&self->statBack, 0);
    self->statBack.setVisible(1);
    Pane_SetX(&self->statBack, 10.0f);
    Pane_SetY(&self->statBack, 7.0f);

    self->stat2Text = NumberText_Create(self->statFrame, 0, 0x10);
    NumberText_SetSpacing(self->stat2Text, 3);
    Pane_SetRoot(self->stat2Text, 0);
    NumberText_SetAlign(self->stat2Text, 1);
    if (self->stats[0][2] == 0x3FF) {
        NumberText_SetAverage(self->stat2Text, 100, 1);
    } else {
        NumberText_SetAverage(self->stat2Text, self->stats[0][2], 0);
    }
    pos = Layout_GetPlace(0x487, 0x400000C4);
    Pane_SetPosXY(self->stat2Text, pos[0] + 10, pos[1] + 7);

    self->stat1Text = NumberText_Create(self->statFrame, 0, 0x10);
    NumberText_SetSpacing(self->stat1Text, 3);
    Pane_SetRoot(self->stat1Text, 0);
    NumberText_SetAlign(self->stat1Text, 1);
    if (self->stats[0][1] == 0x3FF) {
        NumberText_SetValue(self->stat1Text, 100, 3, 1);
    } else if ((s32)self->stats[0][1] > 99) {
        NumberText_SetValue(self->stat1Text, self->stats[0][1], 3, 0);
    } else if ((s32)self->stats[0][1] > 9) {
        NumberText_SetValue(self->stat1Text, self->stats[0][1], 2, 0);
    } else {
        NumberText_SetValue(self->stat1Text, self->stats[0][1], 1, 0);
    }
    pos = Layout_GetPlace(0x487, 0x400000C8);
    Pane_SetPosXY(self->stat1Text, pos[0] + 10, pos[1] + 7);

    self->stat0Text = NumberText_Create(self->statFrame, 0, 0x10);
    NumberText_SetSpacing(self->stat0Text, 3);
    Pane_SetRoot(self->stat0Text, 0);
    NumberText_SetAlign(self->stat0Text, 1);
    if (self->stats[0][0] == 0x3FF) {
        NumberText_SetValue(self->stat0Text, 100, 3, 1);
    } else if ((s32)self->stats[0][0] > 99) {
        NumberText_SetValue(self->stat0Text, self->stats[0][0], 3, 0);
    } else if ((s32)self->stats[0][0] > 9) {
        NumberText_SetValue(self->stat0Text, self->stats[0][0], 2, 0);
    } else {
        NumberText_SetValue(self->stat0Text, self->stats[0][0], 1, 0);
    }
    pos = Layout_GetPlace(0x487, 0x400000CC);
    Pane_SetPosXY(self->stat0Text, pos[0] + 10, pos[1] + 7);

    self->stat3Text = NumberText_Create(self->statFrame, 0, 0x10);
    NumberText_SetSpacing(self->stat3Text, 3);
    Pane_SetRoot(self->stat3Text, 0);
    NumberText_SetAlign(self->stat3Text, 1);
    if (self->stats[0][3] == 0x3FFF) {
        NumberText_SetDecimal(self->stat3Text, 10, 10, 2, 1, 1);
    } else {
        NumberText_SetDecimal(self->stat3Text, self->stats[0][3] / 100, self->stats[0][3] % 100, 2, 1, 0);
    }
    pos = Layout_GetPlace(0x487, 0x400000D0);
    Pane_SetPosXY(self->stat3Text, pos[0] + 10, pos[1] + 7);

    if (self->count != 0) {
        if (self->players[0] != 0) {
            if (Player_GetMainPosition(self->players[0]) == 1) {
                self->picture = PlayerCard_CreateIn(self, Screen_GetLayer(self, 9), 0, 0, 0);
            } else {
                self->picture = PlayerCard_CreateIn(self, Screen_GetLayer(self, 9), 0, 1, 0);
            }
        } else {
            self->picture = PlayerCard_CreateIn(self, Screen_GetLayer(self, 9), 0, 1, 0);
        }
        PlayerCard_SetPos(self->picture, 337.0f, 65.0f);
        Pane_SetRoot(PlayerCard_GetNode(self->picture), 0);
        PlayerCard_SetVisible(self->picture, 1);
        if (self->players[0] != 0) {
            PlayerCard_SetPlayer(self->picture, self->players[0]);
        }
    }

    self->listFrame = (Node2DF5B8 *)Screen_CreatePanel(Screen_GetLayer(self, 0xB), 0);
    self->listFrame->setSize(320.0f, 256.0f);
    self->listFrame->setVisible(1);
    Pane_SetPosXY(self->listFrame, 14.0f, 157.0f);
    Pane_SetRoot(self->listFrame, 0);

    self->listModel = SurfBuilder_Create(0x40);
    for (i = 0; i < 9; i++) {
        SurfBuilder_AddFromFile(self->listModel, 0x486, s_listModels_2DEA34[i]);
    }
    Screen_AttachNode(&self->listBack[0], Screen_GetLayer(self, 0xB));
    Pane_SetRoot(&self->listBack[0], 0);
    Picture_SetData(&self->listBack[0], SurfBuilder_Build(self->listModel, 1));
    self->listBack[0].setVisible(1);

    Screen_AttachNode(&self->header, Screen_GetLayer(self, 0xB));
    Pane_SetRoot(&self->header, 0);
    Picture_Load(&self->header, 0x486, 0x4002DA28);
    Pane_SetPosXY(&self->header, 75.0f, 167.0f);

    if (self->pageCount > 1) {
        self->pageText = (Node2DF5B8 *)NumberText_Create(Screen_GetLayer(self, 0xB), 1, 0x10);
        Pane_SetRoot(self->pageText, 0);
        NumberText_SetAlign(self->pageText, 1);
        NumberText_SetPageOf(self->pageText, self->page + 1, self->pageCount, PageDigits(self->page + 1), PageDigits(self->pageCount), 0);
        pos = Layout_GetPlace(0x486, 0x4000CC1C);
        Pane_SetPosXY(self->pageText, pos[0], pos[1]);

        for (i = 0; i < 2; i++) {
            Screen_AttachNode(&self->arrowKeys[i], Screen_GetLayer(self, 0xB));
            Pane_SetRoot(&self->arrowKeys[i], 0);
            if (i == 0) {
                Picture_Load(&self->arrowKeys[i], 0x1F, Input_GetButtonPicture(8, 0));
                pos = Layout_GetPlace(0x486, 0x4000CBD4);
            } else {
                Picture_Load(&self->arrowKeys[i], 0x1F, Input_GetButtonPicture(9, 0));
                pos = Layout_GetPlace(0x486, 0x4000CBD8);
            }
            Pane_SetPosXY(&self->arrowKeys[i], pos[0], pos[1]);
        }
        self->arrowKeys[0].setVisible(0);
        self->arrowKeys[1].setVisible(0);

        for (i = 0; i < 2; i++) {
            self->arrows[i] = (Node2DF5B8 *)Screen_CreateButtonIcon(Screen_GetLayer(self, 0xB), i);
            Pane_SetRoot(self->arrows[i], 0);
            self->arrows[i]->setVisible(1);
            if (i == 0) {
                pos = Layout_GetPlace(0x486, 0x4000CBDC);
            } else {
                pos = Layout_GetPlace(0x486, 0x4000CBE0);
            }
            Pane_SetPosXY(self->arrows[i], pos[0], pos[1]);
        }
        self->arrows[0]->setVisible(0);
        self->arrows[1]->setVisible(0);
    }

    if (self->count != 0) {
        s32 n = self->count > 14 ? 14 : self->count;
        f32 left;
        f32 top;

        pos = Layout_GetPlace(0x486, 0x4000CC24);
        left = pos[0];
        top = pos[1];
        Layout_GetPlace(0x486, 0x4000CC28);
        self->cellWidth = 137.0f;
        Layout_GetPlace(0x486, 0x4000CC2C);
        self->cellHeight = 28.0f;
        for (j = 0; j < n; j++) {
            col = j % 2;
            line = j / 2;
            self->cells[j] = (Node2DF5B8 *)PlayerPlate_New(Screen_GetLayer(self, 0xB), 1);
            self->cells[j]->vf44(self->players[j]);
            Pane_SetRoot(self->cells[j], 0);
            self->cells[j]->setVisible(1);
            Pane_SetPosXY(self->cells[j], left + col * self->cellWidth, top + line * self->cellHeight);

            Screen_AttachNode(&self->marks[j], Screen_GetLayer(self, 0xB));
            Pane_SetRoot(&self->marks[j], 0);
            if (self->players[j] != 0) {
                self->marks[j].setVisible(1);
            } else {
                self->marks[j].setVisible(0);
            }
            if (self->stats[j][2] == 0x3FF) {
                Picture_Load(&self->marks[j], 0x486, 0x4000D4AC);
            } else {
                Picture_Load(&self->marks[j], 0x486, 0x4000D440);
            }
            Pane_SetPosXY(&self->marks[j], 98.0f + (left + col * self->cellWidth), top + line * self->cellHeight);
        }

        self->cursorFrame = (Node2DF5B8 *)StretchFrame_New(Screen_GetLayer(self, 0xB), 0);
        Pane_SetRoot(self->cursorFrame, 0);
        StretchFrame_SetSize(self->cursorFrame, 136.0f, 38.0f);
        self->cursorFrame->setVisible(0);
        f32 x = self->cellWidth * (self->cursor % 2) + Pane_GetX(self->cells[0]) - 5.0f;
        f32 y = self->cellHeight * (self->cursor / 2) + Pane_GetY(self->cells[0]) - 5.0f;
        Pane_SetPosXY(self->cursorFrame, x, y);
    }

    self->dialog = (Node2DF5B8 *)YesNoWindow_Add(Screen_GetLayer(self, 0xD), 0, 3, 0, 0);
    YesNoWindow_SetPictureFromFile(self->dialog, 0x5AE, 0x40000558, 1, 0x19);
    self->dialog->setVisible(0);
    YesNoWindow_SetBoxSize(self->dialog, 0x13D, 0xA0);
    YesNoWindow_SetBoxSize(self->dialog, 0x152, 0xBB);
    StatsEditSelectMenu_RefreshPages((u8 *)self);
    StatsEditSelectMenu_ShowPlayer(self);
}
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
#pragma cplusplus on
extern "C" s32 Input_IsUpPressed(s32);
extern "C" s32 Input_IsDownPressed(s32);
extern "C" s32 Input_IsRightPressed(s32);
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" VObj2E5244 *PlayerCard_GetNode(void *);
extern "C" void StretchFrame_SetSize(void *, f32, f32);
extern "C" void Pane_SetPosXY(void *, f32, f32);
extern "C" void Sound_PlayEffect(void *, s32);
extern "C" void *Engine_GetSound(void);
/* the cursor is on the picture's button: goes back to the list, or accepts */
#pragma function_align 4
extern "C" void StatsEditSelectMenu_UpdateDoneButton(void *arg0) {
    Screen2DEA34 *self = (Screen2DEA34 *)arg0;
    u32 back = 0;
    s32 changed = 0;
    if (self->count != 0) {
        if (Input_IsUpPressed(0) != 0) {
            self->flags = (self->flags & ~3) | 1;
            self->cursor = self->cursor % 2 + 12;
            while (self->cursor + self->page * 14 >= self->count) {
                self->cursor -= 2;
            }
            changed = 1;
            back = 1;
        } else if (Input_IsDownPressed(0) != 0) {
            self->flags = (self->flags & ~3) | 1;
            self->cursor = self->cursor % 2;
            if (self->cursor + self->page * 14 >= self->count) {
                self->cursor = 0;
            }
            changed = 1;
            back = 1;
        } else if (Input_IsLeftPressed(0) != 0) {
            self->button ^= 1;
            changed = 1;
            back = 1;
        } else if (Input_IsRightPressed(0) != 0) {
            self->button ^= 1;
            changed = 1;
            back = 1;
        } else if (Input_IsAcceptPressed(0) != 0) {
            self->state = 0;
            Screen_SetState(self, 0xF);
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            changed = 1;
        } else if (Input_IsCancelPressed(0) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1002);
            changed = 1;
        }
    }
    if (changed != 0) {
        if (back == 1) {
            Pane_SetPosXY(self->cursorFrame, 385.0f, 10.0f);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
        if ((self->flags & 3) == 1) {
            PlayerCard_GetNode(self->picture)->vf10(1);
            StretchFrame_SetSize(self->cursorFrame, 136.0f, 38.0f);
            StatsEditSelectMenu_ShowPlayer(self);
        }
    }
}
#pragma function_align reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void StatsEditSelectMenu_ShowPage(u8 *);
extern "C" s32 Input_IsGroupLeftPressed(s32);
extern "C" s32 Input_IsGroupRightPressed(s32);
/* moves the cursor over the list of players (2 columns, 14 per page) and turns the pages */
#pragma function_align 4
extern "C" void StatsEditSelectMenu_UpdateList(void *arg0) {
    u8 moved;
    u8 turned;
    u8 inList;
    s32 oldCursor;
    Screen2DEA34 *self = (Screen2DEA34 *)arg0;
    oldCursor = self->cursor;
    moved = 0;
    turned = 0;
    inList = 1;
    s32 col;
    s32 row;
    if (self->count != 0) {
        if (Input_IsUpPressed(0) != 0) {
            self->cursor -= 2;
            if (self->cursor < 0) {
                self->flags = (self->flags & ~3) | 2;
                self->cursor += 14;
            }
            self->cursor = self->cursor % 2 + self->cursor / 2 * 2;
            while (self->cursor + self->page * 14 >= self->count) {
                self->cursor -= 2;
            }
            moved = 1;
            if (self->flags & 2) {
                inList = 0;
            }
        } else if (Input_IsDownPressed(0) != 0) {
            self->cursor += 2;
            if (self->cursor >= 14) {
                self->flags = (self->flags & ~3) | 2;
                self->cursor -= 14;
            }
            col = self->cursor % 2;
            if (self->cursor + self->page * 14 >= self->count) {
                self->cursor = col;
                self->flags = (self->flags & ~3) | 2;
            }
            moved = 1;
            if (self->flags & 2) {
                inList = 0;
            }
        } else if (Input_IsLeftPressed(0) != 0) {
            col = self->cursor % 2;
            row = self->cursor / 2;
            col--;
            if (col < 0) {
                col += 2;
            }
            self->cursor = col + row * 2;
            if (self->cursor + self->page * 14 >= self->count) {
                self->cursor = (self->count - 1) % 2 + row * 2;
            }
            moved = 1;
        } else if (Input_IsRightPressed(0) != 0) {
            col = self->cursor % 2;
            row = self->cursor / 2;
            col++;
            if (col >= 2) {
                col -= 2;
            }
            self->cursor = col + row * 2;
            if (self->cursor + self->page * 14 >= self->count) {
                self->cursor = row * 2;
            }
            moved = 1;
        }
    }
    if (moved == 0) {
        if (Input_IsGroupLeftPressed(0) != 0) {
            if (self->pageCount > 1 && self->nextPage != 0) {
                self->nextPage--;
                turned = 1;
                Sound_PlayEffect(Engine_GetSound(), 0x1004);
            }
        } else if (Input_IsGroupRightPressed(0) != 0) {
            if (self->pageCount > 1 && self->nextPage < self->pageCount - 1) {
                self->nextPage++;
                turned = 1;
                Sound_PlayEffect(Engine_GetSound(), 0x1004);
            }
        }
        if (turned == 0) {
            if (Input_IsAcceptPressed(0) != 0) {
                self->state = 4;
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
                Screen_SetState(self, 0xF);
            } else if (Input_IsCancelPressed(0) != 0) {
                self->flags = (self->flags & ~3) | 2;
                Sound_PlayEffect(Engine_GetSound(), 0x1002);
            }
        }
    }
    if (self->pageCount > 1) {
        if (turned == 1) {
            NumberText_SetPageOf(self->pageText, self->nextPage + 1, self->pageCount, PageDigits(self->nextPage + 1), PageDigits(self->pageCount), 0);
            self->page = self->nextPage;
            StatsEditSelectMenu_ShowPage((u8 *)self);
            moved = 1;
        }
        if (self->page == 0) {
            self->arrows[0]->setVisible(0);
            self->arrows[1]->setVisible(1);
            self->arrowKeys[0].setVisible(0);
            self->arrowKeys[1].setVisible(1);
        } else if (self->page == self->pageCount - 1) {
            self->arrows[0]->setVisible(1);
            self->arrows[1]->setVisible(0);
            self->arrowKeys[0].setVisible(1);
            self->arrowKeys[1].setVisible(0);
        } else {
            self->arrows[0]->setVisible(1);
            self->arrows[1]->setVisible(1);
            self->arrowKeys[0].setVisible(1);
            self->arrowKeys[1].setVisible(1);
        }
    }
    if (moved == 1) {
        if (inList != 0) {
            StatsEditSelectMenu_ShowPlayer(self);
            if (oldCursor != self->cursor) {
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
            }
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    }
    if ((self->flags & 3) == 2) {
        self->button = 0;
        PlayerCard_GetNode(self->picture)->vf10(0);
        StretchFrame_SetSize(self->cursorFrame, 75.0f, 55.0f);
        Pane_SetPosXY(self->cursorFrame, 385.0f, 10.0f);
    }
}
#pragma function_align reset
#pragma cplusplus reset


#pragma cplusplus on
extern "C" void *memset(void *, int, unsigned long);
extern "C" void Task_Kill(void *);
extern "C" void SavedPlayers_PackAllFromMatch(void *);
extern "C" void MenuSavePort_StartWrite(void *, s32, void *, s32);
extern "C" s32 SavePort_IsBusy(void *);
extern "C" void StatsEditSelectMenu_ShowPage(u8 *);
extern "C" void StatsEditSelectMenu_ShowPlayer(void *);
extern "C" void StatsEditSelectMenu_UpdateExit(u8 *arg0) {
    s32 state = *(s32 *)(arg0 + 0x10000 - 0x29d8);
    switch (state) {
    case 0:
        *(s32 *)(arg0 + 0x10000 - 0x29d8) = 1;
        break;
    case 1:
        *(s32 *)(arg0 + 0x10000 - 0x29d8) = 2;
        memset(arg0 + 0x39e6, 0, 0x10000 - 0x63c0);
        SavedPlayers_PackAllFromMatch(arg0 + 0x39e6);
        MenuSavePort_StartWrite(*(void **)(arg0 + 0x2938), 9, arg0 + 0x39e6, 0x10000 - 0x63c0);
        break;
    case 2:
        if (SavePort_IsBusy(*(void **)(arg0 + 0x2938)) == 0) {
            ((V32FBDC *)arg0)->vC0(0x41, 0);
            Screen_SetState(arg0, 7);
        }
        break;
    case 3:
        *(s32 *)(arg0 + 0x10000 - 0x29d8) = 5;
        StatsEditSelectMenu_ShowPage(arg0);
        StatsEditSelectMenu_ShowPlayer(arg0);
        if (*(void **)(arg0 + 0x10000 - 0x143c) != 0) {
            Task_Kill(*(void **)(arg0 + 0x10000 - 0x143c));
            *(s32 *)(arg0 + 0x10000 - 0x143c) = 0;
        }
        *(s32 *)(arg0 + 0x10000 - 0x143c) = 0;
        break;
    case 4:
    case 5:
        if (state == 5) {
            *(s32 *)(arg0 + 0x10000 - 0x29d8) = 6;
        } else {
            *(s32 *)(arg0 + 0x10000 - 0x29d8) = 3;
        }
        if (MyDataSession_Get() != 0) {
            s32 v = *(s32 *)(arg0 + (*(s32 *)(arg0 + 0x39d0) + *(s16 *)(arg0 + 0x39e2) * 14) * 4 + 0x2944);
            ((s32 *)MyDataSession_Get())[0] = v;
        }
        ((V32FBDC *)arg0)->vC0(0x44, 0);
        Screen_SetState(arg0, 7);
        break;
    }
}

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
#pragma cplusplus on
extern "C" void PlayerCard_SetSide(void *, s32);
/* shows the player under the cursor: picture, contact, power, arm and salary */
#pragma fp_contract off
extern "C" void StatsEditSelectMenu_ShowPlayer(void *arg0) {
    Screen2DEA34 *self = (Screen2DEA34 *)arg0;
    s32 index = self->cursor + self->page * 14;
    if (index >= self->count) {
        self->cursor = (self->count - 1) % 14;
        index = self->cursor + self->page * 14;
    }
    if (self->players[index] != 0) {
        if (Player_GetMainPosition(self->players[index]) == 1) {
            PlayerCard_SetSide(self->picture, 0);
        } else {
            PlayerCard_SetSide(self->picture, 1);
        }
        PlayerCard_SetPlayer(self->picture, self->players[index]);
    } else {
        PlayerCard_SetSide(self->picture, 1);
    }
    if (self->stats[index][2] == 0x3FF) {
        NumberText_SetAverage(self->stat2Text, 100, 1);
    } else {
        NumberText_SetAverage(self->stat2Text, self->stats[index][2], 0);
    }
    if (self->stats[index][1] == 0x3FF) {
        NumberText_SetValue(self->stat1Text, 10, 3, 1);
    } else if (self->stats[index][1] >= 10) {
        NumberText_SetValue(self->stat1Text, self->stats[index][1], 2, 0);
    } else {
        NumberText_SetValue(self->stat1Text, self->stats[index][1], 1, 0);
    }
    if (self->stats[index][0] == 0x3FF) {
        NumberText_SetValue(self->stat0Text, 100, 3, 1);
    } else if (self->stats[index][0] >= 100) {
        NumberText_SetValue(self->stat0Text, self->stats[index][0], 3, 0);
    } else if (self->stats[index][0] >= 10) {
        NumberText_SetValue(self->stat0Text, self->stats[index][0], 2, 0);
    } else {
        NumberText_SetValue(self->stat0Text, self->stats[index][0], 1, 0);
    }
    if (self->stats[index][3] == 0x3FFF) {
        NumberText_SetDecimal(self->stat3Text, 10, 10, 2, 1, 1);
    } else {
        NumberText_SetDecimal(self->stat3Text, self->stats[index][3] / 100, self->stats[index][3] % 100, 2, 1, 0);
    }
    f32 y = self->cellHeight * (self->cursor / 2) + Pane_GetY(self->cells[0]) - 5.0f;
    Pane_SetPosXY(self->cursorFrame, self->cellWidth * (self->cursor % 2) + Pane_GetX(self->cells[0]) - 5.0f, y);
}
#pragma fp_contract reset
#pragma cplusplus reset

extern "C" s16 *Layout_GetPlace(s32, s32);
extern "C" u8 Player_GetMainPosition(s32);
#pragma fp_contract off
extern "C" void StatsEditSelectMenu_ShowPage(u8 *arg0) {
    s32 total;
    u8 *cell;
    s32 col;
    s32 line;
    s32 i;
    s32 row;
    u8 *slot;
    s32 k;
    u8 *node;
    s16 *pos;
    f32 left;
    f32 top;
    f32 stepX;
    f32 stepY;

    total = *(s32 *)(arg0 + 0x2940);
    if (total > (*(s16 *)(arg0 + 0x39e2) + 1) * 14) {
        total = (*(s16 *)(arg0 + 0x39e2) + 1) * 14;
    }
    node = arg0 + 0x10000 - 0x2450;
    for (k = 0; k < 14; k++, node += 0x100) {
        if (*(V2E129C **)(arg0 + k * 4 + 0xDB74) != 0) {
            ((V2E129C *)node)->vf10(0);
        }
        if (*(V2E129C **)(arg0 + k * 4 + 0xDB74) != 0) {
            (*(V2E129C **)(arg0 + k * 4 + 0xDB74))->vf10(0);
        }
    }
    pos = Layout_GetPlace(0x486, 0x4000CC24);
    left = pos[0];
    top = pos[1];
    Layout_GetPlace(0x486, 0x4000CC28);
    stepX = 137.0f;
    Layout_GetPlace(0x486, 0x4000CC2C);
    stepY = 28.0f;
    for (i = *(s16 *)(arg0 + 0x39e2) * 14; i < total; i++) {
        row = i - *(s16 *)(arg0 + 0x39e2) * 14;
        cell = arg0 + row * 4;
        slot = cell + 0x10000;
        col = row % 2;
        line = row / 2;
        if (*(V2E129C **)(slot - 0x248C) != 0) {
            (*(V2E129C **)(slot - 0x248C))->vf10(1);
            if (*(s32 *)(arg0 + i * 4 + 0x2944) != 0) {
                (*(V2E129C **)(slot - 0x248C))->vf44(*(s32 *)(arg0 + i * 4 + 0x2944));
            }
            Pane_SetPosXY(*(V2E129C **)(slot - 0x248C), left + col * stepX, top + line * stepY);
        }
        if (*(V2E129C **)(slot - 0x248C) != 0) {
            Player_GetMainPosition(*(s32 *)(cell + 0x2944));
            V2E129C *obj = (V2E129C *)(arg0 + 0x10000 + row * 0x100 - 0x2450);
            obj->vf10(1);
            if (*(u16 *)(arg0 + i * 8 + 0x2C68) == 0x3FF) {
                Picture_Load(obj, 0x486, 0x4000D4AC);
            } else {
                Player_GetMainPosition(*(s32 *)(cell + 0x2944));
                Picture_Load(obj, 0x486, 0x4000D440);
            }
            Pane_SetPosXY(obj, 98.0f + (left + col * stepX), top + line * stepY);
        } else {
            ((V2E129C *)(arg0 + 0x10000 + row * 0x100 - 0x2450))->vf10(0);
        }
    }
}
#pragma fp_contract reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void StatsEditSelectMenu_RefreshPages(u8 *arg0) {
    s32 n = *(s16 *)(arg0 + 0x39e0);
    if (n > 1) {
        NumberText_SetPageOf(*(void **)(arg0 + 0xDB70), *(s16 *)(arg0 + 0x39e4) + 1, n, PageDigits(*(s16 *)(arg0 + 0x39e4) + 1), PageDigits(n), 0);
        *(s16 *)(arg0 + 0x39e2) = *(s16 *)(arg0 + 0x39e4);
        ((void (*)(void *))StatsEditSelectMenu_ShowPage)(arg0);
        if (*(s16 *)(arg0 + 0x39e2) == 0) {
            (*(VObj2E5244 **)(arg0 + 0xE9B0))->vf10(0);
            (*(VObj2E5244 **)(arg0 + 0xE9B4))->vf10(1);
            ((VObj2E5244 *)(arg0 + 0xE9C0))->vf10(0);
            ((VObj2E5244 *)(arg0 + 0xEAC0))->vf10(1);
        } else if (*(s16 *)(arg0 + 0x39e2) == *(s16 *)(arg0 + 0x39e0) - 1) {
            (*(VObj2E5244 **)(arg0 + 0xE9B0))->vf10(1);
            (*(VObj2E5244 **)(arg0 + 0xE9B4))->vf10(0);
            ((VObj2E5244 *)(arg0 + 0xE9C0))->vf10(1);
            ((VObj2E5244 *)(arg0 + 0xEAC0))->vf10(0);
        } else {
            (*(VObj2E5244 **)(arg0 + 0xE9B0))->vf10(1);
            (*(VObj2E5244 **)(arg0 + 0xE9B4))->vf10(1);
            ((VObj2E5244 *)(arg0 + 0xE9C0))->vf10(1);
            ((VObj2E5244 *)(arg0 + 0xEAC0))->vf10(1);
        }
    }
}
#pragma cplusplus reset

extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_BuildParts(void);
extern void MenuScreen_CompilePictures(void);
extern void MenuScreen_HideSheet(void);
extern void MenuScreen_Init(void);
extern void MenuScreen_OpenSheet(void);
extern void MenuScreen_ShowSheet(void);
extern void Screen_AreFilesReady(void);
extern void Screen_EndSheet(void);
extern void Screen_ForgetChild(void);
extern void Screen_GoBack(void);
extern void Screen_GoToNextScene(void);
extern void Screen_IsEnterOver(void);
extern void Screen_IsLeaveOver(void);
extern void Screen_Resume(void);
extern void Screen_RunState(void);
extern void Screen_SetNextScene(void);
extern void Screen_ShowMainLayers(void);
extern void Screen_StartBuild(void);
extern void Screen_StartSlideIn(void);
extern void Screen_StartSlideOut(void);
extern void Screen_Suspend(void);
extern void Screen_UpdateEnter(void);
extern void Screen_UpdateHide(void);
extern void Screen_UpdateLeave(void);
extern void Screen_UpdateReturn(void);
extern void Screen_UpdateSheet(void);
extern void Screen_WaitFiles(void);
extern void fn_1_10CA0(void);
extern void fn_1_1431C(void);
extern void fn_1_14320(void);
extern void fn_1_14328(void);
extern void fn_1_14330(void);
extern void fn_1_14334(void);
extern void fn_1_14338(void);
extern void fn_1_1433C(void);
extern void fn_1_14340(void);
extern void fn_1_14344(void);
extern void fn_1_14348(void);
extern void fn_1_230DD0(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateHelpOverlay(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void fn_1_E4D1C(void);
extern void UpdateTask_TryCast(void);
s32 s_listModels_2DEA34[9] = {
    0x4000d030, 0x4000d078, 0x4000d0c0, 0x4000d108, 0x4000d150, 0x4000d198, 0x4000d1e0, 0x4000d228, 0x4000d270
};
s32 s_statModels_2DEA34[19] = {
    0x4000064c, 0x40000694, 0x40000724, 0x400006dc, 0x4000079c, 0x400007e4, 0x4000082c, 0x400008a0, 0x400008e8,
    0x40000930, 0x400009a4, 0x400009ec, 0x40000a7c, 0x40000ac4, 0x40000a34, 0x400118ac, 0x40011984, 0x4001193c,
    0x400118f4
};
void *lbl_1_data_73C80[56] = {
    0, 0, (void *)StatsEditSelectMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)fn_1_E4D1C, (void *)MenuScreen_Init, (void *)Screen_AreFilesReady, (void *)StatsEditSelectMenu_LoadFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)StatsEditSelectMenu_Build, (void *)Screen_UpdateEnter,
    (void *)StatsEditSelectMenu_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)StatsEditSelectMenu_UpdateExit,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)StatsEditSelectMenu_Refresh, (void *)Screen_StartSlideIn,
    (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)StatsEditSelectMenu_StartLeave, (void *)fn_1_14338,
    (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver,
    (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320,
    (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground,
    (void *)MenuScreen_BuildParts, 0
};
