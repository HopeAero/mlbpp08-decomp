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
    void* vtable;
    s32 unk4;
    u8 unk8[12];
    s32 unk14;
    u8 unk18[92];
    void* unk74;
} Unk8003E330;

extern u8 lbl_1_data_73D60[248];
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

#pragma fp_contract reset
#pragma ppc_iro_level reset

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

#pragma inline_depth(smart)
#pragma dont_inline reset
#undef I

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

#undef I
#undef B
#undef W
#pragma dont_inline reset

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
    s32 player;
    s16 page;
    s16 nextPage;
    s32 cursor;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} S2E8C38;
extern S2E8C38 *gMyDataSession;

void *MyDataSession_Create(void) {
    if (gMyDataSession != 0) {
        return gMyDataSession;
    }
    gMyDataSession = Memory_New(0x18);
    if (gMyDataSession != 0) {
        gMyDataSession->player = 0;
        gMyDataSession->page = 0;
        gMyDataSession->nextPage = 0;
        gMyDataSession->cursor = 0;
        gMyDataSession->unkC = 0;
        gMyDataSession->unk10 = 0;
        gMyDataSession->unk14 = 0;
    }
    return gMyDataSession;
}

void MyDataSession_Destroy(void) {
    if (gMyDataSession != 0) {
        if (gMyDataSession != 0) {
            Memory_Delete(gMyDataSession);
        }
    }
    gMyDataSession = 0;
}

void* MyDataSession_Get(void);
void* MyDataSession_Get(void) { return gMyDataSession; }

void IntroModels_Construct(s32 *arg0) {
    *arg0 = 0;
}

extern void *RecordedModel_Destroy(void *, s32);
extern s32 RecordedModel_Advance(void *);
#pragma use_lmw_stmw on
void *IntroModels_Destroy(void *arg0, s32 arg1) {
    s32 i;
    if (arg0 != 0) {
        if (*(void ***)arg0 != 0) {
            for (i = 0; i < *(s32 *)((u8 *)arg0 + 4); i++) {
                if ((*(void ***)arg0)[i] != 0) {
                    RecordedModel_Destroy((*(void ***)arg0)[i], 1);
                    (*(void ***)arg0)[i] = 0;
                }
            }
            if (*(void ***)arg0 != 0) {
                Memory_DeleteArray(*(void ***)arg0);
                *(void ***)arg0 = 0;
            }
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma use_lmw_stmw reset
#pragma ppc_iro_level 1
#pragma fp_contract off
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V2E8DCC;
typedef struct Vt2E8DCC { void *a; void *b; void (*release)(void *); } Vt2E8DCC;
typedef struct { Vt2E8DCC *vt; } Ref2E8DCC;
typedef struct { void *x0; u8 pad4[0x5C]; f32 pos[4]; f32 x70; } P2E8DCC;
typedef struct { void **arr; s32 n; } S2E8DCC;
#pragma dont_inline off
#pragma auto_inline on
#pragma cplusplus on
struct R2E8DCC { virtual void release(); };
static inline void rel_2E8DCC(void *o) { if (o) ((R2E8DCC *)o)->release(); }
#pragma cplusplus reset
extern void *RecordedModel_Create(void *);
extern void RecordedModel_Start(void *, s32);
extern void RecordedModel_AttachTo(void *, s32);
extern void RecordedModel_SetVisible(void *, s32);
extern void RecordedModel_Load(void *, s32, s32, s32, s32, s32);
extern void ModelNode_SetRenderState(void *, void *);
extern Ref2E8DCC *RenderState_Create(void);
extern void RenderState_SetBlend(void *, s32);
extern void RenderState_SetAlphaTest(void *, s32);
extern void RenderState_SetAlphaCompare(void *, s32);
extern void RenderState_SetAlphaReference(void *, f32);
extern void RenderState_SetCulling(void *, s32);
extern void **Memory_NewArray(u32);

void IntroModels_Load(S2E8DCC *self, s32 arg1) {
    f32 dx;
    f32 dy;
    s32 i;
    s32 j;
    P2E8DCC *p;

    self->n = 4;
    self->arr = Memory_NewArray(0x10);
    for (j = 0; j < self->n; j++) {
        self->arr[j] = 0;
    }
    dx = 150.0f;
    dy = 180.0f;
    for (i = 0; i < self->n; i++) {
        Ref2E8DCC *o;
        V2E8DCC v;
        p = (P2E8DCC *)Memory_New(0x80);
        if (p != 0) {
            p = (P2E8DCC *)RecordedModel_Create(p);
        }
        RecordedModel_Load(p, 0xB82, 0x40000020, 0xB82, 0x40033B44, 1);
        o = RenderState_Create();
        RenderState_SetCulling(o, 0);
        RenderState_SetBlend(o, 0);
        RenderState_SetAlphaTest(o, 1);
        RenderState_SetAlphaCompare(o, 4);
        RenderState_SetAlphaReference(o, 0.5f);
        ModelNode_SetRenderState(p->x0, o);
        rel_2E8DCC(o);
        RecordedModel_AttachTo(p, arg1);
        RecordedModel_Start(p, 0);
        RecordedModel_SetVisible(p, 1);
        p->x70 = 0.0f;
        v.x = v.y = v.z = 0.0f;
        v.w = 1.0f;
        if (!(i % 2)) {
            V2E8DCC t;
            t.x = -100.0f + -1.0f * (dx * (f32)((i + 2) / 2 - 1));
            t.y = 0.0f;
            t.z = 0.5f * ((-dy * (f32)(i + 2)) / 2.0f);
            t.w = 1.0f;
            v.x = t.x;
            v.y = t.y;
            v.z = t.z;
            v.w = t.w;
        } else {
            V2E8DCC t;
            t.x = 100.0f + dx * (f32)((i + 1) / 2 - 1);
            t.y = 0.0f;
            t.z = 0.5f * ((-dy * (f32)(i + 1)) / 2.0f);
            t.w = 1.0f;
            v.x = t.x;
            v.y = t.y;
            v.z = t.z;
            v.w = t.w;
        }
        p->pos[0] = v.x;
        p->pos[1] = v.y;
        p->pos[2] = v.z;
        p->pos[3] = v.w;
        self->arr[i] = p;
    }
}
#pragma fp_contract reset
#pragma ppc_iro_level reset
#pragma auto_inline reset
#pragma dont_inline reset

s32 IntroModels_Update(void *arg0) {
    s32 i;
    for (i = 0; i < *(s32 *)((u8 *)arg0 + 4); i++) {
        RecordedModel_Advance((*(void ***)arg0)[i]);
    }
    return 1;
}

void* LifeDebutScene_Get(void);
extern void* gLifeDebutScene[];
void* LifeDebutScene_Get(void) { return gLifeDebutScene[0]; }

extern void *PlayerTable_GetById();
u16 PlayerTable_GetId(void) { return *(u16 *)PlayerTable_GetById(); }

void *PlayerTable_GetSavedName(void) { return (char *)(PlayerTable_GetById()) + 2; }

void *PlayerTable_GetFirstName(void) { return (char *)(PlayerTable_GetById()) + 0x32; }

void *PlayerTable_GetLastName(void) { return (char *)(PlayerTable_GetById()) + 0x16; }

int PlayerTable_GetRecordTeam(void *arg0) {
    return (*(u32 *)((u8 *)PlayerTable_GetById() + 0x50) >> 19) & 0xFF;
}

u32 PlayerTable_GetUniformNumber(void) {
    return (*(u32 *)((u8 *)PlayerTable_GetById() + 0x50) >> 7) & 0xFFF;
}

void PlayerTable_SetUniformNumber(void *arg0, u32 arg1) {
    ((struct { u8 pad[0x50]; u32 a : 13; u32 b : 12; u32 c : 7; } *)PlayerTable_GetById())->b = arg1;
}

u32 PlayerTable_GetBattingForm(void) {
    return (*(u32 *)((u8 *)PlayerTable_GetById() + 0x5C) >> 19) & 0x1FF;
}

u32 PlayerTable_GetPitchingForm(void) {
    return (*(u32 *)((u8 *)PlayerTable_GetById() + 0x5C) >> 10) & 0x1FF;
}

/* Tells the main position of a player by his number. */
u32 PlayerTable_GetMainPosition(void) {
    return (*(u32 *)((u8 *)PlayerTable_GetById() + 0x5C) >> 6) & 0xF;
}

void PlayerTable_SetMainPosition(void *arg0, u32 arg1) {
    struct { u8 pad[0x5C]; u32 a : 22; u32 b : 4; u32 c : 6; } *p = PlayerTable_GetById();
    if (arg1 < 1) {
        arg1 = 1;
    }
    if ((u8)arg1 > 10) {
        arg1 = 10;
    }
    p->b = arg1;
}

extern void *PlayerTable_GetById();
extern void PackedPlayer_GetAptitude(void*, s32);
void PlayerTable_GetAptitude(s32 arg0, s32 arg1) {
    PackedPlayer_GetAptitude(PlayerTable_GetById(), arg1);
}

extern void *PlayerTable_GetById();
extern void PackedPlayer_GetRoleAptitude(void*, s32);
void PlayerTable_GetRoleAptitude(s32 arg0, s32 arg1) {
    PackedPlayer_GetRoleAptitude(PlayerTable_GetById(), arg1);
}

u32 PlayerTable_GetBattingSide(void) {
    return (*(u32 *)((u8 *)PlayerTable_GetById() + 0x68) >> 16) & 3;
}

void PlayerTable_SetBattingSide(void *arg0, u32 arg1) {
    struct { u8 pad[0x68]; u32 a : 14; u32 b : 2; u32 c : 2; s32 d : 2; } *p = PlayerTable_GetById();
    if (arg1 > 2) arg1 = 2;
    p->b = arg1;
}

u32 PlayerTable_GetThrowingHand(void) {
    return ((struct { u8 pad[0x68]; u32 a : 14; u32 b : 2; u32 c : 2; s32 d : 3; } *)PlayerTable_GetById())->c;
}

void PlayerTable_SetThrowingHand(void *arg0, u32 arg1) {
    struct { u8 pad[0x68]; u32 a : 14; u32 b : 2; u32 c : 2; s32 d : 2; } *p = PlayerTable_GetById();
    if (arg1 > 2) arg1 = 2;
    p->c = arg1;
}

/* Gives how easily the player gets hurt, given his number. */
s8 PlayerTable_GetInjuryTrait(void) {
    return ((struct { u8 pad[0x68]; u32 a : 14; u32 b : 2; u32 c : 2; s32 d : 2; } *)PlayerTable_GetById())->d;
}

u32 PlayerTable_GetTrajectory(void) {
    struct { u8 pad[0x68]; u32 a : 20; u32 b : 3; u32 c : 4; u32 d : 5; } *p = PlayerTable_GetById();
    return p->b;
}

void PlayerTable_SetTrajectory(void *arg0, u32 arg1) {
    struct { u8 pad[0x68]; u32 a : 20; u32 b : 3; u32 c : 4; u32 d : 5; } *p = PlayerTable_GetById();
    if (arg1 > 3) {
        arg1 = 3;
    }
    p->b = arg1;
}

u32 PlayerTable_GetContact(void) {
    struct { u8 pad[0x68]; u32 a : 20; u32 b : 3; u32 c : 4; u32 d : 5; } *p = PlayerTable_GetById();
    return p->c;
}

void PlayerTable_SetContact(void *arg0, u32 arg1) {
    struct { u8 pad[0x68]; u32 a : 20; u32 b : 3; u32 c : 4; u32 d : 5; } *p = PlayerTable_GetById();
    if (arg1 < 1) {
        arg1 = 1;
    }
    if ((u8)arg1 > 15) {
        arg1 = 15;
    }
    p->c = arg1;
}

u32 PlayerTable_GetPower(void) {
    struct { u8 pad[0x6C]; u32 a : 8; u32 b : 4; u32 c : 20; } *p = PlayerTable_GetById();
    return p->a;
}

void PlayerTable_SetPower(void *arg0, u32 arg1) {
    struct { u8 pad[0x6C]; u32 a : 8; u32 b : 4; u32 c : 20; } *p = PlayerTable_GetById();
    p->a = arg1;
}

u32 PlayerTable_GetRunSpeed(void) {
    struct { u8 pad[0x6C]; u32 a : 8; u32 b : 4; u32 c : 20; } *p = PlayerTable_GetById();
    return p->b;
}

void PlayerTable_SetRunSpeed(void *arg0, u32 arg1) {
    struct { u8 pad[0x6C]; u32 a : 8; u32 b : 4; u32 c : 20; } *p = PlayerTable_GetById();
    if (arg1 < 1) {
        arg1 = 1;
    }
    if ((u8)arg1 > 15) {
        arg1 = 15;
    }
    p->b = arg1;
}

u32 PlayerTable_GetArmStrength(void) {
    struct { u8 pad[0x6C]; u32 a : 12; u32 b : 4; u32 c : 16; } *p = PlayerTable_GetById();
    return p->b;
}

void PlayerTable_SetArmStrength(void *arg0, u32 arg1) {
    struct { u8 pad[0x6C]; u32 a : 12; u32 b : 4; u32 c : 16; } *p = PlayerTable_GetById();
    if (arg1 < 1) {
        arg1 = 1;
    }
    if ((u8)arg1 > 15) {
        arg1 = 15;
    }
    p->b = arg1;
}

u32 PlayerTable_GetFielding(void) {
    struct { u8 pad[0x6C]; u32 a : 16; u32 b : 4; u32 c : 12; } *p = PlayerTable_GetById();
    return p->b;
}

void PlayerTable_SetFielding(void *arg0, u32 arg1) {
    struct { u8 pad[0x6C]; u32 a : 16; u32 b : 4; u32 c : 12; } *p = PlayerTable_GetById();
    if (arg1 < 1) {
        arg1 = 1;
    }
    if ((u8)arg1 > 15) {
        arg1 = 15;
    }
    p->b = arg1;
}

u32 PlayerTable_GetErrorResistance(void) {
    struct { u8 pad[0x6C]; u32 a : 20; u32 b : 4; s32 c : 2; s32 d : 3; u32 e : 3; } *p = PlayerTable_GetById();
    return p->b;
}

void PlayerTable_SetErrorResistance(void *arg0, u32 arg1) {
    struct { u8 pad[0x6C]; u32 a : 20; u32 b : 4; s32 c : 2; s32 d : 3; u32 e : 3; } *p = PlayerTable_GetById();
    if (arg1 < 1) {
        arg1 = 1;
    }
    if ((u8)arg1 > 15) {
        arg1 = 15;
    }
    p->b = arg1;
}

/* Tells how much the condition changes what the player does, given his number. */
s8 PlayerTable_GetConsistencyTrait(void) {
    struct { u8 pad[0x6C]; u32 a : 20; u32 b : 4; s32 c : 2; s32 d : 3; u32 e : 3; } *p = PlayerTable_GetById();
    return p->c;
}

/* Tells how the player does against left-handers, given his number. */
s8 PlayerTable_GetVersusLeftyTrait(void) {
    struct { u8 pad[0x6C]; u32 a : 20; u32 b : 4; s32 c : 2; s32 d : 3; u32 e : 3; } *p = PlayerTable_GetById();
    return p->d;
}

/* Tells how the player does in the clutch, given his number. */
s8 PlayerTable_GetClutchTrait(void) {
    return ((struct { u8 pad[0x6C]; u32 a : 29; s32 b : 3; } *)PlayerTable_GetById())->b;
}

/* Tells whether the player is good at getting on base, given his number. */
s32 PlayerTable_HasTableSetterTrait(void) {
    return (s8)((struct { u8 pad[0x70]; u32 a : 1; u32 b : 31; } *)PlayerTable_GetById())->a != 0;
}

/* Gives or takes the Table Setter ability of a player by his number. */
void PlayerTable_SetTableSetterTrait(s32 unused, s8 v) {
    struct { u8 pad[0x70]; u32 a : 1; u32 b : 31; } *p;
    s32 x = v;
    p = PlayerTable_GetById();
    if (x < 0) x = 0;
    if (x > 1) x = 1;
    p->a = x;
}

/* Tells whether the player lifts or lowers the morale of the team, given his number. */
s8 PlayerTable_GetTeamMoraleTrait(void) {
    return ((struct { u8 pad[0x70]; u32 a : 1; s32 b : 2; u32 c : 29; } *)PlayerTable_GetById())->b;
}

/* Tells whether the player's batting changes the mood of the team, given his number. */
s32 PlayerTable_HasMoodMakerTrait(void) {
    return (s8)((*(u32 *)((u8 *)PlayerTable_GetById() + 0x70) >> 28) & 1) != 0;
}

/* Tells whether the player hits well when his team is losing, given his number. */
s32 PlayerTable_HasRallyHitterTrait(void) {
    return (s8)((*(u32 *)((u8 *)PlayerTable_GetById() + 0x70) >> 27) & 1) != 0;
}

void PlayerTable_SetRallyHitterTrait(void *unused, s8 arg1) {
    struct { u32 a : 4; u32 f : 1; u32 b : 27; } *p;
    s32 v = arg1;
    p = (void *)((u8 *)PlayerTable_GetById() + 0x70);
    if (v < 0) {
        v = 0;
    }
    if (v > 1) {
        v = 1;
    }
    p->f = v;
}

/* Tells whether the player heats up with each hit, given his number. */
s32 PlayerTable_HasHotHitterTrait(void) {
    return (s8)((*(u32 *)((u8 *)PlayerTable_GetById() + 0x70) >> 26) & 1) != 0;
}

void PlayerTable_SetHotHitterTrait(void *unused, s8 arg1) {
    struct { u32 a : 5; u32 f : 1; u32 b : 26; } *p;
    s32 v = arg1;
    p = (void *)((u8 *)PlayerTable_GetById() + 0x70);
    if (v < 0) {
        v = 0;
    }
    if (v > 1) {
        v = 1;
    }
    p->f = v;
}

/* Tells whether the player hits well after the previous batter got a hit, given his number. */
s32 PlayerTable_HasBackToBackTrait(void) {
    return (s8)((*(u32 *)((u8 *)PlayerTable_GetById() + 0x70) >> 25) & 1) != 0;
}

/* Tells whether the player has excellent bat control, given his number. */
s32 PlayerTable_HasToughOutTrait(void) {
    return (s8)((*(u32 *)((u8 *)PlayerTable_GetById() + 0x70) >> 24) & 1) != 0;
}

void PlayerTable_SetToughOutTrait(void *unused, s8 arg1) {
    struct { u32 a : 7; u32 f : 1; u32 b : 24; } *p;
    s32 v = arg1;
    p = (void *)((u8 *)PlayerTable_GetById() + 0x70);
    if (v < 0) {
        v = 0;
    }
    if (v > 1) {
        v = 1;
    }
    p->f = v;
}

/* Tells whether the player is good at hitting to the opposite field, given his number. */
s32 PlayerTable_HasOppositeFieldTrait(void) {
    return (s8)((struct { u8 pad[0x70]; u32 a : 8; u32 b : 1; u32 c : 23; } *)PlayerTable_GetById())->b != 0;
}

void PlayerTable_SetOppositeFieldTrait(void *unused, s8 arg1) {
    struct { u8 pad[0x70]; u32 a : 8; u32 f : 1; u32 b : 23; } *p;
    s32 v = arg1;
    p = PlayerTable_GetById();
    if (v < 0) {
        v = 0;
    }
    if (v > 1) {
        v = 1;
    }
    p->f = v;
}

/* Tells whether the player hits well to all fields, given his number. */
s32 PlayerTable_HasSprayHitterTrait(void) {
    return (s8)((struct { u8 pad[0x70]; u32 a : 9; u32 b : 1; u32 c : 22; } *)PlayerTable_GetById())->b != 0;
}

void PlayerTable_SetSprayHitterTrait(void *arg0, s8 arg1) {
    S2E9 *p;
    s32 v = arg1;
    p = PlayerTable_GetById();
    if (v < 0) {
        v = 0;
    }
    if (v > 1) {
        v = 1;
    }
    p->a = v;
}

/* Tells how fast the player leaves home plate: normal, fast or very fast, given his number. */
s8 PlayerTable_GetInfieldHitTrait(void) {
    S2E9 *p = PlayerTable_GetById();
    return p->b;
}

void PlayerTable_SetInfieldHitTrait(void *arg0, s8 arg1) {
    S2E9 *p = PlayerTable_GetById();
    if (arg1 < 0) {
        arg1 = 0;
    }
    if (arg1 > 2) {
        arg1 = 2;
    }
    p->b = arg1;
}

/* Tells whether the player gets many hits, given his number. */
s32 PlayerTable_HasHitForAvgTrait(void) {
    S2E9 *p = PlayerTable_GetById();
    return (s8)p->c != 0;
}

void PlayerTable_SetHitForAvgTrait(void *unused, s8 arg1) {
    struct { u8 pad[0x70]; u32 a : 12; u32 f : 1; u32 b : 19; } *p;
    s32 v = arg1;
    p = PlayerTable_GetById();
    if (v < 0) {
        v = 0;
    }
    if (v > 1) {
        v = 1;
    }
    p->f = v;
}

/* Tells whether the player gets many home runs, given his number. */
s32 PlayerTable_HasPowerHitterTrait(void) {
    return (s8)((*(u32 *)((u8 *)PlayerTable_GetById() + 0x70) >> 18) & 1) != 0;
}

void PlayerTable_SetPowerHitterTrait(void *unused, s8 arg1) {
    struct { u32 a : 13; u32 f : 1; u32 b : 18; } *p;
    s32 v = arg1;
    p = (void *)((u8 *)PlayerTable_GetById() + 0x70);
    if (v < 0) {
        v = 0;
    }
    if (v > 1) {
        v = 1;
    }
    p->f = v;
}

/* Tells whether the player is a good pinch hitter, given his number. */
s32 PlayerTable_HasPinchHitterTrait(void) {
    return (s8)((*(u32 *)((u8 *)PlayerTable_GetById() + 0x70) >> 17) & 1) != 0;
}

void PlayerTable_SetPinchHitterTrait(void *unused, s8 arg1) {
    struct { u32 a : 14; u32 f : 1; u32 b : 17; } *p;
    s32 v = arg1;
    p = (void *)((u8 *)PlayerTable_GetById() + 0x70);
    if (v < 0) {
        v = 0;
    }
    if (v > 1) {
        v = 1;
    }
    p->f = v;
}

/* Tells whether the player bats poorly with two strikes, given his number. */
s32 PlayerTable_HasTwoStrikeWeaknessTrait(void) {
    return (s8)((*(u32 *)((u8 *)PlayerTable_GetById() + 0x70) >> 16) & 1) != 0;
}

/* Tells whether the player is good against the first pitch, given his number. */
s32 PlayerTable_HasFirstPitchTrait(void) {
    return (s8)((*(u32 *)((u8 *)PlayerTable_GetById() + 0x70) >> 15) & 1) != 0;
}

void PlayerTable_SetFirstPitchTrait(void *arg0, s8 arg1) {
    s32 v = arg1;
    S2E9F *p = (S2E9F *)PlayerTable_GetById();
    if (v < 0) {
        v = 0;
    }
    if (v > 1) {
        v = 1;
    }
    p->f = v;
}

/* Tells how well the player bunts: normal, good or great, given his number. */
s8 PlayerTable_GetBuntTrait(void) {
    return (*(u32 *)((u8 *)PlayerTable_GetById() + 0x70) >> 13) & 3;
}

void PlayerTable_SetBuntTrait(void *arg0, s8 arg1) {
    struct { u8 pad[0x70]; u32 a : 17; u32 b : 2; u32 c : 13; } *p = PlayerTable_GetById();
    if (arg1 < 0) {
        arg1 = 0;
    }
    if (arg1 > 2) {
        arg1 = 2;
    }
    p->b = arg1;
}

/* Tells how the player hits when he can end the game, given his number. */
u32 PlayerTable_GetWalkOffTrait(void) {
    return ((struct { u8 pad[0x70]; u32 a : 19; u32 b : 2; u32 c : 11; } *)PlayerTable_GetById())->b;
}

/* Tells how the player hits with the bases loaded, given his number. */
u32 PlayerTable_GetBasesLoadedTrait(void) {
    return ((struct { u8 pad[0x70]; u32 a : 21; u32 b : 2; u32 c : 9; } *)PlayerTable_GetById())->b;
}

/* Tells whether the player is a smart hitter with a great swing, given his number. */
u32 PlayerTable_HasRefinedTrait(void) {
    return (s8)((struct { u8 pad[0x70]; u32 a : 23; u32 b : 1; u32 c : 8; } *)PlayerTable_GetById())->b != 0;
}

/* Tells whether the player makes pitchers nervous, given his number. */
s32 PlayerTable_HasIntimidatingHitterTrait(void) {
    return (s8)((*(u32 *)((u8 *)PlayerTable_GetById() + 0x70) >> 7) & 1) != 0;
}

void PlayerTable_SetIntimidatingHitterTrait(s32 a, s8 v) {
    struct { u32 pad : 24; u32 f : 1; u32 rest : 7; } *p;
    s32 x = v;
    p = (void *)((u8 *)PlayerTable_GetById() + 0x70);
    if (x < 0) x = 0;
    if (x > 1) x = 1;
    p->f = x;
}

/* Tells how good the player is at stealing bases, given his number. */
s8 PlayerTable_GetStealingTrait(void) {
    struct { u8 pad[0x70]; u32 a : 25; s32 b : 2; s32 c : 2; u32 d : 2; u32 e : 1; } *p = PlayerTable_GetById();
    return p->b;
}

/* Tells how good the player is at running the bases, given his number. */
s8 PlayerTable_GetBaseRunningTrait(void) {
    struct { u8 pad[0x70]; u32 a : 25; s32 b : 2; s32 c : 2; u32 d : 2; u32 e : 1; } *p = PlayerTable_GetById();
    return p->c;
}

/* Tells whether the player slides headfirst to beat a close play, given his number. */
u32 PlayerTable_HasHeadfirstSlideTrait(void) {
    struct { u8 pad[0x70]; u32 a : 25; s32 b : 2; s32 c : 2; u32 d : 2; u32 e : 1; } *p = PlayerTable_GetById();
    return p->d;
}

void PlayerTable_SetHeadfirstSlideTrait(void *arg0, u32 arg1) {
    struct { u8 pad[0x70]; u32 a : 25; s32 b : 2; s32 c : 2; u32 d : 2; u32 e : 1; } *p = PlayerTable_GetById();
    if (arg1 > 3) {
        arg1 = 3;
    }
    p->d = arg1;
}

/* Tells whether the player runs into the catcher to score, given his number. */
s32 PlayerTable_HasTackleTrait(void) {
    return (s8)(*(u32 *)((u8 *)PlayerTable_GetById() + 0x70) & 1) != 0;
}

/* Tells whether the player breaks up double plays, given his number. */
s32 PlayerTable_HasBreakupTrait(void) {
    return (s8)((struct { u8 pad[0x74]; u32 a : 1; u32 b : 31; } *)PlayerTable_GetById())->a != 0;
}

/* Tells how accurate the player's throws are, given his number. */
s8 PlayerTable_GetThrowingTrait(void) {
    return ((struct { u8 pad[0x74]; u32 a : 1; s32 b : 2; u32 c : 29; } *)PlayerTable_GetById())->b;
}

/* Tells whether the player is a top class fielder, given his number. */
s32 PlayerTable_HasGoldGloverTrait(void) {
    return (s8)((struct { u8 pad[0x74]; u32 a : 3; u32 b : 1; u32 c : 28; } *)PlayerTable_GetById())->b != 0;
}

void PlayerTable_SetGoldGloverTrait(s32 unused, s32 a) {
    struct { u8 pad[0x74]; u32 a : 3; u32 b : 1; u32 c : 28; } *p;
    s32 v = (s8)a;
    p = PlayerTable_GetById();
    if (v < 0) v = 0;
    if (v > 1) v = 1;
    p->b = v;
}

/* Tells whether the player throws low and fast from the outfield, given his number. */
s32 PlayerTable_HasLaserBeamTrait(void) {
    return (s8)((*(u32 *)((u8 *)PlayerTable_GetById() + 0x74) >> 27) & 1) != 0;
}

void PlayerTable_SetLaserBeamTrait(void *unused, s8 arg1) {
    struct { u8 pad[0x74]; u32 a : 4; u32 b : 1; u32 c : 27; } *p;
    s32 v = arg1;
    p = PlayerTable_GetById();
    if (v < 0) v = 0;
    if (v > 1) v = 1;
    p->b = v;
}

/* Tells whether the player can climb the outfield wall, given his number. */
s32 PlayerTable_HasSpiderCatchTrait(void) {
    return (s8)((struct { u8 pad[0x74]; u32 a : 5; u32 b : 1; u32 c : 26; } *)PlayerTable_GetById())->b != 0;
}

void PlayerTable_SetSpiderCatchTrait(void *unused, s8 arg1) {
    struct { u8 pad[0x74]; u32 a : 5; u32 b : 1; u32 c : 26; } *p;
    s32 v = arg1;
    p = PlayerTable_GetById();
    if (v < 0) v = 0;
    if (v > 1) v = 1;
    p->b = v;
}

/* Tells whether the player makes errors under pressure, given his number. */
s32 PlayerTable_HasErrorProneTrait(void) {
    struct { u8 pad[0x74]; u32 a : 6; u32 b : 1; u32 c : 3; u32 d : 1; u32 e : 21; } *p = PlayerTable_GetById();
    return (s8)p->b != 0;
}

/* Tells how good a catcher is at helping his pitcher, given his number. */
s8 PlayerTable_GetCatcherTrait(void) {
    struct { u8 pad[0x74]; u32 a : 6; u32 b : 1; u32 c : 3; u32 d : 1; u32 e : 21; } *p = PlayerTable_GetById();
    return p->c;
}

void PlayerTable_SetCatcherTrait(void *arg0, s8 arg1) {
    struct { u8 pad[0x74]; u32 a : 6; u32 b : 1; u32 c : 3; u32 d : 1; u32 e : 21; } *p = PlayerTable_GetById();
    if (arg1 < 0) {
        arg1 = 0;
    }
    if (arg1 > 4) {
        arg1 = 4;
    }
    p->c = arg1;
}

/* Tells whether the catcher protects the plate well, given his number. */
s32 PlayerTable_HasBlockerTrait(void) {
    struct { u8 pad[0x74]; u32 a : 6; u32 b : 1; u32 c : 3; u32 d : 1; u32 e : 21; } *p = PlayerTable_GetById();
    return (s8)p->d != 0;
}

void PlayerTable_SetBlockerTrait(void *unused, s32 v) {
    struct { u8 pad[0x74]; u32 a : 10; u32 b : 1; u32 c : 21; } *p;
    s8 x = v;
    p = PlayerTable_GetById();
    if (x < 0) x = 0;
    if (x > 1) x = 1;
    p->b = x;
}

/* Tells whether the catcher unsettles hitters with his comments, given his number. */
u32 PlayerTable_HasTrashTalkTrait(void) {
    return (s8)((struct { u8 pad[0x74]; u32 a : 11; u32 b : 1; u32 c : 20; } *)PlayerTable_GetById())->b != 0;
}

/* Tells whether the player tells balls from strikes well, given his number. */
u32 PlayerTable_HasGoodEyeTrait(void) {
    return ((struct { u8 pad[0x74]; u32 a : 28; u32 b : 1; u32 c : 3; } *)PlayerTable_GetById())->b;
}

/* Tells whether the player bunts to advance runners or never does, given his number. */
s8 PlayerTable_GetBuntTacticTrait(void) {
    return ((struct { u8 pad[0x74]; s32 a : 16; s32 b : 2; s32 c : 14; } *)PlayerTable_GetById())->b;
}

/* Tells whether the player often swings for power or for contact, given his number. */
s8 PlayerTable_GetSwingTrait(void) {
    return ((struct { u8 pad[0x74]; s32 a : 18; s32 b : 2; s32 c : 12; } *)PlayerTable_GetById())->b;
}

/* Tells whether the player swings from the first pitch or waits for his pitch, given his number. */
s8 PlayerTable_GetPatienceTrait(void) {
    return ((struct { u8 pad[0x74]; u32 a : 20; s32 b : 2; u32 c : 10; } *)PlayerTable_GetById())->b;
}

/* Tells whether the player steals often or seldom, given his number. */
s8 PlayerTable_GetStealTacticTrait(void) {
    return ((struct { u8 pad[0x74]; u32 a : 22; s32 b : 2; u32 c : 8; } *)PlayerTable_GetById())->b;
}

/* Tells whether the player runs the bases aggressively, given his number. */
s8 PlayerTable_HasAggressiveRunningTrait(void) {
    return ((struct { u8 pad[0x74]; u32 a : 24; s32 b : 2; u32 c : 6; } *)PlayerTable_GetById())->b;
}

/* Tells whether the player fields aggressively, given his number. */
s8 PlayerTable_HasAggressiveFieldingTrait(void) {
    return ((struct { u8 pad[0x74]; u32 a : 26; s32 b : 2; u32 c : 4; } *)PlayerTable_GetById())->b;
}

/* Tells whether a player who does not pitch is a favourite of the fans, given his number. */
s32 PlayerTable_HasPopularBatterTrait(void) {
    return (s8)((struct { u8 pad[0x74]; u32 a : 15; u32 b : 1; u32 c : 16; } *)PlayerTable_GetById())->b != 0;
}

u32 PlayerTable_GetPitchSpeed(void) {
    return ((struct { u8 pad[0x78]; u32 a : 6; u32 b : 8; u32 c : 18; } *)PlayerTable_GetById())->b;
}

/* Sets how fast a pitcher throws, by his number. */
void PlayerTable_SetPitchSpeed(void *arg0, u32 arg1) {
    struct { u8 pad[0x78]; u32 a : 6; u32 b : 8; u32 c : 18; } *p = PlayerTable_GetById();
    if (arg1 < 0x50) {
        arg1 = 0x50;
    }
    if ((u8)arg1 > 0xAA) {
        arg1 = 0xAA;
    }
    p->b = arg1;
}

u8 PlayerTable_GetControl(void) {
    return ((struct { u8 pad[0x78]; u32 a : 14; u32 b : 8; u32 c : 8; s32 d : 2; } *)PlayerTable_GetById())->b;
}

void PlayerTable_SetControl(u32 arg0, u32 arg1) {
    ((struct { u8 pad[0x78]; u32 a : 14; u32 b : 8; u32 c : 8; s32 d : 2; } *)PlayerTable_GetById())->b = arg1;
}

u32 PlayerTable_GetStamina(void) {
    return ((struct { u8 pad[0x78]; u32 a : 22; u32 b : 8; u32 c : 2; } *)PlayerTable_GetById())->b;
}

void PlayerTable_SetStamina(u32 arg0, u32 arg1) {
    ((struct { u8 pad[0x78]; u32 a : 14; u32 b : 8; u32 c : 8; s32 d : 2; } *)PlayerTable_GetById())->c = arg1;
}

/* Tells how fast the pitcher recovers from being tired, given his number. */
s8 PlayerTable_GetRecoveryTrait(void) {
    return ((struct { u8 pad[0x78]; u32 a : 14; u32 b : 8; u32 c : 8; s32 d : 2; } *)PlayerTable_GetById())->d;
}

/* Tells how much the condition changes what the pitcher does, given his number. */
s8 PlayerTable_GetPitcherConsistencyTrait(void) {
    return ((struct { u8 pad[0x7C]; s32 a : 2; s32 b : 2; u32 c : 28; } *)PlayerTable_GetById())->a;
}

/* Tells whether a pitcher throws a heavy ball, hard to hit far, or a light one, given his number. */
s8 PlayerTable_GetHeavyBallTrait(void) {
    return ((struct { u8 pad[0x7C]; s32 a : 2; s32 b : 2; u32 c : 28; } *)PlayerTable_GetById())->b;
}

void PlayerTable_SetHeavyBallTrait(void *arg0, s8 arg1) {
    struct { u8 pad[0x7C]; s32 a : 2; s32 b : 2; u32 c : 28; } *p = PlayerTable_GetById();
    if (arg1 < -1) {
        arg1 = -1;
    }
    if (arg1 > 1) {
        arg1 = 1;
    }
    p->b = arg1;
}

/* Tells whether a badly thrown pitch tends to miss the middle or go right there, given his number. */
s8 PlayerTable_GetSafePitchTrait(void) {
    return ((struct { u8 pad[0x7C]; u32 a : 4; s32 b : 2; u32 c : 26; } *)PlayerTable_GetById())->b;
}

void PlayerTable_SetSafePitchTrait(void *arg0, s8 arg1) {
    struct { u8 pad[0x7C]; u32 a : 4; s32 b : 2; u32 c : 26; } *p = PlayerTable_GetById();
    if (arg1 < -1) {
        arg1 = -1;
    }
    if (arg1 > 1) {
        arg1 = 1;
    }
    p->b = arg1;
}

/* Tells how much spin the pitcher's breaking balls have, given his number. */
s8 PlayerTable_GetBreakingSpinTrait(void) {
    return ((struct { u8 pad[0x7C]; u32 a : 6; s32 b : 2; u32 c : 24; } *)PlayerTable_GetById())->b;
}

/* Tells how much life the pitcher's fastball has, given his number. */
s8 PlayerTable_GetFastballLifeTrait(void) {
    return ((struct { u8 pad[0x7C]; u32 a : 8; s32 b : 2; u32 c : 22; } *)PlayerTable_GetById())->b;
}

/* Tells whether the pitcher's ball spins like a gyroscope, given his number. */
s32 PlayerTable_HasGyroballTrait(void) {
    return (s8)((struct { u8 pad[0x7C]; u32 a : 10; u32 b : 1; u32 c : 21; } *)PlayerTable_GetById())->b != 0;
}

void PlayerTable_SetGyroballTrait(void *unused, s8 arg1) {
    struct { u8 pad[0x7C]; u32 a : 10; u32 b : 1; u32 c : 21; } *p;
    s32 v = arg1;
    p = PlayerTable_GetById();
    if (v < 0) v = 0;
    if (v > 1) v = 1;
    p->b = v;
}

/* Tells whether the pitcher's fastball sometimes turns inside or outside, given his number. */
s32 PlayerTable_HasNaturalCutTrait(void) {
    return (s8)((*(u32 *)((u8 *)PlayerTable_GetById() + 0x7C) >> 20) & 1) != 0;
}

/* Tells how the pitcher does with runners in scoring position, given his number. */
s8 PlayerTable_GetPinchPitchingTrait(void) {
    return ((struct { u8 pad[0x7C]; u32 a : 12; s32 b : 2; u32 c : 18; } *)PlayerTable_GetById())->b;
}

/* Tells how the player pitches after giving up a hit, given his number. */
s8 PlayerTable_GetAfterHitTrait(void) {
    return ((struct { u8 pad[0x7C]; u32 a : 14; s32 b : 2; u32 c : 16; } *)PlayerTable_GetById())->b;
}

/* Tells whether the pitcher tends to win or to lose games by luck, given his number. */
s8 PlayerTable_GetLuckTrait(void) {
    return ((struct { u8 pad[0x7C]; u32 a : 16; s32 b : 2; u32 c : 14; } *)PlayerTable_GetById())->b;
}

/* Tells how quick the pitcher delivers with runners on, given his number. */
s8 PlayerTable_GetQuickReleaseTrait(void) {
    return ((struct { u8 pad[0x7C]; u32 a : 18; s32 b : 2; u32 c : 12; } *)PlayerTable_GetById())->b;
}

void PlayerTable_SetQuickReleaseTrait(void *arg0, s8 arg1) {
    struct { u8 pad[0x7C]; u32 a : 18; s32 b : 2; u32 c : 12; } *p = PlayerTable_GetById();
    if (arg1 < -1) {
        arg1 = -1;
    }
    if (arg1 > 1) {
        arg1 = 1;
    }
    p->b = arg1;
}

/* Tells how the pitcher does against left-handed batters, given his number. */
s8 PlayerTable_GetVersusLeftyBatterTrait(void) {
    return ((struct { u8 pad[0x7C]; u32 a : 20; s32 b : 2; u32 c : 10; } *)PlayerTable_GetById())->b;
}

/* Tells whether the pitcher does badly with runners on base, given his number. */
s32 PlayerTable_HasPoorSetPositionTrait(void) {
    return (s8)((struct { u8 pad[0x7C]; u32 a : 22; u32 b : 1; u32 c : 9; } *)PlayerTable_GetById())->b != 0;
}

/* Tells whether a pitcher is good at throwing to the bases, given his number. */
s32 PlayerTable_HasPickoffTrait(void) {
    return (s8)((*(u32 *)((u8 *)PlayerTable_GetById() + 0x7C) >> 8) & 1) != 0;
}

void PlayerTable_SetPickoffTrait(void *unused, s8 arg1) {
    struct { u8 pad[0x7C]; u32 a : 23; u32 b : 1; u32 c : 8; } *p;
    s32 v = arg1;
    p = PlayerTable_GetById();
    if (v < 0) {
        v = 0;
    }
    if (v > 1) {
        v = 1;
    }
    p->b = v;
}

/* Tells whether the pitcher's motion hides what he throws, given his number. */
s32 PlayerTable_HasSameDeliveryTrait(void) {
    return (s8)((struct { u8 pad[0x7C]; u32 a : 24; u32 b : 1; u32 c : 7; } *)PlayerTable_GetById())->b != 0;
}

void PlayerTable_SetSameDeliveryTrait(void *unused, s8 arg1) {
    struct { u8 pad[0x7C]; u32 a : 24; u32 b : 1; u32 c : 7; } *p;
    s32 v = arg1;
    p = PlayerTable_GetById();
    if (v < 0) {
        v = 0;
    }
    if (v > 1) {
        v = 1;
    }
    p->b = v;
}

/* Tells whether the pitcher controls low pitches well, given his number. */
s32 PlayerTable_HasLowPitchTrait(void) {
    return (s8)((*(u32 *)((u8 *)PlayerTable_GetById() + 0x7C) >> 6) & 1) != 0;
}

/* Tells whether the pitcher does well with two strikes, given his number. */
s32 PlayerTable_HasDrKTrait(void) {
    return (s8)((*(u32 *)((u8 *)PlayerTable_GetById() + 0x7C) >> 5) & 1) != 0;
}

void PlayerTable_SetDrKTrait(void *unused, s8 arg1) {
    struct { u32 a : 26; u32 f : 1; u32 b : 5; } *p;
    s32 v = arg1;
    p = (void *)((u8 *)PlayerTable_GetById() + 0x7C);
    if (v < 0) {
        v = 0;
    }
    if (v > 1) {
        v = 1;
    }
    p->f = v;
}

/* Tells whether the pitcher walks many batters, given his number. */
s32 PlayerTable_HasWildTrait(void) {
    return (s8)((*(u32 *)((u8 *)PlayerTable_GetById() + 0x7C) >> 4) & 1) != 0;
}

/* Tells whether the pitcher relaxes too much against weak batters, given his number. */
s32 PlayerTable_HasCarelessTrait(void) {
    return (s8)((*(u32 *)((u8 *)PlayerTable_GetById() + 0x7C) >> 3) & 1) != 0;
}

/* Tells whether the player shows no tiredness or feelings, given his number. */
s32 PlayerTable_HasPokerFaceTrait(void) {
    return (s8)((*(u32 *)((u8 *)PlayerTable_GetById() + 0x7C) >> 2) & 1) != 0;
}

/* Tells whether the pitcher makes batters nervous, given his number. */
s32 PlayerTable_HasIntimidatingPitcherTrait(void) {
    return (s8)((*(u32 *)((u8 *)PlayerTable_GetById() + 0x7C) >> 1) & 1) != 0;
}

void PlayerTable_SetIntimidatingPitcherTrait(void *unused, s8 arg1) {
    struct { u32 a : 30; u32 f : 1; u32 b : 1; } *p;
    s32 v = arg1;
    p = (void *)((u8 *)PlayerTable_GetById() + 0x7C);
    if (v < 0) {
        v = 0;
    }
    if (v > 1) {
        v = 1;
    }
    p->f = v;
}

/* Tells whether the player pitches full of fighting spirit, given his number. */
s32 PlayerTable_HasBattlerTrait(void) {
    return (s8)(*(u32 *)((u8 *)PlayerTable_GetById() + 0x7C) & 1) != 0;
}

void PlayerTable_SetBattlerTrait(void *unused, s8 arg1) {
    struct { u32 a : 31; u32 f : 1; } *p;
    s32 v = arg1;
    p = (void *)((u8 *)PlayerTable_GetById() + 0x7C);
    if (v < 0) {
        v = 0;
    }
    if (v > 1) {
        v = 1;
    }
    p->f = v;
}

/* Tells whether the player loses his cool when he is hit, given his number. */
s32 PlayerTable_HasShortTemperTrait(void) {
    return (s8)((struct { u8 pad[0x80]; u32 a : 1; u32 b : 31; } *)PlayerTable_GetById())->a != 0;
}

/* Tells whether the pitcher is slow at getting going, given his number. */
s32 PlayerTable_HasSlowStarterTrait(void) {
    return (s8)((*(u32 *)((u8 *)PlayerTable_GetById() + 0x80) >> 30) & 1) != 0;
}

/* Tells whether the pitcher does well in the late innings, given his number. */
s32 PlayerTable_HasStrongFinisherTrait(void) {
    return (s8)((*(u32 *)((u8 *)PlayerTable_GetById() + 0x80) >> 29) & 1) != 0;
}

void PlayerTable_SetStrongFinisherTrait(void *unused, s8 arg1) {
    struct { u32 a : 2; u32 f : 1; u32 b : 29; } *p;
    s32 v = arg1;
    p = (void *)((u8 *)PlayerTable_GetById() + 0x80);
    if (v < 0) {
        v = 0;
    }
    if (v > 1) {
        v = 1;
    }
    p->f = v;
}

/* Tells whether the pitcher does badly when closing out a game, given his number. */
s32 PlayerTable_HasPoorCloserTrait(void) {
    return (s8)((*(u32 *)((u8 *)PlayerTable_GetById() + 0x80) >> 28) & 1) != 0;
}

/* Tells whether the pitcher fields well the balls hit back to him, given his number. */
s32 PlayerTable_HasReflexesTrait(void) {
    return (s8)((*(u32 *)((u8 *)PlayerTable_GetById() + 0x80) >> 27) & 1) != 0;
}

void PlayerTable_SetReflexesTrait(void *unused, s8 arg1) {
    struct { u32 a : 4; u32 f : 1; u32 b : 27; } *p;
    s32 v = arg1;
    p = (void *)((u8 *)PlayerTable_GetById() + 0x80);
    if (v < 0) {
        v = 0;
    }
    if (v > 1) {
        v = 1;
    }
    p->f = v;
}

/* Tells whether the pitcher throws mostly fastballs or mostly breaking balls, given his number. */
s8 PlayerTable_GetPitchMixTrait(void) {
    return ((struct { u8 pad[0x80]; u32 a : 7; s32 b : 2; u32 c : 23; } *)PlayerTable_GetById())->b;
}

/* Tells whether the pitcher works at a quick tempo, given his number. */
s32 PlayerTable_HasQuickTempoTrait(void) {
    return (s8)((*(u32 *)((u8 *)PlayerTable_GetById() + 0x80) >> 25) & 1) != 0;
}

/* Tells whether the pitcher is a favourite of the fans, given his number. */
s32 PlayerTable_HasPopularPitcherTrait(void) {
    return (s8)((*(u32 *)((u8 *)PlayerTable_GetById() + 0x80) >> 26) & 1) != 0;
}

/* Tells whether the player often pulls the ball, given his number. */
u32 PlayerTable_HasPullHitterTrait(void) {
    return *(u32 *)((u8 *)PlayerTable_GetById() + 0x74) & 1;
}

/* Tells whether the player is good at catching barehanded, given his number. */
u32 PlayerTable_HasBarehandTrait(void) {
    return ((struct { u8 pad[0x74]; u32 a : 29; u32 b : 1; u32 c : 2; } *)PlayerTable_GetById())->b;
}

/* Tells whether the player turns double plays easily, given his number. */
u32 PlayerTable_HasPivotManTrait(void) {
    return (*(u32 *)((u8 *)PlayerTable_GetById() + 0x74) >> 1) & 1;
}

/* Tells whether the player is better or worse in day games, given his number. */
s32 PlayerTable_GetDayGameTrait(void) {
    return ((struct { u8 pad[0x78]; s32 a : 2; u32 b : 30; } *)PlayerTable_GetById())->a;
}

/* Tells whether the player is better or worse in night games, given his number. */
s32 PlayerTable_GetNightGameTrait(void) {
    return ((struct { u8 pad[0x78]; u32 a : 4; s32 b : 2; u32 c : 26; } *)PlayerTable_GetById())->b;
}

/* Tells whether the player is better or worse in the rain, given his number. */
s32 PlayerTable_GetRainTrait(void) {
    return ((struct { u8 pad[0x78]; u32 a : 2; s32 b : 2; u32 c : 28; } *)PlayerTable_GetById())->b;
}

void *Roster_GetTeamSlot(u32 arg0, u32 arg1);
s32 Roster_GetTeamPlayerIdAt(u8 arg0, s16 arg1);
u32 PlayerTable_GetProYears(void) {
    return ((struct { u8 pad[0x84]; u32 a : 9; u32 b : 6; u32 c : 17; } *)PlayerTable_GetById())->b;
}

s32 Roster_CountTeamPlayers(u8 arg0) {
    s32 n = lbl_1_bss_11F00;
    s32 count;
    s16 i;
    if (arg0 == 0) {
        n = lbl_1_bss_11F04[0];
    }
    count = 0;
    for (i = 0; i < n; i++) {
        if ((u16)Roster_GetTeamPlayerIdAt(arg0, i) != 0) {
            count++;
        }
    }
    return count;
}

s32 Roster_GetTeamPlayerIdAt(u8 arg0, s16 arg1) {
    return *(u16 *)Roster_GetTeamSlot(arg0, arg1);
}

/* Looks for a player's number among the slots of a team or of the free agents. */
s16 Roster_FindSlotById(u8 arg0, u16 arg1) {
    s16 i;
    if (arg0 != 0) {
        for (i = 0; i < lbl_1_bss_11F00; i++) {
            if (arg1 == *(u16 *)Roster_GetTeamSlot(arg0, i)) {
                return i;
            }
        }
    } else {
        for (i = 0; i < (s32)lbl_1_bss_11F04[0]; i++) {
            if (arg1 == *(u16 *)Roster_GetTeamSlot(arg0, i)) {
                return i;
            }
        }
    }
    return -1;
}

extern void *lbl_1_data_74038[];
int DisplayStyleMenu_Create(void *, u8);
void *DisplayStyleMenu_GetHelpText(s32 arg0) {
    return lbl_1_data_74038[arg0];
}

void *DisplayStyleMenu_NewForSave(void *arg0) {
    void *p = Memory_New(0x3680);
    if (p != 0) {
        p = (void *)DisplayStyleMenu_Create(p, 1);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}

void *DisplayStyleMenu_NewForMatch(void *arg0) {
    void *p = Memory_New(0x3680);
    if (p != 0) {
        p = (void *)DisplayStyleMenu_Create(p, 0);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}
extern u8 lbl_1_data_7413C[];
typedef struct { s32 v[3]; } T_2EB5EC;
extern void ListCursor_Create(void *);
extern void ListCursor_InitLine(void *, s32, s32, s32);
extern void MenuScreen_Create(void *);

extern const u8 lbl_1_rodata_258A0[408];
extern const u8 lbl_1_rodata_25A38[416];
extern const u8 lbl_1_rodata_25BD8[80];
extern const u8 lbl_1_rodata_25C28[48];
extern const u8 lbl_1_rodata_25C58[116];
extern const u8 lbl_1_rodata_25CCC[108];
extern const u8 lbl_1_rodata_25D38[144];
extern const u8 lbl_1_rodata_25DC8[96];
extern const u8 lbl_1_rodata_25E28[56];
extern const u8 lbl_1_rodata_25E60[8];
const f32 lbl_1_rodata_25898[2] = { 100.0f, 0.0f };
const u8 lbl_1_rodata_258A0[408] = {
    0, 222, 1, 10, 1, 16, 1, 9, 1, 15, 0, 0, 1, 18, 1, 4, 1, 7, 1, 7, 0, 0, 0, 253, 1, 0, 0, 0, 0, 255, 1, 4, 1, 14,
    1, 11, 1, 7, 0, 252, 1, 20, 1, 0, 0, 255, 0, 0, 1, 4, 1, 9, 0, 0, 0, 238, 0, 221, 0, 234, 0, 0, 1, 10, 1, 13, 0,
    255, 1, 0, 1, 13, 31, 254, 0, 221, 0, 252, 1, 7, 1, 7, 0, 0, 1, 14, 1, 11, 1, 0, 1, 0, 0, 255, 0, 0, 1, 18, 1,
    4, 1, 7, 1, 7, 0, 0, 0, 253, 1, 0, 0, 0, 0, 255, 1, 4, 1, 14, 1, 11, 1, 7, 0, 252, 1, 20, 1, 0, 0, 255, 0, 0, 1,
    4, 1, 9, 0, 0, 1, 6, 1, 4, 1, 7, 1, 10, 1, 8, 1, 0, 1, 15, 1, 0, 1, 13, 1, 14, 0, 0, 1, 11, 1, 0, 1, 13, 0, 0,
    1, 3, 1, 10, 1, 16, 1, 13, 31, 254, 0, 225, 1, 4, 1, 0, 1, 7, 0, 255, 1, 4, 1, 9, 1, 2, 0, 0, 1, 11, 1, 10, 1,
    14, 1, 4, 1, 15, 1, 4, 1, 10, 1, 9, 1, 14, 0, 0, 1, 18, 1, 4, 1, 7, 1, 7, 0, 0, 0, 253, 1, 0, 0, 0, 0, 255, 1,
    4, 1, 14, 1, 11, 1, 7, 0, 252, 1, 20, 1, 0, 0, 255, 0, 0, 1, 4, 1, 9, 0, 0, 0, 229, 0, 252, 1, 11, 0, 252, 1, 9,
    1, 0, 1, 14, 1, 0, 31, 254, 0, 235, 1, 4, 1, 15, 0, 254, 1, 3, 1, 0, 1, 13, 0, 0, 1, 13, 1, 10, 1, 7, 1, 0, 1,
    14, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 1, 2, 0, 252, 1, 8, 1, 0, 0, 0, 1, 11, 1, 13, 1, 10, 1, 2, 1, 13, 1, 0, 1,
    14, 1, 14, 0, 0, 1, 8, 1, 0, 1, 14, 1, 14, 0, 252, 1, 2, 1, 0, 1, 14, 31, 254, 1, 18, 1, 4, 1, 7, 1, 7, 0, 0, 0,
    253, 1, 0, 0, 0, 0, 229, 0, 252, 1, 11, 0, 252, 1, 9, 1, 0, 1, 14, 1, 0, 0, 29, 1, 14, 1, 15, 1, 20, 1, 7, 1, 0,
    0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_25A38[416] = {
    0, 239, 1, 3, 1, 0, 0, 0, 0, 254, 1, 10, 1, 16, 1, 9, 1, 15, 0, 0, 1, 18, 1, 4, 1, 7, 1, 7, 0, 0, 0, 253, 1, 0,
    0, 0, 0, 255, 1, 4, 1, 14, 1, 11, 1, 7, 0, 252, 1, 20, 1, 0, 0, 255, 0, 0, 1, 4, 1, 9, 0, 0, 0, 221, 0, 238, 0,
    234, 0, 0, 1, 10, 1, 13, 0, 255, 1, 0, 1, 13, 31, 254, 0, 221, 0, 252, 1, 7, 1, 7, 0, 0, 1, 14, 1, 11, 1, 0, 1,
    0, 0, 255, 0, 0, 1, 18, 1, 4, 1, 7, 1, 7, 0, 0, 0, 253, 1, 0, 0, 0, 0, 255, 1, 4, 1, 14, 1, 11, 1, 7, 0, 252, 1,
    20, 1, 0, 0, 255, 0, 0, 1, 4, 1, 9, 0, 0, 1, 8, 1, 4, 1, 7, 1, 0, 1, 14, 0, 0, 1, 11, 1, 0, 1, 13, 0, 0, 1, 3,
    1, 10, 1, 16, 1, 13, 31, 254, 0, 225, 1, 4, 1, 0, 1, 7, 0, 255, 1, 4, 1, 9, 1, 2, 0, 0, 1, 11, 1, 10, 1, 14, 1,
    4, 1, 15, 1, 4, 1, 10, 1, 9, 1, 14, 0, 0, 1, 18, 1, 4, 1, 7, 1, 7, 0, 0, 0, 253, 1, 0, 0, 0, 0, 255, 1, 4, 1,
    14, 1, 11, 1, 7, 0, 252, 1, 20, 1, 0, 0, 255, 0, 0, 1, 4, 1, 9, 0, 0, 0, 224, 1, 9, 1, 2, 1, 7, 1, 4, 1, 14, 1,
    3, 31, 254, 0, 235, 1, 4, 1, 15, 0, 254, 1, 3, 1, 0, 1, 13, 0, 0, 1, 13, 1, 10, 1, 7, 1, 0, 1, 14, 0, 0, 0, 252,
    1, 9, 0, 255, 0, 0, 1, 2, 0, 252, 1, 8, 1, 0, 0, 0, 1, 11, 1, 13, 1, 10, 1, 2, 1, 13, 1, 0, 1, 14, 1, 14, 0, 0,
    1, 8, 1, 0, 1, 14, 1, 14, 0, 252, 1, 2, 1, 0, 1, 14, 0, 4, 31, 254, 1, 18, 1, 4, 1, 7, 1, 7, 0, 0, 0, 253, 1, 0,
    0, 0, 0, 232, 0, 252, 1, 5, 1, 10, 1, 13, 0, 0, 0, 231, 1, 0, 0, 252, 1, 2, 1, 16, 1, 0, 0, 29, 1, 14, 1, 15, 1,
    20, 1, 7, 1, 0, 255, 255, 0, 0, 0, 0, 0, 0
};
const u8 lbl_1_rodata_25BD8[80] = {
    0, 238, 1, 7, 1, 4, 1, 2, 1, 3, 1, 15, 1, 7, 1, 20, 0, 0, 1, 18, 1, 4, 0, 255, 1, 0, 1, 13, 0, 0, 0, 252, 1, 9,
    1, 2, 1, 7, 1, 0, 0, 0, 1, 15, 1, 3, 0, 252, 1, 9, 0, 0, 0, 254, 1, 7, 0, 252, 1, 14, 1, 14, 1, 4, 0, 254, 0, 0,
    1, 17, 1, 4, 1, 0, 1, 18, 0, 4, 255, 255
};
const u8 lbl_1_rodata_25C28[48] = {
    0, 238, 1, 15, 0, 252, 1, 9, 0, 255, 0, 252, 1, 13, 0, 255, 0, 0, 0, 254, 0, 252, 1, 8, 1, 0, 1, 13, 0, 252, 0,
    0, 0, 252, 1, 9, 1, 2, 1, 7, 1, 0, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_25C58[116] = {
    0, 242, 1, 4, 0, 255, 1, 0, 1, 14, 1, 15, 0, 0, 0, 254, 0, 252, 1, 8, 1, 0, 1, 13, 0, 252, 0, 0, 0, 252, 1, 9,
    1, 2, 1, 7, 1, 0, 0, 0, 1, 18, 1, 4, 1, 15, 1, 3, 0, 0, 0, 252, 0, 0, 1, 2, 1, 10, 1, 10, 0, 255, 0, 0, 1, 17,
    1, 4, 1, 0, 1, 18, 31, 254, 1, 10, 1, 1, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 0, 1, 9, 1, 15, 1, 4, 1, 13, 1, 0, 0,
    0, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 0, 4, 255, 255
};
const u8 lbl_1_rodata_25CCC[108] = {
    0, 242, 1, 3, 1, 0, 1, 9, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 1, 4, 1, 9, 1, 2, 0, 3, 0, 0, 1, 17, 1, 4, 1,
    0, 1, 18, 0, 0, 0, 252, 0, 254, 1, 15, 1, 4, 1, 10, 1, 9, 0, 0, 1, 1, 1, 13, 1, 10, 1, 8, 0, 0, 0, 253, 0, 252,
    1, 15, 1, 15, 1, 0, 1, 13, 0, 38, 1, 14, 31, 254, 1, 11, 1, 0, 1, 13, 1, 14, 1, 11, 1, 0, 0, 254, 1, 15, 1, 4,
    1, 17, 1, 0, 0, 4, 255, 255
};
const u8 lbl_1_rodata_25D38[144] = {
    0, 242, 1, 3, 1, 0, 1, 9, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 1, 4, 1, 9, 1, 2, 0, 3, 0, 0, 1, 17, 1, 4, 1,
    0, 1, 18, 0, 0, 0, 252, 0, 254, 1, 15, 1, 4, 1, 10, 1, 9, 0, 0, 1, 1, 1, 13, 1, 10, 1, 8, 0, 0, 1, 11, 1, 4, 1,
    15, 0, 254, 1, 3, 1, 0, 1, 13, 0, 38, 1, 14, 0, 0, 1, 11, 1, 0, 1, 13, 1, 14, 1, 11, 1, 0, 0, 254, 1, 15, 1, 4,
    1, 17, 1, 0, 0, 4, 31, 254, 0, 41, 0, 204, 0, 235, 0, 0, 0, 241, 0, 238, 0, 0, 0, 222, 0, 235, 0, 240, 0, 0, 1,
    10, 1, 9, 1, 7, 1, 20, 0, 42, 255, 255
};
const u8 lbl_1_rodata_25DC8[96] = {
    0, 222, 0, 252, 1, 8, 1, 0, 1, 13, 0, 252, 0, 0, 1, 1, 1, 10, 1, 7, 1, 7, 1, 10, 1, 18, 1, 14, 0, 0, 0, 253, 0,
    252, 1, 15, 1, 15, 1, 0, 0, 255, 0, 0, 0, 253, 0, 252, 1, 7, 1, 7, 0, 0, 1, 16, 1, 9, 1, 15, 1, 4, 1, 7, 0, 0,
    1, 4, 1, 15, 0, 0, 1, 4, 1, 14, 0, 0, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 1, 0, 0, 255, 0, 4, 255, 255
};
const u8 lbl_1_rodata_25E28[56] = {
    0, 240, 1, 14, 1, 0, 1, 14, 0, 0, 1, 14, 1, 15, 0, 252, 1, 9, 0, 255, 0, 252, 1, 13, 0, 255, 0, 0, 0, 254, 0,
    252, 1, 8, 1, 0, 1, 13, 0, 252, 0, 0, 0, 252, 1, 9, 1, 2, 1, 7, 1, 0, 0, 4, 255, 255
};
const u8 lbl_1_rodata_25E60[8] = { 0, 0, 255, 255, 0, 0, 0, 0 };
void * lbl_1_data_74038[10] = {
    (void *)&lbl_1_rodata_258A0, (void *)&lbl_1_rodata_25A38, (void *)&lbl_1_rodata_25BD8,
    (void *)&lbl_1_rodata_25C28, (void *)&lbl_1_rodata_25C58, (void *)&lbl_1_rodata_25CCC,
    (void *)&lbl_1_rodata_25D38, (void *)&lbl_1_rodata_25DC8, (void *)&lbl_1_rodata_25E28,
    (void *)&lbl_1_rodata_25E60
};
u32 gap_05_00011EC4_bss;
S2E8C38 * gMyDataSession;
