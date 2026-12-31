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
extern void *lbl_1_data_120748[];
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
extern const s32 lbl_1_rodata_255B0[11] ;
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

#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma dont_inline reset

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

#pragma cplusplus on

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

extern u8 lbl_1_data_73EBC[];
extern void SavedPlayersStore_Destroy(void *, s32);
extern void ListCursor_Destroy(void *, s32);
extern void __destroy_arr(void *, void *, u32, u32);
extern void MenuScreen_Destroy(void *, s32);
#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset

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
extern "C" void TeamMoveMenu_ShowList(u8 *arg0, s32 arg1);
#pragma use_lmw_stmw on
struct O2E26E4 {
    virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(u8 *);
};
struct E2E26E4 { s32 v; char pad[0x80]; O2E26E4 *obj[20]; };
struct T2E26E4 { char pad[0x18194]; E2E26E4 e[2]; };

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
extern "C" s32 SavedPlayersStore_GetStub(u8 *, s32, s32);
#pragma opt_lifetimes off

#pragma opt_lifetimes reset

extern "C" void fn_1_2C83B4(void *, s32);

#pragma optimize_for_size reset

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

typedef struct E2E3B20 { s32 v; char pad2[0xd0]; } E2E3B20;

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

#pragma dont_inline on
#pragma use_lmw_stmw on
typedef struct E2E4C18 { s32 v; char pad2[0xd0]; } E2E4C18;

#pragma use_lmw_stmw reset
#pragma dont_inline reset

extern Tri2E4E38 lbl_1_rodata_256D0; /* non-const: the copy stays after the state stores */

#pragma cplusplus on
extern "C" void *memcpy(void *, const void *, u32);
extern s8 *gGameState;
#pragma use_lmw_stmw on
struct B2E4EB4 { char pad[0x14a2c]; };
struct O2E4EB4 : B2E4EB4 { virtual void v08(); virtual s32 v0C(); };
extern "C" s32 SavedPlayersStore_HasSlot0(void *);

#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
extern "C" int TeamMoveMenu_ShowTabs(u8 *arg0);
extern "C" s32 SavedPlayerBrowser_Step(...);
extern "C" s32 SavedPlayerBrowser_SetPlayers(...);
extern "C" s32 SavedPlayerBrowser_Open(...);
extern "C" int TeamMoveMenu_HideTabs(u8 *arg0);
#pragma use_lmw_stmw on
struct E2E4FC8 { s32 v; char pad2[0xd0]; };
struct O2E4FC8 { virtual void v08(); virtual void v0C(); virtual void v10(s32); };

#pragma cplusplus reset
#pragma use_lmw_stmw reset


#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma use_lmw_stmw on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma dont_inline on
#pragma cplusplus on

#pragma cplusplus reset

extern void *TeamMoveMenu_Create(void *);
extern void *TransferPanel_Create(void *);
extern void TransferPanel_SetMode(void *, void *);
#pragma opt_common_subs off

extern u32 lbl_1_rodata_25774[3];

extern u32 lbl_1_rodata_25780[3];

#pragma opt_common_subs reset
#pragma cplusplus on
#pragma use_lmw_stmw off
struct O2E6468 {
    virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(f32, f32);
};
struct T2E6468 { char pad[0xe0]; O2E6468 *o[3][5]; };

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset
#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma cplusplus on
extern "C" void MessageWindow_Destroy(void *, s32);
#pragma opt_common_subs off

#pragma cplusplus reset

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_common_subs reset

#pragma cplusplus reset

extern void TransferWindow_UpdateYesNoInput(void *);
extern void TransferWindow_UpdateRemoteInput(void *);
extern void TransferWindow_PlaceCursor(void *);
extern void Sound_PlayEffect(void *, s32);
extern void MessageWindow_Cancel(void *);
extern void MessageWindow_Accept(void *);

void TransferWindow_PlaceYesNoCursor(u8 *);
void TransferWindow_PlaceRemoteCursor(u8 *);

#pragma dont_inline off

#pragma dont_inline on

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

extern u8 lbl_1_data_7413C[];
#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset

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

#pragma opt_common_subs off

#pragma opt_common_subs reset

extern void *memcpy(void *, const void *, u32);
extern void *gGameData;
extern u32 gGameDataSize;

void* EditSession_Get(void);
extern void* gEditSession[];

extern void ParticleEmitter_Destroy(void *, int);

#pragma optimize_for_size on

#pragma optimize_for_size reset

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

extern void Pane_AddToBox(void *, s32, f32, f32, int, int, int);
extern const f32 lbl_1_rodata_25ED0;

extern u8 Player_GetOtherPosition(void *, s32);

/* Tells whether the match is loading, being played, finished or abandoned. */
s32 MatchState_GetPhase(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x50);
}

void fn_1_2F0A2C(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x60) = arg1;
}

extern void UniformPainter_Create(void *);
extern void UniformPainter_Destroy(void *, s32);
extern void UpdateTask_Destroy(void *, s32);
void *fn_1_2F0A34(void *arg0) {
    return (void *)((u8 *)arg0)[0x65];
}

void *fn_1_2F0A3C(void *arg0) {
    return (void *)((u8 *)arg0)[0x66];
}
void *UpdateTask_Create(void *);
void UniformPainter_Create(void *);
extern void *lbl_1_data_120748[];
/* Prepares the base shared by the matches of every mode. */
void *MatchState_Create(u8 *self) {
    UpdateTask_Create(self);
    *(u32 **)self = ((u32 *)lbl_1_data_120748);
    *(s32 *)(self + 0x38) = 0;
    *(s32 *)(self + 0x3C) = 0;
    self[0x40] = 0;
    self[0x41] = 0;
    *(s32 *)(self + 0x44) = 0;
    *(s32 *)(self + 0x48) = 0;
    *(s32 *)(self + 0x4C) = 0;
    *(s32 *)(self + 0x50) = 1;
    *(s32 *)(self + 0x54) = 0;
    self[0x58] = 0;
    ((s32 (*)())LineupChange_Create)(self + 0x5C);
    *(s32 *)(self + 0x60) = 0;
    self[0x65] = 0;
    self[0x66] = 0;
    UniformPainter_Create(self + 0x68);
    ((s32 (*)())MatchState_CreateSteps)(self + 0x3A70);
    ((s32 (*)())fn_1_2F6FD8)(self + 0x3A70, self);
    return self;
}

/* Takes apart the base shared by the matches of every mode. */
void *MatchState_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        ((s32 (*)())MatchState_DestroySteps)((u8 *)arg0 + 0x3A70, -1);
        UniformPainter_Destroy((u8 *)arg0 + 0x68, -1);
        ((s32 (*)())LineupChange_Destroy)((u8 *)arg0 + 0x5C, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}


extern void MatchState_RunRoot(void *);
/* Runs one frame of what is happening in the match: at-bat, play, change of side. */
void MatchState_Update(void *arg0) {
    MatchState_RunRoot(arg0);
}

/* Lets go of everything a match used and puts the player's sound settings back. */
void MatchState_Release(void *arg0) {
    extern s8 *gGameState;
    extern s8 *Text_GetLanguage(void);
    void RemoteSpeaker_Close(void);
    void RecordWatch_Close(void);
    void MatchState_ReleaseReplay(void);
    void SoundOptions_Apply(void);
    void Sound_FadeOutAll(void);
    void MatchState_ReleaseFiles(u8 *);
    if (*(u8 *)(gGameState + 0x2B8) == 0 || *(u8 *)(gGameState + 0x2B9) == 0) {
        RemoteSpeaker_Close();
    }
    AtBat_CloseScene();
    PlayTask_Close();
    RecordWatch_Close();
    MatchState_ReleaseReplay();
    MatchState_ReleaseFiles(arg0);
    SoundOptions_Apply();
    *(u8 *)Text_GetLanguage() = *(u8 *)(gGameState + 0x158);
    ((u8 *)Text_GetLanguage())[1] = *(u8 *)(gGameState + 0x159);
    ((u8 *)Text_GetLanguage())[2] = *(u8 *)(gGameState + 0x15A);
    ((u8 *)Text_GetLanguage())[3] = *(u8 *)(gGameState + 0x15B);
    Engine_GetSound();
    Sound_FadeOutAll();
}

/* Closes the replay recorder of the match. */
void MatchState_ReleaseReplay(void) {
    extern void *gReplay;
    extern void fn_800224D4(void *, s32);
    if (gReplay != 0) {
        fn_800224D4(gReplay, 1);
    }
}

/* First preparation of a match: sound settings, uniforms of the two teams and head loader. */
s32 MatchState_Init(u8 *arg0) {
    extern u8 *gMatch;
    void SoundOptions_StartMatch(void);
    void UniformPainter_Load(u8 *, int);
    void MatchLooks_Create(u8 *);
    gMatch[0x1A0B0] = 0;
    *(s32 *)(gMatch + 0x30) = 0;
    SoundOptions_StartMatch();
    UniformPainter_Load(arg0 + 0x68, 2);
    MatchLooks_Create(arg0);
    return 1;
}

s32 fn_1_2F0CA4(void) { return 0; }

/* Notes whether the match is being played, finished or abandoned. */
void MatchState_SetPhase(void *arg0, s32 arg1) {
    *(s32 *)((u8 *)arg0 + 0x50) = arg1;
}

/* Tells why the last part of the match ended, so the mode knows what comes next. */
int MatchState_GetResult(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x4C);
}

/* Notes the two lists of files the match has to load. */
void MatchState_SetFileLists(void *arg0, const void *arg1, const void *arg2) {
    *(const void **)((u8 *)arg0 + 0x38) = arg1;
    *(const void **)((u8 *)arg0 + 0x3C) = arg2;
}

/* Clears the marks of the match before the first pitch. */
void MatchState_ResetForStart(void *arg0) {
    extern u8 *gMatch;
    extern u8 *gMiniMatch;
    extern u8 *gAtBat;
    extern s8 *gGameState;
    extern void Match_ApplyRules(void);
    extern void Match_SetPhase(s32);
    extern void Defense_ResetFormation(void);
    extern void Umpire_PlaceBeforePitch(void);
    extern void RemoteSpeaker_Open(void);
    gMatch[0x3D4] = 0;
    Match_ApplyRules();
    gMiniMatch[0x1A1] = 0;
    lbl_1_bss_1E138[0] = 1;
    gMatch[0x3C1] = 0;
    gMatch[0x3DB] = 0;
    Match_SetPhase(0);
    gAtBat[0x376B3] = 0;
    gMatch[0x88] = 0;
    gMatch[0x89] = 0;
    gMatch[0x8C] = 0;
    gMatch[0x3D4] = 0;
    gMatch[0x3D5] = 0;
    gMatch[0x3D6] = 0;
    gMatch[0x3D7] = 0;
    Defense_ResetFormation();
    Umpire_PlaceBeforePitch();
    if (*(u8 *)(gGameState + 0x2B8) == 0 || *(u8 *)(gGameState + 0x2B9) == 0) {
        RemoteSpeaker_Open();
    }
}

/* Clears the marks of the match when the field comes back after a pause or a quick play. */
void MatchState_ResetForReturn(void *arg0) {
    extern u8 *gMatch;
    extern u8 *gAtBat;
    extern void Match_SetPhase(s32);
    gMatch[0x3D4] = 0;
    lbl_1_bss_1E138[0] = 1;
    gMatch[0x3D4] = 0;
    gMatch[0x3D5] = 0;
    Match_SetPhase(3);
    gMatch[0x22] = 0;
    gMatch[0x21] = 1;
    gMatch[0x25] = 0;
    *(u16 *)(gMatch + 0x34) = 0;
    gMatch[0x88] = 0;
    gAtBat[0x375CE] = 0;
    gAtBat[0x375D0] = 0;
    if (CommentaryTask_Get() != 0) {
        CommentaryTask_StartConditions(CommentaryTask_Get());
    }
}

void MatchState_CreateModelMemory(void *);
void MatchState_CreateBallpark(void *);
/* Creates the ballpark and the memory for the player models. */
void MatchState_CreateStadium(void *arg0) {
    MatchState_CreateBallpark(arg0);
    MatchState_CreateModelMemory(arg0);
}

/* Lets go of the ballpark, the player models and the cut-in pictures. */
void MatchState_ReleaseStadium(void *arg0)
{
    void MatchState_ReleaseModelMemory(void *);
    void MatchState_ReleaseBallpark(void *);
    void *MatchState_GetCutIns(void);
    void Task_Kill(void *);
    MatchState_ReleaseModelMemory(arg0);
    MatchState_ReleaseBallpark(arg0);
    if (MatchState_GetCutIns() != 0) {
        Task_Kill(MatchState_GetCutIns());
    }
}

void* MatchState_GetCutIns(void);
extern void* gCutIn[];
/* Gives the object that shows the cut-in pictures during a match. */
void* MatchState_GetCutIns(void) { return gCutIn[0]; }

void MatchState_SetLevelStep(s32 *, s32, s32);
void *Engine_GetFiles(void);
void FileLoader_ReleaseList(void *, s32);
/* Starts loading the last files of the match. */
void MatchState_EnterLoad(u8 *arg0)
{
    MatchState_SetLevelStep((s32 *)(arg0 + 0x3a70), 0, 1);
}

int MatchState_IsLoadOver(arg0)
    u8 *arg0;
{
    s32 MatchState_GetLevelStep(s32 *, s32);
    return MatchState_GetLevelStep((s32 *)(arg0 + 0x3a70), 0) == 0;
}

/* Lets go of the files loaded for the match. */
void MatchState_ReleaseFiles(u8 *arg0)
{
    if (arg0[0x40] != 0) {
        FileLoader_ReleaseList(Engine_GetFiles(), *(s32 *)(arg0 + 0x38));
        arg0[0x40] = 0;
    }
    if (arg0[0x41] != 0) {
        FileLoader_ReleaseList(Engine_GetFiles(), *(s32 *)(arg0 + 0x3c));
        arg0[0x41] = 0;
    }
}

/* Creates the ballpark if there is none. */
void MatchState_CreateBallpark(void *arg0)
{
    if (Stadium_Get() == 0) {
        Ballpark_Create(arg0, 0, -1);
    }
}

void Task_Kill(void *);
void Ballpark_Request(void *, s32, s32);
void Ballpark_Create(void *, s32, s32);
s32 fn_1_9D474(void *);
void Ballpark_IsReady(void *, s32);
extern s8 *gGameState;
/* Removes the ballpark. */
void MatchState_ReleaseBallpark(void *arg0)
{
    if (Stadium_Get() != 0) {
        Task_Kill(Stadium_Get());
    }
}

/* Asks for the files of the ballpark where the match is played. */
void MatchState_RequestBallpark(void)
{
    Ballpark_Request(Stadium_Get(), gGameState[0x1F], 0);
}

/* Tells whether the ballpark is ready. */
s32 MatchState_IsBallparkLoaded(void)
{
    if (fn_1_9D474(Stadium_Get()) == 5) {
        return 1;
    }
    if (fn_1_9D474(Stadium_Get()) == 4) {
        Ballpark_IsReady(Stadium_Get(), 0);
    }
    return 0;
}

/* Gives the ballpark the time of day and the state of the match. */
void MatchState_SetBallparkTime(void) {
    extern void Match_RefreshPlace(void);
    extern void Ballpark_SetTimeOfDay(void *, u32, u32, void *);
    s8 *p;
    Match_RefreshPlace();
    p = gGameState;
    Ballpark_SetTimeOfDay(Stadium_Get(), (*(u32 *)(p + 0x14C) >> 19) & 3, *(u8 *)(p + 0x12), gMatch);
}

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
/* Reserves the memory for the models and motions of the players. */
void MatchState_CreateModelMemory(void *arg0) {
    ModelFiles_CreateMemory(ModelFiles_Get(), 1, 0);
    MotionFiles_CreateMemory(MotionFiles_Get(), 1, 0, 0);
}

/* Frees the memory of the models and motions of the players. */
void MatchState_ReleaseModelMemory(void *arg0) {
    ModelFiles_Get();
    if (ModelFiles_HasMemory() != 0) {
        ModelFiles_Get();
        ModelFiles_ReleaseMemory();
    }
    MotionFiles_Get();
    if (MotionFiles_HasMemory() != 0) {
        MotionFiles_Get();
        MotionFiles_ReleaseMemory();
    }
}

/* Creates the voices of the commentators and of the ballpark announcer. */
void MatchState_CreateCommentary(void *arg0) {
    if (CommentaryTask_Get() == 0) {
        if (Match_IsSuccessMode() != 0) {
            if (SuccessMatch_GetOccasion() == 3) {
                CommentaryTask_New(arg0);
            }
        } else if (Match_IsLifeMode() != 0) {
            if (Life_IsPlayerInMinors() == 0) {
                CommentaryTask_New(arg0);
            }
        } else {
            CommentaryTask_New(arg0);
        }
    } else if (CommentaryTask_NeedsReset(CommentaryTask_Get()) == 1) {
        CommentaryTask_Reset(CommentaryTask_Get());
    }
    if (Announcer_Get() == 0) {
        Announcer_Create();
    }
}

/* Removes the voices of the commentators and of the announcer. */
void MatchState_ReleaseCommentary(void *arg0)
{
    void CommentaryTask_Free(void);
    void Announcer_Destroy(void);
    if (CommentaryTask_Get() != 0) {
        CommentaryTask_Free();
    }
    if (Announcer_Get() != 0) {
        Announcer_Destroy();
    }
}

/* Loads a table with data of each club, used in Season and Life matches. */
void MatchState_CreateClubData(void *arg0)
{
    s32 ClubData_Get();
    void *ClubData_New(void *);
    if (ClubData_Get() == 0) {
        ClubData_Get();
        ClubData_New(arg0);
    }
}

/* Removes the table with data of each club. */
void MatchState_ReleaseClubData(void) {
    M2C_UNK ClubData_Release();
    s32 ClubData_Get();
    if (ClubData_Get() != 0) {
        ClubData_Release();
    }
}

void MatchState_EnterIntro(arg0) u8 *arg0; {
    MatchState_SetLevelStep((s32 *)(arg0 + 0x3a70), 0, 2);
}

int MatchState_IsIntroOver(arg0)
    u8 *arg0;
{
    s32 MatchState_GetLevelStep(s32 *, s32);
    return MatchState_GetLevelStep((s32 *)(arg0 + 0x3a70), 0) == 0;
}

void MatchState_EnterPreparation(arg0)
u8 *arg0;
{
    MatchState_SetLevelStep((s32 *)(arg0 + 0x3a70), 0, 3);
}

int MatchState_IsPreparationOver(arg0)
    u8 *arg0;
{
    s32 MatchState_GetLevelStep(s32 *, s32);
    return MatchState_GetLevelStep((s32 *)(arg0 + 0x3a70), 0) == 0;
}

void MatchState_EnterPlay(arg0) u8 *arg0; {
    MatchState_SetLevelStep((s32 *)(arg0 + 0x3a70), 0, 4);
}

int MatchState_IsPlayOver(arg0)
    u8 *arg0;
{
    s32 MatchState_GetLevelStep(s32 *, s32);
    return MatchState_GetLevelStep((s32 *)(arg0 + 0x3a70), 0) == 0;
}

void MatchState_EnterSideChange(arg0) u8 *arg0; {
    MatchState_SetLevelStep((s32 *)(arg0 + 0x3a70), 0, 5);
}

int MatchState_IsSideChangeOver(arg0)
    u8 *arg0;
{
    s32 MatchState_GetLevelStep(s32 *, s32);
    return MatchState_GetLevelStep((s32 *)(arg0 + 0x3a70), 0) == 0;
}

void MatchState_EnterMatchEnd(arg0) u8 *arg0; {
    MatchState_SetLevelStep((s32 *)(arg0 + 0x3a70), 0, 6);
}

int MatchState_IsMatchEndOver(arg0)
    u8 *arg0;
{
    s32 MatchState_GetLevelStep(s32 *, s32);
    return MatchState_GetLevelStep((s32 *)(arg0 + 0x3a70), 0) == 0;
}

void MatchState_EnterInjury(arg0)
u8 *arg0;
{
    MatchState_SetLevelStep((s32 *)(arg0 + 0x3a70), 0, 7);
}

int MatchState_IsInjuryOver(arg0)
    u8 *arg0;
{
    s32 MatchState_GetLevelStep(s32 *, s32);
    return MatchState_GetLevelStep((s32 *)(arg0 + 0x3a70), 0) == 0;
}
/* Clears the at-bat and chooses from where it is seen: behind the batter or the pitcher. */
void MatchState_ResetView(void) {
    s32 AtBat_PickView();
    s32 Match_IsExhibitionMode(...);
    extern u8 *gAtBat;
    s32 Ballpark_UpdateScoreboard();
    s32 Match_Start();
    gMatch[0x21] = 1;
    ((void (*)(void))Match_Start)();
    if (Stadium_Get()) {
        ((void (*)(void *, s32))Ballpark_UpdateScoreboard)(Stadium_Get(), 1);
    }
    gAtBat[0x375c7] = 0;
    gAtBat[0x3756e] = 0;
    gAtBat[0x375ce] = 0;
    gAtBat[0x375d8] = 0;
    if ((((s32 (*)(void))Match_IsExhibitionMode)() || Match_IsLeagueMode() || Match_IsSeasonMode()) && (u8)gGameState[0xe] == 2) {
        if (gMatch[0x3d2] != 0) {
            s32 v = 2;
            if (gMatch[0x3d3] % 2 != 0) {
                v = 0;
            }
            gAtBat[0x375d8] = v;
            gAtBat[0x375d9] = 0;
        } else {
            gAtBat[0x375d8] = 2;
            gAtBat[0x375d9] = 1;
        }
    } else {
        gAtBat[0x375d8] = ((s32 (*)(void))AtBat_PickView)();
    }
}


/* Opens the pause menu, or goes straight to the change of an injured player. */
void MatchState_EnterPause(void *p, s32 arg1) {
    u8 *arg0 = p;
    arg0[0x58] = arg1;
    MatchState_SetLevelStep((s32 *)(arg0 + 0x3a70), 0, 8);
    if (arg0[0x58] != 0) {
        MatchState_SetLevelStep((s32 *)(arg0 + 0x3a70), 1, 0x12);
    }
}

int MatchState_IsPauseOver(arg0)
    u8 *arg0;
{
    s32 MatchState_GetLevelStep(s32 *, s32);
    return MatchState_GetLevelStep((s32 *)(arg0 + 0x3a70), 0) == 0;
}

void MatchState_EnterReplay(arg0)
u8 *arg0;
{
    MatchState_SetLevelStep((s32 *)(arg0 + 0x3a70), 0, 9);
}

int MatchState_IsReplayOver(arg0)
    u8 *arg0;
{
    s32 MatchState_GetLevelStep(s32 *, s32);
    return MatchState_GetLevelStep((s32 *)(arg0 + 0x3a70), 0) == 0;
}

/* Starts leaving the field so that quick play goes on with the match. */
void MatchState_EnterHandOver(void *p, s32 arg1)
{
    u8 *arg0 = p;
    MatchState_SetLevelStep((s32 *)(arg0 + 0x3a70), 0, 10);
    if (arg1 == 0) {
        MatchState_SetLevelStep((s32 *)(arg0 + 0x3a70), 1, 2);
    }
}

int MatchState_IsHandOverOver(arg0)
    u8 *arg0;
{
    s32 MatchState_GetLevelStep(s32 *, s32);
    return MatchState_GetLevelStep((s32 *)(arg0 + 0x3a70), 0) == 0;
}

void MatchState_EnterDemoEnd(arg0)
u8 *arg0;
{
    MatchState_SetLevelStep((s32 *)(arg0 + 0x3a70), 0, 11);
}

int MatchState_IsDemoEndOver(arg0)
    u8 *arg0;
{
    s32 MatchState_GetLevelStep(s32 *, s32);
    return MatchState_GetLevelStep((s32 *)(arg0 + 0x3a70), 0) == 0;
}

#pragma cplusplus on
class Vt2F172C {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual s32 v18(s32);
};
extern "C" void *Engine_GetPad(void);
extern "C" Vt2F172C *PadManager_GetMergedPad(void *, s32);
/* Tells whether the demo match must stop: time is up, the fifth inning begins or a button is pressed. */
extern "C" s32 MatchState_IsDemoOver(void *arg0) {
    if (Fade_IsRunning() != 0) {
        return 0;
    }
    if (*(u16 *)(gMatch + 0x3D0) == 0) {
        return 1;
    }
    if (gMatch[0] == 5 && gMatch[2] == 0) {
        return 1;
    }
    if (PadManager_GetMergedPad(Engine_GetPad(), 0)->v18(6) != 0) {
        return 1;
    }
    return 0;
}
#pragma cplusplus reset

/* Closes the match: stops the comments, plays the last sound and marks it as finished. */
void MatchState_FinishMatch(void *arg0) {
    if (CommentaryTask_Get() != 0) {
        CommentaryTask_StopSpeech(CommentaryTask_Get());
    }
    Sound_PlayEffect(Engine_GetSound(), 0x40F);
    *(u16 *)(gMatch + 0x36) = 4;
    lbl_1_bss_1E138[0] = 0;
    gMatch[0x3CA] = 0xB;
    MatchState_SetPhase(arg0, 3);
}
#pragma push
#pragma use_lmw_stmw on
#pragma pool_data on
extern s8 lbl_1_bss_11F48;
void fn_1_2F1AF0(void);
void MatchState_RunLoad(u8 *arg0);
void MatchState_RunIntro(u8 *arg0);
void MatchState_RunPreparation(u8 *arg0);
void MatchState_RunPlay(u8 *arg0);
void MatchState_RunSideChange(u8 *arg0);
void MatchState_RunMatchEnd(u8 *arg0);
void MatchState_RunInjury(u8 *arg0);
void MatchState_RunPause(u8 *arg0);
void MatchState_RunReplay(u8 *arg0);
void MatchState_RunHandOver(u8 *arg0);
void MatchState_RunDemoEnd(u8 *arg0);
void MatchState_RunHighlights(u8 *arg0);
void MatchState_RunResult(u8 *arg0);
void MatchState_RunSpareScene(u8 *arg0);
void MatchState_RunWalkedInRun(u8 *arg0);
void MatchState_RunRecordScene(u8 *arg0);
#pragma dont_reuse_strings on
typedef struct Step_2F1850 { V12D v; char *label; } Step_2F1850;
Step_2F1850 lbl_1_data_11F698[17] = {
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
};
V12D lbl_1_data_11F7A8 = { 0, -1, (s32)fn_1_2F1AF0 };
V12D lbl_1_data_11F7B4 = { 0, -1, (s32)MatchState_RunLoad };
V12D lbl_1_data_11F7C0 = { 0, -1, (s32)MatchState_RunIntro };
V12D lbl_1_data_11F7CC = { 0, -1, (s32)MatchState_RunPreparation };
V12D lbl_1_data_11F7D8 = { 0, -1, (s32)MatchState_RunPlay };
V12D lbl_1_data_11F7E4 = { 0, -1, (s32)MatchState_RunSideChange };
V12D lbl_1_data_11F7F0 = { 0, -1, (s32)MatchState_RunMatchEnd };
V12D lbl_1_data_11F7FC = { 0, -1, (s32)MatchState_RunInjury };
V12D lbl_1_data_11F808 = { 0, -1, (s32)MatchState_RunPause };
V12D lbl_1_data_11F814 = { 0, -1, (s32)MatchState_RunReplay };
V12D lbl_1_data_11F820 = { 0, -1, (s32)MatchState_RunHandOver };
V12D lbl_1_data_11F82C = { 0, -1, (s32)MatchState_RunDemoEnd };
V12D lbl_1_data_11F838 = { 0, -1, (s32)MatchState_RunHighlights };
V12D lbl_1_data_11F844 = { 0, -1, (s32)MatchState_RunResult };
V12D lbl_1_data_11F850 = { 0, -1, (s32)MatchState_RunSpareScene };
V12D lbl_1_data_11F85C = { 0, -1, (s32)MatchState_RunWalkedInRun };
V12D lbl_1_data_11F868 = { 0, -1, (s32)MatchState_RunRecordScene };
/* Picks the present stage of the match and runs it. */
void MatchState_RunRoot(void *self) {
    u8 *arg0 = (u8 *)self;
    if (!lbl_1_bss_11F48) {
        lbl_1_data_11F698[0].v = lbl_1_data_11F7A8;
        lbl_1_data_11F698[1].v = lbl_1_data_11F7B4;
        lbl_1_data_11F698[2].v = lbl_1_data_11F7C0;
        lbl_1_data_11F698[3].v = lbl_1_data_11F7CC;
        lbl_1_data_11F698[4].v = lbl_1_data_11F7D8;
        lbl_1_data_11F698[5].v = lbl_1_data_11F7E4;
        lbl_1_data_11F698[6].v = lbl_1_data_11F7F0;
        lbl_1_data_11F698[7].v = lbl_1_data_11F7FC;
        lbl_1_data_11F698[8].v = lbl_1_data_11F808;
        lbl_1_data_11F698[9].v = lbl_1_data_11F814;
        lbl_1_data_11F698[10].v = lbl_1_data_11F820;
        lbl_1_data_11F698[11].v = lbl_1_data_11F82C;
        lbl_1_data_11F698[12].v = lbl_1_data_11F838;
        lbl_1_data_11F698[13].v = lbl_1_data_11F844;
        lbl_1_data_11F698[14].v = lbl_1_data_11F850;
        lbl_1_data_11F698[15].v = lbl_1_data_11F85C;
        lbl_1_data_11F698[16].v = lbl_1_data_11F868;
        lbl_1_bss_11F48 = 1;
    }
    MatchState_RunLevel((s32 *)(arg0 + 0x3a70), (s32)lbl_1_data_11F698, 0x11);
}
#pragma pop


s32 fn_1_2F1848(u8 *arg0) { return 0; }

void fn_1_2F1AF0(void) {
}

#pragma use_lmw_stmw on
#pragma pool_data on
void MatchState_RequestFiles(u8 *arg0);
void MatchState_WaitFiles(u8 *arg0);
void MatchState_RequestExtraFiles(u8 *arg0);
void MatchState_WaitExtraFiles(u8 *arg0);
void fn_1_2F1D30(void);
#pragma push
#pragma use_lmw_stmw on
#pragma pool_data on
#pragma dont_reuse_strings on
typedef struct Step_2F1AF4 { V12D v; char *label; } Step_2F1AF4;
Step_2F1AF4 lbl_1_data_11F888[5] = {
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
};
V12D lbl_1_data_11F8D8 = { 0, -1, (s32)MatchState_RequestFiles };
V12D lbl_1_data_11F8E4 = { 0, -1, (s32)MatchState_WaitFiles };
V12D lbl_1_data_11F8F0 = { 0, -1, (s32)MatchState_RequestExtraFiles };
V12D lbl_1_data_11F8FC = { 0, -1, (s32)MatchState_WaitExtraFiles };
V12D lbl_1_data_11F908 = { 0, -1, (s32)fn_1_2F1D30 };
/* Loads the two lists of files of the match, step by step. */
void MatchState_RunLoad(u8 *arg0) {
    if (!lbl_1_bss_11F49) {
        lbl_1_data_11F888[0].v = lbl_1_data_11F8D8;
        lbl_1_data_11F888[1].v = lbl_1_data_11F8E4;
        lbl_1_data_11F888[2].v = lbl_1_data_11F8F0;
        lbl_1_data_11F888[3].v = lbl_1_data_11F8FC;
        lbl_1_data_11F888[4].v = lbl_1_data_11F908;
        lbl_1_bss_11F49 = 1;
    }
    MatchState_RunLevel((s32 *)(arg0 + 0x3a70), (s32)lbl_1_data_11F888, 5);
    if (MatchState_IsInnerOver(arg0 + 0x3a70, 5) != 0) {
        MatchState_SetStep((s32 *)(arg0 + 0x3a70), 0);
    }
}
#pragma pop
#pragma pool_data reset
#pragma use_lmw_stmw reset

/* Asks for the first list of files of the match. */
void MatchState_RequestFiles(u8 *arg0) {
    FileLoader_RequestList(Engine_GetFiles(), *(s32 *)(arg0 + 0x38));
    arg0[0x40] = 1;
    MatchState_NextStep(arg0 + 0x3A70);
}

/* Waits until the first list of files is loaded. */
void MatchState_WaitFiles(u8 *arg0)
{
    if (FileLoader_AreLoaded(Engine_GetFiles(), *(s32 *)(arg0 + 0x38)) != 0) {
        MatchState_NextStep(arg0 + 0x3A70);
    }
}

/* Asks for the second list of files, if there is one. */
void MatchState_RequestExtraFiles(u8 *arg0)
{
    s32 v = *(s32 *)(arg0 + 0x3C);
    if (v != 0) {
        FileLoader_RequestList(Engine_GetFiles(), v);
        arg0[0x41] = 1;
        MatchState_NextStep(arg0 + 0x3A70);
    } else {
        MatchState_SetStep((s32 *)(arg0 + 0x3A70), 4);
    }
}

/* Waits until the second list of files is loaded. */
void MatchState_WaitExtraFiles(u8 *arg0)
{
    if (FileLoader_AreLoaded(Engine_GetFiles(), *(s32 *)(arg0 + 0x3C)) != 0) {
        MatchState_NextStep(arg0 + 0x3A70);
    }
}

void fn_1_2F1D30(void)
{
}
extern s8 lbl_1_bss_11F4A;
void MatchState_CreateIntro(u8 *arg0);
void MatchState_WaitIntroFiles(u8 *arg0);
void MatchState_StartIntro(u8 *arg0);
void fn_1_2F1F60(u8 *arg0);
void MatchState_WaitIntro(u8 *arg0);
void fn_1_2F201C(u8 *arg0);
void MatchState_WaitIntroFade(u8 *arg0);
void MatchState_EndIntro(u8 *arg0);
void fn_1_2F20EC(void);
#pragma push
#pragma use_lmw_stmw on
#pragma pool_data on
#pragma dont_reuse_strings on
typedef struct Step_2F1D34 { V12D v; char *label; } Step_2F1D34;
Step_2F1D34 lbl_1_data_11F938[9] = {
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
};
V12D lbl_1_data_11F9C8 = { 0, -1, (s32)MatchState_CreateIntro };
V12D lbl_1_data_11F9D4 = { 0, -1, (s32)MatchState_WaitIntroFiles };
V12D lbl_1_data_11F9E0 = { 0, -1, (s32)MatchState_StartIntro };
V12D lbl_1_data_11F9EC = { 0, -1, (s32)fn_1_2F1F60 };
V12D lbl_1_data_11F9F8 = { 0, -1, (s32)MatchState_WaitIntro };
V12D lbl_1_data_11FA04 = { 0, -1, (s32)fn_1_2F201C };
V12D lbl_1_data_11FA10 = { 0, -1, (s32)MatchState_WaitIntroFade };
V12D lbl_1_data_11FA1C = { 0, -1, (s32)MatchState_EndIntro };
V12D lbl_1_data_11FA28 = { 0, -1, (s32)fn_1_2F20EC };
/* Runs the scene that opens the match. */
void MatchState_RunIntro(u8 *arg0) {
    if (!lbl_1_bss_11F4A) {
        lbl_1_data_11F938[0].v = lbl_1_data_11F9C8;
        lbl_1_data_11F938[1].v = lbl_1_data_11F9D4;
        lbl_1_data_11F938[2].v = lbl_1_data_11F9E0;
        lbl_1_data_11F938[3].v = lbl_1_data_11F9EC;
        lbl_1_data_11F938[4].v = lbl_1_data_11F9F8;
        lbl_1_data_11F938[5].v = lbl_1_data_11FA04;
        lbl_1_data_11F938[6].v = lbl_1_data_11FA10;
        lbl_1_data_11F938[7].v = lbl_1_data_11FA1C;
        lbl_1_data_11F938[8].v = lbl_1_data_11FA28;
        lbl_1_bss_11F4A = 1;
    }
    MatchState_RunLevel((s32 *)(arg0 + 0x3a70), (s32)lbl_1_data_11F938, 9);
    if (MatchState_IsInnerOver(arg0 + 0x3a70, 9) != 0) {
        MatchState_SetStep((s32 *)(arg0 + 0x3a70), 0);
    }
}
#pragma pop


extern void *MatchIntro_New(void *, void *);
/* Creates the scene that opens the match. */
void MatchState_CreateIntro(u8 *arg0) {
    MatchIntro_New(arg0, 0);
    MatchState_NextStep(arg0 + 0x3A70);
}

void* MatchState_GetIntroScene(void);
extern void* lbl_1_bss_12008[];
#pragma dont_inline on
/* Waits until the opening scene is loaded. */
void MatchState_WaitIntroFiles(u8 *arg0) {
    MatchState_GetIntroScene();
    if (MatchIntro_IsLoaded() != 0) {
        MatchState_NextStep(arg0 + 0x3A70);
    }
}
#pragma dont_inline reset
/* Gives the scene that opens the match. */
void* MatchState_GetIntroScene(void) { return lbl_1_bss_12008[0]; }

/* Clears the mark of a cut demo before the opening scene. */
void MatchState_StartIntro(u8 *arg0) {
    arg0[0x64] = 0;
    MatchState_NextStep(arg0 + 0x3A70);
}

void fn_1_2F1F60(u8 *arg0) {
    MatchState_NextStep(arg0 + 0x3A70);
}

extern s32 FieldScene_IsOver();
extern void MatchIntro_Delete(void);
extern s32 MatchState_IsDemoOver(void *);
extern void MatchIntro_Cut();
#pragma dont_inline on
/* Waits until the opening scene ends; in the demo a button cuts it. */
void MatchState_WaitIntro(u8 *arg0) {
    MatchState_GetIntroScene();
    if (FieldScene_IsOver() != 0) {
        MatchIntro_Delete();
        MatchState_NextStep(arg0 + 0x3A70);
    } else if (gMatch[0x3D2] != 0) {
        if (MatchState_IsDemoOver(arg0) != 0) {
            arg0[0x64] = 1;
            MatchState_GetIntroScene();
            MatchIntro_Cut();
        } else if (M2C_FIELD(gMatch, u16 *, 0x3D0) != 0) {
            M2C_FIELD(gMatch, u16 *, 0x3D0) -= 1;
        }
    }
}

s32 FieldScene_IsOver(p)
void *p;
{
    return *(s32 *)((u8 *)p + 0x38) == 7;
}

void fn_1_2F201C(u8 *arg0) {
    MatchState_NextStep(arg0 + 0x3A70);
}

/* Waits until the picture has faded after the opening scene. */
void MatchState_WaitIntroFade(u8 *arg0) {
    if (Fade_IsRunning() == 0) {
        *(s32 *)(arg0 + 0x44) = 3;
        MatchState_NextStep(arg0 + 0x3A70);
    }
}

/* After a short wait, has the announcer call the first batter; a cut demo ends here. */
void MatchState_EndIntro(u8 *arg0) {
    extern void Announcer_CallSideChange(void *);
    s32 n = *(s32 *)(arg0 + 0x44);
    if (n <= 0) {
        if (gMatch[0x3D2] != 0 && arg0[0x64] != 0) {
            MatchState_SetPhase(arg0, 3);
        }
        if (Announcer_Get() != 0) {
            Announcer_CallSideChange(Announcer_Get());
        }
        MatchState_NextStep(arg0 + 0x3A70);
    } else {
        *(s32 *)(arg0 + 0x44) = n - 1;
    }
}

void fn_1_2F20EC(void) {}

void MatchState_StartPreparation(u8 *self);
void MatchState_PrepareAtBat(u8 *arg0);
void fn_1_2F24A0(void);
#pragma push
#pragma use_lmw_stmw on
#pragma pool_data on
#pragma dont_reuse_strings on
typedef struct Step_2F20F0 { V12D v; char *label; } Step_2F20F0;
Step_2F20F0 lbl_1_data_11FA40[3] = {
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
};
V12D lbl_1_data_11FA70 = { 0, -1, (s32)MatchState_StartPreparation };
V12D lbl_1_data_11FA7C = { 0, -1, (s32)MatchState_PrepareAtBat };
V12D lbl_1_data_11FA88 = { 0, -1, (s32)fn_1_2F24A0 };
/* Prepares the at-bat, or sends the match to another part if something is pending. */
void MatchState_RunPreparation(u8 *arg0) {
    if (!lbl_1_bss_11F4B) {
        lbl_1_data_11FA40[0].v = lbl_1_data_11FA70;
        lbl_1_data_11FA40[1].v = lbl_1_data_11FA7C;
        lbl_1_data_11FA40[2].v = lbl_1_data_11FA88;
        lbl_1_bss_11F4B = 1;
    }
    MatchState_RunLevel((s32 *)(arg0 + 0x3a70), (s32)lbl_1_data_11FA40, 3);
    if (MatchState_IsInnerOver(arg0 + 0x3a70, 3) != 0) {
        MatchState_SetStep((s32 *)(arg0 + 0x3a70), 0);
    }
}
#pragma pop
#pragma cplusplus on
extern "C" void MatchCrew_RefillBench(void *);
extern "C" void *MatchLoad_GetCrew(void *);
extern "C" void Announcer_CallSituation(void);
extern "C" void Match_RefreshPlace(void);
extern "C" s32 RecordWatch_Open(...);
extern "C" s32 ModeMatch_Get(...);
extern "C" void *RecordWatch_Get(void);
extern "C" void *MatchState_CreateReplay(void *arg0);
extern "C" s32 fn_1_301D40(...);
extern "C" s32 Match_IsExhibitionMode(...);
struct O2F21D8 { virtual void v08(); virtual s32 v0C(void *); };
/* Looks for pending things before the at-bat: hand over to quick play, injuries; also starts the replay recorder
   and the record watcher. */
extern "C" void MatchState_StartPreparation(u8 *self) {
    *(s32 *)(self + 0x4c) = 0;
    if (Match_ShouldHandOver()) {
        if (((s32 (*)(void))Match_CheckInningEnd)() == 3) {
            *(s32 *)(self + 0x4c) = 0xc;
            MatchState_SetStep((s32 *)(self + 0x3a70), 2);
        } else {
            *(s32 *)(self + 0x4c) = 0xb;
            MatchState_SetStep((s32 *)(self + 0x3a70), 2);
        }
        return;
    }
    if ((((s32 (*)(void))Match_IsExhibitionMode)() && gMatch[0x3d2] == 0) || ((s32 (*)(void))Match_IsLeagueMode)() || ((s32 (*)(void))Match_IsSeasonMode)()) {
        MatchState_CreateReplay(((void *(*)(s32))fn_1_301D40)(((s32 (*)(void))MatchLoad_Get)()));
    }
    if (((s32 (*)(void))Match_IsSeasonMode)() && !((void *(*)(void))RecordWatch_Get)()) {
        if (((O2F21D8 *(*)(void))ModeMatch_Get)()->v0C(gMatch + 0x6d8)) {
            ((void (*)(void))RecordWatch_Open)();
        }
    } else if (((s32 (*)(void))Match_IsLifeMode)() && !((void *(*)(void))RecordWatch_Get)() && !((s32 (*)(void))Life_IsPlayerInMinors)()) {
        if (((O2F21D8 *(*)(void))ModeMatch_Get)()->v0C(gMatch + 0x6d8)) {
            ((void (*)(void))RecordWatch_Open)();
        }
    }
    gMatch[0x2c] = 0;
    gMatch[0x2b] = 1;
    gMatch[0x3c] = 0;
    Match_RefreshPlace();
    Announcer_CallSituation();
    if (Injury_FindInTeams() == 1 || Injury_FindOnField() == 1) {
        *(s32 *)(self + 0x4c) = 3;
        MatchState_SetStep((s32 *)(self + 0x3a70), 2);
    } else {
        MatchState_NextStep(self + 0x3a70);
    }
    MatchCrew_RefillBench(((void *(*)(s32))MatchLoad_GetCrew)(((s32 (*)(void))MatchLoad_Get)()));
}
#pragma cplusplus reset


/* Creates the replay recorder of the match if there is none. */
void *MatchState_CreateReplay(void *arg0) {
    extern void *gReplay;
    extern void *Memory_New(u32);
    extern void *Task_Start(void *, void *, s32);
    extern void *Replay_Create(void *);
    if (gReplay == 0) {
        void *p = Memory_New(0x26C);
        if (p != 0) {
            p = Replay_Create(p);
        }
        gReplay = p;
        if (p != 0) {
            gReplay = Task_Start(p, arg0, -1);
        }
    }
    return gReplay;
}

/* Waits until the next batter is ready and moves on to the at-bat. */
void MatchState_PrepareAtBat(u8 *arg0) {
    extern u8 *gMatch;
    extern u8 AtBat_RunPreparation(void);
    extern void MatchState_SetStep(s32 *, s32);
    if (AtBat_RunPreparation() != 0) {
        *(u16 *)(gMatch + 0x34) = 0;
        if (gMatch[0x1C] > 2) {
            *(s32 *)(arg0 + 0x4C) = 4;
            MatchState_SetStep((s32 *)(arg0 + 0x3A70), 2);
        } else {
            *(s32 *)(arg0 + 0x4C) = 2;
            MatchState_SetStep((s32 *)(arg0 + 0x3A70), 2);
        }
    }
}

void fn_1_2F24A0(void) {
}
extern s8 lbl_1_bss_11F4C;
void MatchState_UpdateAtBat(u8 *arg0);
void MatchState_EndAtBat(u8 *arg0);
void MatchState_CloseAtBatView(u8 *arg0);
void MatchState_WaitFieldView(u8 *arg0);
void MatchState_StartFieldPlay(u8 *arg0);
void MatchState_FadeInFieldPlay(u8 *arg0);
void MatchState_UpdateFieldPlay(u8 *arg0);
void MatchState_FadeOutFieldPlay(u8 *arg0);
void MatchState_EndFieldPlay(u8 *arg0);
void MatchState_HoldView(u8 *arg0);
void MatchState_PrepareNextAtBat(u8 *arg0);
void MatchState_WaitInningEnd(u8 *arg0);
void MatchState_EndHalfInning(u8 *arg0);
void fn_1_2F3550(void);
#pragma push
#pragma use_lmw_stmw on
#pragma pool_data on
#pragma dont_reuse_strings on
typedef struct Step_2F24A4 { V12D v; char *label; } Step_2F24A4;
Step_2F24A4 lbl_1_data_11FAD0[14] = {
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
};
V12D lbl_1_data_11FBB0 = { 0, -1, (s32)MatchState_UpdateAtBat };
V12D lbl_1_data_11FBBC = { 0, -1, (s32)MatchState_EndAtBat };
V12D lbl_1_data_11FBC8 = { 0, -1, (s32)MatchState_CloseAtBatView };
V12D lbl_1_data_11FBD4 = { 0, -1, (s32)MatchState_WaitFieldView };
V12D lbl_1_data_11FBE0 = { 0, -1, (s32)MatchState_StartFieldPlay };
V12D lbl_1_data_11FBEC = { 0, -1, (s32)MatchState_FadeInFieldPlay };
V12D lbl_1_data_11FBF8 = { 0, -1, (s32)MatchState_UpdateFieldPlay };
V12D lbl_1_data_11FC04 = { 0, -1, (s32)MatchState_FadeOutFieldPlay };
V12D lbl_1_data_11FC10 = { 0, -1, (s32)MatchState_EndFieldPlay };
V12D lbl_1_data_11FC1C = { 0, -1, (s32)MatchState_HoldView };
V12D lbl_1_data_11FC28 = { 0, -1, (s32)MatchState_PrepareNextAtBat };
V12D lbl_1_data_11FC34 = { 0, -1, (s32)MatchState_WaitInningEnd };
V12D lbl_1_data_11FC40 = { 0, -1, (s32)MatchState_EndHalfInning };
V12D lbl_1_data_11FC4C = { 0, -1, (s32)fn_1_2F3550 };
/* Runs the game itself: the at-bat, the ball in play and what comes after, step by step. */
void MatchState_RunPlay(u8 *arg0) {
    if (!lbl_1_bss_11F4C) {
        lbl_1_data_11FAD0[0].v = lbl_1_data_11FBB0;
        lbl_1_data_11FAD0[1].v = lbl_1_data_11FBBC;
        lbl_1_data_11FAD0[2].v = lbl_1_data_11FBC8;
        lbl_1_data_11FAD0[3].v = lbl_1_data_11FBD4;
        lbl_1_data_11FAD0[4].v = lbl_1_data_11FBE0;
        lbl_1_data_11FAD0[5].v = lbl_1_data_11FBEC;
        lbl_1_data_11FAD0[6].v = lbl_1_data_11FBF8;
        lbl_1_data_11FAD0[7].v = lbl_1_data_11FC04;
        lbl_1_data_11FAD0[8].v = lbl_1_data_11FC10;
        lbl_1_data_11FAD0[9].v = lbl_1_data_11FC1C;
        lbl_1_data_11FAD0[10].v = lbl_1_data_11FC28;
        lbl_1_data_11FAD0[11].v = lbl_1_data_11FC34;
        lbl_1_data_11FAD0[12].v = lbl_1_data_11FC40;
        lbl_1_data_11FAD0[13].v = lbl_1_data_11FC4C;
        lbl_1_bss_11F4C = 1;
    }
    MatchState_RunLevel((s32 *)(arg0 + 0x3a70), (s32)lbl_1_data_11FAD0, 14);
    if (*(u32 *)(gMatch + 0x30) >= 0xFFFFFFFF) {
        *(u32 *)(gMatch + 0x30) = 0xFFFFFFFF;
    } else {
        *(u32 *)(gMatch + 0x30) += 1;
    }
    if (MatchState_IsInnerOver(arg0 + 0x3a70, 14) != 0) {
        MatchState_SetStep((s32 *)(arg0 + 0x3a70), 0);
    }
}
#pragma pop
s32 Match_IsOver();
s32 Replay_IsRecordingDone();
void fn_1_2B8734();
void Match_ReadPauseButton();
void AtBat_Update();
#define G gMatch
#define S3 ((s32 *)(self + 0x3A70))
#define ST(v) (*(s32 *)(self + 0x4C) = (v))
/* One frame of the at-bat: when the ball is hit, the batter is done or someone pauses, it goes to the next part. */
void MatchState_UpdateAtBat(u8 *self) {
    s32 Replay_IsSignFading(void *);
    s32 Replay_IsIdle(s32 arg0);
    s32 Season_AreMilestonesOff(void);
    u16 RecordWatch_CheckPlay(void *);
    extern u8 *gAtBat;
    if (G[0x22] == 0) {
        if (Match_ShouldHandOver()) {
            if (Match_CheckInningEnd() == 3) {
                ST(0xC);
                MatchState_SetStep(S3, 0xD);
            } else {
                ST(0xB);
                MatchState_SetStep(S3, 0xD);
            }
            return;
        }
        ((void (*)(void))AtBat_Update)();
        if (G[0x2C] != 0) {
            G[0x2C] = 0;
            G[0x2B] = 2;
            Match_RefreshPlace();
            lbl_1_bss_1E138[0] = 2;
            Fade_CoverWith(1, 0, 0, 0);
            MatchState_SetStep(S3, 2);
        } else if (G[0x3A] != 0) {
            if (G[0x3E] == 0x1F || G[0x3E] == 0x20 || G[0x3E] == 0x23) {
                if (G[0x19F50] != 0xFF && G[0x19F68] != 0xFF && G[0x19F80] != 0xFF) {
                    *(s16 *)(G + 0x3B0) = G[0x19F80];
                    (*(u8 **)(G + 0x19EF0))[0x803]++;
                    if (!(u8)((s32 (*)(void))Match_IsOver)()) {
                        MatchState_SetLevelStep(S3, 0, 0xF);
                        (*(u8 **)(G + 0x19EF0))[0x803]--;
                        return;
                    }
                    (*(u8 **)(G + 0x19EF0))[0x803]--;
                }
                Bases_AdvanceForced();
            }
            MatchState_SetStep(S3, 1);
        }
    } else if (Replay_Get() != 0 && Replay_IsIdle((s32)Replay_Get()) != 0) {
        ((void (*)(void))AtBat_Update)();
    }
    if (Fade_IsRunning() == 0) {
        lbl_1_bss_1E138[0] = 0;
        if (G[0x4E] != 0) {
            ((void (*)(void))fn_1_2B8734)();
        } else {
            ((void (*)(void))Match_ReadPauseButton)();
        }
    }
    if (G[0x22] != 0) {
        G[0x21] = 0;
        ST(6);
        MatchState_SetStep(S3, 0xD);
        return;
    }
    if (G[0x3B3] != 0 && Replay_Get() != 0 && ((s32 (*)())Replay_IsSignFading)(Replay_Get()) == 0 && ((s32 (*)(void *))Replay_IsRecordingDone)(Replay_Get()) != 0) {
        ST(0xA);
        MatchState_SetStep(S3, 0xD);
        return;
    }
    switch (Match_CheckInningEnd()) {
    case 1:
        if (RecordWatch_Get() != 0) {
            *(u16 *)(G + 0x90) = ((s32 (*)())RecordWatch_CheckPlay)(RecordWatch_Get());
            if (Match_IsSeasonMode() != 0 && *(u16 *)(G + 0x90) != 0 && ((s32 (*)())Season_AreMilestonesOff)() != 0) {
                *(u16 *)(G + 0x90) = 0;
            }
        }
        if (*(u16 *)(G + 0x90) != 0) {
            MatchState_SetLevelStep(S3, 0, 0x10);
            return;
        }
        *(s32 *)(self + 0x44) = 0x78;
        MatchState_SetStep(S3, 0xB);
        return;
    case 2:
        ST(5);
        MatchState_SetStep(S3, 0xD);
        break;
    case 3:
        if (RecordWatch_Get() != 0) {
            *(u16 *)(G + 0x90) = ((s32 (*)())RecordWatch_CheckPlay)(RecordWatch_Get());
            if (Match_IsSeasonMode() != 0 && *(u16 *)(G + 0x90) != 0 && ((s32 (*)())Season_AreMilestonesOff)() != 0) {
                *(u16 *)(G + 0x90) = 0;
            }
        }
        if (*(u16 *)(G + 0x90) != 0) {
            MatchState_SetLevelStep(S3, 0, 0x10);
            return;
        }
        ST(0xC);
        MatchState_SetStep(S3, 0xD);
        return;
    }
    if (Injury_FindInTeams() == 1 && G[0x2B] != 2) {
        if (**(u8 **)(G + 0x19F18) == 1) {
            G[0x89] = 2;
            Match_FinishPlay();
            ST(3);
            MatchState_SetStep(S3, 0xD);
        } else if (**(u8 **)(G + 0x19F18) & 2) {
            G[0x89] = 1;
            ST(3);
            MatchState_SetStep(S3, 0xD);
        } else if (**(u8 **)(G + 0x19FA8) == 3 && gAtBat[0x37568] == 7) {
            G[0x89] = 3;
            ST(3);
            MatchState_SetStep(S3, 0xD);
        }
    }
    if (G[0x3D2] != 0) {
        if (MatchState_IsDemoOver(self) != 0) {
            ST(0xD);
            MatchState_SetStep(S3, 0xD);
        } else if (*(u16 *)(G + 0x3D0) != 0) {
            (*(u16 *)(G + 0x3D0))--;
        }
    }
}
#undef G
#undef S3
#undef ST



extern void *RecordWatch_Get(void);
extern u16 RecordWatch_CheckPlay(void *);
extern s32 Season_AreMilestonesOff(void);
extern void Replay_DecideToShow(void *);
/* Tells whether no replay is being recorded or shown. */
s32 Replay_IsIdle(s32 arg0) {
    return *(s32 *)(arg0 + 0x138) == 0;
}

#pragma dont_inline on
/* Closes a finished at-bat without a ball in play: record, injury, replay or next batter. */
void MatchState_EndAtBat(u8 *arg0) {
    if (RecordWatch_Get() != 0) {
        M2C_FIELD(gMatch, u16 *, 0x90) = RecordWatch_CheckPlay(RecordWatch_Get());
        if (Match_IsSeasonMode() != 0 && M2C_FIELD(gMatch, u16 *, 0x90) != 0 && Season_AreMilestonesOff() != 0) {
            M2C_FIELD(gMatch, u16 *, 0x90) = 0;
        }
    }
    Match_FinishPlay();
    gMatch[0x3CA] = 0;
    if (M2C_FIELD(gMatch, u16 *, 0x90) != 0) {
        MatchState_SetLevelStep((s32 *)(arg0 + 0x3A70), 0, 0x10);
        return;
    }
    if (Injury_FindOnField() == 1) {
        M2C_FIELD(arg0, s32 *, 0x4C) = 3;
        MatchState_SetStep((s32 *)(arg0 + 0x3A70), 0xD);
        return;
    }
    if (Replay_Get() != 0) {
        Replay_StopRecording(Replay_Get());
        Replay_DecideToShow(Replay_Get());
    }
    if (gMatch[0x3B3] != 0) {
        M2C_FIELD(arg0, s32 *, 0x4C) = 0xA;
        MatchState_SetStep((s32 *)(arg0 + 0x3A70), 0xD);
        return;
    }
    if (fn_1_2F1848(arg0) != 0) {
        MatchState_SetLevelStep((s32 *)(arg0 + 0x3A70), 0, 0xE);
        return;
    }
    MatchState_SetStep((s32 *)(arg0 + 0x3A70), 0);
}
#pragma dont_inline reset

/* The ball is hit: closes the view of the at-bat. */
void MatchState_CloseAtBatView(u8 *arg0)
{
    void AtBat_CloseScene(void);
    AtBat_CloseScene();
    *(s32 *)(arg0 + 0x44) = 0;
    MatchState_NextStep(arg0 + 0x3A70);
}

/* Waits a moment before the view of the field. */
void MatchState_WaitFieldView(u8 *arg0) {
    s32 n = *(s32 *)(arg0 + 0x44);
    if (n <= 0) {
        *(s32 *)(arg0 + 0x44) = 0;
        MatchState_NextStep(arg0 + 0x3A70);
    } else {
        *(s32 *)(arg0 + 0x44) = n - 1;
    }
}

/* Creates the play in the field. */
void MatchState_StartFieldPlay(u8 *arg0)
{
    void PlayTask_LaunchPlay(void);
    void Announcer_CallSituation(void);
    extern u8 *gMatch;
    gMatch[0x3C8] = 4;
    gMatch[0x3CA] = 0;
    PlayTask_LaunchPlay();
    Announcer_CallSituation();
    MatchState_NextStep(arg0 + 0x3A70);
}

/* Uncovers the view of the field and starts the play at once. */
void MatchState_FadeInFieldPlay(u8 *arg0) {
    void Fade_UncoverFrom(int, int, int, int);
    void MatchState_RunNextStep(s32 *);
    Fade_UncoverFrom(1, 0, 0, 0);
    MatchState_RunNextStep((s32 *)(arg0 + 0x3A70));
}

/* Waits until the play in the field ends, or until the inning or the match is over. */
void MatchState_UpdateFieldPlay(u8 *arg0) {
    extern u8 *gMatch;
    extern s32 Match_CheckInningEnd(void);
    if (gMatch[0x2C] != 0) {
        gMatch[0x2C] = 0;
        MatchState_NextStep(arg0 + 0x3A70);
    }
    switch (Match_CheckInningEnd()) {
    case 1:
        *(s32 *)(arg0 + 0x44) = 0x3C;
        MatchState_SetStep((s32 *)(arg0 + 0x3A70), 0xB);
        break;
    case 2:
        *(s32 *)(arg0 + 0x4C) = 5;
        MatchState_SetStep((s32 *)(arg0 + 0x3A70), 0xD);
        break;
    case 3:
        *(s32 *)(arg0 + 0x4C) = 0xC;
        MatchState_SetStep((s32 *)(arg0 + 0x3A70), 0xD);
        return;
    }
    if (gMatch[0x3D2] != 0) {
        if (MatchState_IsDemoOver(arg0) != 0) {
            *(s32 *)(arg0 + 0x4C) = 0xD;
            MatchState_SetStep((s32 *)(arg0 + 0x3A70), 0xD);
        } else if (*(u16 *)(gMatch + 0x3D0) != 0) {
            *(u16 *)(gMatch + 0x3D0) -= 1;
        }
    }
}

extern void *RecordWatch_Get(void);
extern u16 RecordWatch_CheckPlay(void *);
extern s32 Season_AreMilestonesOff(void);
extern void Replay_DecideToShow(void *);
extern u8 Match_CheckOwnPartNext(void);
/* The play is over: checks records and the replay and covers the picture. */
void MatchState_FadeOutFieldPlay(u8 *arg0) {
    if (RecordWatch_Get() != 0) {
        M2C_FIELD(gMatch, u16 *, 0x90) = RecordWatch_CheckPlay(RecordWatch_Get());
        if (Match_IsSeasonMode() != 0 && M2C_FIELD(gMatch, u16 *, 0x90) != 0 && Season_AreMilestonesOff() != 0) {
            M2C_FIELD(gMatch, u16 *, 0x90) = 0;
        }
    }
    if (Replay_Get() != 0) {
        Replay_StopRecording(Replay_Get());
        if (M2C_FIELD(gMatch, u16 *, 0x90) == 0 && Match_IsLifeMode() == 0) {
            if (Match_IsSuccessMode() != 0 || Match_IsSeasonMode() != 0) {
                if (Match_CheckOwnPartNext() == 0) {
                    Replay_DecideToShow(Replay_Get());
                }
            } else {
                Replay_DecideToShow(Replay_Get());
            }
        }
    }
    if (gMatch[0x3B3] == 0) {
        Fade_CoverWith(0xC, 0, 0, 0);
    }
    MatchState_NextStep(arg0 + 0x3A70);
}
/* Closes the view of the field and decides what comes next. */
void MatchState_EndFieldPlay(u8 *self) {
    s32 Replay_IsSignFading(void *);
    extern u8 *gAtBat;
    s32 ok = 1;
    if (gMatch[0x3B3] != 0) {
        if (((s32 (*)())Replay_IsSignFading)(Replay_Get())) {
            ok = 0;
        }
    } else if (Fade_IsRunning()) {
        ok = 0;
    }
    if (ok) {
        gMatch[0x2B] = 1;
        PlayTask_Close();
        gMatch[0x3D7] = 1;
        gAtBat[0x3756A] = 0;
        Match_RefreshPlace();
        Match_FinishPlay();
        if (*(u16 *)(gMatch + 0x90) != 0) {
            MatchState_SetLevelStep((s32 *)(self + 0x3A70), 0, 0x10);
            gMatch[0x3B3] = 0;
        } else if (gMatch[0x3B3] != 0) {
            *(s32 *)(self + 0x4C) = 10;
            MatchState_SetStep((s32 *)(self + 0x3A70), 0xD);
        } else if (Match_ShouldHandOver()) {
            if (Match_CheckInningEnd() == 3) {
                *(s32 *)(self + 0x4C) = 12;
                MatchState_SetStep((s32 *)(self + 0x3A70), 0xD);
            } else {
                *(s32 *)(self + 0x4C) = 11;
                MatchState_SetStep((s32 *)(self + 0x3A70), 0xD);
            }
        } else {
            switch (Match_CheckInningEnd()) {
            case 0:
                if (fn_1_2F1848(self)) {
                    MatchState_SetLevelStep((s32 *)(self + 0x3A70), 0, 0xE);
                } else {
                    MatchState_SetStep((s32 *)(self + 0x3A70), 9);
                }
                break;
            case 1:
                *(s32 *)(self + 0x44) = 0x3C;
                MatchState_SetStep((s32 *)(self + 0x3A70), 0xB);
                break;
            case 2:
                *(s32 *)(self + 0x4C) = 5;
                MatchState_SetStep((s32 *)(self + 0x3A70), 0xD);
                break;
            case 3:
                *(s32 *)(self + 0x4C) = 12;
                MatchState_SetStep((s32 *)(self + 0x3A70), 0xD);
                break;
            }
            if (Injury_FindInTeams() == 1 || Injury_FindOnField() == 1) {
                gMatch[0x2B] = 2;
                *(s32 *)(self + 0x4C) = 3;
                MatchState_SetStep((s32 *)(self + 0x3A70), 0xD);
            }
        }
    }
}


/* Keeps the view of the match waiting while the at-bat is made ready. */
void MatchState_HoldView(u8 *arg0)
{
    lbl_1_bss_1E138[0] = 1;
    MatchState_NextStep(arg0 + 0x3a70);
}

/* Makes the at-bat ready again after a play in the field. */
void MatchState_PrepareNextAtBat(u8 *arg0) {
    extern u8 *gMatch;
    extern u8 AtBat_RunPreparation(void);
    extern s32 Match_CheckInningEnd(void);
    if (AtBat_RunPreparation() != 0) {
        if (gMatch[0x61] == 0) {
            gMatch[0x61] = 2;
        }
        switch (Match_CheckInningEnd()) {
        case 0:
            MatchState_SetStep((s32 *)(arg0 + 0x3A70), 0);
            break;
        case 1:
            *(s32 *)(arg0 + 0x44) = 0x3C;
            MatchState_SetStep((s32 *)(arg0 + 0x3A70), 0xB);
            break;
        case 2:
            *(s32 *)(arg0 + 0x4C) = 5;
            MatchState_SetStep((s32 *)(arg0 + 0x3A70), 0xD);
            break;
        case 3:
            *(s32 *)(arg0 + 0x4C) = 0xC;
            MatchState_SetStep((s32 *)(arg0 + 0x3A70), 0xD);
            break;
        }
    }
}

/* Three outs: waits a moment and covers the picture. */
void MatchState_WaitInningEnd(u8 *arg0) {
    void Replay_DecideToShow(void *);
    if (--*(s32 *)(arg0 + 0x44) < 0) {
        if (Replay_Get() != 0) {
            Replay_StopRecording(Replay_Get());
            Replay_DecideToShow(Replay_Get());
        }
        if (gMatch[0x3B3] == 0) {
            Fade_CoverWith(0xc, 0, 0, 0);
        }
        MatchState_NextStep(arg0 + 0x3A70);
    }
}

/* Closes the views and asks for the change of sides. */
void MatchState_EndHalfInning(u8 *arg0) {
    s32 Replay_IsSignFading(void *);
    s32 ok = 1;
    if (gMatch[0x3B3] != 0) {
        if (Replay_IsSignFading(Replay_Get()) != 0) {
            ok = 0;
        }
    } else {
        if (Fade_IsRunning() != 0) {
            ok = 0;
        }
    }
    if (ok != 0) {
        AtBat_CloseScene();
        PlayTask_Close();
        if (gMatch[0x3B3] != 0) {
            *(s32 *)(arg0 + 0x4C) = 0xA;
            MatchState_SetStep((s32 *)(arg0 + 0x3A70), 0xD);
        } else {
            *(s32 *)(arg0 + 0x4C) = 4;
            MatchState_SetStep((s32 *)(arg0 + 0x3A70), 0xD);
        }
    }
}

void fn_1_2F3550(void) {
}

#pragma use_lmw_stmw on
#pragma pool_data on
void MatchState_StartSideChange(u8 *arg0);
void MatchState_OpenSideChangeScene(u8 *arg0);
void MatchState_WaitSideChangeScene(u8 *arg0);
void MatchState_SwapSides(u8 *arg0);
void MatchState_WaitSideChange(u8 *arg0);
void MatchState_EndSideChange(u8 *arg0);
void fn_1_2F3918(void);
#pragma push
#pragma use_lmw_stmw on
#pragma pool_data on
#pragma dont_reuse_strings on
typedef struct Step_2F3554 { V12D v; char *label; } Step_2F3554;
Step_2F3554 lbl_1_data_11FC78[7] = {
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
};
V12D lbl_1_data_11FCE8 = { 0, -1, (s32)MatchState_StartSideChange };
V12D lbl_1_data_11FCF4 = { 0, -1, (s32)MatchState_OpenSideChangeScene };
V12D lbl_1_data_11FD00 = { 0, -1, (s32)MatchState_WaitSideChangeScene };
V12D lbl_1_data_11FD0C = { 0, -1, (s32)MatchState_SwapSides };
V12D lbl_1_data_11FD18 = { 0, -1, (s32)MatchState_WaitSideChange };
V12D lbl_1_data_11FD24 = { 0, -1, (s32)MatchState_EndSideChange };
V12D lbl_1_data_11FD30 = { 0, -1, (s32)fn_1_2F3918 };
/* Runs the change of sides. */
void MatchState_RunSideChange(u8 *arg0) {
    if (!lbl_1_bss_11F4D) {
        lbl_1_data_11FC78[0].v = lbl_1_data_11FCE8;
        lbl_1_data_11FC78[1].v = lbl_1_data_11FCF4;
        lbl_1_data_11FC78[2].v = lbl_1_data_11FD00;
        lbl_1_data_11FC78[3].v = lbl_1_data_11FD0C;
        lbl_1_data_11FC78[4].v = lbl_1_data_11FD18;
        lbl_1_data_11FC78[5].v = lbl_1_data_11FD24;
        lbl_1_data_11FC78[6].v = lbl_1_data_11FD30;
        lbl_1_bss_11F4D = 1;
    }
    MatchState_RunLevel((s32 *)(arg0 + 0x3a70), (s32)lbl_1_data_11FC78, 7);
    if (MatchState_IsInnerOver(arg0 + 0x3a70, 7) != 0) {
        MatchState_SetStep((s32 *)(arg0 + 0x3a70), 0);
    }
}
#pragma pop
#pragma pool_data reset
#pragma use_lmw_stmw reset

/* Marks the start of the change of sides. */
void MatchState_StartSideChange(u8 *arg0) {
    gMatch[0x3D7] = 1;
    if (gMatch[0x3D4] != 0) {
        gMatch[0x3C8] = 0xF;
    }
    MatchState_NextStep(arg0 + 0x3A70);
}

extern void Ballpark_StartSideChange(void *);
extern void SideChangeScene_Open(void *, s32);
/* Opens the scene between two half innings. */
void MatchState_OpenSideChangeScene(u8 *arg0) {
    gMatch[0x3C8] = 5;
    Ballpark_StartSideChange(Stadium_Get());
    SideChangeScene_Open(arg0, 0);
    MatchState_NextStep(arg0 + 0x3A70);
}

extern void *MatchState_GetSideChangeScene(void);
extern void SideChangeScene_Close();
extern void Ballpark_EndSideChange();
/* Waits until the scene between half innings ends. */
void MatchState_WaitSideChangeScene(u8 *arg0) {
    MatchState_GetSideChangeScene();
    if (FieldScene_IsOver() != 0) {
        SideChangeScene_Close();
        Stadium_Get();
        Ballpark_EndSideChange();
        *(u16 *)(gMatch + 0x34) = 0;
        gMatch[0x3CA] = 0;
        MatchState_NextStep(arg0 + 0x3A70);
    } else if (gMatch[0x3D2] != 0) {
        if (MatchState_IsDemoOver(arg0) != 0) {
            SideChangeScene_Close();
            Stadium_Get();
            Ballpark_EndSideChange();
            *(s32 *)(arg0 + 0x4C) = 0xD;
            MatchState_SetStep((s32 *)(arg0 + 0x3A70), 6);
        } else if (*(u16 *)(gMatch + 0x3D0) != 0) {
            *(u16 *)(gMatch + 0x3D0) -= 1;
        }
    }
}

#pragma dont_inline reset

void* MatchState_GetSideChangeScene(void);
extern void* lbl_1_bss_EAF8[];
/* Gives the scene shown between two half innings. */
void* MatchState_GetSideChangeScene(void) { return lbl_1_bss_EAF8[0]; }

/* The team at bat takes the field and the other one goes to bat. */
void MatchState_SwapSides(u8 *arg0) {
    u8 SideChange_Update(void);
    if (SideChange_Update() != 0) {
        *(s32 *)(arg0 + 0x44) = 5;
        MatchState_NextStep(arg0 + 0x3A70);
    }
}

u8 SideChange_Update(void);
s32 fn_1_2B87F4(void);

/* Waits some frames after the change of sides. */
void MatchState_WaitSideChange(u8 *arg0) {
    s32 n = *(s32 *)(arg0 + 0x44);
    if (n <= 0) {
        *(s32 *)(arg0 + 0x44) = 10;
        MatchState_NextStep(arg0 + 0x3A70);
    } else {
        *(s32 *)(arg0 + 0x44) = n - 1;
    }
}

/* Goes on with the match, or to the substitution that was asked for. */
void MatchState_EndSideChange(u8 *arg0) {
    s32 n = *(s32 *)(arg0 + 0x44);
    if (n <= 0) {
        if (gMatch[0x3C8] == 0x10) {
            if (fn_1_2B87F4() != 0) {
                gMatch[0x21] = 0;
                *(s32 *)(arg0 + 0x4C) = 6;
                MatchState_SetStep((s32 *)(arg0 + 0x3A70), 6);
            } else {
                *(s32 *)(arg0 + 0x4C) = 7;
                MatchState_SetStep((s32 *)(arg0 + 0x3A70), 6);
            }
        } else {
            *(s32 *)(arg0 + 0x4C) = 1;
            MatchState_SetStep((s32 *)(arg0 + 0x3A70), 6);
        }
    } else {
        *(s32 *)(arg0 + 0x44) = n - 1;
    }
}

void fn_1_2F3918(void) {
}

extern s8 lbl_1_bss_11F4E;
#pragma use_lmw_stmw on
#pragma pool_data on
void MatchState_StartMatchEnd(u8 *arg0);
void MatchState_WaitMatchEndFade(u8 *arg0);
void MatchState_CloseMatchViews(u8 *arg0);
void MatchState_OpenMatchEndScene(u8 *arg0);
void MatchState_WaitMatchEndScene(u8 *arg0);
void fn_1_2F3D70(void);
#pragma push
#pragma use_lmw_stmw on
#pragma pool_data on
#pragma dont_reuse_strings on
typedef struct Step_2F391C { V12D v; char *label; } Step_2F391C;
Step_2F391C lbl_1_data_11FD58[7] = {
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
};
V12D lbl_1_data_11FDC8 = { 0, -1, (s32)MatchState_StartMatchEnd };
V12D lbl_1_data_11FDD4 = { 0, -1, (s32)MatchState_WaitMatchEndFade };
V12D lbl_1_data_11FDE0 = { 0, -1, (s32)MatchState_CloseMatchViews };
V12D lbl_1_data_11FDEC = { 0, -1, (s32)MatchState_OpenMatchEndScene };
V12D lbl_1_data_11FDF8 = { 0, -1, (s32)MatchState_WaitMatchEndScene };
V12D lbl_1_data_11FE04 = { 0, 36, 0 };
V12D lbl_1_data_11FE10 = { 0, -1, (s32)fn_1_2F3D70 };
/* Runs what happens after the last out. */
void MatchState_RunMatchEnd(u8 *arg0) {
    if (!lbl_1_bss_11F4E) {
        lbl_1_data_11FD58[0].v = lbl_1_data_11FDC8;
        lbl_1_data_11FD58[1].v = lbl_1_data_11FDD4;
        lbl_1_data_11FD58[2].v = lbl_1_data_11FDE0;
        lbl_1_data_11FD58[3].v = lbl_1_data_11FDEC;
        lbl_1_data_11FD58[4].v = lbl_1_data_11FDF8;
        lbl_1_data_11FD58[5].v = lbl_1_data_11FE04;
        lbl_1_data_11FD58[6].v = lbl_1_data_11FE10;
        lbl_1_bss_11F4E = 1;
    }
    MatchState_RunLevel((s32 *)(arg0 + 0x3a70), (s32)lbl_1_data_11FD58, 7);
    if (MatchState_IsInnerOver(arg0 + 0x3a70, 7) != 0) {
        MatchState_SetStep((s32 *)(arg0 + 0x3a70), 0);
    }
}
#pragma pop
#pragma pool_data reset
#pragma use_lmw_stmw reset

/* The match is over: sound of the end and covers the picture. */
void MatchState_StartMatchEnd(u8 *arg0) {
    extern u8 *gMatch;
    extern const f32 lbl_1_rodata_25EE8[];
    Sound_PlayEffect(Engine_GetSound(), 0x20D5);
    gMatch[0x3D7] = 1;
    *(s32 *)(arg0 + 0x44) = 0x3C;
    gMatch[0x5F] = 1;
    if (Fade_GetOpacity() != (*(const f32 *)lbl_1_rodata_25EE8)) {
        Fade_CoverWith(0xc, 0, 0, 0);
    }
    MatchState_NextStep(arg0 + 0x3A70);
}

/* Waits until the picture is covered and stops the recording. */
void MatchState_WaitMatchEndFade(u8 *arg0) {
    if (Fade_IsRunning() == 0) {
        lbl_1_bss_1E138[0] = 1;
        if (Replay_Get() != 0) {
            Replay_StopRecording(Replay_Get());
        }
        MatchState_NextStep(arg0 + 0x3A70);
    }
}

/* Closes the view of the last play and has the announcers say that the match is over. */
void MatchState_CloseMatchViews(u8 *arg0) {
    if (gMatch[0x2B] == 1) {
        AtBat_CloseScene();
        Match_SetEndPlace();
    } else {
        PlayTask_Close();
    }
    if (CommentaryTask_Get() != 0) {
        CommentaryTask_CallMatchOver(CommentaryTask_Get());
        if (*(s32 *)(gMatch + 0x78) == 0) {
            CommentaryTask_CallClosing(CommentaryTask_Get());
        }
    }
    if (Announcer_Get() != 0) {
        Announcer_CallMatchEnd(Announcer_Get());
    }
    *(s32 *)(arg0 + 0x44) = 5;
    MatchState_NextStep(arg0 + 0x3A70);
}

extern void MatchEndScene_New(void *, s32);
/* Opens the scene of the end of the match: the winners celebrate. */
void MatchState_OpenMatchEndScene(u8 *arg0) {
    s32 n = *(s32 *)(arg0 + 0x44);
    if (n <= 0) {
        gMatch[0x3C8] = 6;
        MatchEndScene_New(arg0, 0);
        MatchState_NextStep(arg0 + 0x3A70);
    } else {
        *(s32 *)(arg0 + 0x44) = n - 1;
    }
}
#pragma dont_inline reset

void* MatchState_GetMatchEndScene(void);
void MatchEndScene_Delete(void);
/* Waits until the scene of the end of the match is over. */
void MatchState_WaitMatchEndScene(u8 *arg0) {
    MatchState_GetMatchEndScene();
    if (FieldScene_IsOver() != 0) {
        MatchEndScene_Delete();
        MatchState_NextStep(arg0 + 0x3A70);
    }
}

extern void* gMatchEndScene[];
/* Gives the scene of the end of the match. */
void* MatchState_GetMatchEndScene(void) { return gMatchEndScene[0]; }

/* After the last scene: shows the best plays, or the result, or closes the match. */
void MatchState_ChooseAfterMatch(void *self) {
    u8 *arg0 = self;
    if (Injury_HasPending() != 0) {
        Injury_MarkAllPending();
    }
    Injury_ResolvePending();
    arg0[0x67] = 1;
    if (Replay_Get() != 0 && Replay_HasHighlights(Replay_Get()) != 0) {
        MatchState_SetLevelStep((s32 *)(arg0 + 0x3A70), 0, 0xC);
    } else if (Match_IsSuccessMode() == 0
               && *(u8 *)(*(s32 *)(gMatch + 0x20000 - 0x6110) + 0x803)
                      != *(u8 *)(*(s32 *)(gMatch + 0x20000 - 0x610C) + 0x803)) {
        MatchState_SetLevelStep((s32 *)(arg0 + 0x3A70), 0, 0xD);
    } else {
        MatchState_FinishMatch(arg0);
        MatchState_NextStep(arg0 + 0x3A70);
    }
}

/* Tells whether plays were kept to show them after the match. */
s32 Replay_HasHighlights(void *arg0) {
    s32 v = M2C_FIELD(arg0, s32 *, 0x164);
    return v > 1;
}

void fn_1_2F3D70(void) {
}
extern s8 lbl_1_bss_11F4F;
void MatchState_StartInjury(u8 *arg0);
void MatchState_FadeOutInjury(u8 *arg0);
void MatchState_WaitInjuryFade(u8 *arg0);
void MatchState_OpenInjuryScene(u8 *arg0);
void MatchState_StartInjuryPlay(u8 *arg0);
void MatchState_WaitInjuryScene(u8 *arg0);
void MatchState_CloseInjuryScene(u8 *arg0);
void MatchState_EndInjury(u8 *arg0);
void fn_1_2F4264(void);
#pragma push
#pragma use_lmw_stmw on
#pragma pool_data on
#pragma dont_reuse_strings on
typedef struct Step_2F3D74 { V12D v; char *label; } Step_2F3D74;
Step_2F3D74 lbl_1_data_11FE40[9] = {
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
};
V12D lbl_1_data_11FED0 = { 0, -1, (s32)MatchState_StartInjury };
V12D lbl_1_data_11FEDC = { 0, -1, (s32)MatchState_FadeOutInjury };
V12D lbl_1_data_11FEE8 = { 0, -1, (s32)MatchState_WaitInjuryFade };
V12D lbl_1_data_11FEF4 = { 0, -1, (s32)MatchState_OpenInjuryScene };
V12D lbl_1_data_11FF00 = { 0, -1, (s32)MatchState_StartInjuryPlay };
V12D lbl_1_data_11FF0C = { 0, -1, (s32)MatchState_WaitInjuryScene };
V12D lbl_1_data_11FF18 = { 0, -1, (s32)MatchState_CloseInjuryScene };
V12D lbl_1_data_11FF24 = { 0, -1, (s32)MatchState_EndInjury };
V12D lbl_1_data_11FF30 = { 0, -1, (s32)fn_1_2F4264 };
/* Runs the scene of an injured player. */
void MatchState_RunInjury(u8 *arg0) {
    if (!lbl_1_bss_11F4F) {
        lbl_1_data_11FE40[0].v = lbl_1_data_11FED0;
        lbl_1_data_11FE40[1].v = lbl_1_data_11FEDC;
        lbl_1_data_11FE40[2].v = lbl_1_data_11FEE8;
        lbl_1_data_11FE40[3].v = lbl_1_data_11FEF4;
        lbl_1_data_11FE40[4].v = lbl_1_data_11FF00;
        lbl_1_data_11FE40[5].v = lbl_1_data_11FF0C;
        lbl_1_data_11FE40[6].v = lbl_1_data_11FF18;
        lbl_1_data_11FE40[7].v = lbl_1_data_11FF24;
        lbl_1_data_11FE40[8].v = lbl_1_data_11FF30;
        lbl_1_bss_11F4F = 1;
    }
    MatchState_RunLevel((s32 *)(arg0 + 0x3a70), (s32)lbl_1_data_11FE40, 9);
    if (MatchState_IsInnerOver(arg0 + 0x3a70, 9) != 0) {
        MatchState_SetStep((s32 *)(arg0 + 0x3a70), 0);
    }
}
#pragma pop


/* Clears the mark that tells whether the injury was seen. */
void MatchState_StartInjury(u8 *arg0) {
    extern u8 *gMatch;
    extern void MatchState_NextStep(void *);
    gMatch[0x3CB] = 0;
    MatchState_NextStep(arg0 + 0x3A70);
}

/* Covers the picture before the scene of the injury. */
void MatchState_FadeOutInjury(u8 *arg0) {
    extern void MatchState_NextStep(void *);
    Fade_CoverWith(0xc, 0, 0, 0);
    MatchState_NextStep(arg0 + 0x3A70);
}

/* Waits until the picture is covered. */
void MatchState_WaitInjuryFade(u8 *arg0) {
    if (Fade_IsRunning() == 0) {
        MatchState_NextStep(arg0 + 0x3A70);
    }
}

/* Closes the views of the match and opens the scene of the injury. */
void MatchState_OpenInjuryScene(u8 *arg0) {
    extern u8 *gMatch;
    extern void AtBat_CloseScene(void);
    extern void PlayTask_Close(void);
    extern void Match_RefreshPlace(void);
    extern void InjuryScene_Open(void *, s32);
    AtBat_CloseScene();
    PlayTask_Close();
    gMatch[0x2C] = 0;
    Match_RefreshPlace();
    lbl_1_bss_1E138[0] = 1;
    InjuryScene_Open(arg0, 0);
    MatchState_NextStep(arg0 + 0x3A70);
}

/* When the scene is running, puts the injured player in the field. */
void MatchState_StartInjuryPlay(u8 *arg0) {
    extern void PlayTask_LaunchInjury(void);
    extern s32 FieldScene_GetState(void *);
    extern void *MatchState_GetInjuryScene(void);
    if (FieldScene_GetState(MatchState_GetInjuryScene()) == 5) {
        PlayTask_LaunchInjury();
        MatchState_NextStep(arg0 + 0x3A70);
    }
}

#pragma dont_inline on
/* Tells in which state a scene of the match is. */
s32 FieldScene_GetState(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x38);
}
#pragma dont_inline reset

void* MatchState_GetInjuryScene(void);
extern void* gInjuryScene[];
#pragma dont_inline on
/* Gives the scene of the injury. */
void* MatchState_GetInjuryScene(void) { return gInjuryScene[0]; }
#pragma dont_inline reset

/* Waits until the scene of the injury ends. */
void MatchState_WaitInjuryScene(u8 *arg0) {
    if (FieldScene_IsOver(MatchState_GetInjuryScene()) != 0) {
        lbl_1_bss_1E138[0] = 1;
        MatchState_NextStep(arg0 + 0x3A70);
    }
}

/* Closes the scene of the injury. */
void MatchState_CloseInjuryScene(u8 *arg0) {
    extern u8 *gMatch;
    extern u8 *gAtBat;
    extern void InjuryScene_Close(void);
    gMatch[0x2B] = 1;
    PlayTask_Close();
    InjuryScene_Close();
    gMatch[0x3D7] = 1;
    gAtBat[0x3756A] = 0;
    gMatch[0x3CB] = 1;
    MatchState_NextStep(arg0 + 0x3A70);
}

/* Asks for the change of the injured player, or goes on with the match. */
void MatchState_EndInjury(u8 *arg0) {
    extern u8 *gMatch;
    extern u8 *gAtBat;
    if (gMatch[0x3CB] == 1) {
        gMatch[0x56] = 0;
        gMatch[0x55] = 0;
        gAtBat[0x3767C] = 0;
        if (Injury_FindOnField() == 1) {
            gMatch[0x22] = 0;
            if (gAtBat[0x37568] != 0) {
                gAtBat[0x37568] = 7;
            }
            if (fn_1_2B87F4() != 0) {
                gMatch[0x21] = 0;
                *(s32 *)(arg0 + 0x4C) = 6;
                MatchState_SetStep((s32 *)(arg0 + 0x3A70), 8);
            } else {
                *(s32 *)(arg0 + 0x4C) = 7;
                MatchState_SetStep((s32 *)(arg0 + 0x3A70), 8);
            }
        } else {
            gMatch[0x22] = 0;
            if (gAtBat[0x37568] != 0 && gAtBat[0x37568] != 0x1A && gAtBat[0x37568] != 0x25) {
                gAtBat[0x37568] = 7;
            }
            *(s32 *)(arg0 + 0x4C) = 1;
            MatchState_SetStep((s32 *)(arg0 + 0x3A70), 8);
        }
    }
}

void fn_1_2F4264(void) {
}
extern s8 lbl_1_bss_11F50;
void MatchState_OpenPauseMenu(u8 *arg0);
void MatchState_UpdatePause(u8 *arg0);
void MatchState_ClosePause(u8 *arg0);
void MatchState_FadeOutPause(u8 *arg0);
void MatchState_WaitPauseFade(u8 *arg0);
void MatchState_ClosePauseViews(u8 *arg0);
void MatchState_ChoosePauseExit(u8 *arg0);
void MatchState_LeavePauseToScreen(u8 *arg0);
void MatchState_WaitPauseScreen(u8 *arg0);
void MatchState_RequestPauseFiles(u8 *arg0);
void MatchState_WaitPauseFiles(u8 *arg0);
void MatchState_WaitPauseModeFiles(void **arg0);
void MatchState_WaitPausePanels(u8 *arg0);
void MatchState_CreatePauseCutIns(u8 *arg0);
void MatchState_WaitPauseCutIns(u8 *arg0);
void MatchState_RequestPauseExtraFiles(u8 *arg0);
void MatchState_WaitPauseExtraFiles(u8 *arg0);
void MatchState_ReturnFromPause(u8 *arg0);
void MatchState_StartForcedChange(u8 *arg0);
void MatchState_WaitSubstitutionCall(u8 *arg0);
void MatchState_ApplyMachineChange(u8 *arg0);
void MatchState_OpenPlayerChangeScene(u8 *arg0);
void MatchState_WaitPlayerChangeScene(u8 *arg0);
void MatchState_ClosePlayerChangeScene(u8 *arg0);
void MatchState_QuitMatch(u8 *arg0);
void fn_1_2F55D4(void);
#pragma push
#pragma use_lmw_stmw on
#pragma pool_data on
#pragma dont_reuse_strings on
typedef struct Step_2F4268 { V12D v; char *label; } Step_2F4268;
Step_2F4268 lbl_1_data_11FFA8[26] = {
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
};
V12D lbl_1_data_120148 = { 0, -1, (s32)MatchState_OpenPauseMenu };
V12D lbl_1_data_120154 = { 0, -1, (s32)MatchState_UpdatePause };
V12D lbl_1_data_120160 = { 0, -1, (s32)MatchState_ClosePause };
V12D lbl_1_data_12016C = { 0, -1, (s32)MatchState_FadeOutPause };
V12D lbl_1_data_120178 = { 0, -1, (s32)MatchState_WaitPauseFade };
V12D lbl_1_data_120184 = { 0, -1, (s32)MatchState_ClosePauseViews };
V12D lbl_1_data_120190 = { 0, -1, (s32)MatchState_ChoosePauseExit };
V12D lbl_1_data_12019C = { 0, -1, (s32)MatchState_LeavePauseToScreen };
V12D lbl_1_data_1201A8 = { 0, -1, (s32)MatchState_WaitPauseScreen };
V12D lbl_1_data_1201B4 = { 0, -1, (s32)MatchState_RequestPauseFiles };
V12D lbl_1_data_1201C0 = { 0, -1, (s32)MatchState_WaitPauseFiles };
V12D lbl_1_data_1201CC = { 0, -1, (s32)MatchState_WaitPauseModeFiles };
V12D lbl_1_data_1201D8 = { 0, -1, (s32)MatchState_WaitPausePanels };
V12D lbl_1_data_1201E4 = { 0, -1, (s32)MatchState_CreatePauseCutIns };
V12D lbl_1_data_1201F0 = { 0, -1, (s32)MatchState_WaitPauseCutIns };
V12D lbl_1_data_1201FC = { 0, -1, (s32)MatchState_RequestPauseExtraFiles };
V12D lbl_1_data_120208 = { 0, -1, (s32)MatchState_WaitPauseExtraFiles };
V12D lbl_1_data_120214 = { 0, -1, (s32)MatchState_ReturnFromPause };
V12D lbl_1_data_120220 = { 0, -1, (s32)MatchState_StartForcedChange };
V12D lbl_1_data_12022C = { 0, -1, (s32)MatchState_WaitSubstitutionCall };
V12D lbl_1_data_120238 = { 0, -1, (s32)MatchState_ApplyMachineChange };
V12D lbl_1_data_120244 = { 0, -1, (s32)MatchState_OpenPlayerChangeScene };
V12D lbl_1_data_120250 = { 0, -1, (s32)MatchState_WaitPlayerChangeScene };
V12D lbl_1_data_12025C = { 0, -1, (s32)MatchState_ClosePlayerChangeScene };
V12D lbl_1_data_120268 = { 0, -1, (s32)MatchState_QuitMatch };
V12D lbl_1_data_120274 = { 0, -1, (s32)fn_1_2F55D4 };
/* Runs the pause: menu, change of players, screens outside the field and the way back. */
void MatchState_RunPause(u8 *arg0) {
    if (!lbl_1_bss_11F50) {
        lbl_1_data_11FFA8[0].v = lbl_1_data_120148;
        lbl_1_data_11FFA8[1].v = lbl_1_data_120154;
        lbl_1_data_11FFA8[2].v = lbl_1_data_120160;
        lbl_1_data_11FFA8[3].v = lbl_1_data_12016C;
        lbl_1_data_11FFA8[4].v = lbl_1_data_120178;
        lbl_1_data_11FFA8[5].v = lbl_1_data_120184;
        lbl_1_data_11FFA8[6].v = lbl_1_data_120190;
        lbl_1_data_11FFA8[7].v = lbl_1_data_12019C;
        lbl_1_data_11FFA8[8].v = lbl_1_data_1201A8;
        lbl_1_data_11FFA8[9].v = lbl_1_data_1201B4;
        lbl_1_data_11FFA8[10].v = lbl_1_data_1201C0;
        lbl_1_data_11FFA8[11].v = lbl_1_data_1201CC;
        lbl_1_data_11FFA8[12].v = lbl_1_data_1201D8;
        lbl_1_data_11FFA8[13].v = lbl_1_data_1201E4;
        lbl_1_data_11FFA8[14].v = lbl_1_data_1201F0;
        lbl_1_data_11FFA8[15].v = lbl_1_data_1201FC;
        lbl_1_data_11FFA8[16].v = lbl_1_data_120208;
        lbl_1_data_11FFA8[17].v = lbl_1_data_120214;
        lbl_1_data_11FFA8[18].v = lbl_1_data_120220;
        lbl_1_data_11FFA8[19].v = lbl_1_data_12022C;
        lbl_1_data_11FFA8[20].v = lbl_1_data_120238;
        lbl_1_data_11FFA8[21].v = lbl_1_data_120244;
        lbl_1_data_11FFA8[22].v = lbl_1_data_120250;
        lbl_1_data_11FFA8[23].v = lbl_1_data_12025C;
        lbl_1_data_11FFA8[24].v = lbl_1_data_120268;
        lbl_1_data_11FFA8[25].v = lbl_1_data_120274;
        lbl_1_bss_11F50 = 1;
    }
    MatchState_RunLevel((s32 *)(arg0 + 0x3a70), (s32)lbl_1_data_11FFA8, 26);
    if (MatchState_IsInnerOver(arg0 + 0x3a70, 26) != 0) {
        MatchState_SetStep((s32 *)(arg0 + 0x3a70), 0);
    }
}
#pragma pop


/* Opens the pause menu, or goes straight to the changes the machine or an injury asked for. */
void MatchState_OpenPauseMenu(u8 *arg0) {
    gMatch[0x25] = 0;
    if (gMatch[0x22] == 3) {
        MatchState_SetStep((s32 *)(arg0 + 0x3a70), 3);
    } else if (gMatch[0x4e] == 0) {
        *(void **)(arg0 + 0x54) = PauseMenu_New(arg0, Engine_GetRootNode());
        MatchState_NextStep(arg0 + 0x3a70);
    } else {
        MatchState_SetStep((s32 *)(arg0 + 0x3a70), 0x13);
    }
}
#pragma cplusplus on
extern "C" s32 AtBatScene_SwitchBatterSide(...);
extern "C" s32 AtBatScene_HideBuntMark(...);
extern "C" s32 Match_GetBattingPlayer(...);
extern "C" s32 Input_IsDeletePressed(...);
extern "C" s32 Input_IsMinusPressed(...);
extern "C" s32 Input_GetControllerType(...);
extern "C" s32 fn_1_74FF0C(...);
extern "C" s32 Match_ResumeFromPause(...);
class V2F4750 { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual s32 v14(s32); virtual s32 v18(s32); };
/* Lets a switch hitter change the side he bats from before the pitch. */
extern "C" void MatchState_UpdatePause(u8 *self) {
    V2F4750 *x;
    s32 done;

    if (gMatch[0x21] != 0) {
        return;
    }
    if (gMatch[0x22] == 0) {
        ((void (*)(void))Match_ResumeFromPause)();
        *(s32 *)(self + 0x44) = 10;
        MatchState_SetStep((s32 *)(self + 0x3a70), 2);
    } else if (gMatch[0x24] != 0) {
        MatchState_SetStep((s32 *)(self + 0x3a70), 3);
        return;
    }
    if (((s32 (*)(void))fn_1_74FF0C)() != 0) {
        if (((s32 (*)(s32))Input_GetControllerType)(0) == 3) {
            if (((s32 (*)(s32))Input_IsMinusPressed)(0) != 0) {
                gMatch[0x25] ^= 1;
            }
        } else if (((s32 (*)(s32))Input_IsDeletePressed)(0) != 0) {
            gMatch[0x25] ^= 1;
        }
    }
    if ((u8)Player_GetBattingSide(*(void **)(gMatch + 0x19f10)) != 2) {
        return;
    }
    if (gMatch[0x4e] != 0) {
        return;
    }
    done = 0;
    if (((u8 *)gGameState)[((s32 (*)(void))Match_GetBattingPlayer)() + 0x2b8] == 0) {
        x = (V2F4750 *)((void *(*)(void *, s32))PadManager_GetRemote)(Engine_GetPad(), ((s32 (*)(void))Match_GetBattingPlayer)());
        if (gMatch[0x6c7] == 0 && gMatch[0x18] == 0 && x->v14(8) != 0) {
            gMatch[0x18] = 1;
            done = 1;
        } else if (gMatch[0x6c7] == 0 && gMatch[0x18] != 0 && x->v14(9) != 0) {
            gMatch[0x18] = 0;
            done = 1;
        }
    } else if (((u8 *)gGameState)[((s32 (*)(void))Match_GetBattingPlayer)() + 0x2b8] == 1) {
        x = (V2F4750 *)((void *(*)(void *, s32))PadManager_GetRemote)(Engine_GetPad(), ((s32 (*)(void))Match_GetBattingPlayer)());
        if (gMatch[0x6c7] == 0 && x->v18(9) != 0) {
            if (gMatch[0x18] != 0) {
                gMatch[0x18] = 0;
            } else {
                gMatch[0x18] = 1;
            }
            done = 1;
        }
    } else {
        if (gMatch[0x6c7] == 0 && gMatch[0x18] == 0 && (*(u32 *)((u8 *)((void *(*)(s32))Input_GetPad)(((s32 (*)(void))Match_GetBattingPlayer)()) + 0x14) & 4) != 0) {
            gMatch[0x18] = 1;
            done = 1;
        } else if (gMatch[0x6c7] == 0 && gMatch[0x18] != 0 && (*(u32 *)((u8 *)((void *(*)(s32))Input_GetPad)(((s32 (*)(void))Match_GetBattingPlayer)()) + 0x14) & 8) != 0) {
            gMatch[0x18] = 0;
            done = 1;
        }
    }
    if (done != 0) {
        if (AtBatScene_Get() != 0) {
            ((void (*)(void *))AtBatScene_HideBuntMark)(AtBatScene_Get());
            ((void (*)(void *))AtBatScene_SwitchBatterSide)(AtBatScene_Get());
        }
    }
}
#pragma cplusplus reset


extern void PauseMenu_Close(void *arg0);
/* Closes the pause after some frames and goes back to the at-bat. */
void MatchState_ClosePause(u8 *arg0) {
    s32 n = *(s32 *)(arg0 + 0x44);
    if (n <= 0) {
        *(s32 *)(arg0 + 0x4C) = 2;
        MatchState_SetStep((s32 *)(arg0 + 0x3A70), 0x19);
    } else {
        *(s32 *)(arg0 + 0x44) = n - 1;
    }
}

/* Covers the picture to leave the pause menu. */
void MatchState_FadeOutPause(u8 *arg0) {
    extern void MatchState_NextStep(void *);
    Fade_CoverWith(0xc, 0, 0, 0);
    MatchState_NextStep(arg0 + 0x3A70);
}

/* With the picture covered, goes to the replay that was chosen or prepares a screen. */
void MatchState_WaitPauseFade(u8 *arg0) {
    if (Fade_IsRunning() == 0) {
        if (gMatch[0x24] == 3 || gMatch[0x24] == 4) {
            PauseMenu_Close(*(void **)(arg0 + 0x54));
            *(s32 *)(arg0 + 0x4C) = 9;
            MatchState_SetStep((s32 *)(arg0 + 0x3A70), 0x19);
        } else {
            gMatch[0x3C8] = 9;
            gMatch[0x3CA] = 0;
            lbl_1_bss_1E138[0] = 1;
            *(s32 *)(arg0 + 0x44) = 1;
            MatchState_NextStep(arg0 + 0x3A70);
        }
    }
}

/* Tells the pause menu to close. */
void PauseMenu_Close(void *arg0) {
    *((u8 *)arg0 + 0x40) = 1;
}

/* Closes the views of the match to leave the field. */
void MatchState_ClosePauseViews(u8 *arg0) {
    extern void Ballpark_Show(void *, s32);
    s32 v = *(s32 *)(arg0 + 0x44);
    if (v >= 0) {
        AtBat_CloseScene();
        PlayTask_Close();
        Ballpark_Show(Stadium_Get(), 0);
        MatchState_NextStep(arg0 + 0x3A70);
    } else {
        *(s32 *)(arg0 + 0x44) = v - 1;
    }
}

#pragma dont_inline on
/* Leaves the match if the player quit; otherwise goes to the chosen screen. */
void MatchState_ChoosePauseExit(u8 *arg0) {
    if (gMatch[0x24] == 2 && arg0[0x58] == 0) {
        PauseMenu_Close(*(void **)(arg0 + 0x54));
        MatchState_SetStep((s32 *)(arg0 + 0x3A70), 0x18);
    } else {
        *(s32 *)(arg0 + 0x44) = 0xF;
        MatchState_NextStep(arg0 + 0x3A70);
    }
}

#pragma cplusplus on
extern "C" s32 fn_1_2F4DDC(u8 *);
extern "C" void Match_PrepareMenuData(void);
extern "C" void Match_OpenChangeScreen(void);
/* Lets go of files and pictures and opens the screen outside the field (line-up, pitchers, settings). */
extern "C" void MatchState_LeavePauseToScreen(u8 *arg0) {
    s32 n = *(s32 *)(arg0 + 0x44);
    u8 *v;
    void *p;
    if (n >= 0) {
        if (arg0[0x41] != 0) {
            FileLoader_ReleaseList(Engine_GetFiles(), *(s32 *)(arg0 + 0x3C));
            arg0[0x41] = 0;
        }
        if (MatchState_GetCutIns() != 0) {
            p = MatchState_GetCutIns();
            if (p != 0) {
                Task_Kill(p);
            }
        }
        if (Match_IsSeasonMode() != 0 || Match_IsLeagueMode() != 0 || Match_IsSuccessMode() != 0 || Match_IsLifeMode() != 0) {
            MatchLoad_Get();
            v = MatchLoad_GetHudFiles();
            FileLoader_ReleaseList(Engine_GetFiles(), (s32)v);
            v = ((VObj2F4F00 *)arg0)->v20();
            if (v != 0) {
                FileLoader_ReleaseList(Engine_GetFiles(), (s32)v);
            }
        }
        if (*(u8 **)(arg0 + 0x54) != 0) {
            fn_1_2F4DDC(*(u8 **)(arg0 + 0x54));
            if (Match_IsSuccessMode() != 0 && SuccessMatch_GetOccasion() != 3) {
                Sound_FadeOutMusic(Engine_GetSound(), 0x408);
            }
            PauseMenu_Close(*(void **)(arg0 + 0x54));
        }
        if (gMatch[0x22] == 3) {
            Scene_RequestChange(Scene_GetManager(), 0x14);
            Match_PrepareMenuData();
        }
        if (arg0[0x58] != 0) {
            Match_OpenChangeScreen();
        }
        MatchState_NextStep(arg0 + 0x3A70);
    } else {
        *(s32 *)(arg0 + 0x44) = n - 1;
    }
}
#pragma cplusplus reset

#pragma dont_inline reset

extern s32 Match_IsLeagueMode(void);
extern void Fade_StartCover(void);
extern void Fade_SetFrames();
extern void Fade_SetSeconds(f32);
extern const f32 lbl_1_rodata_25EE8[];
extern void Match_KeepOnlyHudFiles(void);
extern u8 *MatchLoad_GetHudFiles(void);
s32 fn_1_2F4DDC(u8 *arg0) {
    return *(s32 *)(arg0 + 0x474);
}

/* Waits until the match is on screen again. */
void MatchState_WaitPauseScreen(u8 *arg0) {
    extern void *Scene_GetManager(void);
    extern s32 Match_IsSeasonMode(void);
    extern s32 Match_IsLeagueMode(void);
    extern s32 Match_IsSuccessMode(void);
    extern s32 Match_IsLifeMode(void);
    extern void Fade_StartCover(void);
    extern void Fade_SetFrames();
    extern void Fade_SetSeconds(f32);
    extern void Fade_SetOpacity(f32);
    extern const f32 lbl_1_rodata_25EE8[];
    extern void MatchState_NextStep(void *);
    extern s32 Scene_IsMatchBack();
    Scene_GetManager();
    if (Scene_IsMatchBack() != 0) {
        Fade_StartCover();
        Fade_SetFrames(1);
        Fade_SetSeconds((*(const f32 *)lbl_1_rodata_25EE8));
        Fade_SetOpacity((*(const f32 *)lbl_1_rodata_25EE8));
        if (Match_IsSeasonMode() == 0 && Match_IsLeagueMode() == 0 && Match_IsSuccessMode() == 0) {
            Match_IsLifeMode();
        }
        MatchState_NextStep(arg0 + 0x3A70);
    }
}

#pragma dont_inline on
/* Tells whether the scene manager has come back from a screen to the match. */
s32 Scene_IsMatchBack(u8 *arg0) {
    return *(u8 *)(arg0 + 0x444);
}

/* Asks again for the files of the match after a screen. */
void MatchState_RequestPauseFiles(u8 *arg0) {
    extern void Match_KeepOnlyHudFiles(void);
    extern s32 Match_IsSeasonMode(void);
    extern s32 Match_IsLeagueMode(void);
    extern s32 Match_IsSuccessMode(void);
    extern s32 Match_IsLifeMode(void);
    extern s32 MatchLoad_Get();
    extern u8 *MatchLoad_GetHudFiles(void);
    extern void *Engine_GetFiles(void);
    extern void FileLoader_RequestList(void *, s32);
    extern void MatchState_NextStep(void *);
    u8 *v;
    Match_KeepOnlyHudFiles();
    if (Match_IsSeasonMode() != 0 || Match_IsLeagueMode() != 0 || Match_IsSuccessMode() != 0 || Match_IsLifeMode() != 0) {
        MatchLoad_Get();
        v = MatchLoad_GetHudFiles();
        FileLoader_RequestList(Engine_GetFiles(), (s32)v);
    }
    MatchState_NextStep(arg0 + 0x3A70);
}

#pragma cplusplus on
struct C2F4F00 { virtual void c(); virtual void d(); virtual void e(); virtual void f(); virtual void h(); virtual void i(); virtual u8 *g(); };
/* Waits for those files and asks for the ones of the mode. */
extern "C" void MatchState_WaitPauseFiles(u8 *arg0) {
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
    u8 *v;
    ((s32 (*)(void))MatchLoad_Get)();
    v = MatchLoad_GetHudFiles();
    if (!(Match_IsSeasonMode() != 0 || Match_IsLeagueMode() != 0 || Match_IsSuccessMode() != 0 || Match_IsLifeMode() != 0)) {
        if (FileLoader_IsLoaded(Engine_GetFiles(), 0x460) == 0) return;
    } else if (FileLoader_AreLoaded(Engine_GetFiles(), (s32)v) == 0) return;
    {
        {
            v = ((C2F4F00 *)arg0)->g();
            if (v != 0) {
                FileLoader_RequestList(Engine_GetFiles(), (s32)v);
            }
            MatchState_NextStep(arg0 + 0x3A70);
        }
    }
}
#pragma cplusplus reset

#pragma dont_inline reset

extern void *Engine_GetFiles(void);
extern void *MatchState_GetCutIns(void);
#pragma cplusplus on
struct V2F4FCC { virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual s32 v20(); };
inline s32 V2F4FCC_call20(void *o) { return ((V2F4FCC *)o)->v20(); }
#pragma cplusplus reset
/* Waits for the files of the mode and asks for the panels. */
void MatchState_WaitPauseModeFiles(void **arg0) {
    extern void MatchState_NextStep(void *);
    s32 p = V2F4FCC_call20(arg0);
    if (p == 0 || FileLoader_AreLoaded(Engine_GetFiles(), p) != 0) {
        Match_RequestHudFiles();
        MatchState_NextStep((u8 *)arg0 + 0x3A70);
    }
}

/* Waits until the files of the panels are loaded. */
void MatchState_WaitPausePanels(u8 *arg0) {
    extern void *Scene_GetManager(void);
    extern s32 Scene_AreFilesLoaded(void);
    extern void MatchState_NextStep(void *);
    Scene_GetManager();
    if (Scene_AreFilesLoaded() != 0) {
        MatchState_NextStep(arg0 + 0x3A70);
    }
}

/* Creates the cut-in pictures again. */
void MatchState_CreatePauseCutIns(u8 *arg0) {
    extern s8 *Text_GetLanguage(void);
    extern void CutIn_New(void *, s32);
    extern void MatchState_NextStep(void *);
    if (*Text_GetLanguage() == 0) {
        CutIn_New(arg0, 0);
    } else {
        CutIn_New(arg0, 1);
    }
    MatchState_NextStep(arg0 + 0x3A70);
}

#pragma dont_inline on
/* Waits until the cut-in pictures are ready. */
void MatchState_WaitPauseCutIns(u8 *arg0) {
    extern s32 CutIn_IsLoaded(void *);
    extern void MatchState_NextStep(void *);
    if (MatchState_GetCutIns() != 0 && CutIn_IsLoaded(MatchState_GetCutIns()) != 0) {
        MatchState_NextStep(arg0 + 0x3A70);
    }
}

extern void HomeRunState_SetLevelStep(s32 *, s32, s32);
extern void HomeRunState_SetStep(s32 *, s32);
extern void PauseMenu_Close(void *);
/* Asks again for the second list of files. */
void MatchState_RequestPauseExtraFiles(u8 *arg0) {
    if (arg0[0x41] == 0) {
        FileLoader_RequestList(Engine_GetFiles(), *(s32 *)(arg0 + 0x3C));
        arg0[0x41] = 1;
        MatchState_NextStep(arg0 + 0x3A70);
    } else {
        MatchState_SetStep((s32 *)(arg0 + 0x3A70), 0x11);
    }
}

/* Waits until the second list of files is back. */
void MatchState_WaitPauseExtraFiles(u8 *arg0)
{
    if (FileLoader_AreLoaded(Engine_GetFiles(), *(s32 *)(arg0 + 0x3C)) != 0) {
        MatchState_NextStep(arg0 + 0x3A70);
    }
}

/* Goes back to the match and applies the changes; if a player was changed, first shows who comes in. */
void MatchState_ReturnFromPause(u8 *arg0) {
    extern u8 *gMatch;
    extern u8 *Match_GetChangeState(void);
    extern void Match_RefreshFielders(void);
    extern void LineupChange_Resolve(void *);
    extern void Ballpark_Show(void *, s32);
    extern void MatchState_SetStep(s32 *, s32);
    u8 *q = Match_GetChangeState();
    s32 found = 0;
    if (q != 0) {
        if (*(s32 *)(q + 0xA8) != 0) {
            found = 1;
        }
        if (q[0xA5] != 0) {
            found = 1;
        }
        if (q[0xB1] & 1) {
            found = 1;
            gMatch[0x9A] = 0;
        }
        if (q[0xB1] & 2) {
            found = 1;
        }
        if (q[0xB1] & 4) {
            found = 1;
        }
        if (q[0xB1] & 8) {
            found = 1;
        }
        if (found != 0) {
            MatchState_SetStep((s32 *)(arg0 + 0x3A70), 0x14);
            return;
        }
    }
    {
        u8 b = gMatch[0x19F08];
        u8 a = gMatch[0x18];
        Match_RefreshFielders();
        if (gMatch[0x19F08] == b) {
            gMatch[0x18] = a;
        }
    }
    LineupChange_Resolve(arg0 + 0x5C);
    MatchState_ResetForReturn(arg0);
    Ballpark_Show(Stadium_Get(), 1);
    *(s32 *)(arg0 + 0x4C) = 1;
    MatchState_SetStep((s32 *)(arg0 + 0x3A70), 0x19);
}

/* Prepares the change of an injured player. */
void MatchState_StartForcedChange(u8 *arg0)
{
    if (Fade_IsRunning() == 0) {
        gMatch[0x3C8] = 0x10;
        gMatch[0x3CA] = 0;
        lbl_1_bss_1E138[0] = 1;
        *(s32 *)(arg0 + 0x44) = 1;
        *(s32 *)(arg0 + 0x54) = 0;
        MatchState_SetStep((s32 *)(arg0 + 0x3A70), 5);
    }
}

/* Waits for the call of a change made by the machine and covers the picture. */
void MatchState_WaitSubstitutionCall(u8 *arg0)
{
    extern s8 *gGameState;
    if (*(u16 *)(gGameState + 0x2AC) == 0) {
        Fade_CoverWith(0xc, 0, 0, 0);
        MatchState_NextStep(arg0 + 0x3A70);
    } else {
        *(u16 *)(gGameState + 0x2AC) -= 1;
    }
}

/* Makes the change the machine decided. */
void MatchState_ApplyMachineChange(u8 *arg0)
{
    extern u8 *gMatch;
    extern void CpuSub_ApplyChanges(void);
    if (Fade_IsRunning() == 0) {
        if (gMatch[0x4E] != 0) {
            CpuSub_ApplyChanges();
        }
        AtBat_CloseScene();
        PlayTask_Close();
        MatchState_NextStep(arg0 + 0x3A70);
    }
}

/* Opens the scene in which the new player comes in. */
void MatchState_OpenPlayerChangeScene(u8 *arg0) {
    extern s32 Match_IsSuccessMode(void);
    extern s32 SuccessMatch_GetOccasion(void);
    extern void *Engine_GetSound(void);
    extern void Sound_PlayMusic(void *, s32, s32);
    extern s32 MatchLoad_Get();
    extern void *MatchLoad_GetCrew(void *);
    extern void MatchCrew_RefillBench(void *);
    extern void PlayerChangeScene_Open(void *, s32);
    if (Match_IsSuccessMode() != 0) {
        switch (SuccessMatch_GetOccasion()) {
        case 1:
            Sound_PlayMusic(Engine_GetSound(), 0x3C3C, 0);
            break;
        case 2:
            Sound_PlayMusic(Engine_GetSound(), 0x3C3D, 0);
            break;
        case 3:
            Sound_PlayMusic(Engine_GetSound(), 0x3C3E, 0);
            break;
        default:
            Sound_PlayMusic(Engine_GetSound(), 0x3C3C, 0);
            break;
        }
    }
    MatchCrew_RefillBench(MatchLoad_GetCrew((void *)MatchLoad_Get()));
    PlayerChangeScene_Open(arg0, 0);
    MatchState_NextStep(arg0 + 0x3A70);
}

#pragma dont_inline reset
void *MatchLoad_GetCrew(void *);
void *MatchState_GetPlayerChangeScene(void);
/* Waits until the new player has come in. */
void MatchState_WaitPlayerChangeScene(u8 *arg0) {
    MatchState_GetPlayerChangeScene();
    if (FieldScene_IsOver() != 0) {
        MatchState_NextStep(arg0 + 0x3A70);
    }
}

void* MatchState_GetPlayerChangeScene(void);
extern void* lbl_1_bss_EB00[];
/* Gives the scene in which a new player comes in. */
void* MatchState_GetPlayerChangeScene(void) { return lbl_1_bss_EB00[0]; }

/* Closes that scene and goes back to the match with the changes done. */
void MatchState_ClosePlayerChangeScene(u8 *arg0) {
    extern void PlayerChangeScene_Close(void *);
    extern void LineupChange_Resolve(void *);
    extern void Ballpark_Show(void *, s32);
    extern void MatchState_SetStep(s32 *, s32);
    PlayerChangeScene_Close(arg0);
    lbl_1_bss_1E138[0] = 0;
    LineupChange_Resolve(arg0 + 0x5C);
    MatchState_ResetForReturn(arg0);
    Ballpark_Show(Stadium_Get(), 1);
    *(s32 *)(arg0 + 0x4C) = 1;
    MatchState_SetStep((s32 *)(arg0 + 0x3A70), 0x19);
}

/* The player leaves the match from the pause menu. */
void MatchState_QuitMatch(u8 *arg0) {
    extern void MatchState_SetPhase(void *, s32);
    extern void MatchState_SetStep(s32 *, s32);
    MatchState_SetPhase(arg0, 4);
    MatchState_SetStep((s32 *)(arg0 + 0x3A70), 0x19);
}

void fn_1_2F55D4(void)
{
}

#pragma use_lmw_stmw on
#pragma pool_data on
void MatchState_CloseViewsForReplay(u8 *arg0);
void MatchState_StartReplay(char *arg0);
void MatchState_WaitReplay(char *arg0);
void MatchState_EndReplay(u8 *self);
void fn_1_2F5970(void);
#pragma push
#pragma use_lmw_stmw on
#pragma pool_data on
#pragma dont_reuse_strings on
typedef struct Step_2F55D8 { V12D v; char *label; } Step_2F55D8;
Step_2F55D8 lbl_1_data_120298[5] = {
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
};
V12D lbl_1_data_1202E8 = { 0, -1, (s32)MatchState_CloseViewsForReplay };
V12D lbl_1_data_1202F4 = { 0, -1, (s32)MatchState_StartReplay };
V12D lbl_1_data_120300 = { 0, -1, (s32)MatchState_WaitReplay };
V12D lbl_1_data_12030C = { 0, -1, (s32)MatchState_EndReplay };
V12D lbl_1_data_120318 = { 0, -1, (s32)fn_1_2F5970 };
/* Runs a replay, chosen by the game or from the pause menu. */
void MatchState_RunReplay(u8 *arg0) {
    if (!lbl_1_bss_11F51) {
        lbl_1_data_120298[0].v = lbl_1_data_1202E8;
        lbl_1_data_120298[1].v = lbl_1_data_1202F4;
        lbl_1_data_120298[2].v = lbl_1_data_120300;
        lbl_1_data_120298[3].v = lbl_1_data_12030C;
        lbl_1_data_120298[4].v = lbl_1_data_120318;
        lbl_1_bss_11F51 = 1;
    }
    MatchState_RunLevel((s32 *)(arg0 + 0x3a70), (s32)lbl_1_data_120298, 5);
    if (MatchState_IsInnerOver(arg0 + 0x3a70, 5) != 0) {
        MatchState_SetStep((s32 *)(arg0 + 0x3a70), 0);
    }
}
#pragma pop
#pragma pool_data reset
#pragma use_lmw_stmw reset

/* Closes the views of the match before a replay. */
void MatchState_CloseViewsForReplay(u8 *arg0)
{
    AtBat_CloseScene();
    PlayTask_Close();
    *(s32 *)(arg0 + 0x44) = 3;
    MatchState_NextStep(arg0 + 0x3A70);
}

/* Starts the replay with its music. */
void MatchState_StartReplay(char *arg0) {
    extern void *Engine_GetSound(void);
    extern void Sound_PlayMusic(void *, s32, s32);
    extern void Replay_Play(void *, s32);
    s32 v = *(s32 *)(arg0 + 0x44);
    if (v <= 0) {
        if (Replay_Get() != 0) {
            if (*(s32 *)(arg0 + 0x4C) == 10) {
                Replay_Play(Replay_Get(), 1);
            } else {
                Replay_Play(Replay_Get(), 0);
            }
            Sound_PlayMusic(Engine_GetSound(), 0x3C07, 0);
        }
        MatchState_NextStep(arg0 + 0x3A70);
    } else {
        *(s32 *)(arg0 + 0x44) = v - 1;
    }
}

/* Waits until the replay ends. */
void MatchState_WaitReplay(char *arg0) {
    extern void *Engine_GetSound(void);
    extern void Sound_FadeOutMusic(void *, s32);
    extern s32 Replay_IsIdle(s32);
    if (Replay_IsIdle((s32)Replay_Get()) != 0) {
        Sound_FadeOutMusic(Engine_GetSound(), 0x407);
        *(s32 *)(arg0 + 0x44) = 0xF;
        MatchState_NextStep(arg0 + 0x3A70);
    }
}
/* After the replay goes back to the pause, to the change of sides or to the match. */
void MatchState_EndReplay(u8 *self) {
    s32 Ballpark_UpdateScoreboard();
    void Ballpark_SetTimeOfDay(void *, u32, u32, void *);
    extern u8 *gAtBat;
    s32 Replay_GetReason(char *arg0);
    if (*(s32 *)(self + 0x44) <= 0) {
        if (gMatch[0x24] != 3 && gMatch[0x24] != 4) {
            if (((s32 (*)(void))Match_CheckInningEnd)() == 1) {
                *(s32 *)(self + 0x4c) = 4;
                MatchState_SetStep((s32 *)(self + 0x3a70), 4);
            } else {
                if (((s32 (*)(void *))Replay_GetReason)(Replay_Get()) == 1) {
                    *(u8 *)(*(u8 **)&gAtBat + 0x37568) = 7;
                }
                *(s32 *)(self + 0x4c) = 1;
                {
                    ((void (*)(void *, u32, u32, void *))Ballpark_SetTimeOfDay)(Stadium_Get(), (*(u32 *)(gGameState + 0x14c) >> 19) & 3, (u8)gGameState[0x12], gMatch);
                }
                ((void (*)(void *, s32))Ballpark_UpdateScoreboard)(Stadium_Get(), 0);
                MatchState_SetStep((s32 *)(self + 0x3a70), 4);
            }
        } else {
            gMatch[0x22] = gMatch[0x24] - 2;
            gMatch[0x24] = 0;
            *(u8 *)(*(u8 **)&gAtBat + 0x37568) = 7;
            *(s32 *)(self + 0x4c) = 1;
            {
                ((void (*)(void *, u32, u32, void *))Ballpark_SetTimeOfDay)(Stadium_Get(), (*(u32 *)(gGameState + 0x14c) >> 19) & 3, (u8)gGameState[0x12], gMatch);
            }
            ((void (*)(void *, s32))Ballpark_UpdateScoreboard)(Stadium_Get(), 0);
            MatchState_SetStep((s32 *)(self + 0x3a70), 4);
        }
    } else {
        *(s32 *)(self + 0x44) -= 1;
    }
}


/* Tells why a play deserves its replay. */
s32 Replay_GetReason(char *arg0) {
    return *(s32 *)(arg0 + 0x168);
}

extern s8 lbl_1_bss_11F52;
#pragma use_lmw_stmw on
#pragma pool_data on
void fn_1_2F5970(void) {
}

void MatchState_FadeOutInningEnd(u8 *arg0);
void MatchState_EndInningForHandOver(u8 *arg0);
void MatchState_FadeOutHandOver(u8 *arg0);
void MatchState_WaitHandOverFade(u8 *arg0);
void MatchState_WaitHandOver(u8 *arg0);
void MatchState_CloseViewsForHandOver(u8 *arg0);
void fn_1_2F5F0C(void);
#pragma push
#pragma use_lmw_stmw on
#pragma pool_data on
#pragma dont_reuse_strings on
typedef struct Step_2F5974 { V12D v; char *label; } Step_2F5974;
Step_2F5974 lbl_1_data_120340[7] = {
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
};
V12D lbl_1_data_1203B0 = { 0, -1, (s32)MatchState_FadeOutInningEnd };
V12D lbl_1_data_1203BC = { 0, -1, (s32)MatchState_EndInningForHandOver };
V12D lbl_1_data_1203C8 = { 0, -1, (s32)MatchState_FadeOutHandOver };
V12D lbl_1_data_1203D4 = { 0, -1, (s32)MatchState_WaitHandOverFade };
V12D lbl_1_data_1203E0 = { 0, -1, (s32)MatchState_WaitHandOver };
V12D lbl_1_data_1203EC = { 0, -1, (s32)MatchState_CloseViewsForHandOver };
V12D lbl_1_data_1203F8 = { 0, -1, (s32)fn_1_2F5F0C };
/* Closes the field when the user's part ends and quick play goes on. */
void MatchState_RunHandOver(u8 *arg0) {
    if (!lbl_1_bss_11F52) {
        lbl_1_data_120340[0].v = lbl_1_data_1203B0;
        lbl_1_data_120340[1].v = lbl_1_data_1203BC;
        lbl_1_data_120340[2].v = lbl_1_data_1203C8;
        lbl_1_data_120340[3].v = lbl_1_data_1203D4;
        lbl_1_data_120340[4].v = lbl_1_data_1203E0;
        lbl_1_data_120340[5].v = lbl_1_data_1203EC;
        lbl_1_data_120340[6].v = lbl_1_data_1203F8;
        lbl_1_bss_11F52 = 1;
    }
    MatchState_RunLevel((s32 *)(arg0 + 0x3a70), (s32)lbl_1_data_120340, 7);
    if (MatchState_IsInnerOver(arg0 + 0x3a70, 7) != 0) {
        MatchState_SetStep((s32 *)(arg0 + 0x3a70), 0);
    }
}
#pragma pop

/* The half inning ended: looks for injuries and covers the picture. */
void MatchState_FadeOutInningEnd(u8 *arg0) {
    extern u8 *gMatch;
    extern u8 *gAtBat;
    u8 *p;
    if (Injury_FindInTeams() == 1) {
        p = gMatch;
        if (p[0x2B] != 2) {
            u8 flags = **(u8 **)(p + 0x19F18);
            if (flags == 1) {
                p[0x89] = 2;
                Match_FinishPlay();
                *(s32 *)(arg0 + 0x4C) = 3;
                MatchState_SetStep((s32 *)(arg0 + 0x3A70), 6);
                return;
            }
            if (flags & 2) {
                p[0x89] = 1;
                *(s32 *)(arg0 + 0x4C) = 3;
                MatchState_SetStep((s32 *)(arg0 + 0x3A70), 6);
                return;
            }
            if (**(u8 **)(p + 0x19FA8) == 3 && gAtBat[0x37568] == 7) {
                p[0x89] = 3;
                *(s32 *)(arg0 + 0x4C) = 3;
                MatchState_SetStep((s32 *)(arg0 + 0x3A70), 6);
                return;
            }
            if (Injury_FindInTeams() == 1 || Injury_FindOnField() == 1) {
                *(s32 *)(arg0 + 0x4C) = 3;
                MatchState_SetStep((s32 *)(arg0 + 0x3A70), 6);
                return;
            }
        }
    }
    Fade_CoverWith(0xC, 0, 0, 0);
    MatchState_NextStep(arg0 + 0x3A70);
}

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
/* Closes the half inning so that quick play starts with the next one. */
void MatchState_EndInningForHandOver(u8 *arg0) {
    if (Fade_IsRunning() == 0) {
        Match_EndBatterTurn();
        QuickPlay_EndHalfInning();
        AtBat_ResetPitcherSide();
        if (gMatch[0] == 1 && ((gMatch[2] == 0 && gMatch[0x9C] == 0) || (gMatch[2] != 0 && gMatch[0x9D] == 0))) {
            AtBat_SetUpStartingPitcher();
            AtBat_RegisterPitcher();
        } else if (gMatch[0] >= 2) {
            Decision_CheckStarterWin();
            ((u8 *)*(s32 *)(gMatch + 0x20000 - 0x6110))[0x885] = 0;
        }
        gMatch[0x3C8] = 0xD;
        AtBat_ClearPitchList();
        MatchState_SetStep((s32 *)(arg0 + 0x3A70), 3);
    }
}

extern void AtBat_ClearPitchList(void);
/* Hand over in the middle of an inning: looks for injuries and covers the picture. */
void MatchState_FadeOutHandOver(u8 *arg0) {
    extern u8 *gMatch;
    extern u8 *gAtBat;
    u8 *p;
    if (Injury_FindInTeams() == 1) {
        p = gMatch;
        if (p[0x2B] != 2) {
            u8 flags = **(u8 **)(p + 0x19F18);
            if (flags == 1) {
                p[0x89] = 2;
                Match_FinishPlay();
                *(s32 *)(arg0 + 0x4C) = 3;
                MatchState_SetStep((s32 *)(arg0 + 0x3A70), 6);
                return;
            }
            if (flags & 2) {
                p[0x89] = 1;
                *(s32 *)(arg0 + 0x4C) = 3;
                MatchState_SetStep((s32 *)(arg0 + 0x3A70), 6);
                return;
            }
            if (**(u8 **)(p + 0x19FA8) == 3 && gAtBat[0x37568] == 7) {
                p[0x89] = 3;
                *(s32 *)(arg0 + 0x4C) = 3;
                MatchState_SetStep((s32 *)(arg0 + 0x3A70), 6);
                return;
            }
            if (Injury_FindInTeams() == 1 || Injury_FindOnField() == 1) {
                *(s32 *)(arg0 + 0x4C) = 3;
                MatchState_SetStep((s32 *)(arg0 + 0x3A70), 6);
                return;
            }
        }
    }
    Fade_CoverWith(0xC, 0, 0, 0);
    gMatch[0x3C8] = 0xD;
    AtBat_ClearPitchList();
    MatchState_NextStep(arg0 + 0x3A70);
}

/* With the picture covered, stops the comments. */
void MatchState_WaitHandOverFade(u8 *arg0)
{
    if (Fade_IsRunning() == 0) {
        if (CommentaryTask_Get() != 0) {
            CommentaryTask_StopSpeech(CommentaryTask_Get());
        }
        Sound_PlayEffect(Engine_GetSound(), 0x413);
        if (CommentaryTask_Get() != 0) {
            CommentaryTask_AskReset(CommentaryTask_Get());
        }
        gMatch[0x5D] = 0;
        *(s32 *)(arg0 + 0x44) = 1;
        gMatch[0x3C8] = 0xD;
        MatchState_NextStep(arg0 + 0x3A70);
    }
}

/* Waits some frames. */
void MatchState_WaitHandOver(u8 *arg0)
{
    s32 n = *(s32 *)(arg0 + 0x44);
    if (n <= 0) {
        MatchState_NextStep(arg0 + 0x3A70);
    } else {
        *(s32 *)(arg0 + 0x44) = n - 1;
    }
}

/* Closes the views of the match. */
void MatchState_CloseViewsForHandOver(u8 *arg0)
{
    AtBat_CloseScene();
    PlayTask_Close();
    MatchState_NextStep(arg0 + 0x3A70);
}

void fn_1_2F5F0C(void) {
}

extern s8 lbl_1_bss_11F53;
s32 MatchState_IsInnerOver(void *, s32);
#pragma use_lmw_stmw on
void MatchState_FadeOutDemo(u8 *arg0);
void MatchState_CloseDemoViews(u8 *arg0);
void MatchState_FinishDemo(u8 *arg0);
void fn_1_2F60EC(void);
#pragma push
#pragma use_lmw_stmw on
#pragma pool_data on
#pragma dont_reuse_strings on
typedef struct Step_2F5F10 { V12D v; char *label; } Step_2F5F10;
Step_2F5F10 lbl_1_data_120418[4] = {
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
};
V12D lbl_1_data_120458 = { 0, -1, (s32)MatchState_FadeOutDemo };
V12D lbl_1_data_120464 = { 0, -1, (s32)MatchState_CloseDemoViews };
V12D lbl_1_data_120470 = { 0, -1, (s32)MatchState_FinishDemo };
V12D lbl_1_data_12047C = { 0, -1, (s32)fn_1_2F60EC };
/* Closes the demo match. */
void MatchState_RunDemoEnd(u8 *arg0) {
    if (!lbl_1_bss_11F53) {
        lbl_1_data_120418[0].v = lbl_1_data_120458;
        lbl_1_data_120418[1].v = lbl_1_data_120464;
        lbl_1_data_120418[2].v = lbl_1_data_120470;
        lbl_1_data_120418[3].v = lbl_1_data_12047C;
        lbl_1_bss_11F53 = 1;
    }
    MatchState_RunLevel((s32 *)(arg0 + 0x3a70), (s32)lbl_1_data_120418, 4);
    if (MatchState_IsInnerOver(arg0 + 0x3a70, 4) != 0) {
        MatchState_SetStep((s32 *)(arg0 + 0x3a70), 0);
    }
}
#pragma pop
#pragma use_lmw_stmw reset

/* Covers the picture of the demo. */
void MatchState_FadeOutDemo(u8 *arg0) {
    extern void MatchState_NextStep(void *);
    Fade_CoverWith(0xc, 0, 0, 0);
    MatchState_NextStep(arg0 + 0x3A70);
}

/* Closes the views of the demo. */
void MatchState_CloseDemoViews(u8 *arg0) {
    if (Fade_IsRunning() == 0) {
        lbl_1_bss_1E138[0] = 1;
        PlayTask_Close();
        AtBat_CloseScene();
        *(s32 *)(arg0 + 0x44) = 1;
        MatchState_NextStep(arg0 + 0x3A70);
    }
}

/* Marks the demo as finished. */
void MatchState_FinishDemo(u8 *arg0) {
    s32 n = *(s32 *)(arg0 + 0x44);
    if (n <= 0) {
        MatchState_SetPhase(arg0, 3);
        MatchState_NextStep(arg0 + 0x3A70);
    } else {
        *(s32 *)(arg0 + 0x44) = n - 1;
    }
}

void fn_1_2F60EC(void) {
}

#pragma use_lmw_stmw on
void MatchState_RequestHighlights(u8 *arg0);
void MatchState_StartHighlights(u8 *arg0);
void MatchState_WaitHighlights(void *self);
void fn_1_2F63B0(void);
#pragma push
#pragma use_lmw_stmw on
#pragma pool_data on
#pragma dont_reuse_strings on
typedef struct Step_2F60F0 { V12D v; char *label; } Step_2F60F0;
Step_2F60F0 lbl_1_data_120498[4] = {
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
};
V12D lbl_1_data_1204D8 = { 0, -1, (s32)MatchState_RequestHighlights };
V12D lbl_1_data_1204E4 = { 0, -1, (s32)MatchState_StartHighlights };
V12D lbl_1_data_1204F0 = { 0, -1, (s32)MatchState_WaitHighlights };
V12D lbl_1_data_1204FC = { 0, -1, (s32)fn_1_2F63B0 };
/* Shows the best plays of the match after the end. */
void MatchState_RunHighlights(u8 *arg0) {
    if (!lbl_1_bss_11F54) {
        lbl_1_data_120498[0].v = lbl_1_data_1204D8;
        lbl_1_data_120498[1].v = lbl_1_data_1204E4;
        lbl_1_data_120498[2].v = lbl_1_data_1204F0;
        lbl_1_data_120498[3].v = lbl_1_data_1204FC;
        lbl_1_bss_11F54 = 1;
    }
    MatchState_RunLevel((s32 *)(arg0 + 0x3a70), (s32)lbl_1_data_120498, 4);
    if (MatchState_IsInnerOver(arg0 + 0x3a70, 4) != 0) {
        MatchState_SetStep((s32 *)(arg0 + 0x3a70), 0);
    }
}
#pragma pop
#pragma use_lmw_stmw reset


/* Asks for the files needed to show the best plays. */
void MatchState_RequestHighlights(u8 *arg0) {
    extern s8 *Text_GetLanguage(void);
    extern void CutIn_New(void *, s32);
    extern s32 FileLoader_Request(void *, s32);
    if (MatchState_GetCutIns() == 0) {
        if (*Text_GetLanguage() == 0) {
            CutIn_New(arg0, 0);
        } else {
            CutIn_New(arg0, 1);
        }
    }
    if (FileLoader_Request(Engine_GetFiles(), 0x64A) != 0) {
        MatchState_NextStep(arg0 + 0x3A70);
    }
}

/* Starts the best plays, with a comment. */
void MatchState_StartHighlights(u8 *arg0) {
    extern s32 CutIn_IsLoaded(void *);
    extern s32 FileLoader_IsLoaded(void *, s32);
    extern void Replay_Play(void *, s32);
    extern void CommentaryTask_CallHighlights(void *);
    if (MatchState_GetCutIns() != 0 && CutIn_IsLoaded(MatchState_GetCutIns()) == 0) {
        return;
    }
    if (FileLoader_IsLoaded(Engine_GetFiles(), 0x64A) == 0) {
        return;
    }
    if (Replay_Get() != 0) {
        Replay_Play(Replay_Get(), 2);
    }
    if (CommentaryTask_Get() != 0) {
        CommentaryTask_CallHighlights(CommentaryTask_Get());
    }
    MatchState_NextStep(arg0 + 0x3A70);
}

extern void FileLoader_Release(void *, s32);
/* Waits for the best plays to end and goes to the result. */
void MatchState_WaitHighlights(void *self) {
    void *p = Replay_Get();
    s32 flag = 0;
    u8 *arg0 = self;
    if (p != 0 && Replay_IsIdle((s32)p) != 0) {
        flag = 1;
    }
    if (p == 0 || flag != 0) {
        lbl_1_bss_1E138[0] = 0;
        FileLoader_Release(Engine_GetFiles(), 0x64A);
        if (*(u8 *)(*(s32 *)(gMatch + 0x20000 - 0x6110) + 0x803)
            != *(u8 *)(*(s32 *)(gMatch + 0x20000 - 0x610C) + 0x803)) {
            MatchState_SetLevelStep((s32 *)(arg0 + 0x3A70), 0, 0xD);
        } else {
            MatchState_FinishMatch(arg0);
            MatchState_NextStep(arg0 + 0x3A70);
        }
    }
}

void RecordScene_Close(void);
void fn_1_2F63B0(void) {
}

#pragma use_lmw_stmw on
#pragma pool_data on
void MatchState_OpenResult(u8 *arg0);
void MatchState_WaitResult(u8 *arg0);
void MatchState_UpdateResult(u8 *arg0);
void MatchState_ReturnToHighlights(u8 *arg0);
void MatchState_CloseResult(u8 *arg0);
void fn_1_2F67E0(void);
#pragma push
#pragma use_lmw_stmw on
#pragma pool_data on
#pragma dont_reuse_strings on
typedef struct Step_2F63B4 { V12D v; char *label; } Step_2F63B4;
Step_2F63B4 lbl_1_data_120520[6] = {
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
};
V12D lbl_1_data_120580 = { 0, -1, (s32)MatchState_OpenResult };
V12D lbl_1_data_12058C = { 0, -1, (s32)MatchState_WaitResult };
V12D lbl_1_data_120598 = { 0, -1, (s32)MatchState_UpdateResult };
V12D lbl_1_data_1205A4 = { 0, -1, (s32)MatchState_ReturnToHighlights };
V12D lbl_1_data_1205B0 = { 0, -1, (s32)MatchState_CloseResult };
V12D lbl_1_data_1205BC = { 0, -1, (s32)fn_1_2F67E0 };
/* Runs the last picture of the match, with the ballpark and the result, until a button is pressed. */
void MatchState_RunResult(u8 *arg0) {
    if (!lbl_1_bss_11F55) {
        lbl_1_data_120520[0].v = lbl_1_data_120580;
        lbl_1_data_120520[1].v = lbl_1_data_12058C;
        lbl_1_data_120520[2].v = lbl_1_data_120598;
        lbl_1_data_120520[3].v = lbl_1_data_1205A4;
        lbl_1_data_120520[4].v = lbl_1_data_1205B0;
        lbl_1_data_120520[5].v = lbl_1_data_1205BC;
        lbl_1_bss_11F55 = 1;
    }
    MatchState_RunLevel((s32 *)(arg0 + 0x3a70), (s32)lbl_1_data_120520, 6);
    if (MatchState_IsInnerOver(arg0 + 0x3a70, 6) != 0) {
        MatchState_SetStep((s32 *)(arg0 + 0x3a70), 0);
    }
}
#pragma pop
#pragma pool_data reset
#pragma use_lmw_stmw reset

/* Opens the last picture of the match. */
void MatchState_OpenResult(u8 *arg0) {
    if (MatchState_GetResultScene() == 0) {
        ResultScene_Open(Stadium_Get());
    }
    if (arg0[0x67] != 0) {
        arg0[0x67] = 0;
    }
    MatchState_NextStep(arg0 + 0x3A70);
}

extern void* lbl_1_bss_12078[];
#pragma dont_inline on
/* Gives the scene with the last picture of the match. */
void* MatchState_GetResultScene(void) { return lbl_1_bss_12078[0]; }
#pragma dont_inline reset

/* Waits until that picture is shown, with the last comments. */
void MatchState_WaitResult(u8 *arg0) {
    extern void CommentaryTask_CallResultScreen(void *);
    extern void fn_1_26EA5C(void *);
    extern void CommentaryTask_CallClosing(void *);
    if (Fade_IsRunning() == 0) {
        if (FieldScene_GetState(MatchState_GetResultScene()) == 5) {
            if (CommentaryTask_Get() != 0) {
                CommentaryTask_CallResultScreen(CommentaryTask_Get());
                fn_1_26EA5C(CommentaryTask_Get());
                CommentaryTask_CallClosing(CommentaryTask_Get());
            }
            MatchState_NextStep(arg0 + 0x3A70);
        }
    }
}

#pragma dont_inline on
/* Waits for a button: go on, or see the best plays again. */
void MatchState_UpdateResult(u8 *arg0) {
    extern s8 *gGameState;
    extern void Screen_StartFadeOut(s32);
    s32 result = 0;
    s32 mask;

    if ((*(u32 *)((u8 *)Input_GetPad(0) + 0x14) & 0x3C1) != 0 || (*(u32 *)((u8 *)Input_GetPad(1) + 0x14) & 0x3C1) != 0) {
        result = 1;
    }
    if (*(u8 *)(gGameState + 0x2B8) == 0 || *(u8 *)(gGameState + 0x2B9) == 0) {
        if ((*(u32 *)((u8 *)Input_GetPad(0) + 0x14) & 4) != 0 || (*(u32 *)((u8 *)Input_GetPad(1) + 0x14) & 4) != 0) {
            result = 1;
        }
    }
    if (result != 0) {
        MatchState_SetStep((s32 *)(arg0 + 0x3A70), 4);
        Screen_StartFadeOut(0xC);
        return;
    }
    if (Replay_Get() != 0 && Replay_HasHighlights(Replay_Get()) == 0) {
        return;
    }
    mask = 0x14;
    switch (*(u8 *)(gGameState + 0x2B8)) {
    case 3:
        mask = 4;
        break;
    case 1:
        mask = 4;
        break;
    case 2:
        mask = 4;
        break;
    case 0:
        mask = 0x10;
        break;
    }
    if ((mask & *(u32 *)((u8 *)Input_GetPad(0) + 0x14)) != 0 || (mask & *(u32 *)((u8 *)Input_GetPad(1) + 0x14)) != 0) {
        if (Replay_Get() != 0) {
            MatchState_SetStep((s32 *)(arg0 + 0x3A70), 3);
            Screen_StartFadeOut(0xC);
        }
    }
}
#pragma dont_inline reset
extern s32 lbl_1_bss_1E138[2];
s32 Fade_IsRunning(void);
void ResultScene_Close(void);
#pragma dont_inline on
/* Closes the result and shows the best plays again. */
void MatchState_ReturnToHighlights(u8 *arg0)
{
    if (Fade_IsRunning() == 0) {
        if (MatchState_GetResultScene() != 0) {
            ResultScene_Close();
        }
        lbl_1_bss_1E138[0] = 0;
        MatchState_SetLevelStep((s32 *)(arg0 + 0x3a70), 0, 0xc);
    }
}

/* Closes the result and the match. */
void MatchState_CloseResult(u8 *arg0)
{
    s32 Fade_IsRunning(void);
    void ResultScene_Close(void);
    void MatchState_FinishMatch(void *);
    if (Fade_IsRunning() == 0) {
        if (MatchState_GetResultScene() != 0) {
            ResultScene_Close();
        }
        MatchState_FinishMatch(arg0);
        MatchState_NextStep(arg0 + 0x3a70);
    }
}
#pragma dont_inline reset

void fn_1_2F67E0(void) {
}

extern s8 lbl_1_bss_11F56;
#pragma use_lmw_stmw on
void MatchState_FadeOutSpareScene(u8 *arg0);
void MatchState_OpenSpareScene(u8 *arg0);
void MatchState_WaitSpareScene(u8 *arg0);
void MatchState_EndSpareScene(u8 *arg0);
#pragma push
#pragma use_lmw_stmw on
#pragma pool_data on
#pragma dont_reuse_strings on
typedef struct Step_2F67E4 { V12D v; char *label; } Step_2F67E4;
Step_2F67E4 lbl_1_data_1205D8[4] = {
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
};
V12D lbl_1_data_120618 = { 0, -1, (s32)MatchState_FadeOutSpareScene };
V12D lbl_1_data_120624 = { 0, -1, (s32)MatchState_OpenSpareScene };
V12D lbl_1_data_120630 = { 0, -1, (s32)MatchState_WaitSpareScene };
V12D lbl_1_data_12063C = { 0, -1, (s32)MatchState_EndSpareScene };
/* Runs a scene that the finished game never shows. */
void MatchState_RunSpareScene(u8 *arg0) {
    if (!lbl_1_bss_11F56) {
        lbl_1_data_1205D8[0].v = lbl_1_data_120618;
        lbl_1_data_1205D8[1].v = lbl_1_data_120624;
        lbl_1_data_1205D8[2].v = lbl_1_data_120630;
        lbl_1_data_1205D8[3].v = lbl_1_data_12063C;
        lbl_1_bss_11F56 = 1;
    }
    MatchState_RunLevel((s32 *)(arg0 + 0x3a70), (s32)lbl_1_data_1205D8, 4);
}
#pragma pop
#pragma use_lmw_stmw reset
/* Covers the picture before the unused scene. */
void MatchState_FadeOutSpareScene(u8 *arg0)
{
    void Fade_CoverWith(int, int, int, int);
    Fade_CoverWith(10, 0, 0, 0);
    MatchState_NextStep(arg0 + 0x3a70);
}

/* Opens the unused scene. */
void MatchState_OpenSpareScene(u8 *arg0)
{
    s32 Fade_IsRunning(void);
    void AtBat_CloseScene(void);
    void PlayTask_Close(void);
    void SpareScene_Open(void *, s32);
    if (Fade_IsRunning() == 0) {
        AtBat_CloseScene();
        PlayTask_Close();
        SpareScene_Open(arg0, 0);
        MatchState_NextStep(arg0 + 0x3a70);
    }
}

#pragma dont_inline on
/* Waits until the unused scene ends. */
void MatchState_WaitSpareScene(u8 *arg0) {
    void SpareScene_Close(void);
    MatchState_GetSpareScene();
    if (FieldScene_IsOver() != 0) {
        SpareScene_Close();
        MatchState_NextStep(arg0 + 0x3A70);
    }
}

void* MatchState_GetSpareScene(void);
extern void* lbl_1_bss_1E0A8[];
/* Gives the unused scene. */
void* MatchState_GetSpareScene(void) { return lbl_1_bss_1E0A8[0]; }

/* Goes back to the at-bat after the unused scene. */
void MatchState_EndSpareScene(u8 *arg0)
{
    void MatchState_SetStep(s32 *, s32);
    MatchState_SetLevelStep((s32 *)(arg0 + 0x3a70), 0, 4);
    MatchState_SetStep((s32 *)(arg0 + 0x3a70), 9);
}

#pragma use_lmw_stmw on
void MatchState_FadeOutWalkedInRun(u8 *arg0);
void MatchState_OpenWalkedInRunScene(u8 *arg0);
void MatchState_WaitWalkedInRunScene(u8 *arg0);
void MatchState_EndWalkedInRun(u8 *arg0);
#pragma push
#pragma use_lmw_stmw on
#pragma pool_data on
#pragma dont_reuse_strings on
typedef struct Step_2F69D4 { V12D v; char *label; } Step_2F69D4;
Step_2F69D4 lbl_1_data_120658[4] = {
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
};
V12D lbl_1_data_120698 = { 0, -1, (s32)MatchState_FadeOutWalkedInRun };
V12D lbl_1_data_1206A4 = { 0, -1, (s32)MatchState_OpenWalkedInRunScene };
V12D lbl_1_data_1206B0 = { 0, -1, (s32)MatchState_WaitWalkedInRunScene };
V12D lbl_1_data_1206BC = { 0, -1, (s32)MatchState_EndWalkedInRun };
/* Runs the scene in which a walk with the bases loaded brings in a run. */
void MatchState_RunWalkedInRun(u8 *arg0) {
    if (!lbl_1_bss_11F57) {
        lbl_1_data_120658[0].v = lbl_1_data_120698;
        lbl_1_data_120658[1].v = lbl_1_data_1206A4;
        lbl_1_data_120658[2].v = lbl_1_data_1206B0;
        lbl_1_data_120658[3].v = lbl_1_data_1206BC;
        lbl_1_bss_11F57 = 1;
    }
    MatchState_RunLevel((s32 *)(arg0 + 0x3a70), (s32)lbl_1_data_120658, 4);
}
#pragma pop
/* Closes the recording and covers the picture. */
void MatchState_FadeOutWalkedInRun(u8 *arg0)
{
    void Replay_DecideToShow(void *);
    if (Replay_Get() != 0) {
        Replay_StopRecording(Replay_Get());
        Replay_DecideToShow(Replay_Get());
    }
    Fade_CoverWith(10, 0, 0, 0);
    MatchState_NextStep(arg0 + 0x3a70);
}

/* Opens the scene of the run that walks in. */
void MatchState_OpenWalkedInRunScene(u8 *arg0)
{
    s32 Fade_IsRunning(void);
    void AtBat_CloseScene(void);
    void PlayTask_Close(void);
    void WalkedInRunScene_Open(void *, s32);
    if (Fade_IsRunning() == 0) {
        AtBat_CloseScene();
        PlayTask_Close();
        WalkedInRunScene_Open(arg0, 0);
        MatchState_NextStep(arg0 + 0x3a70);
    }
}

/* Waits until that scene ends. */
void MatchState_WaitWalkedInRunScene(u8 *arg0) {
    void WalkedInRunScene_Close(void);
    MatchState_GetWalkedInRunScene();
    if (FieldScene_IsOver() != 0) {
        WalkedInRunScene_Close();
        MatchState_NextStep(arg0 + 0x3A70);
    }
}

void* MatchState_GetWalkedInRunScene(void);
extern void* lbl_1_bss_1E0B0[];
/* Gives the scene of the run that walks in. */
void* MatchState_GetWalkedInRunScene(void) { return lbl_1_bss_1E0B0[0]; }

/* Moves the runners and goes on with the match. */
void MatchState_EndWalkedInRun(u8 *arg0) {
    Bases_AdvanceForced();
    Match_FinishPlay();
    MatchState_SetLevelStep((s32 *)(arg0 + 0x3A70), 0, 4);
    if (Match_ShouldHandOver() != 0) {
        if (Match_CheckInningEnd() == 3) {
            *(s32 *)(arg0 + 0x4C) = 0xC;
            MatchState_SetStep((s32 *)(arg0 + 0x3A70), 0xD);
        } else {
            *(s32 *)(arg0 + 0x4C) = 0xB;
            MatchState_SetStep((s32 *)(arg0 + 0x3A70), 0xD);
        }
    } else if (Injury_FindInTeams() == 1 || Injury_FindOnField() == 1) {
        gMatch[0x2B] = 1;
        *(s32 *)(arg0 + 0x4C) = 3;
        MatchState_SetStep((s32 *)(arg0 + 0x3A70), 0xD);
    } else {
        MatchState_SetStep((s32 *)(arg0 + 0x3A70), 9);
    }
}

extern s8 lbl_1_bss_11F58;
#pragma use_lmw_stmw on
void MatchState_FadeOutRecordScene(s32 arg0);
void MatchState_OpenRecordScene(u8 *arg0);
void MatchState_WaitRecordScene(u8 *arg0);
void MatchState_EndRecordScene(u8 *arg0);
#pragma push
#pragma use_lmw_stmw on
#pragma pool_data on
#pragma dont_reuse_strings on
typedef struct Step_2F6C78 { V12D v; char *label; } Step_2F6C78;
Step_2F6C78 lbl_1_data_1206D8[4] = {
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
};
V12D lbl_1_data_120718 = { 0, -1, (s32)MatchState_FadeOutRecordScene };
V12D lbl_1_data_120724 = { 0, -1, (s32)MatchState_OpenRecordScene };
V12D lbl_1_data_120730 = { 0, -1, (s32)MatchState_WaitRecordScene };
V12D lbl_1_data_12073C = { 0, -1, (s32)MatchState_EndRecordScene };
/* Runs the scene that tells of a record or milestone. */
void MatchState_RunRecordScene(u8 *arg0) {
    if (!lbl_1_bss_11F58) {
        lbl_1_data_1206D8[0].v = lbl_1_data_120718;
        lbl_1_data_1206D8[1].v = lbl_1_data_120724;
        lbl_1_data_1206D8[2].v = lbl_1_data_120730;
        lbl_1_data_1206D8[3].v = lbl_1_data_12073C;
        lbl_1_bss_11F58 = 1;
    }
    MatchState_RunLevel((s32 *)(arg0 + 0x3a70), (s32)lbl_1_data_1206D8, 4);
}
#pragma pop
/* Closes the recording and covers the picture. */
void MatchState_FadeOutRecordScene(s32 arg0) {
    if (Replay_Get() != 0) {
        Replay_StopRecording(Replay_Get());
    }
    Fade_CoverWith(10, 0, 0, 0);
    MatchState_NextStep((void *)(arg0 + 0x3a70));
}

/* Opens the scene of the record. */
void MatchState_OpenRecordScene(u8 *arg0)
{
    s32 Fade_IsRunning(void);
    void AtBat_CloseScene(void);
    void PlayTask_Close(void);
    void RecordScene_Open(void *, s32);
    if (Fade_IsRunning() == 0) {
        AtBat_CloseScene();
        PlayTask_Close();
        RecordScene_Open(arg0, 0);
        MatchState_NextStep(arg0 + 0x3a70);
    }
}

/* Waits until the scene of the record ends. */
void MatchState_WaitRecordScene(u8 *arg0) {
    extern void *MatchState_GetRecordScene(void);
    MatchState_GetRecordScene();
    if (FieldScene_IsOver() != 0) {
        RecordScene_Close();
        MatchState_NextStep(arg0 + 0x3A70);
    }
}

void* MatchState_GetRecordScene(void);
extern void* gRecordScene[];
/* Gives the scene of the record. */
void* MatchState_GetRecordScene(void) { return gRecordScene[0]; }

extern u8 Match_ShouldHandOver(void);
extern u8 Injury_FindInTeams(void);
extern u8 Injury_FindOnField(void);
extern s32 Match_CheckInningEnd();
extern void MatchState_SetLevelStep(s32 *, s32, s32);
/* After the record goes on with the match: next batter, change of sides or end. */
void MatchState_EndRecordScene(u8 *arg0) {
    MatchState_SetLevelStep((s32 *)(arg0 + 0x3A70), 0, 4);
    if (Match_ShouldHandOver() != 0) {
        if (Match_CheckInningEnd() == 3) {
            *(s32 *)(arg0 + 0x4C) = 0xC;
            MatchState_SetStep((s32 *)(arg0 + 0x3A70), 0xD);
        } else {
            *(s32 *)(arg0 + 0x4C) = 0xB;
            MatchState_SetStep((s32 *)(arg0 + 0x3A70), 0xD);
        }
        return;
    }
    switch (Match_CheckInningEnd()) {
    case 1:
        *(s32 *)(arg0 + 0x4C) = 4;
        MatchState_SetStep((s32 *)(arg0 + 0x3A70), 0xD);
        break;
    case 2:
        *(s32 *)(arg0 + 0x4C) = 5;
        MatchState_SetStep((s32 *)(arg0 + 0x3A70), 0xD);
        break;
    default:
        if (Injury_FindInTeams() == 1 || Injury_FindOnField() == 1) {
            gMatch[0x2B] = 1;
            *(s32 *)(arg0 + 0x4C) = 3;
            MatchState_SetStep((s32 *)(arg0 + 0x3A70), 0xD);
        } else {
            MatchState_SetStep((s32 *)(arg0 + 0x3A70), 9);
        }
        break;
    }
}

/* Prepares the counters of states and steps. */
void MatchState_CreateSteps(s32 *arg0) {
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

/* Takes apart the counters of states and steps. */
s32 MatchState_DestroySteps(s32 arg0, s32 arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void fn_1_2F6FD8(int* arg0, int arg1) { *arg0 = arg1; }

/* Goes to a given step of the present level. */
void MatchState_SetStep(s32 *p, s32 val)
{
    s32 i;

    p[p[4] + 1] = val;
    for (i = p[4] + 1; i < 3; i++) {
        p[i + 1] = 0;
    }
}

/* Goes to the next step of the present level. */
void MatchState_NextStep(void *arg0) {
    s32 *p = arg0;
    s32 i;
    p[p[4] + 1]++;
    for (i = p[4] + 1; i < 3; i++) {
        p[i + 1] = 0;
    }
}

/* Goes to a given step of a given level; level 0 is the state of the match. */
void MatchState_SetLevelStep(s32 *arg0, s32 arg1, s32 arg2) {
    s32 i;
    arg0[arg1 + 1] = arg2;
    for (i = arg1 + 1; i < 3; i++) {
        arg0[i + 1] = 0;
    }
}

/* Tells the step of a given level. */
s32 MatchState_GetLevelStep(s32 *arg0, s32 arg1) {
    return arg0[arg1 + 1];
}

#pragma cplusplus on
extern "C" void __ptmf_scall(s32, void *);
/* Runs the present step of one level of the match's stages. */
extern "C" void MatchState_RunLevel(s32 *p, s32 arg1, s32 arg2) {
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

#pragma dont_inline on
#pragma cplusplus on
extern "C" s32 MatchState_GetStep(void *arg0);
/* Goes to the next step and runs it in the same frame. */
extern "C" void MatchState_RunNextStep(void *p) {
    SeqSm41D334 *arg0 = (SeqSm41D334 *)p;
    s32 v;
    MatchState_NextStep(p);
    v = MatchState_GetStep(p);
    (arg0->owner->*(arg0->steps[arg0->index][v].fn))();
}
#pragma cplusplus reset
#pragma dont_inline reset

/* Tells whether the steps inside this one have reached the last. */
s32 MatchState_IsInnerOver(void *arg0, s32 arg1) {
    s32 MatchState_HasStepChanged(void *);
    s32 MatchState_GetInnerStep(void *);
    if (MatchState_HasStepChanged(arg0) != 0 || arg1 - 1 != MatchState_GetInnerStep(arg0)) {
        return 0;
    }
    return 1;
}

void *Memory_New(u32);
void *PracticeState_Create(s32);
void *Task_Start(void *, void *, s32);
/* Tells the step of the present level. */
s32 MatchState_GetStep(void *arg0) {
    return ((s32 *)((u8 *)arg0 + 4))[M2C_FIELD(arg0, s32 *, 0x10)];
}

/* Tells the step of the level inside. */
s32 MatchState_GetInnerStep(void *arg0) {
    u32 i = M2C_FIELD(arg0, s32 *, 0x10) + 1;
    return ((s32 *)((u8 *)arg0 + 4))[i];
}

#pragma push
#pragma optimize_for_size on
/* Tells whether a step was changed during this frame. */
s32 MatchState_HasStepChanged(void *arg0) {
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
#pragma pop

extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);
const f32 lbl_1_rodata_25EE8[2] = { 1.0f, 0.0f };
void *lbl_1_data_120748[10] = {
    0, 0, (void *)MatchState_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)MatchState_Update,
    (void *)MatchState_Release, (void *)MatchState_Init, (void *)fn_1_2F0CA4, (void *)MatchState_ChooseAfterMatch
};
s8 lbl_1_bss_11F58;
s8 lbl_1_bss_11F57;
s8 lbl_1_bss_11F56;
s8 lbl_1_bss_11F55;
s8 lbl_1_bss_11F54;
s8 lbl_1_bss_11F53;
s8 lbl_1_bss_11F52;
s8 lbl_1_bss_11F51;
s8 lbl_1_bss_11F50;
s8 lbl_1_bss_11F4F;
s8 lbl_1_bss_11F4E;
s8 lbl_1_bss_11F4D;
s8 lbl_1_bss_11F4C;
s8 lbl_1_bss_11F4B;
s8 lbl_1_bss_11F4A;
s8 lbl_1_bss_11F49;
s8 lbl_1_bss_11F48;
