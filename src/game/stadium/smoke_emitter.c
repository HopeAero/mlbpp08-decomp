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

#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset

#pragma opt_propagation off

#pragma opt_propagation reset

#pragma opt_common_subs off

#pragma opt_common_subs reset

extern void *memcpy(void *, const void *, u32);
extern void *gGameData;
extern u32 gGameDataSize;

#pragma function_align 4

#pragma function_align reset

void* EditSession_Get(void);
extern void* gEditSession[];

extern void ParticleEmitter_Destroy(void *, int);

s32 SmokeEmitter_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        ParticleEmitter_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
struct PB2ED31C { s32 a, b; }; struct PA2ED31C { PB2ED31C s; };
struct M2ED31C { M2ED31C() {} f32 m0, m1, m2, m3, m4, m5, m6, m7, m8, m9, m10, m11, m12, m13, m14, m15, m16, m17, m18, m19, m20, m21, m22, m23, m24, m25, m26, m27, m28, m29, m30, m31, m32, m33, m34, m35, m36, m37, m38, m39, m40, m41, m42, m43, m44, m45, m46, m47; } __attribute__((aligned(16)));
struct P2ED31C { u32 x, y, z; u8 c; s32 d; f32 f0, f1, f2, f3, f4, f5, f6, f7, f8, f9, f10; u8 e; PA2ED31C g, h; M2ED31C m; };
struct O2ED31C { void *vt; u8 pad[0x19C]; P2ED31C p; f32 u, v, w; };
extern "C" void *Memory_New(u32);
extern "C" void ParticleEmitter_Create(void *, void *, u32, u32, u32);
extern "C" void *Task_Start(void *, void *, s32);
extern "C" void *lbl_1_data_74218[];
extern const f32 lbl_1_rodata_25EB0;
extern const f32 lbl_1_rodata_25EB4;
static inline O2ED31C *mk2ED31C(void *a, P2ED31C *p) {
    O2ED31C *o = (O2ED31C *)Memory_New(0x2D0);
    if (o) {
        ParticleEmitter_Create(o, a, p->x, p->y, p->z);
        o->vt = ((u8 *)lbl_1_data_74218);
        o->p.x = p->x; o->p.y = p->y; o->p.z = p->z; o->p.c = p->c; o->p.d = p->d;
        o->p.f0 = p->f0;
        o->p.f1 = p->f1;
        o->p.f2 = p->f2;
        o->p.f3 = p->f3;
        o->p.f4 = p->f4;
        o->p.f5 = p->f5;
        o->p.f6 = p->f6;
        o->p.f7 = p->f7;
        o->p.f8 = p->f8;
        o->p.f9 = p->f9;
        o->p.f10 = p->f10;
        o->p.e = p->e; o->p.g = p->g; o->p.h = p->h;
        o->p.m.m0 = p->m.m0;
        o->p.m.m1 = p->m.m1;
        o->p.m.m2 = p->m.m2;
        o->p.m.m3 = p->m.m3;
        o->p.m.m4 = p->m.m4;
        o->p.m.m5 = p->m.m5;
        o->p.m.m6 = p->m.m6;
        o->p.m.m7 = p->m.m7;
        o->p.m.m8 = p->m.m8;
        o->p.m.m9 = p->m.m9;
        o->p.m.m10 = p->m.m10;
        o->p.m.m11 = p->m.m11;
        o->p.m.m12 = p->m.m12;
        o->p.m.m13 = p->m.m13;
        o->p.m.m14 = p->m.m14;
        o->p.m.m15 = p->m.m15;
        o->p.m.m16 = p->m.m16;
        o->p.m.m17 = p->m.m17;
        o->p.m.m18 = p->m.m18;
        o->p.m.m19 = p->m.m19;
        o->p.m.m20 = p->m.m20;
        o->p.m.m21 = p->m.m21;
        o->p.m.m22 = p->m.m22;
        o->p.m.m23 = p->m.m23;
        o->p.m.m24 = p->m.m24;
        o->p.m.m25 = p->m.m25;
        o->p.m.m26 = p->m.m26;
        o->p.m.m27 = p->m.m27;
        o->p.m.m28 = p->m.m28;
        o->p.m.m29 = p->m.m29;
        o->p.m.m30 = p->m.m30;
        o->p.m.m31 = p->m.m31;
        o->p.m.m32 = p->m.m32;
        o->p.m.m33 = p->m.m33;
        o->p.m.m34 = p->m.m34;
        o->p.m.m35 = p->m.m35;
        o->p.m.m36 = p->m.m36;
        o->p.m.m37 = p->m.m37;
        o->p.m.m38 = p->m.m38;
        o->p.m.m39 = p->m.m39;
        o->p.m.m40 = p->m.m40;
        o->p.m.m41 = p->m.m41;
        o->p.m.m42 = p->m.m42;
        o->p.m.m43 = p->m.m43;
        o->p.m.m44 = p->m.m44;
        o->p.m.m45 = p->m.m45;
        o->p.m.m46 = p->m.m46;
        o->p.m.m47 = p->m.m47;
        o->u = 0.0f;
        o->v = 0.0f;
        o->w = -1.0f;
    }
    return o;
}
extern "C" void *SmokeEmitter_New(void *self, void *a, P2ED31C *p, s32 d) {
    O2ED31C *o = mk2ED31C(a, p);
    if (o) {
        Task_Start(o, self, d);
    }
    return o;
}
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma cplusplus reset


#pragma optimize_for_size on
#pragma optimize_for_size on
void SmokeEmitter_Update(u8 *arg0) {
    if (arg0[0x55] != 0) {
        ParticleEmitter_UpdateParticles(arg0);
    }
    if (arg0[0x1AC] != 0) {
        if (*(f32 *)(arg0 + 0x2C4) > *(f32 *)(arg0 + 0x1B4)) {
            *(f32 *)(arg0 + 0x2C4) = 0.0f;
            SmokeEmitter_Emit(arg0);
        }
        *(f32 *)(arg0 + 0x2C4) += *(f32 *)(arg0 + 0x58);
        *(f32 *)(arg0 + 0x2C0) += *(f32 *)(arg0 + 0x58);
        if (*(f32 *)(arg0 + 0x2C8) > 0.0f && *(f32 *)(arg0 + 0x2C8) < *(f32 *)(arg0 + 0x2C0)) {
            arg0[0x1AC] = 0;
            *(f32 *)(arg0 + 0x2C8) = -1.0f;
        }
    }
    ParticleEmitter_UpdateLife(arg0);
}
#pragma optimize_for_size reset
#pragma optimize_for_size reset
#pragma cplusplus on
#pragma fp_contract off
#pragma inline_depth(8)
#pragma dont_inline off
class Vec2ED6A8 {
public:
    f32 x, y, z, w;
    Vec2ED6A8() { x = y = z = 0.0f; w = 1.0f; }
} __attribute__((aligned(16)));
struct Color2ED6A8 { f32 r, g, b, a; };
struct Range2ED6A8 { f32 m[4]; f32 x, y, z, w; };
/* a particle about to be born */
struct Particle2ED6A8 {
    Color2ED6A8 color;
    Vec2ED6A8 v90, vA0, vB0, vC0, vD0, vE0;
    f32 life, size;
    f32 f8, fC, f100;
};
struct Emitter2ED6A8 {
    u8 pad0[0x55];
    u8 active;
    u8 pad56[0x1B0 - 0x56];
    s32 count;
    f32 period;
    f32 x1B8, x1BC, x1C0;
    f32 x1C4, x1C8, x1CC;
    f32 x1D0, x1D4, x1D8, x1DC;
    u8 randomColor;
    u8 pad1E1[3];
    Color2ED6A8 color;
    u8 pad1F4[0x200 - 0x1F4];
    Range2ED6A8 range[6];
};
extern "C" {
s32 rand(void);
Vec2ED6A8 Vec_Add(const void *, const Vec2ED6A8 &);
void ParticleEmitter_AddParticle(void *, void *);
}
static inline f32 spread2ED6A8(void) { return 1.0f - 0.002f * (f32)(rand() % 1000); }
static inline f32 tenth2ED6A8(void) { return 0.1f * (f32)(rand() % 10); }
#define RandomIn2ED6A8(r) v.x = (r).x * spread2ED6A8(); v.y = (r).y * spread2ED6A8(); v.z = (r).z * spread2ED6A8()
/* lets out as many particles as the emitter gives each time, with their random spread */
#pragma dont_inline off
extern "C" void SmokeEmitter_Emit(void *arg0) {
    Particle2ED6A8 p;
    Vec2ED6A8 v;
    s32 i;
    Emitter2ED6A8 *self = (Emitter2ED6A8 *)arg0;

    for (i = 0; i < self->count; i++) {
        RandomIn2ED6A8(self->range[0]);
        p.v90 = Vec_Add(&self->range[0], v);
        RandomIn2ED6A8(self->range[1]);
        p.vA0 = Vec_Add(&self->range[1], v);
        RandomIn2ED6A8(self->range[2]);
        p.vC0 = Vec_Add(&self->range[2], v);
        if (self->randomColor == 0) {
            p.color = self->color;
        } else {
            p.color.r = self->color.r * tenth2ED6A8();
            p.color.g = self->color.g * tenth2ED6A8();
            p.color.b = self->color.b * tenth2ED6A8();
            p.color.a = self->color.a;
        }
        RandomIn2ED6A8(self->range[3]);
        p.vB0 = Vec_Add(&self->range[3], v);
        RandomIn2ED6A8(self->range[4]);
        p.vD0 = Vec_Add(&self->range[4], v);
        RandomIn2ED6A8(self->range[5]);
        p.vE0 = Vec_Add(&self->range[5], v);
        p.life = self->x1D0 + self->x1D4 * spread2ED6A8();
        p.size = self->x1D8 + self->x1DC * spread2ED6A8();
        p.f8 = self->x1B8 + self->x1C4 * spread2ED6A8();
        p.fC = self->x1BC + self->x1C8 * spread2ED6A8();
        p.f100 = self->x1C0 + self->x1CC * spread2ED6A8();
        ParticleEmitter_AddParticle(self, &p);
    }
    self->active = 1;
}
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma fp_contract reset
#pragma cplusplus reset

void SmokeEmitter_Stop(u8 *arg0) {
    arg0[0x54] = 1;
    arg0[0x55] = 0;
    arg0[0x1AC] = 0;
    ParticleEmitter_Stop(arg0);
}

void SmokeEmitter_MoveTo(u8 *arg0, f32 *arg1) {
    f32 v[4] __attribute__((aligned(16)));
    Vec_Subtract(v, *(u8 **)(arg0 + 0x74) + 0x40, arg1);
    ParticleEmitter_MoveParticles(arg0, v);
    Node3D_SetPosition(*(void **)(arg0 + 0x74), arg1);
    if (lbl_1_bss_11F40 != 0) {
        *(f32 *)(arg0 + 0x200) = arg1[0];
        *(f32 *)(arg0 + 0x204) = arg1[1];
        *(f32 *)(arg0 + 0x208) = arg1[2];
        *(f32 *)(arg0 + 0x20C) = arg1[3];
    }
}
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
struct Vec2EE0D0 {
    f32 x, y, z, w;
    Vec2EE0D0(f32 a, f32 b, f32 c, f32 d) { x = a; y = b; z = c; w = d; }
} __attribute__((aligned(16)));
struct Range2EE0D0 {
    f32 ax, ay, az, aw;
    f32 bx, by, bz, bw;
    void set(Vec2EE0D0 a, Vec2EE0D0 b) {
        const Vec2EE0D0 *p = &a;
        const Vec2EE0D0 *q = &b;
        ax = p->x; ay = p->y; az = p->z; aw = p->w;
        bx = q->x; by = q->y; bz = q->z; bw = q->w;
    }
};
/* what a particle emitter is made with; everything still */
struct EmitterParam2EE0D0 {
    s32 id, x4, x8, xC, count;
    f32 period;
    f32 x18, x1C, x20;
    f32 x24, x28, x2C;
    f32 x30, x34, x38, x3C;
    u8 randomColor;
    f32 r, g, b, a;
    u8 pad54[0x60 - 0x54];
    Range2EE0D0 range[6];
};
#pragma dont_inline off
#pragma opt_propagation off
extern "C" void SmokeSettings_Init(void *arg0) {
    EmitterParam2EE0D0 *self = (EmitterParam2EE0D0 *)arg0;
    self->id = -1;
    self->x4 = 0;
    self->x8 = 0;
    self->count = 0;
    self->period = 0.0f;
    self->randomColor = 0;
    self->x18 = 0.0f;
    self->x24 = 0.0f;
    self->x1C = 0.0f;
    self->x28 = 0.0f;
    self->x20 = 0.0f;
    self->x2C = 0.0f;
    self->x30 = 0.0f;
    self->x34 = 0.0f;
    self->x38 = 0.0f;
    self->x3C = 0.0f;
    self->range[0].set(Vec2EE0D0(0.0f, 0.0f, 0.0f, 1.0f), Vec2EE0D0(0.0f, 0.0f, 0.0f, 1.0f));
    self->range[1].set(Vec2EE0D0(0.0f, 0.0f, 0.0f, 1.0f), Vec2EE0D0(0.0f, 0.0f, 0.0f, 1.0f));
    self->range[2].set(Vec2EE0D0(0.0f, 0.0f, 0.0f, 1.0f), Vec2EE0D0(0.0f, 0.0f, 0.0f, 1.0f));
    self->range[3].set(Vec2EE0D0(0.0f, 0.0f, 0.0f, 1.0f), Vec2EE0D0(0.0f, 0.0f, 0.0f, 1.0f));
    self->range[4].set(Vec2EE0D0(0.0f, 0.0f, 0.0f, 1.0f), Vec2EE0D0(0.0f, 0.0f, 0.0f, 1.0f));
    self->range[5].set(Vec2EE0D0(0.0f, 0.0f, 0.0f, 1.0f), Vec2EE0D0(0.0f, 0.0f, 0.0f, 1.0f));
    self->r = self->g = self->b = self->a = 1.0f;
}
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma dont_inline reset
#pragma cplusplus reset
#pragma opt_propagation reset


void SmokeSettings_SetHoldTime(void *arg0, f32 farg0, f32 farg1) {
    M2C_FIELD(arg0, f32 *, 0x1C) = farg0;
    M2C_FIELD(arg0, f32 *, 0x28) = farg1;
}

void SmokeSettings_SetFadeOutTime(void *arg0, f32 farg0, f32 farg1) {
    M2C_FIELD(arg0, f32 *, 0x20) = farg0;
    M2C_FIELD(arg0, f32 *, 0x2C) = farg1;
}

void SmokeSettings_SetAngle(void *arg0, f32 farg0, f32 farg1) {
    M2C_FIELD(arg0, f32 *, 0x30) = farg0;
    M2C_FIELD(arg0, f32 *, 0x34) = farg1;
}

void SmokeSettings_SetSpin(void *arg0, f32 farg0, f32 farg1) {
    M2C_FIELD(arg0, f32 *, 0x38) = farg0;
    M2C_FIELD(arg0, f32 *, 0x3C) = farg1;
}

void SmokeSettings_SetColor(f32 *__restrict arg0, f32 *__restrict arg1) {
    arg0[0x44 / 4] = arg1[0];
    arg0[0x48 / 4] = arg1[1];
    arg0[0x4C / 4] = arg1[2];
    arg0[0x50 / 4] = arg1[3];
}

void SmokeSettings_SetPosition(u8 *__restrict arg0, f32 *__restrict arg1, f32 *__restrict arg2)
{
    *(f32 *)(arg0 + 0x60) = arg1[0];
    *(f32 *)(arg0 + 0x64) = arg1[1];
    *(f32 *)(arg0 + 0x68) = arg1[2];
    *(f32 *)(arg0 + 0x6C) = arg1[3];
    *(f32 *)(arg0 + 0x70) = arg2[0];
    *(f32 *)(arg0 + 0x74) = arg2[1];
    *(f32 *)(arg0 + 0x78) = arg2[2];
    *(f32 *)(arg0 + 0x7C) = arg2[3];
}

void SmokeSettings_SetVelocity(u8 *__restrict arg0, f32 *__restrict arg1, f32 *__restrict arg2)
{
    *(f32 *)(arg0 + 0x80) = arg1[0];
    *(f32 *)(arg0 + 0x84) = arg1[1];
    *(f32 *)(arg0 + 0x88) = arg1[2];
    *(f32 *)(arg0 + 0x8C) = arg1[3];
    *(f32 *)(arg0 + 0x90) = arg2[0];
    *(f32 *)(arg0 + 0x94) = arg2[1];
    *(f32 *)(arg0 + 0x98) = arg2[2];
    *(f32 *)(arg0 + 0x9C) = arg2[3];
}

void SmokeSettings_SetAcceleration(u8 *__restrict arg0, f32 *__restrict arg1, f32 *__restrict arg2)
{
    *(f32 *)(arg0 + 0xA0) = arg1[0];
    *(f32 *)(arg0 + 0xA4) = arg1[1];
    *(f32 *)(arg0 + 0xA8) = arg1[2];
    *(f32 *)(arg0 + 0xAC) = arg1[3];
    *(f32 *)(arg0 + 0xB0) = arg2[0];
    *(f32 *)(arg0 + 0xB4) = arg2[1];
    *(f32 *)(arg0 + 0xB8) = arg2[2];
    *(f32 *)(arg0 + 0xBC) = arg2[3];
}

void SmokeSettings_SetSize(u8 *__restrict arg0, f32 *__restrict arg1, f32 *__restrict arg2)
{
    *(f32 *)(arg0 + 0xC0) = arg1[0];
    *(f32 *)(arg0 + 0xC4) = arg1[1];
    *(f32 *)(arg0 + 0xC8) = arg1[2];
    *(f32 *)(arg0 + 0xCC) = arg1[3];
    *(f32 *)(arg0 + 0xD0) = arg2[0];
    *(f32 *)(arg0 + 0xD4) = arg2[1];
    *(f32 *)(arg0 + 0xD8) = arg2[2];
    *(f32 *)(arg0 + 0xDC) = arg2[3];
}

void SmokeSettings_SetGrowth(u8 *__restrict arg0, f32 *__restrict arg1, f32 *__restrict arg2)
{
    *(f32 *)(arg0 + 0xE0) = arg1[0];
    *(f32 *)(arg0 + 0xE4) = arg1[1];
    *(f32 *)(arg0 + 0xE8) = arg1[2];
    *(f32 *)(arg0 + 0xEC) = arg1[3];
    *(f32 *)(arg0 + 0xF0) = arg2[0];
    *(f32 *)(arg0 + 0xF4) = arg2[1];
    *(f32 *)(arg0 + 0xF8) = arg2[2];
    *(f32 *)(arg0 + 0xFC) = arg2[3];
}

void SmokeSettings_SetGrowthAcceleration(u8 *__restrict arg0, f32 *__restrict arg1, f32 *__restrict arg2)
{
    *(f32 *)(arg0 + 0x100) = arg1[0];
    *(f32 *)(arg0 + 0x104) = arg1[1];
    *(f32 *)(arg0 + 0x108) = arg1[2];
    *(f32 *)(arg0 + 0x10C) = arg1[3];
    *(f32 *)(arg0 + 0x110) = arg2[0];
    *(f32 *)(arg0 + 0x114) = arg2[1];
    *(f32 *)(arg0 + 0x118) = arg2[2];
    *(f32 *)(arg0 + 0x11C) = arg2[3];
}

extern u8 lbl_1_data_74238[88];
extern void GameMode_Create(void*);

extern void ParticleEmitter_RunStep(void);
extern void ParticleEmitter_Build(void);
extern void ParticleEmitter_Release(void);
extern void Task_QueryType(void);
void *lbl_1_data_74218[8] = {
    0, 0, (void *)SmokeEmitter_Destroy, (void *)Task_QueryType, (void *)ParticleEmitter_RunStep, (void *)ParticleEmitter_Build, (void *)SmokeEmitter_Update,
    (void *)ParticleEmitter_Release
};
u8 lbl_1_bss_11F41[7];
u8 lbl_1_bss_11F40;
